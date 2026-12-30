#include "game.hpp"
// ground 611
Value f7(Value x_7048, double l_7049, double t_7050, Value r_7051, Value b_7052, double a2_7053) { Globals& G = *now_; if (missing(a2_7053)) a2_7053 = 0.6; 
double R3_7054 = 14.0; double q2_7055 = 2.0; double s2_7056 = (((R3_7054 * 2.0) * q2_7055) + 2.0);
if ((((num(r_7051) - l_7049) < (2.0 * R3_7054)) || ((num(b_7052) - t_7050) < (2.0 * R3_7054)))) {
return undefined;
}
if (!truthy(G.pad_58)) {
{
(void)(G.pad_58 = ({ const Value t75 = global(NM(5), SITE(64)); ({ const Value t76[] = {TX(18)}; invoke(t75, NM(39), SITE(65), t76, uint32_t(1)); }); }));
(void)({ Value t79 = G.pad_58; ({ const double t78 = ({ const double t77 = s2_7056; set(G.pad_58, NM(40), Value(t77), SITE(66)); t77; }); set(t79, NM(27), Value(t78), SITE(67)); t78; }); });
Value c2_7059 = ({ const Value t80 = G.pad_58; ({ const Value t81[] = {TX(19)}; invoke(t80, NM(41), SITE(68), t81, uint32_t(1)); }); }); double m3_7060 = (R3_7054 * q2_7055);
for (Walk t82(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t82.next();) { const Value t83 = listOf(t82.now()); Value X2_7061 = element(t83, 0.0); Value Y2_7062 = element(t83, 1.0);
{
Value g_7063 = ({ const Value t84 = c2_7059; ({ const Value t85[] = {Value((m3_7060 + (num(X2_7061) * 2.0))), Value((m3_7060 + (num(Y2_7062) * 2.0))), Value(0.0), Value((m3_7060 + (num(X2_7061) * 2.0))), Value((m3_7060 + (num(Y2_7062) * 2.0))), Value(m3_7060)}; invoke(t84, NM(42), SITE(69), t85, uint32_t(6)); }); });
for (Walk t86(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t86.next();) { const Value t87 = listOf(t86.now()); Value f3_7064 = element(t87, 0.0); Value v_7065 = element(t87, 1.0);
(void)({ const Value t88 = g_7063; ({ const Value t89[] = {f3_7064, glue({TX(20), v_7065, TX(21)})}; invoke(t88, NM(43), SITE(70), t89, uint32_t(2)); }); });
}
(void)({ const Value t90 = g_7063; set(c2_7059, NM(25), t90, SITE(71)); t90; });
(void)({ const Value t91 = c2_7059; ({ const Value t92[] = {Value((num(X2_7061) * (m3_7060 + 1.0))), Value((num(Y2_7062) * (m3_7060 + 1.0))), Value((m3_7060 + 1.0)), Value((m3_7060 + 1.0))}; invoke(t91, NM(44), SITE(72), t92, uint32_t(4)); }); });
}
}
}
}
Value X_7057 = listed({listed({Value(0.0), Value((R3_7054 * q2_7055)), Value(l_7049), Value(R3_7054)}), listed({Value((R3_7054 * q2_7055)), Value(2.0), Value((l_7049 + R3_7054)), Value(((num(r_7051) - l_7049) - (2.0 * R3_7054)))}), listed({Value(((R3_7054 * q2_7055) + 2.0)), Value((R3_7054 * q2_7055)), Value((num(r_7051) - R3_7054)), Value(R3_7054)})}); Value Y_7058 = listed({listed({Value(0.0), Value((R3_7054 * q2_7055)), Value(t_7050), Value(R3_7054)}), listed({Value((R3_7054 * q2_7055)), Value(2.0), Value((t_7050 + R3_7054)), Value(((num(b_7052) - t_7050) - (2.0 * R3_7054)))}), listed({Value(((R3_7054 * q2_7055) + 2.0)), Value((R3_7054 * q2_7055)), Value((num(b_7052) - R3_7054)), Value(R3_7054)})});
(void)({ const Value t93 = x_7048; invoke(t93, NM(31), SITE(73), nullptr, uint32_t(0)); });
(void)({ const Value t94 = x_7048; const Value t96 = get(t94, NM(45), SITE(74)); const double t97 = (num(t96) * a2_7053); set(t94, NM(45), Value(t97), SITE(75)); t97; });
for (Walk t98(Y_7058); t98.next();) { const Value t99 = listOf(t98.now()); Value sy_7066 = element(t99, 0.0); Value sh3_7067 = element(t99, 1.0); Value dy_7068 = element(t99, 2.0); Value dh_7069 = element(t99, 3.0);
for (Walk t100(X_7057); t100.next();) { const Value t101 = listOf(t100.now()); Value sx_7070 = element(t101, 0.0); Value sw_7071 = element(t101, 1.0); Value dx_7072 = element(t101, 2.0); Value dw_7073 = element(t101, 3.0);
(void)({ const Value t102 = x_7048; ({ const Value t103[] = {G.pad_58, sx_7070, sy_7066, sw_7071, sh3_7067, dx_7072, dy_7068, dw_7073, dh_7069}; invoke(t102, NM(46), SITE(76), t103, uint32_t(9)); }); });
}
}
(void)({ const Value t104 = x_7048; invoke(t104, NM(38), SITE(77), nullptr, uint32_t(0)); });
return undefined;
}
// function 8525
Value w13(const Call& c) { (void)c;   const Value i_7103 = c.fn->held_()[0];  Value e_7104 = c[0]; 
return Value((({ Value t161 = get(i_7103, NM(7), SITE(101)); less(t161, add(e_7104, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7103, NM(7), SITE(102)); add(t163, ({ const Value t162 = get(i_7103, NM(58), SITE(103)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(e_7104) - 260.0)), 1); })));
}
// h4 8527
Value f14(Value e_7111, Value seed2_7089, Value id_7090, Box* k_7105) { Globals& G = *now_; 
return ({ const Value t165[] = {seed2_7089, add(Value(960.0), e_7111), id_7090, k_7105->v}; call(G.hash_224, undefined, t165, uint32_t(4)); });
}
// surfaces 8558
Value f15(Value top2_7123, Value land_7124, Value R3_7125, Value road6_7126, Value seed2_7127, Value id_7128, Value L3_7129, Value items_7130) { Globals& G = *now_; 
Value out10_7131 = Value(array());
(void)({ const Value t166 = top2_7123; ({ const Value t167[] = {Value(function(w16, "", 2, {seed2_7127, id_7128, top2_7123, L3_7129, out10_7131, land_7124}, 2))}; invoke(t166, NM(21), SITE(104), t167, uint32_t(1)); }); });
Value D9_7132 = ({ Value t168 = G.DIRT_253; element(t168, get(land_7124, NM(49), SITE(105))); }); Value share6_7133 = ({ const Value t173 = get(R3_7125, NM(59), SITE(106)); !t173.none() ? t173 : (truthy(({ const Value t172 = ({ const Value t171 = ({ const Value t170 = ({ const bool t169 = equal(road6_7126, TX(27)); !t169 ? Value(t169) : D9_7132; }); !truthy(t170) ? t170 : Value(!truthy(get(R3_7125, NM(61), SITE(108)))); }); !truthy(t171) ? t171 : Value(!truthy(get(R3_7125, NM(62), SITE(109)))); }); !truthy(t172) ? t172 : Value(!truthy(get(R3_7125, NM(63), SITE(110)))); })) ? get(D9_7132, NM(60), SITE(107)) : Value(0.0)); });
if ((less(share6_7133, Value(0.0), 1) && less(L3_7129, Value(6000.0), 1))) {
{ Box* k_7147 = box(Value(0.0));
for (bool t174 = false;; t174 = true) { if (t174) { k_7147 = box(k_7147->v); (k_7147->v = Value((num(k_7147->v) + 1.0)));
 } if (!({ double t175 = (num(add(k_7147->v, Value(0.5))) * 9000.0); (t175 < (num(L3_7129) - 2000.0)); })) break;
{

if (({ Value t176 = f18(0.0, seed2_7127, id_7128, k_7147); less(t176, Value((num(share6_7133) * 4.2)), 1); })) {
continue;
}
double a2_7149 = Jmax(1800.0, ({ double t177 = (num(k_7147->v) * 9000.0); (t177 + (5200.0 * num(f18(1.0, seed2_7127, id_7128, k_7147)))); })); double b_7150 = ({ double t178 = (num(L3_7129) - 1800.0); Jmin(t178, ((a2_7149 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7127, id_7128, k_7147))))); });
if (truthy(({ const bool t181 = ((b_7150 - a2_7149) < 700.0); t181 ? Value(t181) : ({ const Value t179 = items_7130; ({ const Value t180[] = {Value(function(w19, "", 1, {Value(b_7150), Value(a2_7149)}, 2))}; invoke(t179, NM(55), SITE(111), t180, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7152 = f20(b_7150, out10_7131); Value keep4_7153 = ({ const Value t182 = out10_7131; ({ const Value t183[] = {Value(function(w21, "", 1, {Value(a2_7149), Value(b_7150)}, 2))}; invoke(t182, NM(52), SITE(112), t183, uint32_t(1)); }); });
(void)({ const double t184 = 0.0; set(out10_7131, NM(54), Value(t184), SITE(113)); t184; });
(void)({ const Value t185 = out10_7131; ({ Arr* t186 = array(3); spread(t186, keep4_7153); t186->push(made(SHAPE(1), {Value(a2_7149), TX(28), Value(0.7), TX(28)})); t186->push(({ Obj* t187 = object(2); copyInto(t187, after_7152); t187->put(NM(7), Value(b_7150)); Value{t187}; })); const Value t186r = invoke(t185, NM(2), SITE(114), t186->a, uint32_t(t186->n)); keep(t186); t186r; }); });
(void)({ const Value t188 = out10_7131; ({ const Value t189[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t188, NM(67), SITE(115), t189, uint32_t(1)); }); });
}
} }
}
return out10_7131;
}
// h4 8581
Value f18(double e_7154, Value seed2_7127, Value id_7128, Box* k_7147) { Globals& G = *now_; 
return ({ const Value t211[] = {seed2_7127, Value((990.0 + e_7154)), id_7128, k_7147->v}; call(G.hash_224, undefined, t211, uint32_t(4)); });
}
// profile 9804
Value f72(Value sh3_7495) { Globals& G = *now_; 
if (truthy(get(sh3_7495, NM(190), SITE(516)))) {
return get(sh3_7495, NM(190), SITE(517));
}
Value o_7496 = ({ const Value t659 = G.LEVELS_358; ({ const Value t660[] = {Value(function(w73, "", 1, {sh3_7495}, 2))}; invoke(t659, NM(16), SITE(518), t660, uint32_t(1)); }); });
{ try {
(void)({ const Value t662 = o_7496; set(sh3_7495, NM(190), t662, SITE(519)); t662; });
}
 catch (Thrown& t661) { (void)t661; 
} }
return o_7496;
}
// text 10638
Value w156(const Call& c) { (void)c;   const double m3_7920 = num(c.fn->held_()[0]); const Value c2_7915 = c.fn->held_()[1]; const Value K_7912 = c.fn->held_()[2]; const Value css12_7916 = c.fn->held_()[3]; const Value mixc16_7917 = c.fn->held_()[4]; const Value L3_7918 = c.fn->held_()[5]; const Value X_7926 = c.fn->held_()[6]; const Value Y_7927 = c.fn->held_()[7]; const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]);  Value t_8124 = c[0]; Value a2_8125 = c[1]; Value b_8126 = c[2]; Value size2_8127 = c[3]; Value t1529 = c[4]; if (t1529.undef()) t1529 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8128 = t1529; Value t1530 = c[5]; if (t1530.undef()) t1530 = TX(11); Value align_8129 = t1530; Value t1531 = c[6]; if (t1531.undef()) t1531 = Value(1.0); Value al_8130 = t1531; 
double px3_8131 = (num(size2_8127) * m3_7920);
if ((px3_8131 < 5.0)) {
return undefined;
}
(void)({ const Value t1532 = c2_7915; invoke(t1532, NM(31), SITE(958), nullptr, uint32_t(0)); });
(void)({ const Value t1535 = ({ const Value t1533 = K_7912; ({ const Value t1534[] = {Value(px3_8131), Value(700.0)}; invoke(t1533, NM(283), SITE(959), t1534, uint32_t(2)); }); }); set(c2_7915, NM(24), t1535, SITE(960)); t1535; });
(void)({ const Value t1536 = align_8129; set(c2_7915, NM(28), t1536, SITE(961)); t1536; });
(void)({ const Value t1539 = ({ const Value t1537[] = {({ const Value t1538[] = {q2_8128, get(L3_7918, NM(78), SITE(962)), Value((0.25 * num(get(L3_7918, NM(203), SITE(963)))))}; call(mixc16_7917, undefined, t1538, uint32_t(3)); }), al_8130}; call(css12_7916, undefined, t1537, uint32_t(2)); }); set(c2_7915, NM(25), t1539, SITE(964)); t1539; });
(void)({ const Value t1540 = c2_7915; ({ const Value t1541[] = {t_8124, f127(a2_8125, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8126, y_7923, m3_7920))}; invoke(t1540, NM(29), SITE(965), t1541, uint32_t(3)); }); });
(void)({ const Value t1542 = c2_7915; invoke(t1542, NM(38), SITE(966), nullptr, uint32_t(0)); });
return undefined;
}
// journey 19005
Value f368(Value j_9820, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return f363(journeys9_9430->v, j_9820, Value(function(w369, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_9424), 0), j_9820, Value(reinterpret_cast<uint64_t>(seed2_9420), 0)}, 2)), 6.0);
}
// end0 19439
Value f410(Value c2_9914, Box* land_9422, Box* REG_9423, Box* seed2_9420) { Globals& G = *now_; 
return ({ const Value t5160 = c2_9914; Value t5159 = get(t5160, NM(502), SITE(3274)); if (!truthy(t5159)) { t5159 = ({ const Value t5161[] = {land_9422->v, element(REG_9423->v, get(c2_9914, NM(89), SITE(3276))), f409(c2_9914, REG_9423, seed2_9420)}; call(G.usual_249, undefined, t5161, uint32_t(3)); }); set(t5160, NM(502), t5159, SITE(3275)); } t5159; });
}
// of3 19519
Value f420(Value s2_9969, Value f3_9970, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
const Value t5247 = listOf(f408(s2_9969, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); Value a2_9971 = element(t5247, 0.0); Value b_9972 = element(t5247, 1.0); Value t_9973 = element(t5247, 2.0);
return (truthy(t_9973) ? ({ const Value t5248[] = {({ const Value t5249[] = {element(REG_9423->v, a2_9971), a2_9971}; call(f3_9970, undefined, t5249, uint32_t(2)); }), ({ const Value t5250[] = {element(REG_9423->v, b_9972), b_9972}; call(f3_9970, undefined, t5250, uint32_t(2)); }), t_9973}; call(G.mix3_221, undefined, t5248, uint32_t(3)); }) : ({ const Value t5251[] = {element(REG_9423->v, a2_9971), a2_9971}; call(f3_9970, undefined, t5251, uint32_t(2)); }));
}
Value w420(const Call& c) { (void)c; Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f420(c[0], c[1], blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// wheel 19736
Value f456(Value c2_10140, Value o_10141, Value q2_10142, Value x_10143, Value r_10144, Value m3_10145, Value w_10146, Value T4_10147, Value metal_10148, Value roll4_10149) { Globals& G = *now_; 
Value al_10150 = get(c2_10140, NM(45), SITE(3467)); double turn5_10151 = ((-num(roll4_10149)) / num(r_10144)); Value sp_10152 = ({ const Value t5405[] = {Value(1.0), Value(((num(({ const Value t5406 = get(o_10141, NM(530), SITE(3468)); truthy(t5406) ? t5406 : Value(0.0); })) / num(r_10144)) / 0.75))}; call(G.min_684, undefined, t5405, uint32_t(2)); });
if (truthy(get(q2_10142, NM(344), SITE(3469)))) {
{
(void)({ const Value t5408 = ({ const Value t5407[] = {TX(210)}; call(T4_10147, undefined, t5407, uint32_t(1)); }); set(c2_10140, NM(158), t5408, SITE(3470)); t5408; });
(void)({ const Value t5410 = ({ const Value t5409[] = {Value(0.035), w_10146}; call(G.max_685, undefined, t5409, uint32_t(2)); }); set(c2_10140, NM(162), t5410, SITE(3471)); t5410; });
(void)({ const Value t5411 = c2_10140; invoke(t5411, NM(159), SITE(3472), nullptr, uint32_t(0)); });
(void)({ const Value t5412 = c2_10140; ({ const Value t5413[] = {x_10143, r_10144, Value((num(r_10144) - 0.018)), Value(0.0), Value(G.TAU12_683)}; invoke(t5412, NM(175), SITE(3473), t5413, uint32_t(5)); }); });
(void)({ const Value t5414 = c2_10140; invoke(t5414, NM(163), SITE(3474), nullptr, uint32_t(0)); });
if ((less(m3_10145, Value(7.0), 1) && less(sp_10152, Value(1.0), 0))) {
{
(void)({ const Value t5415 = metal_10148; set(c2_10140, NM(158), t5415, SITE(3475)); t5415; });
(void)({ const double t5416 = (num(w_10146) * 0.6); set(c2_10140, NM(162), Value(t5416), SITE(3476)); t5416; });
(void)({ const double t5418 = ({ double t5417 = (num(al_10150) * 0.5); (t5417 * (1.0 - num(sp_10152))); }); set(c2_10140, NM(45), Value(t5418), SITE(3477)); t5418; });
(void)({ const Value t5419 = c2_10140; invoke(t5419, NM(159), SITE(3478), nullptr, uint32_t(0)); });
{ double e_10159 = 0.0;
for (; (e_10159 < 9.0); (e_10159 = (e_10159 + 1.0))) {
{
double t_10160 = ((({ double t5421 = e_10159; (t5421 * G.TAU12_683); }) / 9.0) + turn5_10151);
(void)({ const Value t5422 = c2_10140; ({ const Value t5423[] = {x_10143, r_10144}; invoke(t5422, NM(166), SITE(3479), t5423, uint32_t(2)); }); });
(void)({ const Value t5424 = c2_10140; ({ const Value t5425[] = {add(x_10143, Value(((num(({ const Value t5426[] = {Value(t_10160)}; call(G.cos_689, undefined, t5426, uint32_t(1)); })) * num(r_10144)) * 0.95))), add(r_10144, Value(((num(({ const Value t5427[] = {Value(t_10160)}; call(G.sin_688, undefined, t5427, uint32_t(1)); })) * num(r_10144)) * 0.95)))}; invoke(t5424, NM(165), SITE(3480), t5425, uint32_t(2)); }); });
}
} }
(void)({ const Value t5428 = c2_10140; invoke(t5428, NM(163), SITE(3481), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5429 = al_10150; set(c2_10140, NM(45), t5429, SITE(3482)); t5429; });
return undefined;
}
}
(void)f457(r_10144, ({ const Value t5430[] = {TX(211)}; call(T4_10147, undefined, t5430, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(m3_10145, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5432 = (num(r_10144) * 0.93); f457(Value(t5432), ({ const Value t5431[] = {TX(212)}; call(T4_10147, undefined, t5431, uint32_t(1)); }), c2_10140, x_10143, r_10144); });
Value deep4_10154 = ({ const Value t5438 = ({ const Value t5436 = ({ const Value t5435 = ({ const Value t5433 = get(q2_10142, NM(527), SITE(3483)); truthy(t5433) ? t5433 : get(q2_10142, NM(531), SITE(3484)); }); truthy(t5435) ? t5435 : Value((less(lengthOf(get(q2_10142, NM(4), SITE(3485)), SITE(3486)), Value(2.0), 1) && !({ Value t5434 = get(o_10141, NM(135), SITE(3487)); isIn(t5434, G.RIDER_707); }))); }); truthy(t5436) ? t5436 : Value((less(get(q2_10142, NM(428), SITE(3488)), Value(2.9), 1) && less(r_10144, Value(0.36), 1))); }); truthy(t5438) ? t5438 : Value((less(r_10144, Value(0.44), 3) && (({ Value t5437 = get(q2_10142, NM(532), SITE(3489)); (num(t5437) - num(get(q2_10142, NM(533), SITE(3490)))); }) > 5.8))); }); Value steel_10155 = ({ const Value t5439 = G.STEEL2_700; ({ const Value t5440[] = {get(o_10141, NM(135), SITE(3491))}; invoke(t5439, NM(57), SITE(3492), t5440, uint32_t(1)); }); }); Value moto2_10156 = get(q2_10142, NM(276), SITE(3493));
if (truthy(deep4_10154)) {
{
double R3_10161 = (num(r_10144) * (truthy(get(q2_10142, NM(527), SITE(3494))) ? 0.56 : 0.6));
(void)f457(Value(R3_10161), ({ const Value t5441[] = {(truthy(get(q2_10142, NM(527), SITE(3495))) ? TX(213) : TX(214))}; call(T4_10147, undefined, t5441, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10161 * 0.8)), ({ const Value t5442[] = {TX(215)}; call(T4_10147, undefined, t5442, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10161 * 0.52)), ({ const Value t5443[] = {TX(216)}; call(T4_10147, undefined, t5443, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(1.0), 0)) {
{
(void)({ const double t5444 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5444), SITE(3496)); t5444; });
(void)({ const Value t5446 = ({ const Value t5445[] = {TX(217)}; call(T4_10147, undefined, t5445, uint32_t(1)); }); set(c2_10140, NM(25), t5446, SITE(3497)); t5446; });
(void)({ const Value t5447 = c2_10140; invoke(t5447, NM(159), SITE(3498), nullptr, uint32_t(0)); });
{ double e_10162 = 0.0;
for (; (e_10162 < 8.0); (e_10162 = (e_10162 + 1.0))) {
{
double t_10163 = ((({ double t5449 = e_10162; (t5449 * G.TAU12_683); }) / 8.0) + turn5_10151); Value a2_10164 = add(x_10143, Value(((num(({ const Value t5450[] = {Value(t_10163)}; call(G.cos_689, undefined, t5450, uint32_t(1)); })) * R3_10161) * 0.4))); Value b_10165 = add(r_10144, Value(((num(({ const Value t5451[] = {Value(t_10163)}; call(G.sin_688, undefined, t5451, uint32_t(1)); })) * R3_10161) * 0.4)));
(void)({ const Value t5452 = c2_10140; ({ const Value t5453[] = {add(a2_10164, Value((R3_10161 * 0.07))), b_10165}; invoke(t5452, NM(166), SITE(3499), t5453, uint32_t(2)); }); });
(void)({ const Value t5454 = c2_10140; ({ const Value t5455[] = {a2_10164, b_10165, Value((R3_10161 * 0.07)), Value(0.0), Value(G.TAU12_683)}; invoke(t5454, NM(175), SITE(3500), t5455, uint32_t(5)); }); });
}
} }
(void)({ const Value t5456 = c2_10140; invoke(t5456, NM(161), SITE(3501), nullptr, uint32_t(0)); });
(void)({ const Value t5457 = al_10150; set(c2_10140, NM(45), t5457, SITE(3502)); t5457; });
}
}
(void)f457(Value((R3_10161 * 0.2)), ({ const Value t5458[] = {TX(218)}; call(T4_10147, undefined, t5458, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
} else {
if (truthy(steel_10155)) {
{
double R3_10166 = (num(r_10144) * 0.64);
(void)f457(Value(R3_10166), ({ const Value t5459[] = {TX(219)}; call(T4_10147, undefined, t5459, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10166 * 0.86)), ({ const Value t5460[] = {TX(220)}; call(T4_10147, undefined, t5460, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(1.0), 0)) {
{
(void)({ const double t5461 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5461), SITE(3503)); t5461; });
(void)({ const Value t5463 = ({ const Value t5462[] = {TX(217)}; call(T4_10147, undefined, t5462, uint32_t(1)); }); set(c2_10140, NM(25), t5463, SITE(3504)); t5463; });
(void)({ const Value t5464 = c2_10140; invoke(t5464, NM(159), SITE(3505), nullptr, uint32_t(0)); });
{ double e_10167 = 0.0;
for (; (e_10167 < 10.0); (e_10167 = (e_10167 + 1.0))) {
{
double t_10168 = ((({ double t5466 = e_10167; (t5466 * G.TAU12_683); }) / 10.0) + turn5_10151); Value a2_10169 = add(x_10143, Value(((num(({ const Value t5467[] = {Value(t_10168)}; call(G.cos_689, undefined, t5467, uint32_t(1)); })) * R3_10166) * 0.68))); Value b_10170 = add(r_10144, Value(((num(({ const Value t5468[] = {Value(t_10168)}; call(G.sin_688, undefined, t5468, uint32_t(1)); })) * R3_10166) * 0.68)));
(void)({ const Value t5469 = c2_10140; ({ const Value t5470[] = {add(a2_10169, Value((R3_10166 * 0.1))), b_10170}; invoke(t5469, NM(166), SITE(3506), t5470, uint32_t(2)); }); });
(void)({ const Value t5471 = c2_10140; ({ const Value t5472[] = {a2_10169, b_10170, Value((R3_10166 * 0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5471, NM(175), SITE(3507), t5472, uint32_t(5)); }); });
}
} }
(void)({ const Value t5473 = c2_10140; invoke(t5473, NM(161), SITE(3508), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = al_10150; set(c2_10140, NM(45), t5474, SITE(3509)); t5474; });
}
}
(void)f457(Value((R3_10166 * 0.36)), ({ const Value t5475[] = {TX(221)}; call(T4_10147, undefined, t5475, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
} else {
{
double R3_10171 = (num(r_10144) * (truthy(moto2_10156) ? 0.7 : 0.68)); double n3_10172 = (truthy(moto2_10156) ? 6.0 : (less(({ const Value t5476[] = {Value(double(i32(num(get(o_10141, NM(49), SITE(3510)))) | i32(0.0))), Value(54.0)}; call(G.hash_224, undefined, t5476, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f457(Value(R3_10171), ({ const Value t5477[] = {TX(222)}; call(T4_10147, undefined, t5477, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(0.0), 1)) {
{
(void)({ const double t5478 = (num(al_10150) * num(sp_10152)); set(c2_10140, NM(45), Value(t5478), SITE(3511)); t5478; });
(void)f457(Value(R3_10171), ({ const Value t5479[] = {TX(223)}; call(T4_10147, undefined, t5479, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
}
(void)({ const double t5480 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5480), SITE(3512)); t5480; });
(void)({ const Value t5482 = ({ const Value t5481[] = {TX(224)}; call(T4_10147, undefined, t5481, uint32_t(1)); }); set(c2_10140, NM(158), t5482, SITE(3513)); t5482; });
(void)({ const double t5483 = (R3_10171 * ((n3_10172 > 6.0) ? 0.13 : 0.24)); set(c2_10140, NM(162), Value(t5483), SITE(3514)); t5483; });
(void)({ const Value t5484 = c2_10140; invoke(t5484, NM(159), SITE(3515), nullptr, uint32_t(0)); });
if (less(sp_10152, Value(1.0), 0)) {
{ double e_10173 = 0.0;
for (; (e_10173 < n3_10172); (e_10173 = (e_10173 + 1.0))) {
{
double t_10174 = ((({ double t5486 = e_10173; (t5486 * G.TAU12_683); }) / n3_10172) + turn5_10151);
(void)({ const Value t5487 = c2_10140; ({ const Value t5488[] = {add(x_10143, Value(((num(({ const Value t5489[] = {Value(t_10174)}; call(G.cos_689, undefined, t5489, uint32_t(1)); })) * R3_10171) * 0.15))), add(r_10144, Value(((num(({ const Value t5490[] = {Value(t_10174)}; call(G.sin_688, undefined, t5490, uint32_t(1)); })) * R3_10171) * 0.15)))}; invoke(t5487, NM(166), SITE(3516), t5488, uint32_t(2)); }); });
(void)({ const Value t5491 = c2_10140; ({ const Value t5492[] = {add(x_10143, Value(((num(({ const Value t5493[] = {Value(t_10174)}; call(G.cos_689, undefined, t5493, uint32_t(1)); })) * R3_10171) * 0.92))), add(r_10144, Value(((num(({ const Value t5494[] = {Value(t_10174)}; call(G.sin_688, undefined, t5494, uint32_t(1)); })) * R3_10171) * 0.92)))}; invoke(t5491, NM(165), SITE(3517), t5492, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5495 = c2_10140; invoke(t5495, NM(163), SITE(3518), nullptr, uint32_t(0)); });
(void)({ const Value t5496 = al_10150; set(c2_10140, NM(45), t5496, SITE(3519)); t5496; });
(void)({ const double t5497 = (R3_10171 * 0.11); set(c2_10140, NM(162), Value(t5497), SITE(3520)); t5497; });
(void)({ const Value t5498 = c2_10140; invoke(t5498, NM(159), SITE(3521), nullptr, uint32_t(0)); });
(void)({ const Value t5499 = c2_10140; ({ const Value t5500[] = {x_10143, r_10144, Value((R3_10171 * 0.95)), Value(0.0), Value(G.TAU12_683)}; invoke(t5499, NM(175), SITE(3522), t5500, uint32_t(5)); }); });
(void)({ const Value t5501 = c2_10140; invoke(t5501, NM(163), SITE(3523), nullptr, uint32_t(0)); });
(void)f457(Value((R3_10171 * 0.2)), ({ const Value t5502[] = {TX(225)}; call(T4_10147, undefined, t5502, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
}
}
return undefined;
}
// over4 20593
Value f492(Value c2_10449, Value o_10450, Value x_10451, double y_10452, double m3_10453, double a2_10454, Value dark5_10455, Value time_10456, Value art2_10457, Value line8_10458, Value tone3_10459) { Globals& G = *now_; 
if (!truthy(({ const Value t6209 = ({ const Value t6208 = ({ const Value t6207 = ({ const Value t6206 = ({ const Value t6205 = ({ const Value t6204 = get(o_10450, NM(576), SITE(4115)); truthy(t6204) ? t6204 : get(o_10450, NM(577), SITE(4116)); }); truthy(t6205) ? t6205 : get(o_10450, NM(578), SITE(4117)); }); truthy(t6206) ? t6206 : get(o_10450, NM(575), SITE(4118)); }); truthy(t6207) ? t6207 : get(o_10450, NM(579), SITE(4119)); }); truthy(t6208) ? t6208 : Value(less(get(o_10450, NM(548), SITE(4120)), Value(0.0), 1)); }); truthy(t6209) ? t6209 : get(o_10450, NM(36), SITE(4121)); }))) {
return undefined;
}
Value q2_10460 = (truthy(art2_10457) ? null : get(({ Value t6210 = get(o_10450, NM(135), SITE(4122)); f470(t6210, get(o_10450, NM(552), SITE(4123))); }), NM(359), SITE(4124))); double mid5_10461 = (truthy(art2_10457) ? (num(({ Value t6211 = get(art2_10457, NM(532), SITE(4125)); add(t6211, get(art2_10457, NM(534), SITE(4126))); })) / 2.0) : 0.0); double w_10462 = (1.0 / m3_10453);
(void)({ const Value t6212 = c2_10449; invoke(t6212, NM(31), SITE(4127), nullptr, uint32_t(0)); });
(void)({ const Value t6213 = c2_10449; ({ const Value t6214[] = {x_10451, Value(y_10452)}; invoke(t6213, NM(180), SITE(4128), t6214, uint32_t(2)); }); });
(void)({ const Value t6215 = c2_10449; ({ const Value t6216[] = {Value((-a2_10454))}; invoke(t6215, NM(553), SITE(4129), t6216, uint32_t(1)); }); });
(void)({ const Value t6217 = c2_10449; ({ const Value t6218[] = {Value((num(get(o_10450, NM(114), SITE(4130))) * m3_10453)), Value((-m3_10453))}; invoke(t6217, NM(155), SITE(4131), t6218, uint32_t(2)); }); });
(void)({ const Value t6219 = c2_10449; ({ const Value t6220[] = {Value((-mid5_10461)), Value(0.0)}; invoke(t6219, NM(180), SITE(4132), t6220, uint32_t(2)); }); });
(void)({ const Value t6222 = ({ const Value t6221 = TX(82); set(c2_10449, NM(157), t6221, SITE(4133)); t6221; }); set(c2_10449, NM(156), t6222, SITE(4134)); t6222; });
if (truthy(({ const Value t6224 = art2_10457; !truthy(t6224) ? t6224 : ({ const Value t6223 = get(o_10450, NM(576), SITE(4135)); truthy(t6223) ? t6223 : get(o_10450, NM(577), SITE(4136)); }); }))) {
{
Value x02_10464 = add(({ Value t6225 = get(element(get(art2_10457, NM(580), SITE(4137)), 0.0), NM(7), SITE(4138)); add(t6225, get(element(get(art2_10457, NM(580), SITE(4139)), 0.0), NM(126), SITE(4140))); }), Value(0.16)); double x12_10465 = (({ Value t6227 = get(({ Value t6226 = get(art2_10457, NM(580), SITE(4141)); element(t6226, (num(lengthOf(get(art2_10457, NM(580), SITE(4142)), SITE(4143))) - 1.0)); }), NM(7), SITE(4144)); (num(t6227) - num(get(element(get(art2_10457, NM(580), SITE(4145)), 0.0), NM(126), SITE(4146)))); }) - 0.16); double L3_10466 = (x12_10465 - num(x02_10464)); double h4_10467 = Jmin(0.62, (num(get(art2_10457, NM(40), SITE(4147))) * 0.47)); bool light4_10468 = less(({ const Value t6229 = ({ const Value t6228[] = {get(o_10450, NM(267), SITE(4148))}; call(G.hexOf_736, undefined, t6228, uint32_t(1)); }); ({ const Value t6230[] = {Value(function(w493, "", 2, {}, 2))}; invoke(t6229, NM(498), SITE(4149), t6230, uint32_t(1)); }); }), Value(400.0), 1); Value col_10469 = ({ const Value t6231 = get(o_10450, NM(574), SITE(4150)); truthy(t6231) ? t6231 : (light4_10468 ? TX(297) : TX(298)); });
(void)({ const Value t6233 = ({ const Value t6232[] = {col_10469}; call(tone3_10459, undefined, t6232, uint32_t(1)); }); set(c2_10449, NM(25), t6233, SITE(4151)); t6233; });
(void)({ const double t6234 = 0.92; set(c2_10449, NM(45), Value(t6234), SITE(4152)); t6234; });
(void)({ const Value t6235 = c2_10449; invoke(t6235, NM(159), SITE(4153), nullptr, uint32_t(0)); });
if (truthy(get(o_10450, NM(577), SITE(4154)))) {
{
(void)({ const Value t6236 = c2_10449; ({ const Value t6237[] = {Value((num(x02_10464) - 0.1)), Value((h4_10467 + 0.02))}; invoke(t6236, NM(166), SITE(4155), t6237, uint32_t(2)); }); });
(void)({ const Value t6238 = c2_10449; ({ const Value t6239[] = {Value((x12_10465 + 0.1)), Value((h4_10467 + 0.05))}; invoke(t6238, NM(165), SITE(4156), t6239, uint32_t(2)); }); });
(void)({ const Value t6240 = c2_10449; ({ const Value t6241[] = {Value((x12_10465 + 0.1)), Value((h4_10467 + 0.13))}; invoke(t6240, NM(165), SITE(4157), t6241, uint32_t(2)); }); });
(void)({ const Value t6242 = c2_10449; ({ const Value t6243[] = {add(x02_10464, Value(0.1)), Value((h4_10467 + 0.14))}; invoke(t6242, NM(165), SITE(4158), t6243, uint32_t(2)); }); });
(void)({ const Value t6244 = c2_10449; ({ const Value t6245[] = {Value((num(x02_10464) - 0.1)), Value((h4_10467 + 0.24))}; invoke(t6244, NM(165), SITE(4159), t6245, uint32_t(2)); }); });
(void)({ const Value t6246 = c2_10449; invoke(t6246, NM(164), SITE(4160), nullptr, uint32_t(0)); });
(void)({ const Value t6247 = c2_10449; ({ const Value t6248[] = {add(x02_10464, Value(0.06)), Value(0.27), Value((L3_10466 - 0.12)), Value(0.1)}; invoke(t6247, NM(214), SITE(4161), t6248, uint32_t(4)); }); });
}
} else {
if (equal(get(o_10450, NM(576), SITE(4162)), Value(1.0))) {
{
(void)({ const Value t6249 = c2_10449; ({ const Value t6250[] = {x02_10464, Value((h4_10467 - 0.2))}; invoke(t6249, NM(166), SITE(4163), t6250, uint32_t(2)); }); });
(void)({ const Value t6251 = c2_10449; ({ const Value t6252[] = {add(x02_10464, Value((L3_10466 * 0.46))), Value((h4_10467 - 0.06))}; invoke(t6251, NM(165), SITE(4164), t6252, uint32_t(2)); }); });
(void)({ const Value t6253 = c2_10449; ({ const Value t6254[] = {add(x02_10464, Value((L3_10466 * 0.4))), Value((h4_10467 + 0.05))}; invoke(t6253, NM(165), SITE(4165), t6254, uint32_t(2)); }); });
(void)({ const Value t6255 = c2_10449; ({ const Value t6256[] = {Value(x12_10465), Value((h4_10467 + 0.02))}; invoke(t6255, NM(165), SITE(4166), t6256, uint32_t(2)); }); });
(void)({ const Value t6257 = c2_10449; ({ const Value t6258[] = {add(x02_10464, Value((L3_10466 * 0.56))), Value((h4_10467 - 0.1))}; invoke(t6257, NM(165), SITE(4167), t6258, uint32_t(2)); }); });
(void)({ const Value t6259 = c2_10449; ({ const Value t6260[] = {add(x02_10464, Value((L3_10466 * 0.62))), Value((h4_10467 - 0.17))}; invoke(t6259, NM(165), SITE(4168), t6260, uint32_t(2)); }); });
(void)({ const Value t6261 = c2_10449; invoke(t6261, NM(164), SITE(4169), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_10450, NM(576), SITE(4170)), Value(2.0))) {
{ double i_10472 = 0.0;
for (; (i_10472 < 4.0); (i_10472 = (i_10472 + 1.0))) {
{
Value X_10473 = ({ Value t6263 = add(x02_10464, Value(0.05)); add(t6263, Value((i_10472 * 0.2))); });
(void)({ const Value t6264 = c2_10449; ({ const Value t6265[] = {X_10473, Value((h4_10467 - 0.24))}; invoke(t6264, NM(166), SITE(4171), t6265, uint32_t(2)); }); });
(void)({ const Value t6266 = c2_10449; ({ const Value t6267[] = {add(X_10473, Value(0.1)), Value((h4_10467 - 0.24))}; invoke(t6266, NM(165), SITE(4172), t6267, uint32_t(2)); }); });
(void)({ const Value t6268 = c2_10449; ({ const Value t6269[] = {add(X_10473, Value(0.3)), Value((h4_10467 + 0.06))}; invoke(t6268, NM(165), SITE(4173), t6269, uint32_t(2)); }); });
(void)({ const Value t6270 = c2_10449; ({ const Value t6271[] = {add(X_10473, Value(0.2)), Value((h4_10467 + 0.06))}; invoke(t6270, NM(165), SITE(4174), t6271, uint32_t(2)); }); });
(void)({ const Value t6272 = c2_10449; invoke(t6272, NM(164), SITE(4175), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6273 = c2_10449; ({ const Value t6274[] = {Value((x12_10465 + 0.1)), Value((h4_10467 - 0.08))}; invoke(t6273, NM(166), SITE(4176), t6274, uint32_t(2)); }); });
(void)({ const Value t6275 = c2_10449; ({ const Value t6276[] = {add(x02_10464, Value((L3_10466 * 0.6))), Value((h4_10467 + 0.16)), add(x02_10464, Value((L3_10466 * 0.34))), Value((h4_10467 - 0.02))}; invoke(t6275, NM(212), SITE(4177), t6276, uint32_t(4)); }); });
(void)({ const Value t6277 = c2_10449; ({ const Value t6278[] = {add(x02_10464, Value((L3_10466 * 0.18))), Value((h4_10467 - 0.12)), x02_10464, Value((h4_10467 + 0.08))}; invoke(t6277, NM(212), SITE(4178), t6278, uint32_t(4)); }); });
(void)({ const Value t6279 = c2_10449; ({ const Value t6280[] = {add(x02_10464, Value((L3_10466 * 0.2))), Value((h4_10467 - 0.24)), add(x02_10464, Value((L3_10466 * 0.42))), Value((h4_10467 - 0.14))}; invoke(t6279, NM(212), SITE(4179), t6280, uint32_t(4)); }); });
(void)({ const Value t6281 = c2_10449; ({ const Value t6282[] = {add(x02_10464, Value((L3_10466 * 0.66))), Value((h4_10467 - 0.02)), Value((x12_10465 + 0.1)), Value((h4_10467 - 0.08))}; invoke(t6281, NM(212), SITE(4180), t6282, uint32_t(4)); }); });
(void)({ const Value t6283 = c2_10449; invoke(t6283, NM(164), SITE(4181), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6284 = c2_10449; invoke(t6284, NM(161), SITE(4182), nullptr, uint32_t(0)); });
(void)({ const double t6285 = 1.0; set(c2_10449, NM(45), Value(t6285), SITE(4183)); t6285; });
}
}
if (truthy(({ const Value t6286 = get(o_10450, NM(578), SITE(4184)); !truthy(t6286) ? t6286 : art2_10457; }))) {
{
Value X_10474 = get(art2_10457, NM(534), SITE(4185)); Value h4_10475 = add(get(get(art2_10457, NM(581), SITE(4186)), NM(8), SITE(4187)), Value(0.17));
(void)({ const Value t6287 = line8_10458; set(c2_10449, NM(158), t6287, SITE(4188)); t6287; });
(void)({ const Value t6289 = ({ const Value t6288[] = {get(o_10450, NM(267), SITE(4189))}; call(tone3_10459, undefined, t6288, uint32_t(1)); }); set(c2_10449, NM(25), t6289, SITE(4190)); t6289; });
(void)({ const double t6290 = (1.1 * w_10462); set(c2_10449, NM(162), Value(t6290), SITE(4191)); t6290; });
(void)({ const Value t6291 = c2_10449; invoke(t6291, NM(159), SITE(4192), nullptr, uint32_t(0)); });
(void)({ const Value t6292 = c2_10449; ({ const Value t6293[] = {add(X_10474, Value(0.3)), h4_10475}; invoke(t6292, NM(166), SITE(4193), t6293, uint32_t(2)); }); });
(void)({ const Value t6294 = c2_10449; ({ const Value t6295[] = {add(X_10474, Value(0.22)), add(h4_10475, Value(0.3))}; invoke(t6294, NM(165), SITE(4194), t6295, uint32_t(2)); }); });
(void)({ const Value t6296 = c2_10449; ({ const Value t6297[] = {add(X_10474, Value(0.4)), h4_10475}; invoke(t6296, NM(166), SITE(4195), t6297, uint32_t(2)); }); });
(void)({ const Value t6298 = c2_10449; ({ const Value t6299[] = {add(X_10474, Value(0.34)), add(h4_10475, Value(0.3))}; invoke(t6298, NM(165), SITE(4196), t6299, uint32_t(2)); }); });
(void)({ const Value t6300 = c2_10449; invoke(t6300, NM(163), SITE(4197), nullptr, uint32_t(0)); });
(void)({ const Value t6301 = c2_10449; invoke(t6301, NM(159), SITE(4198), nullptr, uint32_t(0)); });
(void)({ const Value t6302 = c2_10449; ({ const Value t6303[] = {Value((num(X_10474) - 0.02)), add(h4_10475, Value(0.36))}; invoke(t6302, NM(166), SITE(4199), t6303, uint32_t(2)); }); });
(void)({ const Value t6304 = c2_10449; ({ const Value t6305[] = {add(X_10474, Value(0.46)), add(h4_10475, Value(0.28))}; invoke(t6304, NM(165), SITE(4200), t6305, uint32_t(2)); }); });
(void)({ const Value t6306 = c2_10449; ({ const Value t6307[] = {add(X_10474, Value(0.44)), add(h4_10475, Value(0.35))}; invoke(t6306, NM(165), SITE(4201), t6307, uint32_t(2)); }); });
(void)({ const Value t6308 = c2_10449; ({ const Value t6309[] = {X_10474, add(h4_10475, Value(0.43))}; invoke(t6308, NM(165), SITE(4202), t6309, uint32_t(2)); }); });
(void)({ const Value t6310 = c2_10449; invoke(t6310, NM(164), SITE(4203), nullptr, uint32_t(0)); });
(void)({ const Value t6311 = c2_10449; invoke(t6311, NM(161), SITE(4204), nullptr, uint32_t(0)); });
(void)({ const Value t6312 = c2_10449; invoke(t6312, NM(163), SITE(4205), nullptr, uint32_t(0)); });
}
}
Value seat3_10463 = (truthy(art2_10457) ? get(art2_10457, NM(538), SITE(4206)) : made(SHAPE(79), {({ const Value t6316 = ({ Value t6314; t6314 = ({ const Value t6315 = get(q2_10460, NM(538), SITE(4207)); if (t6315.none()) goto L6313; element(t6315, 0.0); }); L6313: t6314; }); !t6316.none() ? t6316 : Value(0.0); }), ({ const Value t6320 = ({ Value t6318; t6318 = ({ const Value t6319 = get(q2_10460, NM(538), SITE(4208)); if (t6319.none()) goto L6317; element(t6319, 1.0); }); L6317: t6318; }); !t6320.none() ? t6320 : Value(1.0); })}));
if ((less(get(o_10450, NM(548), SITE(4209)), Value(0.0), 1) && !({ Value t6321 = get(o_10450, NM(135), SITE(4210)); isIn(t6321, G.RIDER_707); }))) {
{
(void)({ const Value t6322 = line8_10458; set(c2_10449, NM(158), t6322, SITE(4211)); t6322; });
(void)({ const double t6323 = 0.075; set(c2_10449, NM(162), Value(t6323), SITE(4212)); t6323; });
(void)({ const Value t6324 = c2_10449; invoke(t6324, NM(159), SITE(4213), nullptr, uint32_t(0)); });
(void)({ const Value t6325 = c2_10449; ({ const Value t6326[] = {add(get(seat3_10463, NM(7), SITE(4214)), Value(0.16)), Value((num(get(seat3_10463, NM(8), SITE(4215))) - 0.02))}; invoke(t6325, NM(166), SITE(4216), t6326, uint32_t(2)); }); });
(void)({ const Value t6327 = c2_10449; ({ const Value t6328[] = {add(get(seat3_10463, NM(7), SITE(4217)), Value(0.34)), add(get(seat3_10463, NM(8), SITE(4218)), Value(0.2))}; invoke(t6327, NM(165), SITE(4219), t6328, uint32_t(2)); }); });
(void)({ const Value t6329 = c2_10449; ({ const Value t6330[] = {({ Value t6331 = add(get(seat3_10463, NM(7), SITE(4220)), Value(0.36)); add(t6331, Value((0.09 * std::sin((num(time_10456) * 9.0))))); }), add(get(seat3_10463, NM(8), SITE(4221)), Value(0.5))}; invoke(t6329, NM(165), SITE(4222), t6330, uint32_t(2)); }); });
(void)({ const Value t6332 = c2_10449; invoke(t6332, NM(163), SITE(4223), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6337 = ({ const Value t6333 = get(o_10450, NM(575), SITE(4224)); !truthy(t6333) ? t6333 : get(o_10450, NM(72), SITE(4225)); }); !truthy(t6337) ? t6337 : ({ Value t6335; t6335 = ({ const Value t6336 = q2_10460; if (t6336.none()) goto L6334; get(t6336, NM(573), SITE(4226)); }); L6334: t6335; }); }))) {
{
const Value t6338 = listOf(get(q2_10460, NM(573), SITE(4227))); Value x02_10476 = element(t6338, 0.0); Value x12_10477 = element(t6338, 1.0); Value h4_10478 = element(t6338, 2.0); Value b_10479 = ({ Value t6339 = get(o_10450, NM(72), SITE(4228)); f488(t6339, time_10456, get(o_10450, NM(49), SITE(4229))); }); Value C22_10480 = ({ Value t6340 = G.COLS_734; element(t6340, get(o_10450, NM(72), SITE(4230))); }); double l_10481 = ((num(x12_10477) - num(x02_10476)) / 2.0); double k_10482 = Jmax(1.0, (1.4 / (l_10481 * m3_10453)));
{ double i_10483 = 0.0;
for (; (i_10483 < 2.0); (i_10483 = (i_10483 + 1.0))) {
{
Value X_10484 = add(add(x02_10476, Value((i_10483 * l_10481))), Value((l_10481 / 2.0)));
(void)({ const Value t6343 = ({ const Value t6342[] = {element(C22_10480, i_10483), Value((0.3 + (0.7 * num(element(b_10479, i_10483)))))}; call(G.rgba_735, undefined, t6342, uint32_t(2)); }); set(c2_10449, NM(25), t6343, SITE(4231)); t6343; });
(void)({ const Value t6344 = c2_10449; ({ const Value t6345[] = {Value((num(X_10484) - ((l_10481 * 0.46) * k_10482))), Value((num(h4_10478) - 0.02)), Value(((l_10481 * 0.92) * k_10482)), Value(0.11)}; invoke(t6344, NM(44), SITE(4232), t6345, uint32_t(4)); }); });
if (less(element(b_10479, i_10483), Value(0.05), 1)) {
{
(void)({ const Value t6347 = ({ const Value t6346[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_10479, i_10483))))}; call(G.rgba_735, undefined, t6346, uint32_t(2)); }); set(c2_10449, NM(25), t6347, SITE(4233)); t6347; });
(void)({ const Value t6348 = c2_10449; ({ const Value t6349[] = {Value((num(X_10484) - (l_10481 * 0.25))), add(h4_10478, Value(0.01)), Value((l_10481 * 0.5)), Value(0.05)}; invoke(t6348, NM(44), SITE(4234), t6349, uint32_t(4)); }); });
double R3_10485 = ({ double t6350 = (0.5 + (1.1 * num(dark5_10455))); (t6350 * (0.6 + (0.4 * num(element(b_10479, i_10483))))); }); Value g_10486 = ({ const Value t6351 = c2_10449; ({ const Value t6352[] = {X_10484, add(h4_10478, Value(0.04)), Value(0.0), X_10484, add(h4_10478, Value(0.04)), Value(R3_10485)}; invoke(t6351, NM(42), SITE(4235), t6352, uint32_t(6)); }); });
(void)({ const Value t6353 = g_10486; ({ const Value t6354[] = {Value(0.0), ({ const Value t6355[] = {element(C22_10480, i_10483), Value(({ double t6356 = (0.35 + (0.35 * num(dark5_10455))); (t6356 * num(element(b_10479, i_10483))); }))}; call(G.rgba_735, undefined, t6355, uint32_t(2)); })}; invoke(t6353, NM(43), SITE(4236), t6354, uint32_t(2)); }); });
(void)({ const Value t6357 = g_10486; ({ const Value t6358[] = {Value(1.0), ({ const Value t6359[] = {element(C22_10480, i_10483), Value(0.0)}; call(G.rgba_735, undefined, t6359, uint32_t(2)); })}; invoke(t6357, NM(43), SITE(4237), t6358, uint32_t(2)); }); });
(void)({ const Value t6360 = g_10486; set(c2_10449, NM(25), t6360, SITE(4238)); t6360; });
(void)({ const Value t6361 = c2_10449; ({ const Value t6362[] = {Value((num(X_10484) - R3_10485)), Value((num(h4_10478) - R3_10485)), Value((R3_10485 * 2.0)), Value((R3_10485 * 2.0))}; invoke(t6361, NM(44), SITE(4239), t6362, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6364 = ({ const bool t6363 = (equal(get(o_10450, NM(72), SITE(4240)), TX(295)) && !truthy(get(o_10450, NM(523), SITE(4241)))); !t6363 ? Value(t6363) : get(q2_10460, NM(257), SITE(4242)); }); !truthy(t6364) ? t6364 : Value(less(element(b_10479, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6365 = TX(265); set(c2_10449, NM(25), t6365, SITE(4243)); t6365; });
(void)({ const Value t6366 = c2_10449; ({ const Value t6367[] = {Value((num(element(get(q2_10460, NM(257), SITE(4244)), 0.0)) - (2.0 * w_10462))), Value((num(element(get(q2_10460, NM(257), SITE(4245)), 1.0)) - (2.0 * w_10462))), Value((4.0 * w_10462)), Value((4.0 * w_10462))}; invoke(t6366, NM(44), SITE(4246), t6367, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6368 = get(o_10450, NM(36), SITE(4247)); !truthy(t6368) ? t6368 : Value((Jmod(num(time_10456), 0.8) < 0.4)); }))) {
{
const Value t6369 = listOf((truthy(art2_10457) ? listed({listed({get(art2_10457, NM(534), SITE(4248)), get(get(art2_10457, NM(581), SITE(4249)), NM(8), SITE(4250))}), listed({Value((num(get(art2_10457, NM(532), SITE(4251))) - 0.06)), get(get(art2_10457, NM(582), SITE(4252)), NM(8), SITE(4253))})}) : listed({get(q2_10460, NM(534), SITE(4254)), get(q2_10460, NM(257), SITE(4255))}))); Value e0_10487 = element(t6369, 0.0); Value e1_10488 = element(t6369, 1.0);
(void)({ const Value t6370 = TX(299); set(c2_10449, NM(25), t6370, SITE(4256)); t6370; });
for (Walk t6371(listed({e0_10487, e1_10488})); t6371.next();) { const Value t6372 = listOf(t6371.now()); Value X_10489 = element(t6372, 0.0); Value Y_10490 = element(t6372, 1.0);
(void)({ const Value t6373 = c2_10449; ({ const Value t6374[] = {Value((num(X_10489) - (1.4 * w_10462))), Value(((num(Y_10490) - (1.4 * w_10462)) - 0.06)), Value((2.8 * w_10462)), Value((2.8 * w_10462))}; invoke(t6373, NM(44), SITE(4257), t6374, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_10450, NM(579), SITE(4258)))) {
(void)({ Value t6375 = add(get(seat3_10463, NM(7), SITE(4259)), Value(0.62)); Value t6376 = get(seat3_10463, NM(8), SITE(4260)); f494(c2_10449, t6375, t6376, w_10462, line8_10458, tone3_10459, get(o_10450, NM(579), SITE(4261)), time_10456); });
}
(void)({ const Value t6377 = c2_10449; invoke(t6377, NM(38), SITE(4262), nullptr, uint32_t(0)); });
return undefined;
}
// function 25123
Value w530(const Call& c) { (void)c;   const bool big3_10821 = truthy(c.fn->held_()[0]); const Value l_10869 = c.fn->held_()[1]; const double w_10815 = num(c.fn->held_()[2]); const Value line8_10818 = c.fn->held_()[3]; const Value c2_10808 = c.fn->held_()[4]; const Value cols_10870 = c.fn->held_()[5];   
if (big3_10821) {
{
(void)f528(({ const Value t7324 = l_10869; ({ const Value t7325[] = {Value(function(w531, "", 1, {}, 2))}; invoke(t7324, NM(52), SITE(4977), t7325, uint32_t(1)); }); }), (1.3 * w_10815), 0.0, c2_10808);
(void)({ const Value t7326 = line8_10818; set(c2_10808, NM(25), t7326, SITE(4978)); t7326; });
(void)({ const Value t7327 = c2_10808; invoke(t7327, NM(161), SITE(4979), nullptr, uint32_t(0)); });
}
}
for (Walk t7328(cols_10870); t7328.next();) { Value q2_10885 = t7328.now();
{
(void)f528(({ const Value t7329 = l_10869; ({ const Value t7330[] = {Value(function(w532, "", 1, {q2_10885}, 2))}; invoke(t7329, NM(52), SITE(4980), t7330, uint32_t(1)); }); }), 0.0, (1.1 * w_10815), c2_10808);
(void)({ const Value t7331 = q2_10885; set(c2_10808, NM(25), t7331, SITE(4981)); t7331; });
(void)({ const Value t7332 = c2_10808; invoke(t7332, NM(161), SITE(4982), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// area5 25162
Value f538(Value p_10899, Value col_10900, Value ink_10901, Value c2_10808, bool big3_10821, Value line8_10818, double w_10815, Value got_10835) { if (missing(ink_10901)) ink_10901 = Value(true); 
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
(void)({ const Value t7358 = c2_10808; invoke(t7358, NM(159), SITE(4997), nullptr, uint32_t(0)); });
(void)({ const Value t7359 = p_10899; ({ const Value t7360[] = {Value(function(w539, "", 2, {c2_10808}, 2))}; invoke(t7359, NM(21), SITE(4998), t7360, uint32_t(1)); }); });
(void)({ const Value t7361 = c2_10808; invoke(t7361, NM(164), SITE(4999), nullptr, uint32_t(0)); });
(void)({ const Value t7362 = col_10900; set(c2_10808, NM(25), t7362, SITE(5000)); t7362; });
(void)({ const Value t7363 = c2_10808; invoke(t7363, NM(161), SITE(5001), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7364 = ink_10901; !truthy(t7364) ? t7364 : Value(big3_10821); }))) {
{
(void)({ const Value t7365 = line8_10818; set(c2_10808, NM(158), t7365, SITE(5002)); t7365; });
(void)({ const double t7366 = (0.8 * w_10815); set(c2_10808, NM(162), Value(t7366), SITE(5003)); t7366; });
(void)({ const Value t7367 = c2_10808; invoke(t7367, NM(163), SITE(5004), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w538(const Call& c) { (void)c; const Value c2_10808 = c.fn->held_()[0]; const bool big3_10821 = truthy(c.fn->held_()[1]); const Value line8_10818 = c.fn->held_()[2]; const double w_10815 = num(c.fn->held_()[3]); const Value got_10835 = c.fn->held_()[4]; return Value(f538(c[0], c[1], c[2], c2_10808, big3_10821, line8_10818, w_10815, got_10835)); }
// sticks 25741
Value w598(const Call& c) { (void)c;   const Value L3_10972 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
const Value t7935 = listOf(L3_10972); Value a2_11023 = element(t7935, 0.0); Value b_11024 = element(t7935, 1.0);
(void)({ Value t7937 = listed({listed({Value((num(x_10984) - 0.02)), add(y_10985, Value(0.06))}), listed({add(x_10984, Value(0.1)), Value(0.02)})}); f556(t7937, 0.024, ({ const Value t7936[] = {TX(379)}; call(tint4_10976, undefined, t7936, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t7939 = listed({listed({Value((num(a2_11023) - 0.02)), add(b_11024, Value(0.06))}), listed({add(a2_11023, Value(0.08)), Value(0.02)})}); f556(t7939, 0.024, ({ const Value t7938[] = {TX(379)}; call(tint4_10976, undefined, t7938, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// harp 25901
Value w639(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
return ({ double t8131 = (num(x_10984) - 0.1); double t8132 = (num(y_10985) - 0.02); f555(Value(t8131), Value(t8132), 0.11, 0.045, ({ const Value t8130[] = {TX(395)}; call(tint4_10976, undefined, t8130, uint32_t(1)); }), undefined, area5_10979); });
}
// function 26870
Value w687(const Call& c) { (void)c;   Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_11070 = c.fn->held_()[1]; const Value line8_11084 = c.fn->held_()[2]; const double lw_11083 = num(c.fn->held_()[3]);   
(void)({ const Value t9235 = c2_11065->v; invoke(t9235, NM(159), SITE(6001), nullptr, uint32_t(0)); });
(void)({ const Value t9236 = c2_11065->v; ({ const Value t9237[] = {Value((-0.22)), Value(0.99)}; invoke(t9236, NM(166), SITE(6002), t9237, uint32_t(2)); }); });
(void)({ const Value t9238 = c2_11065->v; ({ const Value t9239[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9238, NM(212), SITE(6003), t9239, uint32_t(4)); }); });
(void)({ const Value t9240 = c2_11065->v; ({ const Value t9241[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9240, NM(212), SITE(6004), t9241, uint32_t(4)); }); });
(void)({ const Value t9242 = c2_11065->v; ({ const Value t9243[] = {Value(0.19), Value(1.16)}; invoke(t9242, NM(165), SITE(6005), t9243, uint32_t(2)); }); });
(void)({ const Value t9244 = c2_11065->v; ({ const Value t9245[] = {Value(0.22), Value(1.02)}; invoke(t9244, NM(165), SITE(6006), t9245, uint32_t(2)); }); });
(void)({ const Value t9246 = c2_11065->v; ({ const Value t9247[] = {Value(0.14), Value(0.74)}; invoke(t9246, NM(165), SITE(6007), t9247, uint32_t(2)); }); });
(void)({ const Value t9248 = c2_11065->v; ({ const Value t9249[] = {Value((-0.14)), Value(0.74)}; invoke(t9248, NM(165), SITE(6008), t9249, uint32_t(2)); }); });
(void)({ const Value t9250 = c2_11065->v; invoke(t9250, NM(164), SITE(6009), nullptr, uint32_t(0)); });
(void)({ Value t9254 = c2_11065->v; ({ const Value t9253 = (truthy(get(o_11070, NM(291), SITE(6011))) ? ({ const Value t9251 = o_11070; ({ const Value t9252[] = {TX(503)}; invoke(t9251, NM(291), SITE(6010), t9252, uint32_t(1)); }); }) : TX(503)); set(t9254, NM(25), t9253, SITE(6012)); t9253; }); });
(void)({ const Value t9255 = c2_11065->v; invoke(t9255, NM(161), SITE(6013), nullptr, uint32_t(0)); });
(void)({ const Value t9256 = line8_11084; set(c2_11065->v, NM(158), t9256, SITE(6014)); t9256; });
(void)({ const double t9257 = lw_11083; set(c2_11065->v, NM(162), Value(t9257), SITE(6015)); t9257; });
(void)({ const Value t9258 = c2_11065->v; invoke(t9258, NM(163), SITE(6016), nullptr, uint32_t(0)); });
(void)({ const Value t9259 = c2_11065->v; invoke(t9259, NM(159), SITE(6017), nullptr, uint32_t(0)); });
(void)({ const Value t9260 = c2_11065->v; ({ const Value t9261[] = {Value(0.0), Value(0.76)}; invoke(t9260, NM(166), SITE(6018), t9261, uint32_t(2)); }); });
(void)({ const Value t9262 = c2_11065->v; ({ const Value t9263[] = {Value(0.02), Value(0.5)}; invoke(t9262, NM(165), SITE(6019), t9263, uint32_t(2)); }); });
(void)({ const double t9264 = 0.02; set(c2_11065->v, NM(162), Value(t9264), SITE(6020)); t9264; });
(void)({ Value t9268 = c2_11065->v; ({ const Value t9267 = (truthy(get(o_11070, NM(291), SITE(6022))) ? ({ const Value t9265 = o_11070; ({ const Value t9266[] = {TX(504)}; invoke(t9265, NM(291), SITE(6021), t9266, uint32_t(1)); }); }) : TX(504)); set(t9268, NM(158), t9267, SITE(6023)); t9267; }); });
(void)({ const Value t9269 = c2_11065->v; invoke(t9269, NM(163), SITE(6024), nullptr, uint32_t(0)); });
return undefined;
}
// function 32675
Value w1109(const Call& c) { (void)c;     Value a2_13294 = c[0]; 
return ({ const Value t16695 = a2_13294; ({ const Value t16696[] = {Value(1.0)}; invoke(t16695, NM(922), SITE(10676), t16696, uint32_t(1)); }); });
}
// function 33172
Value w1173(const Call& c) { (void)c;   Box* busy3_13407 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_13407->v, NM(858), SITE(11418));
}
// function 33458
static Sleeper g1188(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_13487 = c.fn->held_()[0]; const Value s2_13485 = c.fn->held_()[1]; const Value S37_13484 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18389 = h4_13487; ({ const Value t18390[] = {(less(s2_13485, Value(0.0), 1) ? Value((num(element(get(S37_13484, NM(322), SITE(11846)), 0.0)) - 4.0)) : add(element(get(S37_13484, NM(322), SITE(11847)), 1.0), Value(4.0))), get(S37_13484, NM(108), SITE(11848)), made(SHAPE(181), {Value(4.4)})}; invoke(t18389, NM(916), SITE(11849), t18390, uint32_t(3)); }); })});
(void)({ const bool t18391 = true; set(h4_13487, NM(926), Value(t18391), SITE(11850)); t18391; });
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33770
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13565 = c[0]; 
Value a2_13566 = ({ const Value t18994 = S37_13565; ({ const Value t18995[] = {({ Obj* t18996 = object(6); copyInto(t18996, ({ const Value t18997 = S37_13565; ({ const Value t18998[] = {TX(672)}; invoke(t18997, NM(907), SITE(12306), t18998, uint32_t(1)); }); })); t18996->put(NM(130), TX(1161)); t18996->put(NM(131), TX(1161)); t18996->put(NM(140), Value(0.0)); t18996->put(NM(141), Value(0.0)); t18996->put(NM(143), Value(0.0)); Value{t18996}; }), TX(12)}; invoke(t18994, NM(918), SITE(12307), t18995, uint32_t(2)); }); }); Value c2_13567 = listed({({ const Value t18999 = S37_13565; ({ const Value t19000[] = {({ const Value t19001 = S37_13565; invoke(t19001, NM(951), SITE(12308), nullptr, uint32_t(0)); }), TX(12)}; invoke(t18999, NM(918), SITE(12309), t19000, uint32_t(2)); }); }), ({ const Value t19002 = S37_13565; ({ const Value t19003[] = {({ const Value t19004 = S37_13565; invoke(t19004, NM(951), SITE(12310), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19002, NM(918), SITE(12311), t19003, uint32_t(2)); }); })});
(void)({ const Value t19005 = element(c2_13567, 0.0); const Value t19007 = get(t19005, NM(7), SITE(12312)); const double t19008 = (num(t19007) - 5.0); set(t19005, NM(7), Value(t19008), SITE(12313)); t19008; });
(void)({ const Value t19009 = element(c2_13567, 1.0); const Value t19011 = get(t19009, NM(7), SITE(12314)); const double t19012 = (num(t19011) - 7.0); set(t19009, NM(7), Value(t19012), SITE(12315)); t19012; });
(void)({ const Value t19013 = S37_13565; ({ const Value t19014[] = {TX(1053), Value((-8.0)), element(c2_13567, 0.0)}; invoke(t19013, NM(900), SITE(12316), t19014, uint32_t(3)); }); });
(void)({ const Value t19015 = S37_13565; ({ const Value t19016[] = {TX(1162), Value((-12.0)), a2_13566}; invoke(t19015, NM(900), SITE(12317), t19016, uint32_t(3)); }); });
Value hide_13568 = ({ const Value t19017 = S37_13565; ({ const Value t19018[] = {Value(0.5)}; invoke(t19017, NM(221), SITE(12318), t19018, uint32_t(1)); }); });
(void)({ const Value t19019 = S37_13565; ({ const Value t19020[] = {({ const Value t19021 = S37_13565; ({ Arr* t19022 = array(1); spread(t19022, ({ const Value t19023 = c2_13567; ({ const Value t19024[] = {Value(function(w1232, "", 2, {S37_13565}, 2))}; invoke(t19023, NM(16), SITE(12319), t19024, uint32_t(1)); }); })); const Value t19022r = invoke(t19021, NM(270), SITE(12320), t19022->a, uint32_t(t19022->n)); keep(t19022); t19022r; }); })}; invoke(t19019, NM(317), SITE(12321), t19020, uint32_t(1)); }); });
if (truthy(hide_13568)) {
{
(void)(co_await Each{({ const Value t19025 = a2_13566; ({ const Value t19026[] = {Value((num(get(S37_13565, NM(7), SITE(12322))) - 1.0)), get(S37_13565, NM(108), SITE(12323)), made(SHAPE(181), {Value(4.6)})}; invoke(t19025, NM(916), SITE(12324), t19026, uint32_t(3)); }); })});
Value b_13571 = ({ const Value t19027 = S37_13565; ({ const Value t19028[] = {TX(930), Value((num(get(S37_13565, NM(7), SITE(12325))) - 0.4)), Value((num(get(S37_13565, NM(108), SITE(12326))) - 0.1))}; invoke(t19027, NM(925), SITE(12327), t19028, uint32_t(3)); }); });
(void)({ const bool t19029 = true; set(a2_13566, NM(950), Value(t19029), SITE(12328)); t19029; });
(void)(co_await Each{({ const Value t19030 = S37_13565; ({ const Value t19031[] = {Value(4.5)}; invoke(t19030, NM(854), SITE(12329), t19031, uint32_t(1)); }); })});
(void)({ const Value t19032 = c2_13567; ({ const Value t19033[] = {Value(function(w1233, "", 2, {}, 2))}; invoke(t19032, NM(21), SITE(12330), t19033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19034 = S37_13565; ({ Arr* t19035 = array(1); spread(t19035, ({ const Value t19036 = c2_13567; ({ const Value t19037[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19036, NM(16), SITE(12331), t19037, uint32_t(1)); }); })); const Value t19035r = invoke(t19034, NM(270), SITE(12332), t19035->a, uint32_t(t19035->n)); keep(t19035); t19035r; }); })});
(void)({ const Value t19038 = S37_13565; ({ const Value t19039[] = {TX(1016), Value((-10.0)), b_13571}; invoke(t19038, NM(900), SITE(12333), t19039, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19040 = S37_13565; ({ const Value t19041[] = {Value(1.4)}; invoke(t19040, NM(854), SITE(12334), t19041, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19042 = S37_13565; ({ Arr* t19043 = array(1); spread(t19043, ({ const Value t19044 = c2_13567; ({ const Value t19045[] = {Value(function(w1235, "", 2, {b_13571, S37_13565}, 2))}; invoke(t19044, NM(16), SITE(12335), t19045, uint32_t(1)); }); })); const Value t19043r = invoke(t19042, NM(270), SITE(12336), t19043->a, uint32_t(t19043->n)); keep(t19043); t19043r; }); })});
(void)({ const bool t19046 = false; set(a2_13566, NM(950), Value(t19046), SITE(12337)); t19046; });
(void)({ const bool t19047 = true; set(b_13571, NM(926), Value(t19047), SITE(12338)); t19047; });
(void)({ const Value t19049 = ({ const Value t19048 = TX(790); set(a2_13566, NM(113), t19048, SITE(12339)); t19048; }); set(a2_13566, NM(458), t19049, SITE(12340)); t19049; });
(void)(co_await Each{({ const Value t19050 = S37_13565; ({ const Value t19051[] = {Value(1.6)}; invoke(t19050, NM(854), SITE(12341), t19051, uint32_t(1)); }); })});
(void)({ const double t19052 = 0.0; set(a2_13566, NM(458), Value(t19052), SITE(12342)); t19052; });
(void)(co_await Each{({ const Value t19053[] = {S37_13565, element(c2_13567, 0.0), a2_13566}; call(G.cuff_6058, undefined, t19053, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19054 = S37_13565; ({ const Value t19055[] = {({ const Value t19056 = a2_13566; ({ const Value t19057[] = {Value((-1.0)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t19056, NM(922), SITE(12343), t19057, uint32_t(2)); }); }), ({ const Value t19058 = element(c2_13567, 0.0); ({ const Value t19059[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19058, NM(922), SITE(12344), t19059, uint32_t(2)); }); }), ({ const Value t19060 = element(c2_13567, 1.0); ({ const Value t19061[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19060, NM(922), SITE(12345), t19061, uint32_t(2)); }); })}; invoke(t19054, NM(270), SITE(12346), t19055, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19062 = S37_13565; ({ const Value t19063[] = {({ const Value t19064 = a2_13566; ({ const Value t19065[] = {Value(1.0), made(SHAPE(181), {Value(4.6)})}; invoke(t19064, NM(922), SITE(12347), t19065, uint32_t(2)); }); })}; invoke(t19062, NM(317), SITE(12348), t19063, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19066 = S37_13565; ({ const Value t19067[] = {Value(4.0)}; invoke(t19066, NM(854), SITE(12349), t19067, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19068 = element(c2_13567, 1.0); ({ const Value t19069[] = {TX(1040), Value(4.0)}; invoke(t19068, NM(920), SITE(12350), t19069, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19070 = element(c2_13567, 0.0); ({ const Value t19071[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t19070, NM(920), SITE(12351), t19071, uint32_t(3)); }); })});
(void)({ const Value t19072 = S37_13565; ({ const Value t19073[] = {TX(1067), Value((-14.0)), element(c2_13567, 0.0)}; invoke(t19072, NM(900), SITE(12352), t19073, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19074 = S37_13565; ({ Arr* t19075 = array(1); spread(t19075, ({ const Value t19076 = c2_13567; ({ const Value t19077[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19076, NM(16), SITE(12353), t19077, uint32_t(1)); }); })); const Value t19075r = invoke(t19074, NM(270), SITE(12354), t19075->a, uint32_t(t19075->n)); keep(t19075); t19075r; }); })});
}
}
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34183
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13707 = c[0]; 
Value a2_13708 = ({ const Value t19819 = S37_13707; ({ const Value t19820[] = {TX(718), TX(12)}; invoke(t19819, NM(918), SITE(12790), t19820, uint32_t(2)); }); }); Value b_13709 = ({ const Value t19821 = S37_13707; ({ const Value t19822[] = {({ const Value t19823 = S37_13707; ({ const Value t19824[] = {TX(718), TX(672)}; invoke(t19823, NM(917), SITE(12791), t19824, uint32_t(2)); }); }), TX(9)}; invoke(t19821, NM(918), SITE(12792), t19822, uint32_t(2)); }); }); Value d_13710 = (truthy(({ const Value t19828 = S37_13707; ({ const Value t19829[] = {Value(0.5)}; invoke(t19828, NM(221), SITE(12794), t19829, uint32_t(1)); }); })) ? ({ const Value t19825 = S37_13707; ({ const Value t19826[] = {({ const Value t19827[] = {S37_13707}; call(G.breed_1128, undefined, t19827, uint32_t(1)); }), a2_13708}; invoke(t19825, NM(919), SITE(12793), t19826, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t19830 = S37_13707; ({ const Value t19831[] = {({ const Value t19832 = a2_13708; ({ const Value t19833[] = {Value((num(get(S37_13707, NM(7), SITE(12795))) - 3.4)), get(S37_13707, NM(108), SITE(12796))}; invoke(t19832, NM(916), SITE(12797), t19833, uint32_t(2)); }); }), ({ const Value t19834 = b_13709; ({ const Value t19835[] = {add(get(S37_13707, NM(7), SITE(12798)), Value(3.4)), get(S37_13707, NM(108), SITE(12799))}; invoke(t19834, NM(916), SITE(12800), t19835, uint32_t(2)); }); })}; invoke(t19830, NM(270), SITE(12801), t19831, uint32_t(2)); }); })});
(void)({ const double t19836 = 1.0; set(a2_13708, NM(114), Value(t19836), SITE(12802)); t19836; });
(void)({ const double t19837 = (-1.0); set(b_13709, NM(114), Value(t19837), SITE(12803)); t19837; });
Value f3_13711 = ({ const Value t19838 = S37_13707; ({ const Value t19839[] = {TX(1219), add(get(a2_13708, NM(7), SITE(12804)), Value(0.4)), Value((num(get(S37_13707, NM(108), SITE(12805))) - 0.05)), made(SHAPE(247), {Value(1.1)})}; invoke(t19838, NM(925), SITE(12806), t19839, uint32_t(4)); }); });
if (truthy(d_13710)) {
(void)({ const bool t19840 = true; set(d_13710, NM(921), Value(t19840), SITE(12807)); t19840; });
}
{ double i_13712 = 0.0;
for (; ({ double t19844 = i_13712; less(Value(t19844), ({ const Value t19842 = S37_13707; ({ const Value t19843[] = {Value(5.0), Value(7.0)}; invoke(t19842, NM(917), SITE(12808), t19843, uint32_t(2)); }); }), 0); }); (i_13712 = (i_13712 + 1.0))) {
{
const Value t19845 = listOf((truthy(double(i32(i_13712) & i32(1.0))) ? listed({b_13709, a2_13708}) : listed({a2_13708, b_13709}))); Value p_13713 = element(t19845, 0.0); Value q2_13714 = element(t19845, 1.0); Value from3_13715 = ({ Value t19846 = get(p_13713, NM(7), SITE(12809)); add(t19846, Value((num(get(p_13713, NM(114), SITE(12810))) * 0.4))); }); Value to_13716 = ({ Value t19847 = get(q2_13714, NM(7), SITE(12811)); add(t19847, Value((num(get(q2_13714, NM(114), SITE(12812))) * 0.4))); });
(void)({ const Value t19848 = S37_13707; ({ const Value t19849[] = {({ const Value t19850 = p_13713; ({ const Value t19851[] = {TX(935), Value(1.3)}; invoke(t19850, NM(920), SITE(12813), t19851, uint32_t(2)); }); })}; invoke(t19848, NM(317), SITE(12814), t19849, uint32_t(1)); }); });
(void)({ const Value t19852 = TX(1032); set(q2_13714, NM(113), t19852, SITE(12815)); t19852; });
(void)(co_await Each{({ const Value t19853 = S37_13707; ({ const Value t19854[] = {Value(1.0)}; invoke(t19853, NM(854), SITE(12816), t19854, uint32_t(1)); }); })});
double u_13717 = 0.0;
while ((u_13717 < 1.0)) {
{
(void)(u_13717 = Jmin(1.0, ({ double t19855 = u_13717; (t19855 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t19857 = add(from3_13715, Value(({ double t19856 = (num(to_13716) - num(from3_13715)); (t19856 * u_13717); }))); set(f3_13711, NM(7), t19857, SITE(12817)); t19857; });
(void)({ const double t19859 = (1.1 + (({ double t19858 = (1.5 * u_13717); (t19858 * (1.0 - u_13717)); }) * 2.0)); set(f3_13711, NM(632), Value(t19859), SITE(12818)); t19859; });
}
}
(void)({ const Value t19860 = TX(61); set(q2_13714, NM(113), t19860, SITE(12819)); t19860; });
if (truthy(d_13710)) {
{
(void)({ const Value t19861 = S37_13707; ({ const Value t19862[] = {({ const Value t19863 = d_13710; ({ const Value t19864[] = {Value((num(to_13716) - (num(get(q2_13714, NM(114), SITE(12820))) * (-0.6)))), Value((num(get(S37_13707, NM(108), SITE(12821))) - 0.1)), made(SHAPE(181), {Value(4.0)})}; invoke(t19863, NM(916), SITE(12822), t19864, uint32_t(3)); }); })}; invoke(t19861, NM(317), SITE(12823), t19862, uint32_t(1)); }); });
if (truthy(({ const Value t19865 = S37_13707; ({ const Value t19866[] = {Value(0.6)}; invoke(t19865, NM(221), SITE(12824), t19866, uint32_t(1)); }); }))) {
(void)({ const Value t19867[] = {S37_13707, d_13710, Value((-18.0))}; call(G.bark_1129, undefined, t19867, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t19868 = S37_13707; ({ const Value t19869[] = {Value(0.6)}; invoke(t19868, NM(854), SITE(12825), t19869, uint32_t(1)); }); })});
}
} }
(void)({ const bool t19870 = true; set(f3_13711, NM(926), Value(t19870), SITE(12826)); t19870; });
if (truthy(d_13710)) {
(void)({ const bool t19871 = false; set(d_13710, NM(921), Value(t19871), SITE(12827)); t19871; });
}
(void)(co_await Each{({ const Value t19872 = S37_13707; ({ const Value t19873[] = {({ const Value t19874 = a2_13708; ({ const Value t19875[] = {Value((-1.0))}; invoke(t19874, NM(922), SITE(12828), t19875, uint32_t(1)); }); }), ({ const Value t19876 = b_13709; ({ const Value t19877[] = {Value(1.0)}; invoke(t19876, NM(922), SITE(12829), t19877, uint32_t(1)); }); })}; invoke(t19872, NM(270), SITE(12830), t19873, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34277
Value w1296(const Call& c) { (void)c;   const Value b_13728 = c.fn->held_()[0];  Value a2_13738 = c[0]; Value i_13739 = c[1]; 
(void)({ Value t20021 = element(b_13728, i_13739); ({ const Value t20020 = ({ Value t20019 = get(a2_13738, NM(7), SITE(12924)); add(t20019, Value((num(get(a2_13738, NM(114), SITE(12925))) * 0.5))); }); set(t20021, NM(7), t20020, SITE(12926)); t20020; }); });
(void)({ Value t20023 = element(b_13728, i_13739); ({ const Value t20022 = get(a2_13738, NM(114), SITE(12927)); set(t20023, NM(114), t20022, SITE(12928)); t20022; }); });
return undefined;
}
// function 34736
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13894 = c[0]; 
Value r_13895 = ({ const Value t20982 = S37_13894; ({ const Value t20983[] = {TX(1277), Value((num(element(get(S37_13894, NM(322), SITE(13563)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(267), {Value(1.0), TX(1278)})}; invoke(t20982, NM(925), SITE(13564), t20983, uint32_t(4)); }); });
for (Walk t20984(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20984.next();) { Value x_13896 = t20984.now();
{
if ((less(x_13896, element(get(S37_13894, NM(322), SITE(13565)), 0.0), 0) || less(x_13896, element(get(S37_13894, NM(322), SITE(13566)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20985 = S37_13894; ({ const Value t20986[] = {r_13895, Value((num(x_13896) - 0.3)), Value(0.9)}; invoke(t20985, NM(967), SITE(13567), t20986, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20987 = S37_13894; ({ const Value t20988[] = {Value(1.4)}; invoke(t20987, NM(854), SITE(13568), t20988, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20989 = S37_13894; ({ const Value t20990[] = {r_13895, add(x_13896, Value(0.3)), Value(0.4)}; invoke(t20989, NM(967), SITE(13569), t20990, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20991 = S37_13894; ({ const Value t20992[] = {Value(2.2)}; invoke(t20991, NM(854), SITE(13570), t20992, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20993 = S37_13894; ({ const Value t20994[] = {r_13895, Value((G.BIN_1085 + 0.2)), Value(0.9)}; invoke(t20993, NM(967), SITE(13571), t20994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20995 = S37_13894; ({ const Value t20996[] = {Value(2.6)}; invoke(t20995, NM(854), SITE(13572), t20996, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20997 = S37_13894; ({ const Value t20998[] = {r_13895, add(element(get(S37_13894, NM(322), SITE(13573)), 1.0), Value(2.0)), Value(1.2)}; invoke(t20997, NM(967), SITE(13574), t20998, uint32_t(3)); }); })});
(void)({ const bool t20999 = true; set(r_13895, NM(926), Value(t20999), SITE(13575)); t20999; });
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36534
Value w1422(const Call& c) { (void)c;   const Value S37_14155 = c.fn->held_()[0];  Value a2_14158 = c[0]; Value i_14159 = c[1]; 
return ({ const Value t22686 = a2_14158; ({ const Value t22687[] = {Value(({ double t22688 = (num(get(S37_14155, NM(7), SITE(14650))) - 1.8); (t22688 + (num(i_14159) * 1.2)); })), get(S37_14155, NM(108), SITE(14651))}; invoke(t22686, NM(916), SITE(14652), t22687, uint32_t(2)); }); });
}
// function 36717
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14239 = c[0]; 
Value l_14240 = ({ const Value t23118[] = {S37_14239, listed({TX(672), TX(886), TX(718), TX(39)}), Value(4.0), TX(12), Value(1.3)}; call(G.group4_1136, undefined, t23118, uint32_t(5)); });
(void)(co_await Each{({ const Value t23119 = S37_14239; ({ Arr* t23120 = array(1); spread(t23120, ({ const Value t23121 = l_14240; ({ const Value t23122[] = {Value(function(w1456, "", 2, {S37_14239}, 2))}; invoke(t23121, NM(16), SITE(14947), t23122, uint32_t(1)); }); })); const Value t23120r = invoke(t23119, NM(270), SITE(14948), t23120->a, uint32_t(t23120->n)); keep(t23120); t23120r; }); })});
(void)(co_await Each{({ const Value t23123[] = {S37_14239, element(l_14240, 1.0), element(l_14240, 2.0), Value(6.0)}; call(G.chat_6073, undefined, t23123, uint32_t(4)); })});
(void)({ const Value t23124 = S37_14239; ({ const Value t23125[] = {TX(1210), Value((-18.0)), element(l_14240, 0.0)}; invoke(t23124, NM(900), SITE(14949), t23125, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23126 = S37_14239; ({ Arr* t23127 = array(1); spread(t23127, ({ const Value t23128 = l_14240; ({ const Value t23129[] = {Value(function(w1457, "", 1, {}, 2))}; invoke(t23128, NM(16), SITE(14950), t23129, uint32_t(1)); }); })); const Value t23127r = invoke(t23126, NM(270), SITE(14951), t23127->a, uint32_t(t23127->n)); keep(t23127); t23127r; }); })});
(void)(co_await Each{({ const Value t23130 = S37_14239; ({ Arr* t23131 = array(1); spread(t23131, ({ const Value t23132 = l_14240; ({ const Value t23133[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t23132, NM(16), SITE(14952), t23133, uint32_t(1)); }); })); const Value t23131r = invoke(t23130, NM(270), SITE(14953), t23131->a, uint32_t(t23131->n)); keep(t23131); t23131r; }); })});
(void)({ const Value t23134 = S37_14239; ({ const Value t23135[] = {TX(1210), Value((-26.0)), element(l_14240, 0.0)}; invoke(t23134, NM(900), SITE(14954), t23135, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23136 = S37_14239; ({ Arr* t23137 = array(1); spread(t23137, ({ const Value t23138 = l_14240; ({ const Value t23139[] = {Value(function(w1459, "", 2, {}, 2))}; invoke(t23138, NM(16), SITE(14955), t23139, uint32_t(1)); }); })); const Value t23137r = invoke(t23136, NM(270), SITE(14956), t23137->a, uint32_t(t23137->n)); keep(t23137); t23137r; }); })});
(void)(co_await Each{({ const Value t23140 = S37_14239; ({ Arr* t23141 = array(1); spread(t23141, ({ const Value t23142 = l_14240; ({ const Value t23143[] = {Value(function(w1460, "", 1, {S37_14239}, 2))}; invoke(t23142, NM(16), SITE(14957), t23143, uint32_t(1)); }); })); const Value t23141r = invoke(t23140, NM(270), SITE(14958), t23141->a, uint32_t(t23141->n)); keep(t23141); t23141r; }); })});
(void)(co_await Each{({ const Value t23144 = S37_14239; ({ Arr* t23145 = array(1); spread(t23145, ({ const Value t23146 = l_14240; ({ const Value t23147[] = {Value(function(w1461, "", 1, {}, 2))}; invoke(t23146, NM(16), SITE(14959), t23147, uint32_t(1)); }); })); const Value t23145r = invoke(t23144, NM(270), SITE(14960), t23145->a, uint32_t(t23145->n)); keep(t23145); t23145r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 52386
Value w1806(const Call& c) { (void)c;   const double w_17221 = num(c.fn->held_()[0]); const Value c2_17125 = c.fn->held_()[1]; const Value PX_17129 = c.fn->held_()[2]; const Value z_17135 = c.fn->held_()[3]; const Value m3_17136 = c.fn->held_()[4]; const Value PY_17130 = c.fn->held_()[5]; const Value world_17131 = c.fn->held_()[6];  const Value t29947 = listOf(c[0]); Value x_17225 = element(t29947, 0.0); Value v_17226 = element(t29947, 1.0); Value e_17227 = c[1]; 
Value g_17228 = f1799(Value((num(x_17225) - ((w_17221 * num(e_17227)) / 4.0))), v_17226, PX_17129, z_17135, m3_17136, PY_17130, world_17131);
(void)({ const Value t29948 = c2_17125; const Value t29949 = element(t29948, (truthy(e_17227) ? TX(102) : TX(103))); ({ const Value t29950[] = {element(g_17228, 0.0), element(g_17228, 1.0)}; call(t29949, t29948, t29950, uint32_t(2)); }); });
return undefined;
}
// function 52688
Value w1835(const Call& c) { Globals& G = *now_; (void)c;   const Value o_17355 = c.fn->held_()[0]; Box* q2_17497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_17356 = c.fn->held_()[2];  Value p_17498 = c[0]; Value x_17499 = c[1]; Value y_17500 = c[2]; Value k_17501 = c[3]; 
if ((!equal(get(p_17498, NM(135), SITE(19600)), TX(153)) || ({ double t30231 = ({ Value t30230 = add(get(p_17498, NM(110), SITE(19601)), Value(3000.0)); Jmod(num(t30230), num(lengthOf(get(o_17355, NM(1287), SITE(19602)), SITE(19603)))); }); !equal(Value(t30231), q2_17497->v); }))) {
return undefined;
}
{ double e_17502 = 0.0;
for (; (e_17502 < 9.0); (e_17502 = (e_17502 + 1.0))) {
{
Value r_17503 = ({ const Value t30233[] = {Value(((0.07 + (0.05 * num(({ const Value t30234[] = {get(p_17498, NM(110), SITE(19604)), Value((110.0 + e_17502))}; call(G.hash_224, undefined, t30234, uint32_t(2)); })))) * num(k_17501))), Value(0.45), Value(1.3)}; call(G.clamp4_220, undefined, t30233, uint32_t(3)); }); double d_17504 = (num(({ Value t30237 = ({ const Value t30235[] = {get(p_17498, NM(110), SITE(19605)), Value((80.0 + e_17502))}; call(G.hash_224, undefined, t30235, uint32_t(2)); }); add(t30237, ({ const Value t30236[] = {get(p_17498, NM(110), SITE(19606)), Value((120.0 + e_17502))}; call(G.hash_224, undefined, t30236, uint32_t(2)); })); })) - 1.0); Value X_17505 = add(x_17499, Value(((d_17504 * 3.4) * num(k_17501)))); double Y_17506 = ({ double t30239 = (num(y_17500) - (0.3 * num(k_17501))); (t30239 + ((((num(({ const Value t30238[] = {get(p_17498, NM(110), SITE(19607)), Value((90.0 + e_17502))}; call(G.hash_224, undefined, t30238, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_17504))) * 2.0) * num(k_17501))); });
(void)({ const Value t30240 = c2_17356; ({ const Value t30241[] = {Value((num(X_17505) - num(r_17503))), Value(Y_17506)}; invoke(t30240, NM(166), SITE(19608), t30241, uint32_t(2)); }); });
(void)({ const Value t30242 = c2_17356; ({ const Value t30243[] = {X_17505, Value((Y_17506 - (num(r_17503) * 0.8)))}; invoke(t30242, NM(165), SITE(19609), t30243, uint32_t(2)); }); });
(void)({ const Value t30244 = c2_17356; ({ const Value t30245[] = {add(X_17505, r_17503), Value(Y_17506)}; invoke(t30244, NM(165), SITE(19610), t30245, uint32_t(2)); }); });
(void)({ const Value t30246 = c2_17356; ({ const Value t30247[] = {X_17505, Value((Y_17506 + (num(r_17503) * 0.6)))}; invoke(t30246, NM(165), SITE(19611), t30247, uint32_t(2)); }); });
(void)({ const Value t30248 = c2_17356; invoke(t30248, NM(164), SITE(19612), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// paintSky 53986
Value f1959(Value c2_18371, Value L3_18372, Value x_18373, Value y_18374, Value w_18375, double h4_18376, Value fine_18377) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_18378 = ({ const Value t31783 = G.cans_1670; ({ const Value t31784[] = {get(L3_18372, NM(1319), SITE(20372))}; invoke(t31783, NM(176), SITE(20373), t31784, uint32_t(1)); }); });
if (!truthy(k_18378)) {
(void)({ const Value t31785 = G.cans_1670; ({ const Value t31786[] = {get(L3_18372, NM(1319), SITE(20374)), (k_18378 = Value(object()))}; invoke(t31785, NM(179), SITE(20375), t31786, uint32_t(2)); }); });
}
double W8_18379 = (truthy(fine_18377) ? Jmax(1.0, Jround(num(w_18375))) : (G.TX_1656 * 6.0)); double H6_18380 = (truthy(fine_18377) ? Jmax(1.0, Jround(h4_18376)) : (G.TY_1657 * 6.0));
Value q2_18381 = (truthy(fine_18377) ? get(k_18378, NM(830), SITE(20376)) : get(k_18378, NM(1131), SITE(20377)));
if (((!truthy(q2_18381) || !equal(get(q2_18381, NM(767), SITE(20378)), Value(W8_18379))) || !equal(get(q2_18381, NM(200), SITE(20379)), Value(H6_18380)))) {
{
const Value t31787 = f1715(Value(W8_18379), Value(H6_18380), undefined, undefined); needObject(t31787); Value el2_18383 = get(t31787, NM(672), SITE(20380)); Value g_18384 = get(t31787, NM(236), SITE(20381));
(void)(q2_18381 = made(SHAPE(342), {el2_18383, g_18384, Value(W8_18379), Value(H6_18380), ({ const Value t31788 = g_18384; ({ const Value t31789[] = {Value(W8_18379), Value(H6_18380)}; invoke(t31788, NM(625), SITE(20382), t31789, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_18377)) {
(void)({ Value t31791 = k_18378; ({ const Value t31790 = q2_18381; set(t31791, NM(830), t31790, SITE(20383)); t31790; }); });
} else {
(void)({ Value t31793 = k_18378; ({ const Value t31792 = q2_18381; set(t31793, NM(1131), t31792, SITE(20384)); t31792; }); });
}
}
}
if (!truthy(get(q2_18381, NM(1147), SITE(20385)))) {
return undefined;
}
if ((({ Value t31794 = get(q2_18381, NM(115), SITE(20386)); !equal(t31794, get(L3_18372, NM(115), SITE(20387))); }) || ({ Value t31795 = get(L3_18372, NM(115), SITE(20388)); equal(t31795, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31797 = q2_18381; ({ const Value t31796 = get(L3_18372, NM(115), SITE(20389)); set(t31797, NM(115), t31796, SITE(20390)); t31796; }); });
(void)({ Value t31798 = get(L3_18372, NM(1319), SITE(20391)); f1957(t31798, get(get(q2_18381, NM(1147), SITE(20392)), NM(626), SITE(20393)), W8_18379, H6_18380); });
if (truthy(get(q2_18381, NM(329), SITE(20394)))) {
(void)({ const Value t31799 = ({ Value t31803 = get(q2_18381, NM(324), SITE(20399)); f1715(Value(W8_18379), Value(H6_18380), t31803, get(q2_18381, NM(236), SITE(20400))); }); const Value t31800 = t31799; needObject(t31800); ({ const Value t31801 = get(t31800, NM(672), SITE(20395)); set(q2_18381, NM(324), t31801, SITE(20396)); t31801; }); ({ const Value t31802 = get(t31800, NM(236), SITE(20397)); set(q2_18381, NM(236), t31802, SITE(20398)); t31802; }); t31799; });
}
(void)({ const bool t31804 = true; set(q2_18381, NM(329), Value(t31804), SITE(20401)); t31804; });
(void)({ const Value t31805 = get(q2_18381, NM(236), SITE(20402)); ({ const Value t31806[] = {get(q2_18381, NM(1147), SITE(20403)), Value(0.0), Value(0.0)}; invoke(t31805, NM(627), SITE(20404), t31806, uint32_t(3)); }); });
}
}
(void)({ const bool t31807 = true; set(c2_18371, NM(1153), Value(t31807), SITE(20405)); t31807; });
if (truthy(fine_18377)) {
{
(void)({ const Value t31808 = c2_18371; ({ const Value t31809[] = {get(q2_18381, NM(324), SITE(20406)), x_18373, y_18374, w_18375, Value(h4_18376)}; invoke(t31808, NM(46), SITE(20407), t31809, uint32_t(5)); }); });
return undefined;
}
}
Value n3_18382 = ({ const bool t31811 = equal(get(c2_18371, NM(45), SITE(20408)), Value(1.0)); !t31811 ? Value(t31811) : ({ const Value t31810[] = {c2_18371}; call(G.speck_1672, undefined, t31810, uint32_t(1)); }); });
if (truthy(n3_18382)) {
{
Value m3_18385 = ({ Value t31813; t31813 = ({ const Value t31814 = c2_18371; const Value t31815 = get(t31814, NM(215), SITE(20409)); if (t31815.none()) goto L31812; call(t31815, t31814, nullptr, uint32_t(0)); }); L31812: t31813; });
if (truthy(({ const Value t31819 = ({ Value t31817; t31817 = ({ const Value t31818 = m3_18385; if (t31818.none()) goto L31816; get(t31818, NM(95), SITE(20410)); }); L31816: t31817; }); !truthy(t31819) ? t31819 : get(n3_18382, NM(1037), SITE(20411)); }))) {
(void)({ const Value t31820 = n3_18382; ({ const Value t31821[] = {made(SHAPE(343), {Value((1.0 / num(get(m3_18385, NM(95), SITE(20412))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_18385, NM(217), SITE(20413))))), Value(0.0), Value(0.0)})}; invoke(t31820, NM(1037), SITE(20414), t31821, uint32_t(1)); }); });
}
(void)({ const Value t31822 = n3_18382; set(c2_18371, NM(25), t31822, SITE(20415)); t31822; });
(void)({ const Value t31823 = c2_18371; ({ const Value t31824[] = {x_18373, y_18374, w_18375, Value(h4_18376)}; invoke(t31823, NM(44), SITE(20416), t31824, uint32_t(4)); }); });
(void)({ const double t31825 = (254.0 / 255.0); set(c2_18371, NM(45), Value(t31825), SITE(20417)); t31825; });
}
}
(void)({ const Value t31826 = c2_18371; ({ const Value t31827[] = {get(q2_18381, NM(324), SITE(20418)), Value(0.5), Value(0.5), Value((W8_18379 - 1.0)), Value((H6_18380 - 1.0)), x_18373, y_18374, w_18375, Value(h4_18376)}; invoke(t31826, NM(46), SITE(20419), t31827, uint32_t(9)); }); });
if (truthy(n3_18382)) {
(void)({ const double t31828 = 1.0; set(c2_18371, NM(45), Value(t31828), SITE(20420)); t31828; });
}
return undefined;
}
// function 56352
Value w2034(const Call& c) { (void)c;      
return made(SHAPE(334), {({ const Value t34849 = ({ const Value t34848[] = {Value(512.0)}; construct(global(NM(1284), SITE(22430)), t34848, uint32_t(1)); }); ({ const Value t34850[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34849, NM(161), SITE(22431), t34850, uint32_t(1)); }); }), Value(array())});
}
// on13 58220
bool f2164(Value X_20288, double pad3_20289, Box* PX_18602, Value z_20282, Value box10_18567, Box* right_18601, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579) { if (missing(pad3_20289)) pad3_20289 = 60.0; 
Value x_20290 = f2216(X_20288, z_20282, carX_18597, s2_18589, f3_18587, dz_18579);
return (less(x_20290, Value((num(get(box10_18567, NM(7), SITE(23999))) - pad3_20289)), 1) && less(x_20290, add(right_18601->v, Value(pad3_20289)), 0));
}
// slew 58409
Value f2175(Value dir_20371, Value side7_20372, Value v__20373, Value x_20374, double y_20375, Value long5_20376, Box* c2_18566, Box* eye4_18595) { Globals& G = *now_; if (missing(long5_20376)) long5_20376 = Value(4.5); 
double a2_20377 = ({ Value t37674 = ({ const Value t37673[] = {Value((num(side7_20372) / Jmax(9.0, std::fabs(num(v__20373))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_220, undefined, t37673, uint32_t(3)); }); (num(t37674) * Jmin(1.0, (5.0 / num(long5_20376)))); });
if ((std::fabs(a2_20377) < 0.01)) {
return undefined;
}
(void)({ const Value t37675 = c2_18566->v; ({ const Value t37676[] = {x_20374, Value(y_20375)}; invoke(t37675, NM(180), SITE(24080), t37676, uint32_t(2)); }); });
(void)({ const Value t37677 = c2_18566->v; ({ const Value t37678[] = {Value((((((-num(dir_20371)) * a2_20377) * num(eye4_18595->v)) / 30.0) * 1.2))}; invoke(t37677, NM(553), SITE(24081), t37678, uint32_t(1)); }); });
(void)({ const Value t37679 = c2_18566->v; ({ const Value t37680[] = {Value(std::cos(a2_20377)), Value(1.0)}; invoke(t37679, NM(155), SITE(24082), t37680, uint32_t(2)); }); });
(void)({ const Value t37681 = c2_18566->v; ({ const Value t37682[] = {Value((-num(x_20374))), Value((-y_20375))}; invoke(t37681, NM(180), SITE(24083), t37682, uint32_t(2)); }); });
return undefined;
}
// tone 58479
Value w2185(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20410 = num(c.fn->held_()[0]); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20406 = c.fn->held_()[2]; Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20405 = c.fn->held_()[4]; Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18569 = c.fn->held_()[7]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_20435 = c[0]; 
return ({ const Value t37877[] = {f2181(q3_20435, kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594)}; call(G.hexOf2_1687, undefined, t37877, uint32_t(1)); });
}
// function 60792
Value w2383(const Call& c) { (void)c;     Value l_21483 = c[0]; 
return Value(equal(l_21483, TX(1879)));
}
// part 71794
Value f2649(double a2_23306, double b_23307, Value N8_23252, Value T_2_23290) { Globals& G = *now_; 
return (((b_23307 < 0.0) || less(Value(b_23307), N8_23252, 3)) ? Value(0.0) : ({ const Value t43699[] = {Value(({ double t43702 = (num(f2647(a2_23306, T_2_23290)) - 0.84); (t43702 / ({ const double t43701 = ({ Value t43700 = f2647(a2_23306, T_2_23290); (num(t43700) - num(f2647(b_23307, T_2_23290))); }); truthy(t43701) ? t43701 : 1.0; })); }))}; call(G.clamp4_220, undefined, t43699, uint32_t(1)); }));
}
// function 73447
Value w2739(const Call& c) { (void)c;   const double m3_23991 = num(c.fn->held_()[0]);  Value q2_24017 = c[0]; 
return Value(({ Value t45083 = element(q2_24017, 1.0); (num(t45083) - (num(element(q2_24017, 2.0)) * m3_23991)); }));
}
// stilt 73746
Value f2765(Value K_24234, Value P14_24235, double a2_24236, double w_24237, double up6_24238, Value r_24239, double u_24240, Value mat5_24241, Value o_24242) { Globals& G = *now_; if (missing(o_24242)) o_24242 = Value(object()); 
Value wood4_24243 = ({ const Value t45428[] = {({ Value t45430 = G.TEAK_2277; element(t45430, double(i32((num(({ const Value t45429[] = {Value(u_24240)}; call(r_24239, undefined, t45429, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24241, undefined, t45428, uint32_t(1)); }); Value old3_24244 = ({ const Value t45431[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_24241, undefined, t45431, uint32_t(1)); }); Value roof4_24245 = ({ const Value t45432[] = {(less(({ const Value t45436[] = {Value((u_24240 + 1.0))}; call(r_24239, undefined, t45436, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t45434 = G.TIN2_2276; element(t45434, double(i32((num(({ const Value t45433[] = {Value((u_24240 + 2.0))}; call(r_24239, undefined, t45433, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t45435[] = {Value((u_24240 + 1.0))}; call(r_24239, undefined, t45435, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_24241, undefined, t45432, uint32_t(1)); }); double h4_24246 = (2.3 + (0.4 * num(({ const Value t45437[] = {Value((u_24240 + 3.0))}; call(r_24239, undefined, t45437, uint32_t(1)); })))); Value paint4_24247 = (less(({ const Value t45441[] = {Value((u_24240 + 4.0))}; call(r_24239, undefined, t45441, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t45438[] = {({ Value t45440 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t45440, double(i32((num(({ const Value t45439[] = {Value((u_24240 + 5.0))}; call(r_24239, undefined, t45439, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24241, undefined, t45438, uint32_t(1)); }) : wood4_24243); Value down5_24248 = ({ const Value t45442 = get(o_24242, NM(761), SITE(28948)); truthy(t45442) ? t45442 : Value(0.0); }); Value l_24249 = Value(array()); double n3_24250 = Jmax(2.0, Jround((w_24237 / 2.2)));
{ double e_24251 = 0.0;
for (; (e_24251 <= n3_24250); (e_24251 = (e_24251 + 1.0))) {
(void)({ const Value t45444 = l_24249; ({ const Value t45445[] = {listed({listed({Value((a2_24236 + ((w_24237 * e_24251) / n3_24250))), Value((-num(down5_24248)))}), listed({Value(({ double t45447 = (a2_24236 + ((w_24237 * e_24251) / n3_24250)); (t45447 + (0.05 * (num(({ const Value t45446[] = {Value(((u_24240 + 6.0) + e_24251))}; call(r_24239, undefined, t45446, uint32_t(1)); })) - 0.5))); })), Value(up6_24238)})})}; invoke(t45444, NM(2), SITE(28949), t45445, uint32_t(1)); }); });
} }
(void)({ const Value t45448 = P14_24235; ({ const Value t45449[] = {l_24249, old3_24244, Value(Jmax(1.0, (0.16 * num(get(P14_24235, NM(235), SITE(28950))))))}; invoke(t45448, NM(246), SITE(28951), t45449, uint32_t(3)); }); });
if (((up6_24238 > 1.6) && less(get(P14_24235, NM(235), SITE(28952)), Value(2.0), 1))) {
(void)({ const Value t45450 = P14_24235; ({ const Value t45451[] = {listed({listed({listed({Value(a2_24236), Value((up6_24238 * 0.3))}), listed({Value((a2_24236 + (w_24237 / n3_24250))), Value((up6_24238 * 0.95))})}), listed({listed({Value((a2_24236 + w_24237)), Value((up6_24238 * 0.3))}), listed({Value(((a2_24236 + w_24237) - (w_24237 / n3_24250))), Value((up6_24238 * 0.95))})})}), old3_24244, Value(0.8)}; invoke(t45450, NM(246), SITE(28953), t45451, uint32_t(3)); }); });
}
(void)({ const Value t45452 = P14_24235; ({ const Value t45453[] = {Value((a2_24236 - 0.5)), Value((up6_24238 - 0.16)), Value((w_24237 + 1.0)), Value(0.26), old3_24244}; invoke(t45452, NM(82), SITE(28954), t45453, uint32_t(5)); }); });
(void)({ const Value t45454 = P14_24235; ({ const Value t45455[] = {add(Value(a2_24236), ({ const Value t45456 = get(o_24242, NM(1557), SITE(28955)); !t45456.none() ? t45456 : Value(1.6); })), Value((up6_24238 + 0.1)), Value((w_24237 - num(({ const Value t45457 = get(o_24242, NM(1557), SITE(28956)); !t45457.none() ? t45457 : Value(1.6); })))), Value(h4_24246), paint4_24247}; invoke(t45454, NM(82), SITE(28957), t45455, uint32_t(5)); }); });
if (less(get(P14_24235, NM(235), SITE(28958)), Value(3.0), 1)) {
{
Value b_24252 = Value(array());
{ double y_24253 = (up6_24238 + 0.5);
for (; (y_24253 < (up6_24238 + h4_24246)); (void)(y_24253 = (y_24253 + 0.42))) {
(void)({ const Value t45459 = b_24252; ({ const Value t45460[] = {listed({listed({Value((a2_24236 + 1.6)), Value(y_24253)}), listed({Value((a2_24236 + w_24237)), Value(y_24253)})})}; invoke(t45459, NM(2), SITE(28959), t45460, uint32_t(1)); }); });
} }
(void)({ const Value t45461 = P14_24235; ({ const Value t45462[] = {b_24252, ({ const Value t45463 = K_24234; ({ const Value t45464[] = {G.BLACK11_2230, Value(0.15)}; invoke(t45463, NM(233), SITE(28960), t45464, uint32_t(2)); }); }), Value(0.6)}; invoke(t45461, NM(246), SITE(28961), t45462, uint32_t(3)); }); });
}
}
(void)({ const Value t45465 = P14_24235; ({ const Value t45466[] = {Value((a2_24236 + (w_24237 * 0.44))), Value((up6_24238 + 0.1)), Value(0.8), Value(1.8), ({ const Value t45467[] = {K_24234, ({ const Value t45468[] = {Value((u_24240 + 12.0))}; call(r_24239, undefined, t45468, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t45467, uint32_t(3)); })}; invoke(t45465, NM(82), SITE(28962), t45466, uint32_t(5)); }); });
(void)({ const Value t45469 = P14_24235; ({ const Value t45470[] = {Value((a2_24236 + (w_24237 * 0.7))), Value((up6_24238 + 0.9)), Value(0.9), Value(0.9), ({ const Value t45471[] = {K_24234, ({ const Value t45472[] = {Value((u_24240 + 13.0))}; call(r_24239, undefined, t45472, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t45471, uint32_t(3)); })}; invoke(t45469, NM(82), SITE(28963), t45470, uint32_t(5)); }); });
(void)({ const Value t45473 = P14_24235; ({ const Value t45474[] = {listed({listed({listed({Value((a2_24236 - 0.4)), Value((up6_24238 + 0.95))}), listed({Value((a2_24236 + 1.6)), Value((up6_24238 + 0.95))})}), listed({listed({Value((a2_24236 - 0.3)), Value(up6_24238)}), listed({Value((a2_24236 - 0.3)), Value((up6_24238 + h4_24246))})}), listed({listed({Value((a2_24236 + 0.6)), Value(up6_24238)}), listed({Value((a2_24236 + 0.6)), Value((up6_24238 + 0.95))})})}), old3_24244, Value(Jmax(0.8, (0.09 * num(get(P14_24235, NM(235), SITE(28964))))))}; invoke(t45473, NM(246), SITE(28965), t45474, uint32_t(3)); }); });
if (less(({ const Value t45475[] = {Value((u_24240 + 7.0))}; call(r_24239, undefined, t45475, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45476 = P14_24235; ({ const Value t45477[] = {listed({listed({Value((a2_24236 - 0.9)), Value(((up6_24238 + h4_24246) - 0.1))}), listed({Value((a2_24236 - 0.1)), Value(((up6_24238 + h4_24246) + 1.5))}), listed({Value(((a2_24236 + w_24237) + 0.1)), Value(((up6_24238 + h4_24246) + 1.5))}), listed({Value(((a2_24236 + w_24237) + 0.9)), Value(((up6_24238 + h4_24246) - 0.1))})}), roof4_24245}; invoke(t45476, NM(245), SITE(28966), t45477, uint32_t(2)); }); });
} else {
(void)({ const Value t45478 = P14_24235; ({ const Value t45479[] = {listed({listed({Value((a2_24236 - 0.8)), Value(((up6_24238 + h4_24246) - 0.2))}), listed({Value((a2_24236 + (w_24237 / 2.0))), Value(((up6_24238 + h4_24246) + 1.9))}), listed({Value(((a2_24236 + w_24237) + 0.8)), Value(((up6_24238 + h4_24246) - 0.2))})}), roof4_24245}; invoke(t45478, NM(245), SITE(28967), t45479, uint32_t(2)); }); });
}
if (less(get(P14_24235, NM(235), SITE(28968)), Value(3.0), 1)) {
{
Value b_24254 = Value(array());
{ double e_24255 = 1.0;
for (; (e_24255 < 8.0); (e_24255 = (e_24255 + 1.0))) {
(void)({ const Value t45481 = b_24254; ({ const Value t45482[] = {listed({listed({({ const Value t45483[] = {Value((a2_24236 - 0.8)), Value(((a2_24236 + w_24237) + 0.8)), Value((e_24255 / 8.0))}; call(G.mix3_221, undefined, t45483, uint32_t(3)); }), Value((up6_24238 + h4_24246))}), listed({({ const Value t45484[] = {Value((a2_24236 - 0.1)), Value(((a2_24236 + w_24237) + 0.1)), Value((e_24255 / 8.0))}; call(G.mix3_221, undefined, t45484, uint32_t(3)); }), Value(((up6_24238 + h4_24246) + 1.3))})})}; invoke(t45481, NM(2), SITE(28969), t45482, uint32_t(1)); }); });
} }
if (less(({ const Value t45485[] = {Value((u_24240 + 7.0))}; call(r_24239, undefined, t45485, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45486 = P14_24235; ({ const Value t45487[] = {b_24254, ({ const Value t45488 = K_24234; ({ const Value t45489[] = {G.BLACK11_2230, Value(0.14)}; invoke(t45488, NM(233), SITE(28970), t45489, uint32_t(2)); }); }), Value(0.6)}; invoke(t45486, NM(246), SITE(28971), t45487, uint32_t(3)); }); });
}
}
}
if (((up6_24238 > 1.0) && !truthy(down5_24248))) {
{
(void)({ const Value t45490 = P14_24235; ({ const Value t45491[] = {listed({listed({listed({Value((a2_24236 - 0.4)), Value(0.0)}), listed({Value((a2_24236 + 0.5)), Value(up6_24238)})}), listed({listed({Value((a2_24236 + 0.1)), Value(0.0)}), listed({Value((a2_24236 + 1.0)), Value(up6_24238)})}), listed({listed({Value((a2_24236 - 0.15)), Value((up6_24238 * 0.3))}), listed({Value((a2_24236 + 0.35)), Value((up6_24238 * 0.3))})}), listed({listed({Value((a2_24236 + 0.15)), Value((up6_24238 * 0.62))}), listed({Value((a2_24236 + 0.68)), Value((up6_24238 * 0.62))})})}), old3_24244, Value(1.0)}; invoke(t45490, NM(246), SITE(28972), t45491, uint32_t(3)); }); });
}
}
return undefined;
}
// dome3 75508
Value f2784(double y02_24458, double y12_24459, double k_24460, Value col_24461, Value P14_24436, double a2_24437, double w_24448, Value h4_24438, bool fine_24443) { Globals& G = *now_; 
return ({ const Value t46034 = P14_24436; ({ const Value t46035[] = {listed({listed({Value((a2_24437 - (w_24448 * k_24460))), Value((num(h4_24438) * y02_24458))}), listed({Value((a2_24437 - ((w_24448 * k_24460) * 0.96))), Value((num(h4_24438) * num(({ const Value t46036[] = {Value(y02_24458), Value(y12_24459), Value(0.5)}; call(G.mix3_221, undefined, t46036, uint32_t(3)); })))), Value((a2_24437 - ((w_24448 * k_24460) * 0.34))), Value((num(h4_24438) * num(({ const Value t46037[] = {Value(y02_24458), Value(y12_24459), Value(0.82)}; call(G.mix3_221, undefined, t46037, uint32_t(3)); }))))}), listed({Value((a2_24437 - (w_24448 * 0.035))), Value((num(h4_24438) * y12_24459))}), listed({Value((a2_24437 + (w_24448 * 0.035))), Value((num(h4_24438) * y12_24459))}), listed({Value((a2_24437 + ((w_24448 * k_24460) * 0.34))), Value((num(h4_24438) * num(({ const Value t46038[] = {Value(y02_24458), Value(y12_24459), Value(0.82)}; call(G.mix3_221, undefined, t46038, uint32_t(3)); }))))}), listed({Value((a2_24437 + ((w_24448 * k_24460) * 0.96))), Value((num(h4_24438) * num(({ const Value t46039[] = {Value(y02_24458), Value(y12_24459), Value(0.5)}; call(G.mix3_221, undefined, t46039, uint32_t(3)); })))), Value((a2_24437 + (w_24448 * k_24460))), Value((num(h4_24438) * y02_24458))})}), col_24461, Value(fine_24443)}; invoke(t46034, NM(481), SITE(29273), t46035, uint32_t(3)); }); });
}
// conch 83494
Value f2936(Value K_25875, Value P14_25876, Value r_25877, Value mat5_25878, Value i_25879, Value G16_25880, Value X_25881) { Globals& G = *now_; 
const Value t48925 = K_25875; needObject(t48925); Value L3_25882 = get(t48925, NM(171), SITE(30901)); double a2_25883 = 1.0; double w_25884 = (7.0 + (2.6 * num(({ const Value t48926[] = {Value(1.0)}; call(r_25877, undefined, t48926, uint32_t(1)); })))); bool two7_25885 = less(({ const Value t48927[] = {Value(2.0)}; call(r_25877, undefined, t48927, uint32_t(1)); }), Value(0.6), 0); Value wall4_25886 = ({ const Value t48928[] = {({ Value t48930 = G.CONCH_2475; element(t48930, double(i32((num(({ const Value t48929[] = {Value(3.0)}; call(r_25877, undefined, t48929, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25878, undefined, t48928, uint32_t(1)); }); Value white2_25887 = ({ const Value t48931[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25878, undefined, t48931, uint32_t(1)); }); Value sh3_25888 = ({ const Value t48932[] = {({ Value t48934 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t48934, double(i32((num(({ const Value t48933[] = {Value(4.0)}; call(r_25877, undefined, t48933, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25878, undefined, t48932, uint32_t(1)); }); Value tin_25889 = ({ const Value t48935[] = {({ Value t48937 = G.TIN3_2474; element(t48937, double(i32((num(({ const Value t48936[] = {Value(5.0)}; call(r_25877, undefined, t48936, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_25878, undefined, t48935, uint32_t(1)); }); double top2_25890 = (two7_25885 ? 7.0 : 4.0); bool big3_25891 = less(get(P14_25876, NM(235), SITE(30902)), Value(4.0), 1);
(void)({ const Value t48938 = P14_25876; ({ const Value t48939[] = {({ const Value t48940 = listed({Value((a2_25883 + 0.4)), Value((a2_25883 + (w_25884 / 2.0))), Value(((a2_25883 + w_25884) - 0.4))}); ({ const Value t48941[] = {Value(function(w2937, "", 1, {}, 2))}; invoke(t48940, NM(16), SITE(30903), t48941, uint32_t(1)); }); }), ({ const Value t48942[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_25878, undefined, t48942, uint32_t(1)); }), Value(2.4)}; invoke(t48938, NM(246), SITE(30904), t48939, uint32_t(3)); }); });
(void)({ const Value t48943 = P14_25876; ({ const Value t48944[] = {Value(a2_25883), Value(0.8), Value(w_25884), Value((top2_25890 - 0.8)), wall4_25886}; invoke(t48943, NM(82), SITE(30905), t48944, uint32_t(5)); }); });
if (big3_25891) {
(void)({ const Value t48945 = P14_25876; ({ const Value t48946[] = {({ const Value t48947 = global(NM(154), SITE(30906)); ({ const Value t48948[] = {made(SHAPE(11), {Value(double(i32(((top2_25890 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2938, "", 2, {Value(a2_25883), Value(w_25884)}, 2))}; invoke(t48947, NM(100), SITE(30907), t48948, uint32_t(2)); }); }), ({ const Value t48949 = K_25875; ({ const Value t48950[] = {G.BLACK14_2467, Value(0.1)}; invoke(t48949, NM(233), SITE(30908), t48950, uint32_t(2)); }); }), Value(0.7)}; invoke(t48945, NM(246), SITE(30909), t48946, uint32_t(3)); }); });
}
if (less(({ const Value t48951[] = {Value(6.0)}; call(r_25877, undefined, t48951, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48952 = P14_25876; ({ const Value t48953[] = {listed({listed({Value((a2_25883 - 0.6)), Value((top2_25890 - 0.1))}), listed({Value((a2_25883 + (w_25884 / 2.0))), Value((top2_25890 + 3.1))}), listed({Value(((a2_25883 + w_25884) + 0.6)), Value((top2_25890 - 0.1))})}), tin_25889}; invoke(t48952, NM(245), SITE(30910), t48953, uint32_t(2)); }); });
 } else { (void)({ const Value t48954 = P14_25876; ({ const Value t48955[] = {listed({listed({Value((a2_25883 - 0.6)), Value((top2_25890 - 0.1))}), listed({Value((a2_25883 + (w_25884 * 0.24))), Value((top2_25890 + 2.3))}), listed({Value((a2_25883 + (w_25884 * 0.76))), Value((top2_25890 + 2.3))}), listed({Value(((a2_25883 + w_25884) + 0.6)), Value((top2_25890 - 0.1))})}), tin_25889}; invoke(t48954, NM(245), SITE(30911), t48955, uint32_t(2)); }); });
 }
if (less(({ const Value t48956[] = {Value(6.0)}; call(r_25877, undefined, t48956, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48957 = P14_25876; ({ const Value t48958[] = {listed({listed({Value((a2_25883 + 0.5)), Value(top2_25890)}), listed({Value((a2_25883 + (w_25884 / 2.0))), Value((top2_25890 + 2.5))}), listed({Value(((a2_25883 + w_25884) - 0.5)), Value(top2_25890)})}), wall4_25886}; invoke(t48957, NM(245), SITE(30912), t48958, uint32_t(2)); }); });
(void)({ const Value t48959 = P14_25876; ({ const Value t48960[] = {Value((a2_25883 + (w_25884 / 2.0))), Value((top2_25890 + 1.0)), Value(0.4), ({ const Value t48961[] = {K_25875, ({ const Value t48962[] = {Value(7.0)}; call(r_25877, undefined, t48962, uint32_t(1)); })}; call(G.pane3_2237, undefined, t48961, uint32_t(2)); })}; invoke(t48959, NM(231), SITE(30913), t48960, uint32_t(4)); }); });
}
} else {
(void)({ const Value t48963 = P14_25876; ({ const Value t48964[] = {Value((a2_25883 + (w_25884 * 0.4))), Value((top2_25890 + 2.2)), Value((w_25884 * 0.2)), Value(0.8), white2_25887}; invoke(t48963, NM(82), SITE(30914), t48964, uint32_t(5)); }); });
}
{ double e_25896 = 0.0;
for (; (e_25896 < (two7_25885 ? 2.0 : 1.0)); (e_25896 = (e_25896 + 1.0))) {
{
double y_25897 = (0.8 + (e_25896 * 3.1));
for (Walk t48966(listed({Value(0.14), Value(0.66)})); t48966.next();) { Value u_25898 = t48966.now();
{
double x_25899 = (a2_25883 + (w_25884 * num(u_25898)));
(void)({ const Value t48967 = P14_25876; ({ const Value t48968[] = {Value(x_25899), Value((y_25897 + 0.7)), Value(1.2), Value(1.7), ({ const Value t48969[] = {K_25875, ({ const Value t48970[] = {i_25879, Value(e_25896), Value(double(i32((num(u_25898) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t48970, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48969, uint32_t(2)); }), Value(big3_25891)}; invoke(t48967, NM(82), SITE(30915), t48968, uint32_t(6)); }); });
(void)({ const Value t48971 = P14_25876; ({ const Value t48972[] = {Value((x_25899 - 0.55)), Value((y_25897 + 0.7)), Value(0.45), Value(1.7), sh3_25888, Value(big3_25891)}; invoke(t48971, NM(82), SITE(30916), t48972, uint32_t(6)); }); });
(void)({ const Value t48973 = P14_25876; ({ const Value t48974[] = {Value((x_25899 + 1.3)), Value((y_25897 + 0.7)), Value(0.45), Value(1.7), sh3_25888, Value(big3_25891)}; invoke(t48973, NM(82), SITE(30917), t48974, uint32_t(6)); }); });
}
}
(void)({ const Value t48975 = P14_25876; ({ const Value t48976[] = {Value(((a2_25883 + (w_25884 / 2.0)) - 0.5)), Value((y_25897 + 0.1)), Value(1.0), Value(2.3), (truthy(e_25896) ? ({ const Value t48977[] = {K_25875, ({ const Value t48978[] = {Value(8.0)}; call(r_25877, undefined, t48978, uint32_t(1)); })}; call(G.pane3_2237, undefined, t48977, uint32_t(2)); }) : sh3_25888)}; invoke(t48975, NM(82), SITE(30918), t48976, uint32_t(5)); }); });
}
} }
Value posts3_25892 = ({ const Value t48979 = global(NM(154), SITE(30919)); ({ const Value t48980[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2939, "", 2, {Value(a2_25883), Value(w_25884)}, 2))}; invoke(t48979, NM(100), SITE(30920), t48980, uint32_t(2)); }); });
(void)({ const Value t48981 = P14_25876; ({ const Value t48982[] = {Value((a2_25883 - 0.8)), Value(0.6), Value((w_25884 + 1.6)), Value(0.26), white2_25887}; invoke(t48981, NM(82), SITE(30921), t48982, uint32_t(5)); }); });
{ double e_25902 = 0.0;
for (; (e_25902 < (two7_25885 ? 2.0 : 1.0)); (e_25902 = (e_25902 + 1.0))) {
{
double y_25903 = (0.8 + (e_25902 * 3.1));
(void)({ const Value t48984 = P14_25876; ({ const Value t48985[] = {({ const Value t48986 = posts3_25892; ({ const Value t48987[] = {Value(function(w2940, "", 1, {Value(y_25903)}, 2))}; invoke(t48986, NM(16), SITE(30922), t48987, uint32_t(1)); }); }), white2_25887, Value(Jmax(1.3, (0.16 * num(get(P14_25876, NM(235), SITE(30923))))))}; invoke(t48984, NM(246), SITE(30924), t48985, uint32_t(3)); }); });
(void)({ const Value t48988 = P14_25876; ({ const Value t48989[] = {({ Arr* t48990 = array(2); t48990->push(listed({listed({Value((a2_25883 - 0.5)), Value((y_25903 + 0.95))}), listed({Value(((a2_25883 + w_25884) + 0.5)), Value((y_25903 + 0.95))})})); spread(t48990, (big3_25891 ? ({ const Value t48991 = global(NM(154), SITE(30925)); ({ const Value t48992[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2941, "", 2, {Value(a2_25883), Value(w_25884), Value(y_25903)}, 2))}; invoke(t48991, NM(100), SITE(30926), t48992, uint32_t(2)); }); }) : Value(array()))); Value{t48990}; }), white2_25887, Value(0.9)}; invoke(t48988, NM(246), SITE(30927), t48989, uint32_t(3)); }); });
(void)({ const Value t48993 = P14_25876; ({ const Value t48994[] = {Value((a2_25883 - 0.8)), Value((y_25903 + 2.85)), Value((w_25884 + 1.6)), Value(0.26), white2_25887}; invoke(t48993, NM(82), SITE(30928), t48994, uint32_t(5)); }); });
if (big3_25891) {
(void)({ const Value t48995 = P14_25876; ({ const Value t48996[] = {({ const Value t48999 = ({ const Value t48997 = posts3_25892; ({ const Value t48998[] = {Value(0.0), Value(4.0)}; invoke(t48997, NM(211), SITE(30929), t48998, uint32_t(2)); }); }); ({ const Value t49000[] = {Value(function(w2942, "", 1, {Value(y_25903), Value(w_25884)}, 2))}; invoke(t48999, NM(472), SITE(30930), t49000, uint32_t(1)); }); }), white2_25887, Value(1.0)}; invoke(t48995, NM(246), SITE(30931), t48996, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49001 = P14_25876; ({ const Value t49002[] = {listed({listed({Value(((a2_25883 + (w_25884 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_25883 + (w_25884 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_25883 + (w_25884 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_25883 + (w_25884 / 2.0)) + 1.0)), Value(0.0)})}), white2_25887}; invoke(t49001, NM(245), SITE(30932), t49002, uint32_t(2)); }); });
(void)({ const Value t49003[] = {K_25875, P14_25876, listed({listed({Value((a2_25883 + (w_25884 / 2.0))), Value(3.3)})}), G.WARM15_2466, ({ const Value t49004 = L3_25882; ({ const Value t49005[] = {({ const Value t49006[] = {Value(9.0)}; call(r_25877, undefined, t49006, uint32_t(1)); }), Value(0.4)}; invoke(t49004, NM(269), SITE(30933), t49005, uint32_t(2)); }); })}; call(G.lampRow_2289, undefined, t49003, uint32_t(5)); });
(void)({ const Value t49007 = P14_25876; ({ const Value t49008[] = {({ Arr* t49009 = array(3); t49009->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G16_25880) - 0.6)), Value(0.75)})})); t49009->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G16_25880) - 0.6)), Value(0.3)})})); spread(t49009, ({ const Value t49010 = global(NM(154), SITE(30934)); ({ const Value t49011[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2943, "", 2, {G16_25880}, 2))}; invoke(t49010, NM(100), SITE(30935), t49011, uint32_t(2)); }); })); Value{t49009}; }), white2_25887, Value(1.1)}; invoke(t49007, NM(246), SITE(30936), t49008, uint32_t(3)); }); });
if (less(({ const Value t49012[] = {Value(10.0)}; call(r_25877, undefined, t49012, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_25910 = ((a2_25883 + w_25884) + 1.35); double h4_25911 = (0.85 + (0.35 * num(({ const Value t49013[] = {Value(30.0)}; call(r_25877, undefined, t49013, uint32_t(1)); }))));
(void)({ const Value t49014 = P14_25876; ({ const Value t49015[] = {({ const Value t49016[] = {Value(double(i32(num(i_25879)) & i32(255.0))), Value(x_25910), Value(h4_25911), Value(1.25), Value(h4_25911), Value(23.0), Value(0.2)}; call(G.blob2_2252, undefined, t49016, uint32_t(7)); }), ({ const Value t49017[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_25878, undefined, t49017, uint32_t(1)); }), Value(false)}; invoke(t49014, NM(245), SITE(30937), t49015, uint32_t(3)); }); });
(void)({ const Value t49018[] = {P14_25876, Value(double(i32((num(i_25879) * 5.0)) & i32(1023.0))), Value(x_25910), Value((h4_25911 + 0.1)), Value(0.95), Value((h4_25911 * 0.75)), ({ const Value t49019[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_25878, undefined, t49019, uint32_t(1)); }), ({ const Value t49020[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_25878, undefined, t49020, uint32_t(1)); })}; call(G.bloom_2251, undefined, t49018, uint32_t(8)); });
}
}
if (less(({ const Value t49021[] = {Value(11.0)}; call(r_25877, undefined, t49021, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t49025 = (7.0 + (4.0 * num(({ const Value t49022[] = {Value(12.0)}; call(r_25877, undefined, t49022, uint32_t(1)); })))); double t49026 = (num(i_25879) * 3.0); Value t49027 = ({ const Value t49023[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25878, undefined, t49023, uint32_t(1)); }); f2910(K_25875, P14_25876, Value(((a2_25883 + w_25884) + 2.0)), Value(t49025), Value(t49026), t49027, (less(({ const Value t49024[] = {Value(13.0)}; call(r_25877, undefined, t49024, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2059))); });
}
if ((less(({ const Value t49028[] = {Value(14.0)}; call(r_25877, undefined, t49028, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_25882, NM(203), SITE(30938)), Value(0.8), 0))) {
(void)({ const Value t49029 = K_25875; ({ const Value t49030[] = {add(add(X_25881, Value(a2_25883)), Value(2.0)), Value(58.6), ({ Obj* t49031 = object(2); copyInto(t49031, ({ const Value t49032 = K_25875; ({ const Value t49033[] = {i_25879}; invoke(t49032, NM(353), SITE(30939), t49033, uint32_t(1)); }); })); t49031->put(NM(113), TX(866)); Value{t49031}; })}; invoke(t49029, NM(125), SITE(30940), t49030, uint32_t(3)); }); });
}
return undefined;
}
Value w2936(const Call& c) { (void)c;  return Value(f2936(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// ok2 83909
bool f2950(double X_26014, Value K_25992) { Globals& G = *now_; 
return less(({ const Value t49196[] = {K_25992, Value(X_26014), TX(2061)}; call(G.share4_2570, undefined, t49196, uint32_t(3)); }), Value(0.6), 1);
}
// seacow 84336
Value f2985(Value K_26350, Value x_26351, Value y_26352, double m3_26353, Value dir_26354, double k_26355, Value T4_26356) { Globals& G = *now_; 
Value f3_26357 = ({ const Value t50045 = get(T4_26356, NM(240), SITE(31407)); truthy(t50045) ? t50045 : get(T4_26356, NM(161), SITE(31408)); }); Value P14_26358 = ({ const Value t50046[] = {K_26350, x_26351, y_26352, Value((m3_26353 * k_26355)), TX(1443), dir_26354}; call(G.pen5_2238, undefined, t50046, uint32_t(6)); }); const Value t50047 = K_26350; needObject(t50047); Value c2_26359 = get(t50047, NM(128), SITE(31409)); double a2_26360 = (num(get(K_26350, NM(123), SITE(31410))) * 0.8); Value g0_26361 = get(c2_26359, NM(45), SITE(31411));
(void)({ const double t50048 = (num(g0_26361) * 0.85); set(c2_26359, NM(45), Value(t50048), SITE(31412)); t50048; });
(void)({ const Value t50049 = P14_26358; ({ const Value t50050[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_26360)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t50051[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_26357, undefined, t50051, uint32_t(1)); }), Value(false)}; invoke(t50049, NM(481), SITE(31413), t50050, uint32_t(3)); }); });
(void)({ const Value t50052 = P14_26358; ({ const Value t50053[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t50054[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_26357, undefined, t50054, uint32_t(1)); }), Value(false)}; invoke(t50052, NM(481), SITE(31414), t50053, uint32_t(3)); }); });
(void)({ const Value t50055 = g0_26361; set(c2_26359, NM(45), t50055, SITE(31415)); t50055; });
if ((std::sin(((num(get(K_26350, NM(123), SITE(31416))) * 0.4) + (k_26355 * 9.0))) > 0.5)) {
{
(void)({ const Value t50056 = P14_26358; ({ const Value t50057[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50058[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26357, undefined, t50058, uint32_t(1)); }), Value(false)}; invoke(t50056, NM(481), SITE(31417), t50057, uint32_t(3)); }); });
(void)({ const Value t50063 = ({ const Value t50059 = K_26350; ({ const Value t50060[] = {({ const Value t50061 = K_26350; ({ const Value t50062[] = {get(get(K_26350, NM(171), SITE(31418)), NM(274), SITE(31419)), G.WHITE16_2532, Value(0.4)}; invoke(t50061, NM(234), SITE(31420), t50062, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_26350, NM(171), SITE(31421)), NM(263), SITE(31422)))) + 0.1))}; invoke(t50059, NM(233), SITE(31423), t50060, uint32_t(2)); }); }); set(c2_26359, NM(25), t50063, SITE(31424)); t50063; });
(void)({ const Value t50064 = c2_26359; invoke(t50064, NM(159), SITE(31425), nullptr, uint32_t(0)); });
(void)({ const Value t50065 = c2_26359; ({ const Value t50066[] = {({ const Value t50067 = P14_26358; ({ const Value t50068[] = {Value(1.6)}; invoke(t50067, NM(83), SITE(31426), t50068, uint32_t(1)); }); }), ({ const Value t50069 = P14_26358; ({ const Value t50070[] = {Value(0.02)}; invoke(t50069, NM(241), SITE(31427), t50070, uint32_t(1)); }); }), Value((0.9 * m3_26353)), Value((0.14 * m3_26353)), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t50065, NM(160), SITE(31428), t50066, uint32_t(7)); }); });
(void)({ const Value t50071 = c2_26359; invoke(t50071, NM(161), SITE(31429), nullptr, uint32_t(0)); });
(void)({ const Value t50072 = P14_26358; ({ const Value t50073[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50074[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26357, undefined, t50074, uint32_t(1)); }), Value(false)}; invoke(t50072, NM(481), SITE(31430), t50073, uint32_t(3)); }); });
}
}
return undefined;
}
// downs 87321
Value f3012(Box* S37_26495) { 
return ({ const Value t50807 = get(S37_26495->v, NM(112), SITE(31932)); ({ const Value t50808[] = {Value(function(w3013, "", 3, {Value(reinterpret_cast<uint64_t>(S37_26495), 0)}, 2)), Value(0.0)}; invoke(t50807, NM(498), SITE(31933), t50808, uint32_t(2)); }); });
}
// function 89622
Value w3130(const Call& c) { Globals& G = *now_; (void)c;   const Value r_27288 = c.fn->held_()[0]; const Value K_27282 = c.fn->held_()[1]; const Value Q2_27283 = c.fn->held_()[2]; const Value U2_27284 = c.fn->held_()[3]; const double X_27289 = num(c.fn->held_()[4]); const Value i_27287 = c.fn->held_()[5];   
return ({ const Value t52308 = (less(({ const Value t52307[] = {Value(0.0)}; call(r_27288, undefined, t52307, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6388 : G.heap4_6389); ({ const Value t52309[] = {K_27282, Q2_27283, U2_27284, Value(X_27289), i_27287}; call(t52308, undefined, t52309, uint32_t(5)); }); });
}
// inside7 89812
Value f3149(Value K_27422, Value Q2_27423) { Globals& G = *now_; 
const Value t52724 = Q2_27423; needObject(t52724); Value h4_27424 = get(t52724, NM(182), SITE(33113)); const Value t52725 = K_27422; needObject(t52725); Value L3_27425 = get(t52725, NM(171), SITE(33114)); Value css12_27426 = get(t52725, NM(233), SITE(33115)); Value mixc16_27427 = get(t52725, NM(234), SITE(33116)); Value box10_27428 = get(t52725, NM(82), SITE(33117)); Value right_27429 = get(t52725, NM(300), SITE(33118)); Value bot_27430 = get(t52725, NM(294), SITE(33119)); Value yh_27431 = get(t52725, NM(609), SITE(33120)); Value c2_27432 = get(t52725, NM(128), SITE(33121)); Value time_27433 = get(t52725, NM(123), SITE(33122)); Value day17_27434 = ({ const Value t52726[] = {get(K_27422, NM(102), SITE(33123))}; call(G.lampDay_2738, undefined, t52726, uint32_t(1)); }); Value D9_27435 = get(h4_27424, NM(127), SITE(33124)); Value warm15_27438 = ({ Value t52727 = made(SHAPE(479), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t52727, get(h4_27424, NM(56), SITE(33125))); }); Value fog_27439 = ({ const Value t52728[] = {({ const Value t52729[] = {warm15_27438, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc16_27427, undefined, t52729, uint32_t(3)); }), warm15_27438, day17_27434}; call(mixc16_27427, undefined, t52728, uint32_t(3)); });
Value back5_27442 = ({ const Value t52730[] = {f3150(0.9, mixc16_27427, day17_27434), fog_27439, Value(0.5)}; call(mixc16_27427, undefined, t52730, uint32_t(3)); });
(void)({ const Value t52732 = ({ const Value t52731[] = {back5_27442}; call(css12_27426, undefined, t52731, uint32_t(1)); }); set(c2_27432, NM(25), t52732, SITE(33126)); t52732; });
(void)({ const Value t52733 = c2_27432; ({ const Value t52734[] = {get(box10_27428, NM(7), SITE(33127)), get(box10_27428, NM(8), SITE(33128)), Value((num(right_27429) - num(get(box10_27428, NM(7), SITE(33129))))), Value((num(bot_27430) - num(get(box10_27428, NM(8), SITE(33130)))))}; invoke(t52733, NM(44), SITE(33131), t52734, uint32_t(4)); }); });
(void)({ yh_27431; undefined; });
{
Value z_27450 = D9_27435; double T4_27451 = 150.0; const Value t52736 = listOf(({ const Value t52735[] = {K_27422, z_27450, Value(T4_27451)}; call(G.span3_2737, undefined, t52735, uint32_t(3)); })); Value x02_27452 = element(t52736, 0.0); Value x12_27453 = element(t52736, 1.0); double hi_27454 = Jmin(num(({ const Value t52737[] = {K_27422, z_27450}; call(G.up2_2750, undefined, t52737, uint32_t(2)); })), 240.0);
{ double i_27455 = std::floor((num(x02_27452) / T4_27451));
for (; ({ double t52739 = i_27455; (t52739 <= std::ceil((num(x12_27453) / T4_27451))); }); (i_27455 = (i_27455 + 1.0))) {
{
double v_27456 = std::floor((num(({ const Value t52740[] = {get(h4_27424, NM(106), SITE(33132)), Value(7500.0), Value(i_27455)}; call(G.hash_224, undefined, t52740, uint32_t(3)); })) * 4.0)); double X_27457 = ((i_27455 + 0.5) * T4_27451);
(void)({ const Value t52741[] = {K_27422, glue({TX(2145), get(h4_27424, NM(56), SITE(33133)), TX(488), get(h4_27424, NM(106), SITE(33134)), TX(488), Value(v_27456), TX(488), Value(hi_27454)}), Value((T4_27451 + 1.0)), Value((-4.0)), Value(hi_27454), ({ const Value t52742 = K_27422; ({ const Value t52743[] = {Value(X_27457), z_27450}; invoke(t52742, NM(296), SITE(33135), t52743, uint32_t(2)); }); }), ({ const Value t52744 = K_27422; ({ const Value t52745[] = {({ const Value t52746 = Q2_27423; ({ const Value t52747[] = {Value(X_27457)}; invoke(t52746, NM(364), SITE(33136), t52747, uint32_t(1)); }); }), z_27450}; invoke(t52744, NM(297), SITE(33137), t52745, uint32_t(2)); }); }), Value(({ Value t52748 = get(K_27422, NM(181), SITE(33138)); (num(t52748) / num(add(z_27450, get(K_27422, NM(285), SITE(33139))))); })), Value(function(w3154, "", 1, {Value(T4_27451), h4_27424, Value(v_27456)}, 2))}; call(G.lay_6355, undefined, t52741, uint32_t(9)); });
}
} }
}
(void)({ Value t52751 = ({ const Value t52749[] = {f3150(0.8, mixc16_27427, day17_27434), fog_27439, Value(0.4)}; call(mixc16_27427, undefined, t52749, uint32_t(3)); }); f3055(K_27422, Q2_27423, D9_27435, t52751, ({ const Value t52750[] = {f3151(0.8, mixc16_27427, day17_27434), fog_27439, Value(0.3)}; call(mixc16_27427, undefined, t52750, uint32_t(3)); })); });

if (equal(get(h4_27424, NM(56), SITE(33140)), TX(156))) {
{
{ double i_27461 = 0.0;
for (; (i_27461 < 3.0); (i_27461 = (i_27461 + 1.0))) {
(void)({ Value t52759 = ({ Value t52757 = get(h4_27424, NM(95), SITE(33141)); add(t52757, Value(({ double t52756 = ({ Value t52753 = get(h4_27424, NM(96), SITE(33142)); (num(t52753) - num(get(h4_27424, NM(95), SITE(33143)))); }); (t52756 * ({ double t52755 = (0.2 + (0.3 * i_27461)); (t52755 + (0.08 * num(({ const Value t52754[] = {get(h4_27424, NM(106), SITE(33144)), Value(i_27461)}; call(G.hash_224, undefined, t52754, uint32_t(2)); })))); })); }))); }); double t52760 = (num(D9_27435) - 6.0); f3063(K_27422, Q2_27423, t52759, t52760, 22.0, 120.0, ({ Value t52758 = get(h4_27424, NM(106), SITE(33145)); add(t52758, Value(i_27461)); })); });
} }
(void)({ const Value t52761[] = {K_27422, fog_27439, Value(0.2)}; call(G.haze_2751, undefined, t52761, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(690.0), f3153(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3051(K_27422, Q2_27423, 690.0, made(SHAPE(480), {Value(330.0), Value(0.5)}));
(void)f3043(K_27422, Q2_27423, Value(680.0), made(SHAPE(481), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3048(K_27422, Q2_27423, 624.0, made(SHAPE(482), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3155(620.0, 0.7, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)f3058(K_27422, Q2_27423, 600.0, 190.0, day17_27434, MISSING);
(void)({ const Value t52762[] = {K_27422, fog_27439, Value(0.16)}; call(G.haze_2751, undefined, t52762, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(500.0), f3153(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3059(K_27422, Q2_27423, Value(505.0), MISSING);
(void)f3043(K_27422, Q2_27423, Value(480.0), made(SHAPE(481), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3048(K_27422, Q2_27423, 424.0, made(SHAPE(482), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3060(K_27422, Q2_27423, 430.0, 44.0, undefined);
(void)f3155(420.0, 0.5, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)f3058(K_27422, Q2_27423, 400.0, 170.0, day17_27434, MISSING);
(void)({ const Value t52763[] = {K_27422, fog_27439, Value(0.13)}; call(G.haze_2751, undefined, t52763, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(350.0), f3153(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3051(K_27422, Q2_27423, 345.0, made(SHAPE(480), {Value(260.0), Value(0.42)}));
(void)f3043(K_27422, Q2_27423, Value(330.0), made(SHAPE(481), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3048(K_27422, Q2_27423, 294.0, made(SHAPE(482), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3155(290.0, 0.35, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)f3058(K_27422, Q2_27423, 270.0, 150.0, day17_27434, MISSING);
(void)({ const Value t52764[] = {K_27422, fog_27439, Value(0.1)}; call(G.haze_2751, undefined, t52764, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(235.0), f3153(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3059(K_27422, Q2_27423, Value(240.0), 0.7);
(void)f3043(K_27422, Q2_27423, Value(220.0), made(SHAPE(481), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3048(K_27422, Q2_27423, 173.0, made(SHAPE(483), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3155(170.0, 0.22, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)({ const Value t52765[] = {K_27422, fog_27439, Value(0.06)}; call(G.haze_2751, undefined, t52765, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(160.0), f3153(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3158(K_27422, Q2_27423, 150.0, 0.7);
(void)f3043(K_27422, Q2_27423, Value(140.0), made(SHAPE(484), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3060(K_27422, Q2_27423, 112.0, 15.0, made(SHAPE(485), {Value(1.0)}));
(void)f3052(K_27422, Q2_27423, Value(105.0), f3153(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3059(K_27422, Q2_27423, Value(104.0), 0.75);
(void)f3043(K_27422, Q2_27423, Value(92.0), made(SHAPE(486), {TX(180), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3158(K_27422, Q2_27423, 78.0, 0.6);
}
} else {
if (equal(get(h4_27424, NM(56), SITE(33146)), TX(181))) {
{
{ double i_27462 = 0.0;
for (; (i_27462 < 5.0); (i_27462 = (i_27462 + 1.0))) {
(void)({ Value t52775 = ({ Value t52771 = get(h4_27424, NM(95), SITE(33147)); add(t52771, Value(({ double t52770 = ({ Value t52767 = get(h4_27424, NM(96), SITE(33148)); (num(t52767) - num(get(h4_27424, NM(95), SITE(33149)))); }); (t52770 * ({ double t52769 = (0.1 + (0.2 * i_27462)); (t52769 + (0.08 * num(({ const Value t52768[] = {get(h4_27424, NM(106), SITE(33150)), Value(i_27462)}; call(G.hash_224, undefined, t52768, uint32_t(2)); })))); })); }))); }); double t52776 = (num(D9_27435) - 6.0); double t52777 = (10.0 + (16.0 * num(({ const Value t52772[] = {get(h4_27424, NM(106), SITE(33151)), Value(i_27462), Value(2.0)}; call(G.hash_224, undefined, t52772, uint32_t(3)); })))); double t52778 = (60.0 + (40.0 * num(({ const Value t52773[] = {get(h4_27424, NM(106), SITE(33152)), Value(i_27462), Value(3.0)}; call(G.hash_224, undefined, t52773, uint32_t(3)); })))); f3063(K_27422, Q2_27423, t52775, t52776, t52777, t52778, ({ Value t52774 = get(h4_27424, NM(106), SITE(33153)); add(t52774, Value(i_27462)); })); });
} }
(void)({ const Value t52779[] = {K_27422, fog_27439, Value(0.2)}; call(G.haze_2751, undefined, t52779, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(600.0), f3153(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3043(K_27422, Q2_27423, Value(585.0), made(SHAPE(481), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3048(K_27422, Q2_27423, 544.0, made(SHAPE(482), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3155(540.0, 0.65, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)f3058(K_27422, Q2_27423, 520.0, 200.0, day17_27434, MISSING);
(void)({ const Value t52780[] = {K_27422, fog_27439, Value(0.12)}; call(G.haze_2751, undefined, t52780, uint32_t(3)); });
(void)f3158(K_27422, Q2_27423, 500.0, 0.6);
(void)f3161(K_27422, Q2_27423, day17_27434, fog_27439);
for (Walk t52781(listed({Value(330.0), Value(205.0)})); t52781.next();) { Value z_27463 = t52781.now();
{
(void)f3163(K_27422, Q2_27423, z_27463, fog_27439);
(void)({ double t52782 = (num(z_27463) - 30.0); f3155(t52782, (num(z_27463) / 700.0), K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434); });
(void)f3058(K_27422, Q2_27423, (num(z_27463) - 40.0), 170.0, day17_27434, MISSING);
}
}
(void)f3167(K_27422, Q2_27423, 255.0);
(void)f3169(K_27422, Q2_27423);
(void)f3173(K_27422, Q2_27423);
(void)f3052(K_27422, Q2_27423, Value(62.0), f3152(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc16_27427, L3_27425), MISSING);
}
} else {
if (equal(get(h4_27424, NM(56), SITE(33154)), TX(2107))) {
{
(void)({ const Value t52783[] = {K_27422, fog_27439, Value(0.16)}; call(G.haze_2751, undefined, t52783, uint32_t(3)); });

(void)f3052(K_27422, Q2_27423, Value(330.0), f3153(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3156(325.0, 46.0, K_27422, Q2_27423);
(void)f3157(300.0, 60.0, 26.0, 58.0, 0.8, K_27422, Q2_27423);
(void)f3048(K_27422, Q2_27423, 263.0, made(SHAPE(487), {TX(2146), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3155(260.0, 0.6, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)({ const Value t52784[] = {K_27422, fog_27439, Value(0.12)}; call(G.haze_2751, undefined, t52784, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(215.0), f3153(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3157(205.0, 52.0, 18.0, 46.0, 0.7, K_27422, Q2_27423);
(void)f3060(K_27422, Q2_27423, 180.0, 9.0, made(SHAPE(485), {Value(1.0)}));
(void)f3155(160.0, 0.4, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)({ const Value t52785[] = {K_27422, fog_27439, Value(0.07)}; call(G.haze_2751, undefined, t52785, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(142.0), f3153(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3156(140.0, 11.0, K_27422, Q2_27423);
(void)f3174(K_27422, Q2_27423, 120.0);
(void)f3157(108.0, 44.0, 8.0, 26.0, 0.6, K_27422, Q2_27423);
(void)f3043(K_27422, Q2_27423, Value(100.0), made(SHAPE(486), {TX(180), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3052(K_27422, Q2_27423, Value(84.0), f3152(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc16_27427, L3_27425), MISSING);
(void)f3157(72.0, 38.0, 3.0, 12.0, 0.6, K_27422, Q2_27423);
(void)f3155(66.0, 0.15, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
}
} else {
{
(void)({ const Value t52786[] = {K_27422, fog_27439, Value(0.2)}; call(G.haze_2751, undefined, t52786, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(420.0), f3153(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3043(K_27422, Q2_27423, Value(410.0), made(SHAPE(484), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3155(360.0, 0.6, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)f3058(K_27422, Q2_27423, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_27434)))), 0.3);
(void)({ const Value t52787[] = {K_27422, fog_27439, Value(0.14)}; call(G.haze_2751, undefined, t52787, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(290.0), f3153(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3043(K_27422, Q2_27423, Value(280.0), made(SHAPE(484), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3175(K_27422, Q2_27423, 240.0, 46.0);
(void)f3155(210.0, 0.35, K_27422, Q2_27423, mixc16_27427, fog_27439, day17_27434);
(void)({ const Value t52788[] = {K_27422, fog_27439, Value(0.08)}; call(G.haze_2751, undefined, t52788, uint32_t(3)); });
(void)f3052(K_27422, Q2_27423, Value(190.0), f3153(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc16_27427, fog_27439, L3_27425), MISSING);
(void)f3043(K_27422, Q2_27423, Value(180.0), made(SHAPE(484), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3178(K_27422, Q2_27423, 140.0);
(void)f3052(K_27422, Q2_27423, Value(122.0), f3152(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc16_27427, L3_27425), MISSING);
(void)f3059(K_27422, Q2_27423, Value(126.0), 0.5);
(void)f3043(K_27422, Q2_27423, Value(104.0), made(SHAPE(484), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3175(K_27422, Q2_27423, 88.0, 19.0);
{ double k_27473 = std::floor(((num(get(K_27422, NM(77), SITE(33155))) - 150.0) / 140.0));
for (; ({ double t52790 = (k_27473 * 140.0); less(Value(t52790), add(get(K_27422, NM(77), SITE(33156)), Value(240.0)), 0); }); (k_27473 = (k_27473 + 1.0))) {
(void)({ double t52793 = ((k_27473 * 140.0) + 40.0); Value t52794 = add(({ const Value t52791 = Q2_27423; ({ const Value t52792[] = {Value(((k_27473 * 140.0) + 40.0))}; invoke(t52791, NM(364), SITE(33157), t52792, uint32_t(1)); }); }), Value(10.0)); f3064(K_27422, t52793, 104.0, t52794, 1.4, (5.0 + double(i32(k_27473) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_27422, NM(1592), SITE(33158)))) {
return undefined;
}
(void)f3081(K_27422, Q2_27423);
(void)({ Value t52796 = ({ const Value t52795[] = {f3150(0.0, mixc16_27427, day17_27434), G.BLACK16_2735, Value(0.12)}; call(mixc16_27427, undefined, t52795, uint32_t(3)); }); f3055(K_27422, Q2_27423, Value(41.0), t52796, f3151(0.0, mixc16_27427, day17_27434)); });
return undefined;
}
// bent 90562
Value f3233(double v_27966, double d_27967, double g_27968) { Globals& G = *now_; if (missing(g_27968)) g_27968 = 0.0; 
Value sun_27969 = ({ const Value t53948[] = {Value((-5.2)), ({ const Value t53949[] = {Value(2.4), Value(17.0), Value(g_27968)}; call(G.mix3_221, undefined, t53949, uint32_t(3)); }), Value(d_27967)}; call(G.mix3_221, undefined, t53948, uint32_t(3)); });
return made(SHAPE(496), {Value(function(w3234, "before", 1, {sun_27969, Value(v_27966)}, 2)), Value(function(w3235, "after", 2, {Value(v_27966), Value(d_27967)}, 0))});
}
// G16 91376
Value f3270(Value X2_28359, Value K_28346) { 
return ({ const Value t54719 = get(K_28346, NM(119), SITE(34392)); ({ const Value t54720[] = {X2_28359}; invoke(t54719, NM(40), SITE(34393), t54720, uint32_t(1)); }); });
}
// function 94993
Value w3432(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29558 = c.fn->held_()[0]; const Value mixc16_29559 = c.fn->held_()[1]; const Value tone3_29560 = c.fn->held_()[2]; const Value z_29548 = c.fn->held_()[3]; const Value L3_29557 = c.fn->held_()[4]; const double dim12_29566 = num(c.fn->held_()[5]); const Value shone_29569 = c.fn->held_()[6]; const Value d_29580 = c.fn->held_()[7]; const double sun_29568 = num(c.fn->held_()[8]);  Value q2_29581 = c[0]; Value j_29582 = c[1]; 
return ({ const Value t57375[] = {({ const Value t57376[] = {({ const Value t57377[] = {({ const Value t57378[] = {({ const Value t57379[] = {z_29548, ({ const Value t57380 = L3_29557; ({ const Value t57381[] = {q2_29581}; invoke(t57380, NM(267), SITE(36042), t57381, uint32_t(1)); }); })}; call(tone3_29560, undefined, t57379, uint32_t(2)); }), get(L3_29557, NM(78), SITE(36043)), Value(dim12_29566)}; call(mixc16_29559, undefined, t57378, uint32_t(3)); }), get(L3_29557, NM(78), SITE(36044)), Value(0.32)}; call(mixc16_29559, undefined, t57377, uint32_t(3)); }), ({ const Value t57382[] = {({ const Value t57383[] = {z_29548, ({ const Value t57384 = L3_29557; ({ const Value t57385[] = {({ Value t57386 = G.BODY2_3032; element(t57386, Jmod(num(add(j_29582, Value(5.0))), 7.0)); })}; invoke(t57384, NM(267), SITE(36045), t57385, uint32_t(1)); }); })}; call(tone3_29560, undefined, t57383, uint32_t(2)); }), get(L3_29557, NM(78), SITE(36046)), Value(dim12_29566)}; call(mixc16_29559, undefined, t57382, uint32_t(3)); }), Value((num(shone_29569) * num(({ const Value t57387[] = {Value((num(d_29580) * sun_29568)), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t57387, uint32_t(3)); }))))}; call(mixc16_29559, undefined, t57376, uint32_t(3)); })}; call(css12_29558, undefined, t57375, uint32_t(1)); });
}
// villa_ 95543
Value f3485(Value K_29952, Value P14_29953, Value a2_29954, Value w_29955, Value s2_29956, Value X_29957) { Globals& G = *now_; 
const Value t58347 = K_29952; needObject(t58347); Value L3_29958 = get(t58347, NM(171), SITE(36437)); Value f3_29959 = ({ const Value t58348[] = {K_29952}; call(G.near6_2235, undefined, t58348, uint32_t(1)); }); double b_29961 = (num(w_29955) * 0.62); Value ti_29962 = ({ Value t58349 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t58349, double(i32((num(f3486(1.0, s2_29956)) * 4.0)) | i32(0.0))); }); Value tile_29963 = ({ const Value t58350[] = {({ Value t58351 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t58351, double(i32((num(f3486(2.0, s2_29956)) * 4.0)) | i32(0.0))); })}; call(f3_29959, undefined, t58350, uint32_t(1)); }); Value x_29964 = ({ Value t58353 = add(a2_29954, Value(0.5)); add(t58353, Value(({ double t58352 = ((num(w_29955) - b_29961) - 1.0); (t58352 * (less(f3486(3.0, s2_29956), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_29965 = 2.9;
(void)({ const Value t58354[] = {K_29952, P14_29953, X_29957, x_29964, Value(b_29961), Value(5.7), Value(G.FZ_3015), Value(8.0), ({ const Value t58355[] = {({ const Value t58356 = ti_29962; ({ const Value t58357[] = {Value(function(w3487, "", 1, {}, 2))}; invoke(t58356, NM(16), SITE(36438), t58357, uint32_t(1)); }); })}; call(f3_29959, undefined, t58355, uint32_t(1)); })}; call(G.flank2_3023, undefined, t58354, uint32_t(9)); });
(void)({ const Value t58358 = P14_29953; ({ const Value t58359[] = {x_29964, Value(0.0), Value(b_29961), Value(5.7), ({ const Value t58360[] = {ti_29962}; call(f3_29959, undefined, t58360, uint32_t(1)); })}; invoke(t58358, NM(82), SITE(36439), t58359, uint32_t(5)); }); });
(void)({ const Value t58361 = P14_29953; ({ const Value t58362[] = {Value((num(x_29964) - 0.6)), Value((y_29965 - 0.1)), Value((b_29961 + 1.2)), Value(0.2), ({ const Value t58363[] = {({ const Value t58364 = ti_29962; ({ const Value t58365[] = {Value(function(w3488, "", 1, {}, 2))}; invoke(t58364, NM(16), SITE(36440), t58365, uint32_t(1)); }); })}; call(f3_29959, undefined, t58363, uint32_t(1)); })}; invoke(t58361, NM(82), SITE(36441), t58362, uint32_t(5)); }); });
(void)({ const Value t58366 = P14_29953; ({ const Value t58367[] = {listed({listed({Value((num(x_29964) - 0.8)), Value(y_29965)}), listed({Value((num(x_29964) - 0.1)), Value((y_29965 + 0.7))}), listed({add(add(x_29964, Value(b_29961)), Value(0.1)), Value((y_29965 + 0.7))}), listed({add(add(x_29964, Value(b_29961)), Value(0.8)), Value(y_29965)})}), tile_29963}; invoke(t58366, NM(245), SITE(36442), t58367, uint32_t(2)); }); });
(void)({ const Value t58368[] = {K_29952, P14_29953, add(x_29964, Value(0.5)), Value(0.2), Value((b_29961 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_29956, made(SHAPE(531), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2969, undefined, t58368, uint32_t(10)); });
(void)({ const Value t58369[] = {K_29952, P14_29953, add(x_29964, Value(0.5)), Value(3.4), Value((b_29961 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_29956, Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2969, undefined, t58369, uint32_t(10)); });
(void)({ const Value t58370 = P14_29953; ({ const Value t58371[] = {add(x_29964, Value((b_29961 * 0.3))), Value((y_29965 + 0.7)), Value((b_29961 * 0.6)), Value(0.8), ({ const Value t58372[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_29959, undefined, t58372, uint32_t(1)); })}; invoke(t58370, NM(82), SITE(36443), t58371, uint32_t(5)); }); });
if (((less(get(get(K_29952, NM(120), SITE(36444)), NM(103), SITE(36445)), Value(0.05), 0) && less(get(L3_29958, NM(263), SITE(36446)), Value(0.4), 1)) && less(f3486(4.0, s2_29956), Value(0.6), 0))) {
{
(void)({ const Value t58373 = P14_29953; ({ const Value t58374[] = {add(x_29964, Value((b_29961 * 0.36))), Value((y_29965 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58375[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_29959, undefined, t58375, uint32_t(1)); }), Value(false)}; invoke(t58373, NM(82), SITE(36447), t58374, uint32_t(6)); }); });
(void)({ const Value t58376 = P14_29953; ({ const Value t58377[] = {add(add(x_29964, Value((b_29961 * 0.36))), Value(1.6)), Value((y_29965 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58378[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_29959, undefined, t58378, uint32_t(1)); }), Value(false)}; invoke(t58376, NM(82), SITE(36448), t58377, uint32_t(6)); }); });
}
}
(void)({ const Value t58379[] = {K_29952, P14_29953, add(x_29964, Value((b_29961 / 2.0))), Value(b_29961), Value(5.6), Value(2.1), tile_29963, made(SHAPE(537), {(less(f3486(5.0, s2_29956), Value(0.6), 0) ? TX(163) : TX(158)), Value(0.8), Value(0.5)})}; call(G.roof2_2971, undefined, t58379, uint32_t(8)); });
Value cx_29966 = (less(f3486(3.0, s2_29956), Value(0.5), 0) ? add(a2_29954, Value(((num(w_29955) - b_29961) / 2.0))) : add(({ Value t58380 = add(a2_29954, Value(b_29961)); add(t58380, Value(((num(w_29955) - b_29961) / 2.0))); }), Value(0.3)));
if (less(f3486(6.0, s2_29956), Value(0.6), 0)) {
{
(void)({ const Value t58381 = K_29952; ({ const Value t58382[] = {made(SHAPE(476), {(less(f3486(7.0, s2_29956), Value(0.5), 0) ? TX(2252) : TX(2253)), s2_29956, add(X_29957, cx_29966), Value((less(f3486(8.0, s2_29956), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t58383 = get(get(get(get(K_29952, NM(119), SITE(36449)), NM(78), SITE(36450)), NM(583), SITE(36451)), NM(267), SITE(36452)); element(t58383, double(i32((num(f3486(9.0, s2_29956)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3015 - 0.4)), Value(function(w3489, "", 1, {K_29952}, 2))}; invoke(t58381, NM(1473), SITE(36453), t58382, uint32_t(3)); }); });
(void)({ const Value t58384 = P14_29953; ({ const Value t58385[] = {listed({listed({listed({Value((num(cx_29966) - 1.7)), Value(0.0)}), listed({Value((num(cx_29966) - 1.7)), Value(2.3)}), listed({add(cx_29966, Value(1.9)), Value(2.5)})})}), ({ const Value t58386[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_29959, undefined, t58386, uint32_t(1)); }), Value(1.6)}; invoke(t58384, NM(246), SITE(36454), t58385, uint32_t(3)); }); });
}
} else {
(void)({ const Value t58387[] = {K_29952, P14_29953, cx_29966, Value(4.6), TX(2254), ({ const Value t58388[] = {s2_29956, Value(6.0)}; call(G.mod2_3016, undefined, t58388, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58387, uint32_t(6)); });
}
Value l_29967 = ({ const Value t58389[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_29959, undefined, t58389, uint32_t(1)); });
(void)({ const Value t58390 = P14_29953; ({ const Value t58391[] = {Value((num(a2_29954) - 0.2)), Value(0.0), Value((num(w_29955) * 0.4)), Value(1.2), l_29967}; invoke(t58390, NM(82), SITE(36455), t58391, uint32_t(5)); }); });
(void)({ const Value t58392 = P14_29953; ({ const Value t58393[] = {listed({listed({listed({Value((num(a2_29954) - 0.2)), Value(0.4)}), listed({Value(({ double t58394 = (num(a2_29954) - 0.2); (t58394 + (num(w_29955) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_29954) - 0.2)), Value(0.8)}), listed({Value(({ double t58395 = (num(a2_29954) - 0.2); (t58395 + (num(w_29955) * 0.4)); })), Value(0.8)})})}), ({ const Value t58396[] = {K_29952, Value(0.16)}; call(G.shade7_2970, undefined, t58396, uint32_t(2)); }), Value(0.6)}; invoke(t58392, NM(246), SITE(36456), t58393, uint32_t(3)); }); });
{ double e_29972 = 0.0;
for (; (e_29972 < 3.0); (e_29972 = (e_29972 + 1.0))) {
(void)({ const Value t58398 = P14_29953; ({ const Value t58399[] = {({ const Value t58400[] = {Value(({ double t58401 = (num(s2_29956) * 5.0); (t58401 + e_29972); })), ({ Value t58402 = add(a2_29954, Value(0.5)); add(t58402, Value((e_29972 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t58400, uint32_t(7)); }), ({ const Value t58403[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_29959, undefined, t58403, uint32_t(1)); }), Value(false)}; invoke(t58398, NM(245), SITE(36457), t58399, uint32_t(3)); }); });
} }
return undefined;
}
Value w3485(const Call& c) { (void)c;  return Value(f3485(c[0], c[1], c[2], c[3], c[4], c[5])); }
// hh 95590
double f3493(Value X_30022, double H6_29987, Value a0_30010, Value b0_30011) { Globals& G = *now_; 
return (H6_29987 * num(({ const Value t58581[] = {Value(({ double t58582 = (num(X_30022) - num(a0_30010)); Jmin(t58582, (num(b0_30011) - num(X_30022))); })), Value(0.0), Value(190.0)}; call(G.ease_223, undefined, t58581, uint32_t(3)); })));
}
// function 96187
Value w3556(const Call& c) { (void)c;   const double a2_30402 = num(c.fn->held_()[0]); const double w_30403 = num(c.fn->held_()[1]);  Value __30424 = c[0]; Value e_30425 = c[1]; 
return listed({listed({Value(((a2_30402 + 0.5) + ((num(e_30425) * w_30403) * 0.055))), Value(0.0)}), listed({Value(((a2_30402 + 0.62) + ((num(e_30425) * w_30403) * 0.055))), Value(1.0)})});
}
// function 100923
Value w3655(const Call& c) { (void)c;     Value q2_31293 = c[0]; 
return ({ const Value t61914 = get(q2_31293, NM(1552), SITE(38172)); truthy(t61914) ? t61914 : Value(0.0); });
}
// function 101357
Value w3708(const Call& c) { (void)c;   const Value out10_31625 = c.fn->held_()[0];  Value p2_31683 = c[0]; Value o_31684 = c[1]; Value y2_31685 = c[2]; 
return f3696(p2_31683, o_31684, (num(y2_31685) - num(get(p2_31683, NM(200), SITE(38447)))), out10_31625);
}
// lit6 101960
Value f3734(Value c2_31926, Value tint4_31889) { 
return listed({Value(({ Value t63261 = element(c2_31926, 0.0); (num(t63261) * num(element(tint4_31889, 0.0))); })), Value(({ Value t63262 = element(c2_31926, 1.0); (num(t63262) * num(element(tint4_31889, 1.0))); })), Value(({ Value t63263 = element(c2_31926, 2.0); (num(t63263) * num(element(tint4_31889, 2.0))); }))});
}
// function 102096
Value w3753(const Call& c) { (void)c;     Value u_32069 = c[0]; 
return u_32069;
}
// x 102613
Value f3812(double t_32558, Value a2_32549, Value b_32550) { 
return ({ Value t63732 = element(a2_32549, 0.0); add(t63732, Value((({ Value t63731 = element(b_32550, 0.0); (num(t63731) - num(element(a2_32549, 0.0))); }) * t_32558))); });
}
// oo 104814
double f3850(Value X_32829) { 
return ({ double t64180 = ({ double t64179 = ((-1.85) + (0.17 * std::sin(((num(X_32829) / 4.1) + 1.0)))); (t64179 + (0.08 * std::sin((num(X_32829) / 1.7)))); }); (t64180 + (less(X_32829, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_32829) - 78.0), 2.0)) : 0.0)); });
}
// function 104855
Value w3858(const Call& c) { (void)c;   const Value out10_32650 = c.fn->held_()[0];  Value i_32868 = c[0]; Value X_32869 = c[1]; 
if ((less(X_32869, Value(6.0), 0) && less(X_32869, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t64224(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t64224.next();) { const Value t64225 = listOf(t64224.now()); Value o_32870 = element(t64225, 0.0); Value g_32871 = element(t64225, 1.0);
{
Value c2_32872 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_32873 = add(X_32869, Value(9.0));
(void)({ const Value t64226 = out10_32650; ({ const Value t64227[] = {made(SHAPE(582), {listed({listed({x_32873, Value((num(o_32870) - 0.09))}), listed({add(x_32873, Value(1.9)), Value((num(o_32870) - 0.09))}), listed({add(x_32873, Value(1.9)), add(o_32870, Value(0.09))}), listed({x_32873, add(o_32870, Value(0.09))})}), c2_32872})}; invoke(t64226, NM(2), SITE(39259), t64227, uint32_t(1)); }); });
(void)({ const Value t64228 = out10_32650; ({ const Value t64229[] = {made(SHAPE(582), {listed({listed({add(x_32873, Value(1.9)), Value((num(o_32870) - 0.32))}), listed({add(x_32873, Value(3.0)), o_32870}), listed({add(x_32873, Value(3.0)), o_32870}), listed({add(x_32873, Value(1.9)), add(o_32870, Value(0.32))})}), c2_32872})}; invoke(t64228, NM(2), SITE(39260), t64229, uint32_t(1)); }); });
(void)({ g_32871; undefined; });
}
}
return undefined;
}
// house6 105348
Value f3910(Value sc_33274, Value L3_33275, Value i_33276, Value at14_33277, Value out10_33278) { Globals& G = *now_; 
Value w_33279 = get(sc_33274, NM(4), SITE(39517)); Value m3_33280 = get(i_33276, NM(77), SITE(39518)); Value look7_33281 = ({ const Value t64810 = get(get(w_33279, NM(78), SITE(39519)), NM(522), SITE(39520)); truthy(t64810) ? t64810 : Value(object()); }); Value seed2_33282 = ({ const Value t64811 = get(i_33276, NM(106), SITE(39521)); truthy(t64811) ? t64811 : Value(1.0); });
if (!equal(get(i_33276, NM(56), SITE(39522)), TX(40))) {
{
(void)f3900(({ const Value t64812[] = {sc_33274, L3_33275, at14_33277, out10_33278}; call(G.tools_3362, undefined, t64812, uint32_t(4)); }), L3_33275, sc_33274, i_33276, out10_33278);
return undefined;
}
}
const Value t64814 = ({ const Value t64813[] = {sc_33274, L3_33275, at14_33277, out10_33278}; call(G.tools_3362, undefined, t64813, uint32_t(4)); }); needObject(t64814); Value a2_33284 = get(t64814, NM(95), SITE(39523)); Value flat10_33285 = get(t64814, NM(634), SITE(39524)); Value box10_33286 = get(t64814, NM(82), SITE(39525));
Value acc_33287 = ({ Value t64817 = ({ const Value t64815 = get(look7_33281, NM(875), SITE(39526)); truthy(t64815) ? t64815 : G.ACCENT2_3361; }); element(t64817, Jmod(num(seed2_33282), num(lengthOf(({ const Value t64816 = get(look7_33281, NM(875), SITE(39527)); truthy(t64816) ? t64816 : G.ACCENT2_3361; }), SITE(39528))))); }); const Value t64820 = listOf(({ const Value t64819 = ({ Value t64818 = G.ROOFS5_3359; element(t64818, get(get(w_33279, NM(78), SITE(39529)), NM(49), SITE(39530))); }); truthy(t64819) ? t64819 : G.FLAT_3360; })); Value shape11_33288 = element(t64820, 0.0); Value roof4_33289 = element(t64820, 1.0); Value band0_33290 = element(t64820, 2.0); Value band22_33291 = element(t64820, 3.0); Value post2_33292 = element(t64820, 4.0); Value band5_33293 = (truthy(({ const Value t64822 = band0_33290; !truthy(t64822) ? t64822 : Value(less(({ const Value t64821[] = {seed2_33282, Value(3.0)}; call(G.hash_224, undefined, t64821, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_33290 : acc_33287); Value body3_33294 = ({ const Value t64826 = ({ Value t64824; t64824 = ({ const Value t64825 = get(look7_33281, NM(878), SITE(39531)); if (t64825.none()) goto L64823; element(t64825, 0.0); }); L64823: t64824; }); truthy(t64826) ? t64826 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_33295 = ({ const Value t64830 = ({ Value t64828; t64828 = ({ const Value t64829 = get(look7_33281, NM(878), SITE(39532)); if (t64829.none()) goto L64827; element(t64829, 1.0); }); L64827: t64828; }); truthy(t64830) ? t64830 : acc_33287; }); double P14_33296 = G.PUMP_3355; Value bare6_33297 = ({ const Value t64831 = get(look7_33281, NM(276), SITE(39533)); truthy(t64831) ? t64831 : Value(equal(shape11_33288, TX(1491))); });
(void)({ const Value t64832[] = {Value((num(m3_33280) - 16.4)), add(m3_33280, Value(16.4)), Value((P14_33296 - 0.62)), Value((P14_33296 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3349}; call(box10_33286, undefined, t64832, uint32_t(7)); });
for (Walk t64833(listed({Value((-16.0)), Value(16.0)})); t64833.next();) { Value e_33306 = t64833.now();
{
(void)({ const Value t64834[] = {Value((num(add(m3_33280, e_33306)) - 0.07)), add(add(m3_33280, e_33306), Value(0.07)), Value((P14_33296 - 0.07)), Value((P14_33296 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_33286, undefined, t64834, uint32_t(7)); });
}
}
if (!equal(shape11_33288, TX(1491))) {
{ double q2_33307 = 0.0;
for (; ({ double t64836 = q2_33307; less(Value(t64836), get(G.STOP_672, NM(873), SITE(39534)), 0); }); (q2_33307 = (q2_33307 + 1.0))) {
{
Value s2_33308 = ({ const Value t64837[] = {i_33276, Value(q2_33307)}; call(G.dockAt_678, undefined, t64837, uint32_t(2)); });
(void)({ const Value t64838[] = {Value((num(s2_33308) - 0.45)), add(s2_33308, Value(0.45)), Value((P14_33296 - 0.27)), Value((P14_33296 + 0.27)), Value(0.15), Value(1.7), body3_33294}; call(box10_33286, undefined, t64838, uint32_t(7)); });
(void)({ const Value t64839[] = {Value((num(s2_33308) - 0.47)), add(s2_33308, Value(0.47)), Value((P14_33296 - 0.29)), Value((P14_33296 + 0.29)), Value(1.62), Value(1.92), stripe_33295}; call(box10_33286, undefined, t64839, uint32_t(7)); });
for (Walk t64840(listed({Value((-1.0)), Value(1.0)})); t64840.next();) { Value e_33309 = t64840.now();
{

(void)({ double t64841 = (num(s2_33308) - 0.3); Value t64842 = add(s2_33308, Value(0.3)); f3912(t64841, t64842, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_33296, e_33309, L3_33275, a2_33284); });
double up6_33311 = (P14_33296 + (num(e_33309) * 0.3)); double off3_33312 = (P14_33296 + (num(e_33309) * 0.32));
(void)({ double t64843 = (num(s2_33308) - 0.24); Value t64844 = add(s2_33308, Value(0.24)); f3912(t64843, t64844, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33311, P14_33296, e_33309, L3_33275, a2_33284); });
(void)({ double t64845 = (num(s2_33308) - 0.24); Value t64846 = add(s2_33308, Value(0.02)); f3912(t64845, t64846, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33311, P14_33296, e_33309, L3_33275, a2_33284); });
for (Walk t64847(listed({Value(0.09), Value(0.16), Value(0.23)})); t64847.next();) { Value h4_33320 = t64847.now();
(void)({ double t64848 = (num(add(s2_33308, h4_33320)) - 0.02); Value t64849 = add(add(s2_33308, h4_33320), Value(0.02)); f3912(t64848, t64849, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_33311, P14_33296, e_33309, L3_33275, a2_33284); });
}
for (Walk t64850(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64850.next();) { const Value t64851 = listOf(t64850.now()); Value h4_33321 = element(t64851, 0.0); Value x2_33322 = element(t64851, 1.0); Value c2_33323 = element(t64851, 2.0);
{
(void)({ double t64852 = (num(add(s2_33308, h4_33321)) - 0.075); Value t64853 = add(add(s2_33308, h4_33321), Value(0.075)); f3912(t64852, t64853, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_33296, e_33309, L3_33275, a2_33284); });
(void)({ double t64854 = (num(add(s2_33308, h4_33321)) - 0.035); f3912(t64854, add(add(s2_33308, h4_33321), Value(0.035)), 0.72, 1.06, c2_33323, 3.0, up6_33311, P14_33296, e_33309, L3_33275, a2_33284); });
Value H6_33324 = listed({listed({x2_33322, Value(1.62)}), listed({x2_33322, Value(0.62)}), listed({Value((num(x2_33322) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_33322, h4_33321)) / 2.0)), Value(0.36)}), listed({Value((num(h4_33321) * 1.02)), Value(0.46)}), listed({h4_33321, Value(0.72)})});
{ double n3_33325 = 1.0;
for (; ({ double t64856 = n3_33325; less(Value(t64856), lengthOf(H6_33324, SITE(39535)), 0); }); (n3_33325 = (n3_33325 + 1.0))) {
{
const Value t64857 = listOf(element(H6_33324, (n3_33325 - 1.0))); Value x02_33326 = element(t64857, 0.0); Value y02_33327 = element(t64857, 1.0); const Value t64858 = listOf(element(H6_33324, n3_33325)); Value x12_33328 = element(t64858, 0.0); Value y12_33329 = element(t64858, 1.0); double l_33330 = ({ double t64859 = (num(x12_33328) - num(x02_33326)); Jhypot(t64859, (num(y12_33329) - num(y02_33327))); }); double nx_33331 = (((num(y12_33329) - num(y02_33327)) / l_33330) * 0.017); double ny_33332 = (((-(num(x12_33328) - num(x02_33326))) / l_33330) * 0.017); Value q3_33333 = listed({({ const Value t64860[] = {add(add(s2_33308, x02_33326), Value(nx_33331)), Value(off3_33312), add(y02_33327, Value(ny_33332))}; call(a2_33284, undefined, t64860, uint32_t(3)); }), ({ const Value t64861[] = {Value((num(add(s2_33308, x02_33326)) - nx_33331)), Value(off3_33312), Value((num(y02_33327) - ny_33332))}; call(a2_33284, undefined, t64861, uint32_t(3)); }), ({ const Value t64862[] = {Value((num(add(s2_33308, x12_33328)) - nx_33331)), Value(off3_33312), Value((num(y12_33329) - ny_33332))}; call(a2_33284, undefined, t64862, uint32_t(3)); }), ({ const Value t64863[] = {add(add(s2_33308, x12_33328), Value(nx_33331)), Value(off3_33312), add(y12_33329, Value(ny_33332))}; call(a2_33284, undefined, t64863, uint32_t(3)); })});
(void)({ const Value t64864 = L3_33275; ({ Arr* t64865 = array(3); spread(t64865, (less(e_33309, Value(0.0), 0) ? ({ const Value t64866 = q3_33333; invoke(t64866, NM(201), SITE(39536), nullptr, uint32_t(0)); }) : q3_33333)); t64865->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t64865->push(Value(3.0)); const Value t64865r = invoke(t64864, NM(1623), SITE(39537), t64865->a, uint32_t(t64865->n)); keep(t64865); t64865r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_33334 = 0.0;
for (; ({ double t64868 = q2_33334; less(Value(t64868), get(G.STOP_672, NM(873), SITE(39538)), 0); }); (q2_33334 = (q2_33334 + 1.0))) {
{
Value s2_33335 = ({ const Value t64869[] = {i_33276, Value(q2_33334)}; call(G.dockAt_678, undefined, t64869, uint32_t(2)); });
for (Walk t64870(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64870.next();) { const Value t64871 = listOf(t64870.now()); Value e_33336 = element(t64871, 0.0); Value h4_33337 = element(t64871, 1.0); Value c2_33338 = element(t64871, 2.0);
{
(void)({ const Value t64872[] = {Value((num(add(s2_33335, e_33336)) - 0.013)), add(add(s2_33335, e_33336), Value(0.013)), Value((P14_33296 - 0.013)), Value((P14_33296 + 0.013)), add(h4_33337, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_33286, undefined, t64872, uint32_t(7)); });
(void)({ const Value t64873[] = {Value((num(add(s2_33335, e_33336)) - 0.035)), add(add(s2_33335, e_33336), Value(0.035)), Value((P14_33296 - 0.035)), Value((P14_33296 + 0.035)), h4_33337, add(h4_33337, Value(0.24)), c2_33338}; call(box10_33286, undefined, t64873, uint32_t(7)); });
}
}
(void)({ const Value t64874[] = {Value((num(s2_33335) - 0.5)), add(s2_33335, Value(0.5)), Value((P14_33296 - 0.2)), Value((P14_33296 + 0.2)), Value(5.0), Value(5.42), stripe_33295}; call(box10_33286, undefined, t64874, uint32_t(7)); });
}
} }
}
double o0_33298 = 7.2; double o1_33299 = 18.2; double x_33300 = 15.5; double top2_33301 = (equal(shape11_33288, TX(1491)) ? 5.4 : 4.6);
if (truthy(bare6_33297)) {
for (Walk t64875(listed({Value((-12.0)), Value(12.0)})); t64875.next();) { Value s2_33339 = t64875.now();
(void)({ const Value t64876[] = {Value((num(add(m3_33280, s2_33339)) - 0.2)), add(add(m3_33280, s2_33339), Value(0.2)), Value((o1_33299 - 0.9)), Value((o1_33299 - 0.5)), Value(0.0), Value(top2_33301), post2_33292}; call(box10_33286, undefined, t64876, uint32_t(7)); });
}
} else {
for (Walk t64877(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t64877.next();) { Value s2_33340 = t64877.now();
(void)({ const Value t64878[] = {Value((num(add(m3_33280, Value((num(s2_33340) * 0.99)))) - 0.15)), add(add(m3_33280, Value((num(s2_33340) * 0.99))), Value(0.15)), Value((P14_33296 - 0.15)), Value((P14_33296 + 0.15)), Value(0.15), Value(top2_33301), post2_33292}; call(box10_33286, undefined, t64878, uint32_t(7)); });
}
}
if (equal(shape11_33288, TX(158))) {
{
Value c2_33341 = f3911(roof4_33289, sc_33274); double mid5_33342 = ((o0_33298 + o1_33299) / 2.0); double r_33343 = (top2_33301 + 2.4);
(void)({ const Value t64879 = L3_33275; ({ const Value t64880[] = {({ const Value t64881[] = {Value((num(m3_33280) - x_33300)), Value((o0_33298 - 0.5)), Value((top2_33301 - 0.1))}; call(a2_33284, undefined, t64881, uint32_t(3)); }), ({ const Value t64882[] = {Value((num(m3_33280) - x_33300)), Value(mid5_33342), Value(r_33343)}; call(a2_33284, undefined, t64882, uint32_t(3)); }), ({ const Value t64883[] = {add(m3_33280, Value(x_33300)), Value(mid5_33342), Value(r_33343)}; call(a2_33284, undefined, t64883, uint32_t(3)); }), ({ const Value t64884[] = {add(m3_33280, Value(x_33300)), Value((o0_33298 - 0.5)), Value((top2_33301 - 0.1))}; call(a2_33284, undefined, t64884, uint32_t(3)); }), c2_33341, Value(3.0)}; invoke(t64879, NM(1623), SITE(39539), t64880, uint32_t(6)); }); });
(void)({ const Value t64885 = L3_33275; ({ const Value t64886[] = {({ const Value t64887[] = {Value((num(m3_33280) - x_33300)), Value(mid5_33342), Value(r_33343)}; call(a2_33284, undefined, t64887, uint32_t(3)); }), ({ const Value t64888[] = {Value((num(m3_33280) - x_33300)), Value((o1_33299 + 0.5)), Value((top2_33301 - 0.1))}; call(a2_33284, undefined, t64888, uint32_t(3)); }), ({ const Value t64889[] = {add(m3_33280, Value(x_33300)), Value((o1_33299 + 0.5)), Value((top2_33301 - 0.1))}; call(a2_33284, undefined, t64889, uint32_t(3)); }), ({ const Value t64890[] = {add(m3_33280, Value(x_33300)), Value(mid5_33342), Value(r_33343)}; call(a2_33284, undefined, t64890, uint32_t(3)); }), listed({Value((num(element(c2_33341, 0.0)) * 0.8)), Value((num(element(c2_33341, 1.0)) * 0.8)), Value((num(element(c2_33341, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64885, NM(1623), SITE(39540), t64886, uint32_t(6)); }); });
for (Walk t64891(listed({Value(((-x_33300) + 0.3)), Value((x_33300 - 0.3))})); t64891.next();) { Value e_33344 = t64891.now();
(void)({ const Value t64892 = L3_33275; ({ const Value t64893[] = {({ const Value t64894[] = {add(m3_33280, e_33344), Value(o0_33298), Value(top2_33301)}; call(a2_33284, undefined, t64894, uint32_t(3)); }), ({ const Value t64895[] = {add(m3_33280, e_33344), Value(o1_33299), Value(top2_33301)}; call(a2_33284, undefined, t64895, uint32_t(3)); }), ({ const Value t64896[] = {add(m3_33280, e_33344), Value(mid5_33342), Value((r_33343 - 0.2))}; call(a2_33284, undefined, t64896, uint32_t(3)); }), ({ const Value t64897[] = {add(m3_33280, e_33344), Value(mid5_33342), Value((r_33343 - 0.2))}; call(a2_33284, undefined, t64897, uint32_t(3)); }), band5_33293, Value(3.0)}; invoke(t64892, NM(1623), SITE(39541), t64893, uint32_t(6)); }); });
}
(void)({ const Value t64898 = L3_33275; ({ const Value t64899[] = {({ const Value t64900[] = {add(m3_33280, Value(x_33300)), Value(o0_33298), Value(top2_33301)}; call(a2_33284, undefined, t64900, uint32_t(3)); }), ({ const Value t64901[] = {add(m3_33280, Value(x_33300)), Value(o1_33299), Value(top2_33301)}; call(a2_33284, undefined, t64901, uint32_t(3)); }), ({ const Value t64902[] = {Value((num(m3_33280) - x_33300)), Value(o1_33299), Value(top2_33301)}; call(a2_33284, undefined, t64902, uint32_t(3)); }), ({ const Value t64903[] = {Value((num(m3_33280) - x_33300)), Value(o0_33298), Value(top2_33301)}; call(a2_33284, undefined, t64903, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t64898, NM(1623), SITE(39542), t64899, uint32_t(6)); }); });
(void)({ const Value t64904[] = {Value((num(m3_33280) - x_33300)), Value(((num(m3_33280) - x_33300) + 0.25)), Value(o0_33298), Value(o1_33299), Value((top2_33301 - 0.3)), Value(top2_33301), post2_33292}; call(box10_33286, undefined, t64904, uint32_t(7)); });
}
} else {
if (equal(shape11_33288, TX(2411))) {
{
Value c2_33346 = f3911(roof4_33289, sc_33274); Value q2_33347 = listed({Value((num(element(c2_33346, 0.0)) * 0.55)), Value((num(element(c2_33346, 1.0)) * 0.55)), Value((num(element(c2_33346, 2.0)) * 0.55))});
(void)({ const Value t64905 = L3_33275; ({ const Value t64906[] = {({ const Value t64907[] = {Value((num(m3_33280) - x_33300)), Value(o0_33298), Value((f3913(o0_33298, top2_33301, o0_33298) + 0.3))}; call(a2_33284, undefined, t64907, uint32_t(3)); }), ({ const Value t64908[] = {Value((num(m3_33280) - x_33300)), Value(o1_33299), Value((f3913(o1_33299, top2_33301, o0_33298) + 0.3))}; call(a2_33284, undefined, t64908, uint32_t(3)); }), ({ const Value t64909[] = {add(m3_33280, Value(x_33300)), Value(o1_33299), Value((f3913(o1_33299, top2_33301, o0_33298) + 0.3))}; call(a2_33284, undefined, t64909, uint32_t(3)); }), ({ const Value t64910[] = {add(m3_33280, Value(x_33300)), Value(o0_33298), Value((f3913(o0_33298, top2_33301, o0_33298) + 0.3))}; call(a2_33284, undefined, t64910, uint32_t(3)); }), c2_33346, Value(3.0)}; invoke(t64905, NM(1623), SITE(39543), t64906, uint32_t(6)); }); });
(void)({ const Value t64911 = L3_33275; ({ const Value t64912[] = {({ const Value t64913[] = {add(m3_33280, Value(x_33300)), Value(o0_33298), Value(f3913(o0_33298, top2_33301, o0_33298))}; call(a2_33284, undefined, t64913, uint32_t(3)); }), ({ const Value t64914[] = {add(m3_33280, Value(x_33300)), Value(o1_33299), Value(f3913(o1_33299, top2_33301, o0_33298))}; call(a2_33284, undefined, t64914, uint32_t(3)); }), ({ const Value t64915[] = {Value((num(m3_33280) - x_33300)), Value(o1_33299), Value(f3913(o1_33299, top2_33301, o0_33298))}; call(a2_33284, undefined, t64915, uint32_t(3)); }), ({ const Value t64916[] = {Value((num(m3_33280) - x_33300)), Value(o0_33298), Value(f3913(o0_33298, top2_33301, o0_33298))}; call(a2_33284, undefined, t64916, uint32_t(3)); }), q2_33347, Value(3.0)}; invoke(t64911, NM(1623), SITE(39544), t64912, uint32_t(6)); }); });
(void)({ const Value t64917 = L3_33275; ({ const Value t64918[] = {({ const Value t64919[] = {Value((num(m3_33280) - x_33300)), Value(o0_33298), Value(f3913(o0_33298, top2_33301, o0_33298))}; call(a2_33284, undefined, t64919, uint32_t(3)); }), ({ const Value t64920[] = {Value((num(m3_33280) - x_33300)), Value(o1_33299), Value(f3913(o1_33299, top2_33301, o0_33298))}; call(a2_33284, undefined, t64920, uint32_t(3)); }), ({ const Value t64921[] = {Value((num(m3_33280) - x_33300)), Value(o1_33299), Value((f3913(o1_33299, top2_33301, o0_33298) + 0.42))}; call(a2_33284, undefined, t64921, uint32_t(3)); }), ({ const Value t64922[] = {Value((num(m3_33280) - x_33300)), Value(o0_33298), Value((f3913(o0_33298, top2_33301, o0_33298) + 0.42))}; call(a2_33284, undefined, t64922, uint32_t(3)); }), band5_33293, Value(3.0)}; invoke(t64917, NM(1623), SITE(39545), t64918, uint32_t(6)); }); });
(void)({ const Value t64923 = L3_33275; ({ const Value t64924[] = {({ const Value t64925[] = {add(m3_33280, Value(x_33300)), Value(o0_33298), Value(f3913(o0_33298, top2_33301, o0_33298))}; call(a2_33284, undefined, t64925, uint32_t(3)); }), ({ const Value t64926[] = {Value((num(m3_33280) - x_33300)), Value(o0_33298), Value(f3913(o0_33298, top2_33301, o0_33298))}; call(a2_33284, undefined, t64926, uint32_t(3)); }), ({ const Value t64927[] = {Value((num(m3_33280) - x_33300)), Value(o0_33298), Value((f3913(o0_33298, top2_33301, o0_33298) + 0.42))}; call(a2_33284, undefined, t64927, uint32_t(3)); }), ({ const Value t64928[] = {add(m3_33280, Value(x_33300)), Value(o0_33298), Value((f3913(o0_33298, top2_33301, o0_33298) + 0.42))}; call(a2_33284, undefined, t64928, uint32_t(3)); }), listed({Value((num(element(band5_33293, 0.0)) * 0.8)), Value((num(element(band5_33293, 1.0)) * 0.8)), Value((num(element(band5_33293, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64923, NM(1623), SITE(39546), t64924, uint32_t(6)); }); });
(void)({ const Value t64929 = L3_33275; ({ const Value t64930[] = {({ const Value t64931[] = {add(m3_33280, Value(x_33300)), Value(o0_33298), Value(f3913(o0_33298, top2_33301, o0_33298))}; call(a2_33284, undefined, t64931, uint32_t(3)); }), ({ const Value t64932[] = {add(m3_33280, Value(x_33300)), Value(o1_33299), Value(f3913(o1_33299, top2_33301, o0_33298))}; call(a2_33284, undefined, t64932, uint32_t(3)); }), ({ const Value t64933[] = {add(m3_33280, Value(x_33300)), Value(o1_33299), Value((f3913(o1_33299, top2_33301, o0_33298) + 0.42))}; call(a2_33284, undefined, t64933, uint32_t(3)); }), ({ const Value t64934[] = {add(m3_33280, Value(x_33300)), Value(o0_33298), Value((f3913(o0_33298, top2_33301, o0_33298) + 0.42))}; call(a2_33284, undefined, t64934, uint32_t(3)); }), band5_33293, Value(3.0)}; invoke(t64929, NM(1623), SITE(39547), t64930, uint32_t(6)); }); });
(void)({ const Value t64935 = L3_33275; ({ const Value t64936[] = {({ const Value t64937[] = {Value((num(m3_33280) - x_33300)), Value(o1_33299), Value(f3913(o1_33299, top2_33301, o0_33298))}; call(a2_33284, undefined, t64937, uint32_t(3)); }), ({ const Value t64938[] = {add(m3_33280, Value(x_33300)), Value(o1_33299), Value(f3913(o1_33299, top2_33301, o0_33298))}; call(a2_33284, undefined, t64938, uint32_t(3)); }), ({ const Value t64939[] = {add(m3_33280, Value(x_33300)), Value(o1_33299), Value((f3913(o1_33299, top2_33301, o0_33298) + 0.42))}; call(a2_33284, undefined, t64939, uint32_t(3)); }), ({ const Value t64940[] = {Value((num(m3_33280) - x_33300)), Value(o1_33299), Value((f3913(o1_33299, top2_33301, o0_33298) + 0.42))}; call(a2_33284, undefined, t64940, uint32_t(3)); }), listed({Value((num(element(band5_33293, 0.0)) * 0.8)), Value((num(element(band5_33293, 1.0)) * 0.8)), Value((num(element(band5_33293, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64935, NM(1623), SITE(39548), t64936, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t64941[] = {Value((num(m3_33280) - x_33300)), add(m3_33280, Value(x_33300)), Value(o0_33298), Value(o1_33299), Value(top2_33301), Value((top2_33301 + 0.75)), roof4_33289}; call(box10_33286, undefined, t64941, uint32_t(7)); });
if (less(get(sc_33274, NM(332), SITE(39549)), Value(0.2), 1)) {
(void)({ const Value t64942[] = {Value((num(m3_33280) - x_33300)), add(m3_33280, Value(x_33300)), Value(o0_33298), Value(o1_33299), f3911(roof4_33289, sc_33274), Value((top2_33301 + 0.76))}; call(flat10_33285, undefined, t64942, uint32_t(6)); });
}
(void)({ const Value t64943[] = {Value(((num(m3_33280) - x_33300) - 0.03)), add(add(m3_33280, Value(x_33300)), Value(0.03)), Value((o0_33298 - 0.03)), Value((o1_33299 + 0.03)), Value((top2_33301 + (truthy(band22_33291) ? 0.38 : 0.2))), Value((top2_33301 + (truthy(band22_33291) ? 0.62 : 0.52))), band5_33293}; call(box10_33286, undefined, t64943, uint32_t(7)); });
if (truthy(band22_33291)) {
(void)({ const Value t64944[] = {Value(((num(m3_33280) - x_33300) - 0.03)), add(add(m3_33280, Value(x_33300)), Value(0.03)), Value((o0_33298 - 0.03)), Value((o1_33299 + 0.03)), Value((top2_33301 + 0.12)), Value((top2_33301 + 0.3)), band22_33291}; call(box10_33286, undefined, t64944, uint32_t(7)); });
}
}
}
}
for (Walk t64945(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t64945.next();) { Value s2_33349 = t64945.now();
for (Walk t64946(listed({Value(9.4), Value(14.6)})); t64946.next();) { Value o_33350 = t64946.now();
{
(void)({ const Value t64947 = L3_33275; ({ const Value t64948[] = {({ const Value t64949[] = {add(add(m3_33280, s2_33349), Value(0.8)), Value((num(o_33350) - 0.3)), Value((top2_33301 - 0.02))}; call(a2_33284, undefined, t64949, uint32_t(3)); }), ({ const Value t64950[] = {add(add(m3_33280, s2_33349), Value(0.8)), add(o_33350, Value(0.3)), Value((top2_33301 - 0.02))}; call(a2_33284, undefined, t64950, uint32_t(3)); }), ({ const Value t64951[] = {Value((num(add(m3_33280, s2_33349)) - 0.8)), add(o_33350, Value(0.3)), Value((top2_33301 - 0.02))}; call(a2_33284, undefined, t64951, uint32_t(3)); }), ({ const Value t64952[] = {Value((num(add(m3_33280, s2_33349)) - 0.8)), Value((num(o_33350) - 0.3)), Value((top2_33301 - 0.02))}; call(a2_33284, undefined, t64952, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t64947, NM(1623), SITE(39550), t64948, uint32_t(6)); }); });
(void)({ const Value t64953 = get(out10_33278, NM(258), SITE(39551)); ({ const Value t64954[] = {made(SHAPE(591), {({ const Value t64955[] = {add(m3_33280, s2_33349), o_33350, Value((top2_33301 - 0.1))}; call(a2_33284, undefined, t64955, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t64956[] = {add(m3_33280, s2_33349), o_33350, Value(0.06)}; call(a2_33284, undefined, t64956, uint32_t(3)); })})}; invoke(t64953, NM(2), SITE(39552), t64954, uint32_t(1)); }); });
}
}
}
Value R3_33302 = ({ const Value t64957[] = {w_33279, i_33276}; call(G.roomOf_1064, undefined, t64957, uint32_t(2)); }); double b0_33303 = (num((truthy(R3_33302) ? get(R3_33302, NM(95), SITE(39553)) : Value((-6.0)))) - 3.1); Value b1_33304 = add((truthy(R3_33302) ? get(R3_33302, NM(96), SITE(39554)) : Value(7.0)), Value(3.1));
(void)({ const Value t64958[] = {Value((num(m3_33280) - num(b1_33304))), Value((num(m3_33280) - b0_33303)), ({ const Value t64959[] = {i_33276, m3_33280}; call(G.tar4_3358, undefined, t64959, uint32_t(2)); }), Value((G.SHOP2_3356 + 0.1)), G.WALK2_3350, Value(0.14), Value(5.0)}; call(flat10_33285, undefined, t64958, uint32_t(7)); });
{
double e_33351 = (G.SHOP2_3356 + 0.1); Value k_33352 = listed({Value((num(element(G.WALK2_3350, 0.0)) * 0.8)), Value((num(element(G.WALK2_3350, 1.0)) * 0.8)), Value((num(element(G.WALK2_3350, 2.0)) * 0.8))});
(void)({ const Value t64960 = L3_33275; ({ const Value t64961[] = {({ const Value t64962[] = {Value((num(m3_33280) - num(b1_33304))), Value(e_33351), Value((-0.1))}; call(a2_33284, undefined, t64962, uint32_t(3)); }), ({ const Value t64963[] = {Value((num(m3_33280) - b0_33303)), Value(e_33351), Value((-0.1))}; call(a2_33284, undefined, t64963, uint32_t(3)); }), ({ const Value t64964[] = {Value((num(m3_33280) - b0_33303)), Value(e_33351), Value(0.14)}; call(a2_33284, undefined, t64964, uint32_t(3)); }), ({ const Value t64965[] = {Value((num(m3_33280) - num(b1_33304))), Value(e_33351), Value(0.14)}; call(a2_33284, undefined, t64965, uint32_t(3)); }), k_33352, Value(3.0)}; invoke(t64960, NM(1623), SITE(39555), t64961, uint32_t(6)); }); });
for (Walk t64966(listed({Value((num(m3_33280) - num(b1_33304))), Value((num(m3_33280) - b0_33303))})); t64966.next();) { Value q2_33353 = t64966.now();
(void)({ const Value t64967 = L3_33275; ({ const Value t64968[] = {({ const Value t64969[] = {q2_33353, ({ const Value t64970[] = {i_33276, m3_33280}; call(G.tar4_3358, undefined, t64970, uint32_t(2)); }), Value((-0.1))}; call(a2_33284, undefined, t64969, uint32_t(3)); }), ({ const Value t64971[] = {q2_33353, Value(e_33351), Value((-0.1))}; call(a2_33284, undefined, t64971, uint32_t(3)); }), ({ const Value t64972[] = {q2_33353, Value(e_33351), Value(0.14)}; call(a2_33284, undefined, t64972, uint32_t(3)); }), ({ const Value t64973[] = {q2_33353, ({ const Value t64974[] = {i_33276, m3_33280}; call(G.tar4_3358, undefined, t64974, uint32_t(2)); }), Value(0.14)}; call(a2_33284, undefined, t64973, uint32_t(3)); }), k_33352, Value(3.0)}; invoke(t64967, NM(1623), SITE(39556), t64968, uint32_t(6)); }); });
}
}
(void)({ const Value t64975 = get(out10_33278, NM(440), SITE(39557)); ({ const Value t64976[] = {made(SHAPE(593), {TX(1136), i_33276, m3_33280, m3_33280, listed({Value(b0_33303), b1_33304, Value(0.14)}), Value(1.0)}), made(SHAPE(594), {TX(2412), i_33276, Value((num(m3_33280) - 74.0)), Value(1.0)})}; invoke(t64975, NM(2), SITE(39558), t64976, uint32_t(2)); }); });
(void)({ const Value t64979 = ({ const Value t64978 = out10_33278; Value t64977 = get(t64978, NM(1508), SITE(39559)); if (!truthy(t64977)) { t64977 = Value(array()); set(t64978, NM(1508), t64977, SITE(39560)); } t64977; }); ({ const Value t64980[] = {made(SHAPE(595), {({ const Value t64981[] = {m3_33280, Value((G.SHOP2_3356 - 0.4)), Value(1.8)}; call(a2_33284, undefined, t64981, uint32_t(3)); })})}; invoke(t64979, NM(2), SITE(39561), t64980, uint32_t(1)); }); });
return undefined;
}
// function 107106
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33420 = c.fn->held_()[0];  Value s2_33432 = c[0]; 
return Value((((({ Value t65368 = ({ const Value t65367[] = {get(q2_33420, NM(222), SITE(40032)), get(q2_33420, NM(223), SITE(40033)), Value((num(get(s2_33432, NM(222), SITE(40034))) - 0.3)), add(get(s2_33432, NM(223), SITE(40035)), Value(0.3))}; call(G.cross3_3410, undefined, t65367, uint32_t(4)); }); less(t65368, Value((0.55 * num(get(q2_33420, NM(4), SITE(40036))))), 1); }) && ({ Value t65369 = get(q2_33420, NM(224), SITE(40037)); less(t65369, add((truthy(get(s2_33432, NM(249), SITE(40041))) ? get(get(s2_33432, NM(249), SITE(40038)), NM(225), SITE(40039)) : get(s2_33432, NM(225), SITE(40040))), Value(0.45)), 0); })) && ({ Value t65370 = get(q2_33420, NM(224), SITE(40042)); less(t65370, Value((num(get(s2_33432, NM(224), SITE(40043))) - 0.3)), 1); })) && !truthy(get(s2_33432, NM(570), SITE(40044)))));
}
// function 107542
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_33599 = c.fn->held_()[0]; const Value ys_33616 = c.fn->held_()[1];  Value y_33630 = c[0]; Value i_33631 = c[1]; 
return listed({y_33630, ({ const Value t65966 = ({ const Value t65965[] = {get(r4_33599, NM(221), SITE(40662)), (equal(i_33631, Value(0.0)) ? add(get(r4_33599, NM(224), SITE(40663)), Value(0.02)) : (equal(i_33631, Value((num(lengthOf(ys_33616, SITE(40665))) - 1.0))) ? Value((num(get(r4_33599, NM(225), SITE(40664))) - 0.02)) : y_33630))}; call(G.span5_3403, undefined, t65965, uint32_t(2)); }); truthy(t65966) ? t65966 : listed({get(r4_33599, NM(222), SITE(40666)), get(r4_33599, NM(223), SITE(40667))}); })});
}
// function 107816
Value w4034(const Call& c) { (void)c;     Value s2_33980 = c[0]; 
return made(SHAPE(598), {s2_33980, listed({Value(({ Value t66324 = get(s2_33980, NM(222), SITE(40895)); Jmin(num(t66324), num(({ const Value t66323 = ({ Value t66321; t66321 = ({ const Value t66322 = get(s2_33980, NM(249), SITE(40896)); if (t66322.none()) goto L66320; get(t66322, NM(222), SITE(40897)); }); L66320: t66321; }); !t66323.none() ? t66323 : Value(1000000000.0); }))); })), get(s2_33980, NM(224), SITE(40898)), Value(({ Value t66329 = get(s2_33980, NM(223), SITE(40899)); Jmax(num(t66329), num(({ const Value t66328 = ({ Value t66326; t66326 = ({ const Value t66327 = get(s2_33980, NM(249), SITE(40900)); if (t66327.none()) goto L66325; get(t66327, NM(223), SITE(40901)); }); L66325: t66326; }); !t66328.none() ? t66328 : Value((-1000000000.0)); }))); })), f4031(s2_33980)}), Value((!equal(get(f4030(s2_33980), NM(1711), SITE(40902)), TX(2414)) && !equal(get(f4030(s2_33980), NM(1711), SITE(40903)), TX(2111))))});
}
// street7 108167
Value f4083(Value sc_34273, Value i_34274, Value out10_34275, Value W8_34276, Value off3_34277, Value ground5_34278, Value drawn2_34279) { 
Value f3_34280 = get(i_34274, NM(381), SITE(41246)); Value sg_34281 = get(i_34274, NM(84), SITE(41247)); Value M7_34282 = ({ Value t66717 = get(i_34274, NM(83), SITE(41248)); add(t66717, Value((num(W8_34276) / 2.0))); }); Value cols_34283 = construct(global(NM(396), SITE(41249)), nullptr, uint32_t(0)); Value at14_34285 = Value(function(w4085, "at14", 2, {off3_34277, sg_34281, cols_34283, sc_34273, M7_34282, out10_34275}, 2));
(void)f4064(f3_34280);
Value lots_34287 = construct(global(NM(396), SITE(41250)), nullptr, uint32_t(0)); Value mid5_34289 = construct(global(NM(396), SITE(41251)), nullptr, uint32_t(0));
for (Walk t66718(get(f3_34280, NM(183), SITE(41252))); t66718.next();) { Value s2_34307 = t66718.now();
if (!truthy(get(s2_34307, NM(1288), SITE(41253)))) {
{
Value e_34308 = ({ const Value t66719 = mid5_34289; ({ const Value t66720[] = {get(s2_34307, NM(1727), SITE(41254))}; invoke(t66719, NM(176), SITE(41255), t66720, uint32_t(1)); }); });
if (!truthy(e_34308)) {
(void)({ const Value t66721 = mid5_34289; ({ const Value t66722[] = {get(s2_34307, NM(1727), SITE(41256)), listed({get(s2_34307, NM(222), SITE(41257)), get(s2_34307, NM(223), SITE(41258))})}; invoke(t66721, NM(179), SITE(41259), t66722, uint32_t(2)); }); });
} else {
{
(void)({ const double t66724 = ({ Value t66723 = element(e_34308, 0.0); Jmin(num(t66723), num(get(s2_34307, NM(222), SITE(41260)))); }); put(e_34308, Value(0.0), Value(t66724)); t66724; });
(void)({ const double t66726 = ({ Value t66725 = element(e_34308, 1.0); Jmax(num(t66725), num(get(s2_34307, NM(223), SITE(41261)))); }); put(e_34308, Value(1.0), Value(t66726)); t66726; });
}
}
}
}
}

Value p0_34292 = f4084(Value(0.0), cols_34283, sc_34273, M7_34282, sg_34281, out10_34275); Value side7_34293 = listed({get(p0_34292, NM(128), SITE(41262)), get(p0_34292, NM(115), SITE(41263))});
return made(SHAPE(604), {Value(std::fabs(num(({ const Value t66727[] = {p0_34292}; call(off3_34277, undefined, t66727, uint32_t(1)); })))), listed({Value(((-num(W8_34276)) / 2.0)), Value((num(W8_34276) / 2.0))}), side7_34293, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t66728 = (-num(sg_34281)); (t66728 * num(get(p0_34292, NM(115), SITE(41264)))); })), Value((num(sg_34281) * num(get(p0_34292, NM(128), SITE(41265)))))}), listed({Value((num(sg_34281) * num(get(p0_34292, NM(128), SITE(41266))))), Value((num(sg_34281) * num(get(p0_34292, NM(115), SITE(41267)))))}), Value(function(w4090, "body", 1, {at14_34285, out10_34275, sg_34281, lots_34287, drawn2_34279, ground5_34278, off3_34277, M7_34282, cols_34283, sc_34273}, 2)), at14_34285, Value(function(w4092, "sheet", 2, {at14_34285, out10_34275, off3_34277, sg_34281, cols_34283, sc_34273, M7_34282, lots_34287, drawn2_34279, ground5_34278}, 2))});
}
// tone3 109729
Value f4208(Value q2_35083, Value K_35077, Value L3_35078) { Globals& G = *now_; 
return ({ const Value t68250 = K_35077; ({ const Value t68251[] = {({ const Value t68252 = K_35077; ({ const Value t68253[] = {({ const Value t68254 = L3_35078; ({ const Value t68255[] = {({ const Value t68256[] = {q2_35083}; call(G.hex3_1624, undefined, t68256, uint32_t(1)); })}; invoke(t68254, NM(267), SITE(42225), t68255, uint32_t(1)); }); }), get(L3_35078, NM(78), SITE(42226)), Value((0.3 * num(get(L3_35078, NM(203), SITE(42227)))))}; invoke(t68252, NM(234), SITE(42228), t68253, uint32_t(3)); }); })}; invoke(t68250, NM(233), SITE(42229), t68251, uint32_t(1)); }); });
}
Value w4208(const Call& c) { (void)c; const Value K_35077 = c.fn->held_()[0]; const Value L3_35078 = c.fn->held_()[1]; return Value(f4208(c[0], K_35077, L3_35078)); }
// v 110218
double f4278(double b_35525, Value n3_35517, Value sd_35487, Value C5_35490, Value X_35504, double z_35496) { Globals& G = *now_; 
return ((b_35525 + (((b_35525 > 0.0) && less(Value(b_35525), n3_35517, 0)) ? (0.7 * num(({ const Value t69000[] = {add(sd_35487, get(C5_35490, NM(193), SITE(42765))), Value((1621.0 + b_35525)), Value(((num(X_35504) / 130.0) + z_35496))}; call(G.noise_225, undefined, t69000, uint32_t(3)); }))) : 0.0)) / num(n3_35517));
}
// function 110227
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_35487 = c.fn->held_()[0]; const Value a2_35528 = c.fn->held_()[1]; const double z_35496 = num(c.fn->held_()[2]);  Value v_35543 = c[0]; 
return Value((num(v_35543) * (0.92 + (0.16 * num(({ const Value t69007[] = {sd_35487, Value(1620.0), Value(Jround((num(get(a2_35528, NM(77), SITE(42772))) / 10.0))), Value(z_35496)}; call(G.hash_224, undefined, t69007, uint32_t(4)); }))))));
}
// function 112707
Value w4312(const Call& c) { (void)c;   const double reach7_35716 = num(c.fn->held_()[0]); const Value plan8_35707 = c.fn->held_()[1]; const Value from3_35709 = c.fn->held_()[2]; const Value len2_35708 = c.fn->held_()[3];  Value dir_35727 = c[0]; 
Value l_35728 = Value(array());
{ double d_35729 = 0.0;
for (; (d_35729 < reach7_35716); (void)(d_35729 = (d_35729 + 0.5))) {
(void)({ const Value t69177 = l_35728; ({ const Value t69178[] = {Value(std::fabs(({ Value t69183 = ({ const Value t69179[] = {({ Value t69180 = (less(dir_35727, Value(0.0), 1) ? from3_35709 : len2_35708); add(t69180, Value((num(dir_35727) * (d_35729 + 0.5)))); })}; call(plan8_35707, undefined, t69179, uint32_t(1)); }); (num(t69183) - num(({ const Value t69181[] = {({ Value t69182 = (less(dir_35727, Value(0.0), 1) ? from3_35709 : len2_35708); add(t69182, Value((num(dir_35727) * d_35729))); })}; call(plan8_35707, undefined, t69181, uint32_t(1)); }))); })))}; invoke(t69177, NM(2), SITE(42858), t69178, uint32_t(1)); }); });
} }
return l_35728;
}
// px3 112745
double f4327(Value x_35797, double y_35798, Value high4_35766, Value S37_35765) { Globals& G = *now_; 
return (num(({ double t69432 = (num(({ const Value t69430[] = {Value(Jround(y_35798)), Value(0.0), Value((num(high4_35766) - 1.0))}; call(G.clamp4_220, undefined, t69430, uint32_t(3)); })) * num(S37_35765)); add(Value(t69432), ({ const Value t69431[] = {Value(Jround(num(x_35797))), Value(0.0), Value((num(S37_35765) - 1.0))}; call(G.clamp4_220, undefined, t69431, uint32_t(3)); })); })) * 4.0);
}
// function 113028
Value w4383(const Call& c) { (void)c;     Value p_36081 = c[0]; 
return listed({element(p_36081, 0.0), element(p_36081, 1.0)});
}
// slim4 113315
Value f4429(double x_36384, Value y_36385, Value z_36386, Value E2_36089) { Globals& G = *now_; 
Value g_36387 = get(E2_36089, NM(1779), SITE(43698));
if ((!truthy(g_36387) || less(z_36386, element(({ const Value t70641 = get(g_36387, NM(53), SITE(43699)); ({ const Value t70642[] = {Value((-1.0))}; invoke(t70641, NM(53), SITE(43700), t70642, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_36384);
}
double f3_36388 = ({ Value t70647 = ({ const Value t70643[] = {g_36387, y_36385}; call(G.round8_3614, undefined, t70643, uint32_t(2)); }); (num(t70647) * num(({ const Value t70644[] = {Value(((num(element(({ const Value t70645 = get(g_36387, NM(53), SITE(43701)); ({ const Value t70646[] = {Value((-1.0))}; invoke(t70645, NM(53), SITE(43702), t70646, uint32_t(1)); }); }), 0.0)) - num(z_36386)) / 14.0))}; call(G.clamp4_220, undefined, t70644, uint32_t(1)); }))); });
return (truthy(f3_36388) ? ({ const Value t70648[] = {Value(x_36384), Value(Jmin(x_36384, num(({ const Value t70649[] = {get(g_36387, NM(53), SITE(43703)), z_36386}; call(G.line4_3618, undefined, t70649, uint32_t(2)); })))), Value(f3_36388)}; call(G.mix3_221, undefined, t70648, uint32_t(3)); }) : Value(x_36384));
}
// U2 113618
Value f4504(Value q2_36755, Value H6_36744, Value z0_36746, double kS_36103, double S37_36095, double sideY_36104, double TT_36097) { 
return ({ Value t71029 = ({ Value t71026 = get(H6_36744, NM(108), SITE(43864)); add(t71026, Value(((num(element(q2_36755, 2.0)) - num(z0_36746)) * 0.84))); }); f4418(t71029, ({ Value t71028 = get(H6_36744, NM(8), SITE(43865)); add(t71028, Value((({ Value t71027 = element(q2_36755, 1.0); (num(t71027) - num(get(H6_36744, NM(8), SITE(43866)))); }) * 0.84))); }), kS_36103, S37_36095, sideY_36104, TT_36097); });
}
// function 113729
Value w4521(const Call& c) { (void)c;   const Value rod2_36364 = c.fn->held_()[0];   
return rod2_36364;
}
// function 131225
Value w4629(const Call& c) { (void)c;     Value q2_37476 = c[0]; 
return element(q2_37476, 0.0);
}
// function 133756
Value w4674(const Call& c) { (void)c;   const Value T4_37679 = c.fn->held_()[0];  Value n3_37700 = c[0]; Value i_37701 = c[1]; 
return add(n3_37700, Value(((num(element(get(T4_37679, NM(257), SITE(44783)), i_37701)) - num(n3_37700)) * 0.38)));
}
// page4 151348
Value f4835(Value s2_38733, Value arg_38734, Box* own8_38567, Value K_38553, Box* ours3_38577, Box* cap4_38584, Box* sec7_38589, Box* par_38590, Box* ch2_38573, Box* go4_38574, Box* money2_38586, Box* stamp3_38566, Box* low9_38585, Box* HANDS2_38555, Box* ready7_38568, Box* cond2_38575, Box* round53_38587, Box* clamp52_38588, Box* needs2_38591, Box* GEAR2_38557, Box* die2_38572) { Globals& G = *now_; 
const Value t74862 = listOf(({ const Value t74860 = Value(toStr(arg_38734)); ({ const Value t74861[] = {TX(115)}; invoke(t74860, NM(20), SITE(46285), t74861, uint32_t(1)); }); })); Value id_38735 = element(t74862, 0.0); Value key7_38736 = element(t74862, 1.0); Value c2_38737 = ({ const Value t74863[] = {s2_38733, id_38735}; call(own8_38567->v, undefined, t74863, uint32_t(2)); });
if (!truthy(c2_38737)) {
return null;
}
Value base10_38738 = made(SHAPE(703), {TX(1110), Value(1.0), get(c2_38737, NM(110), SITE(46286)), ({ const Value t74864 = K_38553; ({ const Value t74865[] = {c2_38737}; invoke(t74864, NM(1951), SITE(46287), t74865, uint32_t(1)); }); }), listed({TX(192), get(c2_38737, NM(49), SITE(46288))}), TX(2805), ({ const Value t74866[] = {get(c2_38737, NM(110), SITE(46289))}; call(ours3_38577->v, undefined, t74866, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t74870 = get(c2_38737, NM(449), SITE(46290)); !truthy(t74870) ? t74870 : Value(equal(({ Value t74868; t74868 = ({ const Value t74869 = get(c2_38737, NM(1909), SITE(46291)); if (t74869.none()) goto L74867; get(t74869, NM(85), SITE(46292)); }); L74867: t74868; }), TX(2735))); }))) {
return f4846(s2_38733, c2_38737, base10_38738, stamp3_38566, ch2_38573, low9_38585, HANDS2_38555, sec7_38589, par_38590, round53_38587, money2_38586, clamp52_38588);
}
if (truthy(({ const Value t74874 = ({ const Value t74872 = ({ const Value t74871 = key7_38736; !truthy(t74871) ? t74871 : element(G.KITS_90, key7_38736); }); !truthy(t74872) ? t74872 : element(f4859(s2_38733), key7_38736); }); !truthy(t74874) ? t74874 : Value(({ Value t74873 = get(c2_38737, NM(110), SITE(46293)); equal(t74873, get(element(G.KITS_90, key7_38736), NM(6), SITE(46294))); })); }))) {
return f4840(s2_38733, c2_38737, key7_38736, base10_38738, ready7_38568, ch2_38573, cap4_38584, cond2_38575, ours3_38577, sec7_38589, par_38590, money2_38586, stamp3_38566, needs2_38591, K_38553, GEAR2_38557);
}
if (truthy(({ const Value t74876 = ({ const Value t74875 = key7_38736; !truthy(t74875) ? t74875 : element(G.DOOMED_91, key7_38736); }); !truthy(t74876) ? t74876 : Value(equal(f4867(s2_38733, c2_38737, die2_38572), key7_38736)); }))) {
return f4850(s2_38733, c2_38737, key7_38736, base10_38738, HANDS2_38555, ch2_38573, stamp3_38566);
}
if (truthy(({ const Value t74878 = ({ const Value t74877 = get(c2_38737, NM(385), SITE(46295)); !truthy(t74877) ? t74877 : get(c2_38737, NM(449), SITE(46296)); }); !truthy(t74878) ? t74878 : Value(!truthy(get(c2_38737, NM(1923), SITE(46297)))); }))) {
{
Value k_38742 = get(get(c2_38737, NM(449), SITE(46298)), NM(135), SITE(46299));
return ({ Obj* t74879 = object(4); copyInto(t74879, base10_38738); t74879->put(NM(37), glue({({ const Value t74880[] = {get(element(G.KITS_90, k_38742), NM(140), SITE(46300))}; call(cap4_38584->v, undefined, t74880, uint32_t(1)); }), TX(2808), ({ const Value t74881[] = {get(element(G.KITS_90, k_38742), NM(1198), SITE(46301))}; call(cap4_38584->v, undefined, t74881, uint32_t(1)); }), TX(2809)})); t74879->put(NM(1830), listed({listed({TX(2810), glue({({ const Value t74882[] = {({ const Value t74883[] = {get(element(G.KITS_90, k_38742), NM(6), SITE(46302))}; call(par_38590->v, undefined, t74883, uint32_t(1)); })}; call(sec7_38589->v, undefined, t74882, uint32_t(1)); }), TX(2676)})}), listed({TX(2811), glue({({ const Value t74884[] = {({ const Value t74885[] = {get(c2_38737, NM(110), SITE(46303))}; call(par_38590->v, undefined, t74885, uint32_t(1)); })}; call(sec7_38589->v, undefined, t74884, uint32_t(1)); }), TX(2676)})})})); t74879->put(NM(1950), listed({made(SHAPE(704), {TX(2812), TX(2813), listed({({ const Value t74886[] = {TX(2814), listed({TX(2815), get(c2_38737, NM(49), SITE(46304))}), made(SHAPE(705), {Value(G.GASKETS_4566), Value(3.0), Value(1.0), glue({({ const Value t74887[] = {get(element(G.KITS_90, k_38742), NM(140), SITE(46305))}; call(cap4_38584->v, undefined, t74887, uint32_t(1)); }), TX(2816)}), (!truthy(f4856(s2_38733, c2_38737, stamp3_38566)) ? TX(2804) : (truthy(get(c2_38737, NM(1953), SITE(46307))) ? TX(2817) : (less(lengthOf(f4852(s2_38733), SITE(46306)), Value(1.0), 1) ? TX(2818) : TX(2))))})}; call(ch2_38573->v, undefined, t74886, uint32_t(3)); })})})})); Value{t74879}; });
}
}
Value l_38739 = ({ const Value t74890 = ({ const Value t74888 = global(NM(50), SITE(46308)); ({ const Value t74889[] = {G.KITS_90}; invoke(t74888, NM(442), SITE(46309), t74889, uint32_t(1)); }); }); ({ const Value t74891[] = {Value(function(w4836, "", 1, {c2_38737}, 2))}; invoke(t74890, NM(52), SITE(46310), t74891, uint32_t(1)); }); }); Value g_38740 = get(base10_38738, NM(1950), SITE(46311)); Value d_38741 = f4867(s2_38733, c2_38737, die2_38572);
for (Walk t74892(l_38739); t74892.next();) { Value k_38744 = t74892.now();
if (truthy(element(f4859(s2_38733), k_38744))) {
{
Value q2_38745 = element(G.KITS_90, k_38744); Value from3_38746 = ({ const Value t74897 = ({ const Value t74895 = ({ const Value t74893 = global(NM(50), SITE(46312)); ({ const Value t74894[] = {get(q2_38745, NM(100), SITE(46313))}; invoke(t74893, NM(1294), SITE(46314), t74894, uint32_t(1)); }); }); ({ const Value t74896[] = {Value(function(w4837, "", 1, {}, 2))}; invoke(t74895, NM(52), SITE(46315), t74896, uint32_t(1)); }); }); ({ const Value t74898[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t74897, NM(16), SITE(46316), t74898, uint32_t(1)); }); });
(void)({ const Value t74899 = g_38740; ({ const Value t74900[] = {made(SHAPE(704), {get(q2_38745, NM(64), SITE(46317)), get(q2_38745, NM(37), SITE(46318)), listed({({ const Value t74901[] = {TX(2819), listed({TX(1110), glue({get(c2_38737, NM(49), SITE(46319)), TX(115), k_38744})}), made(SHAPE(706), {glue({TX(2820), f4914(({ const Value t74902[] = {k_38744}; call(G.eveningsOf_4569, undefined, t74902, uint32_t(1)); })), TX(2821), ({ const Value t74903[] = {({ Value t74907 = ({ const Value t74904[] = {k_38744}; call(G.partsOf2_4568, undefined, t74904, uint32_t(1)); }); add(t74907, ({ const Value t74905 = global(NM(14), SITE(46320)); ({ Arr* t74906 = array(1); spread(t74906, from3_38746); const Value t74906r = invoke(t74905, NM(287), SITE(46321), t74906->a, uint32_t(t74906->n)); keep(t74906); t74906r; }); })); })}; call(money2_38586->v, undefined, t74903, uint32_t(1)); }), TX(2822), ({ const Value t74908[] = {({ Value t74912 = ({ const Value t74909[] = {k_38744}; call(G.partsOf2_4568, undefined, t74909, uint32_t(1)); }); add(t74912, ({ const Value t74910 = global(NM(14), SITE(46322)); ({ Arr* t74911 = array(1); spread(t74911, from3_38746); const Value t74911r = invoke(t74910, NM(288), SITE(46323), t74911->a, uint32_t(t74911->n)); keep(t74911); t74911r; }); })); })}; call(money2_38586->v, undefined, t74908, uint32_t(1)); }), TX(2794)})})}; call(go4_38574->v, undefined, t74901, uint32_t(3)); })})})}; invoke(t74899, NM(2), SITE(46324), t74900, uint32_t(1)); }); });
}
}
}
if (truthy(d_38741)) {
{
Value D9_38749 = element(G.DOOMED_91, d_38741); Value x_38750 = get(get(s2_38733, NM(1920), SITE(46325)), NM(1923), SITE(46326)); bool struck_38751 = (!!truthy(x_38750) && !equal(get(x_38750, NM(1490), SITE(46327)), TX(55)));
(void)({ const Value t74913 = g_38740; ({ const Value t74914[] = {made(SHAPE(707), {get(D9_38749, NM(64), SITE(46328)), Value(struck_38751), (struck_38751 ? TX(2823) : get(D9_38749, NM(517), SITE(46329))), listed({({ const Value t74915[] = {(struck_38751 ? TX(2824) : TX(2825)), listed({TX(1110), glue({get(c2_38737, NM(49), SITE(46330)), TX(115), d_38741})})}; call(go4_38574->v, undefined, t74915, uint32_t(2)); })})})}; invoke(t74913, NM(2), SITE(46331), t74914, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t74916 = l_38739; ({ const Value t74917[] = {Value(function(w4839, "", 1, {s2_38733}, 2))}; invoke(t74916, NM(55), SITE(46332), t74917, uint32_t(1)); }); }))) {
(void)({ const Value t74918 = g_38740; ({ const Value t74919[] = {made(SHAPE(704), {(truthy(({ const Value t74920 = f4859(s2_38733); !truthy(t74920) ? t74920 : lengthOf(g_38740, SITE(46333)); })) ? TX(2826) : TX(2827)), TX(2828), listed({({ const Value t74921[] = {TX(2829), listed({TX(2830), get(c2_38737, NM(49), SITE(46334))}), made(SHAPE(708), {Value(1.0), TX(2831)})}; call(ch2_38573->v, undefined, t74921, uint32_t(3)); })})})}; invoke(t74918, NM(2), SITE(46335), t74919, uint32_t(1)); }); });
}
return ({ Obj* t74922 = object(2); copyInto(t74922, base10_38738); t74922->put(NM(37), (truthy(lengthOf(g_38740, SITE(46336))) ? TX(2832) : TX(2833))); Value{t74922}; });
}
Value w4835(const Call& c) { (void)c; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_38553 = c.fn->held_()[1]; Box* ours3_38577 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_38589 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_38590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_38573 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_38574 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_38586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_38585 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_38555 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_38568 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_38575 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38587 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp52_38588 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_38591 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_38557 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_38572 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4835(c[0], c[1], own8_38567, K_38553, ours3_38577, cap4_38584, sec7_38589, par_38590, ch2_38573, go4_38574, money2_38586, stamp3_38566, low9_38585, HANDS2_38555, ready7_38568, cond2_38575, round53_38587, clamp52_38588, needs2_38591, GEAR2_38557, die2_38572)); }
// function 151361
Value w4838(const Call& c) { (void)c;     Value f3_38748 = c[0]; 
return get(f3_38748, NM(477), SITE(46340));
}
// rumour 151040
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38592 = c.fn->held_()[0]; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38563 = c.fn->held_()[2]; const Value evening2_38562 = c.fn->held_()[3]; Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_38578 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_38848 = c[0]; Value id_38849 = c[1]; 
(void)({ const Value t75151[] = {s2_38848}; call(free4_38592, undefined, t75151, uint32_t(1)); });
Value c2_38850 = ({ const Value t75152[] = {s2_38848, id_38849}; call(own8_38567->v, undefined, t75152, uint32_t(2)); }); Value k_38851 = ({ const Value t75157 = c2_38850; !truthy(t75157) ? t75157 : ({ const Value t75155 = ({ const Value t75153 = global(NM(50), SITE(46602)); ({ const Value t75154[] = {G.KITS_90}; invoke(t75153, NM(442), SITE(46603), t75154, uint32_t(1)); }); }); ({ const Value t75156[] = {Value(function(w4880, "", 1, {c2_38850, s2_38848}, 2))}; invoke(t75155, NM(355), SITE(46604), t75156, uint32_t(1)); }); }); });
(void)({ const Value t75158[] = {k_38851, TX(2904)}; call(need3_38563, undefined, t75158, uint32_t(2)); });
(void)({ const Value t75159[] = {s2_38848}; call(evening2_38562, undefined, t75159, uint32_t(1)); });
(void)f4855(s2_38848, k_38851, MISSING);
(void)({ const Value t75160[] = {s2_38848, glue({TX(2905), ({ const Value t75161[] = {get(c2_38850, NM(110), SITE(46605))}; call(the2_38578->v, undefined, t75161, uint32_t(1)); }), TX(2755), element(get(get(element(G.KITS_90, k_38851), NM(1890), SITE(46606)), NM(360), SITE(46607)), 1.0)})}; call(note2_38559->v, undefined, t75160, uint32_t(2)); });
return undefined;
}
// begin 151083
Value w4886(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38592 = c.fn->held_()[0]; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38563 = c.fn->held_()[2]; Box* ready7_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38561 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38560 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38553 = c.fn->held_()[6]; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38614 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_38613 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_38872 = c[0]; Value id_38873 = c[1]; Value eid_38874 = c[2]; 
(void)({ const Value t75229[] = {s2_38872}; call(free4_38592, undefined, t75229, uint32_t(1)); });
Value c2_38875 = ({ const Value t75230[] = {s2_38872, id_38873}; call(own8_38567->v, undefined, t75230, uint32_t(2)); }); Value e_38876 = ({ const Value t75231 = f4852(s2_38872); ({ const Value t75232[] = {Value(function(w4887, "", 1, {eid_38874}, 2))}; invoke(t75231, NM(355), SITE(46663), t75232, uint32_t(1)); }); });
(void)({ const Value t75233[] = {e_38876, TX(2917)}; call(need3_38563, undefined, t75233, uint32_t(2)); });
(void)f4878(s2_38872, c2_38875, get(e_38876, NM(135), SITE(46664)), need3_38563, stamp3_38566);
(void)({ const Value t75234[] = {({ const Value t75238 = ({ const Value t75237 = ({ const Value t75236 = ({ const Value t75235[] = {s2_38872, c2_38875}; call(ready7_38568->v, undefined, t75235, uint32_t(2)); }); truthy(t75236) ? t75236 : Value(less(get(c2_38875, NM(1834), SITE(46665)), Value(0.0), 2)); }); truthy(t75237) ? t75237 : Value(less(get(c2_38875, NM(1841), SITE(46666)), Value(0.0), 2)); }); truthy(t75238) ? t75238 : Value(less(get(c2_38875, NM(1913), SITE(46667)), Value(0.0), 2)); }), TX(2804)}; call(need3_38563, undefined, t75234, uint32_t(2)); });
(void)({ const Value t75239[] = {Value(!truthy(get(c2_38875, NM(1953), SITE(46668)))), TX(2817)}; call(need3_38563, undefined, t75239, uint32_t(2)); });
(void)({ const Value t75240[] = {Value(({ Value t75244 = ({ Value t75242; t75242 = ({ const Value t75243 = get(s2_38872, NM(1954), SITE(46669)); if (t75243.none()) goto L75241; get(t75243, NM(101), SITE(46670)); }); L75241: t75242; }); !equal(t75244, get(c2_38875, NM(49), SITE(46671))); })), TX(2834)}; call(need3_38563, undefined, t75240, uint32_t(2)); });
(void)({ const Value t75245[] = {Value(!truthy(get(c2_38875, NM(1955), SITE(46672)))), TX(2850)}; call(need3_38563, undefined, t75245, uint32_t(2)); });
(void)({ const Value t75246[] = {Value(less(get(s2_38872, NM(1952), SITE(46673)), Value(0.0), 1)), TX(2918)}; call(need3_38563, undefined, t75246, uint32_t(2)); });
Value again3_38877 = ({ Value t75248; t75248 = ({ const Value t75249 = get(e_38876, NM(1093), SITE(46674)); if (t75249.none()) goto L75247; get(t75249, NM(270), SITE(46675)); }); L75247: t75248; });
if (truthy(again3_38877)) {
(void)({ const Value t75250[] = {s2_38872, Value(G.GASKETS_4566)}; call(cash3_38561->v, undefined, t75250, uint32_t(2)); });
}
(void)({ Value t75254 = get(s2_38872, NM(1081), SITE(46677)); ({ const Value t75253 = ({ const Value t75251 = f4852(s2_38872); ({ const Value t75252[] = {Value(function(w4888, "", 1, {e_38876}, 2))}; invoke(t75251, NM(52), SITE(46676), t75252, uint32_t(1)); }); }); set(t75254, NM(1964), t75253, SITE(46678)); t75253; }); });
(void)f4876(s2_38872, c2_38875, e_38876, bodily_38614, OWNED2_38613, FAULTS2_38556);
if (truthy(get(e_38876, NM(1093), SITE(46679)))) {
{
(void)({ Value t75258 = get(c2_38875, NM(449), SITE(46683)); ({ const Value t75257 = ({ const Value t75255 = get(get(e_38876, NM(1093), SITE(46680)), NM(858), SITE(46681)); ({ const Value t75256[] = {Value(function(w4889, "", 1, {}, 2))}; invoke(t75255, NM(52), SITE(46682), t75256, uint32_t(1)); }); }); set(t75258, NM(858), t75257, SITE(46684)); t75257; }); });
if (truthy(again3_38877)) {
{
(void)({ const Value t75259[] = {s2_38872, Value((-G.GASKETS_4566)), TX(2912)}; call(pay2_38560->v, undefined, t75259, uint32_t(3)); });
(void)({ Value t75266 = get(c2_38875, NM(449), SITE(46689)); ({ const Value t75265 = ({ const Value t75263 = ({ const Value t75261 = get(({ Value t75260 = G.KITS_90; element(t75260, get(e_38876, NM(135), SITE(46685))); }), NM(623), SITE(46686)); ({ const Value t75262[] = {Value(function(w4890, "", 1, {}, 2))}; invoke(t75261, NM(16), SITE(46687), t75262, uint32_t(1)); }); }); ({ const Value t75264[] = {Value(function(w4891, "", 1, {}, 2))}; invoke(t75263, NM(52), SITE(46688), t75264, uint32_t(1)); }); }); set(t75266, NM(858), t75265, SITE(46690)); t75265; }); });
}
}
}
}
(void)({ const Value t75267 = made(SHAPE(723), {TX(2735), (truthy(again3_38877) ? TX(2743) : TX(2736)), Value((truthy(again3_38877) ? 4.0 : 1.0)), Value(0.0)}); set(c2_38875, NM(1909), t75267, SITE(46691)); t75267; });
(void)({ const Value t75268 = get(K_38553, NM(1971), SITE(46692)); ({ const Value t75269[] = {s2_38872, id_38873}; invoke(t75268, NM(1972), SITE(46693), t75269, uint32_t(2)); }); });
return undefined;
}
// keeps 152546
Value w4964(const Call& c) { (void)c;   Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38972 = c.fn->held_()[1];  Value s2_39109 = c[0]; Value id_39110 = c[1]; 
return Value(((equal(id_39110, TX(2953)) && (f4948(s2_39109, D9_38972) > 2.0)) && ({ double t75799 = f4948(s2_39109, D9_38972); less(Value(t75799), add(({ const Value t75798 = ({ Value t75796; t75796 = ({ const Value t75797 = get(get(s2_39109, NM(1978), SITE(47208)), NM(445), SITE(47209)); if (t75797.none()) goto L75795; get(t75797, NM(1989), SITE(47210)); }); L75795: t75796; }); !t75798.none() ? t75798 : Value(11.0); }), Value(1.0)), 0); })));
}
// pace4 152905
double f4984(Value car3_39176, Value dist_39177, Value extra2_39178) { Globals& G = *now_; if (missing(dist_39177)) dist_39177 = Value(2.0); if (missing(extra2_39178)) extra2_39178 = Value(object()); 
Value t_39179 = ({ Value t76036 = G.T3_4615; element(t76036, get(car3_39176, NM(110), SITE(47408))); });
if (!truthy(t_39179)) {
return 0.0;
}
Value c2_39180 = ({ Value t76037 = G.CARS4_4610; element(t76037, get(car3_39176, NM(110), SITE(47409))); }); Value own8_39181 = ({ Value t76042 = G.TYRES2_4629; element(t76042, ({ const Value t76041 = ({ Value t76039; t76039 = ({ const Value t76040 = c2_39180; if (t76040.none()) goto L76038; get(t76040, NM(94), SITE(47410)); }); L76038: t76039; }); truthy(t76041) ? t76041 : TX(3020); })); }); Value ty_39182 = ({ Value t76051 = G.TYRES2_4629; element(t76051, ({ const Value t76050 = ({ const Value t76049 = ({ Value t76044; t76044 = ({ const Value t76045 = get(car3_39176, NM(1693), SITE(47411)); if (t76045.none()) goto L76043; get(t76045, NM(56), SITE(47412)); }); L76043: t76044; }); truthy(t76049) ? t76049 : ({ Value t76047; t76047 = ({ const Value t76048 = c2_39180; if (t76048.none()) goto L76046; get(t76048, NM(94), SITE(47413)); }); L76046: t76047; }); }); truthy(t76050) ? t76050 : TX(3020); })); }); Value left_39183 = ({ const Value t76055 = ({ Value t76053; t76053 = ({ const Value t76054 = get(car3_39176, NM(1693), SITE(47414)); if (t76054.none()) goto L76052; get(t76054, NM(12), SITE(47415)); }); L76052: t76053; }); !t76055.none() ? t76055 : Value(100.0); });
double k_39184 = ({ Value t76056 = get(ty_39182, NM(2047), SITE(47416)); (num(t76056) / num(get(own8_39181, NM(2047), SITE(47417)))); });
(void)(k_39184 = ({ double t76059 = k_39184; (t76059 * ({ double t76058 = (1.0 + (0.02 * (1.0 - (num(({ const Value t76057 = get(car3_39176, NM(1834), SITE(47418)); !t76057.none() ? t76057 : Value(100.0); })) / 100.0)))); (t76058 + (less(left_39183, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t76060(({ const Value t76061 = get(car3_39176, NM(1906), SITE(47419)); truthy(t76061) ? t76061 : Value(array()); })); t76060.next();) { Value x_39187 = t76060.now();
(void)(k_39184 = ({ double t76065 = k_39184; (t76065 * ({ Value t76064 = get(({ Value t76062 = G.FAULTS_4632; element(t76062, get(x_39187, NM(181), SITE(47420))); }), NM(480), SITE(47421)); Jpow(num(t76064), num(({ const Value t76063 = get(x_39187, NM(236), SITE(47422)); !t76063.none() ? t76063 : Value(1.0); }))); })); }));
}
(void)(k_39184 = ({ double t76068 = k_39184; (t76068 * (1.0 - ({ double t76067 = G.TRIM2_4734; (t76067 * num(({ const Value t76066 = get(car3_39176, NM(1054), SITE(47423)); truthy(t76066) ? t76066 : Value(0.0); }))); }))); }));
Value nos_39185 = ({ const Value t76073 = ({ const Value t76072 = get(extra2_39178, NM(2046), SITE(47424)); !t76072.none() ? t76072 : ({ Value t76070; t76070 = ({ const Value t76071 = get(car3_39176, NM(179), SITE(47425)); if (t76071.none()) goto L76069; get(t76071, NM(2046), SITE(47426)); }); L76069: t76070; }); }); !t76073.none() ? t76073 : Value(0.0); }); Value boost_39186 = ({ const Value t76078 = ({ const Value t76077 = get(extra2_39178, NM(1908), SITE(47427)); !t76077.none() ? t76077 : ({ Value t76075; t76075 = ({ const Value t76076 = get(car3_39176, NM(179), SITE(47428)); if (t76076.none()) goto L76074; get(t76076, NM(1908), SITE(47429)); }); L76074: t76075; }); }); !t76078.none() ? t76078 : Value(1.0); });
(void)(k_39184 = ({ double t76079 = k_39184; (t76079 * Jpow((1.0 + (0.62 * num(nos_39185))), ((-1.0) / 3.0))); }));
if (!equal(get(t_39179, NM(2016), SITE(47430)), TX(3021))) {
(void)(k_39184 = (k_39184 * Jpow(num(boost_39186), (-0.13))));
}
if (truthy(({ const Value t76081 = ({ const Value t76080 = get(car3_39176, NM(1916), SITE(47431)); !truthy(t76080) ? t76080 : Value(!equal(get(car3_39176, NM(1916), SITE(47432)), Value(1.0))); }); !truthy(t76081) ? t76081 : c2_39180; }))) {
(void)(k_39184 = ({ double t76084 = k_39184; (t76084 * (1.0 + ({ Value t76083 = (({ Value t76082 = get(car3_39176, NM(1916), SITE(47435)); equal(t76082, get(c2_39180, NM(1916), SITE(47436))); }) ? Value((-num(get(c2_39180, NM(624), SITE(47433))))) : add(get(c2_39180, NM(624), SITE(47434)), Value(0.06))); (num(t76083) / num(element(get(t_39179, NM(1855), SITE(47437)), 2.0))); }))); }));
}
(void)(k_39184 = ({ double t76090 = k_39184; (t76090 * ({ Value t76089 = ({ const Value t76085[] = {car3_39176}; call(G.mixPace_4694, undefined, t76085, uint32_t(1)); }); (num(t76089) * (truthy(({ Value t76087; t76087 = ({ const Value t76088 = get(car3_39176, NM(531), SITE(47438)); if (t76088.none()) goto L76086; get(t76088, NM(299), SITE(47439)); }); L76086: t76087; })) ? 0.994 : 1.0)); })); }));
return ({ Value t76091 = element(get(t_39179, NM(1855), SITE(47440)), dist_39177); (num(t76091) * k_39184); });
}
// entrants 153013
Value f4992(Value s2_39233, Value cls_39234) { Globals& G = *now_; 
Value n3_39235 = ({ const Value t76160 = ({ const Value t76158 = global(NM(50), SITE(47504)); ({ const Value t76159[] = {G.RIVALS_4663}; invoke(t76158, NM(442), SITE(47505), t76159, uint32_t(1)); }); }); ({ const Value t76161[] = {Value(function(w4993, "", 1, {cls_39234, s2_39233}, 2))}; invoke(t76160, NM(52), SITE(47506), t76161, uint32_t(1)); }); });
return ({ const Value t76166 = ({ Arr* t76162 = array(2); spread(t76162, n3_39235); spread(t76162, ({ const Value t76164 = ({ const Value t76163[] = {s2_39233, element(get(s2_39233, NM(1939), SITE(47507)), cls_39234)}; call(G.shuffle_4607, undefined, t76163, uint32_t(2)); }); ({ const Value t76165[] = {Value(function(w4994, "", 1, {}, 2))}; invoke(t76164, NM(16), SITE(47508), t76165, uint32_t(1)); }); })); Value{t76162}; }); ({ const Value t76167[] = {Value(0.0), Value(16.0)}; invoke(t76166, NM(211), SITE(47509), t76167, uint32_t(2)); }); });
}
// ptip 153172
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39280 = c.fn->held_()[0];   
return glue({TX(3073), get(r_39280, NM(115), SITE(47635)), TX(3074), ({ const Value t76353[] = {get(r_39280, NM(110), SITE(47636))}; call(G.ride4_4625, undefined, t76353, uint32_t(1)); }), TX(3075)});
}
// function 154571
Value w5086(const Call& c) { (void)c;     Value l_39548 = c[0]; 
return get(l_39548, NM(2047), SITE(48447));
}
// function 155540
Value w5207(const Call& c) { Globals& G = *now_; (void)c;     Value k_39935 = c[0]; 
return get(element(G.GEAR_4715, k_39935), NM(477), SITE(50289));
}
// function 158934
Value w5469(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40913 = c[0]; 
return ({ const Value t81441[] = {p3_40913, made(SHAPE(570), {TX(4066)})}; call(G.mug_1529, undefined, t81441, uint32_t(2)); });
}
// function 159942
Value w5544(const Call& c) { (void)c;   const Value t_41093 = c.fn->held_()[0];  Value p2_41102 = c[0]; 
(void)({ const Value t82107 = p2_41102; ({ const Value t82108[] = {Value(0.0), Value(0.0), Value(function(w5545, "", 1, {t_41093}, 2)), Value((0.06 * std::sin((num(t_41093) * 1.4))))}; invoke(t82107, NM(431), SITE(52079), t82108, uint32_t(4)); }); });
return undefined;
}
// view 160923
Value w5617(const Call& c) { (void)c;   const double mid5_41323 = num(c.fn->held_()[0]); const Value f3_41322 = c.fn->held_()[1];  Value t_41324 = c[0]; 
return ((less(t_41324, Value(4.3), 0) || less(t_41324, Value(8.2), 1)) ? listed({Value(mid5_41323), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_41322, NM(7), SITE(52373))) - 0.2)), Value(0.62), Value(3.0)}));
}
// stops 160944
Value f5623(Value c2_41343, Value d_41344) { 
const Value t82724 = c2_41343; needObject(t82724); Value P14_41345 = get(t82724, NM(630), SITE(52400)); Value G16_41346 = get(t82724, NM(425), SITE(52401)); bool v_41347 = equal(get(d_41344, NM(135), SITE(52402)), TX(4373)); double dead2_41349 = 1.6; Value X_41350 = (v_41347 ? add(get(G16_41346, NM(532), SITE(52403)), Value(0.35)) : add(get(G16_41346, NM(128), SITE(52404)), Value(0.1))); double len2_41351 = 11.5;
return made(SHAPE(898), {Value(len2_41351), listed({Value(0.6)}), Value((v_41347 ? dead2_41349 : (len2_41351 - 0.2))), (v_41347 ? listed({Value(7.0)}) : Value(array())), Value(function(w5626, "view", 1, {Value(v_41347), G16_41346, P14_41345}, 2)), (v_41347 ? Value(array()) : listed({listed({Value(7.6), TX(4332), TX(4400)})})), ({ Arr* t82725 = array(3); t82725->push(listed({Value(dead2_41349), TX(1406), Value(5.0), Value(0.3)})); spread(t82725, (v_41347 ? Value(array()) : listed({listed({Value((dead2_41349 - 0.05)), TX(4397), Value(6.0), Value(0.4), Value((dead2_41349 + 0.9))}), listed({Value((dead2_41349 + 0.9)), TX(4398), Value(3.0), Value(0.5)}), listed({Value((dead2_41349 + 0.91)), TX(3930), Value(2.0), Value(0.5)})}))); t82725->push(listed({Value(4.5), TX(1127)})); Value{t82725}; }), Value(function(w5627, "at", 1, {G16_41346, Value(v_41347), X_41350, P14_41345, Value(dead2_41349), d_41344}, 0))});
}
Value w5623(const Call& c) { (void)c;  return Value(f5623(c[0], c[1])); }
// function 161503
Value w5763(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41840 = c.fn->held_()[0]; const Value hx7_41826 = c.fn->held_()[1]; const Value hy2_41827 = c.fn->held_()[2]; const Value G16_41822 = c.fn->held_()[3]; const bool off3_41841 = truthy(c.fn->held_()[4]); const Value ox_41844 = c.fn->held_()[5]; const Value oy_41846 = c.fn->held_()[6]; const Value r_41828 = c.fn->held_()[7]; const Value n3_41823 = c.fn->held_()[8]; const Value c2_41821 = c.fn->held_()[9]; const Value nx_41848 = c.fn->held_()[10]; const Value ny_41849 = c.fn->held_()[11]; const double wait_41831 = num(c.fn->held_()[12]);  Value p_41857 = c[0]; 
if (less(t_41840, Value(0.95), 0)) {
(void)({ const Value t83616[] = {p_41857, hx7_41826, hy2_41827, t_41840, Value(0.054), Value(equal(get(G16_41822, NM(56), SITE(53019)), TX(1226)))}; call(G.nuts_5147, undefined, t83616, uint32_t(6)); });
}
if (off3_41841) {
{
if (less(ox_41844, add(hx7_41826, Value(5.0)), 0)) {
{
if (less(oy_41846, add(r_41828, Value(0.02)), 0)) {
(void)({ const Value t83617 = p_41857; ({ const Value t83618[] = {ox_41844, Value(0.0), Value(function(w5764, "", 1, {}, 2))}; invoke(t83617, NM(431), SITE(53020), t83618, uint32_t(3)); }); });
}
(void)({ const Value t83619 = p_41857; ({ const Value t83620[] = {ox_41844, oy_41846, Value(function(w5765, "", 1, {G16_41822, n3_41823, ox_41844, hx7_41826, r_41828, c2_41821}, 2))}; invoke(t83619, NM(431), SITE(53021), t83620, uint32_t(3)); }); });
}
}
}
}
if (less(t_41840, Value(2.98), 0)) {
{
(void)({ const Value t83621 = p_41857; ({ const Value t83622[] = {nx_41848, Value(0.0), Value(function(w5766, "", 1, {t_41840}, 2))}; invoke(t83621, NM(431), SITE(53022), t83622, uint32_t(3)); }); });
(void)({ const Value t83623 = p_41857; ({ const Value t83624[] = {nx_41848, ny_41849, Value(function(w5767, "", 1, {G16_41822, n3_41823, nx_41848, Value(wait_41831), r_41828, c2_41821}, 2))}; invoke(t83623, NM(431), SITE(53023), t83624, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161574
Value w5786(const Call& c) { (void)c;   const Value c2_41899 = c.fn->held_()[0];  Value p2_41926 = c[0]; 
(void)({ const Value t83752 = p2_41926; ({ const Value t83753[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_41899, NM(907), SITE(53091)), TX(2879)) ? TX(1661) : TX(3831))}; invoke(t83752, NM(221), SITE(53092), t83753, uint32_t(2)); }); });
(void)({ const Value t83754 = p2_41926; ({ const Value t83755[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4502)}; invoke(t83754, NM(126), SITE(53093), t83755, uint32_t(5)); }); });
(void)({ const Value t83756 = p2_41926; ({ const Value t83757[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3849), Value(0.0)}; invoke(t83756, NM(126), SITE(53094), t83757, uint32_t(6)); }); });
(void)({ const Value t83758 = p2_41926; ({ const Value t83759[] = {TX(3830), Value(0.005), Value((-0.115)), Value(0.055), TX(3993)}; invoke(t83758, NM(122), SITE(53095), t83759, uint32_t(5)); }); });
return undefined;
}
// bottle 161695
Value f5820(Value c2_42039) { Globals& G = *now_; 
const Value t83936 = c2_42039; needObject(t83936); Value G16_42040 = get(t83936, NM(425), SITE(53185)); Value x02_42041 = add(element(get(G16_42040, NM(859), SITE(53186)), 0.0), Value(0.12)); double sx_42042 = ({ Value t83937 = add(element(get(G16_42040, NM(859), SITE(53187)), 0.0), Value(0.78)); Jmin(num(t83937), (num(element(get(G16_42040, NM(859), SITE(53188)), 1.0)) - 0.28)); }); Value y_42043 = add(get(G16_42040, NM(528), SITE(53189)), Value(0.1));
return made(SHAPE(844), {TX(4506), listed({Value(sx_42042), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_42039, NM(907), SITE(53190)), TX(4506)})}), ({ Arr* t83938 = array(4); t83938->push(listed({Value(0.06), TX(1127)})); t83938->push(listed({Value(1.36), TX(3930), Value((-7.0))})); spread(t83938, ({ const Value t83939[] = {({ const Value t83940[] = {Value(1.62), Value(3.2)}; call(G.backs2_4919, undefined, t83940, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83939, uint32_t(2)); })); t83938->push(listed({Value(3.83), TX(1066)})); Value{t83938}; }), Value(function(w5821, "at", 1, {x02_42041, Value(sx_42042), y_42043, c2_42039}, 0))});
}
// function 164446
Value w5927(const Call& c) { Globals& G = *now_; (void)c;   const Value d_42498 = c.fn->held_()[0];  Value l_42504 = c[0]; 
return ({ const Value t84801 = element(l_42504, 2.0); !truthy(t84801) ? t84801 : Value(!truthy(({ const Value t84800 = get(d_42498, NM(549), SITE(53817)); !truthy(t84800) ? t84800 : Value(({ Value t84799 = element(l_42504, 1.0); equal(t84799, ({ const Value t84798[] = {get(d_42498, NM(419), SITE(53818))}; call(G.HOST_5214, undefined, t84798, uint32_t(1)); })); })); }))); });
}
// cup2 164474
Value f5937(Value c2_42541, Value d_42542) { Globals& G = *now_; 
const Value t84836 = c2_42541; needObject(t84836); Value P14_42543 = get(t84836, NM(630), SITE(53849)); Value G16_42544 = get(t84836, NM(425), SITE(53850)); bool first3_42545 = equal(get(d_42542, NM(56), SITE(53851)), TX(4585)); Value a2_42546 = ({ const Value t84837[] = {P14_42543, Value(1.75)}; call(G.spot5_5259, undefined, t84837, uint32_t(2)); }); double h4_42547 = (first3_42545 ? 0.17 : 0.44); double t1_42548 = 1.1; double up6_42549 = 2.7; double off3_42550 = 5.2; double len2_42551 = 8.4; Value shots_42552 = listed({Value(3.5), Value(4.5)}); Value hx7_42553 = add(a2_42546, Value(0.38)); double down5_42554 = std::sqrt((((first3_42545 ? 1.62 : 1.66) + (0.86 * h4_42547)) / 4.9));
return made(SHAPE(916), {Value(len2_42551), Value(function(w5938, "view", 1, {G16_42544, a2_42546}, 2)), ({ Arr* t84838 = array(3); t84838->push(listed({Value(0.5), TX(4417), (first3_42545 ? TX(4588) : TX(4589))})); t84838->push(listed({Value(3.0), TX(4422), TX(4590)})); spread(t84838, (first3_42545 ? Value(array()) : listed({listed({Value(6.2), TX(2877), TX(4591)})}))); Value{t84838}; }), ({ Arr* t84839 = array(4); spread(t84839, (first3_42545 ? listed({listed({Value((t1_42548 + 1.1)), TX(965), Value(2.0)})}) : listed({listed({Value(2.8), TX(4586)}), listed({Value((off3_42550 + 0.5)), TX(732), Value(0.0), Value(0.4)})}))); t84839->push(listed({element(shots_42552, 0.0), TX(1212), Value(0.0), Value(0.7)})); t84839->push(listed({element(shots_42552, 1.0), TX(1212), Value(0.0), Value(0.7)})); t84839->push(listed({Value((off3_42550 + down5_42554)), TX(3930), Value((-5.0)), Value(0.6)})); Value{t84839}; }), Value(function(w5939, "at", 1, {a2_42546, Value(t1_42548), Value(off3_42550), Value(up6_42549), Value(first3_42545), hx7_42553, Value(h4_42547), shots_42552, d_42542, P14_42543}, 0))});
}
Value w5937(const Call& c) { (void)c;  return Value(f5937(c[0], c[1])); }
// planOf 166536
Value f5977(Value from3_42690, Value moves_42691) { Globals& G = *now_; 
Value P14_42692 = made(SHAPE(1028), {Value(array()), listed({listed({Value((-1.0)), from3_42690})}), listed({listed({Value((-1.0)), from3_42690})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_42690, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_42693 = Value(0.35); Value v_42694 = from3_42690;
for (Walk t85076(moves_42691); t85076.next();) { const Value t85077 = listOf(t85076.now()); Value what_42696 = element(t85077, 0.0); Value d_42697 = element(t85077, 1.0);
{
Value a2_42698 = ({ const Value t85078[] = {v_42694}; call(G.heapOf_5379, undefined, t85078, uint32_t(1)); }); Value b_42699 = ({ const Value t85079[] = {add(v_42694, d_42697)}; call(G.heapOf_5379, undefined, t85079, uint32_t(1)); }); Value H6_42700 = get(P14_42692, NM(549), SITE(54041)); bool big3_42701 = (std::fabs(num(d_42697)) >= G.PACK_5366); double cross5_42702 = ({ Value t85080 = get(b_42699, NM(2278), SITE(54042)); (num(t85080) - num(get(a2_42698, NM(2278), SITE(54043)))); }); double notes_42703 = Jmin(5.0, std::ceil((std::fabs(num(d_42697)) / 400.0))); Value some2_42704 = ((std::fabs(num(d_42697)) < 100.0) ? TX(4615) : Value(notes_42703)); Value half5_42705 = ((std::fabs(cross5_42702) > 4.0) ? TX(2020) : TX(72)); Value stack3_42706 = (equal(half5_42705, TX(2020)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_42702 > 0.0) ? b_42699 : a2_42698), NM(2278), SITE(54044))), 10.0)))))})); Value t0_42707 = T4_42693;
Box* t_42708 = box(T4_42693);
if ((less(v_42694, Value(0.0), 2) && less(add(v_42694, d_42697), Value(0.0), 1))) {
{
(void)({ const Value t85081 = get(P14_42692, NM(790), SITE(54045)); ({ const Value t85082[] = {listed({t_42708->v, Value(0.0)})}; invoke(t85081, NM(2), SITE(54046), t85082, uint32_t(1)); }); });
(void)({ const Value t85083 = get(P14_42692, NM(2111), SITE(54047)); ({ const Value t85084[] = {listed({add(t_42708->v, Value(0.3)), TX(4396), Value((-6.0)), Value(0.8)})}; invoke(t85083, NM(2), SITE(54048), t85084, uint32_t(1)); }); });
(void)(t_42708->v = add(t_42708->v, Value(0.25)));
}
}
Value go4_42709 = Value(function(w5978, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_42708), 0), H6_42700}, 2));
(void)({ const Value t85085 = H6_42700; ({ const Value t85086[] = {({ Arr* t85087 = array(3); t85087->push(t_42708->v); spread(t85087, G.OFF3_5372); t85087->push((less(d_42697, Value(0.0), 1) ? (((cross5_42702 > 0.0) && big3_42701) ? half5_42705 : some2_42704) : Value(0.0))); Value{t85087}; })}; invoke(t85085, NM(2), SITE(54049), t85086, uint32_t(1)); }); });
if ((less(d_42697, Value(0.0), 1) && big3_42701)) {
{
if ((cross5_42702 > 0.0)) {
{
(void)({ Arr* t85088 = array(3); spread(t85088, stack3_42706); t85088->push(Value(0.0)); t85088->push(Value(0.5)); const Value t85088r = call(go4_42709, undefined, t85088->a, uint32_t(t85088->n)); keep(t85088); t85088r; });
(void)f5979(Value(({ Value t85089 = get(b_42699, NM(2278), SITE(54050)); (num(t85089) * G.PACK_5366); })), TX(673), P14_42692, t_42708);
}
}
(void)({ const Value t85090[] = {Value(G.TIN5_5370), Value(0.25), Value(0.0), Value(0.3)}; call(go4_42709, undefined, t85090, uint32_t(4)); });
(void)f5979(add(v_42694, d_42697), TX(693), P14_42692, t_42708);
}
} else {
if (less(d_42697, Value(0.0), 1)) {
{
(void)({ const Value t85091[] = {Value(G.TIN5_5370), Value(0.27), some2_42704}; call(go4_42709, undefined, t85091, uint32_t(3)); });
(void)({ const Value t85092[] = {Value(G.TIN5_5370), Value(0.215), Value(0.0), Value(0.14)}; call(go4_42709, undefined, t85092, uint32_t(4)); });
(void)({ Value t85094 = ((cross5_42702 > 0.0) ? Value((({ Value t85093 = get(b_42699, NM(2278), SITE(54051)); (num(t85093) * G.PACK_5366); }) - 1.0)) : add(v_42694, d_42697)); f5979(t85094, (equal(some2_42704, TX(4615)) ? TX(951) : TX(693)), P14_42692, t_42708); });
if ((cross5_42702 > 0.0)) {
{
(void)({ const Value t85095[] = {Value(G.TIN5_5370), Value(0.2), TX(72), Value(0.16)}; call(go4_42709, undefined, t85095, uint32_t(4)); });
(void)f5979(({ double t85097 = ({ Value t85096 = get(a2_42698, NM(2278), SITE(54052)); (num(t85096) * G.PACK_5366); }); add(Value(t85097), get(b_42699, NM(1405), SITE(54053))); }), TX(693), P14_42692, t_42708);
(void)({ Arr* t85098 = array(3); spread(t85098, stack3_42706); t85098->push(Value(0.0)); t85098->push(Value(0.34)); const Value t85098r = call(go4_42709, undefined, t85098->a, uint32_t(t85098->n)); keep(t85098); t85098r; });
(void)f5979(add(v_42694, d_42697), TX(673), P14_42692, t_42708);
}
}
}
} else {
if (truthy(({ const bool t85099 = (cross5_42702 < 0.0); !t85099 ? Value(t85099) : get(a2_42698, NM(2278), SITE(54054)); }))) {
{
(void)({ Arr* t85100 = array(3); spread(t85100, stack3_42706); t85100->push((big3_42701 ? half5_42705 : TX(72))); t85100->push(Value(0.5)); const Value t85100r = call(go4_42709, undefined, t85100->a, uint32_t(t85100->n)); keep(t85100); t85100r; });
(void)f5979(({ Value t85102 = get(a2_42698, NM(1405), SITE(54055)); add(t85102, Value(({ Value t85101 = get(b_42699, NM(2278), SITE(54056)); (num(t85101) * G.PACK_5366); }))); }), TX(673), P14_42692, t_42708);
(void)({ const Value t85103[] = {Value(G.TIN5_5370), Value(0.24), (big3_42701 ? half5_42705 : Value(notes_42703)), Value(0.34)}; call(go4_42709, undefined, t85103, uint32_t(4)); });
(void)f5979(add(v_42694, d_42697), TX(693), P14_42692, t_42708);
}
} else {
{
(void)({ const Value t85104[] = {Value(G.TIN5_5370), Value(0.27), Value(0.0)}; call(go4_42709, undefined, t85104, uint32_t(3)); });
(void)({ const Value t85105[] = {Value(G.TIN5_5370), Value(0.205), (less(get(a2_42698, NM(167), SITE(54057)), Value(0.0), 1) ? some2_42704 : Value(0.0)), Value(0.14)}; call(go4_42709, undefined, t85105, uint32_t(4)); });
(void)({ Value t85106 = add(v_42694, d_42697); f5979(t85106, (equal(some2_42704, TX(4615)) ? TX(951) : TX(693)), P14_42692, t_42708); });
(void)({ const Value t85107[] = {Value(G.TIN5_5370), Value(0.27), (less(get(a2_42698, NM(167), SITE(54058)), Value(0.0), 1) ? some2_42704 : Value(0.0)), Value(0.12)}; call(go4_42709, undefined, t85107, uint32_t(4)); });
}
}
}
}
(void)({ const Value t85108 = get(P14_42692, NM(2099), SITE(54059)); ({ const Value t85109[] = {listed({element(({ const Value t85110 = get(P14_42692, NM(520), SITE(54060)); ({ const Value t85111[] = {Value((-1.0))}; invoke(t85110, NM(53), SITE(54061), t85111, uint32_t(1)); }); }), 0.0), add(v_42694, d_42697)})}; invoke(t85108, NM(2), SITE(54062), t85109, uint32_t(1)); }); });
(void)({ Arr* t85112 = array(3); spread(t85112, G.OFF3_5372); t85112->push(Value(0.0)); t85112->push(Value(0.4)); const Value t85112r = call(go4_42709, undefined, t85112->a, uint32_t(t85112->n)); keep(t85112); t85112r; });
(void)({ const Value t85113 = get(P14_42692, NM(907), SITE(54063)); ({ const Value t85114[] = {listed({t0_42707, what_42696})}; invoke(t85113, NM(2), SITE(54064), t85114, uint32_t(1)); }); });
(void)({ const Value t85115 = get(P14_42692, NM(1988), SITE(54065)); ({ const Value t85116[] = {listed({add(t0_42707, Value(0.1)), what_42696, d_42697})}; invoke(t85115, NM(2), SITE(54066), t85116, uint32_t(1)); }); });
(void)({ const Value t85117 = get(P14_42692, NM(2111), SITE(54067)); ({ const Value t85118[] = {listed({add(t0_42707, Value(0.2)), TX(4401), Value((-9.0)), Value(0.4)})}; invoke(t85117, NM(2), SITE(54068), t85118, uint32_t(1)); }); });
(void)(v_42694 = add(v_42694, d_42697));
if ((less(v_42694, Value(0.0), 2) && ((num(v_42694) - num(d_42697)) > 0.0))) {
{
(void)({ const Value t85119 = get(P14_42692, NM(790), SITE(54069)); ({ const Value t85120[] = {listed({t_42708->v, Value(1.0)})}; invoke(t85119, NM(2), SITE(54070), t85120, uint32_t(1)); }); });
(void)({ const Value t85121 = get(P14_42692, NM(2111), SITE(54071)); ({ const Value t85122[] = {listed({add(t_42708->v, Value(0.36)), TX(4396), Value((-2.0)), Value(0.85)})}; invoke(t85121, NM(2), SITE(54072), t85122, uint32_t(1)); }); });
(void)({ const Value t85123 = add(t_42708->v, Value(0.45)); set(P14_42692, NM(2279), t85123, SITE(54073)); t85123; });
}
}
(void)(T4_42693 = add(t_42708->v, Value(0.04)));
}
}
double f3_42695 = Jmin(1.0, (6.4 / num(T4_42693)));
for (Walk t85124(listed({TX(4616), TX(4617), TX(4618), TX(2741), TX(4619), TX(4620), TX(4621)})); t85124.next();) { Value k_42717 = t85124.now();
for (Walk t85125(element(P14_42692, k_42717)); t85125.next();) { Value q2_42718 = t85125.now();
if (less(element(q2_42718, 0.0), Value(0.0), 1)) {
(void)({ const Value t85126 = q2_42718; const Value t85127 = Value(0.0); const Value t85128 = element(t85126, t85127); const double t85129 = (num(t85128) * f3_42695); put(t85126, t85127, Value(t85129)); t85129; });
}
}
}
if (truthy(get(P14_42692, NM(2279), SITE(54074)))) {
(void)({ const Value t85130 = P14_42692; const Value t85132 = get(t85130, NM(2279), SITE(54075)); const double t85133 = (num(t85132) * f3_42695); set(t85130, NM(2279), Value(t85133), SITE(54076)); t85133; });
}
(void)({ const double t85135 = ({ double t85134 = (num(T4_42693) * f3_42695); (t85134 + (truthy(get(P14_42692, NM(2279), SITE(54077))) ? 3.0 : 0.9)); }); set(P14_42692, NM(75), Value(t85135), SITE(54078)); t85135; });
return P14_42692;
}
// at14 173178
Value f6046(Value e_42995, Value el2_42988, Value key7_42989, Box* box10_42991, Value set7_42992) { Globals& G = *now_; 
Value r_42996 = ({ const Value t86038 = el2_42988; invoke(t86038, NM(11), SITE(54963), nullptr, uint32_t(0)); }); Value low9_42997 = ({ const Value t86039 = get(G.body2_5553, NM(18), SITE(54964)); ({ const Value t86040[] = {TX(1743)}; invoke(t86039, NM(2342), SITE(54965), t86040, uint32_t(1)); }); }); Value y12_42998 = (truthy(low9_42997) ? Value(({ Value t86041 = global(NM(10), SITE(54966)); (num(t86041) - G.LOW15_5630); })) : get(r_42996, NM(1864), SITE(54967))); Value h4_42999 = (truthy(low9_42997) ? Value(({ Value t86042 = call(G.far6_5632, undefined, nullptr, uint32_t(0)); (num(t86042) - G.LOW15_5630); })) : get(r_42996, NM(40), SITE(54968)));
if (equal(key7_42989, TX(4810))) {
(void)f6050(Value(({ Value t86044 = get(e_42995, NM(2350), SITE(54969)); less(t86044, Value(((truthy(box10_42991->v) ? ({ Value t86043 = get(r_42996, NM(13), SITE(54970)); Jmin(num(t86043), (num(y12_42998) - num(h4_42999))); }) : (num(y12_42998) - num(h4_42999))) - 14.0)), 0); })));
}
(void)f6045(Value(Jmax(0.06, Jmin(1.0, ({ double t86045 = (num(y12_42998) - num(get(e_42995, NM(2350), SITE(54971)))); (t86045 / (num(h4_42999) - G.TOP12_5629)); })))), key7_42989, el2_42988);
return undefined;
}
// of 66
Value w6120(const Call& c) { (void)c; Value self = c.self;    Value kind3_43181 = c[0]; Value v_43182 = c[1]; 
const Value t87390 = listOf(element(get(self, NM(551), SITE(56500)), kind3_43181)); Value k_43183 = element(t87390, 0.0); Value t87391 = element(t87390, 2.0); if (t87391.undef()) t87391 = Value(0.0); Value p_43184 = t87391;
return add(Value((num(v_43182) * num(k_43183))), p_43184);
}
// constructor 438
Value w6155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87747 = c[0]; if (t87747.undef()) t87747 = Value(0.7); Value hz_43277 = t87747; Value t87748 = c[1]; if (t87748.undef()) t87748 = Value(6.0); Value follow2_43278 = t87748; Value t87749 = c[2]; if (t87749.undef()) t87749 = Value(60.0); Value every_43279 = t87749; 
(void)({ const Value t87750 = hz_43277; set(self, NM(2463), t87750, SITE(56875)); t87750; });
(void)({ const Value t87751 = follow2_43278; set(self, NM(2464), t87751, SITE(56876)); t87751; });
(void)({ const Value t87752 = every_43279; set(self, NM(304), t87752, SITE(56877)); t87752; });
(void)({ const Value t87753 = Value(object()); set(self, NM(235), t87753, SITE(56878)); t87753; });
return self;
}
// setCar 686
Value w6194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43405 = c[0]; 
(void)({ const Value t88004 = get(self, NM(757), SITE(57123)); invoke(t88004, NM(178), SITE(57124), nullptr, uint32_t(0)); });
Value all6_43406 = ({ const Value t88005 = global(NM(50), SITE(57125)); ({ const Value t88006[] = {({ const Value t88010 = ({ const Value t88008 = ({ const Value t88007[] = {car3_43405}; call(G.channels_55, undefined, t88007, uint32_t(1)); }); ({ const Value t88009[] = {Value(function(w6195, "", 1, {}, 2))}; invoke(t88008, NM(472), SITE(57126), t88009, uint32_t(1)); }); }); ({ const Value t88011[] = {Value(function(w6196, "", 1, {}, 2))}; invoke(t88010, NM(16), SITE(57127), t88011, uint32_t(1)); }); })}; invoke(t88005, NM(1080), SITE(57128), t88006, uint32_t(1)); }); });
Value want_43407 = ({ const Value t88014 = get(self, NM(2309), SITE(57129)); truthy(t88014) ? t88014 : ({ const Value t88012 = G.SIDE_STD_77; ({ const Value t88013[] = {Value(function(w6197, "", 1, {car3_43405}, 2))}; invoke(t88012, NM(16), SITE(57130), t88013, uint32_t(1)); }); }); });
(void)(want_43407 = ({ const Value t88016 = ({ Arr* t88015 = array(1); spread(t88015, want_43407); Value{t88015}; }); ({ const Value t88017[] = {Value(function(w6198, "", 2, {}, 2))}; invoke(t88016, NM(67), SITE(57131), t88017, uint32_t(1)); }); }));
(void)({ const Value t88024 = ({ const Value t88022 = ({ const Value t88020 = ({ const Value t88018 = want_43407; ({ const Value t88019[] = {Value(function(w6199, "", 1, {car3_43405, all6_43406}, 2))}; invoke(t88018, NM(16), SITE(57132), t88019, uint32_t(1)); }); }); ({ const Value t88021[] = {global(NM(501), SITE(57133))}; invoke(t88020, NM(52), SITE(57134), t88021, uint32_t(1)); }); }); ({ const Value t88023[] = {Value(0.0), Value(8.0)}; invoke(t88022, NM(211), SITE(57135), t88023, uint32_t(2)); }); }); set(self, NM(128), t88024, SITE(57136)); t88024; });
(void)({ const Value t88028 = ({ const Value t88025[] = {({ const Value t88026 = get(self, NM(128), SITE(57137)); ({ const Value t88027[] = {Value(function(w6200, "", 1, {}, 2))}; invoke(t88026, NM(16), SITE(57138), t88027, uint32_t(1)); }); })}; construct(global(NM(454), SITE(57139)), t88025, uint32_t(1)); }); set(self, NM(442), t88028, SITE(57140)); t88028; });
(void)({ const bool t88029 = true; set(get(self, NM(77), SITE(57141)), NM(2358), Value(t88029), SITE(57142)); t88029; });
return undefined;
}
// live 1945
Value w6324(const Call& c) { (void)c; Value self = c.self;  const Value water5_43687 = c.fn->held_()[0]; const Value fuel2_43688 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3]; const Value SANS3_43696 = c.fn->held_()[4]; const Value SOFT8_43700 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value U2_43693 = c.fn->held_()[8];  Value p_44171 = c[0]; Value S37_44172 = c[1]; Value D9_44173 = c[2]; Value v_44174 = c[3]; 
Value t_44175 = get(v_44174, NM(122), SITE(58356)); Value N8_44176 = TX(5464); Value hub2_44177 = TX(5465);
(void)({ const Value t89836 = listed({({ const Value t89834[] = {t_44175}; call(water5_43687, undefined, t89834, uint32_t(1)); }), ({ const Value t89835[] = {t_44175, D9_44173}; call(fuel2_43688, undefined, t89835, uint32_t(2)); })}); ({ const Value t89837[] = {Value(function(w6325, "", 2, {p_44171, clk2_43682, clamp52_43684, N8_44176, hub2_44177, self}, 2))}; invoke(t89836, NM(21), SITE(58357), t89837, uint32_t(1)); }); });
(void)({ const Value t89843 = listed({listed({TX(5466), ({ const Value t89838 = get(v_44174, NM(101), SITE(58358)); !truthy(t89838) ? t89838 : Value(!truthy(get(t_44175, NM(2317), SITE(58359)))); })}), listed({TX(5466), ({ const Value t89841 = ({ const Value t89839 = get(v_44174, NM(101), SITE(58360)); !truthy(t89839) ? t89839 : get(t_44175, NM(2317), SITE(58361)); }); !truthy(t89841) ? t89841 : Value(less(({ const Value t89840 = get(t_44175, NM(2476), SITE(58362)); truthy(t89840) ? t89840 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t89842 = get(v_44174, NM(101), SITE(58363)); !truthy(t89842) ? t89842 : Value(!!truthy(get(t_44175, NM(2517), SITE(58364)))); })}), listed({TX(5466), Value(!!truthy(get(t_44175, NM(549), SITE(58365))))})}); ({ const Value t89844[] = {Value(function(w6326, "", 2, {p_44171}, 2))}; invoke(t89843, NM(21), SITE(58366), t89844, uint32_t(1)); }); });
(void)f6254(p_44171, get(v_44174, NM(897), SITE(58367)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t89845 = p_44171; ({ const Value t89846[] = {get(v_44174, NM(35), SITE(58368)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t89847 = v_44174; ({ const Value t89848[] = {TX(5455), TX(5467)}; invoke(t89847, NM(239), SITE(58369), t89848, uint32_t(2)); }); }), ({ Obj* t89849 = object(2); copyInto(t89849, SANS3_43696); t89849->put(NM(2458), Value(14.0)); Value{t89849}; })}; invoke(t89845, NM(2503), SITE(58370), t89846, uint32_t(6)); }); });
for (Walk t89850(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t89852 = p_44171; ({ const Value t89853[] = {S37_44172, get(v_44174, NM(0), SITE(58371))}; invoke(t89852, NM(1383), SITE(58372), t89853, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t89854[] = {Value(((-126.0) + (252.0 * num(f6259(v_44174, f6255(D9_44173, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89854, uint32_t(1)); })})})); t89850.next();) { const Value t89851 = listOf(t89850.now()); Value X_44185 = element(t89851, 0.0); Value y_44186 = element(t89851, 1.0); Value L3_44187 = element(t89851, 2.0); Value w_44188 = element(t89851, 3.0);
{
(void)({ const Value t89855 = p_44171; ({ const Value t89856[] = {X_44185, y_44186, w_44188, TX(5171), L3_44187, Value(4.0), N8_44176, Value(6.0)}; invoke(t89855, NM(549), SITE(58373), t89856, uint32_t(8)); }); });
(void)({ const Value t89857 = p_44171; ({ const Value t89858[] = {X_44185, y_44186, Value(11.0), hub2_44177}; invoke(t89857, NM(231), SITE(58374), t89858, uint32_t(4)); }); });
(void)({ const Value t89859 = p_44171; ({ const Value t89860[] = {X_44185, y_44186, Value(11.0), Value(0.9), TX(4522)}; invoke(t89859, NM(47), SITE(58375), t89860, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2316
Value w6357(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44402 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1]; const Value clamp52_43684 = c.fn->held_()[2]; const Value N8_44407 = c.fn->held_()[3]; const Value hub2_44408 = c.fn->held_()[4];  Value f3_44409 = c[0]; Value i_44410 = c[1]; 
const Value t90429 = listOf(element(get(self, NM(1152), SITE(58707)), i_44410)); Value x_44411 = element(t90429, 0.0); Value y_44412 = element(t90429, 1.0); double r_44413 = (less(i_44410, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t90430 = p_44402; ({ const Value t90431[] = {x_44411, add(y_44412, Value(6.0)), ({ const Value t90432[] = {Value(((-60.0) + (120.0 * num(({ const Value t90433[] = {f3_44409, Value((-0.02)), Value(1.02)}; call(clamp52_43684, undefined, t90433, uint32_t(3)); })))))}; call(clk2_43682, undefined, t90432, uint32_t(1)); }), TX(5200), Value(r_44413), Value(2.0), N8_44407, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t90430, NM(549), SITE(58708), t90431, uint32_t(9)); }); });
(void)({ const Value t90434 = p_44402; ({ const Value t90435[] = {x_44411, add(y_44412, Value(6.0)), Value(3.0), hub2_44408}; invoke(t90434, NM(231), SITE(58709), t90435, uint32_t(4)); }); });
return undefined;
}
// small 4367
Value w6503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45413 = c[0]; Value py2_45414 = c[1]; Value r_45415 = c[2]; Value a0_45416 = c[3]; Value a1_45417 = c[4]; Value t92500 = c[5]; if (t92500.undef()) t92500 = Value(object()); Value o_45418 = t92500; 
Value n3_45419 = ({ const Value t92501 = get(o_45418, NM(115), SITE(59975)); truthy(t92501) ? t92501 : Value(4.0); });
(void)({ const Value t92502 = self; ({ const Value t92503[] = {px3_45413, py2_45414, r_45415, ({ const Value t92504 = get(o_45418, NM(206), SITE(59976)); truthy(t92504) ? t92504 : TX(5152); })}; invoke(t92502, NM(231), SITE(59977), t92503, uint32_t(4)); }); });
(void)({ const Value t92505 = self; ({ Arr* t92506 = array(4); t92506->push(px3_45413); t92506->push(py2_45414); t92506->push(Value((num(r_45415) - num(({ const Value t92507 = get(o_45418, NM(2507), SITE(59978)); truthy(t92507) ? t92507 : Value(1.6); }))))); spread(t92506, ({ const Value t92508 = get(o_45418, NM(641), SITE(59979)); truthy(t92508) ? t92508 : listed({TX(5173), TX(5161)}); })); const Value t92506r = invoke(t92505, NM(680), SITE(59980), t92506->a, uint32_t(t92506->n)); keep(t92506); t92506r; }); });
{ double i_45420 = 0.0;
for (; less(Value(i_45420), n3_45419, 2); (i_45420 = (i_45420 + 1.0))) {
{
Value a2_45421 = ({ const Value t92510[] = {({ const Value t92511[] = {a0_45416, a1_45417, Value((i_45420 / num(n3_45419)))}; call(G.mix_98, undefined, t92511, uint32_t(3)); })}; call(G.clk_97, undefined, t92510, uint32_t(1)); }); double c2_45422 = std::cos(num(a2_45421)); double s2_45423 = std::sin(num(a2_45421)); double R3_45424 = ({ double t92513 = (num(r_45415) - num(({ const Value t92512 = get(o_45418, NM(2507), SITE(59981)); truthy(t92512) ? t92512 : Value(1.6); }))); (t92513 - (num(r_45415) * 0.07)); });
(void)({ const Value t92514 = self; ({ const Value t92515[] = {(truthy(({ const Value t92519 = get(o_45418, NM(1273), SITE(59984)); !truthy(t92519) ? t92519 : Value(({ double t92518 = i_45420; (t92518 >= (num(n3_45419) - num(({ const Value t92517 = get(o_45418, NM(2531), SITE(59985)); !t92517.none() ? t92517 : Value(1.0); })))); })); })) ? get(o_45418, NM(1273), SITE(59982)) : ({ const Value t92516 = get(o_45418, NM(239), SITE(59983)); truthy(t92516) ? t92516 : TX(5773); })), Value((truthy(Jmod(i_45420, 2.0)) ? (num(r_45415) * 0.035) : (num(r_45415) * 0.06))), add(px3_45413, Value((c2_45422 * R3_45424))), add(py2_45414, Value((s2_45423 * R3_45424))), add(px3_45413, Value(((c2_45422 * R3_45424) * 0.8))), add(py2_45414, Value(((s2_45423 * R3_45424) * 0.8)))}; invoke(t92514, NM(48), SITE(59986), t92515, uint32_t(6)); }); });
}
} }
if (truthy(get(o_45418, NM(64), SITE(59987)))) {
(void)({ const Value t92520 = self; ({ const Value t92521[] = {get(o_45418, NM(64), SITE(59988)), px3_45413, add(py2_45414, Value((num(r_45415) * num(({ const Value t92522 = get(o_45418, NM(1051), SITE(59989)); truthy(t92522) ? t92522 : Value(0.52); }))))), ({ const Value t92523 = get(o_45418, NM(2508), SITE(59990)); truthy(t92523) ? t92523 : Value((num(r_45415) * 0.34)); }), ({ const Value t92525 = ({ const Value t92524 = get(o_45418, NM(1514), SITE(59991)); truthy(t92524) ? t92524 : get(o_45418, NM(239), SITE(59992)); }); truthy(t92525) ? t92525 : TX(5157); }), made(SHAPE(108), {Value(6.6)})}; invoke(t92520, NM(593), SITE(59993), t92521, uint32_t(6)); }); });
}
return undefined;
}
// live 5006
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value p_45736 = c[0]; Value S37_45737 = c[1]; Value D9_45738 = c[2]; Value v_45739 = c[3]; 
Value t_45740 = get(v_45739, NM(122), SITE(60585));
(void)({ const Value t93484 = p_45736; ({ const Value t93485[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93486[] = {t_45740, D9_45738}; call(G.press_118, undefined, t93486, uint32_t(2)); }), TX(5616)}; invoke(t93484, NM(2509), SITE(60586), t93485, uint32_t(7)); }); });
(void)({ const Value t93487 = p_45736; ({ const Value t93488[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93489[] = {t_45740}; call(G.oilP_114, undefined, t93489, uint32_t(1)); }), TX(5616)}; invoke(t93487, NM(2509), SITE(60587), t93488, uint32_t(7)); }); });
(void)({ const Value t93490 = p_45736; ({ const Value t93491[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93492[] = {t_45740}; call(G.water_116, undefined, t93492, uint32_t(1)); }), TX(5616)}; invoke(t93490, NM(2509), SITE(60588), t93491, uint32_t(7)); }); });
(void)({ const Value t93493 = p_45736; ({ const Value t93494[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93495[] = {t_45740, D9_45738}; call(G.fuel_117, undefined, t93495, uint32_t(2)); }), TX(5616)}; invoke(t93493, NM(2509), SITE(60589), t93494, uint32_t(7)); }); });
(void)({ const Value t93496 = p_45736; ({ const Value t93497[] = {get(v_45739, NM(35), SITE(60590)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t93498 = v_45739; ({ const Value t93499[] = {TX(5954), TX(5960)}; invoke(t93498, NM(239), SITE(60591), t93499, uint32_t(2)); }); }), ({ Obj* t93500 = object(2); copyInto(t93500, G.SANS_126); t93500->put(NM(2458), Value(19.0)); Value{t93500}; })}; invoke(t93496, NM(2503), SITE(60592), t93497, uint32_t(6)); }); });
(void)({ const Value t93501 = p_45736; ({ const Value t93502[] = {get(v_45739, NM(897), SITE(60593)), Value(61.0), Value(57.0), Value(13.0), TX(5954), ({ Obj* t93503 = object(2); copyInto(t93503, G.SANS_126); t93503->put(NM(2458), Value(32.0)); Value{t93503}; })}; invoke(t93501, NM(2503), SITE(60594), t93502, uint32_t(6)); }); });
(void)({ const Value t93504 = p_45736; ({ const Value t93505[] = {get(v_45739, NM(2512), SITE(60595)), Value(61.0), Value(69.6), Value(6.4), TX(5957), made(SHAPE(1113), {Value(1.0), Value(32.0)})}; invoke(t93504, NM(37), SITE(60596), t93505, uint32_t(6)); }); });
(void)({ const Value t93506 = p_45736; ({ const Value t93507[] = {Value(50.0), Value(3.0), ({ const Value t93508 = p_45736; ({ const Value t93509[] = {S37_45737, get(v_45739, NM(0), SITE(60597))}; invoke(t93508, NM(1383), SITE(60598), t93509, uint32_t(2)); }); }), TX(5171), Value(79.0), Value(5.0), TX(5616), Value(0.0), made(SHAPE(1162), {TX(5954)})}; invoke(t93506, NM(549), SITE(60599), t93507, uint32_t(9)); }); });
Value x_45741 = get(p_45736, NM(7), SITE(60600));
(void)({ const Value t93510 = p_45736; ({ const Value t93511[] = {Value(50.0), Value(3.0), Value(17.0), TX(5961)}; invoke(t93510, NM(231), SITE(60601), t93511, uint32_t(4)); }); });
(void)({ const Value t93512 = p_45736; ({ const Value t93513[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5952)}; invoke(t93512, NM(47), SITE(60602), t93513, uint32_t(5)); }); });
(void)({ const Value t93514 = x_45741; invoke(t93514, NM(31), SITE(60603), nullptr, uint32_t(0)); });
(void)({ const Value t93515 = x_45741; ({ const Value t93516[] = {Value(50.0), Value(3.0)}; invoke(t93515, NM(180), SITE(60604), t93516, uint32_t(2)); }); });
(void)({ const Value t93517 = x_45741; ({ const Value t93518[] = {get(D9_45738, NM(363), SITE(60605))}; invoke(t93517, NM(553), SITE(60606), t93518, uint32_t(1)); }); });
(void)({ const Value t93519 = TX(5962); set(x_45741, NM(25), t93519, SITE(60607)); t93519; });
(void)({ const Value t93520 = x_45741; invoke(t93520, NM(159), SITE(60608), nullptr, uint32_t(0)); });
{ double i_45742 = 0.0;
for (; (i_45742 < 3.0); (i_45742 = (i_45742 + 1.0))) {
{
double a2_45743 = (({ double t93522 = i_45742; (t93522 * G.TAU2_95); }) / 3.0); double b_45744 = (a2_45743 + (G.TAU2_95 / 3.0)); double m3_45745 = (a2_45743 + (G.TAU2_95 / 6.0));
if (!truthy(i_45742)) {
(void)({ const Value t93523 = x_45741; ({ const Value t93524[] = {Value((std::cos(a2_45743) * 15.0)), Value((std::sin(a2_45743) * 15.0))}; invoke(t93523, NM(166), SITE(60609), t93524, uint32_t(2)); }); });
}
(void)({ const Value t93525 = x_45741; ({ const Value t93526[] = {Value((std::cos(m3_45745) * 13.0)), Value((std::sin(m3_45745) * 13.0)), Value((std::cos(b_45744) * 15.0)), Value((std::sin(b_45744) * 15.0))}; invoke(t93525, NM(212), SITE(60610), t93526, uint32_t(4)); }); });
}
} }
(void)({ const Value t93527 = x_45741; invoke(t93527, NM(161), SITE(60611), nullptr, uint32_t(0)); });
(void)({ const Value t93528 = x_45741; invoke(t93528, NM(38), SITE(60612), nullptr, uint32_t(0)); });
(void)({ const Value t93529 = p_45736; ({ const Value t93530[] = {Value(50.0), Value(3.0), Value(5.4), TX(5961)}; invoke(t93529, NM(231), SITE(60613), t93530, uint32_t(4)); }); });
(void)({ const Value t93531 = p_45736; ({ const Value t93532[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5804)}; invoke(t93531, NM(47), SITE(60614), t93532, uint32_t(5)); }); });
return undefined;
}
// function 5695
Value w6626(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46031 = c.fn->held_()[0]; const Value S37_46032 = c.fn->held_()[1];  Value i_46035 = c[0]; Value f3_46036 = c[1]; 
return ({ const Value t94522 = self; ({ const Value t94523[] = {p_46031, f3_46036, (({ double t94524 = (num(f3_46036) * num(get(S37_46032, NM(288), SITE(61237)))); less(Value(t94524), get(S37_46032, NM(1095), SITE(61238)), 3); }) ? TX(6141) : TX(6142))}; invoke(t94522, NM(1599), SITE(61239), t94523, uint32_t(3)); }); });
}
// back 5924
Value w6655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46142 = c[0]; Value S37_46143 = c[1]; Value D9_46144 = c[2]; 
(void)({ const Value t94833 = p_46142; ({ const Value t94834[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6189), TX(6190), Value(1.4)}; invoke(t94833, NM(278), SITE(61441), t94834, uint32_t(5)); }); });
(void)({ const Value t94835 = p_46142; ({ const Value t94836[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6191), TX(6192)}; invoke(t94835, NM(82), SITE(61442), t94836, uint32_t(7)); }); });
(void)({ const Value t94837 = p_46142; ({ const Value t94838[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t94839 = p_46142; ({ const Value t94840[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6193), TX(6194)}; invoke(t94839, NM(1060), SITE(61443), t94840, uint32_t(6)); }); }), TX(4048)}; invoke(t94837, NM(278), SITE(61444), t94838, uint32_t(4)); }); });
(void)({ const Value t94841 = get(p_46142, NM(7), SITE(61445)); invoke(t94841, NM(31), SITE(61446), nullptr, uint32_t(0)); });
(void)({ const Value t94842 = get(p_46142, NM(7), SITE(61447)); invoke(t94842, NM(290), SITE(61448), nullptr, uint32_t(0)); });
for (Walk t94843(listed({Value((-1.0)), Value(1.0)})); t94843.next();) { Value m3_46147 = t94843.now();
(void)({ const Value t94844 = p_46142; ({ const Value t94845[] = {TX(6195), Value(1.4), Value((num(m3_46147) * 12.0)), Value((-32.0)), Value((num(m3_46147) * 66.0)), Value(92.0)}; invoke(t94844, NM(48), SITE(61449), t94845, uint32_t(6)); }); });
}
(void)({ const Value t94846 = p_46142; ({ const Value t94847[] = {TX(6196), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t94846, NM(48), SITE(61450), t94847, uint32_t(6)); }); });
(void)({ const Value t94848 = get(p_46142, NM(7), SITE(61451)); invoke(t94848, NM(38), SITE(61452), nullptr, uint32_t(0)); });
(void)({ const Value t94849[] = {Value(26.0), Value(function(w6656, "", 2, {p_46142, S37_46143, self}, 2))}; call(G.rowOf_135, undefined, t94849, uint32_t(2)); });
(void)({ const Value t94850[] = {Value(14.0), Value(function(w6657, "", 2, {p_46142, self}, 2))}; call(G.rowOf_135, undefined, t94850, uint32_t(2)); });
double n3_46145 = ({ Value t94851 = get(S37_46143, NM(288), SITE(61453)); (num(t94851) / num(get(S37_46143, NM(2530), SITE(61454)))); }); double e_46146 = Jmax(num(({ const Value t94852 = p_46142; ({ const Value t94853[] = {S37_46143, Value((108.0 / n3_46145)), Value(9.0), Value(0.75)}; invoke(t94852, NM(304), SITE(61455), t94853, uint32_t(4)); }); })), 1.0);
{ double i_46152 = 0.0;
for (; (i_46152 <= n3_46145); (void)(i_46152 = (i_46152 + e_46146))) {
(void)({ const Value t94855 = p_46142; ({ const Value t94856[] = {Value(({ double t94858 = ({ double t94857 = i_46152; (t94857 * num(get(S37_46143, NM(2530), SITE(61456)))); }); (t94858 / num(get(S37_46143, NM(2506), SITE(61457)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_46152 / n3_46145)))) - 13.0)), Value((79.0 - (98.0 * (i_46152 / n3_46145)))), Value(9.0), (({ double t94860 = ({ double t94859 = i_46152; (t94859 * num(get(S37_46143, NM(2530), SITE(61458)))); }); less(Value(t94860), get(S37_46143, NM(1095), SITE(61459)), 3); }) ? TX(6197) : TX(6198)), ({ Obj* t94861 = object(2); copyInto(t94861, G.SQUARE_129); t94861->put(NM(272), Value(1.0)); Value{t94861}; })}; invoke(t94855, NM(2503), SITE(61460), t94856, uint32_t(6)); }); });
} }
(void)({ const Value t94862 = p_46142; ({ const Value t94863[] = {({ const Value t94864[] = {D9_46144}; call(G.two_120, undefined, t94864, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6199), made(SHAPE(1111), {Value(32.0)})}; invoke(t94862, NM(593), SITE(61461), t94863, uint32_t(6)); }); });
return undefined;
}
// draw 6502
Value w6722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46434 = c[0]; Value o_46435 = c[1]; Value dt_46436 = c[2]; 
if (truthy(({ const Value t95630 = get(self, NM(928), SITE(62030)); !truthy(t95630) ? t95630 : Value((({ Value t95628 = get(self, NM(329), SITE(62031)); !equal(t95628, get(self, NM(562), SITE(62032))); }) || ({ Value t95629 = get(self, NM(2540), SITE(62033)); !equal(t95629, get(self, NM(107), SITE(62034))); }))); }))) {
(void)({ const Value t95631 = self; ({ const Value t95632[] = {get(self, NM(928), SITE(62035)), get(self, NM(2539), SITE(62036))}; invoke(t95631, NM(2310), SITE(62037), t95632, uint32_t(2)); }); });
}
Value x_46437 = ({ const Value t95633 = get(self, NM(77), SITE(62038)); invoke(t95633, NM(1186), SITE(62039), nullptr, uint32_t(0)); });
{
bool on14_46472 = !!truthy(get(t_46434, NM(1392), SITE(62040)));
if ((on14_46472 && !truthy(get(self, NM(101), SITE(62041))))) {
(void)({ const double t95634 = 1.5; set(self, NM(605), Value(t95634), SITE(62042)); t95634; });
}
(void)({ const bool t95635 = on14_46472; set(self, NM(101), Value(t95635), SITE(62043)); t95635; });
if (less(get(self, NM(605), SITE(62044)), Value(0.0), 1)) {
(void)({ const Value t95636 = self; const Value t95638 = get(t95636, NM(605), SITE(62045)); const double t95639 = (num(t95638) - num(dt_46436)); set(t95636, NM(605), Value(t95639), SITE(62046)); t95639; });
}
}
if ((!truthy(x_46437) || !truthy(get(self, NM(928), SITE(62047))))) {
return undefined;
}
Value D9_46438 = get(self, NM(217), SITE(62048)); Value S37_46439 = get(self, NM(598), SITE(62049)); Value red_46440 = get(S37_46439, NM(1095), SITE(62050)); Value want_46441 = ({ const Value t95640 = get(o_46435, NM(22), SITE(62051)); truthy(t95640) ? t95640 : TX(1351); }); bool help_46442 = (!equal(get(o_46435, NM(271), SITE(62052)), Value(false)) && !equal(want_46441, TX(3228))); Value kind3_46443 = (!help_46442 ? TX(3228) : (equal(want_46441, TX(1351)) ? get(D9_46438, NM(94), SITE(62053)) : want_46441)); bool row7_46444 = (!equal(kind3_46443, TX(3228)) && !equal(kind3_46443, TX(1422))); Value best2_46445 = (less(get(t_46434, NM(2390), SITE(62055)), Value(0.0), 1) ? get(t_46434, NM(2390), SITE(62054)) : Value((num(red_46440) * 0.985)));
Value quiet4_46446 = get(self, NM(2098), SITE(62056));
if (((((!equal(get(self, NM(1378), SITE(62057)), Value(row7_46444)) || ({ Value t95641 = get(self, NM(1198), SITE(62058)); !equal(t95641, get(self, NM(30), SITE(62059))); })) || !equal(get(self, NM(2374), SITE(62060)), quiet4_46446)) || ({ Value t95642 = get(self, NM(187), SITE(62061)); !equal(t95642, (truthy(get(G.EYE_73, NM(1781), SITE(62063))) ? get(G.HUD_63, NM(187), SITE(62062)) : Value(0.0))); })) || ({ Value t95644 = get(self, NM(2337), SITE(62064)); !equal(t95644, ({ Value t95643 = get(G.U_21, NM(1017), SITE(62065)); add(t95643, get(G.U_21, NM(115), SITE(62066))); })); }))) {
{
(void)({ const Value t95646 = ({ Value t95645 = get(G.U_21, NM(1017), SITE(62067)); add(t95645, get(G.U_21, NM(115), SITE(62068))); }); set(self, NM(2337), t95646, SITE(62069)); t95646; });
(void)({ const bool t95647 = row7_46444; set(self, NM(1378), Value(t95647), SITE(62070)); t95647; });
(void)({ const Value t95648 = get(self, NM(30), SITE(62071)); set(self, NM(1198), t95648, SITE(62072)); t95648; });
(void)({ const Value t95649 = quiet4_46446; set(self, NM(2374), t95649, SITE(62073)); t95649; });
(void)({ const Value t95650 = (truthy(get(G.EYE_73, NM(1781), SITE(62075))) ? get(G.HUD_63, NM(187), SITE(62074)) : Value(0.0)); set(self, NM(187), t95650, SITE(62076)); t95650; });
(void)({ const bool t95651 = true; set(get(self, NM(77), SITE(62077)), NM(2358), Value(t95651), SITE(62078)); t95651; });
}
}
Value L3_46447 = ({ const Value t95652 = self; ({ const Value t95653[] = {Value(row7_46444)}; invoke(t95652, NM(927), SITE(62079), t95653, uint32_t(1)); }); }); bool on13_46448 = !!truthy(get(t_46434, NM(1392), SITE(62080)));
Value A3_46449 = get(o_46435, NM(257), SITE(62081)); double dusk4_46450 = (truthy(A3_46449) ? (1.0 - num(({ const Value t95654 = global(NM(14), SITE(62082)); ({ Arr* t95655 = array(1); spread(t95655, get(A3_46449, NM(490), SITE(62083))); const Value t95655r = invoke(t95654, NM(288), SITE(62084), t95655->a, uint32_t(t95655->n)); keep(t95655); t95655r; }); }))) : 0.0); bool night11_46451 = (dusk4_46450 > 0.02); double shine3_46452 = (night11_46451 ? ({ Value t95658 = ({ const Value t95656[] = {get(A3_46449, NM(101), SITE(62085))}; call(G.clamp2_96, undefined, t95656, uint32_t(1)); }); (num(t95658) * num(({ const Value t95657[] = {Value(((dusk4_46450 - 0.12) / 0.4))}; call(G.clamp2_96, undefined, t95657, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t95667 = get(get(self, NM(77), SITE(62086)), NM(2358), SITE(62087)); truthy(t95667) ? t95667 : Value(({ Value t95666 = get(self, NM(2542), SITE(62088)); !equal(t95666, ({ Value t95665 = add(({ Value t95660; t95660 = ({ const Value t95661 = A3_46449; if (t95661.none()) goto L95659; get(t95661, NM(115), SITE(62089)); }); L95659: t95660; }), TX(488)); add(t95665, ({ Value t95663; t95663 = ({ const Value t95664 = A3_46449; if (t95664.none()) goto L95662; get(t95664, NM(181), SITE(62090)); }); L95662: t95663; })); })); })); }))) {
{
(void)({ const bool t95668 = false; set(self, NM(2543), Value(t95668), SITE(62091)); t95668; });
(void)({ const Value t95676 = ({ Value t95675 = add(({ Value t95670; t95670 = ({ const Value t95671 = A3_46449; if (t95671.none()) goto L95669; get(t95671, NM(115), SITE(62092)); }); L95669: t95670; }), TX(488)); add(t95675, ({ Value t95673; t95673 = ({ const Value t95674 = A3_46449; if (t95674.none()) goto L95672; get(t95674, NM(181), SITE(62093)); }); L95672: t95673; })); }); set(self, NM(2542), t95676, SITE(62094)); t95676; });
}
}
(void)({ const Value t95677 = get(self, NM(77), SITE(62095)); ({ const Value t95678[] = {Value(function(w6723, "", 1, {L3_46447, quiet4_46446, D9_46438, S37_46439, self}, 2))}; invoke(t95677, NM(2466), SITE(62096), t95678, uint32_t(1)); }); });
double air_46453 = num((night11_46451 ? ({ const Value t95679 = global(NM(14), SITE(62097)); ({ Arr* t95680 = array(1); spread(t95680, get(A3_46449, NM(490), SITE(62098))); const Value t95680r = invoke(t95679, NM(288), SITE(62099), t95680->a, uint32_t(t95680->n)); keep(t95680); t95680r; }); }) : Value(1.0))); Value self2_46454 = (truthy(({ const bool t95683 = on13_46448; !t95683 ? Value(t95683) : ({ const Value t95682 = get(D9_46438, NM(1949), SITE(62101)); truthy(t95682) ? t95682 : get(D9_46438, NM(2532), SITE(62102)); }); })) ? (truthy(get(D9_46438, NM(1949), SITE(62100))) ? ({ const Value t95681[] = {Value(0.5), Value(0.9), Value(shine3_46452)}; call(G.mix_98, undefined, t95681, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_46455 = Jmax(air_46453, num(self2_46454)); Value last4_46456 = (night11_46451 ? ({ const Value t95684[] = {Value(unlit2_46455), Value(1.0), Value((truthy(get(D9_46438, NM(1949), SITE(62103))) ? 0.0 : shine3_46452))}; call(G.mix_98, undefined, t95684, uint32_t(3)); }) : Value(1.0)); double first3_46457 = ((night11_46451 && !truthy(get(D9_46438, NM(1949), SITE(62104)))) ? Jmin(1.0, (num(({ const Value t95685[] = {Value(unlit2_46455), Value(Jmax(air_46453, 0.02)), Value(shine3_46452)}; call(G.mix_98, undefined, t95685, uint32_t(3)); })) / num(last4_46456))) : 1.0);
Value dim12_46458 = Value(function(w6725, "dim12", 1, {A3_46449, x_46437, self}, 2));
if (night11_46451) {
{
(void)({ const Value t95686[] = {Value(first3_46457)}; call(dim12_46458, undefined, t95686, uint32_t(1)); });
if (((shine3_46452 > 0.01) && !truthy(get(D9_46438, NM(1949), SITE(62105))))) {
(void)({ const Value t95687 = self; ({ const Value t95688[] = {x_46437, D9_46438, S37_46439, L3_46447, get(A3_46449, NM(115), SITE(62106)), Value(shine3_46452), get(A3_46449, NM(181), SITE(62107))}; invoke(t95687, NM(239), SITE(62108), t95688, uint32_t(7)); }); });
}
}
}
double sw_46459 = (less(get(self, NM(605), SITE(62110)), Value(0.3), 1) ? std::sin(({ Value t95690 = ({ const Value t95689[] = {Value(((1.5 - num(get(self, NM(605), SITE(62109)))) / 1.2))}; call(G.clamp2_96, undefined, t95689, uint32_t(1)); }); (num(t95690) * G.PI_94); })) : 0.0); double aim2_46460 = ({ Value t95692 = ({ const Value t95691 = get(t_46434, NM(0), SITE(62111)); truthy(t95691) ? t95691 : Value(0.0); }); Jmax(num(t95692), (sw_46459 * num(get(S37_46439, NM(288), SITE(62112))))); }); bool test_46461 = (on13_46448 && less(get(self, NM(605), SITE(62113)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_46438, NM(2499), SITE(62114)))), TX(1754))) {
{
if (({ Value t95697 = ({ const Value t95693 = self; const Value t95695 = get(t95693, NM(1993), SITE(62115)); const Value t95696 = add(t95695, dt_46436); set(t95693, NM(1993), t95696, SITE(62116)); t95696; }); less(t95697, Value(((1.0 / num(get(D9_46438, NM(2499), SITE(62117)))) - 0.002)), 3); })) {
{
(void)({ const double t95698 = 0.0; set(self, NM(1993), Value(t95698), SITE(62118)); t95698; });
(void)({ const double t95699 = aim2_46460; set(self, NM(1441), Value(t95699), SITE(62119)); t95699; });
}
}
(void)({ const Value t95700 = get(self, NM(1441), SITE(62120)); set(self, NM(115), t95700, SITE(62121)); t95700; });
}
} else {
if (less(dt_46436, Value(0.12), 1)) {
{
(void)({ const double t95701 = aim2_46460; set(self, NM(115), Value(t95701), SITE(62122)); t95701; });
(void)({ const double t95702 = 0.0; set(self, NM(2538), Value(t95702), SITE(62123)); t95702; });
}
} else {
{
const Value t95705 = listOf(({ const Value t95704 = ({ Value t95703 = G.MOVE_137; element(t95703, get(D9_46438, NM(2499), SITE(62124))); }); truthy(t95704) ? t95704 : get(G.MOVE_137, NM(414), SITE(62125)); })); Value q2_46480 = element(t95705, 0.0); Value z_46481 = element(t95705, 1.0); Value wob_46482 = element(t95705, 2.0); double m3_46483 = std::ceil((num(dt_46436) / 0.006)); double e_46484 = (num(dt_46436) / m3_46483);
{ double i_46485 = 0.0;
for (; (i_46485 < m3_46483); (i_46485 = (i_46485 + 1.0))) {
{
(void)({ const Value t95707 = self; const Value t95709 = get(t95707, NM(2538), SITE(62126)); const Value t95710 = add(t95709, Value((({ double t95713 = ({ double t95711 = (num(q2_46480) * num(q2_46480)); (t95711 * (aim2_46460 - num(get(self, NM(115), SITE(62127))))); }); (t95713 - ({ double t95712 = ((2.0 * num(z_46481)) * num(q2_46480)); (t95712 * num(get(self, NM(2538), SITE(62128)))); })); }) * e_46484))); set(t95707, NM(2538), t95710, SITE(62129)); t95710; });
(void)({ const Value t95714 = self; const Value t95716 = get(t95714, NM(115), SITE(62130)); const Value t95717 = add(t95716, Value((num(get(self, NM(2538), SITE(62131))) * e_46484))); set(t95714, NM(115), t95717, SITE(62132)); t95717; });
}
} }
if (!(std::fabs(num(get(self, NM(115), SITE(62133)))) < 1000000.0)) {
{
(void)({ const double t95718 = aim2_46460; set(self, NM(115), Value(t95718), SITE(62134)); t95718; });
(void)({ const double t95719 = 0.0; set(self, NM(2538), Value(t95719), SITE(62135)); t95719; });
}
}
(void)({ const Value t95721 = add(({ const Value t95720 = get(self, NM(1134), SITE(62136)); truthy(t95720) ? t95720 : Value(0.0); }), dt_46436); set(self, NM(1134), t95721, SITE(62137)); t95721; });
(void)({ const double t95727 = (truthy(({ const Value t95726 = wob_46482; !truthy(t95726) ? t95726 : get(t_46434, NM(2317), SITE(62142)); })) ? ({ double t95725 = ({ double t95723 = ((num(wob_46482) * num(get(S37_46439, NM(288), SITE(62138)))) * 0.0028); (t95723 * ({ double t95722 = std::sin((num(get(self, NM(1134), SITE(62139))) * 41.0)); (t95722 + std::sin((num(get(self, NM(1134), SITE(62140))) * 67.0))); })); }); (t95725 * num(({ const Value t95724[] = {Value((1.4 - ((aim2_46460 / num(get(S37_46439, NM(1095), SITE(62141)))) * 1.6)))}; call(G.clamp2_96, undefined, t95724, uint32_t(1)); }))); }) : 0.0); set(self, NM(2544), Value(t95727), SITE(62143)); t95727; });
}
}
}
double rpm_46462 = Jmax(0.0, num(({ Value t95729 = get(self, NM(115), SITE(62144)); add(t95729, ({ const Value t95728 = get(self, NM(2544), SITE(62145)); truthy(t95728) ? t95728 : Value(0.0); })); })));
if (less(Value(rpm_46462), get(self, NM(420), SITE(62146)), 1)) {
{
(void)({ const double t95730 = rpm_46462; set(self, NM(420), Value(t95730), SITE(62147)); t95730; });
(void)({ const double t95731 = 1.4; set(self, NM(2537), Value(t95731), SITE(62148)); t95731; });
}
} else {
if ((({ const Value t95732 = self; const Value t95734 = get(t95732, NM(2537), SITE(62149)); const double t95735 = (num(t95734) - num(dt_46436)); set(t95732, NM(2537), Value(t95735), SITE(62150)); t95735; }) < 0.0)) {
(void)({ const Value t95736 = self; const Value t95738 = get(t95736, NM(420), SITE(62151)); const Value t95739 = add(t95738, Value(({ double t95740 = (rpm_46462 - num(get(self, NM(420), SITE(62152)))); (t95740 * Jmin(1.0, (num(dt_46436) * 3.0))); }))); set(t95736, NM(420), t95739, SITE(62153)); t95739; });
}
}
(void)({ const Value t95741 = self; const Value t95743 = get(t95741, NM(363), SITE(62154)); const Value t95744 = add(t95743, Value(((({ double t95746 = Jmin(((num(({ const Value t95745 = get(t_46434, NM(0), SITE(62155)); truthy(t95745) ? t95745 : Value(0.0); })) / 60.0) * num(dt_46436)), 0.4); (t95746 * G.TAU2_95); }) / 40.0) * 6.0))); set(t95741, NM(363), t95744, SITE(62156)); t95744; });
(void)({ const Value t95747 = self; const Value t95749 = get(t95747, NM(833), SITE(62157)); const Value t95750 = add(t95749, dt_46436); set(t95747, NM(833), t95750, SITE(62158)); t95750; });
bool flash4_46463 = (Jmod(double(i32((num(get(self, NM(833), SITE(62159))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_46464 = ({ const Value t95751 = get(get(self, NM(928), SITE(62160)), NM(925), SITE(62161)); !truthy(t95751) ? t95751 : Value(equal(get(t_46434, NM(35), SITE(62162)), Value((-1.0)))); }); Value dark5_46465 = ({ const bool t95753 = !on13_46448; !t95753 ? Value(t95753) : ({ const Value t95752 = get(D9_46438, NM(2532), SITE(62163)); truthy(t95752) ? t95752 : get(D9_46438, NM(1949), SITE(62164)); }); });
Value gear_46466 = (equal(get(t_46434, NM(35), SITE(62169)), Value((-1.0))) ? (truthy(get(get(self, NM(928), SITE(62165)), NM(925), SITE(62166))) ? TX(1440) : TX(16)) : (!truthy(get(t_46434, NM(35), SITE(62168))) ? TX(17) : Value(toStr(get(t_46434, NM(35), SITE(62167)))))); double speed_46467 = (truthy(prop2_46464) ? (Jround((num(({ const Value t95754 = get(self, NM(757), SITE(62170)); ({ const Value t95755[] = {TX(1752), ({ const Value t95756 = get(t_46434, NM(0), SITE(62171)); truthy(t95756) ? t95756 : Value(0.0); }), get(S37_46439, NM(288), SITE(62172)), Value(0.0)}; invoke(t95754, NM(53), SITE(62173), t95755, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t95757 = get(self, NM(757), SITE(62174)); ({ const Value t95758[] = {TX(1609), Value(({ Value t95760 = ({ const Value t95759 = get(t_46434, NM(1824), SITE(62175)); truthy(t95759) ? t95759 : Value(0.0); }); (num(t95760) * num(get(G.U_21, NM(135), SITE(62176)))); })), Value(300.0), Value(0.0)}; invoke(t95757, NM(53), SITE(62177), t95758, uint32_t(4)); }); })))));
Value Q2_46468 = ({ const Value t95762 = self; Value t95761 = get(t95762, NM(551), SITE(62178)); if (!truthy(t95761)) { t95761 = Value(object()); set(t95762, NM(551), t95761, SITE(62179)); } t95761; });
for (Walk t95763(listed({listed({TX(5065), Value(0.0), Value(9.0)}), listed({TX(5063), Value(20.0), Value(5.0)}), listed({TX(5067), Value(20.0), Value(5.0)}), listed({TX(5058), Value(0.0), Value(4.0)}), listed({TX(1211), Value(0.0), Value(22.0)}), listed({TX(4895), Value((-1.0)), Value(22.0)})})); t95763.next();) { const Value t95764 = listOf(t95763.now()); Value k0_46486 = element(t95764, 0.0); Value rest5_46487 = element(t95764, 1.0); Value q2_46488 = element(t95764, 2.0);
{
Value to_46489 = (on13_46448 ? ({ const Value t95765 = element(t_46434, k0_46486); !t95765.none() ? t95765 : rest5_46487; }) : rest5_46487);
(void)({ const Value t95769 = (({ Value t95768 = element(Q2_46468, k0_46486); equal(t95768, ({ 0.0; undefined; })); }) ? to_46489 : ({ Value t95767 = element(Q2_46468, k0_46486); add(t95767, Value(({ double t95766 = (num(to_46489) - num(element(Q2_46468, k0_46486))); (t95766 * Jmin(1.0, (num(dt_46436) * num(q2_46488)))); }))); })); put(Q2_46468, k0_46486, t95769); t95769; });
}
}
Value v_46469 = made(SHAPE(1189), {({ Obj* t95770 = object(3); copyInto(t95770, t_46434); copyInto(t95770, Q2_46468); t95770->put(NM(544), (on13_46448 ? ({ const Value t95771 = get(t_46434, NM(544), SITE(62180)); truthy(t95771) ? t95771 : Value(0.0); }) : Value(0.0))); Value{t95770}; }), dt_46436, Value(on13_46448), Value((test_46461 && !!truthy(get(D9_46438, NM(2532), SITE(62181))))), Value(rpm_46462), Value((rpm_46462 > (num(red_46440) * 1.005))), Value(std::fabs(num(({ const Value t95772 = get(t_46434, NM(1824), SITE(62182)); truthy(t95772) ? t95772 : Value(0.0); })))), (truthy(({ const Value t95774 = dark5_46465; truthy(t95774) ? t95774 : quiet4_46446; })) ? TX(2) : (truthy(({ const bool t95773 = test_46461; !t95773 ? Value(t95773) : get(D9_46438, NM(2532), SITE(62183)); })) ? TX(5137) : gear_46466)), (truthy(({ const Value t95776 = dark5_46465; truthy(t95776) ? t95776 : quiet4_46446; })) ? TX(2) : (truthy(({ const bool t95775 = test_46461; !t95775 ? Value(t95775) : get(D9_46438, NM(2532), SITE(62184)); })) ? TX(6305) : Value(speed_46467))), (truthy(quiet4_46446) ? TX(2) : (truthy(prop2_46464) ? TX(5077) : get(G.U_21, NM(115), SITE(62185)))), (truthy(dark5_46465) ? TX(2) : (truthy(({ const bool t95779 = test_46461; !t95779 ? Value(t95779) : get(D9_46438, NM(2532), SITE(62189)); })) ? TX(6306) : Value((Jround((num(({ const Value t95777 = get(self, NM(757), SITE(62186)); ({ const Value t95778[] = {TX(5096), Value(rpm_46462), get(S37_46439, NM(288), SITE(62187)), Value(0.0)}; invoke(t95777, NM(53), SITE(62188), t95778, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6727, "ink", 2, {t_46434}, 2)), Value(function(w6728, "lit", 1, {Value(on13_46448), Value(test_46461), Value(rpm_46462)}, 2)), Value(less(lengthOf(get(L3_46447, NM(2541), SITE(62190)), SITE(62191)), Value(1.0), 1)), Value((equal(kind3_46443, TX(1422)) && (test_46461 || (on13_46448 && ({ Value t95780 = get(t_46434, NM(0), SITE(62192)); less(t95780, Value((num(best2_46445) * 0.985)), 1); }))))), (equal(kind3_46443, TX(1422)) ? (test_46461 ? Value(1.0) : ({ const Value t95781[] = {Value((((num(get(t_46434, NM(0), SITE(62193))) / num(best2_46445)) - 0.8) / 0.185))}; call(G.clamp2_96, undefined, t95781, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t95782 = get(v_46469, NM(242), SITE(62194)); set(self, NM(242), t95782, SITE(62195)); t95782; });
Value lit6_46470 = ({ const Value t95783 = get(L3_46447, NM(2541), SITE(62196)); ({ const Value t95784[] = {Value(function(w6729, "", 0, {}, 2))}; invoke(t95783, NM(16), SITE(62197), t95784, uint32_t(1)); }); }); Value said_46471 = (((!truthy(quiet4_46446) && !equal(get(v_46469, NM(35), SITE(62200)), TX(2))) && ({ Value t95785 = Value(toStr(get(v_46469, NM(897), SITE(62201)))); !equal(t95785, Value(toStr(get(v_46469, NM(35), SITE(62202))))); })) ? made(SHAPE(1190), {Value(toStr(get(v_46469, NM(897), SITE(62198)))), Value(toStr(get(v_46469, NM(35), SITE(62199)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t95786 = self; ({ const Value t95787[] = {x_46437, L3_46447, Value(function(w6730, "", 2, {x_46437, quiet4_46446, D9_46438, S37_46439, t_46434, o_46435, Value(rpm_46462), Value(on13_46448), L3_46447, v_46469, Value(first3_46457), last4_46456, said_46471, lit6_46470, self}, 2))}; invoke(t95786, NM(962), SITE(62203), t95787, uint32_t(3)); }); });
if (truthy(said_46471)) {
(void)({ const Value t95788 = listed({Value(!truthy(get(said_46471, NM(2525), SITE(62204)))), Value(!truthy(get(said_46471, NM(2524), SITE(62205))))}); set(self, NM(2528), t95788, SITE(62206)); t95788; });
}
if (less(last4_46456, Value(0.995), 0)) {
{
(void)({ const Value t95789[] = {last4_46456}; call(dim12_46458, undefined, t95789, uint32_t(1)); });
if (truthy(({ const Value t95790 = lit6_46470; ({ const Value t95791[] = {Value(function(w6731, "", 1, {}, 2))}; invoke(t95790, NM(55), SITE(62207), t95791, uint32_t(1)); }); }))) {
(void)({ const Value t95792 = self; ({ const Value t95793[] = {x_46437, L3_46447, Value(function(w6732, "", 2, {last4_46456, x_46437, lit6_46470}, 2))}; invoke(t95792, NM(962), SITE(62208), t95793, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t95797 = ({ const Value t95796 = ({ const Value t95795 = ({ const Value t95794 = get(element(get(L3_46447, NM(2541), SITE(62209)), 0.0), NM(126), SITE(62210)); !truthy(t95794) ? t95794 : Value(!truthy(quiet4_46446)); }); !truthy(t95795) ? t95795 : Value(!equal(get(v_46469, NM(35), SITE(62211)), TX(2))); }); !truthy(t95796) ? t95796 : get(self, NM(2528), SITE(62212)); }); !truthy(t95797) ? t95797 : Value(!truthy(get(G.low_60, NM(2362), SITE(62213)))); }))) {
(void)({ const Value t95798 = self; ({ const Value t95799[] = {x_46437, L3_46447, v_46469}; invoke(t95798, NM(2545), SITE(62214), t95799, uint32_t(3)); }); });
}
if (truthy(({ const bool t95801 = row7_46444; t95801 ? Value(t95801) : ({ const bool t95800 = equal(kind3_46443, TX(1422)); !t95800 ? Value(t95800) : get(element(get(L3_46447, NM(2541), SITE(62215)), 0.0), NM(126), SITE(62216)); }); }))) {
(void)({ const Value t95802 = self; ({ const Value t95803[] = {x_46437, L3_46447, (row7_46444 ? kind3_46443 : TX(1334)), D9_46438, (test_46461 ? Value(1.0) : ({ const Value t95804[] = {Value((((num(get(t_46434, NM(0), SITE(62217))) / num(best2_46445)) - 0.74) / 0.245))}; call(G.clamp2_96, undefined, t95804, uint32_t(1)); })), Value((!test_46461 && ({ Value t95805 = get(t_46434, NM(0), SITE(62218)); less(t95805, Value((num(best2_46445) * 0.985)), 1); }))), Value(flash4_46463), Value(on13_46448)}; invoke(t95802, NM(72), SITE(62219), t95803, uint32_t(8)); }); });
}
(void)({ const Value t95808 = ({ const Value t95807 = ({ const Value t95806 = get(self, NM(759), SITE(62220)); truthy(t95806) ? t95806 : Value(less(get(G.EYE_73, NM(101), SITE(62221)), Value(0.5), 1)); }); truthy(t95807) ? t95807 : Value(less(get(G.HUD_63, NM(218), SITE(62222)), Value(0.0), 1)); }); set(self, NM(2468), t95808, SITE(62223)); t95808; });
if (truthy(get(self, NM(759), SITE(62224)))) {
(void)({ const Value t95809 = self; ({ const Value t95810[] = {x_46437, t_46434}; invoke(t95809, NM(464), SITE(62225), t95810, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(276), SITE(62226)))) {
{
if ((!truthy(get(self, NM(2468), SITE(62227))) || less(get(t_46434, NM(1834), SITE(62228)), Value(99.5), 0))) {
(void)({ const Value t95811 = self; ({ const Value t95812[] = {x_46437, Value(({ Value t95813 = get(L3_46447, NM(1056), SITE(62229)); (num(t95813) - num(get(L3_46447, NM(345), SITE(62230)))); })), get(L3_46447, NM(13), SITE(62231)), TX(5093), ({ const Value t95814 = get(t_46434, NM(1834), SITE(62232)); !t95814.none() ? t95814 : Value(100.0); }), Value(0.0)}; invoke(t95811, NM(2469), SITE(62233), t95812, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2468), SITE(62234))) || less(get(t_46434, NM(1841), SITE(62235)), Value(99.5), 0))) {
(void)({ const Value t95815 = self; ({ const Value t95816[] = {x_46437, ({ Value t95817 = get(L3_46447, NM(1056), SITE(62236)); add(t95817, get(L3_46447, NM(345), SITE(62237))); }), get(L3_46447, NM(13), SITE(62238)), TX(5094), ({ const Value t95818 = get(t_46434, NM(1841), SITE(62239)); !t95818.none() ? t95818 : Value(100.0); }), Value(1.0)}; invoke(t95815, NM(2469), SITE(62240), t95816, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t95819 = self; ({ const Value t95820[] = {x_46437, t_46434, L3_46447, Value(less(get(self, NM(605), SITE(62241)), Value(0.0), 1))}; invoke(t95819, NM(258), SITE(62242), t95820, uint32_t(4)); }); });
(void)({ const Value t95821 = self; ({ const Value t95822[] = {x_46437, t_46434, L3_46447}; invoke(t95821, NM(520), SITE(62243), t95822, uint32_t(3)); }); });
return undefined;
}
// v 6918
Value w6766(const Call& c) { Globals& G = *now_; (void)c;     Value t_46654 = c[0]; 
return Value((truthy(get(t_46654, NM(2317), SITE(62629))) ? 13.9 : (truthy(({ const Value t96191[] = {t_46654}; call(G.lit_194, undefined, t96191, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// bar 6934
Value w6772(const Call& c) { Globals& G = *now_; (void)c;     Value p_46670 = c[0]; Value x_46671 = c[1]; Value y_46672 = c[2]; Value w_46673 = c[3]; Value h4_46674 = c[4]; Value f3_46675 = c[5]; Value on13_46676 = c[6]; Value t96198 = c[7]; if (t96198.undef()) t96198 = TX(2622); Value off3_46677 = t96198; 
(void)({ const Value t96199 = p_46670; ({ const Value t96200[] = {x_46671, y_46672, w_46673, h4_46674, off3_46677}; invoke(t96199, NM(214), SITE(62633), t96200, uint32_t(5)); }); });
(void)({ const Value t96201 = p_46670; ({ const Value t96202[] = {x_46671, y_46672, Value((num(w_46673) * num(({ const Value t96203[] = {f3_46675}; call(G.clamp3_148, undefined, t96203, uint32_t(1)); })))), h4_46674, on13_46676}; invoke(t96201, NM(214), SITE(62634), t96202, uint32_t(5)); }); });
return undefined;
}
// function 6968
Value w6777(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46699 = c.fn->held_()[0]; const Value x_46701 = c.fn->held_()[1]; const Value y_46702 = c.fn->held_()[2]; const Value gap3_46706 = c.fn->held_()[3]; const Value dim12_46705 = c.fn->held_()[4]; const Value w_46703 = c.fn->held_()[5]; const Value col_46704 = c.fn->held_()[6];  const Value t96240 = listOf(c[0]); Value k_46707 = element(t96240, 0.0); Value f3_46708 = element(t96240, 1.0); Value hot3_46709 = element(t96240, 2.0); Value i_46710 = c[1]; 
(void)({ const Value t96241 = p_46699; ({ const Value t96242[] = {k_46707, add(x_46701, Value(0.9)), add(y_46702, Value((num(i_46710) * num(gap3_46706)))), Value(1.6), (truthy(hot3_46709) ? TX(6337) : dim12_46705)}; invoke(t96241, NM(1500), SITE(62670), t96242, uint32_t(5)); }); });
(void)({ const Value t96243[] = {p_46699, add(x_46701, Value(2.4)), Value((num(add(y_46702, Value((num(i_46710) * num(gap3_46706))))) - 0.3)), Value((num(w_46703) - 2.4)), Value(0.6), f3_46708, (truthy(hot3_46709) ? TX(6337) : col_46704)}; call(G.bar_174, undefined, t96243, uint32_t(7)); });
return undefined;
}
// function 7795
Value w6872(const Call& c) { (void)c;   const Value v_47157 = c.fn->held_()[0];  Value q2_47160 = c[0]; 
return Value(equal(element(q2_47160, 0.0), v_47157));
}
// marksOf 8493
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value land_47462 = c[0]; 
return ({ const Value t98118 = land_47462; Value t98117 = get(t98118, NM(2635), SITE(64426)); if (!truthy(t98117)) { t98117 = ({ Obj* t98119 = object(2); copyInto(t98119, ({ Value t98122 = G.MARKS_243; element(t98122, ({ const Value t98121 = ({ Value t98120 = G.MARK_244; element(t98120, get(land_47462, NM(49), SITE(64428))); }); truthy(t98121) ? t98121 : TX(1830); })); })); copyInto(t98119, get(land_47462, NM(1010), SITE(64429))); Value{t98119}; }); set(t98118, NM(2635), t98117, SITE(64427)); } t98117; });
}
// n 9547
Value w7038(const Call& c) { (void)c;     Value r_47950 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t99033[] = {Value(4.0)}; call(r_47950, undefined, t99033, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// words 9907
Value w7059(const Call& c) { (void)c;     Value t_48033 = c[0]; 
return ({ const Value t99132[] = {({ const Value t99134 = ({ const Value t99133 = t_48033; invoke(t99133, NM(1054), SITE(65252), nullptr, uint32_t(0)); }); ({ const Value t99135[] = {regex(TX(1388), "")}; invoke(t99134, NM(20), SITE(65253), t99135, uint32_t(1)); }); })}; construct(global(NM(454), SITE(65254)), t99132, uint32_t(1)); });
}
// still2 10208
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value v_48096 = c[0]; 
Value was_48097 = G.quiet2_385;
(void)(G.quiet2_385 = v_48096);
return was_48097;
}
// draw 12354
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48826 = c[0]; Value r_48827 = c[1]; Value s2_48828 = c[2]; 
(void)({ const Value t100828 = P14_48826; ({ const Value t100829[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_481}; invoke(t100828, NM(82), SITE(66425), t100829, uint32_t(5)); }); });
(void)({ const Value t100830 = P14_48826; ({ const Value t100831[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100830, NM(82), SITE(66426), t100831, uint32_t(5)); }); });
(void)({ const Value t100832 = P14_48826; ({ const Value t100833[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t100834 = P14_48826; ({ const Value t100835[] = {G.COPPER_484}; invoke(t100834, NM(249), SITE(66427), t100835, uint32_t(1)); }); })}; invoke(t100832, NM(245), SITE(66428), t100833, uint32_t(2)); }); });
(void)({ const Value t100836[] = {P14_48826, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_48828, Value(0.3)}; call(G.win_489, undefined, t100836, uint32_t(9)); });
(void)({ const Value t100837[] = {P14_48826, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_48828, Value(1.0)), Value(0.3)}; call(G.win_489, undefined, t100837, uint32_t(9)); });
(void)({ const Value t100838 = P14_48826; ({ const Value t100839[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_481}; invoke(t100838, NM(82), SITE(66429), t100839, uint32_t(5)); }); });
(void)({ const Value t100840[] = {P14_48826, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_48828, Value(2.0)), Value(0.3)}; call(G.win_489, undefined, t100840, uint32_t(9)); });
(void)({ const Value t100841 = P14_48826; ({ const Value t100842[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100841, NM(82), SITE(66430), t100842, uint32_t(5)); }); });
Value l_48829 = Value(array());
{ double e_48830 = 0.0;
for (; (e_48830 <= 12.0); (e_48830 = (e_48830 + 1.0))) {
{
double t_48831 = (M_PI * (1.0 - (e_48830 / 12.0)));
(void)({ const Value t100844 = l_48829; ({ const Value t100845[] = {listed({Value((23.0 + (11.0 * std::cos(t_48831)))), Value((29.6 + (13.0 * std::sin(t_48831))))})}; invoke(t100844, NM(2), SITE(66431), t100845, uint32_t(1)); }); });
}
} }
(void)({ const Value t100846 = P14_48826; ({ const Value t100847[] = {l_48829, ({ const Value t100848 = P14_48826; ({ const Value t100849[] = {G.COPPER_484}; invoke(t100848, NM(249), SITE(66432), t100849, uint32_t(1)); }); })}; invoke(t100846, NM(245), SITE(66433), t100847, uint32_t(2)); }); });
for (Walk t100850(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t100850.next();) { Value a2_48832 = t100850.now();
(void)({ const Value t100851 = P14_48826; ({ const Value t100852[] = {listed({listed({listed({Value((23.0 + (num(a2_48832) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_48832) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t100851, NM(246), SITE(66434), t100852, uint32_t(3)); }); });
}
(void)({ const Value t100853 = P14_48826; ({ const Value t100854[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_481}; invoke(t100853, NM(82), SITE(66435), t100854, uint32_t(5)); }); });
(void)({ const Value t100855[] = {P14_48826, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_48828, Value(0.4)}; call(G.win_489, undefined, t100855, uint32_t(9)); });
(void)({ const Value t100856[] = {P14_48826, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_484, Value(0.3)}; call(G.tri_488, undefined, t100856, uint32_t(7)); });
(void)({ const Value t100857[] = {P14_48826, Value(23.0), Value(51.0)}; call(G.cross_490, undefined, t100857, uint32_t(3)); });
(void)({ const Value t100858 = P14_48826; ({ const Value t100859[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_481}; invoke(t100858, NM(82), SITE(66436), t100859, uint32_t(5)); }); });
(void)({ const Value t100860 = P14_48826; ({ const Value t100861[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_481}; invoke(t100860, NM(245), SITE(66437), t100861, uint32_t(2)); }); });
for (Walk t100862(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t100862.next();) { Value a2_48833 = t100862.now();
(void)({ const Value t100863 = P14_48826; ({ const Value t100864[] = {a2_48833, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t100863, NM(82), SITE(66438), t100864, uint32_t(5)); }); });
}
(void)({ const Value t100865 = P14_48826; ({ const Value t100866[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100865, NM(82), SITE(66439), t100866, uint32_t(5)); }); });
(void)({ const Value t100867[] = {P14_48826, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_48828, Value(3.0)), Value(0.3)}; call(G.win_489, undefined, t100867, uint32_t(9)); });
return undefined;
}
// people 12794
Value w7254(const Call& c) { (void)c;     Value K_49011 = c[0]; Value i_49012 = c[1]; Value z_49013 = c[2]; Value l_49014 = c[3]; 
if (less(get(get(K_49011, NM(171), SITE(66713)), NM(352), SITE(66714)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t101297(l_49014); t101297.next();) { const Value t101298 = listOf(t101297.now()); Value a2_49015 = element(t101298, 0.0); Value o_49016 = element(t101298, 1.0); Value t101299 = element(t101298, 2.0); if (t101299.undef()) t101299 = Value(0.0); Value e_49017 = t101299;
(void)({ const Value t101300 = K_49011; ({ const Value t101301[] = {add(get(i_49012, NM(77), SITE(66715)), a2_49015), z_49013, ({ Obj* t101302 = object(3); copyInto(t101302, ({ const Value t101303 = K_49011; ({ const Value t101304[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t101305 = get(i_49012, NM(106), SITE(66716)); add(t101305, Value((num(a2_49015) * 7.0))); }))) | i32(0.0))), e_49017))) & i32(4095.0)))}; invoke(t101303, NM(353), SITE(66717), t101304, uint32_t(1)); }); })); t101302->put(NM(114), Value((truthy(double(i32(num(a2_49015)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t101302, o_49016); Value{t101302}; })}; invoke(t101300, NM(125), SITE(66718), t101301, uint32_t(3)); }); });
}
return undefined;
}
// function 13452
Value w7293(const Call& c) { (void)c;   const Value c2_49286 = c.fn->held_()[0]; const Value x_49280 = c.fn->held_()[1]; const Value m3_49282 = c.fn->held_()[2]; const Value y_49281 = c.fn->held_()[3];  const Value t102022 = listOf(c[0]); Value a2_49295 = element(t102022, 0.0); Value b_49296 = element(t102022, 1.0); Value i_49297 = c[1]; 
return ({ const Value t102023 = c2_49286; const Value t102024 = element(t102023, (truthy(i_49297) ? TX(102) : TX(103))); ({ const Value t102025[] = {f7290(a2_49295, x_49280, m3_49282), Value(f7291(b_49296, y_49281, m3_49282))}; call(t102024, t102023, t102025, uint32_t(2)); }); });
}
// q2 13547
Value f7304(Value l_49367, Value f3_49368, Value c2_49352, Value X_49356, Value m3_49355, Value y_49357) { 
(void)({ const Value t102233 = c2_49352; invoke(t102233, NM(159), SITE(67332), nullptr, uint32_t(0)); });
(void)({ const Value t102234 = l_49367; ({ const Value t102235[] = {Value(function(w7305, "", 2, {c2_49352, X_49356, m3_49355, y_49357}, 2))}; invoke(t102234, NM(21), SITE(67333), t102235, uint32_t(1)); }); });
(void)({ const Value t102236 = c2_49352; invoke(t102236, NM(164), SITE(67334), nullptr, uint32_t(0)); });
(void)({ const Value t102237 = f3_49368; set(c2_49352, NM(25), t102237, SITE(67335)); t102237; });
(void)({ const Value t102238 = c2_49352; invoke(t102238, NM(161), SITE(67336), nullptr, uint32_t(0)); });
(void)({ const Value t102239 = c2_49352; invoke(t102239, NM(163), SITE(67337), nullptr, uint32_t(0)); });
return undefined;
}
// mower 14277
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value K_49721 = c[0]; Value q2_49722 = c[1]; Value T4_49723 = c[2]; 
Value a2_49724 = ({ const Value t103189[] = {K_49721, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t103190 = T4_49723; ({ const Value t103191[] = {Value(1.0)}; invoke(t103190, NM(126), SITE(68027), t103191, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103189, uint32_t(5)); }); Value X_49725 = ({ Value t103192 = get(q2_49722, NM(77), SITE(68028)); add(t103192, get(a2_49724, NM(7), SITE(68029))); }); const Value t103195 = listOf(({ const Value t103193 = T4_49723; ({ const Value t103194[] = {add(X_49725, Value((num(get(a2_49724, NM(114), SITE(68030))) * 1.6)))}; invoke(t103193, NM(53), SITE(68031), t103194, uint32_t(1)); }); })); Value x_49726 = element(t103195, 0.0); Value y_49727 = element(t103195, 1.0); const Value t103196 = K_49721; needObject(t103196); Value c2_49728 = get(t103196, NM(128), SITE(68032)); const Value t103197 = T4_49723; needObject(t103197); Value m3_49729 = get(t103197, NM(235), SITE(68033));
if (less(({ const Value t103198 = T4_49723; ({ const Value t103199[] = {Value(2.0)}; invoke(t103198, NM(126), SITE(68034), t103199, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t103200 = K_49721; ({ const Value t103201[] = {X_49725, get(q2_49722, NM(108), SITE(68035)), ({ Obj* t103202 = object(6); copyInto(t103202, ({ const Value t103203 = K_49721; ({ const Value t103204[] = {get(q2_49722, NM(110), SITE(68036))}; invoke(t103203, NM(353), SITE(68037), t103204, uint32_t(1)); }); })); t103202->put(NM(113), TX(625)); t103202->put(NM(57), TX(934)); t103202->put(NM(143), Value(2.0)); t103202->put(NM(144), TX(6529)); t103202->put(NM(114), get(a2_49724, NM(114), SITE(68038))); Value{t103202}; })}; invoke(t103200, NM(125), SITE(68039), t103201, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t103205 = K_49721; ({ const Value t103206[] = {X_49725, get(q2_49722, NM(108), SITE(68040)), ({ Obj* t103207 = object(4); copyInto(t103207, ({ const Value t103208 = K_49721; ({ const Value t103209[] = {get(q2_49722, NM(110), SITE(68041))}; invoke(t103208, NM(353), SITE(68042), t103209, uint32_t(1)); }); })); t103207->put(NM(111), Value(((num(get(a2_49724, NM(80), SITE(68043))) / 0.72) * M_PI))); t103207->put(NM(114), get(a2_49724, NM(114), SITE(68044))); t103207->put(NM(143), Value(1.0)); Value{t103207}; })}; invoke(t103205, NM(125), SITE(68045), t103206, uint32_t(3)); }); });
(void)({ const Value t103212 = ({ const Value t103210 = T4_49723; ({ const Value t103211[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t103210, NM(161), SITE(68046), t103211, uint32_t(1)); }); }); set(c2_49728, NM(25), t103212, SITE(68047)); t103212; });
(void)({ const Value t103213 = get(T4_49723, NM(239), SITE(68048)); set(c2_49728, NM(158), t103213, SITE(68049)); t103213; });
(void)({ const double t103214 = 0.8; set(c2_49728, NM(162), Value(t103214), SITE(68050)); t103214; });
(void)({ const Value t103215 = c2_49728; invoke(t103215, NM(159), SITE(68051), nullptr, uint32_t(0)); });
(void)({ const Value t103216 = c2_49728; ({ const Value t103217[] = {Value((num(x_49726) - (0.4 * num(m3_49729)))), Value((num(y_49727) - (0.75 * num(m3_49729)))), Value((0.8 * num(m3_49729))), Value((0.45 * num(m3_49729)))}; invoke(t103216, NM(214), SITE(68052), t103217, uint32_t(4)); }); });
(void)({ const Value t103218 = c2_49728; invoke(t103218, NM(161), SITE(68053), nullptr, uint32_t(0)); });
(void)({ const Value t103219 = c2_49728; invoke(t103219, NM(163), SITE(68054), nullptr, uint32_t(0)); });
(void)({ const Value t103220 = c2_49728; invoke(t103220, NM(159), SITE(68055), nullptr, uint32_t(0)); });
(void)({ const Value t103221 = c2_49728; ({ const Value t103222[] = {x_49726, Value((num(y_49727) - (0.28 * num(m3_49729)))), Value((0.28 * num(m3_49729))), Value(0.0), Value(G.TAU11_537)}; invoke(t103221, NM(175), SITE(68056), t103222, uint32_t(5)); }); });
(void)({ const Value t103223 = TX(6530); set(c2_49728, NM(25), t103223, SITE(68057)); t103223; });
(void)({ const Value t103224 = c2_49728; invoke(t103224, NM(161), SITE(68058), nullptr, uint32_t(0)); });
(void)({ const Value t103225 = c2_49728; invoke(t103225, NM(163), SITE(68059), nullptr, uint32_t(0)); });
(void)({ const Value t103226 = c2_49728; invoke(t103226, NM(159), SITE(68060), nullptr, uint32_t(0)); });
(void)({ const Value t103227 = c2_49728; ({ const Value t103228[] = {Value((num(x_49726) - ((num(get(a2_49724, NM(114), SITE(68061))) * 0.4) * num(m3_49729)))), Value((num(y_49727) - (0.6 * num(m3_49729))))}; invoke(t103227, NM(166), SITE(68062), t103228, uint32_t(2)); }); });
(void)({ const Value t103229 = c2_49728; ({ const Value t103230[] = {Value((num(x_49726) - ((num(get(a2_49724, NM(114), SITE(68063))) * 1.25) * num(m3_49729)))), Value((num(y_49727) - (1.0 * num(m3_49729))))}; invoke(t103229, NM(165), SITE(68064), t103230, uint32_t(2)); }); });
(void)({ const Value t103231 = c2_49728; ({ const Value t103232[] = {add(x_49726, Value(((num(get(a2_49724, NM(114), SITE(68065))) * 0.4) * num(m3_49729)))), Value((num(y_49727) - (0.1 * num(m3_49729))))}; invoke(t103231, NM(166), SITE(68066), t103232, uint32_t(2)); }); });
(void)({ const Value t103233 = c2_49728; ({ const Value t103234[] = {add(x_49726, Value(((num(get(a2_49724, NM(114), SITE(68067))) * 1.1) * num(m3_49729)))), Value((num(y_49727) - (0.1 * num(m3_49729))))}; invoke(t103233, NM(165), SITE(68068), t103234, uint32_t(2)); }); });
(void)({ const Value t103235 = c2_49728; invoke(t103235, NM(163), SITE(68069), nullptr, uint32_t(0)); });
return undefined;
}
// species 18901
Value w7678(const Call& c) { (void)c;     Value r_51812 = c[0]; 
return (less(r_51812, Value(0.85), 0) ? listed({TX(105), Value(9.0), Value(22.0)}) : listed({TX(88), Value(1.0), Value(2.5)}));
}
// rnd 20806
Value w7739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109334 = get(self, NM(828), SITE(71937)); invoke(t109334, NM(1267), SITE(71938), nullptr, uint32_t(0)); });
}
// function 21402
Value w7787(const Call& c) { (void)c;   const Value prep_52180 = c.fn->held_()[0]; const Value L3_52171 = c.fn->held_()[1]; const Value V3_52165 = c.fn->held_()[2]; const Value moto2_52162 = c.fn->held_()[3];  Value o2_52182 = c[0]; 
(void)({ const Value t110000[] = {o2_52182}; call(prep_52180, undefined, t110000, uint32_t(1)); });
(void)({ const Value t110001 = L3_52171; set(o2_52182, NM(147), t110001, SITE(72648)); t110001; });
(void)({ const double t110002 = 1200.0; set(o2_52182, NM(337), Value(t110002), SITE(72649)); t110002; });
(void)({ const double t110003 = 9.0; set(o2_52182, NM(479), Value(t110003), SITE(72650)); t110003; });
(void)({ const double t110004 = 9.0; set(o2_52182, NM(1039), Value(t110004), SITE(72651)); t110004; });
(void)({ const Value t110006 = ({ const Value t110005 = V3_52165; set(o2_52182, NM(593), t110005, SITE(72652)); t110005; }); set(o2_52182, NM(470), t110006, SITE(72653)); t110006; });
(void)({ const double t110007 = 7.5; set(o2_52182, NM(84), Value(t110007), SITE(72654)); t110007; });
(void)({ const bool t110008 = !truthy(moto2_52162); set(o2_52182, NM(2716), Value(t110008), SITE(72655)); t110008; });
(void)({ const double t110009 = 3.4; set(o2_52182, NM(2717), Value(t110009), SITE(72656)); t110009; });
(void)({ const double t110010 = 3.4; set(o2_52182, NM(597), Value(t110010), SITE(72657)); t110010; });
(void)({ const double t110011 = 0.4; set(o2_52182, NM(303), Value(t110011), SITE(72658)); t110011; });
(void)({ const double t110012 = Jmax(num(get(o2_52182, NM(13), SITE(72659))), 72.0); set(o2_52182, NM(13), Value(t110012), SITE(72660)); t110012; });
(void)({ const double t110013 = Jmax(num(get(o2_52182, NM(591), SITE(72661))), 190.0); set(o2_52182, NM(591), Value(t110013), SITE(72662)); t110013; });
return undefined;
}
// lane 22570
Value w7913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(135), SITE(74204)), null) ? get(self, NM(183), SITE(74199)) : ({ Value t111514 = ({ const Value t111513 = ({ Value t111511; t111511 = ({ const Value t111512 = get(self, NM(551), SITE(74200)); if (t111512.none()) goto L111510; get(t111512, NM(115), SITE(74201)); }); L111510: t111511; }); !t111513.none() ? t111513 : get(self, NM(115), SITE(74202)); }); add(t111514, get(self, NM(135), SITE(74203))); }));
}
// constructor 23247
Value w7959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_53133 = c[0]; 
(void)({ const Value t112492 = T4_53133; set(self, NM(828), t112492, SITE(75261)); t112492; });
(void)({ const Value t112493 = self; invoke(t112493, NM(1271), SITE(75262), nullptr, uint32_t(0)); });
return self;
}
// mix4 24810
Value w8032(const Call& c) { (void)c;     Value a2_53682 = c[0]; Value b_53683 = c[1]; Value u_53684 = c[2]; 
return add(a2_53682, Value(((num(b_53683) - num(a2_53682)) * num(u_53684))));
}
// laugh 24943
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value t_53776 = c[0]; 
return made(SHAPE(1360), {Value((0.1 + (0.1 * num(({ const Value t114632[] = {({ const Value t114633[] = {Value((num(t_53776) * 6.0))}; call(G.sin2_844, undefined, t114633, uint32_t(1)); })}; call(G.abs_846, undefined, t114632, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t114634[] = {Value((num(t_53776) * 12.0))}; call(G.sin2_844, undefined, t114634, uint32_t(1)); })))))});
}
// rake 24969
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value t_53794 = c[0]; 
return made(SHAPE(1374), {listed({Value((0.3 + (0.16 * num(({ const Value t114655[] = {Value((num(t_53794) * 2.0))}; call(G.sin2_844, undefined, t114655, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t114656[] = {Value((num(t_53794) * 2.0))}; call(G.sin2_844, undefined, t114656, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// selfie 24971
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value t_53795 = c[0]; 
return made(SHAPE(1363), {listed({Value(0.5), Value(0.24)}), G.E_858, Value(((-0.12) + (0.08 * num(({ const Value t114657[] = {Value((num(t_53795) * 2.0))}; call(G.sin2_844, undefined, t114657, uint32_t(1)); })))))});
}
// skate 25013
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value t_53827 = c[0]; 
return made(SHAPE(1397), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t114713[] = {Value((num(t_53827) * 2.0))}; call(G.sin2_844, undefined, t114713, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// at2 28280
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value l_54034 = c[0]; Value x_54035 = c[1]; 
{ double i_54036 = 0.0;
for (; ({ double t115044 = (i_54036 + 1.0); less(Value(t115044), lengthOf(l_54034, SITE(77779)), 0); }); (i_54036 = (i_54036 + 1.0))) {
{
const Value t115045 = listOf(listed({element(l_54034, i_54036), element(l_54034, (i_54036 + 1.0))})); Value a2_54037 = element(t115045, 0.0); Value b_54038 = element(t115045, 1.0);
if (((({ double t115046 = (num(x_54035) - num(element(a2_54037, 0.0))); (t115046 * (num(x_54035) - num(element(b_54038, 0.0)))); }) <= 0.0) && ({ Value t115047 = element(a2_54037, 0.0); !equal(t115047, element(b_54038, 0.0)); }))) {
return ({ const Value t115048[] = {element(a2_54037, 1.0), element(b_54038, 1.0), Value(({ double t115050 = (num(x_54035) - num(element(a2_54037, 0.0))); (t115050 / ({ Value t115049 = element(b_54038, 0.0); (num(t115049) - num(element(a2_54037, 0.0))); })); }))}; call(G.mix3_221, undefined, t115048, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// tarmac 29326
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value d_54356 = c[0]; 
return ({ const Value t115667[] = {d_54356, Value(({ double t115670 = G.SIDE2_1001; (t115670 * (1.0 - (0.54 * num(({ const Value t115668[] = {({ const Value t115669[] = {d_54356}; call(G.abs4_992, undefined, t115669, uint32_t(1)); }), add(get(G.STOP_672, NM(504), SITE(78197)), Value(6.0)), add(get(G.STOP_672, NM(504), SITE(78198)), Value(40.0))}; call(G.ease_223, undefined, t115668, uint32_t(3)); }))))); }))}; call(G.edge_1006, undefined, t115667, uint32_t(2)); });
}
// berth 30530
Value w8369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_54643 = c[0]; Value len2_54644 = c[1]; Value t116682 = c[2]; if (t116682.undef()) t116682 = Value(less(({ const Value t116683 = self; invoke(t116683, NM(126), SITE(79014), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_54645 = t116682; Value t116684 = c[3]; if (t116684.undef()) t116684 = null; Value but_54646 = t116684; 
Value i_54647 = get(self, NM(110), SITE(79015)); bool rest5_54648 = equal(get(i_54647, NM(56), SITE(79016)), TX(41)); Value us_54649 = (less(get(self, NM(881), SITE(79018)), Value(0.0), 3) ? get(self, NM(881), SITE(79017)) : Value(2.0)); Value l_54650 = ({ const Value t116687 = ({ const Value t116685 = get(self, NM(183), SITE(79019)); ({ const Value t116686[] = {Value(function(w8370, "", 1, {but_54646, lane3_54643}, 2))}; invoke(t116685, NM(52), SITE(79020), t116686, uint32_t(1)); }); }); ({ const Value t116688[] = {Value(function(w8371, "", 1, {lane3_54643, self}, 2))}; invoke(t116687, NM(16), SITE(79021), t116688, uint32_t(1)); }); });
if (truthy(({ const Value t116690 = ({ const Value t116689 = get(self, NM(844), SITE(79022)); !truthy(t116689) ? t116689 : Value(equal(lane3_54643, TX(6688))); }); !truthy(t116690) ? t116690 : Value(less(get(get(self, NM(844), SITE(79023)), NM(852), SITE(79024)), Value(4.0), 1)); }))) {
(void)({ const Value t116691 = l_54650; ({ const Value t116692[] = {listed({get(get(self, NM(844), SITE(79025)), NM(77), SITE(79026)), get(get(self, NM(844), SITE(79027)), NM(58), SITE(79028))})}; invoke(t116691, NM(2), SITE(79029), t116692, uint32_t(1)); }); });
}
if (rest5_54648) {
{
for (Walk t116693(get(self, NM(183), SITE(79030))); t116693.next();) { Value g_54658 = t116693.now();
if (truthy(get(g_54658, NM(2819), SITE(79031)))) {
(void)({ const Value t116694 = l_54650; ({ const Value t116695[] = {listed({get(g_54658, NM(77), SITE(79032)), Value((num(get(g_54658, NM(58), SITE(79033))) - 4.0))})}; invoke(t116694, NM(2), SITE(79034), t116695, uint32_t(1)); }); });
}
}
}
}
Value docks_54652 = (rest5_54648 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t116700 = ({ const Value t116699 = ({ Arr* t116696 = array(1); spread(t116696, ({ const Value t116698 = ({ const Value t116697[] = {get(G.STOP_672, NM(873), SITE(79036))}; call(global(NM(154), SITE(79035)), undefined, t116697, uint32_t(1)); }); invoke(t116698, NM(442), SITE(79037), nullptr, uint32_t(0)); })); Value{t116696}; }); invoke(t116699, NM(201), SITE(79038), nullptr, uint32_t(0)); }); ({ const Value t116701[] = {Value(function(w8375, "", 1, {lane3_54643, us_54649, ahead3_54645}, 2))}; invoke(t116700, NM(52), SITE(79039), t116701, uint32_t(1)); }); })); Value beside5_54654 = Value(function(w8377, "beside5", 1, {len2_54644, l_54650, self}, 2));
for (Walk t116702(docks_54652); t116702.next();) { Value q2_54668 = t116702.now();
{
Box* x_54669 = box(f8376(q2_54668, i_54647));
for (Walk t116703(l_54650); t116703.next();) { const Value t116704 = listOf(t116703.now()); Value s2_54670 = element(t116704, 0.0); Value n3_54671 = element(t116704, 1.0); Value t116705 = element(t116704, 2.0); if (t116705.undef()) t116705 = Value(0.0); Value in__54672 = t116705;
if (less(s2_54670, x_54669->v, 1)) {
(void)(x_54669->v = Value(({ Value t116709 = x_54669->v; Jmin(num(t116709), ({ double t116708 = (num(s2_54670) - (num(add(n3_54671, len2_54644)) / 2.0)); (t116708 - ({ double t116707 = G.KEEP3_1002; Jmax(Jmax(t116707, num(add(({ const Value t116706[] = {len2_54644}; call(G.need_1023, undefined, t116706, uint32_t(1)); }), Value(0.15)))), num(in__54672)); })); })); })));
}
}
if (truthy(({ const Value t116721 = ({ const Value t116716 = ({ const Value t116713 = ({ const bool t116711 = (({ Value t116710 = f8376(q2_54668, i_54647); (num(t116710) - num(x_54669->v)); }) < 1.6); !t116711 ? Value(t116711) : f8373(x_54669->v, l_54650, len2_54644, lane3_54643, rest5_54648); }); !truthy(t116713) ? t116713 : Value(((!equal(lane3_54643, TX(1108)) || rest5_54648) || !truthy(({ const Value t116712[] = {x_54669->v}; call(beside5_54654, undefined, t116712, uint32_t(1)); })))); }); !truthy(t116716) ? t116716 : ({ const bool t116715 = (!equal(lane3_54643, TX(6688)) || rest5_54648); t116715 ? Value(t116715) : ({ const Value t116714[] = {x_54669->v, len2_54644, get(i_54647, NM(77), SITE(79040)), get(self, NM(753), SITE(79041))}; call(G.opens_1024, undefined, t116714, uint32_t(4)); }); }); }); !truthy(t116721) ? t116721 : ({ const Value t116720 = ({ const Value t116717 = ahead3_54645; truthy(t116717) ? t116717 : Value(rest5_54648); }); truthy(t116720) ? t116720 : Value(!truthy(({ const Value t116718 = l_54650; ({ const Value t116719[] = {Value(function(w8380, "", 1, {Value(reinterpret_cast<uint64_t>(x_54669), 0)}, 2))}; invoke(t116718, NM(55), SITE(79042), t116719, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1422), {q2_54668, x_54669->v});
}
}
}
return null;
}
// function 35678
static Sleeper g8505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55103 = c.fn->held_()[0]; const Value b_55104 = c.fn->held_()[1];  
while (!truthy(get(a2_55103, NM(926), SITE(80768)))) {
{
(void)({ const Value t118774 = ({ Value t118773 = get(a2_55103, NM(7), SITE(80769)); add(t118773, Value((num(get(a2_55103, NM(114), SITE(80770))) * 0.6))); }); set(b_55104, NM(7), t118774, SITE(80771)); t118774; });
(void)({ const Value t118775 = get(a2_55103, NM(114), SITE(80772)); set(b_55104, NM(114), t118775, SITE(80773)); t118775; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118776 = true; set(b_55104, NM(926), Value(t118776), SITE(80774)); t118776; });
co_return undefined;
}
Value w8505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 37297
Value w8605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(871), SITE(82059)), NM(844), SITE(82060));
}
// locked 38009
Value w8727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t121747 = ({ const Value t121745 = ({ const Value t121744 = self; invoke(t121744, NM(270), SITE(83176), nullptr, uint32_t(0)); }); ({ const Value t121746[] = {Value(function(w8728, "", 1, {}, 2))}; invoke(t121745, NM(52), SITE(83177), t121746, uint32_t(1)); }); }); ({ const Value t121748[] = {Value(function(w8729, "", 1, {self}, 2))}; invoke(t121747, NM(16), SITE(83178), t121748, uint32_t(1)); }); });
}
// box 38291
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value K_56103 = c[0]; Value a2_56104 = c[1]; Value x_56105 = c[2]; Value y_56106 = c[3]; Value m3_56107 = c[4]; Value t_56108 = c[5]; Value line8_56109 = c[6]; 
return ({ const Value t122154 = ({ const Value t122153[] = {K_56103, a2_56104, x_56105, y_56106, m3_56107, line8_56109}; call(G.pen2_1184, undefined, t122153, uint32_t(6)); }); ({ const Value t122155[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t122156[] = {TX(428)}; call(t_56108, undefined, t122156, uint32_t(1)); })}; invoke(t122154, NM(82), SITE(83413), t122155, uint32_t(5)); }); });
}
// function 44115
Value w8940(const Call& c) { (void)c;     Value p_57003 = c[0]; Value q2_57004 = c[1]; Value from3_57005 = c[2]; Value to_57006 = c[3]; Value H6_57007 = c[4]; 
double n3_57008 = (num(lengthOf(q2_57004, SITE(84762))) - 1.0); Value h4_57009 = ({ const Value t124120 = H6_57007; truthy(t124120) ? t124120 : ({ const Value t124118 = ({ const Value t124116 = q2_57004; ({ const Value t124117[] = {Value(1.0)}; invoke(t124116, NM(211), SITE(84763), t124117, uint32_t(1)); }); }); ({ const Value t124119[] = {Value(function(w8941, "", 2, {q2_57004}, 2))}; invoke(t124118, NM(16), SITE(84764), t124119, uint32_t(1)); }); }); }); Value T4_57010 = Value(object());
for (Walk t124121(listed({TX(2489), TX(5760)})); t124121.next();) { Value k_57013 = t124121.now();
{
Value s2_57014 = ({ const Value t124122 = h4_57009; ({ const Value t124123[] = {Value(function(w8942, "", 2, {q2_57004, k_57013}, 2))}; invoke(t124122, NM(16), SITE(84765), t124123, uint32_t(1)); }); }); Value A3_57015 = listed({Value(0.0)}); Value B12_57016 = listed({Value(1.0)}); Value C5_57017 = listed({Value(1.0)}); Value R3_57018 = listed({Value((2.0 * num(element(s2_57014, 0.0))))});
{ double i_57022 = 1.0;
for (; (i_57022 < n3_57008); (i_57022 = (i_57022 + 1.0))) {
{
(void)({ const Value t124125 = A3_57015; ({ const Value t124126[] = {element(h4_57009, i_57022)}; invoke(t124125, NM(2), SITE(84766), t124126, uint32_t(1)); }); });
(void)({ const Value t124127 = B12_57016; ({ const Value t124128[] = {Value((2.0 * num(({ Value t124129 = element(h4_57009, (i_57022 - 1.0)); add(t124129, element(h4_57009, i_57022)); }))))}; invoke(t124127, NM(2), SITE(84767), t124128, uint32_t(1)); }); });
(void)({ const Value t124130 = C5_57017; ({ const Value t124131[] = {element(h4_57009, (i_57022 - 1.0))}; invoke(t124130, NM(2), SITE(84768), t124131, uint32_t(1)); }); });
(void)({ const Value t124132 = R3_57018; ({ const Value t124133[] = {Value((3.0 * ({ double t124136 = ({ Value t124134 = element(h4_57009, i_57022); (num(t124134) * num(element(s2_57014, (i_57022 - 1.0)))); }); (t124136 + ({ Value t124135 = element(h4_57009, (i_57022 - 1.0)); (num(t124135) * num(element(s2_57014, i_57022))); })); })))}; invoke(t124132, NM(2), SITE(84769), t124133, uint32_t(1)); }); });
}
} }
(void)({ const Value t124137 = A3_57015; ({ const Value t124138[] = {Value(1.0)}; invoke(t124137, NM(2), SITE(84770), t124138, uint32_t(1)); }); });
(void)({ const Value t124139 = B12_57016; ({ const Value t124140[] = {Value(1.0)}; invoke(t124139, NM(2), SITE(84771), t124140, uint32_t(1)); }); });
(void)({ const Value t124141 = C5_57017; ({ const Value t124142[] = {Value(0.0)}; invoke(t124141, NM(2), SITE(84772), t124142, uint32_t(1)); }); });
(void)({ const Value t124143 = R3_57018; ({ const Value t124144[] = {Value((2.0 * num(element(s2_57014, (n3_57008 - 1.0)))))}; invoke(t124143, NM(2), SITE(84773), t124144, uint32_t(1)); }); });
if ((n3_57008 == 1.0)) {
{
(void)({ const Value t124145 = listed({element(s2_57014, 0.0), element(s2_57014, 0.0)}); put(T4_57010, k_57013, t124145); t124145; });
continue;
}
}
if ((n3_57008 > 1.0)) {
{ double i_57023 = 1.0;
for (; (i_57023 <= n3_57008); (i_57023 = (i_57023 + 1.0))) {
{
double w_57024 = ({ Value t124147 = element(A3_57015, i_57023); (num(t124147) / num(element(B12_57016, (i_57023 - 1.0)))); });
(void)({ const Value t124148 = B12_57016; const Value t124149 = Value(i_57023); const Value t124150 = element(t124148, t124149); const double t124151 = (num(t124150) - (w_57024 * num(element(C5_57017, (i_57023 - 1.0))))); put(t124148, t124149, Value(t124151)); t124151; });
(void)({ const Value t124152 = R3_57018; const Value t124153 = Value(i_57023); const Value t124154 = element(t124152, t124153); const double t124155 = (num(t124154) - (w_57024 * num(element(R3_57018, (i_57023 - 1.0))))); put(t124152, t124153, Value(t124155)); t124155; });
}
} }
}
Value t_57019 = ({ const Value t124156 = Value(array()); put(T4_57010, k_57013, t124156); t124156; });
(void)({ const double t124158 = ({ Value t124157 = element(R3_57018, n3_57008); (num(t124157) / num(element(B12_57016, n3_57008))); }); put(t_57019, Value(n3_57008), Value(t124158)); t124158; });
{ double i_57025 = (n3_57008 - 1.0);
for (; (i_57025 >= 0.0); (i_57025 = (i_57025 - 1.0))) {
(void)({ double t124164 = i_57025; ({ const double t124163 = ({ double t124162 = ({ Value t124161 = element(R3_57018, i_57025); (num(t124161) - ({ Value t124160 = element(C5_57017, i_57025); (num(t124160) * num(element(t_57019, (i_57025 + 1.0)))); })); }); (t124162 / num(element(B12_57016, i_57025))); }); put(t_57019, Value(t124164), Value(t124163)); t124163; }); });
} }
}
}
{ Value i_57026 = from3_57005;
for (; less(i_57026, to_57006, 0); (i_57026 = Value((num(i_57026) + 1.0)))) {
{
Value a2_57027 = element(q2_57004, i_57026); Value b_57028 = element(q2_57004, add(i_57026, Value(1.0))); double d_57029 = (num(element(h4_57009, i_57026)) / 3.0);
(void)({ const Value t124166 = p_57003; ({ const Value t124167[] = {({ Value t124169 = get(a2_57027, NM(7), SITE(84774)); add(t124169, Value((num(({ Value t124168 = get(T4_57010, NM(7), SITE(84775)); element(t124168, i_57026); })) * d_57029))); }), ({ Value t124171 = get(a2_57027, NM(8), SITE(84776)); add(t124171, Value((num(({ Value t124170 = get(T4_57010, NM(8), SITE(84777)); element(t124170, i_57026); })) * d_57029))); }), Value(({ Value t124173 = get(b_57028, NM(7), SITE(84778)); (num(t124173) - (num(({ Value t124172 = get(T4_57010, NM(7), SITE(84779)); element(t124172, add(i_57026, Value(1.0))); })) * d_57029)); })), Value(({ Value t124175 = get(b_57028, NM(8), SITE(84780)); (num(t124175) - (num(({ Value t124174 = get(T4_57010, NM(8), SITE(84781)); element(t124174, add(i_57026, Value(1.0))); })) * d_57029)); })), get(b_57028, NM(7), SITE(84782)), get(b_57028, NM(8), SITE(84783))}; invoke(t124166, NM(213), SITE(84784), t124167, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 44538
Value w8952(const Call& c) { (void)c;   const Value U2_57049 = c.fn->held_()[0];  Value v_57079 = c[0]; 
return Value(({ double t124245 = ({ Value t124243 = element(v_57079, 0.0); (num(t124243) * num(element(U2_57049, 0.0))); }); (t124245 + ({ Value t124244 = element(v_57079, 1.0); (num(t124244) * num(element(U2_57049, 1.0))); })); }));
}
// TAU 46127
Value w9032(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU28_1485);
}
// lost 46220
Value w9089(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_57222 = c[0]; 
return ({ const Value t124578[] = {Value(((0.72 - num(paint4_57222)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_220, undefined, t124578, uint32_t(3)); });
}
// join 46740
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57739 = c[0]; Value b_57740 = c[1]; Value k_57741 = c[2]; 
Value h4_57742 = ({ const Value t125497[] = {Value((0.5 + ((0.5 * (num(a2_57739) - num(b_57740))) / num(k_57741))))}; call(G.clamp4_220, undefined, t125497, uint32_t(1)); });
return ({ Value t125499 = add(b_57740, Value(((num(a2_57739) - num(b_57740)) * num(h4_57742)))); add(t125499, Value(({ double t125498 = (num(k_57741) * num(h4_57742)); (t125498 * (1.0 - num(h4_57742))); }))); });
}
// wisp 47116
Value w9221(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57976 = c[0]; Value seed2_57977 = c[1]; Value ph_57978 = c[2]; 
Value r_57979 = ({ const Value t125874[] = {seed2_57977, Value(18.0)}; call(G.dice3_1382, undefined, t125874, uint32_t(2)); }); Value l_57980 = Value(array()); double n3_57981 = (3.0 + double(i32((num(call(r_57979, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_57982 = ({ const Value t125875[] = {Value((-0.42)), Value(0.42)}; call(r_57979, undefined, t125875, uint32_t(2)); }); Value q0_57983 = ({ const Value t125876[] = {Value(0.0), Value(9.0)}; call(r_57979, undefined, t125876, uint32_t(2)); });
{ double i_57984 = 0.0;
for (; (i_57984 < n3_57981); (i_57984 = (i_57984 + 1.0))) {
(void)({ const Value t125878 = l_57980; ({ const Value t125879[] = {listed({Value((num(W8_57976) * num(({ const Value t125880[] = {Value(0.28), Value(0.72)}; call(r_57979, undefined, t125880, uint32_t(2)); })))), ({ const Value t125881[] = {Value(0.3), Value(0.7)}; call(r_57979, undefined, t125881, uint32_t(2)); }), Value((num(W8_57976) * num(({ const Value t125882[] = {Value(0.22), Value(0.42)}; call(r_57979, undefined, t125882, uint32_t(2)); })))), ({ const Value t125883[] = {Value(0.07), Value(0.17)}; call(r_57979, undefined, t125883, uint32_t(2)); }), add(ang_57982, ({ const Value t125884[] = {Value((-0.16)), Value(0.16)}; call(r_57979, undefined, t125884, uint32_t(2)); })), ({ const Value t125885[] = {Value((-0.6)), Value(0.6)}; call(r_57979, undefined, t125885, uint32_t(2)); }), ({ const Value t125886[] = {Value(0.55), Value(1.0)}; call(r_57979, undefined, t125886, uint32_t(2)); }), ({ const Value t125887[] = {Value(0.0), Value(9.0)}; call(r_57979, undefined, t125887, uint32_t(2)); }), ({ const Value t125888[] = {Value((-0.5)), Value(0.5)}; call(r_57979, undefined, t125888, uint32_t(2)); })})}; invoke(t125878, NM(2), SITE(85420), t125879, uint32_t(1)); }); });
} }
return Value(function(w9222, "", 2, {q0_57983, ph_57978, l_57980}, 2));
}
// function 47264
Value w9244(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58206 = num(c.fn->held_()[0]); const double sa_58207 = num(c.fn->held_()[1]); const Value s0_58208 = c.fn->held_()[2]; const Value s1_58209 = c.fn->held_()[3]; const Value ph_58202 = c.fn->held_()[4]; const Value torn_58210 = c.fn->held_()[5]; const Value p_58204 = c.fn->held_()[6]; const Value gap3_58211 = c.fn->held_()[7];  Value U2_58212 = c[0]; Value Z6_58213 = c[1]; Value lod_58214 = c[2]; 
double x_58215 = ({ double t126114 = (num(U2_58212) * ca_58206); (t126114 + (num(Z6_58213) * sa_58207)); }); double y_58216 = ({ double t126115 = ((-num(U2_58212)) * sa_58207); (t126115 + (num(Z6_58213) * ca_58206)); }); Value m3_58217 = ({ const Value t126116[] = {add(Value((x_58215 * 0.05)), s0_58208), ({ Value t126117 = add(Value((y_58216 * 0.05)), s1_58209); add(t126117, Value((num(ph_58202) * 0.005))); })}; call(G.fb_1376, undefined, t126116, uint32_t(2)); }); double w_58218 = (0.1 * num(m3_58217)); Value n3_58219 = ({ const Value t126118[] = {add(add(Value(((x_58215 * 0.125) * num(torn_58210))), s1_58209), Value(w_58218)), Value(((y_58216 * 0.135) + w_58218))}; call(G.fb_1376, undefined, t126118, uint32_t(2)); }); Value g_58220 = ({ const Value t126119[] = {({ Value t126120 = add(add(Value((x_58215 * 0.15)), s0_58208), Value((0.5 * w_58218))); add(t126120, Value((0.06 * num(n3_58219)))); }), ({ Value t126121 = add(Value((y_58216 * 0.17)), s1_58209); add(t126121, Value((0.06 * num(n3_58219)))); })}; call(G.wo_1377, undefined, t126119, uint32_t(2)); }); Value g2_58221 = ({ const Value t126122[] = {({ Value t126123 = add(Value((x_58215 * 0.36)), s1_58209); add(t126123, Value((0.05 * num(n3_58219)))); }), ({ Value t126124 = add(Value((y_58216 * 0.4)), s0_58208); add(t126124, Value((0.05 * num(n3_58219)))); })}; call(G.wo_1377, undefined, t126122, uint32_t(2)); }); Value f3_58222 = ({ const Value t126125[] = {Value(((x_58215 * 0.44) + (0.12 * num(n3_58219)))), add(Value((y_58216 * 0.52)), s0_58208)}; call(G.fb_1376, undefined, t126125, uint32_t(2)); }); Value e_58223 = ({ const Value t126126[] = {add(Value((x_58215 * 1.25)), s1_58209), Value((y_58216 * 1.5))}; call(G.fb_1376, undefined, t126126, uint32_t(2)); }); double d_58224 = ({ double t126135 = ({ double t126133 = ({ double t126127 = (truthy(get(p_58204, NM(565), SITE(85423))) ? 0.66 : 0.56); (t126127 + (1.15 * num(m3_58217))); }); (t126133 + ({ double t126132 = ({ double t126130 = ({ double t126128 = (0.66 * num(n3_58219)); (t126128 + (0.72 * (num(g_58220) - 0.52))); }); (t126130 + ({ double t126129 = (0.26 * num(lod_58214)); (t126129 * (num(g2_58221) - 0.5)); })); }); (t126132 * num(({ const Value t126131[] = {Value(0.45), Value(1.0), lod_58214}; call(G.mix3_221, undefined, t126131, uint32_t(3)); }))); })); }); (t126135 + ((({ double t126134 = (0.22 * num(f3_58222)); (t126134 + ((0.09 * num(e_58223)) * num(lod_58214))); }) * num(lod_58214)) * num(lod_58214))); });
Value k_58225 = Value(1.0);
if (truthy(get(p_58204, NM(565), SITE(85424)))) {
{
double t_58226 = (1.0 / num(Z6_58213));
(void)(k_58225 = ({ const Value t126136[] = {Value(({ double t126141 = ({ double t126139 = ({ double t126138 = (t_58226 - num(get(p_58204, NM(565), SITE(85425)))); (t126138 - (0.06 * num(({ const Value t126137[] = {Value((((num(U2_58212) * t_58226) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1376, undefined, t126137, uint32_t(2)); })))); }); (t126139 - (0.016 * num(n3_58219))); }); (t126141 - (({ double t126140 = (0.02 * num(f3_58222)); (t126140 + (0.012 * num(e_58223))); }) * num(lod_58214))); })), Value((-0.006)), Value(0.034)}; call(G.ease_223, undefined, t126136, uint32_t(3)); }));
}
}
(void)(G.A_1378 = Value(({ Value t126146 = ({ const Value t126142[] = {Value(({ Value t126145 = ({ const Value t126143[] = {Value(d_58224), Value((num(gap3_58211) - 0.16)), add(gap3_58211, Value(0.34))}; call(G.ease_223, undefined, t126143, uint32_t(3)); }); (num(t126145) * (0.6 + (0.4 * num(({ const Value t126144[] = {Value(d_58224), Value(0.15), Value(0.62)}; call(G.ease_223, undefined, t126144, uint32_t(3)); }))))); }))}; call(G.clamp4_220, undefined, t126142, uint32_t(1)); }); (num(t126146) * num(k_58225)); })));
(void)(G.H2_1379 = Value(((0.16 * d_58224) * num(lod_58214))));
(void)(G.O_1380 = ({ const Value t126147[] = {({ Value t126149 = ({ const Value t126148[] = {Value(d_58224), Value(0.1), Value(0.92)}; call(G.ease_223, undefined, t126148, uint32_t(3)); }); add(t126149, Value(((0.1 * num(f3_58222)) * num(lod_58214)))); })}; call(G.clamp4_220, undefined, t126147, uint32_t(1)); }));
return undefined;
}
// DOM7 47473
Value w9256(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85467)), NM(39), SITE(85468)))), TX(111))));
}
// news 48672
Value w9307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_58519 = c[0]; 
(void)({ const Value t126914 = d_58519; set(self, NM(787), t126914, SITE(86175)); t126914; });
if (({ Value t126915 = get(self, NM(2879), SITE(86176)); equal(t126915, Value(G.LIVE2_1441)); })) {
(void)({ const Value t126916 = self; ({ const Value t126917[] = {(truthy(d_58519) ? TX(6925) : TX(3216)), Value((truthy(get(self, NM(1271), SITE(86177))) ? 0.0 : 20.0))}; invoke(t126916, NM(363), SITE(86178), t126917, uint32_t(2)); }); });
}
return undefined;
}
// lay3 50435
Value f9443(Value z0_59341, Value z1_59342, Value k_59343, Value c2_59300, Value K_59298, Value dX_59338, Value n3_59337, Value PX_59307, Value PY_59308, Value world_59309) { Globals& G = *now_; 
bool on13_59344 = false;
(void)({ const Value t129579 = c2_59300; invoke(t129579, NM(159), SITE(88428), nullptr, uint32_t(0)); });
{ double X_59345 = (std::floor((num(get(K_59298, NM(117), SITE(88429))) / 10.0)) * 10.0);
for (; ({ double t129581 = X_59345; less(Value(t129581), get(K_59298, NM(118), SITE(88430)), 0); }); (void)(X_59345 = (X_59345 + 10.0))) {
{
Value q3_59346 = ({ const Value t129582[] = {Value((X_59345 + 5.0))}; call(k_59343, undefined, t129582, uint32_t(1)); });
if (less(q3_59346, Value(0.3), 0)) {
continue;
}
(void)(on13_59344 = true);
Value i0_59347 = ({ const Value t129583[] = {Value(Jround((({ double t129584 = X_59345; (t129584 - num(get(K_59298, NM(117), SITE(88431)))); }) / num(dX_59338)))), Value(0.0), n3_59337}; call(G.clamp4_220, undefined, t129583, uint32_t(3)); }); Value i1_59348 = ({ const Value t129585[] = {Value(Jround((({ double t129586 = (X_59345 + 10.0); (t129586 - num(get(K_59298, NM(117), SITE(88432)))); }) / num(dX_59338)))), Value(0.0), n3_59337}; call(G.clamp4_220, undefined, t129585, uint32_t(3)); }); Value a2_59349 = ({ Value t129587 = get(K_59298, NM(117), SITE(88433)); add(t129587, Value((num(i0_59347) * num(dX_59338)))); }); Value b_59350 = ({ Value t129588 = get(K_59298, NM(117), SITE(88434)); add(t129588, Value((num(i1_59348) * num(dX_59338)))); });
(void)({ const Value t129589 = c2_59300; ({ const Value t129590[] = {({ const Value t129591[] = {a2_59349, ({ const Value t129592[] = {i0_59347}; call(z0_59341, undefined, t129592, uint32_t(1)); })}; call(PX_59307, undefined, t129591, uint32_t(2)); }), ({ const Value t129593[] = {({ const Value t129594 = world_59309; ({ const Value t129595[] = {a2_59349}; invoke(t129594, NM(40), SITE(88435), t129595, uint32_t(1)); }); }), ({ const Value t129596[] = {i0_59347}; call(z0_59341, undefined, t129596, uint32_t(1)); })}; call(PY_59308, undefined, t129593, uint32_t(2)); })}; invoke(t129589, NM(166), SITE(88436), t129590, uint32_t(2)); }); });
(void)({ const Value t129597 = c2_59300; ({ const Value t129598[] = {({ const Value t129599[] = {b_59350, ({ const Value t129600[] = {i1_59348}; call(z0_59341, undefined, t129600, uint32_t(1)); })}; call(PX_59307, undefined, t129599, uint32_t(2)); }), ({ const Value t129601[] = {({ const Value t129602 = world_59309; ({ const Value t129603[] = {b_59350}; invoke(t129602, NM(40), SITE(88437), t129603, uint32_t(1)); }); }), ({ const Value t129604[] = {i1_59348}; call(z0_59341, undefined, t129604, uint32_t(1)); })}; call(PY_59308, undefined, t129601, uint32_t(2)); })}; invoke(t129597, NM(165), SITE(88438), t129598, uint32_t(2)); }); });
(void)({ const Value t129605 = c2_59300; ({ const Value t129606[] = {({ const Value t129607[] = {b_59350, ({ const Value t129608[] = {i1_59348}; call(z1_59342, undefined, t129608, uint32_t(1)); })}; call(PX_59307, undefined, t129607, uint32_t(2)); }), ({ const Value t129609[] = {({ const Value t129610 = world_59309; ({ const Value t129611[] = {b_59350}; invoke(t129610, NM(40), SITE(88439), t129611, uint32_t(1)); }); }), ({ const Value t129612[] = {i1_59348}; call(z1_59342, undefined, t129612, uint32_t(1)); })}; call(PY_59308, undefined, t129609, uint32_t(2)); })}; invoke(t129605, NM(165), SITE(88440), t129606, uint32_t(2)); }); });
(void)({ const Value t129613 = c2_59300; ({ const Value t129614[] = {({ const Value t129615[] = {a2_59349, ({ const Value t129616[] = {i0_59347}; call(z1_59342, undefined, t129616, uint32_t(1)); })}; call(PX_59307, undefined, t129615, uint32_t(2)); }), ({ const Value t129617[] = {({ const Value t129618 = world_59309; ({ const Value t129619[] = {a2_59349}; invoke(t129618, NM(40), SITE(88441), t129619, uint32_t(1)); }); }), ({ const Value t129620[] = {i0_59347}; call(z1_59342, undefined, t129620, uint32_t(1)); })}; call(PY_59308, undefined, t129617, uint32_t(2)); })}; invoke(t129613, NM(165), SITE(88442), t129614, uint32_t(2)); }); });
}
} }
if (on13_59344) {
(void)({ const Value t129621 = c2_59300; invoke(t129621, NM(161), SITE(88443), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 50454
Value w9447(const Call& c) { (void)c;   const Value R3_59299 = c.fn->held_()[0];  Value i_59354 = c[0]; 
return element(get(R3_59299, NM(1384), SITE(88447)), i_59354);
}
// function 51713
Value w9555(const Call& c) { (void)c;   const Value p_60278 = c.fn->held_()[0]; const Value w_60281 = c.fn->held_()[1];  const Value t131400 = listOf(c[0]); Value t_60284 = element(t131400, 0.0); Value y_60285 = element(t131400, 1.0); Value z_60286 = element(t131400, 2.0); Value c2_60287 = element(t131400, 3.0); 
return ({ const Value t131401 = p_60278; ({ const Value t131402[] = {t_60284, Value((num(w_60281) / 2.0)), y_60285, z_60286, ({ const Value t131403 = c2_60287; truthy(t131403) ? t131403 : TX(7071); })}; invoke(t131401, NM(122), SITE(89735), t131402, uint32_t(5)); }); });
}
// un 53469
Value w9681(const Call& c) { (void)c;     Value s2_60771 = c[0]; Value r_60772 = c[1]; 
Value b_60773 = ({ const Value t132403[] = {s2_60771}; call(global(NM(2949), SITE(90404)), undefined, t132403, uint32_t(1)); }); Value n3_60774 = lengthOf(r_60772, SITE(90405)); Value f3_60775 = ({ const Value t132404[] = {lengthOf(b_60773, SITE(90406))}; construct(global(NM(510), SITE(90407)), t132404, uint32_t(1)); });
{ double i_60776 = 0.0;
for (; ({ double t132406 = i_60776; less(Value(t132406), lengthOf(b_60773, SITE(90408)), 0); }); (i_60776 = (i_60776 + 1.0))) {
{
const Value t132407 = listOf(element(r_60772, Jmod(i_60776, num(n3_60774)))); Value lo_60777 = element(t132407, 0.0); Value hi_60778 = element(t132407, 1.0);
(void)({ double t132412 = i_60776; ({ const Value t132411 = add(lo_60777, Value((({ double t132410 = (num(hi_60778) - num(lo_60777)); (t132410 * num(({ const Value t132408 = b_60773; ({ const Value t132409[] = {Value(i_60776)}; invoke(t132408, NM(150), SITE(90409), t132409, uint32_t(1)); }); }))); }) / 255.0))); put(f3_60775, Value(t132412), t132411); t132411; }); });
}
} }
return f3_60775;
}
// function 53554
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value __60842 = c[0]; Value i_60843 = c[1]; 
double e_60844 = ((-18.0) + (num(i_60843) * 0.5));
double q2_60845 = 0.0;
Value at14_60846 = ({ const Value t132506[] = {G.SE_1617, Value(e_60844), G.W4_1640}; call(G.near4_1639, undefined, t132506, uint32_t(3)); });
{ double k_60848 = 0.0;
for (; (k_60848 < 4.0); (k_60848 = (k_60848 + 1.0))) {
if (truthy(({ Value t132508 = G.W4_1640; element(t132508, k_60848); }))) {
{
double j_60849 = ({ double t132509 = (num(at14_60846) - 1.0); (t132509 + k_60848); });
(void)(q2_60845 = ({ double t132514 = q2_60845; (t132514 + ({ Value t132513 = ({ Value t132510 = G.W4_1640; element(t132510, k_60848); }); (num(t132513) * ({ double t132512 = (0.55 * num(element(G.LUX_1623, (j_60849 * 3.0)))); (t132512 + (0.45 * num(({ Value t132511 = G.LUX_1623; element(t132511, (num(add(G.NS_1629, Value(j_60849))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_60847 = 0.0;
{ double k_60850 = 0.0;
for (; (k_60850 < 4.0); (k_60850 = (k_60850 + 1.0))) {
if (truthy(({ Value t132516 = G.W4_1640; element(t132516, k_60850); }))) {
(void)(s2_60847 = ({ double t132525 = s2_60847; (t132525 + ({ Value t132524 = ({ Value t132517 = G.W4_1640; element(t132517, k_60850); }); (num(t132524) * ({ double t132523 = (0.55 * num(({ Value t132519 = G.SUN_1622; element(t132519, (({ double t132518 = (num(at14_60846) - 1.0); (t132518 + k_60850); }) * 12.0)); }))); (t132523 + (0.45 * num(({ Value t132522 = G.SUN_1622; element(t132522, (({ double t132521 = (num(G.NS_1629) * 4.0); (t132521 + (({ double t132520 = (num(at14_60846) - 1.0); (t132520 + k_60850); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t132527 = Jpow(10.0, q2_60845); (t132527 + ({ double t132526 = Jpow(10.0, s2_60847); (t132526 * Jmax(0.0, std::sin((e_60844 * G.RAD6_1628)))); })); })));
}
// function 54193
Value w9732(const Call& c) { (void)c;   const Value turn5_60971 = c.fn->held_()[0]; const Value X_60973 = c.fn->held_()[1]; const Value paint4_60972 = c.fn->held_()[2];   
return ({ const Value t132834[] = {X_60973, paint4_60972}; call(turn5_60971, undefined, t132834, uint32_t(2)); });
}
// between 54575
Value w9748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61079 = c[0]; Value f3_61080 = c[1]; Value u_61081 = c[2]; 
double i_61082 = std::floor(num(u_61081)); Value r_61083 = element(get(self, NM(608), SITE(90821)), n3_61079); Value a2_61084 = ({ Value t133086 = get(r_61083, NM(182), SITE(90822)); element(t133086, ({ const Value t133084 = self; ({ const Value t133085[] = {n3_61079, f3_61080, Value(i_61082)}; invoke(t133084, NM(1378), SITE(90823), t133085, uint32_t(3)); }); })); }); Value b_61085 = ({ Value t133089 = get(r_61083, NM(182), SITE(90824)); element(t133089, ({ const Value t133087 = self; ({ const Value t133088[] = {n3_61079, f3_61080, Value((i_61082 + 1.0))}; invoke(t133087, NM(1378), SITE(90825), t133088, uint32_t(3)); }); })); });
return add(a2_61084, Value(({ double t133090 = (num(b_61085) - num(a2_61084)); (t133090 * (num(u_61081) - i_61082)); })));
}
// function 54852
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61298 = c[0]; 
return ({ const Value t133414[] = {s2_61298, Value((0.29 + (0.09 * num(({ const Value t133415[] = {s2_61298, Value(9.0)}; call(G.hash_224, undefined, t133415, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1710, undefined, t133414, uint32_t(3)); });
}
// malga 59673
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value K_61655 = c[0]; Value i_61656 = c[1]; Value T4_61657 = c[2]; 
Value P14_61658 = f126(K_61655, T4_61657, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t134348 = T4_61657; ({ const Value t134349[] = {Value(1.0)}; invoke(t134348, NM(126), SITE(91536), t134349, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_61659 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t134350 = P14_61658; ({ const Value t134351[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_1763, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t134350, NM(151), SITE(91537), t134351, uint32_t(9)); }); });
(void)({ const Value t134352 = P14_61658; ({ const Value t134353[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood4_61659, Value(false)}; invoke(t134352, NM(82), SITE(91538), t134353, uint32_t(6)); }); });
(void)({ const Value t134354 = P14_61658; ({ const Value t134355[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_61656, NM(106), SITE(91539))}; invoke(t134354, NM(254), SITE(91540), t134355, uint32_t(9)); }); });
(void)({ const Value t134356 = P14_61658; ({ const Value t134357[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t134356, NM(151), SITE(91541), t134357, uint32_t(9)); }); });
(void)({ const Value t134358 = P14_61658; ({ const Value t134359[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood4_61659}; invoke(t134358, NM(82), SITE(91542), t134359, uint32_t(5)); }); });
(void)({ const Value t134360 = P14_61658; ({ const Value t134361[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_61656, NM(106), SITE(91543)), Value(1.0))}; invoke(t134360, NM(254), SITE(91544), t134361, uint32_t(9)); }); });
(void)({ const Value t134362 = P14_61658; ({ const Value t134363[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_61656, NM(106), SITE(91545)), Value(2.0))}; invoke(t134362, NM(254), SITE(91546), t134363, uint32_t(9)); }); });
(void)({ const Value t134364 = P14_61658; ({ const Value t134365[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t134364, NM(82), SITE(91547), t134365, uint32_t(5)); }); });
(void)({ const Value t134366 = P14_61658; ({ const Value t134367[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t134366, NM(82), SITE(91548), t134367, uint32_t(5)); }); });
(void)({ const Value t134368 = P14_61658; ({ const Value t134369[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t134368, NM(260), SITE(91549), t134369, uint32_t(7)); }); });
(void)({ const Value t134370 = P14_61658; ({ const Value t134371[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P14_61658, NM(239), SITE(91550)), Value(0.9)}; invoke(t134370, NM(246), SITE(91551), t134371, uint32_t(3)); }); });
(void)({ const Value t134372 = P14_61658; ({ const Value t134373[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t134372, NM(245), SITE(91552), t134373, uint32_t(3)); }); });
{ double e_61660 = 0.0;
for (; (e_61660 < 4.0); (e_61660 = (e_61660 + 1.0))) {
(void)({ const Value t134375 = P14_61658; ({ const Value t134376[] = {Value(((-5.0) + (e_61660 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t134375, NM(82), SITE(91553), t134376, uint32_t(6)); }); });
} }
if (less(get(K_61655, NM(332), SITE(91554)), Value(0.3), 0)) {
(void)({ Value t134378; t134378 = ({ const Value t134379 = K_61655; const Value t134380 = get(t134379, NM(1444), SITE(91555)); if (t134380.none()) goto L134377; ({ const Value t134381[] = {made(SHAPE(1580), {get(i_61656, NM(77), SITE(91556)), get(i_61656, NM(108), SITE(91557)), Value(double(i32(num(get(i_61656, NM(106), SITE(91558)))) & i32(4095.0))), get(T4_61657, NM(126), SITE(91559))}), TX(6518), made(SHAPE(955), {Value(5.0)})}; call(t134380, t134379, t134381, uint32_t(3)); }); }); L134377: t134378; });
}
return undefined;
}
// z 60367
double f9904(double u_62091) { 
return (96.0 + (280.0 * u_62091));
}
// dorfkirche 60440
Value w9912(const Call& c) { (void)c;     Value K_62130 = c[0]; Value i_62131 = c[1]; Value T4_62132 = c[2]; 
Value m3_62133 = get(T4_62132, NM(235), SITE(92413));
(void)({ double t135739 = ({ Value t135738 = get(T4_62132, NM(83), SITE(92414)); (num(t135738) - (9.0 * num(m3_62133))); }); Value t135740 = get(T4_62132, NM(8), SITE(92415)); f237(K_62130, Value(t135739), t135740, m3_62133, made(SHAPE(1268), {get(i_62131, NM(106), SITE(92416)), Value((Jmod(num(get(i_62131, NM(106), SITE(92417))), 3.0) > 0.0)), get(T4_62132, NM(240), SITE(92418)), get(T4_62132, NM(48), SITE(92419))})); });
return undefined;
}
// function 60538
Value w9933(const Call& c) { (void)c;   const Value K_62215 = c.fn->held_()[0]; const Value mat5_62221 = c.fn->held_()[1]; const Value css12_62217 = c.fn->held_()[2]; const Value mixc16_62218 = c.fn->held_()[3]; const Value z_62216 = c.fn->held_()[4]; const Value L3_62219 = c.fn->held_()[5]; const double dark5_62220 = num(c.fn->held_()[6]);  Value q2_62224 = c[0]; 
return (less(get(K_62215, NM(332), SITE(92472)), Value(0.3), 1) ? f9932(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62217, mixc16_62218, K_62215, z_62216, L3_62219, dark5_62220) : ({ const Value t135859[] = {({ const Value t135860[] = {({ const Value t135861 = K_62215; ({ const Value t135862[] = {z_62216, ({ const Value t135863 = L3_62219; ({ const Value t135864[] = {q2_62224}; invoke(t135863, NM(377), SITE(92469), t135864, uint32_t(1)); }); })}; invoke(t135861, NM(284), SITE(92470), t135862, uint32_t(2)); }); }), get(L3_62219, NM(78), SITE(92471)), Value(dark5_62220)}; call(mixc16_62218, undefined, t135860, uint32_t(3)); })}; call(css12_62217, undefined, t135859, uint32_t(1)); }));
}
// high4 60637
double f9952(double i_62321, double e_62322, Value d_62310, Value sd_62261, Value i0_62255, double m3_62264) { Globals& G = *now_; 
return (({ double t136070 = Jmin(1.0, (num(element(d_62310, i_62321)) * 5.0)); (t136070 * (5.0 + (8.0 * num(({ const Value t136069[] = {sd_62261, Value(1706.0), add(i0_62255, Value(i_62321)), Value(e_62322)}; call(G.hash_224, undefined, t136069, uint32_t(4)); }))))); }) * m3_62264);
}
// function 61107
Value w9996(const Call& c) { (void)c;     Value e_62442 = c[0]; 
return Value(less(get(e_62442, NM(332), SITE(92763)), Value(0.5), 1));
}
// P23 62005
Value w10079(const Call& c) { (void)c;     Value t_62826 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62826 : ({ const Value t137113[] = {t_62826}; construct(global(NM(369), SITE(93279)), t137113, uint32_t(1)); }));
}
// set3 62139
Value w10102(const Call& c) { (void)c;     Value n3_62915 = c[0]; Value f3_62916 = c[1]; 
return ({ const Value t137279 = global(NM(154), SITE(93387)); ({ const Value t137280[] = {made(SHAPE(11), {n3_62915}), Value(function(w10103, "", 2, {f3_62916}, 2))}; invoke(t137279, NM(100), SITE(93388), t137280, uint32_t(2)); }); });
}
// creosote 62230
Value w10116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63000 = c[0]; 
Value m3_63001 = Value(array());
{ double i_63002 = 0.0;
for (; (i_63002 < 9.0); (i_63002 = (i_63002 + 1.0))) {
{
double a2_63003 = ({ double t137372 = ((-1.05) + ((2.1 * i_63002) / 8.0)); (t137372 + (0.14 * (num(({ const Value t137371[] = {s2_63000, Value(i_63002)}; call(G.hash_224, undefined, t137371, uint32_t(2)); })) - 0.5))); }); double L3_63004 = (0.7 + (0.3 * num(({ const Value t137373[] = {s2_63000, Value(i_63002), Value(2.0)}; call(G.hash_224, undefined, t137373, uint32_t(3)); })))); double x_63005 = (std::sin(a2_63003) * L3_63004); double y_63006 = (std::cos(a2_63003) * L3_63004);
(void)({ const Value t137374 = m3_63001; ({ const Value t137375[] = {({ const Value t137376[] = {Value(0.0), Value(0.0), Value((x_63005 * 0.9)), Value((y_63006 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1897, undefined, t137376, uint32_t(6)); })}; invoke(t137374, NM(2), SITE(93408), t137375, uint32_t(1)); }); });
for (Walk t137377(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t137377.next();) { const Value t137378 = listOf(t137377.now()); Value u_63007 = element(t137378, 0.0); Value r_63008 = element(t137378, 1.0);
(void)({ const Value t137379 = m3_63001; ({ const Value t137380[] = {({ const Value t137381[] = {add(s2_63000, Value(i_63002)), Value(({ double t137383 = (x_63005 * num(u_63007)); (t137383 + (0.05 * (num(({ const Value t137382[] = {s2_63000, Value(i_63002), Value(double(i32((5.0 + (num(u_63007) * 9.0))) | i32(0.0)))}; call(G.hash_224, undefined, t137382, uint32_t(3)); })) - 0.5))); })), Value((y_63006 * num(u_63007))), Value((num(r_63008) * (0.8 + (0.5 * num(({ const Value t137384[] = {s2_63000, Value(i_63002), Value(3.0)}; call(G.hash_224, undefined, t137384, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1904, undefined, t137381, uint32_t(5)); })}; invoke(t137379, NM(2), SITE(93409), t137380, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137385[] = {({ const Value t137386[] = {m3_63001}; call(G.many_1895, undefined, t137386, uint32_t(1)); }), Value(0.8)}; call(G.low3_1896, undefined, t137385, uint32_t(2)); });
}
// motel 62668
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_63063 = c[0]; Value i_63064 = c[1]; Value T4_63065 = c[2]; 
const Value t137460 = T4_63065; needObject(t137460); Value r_63066 = get(t137460, NM(126), SITE(93444)); Value P14_63067 = ({ const Value t137461[] = {K_63063, get(T4_63065, NM(83), SITE(93445)), add(get(T4_63065, NM(8), SITE(93446)), Value(1.0)), get(T4_63065, NM(235), SITE(93447)), get(T4_63065, NM(48), SITE(93448))}; call(G.pen4_1889, undefined, t137461, uint32_t(5)); }); Value mat5_63068 = ({ const Value t137462[] = {K_63063}; call(G.near5_1887, undefined, t137462, uint32_t(1)); }); double n3_63069 = 7.0; Value wall4_63070 = ({ const Value t137463[] = {({ Value t137465 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t137465, double(i32((num(({ const Value t137464[] = {Value(1.0)}; call(r_63066, undefined, t137464, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63068, undefined, t137463, uint32_t(1)); }); Value door4_63071 = ({ const Value t137466[] = {({ Value t137468 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t137468, double(i32((num(({ const Value t137467[] = {Value(2.0)}; call(r_63066, undefined, t137467, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63068, undefined, t137466, uint32_t(1)); }); Value roof4_63072 = ({ const Value t137469[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_63068, undefined, t137469, uint32_t(1)); }); const Value t137470 = K_63063; needObject(t137470); Value c2_63073 = get(t137470, NM(128), SITE(93449));
(void)({ const double t137471 = 0.9; set(c2_63073, NM(162), Value(t137471), SITE(93450)); t137471; });
(void)({ const Value t137472 = P14_63067; ({ const Value t137473[] = {Value(4.0), Value(0.0), Value((n3_63069 * 4.3)), Value(2.9), wall4_63070}; invoke(t137472, NM(82), SITE(93451), t137473, uint32_t(5)); }); });
{ double e_63075 = 0.0;
for (; (e_63075 < n3_63069); (e_63075 = (e_63075 + 1.0))) {
{
double a2_63076 = (4.0 + (e_63075 * 4.3));
(void)({ const Value t137475 = P14_63067; ({ const Value t137476[] = {Value((a2_63076 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_63071}; invoke(t137475, NM(82), SITE(93452), t137476, uint32_t(5)); }); });
(void)({ const Value t137477 = P14_63067; ({ const Value t137478[] = {Value((a2_63076 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t137479[] = {K_63063, ({ const Value t137480[] = {Value((20.0 + e_63075))}; call(r_63066, undefined, t137480, uint32_t(1)); })}; call(G.pane2_1888, undefined, t137479, uint32_t(2)); }), Value(true)}; invoke(t137477, NM(82), SITE(93453), t137478, uint32_t(6)); }); });
(void)({ const Value t137481 = P14_63067; ({ const Value t137482[] = {Value((a2_63076 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t137483[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_63068, undefined, t137483, uint32_t(1)); }), Value(false)}; invoke(t137481, NM(82), SITE(93454), t137482, uint32_t(6)); }); });
if (less(get(get(K_63063, NM(171), SITE(93455)), NM(203), SITE(93456)), Value(0.01), 1)) {
{
(void)({ const Value t137486 = ({ const Value t137484 = K_63063; ({ const Value t137485[] = {G.WARM9_1883, get(get(K_63063, NM(171), SITE(93457)), NM(203), SITE(93458))}; invoke(t137484, NM(233), SITE(93459), t137485, uint32_t(2)); }); }); set(c2_63073, NM(25), t137486, SITE(93460)); t137486; });
(void)({ const Value t137487 = c2_63073; ({ const Value t137488[] = {Value((num(({ const Value t137489 = P14_63067; ({ const Value t137490[] = {Value((a2_63076 + 1.62))}; invoke(t137489, NM(83), SITE(93461), t137490, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t137491 = P14_63067; ({ const Value t137492[] = {Value(2.2)}; invoke(t137491, NM(241), SITE(93462), t137492, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t137487, NM(44), SITE(93463), t137488, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137493 = P14_63067; ({ const Value t137494[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_63069 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_63069 * 4.3))), Value(2.8)})}), roof4_63072}; invoke(t137493, NM(245), SITE(93464), t137494, uint32_t(2)); }); });
if (less(get(get(K_63063, NM(171), SITE(93465)), NM(203), SITE(93466)), Value(0.01), 1)) {
(void)({ const Value t137495[] = {K_63063, P14_63067, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_63069 * 4.3))), Value(3.3)})})}), ({ Value t137497 = G.NEON2_1886; element(t137497, ({ Value t137496 = G.COLS2_1919; element(t137496, Jmod(num(get(i_63064, NM(106), SITE(93467))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1891, undefined, t137495, uint32_t(5)); });
}
(void)({ const Value t137498 = P14_63067; ({ const Value t137499[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_63070}; invoke(t137498, NM(245), SITE(93468), t137499, uint32_t(2)); }); });
(void)({ const Value t137500 = P14_63067; ({ const Value t137501[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_63072}; invoke(t137500, NM(245), SITE(93469), t137501, uint32_t(2)); }); });
(void)({ const Value t137502 = P14_63067; ({ const Value t137503[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t137504 = K_63063; ({ const Value t137505[] = {({ const Value t137506 = K_63063; ({ const Value t137507[] = {({ const Value t137508 = get(K_63063, NM(171), SITE(93470)); ({ const Value t137509[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t137508, NM(267), SITE(93471), t137509, uint32_t(1)); }); }), G.WARM9_1883, Value((0.75 * num(get(get(K_63063, NM(171), SITE(93472)), NM(203), SITE(93473)))))}; invoke(t137506, NM(234), SITE(93474), t137507, uint32_t(3)); }); })}; invoke(t137504, NM(233), SITE(93475), t137505, uint32_t(1)); }); })}; invoke(t137502, NM(245), SITE(93476), t137503, uint32_t(2)); }); });
(void)({ const Value t137510 = P14_63067; ({ const Value t137511[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t137510, NM(246), SITE(93477), t137511, uint32_t(1)); }); });
(void)({ const Value t137512 = P14_63067; ({ const Value t137513[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_63071}; invoke(t137512, NM(82), SITE(93478), t137513, uint32_t(5)); }); });
(void)({ const Value t137514 = P14_63067; ({ const Value t137515[] = {TX(7401), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t137516 = K_63063; ({ const Value t137517[] = {G.WHITE9_1882, Value(0.8)}; invoke(t137516, NM(233), SITE(93479), t137517, uint32_t(2)); }); })}; invoke(t137514, NM(37), SITE(93480), t137515, uint32_t(5)); }); });
if (less(({ const Value t137518[] = {Value(3.0)}; call(r_63066, undefined, t137518, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t137519 = P14_63067; ({ const Value t137520[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t137521[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_63068, undefined, t137521, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_63065, NM(235), SITE(93481))))))}; invoke(t137519, NM(246), SITE(93482), t137520, uint32_t(3)); }); });
Value l2_63077 = Value(array());
{ double e_63078 = 0.0;
for (; (e_63078 < 11.0); (e_63078 = (e_63078 + 1.0))) {
{
double t_63079 = ((-0.35) + ((e_63078 / 10.0) * 3.85));
(void)({ const Value t137523 = l2_63077; ({ const Value t137524[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_63079) * 1.4))), Value((8.3 + (std::sin(t_63079) * 1.2)))}), listed({Value((37.2 + (std::cos(t_63079) * 2.3))), Value((7.9 + (std::sin(t_63079) * 1.0)))})})}; invoke(t137523, NM(2), SITE(93483), t137524, uint32_t(1)); }); });
}
} }
(void)({ const Value t137525 = P14_63067; ({ const Value t137526[] = {l2_63077, ({ const Value t137527[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_63068, undefined, t137527, uint32_t(1)); }), Value(1.5)}; invoke(t137525, NM(246), SITE(93484), t137526, uint32_t(3)); }); });
}
}
(void)f2435(K_63063, P14_63067, (-17.0), made(SHAPE(1615), {get(i_63064, NM(106), SITE(93485)), ({ Value t137528 = get(G.NAMES5_1918, NM(2981), SITE(93486)); element(t137528, Jmod(num(get(i_63064, NM(106), SITE(93487))), 6.0)); })}));
Value l_63074 = Value(array());
{ double e_63080 = 0.0;
for (; (e_63080 < 4.0); (e_63080 = (e_63080 + 1.0))) {
if (less(({ const Value t137530[] = {Value((40.0 + e_63080))}; call(r_63066, undefined, t137530, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t137531 = l_63074; ({ const Value t137532[] = {listed({Value((7.0 + (e_63080 * 8.2))), ({ Value t137534 = listed({TX(1284), TX(1959), TX(2056), TX(6546), TX(312)}); element(t137534, double(i32((num(({ const Value t137533[] = {Value((44.0 + e_63080))}; call(r_63066, undefined, t137533, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t137536 = listed({TX(1963), TX(1960), TX(362), TX(7402), TX(7403)}); element(t137536, double(i32((num(({ const Value t137535[] = {Value((48.0 + e_63080))}; call(r_63066, undefined, t137535, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t137537[] = {Value((52.0 + e_63080))}; call(r_63066, undefined, t137537, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t137531, NM(2), SITE(93488), t137532, uint32_t(1)); }); });
}
} }
(void)({ const Value t137538[] = {K_63063, i_63064, Value((num(get(i_63064, NM(108), SITE(93489))) - 6.0)), l_63074}; call(G.cars_1920, undefined, t137538, uint32_t(4)); });
if (less(({ const Value t137539[] = {Value(6.0)}; call(r_63066, undefined, t137539, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t137540[] = {K_63063, Value((1.0 - num(({ const Value t137541[] = {K_63063, ({ const Value t137542[] = {Value(61.0)}; call(r_63066, undefined, t137542, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1921, undefined, t137541, uint32_t(4)); })))), Value(function(w10139, "", 0, {K_63063, i_63064, r_63066}, 2))}; call(G.shown_1922, undefined, t137540, uint32_t(3)); });
}
return undefined;
}
// function 63396
Value w10209(const Call& c) { (void)c;   const Value K_63527 = c.fn->held_()[0]; const Value q2_63528 = c.fn->held_()[1]; const double go4_63533 = num(c.fn->held_()[2]); const double dir_63534 = num(c.fn->held_()[3]);   
return ({ const Value t139146 = K_63527; ({ const Value t139147[] = {TX(513), Value((num(add(get(q2_63528, NM(77), SITE(94549)), Value(go4_63533))) - 17.0)), get(q2_63528, NM(108), SITE(94550)), made(SHAPE(399), {Value(dir_63534), Value((go4_63533 / 0.3)), ({ Value t139148 = listed({TX(7473), TX(7474), TX(7475)}); element(t139148, Jmod(num(get(q2_63528, NM(110), SITE(94551))), 3.0)); }), Value((num(get(K_63527, NM(123), SITE(94552))) * 5.0))})}; invoke(t139146, NM(944), SITE(94553), t139147, uint32_t(4)); }); });
}
// function 63619
Value w10232(const Call& c) { (void)c;   const Value k_63693 = c.fn->held_()[0];  Value q2_63698 = c[0]; 
return Value(equal(q2_63698, k_63693));
}
// mat5 63800
Value f10244(Value q2_63734, Value K_63722, Value T4_63725) { 
return ({ const Value t139762 = K_63722; ({ const Value t139763[] = {({ const Value t139764 = T4_63725; ({ const Value t139765[] = {q2_63734}; invoke(t139764, NM(630), SITE(94959), t139765, uint32_t(1)); }); })}; invoke(t139762, NM(233), SITE(94960), t139763, uint32_t(1)); }); });
}
// slickrock 63854
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value X_63787 = c[0]; Value z_63788 = c[1]; Value base10_63789 = c[2]; Value k_63790 = c[3]; Value sd_63791 = c[4]; 
double off3_63792 = Jmax(0.0, (num(z_63788) - 36.0)); Value q2_63793 = ({ const Value t139807[] = {sd_63791, add(Value(1440.0), k_63790), Value((num(X_63787) / ((num(z_63788) * 0.16) + 50.0)))}; call(G.noise_225, undefined, t139807, uint32_t(3)); }); Value R3_63794 = ({ const Value t139808[] = {sd_63791, add(Value(1430.0), k_63790), Value((num(X_63787) / ((num(z_63788) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t139808, uint32_t(3)); });
if (less(z_63788, Value(400.0), 0)) {
return Value(({ Value t139811 = ({ Value t139809 = add(base10_63789, Value((off3_63792 * (0.012 + (0.03 * num(R3_63794)))))); add(t139809, Value(((0.6 + (off3_63792 * 0.012)) * num(q2_63793)))); }); (num(t139811) - (1.6 * num(({ const Value t139810[] = {Value(off3_63792), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t139810, uint32_t(3)); })))); }));
}
Value H6_63795 = ({ const Value t139812 = element(G.WALL_1949, z_63788); !t139812.none() ? t139812 : Value((less(z_63788, Value(700.0), 0) ? 17.0 : (less(z_63788, Value(1300.0), 0) ? 40.0 : (less(z_63788, Value(2600.0), 0) ? 92.0 : (less(z_63788, Value(5000.0), 0) ? 170.0 : (less(z_63788, Value(9000.0), 0) ? 260.0 : (less(z_63788, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_63796 = ({ const Value t139813[] = {sd_63791, X_63787, z_63788}; call(G.mesa2_1948, undefined, t139813, uint32_t(3)); }); double up6_63797 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t139814[] = {sd_63791, add(Value(1764.0), k_63790), Value((num(X_63787) / ((num(z_63788) * 0.7) + 200.0)))}; call(G.noise_225, undefined, t139814, uint32_t(3)); })))));
return ({ Value t139820 = ({ Value t139817 = ({ Value t139816 = ({ Value t139815 = add(base10_63789, Value((off3_63792 * 0.01))); add(t139815, Value((6.0 * num(R3_63794)))); }); add(t139816, Value((1.6 * num(q2_63793)))); }); add(t139817, Value(((num(H6_63795) * num(M7_63796)) * up6_63797))); }); add(t139820, Value((({ double t139819 = (num(H6_63795) * 0.12); (t139819 * Jmax(0.0, num(({ const Value t139818[] = {sd_63791, add(Value(1766.0), k_63790), Value((num(X_63787) / ((num(z_63788) * 0.06) + 20.0)))}; call(G.noise_225, undefined, t139818, uint32_t(3)); })))); }) * num(M7_63796)))); });
}
// function 64415
Value w10296(const Call& c) { (void)c;     Value a2_63976 = c[0]; Value b_63977 = c[1]; 
return Value(({ Value t140072 = element(a2_63976, 0.0); (num(t140072) - num(element(b_63977, 0.0))); }));
}
// warm8 64721
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value e_64044 = c[0]; 
return ({ const Value t140180 = ({ const Value t140179[] = {e_64044}; call(G.dry_2000, undefined, t140179, uint32_t(1)); }); !truthy(t140180) ? t140180 : Value(less(get(get(e_64044, NM(120), SITE(95165)), NM(104), SITE(95166)), Value(14.0), 1)); });
}
// only2 64726
Value w10327(const Call& c) { (void)c;     Value l_64057 = c[0]; Value k_64058 = restArgs(c, 1); 
return ({ const Value t140206 = l_64057; ({ const Value t140207[] = {Value(function(w10328, "", 1, {k_64058}, 2))}; invoke(t140206, NM(52), SITE(95197), t140207, uint32_t(1)); }); });
}
// h0 66140
double f10426(double k_64520, double on13_64515, Value t_64514) { 
return (on13_64515 * (7.0 + ({ double t141213 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_64514) * 0.8) + (k_64520 * 0.42)))))); (t141213 * (0.5 + (0.5 * std::sin(((num(t_64514) * 0.27) + (k_64520 * 0.13)))))); })));
}
// function 66395
Value w10446(const Call& c) { (void)c;   const double a2_64654 = num(c.fn->held_()[0]);  Value b_64655 = c[0]; 
return listed({listed({add(Value(a2_64654), b_64655), Value(0.4)}), listed({add(Value(a2_64654), b_64655), Value(4.0)})});
}
// function 67028
Value w10504(const Call& c) { (void)c;     Value a2_65044 = c[0]; 
return listed({listed({a2_65044, Value(0.0)}), listed({a2_65044, Value(8.4)})});
}
// petroglyphs 67441
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65332 = c[0]; Value q2_65333 = c[1]; Value T4_65334 = c[2]; 
Value P14_65335 = f126(K_65332, T4_65334, undefined);
(void)({ const Value t143437 = P14_65335; ({ const Value t143438[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t143437, NM(245), SITE(97156), t143438, uint32_t(2)); }); });
Value c2_65336 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_65337 = Jmax(1.0, (0.09 * num(get(T4_65334, NM(235), SITE(97157)))));
(void)({ const Value t143439 = P14_65335; ({ const Value t143440[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_65336, Value(w_65337)}; invoke(t143439, NM(246), SITE(97158), t143440, uint32_t(3)); }); });
Value s2_65338 = Value(array());
{ double e_65339 = 0.0;
for (; (e_65339 < 18.0); (e_65339 = (e_65339 + 1.0))) {
(void)({ const Value t143442 = s2_65338; ({ const Value t143443[] = {listed({Value((0.1 + (({ double t143444 = std::cos((e_65339 * 0.62)); (t143444 * e_65339); }) * 0.035))), Value((2.1 + (({ double t143445 = std::sin((e_65339 * 0.62)); (t143445 * e_65339); }) * 0.035)))})}; invoke(t143442, NM(2), SITE(97159), t143443, uint32_t(1)); }); });
} }
(void)({ const Value t143446 = P14_65335; ({ const Value t143447[] = {listed({s2_65338}), c2_65336, Value(w_65337)}; invoke(t143446, NM(246), SITE(97160), t143447, uint32_t(3)); }); });
if (truthy(({ const Value t143448[] = {K_65332}; call(G.out5_2062, undefined, t143448, uint32_t(1)); }))) {
(void)({ const Value t143449[] = {K_65332, q2_65333, Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t143449, uint32_t(4)); });
}
return undefined;
}
// sheepdrive 67910
Value w10611(const Call& c) { Globals& G = *now_; (void)c;     Value K_65613 = c[0]; Value q2_65614 = c[1]; Value T4_65615 = c[2]; 
Value g_65616 = ({ const Value t144143[] = {K_65613, Value(90.0), Value(1.0), Value((num(({ const Value t144144 = T4_65615; ({ const Value t144145[] = {Value(1.0)}; invoke(t144144, NM(126), SITE(97587), t144145, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144143, uint32_t(4)); }); Value d_65617 = ({ const Value t144146 = get(g_65616, NM(114), SITE(97588)); truthy(t144146) ? t144146 : Value(1.0); });
{ double e_65618 = 0.0;
for (; (e_65618 < 16.0); (e_65618 = (e_65618 + 1.0))) {
(void)({ const Value t144148 = K_65613; ({ const Value t144149[] = {TX(1235), Value(({ Value t144153 = ({ Value t144150 = get(q2_65614, NM(77), SITE(97589)); add(t144150, get(g_65616, NM(7), SITE(97590))); }); (num(t144153) - (num(d_65617) * ({ double t144152 = (e_65618 * 1.15); (t144152 + (num(({ const Value t144151[] = {get(q2_65614, NM(110), SITE(97591)), Value(e_65618)}; call(G.hash_224, undefined, t144151, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t144155 = get(q2_65614, NM(108), SITE(97592)); add(t144155, Value((num(({ const Value t144154[] = {get(q2_65614, NM(110), SITE(97593)), Value(e_65618), Value(2.0)}; call(G.hash_224, undefined, t144154, uint32_t(3)); })) * 2.4))); }), made(SHAPE(428), {d_65617, Value(({ double t144156 = (num(get(K_65613, NM(123), SITE(97594))) * 4.0); (t144156 + (e_65618 * 1.7)); })), (truthy(Jmod(e_65618, 9.0)) ? TX(7829) : TX(634)), TX(7830)})}; invoke(t144148, NM(944), SITE(97595), t144149, uint32_t(4)); }); });
} }
(void)({ const Value t144157 = K_65613; ({ const Value t144158[] = {TX(513), Value(({ Value t144160 = ({ Value t144159 = get(q2_65614, NM(77), SITE(97596)); add(t144159, get(g_65616, NM(7), SITE(97597))); }); (num(t144160) - (num(d_65617) * 20.6)); })), get(q2_65614, NM(108), SITE(97598)), made(SHAPE(428), {d_65617, Value((num(get(K_65613, NM(123), SITE(97599))) * 7.0)), TX(7831), TX(7823)})}; invoke(t144157, NM(944), SITE(97600), t144158, uint32_t(4)); }); });
(void)f2555(K_65613, q2_65614, ({ Value t144161 = get(g_65616, NM(7), SITE(97601)); (num(t144161) - (num(d_65617) * 23.6)); }), d_65617, 1.0, T4_65615, MISSING);
return undefined;
}
// petrilogs 68148
Value w10639(const Call& c) { (void)c;     Value K_65756 = c[0]; Value q2_65757 = c[1]; Value T4_65758 = c[2]; 
Value P14_65759 = f126(K_65756, T4_65758, undefined); double n3_65760 = (3.0 + double(i32((num(({ const Value t144484 = T4_65758; ({ const Value t144485[] = {Value(1.0)}; invoke(t144484, NM(126), SITE(97792), t144485, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t144486 = T4_65758; ({ const Value t144487[] = {get(T4_65758, NM(7), SITE(97793)), get(T4_65758, NM(8), SITE(97794)), Value(3.4)}; invoke(t144486, NM(315), SITE(97795), t144487, uint32_t(3)); }); });
{ double e_65761 = 0.0;
for (; (e_65761 < n3_65760); (e_65761 = (e_65761 + 1.0))) {
{
Value a2_65762 = ({ double t144491 = ((-4.0) + (e_65761 * 2.2)); add(Value(t144491), ({ const Value t144489 = T4_65758; ({ const Value t144490[] = {Value((e_65761 + 4.0))}; invoke(t144489, NM(126), SITE(97796), t144490, uint32_t(1)); }); })); }); double t_65763 = (0.5 + (0.5 * num(({ const Value t144492 = T4_65758; ({ const Value t144493[] = {Value((e_65761 + 8.0))}; invoke(t144492, NM(126), SITE(97797), t144493, uint32_t(1)); }); })))); double w_65764 = (1.2 + (1.6 * num(({ const Value t144494 = T4_65758; ({ const Value t144495[] = {Value((e_65761 + 12.0))}; invoke(t144494, NM(126), SITE(97798), t144495, uint32_t(1)); }); }))));
(void)({ const Value t144496 = P14_65759; ({ const Value t144497[] = {a2_65762, Value(0.0), Value(w_65764), Value(t_65763), ({ Value t144498 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t144498, Jmod(e_65761, 3.0)); })}; invoke(t144496, NM(82), SITE(97799), t144497, uint32_t(5)); }); });
(void)({ const Value t144499 = P14_65759; ({ const Value t144500[] = {listed({listed({listed({add(a2_65762, Value((w_65764 * 0.5))), Value(0.02)}), listed({add(a2_65762, Value((w_65764 * 0.5))), Value(t_65763)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t144499, NM(246), SITE(97800), t144500, uint32_t(3)); }); });
(void)({ const Value t144501 = P14_65759; ({ const Value t144502[] = {a2_65762, Value((t_65763 / 2.0)), Value((t_65763 * 0.36)), Value((t_65763 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t144501, NM(248), SITE(97801), t144502, uint32_t(5)); }); });
(void)({ const Value t144503 = P14_65759; ({ const Value t144504[] = {a2_65762, Value((t_65763 / 2.0)), Value((t_65763 * 0.22)), Value((t_65763 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t144503, NM(248), SITE(97802), t144504, uint32_t(6)); }); });
(void)({ const Value t144505 = P14_65759; ({ const Value t144506[] = {a2_65762, Value((t_65763 / 2.0)), Value((t_65763 * 0.08)), Value((t_65763 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t144505, NM(248), SITE(97803), t144506, uint32_t(6)); }); });
}
} }
return undefined;
}
// horses 68298
Value w10658(const Call& c) { (void)c;     Value K_65867 = c[0]; Value q2_65868 = c[1]; 
(void)({ const Value t144745 = K_65867; ({ const Value t144746[] = {q2_65868, TX(977), made(SHAPE(1249), {Value(5.0), Value(18.0)})}; invoke(t144745, NM(1444), SITE(97948), t144746, uint32_t(3)); }); });
return undefined;
}
// busstop 70477
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value K_67014 = c[0]; Value q2_67015 = c[1]; Value T4_67016 = c[2]; 
Value P14_67017 = ({ const Value t147082[] = {K_67014, q2_67015, T4_67016}; call(G.straight2_2158, undefined, t147082, uint32_t(3)); });
(void)({ const Value t147083[] = {K_67014, P14_67017, Value(0.0), Value(3.4), Value(2.3), ({ const Value t147084 = T4_67016; ({ const Value t147085[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147084, NM(161), SITE(99247), t147085, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147083, uint32_t(6)); });
(void)({ const Value t147086 = P14_67017; ({ const Value t147087[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t147088 = T4_67016; ({ const Value t147089[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147088, NM(161), SITE(99248), t147089, uint32_t(1)); }); })}; invoke(t147086, NM(82), SITE(99249), t147087, uint32_t(5)); }); });
{ double j_67018 = 0.0;
for (; ({ double t147092 = j_67018; less(Value(t147092), ({ const Value t147091[] = {T4_67016, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2159, undefined, t147091, uint32_t(4)); }), 0); }); (j_67018 = (j_67018 + 1.0))) {
if ((j_67018 < 2.0)) { (void)({ const Value t147093 = K_67014; ({ const Value t147094[] = {Value(({ double t147095 = (num(get(q2_67015, NM(77), SITE(99250))) - 0.9); (t147095 + (j_67018 * 1.1)); })), get(q2_67015, NM(108), SITE(99251)), ({ Obj* t147096 = object(2); copyInto(t147096, ({ const Value t147097 = K_67014; ({ const Value t147098[] = {({ Value t147099 = get(q2_67015, NM(110), SITE(99252)); add(t147099, Value(j_67018)); })}; invoke(t147097, NM(353), SITE(99253), t147098, uint32_t(1)); }); })); t147096->put(NM(113), TX(866)); Value{t147096}; })}; invoke(t147093, NM(125), SITE(99254), t147094, uint32_t(3)); }); });
 } else { if ((j_67018 == 2.0)) { (void)({ Value t147101 = add(get(q2_67015, NM(77), SITE(99255)), Value(2.3)); Value t147102 = get(q2_67015, NM(108), SITE(99256)); Value t147103 = ({ Value t147100 = get(q2_67015, NM(110), SITE(99257)); add(t147100, Value(j_67018)); }); f2610(K_67014, t147101, t147102, t147103, made(SHAPE(183), {Value(1.0)})); });
 } else { (void)({ const Value t147104 = K_67014; ({ const Value t147105[] = {Value((num(get(q2_67015, NM(77), SITE(99258))) - 2.4)), get(q2_67015, NM(108), SITE(99259)), ({ Obj* t147106 = object(2); copyInto(t147106, ({ const Value t147107 = K_67014; ({ const Value t147108[] = {({ Value t147109 = get(q2_67015, NM(110), SITE(99260)); add(t147109, Value(j_67018)); })}; invoke(t147107, NM(353), SITE(99261), t147108, uint32_t(1)); }); })); t147106->put(NM(113), ((std::sin((num(get(K_67014, NM(123), SITE(99262))) * 0.4)) > 0.4) ? TX(59) : TX(61))); Value{t147106}; })}; invoke(t147104, NM(125), SITE(99263), t147105, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t147110 = get(q2_67015, NM(77), SITE(99264)); (num(t147110) - num(get(K_67014, NM(77), SITE(99265)))); })) < 60.0) && less(({ const Value t147111 = T4_67016; ({ const Value t147112[] = {Value(5.0)}; invoke(t147111, NM(126), SITE(99266), t147112, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t147113 = K_67014; ({ const Value t147114[] = {add(get(q2_67015, NM(77), SITE(99267)), Value(3.2)), Value((num(get(q2_67015, NM(108), SITE(99268))) - 0.4)), ({ Obj* t147115 = object(2); copyInto(t147115, ({ const Value t147116 = K_67014; ({ const Value t147117[] = {add(get(q2_67015, NM(110), SITE(99269)), Value(8.0))}; invoke(t147116, NM(353), SITE(99270), t147117, uint32_t(1)); }); })); t147115->put(NM(113), TX(959)); Value{t147115}; })}; invoke(t147113, NM(125), SITE(99271), t147114, uint32_t(3)); }); });
}
(void)({ const Value t147118 = P14_67017; ({ const Value t147119[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t147120 = T4_67016; ({ const Value t147121[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t147120, NM(161), SITE(99272), t147121, uint32_t(1)); }); })}; invoke(t147118, NM(82), SITE(99273), t147119, uint32_t(5)); }); });
return undefined;
}
// hens 70541
Value w10903(const Call& c) { (void)c;     Value K_67057 = c[0]; Value q2_67058 = c[1]; Value T4_67059 = c[2]; 
{ double j_67060 = 0.0;
for (; (j_67060 < 5.0); (j_67060 = (j_67060 + 1.0))) {
{
double t_67061 = ({ double t147267 = (num(get(K_67057, NM(123), SITE(99370))) * 0.35); (t147267 + (j_67060 * 1.7)); });
(void)({ const Value t147268 = K_67057; ({ const Value t147269[] = {TX(1028), add(({ Value t147270 = get(q2_67058, NM(77), SITE(99371)); add(t147270, Value((j_67060 * 0.9))); }), Value((std::sin(t_67061) * 0.7))), Value((num(({ Value t147271 = get(q2_67058, NM(108), SITE(99372)); add(t147271, Value((0.5 * Jmod(j_67060, 3.0)))); })) - 0.5)), made(SHAPE(1738), {Value(((std::cos(t_67061) > 0.0) ? 1.0 : (-1.0))), Value((t_67061 * 7.0)), Value(((std::sin(({ double t147272 = (num(get(K_67057, NM(123), SITE(99373))) * 2.0); (t147272 + (j_67060 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t147273 = listed({TX(7961), TX(7962), TX(7963)}); element(t147273, Jmod(j_67060, 3.0)); })})}; invoke(t147268, NM(944), SITE(99374), t147269, uint32_t(4)); }); });
}
} }
return undefined;
}
// shipwreck 71566
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value K_67724 = c[0]; Value i_67725 = c[1]; Value T03_67726 = c[2]; 
if (!truthy(({ const Value t149437[] = {K_67724, i_67725, Value((-46.0)), Value(46.0)}; call(G.wide2_2179, undefined, t149437, uint32_t(4)); }))) {
return undefined;
}
Value T4_67727 = ({ const Value t149438[] = {K_67724, i_67725, T03_67726, Value(12.0)}; call(G.shoreline_2191, undefined, t149438, uint32_t(4)); }); Value y_67728 = ({ Value t149441 = ({ const Value t149439 = K_67724; ({ const Value t149440[] = {Value((-0.4)), get(T4_67727, NM(108), SITE(100830))}; invoke(t149439, NM(297), SITE(100831), t149440, uint32_t(2)); }); }); add(t149441, Value((0.6 * std::sin(num(get(K_67724, NM(123), SITE(100832))))))); }); Value P14_67729 = ({ const Value t149442[] = {K_67724, get(T4_67727, NM(83), SITE(100833)), y_67728, get(T4_67727, NM(235), SITE(100834)), get(T4_67727, NM(48), SITE(100835))}; call(G.pen4_1889, undefined, t149442, uint32_t(5)); }); Value rust2_67730 = ({ const Value t149443 = T4_67727; ({ const Value t149444[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t149443, NM(240), SITE(100836), t149444, uint32_t(1)); }); }); Value dark5_67731 = ({ const Value t149445 = T4_67727; ({ const Value t149446[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t149445, NM(240), SITE(100837), t149446, uint32_t(1)); }); });
(void)({ const Value t149447 = P14_67729; ({ const Value t149448[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_67730}; invoke(t149447, NM(245), SITE(100838), t149448, uint32_t(2)); }); });
(void)({ const Value t149449 = P14_67729; ({ const Value t149450[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t149451 = T4_67727; ({ const Value t149452[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t149451, NM(240), SITE(100839), t149452, uint32_t(1)); }); })}; invoke(t149449, NM(245), SITE(100840), t149450, uint32_t(2)); }); });
(void)({ const Value t149453 = P14_67729; ({ const Value t149454[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_67727, NM(48), SITE(100841)), Value(1.0)}; invoke(t149453, NM(246), SITE(100842), t149454, uint32_t(3)); }); });
(void)({ const Value t149455 = P14_67729; ({ const Value t149456[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_67730}; invoke(t149455, NM(245), SITE(100843), t149456, uint32_t(2)); }); });
(void)({ const Value t149457 = P14_67729; ({ const Value t149458[] = {({ const Value t149459 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t149460[] = {Value(function(w11015, "", 1, {}, 2))}; invoke(t149459, NM(16), SITE(100844), t149460, uint32_t(1)); }); }), dark5_67731, Value(Jmax(1.0, (0.5 * num(get(P14_67729, NM(235), SITE(100845))))))}; invoke(t149457, NM(246), SITE(100846), t149458, uint32_t(3)); }); });
for (Walk t149461(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t149461.next();) { const Value t149462 = listOf(t149461.now()); Value a2_67733 = element(t149462, 0.0); Value b_67734 = element(t149462, 1.0); Value w_67735 = element(t149462, 2.0); Value h4_67736 = element(t149462, 3.0);
(void)({ const Value t149463 = P14_67729; ({ const Value t149464[] = {listed({listed({a2_67733, b_67734}), listed({add(a2_67733, Value(0.8)), add(b_67734, h4_67736)}), listed({add(a2_67733, w_67735), add(b_67734, Value((num(h4_67736) * 0.8)))}), listed({add(a2_67733, Value((num(w_67735) * 0.9))), Value((num(b_67734) - 0.4))})}), dark5_67731, Value(false)}; invoke(t149463, NM(245), SITE(100847), t149464, uint32_t(3)); }); });
}
{ double e_67737 = 0.0;
for (; (e_67737 < 8.0); (e_67737 = (e_67737 + 1.0))) {
{
const Value t149467 = listOf(({ Value t149466 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t149466, e_67737); })); Value a2_67738 = element(t149467, 0.0); Value b_67739 = element(t149467, 1.0);
(void)({ const Value t149468 = P14_67729; ({ const Value t149469[] = {a2_67738, add(b_67739, Value(0.35)), Value(0.32), ({ const Value t149470 = T4_67727; ({ const Value t149471[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t149470, NM(240), SITE(100848), t149471, uint32_t(1)); }); })}; invoke(t149468, NM(231), SITE(100849), t149469, uint32_t(4)); }); });
}
} }
(void)({ Value t149475 = get(K_67724, NM(128), SITE(100853)); ({ const Value t149474 = ({ const Value t149472 = K_67724; ({ const Value t149473[] = {G.WHITE10_2146, Value((0.55 * (0.35 + (0.65 * num(get(get(K_67724, NM(171), SITE(100850)), NM(263), SITE(100851)))))))}; invoke(t149472, NM(233), SITE(100852), t149473, uint32_t(2)); }); }); set(t149475, NM(158), t149474, SITE(100854)); t149474; }); });
(void)({ Value t149477 = get(K_67724, NM(128), SITE(100856)); ({ const double t149476 = Jmax(1.4, (0.5 * num(get(T4_67727, NM(235), SITE(100855))))); set(t149477, NM(162), Value(t149476), SITE(100857)); t149476; }); });
(void)({ const Value t149478 = get(K_67724, NM(128), SITE(100858)); invoke(t149478, NM(159), SITE(100859), nullptr, uint32_t(0)); });
{ double e_67740 = 0.0;
for (; (e_67740 <= 16.0); (e_67740 = (e_67740 + 1.0))) {
{
double a2_67741 = ((-38.0) + (e_67740 * 4.6));
(void)({ const Value t149480 = get(K_67724, NM(128), SITE(100860)); ({ const Value t149481[] = {({ const Value t149482 = P14_67729; ({ const Value t149483[] = {Value(a2_67741)}; invoke(t149482, NM(83), SITE(100861), t149483, uint32_t(1)); }); }), ({ const Value t149484 = P14_67729; ({ const Value t149485[] = {Value((0.5 + (0.7 * std::sin(({ double t149486 = (num(get(K_67724, NM(123), SITE(100862))) * 1.2); (t149486 + (e_67740 * 1.4)); })))))}; invoke(t149484, NM(241), SITE(100863), t149485, uint32_t(1)); }); })}; invoke(t149480, NM(165), SITE(100864), t149481, uint32_t(2)); }); });
}
} }
(void)({ const Value t149487 = get(K_67724, NM(128), SITE(100865)); invoke(t149487, NM(163), SITE(100866), nullptr, uint32_t(0)); });
return undefined;
}
// plastic 72348
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67951 = c[0]; 
const Value t150049 = S37_67951; needObject(t150049); Value P14_67952 = get(t150049, NM(630), SITE(101217)); Value mat5_67953 = get(t150049, NM(240), SITE(101218)); Value r_67954 = get(t150049, NM(126), SITE(101219));
(void)({ const Value t150050 = S37_67951; ({ const Value t150051[] = {Value(function(w11080, "", 0, {r_67954, S37_67951, P14_67952, mat5_67953}, 2))}; invoke(t150050, NM(1032), SITE(101220), t150051, uint32_t(1)); }); });
(void)({ const Value t150052 = P14_67952; ({ const Value t150053[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_67951, NM(618), SITE(101221)), get(S37_67951, NM(811), SITE(101222))}; invoke(t150052, NM(246), SITE(101223), t150053, uint32_t(3)); }); });
(void)({ const Value t150054[] = {S37_67951, Value(0.2)}; call(G.seller_2215, undefined, t150054, uint32_t(2)); });
(void)({ const Value t150055[] = {S37_67951, listed({Value(1.2)})}; call(G.buyers_2216, undefined, t150055, uint32_t(2)); });
return undefined;
}
// washing 73772
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K_68422 = c[0]; Value P14_68423 = c[1]; Value a2_68424 = c[2]; Value b_68425 = c[3]; Value h4_68426 = c[4]; Value seed2_68427 = c[5]; Value fill_68428 = c[6]; 
double n3_68429 = Jmax(3.0, double(i32(((num(b_68425) - num(a2_68424)) / 0.8)) | i32(0.0)));
(void)({ const Value t151172 = P14_68423; ({ const Value t151173[] = {listed({listed({listed({a2_68424, Value(0.0)}), listed({a2_68424, h4_68426})}), listed({listed({b_68425, Value(0.0)}), listed({b_68425, h4_68426})}), listed({listed({a2_68424, h4_68426}), listed({Value((num(add(a2_68424, b_68425)) / 2.0)), Value((num(h4_68426) - 0.2))}), listed({b_68425, h4_68426})})})}; invoke(t151172, NM(246), SITE(101859), t151173, uint32_t(1)); }); });
if (less(get(get(K_68422, NM(120), SITE(101860)), NM(103), SITE(101861)), Value(0.3), 1)) {
return undefined;
}
{ double e_68430 = 0.0;
for (; (e_68430 < n3_68429); (e_68430 = (e_68430 + 1.0))) {
{
Value x_68431 = ({ Value t151176 = add(a2_68424, Value(0.4)); add(t151176, Value((({ double t151175 = ((num(b_68425) - num(a2_68424)) - 0.8); (t151175 * e_68430); }) / n3_68429))); }); double s2_68432 = (0.06 * std::sin(({ double t151177 = (num(get(K_68422, NM(123), SITE(101862))) * 1.7); (t151177 + e_68430); })));
(void)({ const Value t151178 = P14_68423; ({ const Value t151179[] = {listed({listed({x_68431, Value((num(h4_68426) - 0.12))}), listed({add(x_68431, Value(0.5)), Value((num(h4_68426) - 0.12))}), listed({add(add(x_68431, Value(0.5)), Value(s2_68432)), Value(({ double t151181 = (num(h4_68426) - 0.8); (t151181 - (0.3 * num(({ const Value t151180[] = {seed2_68427, Value(e_68430)}; call(G.hash_224, undefined, t151180, uint32_t(2)); })))); }))}), listed({add(x_68431, Value(s2_68432)), Value(({ double t151183 = (num(h4_68426) - 0.8); (t151183 - (0.3 * num(({ const Value t151182[] = {seed2_68427, Value(e_68430)}; call(G.hash_224, undefined, t151182, uint32_t(2)); })))); }))})}), ({ const Value t151184[] = {({ Value t151186 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t151186, double(i32((num(({ const Value t151185[] = {seed2_68427, Value(e_68430), Value(3.0)}; call(G.hash_224, undefined, t151185, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_68428, undefined, t151184, uint32_t(1)); })}; invoke(t151178, NM(245), SITE(101863), t151179, uint32_t(2)); }); });
}
} }
return undefined;
}
// scoot 74502
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_68964 = c[0]; Value X_68965 = c[1]; Value z_68966 = c[2]; Value k_68967 = c[3]; Value t152881 = c[4]; if (t152881.undef()) t152881 = Value(1.0); Value dir_68968 = t152881; 
return ({ const Value t152882 = K_68964; ({ const Value t152883[] = {made(SHAPE(434), {TX(1160), X_68965, dir_68968, Value(0.0), Value(1.84), ({ Value t152884 = G.BIKES_2292; element(t152884, Jmod(num(k_68967), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_68966, (less(z_68966, Value(52.0), 0) ? get(get(K_68964, NM(119), SITE(102946)), NM(40), SITE(102947)) : Value(function(w11247, "", 1, {K_68964, z_68966}, 2)))}; invoke(t152882, NM(1473), SITE(102948), t152883, uint32_t(3)); }); });
}
// petrol 74572
Value w11252(const Call& c) { Globals& G = *now_; (void)c;     Value K_69015 = c[0]; Value q2_69016 = c[1]; Value T4_69017 = c[2]; 
const Value t153049 = T4_69017; needObject(t153049); Value m3_69018 = get(t153049, NM(235), SITE(103061)); Value r_69019 = get(t153049, NM(126), SITE(103062)); Value P14_69020 = ({ const Value t153050[] = {K_69015, get(T4_69017, NM(7), SITE(103063)), get(T4_69017, NM(8), SITE(103064)), m3_69018, get(T4_69017, NM(239), SITE(103065))}; call(G.pen5_2238, undefined, t153050, uint32_t(5)); }); Value f3_69021 = get(T4_69017, NM(161), SITE(103066));
(void)({ const Value t153051 = T4_69017; ({ const Value t153052[] = {get(T4_69017, NM(7), SITE(103067)), get(T4_69017, NM(8), SITE(103068)), Value(1.0)}; invoke(t153051, NM(315), SITE(103069), t153052, uint32_t(3)); }); });
(void)({ const double t153053 = 0.9; set(get(K_69015, NM(128), SITE(103070)), NM(162), Value(t153053), SITE(103071)); t153053; });
(void)({ const Value t153054 = P14_69020; ({ const Value t153055[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t153056[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_69021, undefined, t153056, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_69018))))}; invoke(t153054, NM(246), SITE(103072), t153055, uint32_t(3)); }); });
{ double e_69022 = 0.0;
for (; (e_69022 < 8.0); (e_69022 = (e_69022 + 1.0))) {
{
double a2_69023 = ((-0.86) + (Jmod(e_69022, 4.0) * 0.4)); double b_69024 = ((e_69022 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t153058 = P14_69020; ({ const Value t153059[] = {Value(a2_69023), Value(b_69024), Value(0.22), Value(0.3), ({ const Value t153060[] = {(truthy(Jmod(e_69022, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_69021, undefined, t153060, uint32_t(1)); })}; invoke(t153058, NM(82), SITE(103073), t153059, uint32_t(5)); }); });
(void)({ const Value t153061 = P14_69020; ({ const Value t153062[] = {Value((a2_69023 + 0.07)), Value((b_69024 + 0.3)), Value(0.08), Value(0.12), ({ const Value t153063[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_69021, undefined, t153063, uint32_t(1)); }), Value(false)}; invoke(t153061, NM(82), SITE(103074), t153062, uint32_t(6)); }); });
}
} }
(void)({ const Value t153064 = P14_69020; ({ const Value t153065[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t153066[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_69021, undefined, t153066, uint32_t(1)); })}; invoke(t153064, NM(82), SITE(103075), t153065, uint32_t(5)); }); });
(void)({ const Value t153067 = P14_69020; ({ const Value t153068[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t153067, NM(246), SITE(103076), t153068, uint32_t(1)); }); });
(void)({ const Value t153069 = P14_69020; ({ const Value t153070[] = {TX(8039), Value(1.75), Value(0.74), Value(0.38), ({ const Value t153071 = K_69015; ({ const Value t153072[] = {({ const Value t153073 = get(K_69015, NM(171), SITE(103077)); ({ const Value t153074[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t153073, NM(267), SITE(103078), t153074, uint32_t(1)); }); })}; invoke(t153071, NM(233), SITE(103079), t153072, uint32_t(1)); }); })}; invoke(t153069, NM(37), SITE(103080), t153070, uint32_t(5)); }); });
if (less(({ const Value t153075[] = {Value(1.0)}; call(r_69019, undefined, t153075, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153076[] = {P14_69020, Value((-2.0)), ({ const Value t153077[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_69021, undefined, t153077, uint32_t(1)); })}; call(G.stool_2294, undefined, t153076, uint32_t(3)); });
(void)({ const Value t153078 = K_69015; ({ const Value t153079[] = {Value((num(get(q2_69016, NM(77), SITE(103081))) - 2.0)), get(q2_69016, NM(108), SITE(103082)), ({ Obj* t153080 = object(2); copyInto(t153080, ({ const Value t153081 = K_69015; ({ const Value t153082[] = {get(q2_69016, NM(110), SITE(103083))}; invoke(t153081, NM(353), SITE(103084), t153082, uint32_t(1)); }); })); t153080->put(NM(113), TX(866)); Value{t153080}; })}; invoke(t153078, NM(125), SITE(103085), t153079, uint32_t(3)); }); });
}
}
if (less(({ const Value t153083[] = {Value(2.0)}; call(r_69019, undefined, t153083, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153084[] = {K_69015, add(get(q2_69016, NM(77), SITE(103086)), Value(4.0)), get(q2_69016, NM(108), SITE(103087)), add(get(q2_69016, NM(110), SITE(103088)), Value(2.0))}; call(G.scoot_2296, undefined, t153084, uint32_t(4)); });
}
return undefined;
}
// egrets 74720
Value w11264(const Call& c) { (void)c;     Value K_69138 = c[0]; Value q2_69139 = c[1]; Value T4_69140 = c[2]; 
double n3_69141 = (4.0 + double(i32((num(({ const Value t153366 = T4_69140; ({ const Value t153367[] = {Value(1.0)}; invoke(t153366, NM(126), SITE(103283), t153367, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_69142 = 0.0;
for (; (j_69142 < n3_69141); (j_69142 = (j_69142 + 1.0))) {
(void)({ const Value t153369 = K_69138; ({ const Value t153370[] = {TX(8050), ({ Value t153373 = get(q2_69139, NM(77), SITE(103284)); add(t153373, Value(((num(({ const Value t153371 = T4_69140; ({ const Value t153372[] = {Value((3.0 + j_69142))}; invoke(t153371, NM(126), SITE(103285), t153372, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t153376 = get(q2_69139, NM(108), SITE(103286)); (num(t153376) - (2.0 * num(({ const Value t153374 = T4_69140; ({ const Value t153375[] = {Value((14.0 + j_69142))}; invoke(t153374, NM(126), SITE(103287), t153375, uint32_t(1)); }); })))); })), made(SHAPE(1250), {Value((less(({ const Value t153377 = T4_69140; ({ const Value t153378[] = {Value((20.0 + j_69142))}; invoke(t153377, NM(126), SITE(103288), t153378, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8056), ((std::sin(({ double t153379 = (num(get(K_69138, NM(123), SITE(103290))) * 0.3); (t153379 + (j_69142 * 2.0)); })) > 0.7) ? Value((num(get(K_69138, NM(123), SITE(103289))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t153369, NM(944), SITE(103291), t153370, uint32_t(4)); }); });
} }
return undefined;
}
// coneAt 75458
Value w11317(const Call& c) { (void)c;     Value d_69474 = c[0]; Value h4_69475 = c[1]; Value n3_69476 = c[2]; 
return Value(({ double t154295 = (num(h4_69475) * (less(d_69474, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_69474)))) : ({ double t154294 = std::exp(((-(num(d_69474) - 300.0)) / 1750.0)); (t154294 * (1.0 - (0.05 * num(n3_69476)))); }))); (t154295 - (num(h4_69475) * 0.05)); }));
}
// win3 76296
Value f11344(double a2_69708, double b_69709, double w_69710, double h5_69711, Value k_69712, Value P14_69700, Value K_69697, Value sh3_69705, Value pale2_69703) { Globals& G = *now_; 
(void)({ const Value t155008 = P14_69700; ({ const Value t155009[] = {listed({listed({Value((a2_69708 - w_69710)), Value(b_69709)}), listed({Value((a2_69708 - w_69710)), Value(((b_69709 + h5_69711) - w_69710))}), listed({Value((a2_69708 - w_69710)), Value((b_69709 + h5_69711)), Value(a2_69708), Value((b_69709 + h5_69711))}), listed({Value((a2_69708 + w_69710)), Value((b_69709 + h5_69711)), Value((a2_69708 + w_69710)), Value(((b_69709 + h5_69711) - w_69710))}), listed({Value((a2_69708 + w_69710)), Value(b_69709)})}), (less(k_69712, Value(0.7), 0) ? ({ const Value t155010[] = {K_69697, k_69712}; call(G.pane3_2237, undefined, t155010, uint32_t(2)); }) : sh3_69705)}; invoke(t155008, NM(481), SITE(104368), t155009, uint32_t(2)); }); });
(void)({ const Value t155011 = P14_69700; ({ const Value t155012[] = {listed({listed({listed({Value(a2_69708), Value(b_69709)}), listed({Value(a2_69708), Value((b_69709 + h5_69711))})}), listed({listed({Value((a2_69708 - w_69710)), Value((b_69709 + (h5_69711 * 0.5)))}), listed({Value((a2_69708 + w_69710)), Value((b_69709 + (h5_69711 * 0.5)))})})}), pale2_69703, Value(0.8)}; invoke(t155011, NM(246), SITE(104369), t155012, uint32_t(3)); }); });
return undefined;
}
// berg 77238
Value w11436(const Call& c) { Globals& G = *now_; (void)c;     Value X_70423 = c[0]; Value z_70424 = c[1]; Value base10_70425 = c[2]; Value k_70426 = c[3]; Value sd_70427 = c[4]; 
Value n3_70428 = ({ const Value t156948[] = {sd_70427, k_70426, X_70423, z_70424}; call(G.roll_2354, undefined, t156948, uint32_t(4)); }); double off3_70429 = Jmax(0.0, (num(z_70424) - 45.0)); Value a2_70430 = ({ const Value t156949[] = {sd_70427, k_70426, Value((num(X_70423) / ((num(z_70424) * 0.3) + 420.0)))}; call(G.ridge4_2355, undefined, t156949, uint32_t(3)); }); Value low9_70431 = ({ Value t156951 = add(base10_70425, Value(((num(({ const Value t156950[] = {Value(off3_70429), Value(10.0), Value(260.0)}; call(G.ease_223, undefined, t156950, uint32_t(3)); })) * 9.0) * num(n3_70428)))); add(t156951, Value(((Jmin(off3_70429, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_70430)))), n3_70428))))); });
if (less(z_70424, Value(2600.0), 0)) {
return low9_70431;
}
Value cut3_70432 = ({ const Value t156952[] = {sd_70427, add(k_70426, Value(300.0)), Value((num(X_70423) / ((num(z_70424) * 0.07) + 260.0)))}; call(G.noise_225, undefined, t156952, uint32_t(3)); }); double top2_70433 = (less(z_70424, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_70431, ({ const Value t156953[] = {Value((150.0 * num(a2_70430))), Value((top2_70433 * ({ double t156958 = ({ double t156956 = (0.8 + (0.16 * num(({ const Value t156954[] = {cut3_70432, Value((-0.2)), Value(0.1)}; call(G.ease_223, undefined, t156954, uint32_t(3)); })))); (t156956 + (0.12 * num(({ const Value t156955[] = {cut3_70432, Value(0.24), Value(0.38)}; call(G.ease_223, undefined, t156955, uint32_t(3)); })))); }); (t156958 - (0.3 * num(({ const Value t156957[] = {Value((-num(cut3_70432))), Value(0.28), Value(0.5)}; call(G.ease_223, undefined, t156957, uint32_t(3)); })))); }))), ({ const Value t156959[] = {Value(std::log(num(z_70424))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_223, undefined, t156959, uint32_t(3)); })}; call(G.mix3_221, undefined, t156953, uint32_t(3)); }));
}
// function 80054
Value w11626(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71386 = c.fn->held_()[0]; const Value K_71388 = c.fn->held_()[1]; const Value S37_71385 = c.fn->held_()[2]; const Value mat5_71387 = c.fn->held_()[3];   
(void)({ const Value t159534 = P14_71386; ({ const Value t159535[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t159536 = K_71388; ({ const Value t159537[] = {({ const Value t159538 = K_71388; ({ const Value t159539[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t159540 = (num(get(K_71388, NM(123), SITE(107031))) * 5.0); add(Value(t159540), get(S37_71385, NM(110), SITE(107032))); }))))))}; invoke(t159538, NM(234), SITE(107033), t159539, uint32_t(3)); }); }), Value(0.9)}; invoke(t159536, NM(233), SITE(107034), t159537, uint32_t(2)); }); }), Value(false)}; invoke(t159534, NM(82), SITE(107035), t159535, uint32_t(6)); }); });
{ double e_71389 = 0.0;
for (; (e_71389 < 7.0); (e_71389 = (e_71389 + 1.0))) {
(void)({ const Value t159542 = P14_71386; ({ const Value t159543[] = {listed({listed({listed({Value(((-0.7) + (e_71389 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_71389 * 0.22))), Value(1.5)})})}), ({ const Value t159544[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_71387, undefined, t159544, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_71385, NM(235), SITE(107036))))))}; invoke(t159542, NM(246), SITE(107037), t159543, uint32_t(3)); }); });
} }
(void)({ const Value t159545 = S37_71385; ({ const Value t159546[] = {Value(1.6), made(SHAPE(1761), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t159545, NM(125), SITE(107038), t159546, uint32_t(2)); }); });
(void)({ const Value t159547[] = {S37_71385, Value((-1.9)), Value(3.0), made(SHAPE(183), {Value(1.0)})}; call(G.sit_2414, undefined, t159547, uint32_t(4)); });
return undefined;
}
// function 80071
Value w11628(const Call& c) { (void)c;   const Value K_71393 = c.fn->held_()[0]; const Value S37_71390 = c.fn->held_()[1];  Value e_71394 = c[0]; 
double a2_71395 = ({ double t159567 = ({ double t159566 = (num(get(K_71393, NM(123), SITE(107049))) * 0.7); (t159566 * num(get(S37_71390, NM(922), SITE(107050)))); }); (t159567 + ((num(e_71394) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_71395)))), Value((1.55 - (0.32 * std::sin(a2_71395))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_71395)))), Value((1.55 + (0.32 * std::sin(a2_71395))))})});
}
// function 82102
Value w11788(const Call& c) { (void)c;     Value y_72088 = c[0]; 
return listed({listed({Value((-17.0)), y_72088}), listed({Value((-13.0)), add(y_72088, Value(4.0))})});
}
// mat5 83550
Value f11915(Value q2_73004, Value K_72994, Value T4_72997) { 
return ({ const Value t164091 = K_72994; ({ const Value t164092[] = {({ const Value t164093 = T4_72997; ({ const Value t164094[] = {q2_73004}; invoke(t164093, NM(630), SITE(109805), t164094, uint32_t(1)); }); })}; invoke(t164091, NM(233), SITE(109806), t164092, uint32_t(1)); }); });
}
Value w11915(const Call& c) { (void)c; const Value K_72994 = c.fn->held_()[0]; const Value T4_72997 = c.fn->held_()[1]; return Value(f11915(c[0], K_72994, T4_72997)); }
// S9 83595
Value w11921(const Call& c) { (void)c;     Value w_73025 = c[0]; Value d_73026 = c[1]; Value h4_73027 = c[2]; Value at14_73028 = c[3]; Value m3_73029 = restArgs(c, 4); 
return made(SHAPE(1782), {listed({w_73025, d_73026, h4_73027}), at14_73028, m3_73029});
}
// dunes2 83781
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value X_73117 = c[0]; Value z_73118 = c[1]; Value base10_73119 = c[2]; Value k_73120 = c[3]; Value sd_73121 = c[4]; Value w_73122 = c[5]; Value land_73123 = c[6]; 
(void)({ const Value t164318 = land_73123; ({ const Value t164319[] = {X_73117, Value(1000000000.0), Value(0.0)}; invoke(t164318, NM(342), SITE(109947), t164319, uint32_t(3)); }); });
Value shore5_73124 = ({ const Value t164320[] = {land_73123, X_73117, add(({ const Value t164321[] = {sd_73121, X_73117}; call(G.SHORE_2243, undefined, t164321, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2553, undefined, t164320, uint32_t(4)); }); Value n3_73125 = ({ const Value t164322[] = {sd_73121, k_73120, X_73117, z_73118}; call(G.roll3_2551, undefined, t164322, uint32_t(4)); });
if (less(z_73118, shore5_73124, 0)) {
{
double top2_73126 = ({ double t164332 = ({ double t164330 = (({ Value t164325 = ({ const Value t164323[] = {z_73118, Value(58.0), Value(68.0)}; call(G.ease_223, undefined, t164323, uint32_t(3)); }); (num(t164325) * (1.0 - num(({ const Value t164324[] = {z_73118, Value(76.0), Value(92.0)}; call(G.ease_223, undefined, t164324, uint32_t(3)); })))); }) * 3.4); (t164330 * num(({ const Value t164326[] = {({ Value t164329 = ({ const Value t164327[] = {sd_73121, Value(1625.0), Value((num(X_73117) / 95.0))}; call(G.noise_225, undefined, t164327, uint32_t(3)); }); add(t164329, Value((0.4 * num(({ const Value t164328[] = {sd_73121, Value(1626.0), Value((num(X_73117) / 31.0))}; call(G.noise_225, undefined, t164328, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_223, undefined, t164326, uint32_t(3)); }))); }); (t164332 * (1.0 - (0.97 * num(({ const Value t164331[] = {w_73122, X_73117}; call(G.low5_2557, undefined, t164331, uint32_t(2)); }))))); });
return ({ Value t164337 = add(({ const Value t164333[] = {Value((num(base10_73119) - 0.5)), ({ const Value t164334[] = {Value(Jmax(2.2, (num(base10_73119) - 3.2))), Value(0.9), ({ const Value t164335[] = {z_73118, Value(66.0), shore5_73124}; call(G.ease_223, undefined, t164335, uint32_t(3)); })}; call(G.mix3_221, undefined, t164334, uint32_t(3)); }), ({ const Value t164336[] = {z_73118, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t164336, uint32_t(3)); })}; call(G.mix3_221, undefined, t164333, uint32_t(3)); }), Value(top2_73126)); add(t164337, Value((0.2 * num(n3_73125)))); });
}
}
return Value(((less(z_73118, Value(5000.0), 1) && less(({ const Value t164338[] = {sd_73121, add(k_73120, Value(200.0)), Value((num(X_73117) / 3400.0))}; call(G.noise_225, undefined, t164338, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_73118))) : (-8.0)));
}
// cigarworks 84564
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_73341 = c[0]; Value i_73342 = c[1]; Value T4_73343 = c[2]; 
Value P14_73344 = ({ const Value t164898[] = {K_73341, i_73342, T4_73343}; call(G.PT3_2541, undefined, t164898, uint32_t(3)); }); const Value t164899 = T4_73343; needObject(t164899); Value mat5_73345 = get(t164899, NM(240), SITE(110247)); Value br_73346 = ({ const Value t164900[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_73345, undefined, t164900, uint32_t(1)); }); Value pale2_73347 = ({ const Value t164901[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_73345, undefined, t164901, uint32_t(1)); }); double h4_73348 = 14.0;
(void)({ const Value t164902 = P14_73344; ({ const Value t164903[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_73348), br_73346}; invoke(t164902, NM(82), SITE(110248), t164903, uint32_t(5)); }); });
(void)({ const Value t164904 = P14_73344; ({ const Value t164905[] = {Value((-34.6)), Value((h4_73348 - 0.3)), Value(61.2), Value(0.8), pale2_73347}; invoke(t164904, NM(82), SITE(110249), t164905, uint32_t(5)); }); });
(void)({ const Value t164906 = P14_73344; ({ const Value t164907[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_73347, Value(false)}; invoke(t164906, NM(82), SITE(110250), t164907, uint32_t(6)); }); });
{ double f3_73350 = 0.0;
for (; (f3_73350 < 3.0); (f3_73350 = (f3_73350 + 1.0))) {
{ double e_73351 = 0.0;
for (; (e_73351 < 17.0); (e_73351 = (e_73351 + 1.0))) {
{
double x_73352 = ((-32.4) + (e_73351 * 3.45));
(void)({ const Value t164910 = P14_73344; ({ const Value t164911[] = {listed({listed({Value((x_73352 - 0.9)), Value((1.0 + (f3_73350 * 4.5)))}), listed({Value((x_73352 - 0.9)), Value((3.2 + (f3_73350 * 4.5)))}), listed({Value(x_73352), Value((4.1 + (f3_73350 * 4.5))), Value((x_73352 + 0.9)), Value((3.2 + (f3_73350 * 4.5)))}), listed({Value((x_73352 + 0.9)), Value((1.0 + (f3_73350 * 4.5)))})}), ({ const Value t164912[] = {K_73341, ({ const Value t164913[] = {get(i_73342, NM(106), SITE(110251)), Value(e_73351), Value(f3_73350)}; call(G.hash_224, undefined, t164913, uint32_t(3)); })}; call(G.pane3_2237, undefined, t164912, uint32_t(2)); }), Value(less(get(P14_73344, NM(235), SITE(110252)), Value(2.0), 1))}; invoke(t164910, NM(481), SITE(110253), t164911, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t164914 = P14_73344; ({ const Value t164915[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_73346}; invoke(t164914, NM(82), SITE(110254), t164915, uint32_t(5)); }); });
(void)({ const Value t164916 = P14_73344; ({ const Value t164917[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_73347}; invoke(t164916, NM(82), SITE(110255), t164917, uint32_t(5)); }); });
(void)({ const Value t164918 = P14_73344; ({ const Value t164919[] = {Value(30.5), Value(21.8), Value(2.0), pale2_73347}; invoke(t164918, NM(231), SITE(110256), t164919, uint32_t(4)); }); });
Value t_73349 = get(get(K_73341, NM(121), SITE(110257)), NM(122), SITE(110258));
(void)({ const Value t164920 = P14_73344; ({ const Value t164921[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_73349) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_73349) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t164922 = Jmod(num(t_73349), 1.0); (t164922 * G.TAU43_2531); })) * 1.5))), Value((21.8 + (std::cos(({ double t164923 = Jmod(num(t_73349), 1.0); (t164923 * G.TAU43_2531); })) * 1.5)))})})}), ({ const Value t164924[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_73345, undefined, t164924, uint32_t(1)); }), Value(1.2)}; invoke(t164920, NM(246), SITE(110259), t164921, uint32_t(3)); }); });
(void)({ const Value t164925 = P14_73344; ({ const Value t164926[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t164927[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_73345, undefined, t164927, uint32_t(1)); })}; invoke(t164925, NM(245), SITE(110260), t164926, uint32_t(2)); }); });
(void)({ const Value t164928 = P14_73344; ({ const Value t164929[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t164930[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_73345, undefined, t164930, uint32_t(1)); })}; invoke(t164928, NM(82), SITE(110261), t164929, uint32_t(5)); }); });
(void)({ const Value t164931 = P14_73344; ({ const Value t164932[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_73347}; invoke(t164931, NM(82), SITE(110262), t164932, uint32_t(5)); }); });
(void)({ const Value t164933 = P14_73344; ({ const Value t164934[] = {TX(8337), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t164935[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_73345, undefined, t164935, uint32_t(1)); })}; invoke(t164933, NM(37), SITE(110263), t164934, uint32_t(5)); }); });
(void)({ const Value t164936 = P14_73344; ({ const Value t164937[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_73348)}), listed({Value(26.0), Value(h4_73348)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t164938[] = {K_73341, Value(0.05)}; call(G.dark2_2542, undefined, t164938, uint32_t(2)); }), Value(false)}; invoke(t164936, NM(245), SITE(110264), t164937, uint32_t(3)); }); });
if (less(get(get(K_73341, NM(171), SITE(110265)), NM(203), SITE(110266)), Value(0.01), 1)) {
(void)({ const Value t164939[] = {K_73341, ({ const Value t164940 = P14_73344; ({ const Value t164941[] = {Value(30.5)}; invoke(t164940, NM(83), SITE(110267), t164941, uint32_t(1)); }); }), ({ const Value t164942 = P14_73344; ({ const Value t164943[] = {Value(21.8)}; invoke(t164942, NM(241), SITE(110268), t164943, uint32_t(1)); }); }), Value((6.0 * num(get(P14_73344, NM(235), SITE(110269))))), G.WARM16_2533, Value((0.5 * num(get(get(K_73341, NM(171), SITE(110270)), NM(203), SITE(110271)))))}; call(G.glow2_2239, undefined, t164939, uint32_t(6)); });
}
for (Walk t164944(listed({Value((-40.0)), Value(40.0)})); t164944.next();) { Value x_73353 = t164944.now();
(void)({ double t164946 = double(i32(num(add(get(i_73342, NM(106), SITE(110272)), x_73353))) & i32(1023.0)); f2910(K_73341, P14_73344, x_73353, Value(13.0), Value(t164946), ({ const Value t164945[] = {G.LEAF2_2536}; call(mat5_73345, undefined, t164945, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
// brickfort 84787
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_73475 = c[0]; Value i_73476 = c[1]; Value T4_73477 = c[2]; 
Value P14_73478 = ({ const Value t165391[] = {K_73475, T4_73477}; call(G.P04_2540, undefined, t165391, uint32_t(2)); }); const Value t165392 = T4_73477; needObject(t165392); Value mat5_73479 = get(t165392, NM(240), SITE(110487)); Value br_73480 = ({ const Value t165393[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_73479, undefined, t165393, uint32_t(1)); }); Value dk_73481 = ({ const Value t165394[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_73479, undefined, t165394, uint32_t(1)); }); Value g_73482 = ({ const Value t165395[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_73479, undefined, t165395, uint32_t(1)); });
(void)({ const Value t165396 = P14_73478; ({ const Value t165397[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_73480}; invoke(t165396, NM(245), SITE(110488), t165397, uint32_t(2)); }); });
(void)({ const Value t165398 = P14_73478; ({ const Value t165399[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_73482}; invoke(t165398, NM(245), SITE(110489), t165399, uint32_t(2)); }); });
{ double e_73484 = 0.0;
for (; (e_73484 < 13.0); (e_73484 = (e_73484 + 1.0))) {
{
double x_73485 = ((-39.0) + (e_73484 * 6.5));
if ((e_73484 == 6.0)) {
continue;
}
(void)({ const Value t165401 = P14_73478; ({ const Value t165402[] = {listed({listed({Value((x_73485 - 1.9)), Value(0.4)}), listed({Value((x_73485 - 1.9)), Value(3.0)}), listed({Value(x_73485), Value(5.4), Value((x_73485 + 1.9)), Value(3.0)}), listed({Value((x_73485 + 1.9)), Value(0.4)})}), dk_73481}; invoke(t165401, NM(481), SITE(110490), t165402, uint32_t(2)); }); });
}
} }
(void)({ const Value t165403 = P14_73478; ({ const Value t165404[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t165405[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73479, undefined, t165405, uint32_t(1)); })}; invoke(t165403, NM(82), SITE(110491), t165404, uint32_t(5)); }); });
(void)({ const Value t165406 = P14_73478; ({ const Value t165407[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_73481}; invoke(t165406, NM(481), SITE(110492), t165407, uint32_t(2)); }); });
(void)({ const Value t165408 = P14_73478; ({ const Value t165409[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t165410[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73479, undefined, t165410, uint32_t(1)); }), Value(false)}; invoke(t165408, NM(82), SITE(110493), t165409, uint32_t(6)); }); });
(void)({ const Value t165411 = P14_73478; ({ const Value t165412[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t165413[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73479, undefined, t165413, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73478, NM(235), SITE(110494))))))}; invoke(t165411, NM(246), SITE(110495), t165412, uint32_t(3)); }); });
(void)({ const Value t165414 = P14_73478; ({ const Value t165415[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165416[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73479, undefined, t165416, uint32_t(1)); })}; invoke(t165414, NM(82), SITE(110496), t165415, uint32_t(5)); }); });
(void)({ const Value t165417 = P14_73478; ({ const Value t165418[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t165419[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73479, undefined, t165419, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73478, NM(235), SITE(110497))))))}; invoke(t165417, NM(246), SITE(110498), t165418, uint32_t(3)); }); });
(void)({ const Value t165420 = P14_73478; ({ const Value t165421[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165422[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73479, undefined, t165422, uint32_t(1)); })}; invoke(t165420, NM(82), SITE(110499), t165421, uint32_t(5)); }); });
(void)({ const Value t165423 = P14_73478; ({ const Value t165424[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t165425[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73479, undefined, t165425, uint32_t(1)); }), Value(1.4)}; invoke(t165423, NM(246), SITE(110500), t165424, uint32_t(3)); }); });
double s2_73483 = (0.3 * std::sin((num(get(K_73475, NM(123), SITE(110501))) * 2.0)));
{ double e_73486 = 0.0;
for (; (e_73486 < 5.0); (e_73486 = (e_73486 + 1.0))) {
(void)({ const Value t165427 = P14_73478; ({ const Value t165428[] = {listed({listed({Value(0.0), Value((18.8 - (e_73486 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_73486 * 0.7)) + s2_73483))}), listed({Value(5.6), Value(((18.8 - (e_73486 * 0.7)) - (s2_73483 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_73486 * 0.7)) - (s2_73483 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_73486 * 0.7)) + s2_73483))}), listed({Value(0.0), Value((18.1 - (e_73486 * 0.7)))})}), ({ const Value t165429[] = {(truthy(double(i32(e_73486) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_73479, undefined, t165429, uint32_t(1)); }), Value(false)}; invoke(t165427, NM(245), SITE(110502), t165428, uint32_t(3)); }); });
} }
(void)({ const Value t165430 = P14_73478; ({ const Value t165431[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t165432[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_73479, undefined, t165432, uint32_t(1)); }), Value(false)}; invoke(t165430, NM(82), SITE(110503), t165431, uint32_t(6)); }); });
return undefined;
}
// function 85383
Value w12052(const Call& c) { Globals& G = *now_; (void)c;   const double k_73921 = num(c.fn->held_()[0]); const double R3_73910 = num(c.fn->held_()[1]); const double H6_73911 = num(c.fn->held_()[2]);  Value __73922 = c[0]; Value e_73923 = c[1]; 
return f12049(({ double t166879 = (num(e_73923) / 48.0); (t166879 * G.TAU43_2531); }), k_73921, R3_73910, H6_73911);
}
// x 85580
double f12074(double u_74064, double a2_74058, double d_74061) { 
return (a2_74058 + (u_74064 * d_74061));
}
// function 85780
Value w12097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74209 = c.fn->held_()[0]; const Value q2_74210 = c.fn->held_()[1]; const double dir_74212 = num(c.fn->held_()[2]); const Value u_74213 = c.fn->held_()[3]; const Value T4_74211 = c.fn->held_()[4]; const Value f3_74215 = c.fn->held_()[5];   
const Value t167747 = listOf(({ const Value t167745[] = {K_74209, ({ Value t167746 = get(q2_74210, NM(77), SITE(111761)); add(t167746, Value((dir_74212 * num(u_74213)))); }), get(q2_74210, NM(108), SITE(111762))}; call(G.foot4_2280, undefined, t167745, uint32_t(3)); })); Value x_74216 = element(t167747, 0.0); Value y_74217 = element(t167747, 1.0); Value m3_74218 = element(t167747, 2.0); Value P14_74219 = ({ const Value t167748[] = {K_74209, x_74216, y_74217, m3_74218, get(T4_74211, NM(239), SITE(111763)), Value(dir_74212)}; call(G.pen5_2238, undefined, t167748, uint32_t(6)); }); Value c0_74220 = ({ const Value t167749[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_74215, undefined, t167749, uint32_t(1)); }); double w_74221 = (num(u_74213) * 3.4);
(void)({ const double t167750 = 0.9; set(get(K_74209, NM(128), SITE(111764)), NM(162), Value(t167750), SITE(111765)); t167750; });
for (Walk t167751(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t167751.next();) { const Value t167752 = listOf(t167751.now()); Value a__74222 = element(t167752, 0.0); Value ph_74223 = element(t167752, 1.0); Value far7_74224 = element(t167752, 2.0);
{
double s2_74225 = (0.16 * std::sin(num(add(Value(w_74221), ph_74223))));
(void)({ const Value t167753 = P14_74219; ({ const Value t167754[] = {listed({listed({listed({a__74222, Value(0.5)}), listed({add(a__74222, Value(s2_74225)), Value(0.06)}), listed({add(add(a__74222, Value(s2_74225)), Value(0.1)), Value(0.04)})})}), (truthy(far7_74224) ? ({ const Value t167755[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_74215, undefined, t167755, uint32_t(1)); }) : c0_74220), Value(Jmax(2.0, (0.22 * num(m3_74218))))}; invoke(t167753, NM(246), SITE(111766), t167754, uint32_t(3)); }); });
}
}
(void)({ const Value t167756 = P14_74219; ({ const Value t167757[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_74220}; invoke(t167756, NM(481), SITE(111767), t167757, uint32_t(2)); }); });
(void)({ const Value t167758 = P14_74219; ({ const Value t167759[] = {Value(0.82), Value(0.8), Value(0.2), c0_74220}; invoke(t167758, NM(231), SITE(111768), t167759, uint32_t(4)); }); });
(void)({ const Value t167760 = P14_74219; ({ const Value t167761[] = {Value(0.74), Value(0.98), Value(0.07), c0_74220, Value(false)}; invoke(t167760, NM(231), SITE(111769), t167761, uint32_t(5)); }); });
(void)({ const Value t167762 = P14_74219; ({ const Value t167763[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t167764[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_74215, undefined, t167764, uint32_t(1)); })}; invoke(t167762, NM(245), SITE(111770), t167763, uint32_t(2)); }); });
return undefined;
}
// species 86693
Value w12173(const Call& c) { (void)c;     Value r_74451 = c[0]; 
return (less(r_74451, Value(0.74), 0) ? listed({TX(8359), Value(13.0), Value(26.0)}) : (less(r_74451, Value(0.88), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : listed({TX(8389), Value(1.2), Value(2.2)})));
}
// green 87659
Value w12258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74732 = c[0]; Value y_74733 = c[1]; Value w_74734 = c[2]; Value h4_74735 = c[3]; Value sd_74736 = c[4]; Value t168658 = c[5]; if (t168658.undef()) t168658 = Value(1.0); Value dense_74737 = t168658; 
const Value t168659 = self; needObject(t168659); Value c2_74738 = get(t168659, NM(128), SITE(112389)); double n3_74739 = Jmax(2.0, Jround((((num(w_74734) / Jmax(num(h4_74735), 0.8)) * 1.5) * num(dense_74737))));
{ double e_74740 = 0.0;
for (; (e_74740 < 2.0); (e_74740 = (e_74740 + 1.0))) {
{
(void)({ const Value t168661 = c2_74738; invoke(t168661, NM(159), SITE(112390), nullptr, uint32_t(0)); });
{ double i_74741 = 0.0;
for (; (i_74741 < n3_74739); (i_74741 = (i_74741 + 1.0))) {
{
double r_74742 = (num(h4_74735) * (0.42 + (0.3 * num(({ const Value t168663[] = {sd_74736, Value(i_74741), Value(e_74740)}; call(G.hash_224, undefined, t168663, uint32_t(3)); }))))); Value X_74743 = add(x_74732, Value(((({ double t168665 = (i_74741 + 0.2); (t168665 + (0.6 * num(({ const Value t168664[] = {sd_74736, Value(i_74741), Value((e_74740 + 3.0))}; call(G.hash_224, undefined, t168664, uint32_t(3)); })))); }) * num(w_74734)) / n3_74739))); Value Y_74744 = ({ Value t168669 = add(y_74733, Value((r_74742 * 0.6))); add(t168669, Value(({ double t168668 = ({ double t168667 = (num(h4_74735) * 0.3); (t168667 * num(({ const Value t168666[] = {sd_74736, Value(i_74741), Value((e_74740 + 5.0))}; call(G.hash_224, undefined, t168666, uint32_t(3)); }))); }); (t168668 * (truthy(e_74740) ? 1.0 : 0.4)); }))); });
(void)({ const Value t168670 = c2_74738; ({ const Value t168671[] = {add(X_74743, Value(r_74742)), Y_74744}; invoke(t168670, NM(166), SITE(112391), t168671, uint32_t(2)); }); });
(void)({ const Value t168672 = c2_74738; ({ const Value t168673[] = {X_74743, Y_74744, Value(r_74742), Value(0.0), Value(G.TAU45_2676)}; invoke(t168672, NM(175), SITE(112392), t168673, uint32_t(5)); }); });
}
} }
(void)({ const Value t168677 = ({ const Value t168674 = self; ({ const Value t168675[] = {({ Value t168676 = G.LEAFS_2686; element(t168676, double(i32(num(add(sd_74736, Value(e_74740)))) & i32(3.0))); })}; invoke(t168674, NM(551), SITE(112393), t168675, uint32_t(1)); }); }); set(c2_74738, NM(25), t168677, SITE(112394)); t168677; });
(void)({ const Value t168678 = c2_74738; invoke(t168678, NM(161), SITE(112395), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// goal 88339
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75171 = c[0]; Value w_75172 = c[1]; 
(void)({ const Value t169563 = B12_75171; ({ const Value t169564[] = {listed({listed({Value(((-num(w_75172)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_75172)) / 2.0)), Value(2.44)}), listed({Value((num(w_75172) / 2.0)), Value(2.44)}), listed({Value((num(w_75172) / 2.0)), Value(0.0)})}), G.WHITE17_2700, Value(0.12)}; invoke(t169563, NM(48), SITE(112750), t169564, uint32_t(3)); }); });
{ double x_75173 = ((-num(w_75172)) / 2.0);
for (; ({ double t169566 = x_75173; (t169566 <= (num(w_75172) / 2.0)); }); (void)(x_75173 = (x_75173 + 0.3))) {
(void)({ const Value t169567 = B12_75171; ({ const Value t169568[] = {listed({listed({Value(x_75173), Value(0.0)}), listed({Value(x_75173), Value(2.44)})}), G.WHITE17_2700, Value(0.02), Value(0.5)}; invoke(t169567, NM(48), SITE(112751), t169568, uint32_t(4)); }); });
} }
{ double y_75174 = 0.3;
for (; (y_75174 < 2.4); (void)(y_75174 = (y_75174 + 0.3))) {
(void)({ const Value t169570 = B12_75171; ({ const Value t169571[] = {listed({listed({Value(((-num(w_75172)) / 2.0)), Value(y_75174)}), listed({Value((num(w_75172) / 2.0)), Value(y_75174)})}), G.WHITE17_2700, Value(0.02), Value(0.5)}; invoke(t169570, NM(48), SITE(112752), t169571, uint32_t(4)); }); });
} }
return undefined;
}
// hoop 88344
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75175 = c[0]; 
(void)({ const Value t169572 = B12_75175; ({ const Value t169573[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t169572, NM(48), SITE(112753), t169573, uint32_t(3)); }); });
(void)({ const Value t169574 = B12_75175; ({ const Value t169575[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2700, Value(0.6)}; invoke(t169574, NM(82), SITE(112754), t169575, uint32_t(6)); }); });
(void)({ const Value t169576 = B12_75175; ({ const Value t169577[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t169576, NM(48), SITE(112755), t169577, uint32_t(3)); }); });
for (Walk t169578(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t169578.next();) { Value x_75176 = t169578.now();
(void)({ const Value t169579 = B12_75175; ({ const Value t169580[] = {listed({listed({x_75176, Value(6.2)}), listed({Value((1.32 + ((num(x_75176) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2700, Value(0.03), Value(0.8)}; invoke(t169579, NM(48), SITE(112756), t169580, uint32_t(4)); }); });
}
(void)({ const Value t169581 = B12_75175; ({ const Value t169582[] = {TX(8468), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t169581, NM(37), SITE(112757), t169582, uint32_t(5)); }); });
return undefined;
}
// clock 88361
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75182 = c[0]; Value w_75183 = c[1]; Value h4_75184 = c[2]; 
(void)({ const Value t169598 = B12_75182; ({ const Value t169599[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_75184, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t169598, NM(82), SITE(112765), t169599, uint32_t(5)); }); });
(void)({ const Value t169600 = B12_75182; ({ const Value t169601[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169600, NM(82), SITE(112766), t169601, uint32_t(5)); }); });
(void)({ const Value t169602 = B12_75182; ({ const Value t169603[] = {Value((-1.8)), h4_75184, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169602, NM(82), SITE(112767), t169603, uint32_t(5)); }); });
(void)({ const Value t169604[] = {B12_75182, listed({listed({Value((-1.9)), add(h4_75184, Value(0.5))}), listed({Value(0.0), add(h4_75184, Value(5.0))}), listed({Value(1.9), add(h4_75184, Value(0.5))})}), element(G.ROOFS4_2711, 0.0)}; call(G.tiles2_2709, undefined, t169604, uint32_t(3)); });
(void)({ const Value t169605 = B12_75182; ({ const Value t169606[] = {listed({listed({Value(0.0), add(h4_75184, Value(5.0))}), listed({Value(0.0), add(h4_75184, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t169605, NM(48), SITE(112768), t169606, uint32_t(3)); }); });
(void)({ const Value t169607 = B12_75182; ({ const Value t169608[] = {Value(0.0), add(h4_75184, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t169607, NM(231), SITE(112769), t169608, uint32_t(4)); }); });
(void)({ const Value t169609 = B12_75182; ({ const Value t169610[] = {Value(0.0), Value((num(h4_75184) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t169609, NM(231), SITE(112770), t169610, uint32_t(4)); }); });
(void)({ const Value t169611 = B12_75182; ({ const Value t169612[] = {Value(0.0), Value((num(h4_75184) - 1.8)), Value(1.0), ({ const Value t169613 = B12_75182; ({ const Value t169614[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t169613, NM(101), SITE(112771), t169614, uint32_t(3)); }); })}; invoke(t169611, NM(231), SITE(112772), t169612, uint32_t(4)); }); });
{ double i_75185 = 0.0;
for (; (i_75185 < 12.0); (i_75185 = (i_75185 + 1.0))) {
{
double a2_75186 = ({ double t169616 = (i_75185 / 12.0); (t169616 * G.TAU46_2698); });
(void)({ const Value t169617 = B12_75182; ({ const Value t169618[] = {listed({listed({Value((std::cos(a2_75186) * 0.78)), Value(((num(h4_75184) - 1.8) + (std::sin(a2_75186) * 0.78)))}), listed({Value((std::cos(a2_75186) * 0.92)), Value(((num(h4_75184) - 1.8) + (std::sin(a2_75186) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t169617, NM(48), SITE(112773), t169618, uint32_t(3)); }); });
}
} }
{ double y_75187 = 2.4;
for (; ({ double t169620 = y_75187; (t169620 < (num(h4_75184) - 4.0)); }); (void)(y_75187 = (y_75187 + 3.0))) {
(void)({ const Value t169621[] = {B12_75182, Value((-0.45)), Value(y_75187), Value(0.9), Value(1.4), G.WARM18_2680, Value(1.0), Value(0.0)}; call(G.win2_2707, undefined, t169621, uint32_t(8)); });
} }
(void)({ const Value t169622 = B12_75182; ({ const Value t169623[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t169622, NM(245), SITE(112774), t169623, uint32_t(3)); }); });
return undefined;
}
// crates 88390
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75190 = c[0]; Value w_75191 = c[1]; Value h4_75192 = c[2]; Value sd_75193 = c[3]; 
{ double i_75194 = 0.0;
for (; (i_75194 < 5.0); (i_75194 = (i_75194 + 1.0))) {
{
double x_75195 = ({ double t169643 = ((-1.4) + (Jmod(i_75194, 3.0) * 0.95)); (t169643 + ((i_75194 > 2.0) ? 0.45 : 0.0)); }); double y_75196 = ((i_75194 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t169644 = B12_75190; ({ const Value t169645[] = {Value(x_75195), Value(y_75196), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t169644, NM(82), SITE(112784), t169645, uint32_t(5)); }); });
{ double k_75197 = 0.0;
for (; (k_75197 < 4.0); (k_75197 = (k_75197 + 1.0))) {
(void)({ const Value t169647 = B12_75190; ({ const Value t169648[] = {Value(((x_75195 + 0.14) + (k_75197 * 0.2))), Value((y_75196 + 0.52)), Value(0.12), ({ const Value t169649[] = {B12_75190, ({ Value t169650 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t169650, double(i32(num(add(Value(i_75194), sd_75193))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2706, undefined, t169649, uint32_t(3)); })}; invoke(t169647, NM(231), SITE(112785), t169648, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// boatup 88673
Value w12378(const Call& c) { (void)c;     Value E2_75356 = c[0]; 
(void)({ const Value t170043 = E2_75356; ({ const Value t170044[] = {TX(8491), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_75356, NM(110), SITE(113067)))) & i32(3.0)))}; invoke(t170043, NM(448), SITE(113068), t170044, uint32_t(6)); }); });
if (less(get(E2_75356, NM(921), SITE(113069)), Value(0.3), 1)) {
(void)({ const Value t170045 = E2_75356; ({ const Value t170046[] = {Value(1.0), Value((-1.6)), made(SHAPE(1836), {TX(180), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t170045, NM(907), SITE(113070), t170046, uint32_t(5)); }); });
}
return undefined;
}
// function 88758
Value w12391(const Call& c) { (void)c;     Value a2_75389 = c[0]; Value e_75390 = c[1]; 
return add(a2_75389, element(e_75390, 1.0));
}
// function 88899
Value w12404(const Call& c) { (void)c;   const double q2_75437 = num(c.fn->held_()[0]); const Value h4_75435 = c.fn->held_()[1];  Value z_75438 = c[0]; 
return (truthy(q2_75437) ? Value(({ double t170202 = (num(get(h4_75435, NM(96), SITE(113175))) - 5.0); (t170202 - (less(z_75438, Value(40.0), 1) ? (num(z_75438) * 0.02) : 0.0)); })) : ({ Value t170203 = add(get(h4_75435, NM(95), SITE(113176)), Value(5.0)); add(t170203, Value((less(z_75438, Value(40.0), 1) ? (num(z_75438) * 0.02) : 0.0))); }));
}
// ground 89612
Value w12443(const Call& c) { (void)c;      
return Value((-0.3));
}
// tone 91020
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value p_75614 = c[0]; 
return (less(p_75614, Value(0.5), 0) ? listed({({ const Value t170489[] = {element(G.RED14_2809, 0.0), element(G.AMBER_2684, 0.0), Value((num(p_75614) * 2.0))}; call(G.mix3_221, undefined, t170489, uint32_t(3)); }), ({ const Value t170490[] = {element(G.RED14_2809, 1.0), element(G.AMBER_2684, 1.0), Value((num(p_75614) * 2.0))}; call(G.mix3_221, undefined, t170490, uint32_t(3)); }), ({ const Value t170491[] = {element(G.RED14_2809, 2.0), element(G.AMBER_2684, 2.0), Value((num(p_75614) * 2.0))}; call(G.mix3_221, undefined, t170491, uint32_t(3)); })}) : listed({({ const Value t170492[] = {element(G.AMBER_2684, 0.0), Value(255.0), Value(((num(p_75614) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170492, uint32_t(3)); }), ({ const Value t170493[] = {element(G.AMBER_2684, 1.0), Value(240.0), Value(((num(p_75614) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170493, uint32_t(3)); }), ({ const Value t170494[] = {element(G.AMBER_2684, 2.0), Value(214.0), Value(((num(p_75614) * 2.0) - 1.0))}; call(G.mix3_221, undefined, t170494, uint32_t(3)); })}));
}
// wood 93950
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value d_76764 = c[0]; 
return ({ const Value t173532[] = {d_76764, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2954, undefined, t173532, uint32_t(5)); });
}
// X 97219
double f12863(double x_77766, double k_77764) { 
return (x_77766 * k_77764);
}
// noticeboard 97650
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value K_78071 = c[0]; Value i_78072 = c[1]; Value T4_78073 = c[2]; 
Value P14_78074 = ({ const Value t176391[] = {K_78071, T4_78073}; call(G.at6_3069, undefined, t176391, uint32_t(2)); }); Value f3_78075 = ({ const Value t176392[] = {K_78071}; call(G.near6_2235, undefined, t176392, uint32_t(1)); });
(void)({ const Value t176393 = P14_78074; ({ const Value t176394[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t176395[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_78075, undefined, t176395, uint32_t(1)); })}; invoke(t176393, NM(82), SITE(116571), t176394, uint32_t(5)); }); });
(void)({ const Value t176396 = P14_78074; ({ const Value t176397[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t176398[] = {element(G.WOOD4_3058, 0.0)}; call(f3_78075, undefined, t176398, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_78074, NM(235), SITE(116572))))))}; invoke(t176396, NM(246), SITE(116573), t176397, uint32_t(3)); }); });
for (Walk t176399(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8594)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8595)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8596)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2275)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8597)})})); t176399.next();) { const Value t176400 = listOf(t176399.now()); Value a2_78076 = element(t176400, 0.0); Value b_78077 = element(t176400, 1.0); Value w_78078 = element(t176400, 2.0); Value t_78079 = element(t176400, 3.0);
{
(void)({ const Value t176401 = P14_78074; ({ const Value t176402[] = {a2_78076, b_78077, w_78078, Value(0.84), ({ const Value t176403[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_78075, undefined, t176403, uint32_t(1)); })}; invoke(t176401, NM(82), SITE(116574), t176402, uint32_t(5)); }); });
(void)({ const Value t176404 = P14_78074; ({ const Value t176405[] = {t_78079, add(a2_78076, Value((num(w_78078) / 2.0))), add(b_78077, Value(0.22)), Value(0.46), ({ const Value t176406[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_78075, undefined, t176406, uint32_t(1)); })}; invoke(t176404, NM(37), SITE(116575), t176405, uint32_t(5)); }); });
}
}
(void)({ const Value t176407[] = {K_78071, P14_78074, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t176408[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_78075, undefined, t176408, uint32_t(1)); }), made(SHAPE(1910), {TX(158), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2971, undefined, t176407, uint32_t(8)); });
(void)({ const Value t176409[] = {K_78071, P14_78074, Value(5.4), Value(2.0)}; call(G.lantern_3063, undefined, t176409, uint32_t(4)); });
(void)({ const Value t176410[] = {K_78071, P14_78074, Value(8.4), Value(6.0), TX(2254), ({ const Value t176411[] = {get(i_78072, NM(106), SITE(116576)), Value(6.0)}; call(G.mod2_3016, undefined, t176411, uint32_t(2)); })}; call(G.grow2_3003, undefined, t176410, uint32_t(6)); });
return undefined;
}
// function 97688
Value w12905(const Call& c) { (void)c;   const double w_78099 = num(c.fn->held_()[0]);  Value __78104 = c[0]; Value e_78105 = c[1]; 
return listed({listed({Value((((-w_78099) / 2.0) + ((num(e_78105) * w_78099) / 5.0))), Value(4.1)}), listed({Value((((-w_78099) / 2.0) + ((num(e_78105) * w_78099) / 5.0))), Value(7.1)})});
}
// surf 97915
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K_78266 = c[0]; Value P14_78267 = c[1]; Value a2_78268 = c[2]; Value b_78269 = c[3]; 
Value col_78270 = ({ const Value t176957 = K_78266; ({ const Value t176958[] = {({ const Value t176959 = K_78266; ({ const Value t176960[] = {get(get(K_78266, NM(171), SITE(116840)), NM(274), SITE(116841)), G.WHITE23_2942, Value(0.6)}; invoke(t176959, NM(234), SITE(116842), t176960, uint32_t(3)); }); }), Value(0.6)}; invoke(t176957, NM(233), SITE(116843), t176958, uint32_t(2)); }); }); double n3_78271 = 7.0;
{ double e_78272 = 0.0;
for (; (e_78272 < n3_78271); (e_78272 = (e_78272 + 1.0))) {
{
double u_78273 = (0.5 + (0.5 * std::sin(({ double t176962 = (num(get(K_78266, NM(123), SITE(116844))) * 0.7); (t176962 + (e_78272 * 1.7)); })))); Value x02_78274 = ({ const Value t176963[] = {a2_78268, b_78269, Value((({ double t176965 = e_78272; (t176965 + (0.3 * num(({ const Value t176964[] = {Value(e_78272), Value(3.0)}; call(G.hash_224, undefined, t176964, uint32_t(2)); })))); }) / n3_78271))}; call(G.mix3_221, undefined, t176963, uint32_t(3)); }); Value x12_78275 = add(x02_78274, Value(({ double t176967 = ((num(b_78269) - num(a2_78268)) / n3_78271); (t176967 * (0.5 + (0.4 * num(({ const Value t176966[] = {Value(e_78272), Value(5.0)}; call(G.hash_224, undefined, t176966, uint32_t(2)); }))))); })));
(void)({ const Value t176968 = P14_78267; ({ const Value t176969[] = {listed({listed({x02_78274, Value((-0.5))}), listed({({ const Value t176970[] = {x02_78274, x12_78275, Value(0.5)}; call(G.mix3_221, undefined, t176970, uint32_t(3)); }), Value((0.05 + ((0.7 * u_78273) * num(({ const Value t176971[] = {Value(e_78272), Value(7.0)}; call(G.hash_224, undefined, t176971, uint32_t(2)); }))))), x12_78275, Value((-0.5))}), listed({({ const Value t176972[] = {x02_78274, x12_78275, Value(0.5)}; call(G.mix3_221, undefined, t176972, uint32_t(3)); }), Value((-0.3)), x02_78274, Value((-0.5))})}), col_78270, Value(false)}; invoke(t176968, NM(481), SITE(116845), t176969, uint32_t(3)); }); });
}
} }
return undefined;
}
// deerpark 99021
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value K_79002 = c[0]; Value q2_79003 = c[1]; Value T4_79004 = c[2]; 
double n3_79005 = (3.0 + double(i32((num(({ const Value t179065 = T4_79004; ({ const Value t179066[] = {Value(1.0)}; invoke(t179065, NM(126), SITE(118056), t179066, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79008 = 0.0;
for (; (j_79008 < n3_79005); (j_79008 = (j_79008 + 1.0))) {
(void)({ const Value t179068 = K_79002; ({ const Value t179069[] = {TX(8681), ({ Value t179070 = get(q2_79003, NM(77), SITE(118057)); add(t179070, Value(((j_79008 - (n3_79005 / 2.0)) * 1.9))); }), Value(({ Value t179071 = get(q2_79003, NM(108), SITE(118058)); (num(t179071) - (0.4 * double(i32(j_79008) & i32(1.0)))); })), made(SHAPE(1919), {Value((truthy(double(i32(j_79008) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t179072 = T4_79004; ({ const Value t179073[] = {Value((5.0 + j_79008))}; invoke(t179072, NM(126), SITE(118059), t179073, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8684), TX(8683), Value(((Jmod(j_79008, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t179074 = (num(get(K_79002, NM(123), SITE(118060))) * 3.0); (t179074 + j_79008); }))})}; invoke(t179068, NM(944), SITE(118061), t179069, uint32_t(4)); }); });
} }
(void)({ const Value t179075 = K_79002; ({ const Value t179076[] = {add(add(get(q2_79003, NM(77), SITE(118062)), Value((n3_79005 * 0.95))), Value(0.6)), get(q2_79003, NM(108), SITE(118063)), ({ Obj* t179077 = object(3); copyInto(t179077, ({ const Value t179078 = K_79002; ({ const Value t179079[] = {get(q2_79003, NM(110), SITE(118064))}; invoke(t179078, NM(353), SITE(118065), t179079, uint32_t(1)); }); })); t179077->put(NM(113), TX(657)); t179077->put(NM(114), Value((-1.0))); Value{t179077}; })}; invoke(t179075, NM(125), SITE(118066), t179076, uint32_t(3)); }); });
Value P14_79006 = ({ const Value t179080[] = {K_79002, T4_79004}; call(G.at7_3108, undefined, t179080, uint32_t(2)); }); Value f3_79007 = ({ const Value t179081[] = {K_79002}; call(G.near6_2235, undefined, t179081, uint32_t(1)); });
(void)({ const Value t179082 = P14_79006; ({ const Value t179083[] = {Value((n3_79005 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t179084[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_79007, undefined, t179084, uint32_t(1)); })}; invoke(t179082, NM(82), SITE(118067), t179083, uint32_t(5)); }); });
(void)({ const Value t179085 = P14_79006; ({ const Value t179086[] = {TX(8685), Value((n3_79005 + 1.5)), Value(0.9), Value(0.3), ({ const Value t179087[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_79007, undefined, t179087, uint32_t(1)); })}; invoke(t179085, NM(37), SITE(118068), t179086, uint32_t(5)); }); });
(void)({ const Value t179088 = P14_79006; ({ const Value t179089[] = {listed({listed({listed({Value((n3_79005 + 1.5)), Value(0.0)}), listed({Value((n3_79005 + 1.5)), Value(0.8)})})}), ({ const Value t179090[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79007, undefined, t179090, uint32_t(1)); }), Value(1.0)}; invoke(t179088, NM(246), SITE(118069), t179089, uint32_t(3)); }); });
return undefined;
}
// species 100120
Value w13130(const Call& c) { (void)c;     Value r_79381 = c[0]; 
return (less(r_79381, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79381, Value(0.66), 0) ? listed({TX(2313), Value(5.0), Value(9.0)}) : (less(r_79381, Value(0.84), 0) ? listed({TX(2254), Value(6.0), Value(11.0)}) : listed({TX(8538), Value(8.0), Value(13.0)}))));
}
// bow2 100462
Value w13151(const Call& c) { (void)c;     Value p_79459 = c[0]; Value o_79460 = c[1]; 
Value k_79461 = (less(o_79460, Value(0.0), 0) ? get(p_79459, NM(3078), SITE(118553)) : get(p_79459, NM(1409), SITE(118554))); double d_79462 = std::fabs(num(o_79460));
if ((!less(k_79461, Value(0.00002), 1) || (d_79462 < 60.0))) {
return o_79460;
}
double R3_79463 = ((0.9 / num(k_79461)) - 60.0);
return Value((Jsign(num(o_79460)) * (60.0 + (R3_79463 * std::tanh(((d_79462 - 60.0) / R3_79463))))));
}
// again 100661
Value w13180(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_79525 = c.fn->held_()[0]; const Value t_79530 = c.fn->held_()[1]; const Value out10_79520 = c.fn->held_()[2];  Value time_79604 = c[0]; 
(void)({ const Value t180205[] = {time_79604}; call(go4_79525, undefined, t180205, uint32_t(1)); });
(void)({ const Value t180206 = get(self, NM(312), SITE(118739)); ({ const Value t180207[] = {t_79530, get(out10_79520, NM(1495), SITE(118740))}; invoke(t180206, NM(161), SITE(118741), t180207, uint32_t(2)); }); });
return undefined;
}
// build 103701
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value K_80896 = c[0]; Value X_80897 = c[1]; Value near13_80898 = c[2]; Value s2_80899 = c[3]; 
if ((less(s2_80899, Value(0.0), 0) && equal(get(K_80896, NM(115), SITE(119930)), Value(1.0)))) {
{
Value c2_80900 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_80901 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D9_80902 = get(G.TOWER3_3324, NM(217), SITE(119931));
(void)({ const Value t182372 = K_80896; ({ const Value t182373[] = {add(X_80897, Value(9.0)), D9_80902}; invoke(t182372, NM(53), SITE(119932), t182373, uint32_t(2)); }); });
(void)({ const Value t182374 = K_80896; ({ const Value t182375[] = {add(X_80897, Value(3.0)), add(X_80897, Value(15.0)), D9_80902, add(D9_80902, Value(6.4)), Value(0.0), Value(6.4), c2_80900}; invoke(t182374, NM(82), SITE(119933), t182375, uint32_t(7)); }); });
(void)({ const Value t182376 = K_80896; ({ const Value t182377[] = {add(X_80897, Value(2.4)), add(X_80897, Value(15.6)), Value((num(D9_80902) - 0.6)), add(D9_80902, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t182378[] = {c2_80900, Value(0.96)}; call(G.dim6_3304, undefined, t182378, uint32_t(2)); })}; invoke(t182376, NM(82), SITE(119934), t182377, uint32_t(7)); }); });
(void)({ const Value t182379 = K_80896; ({ const Value t182380[] = {add(X_80897, Value(2.0)), add(X_80897, Value(16.0)), Value((num(D9_80902) - 1.1)), add(D9_80902, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t182381[] = {get(G.C2_3305, NM(203), SITE(119935)), Value(1.6)}; call(G.dim6_3304, undefined, t182381, uint32_t(2)); })}; invoke(t182379, NM(82), SITE(119936), t182380, uint32_t(7)); }); });
{ double q2_80903 = 0.0;
for (; (q2_80903 < 6.0); (q2_80903 = (q2_80903 + 1.0))) {
(void)({ const Value t182383 = K_80896; ({ const Value t182384[] = {({ Value t182385 = add(X_80897, Value(2.9)); add(t182385, Value((q2_80903 * 2.1))); }), ({ Value t182386 = add(X_80897, Value(4.7)); add(t182386, Value((q2_80903 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D9_80902) - 0.63)), ((q2_80903 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_80901), Value(((q2_80903 == 2.0) ? 2.0 : 3.0))}; invoke(t182383, NM(341), SITE(119937), t182384, uint32_t(7)); }); });
} }
{ double q2_80904 = 0.0;
for (; (q2_80904 < 3.0); (q2_80904 = (q2_80904 + 1.0))) {
(void)({ const Value t182388 = K_80896; ({ const Value t182389[] = {add(X_80897, Value(2.37)), Value(({ double t182390 = (num(D9_80902) - 0.3); (t182390 + (q2_80904 * 2.4)); })), ({ Value t182391 = add(D9_80902, Value(1.7)); add(t182391, Value((q2_80904 * 2.4))); }), Value(7.0), Value(8.6), g_80901}; invoke(t182388, NM(84), SITE(119938), t182389, uint32_t(6)); }); });
} }
for (Walk t182392(listed({Value(1.2), Value(3.8)})); t182392.next();) { Value y_80905 = t182392.now();
{ double q2_80906 = 0.0;
for (; (q2_80906 < 4.0); (q2_80906 = (q2_80906 + 1.0))) {
{
if (((q2_80906 == 0.0) && less(y_80905, Value(2.0), 1))) {
continue;
}
(void)({ const Value t182394 = K_80896; ({ const Value t182395[] = {({ Value t182396 = add(X_80897, Value(4.0)); add(t182396, Value((q2_80906 * 2.7))); }), ({ Value t182397 = add(X_80897, Value(5.5)); add(t182397, Value((q2_80906 * 2.7))); }), y_80905, add(y_80905, Value(1.3)), Value((num(D9_80902) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t182394, NM(341), SITE(119939), t182395, uint32_t(6)); }); });
(void)({ const Value t182398 = K_80896; ({ const Value t182399[] = {({ Value t182400 = add(X_80897, Value(3.9)); add(t182400, Value((q2_80906 * 2.7))); }), ({ Value t182401 = add(X_80897, Value(5.6)); add(t182401, Value((q2_80906 * 2.7))); }), Value((num(y_80905) - 0.1)), y_80905, Value((num(D9_80902) - 0.05)), ({ const Value t182402[] = {c2_80900, Value(1.08)}; call(G.dim6_3304, undefined, t182402, uint32_t(2)); })}; invoke(t182398, NM(341), SITE(119940), t182399, uint32_t(6)); }); });
}
} }
}
for (Walk t182403(listed({Value(0.0), Value(1.0)})); t182403.next();) { Value e_80907 = t182403.now();
{
Value R3_80909 = get(G.TOWER3_3324, NM(126), SITE(119941));
{ double i_80915 = 0.0;
for (; (i_80915 < 16.0); (i_80915 = (i_80915 + 1.0))) {
{
const Value t182405 = listOf(listed({f13400(i_80915), f13400((i_80915 + 1.0))})); Value p_80916 = element(t182405, 0.0); Value q2_80917 = element(t182405, 1.0); double w_80918 = 1.13;
(void)({ const Value t182406 = K_80896; ({ const Value t182407[] = {listed({f13399(0.0, 0.0, 0.0, e_80907, D9_80902), ({ double t182408 = ((num(element(p_80916, 0.0)) * num(R3_80909)) * w_80918); f13399(t182408, ((num(element(p_80916, 1.0)) * num(R3_80909)) * w_80918), 0.0, e_80907, D9_80902); }), ({ double t182409 = ((num(element(q2_80917, 0.0)) * num(R3_80909)) * w_80918); f13399(t182409, ((num(element(q2_80917, 1.0)) * num(R3_80909)) * w_80918), 0.0, e_80907, D9_80902); }), f13399(0.0, 0.0, 0.0, e_80907, D9_80902)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t182406, NM(641), SITE(119942), t182407, uint32_t(2)); }); });
(void)({ const Value t182410 = K_80896; ({ const Value t182411[] = {listed({f13399(0.0, 0.0, 0.03, e_80907, D9_80902), ({ double t182412 = (num(element(p_80916, 0.0)) * num(R3_80909)); f13399(t182412, (num(element(p_80916, 1.0)) * num(R3_80909)), 0.03, e_80907, D9_80902); }), ({ double t182413 = (num(element(q2_80917, 0.0)) * num(R3_80909)); f13399(t182413, (num(element(q2_80917, 1.0)) * num(R3_80909)), 0.03, e_80907, D9_80902); }), f13399(0.0, 0.0, 0.03, e_80907, D9_80902)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t182410, NM(641), SITE(119943), t182411, uint32_t(3)); }); });
}
} }
{ double i_80919 = 0.0;
for (; (i_80919 < 12.0); (i_80919 = (i_80919 + 1.0))) {
{
double u_80920 = std::sin(((i_80919 * M_PI) / 6.0)); double v_80921 = std::cos(((i_80919 * M_PI) / 6.0)); double w_80922 = (truthy(Jmod(i_80919, 3.0)) ? 0.028 : 0.055); double r0_80923 = (truthy(Jmod(i_80919, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t182415 = K_80896; ({ const Value t182416[] = {listed({({ double t182417 = (((u_80920 * r0_80923) - (v_80921 * w_80922)) * num(R3_80909)); f13399(t182417, (((v_80921 * r0_80923) + (u_80920 * w_80922)) * num(R3_80909)), 0.05, e_80907, D9_80902); }), ({ double t182418 = (((u_80920 * r0_80923) + (v_80921 * w_80922)) * num(R3_80909)); f13399(t182418, (((v_80921 * r0_80923) - (u_80920 * w_80922)) * num(R3_80909)), 0.05, e_80907, D9_80902); }), ({ double t182419 = (((u_80920 * 0.94) + (v_80921 * w_80922)) * num(R3_80909)); f13399(t182419, (((v_80921 * 0.94) - (u_80920 * w_80922)) * num(R3_80909)), 0.05, e_80907, D9_80902); }), ({ double t182420 = (((u_80920 * 0.94) - (v_80921 * w_80922)) * num(R3_80909)); f13399(t182420, (((v_80921 * 0.94) + (u_80920 * w_80922)) * num(R3_80909)), 0.05, e_80907, D9_80902); })}), get(G.C2_3305, NM(203), SITE(119944))}; invoke(t182415, NM(641), SITE(119945), t182416, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t182421 = K_80896; ({ const Value t182422[] = {add(X_80897, Value(9.0)), Value((num(D9_80902) - 0.5)), Value(7.8), made(SHAPE(1943), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t182421, NM(257), SITE(119946), t182422, uint32_t(4)); }); });
}
}
if ((less(s2_80899, Value(0.0), 0) && equal(get(K_80896, NM(115), SITE(119947)), Value(1.0)))) {
{
Value x_80924 = add(X_80897, Value(18.0));
(void)({ const Value t182423 = K_80896; ({ const Value t182424[] = {x_80924, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1941), {({ const Value t182426 = ({ const Value t182425[] = {Value(7.0)}; call(global(NM(154), SITE(119948)), undefined, t182425, uint32_t(1)); }); ({ const Value t182427[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t182426, NM(161), SITE(119949), t182427, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t182423, NM(1688), SITE(119950), t182424, uint32_t(5)); }); });
(void)({ const Value t182428 = K_80896; ({ const Value t182429[] = {Value((num(x_80924) - 0.3)), add(x_80924, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t182428, NM(82), SITE(119951), t182429, uint32_t(7)); }); });
(void)({ const Value t182430 = K_80896; ({ const Value t182431[] = {TX(8739), add(x_80924, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t182430, NM(1741), SITE(119952), t182431, uint32_t(6)); }); });
(void)({ const Value t182432 = K_80896; ({ const Value t182433[] = {TX(8740), add(x_80924, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t182432, NM(1741), SITE(119953), t182433, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_80896, NM(283), SITE(119954))) - 400.0)) < 0.5)) {
{
Value Q2_80925 = add(get(K_80896, NM(283), SITE(119955)), Value(2.336));
if (((less(Q2_80925, X_80897, 3) && less(Q2_80925, add(X_80897, Value(34.0)), 0)) && less(near13_80898, Value(0.0), 3))) {
{
(void)({ const Value t182434 = K_80896; ({ const Value t182435[] = {Q2_80925, Value(0.1)}; invoke(t182434, NM(53), SITE(119956), t182435, uint32_t(2)); }); });
for (Walk t182436(listed({Value((-0.19)), Value(0.19)})); t182436.next();) { Value e_80928 = t182436.now();
for (Walk t182437(listed({Value(0.36), Value(0.66)})); t182437.next();) { Value y_80929 = t182437.now();
{
(void)({ const Value t182438 = K_80896; ({ const Value t182439[] = {add(Q2_80925, e_80928), y_80929, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t182438, NM(231), SITE(119957), t182439, uint32_t(5)); }); });
(void)({ const Value t182440 = K_80896; ({ const Value t182441[] = {Value((num(add(Q2_80925, e_80928)) - 0.008)), add(add(Q2_80925, e_80928), Value(0.008)), Value((num(y_80929) - 0.24)), Value((num(y_80929) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t182440, NM(341), SITE(119958), t182441, uint32_t(6)); }); });
}
}
}
Value g_80926 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_80927 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t182442(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t182442.next();) { const Value t182443 = listOf(t182442.now()); Value a2_80930 = element(t182443, 0.0); Value h4_80931 = element(t182443, 1.0);
{
(void)({ const Value t182444 = K_80896; ({ const Value t182445[] = {listed({listed({Value((num(add(Q2_80925, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q2_80925, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q2_80925, Value(0.62)), a2_80930), Value(0.01)), h4_80931, Value((-0.07))}), listed({Value((num(add(add(Q2_80925, Value(0.62)), a2_80930)) - 0.01)), h4_80931, Value((-0.07))})}), g_80926}; invoke(t182444, NM(641), SITE(119959), t182445, uint32_t(2)); }); });
(void)({ const Value t182446 = K_80896; ({ const Value t182447[] = {add(add(Q2_80925, Value(0.62)), a2_80930), add(h4_80931, Value(0.03)), Value(0.042), Value((-0.075)), b_80927}; invoke(t182446, NM(231), SITE(119960), t182447, uint32_t(5)); }); });
(void)({ const Value t182448 = K_80896; ({ const Value t182449[] = {add(add(Q2_80925, Value(0.62)), a2_80930), Value((num(h4_80931) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t182450[] = {g_80926, Value(0.8)}; call(G.dim6_3304, undefined, t182450, uint32_t(2)); })}; invoke(t182448, NM(231), SITE(119961), t182449, uint32_t(5)); }); });
}
}
for (Walk t182451(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t182451.next();) { const Value t182452 = listOf(t182451.now()); Value a2_80932 = element(t182452, 0.0); Value y_80933 = element(t182452, 1.0); Value w_80934 = element(t182452, 2.0);
(void)({ const Value t182453 = K_80896; ({ const Value t182454[] = {listed({listed({add(Q2_80925, Value(0.62)), y_80933, Value((-0.072))}), listed({add(add(Q2_80925, Value(0.62)), a2_80932), add(y_80933, w_80934), Value((-0.072))}), listed({({ Value t182455 = add(Q2_80925, Value(0.62)); add(t182455, Value((num(a2_80932) * 0.7))); }), add(y_80933, Value((num(w_80934) * 0.3))), Value((-0.072))}), listed({add(Q2_80925, Value(0.62)), Value((num(y_80933) - 0.03)), Value((-0.072))})}), g_80926}; invoke(t182453, NM(641), SITE(119962), t182454, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// build 103836
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K_80966 = c[0]; Value X_80967 = c[1]; Value near13_80968 = c[2]; Value s2_80969 = c[3]; 
(void)({ const Value t182599 = K_80966; ({ const Value t182600[] = {add(X_80967, Value(12.0)), Value(5.0)}; invoke(t182599, NM(53), SITE(120048), t182600, uint32_t(2)); }); });
if (less(near13_80968, Value(0.04), 1)) {
(void)({ const Value t182601[] = {K_80966, Value((num(X_80967) - 4.0)), add(X_80967, Value(30.0)), Value(9.0)}; call(G.rope2_3317, undefined, t182601, uint32_t(4)); });
}
Value x_80970 = add(X_80967, Value(1.0));
if ((less(s2_80969, Value(0.0), 0) && equal(get(K_80966, NM(115), SITE(120049)), Value(0.0)))) {
{
(void)({ const Value t182602 = K_80966; ({ const Value t182603[] = {add(x_80970, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3305, NM(1495), SITE(120050)), Value(3.0)}; invoke(t182602, NM(1692), SITE(120051), t182603, uint32_t(5)); }); });
(void)({ const Value t182604 = K_80966; ({ const Value t182605[] = {add(x_80970, Value(2.0)), add(x_80970, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3305, NM(332), SITE(120052))}; invoke(t182604, NM(82), SITE(120053), t182605, uint32_t(7)); }); });
(void)({ const Value t182606 = K_80966; ({ const Value t182607[] = {add(x_80970, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182606, NM(1656), SITE(120054), t182607, uint32_t(4)); }); });
(void)({ const Value t182608 = K_80966; ({ const Value t182609[] = {add(x_80970, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182608, NM(1656), SITE(120055), t182609, uint32_t(4)); }); });
(void)({ const Value t182610 = K_80966; ({ const Value t182611[] = {add(x_80970, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t182610, NM(784), SITE(120056), t182611, uint32_t(3)); }); });
(void)({ const Value t182612 = K_80966; ({ const Value t182613[] = {add(x_80970, Value(10.0)), Value(13.0)}; invoke(t182612, NM(1694), SITE(120057), t182613, uint32_t(2)); }); });
(void)(x_80970 = add(x_80970, Value(18.0)));
}
}
while (({ Value t182614 = x_80970; less(t182614, add(X_80967, Value(22.0)), 0); })) {
{
Value q2_80971 = ({ const Value t182615 = K_80966; invoke(t182615, NM(126), SITE(120058), nullptr, uint32_t(0)); });
if (({ Value t182617 = ({ const Value t182616 = K_80966; invoke(t182616, NM(126), SITE(120059), nullptr, uint32_t(0)); }); less(t182617, Value((0.25 + (0.75 * num(near13_80968)))), 1); })) {
{
(void)(x_80970 = add(x_80970, Value(6.0)));
continue;
}
}
if (less(q2_80971, Value(0.3), 0)) {
{
(void)({ const Value t182618 = K_80966; ({ const Value t182619[] = {x_80970, Value((11.0 + (3.0 * num(({ const Value t182620 = K_80966; invoke(t182620, NM(126), SITE(120060), nullptr, uint32_t(0)); }))))), ({ const Value t182621 = K_80966; ({ const Value t182622[] = {G.CARS2_3308}; invoke(t182621, NM(917), SITE(120061), t182622, uint32_t(1)); }); }), Value(3.0)}; invoke(t182618, NM(1695), SITE(120062), t182619, uint32_t(4)); }); });
(void)(x_80970 = add(x_80970, Value(6.4)));
}
} else {
if (less(q2_80971, Value(0.55), 0)) {
{
double d_80972 = (11.0 + (2.0 * num(({ const Value t182623 = K_80966; invoke(t182623, NM(126), SITE(120063), nullptr, uint32_t(0)); }))));
(void)({ const Value t182624 = K_80966; ({ const Value t182625[] = {x_80970, Value(d_80972), Value(3.4), ({ const Value t182626 = K_80966; ({ const Value t182627[] = {G.TENTS_3306}; invoke(t182626, NM(917), SITE(120064), t182627, uint32_t(1)); }); })}; invoke(t182624, NM(1692), SITE(120065), t182625, uint32_t(4)); }); });
{ double i_80973 = 0.0;
for (; (i_80973 < 3.0); (i_80973 = (i_80973 + 1.0))) {
(void)({ const Value t182629 = K_80966; ({ const Value t182630[] = {({ Value t182631 = add(x_80970, Value(0.6)); add(t182631, Value(i_80973)); }), Value((d_80972 + 0.9))}; invoke(t182629, NM(3106), SITE(120066), t182630, uint32_t(2)); }); });
} }
(void)(x_80970 = add(x_80970, Value(4.6)));
}
} else {
if (less(q2_80971, Value(0.72), 0)) {
{
(void)({ const Value t182632 = K_80966; ({ const Value t182633[] = {x_80970, Value((15.0 + (4.0 * num(({ const Value t182634 = K_80966; invoke(t182634, NM(126), SITE(120067), nullptr, uint32_t(0)); })))))}; invoke(t182632, NM(1694), SITE(120068), t182633, uint32_t(2)); }); });
(void)({ const Value t182635 = K_80966; ({ const Value t182636[] = {add(x_80970, Value(5.4)), Value(12.6), ({ const Value t182637 = K_80966; ({ const Value t182638[] = {G.TENTS_3306}; invoke(t182637, NM(917), SITE(120069), t182638, uint32_t(1)); }); })}; invoke(t182635, NM(1690), SITE(120070), t182636, uint32_t(3)); }); });
(void)({ const Value t182639 = K_80966; ({ const Value t182640[] = {add(x_80970, Value(4.5)), Value(12.8)}; invoke(t182639, NM(3106), SITE(120071), t182640, uint32_t(2)); }); });
(void)(x_80970 = add(x_80970, Value(8.0)));
}
} else {
if (less(q2_80971, Value(0.86), 0)) {
{
(void)({ const Value t182641 = K_80966; ({ const Value t182642[] = {x_80970, Value(14.0), ({ const Value t182643 = K_80966; ({ const Value t182644[] = {G.CARS2_3308}; invoke(t182643, NM(917), SITE(120072), t182644, uint32_t(1)); }); })}; invoke(t182641, NM(1691), SITE(120073), t182642, uint32_t(3)); }); });
(void)(x_80970 = add(x_80970, Value(6.6)));
}
} else {
{
(void)({ const Value t182645 = K_80966; ({ const Value t182646[] = {x_80970, Value(12.0)}; invoke(t182645, NM(53), SITE(120074), t182646, uint32_t(2)); }); });
(void)({ const Value t182647 = K_80966; ({ const Value t182648[] = {add(x_80970, Value(1.4)), Value(12.0), ({ const Value t182649 = K_80966; ({ const Value t182650[] = {G.TENTS_3306}; invoke(t182649, NM(917), SITE(120075), t182650, uint32_t(1)); }); })}; invoke(t182647, NM(1690), SITE(120076), t182648, uint32_t(3)); }); });
(void)({ const Value t182651 = K_80966; ({ const Value t182652[] = {add(x_80970, Value(0.7)), Value(12.2)}; invoke(t182651, NM(3106), SITE(120077), t182652, uint32_t(2)); }); });
(void)({ const Value t182653 = K_80966; ({ const Value t182654[] = {add(x_80970, Value(2.0)), Value(12.2)}; invoke(t182653, NM(3106), SITE(120078), t182654, uint32_t(2)); }); });
(void)(x_80970 = add(x_80970, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_80966, NM(115), SITE(120079))), 3.0) == 0.0) && less(X_80967, Value(420.0), 0))) {
(void)({ const Value t182655 = K_80966; ({ const Value t182656[] = {Value((num(X_80967) - 2.6)), Value(3.4)}; invoke(t182655, NM(3104), SITE(120080), t182656, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_80966, NM(115), SITE(120081))), 3.0) == 1.0)) {
(void)({ const Value t182657 = K_80966; ({ const Value t182658[] = {Value((num(X_80967) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182657, NM(3105), SITE(120082), t182658, uint32_t(4)); }); });
}
return undefined;
}
// function 104207
Value w13422(const Call& c) { (void)c;   const Value K_81039 = c.fn->held_()[0];  Value q2_81084 = c[0]; 
return ({ const Value t183299 = K_81039; ({ const Value t183300[] = {q2_81084, Value(6.6), Value(3.2), Value(2.0)}; invoke(t183299, NM(3117), SITE(120406), t183300, uint32_t(4)); }); });
}
// F6 105877
Value f13538(Value s2_81619, Value cache2_81608, Value sc_81599, Value out10_81601) { 
Value f3_81620 = ({ const Value t184431 = cache2_81608; ({ const Value t184432[] = {s2_81619}; invoke(t184431, NM(176), SITE(121236), t184432, uint32_t(1)); }); });
if (!truthy(f3_81620)) {
(void)({ const Value t184433 = cache2_81608; ({ const Value t184434[] = {s2_81619, (f3_81620 = ({ const Value t184435 = sc_81599; ({ const Value t184436[] = {s2_81619, out10_81601}; invoke(t184435, NM(173), SITE(121237), t184436, uint32_t(2)); }); }))}; invoke(t184433, NM(179), SITE(121238), t184434, uint32_t(2)); }); });
}
return f3_81620;
}
Value w13538(const Call& c) { (void)c; const Value cache2_81608 = c.fn->held_()[0]; const Value sc_81599 = c.fn->held_()[1]; const Value out10_81601 = c.fn->held_()[2]; return Value(f13538(c[0], cache2_81608, sc_81599, out10_81601)); }
// function 106268
Value w13627(const Call& c) { (void)c;     Value q3_82134 = c[0]; 
return listed({Value((num(get(q3_82134, NM(95), SITE(121582))) - 0.3)), get(q3_82134, NM(95), SITE(121583)), get(q3_82134, NM(96), SITE(121584)), add(get(q3_82134, NM(96), SITE(121585)), Value(0.3))});
}
// at14 106408
Value f13665(Value p_82321, Value o2_82322, Value y_82323, Value pt_82311) { 
return ({ const Value t185453[] = {p_82321, o2_82322, Value((num(y_82323) - num(get(p_82321, NM(200), SITE(121748)))))}; call(pt_82311, undefined, t185453, uint32_t(3)); });
}
Value w13665(const Call& c) { (void)c; const Value pt_82311 = c.fn->held_()[0]; return Value(f13665(c[0], c[1], c[2], pt_82311)); }
// one8 106834
Value f13760(Value c3_82747, double n4_82748, Value d_82741) { Globals& G = *now_; 
(void)({ Value t186067 = get(c3_82747, NM(1495), SITE(122311)); ({ const Value t186066 = get(d_82741, NM(767), SITE(122310)); set(t186067, NM(27), t186066, SITE(122312)); t186066; }); });
(void)({ Value t186069 = get(c3_82747, NM(1495), SITE(122314)); ({ const Value t186068 = get(d_82741, NM(200), SITE(122313)); set(t186069, NM(40), t186068, SITE(122315)); t186068; }); });
(void)({ const Value t186070 = c3_82747; ({ const Value t186071[] = {get(d_82741, NM(551), SITE(122316)), Value(0.0), Value(0.0), Value((-num(get(d_82741, NM(551), SITE(122317))))), Value(({ double t186072 = (-num(element(get(d_82741, NM(82), SITE(122318)), 0.0))); (t186072 * num(get(d_82741, NM(551), SITE(122319)))); })), Value(({ Value t186073 = element(get(d_82741, NM(82), SITE(122320)), 3.0); (num(t186073) * num(get(d_82741, NM(551), SITE(122321)))); }))}; invoke(t186070, NM(1037), SITE(122322), t186071, uint32_t(6)); }); });
{ try {
(void)({ const Value t186075 = d_82741; ({ const Value t186076[] = {({ const Value t186077[] = {c3_82747, Value(n4_82748), Value((1.0 / num(get(d_82741, NM(551), SITE(122323)))))}; construct(G.Brush_2690, t186077, uint32_t(3)); })}; invoke(t186075, NM(267), SITE(122324), t186076, uint32_t(1)); }); });
}
 catch (Thrown& t186074) { (void)t186074; 
} }
return undefined;
}
// here3 106928
bool f13782(Value s2_82870, double a2_82840, double b_82841) { 
return (less(s2_82870, Value(a2_82840), 3) && less(s2_82870, Value(b_82841), 0));
}
// lean2 107330
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82975 = c[0]; Value y_82976 = c[1]; 
return (equal(get(s2_82975, NM(56), SITE(122551)), TX(631)) ? ({ Value t186334 = get(s2_82975, NM(96), SITE(122533)); add(t186334, Value(({ Value t186333 = ({ const Value t186329[] = {Value(({ double t186330 = (num(y_82976) - num(get(s2_82975, NM(224), SITE(122534)))); (t186330 / num(get(s2_82975, NM(182), SITE(122535)))); }))}; call(G.clamp4_220, undefined, t186329, uint32_t(1)); }); (num(t186333) * num(({ const Value t186331[] = {Value((({ Value t186332 = get(s2_82975, NM(4), SITE(122536)); (num(t186332) - num(get(s2_82975, NM(13), SITE(122537)))); }) / 2.0)), Value(0.0), Value((num(get(s2_82975, NM(860), SITE(122538))) / 2.0))}; call(G.clamp4_220, undefined, t186331, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t186340 = ({ const Value t186339 = get(s2_82975, NM(249), SITE(122546)); !truthy(t186339) ? t186339 : Value(!equal(get(get(s2_82975, NM(249), SITE(122547)), NM(56), SITE(122548)), TX(1857))); }); !truthy(t186340) ? t186340 : Value(less(y_82976, get(get(s2_82975, NM(249), SITE(122549)), NM(224), SITE(122550)), 1)); })) ? ({ Value t186338 = get(s2_82975, NM(96), SITE(122539)); add(t186338, Value((({ Value t186337 = ({ const Value t186335[] = {Value(({ double t186336 = (num(y_82976) - num(get(get(s2_82975, NM(249), SITE(122540)), NM(224), SITE(122541)))); (t186336 / num(get(get(s2_82975, NM(249), SITE(122542)), NM(182), SITE(122543)))); }))}; call(G.clamp4_220, undefined, t186335, uint32_t(1)); }); (num(t186337) * num(get(s2_82975, NM(860), SITE(122544)))); }) / 2.0))); }) : get(s2_82975, NM(96), SITE(122545))));
}
// STRIP 108339
Value w13838(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3504;
}
// stalls2 110354
Value w13932(const Call& c) { (void)c;     Value w_83359 = c[0]; Value X_83360 = c[1]; 
Value R3_83361 = ({ const Value t187225 = get(({ const Value t187223 = w_83359; ({ const Value t187224[] = {X_83360}; invoke(t187223, NM(87), SITE(123147), t187224, uint32_t(1)); }); }), NM(90), SITE(123148)); truthy(t187225) ? t187225 : Value(object()); });
return Value((equal(get(get(w_83359, NM(78), SITE(123153)), NM(49), SITE(123154)), TX(53)) ? (truthy(get(R3_83361, NM(1548), SITE(123149))) ? 5.6 : 0.0) : ((equal(get(get(w_83359, NM(78), SITE(123150)), NM(49), SITE(123151)), TX(70)) && !equal(get(R3_83361, NM(91), SITE(123152)), TX(39))) ? 7.3 : 0.0)));
}
// function 110998
Value w14052(const Call& c) { (void)c;     Value i_83900 = c[0]; 
return Value(equal(get(i_83900, NM(56), SITE(124306)), TX(47)));
}
// function 111483
Value w14147(const Call& c) { (void)c;     Value p_84481 = c[0]; Value q2_84482 = c[1]; 
return Value(({ Value t189471 = element(p_84481, 0.0); (num(t189471) - num(element(q2_84482, 0.0))); }));
}
// one8 112172
Value w14230(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_85070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_85066 = c.fn->held_()[1]; const Value c2_85060 = c.fn->held_()[2]; const Value W8_85062 = c.fn->held_()[3]; const Value H6_85063 = c.fn->held_()[4]; const Value q2_85059 = c.fn->held_()[5]; const Value F6_85064 = c.fn->held_()[6]; const Value a2_85061 = c.fn->held_()[7]; const double low9_85067 = num(c.fn->held_()[8]); Box* r_85068 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_85080 = c[0]; 
Value was_85081 = get(kind3_85070->v, NM(947), SITE(126785));
(void)({ const bool t190801 = true; set(kind3_85070->v, NM(947), Value(t190801), SITE(126786)); t190801; });
(void)({ const double t190802 = 0.0; set(get(stay_85066, NM(74), SITE(126787)), NM(54), Value(t190802), SITE(126788)); t190802; });
(void)({ const Value t190803 = c2_85060; invoke(t190803, NM(31), SITE(126789), nullptr, uint32_t(0)); });
{ Finally fin_190804([&] {
(void)({ const Value t190805 = c2_85060; invoke(t190805, NM(38), SITE(126790), nullptr, uint32_t(0)); });
(void)({ const Value t190806 = was_85081; set(kind3_85070->v, NM(947), t190806, SITE(126791)); t190806; });
});
{
(void)({ const Value t190807 = c2_85060; ({ const Value t190808[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190807, NM(1037), SITE(126792), t190808, uint32_t(6)); }); });
if (truthy(dry6_85080)) {
{
(void)({ const Value t190809 = c2_85060; invoke(t190809, NM(159), SITE(126793), nullptr, uint32_t(0)); });
(void)({ const Value t190810 = c2_85060; ({ const Value t190811[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t190810, NM(214), SITE(126794), t190811, uint32_t(4)); }); });
(void)({ const Value t190812 = c2_85060; invoke(t190812, NM(290), SITE(126795), nullptr, uint32_t(0)); });
}
}
(void)(r_85068->v = ({ Value t190818 = made(SHAPE(1923), {Value(0.0), Value(0.0), W8_85062, H6_85063}); Value t190819 = get(self, NM(4), SITE(126796)); f1974(c2_85060, t190818, t190819, ({ Obj* t190813 = object(14); copyInto(t190813, get(q2_85059, NM(121), SITE(126797))); t190813->put(NM(123), ({ const Value t190814 = self; const Value t190816 = get(t190814, NM(1993), SITE(126798)); const Value t190817 = add(t190816, Value(0.2)); set(t190814, NM(1993), t190817, SITE(126799)); t190817; })); t190813->put(NM(1337), null); t190813->put(NM(53), Value(0.5)); t190813->put(NM(155), Value((num(F6_85064) / 30.0))); t190813->put(NM(1338), Value(1.0)); t190813->put(NM(197), Value(0.0)); t190813->put(NM(91), Value(0.0)); t190813->put(NM(852), Value(0.0)); t190813->put(NM(322), a2_85061); t190813->put(NM(295), TX(1268)); t190813->put(NM(450), Value(low9_85067)); t190813->put(NM(15), Value(true)); t190813->put(NM(912), stay_85066); Value{t190813}; })); }));
}
}
return undefined;
}
// line 112572
Value w14266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85246 = c[0]; Value w_85247 = c[1]; Value col_85248 = c[2]; Value a2_85249 = c[3]; 
Value c2_85250 = get(self, NM(128), SITE(127299));
(void)({ const Value t191328 = w_85247; set(c2_85250, NM(162), t191328, SITE(127300)); t191328; });
(void)({ const Value t191331 = ({ const Value t191329 = self; ({ const Value t191330[] = {col_85248, a2_85249}; invoke(t191329, NM(233), SITE(127301), t191330, uint32_t(2)); }); }); set(c2_85250, NM(158), t191331, SITE(127302)); t191331; });
(void)({ const Value t191332 = c2_85250; ({ const Value t191333[] = {p_85246}; invoke(t191332, NM(163), SITE(127303), t191333, uint32_t(1)); }); });
return undefined;
}
// lid 114758
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85628 = c[0]; 
(void)({ const Value t192296[] = {P14_85628, ({ const Value t192297[] = {G.PICK_3675}; call(G.shell2_3630, undefined, t192297, uint32_t(1)); }), Value(function(w14379, "", 0, {P14_85628}, 2))}; call(G.inside9_3632, undefined, t192296, uint32_t(3)); });
(void)({ const Value t192298 = P14_85628; ({ const Value t192299[] = {({ const Value t192300[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3625, undefined, t192300, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t192298, NM(236), SITE(127660), t192299, uint32_t(4)); }); });
return undefined;
}
// back 115098
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85692 = c[0]; 
(void)({ const Value t192716 = P14_85692; ({ const Value t192717[] = {({ const Value t192718[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3625, undefined, t192718, uint32_t(4)); }), TX(1424), Value(0.35)}; invoke(t192716, NM(181), SITE(127770), t192717, uint32_t(3)); }); });
(void)({ const Value t192719[] = {P14_85692, ({ const Value t192720[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3627, undefined, t192720, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3668, undefined, t192719, uint32_t(5)); });
(void)({ const Value t192721 = P14_85692; ({ const Value t192722[] = {({ const Value t192723[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3627, undefined, t192723, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t192721, NM(181), SITE(127771), t192722, uint32_t(3)); }); });
(void)({ const Value t192724[] = {P14_85692, ({ const Value t192725[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3625, undefined, t192725, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3668, undefined, t192724, uint32_t(5)); });
(void)({ const Value t192726[] = {P14_85692, ({ const Value t192727[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3625, undefined, t192727, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3668, undefined, t192726, uint32_t(5)); });
(void)({ const Value t192728 = P14_85692; ({ const Value t192729[] = {({ const Value t192730[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3625, undefined, t192730, uint32_t(5)); }), Value(0.6), TX(2498), Value(0.6)}; invoke(t192728, NM(183), SITE(127772), t192729, uint32_t(4)); }); });
(void)({ const Value t192731 = P14_85692; ({ const Value t192732[] = {({ const Value t192733[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3625, undefined, t192733, uint32_t(5)); }), TX(2503)}; invoke(t192731, NM(181), SITE(127773), t192732, uint32_t(2)); }); });
(void)({ const Value t192734[] = {P14_85692, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8899), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t192734, uint32_t(5)); });
(void)({ const Value t192735[] = {P14_85692, Value(34.0), Value(47.0), TX(2525), Value(73.0), Value(64.0)}; call(G.bump2_6670, undefined, t192735, uint32_t(6)); });
(void)({ const Value t192736 = P14_85692; ({ const Value t192737[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t192736, NM(570), SITE(127774), t192737, uint32_t(4)); }); });
(void)({ const Value t192738 = P14_85692; ({ const Value t192739[] = {({ const Value t192740[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3625, undefined, t192740, uint32_t(5)); }), G.KEI_3644}; invoke(t192738, NM(181), SITE(127775), t192739, uint32_t(2)); }); });
(void)({ const Value t192741 = P14_85692; ({ const Value t192742[] = {TX(1421), ({ const Value t192743[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3625, undefined, t192743, uint32_t(5)); })}; invoke(t192741, NM(257), SITE(127776), t192742, uint32_t(2)); }); });
return undefined;
}
// function 115778
Value w14456(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85798 = c.fn->held_()[0];   
return ({ const Value t193596 = P14_85798; ({ const Value t193597[] = {({ const Value t193598[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3625, undefined, t193598, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t193596, NM(181), SITE(128015), t193597, uint32_t(2)); }); });
}
// function 117069
Value w14554(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86026 = c.fn->held_()[0]; const Value O2_86027 = c.fn->held_()[1];   
{ double j_86028 = 0.0;
for (; (j_86028 < 9.0); (j_86028 = (j_86028 + 1.0))) {
{ double i_86029 = (-10.0);
for (; (i_86029 < 11.0); (i_86029 = (i_86029 + 1.0))) {
{
double x_86030 = ({ double t194750 = (i_86029 * 12.0); (t194750 + (double(i32(j_86028) & i32(1.0)) * 6.0)); }); double y_86031 = (294.0 + (j_86028 * 8.4)); double q2_86032 = Jmod((({ double t194751 = (i_86029 * 7.0); (t194751 + (j_86028 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t194752 = P14_86026; ({ const Value t194753[] = {({ const Value t194754[] = {Value(x_86030), Value(y_86031), Value(6.6)}; call(G.ov_3626, undefined, t194754, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_86032)}; invoke(t194752, NM(181), SITE(128359), t194753, uint32_t(2)); }); });
(void)({ const Value t194755 = P14_86026; ({ const Value t194756[] = {({ const Value t194757[] = {Value((x_86030 + 1.4)), Value((y_86031 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3626, undefined, t194757, uint32_t(4)); }), TX(1575), Value(0.16)}; invoke(t194755, NM(181), SITE(128360), t194756, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t194758 = P14_86026; ({ const Value t194759[] = {O2_86027, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194758, NM(236), SITE(128361), t194759, uint32_t(4)); }); });
return undefined;
}
// back 118841
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86374 = c[0]; 
for (Walk t196899(listed({Value(0.0), Value(46.0), Value(92.0)})); t196899.next();) { Value x_86375 = t196899.now();
{
Value d_86376 = ({ const Value t196900[] = {listed({Value((num(x_86375) - (truthy(x_86375) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86375, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86375) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196901 = (num(x_86375) * 1.24); (t196901 - (truthy(x_86375) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3624, undefined, t196900, uint32_t(4)); });
(void)({ const Value t196902 = P14_86374; ({ const Value t196903[] = {d_86376, TX(1416)}; invoke(t196902, NM(96), SITE(129049), t196903, uint32_t(2)); }); });
(void)({ const Value t196904 = P14_86374; ({ const Value t196905[] = {glue({TX(1643), add(x_86375, Value(5.5)), TX(8979), ({ const Value t196906[] = {Value(((num(x_86375) * 1.24) + 5.5))}; call(G.N4_3622, undefined, t196906, uint32_t(1)); }), TX(9143)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196904, NM(1799), SITE(129050), t196905, uint32_t(4)); }); });
}
}
(void)({ const Value t196907 = P14_86374; ({ const Value t196908[] = {({ const Value t196909[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196909, uint32_t(5)); }), TX(1355)}; invoke(t196907, NM(181), SITE(129051), t196908, uint32_t(2)); }); });
(void)({ const Value t196910 = P14_86374; ({ const Value t196911[] = {({ const Value t196912[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3625, undefined, t196912, uint32_t(5)); }), Value(0.6), TX(2498), Value(0.7)}; invoke(t196910, NM(183), SITE(129052), t196911, uint32_t(4)); }); });
(void)({ const Value t196913 = P14_86374; ({ const Value t196914[] = {({ const Value t196915[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3627, undefined, t196915, uint32_t(5)); }), TX(1416)}; invoke(t196913, NM(181), SITE(129053), t196914, uint32_t(2)); }); });
(void)({ const Value t196916[] = {P14_86374, ({ const Value t196917[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3624, undefined, t196917, uint32_t(4)); }), Value(function(w14691, "", 0, {P14_86374}, 2))}; call(G.inside9_3632, undefined, t196916, uint32_t(3)); });
(void)({ const Value t196918[] = {P14_86374, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3747, undefined, t196918, uint32_t(5)); });
(void)({ const Value t196919[] = {P14_86374, Value(116.0), Value(92.0)}; call(G.moontail_3745, undefined, t196919, uint32_t(3)); });
return undefined;
}
// dash 121996
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87253 = c[0]; 
(void)({ const Value t203317 = P14_87253; ({ const Value t203318[] = {({ const Value t203319[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3784, undefined, t203319, uint32_t(5)); }), TX(1424)}; invoke(t203317, NM(181), SITE(131253), t203318, uint32_t(2)); }); });
(void)({ const Value t203320 = P14_87253; ({ const Value t203321[] = {({ const Value t203322[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t203322, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203320, NM(236), SITE(131254), t203321, uint32_t(4)); }); });
(void)({ const Value t203323 = P14_87253; ({ const Value t203324[] = {({ const Value t203325[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203325, uint32_t(4)); }), TX(1424)}; invoke(t203323, NM(181), SITE(131255), t203324, uint32_t(2)); }); });
Value d_87254 = ({ const Value t203326[] = {TX(10389)}; call(G.shut_3781, undefined, t203326, uint32_t(1)); });
(void)({ const Value t203327 = P14_87253; ({ const Value t203328[] = {d_87254, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t203327, NM(181), SITE(131256), t203328, uint32_t(2)); }); });
(void)({ const Value t203329 = P14_87253; ({ const Value t203330[] = {d_87254, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t203329, NM(236), SITE(131257), t203330, uint32_t(4)); }); });
(void)({ const Value t203331 = P14_87253; ({ const Value t203332[] = {({ const Value t203333[] = {TX(10390)}; call(G.shut_3781, undefined, t203333, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t203331, NM(236), SITE(131258), t203332, uint32_t(4)); }); });
(void)({ const Value t203334 = P14_87253; ({ const Value t203335[] = {({ const Value t203336[] = {TX(10391)}; call(G.shut_3781, undefined, t203336, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t203334, NM(236), SITE(131259), t203335, uint32_t(4)); }); });
(void)({ const Value t203337 = P14_87253; ({ const Value t203338[] = {({ const Value t203339[] = {TX(10392)}; call(G.run4_3782, undefined, t203339, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203337, NM(183), SITE(131260), t203338, uint32_t(4)); }); });
(void)({ const Value t203340 = P14_87253; ({ const Value t203341[] = {({ const Value t203342[] = {TX(10393)}; call(G.run4_3782, undefined, t203342, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203340, NM(183), SITE(131261), t203341, uint32_t(4)); }); });
(void)({ const Value t203343 = P14_87253; ({ const Value t203344[] = {({ const Value t203345[] = {TX(10394)}; call(G.shut_3781, undefined, t203345, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t203343, NM(181), SITE(131262), t203344, uint32_t(2)); }); });
(void)({ const Value t203346 = P14_87253; ({ const Value t203347[] = {({ const Value t203348[] = {TX(10395)}; call(G.run4_3782, undefined, t203348, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t203346, NM(183), SITE(131263), t203347, uint32_t(4)); }); });
(void)({ const Value t203349[] = {P14_87253, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203349, uint32_t(7)); });
(void)({ const Value t203350 = P14_87253; ({ const Value t203351[] = {({ const Value t203352[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t203352, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203350, NM(181), SITE(131264), t203351, uint32_t(2)); }); });
(void)({ const Value t203353 = P14_87253; ({ const Value t203354[] = {({ const Value t203355[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3783, undefined, t203355, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t203353, NM(181), SITE(131265), t203354, uint32_t(2)); }); });
(void)({ const Value t203356 = P14_87253; ({ const Value t203357[] = {TX(10396), Value(0.7), TX(2542), Value(0.8)}; invoke(t203356, NM(183), SITE(131266), t203357, uint32_t(4)); }); });
(void)({ const Value t203358 = P14_87253; ({ const Value t203359[] = {({ const Value t203360[] = {TX(10397)}; call(G.shut_3781, undefined, t203360, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t203358, NM(236), SITE(131267), t203359, uint32_t(4)); }); });
(void)({ const Value t203361[] = {P14_87253, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203361, uint32_t(7)); });
(void)({ const Value t203362[] = {P14_87253, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203362, uint32_t(7)); });
(void)({ const Value t203363 = P14_87253; ({ const Value t203364[] = {({ const Value t203365[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3784, undefined, t203365, uint32_t(5)); }), TX(1424)}; invoke(t203363, NM(181), SITE(131268), t203364, uint32_t(2)); }); });
(void)({ const Value t203366 = P14_87253; ({ const Value t203367[] = {({ const Value t203368[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3784, undefined, t203368, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t203366, NM(181), SITE(131269), t203367, uint32_t(3)); }); });
(void)({ const Value t203369 = P14_87253; ({ const Value t203370[] = {({ const Value t203371[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3783, undefined, t203371, uint32_t(3)); }), TX(2525), Value(0.8)}; invoke(t203369, NM(181), SITE(131270), t203370, uint32_t(3)); }); });
(void)({ const Value t203372 = P14_87253; ({ const Value t203373[] = {({ const Value t203374[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3783, undefined, t203374, uint32_t(3)); }), TX(2525), Value(0.8)}; invoke(t203372, NM(181), SITE(131271), t203373, uint32_t(3)); }); });
(void)({ const Value t203375 = P14_87253; ({ const Value t203376[] = {({ const Value t203377[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3784, undefined, t203377, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t203375, NM(181), SITE(131272), t203376, uint32_t(2)); }); });
for (Walk t203378(listed({Value(33.4), Value(41.8), Value(50.2)})); t203378.next();) { Value x_87255 = t203378.now();
{
(void)({ const Value t203379 = P14_87253; ({ const Value t203380[] = {({ const Value t203381[] = {x_87255, Value((-46.2)), Value(3.0)}; call(G.ov2_3783, undefined, t203381, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t203379, NM(181), SITE(131273), t203380, uint32_t(2)); }); });
(void)({ const Value t203382 = P14_87253; ({ const Value t203383[] = {glue({TX(1643), x_87255, TX(10398)}), Value(0.7), TX(2542), Value(0.8)}; invoke(t203382, NM(183), SITE(131274), t203383, uint32_t(4)); }); });
}
}
(void)({ const Value t203384 = P14_87253; ({ const Value t203385[] = {({ const Value t203386[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3784, undefined, t203386, uint32_t(5)); }), TX(45), Value(0.85)}; invoke(t203384, NM(181), SITE(131275), t203385, uint32_t(3)); }); });
return undefined;
}
// f3 124244
Value f14921(double d_87705, Value x_87703) { 
return glue({TX(1643), Value((num(add(x_87703, Value(0.2))) - d_87705)), TX(1), Value((66.6 - d_87705)), TX(2495), add(add(x_87703, Value(6.2)), Value(d_87705)), TX(1), Value((66.6 - d_87705)), TX(2519), add(add(x_87703, Value(6.8)), Value(d_87705)), TX(1), Value((66.6 - d_87705)), TX(197), add(add(x_87703, Value(7.0)), Value(d_87705)), TX(1), Value((67.0 - d_87705)), TX(197), add(add(x_87703, Value(7.0)), Value(d_87705)), TX(1), Value(67.6), TX(2519), add(add(x_87703, Value(6.8)), Value(d_87705)), TX(11220), add(add(x_87703, Value(7.6)), Value(d_87705)), TX(11221), add(add(x_87703, Value(8.6)), Value(d_87705)), TX(1), Value(78.6), TX(2519), add(add(x_87703, Value(8.8)), Value(d_87705)), TX(1), Value((79.4 + d_87705)), TX(197), add(add(x_87703, Value(8.4)), Value(d_87705)), TX(1), Value((79.8 + d_87705)), TX(197), add(add(x_87703, Value(7.6)), Value(d_87705)), TX(1), Value((79.8 + d_87705)), TX(2495), Value((num(add(x_87703, Value(2.6))) - d_87705)), TX(1), Value((79.8 + d_87705)), TX(2519), Value((num(add(x_87703, Value(1.8))) - d_87705)), TX(1), Value((79.8 + d_87705)), TX(197), Value((num(add(x_87703, Value(1.4))) - d_87705)), TX(1), Value((79.4 + d_87705)), TX(197), Value((num(add(x_87703, Value(1.2))) - d_87705)), TX(11222), Value((num(add(x_87703, Value(0.2))) - d_87705)), TX(11221), Value(((num(x_87703) - 0.6) - d_87705)), TX(11220), Value(((num(x_87703) - 0.6) - d_87705)), TX(11223), Value(((num(x_87703) - 0.6) - d_87705)), TX(1), Value((67.0 - d_87705)), TX(197), Value(((num(x_87703) - 0.4) - d_87705)), TX(1), Value((66.6 - d_87705)), TX(197), Value((num(add(x_87703, Value(0.2))) - d_87705)), TX(1), Value((66.6 - d_87705)), TX(2496)});
}
// mir 125071
Value w14965(const Call& c) { (void)c;     Value d_87951 = c[0]; 
return ({ const Value t208918 = d_87951; ({ const Value t208919[] = {regex(TX(4549), "g"), Value(function(w14966, "", 3, {}, 2))}; invoke(t208918, NM(1534), SITE(133294), t208919, uint32_t(2)); }); });
}
// bonnet 125253
Value w14980(const Call& c) { (void)c;     Value P14_88030 = c[0]; 
Value d_88031 = TX(11560);
(void)({ const Value t209245 = P14_88030; ({ const Value t209246[] = {d_88031, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209245, NM(236), SITE(133417), t209246, uint32_t(4)); }); });
(void)({ const Value t209247 = P14_88030; ({ const Value t209248[] = {TX(11561), Value(0.5), TX(2498), Value(0.5)}; invoke(t209247, NM(183), SITE(133418), t209248, uint32_t(4)); }); });
(void)({ const Value t209249 = P14_88030; ({ const Value t209250[] = {TX(11562), Value(0.5), TX(2498), Value(0.5)}; invoke(t209249, NM(183), SITE(133419), t209250, uint32_t(4)); }); });
return undefined;
}
// q2 126993
Value f15052(double d_88447) { 
return glue({TX(1643), Value((10.4 - d_88447)), TX(1), Value((65.6 - d_88447)), TX(2519), Value((10.4 - d_88447)), TX(1), Value((64.4 - d_88447)), TX(197), Value((11.0 - d_88447)), TX(1), Value((64.0 - d_88447)), TX(197), Value((12.4 - d_88447)), TX(1), Value((64.0 - d_88447)), TX(12157), Value((64.3 - d_88447)), TX(2519), Value((77.0 + d_88447)), TX(1), Value((64.4 - d_88447)), TX(197), Value((77.6 + d_88447)), TX(1), Value((65.4 - d_88447)), TX(197), Value((77.8 + d_88447)), TX(12158), Value((77.8 + d_88447)), TX(1), Value((76.8 + d_88447)), TX(197), Value((76.6 + d_88447)), TX(1), Value((77.4 + d_88447)), TX(12159), Value((77.6 + d_88447)), TX(12160), Value((78.0 + d_88447)), TX(2519), Value((11.0 - d_88447)), TX(1), Value((78.0 + d_88447)), TX(197), Value((10.4 - d_88447)), TX(1), Value((77.4 + d_88447)), TX(197), Value((10.4 - d_88447)), TX(1), Value((76.4 + d_88447)), TX(2496)});
}
// function 128904
Value w15112(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88925 = c.fn->held_()[0];   
(void)({ const Value t215694[] = {P14_88925, G.T55f_3926, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3786, undefined, t215694, uint32_t(6)); });
(void)({ const Value t215695[] = {P14_88925, ({ const Value t215696[] = {TX(12841)}; call(G.half2_3779, undefined, t215696, uint32_t(1)); }), ({ const Value t215697[] = {TX(12842)}; call(G.half2_3779, undefined, t215697, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3788, undefined, t215695, uint32_t(5)); });
(void)({ const Value t215698 = P14_88925; ({ const Value t215699[] = {({ const Value t215700[] = {TX(12843)}; call(G.shut_3781, undefined, t215700, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215698, NM(96), SITE(135894), t215699, uint32_t(3)); }); });
(void)({ const Value t215701 = P14_88925; ({ const Value t215702[] = {({ const Value t215703[] = {TX(12844)}; call(G.shut_3781, undefined, t215703, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t215701, NM(96), SITE(135895), t215702, uint32_t(3)); }); });
(void)({ const Value t215704 = P14_88925; ({ const Value t215705[] = {({ const Value t215706[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3784, undefined, t215706, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215704, NM(181), SITE(135896), t215705, uint32_t(3)); }); });
(void)({ const Value t215707 = P14_88925; ({ const Value t215708[] = {({ const Value t215709[] = {TX(12845)}; call(G.run4_3782, undefined, t215709, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215707, NM(183), SITE(135897), t215708, uint32_t(4)); }); });
(void)({ const Value t215710 = P14_88925; ({ const Value t215711[] = {({ const Value t215712[] = {TX(12846)}; call(G.run4_3782, undefined, t215712, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215710, NM(183), SITE(135898), t215711, uint32_t(4)); }); });
(void)({ const Value t215713 = P14_88925; ({ const Value t215714[] = {({ const Value t215715[] = {TX(12847)}; call(G.half2_3779, undefined, t215715, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t215713, NM(236), SITE(135899), t215714, uint32_t(4)); }); });
(void)({ const Value t215716 = P14_88925; ({ const Value t215717[] = {({ const Value t215718[] = {TX(12848)}; call(G.run4_3782, undefined, t215718, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.75)}; invoke(t215716, NM(1799), SITE(135900), t215717, uint32_t(4)); }); });
(void)({ const Value t215719 = P14_88925; ({ const Value t215720[] = {({ const Value t215721[] = {TX(12849)}; call(G.shut_3781, undefined, t215721, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215719, NM(1800), SITE(135901), t215720, uint32_t(4)); }); });
(void)({ const Value t215722 = P14_88925; ({ const Value t215723[] = {({ const Value t215724[] = {TX(12850)}; call(G.run4_3782, undefined, t215724, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.75)}; invoke(t215722, NM(1799), SITE(135902), t215723, uint32_t(4)); }); });
(void)({ const Value t215725 = P14_88925; ({ const Value t215726[] = {({ const Value t215727[] = {TX(12851)}; call(G.half2_3779, undefined, t215727, uint32_t(1)); }), TX(2498), Value(0.55)}; invoke(t215725, NM(181), SITE(135903), t215726, uint32_t(3)); }); });
return undefined;
}
// bonnet 130328
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89263 = c[0]; 
for (Walk t218377(listed({Value(1.0), Value((-1.0))})); t218377.next();) { Value s2_89265 = t218377.now();
{
(void)({ const Value t218378[] = {P14_89263, Value((num(s2_89265) * 14.0)), Value((-15.0)), Value((num(s2_89265) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3944, undefined, t218378, uint32_t(6)); });
(void)({ const Value t218379[] = {P14_89263, Value((num(s2_89265) * 15.0)), Value((-21.0)), Value((num(s2_89265) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3944, undefined, t218379, uint32_t(6)); });
Value T4_89266 = ({ const Value t218380[] = {glue({Value((num(s2_89265) * 33.0)), TX(13336), Value((num(s2_89265) * 33.0)), TX(13337), Value((num(s2_89265) * 34.4)), TX(10663), Value((num(s2_89265) * 47.0)), TX(10663), Value((num(s2_89265) * 48.4)), TX(13337), Value((num(s2_89265) * 48.4)), TX(13338)})}; call(G.shut_3781, undefined, t218380, uint32_t(1)); });
(void)({ const Value t218381 = P14_89263; ({ const Value t218382[] = {T4_89266, TX(2544)}; invoke(t218381, NM(181), SITE(136828), t218382, uint32_t(2)); }); });
(void)({ const Value t218383 = P14_89263; ({ const Value t218384[] = {T4_89266, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t218383, NM(236), SITE(136829), t218384, uint32_t(4)); }); });
{ double y_89267 = (-42.0);
for (; (y_89267 < (-7.0)); (void)(y_89267 = (y_89267 + 2.6))) {
for (Walk t218386(listed({Value(35.4), Value(40.4)})); t218386.next();) { Value x_89268 = t218386.now();
(void)({ const Value t218387 = P14_89263; ({ const Value t218388[] = {glue({TX(1643), Value((num(s2_89265) * num(x_89268))), TX(1), Value(y_89267), TX(2499), Value((num(s2_89265) * 2.5)), TX(13339), Value((num(s2_89265) * 2.5))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t218387, NM(183), SITE(136830), t218388, uint32_t(4)); }); });
}
} }
}
}
Value N8_89264 = ({ const Value t218389[] = {TX(13340)}; call(G.half2_3779, undefined, t218389, uint32_t(1)); });
(void)({ const Value t218390 = P14_89263; ({ const Value t218391[] = {N8_89264, TX(1446)}; invoke(t218390, NM(181), SITE(136831), t218391, uint32_t(2)); }); });
(void)({ const Value t218392 = P14_89263; ({ const Value t218393[] = {N8_89264, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t218392, NM(236), SITE(136832), t218393, uint32_t(4)); }); });
(void)({ const Value t218394 = P14_89263; ({ const Value t218395[] = {N8_89264, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.28), TX(1575), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(0.72), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.45)})})}; invoke(t218394, NM(1798), SITE(136833), t218395, uint32_t(4)); }); });
(void)({ const Value t218396 = P14_89263; ({ const Value t218397[] = {({ const Value t218398[] = {TX(13341)}; call(G.half2_3779, undefined, t218398, uint32_t(1)); }), ({ const Value t218399[] = {P14_89263}; call(G.T44_3943, undefined, t218399, uint32_t(1)); })}; invoke(t218396, NM(181), SITE(136834), t218397, uint32_t(2)); }); });
(void)({ const Value t218400 = P14_89263; ({ const Value t218401[] = {({ const Value t218402[] = {TX(13341)}; call(G.half2_3779, undefined, t218402, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t218400, NM(236), SITE(136835), t218401, uint32_t(4)); }); });
(void)({ const Value t218403 = P14_89263; ({ const Value t218404[] = {({ const Value t218405[] = {TX(13342)}; call(G.shut_3781, undefined, t218405, uint32_t(1)); }), TX(1424)}; invoke(t218403, NM(181), SITE(136836), t218404, uint32_t(2)); }); });
(void)({ const Value t218406 = P14_89263; ({ const Value t218407[] = {({ const Value t218408[] = {TX(13343)}; call(G.run4_3782, undefined, t218408, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218406, NM(183), SITE(136837), t218407, uint32_t(4)); }); });
return undefined;
}
// function 131061
Value w15273(const Call& c) { (void)c;     Value v_89801 = c[0]; 
return Value((num(v_89801) / 2.0));
}
// function 131092
Value w15283(const Call& c) { Globals& G = *now_; (void)c;   const Value e_89841 = c.fn->held_()[0];  Value i_89846 = c[0]; 
return ({ const Value t219642[] = {get(e_89841, NM(221), SITE(137154)), element(get(e_89841, NM(183), SITE(137155)), i_89846), get(e_89841, NM(551), SITE(137156))}; call(G.add9_3972, undefined, t219642, uint32_t(3)); });
}
// car3 131391
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_90015 = c.fn->held_()[0];  Value i_90028 = c[0]; 
Value c2_90029 = element(({ const Value t219956 = l_90015; ({ const Value t219957[] = {i_90028, Value(1.0)}; invoke(t219956, NM(318), SITE(137418), t219957, uint32_t(2)); }); }), 0.0);
Value q3_90030 = null;
{ try {
(void)(q3_90030 = f4632(get(self, NM(312), SITE(137419)), c2_90029));
}
 catch (Thrown& t219958) { (void)t219958; Value e_90031 = t219958.v;
(void)({ const Value t219959 = self; ({ const Value t219960[] = {TX(13377), ({ Value t219961 = add(add(TX(13378), get(c2_90029, NM(193), SITE(137420))), TX(2758)); add(t219961, get(e_90031, NM(2593), SITE(137421))); })}; invoke(t219959, NM(965), SITE(137422), t219960, uint32_t(2)); }); });
} }
(void)({ const Value t219962 = self; ({ const Value t219963[] = {TX(2518), get(c2_90029, NM(193), SITE(137423)), q3_90030}; invoke(t219962, NM(965), SITE(137424), t219963, uint32_t(3)); }); });
return Value(true);
}
// one 131668
Value w15358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t220235 = listOf(c[0]); Value what_90102 = element(t220235, 0.0); Value a2_90103 = element(t220235, 1.0); Value b_90104 = element(t220235, 2.0); Value c2_90105 = element(t220235, 3.0); Value d_90106 = element(t220235, 4.0); Value e_90107 = element(t220235, 5.0); Value f3_90108 = element(t220235, 6.0); 
const Value t220236 = self; needObject(t220236); Value gl_90109 = get(t220236, NM(312), SITE(137748)); Value o_90110 = get(t220236, NM(112), SITE(137749));
{ const Value t220237 = what_90102; int t220238 = -1; if (t220238 < 0 && equal(t220237, TX(1404))) t220238 = 0; if (t220238 < 0 && equal(t220237, TX(13373))) t220238 = 1; if (t220238 < 0 && equal(t220237, TX(657))) t220238 = 2; if (t220238 < 0 && equal(t220237, TX(13374))) t220238 = 3; if (t220238 < 0 && equal(t220237, TX(4733))) t220238 = 4; if (t220238 < 0 && equal(t220237, TX(3810))) t220238 = 5; if (t220238 < 0 && equal(t220237, TX(13375))) t220238 = 6; if (t220238 < 0 && equal(t220237, TX(1268))) t220238 = 7; if (t220238 < 0 && equal(t220237, TX(13376))) t220238 = 8; if (t220238 < 0 && equal(t220237, TX(2518))) t220238 = 9; if (t220238 < 0 && equal(t220237, TX(13377))) t220238 = 10; if (t220238 < 0 && equal(t220237, TX(13379))) t220238 = 11; if (t220238 < 0 && equal(t220237, TX(13381))) t220238 = 12; if (t220238 < 0 && equal(t220237, TX(4985))) t220238 = 13; if (t220238 < 0 && equal(t220237, TX(2483))) t220238 = 14; if (t220238 < 0 && equal(t220237, TX(13382))) t220238 = 15; if (t220238 < 0 && equal(t220237, TX(13380))) t220238 = 16; switch (t220238) {
case 0: {
(void)({ const Value t220239 = o_90110; ({ const Value t220240[] = {a2_90103, ({ const Value t220241 = gl_90109; ({ const Value t220242[] = {b_90104, c2_90105}; invoke(t220241, NM(1730), SITE(137750), t220242, uint32_t(2)); }); })}; invoke(t220239, NM(179), SITE(137751), t220240, uint32_t(2)); }); });
return get(c2_90105, NM(3123), SITE(137752));
}
case 1: {
(void)({ const Value t220243 = o_90110; ({ const Value t220244[] = {a2_90103, ({ const Value t220245 = gl_90109; ({ const Value t220246[] = {b_90104, c2_90105, d_90106}; invoke(t220245, NM(1319), SITE(137753), t220246, uint32_t(3)); }); })}; invoke(t220243, NM(179), SITE(137754), t220244, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t220247 = gl_90109; ({ const Value t220248[] = {({ const Value t220249 = o_90110; ({ const Value t220250[] = {a2_90103}; invoke(t220249, NM(176), SITE(137755), t220250, uint32_t(1)); }); }), b_90104, c2_90105, d_90106, e_90107, f3_90108}; invoke(t220247, NM(2951), SITE(137756), t220248, uint32_t(6)); }); });
return get(b_90104, NM(3123), SITE(137757));
}
case 3: {
(void)({ const Value t220251 = gl_90109; ({ const Value t220252[] = {({ const Value t220253 = o_90110; ({ const Value t220254[] = {a2_90103}; invoke(t220253, NM(176), SITE(137758), t220254, uint32_t(1)); }); })}; invoke(t220251, NM(3087), SITE(137759), t220252, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t220255 = get(self, NM(1642), SITE(137760)); ({ const Value t220256[] = {listed({({ const Value t220257 = global(NM(1026), SITE(137761)); invoke(t220257, NM(937), SITE(137762), nullptr, uint32_t(0)); }), what_90102, ({ const Value t220258 = o_90110; ({ const Value t220259[] = {a2_90103}; invoke(t220258, NM(176), SITE(137763), t220259, uint32_t(1)); }); })})}; invoke(t220255, NM(2), SITE(137764), t220256, uint32_t(1)); }); });
(void)({ const Value t220260 = o_90110; ({ const Value t220261[] = {a2_90103}; invoke(t220260, NM(496), SITE(137765), t220261, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t220262 = a2_90103; set(self, NM(2632), t220262, SITE(137766)); t220262; });
return Value(0.0);
}
case 7: {
(void)({ Value t220264; t220264 = ({ const Value t220265 = get(self, NM(321), SITE(137767)); if (t220265.none()) goto L220263; ({ const Value t220266[] = {a2_90103, b_90104}; invoke(t220265, NM(2097), SITE(137768), t220266, uint32_t(2)); }); }); L220263: t220264; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t220267 = get(self, NM(321), SITE(137769)); !truthy(t220267) ? t220267 : Value(equal(a2_90103, get(get(self, NM(321), SITE(137770)), NM(2706), SITE(137771)))); }))) {
(void)({ Value t220270 = get(self, NM(321), SITE(137774)); ({ const double t220269 = Jmax(num(({ const Value t220268 = get(get(self, NM(321), SITE(137772)), NM(2633), SITE(137773)); truthy(t220268) ? t220268 : Value(0.0); })), num(b_90104)); set(t220270, NM(2633), Value(t220269), SITE(137775)); t220269; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_90111 = ({ const Value t220271 = get(self, NM(1389), SITE(137776)); ({ const Value t220272[] = {a2_90103}; invoke(t220271, NM(176), SITE(137777), t220272, uint32_t(1)); }); });
if (truthy(q2_90111)) {
(void)({ const Value t220276 = ({ const Value t220274 = ({ const Value t220273 = b_90104; truthy(t220273) ? t220273 : Value(array()); }); ({ const Value t220275[] = {Value(function(w15359, "", 1, {o_90110}, 2))}; invoke(t220274, NM(16), SITE(137778), t220275, uint32_t(1)); }); }); set(q2_90111, NM(531), t220276, SITE(137779)); t220276; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t220277 = global(NM(2276), SITE(137780)); ({ const Value t220278[] = {TX(8803), a2_90103}; invoke(t220277, NM(36), SITE(137781), t220278, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_90103, get(self, NM(2612), SITE(137782)))) {
(void)({ const Value t220279 = element(self, b_90104); ({ const Value t220280[] = {c2_90105, ({ Obj* t220281 = object(8); copyInto(t220281, d_90106); t220281->put(NM(135), c2_90105); t220281->put(NM(78), ({ const Value t220282 = o_90110; ({ const Value t220283[] = {get(d_90106, NM(78), SITE(137783))}; invoke(t220282, NM(176), SITE(137784), t220283, uint32_t(1)); }); })); t220281->put(NM(412), ({ const Value t220284 = o_90110; ({ const Value t220285[] = {get(d_90106, NM(412), SITE(137785))}; invoke(t220284, NM(176), SITE(137786), t220285, uint32_t(1)); }); })); t220281->put(NM(2391), ({ const Value t220286 = o_90110; ({ const Value t220287[] = {get(d_90106, NM(2391), SITE(137787))}; invoke(t220286, NM(176), SITE(137788), t220287, uint32_t(1)); }); })); t220281->put(NM(219), ({ const Value t220288 = o_90110; ({ const Value t220289[] = {get(d_90106, NM(219), SITE(137789))}; invoke(t220288, NM(176), SITE(137790), t220289, uint32_t(1)); }); })); t220281->put(NM(3167), ({ const Value t220290 = o_90110; ({ const Value t220291[] = {get(d_90106, NM(3167), SITE(137791))}; invoke(t220290, NM(176), SITE(137792), t220291, uint32_t(1)); }); })); t220281->put(NM(440), ({ const Value t220297 = ({ Value t220293; t220293 = ({ const Value t220296 = ({ const Value t220294 = element(self, b_90104); ({ const Value t220295[] = {c2_90105}; invoke(t220294, NM(176), SITE(137793), t220295, uint32_t(1)); }); }); if (t220296.none()) goto L220292; get(t220296, NM(1271), SITE(137794)); }); L220292: t220293; }); truthy(t220297) ? t220297 : Value(array()); })); Value{t220281}; })}; invoke(t220279, NM(179), SITE(137795), t220280, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_90115 = ({ const bool t220300 = equal(a2_90103, get(self, NM(2612), SITE(137796))); !t220300 ? Value(t220300) : ({ const Value t220298 = element(self, b_90104); ({ const Value t220299[] = {c2_90105}; invoke(t220298, NM(176), SITE(137797), t220299, uint32_t(1)); }); }); });
if (truthy(({ const Value t220307 = ({ const Value t220301 = q2_90115; !truthy(t220301) ? t220301 : Value(equal(b_90104, TX(4524))); }); !truthy(t220307) ? t220307 : Value(({ Value t220306 = get(q2_90115, NM(77), SITE(137798)); less(t220306, add(({ const Value t220305 = ({ Value t220303; t220303 = ({ const Value t220304 = get(self, NM(1269), SITE(137799)); if (t220304.none()) goto L220302; get(t220304, NM(77), SITE(137800)); }); L220302: t220303; }); truthy(t220305) ? t220305 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t220308 = true; set(q2_90115, NM(385), Value(t220308), SITE(137801)); t220308; });
} else {
if (truthy(q2_90115)) {
(void)({ const Value t220309 = element(self, b_90104); ({ const Value t220310[] = {c2_90105}; invoke(t220309, NM(496), SITE(137802), t220310, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_90116 = ({ const bool t220313 = equal(a2_90103, get(self, NM(2612), SITE(137803))); !t220313 ? Value(t220313) : ({ const Value t220311 = get(self, NM(197), SITE(137804)); ({ const Value t220312[] = {b_90104}; invoke(t220311, NM(176), SITE(137805), t220312, uint32_t(1)); }); }); });
if (truthy(q2_90116)) {
{
(void)({ const Value t220316 = ({ const Value t220314 = o_90110; ({ const Value t220315[] = {c2_90105}; invoke(t220314, NM(176), SITE(137806), t220315, uint32_t(1)); }); }); set(q2_90116, NM(831), t220316, SITE(137807)); t220316; });
(void)({ const Value t220319 = ({ const Value t220317 = o_90110; ({ const Value t220318[] = {d_90106}; invoke(t220317, NM(176), SITE(137808), t220318, uint32_t(1)); }); }); set(q2_90116, NM(3261), t220319, SITE(137809)); t220319; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_90117 = ({ const bool t220322 = equal(a2_90103, get(self, NM(2612), SITE(137810))); !t220322 ? Value(t220322) : ({ const Value t220320 = get(self, NM(197), SITE(137811)); ({ const Value t220321[] = {b_90104}; invoke(t220320, NM(176), SITE(137812), t220321, uint32_t(1)); }); }); });
if (truthy(q2_90117)) {
{
(void)({ const Value t220325 = ({ const Value t220323 = o_90110; ({ const Value t220324[] = {c2_90105}; invoke(t220323, NM(176), SITE(137813), t220324, uint32_t(1)); }); }); set(q2_90117, NM(1451), t220325, SITE(137814)); t220325; });
(void)({ const Value t220328 = ({ const Value t220326 = o_90110; ({ const Value t220327[] = {d_90106}; invoke(t220326, NM(176), SITE(137815), t220327, uint32_t(1)); }); }); set(q2_90117, NM(3262), t220328, SITE(137816)); t220328; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_90118 = ({ const bool t220331 = equal(a2_90103, get(self, NM(2612), SITE(137817))); !t220331 ? Value(t220331) : ({ const Value t220329 = element(self, b_90104); ({ const Value t220330[] = {c2_90105}; invoke(t220329, NM(176), SITE(137818), t220330, uint32_t(1)); }); }); });
if (truthy(q2_90118)) {
(void)({ Value t220348 = get(q2_90118, NM(440), SITE(137834)); ({ const Value t220347 = (truthy(({ Value t220345; t220345 = ({ const Value t220346 = e_90107; if (t220346.none()) goto L220344; get(t220346, NM(787), SITE(137833)); }); L220344: t220345; })) ? e_90107 : ({ const Value t220343 = e_90107; !truthy(t220343) ? t220343 : ({ Obj* t220332 = object(8); t220332->put(NM(235), ({ const Value t220333 = o_90110; ({ const Value t220334[] = {get(e_90107, NM(235), SITE(137819))}; invoke(t220333, NM(176), SITE(137820), t220334, uint32_t(1)); }); })); t220332->put(NM(444), ({ const Value t220335 = o_90110; ({ const Value t220336[] = {get(e_90107, NM(444), SITE(137821))}; invoke(t220335, NM(176), SITE(137822), t220336, uint32_t(1)); }); })); t220332->put(NM(1033), ({ const Value t220337 = o_90110; ({ const Value t220338[] = {get(e_90107, NM(1033), SITE(137823))}; invoke(t220337, NM(176), SITE(137824), t220338, uint32_t(1)); }); })); t220332->put(NM(122), ({ const Value t220339 = o_90110; ({ const Value t220340[] = {get(e_90107, NM(122), SITE(137825))}; invoke(t220339, NM(176), SITE(137826), t220340, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_90107, NM(3199), SITE(137827))) ? TX(13387) : TX(158))); t220332->put(k_, ({ const Value t220341 = o_90110; ({ const Value t220342[] = {get(e_90107, NM(253), SITE(137828))}; invoke(t220341, NM(176), SITE(137829), t220342, uint32_t(1)); }); })); } t220332->put(NM(83), get(e_90107, NM(83), SITE(137830))); t220332->put(NM(204), get(e_90107, NM(204), SITE(137831))); t220332->put(NM(1666), get(e_90107, NM(1666), SITE(137832))); Value{t220332}; }); })); put(t220348, d_90106, t220347); t220347; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_90103, get(self, NM(2612), SITE(137835)))) {
{
Value q2_90119 = c2_90105; Value m3_90120 = (truthy(get(q2_90119, NM(976), SITE(137852))) ? ({ const Value t220349 = o_90110; ({ const Value t220350[] = {get(q2_90119, NM(235), SITE(137836))}; invoke(t220349, NM(176), SITE(137837), t220350, uint32_t(1)); }); }) : ({ const Value t220351 = gl_90109; ({ const Value t220352[] = {TX(2420), ({ const Value t220353[] = {listed({get(q2_90119, NM(222), SITE(137838)), get(q2_90119, NM(224), SITE(137839)), Value(0.0), Value(0.0), Value(1.0), get(q2_90119, NM(223), SITE(137840)), get(q2_90119, NM(224), SITE(137841)), Value(0.0), Value(1.0), Value(1.0), get(q2_90119, NM(223), SITE(137842)), get(q2_90119, NM(225), SITE(137843)), Value(0.0), Value(1.0), Value(0.0), get(q2_90119, NM(222), SITE(137844)), get(q2_90119, NM(224), SITE(137845)), Value(0.0), Value(0.0), Value(1.0), get(q2_90119, NM(223), SITE(137846)), get(q2_90119, NM(225), SITE(137847)), Value(0.0), Value(1.0), Value(0.0), get(q2_90119, NM(222), SITE(137848)), get(q2_90119, NM(225), SITE(137849)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(510), SITE(137850)), t220353, uint32_t(1)); })}; invoke(t220351, NM(1730), SITE(137851), t220352, uint32_t(2)); }); }));
Value was_90121 = ({ const Value t220354 = get(self, NM(337), SITE(137853)); ({ const Value t220355[] = {b_90104}; invoke(t220354, NM(176), SITE(137854), t220355, uint32_t(1)); }); });
if (truthy(({ const Value t220356 = was_90121; !truthy(t220356) ? t220356 : Value(!truthy(get(was_90121, NM(976), SITE(137855)))); }))) {
(void)({ const Value t220357 = gl_90109; ({ const Value t220358[] = {get(was_90121, NM(235), SITE(137856))}; invoke(t220357, NM(470), SITE(137857), t220358, uint32_t(1)); }); });
}
(void)({ const Value t220359 = get(self, NM(337), SITE(137858)); ({ const Value t220360[] = {b_90104, ({ Obj* t220361 = object(4); copyInto(t220361, q2_90119); t220361->put(NM(122), ({ const Value t220362 = o_90110; ({ const Value t220363[] = {get(q2_90119, NM(122), SITE(137859))}; invoke(t220362, NM(176), SITE(137860), t220363, uint32_t(1)); }); })); t220361->put(NM(444), ({ const Value t220364 = o_90110; ({ const Value t220365[] = {get(q2_90119, NM(444), SITE(137861))}; invoke(t220364, NM(176), SITE(137862), t220365, uint32_t(1)); }); })); t220361->put(NM(235), m3_90120); Value{t220361}; })}; invoke(t220359, NM(179), SITE(137863), t220360, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// stopsFor 131845
Value w15367(const Call& c) { (void)c;     Value level2_90142 = c[0]; 
return Value(less(level2_90142, Value(1.0), 2));
}
// white 132327
Value w15435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90514 = c[0]; 
Value m3_90515 = ({ Value t221161; t221161 = ({ const Value t221162 = get(get(self, NM(312), SITE(138511)), NM(3269), SITE(138512)); if (t221162.none()) goto L221160; get(t221162, NM(3265), SITE(138513)); }); L221160: t221161; }); Value inn_90516 = ({ const Value t221164 = ({ const Value t221163[] = {get(self, NM(4), SITE(138514)), s2_90514}; call(G.underAt_2662, undefined, t221163, uint32_t(2)); }); !truthy(t221164) ? t221164 : m3_90515; }); Value D9_90517 = (truthy(inn_90516) ? ({ const Value t221165 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221166[] = {Value(function(w15436, "", 1, {m3_90515}, 2))}; invoke(t221165, NM(16), SITE(138515), t221166, uint32_t(1)); }); }) : ({ const Value t221170 = ({ Value t221168; t221168 = ({ const Value t221169 = get(get(self, NM(312), SITE(138516)), NM(3269), SITE(138517)); if (t221169.none()) goto L221167; get(t221169, NM(3270), SITE(138518)); }); L221167: t221168; }); truthy(t221170) ? t221170 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_90518 = Jmax(0.0, (0.46 - num(({ const Value t221171 = global(NM(14), SITE(138519)); ({ Arr* t221172 = array(1); spread(t221172, D9_90517); const Value t221172r = invoke(t221171, NM(288), SITE(138520), t221172->a, uint32_t(t221172->n)); keep(t221172); t221172r; }); }))));
return listed({add(element(D9_90517, 0.0), Value(d_90518)), add(element(D9_90517, 1.0), Value((d_90518 * 0.86))), add(element(D9_90517, 2.0), Value((d_90518 * 0.68)))});
}
// P14 134002
Value f15566(Value o_91369, Value L3_91361, double k__91362, Value S37_91363) { 
return ({ const Value t223361 = ({ const Value t223359 = L3_91361; ({ const Value t223360[] = {o_91369}; invoke(t223359, NM(267), SITE(140425), t223360, uint32_t(1)); }); }); ({ const Value t223362[] = {Value(function(w15567, "", 2, {Value(k__91362), S37_91363, o_91369}, 2))}; invoke(t223361, NM(16), SITE(140426), t223362, uint32_t(1)); }); });
}
// function 134384
Value w15603(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_91454 = c.fn->held_()[0]; const Value lit6_91497 = c.fn->held_()[1];   
return f3690(self, st4_91454, lit6_91497);
}
// css 136661
Value w15806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92494 = c[0]; Value t227349 = c[1]; if (t227349.undef()) t227349 = Value(1.0); Value a2_92495 = t227349; 
Value v_92496 = (equal(Value(kindOf(q2_92494)), TX(100)) ? element(get(self, NM(135), SITE(143066)), q2_92494) : q2_92494);
if (!truthy(v_92496)) {
throw Thrown{({ const Value t227350[] = {add(TX(8805), q2_92494)}; call(global(NM(1488), SITE(143067)), undefined, t227350, uint32_t(1)); })};
}
return glue({TX(85), ({ const Value t227353 = ({ const Value t227351 = self; ({ const Value t227352[] = {v_92496}; invoke(t227351, NM(284), SITE(143068), t227352, uint32_t(1)); }); }); ({ const Value t227354[] = {Value(function(w15807, "", 1, {}, 2))}; invoke(t227353, NM(16), SITE(143069), t227354, uint32_t(1)); }); }), TX(1), a2_92495, TX(21)});
}
// ease9 137479
Value w15872(const Call& c) { (void)c;     Value x_92868 = c[0]; 
return Value((less(x_92868, Value(0.0), 2) ? 0.0 : (less(x_92868, Value(1.0), 3) ? 1.0 : ({ double t228267 = (num(x_92868) * num(x_92868)); (t228267 * (3.0 - (2.0 * num(x_92868)))); }))));
}
// clap 137765
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value o_92979 = c[0]; Value u_92980 = c[1]; 
(void)({ const Value t228491[] = {o_92979, Value(G.STAND2_4225), Value((-2.0)), Value((-6.0)), TX(13712), TX(13712)}; call(G.pose2_4241, undefined, t228491, uint32_t(6)); });
double s2_92981 = (std::fabs(std::sin(((num(u_92980) * G.TAU62_4198) * 1.9))) * 0.1);
(void)({ const Value t228492 = o_92979; const Value t228493 = Value(10.0); const Value t228494 = element(t228492, t228493); const Value t228495 = add(t228494, Value(s2_92981)); put(t228492, t228493, t228495); t228495; });
(void)({ const Value t228496 = o_92979; const Value t228497 = Value(12.0); const Value t228498 = element(t228496, t228497); const double t228499 = (num(t228498) - s2_92981); put(t228496, t228497, Value(t228499)); t228499; });
return undefined;
}
// fy 138035
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value y_93071 = c[0]; 
return Value(({ double t228787 = G.Fy_4250; (t228787 - (num(y_93071) * num(G.Fk_4251))); }));
}
// busy 138440
Value w15952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(129), SITE(144362)), SITE(144363)), Value(0.0), 1) || !!truthy(get(self, NM(2090), SITE(144364)))) || (!!truthy(get(self, NM(1976), SITE(144365))) && less(get(get(self, NM(1976), SITE(144366)), NM(122), SITE(144367)), Value(3.0), 0))));
}
// start 140266
Value w16072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94017 = c[0]; 
Value C5_94018 = get(self, NM(128), SITE(146905)); Value L3_94019 = ({ const Value t231930 = ({ const Value t231929 = construct(G.Loose_3483, nullptr, uint32_t(0)); set(self, NM(509), t231929, SITE(146906)); t231929; }); set(self, NM(94), t231930, SITE(146907)); t231930; });
(void)({ const Value t231931 = self; invoke(t231931, NM(178), SITE(146908), nullptr, uint32_t(0)); });
(void)({ const Value t231933 = ({ const Value t231932 = L3_94019; set(self, NM(509), t231932, SITE(146909)); t231932; }); set(self, NM(94), t231933, SITE(146910)); t231933; });
(void)({ const Value t231934 = global(NM(50), SITE(146911)); ({ const Value t231935[] = {L3_94019, made(SHAPE(2209), {made(SHAPE(2210), {get(C5_94018, NM(182), SITE(146912)), Value(({ Value t231936 = get(C5_94018, NM(359), SITE(146913)); (num(t231936) - num(get(C5_94018, NM(552), SITE(146914)))); })), Value(0.0), get(C5_94018, NM(126), SITE(146915)), Value(({ double t231937 = (num(get(C5_94018, NM(58), SITE(146916))) / 2.0); (t231937 - num(get(C5_94018, NM(552), SITE(146917)))); })), Value(({ double t231938 = ((-num(get(C5_94018, NM(58), SITE(146918)))) / 2.0); (t231938 - num(get(C5_94018, NM(552), SITE(146919)))); }))}), get(C5_94018, NM(56), SITE(146920)), Value((num(get(C5_94018, NM(58), SITE(146921))) / 2.0)), Value((-0.4))})}; invoke(t231934, NM(427), SITE(146922), t231935, uint32_t(2)); }); });
(void)({ const Value t231939 = get(q2_94017, NM(56), SITE(146923)); set(self, NM(56), t231939, SITE(146924)); t231939; });
(void)({ const double t231940 = 0.0; set(self, NM(122), Value(t231940), SITE(146925)); t231940; });
(void)({ const Value t231942 = ({ Obj* t231941 = object(4); t231941->put(NM(12), Value(1000000000.0)); t231941->put(NM(300), Value(1000000000.0)); t231941->put(NM(398), Value(1000000000.0)); copyInto(t231941, q2_94017); Value{t231941}; }); set(self, NM(551), t231942, SITE(146926)); t231942; });
Value n3_94020 = ({ const Value t231943 = get(q2_94017, NM(106), SITE(146927)); !t231943.none() ? t231943 : Value(1.0); });
(void)({ const Value t231946 = ({ const Value t231944 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t231945[] = {Value(function(w16073, "", 1, {n3_94020}, 2))}; invoke(t231944, NM(16), SITE(146928), t231945, uint32_t(1)); }); }); set(self, NM(106), t231946, SITE(146929)); t231946; });
if ((std::fabs(num(element(get(self, NM(106), SITE(146930)), 0.0))) < 0.25)) {
(void)({ Value t231948 = get(self, NM(106), SITE(146932)); ({ const double t231947 = (less(element(get(self, NM(106), SITE(146931)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t231948, Value(0.0), Value(t231947)); t231947; }); });
}
double v_94021 = (num(get(q2_94017, NM(1824), SITE(146933))) / 3.6);
(void)({ const Value t231950 = ({ const Value t231949[] = {Value((num(get(q2_94017, NM(1824), SITE(146934))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_4279, undefined, t231949, uint32_t(3)); }); set(self, NM(1305), t231950, SITE(146935)); t231950; });
(void)({ const Value t231951 = made(SHAPE(2211), {Value(0.0), Value(0.0), Value(0.0), Value(v_94021), Value(0.0), Value(0.0), Value((equal(get(q2_94017, NM(56), SITE(146936)), TX(13761)) ? 0.55 : 0.0)), Value((equal(get(q2_94017, NM(56), SITE(146937)), TX(13761)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(235), t231951, SITE(146938)); t231951; });
Value m3_94022 = get(self, NM(235), SITE(146939)); double way3_94023 = (less(element(get(self, NM(106), SITE(146940)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_94017, NM(56), SITE(146941)), TX(2626))) {
{
(void)({ const Value t231953 = ({ const Value t231952[] = {get(q2_94017, NM(1824), SITE(146942)), get(C5_94018, NM(56), SITE(146943))}; call(G.blow_3478, undefined, t231952, uint32_t(2)); }); set(self, NM(1078), t231953, SITE(146944)); t231953; });
}
}
if (equal(get(q2_94017, NM(56), SITE(146945)), TX(4978))) {
{
(void)({ const double t231955 = (way3_94023 * num(({ const Value t231954[] = {Value((1.1 + (v_94021 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_4279, undefined, t231954, uint32_t(3)); }))); set(m3_94022, NM(4), Value(t231955), SITE(146946)); t231955; });
(void)({ const double t231956 = ((way3_94023 * v_94021) * 0.05); set(m3_94022, NM(3486), Value(t231956), SITE(146947)); t231956; });
}
}
if (equal(get(q2_94017, NM(56), SITE(146948)), TX(1078))) {
{
double s2_94025 = (({ Value t231957 = get(q2_94017, NM(12), SITE(146949)); less(t231957, get(q2_94017, NM(300), SITE(146950)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t231958 = (s2_94025 * 0.1); set(m3_94022, NM(95), Value(t231958), SITE(146951)); t231958; });
(void)({ const double t231959 = ((s2_94025 * v_94021) * 0.1); set(m3_94022, NM(3486), Value(t231959), SITE(146952)); t231959; });
}
}
if (equal(get(q2_94017, NM(56), SITE(146953)), TX(1110))) {
{ double i_94026 = 0.0;
for (; (i_94026 < 16.0); (i_94026 = (i_94026 + 1.0))) {
(void)({ const Value t231961 = L3_94019; ({ const Value t231962[] = {Value(3.0), ({ Value t231964 = get(C5_94018, NM(1910), SITE(146954)); add(t231964, Value(((num(({ const Value t231963[] = {Value(i_94026)}; call(G.rand_4285, undefined, t231963, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C5_94018, NM(182), SITE(146955))) * 0.5)), Value(((v_94021 + (num(({ const Value t231965[] = {Value((i_94026 + 50.0))}; call(G.rand_4285, undefined, t231965, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t231966[] = {Value((i_94026 + 90.0))}; call(G.rand_4285, undefined, t231966, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t231967[] = {Value((i_94026 + 20.0))}; call(G.rand_4285, undefined, t231967, uint32_t(1)); })), Value(1.2)}; invoke(t231961, NM(792), SITE(146956), t231962, uint32_t(7)); }); });
} }
}
if (equal(get(q2_94017, NM(56), SITE(146957)), TX(1110))) {
{
(void)({ const Value t231968 = L3_94019; ({ const Value t231969[] = {get(G.BIT_3472, NM(712), SITE(146958)), get(C5_94018, NM(1910), SITE(146959)), Value(0.4), Value((v_94021 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t231968, NM(3155), SITE(146960), t231969, uint32_t(7)); }); });
{ double i_94027 = 0.0;
for (; (i_94027 < 6.0); (i_94027 = (i_94027 + 1.0))) {
(void)({ const Value t231971 = L3_94019; ({ const Value t231972[] = {get(G.BIT_3472, NM(3156), SITE(146961)), get(C5_94018, NM(1910), SITE(146962)), Value(0.4), Value((v_94021 * (0.6 + (0.4 * num(({ const Value t231973[] = {Value(i_94027)}; call(G.rand_4285, undefined, t231973, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t231974[] = {Value((i_94027 + 9.0))}; call(G.rand_4285, undefined, t231974, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t231971, NM(3155), SITE(146963), t231972, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_94017, NM(56), SITE(146964)), TX(6738))) {
{ double i_94028 = 0.0;
for (; (i_94028 < 9.0); (i_94028 = (i_94028 + 1.0))) {
(void)({ const Value t231976 = L3_94019; ({ const Value t231977[] = {get(G.BIT_3472, NM(1167), SITE(146965)), get(C5_94018, NM(552), SITE(146966)), Value(0.3), Value((v_94021 * (0.4 + (0.5 * num(({ const Value t231978[] = {Value(i_94028)}; call(G.rand_4285, undefined, t231978, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t231979[] = {Value((i_94028 + 5.0))}; call(G.rand_4285, undefined, t231979, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t231980[] = {Value((i_94028 + 7.0))}; call(G.rand_4285, undefined, t231980, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t231976, NM(3155), SITE(146967), t231977, uint32_t(7)); }); });
} }
}
return undefined;
}
// strip5 140541
Value w16088(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_94208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_94204 = c.fn->held_()[1]; const Value A3_94199 = c.fn->held_()[2]; const Value q2_94200 = c.fn->held_()[3]; const Value e_94205 = c.fn->held_()[4];  Value x02_94213 = c[0]; Value z0_94214 = c[1]; Value x12_94215 = c[2]; Value z1_94216 = c[3]; Value w_94217 = c[4]; Value c2_94218 = c[5]; Value a2_94219 = c[6]; 
if (({ Value t232428 = add(j_94208->v, Value(54.0)); less(t232428, lengthOf(l_94204, SITE(147372)), 1); })) {
return undefined;
}
double n3_94220 = ({ const double t232430 = ({ double t232429 = (num(x12_94215) - num(x02_94213)); Jhypot(t232429, (num(z1_94216) - num(z0_94214))); }); truthy(t232430) ? t232430 : 1.0; }); double ox_94221 = (((-(num(z1_94216) - num(z0_94214))) / n3_94220) * num(w_94217)); double oz_94222 = (((num(x12_94215) - num(x02_94213)) / n3_94220) * num(w_94217)); Value p_94223 = listed({({ const Value t232431 = self; ({ const Value t232432[] = {A3_94199, q2_94200, Value((num(x02_94213) - ox_94221)), Value((num(z0_94214) - oz_94222)), Value(0.022)}; invoke(t232431, NM(53), SITE(147373), t232432, uint32_t(5)); }); }), ({ const Value t232433 = self; ({ const Value t232434[] = {A3_94199, q2_94200, Value((num(x12_94215) - ox_94221)), Value((num(z1_94216) - oz_94222)), Value(0.022)}; invoke(t232433, NM(53), SITE(147374), t232434, uint32_t(5)); }); }), ({ const Value t232435 = self; ({ const Value t232436[] = {A3_94199, q2_94200, add(x12_94215, Value(ox_94221)), add(z1_94216, Value(oz_94222)), Value(0.022)}; invoke(t232435, NM(53), SITE(147375), t232436, uint32_t(5)); }); }), ({ const Value t232437 = self; ({ const Value t232438[] = {A3_94199, q2_94200, add(x02_94213, Value(ox_94221)), add(z0_94214, Value(oz_94222)), Value(0.022)}; invoke(t232437, NM(53), SITE(147376), t232438, uint32_t(5)); }); })});
for (Walk t232439(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t232439.next();) { const Value t232440 = listOf(t232439.now()); Value i_94224 = element(t232440, 0.0); Value v_94225 = element(t232440, 1.0);
{
(void)({ double t232444 = ({ const double t232442 = num(j_94208->v); j_94208->v = Value((t232442 + 1.0)); t232442; }); ({ const double t232443 = ({ Value t232441 = element(element(p_94223, i_94224), 0.0); (num(t232441) - num(element(e_94205, 0.0))); }); put(l_94204, Value(t232444), Value(t232443)); t232443; }); });
(void)({ double t232448 = ({ const double t232446 = num(j_94208->v); j_94208->v = Value((t232446 + 1.0)); t232446; }); ({ const double t232447 = ({ Value t232445 = element(element(p_94223, i_94224), 1.0); (num(t232445) - num(element(e_94205, 1.0))); }); put(l_94204, Value(t232448), Value(t232447)); t232447; }); });
(void)({ double t232452 = ({ const double t232450 = num(j_94208->v); j_94208->v = Value((t232450 + 1.0)); t232450; }); ({ const double t232451 = ({ Value t232449 = element(element(p_94223, i_94224), 2.0); (num(t232449) - num(element(e_94205, 2.0))); }); put(l_94204, Value(t232452), Value(t232451)); t232451; }); });
(void)({ const double t232454 = 0.0; put(l_94204, Value(({ const double t232453 = num(j_94208->v); j_94208->v = Value((t232453 + 1.0)); t232453; })), Value(t232454)); t232454; });
(void)({ const Value t232456 = v_94225; put(l_94204, Value(({ const double t232455 = num(j_94208->v); j_94208->v = Value((t232455 + 1.0)); t232455; })), t232456); t232456; });
(void)({ double t232459 = ({ const double t232457 = num(j_94208->v); j_94208->v = Value((t232457 + 1.0)); t232457; }); ({ const Value t232458 = element(c2_94218, 0.0); put(l_94204, Value(t232459), t232458); t232458; }); });
(void)({ double t232462 = ({ const double t232460 = num(j_94208->v); j_94208->v = Value((t232460 + 1.0)); t232460; }); ({ const Value t232461 = element(c2_94218, 1.0); put(l_94204, Value(t232462), t232461); t232461; }); });
(void)({ double t232465 = ({ const double t232463 = num(j_94208->v); j_94208->v = Value((t232463 + 1.0)); t232463; }); ({ const Value t232464 = element(c2_94218, 2.0); put(l_94204, Value(t232465), t232464); t232464; }); });
(void)({ const Value t232467 = a2_94219; put(l_94204, Value(({ const double t232466 = num(j_94208->v); j_94208->v = Value((t232466 + 1.0)); t232466; })), t232467); t232467; });
}
}
return undefined;
}
// full 140934
Value w16117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t232850 = ({ const Value t232848 = ({ const Value t232847 = ({ const Value t232846 = get(G.CHIP_43, NM(101), SITE(147710)); !truthy(t232846) ? t232846 : Value(less(get(self, NM(135), SITE(147711)), Value(1.0), 3)); }); !truthy(t232847) ? t232847 : Value(!!truthy(get(self, NM(1383), SITE(147712)))); }); !truthy(t232848) ? t232848 : Value(!truthy(get(self, NM(2127), SITE(147713)))); }); !truthy(t232850) ? t232850 : ({ const Value t232849 = self; invoke(t232849, NM(1402), SITE(147714), nullptr, uint32_t(0)); }); });
}
// wear 141265
Value w16164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_94622 = restArgs(c, 0); 
(void)({ Arr* t233381 = array(1); spread(t233381, a2_94622); const Value t233381r = call(G.wear_72, undefined, t233381->a, uint32_t(t233381->n)); keep(t233381); t233381r; });
return undefined;
}
// X 141344
double f16171(Value m3_94703, double eye4_94678, double k_94677) { 
return ((num(m3_94703) - eye4_94678) * k_94677);
}
Value w16171(const Call& c) { (void)c; const double eye4_94678 = num(c.fn->held_()[0]); const double k_94677 = num(c.fn->held_()[1]); return Value(f16171(c[0], eye4_94678, k_94677)); }
// at10 142441
Value w16294(const Call& c) { (void)c;     Value g_95071 = c[0]; Value d_95072 = c[1]; 
Value k_95073 = ({ const Value t234977 = g_95071; ({ const Value t234978[] = {Value(function(w16295, "", 1, {d_95072}, 2))}; invoke(t234977, NM(500), SITE(149909), t234978, uint32_t(1)); }); });
return (less(k_95073, Value(1.0), 0) ? null : Value((num(k_95073) - ({ double t234980 = (num(element(g_95071, k_95073)) - num(d_95072)); (t234980 / Jmax(0.000001, ({ Value t234979 = element(g_95071, k_95073); (num(t234979) - num(element(g_95071, (num(k_95073) - 1.0)))); }))); }))));
}
// expect 142621
Value w16304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95105 = c[0]; 
return ({ const bool t235011 = ({ Value t235009 = get(c2_95105, NM(2641), SITE(149940)); less(t235009, Value(G.RUN4_4366), 0); }); !t235011 ? Value(t235011) : Value(({ Value t235010 = get(get(get(c2_95105, NM(937), SITE(149941)), NM(2337), SITE(149942)), NM(930), SITE(149943)); double(i32(num(t235010)) | i32(num(get(get(c2_95105, NM(937), SITE(149944)), NM(2065), SITE(149945))))); })); });
}
// function 143696
Value w16452(const Call& c) { Globals& G = *now_; (void)c;     Value e_95480 = c[0]; 
return Value((({ Value t236860 = ({ const Value t236857[] = {e_95480, TX(1907), TX(1908), TX(14003)}; call(G.at12_4388, undefined, t236857, uint32_t(4)); }); (num(t236860) * num(({ const Value t236858 = e_95480; ({ const Value t236859[] = {Value(0.0), Value(5.0)}; invoke(t236858, NM(377), SITE(151567), t236859, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143730
Value w16483(const Call& c) { (void)c;     Value e_95511 = c[0]; 
return Value((({ double t237090 = ({ double t237087 = ({ Value t237084 = ({ const Value t237080 = e_95511; ({ const Value t237081[] = {TX(88), TX(7985), TX(1799), TX(182), TX(1903)}; invoke(t237080, NM(53), SITE(151674), t237081, uint32_t(5)); }); }); (num(t237084) * (truthy(({ const Value t237082 = e_95511; ({ const Value t237083[] = {TX(199)}; invoke(t237082, NM(53), SITE(151675), t237083, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t237087 * num(({ const Value t237085 = e_95511; ({ const Value t237086[] = {Value((-1.0)), Value(4.0)}; invoke(t237085, NM(377), SITE(151676), t237086, uint32_t(2)); }); }))); }); (t237090 * num(add(Value(0.35), ({ const Value t237088 = e_95511; ({ const Value t237089[] = {Value(205.0), Value(335.0)}; invoke(t237088, NM(395), SITE(151677), t237089, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143957
Value w16644(const Call& c) { (void)c;     Value e_95680 = c[0]; 
return Value((({ double t238061 = ({ double t238058 = ({ Value t238055 = ({ const Value t238053 = e_95680; ({ const Value t238054[] = {TX(1854)}; invoke(t238053, NM(53), SITE(152122), t238054, uint32_t(1)); }); }); (num(t238055) * (equal(get(e_95680, NM(78), SITE(152123)), TX(42)) ? 1.0 : 0.3)); }); (t238058 * num(({ const Value t238056 = e_95680; ({ const Value t238057[] = {Value((-2.0)), Value(3.0)}; invoke(t238056, NM(377), SITE(152124), t238057, uint32_t(2)); }); }))); }); (t238061 * num(add(({ const Value t238059 = e_95680; ({ const Value t238060[] = {Value(30.0), Value(190.0)}; invoke(t238059, NM(395), SITE(152125), t238060, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 143996
Value w16682(const Call& c) { (void)c;     Value e_95718 = c[0]; 
return Value((({ Value t238358 = ({ Value t238355 = ({ const Value t238351 = e_95718; ({ const Value t238352[] = {TX(1829), TX(191), TX(1761), TX(14000)}; invoke(t238351, NM(53), SITE(152276), t238352, uint32_t(4)); }); }); add(t238355, Value((0.3 * num(({ const Value t238353 = e_95718; ({ const Value t238354[] = {TX(2047)}; invoke(t238353, NM(53), SITE(152277), t238354, uint32_t(1)); }); }))))); }); (num(t238358) * num(({ const Value t238356 = e_95718; ({ const Value t238357[] = {Value(12.0), Value(22.0)}; invoke(t238356, NM(377), SITE(152278), t238357, uint32_t(2)); }); }))); }) * 0.5));
}
// own8 144493
Value w16840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C5_96006 = c.fn->held_()[0];  Value k_96028 = c[0]; Value n4_96029 = c[1]; 
Value B12_96030 = ({ const Value t239839 = self; ({ const Value t239840[] = {k_96028}; invoke(t239839, NM(3686), SITE(153409), t239840, uint32_t(1)); }); });
return element(B12_96030, ({ double t239843 = double(i32(({ Value t239842 = ({ const Value t239841[] = {get(C5_96006, NM(106), SITE(153410)), n4_96029}; call(G.hash_224, undefined, t239841, uint32_t(2)); }); (num(t239842) * num(lengthOf(B12_96030, SITE(153411)))); })) | i32(0.0)); Jmod(t239843, num(lengthOf(B12_96030, SITE(153412)))); }));
}
// recall 146111
Value w17001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_96709 = ({ const Value t242213 = ({ const Value t242211 = G.store4_4336; ({ const Value t242212[] = {TX(14114), null}; invoke(t242211, NM(176), SITE(155709), t242212, uint32_t(2)); }); }); truthy(t242213) ? t242213 : Value(object()); });
(void)({ const Value t242214 = Value(object()); set(self, NM(2753), t242214, SITE(155710)); t242214; });
(void)({ const Value t242215 = Value(object()); set(self, NM(1890), t242215, SITE(155711)); t242215; });
for (Walk t242216(({ const Value t242218 = global(NM(50), SITE(155712)); ({ const Value t242219[] = {({ const Value t242220 = get(m3_96709, NM(221), SITE(155713)); truthy(t242220) ? t242220 : Value(object()); })}; invoke(t242218, NM(51), SITE(155714), t242219, uint32_t(1)); }); })); t242216.next();) { const Value t242217 = listOf(t242216.now()); Value k_96711 = element(t242217, 0.0); Value l_96712 = element(t242217, 1.0);
{
Value w_96713 = ({ const Value t242221 = regex(TX(14115), ""); ({ const Value t242222[] = {k_96711}; invoke(t242221, NM(229), SITE(155715), t242222, uint32_t(1)); }); });
if (truthy(({ const Value t242223 = w_96713; !truthy(t242223) ? t242223 : Value(equal(Value(kindOf(l_96712)), TX(100))); }))) {
(void)({ Value t242229 = get(self, NM(2753), SITE(155718)); ({ const Value t242228 = ({ const Value t242226 = ({ const Value t242224 = l_96712; ({ const Value t242225[] = {TX(197)}; invoke(t242224, NM(20), SITE(155716), t242225, uint32_t(1)); }); }); ({ const Value t242227[] = {Value(function(w17002, "", 1, {w_96713}, 2))}; invoke(t242226, NM(16), SITE(155717), t242227, uint32_t(1)); }); }); put(t242229, k_96711, t242228); t242228; }); });
}
}
}
Value now4_96710 = ({ const Value t242230 = global(NM(511), SITE(155719)); invoke(t242230, NM(937), SITE(155720), nullptr, uint32_t(0)); });
for (Walk t242231(({ const Value t242233 = global(NM(50), SITE(155721)); ({ const Value t242234[] = {({ const Value t242235 = get(m3_96709, NM(182), SITE(155722)); truthy(t242235) ? t242235 : Value(object()); })}; invoke(t242233, NM(51), SITE(155723), t242234, uint32_t(1)); }); })); t242231.next();) { const Value t242232 = listOf(t242231.now()); Value id_96715 = element(t242232, 0.0); Value t_96716 = element(t242232, 1.0);
if ((({ double t242236 = (num(now4_96710) - num(t_96716)); (t242236 < G.AGAIN2_4459); }) && less(t_96716, now4_96710, 2))) {
(void)({ const Value t242237 = t_96716; put(get(self, NM(1890), SITE(155724)), id_96715, t242237); t242237; });
}
}
return undefined;
}
// on13 146223
Value w17026(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_96765 = c.fn->held_()[0];   
return Value(equal(turn5_96765, get(self, NM(363), SITE(155922))));
}
// duo 146442
Value w17094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_96950 = c[0]; Value t242935 = c[1]; if (t242935.undef()) t242935 = Value(1.0); Value chance_96951 = t242935; 
if ((less(lengthOf(({ const Value t242936 = global(NM(50), SITE(156243)); ({ const Value t242937[] = {get(self, NM(937), SITE(156244))}; invoke(t242936, NM(442), SITE(156245), t242937, uint32_t(1)); }); }), SITE(156246)), Value(2.0), 0) || less(({ const Value t242938 = self; invoke(t242938, NM(1267), SITE(156247), nullptr, uint32_t(0)); }), chance_96951, 1))) {
return Value(false);
}
Value o_96952 = get(self, NM(2157), SITE(156248)); Value H6_96953 = get(self, NM(1890), SITE(156249)); Value day17_96954 = ({ const Value t242939 = global(NM(511), SITE(156250)); invoke(t242939, NM(937), SITE(156251), nullptr, uint32_t(0)); }); Value n3_96955 = ({ const Value t242941 = ({ const Value t242940 = element(G.DUO_4455, moment2_96950); truthy(t242940) ? t242940 : Value(array()); }); ({ const Value t242942[] = {Value(function(w17095, "", 1, {o_96952, day17_96954, H6_96953, self}, 2))}; invoke(t242941, NM(52), SITE(156252), t242942, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_96955, SITE(156253)))) {
return Value(false);
}
Value k_96956 = element(n3_96955, std::floor(({ Value t242944 = ({ const Value t242943 = self; invoke(t242943, NM(1267), SITE(156254), nullptr, uint32_t(0)); }); (num(t242944) * num(lengthOf(n3_96955, SITE(156255)))); }))); Value seq_96957 = ({ const Value t242952 = ({ Arr* t242945 = array(2); spread(t242945, ({ const Value t242947 = ({ Value t242946 = get(get(self, NM(167), SITE(156256)), NM(127), SITE(156257)); element(t242946, add(TX(14127), k_96956)); }); ({ const Value t242948[] = {Value(function(w17096, "", 1, {}, 2))}; invoke(t242947, NM(16), SITE(156258), t242948, uint32_t(1)); }); })); spread(t242945, ({ const Value t242950 = ({ Value t242949 = element(get(self, NM(167), SITE(156259)), o_96952); element(t242949, add(TX(14127), k_96956)); }); ({ const Value t242951[] = {Value(function(w17097, "", 1, {o_96952}, 2))}; invoke(t242950, NM(16), SITE(156260), t242951, uint32_t(1)); }); })); Value{t242945}; }); ({ const Value t242953[] = {Value(function(w17098, "", 2, {}, 2))}; invoke(t242952, NM(67), SITE(156261), t242953, uint32_t(1)); }); });
if (truthy(({ const Value t242954 = seq_96957; ({ const Value t242955[] = {Value(function(w17099, "", 1, {self}, 2))}; invoke(t242954, NM(55), SITE(156262), t242955, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242956 = day17_96954; put(H6_96953, add(TX(14127), k_96956), t242956); t242956; });
(void)({ const Value t242957 = self; invoke(t242957, NM(635), SITE(156263), nullptr, uint32_t(0)); });
for (Walk t242958(seq_96957); t242958.next();) { const Value t242959 = listOf(t242958.now()); Value w_96965 = element(t242959, 0.0); Value c2_96966 = element(t242959, 1.0);
(void)({ const Value t242960 = self; ({ const Value t242961[] = {listed({Value(0.22), c2_96966}), Value(false), w_96965}; invoke(t242960, NM(888), SITE(156264), t242961, uint32_t(3)); }); });
}
return Value(true);
}
// function 146761
Value w17130(const Call& c) { (void)c;     Value a2_97070 = c[0]; 
return get(a2_97070, NM(2466), SITE(156690));
}
// function 148091
Value w17240(const Call& c) { (void)c;   const Value q__97733 = c.fn->held_()[0];  Value p_97742 = c[0]; 
return ({ const Value t245391 = p_97742; ({ const Value t245392[] = {q__97733}; invoke(t245391, NM(16), SITE(158344), t245392, uint32_t(1)); }); });
}
// function 148232
Value w17266(const Call& c) { (void)c;      
return Value(0.0);
}
// r 148521
Value f17302(Value a2_98119, Value b_98120, double y02_98121, double y12_98122, Value q2_98123, Value ink_98115, Value c2_98117, Value x_98112, Value m3_98114, Value y_98113) { 
(void)({ const Value t246071 = ({ const Value t246070[] = {q2_98123}; call(ink_98115, undefined, t246070, uint32_t(1)); }); set(c2_98117, NM(25), t246071, SITE(158896)); t246071; });
(void)({ const Value t246072 = c2_98117; ({ const Value t246073[] = {add(x_98112, Value((num(a2_98119) * num(m3_98114)))), Value((num(y_98113) - (y12_98122 * num(m3_98114)))), Value(((num(b_98120) - num(a2_98119)) * num(m3_98114))), Value(((y12_98122 - y02_98121) * num(m3_98114)))}; invoke(t246072, NM(44), SITE(158897), t246073, uint32_t(4)); }); });
return undefined;
}
// function 150079
Value w17448(const Call& c) { (void)c;     Value q3_98774 = c[0]; 
return element(q3_98774, 1.0);
}
// no 150509
Value w17491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t248749 = self; invoke(t248749, NM(1940), SITE(161899), nullptr, uint32_t(0)); }))));
}
// learn 150540
Value w17497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_98922 = c[0]; 
(void)({ const Value t248799 = done2_98922; set(self, NM(854), t248799, SITE(161928)); t248799; });
(void)({ const Value t248800 = null; set(self, NM(88), t248800, SITE(161929)); t248800; });
return undefined;
}
// lasting 150738
Value w17523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98979 = c[0]; Value dt_98980 = c[1]; Value road6_98981 = c[2]; 
Box* s2_98982 = box(Value(0.0)); Box* w_98983 = box(Value(0.0));
double v_98985 = std::fabs(num(({ const Value t249032 = get(t_98979, NM(1824), SITE(162154)); truthy(t249032) ? t249032 : Value(0.0); }))); Value beat3_98986 = Value(function(w17525, "beat3", 1, {self}, 2));
if ((less(get(t_98979, NM(2388), SITE(162155)), Value(0.0), 1) && !less(get(t_98979, NM(2317), SITE(162156)), Value(0.0), 1))) {
(void)f17524((truthy(({ const Value t249033[] = {Value(5.0)}; call(beat3_98986, undefined, t249033, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_98982, w_98983);
}
double slip3_98987 = std::fabs(num(({ const Value t249034 = get(t_98979, NM(1988), SITE(162157)); truthy(t249034) ? t249034 : Value(0.0); })));
if ((((slip3_98987 > 0.12) && (std::fabs(num(({ const Value t249035 = get(t_98979, NM(2546), SITE(162158)); truthy(t249035) ? t249035 : Value(0.0); }))) > (v_98985 + 4.0))) && less(get(t_98979, NM(2642), SITE(162159)), Value(0.1), 1))) {
(void)({ double t249038 = (0.1 + (0.22 * num(({ const Value t249036[] = {Value(slip3_98987)}; call(G.clamp28_4557, undefined, t249036, uint32_t(1)); })))); f17524(t249038, (0.22 + (0.5 * num(({ const Value t249037[] = {Value(slip3_98987)}; call(G.clamp28_4557, undefined, t249037, uint32_t(1)); })))), s2_98982, w_98983); });
}
if (less(get(t_98979, NM(2395), SITE(162160)), Value(0.0), 1)) {
(void)({ double t249041 = (truthy(({ const Value t249039[] = {Value(12.0)}; call(beat3_98986, undefined, t249039, uint32_t(1)); })) ? 0.42 : 0.08); f17524(t249041, (truthy(({ const Value t249040[] = {Value(12.0)}; call(beat3_98986, undefined, t249040, uint32_t(1)); })) ? 0.5 : 0.1), s2_98982, w_98983); });
} else {
if ((less(get(t_98979, NM(975), SITE(162161)), Value(0.0), 1) && (v_98985 > 5.0))) {
(void)f17524(0.38, 0.3, s2_98982, w_98983);
}
}
{
double c2_98991 = (1.0 - num(({ const Value t249042 = get(t_98979, NM(1913), SITE(162162)); !t249042.none() ? t249042 : Value(1.0); }))); Value x_98992 = ({ const Value t249043[] = {Value((c2_98991 * 1.15))}; call(G.clamp28_4557, undefined, t249043, uint32_t(1)); }); double grip_98993 = Jpow((1.0 - ({ double t249044 = (num(x_98992) * num(x_98992)); (t249044 * (3.0 - (2.0 * num(x_98992)))); })), 1.5); bool half5_98994 = (((less(get(t_98979, NM(2317), SITE(162163)), Value(0.0), 1) && !equal(({ const Value t249045 = get(t_98979, NM(35), SITE(162164)); truthy(t249045) ? t249045 : Value(0.0); }), Value(0.0))) && (c2_98991 > 0.3)) && (c2_98991 < 0.8));
if (truthy(({ const Value t249047 = ({ const bool t249046 = half5_98994; !t249046 ? Value(t249046) : get(self, NM(470), SITE(162165)); }); !truthy(t249047) ? t249047 : Value((grip_98993 > 0.03)); }))) {
{
(void)({ const bool t249048 = false; set(self, NM(470), Value(t249048), SITE(162166)); t249048; });
(void)({ const Value t249049 = self; ({ const Value t249050[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t249049, NM(856), SITE(162167), t249050, uint32_t(3)); }); });
}
}
if ((c2_98991 > 0.8)) {
(void)({ const bool t249051 = true; set(self, NM(470), Value(t249051), SITE(162168)); t249051; });
}
if ((half5_98994 && (less(get(t_98979, NM(3856), SITE(162169)), Value(0.0), 1) || (v_98985 < 8.0)))) {
{
double r_98995 = (0.75 + (0.25 * std::sin((num(get(self, NM(828), SITE(162170))) * 73.0))));
(void)f17524((0.05 * r_98995), ((0.1 + (0.22 * num(({ const Value t249052[] = {Value((grip_98993 * 3.0))}; call(G.clamp28_4557, undefined, t249052, uint32_t(1)); })))) * r_98995), s2_98982, w_98983);
}
}
}
if ((less(get(t_98979, NM(1840), SITE(162171)), Value(0.0), 1) && less(get(t_98979, NM(2317), SITE(162172)), Value(0.0), 1))) {
(void)f17524(0.1, (truthy(({ const Value t249053[] = {Value(14.0)}; call(beat3_98986, undefined, t249053, uint32_t(1)); })) ? 0.42 : 0.1), s2_98982, w_98983);
}
if ((less(get(t_98979, NM(2066), SITE(162173)), Value(0.0), 1) && (v_98985 > 4.0))) {
{
Value f3_98996 = ({ const Value t249054[] = {Value((v_98985 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4557, undefined, t249054, uint32_t(3)); });
(void)f17524((truthy(({ const Value t249055[] = {f3_98996}; call(beat3_98986, undefined, t249055, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_98982, w_98983);
}
}
if (truthy(road6_98981)) {
{
double q2_98997 = ({ Value t249059 = ({ const Value t249056[] = {({ const Value t249057 = get(road6_98981, NM(2212), SITE(162174)); truthy(t249057) ? t249057 : Value(0.0); })}; call(G.clamp28_4557, undefined, t249056, uint32_t(1)); }); (num(t249059) * num(({ const Value t249058[] = {Value((v_98985 / 35.0))}; call(G.clamp28_4557, undefined, t249058, uint32_t(1)); }))); });
if ((q2_98997 > 0.04)) {
{
double r_98998 = (0.7 + ({ double t249060 = (0.3 * std::sin((num(get(self, NM(828), SITE(162175))) * 41.0))); (t249060 * std::sin((num(get(self, NM(828), SITE(162176))) * 27.3))); }));
(void)f17524(((0.42 * q2_98997) * r_98998), ((0.3 * q2_98997) * r_98998), s2_98982, w_98983);
}
}
if (truthy(({ const Value t249062 = ({ const Value t249061 = get(road6_98981, NM(293), SITE(162177)); !truthy(t249061) ? t249061 : Value((v_98985 > 15.0)); }); !truthy(t249062) ? t249062 : Value((v_98985 < 150.0)); }))) {
(void)({ const Value t249063 = self; ({ const Value t249064[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t249063, NM(856), SITE(162178), t249064, uint32_t(3)); }); });
}
if (less(get(road6_98981, NM(1700), SITE(162179)), Value(0.0), 1)) {
{
(void)({ const Value t249065 = self; ({ const Value t249066[] = {Value((70.0 + (90.0 * num(get(road6_98981, NM(1700), SITE(162180)))))), Value((0.35 + (0.5 * num(get(road6_98981, NM(1700), SITE(162181)))))), Value((0.3 + (0.4 * num(get(road6_98981, NM(1700), SITE(162182))))))}; invoke(t249065, NM(856), SITE(162183), t249066, uint32_t(3)); }); });
(void)({ const Value t249067 = self; ({ const Value t249068[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_98981, NM(1700), SITE(162184)))))), Value(0.1), Value(210.0)}; invoke(t249067, NM(856), SITE(162185), t249068, uint32_t(4)); }); });
(void)({ const double t249069 = 0.0; set(road6_98981, NM(1700), Value(t249069), SITE(162186)); t249069; });
}
}
}
}
return listed({s2_98982->v, w_98983->v});
}
// only 151617
Value w17595(const Call& c) { (void)c;     Value x_99082 = c[0]; 
return Value(!truthy(get(x_99082, NM(269), SITE(162297))));
}
// log 151639
Value w17601(const Call& c) { (void)c;     Value x_99088 = c[0]; Value k_99089 = c[1]; 
return glue({TX(14567), (equal(k_99089, TX(7978)) ? TX(14568) : TX(14569))});
}
// lines 151836
Value w17663(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3159), TX(14826), TX(2967)}), listed({TX(2), glue({({ const Value t249218[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249218, uint32_t(1)); }), TX(2794)})}), listed({TX(3159), TX(14827), TX(2967)}), listed({TX(2), TX(14828)}), listed({TX(3159), TX(14829), TX(2967)}), listed({TX(2), TX(14830)}), listed({TX(3159), TX(14831), TX(2967)}), listed({TX(3159), TX(14832), TX(2967)})});
}
// only 151877
Value w17677(const Call& c) { Globals& G = *now_; (void)c;     Value x_99154 = c[0]; 
return Value(!truthy(({ const Value t249228[] = {x_99154}; call(G.know_4577, undefined, t249228, uint32_t(1)); })));
}
// only 152103
Value w17733(const Call& c) { (void)c;     Value x_99212 = c[0]; 
return Value(!truthy(({ const Value t249280 = listed({TX(2957), TX(2956), TX(2397)}); ({ const Value t249281[] = {get(get(x_99212, NM(181), SITE(162459)), NM(445), SITE(162460))}; invoke(t249280, NM(277), SITE(162461), t249281, uint32_t(1)); }); })));
}
// log 152219
Value w17768(const Call& c) { (void)c;     Value x_99258 = c[0]; Value k_99259 = c[1]; 
return (equal(k_99259, TX(2950)) ? TX(15271) : (equal(k_99259, TX(2482)) ? TX(15272) : TX(15273)));
}
// function 153083
Value w17956(const Call& c) { (void)c;     Value q2_99562 = c[0]; 
return Value(!truthy(({ const Value t249789 = regex(TX(15352), ""); ({ const Value t249790[] = {get(q2_99562, NM(852), SITE(162914))}; invoke(t249789, NM(210), SITE(162915), t249790, uint32_t(1)); }); })));
}
// ok 153511
Value w18040(const Call& c) { (void)c;      
return Value(true);
}
// title 153516
Value w18060(const Call& c) { (void)c;      
return TX(15409);
}
// hear 153657
Value w18091(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99703 = c[0]; Value id_99704 = c[1]; 
Value l_99705 = ({ const Value t250058 = get(s2_99703, NM(1727), SITE(163127)); ({ const Value t250059[] = {Value(function(w18092, "", 1, {id_99704}, 2))}; invoke(t250058, NM(355), SITE(163128), t250059, uint32_t(1)); }); });
(void)({ const Value t250060[] = {l_99705, TX(15421)}; call(G.need2_4786, undefined, t250060, uint32_t(2)); });
(void)({ const Value t250068 = ({ Arr* t250061 = array(1); spread(t250061, ({ const Value t250062[] = {({ Arr* t250063 = array(2); spread(t250063, get(l_99705, NM(1890), SITE(163129))); spread(t250063, ({ const Value t250066 = ({ const Value t250064 = get(get(l_99705, NM(928), SITE(163130)), NM(1906), SITE(163131)); ({ const Value t250065[] = {Value(function(w18093, "", 1, {}, 2))}; invoke(t250064, NM(52), SITE(163132), t250065, uint32_t(1)); }); }); ({ const Value t250067[] = {Value(function(w18094, "", 1, {}, 2))}; invoke(t250066, NM(16), SITE(163133), t250067, uint32_t(1)); }); })); Value{t250063}; })}; construct(global(NM(454), SITE(163134)), t250062, uint32_t(1)); })); Value{t250061}; }); set(l_99705, NM(1890), t250068, SITE(163135)); t250068; });
(void)({ const bool t250069 = true; set(l_99705, NM(3884), Value(t250069), SITE(163136)); t250069; });
return undefined;
}
// function 153691
Value w18103(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99727 = c.fn->held_()[0];  Value f3_99734 = c[0]; 
return Value((({ Value t250162 = get(element(G.FAULTS_4632, f3_99734), NM(525), SITE(163210)); (num(t250162) * num(({ const Value t250161 = element(b_99727, get(element(G.FAULTS_4632, f3_99734), NM(1783), SITE(163211))); truthy(t250161) ? t250161 : Value(0.0); }))); }) * 0.5));
}
// function 155664
Value w18301(const Call& c) { (void)c;     Value x_100238 = c[0]; 
return element(get(x_100238, NM(1947), SITE(164924)), 0.0);
}
// function 155685
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100292 = c[0]; 
return ({ const Value t252517[] = {get(element(G.GEAR_4715, k2_100292), NM(64), SITE(165274)), listed({TX(2623), k2_100292}), made(SHAPE(2497), {get(element(G.GEAR_4715, k2_100292), NM(477), SITE(165275)), ({ const Value t252518 = get(element(G.GEAR_4715, k2_100292), NM(1952), SITE(165276)); truthy(t252518) ? t252518 : Value(0.0); }), glue({TX(15776), get(element(G.GEAR_4715, k2_100292), NM(2050), SITE(165277)), TX(2794)})})}; call(G.ch_4856, undefined, t252517, uint32_t(3)); });
}
// function 155758
Value w18384(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100368 = c.fn->held_()[0];  Value k2_100379 = c[0]; 
return (equal(k2_100379, TX(1415)) ? ({ const Value t252781[] = {get(c2_100368, NM(110), SITE(165603)), TX(16091), get(G.SAW_4781, NM(578), SITE(165604))}; call(G.by2_4627, undefined, t252781, uint32_t(3)); }) : element(G.SAW_4781, k2_100379));
}
// function 155891
Value w18436(const Call& c) { Globals& G = *now_; (void)c;   const Value land_100469 = c.fn->held_()[0];  Value l_100471 = c[0]; 
return Value(equal(({ const Value t253029[] = {get(l_100471, NM(49), SITE(165852))}; call(G.landOf3_4746, undefined, t253029, uint32_t(1)); }), land_100469));
}
// function 155992
Value w18449(const Call& c) { (void)c;   const Value k_100520 = c.fn->held_()[0];  Value x2_100522 = c[0]; 
return ({ const bool t253248 = !truthy(get(x2_100522, NM(2337), SITE(166124))); !t253248 ? Value(t253248) : ({ const Value t253246 = get(x2_100522, NM(4), SITE(166125)); ({ const Value t253247[] = {k_100520}; invoke(t253246, NM(277), SITE(166126), t253247, uint32_t(1)); }); }); });
}
// function 159729
Value w18930(const Call& c) { (void)c;   const Value d_101586 = c.fn->held_()[0];  Value q2_101592 = c[0]; 
return Value((num(q2_101592) * (0.2 + (0.8 * num(d_101586)))));
}
// at 160047
Value w18989(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101739 = c.fn->held_()[0]; const Value t0_101741 = c.fn->held_()[1];  Value t_101742 = c[0]; 
return made(SHAPE(2595), {({ const Value t256454 = w_101739; ({ const Value t256455[] = {t_101742}; invoke(t256454, NM(53), SITE(168838), t256455, uint32_t(1)); }); }), made(SHAPE(2596), {Value(less(t_101742, add(t0_101741, Value(0.4)), 3))}), made(SHAPE(2597), {Value((less(t_101742, add(t0_101741, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_101742, add(t0_101741, Value(0.4)), 0) ? ({ double t256457 = ((-0.24) * num(({ const Value t256456[] = {Value((num(t_101742) / num(t0_101741)))}; call(G.clamp37_5030, undefined, t256456, uint32_t(1)); }))); (t256457 + (0.012 * std::sin((num(t_101742) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t256458[] = {t_101742, add(t0_101741, Value(0.4)), add(t0_101741, Value(2.0))}; call(G.S18_5035, undefined, t256458, uint32_t(3)); }))))))})});
}
// function 160105
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101792 = c[0]; 
const Value t256619 = c2_101792; needObject(t256619); Value P14_101793 = get(t256619, NM(630), SITE(168954)); double x_101794 = (num(get(P14_101793, NM(447), SITE(168955))) - 0.92); Value g_101795 = ({ const Value t256620[] = {TX(4332), ({ const Value t256621[] = {P14_101793}; call(G.door3_5074, undefined, t256621, uint32_t(1)); })}; construct(G.Way2_4924, t256620, uint32_t(2)); }); Value h4_101796 = ({ const Value t256622[] = {TX(2873), get(P14_101793, NM(447), SITE(168956))}; construct(G.Way2_4924, t256622, uint32_t(2)); });
(void)({ const Value t256625 = ({ const Value t256623 = g_101795; ({ const Value t256624[] = {Value(x_101794), Value(0.85), made(SHAPE(107), {TX(51), TX(4240)})}; invoke(t256623, NM(916), SITE(168957), t256624, uint32_t(3)); }); }); ({ const Value t256626[] = {Value(1.0)}; invoke(t256625, NM(641), SITE(168958), t256626, uint32_t(1)); }); });
Value t0_101797 = get(g_101795, NM(122), SITE(168959));
(void)({ const Value t256634 = ({ const Value t256631 = ({ const Value t256629 = ({ const Value t256627 = g_101795; ({ const Value t256628[] = {TX(919), Value(2.6), made(SHAPE(107), {TX(51), TX(4240)})}; invoke(t256627, NM(920), SITE(168960), t256628, uint32_t(3)); }); }); ({ const Value t256630[] = {TX(1054), Value(2.4)}; invoke(t256629, NM(920), SITE(168961), t256630, uint32_t(2)); }); }); ({ const Value t256632[] = {({ const Value t256633[] = {P14_101793}; call(G.door3_5074, undefined, t256633, uint32_t(1)); }), Value(1.0)}; invoke(t256631, NM(916), SITE(168962), t256632, uint32_t(2)); }); }); ({ const Value t256635[] = {Value(1.0)}; invoke(t256634, NM(75), SITE(168963), t256635, uint32_t(1)); }); });
(void)({ const Value t256644 = ({ const Value t256642 = ({ const Value t256640 = ({ const Value t256638 = ({ const Value t256636 = h4_101796; ({ const Value t256637[] = {Value((num(t0_101797) - 0.2))}; invoke(t256636, NM(933), SITE(168964), t256637, uint32_t(1)); }); }); ({ const Value t256639[] = {Value((-1.0))}; invoke(t256638, NM(641), SITE(168965), t256639, uint32_t(1)); }); }); ({ const Value t256641[] = {TX(3927), Value(2.9), made(SHAPE(879), {made(SHAPE(1397), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t256640, NM(920), SITE(168966), t256641, uint32_t(3)); }); }); ({ const Value t256643[] = {TX(929), Value(3.4), made(SHAPE(107), {TX(51), TX(4240)})}; invoke(t256642, NM(920), SITE(168967), t256643, uint32_t(3)); }); }); invoke(t256644, NM(75), SITE(168968), nullptr, uint32_t(0)); });
return made(SHAPE(2602), {({ const Value t256645[] = {g_101795, h4_101796}; call(G.longest_4925, undefined, t256645, uint32_t(2)); }), listed({listed({add(t0_101797, Value(0.2)), TX(4332), TX(16531)})}), listed({listed({add(t0_101797, Value(2.7)), TX(984), Value((-2.0)), Value(0.3)})}), TX(4607), Value(function(w19012, "at", 1, {h4_101796, g_101795}, 2))});
}
// function 160667
Value w19102(const Call& c) { (void)c;     Value a3_102054 = c[0]; Value b_102055 = c[1]; 
return (({ Value t257394 = element(b_102055, 0.0); less(t257394, element(a3_102054, 0.0), 1); }) ? b_102055 : a3_102054);
}
// play 160697
Value w19128(const Call& c) { (void)c;   const Value d_102097 = c.fn->held_()[0];  Value c2_102098 = c[0]; 
return f5720(c2_102098, d_102097);
}
// baked 160985
Value w19152(const Call& c) { (void)c;     Value p_102166 = c[0]; Value x_102167 = c[1]; Value y_102168 = c[2]; Value t_102169 = c[3]; 
return ({ const Value t257603 = p_102166; ({ const Value t257604[] = {x_102167, y_102168, Value(function(w19153, "", 1, {t_102169}, 2))}; invoke(t257603, NM(431), SITE(169513), t257604, uint32_t(3)); }); });
}
// function 161848
Value w19180(const Call& c) { Globals& G = *now_; (void)c;     Value t_102264 = c[0]; 
return Value(less(t_102264, Value(G.HALF8_5156), 1));
}
// function 162262
Value w19226(const Call& c) { (void)c;   const Value x_102360 = c.fn->held_()[0]; const Value t_102357 = c.fn->held_()[1]; const bool sit2_102361 = truthy(c.fn->held_()[2]); const Value u_102359 = c.fn->held_()[3]; const bool back5_102358 = truthy(c.fn->held_()[4]);  Value p_102362 = c[0]; 
return ({ const Value t257905 = p_102362; ({ const Value t257906[] = {x_102360, Value(0.0), Value(function(w19227, "", 1, {t_102357, Value(sit2_102361), u_102359}, 2)), Value(0.0), Value((back5_102358 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t257905, NM(431), SITE(169741), t257906, uint32_t(6)); }); });
}
// tone2 162642
Value w19333(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102625 = c[0]; 
return get(({ const Value t258538 = ({ const Value t258537 = element(G.ROOMS3_5185, room8_102625); truthy(t258537) ? t258537 : ({ Value t258536 = G.ROOMS3_5185; element(t258536, element(G.SAME2_5183, room8_102625)); }); }); truthy(t258538) ? t258538 : get(G.ROOMS3_5185, NM(1412), SITE(170253)); }), NM(284), SITE(170254));
}
// put6 163025
Value w19376(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_102720 = c.fn->held_()[0]; Box* miss_102731 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_102746 = c[0]; Value b_102747 = c[1]; 
if (truthy(({ const Value t258966 = b_102747; !truthy(t258966) ? t258966 : Value(equal(get(self, NM(1958), SITE(170643)), c2_102720)); }))) {
{
(void)({ const Value t258967 = get(self, NM(3959), SITE(170644)); ({ const Value t258968[] = {k_102746, b_102747}; invoke(t258967, NM(179), SITE(170645), t258968, uint32_t(2)); }); });
(void)({ const Value t258969 = self; ({ const Value t258970[] = {k_102746, b_102747}; invoke(t258969, NM(2112), SITE(170646), t258970, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t258971 = get(self, NM(2097), SITE(170647)); ({ const Value t258972[] = {k_102746}; invoke(t258971, NM(496), SITE(170648), t258972, uint32_t(1)); }); });
(miss_102731->v = Value((num(miss_102731->v) + 1.0)));
}
}
return undefined;
}
// at14 163862
Value f19497(Value m3_103152, Value y_103153, Value f3_103154, Value p_103143, Value X_103146, Value B12_103149, Value k_103150) { 
return ({ const Value t260498 = p_103143; ({ const Value t260499[] = {({ const Value t260500[] = {m3_103152}; call(X_103146, undefined, t260500, uint32_t(1)); }), Value((num(B12_103149) - (num(y_103153) * num(k_103150)))), f3_103154}; invoke(t260498, NM(53), SITE(172203), t260499, uint32_t(3)); }); });
}
Value w19497(const Call& c) { (void)c; const Value p_103143 = c.fn->held_()[0]; const Value X_103146 = c.fn->held_()[1]; const Value B12_103149 = c.fn->held_()[2]; const Value k_103150 = c.fn->held_()[3]; return Value(f19497(c[0], c[1], c[2], p_103143, X_103146, B12_103149, k_103150)); }
// function 163882
Value w19502(const Call& c) { (void)c;   const Value t_103148 = c.fn->held_()[0];  Value p2_103163 = c[0]; 
(void)({ const Value t260513 = p2_103163; ({ const Value t260514[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16745), Value(0.0)}; invoke(t260513, NM(216), SITE(172208), t260514, uint32_t(6)); }); });
(void)({ const Value t260515 = p2_103163; ({ const Value t260516[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t260515, NM(314), SITE(172209), t260516, uint32_t(5)); }); });
(void)({ const Value t260517 = p2_103163; ({ const Value t260518[] = {TX(16746), TX(16747)}; invoke(t260517, NM(217), SITE(172210), t260518, uint32_t(2)); }); });
(void)({ const Value t260519 = p2_103163; ({ const Value t260520[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16748), Value(0.0)}; invoke(t260519, NM(216), SITE(172211), t260520, uint32_t(6)); }); });
(void)({ const Value t260521 = p2_103163; ({ const Value t260522[] = {Value(0.055), Value(0.055), Value(0.018), TX(3767)}; invoke(t260521, NM(112), SITE(172212), t260522, uint32_t(4)); }); });
double f3_103164 = (std::sin((num(t_103148) * 13.0)) * 0.02);
(void)({ const Value t260523 = p2_103163; ({ const Value t260524[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_103164))})}), TX(16748), Value(0.02)}; invoke(t260523, NM(183), SITE(172213), t260524, uint32_t(3)); }); });
return undefined;
}
// function 163969
Value w19526(const Call& c) { (void)c;   const Value id_103193 = c.fn->held_()[0];  Value q2_103200 = c[0]; 
return Value(({ Value t260677 = get(q2_103200, NM(49), SITE(172347)); equal(t260677, ({ const Value t260676[] = {id_103193}; call(global(NM(1104), SITE(172348)), undefined, t260676, uint32_t(1)); })); }));
}
// function 164251
Value w19583(const Call& c) { (void)c;     Value p3_103349 = c[0]; 
(void)({ const Value t261027 = p3_103349; ({ const Value t261028[] = {Value(0.0), Value(0.1), Value(0.13), TX(1710)}; invoke(t261027, NM(112), SITE(172675), t261028, uint32_t(4)); }); });
(void)({ const Value t261029 = p3_103349; ({ const Value t261030[] = {Value(0.0), Value(0.1), Value(0.06), TX(1697)}; invoke(t261029, NM(112), SITE(172676), t261030, uint32_t(4)); }); });
return undefined;
}
// leads 164321
Value w19596(const Call& c) { (void)c;     Value who4_103379 = c[0]; Value G16_103380 = c[1]; Value t_103381 = c[2]; Value dx_103382 = c[3]; 
return made(SHAPE(2682), {who4_103379, add(Value((num(get(get(G16_103380, NM(359), SITE(172708)), NM(7), SITE(172709))) - 0.25)), dx_103382), Value(1.0), TX(61), t_103381, Value(1.0), Value(1.0), Value((num(dx_103382) / 0.42)), made(SHAPE(608), {listed({Value(0.4), Value(((-0.12) + (equal(get(G16_103380, NM(56), SITE(172710)), TX(1226)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G16_103380, NM(56), SITE(172711)), TX(1226)) ? 0.0 : (-0.3))))}), Value((equal(get(G16_103380, NM(56), SITE(172712)), TX(1226)) ? 0.12 : 0.6))})});
}
// lid5 164429
Value w19613(const Call& c) { Globals& G = *now_; (void)c;     Value p_103415 = c[0]; Value h4_103416 = c[1]; 
(void)({ const Value t261104 = p_103415; ({ const Value t261105[] = {glue({TX(1643), Value(((-0.17) * num(h4_103416))), TX(16806), Value((0.2 * num(h4_103416))), TX(197), Value((0.17 * num(h4_103416))), TX(6684)}), TX(16807), G.INK15_5252, Value(0.006)}; invoke(t261104, NM(217), SITE(172742), t261105, uint32_t(4)); }); });
(void)({ const Value t261106 = p_103415; ({ const Value t261107[] = {Value(0.0), Value((0.14 * num(h4_103416))), Value((0.03 * num(h4_103416))), TX(16458), G.INK15_5252, Value(0.005)}; invoke(t261106, NM(112), SITE(172743), t261107, uint32_t(6)); }); });
return undefined;
}
// title 164618
Value w19638(const Call& c) { Globals& G = *now_; (void)c;     Value d_103482 = c[0]; 
return made(SHAPE(2606), {glue({get(d_103482, NM(2053), SITE(172833)), TX(16832), get(d_103482, NM(395), SITE(172834))}), listed({({ const Value t261249[] = {d_103482, made(SHAPE(2686), {TX(3328), Value(17.7), Value(0.0), Value(function(w19639, "play", 1, {d_103482}, 2))})}; call(G.at13_5267, undefined, t261249, uint32_t(2)); })})});
}
// function 164861
Value w19676(const Call& c) { (void)c;   const Value o_103555 = c.fn->held_()[0];  Value x_103556 = c[0]; Value k_103557 = c[1]; 
return f692(x_103556, TX(1028), Value(0.0), Value(0.0), k_103557, ({ Obj* t261556 = object(2); t261556->put(NM(4), Value(1.0)); copyInto(t261556, o_103555); Value{t261556}; }));
}
// function 165771
Value w19799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104057 = c[0]; 
return Value(({ Value t262877 = get(q2_104057, NM(49), SITE(173904)); equal(t262877, get(self, NM(101), SITE(173905))); }));
}
// draw 166081
Value w19822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263326 = self; needObject(t263326); Value x_104206 = get(t263326, NM(7), SITE(174354)); Value w_104207 = get(t263326, NM(4), SITE(174355)); Value h4_104208 = get(t263326, NM(182), SITE(174356)); Value L3_104209 = get(t263326, NM(171), SITE(174357)); Value pd_104210 = get(t263326, NM(3786), SITE(174358)); Value C5_104211 = get(self, NM(1341), SITE(174359)); Value P14_104212 = get(L3_104209, NM(2675), SITE(174360)); Value V3_104213 = made(SHAPE(1923), {({ double t263328 = ({ Value t263327 = get(P14_104212, NM(7), SITE(174361)); (num(t263327) * num(get(C5_104211, NM(77), SITE(174362)))); }); add(Value(t263328), get(C5_104211, NM(7), SITE(174363))); }), ({ double t263330 = ({ Value t263329 = get(P14_104212, NM(8), SITE(174364)); (num(t263329) * num(get(C5_104211, NM(77), SITE(174365)))); }); add(Value(t263330), get(C5_104211, NM(8), SITE(174366))); }), Value(({ Value t263331 = get(P14_104212, NM(4), SITE(174367)); (num(t263331) * num(get(C5_104211, NM(77), SITE(174368)))); })), Value(({ Value t263332 = get(P14_104212, NM(182), SITE(174369)); (num(t263332) * num(get(C5_104211, NM(77), SITE(174370)))); }))});
(void)({ const Value t263333 = x_104206; ({ const Value t263334[] = {pd_104210, Value(0.0), Value(0.0), pd_104210, Value(0.0), Value(0.0)}; invoke(t263333, NM(1037), SITE(174371), t263334, uint32_t(6)); }); });
(void)({ const double t263335 = 1.0; set(x_104206, NM(45), Value(t263335), SITE(174372)); t263335; });
(void)({ const Value t263336 = TX(97); set(x_104206, NM(220), t263336, SITE(174373)); t263336; });
(void)({ const Value t263337 = TX(17065); set(x_104206, NM(25), t263337, SITE(174374)); t263337; });
(void)({ const Value t263338 = x_104206; ({ const Value t263339[] = {Value(0.0), Value(0.0), w_104207, h4_104208}; invoke(t263338, NM(44), SITE(174375), t263339, uint32_t(4)); }); });
(void)({ const Value t263340 = V3_104213; set(self, NM(2201), t263340, SITE(174376)); t263340; });
(void)({ const Value t263341 = x_104206; invoke(t263341, NM(31), SITE(174377), nullptr, uint32_t(0)); });
(void)({ const Value t263342 = x_104206; invoke(t263342, NM(159), SITE(174378), nullptr, uint32_t(0)); });
(void)({ const Value t263343 = x_104206; ({ const Value t263344[] = {Value(0.0), Value(0.0), w_104207, get(L3_104209, NM(828), SITE(174379))}; invoke(t263343, NM(214), SITE(174380), t263344, uint32_t(4)); }); });
(void)({ const Value t263345 = x_104206; invoke(t263345, NM(290), SITE(174381), nullptr, uint32_t(0)); });
(void)({ const Value t263346 = x_104206; invoke(t263346, NM(159), SITE(174382), nullptr, uint32_t(0)); });
(void)({ const Value t263347 = x_104206; ({ const Value t263348[] = {get(V3_104213, NM(7), SITE(174383)), get(V3_104213, NM(8), SITE(174384)), get(V3_104213, NM(4), SITE(174385)), get(V3_104213, NM(182), SITE(174386))}; invoke(t263347, NM(214), SITE(174387), t263348, uint32_t(4)); }); });
(void)({ const Value t263349 = x_104206; invoke(t263349, NM(290), SITE(174388), nullptr, uint32_t(0)); });
Value s2_104214 = get(self, NM(1123), SITE(174389));
if (truthy(({ const bool t263350 = less(get(s2_104214, NM(585), SITE(174390)), Value(0.5), 0); !t263350 ? Value(t263350) : get(s2_104214, NM(385), SITE(174391)); }))) {
(void)({ const Value t263351 = self; ({ const Value t263352[] = {get(s2_104214, NM(385), SITE(174392)), V3_104213, ({ const Value t263353 = get(s2_104214, NM(3996), SITE(174393)); !t263353.none() ? t263353 : Value(0.0); })}; invoke(t263351, NM(1276), SITE(174394), t263352, uint32_t(3)); }); });
} else {
(void)({ const Value t263354 = self; ({ const Value t263355[] = {get(s2_104214, NM(927), SITE(174395)), V3_104213, (({ Value t263356 = get(s2_104214, NM(927), SITE(174397)); equal(t263356, get(self, NM(101), SITE(174398))); }) ? get(self, NM(122), SITE(174396)) : Value(0.0))}; invoke(t263354, NM(1276), SITE(174399), t263355, uint32_t(3)); }); });
}
if (less(get(s2_104214, NM(585), SITE(174400)), Value(1.0), 0)) {
(void)({ const Value t263357 = self; ({ const Value t263358[] = {get(s2_104214, NM(585), SITE(174401)), V3_104213}; invoke(t263357, NM(834), SITE(174402), t263358, uint32_t(2)); }); });
}
(void)({ const Value t263359 = self; ({ const Value t263360[] = {V3_104213}; invoke(t263359, NM(266), SITE(174403), t263360, uint32_t(1)); }); });
(void)({ const Value t263361 = x_104206; invoke(t263361, NM(38), SITE(174404), nullptr, uint32_t(0)); });
(void)({ const Value t263362 = x_104206; invoke(t263362, NM(31), SITE(174405), nullptr, uint32_t(0)); });
(void)({ const Value t263363 = x_104206; invoke(t263363, NM(159), SITE(174406), nullptr, uint32_t(0)); });
(void)({ const Value t263364 = x_104206; ({ const Value t263365[] = {Value(0.0), Value(0.0), w_104207, get(L3_104209, NM(828), SITE(174407))}; invoke(t263364, NM(214), SITE(174408), t263365, uint32_t(4)); }); });
(void)({ const Value t263366 = x_104206; invoke(t263366, NM(290), SITE(174409), nullptr, uint32_t(0)); });
(void)({ const Value t263367 = x_104206; ({ const Value t263368[] = {get(C5_104211, NM(7), SITE(174410)), get(C5_104211, NM(8), SITE(174411))}; invoke(t263367, NM(180), SITE(174412), t263368, uint32_t(2)); }); });
(void)({ const Value t263369 = x_104206; ({ const Value t263370[] = {get(C5_104211, NM(77), SITE(174413)), get(C5_104211, NM(77), SITE(174414))}; invoke(t263369, NM(155), SITE(174415), t263370, uint32_t(2)); }); });
(void)({ const Value t263371 = x_104206; ({ const Value t263372[] = {get(({ const Value t263373 = self; ({ const Value t263374[] = {TX(1078)}; invoke(t263373, NM(4001), SITE(174416), t263374, uint32_t(1)); }); }), NM(128), SITE(174417)), Value(0.0), Value(0.0), w_104207, get(L3_104209, NM(828), SITE(174418))}; invoke(t263371, NM(46), SITE(174419), t263372, uint32_t(5)); }); });
(void)({ const Value t263375 = self; invoke(t263375, NM(3125), SITE(174420), nullptr, uint32_t(0)); });
(void)({ const Value t263376 = self; invoke(t263376, NM(1993), SITE(174421), nullptr, uint32_t(0)); });
(void)({ const Value t263377 = self; invoke(t263377, NM(4002), SITE(174422), nullptr, uint32_t(0)); });
(void)({ const Value t263378 = x_104206; invoke(t263378, NM(38), SITE(174423), nullptr, uint32_t(0)); });
(void)({ const Value t263379 = x_104206; ({ const Value t263380[] = {get(({ const Value t263381 = self; ({ const Value t263382[] = {TX(663)}; invoke(t263381, NM(4001), SITE(174424), t263382, uint32_t(1)); }); }), NM(128), SITE(174425)), Value(0.0), Value((num(get(L3_104209, NM(828), SITE(174426))) - 2.0)), w_104207, Value(((num(h4_104208) - num(get(L3_104209, NM(828), SITE(174427)))) + 2.0))}; invoke(t263379, NM(46), SITE(174428), t263380, uint32_t(5)); }); });
(void)({ const Value t263383 = self; invoke(t263383, NM(2166), SITE(174429), nullptr, uint32_t(0)); });
(void)({ const Value t263384 = self; invoke(t263384, NM(1359), SITE(174430), nullptr, uint32_t(0)); });
(void)({ const Value t263385 = self; invoke(t263385, NM(257), SITE(174431), nullptr, uint32_t(0)); });
return undefined;
}
// function 166227
Value w19831(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_104299 = c.fn->held_()[0];  Value p2_104303 = c[0]; 
(void)({ const Value t263582 = p2_104303; ({ const Value t263583[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t263584 = p2_104303; ({ const Value t263585[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17073)}), listed({Value(0.5), TX(17074)}), listed({Value(1.0), TX(17075)})}; invoke(t263584, NM(236), SITE(174632), t263585, uint32_t(7)); }); })}; invoke(t263582, NM(221), SITE(174633), t263583, uint32_t(2)); }); });
(void)({ const Value t263586 = p2_104303; ({ const Value t263587[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17076)}; invoke(t263586, NM(126), SITE(174634), t263587, uint32_t(5)); }); });
{ double i_104304 = 0.0;
for (; (i_104304 < 11.0); (i_104304 = (i_104304 + 1.0))) {
{
double a2_104305 = ({ double t263590 = ((-1.0) + (i_104304 * 0.2)); (t263590 + (0.02 * std::sin(({ double t263589 = (num(T4_104299) * 0.6); (t263589 + i_104304); })))); }); double l_104306 = (0.07 + (0.05 * num(({ const Value t263591[] = {Value(4.0), Value(i_104304)}; call(G.hash_224, undefined, t263591, uint32_t(2)); })))); Value e_104307 = listed({Value((std::sin(a2_104305) * l_104306)), Value((0.1 + (std::cos(a2_104305) * l_104306)))});
(void)({ const Value t263592 = p2_104303; ({ const Value t263593[] = {listed({listed({Value((std::sin(a2_104305) * 0.015)), Value(0.095)}), e_104307}), TX(17077), Value(0.006)}; invoke(t263592, NM(183), SITE(174635), t263593, uint32_t(3)); }); });
for (Walk t263594(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t263594.next();) { const Value t263595 = listOf(t263594.now()); Value u_104308 = element(t263595, 0.0); Value v_104309 = element(t263595, 1.0);
(void)({ const Value t263596 = p2_104303; ({ const Value t263597[] = {add(element(e_104307, 0.0), u_104308), add(element(e_104307, 1.0), v_104309), Value(0.0125), ({ Value t263598 = listed({TX(17078), TX(17079), TX(17080)}); element(t263598, Jmod(i_104304, 3.0)); }), Value(0.0)}; invoke(t263596, NM(112), SITE(174636), t263597, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// mug 166335
Value w19845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263764 = self; needObject(t263764); Value x_104387 = get(t263764, NM(7), SITE(174764)); Value L3_104388 = get(t263764, NM(171), SITE(174765)); Value low9_104389 = get(t263764, NM(450), SITE(174766)); Value w_104390 = get(t263764, NM(4), SITE(174767)); Value T4_104391 = get(t263764, NM(828), SITE(174768)); double X_104392 = (truthy(low9_104389) ? (num(w_104390) * 0.955) : (num(w_104390) * 0.125)); Value Y_104393 = ({ Value t263765 = get(L3_104388, NM(828), SITE(174769)); add(t263765, Value((truthy(low9_104389) ? 26.0 : 34.0))); }); double k_104394 = (num(get(L3_104388, NM(135), SITE(174770))) * 0.92); Value p_104395 = ({ const Value t263766[] = {x_104387, Value(k_104394)}; construct(G.Pen5_5333, t263766, uint32_t(2)); }); double H6_104396 = (truthy(low9_104389) ? 1.0 : (-1.0));
(void)({ Value t263767 = add(Y_104393, Value(2.0)); f1760(x_104387, Value((X_104392 + 5.0)), t263767, Value((0.075 * k_104394)), Value((0.03 * k_104394)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t263768 = p_104395; ({ const Value t263769[] = {Value(X_104392), Y_104393, Value(function(w19846, "", 1, {low9_104389, Value(H6_104396)}, 2))}; invoke(t263768, NM(53), SITE(174771), t263769, uint32_t(3)); }); });
{ double n3_104399 = 0.0;
for (; (n3_104399 < 5.0); (n3_104399 = (n3_104399 + 1.0))) {
{
Value u_104400 = f58(T4_104391, 0.16, n3_104399, Value(5.0), undefined);
(void)({ double t263774 = ({ double t263772 = (X_104392 + (4.0 * std::sin(({ double t263771 = (num(u_104400) * 5.0); (t263771 + n3_104399); })))); (t263772 + (3.0 * num(u_104400))); }); double t263775 = ({ double t263773 = (num(Y_104393) - (0.1 * k_104394)); (t263773 - (num(u_104400) * 34.0)); }); double t263776 = (3.0 + (8.0 * num(u_104400))); Value t263777 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t263778 = (0.15 * std::sin((num(u_104400) * M_PI))); f66(x_104387, Value(t263774), Value(t263775), t263776, t263777, Value(t263778), Value(n3_104399)); });
}
} }
return undefined;
}
// skip 166640
Value w19906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(921), SITE(174954)))) {
return Value(false);
}
(void)({ Value t264121; t264121 = ({ const Value t264122 = get(get(self, NM(3520), SITE(174955)), NM(900), SITE(174956)); if (t264122.none()) goto L264120; invoke(t264122, NM(3960), SITE(174957), nullptr, uint32_t(0)); }); L264120: t264121; });
(void)({ const Value t264123 = get(get(self, NM(630), SITE(174958)), NM(75), SITE(174959)); set(self, NM(122), t264123, SITE(174960)); t264123; });
(void)({ const bool t264124 = true; set(self, NM(1271), Value(t264124), SITE(174961)); t264124; });
(void)({ const Value t264125 = self; invoke(t264125, NM(2273), SITE(174962), nullptr, uint32_t(0)); });
return Value(true);
}
// steam3 167413
Value w20007(const Call& c) { Globals& G = *now_; (void)c;     Value p_105026 = c[0]; Value t_105027 = c[1]; Value a2_105028 = c[2]; Value y_105029 = c[3]; Value t265231 = c[4]; if (t265231.undef()) t265231 = Value(3.0); Value n3_105030 = t265231; 
return ({ const Value t265232[] = {p_105026, t_105027, a2_105028, y_105029, n3_105030, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5425, undefined, t265232, uint32_t(12)); });
}
// function 168460
Value w20173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105521 = c[0]; 
return ({ const Value t266621[] = {p2_105521, made(SHAPE(570), {TX(3824)})}; call(G.mug_1529, undefined, t266621, uint32_t(2)); });
}
// hand7 169140
Value f20253(double q2_105796, double l_105797, double w_105798, Value c2_105799, Value p_105785, Value a2_105786, Value r_105788, Value b_105787) { Globals& G = *now_; if (missing(c2_105799)) c2_105799 = TX(17332); 
return ({ const Value t267218 = p_105785; ({ const Value t267219[] = {listed({listed({Value((num(a2_105786) - ((num(({ const Value t267220[] = {Value(q2_105796)}; call(G.sin11_5466, undefined, t267220, uint32_t(1)); })) * num(r_105788)) * 0.1))), Value((num(b_105787) - ((num(({ const Value t267221[] = {Value(q2_105796)}; call(G.cos10_5467, undefined, t267221, uint32_t(1)); })) * num(r_105788)) * 0.1)))}), listed({add(a2_105786, Value(((num(({ const Value t267222[] = {Value(q2_105796)}; call(G.sin11_5466, undefined, t267222, uint32_t(1)); })) * num(r_105788)) * l_105797))), add(b_105787, Value(((num(({ const Value t267223[] = {Value(q2_105796)}; call(G.cos10_5467, undefined, t267223, uint32_t(1)); })) * num(r_105788)) * l_105797)))})}), c2_105799, Value(w_105798)}; invoke(t267218, NM(183), SITE(176605), t267219, uint32_t(3)); }); });
}
// bunting 169160
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value p_105807 = c[0]; Value x02_105808 = c[1]; Value y02_105809 = c[2]; Value x12_105810 = c[3]; Value y12_105811 = c[4]; Value sag_105812 = c[5]; Value t267247 = c[6]; if (t267247.undef()) t267247 = Value(0.0); Value t_105813 = t267247; 
double n3_105814 = Jround((std::fabs((num(x12_105810) - num(x02_105808))) / 0.34));
(void)({ const Value t267248 = p_105807; ({ const Value t267249[] = {({ const Value t267250 = global(NM(154), SITE(176618)); ({ const Value t267251[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w20258, "", 2, {x02_105808, x12_105810, y02_105809, y12_105811, sag_105812}, 2))}; invoke(t267250, NM(100), SITE(176619), t267251, uint32_t(2)); }); }), TX(17558), Value(0.012)}; invoke(t267248, NM(183), SITE(176620), t267249, uint32_t(3)); }); });
{ double i_105819 = 0.0;
for (; (i_105819 < n3_105814); (i_105819 = (i_105819 + 1.0))) {
{
const Value t267253 = listOf(f20257(((i_105819 + 0.5) / n3_105814), x02_105808, x12_105810, y02_105809, y12_105811, sag_105812)); Value a2_105820 = element(t267253, 0.0); Value b_105821 = element(t267253, 1.0); double w_105822 = (0.03 * num(({ const Value t267254[] = {Value(({ double t267255 = (num(t_105813) * 2.4); (t267255 + i_105819); }))}; call(G.sin11_5466, undefined, t267254, uint32_t(1)); })));
(void)({ const Value t267256 = p_105807; ({ const Value t267257[] = {listed({listed({Value((num(a2_105820) - 0.08)), b_105821}), listed({add(a2_105820, Value(0.08)), b_105821}), listed({add(a2_105820, Value(w_105822)), Value((num(b_105821) - 0.2))})}), ({ Value t267258 = listed({TX(337), TX(17559), TX(17560), TX(17264), TX(1738)}); element(t267258, Jmod(i_105819, 5.0)); }), G.INK21_5463, Value(0.006)}; invoke(t267256, NM(221), SITE(176621), t267257, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 169251
Value w20272(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_105877 = c.fn->held_()[0]; const Value morning_105878 = c.fn->held_()[1];  Value p_105889 = c[0]; Value t_105890 = c[1]; Value q2_105891 = c[2]; 
(void)({ const Value t267418[] = {p_105889, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_105877) ? 3.0 : 9.0)), Value((truthy(stop2_105877) ? 41.0 : 47.0)), made(SHAPE(2765), {TX(17286), (truthy(stop2_105877) ? Value(12.0) : add(Value(8.0), t_105890))})}; call(G.clockface_5482, undefined, t267418, uint32_t(7)); });
if (!truthy(morning_105878)) {
{
(void)({ const Value t267419 = p_105889; ({ const Value t267420[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5565), Value(0.015)}; invoke(t267419, NM(183), SITE(176694), t267420, uint32_t(3)); }); });
(void)({ const Value t267421 = p_105889; ({ const Value t267422[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(16847)}; invoke(t267421, NM(221), SITE(176695), t267422, uint32_t(2)); }); });
}
}
if (truthy(stop2_105877)) {
{
(void)({ const Value t267423 = p_105889; ({ const Value t267424[] = {Value(2.72), Value(0.74), Value(function(w20273, "", 1, {}, 2))}; invoke(t267423, NM(431), SITE(176696), t267424, uint32_t(3)); }); });
(void)({ const Value t267425 = p_105889; ({ const Value t267426[] = {Value(1.4), Value(0.74), Value(function(w20274, "", 1, {}, 2))}; invoke(t267425, NM(431), SITE(176697), t267426, uint32_t(3)); }); });
(void)({ const Value t267427[] = {p_105889, t_105890, Value(1.4), Value(0.86)}; call(G.steam3_5426, undefined, t267427, uint32_t(4)); });
}
}
return undefined;
}
// kiosk 169580
Value w20333(const Call& c) { (void)c;     Value q2_106036 = c[0]; 
return made(SHAPE(2768), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4586), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4396), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4719), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w20334, "back", 3, {}, 2)), Value(function(w20336, "live", 3, {}, 2))});
}
// live 169815
Value w20372(const Call& c) { Globals& G = *now_; (void)c;     Value p_106117 = c[0]; Value t_106118 = c[1]; Value q3_106119 = c[2]; 
(void)({ const Value t268208 = q3_106119; ({ const Value t268209[] = {p_106117, t_106118, TX(2966), Value(1.65), made(SHAPE(551), {TX(60)})}; invoke(t268208, NM(1971), SITE(177061), t268209, uint32_t(5)); }); });
(void)({ const Value t268210 = p_106117; ({ const Value t268211[] = {Value(3.2), Value(0.0), Value(function(w20373, "", 1, {}, 2))}; invoke(t268210, NM(431), SITE(177062), t268211, uint32_t(3)); }); });
(void)({ const Value t268212[] = {p_106117, t_106118, Value(3.22), Value(0.86)}; call(G.steam3_5426, undefined, t268212, uint32_t(4)); });
(void)({ const Value t268213 = q3_106119; ({ const Value t268214[] = {p_106117, t_106118, TX(2769), Value(4.05), made(SHAPE(1284), {Value((-1.0)), TX(60)})}; invoke(t268213, NM(1971), SITE(177063), t268214, uint32_t(5)); }); });
Value a2_106120 = ({ const Value t268215 = q3_106119; ({ const Value t268216[] = {p_106117, t_106118, TX(14604), Value(6.7), made(SHAPE(2791), {Value((-1.0)), TX(17744), TX(17744), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t268215, NM(1971), SITE(177064), t268216, uint32_t(6)); }); });
if (!equal(a2_106120, null)) {
{
(void)({ const Value t268217 = p_106117; ({ const Value t268218[] = {a2_106120, Value(0.0), Value(function(w20375, "", 1, {}, 2))}; invoke(t268217, NM(431), SITE(177065), t268218, uint32_t(3)); }); });
}
}
return undefined;
}
// back 170028
Value w20412(const Call& c) { Globals& G = *now_; (void)c;     Value p_106209 = c[0]; Value w_106210 = c[1]; Value h4_106211 = c[2]; 
(void)({ const Value t268482[] = {p_106209, w_106210, h4_106211, made(SHAPE(2797), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5500, undefined, t268482, uint32_t(4)); });
(void)({ const Value t268483[] = {p_106209, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268483, uint32_t(4)); });
(void)({ const Value t268484[] = {p_106209, Value(7.3), Value(0.1)}; call(G.eye3_5477, undefined, t268484, uint32_t(3)); });
{ double i_106212 = 0.0;
for (; (i_106212 < 15.0); (i_106212 = (i_106212 + 1.0))) {
{
double a2_106213 = (0.3 + (i_106212 * 0.56)); Value k_106214 = ({ Value t268486 = listed({TX(3308), TX(4422), TX(4417), TX(4416), TX(721), TX(4332)}); element(t268486, Jmod((i_106212 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS4_5170, k_106214))) {
(void)({ const Value t268487[] = {p_106209, Value(a2_106213), k_106214, made(SHAPE(2805), {Value(0.0), Value(((a2_106213 < 4.0) ? 1.0 : (-1.0))), ({ Value t268488 = listed({TX(61), TX(941), TX(60)}); element(t268488, Jmod(i_106212, 3.0)); }), Value(i_106212), Value(0.8)}), Value(0.34)}; call(G.man2_5418, undefined, t268487, uint32_t(5)); });
}
}
} }
(void)({ const Value t268489 = p_106209; ({ const Value t268490[] = {Value((-0.1)), Value(0.3), add(w_106210, Value(0.2)), Value(0.08), TX(17789), Value(0.0)}; invoke(t268489, NM(126), SITE(177170), t268490, uint32_t(6)); }); });
return undefined;
}
// live 170169
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value p_106264 = c[0]; Value t_106265 = c[1]; Value q2_106266 = c[2]; 
if (truthy(get(q2_106266, NM(844), SITE(177252)))) {
(void)({ const Value t268667[] = {p_106264, get(q2_106266, NM(844), SITE(177253)), Value(5.3), Value(1.0)}; call(G.auto_5422, undefined, t268667, uint32_t(4)); });
}
(void)({ const Value t268668 = p_106264; ({ const Value t268669[] = {Value(1.5), Value(0.0), Value(function(w20433, "", 1, {}, 2))}; invoke(t268668, NM(431), SITE(177254), t268669, uint32_t(3)); }); });
(void)({ const Value t268670 = q2_106266; ({ const Value t268671[] = {p_106264, t_106265, TX(2453), Value(1.52), made(SHAPE(2818), {Value(1.0), TX(1009), TX(623), Value(1.0)})}; invoke(t268670, NM(1971), SITE(177255), t268671, uint32_t(5)); }); });
return undefined;
}
// function 170506
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106460 = c[0]; 
(void)({ const Value t269107 = p2_106460; ({ const Value t269108[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(17887), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t269107, NM(126), SITE(177463), t269108, uint32_t(8)); }); });
(void)({ const Value t269109 = p2_106460; ({ const Value t269110[] = {TX(17888), Value(0.0), Value(0.092), Value(0.02), TX(3816)}; invoke(t269109, NM(122), SITE(177464), t269110, uint32_t(5)); }); });
(void)({ const Value t269111 = p2_106460; ({ const Value t269112[] = {TX(4147), Value(0.0), Value(0.068), Value(0.014), TX(17167)}; invoke(t269111, NM(122), SITE(177465), t269112, uint32_t(5)); }); });
(void)({ const Value t269113 = p2_106460; ({ const Value t269114[] = {TX(17693), Value(0.0), Value(0.015), Value(0.056), TX(5333)}; invoke(t269113, NM(122), SITE(177466), t269114, uint32_t(5)); }); });
(void)({ const Value t269115 = p2_106460; ({ const Value t269116[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269115, NM(183), SITE(177467), t269116, uint32_t(3)); }); });
(void)({ const Value t269117 = p2_106460; ({ const Value t269118[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269117, NM(183), SITE(177468), t269118, uint32_t(3)); }); });
(void)({ const Value t269119 = p2_106460; ({ const Value t269120[] = {TX(17889), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269119, NM(122), SITE(177469), t269120, uint32_t(7)); }); });
(void)({ const Value t269121 = p2_106460; ({ const Value t269122[] = {TX(17889), Value(0.07), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269121, NM(122), SITE(177470), t269122, uint32_t(7)); }); });
(void)({ const Value t269123[] = {p2_106460, TX(17890), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17629), Value(0.05)}; call(G.hand5_5507, undefined, t269123, uint32_t(7)); });
(void)({ const Value t269124[] = {p2_106460, TX(17648), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17167)}; call(G.hand5_5507, undefined, t269124, uint32_t(6)); });
return undefined;
}
// function 172251
Value w20870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_107404 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_107408 = c[0]; 
return glue({(truthy(({ const bool t272146 = ({ Value t272145 = get(l_107408, NM(8), SITE(180051)); !equal(t272145, y_107404->v); }); !t272146 ? Value(t272146) : (y_107404->v = get(l_107408, NM(8), SITE(180052))); })) ? glue({TX(18337), get(l_107408, NM(8), SITE(180050)), TX(2687)}) : TX(2)), TX(18338), get(l_107408, NM(135), SITE(180053)), TX(18339), get(l_107408, NM(4), SITE(180054)), TX(18340), ({ const Value t272147[] = {get(l_107408, NM(122), SITE(180055))}; call(G.h3_5539, undefined, t272147, uint32_t(1)); }), ({ const Value t272151 = ({ const Value t272149 = ({ const Value t272148[] = {get(get(self, NM(3520), SITE(180056)), NM(1516), SITE(180057)), get(self, NM(77), SITE(180058)), l_107408}; call(G.kept15_5277, undefined, t272148, uint32_t(3)); }); ({ const Value t272150[] = {Value(function(w20871, "", 1, {self}, 2))}; invoke(t272149, NM(16), SITE(180059), t272150, uint32_t(1)); }); }); ({ const Value t272152[] = {TX(2)}; invoke(t272151, NM(17), SITE(180060), t272152, uint32_t(1)); }); }), TX(18224)});
}
// set 172331
Value w20899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107460 = c[0]; 
(void)({ const Value t272404 = get(self, NM(167), SITE(180293)); ({ const Value t272405[] = {o_107460}; invoke(t272404, NM(179), SITE(180294), t272405, uint32_t(1)); }); });
return undefined;
}
// onScreen 174161
Value w21164(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273933[] = {TX(18751), TX(18752), G.MUCH_5752, get(get(G.S36_5579, NM(1032), SITE(181808)), NM(4052), SITE(181809)), ({ Value t273934 = G.MUCHLINE_5799; element(t273934, get(get(G.S36_5579, NM(1032), SITE(181810)), NM(4052), SITE(181811))); })}; call(G.ask_5786, undefined, t273933, uint32_t(5)); }), ({ const Value t273935[] = {TX(18753), TX(18754), G.MUCH_5752, get(get(G.S36_5579, NM(1032), SITE(181812)), NM(4053), SITE(181813)), add(({ Value t273936 = G.MUCHLINE_5799; element(t273936, get(get(G.S36_5579, NM(1032), SITE(181814)), NM(4053), SITE(181815))); }), TX(18755))}; call(G.ask_5786, undefined, t273935, uint32_t(5)); }), TX(18756), (truthy(get(G.pad2_5848, NM(101), SITE(181820))) ? glue({TX(18757), ({ const Value t273941 = ({ const Value t273940 = ({ const Value t273937 = G.pad2_5848; ({ const Value t273938[] = {element(({ const Value t273939[] = {get(get(G.pad2_5848, NM(16), SITE(181816)), NM(218), SITE(181817))}; call(G.codes_4546, undefined, t273939, uint32_t(1)); }), 0.0)}; invoke(t273937, NM(64), SITE(181818), t273938, uint32_t(1)); }); }); invoke(t273940, NM(1974), SITE(181819), nullptr, uint32_t(0)); }); truthy(t273941) ? t273941 : TX(18758); }), TX(2794)}) : TX(2)), TX(18068), ({ const Value t273942[] = {TX(18759), TX(18760), listed({listed({Value(0.0), TX(18761)}), listed({Value(1.0), TX(18762)}), listed({Value(3.0), TX(18763)}), listed({Value(2.0), TX(18764)})}), get(get(G.S36_5579, NM(2357), SITE(181821)), NM(874), SITE(181822)), ({ Value t273943 = listed({TX(2), TX(18765), TX(18766), TX(18767)}); element(t273943, get(get(G.S36_5579, NM(2357), SITE(181823)), NM(874), SITE(181824))); })}; call(G.ask_5786, undefined, t273942, uint32_t(5)); }), ({ const Value t273944[] = {TX(18768), TX(18769), listed({TX(18770), TX(18544), TX(18771)}), get(get(G.S36_5579, NM(2357), SITE(181825)), NM(177), SITE(181826))}; call(G.ask_5786, undefined, t273944, uint32_t(4)); }), ({ const Value t273945[] = {TX(18772), TX(18773), listed({TX(18774), TX(18544), TX(18775)}), get(get(G.S36_5579, NM(2357), SITE(181827)), NM(299), SITE(181828)), TX(18776)}; call(G.ask_5786, undefined, t273945, uint32_t(5)); })});
}
// function 174169
Value w21170(const Call& c) { Globals& G = *now_; (void)c;     const Value t274013 = listOf(c[0]); Value w2_107797 = element(t274013, 0.0); Value x_107798 = element(t274013, 1.0); Value d_107799 = element(t274013, 2.0); 
return listed({w2_107797, element(({ const Value t274014[] = {glue({TX(1433), x_107798, d_107799})}; call(G.doing_5795, undefined, t274014, uint32_t(1)); }), 0.0)});
}
// send 174617
Value w21240(const Call& c) { Globals& G = *now_; (void)c;     Value k_107873 = c[0]; Value v_107874 = c[1]; 
return ({ const Value t274436 = G.host3_5560; ({ const Value t274437[] = {k_107873, v_107874}; invoke(t274436, NM(2313), SITE(182229), t274437, uint32_t(2)); }); });
}
// tour 174711
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5823;
}
// take2 175766
static Sleeper g21380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_107990 = c[0]; 
{ bool t274904 = false; Value t274903; try {
if (truthy(get(q2_107990, NM(458), SITE(182682)))) {
{
(void)(G.m2_5881 = null);
(void)(G.open10_5882 = Value(0.0));
(void)(G.buf_5884 = Value(array()));
(void)(G.move2_5885 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_107990, NM(371), SITE(182683)))) {
{
(void)(G.m2_5881 = null);
(void)(G.open10_5882 = Value(0.0));
(void)(G.buf_5884 = listed({listed({TX(205), get(get(q2_107990, NM(371), SITE(182684)), NM(115), SITE(182685))})}));
(void)(G.move2_5885 = Value(array()));
if (truthy(get(get(q2_107990, NM(371), SITE(182686)), NM(321), SITE(182687)))) {
(void)({ const Value t274905[] = {Value(1000000000.0)}; call(G.from2_3986, undefined, t274905, uint32_t(1)); });
}
{ bool t274908 = false; Value t274907; try {
if (truthy(({ const Value t274909 = get(global(NM(4072), SITE(182688)), NM(4073), SITE(182689)); !truthy(t274909) ? t274909 : get(global(NM(4072), SITE(182690)), NM(3986), SITE(182691)); }))) {
(void)(co_await Wait{({ const Value t274910 = global(NM(2945), SITE(182692)); ({ const Value t274911[] = {({ const Value t274912 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t274913[] = {Value(function(w21381, "", 1, {}, 2))}; invoke(t274912, NM(16), SITE(182693), t274913, uint32_t(1)); }); })}; invoke(t274910, NM(270), SITE(182694), t274911, uint32_t(1)); }); })});
}
}
 catch (Thrown& t274906) { t274908 = true; t274907 = t274906.v; } if (t274908) { 
} }
(void)(G.m2_5881 = ({ const Value t274914[] = {get(q2_107990, NM(371), SITE(182695)), G.say4_5887}; construct(G.Maker_3988, t274914, uint32_t(2)); }));
(void)call(G.send_5888, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t274915 = get(q2_107990, NM(53), SITE(182696)); !truthy(t274915) ? t274915 : G.m2_5881; }))) {
(void)({ const Value t274916 = G.m2_5881; ({ const Value t274917[] = {get(q2_107990, NM(53), SITE(182697))}; invoke(t274916, NM(53), SITE(182698), t274917, uint32_t(1)); }); });
}
if (truthy(({ const Value t274918 = get(q2_107990, NM(928), SITE(182699)); !truthy(t274918) ? t274918 : G.m2_5881; }))) {
(void)({ const Value t274919 = G.m2_5881; ({ const Value t274920[] = {get(q2_107990, NM(928), SITE(182700))}; invoke(t274919, NM(928), SITE(182701), t274920, uint32_t(1)); }); });
}
if (truthy(({ const Value t274921 = get(q2_107990, NM(321), SITE(182702)); !truthy(t274921) ? t274921 : G.m2_5881; }))) {
{
(void)({ const Value t274922 = G.m2_5881; ({ const Value t274923[] = {get(get(q2_107990, NM(321), SITE(182703)), NM(121), SITE(182704))}; invoke(t274922, NM(490), SITE(182705), t274923, uint32_t(1)); }); });
(void)({ const Value t274924 = G.m2_5881; ({ const Value t274925[] = {get(q2_107990, NM(321), SITE(182706))}; invoke(t274924, NM(4074), SITE(182707), t274925, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5890, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t274902) { t274904 = true; t274903 = t274902.v; } if (t274904) { Value e_107993 = t274903;
(void)({ const Value t274926[] = {listed({listed({TX(13377), ({ Value t274930 = add(get(e_107993, NM(2593), SITE(182709)), TX(197)); add(t274930, ({ const Value t274928 = ({ const Value t274927 = get(e_107993, NM(1489), SITE(182710)); truthy(t274927) ? t274927 : TX(2); }); ({ const Value t274929[] = {Value(0.0), Value(500.0)}; invoke(t274928, NM(211), SITE(182711), t274929, uint32_t(2)); }); })); })})})}; call(global(NM(2581), SITE(182708)), undefined, t274926, uint32_t(1)); });
} }
co_return undefined;
}
Value w21380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f7, "draw.js:153 ground"},
{(const void*)w13, "roadshape.js:52 function"},
{(const void*)f14, "roadshape.js:54 h4"},
{(const void*)f15, "roadshape.js:69 surfaces"},
{(const void*)f18, "roadshape.js:73 h4"},
{(const void*)f72, "shadows.js:17 profile"},
{(const void*)w156, "germanykit.js:37 text"},
{(const void*)f368, "road.js:26 journey"},
{(const void*)f410, "road.js:172 end0"},
{(const void*)f420, "road.js:187 of3"}, {(const void*)w420, "road.js:187 of3"},
{(const void*)f456, "roadfine.js:18 wheel"},
{(const void*)f492, "roadcars.js:143 over4"},
{(const void*)w530, "figure.js:156 function"},
{(const void*)f538, "figure.js:159 area5"}, {(const void*)w538, "figure.js:159 area5"},
{(const void*)w598, "figure.js:211 sticks"},
{(const void*)w639, "figure.js:215 harp"},
{(const void*)w687, "fauna.js:216 function"},
{(const void*)w1109, "stationwild.js:17 function"},
{(const void*)w1173, "stationwild.js:45 function"},
{(const void*)g1188, "stationwild.js:54 function"}, {(const void*)w1188, "stationwild.js:54 function"},
{(const void*)g1231, "stationwild.js:64 function"}, {(const void*)w1231, "stationwild.js:64 function"},
{(const void*)g1285, "stationrest.js:60 function"}, {(const void*)w1285, "stationrest.js:60 function"},
{(const void*)w1296, "stationrest.js:63 function"},
{(const void*)g1336, "stationmoonrest.js:27 function"}, {(const void*)w1336, "stationmoonrest.js:27 function"},
{(const void*)w1422, "stationmoon.js:25 function"},
{(const void*)g1455, "stationmoon.js:35 function"}, {(const void*)w1455, "stationmoon.js:35 function"},
{(const void*)w1806, "roadcut.js:30 function"},
{(const void*)w1835, "groundwork.js:26 function"},
{(const void*)f1959, "light.js:176 paintSky"},
{(const void*)w2034, "roadview.js:394 function"},
{(const void*)f2164, "roadview.js:645 on13"},
{(const void*)f2175, "roadview.js:666 slew"},
{(const void*)w2185, "roadview.js:681 tone"},
{(const void*)w2383, "alpsland.js:73 function"},
{(const void*)f2649, "africaview.js:126 part"},
{(const void*)w2739, "asiaview.js:137 function"},
{(const void*)f2765, "asiaview.js:190 stilt"},
{(const void*)f2784, "asiaplaces.js:41 dome3"},
{(const void*)f2936, "floridaview.js:341 conch"}, {(const void*)w2936, "floridaview.js:341 conch"},
{(const void*)f2950, "floridaplaces.js:62 ok2"},
{(const void*)f2985, "floridaplaces.js:140 seacow"},
{(const void*)f3012, "moonlock.js:61 downs"},
{(const void*)w3130, "mooncity.js:128 function"},
{(const void*)f3149, "mooncity.js:146 inside7"},
{(const void*)f3233, "moonsky.js:10 bent"},
{(const void*)f3270, "moonlockview.js:67 G16"},
{(const void*)w3432, "japantokyo.js:58 function"},
{(const void*)f3485, "japantokyo.js:164 villa_"}, {(const void*)w3485, "japantokyo.js:164 villa_"},
{(const void*)f3493, "japantokyo.js:174 hh"},
{(const void*)w3556, "japantowns.js:30 function"},
{(const void*)w3655, "coarse.js:22 function"},
{(const void*)w3708, "gallery.js:21 function"},
{(const void*)f3734, "borewall.js:7 lit6"},
{(const void*)w3753, "borewall.js:39 function"},
{(const void*)f3812, "fans.js:50 x"},
{(const void*)f3850, "sites.js:335 oo"},
{(const void*)w3858, "sites.js:342 function"},
{(const void*)f3910, "stop.js:55 house6"},
{(const void*)w3928, "form3.js:31 function"},
{(const void*)w3968, "form3.js:139 function"},
{(const void*)w4034, "form3.js:166 function"},
{(const void*)f4083, "houses.js:31 street7"},
{(const void*)f4208, "meet.js:98 tone3"}, {(const void*)w4208, "meet.js:98 tone3"},
{(const void*)f4278, "cliffs.js:13 v"},
{(const void*)w4283, "cliffs.js:16 function"},
{(const void*)w4312, "skin.js:10 function"},
{(const void*)f4327, "skin.js:18 px3"},
{(const void*)w4383, "solid.js:22 function"},
{(const void*)f4429, "solid.js:61 slim4"},
{(const void*)f4504, "solid.js:106 U2"},
{(const void*)w4521, "solid.js:130 function"},
{(const void*)w4629, "out.js:81 function"},
{(const void*)w4674, "rear.js:52 function"},
{(const void*)f4835, "builder.js:107 page4"}, {(const void*)w4835, "builder.js:107 page4"},
{(const void*)w4838, "builder.js:111 function"},
{(const void*)w4879, "builder.js:38 rumour"},
{(const void*)w4886, "builder.js:45 begin"},
{(const void*)w4964, "story.js:588 keeps"},
{(const void*)f4984, "career.js:223 pace4"},
{(const void*)f4992, "career.js:283 entrants"},
{(const void*)w5015, "career.js:363 ptip"},
{(const void*)w5086, "career.js:696 function"},
{(const void*)w5207, "career.js:936 function"},
{(const void*)w5469, "shopdrive.js:48 function"},
{(const void*)w5544, "shophome.js:111 function"},
{(const void*)w5617, "shopshed.js:191 view"},
{(const void*)f5623, "shopshed.js:197 stops"}, {(const void*)w5623, "shopshed.js:197 stops"},
{(const void*)w5763, "shopacts.js:23 function"},
{(const void*)w5786, "shopacts.js:48 function"},
{(const void*)f5820, "shopacts.js:94 bottle"},
{(const void*)w5927, "shopbig.js:12 function"},
{(const void*)f5937, "shopbig.js:29 cup2"}, {(const void*)w5937, "shopbig.js:29 cup2"},
{(const void*)f5977, "tin.js:18 planOf"},
{(const void*)f6046, "main.js:211 at14"},
{(const void*)w6120, "units.js:19 of"},
{(const void*)w6155, "draw.js:85 constructor"},
{(const void*)w6194, "draw.js:183 setCar"},
{(const void*)w6324, "dials2.js:182 live"},
{(const void*)w6357, "dials2.js:264 function"},
{(const void*)w6503, "dials.js:124 small"},
{(const void*)w6574, "dials.js:260 live"},
{(const void*)w6626, "dials.js:379 function"},
{(const void*)w6655, "dials.js:410 back"},
{(const void*)w6722, "dials.js:518 draw"},
{(const void*)w6766, "clocks.js:22 v"},
{(const void*)w6772, "clocks.js:33 bar"},
{(const void*)w6777, "clocks.js:40 function"},
{(const void*)w6872, "clocks.js:301 function"},
{(const void*)w6967, "roadshape.js:35 marksOf"},
{(const void*)w7038, "trains.js:6 n"},
{(const void*)w7059, "many.js:4 words"},
{(const void*)w7074, "mould.js:13 still2"},
{(const void*)w7212, "germanchurches.js:29 draw"},
{(const void*)w7254, "germanydom.js:52 people"},
{(const void*)w7293, "alpsview.js:33 function"},
{(const void*)f7304, "alpsview.js:44 q2"},
{(const void*)w7359, "alpsview.js:132 mower"},
{(const void*)w7678, "europe.js:68 species"},
{(const void*)w7739, "roadhorn.js:16 rnd"},
{(const void*)w7787, "roadfast.js:49 function"},
{(const void*)w7913, "roadhand.js:12 lane"},
{(const void*)w7959, "roadround.js:7 constructor"},
{(const void*)w8032, "figure.js:5 mix4"},
{(const void*)w8094, "figure.js:70 laugh"},
{(const void*)w8114, "figure.js:90 rake"},
{(const void*)w8116, "figure.js:92 selfie"},
{(const void*)w8143, "figure.js:119 skate"},
{(const void*)w8197, "wildkin.js:89 at2"},
{(const void*)w8277, "roadyard.js:14 tarmac"},
{(const void*)w8369, "roadstop.js:126 berth"},
{(const void*)g8505, "stationplays.js:87 function"}, {(const void*)w8505, "stationplays.js:87 function"},
{(const void*)w8605, "stationlife.js:72 me"},
{(const void*)w8727, "stationlife.js:218 locked"},
{(const void*)w8779, "stationlife.js:262 box"},
{(const void*)w8940, "carart.js:1164 function"},
{(const void*)w8952, "carart.js:1271 function"},
{(const void*)w9032, "shopthings.js:1 TAU"},
{(const void*)w9089, "roadage.js:42 lost"},
{(const void*)w9201, "cloudpaint.js:27 join"},
{(const void*)w9221, "cloudpaint.js:137 wisp"},
{(const void*)w9244, "cloudpaint.js:175 function"},
{(const void*)w9256, "skylight.js:14 DOM7"},
{(const void*)w9307, "weather.js:88 news"},
{(const void*)f9443, "weatherview.js:83 lay3"},
{(const void*)w9447, "weatherview.js:83 function"},
{(const void*)w9555, "shopthings.js:117 function"},
{(const void*)w9681, "skytable.js:5 un"},
{(const void*)w9695, "light.js:31 function"},
{(const void*)w9732, "stills.js:32 function"},
{(const void*)w9748, "roadview.js:83 between"},
{(const void*)w9784, "roadview.js:126 function"},
{(const void*)w9834, "alpssights.js:57 malga"},
{(const void*)f9904, "alpsvillage.js:67 z"},
{(const void*)w9912, "alpsvillage.js:76 dorfkirche"},
{(const void*)w9933, "alpsland.js:17 function"},
{(const void*)f9952, "alpsland.js:36 high4"},
{(const void*)w9996, "alpsregions.js:44 function"},
{(const void*)w10079, "tow.js:4 P23"},
{(const void*)w10102, "nevadaview.js:24 set3"},
{(const void*)w10116, "nevadaview.js:38 creosote"},
{(const void*)w10138, "nevadaview.js:153 motel"},
{(const void*)w10209, "nevadaview.js:276 function"},
{(const void*)w10232, "nevadaview.js:311 function"},
{(const void*)f10244, "nevadaview.js:343 mat5"},
{(const void*)w10257, "nevadaland.js:16 slickrock"},
{(const void*)w10296, "nevadaland.js:125 function"},
{(const void*)w10322, "nevadaregions.js:6 warm8"},
{(const void*)w10327, "nevadaregions.js:8 only2"},
{(const void*)f10426, "nevadasights.js:62 h0"},
{(const void*)w10446, "nevadasights.js:88 function"},
{(const void*)w10504, "nevadasights.js:155 function"},
{(const void*)w10560, "nevadalittles.js:60 petroglyphs"},
{(const void*)w10611, "nevadalittles.js:123 sheepdrive"},
{(const void*)w10639, "nevadalittles.js:153 petrilogs"},
{(const void*)w10658, "nevadalittles.js:175 horses"},
{(const void*)w10892, "africalittles.js:63 busstop"},
{(const void*)w10903, "africalittles.js:69 hens"},
{(const void*)w11014, "africaview.js:78 shipwreck"},
{(const void*)w11079, "africamarket.js:19 plastic"},
{(const void*)w11194, "asiaview.js:197 washing"},
{(const void*)w11246, "asiaview.js:303 scoot"},
{(const void*)w11252, "asiaview.js:313 petrol"},
{(const void*)w11264, "asiaview.js:332 egrets"},
{(const void*)w11317, "asiaplaces.js:24 coneAt"},
{(const void*)f11344, "asiaplaces.js:172 win3"},
{(const void*)w11436, "africaplaces.js:30 berg"},
{(const void*)w11626, "asiabazaar.js:21 function"},
{(const void*)w11628, "asiabazaar.js:23 function"},
{(const void*)w11788, "floridaview.js:158 function"},
{(const void*)f11915, "floridaview.js:353 mat5"}, {(const void*)w11915, "floridaview.js:353 mat5"},
{(const void*)w11921, "floridaview.js:359 S9"},
{(const void*)w11940, "floridaplaces.js:30 dunes2"},
{(const void*)w11974, "floridaplaces.js:163 cigarworks"},
{(const void*)w11992, "floridaplaces.js:183 brickfort"},
{(const void*)w12052, "floridaplaces.js:238 function"},
{(const void*)f12074, "floridaplaces.js:262 x"},
{(const void*)w12097, "floridaplaces.js:290 function"},
{(const void*)w12173, "florida.js:75 species"},
{(const void*)w12258, "moonstamp.js:29 green"},
{(const void*)w12334, "moontown.js:57 goal"},
{(const void*)w12335, "moontown.js:58 hoop"},
{(const void*)w12339, "moontown.js:61 clock"},
{(const void*)w12342, "moontown.js:64 crates"},
{(const void*)w12378, "moontown.js:109 boatup"},
{(const void*)w12391, "moontown.js:134 function"},
{(const void*)w12404, "mooncity.js:15 function"},
{(const void*)w12443, "mooncity.js:127 ground"},
{(const void*)w12477, "moonlockview.js:10 tone"},
{(const void*)w12690, "japankit.js:16 wood"},
{(const void*)f12863, "japanplaces.js:35 X"},
{(const void*)w12900, "japanplaces.js:71 noticeboard"},
{(const void*)w12905, "japanplaces.js:74 function"},
{(const void*)w12926, "japanplaces.js:99 surf"},
{(const void*)w13043, "japanlittles.js:131 deerpark"},
{(const void*)w13130, "japan.js:83 species"},
{(const void*)w13151, "track.js:37 bow2"},
{(const void*)w13180, "stamps.js:34 again"},
{(const void*)w13398, "sites.js:162 build"},
{(const void*)w13406, "sites.js:184 build"},
{(const void*)w13422, "sites.js:226 function"},
{(const void*)f13538, "moon.js:45 F6"}, {(const void*)w13538, "moon.js:45 F6"},
{(const void*)w13627, "moon.js:127 function"},
{(const void*)f13665, "moon.js:152 at14"}, {(const void*)w13665, "moon.js:152 at14"},
{(const void*)f13760, "moon.js:217 one8"},
{(const void*)f13782, "moon.js:238 here3"},
{(const void*)w13804, "form3.js:73 lean2"},
{(const void*)w13838, "meet.js:1 STRIP"},
{(const void*)w13932, "scene.js:18 stalls2"},
{(const void*)w14052, "scene.js:139 function"},
{(const void*)w14147, "scene.js:237 function"},
{(const void*)w14230, "sky.js:16 one8"},
{(const void*)w14266, "pen.js:26 line"},
{(const void*)w14378, "traffic.js:172 lid"},
{(const void*)w14402, "traffic.js:222 back"},
{(const void*)w14456, "traffic.js:290 function"},
{(const void*)w14554, "traffic.js:470 function"},
{(const void*)w14690, "traffic.js:675 back"},
{(const void*)w14831, "young.js:312 dash"},
{(const void*)f14921, "street.js:277 f3"},
{(const void*)w14965, "icons.js:15 mir"},
{(const void*)w14980, "icons.js:102 bonnet"},
{(const void*)f15052, "cars3.js:70 q2"},
{(const void*)w15112, "cars2.js:170 function"},
{(const void*)w15164, "groupc.js:186 bonnet"},
{(const void*)w15273, "out.js:22 function"},
{(const void*)w15283, "out.js:31 function"},
{(const void*)w15327, "maker.js:25 car3"},
{(const void*)w15358, "mirror.js:29 one"},
{(const void*)w15367, "rules.js:41 stopsFor"},
{(const void*)w15435, "moonview.js:85 white"},
{(const void*)f15566, "view.js:18 P14"},
{(const void*)w15603, "view.js:73 function"},
{(const void*)w15806, "cab.js:28 css"},
{(const void*)w15872, "scene.js:15 ease9"},
{(const void*)w15912, "scene.js:147 clap"},
{(const void*)w15931, "scene.js:201 fy"},
{(const void*)w15952, "scene.js:289 busy"},
{(const void*)w16072, "crash.js:32 start"},
{(const void*)w16088, "crash.js:87 strip5"},
{(const void*)w16117, "ride.js:19 full"},
{(const void*)w16164, "strip.js:33 wear"},
{(const void*)f16171, "strip.js:45 X"}, {(const void*)w16171, "strip.js:45 X"},
{(const void*)w16294, "ground.js:37 at10"},
{(const void*)w16304, "crowd.js:28 expect"},
{(const void*)w16452, "surroundlife.js:49 function"},
{(const void*)w16483, "surroundlife.js:82 function"},
{(const void*)w16644, "surround.js:41 function"},
{(const void*)w16682, "surround.js:80 function"},
{(const void*)w16840, "surround.js:253 own8"},
{(const void*)w17001, "announcer.js:23 recall"},
{(const void*)w17026, "announcer.js:55 on13"},
{(const void*)w17094, "announcer.js:111 duo"},
{(const void*)w17130, "stage.js:60 function"},
{(const void*)w17240, "venue.js:107 function"},
{(const void*)w17266, "venue.js:128 function"},
{(const void*)f17302, "venue.js:174 r"},
{(const void*)w17448, "tour.js:219 function"},
{(const void*)w17491, "pad.js:30 no"},
{(const void*)w17497, "pad.js:38 learn"},
{(const void*)w17523, "rumble.js:16 lasting"},
{(const void*)w17595, "story.js:127 only"},
{(const void*)w17601, "story.js:135 log"},
{(const void*)w17663, "story.js:253 lines"},
{(const void*)w17677, "story.js:275 only"},
{(const void*)w17733, "story.js:366 only"},
{(const void*)w17768, "story.js:426 log"},
{(const void*)w17956, "career.js:320 function"},
{(const void*)w18040, "career.js:495 ok"},
{(const void*)w18060, "career.js:500 title"},
{(const void*)w18091, "career.js:552 hear"},
{(const void*)w18103, "career.js:555 function"},
{(const void*)w18301, "career.js:1000 function"},
{(const void*)w18332, "career.js:1009 function"},
{(const void*)w18384, "career.js:1044 function"},
{(const void*)w18436, "careerrun.js:38 function"},
{(const void*)w18449, "careerrun.js:62 function"},
{(const void*)w18930, "shophome.js:77 function"},
{(const void*)w18989, "shophome.js:132 at"},
{(const void*)w19011, "shophome.js:139 function"},
{(const void*)w19102, "shopshed.js:101 function"},
{(const void*)w19128, "shopshed.js:116 play"},
{(const void*)w19152, "shopshed.js:213 baked"},
{(const void*)w19180, "shopacts.js:169 function"},
{(const void*)w19226, "shoplife.js:25 function"},
{(const void*)w19333, "shopvoice.js:29 tone2"},
{(const void*)w19376, "shopsound.js:31 put6"},
{(const void*)f19497, "shop.js:111 at14"}, {(const void*)w19497, "shop.js:111 at14"},
{(const void*)w19502, "shop.js:113 function"},
{(const void*)w19526, "shopview.js:25 function"},
{(const void*)w19583, "shopdeal.js:54 function"},
{(const void*)w19596, "shopdeal.js:81 leads"},
{(const void*)w19613, "shopbig.js:7 lid5"},
{(const void*)w19638, "shopbig.js:67 title"},
{(const void*)w19676, "firstplaces.js:12 function"},
{(const void*)w19799, "firstevening.js:57 function"},
{(const void*)w19822, "firstevening.js:119 draw"},
{(const void*)w19831, "firstevening.js:143 function"},
{(const void*)w19845, "firstevening.js:163 mug"},
{(const void*)w19906, "tin.js:45 skip"},
{(const void*)w20007, "weekcard.js:31 steam3"},
{(const void*)w20173, "weekcard.js:175 function"},
{(const void*)f20253, "storyart.js:34 hand7"},
{(const void*)w20256, "storyart.js:37 bunting"},
{(const void*)w20272, "storyart.js:57 live"},
{(const void*)w20333, "storyart.js:96 kiosk"},
{(const void*)w20372, "storyart.js:119 live"},
{(const void*)w20412, "storyart.js:134 back"},
{(const void*)w20432, "storyart.js:142 live"},
{(const void*)w20496, "storyart.js:183 function"},
{(const void*)w20870, "careerview.js:251 function"},
{(const void*)w20899, "storyvoice.js:16 set"},
{(const void*)w21164, "main.js:386 onScreen"},
{(const void*)w21170, "main.js:391 function"},
{(const void*)w21240, "main.js:464 send"},
{(const void*)w21258, "main.js:477 tour"},
{(const void*)g21380, "makerwork.js:6 take2"}, {(const void*)w21380, "makerwork.js:6 take2"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
