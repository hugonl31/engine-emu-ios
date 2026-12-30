#include "game.hpp"
// num 403
Value f4(Value x_7031, Value text2_7032, Value right_7033, Value y_7034, Value font_7035, Value color_7036, Value align_7037) { if (missing(align_7037)) align_7037 = TX(9); 
(void)({ const Value t43 = font_7035; set(x_7031, NM(24), t43, SITE(40)); t43; });
(void)({ const Value t44 = color_7036; set(x_7031, NM(25), t44, SITE(41)); t44; });
Value w_7038 = get(({ const Value t45 = x_7031; ({ const Value t46[] = {TX(10)}; invoke(t45, NM(26), SITE(42), t46, uint32_t(1)); }); }), NM(27), SITE(43));
(void)(text2_7032 = Value(toStr(text2_7032)));

Value total2_7040 = Value(0.0);
for (Walk t47(text2_7032); t47.next();) { Value c2_7043 = t47.now();
(void)(total2_7040 = ({ Value t48 = total2_7040; add(t48, f5(c2_7043, w_7038, x_7031)); }));
}
Value p_7041 = (equal(align_7037, TX(9)) ? Value((num(right_7033) - num(total2_7040))) : (equal(align_7037, TX(11)) ? Value((num(right_7033) - (num(total2_7040) / 2.0))) : right_7033));
(void)({ const Value t49 = TX(11); set(x_7031, NM(28), t49, SITE(44)); t49; });
for (Walk t50(text2_7032); t50.next();) { Value c2_7044 = t50.now();
{
Value k_7045 = f5(c2_7044, w_7038, x_7031);
(void)({ const Value t51 = x_7031; ({ const Value t52[] = {c2_7044, ({ Value t53 = p_7041; add(t53, Value((num(k_7045) / 2.0))); }), y_7034}; invoke(t51, NM(29), SITE(45), t52, uint32_t(3)); }); });
(void)(p_7041 = add(p_7041, k_7045));
}
}
(void)({ const Value t54 = TX(12); set(x_7031, NM(28), t54, SITE(46)); t54; });
return total2_7040;
}
// h4 10020
Value f91(Value i_7625, double k_7626, double s2_7602) { Globals& G = *now_; 
return ({ const Value t923[] = {add(Value((s2_7602 * 131.0)), i_7625), Value(k_7626)}; call(G.hash_226, undefined, t923, uint32_t(2)); });
}
// col 10417
Value f129(Value q2_7942, Value mat5_7931) { 
return (equal(Value(kindOf(q2_7942)), TX(100)) ? q2_7942 : ({ const Value t1186[] = {q2_7942}; call(mat5_7931, undefined, t1186, uint32_t(1)); }));
}
Value w129(const Call& c) { (void)c; const Value mat5_7931 = c.fn->held_()[0]; return Value(f129(c[0], mat5_7931)); }
// cover 10757
bool f159(Value K_8187, Value z_8188, Value i0_8189, Value N8_8190, Value x02_8191, Value dx_8192, Value SP_8193, Value Y_8194, Value col_8195, Value share6_8196, double al_8197) { Globals& G = *now_; if (missing(al_8197)) al_8197 = 1.0; 
const Value t1675 = K_8187; needObject(t1675); Value c2_8198 = get(t1675, NM(128), SITE(1047)); Value css12_8199 = get(t1675, NM(233), SITE(1048)); Value q2_8200 = ({ const Value t1676 = K_8187; ({ const Value t1677[] = {z_8188, ({ const Value t1678 = K_8187; ({ const Value t1679[] = {({ const Value t1680 = get(K_8187, NM(171), SITE(1049)); ({ const Value t1681[] = {col_8195}; invoke(t1680, NM(267), SITE(1050), t1681, uint32_t(1)); }); }), Value(0.8)}; invoke(t1678, NM(281), SITE(1051), t1679, uint32_t(2)); }); })}; invoke(t1676, NM(284), SITE(1052), t1677, uint32_t(2)); }); }); Value g_8201 = ({ const Value t1682 = c2_8198; ({ const Value t1683[] = {x02_8191, Value(0.0), add(x02_8191, Value(((num(N8_8190) - 1.0) * num(SP_8193)))), Value(0.0)}; invoke(t1682, NM(265), SITE(1053), t1683, uint32_t(4)); }); });
double any2_8202 = 0.0;
{ double e_8203 = 0.0;
for (; (e_8203 <= 12.0); (e_8203 = (e_8203 + 1.0))) {
{
Value v_8204 = ({ const Value t1685[] = {({ const Value t1686[] = {Value((num(add(i0_8189, Value(({ double t1687 = (e_8203 / 12.0); (t1687 * (num(N8_8190) - 1.0)); })))) * num(dx_8192)))}; call(share6_8196, undefined, t1686, uint32_t(1)); })}; call(G.clamp4_222, undefined, t1685, uint32_t(1)); });
(void)(any2_8202 = Jmax(any2_8202, num(v_8204)));
(void)({ const Value t1688 = g_8201; ({ const Value t1689[] = {Value((e_8203 / 12.0)), ({ const Value t1690[] = {q2_8200, Value((num(v_8204) * al_8197))}; call(css12_8199, undefined, t1690, uint32_t(2)); })}; invoke(t1688, NM(43), SITE(1054), t1689, uint32_t(2)); }); });
}
} }
if ((any2_8202 < 0.01)) {
return false;
}
(void)({ const Value t1691 = c2_8198; invoke(t1691, NM(159), SITE(1055), nullptr, uint32_t(0)); });
{ double i_8205 = 0.0;
for (; less(Value(i_8205), N8_8190, 0); (i_8205 = (i_8205 + 1.0))) {
(void)({ const Value t1693 = c2_8198; ({ const Value t1694[] = {add(x02_8191, Value((i_8205 * num(SP_8193)))), element(Y_8194, i_8205)}; invoke(t1693, NM(165), SITE(1056), t1694, uint32_t(2)); }); });
} }
(void)({ const Value t1695 = c2_8198; ({ const Value t1696[] = {add(x02_8191, Value(((num(N8_8190) - 1.0) * num(SP_8193)))), add(get(K_8187, NM(294), SITE(1057)), Value(2.0))}; invoke(t1695, NM(165), SITE(1058), t1696, uint32_t(2)); }); });
(void)({ const Value t1697 = c2_8198; ({ const Value t1698[] = {x02_8191, add(get(K_8187, NM(294), SITE(1059)), Value(2.0))}; invoke(t1697, NM(165), SITE(1060), t1698, uint32_t(2)); }); });
(void)({ const Value t1699 = c2_8198; invoke(t1699, NM(164), SITE(1061), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = g_8201; set(c2_8198, NM(25), t1700, SITE(1062)); t1700; });
(void)({ const Value t1701 = c2_8198; invoke(t1701, NM(161), SITE(1063), nullptr, uint32_t(0)); });
return true;
}
// road 19007
Value f303(Value seed2_9426_p, Value opt_9427) { Globals& G = *now_; if (missing(seed2_9426_p)) seed2_9426_p = Value(1.0); Box* seed2_9426 = box(seed2_9426_p); if (missing(opt_9427)) opt_9427 = Value(object()); 
Box* land_9428 = box();
Box* REG_9429 = box();
Box* JOURNEYS_9430 = box();
Box* NAMES13_9431 = box();
Box* day0_9434 = box();
Box* journeys9_9436 = box();
Box* levels_9437 = box();
Box* chapters_9438 = box();
Box* N8_9444 = box();
Box* wished_9450 = box();
Box* owners_9453 = box();
Box* here3_9465 = box();
Box* find2_9466 = box();
Box* EDGE6_9469 = box();
Box* blend4_9470 = box();
Box* of3_9480 = box();
Box* sky2_9481 = box();
Box* windAt_9484 = box();
Box* self2_9492 = box();
Box* build9_9462 = box();
build9_9462->v = Value(function(w304, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(NAMES13_9431), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(levels_9437), 0), Value(reinterpret_cast<uint64_t>(wished_9450), 0), Value(reinterpret_cast<uint64_t>(owners_9453), 0)}, 0));
Value at14_9486 = Value(function(w361, "at14", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(sky2_9481), 0), Value(reinterpret_cast<uint64_t>(windAt_9484), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(self2_9492), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(of3_9480), 0), Value(reinterpret_cast<uint64_t>(day0_9434), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0)}, 0));
(void)(seed2_9426->v = Value(double(i32(std::floor(num(seed2_9426->v))) | i32(0.0))));
land_9428->v = ({ const Value t4282 = get(opt_9427, NM(78), SITE(2701)); truthy(t4282) ? t4282 : G.europe_657; }); REG_9429->v = get(land_9428->v, NM(392), SITE(2702)); JOURNEYS_9430->v = get(land_9428->v, NM(393), SITE(2703)); NAMES13_9431->v = get(land_9428->v, NM(387), SITE(2704));
(void)({ const Value t4283[] = {land_9428->v}; call(G.known_249, undefined, t4283, uint32_t(1)); });
double lat2_9433 = ({ Value t4286 = ({ const Value t4285 = ({ const Value t4284 = get(opt_9427, NM(394), SITE(2705)); !t4284.none() ? t4284 : get(land_9428->v, NM(394), SITE(2706)); }); !t4285.none() ? t4285 : Value(47.0); }); (num(t4286) * G.RAD2_660); }); day0_9434->v = ({ const Value t4287 = get(opt_9427, NM(263), SITE(2707)); !t4287.none() ? t4287 : Value(285.0); }); Value year_9435 = ({ const Value t4288 = get(opt_9427, NM(395), SITE(2708)); !t4288.none() ? t4288 : Value(2026.0); });
journeys9_9436->v = construct(global(NM(396), SITE(2709)), nullptr, uint32_t(0)); levels_9437->v = construct(global(NM(396), SITE(2710)), nullptr, uint32_t(0)); chapters_9438->v = construct(global(NM(396), SITE(2711)), nullptr, uint32_t(0));




N8_9444->v = Value(16.0);


wished_9450->v = Value(function(w378, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0)}, 2));


owners_9453->v = construct(global(NM(396), SITE(2712)), nullptr, uint32_t(0));






here3_9465->v = null;
find2_9466->v = Value(function(w405, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));

Value height_9468 = Value(function(w407, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
EDGE6_9469->v = Value(2500.0);
blend4_9470->v = Value(function(w408, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));

Value across2_9473 = Value(function(w411, "across2", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2));
Value tops2_9474 = Value(function(w412, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value laneEnds_9475 = Value(function(w413, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2));
Value regionOf_9476 = Value(function(w416, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value made4_9477 = Value(function(w417, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value lanes2_9478 = Value(function(w418, "lanes2", 1, {across2_9473, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2));
Value blind_9479 = Value(function(w419, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
of3_9480->v = Value(function(w420, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
sky2_9481->v = Value(function(w421, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(of3_9480), 0), Value(reinterpret_cast<uint64_t>(day0_9434), 0), Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));


windAt_9484->v = Value(function(w430, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_9480), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));

Value step4_9487 = Value(function(w433, "step4", 1, {at14_9486, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(sky2_9481), 0), Value(reinterpret_cast<uint64_t>(windAt_9484), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(self2_9492), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(of3_9480), 0), Value(reinterpret_cast<uint64_t>(day0_9434), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(blend4_9470), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0), Value(reinterpret_cast<uint64_t>(EDGE6_9469), 0)}, 2));

Value list5_9489 = Value(function(w435, "list5", 3, {Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value ahead3_9490 = Value(function(w438, "ahead3", 2, {list5_9489, Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
Value profile2_9491 = Value(function(w440, "profile2", 3, {height_9468, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2));
self2_9492->v = made(SHAPE(44), {seed2_9426->v, land_9428->v, Value(lat2_9433), day0_9434->v, year_9435, at14_9486, step4_9487, height_9468, list5_9489, ahead3_9490, profile2_9491, blend4_9470->v, lanes2_9478, of3_9480->v, find2_9466->v, Value(function(w441, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2)), across2_9473, blind_9479, tops2_9474, made4_9477, laneEnds_9475, regionOf_9476, Value(function(w442, "z", 2, {across2_9473, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2)), Value(function(w443, "lanesEach", 1, {across2_9473, Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2)), Value(function(w444, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2)), windAt_9484->v, sky2_9481->v, Value(function(w446, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_9466), 0), Value(reinterpret_cast<uint64_t>(here3_9465), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(N8_9444), 0), Value(reinterpret_cast<uint64_t>(chapters_9438), 0), Value(reinterpret_cast<uint64_t>(build9_9462), 0)}, 2)), Value(function(w447, "sky", 1, {year_9435, Value(reinterpret_cast<uint64_t>(day0_9434), 0), Value(lat2_9433)}, 2))});
return self2_9492->v;
}
// function 19413
Value w356(const Call& c) { (void)c;   const Value base10_9548 = c.fn->held_()[0]; const Value cuts2_9551 = c.fn->held_()[1];  Value x2_9768 = c[0]; 
Value v_9769 = ({ const Value t4948 = base10_9548; truthy(t4948) ? t4948 : Value(999.0); });
for (Walk t4949(cuts2_9551); t4949.next();) { const Value t4950 = listOf(t4949.now()); Value a2_9770 = element(t4950, 0.0); Value q2_9771 = element(t4950, 1.0); Value b_9772 = element(t4950, 2.0);
if ((less(x2_9768, a2_9770, 3) && less(x2_9768, b_9772, 0))) {
(void)(v_9769 = Value(Jmin(num(v_9769), num(q2_9771))));
}
}
return (equal(v_9769, Value(999.0)) ? Value(0.0) : v_9769);
}
// lights3 19430
Value f359(Value out10_9779, Value put6_9780, Box* seed2_9426) { Globals& G = *now_; 
Value L3_9781 = get(out10_9779, NM(171), SITE(3097)); Value gap3_9782 = get(get(out10_9779, NM(90), SITE(3098)), NM(72), SITE(3099));
{ Box* x_9783 = box(Value((500.0 + (num(gap3_9782) * (0.3 + (0.5 * num(({ const Value t4957[] = {seed2_9426->v, Value(981.0), get(out10_9779, NM(49), SITE(3100))}; call(G.hash_226, undefined, t4957, uint32_t(3)); })))))))); double k_9784 = 0.0;
for (bool t4956 = false;; t4956 = true) { if (t4956) { x_9783 = box(x_9783->v); (k_9784 = (k_9784 + 1.0));
 } if (!({ Value t4958 = x_9783->v; less(t4958, Value((num(L3_9781) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4959 = get(out10_9779, NM(440), SITE(3101)); ({ const Value t4960[] = {Value(function(w360, "", 1, {Value(reinterpret_cast<uint64_t>(x_9783), 0)}, 2))}; invoke(t4959, NM(55), SITE(3102), t4960, uint32_t(1)); }); }))) {
{
double long5_9786 = (62.0 + (24.0 * num(({ const Value t4961[] = {seed2_9426->v, Value(982.0), get(out10_9779, NM(49), SITE(3103))}; call(G.hash_226, undefined, t4961, uint32_t(3)); })))); double v_9787 = (num(({ const Value t4962 = get(get(out10_9779, NM(90), SITE(3104)), NM(480), SITE(3105)); truthy(t4962) ? t4962 : Value(13.0); })) * 0.95);
(void)({ const Value t4963[] = {TX(196), x_9783->v, made(SHAPE(62), {Value(k_9784), Value(long5_9786), Value((0.52 + (0.12 * num(({ const Value t4964[] = {seed2_9426->v, Value(983.0), get(out10_9779, NM(49), SITE(3106)), Value(k_9784)}; call(G.hash_226, undefined, t4964, uint32_t(4)); }))))), Value(({ double t4966 = (num(x_9783->v) / v_9787); (t4966 + (6.0 * (num(({ const Value t4965[] = {seed2_9426->v, Value(984.0), get(out10_9779, NM(49), SITE(3107)), Value(k_9784)}; call(G.hash_226, undefined, t4965, uint32_t(4)); })) - 0.5))); }))})}; call(put6_9780, undefined, t4963, uint32_t(3)); });
}
}
(void)(x_9783->v = ({ Value t4968 = x_9783->v; add(t4968, Value((num(gap3_9782) * (0.7 + (0.6 * num(({ const Value t4967[] = {seed2_9426->v, Value(985.0), get(out10_9779, NM(49), SITE(3108)), Value(k_9784)}; call(G.hash_226, undefined, t4967, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// has9 19011
Value f362(Value c2_9806, Value k_9807, Box* REG_9429) { 
return element(element(REG_9429->v, get(c2_9806, NM(89), SITE(3153))), k_9807);
}
// function 19997
Value w463(const Call& c) { Globals& G = *now_; (void)c;   const double id_10218 = num(c.fn->held_()[0]); const Value c2_10211 = c.fn->held_()[1]; const Value T4_10215 = c.fn->held_()[2]; const Value look7_10217 = c.fn->held_()[3]; const Value o_10212 = c.fn->held_()[4];  Value p_10225 = c[0]; Value i_10226 = c[1]; 
if (less(({ const Value t5707[] = {Value(id_10218), Value(56.0), i_10226}; call(G.hash_226, undefined, t5707, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5708 = element(p_10225, 0.0); Value t5709 = element(p_10225, 1.0); Value t5710 = add(Value((id_10218 * 7.0)), i_10226); f460(c2_10211, T4_10215, t5708, t5709, t5710, look7_10217, made(SHAPE(75), {get(o_10212, NM(542), SITE(3660))})); });
}
return undefined;
}
// stand 20213
Value f472(Value k_10286, Value rear2_10287, Value s2_10288, Value dir_10289, Value H6_10290) { 
const Value t5833 = f470(k_10286, rear2_10287); needObject(t5833); Value parts4_10291 = get(t5833, NM(531), SITE(3762)); Value mid5_10292 = get(t5833, NM(553), SITE(3763)); const Value t5834 = listOf(parts4_10291); Value q2_10294 = element(t5834, 0.0); Value r_10295 = element(t5834, 1.0);
const Value t5835 = listOf(f474(get(q2_10294, NM(4), SITE(3764)), undefined)); Value xa_10298 = element(t5835, 0.0); Value xb_10299 = element(t5835, 1.0); const Value t5841 = listOf(({ Value t5838 = f473(xa_10298, s2_10288, dir_10289, mid5_10292); Value t5839 = ({ const Value t5836[] = {f473(xa_10298, s2_10288, dir_10289, mid5_10292)}; call(H6_10290, undefined, t5836, uint32_t(1)); }); Value t5840 = f473(xb_10299, s2_10288, dir_10289, mid5_10292); f476(t5838, t5839, t5840, ({ const Value t5837[] = {f473(xb_10299, s2_10288, dir_10289, mid5_10292)}; call(H6_10290, undefined, t5837, uint32_t(1)); })); })); Value g_10300 = element(t5841, 0.0); Value y_10301 = element(t5841, 1.0); Value out10_10302 = listed({made(SHAPE(77), {q2_10294, f473(Value(0.0), s2_10288, dir_10289, mid5_10292), ({ const Value t5842[] = {f473(Value(0.0), s2_10288, dir_10289, mid5_10292)}; call(y_10301, undefined, t5842, uint32_t(1)); }), Value(std::atan(num(g_10300)))})});
if (!truthy(r_10295)) {
return out10_10302;
}
Value Xp_10303 = f473(element(get(q2_10294, NM(436), SITE(3765)), 0.0), s2_10288, dir_10289, mid5_10292); Value hp_10304 = ({ const Value t5843[] = {Xp_10303}; call(y_10301, undefined, t5843, uint32_t(1)); }); Value w_10305 = ({ Value t5844 = get(r_10295, NM(4), SITE(3766)); f474(t5844, element(get(q2_10294, NM(436), SITE(3767)), 0.0)); }); Value Xw_10306 = f473(Value((num(({ Value t5845 = element(w_10305, 0.0); add(t5845, element(w_10305, 1.0)); })) / 2.0)), s2_10288, dir_10289, mid5_10292); const Value t5847 = listOf(f476(Xw_10306, ({ const Value t5846[] = {Xw_10306}; call(H6_10290, undefined, t5846, uint32_t(1)); }), Xp_10303, hp_10304)); Value g2_10307 = element(t5847, 0.0);
(void)({ const Value t5848 = out10_10302; ({ const Value t5849[] = {made(SHAPE(77), {r_10295, Xp_10303, hp_10304, Value(std::atan(num(g2_10307)))})}; invoke(t5848, NM(2), SITE(3768), t5849, uint32_t(1)); }); });
return out10_10302;
}
// figure 25088
Value f523(Value c2_10815, Value x_10816, Value y_10817, Value m3_10818, Value o_10819) { Globals& G = *now_; if (missing(o_10819)) o_10819 = Value(object()); 
Value k_10820 = ({ const Value t7068 = get(o_10819, NM(135), SITE(4791)); truthy(t7068) ? t7068 : Value(1.0); }); double M7_10821 = (num(m3_10818) * num(k_10820)); double w_10822 = (1.0 / M7_10821); Value t_10823 = ({ const Value t7070 = ({ const Value t7069 = get(o_10819, NM(122), SITE(4792)); !t7069.none() ? t7069 : get(o_10819, NM(123), SITE(4793)); }); !t7070.none() ? t7070 : Value(0.0); }); Value tint4_10824 = ({ const Value t7071 = get(o_10819, NM(291), SITE(4794)); truthy(t7071) ? t7071 : Value(function(w524, "", 1, {}, 2)); }); Value line8_10825 = ({ const Value t7072 = get(o_10819, NM(48), SITE(4795)); truthy(t7072) ? t7072 : TX(75); }); bool going2_10826 = ({ Value t7073 = get(o_10819, NM(111), SITE(4796)); !equal(t7073, ({ 0.0; undefined; })); }); Value P14_10827 = ({ Obj* t7074 = object(3); copyInto(t7074, ({ const Value t7077 = ({ const Value t7076 = ({ Value t7075 = G.POSES_861; element(t7075, get(o_10819, NM(113), SITE(4797))); }); truthy(t7076) ? t7076 : get(G.POSES_861, NM(632), SITE(4798)); }); ({ const Value t7078[] = {t_10823, o_10819}; call(t7077, undefined, t7078, uint32_t(2)); }); })); copyInto(t7074, (truthy(get(o_10819, NM(499), SITE(4801))) ? made(SHAPE(85), {get(o_10819, NM(499), SITE(4799)), get(o_10819, NM(499), SITE(4800))}) : Value(0.0))); copyInto(t7074, get(o_10819, NM(633), SITE(4802))); Value{t7074}; }); bool big3_10828 = (M7_10821 > 9.0);
if (going2_10826) {
{
Value a2_10866 = get(o_10819, NM(111), SITE(4803)); Value s2_10867 = ({ const Value t7079[] = {a2_10866}; call(G.sin2_846, undefined, t7079, uint32_t(1)); }); double run9_10868 = (truthy(get(o_10819, NM(336), SITE(4804))) ? 1.0 : 0.0);

(void)({ const Value t7080 = listed({f525(a2_10866, run9_10868), f525(add(a2_10866, G.PI3_851), run9_10868)}); set(P14_10827, NM(181), t7080, SITE(4805)); t7080; });
(void)({ const double t7084 = (({ Value t7083 = ({ const Value t7081 = get(o_10819, NM(634), SITE(4806)); truthy(t7081) ? t7081 : Value(0.9); }); (num(t7083) - (0.02 * num(({ const Value t7082[] = {s2_10867}; call(G.abs_848, undefined, t7082, uint32_t(1)); })))); }) - (truthy(run9_10868) ? 0.04 : 0.0)); set(P14_10827, NM(182), Value(t7084), SITE(4807)); t7084; });
(void)({ const double t7087 = (truthy(run9_10868) ? (0.06 * num(({ const Value t7085[] = {({ const Value t7086[] = {a2_10866}; call(G.cos2_847, undefined, t7086, uint32_t(1)); })}; call(G.abs_848, undefined, t7085, uint32_t(1)); }))) : 0.0); set(P14_10827, NM(635), Value(t7087), SITE(4808)); t7087; });
(void)({ const double t7088 = 0.0; set(P14_10827, NM(636), Value(t7088), SITE(4809)); t7088; });
(void)({ const double t7089 = 0.0; set(P14_10827, NM(637), Value(t7089), SITE(4810)); t7089; });
(void)({ const double t7090 = 0.0; set(P14_10827, NM(533), Value(t7090), SITE(4811)); t7090; });
if (!truthy(get(o_10819, NM(638), SITE(4812)))) {
{
(void)({ const Value t7092 = (truthy(run9_10868) ? listed({Value((0.18 - (0.2 * num(s2_10867)))), Value(((-0.22) + (0.08 * num(s2_10867))))}) : listed({Value(((-0.02) - (num(s2_10867) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7091[] = {s2_10867}; call(G.abs_848, undefined, t7091, uint32_t(1)); })))))})); set(P14_10827, NM(90), t7092, SITE(4813)); t7092; });
(void)({ const Value t7094 = (truthy(run9_10868) ? listed({Value((0.14 + (0.2 * num(s2_10867)))), Value(((-0.22) - (0.08 * num(s2_10867))))}) : listed({Value((0.02 + (num(s2_10867) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7093[] = {s2_10867}; call(G.abs_848, undefined, t7093, uint32_t(1)); })))))})); set(P14_10827, NM(171), t7094, SITE(4814)); t7094; });
(void)({ const double t7095 = (truthy(run9_10868) ? 0.24 : 0.05); set(P14_10827, NM(639), Value(t7095), SITE(4815)); t7095; });
(void)({ const double t7096 = 0.0; set(P14_10827, NM(604), Value(t7096), SITE(4816)); t7096; });
}
} else {
(void)({ const double t7098 = ((num(({ const Value t7097 = get(P14_10827, NM(639), SITE(4817)); truthy(t7097) ? t7097 : Value(0.0); })) * 0.6) + 0.04); set(P14_10827, NM(639), Value(t7098), SITE(4818)); t7098; });
}
(void)({ const double t7099 = 0.0; set(P14_10827, NM(7), Value(t7099), SITE(4819)); t7099; });
if (truthy(get(o_10819, NM(640), SITE(4820)))) {
(void)({ const Value t7100 = P14_10827; const Value t7102 = get(t7100, NM(639), SITE(4821)); const Value t7103 = add(t7102, Value((0.1 * num(({ const Value t7104[] = {Value(0.0), s2_10867}; call(G.max2_849, undefined, t7104, uint32_t(2)); }))))); set(t7100, NM(639), t7103, SITE(4822)); t7103; });
}
if (truthy(get(o_10819, NM(641), SITE(4823)))) {
(void)({ const Value t7105 = P14_10827; const Value t7107 = get(t7105, NM(635), SITE(4824)); const Value t7108 = add(t7107, Value((((truthy(run9_10868) ? 0.2 : 0.11) * num(s2_10867)) * num(s2_10867)))); set(t7105, NM(635), t7108, SITE(4825)); t7108; });
}
}
}
if (truthy(({ const Value t7110 = ({ const Value t7109 = get(o_10819, NM(385), SITE(4826)); !truthy(t7109) ? t7109 : Value(!truthy(get(P14_10827, NM(637), SITE(4827)))); }); !truthy(t7110) ? t7110 : Value(!truthy(get(P14_10827, NM(636), SITE(4828)))); }))) {
{
(void)({ const Value t7113 = ({ Value t7112 = ({ const Value t7111 = get(P14_10827, NM(639), SITE(4829)); truthy(t7111) ? t7111 : Value(0.0); }); add(t7112, Value((0.15 * num(get(o_10819, NM(385), SITE(4830)))))); }); set(P14_10827, NM(639), t7113, SITE(4831)); t7113; });
(void)({ const double t7116 = ({ Value t7115 = ({ const Value t7114 = get(P14_10827, NM(604), SITE(4832)); truthy(t7114) ? t7114 : Value(0.0); }); (num(t7115) - (0.04 * num(get(o_10819, NM(385), SITE(4833))))); }); set(P14_10827, NM(604), Value(t7116), SITE(4834)); t7116; });
if (less(({ const Value t7117 = get(P14_10827, NM(182), SITE(4835)); !t7117.none() ? t7117 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t7120 = ({ Value t7119 = ({ const Value t7118 = get(P14_10827, NM(182), SITE(4836)); !t7118.none() ? t7118 : Value(0.9); }); (num(t7119) - (0.04 * num(get(o_10819, NM(385), SITE(4837))))); }); set(P14_10827, NM(182), Value(t7120), SITE(4838)); t7120; });
(void)({ const double t7123 = ({ Value t7122 = ({ const Value t7121 = get(P14_10827, NM(7), SITE(4839)); truthy(t7121) ? t7121 : Value(0.0); }); (num(t7122) - (0.05 * num(get(o_10819, NM(385), SITE(4840))))); }); set(P14_10827, NM(7), Value(t7123), SITE(4841)); t7123; });
}
}
}
}
if (truthy(({ const Value t7128 = ({ const Value t7127 = ({ const Value t7126 = ({ const Value t7124 = G.DRINK_865; ({ const Value t7125[] = {get(o_10819, NM(57), SITE(4842))}; invoke(t7124, NM(57), SITE(4843), t7125, uint32_t(1)); }); }); !truthy(t7126) ? t7126 : Value(!truthy(get(o_10819, NM(638), SITE(4844)))); }); !truthy(t7127) ? t7127 : Value(!truthy(get(o_10819, NM(633), SITE(4845)))); }); !truthy(t7128) ? t7128 : Value(less(element(get(P14_10827, NM(90), SITE(4846)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t7130 = listed({Value(0.27), Value(((-0.28) + (going2_10826 ? (0.02 * num(({ const Value t7129[] = {Value((num(get(o_10819, NM(111), SITE(4847))) * 2.0))}; call(G.sin2_846, undefined, t7129, uint32_t(1)); }))) : 0.0)))}); set(P14_10827, NM(90), t7130, SITE(4848)); t7130; });
}
if (truthy(get(o_10819, NM(642), SITE(4849)))) {
(void)({ const Value t7131 = get(o_10819, NM(642), SITE(4850)); set(P14_10827, NM(90), t7131, SITE(4851)); t7131; });
}
if (truthy(get(o_10819, NM(643), SITE(4852)))) {
(void)({ const Value t7132 = get(o_10819, NM(643), SITE(4853)); set(P14_10827, NM(171), t7132, SITE(4854)); t7132; });
}
Value h4_10829 = ({ const Value t7133 = get(P14_10827, NM(182), SITE(4855)); !t7133.none() ? t7133 : Value(0.9); }); Value hx7_10830 = ({ const Value t7134 = get(P14_10827, NM(7), SITE(4856)); truthy(t7134) ? t7134 : Value(0.0); }); Value lean5_10831 = ({ const Value t7135 = get(P14_10827, NM(639), SITE(4857)); truthy(t7135) ? t7135 : Value(0.0); }); Value ls_10832 = ({ const Value t7136[] = {lean5_10831}; call(G.sin2_846, undefined, t7136, uint32_t(1)); }); Value lc_10833 = ({ const Value t7137[] = {lean5_10831}; call(G.cos2_847, undefined, t7137, uint32_t(1)); }); Value hip_10834 = listed({hx7_10830, h4_10829}); Value S37_10835 = listed({add(hx7_10830, Value((num(ls_10832) * 0.52))), add(h4_10829, Value((num(lc_10833) * 0.52)))}); Value tr_10837 = ({ const Value t7138[] = {({ const Value t7139 = get(o_10819, NM(131), SITE(4858)); truthy(t7139) ? t7139 : TX(119); })}; call(tint4_10824, undefined, t7138, uint32_t(1)); }); Value tp_10838 = ({ const Value t7140[] = {({ const Value t7141 = get(o_10819, NM(130), SITE(4859)); truthy(t7141) ? t7141 : TX(317); })}; call(tint4_10824, undefined, t7140, uint32_t(1)); }); Value skin3_10839 = ({ const Value t7143 = ({ const Value t7142 = get(o_10819, NM(644), SITE(4860)); truthy(t7142) ? t7142 : tint4_10824; }); ({ const Value t7144[] = {({ const Value t7145 = get(o_10819, NM(133), SITE(4861)); truthy(t7145) ? t7145 : TX(303); })}; call(t7143, undefined, t7144, uint32_t(1)); }); }); Value shoe_10840 = ({ const Value t7146[] = {({ const Value t7147 = get(o_10819, NM(134), SITE(4862)); truthy(t7147) ? t7147 : TX(64); })}; call(tint4_10824, undefined, t7146, uint32_t(1)); });
(void)({ const Value t7148 = c2_10815; invoke(t7148, NM(31), SITE(4863), nullptr, uint32_t(0)); });
(void)({ const Value t7149 = c2_10815; ({ const Value t7150[] = {x_10816, y_10817}; invoke(t7149, NM(180), SITE(4864), t7150, uint32_t(2)); }); });
(void)({ const Value t7151 = c2_10815; ({ const Value t7152[] = {Value((num(({ const Value t7153 = get(o_10819, NM(114), SITE(4865)); truthy(t7153) ? t7153 : Value(1.0); })) * M7_10821)), Value((-M7_10821))}; invoke(t7151, NM(155), SITE(4866), t7152, uint32_t(2)); }); });
if (truthy(({ const Value t7155 = ({ const Value t7154 = get(P14_10827, NM(635), SITE(4867)); truthy(t7154) ? t7154 : get(P14_10827, NM(8), SITE(4868)); }); truthy(t7155) ? t7155 : get(o_10819, NM(645), SITE(4869)); }))) {
(void)({ const Value t7156 = c2_10815; ({ const Value t7157[] = {Value(0.0), ({ Value t7162 = ({ Value t7160 = ({ const Value t7158 = get(P14_10827, NM(635), SITE(4870)); truthy(t7158) ? t7158 : Value(0.0); }); add(t7160, ({ const Value t7159 = get(P14_10827, NM(8), SITE(4871)); truthy(t7159) ? t7159 : Value(0.0); })); }); add(t7162, Value((num(({ const Value t7161 = get(o_10819, NM(645), SITE(4872)); truthy(t7161) ? t7161 : Value(0.0); })) / num(k_10820)))); })}; invoke(t7156, NM(180), SITE(4873), t7157, uint32_t(2)); }); });
}
if (truthy(get(P14_10827, NM(636), SITE(4874)))) {
{
(void)({ const Value t7163 = c2_10815; ({ const Value t7164[] = {Value(0.0), h4_10829}; invoke(t7163, NM(180), SITE(4875), t7164, uint32_t(2)); }); });
(void)({ const Value t7165 = c2_10815; ({ const Value t7166[] = {Value((-num(get(P14_10827, NM(636), SITE(4876)))))}; invoke(t7165, NM(556), SITE(4877), t7166, uint32_t(1)); }); });
(void)({ const Value t7167 = c2_10815; ({ const Value t7168[] = {Value(0.0), Value((-num(h4_10829)))}; invoke(t7167, NM(180), SITE(4878), t7168, uint32_t(2)); }); });
}
}
(void)({ const Value t7170 = ({ const Value t7169 = TX(82); set(c2_10815, NM(156), t7169, SITE(4879)); t7169; }); set(c2_10815, NM(157), t7170, SITE(4880)); t7170; });
Box* few_10841 = box(Value(((M7_10821 < 14.0) && !truthy(get(o_10819, NM(641), SITE(4881))))));
Value got_10842 = Value(array());
Value bone2_10845 = Value(function(w534, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_10841), 0), got_10842, c2_10815, Value(big3_10828), line8_10825, Value(w_10822)}, 2));

Value area5_10847 = Value(function(w538, "area5", 2, {c2_10815, Value(big3_10828), line8_10825, Value(w_10822), got_10842}, 2)); Value disc_10848 = Value(function(w540, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_10841), 0), got_10842, c2_10815, Value(big3_10828), line8_10825, Value(w_10822)}, 2));
Value kit5_10849 = made(SHAPE(86), {c2_10815, Value(w_10822), t_10823, tint4_10824, line8_10825, bone2_10845, area5_10847, disc_10848, S37_10835, hip_10834, lean5_10831, o_10819, P14_10827, ({ const Value t7171 = get(o_10819, NM(123), SITE(4882)); truthy(t7171) ? t7171 : Value(0.0); })}); Value fat_10850 = ({ const Value t7172 = get(o_10819, NM(142), SITE(4883)); truthy(t7172) ? t7172 : Value(0.0); }); Value f3_10851 = ({ const Value t7173 = get(P14_10827, NM(181), SITE(4884)); truthy(t7173) ? t7173 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_10852 = get(o_10819, NM(141), SITE(4885));

Value R3_10854 = ({ Value t7174 = get(P14_10827, NM(90), SITE(4886)); f526(t7174, G.D2_859, S37_10835); }); Value L3_10855 = ({ Value t7175 = get(P14_10827, NM(171), SITE(4887)); f526(t7175, G.E_860, S37_10835); }); Value sleeve2_10856 = (truthy(get(o_10819, NM(276), SITE(4888))) ? skin3_10839 : tp_10838);
if (truthy(({ const Value t7176 = get(o_10819, NM(147), SITE(4889)); !truthy(t7176) ? t7176 : get(o_10819, NM(641), SITE(4890)); }))) {
(void)({ Value t7179 = listed({listed({Value(({ double t7177 = (num(element(hip_10834, 0.0)) - 0.14); (t7177 + (num(ls_10832) * 0.1)); })), add(h4_10829, Value(0.17))}), listed({Value((num(element(S37_10835, 0.0)) - 0.15)), Value((num(element(S37_10835, 1.0)) - 0.07))})}); f534(t7179, Value(0.085), ({ const Value t7178[] = {get(o_10819, NM(147), SITE(4891))}; call(tint4_10824, undefined, t7178, uint32_t(1)); }), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
} else {
if (truthy(get(o_10819, NM(147), SITE(4892)))) {
(void)({ Value t7182 = listed({listed({Value(({ double t7180 = (num(element(hip_10834, 0.0)) - 0.17); (t7180 + (num(ls_10832) * 0.1)); })), add(h4_10829, Value(0.16))}), listed({Value((num(element(S37_10835, 0.0)) - 0.19)), Value((num(element(S37_10835, 1.0)) - 0.06))})}); f534(t7182, Value(0.2), ({ const Value t7181[] = {get(o_10819, NM(147), SITE(4893))}; call(tint4_10824, undefined, t7181, uint32_t(1)); }), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
}
if (truthy(get(o_10819, NM(647), SITE(4894)))) {
(void)({ Value t7186 = listed({listed({add(element(S37_10835, 0.0), Value(0.04)), add(element(S37_10835, 1.0), Value(0.05))}), listed({Value((num(element(S37_10835, 0.0)) - 0.12)), add(element(S37_10835, 1.0), Value(0.02))}), listed({Value(({ double t7184 = (num(element(S37_10835, 0.0)) - 0.34); (t7184 - (0.05 * num(({ const Value t7183[] = {Value((num(t_10823) * 6.0))}; call(G.sin2_846, undefined, t7183, uint32_t(1)); })))); })), Value((num(h4_10829) - 0.3))}), listed({add(hx7_10830, Value(0.02)), Value((num(h4_10829) - 0.36))})}); f538(t7186, ({ const Value t7185[] = {get(o_10819, NM(647), SITE(4895))}; call(tint4_10824, undefined, t7185, uint32_t(1)); }), undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842); });
}
(void)f541(element(f3_10851, 1.0), Value(true), hx7_10830, h4_10829, P14_10827, going2_10826, bone2_10845, shorts_10852, o_10819, skin3_10839, tr_10837, big3_10828, tint4_10824, shoe_10840, few_10841, got_10842, c2_10815, line8_10825, w_10822);
Value Lh_10858 = f542(L3_10855, Value(true), S37_10835, P14_10827, bone2_10845, o_10819, skin3_10839, sleeve2_10856, tp_10838, big3_10828, tint4_10824, M7_10821, disc_10848, few_10841, got_10842, c2_10815, line8_10825, w_10822);
if (truthy(get(o_10819, NM(648), SITE(4896)))) {
(void)f533(Value(function(w543, "", 0, {kit5_10849, o_10819, Lh_10858}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
(void)f541(element(f3_10851, 0.0), undefined, hx7_10830, h4_10829, P14_10827, going2_10826, bone2_10845, shorts_10852, o_10819, skin3_10839, tr_10837, big3_10828, tint4_10824, shoe_10840, few_10841, got_10842, c2_10815, line8_10825, w_10822);
(void)({ Value t7187 = listed({listed({hx7_10830, add(h4_10829, Value(0.02))}), listed({element(S37_10835, 0.0), Value((num(element(S37_10835, 1.0)) - 0.04))})}); f534(t7187, Value((0.21 + (num(fat_10850) * 0.16))), tp_10838, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
if (less(fat_10850, Value(0.0), 1)) {
(void)({ Value t7188 = add(add(hx7_10830, Value((num(ls_10832) * 0.16))), Value(0.05)); Value t7189 = add(h4_10829, Value(0.16)); f540(t7188, t7189, Value((0.13 + (num(fat_10850) * 0.09))), tp_10838, Value(false), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
Value ts_10859 = (truthy(get(o_10819, NM(641), SITE(4898))) ? ({ const Value t7190[] = {get(o_10819, NM(649), SITE(4897))}; call(tint4_10824, undefined, t7190, uint32_t(1)); }) : tr_10837); Value U2_10860 = get(o_10819, NM(641), SITE(4899));
if (truthy(({ const Value t7191 = U2_10860; !truthy(t7191) ? t7191 : Value(big3_10828); }))) {
{
if (truthy(get(U2_10860, NM(650), SITE(4900)))) {
(void)({ Value t7195 = listed({listed({Value(({ Value t7192 = element(S37_10835, 0.0); (num(t7192) - (num(ls_10832) * 0.08)); })), Value(({ Value t7193 = element(S37_10835, 1.0); (num(t7193) - (0.1 * num(lc_10833))); }))}), listed({element(S37_10835, 0.0), Value((num(element(S37_10835, 1.0)) - 0.03))})}); double t7196 = (0.19 + (num(fat_10850) * 0.1)); f536(t7195, t7196, ({ const Value t7194[] = {get(U2_10860, NM(650), SITE(4901))}; call(tint4_10824, undefined, t7194, uint32_t(1)); }), c2_10815, w_10822); });
}
if (truthy(get(U2_10860, NM(651), SITE(4902)))) {
for (Walk t7197(listed({Value(0.16), Value(0.27), Value(0.38)})); t7197.next();) { Value e_10928 = t7197.now();
(void)f536(listed({listed({Value((num(add(hx7_10830, Value((num(ls_10832) * num(e_10928))))) - 0.09)), add(h4_10829, Value((num(lc_10833) * num(e_10928))))}), listed({add(add(hx7_10830, Value((num(ls_10832) * num(e_10928)))), Value(0.1)), add(h4_10829, Value((num(lc_10833) * num(e_10928))))})}), (0.7 * w_10822), line8_10825, c2_10815, w_10822);
}
}
if (truthy(get(U2_10860, NM(652), SITE(4903)))) {
(void)f536(listed({listed({Value((num(hx7_10830) - 0.1)), add(h4_10829, Value(0.02))}), listed({add(hx7_10830, Value(0.12)), add(h4_10829, Value(0.02))})}), 0.03, tr_10837, c2_10815, w_10822);
}
}
}
if (truthy(get(o_10819, NM(138), SITE(4904)))) {
{
double n4_10929 = (truthy(get(P14_10827, NM(637), SITE(4905))) ? 0.0 : 1.0); Value ft_10930 = ({ const Value t7198 = f3_10851; ({ const Value t7199[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7198, NM(16), SITE(4906), t7199, uint32_t(1)); }); }); Value l_10931 = get(o_10819, NM(138), SITE(4907));
if (less(h4_10829, Value(0.7), 0)) {
(void)f538(listed({listed({Value((num(hx7_10830) - 0.12)), add(h4_10829, Value(0.1))}), listed({add(hx7_10830, Value(0.1)), add(h4_10829, Value(0.1))}), listed({Value((num(({ Arr* t7200 = array(1); spread(t7200, ft_10930); const Value t7200r = call(G.max2_849, undefined, t7200->a, uint32_t(t7200->n)); keep(t7200); t7200r; })) - 0.02)), Value((num(h4_10829) - 0.02))}), listed({Value((num(({ Arr* t7201 = array(1); spread(t7201, ft_10930); const Value t7201r = call(G.max2_849, undefined, t7201->a, uint32_t(t7201->n)); keep(t7201); t7201r; })) - 0.02)), ({ const Value t7202[] = {Value(0.06), Value((num(h4_10829) - 0.34))}; call(G.max2_849, undefined, t7202, uint32_t(2)); })}), listed({Value((num(hx7_10830) - 0.06)), Value((num(h4_10829) - 0.14))})}), ts_10859, undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842);
} else {
if (truthy(n4_10929)) {
(void)f538(listed({listed({Value((num(hx7_10830) - 0.1)), add(h4_10829, Value(0.1))}), listed({add(hx7_10830, Value(0.1)), add(h4_10829, Value(0.1))}), listed({({ const Value t7203[] = {add(hx7_10830, Value(0.12)), Value(((num(({ Arr* t7204 = array(1); spread(t7204, ft_10930); const Value t7204r = call(G.max2_849, undefined, t7204->a, uint32_t(t7204->n)); keep(t7204); t7204r; })) * num(l_10931)) + 0.1))}; call(G.max2_849, undefined, t7203, uint32_t(2)); }), Value((num(h4_10829) - (0.75 * num(l_10931))))}), listed({({ const Value t7205[] = {Value((num(hx7_10830) - 0.12)), Value(((num(({ Arr* t7206 = array(1); spread(t7206, ft_10930); const Value t7206r = call(G.min2_850, undefined, t7206->a, uint32_t(t7206->n)); keep(t7206); t7206r; })) * num(l_10931)) - 0.1))}; call(G.min2_850, undefined, t7205, uint32_t(2)); }), Value((num(h4_10829) - (0.75 * num(l_10931))))})}), ts_10859, undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842);
}
}
}
}
if (truthy(get(o_10819, NM(653), SITE(4908)))) {
{
(void)({ Value t7208 = listed({listed({add(hx7_10830, Value(0.01)), add(h4_10829, Value(0.14))}), listed({element(S37_10835, 0.0), Value((num(element(S37_10835, 1.0)) - 0.06))})}); double t7209 = (0.23 + (num(fat_10850) * 0.16)); f534(t7208, Value(t7209), ({ const Value t7207[] = {get(o_10819, NM(653), SITE(4909))}; call(tint4_10824, undefined, t7207, uint32_t(1)); }), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7211 = ({ const Value t7210[] = {TX(318)}; call(tint4_10824, undefined, t7210, uint32_t(1)); }); set(c2_10815, NM(158), t7211, SITE(4910)); t7211; });
(void)({ const double t7212 = 0.03; set(c2_10815, NM(162), Value(t7212), SITE(4911)); t7212; });
(void)({ const Value t7213 = c2_10815; invoke(t7213, NM(159), SITE(4912), nullptr, uint32_t(0)); });
(void)({ const Value t7214 = c2_10815; ({ const Value t7215[] = {Value((num(hx7_10830) - 0.1)), add(h4_10829, Value(0.26))}; invoke(t7214, NM(166), SITE(4913), t7215, uint32_t(2)); }); });
(void)({ const Value t7216 = c2_10815; ({ const Value t7217[] = {add(hx7_10830, Value(0.13)), add(h4_10829, Value(0.26))}; invoke(t7216, NM(165), SITE(4914), t7217, uint32_t(2)); }); });
(void)({ const Value t7218 = c2_10815; invoke(t7218, NM(163), SITE(4915), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7220 = ({ const Value t7219 = get(o_10819, NM(654), SITE(4916)); !truthy(t7219) ? t7219 : Value(less(h4_10829, Value(0.7), 0)); }); !truthy(t7220) ? t7220 : Value(!truthy(get(P14_10827, NM(637), SITE(4917)))); }))) {
(void)({ Value t7222 = listed({listed({add(hx7_10830, Value(0.02)), add(h4_10829, Value(0.36))}), listed({add(hx7_10830, Value(0.13)), add(h4_10829, Value(0.34))}), listed({add(hx7_10830, Value(0.15)), add(h4_10829, Value(0.09))}), listed({add(hx7_10830, Value(0.38)), add(h4_10829, Value(0.07))}), listed({add(hx7_10830, Value(0.4)), Value((num(h4_10829) - 0.12))}), listed({add(hx7_10830, Value(0.05)), Value((num(h4_10829) - 0.02))})}); f538(t7222, ({ const Value t7221[] = {get(o_10819, NM(654), SITE(4918))}; call(tint4_10824, undefined, t7221, uint32_t(1)); }), undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842); });
} else {
if (truthy(get(o_10819, NM(654), SITE(4919)))) {
(void)({ Value t7225 = listed({listed({add(hx7_10830, Value(0.02)), add(h4_10829, Value(0.36))}), listed({add(hx7_10830, Value(0.13)), add(h4_10829, Value(0.34))}), listed({({ Value t7223 = add(hx7_10830, Value(0.15)); add(t7223, Value((less(element(element(f3_10851, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_10829) - 0.26))}), listed({add(hx7_10830, Value(0.02)), Value((num(h4_10829) - 0.28))})}); f538(t7225, ({ const Value t7224[] = {get(o_10819, NM(654), SITE(4920))}; call(tint4_10824, undefined, t7224, uint32_t(1)); }), undefined, c2_10815, big3_10828, line8_10825, w_10822, got_10842); });
}
}
if (truthy(get(o_10819, NM(655), SITE(4921)))) {
{
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7227 = ({ const Value t7226[] = {get(o_10819, NM(655), SITE(4922))}; call(tint4_10824, undefined, t7226, uint32_t(1)); }); set(c2_10815, NM(158), t7227, SITE(4923)); t7227; });
(void)({ const double t7228 = 0.045; set(c2_10815, NM(162), Value(t7228), SITE(4924)); t7228; });
(void)({ const Value t7229 = c2_10815; invoke(t7229, NM(159), SITE(4925), nullptr, uint32_t(0)); });
(void)({ const Value t7230 = c2_10815; ({ const Value t7231[] = {Value((num(hx7_10830) - 0.1)), add(h4_10829, Value(0.03))}; invoke(t7230, NM(166), SITE(4926), t7231, uint32_t(2)); }); });
(void)({ const Value t7232 = c2_10815; ({ const Value t7233[] = {add(hx7_10830, Value(0.12)), add(h4_10829, Value(0.03))}; invoke(t7232, NM(165), SITE(4927), t7233, uint32_t(2)); }); });
(void)({ const Value t7234 = c2_10815; invoke(t7234, NM(163), SITE(4928), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10819, NM(656), SITE(4929)))) {
{
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7236 = ({ const Value t7235[] = {get(o_10819, NM(656), SITE(4930))}; call(tint4_10824, undefined, t7235, uint32_t(1)); }); set(c2_10815, NM(158), t7236, SITE(4931)); t7236; });
(void)({ const double t7237 = 0.035; set(c2_10815, NM(162), Value(t7237), SITE(4932)); t7237; });
(void)({ const Value t7238 = c2_10815; invoke(t7238, NM(159), SITE(4933), nullptr, uint32_t(0)); });
(void)({ const Value t7239 = c2_10815; ({ const Value t7240[] = {add(element(S37_10835, 0.0), Value(0.09)), Value((num(element(S37_10835, 1.0)) - 0.06))}; invoke(t7239, NM(166), SITE(4934), t7240, uint32_t(2)); }); });
(void)({ const Value t7241 = c2_10815; ({ const Value t7242[] = {add(hx7_10830, Value(0.12)), add(h4_10829, Value(0.16))}; invoke(t7241, NM(165), SITE(4935), t7242, uint32_t(2)); }); });
(void)({ const Value t7243 = c2_10815; invoke(t7243, NM(163), SITE(4936), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10819, NM(657), SITE(4937)))) {
(void)({ Value t7245 = add(element(S37_10835, 0.0), Value(0.07)); double t7246 = (num(element(S37_10835, 1.0)) - 0.16); f540(t7245, Value(t7246), Value(0.028), ({ const Value t7244[] = {TX(319)}; call(tint4_10824, undefined, t7244, uint32_t(1)); }), Value(false), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
}
if ((((((M7_10821 > G.NEAR_864) && !truthy(U2_10860)) && !truthy(get(o_10819, NM(654), SITE(4938)))) && !truthy(get(o_10819, NM(653), SITE(4939)))) && !truthy(get(P14_10827, NM(637), SITE(4940))))) {
{
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
double e_10934 = (0.105 + (num(fat_10850) * 0.08));
(void)f546(listed({f545(0.52, (-0.06), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.535, 0.07, hx7_10830, ls_10832, lc_10833, h4_10829)}), 0.055, tp_10838, c2_10815);
(void)f546(listed({f545(0.5, (-0.075), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.515, 0.085, hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.8 * w_10822), line8_10825, c2_10815);
if (truthy(({ const Value t7247 = get(o_10819, NM(140), SITE(4941)); truthy(t7247) ? t7247 : get(o_10819, NM(276), SITE(4942)); }))) {
{
(void)f546(listed({f545(0.44, (e_10934 * 0.72), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.36, (e_10934 * 0.8), hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.8 * w_10822), line8_10825, c2_10815);
}
} else {
{
(void)f546(listed({f545(0.51, (e_10934 * 0.55), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.02, (e_10934 * 0.72), hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.9 * w_10822), line8_10825, c2_10815);
(void)f546(listed({f545(0.17, (-0.01), hx7_10830, ls_10832, lc_10833, h4_10829), f545(0.09, (e_10934 * 0.45), hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.9 * w_10822), line8_10825, c2_10815);
}
}
if (!truthy(get(o_10819, NM(138), SITE(4943)))) {
(void)f546(listed({f545((-0.045), (-e_10934), hx7_10830, ls_10832, lc_10833, h4_10829), f545((-0.045), e_10934, hx7_10830, ls_10832, lc_10833, h4_10829)}), (0.8 * w_10822), line8_10825, c2_10815);
}
}
}
double n3_10861 = ({ double t7249 = (-num(({ const Value t7248 = get(P14_10827, NM(604), SITE(4944)); truthy(t7248) ? t7248 : Value(0.0); }))); (t7249 - (num(lean5_10831) * 0.55)); }); double R02_10862 = (0.115 * (less(k_10820, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_10863 = listed({Value(({ Value t7257 = ({ Value t7255 = ({ Value t7252 = add(({ Value t7250 = element(S37_10835, 0.0); add(t7250, Value((num(ls_10832) * 0.06))); }), Value(0.02)); add(t7252, Value((0.035 * num(({ const Value t7251 = get(o_10819, NM(385), SITE(4945)); truthy(t7251) ? t7251 : Value(0.0); }))))); }); add(t7255, Value((0.1 * num(({ const Value t7253[] = {Value((num(({ const Value t7254[] = {Value((-1.0)), lean5_10831}; call(G.max2_849, undefined, t7254, uint32_t(2)); })) * 0.5))}; call(G.sin2_846, undefined, t7253, uint32_t(1)); }))))); }); (num(t7257) - (0.06 * num(({ const Value t7256[] = {Value(n3_10861)}; call(G.sin2_846, undefined, t7256, uint32_t(1)); })))); })), ({ Value t7259 = element(S37_10835, 1.0); add(t7259, Value((0.2 * num(({ const Value t7258[] = {Value(0.2), lc_10833}; call(G.max2_849, undefined, t7258, uint32_t(2)); }))))); })});
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7260 = c2_10815; invoke(t7260, NM(31), SITE(4946), nullptr, uint32_t(0)); });
(void)({ const Value t7261 = c2_10815; ({ const Value t7262[] = {element(H6_10863, 0.0), element(H6_10863, 1.0)}; invoke(t7261, NM(180), SITE(4947), t7262, uint32_t(2)); }); });
(void)({ const Value t7263 = c2_10815; ({ const Value t7264[] = {Value(n3_10861)}; invoke(t7263, NM(556), SITE(4948), t7264, uint32_t(1)); }); });
if (!truthy(get(o_10819, NM(540), SITE(4949)))) {
(void)f533(Value(function(w548, "", 0, {kit5_10849, o_10819, Value(R02_10862), skin3_10839, tint4_10824}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
(void)({ const Value t7265 = c2_10815; invoke(t7265, NM(38), SITE(4950), nullptr, uint32_t(0)); });
if (truthy(U2_10860)) {
(void)({ const Value t7266[] = {kit5_10849, listed({add(({ Value t7267 = element(S37_10835, 0.0); add(t7267, Value((num(ls_10832) * 0.07))); }), Value(0.015)), add(({ Value t7269 = element(S37_10835, 1.0); add(t7269, Value((0.2 * num(({ const Value t7268[] = {Value(0.2), lc_10833}; call(G.max2_849, undefined, t7268, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_10862 * 1.62)), tp_10838, ({ const Value t7270 = get(o_10819, NM(314), SITE(4951)); truthy(t7270) ? t7270 : Value(0.0); }), get(U2_10860, NM(203), SITE(4952))}; call(G.bubble_6015, undefined, t7266, uint32_t(6)); });
}
if (truthy(({ const Value t7273 = get(o_10819, NM(57), SITE(4953)); !truthy(t7273) ? t7273 : ({ const Value t7271 = G.BEFORE_866; ({ const Value t7272[] = {get(o_10819, NM(57), SITE(4954))}; invoke(t7271, NM(57), SITE(4955), t7272, uint32_t(1)); }); }); }))) {
(void)f533(Value(function(w549, "", 0, {kit5_10849, o_10819, R3_10854, L3_10855}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
Value Rh_10864 = f542(R3_10854, undefined, S37_10835, P14_10827, bone2_10845, o_10819, skin3_10839, sleeve2_10856, tp_10838, big3_10828, tint4_10824, M7_10821, disc_10848, few_10841, got_10842, c2_10815, line8_10825, w_10822);
if (truthy(({ const Value t7276 = get(o_10819, NM(57), SITE(4956)); !truthy(t7276) ? t7276 : Value(!truthy(({ const Value t7274 = G.BEFORE_866; ({ const Value t7275[] = {get(o_10819, NM(57), SITE(4957))}; invoke(t7274, NM(57), SITE(4958), t7275, uint32_t(1)); }); }))); }))) {
(void)f533(Value(function(w550, "", 0, {kit5_10849, o_10819, Rh_10864, L3_10855}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
if (truthy(get(o_10819, NM(145), SITE(4959)))) {
(void)f533(Value(function(w551, "", 0, {kit5_10849, Rh_10864}, 2)), few_10841, got_10842, c2_10815, big3_10828, w_10822, line8_10825);
}
(void)f527(got_10842, c2_10815, big3_10828, w_10822, line8_10825);
(void)({ const Value t7277 = c2_10815; invoke(t7277, NM(38), SITE(4960), nullptr, uint32_t(0)); });
if (equal(get(o_10819, NM(57), SITE(4961)), TX(73))) {
{
Value d_10943 = ({ const Value t7278 = get(o_10819, NM(114), SITE(4962)); truthy(t7278) ? t7278 : Value(1.0); });
(void)({ const Value t7279 = c2_10815; invoke(t7279, NM(159), SITE(4963), nullptr, uint32_t(0)); });
(void)({ const Value t7280 = c2_10815; ({ const Value t7281[] = {add(x_10816, Value((((num(element(S37_10835, 0.0)) - 0.62) * M7_10821) * num(d_10943)))), Value((num(y_10817) - (num(add(element(S37_10835, 1.0), Value(0.5))) * M7_10821)))}; invoke(t7280, NM(166), SITE(4964), t7281, uint32_t(2)); }); });
(void)({ const Value t7282 = c2_10815; ({ const Value t7283[] = {add(x_10816, Value(((num(element(S37_10835, 0.0)) * M7_10821) * num(d_10943)))), Value((num(y_10817) - (num(add(element(S37_10835, 1.0), Value(1.12))) * M7_10821))), add(x_10816, Value(((num(add(element(S37_10835, 0.0), Value(0.74))) * M7_10821) * num(d_10943)))), Value((num(y_10817) - (num(add(element(S37_10835, 1.0), Value(0.5))) * M7_10821)))}; invoke(t7282, NM(212), SITE(4965), t7283, uint32_t(4)); }); });
(void)({ const Value t7284 = c2_10815; invoke(t7284, NM(164), SITE(4966), nullptr, uint32_t(0)); });
(void)({ const Value t7287 = ({ const Value t7285[] = {({ const Value t7286 = get(o_10819, NM(149), SITE(4967)); truthy(t7286) ? t7286 : TX(74); })}; call(tint4_10824, undefined, t7285, uint32_t(1)); }); set(c2_10815, NM(25), t7287, SITE(4968)); t7287; });
(void)({ const Value t7288 = c2_10815; invoke(t7288, NM(161), SITE(4969), nullptr, uint32_t(0)); });
if (big3_10828) {
{
(void)({ const Value t7289 = line8_10825; set(c2_10815, NM(158), t7289, SITE(4970)); t7289; });
(void)({ const double t7290 = 0.8; set(c2_10815, NM(162), Value(t7290), SITE(4971)); t7290; });
(void)({ const Value t7291 = c2_10815; invoke(t7291, NM(163), SITE(4972), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 26943
Value w688(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_11092 = c.fn->held_()[1]; const bool fine_11087 = truthy(c.fn->held_()[2]);   
double Y_11382 = 0.98;
(void)({ const Value t9274 = c2_11072->v; invoke(t9274, NM(159), SITE(6033), nullptr, uint32_t(0)); });
(void)({ const Value t9275 = c2_11072->v; ({ const Value t9276[] = {Value((-0.28)), Value((Y_11382 + 0.02))}; invoke(t9275, NM(166), SITE(6034), t9276, uint32_t(2)); }); });
(void)({ const Value t9277 = c2_11072->v; ({ const Value t9278[] = {Value(0.12), Value((Y_11382 + 0.03))}; invoke(t9277, NM(165), SITE(6035), t9278, uint32_t(2)); }); });
(void)({ Value t9280 = c2_11072->v; ({ const Value t9279 = get(suit2_11092, NM(147), SITE(6036)); set(t9280, NM(158), t9279, SITE(6037)); t9279; }); });
(void)({ const double t9281 = 0.1; set(c2_11072->v, NM(162), Value(t9281), SITE(6038)); t9281; });
(void)({ const Value t9282 = c2_11072->v; invoke(t9282, NM(163), SITE(6039), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9283 = get(suit2_11092, NM(580), SITE(6040)); !truthy(t9283) ? t9283 : Value(fine_11087); }))) {
{
(void)({ const Value t9284 = c2_11072->v; invoke(t9284, NM(159), SITE(6041), nullptr, uint32_t(0)); });
(void)({ const Value t9285 = c2_11072->v; ({ const Value t9286[] = {Value((-0.55)), Value(0.74)}; invoke(t9285, NM(166), SITE(6042), t9286, uint32_t(2)); }); });
(void)({ const Value t9287 = c2_11072->v; ({ const Value t9288[] = {Value(0.4), Value(0.72)}; invoke(t9287, NM(165), SITE(6043), t9288, uint32_t(2)); }); });
(void)({ Value t9290 = c2_11072->v; ({ const Value t9289 = get(suit2_11092, NM(580), SITE(6044)); set(t9290, NM(158), t9289, SITE(6045)); t9289; }); });
(void)({ const double t9291 = 0.035; set(c2_11072->v, NM(162), Value(t9291), SITE(6046)); t9291; });
(void)({ const Value t9292 = c2_11072->v; invoke(t9292, NM(163), SITE(6047), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 32748
static Sleeper g1121(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13319 = c[0]; 
Value a2_13320 = ({ const Value t16826 = S37_13319; ({ const Value t16827[] = {TX(721), TX(12)}; invoke(t16826, NM(920), SITE(10763), t16827, uint32_t(2)); }); }); Value k_13321 = ({ const Value t16828 = S37_13319; ({ const Value t16829[] = {TX(1121), TX(12)}; invoke(t16828, NM(920), SITE(10764), t16829, uint32_t(2)); }); }); Value m3_13322 = ({ const Value t16830 = S37_13319; ({ const Value t16831[] = {({ const Value t16832 = S37_13319; ({ const Value t16833[] = {TX(672), TX(886)}; invoke(t16832, NM(919), SITE(10765), t16833, uint32_t(2)); }); }), TX(12)}; invoke(t16830, NM(920), SITE(10766), t16831, uint32_t(2)); }); });
(void)({ const Value t16834 = m3_13322; const Value t16836 = get(t16834, NM(7), SITE(10767)); const double t16837 = (num(t16836) - 1.4); set(t16834, NM(7), Value(t16837), SITE(10768)); t16837; });
(void)(co_await Each{({ const Value t16838 = S37_13319; ({ const Value t16839[] = {({ const Value t16840 = a2_13320; ({ const Value t16841[] = {Value((num(get(S37_13319, NM(7), SITE(10769))) - 0.8)), get(S37_13319, NM(108), SITE(10770))}; invoke(t16840, NM(918), SITE(10771), t16841, uint32_t(2)); }); }), ({ const Value t16842 = k_13321; ({ const Value t16843[] = {add(get(S37_13319, NM(7), SITE(10772)), Value(0.7)), get(S37_13319, NM(108), SITE(10773))}; invoke(t16842, NM(918), SITE(10774), t16843, uint32_t(2)); }); }), ({ const Value t16844 = m3_13322; ({ const Value t16845[] = {Value((num(get(S37_13319, NM(7), SITE(10775))) - 2.0)), get(S37_13319, NM(108), SITE(10776))}; invoke(t16844, NM(918), SITE(10777), t16845, uint32_t(2)); }); })}; invoke(t16838, NM(270), SITE(10778), t16839, uint32_t(3)); }); })});
(void)({ const double t16846 = 1.0; set(a2_13320, NM(114), Value(t16846), SITE(10779)); t16846; });
Value b_13323 = ({ const Value t16847 = S37_13319; ({ const Value t16848[] = {TX(1122), get(a2_13320, NM(7), SITE(10780)), Value((num(get(S37_13319, NM(108), SITE(10781))) - 0.1)), made(SHAPE(232), {Value(3.0), Value(1.0)})}; invoke(t16847, NM(927), SITE(10782), t16848, uint32_t(4)); }); });
(void)({ const Value t16849 = S37_13319; ({ const Value t16850[] = {({ const Value t16851 = m3_13322; ({ const Value t16852[] = {TX(59), Value(14.0), made(SHAPE(104), {TX(59)})}; invoke(t16851, NM(922), SITE(10783), t16852, uint32_t(3)); }); })}; invoke(t16849, NM(317), SITE(10784), t16850, uint32_t(1)); }); });
(void)({ const Value t16853 = S37_13319; ({ const Value t16854[] = {({ const Value t16855 = a2_13320; ({ const Value t16856[] = {TX(919), Value(14.0)}; invoke(t16855, NM(922), SITE(10785), t16856, uint32_t(2)); }); })}; invoke(t16853, NM(317), SITE(10786), t16854, uint32_t(1)); }); });
{ double i_13324 = 0.0;
for (; (i_13324 < 5.0); (i_13324 = (i_13324 + 1.0))) {
{
(void)(co_await Each{({ const Value t16858 = k_13321; ({ const Value t16859[] = {({ Value t16862 = get(S37_13319, NM(7), SITE(10787)); add(t16862, ({ const Value t16860 = S37_13319; ({ const Value t16861[] = {Value(0.2), Value(2.2)}; invoke(t16860, NM(115), SITE(10788), t16861, uint32_t(2)); }); })); }), get(S37_13319, NM(108), SITE(10789)), made(SHAPE(191), {Value(true)})}; invoke(t16858, NM(918), SITE(10790), t16859, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16863 = k_13321; ({ const Value t16864[] = {TX(950), ({ const Value t16865 = S37_13319; ({ const Value t16866[] = {Value(1.2), Value(2.2)}; invoke(t16865, NM(115), SITE(10791), t16866, uint32_t(2)); }); })}; invoke(t16863, NM(922), SITE(10792), t16864, uint32_t(2)); }); })});
if (truthy(({ const Value t16867 = S37_13319; ({ const Value t16868[] = {Value(0.5)}; invoke(t16867, NM(221), SITE(10793), t16868, uint32_t(1)); }); }))) {
(void)({ const Value t16869 = S37_13319; ({ const Value t16870[] = {TX(958), Value((-18.0)), k_13321}; invoke(t16869, NM(902), SITE(10794), t16870, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16871 = true; set(b_13323, NM(928), Value(t16871), SITE(10795)); t16871; });
(void)(co_await Each{({ const Value t16872 = S37_13319; ({ const Value t16873[] = {({ const Value t16874 = a2_13320; ({ const Value t16875[] = {Value(1.0)}; invoke(t16874, NM(924), SITE(10796), t16875, uint32_t(1)); }); }), ({ const Value t16876 = k_13321; ({ const Value t16877[] = {Value(1.0)}; invoke(t16876, NM(924), SITE(10797), t16877, uint32_t(1)); }); }), ({ const Value t16878 = m3_13322; ({ const Value t16879[] = {Value(1.0)}; invoke(t16878, NM(924), SITE(10798), t16879, uint32_t(1)); }); })}; invoke(t16872, NM(270), SITE(10799), t16873, uint32_t(3)); }); })});
co_return undefined;
}
Value w1121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33485
static Sleeper g1188(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_13494 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1]; const Value S37_13491 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18393 = h4_13494; ({ const Value t18394[] = {(less(s2_13492, Value(0.0), 1) ? Value((num(element(get(S37_13491, NM(322), SITE(11854)), 0.0)) - 4.0)) : add(element(get(S37_13491, NM(322), SITE(11855)), 1.0), Value(4.0))), get(S37_13491, NM(108), SITE(11856)), made(SHAPE(181), {Value(4.4)})}; invoke(t18393, NM(918), SITE(11857), t18394, uint32_t(3)); }); })});
(void)({ const bool t18395 = true; set(h4_13494, NM(928), Value(t18395), SITE(11858)); t18395; });
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34673
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13876 = c[0]; 
Value o_13877 = ({ const Value t20792 = S37_13876; ({ const Value t20793[] = {({ const Value t20794 = S37_13876; ({ const Value t20795[] = {TX(671), TX(721), TX(886)}; invoke(t20794, NM(919), SITE(13449), t20795, uint32_t(3)); }); }), TX(12)}; invoke(t20792, NM(920), SITE(13450), t20793, uint32_t(2)); }); }); Value c2_13878 = ({ const Value t20796 = S37_13876; ({ const Value t20797[] = {TX(910), o_13877}; invoke(t20796, NM(921), SITE(13451), t20797, uint32_t(2)); }); });
(void)({ const Value t20798 = ({ 0.0; undefined; }); set(o_13877, NM(57), t20798, SITE(13452)); t20798; });
(void)(co_await Each{({ const Value t20799 = o_13877; ({ const Value t20800[] = {get(S37_13876, NM(7), SITE(13453)), get(S37_13876, NM(108), SITE(13454)), G.slow2_1121}; invoke(t20799, NM(918), SITE(13455), t20800, uint32_t(3)); }); })});
(void)({ const bool t20801 = true; set(c2_13878, NM(923), Value(t20801), SITE(13456)); t20801; });
(void)({ const Value t20802 = TX(1270); set(c2_13878, NM(946), t20802, SITE(13457)); t20802; });
(void)(co_await Each{({ const Value t20803 = o_13877; ({ const Value t20804[] = {TX(60), Value(4.0)}; invoke(t20803, NM(922), SITE(13458), t20804, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20805 = o_13877; ({ const Value t20806[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20805, NM(922), SITE(13459), t20806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20807 = o_13877; ({ const Value t20808[] = {TX(762), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t20807, NM(922), SITE(13460), t20808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = o_13877; ({ const Value t20810[] = {TX(59), ({ const Value t20811 = S37_13876; ({ const Value t20812[] = {Value(6.0), Value(12.0)}; invoke(t20811, NM(115), SITE(13461), t20812, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20809, NM(922), SITE(13462), t20810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20813 = o_13877; ({ const Value t20814[] = {TX(789), Value(2.4), made(SHAPE(183), {Value((-1.0))})}; invoke(t20813, NM(922), SITE(13463), t20814, uint32_t(3)); }); })});
(void)({ const Value t20815 = TX(910); set(c2_13878, NM(946), t20815, SITE(13464)); t20815; });
(void)({ const bool t20816 = false; set(c2_13878, NM(923), Value(t20816), SITE(13465)); t20816; });
(void)(co_await Each{({ const Value t20817 = o_13877; ({ const Value t20818[] = {Value(1.0), G.slow2_1121}; invoke(t20817, NM(924), SITE(13466), t20818, uint32_t(2)); }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34692
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13879 = c[0]; 
Value T4_13880 = ({ const Value t20819 = get(S37_13879, NM(873), SITE(13467)); ({ const Value t20820[] = {S37_13879, get(S37_13879, NM(7), SITE(13468))}; invoke(t20819, NM(959), SITE(13469), t20820, uint32_t(2)); }); });
if (!truthy(T4_13880)) {
co_return undefined;
}
Value a2_13881 = ({ const Value t20821 = S37_13879; ({ const Value t20822[] = {({ const Value t20823 = S37_13879; ({ const Value t20824[] = {TX(689), TX(886), TX(672), TX(718), TX(39)}; invoke(t20823, NM(919), SITE(13470), t20824, uint32_t(5)); }); }), ({ const Value t20825 = S37_13879; ({ const Value t20826[] = {TX(12), TX(9)}; invoke(t20825, NM(919), SITE(13471), t20826, uint32_t(2)); }); })}; invoke(t20821, NM(920), SITE(13472), t20822, uint32_t(2)); }); }); const Value t20828 = listOf(({ const Value t20827[] = {T4_13880}; call(G.seats_1115, undefined, t20827, uint32_t(1)); })); Value q2_13882 = element(t20828, 0.0);
(void)({ const Value t20829 = ({ 0.0; undefined; }); set(a2_13881, NM(57), t20829, SITE(13473)); t20829; });
(void)(co_await Each{({ const Value t20830 = a2_13881; ({ const Value t20831[] = {element(q2_13882, 0.0), element(q2_13882, 1.0), G.slow2_1121}; invoke(t20830, NM(918), SITE(13474), t20831, uint32_t(3)); }); })});
(void)({ const Value t20832 = element(q2_13882, 2.0); set(a2_13881, NM(114), t20832, SITE(13475)); t20832; });
Value k_13883 = ({ const Value t20833 = S37_13879; ({ const Value t20834[] = {TX(1271), Value((num(get(T4_13880, NM(7), SITE(13476))) - 0.2)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), ({ const Value t20835 = S37_13879; ({ const Value t20836[] = {TX(1272), TX(1273), TX(1245)}; invoke(t20835, NM(919), SITE(13477), t20836, uint32_t(3)); }); })})}; invoke(t20833, NM(927), SITE(13478), t20834, uint32_t(4)); }); });
(void)({ const Value t20838 = ({ const Value t20837 = TX(866); set(a2_13881, NM(113), t20837, SITE(13479)); t20837; }); set(a2_13881, NM(458), t20838, SITE(13480)); t20838; });
{ double i_13884 = 0.0;
for (; ({ double t20842 = i_13884; less(Value(t20842), ({ const Value t20840 = S37_13879; ({ const Value t20841[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20840, NM(919), SITE(13481), t20841, uint32_t(3)); }); }), 0); }); (i_13884 = (i_13884 + 1.0))) {
{
Value p_13885 = ({ const Value t20843 = S37_13879; ({ const Value t20844[] = {TX(1166), TX(1009), TX(866), TX(1010), ((i_13884 > 3.0) ? TX(1011) : TX(866))}; invoke(t20843, NM(919), SITE(13482), t20844, uint32_t(5)); }); });
(void)({ const bool t20845 = equal(p_13885, TX(1009)); set(k_13883, NM(952), Value(t20845), SITE(13483)); t20845; });
(void)(co_await Each{({ const Value t20846 = a2_13881; ({ const Value t20847[] = {p_13885, (equal(p_13885, TX(1011)) ? ({ const Value t20848 = S37_13879; ({ const Value t20849[] = {Value(10.0), Value(20.0)}; invoke(t20848, NM(115), SITE(13484), t20849, uint32_t(2)); }); }) : ({ const Value t20850 = S37_13879; ({ const Value t20851[] = {Value(4.0), Value(9.0)}; invoke(t20850, NM(115), SITE(13485), t20851, uint32_t(2)); }); })), made(SHAPE(107), {(equal(p_13885, TX(1166)) ? TX(676) : (equal(p_13885, TX(1009)) ? TX(694) : (equal(p_13885, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), get(k_13883, NM(149), SITE(13486))})}; invoke(t20846, NM(922), SITE(13487), t20847, uint32_t(3)); }); })});
(void)({ const bool t20852 = false; set(k_13883, NM(952), Value(t20852), SITE(13488)); t20852; });
}
} }
(void)({ const double t20853 = 0.0; set(a2_13881, NM(458), Value(t20853), SITE(13489)); t20853; });
(void)({ const bool t20854 = true; set(k_13883, NM(928), Value(t20854), SITE(13490)); t20854; });
(void)(co_await Each{({ const Value t20855 = a2_13881; ({ const Value t20856[] = {TX(730), Value(3.0)}; invoke(t20855, NM(922), SITE(13491), t20856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20857 = a2_13881; ({ const Value t20858[] = {Value(0.0), G.slow2_1121}; invoke(t20857, NM(924), SITE(13492), t20858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35163
Value w1381(const Call& c) { (void)c;   const Value more7_14026 = c.fn->held_()[0];   
return ({ const Value t21827 = more7_14026; ({ const Value t21828[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t21827, NM(304), SITE(14107), t21828, uint32_t(1)); }); });
}
// bezierCurveTo 44394
Value w1597(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value a2_15380 = c[0]; Value b_15381 = c[1]; Value e_15382 = c[2]; Value g_15383 = c[3]; Value x_15384 = c[4]; Value y_15385 = c[5]; 
return ({ const Value t25569 = o_15374; ({ Arr* t25570 = array(3); spread(t25570, f1594(a2_15380, b_15381, c2_15369, d_15370)); spread(t25570, f1594(e_15382, g_15383, c2_15369, d_15370)); spread(t25570, f1594(x_15384, y_15385, c2_15369, d_15370)); const Value t25570r = invoke(t25569, NM(213), SITE(16766), t25570->a, uint32_t(t25570->n)); keep(t25570); t25570r; }); });
}
// function 45543
Value w1678(const Call& c) { (void)c;   const Value A3_15861 = c.fn->held_()[0]; const Value B12_15862 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const Value ctx_15563 = c.fn->held_()[3]; const Value line8_15850 = c.fn->held_()[4]; const Value tone3_15581 = c.fn->held_()[5]; const double u_15589 = num(c.fn->held_()[6]);   
(void)f1674(A3_15861, B12_15862, ctx_15563);
(void)({ const Value t27128 = base10_15591; set(ctx_15563, NM(45), t27128, SITE(17978)); t27128; });
(void)({ const Value t27129 = f1675(listed({TX(1552), TX(1553), TX(1554), TX(1555)}), A3_15861, ctx_15563, tone3_15581); set(ctx_15563, NM(25), t27129, SITE(17979)); t27129; });
(void)({ const Value t27130 = ctx_15563; ({ const Value t27131[] = {TX(207)}; invoke(t27130, NM(161), SITE(17980), t27131, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value(0.8), u_15589, ctx_15563, base10_15591);
(void)({ const Value t27132 = line8_15850; set(ctx_15563, NM(158), t27132, SITE(17981)); t27132; });
(void)({ const Value t27133 = ctx_15563; invoke(t27133, NM(163), SITE(17982), nullptr, uint32_t(0)); });
return undefined;
}
// one8 48363
Value f1735(Value q2_16761, Value n3_16762, Value z_16728, Value f3_16621, Value dz_16622, Value r_16723, double id_16747, double seed2_16748, Value stay_16635, Value X_16745, double m3_16729, Value carX_16628, double at14_16742, double dr_16733, Value s2_16623, double come_16746, Value yh_16620, Value box10_16617, double soon2_16640, Value right_16618, Value here3_16626, double clear2_16633, Value L3_16616, Value H6_16629, Value K_16614, Value cx_16631, Value rain2_16634, Box* SPOT2_16649, Box* drawn2_16644, Value time_16625, Value c2_16615) { 
Value Z6_16763 = add(z_16728, element(q2_16761, 2.0)); double M7_16764 = (num(f3_16621) / num(add(Z6_16763, dz_16622)));
(void)({ Value t28844 = element(q2_16761, 0.0); double t28845 = (id_16747 + (num(add(n3_16762, Value(1.0))) * 100000000.0)); double t28846 = (seed2_16748 + (17.0 * num(add(n3_16762, Value(1.0))))); Value t28847 = (truthy(stay_16635) ? add(X_16745, Value((num(element(q2_16761, 1.0)) * m3_16729))) : add(carX_16628, Value((((num(add(Value(at14_16742), element(q2_16761, 1.0))) - dr_16733) - num(s2_16623)) * M7_16764)))); Value t28848 = element(q2_16761, 3.0); Value t28849 = element(q2_16761, 4.0); Value t28850 = element(q2_16761, 5.0); f1732(r_16723, t28844, t28845, t28846, Z6_16763, M7_16764, t28847, t28848, t28849, t28850, come_16746, Value(({ Value t28843 = element(q2_16761, 6.0); (num(t28843) * num(get(r_16723, NM(1197), SITE(18837)))); })), undefined, undefined, undefined, f3_16621, yh_16620, dz_16622, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, stay_16635, rain2_16634, carX_16628, SPOT2_16649, drawn2_16644, time_16625, c2_16615); });
return undefined;
}
// function 52674
Value w1831(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17480 = c[0]; Value x_17481 = c[1]; Value y_17482 = c[2]; Value k_17483 = c[3]; 
if (equal(get(p_17480, NM(135), SITE(19593)), TX(89))) {
(void)f1829(p_17480, x_17481, y_17482, k_17483, 1.0, c2_17363);
}
return undefined;
}
// function 52995
Value w1849(const Call& c) { (void)c;     Value v_17590 = c[0]; 
return Value(Jround((num(v_17590) * 24.0)));
}
// e1 53090
Value f1862(Value X_17686, Value world_17661, Value noise3_17670, Value sd_17674, Value calm2_17680) { Globals& G = *now_; 
return ({ Value t30609 = ({ Value t30607 = add(({ const Value t30603[] = {({ const Value t30604 = world_17661; ({ const Value t30605[] = {X_17686}; invoke(t30604, NM(116), SITE(19907), t30605, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t30603, uint32_t(1)); }), Value(0.3)); add(t30607, Value((0.6 * num(({ const Value t30606[] = {sd_17674, Value(1743.0), Value((num(X_17686) / 8.0))}; call(noise3_17670, undefined, t30606, uint32_t(3)); }))))); }); add(t30609, Value(((0.3 * num(({ const Value t30608[] = {sd_17674, Value(1744.0), Value((num(X_17686) / 2.1))}; call(noise3_17670, undefined, t30608, uint32_t(3)); }))) * num(calm2_17680)))); });
}
Value w1862(const Call& c) { (void)c; const Value world_17661 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2]; const Value calm2_17680 = c.fn->held_()[3]; return Value(f1862(c[0], world_17661, noise3_17670, sd_17674, calm2_17680)); }
// col 53791
Value f1938(Value x_18223, Value out10_18224, double o_18225, Value SL__18226, Value az_18047, Value angle_18041, double D9_18040) { Globals& G = *now_; if (missing(SL__18226)) SL__18226 = G.SL_1661; 
double da_18227 = ({ double t31612 = std::fabs((num(az_18047) - num(({ const Value t31611[] = {x_18223}; call(angle_18041, undefined, t31611, uint32_t(1)); })))); Jmod(t31612, G.TAU31_1630); });
if ((da_18227 > M_PI)) {
(void)(da_18227 = ({ double t31613 = G.TAU31_1630; (t31613 - da_18227); }));
}
Value i_18228 = ({ const Value t31614[] = {G.VA_1622, Value((da_18227 / D9_18040)), G.W4_1643}; call(G.near4_1642, undefined, t31614, uint32_t(3)); });
{ double v_18229 = 0.0;
for (; ({ double t31616 = v_18229; less(Value(t31616), G.NV_1633, 0); }); (v_18229 = (v_18229 + 1.0))) {
{
double l_18230 = 0.0; double a2_18231 = 0.0; double b_18232 = 0.0;
{ double k_18233 = 0.0;
for (; (k_18233 < 4.0); (k_18233 = (k_18233 + 1.0))) {
{
Value w_18234 = ({ Value t31618 = G.W4_1643; element(t31618, k_18233); });
if (!truthy(w_18234)) {
continue;
}
double j_18235 = (({ double t31620 = (num(add(Value(({ double t31619 = v_18229; (t31619 * num(G.NA_1634)); })), i_18228)) - 1.0); (t31620 + k_18233); }) * 3.0);
(void)(l_18230 = ({ double t31621 = l_18230; (t31621 + (num(w_18234) * num(element(SL__18226, j_18235)))); }));
(void)(a2_18231 = ({ double t31622 = a2_18231; (t31622 + (num(w_18234) * num(element(SL__18226, (j_18235 + 1.0))))); }));
(void)(b_18232 = ({ double t31623 = b_18232; (t31623 + (num(w_18234) * num(element(SL__18226, (j_18235 + 2.0))))); }));
}
} }
(void)({ double t31625 = (o_18225 + (v_18229 * 3.0)); ({ const double t31624 = l_18230; put(out10_18224, Value(t31625), Value(t31624)); t31624; }); });
(void)({ double t31627 = ((o_18225 + (v_18229 * 3.0)) + 1.0); ({ const double t31626 = a2_18231; put(out10_18224, Value(t31627), Value(t31626)); t31626; }); });
(void)({ double t31629 = ((o_18225 + (v_18229 * 3.0)) + 2.0); ({ const double t31628 = b_18232; put(out10_18224, Value(t31629), Value(t31628)); t31628; }); });
}
} }
return undefined;
}
// forest 56000
Value w2007(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18575 = c.fn->held_()[0]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_18731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_18732 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_18674 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_18576 = c.fn->held_()[17]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_19115 = c[0]; Value z_19116 = c[1]; Value i0_19117 = c[2]; Value N8_19118 = c[3]; Value x02_19119 = c[4]; const Value t34070 = listOf(c[5]); Value lo_19120 = element(t34070, 0.0); Value hi_19121 = element(t34070, 1.0); Value col_19122 = element(t34070, 2.0); 
bool any2_19123 = false;
Value T5_19124 = Value(array()); Value U2_19125 = Value(array());
{ double i_19126 = 0.0;
for (; less(Value(i_19126), N8_19118, 0); (i_19126 = (i_19126 + 1.0))) {
{
Value j_19127 = add(i0_19117, Value(i_19126)); Value q2_19128 = ({ const Value t34072[] = {get(world_18575, NM(106), SITE(22009)), add(Value(760.0), n3_19115), Value((num(j_19127) / 9.0))}; call(G.noise_227, undefined, t34072, uint32_t(3)); }); Value g_19129 = ({ const Value t34073[] = {get(world_18575, NM(106), SITE(22010)), add(Value(770.0), n3_19115), Value((num(j_19127) / 23.0))}; call(G.noise_227, undefined, t34073, uint32_t(3)); }); double top2_19130 = f2217(({ Value t34075 = add(hi_19121, Value((110.0 * num(q2_19128)))); add(t34075, Value((34.0 * (num(({ const Value t34074[] = {get(world_18575, NM(106), SITE(22011)), Value(772.0), j_19127, n3_19115}; call(G.hash_226, undefined, t34074, uint32_t(4)); })) - 0.5)))); }), z_19116, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t34078 = i_19126; ({ const double t34077 = ({ Value t34076 = element(Y_18731->v, i_19126); Jmax(num(t34076), Jmin(top2_19130, num(element(B12_18732->v, i_19126)))); }); put(T5_19124, Value(t34078), Value(t34077)); t34077; }); });
(void)({ double t34091 = i_19126; ({ const double t34090 = ({ Value t34089 = element(T5_19124, i_19126); Jmax(num(t34089), num(({ Value t34088 = element(T5_19124, i_19126); add(t34088, Value(({ double t34087 = ({ double t34085 = ({ double t34084 = f2217(Value(({ Value t34083 = ({ Value t34081 = add(lo_19120, Value((46.0 * num(({ const Value t34079[] = {get(world_18575, NM(106), SITE(22012)), add(Value(774.0), n3_19115), Value((num(j_19127) / 5.3))}; call(G.noise_227, undefined, t34079, uint32_t(3)); }))))); add(t34081, Value((22.0 * (num(({ const Value t34080[] = {get(world_18575, NM(106), SITE(22013)), Value(775.0), j_19127, n3_19115}; call(G.hash_226, undefined, t34080, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t34083), num(({ Value t34082 = add(f2008((((num(j_19127) * G.STEP7_1697) * num(z_19116)) / num(f3_18594->v)), world_18575), Value(14.0)); add(t34082, Value((60.0 * num(g_19129)))); }))); })), z_19116, yh_18606, H0_18603, f3_18594, dz_18586); Jmin(t34084, num(element(B12_18732->v, i_19126))); }); (t34085 - num(element(T5_19124, i_19126))); }); (t34087 * (1.0 - num(({ const Value t34086[] = {g_19129, Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t34086, uint32_t(3)); })))); }))); }))); }); put(U2_19125, Value(t34091), Value(t34090)); t34090; }); });
if (({ Value t34092 = element(U2_19125, i_19126); less(t34092, add(element(T5_19124, i_19126), Value(1.0)), 1); })) {
(void)(any2_19123 = true);
}
}
} }
if (!any2_19123) {
return undefined;
}
(void)({ const Value t34093 = c2_18573->v; invoke(t34093, NM(159), SITE(22014), nullptr, uint32_t(0)); });
{ double i_19131 = 0.0;
for (; less(Value(i_19131), N8_19118, 0); (i_19131 = (i_19131 + 1.0))) {
{
Value x_19132 = add(x02_19119, Value(({ double t34095 = i_19131; (t34095 * num(SP_18674->v)); }))); bool on13_19133 = ({ Value t34096 = element(U2_19125, i_19131); less(t34096, add(element(T5_19124, i_19131), Value(1.5)), 1); }); Value j_19134 = add(i0_19117, Value(i_19131));
if (!truthy(i_19131)) {
{
(void)({ const Value t34097 = c2_18573->v; ({ const Value t34098[] = {x_19132, element(T5_19124, i_19131)}; invoke(t34097, NM(166), SITE(22015), t34098, uint32_t(2)); }); });
continue;
}
}
if ((on13_19133 && ({ Value t34099 = element(U2_19125, (i_19131 - 1.0)); less(t34099, add(element(T5_19124, (i_19131 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t34100 = c2_18573->v; ({ const Value t34101[] = {Value((num(x_19132) - ({ Value t34103 = SP_18674->v; (num(t34103) * (0.3 + (0.4 * num(({ const Value t34102[] = {get(world_18575, NM(106), SITE(22016)), Value(777.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34102, uint32_t(4)); }))))); }))), Value(({ double t34106 = ((num(({ Value t34104 = element(T5_19124, i_19131); add(t34104, element(T5_19124, (i_19131 - 1.0))); })) / 2.0) - 0.7); (t34106 - (2.1 * num(({ const Value t34105[] = {get(world_18575, NM(106), SITE(22017)), Value(776.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34105, uint32_t(4)); })))); }))}; invoke(t34100, NM(165), SITE(22018), t34101, uint32_t(2)); }); });
}
(void)({ const Value t34107 = c2_18573->v; ({ const Value t34108[] = {x_19132, Value(({ Value t34110 = element(T5_19124, i_19131); (num(t34110) - (on13_19133 ? (0.7 * num(({ const Value t34109[] = {get(world_18575, NM(106), SITE(22019)), Value(778.0), j_19134, n3_19115}; call(G.hash_226, undefined, t34109, uint32_t(4)); }))) : 0.0)); }))}; invoke(t34107, NM(165), SITE(22020), t34108, uint32_t(2)); }); });
}
} }
{ double i_19135 = (num(N8_19118) - 1.0);
for (; (i_19135 >= 0.0); (i_19135 = (i_19135 - 1.0))) {
(void)({ const Value t34112 = c2_18573->v; ({ const Value t34113[] = {add(x02_19119, Value(({ double t34114 = i_19135; (t34114 * num(SP_18674->v)); }))), element(U2_19125, i_19135)}; invoke(t34112, NM(165), SITE(22021), t34113, uint32_t(2)); }); });
} }
(void)({ const Value t34115 = c2_18573->v; invoke(t34115, NM(164), SITE(22022), nullptr, uint32_t(0)); });
(void)({ Value t34120 = c2_18573->v; ({ const Value t34119 = ({ const Value t34116[] = {f2236(z_19116, f2232(({ const Value t34117 = L3_18630->v; ({ const Value t34118[] = {col_19122}; invoke(t34117, NM(267), SITE(22023), t34118, uint32_t(1)); }); }), Value(0.5), snowy7_18661, white2_18624), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), Value(0.9)}; call(G.css2_1628, undefined, t34116, uint32_t(2)); }); set(t34120, NM(25), t34119, SITE(22024)); t34119; }); });
(void)({ const Value t34121 = c2_18573->v; invoke(t34121, NM(161), SITE(22025), nullptr, uint32_t(0)); });
return undefined;
}
// function 58477
Value w2179(const Call& c) { (void)c;   Box* o_20408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20409 = c.fn->held_()[1]; const Value H6_20410 = c.fn->held_()[2]; const Value beam2_20411 = c.fn->held_()[3]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18575 = c.fn->held_()[6]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_18574 = c.fn->held_()[32]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2180(o_20408->v, z_20409, H6_20410, beam2_20411, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, c2_18573, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
// function 58643
Value w2198(const Call& c) { Globals& G = *now_; (void)c;   Box* X_20492 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_20501 = c[0]; 
return Value(((((equal(get(i_20501, NM(56), SITE(24320)), TX(47)) || equal(get(i_20501, NM(56), SITE(24321)), TX(56))) && ({ Value t38036 = X_20492->v; less(t38036, Value((num(get(i_20501, NM(77), SITE(24322))) - 5.0)), 1); })) && ({ Value t38037 = X_20492->v; less(t38037, add(get(i_20501, NM(75), SITE(24323)), Value(5.0)), 0); })) || (equal(get(i_20501, NM(56), SITE(24324)), TX(40)) && ({ double t38039 = std::fabs(({ Value t38038 = X_20492->v; (num(t38038) - num(get(i_20501, NM(77), SITE(24325)))); })); less(Value(t38039), add(get(G.STOP_674, NM(100), SITE(24326)), Value(8.0)), 0); }))));
}
// rimFrom 55558
Value f2280(Value wet7_20908, double N8_20909, Value edge6_20910, Value RIM3_18735) { Globals& G = *now_; 
double P15_20911 = 70.0; double E2_20912 = (N8_20909 + P15_20911); Value G16_20913 = ({ const Value t38808 = G.drawRoad_6189; Value t38807 = get(t38808, NM(303), SITE(24769)); if (!truthy(t38807)) { t38807 = ({ const Value t38809[] = {Value(900.0)}; construct(global(NM(510), SITE(24771)), t38809, uint32_t(1)); }); set(t38808, NM(303), t38807, SITE(24770)); } t38807; });
{ double i_20915 = (-P15_20911);
for (; (i_20915 < E2_20912); (i_20915 = (i_20915 + 1.0))) {
{
if (truthy(({ const Value t38811[] = {Value(i_20915)}; call(wet7_20908, undefined, t38811, uint32_t(1)); }))) {
{
(void)({ const double t38812 = (-1.0); put(G16_20913, Value((i_20915 + P15_20911)), Value(t38812)); t38812; });
continue;
}
}
double q2_20916 = i_20915;
while ((((q2_20916 + 1.0) < E2_20912) && !truthy(({ const Value t38813[] = {Value((q2_20916 + 1.0))}; call(wet7_20908, undefined, t38813, uint32_t(1)); })))) {
(q2_20916 = (q2_20916 + 1.0));
}
double wide4_20917 = ({ double t38818 = ({ double t38816 = ({ double t38814 = q2_20916; (t38814 - i_20915); }); (t38816 + ((i_20915 > (-P15_20911)) ? (1.0 - num(({ const Value t38815[] = {Value((i_20915 - 1.0)), Value((-1.0))}; call(edge6_20910, undefined, t38815, uint32_t(2)); }))) : 9.0)); }); (t38818 + ((q2_20916 < (E2_20912 - 1.0)) ? (1.0 - num(({ const Value t38817[] = {Value((q2_20916 + 1.0)), Value(1.0)}; call(edge6_20910, undefined, t38817, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t38819 = G16_20913; ({ const Value t38820[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_20917 / 8.0))))), Value((i_20915 + P15_20911)), Value(((q2_20916 + P15_20911) + 1.0))}; invoke(t38819, NM(161), SITE(24772), t38820, uint32_t(3)); }); });
(void)(i_20915 = q2_20916);
}
} }
Value d_20914 = Value(1000000000.0);
{ double i_20918 = (-P15_20911);
for (; (i_20918 < N8_20909); (i_20918 = (i_20918 + 1.0))) {
{
Value g_20919 = element(G16_20913, (i_20918 + P15_20911));
(void)(d_20914 = (less(g_20919, Value(0.0), 3) ? Value(Jmin(num(add(d_20914, Value(1.0))), num(g_20919))) : ({ Value t38823 = d_20914; add(t38823, (((i_20918 > (-P15_20911)) && less(element(G16_20913, ((i_20918 + P15_20911) - 1.0)), Value(0.0), 3)) ? ({ const Value t38822[] = {Value(i_20918), Value(1.0)}; call(edge6_20910, undefined, t38822, uint32_t(2)); }) : Value(1.0))); })));
if ((i_20918 >= 0.0)) {
(void)({ double t38825 = i_20918; ({ const Value t38824 = d_20914; put(RIM3_18735, Value(t38825), t38824); t38824; }); });
}
}
} }
(void)(d_20914 = Value(1000000000.0));
{ double i_20920 = (E2_20912 - 1.0);
for (; (i_20920 >= 0.0); (i_20920 = (i_20920 - 1.0))) {
{
Value g_20921 = element(G16_20913, (i_20920 + P15_20911));
(void)(d_20914 = (less(g_20921, Value(0.0), 3) ? Value(Jmin(num(add(d_20914, Value(1.0))), num(g_20921))) : ({ Value t38828 = d_20914; add(t38828, (((i_20920 < (E2_20912 - 1.0)) && less(element(G16_20913, ((i_20920 + P15_20911) + 1.0)), Value(0.0), 3)) ? ({ const Value t38827[] = {Value(i_20920), Value((-1.0))}; call(edge6_20910, undefined, t38827, uint32_t(2)); }) : Value(1.0))); })));
if (((i_20920 < N8_20909) && ({ Value t38829 = d_20914; less(t38829, element(RIM3_18735, i_20920), 0); }))) {
(void)({ double t38831 = i_20920; ({ const Value t38830 = d_20914; put(RIM3_18735, Value(t38831), t38830); t38830; }); });
}
}
} }
return undefined;
}
// function 63966
Value w2456(const Call& c) { Globals& G = *now_; (void)c;   const Value w_21979 = c.fn->held_()[0]; const double bare6_21976 = num(c.fn->held_()[1]);  Value v_21980 = c[0]; Value i_21981 = c[1]; 
return ({ const Value t40779[] = {v_21980, element(w_21979, i_21981), Value(bare6_21976)}; call(G.mix3_223, undefined, t40779, uint32_t(3)); });
}
// function 69096
Value w2560(const Call& c) { (void)c;   const double a2_22706 = num(c.fn->held_()[0]); const double w_22707 = num(c.fn->held_()[1]); const double h4_22708 = num(c.fn->held_()[2]);  Value u_22725 = c[0]; 
return listed({Value((a2_22706 + (w_22707 * num(u_22725)))), Value(((h4_22708 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_22725) * M_PI) * 3.0))))))});
}
// function 69120
Value w2565(const Call& c) { (void)c;     Value a2_22752 = c[0]; Value b_22753 = c[1]; 
return Value(({ Value t42435 = lengthOf(b_22753, SITE(27053)); (num(t42435) - num(lengthOf(a2_22752, SITE(27054)))); }));
}
// put6 73313
Value f2727(Value key7_23910, Value p_23911, Value G16_23890) { 
Value l_23912 = ({ const Value t44779 = G16_23890; ({ const Value t44780[] = {key7_23910}; invoke(t44779, NM(176), SITE(28553), t44780, uint32_t(1)); }); });
if (!truthy(l_23912)) {
(void)({ const Value t44781 = G16_23890; ({ const Value t44782[] = {key7_23910, (l_23912 = Value(array()))}; invoke(t44781, NM(179), SITE(28554), t44782, uint32_t(2)); }); });
}
(void)({ const Value t44783 = l_23912; ({ const Value t44784[] = {p_23911}; invoke(t44783, NM(2), SITE(28555), t44784, uint32_t(1)); }); });
return undefined;
}
// mat5 75565
Value f2788(Value q2_24499, Value css12_24495, Value mixc16_24494, Value tone3_24493, Value z_24477, Value L3_24492) { 
return ({ const Value t46086[] = {({ const Value t46087[] = {({ const Value t46088[] = {z_24477, ({ const Value t46089 = L3_24492; ({ const Value t46090[] = {q2_24499}; invoke(t46089, NM(267), SITE(29313), t46090, uint32_t(1)); }); })}; call(tone3_24493, undefined, t46088, uint32_t(2)); }), get(L3_24492, NM(78), SITE(29314)), Value((0.14 + (0.3 * (1.0 - num(get(L3_24492, NM(263), SITE(29315)))))))}; call(mixc16_24494, undefined, t46087, uint32_t(3)); })}; call(css12_24495, undefined, t46086, uint32_t(1)); });
}
Value w2788(const Call& c) { (void)c; const Value css12_24495 = c.fn->held_()[0]; const Value mixc16_24494 = c.fn->held_()[1]; const Value tone3_24493 = c.fn->held_()[2]; const Value z_24477 = c.fn->held_()[3]; const Value L3_24492 = c.fn->held_()[4]; return Value(f2788(c[0], css12_24495, mixc16_24494, tone3_24493, z_24477, L3_24492)); }
// mat5 77480
Value f2857(Value q2_25143, Value K_25130, Value z_25138) { 
return ({ const Value t47389 = K_25130; ({ const Value t47390[] = {({ const Value t47391 = K_25130; ({ const Value t47392[] = {({ const Value t47393 = K_25130; ({ const Value t47394[] = {z_25138, ({ const Value t47395 = get(K_25130, NM(171), SITE(30016)); ({ const Value t47396[] = {q2_25143}; invoke(t47395, NM(267), SITE(30017), t47396, uint32_t(1)); }); })}; invoke(t47393, NM(284), SITE(30018), t47394, uint32_t(2)); }); }), get(get(K_25130, NM(171), SITE(30019)), NM(78), SITE(30020)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25130, NM(171), SITE(30021)), NM(263), SITE(30022)))))))}; invoke(t47391, NM(234), SITE(30023), t47392, uint32_t(3)); }); })}; invoke(t47389, NM(233), SITE(30024), t47390, uint32_t(1)); }); });
}
Value w2857(const Call& c) { (void)c; const Value K_25130 = c.fn->held_()[0]; const Value z_25138 = c.fn->held_()[1]; return Value(f2857(c[0], K_25130, z_25138)); }
// r 83885
Value f2949(double e_25984, Value world_25964, Value n3_25955, Box* i_25978) { Globals& G = *now_; 
return ({ const Value t49171[] = {get(world_25964, NM(106), SITE(31028)), Value(((1750.0 + e_25984) + (num(n3_25955) * 7.0))), i_25978->v}; call(G.hash_226, undefined, t49171, uint32_t(3)); });
}
// mover 84284
Value f2980(Value K_26297, Value t_26298) { Globals& G = *now_; 
const Value t49930 = K_26297; needObject(t49930); Value PX_26299 = get(t49930, NM(296), SITE(31342)); Value PY_26300 = get(t49930, NM(297), SITE(31343)); Value f3_26301 = get(t49930, NM(181), SITE(31344)); Value dz_26302 = get(t49930, NM(285), SITE(31345)); Value s2_26303 = get(t49930, NM(77), SITE(31346)); Value box10_26304 = get(t49930, NM(82), SITE(31347)); Value right_26305 = get(t49930, NM(300), SITE(31348)); Value world_26306 = get(t49930, NM(119), SITE(31349)); double z_26307 = 58.0; double m3_26308 = (num(f3_26301) / num(add(Value(z_26307), dz_26302))); Value a2_26309 = add(get(t_26298, NM(77), SITE(31350)), Value(160.0)); double b_26310 = (num(get(t_26298, NM(75), SITE(31351))) - 180.0);
if (((b_26310 - num(a2_26309)) < 200.0)) {
return undefined;
}
Value mat5_26311 = ({ const Value t49931[] = {K_26297}; call(G.near6_2238, undefined, t49931, uint32_t(1)); }); Value con_26313 = ({ const Value t49932[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_26311, undefined, t49932, uint32_t(1)); }); double x02_26314 = Jmax(num(a2_26309), (num(add(s2_26303, Value((({ Value t49934 = get(box10_26304, NM(7), SITE(31352)); (num(t49934) - num(({ const Value t49933[] = {s2_26303, Value(z_26307)}; call(PX_26299, undefined, t49933, uint32_t(2)); }))); }) / m3_26308)))) - 10.0)); double x12_26315 = Jmin(b_26310, num(add(add(s2_26303, Value(((num(right_26305) - num(({ const Value t49935[] = {s2_26303, Value(z_26307)}; call(PX_26299, undefined, t49935, uint32_t(2)); }))) / m3_26308))), Value(10.0))));
if ((x12_26315 <= x02_26314)) {
return undefined;
}
(void)({ const double t49936 = 0.9; set(get(K_26297, NM(128), SITE(31353)), NM(162), Value(t49936), SITE(31354)); t49936; });
{ double i_26320 = std::ceil(((x02_26314 - 4.0) / 27.0));
for (; ((i_26320 * 27.0) < (x12_26315 + 4.0)); (i_26320 = (i_26320 + 1.0))) {
{
double X_26321 = (i_26320 * 27.0);
if (((less(Value(X_26321), a2_26309, 0) || (X_26321 > b_26310)) || !truthy(({ const Value t49938 = K_26297; ({ const Value t49939[] = {Value(X_26321), Value(6.0)}; invoke(t49938, NM(305), SITE(31355), t49939, uint32_t(2)); }); })))) {
continue;
}
Value P14_26322 = ({ const Value t49940[] = {K_26297, ({ const Value t49941[] = {Value(X_26321), Value(z_26307)}; call(PX_26299, undefined, t49941, uint32_t(2)); }), f2981(Value(X_26321), PY_26300, world_26306, z_26307), Value(m3_26308), ({ const Value t49942 = K_26297; ({ const Value t49943[] = {get(K_26297, NM(48), SITE(31356)), Value(0.7)}; invoke(t49942, NM(233), SITE(31357), t49943, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t49940, uint32_t(5)); });
(void)({ const Value t49944 = P14_26322; ({ const Value t49945[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2579 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2579 - 0.2))}), listed({Value(1.3), Value((G.LINE_2579 - 0.2))}), listed({Value(0.45), Value((G.LINE_2579 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_26313}; invoke(t49944, NM(245), SITE(31358), t49945, uint32_t(2)); }); });
(void)({ const Value t49946 = P14_26322; ({ const Value t49947[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2579 - 1.2))}), listed({Value(0.45), Value((G.LINE_2579 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49948[] = {K_26297, Value(0.13)}; call(G.dark2_2545, undefined, t49948, uint32_t(2)); }), Value(false)}; invoke(t49946, NM(245), SITE(31359), t49947, uint32_t(3)); }); });
}
} }
Value go4_26316 = ({ const Value t49949 = K_26297; ({ const Value t49950[] = {Value(x02_26314), Value(x12_26315), Value(12.0)}; invoke(t49949, NM(366), SITE(31360), t49950, uint32_t(3)); }); }); const Value t49951 = K_26297; needObject(t49951); Value c2_26317 = get(t49951, NM(128), SITE(31361));
for (Walk t49952(listed({Value(0.0), Value(1.0)})); t49952.next();) { Value k_26330 = t49952.now();
{
double L__26331 = ((b_26310 - num(a2_26309)) - 60.0); double u_26332 = Jmod(({ double t49954 = ({ double t49953 = (num(get(K_26297, NM(123), SITE(31362))) * 9.0); (t49953 + (Jmod(num(get(t_26298, NM(77), SITE(31363))), 97.0) * 7.0)); }); (t49954 + (num(k_26330) * L__26331)); }), (2.0 * L__26331)); Value on13_26333 = ({ const Value t49955[] = {Value(((Jmin(u_26332, ((2.0 * L__26331) - u_26332)) > L__26331) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t49955, uint32_t(3)); }); Value X_26334 = add(add(a2_26309, Value(30.0)), Value(((u_26332 < L__26331) ? u_26332 : (-1000000.0)))); Value ends4_26335 = ({ const Value t49956[] = {Value(({ double t49957 = ((num(X_26334) - num(a2_26309)) - 30.0); Jmin(t49957, ((b_26310 - 30.0) - num(X_26334))); })), Value(0.0), Value(60.0)}; call(G.ease_225, undefined, t49956, uint32_t(3)); });
if (((u_26332 > L__26331) || less(ends4_26335, Value(0.0), 2))) {
continue;
}
Value g_26336 = get(c2_26317, NM(45), SITE(31364));
(void)({ const double t49958 = ((num(g_26336) * num(ends4_26335)) * num(on13_26333)); set(c2_26317, NM(45), Value(t49958), SITE(31365)); t49958; });
for (Walk t49959(listed({Value((-6.1)), Value(6.1)})); t49959.next();) { Value d_26337 = t49959.now();
{
Value P14_26338 = ({ const Value t49960[] = {K_26297, ({ const Value t49961[] = {add(X_26334, d_26337), Value(z_26307)}; call(PX_26299, undefined, t49961, uint32_t(2)); }), f2981(add(X_26334, d_26337), PY_26300, world_26306, z_26307), Value(m3_26308), ({ const Value t49962 = K_26297; ({ const Value t49963[] = {get(K_26297, NM(48), SITE(31366)), Value(0.7)}; invoke(t49962, NM(233), SITE(31367), t49963, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t49960, uint32_t(5)); });
(void)({ const Value t49964 = P14_26338; ({ const Value t49965[] = {listed({listed({Value((-5.8)), Value((G.LINE_2579 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2579 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2579 + 3.5)), Value((-5.0)), Value((G.LINE_2579 + 3.5))}), listed({Value(5.0), Value((G.LINE_2579 + 3.5))}), listed({Value(5.6), Value((G.LINE_2579 + 3.5)), Value(5.8), Value((G.LINE_2579 + 2.9))}), listed({Value(5.8), Value((G.LINE_2579 + 0.3))})}), ({ const Value t49966[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_26311, undefined, t49966, uint32_t(1)); })}; invoke(t49964, NM(481), SITE(31368), t49965, uint32_t(2)); }); });
(void)({ const Value t49967 = P14_26338; ({ const Value t49968[] = {Value((-5.4)), Value((G.LINE_2579 + 1.4)), Value(10.8), Value(1.4), ({ const Value t49969 = K_26297; ({ const Value t49970[] = {({ const Value t49971 = K_26297; ({ const Value t49972[] = {({ const Value t49973 = get(K_26297, NM(171), SITE(31369)); ({ const Value t49974[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t49973, NM(267), SITE(31370), t49974, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_26297, NM(171), SITE(31371)), NM(203), SITE(31372)))))}; invoke(t49971, NM(234), SITE(31373), t49972, uint32_t(3)); }); })}; invoke(t49969, NM(233), SITE(31374), t49970, uint32_t(1)); }); })}; invoke(t49967, NM(82), SITE(31375), t49968, uint32_t(5)); }); });
(void)({ const Value t49975 = P14_26338; ({ const Value t49976[] = {Value((-5.8)), Value((G.LINE_2579 + 0.6)), Value(11.6), Value(0.35), ({ const Value t49977[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_26330)}; call(mat5_26311, undefined, t49977, uint32_t(1)); }), Value(false)}; invoke(t49975, NM(82), SITE(31376), t49976, uint32_t(6)); }); });
{ double e_26339 = 0.0;
for (; (e_26339 < 4.0); (e_26339 = (e_26339 + 1.0))) {
if (less(({ const Value t49979[] = {Value(double(i32(num(get(t_26298, NM(77), SITE(31377)))) | i32(0.0))), k_26330, add(Value(e_26339), d_26337)}; call(G.hash_226, undefined, t49979, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t49980[] = {K_26297, P14_26338, Value(((-4.0) + (e_26339 * 2.5))), Value((G.LINE_2579 + 1.3)), ({ const Value t49981[] = {({ Value t49983 = G.SHADE_2475; element(t49983, Jmod(({ double t49982 = e_26339; (t49982 + (num(k_26330) * 2.0)); }), 6.0)); })}; call(mat5_26311, undefined, t49981, uint32_t(1)); }), ({ const Value t49984[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26311, undefined, t49984, uint32_t(1)); }), Value(true)}; call(G.body_2553, undefined, t49980, uint32_t(7)); });
}
} }
(void)({ const Value t49985 = P14_26338; ({ const Value t49986[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2579 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2579 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2579 + 0.5))}), listed({Value(1.8), Value((G.LINE_2579 + 3.3))})})}), ({ const Value t49987[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_26311, undefined, t49987, uint32_t(1)); }), Value(1.4)}; invoke(t49985, NM(246), SITE(31378), t49986, uint32_t(3)); }); });
}
}
(void)({ const Value t49988 = g_26336; set(c2_26317, NM(45), t49988, SITE(31379)); t49988; });
}
}
(void)({ double t49989 = (G.LINE_2579 - 0.3); f2982(t49989, (G.LINE_2579 + 0.5), con_26313, Value(1.0), c2_26317, go4_26316, PX_26299, z_26307, m3_26308, K_26297, PY_26300, world_26306); });
(void)({ double t49991 = (G.LINE_2579 - 0.3); double t49992 = (G.LINE_2579 - 0.05); f2982(t49991, t49992, ({ const Value t49990[] = {K_26297, Value(0.16)}; call(G.dark2_2545, undefined, t49990, uint32_t(2)); }), undefined, c2_26317, go4_26316, PX_26299, z_26307, m3_26308, K_26297, PY_26300, world_26306); });
return undefined;
}
// r 89231
Value f3077(Value n3_27075, Value Q2_27054, double key7_27059, Box* i_27066) { Globals& G = *now_; 
return ({ const Value t51725[] = {add(get(Q2_27054, NM(106), SITE(32590)), Value(key7_27059)), add(Value(7320.0), n3_27075), i_27066->v}; call(G.hash_226, undefined, t51725, uint32_t(3)); });
}
Value w3077(const Call& c) { (void)c; const Value Q2_27054 = c.fn->held_()[0]; const double key7_27059 = num(c.fn->held_()[1]); Box* i_27066 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3077(c[0], Q2_27054, key7_27059, i_27066)); }
// function 89484
Value w3100(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27115 = c.fn->held_()[0]; const Value thing2_27125 = c.fn->held_()[1]; const double X_27201 = num(c.fn->held_()[2]); const double z_27203 = num(c.fn->held_()[3]); const double sd_27204 = num(c.fn->held_()[4]); const Value seen2_27123 = c.fn->held_()[5]; const Value K_27113 = c.fn->held_()[6]; const Value Q2_27114 = c.fn->held_()[7];   
const Value t52084 = listOf(({ const Value t52083 = get(st4_27115, NM(261), SITE(32799)); truthy(t52083) ? t52083 : listed({Value(4.0), Value(7.0)}); })); Value a2_27209 = element(t52084, 0.0); Value b_27210 = element(t52084, 1.0);
(void)({ Value t52085 = add(a2_27209, Value(Jmod(sd_27204, ((num(b_27210) - num(a2_27209)) + 1.0)))); Value t52086 = add(add(a2_27209, Value(2.0)), Value(Jmod(sd_27204, 5.0))); f3088(TX(256), Value(X_27201), Value(z_27203), t52085, t52086, Value(sd_27204), get(G.TOWER2_2700, NM(261), SITE(32800)), seen2_27123, K_27113, Q2_27114); });
return undefined;
}
// litAt 89826
Value f3153(double u_27455, Value mixc16_27437, Value day17_27444) { 
return ({ const Value t52809[] = {({ const Value t52810[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_27455)}; call(mixc16_27437, undefined, t52810, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_27444))))}; call(mixc16_27437, undefined, t52809, uint32_t(3)); });
}
// comet 90727
Value f3251(Value c2_28069, double w_28070) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_28071 = ({ const Value t54158 = G.tails_2797; ({ const Value t54159[] = {TX(1597)}; invoke(t54158, NM(176), SITE(34065), t54159, uint32_t(1)); }); });
if (!truthy(el2_28071)) {
{
(void)(el2_28071 = ({ const Value t54160 = global(NM(5), SITE(34066)); ({ const Value t54161[] = {TX(18)}; invoke(t54160, NM(39), SITE(34067), t54161, uint32_t(1)); }); }));
(void)({ const double t54162 = 300.0; set(el2_28071, NM(27), Value(t54162), SITE(34068)); t54162; });
(void)({ const double t54163 = 110.0; set(el2_28071, NM(40), Value(t54163), SITE(34069)); t54163; });
Value g_28073 = ({ const Value t54164 = el2_28071; ({ const Value t54165[] = {TX(19)}; invoke(t54164, NM(41), SITE(34070), t54165, uint32_t(1)); }); });
Value im_28074 = ({ Value t54167; t54167 = ({ const Value t54168 = g_28073; if (t54168.none()) goto L54166; const Value t54169 = get(t54168, NM(628), SITE(34071)); if (t54169.none()) goto L54166; ({ const Value t54170[] = {Value(300.0), Value(110.0)}; call(t54169, t54168, t54170, uint32_t(2)); }); }); L54166: t54167; });
if (!truthy(({ Value t54172; t54172 = ({ const Value t54173 = im_28074; if (t54173.none()) goto L54171; get(t54173, NM(629), SITE(34072)); }); L54171: t54172; }))) {
return undefined;
}
{ double j_28075 = 0.0;
for (; (j_28075 < 110.0); (j_28075 = (j_28075 + 1.0))) {
{ double i_28076 = 0.0;
for (; (i_28076 < 300.0); (i_28076 = (i_28076 + 1.0))) {
{
double u_28077 = ((i_28076 - 14.0) / 286.0); double v_28078 = (j_28075 - 55.0); double o_28079 = (({ double t54176 = (j_28075 * 300.0); (t54176 + i_28076); }) * 4.0);
Box* R3_28080 = box(Value(0.0)); Box* G16_28081 = box(Value(0.0)); Box* B12_28082 = box(Value(0.0));

if ((u_28077 > 0.0)) {
{
(void)f3252(((-6.0) * u_28077), (1.3 + (8.0 * u_28077)), (0.75 * Jpow((1.0 - u_28077), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_28078, u_28077, R3_28080, G16_28081, B12_28082);
(void)f3252(((9.0 * u_28077) + ((24.0 * u_28077) * u_28077)), (1.8 + (21.0 * u_28077)), (0.62 * Jpow((1.0 - u_28077), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_28078, u_28077, R3_28080, G16_28081, B12_28082);
}
}
double r_28084 = Jhypot((i_28076 - 14.0), v_28078);
double h5_28085 = ((1.25 * std::exp((-Jpow((r_28084 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_28084) / 7.0))) * Jmax(0.0, (1.0 - (r_28084 / 14.0)))));
(void)(R3_28080->v = add(R3_28080->v, Value((236.0 * h5_28085))));
(void)(G16_28081->v = add(G16_28081->v, Value((248.0 * h5_28085))));
(void)(B12_28082->v = add(B12_28082->v, Value((255.0 * h5_28085))));
double a2_28086 = Jmin(1.0, (({ Value t54177 = R3_28080->v; Value t54178 = G16_28081->v; Jmax(Jmax(num(t54177), num(t54178)), num(B12_28082->v)); }) / 255.0));
(void)({ Value t54180 = get(im_28074, NM(629), SITE(34073)); ({ const double t54179 = (truthy(a2_28086) ? (num(R3_28080->v) / a2_28086) : 0.0); put(t54180, Value(o_28079), Value(t54179)); t54179; }); });
(void)({ Value t54182 = get(im_28074, NM(629), SITE(34074)); ({ const double t54181 = (truthy(a2_28086) ? (num(G16_28081->v) / a2_28086) : 0.0); put(t54182, Value((o_28079 + 1.0)), Value(t54181)); t54181; }); });
(void)({ Value t54184 = get(im_28074, NM(629), SITE(34075)); ({ const double t54183 = (truthy(a2_28086) ? (num(B12_28082->v) / a2_28086) : 0.0); put(t54184, Value((o_28079 + 2.0)), Value(t54183)); t54183; }); });
(void)({ const double t54185 = (255.0 * a2_28086); put(get(im_28074, NM(629), SITE(34076)), Value((o_28079 + 3.0)), Value(t54185)); t54185; });
}
} }
} }
(void)({ const Value t54186 = g_28073; ({ const Value t54187[] = {im_28074, Value(0.0), Value(0.0)}; invoke(t54186, NM(630), SITE(34077), t54187, uint32_t(3)); }); });
(void)({ const Value t54188 = G.tails_2797; ({ const Value t54189[] = {TX(1597), el2_28071}; invoke(t54188, NM(179), SITE(34078), t54189, uint32_t(2)); }); });
}
}
(void)({ const bool t54190 = true; set(c2_28069, NM(1155), Value(t54190), SITE(34079)); t54190; });
double h4_28072 = (w_28070 * 0.5);
(void)({ const Value t54191 = c2_28069; ({ const Value t54192[] = {el2_28071, Value((((-w_28070) * 14.0) / 300.0)), Value((((-h4_28072) * 55.0) / 110.0)), Value(w_28070), Value(((h4_28072 * 0.74) / 0.74))}; invoke(t54191, NM(46), SITE(34080), t54192, uint32_t(5)); }); });
return undefined;
}
// function 91512
Value w3281(const Call& c) { (void)c;   const Value K_28432 = c.fn->held_()[0]; const Value q2_28436 = c.fn->held_()[1]; const Value S37_28437 = c.fn->held_()[2]; Box* k_28438 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3291(K_28432, q2_28436, S37_28437, num(k_28438->v));
}
// function 92863
Value w3340(const Call& c) { (void)c;   const double X_28878 = num(c.fn->held_()[0]);  Value i2_28881 = c[0]; 
return Value((equal(get(i2_28881, NM(56), SITE(35118)), TX(40)) && (std::fabs((X_28878 - num(get(i2_28881, NM(77), SITE(35119))))) < 130.0)));
}
// function 94505
Value w3388(const Call& c) { (void)c;     Value q2_29221 = c[0]; 
return Value((truthy(get(q2_29221, NM(1552), SITE(35585))) ? 1.0 : 0.0));
}
// street5 94823
Value f3416(Value K_29456, double Z6_29457, double G16_29458, Value looks_29459, Value draw4_29460, Value o_29461) { Globals& G = *now_; if (missing(o_29461)) o_29461 = Value(object()); 
const Value t57076 = K_29456; needObject(t57076); Value world_29462 = get(t57076, NM(119), SITE(35823)); Value box10_29463 = get(t57076, NM(82), SITE(35824)); Value right_29464 = get(t57076, NM(300), SITE(35825)); Value PX_29465 = get(t57076, NM(296), SITE(35826)); Value PY_29466 = get(t57076, NM(297), SITE(35827)); Value f3_29467 = get(t57076, NM(181), SITE(35828)); Value dz_29468 = get(t57076, NM(285), SITE(35829)); Value s2_29469 = get(t57076, NM(77), SITE(35830)); Value around_29470 = get(t57076, NM(197), SITE(35831)); Value clearOf_29471 = get(t57076, NM(305), SITE(35832)); Value c2_29472 = get(t57076, NM(128), SITE(35833)); double m3_29473 = (num(f3_29467) / num(add(Value(Z6_29457), dz_29468))); double a2_29474 = (std::floor(((num(s2_29469) - ((({ Value t57078 = ({ const Value t57077[] = {s2_29469, Value(Z6_29457)}; call(PX_29465, undefined, t57077, uint32_t(2)); }); (num(t57078) - num(get(box10_29463, NM(7), SITE(35834)))); }) + 30.0) / m3_29473)) / G16_29458)) - 1.0); double b_29475 = std::ceil((num(add(s2_29469, Value((((num(right_29464) - num(({ const Value t57079[] = {s2_29469, Value(Z6_29457)}; call(PX_29465, undefined, t57079, uint32_t(2)); }))) + 30.0) / m3_29473)))) / G16_29458)); Value ink_29476 = ({ const Value t57080 = K_29456; ({ const Value t57081[] = {get(K_29456, NM(48), SITE(35835)), Value(0.5)}; invoke(t57080, NM(233), SITE(35836), t57081, uint32_t(2)); }); }); Value B12_29477 = get(get(get(K_29456, NM(119), SITE(35837)), NM(78), SITE(35838)), NM(976), SITE(35839)); Value sights8_29478 = ({ const Value t57082 = around_29470; ({ const Value t57083[] = {Value(function(w3417, "", 1, {}, 2))}; invoke(t57082, NM(52), SITE(35840), t57083, uint32_t(1)); }); });
(void)({ const double t57084 = 0.8; set(c2_29472, NM(162), Value(t57084), SITE(35841)); t57084; });
for (Walk t57085(({ const Value t57088 = ({ const Value t57086 = global(NM(154), SITE(35842)); ({ const Value t57087[] = {made(SHAPE(11), {Value(((b_29475 - a2_29474) + 1.0))}), Value(function(w3418, "", 2, {Value(a2_29474)}, 2))}; invoke(t57086, NM(100), SITE(35843), t57087, uint32_t(2)); }); }); ({ const Value t57089[] = {Value(function(w3419, "", 2, {Value(G16_29458), s2_29469}, 2))}; invoke(t57088, NM(67), SITE(35844), t57089, uint32_t(1)); }); })); t57085.next();) { Value i_29484 = t57085.now();
{
double X_29485 = (num(i_29484) * G16_29458); double mid5_29486 = (X_29485 + (G16_29458 / 2.0)); Value l_29487 = ({ const Value t57090[] = {K_29456, Value(mid5_29486)}; call(G.lookAt2_3022, undefined, t57090, uint32_t(2)); });
if (truthy(({ const Value t57103 = ({ const bool t57097 = ((!truthy(l_29487) || !truthy(({ const Value t57091 = looks_29459; ({ const Value t57092[] = {get(l_29487, NM(91), SITE(35845))}; invoke(t57091, NM(277), SITE(35846), t57092, uint32_t(1)); }); }))) || !truthy(({ const Value t57093[] = {Value(mid5_29486), Value(((G16_29458 / 2.0) + 9.0))}; call(clearOf_29471, undefined, t57093, uint32_t(2)); }))); t57097 ? Value(t57097) : ({ const bool t57096 = !truthy(get(o_29461, NM(270), SITE(35847))); !t57096 ? Value(t57096) : ({ const Value t57094 = sights8_29478; ({ const Value t57095[] = {Value(function(w3420, "", 1, {Value(mid5_29486), B12_29477, Value(G16_29458)}, 2))}; invoke(t57094, NM(55), SITE(35848), t57095, uint32_t(1)); }); }); }); }); truthy(t57103) ? t57103 : ({ Value t57099; t57099 = ({ const Value t57100 = o_29461; const Value t57101 = get(t57100, NM(1638), SITE(35849)); if (t57101.none()) goto L57098; ({ const Value t57102[] = {Value(mid5_29486), l_29487}; call(t57101, t57100, t57102, uint32_t(2)); }); }); L57098: t57099; }); }))) {
continue;
}
Value H6_29488 = ((Z6_29457 < 52.0) ? ({ const Value t57104 = world_29462; ({ const Value t57105[] = {Value(mid5_29486)}; invoke(t57104, NM(40), SITE(35850), t57105, uint32_t(1)); }); }) : Value(({ Value t57110 = ({ const Value t57106 = world_29462; ({ const Value t57107[] = {Value(mid5_29486)}; invoke(t57106, NM(40), SITE(35851), t57107, uint32_t(1)); }); }); Jmin(num(t57110), num(add(({ const Value t57108 = get(K_29456, NM(78), SITE(35852)); ({ const Value t57109[] = {Value(mid5_29486), Value(Z6_29457)}; invoke(t57108, NM(53), SITE(35853), t57109, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t57111[] = {K_29456, ({ const Value t57112[] = {K_29456, ({ const Value t57113[] = {Value(X_29485), Value(Z6_29457)}; call(PX_29465, undefined, t57113, uint32_t(2)); }), add(({ const Value t57114[] = {H6_29488, Value(Z6_29457)}; call(PY_29466, undefined, t57114, uint32_t(2)); }), Value(1.0)), Value(m3_29473), ink_29476}; call(G.pen6_2956, undefined, t57112, uint32_t(5)); }), Value(function(w3421, "", 1, {world_29462, Value(Z6_29457), i_29484}, 2)), i_29484, Value(G16_29458), Value(X_29485), l_29487}; call(draw4_29460, undefined, t57111, uint32_t(7)); });
}
}
return undefined;
}
// trails 98078
Value f3631(Value K_31056) { Globals& G = *now_; 
const Value t61450 = K_31056; needObject(t61450); Value c2_31057 = get(t61450, NM(128), SITE(37942)); Value L3_31058 = get(t61450, NM(171), SITE(37943)); Value css12_31059 = get(t61450, NM(233), SITE(37944)); Value PX_31060 = get(t61450, NM(296), SITE(37945)); Value PY_31061 = get(t61450, NM(297), SITE(37946)); Value world_31062 = get(t61450, NM(119), SITE(37947)); Value f3_31063 = get(t61450, NM(181), SITE(37948)); Value dz_31064 = get(t61450, NM(285), SITE(37949)); double n3_31065 = ({ Value t61453 = ({ const Value t61451[] = {K_31056}; call(G.eve3_2965, undefined, t61451, uint32_t(1)); }); (num(t61453) * num(({ const Value t61452[] = {get(K_31056, NM(370), SITE(37950)), Value(0.55), Value(1.7)}; call(G.ease_225, undefined, t61452, uint32_t(3)); }))); });
if (truthy(({ const bool t61454 = (n3_31065 < 0.02); t61454 ? Value(t61454) : get(get(K_31056, NM(120), SITE(37951)), NM(453), SITE(37952)); }))) {
return undefined;
}
Value t_31066 = ({ const Value t61455 = world_31062; ({ const Value t61456[] = {get(K_31056, NM(77), SITE(37953)), Value(function(w3632, "", 1, {}, 2))}; invoke(t61455, NM(302), SITE(37954), t61456, uint32_t(2)); }); });
if (less(t_31066, Value(0.1), 0)) {
return undefined;
}
double len2_31068 = (5.0 + (16.0 * num(({ const Value t61457[] = {Value((num(get(K_31056, NM(370), SITE(37955))) / 2.0))}; call(G.clamp4_222, undefined, t61457, uint32_t(1)); }))));
(void)({ const Value t61458 = c2_31057; invoke(t61458, NM(31), SITE(37956), nullptr, uint32_t(0)); });
(void)({ const Value t61459 = TX(296); set(c2_31057, NM(220), t61459, SITE(37957)); t61459; });
(void)({ const Value t61463 = ({ const Value t61461 = ({ const Value t61460 = get(K_31056, NM(1646), SITE(37958)); truthy(t61460) ? t61460 : Value(array()); }); ({ const Value t61462[] = {Value(0.0), Value(24.0)}; invoke(t61461, NM(211), SITE(37959), t61462, uint32_t(2)); }); }); ({ const Value t61464[] = {Value(function(w3635, "", 2, {Value(n3_31065), t_31066, PX_31060, Value(len2_31068), K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062}, 2))}; invoke(t61463, NM(21), SITE(37960), t61464, uint32_t(1)); }); });
{ double i_31087 = std::floor(((num(get(K_31056, NM(117), SITE(37961))) - 40.0) / 27.0));
for (; ({ double t61466 = i_31087; (t61466 <= (num(add(get(K_31056, NM(118), SITE(37962)), Value(40.0))) / 27.0)); }); (i_31087 = (i_31087 + 1.0))) {
{
Value u_31088 = ({ const Value t61467[] = {get(world_31062, NM(106), SITE(37963)), Value(4821.0), Value(i_31087)}; call(G.hash_226, undefined, t61467, uint32_t(3)); });
if (less(u_31088, Value(0.62), 1)) {
continue;
}
double X_31089 = (num(({ double t61469 = i_31087; add(Value(t61469), ({ const Value t61468[] = {get(world_31062, NM(106), SITE(37964)), Value(4822.0), Value(i_31087)}; call(G.hash_226, undefined, t61468, uint32_t(3)); })); })) * 27.0);
(void)({ Value t61470 = (less(u_31088, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3634(Value(X_31089), 34.4, 0.68, 0.1, t61470, ((0.5 * n3_31065) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
if (less(u_31088, Value(0.3), 0)) {
(void)({ Value t61471 = G.RED15_2949; f3634(Value((X_31089 + 9.0)), 33.9, 0.8, 0.09, t61471, ((0.5 * n3_31065) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
}
}
} }
(void)({ const Value t61472 = c2_31057; invoke(t61472, NM(38), SITE(37965), nullptr, uint32_t(0)); });
return undefined;
}
// r 100991
Value f3669(Value n3_31384, Value e_31385, Value seed2_31370) { Globals& G = *now_; if (missing(e_31385)) e_31385 = Value(0.0); 
return ({ const Value t62020[] = {seed2_31370, n3_31384, e_31385}; call(G.hash_226, undefined, t62020, uint32_t(3)); });
}
// pick7 101083
Value f3683(Value l_31491, Value u_31492) { 
return element(l_31491, double(i32((num(u_31492) * num(lengthOf(l_31491, SITE(38329))))) | i32(0.0)));
}
// F6 101345
Value f3697(Value s2_31654, Value C5_31645, Value sc_31633, Value out10_31635) { 
Value p_31655 = ({ const Value t62442 = C5_31645; ({ const Value t62443[] = {s2_31654}; invoke(t62442, NM(176), SITE(38445), t62443, uint32_t(1)); }); });
if (!truthy(p_31655)) {
(void)({ const Value t62444 = C5_31645; ({ const Value t62445[] = {s2_31654, (p_31655 = ({ const Value t62446 = sc_31633; ({ const Value t62447[] = {s2_31654, out10_31635}; invoke(t62446, NM(173), SITE(38446), t62447, uint32_t(2)); }); }))}; invoke(t62444, NM(179), SITE(38447), t62445, uint32_t(2)); }); });
}
return p_31655;
}
// function 101356
Value w3705(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31674 = c[0]; 
return add(f3700(p2_31674), Value(0.4));
}
// half0 102020
double f3746(Value p_31993) { 
return ((num(({ Value t63298 = get(p_31993, NM(1665), SITE(38855)); add(t63298, get(p_31993, NM(1666), SITE(38856))); })) / 2.0) + 1.0);
}
// function 102190
Value w3762(const Call& c) { (void)c;     Value v_32161 = c[0]; 
return Value((num(v_32161) / 255.0));
}
// box10 102372
Value f3782(double x02_32355, Value x12_32356, double y02_32357, double y12_32358, Value t_32359, Value col_32360, double k_32361, Value F6_32325, Value s2_32328, Value R3_32326, Value H6_32335, Value out10_32330, Value L3_32324) { Globals& G = *now_; if (missing(k_32361)) k_32361 = 1.0; 
Value a2_32362 = ({ const Value t63465[] = {Value((num(s2_32328) - (num(t_32359) / 2.0)))}; call(F6_32325, undefined, t63465, uint32_t(1)); }); Value c2_32363 = ({ const Value t63466[] = {add(s2_32328, Value((num(t_32359) / 2.0)))}; call(F6_32325, undefined, t63466, uint32_t(1)); }); Value a22_32364 = ({ const Value t63467[] = {Value((num(s2_32328) - ((num(t_32359) / 2.0) * k_32361)))}; call(F6_32325, undefined, t63467, uint32_t(1)); }); Value c22_32365 = ({ const Value t63468[] = {add(s2_32328, Value(((num(t_32359) / 2.0) * k_32361)))}; call(F6_32325, undefined, t63468, uint32_t(1)); }); double m3_32366 = (num(add(Value(x02_32355), x12_32356)) / 2.0); double u0_32367 = (m3_32366 + ((x02_32355 - m3_32366) * k_32361)); double u1_32368 = (m3_32366 + ((num(x12_32356) - m3_32366) * k_32361));
(void)({ Value t63470 = f3783(a22_32364, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63471 = f3783(a22_32364, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63472 = f3783(a2_32362, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); Value t63473 = f3783(a2_32362, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63470, t63471, t63472, t63473, ({ const Value t63469[] = {col_32360, Value(0.86)}; call(G.dim5_3281, undefined, t63469, uint32_t(2)); }), L3_32324); });
(void)({ Value t63475 = f3783(c22_32365, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63476 = f3783(c22_32365, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63477 = f3783(c2_32363, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); Value t63478 = f3783(c2_32363, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63475, t63476, t63477, t63478, ({ const Value t63474[] = {col_32360, Value(0.86)}; call(G.dim5_3281, undefined, t63474, uint32_t(2)); }), L3_32324); });
(void)({ Value t63480 = f3783(c22_32365, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63481 = f3783(a22_32364, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63482 = f3783(a2_32362, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); Value t63483 = f3783(c2_32363, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63480, t63481, t63482, t63483, ({ const Value t63479[] = {col_32360, Value(0.98)}; call(G.dim5_3281, undefined, t63479, uint32_t(2)); }), L3_32324); });
(void)({ Value t63485 = f3783(a22_32364, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63486 = f3783(c22_32365, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63487 = f3783(c2_32363, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); Value t63488 = f3783(a2_32362, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63485, t63486, t63487, t63488, ({ const Value t63484[] = {col_32360, Value(0.76)}; call(G.dim5_3281, undefined, t63484, uint32_t(2)); }), L3_32324); });
return undefined;
}
// line8 104731
Value f3835(Value p_32717, double w_32718, double f3_32719, double z_32720, Value out10_32660) { 
return ({ const Value t64083 = out10_32660; ({ const Value t64084[] = {made(SHAPE(581), {p_32717, Value(w_32718), listed({Value(f3_32719), Value(f3_32719), Value(f3_32719)}), Value(z_32720)})}; invoke(t64083, NM(2), SITE(39253), t64084, uint32_t(1)); }); });
}
// oo 104827
double f3852(Value X_32839) { 
return ({ double t64190 = ({ double t64189 = ((-1.85) + (0.17 * std::sin(((num(X_32839) / 4.1) + 1.0)))); (t64189 + (0.08 * std::sin((num(X_32839) / 1.7)))); }); (t64190 + (less(X_32839, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_32839) - 78.0), 2.0)) : 0.0)); });
}
// free4 104936
bool f3867(Value s3_32928, Value w_32923) { 
{ double a2_32929 = (-500.0);
for (; (a2_32929 <= 2100.0); (void)(a2_32929 = (a2_32929 + 260.0))) {
{
Value q2_32930 = ({ const Value t64311 = w_32923; ({ const Value t64312[] = {add(s3_32928, Value(a2_32929)), Value(12.0)}; invoke(t64311, NM(53), SITE(39285), t64312, uint32_t(2)); }); });
if (truthy(({ const Value t64313 = get(q2_32930, NM(453), SITE(39286)); truthy(t64313) ? t64313 : get(q2_32930, NM(485), SITE(39287)); }))) {
return false;
}
}
} }
return true;
}
// function 107164
Value w3932(const Call& c) { (void)c;     Value s2_33454 = c[0]; 
return get(s2_33454, NM(1290), SITE(40071));
}
// function 107294
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value x_33513 = c.fn->held_()[0]; const double d_33514 = num(c.fn->held_()[1]);  Value q2_33515 = c[0]; 
return (less(({ const Value t65542[] = {Value((num(element(q2_33515, 0.0)) - num(x_33513)))}; call(G.abs10_3404, undefined, t65542, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_33515, 0.0), Value(d_33514)), element(q2_33515, 1.0)}) : q2_33515);
}
// function 107684
Value w3999(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_33600->v;
}
// function 107858
Value w4049(const Call& c) { (void)c;   const Value p_34020 = c.fn->held_()[0];  const Value t66379 = listOf(c[0]); Value q2_34021 = element(t66379, 0.0); Value close3_34022 = element(t66379, 2.0); 
return ({ const Value t66381 = ({ const Value t66380 = close3_34022; !truthy(t66380) ? t66380 : get(q2_34021, NM(1215), SITE(40990)); }); !truthy(t66381) ? t66381 : Value((f4044(p_34020, q2_34021) < 0.7)); });
}
// mould 108072
Value f4065(Value i_34158, Value what_34159, Value ground5_34160) { Globals& G = *now_; 
Value c2_34161 = get(i_34158, NM(1729), SITE(41102)); Value H6_34162 = (truthy(ground5_34160) ? ({ Obj* t66551 = object(2); copyInto(t66551, ({ const Value t66552[] = {what_34159}; call(G.hintOf_3442, undefined, t66552, uint32_t(1)); })); t66551->put(NM(364), ground5_34160); Value{t66551}; }) : ({ const Value t66553[] = {what_34159}; call(G.hintOf_3442, undefined, t66553, uint32_t(1)); }));
if (truthy(get(H6_34162, NM(637), SITE(41103)))) {
return null;
}
if (!truthy(get(i_34158, NM(381), SITE(41104)))) {
{
Value f3_34163 = ({ const Value t66557 = get(c2_34161, NM(381), SITE(41105)); truthy(t66557) ? t66557 : ({ const Value t66555 = ({ const Value t66554[] = {what_34159, ground5_34160}; call(G.read3_3441, undefined, t66554, uint32_t(2)); }); ({ const Value t66556[] = {c2_34161}; call(t66555, undefined, t66556, uint32_t(1)); }); }); });
if (!truthy(f3_34163)) {
return null;
}
(void)({ const Value t66559 = ({ const Value t66558 = get(i_34158, NM(422), SITE(41106)); !t66558.none() ? t66558 : Value(9.0); }); set(f3_34163, NM(422), t66559, SITE(41107)); t66559; });
(void)({ const Value t66560 = f3_34163; set(i_34158, NM(381), t66560, SITE(41108)); t66560; });
if (truthy(get(c2_34161, NM(381), SITE(41109)))) {
(void)({ const Value t66561[] = {f3_34163, c2_34161}; call(G.recolour_3440, undefined, t66561, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t66562[] = {get(i_34158, NM(381), SITE(41110)), c2_34161}; call(G.recolour_3440, undefined, t66562, uint32_t(2)); });
if (({ Value t66563 = get(i_34158, NM(422), SITE(41111)); less(t66563, get(get(i_34158, NM(381), SITE(41112)), NM(422), SITE(41113)), 1); })) {
{
(void)({ Value t66567 = get(i_34158, NM(381), SITE(41116)); ({ const Value t66566 = ({ Value t66564 = get(c2_34161, NM(1166), SITE(41114)); Value t66565 = get(i_34158, NM(381), SITE(41115)); f4052(t66564, c2_34161, t66565, G.sheet4_3438, H6_34162); }); set(t66567, NM(1408), t66566, SITE(41117)); t66566; }); });
(void)({ Value t66569 = get(i_34158, NM(381), SITE(41119)); ({ const Value t66568 = get(i_34158, NM(422), SITE(41118)); set(t66569, NM(422), t66568, SITE(41120)); t66568; }); });
}
}
}
}
return get(i_34158, NM(381), SITE(41121));
}
// function 109530
Value w4180(const Call& c) { (void)c;   const double h4_34836 = num(c.fn->held_()[0]); const Value q2_34835 = c.fn->held_()[1]; const Value out10_34764 = c.fn->held_()[2]; const Value cache2_34769 = c.fn->held_()[3]; const Value sc_34762 = c.fn->held_()[4]; const Value S03_34766 = c.fn->held_()[5];  const Value t68034 = listOf(c[0]); Value X_34837 = element(t68034, 0.0); Value o_34838 = element(t68034, 1.0); Value i_34839 = c[1]; 
return f4188(X_34837, o_34838, add(Value(h4_34836), ({ const Value t68038 = ({ Value t68036; t68036 = ({ const Value t68037 = get(q2_34835, NM(8), SITE(42094)); if (t68037.none()) goto L68035; element(t68037, i_34839); }); L68035: t68036; }); truthy(t68038) ? t68038 : Value(0.0); })), out10_34764, cache2_34769, sc_34762, S03_34766);
}
// quad2 109677
Value f4203(double X02_35023, double X12_35024, Value o0_35025, Value o1_35026, double y02_35027, double y12_35028, Value q2_35029, Value d0_35030, Value d1_35031, Value H6_34999, Value mid5_35008, double ca_35006, double sa_35007) { if (missing(d1_35031)) d1_35031 = d0_35030; 
return ({ const Value t68172 = H6_34999; ({ const Value t68173[] = {f4200(X02_35023, o0_35025, y02_35027, d0_35030, mid5_35008, ca_35006, sa_35007), f4200(X02_35023, o1_35026, y02_35027, d0_35030, mid5_35008, ca_35006, sa_35007), f4200(X12_35024, o1_35026, y12_35028, d1_35031, mid5_35008, ca_35006, sa_35007), f4200(X12_35024, o0_35025, y12_35028, d1_35031, mid5_35008, ca_35006, sa_35007), q2_35029, Value(3.0)}; invoke(t68172, NM(1626), SITE(42161), t68173, uint32_t(6)); }); });
}
// function 112885
Value w4352(const Call& c) { (void)c;     Value v_35941 = c[0]; 
return Value((-num(v_35941)));
}
// tone 112967
Value w4363(const Call& c) { (void)c;     Value q2_36016 = c[0]; 
return q2_36016;
}
// uH 113196
Value f4405(Value p_36209, Value xH_36135, double kH_36134, double S37_36106, double yH_36136, double zH_36132, double TT_36108) { 
return listed({Value((num(add(xH_36135, Value((num(element(p_36209, 0.0)) * kH_36134)))) / S37_36106)), Value(((yH_36136 - ((num(element(p_36209, 2.0)) - zH_36132) * kH_36134)) / TT_36108))});
}
Value w4405(const Call& c) { (void)c; const Value xH_36135 = c.fn->held_()[0]; const double kH_36134 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double yH_36136 = num(c.fn->held_()[3]); const double zH_36132 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]); return Value(f4405(c[0], xH_36135, kH_36134, S37_36106, yH_36136, zH_36132, TT_36108)); }
// function 113616
Value w4502(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value v_36728 = c[0]; 
return ({ double t71032 = (-num(element(v_36728, 0.0))); f4421(Value(t71032), element(v_36728, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 113736
Value w4517(const Call& c) { (void)c;   const Value a2_36882 = c.fn->held_()[0];  Value v_36890 = c[0]; Value i_36891 = c[1]; 
return Value((num(v_36890) - num(element(a2_36882, i_36891))));
}
// ustail 116907
Value f4605(Value P14_37311, Value top2_37312, double w_37313) { Globals& G = *now_; if (missing(w_37313)) w_37313 = 124.0; 
(void)({ const Value t71930 = P14_37311; ({ const Value t71931[] = {({ const Value t71932[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37312) - 12.0)), Value(1.0)}; call(G.bx_3628, undefined, t71932, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71930, NM(96), SITE(44279), t71931, uint32_t(2)); }); });
(void)({ const Value t71933 = P14_37311; ({ const Value t71934[] = {({ const Value t71935[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37312) - 12.0)), Value(1.0)}; call(G.bx_3628, undefined, t71935, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71933, NM(1805), SITE(44280), t71934, uint32_t(4)); }); });
(void)({ const Value t71936 = P14_37311; ({ const Value t71937[] = {({ const Value t71938[] = {Value(50.0), Value(50.0), Value(57.0), top2_37312}; call(G.bx_3628, undefined, t71938, uint32_t(4)); }), TX(2532)}; invoke(t71936, NM(96), SITE(44281), t71937, uint32_t(2)); }); });
(void)({ const Value t71939[] = {P14_37311, Value((num(top2_37312) - 14.0)), Value(w_37313), TX(2532)}; call(G.deck3_3712, undefined, t71939, uint32_t(4)); });
Value d_37314 = ({ const Value t71940[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3628, undefined, t71940, uint32_t(5)); });
(void)({ const Value t71941 = P14_37311; ({ const Value t71942[] = {d_37314, TX(2531)}; invoke(t71941, NM(181), SITE(44282), t71942, uint32_t(2)); }); });
(void)({ const Value t71943 = P14_37311; ({ const Value t71944[] = {d_37314, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t71943, NM(236), SITE(44283), t71944, uint32_t(4)); }); });
{ double x_37315 = 0.0;
for (; (x_37315 < 108.0); (void)(x_37315 = (x_37315 + 30.0))) {
{
(void)({ const Value t71946 = P14_37311; ({ const Value t71947[] = {({ const Value t71948[] = {Value(({ double t71949 = x_37315; (t71949 + (truthy(x_37315) ? 0.0 : 1.0)); })), Value(48.4), Value((x_37315 + 15.0)), Value(54.6)}; call(G.bx_3628, undefined, t71948, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t71946, NM(96), SITE(44284), t71947, uint32_t(2)); }); });
(void)({ const Value t71950 = P14_37311; ({ const Value t71951[] = {({ const Value t71952[] = {Value((x_37315 + 15.0)), Value(48.4), Value(Jmin((x_37315 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3628, undefined, t71952, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t71950, NM(96), SITE(44285), t71951, uint32_t(2)); }); });
}
} }
(void)({ const Value t71953 = P14_37311; ({ const Value t71954[] = {({ const Value t71955[] = {Value(62.0), Value((num(top2_37312) - 28.0)), Value(122.0), Value((num(top2_37312) - 12.0)), Value(2.0)}; call(G.bx_3628, undefined, t71955, uint32_t(5)); }), TX(2510)}; invoke(t71953, NM(96), SITE(44286), t71954, uint32_t(2)); }); });
for (Walk t71956(listed({listed({TX(46), Value(112.0)}), listed({TX(1857), Value(94.0)}), listed({TX(2524), Value(76.0)})})); t71956.next();) { const Value t71957 = listOf(t71956.now()); Value k_37316 = element(t71957, 0.0); Value x_37317 = element(t71957, 1.0);
{
(void)({ const Value t71958 = P14_37311; ({ const Value t71959[] = {k_37316, ({ const Value t71960[] = {x_37317, Value((num(top2_37312) - 20.0)), Value(6.0)}; call(G.ov_3629, undefined, t71960, uint32_t(3)); })}; invoke(t71958, NM(257), SITE(44287), t71959, uint32_t(2)); }); });
(void)({ const Value t71961 = P14_37311; ({ const Value t71962[] = {({ const Value t71963[] = {x_37317, Value((num(top2_37312) - 20.0)), Value(6.4)}; call(G.ov_3629, undefined, t71963, uint32_t(3)); }), Value(0.9), TX(1424), Value(0.8)}; invoke(t71961, NM(1805), SITE(44288), t71962, uint32_t(4)); }); });
}
}
for (Walk t71964(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t71964.next();) { Value x_37318 = t71964.now();
(void)({ const Value t71965 = P14_37311; ({ const Value t71966[] = {({ const Value t71967[] = {Value((num(x_37318) - 4.0)), Value((num(top2_37312) - 9.0)), add(x_37318, Value(4.0)), Value((num(top2_37312) - 5.0)), Value(1.0)}; call(G.bx_3628, undefined, t71967, uint32_t(5)); }), TX(45)}; invoke(t71965, NM(181), SITE(44289), t71966, uint32_t(2)); }); });
}
(void)({ const Value t71968 = P14_37311; ({ const Value t71969[] = {Value((-34.0)), Value((num(top2_37312) - 22.0)), Value(30.5), Value(14.0)}; invoke(t71968, NM(573), SITE(44290), t71969, uint32_t(4)); }); });
return undefined;
}
// function 136577
Value w4689(const Call& c) { (void)c;     const Value t73062 = listOf(c[0]); Value x_37818 = element(t73062, 0.0); Value y_37819 = element(t73062, 1.0); Value n3_37820 = c[1]; 
return ({ Value t73068 = add(({ Value t73065 = (truthy(n3_37820) ? TX(1894) : TX(1643)); add(t73065, ({ const Value t73063 = x_37818; ({ const Value t73064[] = {Value(2.0)}; invoke(t73063, NM(174), SITE(44974), t73064, uint32_t(1)); }); })); }), TX(1)); add(t73068, ({ const Value t73066 = y_37819; ({ const Value t73067[] = {Value(2.0)}; invoke(t73066, NM(174), SITE(44975), t73067, uint32_t(1)); }); })); });
}
// studio 142049
Value f4757(Value x_38289, Value i_38290, double X_38291, double Y_38292, double k_38293, Value w_38294, double d_38295, Value opt_38296, Value floor9_38297) { Globals& G = *now_; 
Value a2_38298 = element(G.ART_1315, i_38290); double m3_38299 = (X_38291 + ((num(({ Value t74056 = get(a2_38298, NM(532), SITE(45590)); add(t74056, get(a2_38298, NM(534), SITE(45591))); })) / 2.0) * k_38293)); double L3_38300 = (num(lengthOf(a2_38298, SITE(45592))) * k_38293); double H6_38301 = (num(get(a2_38298, NM(40), SITE(45593))) * k_38293);
(void)({ const Value t74057 = x_38289; invoke(t74057, NM(31), SITE(45594), nullptr, uint32_t(0)); });
(void)({ const Value t74058 = x_38289; invoke(t74058, NM(159), SITE(45595), nullptr, uint32_t(0)); });
(void)({ const Value t74059 = x_38289; ({ const Value t74060[] = {Value(0.0), Value(0.0), w_38294, Value((Y_38292 - 5.0))}; invoke(t74059, NM(214), SITE(45596), t74060, uint32_t(4)); }); });
(void)({ const Value t74061 = x_38289; invoke(t74061, NM(290), SITE(45597), nullptr, uint32_t(0)); });
(void)f4758(m3_38299, (Y_38292 - (H6_38301 * 0.62)), (L3_38300 * 0.74), (H6_38301 * 1.25), listed({listed({Value(0.0), TX(2712)}), listed({Value(0.45), TX(2713)}), listed({Value(1.0), TX(2714)})}), x_38289);
(void)({ const Value t74062 = x_38289; invoke(t74062, NM(38), SITE(45598), nullptr, uint32_t(0)); });
(void)({ const Value t74063 = x_38289; invoke(t74063, NM(31), SITE(45599), nullptr, uint32_t(0)); });
(void)({ const Value t74064 = x_38289; invoke(t74064, NM(159), SITE(45600), nullptr, uint32_t(0)); });
(void)({ const Value t74065 = x_38289; ({ const Value t74066[] = {Value(0.0), Value((Y_38292 - 5.0)), w_38294, add(floor9_38297, Value(5.0))}; invoke(t74065, NM(214), SITE(45601), t74066, uint32_t(4)); }); });
(void)({ const Value t74067 = x_38289; invoke(t74067, NM(290), SITE(45602), nullptr, uint32_t(0)); });
(void)({ double t74068 = (num(floor9_38297) * 1.05); f4758(m3_38299, (Y_38292 - 5.0), (L3_38300 * 0.72), t74068, listed({listed({Value(0.0), TX(2715)}), listed({Value(0.5), TX(2716)}), listed({Value(1.0), TX(2714)})}), x_38289); });
(void)({ const Value t74069 = x_38289; invoke(t74069, NM(38), SITE(45603), nullptr, uint32_t(0)); });
Value c2_38303 = ({ const Value t74070 = global(NM(5), SITE(45604)); ({ const Value t74071[] = {TX(18)}; invoke(t74070, NM(39), SITE(45605), t74071, uint32_t(1)); }); });
(void)({ const double t74072 = Jround((num(w_38294) * d_38295)); set(c2_38303, NM(27), Value(t74072), SITE(45606)); t74072; });
(void)({ const double t74073 = Jround((num(floor9_38297) * d_38295)); set(c2_38303, NM(40), Value(t74073), SITE(45607)); t74073; });
Value r_38304 = ({ const Value t74074 = c2_38303; ({ const Value t74075[] = {TX(19)}; invoke(t74074, NM(41), SITE(45608), t74075, uint32_t(1)); }); });
(void)({ const Value t74076 = r_38304; ({ const Value t74077[] = {Value(d_38295), Value(d_38295)}; invoke(t74076, NM(155), SITE(45609), t74077, uint32_t(2)); }); });
(void)({ const Value t74078 = r_38304; invoke(t74078, NM(31), SITE(45610), nullptr, uint32_t(0)); });
(void)({ const Value t74079 = r_38304; ({ const Value t74080[] = {Value(1.0), Value((-1.0))}; invoke(t74079, NM(155), SITE(45611), t74080, uint32_t(2)); }); });
(void)f1633(r_38304, i_38290, Value(X_38291), Value(0.0), Value(k_38293), opt_38296);
(void)({ const Value t74081 = r_38304; invoke(t74081, NM(38), SITE(45612), nullptr, uint32_t(0)); });
(void)({ const Value t74082 = TX(1869); set(r_38304, NM(220), t74082, SITE(45613)); t74082; });
Value g_38305 = ({ const Value t74083 = r_38304; ({ const Value t74084[] = {Value(0.0), Value(0.0), Value(0.0), floor9_38297}; invoke(t74083, NM(265), SITE(45614), t74084, uint32_t(4)); }); });
(void)({ const Value t74085 = g_38305; ({ const Value t74086[] = {Value(0.0), TX(2717)}; invoke(t74085, NM(43), SITE(45615), t74086, uint32_t(2)); }); });
(void)({ const Value t74087 = g_38305; ({ const Value t74088[] = {Value(0.45), TX(2718)}; invoke(t74087, NM(43), SITE(45616), t74088, uint32_t(2)); }); });
(void)({ const Value t74089 = g_38305; ({ const Value t74090[] = {Value(0.85), TX(1443)}; invoke(t74089, NM(43), SITE(45617), t74090, uint32_t(2)); }); });
(void)({ const Value t74091 = g_38305; set(r_38304, NM(25), t74091, SITE(45618)); t74091; });
(void)({ const Value t74092 = r_38304; ({ const Value t74093[] = {Value(0.0), Value(0.0), w_38294, floor9_38297}; invoke(t74092, NM(44), SITE(45619), t74093, uint32_t(4)); }); });
(void)({ const Value t74094 = x_38289; ({ const Value t74095[] = {c2_38303, Value(0.0), Value(Y_38292), w_38294, floor9_38297}; invoke(t74094, NM(46), SITE(45620), t74095, uint32_t(5)); }); });
(void)f4758(m3_38299, (Y_38292 + 0.5), (L3_38300 * 0.52), Jmax(3.0, (k_38293 * 0.1)), listed({listed({Value(0.0), TX(2719)}), listed({Value(0.75), TX(1496)}), listed({Value(1.0), TX(1443)})}), x_38289);
for (Walk t74096(get(a2_38298, NM(583), SITE(45621))); t74096.next();) { Value q2_38314 = t74096.now();
(void)({ double t74097 = (X_38291 + (num(get(q2_38314, NM(7), SITE(45622))) * k_38293)); double t74098 = ((num(get(q2_38314, NM(126), SITE(45623))) * k_38293) * 0.7); f4758(t74097, (Y_38292 + 0.5), t74098, 2.6, listed({listed({Value(0.0), TX(2720)}), listed({Value(1.0), TX(1443)})}), x_38289); });
}
return undefined;
}
// engine 151148
Value w4883(const Call& c) { (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_38573 = c.fn->held_()[4]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_38580 = c.fn->held_()[13]; Box* pick7_38582 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_38864 = c[0]; Value id_38865 = c[1]; Value k_38866 = c[2]; Value from3_38867 = c[3]; 
(void)({ const Value t75177[] = {s2_38864}; call(free4_38603, undefined, t75177, uint32_t(1)); });
Value c2_38868 = ({ const Value t75178[] = {s2_38864, id_38865}; call(own8_38578->v, undefined, t75178, uint32_t(2)); }); Value q2_38869 = f4880(s2_38864, c2_38868, k_38866, need3_38574, stamp3_38577); const Value t75181 = listOf(({ const Value t75179 = Value(toStr(from3_38867)); ({ const Value t75180[] = {TX(115)}; invoke(t75179, NM(20), SITE(46626), t75180, uint32_t(1)); }); })); Value w_38870 = element(t75181, 0.0); Value donor_38871 = element(t75181, 1.0); Value f3_38872 = element(get(q2_38869, NM(100), SITE(46627)), w_38870);
(void)({ const Value t75182[] = {f3_38872, TX(2913)}; call(need3_38574, undefined, t75182, uint32_t(2)); });
(void)({ const Value t75183[] = {Value(less(lengthOf(f4854(s2_38864), SITE(46628)), Value(2.0), 0)), TX(2914)}; call(need3_38574, undefined, t75183, uint32_t(2)); });
Value e_38873 = made(SHAPE(724), {Value(({ const Value t75184 = s2_38864; const double t75186 = num(get(t75184, NM(49), SITE(46629))); const double t75187 = (t75186 + 1.0); set(t75184, NM(49), Value(t75187), SITE(46630)); t75186; })), k_38866, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_38870, TX(1351))) {
{
Value d_38874 = ({ const Value t75188[] = {s2_38864, donor_38871}; call(own8_38578->v, undefined, t75188, uint32_t(2)); });
(void)({ const Value t75189[] = {({ const Value t75200 = ({ const Value t75195 = ({ const Value t75194 = ({ const Value t75192 = ({ const Value t75190 = f4858(s2_38864, d_38874, stamp3_38577); !truthy(t75190) ? t75190 : Value(!equal(d_38874, c2_38868)); }); !truthy(t75192) ? t75192 : Value(({ Value t75191 = get(d_38874, NM(110), SITE(46631)); equal(t75191, get(q2_38869, NM(1840), SITE(46632))); })); }); !truthy(t75194) ? t75194 : ({ const Value t75193[] = {s2_38864, d_38874}; call(ready7_38579->v, undefined, t75193, uint32_t(2)); }); }); !truthy(t75195) ? t75195 : Value(!truthy(get(d_38874, NM(1959), SITE(46633)))); }); !truthy(t75200) ? t75200 : Value(({ Value t75199 = ({ Value t75197; t75197 = ({ const Value t75198 = get(s2_38864, NM(1960), SITE(46634)); if (t75198.none()) goto L75196; get(t75198, NM(101), SITE(46635)); }); L75196: t75197; }); !equal(t75199, get(d_38874, NM(49), SITE(46636))); })); }), TX(2915)}; call(need3_38574, undefined, t75189, uint32_t(2)); });
(void)({ const Value t75201[] = {s2_38864}; call(evening2_38573, undefined, t75201, uint32_t(1)); });
Value mine5_38875 = Value(function(w4884, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));
(void)({ const Value t75202 = global(NM(50), SITE(46637)); ({ const Value t75203[] = {e_38873, made(SHAPE(725), {Value(Jround(num(get(d_38874, NM(1840), SITE(46638))))), Value(Jround(num(get(d_38874, NM(1921), SITE(46639))))), get(d_38874, NM(1501), SITE(46640)), get(d_38874, NM(1920), SITE(46641)), ({ const Value t75204 = get(d_38874, NM(1912), SITE(46642)); ({ const Value t75205[] = {mine5_38875}; invoke(t75204, NM(52), SITE(46643), t75205, uint32_t(1)); }); }), Value(1.0)})}; invoke(t75202, NM(427), SITE(46644), t75203, uint32_t(2)); }); });
(void)({ const Value t75208 = ({ const Value t75206 = get(d_38874, NM(1912), SITE(46645)); ({ const Value t75207[] = {Value(function(w4885, "", 1, {mine5_38875, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75206, NM(52), SITE(46646), t75207, uint32_t(1)); }); }); set(d_38874, NM(1912), t75208, SITE(46647)); t75208; });
(void)({ const Value t75209 = global(NM(50), SITE(46648)); ({ const Value t75210[] = {d_38874, made(SHAPE(726), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t75209, NM(427), SITE(46649), t75210, uint32_t(2)); }); });
(void)({ const Value t75213 = ({ const Value t75211 = get(s2_38864, NM(1935), SITE(46650)); ({ const Value t75212[] = {Value(function(w4886, "", 1, {d_38874}, 2))}; invoke(t75211, NM(52), SITE(46651), t75212, uint32_t(1)); }); }); set(s2_38864, NM(1935), t75213, SITE(46652)); t75213; });
(void)({ const Value t75214[] = {s2_38864, TX(2880), get(d_38874, NM(110), SITE(46653)), TX(2916), listed({TX(1110)}), Value(3.0)}; call(show4_38606->v, undefined, t75214, uint32_t(6)); });
(void)({ const Value t75215[] = {s2_38864, glue({TX(2917), ({ const Value t75216[] = {get(d_38874, NM(110), SITE(46654))}; call(the2_38589->v, undefined, t75216, uint32_t(1)); }), TX(2918)})}; call(note2_38570->v, undefined, t75215, uint32_t(2)); });
}
} else {
{
(void)({ const Value t75217[] = {s2_38864, get(f3_38872, NM(477), SITE(46655))}; call(cash3_38572->v, undefined, t75217, uint32_t(2)); });
(void)({ const Value t75218[] = {s2_38864, Value((-num(get(f3_38872, NM(477), SITE(46656))))), TX(2919)}; call(pay2_38571->v, undefined, t75218, uint32_t(3)); });
const Value t75219 = listOf(get(f3_38872, NM(1917), SITE(46657))); Value l_38879 = element(t75219, 0.0); Value h4_38880 = element(t75219, 1.0);
(void)({ const double t75221 = Jround(num(({ const Value t75220[] = {s2_38864, l_38879, h4_38880}; call(between6_38581->v, undefined, t75220, uint32_t(3)); }))); set(e_38873, NM(1917), Value(t75221), SITE(46658)); t75221; });
if (truthy(get(f3_38872, NM(1976), SITE(46659)))) {
(void)({ const double t75222 = 0.0; set(e_38873, NM(1501), Value(t75222), SITE(46660)); t75222; });
} else {
{
(void)({ const double t75223 = 1.0; set(e_38873, NM(403), Value(t75223), SITE(46661)); t75223; });
(void)({ const double t75225 = Jround(num(({ const Value t75224[] = {s2_38864, Value(35.0), Value(90.0)}; call(between6_38581->v, undefined, t75224, uint32_t(3)); }))); set(e_38873, NM(1918), Value(t75225), SITE(46662)); t75225; });
Value can5_38881 = ({ const Value t75227 = ({ const Value t75226[] = {get(q2_38869, NM(929), SITE(46663))}; call(canHave2_38605->v, undefined, t75226, uint32_t(1)); }); ({ const Value t75228[] = {Value(function(w4887, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75227, NM(52), SITE(46664), t75228, uint32_t(1)); }); });
if (truthy(({ const Value t75229[] = {s2_38864, Value(0.4)}; call(hit2_38580, undefined, t75229, uint32_t(2)); }))) {
(void)({ const Value t75230 = get(e_38873, NM(1912), SITE(46665)); ({ const Value t75231[] = {made(SHAPE(696), {({ const Value t75232[] = {s2_38864, can5_38881}; call(pick7_38582->v, undefined, t75232, uint32_t(2)); }), Value(false)})}; invoke(t75230, NM(2), SITE(46666), t75231, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75233[] = {s2_38864, (truthy(get(f3_38872, NM(1976), SITE(46671))) ? glue({({ const Value t75234[] = {get(q2_38869, NM(140), SITE(46667))}; call(cap4_38595->v, undefined, t75234, uint32_t(1)); }), TX(2920), ({ const Value t75235[] = {get(f3_38872, NM(477), SITE(46668))}; call(money2_38597->v, undefined, t75235, uint32_t(1)); }), TX(2921)}) : glue({({ const Value t75236[] = {get(q2_38869, NM(140), SITE(46669))}; call(cap4_38595->v, undefined, t75236, uint32_t(1)); }), TX(2922), ({ const Value t75237[] = {get(f3_38872, NM(477), SITE(46670))}; call(money2_38597->v, undefined, t75237, uint32_t(1)); }), TX(2923)}))}; call(note2_38570->v, undefined, t75233, uint32_t(2)); });
}
}
(void)f4856(s2_38864, TX(2739), e_38873);
return undefined;
}
// function 151500
Value w4924(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_38968 = c[0]; 
return ({ const Value t75520[] = {glue({TX(2953), get(({ Value t75521 = G.KITS_92; element(t75521, get(e2_38968, NM(135), SITE(46917))); }), NM(140), SITE(46918))}), listed({TX(2954), get(e2_38968, NM(49), SITE(46919))}), made(SHAPE(734), {f4873(e2_38968, round53_38598), glue({(truthy(get(e2_38968, NM(403), SITE(46921))) ? TX(2955) : ({ const Value t75522[] = {({ const Value t75523[] = {get(e2_38968, NM(1917), SITE(46920))}; call(cond2_38586->v, undefined, t75523, uint32_t(1)); })}; call(cap4_38595->v, undefined, t75522, uint32_t(1)); })), TX(2956)})})}; call(ch2_38584->v, undefined, t75520, uint32_t(3)); });
}
// function 151502
Value w4928(const Call& c) { (void)c;   const Value c2_38971 = c.fn->held_()[0];  Value x_38972 = c[0]; 
return Value(({ Value t75535 = get(x_38972, NM(49), SITE(46935)); equal(t75535, ({ Value t75533; t75533 = ({ const Value t75534 = get(c2_38971, NM(1915), SITE(46936)); if (t75534.none()) goto L75532; get(t75534, NM(397), SITE(46937)); }); L75532: t75533; })); }));
}
// function 152597
Value w4963(const Call& c) { (void)c;   const Value s2_39114 = c.fn->held_()[0];  Value t2_39116 = c[0]; 
return Value(({ Value t75800 = element(t2_39116, 0.0); equal(t75800, get(get(s2_39114, NM(1984), SITE(47212)), NM(967), SITE(47213))); }));
}
// needs 153065
Value f4987(Value s2_39199, Value car3_39200, Value et_39201, Value trap_39202, Value mine5_39203) { Globals& G = *now_; if (missing(mine5_39203)) mine5_39203 = Value(true); 
Value c2_39204 = ({ Value t76106 = G.CARS4_4615; element(t76106, get(car3_39200, NM(110), SITE(47457))); }); bool bike2_39205 = equal(get(c2_39204, NM(56), SITE(47458)), TX(1226)); Value y_39206 = get(c2_39204, NM(395), SITE(47459)); Value out10_39207 = Value(array());
if (bike2_39205) {
(void)f4988(TX(3029), s2_39199, out10_39207);
}
if (less(et_39201, Value(14.0), 0)) {
(void)f4988(TX(2620), s2_39199, out10_39207);
}
if ((less(et_39201, Value(10.0), 0) || less(trap_39202, Value(217.3), 1))) {
(void)f4988(TX(3030), s2_39199, out10_39207);
}
if (((bike2_39205 || equal(get(c2_39204, NM(56), SITE(47460)), TX(1159))) || equal(get(c2_39204, NM(56), SITE(47461)), TX(1285)))) {
return out10_39207;
}
bool spared_39210 = (((less(y_39206, Value(2014.0), 3) && less(et_39201, Value(9.0), 3)) && less(trap_39202, Value(240.0), 2)) || ((less(y_39206, Value(2008.0), 3) && less(et_39201, Value(10.0), 3)) && less(trap_39202, Value(217.3), 2)));
if ((equal(get(get(car3_39200, NM(1696), SITE(47462)), NM(56), SITE(47463)), TX(3031)) && less(et_39201, Value(14.0), 0))) {
(void)f4989(TX(3032), mine5_39203, car3_39200, out10_39207);
}
if (!spared_39210) {
{
if (less(et_39201, Value(12.0), 0)) {
(void)f4989(TX(3033), mine5_39203, car3_39200, out10_39207);
}
if ((less(et_39201, Value(10.0), 0) || less(trap_39202, Value(217.3), 1))) {
(void)f4989(TX(3034), mine5_39203, car3_39200, out10_39207);
} else {
if ((less(et_39201, Value(11.5), 0) && !truthy(get(get(car3_39200, NM(2048), SITE(47464)), NM(2050), SITE(47465))))) {
(void)f4989(TX(3035), mine5_39203, car3_39200, out10_39207);
}
}
}
}
if (less(trap_39202, Value(240.0), 1)) {
(void)f4989(TX(3036), mine5_39203, car3_39200, out10_39207);
}
return out10_39207;
}
Value w4987(const Call& c) { (void)c;  return Value(f4987(c[0], c[1], c[2], c[3], c[4])); }
// function 157909
Value w5365(const Call& c) { (void)c;     Value p2_40558 = c[0]; 
(void)({ const Value t80387 = p2_40558; ({ const Value t80388[] = {TX(3971), TX(3972)}; invoke(t80387, NM(217), SITE(51182), t80388, uint32_t(2)); }); });
{ double n3_40559 = 0.0;
for (; (n3_40559 < 11.0); (n3_40559 = (n3_40559 + 1.0))) {
(void)({ const Value t80390 = p2_40558; ({ const Value t80391[] = {listed({listed({Value((0.15 + (n3_40559 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_40559 * 0.3))), Value(0.33)})}), TX(3973), Value(0.01)}; invoke(t80390, NM(183), SITE(51183), t80391, uint32_t(3)); }); });
} }
(void)({ const Value t80392 = p2_40558; ({ const Value t80393[] = {Value(2.7), Value(0.18), Value(0.1), TX(3974), Value(0.0)}; invoke(t80392, NM(112), SITE(51184), t80393, uint32_t(5)); }); });
(void)({ const Value t80394 = p2_40558; ({ const Value t80395[] = {Value(2.7), Value(0.18), Value(0.06), TX(2445), Value(0.0)}; invoke(t80394, NM(112), SITE(51185), t80395, uint32_t(5)); }); });
(void)({ const Value t80396 = p2_40558; ({ const Value t80397[] = {Value(2.7), Value(0.18), Value(0.025), TX(3975), Value(0.0)}; invoke(t80396, NM(112), SITE(51186), t80397, uint32_t(5)); }); });
return undefined;
}
// function 158849
Value w5448(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40831 = num(c.fn->held_()[0]); const Value dim12_40819 = c.fn->held_()[1]; const Value D9_40817 = c.fn->held_()[2]; const Value R3_40816 = c.fn->held_()[3]; const bool sn_40823 = truthy(c.fn->held_()[4]); const Value d_40818 = c.fn->held_()[5];  Value p2_40854 = c[0]; 
double E2_40855 = 2.62; double top2_40856 = (E2_40855 + (W8_40831 * 0.36));
(void)({ const Value t81097 = p2_40854; ({ const Value t81098[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W8_40831), Value(0.0)}), listed({Value(W8_40831), Value(E2_40855)}), listed({Value((W8_40831 / 2.0)), Value(top2_40856)}), listed({Value(0.0), Value(E2_40855)})}), ({ const Value t81099[] = {get(D9_40817, NM(341), SITE(51564))}; call(dim12_40819, undefined, t81099, uint32_t(1)); })}; invoke(t81097, NM(221), SITE(51565), t81098, uint32_t(2)); }); });
(void)({ const Value t81100 = get(p2_40854, NM(7), SITE(51566)); invoke(t81100, NM(31), SITE(51567), nullptr, uint32_t(0)); });
(void)({ const Value t81101 = get(p2_40854, NM(7), SITE(51568)); invoke(t81101, NM(159), SITE(51569), nullptr, uint32_t(0)); });
(void)({ const Value t81102 = get(p2_40854, NM(7), SITE(51570)); ({ const Value t81103[] = {Value(0.0), Value(0.0)}; invoke(t81102, NM(166), SITE(51571), t81103, uint32_t(2)); }); });
(void)({ const Value t81104 = get(p2_40854, NM(7), SITE(51572)); ({ const Value t81105[] = {Value(W8_40831), Value(0.0)}; invoke(t81104, NM(165), SITE(51573), t81105, uint32_t(2)); }); });
(void)({ const Value t81106 = get(p2_40854, NM(7), SITE(51574)); ({ const Value t81107[] = {Value(W8_40831), Value(E2_40855)}; invoke(t81106, NM(165), SITE(51575), t81107, uint32_t(2)); }); });
(void)({ const Value t81108 = get(p2_40854, NM(7), SITE(51576)); ({ const Value t81109[] = {Value((W8_40831 / 2.0)), Value(top2_40856)}; invoke(t81108, NM(165), SITE(51577), t81109, uint32_t(2)); }); });
(void)({ const Value t81110 = get(p2_40854, NM(7), SITE(51578)); ({ const Value t81111[] = {Value(0.0), Value(E2_40855)}; invoke(t81110, NM(165), SITE(51579), t81111, uint32_t(2)); }); });
(void)({ const Value t81112 = get(p2_40854, NM(7), SITE(51580)); invoke(t81112, NM(164), SITE(51581), nullptr, uint32_t(0)); });
(void)({ const Value t81113 = get(p2_40854, NM(7), SITE(51582)); invoke(t81113, NM(290), SITE(51583), nullptr, uint32_t(0)); });
if (truthy(get(D9_40817, NM(2218), SITE(51584)))) {
{
{ double r_40860 = 0.0;
for (; (r_40860 < 58.0); (r_40860 = (r_40860 + 1.0))) {
{ double c2_40861 = (-1.0);
for (; (c2_40861 < (W8_40831 / 0.22)); (c2_40861 = (c2_40861 + 1.0))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_40862 = ({ double t81116 = (c2_40861 * 0.22); (t81116 + (truthy(double(i32(r_40860) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_40863 = ({ const Value t81117[] = {Value(q2_40862), Value(0.0), Value(W8_40831)}; call(G.clamp36_5015, undefined, t81117, uint32_t(3)); }); Value e_40864 = ({ const Value t81118[] = {Value((q2_40862 + 0.21)), Value(0.0), Value(W8_40831)}; call(G.clamp36_5015, undefined, t81118, uint32_t(3)); });
if (less(e_40864, l_40863, 1)) {
(void)({ const Value t81119 = p2_40854; ({ const Value t81120[] = {l_40863, Value((r_40860 * 0.075)), Value((num(e_40864) - num(l_40863))), Value(0.068), ({ const Value t81121[] = {({ const Value t81122[] = {({ const Value t81123[] = {get(D9_40817, NM(341), SITE(51585))}; call(G.hex12_5025, undefined, t81123, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc15_5023, undefined, t81122, uint32_t(3)); })}; call(dim12_40819, undefined, t81121, uint32_t(1)); }), Value(0.0)}; invoke(t81119, NM(126), SITE(51586), t81120, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_40865 = 0.0;
for (; (n3_40865 < (W8_40831 * 300.0)); (n3_40865 = (n3_40865 + 1.0))) {
(void)({ const Value t81125 = p2_40854; ({ const Value t81126[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * W8_40831)), Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t81127[] = {({ const Value t81128[] = {({ const Value t81129[] = {get(D9_40817, NM(341), SITE(51587))}; call(G.hex12_5025, undefined, t81129, uint32_t(1)); }), (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc15_5023, undefined, t81128, uint32_t(3)); }), Value(0.6)}; call(dim12_40819, undefined, t81127, uint32_t(2)); }), Value(0.0)}; invoke(t81125, NM(126), SITE(51588), t81126, uint32_t(6)); }); });
} }
}
(void)({ const Value t81130 = p2_40854; ({ const Value t81131[] = {Value(0.0), Value(0.0), Value(W8_40831), Value(0.26), ({ const Value t81132[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim12_40819, undefined, t81132, uint32_t(1)); })}; invoke(t81130, NM(126), SITE(51589), t81131, uint32_t(5)); }); });
(void)({ const Value t81133 = get(p2_40854, NM(7), SITE(51590)); invoke(t81133, NM(38), SITE(51591), nullptr, uint32_t(0)); });
(void)({ const Value t81134 = p2_40854; ({ const Value t81135[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_40855), ({ const Value t81136[] = {get(D9_40817, NM(1056), SITE(51592))}; call(dim12_40819, undefined, t81136, uint32_t(1)); }), Value(0.0)}; invoke(t81134, NM(126), SITE(51593), t81135, uint32_t(6)); }); });
(void)({ const Value t81137 = p2_40854; ({ const Value t81138[] = {Value((W8_40831 - 0.05)), Value(0.0), Value(0.08), Value(E2_40855), ({ const Value t81139[] = {get(D9_40817, NM(1056), SITE(51594))}; call(dim12_40819, undefined, t81139, uint32_t(1)); }), Value(0.0)}; invoke(t81137, NM(126), SITE(51595), t81138, uint32_t(6)); }); });
for (Walk t81140(listed({Value(0.0), Value(1.0)})); t81140.next();) { Value u_40866 = t81140.now();
{

(void)({ const Value t81141 = p2_40854; ({ const Value t81142[] = {listed({listed({Value(f5450((-0.32), u_40866, W8_40831)), Value((E2_40855 - 0.26))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.06))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.3))}), listed({Value(f5450((-0.32), u_40866, W8_40831)), Value((E2_40855 - 0.02))})}), ({ const Value t81143[] = {get(D9_40817, NM(1056), SITE(51596))}; call(dim12_40819, undefined, t81143, uint32_t(1)); })}; invoke(t81141, NM(221), SITE(51597), t81142, uint32_t(2)); }); });
(void)({ const Value t81144 = p2_40854; ({ const Value t81145[] = {listed({listed({Value(f5450((-0.36), u_40866, W8_40831)), Value((E2_40855 - 0.03))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.29))}), listed({Value(f5450((W8_40831 / 2.0), u_40866, W8_40831)), Value((top2_40856 + 0.4))}), listed({Value(f5450((-0.4), u_40866, W8_40831)), Value((E2_40855 + 0.05))})}), ({ const Value t81146[] = {(sn_40823 ? TX(4071) : ({ const Value t81147 = get(D9_40817, NM(249), SITE(51598)); truthy(t81147) ? t81147 : TX(4106); }))}; call(dim12_40819, undefined, t81146, uint32_t(1)); })}; invoke(t81144, NM(221), SITE(51599), t81145, uint32_t(2)); }); });
}
}
(void)({ const Value t81148 = p2_40854; ({ const Value t81149[] = {listed({listed({Value((W8_40831 - 0.26)), Value(0.1)}), listed({Value((W8_40831 - 0.26)), Value((E2_40855 - 0.1))}), listed({Value((W8_40831 + 0.16)), Value((E2_40855 - 0.02))})}), ({ const Value t81150[] = {TX(4107)}; call(dim12_40819, undefined, t81150, uint32_t(1)); }), Value(0.07)}; invoke(t81148, NM(255), SITE(51600), t81149, uint32_t(3)); }); });
(void)({ const Value t81151 = p2_40854; ({ const Value t81152[] = {listed({listed({Value((W8_40831 - 0.26)), Value(0.12)}), listed({Value((W8_40831 - 0.1)), Value(0.04)})}), ({ const Value t81153[] = {TX(4107)}; call(dim12_40819, undefined, t81153, uint32_t(1)); }), Value(0.07)}; invoke(t81151, NM(255), SITE(51601), t81152, uint32_t(3)); }); });
for (Walk t81154(listed({Value(0.8), Value(2.0)})); t81154.next();) { Value y_40869 = t81154.now();
(void)({ const Value t81155 = p2_40854; ({ const Value t81156[] = {Value((W8_40831 - 0.31)), y_40869, Value(0.1), Value(0.04), ({ const Value t81157[] = {TX(4108)}; call(dim12_40819, undefined, t81157, uint32_t(1)); }), Value(0.0)}; invoke(t81155, NM(126), SITE(51602), t81156, uint32_t(6)); }); });
}
(void)({ const Value t81158 = p2_40854; ({ const Value t81159[] = {Value((W8_40831 / 2.0)), Value(3.05), Value(function(w5451, "", 1, {dim12_40819, D9_40817, d_40818}, 2))}; invoke(t81158, NM(431), SITE(51603), t81159, uint32_t(3)); }); });
return undefined;
}
// function 159683
Value w5508(const Call& c) { (void)c;   const Value p2_41035 = c.fn->held_()[0];  const Value t81858 = listOf(c[0]); Value q2_41036 = element(t81858, 0.0); Value c2_41037 = element(t81858, 1.0); Value n3_41038 = c[1]; 
(void)({ const Value t81859 = p2_41035; ({ const Value t81860[] = {Value((num(n3_41038) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4256), TX(4257), Value(0.015)}; invoke(t81859, NM(126), SITE(51941), t81860, uint32_t(7)); }); });
(void)({ const Value t81861 = p2_41035; ({ const Value t81862[] = {Value(((num(n3_41038) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_41038, Value(2.0)) ? 0.11 : 0.05)), c2_41037, Value(0.0)}; invoke(t81861, NM(126), SITE(51942), t81862, uint32_t(6)); }); });
(void)({ const Value t81863 = p2_41035; ({ const Value t81864[] = {Value(((num(n3_41038) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4068), Value(1.0), Value(0.004)}; invoke(t81863, NM(126), SITE(51943), t81864, uint32_t(7)); }); });
(void)({ const Value t81865 = p2_41035; ({ const Value t81866[] = {q2_41036, Value(((num(n3_41038) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4177)}; invoke(t81865, NM(122), SITE(51944), t81866, uint32_t(5)); }); });
return undefined;
}
// function 159689
Value w5509(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41039 = c[0]; 
(void)({ const Value t81867 = p2_41039; ({ const Value t81868[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4258)}; invoke(t81867, NM(126), SITE(51945), t81868, uint32_t(5)); }); });
(void)({ const Value t81869 = p2_41039; ({ const Value t81870[] = {TX(4259), Value(0.21), Value(0.185), Value(0.036), TX(4042)}; invoke(t81869, NM(122), SITE(51946), t81870, uint32_t(5)); }); });
{ double n3_41040 = 0.0;
for (; (n3_41040 < 6.0); (n3_41040 = (n3_41040 + 1.0))) {
{
double a2_41041 = (0.05 + (n3_41040 * 0.064));
(void)({ const Value t81872 = p2_41039; ({ const Value t81873[] = {Value(a2_41041), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5034, TX(3852), Value(0.006)}; invoke(t81872, NM(175), SITE(51947), t81873, uint32_t(7)); }); });
if (({ double t81874 = n3_41040; (t81874 < Jmin(6.0, num(get(H6_40978, NM(1391), SITE(51948))))); })) {
{
(void)({ const Value t81875 = p2_41039; ({ const Value t81876[] = {Value(a2_41041), Value(0.115), Value(0.018), Value(0.0), TX(1661), Value(0.006)}; invoke(t81875, NM(112), SITE(51949), t81876, uint32_t(6)); }); });
(void)({ const Value t81877 = p2_41039; ({ const Value t81878[] = {Value((a2_41041 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1697)}; invoke(t81877, NM(126), SITE(51950), t81878, uint32_t(5)); }); });
(void)({ const Value t81879 = p2_41039; ({ const Value t81880[] = {Value((a2_41041 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t81881 = listed({TX(3896), TX(1735), TX(4236), TX(4260), TX(4261), TX(2445)}); element(t81881, n3_41040); }), Value(1.0), Value(0.005)}; invoke(t81879, NM(126), SITE(51951), t81880, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 160077
Value w5552(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p4_41126 = c[0]; 
return ({ const Value t82165[] = {p4_41126, made(SHAPE(771), {t_41104})}; call(G.mouse_1548, undefined, t82165, uint32_t(2)); });
}
// function 161103
Value w5646(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41404 = c.fn->held_()[0]; const Value X_41396 = c.fn->held_()[1];  Value p_41418 = c[0]; 
if (less(t_41404, Value(12.0), 1)) {
(void)({ const Value t82821[] = {p_41418, Value(((num(X_41396) - 0.3) - 0.27)), Value((less(t_41404, Value(14.4), 1) ? 1.12 : 1.32)), t_41404}; call(G.baked_5122, undefined, t82821, uint32_t(4)); });
}
return undefined;
}
// function 161238
Value w5703(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41580 = c[0]; 
(void)({ const Value t83085 = p2_41580; ({ const Value t83086[] = {Value(0.0), Value(0.0), Value(0.1), TX(1661)}; invoke(t83085, NM(112), SITE(52691), t83086, uint32_t(4)); }); });
(void)({ const Value t83087 = p2_41580; ({ const Value t83088[] = {Value(0.0), Value(0.0), Value(0.03), TX(1710), Value(0.0)}; invoke(t83087, NM(112), SITE(52692), t83088, uint32_t(5)); }); });
{ double n3_41581 = 0.0;
for (; (n3_41581 < 5.0); (n3_41581 = (n3_41581 + 1.0))) {
(void)({ const Value t83090 = p2_41580; ({ const Value t83091[] = {listed({listed({Value((std::cos((({ double t83092 = n3_41581; (t83092 * num(G.TAU74_5086)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t83093 = n3_41581; (t83093 * num(G.TAU74_5086)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t83094 = n3_41581; (t83094 * num(G.TAU74_5086)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t83095 = n3_41581; (t83095 * num(G.TAU74_5086)); }) / 5.0)) * 0.085))})}), TX(1636), Value(0.012)}; invoke(t83090, NM(183), SITE(52693), t83091, uint32_t(3)); }); });
} }
return undefined;
}
// passes 161378
Value f5736(Value G16_41676, double a2_41677, double b_41678, double c2_41679, double d_41680) { 
Value x02_41681 = get(G16_41676, NM(534), SITE(52836)); Value x12_41682 = get(G16_41676, NM(532), SITE(52837)); double go4_41683 = Jmin((num(get(G16_41676, NM(58), SITE(52838))) * 0.74), (2.35 * (b_41678 - a2_41677))); double top2_41684 = Jmin(({ Value t83335 = get(G16_41676, NM(428), SITE(52839)); (num(t83335) - (truthy(get(G16_41676, NM(1133), SITE(52840))) ? 0.3 : 0.2)); }), 1.72); double low9_41685 = Jmax(num(add(get(G16_41676, NM(528), SITE(52841)), Value(0.16))), 0.5); double m3_41686 = ((top2_41684 + low9_41685) / 2.0); Value tall2_41687 = (less(get(G16_41676, NM(428), SITE(52843)), Value(2.1), 1) ? Value(2.0) : add(get(G16_41676, NM(428), SITE(52842)), Value(0.3))); Value from3_41688 = add(x02_41681, Value((equal(get(G16_41676, NM(56), SITE(52846)), TX(1285)) ? (num(get(G16_41676, NM(58), SITE(52844))) * 0.29) : ((num(get(G16_41676, NM(58), SITE(52845))) - go4_41683) * 0.1)))); double back5_41689 = (num(x12_41682) - (go4_41683 * 0.98));
return made(SHAPE(939), {Value(top2_41684), Value(low9_41685), Value(function(w5737, "at", 1, {Value(b_41678), Value(a2_41677), from3_41688, Value(go4_41683), Value(top2_41684), G16_41676, x02_41681, x12_41682, tall2_41687, Value(m3_41686), Value(c2_41679), Value(d_41680), Value(back5_41689), Value(low9_41685)}, 0))});
}
// function 164491
Value w5914(const Call& c) { (void)c;   const Value G16_42460 = c.fn->held_()[0]; const Value d_42458 = c.fn->held_()[1]; const Value t_42477 = c.fn->held_()[2];  Value p2_42487 = c[0]; 
return f5883(p2_42487, G16_42460, get(d_42458, NM(235), SITE(53770)), t_42477);
}
// function 167146
Value w5983(const Call& c) { (void)c;   const Value P14_42732 = c.fn->held_()[0]; Box* t_42734 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t85197 = listOf(c[0]); Value a2_42742 = element(t85197, 0.0); Value x_42743 = element(t85197, 1.0); Value i_42744 = c[1]; 
return ({ const Value t85198 = get(P14_42732, NM(2116), SITE(54126)); ({ const Value t85199[] = {listed({add(t_42734->v, a2_42742), TX(984), Value((1.0 - (Jmod(num(i_42744), 2.0) * 2.0))), Value((0.3 + (num(x_42743) * 0.05))), Value(0.9)})}; invoke(t85198, NM(2), SITE(54127), t85199, uint32_t(1)); }); });
}
// live 170400
Value w6007(const Call& c) { Globals& G = *now_; (void)c;   const double go4_42852 = num(c.fn->held_()[0]);  Value p_42856 = c[0]; Value t_42857 = c[1]; Value q2_42858 = c[2]; 
if ((go4_42852 > 1.0)) {
{
Value away3_42862 = ({ const Value t85475 = q2_42858; ({ const Value t85476[] = {TX(2525)}; invoke(t85475, NM(2303), SITE(54339), t85476, uint32_t(1)); }); }); double x_42863 = (4.6 + (less(away3_42862, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t85477[] = {away3_42862, Value(0.0), Value(7.0)}; call(G.st3_5370, undefined, t85477, uint32_t(3)); })))));
if (less(away3_42862, Value(0.0), 0)) {
(void)({ const Value t85478[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42863), Value(1.0), listed({listed({Value(1.17), TX(2453), made(SHAPE(1044), {t_42857, TX(2201)})})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t85478, uint32_t(6)); });
} else {
{
(void)({ const Value t85479[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(x_42863), Value(1.0), made(SHAPE(1045), {Value((x_42863 * 3.0)), Value(1.0)})}; call(G.auto_5427, undefined, t85479, uint32_t(5)); });
(void)({ const Value t85480 = q2_42858; ({ const Value t85481[] = {p_42856, t_42857, TX(2453), Value(3.35), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t85480, NM(1977), SITE(54340), t85481, uint32_t(5)); }); });
}
}
(void)({ const Value t85482[] = {p_42856, Value(x_42863), t_42857}; call(G.chalk_5504, undefined, t85482, uint32_t(3)); });
(void)({ const Value t85483 = q2_42858; ({ const Value t85484[] = {p_42856, t_42857, TX(3166), Value(1.0), made(SHAPE(1038), {TX(925), Value(1.0)})}; invoke(t85483, NM(1977), SITE(54341), t85484, uint32_t(5)); }); });
(void)({ const Value t85485 = q2_42858; ({ const Value t85486[] = {p_42856, t_42857, TX(2776), Value(2.0), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t85485, NM(1977), SITE(54342), t85486, uint32_t(5)); }); });
if (equal(get(q2_42858, NM(919), SITE(54343)), TX(4737))) {
(void)({ const Value t85487[] = {p_42856, t_42857, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5430, undefined, t85487, uint32_t(11)); });
}
return undefined;
}
}
double u_42859 = (truthy(go4_42852) ? Jmin(1.0, (Jmax(0.0, (num(t_42857) - 1.0)) / 2.6)) : 0.0); double a2_42860 = (3.6 + ((9.0 * u_42859) * u_42859)); double z_42861 = (truthy(({ const double t85488 = go4_42852; !truthy(t85488) ? Value(t85488) : Value(less(t_42857, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t85489 = z_42861; !truthy(t85489) ? Value(t85489) : Value((u_42859 < 1.0)); }))) {
(void)({ const Value t85490[] = {p_42856, t_42857, Value((Jmin(a2_42860, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_42859))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5430, undefined, t85490, uint32_t(11)); });
}
if ((a2_42860 < 11.0)) {
{
(void)({ const Value t85491[] = {p_42856, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_42860), Value(1.0), (truthy(({ const double t85494 = go4_42852; truthy(t85494) ? Value(t85494) : ({ const Value t85492 = get(q2_42858, NM(120), SITE(54344)); ({ const Value t85493[] = {TX(3110)}; invoke(t85492, NM(57), SITE(54345), t85493, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2453), made(SHAPE(1046), {t_42857, TX(2201), Value(1.0)})})}) : Value(array())), made(SHAPE(1047), {Value((a2_42860 * 3.0)), Value(1.0), Value((truthy(go4_42852) ? (0.03 * num(({ const Value t85495[] = {t_42857, Value(0.9), Value(1.2)}; call(G.st3_5370, undefined, t85495, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5496, undefined, t85491, uint32_t(6)); });
if ((!truthy(go4_42852) || less(t_42857, Value(1.0), 0))) {
(void)({ const Value t85496[] = {p_42856, Value(a2_42860), t_42857}; call(G.chalk_5504, undefined, t85496, uint32_t(3)); });
}
if (truthy(({ const Value t85497 = get(q2_42858, NM(120), SITE(54346)); ({ const Value t85498[] = {TX(3110)}; invoke(t85497, NM(57), SITE(54347), t85498, uint32_t(1)); }); }))) {
{
(void)({ const Value t85499[] = {p_42856, t_42857, Value((a2_42860 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5430, undefined, t85499, uint32_t(11)); });
(void)({ const Value t85500 = p_42856; ({ const Value t85501[] = {Value((a2_42860 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t85500, NM(314), SITE(54348), t85501, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t85502 = go4_42852; !truthy(t85502) ? Value(t85502) : Value((u_42859 >= 1.0)); }))) {
(void)({ const Value t85503 = p_42856; ({ const Value t85504[] = {Value(7.1), Value(0.72), Value(0.02), TX(4738), Value(0.0)}; invoke(t85503, NM(112), SITE(54349), t85504, uint32_t(5)); }); });
}
(void)({ const Value t85505 = q2_42858; ({ const Value t85506[] = {p_42856, t_42857, TX(2776), Value(1.35), made(SHAPE(1038), {(truthy(go4_42852) ? TX(941) : TX(919)), Value(1.0)})}; invoke(t85505, NM(1977), SITE(54350), t85506, uint32_t(5)); }); });
(void)({ const Value t85507 = q2_42858; ({ const Value t85508[] = {p_42856, t_42857, TX(3166), Value((truthy(go4_42852) ? 2.1 : 0.6)), made(SHAPE(1038), {(truthy(go4_42852) ? TX(925) : TX(60)), Value(1.0)})}; invoke(t85507, NM(1977), SITE(54351), t85508, uint32_t(5)); }); });
if ((!truthy(go4_42852) && !truthy(({ const Value t85509 = get(q2_42858, NM(120), SITE(54352)); ({ const Value t85510[] = {TX(3110)}; invoke(t85509, NM(57), SITE(54353), t85510, uint32_t(1)); }); })))) {
(void)({ const Value t85511 = q2_42858; ({ const Value t85512[] = {p_42856, t_42857, TX(2453), Value(6.3), made(SHAPE(1048), {Value((-1.0)), TX(60), Value(1.0)})}; invoke(t85511, NM(1977), SITE(54354), t85512, uint32_t(5)); }); });
}
return undefined;
}
// card2 173141
Value f6038(bool on13_42954) { Globals& G = *now_; 
Value r_42955 = get(G.S36_5584, NM(336), SITE(54826)); Value el2_42956 = ({ const Value t85903[] = {TX(4762)}; call(G.__5557, undefined, t85903, uint32_t(1)); }); Value b_42957 = ({ const Value t85904[] = {TX(4763)}; call(G.__5557, undefined, t85904, uint32_t(1)); }); bool can5_42958 = (!!truthy(({ Value t85906; t85906 = ({ const Value t85907 = r_42955; if (t85907.none()) goto L85905; get(t85907, NM(329), SITE(54827)); }); L85905: t85906; })) && !equal(get(G.S36_5584, NM(322), SITE(54828)), TX(2787)));
if (truthy(({ const Value t85908 = r_42955; !truthy(t85908) ? t85908 : Value(can5_42958); }))) {
(void)({ const bool t85909 = on13_42954; set(r_42955, NM(1729), Value(t85909), SITE(54829)); t85909; });
}
(void)({ const bool t85910 = !on13_42954; set(el2_42956, NM(952), Value(t85910), SITE(54830)); t85910; });
(void)({ const bool t85911 = (on13_42954 || !can5_42958); set(b_42957, NM(952), Value(t85911), SITE(54831)); t85911; });
return undefined;
}
// s 80
Value w6126(const Call& c) { (void)c; Value self = c.self;    Value kind3_43202 = c[0]; Value v_43203 = c[1]; Value t87419 = c[2]; if (t87419.undef()) t87419 = Value(0.0); Value d_43204 = t87419; 
return glue({({ const Value t87420 = self; ({ const Value t87421[] = {kind3_43202, v_43203, d_43204}; invoke(t87420, NM(2438), SITE(56522), t87421, uint32_t(3)); }); }), (equal(kind3_43202, TX(4965)) ? TX(2) : TX(197)), ({ const Value t87422 = self; ({ const Value t87423[] = {kind3_43202}; invoke(t87422, NM(64), SITE(56523), t87423, uint32_t(1)); }); })});
}
// step 187
Value w6139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_43239 = c[0]; Value t87485 = c[1]; if (t87485.undef()) t87485 = Value(30.0); Value v_43240 = t87485; 
double dt_43241 = (num(now4_43239) - num(get(self, NM(1271), SITE(56575)))); Value was_43242 = get(self, NM(3), SITE(56576));
(void)({ const Value t87486 = now4_43239; set(self, NM(1271), t87486, SITE(56577)); t87486; });
if (!((dt_43241 > 0.0) && (dt_43241 < 250.0))) {
return Value(false);
}
double s2_43243 = (dt_43241 / 1000.0); double late3_43244 = ((dt_43241 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t87487 = self; const Value t87489 = get(t87487, NM(115), SITE(56578)); const double t87490 = (num(t87489) + 1.0); set(t87487, NM(115), Value(t87490), SITE(56579)); t87490; });
(void)({ const Value t87491 = self; const Value t87493 = get(t87491, NM(1645), SITE(56580)); const Value t87494 = add(t87493, Value(late3_43244)); set(t87491, NM(1645), t87494, SITE(56581)); t87494; });
if ((std::fabs(num(v_43240)) > 0.6)) {
{
(void)({ const double t87495 = 0.0; set(self, NM(458), Value(t87495), SITE(56582)); t87495; });
(void)({ const bool t87496 = true; set(self, NM(2444), Value(t87496), SITE(56583)); t87496; });
}
} else {
if (less(({ const Value t87497 = self; const Value t87499 = get(t87497, NM(458), SITE(56584)); const Value t87500 = add(t87499, Value(s2_43243)); set(t87497, NM(458), t87500, SITE(56585)); t87500; }), Value(1.5), 1)) {
(void)({ const bool t87501 = false; set(self, NM(2444), Value(t87501), SITE(56586)); t87501; });
}
}
if ((dt_43241 < 100.0)) {
{
double k_43245 = Jmin(0.05, (dt_43241 / 900.0));
(void)({ const Value t87502 = self; const Value t87504 = get(t87502, NM(2442), SITE(56587)); const Value t87505 = add(t87504, Value(((dt_43241 - num(get(self, NM(2442), SITE(56588)))) * k_43245))); set(t87502, NM(2442), t87505, SITE(56589)); t87505; });
(void)({ const Value t87506 = self; const Value t87508 = get(t87506, NM(948), SITE(56590)); const Value t87509 = add(t87508, Value(((late3_43244 - num(get(self, NM(948), SITE(56591)))) * k_43245))); set(t87506, NM(948), t87509, SITE(56592)); t87509; });
}
}
(void)({ const Value t87510 = self; const Value t87512 = get(t87510, NM(895), SITE(56593)); const Value t87513 = add(t87512, Value(((late3_43244 - num(get(self, NM(895), SITE(56594)))) * Jmin(0.05, (dt_43241 / 4000.0))))); set(t87510, NM(895), t87513, SITE(56595)); t87513; });
(void)({ const Value t87514 = self; const Value t87516 = get(t87514, NM(635), SITE(56596)); const Value t87517 = add(t87516, Value(s2_43243)); set(t87514, NM(635), t87517, SITE(56597)); t87517; });
(void)({ const Value t87518 = self; const Value t87520 = get(t87518, NM(1136), SITE(56598)); const Value t87521 = add(t87520, Value(s2_43243)); set(t87518, NM(1136), t87521, SITE(56599)); t87521; });
(void)({ const Value t87522 = self; const Value t87524 = get(t87522, NM(2445), SITE(56600)); const double t87525 = (num(t87524) - s2_43243); set(t87522, NM(2445), Value(t87525), SITE(56601)); t87525; });
if (truthy(get(self, NM(2443), SITE(56602)))) {
{
if (less(get(self, NM(948), SITE(56603)), Value(0.5), 0)) {
(void)({ const bool t87526 = false; set(self, NM(2443), Value(t87526), SITE(56604)); t87526; });
}
}
} else {
if (less(get(self, NM(948), SITE(56605)), Value(0.5), 1)) {
{
(void)({ const double t87527 = 0.0; set(self, NM(760), Value(t87527), SITE(56606)); t87527; });
if (less(get(self, NM(635), SITE(56607)), Value(6.0), 0)) {
{
(void)({ const double t87528 = Jmin(240.0, (num(get(self, NM(856), SITE(56608))) * 2.5)); set(self, NM(856), Value(t87528), SITE(56609)); t87528; });
(void)({ const double t87529 = 1000000000.0; set(self, NM(635), Value(t87529), SITE(56610)); t87529; });
}
}
if (({ Value t87531 = ({ const Value t87530 = self; invoke(t87530, NM(2446), SITE(56611), nullptr, uint32_t(0)); }); less(t87531, get(self, NM(1550), SITE(56612)), 1); })) {
{
(void)({ const Value t87532 = self; const Value t87534 = get(t87532, NM(135), SITE(56613)); const double t87535 = (num(t87534) * 0.84); set(t87532, NM(135), Value(t87535), SITE(56614)); t87535; });
(void)({ const double t87536 = 0.1; set(self, NM(948), Value(t87536), SITE(56615)); t87536; });
(void)({ const double t87537 = 0.0; set(self, NM(450), Value(t87537), SITE(56616)); t87537; });
(void)({ const double t87538 = 0.0; set(self, NM(1136), Value(t87538), SITE(56617)); t87538; });
(void)({ const Value t87539 = null; set(self, NM(1200), t87539, SITE(56618)); t87539; });
}
} else {
if (less(({ const Value t87540 = self; const Value t87542 = get(t87540, NM(450), SITE(56619)); const Value t87543 = add(t87542, Value(s2_43243)); set(t87540, NM(450), t87543, SITE(56620)); t87543; }), Value(5.0), 1)) {
{
(void)({ const double t87544 = 0.0; set(self, NM(450), Value(t87544), SITE(56621)); t87544; });
if ((less(get(self, NM(2442), SITE(56622)), Value(31.5), 1) && less(get(self, NM(2442), SITE(56623)), Value(35.2), 0))) {
{
(void)({ const bool t87545 = true; set(self, NM(2443), Value(t87545), SITE(56624)); t87545; });
(void)({ const double t87546 = 1.0; set(self, NM(135), Value(t87546), SITE(56625)); t87546; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t87549 = ({ const Value t87548 = get(self, NM(2444), SITE(56626)); !truthy(t87548) ? t87548 : Value(({ Value t87547 = get(self, NM(895), SITE(56627)); less(t87547, Value(G.FEW_36), 1); })); }); !truthy(t87549) ? t87549 : Value(less(get(self, NM(2445), SITE(56628)), Value(0.0), 2)); }))) {
{
(void)({ const double t87550 = 0.0; set(self, NM(760), Value(t87550), SITE(56629)); t87550; });
if (less(get(self, NM(1136), SITE(56630)), Value(5.0), 1)) {
{
if (truthy(({ const Value t87553 = ({ const Value t87552 = get(self, NM(1200), SITE(56631)); !truthy(t87552) ? t87552 : Value(({ Value t87551 = get(self, NM(895), SITE(56632)); less(t87551, Value((num(get(get(self, NM(1200), SITE(56633)), NM(895), SITE(56634))) * 0.75)), 1); })); }); !truthy(t87553) ? t87553 : Value(less(get(get(self, NM(1200), SITE(56635)), NM(115), SITE(56636)), Value(1.0), 3)); }))) {
{
(void)({ const Value t87554 = get(get(self, NM(1200), SITE(56637)), NM(135), SITE(56638)); set(self, NM(135), t87554, SITE(56639)); t87554; });
(void)({ const Value t87555 = null; set(self, NM(1200), t87555, SITE(56640)); t87555; });
(void)({ const double t87556 = 60.0; set(self, NM(2445), Value(t87556), SITE(56641)); t87556; });
}
} else {
if (({ Value t87558 = ({ const Value t87557 = self; invoke(t87557, NM(2446), SITE(56642), nullptr, uint32_t(0)); }); less(t87558, get(self, NM(1550), SITE(56643)), 1); })) {
{
(void)({ const Value t87563 = made(SHAPE(1080), {(truthy(get(self, NM(1200), SITE(56647))) ? get(get(self, NM(1200), SITE(56644)), NM(895), SITE(56645)) : get(self, NM(895), SITE(56646))), (truthy(get(self, NM(1200), SITE(56651))) ? get(get(self, NM(1200), SITE(56648)), NM(135), SITE(56649)) : get(self, NM(135), SITE(56650))), add(({ const Value t87562 = ({ Value t87560; t87560 = ({ const Value t87561 = get(self, NM(1200), SITE(56652)); if (t87561.none()) goto L87559; get(t87561, NM(115), SITE(56653)); }); L87559: t87560; }); !t87562.none() ? t87562 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1200), t87563, SITE(56654)); t87563; });
(void)({ const Value t87564 = self; const Value t87566 = get(t87564, NM(135), SITE(56655)); const double t87567 = (num(t87566) * 0.88); set(t87564, NM(135), Value(t87567), SITE(56656)); t87567; });
}
}
}
(void)({ const double t87568 = 0.0; set(self, NM(1136), Value(t87568), SITE(56657)); t87568; });
if (less(get(self, NM(635), SITE(56658)), Value(12.0), 0)) {
{
(void)({ const double t87569 = Jmin(240.0, (num(get(self, NM(856), SITE(56659))) * 2.0)); set(self, NM(856), Value(t87569), SITE(56660)); t87569; });
(void)({ const double t87570 = 1000000000.0; set(self, NM(635), Value(t87570), SITE(56661)); t87570; });
}
}
}
}
}
} else {
if (({ Value t87571 = get(self, NM(895), SITE(56662)); less(t87571, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t87572 = null; set(self, NM(1200), t87572, SITE(56663)); t87572; });
if ((less(get(self, NM(135), SITE(56664)), Value(1.0), 0) && ({ Value t87577 = ({ const Value t87573 = self; const Value t87575 = get(t87573, NM(760), SITE(56665)); const Value t87576 = add(t87575, Value(s2_43243)); set(t87573, NM(760), t87576, SITE(56666)); t87576; }); less(t87577, get(self, NM(856), SITE(56667)), 1); }))) {
{
(void)({ const double t87578 = 0.0; set(self, NM(760), Value(t87578), SITE(56668)); t87578; });
(void)({ const double t87579 = 0.0; set(self, NM(635), Value(t87579), SITE(56669)); t87579; });
(void)({ const double t87580 = Jmin(1.0, (num(get(self, NM(135), SITE(56670))) / 0.88)); set(self, NM(135), Value(t87580), SITE(56671)); t87580; });
}
}
}
} else {
(void)({ const double t87581 = Jmax(0.0, (num(get(self, NM(760), SITE(56672))) - s2_43243)); set(self, NM(760), Value(t87581), SITE(56673)); t87581; });
}
}
}
}
(void)({ const Value t87583 = ({ const Value t87582 = self; invoke(t87582, NM(2446), SITE(56674), nullptr, uint32_t(0)); }); set(self, NM(3), t87583, SITE(56675)); t87583; });
return Value(!equal(get(self, NM(3), SITE(56676)), was_43242));
}
// function 820
Value w6217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at14_43504 = c.fn->held_()[0]; const double ch2_43500 = num(c.fn->held_()[1]); const Value t_43481 = c.fn->held_()[2]; const Value cw_43492 = c.fn->held_()[3]; const Value x_43480 = c.fn->held_()[4]; const Value B12_43482 = c.fn->held_()[5]; const Value fz_43501 = c.fn->held_()[6]; const Value desk_43488 = c.fn->held_()[7]; const Value grey_43505 = c.fn->held_()[8];  const Value t88257 = listOf(c[0]); Value k_43523 = element(t88257, 0.0); Value name_43524 = element(t88257, 1.0); Value unit3_43525 = element(t88257, 2.0); Value dec_43526 = element(t88257, 3.0); Value top2_43527 = element(t88257, 4.0); Value warn_43528 = element(t88257, 5.0); Value alarm_43529 = element(t88257, 6.0); Value t88258 = element(t88257, 7.0); if (t88258.undef()) t88258 = Value(0.0); Value lowest_43530 = t88258; Value t88259 = element(t88257, 8.0); if (t88259.undef()) t88259 = Value(1.0); Value mul_43531 = t88259; Value t88260 = element(t88257, 9.0); if (t88260.undef()) t88260 = Value(0.0); Value plus2_43532 = t88260; Value i_43533 = c[1]; 
const Value t88262 = listOf(({ const Value t88261[] = {i_43533}; call(at14_43504, undefined, t88261, uint32_t(1)); })); Value px3_43534 = element(t88262, 0.0); Value py2_43535 = element(t88262, 1.0); double y_43536 = (num(add(py2_43535, Value(ch2_43500))) - 6.0); Value v_43537 = add(Value((num(({ const Value t88263 = element(t_43481, k_43523); !t88263.none() ? t88263 : Value(0.0); })) * num(mul_43531))), plus2_43532); double p_43539 = f6218(v_43537, lowest_43530, top2_43527, cw_43492); double z_43540 = f6218((less(lowest_43530, Value(0.0), 0) ? Value(0.0) : lowest_43530), lowest_43530, top2_43527, cw_43492); Value c2_43541 = ({ const Value t88264[] = {k_43523, v_43537, warn_43528, alarm_43529}; call(G.worry_81, undefined, t88264, uint32_t(4)); });
if (less(({ const Value t88266 = ({ const Value t88265[] = {c2_43541}; call(G.still_77, undefined, t88265, uint32_t(1)); }); set(x_43480, NM(45), t88266, SITE(57356)); t88266; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t88267[] = {x_43480, name_43524, px3_43534, Value(((y_43536 - 5.0) - (truthy(B12_43482) ? (num(fz_43501) * 1.02) : (truthy(desk_43488) ? ((num(fz_43501) * 0.72) + 6.0) : (num(fz_43501) * 0.85))))), Value((truthy(desk_43488) ? 12.5 : 11.5)), grey_43505}; call(G.label_52, undefined, t88267, uint32_t(6)); });
(void)({ const Value t88269 = ({ const Value t88268[] = {Value(10.5)}; call(G.F_31, undefined, t88268, uint32_t(1)); }); set(x_43480, NM(24), t88269, SITE(57357)); t88269; });
(void)({ const Value t88270[] = {x_43480, unit3_43525, add(px3_43534, cw_43492), Value((y_43536 - 4.5)), Value((truthy(desk_43488) ? 11.5 : 10.5)), grey_43505, TX(9)}; call(G.label_52, undefined, t88270, uint32_t(7)); });
(void)({ Value t88275 = ({ const Value t88271[] = {({ const Value t88272 = get(self, NM(760), SITE(57358)); ({ const Value t88273[] = {k_43523, v_43537, Value((num(top2_43527) - num(lowest_43530))), dec_43526}; invoke(t88272, NM(53), SITE(57359), t88273, uint32_t(4)); }); }), dec_43526}; call(G.fix_32, undefined, t88271, uint32_t(2)); }); Value t88276 = ({ const Value t88274[] = {fz_43501, Value(600.0)}; call(G.F_31, undefined, t88274, uint32_t(2)); }); f4(x_43480, t88275, px3_43534, Value((y_43536 - 4.5)), t88276, (equal(c2_43541, get(G.C_30, NM(857), SITE(57361))) ? get(G.C_30, NM(37), SITE(57360)) : c2_43541), TX(12)); });
(void)({ const Value t88277 = TX(5098); set(x_43480, NM(25), t88277, SITE(57362)); t88277; });
(void)({ const Value t88278 = x_43480; ({ const Value t88279[] = {px3_43534, Value(y_43536), cw_43492, Value(2.0)}; invoke(t88278, NM(44), SITE(57363), t88279, uint32_t(4)); }); });
(void)({ const Value t88280 = c2_43541; set(x_43480, NM(25), t88280, SITE(57364)); t88280; });
(void)({ const Value t88281 = x_43480; ({ const Value t88282[] = {add(px3_43534, Value(Jmin(p_43539, z_43540))), Value(y_43536), Value(std::fabs((p_43539 - z_43540))), Value(2.0)}; invoke(t88281, NM(44), SITE(57365), t88282, uint32_t(4)); }); });
(void)({ const Value t88283 = get(G.C_30, NM(37), SITE(57366)); set(x_43480, NM(25), t88283, SITE(57367)); t88283; });
(void)({ const Value t88284 = x_43480; ({ const Value t88285[] = {Value((num(add(px3_43534, Value(p_43539))) - 1.0)), Value((y_43536 - 1.5)), Value(2.0), Value(5.0)}; invoke(t88284, NM(44), SITE(57368), t88285, uint32_t(4)); }); });
return undefined;
}
// pos 821
double f6218(Value q2_43542, Value lowest_43530, Value top2_43527, Value cw_43492) { Globals& G = *now_; 
return (num(({ const Value t88286[] = {Value(({ double t88287 = (num(q2_43542) - num(lowest_43530)); (t88287 / (num(top2_43527) - num(lowest_43530))); }))}; call(G.clamp_34, undefined, t88286, uint32_t(1)); })) * num(cw_43492));
}
// constructor 840
Value w6219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43543 = c[0]; 
(void)({ const Value t88289 = ({ const Value t88288[] = {el2_43543}; construct(G.Surface_48, t88288, uint32_t(1)); }); set(self, NM(77), t88289, SITE(57369)); t88289; });
(void)({ const Value t88290 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88290, SITE(57370)); t88290; });
(void)({ const double t88291 = 1100.0; set(self, NM(115), Value(t88291), SITE(57371)); t88291; });
(void)({ const Value t88292 = listed({TX(5103), TX(5104), TX(5105), TX(4892), TX(4902)}); set(self, NM(442), t88292, SITE(57372)); t88292; });
(void)({ const Value t88293 = Value(object()); set(self, NM(2477), t88293, SITE(57373)); t88293; });
(void)({ const Value t88294 = self; invoke(t88294, NM(178), SITE(57374), nullptr, uint32_t(0)); });
return self;
}
// drums 1085
Value f6257(Value p_43730, Value s2_43731, Value x_43732, Value y_43733, double h4_43734, double n3_43735, Value ink_43736, Value bed3_43737, Value SOFT8_43716) { if (missing(ink_43736)) ink_43736 = TX(5156); if (missing(bed3_43737)) bed3_43737 = TX(5157); 
if (truthy(get(p_43730, NM(2103), SITE(57678)))) {
return undefined;
}
if (truthy(get(p_43730, NM(517), SITE(57679)))) {
(void)({ const Value t88632 = p_43730; ({ const Value t88633[] = {s2_43731, x_43732, y_43733}; invoke(t88632, NM(1969), SITE(57680), t88633, uint32_t(3)); }); });
}
(void)(s2_43731 = ({ const Value t88634 = Value(toStr(s2_43731)); ({ const Value t88635[] = {Value(n3_43735), TX(197)}; invoke(t88634, NM(987), SITE(57681), t88635, uint32_t(2)); }); }));
double w_43738 = (h4_43734 * 0.82); double W8_43739 = (n3_43735 * w_43738);
(void)({ const Value t88636 = p_43730; ({ const Value t88637[] = {Value(((num(x_43732) - (W8_43739 / 2.0)) - 2.0)), Value((num(y_43733) - (h4_43734 * 0.68))), Value((W8_43739 + 4.0)), Value((h4_43734 * 1.36)), Value(2.0), TX(5158), TX(5159)}; invoke(t88636, NM(82), SITE(57682), t88637, uint32_t(7)); }); });
{ double i_43740 = 0.0;
for (; (i_43740 < n3_43735); (i_43740 = (i_43740 + 1.0))) {
{
double l_43741 = ({ double t88639 = (num(x_43732) - (W8_43739 / 2.0)); (t88639 + (i_43740 * w_43738)); });
(void)({ const Value t88640 = p_43730; ({ const Value t88641[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 1.24)), bed3_43737}; invoke(t88640, NM(214), SITE(57683), t88641, uint32_t(5)); }); });
(void)({ const Value t88642 = p_43730; ({ const Value t88643[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 0.22)), TX(1483)}; invoke(t88642, NM(214), SITE(57684), t88643, uint32_t(5)); }); });
(void)({ const Value t88644 = p_43730; ({ const Value t88645[] = {Value((l_43741 + 0.6)), add(y_43733, Value((h4_43734 * 0.4))), Value((w_43738 - 1.2)), Value((h4_43734 * 0.22)), TX(1483)}; invoke(t88644, NM(214), SITE(57685), t88645, uint32_t(5)); }); });
if (equal(({ Value t88646 = s2_43731; element(t88646, i_43740); }), TX(197))) {
(void)({ const Value t88647 = p_43730; ({ const Value t88648[] = {Value((l_43741 + 0.6)), Value((num(y_43733) - (h4_43734 * 0.62))), Value((w_43738 - 1.2)), Value((h4_43734 * 1.24)), TX(5160)}; invoke(t88647, NM(214), SITE(57686), t88648, uint32_t(5)); }); });
} else {
(void)({ const Value t88649 = p_43730; ({ const Value t88650[] = {({ Value t88651 = s2_43731; element(t88651, i_43740); }), Value((l_43741 + (w_43738 / 2.0))), y_43733, Value((h4_43734 * 0.8)), ink_43736, SOFT8_43716}; invoke(t88649, NM(2508), SITE(57687), t88650, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 1986
Value w6331(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44205 = c[0]; Value S37_44206 = c[1]; Value D9_44207 = c[2]; 
Value W8_44208 = TX(5476); Value st4_44209 = made(SHAPE(1085), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t89909 = p_44205; ({ const Value t89910[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t89911 = p_44205; ({ const Value t89912[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5477), TX(5341), TX(5420)}; invoke(t89911, NM(1062), SITE(58422), t89912, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89909, NM(278), SITE(58423), t89910, uint32_t(5)); }); });
(void)({ const Value t89913 = p_44205; ({ const Value t89914[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5396), TX(5158), Value(1.2)}; invoke(t89913, NM(278), SITE(58424), t89914, uint32_t(5)); }); });
(void)({ const Value t89915[] = {p_44205, Value((-26.0)), Value(0.0), Value(60.0), f6258(D9_44207, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-128.0)), Value(128.0), Value(8.4), st4_44209, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43728, undefined, t89915, uint32_t(6)); });
(void)({ const Value t89916 = p_44205; ({ const Value t89917[] = {get(U2_43709, NM(115), SITE(58425)), Value((-26.0)), Value(20.0), Value(6.8), W8_44208}; invoke(t89916, NM(596), SITE(58426), t89917, uint32_t(5)); }); });
(void)({ const Value t89918 = p_44205; ({ const Value t89919[] = {S37_44206, Value(56.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44208, W8_44208, W8_44208}), TX(5478)})}; invoke(t89918, NM(2509), SITE(58427), t89919, uint32_t(3)); }); });
(void)({ const Value t89920 = p_44205; ({ const Value t89921[] = {S37_44206, get(S37_44206, NM(1097), SITE(58428)), get(S37_44206, NM(288), SITE(58429)), Value(57.0), Value(3.0), TX(5479)}; invoke(t89920, NM(901), SITE(58430), t89921, uint32_t(6)); }); });
(void)({ const Value t89922 = p_44205; ({ const Value t89923[] = {S37_44206, Value(39.0), Value(12.0), W8_44208, made(SHAPE(1112), {st4_44209, TX(5480)})}; invoke(t89922, NM(2510), SITE(58431), t89923, uint32_t(5)); }); });
(void)({ const Value t89924 = p_44205; ({ const Value t89925[] = {add(add(TX(5175), get(S37_44206, NM(2511), SITE(58432))), TX(2674)), Value(104.0), Value(26.0), Value(6.6), W8_44208, made(SHAPE(1115), {Value(46.0)})}; invoke(t89924, NM(596), SITE(58433), t89925, uint32_t(6)); }); });
for (Walk t89926(get(self, NM(1154), SITE(58434))); t89926.next();) { const Value t89927 = listOf(t89926.now()); Value X_44210 = element(t89927, 0.0); Value y_44211 = element(t89927, 1.0); Value a2_44212 = element(t89927, 2.0); Value b_44213 = element(t89927, 3.0); Value n3_44214 = element(t89927, 4.0);
{
{ double k_44215 = 0.0;
for (; (k_44215 <= 4.0); (k_44215 = (k_44215 + 1.0))) {
{
Value w_44216 = ({ const Value t89929[] = {Value((20.0 + (k_44215 * 22.5)))}; call(clk2_43698, undefined, t89929, uint32_t(1)); }); double c2_44217 = std::cos(num(w_44216)); double s2_44218 = std::sin(num(w_44216)); bool hot3_44219 = (equal(n3_44214, TX(5131)) ? (k_44215 == 4.0) : (k_44215 == 0.0));
(void)({ const Value t89930 = p_44205; ({ const Value t89931[] = {(hot3_44219 ? TX(5478) : W8_44208), Value((truthy(Jmod(k_44215, 2.0)) ? 1.1 : 2.2)), Value(((num(X_44210) - 12.0) + (c2_44217 * 38.0))), add(y_44211, Value((s2_44218 * 38.0))), Value(((num(X_44210) - 12.0) + (c2_44217 * 31.0))), add(y_44211, Value((s2_44218 * 31.0)))}; invoke(t89930, NM(48), SITE(58435), t89931, uint32_t(6)); }); });
}
} }
(void)({ const Value t89932 = p_44205; ({ const Value t89933[] = {(equal(n3_44214, TX(5131)) ? b_44213 : b_44213), add(X_44210, Value(8.0)), Value((num(y_44211) - 42.0)), Value(7.0), W8_44208, st4_44209}; invoke(t89932, NM(2508), SITE(58436), t89933, uint32_t(6)); }); });
(void)({ const Value t89934 = p_44205; ({ const Value t89935[] = {a2_44212, add(X_44210, Value(26.0)), add(y_44211, Value(24.0)), Value(7.0), W8_44208, st4_44209}; invoke(t89934, NM(2508), SITE(58437), t89935, uint32_t(6)); }); });
(void)({ const Value t89936 = p_44205; ({ const Value t89937[] = {n3_44214, Value((num(X_44210) - 6.0)), add(y_44211, Value(34.0)), Value(6.0), TX(5481), made(SHAPE(1115), {Value(34.0)})}; invoke(t89936, NM(596), SITE(58438), t89937, uint32_t(6)); }); });
}
}
(void)({ const Value t89938 = p_44205; ({ const Value t89939[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5482), TX(5185), Value(0.8)}; invoke(t89938, NM(82), SITE(58439), t89939, uint32_t(8)); }); });
return undefined;
}
// back 2250
Value w6353(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1];  Value p_44364 = c[0]; Value S37_44365 = c[1]; Value D9_44366 = c[2]; 
Value I2_44367 = TX(5160); Value st4_44368 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(0.9)}); const Value t90310 = listOf(get(self, NM(770), SITE(58658))); Value X_44369 = element(t90310, 0.0); Value Y_44370 = element(t90310, 1.0); Value w_44371 = element(t90310, 2.0); Value h4_44372 = element(t90310, 3.0);
(void)({ const Value t90311 = p_44364; ({ const Value t90312[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t90313 = p_44364; ({ const Value t90314[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5544), TX(5545), TX(5285)}; invoke(t90313, NM(1062), SITE(58659), t90314, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90311, NM(278), SITE(58660), t90312, uint32_t(5)); }); });
(void)({ const Value t90315 = p_44364; ({ const Value t90316[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t90317 = p_44364; ({ const Value t90318[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5546), TX(5547), TX(5548)}; invoke(t90317, NM(1062), SITE(58661), t90318, uint32_t(7)); }); }), TX(5158), Value(1.2)}; invoke(t90315, NM(278), SITE(58662), t90316, uint32_t(5)); }); });
for (Walk t90319(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(90), SITE(58663))})); t90319.next();) { const Value t90320 = listOf(t90319.now()); Value x_44376 = element(t90320, 0.0); Value y_44377 = element(t90320, 1.0); Value r4_44378 = element(t90320, 2.0);
{
(void)({ const Value t90321 = p_44364; ({ const Value t90322[] = {x_44376, y_44377, add(r4_44378, Value(3.4)), TX(5549)}; invoke(t90321, NM(231), SITE(58664), t90322, uint32_t(4)); }); });
(void)({ const Value t90323 = p_44364; ({ const Value t90324[] = {x_44376, y_44377, add(r4_44378, Value(2.0)), ({ const Value t90325 = p_44364; ({ const Value t90326[] = {x_44376, y_44377, add(r4_44378, Value(2.0))}; invoke(t90325, NM(1699), SITE(58665), t90326, uint32_t(3)); }); })}; invoke(t90323, NM(231), SITE(58666), t90324, uint32_t(4)); }); });
(void)({ const Value t90327 = p_44364; ({ const Value t90328[] = {x_44376, y_44377, r4_44378, TX(5550), TX(5551)}; invoke(t90327, NM(683), SITE(58667), t90328, uint32_t(5)); }); });
}
}
(void)({ const Value t90329 = p_44364; ({ const Value t90330[] = {S37_44365, get(S37_44365, NM(1097), SITE(58668)), get(S37_44365, NM(288), SITE(58669)), Value(63.0), Value(5.0), TX(5552)}; invoke(t90329, NM(901), SITE(58670), t90330, uint32_t(6)); }); });
(void)({ const Value t90331 = p_44364; ({ const Value t90332[] = {S37_44365, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44367, I2_44367, I2_44367}), TX(5553)})}; invoke(t90331, NM(2509), SITE(58671), t90332, uint32_t(3)); }); });
(void)({ const Value t90333 = p_44364; ({ const Value t90334[] = {S37_44365, Value(45.0), Value(11.4), I2_44367, made(SHAPE(1112), {st4_44368, TX(5554)})}; invoke(t90333, NM(2510), SITE(58672), t90334, uint32_t(5)); }); });
(void)({ const Value t90335 = p_44364; ({ const Value t90336[] = {TX(5103), Value((-76.0)), Value(14.0), Value(6.6), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90335, NM(596), SITE(58673), t90336, uint32_t(6)); }); });
(void)({ const Value t90337 = p_44364; ({ const Value t90338[] = {add(TX(5175), get(S37_44365, NM(2511), SITE(58674))), Value((-76.0)), Value(22.6), Value(6.0), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90337, NM(596), SITE(58675), t90338, uint32_t(6)); }); });
const Value t90339 = listOf(get(self, NM(90), SITE(58676))); Value a2_44373 = element(t90339, 0.0); Value b_44374 = element(t90339, 1.0); Value r_44375 = element(t90339, 2.0);
(void)({ const Value t90340[] = {p_44364, a2_44373, b_44374, r_44375, Value(280.0), made(SHAPE(1139), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_44368, I2_44367, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_43728, undefined, t90340, uint32_t(6)); });
(void)({ const Value t90341 = p_44364; ({ const Value t90342[] = {get(U2_43709, NM(115), SITE(58677)), a2_44373, add(b_44374, Value(27.0)), Value(6.6), TX(5555), made(SHAPE(1115), {Value(34.0)})}; invoke(t90341, NM(596), SITE(58678), t90342, uint32_t(6)); }); });
(void)({ const Value t90343 = p_44364; ({ const Value t90344[] = {Value(((num(X_44369) - (num(w_44371) / 2.0)) - 3.0)), Value(((num(Y_44370) - (num(h4_44372) / 2.0)) - 3.0)), add(w_44371, Value(6.0)), add(h4_44372, Value(6.0)), Value(5.0), TX(5160), TX(5185)}; invoke(t90343, NM(82), SITE(58679), t90344, uint32_t(7)); }); });
(void)({ const Value t90345 = p_44364; ({ const Value t90346[] = {Value((num(X_44369) - (num(w_44371) / 2.0))), Value((num(Y_44370) - (num(h4_44372) / 2.0))), w_44371, h4_44372, Value(3.0), TX(5556), TX(5557)}; invoke(t90345, NM(82), SITE(58680), t90346, uint32_t(7)); }); });
return undefined;
}
// live 2511
Value w6373(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2];  Value p_44542 = c[0]; Value S37_44543 = c[1]; Value D9_44544 = c[2]; Value v_44545 = c[3]; 
Value t_44546 = get(v_44545, NM(122), SITE(58890)); Value N8_44547 = TX(5619); Value R02_44548 = TX(5620); Value off3_44549 = TX(5621); Value on13_44550 = listed({Value(!!truthy(get(t_44546, NM(2522), SITE(58891)))), ({ const Value t90721 = get(v_44545, NM(101), SITE(58892)); !truthy(t90721) ? t90721 : Value(less(({ const Value t90720 = get(t_44546, NM(2515), SITE(58893)); !t90720.none() ? t90720 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t90723 = get(v_44545, NM(101), SITE(58894)); !truthy(t90723) ? t90723 : Value(less(({ const Value t90722 = get(t_44546, NM(2481), SITE(58895)); truthy(t90722) ? t90722 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t90724 = get(self, NM(171), SITE(58896)); ({ const Value t90725[] = {Value(function(w6374, "", 2, {p_44542, v_44545, on13_44550}, 2))}; invoke(t90724, NM(21), SITE(58897), t90725, uint32_t(1)); }); });
(void)({ const Value t90726 = p_44542; ({ const Value t90727[] = {get(v_44545, NM(899), SITE(58898)), Value(110.0), Value(39.0), Value(21.0), R02_44548, off3_44549, made(SHAPE(1145), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t90726, NM(2516), SITE(58899), t90727, uint32_t(7)); }); });
(void)({ const Value t90728 = p_44542; ({ const Value t90729[] = {(truthy(get(v_44545, NM(101), SITE(58901))) ? Value(Jround(num(({ const Value t90730 = get(t_44546, NM(2378), SITE(58900)); !t90730.none() ? t90730 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_44548, off3_44549, made(SHAPE(1145), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t90728, NM(2516), SITE(58902), t90729, uint32_t(7)); }); });
(void)({ const Value t90731 = p_44542; ({ const Value t90732[] = {get(v_44545, NM(35), SITE(58903)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t90733 = v_44545; ({ const Value t90734[] = {R02_44548, TX(5622)}; invoke(t90733, NM(239), SITE(58904), t90734, uint32_t(2)); }); }), off3_44549, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90731, NM(2516), SITE(58905), t90732, uint32_t(7)); }); });
(void)({ const Value t90735 = p_44542; ({ const Value t90736[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90737[] = {t_44546}; call(water5_43703, undefined, t90737, uint32_t(1)); }), TX(5623)}; invoke(t90735, NM(2514), SITE(58906), t90736, uint32_t(7)); }); });
(void)({ const Value t90738 = p_44542; ({ const Value t90739[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90740[] = {Value((num(({ const Value t90741 = get(t_44546, NM(2481), SITE(58907)); truthy(t90741) ? t90741 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp52_43700, undefined, t90740, uint32_t(3)); }), TX(5623)}; invoke(t90738, NM(2514), SITE(58908), t90739, uint32_t(7)); }); });
(void)({ const Value t90742 = p_44542; ({ const Value t90743[] = {Value((-120.0)), Value((-30.0)), ({ const Value t90744[] = {Value(((-60.0) + (240.0 * num(({ const Value t90745[] = {Value((num((truthy(get(v_44545, NM(101), SITE(58910))) ? ({ const Value t90746 = get(t_44546, NM(1914), SITE(58909)); truthy(t90746) ? t90746 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp52_43700, undefined, t90745, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90744, uint32_t(1)); }), TX(5178), Value(44.0), Value(4.0), N8_44547, Value(9.0)}; invoke(t90742, NM(552), SITE(58911), t90743, uint32_t(8)); }); });
(void)({ const Value t90747 = p_44542; ({ const Value t90748[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5624)}; invoke(t90747, NM(231), SITE(58912), t90748, uint32_t(4)); }); });
(void)({ const Value t90749 = p_44542; ({ const Value t90750[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5235)}; invoke(t90749, NM(47), SITE(58913), t90750, uint32_t(5)); }); });
(void)({ const Value t90751 = p_44542; ({ const Value t90752[] = {Value(76.0), Value(2.0), ({ const Value t90753 = p_44542; ({ const Value t90754[] = {S37_44543, get(v_44545, NM(0), SITE(58914))}; invoke(t90753, NM(1385), SITE(58915), t90754, uint32_t(2)); }); }), TX(5178), Value(76.0), Value(6.0), N8_44547, Value(15.0)}; invoke(t90751, NM(552), SITE(58916), t90752, uint32_t(8)); }); });
(void)({ const Value t90755 = p_44542; ({ const Value t90756[] = {Value(76.0), Value(2.0), Value(14.0), TX(5624)}; invoke(t90755, NM(231), SITE(58917), t90756, uint32_t(4)); }); });
(void)({ const Value t90757 = p_44542; ({ const Value t90758[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5235)}; invoke(t90757, NM(47), SITE(58918), t90758, uint32_t(5)); }); });
return undefined;
}
// back 2539
Value w6376(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value SANS3_43712 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44556 = c[0]; Value S37_44557 = c[1]; Value D9_44558 = c[2]; 
Value W8_44559 = TX(5626);
(void)({ const Value t90766 = p_44556; ({ const Value t90767[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t90768 = p_44556; ({ const Value t90769[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5627), TX(5624), TX(5182)}; invoke(t90768, NM(1062), SITE(58923), t90769, uint32_t(7)); }); }), TX(5628), Value(1.2)}; invoke(t90766, NM(82), SITE(58924), t90767, uint32_t(8)); }); });
(void)({ const Value t90770 = p_44556; ({ const Value t90771[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t90772 = p_44556; ({ const Value t90773[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5629), TX(5630), TX(5631)}; invoke(t90772, NM(1062), SITE(58925), t90773, uint32_t(7)); }); }), TX(5632), Value(0.6)}; invoke(t90770, NM(82), SITE(58926), t90771, uint32_t(8)); }); });
{ double x_44565 = (-160.0);
for (; (x_44565 < 170.0); (void)(x_44565 = (x_44565 + 20.0))) {
{
(void)({ const Value t90775 = p_44556; ({ const Value t90776[] = {Value(x_44565), Value(89.0), Value(2.2), TX(4107)}; invoke(t90775, NM(231), SITE(58927), t90776, uint32_t(4)); }); });
(void)({ const Value t90777 = p_44556; ({ const Value t90778[] = {Value((x_44565 - 0.5)), Value(88.4), Value(1.1), TX(1631)}; invoke(t90777, NM(231), SITE(58928), t90778, uint32_t(4)); }); });
}
} }
for (Walk t90779(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t90779.next();) { const Value t90780 = listOf(t90779.now()); Value a2_44566 = element(t90780, 0.0); Value b_44567 = element(t90780, 1.0);
(void)({ const Value t90781 = p_44556; ({ const Value t90782[] = {a2_44566, b_44567, Value(3.8), Value((num(a2_44566) - num(b_44567)))}; invoke(t90781, NM(2523), SITE(58929), t90782, uint32_t(4)); }); });
}
(void)({ const Value t90783 = p_44556; ({ const Value t90784[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t90785 = p_44556; ({ const Value t90786[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5633), TX(1546)}; invoke(t90785, NM(1062), SITE(58930), t90786, uint32_t(6)); }); })}; invoke(t90783, NM(231), SITE(58931), t90784, uint32_t(4)); }); });
(void)({ const Value t90787 = p_44556; ({ const Value t90788[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5192)}; invoke(t90787, NM(231), SITE(58932), t90788, uint32_t(4)); }); });
(void)({ const Value t90789 = p_44556; ({ const Value t90790[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5634), TX(5489)}; invoke(t90789, NM(683), SITE(58933), t90790, uint32_t(5)); }); });
(void)({ const Value t90791 = p_44556; ({ const Value t90792[] = {S37_44557, get(S37_44557, NM(1097), SITE(58934)), get(S37_44557, NM(288), SITE(58935)), Value(84.0), Value(5.0), TX(5603)}; invoke(t90791, NM(901), SITE(58936), t90792, uint32_t(6)); }); });
(void)({ const Value t90793 = p_44556; ({ const Value t90794[] = {S37_44557, Value(84.0), made(SHAPE(1138), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W8_44559, W8_44559, TX(5635)}), Value(5.0), TX(5435)})}; invoke(t90793, NM(2509), SITE(58937), t90794, uint32_t(3)); }); });
(void)({ const Value t90795 = p_44556; ({ const Value t90796[] = {S37_44557, Value(57.0), Value(17.0), W8_44559, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.15), Value(1.0)}), TX(5532)})}; invoke(t90795, NM(2510), SITE(58938), t90796, uint32_t(5)); }); });
(void)({ const Value t90797 = p_44556; ({ const Value t90798[] = {add(TX(5224), get(S37_44557, NM(2511), SITE(58939))), Value((-66.0)), Value(34.0), Value(7.0), TX(5635), made(SHAPE(1115), {Value(54.0)})}; invoke(t90797, NM(596), SITE(58940), t90798, uint32_t(6)); }); });
(void)({ const Value t90799 = p_44556; ({ const Value t90800[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t90801 = p_44556; ({ const Value t90802[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5633), TX(1546)}; invoke(t90801, NM(1062), SITE(58941), t90802, uint32_t(6)); }); })}; invoke(t90799, NM(231), SITE(58942), t90800, uint32_t(4)); }); });
(void)({ const Value t90803 = p_44556; ({ const Value t90804[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5192)}; invoke(t90803, NM(231), SITE(58943), t90804, uint32_t(4)); }); });
(void)({ const Value t90805 = p_44556; ({ const Value t90806[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5634), TX(5489)}; invoke(t90805, NM(683), SITE(58944), t90806, uint32_t(5)); }); });
{ double k_44568 = 0.0;
for (; (k_44568 <= 20.0); (k_44568 = (k_44568 + 1.0))) {
{
Value w_44569 = ({ const Value t90808[] = {Value(((-120.0) + (12.0 * k_44568)))}; call(clk2_43698, undefined, t90808, uint32_t(1)); }); double c2_44570 = std::cos(num(w_44569)); double s2_44571 = std::sin(num(w_44569)); bool b_44572 = (Jmod(k_44568, 5.0) == 0.0);
(void)({ const Value t90809 = p_44556; ({ const Value t90810[] = {((k_44568 > 12.0) ? TX(5603) : W8_44559), Value((b_44572 ? 2.8 : 1.2)), Value((98.0 + (c2_44570 * 48.0))), Value(((-22.0) + (s2_44571 * 48.0))), Value((98.0 + (c2_44570 * (b_44572 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_44571 * (b_44572 ? 39.0 : 43.0))))}; invoke(t90809, NM(48), SITE(58945), t90810, uint32_t(6)); }); });
if ((Jmod(k_44568, 10.0) == 0.0)) {
(void)({ const Value t90811 = p_44556; ({ const Value t90812[] = {Value(toStr(Value((k_44568 / 10.0)))), Value((98.0 + (c2_44570 * 26.0))), Value(((-22.0) + (s2_44571 * 26.0))), Value(13.0), W8_44559, ({ Obj* t90813 = object(2); copyInto(t90813, SANS3_43712); t90813->put(NM(2461), Value(20.0)); Value{t90813}; })}; invoke(t90811, NM(2508), SITE(58946), t90812, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90814 = p_44556; ({ const Value t90815[] = {TX(3035), Value(98.0), Value(6.0), Value(7.0), TX(5635)}; invoke(t90814, NM(596), SITE(58947), t90815, uint32_t(5)); }); });
(void)f6377(TX(5636), 7.0, (-86.0), 54.0, p_44556);
(void)f6377(TX(5131), 124.0, (-86.0), 30.0, p_44556);
(void)({ const Value t90816 = p_44556; ({ const Value t90817[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5637), TX(5638), Value(1.4)}; invoke(t90816, NM(82), SITE(58948), t90817, uint32_t(8)); }); });
(void)({ const Value t90818 = p_44556; ({ const Value t90819[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5637), TX(5638), Value(1.4)}; invoke(t90818, NM(82), SITE(58949), t90819, uint32_t(8)); }); });
(void)({ const Value t90820 = p_44556; ({ const Value t90821[] = {get(U2_43709, NM(115), SITE(58950)), Value(113.0), Value(66.0), Value(6.0), TX(5639), made(SHAPE(1123), {Value(5.0), Value(18.0)})}; invoke(t90820, NM(596), SITE(58951), t90821, uint32_t(6)); }); });
return undefined;
}
// function 2703
Value w6391(const Call& c) { (void)c;   const Value p_44651 = c.fn->held_()[0];  const Value t91052 = listOf(c[0]); Value c2_44664 = element(t91052, 0.0); Value on13_44665 = element(t91052, 1.0); Value i_44666 = c[1]; 
return ({ const Value t91053 = p_44651; ({ const Value t91054[] = {Value(((-21.0) + (num(i_44666) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_44665) ? c2_44664 : TX(5430))}; invoke(t91053, NM(82), SITE(59091), t91054, uint32_t(6)); }); });
}
// X 5190
Value w6587(const Call& c) { (void)c;     Value f3_45818 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_45818))));
}
// live 5738
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46073 = c[0]; Value S37_46074 = c[1]; Value D9_46075 = c[2]; Value v_46076 = c[3]; 
(void)({ const Value t94586[] = {Value(34.0), Value(function(w6637, "", 2, {v_46076, S37_46074, p_46073, self}, 2))}; call(G.rowOf_137, undefined, t94586, uint32_t(2)); });
double k_46077 = (truthy(get(v_46076, NM(210), SITE(61304))) ? 1.0 : (truthy(get(v_46076, NM(101), SITE(61303))) ? ({ Value t94587 = get(v_46076, NM(1830), SITE(61300)); (num(t94587) / num(get(get(D9_46075, NM(930), SITE(61301)), NM(2311), SITE(61302)))); }) : 0.0));
(void)({ const Value t94588[] = {Value(20.0), Value(function(w6638, "", 2, {Value(k_46077), p_46073, self}, 2))}; call(G.rowOf_137, undefined, t94588, uint32_t(2)); });
(void)({ const Value t94589 = p_46073; ({ const Value t94590[] = {get(v_46076, NM(899), SITE(61305)), Value(38.0), Value(30.0), Value(29.0), TX(6151), TX(6149), made(SHAPE(1145), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t94589, NM(2516), SITE(61306), t94590, uint32_t(7)); }); });
(void)({ const Value t94591 = p_46073; ({ const Value t94592[] = {get(v_46076, NM(2517), SITE(61307)), Value(32.0), Value(55.0), Value(9.0), TX(6147)}; invoke(t94591, NM(37), SITE(61308), t94592, uint32_t(5)); }); });
(void)({ const Value t94593 = p_46073; ({ const Value t94594[] = {get(v_46076, NM(35), SITE(61309)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t94595 = v_46076; ({ const Value t94596[] = {TX(6151), TX(6152)}; invoke(t94595, NM(239), SITE(61310), t94596, uint32_t(2)); }); }), TX(6149), made(SHAPE(1180), {Value(0.2)})}; invoke(t94593, NM(2516), SITE(61311), t94594, uint32_t(7)); }); });
return undefined;
}
// back 5761
Value w6639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46082 = c[0]; Value S37_46083 = c[1]; Value D9_46084 = c[2]; 
(void)({ const Value t94604 = p_46082; ({ const Value t94605[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t94606 = p_46082; ({ const Value t94607[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6154), TX(6155), TX(6156)}; invoke(t94606, NM(1062), SITE(61318), t94607, uint32_t(7)); }); }), TX(6157), Value(1.4)}; invoke(t94604, NM(82), SITE(61319), t94605, uint32_t(8)); }); });

(void)f6640(Value((-62.0)), Value(4.0), Value(76.0), p_46082);
for (Walk t94608(get(self, NM(200), SITE(61320))); t94608.next();) { const Value t94609 = listOf(t94608.now()); Value x_46089 = element(t94609, 0.0); Value y_46090 = element(t94609, 1.0); Value r_46091 = element(t94609, 2.0);
(void)f6640(x_46089, y_46090, r_46091, p_46082);
}
(void)({ const Value t94610 = p_46082; ({ const Value t94611[] = {S37_46083, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6158), TX(6158), TX(6159)}), TX(6160)})}; invoke(t94610, NM(2509), SITE(61321), t94611, uint32_t(3)); }); });
(void)({ const Value t94612 = p_46082; ({ const Value t94613[] = {S37_46083, get(S37_46083, NM(1097), SITE(61322)), get(S37_46083, NM(288), SITE(61323)), Value(73.0), Value(2.6), TX(6160)}; invoke(t94612, NM(901), SITE(61324), t94613, uint32_t(6)); }); });
(void)({ const Value t94614 = p_46082; ({ const Value t94615[] = {S37_46083, Value(51.0), Value(13.0), TX(6158), made(SHAPE(1112), {G.TALL_126, TX(5728)})}; invoke(t94614, NM(2510), SITE(61325), t94615, uint32_t(5)); }); });
(void)({ const Value t94616 = p_46082; ({ const Value t94617[] = {add(TX(5290), get(S37_46083, NM(2511), SITE(61326))), Value((-62.0)), Value(34.0), Value(8.0), TX(6161)}; invoke(t94616, NM(596), SITE(61327), t94617, uint32_t(5)); }); });
for (Walk t94618(listed({listed({Value(0.0), TX(5249)}), listed({Value(1.0), TX(5247)}), listed({Value(5.0), TX(5292)})})); t94618.next();) { const Value t94619 = listOf(t94618.now()); Value i_46092 = element(t94619, 0.0); Value n3_46093 = element(t94619, 1.0);
(void)({ const Value t94620 = p_46082; ({ Arr* t94621 = array(4); spread(t94621, element(get(self, NM(200), SITE(61328)), i_46092)); t94621->push(Value((-120.0))); t94621->push(Value(120.0)); t94621->push(made(SHAPE(1142), {Value(4.0), n3_46093, TX(6158), TX(6162), Value(0.8), Value(7.6), Value(0.58)})); const Value t94621r = invoke(t94620, NM(1133), SITE(61329), t94621->a, uint32_t(t94621->n)); keep(t94621); t94621r; }); });
}
(void)({ const Value t94622 = p_46082; ({ const Value t94623[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3969), TX(6163)}; invoke(t94622, NM(82), SITE(61330), t94623, uint32_t(7)); }); });
return undefined;
}
// back 5939
Value w6658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46158 = c[0]; Value S37_46159 = c[1]; Value D9_46160 = c[2]; 
(void)({ const Value t94871 = p_46158; ({ const Value t94872[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6196), TX(6197), Value(1.4)}; invoke(t94871, NM(278), SITE(61483), t94872, uint32_t(5)); }); });
(void)({ const Value t94873 = p_46158; ({ const Value t94874[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6198), TX(6199)}; invoke(t94873, NM(82), SITE(61484), t94874, uint32_t(7)); }); });
(void)({ const Value t94875 = p_46158; ({ const Value t94876[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t94877 = p_46158; ({ const Value t94878[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6200), TX(6201)}; invoke(t94877, NM(1062), SITE(61485), t94878, uint32_t(6)); }); }), TX(4055)}; invoke(t94875, NM(278), SITE(61486), t94876, uint32_t(4)); }); });
(void)({ const Value t94879 = get(p_46158, NM(7), SITE(61487)); invoke(t94879, NM(31), SITE(61488), nullptr, uint32_t(0)); });
(void)({ const Value t94880 = get(p_46158, NM(7), SITE(61489)); invoke(t94880, NM(290), SITE(61490), nullptr, uint32_t(0)); });
for (Walk t94881(listed({Value((-1.0)), Value(1.0)})); t94881.next();) { Value m3_46163 = t94881.now();
(void)({ const Value t94882 = p_46158; ({ const Value t94883[] = {TX(6202), Value(1.4), Value((num(m3_46163) * 12.0)), Value((-32.0)), Value((num(m3_46163) * 66.0)), Value(92.0)}; invoke(t94882, NM(48), SITE(61491), t94883, uint32_t(6)); }); });
}
(void)({ const Value t94884 = p_46158; ({ const Value t94885[] = {TX(6203), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t94884, NM(48), SITE(61492), t94885, uint32_t(6)); }); });
(void)({ const Value t94886 = get(p_46158, NM(7), SITE(61493)); invoke(t94886, NM(38), SITE(61494), nullptr, uint32_t(0)); });
(void)({ const Value t94887[] = {Value(26.0), Value(function(w6659, "", 2, {p_46158, S37_46159, self}, 2))}; call(G.rowOf_137, undefined, t94887, uint32_t(2)); });
(void)({ const Value t94888[] = {Value(14.0), Value(function(w6660, "", 2, {p_46158, self}, 2))}; call(G.rowOf_137, undefined, t94888, uint32_t(2)); });
double n3_46161 = ({ Value t94889 = get(S37_46159, NM(288), SITE(61495)); (num(t94889) / num(get(S37_46159, NM(2534), SITE(61496)))); }); double e_46162 = Jmax(num(({ const Value t94890 = p_46158; ({ const Value t94891[] = {S37_46159, Value((108.0 / n3_46161)), Value(9.0), Value(0.75)}; invoke(t94890, NM(304), SITE(61497), t94891, uint32_t(4)); }); })), 1.0);
{ double i_46168 = 0.0;
for (; (i_46168 <= n3_46161); (void)(i_46168 = (i_46168 + e_46162))) {
(void)({ const Value t94893 = p_46158; ({ const Value t94894[] = {Value(({ double t94896 = ({ double t94895 = i_46168; (t94895 * num(get(S37_46159, NM(2534), SITE(61498)))); }); (t94896 / num(get(S37_46159, NM(2511), SITE(61499)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_46168 / n3_46161)))) - 13.0)), Value((79.0 - (98.0 * (i_46168 / n3_46161)))), Value(9.0), (({ double t94898 = ({ double t94897 = i_46168; (t94897 * num(get(S37_46159, NM(2534), SITE(61500)))); }); less(Value(t94898), get(S37_46159, NM(1097), SITE(61501)), 3); }) ? TX(6204) : TX(6205)), ({ Obj* t94899 = object(2); copyInto(t94899, G.SQUARE_131); t94899->put(NM(272), Value(1.0)); Value{t94899}; })}; invoke(t94893, NM(2508), SITE(61502), t94894, uint32_t(6)); }); });
} }
(void)({ const Value t94900 = p_46158; ({ const Value t94901[] = {({ const Value t94902[] = {D9_46160}; call(G.two_122, undefined, t94902, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6206), made(SHAPE(1115), {Value(32.0)})}; invoke(t94900, NM(596), SITE(61503), t94901, uint32_t(6)); }); });
return undefined;
}
// function 7424
Value w6822(const Call& c) { (void)c;     Value c2_46886 = c[0]; 
return element(c2_46886, 2.0);
}
// mark 7534
Value w6842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46963 = c[0]; Value glow3_46964 = c[1]; 
return ({ Value t96739 = ({ Value t96738 = get(G.U_21, NM(115), SITE(63151)); add(t96738, (truthy(get(self, NM(204), SITE(63152))) ? Value(num(({ const Value t96737[] = {t_46963}; call(G.lit_196, undefined, t96737, uint32_t(1)); }))) : TX(2))); }); add(t96739, Value(Jround((num(glow3_46964) * 8.0)))); });
}
// function 7682
Value w6857(const Call& c) { (void)c;     Value c2_47033 = c[0]; 
return ({ Arr* t96948 = array(4); spread(t96948, ({ const Value t96949 = get(c2_47033, NM(1183), SITE(63343)); truthy(t96949) ? t96949 : Value(array()); })); t96948->push(({ const Value t96950 = get(c2_47033, NM(173), SITE(63344)); truthy(t96950) ? t96950 : TX(2); })); t96948->push(({ const Value t96954 = ({ Value t96952; t96952 = ({ const Value t96953 = get(c2_47033, NM(269), SITE(63345)); if (t96953.none()) goto L96951; get(t96953, NM(173), SITE(63346)); }); L96951: t96952; }); truthy(t96954) ? t96954 : TX(2); })); spread(t96948, ({ const Value t96958 = ({ Value t96956; t96956 = ({ const Value t96957 = get(c2_47033, NM(2562), SITE(63347)); if (t96957.none()) goto L96955; get(t96957, NM(173), SITE(63348)); }); L96955: t96956; }); truthy(t96958) ? t96958 : Value(array()); })); Value{t96948}; });
}
// reel 7983
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47259 = c[0]; Value c2_47260 = c[1]; 
Value q2_47261 = get(c2_47260, NM(2562), SITE(63869)); Value s2_47262 = ({ const Value t97494 = Value(toStr(Value(Jmod(std::floor((({ Value t97493 = get(self, NM(80), SITE(63870)); (num(t97493) * num(get(G.U_21, NM(135), SITE(63871)))); }) * 10.0)), 10000.0)))); ({ const Value t97495[] = {Value(4.0), TX(10)}; invoke(t97494, NM(987), SITE(63872), t97495, uint32_t(2)); }); }); double w_47263 = (num(get(q2_47261, NM(182), SITE(63873))) * 0.92); double X_47264 = (num(get(c2_47260, NM(7), SITE(63874))) - (w_47263 * 2.0));
(void)({ const Value t97496 = p_47259; ({ const Value t97497[] = {Value((X_47264 - (w_47263 * 0.12))), Value(({ Value t97498 = get(q2_47261, NM(8), SITE(63875)); (num(t97498) - (num(get(q2_47261, NM(182), SITE(63876))) * 0.72)); })), Value((w_47263 * 4.24)), Value((num(get(q2_47261, NM(182), SITE(63877))) * 1.44)), element(get(q2_47261, NM(173), SITE(63878)), 0.0)}; invoke(t97496, NM(214), SITE(63879), t97497, uint32_t(5)); }); });
(void)({ const Value t97499 = p_47259; ({ const Value t97500[] = {Value((X_47264 + (w_47263 * 3.0))), Value(({ Value t97501 = get(q2_47261, NM(8), SITE(63880)); (num(t97501) - (num(get(q2_47261, NM(182), SITE(63881))) * 0.72)); })), Value((w_47263 * 1.1)), Value((num(get(q2_47261, NM(182), SITE(63882))) * 1.44)), element(get(q2_47261, NM(173), SITE(63883)), 2.0)}; invoke(t97499, NM(214), SITE(63884), t97500, uint32_t(5)); }); });
{ double i_47265 = 0.0;
for (; (i_47265 < 4.0); (i_47265 = (i_47265 + 1.0))) {
(void)({ const Value t97503 = p_47259; ({ const Value t97504[] = {element(s2_47262, i_47265), Value((X_47264 + (w_47263 * (i_47265 + 0.5)))), get(q2_47261, NM(8), SITE(63885)), get(q2_47261, NM(182), SITE(63886)), element(get(q2_47261, NM(173), SITE(63887)), 1.0), G.DIN2_161}; invoke(t97503, NM(2438), SITE(63888), t97504, uint32_t(6)); }); });
} }
return undefined;
}
// open 8036
Value w6895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t97544 = c[0]; needObject(t97544); Value t97545 = get(t97544, NM(101), SITE(63938)); if (t97545.undef()) t97545 = Value(true); Value on13_47275 = t97545; Value state4_47276 = get(t97544, NM(520), SITE(63939)); Value chips_47277 = get(t97544, NM(2584), SITE(63940)); 
if (!truthy(on13_47275)) {
{ try {
(void)({ Value t97548; t97548 = ({ const Value t97549 = get(self, NM(1961), SITE(63941)); if (t97549.none()) goto L97547; ({ const Value t97550[] = {made(SHAPE(528), {Value(false)})}; invoke(t97549, NM(2585), SITE(63942), t97550, uint32_t(1)); }); }); L97547: t97548; });
}
 catch (Thrown& t97546) { (void)t97546; 
} }
}
(void)({ const Value t97551 = state4_47276; set(self, NM(520), t97551, SITE(63943)); t97551; });
(void)({ const Value t97552 = chips_47277; set(self, NM(2584), t97552, SITE(63944)); t97552; });
if (truthy(get(self, NM(1879), SITE(63945)))) {
return undefined;
}
(void)({ const bool t97553 = true; set(self, NM(1879), Value(t97553), SITE(63946)); t97553; });
(void)({ const Value t97555 = ({ const Value t97554 = on13_47275; !truthy(t97554) ? t97554 : Value(!!truthy(get(self, NM(80), SITE(63947)))); }); set(self, NM(101), t97555, SITE(63948)); t97555; });

(void)f6896(TX(6431), Value(function(w6899, "", 1, {self}, 2)));
(void)f6896(TX(4967), Value(function(w6900, "", 1, {self}, 2)));
(void)({ const Value t97556[] = {TX(6431), Value(function(w6901, "", 1, {self}, 2))}; call(global(NM(2354), SITE(63949)), undefined, t97556, uint32_t(2)); });
(void)({ const Value t97557[] = {TX(6432), Value(function(w6902, "", 1, {self}, 2))}; call(global(NM(2354), SITE(63950)), undefined, t97557, uint32_t(2)); });
(void)({ const Value t97558 = global(NM(5), SITE(63951)); ({ const Value t97559[] = {TX(6433), Value(function(w6903, "", 0, {self}, 2)), Value(true)}; invoke(t97558, NM(2354), SITE(63952), t97559, uint32_t(3)); }); });
(void)({ const Value t97560 = global(NM(5), SITE(63953)); ({ const Value t97561[] = {TX(6434), Value(function(w6904, "", 0, {self}, 2))}; invoke(t97560, NM(2354), SITE(63954), t97561, uint32_t(2)); }); });
(void)({ const Value t97562[] = {TX(6435), Value(function(w6905, "", 0, {self}, 2))}; call(global(NM(2354), SITE(63955)), undefined, t97562, uint32_t(2)); });
Value gl_47279 = TX(2);
{ try {
Value g_47289 = ({ const Value t97566 = ({ const Value t97564 = global(NM(5), SITE(63956)); ({ const Value t97565[] = {TX(18)}; invoke(t97564, NM(39), SITE(63957), t97565, uint32_t(1)); }); }); ({ const Value t97567[] = {TX(6436)}; invoke(t97566, NM(41), SITE(63958), t97567, uint32_t(1)); }); }); Value e_47290 = ({ const Value t97568 = g_47289; ({ const Value t97569[] = {TX(6437)}; invoke(t97568, NM(2586), SITE(63959), t97569, uint32_t(1)); }); });
(void)(gl_47279 = ({ Value t97574 = add(Value(toStr(({ const Value t97570 = g_47289; ({ const Value t97571[] = {(truthy(e_47290) ? get(e_47290, NM(2587), SITE(63960)) : Value(7937.0))}; invoke(t97570, NM(2588), SITE(63961), t97571, uint32_t(1)); }); }))), TX(6438)); add(t97574, ({ const Value t97572 = g_47289; ({ const Value t97573[] = {Value(3379.0)}; invoke(t97572, NM(2588), SITE(63962), t97573, uint32_t(1)); }); })); }));
(void)({ Value t97576; t97576 = ({ const Value t97579 = ({ const Value t97577 = g_47289; ({ const Value t97578[] = {TX(6439)}; invoke(t97577, NM(2586), SITE(63963), t97578, uint32_t(1)); }); }); if (t97579.none()) goto L97575; invoke(t97579, NM(2589), SITE(63964), nullptr, uint32_t(0)); }); L97575: t97576; });
}
 catch (Thrown& t97563) { (void)t97563; 
(void)(gl_47279 = TX(203));
} }
(void)({ const Value t97580 = self; ({ const Value t97581[] = {TX(2750), made(SHAPE(1204), {get(global(NM(2423), SITE(63965)), NM(2593), SITE(63966)), global(NM(9), SITE(63967)), global(NM(10), SITE(63968)), global(NM(1112), SITE(63969)), get(global(NM(2423), SITE(63970)), NM(2594), SITE(63971)), gl_47279, get(global(NM(2423), SITE(63972)), NM(2595), SITE(63973))})}; invoke(t97580, NM(2035), SITE(63974), t97581, uint32_t(2)); }); });
(void)({ const Value t97587 = ({ const Value t97585 = ({ const Value t97583 = ({ const Value t97582[] = {TX(6440)}; call(global(NM(1208), SITE(63975)), undefined, t97582, uint32_t(1)); }); ({ const Value t97584[] = {Value(function(w6906, "", 1, {}, 2))}; invoke(t97583, NM(1219), SITE(63976), t97584, uint32_t(1)); }); }); ({ const Value t97586[] = {Value(function(w6907, "", 1, {self}, 2))}; invoke(t97585, NM(1219), SITE(63977), t97586, uint32_t(1)); }); }); ({ const Value t97588[] = {Value(function(w6908, "", 0, {}, 2))}; invoke(t97587, NM(2596), SITE(63978), t97588, uint32_t(1)); }); });
return undefined;
}
// townOf 9328
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47974 = c[0]; 
Value t_47975 = ({ const Value t99071 = G.towns_325; ({ const Value t99072[] = {c2_47974}; invoke(t99071, NM(176), SITE(65222), t99072, uint32_t(1)); }); });
if (({ Value t99073 = t_47975; equal(t99073, ({ 0.0; undefined; })); })) {
(void)({ const Value t99074 = G.towns_325; ({ const Value t99075[] = {c2_47974, (t_47975 = ({ const Value t99080 = ({ Value t99077; t99077 = ({ const Value t99078 = get(c2_47974, NM(440), SITE(65223)); if (t99078.none()) goto L99076; ({ const Value t99079[] = {Value(function(w7038, "", 1, {}, 2))}; invoke(t99078, NM(355), SITE(65224), t99079, uint32_t(1)); }); }); L99076: t99077; }); truthy(t99080) ? t99080 : null; }))}; invoke(t99074, NM(179), SITE(65225), t99075, uint32_t(2)); }); });
}
return t_47975;
}
// save 11061
Value w7112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99442 = G.stack_418; ({ const Value t99443[] = {G.kx_416, G.ky_417}; invoke(t99442, NM(2), SITE(65454), t99443, uint32_t(2)); }); });
(void)({ const Value t99444 = get(G.P2_406, NM(31), SITE(65455)); ({ const Value t99445[] = {self}; invoke(t99444, NM(226), SITE(65456), t99445, uint32_t(1)); }); });
return undefined;
}
// restore 11066
Value w7113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
if (truthy(lengthOf(G.stack_418, SITE(65457)))) {
{
(void)(G.ky_417 = ({ const Value t99446 = G.stack_418; invoke(t99446, NM(202), SITE(65458), nullptr, uint32_t(0)); }));
(void)(G.kx_416 = ({ const Value t99447 = G.stack_418; invoke(t99447, NM(202), SITE(65459), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t99448 = get(G.P2_406, NM(38), SITE(65460)); ({ const Value t99449[] = {self}; invoke(t99448, NM(226), SITE(65461), t99449, uint32_t(1)); }); });
return undefined;
}
// rowers 11813
Value w7163(const Call& c) { Globals& G = *now_; (void)c;     Value K_48512 = c[0]; Value i_48513 = c[1]; Value T4_48514 = c[2]; 
const Value t100075 = T4_48514; needObject(t100075); Value r_48515 = get(t100075, NM(126), SITE(65943)); Value R3_48516 = ({ const Value t100076[] = {K_48512}; call(G.river_469, undefined, t100076, uint32_t(1)); });
if (((!truthy(R3_48516) || less(get(get(K_48512, NM(171), SITE(65944)), NM(352), SITE(65945)), Value((-2.5)), 0)) || less(get(get(K_48512, NM(120), SITE(65946)), NM(104), SITE(65947)), Value(8.0), 0))) {
return undefined;
}
double z_48517 = (130.0 + (30.0 * num(({ const Value t100077[] = {Value(1.0)}; call(r_48515, undefined, t100077, uint32_t(1)); })))); double dir_48518 = (less(({ const Value t100078[] = {Value(2.0)}; call(r_48515, undefined, t100078, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_48519 = ({ Value t100079 = get(K_48512, NM(181), SITE(65948)); (num(t100079) / num(add(Value(z_48517), get(K_48512, NM(285), SITE(65949))))); }); Value y_48520 = ({ const Value t100080 = K_48512; ({ const Value t100081[] = {get(R3_48516, NM(422), SITE(65950)), Value(z_48517)}; invoke(t100080, NM(297), SITE(65951), t100081, uint32_t(2)); }); }); double h4_48521 = Jmod(num(get(get(K_48512, NM(121), SITE(65952)), NM(122), SITE(65953))), 24.0); bool eight_48522 = ((h4_48521 < 10.0) || (h4_48521 > 16.5)); Value x_48523 = ({ Value t100084 = get(i_48513, NM(77), SITE(65954)); add(t100084, ({ const Value t100082[] = {K_48512, Value(400.0), Value((eight_48522 ? 4.6 : 1.4)), ({ const Value t100083[] = {Value(3.0)}; call(r_48515, undefined, t100083, uint32_t(1)); }), Value(dir_48518)}; call(G.run2_470, undefined, t100082, uint32_t(5)); })); }); const Value t100085 = K_48512; needObject(t100085); Value c2_48524 = get(t100085, NM(128), SITE(65955));
{ double b_48525 = 0.0;
for (; (b_48525 < (eight_48522 ? 1.0 : 4.0)); (b_48525 = (b_48525 + 1.0))) {
{
Value X_48526 = ({ const Value t100087 = K_48512; ({ const Value t100088[] = {Value((num(add(x_48523, Value((b_48525 * 9.0)))) - 12.0)), Value((z_48517 + (b_48525 * 3.0)))}; invoke(t100087, NM(296), SITE(65956), t100088, uint32_t(2)); }); }); double L3_48527 = (eight_48522 ? 17.6 : 4.4); double n3_48528 = (eight_48522 ? 9.0 : 1.0);
if ((less(X_48526, Value((num(get(get(K_48512, NM(82), SITE(65957)), NM(7), SITE(65958))) - 40.0)), 0) || less(X_48526, add(get(K_48512, NM(300), SITE(65959)), Value(40.0)), 1))) {
continue;
}
Value P14_48529 = ({ const Value t100089[] = {K_48512, X_48526, y_48520, Value(m3_48519), get(T4_48514, NM(48), SITE(65960)), Value(dir_48518)}; call(G.pen_465, undefined, t100089, uint32_t(6)); });
(void)({ const double t100090 = 0.7; set(get(K_48512, NM(128), SITE(65961)), NM(162), Value(t100090), SITE(65962)); t100090; });
(void)({ const Value t100091 = P14_48529; ({ const Value t100092[] = {listed({listed({Value(((-L3_48527) / 2.0)), Value(0.05)}), listed({Value((((-L3_48527) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L3_48527 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L3_48527 / 2.0)), Value(0.05)})}), ({ const Value t100093 = T4_48514; ({ const Value t100094[] = {(eight_48522 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t100095 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t100095, Jmod(b_48525, 3.0)); }))}; invoke(t100093, NM(240), SITE(65963), t100094, uint32_t(1)); }); })}; invoke(t100091, NM(245), SITE(65964), t100092, uint32_t(2)); }); });
double beat3_48530 = (({ Value t100096 = get(K_48512, NM(123), SITE(65965)); (num(t100096) * G.TAU10_460); }) / (eight_48522 ? 2.0 : 2.6)); double lean5_48531 = (0.34 * std::sin(beat3_48530));
{ double e_48532 = 0.0;
for (; (e_48532 < n3_48528); (e_48532 = (e_48532 + 1.0))) {
{
double a2_48533 = (eight_48522 ? ((-6.6) + (e_48532 * 1.55)) : 0.0);
(void)({ const Value t100098 = P14_48529; ({ const Value t100099[] = {listed({listed({listed({Value(a2_48533), Value(0.3)}), listed({Value((a2_48533 + lean5_48531)), Value(1.1)})})}), ({ const Value t100100 = T4_48514; ({ const Value t100101[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t100100, NM(240), SITE(65966), t100101, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_48519)))}; invoke(t100098, NM(246), SITE(65967), t100099, uint32_t(3)); }); });
(void)({ const Value t100104 = ({ const Value t100102 = T4_48514; ({ const Value t100103[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t100102, NM(240), SITE(65968), t100103, uint32_t(1)); }); }); set(c2_48524, NM(25), t100104, SITE(65969)); t100104; });
(void)({ const Value t100105 = c2_48524; invoke(t100105, NM(159), SITE(65970), nullptr, uint32_t(0)); });
(void)({ const Value t100106 = c2_48524; ({ const Value t100107[] = {({ const Value t100108 = P14_48529; ({ const Value t100109[] = {Value((a2_48533 + (lean5_48531 * 1.1)))}; invoke(t100108, NM(83), SITE(65971), t100109, uint32_t(1)); }); }), ({ const Value t100110 = P14_48529; ({ const Value t100111[] = {Value(1.28)}; invoke(t100110, NM(241), SITE(65972), t100111, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_48519))), Value(0.0), Value(G.TAU10_460)}; invoke(t100106, NM(175), SITE(65973), t100107, uint32_t(5)); }); });
(void)({ const Value t100112 = c2_48524; invoke(t100112, NM(161), SITE(65974), nullptr, uint32_t(0)); });
if ((e_48532 < 8.0)) {
{
double q2_48534 = (std::cos(beat3_48530) * 1.3);
(void)({ const Value t100113 = P14_48529; ({ const Value t100114[] = {listed({listed({listed({Value((a2_48533 + lean5_48531)), Value(0.75)}), listed({Value((a2_48533 + q2_48534)), Value((0.02 + ((std::sin(beat3_48530) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_48514, NM(48), SITE(65975)), Value(0.7)}; invoke(t100113, NM(246), SITE(65976), t100114, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// lo 11993
Value f7188(double X_48701, Value PY_48662, Value land_48660, Value n3_48648, Value f3_48668, double dx2_48694, double z2_48689) { 
return ({ const Value t100606[] = {({ Value t100610 = get(({ Value t100607 = get(land_48660, NM(611), SITE(66318)); element(t100607, add(n3_48648, Value(1.0))); }), NM(182), SITE(66319)); element(t100610, ({ const Value t100608 = land_48660; ({ const Value t100609[] = {add(n3_48648, Value(1.0)), f3_48668, Value(Jround((X_48701 / dx2_48694)))}; invoke(t100608, NM(1380), SITE(66320), t100609, uint32_t(3)); }); })); }), Value(z2_48689)}; call(PY_48662, undefined, t100606, uint32_t(2)); });
}
// h4 11995
Value f7189(double q3_48721, Value world_48659, Box* i_48702, Value n3_48648) { Globals& G = *now_; 
return ({ const Value t100611[] = {get(world_48659, NM(106), SITE(66321)), Value((1400.0 + q3_48721)), i_48702->v, n3_48648}; call(G.hash_226, undefined, t100611, uint32_t(4)); });
}
// function 12531
Value w7228(const Call& c) { (void)c;   const Value l_48921 = c.fn->held_()[0]; const double at14_48922 = num(c.fn->held_()[1]);  Value __48926 = c[0]; Value e_48927 = c[1]; 
return element(l_48921, ({ Value t101114 = add(Value(at14_48922), e_48927); Jmod(num(t101114), num(lengthOf(l_48921, SITE(66579)))); }));
}
// cooling 15198
Value w7401(const Call& c) { (void)c;     Value P14_50071 = c[0]; Value a2_50072 = c[1]; Value w_50073 = c[2]; Value h4_50074 = c[3]; Value s2_50075 = c[4]; Value al_50076 = c[5]; 
Value l_50077 = Value(array()); double n3_50078 = 14.0;
{ double e_50080 = 0.0;
for (; (e_50080 <= n3_50078); (e_50080 = (e_50080 + 1.0))) {
{
double u_50081 = (e_50080 / n3_50078); double q2_50082 = (0.5 * (0.62 + (0.38 * Jpow(((u_50081 - 0.74) / 0.74), 2.0))));
(void)({ const Value t104476 = l_50077; ({ const Value t104477[] = {listed({Value((u_50081 * num(h4_50074))), Value(q2_50082)})}; invoke(t104476, NM(2), SITE(69021), t104477, uint32_t(1)); }); });
}
} }

(void)({ const Value t104478 = P14_50071; ({ const Value t104479[] = {({ Arr* t104480 = array(2); spread(t104480, f7402((-1.0), l_50077, a2_50072, w_50073)); spread(t104480, ({ const Value t104481 = f7402(1.0, l_50077, a2_50072, w_50073); invoke(t104481, NM(201), SITE(69022), nullptr, uint32_t(0)); })); Value{t104480}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t104478, NM(245), SITE(69023), t104479, uint32_t(3)); }); });
(void)({ const Value t104482 = P14_50071; ({ const Value t104483[] = {({ Arr* t104484 = array(2); spread(t104484, f7402(1.0, l_50077, a2_50072, w_50073)); spread(t104484, ({ const Value t104487 = ({ const Value t104485 = f7402(1.0, l_50077, a2_50072, w_50073); ({ const Value t104486[] = {Value(function(w7404, "", 1, {a2_50072}, 2))}; invoke(t104485, NM(16), SITE(69024), t104486, uint32_t(1)); }); }); invoke(t104487, NM(201), SITE(69025), nullptr, uint32_t(0)); })); Value{t104484}; }), Value(0.15)}; invoke(t104482, NM(250), SITE(69026), t104483, uint32_t(2)); }); });
(void)({ const Value t104488 = P14_50071; ({ const Value t104489[] = {listed({f7402((-1.0), l_50077, a2_50072, w_50073), f7402(1.0, l_50077, a2_50072, w_50073), listed({listed({Value((num(a2_50072) - (num(element(element(l_50077, n3_50078), 1.0)) * num(w_50073)))), h4_50074}), listed({add(a2_50072, Value((num(element(element(l_50077, n3_50078), 1.0)) * num(w_50073)))), h4_50074})})})}; invoke(t104488, NM(246), SITE(69027), t104489, uint32_t(1)); }); });
(void)({ const Value t104490 = P14_50071; ({ const Value t104491[] = {a2_50072, add(h4_50074, Value(2.0)), Value((num(w_50073) * 0.24)), Value((num(w_50073) * 0.62)), Value((num(h4_50074) * 1.5)), al_50076, Value(13.0)}; invoke(t104490, NM(260), SITE(69028), t104491, uint32_t(7)); }); });
return undefined;
}
// storehouses 15400
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value K_50222 = c[0]; Value i_50223 = c[1]; Value T4_50224 = c[2]; 
Value R3_50225 = ({ const Value t104828[] = {K_50222}; call(G.river2_571, undefined, t104828, uint32_t(1)); }); Value y_50226 = (truthy(R3_50225) ? ({ const Value t104829 = K_50222; ({ const Value t104830[] = {get(R3_50225, NM(422), SITE(69229)), get(i_50223, NM(108), SITE(69230))}; invoke(t104829, NM(297), SITE(69231), t104830, uint32_t(2)); }); }) : get(T4_50224, NM(8), SITE(69232))); double n3_50227 = 7.0;
{ double e_50228 = 0.0;
for (; (e_50228 < n3_50227); (e_50228 = (e_50228 + 1.0))) {
{
double w_50229 = 23.0; Value P14_50230 = ({ Value t104833 = ({ Obj* t104832 = object(2); copyInto(t104832, T4_50224); t104832->put(NM(8), y_50226); Value{t104832}; }); f126(K_50222, t104833, made(SHAPE(927), {Value(((e_50228 - (n3_50227 / 2.0)) * w_50229))})); }); Value s2_50231 = ({ Value t104834 = get(i_50223, NM(106), SITE(69233)); add(t104834, Value((e_50228 * 5.0))); }); double h4_50232 = (23.0 + (5.0 * num(({ const Value t104835 = T4_50224; ({ const Value t104836[] = {Value(2.0), Value(e_50228)}; invoke(t104835, NM(126), SITE(69234), t104836, uint32_t(2)); }); })))); Value wall4_50233 = ({ Value t104839 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t104839, double(i32((num(({ const Value t104837 = T4_50224; ({ const Value t104838[] = {Value(3.0), Value(e_50228)}; invoke(t104837, NM(126), SITE(69235), t104838, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t104840 = P14_50230; ({ const Value t104841[] = {Value(0.0), Value((-1.0)), Value(w_50229), Value(h4_50232), wall4_50233}; invoke(t104840, NM(82), SITE(69236), t104841, uint32_t(5)); }); });
(void)({ const Value t104842 = P14_50230; ({ const Value t104843[] = {Value(0.0), Value((-1.0)), Value(w_50229), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t104842, NM(82), SITE(69237), t104843, uint32_t(6)); }); });
(void)({ const Value t104844 = P14_50230; ({ const Value t104845[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_50231, made(SHAPE(1269), {Value(0.92), Value(0.75)})}; invoke(t104844, NM(254), SITE(69238), t104845, uint32_t(10)); }); });
bool gab_50234 = less(({ const Value t104846 = T4_50224; ({ const Value t104847[] = {Value(4.0), Value(e_50228)}; invoke(t104846, NM(126), SITE(69239), t104847, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_50234) {
(void)({ const Value t104848 = P14_50230; ({ const Value t104849[] = {listed({listed({Value((w_50229 * 0.3)), Value((h4_50232 - 1.0))}), listed({Value((w_50229 * 0.3)), Value((h4_50232 + 3.0))}), listed({Value((w_50229 * 0.37)), Value((h4_50232 + 3.0))}), listed({Value((w_50229 * 0.37)), Value((h4_50232 + 6.0))}), listed({Value((w_50229 * 0.44)), Value((h4_50232 + 6.0))}), listed({Value((w_50229 * 0.5)), Value((h4_50232 + 9.6))}), listed({Value((w_50229 * 0.56)), Value((h4_50232 + 6.0))}), listed({Value((w_50229 * 0.63)), Value((h4_50232 + 6.0))}), listed({Value((w_50229 * 0.63)), Value((h4_50232 + 3.0))}), listed({Value((w_50229 * 0.7)), Value((h4_50232 + 3.0))}), listed({Value((w_50229 * 0.7)), Value((h4_50232 - 1.0))})}), wall4_50233}; invoke(t104848, NM(245), SITE(69240), t104849, uint32_t(2)); }); });
}
(void)({ const Value t104850 = P14_50230; ({ const Value t104851[] = {({ Arr* t104852 = array(4); t104852->push(listed({Value((-0.2)), Value((h4_50232 - 1.0))})); t104852->push(listed({Value(2.4), Value((h4_50232 + 4.4))})); t104852->push(listed({Value((gab_50234 ? (w_50229 * 0.3) : (w_50229 - 2.4))), Value((h4_50232 + 4.4))})); spread(t104852, (gab_50234 ? listed({listed({Value((w_50229 * 0.3)), Value((h4_50232 - 1.0))})}) : listed({listed({Value((w_50229 + 0.2)), Value((h4_50232 - 1.0))})}))); Value{t104852}; }), ({ const Value t104853 = P14_50230; ({ const Value t104854[] = {G.COPPER2_577}; invoke(t104853, NM(249), SITE(69241), t104854, uint32_t(1)); }); })}; invoke(t104850, NM(245), SITE(69242), t104851, uint32_t(2)); }); });
if (gab_50234) {
(void)({ const Value t104855 = P14_50230; ({ const Value t104856[] = {listed({listed({Value((w_50229 * 0.7)), Value((h4_50232 - 1.0))}), listed({Value((w_50229 * 0.7)), Value((h4_50232 + 4.4))}), listed({Value((w_50229 - 2.4)), Value((h4_50232 + 4.4))}), listed({Value((w_50229 + 0.2)), Value((h4_50232 - 1.0))})}), ({ const Value t104857 = P14_50230; ({ const Value t104858[] = {G.COPPER2_577}; invoke(t104857, NM(249), SITE(69243), t104858, uint32_t(1)); }); })}; invoke(t104855, NM(245), SITE(69244), t104856, uint32_t(2)); }); });
}
if ((Jmod(e_50228, 3.0) == 1.0)) {
{
(void)({ const Value t104859 = P14_50230; ({ const Value t104860[] = {Value((w_50229 - 3.4)), Value(0.0), Value(5.4), Value((h4_50232 + 8.0)), wall4_50233}; invoke(t104859, NM(82), SITE(69245), t104860, uint32_t(5)); }); });
(void)({ const Value t104861 = P14_50230; ({ const Value t104862[] = {listed({listed({Value((w_50229 - 4.0)), Value((h4_50232 + 8.0))}), listed({Value((w_50229 - 0.7)), Value((h4_50232 + 17.0))}), listed({Value((w_50229 + 2.6)), Value((h4_50232 + 8.0))})}), G.COPPER2_577}; invoke(t104861, NM(245), SITE(69246), t104862, uint32_t(2)); }); });
}
}
if (less(get(T4_50224, NM(235), SITE(69247)), Value(0.9), 1)) {
{
Value l_50235 = Value(array());
{ double q2_50236 = 0.0;
for (; (q2_50236 < 5.0); (q2_50236 = (q2_50236 + 1.0))) {
(void)({ const Value t104864 = l_50235; ({ const Value t104865[] = {listed({listed({Value(((w_50229 * 0.5) - 1.4)), Value((3.5 + (q2_50236 * 4.2)))}), listed({Value(((w_50229 * 0.5) + 1.4)), Value((3.5 + (q2_50236 * 4.2)))})})}; invoke(t104864, NM(2), SITE(69248), t104865, uint32_t(1)); }); });
} }
(void)({ const Value t104866 = P14_50230; ({ const Value t104867[] = {l_50235, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t104866, NM(246), SITE(69249), t104867, uint32_t(3)); }); });
}
}
(void)({ const Value t104868 = P14_50230; ({ const Value t104869[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50232)}), listed({Value(w_50229), Value(h4_50232)}), listed({Value(w_50229), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t104868, NM(252), SITE(69250), t104869, uint32_t(3)); }); });
}
} }
(void)({ const Value t104870[] = {K_50222, f126(K_50222, ({ Obj* t104871 = object(2); copyInto(t104871, T4_50224); t104871->put(NM(8), y_50226); Value{t104871}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_405, undefined, t104870, uint32_t(5)); });
return undefined;
}
// merlons 16345
Value f7480(double a2_50771, double b_50772, double w_50773, Value q2_50774, Value P14_50763, Value T4_50757, double g_50758) { 
{ double e_50775 = 0.0;
for (; (e_50775 <= std::floor(((w_50773 / 2.4) - 0.5))); (e_50775 = (e_50775 + 1.0))) {
(void)({ const Value t106654 = P14_50763; ({ const Value t106655[] = {Value(((a2_50771 + (e_50775 * 2.4)) + 0.2)), Value((b_50772 - 0.1)), Value(1.3), Value(1.5), q2_50774, Value(((num(get(T4_50757, NM(235), SITE(70323))) * g_50758) > 1.2))}; invoke(t106654, NM(82), SITE(70324), t106655, uint32_t(6)); }); });
} }
return undefined;
}
// quay 16812
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value K_51105 = c[0]; Value l_51106 = c[1]; Value T4_51107 = c[2]; 
Value P14_51108 = f126(K_51105, made(SHAPE(33), {get(element(l_51106, 0.0), NM(7), SITE(70737)), get(element(l_51106, 0.0), NM(8), SITE(70738)), get(T4_51107, NM(235), SITE(70739)), ({ const Value t107378[] = {K_51105, get(T4_51107, NM(108), SITE(70740))}; call(G.near22_602, undefined, t107378, uint32_t(2)); }), get(T4_51107, NM(239), SITE(70741)), get(T4_51107, NM(126), SITE(70742))}), undefined);
double a2_51109 = ({ get(element(l_51106, 0.0), NM(7), SITE(70743)); (0.0); }); double w_51110 = ({ double t107382 = ({ Value t107381 = get(({ const Value t107379 = l_51106; ({ const Value t107380[] = {Value((-1.0))}; invoke(t107379, NM(53), SITE(70744), t107380, uint32_t(1)); }); }), NM(7), SITE(70745)); (num(t107381) - num(get(element(l_51106, 0.0), NM(7), SITE(70746)))); }); (t107382 / num(get(T4_51107, NM(235), SITE(70747)))); });
(void)({ a2_51109; undefined; });
(void)({ const Value t107383 = P14_51108; ({ const Value t107384[] = {({ Arr* t107385 = array(3); t107385->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_51110), Value(1.0)})})); t107385->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_51110), Value(0.55)})})); spread(t107385, ({ const Value t107386 = l_51106; ({ const Value t107387[] = {Value(function(w7529, "", 1, {l_51106, T4_51107}, 2))}; invoke(t107386, NM(16), SITE(70748), t107387, uint32_t(1)); }); })); Value{t107385}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t107383, NM(246), SITE(70749), t107384, uint32_t(3)); }); });
for (Walk t107388(l_51106); t107388.next();) { Value p_51112 = t107388.now();
if ((Jmod(num(get(p_51112, NM(110), SITE(70750))), 6.0) == 2.0)) {
{
double u_51113 = ({ double t107390 = ({ Value t107389 = get(p_51112, NM(7), SITE(70751)); (num(t107389) - num(get(element(l_51106, 0.0), NM(7), SITE(70752)))); }); (t107390 / num(get(T4_51107, NM(235), SITE(70753)))); });
(void)({ const Value t107391 = P14_51108; ({ const Value t107392[] = {listed({listed({listed({Value(u_51113), Value(0.0)}), listed({Value(u_51113), Value(6.0)})}), listed({listed({Value(u_51113), Value(6.0)}), listed({Value((u_51113 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t107391, NM(246), SITE(70754), t107392, uint32_t(3)); }); });
(void)({ const Value t107393 = P14_51108; ({ const Value t107394[] = {Value((u_51113 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t107393, NM(82), SITE(70755), t107394, uint32_t(5)); }); });
(void)({ const Value t107395 = P14_51108; ({ const Value t107396[] = {Value((u_51113 + 1.3)), Value(5.9), Value(2.6), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t107395, NM(257), SITE(70756), t107396, uint32_t(6)); }); });
(void)({ const Value t107397 = P14_51108; ({ const Value t107398[] = {Value((u_51113 + 1.3)), Value(5.9), Value(3.0), G.WARM4_394, Value(0.26), Value(0.4)}; invoke(t107397, NM(259), SITE(70757), t107398, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 17320
Value w7566(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51274 = c.fn->held_()[0];  Value K_51275 = c[0]; Value i_51276 = c[1]; Value T4_51277 = c[2]; 
(void)({ const Value t107711 = get(K_51275, NM(128), SITE(70970)); invoke(t107711, NM(31), SITE(70971), nullptr, uint32_t(0)); });
(void)({ const Value t107712 = G.sights2_579; const Value t107713 = element(t107712, k_51274); ({ const Value t107714[] = {K_51275, i_51276, T4_51277}; call(t107713, t107712, t107714, uint32_t(3)); }); });
(void)({ const Value t107715 = get(K_51275, NM(128), SITE(70972)); invoke(t107715, NM(38), SITE(70973), nullptr, uint32_t(0)); });
return undefined;
}
// species 18893
Value w7682(const Call& c) { (void)c;     Value r_51845 = c[0]; Value d_51846 = c[1]; 
return (less(r_51845, Value(0.34), 0) ? listed({TX(108), Value(1.8), Value(5.5)}) : (less(r_51845, Value(0.56), 0) ? listed({TX(6576), Value(8.0), Value(15.0)}) : (less(r_51845, Value(0.72), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : listed({TX(88), Value(0.6), Value(1.8)}))));
}
// snowAt 19661
Value w7692(const Call& c) { (void)c;     Value land_51862 = c[0]; Value day17_51863 = c[1]; 
return (truthy(get(land_51862, NM(243), SITE(71862))) ? ({ const Value t109165 = land_51862; ({ const Value t109166[] = {day17_51863}; invoke(t109165, NM(243), SITE(71861), t109166, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_51863) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// function 19743
Value w7703(const Call& c) { (void)c;   const Value c2_51887 = c.fn->held_()[0];  Value q2_51889 = c[0]; Value i_51890 = c[1]; 
return ({ const Value t109189 = c2_51887; const Value t109190 = element(t109189, (truthy(i_51890) ? TX(102) : TX(103))); ({ const Value t109191[] = {element(q2_51889, 0.0), element(q2_51889, 1.0)}; call(t109190, t109189, t109191, uint32_t(2)); }); });
}
// bell 21187
Value w7768(const Call& c) { (void)c;     Value r_52092 = c[0]; 
Value q2_52093 = Value(0.0);
{ double i_52094 = 0.0;
for (; (i_52094 < 4.0); (i_52094 = (i_52094 + 1.0))) {
(void)(q2_52093 = ({ Value t109703 = q2_52093; add(t109703, call(r_52092, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_52093) - 2.0) * 1.732));
}
// far7 21566
double f7809(Value o_52285) { Globals& G = *now_; 
return (truthy(get(o_52285, NM(578), SITE(72937))) ? G.WAIL_773 : G.RANGE_772);
}
// function 22825
Value w7938(const Call& c) { (void)c;     Value __52954 = c[0]; Value i_52955 = c[1]; 
return Value((Jmod(num(i_52955), 3.0) < 2.0));
}
// S_ 23266
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value z_53169 = c[0]; Value q2_53170 = c[1]; 
return Value((less(z_53169, Value(({ double t112557 = G.OURS_230; (t112557 - (G.LANE_229 * 0.3)); })), 0) || less(z_53169, ({ Value t112560 = ({ const Value t112558[] = {q2_53170}; call(G.base_236, undefined, t112558, uint32_t(1)); }); add(t112560, Value(({ double t112559 = G.LANE_229; (t112559 * ((num(get(q2_53170, NM(235), SITE(75306))) - 1.0) + 0.3)); }))); }), 1)));
}
// fits 23564
Value w7998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53318 = c[0]; 
for (Walk t113055(get(self, NM(183), SITE(75793))); t113055.next();) { Value q2_53319 = t113055.now();
if ((((({ Value t113056 = get(q2_53319, NM(114), SITE(75794)); equal(t113056, get(o_53318, NM(114), SITE(75795))); }) && !truthy(get(q2_53319, NM(523), SITE(75796)))) && ((std::fabs(({ Value t113057 = get(q2_53319, NM(53), SITE(75797)); (num(t113057) - num(get(o_53318, NM(53), SITE(75798)))); })) < 0.7) || (std::fabs(({ Value t113059 = ({ const Value t113058 = get(q2_53319, NM(504), SITE(75799)); !t113058.none() ? t113058 : get(q2_53319, NM(53), SITE(75800)); }); (num(t113059) - num(get(o_53318, NM(53), SITE(75801)))); })) < 0.3))) && !truthy(({ const Value t113061 = get(q2_53319, NM(147), SITE(75802)); !truthy(t113061) ? t113061 : Value(({ Value t113060 = get(q2_53319, NM(147), SITE(75803)); equal(t113060, get(o_53318, NM(147), SITE(75804))); })); })))) {
{
double d_53320 = ({ double t113063 = ({ Value t113062 = get(q2_53319, NM(77), SITE(75805)); (num(t113062) - num(get(o_53318, NM(77), SITE(75806)))); }); (t113063 * num(get(o_53318, NM(114), SITE(75807)))); }); double g_53321 = (std::fabs(d_53320) - (num(({ Value t113064 = get(q2_53319, NM(58), SITE(75808)); add(t113064, get(o_53318, NM(58), SITE(75809))); })) / 2.0)); double dv2_53322 = ((d_53320 > 0.0) ? ({ Value t113065 = get(o_53318, NM(167), SITE(75810)); (num(t113065) - num(get(q2_53319, NM(167), SITE(75811)))); }) : ({ Value t113066 = get(q2_53319, NM(167), SITE(75812)); (num(t113066) - num(get(o_53318, NM(167), SITE(75813)))); }));
if ((g_53321 < ((9.0 + (0.5 * ({ Value t113067 = get(o_53318, NM(167), SITE(75814)); Jmin(num(t113067), num(get(q2_53319, NM(167), SITE(75815)))); }))) + ((dv2_53322 > 0.0) ? ((dv2_53322 * dv2_53322) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// mix4 24837
Value w8038(const Call& c) { (void)c;     Value a2_53721 = c[0]; Value b_53722 = c[1]; Value u_53723 = c[2]; 
return add(a2_53721, Value(((num(b_53722) - num(a2_53721)) * num(u_53723))));
}
// call 24857
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value t_53742 = c[0]; 
return made(SHAPE(1368), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t114561[] = {Value(0.0), ({ const Value t114562[] = {Value((num(t_53742) * 1.3))}; call(G.sin2_846, undefined, t114562, uint32_t(1)); })}; call(G.max2_849, undefined, t114561, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t114563[] = {Value((num(t_53742) * 0.6))}; call(G.sin2_846, undefined, t114563, uint32_t(1)); })))), Value(0.03)});
}
// pee 24931
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value t_53790 = c[0]; 
return made(SHAPE(1364), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t114640[] = {t_53790, Value(7.0), Value(1.2)}; call(G.tog_857, undefined, t114640, uint32_t(3)); })))))});
}
// pushup 25020
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value t_53852 = c[0]; 
double u_53853 = (0.5 + (0.5 * num(({ const Value t114748[] = {Value((num(t_53852) * 3.4))}; call(G.sin2_846, undefined, t114748, uint32_t(1)); }))));
return made(SHAPE(1374), {({ const Value t114749[] = {Value(0.22), Value(0.36), Value(u_53853)}; call(G.mix4_855, undefined, t114749, uint32_t(3)); }), ({ const Value t114750[] = {Value(1.5), Value(1.32), Value(u_53853)}; call(G.mix4_855, undefined, t114750, uint32_t(3)); }), listed({Value(0.04), ({ const Value t114751[] = {Value((-0.2)), Value((-0.45)), Value(u_53853)}; call(G.mix4_855, undefined, t114751, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t114752[] = {Value((-0.2)), Value((-0.45)), Value(u_53853)}; call(G.mix4_855, undefined, t114752, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// P7 28670
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value t_54118 = c[0]; 
return (truthy(({ const Value t115180 = t_54118; !truthy(t115180) ? t115180 : Value(G.DOM5_950); })) ? ({ const Value t115179[] = {t_54118}; construct(global(NM(369), SITE(77850)), t115179, uint32_t(1)); }) : t_54118);
}
// step 29018
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value x_54167 = c[0]; Value a2_54168 = c[1]; Value b_54169 = c[2]; 
Value u_54170 = ({ const Value t115282[] = {Value(({ double t115283 = (num(x_54167) - num(a2_54168)); (t115283 / (num(b_54169) - num(a2_54168))); }))}; call(G.clamp4_222, undefined, t115282, uint32_t(1)); });
return Value(({ double t115284 = (num(u_54170) * num(u_54170)); (t115284 * (3.0 - (2.0 * num(u_54170)))); }));
}
// h4 29280
Value f8267(double e_54341, double i_54342, Value w_54338, Value side7_54336, Value town2_54337, Value n3_54335) { Globals& G = *now_; if (missing(i_54342)) i_54342 = 0.0; 
return ({ const Value t115647[] = {get(w_54338, NM(106), SITE(78190)), Value(({ double t115648 = ((1300.0 + e_54341) + (less(side7_54336, Value(0.0), 1) ? 40.0 : 0.0)); (t115648 + (truthy(town2_54337) ? 80.0 : 0.0)); })), n3_54335, Value(i_54342)}; call(G.hash_226, undefined, t115647, uint32_t(4)); });
}
// q 29534
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value l_54460 = c[0]; Value a2_54461 = restArgs(c, 1); 
return element(l_54460, std::floor(({ Value t115858 = ({ Arr* t115857 = array(1); spread(t115857, a2_54461); const Value t115857r = call(G.hash_226, undefined, t115857->a, uint32_t(t115857->n)); keep(t115857); t115857r; }); (num(t115858) * num(lengthOf(l_54460, SITE(78350)))); })));
}
// function 29750
Value w8337(const Call& c) { (void)c;   const Value k_54540 = c.fn->held_()[0];  Value a2_54545 = c[0]; 
return Value((!equal(a2_54545, k_54540) && !truthy(get(a2_54545, NM(928), SITE(78627)))));
}
// function 30575
Value w8388(const Call& c) { (void)c;     Value g2_54724 = c[0]; 
return Value(equal(get(g2_54724, NM(519), SITE(79181)), TX(932)));
}
// seats 33904
Value w8462(const Call& c) { Globals& G = *now_; (void)c;     Value T4_55000 = c[0]; 
return listed({listed({Value(({ Value t117978 = get(T4_55000, NM(7), SITE(80178)); (num(t117978) - G.SEAT_1083); })), Value((G.TZ_1084 - 0.04)), Value(1.0)}), listed({({ Value t117979 = get(T4_55000, NM(7), SITE(80179)); add(t117979, Value(G.SEAT_1083)); }), Value((G.TZ_1084 - 0.04)), Value((-1.0))}), listed({Value((({ Value t117980 = get(T4_55000, NM(7), SITE(80180)); (num(t117980) - G.SEAT_1083); }) - 0.16)), Value((G.TZ_1084 + 0.42)), Value(1.0)}), listed({add(({ Value t117981 = get(T4_55000, NM(7), SITE(80181)); add(t117981, Value(G.SEAT_1083)); }), Value(0.16)), Value((G.TZ_1084 + 0.42)), Value((-1.0))})});
}
// bark 35025
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55046 = c[0]; Value d_55047 = c[1]; Value t118139 = c[2]; if (t118139.undef()) t118139 = Value((-16.0)); Value dB_55048 = t118139; 
return ({ const Value t118140 = S37_55046; ({ const Value t118141[] = {(truthy(({ const Value t118144 = G.SMALL2_1129; ({ const Value t118145[] = {get(d_55047, NM(946), SITE(80300))}; invoke(t118144, NM(57), SITE(80301), t118145, uint32_t(1)); }); })) ? TX(6728) : ({ const Value t118142 = S37_55046; ({ const Value t118143[] = {TX(6729), TX(4379), TX(6730)}; invoke(t118142, NM(919), SITE(80299), t118143, uint32_t(3)); }); })), dB_55048, d_55047}; invoke(t118140, NM(902), SITE(80302), t118141, uint32_t(3)); }); });
}
// clamp6 37020
Value w8585(const Call& c) { (void)c;     Value x_55356 = c[0]; Value t120229 = c[1]; if (t120229.undef()) t120229 = Value(0.0); Value a2_55357 = t120229; Value t120230 = c[2]; if (t120230.undef()) t120230 = Value(1.0); Value b_55358 = t120230; 
return (less(x_55356, a2_55357, 0) ? a2_55357 : (less(x_55356, b_55358, 1) ? b_55358 : x_55356));
}
// say 37233
Value w8603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55434 = c[0]; Value t120482 = c[1]; if (t120482.undef()) t120482 = Value((-14.0)); Value dB_55435 = t120482; 
(void)({ const Value t120483 = get(self, NM(601), SITE(82025)); ({ const Value t120484[] = {k_55434, dB_55435, self}; invoke(t120483, NM(902), SITE(82026), t120484, uint32_t(3)); }); });
return self;
}
// x 37479
Value w8636(const Call& c) { (void)c;   const Value g_55536 = c.fn->held_()[0]; const Value L3_55537 = c.fn->held_()[1];   
return Value(({ Value t120834 = get(g_55536, NM(77), SITE(82300)); (num(t120834) - num(get(get(L3_55537, NM(929), SITE(82301)), NM(77), SITE(82302)))); }));
}
// table 37739
Value w8667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55638 = c[0]; Value t121267 = c[1]; if (t121267.undef()) t121267 = Value(0.0); Value x_55639 = t121267; 
Value F6_55640 = ({ const Value t121269 = ({ const Value t121268 = get(self, NM(1547), SITE(82718)); truthy(t121268) ? t121268 : Value(array()); }); ({ const Value t121270[] = {Value(function(w8668, "", 1, {}, 2))}; invoke(t121269, NM(52), SITE(82719), t121270, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_55640, SITE(82720))) || ((!truthy(get(get(S37_55638, NM(890), SITE(82721)), NM(94), SITE(82722))) && less(lengthOf(F6_55640, SITE(82723)), Value(2.0), 0)) && !truthy(get(self, NM(1735), SITE(82724)))))) {
return null;
}
Value t_55641 = element(({ const Value t121271 = F6_55640; ({ const Value t121272[] = {Value(function(w8669, "", 2, {x_55639}, 2))}; invoke(t121271, NM(67), SITE(82725), t121272, uint32_t(1)); }); }), 0.0);
(void)({ const Value t121273 = S37_55638; set(t_55641, NM(1506), t121273, SITE(82726)); t121273; });
return t_55641;
}
// block 37944
Value w8716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55785 = c[0]; Value z_55786 = c[1]; Value x02_55787 = c[2]; Value z0_55788 = c[3]; 
if (truthy(({ const Value t121636 = ({ const Value t121633 = get(self, NM(544), SITE(83096)); !truthy(t121633) ? t121633 : ({ const Value t121631 = self; ({ const Value t121632[] = {x_55785, z_55786}; invoke(t121631, NM(2847), SITE(83097), t121632, uint32_t(2)); }); }); }); !truthy(t121636) ? t121636 : Value(!truthy(({ const Value t121634 = self; ({ const Value t121635[] = {x02_55787, z0_55788}; invoke(t121634, NM(2847), SITE(83098), t121635, uint32_t(2)); }); }))); }))) {
return made(SHAPE(61), {({ const Value t121637[] = {get(self, NM(544), SITE(83099))}; call(G.abs7_1164, undefined, t121637, uint32_t(1)); })});
}
Value P14_55789 = get(get(self, NM(929), SITE(83100)), NM(77), SITE(83101));
for (Walk t121638(get(get(self, NM(1399), SITE(83102)), NM(183), SITE(83103))); t121638.next();) { Value g_55794 = t121638.now();
{
Value l_55795 = ({ const Value t121645 = ({ Value t121640; t121640 = ({ const Value t121641 = get(g_55794, NM(363), SITE(83104)); if (t121641.none()) goto L121639; get(t121641, NM(183), SITE(83105)); }); L121639: t121640; }); truthy(t121645) ? t121645 : ({ Value t121643; t121643 = ({ const Value t121644 = get(g_55794, NM(1396), SITE(83106)); if (t121644.none()) goto L121642; get(t121644, NM(183), SITE(83107)); }); L121642: t121643; }); });
if (truthy(l_55795)) {
{

if (truthy(({ const Value t121646 = f8718(x_55785, z_55786, l_55795, P14_55789); !truthy(t121646) ? t121646 : Value(!truthy(f8718(x02_55787, z0_55788, l_55795, P14_55789))); }))) {
return g_55794;
}
}
}
}
}
for (Walk t121647(get(get(self, NM(1399), SITE(83108)), NM(183), SITE(83109))); t121647.next();) { Value g_55802 = t121647.now();
{
Value b_55803 = get(g_55802, NM(82), SITE(83110));
if ((!truthy(b_55803) || (less(({ const Value t121648[] = {get(g_55802, NM(167), SITE(83111))}; call(G.abs7_1164, undefined, t121648, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_55802, NM(602), SITE(83112)))))) {
continue;
}
Value n3_55805 = f8720(x_55785, z_55786, P14_55789, b_55803);
if ((less(n3_55805, Value(0.3), 0) && less(n3_55805, Value((num(f8720(x02_55787, z0_55788, P14_55789, b_55803)) - 0.0001)), 0))) {
return g_55802;
}
}
}
for (Walk t121649(get(get(self, NM(1399), SITE(83113)), NM(183), SITE(83114))); t121649.next();) { Value g_55810 = t121649.now();
if (truthy(({ const Value t121660 = f8717(g_55810, x_55785, z_55786, P14_55789); !truthy(t121660) ? t121660 : ({ const bool t121659 = !truthy(f8717(g_55810, x02_55787, z0_55788, P14_55789)); t121659 ? Value(t121659) : ({ const Value t121658 = ({ const Value t121650 = get(g_55810, NM(928), SITE(83115)); truthy(t121650) ? t121650 : Value(less(get(g_55810, NM(122), SITE(83116)), Value(0.0), 0)); }); !truthy(t121658) ? t121658 : Value(({ Value t121657 = ({ const Value t121651[] = {Value(({ Value t121652 = add(x_55785, P14_55789); (num(t121652) - num(get(g_55810, NM(77), SITE(83117)))); })), Value((({ double t121653 = (30.0 - num(z_55786)); (t121653 - num(get(g_55810, NM(854), SITE(83118)))); }) * 2.0))}; call(G.hypot5_1165, undefined, t121651, uint32_t(2)); }); less(t121657, ({ const Value t121654[] = {Value(({ Value t121655 = add(x02_55787, P14_55789); (num(t121655) - num(get(g_55810, NM(77), SITE(83119)))); })), Value((({ double t121656 = (30.0 - num(z0_55788)); (t121656 - num(get(g_55810, NM(854), SITE(83120)))); }) * 2.0))}; call(G.hypot5_1165, undefined, t121654, uint32_t(2)); }), 0); })); }); }); }))) {
return g_55810;
}
}
return null;
}
// way 37983
Value w8724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_55816 = box(c[0]); Box* z0_55817 = box(c[1]); Value x12_55818 = c[2]; Value z1_55819 = c[3]; Value a2_55820 = c[4]; Value into2_55821 = c[5]; 
Value R3_55822 = get(self, NM(419), SITE(83156));
if (truthy(({ const Value t121698 = R3_55822; !truthy(t121698) ? t121698 : ({ const Value t121697 = ({ Value t121695; t121695 = ({ const Value t121696 = a2_55820; if (t121696.none()) goto L121694; get(t121696, NM(431), SITE(83157)); }); L121694: t121695; }); truthy(t121697) ? t121697 : into2_55821; }); }))) {
{
Value D9_55830 = get(get(self, NM(929), SITE(83158)), NM(861), SITE(83159));
if (truthy(({ const Value t121699 = get(a2_55820, NM(431), SITE(83160)); !truthy(t121699) ? t121699 : into2_55821; }))) {
return ({ const Value t121700 = R3_55822; ({ const Value t121701[] = {x02_55816->v, z0_55817->v, x12_55818, z1_55819}; invoke(t121700, NM(244), SITE(83161), t121701, uint32_t(4)); }); });
}
if (truthy(get(a2_55820, NM(431), SITE(83162)))) {
return ({ Arr* t121702 = array(3); spread(t121702, ({ const Value t121703 = R3_55822; ({ const Value t121704[] = {x02_55816->v, z0_55817->v, D9_55830, get(G.IN_1051, NM(359), SITE(83163))}; invoke(t121703, NM(244), SITE(83164), t121704, uint32_t(4)); }); })); t121702->push(listed({D9_55830, Value(24.35)})); spread(t121702, ({ const Value t121705 = self; ({ const Value t121706[] = {D9_55830, Value(24.35), x12_55818, z1_55819}; invoke(t121705, NM(80), SITE(83165), t121706, uint32_t(4)); }); })); Value{t121702}; });
}
return ({ Arr* t121707 = array(3); spread(t121707, ({ const Value t121708 = self; ({ const Value t121709[] = {x02_55816->v, z0_55817->v, D9_55830, Value(24.35)}; invoke(t121708, NM(80), SITE(83166), t121709, uint32_t(4)); }); })); t121707->push(listed({D9_55830, get(G.IN_1051, NM(359), SITE(83167)), Value(true)})); spread(t121707, ({ const Value t121710 = R3_55822; ({ const Value t121711[] = {D9_55830, get(G.IN_1051, NM(359), SITE(83168)), x12_55818, z1_55819}; invoke(t121710, NM(244), SITE(83169), t121711, uint32_t(4)); }); })); Value{t121707}; });
}
}
Value B12_55823 = Value(array());
if (truthy(get(self, NM(846), SITE(83170)))) {
(void)({ const Value t121712 = B12_55823; ({ const Value t121713[] = {listed({get(get(self, NM(846), SITE(83171)), NM(108), SITE(83172)), Value((({ Value t121714 = get(get(self, NM(846), SITE(83173)), NM(7), SITE(83174)); (num(t121714) - (num(get(get(self, NM(846), SITE(83175)), NM(58), SITE(83176))) / 2.0)); }) - 0.5)), add(({ Value t121715 = get(get(self, NM(846), SITE(83177)), NM(7), SITE(83178)); add(t121715, Value((num(get(get(self, NM(846), SITE(83179)), NM(58), SITE(83180))) / 2.0))); }), Value(0.5))})}; invoke(t121712, NM(2), SITE(83181), t121713, uint32_t(1)); }); });
}
for (Walk t121716(get(get(self, NM(1399), SITE(83182)), NM(183), SITE(83183))); t121716.next();) { Value g_55831 = t121716.now();
if (((less(get(g_55831, NM(122), SITE(83184)), Value(0.0), 3) && !truthy(get(g_55831, NM(928), SITE(83185)))) || less(get(g_55831, NM(167), SITE(83186)), Value(0.1), 0))) {
(void)({ const Value t121717 = B12_55823; ({ const Value t121718[] = {listed({Value((30.0 - num(get(g_55831, NM(854), SITE(83187))))), Value((({ double t121720 = ({ Value t121719 = get(g_55831, NM(77), SITE(83188)); (num(t121719) - num(get(get(self, NM(929), SITE(83189)), NM(77), SITE(83190)))); }); (t121720 - (num(get(g_55831, NM(58), SITE(83191))) / 2.0)); }) - 0.45)), Value((({ double t121722 = ({ Value t121721 = get(g_55831, NM(77), SITE(83192)); (num(t121721) - num(get(get(self, NM(929), SITE(83193)), NM(77), SITE(83194)))); }); (t121722 + (num(get(g_55831, NM(58), SITE(83195))) / 2.0)); }) + 0.45)), ({ const Value t121723[] = {Value(1.28), Value(((num(({ const Value t121724[] = {g_55831}; call(G.width_1013, undefined, t121724, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1163, undefined, t121723, uint32_t(2)); })})}; invoke(t121717, NM(2), SITE(83196), t121718, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(929), SITE(83197)), NM(341), SITE(83198)))) {
(void)({ const Value t121725 = B12_55823; ({ const Value t121726[] = {get(get(self, NM(929), SITE(83199)), NM(341), SITE(83200))}; invoke(t121725, NM(2), SITE(83201), t121726, uint32_t(1)); }); });
}
{ double i_55832 = 0.0;
for (; ({ double t121728 = i_55832; less(Value(t121728), lengthOf(B12_55823, SITE(83202)), 0); }); (i_55832 = (i_55832 + 1.0))) {
{ double j_55833 = 0.0;
for (; ({ double t121730 = j_55833; less(Value(t121730), lengthOf(B12_55823, SITE(83203)), 0); }); (j_55833 = (j_55833 + 1.0))) {
{
Value p_55834 = element(B12_55823, i_55832); Value q2_55835 = element(B12_55823, j_55833);
if (((((({ double t121731 = i_55832; !(t121731 == j_55833); }) && less(({ const Value t121732[] = {Value(({ Value t121733 = element(p_55834, 0.0); (num(t121733) - num(element(q2_55835, 0.0))); }))}; call(G.abs7_1164, undefined, t121732, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t121734 = element(p_55834, 1.0); less(t121734, add(element(q2_55835, 2.0), Value(0.1)), 0); })) && ({ Value t121735 = element(q2_55835, 1.0); less(t121735, add(element(p_55834, 2.0), Value(0.1)), 0); })) && (({ Value t121736 = element(p_55834, 1.0); !equal(t121736, element(q2_55835, 1.0)); }) || ({ Value t121737 = element(p_55834, 2.0); !equal(t121737, element(q2_55835, 2.0)); })))) {
{
(void)({ double t121744 = i_55832; ({ const Value t121743 = listed({element(p_55834, 0.0), ({ const Value t121738[] = {element(p_55834, 1.0), element(q2_55835, 1.0)}; call(G.min8_1162, undefined, t121738, uint32_t(2)); }), ({ const Value t121739[] = {element(p_55834, 2.0), element(q2_55835, 2.0)}; call(G.max8_1163, undefined, t121739, uint32_t(2)); }), ({ const Value t121740[] = {({ const Value t121741 = element(p_55834, 3.0); truthy(t121741) ? t121741 : Value(1.28); }), ({ const Value t121742 = element(q2_55835, 3.0); truthy(t121742) ? t121742 : Value(1.28); })}; call(G.max8_1163, undefined, t121740, uint32_t(2)); })}); put(B12_55823, Value(t121744), t121743); t121743; }); });
(void)({ double t121746 = j_55833; ({ const Value t121745 = listed({element(q2_55835, 0.0), element(element(B12_55823, i_55832), 1.0), element(element(B12_55823, i_55832), 2.0), element(element(B12_55823, i_55832), 3.0)}); put(B12_55823, Value(t121746), t121745); t121745; }); });
(void)(i_55832 = (-1.0));
break;
}
}
}
} }
} }
Value out10_55824 = Value(array()); Value beside5_55825 = ({ const Value t121747 = B12_55823; ({ const Value t121748[] = {Value(function(w8725, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55817), 0), Value(reinterpret_cast<uint64_t>(x02_55816), 0)}, 2))}; invoke(t121747, NM(355), SITE(83204), t121748, uint32_t(1)); }); }); Value nose_55826 = (truthy(beside5_55825) ? null : ({ const Value t121749 = B12_55823; ({ const Value t121750[] = {Value(function(w8726, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55817), 0), Value(reinterpret_cast<uint64_t>(x02_55816), 0), x12_55818}, 2))}; invoke(t121749, NM(355), SITE(83205), t121750, uint32_t(1)); }); }));
if (truthy(beside5_55825)) {
{
(void)(z0_55817->v = ({ Value t121755 = element(beside5_55825, 0.0); add(t121755, Value(({ double t121754 = ({ const double t121752 = Jsign(({ Value t121751 = z0_55817->v; (num(t121751) - num(element(beside5_55825, 0.0))); })); truthy(t121752) ? t121752 : 1.0; }); (t121754 * num(add(({ const Value t121753 = element(beside5_55825, 3.0); truthy(t121753) ? t121753 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t121756 = out10_55824; ({ const Value t121757[] = {listed({x02_55816->v, z0_55817->v})}; invoke(t121756, NM(2), SITE(83206), t121757, uint32_t(1)); }); });
}
}
if (truthy(nose_55826)) {
{
const Value t121758 = listOf(nose_55826); Value zb_55842 = element(t121758, 0.0); Value a3_55843 = element(t121758, 1.0); Value b_55844 = element(t121758, 2.0); Value t121759 = element(t121758, 3.0); if (t121759.undef()) t121759 = Value(1.28); Value h4_55845 = t121759; Value e_55846 = (less(x02_55816->v, a3_55843, 2) ? ({ const Value t121760[] = {x02_55816->v, a3_55843}; call(G.min8_1162, undefined, t121760, uint32_t(2)); }) : ({ const Value t121761[] = {x02_55816->v, b_55844}; call(G.max8_1163, undefined, t121761, uint32_t(2)); })); double sg_55847 = ({ const double t121762 = Jsign((num(z1_55819) - num(zb_55842))); truthy(t121762) ? t121762 : 1.0; });
(void)({ const Value t121763 = out10_55824; ({ const Value t121764[] = {listed({e_55846, add(zb_55842, Value((sg_55847 * num(h4_55845))))})}; invoke(t121763, NM(2), SITE(83207), t121764, uint32_t(1)); }); });
(void)(x02_55816->v = e_55846);
(void)(z0_55817->v = add(zb_55842, Value((sg_55847 * num(h4_55845)))));
}
}
Value cross5_55827 = ({ const Value t121767 = ({ const Value t121765 = B12_55823; ({ const Value t121766[] = {Value(function(w8727, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55817), 0), z1_55819}, 2))}; invoke(t121765, NM(52), SITE(83208), t121766, uint32_t(1)); }); }); ({ const Value t121768[] = {Value(function(w8728, "", 2, {Value(reinterpret_cast<uint64_t>(z0_55817), 0)}, 2))}; invoke(t121767, NM(67), SITE(83209), t121768, uint32_t(1)); }); });
Box* x_55828 = box(x02_55816->v); Box* z_55829 = box(z0_55817->v);
for (Walk t121769(cross5_55827); t121769.next();) { const Value t121770 = listOf(t121769.now()); Value zb_55851 = element(t121770, 0.0); Value a3_55852 = element(t121770, 1.0); Value b_55853 = element(t121770, 2.0); Value t121771 = element(t121770, 3.0); if (t121771.undef()) t121771 = Value(1.28); Value h4_55854 = t121771;
{
Value U2_55856 = f8729(Value((num(zb_55851) - 0.65)), x_55828, x12_55818, z_55829, z1_55819); Value V3_55857 = f8729(add(zb_55851, Value(0.65)), x_55828, x12_55818, z_55829, z1_55819);
if ((less(({ const Value t121772[] = {U2_55856, V3_55857}; call(G.max8_1163, undefined, t121772, uint32_t(2)); }), a3_55852, 1) && less(({ const Value t121773[] = {U2_55856, V3_55857}; call(G.min8_1162, undefined, t121773, uint32_t(2)); }), b_55853, 0))) {
{
Value e_55859 = (({ Value t121780 = ({ Value t121776 = ({ const Value t121774[] = {Value((num(x_55828->v) - num(a3_55852)))}; call(G.abs7_1164, undefined, t121774, uint32_t(1)); }); add(t121776, ({ const Value t121775[] = {Value((num(x12_55818) - num(a3_55852)))}; call(G.abs7_1164, undefined, t121775, uint32_t(1)); })); }); less(t121780, ({ Value t121779 = ({ const Value t121777[] = {Value((num(x_55828->v) - num(b_55853)))}; call(G.abs7_1164, undefined, t121777, uint32_t(1)); }); add(t121779, ({ const Value t121778[] = {Value((num(x12_55818) - num(b_55853)))}; call(G.abs7_1164, undefined, t121778, uint32_t(1)); })); }), 0); }) ? a3_55852 : b_55853); double sg_55860 = Jsign((num(z1_55819) - num(z0_55817->v)));
(void)({ const Value t121781 = out10_55824; ({ const Value t121782[] = {listed({e_55859, Value((num(zb_55851) - (sg_55860 * num(h4_55854))))}), listed({e_55859, add(zb_55851, Value((sg_55860 * num(h4_55854))))})}; invoke(t121781, NM(2), SITE(83210), t121782, uint32_t(2)); }); });
(void)(x_55828->v = e_55859);
(void)(z_55829->v = add(zb_55851, Value((sg_55860 * num(h4_55854)))));
}
}
}
}
(void)({ const Value t121783 = out10_55824; ({ const Value t121784[] = {listed({x12_55818, z1_55819})}; invoke(t121783, NM(2), SITE(83211), t121784, uint32_t(1)); }); });
return ((equal(get(get(self, NM(929), SITE(83212)), NM(56), SITE(83213)), TX(41)) && !truthy(get(self, NM(403), SITE(83214)))) ? ({ Value t121785 = x02_55816->v; f1467(t121785, z0_55817->v, out10_55824); }) : out10_55824);
}
// clothes 38072
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value K_55894 = c[0]; Value a2_55895 = c[1]; 
return (!truthy(({ const Value t121913[] = {K_55894, a2_55895}; call(G.outside_1183, undefined, t121913, uint32_t(2)); })) ? null : (truthy(get(a2_55895, NM(946), SITE(83319))) ? ({ const Value t121911 = ({ const Value t121908[] = {({ Value t121909 = G.BEASTS_952; element(t121909, get(a2_55895, NM(946), SITE(83317))); })}; call(G.DRESS_1037, undefined, t121908, uint32_t(1)); }); !truthy(t121911) ? t121911 : ({ const Value t121910[] = {get(a2_55895, NM(49), SITE(83318))}; call(G.coat_1038, undefined, t121910, uint32_t(1)); }); }) : ({ const Value t121912[] = {K_55894, a2_55895}; call(G.outfit_1040, undefined, t121912, uint32_t(2)); })));
}
// crate 38360
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value K_56241 = c[0]; Value a2_56242 = c[1]; Value x_56243 = c[2]; Value y_56244 = c[3]; Value m3_56245 = c[4]; Value t_56246 = c[5]; Value line8_56247 = c[6]; 
Value P14_56248 = ({ const Value t122307[] = {K_56241, a2_56242, x_56243, y_56244, m3_56245, line8_56247}; call(G.pen2_1186, undefined, t122307, uint32_t(6)); });
(void)({ const Value t122308 = P14_56248; ({ const Value t122309[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t122310[] = {TX(429)}; call(t_56246, undefined, t122310, uint32_t(1)); })}; invoke(t122308, NM(82), SITE(83489), t122309, uint32_t(5)); }); });
{ double i_56249 = 0.0;
for (; (i_56249 < 5.0); (i_56249 = (i_56249 + 1.0))) {
(void)({ const Value t122312 = P14_56248; ({ const Value t122313[] = {Value(((-0.26) + (i_56249 * 0.13))), Value(0.36), Value(0.07), ({ const Value t122314[] = {({ const Value t122316 = get(a2_56242, NM(149), SITE(83490)); truthy(t122316) ? t122316 : ({ Value t122315 = listed({TX(406), TX(430), TX(408)}); element(t122315, Jmod(i_56249, 3.0)); }); })}; call(t_56246, undefined, t122314, uint32_t(1)); }), Value(false)}; invoke(t122312, NM(231), SITE(83491), t122313, uint32_t(5)); }); });
} }
return undefined;
}
// bike 38377
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_56266 = c[0]; Value a2_56267 = c[1]; Value x_56268 = c[2]; Value y_56269 = c[3]; Value m3_56270 = c[4]; Value t_56271 = c[5]; Value line8_56272 = c[6]; 
Value P14_56273 = ({ const Value t122333[] = {K_56266, a2_56267, x_56268, y_56269, m3_56270, line8_56272}; call(G.pen2_1186, undefined, t122333, uint32_t(6)); }); Value q2_56274 = ({ const Value t122334[] = {({ const Value t122335 = get(a2_56267, NM(149), SITE(83496)); truthy(t122335) ? t122335 : TX(940); })}; call(t_56271, undefined, t122334, uint32_t(1)); });
for (Walk t122336(listed({Value((-0.52)), Value(0.52)})); t122336.next();) { Value u_56275 = t122336.now();
{
(void)({ const Value t122337 = get(P14_56273, NM(128), SITE(83497)); invoke(t122337, NM(159), SITE(83498), nullptr, uint32_t(0)); });
(void)({ const Value t122338 = get(P14_56273, NM(128), SITE(83499)); ({ const Value t122339[] = {({ const Value t122340 = P14_56273; ({ const Value t122341[] = {u_56275}; invoke(t122340, NM(83), SITE(83500), t122341, uint32_t(1)); }); }), ({ const Value t122342 = P14_56273; ({ const Value t122343[] = {Value(0.34)}; invoke(t122342, NM(241), SITE(83501), t122343, uint32_t(1)); }); }), Value((0.33 * num(m3_56270))), Value(0.0), Value(G.TAU19_1167)}; invoke(t122338, NM(175), SITE(83502), t122339, uint32_t(5)); }); });
(void)({ Value t122346 = get(P14_56273, NM(128), SITE(83503)); ({ const Value t122345 = ({ const Value t122344[] = {TX(75)}; call(t_56271, undefined, t122344, uint32_t(1)); }); set(t122346, NM(158), t122345, SITE(83504)); t122345; }); });
(void)({ Value t122349 = get(P14_56273, NM(128), SITE(83505)); ({ const Value t122348 = ({ const Value t122347[] = {Value(1.2), Value((0.04 * num(m3_56270)))}; call(G.max8_1163, undefined, t122347, uint32_t(2)); }); set(t122349, NM(162), t122348, SITE(83506)); t122348; }); });
(void)({ const Value t122350 = get(P14_56273, NM(128), SITE(83507)); invoke(t122350, NM(163), SITE(83508), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122351 = P14_56273; ({ const Value t122352[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_56274, Value(0.04)}; invoke(t122351, NM(48), SITE(83509), t122352, uint32_t(3)); }); });
(void)({ const Value t122353 = P14_56273; ({ const Value t122354[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_56274, Value(0.04)}; invoke(t122353, NM(48), SITE(83510), t122354, uint32_t(3)); }); });
(void)({ const Value t122355 = P14_56273; ({ const Value t122356[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_56274, Value(0.035)}; invoke(t122355, NM(48), SITE(83511), t122356, uint32_t(3)); }); });
(void)({ const Value t122357 = P14_56273; ({ const Value t122358[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_56274}; invoke(t122357, NM(48), SITE(83512), t122358, uint32_t(2)); }); });
(void)({ const Value t122359 = P14_56273; ({ const Value t122360[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t122361[] = {TX(75)}; call(t_56271, undefined, t122361, uint32_t(1)); }), Value(0.035)}; invoke(t122359, NM(48), SITE(83513), t122360, uint32_t(3)); }); });
if (truthy(get(a2_56267, NM(968), SITE(83514)))) {
{
(void)({ const Value t122362 = P14_56273; ({ const Value t122363[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t122364[] = {TX(6815)}; call(t_56271, undefined, t122364, uint32_t(1)); })}; invoke(t122362, NM(82), SITE(83515), t122363, uint32_t(5)); }); });
(void)({ const Value t122365 = P14_56273; ({ const Value t122366[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t122367[] = {TX(6815)}; call(t_56271, undefined, t122367, uint32_t(1)); })}; invoke(t122365, NM(82), SITE(83516), t122366, uint32_t(5)); }); });
}
}
return undefined;
}
// ice 38571
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value K_56456 = c[0]; Value a2_56457 = c[1]; Value x_56458 = c[2]; Value y_56459 = c[3]; Value m3_56460 = c[4]; 
return ({ const Value t122683 = ({ const Value t122682[] = {K_56456, a2_56457, x_56458, y_56459, m3_56460}; call(G.pen2_1186, undefined, t122682, uint32_t(5)); }); ({ const Value t122684[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t122685 = K_56456; ({ const Value t122686[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t122685, NM(233), SITE(83700), t122686, uint32_t(2)); }); }), Value(false)}; invoke(t122683, NM(82), SITE(83701), t122684, uint32_t(6)); }); });
}
// P9 39011
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value t_56556 = c[0]; 
return (truthy(({ const Value t123273 = t_56556; !truthy(t123273) ? t123273 : Value(G.DOM6_1197); })) ? ({ const Value t123272[] = {t_56556}; construct(global(NM(369), SITE(84178)), t123272, uint32_t(1)); }) : t_56556);
}
// a2 39709
Value f8852(Value v_56611, double s2_56612, Value f3_56606, Value n3_56608) { if (missing(s2_56612)) s2_56612 = 1.0; 
return ({ const Value t123349[] = {listed({Value(((num(element(v_56611, 0.0)) * num(n3_56608)) * s2_56612)), Value(((num(element(v_56611, 1.0)) * num(n3_56608)) * s2_56612)), Value(((num(element(v_56611, 2.0)) * num(n3_56608)) * s2_56612))})}; call(f3_56606, undefined, t123349, uint32_t(1)); });
}
// step 39798
Value w8865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123436 = c[0]; needObject(t123436); Value s2_56661 = get(t123436, NM(77), SITE(84306)); Value v_56662 = get(t123436, NM(167), SITE(84307)); Value time_56663 = get(t123436, NM(123), SITE(84308)); Value t123437 = get(t123436, NM(58), SITE(84309)); if (t123437.undef()) t123437 = Value(4.6); Value len2_56664 = t123437; Value t123438 = get(t123436, NM(203), SITE(84310)); if (t123438.undef()) t123438 = Value(0.0); Value dark5_56665 = t123438; Value here3_56666 = get(t123436, NM(120), SITE(84311)); Value doy_56667 = get(t123436, NM(333), SITE(84312)); Value t123439 = get(t123436, NM(1391), SITE(84313)); if (t123439.undef()) t123439 = Value(array()); Value cars6_56668 = t123439; Value t123440 = get(t123436, NM(1334), SITE(84314)); if (t123440.undef()) t123440 = Value((-99.0)); Value alarm_56669 = t123440; Value t123441 = get(t123436, NM(479), SITE(84315)); if (t123441.undef()) t123441 = Value(false); Value over21_56670 = t123441; 
(void)({ const Value t123442 = over21_56670; set(self, NM(479), t123442, SITE(84316)); t123442; });
Value dt_56671 = (looseEqual(get(self, NM(122), SITE(84318)), null) ? Value(0.0) : ({ const Value t123443[] = {Value((num(time_56663) - num(get(self, NM(122), SITE(84317))))), Value(0.0), Value(0.25)}; call(G.clamp4_222, undefined, t123443, uint32_t(3)); })); bool jump_56672 = (looseEqual(get(self, NM(122), SITE(84319)), null) || (std::fabs((num(s2_56661) - num(get(self, NM(77), SITE(84320))))) > 400.0));
(void)({ const Value t123444 = time_56663; set(self, NM(122), t123444, SITE(84321)); t123444; });
(void)({ const Value t123445 = s2_56661; set(self, NM(77), t123445, SITE(84322)); t123445; });
(void)({ const Value t123446 = v_56662; set(self, NM(167), t123446, SITE(84323)); t123446; });
(void)({ const Value t123447 = dark5_56665; set(self, NM(203), t123447, SITE(84324)); t123447; });
(void)({ const Value t123448 = here3_56666; set(self, NM(120), t123448, SITE(84325)); t123448; });
(void)({ const Value t123449 = doy_56667; set(self, NM(333), t123449, SITE(84326)); t123449; });
if (!truthy(get(get(get(self, NM(4), SITE(84327)), NM(78), SITE(84328)), NM(2729), SITE(84329)))) {
return undefined;
}
Value R3_56673 = get(self, NM(198), SITE(84330)); double a2_56674 = std::floor(({ double t123450 = (num(s2_56661) - 900.0); (t123450 / G.CELL6_1211); })); double b_56675 = std::floor(({ Value t123451 = add(s2_56661, R3_56673); (num(t123451) / G.CELL6_1211); }));
{ double n3_56676 = a2_56674;
for (; (n3_56676 <= b_56675); (n3_56676 = (n3_56676 + 1.0))) {
{
Value p_56677 = ({ const Value t123453 = self; ({ const Value t123454[] = {Value(n3_56676)}; invoke(t123453, NM(826), SITE(84331), t123454, uint32_t(1)); }); });
if (truthy(({ const Value t123460 = ({ const bool t123457 = !truthy(p_56677); t123457 ? Value(t123457) : ({ const Value t123455 = get(self, NM(790), SITE(84332)); ({ const Value t123456[] = {Value(n3_56676)}; invoke(t123455, NM(57), SITE(84333), t123456, uint32_t(1)); }); }); }); truthy(t123460) ? t123460 : ({ const Value t123458 = get(self, NM(860), SITE(84334)); ({ const Value t123459[] = {Value(n3_56676)}; invoke(t123458, NM(57), SITE(84335), t123459, uint32_t(1)); }); }); }))) {
continue;
}
double d_56678 = (num(get(p_56677, NM(77), SITE(84336))) - num(s2_56661));
if ((less(Value(d_56678), R3_56673, 1) || ((d_56678 < (-60.0)) && !jump_56672))) {
continue;
}
if ((d_56678 < Jmin(400.0, (num(R3_56673) * 0.6)))) {
{
(void)({ const Value t123461 = get(self, NM(860), SITE(84337)); ({ const Value t123462[] = {Value(n3_56676), Value(1.0)}; invoke(t123461, NM(179), SITE(84338), t123462, uint32_t(2)); }); });
continue;
}
}
Value g_56679 = ({ const Value t123463 = self; ({ const Value t123464[] = {p_56677}; invoke(t123463, NM(1188), SITE(84339), t123464, uint32_t(1)); }); });
if (truthy(g_56679)) {
(void)({ const Value t123465 = get(self, NM(790), SITE(84340)); ({ const Value t123466[] = {Value(n3_56676), g_56679}; invoke(t123465, NM(179), SITE(84341), t123466, uint32_t(2)); }); });
} else {
(void)({ const Value t123467 = get(self, NM(860), SITE(84342)); ({ const Value t123468[] = {Value(n3_56676), Value(1.0)}; invoke(t123467, NM(179), SITE(84343), t123468, uint32_t(2)); }); });
}
}
} }
for (Walk t123469(({ const Value t123470 = get(self, NM(860), SITE(84344)); invoke(t123470, NM(442), SITE(84345), nullptr, uint32_t(0)); })); t123469.next();) { Value n3_56680 = t123469.now();
if (({ double t123472 = std::fabs((({ Value t123471 = add(n3_56680, Value(0.5)); (num(t123471) * G.CELL6_1211); }) - num(s2_56661))); (t123472 > (G.CELL6_1211 * 1.5)); })) {
(void)({ const Value t123473 = get(self, NM(860), SITE(84346)); ({ const Value t123474[] = {n3_56680}; invoke(t123473, NM(496), SITE(84347), t123474, uint32_t(1)); }); });
}
}
for (Walk t123475(get(self, NM(790), SITE(84348))); t123475.next();) { const Value t123476 = listOf(t123475.now()); Value n3_56681 = element(t123476, 0.0); Value g_56682 = element(t123476, 1.0);
{
if (({ double t123477 = std::fabs((num(get(g_56682, NM(77), SITE(84349))) - num(s2_56661))); less(Value(t123477), add(R3_56673, Value(900.0)), 1); })) {
{
(void)({ const Value t123478 = get(self, NM(790), SITE(84350)); ({ const Value t123479[] = {n3_56681}; invoke(t123478, NM(496), SITE(84351), t123479, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t123480 = self; ({ const Value t123481[] = {g_56682, dt_56671, s2_56661, v_56662, len2_56664, cars6_56668, Value(((num(time_56663) - num(alarm_56669)) < 4.0))}; invoke(t123480, NM(1447), SITE(84352), t123481, uint32_t(7)); }); });
}
}
return undefined;
}
// ease4 40805
Value w8894(const Call& c) { (void)c;     Value v_56803 = c[0]; 
(void)(v_56803 = (less(v_56803, Value(0.0), 0) ? Value(0.0) : (less(v_56803, Value(1.0), 1) ? Value(1.0) : v_56803)));
return Value(({ double t123742 = ({ Value t123741 = v_56803; (num(t123741) * num(v_56803)); }); (t123742 * (3.0 - (2.0 * num(v_56803)))); }));
}
// function 44755
Value w8983(const Call& c) { (void)c;     Value h4_57169 = c[0]; 
return ({ const Value t124445 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124446[] = {Value(function(w8984, "", 1, {h4_57169}, 2))}; invoke(t124445, NM(16), SITE(84972), t124446, uint32_t(1)); }); });
}
// function 44795
Value w9008(const Call& c) { Globals& G = *now_; (void)c;   const double n3_57213 = num(c.fn->held_()[0]);  Value q2_57215 = c[0]; 
return ({ Value t124595 = G.SUITS_1331; element(t124595, Jmod(num(add(Value(n3_57213), q2_57215)), 5.0)); });
}
// star 46142
Value w9031(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6157;
}
// function 46380
Value w9136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_57389 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(85230)), NM(92), SITE(85231)))) {
return Value(array());
}
Value l_57390 = ({ const Value t124885 = self; ({ const Value t124886[] = {j_57389}; invoke(t124885, NM(1029), SITE(85232), t124886, uint32_t(1)); }); });
for (Walk t124887(l_57390); t124887.next();) { Value m3_57391 = t124887.now();
for (Walk t124888(get(m3_57391, NM(221), SITE(85233))); t124888.next();) { Value p_57392 = t124888.now();
{
Value q2_57393 = ({ const Value t124889 = get(self, NM(4), SITE(85234)); ({ const Value t124890[] = {element(p_57392, 0.0)}; invoke(t124889, NM(116), SITE(85235), t124890, uint32_t(1)); }); });
(void)({ const Value t124896 = ({ const Value t124891[] = {element(p_57392, 1.0), Value((({ Value t124893 = ({ const Value t124892[] = {q2_57393}; call(G.nearOf_239, undefined, t124892, uint32_t(1)); }); (num(t124893) - G.OURS_230); }) - 0.05)), Value((({ Value t124895 = ({ const Value t124894[] = {q2_57393}; call(G.farOf_240, undefined, t124894, uint32_t(1)); }); (num(t124895) - G.OURS_230); }) + 0.05))}; call(G.clamp4_222, undefined, t124891, uint32_t(3)); }); put(p_57392, Value(1.0), t124896); t124896; });
}
}
}
return l_57390;
}
// kh 47121
Value w9225(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57987 = c[0]; Value seed2_57988 = c[1]; Value ph_57989 = c[2]; 
Value r_57990 = ({ const Value t125906[] = {seed2_57988, Value(17.0)}; call(G.dice3_1384, undefined, t125906, uint32_t(2)); }); Value P14_57991 = ({ const Value t125907[] = {Value(0.72), Value(0.92)}; call(r_57990, undefined, t125907, uint32_t(2)); }); Value s2_57992 = ({ const Value t125908[] = {seed2_57988, Value(4.0)}; call(G.hash_226, undefined, t125908, uint32_t(2)); }); Value C5_57993 = Value(array()); double turn5_57994 = (2.7 + (0.2 * std::sin((num(ph_57989) * 0.7))));
{ double i_57995 = (-1.0);
for (; ({ double t125910 = i_57995; (t125910 < ((num(W8_57987) / num(P14_57991)) + 1.0)); }); (i_57995 = (i_57995 + 1.0))) {
(void)({ const Value t125911 = C5_57993; ({ const Value t125912[] = {listed({Value((num(({ double t125914 = (i_57995 + 0.5); add(Value(t125914), ({ const Value t125913[] = {Value((-0.13)), Value(0.13)}; call(r_57990, undefined, t125913, uint32_t(2)); })); })) * num(P14_57991))), add(Value(0.56), ({ const Value t125915[] = {Value((-0.03)), Value(0.05)}; call(r_57990, undefined, t125915, uint32_t(2)); })), ({ const Value t125916[] = {Value(0.75), Value(1.12)}; call(r_57990, undefined, t125916, uint32_t(2)); })})}; invoke(t125911, NM(2), SITE(85466), t125912, uint32_t(1)); }); });
} }
return Value(function(w9226, "", 2, {s2_57992, ph_57989, C5_57993, P14_57991, Value(turn5_57994), W8_57987}, 2));
}
// heavenOf 48235
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value w_58498 = c[0]; 
Value h4_58499 = ({ const Value t126803 = G.heavens2_1439; ({ const Value t126804[] = {w_58498}; invoke(t126803, NM(176), SITE(86065), t126804, uint32_t(1)); }); });
if (!truthy(h4_58499)) {
(void)({ const Value t126805 = G.heavens2_1439; ({ const Value t126806[] = {w_58498, (h4_58499 = ({ const Value t126807[] = {w_58498}; construct(G.Heaven_1438, t126807, uint32_t(1)); }))}; invoke(t126805, NM(179), SITE(86066), t126806, uint32_t(2)); }); });
}
return h4_58499;
}
// clip 51223
Value w9512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60134 = c[0]; Value b_60135 = c[1]; Value w_60136 = c[2]; Value h4_60137 = c[3]; Value f3_60138 = c[4]; Value t130827 = c[5]; if (t130827.undef()) t130827 = Value(0.0); Value r_60139 = t130827; 
Value x_60140 = get(self, NM(7), SITE(89431));
(void)({ const Value t130828 = x_60140; invoke(t130828, NM(31), SITE(89432), nullptr, uint32_t(0)); });
(void)({ const Value t130829 = x_60140; invoke(t130829, NM(159), SITE(89433), nullptr, uint32_t(0)); });
if (truthy(r_60139)) { (void)({ const Value t130830 = x_60140; ({ const Value t130831[] = {a2_60134, b_60135, w_60136, h4_60137, r_60139}; invoke(t130830, NM(1508), SITE(89434), t130831, uint32_t(5)); }); });
 } else { (void)({ const Value t130832 = x_60140; ({ const Value t130833[] = {a2_60134, b_60135, w_60136, h4_60137}; invoke(t130832, NM(214), SITE(89435), t130833, uint32_t(4)); }); });
 }
(void)({ const Value t130834 = x_60140; invoke(t130834, NM(290), SITE(89436), nullptr, uint32_t(0)); });
(void)({ const Value t130835[] = {self}; call(f3_60138, undefined, t130835, uint32_t(1)); });
(void)({ const Value t130836 = x_60140; invoke(t130836, NM(38), SITE(89437), nullptr, uint32_t(0)); });
return undefined;
}
// creeper 51321
Value w9525(const Call& c) { (void)c;     Value p_60181 = c[0]; 
for (Walk t130964(listed({Value(0.1), Value(0.5), Value(0.92)})); t130964.next();) { Value a2_60182 = t130964.now();
(void)({ const Value t130965 = p_60181; ({ const Value t130966[] = {a2_60182, Value(0.028), Value(0.028), TX(210)}; invoke(t130965, NM(112), SITE(89514), t130966, uint32_t(4)); }); });
}
(void)({ const Value t130967 = p_60181; ({ const Value t130968[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(6994), Value(1.0), Value(0.015)}; invoke(t130967, NM(126), SITE(89515), t130968, uint32_t(7)); }); });
(void)({ const Value t130969 = p_60181; ({ const Value t130970[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4121), Value(1.0), Value(0.02)}; invoke(t130969, NM(126), SITE(89516), t130970, uint32_t(7)); }); });
return undefined;
}
// pizza 51609
Value w9549(const Call& c) { (void)c;     Value p_60265 = c[0]; Value t131273 = c[1]; if (t131273.undef()) t131273 = Value(object()); Value s2_60266 = t131273; 
(void)({ const Value t131274 = p_60265; ({ const Value t131275[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7030)}; invoke(t131274, NM(126), SITE(89669), t131275, uint32_t(5)); }); });
if (truthy(get(s2_60266, NM(371), SITE(89670)))) {
{
(void)({ const Value t131276 = p_60265; ({ const Value t131277[] = {Value(0.33), Value(0.036), Value(function(w9550, "", 1, {}, 2)), Value(1.92)}; invoke(t131276, NM(431), SITE(89671), t131277, uint32_t(4)); }); });
Value n3_60267 = ({ const Value t131278 = get(s2_60266, NM(12), SITE(89672)); !t131278.none() ? t131278 : Value(3.0); });
{ double i_60269 = 0.0;
for (; less(Value(i_60269), n3_60267, 0); (i_60269 = (i_60269 + 1.0))) {
{
(void)({ const Value t131280 = p_60265; ({ const Value t131281[] = {listed({listed({Value((0.03 + (i_60269 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_60269 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_60269 * 0.09))), Value(0.055)})}), TX(7031)}; invoke(t131280, NM(221), SITE(89673), t131281, uint32_t(2)); }); });
(void)({ const Value t131282 = p_60265; ({ const Value t131283[] = {Value((0.075 + (i_60269 * 0.09))), Value(0.046), Value(0.007), TX(7032), Value(0.0)}; invoke(t131282, NM(112), SITE(89674), t131283, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t131284 = p_60265; ({ const Value t131285[] = {TX(7033), Value(0.165), Value(0.008), Value(0.026), TX(3684)}; invoke(t131284, NM(122), SITE(89675), t131285, uint32_t(5)); }); });
}
return undefined;
}
// radio 51680
Value w9554(const Call& c) { Globals& G = *now_; (void)c;     Value p_60293 = c[0]; Value t131369 = c[1]; if (t131369.undef()) t131369 = Value(object()); Value s2_60294 = t131369; 
(void)({ const Value t131370 = p_60293; ({ const Value t131371[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1502, Value(0.014)}; invoke(t131370, NM(175), SITE(89724), t131371, uint32_t(7)); }); });
(void)({ const Value t131372 = p_60293; ({ const Value t131373[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7057), Value(0.008)}; invoke(t131372, NM(183), SITE(89725), t131373, uint32_t(3)); }); });
(void)({ const Value t131374 = p_60293; ({ const Value t131375[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t131376 = get(s2_60294, NM(128), SITE(89726)); truthy(t131376) ? t131376 : TX(7058); }), Value(1.0), Value(0.015)}; invoke(t131374, NM(126), SITE(89727), t131375, uint32_t(7)); }); });
(void)({ const Value t131377 = p_60293; ({ const Value t131378[] = {Value(0.085), Value(0.085), Value(0.062), TX(4337)}; invoke(t131377, NM(112), SITE(89728), t131378, uint32_t(4)); }); });
(void)({ const Value t131379 = p_60293; ({ const Value t131380[] = {Value(0.085), Value(0.085), Value(0.03), TX(7059), Value(0.0)}; invoke(t131379, NM(112), SITE(89729), t131380, uint32_t(5)); }); });
(void)({ const Value t131381 = p_60293; ({ const Value t131382[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_60294, NM(101), SITE(89730)), Value(false)) ? TX(7060) : TX(7061))}; invoke(t131381, NM(126), SITE(89731), t131382, uint32_t(5)); }); });
(void)({ const Value t131383 = p_60293; ({ const Value t131384[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t131385 = get(s2_60294, NM(2054), SITE(89732)); !t131385.none() ? t131385 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t131386 = get(s2_60294, NM(2054), SITE(89733)); !t131386.none() ? t131386 : Value(0.4); }))))), Value(0.143)})}), G.RED6_1503, Value(0.006)}; invoke(t131383, NM(183), SITE(89734), t131384, uint32_t(3)); }); });
for (Walk t131387(listed({Value(0.185), Value(0.235)})); t131387.next();) { Value a2_60295 = t131387.now();
(void)({ const Value t131388 = p_60293; ({ const Value t131389[] = {a2_60295, Value(0.06), Value(0.016), TX(7057)}; invoke(t131388, NM(112), SITE(89735), t131389, uint32_t(4)); }); });
}
return undefined;
}
// swing 54094
Value w9724(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_60945 = c[0]; Value view10_60946 = c[1]; 
return ({ Obj* t132744 = object(4); copyInto(t132744, sky2_60945); t132744->put(NM(262), ({ Obj* t132745 = object(3); copyInto(t132745, get(sky2_60945, NM(262), SITE(90520))); t132745->put(NM(1623), get(get(sky2_60945, NM(262), SITE(90521)), NM(327), SITE(90522))); t132745->put(NM(327), add(view10_60946, ({ const Value t132746[] = {Value((num(get(get(sky2_60945, NM(262), SITE(90523)), NM(327), SITE(90524))) - num(view10_60946)))}; call(G.squeeze_1678, undefined, t132746, uint32_t(1)); }))); Value{t132745}; })); t132744->put(NM(325), ({ Obj* t132747 = object(2); copyInto(t132747, get(sky2_60945, NM(325), SITE(90525))); t132747->put(NM(327), add(view10_60946, ({ const Value t132748[] = {Value((num(get(get(sky2_60945, NM(325), SITE(90526)), NM(327), SITE(90527))) - num(view10_60946)))}; call(G.squeeze_1678, undefined, t132748, uint32_t(1)); }))); Value{t132747}; })); t132744->put(NM(513), ({ Value t132750; t132750 = ({ const Value t132751 = get(sky2_60945, NM(513), SITE(90528)); if (t132751.none()) goto L132749; ({ const Value t132752[] = {Value(function(w9725, "", 1, {view10_60946}, 2))}; invoke(t132751, NM(16), SITE(90529), t132752, uint32_t(1)); }); }); L132749: t132750; })); Value{t132744}; });
}
// height 54538
Value w9752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61074 = c[0]; Value z_61075 = c[1]; Value k_61076 = c[2]; 
Value w_61077 = get(self, NM(4), SITE(90786)); Value B0_61078 = ({ const Value t133025 = w_61077; ({ const Value t133026[] = {X_61074}; invoke(t133025, NM(400), SITE(90787), t133026, uint32_t(1)); }); }); Value dp_61079 = ({ const Value t133031 = ({ const Value t133027 = get(get(w_61077, NM(78), SITE(90788)), NM(127), SITE(90789)); !truthy(t133027) ? t133027 : Value(less(element(B0_61078, 2.0), Value(0.0), 1)); }); !truthy(t133031) ? t133031 : Value(({ bool t133030 = !!truthy(get(({ Value t133028 = get(self, NM(372), SITE(90790)); element(t133028, element(B0_61078, 0.0)); }), NM(127), SITE(90791))); !(t133030 == !!truthy(get(({ Value t133029 = get(self, NM(372), SITE(90792)); element(t133029, element(B0_61078, 1.0)); }), NM(127), SITE(90793)))); })); }); const Value t133040 = listOf((truthy(({ const Value t133039 = ({ const Value t133035 = get(get(w_61077, NM(78), SITE(90797)), NM(127), SITE(90798)); !truthy(t133035) ? t133035 : Value(less(z_61075, Value(1500.0), 1)); }); !truthy(t133039) ? t133039 : get(({ Value t133038 = get(self, NM(372), SITE(90799)); element(t133038, get(({ const Value t133036 = w_61077; ({ const Value t133037[] = {X_61074}; invoke(t133036, NM(87), SITE(90800), t133037, uint32_t(1)); }); }), NM(89), SITE(90801))); }), NM(127), SITE(90802)); })) ? ({ const Value t133032 = self; ({ const Value t133033[] = {X_61074}; invoke(t133032, NM(978), SITE(90794), t133033, uint32_t(1)); }); }) : (truthy(dp_61079) ? (truthy(get(({ Value t133034 = get(self, NM(372), SITE(90795)); element(t133034, element(B0_61078, 0.0)); }), NM(127), SITE(90796))) ? listed({element(B0_61078, 1.0), element(B0_61078, 1.0), Value(0.0)}) : listed({element(B0_61078, 0.0), element(B0_61078, 0.0), Value(0.0)})) : B0_61078))); Value a2_61080 = element(t133040, 0.0); Value b_61081 = element(t133040, 1.0); Value t_61082 = element(t133040, 2.0); double r_61083 = Jmin((num(z_61075) * 0.5), 2600.0); Value base10_61084 = (less(z_61075, Value(100.0), 0) ? ({ const Value t133041 = w_61077; ({ const Value t133042[] = {X_61074}; invoke(t133041, NM(40), SITE(90803), t133042, uint32_t(1)); }); }) : Value((num(({ Value t133050 = ({ Value t133047 = ({ const Value t133043 = w_61077; ({ const Value t133044[] = {Value((num(X_61074) - r_61083))}; invoke(t133043, NM(40), SITE(90804), t133044, uint32_t(1)); }); }); add(t133047, ({ const Value t133045 = w_61077; ({ const Value t133046[] = {add(X_61074, Value(r_61083))}; invoke(t133045, NM(40), SITE(90805), t133046, uint32_t(1)); }); })); }); add(t133050, Value((2.0 * num(({ const Value t133048 = w_61077; ({ const Value t133049[] = {X_61074}; invoke(t133048, NM(40), SITE(90806), t133049, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_61085 = ({ const Value t133051 = self; ({ const Value t133052[] = {a2_61080, X_61074, z_61075, base10_61084, k_61076}; invoke(t133051, NM(852), SITE(90807), t133052, uint32_t(5)); }); });
if (less(t_61082, Value(0.002), 1)) {
(void)(h4_61085 = ({ const Value t133053[] = {h4_61085, ({ const Value t133054 = self; ({ const Value t133055[] = {b_61081, X_61074, z_61075, base10_61084, k_61076}; invoke(t133054, NM(852), SITE(90808), t133055, uint32_t(5)); }); }), t_61082}; call(G.mix3_223, undefined, t133053, uint32_t(3)); }));
}
Value A3_61086 = element(get(self, NM(372), SITE(90809)), a2_61080); Value B12_61087 = element(get(self, NM(372), SITE(90810)), b_61081); Value sea_61088 = ({ double t133056 = (truthy(get(A3_61086, NM(459), SITE(90811))) ? (1.0 - num(t_61082)) : 0.0); add(Value(t133056), (truthy(get(B12_61087, NM(459), SITE(90812))) ? t_61082 : Value(0.0))); });
double water5_61089 = 0.0;
Value rv_61090 = ({ const Value t133057 = get(A3_61086, NM(421), SITE(90813)); truthy(t133057) ? t133057 : get(B12_61087, NM(421), SITE(90814)); });
if ((less(z_61075, Value(2600.0), 0) && !truthy(get(get(w_61077, NM(78), SITE(90815)), NM(848), SITE(90816))))) {
{
Value road6_61091 = ({ const Value t133058 = w_61077; ({ const Value t133059[] = {X_61074}; invoke(t133058, NM(40), SITE(90817), t133059, uint32_t(1)); }); }); Value high4_61092 = (truthy(rv_61090) ? ({ const Value t133060[] = {Value((num(road6_61091) - num(({ const Value t133061 = get(rv_61090, NM(422), SITE(90818)); truthy(t133061) ? t133061 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_225, undefined, t133060, uint32_t(3)); }) : Value(1.0)); double tw_61093 = (num(({ const Value t133062[] = {({ double t133063 = (truthy(get(A3_61086, NM(99), SITE(90819))) ? (1.0 - num(t_61082)) : 0.0); add(Value(t133063), (truthy(get(B12_61087, NM(99), SITE(90820))) ? t_61082 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t133062, uint32_t(3)); })) * num(high4_61092));
if (((tw_61093 > 0.0) && ({ Value t133064 = h4_61085; less(t133064, Value((num(road6_61091) - 2.0)), 0); }))) {
(void)(h4_61085 = Value(({ Value t133067 = h4_61085; Jmax(num(t133067), num(({ const Value t133065[] = {h4_61085, Value(({ double t133066 = (num(road6_61091) - 2.0); (t133066 - (num(z_61075) * 0.035)); })), Value(tw_61093)}; call(G.mix3_223, undefined, t133065, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t133072 = ({ const Value t133071 = ({ const Value t133070 = ({ const Value t133069 = ({ const Value t133068 = rv_61090; !truthy(t133068) ? t133068 : Value(less(high4_61092, Value(0.0), 1)); }); !truthy(t133069) ? t133069 : Value(!truthy(get(A3_61086, NM(417), SITE(90821)))); }); !truthy(t133070) ? t133070 : Value(!truthy(get(B12_61087, NM(417), SITE(90822)))); }); !truthy(t133071) ? t133071 : Value(!truthy(get(A3_61086, NM(2962), SITE(90823)))); }); !truthy(t133072) ? t133072 : Value(!truthy(get(B12_61087, NM(2962), SITE(90824)))); }))) {
(void)(h4_61085 = Value(({ Value t133074 = h4_61085; Jmax(num(t133074), num(({ const Value t133073[] = {h4_61085, Value((num(road6_61091) - (Jmax(0.0, (num(z_61075) - 44.0)) * 0.4))), high4_61092}; call(G.mix3_223, undefined, t133073, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_61090)) {
{
Value u_61094 = (truthy(get(A3_61086, NM(421), SITE(90826))) ? Value((truthy(get(B12_61087, NM(421), SITE(90825))) ? 1.0 : (1.0 - num(t_61082)))) : t_61082);
if (less(u_61094, Value(0.5), 0)) {
(void)(h4_61085 = ({ const Value t133075[] = {h4_61085, Value(({ Value t133078 = h4_61085; Jmax(num(t133078), ({ Value t133077 = add(get(rv_61090, NM(422), SITE(90827)), Value(3.0)); (num(t133077) - (9.0 * num(({ const Value t133076[] = {u_61094, Value(0.36), Value(0.5)}; call(G.ease_225, undefined, t133076, uint32_t(3)); })))); })); })), ({ const Value t133079[] = {u_61094, Value(0.1), Value(0.34)}; call(G.ease_225, undefined, t133079, uint32_t(3)); })}; call(G.mix3_223, undefined, t133075, uint32_t(3)); }));
}
double up6_61095 = ({ Value t133082 = add(get(rv_61090, NM(422), SITE(90828)), Value(0.5)); (num(t133082) - num(({ const Value t133080 = w_61077; ({ const Value t133081[] = {X_61074}; invoke(t133080, NM(40), SITE(90829), t133081, uint32_t(1)); }); }))); });
if ((up6_61095 > 0.0)) {
(void)(h4_61085 = ({ const Value t133083[] = {h4_61085, Value(({ Value t133087 = h4_61085; Jmin(num(t133087), num(({ Value t133086 = add(({ const Value t133084 = w_61077; ({ const Value t133085[] = {X_61074}; invoke(t133084, NM(40), SITE(90830), t133085, uint32_t(1)); }); }), Value(2.0)); add(t133086, Value((num(z_61075) * 0.025))); }))); })), ({ const Value t133088[] = {Value(up6_61095), Value(0.0), Value(5.0)}; call(G.ease_225, undefined, t133088, uint32_t(3)); })}; call(G.mix3_223, undefined, t133083, uint32_t(3)); }));
}
if (truthy(({ const Value t133089 = get(rv_61090, NM(422), SITE(90831)); !truthy(t133089) ? t133089 : Value((up6_61095 > (-7.0))); }))) {
(void)(h4_61085 = Value(({ Value t133096 = h4_61085; Jmax(num(t133096), num(({ const Value t133090[] = {h4_61085, Value(({ Value t133094 = add(get(rv_61090, NM(422), SITE(90832)), Value(0.8)); (num(t133094) - (1.6 * Jmax(0.0, ({ double t133093 = (((-up6_61095) - 0.5) - (num(z_61075) * 0.008)); (t133093 - (0.7 * num(({ const Value t133091[] = {get(w_61077, NM(106), SITE(90833)), Value(1710.0), Value(({ double t133092 = (num(X_61074) / 90.0); (t133092 + (num(z_61075) * 0.01)); }))}; call(G.noise_227, undefined, t133091, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t133095[] = {Value(up6_61095), Value(1.0), Value(6.0)}; call(G.ease_225, undefined, t133095, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t133090, uint32_t(3)); }))); })));
}
return listed({h4_61085, Value((((({ Value t133097 = h4_61085; less(t133097, get(rv_61090, NM(422), SITE(90834)), 0); }) && less(u_61094, Value(0.36), 1)) && (up6_61095 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_61088, Value(0.02), 1)) {
{
Value cliff_61096 = ({ double t133098 = (truthy(get(A3_61086, NM(2963), SITE(90835))) ? (1.0 - num(t_61082)) : 0.0); add(Value(t133098), (truthy(get(B12_61087, NM(2963), SITE(90836))) ? t_61082 : Value(0.0))); }); Value shore5_61097 = (truthy(({ const Value t133102 = get(A3_61086, NM(63), SITE(90838)); truthy(t133102) ? t133102 : get(B12_61087, NM(63), SITE(90839)); })) ? Value(120.0) : ({ const Value t133099[] = {Value((110.0 + (90.0 * num(({ const Value t133100[] = {get(w_61077, NM(106), SITE(90837)), Value(620.0), Value((num(X_61074) / 900.0))}; call(G.noise_227, undefined, t133100, uint32_t(3)); }))))), Value(46.0), ({ const Value t133101[] = {cliff_61096, Value(0.0), Value(0.6)}; call(G.ease_225, undefined, t133101, uint32_t(3)); })}; call(G.mix3_223, undefined, t133099, uint32_t(3)); }));
if (less(sea_61088, Value(0.5), 1)) {
(void)(water5_61089 = 1.0);
}
if (less(z_61075, Value((num(shore5_61097) - 20.0)), 1)) {
{
double cape2_61098 = ({ double t133105 = (num(({ const Value t133103[] = {get(w_61077, NM(106), SITE(90840)), add(k_61076, Value(200.0)), Value((num(X_61074) / ((num(z_61075) * 0.55) + 500.0)))}; call(G.noise_227, undefined, t133103, uint32_t(3)); })) - 0.28); (t133105 + (0.1 * num(({ const Value t133104[] = {get(w_61077, NM(106), SITE(90841)), add(k_61076, Value(240.0)), Value((num(X_61074) / ((num(z_61075) * 0.1) + 60.0)))}; call(G.noise_227, undefined, t133104, uint32_t(3)); })))); }); double H6_61099 = ((cape2_61098 > 0.0) ? ({ double t133110 = ({ double t133109 = ((1.0 - std::exp(((-cape2_61098) * 2.6))) * num(({ const Value t133106[] = {Value((truthy(({ const Value t133107 = get(A3_61086, NM(63), SITE(90842)); truthy(t133107) ? t133107 : get(B12_61087, NM(63), SITE(90843)); })) ? (3.0 + (num(z_61075) * 0.0022)) : (22.0 + (num(z_61075) * 0.035)))), Value((60.0 + (num(z_61075) * 0.085))), ({ const Value t133108[] = {cliff_61096, Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t133108, uint32_t(3)); })}; call(G.mix3_223, undefined, t133106, uint32_t(3)); }))); (t133109 * (less(z_61075, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t133110 * (less(z_61075, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_61085 = ({ const Value t133111[] = {h4_61085, Value(H6_61099), Value(({ Value t133114 = ({ const Value t133112[] = {sea_61088, Value(0.2), Value(0.5)}; call(G.ease_225, undefined, t133112, uint32_t(3)); }); (num(t133114) * num(({ const Value t133113[] = {Value((num(z_61075) - num(shore5_61097))), Value((-20.0)), Value(6.0)}; call(G.ease_225, undefined, t133113, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t133111, uint32_t(3)); }));
}
}
if (truthy(({ const bool t133116 = less(z_61075, Value(200.0), 0); !t133116 ? Value(t133116) : ({ const Value t133115 = get(A3_61086, NM(63), SITE(90844)); truthy(t133115) ? t133115 : get(B12_61087, NM(63), SITE(90845)); }); }))) {
{
double D9_61100 = ({ Value t133120 = ({ const Value t133117 = self; ({ const Value t133118[] = {X_61074}; invoke(t133117, NM(63), SITE(90846), t133118, uint32_t(1)); }); }); (num(t133120) * num(({ const Value t133119[] = {sea_61088, Value(0.7), Value(1.0)}; call(G.ease_225, undefined, t133119, uint32_t(3)); }))); });
if (less(z_61075, Value(120.0), 1)) {
{
(void)(h4_61085 = ({ const Value t133121[] = {h4_61085, ({ Value t133124 = ({ const Value t133122 = get(A3_61086, NM(63), SITE(90847)); truthy(t133122) ? t133122 : get(B12_61087, NM(63), SITE(90848)); }); add(t133124, Value((0.25 * num(({ const Value t133123[] = {get(w_61077, NM(106), SITE(90849)), Value(626.0), Value((num(X_61074) / 160.0))}; call(G.noise_227, undefined, t133123, uint32_t(3)); }))))); }), Value(D9_61100)}; call(G.mix3_223, undefined, t133121, uint32_t(3)); }));
if ((D9_61100 > 0.3)) {
(void)(water5_61089 = 0.0);
}
}
} else {
(void)(h4_61085 = ({ const Value t133125[] = {h4_61085, Value(({ Value t133129 = h4_61085; Jmin(num(t133129), num(({ Value t133128 = ({ const Value t133126[] = {Value(Jmax(2.4, (num(base10_61084) - 3.3))), Value(2.6), Value(D9_61100)}; call(G.mix3_223, undefined, t133126, uint32_t(3)); }); add(t133128, Value((0.5 * num(({ const Value t133127[] = {get(w_61077, NM(106), SITE(90850)), Value(627.0), add(Value((num(X_61074) / 60.0)), k_61076)}; call(G.noise_227, undefined, t133127, uint32_t(3)); }))))); }))); })), Value(({ Value t133132 = ({ const Value t133130[] = {sea_61088, Value(0.7), Value(1.0)}; call(G.ease_225, undefined, t133130, uint32_t(3)); }); (num(t133132) * num(({ const Value t133131[] = {z_61075, Value(56.0), Value(90.0)}; call(G.ease_225, undefined, t133131, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t133125, uint32_t(3)); }));
}
}
}
if ((less(h4_61085, Value(0.0), 0) && less(z_61075, Value((num(shore5_61097) - 20.0)), 1))) {
(void)(water5_61089 = 1.0);
}
}
} else {
(void)(h4_61085 = ({ const Value t133133 = get(self, NM(334), SITE(90851)); ({ const Value t133134[] = {X_61074, z_61075, Value(Jmax(num(h4_61085), 1.0))}; invoke(t133133, NM(364), SITE(90852), t133134, uint32_t(3)); }); }));
}
return listed({Value(({ Value t133139 = ({ const Value t133135 = self; ({ const Value t133136[] = {X_61074, z_61075, h4_61085}; invoke(t133135, NM(342), SITE(90853), t133136, uint32_t(3)); }); }); (num(t133139) - num(({ const Value t133137 = self; ({ const Value t133138[] = {X_61074, z_61075}; invoke(t133137, NM(306), SITE(90854), t133138, uint32_t(2)); }); }))); })), Value(water5_61089)});
}
// casa 59327
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61460 = c[0]; Value a2_61461 = c[1]; Value b_61462 = c[2]; Value w_61463 = c[3]; Value f3_61464 = c[4]; Value s2_61465 = c[5]; Value t133774 = c[6]; if (t133774.undef()) t133774 = Value(object()); Value o_61466 = t133774; 
double h4_61467 = ((num(f3_61464) * 3.0) + 0.8); Value q2_61468 = ({ Value t133776 = G.SKIN4_1764; element(t133776, double(i32((num(({ const Value t133775[] = {s2_61465, Value(1.0)}; call(G.hash_226, undefined, t133775, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t133777 = P14_61460; ({ const Value t133778[] = {a2_61461, b_61462, w_61463, Value(h4_61467), q2_61468}; invoke(t133777, NM(82), SITE(91220), t133778, uint32_t(5)); }); });
(void)({ const Value t133779 = P14_61460; ({ const Value t133780[] = {listed({listed({Value((num(a2_61461) - 0.6)), Value((num(add(b_61462, Value(h4_61467))) - 0.1))}), listed({add(a2_61461, Value(1.6)), add(add(b_61462, Value(h4_61467)), Value(1.7))}), listed({Value((num(add(a2_61461, w_61463)) - 1.6)), add(add(b_61462, Value(h4_61467)), Value(1.7))}), listed({add(add(a2_61461, w_61463), Value(0.6)), Value((num(add(b_61462, Value(h4_61467))) - 0.1))})}), ({ const Value t133781 = P14_61460; ({ const Value t133782[] = {G.TERRA_1765}; invoke(t133781, NM(249), SITE(91221), t133782, uint32_t(1)); }); })}; invoke(t133779, NM(245), SITE(91222), t133780, uint32_t(2)); }); });
double n3_61469 = Jmax(2.0, Jround((num(w_61463) / 3.0))); double d_61470 = (num(w_61463) / n3_61469);
if (less(get(P14_61460, NM(235), SITE(91223)), Value(1.6), 1)) {
{
Value sh3_61471 = ({ Value t133784 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t133784, double(i32((num(({ const Value t133783[] = {s2_61465, Value(2.0)}; call(G.hash_226, undefined, t133783, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_61472 = 0.0;
for (; (e_61472 < n3_61469); (e_61472 = (e_61472 + 1.0))) {
{ double g_61473 = 0.0;
for (; less(Value(g_61473), f3_61464, 0); (g_61473 = (g_61473 + 1.0))) {
(void)({ const Value t133787 = P14_61460; ({ const Value t133788[] = {Value((num(add(a2_61461, Value((d_61470 * (e_61472 + 0.5))))) - 1.0)), add(add(b_61462, Value((g_61473 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_61471, Value(false)}; invoke(t133787, NM(82), SITE(91224), t133788, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t133789 = P14_61460; ({ const Value t133790[] = {Value((num(add(a2_61461, Value((d_61470 * 0.5)))) - 0.5)), add(b_61462, Value(1.0)), Value(n3_61469), f3_61464, Value(d_61470), Value(3.0), Value(1.0), Value(1.6), s2_61465}; invoke(t133789, NM(254), SITE(91225), t133790, uint32_t(9)); }); });
if (truthy(get(o_61466, NM(175), SITE(91226)))) {
{ double e_61474 = 0.0;
for (; (e_61474 < n3_61469); (e_61474 = (e_61474 + 1.0))) {
{
Value x_61475 = add(a2_61461, Value((d_61470 * (e_61474 + 0.5))));
(void)({ const Value t133792 = P14_61460; ({ const Value t133793[] = {listed({listed({Value((num(x_61475) - 0.9)), b_61462}), listed({Value((num(x_61475) - 0.9)), add(b_61462, Value(1.8))}), listed({x_61475, add(b_61462, Value(2.6))}), listed({add(x_61475, Value(0.9)), add(b_61462, Value(1.8))}), listed({add(x_61475, Value(0.9)), b_61462})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t133792, NM(245), SITE(91227), t133793, uint32_t(3)); }); });
}
} }
}
return Value(h4_61467);
}
// function 60451
Value w9917(const Call& c) { (void)c;     Value __62157 = c[0]; Value e_62158 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_62158) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_62158) * 0.22))), Value(1.7)})});
}
// near5 62062
Value w10093(const Call& c) { (void)c;     Value K_62869 = c[0]; 
return Value(function(w10094, "", 1, {K_62869}, 2));
}
// function 63577
Value w10235(const Call& c) { (void)c;   const Value a2_63704 = c.fn->held_()[0];  Value e_63705 = c[0]; 
return listed({listed({Value((num(a2_63704) - (std::cos((num(e_63705) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_63705) * 0.785)) * 0.6)))}), listed({add(a2_63704, Value((std::cos((num(e_63705) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_63705) * 0.785)) * 0.6)))})});
}
// has4 63895
Value w10267(const Call& c) { (void)c;     Value K_63857 = c[0]; Value k_63858 = c[1]; 
return ({ const Value t139905 = element(({ Value t139903 = get(K_63857, NM(372), SITE(95004)); element(t139903, get(K_63857, NM(373), SITE(95005))); }), k_63858); truthy(t139905) ? t139905 : element(({ Value t139904 = get(K_63857, NM(372), SITE(95006)); element(t139904, get(K_63857, NM(375), SITE(95007))); }), k_63858); });
}
// function 63922
Value w10278(const Call& c) { (void)c;   const double lean5_63894 = num(c.fn->held_()[0]); const double y_63901 = num(c.fn->held_()[1]);  const Value t139947 = listOf(c[0]); Value a2_63902 = element(t139947, 0.0); Value b_63903 = element(t139947, 1.0); 
return listed({add(a2_63902, Value((lean5_63894 * y_63901))), b_63903});
}
// tamarisk 63957
Value w10284(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139975[] = {Value(6.0), G.feather_1965}; call(G.set4_1957, undefined, t139975, uint32_t(2)); });
}
// fall 64736
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value e_64075 = c[0]; 
return ({ const bool t140247 = (less(get(e_64075, NM(333), SITE(95208)), Value(255.0), 1) && less(get(e_64075, NM(333), SITE(95209)), Value(300.0), 0)); !t140247 ? Value(t140247) : ({ const Value t140246[] = {e_64075}; call(G.day4_2000, undefined, t140246, uint32_t(1)); }); });
}
// drillrig 68108
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value K_65755 = c[0]; Value q2_65756 = c[1]; Value T4_65757 = c[2]; 
Value P14_65758 = f126(K_65755, T4_65757, undefined);
(void)({ const Value t144454 = T4_65757; ({ const Value t144455[] = {get(T4_65757, NM(7), SITE(97768)), get(T4_65757, NM(8), SITE(97769)), Value(4.0)}; invoke(t144454, NM(315), SITE(97770), t144455, uint32_t(3)); }); });
(void)({ const Value t144456 = P14_65758; ({ const Value t144457[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144456, NM(82), SITE(97771), t144457, uint32_t(5)); }); });
(void)({ const Value t144458 = P14_65758; ({ const Value t144459[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144458, NM(82), SITE(97772), t144459, uint32_t(5)); }); });
(void)({ const Value t144460 = P14_65758; ({ const Value t144461[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t144460, NM(82), SITE(97773), t144461, uint32_t(5)); }); });
(void)({ const Value t144462 = P14_65758; ({ const Value t144463[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t144462, NM(245), SITE(97774), t144463, uint32_t(2)); }); });
(void)({ const Value t144464 = P14_65758; ({ const Value t144465[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t144464, NM(256), SITE(97775), t144465, uint32_t(5)); }); });
(void)({ const Value t144466 = P14_65758; ({ const Value t144467[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t144466, NM(246), SITE(97776), t144467, uint32_t(3)); }); });
(void)({ const Value t144468 = P14_65758; ({ const Value t144469[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t144468, NM(257), SITE(97777), t144469, uint32_t(4)); }); });
if (truthy(({ const Value t144471 = ({ const Value t144470[] = {K_65755}; call(G.day7_2067, undefined, t144470, uint32_t(1)); }); !truthy(t144471) ? t144471 : Value(less(get(get(K_65755, NM(120), SITE(97778)), NM(488), SITE(97779)), Value(0.3), 0)); }))) {
{ double e_65759 = 0.0;
for (; (e_65759 < 5.0); (e_65759 = (e_65759 + 1.0))) {
{
Value u_65760 = ({ Value t144473 = get(K_65755, NM(123), SITE(97780)); f58(t144473, 0.3, e_65759, Value(5.0), undefined); });
(void)({ Value t144483 = get(K_65755, NM(128), SITE(97781)); Value t144484 = ({ const Value t144474 = P14_65758; ({ const Value t144475[] = {Value(((-2.9) - (num(u_65760) * 3.0)))}; invoke(t144474, NM(83), SITE(97782), t144475, uint32_t(1)); }); }); Value t144485 = ({ const Value t144476 = P14_65758; ({ const Value t144477[] = {Value((0.4 + (num(u_65760) * 1.6)))}; invoke(t144476, NM(241), SITE(97783), t144477, uint32_t(1)); }); }); double t144486 = ({ double t144478 = (0.5 + (1.4 * num(u_65760))); (t144478 * num(get(P14_65758, NM(235), SITE(97784)))); }); Value t144487 = ({ const Value t144479 = K_65755; ({ const Value t144480[] = {get(get(K_65755, NM(171), SITE(97785)), NM(274), SITE(97786)), ({ const Value t144481 = get(K_65755, NM(171), SITE(97787)); ({ const Value t144482[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t144481, NM(267), SITE(97788), t144482, uint32_t(1)); }); }), Value(0.6)}; invoke(t144479, NM(234), SITE(97789), t144480, uint32_t(3)); }); }); double t144488 = (0.3 * (1.0 - num(u_65760))); f66(t144483, t144484, t144485, t144486, t144487, Value(t144488), Value(e_65759)); });
}
} }
}
if (truthy(({ const Value t144489[] = {K_65755}; call(G.out5_2065, undefined, t144489, uint32_t(1)); }))) {
(void)({ const Value t144490[] = {K_65755, q2_65756, Value((-5.4)), made(SHAPE(1599), {Value(1.0), Value(4.0), TX(7863), TX(625)})}; call(G.one4_2068, undefined, t144490, uint32_t(4)); });
}
return undefined;
}
// blast 68149
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value K_65774 = c[0]; Value q2_65775 = c[1]; Value T4_65776 = c[2]; 
double t_65777 = Jmod(num(({ Value t144531 = get(K_65774, NM(123), SITE(97821)); add(t144531, Value((num(({ const Value t144529 = T4_65776; ({ const Value t144530[] = {Value(1.0)}; invoke(t144529, NM(126), SITE(97822), t144530, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_65778 = get(T4_65776, NM(7), SITE(97823)); Value m3_65779 = get(T4_65776, NM(235), SITE(97824));
if ((t_65777 > 30.0)) {
return undefined;
}
Value col_65780 = ({ const Value t144532 = K_65774; ({ const Value t144533[] = {get(get(K_65774, NM(171), SITE(97825)), NM(274), SITE(97826)), ({ const Value t144534 = get(K_65774, NM(171), SITE(97827)); ({ const Value t144535[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t144534, NM(267), SITE(97828), t144535, uint32_t(1)); }); }), Value(0.7)}; invoke(t144532, NM(234), SITE(97829), t144533, uint32_t(3)); }); });
{ double e_65781 = 0.0;
for (; (e_65781 < 9.0); (e_65781 = (e_65781 + 1.0))) {
{
Value u_65782 = ({ const Value t144537[] = {Value(((t_65777 - (e_65781 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t144537, uint32_t(3)); });
if (less(u_65782, Value(0.0), 2)) {
continue;
}
double h4_65783 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_65782) * 3.4))), 3.0))); double a2_65784 = ((e_65781 - 4.0) * 15.0);
(void)({ Value t144542 = get(K_65774, NM(128), SITE(97830)); Value t144543 = add(x_65778, Value(((a2_65784 + (26.0 * num(u_65782))) * num(m3_65779)))); double t144544 = ({ Value t144539 = get(T4_65776, NM(8), SITE(97831)); (num(t144539) - ((6.0 + (h4_65783 * (0.7 + (0.5 * num(({ const Value t144538[] = {Value(e_65781), Value(3.0)}; call(G.hash_226, undefined, t144538, uint32_t(2)); })))))) * num(m3_65779))); }); double t144545 = ((9.0 + (22.0 * num(u_65782))) * num(m3_65779)); double t144546 = ({ double t144541 = (0.62 * (1.0 - num(u_65782))); (t144541 * num(({ const Value t144540[] = {u_65782, Value(0.0), Value(0.02)}; call(G.ease_225, undefined, t144540, uint32_t(3)); }))); }); f66(t144542, t144543, Value(t144544), t144545, col_65780, Value(t144546), Value(e_65781)); });
}
} }
return undefined;
}
// function 68458
Value w10685(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65997 = c.fn->held_()[0]; const Value a2_65993 = c.fn->held_()[1]; const Value d_65995 = c.fn->held_()[2]; const Value b_65994 = c.fn->held_()[3]; const Value e_65996 = c.fn->held_()[4]; const Value K2_66001 = c.fn->held_()[5]; const Value v_66000 = c.fn->held_()[6];  Value k_66003 = c[0]; 
double u_66004 = (num(add(k_66003, Value(0.5))) / num(n3_65997));
return listed({({ const Value t145065[] = {a2_65993, d_65995, Value(u_66004)}; call(G.mix3_223, undefined, t145065, uint32_t(3)); }), ({ const Value t145066[] = {b_65994, e_65996, Value(u_66004)}; call(G.mix3_223, undefined, t145066, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t145067 = (num(get(K2_66001, NM(123), SITE(98174))) * num(v_66000)); (t145067 - (num(k_66003) * 0.85)); })))))});
}
// bare2 69942
Value w10794(const Call& c) { (void)c;     Value l_66683 = c[0]; 
(void)({ const bool t146534 = true; set(l_66683, NM(276), Value(t146534), SITE(98950)); t146534; });
return l_66683;
}
// each 70301
Value w10853(const Call& c) { (void)c;   const Value K_66844 = c.fn->held_()[0];  Value j_66852 = c[0]; 
return made(SHAPE(1717), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66844, NM(123), SITE(99068))) * 0.7)), j_66852))))))});
}
// boardgame 70667
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value K_67167 = c[0]; Value q2_67168 = c[1]; Value T4_67169 = c[2]; 
Value P14_67170 = ({ const Value t147617[] = {K_67167, q2_67168, T4_67169}; call(G.straight2_2161, undefined, t147617, uint32_t(3)); });
(void)({ const Value t147618 = K_67167; ({ const Value t147619[] = {Value((num(get(q2_67168, NM(77), SITE(99593))) - 0.8)), get(q2_67168, NM(108), SITE(99594)), ({ Obj* t147620 = object(4); copyInto(t147620, ({ const Value t147621 = K_67167; ({ const Value t147622[] = {get(q2_67168, NM(110), SITE(99595))}; invoke(t147621, NM(353), SITE(99596), t147622, uint32_t(1)); }); })); t147620->put(NM(113), TX(866)); t147620->put(NM(538), TX(928)); t147620->put(NM(114), Value(1.0)); Value{t147620}; })}; invoke(t147618, NM(125), SITE(99597), t147619, uint32_t(3)); }); });
(void)({ const Value t147623 = K_67167; ({ const Value t147624[] = {add(get(q2_67168, NM(77), SITE(99598)), Value(0.9)), get(q2_67168, NM(108), SITE(99599)), ({ Obj* t147625 = object(6); copyInto(t147625, ({ const Value t147626 = K_67167; ({ const Value t147627[] = {add(get(q2_67168, NM(110), SITE(99600)), Value(1.0))}; invoke(t147626, NM(353), SITE(99601), t147627, uint32_t(1)); }); })); t147625->put(NM(113), TX(866)); t147625->put(NM(538), TX(928)); t147625->put(NM(114), Value((-1.0))); t147625->put(NM(143), Value(2.0)); t147625->put(NM(144), TX(742)); Value{t147625}; })}; invoke(t147623, NM(125), SITE(99602), t147624, uint32_t(3)); }); });
(void)({ const Value t147628 = P14_67170; ({ const Value t147629[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t147630 = T4_67169; ({ const Value t147631[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t147630, NM(161), SITE(99603), t147631, uint32_t(1)); }); })}; invoke(t147628, NM(82), SITE(99604), t147629, uint32_t(5)); }); });
(void)({ const Value t147632 = P14_67170; ({ const Value t147633[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_67169, NM(239), SITE(99605)), Value(1.6)}; invoke(t147632, NM(246), SITE(99606), t147633, uint32_t(3)); }); });
{ double e_67171 = 0.0;
for (; (e_67171 < 4.0); (e_67171 = (e_67171 + 1.0))) {
(void)({ const Value t147635 = P14_67170; ({ const Value t147636[] = {Value(((-0.28) + (e_67171 * 0.2))), Value(0.63), Value(0.035), ({ const Value t147637 = T4_67169; ({ const Value t147638[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t147637, NM(161), SITE(99607), t147638, uint32_t(1)); }); })}; invoke(t147635, NM(231), SITE(99608), t147636, uint32_t(4)); }); });
} }
{ double j_67172 = 0.0;
for (; (j_67172 < 2.0); (j_67172 = (j_67172 + 1.0))) {
(void)({ const Value t147640 = K_67167; ({ const Value t147641[] = {Value(({ double t147642 = (num(get(q2_67168, NM(77), SITE(99609))) - 0.4); (t147642 + (j_67172 * 1.0)); })), add(get(q2_67168, NM(108), SITE(99610)), Value(0.8)), ({ Obj* t147643 = object(1); copyInto(t147643, ({ const Value t147644 = K_67167; ({ const Value t147645[] = {({ Value t147646 = add(get(q2_67168, NM(110), SITE(99611)), Value(2.0)); add(t147646, Value(j_67172)); })}; invoke(t147644, NM(353), SITE(99612), t147645, uint32_t(1)); }); })); Value{t147643}; })}; invoke(t147640, NM(125), SITE(99613), t147641, uint32_t(3)); }); });
} }
return undefined;
}
// mokoro 71229
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_67529 = c[0]; Value i_67530 = c[1]; Value T4_67531 = c[2]; 
if (!truthy(({ const Value t148755[] = {K_67529, i_67530, Value((-160.0)), Value(160.0)}; call(G.wide2_2182, undefined, t148755, uint32_t(4)); }))) {
return undefined;
}
double u_67532 = Jmod(num(({ double t148758 = ((num(get(K_67529, NM(123), SITE(100352))) * 0.9) / 300.0); add(Value(t148758), ({ const Value t148756 = T4_67531; ({ const Value t148757[] = {Value(1.0)}; invoke(t148756, NM(126), SITE(100353), t148757, uint32_t(1)); }); })); })), 2.0); double a2_67533 = ((((u_67532 < 1.0) ? u_67532 : (2.0 - u_67532)) * 300.0) - 150.0); double d_67534 = ((u_67532 < 1.0) ? 1.0 : (-1.0)); Value x_67535 = ({ const Value t148759 = K_67529; ({ const Value t148760[] = {add(get(i_67530, NM(77), SITE(100354)), Value(a2_67533)), get(i_67530, NM(108), SITE(100355))}; invoke(t148759, NM(296), SITE(100356), t148760, uint32_t(2)); }); }); double y_67536 = ({ Value t148763 = ({ const Value t148761 = K_67529; ({ const Value t148762[] = {Value(G.RIVER2_2190), get(i_67530, NM(108), SITE(100357))}; invoke(t148761, NM(297), SITE(100358), t148762, uint32_t(2)); }); }); (num(t148763) - (0.3 * std::sin((num(get(K_67529, NM(123), SITE(100359))) * 1.4)))); }); Value P14_67537 = ({ const Value t148764[] = {K_67529, x_67535, Value(y_67536), get(T4_67531, NM(235), SITE(100360)), get(T4_67531, NM(48), SITE(100361)), Value(d_67534)}; call(G.pen4_1892, undefined, t148764, uint32_t(6)); });
(void)({ const Value t148765[] = {K_67529, x_67535, Value((y_67536 + 2.0)), Value((4.0 * num(get(T4_67531, NM(235), SITE(100362))))), Value(2.0)}; call(G.ripple_2188, undefined, t148765, uint32_t(5)); });
double sway2_67538 = (std::sin((num(get(K_67529, NM(123), SITE(100363))) * 0.9)) * 0.5);
Value Q2_67539 = ({ const Value t148766[] = {K_67529, Value((num(add(get(i_67530, NM(77), SITE(100364)), Value(a2_67533))) - (d_67534 * 2.0))), get(i_67530, NM(108), SITE(100365)), get(T4_67531, NM(48), SITE(100366)), Value(d_67534), Value((y_67536 - (0.2 * num(get(T4_67531, NM(235), SITE(100367))))))}; call(G.spot_2155, undefined, t148766, uint32_t(6)); });
(void)({ const Value t148767 = K_67529; ({ const Value t148768[] = {get(K_67529, NM(128), SITE(100368)), ({ const Value t148769 = Q2_67539; ({ const Value t148770[] = {Value(0.0)}; invoke(t148769, NM(83), SITE(100369), t148770, uint32_t(1)); }); }), ({ const Value t148771 = Q2_67539; ({ const Value t148772[] = {Value(0.0)}; invoke(t148771, NM(241), SITE(100370), t148772, uint32_t(1)); }); }), get(T4_67531, NM(235), SITE(100371)), ({ Obj* t148773 = object(5); copyInto(t148773, ({ const Value t148774 = K_67529; ({ const Value t148775[] = {Value(Jmod(num(get(i_67530, NM(106), SITE(100372))), 37.0))}; invoke(t148774, NM(353), SITE(100373), t148775, uint32_t(1)); }); })); t148773->put(NM(114), Value(d_67534)); t148773->put(NM(48), get(T4_67531, NM(48), SITE(100374))); t148773->put(NM(123), get(K_67529, NM(123), SITE(100375))); t148773->put(NM(113), TX(625)); Value{t148773}; })}; invoke(t148767, NM(1486), SITE(100376), t148768, uint32_t(5)); }); });
Value S37_67540 = ({ const Value t148776[] = {K_67529, add(add(get(i_67530, NM(77), SITE(100377)), Value(a2_67533)), Value((d_67534 * 0.8))), get(i_67530, NM(108), SITE(100378)), get(T4_67531, NM(48), SITE(100379)), Value(d_67534), Value((y_67536 - (0.12 * num(get(T4_67531, NM(235), SITE(100380))))))}; call(G.spot_2155, undefined, t148776, uint32_t(6)); });
(void)({ const Value t148777 = K_67529; ({ const Value t148778[] = {get(K_67529, NM(128), SITE(100381)), ({ const Value t148779 = S37_67540; ({ const Value t148780[] = {Value(0.0)}; invoke(t148779, NM(83), SITE(100382), t148780, uint32_t(1)); }); }), ({ const Value t148781 = S37_67540; ({ const Value t148782[] = {Value(0.0)}; invoke(t148781, NM(241), SITE(100383), t148782, uint32_t(1)); }); }), get(T4_67531, NM(235), SITE(100384)), ({ Obj* t148783 = object(5); copyInto(t148783, ({ const Value t148784 = K_67529; ({ const Value t148785[] = {Value(Jmod(num(get(i_67530, NM(106), SITE(100385))), 41.0))}; invoke(t148784, NM(353), SITE(100386), t148785, uint32_t(1)); }); })); t148783->put(NM(114), Value(d_67534)); t148783->put(NM(48), get(T4_67531, NM(48), SITE(100387))); t148783->put(NM(123), get(K_67529, NM(123), SITE(100388))); t148783->put(NM(113), TX(866)); Value{t148783}; })}; invoke(t148777, NM(1486), SITE(100389), t148778, uint32_t(5)); }); });
(void)({ const Value t148786 = P14_67537; ({ const Value t148787[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_67538)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_67538 * 0.4))), Value(0.0)})})}), get(T4_67531, NM(48), SITE(100390)), Value(Jmax(0.8, (0.07 * num(get(T4_67531, NM(235), SITE(100391))))))}; invoke(t148786, NM(246), SITE(100392), t148787, uint32_t(3)); }); });
(void)({ const Value t148788 = P14_67537; ({ const Value t148789[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t148790 = T4_67531; ({ const Value t148791[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t148790, NM(240), SITE(100393), t148791, uint32_t(1)); }); })}; invoke(t148788, NM(245), SITE(100394), t148789, uint32_t(2)); }); });
return undefined;
}
// function 72117
Value w11045(const Call& c) { (void)c;   const Value i_67870 = c.fn->held_()[0];  Value t_67882 = c[0]; 
return Value(((equal(get(t_67882, NM(56), SITE(101125)), TX(52)) && ({ Value t149872 = get(i_67870, NM(77), SITE(101126)); less(t149872, get(t_67882, NM(77), SITE(101127)), 1); })) && ({ Value t149873 = get(i_67870, NM(77), SITE(101128)); less(t149873, get(t_67882, NM(75), SITE(101129)), 0); })));
}
// function 72340
Value w11082(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67974 = c.fn->held_()[0]; const Value P14_67975 = c.fn->held_()[1]; const Value mat5_67976 = c.fn->held_()[2];   
{ double e_67977 = 0.0;
for (; (e_67977 < 6.0); (e_67977 = (e_67977 + 1.0))) {
(void)({ double t150096 = ((-1.7) + (e_67977 * 0.68)); Value t150097 = ({ Value t150095 = G.GRAIN2_2215; element(t150095, Jmod(double(i32(num(({ double t150094 = e_67977; add(Value(t150094), get(S37_67974, NM(110), SITE(101247))); }))) & i32(7.0)), 5.0)); }); f2677(S37_67974, t150096, t150097, 0.62, (0.5 + (0.14 * double(i32(e_67977) & i32(1.0))))); });
} }
(void)({ const Value t150098 = P14_67975; ({ const Value t150099[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t150100[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_67976, undefined, t150100, uint32_t(1)); })}; invoke(t150098, NM(82), SITE(101248), t150099, uint32_t(5)); }); });
return undefined;
}
// silk 75742
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69553 = c[0]; Value P14_69554 = c[1]; Value a2_69555 = c[2]; Value b_69556 = c[3]; Value q2_69557 = c[4]; Value t154400 = c[5]; if (t154400.undef()) t154400 = Value(0.3); Value s2_69558 = t154400; 
const Value t154401 = K_69553; needObject(t154401); Value c2_69559 = get(t154401, NM(128), SITE(104007)); Value x_69560 = ({ const Value t154402 = P14_69554; ({ const Value t154403[] = {a2_69555}; invoke(t154402, NM(83), SITE(104008), t154403, uint32_t(1)); }); }); Value y_69561 = ({ Value t154407 = ({ const Value t154404 = P14_69554; ({ const Value t154405[] = {b_69556}; invoke(t154404, NM(241), SITE(104009), t154405, uint32_t(1)); }); }); add(t154407, Value((0.5 * std::sin(({ double t154406 = (num(get(K_69553, NM(123), SITE(104010))) * 1.3); (t154406 + (num(a2_69555) * 2.0)); }))))); }); Value n3_69562 = get(get(K_69553, NM(171), SITE(104011)), NM(203), SITE(104012));
if (less(n3_69562, Value(0.02), 1)) {
(void)({ const Value t154408[] = {K_69553, x_69560, y_69561, Value((1.3 * num(get(P14_69554, NM(235), SITE(104013))))), q2_69557, Value((0.4 * num(n3_69562)))}; call(G.glow2_2242, undefined, t154408, uint32_t(6)); });
}
(void)({ const Value t154409 = c2_69559; invoke(t154409, NM(159), SITE(104014), nullptr, uint32_t(0)); });
(void)({ const Value t154410 = c2_69559; ({ const Value t154411[] = {x_69560, y_69561, Value(({ double t154412 = (num(s2_69558) * 0.82); (t154412 * num(get(P14_69554, NM(235), SITE(104015)))); })), Value((num(s2_69558) * num(get(P14_69554, NM(235), SITE(104016))))), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t154410, NM(160), SITE(104017), t154411, uint32_t(7)); }); });
(void)({ const Value t154421 = ({ const Value t154413 = K_69553; ({ const Value t154414[] = {({ const Value t154415 = K_69553; ({ const Value t154416[] = {({ const Value t154417 = get(K_69553, NM(171), SITE(104018)); ({ const Value t154418[] = {q2_69557}; invoke(t154417, NM(267), SITE(104019), t154418, uint32_t(1)); }); }), ({ const Value t154419 = K_69553; ({ const Value t154420[] = {q2_69557, G.WHITE13_2308, Value(0.25)}; invoke(t154419, NM(234), SITE(104020), t154420, uint32_t(3)); }); }), n3_69562}; invoke(t154415, NM(234), SITE(104021), t154416, uint32_t(3)); }); }), Value(0.96)}; invoke(t154413, NM(233), SITE(104022), t154414, uint32_t(2)); }); }); set(c2_69559, NM(25), t154421, SITE(104023)); t154421; });
(void)({ const Value t154422 = c2_69559; invoke(t154422, NM(161), SITE(104024), nullptr, uint32_t(0)); });
if (less(get(P14_69554, NM(235), SITE(104025)), Value(5.0), 1)) {
{
(void)({ const Value t154423 = get(P14_69554, NM(239), SITE(104026)); set(c2_69559, NM(158), t154423, SITE(104027)); t154423; });
(void)({ const Value t154424 = c2_69559; invoke(t154424, NM(163), SITE(104028), nullptr, uint32_t(0)); });
(void)({ const Value t154425 = P14_69554; ({ const Value t154426[] = {listed({listed({listed({a2_69555, Value((num(b_69556) - num(s2_69558)))}), listed({a2_69555, Value(((num(b_69556) - num(s2_69558)) - 0.28))})})}), ({ const Value t154427 = K_69553; ({ const Value t154428[] = {({ const Value t154429 = get(K_69553, NM(171), SITE(104029)); ({ const Value t154430[] = {q2_69557}; invoke(t154429, NM(267), SITE(104030), t154430, uint32_t(1)); }); })}; invoke(t154427, NM(233), SITE(104031), t154428, uint32_t(1)); }); }), Value(0.8)}; invoke(t154425, NM(246), SITE(104032), t154426, uint32_t(3)); }); });
}
}
return undefined;
}
// coralruins 78210
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value K_70867 = c[0]; Value i_70868 = c[1]; Value T4_70869 = c[2]; 
const Value t158320 = T4_70869; needObject(t158320); Value r_70870 = get(t158320, NM(126), SITE(106319)); Value P14_70871 = ({ const Value t158321[] = {K_70867, T4_70869, ({ const Value t158322[] = {T4_70869}; call(G.flip_2353, undefined, t158322, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158321, uint32_t(4)); }); Value st4_70872 = ({ const Value t158323 = T4_70869; ({ const Value t158324[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t158323, NM(240), SITE(106320), t158324, uint32_t(1)); }); }); Value dk_70873 = ({ const Value t158325 = K_70867; ({ const Value t158326[] = {({ const Value t158327 = K_70867; ({ const Value t158328[] = {G.BLACK13_2347, get(get(K_70867, NM(171), SITE(106321)), NM(78), SITE(106322)), Value(0.5)}; invoke(t158327, NM(234), SITE(106323), t158328, uint32_t(3)); }); }), Value(0.8)}; invoke(t158325, NM(233), SITE(106324), t158326, uint32_t(2)); }); });
(void)({ const Value t158329 = P14_70871; ({ const Value t158330[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_70872}; invoke(t158329, NM(245), SITE(106325), t158330, uint32_t(2)); }); });
for (Walk t158331(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t158331.next();) { const Value t158332 = listOf(t158331.now()); Value a2_70874 = element(t158332, 0.0); Value w_70875 = element(t158332, 1.0); Value h4_70876 = element(t158332, 2.0);
(void)({ const Value t158333 = P14_70871; ({ const Value t158334[] = {listed({listed({Value((num(a2_70874) - num(w_70875))), Value(0.0)}), listed({Value((num(a2_70874) - num(w_70875))), Value((num(h4_70876) - num(w_70875)))}), listed({Value((num(a2_70874) - (num(w_70875) * 0.7))), Value((num(h4_70876) - (num(w_70875) * 0.3)))}), listed({a2_70874, h4_70876}), listed({add(a2_70874, Value((num(w_70875) * 0.7))), Value((num(h4_70876) - (num(w_70875) * 0.3)))}), listed({add(a2_70874, w_70875), Value((num(h4_70876) - num(w_70875)))}), listed({add(a2_70874, w_70875), Value(0.0)})}), dk_70873}; invoke(t158333, NM(245), SITE(106326), t158334, uint32_t(2)); }); });
}
(void)({ const Value t158335 = P14_70871; ({ const Value t158336[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_70872}; invoke(t158335, NM(82), SITE(106327), t158336, uint32_t(5)); }); });
{ double e_70877 = 0.0;
for (; (e_70877 < 3.0); (e_70877 = (e_70877 + 1.0))) {
(void)({ const Value t158338 = P14_70871; ({ const Value t158339[] = {Value(20.7), Value((5.0 + (e_70877 * 0.8))), Value(0.2), ({ const Value t158340 = T4_70869; ({ const Value t158341[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t158340, NM(240), SITE(106328), t158341, uint32_t(1)); }); })}; invoke(t158338, NM(231), SITE(106329), t158339, uint32_t(4)); }); });
} }
(void)({ const Value t158342 = P14_70871; ({ const Value t158343[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_70872}; invoke(t158342, NM(245), SITE(106330), t158343, uint32_t(2)); }); });
for (Walk t158344(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t158344.next();) { const Value t158345 = listOf(t158344.now()); Value a2_70878 = element(t158345, 0.0); Value b_70879 = element(t158345, 1.0); Value w_70880 = element(t158345, 2.0);
(void)({ const Value t158346 = P14_70871; ({ const Value t158347[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_70878, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_70878, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_70878, b_70879})})}), ({ const Value t158348 = T4_70869; ({ const Value t158349[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t158348, NM(240), SITE(106331), t158349, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_70880) * num(get(P14_70871, NM(235), SITE(106332))))))}; invoke(t158346, NM(246), SITE(106333), t158347, uint32_t(3)); }); });
}
(void)({ double t158353 = ({ Value t158350 = get(i_70868, NM(77), SITE(106334)); (num(t158350) - (num(get(P14_70871, NM(114), SITE(106335))) * 11.0)); }); Value t158354 = add(get(i_70868, NM(108), SITE(106336)), Value(0.4)); double t158355 = double(i32(num(get(i_70868, NM(106), SITE(106337)))) & i32(7.0)); Value t158356 = get(T4_70869, NM(240), SITE(106338)); Value t158357 = ({ 0.0; undefined; }); f2608(K_70867, TX(7987), Value(t158353), t158354, Value(12.0), Value(t158355), t158356, t158357, ({ const Value t158351 = P14_70871; ({ const Value t158352[] = {Value(3.4)}; invoke(t158351, NM(241), SITE(106339), t158352, uint32_t(1)); }); })); });
{ double e_70881 = 0.0;
for (; (e_70881 < 6.0); (e_70881 = (e_70881 + 1.0))) {
(void)({ const Value t158359 = P14_70871; ({ const Value t158360[] = {({ const Value t158361[] = {({ Value t158362 = get(i_70868, NM(106), SITE(106340)); add(t158362, Value(e_70881)); }), Value(((-18.0) + (e_70881 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t158361, uint32_t(7)); }), ({ const Value t158363 = T4_70869; ({ const Value t158364[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t158363, NM(240), SITE(106341), t158364, uint32_t(1)); }); }), Value(false)}; invoke(t158359, NM(245), SITE(106342), t158360, uint32_t(3)); }); });
} }
(void)({ r_70870; undefined; });
return undefined;
}
// function 78335
Value w11511(const Call& c) { (void)c;     Value a2_70964 = c[0]; 
return listed({listed({a2_70964, Value(0.0)}), listed({a2_70964, Value(2.5)})});
}
// season 79901
Value w11612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_71355 = c[0]; Value d_71356 = c[1]; 
double k_71357 = Jround(num(d_71356));
if (equal(({ Value t159395; t159395 = ({ const Value t159396 = get(self, NM(3028), SITE(106952)); if (t159396.none()) goto L159394; get(t159396, NM(135), SITE(106953)); }); L159394: t159395; }), Value(k_71357))) {
return get(get(self, NM(3028), SITE(106954)), NM(183), SITE(106955));
}
Value g_71358 = ({ const Value t159397[] = {d_71356}; call(G.green2_2384, undefined, t159397, uint32_t(1)); }); Value l_71359 = ({ Obj* t159398 = object(1); copyInto(t159398, leaf4_71355); Value{t159398}; });
(void)f11613(TX(8123), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_71359, g_71358);
(void)f11613(TX(7991), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_71359, g_71358);
(void)f11613(TX(73), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_71359, g_71358);
(void)f11613(TX(2037), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_71359, g_71358);
(void)f11613(TX(1972), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_71359, g_71358);
(void)f11613(TX(8126), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_71359, g_71358);
(void)f11613(TX(7966), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_71359, g_71358);
(void)f11613(TX(8128), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_71359, g_71358);
(void)f11613(TX(8122), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_71359, g_71358);
(void)f11613(TX(8127), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_71359, g_71358);
(void)f11613(TX(8125), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_71359, g_71358);
(void)f11613(TX(1810), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_71359, g_71358);
(void)f11613(TX(88), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_71359, g_71358);
if (truthy(get(l_71359, NM(789), SITE(106956)))) {
(void)({ const Value t159400 = ({ const Value t159399[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_71358}; call(G.rgb6_2385, undefined, t159399, uint32_t(3)); }); set(l_71359, NM(789), t159400, SITE(106957)); t159400; });
}
if (truthy(({ const Value t159402 = ({ const Value t159401 = get(l_71359, NM(3029), SITE(106958)); !truthy(t159401) ? t159401 : Value(less(d_71356, Value(268.0), 1)); }); !truthy(t159402) ? t159402 : Value(less(d_71356, Value(322.0), 0)); }))) {
(void)({ const Value t159404 = ({ const Value t159403[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_71359, NM(3029), SITE(106959)), Value(((std::fabs((num(d_71356) - 295.0)) / 27.0) * 0.5))}; call(G.rgb6_2385, undefined, t159403, uint32_t(3)); }); set(l_71359, NM(3029), t159404, SITE(106960)); t159404; });
}
(void)({ const Value t159405 = made(SHAPE(768), {Value(k_71357), l_71359}); set(self, NM(3028), t159405, SITE(106961)); t159405; });
return l_71359;
}
// park 81341
Value w11741(const Call& c) { (void)c;     Value K_71770 = c[0]; Value o_71771 = c[1]; Value z_71772 = c[2]; Value H6_71773 = c[3]; 
return ({ const Value t160360 = K_71770; ({ const Value t160361[] = {({ Obj* t160362 = object(2); copyInto(t160362, o_71771); t160362->put(NM(1393), Value(equal(Value(kindOf(get(o_71771, NM(135), SITE(107514)))), TX(1754)))); Value{t160362}; }), z_71772, H6_71773}; invoke(t160360, NM(1476), SITE(107515), t160361, uint32_t(3)); }); });
}
// whitechapel 82467
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K_72338 = c[0]; Value i_72339 = c[1]; Value T4_72340 = c[2]; 
const Value t162074 = T4_72340; needObject(t162074); Value r_72341 = get(t162074, NM(126), SITE(108479)); Value P14_72342 = ({ const Value t162075[] = {K_72338, i_72339, T4_72340}; call(G.begin_2479, undefined, t162075, uint32_t(3)); }); Value q2_72343 = ({ const Value t162076 = T4_72340; ({ const Value t162077[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t162076, NM(240), SITE(108480), t162077, uint32_t(1)); }); }); Value roof4_72344 = ({ const Value t162078 = T4_72340; ({ const Value t162079[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t162078, NM(240), SITE(108481), t162079, uint32_t(1)); }); });
(void)({ const Value t162080 = P14_72342; ({ const Value t162081[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_72343}; invoke(t162080, NM(82), SITE(108482), t162081, uint32_t(5)); }); });
(void)({ const Value t162082 = P14_72342; ({ const Value t162083[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_72344}; invoke(t162082, NM(245), SITE(108483), t162083, uint32_t(2)); }); });
(void)({ const Value t162084 = P14_72342; ({ const Value t162085[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_72343}; invoke(t162084, NM(82), SITE(108484), t162085, uint32_t(5)); }); });
(void)({ const Value t162086 = P14_72342; ({ const Value t162087[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_72344}; invoke(t162086, NM(245), SITE(108485), t162087, uint32_t(2)); }); });
(void)({ const Value t162088 = P14_72342; ({ const Value t162089[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_72343}; invoke(t162088, NM(82), SITE(108486), t162089, uint32_t(5)); }); });
(void)({ const Value t162090 = P14_72342; ({ const Value t162091[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_72344}; invoke(t162090, NM(245), SITE(108487), t162091, uint32_t(2)); }); });
(void)({ const Value t162092 = P14_72342; ({ const Value t162093[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t162092, NM(246), SITE(108488), t162093, uint32_t(1)); }); });
{ double e_72345 = 0.0;
for (; (e_72345 < 4.0); (e_72345 = (e_72345 + 1.0))) {
(void)({ const Value t162095 = P14_72342; ({ const Value t162096[] = {listed({listed({Value(((-1.6) + (e_72345 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_72345 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_72345 * 3.2))), Value(3.5), Value(((-0.4) + (e_72345 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_72345 * 3.2))), Value(1.2)})}), ({ const Value t162097[] = {K_72338, ({ const Value t162098[] = {Value(e_72345)}; call(r_72341, undefined, t162098, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2240, undefined, t162097, uint32_t(3)); })}; invoke(t162095, NM(481), SITE(108489), t162096, uint32_t(2)); }); });
} }
(void)({ const Value t162099 = P14_72342; ({ const Value t162100[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t162101 = T4_72340; ({ const Value t162102[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t162101, NM(240), SITE(108490), t162102, uint32_t(1)); }); })}; invoke(t162099, NM(82), SITE(108491), t162100, uint32_t(5)); }); });
(void)({ Value t162105 = get(i_72339, NM(106), SITE(108492)); f2912(K_72338, P14_72342, Value(17.0), Value(11.0), t162105, ({ const Value t162103 = T4_72340; ({ const Value t162104[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162103, NM(240), SITE(108493), t162104, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// vulturemeal 83171
Value w11892(const Call& c) { Globals& G = *now_; (void)c;     Value K_72869 = c[0]; Value q2_72870 = c[1]; Value T4_72871 = c[2]; 
{ double j_72872 = 0.0;
for (; (j_72872 < 4.0); (j_72872 = (j_72872 + 1.0))) {
{
Value P14_72873 = ({ const Value t163616[] = {K_72869, ({ Value t163618 = get(T4_72871, NM(7), SITE(109466)); add(t163618, Value(({ double t163617 = ((j_72872 - 1.5) * 0.8); (t163617 * num(get(T4_72871, NM(235), SITE(109467)))); }))); }), get(T4_72871, NM(8), SITE(109468)), get(T4_72871, NM(235), SITE(109469)), get(T4_72871, NM(239), SITE(109470)), Value((truthy(double(i32(j_72872) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t163616, uint32_t(6)); }); double peck_72874 = (Jmax(0.0, std::sin(({ double t163619 = (num(get(K_72869, NM(123), SITE(109471))) * 2.0); (t163619 + (j_72872 * 2.0)); }))) * 0.2);
(void)({ const Value t163620 = P14_72873; ({ const Value t163621[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_72874))})})}), ({ const Value t163622 = T4_72871; ({ const Value t163623[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t163622, NM(161), SITE(109472), t163623, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_72871, NM(235), SITE(109473))))))}; invoke(t163620, NM(246), SITE(109474), t163621, uint32_t(3)); }); });
(void)({ const Value t163624 = P14_72873; ({ const Value t163625[] = {Value(0.38), Value((0.52 - peck_72874)), Value(0.06), ({ const Value t163626 = T4_72871; ({ const Value t163627[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t163626, NM(161), SITE(109475), t163627, uint32_t(1)); }); }), Value(false)}; invoke(t163624, NM(231), SITE(109476), t163625, uint32_t(5)); }); });
(void)({ const Value t163628 = P14_72873; ({ const Value t163629[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_72874))}), listed({Value(0.52), Value((0.45 - peck_72874))})})}), ({ const Value t163630 = T4_72871; ({ const Value t163631[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t163630, NM(161), SITE(109477), t163631, uint32_t(1)); }); }), Value(1.1)}; invoke(t163628, NM(246), SITE(109478), t163629, uint32_t(3)); }); });
(void)({ const Value t163632 = P14_72873; ({ const Value t163633[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t163634 = T4_72871; ({ const Value t163635[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t163634, NM(161), SITE(109479), t163635, uint32_t(1)); }); })}; invoke(t163632, NM(481), SITE(109480), t163633, uint32_t(2)); }); });
(void)({ const Value t163636 = P14_72873; ({ const Value t163637[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_72871, NM(239), SITE(109481))}; invoke(t163636, NM(246), SITE(109482), t163637, uint32_t(2)); }); });
}
} }
return undefined;
}
// room 83558
Value w11919(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(643)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// dunes2 83794
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value X_73146 = c[0]; Value z_73147 = c[1]; Value base10_73148 = c[2]; Value k_73149 = c[3]; Value sd_73150 = c[4]; Value w_73151 = c[5]; Value land_73152 = c[6]; 
(void)({ const Value t164381 = land_73152; ({ const Value t164382[] = {X_73146, Value(1000000000.0), Value(0.0)}; invoke(t164381, NM(342), SITE(109987), t164382, uint32_t(3)); }); });
Value shore5_73153 = ({ const Value t164383[] = {land_73152, X_73146, add(({ const Value t164384[] = {sd_73150, X_73146}; call(G.SHORE_2246, undefined, t164384, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2556, undefined, t164383, uint32_t(4)); }); Value n3_73154 = ({ const Value t164385[] = {sd_73150, k_73149, X_73146, z_73147}; call(G.roll3_2554, undefined, t164385, uint32_t(4)); });
if (less(z_73147, shore5_73153, 0)) {
{
double top2_73155 = ({ double t164395 = ({ double t164393 = (({ Value t164388 = ({ const Value t164386[] = {z_73147, Value(58.0), Value(68.0)}; call(G.ease_225, undefined, t164386, uint32_t(3)); }); (num(t164388) * (1.0 - num(({ const Value t164387[] = {z_73147, Value(76.0), Value(92.0)}; call(G.ease_225, undefined, t164387, uint32_t(3)); })))); }) * 3.4); (t164393 * num(({ const Value t164389[] = {({ Value t164392 = ({ const Value t164390[] = {sd_73150, Value(1625.0), Value((num(X_73146) / 95.0))}; call(G.noise_227, undefined, t164390, uint32_t(3)); }); add(t164392, Value((0.4 * num(({ const Value t164391[] = {sd_73150, Value(1626.0), Value((num(X_73146) / 31.0))}; call(G.noise_227, undefined, t164391, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_225, undefined, t164389, uint32_t(3)); }))); }); (t164395 * (1.0 - (0.97 * num(({ const Value t164394[] = {w_73151, X_73146}; call(G.low5_2560, undefined, t164394, uint32_t(2)); }))))); });
return ({ Value t164400 = add(({ const Value t164396[] = {Value((num(base10_73148) - 0.5)), ({ const Value t164397[] = {Value(Jmax(2.2, (num(base10_73148) - 3.2))), Value(0.9), ({ const Value t164398[] = {z_73147, Value(66.0), shore5_73153}; call(G.ease_225, undefined, t164398, uint32_t(3)); })}; call(G.mix3_223, undefined, t164397, uint32_t(3)); }), ({ const Value t164399[] = {z_73147, Value(40.0), Value(58.0)}; call(G.ease_225, undefined, t164399, uint32_t(3)); })}; call(G.mix3_223, undefined, t164396, uint32_t(3)); }), Value(top2_73155)); add(t164400, Value((0.2 * num(n3_73154)))); });
}
}
return Value(((less(z_73147, Value(5000.0), 1) && less(({ const Value t164401[] = {sd_73150, add(k_73149, Value(200.0)), Value((num(X_73146) / 3400.0))}; call(G.noise_227, undefined, t164401, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_73147))) : (-8.0)));
}
// oakcamp 85011
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value K_73662 = c[0]; Value i_73663 = c[1]; Value T4_73664 = c[2]; 
Value P14_73665 = ({ const Value t165952[] = {K_73662, T4_73664}; call(G.P04_2543, undefined, t165952, uint32_t(2)); }); const Value t165953 = T4_73664; needObject(t165953); Value mat5_73666 = get(t165953, NM(240), SITE(110795)); Value r_73667 = get(t165953, NM(126), SITE(110796));
for (Walk t165954(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t165954.next();) { const Value t165955 = listOf(t165954.now()); Value x_73669 = element(t165955, 0.0); Value h4_73670 = element(t165955, 1.0);
(void)({ double t165957 = double(i32(num(add(get(i_73663, NM(106), SITE(110797)), x_73669))) & i32(1023.0)); f2912(K_73662, P14_73665, x_73669, h4_73670, Value(t165957), ({ const Value t165956[] = {G.OAK_2540}; call(mat5_73666, undefined, t165956, uint32_t(1)); }), TX(2050)); });
}
(void)({ const Value t165958 = P14_73665; ({ const Value t165959[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t165960[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_73666, undefined, t165960, uint32_t(1)); })}; invoke(t165958, NM(481), SITE(110798), t165959, uint32_t(2)); }); });
for (Walk t165961(listed({Value((-15.6)), Value((-11.0))})); t165961.next();) { Value x_73671 = t165961.now();
(void)({ const Value t165962 = P14_73665; ({ const Value t165963[] = {x_73671, Value(1.6), Value(2.0), Value(0.9), ({ const Value t165964[] = {K_73662, ({ const Value t165965[] = {add(x_73671, Value(20.0))}; call(r_73667, undefined, t165965, uint32_t(1)); })}; call(G.pane3_2240, undefined, t165964, uint32_t(2)); })}; invoke(t165962, NM(82), SITE(110799), t165963, uint32_t(5)); }); });
}
(void)({ const Value t165966 = P14_73665; ({ const Value t165967[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t165968[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_73666, undefined, t165968, uint32_t(1)); })}; invoke(t165966, NM(82), SITE(110800), t165967, uint32_t(5)); }); });
(void)({ const Value t165969 = P14_73665; ({ const Value t165970[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t165971[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73666, undefined, t165971, uint32_t(1)); })}; invoke(t165969, NM(231), SITE(110801), t165970, uint32_t(4)); }); });
(void)({ const Value t165972 = P14_73665; ({ const Value t165973[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t165974[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73666, undefined, t165974, uint32_t(1)); })}; invoke(t165972, NM(245), SITE(110802), t165973, uint32_t(2)); }); });
for (Walk t165975(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t165975.next();) { const Value t165976 = listOf(t165975.now()); Value x_73672 = element(t165976, 0.0); Value q2_73673 = element(t165976, 1.0);
{
(void)({ const Value t165977 = P14_73665; ({ const Value t165978[] = {listed({listed({Value((num(x_73672) - 2.2)), Value(0.0)}), listed({Value((num(x_73672) - 1.6)), Value(1.8), x_73672, Value(2.0)}), listed({add(x_73672, Value(1.6)), Value(1.8), add(x_73672, Value(2.2)), Value(0.0)})}), ({ const Value t165979[] = {q2_73673}; call(mat5_73666, undefined, t165979, uint32_t(1)); })}; invoke(t165977, NM(481), SITE(110803), t165978, uint32_t(2)); }); });
(void)({ const Value t165980 = P14_73665; ({ const Value t165981[] = {listed({listed({Value((num(x_73672) - 0.6)), Value(0.0)}), listed({x_73672, Value(1.5)}), listed({add(x_73672, Value(0.6)), Value(0.0)})}), ({ const Value t165982[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_73666, undefined, t165982, uint32_t(1)); })}; invoke(t165980, NM(245), SITE(110804), t165981, uint32_t(2)); }); });
if ((less(get(get(K_73662, NM(171), SITE(110805)), NM(203), SITE(110806)), Value(0.02), 1) && less(({ const Value t165983[] = {x_73672}; call(r_73667, undefined, t165983, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t165984[] = {K_73662, ({ const Value t165985 = P14_73665; ({ const Value t165986[] = {x_73672}; invoke(t165985, NM(83), SITE(110807), t165986, uint32_t(1)); }); }), ({ const Value t165987 = P14_73665; ({ const Value t165988[] = {Value(0.9)}; invoke(t165987, NM(241), SITE(110808), t165988, uint32_t(1)); }); }), Value((2.6 * num(get(P14_73665, NM(235), SITE(110809))))), G.WARM16_2536, Value((0.4 * num(get(get(K_73662, NM(171), SITE(110810)), NM(203), SITE(110811)))))}; call(G.glow2_2242, undefined, t165984, uint32_t(6)); });
}
}
}
(void)({ const Value t165989 = P14_73665; ({ const Value t165990[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t165991[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_73666, undefined, t165991, uint32_t(1)); })}; invoke(t165989, NM(245), SITE(110812), t165990, uint32_t(2)); }); });
Value n3_73668 = get(get(K_73662, NM(171), SITE(110813)), NM(203), SITE(110814));
if (less(n3_73668, Value(0.1), 1)) {
{
{ double e_73674 = 0.0;
for (; (e_73674 < 5.0); (e_73674 = (e_73674 + 1.0))) {
{
double h4_73675 = (1.0 + (0.5 * std::sin(({ double t165993 = (num(get(K_73662, NM(123), SITE(110815))) * 9.0); (t165993 + (e_73674 * 2.0)); }))));
(void)({ const Value t165994 = P14_73665; ({ const Value t165995[] = {listed({listed({Value(((-1.4) + (e_73674 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_73674 * 0.4))), Value(h4_73675)}), listed({Value(((-0.9) + (e_73674 * 0.4))), Value(0.0)})}), ({ const Value t165996 = K_73662; ({ const Value t165997[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_73674))), Value(80.0)}), Value(0.9)}; invoke(t165996, NM(233), SITE(110816), t165997, uint32_t(2)); }); }), Value(false)}; invoke(t165994, NM(245), SITE(110817), t165995, uint32_t(3)); }); });
}
} }
(void)({ const Value t165998[] = {K_73662, ({ const Value t165999 = P14_73665; ({ const Value t166000[] = {Value((-0.4))}; invoke(t165999, NM(83), SITE(110818), t166000, uint32_t(1)); }); }), ({ const Value t166001 = P14_73665; ({ const Value t166002[] = {Value(0.7)}; invoke(t166001, NM(241), SITE(110819), t166002, uint32_t(1)); }); }), Value((7.0 * num(get(P14_73665, NM(235), SITE(110820))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_73668)))}; call(G.glow2_2242, undefined, t165998, uint32_t(6)); });
}
}
{ double e_73676 = 0.0;
for (; (e_73676 < 4.0); (e_73676 = (e_73676 + 1.0))) {
(void)({ const Value t166004 = K_73662; ({ const Value t166005[] = {Value(({ double t166007 = ({ double t166006 = (num(get(i_73663, NM(77), SITE(110821))) - 4.0); (t166006 + (e_73676 * 2.4)); }); (t166007 + ((e_73676 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_73663, NM(108), SITE(110822))) - 1.0)), ({ Obj* t166008 = object(5); copyInto(t166008, ({ const Value t166009 = K_73662; ({ const Value t166010[] = {({ Value t166011 = get(i_73663, NM(106), SITE(110823)); add(t166011, Value(e_73676)); })}; invoke(t166009, NM(353), SITE(110824), t166010, uint32_t(1)); }); })); t166008->put(NM(113), TX(866)); t166008->put(NM(538), TX(1976)); t166008->put(NM(114), Value(((e_73676 > 1.0) ? (-1.0) : 1.0))); t166008->put(NM(57), ((e_73676 == 1.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t166008}; })}; invoke(t166004, NM(125), SITE(110825), t166005, uint32_t(3)); }); });
} }
return undefined;
}
// canefire 85190
Value w12037(const Call& c) { Globals& G = *now_; (void)c;     Value K_73804 = c[0]; Value i_73805 = c[1]; Value T4_73806 = c[2]; 
Value P14_73807 = ({ const Value t166412[] = {K_73804, T4_73806}; call(G.P04_2543, undefined, t166412, uint32_t(2)); }); const Value t166413 = T4_73806; needObject(t166413); Value m3_73808 = get(t166413, NM(235), SITE(111040)); Value r_73809 = get(t166413, NM(126), SITE(111041)); double on13_73810 = ({ Value t166415 = ({ const Value t166414[] = {K_73804}; call(G.season2_2547, undefined, t166414, uint32_t(1)); }); (num(t166415) * (less(get(get(K_73804, NM(120), SITE(111042)), NM(103), SITE(111043)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t166416 = P14_73807; ({ const Value t166417[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t166418 = T4_73806; ({ const Value t166419[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t166418, NM(240), SITE(111044), t166419, uint32_t(1)); }); }), Value(false)}; invoke(t166416, NM(245), SITE(111045), t166417, uint32_t(3)); }); });
if ((on13_73810 < 0.1)) {
return undefined;
}
double n3_73811 = 26.0;
{ double e_73813 = 0.0;
for (; (e_73813 < n3_73811); (e_73813 = (e_73813 + 1.0))) {
{
double x_73814 = ({ double t166422 = ((-100.0) + (e_73813 * 8.0)); (t166422 + ((num(({ const Value t166421[] = {Value((e_73813 + 80.0))}; call(r_73809, undefined, t166421, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_73815 = (0.5 + (1.5 * num(({ const Value t166423[] = {Value((e_73813 + 120.0))}; call(r_73809, undefined, t166423, uint32_t(1)); })))); double lean5_73816 = (0.6 * std::sin(({ double t166424 = (num(get(K_73804, NM(123), SITE(111046))) * 2.1); (t166424 + (e_73813 * 2.3)); }))); double h4_73817 = ((({ double t166429 = (3.0 + (4.0 * num(({ const Value t166425[] = {Value(e_73813)}; call(r_73809, undefined, t166425, uint32_t(1)); })))); (t166429 + (2.4 * std::sin(({ double t166428 = ({ Value t166427 = get(K_73804, NM(123), SITE(111047)); (num(t166427) * (2.4 + (1.6 * num(({ const Value t166426[] = {Value((e_73813 + 60.0))}; call(r_73809, undefined, t166426, uint32_t(1)); }))))); }); (t166428 + (e_73813 * 1.7)); })))); }) * g_73815) * on13_73810);
(void)({ const Value t166430 = P14_73807; ({ const Value t166431[] = {listed({listed({Value((x_73814 - (3.4 * g_73815))), Value(1.0)}), listed({Value((x_73814 - (1.8 * g_73815))), Value(((h4_73817 * 0.45) + 1.0))}), listed({Value(((x_73814 + lean5_73816) - 0.8)), Value(((h4_73817 * 0.7) + 1.0))}), listed({Value((x_73814 + lean5_73816)), Value((h4_73817 + 1.0))}), listed({Value((x_73814 + (0.9 * g_73815))), Value(((h4_73817 * 0.55) + 1.0))}), listed({Value((x_73814 + (1.9 * g_73815))), Value(((h4_73817 * 0.72) + 1.0))}), listed({Value((x_73814 + (3.4 * g_73815))), Value(1.0)})}), ({ const Value t166432 = K_73804; ({ const Value t166433[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t166434[] = {Value((e_73813 + 40.0))}; call(r_73809, undefined, t166434, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t166432, NM(233), SITE(111048), t166433, uint32_t(2)); }); }), Value(false)}; invoke(t166430, NM(245), SITE(111049), t166431, uint32_t(3)); }); });
}
} }
(void)({ const Value t166435[] = {K_73804, ({ const Value t166436 = P14_73807; ({ const Value t166437[] = {Value(0.0)}; invoke(t166436, NM(83), SITE(111050), t166437, uint32_t(1)); }); }), ({ const Value t166438 = P14_73807; ({ const Value t166439[] = {Value(4.0)}; invoke(t166438, NM(241), SITE(111051), t166439, uint32_t(1)); }); }), Value((90.0 * num(m3_73808))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_73804, NM(171), SITE(111052)), NM(203), SITE(111053))))) * on13_73810))}; call(G.glow2_2242, undefined, t166435, uint32_t(6)); });
Value far7_73812 = ({ const Value t166442 = ({ const Value t166440[] = {Value(((-num(({ const Value t166441 = get(get(K_73804, NM(120), SITE(111054)), NM(273), SITE(111055)); truthy(t166441) ? t166441 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_222, undefined, t166440, uint32_t(3)); }); truthy(t166442) ? t166442 : Value(90.0); });
{ double e_73818 = 0.0;
for (; (e_73818 < 60.0); (e_73818 = (e_73818 + 1.0))) {
{
const Value t166446 = listOf(({ Value t166444 = get(K_73804, NM(123), SITE(111056)); double t166445 = e_73818; f59(t166444, Value(0.012), Value(t166445), get(i_73805, NM(106), SITE(111057))); })); Value u_73819 = element(t166446, 0.0); Value f3_73820 = element(t166446, 1.0); double x_73821 = ({ double t166449 = ({ double t166448 = (num(({ const Value t166447[] = {Value(1.0)}; call(f3_73820, undefined, t166447, uint32_t(1)); })) - 0.5); (t166448 * (150.0 - (60.0 * num(u_73819)))); }); (t166449 + ((num(u_73819) * num(u_73819)) * num(far7_73812))); }); double y_73822 = (3.0 + (Jpow(num(u_73819), 0.85) * 230.0));
(void)({ Value t166461 = get(K_73804, NM(128), SITE(111058)); Value t166462 = ({ const Value t166450 = P14_73807; ({ const Value t166451[] = {Value(x_73821)}; invoke(t166450, NM(83), SITE(111059), t166451, uint32_t(1)); }); }); Value t166463 = ({ const Value t166452 = P14_73807; ({ const Value t166453[] = {Value(y_73822)}; invoke(t166452, NM(241), SITE(111060), t166453, uint32_t(1)); }); }); double t166464 = (({ double t166455 = (14.0 + (6.0 * num(({ const Value t166454[] = {Value(2.0)}; call(f3_73820, undefined, t166454, uint32_t(1)); })))); (t166455 + (44.0 * num(u_73819))); }) * num(m3_73808)); Value t166465 = ({ const Value t166456 = K_73804; ({ const Value t166457[] = {({ const Value t166458 = get(K_73804, NM(171), SITE(111061)); ({ const Value t166459[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t166458, NM(267), SITE(111062), t166459, uint32_t(1)); }); }), get(get(K_73804, NM(171), SITE(111063)), NM(274), SITE(111064)), Value((0.25 + (0.55 * num(u_73819))))}; invoke(t166456, NM(234), SITE(111065), t166457, uint32_t(3)); }); }); double t166466 = ({ double t166460 = ((0.34 * on13_73810) * Jpow((1.0 - num(u_73819)), 1.2)); (t166460 * Jmin(1.0, (num(u_73819) * 14.0))); }); f66(t166461, t166462, t166463, t166464, t166465, Value(t166466), Value(e_73818)); });
}
} }
return undefined;
}
// function 85414
Value w12062(const Call& c) { (void)c;     const Value t167006 = listOf(c[0]); Value x_73971 = element(t167006, 0.0); Value y_73972 = element(t167006, 1.0); 
return f12060(x_73971, y_73972);
}
// tubers 85559
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74062 = c[0]; Value q2_74063 = c[1]; Value T4_74064 = c[2]; 
Value f3_74065 = get(T4_74064, NM(161), SITE(111497)); const Value t167281 = listOf(({ const Value t167280[] = {K_74062, T4_74064, Value(0.5), Value(30.0)}; call(G.pace3_2586, undefined, t167280, uint32_t(4)); })); Value u_74066 = element(t167281, 0.0); Value a2_74067 = element(t167281, 1.0);
(void)({ const Value t167282[] = {K_74062, a2_74067, Value(function(w12077, "", 0, {q2_74063, u_74066, K_74062, T4_74064, f3_74065}, 2))}; call(G.faded2_2587, undefined, t167282, uint32_t(3)); });
return undefined;
}
// man4 88231
Value f12325(Value x_75150, Value y_75151, double a2_75152, Value B12_75138, Value F6_75148) { if (missing(a2_75152)) a2_75152 = 0.0; 
(void)({ const Value t169514 = B12_75138; ({ const Value t169515[] = {x_75150, add(y_75151, Value(1.5)), Value(0.14), F6_75148}; invoke(t169514, NM(231), SITE(112746), t169515, uint32_t(4)); }); });
(void)({ const Value t169516 = B12_75138; ({ const Value t169517[] = {listed({listed({x_75150, add(y_75151, Value(1.35))}), listed({add(x_75150, Value((a2_75152 * 0.2))), add(y_75151, Value(0.7))})}), F6_75148, Value(0.26)}; invoke(t169516, NM(48), SITE(112747), t169517, uint32_t(3)); }); });
(void)({ const Value t169518 = B12_75138; ({ const Value t169519[] = {listed({listed({add(x_75150, Value((a2_75152 * 0.2))), add(y_75151, Value(0.7))}), listed({Value((num(x_75150) - 0.2)), y_75151})}), F6_75148, Value(0.13)}; invoke(t169518, NM(48), SITE(112748), t169519, uint32_t(3)); }); });
(void)({ const Value t169520 = B12_75138; ({ const Value t169521[] = {listed({listed({add(x_75150, Value((a2_75152 * 0.2))), add(y_75151, Value(0.7))}), listed({add(x_75150, Value(0.25)), add(y_75151, Value(0.05))})}), F6_75148, Value(0.13)}; invoke(t169520, NM(48), SITE(112749), t169521, uint32_t(3)); }); });
(void)({ const Value t169522 = B12_75138; ({ const Value t169523[] = {listed({listed({x_75150, add(y_75151, Value(1.25))}), listed({add(x_75150, Value(0.45)), add(add(y_75151, Value(1.5)), Value((a2_75152 * 0.2)))})}), F6_75148, Value(0.1)}; invoke(t169522, NM(48), SITE(112750), t169523, uint32_t(3)); }); });
return undefined;
}
// parasol 88434
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75242 = c[0]; Value w_75243 = c[1]; Value h4_75244 = c[2]; Value sd_75245 = c[3]; 
Value q2_75246 = ({ Value t169753 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t169753, Jmod(num(sd_75245), 3.0)); });
(void)({ const Value t169754 = B12_75242; ({ const Value t169755[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169754, NM(48), SITE(112841), t169755, uint32_t(3)); }); });
(void)({ const Value t169756 = B12_75242; ({ const Value t169757[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_75246}; invoke(t169756, NM(245), SITE(112842), t169757, uint32_t(2)); }); });
(void)({ const Value t169758 = B12_75242; ({ const Value t169759[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t169758, NM(245), SITE(112843), t169759, uint32_t(3)); }); });
(void)({ const Value t169760 = B12_75242; ({ const Value t169761[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t169760, NM(82), SITE(112844), t169761, uint32_t(6)); }); });
return undefined;
}
// KIOSK 89308
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75503 = c[0]; Value w_75504 = c[1]; Value h4_75505 = c[2]; Value sd_75506 = c[3]; 
Value q2_75507 = ({ Value t170303 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t170303, Jmod(num(sd_75506), 3.0)); });
(void)({ const Value t170304 = B12_75503; ({ const Value t170305[] = {Value(((-num(w_75504)) / 2.0)), Value(0.0), w_75504, Value(1.1), q2_75507}; invoke(t170304, NM(82), SITE(113262), t170305, uint32_t(5)); }); });
(void)({ const Value t170306 = B12_75503; ({ const Value t170307[] = {Value((((-num(w_75504)) / 2.0) + 0.1)), Value(1.1), Value((num(w_75504) - 0.2)), Value(1.2), ({ const Value t170308 = B12_75503; ({ const Value t170309[] = {G.WARM18_2683, Value(0.95), Value(0.4)}; invoke(t170308, NM(101), SITE(113263), t170309, uint32_t(3)); }); }), Value(0.5)}; invoke(t170306, NM(82), SITE(113264), t170307, uint32_t(6)); }); });
(void)({ const Value t170310 = B12_75503; ({ const Value t170311[] = {listed({listed({Value((((-num(w_75504)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_75504)) / 2.0)), Value(2.9)}), listed({Value((num(w_75504) / 2.0)), Value(2.9)}), listed({Value(((num(w_75504) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2690, 2.0)}; invoke(t170310, NM(245), SITE(113265), t170311, uint32_t(2)); }); });
{ double i_75508 = 0.0;
for (; (i_75508 < 6.0); (i_75508 = (i_75508 + 1.0))) {
(void)({ const Value t170313 = B12_75503; ({ const Value t170314[] = {Value(({ double t170316 = (((-num(w_75504)) / 2.0) + 0.4); (t170316 + (({ double t170315 = i_75508; (t170315 * (num(w_75504) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t170317 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t170317, double(i32(num(add(Value(i_75508), sd_75506))) & i32(3.0))); })}; invoke(t170313, NM(231), SITE(113266), t170314, uint32_t(4)); }); });
} }
(void)({ const Value t170318 = B12_75503; ({ const Value t170319[] = {({ Value t170320 = listed({TX(7191), TX(8502), TX(6715)}); element(t170320, Jmod(num(sd_75506), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B12_75503, NM(115), SITE(113267))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t170318, NM(37), SITE(113268), t170319, uint32_t(5)); }); });
return undefined;
}
// PLANTER 89316
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75509 = c[0]; Value w_75510 = c[1]; Value h4_75511 = c[2]; Value sd_75512 = c[3]; 
(void)({ const Value t170321 = B12_75509; ({ const Value t170322[] = {Value(((-num(w_75510)) / 2.0)), Value(0.0), w_75510, Value(0.5), element(G.STONE3_2690, 2.0)}; invoke(t170321, NM(82), SITE(113269), t170322, uint32_t(5)); }); });
(void)({ const Value t170323 = B12_75509; ({ const Value t170324[] = {Value(((-num(w_75510)) / 2.0)), Value(0.5), w_75510, h4_75511, sd_75512, Value(1.1)}; invoke(t170323, NM(71), SITE(113270), t170324, uint32_t(6)); }); });
Value c2_75513 = get(B12_75509, NM(128), SITE(113271));
(void)({ const Value t170325 = c2_75513; invoke(t170325, NM(159), SITE(113272), nullptr, uint32_t(0)); });
{ double i_75514 = 0.0;
for (; ({ double t170327 = i_75514; (t170327 < (num(w_75510) * 4.0)); }); (i_75514 = (i_75514 + 1.0))) {
{
double x_75515 = ({ double t170329 = ((-num(w_75510)) / 2.0); (t170329 + (num(w_75510) * num(({ const Value t170328[] = {sd_75512, Value(i_75514)}; call(G.hash_226, undefined, t170328, uint32_t(2)); })))); }); double y_75516 = (0.6 + (num(h4_75511) * num(({ const Value t170330[] = {sd_75512, Value(i_75514), Value(2.0)}; call(G.hash_226, undefined, t170330, uint32_t(3)); }))));
(void)({ const Value t170331 = c2_75513; ({ const Value t170332[] = {Value((x_75515 + 0.09)), Value(y_75516)}; invoke(t170331, NM(166), SITE(113273), t170332, uint32_t(2)); }); });
(void)({ const Value t170333 = c2_75513; ({ const Value t170334[] = {Value(x_75515), Value(y_75516), Value(0.09), Value(0.0), Value(G.TAU47_2736)}; invoke(t170333, NM(175), SITE(113274), t170334, uint32_t(5)); }); });
}
} }
(void)({ const Value t170338 = ({ const Value t170335 = B12_75509; ({ const Value t170336[] = {({ Value t170337 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t170337, double(i32(num(sd_75512)) & i32(3.0))); })}; invoke(t170335, NM(554), SITE(113275), t170336, uint32_t(1)); }); }); set(c2_75513, NM(25), t170338, SITE(113276)); t170338; });
(void)({ const Value t170339 = c2_75513; invoke(t170339, NM(161), SITE(113277), nullptr, uint32_t(0)); });
return undefined;
}
// r 91738
Value f12534(double n4_75851, Value i_75839) { Globals& G = *now_; 
return ({ const Value t171078[] = {get(i_75839, NM(106), SITE(113702)), Value(n4_75851)}; call(G.hash_226, undefined, t171078, uint32_t(2)); });
}
// glass 92346
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_76129 = c[0]; Value i_76130 = c[1]; Value B12_76131 = c[2]; Value T4_76132 = c[3]; Value P14_76133 = c[4]; Value mat5_76134 = c[5]; 
const Value t171993 = K_76129; needObject(t171993); Value L3_76135 = get(t171993, NM(171), SITE(114241)); Value c2_76136 = get(t171993, NM(128), SITE(114242)); Value sd_76137 = ({ const Value t171994 = get(i_76130, NM(106), SITE(114243)); truthy(t171994) ? t171994 : Value(1.0); }); Value WOOD7_76138 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t171995(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t171997[] = {sd_76137, Value(1.0)}; call(G.hash_226, undefined, t171997, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t171998[] = {sd_76137, Value(2.0)}; call(G.hash_226, undefined, t171998, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t171995.next();) { const Value t171996 = listOf(t171995.now()); Value x_76139 = element(t171996, 0.0); Value h4_76140 = element(t171996, 1.0); Value r_76141 = element(t171996, 2.0);
{
(void)({ const Value t171999 = P14_76133; ({ const Value t172000[] = {listed({listed({listed({x_76139, Value(4.8)}), listed({add(x_76139, Value(0.1)), Value((num(h4_76140) - num(r_76141)))})}), listed({listed({x_76139, Value(6.0)}), listed({Value((num(x_76139) - (num(r_76141) * 0.5))), Value((num(h4_76140) - (num(r_76141) * 0.7)))})}), listed({listed({x_76139, Value(6.3)}), listed({add(x_76139, Value((num(r_76141) * 0.5))), Value((num(h4_76140) - (num(r_76141) * 0.5)))})})}), ({ const Value t172001[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_76134, undefined, t172001, uint32_t(1)); }), Value((0.16 * num(get(P14_76133, NM(235), SITE(114244)))))}; invoke(t171999, NM(246), SITE(114245), t172000, uint32_t(3)); }); });
{ double e_76142 = 0.0;
for (; (e_76142 < 3.0); (e_76142 = (e_76142 + 1.0))) {
{
(void)({ const Value t172003 = c2_76136; invoke(t172003, NM(159), SITE(114246), nullptr, uint32_t(0)); });
{ double q2_76143 = 0.0;
for (; (q2_76143 < 6.0); (q2_76143 = (q2_76143 + 1.0))) {
{
double a2_76144 = ({ double t172005 = (q2_76143 * 1.05); (t172005 + e_76142); }); double R3_76145 = (num(r_76141) * (0.42 + (0.16 * num(({ const Value t172006[] = {sd_76137, Value(q2_76143), Value(e_76142)}; call(G.hash_226, undefined, t172006, uint32_t(3)); }))))); Value u_76146 = add(x_76139, Value(((std::cos(a2_76144) * num(r_76141)) * 0.72))); double v_76147 = ({ double t172007 = (num(h4_76140) - 0.3); (t172007 + ((std::sin(a2_76144) * num(r_76141)) * 0.5)); });
(void)({ const Value t172008 = c2_76136; ({ const Value t172009[] = {({ Value t172012 = ({ const Value t172010 = P14_76133; ({ const Value t172011[] = {u_76146}; invoke(t172010, NM(83), SITE(114247), t172011, uint32_t(1)); }); }); add(t172012, Value((R3_76145 * num(get(P14_76133, NM(235), SITE(114248)))))); }), ({ const Value t172013 = P14_76133; ({ const Value t172014[] = {Value(v_76147)}; invoke(t172013, NM(241), SITE(114249), t172014, uint32_t(1)); }); })}; invoke(t172008, NM(166), SITE(114250), t172009, uint32_t(2)); }); });
(void)({ const Value t172015 = c2_76136; ({ const Value t172016[] = {({ const Value t172017 = P14_76133; ({ const Value t172018[] = {u_76146}; invoke(t172017, NM(83), SITE(114251), t172018, uint32_t(1)); }); }), ({ const Value t172019 = P14_76133; ({ const Value t172020[] = {Value(v_76147)}; invoke(t172019, NM(241), SITE(114252), t172020, uint32_t(1)); }); }), Value((R3_76145 * num(get(P14_76133, NM(235), SITE(114253))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t172015, NM(175), SITE(114254), t172016, uint32_t(5)); }); });
}
} }
(void)({ const Value t172023 = ({ const Value t172021[] = {({ Value t172022 = G.LEAF4_2863; element(t172022, e_76142); })}; call(mat5_76134, undefined, t172021, uint32_t(1)); }); set(c2_76136, NM(25), t172023, SITE(114255)); t172023; });
(void)({ const Value t172024 = c2_76136; invoke(t172024, NM(161), SITE(114256), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t172025[] = {K_76129, P14_76133, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_76137, mat5_76134, Value(34.0)}; call(G.leaves_2870, undefined, t172025, uint32_t(9)); });
(void)({ const Value t172026 = P14_76133; ({ const Value t172027[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t172028[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_76134, undefined, t172028, uint32_t(1)); })}; invoke(t172026, NM(82), SITE(114257), t172027, uint32_t(5)); }); });
(void)({ const Value t172029 = T4_76132; ({ const Value t172030[] = {B12_76131}; invoke(t172029, NM(419), SITE(114258), t172030, uint32_t(1)); }); });
(void)({ const Value t172031 = P14_76133; ({ const Value t172032[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t172033[] = {WOOD7_76138}; call(mat5_76134, undefined, t172033, uint32_t(1)); })}; invoke(t172031, NM(82), SITE(114259), t172032, uint32_t(5)); }); });
(void)({ const Value t172034 = P14_76133; ({ const Value t172035[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t172034, NM(246), SITE(114260), t172035, uint32_t(3)); }); });
for (Walk t172036(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t172036.next();) { Value x_76148 = t172036.now();
(void)({ const Value t172037 = P14_76133; ({ const Value t172038[] = {Value((num(x_76148) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t172039[] = {({ const Value t172040 = WOOD7_76138; ({ const Value t172041[] = {Value(function(w12570, "", 1, {}, 2))}; invoke(t172040, NM(16), SITE(114261), t172041, uint32_t(1)); }); })}; call(mat5_76134, undefined, t172039, uint32_t(1)); })}; invoke(t172037, NM(82), SITE(114262), t172038, uint32_t(5)); }); });
}
{ double e_76150 = 0.0;
for (; (e_76150 < 7.0); (e_76150 = (e_76150 + 1.0))) {
(void)({ const Value t172043[] = {K_76129, P14_76133, ({ double t172045 = ((-10.2) + (e_76150 * 3.4)); add(Value(t172045), ({ const Value t172044[] = {sd_76137, Value(e_76150), Value(6.0)}; call(G.hash_226, undefined, t172044, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t172046[] = {sd_76137, Value(e_76150), Value(7.0)}; call(G.hash_226, undefined, t172046, uint32_t(3)); }))))), add(sd_76137, Value(e_76150)), mat5_76134}; call(G.vine_2871, undefined, t172043, uint32_t(7)); });
} }
(void)({ const Value t172047 = P14_76133; ({ const Value t172048[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t172049[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76134, undefined, t172049, uint32_t(1)); })}; invoke(t172047, NM(82), SITE(114263), t172048, uint32_t(5)); }); });
(void)({ const Value t172050[] = {K_76129, P14_76133, ({ const Value t172051[] = {i_76130, get(G.NAMES7_2867, NM(266), SITE(114264))}; call(G.pickOf_2866, undefined, t172051, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t172052[] = {i_76130, listed({G.MINT_2860, G.AMBER2_2859, G.CYAN_2858}), Value(2.0)}; call(G.pickOf_2866, undefined, t172052, uint32_t(3)); })}; call(G.neonText2_2244, undefined, t172050, uint32_t(7)); });
(void)({ const Value t172053 = P14_76133; ({ const Value t172054[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t172055[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76134, undefined, t172055, uint32_t(1)); })}; invoke(t172053, NM(82), SITE(114265), t172054, uint32_t(5)); }); });
(void)({ const Value t172056[] = {K_76129, P14_76133, TX(8538), Value(5.9), Value(3.6), Value(0.42), G.WARM19_2856}; call(G.neonText2_2244, undefined, t172056, uint32_t(7)); });
{ double e_76151 = 0.0;
for (; (e_76151 < 8.0); (e_76151 = (e_76151 + 1.0))) {
(void)({ const Value t172058 = P14_76133; ({ const Value t172059[] = {listed({listed({Value((10.4 + (e_76151 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_76151 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_76151 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_76151 * 0.8))), Value(2.7)})}), ({ const Value t172060[] = {(truthy(double(i32(e_76151) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_76132, NM(867), SITE(114266)))}; call(mat5_76134, undefined, t172060, uint32_t(1)); })}; invoke(t172058, NM(245), SITE(114267), t172059, uint32_t(2)); }); });
} }
for (Walk t172061(listed({Value(10.5), Value(16.3)})); t172061.next();) { Value x_76152 = t172061.now();
(void)({ const Value t172062 = P14_76133; ({ const Value t172063[] = {x_76152, Value(0.0), Value(0.12), Value(3.5), ({ const Value t172064[] = {WOOD7_76138}; call(mat5_76134, undefined, t172064, uint32_t(1)); })}; invoke(t172062, NM(82), SITE(114268), t172063, uint32_t(5)); }); });
}
(void)({ const Value t172065 = P14_76133; ({ const Value t172066[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172067[] = {WOOD7_76138}; call(mat5_76134, undefined, t172067, uint32_t(1)); })}; invoke(t172065, NM(82), SITE(114269), t172066, uint32_t(5)); }); });
(void)({ const Value t172068 = P14_76133; ({ const Value t172069[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172070[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76134, undefined, t172070, uint32_t(1)); })}; invoke(t172068, NM(82), SITE(114270), t172069, uint32_t(5)); }); });
(void)({ const Value t172071 = P14_76133; ({ const Value t172072[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172073[] = {WOOD7_76138}; call(mat5_76134, undefined, t172073, uint32_t(1)); })}; invoke(t172071, NM(82), SITE(114271), t172072, uint32_t(5)); }); });
(void)({ const Value t172074 = P14_76133; ({ const Value t172075[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172076[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76134, undefined, t172076, uint32_t(1)); })}; invoke(t172074, NM(82), SITE(114272), t172075, uint32_t(5)); }); });
(void)({ const Value t172077[] = {K_76129, P14_76133, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_76137, Value(3.0)), mat5_76134, Value(14.0)}; call(G.leaves_2870, undefined, t172077, uint32_t(9)); });
{
double x_76153 = (-13.6);
(void)({ const Value t172078 = P14_76133; ({ const Value t172079[] = {Value((x_76153 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t172080[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_76134, undefined, t172080, uint32_t(1)); })}; invoke(t172078, NM(82), SITE(114273), t172079, uint32_t(5)); }); });
(void)({ const Value t172083 = ({ const Value t172081 = K_76129; ({ const Value t172082[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t172081, NM(233), SITE(114274), t172082, uint32_t(2)); }); }); set(c2_76136, NM(158), t172083, SITE(114275)); t172083; });
(void)({ const double t172084 = Jmax(1.0, (0.05 * num(get(P14_76133, NM(235), SITE(114276))))); set(c2_76136, NM(162), Value(t172084), SITE(114277)); t172084; });
(void)({ const Value t172085 = c2_76136; invoke(t172085, NM(159), SITE(114278), nullptr, uint32_t(0)); });
for (Walk t172086(listed({Value((-1.0)), Value(1.0)})); t172086.next();) { Value s2_76154 = t172086.now();
for (Walk t172087(listed({Value(0.5), Value(1.1)})); t172087.next();) { Value w_76155 = t172087.now();
{
(void)({ const Value t172088 = c2_76136; ({ const Value t172089[] = {({ const Value t172090 = P14_76133; ({ const Value t172091[] = {Value(x_76153)}; invoke(t172090, NM(83), SITE(114279), t172091, uint32_t(1)); }); }), ({ const Value t172092 = P14_76133; ({ const Value t172093[] = {Value(1.9)}; invoke(t172092, NM(241), SITE(114280), t172093, uint32_t(1)); }); })}; invoke(t172088, NM(166), SITE(114281), t172089, uint32_t(2)); }); });
(void)({ const Value t172094 = c2_76136; ({ const Value t172095[] = {({ const Value t172096 = P14_76133; ({ const Value t172097[] = {Value((x_76153 + ((num(s2_76154) * num(w_76155)) * 0.6)))}; invoke(t172096, NM(83), SITE(114282), t172097, uint32_t(1)); }); }), ({ const Value t172098 = P14_76133; ({ const Value t172099[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_76129, NM(123), SITE(114283))) * 5.0)), w_76155))))))}; invoke(t172098, NM(241), SITE(114284), t172099, uint32_t(1)); }); }), ({ const Value t172100 = P14_76133; ({ const Value t172101[] = {Value((x_76153 + (num(s2_76154) * num(w_76155))))}; invoke(t172100, NM(83), SITE(114285), t172101, uint32_t(1)); }); }), ({ const Value t172102 = P14_76133; ({ const Value t172103[] = {Value(0.6)}; invoke(t172102, NM(241), SITE(114286), t172103, uint32_t(1)); }); })}; invoke(t172094, NM(212), SITE(114287), t172095, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172104 = c2_76136; invoke(t172104, NM(163), SITE(114288), nullptr, uint32_t(0)); });
}
(void)({ const Value t172105[] = {K_76129, P14_76133, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM19_2856, Value(1.0), Value(1.5)}; call(G.lampRow_2292, undefined, t172105, uint32_t(6)); });
return undefined;
}
// function 92496
Value w12584(const Call& c) { (void)c;   const Value T4_76228 = c.fn->held_()[0];  Value q2_76233 = c[0]; 
return ({ const Value t172319 = T4_76228; ({ const Value t172320[] = {q2_76233}; invoke(t172319, NM(633), SITE(114409), t172320, uint32_t(1)); }); });
}
// L_ 93273
Value f12634(Value u_76493, Value A3_76488, Value B12_76489) { Globals& G = *now_; 
return listed({({ const Value t172957[] = {element(A3_76488, 0.0), element(B12_76489, 0.0), u_76493}; call(G.mix3_223, undefined, t172957, uint32_t(3)); }), Value(({ Value t172960 = add(({ const Value t172958[] = {element(A3_76488, 1.0), element(B12_76489, 1.0), u_76493}; call(G.mix3_223, undefined, t172958, uint32_t(3)); }), Value(1.0)); (num(t172960) - ({ double t172959 = (20.0 * num(u_76493)); (t172959 * (1.0 - num(u_76493))); })); }))});
}
// suitrack 93526
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value K_76674 = c[0]; Value q2_76675 = c[1]; Value T4_76676 = c[2]; 
Value P14_76677 = ({ const Value t173415[] = {K_76674, T4_76676}; call(G.small8_2901, undefined, t173415, uint32_t(2)); }); Value f3_76678 = get(T4_76676, NM(161), SITE(115122));
(void)({ const Value t173416 = P14_76677; ({ const Value t173417[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t173418[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_76678, undefined, t173418, uint32_t(1)); })}; invoke(t173416, NM(82), SITE(115123), t173417, uint32_t(5)); }); });
(void)({ const Value t173419 = P14_76677; ({ const Value t173420[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t173421[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_76678, undefined, t173421, uint32_t(1)); })}; invoke(t173419, NM(82), SITE(115124), t173420, uint32_t(5)); }); });
(void)({ const Value t173422 = P14_76677; ({ const Value t173423[] = {TX(8540), Value(0.0), Value(2.58), Value(0.3), ({ const Value t173424 = K_76674; ({ const Value t173425[] = {G.WHITE22_2890, Value(0.9)}; invoke(t173424, NM(233), SITE(115125), t173425, uint32_t(2)); }); })}; invoke(t173422, NM(37), SITE(115126), t173423, uint32_t(5)); }); });
for (Walk t173426(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t173426.next();) { Value x_76679 = t173426.now();
(void)({ Value t173432 = ({ const Value t173427 = P14_76677; ({ const Value t173428[] = {x_76679}; invoke(t173427, NM(83), SITE(115127), t173428, uint32_t(1)); }); }); Value t173433 = ({ const Value t173429 = P14_76677; ({ const Value t173430[] = {Value(0.25)}; invoke(t173429, NM(241), SITE(115128), t173430, uint32_t(1)); }); }); double t173434 = (num(get(T4_76676, NM(235), SITE(115129))) * 0.95); f3323(K_76674, t173432, t173433, t173434, made(SHAPE(1897), {Value(1.0), Value(({ double t173431 = (num(get(q2_76675, NM(110), SITE(115130))) * 5.0); (t173431 + (num(x_76679) * 10.0)); })), TX(60), Value(true)})); });
}
return undefined;
}
// function 93700
Value w12676(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76742 = c.fn->held_()[0];  Value X_76743 = c[0]; Value z_76744 = c[1]; Value base10_76745 = c[2]; Value k_76746 = c[3]; Value sd_76747 = c[4]; Value w_76748 = c[5]; 
Value h4_76749 = ({ const Value t173541[] = {X_76743, z_76744, base10_76745, k_76746, sd_76747}; call(f3_76742, undefined, t173541, uint32_t(5)); });
if (!truthy(w_76748)) {
return h4_76749;
}
Value q2_76750 = (less(z_76744, Value(2400.0), 0) ? ({ const Value t173542[] = {w_76748, X_76743, ((equal(k_76746, Value(706.0)) || equal(k_76746, Value(711.0))) ? Value((63.7 - num(z_76744))) : z_76744)}; call(G.levelled_2677, undefined, t173542, uint32_t(3)); }) : Value(0.0));
if (less(q2_76750, Value(0.0), 1)) {
(void)(h4_76749 = ({ const Value t173543[] = {h4_76749, Value((num(base10_76745) - 0.35)), q2_76750}; call(G.mix3_223, undefined, t173543, uint32_t(3)); }));
}
Value m3_76751 = ({ const Value t173544[] = {w_76748, X_76743}; call(G.massifAt_2678, undefined, t173544, uint32_t(2)); });
if (less(m3_76751, Value(0.0), 1)) {
{
Value t_76752 = ({ const Value t173545[] = {w_76748, X_76743}; call(G.underAt_2665, undefined, t173545, uint32_t(2)); }); double d_76753 = (truthy(t_76752) ? ({ double t173546 = (num(X_76743) - num(get(t_76752, NM(77), SITE(115168)))); Jmin(t173546, (num(get(t_76752, NM(75), SITE(115169))) - num(X_76743))); }) : ((-1400.0) * (1.0 - num(m3_76751)))); double u_76754 = ((d_76753 + ({ double t173548 = (num(z_76744) - 34.0); (t173548 * (0.7 + (0.5 * num(({ const Value t173547[] = {sd_76747, Value(1810.0), add(Value((num(X_76743) / 700.0)), z_76744)}; call(G.noise_227, undefined, t173547, uint32_t(3)); }))))); })) - 14.0);
if ((u_76754 > 0.0)) {
(void)(h4_76749 = Value(({ Value t173554 = h4_76749; Jmax(num(t173554), num(add(base10_76745, Value(({ double t173553 = (num(({ const Value t173549[] = {m3_76751, Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t173549, uint32_t(3)); })) * Jmin((u_76754 * 0.82), (240.0 + (Jmin(num(z_76744), 1800.0) * 0.42)))); (t173553 * ({ double t173552 = (0.8 + (0.3 * num(({ const Value t173550[] = {sd_76747, add(k_76746, Value(1820.0)), Value((num(X_76743) / ((num(z_76744) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t173550, uint32_t(3)); })))); (t173552 + (0.08 * num(({ const Value t173551[] = {sd_76747, add(k_76746, Value(1821.0)), Value((num(X_76743) / ((num(z_76744) * 0.05) + 14.0)))}; call(G.noise_227, undefined, t173551, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_76749;
}
// lit5 94015
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value K_76830 = c[0]; Value q2_76831 = c[1]; Value t173653 = c[2]; if (t173653.undef()) t173653 = Value(1.0); Value on13_76832 = t173653; Value t173654 = c[3]; if (t173654.undef()) t173654 = Value(1.0); Value a2_76833 = t173654; 
const Value t173655 = K_76830; needObject(t173655); Value L3_76834 = get(t173655, NM(171), SITE(115223)); Value n3_76835 = ({ const Value t173656[] = {Value((num(({ const Value t173657[] = {K_76830}; call(G.eve3_2965, undefined, t173657, uint32_t(1)); })) * num(on13_76832)))}; call(G.clamp4_222, undefined, t173656, uint32_t(1)); });
return ({ const Value t173658 = K_76830; ({ const Value t173659[] = {({ const Value t173660 = K_76830; ({ const Value t173661[] = {({ const Value t173662 = K_76830; ({ const Value t173663[] = {({ const Value t173664 = L3_76834; ({ const Value t173665[] = {q2_76831}; invoke(t173664, NM(267), SITE(115224), t173665, uint32_t(1)); }); }), get(L3_76834, NM(78), SITE(115225)), Value(0.1)}; invoke(t173662, NM(234), SITE(115226), t173663, uint32_t(3)); }); }), ({ const Value t173666 = K_76830; ({ const Value t173667[] = {q2_76831, G.WHITE23_2945, Value(0.16)}; invoke(t173666, NM(234), SITE(115227), t173667, uint32_t(3)); }); }), n3_76835}; invoke(t173660, NM(234), SITE(115228), t173661, uint32_t(3)); }); }), a2_76833}; invoke(t173658, NM(233), SITE(115229), t173659, uint32_t(2)); }); });
}
// species 99855
Value w13130(const Call& c) { (void)c;     Value r_79404 = c[0]; 
return (less(r_79404, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79404, Value(0.78), 0) ? listed({TX(8545), Value(7.0), Value(13.0)}) : (less(r_79404, Value(0.9), 0) ? listed({TX(8546), Value(8.0), Value(13.0)}) : listed({TX(2313), Value(5.0), Value(8.0)}))));
}
// function 100889
Value w13203(const Call& c) { (void)c;   const Value a2_79697 = c.fn->held_()[0]; const Value b_79698 = c.fn->held_()[1]; const Value out10_79699 = c.fn->held_()[2];  Value K_79700 = c[0]; 
for (Walk t180407(get(K_79700, NM(1133), SITE(118911))); t180407.next();) { Value q2_79701 = t180407.now();
if ((less(get(q2_79701, NM(77), SITE(118912)), a2_79697, 3) && less(get(q2_79701, NM(77), SITE(118913)), b_79698, 0))) {
(void)({ const Value t180408 = out10_79699; ({ const Value t180409[] = {q2_79701}; invoke(t180408, NM(2), SITE(118914), t180409, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// over17 101795
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value w_80109 = c[0]; Value X_80110 = c[1]; 
return ({ const Value t180935 = ({ const Value t180934[] = {w_80109, X_80110}; call(G.near9_3258, undefined, t180934, uint32_t(2)); }); ({ const Value t180936[] = {Value(function(w13275, "", 1, {X_80110}, 2))}; invoke(t180935, NM(55), SITE(119262), t180936, uint32_t(1)); }); });
}
// cane2 103583
Value f13379(Value X_80804, double d_80805, double h4_80806, double lean5_80807, Value K_80777, Value bam_80782) { Globals& G = *now_; if (missing(lean5_80807)) lean5_80807 = 0.0; 
(void)({ const Value t182257 = K_80777; ({ const Value t182258[] = {listed({listed({Value((num(X_80804) - 0.04)), Value(0.0), Value(d_80805)}), listed({add(X_80804, Value(0.04)), Value(0.0), Value(d_80805)}), listed({add(add(X_80804, Value(0.04)), Value(lean5_80807)), Value(h4_80806), Value(d_80805)}), listed({Value(((num(X_80804) - 0.04) + lean5_80807)), Value(h4_80806), Value(d_80805)})}), bam_80782}; invoke(t182257, NM(644), SITE(119911), t182258, uint32_t(2)); }); });
(void)({ const Value t182259 = K_80777; ({ const Value t182260[] = {listed({listed({X_80804, Value(0.0), Value((d_80805 - 0.04))}), listed({X_80804, Value(0.0), Value((d_80805 + 0.04))}), listed({add(X_80804, Value(lean5_80807)), Value(h4_80806), Value((d_80805 + 0.04))}), listed({add(X_80804, Value(lean5_80807)), Value(h4_80806), Value((d_80805 - 0.04))})}), ({ const Value t182261[] = {bam_80782, Value(0.8)}; call(G.dim6_3307, undefined, t182261, uint32_t(2)); })}; invoke(t182259, NM(644), SITE(119912), t182260, uint32_t(2)); }); });
return undefined;
}
// constructor 105494
Value w13486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81341 = c[0]; Value stamps_81342 = c[1]; 
(void)({ const Value t183896 = gl_81341; set(self, NM(312), t183896, SITE(120779)); t183896; });
(void)({ const Value t183897 = stamps_81342; set(self, NM(121), t183897, SITE(120780)); t183897; });
(void)({ const Value t183900 = ({ const Value t183898 = gl_81341; ({ const Value t183899[] = {Value(G.S14_3373), Value(G.S14_3373)}; invoke(t183898, NM(1321), SITE(120781), t183899, uint32_t(2)); }); }); set(self, NM(1321), t183900, SITE(120782)); t183900; });
(void)({ const Value t183901 = construct(global(NM(396), SITE(120783)), nullptr, uint32_t(0)); set(self, NM(1611), t183901, SITE(120784)); t183901; });
(void)({ const Value t183902 = call(G.sheet3_3376, undefined, nullptr, uint32_t(0)); set(self, NM(128), t183902, SITE(120785)); t183902; });
(void)({ const Value t183904 = ({ const Value t183903[] = {Value((24.0 * 60000.0))}; construct(global(NM(1749), SITE(120786)), t183903, uint32_t(1)); }); set(self, NM(96), t183904, SITE(120787)); t183904; });
(void)({ const Value t183906 = ({ const Value t183905[] = {get(self, NM(96), SITE(120788))}; construct(global(NM(510), SITE(120789)), t183905, uint32_t(1)); }); set(self, NM(181), t183906, SITE(120790)); t183906; });
(void)({ const Value t183908 = ({ const Value t183907[] = {get(self, NM(96), SITE(120791))}; construct(global(NM(1137), SITE(120792)), t183907, uint32_t(1)); }); set(self, NM(853), t183908, SITE(120793)); t183908; });
return self;
}
// function 106198
Value w13621(const Call& c) { (void)c;   const Value r0_82028 = c.fn->held_()[0];  Value f3_82048 = c[0]; 
return add(f13611(f3_82048), Value(0.06));
}
// function 106424
Value w13675(const Call& c) { (void)c;   const Value o_82344 = c.fn->held_()[0];  Value f3_82360 = c[0]; 
return add(({ const Value t185520[] = {f3_82360}; call(o_82344, undefined, t185520, uint32_t(1)); }), Value(2.2));
}
// function 109205
Value w13905(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_83297 = c.fn->held_()[0]; const Value l_83295 = c.fn->held_()[1];  Value q2_83302 = c[0]; Value i_83303 = c[1]; 
Value m3_83304 = ({ const Value t187143 = self; ({ const Value t187144[] = {q2_83302}; invoke(t187143, NM(479), SITE(123065), t187144, uint32_t(1)); }); }); bool moves_83305 = (less(m3_83304, Value(0.0), 1) && less(m3_83304, Value(G.WAY3_3499), 0));
double u_83306 = (1.0 - ({ Value t187148 = ({ const Value t187145[] = {m3_83304, Value(0.2), Value((G.OUT3_3493 - 0.5))}; call(G.ease_225, undefined, t187145, uint32_t(3)); }); (num(t187148) * (1.0 - num(({ const Value t187146[] = {m3_83304, Value((({ double t187147 = G.WAY3_3499; (t187147 - G.OUT3_3493); }) + 0.5)), Value((G.WAY3_3499 - 0.2))}; call(G.ease_225, undefined, t187146, uint32_t(3)); })))); })); Value sd_83307 = (less(m3_83304, Value((G.WAY3_3499 / 2.0)), 0) ? get(A3_83297, NM(100), SITE(123066)) : Value((-num(get(A3_83297, NM(100), SITE(123067)))))); Value so_83308 = (less(sd_83307, Value(0.0), 1) ? ({ double t187149 = G.ER_3491; add(Value(t187149), element(get(q2_83302, NM(77), SITE(123068)), 1.0)); }) : Value(({ double t187150 = G.EL_3490; (t187150 - num(element(get(q2_83302, NM(77), SITE(123069)), 1.0))); })));
(void)({ const Value t187151 = l_83295; ({ const Value t187152[] = {({ Obj* t187153 = object(8); copyInto(t187153, q2_83302); t187153->put(NM(49), ({ const Value t187154 = get(q2_83302, NM(49), SITE(123070)); !t187154.none() ? t187154 : i_83303; })); t187153->put(NM(83), ({ const Value t187155[] = {Value(({ double t187159 = ({ Value t187158 = ({ Value t187157 = get(self, NM(53), SITE(123071)); add(t187157, ({ const Value t187156 = get(q2_83302, NM(237), SITE(123072)); truthy(t187156) ? t187156 : Value(0.0); })); }); (num(t187158) - (num(i_83303) * 0.5)); }); (t187159 + (num(m3_83304) * 0.06)); })), ({ Value t187160 = get(self, NM(53), SITE(123073)); add(t187160, element(get(q2_83302, NM(77), SITE(123074)), 0.0)); }), Value(u_83306)}; call(G.mix3_223, undefined, t187155, uint32_t(3)); })); t187153->put(NM(112), ({ const Value t187161[] = {({ const Value t187162 = self; ({ const Value t187163[] = {q2_83302}; invoke(t187162, NM(2011), SITE(123075), t187163, uint32_t(1)); }); }), so_83308, Value(u_83306)}; call(G.mix3_223, undefined, t187161, uint32_t(3)); })); t187153->put(NM(918), Value((-num(get(A3_83297, NM(100), SITE(123076)))))); t187153->put(NM(111), (moves_83305 ? Value((({ double t187165 = (num(m3_83304) * 2.0); (t187165 / num(({ const Value t187164[] = {get(q2_83302, NM(135), SITE(123077))}; call(G.stride_3500, undefined, t187164, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t187153->put(NM(336), Value((({ Value t187166 = get(q2_83302, NM(167), SITE(123078)); (num(t187166) * (1.0 + (0.35 * num(get(A3_83297, NM(1022), SITE(123079)))))); }) > 2.4))); t187153->put(NM(70), get(q2_83302, NM(3164), SITE(123080))); Value{t187153}; })}; invoke(t187151, NM(2), SITE(123081), t187152, uint32_t(1)); }); });
return undefined;
}
// function 110900
Value w14023(const Call& c) { (void)c;   const double s0_83772 = num(c.fn->held_()[0]); const double S03_83659 = num(c.fn->held_()[1]); const Value C5_83765 = c.fn->held_()[2];  Value e_83834 = c[0]; 
return listed({get(e_83834, NM(108), SITE(124203)), Value(({ double t188363 = (num(add(Value(s0_83772), get(e_83834, NM(77), SITE(124204)))) - S03_83659); (t188363 / num(get(C5_83765, NM(611), SITE(124205)))); }))});
}
// P14 111285
Value w14114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_84222 = c.fn->held_()[0]; const Value X_84220 = c.fn->held_()[1]; const Value out10_84136 = c.fn->held_()[2]; const Value at14_84135 = c.fn->held_()[3]; const Value side7_84155 = c.fn->held_()[4];  Value o_84226 = c[0]; Value d_84227 = c[1]; 
double w_84228 = (num(d_84227) * (1.35 + (1.6 * (1.0 - num(({ const Value t189046[] = {o_84226, e_84222, add(e_84222, Value(5.0))}; call(G.ease_225, undefined, t189046, uint32_t(3)); })))))); Value c2_84229 = ({ const Value t189047 = self; ({ const Value t189048[] = {add(X_84220, Value(w_84228)), out10_84136}; invoke(t189047, NM(173), SITE(124773), t189048, uint32_t(2)); }); });
return ({ const Value t189049[] = {c2_84229, Value((num(side7_84155) * num(o_84226))), add((less(o_84226, add(e_84222, Value(0.7)), 0) ? get(c2_84229, NM(200), SITE(124774)) : ({ const Value t189050 = self; ({ const Value t189051[] = {c2_84229, side7_84155, o_84226, add(X_84220, Value(w_84228))}; invoke(t189050, NM(1166), SITE(124775), t189051, uint32_t(4)); }); })), Value(0.06))}; call(at14_84135, undefined, t189049, uint32_t(3)); });
}
// function 111388
Value w14136(const Call& c) { (void)c;   const double X_84397 = num(c.fn->held_()[0]);  Value q3_84420 = c[0]; 
return Value(((X_84397 > (num(get(q3_84420, NM(77), SITE(125001))) - 14.0)) && less(Value(X_84397), add(get(q3_84420, NM(75), SITE(125002)), Value(14.0)), 0)));
}
// function 111468
Value w14148(const Call& c) { Globals& G = *now_; (void)c;   Box* X_84488 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_84497 = c[0]; 
return Value(({ double t189484 = std::fabs(({ Value t189483 = get(e_84497, NM(77), SITE(125184)); (num(t189483) - num(X_84488->v)); })); less(Value(t189484), add(get(G.STOP_674, NM(100), SITE(125185)), Value(40.0)), 0); }));
}
// function 111550
Value w14161(const Call& c) { (void)c;   const Value i_84524 = c.fn->held_()[0];  Value K_84565 = c[0]; 
return (truthy(get(i_84524, NM(519), SITE(125817))) ? ({ const Value t189954 = K_84565; ({ const Value t189955[] = {get(i_84524, NM(110), SITE(125813))}; invoke(t189954, NM(1366), SITE(125814), t189955, uint32_t(1)); }); }) : ({ const Value t189956 = K_84565; ({ const Value t189957[] = {get(i_84524, NM(110), SITE(125815)), Value(function(w14162, "", 0, {}, 2))}; invoke(t189956, NM(379), SITE(125816), t189957, uint32_t(2)); }); }));
}
// function 113933
Value w14324(const Call& c) { (void)c;     const Value t191760 = listOf(c[0]); Value x_85499 = element(t191760, 0.0); Value y_85500 = element(t191760, 1.0); 
return listed({Value((-num(x_85499))), y_85500});
}
// back 116060
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85863 = c[0]; 
(void)({ const Value t193902[] = {P14_85863, TX(8964)}; call(G.line5_3651, undefined, t193902, uint32_t(2)); });
(void)({ const Value t193903 = P14_85863; ({ const Value t193904[] = {({ const Value t193905[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3630, undefined, t193905, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193903, NM(181), SITE(128121), t193904, uint32_t(3)); }); });
(void)({ const Value t193906[] = {P14_85863, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8965), Value(true), Value(2.6), TX(8814)}; call(G.lam_6673, undefined, t193906, uint32_t(6)); });
(void)({ const Value t193907 = P14_85863; ({ const Value t193908[] = {TX(1421), ({ const Value t193909[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3628, undefined, t193909, uint32_t(5)); })}; invoke(t193907, NM(257), SITE(128122), t193908, uint32_t(2)); }); });
(void)({ const Value t193910 = P14_85863; ({ const Value t193911[] = {({ const Value t193912[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3628, undefined, t193912, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t193910, NM(181), SITE(128123), t193911, uint32_t(3)); }); });
(void)f4587(P14_85863);
(void)({ const Value t193913[] = {P14_85863, Value(76.0), TX(2529), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6677, undefined, t193913, uint32_t(5)); });
return undefined;
}
// nose 116271
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85913 = c[0]; 
(void)({ const Value t194098 = P14_85913; ({ const Value t194099[] = {({ const Value t194100[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194100, uint32_t(4)); }), TX(2510)}; invoke(t194098, NM(96), SITE(128175), t194099, uint32_t(2)); }); });
{ double x_85914 = 8.0;
for (; (x_85914 < 112.0); (void)(x_85914 = (x_85914 + 15.0))) {
(void)({ const Value t194102 = P14_85913; ({ const Value t194103[] = {({ const Value t194104[] = {Value(x_85914), Value(146.0), Value((x_85914 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3628, undefined, t194104, uint32_t(5)); }), TX(1424), Value(0.18)}; invoke(t194102, NM(96), SITE(128176), t194103, uint32_t(3)); }); });
} }
(void)({ const Value t194105 = P14_85913; ({ const Value t194106[] = {({ const Value t194107[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194107, uint32_t(4)); }), TX(1424)}; invoke(t194105, NM(96), SITE(128177), t194106, uint32_t(2)); }); });
(void)({ const Value t194108 = P14_85913; ({ const Value t194109[] = {({ const Value t194110[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3629, undefined, t194110, uint32_t(4)); }), TX(1424)}; invoke(t194108, NM(96), SITE(128178), t194109, uint32_t(2)); }); });
return undefined;
}
// back 116584
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85953 = c[0]; 
Value g_85954 = ({ const Value t194291[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3627, undefined, t194291, uint32_t(4)); });
(void)({ const Value t194292 = P14_85953; ({ const Value t194293[] = {g_85954, Value(1.4), TX(2505), Value(0.85)}; invoke(t194292, NM(183), SITE(128234), t194293, uint32_t(4)); }); });
(void)({ const Value t194294 = P14_85953; ({ const Value t194295[] = {g_85954, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194294, NM(236), SITE(128235), t194295, uint32_t(4)); }); });
for (Walk t194296(listed({Value(0.0), Value(58.0)})); t194296.next();) { Value x_85955 = t194296.now();
{
(void)({ const Value t194297 = P14_85953; ({ const Value t194298[] = {({ const Value t194299[] = {Value((num(x_85955) - (truthy(x_85955) ? 4.0 : 0.0))), Value(120.0), add(x_85955, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3628, undefined, t194299, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194297, NM(96), SITE(128236), t194298, uint32_t(3)); }); });
(void)({ const Value t194300 = P14_85953; ({ const Value t194301[] = {glue({TX(1643), add(x_85955, Value(4.0)), TX(8987), add(x_85955, Value(4.0)), TX(8988)}), Value(0.7), TX(1424), Value(0.5)}; invoke(t194300, NM(1805), SITE(128237), t194301, uint32_t(4)); }); });
}
}
for (Walk t194302(listed({Value(158.0), Value(214.0)})); t194302.next();) { Value y_85956 = t194302.now();
{
(void)({ const Value t194303 = P14_85953; ({ const Value t194304[] = {({ const Value t194305[] = {Value((-114.0)), y_85956, Value(114.0), add(y_85956, Value(7.0)), Value(1.0)}; call(G.bx_3628, undefined, t194305, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194303, NM(181), SITE(128238), t194304, uint32_t(3)); }); });
(void)({ const Value t194306 = P14_85953; ({ const Value t194307[] = {glue({TX(8989), y_85956, TX(8990), y_85956}), Value(0.8), TX(1424), Value(0.45)}; invoke(t194306, NM(183), SITE(128239), t194307, uint32_t(4)); }); });
(void)({ const Value t194308 = P14_85953; ({ const Value t194309[] = {glue({TX(8989), add(y_85956, Value(7.0)), TX(8990), add(y_85956, Value(7.0))}), Value(0.6), TX(1355), Value(0.6)}; invoke(t194308, NM(183), SITE(128240), t194309, uint32_t(4)); }); });
}
}
(void)({ const Value t194310 = P14_85953; ({ const Value t194311[] = {({ const Value t194312[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3629, undefined, t194312, uint32_t(3)); }), TX(2531)}; invoke(t194310, NM(96), SITE(128241), t194311, uint32_t(2)); }); });
(void)({ const Value t194313 = P14_85953; ({ const Value t194314[] = {({ const Value t194315[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3629, undefined, t194315, uint32_t(3)); }), TX(1424)}; invoke(t194313, NM(96), SITE(128242), t194314, uint32_t(2)); }); });
(void)({ const Value t194316 = P14_85953; ({ const Value t194317[] = {({ const Value t194318[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3628, undefined, t194318, uint32_t(5)); }), TX(2531)}; invoke(t194316, NM(96), SITE(128243), t194317, uint32_t(2)); }); });
(void)({ const Value t194319 = P14_85953; ({ const Value t194320[] = {({ const Value t194321[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3628, undefined, t194321, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t194319, NM(236), SITE(128244), t194320, uint32_t(4)); }); });
(void)f4602(P14_85953, 104.0, undefined);
return undefined;
}
// dash 119834
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86650 = c[0]; 
Value TOP13_86651 = TX(9593); Value SHINY_86652 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t198915 = P14_86650; ({ const Value t198916[] = {({ const Value t198917[] = {add(TOP13_86651, TX(9594))}; call(G.s_3757, undefined, t198917, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198915, NM(181), SITE(129754), t198916, uint32_t(2)); }); });
(void)({ const Value t198918 = P14_86650; ({ const Value t198919[] = {({ const Value t198920[] = {add(TOP13_86651, TX(9595))}; call(G.s_3757, undefined, t198920, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t198918, NM(236), SITE(129755), t198919, uint32_t(4)); }); });
(void)({ const Value t198921 = P14_86650; ({ const Value t198922[] = {({ const Value t198923[] = {TX(9596)}; call(G.s_3757, undefined, t198923, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198921, NM(183), SITE(129756), t198922, uint32_t(4)); }); });
(void)({ const Value t198924 = P14_86650; ({ const Value t198925[] = {({ const Value t198926[] = {TX(9597)}; call(G.s_3757, undefined, t198926, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198924, NM(181), SITE(129757), t198925, uint32_t(2)); }); });
(void)({ const Value t198927 = P14_86650; ({ const Value t198928[] = {({ const Value t198929[] = {TX(9598)}; call(G.s_3757, undefined, t198929, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t198927, NM(183), SITE(129758), t198928, uint32_t(4)); }); });
for (Walk t198930(listed({Value((-60.0))})); t198930.next();) { Value x_86655 = t198930.now();
{
Value V3_86656 = ({ const Value t198931[] = {glue({Value((num(x_86655) - 7.0)), TX(9599), add(x_86655, Value(6.4)), TX(9600), add(x_86655, Value(7.4)), TX(9238), add(x_86655, Value(5.0)), TX(9601), Value((num(x_86655) - 6.0)), TX(9602)})}; call(G.s_3757, undefined, t198931, uint32_t(1)); });
(void)({ const Value t198932 = P14_86650; ({ const Value t198933[] = {V3_86656, TX(1424)}; invoke(t198932, NM(181), SITE(129759), t198933, uint32_t(2)); }); });
(void)({ const Value t198934 = P14_86650; ({ const Value t198935[] = {V3_86656, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t198934, NM(183), SITE(129760), t198935, uint32_t(4)); }); });
{ double i_86657 = 0.0;
for (; (i_86657 < 8.0); (i_86657 = (i_86657 + 1.0))) {
(void)({ const Value t198937 = P14_86650; ({ const Value t198938[] = {glue({TX(1643), Value((num(x_86655) - 6.0)), TX(1), ({ const Value t198939[] = {Value(((-28.0) - (i_86657 * 2.2)))}; call(G.n2_3755, undefined, t198939, uint32_t(1)); }), TX(2502), add(x_86655, Value(6.4)), TX(1), ({ const Value t198940[] = {Value(((-27.0) - (i_86657 * 2.2)))}; call(G.n2_3755, undefined, t198940, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198937, NM(183), SITE(129761), t198938, uint32_t(4)); }); });
} }
}
}
for (Walk t198941(listed({TX(9603), TX(9604)})); t198941.next();) { Value q2_86658 = t198941.now();
{
(void)({ const Value t198942 = P14_86650; ({ const Value t198943[] = {({ const Value t198944[] = {q2_86658}; call(G.s_3757, undefined, t198944, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198942, NM(181), SITE(129762), t198943, uint32_t(2)); }); });
(void)({ const Value t198945 = P14_86650; ({ const Value t198946[] = {({ const Value t198947[] = {q2_86658}; call(G.s_3757, undefined, t198947, uint32_t(1)); }), Value((equal(element(q2_86658, 0.0), TX(1372)) ? (-49.0) : 27.0)), Value((equal(element(q2_86658, 0.0), TX(1372)) ? (-40.0) : 38.0)), SHINY_86652}; invoke(t198945, NM(1804), SITE(129763), t198946, uint32_t(4)); }); });
(void)({ const Value t198948 = P14_86650; ({ const Value t198949[] = {({ const Value t198950[] = {q2_86658}; call(G.s_3757, undefined, t198950, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t198948, NM(183), SITE(129764), t198949, uint32_t(4)); }); });
}
}
(void)({ const Value t198951 = P14_86650; ({ const Value t198952[] = {({ const Value t198953[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3761, undefined, t198953, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198951, NM(181), SITE(129765), t198952, uint32_t(2)); }); });
(void)({ const Value t198954 = P14_86650; ({ const Value t198955[] = {({ const Value t198956[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3761, undefined, t198956, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t198954, NM(183), SITE(129766), t198955, uint32_t(4)); }); });
(void)({ const Value t198957 = P14_86650; ({ const Value t198958[] = {({ const Value t198959[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3760, undefined, t198959, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198957, NM(181), SITE(129767), t198958, uint32_t(2)); }); });
(void)({ const Value t198960 = P14_86650; ({ const Value t198961[] = {({ const Value t198962[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3760, undefined, t198962, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t198960, NM(183), SITE(129768), t198961, uint32_t(4)); }); });
(void)({ const Value t198963 = P14_86650; ({ const Value t198964[] = {TX(9605), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t198963, NM(183), SITE(129769), t198964, uint32_t(4)); }); });
for (Walk t198965(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t198965.next();) { Value y_86659 = t198965.now();
(void)({ const Value t198966 = P14_86650; ({ const Value t198967[] = {({ const Value t198968[] = {Value((-31.0)), y_86659, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3761, undefined, t198968, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198966, NM(181), SITE(129770), t198967, uint32_t(2)); }); });
}
Value H6_86653 = ({ const Value t198969[] = {TX(9606)}; call(G.m_3758, undefined, t198969, uint32_t(1)); });
(void)({ const Value t198970 = P14_86650; ({ const Value t198971[] = {H6_86653, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t198970, NM(181), SITE(129771), t198971, uint32_t(2)); }); });
(void)({ const Value t198972 = P14_86650; ({ const Value t198973[] = {H6_86653, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t198972, NM(236), SITE(129772), t198973, uint32_t(4)); }); });
(void)({ const Value t198974 = P14_86650; ({ const Value t198975[] = {H6_86653, Value(0.4), TX(1424), Value(0.8)}; invoke(t198974, NM(183), SITE(129773), t198975, uint32_t(4)); }); });
(void)({ const Value t198976 = P14_86650; ({ const Value t198977[] = {({ const Value t198978[] = {TX(9607)}; call(G.m_3758, undefined, t198978, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t198976, NM(183), SITE(129774), t198977, uint32_t(4)); }); });
(void)({ const Value t198979 = P14_86650; ({ const Value t198980[] = {({ const Value t198981[] = {TX(9608)}; call(G.m_3758, undefined, t198981, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198979, NM(181), SITE(129775), t198980, uint32_t(2)); }); });
for (Walk t198982(listed({Value((-1.0)), Value(1.0)})); t198982.next();) { Value k_86660 = t198982.now();
{
Value T4_86661 = ({ const Value t198983[] = {add(({ const Value t198986 = ({ const Value t198984 = listed({TX(9609), TX(9610), TX(9611), TX(9612), TX(9613), TX(9614), TX(9615), TX(9616), TX(9617), TX(9618)}); ({ const Value t198985[] = {Value(function(w14742, "", 1, {k_86660}, 2))}; invoke(t198984, NM(16), SITE(129776), t198985, uint32_t(1)); }); }); ({ const Value t198987[] = {TX(197)}; invoke(t198986, NM(17), SITE(129777), t198987, uint32_t(1)); }); }), TX(9507))}; call(G.s_3757, undefined, t198983, uint32_t(1)); });
(void)({ const Value t198988 = P14_86650; ({ const Value t198989[] = {T4_86661, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198988, NM(181), SITE(129778), t198989, uint32_t(2)); }); });
(void)({ const Value t198990 = P14_86650; ({ const Value t198991[] = {T4_86661, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t198990, NM(183), SITE(129779), t198991, uint32_t(4)); }); });
(void)({ const Value t198992 = P14_86650; ({ const Value t198993[] = {T4_86661, Value(0.65), TX(2549), Value(1.0)}; invoke(t198992, NM(183), SITE(129780), t198993, uint32_t(4)); }); });
(void)({ const Value t198994 = P14_86650; ({ const Value t198995[] = {T4_86661, Value(0.22), TX(1575), Value(0.7)}; invoke(t198994, NM(183), SITE(129781), t198995, uint32_t(4)); }); });
}
}
(void)({ const Value t198996 = P14_86650; ({ const Value t198997[] = {({ const Value t198998[] = {TX(9619)}; call(G.m_3758, undefined, t198998, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198996, NM(181), SITE(129782), t198997, uint32_t(2)); }); });
(void)({ const Value t198999 = P14_86650; ({ const Value t199000[] = {({ const Value t199001[] = {TX(9619)}; call(G.m_3758, undefined, t199001, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t198999, NM(183), SITE(129783), t199000, uint32_t(4)); }); });
(void)({ const Value t199002 = P14_86650; ({ const Value t199003[] = {({ const Value t199004[] = {TX(9620)}; call(G.m_3758, undefined, t199004, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t199002, NM(181), SITE(129784), t199003, uint32_t(2)); }); });
for (Walk t199005(listed({Value(42.0), Value(57.0)})); t199005.next();) { Value x_86665 = t199005.now();
{
(void)({ const Value t199006 = P14_86650; ({ const Value t199007[] = {({ const Value t199008[] = {x_86665, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3761, undefined, t199008, uint32_t(5)); }), TX(1424)}; invoke(t199006, NM(181), SITE(129785), t199007, uint32_t(2)); }); });
(void)({ const Value t199009 = P14_86650; ({ const Value t199010[] = {({ const Value t199011[] = {x_86665, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3761, undefined, t199011, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t199009, NM(183), SITE(129786), t199010, uint32_t(4)); }); });
{ double i_86666 = 0.0;
for (; (i_86666 < 4.0); (i_86666 = (i_86666 + 1.0))) {
(void)({ const Value t199013 = P14_86650; ({ const Value t199014[] = {glue({TX(1643), Value((num(x_86665) - 6.0)), TX(1), ({ const Value t199015[] = {Value(((-27.6) + (i_86666 * 1.75)))}; call(G.n2_3755, undefined, t199015, uint32_t(1)); }), TX(9621)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t199013, NM(183), SITE(129787), t199014, uint32_t(4)); }); });
} }
(void)({ const Value t199016 = P14_86650; ({ const Value t199017[] = {glue({TX(1643), x_86665, TX(9622)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t199016, NM(183), SITE(129788), t199017, uint32_t(4)); }); });
}
}
Value S37_86654 = ({ const Value t199018[] = {TX(9623)}; call(G.s_3757, undefined, t199018, uint32_t(1)); });
(void)({ const Value t199019 = P14_86650; ({ const Value t199020[] = {S37_86654, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199019, NM(181), SITE(129789), t199020, uint32_t(2)); }); });
(void)({ const Value t199021 = P14_86650; ({ const Value t199022[] = {S37_86654, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t199021, NM(183), SITE(129790), t199022, uint32_t(4)); }); });
(void)({ const Value t199023 = P14_86650; ({ const Value t199024[] = {({ const Value t199025[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3761, undefined, t199025, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t199023, NM(181), SITE(129791), t199024, uint32_t(2)); }); });
(void)({ const Value t199026 = P14_86650; ({ const Value t199027[] = {({ const Value t199028[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3761, undefined, t199028, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t199026, NM(236), SITE(129792), t199027, uint32_t(4)); }); });
for (Walk t199029(({ const Value t199031 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t199031, NM(51), SITE(129793), nullptr, uint32_t(0)); })); t199029.next();) { const Value t199030 = listOf(t199029.now()); Value i_86667 = element(t199030, 0.0); Value y_86668 = element(t199030, 1.0);
(void)({ const Value t199032 = P14_86650; ({ const Value t199033[] = {glue({TX(9624), y_86668, TX(2506), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_86667)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t199032, NM(183), SITE(129794), t199033, uint32_t(4)); }); });
}
(void)({ const Value t199034 = P14_86650; ({ const Value t199035[] = {({ const Value t199036[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3760, undefined, t199036, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t199034, NM(181), SITE(129795), t199035, uint32_t(3)); }); });
(void)({ const Value t199037 = P14_86650; ({ const Value t199038[] = {({ const Value t199039[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3760, undefined, t199039, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t199037, NM(181), SITE(129796), t199038, uint32_t(2)); }); });
(void)({ const Value t199040 = P14_86650; ({ const Value t199041[] = {({ const Value t199042[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3760, undefined, t199042, uint32_t(3)); }), Value(0.7), TX(2549), Value(1.0)}; invoke(t199040, NM(183), SITE(129797), t199041, uint32_t(4)); }); });
for (Walk t199043(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t199043.next();) { Value x_86669 = t199043.now();
for (Walk t199044(listed({Value((-44.0)), Value((-46.6))})); t199044.next();) { Value y_86670 = t199044.now();
(void)({ const Value t199045 = P14_86650; ({ const Value t199046[] = {({ const Value t199047[] = {x_86669, y_86670, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3761, undefined, t199047, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t199045, NM(181), SITE(129798), t199046, uint32_t(2)); }); });
}
}
(void)({ const Value t199048 = P14_86650; ({ const Value t199049[] = {({ const Value t199050[] = {TX(9625)}; call(G.s_3757, undefined, t199050, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199048, NM(181), SITE(129799), t199049, uint32_t(2)); }); });
for (Walk t199051(listed({Value(41.0), Value(50.0), Value(59.0)})); t199051.next();) { Value x_86671 = t199051.now();
{
(void)({ const Value t199052 = P14_86650; ({ const Value t199053[] = {({ const Value t199054[] = {x_86671, Value((-53.6)), Value(3.0)}; call(G.ring3_3760, undefined, t199054, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t199052, NM(181), SITE(129800), t199053, uint32_t(2)); }); });
(void)({ const Value t199055 = P14_86650; ({ const Value t199056[] = {({ const Value t199057[] = {x_86671, Value((-53.6)), Value(2.8)}; call(G.ring3_3760, undefined, t199057, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t199055, NM(183), SITE(129801), t199056, uint32_t(4)); }); });
(void)({ const Value t199058 = P14_86650; ({ const Value t199059[] = {glue({TX(1643), x_86671, TX(9626)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t199058, NM(183), SITE(129802), t199059, uint32_t(4)); }); });
}
}
{ double x_86672 = 39.0;
for (; (x_86672 < 63.0); (void)(x_86672 = (x_86672 + 4.0))) {
(void)({ const Value t199061 = P14_86650; ({ const Value t199062[] = {({ const Value t199063[] = {Value(x_86672), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3761, undefined, t199063, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199061, NM(181), SITE(129803), t199062, uint32_t(2)); }); });
} }
(void)({ const Value t199064 = P14_86650; ({ const Value t199065[] = {({ const Value t199066[] = {TX(9627)}; call(G.s_3757, undefined, t199066, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t199064, NM(181), SITE(129804), t199065, uint32_t(2)); }); });
(void)({ const Value t199067 = P14_86650; ({ const Value t199068[] = {({ const Value t199069[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3760, undefined, t199069, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t199067, NM(181), SITE(129805), t199068, uint32_t(2)); }); });
(void)({ const Value t199070 = P14_86650; ({ const Value t199071[] = {({ const Value t199072[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3760, undefined, t199072, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t199070, NM(183), SITE(129806), t199071, uint32_t(4)); }); });
(void)({ const Value t199073 = P14_86650; ({ const Value t199074[] = {({ const Value t199075[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3760, undefined, t199075, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t199073, NM(236), SITE(129807), t199074, uint32_t(4)); }); });
for (Walk t199076(listed({Value(45.4), Value(50.0), Value(54.6)})); t199076.next();) { Value x_86673 = t199076.now();
(void)({ const Value t199077 = P14_86650; ({ const Value t199078[] = {glue({TX(1643), x_86673, TX(9628)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t199077, NM(183), SITE(129808), t199078, uint32_t(4)); }); });
}
(void)({ const Value t199079 = P14_86650; ({ const Value t199080[] = {TX(9629), Value(1.1), TX(1424), Value(1.0)}; invoke(t199079, NM(183), SITE(129809), t199080, uint32_t(4)); }); });
(void)({ const Value t199081 = P14_86650; ({ const Value t199082[] = {TX(9630), Value(1.1), TX(1424), Value(1.0)}; invoke(t199081, NM(183), SITE(129810), t199082, uint32_t(4)); }); });
(void)({ const Value t199083 = P14_86650; ({ const Value t199084[] = {({ const Value t199085[] = {TX(9631)}; call(G.s_3757, undefined, t199085, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1575)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t199083, NM(1804), SITE(129811), t199084, uint32_t(4)); }); });
(void)({ const Value t199086 = P14_86650; ({ const Value t199087[] = {({ const Value t199088[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3761, undefined, t199088, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1575)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t199086, NM(1804), SITE(129812), t199087, uint32_t(4)); }); });
for (Walk t199089(listed({Value((-61.4)), Value((-65.2))})); t199089.next();) { Value y_86674 = t199089.now();
(void)({ const Value t199090 = P14_86650; ({ const Value t199091[] = {glue({TX(9632), y_86674, TX(9633)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t199090, NM(183), SITE(129813), t199091, uint32_t(4)); }); });
}
(void)({ const Value t199092 = P14_86650; ({ const Value t199093[] = {({ const Value t199094[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3760, undefined, t199094, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199092, NM(181), SITE(129814), t199093, uint32_t(2)); }); });
(void)({ const Value t199095 = P14_86650; ({ const Value t199096[] = {({ const Value t199097[] = {TX(9416)}; call(G.s_3757, undefined, t199097, uint32_t(1)); }), TX(1424)}; invoke(t199095, NM(181), SITE(129815), t199096, uint32_t(2)); }); });
(void)({ const Value t199098 = P14_86650; ({ const Value t199099[] = {({ const Value t199100[] = {TX(9505)}; call(G.s_3757, undefined, t199100, uint32_t(1)); }), TX(1424)}; invoke(t199098, NM(181), SITE(129816), t199099, uint32_t(2)); }); });
(void)({ const Value t199101 = P14_86650; ({ const Value t199102[] = {({ const Value t199103[] = {TX(9506)}; call(G.s_3757, undefined, t199103, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199101, NM(181), SITE(129817), t199102, uint32_t(2)); }); });
return undefined;
}
// draw 122177
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87309 = c[0]; 
Value c2_87310 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_87311 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t203738[] = {P14_87309, Value(4.0)}; call(G.stalks_3796, undefined, t203738, uint32_t(2)); });
for (Walk t203739(listed({Value((-1.0)), Value(1.0)})); t203739.next();) { Value k_87314 = t203739.now();
{
(void)({ const Value t203740[] = {P14_87309, listed({listed({Value((num(k_87314) * 5.0)), Value((-1.2))}), listed({Value((num(k_87314) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_87310}; call(G.spoke2_3794, undefined, t203740, uint32_t(5)); });
(void)({ const Value t203741[] = {P14_87309, listed({listed({Value((num(k_87314) * 9.4)), Value((-3.6))}), listed({Value((num(k_87314) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_87311}; call(G.spoke2_3794, undefined, t203741, uint32_t(5)); });
}
}
(void)({ const Value t203742[] = {P14_87309, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_87310}; call(G.spoke2_3794, undefined, t203742, uint32_t(5)); });
(void)({ const Value t203743[] = {P14_87309, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_87311}; call(G.spoke2_3794, undefined, t203743, uint32_t(5)); });
(void)({ const Value t203744[] = {P14_87309, Value(18.6), Value(3.2), c2_87310}; call(G.rim2_3793, undefined, t203744, uint32_t(4)); });
Value h4_87312 = ({ const Value t203745[] = {TX(10474)}; call(G.shut_3784, undefined, t203745, uint32_t(1)); });
(void)({ const Value t203746 = P14_87309; ({ const Value t203747[] = {h4_87312, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t203746, NM(236), SITE(131411), t203747, uint32_t(4)); }); });
(void)({ const Value t203748 = P14_87309; ({ const Value t203749[] = {h4_87312, Value(0.4), TX(1424), Value(0.7)}; invoke(t203748, NM(183), SITE(131412), t203749, uint32_t(4)); }); });
Value q2_87313 = ({ const Value t203750[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t203750, uint32_t(5)); });
(void)({ const Value t203751 = P14_87309; ({ const Value t203752[] = {q2_87313, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t203751, NM(181), SITE(131413), t203752, uint32_t(2)); }); });
(void)({ const Value t203753 = P14_87309; ({ const Value t203754[] = {q2_87313, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t203753, NM(183), SITE(131414), t203754, uint32_t(4)); }); });
return undefined;
}
// el 125076
Value w14967(const Call& c) { (void)c;     Value x_87962 = c[0]; Value y_87963 = c[1]; Value a2_87964 = c[2]; Value t208955 = c[3]; if (t208955.undef()) t208955 = a2_87964; Value b_87965 = t208955; 
return glue({TX(1643), Value((num(x_87962) - num(a2_87964))), TX(1), y_87963, TX(8823), a2_87964, TX(1), b_87965, TX(2595), Value((2.0 * num(a2_87964))), TX(8824), a2_87964, TX(1), b_87965, TX(2595), Value(((-2.0) * num(a2_87964))), TX(8825)});
}
// shell3 125077
Value w14968(const Call& c) { (void)c;     Value P14_87966 = c[0]; Value d_87967 = c[1]; Value hw_87968 = c[2]; Value h4_87969 = c[3]; Value t208956 = c[4]; if (t208956.undef()) t208956 = Value(object()); const Value t208957 = t208956; needObject(t208957); Value t208958 = get(t208957, NM(216), SITE(133323)); if (t208958.undef()) t208958 = Value(0.16); Value e_87970 = t208958; Value t208959 = get(t208957, NM(84), SITE(133324)); if (t208959.undef()) t208959 = Value(0.5); Value side7_87971 = t208959; Value t208960 = get(t208957, NM(1054), SITE(133325)); if (t208960.undef()) t208960 = Value(0.42); Value lo_87972 = t208960; Value t208961 = get(t208957, NM(13), SITE(133326)); if (t208961.undef()) t208961 = Value(0.28); Value top2_87973 = t208961; 
(void)({ const Value t208962 = P14_87966; ({ const Value t208963[] = {d_87967}; invoke(t208962, NM(181), SITE(133327), t208963, uint32_t(1)); }); });
(void)({ const Value t208964 = P14_87966; ({ const Value t208965[] = {d_87967, Value((-num(hw_87968))), hw_87968, listed({listed({Value(0.0), TX(1766), side7_87971}), listed({e_87970, TX(1766), Value(0.0)}), listed({Value((1.0 - num(e_87970))), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), side7_87971})})}; invoke(t208964, NM(1804), SITE(133328), t208965, uint32_t(4)); }); });
(void)({ const Value t208966 = P14_87966; ({ const Value t208967[] = {d_87967, Value(0.0), Value((num(h4_87969) * num(lo_87972))), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t208966, NM(236), SITE(133329), t208967, uint32_t(4)); }); });
(void)({ const Value t208968 = P14_87966; ({ const Value t208969[] = {d_87967, Value((num(h4_87969) * 0.5)), h4_87969, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), top2_87973})})}; invoke(t208968, NM(236), SITE(133330), t208969, uint32_t(4)); }); });
(void)({ const Value t208970 = P14_87966; ({ const Value t208971[] = {d_87967, Value(0.5), TX(2505), Value(0.5)}; invoke(t208970, NM(183), SITE(133331), t208971, uint32_t(4)); }); });
return undefined;
}
// mir 125090
Value w14971(const Call& c) { (void)c;     Value d_87986 = c[0]; 
return ({ const Value t208986 = d_87986; ({ const Value t208987[] = {regex(TX(4556), "g"), Value(function(w14972, "", 3, {}, 2))}; invoke(t208986, NM(1537), SITE(133339), t208987, uint32_t(2)); }); });
}
// bonnet 125720
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88124 = c[0]; 
Value mid5_88125 = TX(11733); Value wl_88126 = TX(11734); Value wr_88127 = TX(11735);
(void)({ const Value t210131 = P14_88124; ({ const Value t210132[] = {mid5_88125, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210131, NM(236), SITE(133770), t210132, uint32_t(4)); }); });
(void)({ const Value t210133 = P14_88124; ({ const Value t210134[] = {TX(11736), Value(0.4), TX(2505), Value(0.4)}; invoke(t210133, NM(183), SITE(133771), t210134, uint32_t(4)); }); });
for (Walk t210135(listed({wl_88126, wr_88127})); t210135.next();) { Value d_88128 = t210135.now();
{
(void)({ const Value t210136 = P14_88124; ({ const Value t210137[] = {d_88128, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210136, NM(236), SITE(133772), t210137, uint32_t(4)); }); });
(void)({ const Value t210138 = P14_88124; ({ const Value t210139[] = {d_88128, Value(0.4), TX(2505), Value(0.5)}; invoke(t210138, NM(183), SITE(133773), t210139, uint32_t(4)); }); });
}
}
(void)({ const Value t210140 = P14_88124; ({ const Value t210141[] = {TX(11737), Value(0.7), TX(2531), Value(0.9)}; invoke(t210140, NM(183), SITE(133774), t210141, uint32_t(4)); }); });
(void)({ const Value t210142 = P14_88124; ({ const Value t210143[] = {TX(11738), Value(0.7), TX(2531), Value(0.9)}; invoke(t210142, NM(183), SITE(133775), t210143, uint32_t(4)); }); });
(void)({ const Value t210144 = P14_88124; ({ const Value t210145[] = {({ const Value t210146[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3868, undefined, t210146, uint32_t(4)); }), TX(1423)}; invoke(t210144, NM(181), SITE(133776), t210145, uint32_t(2)); }); });
(void)({ const Value t210147 = P14_88124; ({ const Value t210148[] = {({ const Value t210149[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3868, undefined, t210149, uint32_t(4)); }), TX(1423)}; invoke(t210147, NM(181), SITE(133777), t210148, uint32_t(2)); }); });
return undefined;
}
// oil 126832
Value w15039(const Call& c) { (void)c;     Value t_88386 = c[0]; 
return Value(less(({ const Value t212019 = get(t_88386, NM(2481), SITE(134511)); truthy(t212019) ? t212019 : Value(0.0); }), Value(0.7), 0));
}
// function 128901
Value w15116(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88954 = c.fn->held_()[0];   
Value b_88959 = ({ const Value t215669[] = {TX(12834)}; call(G.half2_3782, undefined, t215669, uint32_t(1)); });
(void)({ const Value t215670 = P14_88954; ({ const Value t215671[] = {b_88959}; invoke(t215670, NM(181), SITE(135899), t215671, uint32_t(1)); }); });
(void)({ const Value t215672 = P14_88954; ({ const Value t215673[] = {b_88959, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.12), TX(1766), Value(0.08)}), listed({Value(0.88), TX(1766), Value(0.08)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t215672, NM(1804), SITE(135900), t215673, uint32_t(4)); }); });
(void)({ const Value t215674 = P14_88954; ({ const Value t215675[] = {b_88959, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t215674, NM(236), SITE(135901), t215675, uint32_t(4)); }); });
return undefined;
}
// dash 129342
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89044 = c[0]; 
(void)({ const Value t216548 = P14_89044; ({ const Value t216549[] = {({ const Value t216550[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_3787, undefined, t216550, uint32_t(5)); }), TX(1424)}; invoke(t216548, NM(181), SITE(136199), t216549, uint32_t(2)); }); });
(void)({ const Value t216551 = P14_89044; ({ const Value t216552[] = {({ const Value t216553[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_3787, undefined, t216553, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216551, NM(236), SITE(136200), t216552, uint32_t(4)); }); });
(void)({ const Value t216554 = P14_89044; ({ const Value t216555[] = {({ const Value t216556[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3787, undefined, t216556, uint32_t(4)); }), TX(1424)}; invoke(t216554, NM(181), SITE(136201), t216555, uint32_t(2)); }); });
Value F6_89045 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_89046 = ({ const Value t216557[] = {TX(13004)}; call(G.shut_3784, undefined, t216557, uint32_t(1)); });
(void)({ const Value t216558 = P14_89044; ({ const Value t216559[] = {d_89046, F6_89045}; invoke(t216558, NM(181), SITE(136202), t216559, uint32_t(2)); }); });
(void)({ const Value t216560 = P14_89044; ({ const Value t216561[] = {d_89046, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t216560, NM(236), SITE(136203), t216561, uint32_t(4)); }); });
Value H6_89047 = ({ const Value t216562[] = {TX(13005)}; call(G.shut_3784, undefined, t216562, uint32_t(1)); });
(void)({ const Value t216563 = P14_89044; ({ const Value t216564[] = {H6_89047, F6_89045}; invoke(t216563, NM(181), SITE(136204), t216564, uint32_t(2)); }); });
(void)({ const Value t216565 = P14_89044; ({ const Value t216566[] = {H6_89047, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t216565, NM(236), SITE(136205), t216566, uint32_t(4)); }); });
(void)({ const Value t216567 = P14_89044; ({ const Value t216568[] = {({ const Value t216569[] = {TX(13006)}; call(G.run4_3785, undefined, t216569, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t216567, NM(183), SITE(136206), t216568, uint32_t(4)); }); });
(void)({ const Value t216570 = P14_89044; ({ const Value t216571[] = {({ const Value t216572[] = {TX(13007)}; call(G.shut_3784, undefined, t216572, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216570, NM(181), SITE(136207), t216571, uint32_t(2)); }); });
(void)({ const Value t216573 = P14_89044; ({ const Value t216574[] = {({ const Value t216575[] = {TX(13008)}; call(G.shut_3784, undefined, t216575, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t216573, NM(181), SITE(136208), t216574, uint32_t(2)); }); });
(void)({ const Value t216576 = P14_89044; ({ const Value t216577[] = {({ const Value t216578[] = {TX(13009)}; call(G.run4_3785, undefined, t216578, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216576, NM(183), SITE(136209), t216577, uint32_t(4)); }); });
(void)({ const Value t216579 = P14_89044; ({ const Value t216580[] = {({ const Value t216581[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_3786, undefined, t216581, uint32_t(3)); }), TX(1424)}; invoke(t216579, NM(181), SITE(136210), t216580, uint32_t(2)); }); });
(void)({ const Value t216582 = P14_89044; ({ const Value t216583[] = {({ const Value t216584[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_3786, undefined, t216584, uint32_t(3)); }), TX(1423)}; invoke(t216582, NM(181), SITE(136211), t216583, uint32_t(2)); }); });
(void)({ const Value t216585 = P14_89044; ({ const Value t216586[] = {({ const Value t216587[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_3786, undefined, t216587, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t216585, NM(181), SITE(136212), t216586, uint32_t(2)); }); });
for (Walk t216588(listed({Value(45.0), Value(55.4), Value(65.8)})); t216588.next();) { Value x_89049 = t216588.now();
(void)({ const Value t216589 = P14_89044; ({ const Value t216590[] = {({ const Value t216591[] = {x_89049, Value((-34.0)), Value(5.0)}; call(G.ov2_3786, undefined, t216591, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t216589, NM(181), SITE(136213), t216590, uint32_t(2)); }); });
}
for (Walk t216592(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t216592.next();) { const Value t216593 = listOf(t216592.now()); Value x_89050 = element(t216593, 0.0); Value c2_89051 = element(t216593, 1.0);
{
(void)({ const Value t216594 = P14_89044; ({ const Value t216595[] = {({ const Value t216596[] = {Value((num(x_89050) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_3787, undefined, t216596, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t216594, NM(181), SITE(136214), t216595, uint32_t(2)); }); });
(void)({ const Value t216597 = P14_89044; ({ const Value t216598[] = {({ const Value t216599[] = {x_89050, Value((-43.8)), Value(1.9)}; call(G.ov2_3786, undefined, t216599, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t216597, NM(181), SITE(136215), t216598, uint32_t(2)); }); });
(void)({ const Value t216600 = P14_89044; ({ const Value t216601[] = {glue({TX(1643), Value((num(x_89050) - 2.1)), TX(13010), Value((num(x_89050) - 0.6)), TX(13011)}), Value(0.5), c2_89051, Value(1.0)}; invoke(t216600, NM(183), SITE(136216), t216601, uint32_t(4)); }); });
}
}
(void)({ const Value t216602 = P14_89044; ({ const Value t216603[] = {({ const Value t216604[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_3786, undefined, t216604, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t216602, NM(181), SITE(136217), t216603, uint32_t(2)); }); });
Value G16_89048 = ({ const Value t216605[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_3787, undefined, t216605, uint32_t(5)); });
(void)({ const Value t216606 = P14_89044; ({ const Value t216607[] = {G16_89048, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t216606, NM(181), SITE(136218), t216607, uint32_t(2)); }); });
(void)({ const Value t216608 = P14_89044; ({ const Value t216609[] = {G16_89048, Value(0.5), TX(1424), Value(0.75)}; invoke(t216608, NM(183), SITE(136219), t216609, uint32_t(4)); }); });
for (Walk t216610(listed({Value(78.0), Value(120.0)})); t216610.next();) { Value x_89052 = t216610.now();
for (Walk t216611(listed({Value((-44.6)), Value((-31.4))})); t216611.next();) { Value y_89053 = t216611.now();
(void)({ const Value t216612 = P14_89044; ({ const Value t216613[] = {({ const Value t216614[] = {x_89052, y_89053, Value(0.7)}; call(G.ov2_3786, undefined, t216614, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t216612, NM(181), SITE(136220), t216613, uint32_t(2)); }); });
}
}
for (Walk t216615(listed({Value(66.0), Value(96.0)})); t216615.next();) { Value x_89054 = t216615.now();
{
(void)({ const Value t216616 = P14_89044; ({ const Value t216617[] = {({ const Value t216618[] = {x_89054, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3786, undefined, t216618, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t216616, NM(181), SITE(136221), t216617, uint32_t(2)); }); });
(void)({ const Value t216619 = P14_89044; ({ const Value t216620[] = {({ const Value t216621[] = {x_89054, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_3786, undefined, t216621, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t216619, NM(183), SITE(136222), t216620, uint32_t(4)); }); });
}
}
for (Walk t216622(listed({Value(45.0), Value(54.6), Value(64.2)})); t216622.next();) { Value x_89055 = t216622.now();
{
(void)({ const Value t216623 = P14_89044; ({ const Value t216624[] = {({ const Value t216625[] = {x_89055, Value((-55.0)), Value(4.4)}; call(G.ov2_3786, undefined, t216625, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t216623, NM(181), SITE(136223), t216624, uint32_t(2)); }); });
(void)({ const Value t216626 = P14_89044; ({ const Value t216627[] = {({ const Value t216628[] = {x_89055, Value((-55.0)), Value(4.4)}; call(G.ov2_3786, undefined, t216628, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t216626, NM(183), SITE(136224), t216627, uint32_t(4)); }); });
(void)({ const Value t216629 = P14_89044; ({ const Value t216630[] = {({ const Value t216631[] = {x_89055, Value((-55.0)), Value(3.2)}; call(G.ov2_3786, undefined, t216631, uint32_t(3)); }), TX(1424)}; invoke(t216629, NM(181), SITE(136225), t216630, uint32_t(2)); }); });
for (Walk t216632(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t216632.next();) { Value y_89056 = t216632.now();
(void)({ const Value t216633 = P14_89044; ({ const Value t216634[] = {glue({TX(1643), Value((num(x_89055) - 2.6)), TX(1), y_89056, TX(9242), add(x_89055, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t216633, NM(183), SITE(136226), t216634, uint32_t(4)); }); });
}
}
}
(void)({ const Value t216635 = P14_89044; ({ const Value t216636[] = {({ const Value t216637[] = {TX(13012)}; call(G.shut_3784, undefined, t216637, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t216635, NM(236), SITE(136227), t216636, uint32_t(4)); }); });
(void)({ const Value t216638 = P14_89044; ({ const Value t216639[] = {({ const Value t216640[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_3787, undefined, t216640, uint32_t(5)); }), TX(2531)}; invoke(t216638, NM(181), SITE(136228), t216639, uint32_t(2)); }); });
for (Walk t216641(listed({Value(40.0), Value(43.4), Value(46.8)})); t216641.next();) { Value x_89057 = t216641.now();
(void)({ const Value t216642 = P14_89044; ({ const Value t216643[] = {glue({TX(1643), x_89057, TX(13013)}), Value(1.0), TX(1424), Value(1.0)}; invoke(t216642, NM(183), SITE(136229), t216643, uint32_t(4)); }); });
}
(void)({ const Value t216644 = P14_89044; ({ const Value t216645[] = {TX(13014), Value(1.0), TX(1423), Value(1.0)}; invoke(t216644, NM(183), SITE(136230), t216645, uint32_t(4)); }); });
(void)({ const Value t216646 = P14_89044; ({ const Value t216647[] = {({ const Value t216648[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_3786, undefined, t216648, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t216646, NM(236), SITE(136231), t216647, uint32_t(4)); }); });
(void)({ const Value t216649 = P14_89044; ({ const Value t216650[] = {({ const Value t216651[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_3787, undefined, t216651, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216649, NM(181), SITE(136232), t216650, uint32_t(2)); }); });
{ double k_89058 = 0.0;
for (; (k_89058 < 4.0); (k_89058 = (k_89058 + 1.0))) {
(void)({ const Value t216653 = P14_89044; ({ const Value t216654[] = {({ const Value t216655[] = {Value(((-46.4) + (k_89058 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t216655, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t216653, NM(181), SITE(136233), t216654, uint32_t(2)); }); });
} }
return undefined;
}
// dim10 130422
Value w15176(const Call& c) { (void)c;     Value P14_89337 = c[0]; Value d_89338 = c[1]; Value w_89339 = c[2]; Value a2_89340 = c[3]; 
if (!truthy(get(get(P14_89337, NM(112), SITE(136913)), NM(381), SITE(136914)))) {
(void)({ const Value t218571 = P14_89337; ({ const Value t218572[] = {d_89338, w_89339, TX(1424), a2_89340}; invoke(t218571, NM(1805), SITE(136915), t218572, uint32_t(4)); }); });
}
return undefined;
}
// draw 130843
Value w15238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89672 = c[0]; Value L3_89673 = c[1]; Value X_89674 = c[2]; 
const Value t219322 = listOf(({ const Value t219321[] = {P14_89672, L3_89673, X_89674, made(SHAPE(2086), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3956, undefined, t219321, uint32_t(4)); })); Value x_89675 = element(t219322, 0.0); Value y_89676 = element(t219322, 1.0);
(void)({ const Value t219323[] = {P14_89672, ({ const Value t219324[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_89676) - 3.0)), Value(0.0)}; call(G.two5_3965, undefined, t219324, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3958, undefined, t219323, uint32_t(4)); });
(void)({ const Value t219325 = P14_89672; ({ const Value t219326[] = {glue({TX(2527), ({ const Value t219327[] = {Value((num(L3_89673) * 0.13))}; call(G.N5_3952, undefined, t219327, uint32_t(1)); }), TX(13371), ({ const Value t219328[] = {Value((num(L3_89673) * 0.13))}; call(G.N5_3952, undefined, t219328, uint32_t(1)); }), TX(12498), ({ const Value t219329[] = {Value((num(y_89676) - 4.0))}; call(G.N5_3952, undefined, t219329, uint32_t(1)); }), TX(2530), ({ const Value t219330[] = {Value((num(y_89676) - 4.0))}; call(G.N5_3952, undefined, t219330, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t219325, NM(1805), SITE(137049), t219326, uint32_t(4)); }); });
Value q2_89677 = ({ const Value t219331[] = {Value((num(L3_89673) - 40.0))}; call(X_89674, undefined, t219331, uint32_t(1)); });
(void)({ const Value t219332[] = {P14_89672, Value((num(q2_89677) * 0.52)), Value((num(q2_89677) * 0.9)), Value((num(L3_89673) - 76.0)), Value((num(L3_89673) - 44.0))}; call(G.lid4_3963, undefined, t219332, uint32_t(5)); });
(void)({ x_89675; undefined; });
return undefined;
}
// quad 131068
Value w15272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89812 = c[0]; Value n3_89813 = c[1]; Value col_89814 = c[2]; Value uv_89815 = c[3]; 
if (!truthy(({ const Value t219600 = global(NM(154), SITE(137136)); ({ const Value t219601[] = {element(n3_89813, 0.0)}; invoke(t219600, NM(1467), SITE(137137), t219601, uint32_t(1)); }); }))) {
(void)(n3_89813 = listed({n3_89813, n3_89813, n3_89813, n3_89813}));
}

(void)({ const Value t219602 = self; ({ const Value t219603[] = {f15273(p_89812), f15273(n3_89813), col_89814, f15273(uv_89815)}; invoke(t219602, NM(3247), SITE(137138), t219603, uint32_t(4)); }); });
(void)({ const Value t219604 = self; ({ const Value t219605[] = {f15274(p_89812), f15274(n3_89813), col_89814, f15274(uv_89815)}; invoke(t219604, NM(3247), SITE(137139), t219605, uint32_t(4)); }); });
return undefined;
}
// function 131078
Value w15278(const Call& c) { (void)c;     Value v_89835 = c[0]; 
return Value((num(v_89835) / 2.0));
}
// function 133439
Value w15524(const Call& c) { (void)c;   const Value l_91157 = c.fn->held_()[0]; const Value blow3_91163 = c.fn->held_()[1]; const double green4_91165 = num(c.fn->held_()[2]); const Value L3_91146 = c.fn->held_()[3];  Value c2_91178 = c[0]; Value i_91179 = c[1]; 
return ({ const Value t222962 = l_91157; ({ const Value t222963[] = {listed({add(TX(3343), i_91179), Value(((0.0015 + (0.012 * num(blow3_91163))) * green4_91165)), listed({Value(56.0), Value(9.0), Value(56.0)}), Value(0.3), Value(0.8), Value(0.035), Value((1.0 / 90.0)), ({ const Value t222964 = L3_91146; ({ const Value t222965[] = {c2_91178}; invoke(t222964, NM(267), SITE(140125), t222965, uint32_t(1)); }); }), Value(0.95), Value(1.6), Value(1.0)})}; invoke(t222962, NM(2), SITE(140126), t222963, uint32_t(1)); }); });
}
// function 134547
Value w15625(const Call& c) { (void)c;   const Value v_91668 = c.fn->held_()[0];  Value q2_91684 = c[0]; 
return ({ const Value t224516 = ({ const Value t224514 = ({ const Value t224512 = get(q2_91684, NM(112), SITE(141440)); !truthy(t224512) ? t224512 : Value(less(get(q2_91684, NM(217), SITE(141441)), Value(90.0), 0)); }); !truthy(t224514) ? t224514 : Value(less(({ const Value t224513 = get(get(q2_91684, NM(112), SITE(141442)), NM(114), SITE(141443)); !t224513.none() ? t224513 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t224516) ? t224516 : Value((std::fabs((num(({ const Value t224515 = get(get(q2_91684, NM(112), SITE(141444)), NM(167), SITE(141445)); truthy(t224515) ? t224515 : Value(0.0); })) - num(v_91668))) < (std::fabs(num(v_91668)) * 0.28))); });
}
// ring 134944
Value w15671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92014 = c[0]; Value t225193 = c[1]; if (t225193.undef()) t225193 = Value(0.4); Value w_92015 = t225193; Value t225194 = c[2]; if (t225194.undef()) t225194 = TX(1424); Value col_92016 = t225194; Value t225195 = c[3]; if (t225195.undef()) t225195 = Value(0.8); Value a2_92017 = t225195; Value t225196 = c[4]; if (t225196.undef()) t225196 = Value(0.0); Value o_92018 = t225196; 
(void)({ const Value t225197 = get(self, NM(633), SITE(141994)); ({ const Value t225198[] = {({ const Value t225199 = self; ({ const Value t225200[] = {t_92014, Value(true), o_92018}; invoke(t225199, NM(217), SITE(141995), t225200, uint32_t(3)); }); }), w_92015, col_92016, a2_92017}; invoke(t225197, NM(183), SITE(141996), t225198, uint32_t(4)); }); });
return undefined;
}
// side7 135015
Value w15689(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_92106 = num(c.fn->held_()[0]); const Value base10_92108 = c.fn->held_()[1]; const Value vf_92103 = c.fn->held_()[2];  Value k_92116 = c[0]; Value t225385 = c[1]; if (t225385.undef()) t225385 = Value(0.0); Value o_92117 = t225385; Value t225386 = c[2]; if (t225386.undef()) t225386 = Value(0.0); Value g_92118 = t225386; 
return ({ const Value t225387 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_92106 * 0.25)), Value(0.0)}), listed({Value((H6_92106 * 0.5)), Value(0.0)}), listed({Value((H6_92106 * 0.75)), Value(0.0)}), listed({Value(H6_92106), Value(0.0)}), listed({Value((H6_92106 * 1.35)), Value(0.0)})}); ({ const Value t225388[] = {Value(function(w15690, "", 1, {Value(H6_92106), k_92116, base10_92108, g_92118, vf_92103, o_92117, self}, 2))}; invoke(t225387, NM(16), SITE(142092), t225388, uint32_t(1)); }); });
}
// door 135600
Value w15730(const Call& c) { (void)c;     Value D9_92285 = c[0]; 
(void)({ const Value t226117 = D9_92285; ({ const Value t226118[] = {TX(13541), Value(0.4), TX(1424), Value(0.8)}; invoke(t226117, NM(183), SITE(142474), t226118, uint32_t(4)); }); });
{ double b_92286 = 3.0;
for (; (b_92286 < 60.0); (void)(b_92286 = (b_92286 + 6.0))) {
(void)({ const Value t226120 = D9_92285; ({ const Value t226121[] = {({ const Value t226122 = D9_92285; ({ const Value t226123[] = {Value(b_92286), Value(1.7), Value(0.5)}; invoke(t226122, NM(15), SITE(142475), t226123, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226120, NM(181), SITE(142476), t226121, uint32_t(2)); }); });
} }
(void)({ const Value t226124 = D9_92285; ({ const Value t226125[] = {({ const Value t226126 = D9_92285; ({ const Value t226127[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t226126, NM(82), SITE(142477), t226127, uint32_t(5)); }); }), TX(1424)}; invoke(t226124, NM(181), SITE(142478), t226125, uint32_t(2)); }); });
(void)({ const Value t226128 = D9_92285; ({ const Value t226129[] = {TX(13542), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t226128, NM(183), SITE(142479), t226129, uint32_t(5)); }); });
(void)({ const Value t226130 = D9_92285; ({ const Value t226131[] = {TX(13543), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t226130, NM(47), SITE(142480), t226131, uint32_t(4)); }); });
{ double i_92287 = 0.0;
for (; (i_92287 < 9.0); (i_92287 = (i_92287 + 1.0))) {
(void)({ const Value t226133 = D9_92285; ({ const Value t226134[] = {listed({listed({Value((8.0 + (i_92287 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_92287 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t226133, NM(183), SITE(142481), t226134, uint32_t(4)); }); });
} }
return undefined;
}
// door 135852
Value w15750(const Call& c) { (void)c;     Value D9_92344 = c[0]; 
(void)({ const Value t226469 = D9_92344; ({ const Value t226470[] = {({ const Value t226471 = D9_92344; ({ const Value t226472[] = {Value(0.0), Value(60.0)}; invoke(t226471, NM(1169), SITE(142642), t226472, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.82)}), listed({Value(0.6), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226469, NM(236), SITE(142643), t226470, uint32_t(2)); }); });
Value I2_92345 = TX(13591);
(void)({ const Value t226473 = D9_92344; ({ const Value t226474[] = {I2_92345, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226473, NM(181), SITE(142644), t226474, uint32_t(2)); }); });
(void)({ const Value t226475 = D9_92344; ({ const Value t226476[] = {I2_92345, listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226475, NM(236), SITE(142645), t226476, uint32_t(2)); }); });
(void)({ const Value t226477 = D9_92344; ({ const Value t226478[] = {I2_92345, Value(0.5), TX(1424), Value(0.8)}; invoke(t226477, NM(47), SITE(142646), t226478, uint32_t(4)); }); });
for (Walk t226479(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t226479.next();) { const Value t226480 = listOf(t226479.now()); Value b_92346 = element(t226480, 0.0); Value h4_92347 = element(t226480, 1.0);
(void)({ const Value t226481 = D9_92344; ({ const Value t226482[] = {({ const Value t226483 = D9_92344; ({ const Value t226484[] = {b_92346, h4_92347, Value(0.6)}; invoke(t226483, NM(15), SITE(142647), t226484, uint32_t(3)); }); }), TX(2549)}; invoke(t226481, NM(181), SITE(142648), t226482, uint32_t(2)); }); });
}
(void)({ const Value t226485 = D9_92344; ({ const Value t226486[] = {TX(13592), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t226485, NM(183), SITE(142649), t226486, uint32_t(5)); }); });
(void)({ const Value t226487 = D9_92344; ({ const Value t226488[] = {({ const Value t226489 = D9_92344; ({ const Value t226490[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t226489, NM(82), SITE(142650), t226490, uint32_t(5)); }); }), TX(1424)}; invoke(t226487, NM(181), SITE(142651), t226488, uint32_t(2)); }); });
(void)({ const Value t226491 = D9_92344; ({ const Value t226492[] = {TX(13593), Value(0.9), TX(2549), Value(1.0), Value(2.0)}; invoke(t226491, NM(183), SITE(142652), t226492, uint32_t(5)); }); });
return undefined;
}
// door 136090
Value w15766(const Call& c) { (void)c;     Value D9_92394 = c[0]; 
Value I2_92395 = TX(13627);
(void)({ const Value t226756 = D9_92394; ({ const Value t226757[] = {I2_92395, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226756, NM(181), SITE(142777), t226757, uint32_t(2)); }); });
{ double i_92396 = 0.0;
for (; (i_92396 < 8.0); (i_92396 = (i_92396 + 1.0))) {
(void)({ const Value t226759 = D9_92394; ({ const Value t226760[] = {listed({listed({Value(((-8.0) + (i_92396 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_92396 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t226759, NM(183), SITE(142778), t226760, uint32_t(4)); }); });
} }
(void)({ const Value t226761 = D9_92394; ({ const Value t226762[] = {TX(13628), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t226761, NM(183), SITE(142779), t226762, uint32_t(4)); }); });
(void)({ const Value t226763 = D9_92394; ({ const Value t226764[] = {TX(13629), TX(1424), Value(1.0), Value(1.0)}; invoke(t226763, NM(181), SITE(142780), t226764, uint32_t(4)); }); });
(void)({ const Value t226765 = D9_92394; ({ const Value t226766[] = {TX(13630), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226765, NM(183), SITE(142781), t226766, uint32_t(5)); }); });
return undefined;
}
// turn4 138341
Value w15942(const Call& c) { (void)c;     Value to_93121 = c[0]; Value t228884 = c[1]; if (t228884.undef()) t228884 = Value(0.45); Value d_93122 = t228884; 
return made(SHAPE(2190), {TX(1857), to_93121, d_93122});
}
// billow2 138351
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value ty_93131 = c[0]; Value n3_93132 = c[1]; Value t228887 = c[2]; if (t228887.undef()) t228887 = element(element(G.SM_3470, ty_93131), 0.0); Value col_93133 = t228887; 
Value kind3_93134 = add(Value((num(ty_93131) * 4.0)), n3_93132); Value key7_93135 = add(kind3_93134, col_93133);
if (isIn(key7_93135, G.BILLOWS_4268)) {
return element(G.BILLOWS_4268, key7_93135);
}
if (((G.held3_4269 = (G.held3_4269 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4268 = Value(object()));
(void)(G.held3_4269 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t228888 = null; put(G.BILLOWS_4268, key7_93135, t228888); t228888; });
}
Value c2_93136 = ({ const Value t228889 = global(NM(5), SITE(144240)); ({ const Value t228890[] = {TX(18)}; invoke(t228889, NM(39), SITE(144241), t228890, uint32_t(1)); }); }); Value g_93137 = ({ const Value t228891 = c2_93136; ({ const Value t228892[] = {TX(19)}; invoke(t228891, NM(41), SITE(144242), t228892, uint32_t(1)); }); }); Value h4_93138 = ({ const Value t228893[] = {({ const Value t228894 = col_93133; ({ const Value t228895[] = {Value(1.0)}; invoke(t228894, NM(211), SITE(144244), t228895, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(144243)), undefined, t228893, uint32_t(2)); }); Value rgb10_93139 = listed({Value(double(i32(num(h4_93138)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_93138)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_93138)) & i32(255.0)))});
(void)({ const double t228897 = ({ const double t228896 = 96.0; set(c2_93136, NM(40), Value(t228896), SITE(144245)); t228896; }); set(c2_93136, NM(27), Value(t228897), SITE(144246)); t228897; });
Box* q2_93140 = box(Value(((num(kind3_93134) * 7.13) + 1.0)));

{ double i_93142 = 0.0;
for (; (i_93142 < 9.0); (i_93142 = (i_93142 + 1.0))) {
{
double a2_93143 = ({ double t228899 = (i_93142 * 2.4); (t228899 + f15949(q2_93140)); }); double d_93144 = (truthy(i_93142) ? (12.0 + (13.0 * f15949(q2_93140))) : 0.0); double X_93145 = (48.0 + (std::cos(a2_93143) * d_93144)); double Y_93146 = (48.0 + (std::sin(a2_93143) * d_93144)); double R3_93147 = (truthy(i_93142) ? (13.0 + (9.0 * f15949(q2_93140))) : 27.0); double up6_93148 = (1.0 + (0.14 * (f15949(q2_93140) - 0.5))); Value G16_93149 = ({ const Value t228900 = g_93137; ({ const Value t228901[] = {Value(X_93145), Value(Y_93146), Value(0.0), Value(X_93145), Value(Y_93146), Value(R3_93147)}; invoke(t228900, NM(42), SITE(144247), t228901, uint32_t(6)); }); }); Value t_93150 = ({ const Value t228904 = ({ const Value t228902 = rgb10_93139; ({ const Value t228903[] = {Value(function(w15950, "", 1, {Value(up6_93148)}, 2))}; invoke(t228902, NM(16), SITE(144248), t228903, uint32_t(1)); }); }); invoke(t228904, NM(17), SITE(144249), nullptr, uint32_t(0)); });
for (Walk t228905(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t228905.next();) { const Value t228906 = listOf(t228905.now()); Value p_93152 = element(t228906, 0.0); Value o_93153 = element(t228906, 1.0);
(void)({ const Value t228907 = G16_93149; ({ const Value t228908[] = {p_93152, glue({TX(85), t_93150, TX(1), o_93153, TX(21)})}; invoke(t228907, NM(43), SITE(144250), t228908, uint32_t(2)); }); });
}
(void)({ const Value t228909 = G16_93149; set(g_93137, NM(25), t228909, SITE(144251)); t228909; });
(void)({ const Value t228910 = g_93137; ({ const Value t228911[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t228910, NM(44), SITE(144252), t228911, uint32_t(4)); }); });
}
} }
return ({ const Value t228912 = c2_93136; put(G.BILLOWS_4268, key7_93135, t228912); t228912; });
}
// mix14 140218
Value w16068(const Call& c) { (void)c;     Value a2_94038 = c[0]; Value b_94039 = c[1]; Value f3_94040 = c[2]; 
return add(a2_94038, Value(((num(b_94039) - num(a2_94038)) * num(f3_94040))));
}
// function 141916
Value w16206(const Call& c) { (void)c;     Value c2_94921 = c[0]; 
return Value(equal(get(get(c2_94921, NM(1169), SITE(149277)), NM(3537), SITE(149278)), Value(5.0)));
}
// function 141916
Value w16210(const Call& c) { (void)c;     Value c2_94925 = c[0]; 
return Value(equal(get(get(c2_94925, NM(1169), SITE(149285)), NM(3537), SITE(149286)), Value(12.0)));
}
// function 143380
Value w16379(const Call& c) { (void)c;   const Value young_95354 = c.fn->held_()[0];  Value o_95366 = c[0]; 
return ({ const Value t236180[] = {element(o_95366, 0.0)}; call(young_95354, undefined, t236180, uint32_t(1)); });
}
// function 143435
Value w16386(const Call& c) { (void)c;     Value r_95385 = c[0]; 
return ({ const Value t236252 = r_95385; invoke(t236252, NM(1216), SITE(151080), nullptr, uint32_t(0)); });
}
// function 143792
Value w16487(const Call& c) { (void)c;     Value e_95568 = c[0]; 
return Value((({ Value t237179 = ({ const Value t237175 = e_95568; ({ const Value t237176[] = {TX(199)}; invoke(t237175, NM(53), SITE(151747), t237176, uint32_t(1)); }); }); (num(t237179) * num(({ const Value t237177 = e_95568; ({ const Value t237178[] = {Value((-1.0)), Value(4.0)}; invoke(t237177, NM(377), SITE(151748), t237178, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143793
Value w16488(const Call& c) { (void)c;     Value e_95569 = c[0]; 
return Value((({ double t237187 = ({ Value t237184 = ({ const Value t237180 = e_95569; ({ const Value t237181[] = {TX(199)}; invoke(t237180, NM(53), SITE(151749), t237181, uint32_t(1)); }); }); (num(t237184) * num(({ const Value t237182 = e_95569; ({ const Value t237183[] = {Value((-1.0)), Value(4.0)}; invoke(t237182, NM(377), SITE(151750), t237183, uint32_t(2)); }); }))); }); (t237187 * num(({ const Value t237185 = e_95569; ({ const Value t237186[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t237185, NM(395), SITE(151751), t237186, uint32_t(3)); }); }))); }) * 0.7));
}
// function 143811
Value w16505(const Call& c) { Globals& G = *now_; (void)c;     Value e_95586 = c[0]; 
return Value((({ Value t237291 = ({ Value t237288 = ({ const Value t237286[] = {e_95586, TX(14023), TX(7993)}; call(G.at12_4391, undefined, t237286, uint32_t(3)); }); add(t237288, Value((0.4 * num(({ const Value t237287[] = {e_95586, TX(7989), TX(14030), TX(14024)}; call(G.at12_4391, undefined, t237287, uint32_t(4)); }))))); }); (num(t237291) * num(({ Value t237290 = ({ double t237289 = (0.6 * num(get(e_95586, NM(263), SITE(151795)))); add(Value(t237289), get(e_95586, NM(3664), SITE(151796))); }); add(t237290, Value((0.5 * num(get(e_95586, NM(326), SITE(151797)))))); }))); }) * 0.7));
}
// function 143823
Value w16515(const Call& c) { Globals& G = *now_; (void)c;     Value e_95596 = c[0]; 
return Value((({ Value t237344 = ({ const Value t237341[] = {e_95596, TX(14032), TX(1903), TX(14033), TX(14034), TX(8205)}; call(G.at12_4391, undefined, t237341, uint32_t(6)); }); (num(t237344) * num(({ Value t237343 = ({ double t237342 = (0.7 * num(get(e_95596, NM(263), SITE(151827)))); add(Value(t237342), get(e_95596, NM(3664), SITE(151828))); }); add(t237343, Value((0.5 * num(get(e_95596, NM(326), SITE(151829)))))); }))); }) * 0.9));
}
// function 143825
Value w16517(const Call& c) { (void)c;     Value e_95598 = c[0]; 
return Value((({ Value t237358 = ({ const Value t237354 = e_95598; ({ const Value t237355[] = {TX(3334), TX(8154), TX(182)}; invoke(t237354, NM(53), SITE(151836), t237355, uint32_t(3)); }); }); (num(t237358) * num(({ const Value t237356 = e_95598; ({ const Value t237357[] = {Value((-3.0)), Value(2.0)}; invoke(t237356, NM(377), SITE(151837), t237357, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143886
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value e_95655 = c[0]; 
return Value(({ double t237829 = ({ Value t237828 = (equal(get(e_95655, NM(78), SITE(152038)), TX(53)) ? ({ const Value t237820[] = {e_95655, TX(14026), TX(7993), TX(14030)}; call(G.at12_4391, undefined, t237820, uint32_t(4)); }) : (equal(get(e_95655, NM(78), SITE(152037)), TX(653)) ? Value(({ Value t237825 = ({ const Value t237821 = e_95655; ({ const Value t237822[] = {TX(3334)}; invoke(t237821, NM(53), SITE(152035), t237822, uint32_t(1)); }); }); (num(t237825) * num(({ const Value t237823 = e_95655; ({ const Value t237824[] = {Value(100.0), Value(300.0)}; invoke(t237823, NM(395), SITE(152036), t237824, uint32_t(2)); }); }))); })) : ({ const Value t237826[] = {e_95655, TX(1909), TX(8428), TX(6714)}; call(G.at12_4391, undefined, t237826, uint32_t(4)); }))); (num(t237828) * num(({ const Value t237827[] = {e_95655, Value(7.0), Value(17.5)}; call(G.hours_4392, undefined, t237827, uint32_t(3)); }))); }); (t237829 * (equal(get(e_95655, NM(1901), SITE(152039)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 143956
Value w16633(const Call& c) { (void)c;     Value e_95717 = c[0]; 
return Value(1.0);
}
// function 144064
Value w16691(const Call& c) { (void)c;     Value e_95780 = c[0]; 
return Value((({ Value t238484 = ({ Value t238481 = ({ Value t238480 = get(e_95780, NM(3664), SITE(152364)); add(t238480, Value((0.5 * num(get(e_95780, NM(3663), SITE(152365)))))); }); add(t238481, Value((0.3 * num(get(e_95780, NM(326), SITE(152366)))))); }); (num(t238484) * num(({ const Value t238482 = e_95780; ({ const Value t238483[] = {Value(125.0), Value(250.0)}; invoke(t238482, NM(395), SITE(152367), t238483, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144147
Value w16775(const Call& c) { (void)c;     Value e_95864 = c[0]; 
return ({ const Value t239053 = e_95864; ({ const Value t239054[] = {TX(199)}; invoke(t239053, NM(53), SITE(152687), t239054, uint32_t(1)); }); });
}
// cue 145305
Value w16925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96394 = c[0]; Value wait_96395 = c[1]; Value dB_96396 = c[2]; Value t241118 = c[3]; if (t241118.undef()) t241118 = Value(object()); const Value t241119 = t241118; needObject(t241119); Value t241120 = get(t241119, NM(741), SITE(154592)); if (t241120.undef()) t241120 = Value(0.0); Value pan3_96397 = t241120; Value t241121 = get(t241119, NM(337), SITE(154593)); if (t241121.undef()) t241121 = Value(0.0); Value far7_96398 = t241121; Value t241122 = get(t241119, NM(1590), SITE(154594)); if (t241122.undef()) t241122 = null; Value rate_96399 = t241122; Value t241123 = get(t241119, NM(2093), SITE(154595)); if (t241123.undef()) t241123 = TX(2); Value group6_96400 = t241123; Value t241124 = get(t241119, NM(3609), SITE(154596)); if (t241124.undef()) t241124 = Value(1.0); Value pri_96401 = t241124; Value t241125 = get(t241119, NM(217), SITE(154597)); if (t241125.undef()) t241125 = Value(0.0); Value d_96402 = t241125; Value t241126 = get(t241119, NM(438), SITE(154598)); if (t241126.undef()) t241126 = Value(0.0); Value bend3_96403 = t241126; Value t241127 = get(t241119, NM(2332), SITE(154599)); if (t241127.undef()) t241127 = Value(false); Value radio3_96404 = t241127; 
if ((!truthy(element(get(self, NM(3577), SITE(154600)), k_96394)) || less(get(self, NM(119), SITE(154601)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t241128 = get(self, NM(445), SITE(154602)); ({ const Value t241129[] = {made(SHAPE(2336), {k_96394, add(get(self, NM(122), SITE(154603)), wait_96395), dB_96396, ({ const Value t241130[] = {pan3_96397, Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t241130, uint32_t(3)); }), far7_96398, ({ const Value t241132 = rate_96399; !t241132.none() ? t241132 : Value((0.985 + (0.03 * num(({ const Value t241131 = self; invoke(t241131, NM(1269), SITE(154604), nullptr, uint32_t(0)); }))))); }), group6_96400, pri_96401, d_96402, bend3_96403, radio3_96404})}; invoke(t241128, NM(2), SITE(154605), t241129, uint32_t(1)); }); });
if (truthy(({ const Value t241134 = ({ const Value t241133 = self; invoke(t241133, NM(3629), SITE(154606), nullptr, uint32_t(0)); }); !truthy(t241134) ? t241134 : Value(equal(get(get(get(self, NM(182), SITE(154607)), NM(1992), SITE(154608)), NM(520), SITE(154609)), TX(13999))); }))) {
(void)({ const Value t241135 = self; ({ const Value t241136[] = {k_96394}; invoke(t241135, NM(1208), SITE(154610), t241136, uint32_t(1)); }); });
}
return undefined;
}
// eddies 145528
Value w16951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96472 = c[0]; Value seed2_96473 = c[1]; Value t241419 = c[2]; if (t241419.undef()) t241419 = Value(0.0); Value h4_96474 = t241419; 
Value t_96475 = get(self, NM(122), SITE(154943)); double n3_96476 = ({ double t241424 = ({ double t241422 = (std::sin(({ double t241420 = (num(t_96475) * 1.27); (t241420 + (num(seed2_96473) * 5.0)); })) * 0.4); (t241422 + (std::sin(({ double t241421 = (num(t_96475) * 3.1); (t241421 + (num(seed2_96473) * 11.0)); })) * 0.3)); }); (t241424 + (std::sin(({ double t241423 = (num(t_96475) * 0.43); (t241423 + (num(seed2_96473) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t241429 = Jmin(1.0, (num(d_96472) / 800.0)); (t241429 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t241428 = ({ Value t241426; t241426 = ({ const Value t241427 = get(get(self, NM(3711), SITE(154944)), NM(216), SITE(154945)); if (t241427.none()) goto L241425; get(t241427, NM(273), SITE(154946)); }); L241425: t241426; }); !t241428.none() ? t241428 : Value(3.0); })))))); }) * ((0.9 * n3_96476) - 0.35))));
}
// function 145698
Value w16962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96568 = c[0]; 
return Value(({ Value t241751 = get(element(get(self, NM(3707), SITE(155250)), q2_96568), NM(78), SITE(155251)); equal(t241751, get(self, NM(78), SITE(155252))); }));
}
// F6 146100
Value f17006(Value type_96751, Value f3_96752, double q2_96753, double dB_96754, Value c2_96741) { if (missing(q2_96753)) q2_96753 = 0.7; if (missing(dB_96754)) dB_96754 = 0.0; 
Value b_96755 = ({ const Value t242312 = c2_96741; invoke(t242312, NM(3644), SITE(155768), nullptr, uint32_t(0)); });
(void)({ const Value t242313 = type_96751; set(b_96755, NM(89), t242313, SITE(155769)); t242313; });
(void)({ const Value t242314 = f3_96752; set(get(b_96755, NM(3645), SITE(155770)), NM(495), t242314, SITE(155771)); t242314; });
(void)({ const double t242315 = q2_96753; set(get(b_96755, NM(1154), SITE(155772)), NM(495), Value(t242315), SITE(155773)); t242315; });
(void)({ const double t242316 = dB_96754; set(get(b_96755, NM(627), SITE(155774)), NM(495), Value(t242316), SITE(155775)); t242316; });
return b_96755;
}
// function 146363
Value w17057(const Call& c) { (void)c;     Value a2_96902 = c[0]; Value b_96903 = c[1]; 
return Value(({ Value t242736 = element(b_96903, 1.0); (num(t242736) - num(element(a2_96902, 1.0))); }));
}
// function 146451
Value w17083(const Call& c) { (void)c;   const Value car3_96959 = c.fn->held_()[0]; const Value N8_96960 = c.fn->held_()[1];  Value q2_96972 = c[0]; 
return ({ const Value t242959 = car3_96959; ({ const Value t242960[] = {Value(function(w17084, "", 1, {N8_96960, q2_96972}, 2))}; invoke(t242959, NM(304), SITE(156251), t242960, uint32_t(1)); }); });
}
// dirt 147911
Value w17209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_97588 = ({ Value t244939 = G.SITES_3322; element(t244939, ({ const Value t244938 = get(self, NM(3775), SITE(157919)); truthy(t244938) ? t244938 : ({ Value t244937 = G.LANDS2_3323; element(t244937, ({ const Value t244936 = get(get(self, NM(3519), SITE(157920)), NM(49), SITE(157921)); !t244936.none() ? t244936 : ({ Value t244933; t244933 = ({ const Value t244935 = ({ const Value t244934 = get(get(self, NM(3519), SITE(157922)), NM(119), SITE(157923)); if (t244934.none()) goto L244932; get(t244934, NM(78), SITE(157924)); }); if (t244935.none()) goto L244932; get(t244935, NM(49), SITE(157925)); }); L244932: t244933; }); })); }); })); });
return (truthy(({ Value t244945; t244945 = ({ const Value t244946 = S37_97588; if (t244946.none()) goto L244944; get(t244946, NM(66), SITE(157929)); }); L244944: t244945; })) ? ({ const Value t244942 = ({ const Value t244940[] = {({ const Value t244941[] = {get(S37_97588, NM(291), SITE(157926)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_97588, NM(483), SITE(157927)), TX(2410)) ? 0.72 : 0.26))}; call(G.mixc2_1629, undefined, t244941, uint32_t(3)); })}; call(G.css2_1628, undefined, t244940, uint32_t(1)); }); ({ const Value t244943[] = {regex(TX(14208), ""), Value(function(w17210, "", 4, {}, 2))}; invoke(t244942, NM(1537), SITE(157928), t244943, uint32_t(2)); }); }) : null);
}
// dry 147972
Value w17226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97624 = get(self, NM(120), SITE(158001));
return ({ const Value t245035 = ({ const Value t245034 = get(self, NM(1161), SITE(158002)); truthy(t245034) ? t245034 : Value(!truthy(h4_97624)); }); truthy(t245035) ? t245035 : Value(!((((((less(get(h4_97624, NM(103), SITE(158003)), Value(0.02), 1) || less(get(h4_97624, NM(488), SITE(158004)), Value(0.13), 1)) || less(get(h4_97624, NM(2906), SITE(158005)), Value(0.02), 1)) || less(get(h4_97624, NM(2879), SITE(158006)), Value(0.02), 1)) || less(get(h4_97624, NM(1255), SITE(158007)), Value(0.02), 1)) || less(get(h4_97624, NM(1181), SITE(158008)), Value(0.1), 1)) || less(get(h4_97624, NM(273), SITE(158009)), Value((-4.0)), 0))); });
}
// function 148186
Value w17254(const Call& c) { (void)c;   const Value c2_97747 = c.fn->held_()[0]; const Value X_97756 = c.fn->held_()[1]; const Value y_97744 = c.fn->held_()[2]; const double m3_97755 = num(c.fn->held_()[3]); const Value box10_97748 = c.fn->held_()[4]; const Value s2_97752 = c.fn->held_()[5];  const Value t245528 = listOf(c[0]); Value a2_97833 = element(t245528, 0.0); Value h4_97834 = element(t245528, 1.0); Value i_97835 = c[1]; 
return (truthy(i_97835) ? ({ const Value t245529 = c2_97747; ({ const Value t245530[] = {f17244(a2_97833, box10_97748, s2_97752, m3_97755), Value((num(y_97744) - (num(h4_97834) * m3_97755)))}; invoke(t245529, NM(165), SITE(158436), t245530, uint32_t(2)); }); }) : ({ const Value t245531 = c2_97747; ({ const Value t245532[] = {f17244(a2_97833, box10_97748, s2_97752, m3_97755), Value((num(y_97744) - (num(h4_97834) * m3_97755)))}; invoke(t245531, NM(166), SITE(158437), t245532, uint32_t(2)); }); }));
}
// sc 148264
double f17263(Value d_97905, Value m3_97867) { Globals& G = *now_; 
return ({ double t245744 = (num(m3_97867) * G.Z02_4488); (t245744 / num(add(Value(G.Z02_4488), d_97905))); });
}
Value w17263(const Call& c) { (void)c; const Value m3_97867 = c.fn->held_()[0]; return Value(f17263(c[0], m3_97867)); }
// function 148730
Value w17331(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98242 = c.fn->held_()[0];  Value q2_98276 = c[0]; 
return Value(({ double t246480 = std::fabs((num(s2_98242) - num(get(q2_98276, NM(77), SITE(159306))))); less(Value(t246480), add(get(G.STOP_674, NM(100), SITE(159307)), Value(5.0)), 2); }));
}
// step 149212
Value w17357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246929 = c[0]; needObject(t246929); Value world_98423 = get(t246929, NM(119), SITE(159727)); Value here3_98424 = get(t246929, NM(120), SITE(159728)); Value pos_98425 = get(t246929, NM(1755), SITE(159729)); Value v_98426 = get(t246929, NM(167), SITE(159730)); Value t246930 = get(t246929, NM(359), SITE(159731)); if (t246930.undef()) t246930 = Value(1.3); Value front6_98427 = t246930; Value t246931 = get(t246929, NM(2413), SITE(159732)); if (t246931.undef()) t246931 = Value(0.016); Value dt_98428 = t246931; Value T4_98429 = get(t246929, NM(586), SITE(159733)); Value t246932 = get(t246929, NM(332), SITE(159734)); if (t246932.undef()) t246932 = Value(0.0); Value white2_98430 = t246932; Value t246933 = get(t246929, NM(488), SITE(159735)); if (t246933.undef()) t246933 = Value(0.0); Value wet7_98431 = t246933; Value t246934 = get(t246929, NM(854), SITE(159736)); if (t246934.undef()) t246934 = Value(false); Value off3_98432 = t246934; Value t246935 = get(t246929, NM(79), SITE(159737)); if (t246935.undef()) t246935 = null; Value exit_98433 = t246935; Value send2_98434 = c[1]; 
if ((Jmod(num(get(self, NM(115), SITE(159738))), 240.0) == 239.0)) {
(void)({ const Value t246936 = Value(object()); set(self, NM(2039), t246936, SITE(159739)); t246936; });
}
Value say5_98435 = Value(function(w17358, "say5", 2, {send2_98434, self}, 2)); Value made4_98436 = get(here3_98424, NM(66), SITE(159740)); bool slabs2_98437 = (equal(made4_98436, TX(32)) && ({ Value t246937 = get(here3_98424, NM(484), SITE(159741)); !equal(t246937, ({ 0.0; undefined; })); })); Value away3_98438 = ({ const Value t246938 = off3_98432; truthy(t246938) ? t246938 : Value((less(get(T4_98429, NM(924), SITE(159742)), Value((-0.6)), 0) && (std::fabs(num(v_98426)) < 3.0))); });
(void)({ const Value t246939[] = {Value(110.0), (slabs2_98437 ? Value(1.0) : ({ const Value t246940 = element(G.GROUND_4518, made4_98436); !t246940.none() ? t246940 : Value(0.0); }))}; call(say5_98435, undefined, t246939, uint32_t(2)); });
Value at14_98439 = add(pos_98425, front6_98427); bool calm2_98440 = (((((!slabs2_98437 && !truthy(away3_98438)) && less(white2_98430, Value(0.4), 0)) && !equal(made4_98436, TX(28))) && !equal(made4_98436, TX(194))) && (std::fabs(num(v_98426)) > 2.0));
if (((({ Value t246941 = get(self, NM(187), SITE(159743)); !equal(t246941, ({ 0.0; undefined; })); }) && less(at14_98439, get(self, NM(187), SITE(159744)), 3)) && !truthy(get(self, NM(858), SITE(159745))))) {
(void)({ const bool t246943 = ({ const bool t246942 = true; set(self, NM(293), Value(t246942), SITE(159746)); t246942; }); set(self, NM(858), Value(t246943), SITE(159747)); t246943; });
}
if ((({ Value t246944 = get(self, NM(187), SITE(159748)); !equal(t246944, ({ 0.0; undefined; })); }) && ((less(at14_98439, add(get(self, NM(187), SITE(159749)), Value(14.0)), 1) || less(at14_98439, Value((num(get(self, NM(187), SITE(159750))) - 60.0)), 0)) || !calm2_98440))) {
(void)({ const Value t246945 = ({ 0.0; undefined; }); set(self, NM(187), t246945, SITE(159751)); t246945; });
}
if ((((calm2_98440 && ({ Value t246946 = get(self, NM(187), SITE(159752)); equal(t246946, ({ 0.0; undefined; })); })) && less(v_98426, Value(0.0), 1)) && !less(get(self, NM(458), SITE(159753)), Value(0.0), 1))) {
{
Value e_98450 = element(({ const Value t246948 = ({ const Value t246947[] = {world_98423}; call(G.ageOf_1365, undefined, t246947, uint32_t(1)); }); ({ const Value t246949[] = {add(at14_98439, Value(1.0)), ({ Value t246950 = add(at14_98439, Value(4.0)); add(t246950, Value((num(v_98426) * 0.2))); })}; invoke(t246948, NM(3027), SITE(159754), t246949, uint32_t(2)); }); }), 0.0);
if (!equal(e_98450, ({ 0.0; undefined; }))) {
{
(void)({ const Value t246951 = e_98450; set(self, NM(187), t246951, SITE(159755)); t246951; });
(void)({ const bool t246952 = false; set(self, NM(858), Value(t246952), SITE(159756)); t246952; });
(void)({ const double t246953 = 9.0; set(self, NM(458), Value(t246953), SITE(159757)); t246953; });
(void)({ const Value t246954[] = {Value(111.0), Value(40.0)}; call(say5_98435, undefined, t246954, uint32_t(2)); });
(void)({ const Value t246955[] = {Value(112.0), Value((num(e_98450) - num(at14_98439)))}; call(send2_98434, undefined, t246955, uint32_t(2)); });
}
}
}
}
(void)({ const double t246957 = Jmax(0.0, (num(({ const Value t246956 = get(self, NM(458), SITE(159758)); truthy(t246956) ? t246956 : Value(0.0); })) - num(dt_98428))); set(self, NM(458), Value(t246957), SITE(159759)); t246957; });
(void)({ const Value t246958[] = {Value(111.0), Value((slabs2_98437 ? G.JOINT2_4521 : (({ Value t246959 = get(self, NM(187), SITE(159760)); !equal(t246959, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say5_98435, undefined, t246958, uint32_t(2)); });
if ((slabs2_98437 && (({ Value t246960 = get(self, NM(484), SITE(159761)); !equal(t246960, get(here3_98424, NM(484), SITE(159762))); }) || (Jmod(num(get(self, NM(115), SITE(159763))), 90.0) == 0.0)))) {
{
double x_98451 = ({ Value t246961 = add(pos_98425, front6_98427); (num(t246961) - num(get(here3_98424, NM(484), SITE(159764)))); });
(void)({ const Value t246962[] = {Value(112.0), Value(({ double t246965 = G.JOINT2_4521; (t246965 - ({ double t246964 = ({ double t246963 = Jmod(x_98451, G.JOINT2_4521); (t246963 + G.JOINT2_4521); }); Jmod(t246964, G.JOINT2_4521); })); }))}; call(send2_98434, undefined, t246962, uint32_t(2)); });
}
}
{
Value j_98452 = (slabs2_98437 ? Value(std::floor(({ double t246967 = ({ Value t246966 = add(pos_98425, front6_98427); (num(t246966) - num(get(here3_98424, NM(484), SITE(159765)))); }); (t246967 / G.JOINT2_4521); }))) : ({ 0.0; undefined; }));
if (((!equal(j_98452, ({ 0.0; undefined; })) && ({ Value t246968 = get(self, NM(1110), SITE(159766)); !equal(t246968, ({ 0.0; undefined; })); })) && !equal(j_98452, get(self, NM(1110), SITE(159767))))) {
(void)({ const bool t246969 = true; set(self, NM(293), Value(t246969), SITE(159768)); t246969; });
}
(void)({ const Value t246970 = j_98452; set(self, NM(1110), t246970, SITE(159769)); t246970; });
}
(void)({ const Value t246971 = (slabs2_98437 ? get(here3_98424, NM(484), SITE(159770)) : ({ 0.0; undefined; })); set(self, NM(484), t246971, SITE(159771)); t246971; });
({ const Value t246972 = self; const Value t246974 = get(t246972, NM(115), SITE(159772)); const double t246975 = (num(t246974) + 1.0); set(t246972, NM(115), Value(t246975), SITE(159773)); t246975; });
Value wide4_98441 = (truthy(({ const Value t246976 = away3_98438; !truthy(t246976) ? t246976 : exit_98433; })) ? get(exit_98433, NM(1288), SITE(159774)) : Value(0.0)); Value out10_98442 = (less(wide4_98441, Value(0.0), 1) ? wide4_98441 : (truthy(({ const Value t246983 = ({ const Value t246982 = away3_98438; truthy(t246982) ? t246982 : get(here3_98424, NM(485), SITE(159777)); }); truthy(t246983) ? t246983 : get(here3_98424, NM(453), SITE(159778)); })) ? Value(0.0) : ({ const Value t246977[] = {Value((num(({ const Value t246981 = ({ Value t246979; t246979 = ({ const Value t246980 = get(T4_98429, NM(833), SITE(159775)); if (t246980.none()) goto L246978; get(t246980, NM(1291), SITE(159776)); }); L246978: t246979; }); truthy(t246981) ? t246981 : Value(0.0); })) / 0.9))}; call(G.clamp25_4520, undefined, t246977, uint32_t(1)); }))); Value kind3_98443 = (less(out10_98442, Value(0.0), 1) ? ({ const Value t246984[] = {world_98423, pos_98425, made(SHAPE(1573), {white2_98430, wet7_98431})}; call(G.verge2_6164, undefined, t246984, uint32_t(3)); }) : get(self, NM(56), SITE(159779)));
if (less(out10_98442, Value(0.0), 1)) {
{
(void)({ const Value t246985 = kind3_98443; set(self, NM(56), t246985, SITE(159780)); t246985; });
(void)({ const Value t246986[] = {Value(113.0), ({ const Value t246987 = element(G.BESIDE3_4519, kind3_98443); !t246987.none() ? t246987 : Value(4.0); })}; call(say5_98435, undefined, t246986, uint32_t(2)); });
}
}
(void)({ const Value t246988[] = {Value(114.0), Value((Jround((num(out10_98442) * 20.0)) / 20.0))}; call(say5_98435, undefined, t246988, uint32_t(2)); });
Value across2_98444 = (truthy(({ const Value t246990 = exit_98433; !truthy(t246990) ? t246990 : Value((std::fabs(num(get(exit_98433, NM(606), SITE(159783)))) > 0.5)); })) ? get(exit_98433, NM(606), SITE(159781)) : (truthy(away3_98438) ? Value(0.0) : ({ const Value t246989 = get(T4_98429, NM(2755), SITE(159782)); truthy(t246989) ? t246989 : Value(0.0); }))); double a2_98445 = ((std::fabs(num(v_98426)) < 8.0) ? 0.0 : std::fabs(num(across2_98444)));
(void)({ const Value t246991[] = {Value(115.0), Value(((a2_98445 < 2.0) ? 0.0 : (Jround((a2_98445 * 4.0)) / 4.0)))}; call(say5_98435, undefined, t246991, uint32_t(2)); });
{
Value to_98453 = ({ const Value t246992[] = {Value((num((truthy(({ const Value t246994 = exit_98433; !truthy(t246994) ? t246994 : Value((std::fabs(num(get(exit_98433, NM(606), SITE(159786)))) > 0.5)); })) ? get(exit_98433, NM(606), SITE(159784)) : Value((truthy(away3_98438) ? 0.0 : (-num(({ const Value t246993 = get(T4_98429, NM(2755), SITE(159785)); truthy(t246993) ? t246993 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp25_4520, undefined, t246992, uint32_t(3)); });
{ double q2_98454 = Jmin(0.1, num(dt_98428));
for (; (q2_98454 > 0.0); (void)(q2_98454 = (q2_98454 - 0.008))) {
{
double h4_98455 = Jmin(0.008, q2_98454);
(void)({ const Value t246996 = self; const Value t246998 = get(t246996, NM(3795), SITE(159787)); const Value t246999 = add(t246998, Value((({ double t247000 = (110.0 * (num(to_98453) - num(get(self, NM(639), SITE(159788))))); (t247000 - (9.0 * num(get(self, NM(3795), SITE(159789))))); }) * h4_98455))); set(t246996, NM(3795), t246999, SITE(159790)); t246999; });
(void)({ const Value t247001 = self; const Value t247003 = get(t247001, NM(639), SITE(159791)); const Value t247004 = add(t247003, Value((num(get(self, NM(3795), SITE(159792))) * h4_98455))); set(t247001, NM(639), t247004, SITE(159793)); t247004; });
}
} }
}
(void)({ const Value t247007 = ({ const Value t247005[] = {Value(({ double t247006 = (num(out10_98442) * ((equal(kind3_98443, TX(1746)) || equal(kind3_98443, TX(1744))) ? 0.6 : 1.0)); (t247006 + ((equal(made4_98436, TX(28)) || equal(made4_98436, TX(194))) ? 0.3 : 0.0)); }))}; call(G.clamp25_4520, undefined, t247005, uint32_t(1)); }); set(self, NM(2217), t247007, SITE(159794)); t247007; });
return self;
}
// cut 149619
Value w17404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(924), SITE(160314)))) {
(void)({ const Value t247397 = get(self, NM(873), SITE(160315)); ({ const Value t247398[] = {get(self, NM(924), SITE(160316))}; invoke(t247397, NM(75), SITE(160317), t247398, uint32_t(1)); }); });
}
return undefined;
}
// draw 150436
Value w17490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98933 = c[0]; 
Value c2_98934 = get(self, NM(128), SITE(161933)); Value x_98935 = get(self, NM(7), SITE(161934)); Value w_98936 = get(c2_98934, NM(3515), SITE(161935)); Value h4_98937 = get(c2_98934, NM(3561), SITE(161936)); double d_98938 = Jmin(3.0, num(({ const Value t248754 = global(NM(1112), SITE(161937)); truthy(t248754) ? t248754 : Value(1.0); })));
if ((!truthy(w_98936) || !truthy(h4_98937))) {
return undefined;
}
double W8_98939 = Jround((num(w_98936) * d_98938)); double H6_98940 = Jround((num(h4_98937) * d_98938));
if ((!equal(get(c2_98934, NM(27), SITE(161938)), Value(W8_98939)) || !equal(get(c2_98934, NM(40), SITE(161939)), Value(H6_98940)))) {
{
(void)({ const double t248755 = W8_98939; set(c2_98934, NM(27), Value(t248755), SITE(161940)); t248755; });
(void)({ const double t248756 = H6_98940; set(c2_98934, NM(40), Value(t248756), SITE(161941)); t248756; });
}
}
Value m3_98941 = f4802(t_98933); double S37_98942 = ({ double t248757 = (num(w_98936) / 128.0); Jmin(t248757, (num(h4_98937) / 172.0)); });
(void)({ const Value t248758 = x_98935; ({ const Value t248759[] = {Value(d_98938), Value(0.0), Value(0.0), Value(d_98938), Value(0.0), Value(0.0)}; invoke(t248758, NM(1039), SITE(161942), t248759, uint32_t(6)); }); });
(void)({ const Value t248760 = x_98935; ({ const Value t248761[] = {Value(0.0), Value(0.0), w_98936, h4_98937}; invoke(t248760, NM(1771), SITE(161943), t248761, uint32_t(4)); }); });
(void)({ const Value t248762 = x_98935; ({ const Value t248763[] = {Value((num(w_98936) / 2.0)), Value(((num(h4_98937) / 2.0) + (4.0 * S37_98942)))}; invoke(t248762, NM(180), SITE(161944), t248763, uint32_t(2)); }); });
(void)({ const Value t248764 = x_98935; ({ const Value t248765[] = {Value(S37_98942), Value(S37_98942)}; invoke(t248764, NM(155), SITE(161945), t248765, uint32_t(2)); }); });
for (Walk t248766(listed({Value((-1.0)), Value(1.0)})); t248766.next();) { Value s2_98957 = t248766.now();
{
bool on13_98958 = equal(get(m3_98941, NM(84), SITE(161946)), s2_98957);
(void)({ const Value t248767 = (on13_98958 ? TX(14319) : TX(14320)); set(x_98935, NM(158), t248767, SITE(161947)); t248767; });
(void)({ const double t248768 = 3.0; set(x_98935, NM(162), Value(t248768), SITE(161948)); t248768; });
(void)({ const Value t248769 = TX(82); set(x_98935, NM(157), t248769, SITE(161949)); t248769; });
(void)({ const Value t248770 = TX(82); set(x_98935, NM(156), t248770, SITE(161950)); t248770; });
double a0_98959 = (((-M_PI) / 2.0) + (num(s2_98957) * 0.22)); double a1_98960 = (((-M_PI) / 2.0) + (num(s2_98957) * 0.74)); double r_98961 = 82.0;
(void)({ const Value t248771 = x_98935; invoke(t248771, NM(159), SITE(161951), nullptr, uint32_t(0)); });
(void)({ const Value t248772 = x_98935; ({ const Value t248773[] = {Value(0.0), Value(0.0), Value(r_98961), Value(a0_98959), Value(a1_98960), Value(less(s2_98957, Value(0.0), 0))}; invoke(t248772, NM(175), SITE(161952), t248773, uint32_t(6)); }); });
(void)({ const Value t248774 = x_98935; invoke(t248774, NM(163), SITE(161953), nullptr, uint32_t(0)); });
double ex_98962 = (std::cos(a1_98960) * r_98961); double ey_98963 = (std::sin(a1_98960) * r_98961); double ux_98964 = ((-std::sin(a1_98960)) * num(s2_98957)); double uy_98965 = (std::cos(a1_98960) * num(s2_98957));
(void)({ const Value t248775 = x_98935; invoke(t248775, NM(159), SITE(161954), nullptr, uint32_t(0)); });
(void)({ const Value t248776 = x_98935; ({ const Value t248777[] = {Value(((ex_98962 - (ux_98964 * 8.0)) - (uy_98965 * 6.0))), Value(((ey_98963 - (uy_98965 * 8.0)) + (ux_98964 * 6.0)))}; invoke(t248776, NM(166), SITE(161955), t248777, uint32_t(2)); }); });
(void)({ const Value t248778 = x_98935; ({ const Value t248779[] = {Value(ex_98962), Value(ey_98963)}; invoke(t248778, NM(165), SITE(161956), t248779, uint32_t(2)); }); });
(void)({ const Value t248780 = x_98935; ({ const Value t248781[] = {Value(((ex_98962 - (ux_98964 * 8.0)) + (uy_98965 * 6.0))), Value(((ey_98963 - (uy_98965 * 8.0)) - (ux_98964 * 6.0)))}; invoke(t248780, NM(165), SITE(161957), t248781, uint32_t(2)); }); });
(void)({ const Value t248782 = x_98935; invoke(t248782, NM(163), SITE(161958), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248783 = x_98935; ({ const Value t248784[] = {Value(((num(get(m3_98941, NM(363), SITE(161959))) * M_PI) / 180.0))}; invoke(t248783, NM(556), SITE(161960), t248784, uint32_t(1)); }); });
double pw_98943 = 66.0; double ph_98944 = 132.0;
(void)({ const Value t248785 = TX(14321); set(x_98935, NM(25), t248785, SITE(161961)); t248785; });
(void)f17491(4.5, 9.0, x_98935, pw_98943, ph_98944);
(void)({ const Value t248786 = x_98935; invoke(t248786, NM(161), SITE(161962), nullptr, uint32_t(0)); });
(void)({ const Value t248787 = TX(5785); set(x_98935, NM(25), t248787, SITE(161963)); t248787; });
(void)f17491(3.0, 9.0, x_98935, pw_98943, ph_98944);
(void)({ const Value t248788 = x_98935; invoke(t248788, NM(161), SITE(161964), nullptr, uint32_t(0)); });
(void)({ const Value t248789 = x_98935; invoke(t248789, NM(31), SITE(161965), nullptr, uint32_t(0)); });
(void)f17491(0.0, 9.0, x_98935, pw_98943, ph_98944);
(void)({ const Value t248790 = x_98935; invoke(t248790, NM(290), SITE(161966), nullptr, uint32_t(0)); });
double top2_98946 = (-22.0); double foot8_98947 = (ph_98944 / 2.0);
Value g_98951 = ({ const Value t248791 = x_98935; ({ const Value t248792[] = {Value(0.0), Value(((-ph_98944) / 2.0)), Value(0.0), Value(top2_98946)}; invoke(t248791, NM(265), SITE(161967), t248792, uint32_t(4)); }); });
(void)({ const Value t248793 = g_98951; ({ const Value t248794[] = {Value(0.0), TX(14322)}; invoke(t248793, NM(43), SITE(161968), t248794, uint32_t(2)); }); });
(void)({ const Value t248795 = g_98951; ({ const Value t248796[] = {Value(1.0), TX(14323)}; invoke(t248795, NM(43), SITE(161969), t248796, uint32_t(2)); }); });
(void)({ const Value t248797 = g_98951; set(x_98935, NM(25), t248797, SITE(161970)); t248797; });
(void)({ const Value t248798 = x_98935; ({ const Value t248799[] = {Value(((-pw_98943) / 2.0)), Value(((-ph_98944) / 2.0)), Value(pw_98943), Value((((ph_98944 / 2.0) + top2_98946) + 1.0))}; invoke(t248798, NM(44), SITE(161971), t248799, uint32_t(4)); }); });
(void)({ const Value t248800 = TX(14324); set(x_98935, NM(25), t248800, SITE(161972)); t248800; });
(void)({ const Value t248801 = x_98935; ({ const Value t248802[] = {Value(((-pw_98943) / 2.0)), Value(top2_98946), Value(pw_98943), Value((foot8_98947 - top2_98946))}; invoke(t248801, NM(44), SITE(161973), t248802, uint32_t(4)); }); });
(void)({ const Value t248803 = TX(14325); set(x_98935, NM(25), t248803, SITE(161974)); t248803; });
(void)({ const Value t248804 = x_98935; invoke(t248804, NM(159), SITE(161975), nullptr, uint32_t(0)); });
(void)({ const Value t248805 = x_98935; ({ const Value t248806[] = {Value(((-pw_98943) / 2.0)), Value((top2_98946 + 1.0))}; invoke(t248805, NM(166), SITE(161976), t248806, uint32_t(2)); }); });
{ double i_98972 = 0.0;
for (; (i_98972 <= 12.0); (i_98972 = (i_98972 + 1.0))) {
(void)({ const Value t248808 = x_98935; ({ const Value t248809[] = {Value((((-pw_98943) / 2.0) + ((i_98972 * pw_98943) / 12.0))), Value(({ double t248810 = ((top2_98946 - 3.0) - (2.4 * std::sin(((i_98972 * 1.3) + 0.6)))); (t248810 - (1.6 * std::sin((i_98972 * 2.9)))); }))}; invoke(t248808, NM(165), SITE(161977), t248809, uint32_t(2)); }); });
} }
(void)({ const Value t248811 = x_98935; ({ const Value t248812[] = {Value((pw_98943 / 2.0)), Value((top2_98946 + 1.0))}; invoke(t248811, NM(165), SITE(161978), t248812, uint32_t(2)); }); });
(void)({ const Value t248813 = x_98935; invoke(t248813, NM(161), SITE(161979), nullptr, uint32_t(0)); });
(void)({ const Value t248814 = TX(14326); set(x_98935, NM(25), t248814, SITE(161980)); t248814; });
(void)({ const Value t248815 = x_98935; invoke(t248815, NM(159), SITE(161981), nullptr, uint32_t(0)); });
(void)({ const Value t248816 = x_98935; ({ const Value t248817[] = {Value(f17493(Value(0.0), 0.0, m3_98941)), Value(top2_98946)}; invoke(t248816, NM(166), SITE(161982), t248817, uint32_t(2)); }); });
(void)({ const Value t248818 = x_98935; ({ const Value t248819[] = {Value(f17493(Value(1.0), 0.0, m3_98941)), Value(top2_98946)}; invoke(t248818, NM(165), SITE(161983), t248819, uint32_t(2)); }); });
(void)({ const Value t248820 = x_98935; ({ const Value t248821[] = {Value(f17493(Value(1.0), 1.0, m3_98941)), Value(foot8_98947)}; invoke(t248820, NM(165), SITE(161984), t248821, uint32_t(2)); }); });
(void)({ const Value t248822 = x_98935; ({ const Value t248823[] = {Value(f17493(Value(0.0), 1.0, m3_98941)), Value(foot8_98947)}; invoke(t248822, NM(165), SITE(161985), t248823, uint32_t(2)); }); });
(void)({ const Value t248824 = x_98935; invoke(t248824, NM(161), SITE(161986), nullptr, uint32_t(0)); });
(void)({ const Value t248825 = TX(14327); set(x_98935, NM(25), t248825, SITE(161987)); t248825; });
for (Walk t248826(listed({Value(0.02), Value(0.98)})); t248826.next();) { Value u_98973 = t248826.now();
{
(void)({ const Value t248827 = x_98935; invoke(t248827, NM(159), SITE(161988), nullptr, uint32_t(0)); });
(void)({ const Value t248828 = x_98935; ({ const Value t248829[] = {Value(f17493(u_98973, 0.0, m3_98941)), Value(top2_98946)}; invoke(t248828, NM(166), SITE(161989), t248829, uint32_t(2)); }); });
(void)({ const Value t248830 = x_98935; ({ const Value t248831[] = {Value(f17493(add(u_98973, Value(0.022)), 0.0, m3_98941)), Value(top2_98946)}; invoke(t248830, NM(165), SITE(161990), t248831, uint32_t(2)); }); });
(void)({ const Value t248832 = x_98935; ({ const Value t248833[] = {Value(f17493(add(u_98973, Value(0.022)), 1.0, m3_98941)), Value(foot8_98947)}; invoke(t248832, NM(165), SITE(161991), t248833, uint32_t(2)); }); });
(void)({ const Value t248834 = x_98935; ({ const Value t248835[] = {Value(f17493(u_98973, 1.0, m3_98941)), Value(foot8_98947)}; invoke(t248834, NM(165), SITE(161992), t248835, uint32_t(2)); }); });
(void)({ const Value t248836 = x_98935; invoke(t248836, NM(161), SITE(161993), nullptr, uint32_t(0)); });
}
}
{ double i_98974 = 0.0;
for (; (i_98974 < 7.0); (i_98974 = (i_98974 + 1.0))) {
{
double z_98975 = ({ double t248838 = (i_98974 + 1.0); (t248838 - Jmod((num(t_98933) * 1.9), 1.0)); }); double a2_98976 = (1.0 / (1.0 + (z_98975 * 1.15))); double b_98977 = (1.0 / (1.0 + ((z_98975 + 0.42) * 1.15)));
if ((a2_98976 <= 0.0)) {
continue;
}
double v0_98978 = Jmin(1.0, (a2_98976 * 1.32)); double v1_98979 = Jmin(1.0, (b_98977 * 1.32));
if ((v0_98978 <= v1_98979)) {
continue;
}
(void)({ const Value t248839 = x_98935; invoke(t248839, NM(159), SITE(161994), nullptr, uint32_t(0)); });
(void)({ const Value t248840 = x_98935; ({ const Value t248841[] = {Value(f17493(Value(0.489), v1_98979, m3_98941)), f17494(v1_98979, top2_98946, foot8_98947)}; invoke(t248840, NM(166), SITE(161995), t248841, uint32_t(2)); }); });
(void)({ const Value t248842 = x_98935; ({ const Value t248843[] = {Value(f17493(Value(0.511), v1_98979, m3_98941)), f17494(v1_98979, top2_98946, foot8_98947)}; invoke(t248842, NM(165), SITE(161996), t248843, uint32_t(2)); }); });
(void)({ const Value t248844 = x_98935; ({ const Value t248845[] = {Value(f17493(Value(0.511), v0_98978, m3_98941)), f17494(v0_98978, top2_98946, foot8_98947)}; invoke(t248844, NM(165), SITE(161997), t248845, uint32_t(2)); }); });
(void)({ const Value t248846 = x_98935; ({ const Value t248847[] = {Value(f17493(Value(0.489), v0_98978, m3_98941)), f17494(v0_98978, top2_98946, foot8_98947)}; invoke(t248846, NM(165), SITE(161998), t248847, uint32_t(2)); }); });
(void)({ const Value t248848 = x_98935; invoke(t248848, NM(161), SITE(161999), nullptr, uint32_t(0)); });
}
} }
double v_98952 = 0.72; double cw_98953 = 25.0; double cx_98954 = f17493(Value((0.28 + (0.44 * num(get(m3_98941, NM(519), SITE(162000)))))), v_98952, m3_98941); Value cy_98955 = f17494(v_98952, top2_98946, foot8_98947); double lean5_98956 = (num(({ double t248855 = ({ double t248853 = ({ Value t248851 = ({ const Value t248849[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_98933), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248849, uint32_t(3)); }); (num(t248851) - num(({ const Value t248850[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_98933), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248850, uint32_t(3)); }))); }); (t248853 - num(({ const Value t248852[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_98933), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248852, uint32_t(3)); }))); }); add(Value(t248855), ({ const Value t248854[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_98933), G.ROUND_4546))}; call(G.ease12_4544, undefined, t248854, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t248856 = x_98935; ({ const Value t248857[] = {Value(cx_98954), cy_98955}; invoke(t248856, NM(180), SITE(162001), t248857, uint32_t(2)); }); });
(void)({ const Value t248858 = TX(6402); set(x_98935, NM(25), t248858, SITE(162002)); t248858; });
(void)({ const Value t248859 = x_98935; invoke(t248859, NM(159), SITE(162003), nullptr, uint32_t(0)); });
(void)({ const Value t248860 = x_98935; ({ const Value t248861[] = {Value(0.0), Value(0.5), Value((cw_98953 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU67_4543)}; invoke(t248860, NM(160), SITE(162004), t248861, uint32_t(7)); }); });
(void)({ const Value t248862 = x_98935; invoke(t248862, NM(161), SITE(162005), nullptr, uint32_t(0)); });
(void)({ const Value t248863 = x_98935; ({ const Value t248864[] = {Value((-lean5_98956))}; invoke(t248863, NM(556), SITE(162006), t248864, uint32_t(1)); }); });
(void)({ const Value t248865 = TX(5182); set(x_98935, NM(25), t248865, SITE(162007)); t248865; });
(void)({ const Value t248866 = x_98935; ({ const Value t248867[] = {Value(((-cw_98953) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248866, NM(44), SITE(162008), t248867, uint32_t(4)); }); });
(void)({ const Value t248868 = x_98935; ({ const Value t248869[] = {Value(((cw_98953 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t248868, NM(44), SITE(162009), t248869, uint32_t(4)); }); });
(void)({ const Value t248870 = TX(14328); set(x_98935, NM(25), t248870, SITE(162010)); t248870; });
(void)({ const Value t248871 = x_98935; invoke(t248871, NM(159), SITE(162011), nullptr, uint32_t(0)); });
(void)({ const Value t248872 = x_98935; ({ const Value t248873[] = {Value(((-cw_98953) / 2.0)), Value((-12.0)), Value(cw_98953), Value(9.4), Value(2.4)}; invoke(t248872, NM(1508), SITE(162012), t248873, uint32_t(5)); }); });
(void)({ const Value t248874 = x_98935; invoke(t248874, NM(161), SITE(162013), nullptr, uint32_t(0)); });
(void)({ const Value t248875 = x_98935; invoke(t248875, NM(159), SITE(162014), nullptr, uint32_t(0)); });
(void)({ const Value t248876 = x_98935; ({ const Value t248877[] = {Value(((-cw_98953) * 0.38)), Value((-11.5))}; invoke(t248876, NM(166), SITE(162015), t248877, uint32_t(2)); }); });
(void)({ const Value t248878 = x_98935; ({ const Value t248879[] = {Value(((-cw_98953) * 0.27)), Value((-18.4))}; invoke(t248878, NM(165), SITE(162016), t248879, uint32_t(2)); }); });
(void)({ const Value t248880 = x_98935; ({ const Value t248881[] = {Value((cw_98953 * 0.27)), Value((-18.4))}; invoke(t248880, NM(165), SITE(162017), t248881, uint32_t(2)); }); });
(void)({ const Value t248882 = x_98935; ({ const Value t248883[] = {Value((cw_98953 * 0.38)), Value((-11.5))}; invoke(t248882, NM(165), SITE(162018), t248883, uint32_t(2)); }); });
(void)({ const Value t248884 = x_98935; invoke(t248884, NM(161), SITE(162019), nullptr, uint32_t(0)); });
(void)({ const Value t248885 = TX(14329); set(x_98935, NM(25), t248885, SITE(162020)); t248885; });
(void)({ const Value t248886 = x_98935; invoke(t248886, NM(159), SITE(162021), nullptr, uint32_t(0)); });
(void)({ const Value t248887 = x_98935; ({ const Value t248888[] = {Value(((-cw_98953) * 0.31)), Value((-12.0))}; invoke(t248887, NM(166), SITE(162022), t248888, uint32_t(2)); }); });
(void)({ const Value t248889 = x_98935; ({ const Value t248890[] = {Value(((-cw_98953) * 0.235)), Value((-17.3))}; invoke(t248889, NM(165), SITE(162023), t248890, uint32_t(2)); }); });
(void)({ const Value t248891 = x_98935; ({ const Value t248892[] = {Value((cw_98953 * 0.235)), Value((-17.3))}; invoke(t248891, NM(165), SITE(162024), t248892, uint32_t(2)); }); });
(void)({ const Value t248893 = x_98935; ({ const Value t248894[] = {Value((cw_98953 * 0.31)), Value((-12.0))}; invoke(t248893, NM(165), SITE(162025), t248894, uint32_t(2)); }); });
(void)({ const Value t248895 = x_98935; invoke(t248895, NM(161), SITE(162026), nullptr, uint32_t(0)); });
(void)({ const Value t248896 = TX(14330); set(x_98935, NM(25), t248896, SITE(162027)); t248896; });
(void)({ const Value t248897 = x_98935; ({ const Value t248898[] = {Value((((-cw_98953) / 2.0) + 1.0)), Value((-5.6)), Value((cw_98953 - 2.0)), Value(2.6)}; invoke(t248897, NM(44), SITE(162028), t248898, uint32_t(4)); }); });
(void)({ const Value t248899 = TX(14331); set(x_98935, NM(25), t248899, SITE(162029)); t248899; });
(void)({ const Value t248900 = x_98935; ({ const Value t248901[] = {Value(((-cw_98953) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248900, NM(44), SITE(162030), t248901, uint32_t(4)); }); });
(void)({ const Value t248902 = x_98935; ({ const Value t248903[] = {Value(((cw_98953 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t248902, NM(44), SITE(162031), t248903, uint32_t(4)); }); });
(void)({ const Value t248904 = TX(14332); set(x_98935, NM(25), t248904, SITE(162032)); t248904; });
(void)({ const Value t248905 = x_98935; ({ const Value t248906[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t248905, NM(44), SITE(162033), t248906, uint32_t(4)); }); });
(void)({ const Value t248907 = x_98935; invoke(t248907, NM(38), SITE(162034), nullptr, uint32_t(0)); });
return undefined;
}
// none 151662
Value w17592(const Call& c) { (void)c;      
return TX(14495);
}
// tease 151912
Value w17668(const Call& c) { (void)c;      
return TX(14817);
}
// log 152296
Value w17773(const Call& c) { (void)c;      
return TX(15239);
}
// log 152365
Value w17801(const Call& c) { Globals& G = *now_; (void)c;     Value x_99352 = c[0]; 
return glue({TX(15329), (truthy(({ const Value t249528[] = {x_99352}; call(G.comes_4583, undefined, t249528, uint32_t(1)); })) ? TX(3648) : TX(15330)), TX(15331)});
}
// mixWear 153020
Value w17908(const Call& c) { (void)c;     Value car3_99531 = c[0]; 
return Value((!truthy(get(car3_99531, NM(588), SITE(162930))) ? 1.0 : (!truthy(get(get(car3_99531, NM(588), SITE(162928)), NM(1215), SITE(162929))) ? 1.6 : (equal(get(get(car3_99531, NM(588), SITE(162926)), NM(135), SITE(162927)), TX(14575)) ? 1.35 : 0.8))));
}
// ok 153609
Value w18051(const Call& c) { (void)c;     Value s2_99744 = c[0]; 
return Value(less(get(s2_99744, NM(1901), SITE(163227)), Value(2.0), 1));
}
// free2 153730
Value w18100(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99781 = c[0]; 
(void)({ const Value t250240[] = {Value(((!truthy(get(s2_99781, NM(2035), SITE(163283))) && !truthy(get(s2_99781, NM(1994), SITE(163284)))) && !truthy(get(s2_99781, NM(479), SITE(163285))))), TX(15429)}; call(G.need2_4791, undefined, t250240, uint32_t(2)); });
return undefined;
}
// function 153959
Value w18138(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99878 = c.fn->held_()[0]; const Value c2_99880 = c.fn->held_()[1];  Value x_99884 = c[0]; 
return ({ const Value t250637[] = {s2_99878, c2_99880, x_99884}; call(G.spell2_4748, undefined, t250637, uint32_t(3)); });
}
// function 154154
Value w18157(const Call& c) { (void)c;     Value c2_99963 = c[0]; 
return Value(!truthy(get(c2_99963, NM(2087), SITE(163773))));
}
// lent 154697
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100131 = c[0]; Value d_100132 = c[1]; 
return ({ Obj* t251564 = object(21); t251564->put(NM(49), TX(15348)); copyInto(t251564, (truthy(({ Value t251566; t251566 = ({ const Value t251567 = get(s2_100131, NM(1984), SITE(164292)); if (t251567.none()) goto L251565; get(t251567, NM(48), SITE(164293)); }); L251565: t251566; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); t251564->put(NM(110), get(d_100132, NM(110), SITE(164294))); t251564->put(NM(1840), Value(92.0)); t251564->put(NM(1847), Value(92.0)); t251564->put(NM(1919), Value(92.0)); t251564->put(NM(1921), Value(95.0)); t251564->put(NM(6), Value(95.0)); t251564->put(NM(1696), made(SHAPE(753), {get(({ Value t251568 = G.CARS4_4615; element(t251568, get(d_100132, NM(110), SITE(164295))); }), NM(94), SITE(164296)), Value(90.0)})); t251564->put(NM(870), Value(array())); t251564->put(NM(1912), Value(array())); t251564->put(NM(1501), Value(9999.0)); t251564->put(NM(531), Value(object())); t251564->put(NM(1922), Value(1.0)); t251564->put(NM(2048), made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t251564->put(NM(924), Value(0.0)); t251564->put(NM(1915), null); t251564->put(NM(1913), Value(array())); t251564->put(NM(1450), Value(0.0)); t251564->put(NM(1952), Value(true)); t251564->put(NM(2028), get(d_100132, NM(2028), SITE(164297))); Value{t251564}; });
}
// renamed 155542
Value w18252(const Call& c) { Globals& G = *now_; (void)c;     Value v_100178 = c[0]; 
return (equal(Value(kindOf(v_100178)), TX(100)) ? ({ const Value t251646 = G.WAS_4845; ({ const Value t251647[] = {Value(function(w18253, "", 2, {}, 2)), v_100178}; invoke(t251646, NM(498), SITE(164364), t251647, uint32_t(2)); }); }) : (truthy(({ const Value t251657 = global(NM(154), SITE(164371)); ({ const Value t251658[] = {v_100178}; invoke(t251657, NM(1467), SITE(164372), t251658, uint32_t(1)); }); })) ? ({ const Value t251648 = v_100178; ({ const Value t251649[] = {G.renamed_4846}; invoke(t251648, NM(16), SITE(164365), t251649, uint32_t(1)); }); }) : (truthy(({ const Value t251656 = v_100178; !truthy(t251656) ? t251656 : Value(equal(Value(kindOf(v_100178)), TX(98))); })) ? ({ const Value t251650 = global(NM(50), SITE(164366)); ({ const Value t251651[] = {({ const Value t251654 = ({ const Value t251652 = global(NM(50), SITE(164367)); ({ const Value t251653[] = {v_100178}; invoke(t251652, NM(51), SITE(164368), t251653, uint32_t(1)); }); }); ({ const Value t251655[] = {Value(function(w18254, "", 1, {}, 2))}; invoke(t251654, NM(16), SITE(164369), t251655, uint32_t(1)); }); })}; invoke(t251650, NM(1082), SITE(164370), t251651, uint32_t(1)); }); }) : v_100178)));
}
// function 155696
Value w18298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100262 = c[0]; 
return ({ const Value t251911[] = {get(c2_100262, NM(110), SITE(164682))}; call(G.roadable_4691, undefined, t251911, uint32_t(1)); });
}
// function 155809
Value w18362(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100367 = c.fn->held_()[0];  Value p_100405 = c[0]; 
return ({ const Value t252763 = element(G.PARTS2_4796, p_100405); ({ const Value t252764[] = {get(c2_100367, NM(110), SITE(165515))}; invoke(t252763, NM(2749), SITE(165516), t252764, uint32_t(1)); }); });
}
// function 155809
Value w18367(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100367 = c.fn->held_()[0];  Value p_100410 = c[0]; 
return ({ const bool t252774 = !truthy(element(get(c2_100367, NM(531), SITE(165522)), p_100410)); !t252774 ? Value(t252774) : ({ const Value t252772 = element(G.PARTS2_4796, p_100410); ({ const Value t252773[] = {get(c2_100367, NM(110), SITE(165523))}; invoke(t252772, NM(2749), SITE(165524), t252773, uint32_t(1)); }); }); });
}
// function 155982
Value w18446(const Call& c) { (void)c;   const Value v_100553 = c.fn->held_()[0];  Value l2_100555 = c[0]; 
return Value(equal(get(l2_100555, NM(49), SITE(166016)), v_100553));
}
// slip 156219
Value w18481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100669 = c[0]; Value t_100670 = c[1]; 
const Value t253570 = get(self, NM(3526), SITE(166510)); needObject(t253570); Value S37_100671 = get(t253570, NM(601), SITE(166511)); Value r_100672 = get(S37_100671, NM(1784), SITE(166512)); Value run9_100673 = get(r_100672, NM(336), SITE(166513)); Value res_100674 = ({ const Value t253571 = self; ({ const Value t253572[] = {t_100670}; invoke(t253571, NM(2348), SITE(166514), t253572, uint32_t(1)); }); }); Value o_100675 = ({ const Value t253573 = self; ({ const Value t253574[] = {res_100674}; invoke(t253573, NM(2008), SITE(166515), t253574, uint32_t(1)); }); }); Value th2_100676 = get(run9_100673, NM(1983), SITE(166516)); Value y_100677 = ({ const Value t253576 = ({ const Value t253575 = get(run9_100673, NM(2053), SITE(166517)); !truthy(t253575) ? t253575 : Value(!truthy(get(run9_100673, NM(857), SITE(166518)))); }); !truthy(t253576) ? t253576 : get(run9_100673, NM(2054), SITE(166519)); }); Value w_100678 = ({ const Value t253579 = o_100675; !truthy(t253579) ? t253579 : ({ Value t253578 = ({ Value t253577 = G.WHY_4878; element(t253577, get(o_100675, NM(2055), SITE(166520))); }); element(t253578, (truthy(get(o_100675, NM(269), SITE(166521))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_100672, NM(2340), SITE(166522)))) {
(void)({ const Value t253580 = self; ({ const Value t253581[] = {r_100672, res_100674}; invoke(t253580, NM(417), SITE(166523), t253581, uint32_t(2)); }); });
}
(void)({ const Value t253631 = glue({TX(4777), (truthy(o_100675) ? (truthy(get(o_100675, NM(269), SITE(166525))) ? TX(3499) : glue({({ const Value t253582[] = {get(th2_100676, NM(64), SITE(166524))}; call(G.h2_4876, undefined, t253582, uint32_t(1)); }), TX(16182)})) : (looseEqual(get(res_100674, NM(2052), SITE(166529)), null) ? TX(4764) : (less(get(res_100674, NM(1471), SITE(166528)), Value(0.0), 0) ? glue({({ const Value t253583[] = {get(res_100674, NM(2052), SITE(166526))}; call(G.f_4875, undefined, t253583, uint32_t(1)); }), TX(16183)}) : ({ const Value t253584[] = {get(res_100674, NM(2052), SITE(166527))}; call(G.f_4875, undefined, t253584, uint32_t(1)); })))), TX(2647), (truthy(o_100675) ? glue({TX(2707), w_100678, (truthy(({ const Value t253586 = regex(TX(16184), ""); ({ const Value t253587[] = {w_100678}; invoke(t253586, NM(210), SITE(166531), t253587, uint32_t(1)); }); })) ? glue({TX(197), ({ const Value t253585[] = {get(o_100675, NM(2056), SITE(166530))}; call(G.f_4875, undefined, t253585, uint32_t(1)); }), TX(2683)}) : TX(2)), TX(16185)}) : TX(2)), (less(get(res_100674, NM(1982), SITE(166534)), Value(0.0), 1) ? glue({TX(16186), ({ const Value t253588[] = {({ const Value t253589 = get(r_100672, NM(1218), SITE(166532)); truthy(t253589) ? t253589 : glue({TX(3359), Value(Jround(num(get(res_100674, NM(1982), SITE(166533))))), TX(3360)}); })}; call(G.h2_4876, undefined, t253588, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t253593 = get(get(S37_100671, NM(2327), SITE(166538)), NM(1048), SITE(166539)); !truthy(t253593) ? t253593 : Value((!looseEqual(get(res_100674, NM(2052), SITE(166540)), null) || less(get(res_100674, NM(1471), SITE(166541)), Value(0.0), 0))); })) ? ({ const Value t253591 = glue({TX(16187), ({ const Value t253590[] = {get(res_100674, NM(1471), SITE(166535)), Value(equal(get(run9_100673, NM(261), SITE(166536)), TX(3336)))}; call(G.startWord_4879, undefined, t253590, uint32_t(2)); }), TX(2649)}); ({ const Value t253592[] = {regex(TX(16188), ""), TX(2)}; invoke(t253591, NM(1537), SITE(166537), t253592, uint32_t(2)); }); }) : TX(2)), TX(16189), (truthy(th2_100676) ? glue({TX(16190), ({ const Value t253594[] = {get(th2_100676, NM(64), SITE(166542))}; call(G.h2_4876, undefined, t253594, uint32_t(1)); }), TX(16191)}) : TX(2)), TX(16192), (truthy(y_100677) ? ({ Value t253599 = ({ const Value t253595 = get(run9_100673, NM(2054), SITE(166543)); ({ const Value t253596[] = {Value(2.0)}; invoke(t253595, NM(174), SITE(166544), t253596, uint32_t(1)); }); }); f18483(TX(15711), t253599, ({ const Value t253597 = get(th2_100676, NM(2054), SITE(166545)); ({ const Value t253598[] = {Value(2.0)}; invoke(t253597, NM(174), SITE(166546), t253598, uint32_t(1)); }); }), th2_100676); }) : TX(2)), (truthy(({ const Value t253616 = ({ const Value t253613 = th2_100676; !truthy(t253613) ? t253613 : Value(!truthy(y_100677)); }); !truthy(t253616) ? t253616 : Value((std::fabs(num(({ const Value t253614 = self; ({ const Value t253615[] = {run9_100673}; invoke(t253614, NM(856), SITE(166553), t253615, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t253612 = (less(({ const Value t253604 = self; ({ const Value t253605[] = {run9_100673}; invoke(t253604, NM(856), SITE(166549), t253605, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t253602 = ({ const Value t253600 = self; ({ const Value t253601[] = {run9_100673}; invoke(t253600, NM(856), SITE(166547), t253601, uint32_t(1)); }); }); ({ const Value t253603[] = {Value(2.0)}; invoke(t253602, NM(174), SITE(166548), t253603, uint32_t(1)); }); }) : TX(3421)); f18483(TX(15847), t253612, (less(({ const Value t253610 = self; ({ const Value t253611[] = {run9_100673}; invoke(t253610, NM(856), SITE(166552), t253611, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t253608 = Value((-num(({ const Value t253606 = self; ({ const Value t253607[] = {run9_100673}; invoke(t253606, NM(856), SITE(166550), t253607, uint32_t(1)); }); })))); ({ const Value t253609[] = {Value(2.0)}; invoke(t253608, NM(174), SITE(166551), t253609, uint32_t(1)); }); }) : TX(3421)), th2_100676); }) : TX(2)), ({ Value t253621 = (truthy(({ const Value t253618 = get(res_100674, NM(1471), SITE(166555)); truthy(t253618) ? t253618 : Value(!looseEqual(get(res_100674, NM(2052), SITE(166556)), null)); })) ? ({ const Value t253617[] = {get(res_100674, NM(1471), SITE(166554))}; call(G.f_4875, undefined, t253617, uint32_t(1)); }) : TX(3421)); f18483(TX(15709), t253621, ({ const Value t253620 = th2_100676; !truthy(t253620) ? t253620 : ({ const Value t253619[] = {get(th2_100676, NM(1471), SITE(166557))}; call(G.f_4875, undefined, t253619, uint32_t(1)); }); }), th2_100676); }), ({ Value t253625 = glue({TX(13856), ({ const Value t253622[] = {get(res_100674, NM(2052), SITE(166558))}; call(G.f_4875, undefined, t253622, uint32_t(1)); }), TX(16193)}); f18483(TX(15710), t253625, ({ const Value t253624 = th2_100676; !truthy(t253624) ? t253624 : glue({TX(13856), ({ const Value t253623[] = {get(th2_100676, NM(2052), SITE(166559))}; call(G.f_4875, undefined, t253623, uint32_t(1)); }), TX(16193)}); }), th2_100676); }), (truthy(y_100677) ? ({ Value t253628 = ({ Value t253626 = get(res_100674, NM(2052), SITE(166560)); f18482(t253626, get(run9_100673, NM(2054), SITE(166561))); }); f18483(TX(16194), t253628, ({ Value t253627 = get(th2_100676, NM(2052), SITE(166562)); f18482(t253627, get(th2_100676, NM(2054), SITE(166563))); }), th2_100676); }) : TX(2)), (truthy(({ const bool t253630 = !truthy(th2_100676); !t253630 ? Value(t253630) : element(get(get(S37_100671, NM(336), SITE(166566)), NM(2339), SITE(166567)), 0.0); })) ? f18483(TX(16195), ({ const Value t253629[] = {element(element(get(get(S37_100671, NM(336), SITE(166564)), NM(2339), SITE(166565)), 0.0), 0.0)}; call(G.f_4875, undefined, t253629, uint32_t(1)); }), undefined, th2_100676) : TX(2)), TX(16196)}); set(el2_100669, NM(2351), t253631, SITE(166568)); t253631; });
(void)({ const bool t253632 = true; set(get(S37_100671, NM(336), SITE(166569)), NM(329), Value(t253632), SITE(166570)); t253632; });
return undefined;
}
// rng2 156534
Value w18504(const Call& c) { (void)c;     Box* s2_100703 = box(c[0]); 
return Value(function(w18505, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100703), 0)}, 2));
}
// function 157347
Value w18590(const Call& c) { (void)c;   const Value c2_100941 = c.fn->held_()[0];  Value p_100942 = c[0]; 
return ({ Value t254328 = get(c2_100941, NM(122), SITE(167275)); f5321(p_100942, t254328, get(c2_100941, NM(77), SITE(167276))); });
}
// function 157353
Value w18595(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100946 = c.fn->held_()[0]; const double dir_100954 = num(c.fn->held_()[1]);  Value p_100956 = c[0]; 
return ({ const Value t254340[] = {p_100956, made(SHAPE(2571), {get(c2_100946, NM(122), SITE(167300)), Value(dir_100954)})}; call(G.robot_1550, undefined, t254340, uint32_t(2)); });
}
// stands 157518
Value w18648(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4988;
}
// function 157672
Value w18672(const Call& c) { (void)c;   Box* s2_101058 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101058->v = Value(Jmod((num(s2_101058->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 158163
Value w18702(const Call& c) { (void)c;   const Value c2_101166 = c.fn->held_()[0]; const Value near13_101162 = c.fn->held_()[1]; const Value R3_101167 = c.fn->held_()[2]; const double deck4_101165 = num(c.fn->held_()[3]);  Value p_101168 = c[0]; 
return ({ const Value t254866 = p_101168; ({ const Value t254867[] = {c2_101166, Value(0.0), Value(function(w18703, "", 1, {near13_101162, R3_101167, Value(deck4_101165)}, 2))}; invoke(t254866, NM(431), SITE(167628), t254867, uint32_t(3)); }); });
}
// function 158301
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101231 = c[0]; 
return ({ const Value t255043[] = {p2_101231, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t255043, uint32_t(2)); });
}
// function 160182
Value w19016(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101854 = c.fn->held_()[0]; const Value u_101859 = c.fn->held_()[1]; const double v_101860 = num(c.fn->held_()[2]);  Value p_101861 = c[0]; 
return ({ const Value t256761 = p_101861; ({ const Value t256762[] = {({ const Value t256763[] = {add(get(P14_101854, NM(183), SITE(169078)), Value(0.5)), add(get(P14_101854, NM(128), SITE(169079)), Value(0.2)), Value((1.0 - ({ double t256764 = (1.0 - num(u_101859)); (t256764 * (1.0 - num(u_101859))); })))}; call(G.mix24_5036, undefined, t256763, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_101860 * 9.0))) * 0.16) * std::exp(((-v_101860) * 2.4))))), Value(function(w19017, "", 1, {}, 2)), Value(((-v_101860) * 9.0))}; invoke(t256761, NM(431), SITE(169080), t256762, uint32_t(4)); }); });
}
// function 162417
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102498 = c[0]; 
const Value t258234 = c2_102498; needObject(t258234); Value P14_102499 = get(t258234, NM(633), SITE(170025)); Value a2_102500 = get(P14_102499, NM(447), SITE(170026)); Value h4_102501 = ({ const Value t258235[] = {TX(2884), a2_102500}; construct(G.Way2_4929, t258235, uint32_t(2)); });
(void)({ const Value t258238 = ({ const Value t258236 = h4_102501; ({ const Value t258237[] = {add(a2_102500, Value(0.5)), Value(1.0), made(SHAPE(104), {TX(626)})}; invoke(t258236, NM(918), SITE(170027), t258237, uint32_t(3)); }); }); ({ const Value t258239[] = {Value((-1.0))}; invoke(t258238, NM(644), SITE(170028), t258239, uint32_t(1)); }); });
Value t0_102502 = get(h4_102501, NM(122), SITE(170029));
(void)({ const Value t258246 = ({ const Value t258244 = ({ const Value t258242 = ({ const Value t258240 = h4_102501; ({ const Value t258241[] = {TX(627), Value(4.4), made(SHAPE(104), {TX(626)})}; invoke(t258240, NM(922), SITE(170030), t258241, uint32_t(3)); }); }); ({ const Value t258243[] = {TX(762), Value(2.0)}; invoke(t258242, NM(922), SITE(170031), t258243, uint32_t(2)); }); }); ({ const Value t258245[] = {a2_102500}; invoke(t258244, NM(918), SITE(170032), t258245, uint32_t(1)); }); }); invoke(t258246, NM(75), SITE(170033), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(h4_102501, NM(122), SITE(170034)), listed({listed({Value(5.4), TX(2884), TX(16687)})}), ({ const Value t258247 = listed({Value(1.57), Value(3.67)}); ({ const Value t258248[] = {Value(function(w19259, "", 1, {t0_102502}, 2))}; invoke(t258247, NM(16), SITE(170035), t258248, uint32_t(1)); }); }), Value(function(w19260, "at", 1, {h4_102501, a2_102500, P14_102499}, 2))});
}
// function 162422
Value w19261(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102504 = c.fn->held_()[0]; const Value a2_102500 = c.fn->held_()[1]; const Value P14_102499 = c.fn->held_()[2];  Value p_102505 = c[0]; 
Value u_102506 = ({ const Value t258251[] = {t_102504, Value(0.6), Value(4.8)}; call(G.S23_5173, undefined, t258251, uint32_t(3)); }); Value x_102507 = ({ const Value t258252[] = {add(a2_102500, Value(0.3)), Value((num(get(P14_102499, NM(183), SITE(170037))) - 1.3)), u_102506}; call(G.mix28_5170, undefined, t258252, uint32_t(3)); });
{ double n3_102508 = 0.0;
for (; (n3_102508 < 9.0); (n3_102508 = (n3_102508 + 1.0))) {
(void)({ const Value t258254 = p_102505; ({ const Value t258255[] = {Value((num(add(x_102507, Value((Jmod(n3_102508, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_102508 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_102508) & i32(1.0))) ? TX(3875) : TX(16688)), Value(0.0)}; invoke(t258254, NM(112), SITE(170038), t258255, uint32_t(5)); }); });
} }
return undefined;
}
// function 163166
Value w19397(const Call& c) { (void)c;     Value a2_102857 = c[0]; Value b2_102858 = c[1]; 
return Value((num(a2_102857) - num(b2_102858)));
}
// h 163625
Value w19453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259950 = ({ const Value t259949 = ({ Value t259944; t259944 = ({ const Value t259945 = get(self, NM(77), SITE(171583)); if (t259945.none()) goto L259943; get(t259945, NM(182), SITE(171584)); }); L259943: t259944; }); truthy(t259949) ? t259949 : ({ Value t259947; t259947 = ({ const Value t259948 = get(self, NM(177), SITE(171585)); if (t259948.none()) goto L259946; element(t259948, 1.0); }); L259946: t259947; }); }); truthy(t259950) ? t259950 : Value(0.0); });
}
// back 164300
Value w19582(const Call& c) { Globals& G = *now_; (void)c;     Value p_103399 = c[0]; Value P14_103400 = c[1]; Value t_103401 = c[2]; 
(void)({ const Value t261167[] = {p_103399, Value((num(get(P14_103400, NM(128), SITE(172797))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value(0.03)}; call(G.card_5238, undefined, t261167, uint32_t(6)); });
(void)({ const Value t261168[] = {p_103399, Value((num(get(P14_103400, NM(128), SITE(172798))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value((-0.02))}; call(G.card_5238, undefined, t261168, uint32_t(6)); });
return undefined;
}
// over 165057
Value w19709(const Call& c) { Globals& G = *now_; (void)c;     Value p_103733 = c[0]; Value c2_103734 = c[1]; 
(void)({ const Value t261906 = p_103733; ({ const Value t261907[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16884), Value(0.0)}; invoke(t261906, NM(126), SITE(173327), t261907, uint32_t(6)); }); });
(void)({ const Value t261908 = p_103733; ({ const Value t261909[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(16885), Value(0.04)}; invoke(t261908, NM(183), SITE(173328), t261909, uint32_t(3)); }); });
if (truthy(get(c2_103734, NM(450), SITE(173329)))) {
{
(void)({ const Value t261910 = p_103733; ({ const Value t261911[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(16886), Value(0.0)}; invoke(t261910, NM(126), SITE(173330), t261911, uint32_t(6)); }); });
(void)({ const Value t261912 = p_103733; ({ const Value t261913[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(16885), Value(0.04)}; invoke(t261912, NM(183), SITE(173331), t261913, uint32_t(3)); }); });
}
}
(void)({ const Value t261914 = p_103733; ({ const Value t261915[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16887), Value(0.0)}; invoke(t261914, NM(216), SITE(173332), t261915, uint32_t(6)); }); });
(void)({ const Value t261916 = p_103733; ({ const Value t261917[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM24_5293, Value(0.42)}; invoke(t261916, NM(314), SITE(173333), t261917, uint32_t(5)); }); });
(void)({ const Value t261918 = p_103733; ({ const Value t261919[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM24_5293, Value(0.13), Value(2.2)}; invoke(t261918, NM(314), SITE(173334), t261919, uint32_t(6)); }); });
return undefined;
}
// function 165610
Value w19774(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104062 = c.fn->held_()[0]; const double rear2_104065 = num(c.fn->held_()[1]); const Value r_104066 = c.fn->held_()[2]; const double a2_104064 = num(c.fn->held_()[3]); const Value c2_104061 = c.fn->held_()[4];  Value p2_104068 = c[0]; 
if (truthy(get(w_104062, NM(1125), SITE(173795)))) {
(void)({ const Value t262766 = p2_104068; ({ const Value t262767[] = {get(w_104062, NM(83), SITE(173796)), Value(0.0), Value(function(w19775, "", 1, {w_104062}, 2))}; invoke(t262766, NM(431), SITE(173797), t262767, uint32_t(3)); }); });
}
(void)({ const Value t262768 = p2_104068; ({ const Value t262769[] = {Value((rear2_104065 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t262768, NM(315), SITE(173798), t262769, uint32_t(4)); }); });
(void)({ const Value t262770[] = {p2_104068, Value(rear2_104065), Value(0.0), Value(function(w19776, "", 2, {r_104066, Value(a2_104064), c2_104061, w_104062}, 2))}; call(G.px2_5295, undefined, t262770, uint32_t(4)); });
return undefined;
}
// function 165715
Value w19792(const Call& c) { (void)c;     Value u_104116 = c[0]; 
return listed({Value(({ double t262866 = ((-0.046) + (num(u_104116) * 0.078)); (t262866 + (0.007 * std::sin((num(u_104116) * 31.0)))); })), Value(({ double t262869 = (0.0025 + ({ double t262868 = ({ double t262867 = (0.011 * (1.0 - (0.55 * num(u_104116)))); (t262867 + (less(u_104116, Value(0.16), 0) ? 0.008 : 0.0)); }); (t262868 * std::sin(((num(u_104116) * 31.0) + 1.2))); })); (t262869 + (0.004 * std::sin((num(u_104116) * 9.0)))); }))});
}
// leave 165861
Value w19811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263047 = null; set(self, NM(1313), t263047, SITE(174037)); t263047; });
(void)({ const Value t263048 = self; invoke(t263048, NM(2103), SITE(174038), nullptr, uint32_t(0)); });
(void)({ Value t263050; t263050 = ({ const Value t263051 = self; const Value t263052 = get(t263051, NM(103), SITE(174039)); if (t263052.none()) goto L263049; call(t263052, t263051, nullptr, uint32_t(0)); }); L263049: t263050; });
(void)({ const Value t263053 = null; set(self, NM(103), t263053, SITE(174040)); t263053; });
(void)({ const Value t263054 = null; set(self, NM(101), t263054, SITE(174041)); t263054; });
(void)({ const Value t263055 = Value(object()); set(self, NM(4000), t263055, SITE(174042)); t263055; });
return undefined;
}
// heap 166482
Value w19869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104509 = c[0]; 
const Value t264057 = self; needObject(t264057); Value L3_104510 = get(t264057, NM(171), SITE(174985)); Value w_104511 = get(t264057, NM(4), SITE(174986)); Value low9_104512 = get(t264057, NM(450), SITE(174987)); Value k_104513 = get(L3_104510, NM(135), SITE(174988));
if (truthy(low9_104512)) {
return listed({Value(({ double t264058 = (num(w_104511) / 2.0); (t264058 + (((num(s2_104509) - 2.0) * 0.168) * num(k_104513))); })), add(({ Value t264064 = ({ Value t264060 = get(L3_104510, NM(830), SITE(174989)); add(t264060, Value(({ double t264059 = (0.036 * num(k_104513)); (t264059 * G.F5_5345); }))); }); add(t264064, Value((0.5 * ({ double t264063 = ({ Value t264061 = get(L3_104510, NM(13), SITE(174990)); (num(t264061) - num(get(L3_104510, NM(830), SITE(174991)))); }); (t264063 - ({ double t264062 = (0.066 * num(k_104513)); (t264062 * G.F5_5345); })); })))); }), Value(4.0))});
}
bool back5_104514 = less(s2_104509, Value(3.0), 0);
return (back5_104514 ? listed({Value(({ double t264065 = (num(w_104511) * 0.585); (t264065 + (((num(s2_104509) - 1.0) * 0.16) * num(k_104513))); })), add(({ Value t264067 = get(L3_104510, NM(830), SITE(174992)); add(t264067, Value(({ double t264066 = (0.045 * num(k_104513)); (t264066 * G.F5_5345); }))); }), Value(6.0))}) : listed({Value(({ double t264068 = (num(w_104511) * 0.585); (t264068 + (((num(s2_104509) - 3.5) * 0.16) * num(k_104513))); })), ({ Value t264072 = add(({ Value t264070 = get(L3_104510, NM(830), SITE(174993)); add(t264070, Value(({ double t264069 = (0.045 * num(k_104513)); (t264069 * G.F5_5345); }))); }), Value(8.0)); add(t264072, Value(({ double t264071 = (0.078 * num(k_104513)); (t264071 * G.F5_5345); }))); })}));
}
// photo 166927
Value w19941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104746 = c[0]; 
Value q2_104747 = get(get(self, NM(217), SITE(175357)), NM(930), SITE(175358));
(void)({ const Value t264599 = p_104746; ({ const Value t264600[] = {Value(0.112), Value(0.0), Value(function(w19942, "", 1, {q2_104747}, 2))}; invoke(t264599, NM(431), SITE(175359), t264600, uint32_t(3)); }); });
return undefined;
}
// torch 168273
Value w20139(const Call& c) { Globals& G = *now_; (void)c;     Value t_105476 = c[0]; 
Value w_105477 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_105478 = 0.0;
while ((({ double t266386 = i_105478; (t266386 < (num(lengthOf(w_105477, SITE(176291))) - 2.0)); }) && less(element(element(w_105477, (i_105478 + 1.0)), 0.0), t_105476, 2))) {
(i_105478 = (i_105478 + 1.0));
}
Value u_105479 = ({ const Value t266387[] = {t_105476, element(element(w_105477, i_105478), 0.0), element(element(w_105477, (i_105478 + 1.0)), 0.0)}; call(G.st3_5370, undefined, t266387, uint32_t(3)); }); Value x_105480 = ({ const Value t266388[] = {element(element(w_105477, i_105478), 1.0), element(element(w_105477, (i_105478 + 1.0)), 1.0), u_105479}; call(G.mix38_5415, undefined, t266388, uint32_t(3)); }); Value y_105481 = ({ const Value t266389[] = {element(element(w_105477, i_105478), 2.0), element(element(w_105477, (i_105478 + 1.0)), 2.0), u_105479}; call(G.mix38_5415, undefined, t266389, uint32_t(3)); }); double k_105482 = (less(t_105476, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t266390[] = {t_105476, Value(7.4), Value(8.3)}; call(G.st3_5370, undefined, t266390, uint32_t(3)); })))) : 1.0);
return listed({listed({x_105480, y_105481, Value((0.95 * k_105482)), Value((0.62 * k_105482)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_105480, y_105481, Value((0.5 * k_105482)), Value((0.34 * k_105482)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// school 168466
Value w20172(const Call& c) { (void)c;     Value q2_105558 = c[0]; 
return made(SHAPE(2758), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17441), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14073), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(933), Value((-13.0)), Value(0.6)})}), Value(function(w20173, "back", 3, {}, 2)), Value(function(w20175, "live", 2, {}, 2))});
}
// function 168799
Value w20229(const Call& c) { (void)c;     Value q2_105708 = c[0]; 
return element(q2_105708, 1.0);
}
// tint 170053
Value w20412(const Call& c) { (void)c;     Value c2_106270 = c[0]; 
return c2_106270;
}
// function 170070
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106277 = c[0]; 
return ({ const Value t268624[] = {p2_106277, made(SHAPE(771), {Value(0.0)})}; call(G.compressor_1525, undefined, t268624, uint32_t(2)); });
}
// function 170668
Value w20519(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106587 = c.fn->held_()[0];  Value p2_106590 = c[0]; 
(void)({ const Value t269451 = p2_106590; ({ const Value t269452[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1661), Value(0.012)}; invoke(t269451, NM(255), SITE(177694), t269452, uint32_t(3)); }); });
(void)({ const Value t269453 = p2_106590; ({ const Value t269454[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t269455[] = {Value((num(t_106587) * 2.0))}; call(G.sin11_5471, undefined, t269455, uint32_t(1)); }))))), Value((-0.09))})}), TX(17303), Value(0.006)}; invoke(t269453, NM(183), SITE(177695), t269454, uint32_t(3)); }); });
return undefined;
}
// function 170818
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106694 = c[0]; 
(void)({ const Value t269700 = p2_106694; ({ const Value t269701[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(17955), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269700, NM(126), SITE(177802), t269701, uint32_t(8)); }); });
(void)({ const Value t269702 = p2_106694; ({ const Value t269703[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(17959), Value(0.0)}; invoke(t269702, NM(216), SITE(177803), t269703, uint32_t(6)); }); });
return undefined;
}
// menu 170982
Value w20591(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106808 = c[0]; 
return ({ const Value t269955[] = {Value(0.84), Value(0.0), Value(function(w20592, "", 4, {}, 2)), made(SHAPE(2824), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(693), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4403), Value((-12.0)), Value(0.7)})}), Value(function(w20595, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269955, uint32_t(4)); });
}
// at14 171416
Value w20673(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_107070 = c.fn->held_()[0];  Value f3_107072 = c[0]; 
return ({ const Value t270617 = p_107070; ({ const Value t270618[] = {Value(0.0), get(self, NM(224), SITE(178347)), f3_107072}; invoke(t270617, NM(53), SITE(178348), t270618, uint32_t(3)); }); });
}
// function 171745
Value w20724(const Call& c) { (void)c;      
return Value(0.0);
}
// function 172214
Value w20813(const Call& c) { (void)c;   const Value car3_107327 = c.fn->held_()[0];  Value c2_107337 = c[0]; 
return Value(!equal(c2_107337, car3_107327));
}
// pits 172245
Value w20830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107369 = c[0]; 
Value e_107370 = get(get(self, NM(77), SITE(179857)), NM(2035), SITE(179858)); Value out10_107371 = listed({({ const Value t272005 = self; invoke(t272005, NM(2073), SITE(179859), nullptr, uint32_t(0)); })}); Value main_107372 = ({ const Value t272010 = ({ const Value t272008 = ({ const Value t272006 = get(v_107369, NM(1956), SITE(179860)); ({ const Value t272007[] = {Value(function(w20831, "", 1, {}, 2))}; invoke(t272006, NM(52), SITE(179861), t272007, uint32_t(1)); }); }); ({ const Value t272009[] = {Value(function(w20832, "", 1, {}, 2))}; invoke(t272008, NM(472), SITE(179862), t272009, uint32_t(1)); }); }); ({ const Value t272011[] = {Value(function(w20833, "", 1, {}, 2))}; invoke(t272010, NM(355), SITE(179863), t272011, uint32_t(1)); }); });
if (truthy(get(v_107369, NM(37), SITE(179864)))) {
(void)({ const Value t272012 = out10_107371; ({ const Value t272013[] = {glue({TX(18214), ({ const Value t272014[] = {get(v_107369, NM(37), SITE(179865))}; call(G.h3_5544, undefined, t272014, uint32_t(1)); }), TX(2649)})}; invoke(t272012, NM(2), SITE(179866), t272013, uint32_t(1)); }); });
}
Value say5_107373 = (truthy(({ const Value t272017 = ({ const Value t272015 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t272016[] = {get(e_107370, NM(1756), SITE(179869))}; invoke(t272015, NM(277), SITE(179870), t272016, uint32_t(1)); }); }); truthy(t272017) ? t272017 : get(e_107370, NM(2114), SITE(179871)); })) ? get(e_107370, NM(2114), SITE(179867)) : get(e_107370, NM(2113), SITE(179868)));
if (truthy(({ const Value t272018 = say5_107373; !truthy(t272018) ? t272018 : get(e_107370, NM(2100), SITE(179872)); }))) {
{
(void)({ const Value t272019 = out10_107371; ({ const Value t272020[] = {({ const Value t272021 = self; ({ const Value t272022[] = {get(e_107370, NM(2100), SITE(179873)), say5_107373}; invoke(t272021, NM(207), SITE(179874), t272022, uint32_t(2)); }); })}; invoke(t272019, NM(2), SITE(179875), t272020, uint32_t(1)); }); });
(void)({ Value t272024; t272024 = ({ const Value t272025 = get(get(self, NM(3526), SITE(179876)), NM(2158), SITE(179877)); if (t272025.none()) goto L272023; ({ const Value t272026[] = {TX(6732), get(e_107370, NM(2100), SITE(179878)), say5_107373}; invoke(t272025, NM(1113), SITE(179879), t272026, uint32_t(3)); }); }); L272023: t272024; });
}
}
(void)({ const Value t272027 = out10_107371; ({ const Value t272028[] = {({ const Value t272029 = self; ({ const Value t272030[] = {({ const Value t272031 = get(v_107369, NM(1836), SITE(179880)); ({ const Value t272032[] = {Value(function(w20834, "", 1, {}, 2))}; invoke(t272031, NM(52), SITE(179881), t272032, uint32_t(1)); }); })}; invoke(t272029, NM(1836), SITE(179882), t272030, uint32_t(1)); }); })}; invoke(t272027, NM(2), SITE(179883), t272028, uint32_t(1)); }); });
if (truthy(({ const Value t272033 = listed({TX(3333), TX(3342), TX(3344)}); ({ const Value t272034[] = {get(e_107370, NM(1756), SITE(179884))}; invoke(t272033, NM(277), SITE(179885), t272034, uint32_t(1)); }); }))) {
{
Value l_107380 = get(element(get(v_107369, NM(1956), SITE(179886)), 0.0), NM(1953), SITE(179887)); Value m3_107381 = ({ const Value t272037 = ({ const Value t272035 = l_107380; ({ const Value t272036[] = {Value(function(w20835, "", 1, {}, 2))}; invoke(t272035, NM(355), SITE(179888), t272036, uint32_t(1)); }); }); truthy(t272037) ? t272037 : element(l_107380, 0.0); }); Value o_107382 = ({ const Value t272038 = l_107380; ({ const Value t272039[] = {Value(function(w20836, "", 1, {m3_107381}, 2))}; invoke(t272038, NM(52), SITE(179889), t272039, uint32_t(1)); }); });
return made(SHAPE(2882), {get(v_107369, NM(1939), SITE(179890)), get(e_107370, NM(64), SITE(179891)), ({ const Value t272040 = out10_107371; ({ const Value t272041[] = {TX(2)}; invoke(t272040, NM(17), SITE(179892), t272041, uint32_t(1)); }); }), ({ Value t272050 = ({ const Value t272044 = ({ const Value t272042 = o_107382; ({ const Value t272043[] = {Value(function(w20837, "", 1, {self}, 2))}; invoke(t272042, NM(16), SITE(179893), t272043, uint32_t(1)); }); }); ({ const Value t272045[] = {TX(2)}; invoke(t272044, NM(17), SITE(179894), t272045, uint32_t(1)); }); }); add(t272050, ({ const Value t272046 = self; ({ const Value t272047[] = {m3_107381, ((equal(element(get(m3_107381, NM(922), SITE(179896)), 0.0), TX(3335)) && !truthy(({ const Value t272048 = regex(TX(1), ""); ({ const Value t272049[] = {get(m3_107381, NM(476), SITE(179897))}; invoke(t272048, NM(210), SITE(179898), t272049, uint32_t(1)); }); }))) ? TX(2) : get(m3_107381, NM(476), SITE(179895)))}; invoke(t272046, NM(1962), SITE(179899), t272047, uint32_t(2)); }); })); })});
}
}
Value foot8_107374 = TX(2);
Value home2_107375 = ({ const Value t272053 = ({ const Value t272051 = get(v_107369, NM(1956), SITE(179900)); ({ const Value t272052[] = {Value(function(w20838, "", 1, {}, 2))}; invoke(t272051, NM(472), SITE(179901), t272052, uint32_t(1)); }); }); ({ const Value t272054[] = {Value(function(w20839, "", 1, {}, 2))}; invoke(t272053, NM(355), SITE(179902), t272054, uint32_t(1)); }); });
for (Walk t272055(get(v_107369, NM(1956), SITE(179903))); t272055.next();) { Value g_107388 = t272055.now();
{
if (truthy(get(g_107388, NM(2054), SITE(179904)))) {
{
(void)({ const Value t272057 = self; Value t272056 = get(t272057, NM(2054), SITE(179905)); if (t272056.none()) { t272056 = ({ const Value t272061 = get(({ const Value t272060 = ({ const Value t272058 = get(g_107388, NM(1953), SITE(179907)); ({ const Value t272059[] = {Value(function(w20840, "", 1, {}, 2))}; invoke(t272058, NM(355), SITE(179908), t272059, uint32_t(1)); }); }); truthy(t272060) ? t272060 : Value(object()); }), NM(2054), SITE(179909)); !t272061.none() ? t272061 : get(get(g_107388, NM(2054), SITE(179910)), NM(495), SITE(179911)); }); set(t272057, NM(2054), t272056, SITE(179906)); } t272056; });
Value q2_107390 = get(self, NM(2054), SITE(179912)); Value near13_107391 = ({ const Value t272062 = get(g_107388, NM(1953), SITE(179913)); ({ const Value t272063[] = {Value(function(w20841, "", 2, {q2_107390}, 2))}; invoke(t272062, NM(498), SITE(179914), t272063, uint32_t(1)); }); });
(void)({ const Value t272064 = out10_107371; ({ const Value t272065[] = {glue({TX(18230), get(g_107388, NM(101), SITE(179915)), TX(18195), ({ const Value t272066[] = {get(g_107388, NM(37), SITE(179916))}; call(G.h3_5544, undefined, t272066, uint32_t(1)); }), TX(18231), ({ const Value t272067 = q2_107390; ({ const Value t272068[] = {Value(2.0)}; invoke(t272067, NM(174), SITE(179917), t272068, uint32_t(1)); }); }), TX(18232), ({ const Value t272071 = ({ const Value t272069 = get(g_107388, NM(1953), SITE(179918)); ({ const Value t272070[] = {Value(function(w20842, "", 1, {q2_107390}, 2))}; invoke(t272069, NM(16), SITE(179919), t272070, uint32_t(1)); }); }); ({ const Value t272072[] = {TX(2)}; invoke(t272071, NM(17), SITE(179920), t272072, uint32_t(1)); }); }), TX(18233), ({ const Value t272073[] = {get(near13_107391, NM(476), SITE(179921))}; call(G.h3_5544, undefined, t272073, uint32_t(1)); }), TX(18234)})}; invoke(t272064, NM(2), SITE(179922), t272065, uint32_t(1)); }); });
(void)(foot8_107374 = glue({TX(18235), (truthy(main_107372) ? TX(18236) : TX(4790)), TX(18237), ({ const Value t272074 = q2_107390; ({ const Value t272075[] = {Value(2.0)}; invoke(t272074, NM(174), SITE(179923), t272075, uint32_t(1)); }); }), TX(15534), get(g_107388, NM(101), SITE(179924)), TX(13917), (truthy(main_107372) ? ({ const Value t272076 = self; ({ const Value t272077[] = {main_107372, TX(18238)}; invoke(t272076, NM(1962), SITE(179925), t272077, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_107388, NM(110), SITE(179926)), null)) {
{
(void)({ const Value t272078 = out10_107371; ({ const Value t272079[] = {glue({TX(18239), ({ const Value t272080[] = {g_107388}; call(G.pic_5537, undefined, t272080, uint32_t(1)); }), TX(18240), ({ const Value t272081[] = {get(g_107388, NM(1939), SITE(179927))}; call(G.h3_5544, undefined, t272081, uint32_t(1)); }), TX(18195), ({ const Value t272082[] = {get(g_107388, NM(37), SITE(179928))}; call(G.h3_5544, undefined, t272082, uint32_t(1)); }), TX(18234)})}; invoke(t272078, NM(2), SITE(179929), t272079, uint32_t(1)); }); });
continue;
}
}
Value l_107389 = ({ const Value t272083 = get(g_107388, NM(1953), SITE(179930)); ({ const Value t272084[] = {Value(function(w20843, "", 1, {main_107372, home2_107375}, 2))}; invoke(t272083, NM(52), SITE(179931), t272084, uint32_t(1)); }); });
if (truthy(get(g_107388, NM(2117), SITE(179932)))) {
{
(void)({ const Value t272085 = out10_107371; ({ const Value t272086[] = {({ const Value t272087 = self; ({ const Value t272088[] = {TX(2732), TX(18241), TX(2), TX(2), Value(function(w20844, "", 0, {l_107389, self}, 2))}; invoke(t272087, NM(4041), SITE(179933), t272088, uint32_t(5)); }); })}; invoke(t272085, NM(2), SITE(179934), t272086, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t272094 = get(g_107388, NM(1939), SITE(179935)); !truthy(t272094) ? t272094 : ({ const Value t272093 = lengthOf(l_107389, SITE(179936)); truthy(t272093) ? t272093 : ({ const Value t272092 = ({ const Value t272091 = get(g_107388, NM(37), SITE(179937)); !truthy(t272091) ? t272091 : ({ const Value t272089 = get(g_107388, NM(1953), SITE(179938)); ({ const Value t272090[] = {main_107372}; invoke(t272089, NM(277), SITE(179939), t272090, uint32_t(1)); }); }); }); !truthy(t272092) ? t272092 : Value(less(lengthOf(get(v_107369, NM(1956), SITE(179940)), SITE(179941)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t272095 = out10_107371; ({ const Value t272096[] = {({ const Value t272097 = self; ({ const Value t272098[] = {g_107388, l_107389}; invoke(t272097, NM(82), SITE(179942), t272098, uint32_t(2)); }); })}; invoke(t272095, NM(2), SITE(179943), t272096, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t272099 = !truthy(foot8_107374); !t272099 ? Value(t272099) : main_107372; }))) {
(void)(foot8_107374 = ({ const Value t272100 = self; ({ const Value t272101[] = {main_107372}; invoke(t272100, NM(1962), SITE(179944), t272101, uint32_t(1)); }); }));
}
return made(SHAPE(2882), {get(v_107369, NM(1939), SITE(179945)), ({ const Value t272102[] = {get(self, NM(77), SITE(179946))}; call(G.dayOf3_4849, undefined, t272102, uint32_t(1)); }), ({ Value t272107 = ({ const Value t272103 = out10_107371; ({ const Value t272104[] = {TX(2)}; invoke(t272103, NM(17), SITE(179947), t272104, uint32_t(1)); }); }); add(t272107, (truthy(home2_107375) ? glue({TX(18184), ({ const Value t272105 = self; ({ const Value t272106[] = {home2_107375}; invoke(t272105, NM(1380), SITE(179948), t272106, uint32_t(1)); }); }), TX(2694)}) : TX(2))); }), foot8_107374});
}
// load 172433
Value w20914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_107549 = c[0]; 
Value x_107550 = ({ const Value t272614 = self; invoke(t272614, NM(100), SITE(180466), nullptr, uint32_t(0)); });
return (truthy(x_107550) ? ({ const Value t272615 = get(self, NM(167), SITE(180467)); ({ const Value t272616[] = {x_107550, ({ Arr* t272617 = array(1); spread(t272617, people9_107549); Value{t272617}; })}; invoke(t272615, NM(570), SITE(180468), t272616, uint32_t(2)); }); }) : ({ const Value t272618 = global(NM(2949), SITE(180469)); ({ const Value t272619[] = {Value(false)}; invoke(t272618, NM(2950), SITE(180470), t272619, uint32_t(1)); }); }));
}
// nosOn 173313
Value w20991(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5584, NM(930), SITE(181014)), NM(2117), SITE(181015)), NM(2051), SITE(181016)), Value(0.0), 1) && !truthy(call(G.off2_5718, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5584, NM(1019), SITE(181017)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 173332
Value w20996(const Call& c) { (void)c;   const Value el2_107674 = c.fn->held_()[0]; Box* id_107679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_107681 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107680 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_107675 = c.fn->held_()[4];  Value e_107684 = c[0]; 
(void)({ const Value t273230 = e_107684; invoke(t273230, NM(2357), SITE(181024), nullptr, uint32_t(0)); });
if (truthy(get(el2_107674, NM(2389), SITE(181025)))) {
return undefined;
}
(void)(id_107679->v = get(e_107684, NM(2358), SITE(181026)));
(void)(gone2_107681->v = Value(false));
(void)(r_107680->v = ({ const Value t273231 = el2_107674; invoke(t273231, NM(11), SITE(181027), nullptr, uint32_t(0)); }));
(void)({ const Value t273232 = get(el2_107674, NM(18), SITE(181028)); ({ const Value t273233[] = {TX(2958)}; invoke(t273232, NM(232), SITE(181029), t273233, uint32_t(1)); }); });
{ try {
(void)({ const Value t273235 = el2_107674; ({ const Value t273236[] = {id_107679->v}; invoke(t273235, NM(2359), SITE(181030), t273236, uint32_t(1)); }); });
}
 catch (Thrown& t273234) { (void)t273234; 
} }
(void)call(down5_107675, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173460
Value w21008(const Call& c) { Globals& G = *now_; (void)c;     Value e_107707 = c[0]; 
if (truthy(({ const Value t273339 = G.owed_5651; !truthy(t273339) ? t273339 : ({ const Value t273337 = G.owed_5651; ({ const Value t273338[] = {get(e_107707, NM(3548), SITE(181146))}; invoke(t273337, NM(2345), SITE(181147), t273338, uint32_t(1)); }); }); }))) {
(void)(G.owed_5651 = null);
} else {
if (truthy(({ const Value t273345 = ({ const Value t273342 = G.given2_5652; !truthy(t273342) ? t273342 : ({ const Value t273340 = G.given2_5652; ({ const Value t273341[] = {get(e_107707, NM(3548), SITE(181148))}; invoke(t273340, NM(2345), SITE(181149), t273341, uint32_t(1)); }); }); }); !truthy(t273345) ? t273345 : Value((({ Value t273344 = ({ const Value t273343 = global(NM(1028), SITE(181150)); invoke(t273343, NM(939), SITE(181151), nullptr, uint32_t(0)); }); (num(t273344) - num(G.givenAt_5653)); }) < 500.0)); }))) {
{
(void)(G.given2_5652 = null);
(void)({ const Value t273346 = e_107707; invoke(t273346, NM(2357), SITE(181152), nullptr, uint32_t(0)); });
(void)({ const Value t273347 = e_107707; invoke(t273347, NM(3572), SITE(181153), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t273356 = ({ const Value t273350 = get(G.eaten_5648, NM(177), SITE(181154)); !truthy(t273350) ? t273350 : ({ const Value t273348 = get(e_107707, NM(3548), SITE(181155)); ({ const Value t273349[] = {TX(18469)}; invoke(t273348, NM(3549), SITE(181156), t273349, uint32_t(1)); }); }); }); !truthy(t273356) ? t273356 : (({ Value t273355 = get(e_107707, NM(2358), SITE(181161)); equal(t273355, ({ 0.0; undefined; })); }) ? Value((({ Value t273352 = ({ const Value t273351 = global(NM(1028), SITE(181157)); invoke(t273351, NM(939), SITE(181158), nullptr, uint32_t(0)); }); (num(t273352) - num(G.upAt_5654)); }) < 400.0)) : ({ const Value t273353 = G.eaten_5648; ({ const Value t273354[] = {get(e_107707, NM(2358), SITE(181159))}; invoke(t273353, NM(57), SITE(181160), t273354, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t273357 = G.eaten_5648; invoke(t273357, NM(178), SITE(181162), nullptr, uint32_t(0)); });
(void)({ const Value t273358 = e_107707; invoke(t273358, NM(2357), SITE(181163), nullptr, uint32_t(0)); });
(void)({ const Value t273359 = e_107707; invoke(t273359, NM(3572), SITE(181164), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// togTc 174052
Value w21113(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273800[] = {TX(4852)}; call(G.flip3_5765, undefined, t273800, uint32_t(1)); });
}
// function 174213
Value w21134(const Call& c) { (void)c;   const Value k_107799 = c.fn->held_()[0]; const Value on13_107801 = c.fn->held_()[1]; const Value q2_107802 = c.fn->held_()[2];  const Value t273871 = listOf(c[0]); Value v_107803 = element(t273871, 0.0); Value n3_107804 = element(t273871, 1.0); Value i_107805 = c[1]; 
return glue({TX(18516), k_107799, TX(18517), v_107803, TX(4840), (equal(v_107803, on13_107801) ? TX(2415) : TX(2)), TX(13906), Value(equal(v_107803, on13_107801)), TX(18518), ({ const Value t273872 = q2_107802; ({ const Value t273873[] = {i_107805}; invoke(t273872, NM(302), SITE(181697), t273873, uint32_t(1)); }); }), TX(4798), n3_107804, TX(4841)});
}
// ask 174215
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value k_107806 = c[0]; Value name_107807 = c[1]; Value o_107808 = c[2]; Value on13_107809 = c[3]; Value t273874 = c[4]; if (t273874.undef()) t273874 = TX(2); Value note2_107810 = t273874; Value t273875 = c[5]; if (t273875.undef()) t273875 = TX(2); Value mark_107811 = t273875; 
return (truthy(({ const Value t273884[] = {k_107806}; call(G.fixed2_5786, undefined, t273884, uint32_t(1)); })) ? TX(2) : glue({TX(18519), (truthy(({ const Value t273876[] = {o_107808}; call(G.long4_5790, undefined, t273876, uint32_t(1)); })) ? TX(13953) : TX(2)), TX(18520), mark_107811, TX(13854), name_107807, TX(4801), (truthy(note2_107810) ? glue({TX(18521), k_107806, TX(18522), name_107807, TX(18186), ({ const Value t273877 = G.shown2_5785; ({ const Value t273878[] = {k_107806}; invoke(t273877, NM(57), SITE(181698), t273878, uint32_t(1)); }); }), TX(18523)}) : TX(2)), TX(18172), (truthy(note2_107810) ? glue({TX(18524), k_107806, TX(13924), (truthy(({ const Value t273879 = G.shown2_5785; ({ const Value t273880[] = {k_107806}; invoke(t273879, NM(57), SITE(181699), t273880, uint32_t(1)); }); })) ? TX(2) : TX(6444)), TX(13931), note2_107810, TX(18078)}) : TX(2)), ({ const Value t273881[] = {k_107806, ({ const Value t273882 = o_107808; ({ const Value t273883[] = {Value(function(w21136, "", 2, {}, 2))}; invoke(t273882, NM(16), SITE(181700), t273883, uint32_t(1)); }); }), on13_107809}; call(G.pick6_5791, undefined, t273881, uint32_t(3)); }), TX(2694)}));
}
// function 174218
Value w21141(const Call& c) { (void)c;     Value c2_107817 = c[0]; 
return glue({TX(13831), ({ const Value t273903 = c2_107817; ({ const Value t273904[] = {Value(0.0)}; invoke(t273903, NM(150), SITE(181725), t273904, uint32_t(1)); }); }), TX(1387)});
}
// way2 174280
Value w21181(const Call& c) { Globals& G = *now_; (void)c;     Value w_107878 = c[0]; 
return glue({TX(18788), w_107878, TX(18789), element(G.TURN_5809, w_107878), TX(18790)});
}
// function 174289
Value w21190(const Call& c) { Globals& G = *now_; (void)c;     const Value t274247 = listOf(c[0]); Value k_107895 = element(t274247, 0.0); Value n3_107896 = element(t274247, 1.0); 
return glue({TX(18862), k_107895, TX(4840), (equal(G.asking_5798, k_107895) ? TX(2415) : TX(2)), TX(13854), n3_107896, TX(17045), (equal(G.asking_5798, k_107895) ? TX(18863) : ({ const Value t274250 = ({ const Value t274248 = G.pad2_5854; ({ const Value t274249[] = {element(get(G.pad2_5854, NM(16), SITE(182064)), k_107895)}; invoke(t274248, NM(64), SITE(182065), t274249, uint32_t(1)); }); }); truthy(t274250) ? t274250 : TX(18709); })), TX(18243)});
}
// main 174366
Value w21214(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274358 = ({ const Value t274355 = ({ const Value t274352 = ({ const Value t274351 = ({ const Value t274350 = ({ const Value t274349 = ({ const Value t274348 = ({ const Value t274347 = ({ const bool t274346 = equal(get(G.S36_5584, NM(422), SITE(182127)), Value(1.0)); !t274346 ? Value(t274346) : ({ const Value t274345 = G.isStd_5822; invoke(t274345, NM(2327), SITE(182128), nullptr, uint32_t(0)); }); }); !truthy(t274347) ? t274347 : Value(equal(get(G.S36_5584, NM(2330), SITE(182129)), Value(0.9))); }); !truthy(t274348) ? t274348 : Value(!truthy(get(G.S36_5584, NM(726), SITE(182130)))); }); !truthy(t274349) ? t274349 : Value(equal(get(G.S36_5584, NM(337), SITE(182131)), Value(2.0))); }); !truthy(t274350) ? t274350 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182132)), NM(865), SITE(182133)))); }); !truthy(t274351) ? t274351 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182134)), NM(4058), SITE(182135)))); }); !truthy(t274352) ? t274352 : Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(182136)), NM(4059), SITE(182137)))); }); !truthy(t274355) ? t274355 : ({ const Value t274353 = G.TOUCH_5819; ({ const Value t274354[] = {Value(function(w21215, "", 1, {}, 2))}; invoke(t274353, NM(304), SITE(182138), t274354, uint32_t(1)); }); }); }); !truthy(t274358) ? t274358 : ({ const Value t274356 = listed({TX(14222), TX(14220), TX(1763), TX(14227)}); ({ const Value t274357[] = {Value(function(w21216, "", 1, {}, 2))}; invoke(t274356, NM(304), SITE(182139), t274357, uint32_t(1)); }); }); });
}
// function 174366
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value k_107925 = c[0]; 
return Value(({ Value t274382 = element(get(G.S36_5584, NM(1034), SITE(182176)), k_107925); equal(t274382, element(G.SPEED2_267, k_107925)); }));
}
// open9 174917
Value w21300(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274799 = get(G.S36_5584, NM(2337), SITE(182537)); !truthy(t274799) ? t274799 : Value(!truthy(get(({ const Value t274798[] = {TX(4762)}; call(G.__5557, undefined, t274798, uint32_t(1)); }), NM(952), SITE(182538)))); });
}
// function 175805
Value w21385(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t275086 = get(G.S36_5584, NM(2337), SITE(182839)); !truthy(t275086) ? t275086 : ({ const Value t275085 = G.host3_5565; invoke(t275085, NM(1461), SITE(182840), nullptr, uint32_t(0)); }); });
}
// take2 175886
static Sleeper g21396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_108080 = c[0]; 
{ bool t275128 = false; Value t275127; try {
if (truthy(get(q2_108080, NM(458), SITE(182871)))) {
{
(void)(G.m2_5887 = null);
(void)(G.open10_5888 = Value(0.0));
(void)(G.buf_5890 = Value(array()));
(void)(G.move2_5891 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_108080, NM(371), SITE(182872)))) {
{
(void)(G.m2_5887 = null);
(void)(G.open10_5888 = Value(0.0));
(void)(G.buf_5890 = listed({listed({TX(205), get(get(q2_108080, NM(371), SITE(182873)), NM(115), SITE(182874))})}));
(void)(G.move2_5891 = Value(array()));
if (truthy(get(get(q2_108080, NM(371), SITE(182875)), NM(321), SITE(182876)))) {
(void)({ const Value t275129[] = {Value(1000000000.0)}; call(G.from2_3989, undefined, t275129, uint32_t(1)); });
}
{ bool t275132 = false; Value t275131; try {
if (truthy(({ const Value t275133 = get(global(NM(4078), SITE(182877)), NM(4079), SITE(182878)); !truthy(t275133) ? t275133 : get(global(NM(4078), SITE(182879)), NM(3992), SITE(182880)); }))) {
(void)(co_await Wait{({ const Value t275134 = global(NM(2949), SITE(182881)); ({ const Value t275135[] = {({ const Value t275136 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t275137[] = {Value(function(w21397, "", 1, {}, 2))}; invoke(t275136, NM(16), SITE(182882), t275137, uint32_t(1)); }); })}; invoke(t275134, NM(270), SITE(182883), t275135, uint32_t(1)); }); })});
}
}
 catch (Thrown& t275130) { t275132 = true; t275131 = t275130.v; } if (t275132) { 
} }
(void)(G.m2_5887 = ({ const Value t275138[] = {get(q2_108080, NM(371), SITE(182884)), G.say4_5893}; construct(G.Maker_3991, t275138, uint32_t(2)); }));
(void)call(G.send_5894, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t275139 = get(q2_108080, NM(53), SITE(182885)); !truthy(t275139) ? t275139 : G.m2_5887; }))) {
(void)({ const Value t275140 = G.m2_5887; ({ const Value t275141[] = {get(q2_108080, NM(53), SITE(182886))}; invoke(t275140, NM(53), SITE(182887), t275141, uint32_t(1)); }); });
}
if (truthy(({ const Value t275142 = get(q2_108080, NM(930), SITE(182888)); !truthy(t275142) ? t275142 : G.m2_5887; }))) {
(void)({ const Value t275143 = G.m2_5887; ({ const Value t275144[] = {get(q2_108080, NM(930), SITE(182889))}; invoke(t275143, NM(930), SITE(182890), t275144, uint32_t(1)); }); });
}
if (truthy(({ const Value t275145 = get(q2_108080, NM(321), SITE(182891)); !truthy(t275145) ? t275145 : G.m2_5887; }))) {
{
(void)({ const Value t275146 = G.m2_5887; ({ const Value t275147[] = {get(get(q2_108080, NM(321), SITE(182892)), NM(121), SITE(182893))}; invoke(t275146, NM(490), SITE(182894), t275147, uint32_t(1)); }); });
(void)({ const Value t275148 = G.m2_5887; ({ const Value t275149[] = {get(q2_108080, NM(321), SITE(182895))}; invoke(t275148, NM(4080), SITE(182896), t275149, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t275126) { t275128 = true; t275127 = t275126.v; } if (t275128) { Value e_108083 = t275127;
(void)({ const Value t275150[] = {listed({listed({TX(13385), ({ Value t275154 = add(get(e_108083, NM(2597), SITE(182898)), TX(197)); add(t275154, ({ const Value t275152 = ({ const Value t275151 = get(e_108083, NM(1492), SITE(182899)); truthy(t275151) ? t275151 : TX(2); }); ({ const Value t275153[] = {Value(0.0), Value(500.0)}; invoke(t275152, NM(211), SITE(182900), t275153, uint32_t(2)); }); })); })})})}; call(global(NM(2585), SITE(182897)), undefined, t275150, uint32_t(1)); });
} }
co_return undefined;
}
Value w21396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f4, "draw.js:70 num"},
{(const void*)f91, "leafwork.js:18 h4"},
{(const void*)f129, "germanykit.js:7 col"}, {(const void*)w129, "germanykit.js:7 col"},
{(const void*)f159, "germanykit.js:59 cover"},
{(const void*)f303, "road.js:18 road"},
{(const void*)w356, "road.js:155 function"},
{(const void*)f359, "road.js:161 lights3"},
{(const void*)f362, "road.js:19 has9"},
{(const void*)w463, "roadfine.js:51 function"},
{(const void*)f472, "roadcars.js:74 stand"},
{(const void*)f523, "figure.js:145 figure"},
{(const void*)w688, "fauna.js:218 function"},
{(const void*)g1121, "stationwild.js:20 function"}, {(const void*)w1121, "stationwild.js:20 function"},
{(const void*)g1188, "stationwild.js:54 function"}, {(const void*)w1188, "stationwild.js:54 function"},
{(const void*)g1332, "stationmoonrest.js:18 function"}, {(const void*)w1332, "stationmoonrest.js:18 function"},
{(const void*)g1333, "stationmoonrest.js:22 function"}, {(const void*)w1333, "stationmoonrest.js:22 function"},
{(const void*)w1381, "stationplays.js:36 function"},
{(const void*)w1597, "carart.js:1236 bezierCurveTo"},
{(const void*)w1678, "carart.js:1432 function"},
{(const void*)f1735, "clouds.js:218 one8"},
{(const void*)w1831, "groundwork.js:22 function"},
{(const void*)w1849, "roadpaint.js:27 function"},
{(const void*)f1862, "roadpaint.js:46 e1"}, {(const void*)w1862, "roadpaint.js:46 e1"},
{(const void*)f1938, "light.js:105 col"},
{(const void*)w2007, "roadview.js:343 forest"},
{(const void*)w2179, "roadview.js:678 function"},
{(const void*)w2198, "roadview.js:721 function"},
{(const void*)f2280, "roadview.js:277 rimFrom"},
{(const void*)w2456, "nevadaland.js:35 function"},
{(const void*)w2560, "nevadacity.js:127 function"},
{(const void*)w2565, "nevadacity.js:132 function"},
{(const void*)f2727, "asiaview.js:117 put6"},
{(const void*)f2788, "asiaplaces.js:51 mat5"}, {(const void*)w2788, "asiaplaces.js:51 mat5"},
{(const void*)f2857, "africaplaces.js:76 mat5"}, {(const void*)w2857, "africaplaces.js:76 mat5"},
{(const void*)f2949, "floridaplaces.js:56 r"},
{(const void*)f2980, "floridaplaces.js:125 mover"},
{(const void*)f3077, "mooncity.js:70 r"}, {(const void*)w3077, "mooncity.js:70 r"},
{(const void*)w3100, "mooncity.js:108 function"},
{(const void*)f3153, "mooncity.js:147 litAt"},
{(const void*)f3251, "moonsky.js:47 comet"},
{(const void*)w3281, "moonlockview.js:89 function"},
{(const void*)w3340, "dreamview.js:51 function"},
{(const void*)w3388, "japankit.js:143 function"},
{(const void*)f3416, "japantokyo.js:12 street5"},
{(const void*)f3631, "japanroad.js:23 trails"},
{(const void*)f3669, "coarse.js:46 r"},
{(const void*)f3683, "coarse.js:75 pick7"},
{(const void*)f3697, "gallery.js:15 F6"},
{(const void*)w3705, "gallery.js:17 function"},
{(const void*)f3746, "borewall.js:27 half0"},
{(const void*)w3762, "borewall.js:52 function"},
{(const void*)f3782, "bridges.js:31 box10"},
{(const void*)f3835, "sites.js:317 line8"},
{(const void*)f3852, "sites.js:335 oo"},
{(const void*)f3867, "sites.js:361 free4"},
{(const void*)w3932, "form3.js:39 function"},
{(const void*)w3942, "form3.js:68 function"},
{(const void*)w3999, "form3.js:120 function"},
{(const void*)w4049, "form3.js:172 function"},
{(const void*)f4065, "houses.js:11 mould"},
{(const void*)w4180, "meet.js:50 function"},
{(const void*)f4203, "meet.js:82 quad2"},
{(const void*)w4352, "skin.js:32 function"},
{(const void*)w4363, "solid.js:8 tone"},
{(const void*)f4405, "solid.js:43 uH"}, {(const void*)w4405, "solid.js:43 uH"},
{(const void*)w4502, "solid.js:101 function"},
{(const void*)w4517, "solid.js:130 function"},
{(const void*)f4605, "traffic.js:442 ustail"},
{(const void*)w4689, "sides.js:10 function"},
{(const void*)f4757, "garage.js:4 studio"},
{(const void*)w4883, "builder.js:40 engine"},
{(const void*)w4924, "builder.js:135 function"},
{(const void*)w4928, "builder.js:136 function"},
{(const void*)w4963, "story.js:570 function"},
{(const void*)f4987, "career.js:255 needs"}, {(const void*)w4987, "career.js:255 needs"},
{(const void*)w5365, "shopollie.js:55 function"},
{(const void*)w5448, "shopdrive.js:36 function"},
{(const void*)w5508, "shophome.js:57 function"},
{(const void*)w5509, "shophome.js:58 function"},
{(const void*)w5552, "shophome.js:116 function"},
{(const void*)w5646, "shopshed.js:219 function"},
{(const void*)w5703, "shopshed.js:272 function"},
{(const void*)f5736, "shoppaint.js:10 passes"},
{(const void*)w5914, "shopdeal.js:100 function"},
{(const void*)w5983, "lastweek.js:19 function"},
{(const void*)w6007, "storyart.js:154 live"},
{(const void*)f6038, "main.js:170 card2"},
{(const void*)w6126, "units.js:23 s"},
{(const void*)w6139, "draw.js:18 step"},
{(const void*)w6217, "draw.js:202 function"},
{(const void*)f6218, "draw.js:203 pos"},
{(const void*)w6219, "draw.js:212 constructor"},
{(const void*)f6257, "dials2.js:6 drums"},
{(const void*)w6331, "dials2.js:187 back"},
{(const void*)w6353, "dials2.js:245 back"},
{(const void*)w6373, "dials2.js:303 live"},
{(const void*)w6376, "dials2.js:309 back"},
{(const void*)w6391, "dials2.js:341 function"},
{(const void*)w6587, "dials.js:288 X"},
{(const void*)w6636, "dials.js:383 live"},
{(const void*)w6639, "dials.js:386 back"},
{(const void*)w6658, "dials.js:410 back"},
{(const void*)w6822, "clocks.js:208 function"},
{(const void*)w6842, "clocks.js:233 mark"},
{(const void*)w6857, "clocks.js:266 function"},
{(const void*)w6884, "clocks.js:338 reel"},
{(const void*)w6895, "report.js:14 open"},
{(const void*)w7037, "townfolk.js:30 townOf"},
{(const void*)w7112, "form.js:45 save"},
{(const void*)w7113, "form.js:45 restore"},
{(const void*)w7163, "germanyview.js:57 rowers"},
{(const void*)f7188, "germanyview.js:91 lo"},
{(const void*)f7189, "germanyview.js:92 h4"},
{(const void*)w7228, "germanchurches.js:62 function"},
{(const void*)w7401, "germanysights.js:6 cooling"},
{(const void*)w7418, "germanysights.js:49 storehouses"},
{(const void*)f7480, "germanysights.js:161 merlons"},
{(const void*)w7528, "germanyland.js:59 quay"},
{(const void*)w7566, "germanyland.js:172 function"},
{(const void*)w7682, "europe.js:62 species"},
{(const void*)w7692, "road.js:219 snowAt"},
{(const void*)w7703, "roadfine.js:6 function"},
{(const void*)w7768, "roaddrivers.js:70 bell"},
{(const void*)f7809, "roadfast.js:76 far7"},
{(const void*)w7938, "roadhand.js:52 function"},
{(const void*)w7963, "roadhand.js:149 S_"},
{(const void*)w7998, "traffic.js:45 fits"},
{(const void*)w8038, "figure.js:5 mix4"},
{(const void*)w8048, "figure.js:17 call"},
{(const void*)w8082, "figure.js:52 pee"},
{(const void*)w8138, "figure.js:108 pushup"},
{(const void*)w8216, "roadbeasts.js:5 P7"},
{(const void*)w8229, "nature.js:6 step"},
{(const void*)f8267, "roadside.js:85 h4"},
{(const void*)w8302, "moonsuit.js:6 q"},
{(const void*)w8337, "stationroom.js:47 function"},
{(const void*)w8388, "roadstop.js:135 function"},
{(const void*)w8462, "stationrest.js:25 seats"},
{(const void*)w8482, "stationplays.js:14 bark"},
{(const void*)w8585, "stationlife.js:17 clamp6"},
{(const void*)w8603, "stationlife.js:56 say"},
{(const void*)w8636, "stationlife.js:105 x"},
{(const void*)w8667, "stationlife.js:144 table"},
{(const void*)w8716, "stationlife.js:200 block"},
{(const void*)w8724, "stationlife.js:206 way"},
{(const void*)w8748, "stationlife.js:232 clothes"},
{(const void*)w8798, "stationlife.js:262 crate"},
{(const void*)w8801, "stationlife.js:263 bike"},
{(const void*)w8824, "stationlife.js:266 ice"},
{(const void*)w8843, "africabeasts.js:5 P9"},
{(const void*)f8852, "africabeasts.js:121 a2"},
{(const void*)w8865, "roadherd.js:29 step"},
{(const void*)w8894, "carforms.js:381 ease4"},
{(const void*)w8983, "carart.js:1330 function"},
{(const void*)w9008, "carart.js:1340 function"},
{(const void*)w9031, "shopwrecks.js:1 star"},
{(const void*)w9136, "roadage.js:85 function"},
{(const void*)w9225, "cloudpaint.js:131 kh"},
{(const void*)w9291, "clouds.js:175 heavenOf"},
{(const void*)w9512, "shopthings.js:38 clip"},
{(const void*)w9525, "shopthings.js:60 creeper"},
{(const void*)w9549, "shopthings.js:106 pizza"},
{(const void*)w9554, "shopthings.js:113 radio"},
{(const void*)w9724, "light.js:194 swing"},
{(const void*)w9752, "roadview.js:68 height"},
{(const void*)w9815, "alpssights.js:21 casa"},
{(const void*)w9917, "alpsvillage.js:75 function"},
{(const void*)w10093, "nevadaview.js:8 near5"},
{(const void*)w10235, "nevadaview.js:297 function"},
{(const void*)w10267, "nevadaland.js:23 has4"},
{(const void*)w10278, "nevadaland.js:28 function"},
{(const void*)w10284, "nevadaland.js:31 tamarisk"},
{(const void*)w10330, "nevadaregions.js:6 fall"},
{(const void*)w10641, "nevadalittles.js:146 drillrig"},
{(const void*)w10644, "nevadalittles.js:151 blast"},
{(const void*)w10685, "nevadacity.js:11 function"},
{(const void*)w10794, "africaplants.js:31 bare2"},
{(const void*)w10853, "africalittles.js:33 each"},
{(const void*)w10922, "africalittles.js:82 boardgame"},
{(const void*)w10989, "africaview.js:51 mokoro"},
{(const void*)w11045, "stalls.js:16 function"},
{(const void*)w11082, "africamarket.js:15 function"},
{(const void*)w11329, "asiaplaces.js:84 silk"},
{(const void*)w11498, "africaplaces.js:176 coralruins"},
{(const void*)w11511, "africaplaces.js:188 function"},
{(const void*)w11612, "africa.js:193 season"},
{(const void*)w11741, "floridaview.js:14 park"},
{(const void*)w11824, "floridaview.js:196 whitechapel"},
{(const void*)w11892, "floridaview.js:272 vulturemeal"},
{(const void*)w11919, "floridaview.js:352 room"},
{(const void*)w11946, "floridaplaces.js:30 dunes2"},
{(const void*)w12014, "floridaplaces.js:204 oakcamp"},
{(const void*)w12037, "floridaplaces.js:220 canefire"},
{(const void*)w12062, "floridaplaces.js:240 function"},
{(const void*)w12076, "floridaplaces.js:258 tubers"},
{(const void*)f12325, "moontown.js:42 man4"},
{(const void*)w12353, "moontown.js:68 parasol"},
{(const void*)w12430, "mooncity.js:86 KIOSK"},
{(const void*)w12431, "mooncity.js:87 PLANTER"},
{(const void*)f12534, "moonsights.js:9 r"},
{(const void*)w12569, "moonstation.js:48 glass"},
{(const void*)w12584, "moonstation.js:72 function"},
{(const void*)f12634, "dreamview.js:122 L_"},
{(const void*)w12657, "dreamview.js:161 suitrack"},
{(const void*)w12676, "dream.js:17 function"},
{(const void*)w12713, "japankit.js:45 lit5"},
{(const void*)w13130, "japan.js:61 species"},
{(const void*)w13203, "stamps.js:76 function"},
{(const void*)w13274, "portal.js:10 over17"},
{(const void*)f13379, "sites.js:138 cane2"},
{(const void*)w13486, "close.js:7 constructor"},
{(const void*)w13621, "moon.js:114 function"},
{(const void*)w13675, "moon.js:152 function"},
{(const void*)w13905, "cast.js:34 function"},
{(const void*)w14023, "scene.js:117 function"},
{(const void*)w14114, "scene.js:188 P14"},
{(const void*)w14136, "scene.js:215 function"},
{(const void*)w14148, "scene.js:232 function"},
{(const void*)w14161, "scene.js:245 function"},
{(const void*)w14324, "traffic.js:15 function"},
{(const void*)w14482, "traffic.js:324 back"},
{(const void*)w14501, "traffic.js:363 nose"},
{(const void*)w14520, "traffic.js:410 back"},
{(const void*)w14741, "eight.js:352 dash"},
{(const void*)w14843, "young.js:373 draw"},
{(const void*)w14967, "icons.js:7 el"},
{(const void*)w14968, "icons.js:9 shell3"},
{(const void*)w14971, "icons.js:15 mir"},
{(const void*)w14999, "icons.js:293 bonnet"},
{(const void*)w15039, "tells.js:5 oil"},
{(const void*)w15116, "cars2.js:163 function"},
{(const void*)w15134, "cars2.js:310 dash"},
{(const void*)w15176, "hoods.js:7 dim10"},
{(const void*)w15238, "hoods.js:95 draw"},
{(const void*)w15272, "out.js:18 quad"},
{(const void*)w15278, "out.js:22 function"},
{(const void*)w15524, "fall.js:17 function"},
{(const void*)w15625, "view.js:95 function"},
{(const void*)w15671, "room.js:28 ring"},
{(const void*)w15689, "room.js:51 side7"},
{(const void*)w15730, "street.js:61 door"},
{(const void*)w15750, "eight.js:93 door"},
{(const void*)w15766, "icons.js:60 door"},
{(const void*)w15942, "scene.js:252 turn4"},
{(const void*)w15948, "scene.js:257 billow2"},
{(const void*)w16068, "crash.js:9 mix14"},
{(const void*)w16206, "order.js:4 function"},
{(const void*)w16210, "order.js:4 function"},
{(const void*)w16379, "crowd.js:245 function"},
{(const void*)w16386, "crowd.js:256 function"},
{(const void*)w16487, "surroundlife.js:77 function"},
{(const void*)w16488, "surroundlife.js:78 function"},
{(const void*)w16505, "surroundlife.js:96 function"},
{(const void*)w16515, "surroundlife.js:107 function"},
{(const void*)w16517, "surroundlife.js:109 function"},
{(const void*)w16574, "surroundlife.js:169 function"},
{(const void*)w16633, "surroundlife.js:210 function"},
{(const void*)w16691, "surround.js:81 function"},
{(const void*)w16775, "surround.js:163 function"},
{(const void*)w16925, "station.js:138 cue"},
{(const void*)w16951, "station.js:175 eddies"},
{(const void*)w16962, "station.js:206 function"},
{(const void*)f17006, "radio.js:53 F6"},
{(const void*)w17057, "announcer.js:70 function"},
{(const void*)w17083, "announcer.js:95 function"},
{(const void*)w17209, "venue.js:43 dirt"},
{(const void*)w17226, "venue.js:64 dry"},
{(const void*)w17254, "venue.js:108 function"},
{(const void*)f17263, "venue.js:121 sc"}, {(const void*)w17263, "venue.js:121 sc"},
{(const void*)w17331, "roaddock.js:24 function"},
{(const void*)w17357, "roadfeel.js:9 step"},
{(const void*)w17404, "tour.js:81 cut"},
{(const void*)w17490, "hello.js:22 draw"},
{(const void*)w17592, "story.js:96 none"},
{(const void*)w17668, "story.js:240 tease"},
{(const void*)w17773, "story.js:415 log"},
{(const void*)w17801, "story.js:448 log"},
{(const void*)w17908, "career.js:230 mixWear"},
{(const void*)w18051, "career.js:494 ok"},
{(const void*)w18100, "career.js:545 free2"},
{(const void*)w18138, "career.js:569 function"},
{(const void*)w18157, "career.js:591 function"},
{(const void*)w18234, "career.js:706 lent"},
{(const void*)w18252, "career.js:895 renamed"},
{(const void*)w18298, "career.js:967 function"},
{(const void*)w18362, "career.js:1020 function"},
{(const void*)w18367, "career.js:1020 function"},
{(const void*)w18446, "careerrun.js:35 function"},
{(const void*)w18481, "careerrun.js:104 slip"},
{(const void*)w18504, "shoprudy.js:6 rng2"},
{(const void*)w18590, "shopmarta.js:39 function"},
{(const void*)w18595, "shopmarta.js:41 function"},
{(const void*)w18648, "shopollie.js:1 stands"},
{(const void*)w18672, "shopollie.js:7 function"},
{(const void*)w18702, "shopollie.js:84 function"},
{(const void*)w18731, "shopollie.js:107 function"},
{(const void*)w19016, "shophome.js:136 function"},
{(const void*)w19258, "shoplife.js:31 function"},
{(const void*)w19261, "shoplife.js:31 function"},
{(const void*)w19397, "shopsound.js:36 function"},
{(const void*)w19453, "shop.js:56 h"},
{(const void*)w19582, "shopdeal.js:41 back"},
{(const void*)w19709, "firstplaces.js:37 over"},
{(const void*)w19774, "firstplaces.js:158 function"},
{(const void*)w19792, "firstevening.js:29 function"},
{(const void*)w19811, "firstevening.js:55 leave"},
{(const void*)w19869, "firstevening.js:172 heap"},
{(const void*)w19941, "tin.js:85 photo"},
{(const void*)w20139, "weekcard.js:141 torch"},
{(const void*)w20172, "weekcard.js:163 school"},
{(const void*)w20229, "weekcard.js:200 function"},
{(const void*)w20412, "storyart.js:130 tint"},
{(const void*)w20417, "storyart.js:131 function"},
{(const void*)w20519, "storyart.js:187 function"},
{(const void*)w20552, "storyart.js:196 function"},
{(const void*)w20591, "storyart.js:211 menu"},
{(const void*)w20673, "storyart.js:267 at14"},
{(const void*)w20724, "careerview.js:69 function"},
{(const void*)w20813, "careerview.js:180 function"},
{(const void*)w20830, "careerview.js:196 pits"},
{(const void*)w20914, "storyvoice.js:17 load"},
{(const void*)w20991, "main.js:217 nosOn"},
{(const void*)w20996, "main.js:222 function"},
{(const void*)w21008, "main.js:240 function"},
{(const void*)w21113, "main.js:323 togTc"},
{(const void*)w21134, "main.js:353 function"},
{(const void*)w21135, "main.js:353 ask"},
{(const void*)w21141, "main.js:356 function"},
{(const void*)w21181, "main.js:388 way2"},
{(const void*)w21190, "main.js:395 function"},
{(const void*)w21214, "main.js:412 main"},
{(const void*)w21222, "main.js:412 function"},
{(const void*)w21300, "main.js:490 open9"},
{(const void*)w21385, "main.js:660 function"},
{(const void*)g21396, "makerwork.js:6 take2"}, {(const void*)w21396, "makerwork.js:6 take2"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
