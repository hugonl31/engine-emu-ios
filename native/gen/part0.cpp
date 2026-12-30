#include "game.hpp"
// function 9337
Value w41(const Call& c) { (void)c;   const Value K_7295 = c.fn->held_()[0]; const Value p_7301 = c.fn->held_()[1]; const Value w_7298 = c.fn->held_()[2]; const Value q2_7300 = c.fn->held_()[3];   
return ({ const Value t400 = K_7295; ({ const Value t401[] = {get(p_7301, NM(83), SITE(305)), get(p_7301, NM(108), SITE(306)), ({ Obj* t402 = object(5); copyInto(t402, ({ Value t404 = get(w_7298, NM(78), SITE(307)); Value t405 = get(p_7301, NM(115), SITE(308)); f47(t404, t405, ({ Obj* t403 = object(2); copyInto(t403, q2_7300); t403->put(NM(103), Value(0.0)); Value{t403}; })); })); t402->put(NM(114), get(p_7301, NM(114), SITE(309))); t402->put(NM(111), get(p_7301, NM(111), SITE(310))); t402->put(NM(113), get(p_7301, NM(113), SITE(311))); t402->put(NM(49), add(Value(600000.0), get(p_7301, NM(110), SITE(312)))); Value{t402}; })}; invoke(t400, NM(125), SITE(313), t401, uint32_t(3)); }); });
}
// function 9344
Value w43(const Call& c) { (void)c;     Value q2_7309 = c[0]; 
return Value((equal(get(q2_7309, NM(56), SITE(329)), TX(40)) || equal(get(q2_7309, NM(56), SITE(330)), TX(41))));
}
// function 10667
Value w158(const Call& c) { (void)c;   const Value Y_8140 = c.fn->held_()[0];  Value d_8160 = c[0]; Value i_8161 = c[1]; 
return add(element(Y_8140, i_8161), d_8160);
}
// function 12665
Value w222(const Call& c) { (void)c;     Value q2_8772 = c[0]; 
return Value(less(element(q2_8772, 1.0), Value(10.0), 0));
}
// function 19296
Value w340(const Call& c) { (void)c;   const Value seen2_9536 = c.fn->held_()[0]; Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__9539 = c.fn->held_()[2];  Value q2_9721 = c[0]; 
return Value((!truthy(({ const Value t4922 = seen2_9536; ({ const Value t4923[] = {element(q2_9721, 0.0)}; invoke(t4922, NM(57), SITE(3073), t4923, uint32_t(1)); }); })) && !truthy(({ Value t4924 = element(q2_9721, 0.0); f337(t4924, x2_9712->v, put__9539); }))));
}
// joint3 19041
Value f389(Value c2_9872, Box* levels_9431, Box* wished_9444, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return ({ Value t5107 = f384(get(c2_9872, NM(356), SITE(3228)), levels_9431, wished_9444, REG_9423, journeys9_9430, JOURNEYS_9424, seed2_9420); element(t5107, get(c2_9872, NM(110), SITE(3229))); });
}
// lanesEach 19617
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_9467 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10041 = c[0]; 
return ({ const Value t5323[] = {f411(s2_10041, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456, land_9422, REG_9423), Value(1.0)}; call(G.lanesOf_239, undefined, t5323, uint32_t(2)); });
}
// manners 21148
Value f497(Value land_10511) { Globals& G = *now_; 
Value T4_10512 = get(land_10511, NM(586), SITE(4319)); Value D9_10513 = ({ const Value t6458 = ({ Value t6457 = G.PLACES2_762; element(t6457, get(T4_10512, NM(587), SITE(4320))); }); truthy(t6458) ? t6458 : get(G.PLACES2_762, NM(536), SITE(4321)); }); Value out10_10514 = ({ Obj* t6459 = object(2); copyInto(t6459, D9_10513); copyInto(t6459, T4_10512); Value{t6459}; });
for (Walk t6460(listed({TX(306), TX(307), TX(308), TX(309), TX(310), TX(311)})); t6460.next();) { Value k_10515 = t6460.now();
if (truthy(({ const Value t6461 = element(D9_10513, k_10515); !truthy(t6461) ? t6461 : Value(!equal(element(T4_10512, k_10515), null)); }))) {
(void)({ const Value t6463 = ({ Obj* t6462 = object(2); copyInto(t6462, element(D9_10513, k_10515)); copyInto(t6462, element(T4_10512, k_10515)); Value{t6462}; }); put(out10_10514, k_10515, t6463); t6463; });
}
}
if (truthy(({ const Value t6464 = get(out10_10514, NM(588), SITE(4322)); !truthy(t6464) ? t6464 : get(out10_10514, NM(589), SITE(4323)); }))) {
{
Value C5_10516 = get(out10_10514, NM(589), SITE(4324)); Value mix40_10517 = Value(object());
for (Keys t6465(get(out10_10514, NM(588), SITE(4325))); t6465.next();) { Value k_10518 = t6465.now();
{
Value l_10519 = ({ const Value t6466 = element(get(out10_10514, NM(588), SITE(4326)), k_10518); ({ const Value t6467[] = {Value(function(w498, "", 1, {}, 2))}; invoke(t6466, NM(52), SITE(4327), t6467, uint32_t(1)); }); }); Value all6_10520 = ({ const Value t6468 = l_10519; ({ const Value t6469[] = {Value(function(w499, "", 2, {}, 2)), Value(0.0)}; invoke(t6468, NM(498), SITE(4328), t6469, uint32_t(2)); }); }); Value q2_10521 = (equal(k_10518, TX(175)) ? get(C5_10516, NM(417), SITE(4329)) : (equal(k_10518, TX(52)) ? Value((num(get(C5_10516, NM(60), SITE(4330))) * 0.5)) : get(C5_10516, NM(60), SITE(4331))));
(void)({ const Value t6472 = ({ Arr* t6470 = array(2); spread(t6470, l_10519); t6470->push(listed({TX(312), Value(({ double t6471 = (num(all6_10520) * num(q2_10521)); (t6471 / (1.0 - num(q2_10521))); })), Value((equal(k_10518, TX(175)) ? 0.82 : 0.93))})); Value{t6470}; }); put(mix40_10517, k_10518, t6472); t6472; });
}
}
(void)({ const Value t6473 = mix40_10517; set(out10_10514, NM(588), t6473, SITE(4332)); t6473; });
}
}
if (!truthy(get(land_10511, NM(470), SITE(4333)))) {
{
(void)({ const Value t6475 = ({ const Value t6474 = get(T4_10512, NM(590), SITE(4334)); truthy(t6474) ? t6474 : null; }); set(out10_10514, NM(590), t6475, SITE(4335)); t6475; });
(void)({ const Value t6476 = null; set(out10_10514, NM(591), t6476, SITE(4336)); t6476; });
}
}
return out10_10514;
}
// inside5 22144
Value f505(Value p_10568, Value q2_10569) { 
double a2_10570 = ({ double t6597 = ({ Value t6595 = get(p_10568, NM(77), SITE(4439)); (num(t6595) - num(get(p_10568, NM(182), SITE(4440)))); }); Jmax(t6597, ({ Value t6596 = get(q2_10569, NM(77), SITE(4441)); (num(t6596) - num(get(q2_10569, NM(182), SITE(4442)))); })); }); double b_10571 = ({ Value t6600 = ({ Value t6598 = get(p_10568, NM(77), SITE(4443)); add(t6598, get(p_10568, NM(182), SITE(4444))); }); Jmin(num(t6600), num(({ Value t6599 = get(q2_10569, NM(77), SITE(4445)); add(t6599, get(q2_10569, NM(182), SITE(4446))); }))); });
if ((b_10571 <= a2_10570)) {
return null;
}
double ya_10573 = f506(a2_10570, q2_10569, p_10568); double yb_10574 = f506(b_10571, q2_10569, p_10568); double side7_10575 = (((ya_10573 + yb_10574) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(82), {Value((num(({ Value t6601 = get(p_10568, NM(4), SITE(4447)); add(t6601, get(q2_10569, NM(4), SITE(4448))); })) - Jmin((ya_10573 * side7_10575), (yb_10574 * side7_10575)))), Value(side7_10575), Value((b_10571 - a2_10570)), Value(({ Value t6602 = get(q2_10569, NM(77), SITE(4449)); less(t6602, get(p_10568, NM(77), SITE(4450)), 1); }))});
}
// straw 25565
Value f558(Value a2_11003, Value b_11004, Value S37_10982, Value tint4_10977, Value c2_10974, Value w_10975, Value line8_10978) { Globals& G = *now_; 
Value p_11005 = listed({add(element(S37_10982, 0.0), Value(0.13)), add(element(S37_10982, 1.0), Value(0.1))}); Value d_11006 = ({ const Value t7738[] = {Value((num(element(p_11005, 0.0)) - num(a2_11003))), Value((num(element(p_11005, 1.0)) - num(b_11004)))}; call(G.hypot2_850, undefined, t7738, uint32_t(2)); });
if (less(d_11006, Value(0.36), 1)) {
{
(void)({ Value t7740 = listed({listed({a2_11003, b_11004}), listed({add(a2_11003, Value(0.02)), add(b_11004, Value(0.1))})}); f556(t7740, 0.014, ({ const Value t7739[] = {TX(339)}; call(tint4_10977, undefined, t7739, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
}
(void)({ const Value t7742 = ({ const Value t7741[] = {TX(339)}; call(tint4_10977, undefined, t7741, uint32_t(1)); }); set(c2_10974, NM(158), t7742, SITE(5291)); t7742; });
(void)({ const Value t7744 = ({ const Value t7743[] = {Value(0.014), Value((0.9 * num(w_10975)))}; call(G.max2_847, undefined, t7743, uint32_t(2)); }); set(c2_10974, NM(162), t7744, SITE(5292)); t7744; });
(void)({ const Value t7745 = c2_10974; invoke(t7745, NM(159), SITE(5293), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_10974; ({ const Value t7747[] = {a2_11003, b_11004}; invoke(t7746, NM(166), SITE(5294), t7747, uint32_t(2)); }); });
(void)({ const Value t7748 = c2_10974; ({ const Value t7749[] = {add(a2_11003, Value(0.01)), add(b_11004, Value(0.09)), element(p_11005, 0.0), element(p_11005, 1.0)}; invoke(t7748, NM(212), SITE(5295), t7749, uint32_t(4)); }); });
(void)({ const Value t7750 = c2_10974; invoke(t7750, NM(163), SITE(5296), nullptr, uint32_t(0)); });
return undefined;
}
// beer 25630
Value w567(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t7811 = (num(x_10985) - 0.035); double t7812 = (num(y_10986) - 0.04); f555(Value(t7811), Value(t7812), 0.08, 0.13, ({ const Value t7810[] = {TX(348)}; call(tint4_10977, undefined, t7810, uint32_t(1)); }), undefined, area5_10980); });
(void)({ double t7814 = (num(x_10985) - 0.035); Value t7815 = add(y_10986, Value(0.09)); f555(Value(t7814), t7815, 0.08, 0.035, ({ const Value t7813[] = {TX(349)}; call(tint4_10977, undefined, t7813, uint32_t(1)); }), Value(false), area5_10980); });
return undefined;
}
// banana 25648
Value w571(const Call& c) { (void)c;   const Value tint4_10977 = c.fn->held_()[0]; const Value c2_10974 = c.fn->held_()[1]; const Value x_10985 = c.fn->held_()[2]; const Value y_10986 = c.fn->held_()[3];   
(void)({ const Value t7835 = ({ const Value t7834[] = {TX(354)}; call(tint4_10977, undefined, t7834, uint32_t(1)); }); set(c2_10974, NM(158), t7835, SITE(5326)); t7835; });
(void)({ const double t7836 = 0.04; set(c2_10974, NM(162), Value(t7836), SITE(5327)); t7836; });
(void)({ const Value t7837 = c2_10974; invoke(t7837, NM(159), SITE(5328), nullptr, uint32_t(0)); });
(void)({ const Value t7838 = c2_10974; ({ const Value t7839[] = {add(x_10985, Value(0.02)), add(y_10986, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7838, NM(175), SITE(5329), t7839, uint32_t(5)); }); });
(void)({ const Value t7840 = c2_10974; invoke(t7840, NM(163), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// rod 25782
Value w608(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7982 = listed({listed({Value((num(x_10985) - 0.3)), Value((num(y_10986) - 0.3))}), listed({add(x_10985, Value(0.5)), add(y_10986, Value(1.2))})}); f556(t7982, 0.018, ({ const Value t7981[] = {TX(392)}; call(tint4_10977, undefined, t7981, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// st5 26377
Value f662(Value l_11229, double w_11230, double w2_11231, bool near13_11082, double m3_11075, Box* c2_11066, bool close3_11083, Value q2_11072, Value rings4_11225) { Globals& G = *now_; if (missing(w2_11231)) w2_11231 = (w_11230 * 0.35); 
double n3_11232 = (near13_11082 ? 7.0 : 4.0); Value pts3_11234 = Value(array()); Value ws_11235 = Value(array());
{ double i_11238 = 0.0;
for (; (i_11238 <= n3_11232); (i_11238 = (i_11238 + 1.0))) {
{
(void)({ const Value t8783 = pts3_11234; ({ const Value t8784[] = {f663((i_11238 / n3_11232), l_11229)}; invoke(t8783, NM(2), SITE(5688), t8784, uint32_t(1)); }); });
(void)({ const Value t8785 = ws_11235; ({ const Value t8786[] = {Value((num(({ const Value t8787[] = {({ const Value t8788[] = {Value(w_11230), Value(w2_11231), Value((i_11238 / n3_11232))}; call(G.mix3_221, undefined, t8788, uint32_t(3)); }), Value((0.9 / m3_11075))}; call(G.max3_869, undefined, t8787, uint32_t(2)); })) / 2.0))}; invoke(t8785, NM(2), SITE(5689), t8786, uint32_t(1)); }); });
}
} }
(void)f652(c2_11066->v, pts3_11234, ws_11235);
if ((((close3_11083 && !truthy(get(q2_11072, NM(758), SITE(5690)))) && !equal(get(q2_11072, NM(787), SITE(5691)), TX(482))) && !equal(get(q2_11072, NM(787), SITE(5692)), TX(451)))) {
{ double i_11239 = 1.0;
for (; (i_11239 < 8.0); (i_11239 = (i_11239 + 1.0))) {
{
double t_11240 = (i_11239 / 9.0); Value p_11241 = f663(t_11240, l_11229); double r_11242 = (num(({ const Value t8790[] = {Value(w_11230), Value(w2_11231), Value(t_11240)}; call(G.mix3_221, undefined, t8790, uint32_t(3)); })) * 0.42);
(void)({ const Value t8791 = rings4_11225; ({ const Value t8792[] = {listed({Value((num(element(p_11241, 0.0)) - r_11242)), Value((num(element(p_11241, 1.0)) - (r_11242 * 0.4))), add(element(p_11241, 0.0), Value(r_11242)), add(element(p_11241, 1.0), Value((r_11242 * 0.4)))})}; invoke(t8791, NM(2), SITE(5693), t8792, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 26567
Value w668(const Call& c) { (void)c;     Value l_11285 = c[0]; 
return Value(!truthy(get(l_11285, NM(337), SITE(5839))));
}
// function 29036
Value w748(const Call& c) { (void)c;     Value q2_12005 = c[0]; 
return (less(lengthOf(q2_12005, SITE(7581)), Value(4.0), 1) ? ({ Arr* t11811 = array(3); spread(t11811, ({ const Value t11812 = q2_12005; ({ const Value t11813[] = {Value(0.0), Value(4.0)}; invoke(t11812, NM(211), SITE(7579), t11813, uint32_t(2)); }); })); t11811->push(f743(element(q2_12005, 4.0), true)); spread(t11811, ({ const Value t11814 = q2_12005; ({ const Value t11815[] = {Value(5.0)}; invoke(t11814, NM(211), SITE(7580), t11815, uint32_t(1)); }); })); Value{t11811}; }) : q2_12005);
}
// function 29870
Value w775(const Call& c) { (void)c;     Value v_12219 = c[0]; 
return Value((num(v_12219) * 0.86));
}
// function 30174
Value w809(const Call& c) { (void)c;   const Value f3_12414 = c.fn->held_()[0]; const Value dz_12415 = c.fn->held_()[1]; const Value PX_12412 = c.fn->held_()[2]; const Value i_12405 = c.fn->held_()[3]; const Value PY_12413 = c.fn->held_()[4]; const Value K_12404 = c.fn->held_()[5]; const Value c2_12408 = c.fn->held_()[6]; const Value css12_12410 = c.fn->held_()[7]; const Value ink_12406 = c.fn->held_()[8]; const Value mixc16_12411 = c.fn->held_()[9]; const Value line8_12416 = c.fn->held_()[10]; const Value level2_12407 = c.fn->held_()[11]; const Value world_12409 = c.fn->held_()[12];  Value z_12419 = c[0]; 
double m3_12420 = (num(f3_12414) / num(add(z_12419, dz_12415)));
return made(SHAPE(97), {Value(m3_12420), z_12419, Value(function(w810, "X", 1, {PX_12412, i_12405, z_12419}, 2)), Value(function(w811, "Y", 1, {PY_12413, i_12405, z_12419, Value(m3_12420), level2_12407, world_12409}, 2)), Value(function(w812, "see", 2, {PX_12412, i_12405, z_12419, K_12404}, 2)), Value(function(w813, "rect", 5, {c2_12408, Value(m3_12420), css12_12410, ink_12406}, 0)), Value(function(w814, "poly", 2, {c2_12408, css12_12410, ink_12406}, 0)), Value(function(w816, "lines", 1, {c2_12408, css12_12410, mixc16_12411, line8_12416}, 0)), Value(function(w818, "disc", 4, {c2_12408, Value(m3_12420), css12_12410}, 0)), Value(function(w819, "text", 5, {K_12404, Value(m3_12420), c2_12408}, 0))});
}
// price 30321
Value f833(Value K_12530, Value i_12531, Value B12_12532, Value T4_12533, Value x_12534) { 
(void)({ const Value t13045 = B12_12532; ({ const Value t13046[] = {Value((num(x_12534) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13047 = T4_12533; ({ const Value t13048[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13047, NM(633), SITE(8366), t13048, uint32_t(1)); }); })}; invoke(t13045, NM(214), SITE(8367), t13046, uint32_t(5)); }); });
(void)({ const Value t13049 = B12_12532; ({ const Value t13050[] = {add(x_12534, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13051 = T4_12533; ({ const Value t13052[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13051, NM(633), SITE(8368), t13052, uint32_t(1)); }); })}; invoke(t13049, NM(214), SITE(8369), t13050, uint32_t(5)); }); });
(void)({ const Value t13053 = B12_12532; ({ const Value t13054[] = {Value((num(x_12534) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t13055 = T4_12533; ({ const Value t13056[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t13055, NM(633), SITE(8370), t13056, uint32_t(1)); }); })}; invoke(t13053, NM(214), SITE(8371), t13054, uint32_t(5)); }); });
(void)({ const Value t13057 = B12_12532; ({ const Value t13058[] = {Value((num(x_12534) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t13059 = K_12530; ({ const Value t13060[] = {({ const Value t13061 = T4_12533; ({ const Value t13062[] = {get(T4_12533, NM(867), SITE(8372))}; invoke(t13061, NM(633), SITE(8373), t13062, uint32_t(1)); }); })}; invoke(t13059, NM(233), SITE(8374), t13060, uint32_t(1)); }); }), Value(false)}; invoke(t13057, NM(214), SITE(8375), t13058, uint32_t(6)); }); });
bool m3_12535 = equal(get(get(K_12530, NM(121), SITE(8376)), NM(865), SITE(8377)), TX(659)); Value l_12536 = listed({get(i_12531, NM(477), SITE(8378)), add(get(i_12531, NM(477), SITE(8379)), Value(0.09)), Value((num(get(i_12531, NM(477), SITE(8380))) - 0.08))});
(void)({ const Value t13063 = l_12536; ({ const Value t13064[] = {Value(function(w834, "", 2, {B12_12532, K_12530, Value(m3_12535), x_12534}, 2))}; invoke(t13063, NM(21), SITE(8381), t13064, uint32_t(1)); }); });
return undefined;
}
Value w833(const Call& c) { (void)c;  return Value(f833(c[0], c[1], c[2], c[3], c[4])); }
// run9 30893
Value f847(Value z_12606, double al_12607, double w_12608, Value c2_12566, double n3_12579, Value XS_12578, Value css12_12568, Value mark_12585, Value PX_12571, Value PY_12572, Value world_12567) { 
(void)({ const Value t13237 = c2_12566; invoke(t13237, NM(159), SITE(8519), nullptr, uint32_t(0)); });
{ double q2_12609 = 0.0;
for (; (q2_12609 <= n3_12579); (q2_12609 = (q2_12609 + 1.0))) {
{
Value X_12610 = element(XS_12578, q2_12609);
(void)({ const Value t13239 = c2_12566; const Value t13240 = element(t13239, (truthy(q2_12609) ? TX(102) : TX(103))); ({ Arr* t13241 = array(1); spread(t13241, f842(X_12610, ({ const Value t13242[] = {X_12610}; call(z_12606, undefined, t13242, uint32_t(1)); }), PX_12571, PY_12572, world_12567)); const Value t13241r = call(t13240, t13239, t13241->a, uint32_t(t13241->n)); keep(t13241); t13241r; }); });
}
} }
(void)({ const Value t13244 = ({ const Value t13243[] = {mark_12585, Value(al_12607)}; call(css12_12568, undefined, t13243, uint32_t(2)); }); set(c2_12566, NM(158), t13244, SITE(8520)); t13244; });
(void)({ const double t13245 = w_12608; set(c2_12566, NM(162), Value(t13245), SITE(8521)); t13245; });
(void)({ const Value t13246 = c2_12566; invoke(t13246, NM(163), SITE(8522), nullptr, uint32_t(0)); });
return undefined;
}
// function 31533
Value w912(const Call& c) { (void)c;     Value a2_12889 = c[0]; 
return ({ const Value t14170 = a2_12889; ({ const Value t14171[] = {Value(1.0), made(SHAPE(181), {Value(1.7)})}; invoke(t14170, NM(924), SITE(8996), t14171, uint32_t(2)); }); });
}
// when 31795
Value w961(const Call& c) { (void)c;     Value N8_12991 = c[0]; 
return Value(less(get(N8_12991, NM(273), SITE(9369)), Value(8.0), 1));
}
// function 31832
Value w974(const Call& c) { (void)c;   const Value S37_13007 = c.fn->held_()[0];  Value b_13013 = c[0]; 
return ({ const Value t14853 = b_13013; ({ const Value t14854[] = {({ const Value t14855 = S37_13007; ({ const Value t14856[] = {TX(791), TX(974), TX(620)}; invoke(t14855, NM(919), SITE(9446), t14856, uint32_t(3)); }); }), Value(7.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14853, NM(922), SITE(9447), t14854, uint32_t(3)); }); });
}
// function 32284
Value w1045(const Call& c) { (void)c;     Value S38_13161 = c[0]; 
return ({ Obj* t15820 = object(4); copyInto(t15820, ({ const Value t15821 = S38_13161; ({ const Value t15822[] = {({ const Value t15823 = S38_13161; ({ const Value t15824[] = {TX(886), TX(672), TX(886)}; invoke(t15823, NM(919), SITE(10138), t15824, uint32_t(3)); }); })}; invoke(t15821, NM(909), SITE(10139), t15822, uint32_t(1)); }); })); t15820->put(NM(130), TX(430)); t15820->put(NM(138), Value(1.0)); t15820->put(NM(131), TX(837)); Value{t15820}; });
}
// function 32446
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12848 = c.fn->held_()[0]; Value S37_13215 = c[0]; 
Value a2_13216 = ({ const Value t16140 = S37_13215; ({ const Value t16141[] = {({ const Value t16142 = S37_13215; ({ const Value t16143[] = {TX(679), ({ Obj* t16144 = object(2); copyInto(t16144, CREW_12848); t16144->put(NM(653), ({ 0.0; undefined; })); Value{t16144}; })}; invoke(t16142, NM(909), SITE(10358), t16143, uint32_t(2)); }); }), TX(12)}; invoke(t16140, NM(920), SITE(10359), t16141, uint32_t(2)); }); }); Value b_13217 = ({ const Value t16145 = S37_13215; ({ const Value t16146[] = {({ const Value t16147 = S37_13215; ({ const Value t16148[] = {TX(679), ({ Obj* t16149 = object(3); copyInto(t16149, CREW_12848); t16149->put(NM(653), ({ 0.0; undefined; })); t16149->put(NM(143), Value(0.0)); Value{t16149}; })}; invoke(t16147, NM(909), SITE(10360), t16148, uint32_t(2)); }); }), TX(12)}; invoke(t16145, NM(920), SITE(10361), t16146, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16150 = S37_13215; ({ const Value t16151[] = {({ const Value t16152 = a2_13216; ({ const Value t16153[] = {add(get(S37_13215, NM(7), SITE(10362)), Value(0.6)), get(S37_13215, NM(108), SITE(10363)), made(SHAPE(191), {Value(true)})}; invoke(t16152, NM(918), SITE(10364), t16153, uint32_t(3)); }); }), ({ const Value t16154 = b_13217; ({ const Value t16155[] = {Value((num(get(S37_13215, NM(7), SITE(10365))) - 0.6)), get(S37_13215, NM(108), SITE(10366)), made(SHAPE(191), {Value(true)})}; invoke(t16154, NM(918), SITE(10367), t16155, uint32_t(3)); }); })}; invoke(t16150, NM(270), SITE(10368), t16151, uint32_t(2)); }); })});
(void)({ const double t16157 = ({ const double t16156 = 1.0; set(b_13217, NM(114), Value(t16156), SITE(10369)); t16156; }); set(a2_13216, NM(114), Value(t16157), SITE(10370)); t16157; });
(void)(co_await Each{({ const Value t16158 = S37_13215; ({ const Value t16159[] = {({ const Value t16160 = a2_13216; ({ const Value t16161[] = {TX(959), Value(3.0)}; invoke(t16160, NM(922), SITE(10371), t16161, uint32_t(2)); }); }), ({ const Value t16162 = b_13217; ({ const Value t16163[] = {TX(908), Value(3.4)}; invoke(t16162, NM(922), SITE(10372), t16163, uint32_t(2)); }); })}; invoke(t16158, NM(270), SITE(10373), t16159, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16164 = S37_13215; ({ const Value t16165[] = {({ const Value t16166 = a2_13216; ({ const Value t16167[] = {TX(908), Value(3.4)}; invoke(t16166, NM(922), SITE(10374), t16167, uint32_t(2)); }); }), ({ const Value t16168 = b_13217; ({ const Value t16169[] = {TX(908), Value(3.4)}; invoke(t16168, NM(922), SITE(10375), t16169, uint32_t(2)); }); })}; invoke(t16164, NM(270), SITE(10376), t16165, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16170 = a2_13216; ({ const Value t16171[] = {TX(60), Value(1.5)}; invoke(t16170, NM(922), SITE(10377), t16171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16172 = S37_13215; ({ const Value t16173[] = {({ const Value t16174 = a2_13216; ({ const Value t16175[] = {TX(687)}; invoke(t16174, NM(924), SITE(10378), t16175, uint32_t(1)); }); }), ({ const Value t16176 = b_13217; ({ const Value t16177[] = {TX(687)}; invoke(t16176, NM(924), SITE(10379), t16177, uint32_t(1)); }); })}; invoke(t16172, NM(270), SITE(10380), t16173, uint32_t(2)); }); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33740
Value w1227(const Call& c) { (void)c;     Value a2_13560 = c[0]; 
return get(a2_13560, NM(928), SITE(12275));
}
// function 33762
static Sleeper g1229(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13562 = c.fn->held_()[0]; const Value S37_13561 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18991 = b_13562; ({ const Value t18992[] = {add(element(get(S37_13561, NM(322), SITE(12308)), 1.0), Value(4.0)), get(S37_13561, NM(108), SITE(12309)), made(SHAPE(181), {Value(1.1)})}; invoke(t18991, NM(918), SITE(12310), t18992, uint32_t(3)); }); })});
(void)({ const bool t18993 = true; set(b_13562, NM(928), Value(t18993), SITE(12311)); t18993; });
co_return undefined;
}
Value w1229(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1229(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34799
Value w1347(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13917 = c[0]; 
return ({ const Value t21132 = a2_13917; ({ const Value t21133[] = {Value((-1.0)), G.slow2_1119}; invoke(t21132, NM(924), SITE(13655), t21133, uint32_t(2)); }); });
}
// function 34882
Value w1359(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13943 = c.fn->held_()[0];  Value q2_13947 = c[0]; Value i_13948 = c[1]; 
return ({ const Value t21390[] = {S37_13943, q2_13947, Value(({ double t21391 = (num(get(q2_13947, NM(7), SITE(13808))) - 0.12); (t21391 - (num(i_13948) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13948) * 0.01)))}; call(G.lob_6064, undefined, t21390, uint32_t(5)); });
}
// function 36353
static Sleeper g1393(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14095 = c[0]; 
const Value t22215 = listOf(({ const Value t22214[] = {S37_14095, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22214, uint32_t(3)); })); Value a2_14096 = element(t22215, 0.0); Value b_14097 = element(t22215, 1.0);
(void)(co_await Each{({ const Value t22216 = S37_14095; ({ const Value t22217[] = {({ const Value t22218 = a2_14096; ({ const Value t22219[] = {add(get(S37_14095, NM(7), SITE(14344)), Value(0.5)), get(S37_14095, NM(108), SITE(14345)), G.slow3_1135}; invoke(t22218, NM(918), SITE(14346), t22219, uint32_t(3)); }); }), ({ const Value t22220 = b_14097; ({ const Value t22221[] = {Value((num(get(S37_14095, NM(7), SITE(14347))) - 0.5)), get(S37_14095, NM(108), SITE(14348)), G.slow3_1135}; invoke(t22220, NM(918), SITE(14349), t22221, uint32_t(3)); }); })}; invoke(t22216, NM(270), SITE(14350), t22217, uint32_t(2)); }); })});
(void)({ const double t22222 = 1.0; set(a2_14096, NM(114), Value(t22222), SITE(14351)); t22222; });
(void)({ const double t22223 = 1.0; set(b_14097, NM(114), Value(t22223), SITE(14352)); t22223; });
(void)(co_await Each{({ const Value t22224 = S37_14095; ({ const Value t22225[] = {({ const Value t22226 = b_14097; ({ const Value t22227[] = {TX(627), ({ const Value t22228 = S37_14095; ({ const Value t22229[] = {Value(6.0), Value(9.0)}; invoke(t22228, NM(115), SITE(14353), t22229, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t22226, NM(922), SITE(14354), t22227, uint32_t(3)); }); }), ({ const Value t22230 = a2_14096; ({ const Value t22231[] = {TX(60), Value(6.0)}; invoke(t22230, NM(922), SITE(14355), t22231, uint32_t(2)); }); })}; invoke(t22224, NM(270), SITE(14356), t22225, uint32_t(2)); }); })});
(void)({ const double t22232 = (-1.0); set(a2_14096, NM(114), Value(t22232), SITE(14357)); t22232; });
(void)({ const double t22233 = (-1.0); set(b_14097, NM(114), Value(t22233), SITE(14358)); t22233; });
(void)(co_await Each{({ const Value t22234 = S37_14095; ({ const Value t22235[] = {({ const Value t22236 = a2_14096; ({ const Value t22237[] = {TX(692), ({ const Value t22238 = S37_14095; ({ const Value t22239[] = {Value(5.0), Value(8.0)}; invoke(t22238, NM(115), SITE(14359), t22239, uint32_t(2)); }); }), made(SHAPE(104), {TX(781)})}; invoke(t22236, NM(922), SITE(14360), t22237, uint32_t(3)); }); }), ({ const Value t22240 = b_14097; ({ const Value t22241[] = {TX(790), Value(5.0)}; invoke(t22240, NM(922), SITE(14361), t22241, uint32_t(2)); }); })}; invoke(t22234, NM(270), SITE(14362), t22235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22242 = S37_14095; ({ const Value t22243[] = {({ const Value t22244 = a2_14096; ({ const Value t22245[] = {TX(816), Value(1.6)}; invoke(t22244, NM(922), SITE(14363), t22245, uint32_t(2)); }); }), ({ const Value t22246 = b_14097; ({ const Value t22247[] = {TX(816), Value(1.6)}; invoke(t22246, NM(922), SITE(14364), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(270), SITE(14365), t22243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22248 = S37_14095; ({ const Value t22249[] = {({ const Value t22250 = a2_14096; ({ const Value t22251[] = {G.slow3_1135}; invoke(t22250, NM(447), SITE(14366), t22251, uint32_t(1)); }); }), ({ const Value t22252 = b_14097; ({ const Value t22253[] = {G.slow3_1135}; invoke(t22252, NM(447), SITE(14367), t22253, uint32_t(1)); }); })}; invoke(t22248, NM(270), SITE(14368), t22249, uint32_t(2)); }); })});
co_return undefined;
}
Value w1393(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1393(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36723
Value w1458(const Call& c) { (void)c;     Value a2_14245 = c[0]; 
return ({ const Value t23157 = a2_14245; ({ const Value t23158[] = {TX(682), Value(4.0)}; invoke(t23157, NM(922), SITE(14973), t23158, uint32_t(2)); }); });
}
// function 36727
Value w1461(const Call& c) { (void)c;     Value a2_14249 = c[0]; 
return ({ const Value t23165 = a2_14249; ({ const Value t23166[] = {Value(0.0)}; invoke(t23165, NM(924), SITE(14977), t23166, uint32_t(1)); }); });
}
// by3 44265
Value f1580(Value q2_15256, Value x_15257) { 
return ({ const Value t25337 = ({ const Value t25336 = q2_15256; !truthy(t25336) ? t25336 : Value(!truthy(get(q2_15256, NM(1025), SITE(16658)))); }); !truthy(t25337) ? t25337 : Value((std::fabs((num(get(q2_15256, NM(7), SITE(16659))) - num(x_15257))) < 5.0)); });
}
// function 53876
Value w1952(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18073 = c.fn->held_()[0];  Value o_18283 = c[0]; 
return ({ const Value t31679[] = {({ const Value t31680 = L3_18073; ({ const Value t31681[] = {o_18283}; invoke(t31680, NM(267), SITE(20366), t31681, uint32_t(1)); }); }), ({ const Value t31682[] = {({ const Value t31683 = L3_18073; ({ const Value t31684[] = {o_18283}; invoke(t31683, NM(204), SITE(20367), t31684, uint32_t(1)); }); }), get(L3_18073, NM(231), SITE(20368)), Value(0.34)}; call(G.mixc2_1626, undefined, t31682, uint32_t(3)); }), Value((0.85 * num(get(L3_18073, NM(1326), SITE(20369)))))}; call(G.mixc2_1626, undefined, t31679, uint32_t(3)); });
}
// drawRoad 54996
Value f1974(Value c2_18567_p, Value box10_18568, Value world_18569, Value st4_18570) { Globals& G = *now_; Box* c2_18567 = box(c2_18567_p); Box* rests_18571 = box();
Box* w_18572 = box();
Box* mo_18574 = box();
Box* own8_18575 = box();
Box* vel_18576 = box();
Box* v_18577 = box();
Box* dz_18580 = box();
Box* RG_18581 = box();
Box* time_18582 = box();
Box* gone__18583 = box();
Box* turn5_18584 = box();
Box* land_18585 = box();
Box* len2_18586 = box();
Box* k_18587 = box();
Box* f3_18588 = box();
Box* s2_18590 = box();
Box* bored_18592 = box();
Box* here3_18595 = box();
Box* eye4_18596 = box();
Box* H0_18597 = box();
Box* carX_18598 = box();
Box* yh_18600 = box();
Box* bot_18601 = box();
Box* right_18602 = box();
Box* PX_18603 = box();
Box* PY_18604 = box();
Box* view10_18605 = box();
Box* sky2_18606 = box();
Box* sunEl_18607 = box();
Box* sunD_18608 = box();
Box* sunX_18609 = box();
Box* facing_18611 = box();
Box* doy_18613 = box();
Box* autumn2_18614 = box();
Box* bare6_18615 = box();
Box* snow2_18616 = box();
Box* white2_18618 = box();
Box* ra_18619 = box();
Box* rb_18620 = box();
Box* rt_18621 = box();
Box* here__18622 = box();
Box* L3_18624 = box();
Box* WX_18625 = box();
Box* SUN2_18626 = box();
Box* SOFT8_18627 = box();
Box* CASTS_18628 = box();
Box* ROW6_18629 = box();
Box* onGround_18630 = box();
Box* bore2_18631 = box();
Box* need3_18632 = box();
Box* lampK_18634 = box();
Box* highK_18635 = box();
Box* stopK_18636 = box();
Box* lamps3_18637 = box();
Box* glare_18641 = box();
Box* hour_18642 = box();
Box* thick_18643 = box();
Box* win3_18646 = box();
Box* now4_18648 = box();
Box* LEAFS2_18651 = box();
Box* GOLDS_18652 = box();
Box* snowy7_18655 = box();
Box* frost_18656 = box();
Box* dry6_18657 = box();
Box* ground5_18659 = box();
Box* rock3_18660 = box();
Box* pale2_18661 = box();
Box* line8_18662 = box();
Box* airy2_18664 = box();
Box* tone3_18666 = box();
Box* smear_18667 = box();
Box* SP_18668 = box();
Box* dew_18669 = box();
Box* big3_18670 = box();
Box* note2_18671 = box();
Box* kit__18673 = box();
Box* keep4_18677 = box();
Box* water5_18682 = box();
Box* inTunnel_18683 = box();
Box* seaNow_18691 = box();
Box* FARS2_18696 = box();
Box* motor_18697 = box();
Box* X02_18701 = box();
Box* X12_18702 = box();
Box* near13_18709 = box();
Box* tunnels_18711 = box();
Box* stations_18712 = box();
Box* stop2_18713 = box();
Box* blocked_18715 = box();
Box* clearOf_18716 = box();
Box* Y_18725 = box();
Box* B12_18726 = box();
Box* hot3_18798 = box();
Box* T4_18808 = box();
Box* out10_18809 = box();
Box* zMe_18810 = box();
Box* me_18811 = box();
Box* carY_18822 = box();
Box* myX_18823 = box();
Box* pitch_18824 = box();
Box* mine5_18827 = box();
Box* across2_18737 = box();
Box* lives_18767 = box();
Box* looks_18770 = box();
Box* folk3_18771 = box();
Box* stroll2_18772 = box();
Box* animal_18773 = box();
Box* herd_18775 = box();
Box* dust2_18776 = box();
Box* blinkOn_18777 = box();
Box* along3_18778 = box();
Box* board9_18802 = box();
Box* ride5_18815 = box();
Box* veh_18817 = box();
Box* headlamp_18819 = box();
across2_18737->v = Value(function(w1994, "across2", 1, {Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 0));
Value forest_18744 = Value(function(w2007, "forest", 6, {world_18569, Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(Y_18725), 0), Value(reinterpret_cast<uint64_t>(B12_18726), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(SP_18668), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 0));
Value fronts14_18754 = Value(function(w2028, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), world_18569, Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
Value trees3_18756 = Value(function(w2033, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), world_18569, Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(blocked_18715), 0), st4_18570, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(GOLDS_18652), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(SUN2_18626), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(CASTS_18628), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18651), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(sunD_18608), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(ROW6_18629), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(tunnels_18711), 0), Value(reinterpret_cast<uint64_t>(stations_18712), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 0));
Value rested_18765 = Value(function(w2081, "rested", 3, {Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0)}, 0));
lives_18767->v = Value(function(w2086, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18651), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), st4_18570, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(gone__18583), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 0));
looks_18770->v = Value(function(w2095, "looks", 1, {world_18569}, 0));
folk3_18771->v = Value(function(w2097, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
stroll2_18772->v = Value(function(w2099, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
animal_18773->v = Value(function(w2100, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
herd_18775->v = Value(function(w2104, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
dust2_18776->v = Value(function(w2106, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570}, 0));
blinkOn_18777->v = Value(function(w2107, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_18582), 0)}, 0));
along3_18778->v = Value(function(w2108, "along3", 3, {}, 0));
Value rail3_18794 = Value(function(w2138, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 0));
Value posts3_18800 = Value(function(w2157, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), world_18569, Value(reinterpret_cast<uint64_t>(blocked_18715), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(stop2_18713), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(hot3_18798), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(tunnels_18711), 0), Value(reinterpret_cast<uint64_t>(stations_18712), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(highK_18635), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
board9_18802->v = Value(function(w2161, "board9", 7, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 0));
Value laneTxt_18803 = Value(function(w2162, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 0));
Value sign4_18804 = Value(function(w2163, "sign4", 2, {world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(board9_18802), 0), st4_18570, Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 0));
ride5_18815->v = Value(function(w2176, "ride5", 2, {world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(bore2_18631), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 0));
veh_18817->v = Value(function(w2178, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), world_18569, Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 0));
headlamp_18819->v = Value(function(w2191, "headlamp", 8, {world_18569, Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 0));
Value self2_18828 = Value(function(w2193, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(highK_18635), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(zMe_18810), 0), world_18569, Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(me_18811), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(myX_18823), 0), Value(reinterpret_cast<uint64_t>(carY_18822), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(stopK_18636), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(bored_18592), 0), st4_18570, Value(reinterpret_cast<uint64_t>(T4_18808), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(pitch_18824), 0), Value(reinterpret_cast<uint64_t>(mine5_18827), 0), Value(reinterpret_cast<uint64_t>(out10_18809), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(bore2_18631), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0)}, 0));
const Value t32083 = box10_18568; needObject(t32083); w_18572->v = get(t32083, NM(4), SITE(20647)); Value h4_18573 = get(t32083, NM(182), SITE(20648)); mo_18574->v = (truthy(({ Value t32085; t32085 = ({ const Value t32086 = get(st4_18570, NM(1339), SITE(20650)); if (t32086.none()) goto L32084; get(t32086, NM(101), SITE(20651)); }); L32084: t32085; })) ? get(st4_18570, NM(1339), SITE(20649)) : null); own8_18575->v = get(st4_18570, NM(77), SITE(20652)); vel_18576->v = ({ const Value t32087 = get(st4_18570, NM(167), SITE(20653)); truthy(t32087) ? t32087 : Value(0.0); }); v_18577->v = Value(std::fabs(num(vel_18576->v))); Value off3_18578 = ({ const Value t32088 = get(st4_18570, NM(854), SITE(20654)); truthy(t32088) ? t32088 : Value(0.0); }); Value nearer_18579 = ({ const Value t32089 = get(st4_18570, NM(197), SITE(20655)); truthy(t32089) ? t32089 : Value(0.0); }); dz_18580->v = Value((num(add(off3_18578, (truthy(mo_18574->v) ? get(mo_18574->v, NM(533), SITE(20656)) : Value(0.0)))) - num(nearer_18579))); RG_18581->v = get(get(world_18569, NM(78), SITE(20657)), NM(392), SITE(20658)); time_18582->v = ({ const Value t32090 = get(st4_18570, NM(123), SITE(20659)); truthy(t32090) ? t32090 : Value(0.0); }); gone__18583->v = ({ const Value t32093 = ({ const Value t32092 = world_18569; Value t32091 = get(t32092, NM(928), SITE(20660)); if (!truthy(t32091)) { t32091 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t32092, NM(928), t32091, SITE(20661)); } t32091; }); ({ const Value t32094[] = {({ const Value t32095 = get(st4_18570, NM(123), SITE(20662)); truthy(t32095) ? t32095 : Value(0.0); })}; invoke(t32093, NM(504), SITE(20663), t32094, uint32_t(1)); }); }); turn5_18584->v = Value(function(w2215, "turn5", 2, {Value(reinterpret_cast<uint64_t>(gone__18583), 0)}, 2)); land_18585->v = ({ const Value t32096 = global(NM(50), SITE(20664)); ({ const Value t32097[] = {({ const Value t32098[] = {world_18569}; call(G.landOf_1735, undefined, t32098, uint32_t(1)); }), made(SHAPE(348), {({ const Value t32099 = get(st4_18570, NM(123), SITE(20665)); truthy(t32099) ? t32099 : Value(0.0); })})}; invoke(t32096, NM(427), SITE(20666), t32097, uint32_t(2)); }); }); len2_18586->v = ({ const Value t32100 = get(st4_18570, NM(58), SITE(20667)); truthy(t32100) ? t32100 : Value(4.5); }); k_18587->v = Value(({ Value t32106 = ({ const Value t32104 = get(st4_18570, NM(155), SITE(20668)); truthy(t32104) ? t32104 : Value(({ Value t32102 = ({ const Value t32101[] = {Value((num(w_18572->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_220, undefined, t32101, uint32_t(3)); }); double t32103 = (num(h4_18573) / 11.5); Jmin(Jmin(num(t32102), t32103), ((num(w_18572->v) * 0.5) / num(len2_18586->v))); })); }); (num(t32106) * num(({ const Value t32105 = get(st4_18570, NM(1340), SITE(20669)); truthy(t32105) ? t32105 : Value(1.0); }))); })); f3_18588->v = Value((num(k_18587->v) * num(G.D4_1692))); double aim2_18589 = (num(({ Value t32107 = G.D4_1692; add(t32107, (truthy(mo_18574->v) ? get(mo_18574->v, NM(533), SITE(20670)) : Value(0.0))); })) - num(nearer_18579)); s2_18590->v = ({ double t32114 = ({ double t32112 = (num(own8_18575->v) - num((truthy(mo_18574->v) ? ({ Value t32110 = ({ const Value t32108 = mo_18574->v; ({ const Value t32109[] = {w_18572->v, Value((num(f3_18588->v) / aim2_18589))}; invoke(t32108, NM(1341), SITE(20671), t32109, uint32_t(2)); }); }); add(t32110, Value((num(get(mo_18574->v, NM(237), SITE(20672))) / num(k_18587->v)))); }) : Value(0.0)))); (t32112 + ((((0.5 - num(({ const Value t32111 = get(st4_18570, NM(53), SITE(20673)); truthy(t32111) ? t32111 : Value(0.34); }))) * num(w_18572->v)) * aim2_18589) / num(f3_18588->v))); }); add(Value(t32114), ({ const Value t32113 = get(st4_18570, NM(91), SITE(20674)); truthy(t32113) ? t32113 : Value(0.0); })); });
Value place9_18591 = ({ const Value t32115 = world_18569; ({ const Value t32116[] = {own8_18575->v, get(st4_18570, NM(122), SITE(20675))}; invoke(t32115, NM(53), SITE(20676), t32116, uint32_t(2)); }); }); bored_18592->v = get(place9_18591, NM(453), SITE(20677)); Value beside5_18593 = ({ const Value t32118 = bored_18592->v; !truthy(t32118) ? t32118 : (({ double t32117 = (num(own8_18575->v) - num(get(bored_18592->v, NM(77), SITE(20680)))); (t32117 < (num(get(bored_18592->v, NM(75), SITE(20681))) - num(own8_18575->v))); }) ? Value((num(get(bored_18592->v, NM(77), SITE(20678))) - 1.0)) : add(get(bored_18592->v, NM(75), SITE(20679)), Value(1.0))); }); Value deep4_18594 = ({ const Value t32122 = ({ const Value t32120 = bored_18592->v; !truthy(t32120) ? t32120 : Value((({ Value t32119 = get(st4_18570, NM(77), SITE(20682)); (num(t32119) - num(get(bored_18592->v, NM(77), SITE(20683)))); }) > 40.0)); }); !truthy(t32122) ? t32122 : Value((({ Value t32121 = get(bored_18592->v, NM(75), SITE(20684)); (num(t32121) - num(get(st4_18570, NM(77), SITE(20685)))); }) > 50.0)); }); here3_18595->v = (truthy(({ const Value t32128 = ({ const Value t32127 = ({ const Value t32126 = bored_18592->v; !truthy(t32126) ? t32126 : Value(!truthy(deep4_18594)); }); !truthy(t32127) ? t32127 : Value(!truthy(get(st4_18570, NM(1342), SITE(20688)))); }); !truthy(t32128) ? t32128 : Value(!truthy(get(bored_18592->v, NM(76), SITE(20689)))); })) ? ({ const Value t32123[] = {place9_18591, ({ const Value t32124 = world_18569; ({ const Value t32125[] = {beside5_18593, get(st4_18570, NM(122), SITE(20686))}; invoke(t32124, NM(53), SITE(20687), t32125, uint32_t(2)); }); })}; call(G.airOf_1756, undefined, t32123, uint32_t(2)); }) : place9_18591); eye4_18596->v = ({ const Value t32132 = ({ Value t32130; t32130 = ({ const Value t32131 = get(get(world_18569, NM(78), SITE(20690)), NM(1343), SITE(20691)); if (t32131.none()) goto L32129; get(t32131, NM(805), SITE(20692)); }); L32129: t32130; }); truthy(t32132) ? t32132 : get(G.CAM_1690, NM(805), SITE(20693)); }); H0_18597->v = ({ Value t32133 = add(get(here3_18595->v, NM(40), SITE(20694)), eye4_18596->v); add(t32133, Value((truthy(mo_18574->v) ? (num(get(mo_18574->v, NM(238), SITE(20695))) / num(k_18587->v)) : 0.0))); }); carX_18598->v = ({ Value t32136 = ({ Value t32134 = get(box10_18568, NM(7), SITE(20696)); add(t32134, Value((num(w_18572->v) / 2.0))); }); add(t32136, ({ const Value t32135 = get(st4_18570, NM(741), SITE(20697)); truthy(t32135) ? t32135 : Value(0.0); })); }); Value roadY_18599 = ({ Value t32142 = get(box10_18568, NM(8), SITE(20698)); add(t32142, Value((num(h4_18573) * num(({ const Value t32141 = ({ const Value t32140 = get(st4_18570, NM(450), SITE(20699)); truthy(t32140) ? t32140 : ({ Value t32138; t32138 = ({ const Value t32139 = get(get(world_18569, NM(78), SITE(20700)), NM(1343), SITE(20701)); if (t32139.none()) goto L32137; get(t32139, NM(450), SITE(20702)); }); L32137: t32138; }); }); truthy(t32141) ? t32141 : Value(0.8); }))))); }); yh_18600->v = Value((num(roadY_18599) - (num(k_18587->v) * num(eye4_18596->v)))); bot_18601->v = add(get(box10_18568, NM(8), SITE(20703)), h4_18573); right_18602->v = add(get(box10_18568, NM(7), SITE(20704)), w_18572->v);
PX_18603->v = Value(function(w2216, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0)}, 2)); PY_18604->v = Value(function(w2217, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0)}, 2)); view10_18605->v = ({ const Value t32145 = get(st4_18570, NM(322), SITE(20705)); !t32145.none() ? t32145 : Value((num(({ const Value t32143 = world_18569; ({ const Value t32144[] = {s2_18590->v}; invoke(t32143, NM(411), SITE(20706), t32144, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_18606->v = ({ const Value t32147 = (({ Value t32146 = get(st4_18570, NM(322), SITE(20707)); equal(t32146, ({ 0.0; undefined; })); }) ? G.swing_1676 : G.real_1677); ({ const Value t32148[] = {({ const Value t32149 = world_18569; ({ const Value t32150[] = {get(st4_18570, NM(122), SITE(20708))}; invoke(t32149, NM(321), SITE(20709), t32150, uint32_t(1)); }); }), view10_18605->v}; call(t32147, undefined, t32148, uint32_t(2)); }); }); sunEl_18607->v = Value(({ Value t32151 = get(get(sky2_18606->v, NM(262), SITE(20710)), NM(324), SITE(20711)); (num(t32151) / G.RAD7_1689); }));
sunD_18608->v = ({ const Value t32152 = Value(function(w2218, "", 1, {}, 2)); ({ const Value t32153[] = {Value((num(get(get(sky2_18606->v, NM(262), SITE(20712)), NM(327), SITE(20713))) - num(view10_18605->v)))}; call(t32152, undefined, t32153, uint32_t(1)); }); }); sunX_18609->v = ({ Value t32156 = ({ Value t32154 = get(box10_18568, NM(7), SITE(20714)); add(t32154, Value((num(w_18572->v) / 2.0))); }); add(t32156, Value((num(f3_18588->v) * num((truthy(get(st4_18570, NM(15), SITE(20715))) ? sunD_18608->v : Value(std::tan(num(({ const Value t32155[] = {sunD_18608->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_220, undefined, t32155, uint32_t(3)); }))))))))); }); facing_18611->v = Value((1.0 - num(({ const Value t32157[] = {Value(std::fabs(num(sunD_18608->v))), Value(0.9), Value(1.35)}; call(G.ease_223, undefined, t32157, uint32_t(3)); }))));
doy_18613->v = Value(Jmod(num(({ Value t32158 = get(world_18569, NM(351), SITE(20716)); add(t32158, Value((num(get(st4_18570, NM(122), SITE(20717))) / 24.0))); })), 365.0)); autumn2_18614->v = Value((truthy(get(get(world_18569, NM(78), SITE(20718)), NM(1344), SITE(20719))) ? 0.0 : ({ Value t32161 = ({ const Value t32159[] = {doy_18613->v, Value(262.0), Value(290.0)}; call(G.ease_223, undefined, t32159, uint32_t(3)); }); (num(t32161) * (1.0 - num(({ const Value t32160[] = {doy_18613->v, Value(318.0), Value(335.0)}; call(G.ease_223, undefined, t32160, uint32_t(3)); })))); }))); bare6_18615->v = Value((truthy(get(get(world_18569, NM(78), SITE(20720)), NM(1344), SITE(20721))) ? 0.0 : ({ Value t32164 = ({ const Value t32162[] = {doy_18613->v, Value(318.0), Value(338.0)}; call(G.ease_223, undefined, t32162, uint32_t(3)); }); Jmax(num(t32164), (1.0 - num(({ const Value t32163[] = {doy_18613->v, Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t32163, uint32_t(3)); })))); })));
snow2_18616->v = ({ const Value t32165[] = {get(world_18569, NM(78), SITE(20722)), doy_18613->v}; call(G.snowAt_669, undefined, t32165, uint32_t(2)); }); double cap4_18617 = Jmin(num(snow2_18616->v), num(({ const Value t32166 = get(get(world_18569, NM(78), SITE(20723)), NM(614), SITE(20724)); truthy(t32166) ? t32166 : Value(9000000000.0); }))); white2_18618->v = Value(({ double t32174 = ({ Value t32169 = ({ const Value t32167[] = {get(here3_18595->v, NM(40), SITE(20725)), Value((num(snow2_18616->v) - 160.0)), add(snow2_18616->v, Value(120.0))}; call(G.ease_223, undefined, t32167, uint32_t(3)); }); (num(t32169) * (1.0 - num(({ const Value t32168[] = {get(here3_18595->v, NM(104), SITE(20726)), Value(6.5), Value(12.0)}; call(G.ease_223, undefined, t32168, uint32_t(3)); })))); }); Jmax(t32174, num(({ const Value t32173 = get(here3_18595->v, NM(847), SITE(20727)); !t32173.none() ? t32173 : Value(({ Value t32172 = ({ const Value t32170[] = {get(here3_18595->v, NM(103), SITE(20728)), Value(0.03), Value(0.4)}; call(G.ease_223, undefined, t32170, uint32_t(3)); }); (num(t32172) * num(({ const Value t32171[] = {Value((1.6 - num(get(here3_18595->v, NM(104), SITE(20729))))), Value(0.0), Value(1.6)}; call(G.ease_223, undefined, t32171, uint32_t(3)); }))); })); }))); }));
const Value t32177 = listOf(({ const Value t32175 = world_18569; ({ const Value t32176[] = {s2_18590->v}; invoke(t32175, NM(400), SITE(20730), t32176, uint32_t(1)); }); })); ra_18619->v = element(t32177, 0.0); rb_18620->v = element(t32177, 1.0); rt_18621->v = element(t32177, 2.0); here__18622->v = (truthy(bored_18592->v) ? ({ const Value t32178 = world_18569; ({ const Value t32179[] = {beside5_18593, get(st4_18570, NM(122), SITE(20731))}; invoke(t32178, NM(53), SITE(20732), t32179, uint32_t(2)); }); }) : here3_18595->v);
L3_18624->v = ({ const Value t32180 = get(land_18585->v, NM(257), SITE(20733)); ({ const Value t32181[] = {made(SHAPE(349), {get(st4_18570, NM(15), SITE(20734)), sunEl_18607->v, ({ const Value t32182 = Value(function(w2222, "", 1, {}, 2)); ({ const Value t32183[] = {Value((num(get(get(sky2_18606->v, NM(262), SITE(20735)), NM(327), SITE(20736))) - num(view10_18605->v)))}; call(t32182, undefined, t32183, uint32_t(1)); }); }), ({ const Value t32184[] = {sky2_18606->v}; call(G.halfOf2_1678, undefined, t32184, uint32_t(1)); }), Value((less(get(get(sky2_18606->v, NM(325), SITE(20741)), NM(324), SITE(20742)), Value(0.0), 1) ? ({ Value t32186 = get(get(sky2_18606->v, NM(325), SITE(20737)), NM(204), SITE(20738)); (num(t32186) * num(({ const Value t32185[] = {get(get(sky2_18606->v, NM(325), SITE(20739)), NM(324), SITE(20740)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t32185, uint32_t(3)); }))); }) : 0.0)), get(st4_18570, NM(122), SITE(20743)), get(world_18569, NM(106), SITE(20744)), Value(({ Value t32192 = get(here__18622->v, NM(186), SITE(20745)); (num(t32192) * (1.0 - (0.5 * num(({ const Value t32187[] = {({ Value t32189; t32189 = ({ const Value t32191 = get(({ const Value t32190[] = {world_18569}; call(G.heavenOf_1438, undefined, t32190, uint32_t(1)); }), NM(90), SITE(20746)); if (t32191.none()) goto L32188; get(t32191, NM(95), SITE(20747)); }); L32188: t32189; })}; call(G.openOf_1409, undefined, t32187, uint32_t(1)); }))))); })), get(here__18622->v, NM(365), SITE(20748)), get(here__18622->v, NM(103), SITE(20749)), get(here__18622->v, NM(189), SITE(20750)), get(here__18622->v, NM(488), SITE(20751)), get(here__18622->v, NM(184), SITE(20752)), get(here__18622->v, NM(185), SITE(20753)), get(here__18622->v, NM(303), SITE(20754)), ({ const Value t32193[] = {here__18622->v}; call(G.heavyOf_1483, undefined, t32193, uint32_t(1)); }), (({ Value t32196 = get(here__18622->v, NM(1255), SITE(20757)); equal(t32196, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t32194[] = {Value(({ double t32195 = (num(get(here__18622->v, NM(1255), SITE(20755))) * 0.8); (t32195 + (num(get(here__18622->v, NM(1345), SITE(20756))) * 0.6)); }))}; call(G.clamp4_220, undefined, t32194, uint32_t(1)); })), get(here__18622->v, NM(889), SITE(20758)), ({ const Value t32197[] = {world_18569, s2_18590->v, get(st4_18570, NM(122), SITE(20759)), Value((num(get(get(sky2_18606->v, NM(262), SITE(20760)), NM(327), SITE(20761))) - num(view10_18605->v))), sunEl_18607->v, here__18622->v}; call(G.spotOf_1733, undefined, t32197, uint32_t(6)); }), white2_18618->v, f2221(TX(52), RG_18581, ra_18619, rt_18621, rb_18620), f2221(TX(1594), RG_18581, ra_18619, rt_18621, rb_18620), Value(((num(w_18572->v) / 2.0) / num(f3_18588->v))), Value(((num(yh_18600->v) - num(get(box10_18568, NM(8), SITE(20762)))) / num(f3_18588->v))), (truthy(get(get(world_18569, NM(78), SITE(20768)), NM(438), SITE(20769))) ? ({ const Value t32198 = get(world_18569, NM(78), SITE(20763)); ({ const Value t32199[] = {ra_18619->v, rb_18620->v, rt_18621->v, s2_18590->v, world_18569, get(st4_18570, NM(122), SITE(20764))}; invoke(t32198, NM(438), SITE(20765), t32199, uint32_t(6)); }); }) : get(get(world_18569, NM(78), SITE(20766)), NM(271), SITE(20767)))})}; invoke(t32180, NM(176), SITE(20770), t32181, uint32_t(1)); }); }); WX_18625->v = f1766(world_18569, here3_18595->v, L3_18624->v, time_18582->v, s2_18590->v);
SUN2_18626->v = ({ Value t32201 = get(L3_18624->v, NM(1035), SITE(20771)); f74(t32201, ({ const Value t32200[] = {Value(4.5), Value(7.5), get(L3_18624->v, NM(1326), SITE(20772))}; call(G.mix3_221, undefined, t32200, uint32_t(3)); })); }); SOFT8_18627->v = f69(here__18622->v, Value((truthy(get(get(world_18569, NM(78), SITE(20773)), NM(848), SITE(20774))) ? 1.0 : 0.0))); CASTS_18628->v = Value(array()); ROW6_18629->v = Value(object()); onGround_18630->v = Value(function(w2223, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land_18585), 0), world_18569}, 2));
bore2_18631->v = ({ const Value t32204 = ({ const Value t32202 = world_18569; ({ const Value t32203[] = {Value((num(own8_18575->v) - 40.0)), add(own8_18575->v, Value(4.0)), TX(47)}; invoke(t32202, NM(74), SITE(20775), t32203, uint32_t(3)); }); }); ({ const Value t32205[] = {Value(function(w2224, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18575), 0)}, 2)), Value(0.0)}; invoke(t32204, NM(498), SITE(20776), t32205, uint32_t(2)); }); }); need3_18632->v = Value(({ Value t32210 = ({ const Value t32206[] = {get(here3_18595->v, NM(103), SITE(20777)), Value(0.2), Value(0.38)}; call(G.ease_223, undefined, t32206, uint32_t(3)); }); Value t32211 = ({ const Value t32207[] = {get(L3_18624->v, NM(1147), SITE(20778)), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t32207, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t32210), num(t32211)), num(({ const Value t32208[] = {({ const Value t32209 = get(here3_18595->v, NM(189), SITE(20779)); truthy(t32209) ? t32209 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_223, undefined, t32208, uint32_t(3)); }))), num(bore2_18631->v)); })); double auto3_18633 = Jmax(num(({ const Value t32212[] = {get(L3_18624->v, NM(352), SITE(20780)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1661, undefined, t32212, uint32_t(5)); })), num(need3_18632->v)); lampK_18634->v = (truthy(({ const Value t32216 = get(st4_18570, NM(258), SITE(20785)); !truthy(t32216) ? t32216 : Value(({ Value t32215 = get(get(st4_18570, NM(258), SITE(20786)), NM(450), SITE(20787)); !equal(t32215, ({ 0.0; undefined; })); })); })) ? ({ const Value t32213[] = {get(get(st4_18570, NM(258), SITE(20781)), NM(450), SITE(20782))}; call(G.clamp4_220, undefined, t32213, uint32_t(1)); }) : Value((({ Value t32214 = get(st4_18570, NM(72), SITE(20784)); equal(t32214, ({ 0.0; undefined; })); }) ? auto3_18633 : num(get(st4_18570, NM(72), SITE(20783)))))); highK_18635->v = ({ const Value t32217[] = {({ const Value t32221 = ({ Value t32219; t32219 = ({ const Value t32220 = get(st4_18570, NM(258), SITE(20788)); if (t32220.none()) goto L32218; get(t32220, NM(428), SITE(20789)); }); L32218: t32219; }); truthy(t32221) ? t32221 : Value(0.0); })}; call(G.clamp4_220, undefined, t32217, uint32_t(1)); }); stopK_18636->v = ({ const Value t32222[] = {({ const Value t32226 = ({ Value t32224; t32224 = ({ const Value t32225 = get(st4_18570, NM(258), SITE(20790)); if (t32225.none()) goto L32223; get(t32225, NM(535), SITE(20791)); }); L32223: t32224; }); truthy(t32226) ? t32226 : Value(0.0); })}; call(G.clamp4_220, undefined, t32222, uint32_t(1)); }); lamps3_18637->v = Value((less(lampK_18634->v, Value(0.02), 1) || less(highK_18635->v, Value(0.02), 1))); Value dim__18638 = ({ const Value t32229 = ({ const Value t32227 = world_18569; ({ const Value t32228[] = {Value((num(own8_18575->v) - 40.0)), add(own8_18575->v, Value(4.0)), TX(47)}; invoke(t32227, NM(74), SITE(20792), t32228, uint32_t(3)); }); }); ({ const Value t32230[] = {Value(function(w2225, "", 2, {Value(reinterpret_cast<uint64_t>(own8_18575), 0)}, 2)), Value(0.0)}; invoke(t32229, NM(498), SITE(20793), t32230, uint32_t(2)); }); }); Value ground__18639 = ({ const Value t32231 = L3_18624->v; ({ const Value t32232[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t32231, NM(267), SITE(20794), t32232, uint32_t(1)); }); }); double beam__18640 = ({ Value t32236 = get(L3_18624->v, NM(247), SITE(20795)); Jmax(num(t32236), (0.72 * (1.0 - num(({ const Value t32233[] = {Value((num(({ Value t32235 = ({ Value t32234 = element(ground__18639, 0.0); add(t32234, element(ground__18639, 1.0)); }); add(t32235, element(ground__18639, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_223, undefined, t32233, uint32_t(3)); }))))); }); glare_18641->v = ({ const Value t32237[] = {Value(beam__18640), Value(Jmax(beam__18640, 0.4)), Value((num(bore2_18631->v) * num(dim__18638)))}; call(G.mix3_221, undefined, t32237, uint32_t(3)); }); hour_18642->v = Value(Jmod((Jmod(num(get(st4_18570, NM(122), SITE(20796))), 24.0) + 24.0), 24.0)); thick_18643->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_18595->v, NM(184), SITE(20797))))) * 55.0)))); win3_18646->v = get(L3_18624->v, NM(269), SITE(20798));
(void)({ const Value t32238 = hour_18642->v; set(L3_18624->v, NM(102), t32238, SITE(20799)); t32238; });
Value rill_18647 = ({ const Value t32243 = ({ Value t32240; t32240 = ({ const Value t32242 = ({ const Value t32241 = get(element(RG_18581->v, ra_18619->v), NM(421), SITE(20800)); truthy(t32241) ? t32241 : get(element(RG_18581->v, rb_18620->v), NM(421), SITE(20801)); }); if (t32242.none()) goto L32239; get(t32242, NM(422), SITE(20802)); }); L32239: t32240; }); truthy(t32243) ? t32243 : Value(0.0); }); now4_18648->v = Value(function(w2228, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_18613), 0)}, 2)); LEAFS2_18651->v = (truthy(get(get(world_18569, NM(78), SITE(20807)), NM(1346), SITE(20808))) ? ({ const Value t32244 = get(world_18569, NM(78), SITE(20803)); ({ const Value t32245[] = {get(land_18585->v, NM(851), SITE(20804)), doy_18613->v}; invoke(t32244, NM(1346), SITE(20805), t32245, uint32_t(2)); }); }) : get(land_18585->v, NM(851), SITE(20806))); GOLDS_18652->v = get(land_18585->v, NM(896), SITE(20809)); Value MATS_18653 = get(land_18585->v, NM(240), SITE(20810)); Value SNOW_18654 = ({ const Value t32246 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t32247[] = {Value(function(w2231, "", 2, {Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2))}; invoke(t32246, NM(16), SITE(20811), t32247, uint32_t(1)); }); }); snowy7_18655->v = (less(white2_18618->v, Value(0.01), 1) ? ({ const Value t32248[] = {({ const Value t32249[] = {get(L3_18624->v, NM(78), SITE(20812)), SNOW_18654, Value(({ double t32250 = (0.22 + (0.16 * num(get(L3_18624->v, NM(325), SITE(20813))))); (t32250 + (0.62 * num(get(L3_18624->v, NM(263), SITE(20814))))); }))}; call(G.mixc2_1626, undefined, t32249, uint32_t(3)); }), ({ const Value t32251[] = {get(L3_18624->v, NM(13), SITE(20815)), get(L3_18624->v, NM(274), SITE(20816)), Value(0.6)}; call(G.mixc2_1626, undefined, t32251, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_18624->v, NM(263), SITE(20817))))))}; call(G.mixc2_1626, undefined, t32248, uint32_t(3)); }) : null); frost_18656->v = Value(function(w2232, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0)}, 2)); dry6_18657->v = Value(function(w2233, "dry6", 1, {world_18569, Value(reinterpret_cast<uint64_t>(bare6_18615), 0)}, 2));
Value hill2_18658 = (truthy(({ const Value t32257 = get(element(RG_18581->v, ra_18619->v), NM(1347), SITE(20823)); truthy(t32257) ? t32257 : get(element(RG_18581->v, rb_18620->v), NM(1347), SITE(20824)); })) ? f2232(({ const Value t32252 = L3_18624->v; ({ const Value t32253[] = {({ const Value t32254[] = {f2228(({ const Value t32255 = get(element(RG_18581->v, ra_18619->v), NM(1347), SITE(20818)); truthy(t32255) ? t32255 : get(element(RG_18581->v, ra_18619->v), NM(364), SITE(20819)); }), doy_18613), f2228(({ const Value t32256 = get(element(RG_18581->v, rb_18620->v), NM(1347), SITE(20820)); truthy(t32256) ? t32256 : get(element(RG_18581->v, rb_18620->v), NM(364), SITE(20821)); }), doy_18613), rt_18621->v}; call(G.mixc2_1626, undefined, t32254, uint32_t(3)); })}; invoke(t32252, NM(267), SITE(20822), t32253, uint32_t(1)); }); }), Value(0.7), snowy7_18655, white2_18618) : null); ground5_18659->v = f2232(({ const Value t32258 = L3_18624->v; ({ const Value t32259[] = {f2233(f2229(TX(629), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613), world_18569, bare6_18615)}; invoke(t32258, NM(267), SITE(20825), t32259, uint32_t(1)); }); }), Value(1.08), snowy7_18655, white2_18618); rock3_18660->v = f2232(({ const Value t32260 = L3_18624->v; ({ const Value t32261[] = {f2229(TX(1761), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613)}; invoke(t32260, NM(267), SITE(20826), t32261, uint32_t(1)); }); }), Value(0.35), snowy7_18655, white2_18618); pale2_18661->v = ({ const Value t32262[] = {get(L3_18624->v, NM(48), SITE(20827)), G.WHITE8_1699, Value((0.12 * num(get(L3_18624->v, NM(263), SITE(20828)))))}; call(G.mixc2_1626, undefined, t32262, uint32_t(3)); }); line8_18662->v = ({ const Value t32263[] = {({ const Value t32264[] = {ground5_18659->v, ({ const Value t32265 = L3_18624->v; ({ const Value t32266[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t32265, NM(267), SITE(20829), t32266, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1626, undefined, t32264, uint32_t(3)); }), G.BLACK7_1702, Value(0.5)}; call(G.mixc2_1626, undefined, t32263, uint32_t(3)); }); Value line__18663 = (truthy(get(get(world_18569, NM(78), SITE(20830)), NM(848), SITE(20831))) ? ({ const Value t32267[] = {line8_18662->v, pale2_18661->v, Value(0.42)}; call(G.mixc2_1626, undefined, t32267, uint32_t(3)); }) : line8_18662->v);
airy2_18664->v = Value(function(w2234, "airy2", 1, {st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); tone3_18666->v = Value(function(w2236, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); smear_18667->v = Value((num(v_18577->v) * 0.03));
SP_18668->v = Value(G.STEP7_1694);
dew_18669->v = Value((truthy(get(here3_18595->v, NM(453), SITE(20833))) ? 0.0 : ({ double t32271 = (1.0 - num(f2221(TX(1762), RG_18581, ra_18619, rt_18621, rb_18620))); (t32271 * num(({ const Value t32268[] = {({ Value t32270 = f1960(made(SHAPE(350), {L3_18624->v, here3_18595->v, world_18569, st4_18570, RG_18581->v})); add(t32270, Value((0.8 * num(({ const Value t32269 = get(here3_18595->v, NM(1180), SITE(20832)); truthy(t32269) ? t32269 : Value(0.0); }))))); })}; call(G.clamp4_220, undefined, t32268, uint32_t(1)); }))); })));
if (!truthy(get(st4_18570, NM(1342), SITE(20834)))) {
(void)({ const Value t32272 = land_18585->v; ({ const Value t32273[] = {f3_18588->v}; invoke(t32272, NM(155), SITE(20835), t32273, uint32_t(1)); }); });
}
(void)({ const Value t32274 = c2_18567->v; invoke(t32274, NM(31), SITE(20836), nullptr, uint32_t(0)); });
(void)({ const Value t32275 = c2_18567->v; invoke(t32275, NM(159), SITE(20837), nullptr, uint32_t(0)); });
(void)({ const Value t32276 = c2_18567->v; ({ const Value t32277[] = {get(box10_18568, NM(7), SITE(20838)), get(box10_18568, NM(8), SITE(20839)), w_18572->v, h4_18573}; invoke(t32276, NM(214), SITE(20840), t32277, uint32_t(4)); }); });
(void)({ const Value t32278 = c2_18567->v; invoke(t32278, NM(290), SITE(20841), nullptr, uint32_t(0)); });
(void)({ const Value t32279 = TX(82); set(c2_18567->v, NM(156), t32279, SITE(20842)); t32279; });
(void)({ const Value t32280 = TX(666); set(c2_18567->v, NM(157), t32280, SITE(20843)); t32280; });
big3_18670->v = Value(function(w2237, "big3", 3, {st4_18570, Value(reinterpret_cast<uint64_t>(f3_18588), 0)}, 2));
note2_18671->v = null; Value CLOD2_18672 = null; kit__18673->v = null;

Value STILL_18675 = (((!truthy(get(st4_18570, NM(1342), SITE(20846))) && (!truthy(get(st4_18570, NM(295), SITE(20847))) || equal(get(st4_18570, NM(295), SITE(20848)), TX(1763)))) && !truthy(get(st4_18570, NM(1273), SITE(20849)))) ? ({ const Value t32282 = land_18585->v; Value t32281 = get(t32282, NM(1348), SITE(20844)); if (!truthy(t32281)) { t32281 = construct(G.Stills_1684, nullptr, uint32_t(0)); set(t32282, NM(1348), t32281, SITE(20845)); } t32281; }) : null);
if (truthy(STILL_18675)) {
{
Value q2_20744 = ({ const Value t32283 = c2_18567->v; invoke(t32283, NM(215), SITE(20850), nullptr, uint32_t(0)); }); Value p_20745 = ({ const Value t32284 = L3_18624->v; ({ const Value t32285[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t32284, NM(267), SITE(20851), t32285, uint32_t(1)); }); });
(void)({ const Value t32286 = STILL_18675; ({ const Value t32287[] = {(less(({ Value t32294; t32294 = ({ const Value t32295 = q2_20744; if (t32295.none()) goto L32293; get(t32295, NM(95), SITE(20855)); }); L32293: t32294; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t32288 = get(global(NM(1111), SITE(20852)), NM(1112), SITE(20853)); truthy(t32288) ? t32288 : Value(1.0); })))) : ({ const Value t32292 = ({ Value t32290; t32290 = ({ const Value t32291 = q2_20744; if (t32291.none()) goto L32289; get(t32291, NM(95), SITE(20854)); }); L32289: t32290; }); truthy(t32292) ? t32292 : Value(1.0); })), ({ Arr* t32296 = array(12); spread(t32296, p_20745); spread(t32296, get(L3_18624->v, NM(78), SITE(20856))); spread(t32296, get(L3_18624->v, NM(274), SITE(20857))); spread(t32296, get(L3_18624->v, NM(337), SITE(20858))); t32296->push(Value((num(get(L3_18624->v, NM(203), SITE(20859))) * 200.0))); t32296->push(Value((num(get(L3_18624->v, NM(1326), SITE(20860))) * 120.0))); t32296->push(Value((num(({ const Value t32297 = get(L3_18624->v, NM(84), SITE(20861)); truthy(t32297) ? t32297 : Value(0.0); })) * 50.0))); t32296->push(Value((num(white2_18618->v) * 200.0))); t32296->push(Value((num(hour_18642->v) * 100.0))); t32296->push(Value((num(get(L3_18624->v, NM(247), SITE(20862))) * 60.0))); t32296->push(Value((num(({ const Value t32298 = get(L3_18624->v, NM(1349), SITE(20863)); truthy(t32298) ? t32298 : Value(0.0); })) * 100.0))); t32296->push(Value((({ double t32299 = (num(sunX_18609->v) - num(carX_18598->v)); (t32299 * num(get(L3_18624->v, NM(1326), SITE(20864)))); }) * 0.1))); Value{t32296}; })}; invoke(t32286, NM(1188), SITE(20865), t32287, uint32_t(2)); }); });
}
}
Value still__18676 = Value(function(w2239, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2));
keep4_18677->v = Value(function(w2249, "keep4", 7, {STILL_18675, Value(reinterpret_cast<uint64_t>(c2_18567), 0), still__18676, box10_18568, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2));
Value seaAt_18679 = Value(function(w2254, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land_18585), 0), world_18569, Value(reinterpret_cast<uint64_t>(RG_18581), 0)}, 2));
Box* coasts_18680 = box(get(land_18585->v, NM(1350), SITE(20866)));
if ((!truthy(coasts_18680->v) || (std::fabs((num(get(coasts_18680->v, NM(77), SITE(20867))) - num(s2_18590->v))) > 6000.0))) {
{
double S03_20792 = (std::floor((num(s2_18590->v) / 150.0)) * 150.0); Value l_20793 = Value(array()); Value gaps_20794 = Value(array()); bool first3_20795 = f2253(Value((S03_20792 - 42000.0)), world_18569, RG_18581);
bool was_20796 = first3_20795;
{ double q2_20797 = (S03_20792 - 41850.0);
for (; (q2_20797 <= (S03_20792 + 42000.0)); (void)(q2_20797 = (q2_20797 + 150.0))) {
{
bool on13_20798 = f2253(Value(q2_20797), world_18569, RG_18581);
if (!(on13_20798 == was_20796)) {
{
double a2_20799 = (q2_20797 - 150.0); double b_20800 = q2_20797;
{ double i_20801 = 0.0;
for (; (i_20801 < 8.0); (i_20801 = (i_20801 + 1.0))) {
{
double m3_20802 = (({ double t32302 = a2_20799; (t32302 + b_20800); }) / 2.0);
if (({ bool t32303 = f2253(Value(m3_20802), world_18569, RG_18581); (t32303 == was_20796); })) { (void)(a2_20799 = m3_20802);
 } else { (void)(b_20800 = m3_20802);
 }
}
} }
if (truthy(({ const Value t32306 = ({ const bool t32304 = on13_20798; !t32304 ? Value(t32304) : lengthOf(l_20793, SITE(20868)); }); !truthy(t32306) ? t32306 : Value((({ double t32305 = b_20800; (t32305 - num(element(l_20793, (num(lengthOf(l_20793, SITE(20869))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t32307 = gaps_20794; ({ const Value t32308[] = {listed({Value((num(({ const Value t32309 = l_20793; invoke(t32309, NM(202), SITE(20870), nullptr, uint32_t(0)); })) - 2.0)), Value((b_20800 + 2.0))})}; invoke(t32307, NM(2), SITE(20871), t32308, uint32_t(1)); }); });
} else {
(void)({ const Value t32310 = l_20793; ({ const Value t32311[] = {Value(b_20800)}; invoke(t32310, NM(2), SITE(20872), t32311, uint32_t(1)); }); });
}
(void)(was_20796 = on13_20798);
}
}
}
} }
(void)(coasts_18680->v = ({ const Value t32312 = made(SHAPE(351), {s2_18590->v, l_20793, gaps_20794}); set(land_18585->v, NM(1350), t32312, SITE(20873)); t32312; }));
}
}

water5_18682->v = Value(false);
inTunnel_18683->v = ({ const bool t32313 = !equal(get(st4_18570, NM(295), SITE(20874)), TX(1268)); !t32313 ? Value(t32313) : deep4_18594; });
bool rowsOnly_18684 = equal(get(st4_18570, NM(295), SITE(20875)), TX(1764));
if (((!truthy(inTunnel_18683->v) && !truthy(get(st4_18570, NM(1342), SITE(20876)))) && !rowsOnly_18684)) {
{
Value g_20806 = undefined;
(void)({ Value t32316 = c2_18567->v; ({ const Value t32315 = ({ const Value t32314[] = {get(L3_18624->v, NM(274), SITE(20877))}; call(G.css2_1625, undefined, t32314, uint32_t(1)); }); set(t32316, NM(25), t32315, SITE(20878)); t32315; }); });
(void)({ const Value t32317 = c2_18567->v; ({ const Value t32318[] = {get(box10_18568, NM(7), SITE(20879)), Value((num(yh_18600->v) - 1.0)), w_18572->v, Value(((num(bot_18601->v) - num(yh_18600->v)) + 1.0))}; invoke(t32317, NM(44), SITE(20880), t32318, uint32_t(4)); }); });
(void)({ Value t32319 = c2_18567->v; Value t32320 = get(box10_18568, NM(7), SITE(20881)); Value t32321 = get(box10_18568, NM(8), SITE(20882)); double t32322 = (num(yh_18600->v) - num(get(box10_18568, NM(8), SITE(20883)))); f1959(t32319, L3_18624->v, t32320, t32321, w_18572->v, t32322, Value(equal(get(st4_18570, NM(295), SITE(20884)), TX(1268)))); });
Value cx_20807 = ({ Value t32323 = get(box10_18568, NM(7), SITE(20885)); add(t32323, Value((num(w_18572->v) * 0.5))); }); Value turn6_20808 = Value(function(w2256, "turn6", 2, {Value(reinterpret_cast<uint64_t>(view10_18605), 0), st4_18570, Value(reinterpret_cast<uint64_t>(w_18572), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), cx_20807, Value(reinterpret_cast<uint64_t>(yh_18600), 0)}, 2));
Value space2_20809 = ({ const Value t32324 = get(L3_18624->v, NM(1349), SITE(20886)); truthy(t32324) ? t32324 : Value(0.0); }); Value faint_20810 = ({ const Value t32325[] = {({ const Value t32326[] = {L3_18624->v}; call(G.limitMag_1668, undefined, t32326, uint32_t(1)); }), Value(7.0), space2_20809}; call(G.mix3_221, undefined, t32325, uint32_t(3)); }); double clear2_20811 = ({ double t32334 = (num(space2_20809) * num(({ const Value t32327[] = {Value(1.5), Value(0.42), get(L3_18624->v, NM(263), SITE(20887))}; call(G.mix3_221, undefined, t32327, uint32_t(3)); }))); Jmax(t32334, ({ double t32333 = ({ double t32331 = ({ double t32330 = ({ Value t32329 = get(L3_18624->v, NM(326), SITE(20888)); (num(t32329) * (1.0 - num(({ const Value t32328[] = {get(here3_18595->v, NM(186), SITE(20889)), Value(0.1), Value(0.95)}; call(G.ease_223, undefined, t32328, uint32_t(3)); })))); }); (t32330 * (1.0 - (0.6 * num(get(here3_18595->v, NM(365), SITE(20890)))))); }); (t32331 * (1.0 - (0.45 * num(get(L3_18624->v, NM(325), SITE(20891)))))); }); (t32333 * (1.0 - num(({ const Value t32332[] = {get(L3_18624->v, NM(1147), SITE(20892)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t32332, uint32_t(3)); })))); })); });
if ((clear2_20811 > 0.01)) {
{
Value q2_20817 = ({ const Value t32336 = G.drawRoad_6183; Value t32335 = get(t32336, NM(321), SITE(20893)); if (!truthy(t32335)) { t32335 = made(SHAPE(352), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t32336, NM(321), t32335, SITE(20894)); } t32335; }); Value at14_20818 = listed({get(sky2_18606->v, NM(514), SITE(20895)), view10_18605->v, w_18572->v, ({ Value t32337 = get(box10_18568, NM(7), SITE(20896)); add(t32337, Value((num(yh_18600->v) * 10000.0))); })});
if (truthy(({ const Value t32338 = at14_20818; ({ const Value t32339[] = {Value(function(w2257, "", 2, {q2_20817}, 2))}; invoke(t32338, NM(55), SITE(20897), t32339, uint32_t(1)); }); }))) {
{
(void)({ const Value t32340 = at14_20818; set(q2_20817, NM(53), t32340, SITE(20898)); t32340; });
(void)({ const double t32341 = 0.0; set(get(q2_20817, NM(183), SITE(20899)), NM(54), Value(t32341), SITE(20900)); t32341; });
for (Walk t32342(G.STARS_1708); t32342.next();) { const Value t32343 = listOf(t32342.now()); Value ra2_20821 = element(t32343, 0.0); Value de_20822 = element(t32343, 1.0); Value mag_20823 = element(t32343, 2.0);
{
Value a2_20824 = ({ const Value t32344[] = {Value(({ Value t32346 = get(sky2_18606->v, NM(514), SITE(20901)); (num(t32346) - ({ double t32345 = (num(ra2_20821) * 15.0); (t32345 * G.RAD7_1689); })); })), Value((num(de_20822) * G.RAD7_1689)), get(world_18569, NM(394), SITE(20902))}; call(G.altaz_670, undefined, t32344, uint32_t(3)); });
if (less(get(a2_20824, NM(324), SITE(20903)), Value(0.02), 0)) {
continue;
}
Value p_20825 = ({ Value t32347 = get(a2_20824, NM(327), SITE(20904)); f2256(t32347, get(a2_20824, NM(324), SITE(20905)), view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600); });
if (truthy(({ const Value t32352 = ({ const Value t32350 = ({ const Value t32349 = p_20825; !truthy(t32349) ? t32349 : Value(({ Value t32348 = element(p_20825, 0.0); less(t32348, get(box10_18568, NM(7), SITE(20906)), 1); })); }); !truthy(t32350) ? t32350 : Value(less(element(p_20825, 0.0), right_18602->v, 0)); }); !truthy(t32352) ? t32352 : Value(({ Value t32351 = element(p_20825, 1.0); less(t32351, get(box10_18568, NM(8), SITE(20907)), 1); })); }))) {
(void)({ const Value t32353 = get(q2_20817, NM(183), SITE(20908)); ({ const Value t32354[] = {listed({element(p_20825, 0.0), element(p_20825, 1.0), Value(({ Value t32357 = ({ const Value t32355[] = {Value((1.06 - (num(mag_20823) * 0.155)))}; call(G.clamp4_220, undefined, t32355, uint32_t(1)); }); (num(t32357) * num(({ const Value t32356[] = {get(a2_20824, NM(324), SITE(20909)), Value(0.01), Value(0.16)}; call(G.ease_223, undefined, t32356, uint32_t(3)); }))); })), Value((less(mag_20823, Value(1.0), 0) ? 1.9 : (less(mag_20823, Value(2.3), 0) ? 1.5 : (less(mag_20823, Value(4.6), 0) ? 1.05 : 0.8)))), mag_20823})}; invoke(t32353, NM(2), SITE(20910), t32354, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t32358 = TX(1765); set(c2_18567->v, NM(25), t32358, SITE(20911)); t32358; });
for (Walk t32359(get(q2_20817, NM(183), SITE(20912))); t32359.next();) { const Value t32360 = listOf(t32359.now()); Value X_20826 = element(t32360, 0.0); Value Y2_20827 = element(t32360, 1.0); Value b_20828 = element(t32360, 2.0); Value r_20829 = element(t32360, 3.0); Value mag_20830 = element(t32360, 4.0);
{
double a2_20831 = ({ double t32362 = (num(b_20828) * clear2_20811); (t32362 * num(({ const Value t32361[] = {Value(((num(faint_20810) - num(mag_20830)) / 1.6))}; call(G.clamp4_220, undefined, t32361, uint32_t(1)); }))); });
if ((a2_20831 < 0.02)) {
continue;
}
(void)({ const double t32363 = a2_20831; set(c2_18567->v, NM(45), Value(t32363), SITE(20913)); t32363; });
Value e_20832 = (truthy(space2_20809) ? Value((num(r_20829) * 1.25)) : r_20829);
(void)({ const Value t32364 = c2_18567->v; ({ const Value t32365[] = {Value((num(X_20826) - (num(e_20832) / 2.0))), Value((num(Y2_20827) - (num(e_20832) / 2.0))), e_20832, e_20832}; invoke(t32364, NM(44), SITE(20914), t32365, uint32_t(4)); }); });
}
}
(void)({ const double t32366 = 1.0; set(c2_18567->v, NM(45), Value(t32366), SITE(20915)); t32366; });
}
}

if (truthy(({ const bool t32367 = !truthy(get(get(world_18569, NM(78), SITE(20916)), NM(848), SITE(20917))); !t32367 ? Value(t32367) : get(sky2_18606->v, NM(513), SITE(20918)); }))) {
for (Walk t32368(get(sky2_18606->v, NM(513), SITE(20919))); t32368.next();) { Value o_20852 = t32368.now();
{
if (less(get(o_20852, NM(324), SITE(20920)), Value(0.015), 0)) {
continue;
}
double a2_20853 = ({ double t32380 = ({ double t32378 = ({ double t32377 = ({ double t32375 = ({ double t32373 = (1.0 - (0.75 * num(({ const Value t32369[] = {sunEl_18607->v, Value((-4.0)), Value(6.0)}; call(G.ease_223, undefined, t32369, uint32_t(3)); })))); (t32373 * num(({ const Value t32370[] = {Value((({ Value t32372 = ({ const Value t32371[] = {L3_18624->v}; call(G.limitMag_1668, undefined, t32371, uint32_t(1)); }); (num(t32372) - num(get(o_20852, NM(516), SITE(20921)))); }) / 2.2))}; call(G.clamp4_220, undefined, t32370, uint32_t(1)); }))); }); (t32375 * (1.0 - num(({ const Value t32374[] = {get(here3_18595->v, NM(186), SITE(20922)), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t32374, uint32_t(3)); })))); }); (t32377 * (1.0 - num(({ const Value t32376[] = {get(L3_18624->v, NM(1147), SITE(20923)), Value(0.0), Value(0.4)}; call(G.ease_223, undefined, t32376, uint32_t(3)); })))); }); (t32378 * (1.0 - (0.5 * num(get(here3_18595->v, NM(365), SITE(20924)))))); }); (t32380 * num(({ const Value t32379[] = {get(o_20852, NM(324), SITE(20925)), Value(0.015), Value(0.09)}; call(G.ease_223, undefined, t32379, uint32_t(3)); }))); });
if ((a2_20853 < 0.03)) {
continue;
}
Value p_20854 = ({ Value t32381 = get(o_20852, NM(327), SITE(20926)); f2256(t32381, get(o_20852, NM(324), SITE(20927)), view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600); });
if ((((!truthy(p_20854) || ({ Value t32382 = element(p_20854, 0.0); less(t32382, get(box10_18568, NM(7), SITE(20928)), 0); })) || less(element(p_20854, 0.0), right_18602->v, 1)) || ({ Value t32383 = element(p_20854, 1.0); less(t32383, get(box10_18568, NM(8), SITE(20929)), 0); }))) {
continue;
}
Value r_20855 = ({ const Value t32384[] = {Value((1.5 - (0.22 * num(get(o_20852, NM(516), SITE(20930)))))), Value(0.9), Value(2.3)}; call(G.clamp4_220, undefined, t32384, uint32_t(3)); });
if (less(get(o_20852, NM(516), SITE(20931)), Value((-1.5)), 0)) {
{
Value g2_20856 = ({ const Value t32385 = c2_18567->v; ({ const Value t32386[] = {element(p_20854, 0.0), element(p_20854, 1.0), Value(0.0), element(p_20854, 0.0), element(p_20854, 1.0), Value((num(r_20855) * 5.0))}; invoke(t32385, NM(42), SITE(20932), t32386, uint32_t(6)); }); });
(void)({ const Value t32387 = g2_20856; ({ const Value t32388[] = {Value(0.0), ({ const Value t32389[] = {get(o_20852, NM(173), SITE(20933)), Value((0.34 * a2_20853))}; call(G.css2_1625, undefined, t32389, uint32_t(2)); })}; invoke(t32387, NM(43), SITE(20934), t32388, uint32_t(2)); }); });
(void)({ const Value t32390 = g2_20856; ({ const Value t32391[] = {Value(0.35), ({ const Value t32392[] = {get(o_20852, NM(173), SITE(20935)), Value((0.08 * a2_20853))}; call(G.css2_1625, undefined, t32392, uint32_t(2)); })}; invoke(t32390, NM(43), SITE(20936), t32391, uint32_t(2)); }); });
(void)({ const Value t32393 = g2_20856; ({ const Value t32394[] = {Value(1.0), ({ const Value t32395[] = {get(o_20852, NM(173), SITE(20937)), Value(0.0)}; call(G.css2_1625, undefined, t32395, uint32_t(2)); })}; invoke(t32393, NM(43), SITE(20938), t32394, uint32_t(2)); }); });
(void)({ const Value t32396 = g2_20856; set(c2_18567->v, NM(25), t32396, SITE(20939)); t32396; });
(void)({ const Value t32397 = c2_18567->v; ({ const Value t32398[] = {Value(({ Value t32399 = element(p_20854, 0.0); (num(t32399) - (num(r_20855) * 5.0)); })), Value(({ Value t32400 = element(p_20854, 1.0); (num(t32400) - (num(r_20855) * 5.0)); })), Value((num(r_20855) * 10.0)), Value((num(r_20855) * 10.0))}; invoke(t32397, NM(44), SITE(20940), t32398, uint32_t(4)); }); });
}
}
(void)({ Value t32403 = c2_18567->v; ({ const Value t32402 = ({ const Value t32401[] = {get(o_20852, NM(173), SITE(20941)), Value(a2_20853)}; call(G.css2_1625, undefined, t32401, uint32_t(2)); }); set(t32403, NM(25), t32402, SITE(20942)); t32402; }); });
(void)({ const Value t32404 = c2_18567->v; invoke(t32404, NM(159), SITE(20943), nullptr, uint32_t(0)); });
(void)({ const Value t32405 = c2_18567->v; ({ const Value t32406[] = {element(p_20854, 0.0), element(p_20854, 1.0), Value((num(r_20855) * 0.62)), Value(0.0), Value(G.TAU33_1688)}; invoke(t32405, NM(175), SITE(20944), t32406, uint32_t(5)); }); });
(void)({ const Value t32407 = c2_18567->v; invoke(t32407, NM(161), SITE(20945), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_18607->v, Value((-3.4)), 1)) {
(void)({ Value t32411 = get(sky2_18606->v, NM(262), SITE(20946)); f2258(t32411, ({ Value t32410 = ({ const Value t32408[] = {Value(5.5), Value(8.5), get(L3_18624->v, NM(619), SITE(20947))}; call(G.mix3_221, undefined, t32408, uint32_t(3)); }); (num(t32410) * num(({ const Value t32409[] = {Value(1.0), Value((num(k_18587->v) / 11.0)), Value(0.6)}; call(G.mix3_221, undefined, t32409, uint32_t(3)); }))); }), undefined, turn6_20808, box10_18568, k_18587, here3_18595, L3_18624, world_18569, sunEl_18607, c2_18567, view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600, RG_18581, ra_18619, rt_18621, rb_18620); });
}
if (!truthy(get(get(world_18569, NM(78), SITE(20948)), NM(848), SITE(20949)))) {
(void)f2258(get(sky2_18606->v, NM(325), SITE(20950)), 5.2, Value(true), turn6_20808, box10_18568, k_18587, here3_18595, L3_18624, world_18569, sunEl_18607, c2_18567, view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600, RG_18581, ra_18619, rt_18621, rb_18620);
}
(void)f1975(world_18569, view10_18605, c2_18567, L3_18624, box10_18568, right_18602, w_18572, yh_18600, f3_18588, dz_18580, s2_18590, st4_18570, time_18582, here__18622, sky2_18606, sunX_18609, sunEl_18607, carX_18598, here3_18595, k_18587, PX_18603, PY_18604, H0_18597);
(void)({ Value t32413 = made(SHAPE(353), {c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, box10_18568, right_18602->v, yh_18600->v, f3_18588->v, here3_18595->v, world_18569, st4_18570, time_18582->v, s2_18590->v, sky2_18606->v, view10_18605->v}); f1717(t32413, ({ const Value t32412[] = {world_18569}; call(G.heavenOf_1438, undefined, t32412, uint32_t(1)); })); });
(void)({ Value t32415; t32415 = ({ const Value t32416 = WX_18625->v; if (t32416.none()) goto L32414; ({ const Value t32417[] = {made(SHAPE(354), {c2_18567->v, box10_18568, right_18602->v, f3_18588->v, s2_18590->v, st4_18570, G.css2_1625, G.mixc2_1626, L3_18624->v, yh_18600->v, here3_18595->v, PX_18603->v, line8_18662->v, G.WHITE8_1699})}; invoke(t32416, NM(321), SITE(20951), t32417, uint32_t(1)); }); }); L32414: t32415; });
(void)f1983(turn6_20808, clear2_20811, time_18582, world_18569, view10_18605, here3_18595, box10_18568, w_18572, f3_18588, st4_18570, yh_18600, L3_18624, c2_18567, h4_18573);
(void)({ Value t32419; t32419 = ({ const Value t32420 = get(world_18569, NM(78), SITE(20952)); const Value t32421 = get(t32420, NM(1351), SITE(20953)); if (t32421.none()) goto L32418; ({ const Value t32422[] = {made(SHAPE(355), {c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, box10_18568, right_18602->v, yh_18600->v, turn6_20808, sky2_18606->v, Value(clear2_20811), time_18582->v, here3_18595->v, world_18569, s2_18590->v, f3_18588->v, PX_18603->v, PY_18604->v, st4_18570})}; call(t32421, t32420, t32422, uint32_t(1)); }); }); L32418: t32419; });
(void)(water5_18682->v = Value(f1987(w_18572, f3_18588, seaAt_18679, s2_18590, world_18569, L3_18624, here3_18595, c2_18567, yh_18600, bot_18601, box10_18568, sunEl_18607, right_18602, k_18587, pale2_18661, view10_18605, st4_18570, sky2_18606, PX_18603, PY_18604, dz_18580, time_18582, WX_18625, H0_18597, carX_18598)));
(void)f1985(turn6_20808, sky2_18606, here3_18595, L3_18624, sunEl_18607, world_18569, s2_18590, st4_18570, f3_18588, c2_18567);
Value bolt2_20813 = f1972(world_18569, land_18585->v, time_18582->v, here3_18595->v);
if (truthy(bolt2_20813)) {
{
double lum2_20857 = ({ Value t32423 = get(bolt2_20813, NM(135), SITE(20954)); (num(t32423) * (1.0 - (num(get(bolt2_20813, NM(1337), SITE(20955))) / 11000.0))); });
(void)({ Value t32426 = c2_18567->v; ({ const Value t32425 = ({ const Value t32424[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_20857))}; call(G.css2_1625, undefined, t32424, uint32_t(2)); }); set(t32426, NM(25), t32425, SITE(20956)); t32425; }); });
(void)({ const Value t32427 = c2_18567->v; ({ const Value t32428[] = {get(box10_18568, NM(7), SITE(20957)), get(box10_18568, NM(8), SITE(20958)), w_18572->v, h4_18573}; invoke(t32427, NM(44), SITE(20959), t32428, uint32_t(4)); }); });
if (less(get(bolt2_20813, NM(1337), SITE(20960)), Value(5200.0), 0)) {
{
Value X_20858 = ({ Value t32429 = get(box10_18568, NM(7), SITE(20961)); add(t32429, Value(((0.08 + (0.84 * num(get(bolt2_20813, NM(53), SITE(20962))))) * num(w_18572->v)))); }); Value Y2_20859 = get(box10_18568, NM(8), SITE(20963));
double foot8_20860 = (num(yh_18600->v) - 3.0);
(void)({ const Value t32430 = c2_18567->v; invoke(t32430, NM(159), SITE(20964), nullptr, uint32_t(0)); });
(void)({ const Value t32431 = c2_18567->v; ({ const Value t32432[] = {X_20858, Y2_20859}; invoke(t32431, NM(166), SITE(20965), t32432, uint32_t(2)); }); });
{ double i_20861 = 1.0;
for (; less(Y2_20859, Value(foot8_20860), 0); (i_20861 = (i_20861 + 1.0))) {
{
(void)(X_20858 = ({ Value t32435 = X_20858; add(t32435, Value(((num(({ const Value t32434[] = {get(world_18569, NM(106), SITE(20966)), Value(1310.0), get(bolt2_20813, NM(115), SITE(20967)), Value(i_20861)}; call(G.hash_224, undefined, t32434, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_20859 = ({ Value t32437 = Y2_20859; add(t32437, Value((5.0 + (7.0 * num(({ const Value t32436[] = {get(world_18569, NM(106), SITE(20968)), Value(1311.0), get(bolt2_20813, NM(115), SITE(20969)), Value(i_20861)}; call(G.hash_224, undefined, t32436, uint32_t(4)); })))))); }));
(void)({ const Value t32438 = c2_18567->v; ({ const Value t32439[] = {X_20858, Value(Jmin(num(Y2_20859), foot8_20860))}; invoke(t32438, NM(165), SITE(20970), t32439, uint32_t(2)); }); });
if (less(({ const Value t32440[] = {get(world_18569, NM(106), SITE(20971)), Value(1312.0), get(bolt2_20813, NM(115), SITE(20972)), Value(i_20861)}; call(G.hash_224, undefined, t32440, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_20862 = (less(({ const Value t32441[] = {get(world_18569, NM(106), SITE(20973)), Value(1313.0), get(bolt2_20813, NM(115), SITE(20974)), Value(i_20861)}; call(G.hash_224, undefined, t32441, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t32442 = c2_18567->v; ({ const Value t32443[] = {add(X_20858, Value((d_20862 * 9.0))), add(Y2_20859, Value(7.0))}; invoke(t32442, NM(165), SITE(20975), t32443, uint32_t(2)); }); });
(void)({ const Value t32444 = c2_18567->v; ({ const Value t32445[] = {add(X_20858, Value((d_20862 * 13.0))), add(Y2_20859, Value(15.0))}; invoke(t32444, NM(165), SITE(20976), t32445, uint32_t(2)); }); });
(void)({ const Value t32446 = c2_18567->v; ({ const Value t32447[] = {X_20858, Y2_20859}; invoke(t32446, NM(166), SITE(20977), t32447, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t32448 = TX(82); set(c2_18567->v, NM(156), t32448, SITE(20978)); t32448; });
(void)({ Value t32451 = c2_18567->v; ({ const Value t32450 = ({ const Value t32449[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_20813, NM(135), SITE(20979)))))}; call(G.css2_1625, undefined, t32449, uint32_t(2)); }); set(t32451, NM(158), t32450, SITE(20980)); t32450; }); });
(void)({ const double t32452 = 4.0; set(c2_18567->v, NM(162), Value(t32452), SITE(20981)); t32452; });
(void)({ const Value t32453 = c2_18567->v; invoke(t32453, NM(163), SITE(20982), nullptr, uint32_t(0)); });
(void)({ Value t32456 = c2_18567->v; ({ const Value t32455 = ({ const Value t32454[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_20813, NM(135), SITE(20983)))))}; call(G.css2_1625, undefined, t32454, uint32_t(2)); }); set(t32456, NM(158), t32455, SITE(20984)); t32455; }); });
(void)({ const double t32457 = 1.2; set(c2_18567->v, NM(162), Value(t32457), SITE(20985)); t32457; });
(void)({ const Value t32458 = c2_18567->v; invoke(t32458, NM(163), SITE(20986), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_18570, NM(1342), SITE(20987))) && !rowsOnly_18684)) {
{
(void)({ Value t32461 = c2_18567->v; ({ const Value t32460 = ({ const Value t32459[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1625, undefined, t32459, uint32_t(1)); }); set(t32461, NM(25), t32460, SITE(20988)); t32460; }); });
(void)({ const Value t32462 = c2_18567->v; ({ const Value t32463[] = {get(box10_18568, NM(7), SITE(20989)), get(box10_18568, NM(8), SITE(20990)), w_18572->v, h4_18573}; invoke(t32462, NM(44), SITE(20991), t32463, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_18570, NM(295), SITE(20992)), TX(1268))) {
{
(void)({ const Value t32464 = c2_18567->v; invoke(t32464, NM(38), SITE(20993), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18624->v, here3_18595->v, view10_18605->v, f3_18588->v, yh_18600->v});
}
}
seaNow_18691->v = Value((f2230(ra_18619->v, RG_18581) || (f2230(rb_18620->v, RG_18581) && less(rt_18621->v, Value(0.0), 1)))); Value lane3_18692 = ({ const Value t32465 = world_18569; ({ const Value t32466[] = {s2_18590->v}; invoke(t32465, NM(401), SITE(20994), t32466, uint32_t(1)); }); }); FARS2_18696->v = f2259(s2_18590->v, world_18569); motor_18697->v = Value(less(FARS2_18696->v, Value(41.0), 1));
Value DIRTY_18698 = ({ const Value t32468 = G.drawRoad_6183; Value t32467 = get(t32468, NM(1352), SITE(20995)); if (!truthy(t32467)) { t32467 = ({ const Value t32469[] = {Value(400.0)}; construct(global(NM(1137), SITE(20997)), t32469, uint32_t(1)); }); set(t32468, NM(1352), t32467, SITE(20996)); } t32467; }); Value BLIND_18699 = ({ const Value t32471 = G.drawRoad_6183; Value t32470 = get(t32471, NM(1353), SITE(20998)); if (!truthy(t32470)) { t32470 = ({ const Value t32472[] = {Value(400.0)}; construct(global(NM(1137), SITE(21000)), t32472, uint32_t(1)); }); set(t32471, NM(1353), t32470, SITE(20999)); } t32470; }); double dX_18700 = 1.6; X02_18701->v = Value((std::floor(((num(s2_18590->v) - (({ double t32473 = ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21001)))) + 6.0); (t32473 * num(add(Value(G.MOST9_1697), dz_18580->v))); }) / num(f3_18588->v))) / dX_18700)) * dX_18700)); X12_18702->v = add(s2_18590->v, Value((({ double t32474 = ((num(right_18602->v) - num(carX_18598->v)) + 6.0); (t32474 * num(add(Value(G.MOST9_1697), dz_18580->v))); }) / num(f3_18588->v)))); double M7_18703 = Jmin(398.0, std::ceil(((num(X12_18702->v) - num(X02_18701->v)) / dX_18700))); Value P14_18704 = ({ const Value t32476 = G.drawRoad_6183; Value t32475 = get(t32476, NM(221), SITE(21002)); if (!truthy(t32475)) { t32475 = ({ const Value t32477[] = {Value(400.0)}; construct(global(NM(510), SITE(21004)), t32477, uint32_t(1)); }); set(t32476, NM(221), t32475, SITE(21003)); } t32475; }); Value V3_18705 = ({ const Value t32479 = G.drawRoad_6183; Value t32478 = get(t32479, NM(167), SITE(21005)); if (!truthy(t32478)) { t32478 = ({ const Value t32480[] = {Value(400.0)}; construct(global(NM(510), SITE(21007)), t32480, uint32_t(1)); }); set(t32479, NM(167), t32478, SITE(21006)); } t32478; }); Value A3_18706 = ({ const Value t32482 = G.drawRoad_6183; Value t32481 = get(t32482, NM(1294), SITE(21008)); if (!truthy(t32481)) { t32481 = ({ const Value t32483[] = {Value(400.0)}; construct(global(NM(510), SITE(21010)), t32483, uint32_t(1)); }); set(t32482, NM(1294), t32481, SITE(21009)); } t32481; }); Value N__18707 = ({ const Value t32485 = G.drawRoad_6183; Value t32484 = get(t32485, NM(1354), SITE(21011)); if (!truthy(t32484)) { t32484 = ({ const Value t32486[] = {Value(400.0)}; construct(global(NM(510), SITE(21013)), t32486, uint32_t(1)); }); set(t32485, NM(1354), t32484, SITE(21012)); } t32484; });
Value Q__18708 = ({ const Value t32488 = G.drawRoad_6183; Value t32487 = get(t32488, NM(1355), SITE(21014)); if (!truthy(t32487)) { t32487 = Value(array()); set(t32488, NM(1355), t32487, SITE(21015)); } t32487; });
{ double i_20867 = 0.0;
for (; (i_20867 <= M7_18703); (i_20867 = (i_20867 + 1.0))) {
{
double X_20868 = num(add(X02_18701->v, Value((i_20867 * dX_18700)))); Value q2_20869 = ({ double t32493 = i_20867; ({ const Value t32492 = ({ const Value t32490 = world_18569; ({ const Value t32491[] = {Value(X_20868)}; invoke(t32490, NM(116), SITE(21016), t32491, uint32_t(1)); }); }); put(Q__18708, Value(t32493), t32492); t32492; }); });
(void)({ double t32497 = i_20867; ({ const Value t32496 = ({ const Value t32494 = world_18569; ({ const Value t32495[] = {Value(X_20868)}; invoke(t32494, NM(40), SITE(21017), t32495, uint32_t(1)); }); }); put(P14_18704, Value(t32497), t32496); t32496; }); });
(void)({ double t32501 = i_20867; ({ const Value t32500 = ({ const Value t32498 = land_18585->v; ({ const Value t32499[] = {Value(X_20868), Value(30.0)}; invoke(t32498, NM(306), SITE(21018), t32499, uint32_t(2)); }); }); put(V3_18705, Value(t32501), t32500); t32500; }); });
(void)({ double t32504 = i_20867; ({ const Value t32503 = ({ const Value t32502[] = {q2_20869}; call(G.farOf_238, undefined, t32502, uint32_t(1)); }); put(A3_18706, Value(t32504), t32503); t32503; }); });
(void)({ double t32507 = i_20867; ({ const Value t32506 = ({ const Value t32505[] = {q2_20869}; call(G.nearOf_237, undefined, t32505, uint32_t(1)); }); put(N__18707, Value(t32507), t32506); t32506; }); });
}
} }
(void)({ const double t32508 = (M7_18703 + 1.0); set(Q__18708, NM(54), Value(t32508), SITE(21019)); t32508; });
{
Value t_20870 = (truthy(inTunnel_18683->v) ? Value(0.0) : get(L3_18624->v, NM(1326), SITE(21020))); Value day17_20871 = (truthy(inTunnel_18683->v) ? Value(0.0) : get(L3_18624->v, NM(263), SITE(21021)));
(void)({ Value t32514 = c2_18567->v; f167(t32514, made(SHAPE(357), {Value((truthy(inTunnel_18683->v) ? 0.0 : ({ Value t32510 = ({ const Value t32509 = get(L3_18624->v, NM(84), SITE(21022)); truthy(t32509) ? t32509 : Value(0.0); }); (num(t32510) * (0.45 + (0.9 * num(t_20870)))); }))), Value((1.0 - (0.45 * num(t_20870)))), ({ const Value t32511[] = {({ const Value t32512[] = {G.WHITE8_1699, get(L3_18624->v, NM(274), SITE(21023)), Value(0.35)}; call(G.mixc2_1626, undefined, t32512, uint32_t(3)); }), get(L3_18624->v, NM(231), SITE(21024)), Value((0.8 * num(t_20870)))}; call(G.mixc2_1626, undefined, t32511, uint32_t(3)); }), Value(({ double t32513 = (0.015 + (0.15 * num(day17_20871))); (t32513 + (0.22 * num(t_20870))); })), Value((0.1 + (0.13 * num(day17_20871)))), Value((num(w_18572->v) * 0.45)), get(L3_18624->v, NM(203), SITE(21025))})); });
}
near13_18709->v = ({ const Value t32515 = world_18569; ({ const Value t32516[] = {Value((num(X02_18701->v) - 2300.0)), add(X12_18702->v, Value(2300.0))}; invoke(t32515, NM(74), SITE(21026), t32516, uint32_t(2)); }); }); Value bridges_18710 = ({ const Value t32517 = near13_18709->v; ({ const Value t32518[] = {Value(function(w2262, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0)}, 2))}; invoke(t32517, NM(52), SITE(21027), t32518, uint32_t(1)); }); }); tunnels_18711->v = ({ const Value t32519 = near13_18709->v; ({ const Value t32520[] = {Value(function(w2263, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0)}, 2))}; invoke(t32519, NM(52), SITE(21028), t32520, uint32_t(1)); }); }); stations_18712->v = ({ const Value t32521 = near13_18709->v; ({ const Value t32522[] = {Value(function(w2264, "", 1, {}, 2))}; invoke(t32521, NM(52), SITE(21029), t32522, uint32_t(1)); }); }); stop2_18713->v = ({ const Value t32525 = ({ const Value t32523 = stations_18712->v; ({ const Value t32524[] = {Value(function(w2265, "", 1, {Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0)}, 2))}; invoke(t32523, NM(355), SITE(21030), t32524, uint32_t(1)); }); }); truthy(t32525) ? t32525 : null; });
blocked_18715->v = Value(function(w2267, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_18711), 0), Value(reinterpret_cast<uint64_t>(stations_18712), 0)}, 2)); clearOf_18716->v = Value(function(w2268, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_18709), 0)}, 2));
Value cuts2_18717 = (truthy(inTunnel_18683->v) ? Value(array()) : ({ const Value t32526 = land_18585->v; ({ const Value t32527[] = {Value((num(X02_18701->v) - 20.0)), add(X12_18702->v, Value(20.0))}; invoke(t32526, NM(1356), SITE(21031), t32527, uint32_t(2)); }); }));
{
Value list5_20885 = get(land_18585->v, NM(1357), SITE(21032));
for (Walk t32528(({ const Value t32529 = get(land_18585->v, NM(1133), SITE(21033)); truthy(t32529) ? t32529 : Value(array()); })); t32528.next();) { Value q2_20886 = t32528.now();
{
Value what_20887 = ({ const Value t32534 = ({ Value t32530 = G.VOICE2_1742; element(t32530, get(q2_20886, NM(64), SITE(21034))); }); truthy(t32534) ? t32534 : ({ Value t32532; t32532 = ({ const Value t32533 = get(get(world_18569, NM(78), SITE(21035)), NM(1358), SITE(21036)); if (t32533.none()) goto L32531; element(t32533, get(q2_20886, NM(64), SITE(21037))); }); L32531: t32532; }); });
if (((!truthy(what_20887) || (std::fabs((num(get(q2_20886, NM(77), SITE(21038))) - num(s2_18590->v))) > 85.0)) || less(get(L3_18624->v, NM(203), SITE(21039)), Value(0.6), 1))) {
continue;
}
Value t_20888 = ({ const Value t32535 = list5_20885; ({ const Value t32536[] = {get(q2_20886, NM(110), SITE(21040))}; invoke(t32535, NM(176), SITE(21041), t32536, uint32_t(1)); }); });
if (equal(t_20888, ({ 0.0; undefined; }))) {
{
if (less(get(list5_20885, NM(177), SITE(21042)), Value(60.0), 1)) {
(void)({ const Value t32537 = list5_20885; invoke(t32537, NM(178), SITE(21043), nullptr, uint32_t(0)); });
}
(void)({ const Value t32538 = list5_20885; ({ const Value t32539[] = {get(q2_20886, NM(110), SITE(21044)), add(time_18582->v, Value((6.0 * num(({ const Value t32540[] = {get(q2_20886, NM(110), SITE(21045)), Value((num(time_18582->v) * 10.0))}; call(G.hash_224, undefined, t32540, uint32_t(2)); })))))}; invoke(t32538, NM(179), SITE(21046), t32539, uint32_t(2)); }); });
}
} else {
if (less(time_18582->v, t_20888, 1)) {
{
(void)({ const Value t32541 = list5_20885; ({ const Value t32542[] = {get(q2_20886, NM(110), SITE(21047)), ({ Value t32544 = add(time_18582->v, Value(3.0)); add(t32544, Value((14.0 * num(({ const Value t32543[] = {get(q2_20886, NM(110), SITE(21048)), Value((num(time_18582->v) * 10.0))}; call(G.hash_224, undefined, t32543, uint32_t(2)); }))))); })}; invoke(t32541, NM(179), SITE(21049), t32542, uint32_t(2)); }); });
if (less(lengthOf(get(land_18585->v, NM(1336), SITE(21050)), SITE(21051)), Value(12.0), 0)) {
(void)({ const Value t32545 = get(land_18585->v, NM(1336), SITE(21052)); ({ const Value t32546[] = {made(SHAPE(346), {what_20887, get(q2_20886, NM(108), SITE(21053)), ({ const Value t32547[] = {Value(((num(get(q2_20886, NM(77), SITE(21054))) - num(s2_18590->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t32547, uint32_t(3)); })})}; invoke(t32545, NM(2), SITE(21055), t32546, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_18719 = (truthy(({ const Value t32558 = inTunnel_18683->v; truthy(t32558) ? t32558 : get(get(world_18569, NM(78), SITE(21063)), NM(848), SITE(21064)); })) ? Value(array()) : ({ const Value t32556 = ({ const Value t32550 = ({ const Value t32548 = get(land_18585->v, NM(334), SITE(21056)); ({ const Value t32549[] = {Value((num(X02_18701->v) - 200.0)), add(X12_18702->v, Value(200.0))}; invoke(t32548, NM(74), SITE(21057), t32549, uint32_t(2)); }); }); ({ const Value t32551[] = {({ const Value t32554 = ({ const Value t32552 = get(land_18585->v, NM(334), SITE(21058)); ({ const Value t32553[] = {Value((num(s2_18590->v) - 14000.0)), add(s2_18590->v, Value(14000.0))}; invoke(t32552, NM(74), SITE(21059), t32553, uint32_t(2)); }); }); ({ const Value t32555[] = {Value(function(w2270, "", 1, {}, 2))}; invoke(t32554, NM(52), SITE(21060), t32555, uint32_t(1)); }); })}; invoke(t32550, NM(386), SITE(21061), t32551, uint32_t(1)); }); }); ({ const Value t32557[] = {Value(function(w2271, "", 3, {Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), box10_18568, Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(right_18602), 0)}, 2))}; invoke(t32556, NM(52), SITE(21062), t32557, uint32_t(1)); }); }));
(void)({ const double t32559 = 0.0; set(get(land_18585->v, NM(329), SITE(21065)), NM(54), Value(t32559), SITE(21066)); t32559; });
Value held5_18720 = ({ const Value t32563 = ({ const bool t32560 = !truthy(inTunnel_18683->v); !t32560 ? Value(t32560) : water5_18682->v; }); !truthy(t32563) ? t32563 : ({ const Value t32561 = listed({ra_18619->v, rb_18620->v}); ({ const Value t32562[] = {Value(function(w2272, "", 1, {Value(reinterpret_cast<uint64_t>(RG_18581), 0)}, 2))}; invoke(t32561, NM(355), SITE(21067), t32562, uint32_t(1)); }); }); });
Value small11_18721 = ({ const Value t32564 = (truthy(inTunnel_18683->v) ? Value(array()) : f2082(s2_18590, world_18569, RG_18581, land_18585, motor_18697, PX_18603, box10_18568, f3_18588, dz_18580, right_18602, clearOf_18716, L3_18624, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613, rested_18765, carX_18598, near13_18709, cuts2_18717, rill_18647, seaNow_18691)); set(land_18585->v, NM(1133), t32564, SITE(21068)); t32564; }); Value air_18722 = ({ const Value t32565 = get(land_18585->v, NM(490), SITE(21069)); ({ const Value t32566[] = {made(SHAPE(358), {s2_18590->v, vel_18576->v, time_18582->v, get(L3_18624->v, NM(203), SITE(21070)), get(here3_18595->v, NM(103), SITE(21071)), get(here3_18595->v, NM(273), SITE(21072)), H0_18597->v, Value(((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21073)))) / num(f3_18588->v))), Value(((num(right_18602->v) - num(carX_18598->v)) / num(f3_18588->v))), Value((1.0 - num(bare6_18615->v))), autumn2_18614->v})}; invoke(t32565, NM(397), SITE(21074), t32566, uint32_t(1)); }); }); Value things20_18723 = (truthy(({ const Value t32585 = inTunnel_18683->v; truthy(t32585) ? t32585 : Value(rowsOnly_18684); })) ? Value(array()) : ({ const Value t32583 = ({ const Value t32573 = ({ const Value t32571 = ({ const Value t32569 = ({ const Value t32567 = world_18569; ({ const Value t32568[] = {Value((num(s2_18590->v) - 9000.0)), add(s2_18590->v, Value(16000.0)), TX(172)}; invoke(t32567, NM(74), SITE(21075), t32568, uint32_t(3)); }); }); ({ const Value t32570[] = {Value(function(w2273, "", 1, {Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0)}, 2))}; invoke(t32569, NM(16), SITE(21076), t32570, uint32_t(1)); }); }); ({ const Value t32572[] = {Value(function(w2274, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0)}, 2))}; invoke(t32571, NM(52), SITE(21077), t32572, uint32_t(1)); }); }); ({ const Value t32574[] = {({ const Value t32575 = small11_18721; ({ const Value t32576[] = {Value(function(w2275, "", 1, {}, 2))}; invoke(t32575, NM(52), SITE(21078), t32576, uint32_t(1)); }); }), ({ const Value t32577 = air_18722; ({ const Value t32578[] = {made(SHAPE(359), {c2_18567->v, G.css2_1625, G.mixc2_1626, L3_18624->v, PX_18603->v, PY_18604->v, f3_18588->v, dz_18580->v, time_18582->v, here3_18595->v, line8_18662->v})}; invoke(t32577, NM(1360), SITE(21079), t32578, uint32_t(1)); }); }), (truthy(WX_18625->v) ? ({ const Value t32579 = WX_18625->v; ({ const Value t32580[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t32579, NM(1361), SITE(21080), t32580, uint32_t(1)); }); }) : Value(array())), ({ const Value t32581 = lakes2_18719; ({ const Value t32582[] = {Value(function(w2276, "", 1, {st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))}; invoke(t32581, NM(16), SITE(21081), t32582, uint32_t(1)); }); }), (truthy(held5_18720) ? listed({made(SHAPE(360), {Value(1490.0), Value(function(w2278, "draw", 0, {rill_18647, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))})}) : Value(array()))}; invoke(t32573, NM(386), SITE(21082), t32574, uint32_t(5)); }); }); ({ const Value t32584[] = {Value(function(w2279, "", 2, {}, 2))}; invoke(t32583, NM(67), SITE(21083), t32584, uint32_t(1)); }); }));
double nx_18724 = 0.0;
Y_18725->v = ({ const Value t32587 = G.drawRoad_6183; Value t32586 = get(t32587, NM(8), SITE(21084)); if (!truthy(t32586)) { t32586 = ({ const Value t32588[] = {Value(600.0)}; construct(global(NM(510), SITE(21086)), t32588, uint32_t(1)); }); set(t32587, NM(8), t32586, SITE(21085)); } t32586; }); B12_18726->v = ({ const Value t32590 = G.drawRoad_6183; Value t32589 = get(t32590, NM(96), SITE(21087)); if (!truthy(t32589)) { t32589 = ({ const Value t32591[] = {Value(600.0)}; construct(global(NM(510), SITE(21089)), t32591, uint32_t(1)); }); set(t32590, NM(96), t32589, SITE(21088)); } t32589; });
Value J4_18727 = ({ const Value t32593 = G.drawRoad_6183; Value t32592 = get(t32593, NM(356), SITE(21090)); if (!truthy(t32592)) { t32592 = ({ const Value t32594[] = {Value(600.0)}; construct(global(NM(1137), SITE(21092)), t32594, uint32_t(1)); }); set(t32593, NM(356), t32592, SITE(21091)); } t32592; }); Value FAR14_18728 = ({ const Value t32596 = G.drawRoad_6183; Value t32595 = get(t32596, NM(337), SITE(21093)); if (!truthy(t32595)) { t32595 = ({ const Value t32597[] = {Value(600.0)}; construct(global(NM(510), SITE(21095)), t32597, uint32_t(1)); }); set(t32596, NM(337), t32595, SITE(21094)); } t32595; }); Value RIM3_18729 = ({ const Value t32599 = G.drawRoad_6183; Value t32598 = get(t32599, NM(206), SITE(21096)); if (!truthy(t32598)) { t32598 = ({ const Value t32600[] = {Value(600.0)}; construct(global(NM(510), SITE(21098)), t32600, uint32_t(1)); }); set(t32599, NM(206), t32598, SITE(21097)); } t32598; });


Value gone2_18732 = (truthy(get(get(world_18569, NM(78), SITE(21099)), NM(127), SITE(21100))) ? ({ const Value t32601[] = {f2221(TX(1766), RG_18581, ra_18619, rt_18621, rb_18620), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t32601, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_18570, NM(1342), SITE(21101)))) {
{
Value r_20924 = ({ const Value t32602 = st4_18570; ({ const Value t32603[] = {({ Obj* t32604 = object(32); copyInto(t32604, f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); t32604->put(NM(78), land_18585->v); t32604->put(NM(1361), things20_18723); t32604->put(NM(1133), small11_18721); t32604->put(NM(1362), rested_18765); t32604->put(NM(1363), tunnels_18711->v); t32604->put(NM(452), bridges_18710); t32604->put(NM(1364), stations_18712->v); t32604->put(NM(936), Value(function(w2282, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), MATS_18653, line__18663, Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), st4_18570, Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(gone__18583), 0), Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))); t32604->put(NM(1365), Value(function(w2283, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_18651), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), st4_18570, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(gone__18583), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 2))); t32604->put(NM(379), sign4_18804); t32604->put(NM(1366), Value(function(w2284, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board9_18802), 0), laneTxt_18803, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))); t32604->put(NM(219), trees3_18756); t32604->put(NM(1367), fronts14_18754); t32604->put(NM(881), posts3_18800); t32604->put(NM(1368), G.SLOT_1732); t32604->put(NM(623), G.Z3_1693); t32604->put(NM(1369), land_18585->v); t32604->put(NM(1370), CASTS_18628->v); t32604->put(NM(171), L3_18624->v); t32604->put(NM(284), tone3_18666->v); t32604->put(NM(1371), need3_18632->v); t32604->put(NM(1372), Value(auto3_18633)); t32604->put(NM(1373), highK_18635->v); t32604->put(NM(1374), LEAFS2_18651->v); t32604->put(NM(1375), GOLDS_18652->v); t32604->put(NM(1347), hill2_18658); t32604->put(NM(339), rock3_18660->v); t32604->put(NM(1283), seaNow_18691->v); t32604->put(NM(1284), rill_18647); t32604->put(NM(889), snowy7_18655->v); t32604->put(NM(1376), Value(function(w2285, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(snowy7_18655), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0)}, 2))); Value{t32604}; })}; invoke(t32602, NM(1342), SITE(21102), t32603, uint32_t(1)); }); });
(void)f169();
(void)({ const Value t32605 = c2_18567->v; invoke(t32605, NM(38), SITE(21103), nullptr, uint32_t(0)); });
return r_20924;
}
}

if ((!truthy(inTunnel_18683->v) || rowsOnly_18684)) {
{ Box* n3_20934 = box(Value(0.0));
for (bool t32606 = false;; t32606 = true) { if (t32606) { n3_20934 = box(n3_20934->v); (n3_20934->v = Value((num(n3_20934->v) + 1.0)));
 } if (!({ Value t32607 = n3_20934->v; less(t32607, lengthOf(G.Z3_1693, SITE(21104)), 0); })) break;
{
Value z_20935 = ({ Value t32608 = G.Z3_1693; element(t32608, n3_20934->v); }); double dx_20936 = ((G.STEP7_1694 * num(z_20935)) / num(f3_18588->v));
if ((rowsOnly_18684 && less(z_20935, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t32609 = WX_18625->v; !truthy(t32609) ? t32609 : n3_20934->v; }))) {
(void)({ const Value t32610 = WX_18625->v; ({ const Value t32611[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), ({ Value t32612 = G.Z3_1693; element(t32612, (num(n3_20934->v) - 1.0)); }), z_20935}; invoke(t32610, NM(1377), SITE(21105), t32611, uint32_t(3)); }); });
}
(void)(SP_18668->v = Value(({ double t32613 = (G.STEP7_1694 * num(z_20935)); (t32613 / num(add(z_20935, dz_18580->v))); })));
double i0_20937 = (std::floor(((num(s2_18590->v) - ({ double t32614 = ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21106)))) / num(f3_18588->v)); (t32614 * num(add(z_20935, dz_18580->v))); })) / dx_20936)) - 1.0); double N8_20938 = (std::ceil((num(w_18572->v) / num(SP_18668->v))) + 4.0); Value col_20939 = (truthy(({ const Value t32620 = hill2_18658; !truthy(t32620) ? t32620 : ({ const Value t32619 = ({ const bool t32616 = less(z_20935, Value(3000.0), 1); t32616 ? Value(t32616) : ({ const Value t32615 = get(element(RG_18581->v, ra_18619->v), NM(1378), SITE(21107)); !truthy(t32615) ? t32615 : Value(less(z_20935, Value(800.0), 1)); }); }); truthy(t32619) ? t32619 : ({ const Value t32618 = ({ const Value t32617 = get(element(RG_18581->v, ra_18619->v), NM(1292), SITE(21108)); truthy(t32617) ? t32617 : get(element(RG_18581->v, rb_18620->v), NM(1292), SITE(21109)); }); !truthy(t32618) ? t32618 : Value(less(z_20935, Value(200.0), 1)); }); }); })) ? f2236(z_20935, hill2_18658, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595) : f2236(z_20935, undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595)); Value R3_20940 = ({ Value t32621 = get(land_18585->v, NM(611), SITE(21110)); element(t32621, n3_20934->v); });
double wet7_20941 = 0.0; bool seen2_20942 = false; bool capped_20943 = false;
if (truthy(({ const Value t32622[] = {get(world_18569, NM(78), SITE(21111)), z_20935}; call(G.isMassif_837, undefined, t32622, uint32_t(2)); }))) {
{
Value x03_20948 = f2216(Value((i0_20937 * dx_20936)), z_20935, carX_18598, s2_18590, f3_18588, dz_18580); Value r_20949 = ({ Value t32623 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f510(t32623, num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, Y_18725->v); });
while ((({ double t32624 = nx_18724; less(Value(t32624), lengthOf(things20_18723, SITE(21112)), 0); }) && less(get(element(things20_18723, nx_18724), NM(108), SITE(21113)), z_20935, 3))) {
(void)f1991(element(things20_18723, ({ const double t32625 = nx_18724; nx_18724 = (t32625 + 1.0); t32625; })), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, rests_18571, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673, SOFT8_18627, LEAFS2_18651, WX_18625, note2_18671, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
(void)({ Value t32626 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t32627 = n3_20934->v; Value t32628 = SP_18668->v; f511(t32626, num(t32627), z_20935, r_20949, i0_20937, N8_20938, x03_20948, num(t32628), Y_18725->v, add(bot_18601->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_18719, SITE(21114)))) {
{
Value o_20950 = ({ const Value t32630 = ({ const Value t32633 = land_18585->v; Value t32632 = get(t32633, NM(1379), SITE(21115)); if (!truthy(t32632)) { t32632 = Value(array()); set(t32633, NM(1379), t32632, SITE(21116)); } t32632; }); const Value t32631 = n3_20934->v; Value t32629 = element(t32630, t32631); if (!truthy(t32629)) { t32629 = made(SHAPE(361), {({ const Value t32634[] = {Value(600.0)}; construct(global(NM(510), SITE(21117)), t32634, uint32_t(1)); })}); put(t32630, t32631, t32629); } t32629; });
(void)({ const Value t32635 = z_20935; set(o_20950, NM(108), t32635, SITE(21118)); t32635; });
(void)({ const Value t32636 = x03_20948; set(o_20950, NM(222), t32636, SITE(21119)); t32636; });
(void)({ const Value t32637 = SP_18668->v; set(o_20950, NM(330), t32637, SITE(21120)); t32637; });
(void)({ const double t32638 = N8_20938; set(o_20950, NM(172), Value(t32638), SITE(21121)); t32638; });
(void)({ const double t32639 = i0_20937; set(o_20950, NM(331), Value(t32639), SITE(21122)); t32639; });
(void)({ const Value t32642 = f2236(z_20935, ({ const Value t32640 = L3_18624->v; ({ const Value t32641[] = {(less(z_20935, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t32640, NM(267), SITE(21123), t32641, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); set(o_20950, NM(173), t32642, SITE(21124)); t32642; });
(void)({ const double t32643 = 0.0; set(o_20950, NM(261), Value(t32643), SITE(21125)); t32643; });
(void)({ const Value t32644 = get(o_20950, NM(241), SITE(21126)); ({ const Value t32645[] = {({ const Value t32646 = Y_18725->v; ({ const Value t32647[] = {Value(0.0), Value(N8_20938)}; invoke(t32646, NM(286), SITE(21127), t32647, uint32_t(2)); }); })}; invoke(t32644, NM(179), SITE(21128), t32645, uint32_t(1)); }); });
(void)({ const Value t32648 = get(land_18585->v, NM(329), SITE(21129)); ({ const Value t32649[] = {o_20950}; invoke(t32648, NM(2), SITE(21130), t32649, uint32_t(1)); }); });
}
}
if (equal(n3_20934->v, Value(3.0))) {
{
(void)({ const Value t32650 = B12_18726->v; ({ const Value t32651[] = {add(bot_18601->v, Value(2.0)), Value(0.0), Value(N8_20938)}; invoke(t32650, NM(161), SITE(21131), t32651, uint32_t(3)); }); });
(void)f2020(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x03_20948, f3_18588, dz_18580, world_18569, B12_18726, Y_18725, land_18585, PY_18604, water5_18682, seaAt_18679, rill_18647, win3_18646, airy2_18664, PX_18603, keep4_18677, c2_18567, tone3_18666, L3_18624, white2_18618, line8_18662, yh_18600, H0_18597, st4_18570, here3_18595, carX_18598, s2_18590, STILL_18675, still__18676, box10_18568, ground5_18659, RG_18581, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
}
continue;
}
}
double under12_20944 = (truthy(rill_18647) ? (1.0 - num(({ const Value t32652[] = {Value((num(({ const Value t32653 = world_18569; ({ const Value t32654[] = {s2_18590->v}; invoke(t32653, NM(40), SITE(21132), t32654, uint32_t(1)); }); })) - num(rill_18647))), Value(0.0), Value(2.5)}; call(G.ease_223, undefined, t32652, uint32_t(3)); }))) : 0.0);
{ double i_20951 = 0.0;
for (; (i_20951 < N8_20938); (i_20951 = (i_20951 + 1.0))) {
{
Value q2_20952 = ({ const Value t32656 = land_18585->v; ({ const Value t32657[] = {n3_20934->v, f3_18588->v, Value((i0_20937 + i_20951))}; invoke(t32656, NM(1380), SITE(21133), t32657, uint32_t(3)); }); }); Value H6_20953 = element(get(R3_20940, NM(182), SITE(21134)), q2_20952);
(void)({ double t32659 = i_20951; ({ const double t32658 = f2217(H6_20953, z_20935, yh_18600, H0_18597, f3_18588, dz_18580); put(Y_18725->v, Value(t32659), Value(t32658)); t32658; }); });
(void)({ double t32661 = i_20951; ({ const Value t32660 = add(bot_18601->v, Value(2.0)); put(B12_18726->v, Value(t32661), t32660); t32660; }); });
if (truthy(({ const Value t32664 = ({ const Value t32663 = ({ const Value t32662 = water5_18682->v; !truthy(t32662) ? t32662 : Value(less(z_20935, Value(200.0), 1)); }); !truthy(t32663) ? t32663 : lengthOf(get(coasts_18680->v, NM(183), SITE(21135)), SITE(21136)); }); !truthy(t32664) ? t32664 : Value(!f2254(Value(((i0_20937 + i_20951) * dx_20936)), land_18585, world_18569, RG_18581)); }))) {
{
double o_20954 = ((i0_20937 + i_20951) * dx_20936); Value e_20955 = f2255(o_20954, s2_18590, coasts_18680);
if (!equal(e_20955, null)) {
(void)({ double t32671 = i_20951; ({ const double t32670 = ({ Value t32669 = element(Y_18725->v, i_20951); Jmax(num(t32669), ({ Value t32668 = add(bot_18601->v, Value(2.0)); Jmin(num(t32668), ({ Value t32667 = ({ const Value t32665 = rill_18647; truthy(t32665) ? t32665 : Value(0.0); }); f2217(t32667, Value(({ double t32666 = (num(z_20935) * (num(e_20955) - num(s2_18590->v))); (t32666 / (o_20954 - num(s2_18590->v))); })), yh_18600, H0_18597, f3_18588, dz_18580); })); })); }); put(B12_18726->v, Value(t32671), Value(t32670)); t32670; }); });
}
}
}
if (truthy(({ const Value t32674 = ({ const Value t32672 = water5_18682->v; !truthy(t32672) ? t32672 : Value(less(z_20935, Value(100.0), 1)); }); !truthy(t32674) ? t32674 : ({ const bool t32673 = (less(z_20935, Value(200.0), 1) && f2254(Value(((i0_20937 + i_20951) * dx_20936)), land_18585, world_18569, RG_18581)); t32673 ? Value(t32673) : element(get(R3_20940, NM(459), SITE(21137)), q2_20952); }); }))) {
{
(void)({ double t32678 = i_20951; ({ const double t32677 = ({ Value t32676 = add(bot_18601->v, Value(2.0)); Jmin(num(t32676), ({ double t32675 = f2217((truthy(rill_18647) ? add(rill_18647, (truthy(WX_18625->v) ? get(WX_18625->v, NM(380), SITE(21138)) : Value(0.0))) : Value(0.0)), z_20935, yh_18600, H0_18597, f3_18588, dz_18580); Jmax(t32675, num(element(Y_18725->v, i_20951))); })); }); put(B12_18726->v, Value(t32678), Value(t32677)); t32677; }); });
(wet7_20941 = (wet7_20941 + 1.0));
}
}
if (truthy(element(get(R3_20940, NM(459), SITE(21139)), q2_20952))) {
{
(void)({ double t32681 = i_20951; ({ const double t32680 = ({ Value t32679 = add(bot_18601->v, Value(2.0)); Jmin(num(t32679), f2217((less(element(get(R3_20940, NM(459), SITE(21141)), q2_20952), Value(1.0), 1) ? add(rill_18647, (truthy(WX_18625->v) ? get(WX_18625->v, NM(380), SITE(21140)) : Value(0.0))) : Value(0.0)), z_20935, yh_18600, H0_18597, f3_18588, dz_18580)); }); put(B12_18726->v, Value(t32681), Value(t32680)); t32680; }); });
Value own9_20956 = element(Y_18725->v, i_20951);
if (({ Value t32682 = element(Y_18725->v, i_20951); less(t32682, element(B12_18726->v, i_20951), 1); })) {
(void)({ double t32684 = i_20951; ({ const Value t32683 = element(B12_18726->v, i_20951); put(Y_18725->v, Value(t32684), t32683); t32683; }); });
}
if (((under12_20944 > 0.0) && less(element(get(R3_20940, NM(459), SITE(21142)), q2_20952), Value(1.0), 1))) {
{
(void)({ double t32687 = i_20951; ({ const Value t32686 = ({ const Value t32685[] = {element(Y_18725->v, i_20951), own9_20956, Value(under12_20944)}; call(G.mix3_221, undefined, t32685, uint32_t(3)); }); put(Y_18725->v, Value(t32687), t32686); t32686; }); });
(void)({ double t32690 = i_20951; ({ const Value t32689 = ({ const Value t32688[] = {element(B12_18726->v, i_20951), add(bot_18601->v, Value(2.0)), Value(under12_20944)}; call(G.mix3_221, undefined, t32688, uint32_t(3)); }); put(B12_18726->v, Value(t32690), t32689); t32689; }); });
}
}
(wet7_20941 = (wet7_20941 + 1.0));
}
}
if (less(element(Y_18725->v, i_20951), bot_18601->v, 0)) {
(void)(seen2_20942 = true);
}
if (less(H6_20953, Value(cap4_18617), 1)) {
(void)(capped_20943 = true);
}
}
} }
(void)({ const Value t32691 = J4_18727; ({ const Value t32692[] = {Value(0.0), Value(0.0), Value(N8_20938)}; invoke(t32691, NM(161), SITE(21143), t32692, uint32_t(3)); }); });
(void)({ const Value t32693 = RIM3_18729; ({ const Value t32694[] = {Value(1000.0), Value(0.0), Value(N8_20938)}; invoke(t32693, NM(161), SITE(21144), t32694, uint32_t(3)); }); });
double close3_20945 = wet7_20941;
if ((!truthy(close3_20945) && less(z_20935, Value(8000.0), 0))) {
{
{ double q2_20957 = 3.0;
for (; ((q2_20957 <= 66.0) && !truthy(close3_20945)); (void)(q2_20957 = (q2_20957 + 7.0))) {
if (truthy(({ const Value t32702 = ({ Value t32698 = get(R3_20940, NM(459), SITE(21145)); element(t32698, ({ const Value t32696 = land_18585->v; ({ const Value t32697[] = {n3_20934->v, f3_18588->v, Value((i0_20937 - q2_20957))}; invoke(t32696, NM(1380), SITE(21146), t32697, uint32_t(3)); }); })); }); truthy(t32702) ? t32702 : ({ Value t32701 = get(R3_20940, NM(459), SITE(21147)); element(t32701, ({ const Value t32699 = land_18585->v; ({ const Value t32700[] = {n3_20934->v, f3_18588->v, Value(((i0_20937 + N8_20938) + q2_20957))}; invoke(t32699, NM(1380), SITE(21148), t32700, uint32_t(3)); }); })); }); }))) {
(void)(close3_20945 = 1.0);
}
} }
}
}
if (truthy(close3_20945)) {
{
Value lv_20958 = ({ const Value t32703 = rill_18647; truthy(t32703) ? t32703 : Value(0.0); }); double wl_20959 = f2217(lv_20958, z_20935, yh_18600, H0_18597, f3_18588, dz_18580); Value open11_20960 = Value(function(w2288, "open11", 1, {Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(i0_20937), R3_20940, lv_20958}, 2));
(void)f2281(open11_20960, N8_20938, undefined, undefined, FAR14_18728);
{ double i_20963 = 0.0;
for (; (i_20963 < N8_20938); (i_20963 = (i_20963 + 1.0))) {
{
double hi_20964 = (wl_20959 - num(element(Y_18725->v, i_20963)));
if (((hi_20964 < 2.5) || less(element(FAR14_18728, i_20963), Value(1.0), 0))) {
continue;
}
double u_20965 = ({ double t32708 = ({ Value t32705 = element(FAR14_18728, i_20963); (num(t32705) * num(SP_18668->v)); }); (t32708 / ({ double t32707 = (58.0 * num(SP_18668->v)); Jmin(t32707, ((hi_20964 * (1.3 + (0.5 * num(({ const Value t32706[] = {get(world_18569, NM(106), SITE(21149)), add(Value(1713.0), n3_20934->v), Value(((i0_20937 + i_20963) / 9.0))}; call(G.noise_225, undefined, t32706, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_20965 < 1.0)) {
(void)({ const double t32709 = (wl_20959 - (hi_20964 * std::sqrt((1.0 - ((1.0 - u_20965) * (1.0 - u_20965)))))); put(Y_18725->v, Value(i_20963), Value(t32709)); t32709; });
}
}
} }
}
}
if (truthy(({ const double t32711 = close3_20945; !truthy(t32711) ? Value(t32711) : Value(less(z_20935, Value((truthy(({ const Value t32710 = water5_18682->v; !truthy(t32710) ? t32710 : Value(!truthy(rill_18647)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_20966 = f2217(({ const Value t32712 = rill_18647; truthy(t32712) ? t32712 : Value(0.0); }), z_20935, yh_18600, H0_18597, f3_18588, dz_18580);
(void)f2281(Value(function(w2289, "", 1, {R3_20940, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(i0_20937)}, 2)), N8_20938, undefined, undefined, FAR14_18728);
{ double i_20968 = 0.0;
for (; (i_20968 < N8_20938); (i_20968 = (i_20968 + 1.0))) {
if ((less(element(FAR14_18728, i_20968), Value(0.0), 1) && less(element(FAR14_18728, i_20968), Value(100000000.0), 0))) {
(void)({ double t32724 = i_20968; ({ const double t32723 = ({ Value t32722 = element(Y_18725->v, i_20968); Jmax(num(t32722), ({ Value t32721 = element(B12_18726->v, i_20968); Jmin(num(t32721), ({ double t32720 = (sea0_20966 + ({ double t32717 = ({ double t32715 = ({ Value t32714 = element(FAR14_18728, i_20968); (num(t32714) * num(SP_18668->v)); }); (t32715 * (less(z_20935, Value(80.0), 0) ? 1.2 : (less(z_20935, Value(120.0), 0) ? 0.5 : 0.13))); }); (t32717 * (1.0 + (0.4 * num(({ const Value t32716[] = {get(world_18569, NM(106), SITE(21150)), add(Value(1711.0), n3_20934->v), Value(((i0_20937 + i_20968) / 5.0))}; call(G.noise_225, undefined, t32716, uint32_t(3)); }))))); })); (t32720 + ({ double t32719 = (num(bot_18601->v) - sea0_20966); (t32719 * Jmax(under12_20944, num(({ const Value t32718[] = {element(FAR14_18728, i_20968), Value(40.0), Value(62.0)}; call(G.ease_223, undefined, t32718, uint32_t(3)); })))); })); })); })); }); put(B12_18726->v, Value(t32724), Value(t32723)); t32723; }); });
}
} }
}
}
if (truthy(({ const Value t32727 = ({ const Value t32726 = ({ const Value t32725 = water5_18682->v; !truthy(t32725) ? t32725 : Value(!truthy(rill_18647)); }); !truthy(t32726) ? t32726 : Value(less(z_20935, Value(200.0), 1)); }); !truthy(t32727) ? t32727 : Value(close3_20945); }))) {
{
Value z2_20969 = ({ Value t32728 = G.Z3_1693; element(t32728, add(n3_20934->v, Value(1.0))); }); Value R22_20970 = ({ Value t32729 = get(land_18585->v, NM(611), SITE(21151)); element(t32729, add(n3_20934->v, Value(1.0))); }); double X2_20971 = ((G.STEP7_1694 * num(z2_20969)) / num(f3_18588->v)); double foot8_20972 = f2217(Value(0.0), z2_20969, yh_18600, H0_18597, f3_18588, dz_18580);
double e2_20973 = ((1000.0 / ({ Value t32730 = f2216(Value(1000.0), z2_20969, carX_18598, s2_18590, f3_18588, dz_18580); (num(t32730) - num(f2216(Value(0.0), z2_20969, carX_18598, s2_18590, f3_18588, dz_18580))); })) / X2_20971); double u2_20974 = (({ Value t32731 = f2216(Value((i0_20937 * dx_20936)), z_20935, carX_18598, s2_18590, f3_18588, dz_18580); (num(t32731) - num(f2216(Value(0.0), z2_20969, carX_18598, s2_18590, f3_18588, dz_18580))); }) * e2_20973); double q2_20975 = (num(SP_18668->v) * e2_20973); Value wetter_20978 = Value(function(w2292, "wetter", 1, {R3_20940, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(i0_20937), R22_20970, Value(u2_20974), Value(q2_20975)}, 2));

(void)f2281(wetter_20978, N8_20938, FAR14_18728, Value(function(w2294, "", 2, {R22_20970, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(u2_20974), Value(q2_20975)}, 2)), FAR14_18728);
(void)f2280(wetter_20978, N8_20938, Value(function(w2295, "", 2, {R3_20940, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(i0_20937), Value(u2_20974), Value(q2_20975)}, 2)), RIM3_18729);
{ double i_20991 = 0.0;
for (; (i_20991 < N8_20938); (i_20991 = (i_20991 + 1.0))) {
if ((!truthy(({ Value t32735 = get(R3_20940, NM(459), SITE(21152)); element(t32735, ({ const Value t32733 = land_18585->v; ({ const Value t32734[] = {n3_20934->v, f3_18588->v, Value((i0_20937 + i_20991))}; invoke(t32733, NM(1380), SITE(21153), t32734, uint32_t(3)); }); })); })) && less(element(FAR14_18728, i_20991), Value(0.0), 1))) {
{
Value own10_20992 = element(B12_18726->v, i_20991); double to_20993 = Jmin(foot8_20972, num(({ Value t32741 = add(own10_20992, Value(({ double t32738 = ({ Value t32736 = element(FAR14_18728, i_20991); (num(t32736) * num(SP_18668->v)); }); (t32738 * (0.2 + (0.08 * num(({ const Value t32737[] = {get(world_18569, NM(106), SITE(21154)), add(Value(1712.0), n3_20934->v), Value(((i0_20937 + i_20991) / 5.0))}; call(G.noise_225, undefined, t32737, uint32_t(3)); }))))); }))); add(t32741, Value(({ double t32740 = Jmax(0.0, (foot8_20972 - num(own10_20992))); (t32740 * num(({ const Value t32739[] = {element(FAR14_18728, i_20991), Value(40.0), Value(62.0)}; call(G.ease_223, undefined, t32739, uint32_t(3)); }))); }))); })));
if (less(Value(to_20993), add(own10_20992, Value((less(element(FAR14_18728, i_20991), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t32742 = to_20993; put(B12_18726->v, Value(i_20991), Value(t32742)); t32742; });
(void)({ const double t32743 = 1.0; put(J4_18727, Value(i_20991), Value(t32743)); t32743; });
}
}
}
}
} }
}
}
Value x02_20946 = f2216(Value((i0_20937 * dx_20936)), z_20935, carX_18598, s2_18590, f3_18588, dz_18580);
while ((({ double t32744 = nx_18724; less(Value(t32744), lengthOf(things20_18723, SITE(21155)), 0); }) && ({ Value t32747 = get(element(things20_18723, nx_18724), NM(108), SITE(21156)); less(t32747, (truthy(({ const bool t32746 = equal(z_20935, Value(53.0)); !t32746 ? Value(t32746) : ({ const Value t32745 = get(element(RG_18581->v, ra_18619->v), NM(99), SITE(21157)); truthy(t32745) ? t32745 : get(element(RG_18581->v, rb_18620->v), NM(99), SITE(21158)); }); })) ? Value(60.5) : z_20935), 3); }))) {
(void)f1991(element(things20_18723, ({ const double t32748 = nx_18724; nx_18724 = (t32748 + 1.0); t32748; })), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, rests_18571, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673, SOFT8_18627, LEAFS2_18651, WX_18625, note2_18671, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
if (truthy(({ const Value t32750 = ({ const Value t32749 = lengthOf(lakes2_18719, SITE(21159)); truthy(t32749) ? t32749 : held5_18720; }); !truthy(t32750) ? t32750 : Value(less(z_20935, Value(160.0), 1)); }))) {
{
Value o_20994 = ({ const Value t32752 = ({ const Value t32755 = land_18585->v; Value t32754 = get(t32755, NM(1379), SITE(21160)); if (!truthy(t32754)) { t32754 = Value(array()); set(t32755, NM(1379), t32754, SITE(21161)); } t32754; }); const Value t32753 = n3_20934->v; Value t32751 = element(t32752, t32753); if (!truthy(t32751)) { t32751 = made(SHAPE(361), {({ const Value t32756[] = {Value(600.0)}; construct(global(NM(510), SITE(21162)), t32756, uint32_t(1)); })}); put(t32752, t32753, t32751); } t32751; });
(void)({ const Value t32757 = z_20935; set(o_20994, NM(108), t32757, SITE(21163)); t32757; });
(void)({ const Value t32758 = x02_20946; set(o_20994, NM(222), t32758, SITE(21164)); t32758; });
(void)({ const Value t32759 = SP_18668->v; set(o_20994, NM(330), t32759, SITE(21165)); t32759; });
(void)({ const double t32760 = N8_20938; set(o_20994, NM(172), Value(t32760), SITE(21166)); t32760; });
(void)({ const double t32761 = i0_20937; set(o_20994, NM(331), Value(t32761), SITE(21167)); t32761; });
(void)({ const Value t32762 = f2236(z_20935, ground5_18659->v, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); set(o_20994, NM(173), t32762, SITE(21168)); t32762; });
(void)({ const double t32767 = (less(z_20935, Value(1900.0), 0) ? (9.0 * num(({ const Value t32763[] = {Value(((num(({ const Value t32764[] = {({ const Value t32765 = get(element(RG_18581->v, ra_18619->v), NM(219), SITE(21169)); truthy(t32765) ? t32765 : Value(0.0); }), ({ const Value t32766 = get(element(RG_18581->v, rb_18620->v), NM(219), SITE(21170)); truthy(t32766) ? t32766 : Value(0.0); }), rt_18621->v}; call(G.mix3_221, undefined, t32764, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_220, undefined, t32763, uint32_t(1)); }))) : 0.0); set(o_20994, NM(261), Value(t32767), SITE(21171)); t32767; });
(void)({ const Value t32768 = get(o_20994, NM(241), SITE(21172)); ({ const Value t32769[] = {({ const Value t32770 = Y_18725->v; ({ const Value t32771[] = {Value(0.0), Value(N8_20938)}; invoke(t32770, NM(286), SITE(21173), t32771, uint32_t(2)); }); })}; invoke(t32768, NM(179), SITE(21174), t32769, uint32_t(1)); }); });
(void)({ const Value t32772 = get(land_18585->v, NM(329), SITE(21175)); ({ const Value t32773[] = {o_20994}; invoke(t32772, NM(2), SITE(21176), t32773, uint32_t(1)); }); });
}
}
if (!seen2_20942) {
{
double low9_20995 = 1000000000.0;
{ double i_20996 = 0.0;
for (; (i_20996 < N8_20938); (i_20996 = (i_20996 + 1.0))) {
(void)(low9_20995 = ({ double t32775 = low9_20995; Jmin(t32775, num(element(Y_18725->v, i_20996))); }));
} }
if ((less(z_20935, Value(900.0), 2) && !rowsOnly_18684)) {
{
bool tall2_20997 = less(Value(({ double t32777 = low9_20995; (t32777 - ({ double t32776 = (34.0 * num(f3_18588->v)); (t32776 / num(add(z_20935, dz_18580->v))); })); })), bot_18601->v, 0);
if ((tall2_20997 && less(n3_20934->v, Value(8.0), 0))) {
(void)f2020(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x02_20946, f3_18588, dz_18580, world_18569, B12_18726, Y_18725, land_18585, PY_18604, water5_18682, seaAt_18679, rill_18647, win3_18646, airy2_18664, PX_18603, keep4_18677, c2_18567, tone3_18666, L3_18624, white2_18618, line8_18662, yh_18600, H0_18597, st4_18570, here3_18595, carX_18598, s2_18590, STILL_18675, still__18676, box10_18568, ground5_18659, RG_18581, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
(void)f2286(num(n3_20934->v), z_20935, x02_20946, N8_20938, Value(!tall2_20997), c2_18567, Y_18725, SP_18668, bot_18601, ROW6_18629, st4_18570, trees3_18756, RG_18581, ra_18619, rb_18620, world_18569, fronts14_18754, f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, WX_18625, land_18585, blocked_18715, PX_18603, PY_18604, bare6_18615, GOLDS_18652, L3_18624, SUN2_18626, SOFT8_18627, onGround_18630, seaNow_18691, CASTS_18628, LEAFS2_18651, autumn2_18614, tone3_18666, frost_18656, ground5_18659, mo_18574, airy2_18664, sunD_18608, white2_18618, line8_18662, yh_18600, H0_18597, snowy7_18655, here3_18595, tunnels_18711, stations_18712, sunX_18609, w_18572, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, snow2_18616, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, FARS2_18696, motor_18697, across2_18737, dry6_18657, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
}
continue;
}
}
if ((less(z_20935, Value(1500.0), 1) && less(gone2_18732, Value(0.0), 1))) {
{
if (less(gone2_18732, Value(0.99), 1)) {
continue;
}
(void)({ Value t32779 = c2_18567->v; ({ const double t32778 = (1.0 - num(gone2_18732)); set(t32779, NM(45), Value(t32778), SITE(21177)); t32778; }); });
}
}
(void)({ const Value t32780 = c2_18567->v; invoke(t32780, NM(159), SITE(21178), nullptr, uint32_t(0)); });
(void)({ const Value t32781 = c2_18567->v; ({ const Value t32782[] = {x02_20946, element(Y_18725->v, 0.0)}; invoke(t32781, NM(166), SITE(21179), t32782, uint32_t(2)); }); });
{ double i_20998 = 1.0;
for (; (i_20998 < N8_20938); (i_20998 = (i_20998 + 1.0))) {
(void)({ const Value t32784 = c2_18567->v; ({ const Value t32785[] = {add(x02_20946, Value(({ double t32786 = i_20998; (t32786 * num(SP_18668->v)); }))), element(Y_18725->v, i_20998)}; invoke(t32784, NM(165), SITE(21180), t32785, uint32_t(2)); }); });
} }
if (truthy(close3_20945)) {
{ double i_20999 = (N8_20938 - 1.0);
for (; (i_20999 >= 0.0); (i_20999 = (i_20999 - 1.0))) {
(void)({ const Value t32788 = c2_18567->v; ({ const Value t32789[] = {add(x02_20946, Value(({ double t32790 = i_20999; (t32790 * num(SP_18668->v)); }))), element(B12_18726->v, i_20999)}; invoke(t32788, NM(165), SITE(21181), t32789, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t32791 = c2_18567->v; ({ const Value t32792[] = {add(x02_20946, Value((N8_20938 * num(SP_18668->v)))), add(bot_18601->v, Value(2.0))}; invoke(t32791, NM(165), SITE(21182), t32792, uint32_t(2)); }); });
(void)({ const Value t32793 = c2_18567->v; ({ const Value t32794[] = {x02_20946, add(bot_18601->v, Value(2.0))}; invoke(t32793, NM(165), SITE(21183), t32794, uint32_t(2)); }); });
}
}
(void)({ const Value t32795 = c2_18567->v; invoke(t32795, NM(164), SITE(21184), nullptr, uint32_t(0)); });
(void)({ Value t32801 = c2_18567->v; ({ const Value t32800 = ((less(z_20935, Value(400.0), 1) && (f2235(z_20935, airy2_18664, L3_18624, st4_18570, here3_18595) > 0.04)) ? f1994(z_20935, undefined, undefined, undefined, ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595) : (less(get(L3_18624->v, NM(619), SITE(21186)), Value(0.002), 1) ? f1994(z_20935, (truthy(({ const Value t32798 = hill2_18658; !truthy(t32798) ? t32798 : ({ const bool t32797 = less(z_20935, Value(3000.0), 1); t32797 ? Value(t32797) : ({ const Value t32796 = get(element(RG_18581->v, ra_18619->v), NM(1378), SITE(21185)); !truthy(t32796) ? t32796 : Value(less(z_20935, Value(800.0), 1)); }); }); })) ? hill2_18658 : ground5_18659->v), Value(true), undefined, ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595) : ({ const Value t32799[] = {col_20939}; call(G.css2_1625, undefined, t32799, uint32_t(1)); }))); set(t32801, NM(25), t32800, SITE(21187)); t32800; }); });
(void)({ const Value t32802 = c2_18567->v; invoke(t32802, NM(161), SITE(21188), nullptr, uint32_t(0)); });
if ((capped_20943 && less(z_20935, Value(700.0), 1))) {
{
(void)({ const Value t32803 = c2_18567->v; invoke(t32803, NM(159), SITE(21189), nullptr, uint32_t(0)); });
(void)({ const Value t32804 = c2_18567->v; ({ const Value t32805[] = {x02_20946, element(Y_18725->v, 0.0)}; invoke(t32804, NM(166), SITE(21190), t32805, uint32_t(2)); }); });
{ double i_21000 = 1.0;
for (; (i_21000 < N8_20938); (i_21000 = (i_21000 + 1.0))) {
(void)({ const Value t32807 = c2_18567->v; ({ const Value t32808[] = {add(x02_20946, Value(({ double t32809 = i_21000; (t32809 * num(SP_18668->v)); }))), element(Y_18725->v, i_21000)}; invoke(t32807, NM(165), SITE(21191), t32808, uint32_t(2)); }); });
} }
{ double i_21001 = (N8_20938 - 1.0);
for (; (i_21001 >= 0.0); (i_21001 = (i_21001 - 1.0))) {
{
double j_21002 = (i0_20937 + i_21001); double ln_21003 = ({ double t32814 = f2217(Value((cap4_18617 + ({ double t32812 = (60.0 + ((12.0 * num(add(z_20935, dz_18580->v))) / num(f3_18588->v))); (t32812 * num(({ const Value t32811[] = {get(world_18569, NM(106), SITE(21192)), add(Value(730.0), n3_20934->v), Value((j_21002 / 9.0))}; call(G.noise_225, undefined, t32811, uint32_t(3)); }))); }))), z_20935, yh_18600, H0_18597, f3_18588, dz_18580); (t32814 + ((13.0 * (num(({ const Value t32813[] = {get(world_18569, NM(106), SITE(21193)), Value(731.0), Value(j_21002), n3_20934->v}; call(G.hash_224, undefined, t32813, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_21002) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t32815 = c2_18567->v; ({ const Value t32816[] = {add(x02_20946, Value(({ double t32817 = i_21001; (t32817 * num(SP_18668->v)); }))), Value(({ Value t32818 = element(Y_18725->v, i_21001); Jmax(num(t32818), Jmin(ln_21003, num(element(B12_18726->v, i_21001)))); }))}; invoke(t32815, NM(165), SITE(21194), t32816, uint32_t(2)); }); });
}
} }
(void)({ Value t32824 = c2_18567->v; ({ const Value t32823 = ({ const Value t32819[] = {({ const Value t32820[] = {col_20939, ({ const Value t32821[] = {get(L3_18624->v, NM(48), SITE(21195)), G.WHITE8_1699, Value((0.25 + (0.5 * num(get(L3_18624->v, NM(263), SITE(21196))))))}; call(G.mixc2_1626, undefined, t32821, uint32_t(3)); }), Value(({ double t32822 = (0.26 + (0.34 * num(get(L3_18624->v, NM(263), SITE(21197))))); (t32822 * (1.0 - (f2234(z_20935, st4_18570, here3_18595) * 0.7))); }))}; call(G.mixc2_1626, undefined, t32820, uint32_t(3)); })}; call(G.css2_1625, undefined, t32819, uint32_t(1)); }); set(t32824, NM(25), t32823, SITE(21198)); t32823; }); });
(void)({ const Value t32825 = c2_18567->v; invoke(t32825, NM(161), SITE(21199), nullptr, uint32_t(0)); });
}
}
{
Value F_2_21004 = ({ const Value t32826 = get(element(RG_18581->v, ra_18619->v), NM(655), SITE(21200)); truthy(t32826) ? t32826 : get(element(RG_18581->v, rb_18620->v), NM(655), SITE(21201)); });
if (truthy(({ const Value t32827 = F_2_21004; !truthy(t32827) ? t32827 : Value(less(z_20935, Value(460.0), 1)); }))) {
(void)({ const Value t32828[] = {n3_20934->v, z_20935, Value(i0_20937), Value(N8_20938), x02_20946, (equal(Value(kindOf(element(F_2_21004, 2.0))), TX(111)) ? listed({element(F_2_21004, 0.0), element(F_2_21004, 1.0), f2228(element(F_2_21004, 2.0), doy_18613)}) : F_2_21004)}; call(forest_18744, undefined, t32828, uint32_t(6)); });
}
}
if (truthy(({ const Value t32830 = ({ const Value t32829 = get(element(RG_18581->v, ra_18619->v), NM(1381), SITE(21202)); truthy(t32829) ? t32829 : get(element(RG_18581->v, rb_18620->v), NM(1381), SITE(21203)); }); !truthy(t32830) ? t32830 : Value(less(z_20935, Value(700.0), 1)); }))) {
{
Value lim9_21005 = ({ const Value t32831 = get(element(RG_18581->v, ra_18619->v), NM(1381), SITE(21204)); truthy(t32831) ? t32831 : get(element(RG_18581->v, rb_18620->v), NM(1381), SITE(21205)); });
bool any2_21006 = false;
(void)({ const Value t32832 = c2_18567->v; invoke(t32832, NM(159), SITE(21206), nullptr, uint32_t(0)); });
(void)({ const Value t32833 = c2_18567->v; ({ const Value t32834[] = {x02_20946, element(Y_18725->v, 0.0)}; invoke(t32833, NM(166), SITE(21207), t32834, uint32_t(2)); }); });
{ double i_21007 = 1.0;
for (; (i_21007 < N8_20938); (i_21007 = (i_21007 + 1.0))) {
(void)({ const Value t32836 = c2_18567->v; ({ const Value t32837[] = {add(x02_20946, Value(({ double t32838 = i_21007; (t32838 * num(SP_18668->v)); }))), element(Y_18725->v, i_21007)}; invoke(t32836, NM(165), SITE(21208), t32837, uint32_t(2)); }); });
} }
{ double i_21008 = (N8_20938 - 1.0);
for (; (i_21008 >= 0.0); (i_21008 = (i_21008 - 1.0))) {
{
double j_21009 = (i0_20937 + i_21008); double y_21010 = f2217(({ Value t32842 = add(lim9_21005, Value((260.0 * num(({ const Value t32840[] = {get(world_18569, NM(106), SITE(21209)), add(Value(735.0), n3_20934->v), Value((j_21009 / 7.0))}; call(G.noise_225, undefined, t32840, uint32_t(3)); }))))); add(t32842, Value((60.0 * num(({ const Value t32841[] = {get(world_18569, NM(106), SITE(21210)), Value(736.0), Value(j_21009), n3_20934->v}; call(G.hash_224, undefined, t32841, uint32_t(4)); }))))); }), z_20935, yh_18600, H0_18597, f3_18588, dz_18580); double e_21011 = ({ Value t32843 = element(Y_18725->v, i_21008); Jmax(num(t32843), Jmin(y_21010, num(element(B12_18726->v, i_21008)))); });
if (less(Value(e_21011), add(element(Y_18725->v, i_21008), Value(1.0)), 1)) {
(void)(any2_21006 = true);
}
(void)({ const Value t32844 = c2_18567->v; ({ const Value t32845[] = {add(x02_20946, Value(({ double t32846 = i_21008; (t32846 * num(SP_18668->v)); }))), Value(e_21011)}; invoke(t32844, NM(165), SITE(21211), t32845, uint32_t(2)); }); });
}
} }
if (any2_21006) {
{
(void)({ Value t32851 = c2_18567->v; ({ const Value t32850 = ({ const Value t32847[] = {f2236(z_20935, ({ const Value t32848 = L3_18624->v; ({ const Value t32849[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t32848, NM(267), SITE(21212), t32849, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), Value(0.8)}; call(G.css2_1625, undefined, t32847, uint32_t(2)); }); set(t32851, NM(25), t32850, SITE(21213)); t32850; }); });
(void)({ const Value t32852 = c2_18567->v; invoke(t32852, NM(161), SITE(21214), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_20935, Value(700.0), 1) && less(z_20935, Value(20000.0), 0))) {
{
Value k2_21012 = ({ const Value t32853[] = {f2221(TX(646), RG_18581, ra_18619, rt_18621, rb_18620), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t32853, uint32_t(3)); });
if (less(k2_21012, Value(0.01), 1)) {
(void)f2009(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x02_20946, col_20939, k2_21012, c2_18567, Y_18725, SP_18668, B12_18726, world_18569, airy2_18664, L3_18624, st4_18570, here3_18595);
}
}
}
if (truthy(({ const Value t32857 = ({ const Value t32855 = ({ const double t32854 = wet7_20941; !truthy(t32854) ? Value(t32854) : Value(!truthy(rill_18647)); }); !truthy(t32855) ? t32855 : Value(less(z_20935, Value(7600.0), 0)); }); !truthy(t32857) ? t32857 : Value(!truthy(({ const Value t32856 = get(element(RG_18581->v, ra_18619->v), NM(63), SITE(21215)); truthy(t32856) ? t32856 : get(element(RG_18581->v, rb_18620->v), NM(63), SITE(21216)); }))); }))) {
(void)f2011(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x02_20946, B12_18726, Y_18725, RIM3_18729, RG_18581, ra_18619, rb_18620, world_18569, c2_18567, SP_18668, airy2_18664, time_18582, L3_18624, f3_18588, dz_18580, tone3_18666, rock3_18660, J4_18727, ground5_18659, st4_18570, here3_18595);
}
if ((less(z_20935, Value(1000.0), 0) && less(get(L3_18624->v, NM(263), SITE(21217)), Value(0.001), 1))) {
(void)f2003(num(n3_20934->v), z_20935, i0_20937, N8_20938, x02_20946, dx_20936, FARS2_18696, world_18569, f3_18588, Y_18725, land_18585, RG_18581, PX_18603, box10_18568, right_18602, seaNow_18691, rill_18647, PY_18604, c2_18567, frost_18656, L3_18624, dry6_18657, now4_18648, across2_18737, tone3_18666, carX_18598, s2_18590, dz_18580, yh_18600, H0_18597, doy_18613, bare6_18615, snowy7_18655, white2_18618, ground5_18659, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595);
}
if (((less(z_20935, Value(300.0), 0) && !truthy(get(get(world_18569, NM(78), SITE(21218)), NM(848), SITE(21219)))) && !truthy(inTunnel_18683->v))) {
(void)({ Value t32861 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t32862 = n3_20934->v; Value t32863 = ({ const Value t32859 = ({ Value t32858 = G.Z3_1693; element(t32858, add(n3_20934->v, Value(1.0))); }); !t32859.none() ? t32859 : add(FARS2_18696->v, Value(1.2)); }); f1820(t32861, num(t32862), z_20935, t32863, ({ Value t32860 = CLOD2_18672; if (!truthy(t32860)) { t32860 = f1995(RG_18581, rt_18621, ra_18619, rb_18620, world_18569, frost_18656, L3_18624, dry6_18657, now4_18648, bare6_18615, carX_18598, rill_18647, ground5_18659, rock3_18660, here3_18595, autumn2_18614, doy_18613, snowy7_18655, white2_18618); CLOD2_18672 = t32860; } t32860; })); });
}
if ((((less(white2_18618->v, Value(0.6), 1) && less(z_20935, Value(500.0), 0)) && less(z_20935, Value(60.0), 1)) && less(get(L3_18624->v, NM(263), SITE(21220)), Value(0.1), 1))) {
(void)f1996(num(n3_20934->v), z_20935, f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, c2_18567, world_18569, PY_18604, land_18585, PX_18603, L3_18624, white2_18618, yh_18600, H0_18597);
}
if (truthy(get(get(world_18569, NM(78), SITE(21221)), NM(479), SITE(21222)))) {
{
if ((under12_20944 > 0.0)) {
{
double hi_21013 = (-1000000000.0);
double j0_21014 = Jround((num(s2_18590->v) / dx_20936));
{ double q2_21016 = (-140.0);
for (; (q2_21016 <= 140.0); (q2_21016 = (q2_21016 + 1.0))) {
(void)(hi_21013 = ({ double t32868 = hi_21013; Jmax(t32868, num(({ Value t32867 = get(R3_20940, NM(182), SITE(21223)); element(t32867, ({ const Value t32865 = land_18585->v; ({ const Value t32866[] = {n3_20934->v, f3_18588->v, Value((j0_21014 + q2_21016))}; invoke(t32865, NM(1380), SITE(21224), t32866, uint32_t(3)); }); })); }))); }));
} }
double top2_21015 = ({ double t32869 = f2217(Value(hi_21013), z_20935, yh_18600, H0_18597, f3_18588, dz_18580); Jmin(t32869, f2217(rill_18647, z_20935, yh_18600, H0_18597, f3_18588, dz_18580)); });
(void)({ const Value t32870 = c2_18567->v; invoke(t32870, NM(31), SITE(21225), nullptr, uint32_t(0)); });
(void)({ const Value t32871 = c2_18567->v; invoke(t32871, NM(159), SITE(21226), nullptr, uint32_t(0)); });
(void)({ const Value t32872 = c2_18567->v; ({ const Value t32873[] = {get(box10_18568, NM(7), SITE(21227)), Value(top2_21015), w_18572->v, Value((num(add(bot_18601->v, Value(2.0))) - top2_21015))}; invoke(t32872, NM(214), SITE(21228), t32873, uint32_t(4)); }); });
(void)({ const Value t32874 = c2_18567->v; invoke(t32874, NM(290), SITE(21229), nullptr, uint32_t(0)); });
(void)({ const Value t32875 = c2_18567->v; const Value t32877 = get(t32875, NM(45), SITE(21230)); const double t32878 = (num(t32877) * (1.0 - under12_20944)); set(t32875, NM(45), Value(t32878), SITE(21231)); t32878; });
}
}
(void)({ const Value t32879 = get(world_18569, NM(78), SITE(21232)); ({ const Value t32880[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), n3_20934->v, z_20935, Value(i0_20937), Value(N8_20938), x02_20946, Value(dx_20936), SP_18668->v, Y_18725->v}; invoke(t32879, NM(479), SITE(21233), t32880, uint32_t(9)); }); });
if ((under12_20944 > 0.0)) {
(void)({ const Value t32881 = c2_18567->v; invoke(t32881, NM(38), SITE(21234), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t32882 = c2_18567->v; invoke(t32882, NM(159), SITE(21235), nullptr, uint32_t(0)); });
bool pen7_20947 = false;
{ double i_21017 = 0.0;
for (; (i_21017 < N8_20938); (i_21017 = (i_21017 + 1.0))) {
{
if ((({ Value t32884 = element(Y_18725->v, i_21017); less(t32884, Value((num(element(B12_18726->v, i_21017)) - 0.3)), 0); }) && (less(z_20935, Value(500.0), 1) || less(({ const Value t32885[] = {get(world_18569, NM(106), SITE(21236)), add(Value(740.0), n3_20934->v), Value(((i0_20937 + i_21017) / 16.0))}; call(G.noise_225, undefined, t32885, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_20947) {
(void)({ const Value t32886 = c2_18567->v; ({ const Value t32887[] = {add(x02_20946, Value(({ double t32888 = i_21017; (t32888 * num(SP_18668->v)); }))), element(Y_18725->v, i_21017)}; invoke(t32886, NM(165), SITE(21237), t32887, uint32_t(2)); }); });
} else {
(void)({ const Value t32889 = c2_18567->v; ({ const Value t32890[] = {add(x02_20946, Value(({ double t32891 = i_21017; (t32891 * num(SP_18668->v)); }))), element(Y_18725->v, i_21017)}; invoke(t32889, NM(166), SITE(21238), t32890, uint32_t(2)); }); });
}
(void)(pen7_20947 = true);
}
} else {
(void)(pen7_20947 = false);
}
}
} }
(void)({ Value t32899 = c2_18567->v; ({ const Value t32898 = ({ Value t32896 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t32897 = ({ const Value t32892[] = {line8_18662->v, get(L3_18624->v, NM(274), SITE(21239)), Value((f2234(z_20935, st4_18570, here3_18595) * 0.8))}; call(G.mixc2_1626, undefined, t32892, uint32_t(3)); }); f1969(t32896, t32897, ({ const Value t32893[] = {Value(({ double t32895 = (less(z_20935, Value(100.0), 0) ? 0.14 : 0.2); (t32895 * (1.0 - num(({ const Value t32894[] = {z_20935, Value(260.0), Value(1500.0)}; call(G.ease_223, undefined, t32894, uint32_t(3)); })))); })), Value(0.5), get(L3_18624->v, NM(206), SITE(21240))}; call(G.mix3_221, undefined, t32893, uint32_t(3)); })); }); set(t32899, NM(158), t32898, SITE(21241)); t32898; }); });
(void)({ Value t32901 = c2_18567->v; ({ const double t32900 = (less(z_20935, Value(300.0), 0) ? 0.8 : 0.9); set(t32901, NM(162), Value(t32900), SITE(21242)); t32900; }); });
(void)({ const Value t32902 = c2_18567->v; invoke(t32902, NM(163), SITE(21243), nullptr, uint32_t(0)); });
if (less(gone2_18732, Value(0.0), 1)) {
(void)({ const double t32903 = 1.0; set(c2_18567->v, NM(45), Value(t32903), SITE(21244)); t32903; });
}
if (((rowsOnly_18684 && less(z_20935, Value(9000.0), 1)) && !truthy(get(get(world_18569, NM(78), SITE(21245)), NM(848), SITE(21246))))) {
{
(void)({ const Value t32904 = c2_18567->v; invoke(t32904, NM(31), SITE(21247), nullptr, uint32_t(0)); });
(void)({ const Value t32905 = c2_18567->v; invoke(t32905, NM(159), SITE(21248), nullptr, uint32_t(0)); });
(void)({ const Value t32906 = c2_18567->v; ({ const Value t32907[] = {x02_20946, element(Y_18725->v, 0.0)}; invoke(t32906, NM(166), SITE(21249), t32907, uint32_t(2)); }); });
{ double i_21019 = 1.0;
for (; (i_21019 < N8_20938); (i_21019 = (i_21019 + 1.0))) {
(void)({ const Value t32909 = c2_18567->v; ({ const Value t32910[] = {add(x02_20946, Value(({ double t32911 = i_21019; (t32911 * num(SP_18668->v)); }))), element(Y_18725->v, i_21019)}; invoke(t32909, NM(165), SITE(21250), t32910, uint32_t(2)); }); });
} }
(void)({ const Value t32912 = c2_18567->v; ({ const Value t32913[] = {add(x02_20946, Value((N8_20938 * num(SP_18668->v)))), add(bot_18601->v, Value(2.0))}; invoke(t32912, NM(165), SITE(21251), t32913, uint32_t(2)); }); });
(void)({ const Value t32914 = c2_18567->v; ({ const Value t32915[] = {x02_20946, add(bot_18601->v, Value(2.0))}; invoke(t32914, NM(165), SITE(21252), t32915, uint32_t(2)); }); });
(void)({ const Value t32916 = c2_18567->v; invoke(t32916, NM(164), SITE(21253), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_18567->v; invoke(t32917, NM(290), SITE(21254), nullptr, uint32_t(0)); });
Value g_21018 = ({ const Value t32918 = c2_18567->v; ({ const Value t32919[] = {Value(0.0), Value((num(yh_18600->v) - (0.05 * num(f3_18588->v)))), Value(0.0), yh_18600->v}; invoke(t32918, NM(265), SITE(21255), t32919, uint32_t(4)); }); });
for (Walk t32920(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t32920.next();) { const Value t32921 = listOf(t32920.now()); Value u_21020 = element(t32921, 0.0); Value a2_21021 = element(t32921, 1.0);
(void)({ const Value t32922 = g_21018; ({ const Value t32923[] = {u_21020, ({ const Value t32924[] = {get(L3_18624->v, NM(337), SITE(21256)), a2_21021}; call(G.css2_1625, undefined, t32924, uint32_t(2)); })}; invoke(t32922, NM(43), SITE(21257), t32923, uint32_t(2)); }); });
}
(void)({ const Value t32925 = g_21018; set(c2_18567->v, NM(25), t32925, SITE(21258)); t32925; });
(void)({ const Value t32926 = c2_18567->v; ({ const Value t32927[] = {get(box10_18568, NM(7), SITE(21259)), Value((num(yh_18600->v) - (0.05 * num(f3_18588->v)))), w_18572->v, Value(({ double t32928 = (num(add(bot_18601->v, Value(2.0))) - num(yh_18600->v)); (t32928 + (0.05 * num(f3_18588->v))); }))}; invoke(t32926, NM(44), SITE(21260), t32927, uint32_t(4)); }); });
(void)({ const Value t32929 = c2_18567->v; invoke(t32929, NM(38), SITE(21261), nullptr, uint32_t(0)); });
}
}
if (((less(z_20935, Value(150.0), 2) && less(z_20935, Value(60.0), 1)) && !truthy(inTunnel_18683->v))) {
(void)({ Value t32931 = ({ Value t32930 = G.Z3_1693; element(t32930, add(n3_20934->v, Value(1.0))); }); Value t32932 = Value(function(w2296, "", 1, {Value(reinterpret_cast<uint64_t>(land_18585), 0), z_20935}, 2)); f2001(z_20935, t32931, t32932, Value(function(w2297, "", 1, {z_20935, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(n3_20934), 0), world_18569}, 2)), near13_18709, box10_18568, right_18602, c2_18567, tone3_18666, line8_18662, L3_18624, airy2_18664, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, frost_18656, snowy7_18655, white2_18618, ground5_18659, st4_18570, here3_18595); });
}
if (truthy(({ const Value t32934 = ({ const Value t32933 = get(element(RG_18581->v, ra_18619->v), NM(478), SITE(21262)); !truthy(t32933) ? t32933 : Value(less(z_20935, Value(1000.0), 1)); }); !truthy(t32934) ? t32934 : Value(less(z_20935, Value(4000.0), 0)); }))) {
(void)f2016(num(n3_20934->v), z_20935, N8_20938, x02_20946, here3_18595, sunEl_18607, L3_18624, c2_18567, s2_18590, world_18569, PX_18603, SP_18668, Y_18725, time_18582, yh_18600, carX_18598, f3_18588, dz_18580);
}
if ((less(n3_20934->v, Value(3.0), 3) && less(n3_20934->v, Value(8.0), 0))) {
(void)f2020(num(n3_20934->v), z_20935, dx_20936, i0_20937, N8_20938, x02_20946, f3_18588, dz_18580, world_18569, B12_18726, Y_18725, land_18585, PY_18604, water5_18682, seaAt_18679, rill_18647, win3_18646, airy2_18664, PX_18603, keep4_18677, c2_18567, tone3_18666, L3_18624, white2_18618, line8_18662, yh_18600, H0_18597, st4_18570, here3_18595, carX_18598, s2_18590, STILL_18675, still__18676, box10_18568, ground5_18659, RG_18581, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
if ((less(n3_20934->v, Value(4.0), 3) && less(n3_20934->v, Value(10.0), 2))) {
(void)f2017(num(n3_20934->v), world_18569, land_18585, PX_18603, PY_18604, WX_18625, f3_18588, dz_18580, RG_18581, ra_18619, rb_18620, box10_18568, right_18602, water5_18682, seaAt_18679, c2_18567, L3_18624, carX_18598, s2_18590, yh_18600, H0_18597);
}
(void)({ Value t32935 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t32936 = n3_20934->v; f1961(t32935, num(t32936), z_20935, (num(dew_18669->v) * (1.0 - (wet7_20941 / N8_20938))), Y_18725->v, N8_20938); });
if (equal(z_20935, Value(260.0))) {
(void)f1992(1.0, inTunnel_18683, L3_18624, w_18572, yh_18600, here3_18595, sunX_18609, box10_18568, c2_18567, bot_18601);
}
if (equal(z_20935, Value(68.0))) {
(void)({ Value t32944 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1963(t32944, ({ double t32943 = ({ double t32942 = ({ double t32939 = (1.0 - (0.6 * num(f2221(TX(52), RG_18581, ra_18619, rt_18621, rb_18620)))); (t32939 * num(({ const Value t32937[] = {Value(((1.5 * num(({ const Value t32938[] = {get(element(RG_18581->v, ra_18619->v), NM(219), SITE(21263)), get(element(RG_18581->v, rb_18620->v), NM(219), SITE(21264)), rt_18621->v}; call(G.mix3_221, undefined, t32938, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_220, undefined, t32937, uint32_t(1)); }))); }); (t32942 * (1.0 - num(({ const Value t32940[] = {({ const Value t32941 = get(here3_18595->v, NM(189), SITE(21265)); truthy(t32941) ? t32941 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t32940, uint32_t(3)); })))); }); (t32943 * (1.0 - num(f2221(TX(1594), RG_18581, ra_18619, rt_18621, rb_18620)))); })); });
}
(void)f2286(num(n3_20934->v), z_20935, x02_20946, N8_20938, undefined, c2_18567, Y_18725, SP_18668, bot_18601, ROW6_18629, st4_18570, trees3_18756, RG_18581, ra_18619, rb_18620, world_18569, fronts14_18754, f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, WX_18625, land_18585, blocked_18715, PX_18603, PY_18604, bare6_18615, GOLDS_18652, L3_18624, SUN2_18626, SOFT8_18627, onGround_18630, seaNow_18691, CASTS_18628, LEAFS2_18651, autumn2_18614, tone3_18666, frost_18656, ground5_18659, mo_18574, airy2_18664, sunD_18608, white2_18618, line8_18662, yh_18600, H0_18597, snowy7_18655, here3_18595, tunnels_18711, stations_18712, sunX_18609, w_18572, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, k_18587, X02_18701, X12_18702, pale2_18661, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, snow2_18616, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, FARS2_18696, motor_18697, across2_18737, dry6_18657, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
} }
}
if (((rowsOnly_18684 && !truthy(get(get(world_18569, NM(78), SITE(21266)), NM(610), SITE(21267)))) && !truthy(get(get(world_18569, NM(78), SITE(21268)), NM(848), SITE(21269))))) {
{
Value g_21024 = ({ const Value t32945 = c2_18567->v; ({ const Value t32946[] = {Value(0.0), add(yh_18600->v, Value((0.004 * num(f3_18588->v)))), Value(0.0), add(yh_18600->v, Value((0.02 * num(f3_18588->v))))}; invoke(t32945, NM(265), SITE(21270), t32946, uint32_t(4)); }); }); Value q2_21025 = ({ const Value t32947[] = {f2236(Value(7500.0), undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(337), SITE(21271)), Value(0.35)}; call(G.mixc2_1626, undefined, t32947, uint32_t(3)); });
(void)({ const Value t32948 = g_21024; ({ const Value t32949[] = {Value(0.0), ({ const Value t32950[] = {q2_21025, Value(0.0)}; call(G.css2_1625, undefined, t32950, uint32_t(2)); })}; invoke(t32948, NM(43), SITE(21272), t32949, uint32_t(2)); }); });
(void)({ const Value t32951 = g_21024; ({ const Value t32952[] = {Value(1.0), ({ const Value t32953[] = {q2_21025}; call(G.css2_1625, undefined, t32953, uint32_t(1)); })}; invoke(t32951, NM(43), SITE(21273), t32952, uint32_t(2)); }); });
(void)({ const Value t32954 = g_21024; set(c2_18567->v, NM(25), t32954, SITE(21274)); t32954; });
(void)({ const Value t32955 = c2_18567->v; ({ const Value t32956[] = {get(box10_18568, NM(7), SITE(21275)), add(yh_18600->v, Value((0.004 * num(f3_18588->v)))), w_18572->v, Value((num(add(bot_18601->v, Value(2.0))) - num(yh_18600->v)))}; invoke(t32955, NM(44), SITE(21276), t32956, uint32_t(4)); }); });
}
}
if (rowsOnly_18684) {
{
(void)f169();
(void)({ const Value t32957 = c2_18567->v; invoke(t32957, NM(38), SITE(21277), nullptr, uint32_t(0)); });
return made(SHAPE(356), {L3_18624->v, here3_18595->v, view10_18605->v, f3_18588->v, yh_18600->v});
}
}
(void)f1992(0.3, inTunnel_18683, L3_18624, w_18572, yh_18600, here3_18595, sunX_18609, box10_18568, c2_18567, bot_18601);
if (truthy(({ const Value t32958 = get(element(RG_18581->v, ra_18619->v), NM(99), SITE(21278)); truthy(t32958) ? t32958 : get(element(RG_18581->v, rb_18620->v), NM(99), SITE(21279)); }))) {
(void)f2025(near13_18709, X12_18702, X02_18701, FARS2_18696, world_18569, along3_18778, frost_18656, L3_18624, c2_18567, PX_18603, PY_18604, smear_18667, line8_18662, box10_18568, right_18602, tone3_18666, airy2_18664, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618, ground5_18659, st4_18570, here3_18595);
}
while (({ double t32959 = nx_18724; less(Value(t32959), lengthOf(things20_18723, SITE(21280)), 0); })) {
(void)f1991(element(things20_18723, ({ const double t32960 = nx_18724; nx_18724 = (t32960 + 1.0); t32960; })), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, airy2_18664, tone3_18666, L3_18624, MATS_18653, line__18663, win3_18646, c2_18567, time_18582, bot_18601, big3_18670, here3_18595, land_18585, turn5_18584, box10_18568, right_18602, hour_18642, k_18587, rests_18571, carX_18598, s2_18590, st4_18570, yh_18600, H0_18597, ground5_18659, gone__18583, keep4_18677, sunX_18609, view10_18605, along3_18778, inTunnel_18683, v_18577, vel_18576, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673, SOFT8_18627, LEAFS2_18651, WX_18625, note2_18671, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}

if (equal(get(st4_18570, NM(295), SITE(21281)), TX(1763))) {
{
(void)f169();
(void)({ const Value t32961 = c2_18567->v; invoke(t32961, NM(38), SITE(21282), nullptr, uint32_t(0)); });
return made(SHAPE(362), {L3_18624->v, here3_18595->v, view10_18605->v, f3_18588->v, yh_18600->v, f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)});
}
}
Value asphalt_18780 = f1998(frost_18656, L3_18624, snowy7_18655, white2_18618); Value edge5_18782 = Value(function(w2299, "edge5", 1, {Value(M7_18703), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2)); Value back5_18783 = Value(function(w2300, "back5", 1, {Value(M7_18703), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2));
Value solid__18784 = Value(array());
{
Value l_21038 = null;

{ double i_21041 = 0.0;
for (; (i_21041 <= M7_18703); (i_21041 = (i_21041 + 1.0))) {
if (f2301(i_21041, P14_18704, V3_18705)) {
{
if (!truthy(l_21038)) {
(void)({ const Value t32963 = solid__18784; ({ const Value t32964[] = {(l_21038 = Value(array()))}; invoke(t32963, NM(2), SITE(21283), t32964, uint32_t(1)); }); });
}
(void)({ const Value t32965 = l_21038; ({ const Value t32966[] = {Value(i_21041)}; invoke(t32965, NM(2), SITE(21284), t32966, uint32_t(1)); }); });
}
} else {
(void)(l_21038 = null);
}
} }
}
if (!truthy(inTunnel_18683->v)) {
for (Walk t32967(solid__18784); t32967.next();) { Value l_21042 = t32967.now();
{

(void)({ const Value t32968 = c2_18567->v; invoke(t32968, NM(159), SITE(21285), nullptr, uint32_t(0)); });
(void)({ const Value t32969 = l_21042; ({ const Value t32970[] = {Value(function(w2304, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), A3_18706, Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), world_18569, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, V3_18705, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t32969, NM(21), SITE(21286), t32970, uint32_t(1)); }); });
{ double k2_21052 = (num(lengthOf(l_21042, SITE(21287))) - 1.0);
for (; (k2_21052 >= 0.0); (k2_21052 = (k2_21052 - 1.0))) {
(void)({ const Value t32972 = c2_18567->v; ({ Arr* t32973 = array(1); spread(t32973, f2303(element(l_21042, k2_21052), V3_18705, N__18707, A3_18706, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t32973r = invoke(t32972, NM(165), SITE(21288), t32973->a, uint32_t(t32973->n)); keep(t32973); t32973r; }); });
} }
(void)({ const Value t32974 = c2_18567->v; invoke(t32974, NM(164), SITE(21289), nullptr, uint32_t(0)); });
(void)({ Value t32977 = c2_18567->v; ({ const Value t32976 = (less(get(L3_18624->v, NM(619), SITE(21290)), Value(0.002), 1) ? f1994(Value(53.0), ground5_18659->v, Value(true), undefined, ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595) : ({ const Value t32975[] = {ground5_18659->v}; call(G.css2_1625, undefined, t32975, uint32_t(1)); })); set(t32977, NM(25), t32976, SITE(21291)); t32976; }); });
(void)({ const Value t32978 = c2_18567->v; invoke(t32978, NM(161), SITE(21292), nullptr, uint32_t(0)); });
if (truthy(seaNow_18691->v)) {
{
(void)({ const Value t32979 = c2_18567->v; invoke(t32979, NM(159), SITE(21293), nullptr, uint32_t(0)); });
(void)({ const Value t32980 = l_21042; ({ const Value t32981[] = {Value(function(w2305, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), A3_18706, Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), world_18569, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, V3_18705, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t32980, NM(21), SITE(21294), t32981, uint32_t(1)); }); });
(void)({ Value t32985 = c2_18567->v; ({ const Value t32984 = ({ const Value t32982[] = {({ const Value t32983[] = {ground5_18659->v, G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t32983, uint32_t(3)); }), Value(0.45)}; call(G.css2_1625, undefined, t32982, uint32_t(2)); }); set(t32985, NM(158), t32984, SITE(21295)); t32984; }); });
(void)({ const double t32986 = 0.9; set(c2_18567->v, NM(162), Value(t32986), SITE(21296)); t32986; });
(void)({ const Value t32987 = c2_18567->v; invoke(t32987, NM(163), SITE(21297), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t32988(cuts2_18717); t32988.next();) { Value q2_21055 = t32988.now();
(void)f2109(q2_21055, f3_18588, dz_18580, X02_18701, X12_18702, along3_18778, smear_18667, L3_18624, world_18569, RG_18581, frost_18656, PX_18603, PY_18604, c2_18567, LEAFS2_18651, ground5_18659, box10_18568, h4_18573, line8_18662, white2_18618, snowy7_18655, carX_18598, s2_18590, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, inTunnel_18683, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, pale2_18661, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, dry6_18657, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
}
if (!truthy(inTunnel_18683->v)) {
(void)({ Value t32990; t32990 = ({ const Value t32991 = mo_18574->v; if (t32991.none()) goto L32989; ({ const Value t32992[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t32991, NM(850), SITE(21298), t32992, uint32_t(1)); }); }); L32989: t32990; });
}
for (Walk t32993(tunnels_18711->v); t32993.next();) { Value t_21056 = t32993.now();
if (truthy(get(t_21056, NM(76), SITE(21299)))) {
{
if (!truthy(({ const Value t32994 = get(world_18569, NM(78), SITE(21300)); ({ const Value t32995[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), t_21056}; invoke(t32994, NM(371), SITE(21301), t32995, uint32_t(2)); }); }))) {
(void)f2146(t_21056, world_18569, X02_18701, X12_18702, L3_18624, c2_18567, PX_18603, bot_18601, ground5_18659, PY_18604, s2_18590, pale2_18661, v_18577, smear_18667, k_18587, carX_18598, f3_18588, dz_18580, yh_18600, H0_18597, now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613);
}
(void)({ const Value t32996 = get(world_18569, NM(78), SITE(21302)); ({ const Value t32997[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), t_21056}; invoke(t32996, NM(1382), SITE(21303), t32997, uint32_t(2)); }); });
}
} else {
(void)f2146(t_21056, world_18569, X02_18701, X12_18702, L3_18624, c2_18567, PX_18603, bot_18601, ground5_18659, PY_18604, s2_18590, pale2_18661, v_18577, smear_18667, k_18587, carX_18598, f3_18588, dz_18580, yh_18600, H0_18597, now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613);
}
}
for (Walk t32998(near13_18709->v); t32998.next();) { Value g_21057 = t32998.now();
if (((equal(get(g_21057, NM(56), SITE(21304)), TX(48)) && less(Value((num(get(g_21057, NM(77), SITE(21305))) - 260.0)), X12_18702->v, 0)) && less(add(get(g_21057, NM(75), SITE(21306)), Value(260.0)), X02_18701->v, 1))) {
(void)({ Value t33000; t33000 = ({ const Value t33001 = get(world_18569, NM(78), SITE(21307)); const Value t33002 = get(t33001, NM(1383), SITE(21308)); if (t33002.none()) goto L32999; ({ const Value t33003[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), g_21057, Value(false)}; call(t33002, t33001, t33003, uint32_t(3)); }); }); L32999: t33000; });
}
}
(void)({ Value t33005; t33005 = ({ const Value t33006 = get(world_18569, NM(78), SITE(21309)); const Value t33007 = get(t33006, NM(542), SITE(21310)); if (t33007.none()) goto L33004; ({ const Value t33008[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; call(t33007, t33006, t33008, uint32_t(1)); }); }); L33004: t33005; });
for (Walk t33009(small11_18721); t33009.next();) { Value q2_21058 = t33009.now();
if (truthy(({ const bool t33012 = !truthy(get(q2_21058, NM(1384), SITE(21311))); !t33012 ? Value(t33012) : ({ const bool t33011 = less(get(q2_21058, NM(108), SITE(21312)), Value(45.0), 2); t33011 ? Value(t33011) : ({ const Value t33010 = motor_18697->v; !truthy(t33010) ? t33010 : Value(less(get(q2_21058, NM(108), SITE(21313)), Value(56.0), 0)); }); }); }))) {
(void)f2087(q2_21058, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
}
for (Walk t33013(stations_18712->v); t33013.next();) { Value i_21059 = t33013.now();
if ((less(({ Value t33014 = get(i_21059, NM(77), SITE(21314)); add(t33014, get(G.STOP_672, NM(100), SITE(21315))); }), X02_18701->v, 1) && less(Value(({ Value t33015 = get(i_21059, NM(77), SITE(21316)); (num(t33015) - num(get(G.STOP_672, NM(100), SITE(21317)))); })), X12_18702->v, 0))) {
(void)({ const bool t33016 = true; set(i_21059, NM(120), Value(t33016), SITE(21318)); t33016; });
} else {
(void)({ const bool t33017 = false; set(i_21059, NM(120), Value(t33017), SITE(21319)); t33017; });
}
}
(void)({ const Value t33018 = c2_18567->v; invoke(t33018, NM(159), SITE(21320), nullptr, uint32_t(0)); });
{
double zb_21060 = (Jmax(3.0, ({ double t33019 = (num(eye4_18596->v) * num(f3_18588->v)); (t33019 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v));
for (Walk t33020(solid__18784); t33020.next();) { Value l_21061 = t33020.now();
{
(void)({ const Value t33021 = l_21061; ({ const Value t33022[] = {Value(function(w2306, "", 2, {Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), N__18707, Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, V3_18705, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t33021, NM(21), SITE(21321), t33022, uint32_t(1)); }); });
Value a2_21062 = element(l_21061, 0.0); Value b_21063 = element(l_21061, (num(lengthOf(l_21061, SITE(21322))) - 1.0));
(void)({ const Value t33023 = c2_18567->v; ({ const Value t33024[] = {(equal(b_21063, Value(M7_18703)) ? add(right_18602->v, Value(20.0)) : f2216(add(X02_18701->v, Value((num(b_21063) * dX_18700))), Value(zb_21060), carX_18598, s2_18590, f3_18588, dz_18580)), add(bot_18601->v, Value(2.0))}; invoke(t33023, NM(165), SITE(21323), t33024, uint32_t(2)); }); });
(void)({ const Value t33025 = c2_18567->v; ({ const Value t33026[] = {(truthy(a2_21062) ? f2216(add(X02_18701->v, Value((num(a2_21062) * dX_18700))), Value(zb_21060), carX_18598, s2_18590, f3_18588, dz_18580) : Value((num(get(box10_18568, NM(7), SITE(21324))) - 20.0))), add(bot_18601->v, Value(2.0))}; invoke(t33025, NM(165), SITE(21325), t33026, uint32_t(2)); }); });
(void)({ const Value t33027 = c2_18567->v; invoke(t33027, NM(164), SITE(21326), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t33033 = c2_18567->v; ({ const Value t33032 = ({ const Value t33028[] = {(truthy(inTunnel_18683->v) ? ({ const Value t33029[] = {({ const Value t33030 = L3_18624->v; ({ const Value t33031[] = {f2229(TX(1761), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613)}; invoke(t33030, NM(267), SITE(21327), t33031, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t33029, uint32_t(3)); }) : ground5_18659->v)}; call(G.css2_1625, undefined, t33028, uint32_t(1)); }); set(t33033, NM(25), t33032, SITE(21328)); t33032; }); });
(void)({ const Value t33034 = c2_18567->v; invoke(t33034, NM(161), SITE(21329), nullptr, uint32_t(0)); });
if ((less(get(L3_18624->v, NM(619), SITE(21330)), Value(0.02), 1) && !truthy(inTunnel_18683->v))) {
{
(void)({ Value t33037 = c2_18567->v; ({ const Value t33036 = ({ double t33035 = (0.15 - (0.01 * num(white2_18618->v))); f1993(t33035, (0.13 - (0.05 * num(white2_18618->v))), c2_18567, box10_18568, right_18602, w_18572, sunX_18609, L3_18624); }); set(t33037, NM(25), t33036, SITE(21331)); t33036; }); });
(void)({ const Value t33038 = c2_18567->v; invoke(t33038, NM(161), SITE(21332), nullptr, uint32_t(0)); });
}
}
for (Walk t33039(tunnels_18711->v); t33039.next();) { Value t_21068 = t33039.now();
{
double a2_21069 = Jmax(0.0, std::ceil((((num(get(t_21068, NM(77), SITE(21333))) - 4.0) - num(X02_18701->v)) / dX_18700))); double b_21070 = Jmin(M7_18703, std::floor(((num(add(get(t_21068, NM(75), SITE(21334)), Value(4.0))) - num(X02_18701->v)) / dX_18700)));
if ((b_21070 <= a2_21069)) {
continue;
}
double zb_21071 = (Jmax(4.0, ({ double t33040 = (num(eye4_18596->v) * num(f3_18588->v)); (t33040 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v)); double Xa_21072 = num(add(X02_18701->v, Value((a2_21069 * dX_18700)))); double Xb_21073 = num(add(X02_18701->v, Value((b_21070 * dX_18700)))); Value dark5_21074 = ({ const Value t33041[] = {({ const Value t33042 = L3_18624->v; ({ const Value t33043[] = {f2229(TX(1761), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613)}; invoke(t33042, NM(267), SITE(21335), t33043, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.66)}; call(G.mixc2_1626, undefined, t33041, uint32_t(3)); });
(void)({ const Value t33044 = c2_18567->v; invoke(t33044, NM(31), SITE(21336), nullptr, uint32_t(0)); });
(void)({ const Value t33045 = c2_18567->v; invoke(t33045, NM(159), SITE(21337), nullptr, uint32_t(0)); });
{ double i_21075 = a2_21069;
for (; (i_21075 <= b_21070); (i_21075 = (i_21075 + 1.0))) {
{
Value x_21076 = ({ Value t33047 = add(X02_18701->v, Value((i_21075 * dX_18700))); f2216(t33047, element(N__18707, i_21075), carX_18598, s2_18590, f3_18588, dz_18580); }); double y_21077 = ({ Value t33048 = add(element(P14_18704, i_21075), Value(0.02)); f2217(t33048, element(N__18707, i_21075), yh_18600, H0_18597, f3_18588, dz_18580); });
if ((i_21075 > a2_21069)) { (void)({ const Value t33049 = c2_18567->v; ({ const Value t33050[] = {x_21076, Value(y_21077)}; invoke(t33049, NM(165), SITE(21338), t33050, uint32_t(2)); }); });
 } else { (void)({ const Value t33051 = c2_18567->v; ({ const Value t33052[] = {x_21076, Value(y_21077)}; invoke(t33051, NM(166), SITE(21339), t33052, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33053 = c2_18567->v; ({ const Value t33054[] = {f2216(Value(Xb_21073), Value(zb_21071), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t33053, NM(165), SITE(21340), t33054, uint32_t(2)); }); });
(void)({ const Value t33055 = c2_18567->v; ({ const Value t33056[] = {f2216(Value(Xa_21072), Value(zb_21071), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t33055, NM(165), SITE(21341), t33056, uint32_t(2)); }); });
(void)({ const Value t33057 = c2_18567->v; invoke(t33057, NM(164), SITE(21342), nullptr, uint32_t(0)); });
(void)({ Value t33060 = c2_18567->v; ({ const Value t33059 = ({ const Value t33058[] = {dark5_21074}; call(G.css2_1625, undefined, t33058, uint32_t(1)); }); set(t33060, NM(25), t33059, SITE(21343)); t33059; }); });
(void)({ const Value t33061 = c2_18567->v; invoke(t33061, NM(161), SITE(21344), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_18683->v)) {
{
(void)({ Value t33064 = c2_18567->v; ({ const Value t33063 = ({ const Value t33062[] = {line8_18662->v, Value(0.5)}; call(G.css2_1625, undefined, t33062, uint32_t(2)); }); set(t33064, NM(158), t33063, SITE(21345)); t33063; }); });
(void)({ const double t33065 = 1.0; set(c2_18567->v, NM(162), Value(t33065), SITE(21346)); t33065; });
(void)({ const Value t33066 = c2_18567->v; invoke(t33066, NM(163), SITE(21347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33067 = c2_18567->v; invoke(t33067, NM(290), SITE(21348), nullptr, uint32_t(0)); });
(void)({ const Value t33068 = c2_18567->v; invoke(t33068, NM(159), SITE(21349), nullptr, uint32_t(0)); });
{ double j_21078 = 0.0;
for (; (j_21078 < 4.0); (j_21078 = (j_21078 + 1.0))) {
for (Walk t33070(listed({Value(0.0), Value(1.0)})); t33070.next();) { Value back__21079 = t33070.now();
{ double i_21080 = 0.0;
for (; (i_21080 <= 24.0); (i_21080 = (i_21080 + 1.0))) {
{
double u_21081 = (truthy(back__21079) ? (24.0 - i_21080) : i_21080); Value X_21082 = add(s2_18590->v, Value(({ double t33073 = (num(({ Value t33072 = get(box10_18568, NM(7), SITE(21350)); add(t33072, Value(((num(w_18572->v) * u_21081) / 24.0))); })) - num(carX_18598->v)); (t33073 / (num(f3_18588->v) / 26.0)); }))); double y_21083 = ({ double t33080 = ({ double t33078 = ({ double t33076 = (f2217(({ const Value t33074 = world_18569; ({ const Value t33075[] = {s2_18590->v}; invoke(t33074, NM(40), SITE(21351), t33075, uint32_t(1)); }); }), Value(26.0), yh_18600, H0_18597, f3_18588, dz_18580) + 26.0); (t33076 + (j_21078 * 52.0)); }); (t33078 + (22.0 * num(({ const Value t33077[] = {get(world_18569, NM(106), SITE(21352)), Value((655.0 + j_21078)), Value((num(X_21082) / 60.0))}; call(G.noise_225, undefined, t33077, uint32_t(3)); })))); }); (t33080 + (truthy(back__21079) ? (9.0 + (7.0 * num(({ const Value t33079[] = {get(world_18569, NM(106), SITE(21353)), Value((659.0 + j_21078)), Value((num(X_21082) / 34.0))}; call(G.noise_225, undefined, t33079, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t33081 = c2_18567->v; const Value t33082 = element(t33081, (truthy(({ const double t33083 = i_21080; truthy(t33083) ? Value(t33083) : back__21079; })) ? TX(102) : TX(103))); ({ const Value t33084[] = {({ Value t33085 = get(box10_18568, NM(7), SITE(21354)); add(t33085, Value(((num(w_18572->v) * u_21081) / 24.0))); }), Value(y_21083)}; call(t33082, t33081, t33084, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t33089 = c2_18567->v; ({ const Value t33088 = ({ const Value t33086[] = {({ const Value t33087[] = {dark5_21074, pale2_18661->v, Value(0.1)}; call(G.mixc2_1626, undefined, t33087, uint32_t(3)); })}; call(G.css2_1625, undefined, t33086, uint32_t(1)); }); set(t33089, NM(25), t33088, SITE(21355)); t33088; }); });
(void)({ const Value t33090 = c2_18567->v; invoke(t33090, NM(161), SITE(21356), nullptr, uint32_t(0)); });
(void)({ const Value t33091 = c2_18567->v; invoke(t33091, NM(38), SITE(21357), nullptr, uint32_t(0)); });
if (truthy(get(t_21068, NM(76), SITE(21358)))) {
(void)({ const Value t33092 = get(world_18569, NM(78), SITE(21359)); ({ const Value t33093[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), t_21068}; invoke(t33092, NM(654), SITE(21360), t33093, uint32_t(2)); }); });
}
}
}
for (Walk t33094(bridges_18710); t33094.next();) { Value b_21084 = t33094.now();
{
double n3_21085 = Jmax(1.0, Jround((num(get(b_21084, NM(58), SITE(21361))) / 42.0))); Value a2_21086 = ({ const Value t33095[] = {({ const Value t33096[] = {line8_18662->v, get(L3_18624->v, NM(78), SITE(21362)), Value(0.35)}; call(G.mixc2_1626, undefined, t33096, uint32_t(3)); })}; call(G.css2_1625, undefined, t33095, uint32_t(1)); });
(void)({ const Value t33097 = a2_21086; set(c2_18567->v, NM(158), t33097, SITE(21363)); t33097; });
(void)({ Value t33104 = c2_18567->v; ({ const Value t33103 = ({ const Value t33098[] = {({ const Value t33099[] = {({ const Value t33100 = L3_18624->v; ({ const Value t33101[] = {({ const Value t33102[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_18624->v, NM(619), SITE(21364))}; call(G.mixc2_1626, undefined, t33102, uint32_t(3)); })}; invoke(t33100, NM(267), SITE(21365), t33101, uint32_t(1)); }); }), get(L3_18624->v, NM(78), SITE(21366)), Value(0.3)}; call(G.mixc2_1626, undefined, t33099, uint32_t(3)); })}; call(G.css2_1625, undefined, t33098, uint32_t(1)); }); set(t33104, NM(25), t33103, SITE(21367)); t33103; }); });
{ double i_21087 = 1.0;
for (; (i_21087 < n3_21085); (i_21087 = (i_21087 + 1.0))) {
{
Value X_21088 = ({ Value t33107 = get(b_21084, NM(77), SITE(21368)); add(t33107, Value((({ Value t33106 = get(b_21084, NM(58), SITE(21369)); (num(t33106) * i_21087); }) / n3_21085))); }); Value x_21089 = f2216(X_21088, Value(31.0), carX_18598, s2_18590, f3_18588, dz_18580); double W8_21090 = ({ double t33108 = (1.3 * num(f3_18588->v)); (t33108 / num(add(Value(31.0), dz_18580->v))); });
if ((less(x_21089, Value((num(get(box10_18568, NM(7), SITE(21370))) - 20.0)), 0) || less(x_21089, add(right_18602->v, Value(20.0)), 1))) {
continue;
}
double y_21091 = f2217(Value((num(({ const Value t33109 = world_18569; ({ const Value t33110[] = {X_21088}; invoke(t33109, NM(40), SITE(21371), t33110, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ const Value t33111 = c2_18567->v; invoke(t33111, NM(159), SITE(21372), nullptr, uint32_t(0)); });
(void)({ const Value t33112 = c2_18567->v; ({ const Value t33113[] = {Value((num(x_21089) - (W8_21090 / 2.0))), Value(y_21091), Value(W8_21090), Value(((num(bot_18601->v) - y_21091) + 4.0))}; invoke(t33112, NM(214), SITE(21373), t33113, uint32_t(4)); }); });
(void)({ const Value t33114 = c2_18567->v; invoke(t33114, NM(161), SITE(21374), nullptr, uint32_t(0)); });
(void)({ const double t33115 = 0.8; set(c2_18567->v, NM(162), Value(t33115), SITE(21375)); t33115; });
(void)({ const Value t33116 = c2_18567->v; invoke(t33116, NM(163), SITE(21376), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t33117(stations_18712->v); t33117.next();) { Value i_21092 = t33117.now();
if (truthy(get(i_21092, NM(120), SITE(21377)))) {
(void)({ const Value t33118 = (equal(get(i_21092, NM(56), SITE(21378)), TX(41)) ? G.restBack_6045 : G.shopBack_6037); ({ const Value t33119[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_21092}; call(t33118, undefined, t33119, uint32_t(2)); }); });
}
}
Value tar__18785 = ({ const Value t33120[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), X02_18701->v, X12_18702->v}; call(G.baseOf_1612, undefined, t33120, uint32_t(3)); });
(void)({ const Value t33121 = c2_18567->v; invoke(t33121, NM(159), SITE(21379), nullptr, uint32_t(0)); });
(void)f2299(A3_18706, undefined, M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2300(N__18707, undefined, M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)({ const Value t33122 = c2_18567->v; invoke(t33122, NM(164), SITE(21380), nullptr, uint32_t(0)); });
(void)({ Value t33125 = c2_18567->v; ({ const Value t33124 = ({ const Value t33123[] = {tar__18785}; call(G.css2_1625, undefined, t33123, uint32_t(1)); }); set(t33125, NM(25), t33124, SITE(21381)); t33124; }); });
(void)({ const Value t33126 = c2_18567->v; invoke(t33126, NM(161), SITE(21382), nullptr, uint32_t(0)); });
Value RR__18786 = made(SHAPE(363), {A3_18706, N__18707, P14_18704, Q__18708, Value(M7_18703), Value(dX_18700), X02_18701->v, X12_18702->v, asphalt_18780, rail3_18794, inTunnel_18683->v, DIRTY_18698, BLIND_18699});
{
Value tops2_21093 = ({ const Value t33127 = world_18569; ({ const Value t33128[] = {X02_18701->v, X12_18702->v}; invoke(t33127, NM(404), SITE(21383), t33128, uint32_t(2)); }); });
{ double i_21094 = 0.0;
for (; (i_21094 <= M7_18703); (i_21094 = (i_21094 + 1.0))) {
{
double X_21095 = num(add(X02_18701->v, Value((i_21094 * dX_18700))));
(void)({ double t33133 = i_21094; ({ const double t33132 = (truthy(({ const Value t33130 = tops2_21093; ({ const Value t33131[] = {Value(function(w2307, "", 1, {Value(X_21095)}, 2))}; invoke(t33130, NM(55), SITE(21384), t33131, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_18698, Value(t33133), Value(t33132)); t33132; }); });
(void)({ double t33137 = i_21094; ({ const double t33136 = (truthy(({ const Value t33134 = world_18569; ({ const Value t33135[] = {Value(X_21095)}; invoke(t33134, NM(403), SITE(21385), t33135, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_18699, Value(t33137), Value(t33136)); t33136; }); });
}
} }
}
(void)({ const Value t33138[] = {Value(function(w2308, "", 0, {RR__18786, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))}; call(G.plain_438, undefined, t33138, uint32_t(1)); });
(void)({ const Value t33139 = c2_18567->v; invoke(t33139, NM(159), SITE(21386), nullptr, uint32_t(0)); });
(void)f2299(A3_18706, undefined, M7_18703, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)f2300(N__18707, undefined, M7_18703, c2_18567, PX_18603, X02_18701, dX_18700, PY_18604, P14_18704, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
(void)({ const Value t33140 = c2_18567->v; invoke(t33140, NM(164), SITE(21387), nullptr, uint32_t(0)); });
if ((less(get(L3_18624->v, NM(619), SITE(21388)), Value(0.02), 1) && !truthy(inTunnel_18683->v))) {
{
(void)({ Value t33142 = c2_18567->v; ({ const Value t33141 = f1993(0.17, 0.11, c2_18567, box10_18568, right_18602, w_18572, sunX_18609, L3_18624); set(t33142, NM(25), t33141, SITE(21389)); t33141; }); });
(void)({ const Value t33143 = c2_18567->v; invoke(t33143, NM(161), SITE(21390), nullptr, uint32_t(0)); });
}
}
double soiled_18787 = (1.0 - ((0.85 * num(({ const Value t33144 = DIRTY_18698; ({ const Value t33145[] = {Value(function(w2309, "", 2, {}, 2)), Value(0.0)}; invoke(t33144, NM(498), SITE(21391), t33145, uint32_t(2)); }); }))) / (M7_18703 + 1.0)));
if (less(get(here3_18595->v, NM(488), SITE(21392)), Value(0.05), 1)) {
{
{
Value g_21099 = ({ const Value t33146 = c2_18567->v; ({ const Value t33147[] = {get(box10_18568, NM(7), SITE(21393)), Value(0.0), right_18602->v, Value(0.0)}; invoke(t33146, NM(265), SITE(21394), t33147, uint32_t(4)); }); });
{ double i_21100 = 0.0;
for (; (i_21100 <= 4.0); (i_21100 = (i_21100 + 1.0))) {
(void)({ const Value t33149 = g_21099; ({ const Value t33150[] = {Value((i_21100 / 4.0)), ({ const Value t33151[] = {({ const Value t33152[] = {({ const Value t33153 = L3_18624->v; ({ const Value t33154[] = {Value((i_21100 / 4.0))}; invoke(t33153, NM(348), SITE(21395), t33154, uint32_t(1)); }); }), G.WHITE8_1699, Value(0.1)}; call(G.mixc2_1626, undefined, t33152, uint32_t(3)); }), Value(((0.28 * num(get(here3_18595->v, NM(488), SITE(21396)))) * soiled_18787))}; call(G.css2_1625, undefined, t33151, uint32_t(2)); })}; invoke(t33149, NM(43), SITE(21397), t33150, uint32_t(2)); }); });
} }
(void)({ const Value t33155 = g_21099; set(c2_18567->v, NM(25), t33155, SITE(21398)); t33155; });
}
(void)({ const Value t33156 = c2_18567->v; invoke(t33156, NM(161), SITE(21399), nullptr, uint32_t(0)); });
}
}
Value mark_18788 = ({ const Value t33157[] = {get(L3_18624->v, NM(48), SITE(21400)), G.WHITE8_1699, Value((0.45 + (0.3 * num(get(L3_18624->v, NM(263), SITE(21401))))))}; call(G.mixc2_1626, undefined, t33157, uint32_t(3)); });
(void)({ const Value t33158[] = {Value(function(w2310, "", 0, {RR__18786, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))}; call(G.plain_438, undefined, t33158, uint32_t(1)); });
(void)({ Value t33160; t33160 = ({ const Value t33161 = get(world_18569, NM(78), SITE(21402)); const Value t33162 = get(t33161, NM(412), SITE(21403)); if (t33162.none()) goto L33159; ({ const Value t33163[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(364), {A3_18706, N__18707, Value(M7_18703), X02_18701->v, Value(dX_18700), P14_18704})}; call(t33162, t33161, t33163, uint32_t(2)); }); }); L33159: t33160; });
for (Walk t33164(bridges_18710); t33164.next();) { Value b_21101 = t33164.now();
{
Value a2_21102 = ({ const Value t33165[] = {Value(std::floor(((num(get(b_21101, NM(77), SITE(21404))) - num(X02_18701->v)) / dX_18700))), Value(0.0), Value(M7_18703)}; call(G.clamp4_220, undefined, t33165, uint32_t(3)); }); Value e_21103 = ({ const Value t33166[] = {Value(std::ceil(((num(get(b_21101, NM(75), SITE(21405))) - num(X02_18701->v)) / dX_18700))), Value(0.0), Value(M7_18703)}; call(G.clamp4_220, undefined, t33166, uint32_t(3)); });
(void)({ const Value t33167 = c2_18567->v; invoke(t33167, NM(159), SITE(21406), nullptr, uint32_t(0)); });
{ Value i_21104 = a2_21102;
for (; less(i_21104, e_21103, 2); (i_21104 = Value((num(i_21104) + 1.0)))) {
(void)({ const Value t33169 = c2_18567->v; ({ const Value t33170[] = {({ Value t33171 = add(X02_18701->v, Value((num(i_21104) * dX_18700))); f2216(t33171, element(N__18707, i_21104), carX_18598, s2_18590, f3_18588, dz_18580); }), Value(({ Value t33172 = element(P14_18704, i_21104); f2217(t33172, element(N__18707, i_21104), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t33169, NM(165), SITE(21407), t33170, uint32_t(2)); }); });
} }
{ Value i_21105 = e_21103;
for (; less(i_21105, a2_21102, 3); (i_21105 = Value((num(i_21105) - 1.0)))) {
(void)({ const Value t33174 = c2_18567->v; ({ const Value t33175[] = {({ Value t33176 = add(X02_18701->v, Value((num(i_21105) * dX_18700))); f2216(t33176, element(N__18707, i_21105), carX_18598, s2_18590, f3_18588, dz_18580); }), Value(({ double t33177 = (num(element(P14_18704, i_21105)) - 1.5); f2217(Value(t33177), element(N__18707, i_21105), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t33174, NM(165), SITE(21408), t33175, uint32_t(2)); }); });
} }
(void)({ const Value t33178 = c2_18567->v; invoke(t33178, NM(164), SITE(21409), nullptr, uint32_t(0)); });
(void)({ Value t33185 = c2_18567->v; ({ const Value t33184 = ({ const Value t33179[] = {({ const Value t33180[] = {({ const Value t33181 = L3_18624->v; ({ const Value t33182[] = {({ const Value t33183[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_18624->v, NM(619), SITE(21410))}; call(G.mixc2_1626, undefined, t33183, uint32_t(3)); })}; invoke(t33181, NM(267), SITE(21411), t33182, uint32_t(1)); }); }), get(L3_18624->v, NM(78), SITE(21412)), Value(0.25)}; call(G.mixc2_1626, undefined, t33180, uint32_t(3)); })}; call(G.css2_1625, undefined, t33179, uint32_t(1)); }); set(t33185, NM(25), t33184, SITE(21413)); t33184; }); });
(void)({ const Value t33186 = c2_18567->v; invoke(t33186, NM(161), SITE(21414), nullptr, uint32_t(0)); });
(void)({ Value t33189 = c2_18567->v; ({ const Value t33188 = ({ const Value t33187[] = {line8_18662->v, Value(0.8)}; call(G.css2_1625, undefined, t33187, uint32_t(2)); }); set(t33189, NM(158), t33188, SITE(21415)); t33188; }); });
(void)({ const double t33190 = 0.9; set(c2_18567->v, NM(162), Value(t33190), SITE(21416)); t33190; });
(void)({ const Value t33191 = c2_18567->v; invoke(t33191, NM(163), SITE(21417), nullptr, uint32_t(0)); });
(void)({ Value t33192 = get(b_21101, NM(77), SITE(21418)); f2138(t33192, get(b_21101, NM(75), SITE(21419)), FARS2_18696->v, Value(1.1), Value(1.0), undefined, X02_18701, X12_18702, f3_18588, dz_18580, c2_18567, along3_18778, PX_18603, PY_18604, world_18569, L3_18624, pale2_18661, smear_18667, carX_18598, s2_18590, yh_18600, H0_18597); });
}
}
(void)({ Value t33194; t33194 = ({ const Value t33195 = mo_18574->v; if (t33195.none()) goto L33193; ({ const Value t33196[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33195, NM(412), SITE(21420), t33196, uint32_t(1)); }); }); L33193: t33194; });
if (!truthy(inTunnel_18683->v)) {
(void)({ Value t33198; t33198 = ({ const Value t33199 = get(world_18569, NM(78), SITE(21421)); const Value t33200 = get(t33199, NM(1387), SITE(21422)); if (t33200.none()) goto L33197; ({ const Value t33201[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; call(t33200, t33199, t33201, uint32_t(1)); }); }); L33197: t33198; });
}
if (truthy(({ const bool t33202 = (less(white2_18618->v, Value(0.35), 1) && !truthy(inTunnel_18683->v)); !t33202 ? Value(t33202) : get(get(world_18569, NM(78), SITE(21423)), NM(1388), SITE(21424)); }))) {
(void)f2115(FARS2_18696, f3_18588, dz_18580, world_18569, white2_18618, near13_18709, blocked_18715, bridges_18710, stop2_18713, L3_18624, c2_18567, PX_18603, PY_18604, X02_18701, X12_18702, tunnels_18711, stations_18712, carX_18598, s2_18590, yh_18600, H0_18597);
}
if (truthy(({ const bool t33203 = !truthy(inTunnel_18683->v); !t33203 ? Value(t33203) : lengthOf(CASTS_18628->v, SITE(21425)); }))) {
{
(void)({ const Value t33204 = Value(function(w2311, "", 0, {Value(M7_18703), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(dX_18700), A3_18706, Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), P14_18704, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), box10_18568, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2)); set(ROW6_18629->v, NM(13), t33204, SITE(21426)); t33204; });
(void)f2030(lengthOf(G.Z3_1693, SITE(21427)), Value(40.0), CASTS_18628, c2_18567, ROW6_18629, L3_18624, SUN2_18626, SOFT8_18627, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
}
(void)f2134(inTunnel_18683, land_18585, X02_18701, X12_18702, along3_18778, c2_18567, PX_18603, PY_18604, world_18569, frost_18656, asphalt_18780, L3_18624, ground5_18659, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
for (Walk t33205(small11_18721); t33205.next();) { Value q2_21111 = t33205.now();
if (truthy(get(q2_21111, NM(1384), SITE(21428)))) {
(void)f2087(q2_21111, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
} else {
if (truthy(({ const bool t33208 = less(get(q2_21111, NM(108), SITE(21429)), Value(45.0), 1); !t33208 ? Value(t33208) : ({ const Value t33206 = get(land_18585->v, NM(84), SITE(21430)); ({ const Value t33207[] = {get(q2_21111, NM(64), SITE(21431))}; invoke(t33206, NM(1389), SITE(21432), t33207, uint32_t(1)); }); }); }))) {
(void)f2131(q2_21111, world_18569, land_18585, PX_18603, PY_18604, L3_18624, ground5_18659, c2_18567, frost_18656, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597, snowy7_18655, white2_18618);
}
}
}
(void)f2124(world_18569, land_18585, X02_18701, X12_18702, rail3_18794, f3_18588, dz_18580, smear_18667, PX_18603, PY_18604, c2_18567, along3_18778, L3_18624, pale2_18661, carX_18598, s2_18590, yh_18600, H0_18597);
if (truthy(WX_18625->v)) {
(void)f2141(Value(function(w2312, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18625), 0), Q__18708, Value(M7_18703), edge5_18782, back5_18783, A3_18706, N__18707, P14_18704, Value(dX_18700), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), lane3_18692, asphalt_18780, Value(reinterpret_cast<uint64_t>(stop2_18713), 0), Value(reinterpret_cast<uint64_t>(blocked_18715), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), DIRTY_18698, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2)), inTunnel_18683, tunnels_18711, c2_18567, box10_18568, right_18602, bot_18601, X02_18701, X12_18702, PX_18603, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
hot3_18798->v = Value(function(w2314, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(highK_18635), 0)}, 2));
(void)f2157(Value(true), X02_18701, X12_18702, RG_18581, world_18569, blocked_18715, land_18585, stop2_18713, near13_18709, f3_18588, dz_18580, smear_18667, mo_18574, PX_18603, PY_18604, hot3_18798, L3_18624, c2_18567, tunnels_18711, stations_18712, carX_18598, s2_18590, yh_18600, H0_18597, lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, v_18577, vel_18576, k_18587, bot_18601, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
for (Walk t33209(near13_18709->v); t33209.next();) { Value i_21120 = t33209.now();
if ((equal(get(i_21120, NM(56), SITE(21433)), TX(52)) && !truthy(get(i_21120, NM(94), SITE(21434))))) {
(void)f2159(i_21120, near13_18709, X02_18701, X12_18702, f3_18588, dz_18580, smear_18667, PX_18603, PY_18604, world_18569, L3_18624, glare_18641, c2_18567, thick_18643, line8_18662, mo_18574, carX_18598, s2_18590, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
}
for (Walk t33210(near13_18709->v); t33210.next();) { Value i_21121 = t33210.now();
(void)f2163(i_21121, hot3_18798->v, world_18569, f3_18588, dz_18580, PX_18603, box10_18568, right_18602, L3_18624, c2_18567, near13_18709, board9_18802, st4_18570, PY_18604, line8_18662, pale2_18661, smear_18667, RG_18581, land_18585, carX_18598, s2_18590, yh_18600, H0_18597);
}
for (Walk t33211(({ const Value t33212 = world_18569; ({ const Value t33213[] = {Value((num(X02_18701->v) - 30.0)), add(X12_18702->v, Value(440.0))}; invoke(t33212, NM(405), SITE(21435), t33213, uint32_t(2)); }); })); t33211.next();) { Value e_21122 = t33211.now();
if (less(get(e_21122, NM(114), SITE(21436)), Value(0.0), 1)) {
(void)({ Value t33214 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1932(t33214, e_21122, board9_18802->v, laneTxt_18803, f2261(get(e_21122, NM(77), SITE(21437)), world_18569, land_18585)); });
}
}
(void)({ const Value t33215 = get(world_18569, NM(1390), SITE(21438)); ({ const Value t33216[] = {made(SHAPE(365), {Value((less(get(get(land_18585->v, NM(586), SITE(21439)), NM(924), SITE(21440)), Value(0.5), 1) && less(get(get(land_18585->v, NM(586), SITE(21441)), NM(1392), SITE(21442)), Value(2.0), 0))), own8_18575->v, vel_18576->v, time_18582->v, len2_18586->v, get(L3_18624->v, NM(203), SITE(21443)), here3_18595->v, doy_18613->v, get(get(land_18585->v, NM(586), SITE(21444)), NM(183), SITE(21445)), get(land_18585->v, NM(1334), SITE(21446))})}; invoke(t33215, NM(397), SITE(21447), t33216, uint32_t(1)); }); });
Value fuel2_18807 = get(st4_18570, NM(441), SITE(21448)); T4_18808->v = ({ const Value t33217 = get(land_18585->v, NM(586), SITE(21449)); ({ const Value t33218[] = {made(SHAPE(366), {get(st4_18570, NM(56), SITE(21450)), own8_18575->v, vel_18576->v, time_18582->v, get(L3_18624->v, NM(203), SITE(21451)), ({ const Value t33219 = get(st4_18570, NM(586), SITE(21452)); !t33219.none() ? t33219 : Value(1.0); }), get(st4_18570, NM(422), SITE(21453)), made(SHAPE(367), {G.ART_1313}), Value(less(off3_18578, Value(0.4), 1)), get(st4_18570, NM(1288), SITE(21454)), off3_18578, ({ const Value t33220 = get(st4_18570, NM(258), SITE(21455)); !truthy(t33220) ? t33220 : made(SHAPE(368), {lampK_18634->v, highK_18635->v}); }), get(st4_18570, NM(1394), SITE(21456)), len2_18586->v, get(st4_18570, NM(122), SITE(21457)), get(st4_18570, NM(1395), SITE(21458)), made(SHAPE(369), {white2_18618->v, Value((less(doy_18613->v, Value(332.0), 1) && less(doy_18613->v, Value(359.0), 0)))}), get(st4_18570, NM(552), SITE(21459)), get(st4_18570, NM(1396), SITE(21460)), get(st4_18570, NM(337), SITE(21461))})}; invoke(t33217, NM(397), SITE(21462), t33218, uint32_t(1)); }); }); out10_18809->v = get(T4_18808->v, NM(924), SITE(21463)); zMe_18810->v = Value((num(({ Value t33226 = G.D4_1692; add(t33226, Value(({ Value t33225 = ({ const Value t33221[] = {({ const Value t33222 = world_18569; ({ const Value t33223[] = {own8_18575->v}; invoke(t33222, NM(116), SITE(21464), t33223, uint32_t(1)); }); }), out10_18809->v}; call(G.oursAt_236, undefined, t33221, uint32_t(2)); }); (num(t33225) * (1.0 - num(({ const Value t33224[] = {off3_18578, Value(0.5), Value(7.0)}; call(G.ease_223, undefined, t33224, uint32_t(3)); })))); }))); })) - num(off3_18578))); me_18811->v = Value((num(f3_18588->v) / num(add(zMe_18810->v, dz_18580->v)))); Value laneZ3_18812 = Value(function(w2317, "laneZ3", 1, {world_18569}, 2));
Value stage2_18821 = ({ const Value t33227 = get(T4_18808->v, NM(183), SITE(21465)); ({ const Value t33228[] = {Value(function(w2318, "", 1, {laneZ3_18812, Value(reinterpret_cast<uint64_t>(ride5_18815), 0), world_18569, Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(mo_18574), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(need3_18632), 0), Value(reinterpret_cast<uint64_t>(bore2_18631), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18627), 0), Value(reinterpret_cast<uint64_t>(onGround_18630), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), Value(reinterpret_cast<uint64_t>(eye4_18596), 0), Value(reinterpret_cast<uint64_t>(note2_18671), 0), Value(reinterpret_cast<uint64_t>(rests_18571), 0), Value(reinterpret_cast<uint64_t>(facing_18611), 0), Value(reinterpret_cast<uint64_t>(w_18572), 0)}, 2))}; invoke(t33227, NM(16), SITE(21466), t33228, uint32_t(1)); }); });
(void)({ const Value t33229 = stage2_18821; ({ const Value t33230[] = {listed({Value((num(zMe_18810->v) - 0.01)), self2_18828})}; invoke(t33229, NM(2), SITE(21467), t33230, uint32_t(1)); }); });
{
Value i_21125 = ({ Value t33232; t33232 = ({ const Value t33233 = fuel2_18807; if (t33233.none()) goto L33231; get(t33233, NM(522), SITE(21468)); }); L33231: t33232; }); Value at14_21126 = (truthy(({ const Value t33234 = i_21125; !truthy(t33234) ? t33234 : Value((std::fabs((num(get(i_21125, NM(77), SITE(21469))) - num(own8_18575->v))) < 300.0)); })) ? i_21125 : null); bool here_2_21127 = ((!!truthy(at14_21126) && less(v_18577->v, Value(0.3), 0)) && less(off3_18578, Value(9.0), 1)); Value id_21129 = get(get(world_18569, NM(78), SITE(21470)), NM(49), SITE(21471));
(void)({ const Value t33235 = get(land_18585->v, NM(1399), SITE(21472)); ({ const Value t33236[] = {made(SHAPE(370), {own8_18575->v, vel_18576->v, get(st4_18570, NM(602), SITE(21473)), time_18582->v, fuel2_18807, len2_18586->v, off3_18578, Value(here_2_21127), made(SHAPE(369), {white2_18618->v, Value((less(doy_18613->v, Value(332.0), 1) && less(doy_18613->v, Value(359.0), 0)))})})}; invoke(t33235, NM(397), SITE(21474), t33236, uint32_t(1)); }); });
(void)({ const Value t33237 = get(land_18585->v, NM(873), SITE(21475)); ({ const Value t33238[] = {made(SHAPE(371), {Value((num(s2_18590->v) - num(({ const Value t33242 = ({ Value t33240; t33240 = ({ const Value t33241 = at14_21126; if (t33241.none()) goto L33239; get(t33241, NM(77), SITE(21476)); }); L33239: t33240; }); truthy(t33242) ? t33242 : Value(0.0); })))), dz_18580->v, time_18582->v, v_18577->v, Value(here_2_21127), listed({Value(f2320(get(box10_18568, NM(7), SITE(21477)), s2_18590, carX_18598, dz_18580, f3_18588, at14_21126)), Value(f2320(right_18602->v, s2_18590, carX_18598, dz_18580, f3_18588, at14_21126))}), ({ const Value t33251 = at14_21126; !truthy(t33251) ? t33251 : (({ Value t33250 = ({ Value t33248; t33248 = ({ const Value t33249 = get(land_18585->v, NM(826), SITE(21486)); if (t33249.none()) goto L33247; get(t33249, NM(77), SITE(21487)); }); L33247: t33248; }); equal(t33250, get(at14_21126, NM(77), SITE(21488))); }) ? get(land_18585->v, NM(826), SITE(21478)) : ({ const Value t33246 = made(SHAPE(372), {get(at14_21126, NM(77), SITE(21479)), (equal(get(at14_21126, NM(56), SITE(21480)), TX(41)) ? TX(41) : TX(40)), get(at14_21126, NM(106), SITE(21481)), (equal(get(at14_21126, NM(56), SITE(21483)), TX(41)) ? get(G.WC_1083, NM(861), SITE(21482)) : ({ const Value t33243[] = {world_18569, at14_21126}; call(G.doorOf_1070, undefined, t33243, uint32_t(2)); })), (equal(get(at14_21126, NM(56), SITE(21484)), TX(41)) ? null : ({ const Value t33244[] = {world_18569, at14_21126}; call(G.roomOf_1064, undefined, t33244, uint32_t(2)); })), ({ const Value t33245[] = {id_21129, at14_21126}; call(G.roofTop_1069, undefined, t33245, uint32_t(2)); })}); set(land_18585->v, NM(826), t33246, SITE(21485)); t33246; })); }), (truthy(({ const Value t33252 = at14_21126; !truthy(t33252) ? t33252 : Value(less(off3_18578, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(own8_18575->v) - num(get(at14_21126, NM(77), SITE(21489))))), zMe_18810->v, len2_18586->v}) : null), made(SHAPE(374), {id_21129, Value((!!truthy(at14_21126) && !!truthy(({ Value t33254; t33254 = ({ const Value t33255 = get(world_18569, NM(78), SITE(21490)); const Value t33256 = get(t33255, NM(886), SITE(21491)); if (t33256.none()) goto L33253; ({ const Value t33257[] = {world_18569, get(at14_21126, NM(77), SITE(21492))}; call(t33256, t33255, t33257, uint32_t(2)); }); }); L33253: t33254; })))), (truthy(({ const Value t33261 = ({ const Value t33258 = get(get(world_18569, NM(78), SITE(21494)), NM(886), SITE(21495)); !truthy(t33258) ? t33258 : at14_21126; }); !truthy(t33261) ? t33261 : ({ const Value t33259 = get(world_18569, NM(78), SITE(21496)); ({ const Value t33260[] = {world_18569, get(at14_21126, NM(77), SITE(21497))}; invoke(t33259, NM(886), SITE(21498), t33260, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_18595->v, NM(104), SITE(21493))), (less(get(here3_18595->v, NM(243), SITE(21500)), Value(0.1), 1) ? Value(0.0) : get(here3_18595->v, NM(103), SITE(21499))), Value((less(get(here3_18595->v, NM(243), SITE(21501)), Value(0.15), 1) ? 1.0 : 0.0)), white2_18618->v, get(L3_18624->v, NM(203), SITE(21502)), Value(Jmod(num(get(st4_18570, NM(122), SITE(21503))), 24.0)), ({ const Value t33266 = ({ const Value t33265 = ({ Value t33263; t33263 = ({ const Value t33264 = get(here3_18595->v, NM(273), SITE(21504)); if (t33264.none()) goto L33262; get(t33264, NM(899), SITE(21505)); }); L33262: t33263; }); !t33265.none() ? t33265 : get(here3_18595->v, NM(273), SITE(21506)); }); !t33266.none() ? t33266 : Value(3.0); }), ({ const Value t33267 = get(here3_18595->v, NM(1164), SITE(21507)); truthy(t33267) ? t33267 : Value(0.0); }), doy_18613->v, ({ const Value t33268 = get(st4_18570, NM(947), SITE(21508)); truthy(t33268) ? t33268 : Value(0.0); }), Value(!!truthy(get(st4_18570, NM(787), SITE(21509)))), get(L3_18624->v, NM(262), SITE(21510))})})}; invoke(t33237, NM(397), SITE(21511), t33238, uint32_t(1)); }); });
}
for (Walk t33269(stations_18712->v); t33269.next();) { Value i_21131 = t33269.now();
if (truthy(get(i_21131, NM(120), SITE(21512)))) {
{
Value q2_21132 = (truthy(({ const Value t33272 = ({ const Value t33270 = fuel2_18807; !truthy(t33270) ? t33270 : get(fuel2_18807, NM(522), SITE(21513)); }); !truthy(t33272) ? t33272 : Value((std::fabs(({ Value t33271 = get(get(fuel2_18807, NM(522), SITE(21514)), NM(77), SITE(21515)); (num(t33271) - num(get(i_21131, NM(77), SITE(21516)))); })) < 1.0)); })) ? fuel2_18807 : null);
(void)({ const Value t33273 = stage2_18821; ({ Arr* t33274 = array(3); spread(t33274, (equal(get(i_21131, NM(56), SITE(21522)), TX(41)) ? f849(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_21131) : ({ Value t33279 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f823(t33279, i_21131, q2_21132, (({ Value t33278 = ({ Value t33276; t33276 = ({ const Value t33277 = get(get(land_18585->v, NM(873), SITE(21518)), NM(929), SITE(21519)); if (t33277.none()) goto L33275; get(t33277, NM(77), SITE(21520)); }); L33275: t33276; }); equal(t33278, get(i_21131, NM(77), SITE(21521))); }) ? get(land_18585->v, NM(873), SITE(21517)) : null)); }))); spread(t33274, ({ const Value t33280 = get(land_18585->v, NM(1399), SITE(21523)); ({ const Value t33281[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_21131}; invoke(t33280, NM(1360), SITE(21524), t33281, uint32_t(2)); }); })); spread(t33274, (({ Value t33287 = ({ Value t33285; t33285 = ({ const Value t33286 = get(get(land_18585->v, NM(873), SITE(21527)), NM(929), SITE(21528)); if (t33286.none()) goto L33284; get(t33286, NM(77), SITE(21529)); }); L33284: t33285; }); equal(t33287, get(i_21131, NM(77), SITE(21530))); }) ? ({ const Value t33282 = get(land_18585->v, NM(873), SITE(21525)); ({ const Value t33283[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33282, NM(1360), SITE(21526), t33283, uint32_t(1)); }); }) : Value(array()))); const Value t33274r = invoke(t33273, NM(2), SITE(21531), t33274->a, uint32_t(t33274->n)); keep(t33274); t33274r; }); });
if (truthy(q2_21132)) {
{
Value p_21133 = f835(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_21131, q2_21132, own8_18575->v, len2_18586->v, undefined);
if (truthy(p_21133)) {
(void)({ const Value t33288 = stage2_18821; ({ const Value t33289[] = {p_21133}; invoke(t33288, NM(2), SITE(21532), t33289, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t33290(near13_18709->v); t33290.next();) { Value g_21134 = t33290.now();
if (((equal(get(g_21134, NM(56), SITE(21533)), TX(48)) && less(get(g_21134, NM(77), SITE(21534)), X12_18702->v, 0)) && less(get(g_21134, NM(75), SITE(21535)), X02_18701->v, 1))) {
(void)({ const Value t33291 = stage2_18821; ({ const Value t33292[] = {listed({Value(27.4), Value(function(w2321, "", 0, {world_18569, g_21134, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))})}; invoke(t33291, NM(2), SITE(21536), t33292, uint32_t(1)); }); });
}
}
(void)({ const Value t33293 = stage2_18821; ({ Arr* t33294 = array(2); spread(t33294, ({ const Value t33295 = get(world_18569, NM(1390), SITE(21537)); ({ const Value t33296[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33295, NM(1360), SITE(21538), t33296, uint32_t(1)); }); })); spread(t33294, f39(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673))); const Value t33294r = invoke(t33293, NM(2), SITE(21539), t33294->a, uint32_t(t33294->n)); keep(t33294); t33294r; }); });
if (truthy(get(get(world_18569, NM(78), SITE(21540)), NM(1360), SITE(21541)))) {
(void)({ const Value t33297 = stage2_18821; ({ Arr* t33298 = array(1); spread(t33298, ({ const Value t33299 = get(world_18569, NM(78), SITE(21542)); ({ const Value t33300[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33299, NM(1360), SITE(21543), t33300, uint32_t(1)); }); })); const Value t33298r = invoke(t33297, NM(2), SITE(21544), t33298->a, uint32_t(t33298->n)); keep(t33298); t33298r; }); });
}
if (truthy(WX_18625->v)) {
(void)({ const Value t33301 = stage2_18821; ({ Arr* t33302 = array(1); spread(t33302, ({ const Value t33303 = WX_18625->v; ({ const Value t33304[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), made(SHAPE(375), {get(T4_18808->v, NM(183), SITE(21545)), laneZ3_18812, f2216(own8_18575->v, zMe_18810->v, carX_18598, s2_18590, f3_18588, dz_18580), me_18811->v, zMe_18810->v, len2_18586->v, lamps3_18637->v})}; invoke(t33303, NM(1360), SITE(21546), t33304, uint32_t(2)); }); })); const Value t33302r = invoke(t33301, NM(2), SITE(21547), t33302->a, uint32_t(t33302->n)); keep(t33302); t33302r; }); });
}
(void)({ const Value t33305 = stage2_18821; ({ Arr* t33306 = array(1); spread(t33306, f1927(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), time_18582->v)); const Value t33306r = invoke(t33305, NM(2), SITE(21548), t33306->a, uint32_t(t33306->n)); keep(t33306); t33306r; }); });
{
Value d_21135 = ({ const Value t33307[] = {world_18569}; call(G.dustOf_1600, undefined, t33307, uint32_t(1)); });
(void)({ const Value t33308 = d_21135; ({ const Value t33309[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), T4_18808->v, made(SHAPE(376), {own8_18575->v, vel_18576->v, zMe_18810->v, len2_18586->v, Value(less(off3_18578, Value(0.4), 1)), white2_18618->v, ({ const Value t33310 = get(st4_18570, NM(116), SITE(21549)); truthy(t33310) ? t33310 : Value(0.0); })})}; invoke(t33308, NM(397), SITE(21550), t33309, uint32_t(3)); }); });
(void)({ const Value t33311 = stage2_18821; ({ Arr* t33312 = array(1); spread(t33312, ({ const Value t33313 = d_21135; ({ const Value t33314[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33313, NM(1360), SITE(21551), t33314, uint32_t(1)); }); })); const Value t33312r = invoke(t33311, NM(2), SITE(21552), t33312->a, uint32_t(t33312->n)); keep(t33312); t33312r; }); });
}
(void)({ const Value t33315 = stage2_18821; ({ const Value t33316[] = {Value(function(w2322, "", 2, {}, 2))}; invoke(t33315, NM(67), SITE(21553), t33316, uint32_t(1)); }); });
carY_18822->v = Value(f2217(get(here3_18595->v, NM(40), SITE(21554)), zMe_18810->v, yh_18600, H0_18597, f3_18588, dz_18580)); myX_18823->v = f2216(own8_18575->v, zMe_18810->v, carX_18598, s2_18590, f3_18588, dz_18580); pitch_18824->v = Value(std::atan((({ Value t33321 = ({ const Value t33317 = world_18569; ({ const Value t33318[] = {add(own8_18575->v, Value(1.3))}; invoke(t33317, NM(40), SITE(21555), t33318, uint32_t(1)); }); }); (num(t33321) - num(({ const Value t33319 = world_18569; ({ const Value t33320[] = {Value((num(own8_18575->v) - 1.3))}; invoke(t33319, NM(40), SITE(21556), t33320, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_18569, own8_18575->v);
Value tones_18825 = Value(object()); double kin3_18826 = f25(world_18569, own8_18575->v); mine5_18827->v = made(SHAPE(377), {Value(function(w2323, "tone", 1, {Value(kin3_18826), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), tones_18825, Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)), f2177(own8_18575->v, myX_18823->v, off3_18578, world_18569, L3_18624, facing_18611, sunX_18609, w_18572, near13_18709), ({ const Value t33322[] = {({ const Value t33323[] = {({ const Value t33324[] = {({ const Value t33325[] = {get(G.C_30, NM(37), SITE(21557))}; call(G.hex3_1624, undefined, t33325, uint32_t(1)); }), get(L3_18624->v, NM(231), SITE(21558)), Value((0.38 * num(get(L3_18624->v, NM(206), SITE(21559)))))}; call(G.mixc2_1626, undefined, t33324, uint32_t(3)); }), ({ const Value t33326[] = {get(L3_18624->v, NM(78), SITE(21560)), G.BLACK7_1702, Value(0.2)}; call(G.mixc2_1626, undefined, t33326, uint32_t(3)); }), Value((0.6 * num(get(L3_18624->v, NM(203), SITE(21561)))))}; call(G.mixc2_1626, undefined, t33323, uint32_t(3)); })}; call(G.hexOf2_1687, undefined, t33322, uint32_t(1)); })});
for (Walk t33327(stage2_18821); t33327.next();) { Value p_21139 = t33327.now();
(void)({ const Value t33328 = p_21139; const Value t33329 = element(t33328, Value(1.0)); call(t33329, t33328, nullptr, uint32_t(0)); });
}
for (Walk t33330(get(T4_18808->v, NM(183), SITE(21562))); t33330.next();) { Value o_21140 = t33330.now();
if (truthy(({ const Value t33334 = ({ const Value t33333 = ({ const Value t33332 = ({ const bool t33331 = less(get(o_21140, NM(114), SITE(21563)), Value(0.0), 0); !t33331 ? Value(t33331) : get(o_21140, NM(574), SITE(21564)); }); !truthy(t33332) ? t33332 : get(o_21140, NM(1403), SITE(21565)); }); !truthy(t33333) ? t33333 : Value(less(get(o_21140, NM(77), SITE(21566)), own8_18575->v, 1)); }); !truthy(t33334) ? t33334 : Value((Jmod((num(time_18582->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_21141 = f2317(o_21140, world_18569); Value x_21142 = f2216(get(o_21140, NM(77), SITE(21567)), z_21141, carX_18598, s2_18590, f3_18588, dz_18580); double d_21143 = (num(get(o_21140, NM(77), SITE(21568))) - num(own8_18575->v));
if ((less(x_21142, Value((num(right_18602->v) - 6.0)), 0) || (d_21143 > 240.0))) {
continue;
}
(void)({ Value t33340 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); double t33341 = (num(right_18602->v) - 3.0); double t33342 = (f2217(({ const Value t33335 = world_18569; ({ const Value t33336[] = {get(o_21140, NM(77), SITE(21569))}; invoke(t33335, NM(40), SITE(21570), t33336, uint32_t(1)); }); }), z_21141, yh_18600, H0_18597, f3_18588, dz_18580) - 6.0); double t33343 = (34.0 - (10.0 * num(({ const Value t33337[] = {Value((d_21143 / 240.0))}; call(G.clamp4_220, undefined, t33337, uint32_t(1)); })))); Value t33344 = G.LAMP2_1701; f1964(t33340, Value(t33341), t33342, t33343, t33344, ({ double t33339 = (0.75 - (0.4 * num(({ const Value t33338[] = {Value((d_21143 / 240.0))}; call(G.clamp4_220, undefined, t33338, uint32_t(1)); })))); (t33339 * (0.55 + (0.45 * num(get(L3_18624->v, NM(203), SITE(21571)))))); })); });
}
}
}
if (!truthy(inTunnel_18683->v)) {
{
Value l_21144 = Value(array());
{ Value X_21145 = X02_18701->v;
for (; less(lengthOf(l_21144, SITE(21572)), Value(4.0), 0); ) {
{
Value q2_21146 = ({ const Value t33346 = world_18569; ({ const Value t33347[] = {X_21145}; invoke(t33346, NM(87), SITE(21573), t33347, uint32_t(1)); }); });
(void)({ const Value t33348 = l_21144; ({ const Value t33349[] = {q2_21146}; invoke(t33348, NM(2), SITE(21574), t33349, uint32_t(1)); }); });
if ((less(get(q2_21146, NM(75), SITE(21575)), X12_18702->v, 3) || ({ Value t33350 = get(q2_21146, NM(75), SITE(21576)); less(t33350, X_21145, 2); }))) {
break;
}
(void)(X_21145 = add(get(q2_21146, NM(75), SITE(21577)), Value(0.01)));
}
} }
if (less(lengthOf(l_21144, SITE(21578)), Value(2.0), 0)) {
(void)f2199(get(({ const Value t33351 = world_18569; ({ const Value t33352[] = {s2_18590->v, Value(12.0)}; invoke(t33351, NM(53), SITE(21579), t33352, uint32_t(2)); }); }), NM(376), SITE(21580)), world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, near13_18709, smear_18667, RG_18581, stop2_18713, s2_18590, off3_18578, bare6_18615, frost_18656, L3_18624, dry6_18657, now4_18648, ground5_18659, carX_18598, box10_18568, dz_18580, f3_18588, right_18602, bot_18601, yh_18600, PY_18604, c2_18567, PX_18603, N__18707, edge5_18782, back5_18783, P14_18704, line8_18662, eye4_18596, time_18582, here3_18595, pale2_18661, white2_18618, autumn2_18614, rock3_18660, LEAFS2_18651, stations_18712, doy_18613, snowy7_18655, H0_18597, tone3_18666, airy2_18664, st4_18570, rested_18765, X12_18702, glare_18641, land_18585, sunEl_18607, rests_18571, SOFT8_18627, herd_18775, dust2_18776, veh_18817, turn5_18584, blinkOn_18777, folk3_18771, looks_18770, v_18577, stroll2_18772, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, vel_18576, k_18587, here__18622, sky2_18606, lamps3_18637, lampK_18634, thick_18643, win3_18646, hour_18642, dew_18669, snow2_18616, ra_18619, rb_18620, rt_18621, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, ride5_18815, lives_18767, animal_18773, headlamp_18819, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, mo_18574, need3_18632, facing_18611, w_18572);
} else {
for (Walk t33353(l_21144); t33353.next();) { Value q2_21147 = t33353.now();
{
double zb_21148 = (Jmax(3.0, ({ double t33354 = (4.6 * num(f3_18588->v)); (t33354 / Jmax(1.0, (num(bot_18601->v) - num(yh_18600->v)))); })) - num(dz_18580->v)); Value zt_21149 = add(f2260(s2_18590->v, world_18569), Value(1.0)); Value a2_21151 = (equal(q2_21147, element(l_21144, 0.0)) ? Value((num(X02_18701->v) - 99.0)) : get(q2_21147, NM(98), SITE(21581))); Value b_21152 = (equal(q2_21147, element(l_21144, (num(lengthOf(l_21144, SITE(21583))) - 1.0))) ? add(X12_18702->v, Value(99.0)) : get(q2_21147, NM(75), SITE(21582)));
if (((({ Value t33355 = f2324(b_21152, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580); less(t33355, get(box10_18568, NM(7), SITE(21584)), 2); }) && ({ Value t33356 = f2324(b_21152, Value(zb_21148), PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580); less(t33356, get(box10_18568, NM(7), SITE(21585)), 2); })) || (less(f2324(a2_21151, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), right_18602->v, 3) && less(f2324(a2_21151, Value(zb_21148), PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), right_18602->v, 3)))) {
continue;
}
(void)({ const Value t33357 = c2_18567->v; invoke(t33357, NM(31), SITE(21586), nullptr, uint32_t(0)); });
(void)({ const Value t33358 = c2_18567->v; invoke(t33358, NM(159), SITE(21587), nullptr, uint32_t(0)); });
(void)({ const Value t33359 = c2_18567->v; ({ const Value t33360[] = {f2324(a2_21151, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), get(box10_18568, NM(8), SITE(21588))}; invoke(t33359, NM(166), SITE(21589), t33360, uint32_t(2)); }); });
(void)({ const Value t33361 = c2_18567->v; ({ const Value t33362[] = {f2324(b_21152, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), get(box10_18568, NM(8), SITE(21590))}; invoke(t33361, NM(165), SITE(21591), t33362, uint32_t(2)); }); });
(void)({ const Value t33363 = c2_18567->v; ({ const Value t33364[] = {f2324(b_21152, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t33365 = world_18569; ({ const Value t33366[] = {s2_18590->v}; invoke(t33365, NM(40), SITE(21592), t33366, uint32_t(1)); }); }), zt_21149, yh_18600, H0_18597, f3_18588, dz_18580) - 14.0))}; invoke(t33363, NM(165), SITE(21593), t33364, uint32_t(2)); }); });
(void)({ const Value t33367 = c2_18567->v; ({ const Value t33368[] = {f2324(b_21152, Value(zb_21148), PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t33367, NM(165), SITE(21594), t33368, uint32_t(2)); }); });
(void)({ const Value t33369 = c2_18567->v; ({ const Value t33370[] = {f2324(a2_21151, Value(zb_21148), PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t33369, NM(165), SITE(21595), t33370, uint32_t(2)); }); });
(void)({ const Value t33371 = c2_18567->v; ({ const Value t33372[] = {f2324(a2_21151, zt_21149, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580), Value((f2217(({ const Value t33373 = world_18569; ({ const Value t33374[] = {s2_18590->v}; invoke(t33373, NM(40), SITE(21596), t33374, uint32_t(1)); }); }), zt_21149, yh_18600, H0_18597, f3_18588, dz_18580) - 14.0))}; invoke(t33371, NM(165), SITE(21597), t33372, uint32_t(2)); }); });
(void)({ const Value t33375 = c2_18567->v; invoke(t33375, NM(164), SITE(21598), nullptr, uint32_t(0)); });
(void)({ const Value t33376 = c2_18567->v; invoke(t33376, NM(290), SITE(21599), nullptr, uint32_t(0)); });
(void)f2199(get(q2_21147, NM(89), SITE(21600)), world_18569, V3_18705, X02_18701, dX_18700, M7_18703, bridges_18710, tunnels_18711, near13_18709, smear_18667, RG_18581, stop2_18713, s2_18590, off3_18578, bare6_18615, frost_18656, L3_18624, dry6_18657, now4_18648, ground5_18659, carX_18598, box10_18568, dz_18580, f3_18588, right_18602, bot_18601, yh_18600, PY_18604, c2_18567, PX_18603, N__18707, edge5_18782, back5_18783, P14_18704, line8_18662, eye4_18596, time_18582, here3_18595, pale2_18661, white2_18618, autumn2_18614, rock3_18660, LEAFS2_18651, stations_18712, doy_18613, snowy7_18655, H0_18597, tone3_18666, airy2_18664, st4_18570, rested_18765, X12_18702, glare_18641, land_18585, sunEl_18607, rests_18571, SOFT8_18627, herd_18775, dust2_18776, veh_18817, turn5_18584, blinkOn_18777, folk3_18771, looks_18770, v_18577, stroll2_18772, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, vel_18576, k_18587, here__18622, sky2_18606, lamps3_18637, lampK_18634, thick_18643, win3_18646, hour_18642, dew_18669, snow2_18616, ra_18619, rb_18620, rt_18621, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, ride5_18815, lives_18767, animal_18773, headlamp_18819, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, mo_18574, need3_18632, facing_18611, w_18572);
(void)({ const Value t33377 = c2_18567->v; invoke(t33377, NM(38), SITE(21601), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2157(Value(false), X02_18701, X12_18702, RG_18581, world_18569, blocked_18715, land_18585, stop2_18713, near13_18709, f3_18588, dz_18580, smear_18667, mo_18574, PX_18603, PY_18604, hot3_18798, L3_18624, c2_18567, tunnels_18711, stations_18712, carX_18598, s2_18590, yh_18600, H0_18597, lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, v_18577, vel_18576, k_18587, bot_18601, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
if (truthy(mo_18574->v)) {
{
(void)({ const Value t33378 = mo_18574->v; ({ const Value t33379[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33378, NM(197), SITE(21602), t33379, uint32_t(1)); }); });
(void)({ const Value t33380 = mo_18574->v; ({ const Value t33381[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33380, NM(625), SITE(21603), t33381, uint32_t(1)); }); });
}
}
Value pools4_18831 = Value(array());
if (less(glare_18641->v, Value(0.015), 1)) {
{
double far__21200 = ({ double t33382 = (1.0 - (0.75 * num(get(L3_18624->v, NM(1147), SITE(21604))))); (t33382 * (1.0 - (0.5 * num(white2_18618->v)))); });
if (truthy(lamps3_18637->v)) {
(void)({ Value t33386 = add(own8_18575->v, Value((num(len2_18586->v) * 0.47))); double t33387 = (((({ double t33384 = (less(off3_18578, Value(2.0), 1) ? 0.4 : 1.0); (t33384 * num(({ const Value t33383[] = {Value(4.4), Value(2.6), f2221(TX(52), RG_18581, ra_18619, rt_18621, rb_18620)}; call(G.mix3_221, undefined, t33383, uint32_t(3)); }))); }) * num(glare_18641->v)) * Jmax(num(lampK_18634->v), num(highK_18635->v))) * far__21200); Value t33388 = ({ const Value t33385[] = {Value(80.0), Value(150.0), highK_18635->v}; call(G.mix3_221, undefined, t33385, uint32_t(3)); }); f2325(t33386, zMe_18810->v, Value(1.0), t33387, t33388, highK_18635->v, (less(len2_18586->v, Value(2.6), 0) ? 0.0 : 0.55), dz_18580, f3_18588, PX_18603, PY_18604, world_18569, right_18602, box10_18568, pools4_18831, c2_18567, yh_18600, white2_18618, L3_18624, carX_18598, RG_18581, here3_18595, edge5_18782, A3_18706, back5_18783, N__18707, bot_18601, s2_18590, H0_18597, ra_18619, rt_18621, rb_18620, M7_18703, X02_18701, dX_18700, P14_18704); });
}
double n3_21201 = 0.0;
for (Walk t33389(get(T4_18808->v, NM(183), SITE(21605))); t33389.next();) { Value o_21202 = t33389.now();
if ((((n3_21201 < 5.0) && (std::fabs((num(get(o_21202, NM(77), SITE(21606))) - num(s2_18590->v))) < 200.0)) && !(f2226(o_21202) || (less(get(o_21202, NM(122), SITE(21607)), Value(2.0), 1) && !truthy(get(o_21202, NM(928), SITE(21608))))))) {
{
(n3_21201 = (n3_21201 + 1.0));
double b_21203 = ({ Value t33395 = f2227(o_21202, L3_18624, world_18569, need3_18632); (num(t33395) * num((equal(({ Value t33393; t33393 = ({ const Value t33394 = stop2_18713->v; if (t33394.none()) goto L33392; get(t33394, NM(56), SITE(21611)); }); L33392: t33393; }), TX(40)) ? ({ const Value t33390[] = {Value(std::fabs(({ double t33391 = (num(get(o_21202, NM(77), SITE(21609))) - 10.0); (t33391 - num(get(stop2_18713->v, NM(77), SITE(21610)))); }))), Value(18.0), Value(34.0)}; call(G.ease_223, undefined, t33390, uint32_t(3)); }) : Value(1.0)))); });
if ((b_21203 > 0.02)) {
(void)({ Value t33398 = ({ Value t33397 = get(o_21202, NM(77), SITE(21612)); add(t33397, Value((({ Value t33396 = get(o_21202, NM(114), SITE(21613)); (num(t33396) * num(get(o_21202, NM(58), SITE(21614)))); }) * 0.47))); }); Value t33399 = f2317(o_21202, world_18569); Value t33400 = get(o_21202, NM(114), SITE(21615)); double t33401 = (((3.6 * num(glare_18641->v)) * b_21203) * far__21200); f2325(t33398, t33399, t33400, t33401, Value(80.0), Value(0.0), (less(get(o_21202, NM(58), SITE(21616)), Value(2.6), 0) ? 0.0 : 0.55), dz_18580, f3_18588, PX_18603, PY_18604, world_18569, right_18602, box10_18568, pools4_18831, c2_18567, yh_18600, white2_18618, L3_18624, carX_18598, RG_18581, here3_18595, edge5_18782, A3_18706, back5_18783, N__18707, bot_18601, s2_18590, H0_18597, ra_18619, rt_18621, rb_18620, M7_18703, X02_18701, dX_18700, P14_18704); });
}
}
}
}
}
}
if (truthy(WX_18625->v)) {
(void)f2141(Value(function(w2332, "", 0, {Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(myX_18823), 0), Value(reinterpret_cast<uint64_t>(carY_18822), 0), Value(reinterpret_cast<uint64_t>(me_18811), 0), Value(reinterpret_cast<uint64_t>(zMe_18810), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), laneZ3_18812, Value(reinterpret_cast<uint64_t>(T4_18808), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(highK_18635), 0), st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2)), inTunnel_18683, tunnels_18711, c2_18567, box10_18568, right_18602, bot_18601, X02_18701, X12_18702, PX_18603, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
} else {
if (less(get(here3_18595->v, NM(103), SITE(21617)), Value(0.02), 1)) {
{
double n3_21204 = Jround((((70.0 * num(get(here3_18595->v, NM(103), SITE(21618)))) * num(w_18572->v)) / 440.0)); double fall3_21205 = (truthy(get(here3_18595->v, NM(243), SITE(21619))) ? 1.4 : 6.5); Value rel_21206 = add(vel_18576->v, get(here3_18595->v, NM(273), SITE(21620))); double a2_21207 = (truthy(get(here3_18595->v, NM(243), SITE(21621))) ? 0.5 : 0.3);
(void)({ Value t33407 = c2_18567->v; ({ const Value t33406 = ({ Value t33405 = c2_18567->v; ({ const Value t33404 = ({ const Value t33402[] = {({ const Value t33403[] = {get(L3_18624->v, NM(48), SITE(21622)), G.WHITE8_1699, Value((truthy(get(here3_18595->v, NM(243), SITE(21623))) ? 0.7 : 0.35))}; call(G.mixc2_1626, undefined, t33403, uint32_t(3)); }), Value(a2_21207)}; call(G.css2_1625, undefined, t33402, uint32_t(2)); }); set(t33405, NM(158), t33404, SITE(21624)); t33404; }); }); set(t33407, NM(25), t33406, SITE(21625)); t33406; }); });
(void)({ Value t33409 = c2_18567->v; ({ const double t33408 = (truthy(get(here3_18595->v, NM(243), SITE(21626))) ? 1.3 : 0.8); set(t33409, NM(162), Value(t33408), SITE(21627)); t33408; }); });
(void)({ const Value t33410 = c2_18567->v; invoke(t33410, NM(159), SITE(21628), nullptr, uint32_t(0)); });
double expo_21208 = (truthy(get(here3_18595->v, NM(243), SITE(21629))) ? 0.012 : 0.028);
{ double i_21209 = 0.0;
for (; (i_21209 < n3_21204); (i_21209 = (i_21209 + 1.0))) {
{
double z_21210 = (14.0 + (70.0 * num(({ const Value t33412[] = {Value(12.0), Value(i_21209)}; call(G.hash_224, undefined, t33412, uint32_t(2)); })))); double m3_21211 = (num(f3_18588->v) / num(add(Value(z_21210), dz_18580->v))); double W8_21212 = ((num(w_18572->v) / m3_21211) + 6.0); double HH2_21213 = ((num(h4_18573) / m3_21211) + 4.0); double px3_21214 = Jmod((Jmod(({ double t33414 = (num(({ const Value t33413[] = {Value(13.0), Value(i_21209)}; call(G.hash_224, undefined, t33413, uint32_t(2)); })) * W8_21212); (t33414 - num(add(s2_18590->v, f2215(TX(1005), get(here3_18595->v, NM(273), SITE(21630)), gone__18583)))); }), W8_21212) + W8_21212), W8_21212); double py2_21215 = Jmod((Jmod(({ double t33418 = ({ double t33416 = (num(({ const Value t33415[] = {Value(14.0), Value(i_21209)}; call(G.hash_224, undefined, t33415, uint32_t(2)); })) * HH2_21213); (t33416 + (num(time_18582->v) * fall3_21205)); }); (t33418 + (truthy(get(here3_18595->v, NM(243), SITE(21631))) ? (std::sin(({ double t33417 = (num(time_18582->v) * 0.9); (t33417 + i_21209); })) * 0.4) : 0.0)); }), HH2_21213) + HH2_21213), HH2_21213); double x_21216 = (num(add(get(box10_18568, NM(7), SITE(21632)), Value((px3_21214 * m3_21211)))) - (3.0 * m3_21211)); double y_21217 = (num(add(get(box10_18568, NM(8), SITE(21633)), Value((py2_21215 * m3_21211)))) - (2.0 * m3_21211)); Value lx2_21218 = ({ const Value t33419[] = {Value(((num(rel_21206) * expo_21208) * m3_21211)), Value((-60.0)), Value(60.0)}; call(G.clamp4_220, undefined, t33419, uint32_t(3)); }); double ly2_21219 = Jmax(1.0, ((fall3_21205 * expo_21208) * m3_21211));
(void)({ const Value t33420 = c2_18567->v; ({ const Value t33421[] = {Value(x_21216), Value(y_21217)}; invoke(t33420, NM(166), SITE(21634), t33421, uint32_t(2)); }); });
(void)({ const Value t33422 = c2_18567->v; ({ const Value t33423[] = {add(Value(x_21216), lx2_21218), Value((y_21217 - ly2_21219))}; invoke(t33422, NM(165), SITE(21635), t33423, uint32_t(2)); }); });
}
} }
(void)({ const Value t33424 = c2_18567->v; invoke(t33424, NM(163), SITE(21636), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_18569, NM(78), SITE(21637)), NM(836), SITE(21638)))) {
(void)({ const Value t33425 = get(world_18569, NM(78), SITE(21639)); ({ const Value t33426[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t33425, NM(836), SITE(21640), t33426, uint32_t(1)); }); });
}
(void)({ Value t33431 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1968(t33431, (({ double t33430 = ({ Value t33429 = ({ const Value t33427 = get(land_18585->v, NM(805), SITE(21641)); ({ const Value t33428[] = {Value(f25(world_18569, own8_18575->v)), own8_18575->v, time_18582->v}; invoke(t33427, NM(397), SITE(21642), t33428, uint32_t(3)); }); }); (num(t33429) * num(get(L3_18624->v, NM(263), SITE(21643)))); }); (t33430 * (1.0 - (0.3 * num(get(here3_18595->v, NM(186), SITE(21644)))))); }) * 0.6)); });
(void)f169();
(void)({ const Value t33432 = c2_18567->v; invoke(t33432, NM(38), SITE(21645), nullptr, uint32_t(0)); });
return made(SHAPE(378), {place9_18591, white2_18618->v, myX_18823->v, carY_18822->v, me_18811->v, out10_18809->v, get(mine5_18827->v, NM(204), SITE(21646)), L3_18624->v, Value(Jmax(num(lampK_18634->v), num(highK_18635->v))), Value(auto3_18633), get(mine5_18827->v, NM(284), SITE(21647)), get(mine5_18827->v, NM(239), SITE(21648))});
}
Value w1974(const Call& c) { (void)c;  return Value(f1974(c[0], c[1], c[2], c[3])); }
// see3 56521
Value f2047(Value T5_19451) { Globals& G = *now_; 
return ({ const Value t35020[] = {Value(((num(T5_19451) - 28.0) / 22.0))}; call(G.clamp4_220, undefined, t35020, uint32_t(1)); });
}
// function 56552
Value w2051(const Call& c) { (void)c;     Value w2_19469 = c[0]; 
return get(w2_19469, NM(206), SITE(22553));
}
// x 58606
Value f2324(Value X_21153, Value z_21154, Box* PX_18603, Value box10_18568, Box* right_18602, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580) { Globals& G = *now_; 
return ({ const Value t38969[] = {f2216(X_21153, z_21154, carX_18598, s2_18590, f3_18588, dz_18580), Value((num(get(box10_18568, NM(7), SITE(24832))) - 9.0)), add(right_18602->v, Value(9.0))}; call(G.clamp4_220, undefined, t38969, uint32_t(3)); });
}
// X 59078
Value f2336(Value s2_21278, Value x_21224, double a2_21229, Value b_21230, Value w_21226) { 
return add(x_21224, Value((({ double t39317 = (num(s2_21278) - a2_21229); (t39317 / (num(b_21230) - a2_21229)); }) * num(w_21226))));
}
// at14 62501
Value f2416(Value x_21730, Value Y_21708, Value x02_21705, Value SP_21707, Value N8_21704) { Globals& G = *now_; 
return element(Y_21708, ({ const Value t40232[] = {Value(Jround(((num(x_21730) - num(x02_21705)) / num(SP_21707)))), Value(0.0), Value((num(N8_21704) - 1.0))}; call(G.clamp4_220, undefined, t40232, uint32_t(3)); }));
}
// function 64563
Value w2520(const Call& c) { (void)c;   const double w_22437 = num(c.fn->held_()[0]); const double h4_22436 = num(c.fn->held_()[1]); const Value K3_22440 = c.fn->held_()[2];  Value e_22442 = c[0]; 
return listed({Value((((10.0 - (w_22437 / 2.0)) + 0.5) + (num(e_22442) * 1.07))), Value((h4_22436 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_22440, NM(123), SITE(26647))) * 2.0) - num(e_22442))))))});
}
// f3 65356
Value f2545(double X_22594, Value sd_22539, Value n3_22524, Value w_22587) { Globals& G = *now_; 
return ({ Value t42040 = ({ const Value t42037[] = {sd_22539, ({ Value t42038 = add(Value(1730.0), n3_22524); add(t42038, Value(double(i32(num(w_22587)) | i32(0.0)))); }), Value((X_22594 / num(w_22587)))}; call(G.noise_225, undefined, t42037, uint32_t(3)); }); add(t42040, Value((0.4 * num(({ const Value t42039[] = {sd_22539, add(Value(1737.0), n3_22524), Value((X_22594 / (num(w_22587) * 0.37)))}; call(G.noise_225, undefined, t42039, uint32_t(3)); }))))); });
}
// digger 69174
Value f2567(Value K_22761, Value P14_22762, double a2_22763, double b_22764, Value C5_22765) { Globals& G = *now_; 
double u_22766 = (0.5 + (0.5 * std::sin((num(get(K_22761, NM(123), SITE(27051))) * 1.2)))); double h4_22767 = 11.0; Value q2_22768 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t42439 = P14_22762; ({ const Value t42440[] = {listed({listed({Value((a2_22763 - 1.6)), Value(b_22764)}), listed({Value((a2_22763 - 1.4)), Value((b_22764 + 4.4))}), listed({Value((a2_22763 - 2.0)), Value((b_22764 + 7.4))}), listed({Value((a2_22763 + 2.0)), Value((b_22764 + 7.4))}), listed({Value((a2_22763 + 1.4)), Value((b_22764 + 4.4))}), listed({Value((a2_22763 + 1.6)), Value(b_22764)})}), q2_22768}; invoke(t42439, NM(245), SITE(27052), t42440, uint32_t(2)); }); });
(void)({ const Value t42441 = P14_22762; ({ const Value t42442[] = {Value(a2_22763), Value((b_22764 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t42441, NM(231), SITE(27053), t42442, uint32_t(4)); }); });
(void)({ const Value t42443 = P14_22762; ({ const Value t42444[] = {listed({listed({Value((a2_22763 - 2.4)), Value((b_22764 + 9.2))}), listed({Value((a2_22763 - 1.2)), Value((b_22764 + 9.6))}), listed({Value((a2_22763 - 1.0)), Value((b_22764 + 10.9))}), listed({Value((a2_22763 + 1.0)), Value((b_22764 + 10.9))}), listed({Value((a2_22763 + 1.2)), Value((b_22764 + 9.6))}), listed({Value((a2_22763 + 2.4)), Value((b_22764 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t42443, NM(245), SITE(27054), t42444, uint32_t(2)); }); });
double hx7_22769 = (a2_22763 + 4.4); double hy2_22770 = ((b_22764 + 5.0) + (3.0 * u_22766));
(void)({ const Value t42445[] = {K_22761, P14_22762, listed({listed({listed({Value((a2_22763 + 1.8)), Value((b_22764 + 7.0))}), listed({Value((a2_22763 + 3.4)), Value(((b_22764 + 6.0) + (1.4 * u_22766)))}), listed({Value(hx7_22769), Value(hy2_22770)})}), listed({listed({Value((a2_22763 - 1.8)), Value((b_22764 + 7.0))}), listed({Value((a2_22763 - 3.0)), Value((b_22764 + 5.0))}), listed({Value((a2_22763 - 1.4)), Value((b_22764 + 4.6))})})}), get(G.NEON2_1886, NM(896), SITE(27055)), Value(2.4)}; call(G.tube3_1891, undefined, t42445, uint32_t(5)); });
(void)({ const Value t42446 = P14_22762; ({ const Value t42447[] = {listed({listed({Value((hx7_22769 - 1.0)), Value(hy2_22770)}), listed({Value((hx7_22769 - 0.7)), Value((hy2_22770 - 0.5))}), listed({Value((hx7_22769 + 1.1)), Value((hy2_22770 - 0.5))}), listed({Value((hx7_22769 + 1.4)), Value(hy2_22770)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t42446, NM(245), SITE(27056), t42447, uint32_t(2)); }); });
{ double e_22771 = 0.0;
for (; (e_22771 < 4.0); (e_22771 = (e_22771 + 1.0))) {
(void)({ const Value t42449 = P14_22762; ({ const Value t42450[] = {Value(((hx7_22769 - 0.6) + (e_22771 * 0.5))), Value((hy2_22770 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t42451 = (num(get(K_22761, NM(123), SITE(27057))) * 3.0); (t42451 + e_22771); })))))}; invoke(t42449, NM(257), SITE(27058), t42450, uint32_t(5)); }); });
} }
(void)({ const Value t42452[] = {K_22761, P14_22762, listed({listed({listed({Value((a2_22763 - 1.6)), Value(b_22764)}), listed({Value((a2_22763 - 1.4)), Value((b_22764 + 4.4))}), listed({Value((a2_22763 - 2.0)), Value((b_22764 + 7.4))}), listed({Value((a2_22763 + 2.0)), Value((b_22764 + 7.4))}), listed({Value((a2_22763 + 1.4)), Value((b_22764 + 4.4))}), listed({Value((a2_22763 + 1.6)), Value(b_22764)})}), ({ const Value t42453[] = {Value(12.0), Value(function(w2568, "", 1, {Value(a2_22763), Value(b_22764)}, 2))}; call(G.ring_2090, undefined, t42453, uint32_t(2)); })}), C5_22765, Value(1.5)}; call(G.tube3_1891, undefined, t42452, uint32_t(5)); });
(void)({ h4_22767; undefined; });
return undefined;
}
// g 69283
double f2587(Value X_22876, Value K_22852) { 
return ({ Value t42698 = ({ const Value t42694 = get(K_22852, NM(119), SITE(27275)); ({ const Value t42695[] = {X_22876}; invoke(t42694, NM(40), SITE(27276), t42695, uint32_t(1)); }); }); (num(t42698) - num(({ const Value t42696 = get(K_22852, NM(119), SITE(27277)); ({ const Value t42697[] = {get(K_22852, NM(77), SITE(27278))}; invoke(t42696, NM(40), SITE(27279), t42697, uint32_t(1)); }); }))); });
}
// mat5 72764
Value f2696(Value q2_23694, Value K_23677, Value z_23684) { 
return ({ const Value t44374 = K_23677; ({ const Value t44375[] = {({ const Value t44376 = K_23677; ({ const Value t44377[] = {({ const Value t44378 = K_23677; ({ const Value t44379[] = {z_23684, ({ const Value t44380 = get(K_23677, NM(171), SITE(28304)); ({ const Value t44381[] = {q2_23694}; invoke(t44380, NM(267), SITE(28305), t44381, uint32_t(1)); }); })}; invoke(t44378, NM(284), SITE(28306), t44379, uint32_t(2)); }); }), get(get(K_23677, NM(171), SITE(28307)), NM(78), SITE(28308)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_23677, NM(171), SITE(28309)), NM(263), SITE(28310)))))))}; invoke(t44376, NM(234), SITE(28311), t44377, uint32_t(3)); }); })}; invoke(t44374, NM(233), SITE(28312), t44375, uint32_t(1)); }); });
}
Value w2696(const Call& c) { (void)c; const Value K_23677 = c.fn->held_()[0]; const Value z_23684 = c.fn->held_()[1]; return Value(f2696(c[0], K_23677, z_23684)); }
// ring6 73646
Value f2764(double k_24196, double dy_24197, double more7_24198, Value c2_24158, Value holes2_24180, Value f3_24168, Value dz_24169, Value PX_24163, Value PY_24164, double sm_24176, Value world_24162) { Globals& G = *now_; if (missing(more7_24198)) more7_24198 = 0.0; 
(void)({ const Value t45423 = c2_24158; invoke(t45423, NM(159), SITE(28953), nullptr, uint32_t(0)); });
for (Walk t45424(holes2_24180); t45424.next();) { const Value t45425 = listOf(t45424.now()); Value X_24199 = element(t45425, 0.0); Value z_24200 = element(t45425, 1.0); Value r_24201 = element(t45425, 2.0);
{
double m3_24202 = (num(f3_24168) / num(add(z_24200, dz_24169))); Value x_24203 = ({ const Value t45426[] = {X_24199, z_24200}; call(PX_24163, undefined, t45426, uint32_t(2)); }); Value y_24204 = add(({ const Value t45427[] = {f2763(X_24199, world_24162), z_24200}; call(PY_24164, undefined, t45427, uint32_t(2)); }), Value(dy_24197)); double R3_24205 = ((num(r_24201) * (1.0 + more7_24198)) * m3_24202);
(void)({ const Value t45428 = c2_24158; ({ const Value t45429[] = {add(add(x_24203, Value(R3_24205)), Value(((sm_24176 * m3_24202) * 0.5))), y_24204}; invoke(t45428, NM(166), SITE(28954), t45429, uint32_t(2)); }); });
(void)({ const Value t45430 = c2_24158; ({ const Value t45431[] = {x_24203, y_24204, Value(((R3_24205 * k_24196) + ((sm_24176 * m3_24202) * 0.5))), Value(Jmax(1.0, ((R3_24205 * k_24196) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t45430, NM(160), SITE(28955), t45431, uint32_t(7)); }); });
}
}
return undefined;
}
// function 75150
Value w2775(const Call& c) { (void)c;   const double X_24335 = num(c.fn->held_()[0]); const Value wide4_24333 = c.fn->held_()[1];  Value q2_24339 = c[0]; 
return Value(((equal(get(q2_24339, NM(56), SITE(29109)), TX(172)) && less(get(q2_24339, NM(108), SITE(29110)), Value(90.0), 0)) && ({ double t45713 = std::fabs(((X_24335 + 2.6) - num(get(q2_24339, NM(77), SITE(29111))))); less(Value(t45713), ({ const Value t45712 = element(wide4_24333, get(q2_24339, NM(85), SITE(29112))); truthy(t45712) ? t45712 : Value(9.0); }), 0); })));
}
// function 75789
Value w2809(const Call& c) { (void)c;   const double w_24661 = num(c.fn->held_()[0]);  Value __24677 = c[0]; Value e_24678 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24678) * (w_24661 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_24678) * (w_24661 - 0.6)) / 7.0))), Value(4.55)})});
}
// r 80186
Value f2885(double n3_25351, Value sd_25332, Value i_25329) { Globals& G = *now_; 
return ({ const Value t48005[] = {sd_25332, Value((3320.0 + n3_25351)), i_25329}; call(G.hash_224, undefined, t48005, uint32_t(3)); });
}
// person3 89187
Value f3068(Value K_27013, Value X_27014, Value z_27015, Value o_27016, double up__27017) { Globals& G = *now_; if (missing(up__27017)) up__27017 = 0.0; 
if (truthy(get(K_27013, NM(1594), SITE(32497)))) {
return undefined;
}
Value x_27018 = ({ const Value t51624 = K_27013; ({ const Value t51625[] = {X_27014, z_27015}; invoke(t51624, NM(296), SITE(32498), t51625, uint32_t(2)); }); });
if ((less(x_27018, Value((num(get(get(K_27013, NM(82), SITE(32499)), NM(7), SITE(32500))) - 20.0)), 0) || less(x_27018, add(get(K_27013, NM(300), SITE(32501)), Value(20.0)), 1))) {
return undefined;
}
double m3_27019 = ({ Value t51626 = get(K_27013, NM(181), SITE(32502)); (num(t51626) / num(add(z_27015, get(K_27013, NM(285), SITE(32503))))); }); Value y_27020 = ({ const Value t51627 = K_27013; ({ const Value t51628[] = {add(({ const Value t51629 = get(K_27013, NM(119), SITE(32504)); ({ const Value t51630[] = {X_27014}; invoke(t51629, NM(40), SITE(32505), t51630, uint32_t(1)); }); }), Value(up__27017)), z_27015}; invoke(t51627, NM(297), SITE(32506), t51628, uint32_t(2)); }); }); Value n3_27021 = ({ const Value t51631 = get(o_27016, NM(1055), SITE(32507)); !t51631.none() ? t51631 : Value((0.74 * num(get(get(K_27013, NM(171), SITE(32508)), NM(203), SITE(32509))))); }); Value t_27022 = Value(function(w3069, "t", 1, {K_27013, n3_27021}, 2));
if ((less(get(get(K_27013, NM(171), SITE(32510)), NM(262), SITE(32511)), Value(0.05), 1) && !truthy(up__27017))) {
{
(void)({ Value t51635 = get(K_27013, NM(128), SITE(32515)); ({ const Value t51634 = ({ const Value t51632 = K_27013; ({ const Value t51633[] = {G.BLACK16_2735, Value((0.34 * num(get(get(K_27013, NM(171), SITE(32512)), NM(262), SITE(32513)))))}; invoke(t51632, NM(233), SITE(32514), t51633, uint32_t(2)); }); }); set(t51635, NM(25), t51634, SITE(32516)); t51634; }); });
(void)({ const Value t51636 = get(K_27013, NM(128), SITE(32517)); invoke(t51636, NM(159), SITE(32518), nullptr, uint32_t(0)); });
(void)({ const Value t51637 = get(K_27013, NM(128), SITE(32519)); ({ const Value t51638[] = {x_27018, y_27020, Value((0.4 * m3_27019)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t51637, NM(160), SITE(32520), t51638, uint32_t(7)); }); });
(void)({ const Value t51639 = get(K_27013, NM(128), SITE(32521)); invoke(t51639, NM(161), SITE(32522), nullptr, uint32_t(0)); });
}
}
(void)({ Value t51649 = get(K_27013, NM(128), SITE(32523)); f523(t51649, x_27018, y_27020, Value(m3_27019), ({ Obj* t51640 = object(5); copyInto(t51640, o_27016); t51640->put(NM(291), t_27022); t51640->put(NM(48), ({ const Value t51641 = K_27013; ({ const Value t51642[] = {({ const Value t51643 = K_27013; ({ const Value t51644[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_27013, NM(171), SITE(32524)), NM(203), SITE(32525))}; invoke(t51643, NM(234), SITE(32526), t51644, uint32_t(3)); }); }), Value(0.62)}; invoke(t51641, NM(233), SITE(32527), t51642, uint32_t(2)); }); })); t51640->put(NM(123), ({ Value t51646 = get(K_27013, NM(123), SITE(32528)); add(t51646, ({ const Value t51645 = get(o_27016, NM(49), SITE(32529)); truthy(t51645) ? t51645 : Value(0.0); })); })); t51640->put(NM(122), ({ Value t51648 = get(K_27013, NM(123), SITE(32530)); add(t51648, ({ const Value t51647 = get(o_27016, NM(49), SITE(32531)); truthy(t51647) ? t51647 : Value(0.0); })); })); Value{t51640}; })); });
return undefined;
}
// cells3 89363
Value f3084(Value z_27126, Value G16_27127, Value f__27128, Value K_27104, Value Q2_27105) { Globals& G = *now_; 
const Value t51935 = listOf(({ const Value t51934[] = {K_27104, z_27126, G16_27127}; call(G.span3_2737, undefined, t51934, uint32_t(3)); })); Value x02_27129 = element(t51935, 0.0); Value x12_27130 = element(t51935, 1.0);
{ Box* i_27131 = box(Value(std::floor((num(x02_27129) / num(G16_27127)))));
for (bool t51936 = false;; t51936 = true) { if (t51936) { i_27131 = box(i_27131->v); (i_27131->v = Value((num(i_27131->v) + 1.0)));
 } if (!({ Value t51937 = i_27131->v; less(t51937, Value(std::ceil((num(x12_27130) / num(G16_27127)))), 2); })) break;
(void)({ const Value t51938[] = {i_27131->v, Value(function(w3085, "", 1, {Q2_27105, z_27126, Value(reinterpret_cast<uint64_t>(i_27131), 0)}, 2))}; call(f__27128, undefined, t51938, uint32_t(2)); });
} }
return undefined;
}
Value w3084(const Call& c) { (void)c; const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; return Value(f3084(c[0], c[1], c[2], K_27104, Q2_27105)); }
// function 89471
Value w3098(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_27106 = c.fn->held_()[0]; const Value thing2_27116 = c.fn->held_()[1]; const double X_27192 = num(c.fn->held_()[2]); const double z_27194 = num(c.fn->held_()[3]); const double sd_27195 = num(c.fn->held_()[4]); const Value seen2_27114 = c.fn->held_()[5]; const Value K_27104 = c.fn->held_()[6]; const Value Q2_27105 = c.fn->held_()[7];   
const Value t52078 = listOf(({ const Value t52077 = get(st4_27106, NM(261), SITE(32795)); truthy(t52077) ? t52077 : listed({Value(4.0), Value(7.0)}); })); Value a2_27200 = element(t52078, 0.0); Value b_27201 = element(t52078, 1.0);
(void)({ Value t52079 = add(a2_27200, Value(Jmod(sd_27195, ((num(b_27201) - num(a2_27200)) + 1.0)))); Value t52080 = add(add(a2_27200, Value(2.0)), Value(Jmod(sd_27195, 5.0))); f3086(TX(256), Value(X_27192), Value(z_27194), t52079, t52080, Value(sd_27195), get(G.TOWER2_2697, NM(261), SITE(32796)), seen2_27114, K_27104, Q2_27105); });
return undefined;
}
// function 89517
Value w3110(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const Value v_27212 = c.fn->held_()[2]; const Value st4_27106 = c.fn->held_()[3]; const Value G16_27213 = c.fn->held_()[4]; const Value busy3_27111 = c.fn->held_()[5]; const Value k_27214 = c.fn->held_()[6];   
return ({ double t52121 = (less(v_27212, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27106, NM(1611), SITE(32810))) ? 1.0 : 0.0))); f3115(K_27104, Q2_27105, t52121, v_27212, G16_27213, ((num(get(st4_27106, NM(1615), SITE(32811))) * num(busy3_27111)) * 0.8), k_27214); });
}
// function 98144
Value w3635(const Call& c) { (void)c;     Value v_31100 = c[0]; 
return Value((num(v_31100) * 0.9));
}
// frost 101336
Value f3699(Value c2_31652, Value sc_31624) { 
return ({ const Value t62445 = sc_31624; ({ const Value t62446[] = {c2_31652, Value(0.9)}; invoke(t62445, NM(281), SITE(38452), t62446, uint32_t(2)); }); });
}
// pt 101917
Value f3726(Value q2_31852, Value y_31853, double k_31854, Value side7_31842, Value out10_31732) { if (missing(k_31854)) k_31854 = 0.0; 
return listed({({ Value t62773 = get(get(q2_31852, NM(221), SITE(38578)), NM(7), SITE(38579)); add(t62773, Value(({ Value t62772 = get(get(q2_31852, NM(221), SITE(38580)), NM(128), SITE(38581)); (num(t62772) * num(({ Value t62771 = get(q2_31852, NM(112), SITE(38582)); add(t62771, Value((num(side7_31842) * k_31854))); }))); }))); }), add(Value(({ Value t62774 = get(get(q2_31852, NM(221), SITE(38583)), NM(200), SITE(38584)); (num(t62774) - num(get(out10_31732, NM(8), SITE(38585)))); })), y_31853), ({ Value t62777 = get(get(q2_31852, NM(221), SITE(38586)), NM(108), SITE(38587)); add(t62777, Value(({ Value t62776 = get(get(q2_31852, NM(221), SITE(38588)), NM(115), SITE(38589)); (num(t62776) * num(({ Value t62775 = get(q2_31852, NM(112), SITE(38590)); add(t62775, Value((num(side7_31842) * k_31854))); }))); }))); })});
}
// function 102069
Value w3749(const Call& c) { (void)c;     Value u_32043 = c[0]; 
return u_32043;
}
// function 105434
Value w3915(const Call& c) { (void)c;     Value q2_33363 = c[0]; 
return Value(equal(Value(kindOf(element(q2_33363, 0.0))), TX(100)));
}
// solid3 107025
bool f3920(Value q2_33399) { 
return ((((!truthy(get(q2_33399, NM(851), SITE(39886))) && !truthy(get(q2_33399, NM(1274), SITE(39887)))) && less(get(q2_33399, NM(4), SITE(39888)), Value(1.7), 3)) && less(get(q2_33399, NM(161), SITE(39889)), Value(0.42), 1)) && (less(get(q2_33399, NM(182), SITE(39890)), Value(1.5), 3) || ((less(get(q2_33399, NM(182), SITE(39891)), Value(0.6), 1) && less(get(q2_33399, NM(4), SITE(39892)), Value(5.0), 1)) && ({ Value t65274 = get(q2_33399, NM(13), SITE(39893)); less(t65274, Value((1.03 * num(get(q2_33399, NM(450), SITE(39894))))), 1); }))));
}
// r 107922
double f4054(Value z_34080, Value card3_34042, double k_34048, double q2_34054) { 
return Jround((((num(get(card3_34042, NM(225), SITE(41087))) - num(z_34080)) * k_34048) / q2_34054));
}
// at 108256
Value w4099(const Call& c) { (void)c;   const Value at14_34341 = c.fn->held_()[0]; const double y02_34369 = num(c.fn->held_()[1]); const Value off3_34334 = c.fn->held_()[2]; const Value cols_34339 = c.fn->held_()[3]; const Value sc_34330 = c.fn->held_()[4]; const Value mid5_34333 = c.fn->held_()[5]; const double sg_34335 = num(c.fn->held_()[6]); const Value out10_34332 = c.fn->held_()[7];  Value x_34370 = c[0]; Value y_34371 = c[1]; Value b_34372 = c[2]; 
Value q2_34373 = f4095(x_34370, b_34372, off3_34334, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
return listed({element(q2_34373, 0.0), add(Value(y02_34369), y_34371), element(q2_34373, 1.0)});
}
// e 108318
Value f4111(Value x_34451, Value g_34436, Value P14_34412, Value mid5_34433) { 
return listed({({ Value t66926 = element(g_34436, 0.0); add(t66926, Value(({ Value t66925 = element(get(P14_34412, NM(84), SITE(41455)), 0.0); (num(t66925) * (num(x_34451) - num(mid5_34433))); }))); }), ({ Value t66928 = element(g_34436, 2.0); add(t66928, Value(({ Value t66927 = element(get(P14_34412, NM(84), SITE(41456)), 1.0); (num(t66927) * (num(x_34451) - num(mid5_34433))); }))); })});
}
// lanesEach 109352
Value w4161(const Call& c) { (void)c;      
return Value(2.0);
}
// put_ 113222
Value f4410(double X_36246, double Y_36247, double a3_36248, double b_36249, double wN_36229, Value D9_36235) { Globals& G = *now_; 
double q2_36250 = (((Y_36247 * wN_36229) + X_36246) * 4.0);
(void)({ const Value t70614 = ({ const Value t70613[] = {Value((128.0 + (a3_36248 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t70613, uint32_t(3)); }); put(D9_36235, Value(q2_36250), t70614); t70614; });
(void)({ const Value t70616 = ({ const Value t70615[] = {Value((128.0 + (b_36249 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t70615, uint32_t(3)); }); put(D9_36235, Value((q2_36250 + 1.0)), t70616); t70616; });
return undefined;
}
// function 113262
Value w4417(const Call& c) { (void)c;   const Value P05_36276 = c.fn->held_()[0];  Value a2_36287 = c[0]; Value i_36288 = c[1]; 
return Value(std::fabs((num(a2_36287) - num(element(P05_36276, i_36288)))));
}
// function 113450
Value w4462(const Call& c) { (void)c;   const Value skin3_36359 = c.fn->held_()[0];  Value p_36517 = c[0]; 
return Value(({ Value t70893 = element(p_36517, 2.0); (num(t70893) - num(({ const Value t70891 = skin3_36359; ({ const Value t70892[] = {element(p_36517, 1.0)}; invoke(t70891, NM(555), SITE(43820), t70892, uint32_t(1)); }); }))); }));
}
// function 113465
Value w4466(const Call& c) { (void)c;   const Value back0_36345 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value u_36532 = c[0]; 
return add(back0_36345, Value((num(u_36532) * (num(len2_36103) - num(back0_36345)))));
}
// four3 113720
Value f4516(Value q2_36883, Value k_36884, Value n4_36885, Value uv_36886, double m4_36887, Value out__36367, Value put6_36142, Value shine3_36365, Value V3_36141, Value len2_36103) { if (missing(m4_36887)) m4_36887 = 0.0; 
for (Walk t71073((truthy(({ const Value t71074[] = {element(q2_36883, 0.0), element(q2_36883, 1.0), element(q2_36883, 2.0), n4_36885}; call(out__36367, undefined, t71074, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71073.next();) { Value i_36888 = t71073.now();
(void)({ Value t71076 = element(q2_36883, i_36888); Value t71077 = (truthy(uv_36886) ? ({ const Value t71075[] = {element(q2_36883, i_36888)}; call(uv_36886, undefined, t71075, uint32_t(1)); }) : (equal(k_36884, Value(5.0)) ? shine3_36365 : listed({Value(0.0), Value(0.0)}))); f4420(t71076, t71077, (equal(k_36884, Value(5.0)) ? Value(0.0) : k_36884), Value(m4_36887), n4_36885, V3_36141, len2_36103); });
}
return undefined;
}
// plate4 114009
Value w4565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37134 = c[0]; Value y_37135 = c[1]; Value t71263 = c[2]; if (t71263.undef()) t71263 = TX(1830); Value t_37136 = t71263; Value t71264 = c[3]; if (t71264.undef()) t71264 = Value(0.0); Value x_37137 = t71264; Value col_37138 = c[4]; 
const Value t71265 = listOf(element(G.plateOf_3643, t_37136)); Value w_37139 = element(t71265, 0.0); Value h4_37140 = element(t71265, 1.0);
(void)({ const Value t71266 = P14_37134; ({ const Value t71267[] = {x_37137, y_37135, w_37139, h4_37140}; invoke(t71266, NM(573), SITE(43970), t71267, uint32_t(4)); }); });
if (truthy(col_37138)) {
(void)({ const Value t71268 = P14_37134; ({ const Value t71269[] = {({ const Value t71270[] = {Value(((num(x_37137) - (num(w_37139) / 2.0)) + 0.6)), Value(((num(y_37135) - (num(h4_37140) / 2.0)) + 0.6)), Value((num(add(x_37137, Value((num(w_37139) / 2.0)))) - 0.6)), Value((num(add(y_37135, Value((num(h4_37140) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3625, undefined, t71270, uint32_t(5)); }), col_37138}; invoke(t71268, NM(181), SITE(43971), t71269, uint32_t(2)); }); });
}
(void)({ const Value t71271 = P14_37134; ({ const Value t71272[] = {({ const Value t71273[] = {Value((num(x_37137) - (num(w_37139) / 2.0))), Value((num(y_37135) - (num(h4_37140) / 2.0))), add(x_37137, Value((num(w_37139) / 2.0))), add(y_37135, Value((num(h4_37140) / 2.0)))}; call(G.bx_3625, undefined, t71273, uint32_t(4)); }), Value((num(y_37135) - (num(h4_37140) / 2.0))), add(y_37135, Value((num(h4_37140) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t71271, NM(236), SITE(43972), t71272, uint32_t(4)); }); });
return undefined;
}
// stride2 137641
Value f4705(Value p_37957, Value amp_37958, Value run9_37959, Value o_37960) { Globals& G = *now_; 
double L3_37961 = ((truthy(run9_37959) ? G.RUNLONG_4229 : G.LONG6_4228) * num(amp_37958));
(void)({ const Value t73315 = (truthy(run9_37959) ? Value((0.855 - (0.03 * std::cos(({ double t73312 = ((num(p_37957) - 0.14) * 2.0); (t73312 * G.TAU62_4198); }))))) : ({ const Value t73313[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t73314 = ((num(p_37957) - 0.3) * 2.0); (t73314 * G.TAU62_4198); }))))), Value(Jmin(1.0, num(amp_37958)))}; call(G.mix13_4204, undefined, t73313, uint32_t(3)); })); put(o_37960, Value(0.0), t73315); t73315; });
{ double s2_37962 = 0.0;
for (; (s2_37962 < 2.0); (s2_37962 = (s2_37962 + 1.0))) {
{
Value c2_37963 = add(p_37957, Value((s2_37962 * 0.5))); double b_37964 = (3.0 + (s2_37962 * 3.0));
(void)f4703(c2_37963, Value(L3_37961), amp_37958, run9_37959);
(void)({ const Value t73317 = element(G._f_4240, 0.0); put(o_37960, Value(b_37964), t73317); t73317; });
(void)({ const Value t73318 = element(G._f_4240, 1.0); put(o_37960, Value((b_37964 + 1.0)), t73318); t73318; });
(void)({ const Value t73319 = element(G._f_4240, 2.0); put(o_37960, Value((b_37964 + 2.0)), t73319); t73319; });
double w_37965 = std::cos(({ Value t73320 = add(c2_37963, Value(0.53)); (num(t73320) * G.TAU62_4198); })); double ua_37966 = ({ double t73321 = (truthy(run9_37959) ? (5.0 + (34.0 * w_37965)) : ((-4.0) + ((17.0 * w_37965) * num(amp_37958)))); (t73321 * G.D5_4199); }); double el2_37967 = ({ double t73322 = (truthy(run9_37959) ? (88.0 + (14.0 * w_37965)) : (20.0 + ((11.0 * w_37965) * num(amp_37958)))); (t73322 * G.D5_4199); }); double h4_37968 = (9.0 + (s2_37962 * 2.0));
(void)({ const double t73324 = ({ double t73323 = (G.UA_4222 * std::sin(ua_37966)); (t73323 + (G.FA_4223 * std::sin((ua_37966 + el2_37967)))); }); put(o_37960, Value(h4_37968), Value(t73324)); t73324; });
(void)({ const double t73326 = ({ double t73325 = ((-G.UA_4222) * std::cos(ua_37966)); (t73325 - (G.FA_4223 * std::cos((ua_37966 + el2_37967)))); }); put(o_37960, Value((h4_37968 + 1.0)), Value(t73326)); t73326; });
}
} }
(void)({ const double t73328 = ({ double t73327 = (truthy(run9_37959) ? 12.0 : 2.5); (t73327 * G.D5_4199); }); put(o_37960, Value(1.0), Value(t73328)); t73328; });
(void)({ const double t73329 = 0.0; put(o_37960, Value(2.0), Value(t73329)); t73329; });
return undefined;
}
Value w4705(const Call& c) { (void)c;  return Value(f4705(c[0], c[1], c[2], c[3])); }
// function 140794
Value w4723(const Call& c) { (void)c;   const Value x_38106 = c.fn->held_()[0]; const Value P14_38121 = c.fn->held_()[1];  Value p_38140 = c[0]; Value n3_38141 = c[1]; 
return ({ const Value t73750 = x_38106; const Value t73751 = element(t73750, (truthy(n3_38141) ? TX(102) : TX(103))); ({ Arr* t73752 = array(1); spread(t73752, ({ Arr* t73753 = array(1); spread(t73753, p_38140); const Value t73753r = call(P14_38121, undefined, t73753->a, uint32_t(t73753->n)); keep(t73753); t73753r; })); const Value t73752r = call(t73751, t73750, t73752->a, uint32_t(t73752->n)); keep(t73752); t73752r; }); });
}
// function 142454
Value w4768(const Call& c) { (void)c;   const double d_38359 = num(c.fn->held_()[0]);  Value p_38361 = c[0]; 
return Value(less(p_38361, Value(d_38359), 3));
}
// function 150997
Value w4805(const Call& c) { (void)c;   Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_38645 = c.fn->held_()[1]; const Value c2_38643 = c.fn->held_()[2];  Value x_38648 = c[0]; 
return ({ const bool t74604 = equal(get(element(FAULTS2_38558->v, get(x_38648, NM(181), SITE(45974))), NM(1785), SITE(45975)), TX(51)); !t74604 ? Value(t74604) : ({ const Value t74603 = ({ const Value t74599 = get(o_38645, NM(1911), SITE(45976)); ({ const Value t74600[] = {Value(function(w4806, "", 1, {x_38648}, 2))}; invoke(t74599, NM(55), SITE(45977), t74600, uint32_t(1)); }); }); truthy(t74603) ? t74603 : Value(!truthy(({ const Value t74601 = get(get(c2_38643, NM(449), SITE(45978)), NM(1558), SITE(45979)); ({ const Value t74602[] = {get(x_38648, NM(181), SITE(45980))}; invoke(t74601, NM(277), SITE(45981), t74602, uint32_t(1)); }); }))); }); });
}
// short 152566
Value w4963(const Call& c) { (void)c;     Value s2_39110 = c[0]; 
return Value(!truthy(({ Value t75801; t75801 = ({ const Value t75802 = get(s2_39110, NM(1983), SITE(47218)); if (t75802.none()) goto L75800; get(t75802, NM(48), SITE(47219)); }); L75800: t75801; })));
}
// tell 153479
Value f5059(Value t_39441, Value mood_39442, Value s2_39437) { Globals& G = *now_; 
(void)({ const Value t76900[] = {s2_39437, t_39441, mood_39442}; call(G.note_4676, undefined, t76900, uint32_t(3)); });
if (truthy(get(s2_39437, NM(2034), SITE(48139)))) {
(void)({ const Value t76903 = ({ const Value t76902 = get(s2_39437, NM(2034), SITE(48142)); Value t76901 = get(t76902, NM(1726), SITE(48140)); if (!truthy(t76901)) { t76901 = Value(array()); set(t76902, NM(1726), t76901, SITE(48141)); } t76901; }); ({ const Value t76904[] = {t_39441}; invoke(t76903, NM(2), SITE(48143), t76904, uint32_t(1)); }); });
} else {
(void)({ const Value t76906 = made(SHAPE(781), {({ const Value t76905[] = {s2_39437}; call(G.stamp2_4713, undefined, t76905, uint32_t(1)); }), t_39441}); set(s2_39437, NM(2088), t76906, SITE(48144)); t76906; });
}
return undefined;
}
// function 155220
Value w5139(const Call& c) { (void)c;     Value x_39771 = c[0]; 
return ({ const Value t78373 = regex(TX(3502), ""); ({ const Value t78374[] = {x_39771}; invoke(t78373, NM(210), SITE(49691), t78374, uint32_t(1)); }); });
}
// function 155251
Value w5143(const Call& c) { (void)c;     Value l_39777 = c[0]; 
return Value(equal(get(l_39777, NM(1019), SITE(49695)), TX(3025)));
}
// function 156527
Value w5243(const Call& c) { (void)c;   const Value w_40127 = c.fn->held_()[0]; const Value k_40124 = c.fn->held_()[1]; const double top2_40132 = num(c.fn->held_()[2]); const Value X_40125 = c.fn->held_()[3]; const Value P14_40122 = c.fn->held_()[4];  Value p2_40149 = c[0]; 
double L3_40150 = (num(w_40127) / num(k_40124)); double up6_40151 = (top2_40132 / num(k_40124));
{ double a2_40152 = (Jmod((num(({ const Value t79552[] = {get(P14_40122, NM(128), SITE(50653))}; call(X_40125, undefined, t79552, uint32_t(1)); })) / num(k_40124)), 1.4) - 1.4);
for (; (a2_40152 < L3_40150); (void)(a2_40152 = (a2_40152 + 1.4))) {
{
(void)({ const Value t79553 = p2_40149; ({ const Value t79554[] = {Value(a2_40152), Value(0.0), Value(0.1), Value(up6_40151), TX(3818), Value(0.0)}; invoke(t79553, NM(126), SITE(50654), t79554, uint32_t(6)); }); });
if ((up6_40151 > 0.5)) {
(void)({ const Value t79555 = p2_40149; ({ const Value t79556[] = {listed({listed({Value((a2_40152 + 0.05)), Value(0.0)}), listed({Value((a2_40152 + 0.75)), Value(Jmin(up6_40151, 0.75))}), listed({Value((a2_40152 + 1.45)), Value(0.0)})}), TX(3819), Value(0.05)}; invoke(t79555, NM(183), SITE(50655), t79556, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t79557 = p2_40149; ({ const Value t79558[] = {Value(0.0), Value(0.0), Value(L3_40150), Value(0.1), TX(3820)}; invoke(t79557, NM(126), SITE(50656), t79558, uint32_t(5)); }); });
return undefined;
}
// function 157636
Value w5359(const Call& c) { (void)c;     Value q2_40519 = c[0]; 
return listed({get(q2_40519, NM(49), SITE(51113)), q2_40519});
}
// function 158006
Value w5388(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40621 = c[0]; 
(void)({ const Value t80594 = p2_40621; ({ const Value t80595[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_4949 - 0.74)), ({ const Value t80596 = p2_40621; ({ const Value t80597[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4046)}), listed({Value(0.35), TX(4047)}), listed({Value(1.0), TX(4048)})}; invoke(t80596, NM(236), SITE(51279), t80597, uint32_t(7)); }); }), Value(0.0)}; invoke(t80594, NM(126), SITE(51280), t80595, uint32_t(6)); }); });
for (Walk t80598(listed({Value(1.5), Value(2.4)})); t80598.next();) { Value y_40622 = t80598.now();
(void)({ const Value t80599 = p2_40621; ({ const Value t80600[] = {Value((-0.075)), y_40622, Value(0.15), Value(0.04), TX(4049)}; invoke(t80599, NM(126), SITE(51281), t80600, uint32_t(5)); }); });
}
(void)({ const Value t80601 = p2_40621; ({ const Value t80602[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1636)}; invoke(t80601, NM(126), SITE(51282), t80602, uint32_t(5)); }); });
return undefined;
}
// function 158826
Value w5453(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1];  Value p2_40867 = c[0]; 
(void)({ const Value t81203 = p2_40867; ({ const Value t81204[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t81205[] = {TX(4116)}; call(dim12_40810, undefined, t81205, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t81203, NM(126), SITE(51623), t81204, uint32_t(7)); }); });
(void)({ const Value t81206 = p2_40867; ({ const Value t81207[] = {get(D9_40808, NM(1186), SITE(51624)), Value(0.1), Value(0.035), Value(0.12), TX(4117)}; invoke(t81206, NM(122), SITE(51625), t81207, uint32_t(5)); }); });
return undefined;
}
// shedTruck 160742
Value w5573(const Call& c) { Globals& G = *now_; (void)c;     const Value t82382 = c[0]; needObject(t82382); Value P14_41204 = get(t82382, NM(633), SITE(52208)); 
Value X_41205 = add(get(P14_41204, NM(128), SITE(52209)), Value(0.1)); Value r_41206 = ({ const Value t82383[] = {TX(2776), add(X_41205, Value(1.3))}; construct(G.Way2_4924, t82383, uint32_t(2)); }); Value y_41207 = ({ const Value t82384[] = {TX(2880), Value((num(X_41205) - 2.3))}; construct(G.Way2_4924, t82384, uint32_t(2)); });
(void)({ const Value t82395 = ({ const Value t82393 = ({ const Value t82391 = ({ const Value t82389 = ({ const Value t82387 = ({ const Value t82385 = r_41206; ({ const Value t82386[] = {Value((-1.0))}; invoke(t82385, NM(644), SITE(52210), t82386, uint32_t(1)); }); }); ({ const Value t82388[] = {TX(762), Value(3.0)}; invoke(t82387, NM(922), SITE(52211), t82388, uint32_t(2)); }); }); ({ const Value t82390[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82389, NM(922), SITE(52212), t82390, uint32_t(3)); }); }); ({ const Value t82392[] = {TX(919), Value(9.0)}; invoke(t82391, NM(922), SITE(52213), t82392, uint32_t(2)); }); }); ({ const Value t82394[] = {TX(792), Value(40.0)}; invoke(t82393, NM(922), SITE(52214), t82394, uint32_t(2)); }); }); invoke(t82395, NM(75), SITE(52215), nullptr, uint32_t(0)); });
(void)({ const Value t82406 = ({ const Value t82404 = ({ const Value t82402 = ({ const Value t82400 = ({ const Value t82398 = ({ const Value t82396 = y_41207; ({ const Value t82397[] = {Value((num(X_41205) - 1.42)), Value(0.9)}; invoke(t82396, NM(918), SITE(52216), t82397, uint32_t(2)); }); }); ({ const Value t82399[] = {Value(1.0)}; invoke(t82398, NM(644), SITE(52217), t82399, uint32_t(1)); }); }); ({ const Value t82401[] = {TX(61), Value(4.0)}; invoke(t82400, NM(922), SITE(52218), t82401, uint32_t(2)); }); }); ({ const Value t82403[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t82402, NM(922), SITE(52219), t82403, uint32_t(3)); }); }); ({ const Value t82405[] = {TX(4364), Value(40.0)}; invoke(t82404, NM(922), SITE(52220), t82405, uint32_t(2)); }); }); invoke(t82406, NM(75), SITE(52221), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5574, "view", 1, {X_41205}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4371)}), listed({Value(12.2), TX(2776), TX(4372)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(11.73), TX(1016), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(451), Value(0.0), Value(0.1)})}), Value(function(w5575, "at", 1, {r_41206, y_41207, X_41205}, 0))});
}
// at 161031
Value w5648(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41413 = c.fn->held_()[0]; const Value X_41417 = c.fn->held_()[1]; const Value P14_41412 = c.fn->held_()[2]; const Value d_41411 = c.fn->held_()[3]; const double dies_41415 = num(c.fn->held_()[4]); const Value pitch_41418 = c.fn->held_()[5]; const double len2_41416 = num(c.fn->held_()[6]);  Value t_41421 = c[0]; 
double dx_41422 = f5646(t_41421); Value m3_41423 = ({ Value t82821 = listed({listed({Value(0.0), get(G16_41413, NM(128), SITE(52481)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41413, NM(128), SITE(52482))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value(6.4), X_41417, TX(988), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), X_41417, TX(792), made(SHAPE(183), {Value((-1.0))})})}); f5320(t_41421, TX(2880), t82821, Value(object())); }); Value h4_41424 = ({ Value t82822 = listed({listed({Value(0.0), add(get(P14_41412, NM(300), SITE(52483)), Value(0.5)), TX(61)}), listed({Value(5.0), add(get(P14_41412, NM(300), SITE(52484)), Value(0.5)), TX(61)}), listed({Value(8.0), add(X_41417, Value(0.8)), TX(919), made(SHAPE(104), {TX(4410)})})}); f5320(t_41421, TX(4339), t82822, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(h4_41424, NM(113), SITE(52485)), TX(919))) {
{
(void)eraseName(h4_41424, NM(57));
}
}
return made(SHAPE(904), {({ Obj* t82823 = object(8); t82823->put(NM(237), Value(dx_41422)); t82823->put(NM(1102), Value(less(t_41421, Value(4.5), 0))); t82823->put(NM(544), Value((dx_41422 / num(get(get(G16_41413, NM(359), SITE(52486)), NM(126), SITE(52487)))))); t82823->put(NM(470), Value((dx_41422 / num(get(get(G16_41413, NM(359), SITE(52488)), NM(126), SITE(52489)))))); t82823->put(NM(458), Value(0.0)); copyInto(t82823, ({ const Value t82824[] = {d_41411}; call(G.low7_5105, undefined, t82824, uint32_t(1)); })); t82823->put(NM(72), Value(true)); t82823->put(NM(2216), Value((less(t_41421, Value(dies_41415), 0) ? (0.014 * std::sin((num(t_41421) * 60.0))) : 0.0))); Value{t82823}; }), ({ const Value t82825 = listed({(truthy(get(m3_41423, NM(928), SITE(52490))) ? null : m3_41423), h4_41424}); ({ const Value t82826[] = {global(NM(501), SITE(52491))}; invoke(t82825, NM(52), SITE(52492), t82826, uint32_t(1)); }); }), listed({({ const Value t82827[] = {d_41411, G16_41413, pitch_41418, Value(dx_41422), Value(0.0), made(SHAPE(910), {Value((0.9 * (1.0 - num(({ const Value t82828[] = {t_41421, Value(4.0), Value(10.0)}; call(G.S19_5083, undefined, t82828, uint32_t(3)); })))))})}; call(G.ghost_5108, undefined, t82827, uint32_t(6)); })}), Value(function(w5649, "fx", 2, {G16_41413, t_41421, Value(len2_41416), Value(dx_41422)}, 2)), listed({Value(function(w5650, "", 1, {h4_41424}, 2))})});
}
// function 161854
Value w5849(const Call& c) { (void)c;   const Value X_42153 = c.fn->held_()[0]; const double u_42167 = num(c.fn->held_()[1]); const double jack2_42168 = num(c.fn->held_()[2]); const double F6_42152 = num(c.fn->held_()[3]); const double y02_42154 = num(c.fn->held_()[4]); const double y12_42155 = num(c.fn->held_()[5]); const Value t_42161 = c.fn->held_()[6]; const Value y_42166 = c.fn->held_()[7]; const bool old3_42162 = truthy(c.fn->held_()[8]); const Value i1_42147 = c.fn->held_()[9]; const Value i2_42148 = c.fn->held_()[10]; const Value c2_42146 = c.fn->held_()[11]; const Value G16_42149 = c.fn->held_()[12];  Value p_42171 = c[0]; 
(void)({ const Value t84151 = p_42171; ({ const Value t84152[] = {add(add(X_42153, Value(u_42167)), Value(jack2_42168)), Value(F6_42152), Value(function(w5850, "", 1, {Value(jack2_42168), Value(y02_42154), Value(y12_42155), t_42161, y_42166, Value(F6_42152)}, 2))}; invoke(t84151, NM(431), SITE(53321), t84152, uint32_t(3)); }); });
(void)({ const Value t84153 = p_42171; ({ const Value t84154[] = {add(X_42153, Value(u_42167)), y_42166, Value(function(w5851, "", 1, {Value(old3_42162), i1_42147, i2_42148, c2_42146, G16_42149}, 2))}; invoke(t84153, NM(431), SITE(53322), t84154, uint32_t(3)); }); });
return undefined;
}
// function 164643
Value w5966(const Call& c) { (void)c;   const Value c2_42657 = c.fn->held_()[0];  Value q2_42660 = c[0]; 
return Value(({ Value t85041 = get(q2_42660, NM(49), SITE(54014)); equal(t85041, ({ Value t85039; t85039 = ({ const Value t85040 = c2_42657; if (t85040.none()) goto L85038; get(t85040, NM(49), SITE(54015)); }); L85038: t85039; })); }));
}
// function 965
Value w6238(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_43613 = c.fn->held_()[0]; const Value h4_43610 = c.fn->held_()[1]; const double foot8_43611 = num(c.fn->held_()[2]); const Value w_43609 = c.fn->held_()[3]; const double H6_43612 = num(c.fn->held_()[4]); const Value hi_43614 = c.fn->held_()[5]; const Value best2_43615 = c.fn->held_()[6];  Value b_43619 = c[0]; 
double step4_43620 = (less(get(get(self, NM(930), SITE(57551)), NM(1844), SITE(57552)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(930), SITE(57549)), NM(1844), SITE(57550)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(930), SITE(57547)), NM(1844), SITE(57548)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_43621 = step4_43620;
for (; ({ double t88489 = r_43621; less(Value(t88489), get(self, NM(2478), SITE(57553)), 0); }); (void)(r_43621 = (r_43621 + step4_43620))) {
{
(void)({ const Value t88490 = TX(1485); set(b_43619, NM(25), t88490, SITE(57554)); t88490; });
(void)({ const Value t88491 = b_43619; ({ const Value t88492[] = {({ const Value t88493[] = {Value(r_43621)}; call(X_43613, undefined, t88493, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43610) - foot8_43611))}; invoke(t88491, NM(44), SITE(57555), t88492, uint32_t(4)); }); });
bool edge5_43622 = ({ Value t88495 = ({ const Value t88494[] = {Value(r_43621)}; call(X_43613, undefined, t88494, uint32_t(1)); }); less(t88495, Value((num(w_43609) - 14.0)), 1); });
(void)({ const Value t88496[] = {b_43619, add(({ const Value t88497 = Value((r_43621 / 1000.0)); invoke(t88497, NM(986), SITE(57556), nullptr, uint32_t(0)); }), TX(2383)), (edge5_43622 ? Value((num(w_43609) - 1.0)) : ({ const Value t88498[] = {Value(r_43621)}; call(X_43613, undefined, t88498, uint32_t(1)); })), Value((num(h4_43610) - 3.0)), Value(11.0), get(G.C_30, NM(250), SITE(57557)), (edge5_43622 ? TX(9) : TX(11))}; call(G.label_52, undefined, t88496, uint32_t(7)); });
}
} }
(void)({ const Value t88499 = TX(5118); set(b_43619, NM(25), t88499, SITE(57558)); t88499; });
(void)({ const Value t88500 = b_43619; ({ const Value t88501[] = {({ const Value t88502[] = {get(get(self, NM(930), SITE(57559)), NM(1844), SITE(57560))}; call(X_43613, undefined, t88502, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_43610) - foot8_43611))}; invoke(t88500, NM(44), SITE(57561), t88501, uint32_t(4)); }); });
(void)({ const Value t88503 = listed({TX(2668), TX(2671)}); ({ const Value t88504[] = {Value(function(w6239, "", 2, {Value(H6_43612), b_43619, w_43609, X_43613, hi_43614, best2_43615, self}, 2))}; invoke(t88503, NM(21), SITE(57562), t88504, uint32_t(1)); }); });
return undefined;
}
// function 3017
Value w6421(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44860 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value O2_44865 = c.fn->held_()[3]; const Value hub2_44866 = c.fn->held_()[4];  Value f3_44867 = c[0]; Value i_44868 = c[1]; 
const Value t91534 = listOf(element(get(self, NM(1154), SITE(59348)), i_44868)); Value x_44869 = element(t91534, 0.0); Value y_44870 = element(t91534, 1.0);
(void)({ const Value t91535 = p_44860; ({ const Value t91536[] = {x_44869, add(y_44870, Value(9.0)), ({ const Value t91537[] = {Value(((-58.0) + (116.0 * num(({ const Value t91538[] = {f3_44867, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91538, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91537, uint32_t(1)); }), TX(5178), Value(21.0), Value(3.0), O2_44865, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91535, NM(552), SITE(59349), t91536, uint32_t(9)); }); });
(void)({ const Value t91539 = p_44860; ({ const Value t91540[] = {x_44869, add(y_44870, Value(9.0)), Value(5.0), hub2_44866}; invoke(t91539, NM(231), SITE(59350), t91540, uint32_t(4)); }); });
return undefined;
}
// back 4826
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value p_45672 = c[0]; Value S37_45673 = c[1]; Value D9_45674 = c[2]; 
(void)({ const Value t93202 = p_45672; ({ const Value t93203[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5209), TX(5894), Value(1.4)}; invoke(t93202, NM(278), SITE(60429), t93203, uint32_t(5)); }); });
for (Walk t93204(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t93204.next();) { const Value t93205 = listOf(t93204.now()); Value px3_45675 = element(t93205, 0.0); Value py2_45676 = element(t93205, 1.0); Value r_45677 = element(t93205, 2.0);
(void)({ const Value t93206 = p_45672; ({ const Value t93207[] = {px3_45675, py2_45676, r_45677, TX(4548)}; invoke(t93206, NM(231), SITE(60430), t93207, uint32_t(4)); }); });
}
(void)({ const Value t93208 = p_45672; ({ const Value t93209[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5895)}; invoke(t93208, NM(47), SITE(60431), t93209, uint32_t(5)); }); });
(void)({ const Value t93210 = p_45672; ({ const Value t93211[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(245), TX(5339)}; invoke(t93210, NM(683), SITE(60432), t93211, uint32_t(5)); }); });
(void)({ const Value t93212 = p_45672; ({ const Value t93213[] = {S37_45673, get(S37_45673, NM(1097), SITE(60433)), get(S37_45673, NM(288), SITE(60434)), Value(88.0), Value(7.0), TX(5896)}; invoke(t93212, NM(901), SITE(60435), t93213, uint32_t(6)); }); });
(void)({ const Value t93214 = p_45672; ({ const Value t93215[] = {S37_45673, Value(92.0), made(SHAPE(1114), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5897), TX(5897), TX(5898)})})}; invoke(t93214, NM(2508), SITE(60436), t93215, uint32_t(3)); }); });
(void)({ const Value t93216 = p_45672; ({ const Value t93217[] = {S37_45673, Value(65.0), Value(15.0), TX(5897), made(SHAPE(1112), {({ Obj* t93218 = object(2); copyInto(t93218, G.SANS_126); t93218->put(NM(2484), Value(0.14)); Value{t93218}; }), TX(5815)})}; invoke(t93216, NM(2509), SITE(60437), t93217, uint32_t(5)); }); });
(void)({ const Value t93219 = p_45672; ({ const Value t93220[] = {add(add(TX(5899), get(S37_45673, NM(2510), SITE(60438))), TX(5084)), Value((-44.0)), Value(28.0), Value(8.5), TX(5900), made(SHAPE(1062), {Value(1.0)})}; invoke(t93219, NM(596), SITE(60439), t93220, uint32_t(6)); }); });
(void)({ const Value t93221 = p_45672; ({ const Value t93222[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5192), TX(5193)}; invoke(t93221, NM(269), SITE(60440), t93222, uint32_t(7)); }); });
for (Walk t93223(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t93225[] = {D9_45674}; call(G.two_120, undefined, t93225, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5135)}), listed({Value(94.0), Value(55.0), TX(3837)})})); t93223.next();) { const Value t93224 = listOf(t93223.now()); Value x_45678 = element(t93224, 0.0); Value y_45679 = element(t93224, 1.0); Value n3_45680 = element(t93224, 2.0);
(void)({ const Value t93226 = p_45672; ({ const Value t93227[] = {x_45678, y_45679, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1161), {Value(4.0), n3_45680, (equal(n3_45680, TX(3837)) ? null : TX(5901)), TX(5894), Value(8.0), Value(0.56)})}; invoke(t93226, NM(1133), SITE(60441), t93227, uint32_t(6)); }); });
}
return undefined;
}
// function 5971
Value w6663(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_46176 = c.fn->held_()[0]; const Value p_46171 = c.fn->held_()[1];  Value i_46184 = c[0]; Value f3_46185 = c[1]; 
if (less(f3_46185, b_46176, 2)) {
(void)({ const Value t94935 = self; ({ const Value t94936[] = {p_46171, Value(1.0), f3_46185, TX(6211), Value(14.0)}; invoke(t94935, NM(1601), SITE(61518), t94936, uint32_t(5)); }); });
}
return undefined;
}
// function 6043
Value w6673(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46209 = c.fn->held_()[0]; const Value S37_46210 = c.fn->held_()[1];  Value i_46215 = c[0]; Value f3_46216 = c[1]; 
return ({ const Value t95037 = self; ({ const Value t95038[] = {p_46209, f3_46216, (({ double t95039 = (num(f3_46216) * num(get(S37_46210, NM(288), SITE(61588)))); less(Value(t95039), get(S37_46210, NM(1097), SITE(61589)), 3); }) ? TX(6237) : TX(6238))}; invoke(t95037, NM(1601), SITE(61590), t95038, uint32_t(3)); }); });
}
// cell 6198
Value w6691(const Call& c) { (void)c; Value self = c.self;    Value p_46284 = c[0]; Value f3_46285 = c[1]; Value c2_46286 = c[2]; 
(void)({ const Value t95250 = p_46284; ({ const Value t95251[] = {Value((num(({ const Value t95252 = self; ({ const Value t95253[] = {f3_46285}; invoke(t95252, NM(83), SITE(61728), t95253, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_46286}; invoke(t95250, NM(214), SITE(61729), t95251, uint32_t(5)); }); });
return undefined;
}
// dim12 6544
Value w6725(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_46451 = c.fn->held_()[0]; const Value x_46439 = c.fn->held_()[1];  Value f3_46479 = c[0]; 
if (less(f3_46479, Value(0.995), 1)) {
return undefined;
}
double m3_46480 = num(({ const Value t95845 = global(NM(14), SITE(62272)); ({ Arr* t95846 = array(2); spread(t95846, get(A3_46451, NM(490), SITE(62273))); t95846->push(Value(0.01)); const Value t95846r = invoke(t95845, NM(288), SITE(62274), t95846->a, uint32_t(t95846->n)); keep(t95846); t95846r; }); }));
(void)({ const Value t95847 = TX(6315); set(x_46439, NM(220), t95847, SITE(62275)); t95847; });
(void)({ const Value t95853 = glue({TX(85), ({ const Value t95850 = ({ const Value t95848 = get(A3_46451, NM(490), SITE(62276)); ({ const Value t95849[] = {Value(function(w6726, "", 1, {Value(m3_46480)}, 2))}; invoke(t95848, NM(16), SITE(62277), t95849, uint32_t(1)); }); }); invoke(t95850, NM(17), SITE(62278), nullptr, uint32_t(0)); }), TX(1), ({ const Value t95851 = Value((1.0 - num(f3_46479))); ({ const Value t95852[] = {Value(3.0)}; invoke(t95851, NM(174), SITE(62279), t95852, uint32_t(1)); }); }), TX(21)}); set(x_46439, NM(25), t95853, SITE(62280)); t95853; });
(void)({ const Value t95854 = x_46439; ({ const Value t95855[] = {Value(0.0), Value(0.0), get(get(self, NM(77), SITE(62281)), NM(4), SITE(62282)), get(get(self, NM(77), SITE(62283)), NM(182), SITE(62284))}; invoke(t95854, NM(44), SITE(62285), t95855, uint32_t(4)); }); });
(void)({ const Value t95856 = TX(97); set(x_46439, NM(220), t95856, SITE(62286)); t95856; });
return undefined;
}
// tint 7668
Value w6855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47019 = c[0]; Value b_47020 = c[1]; Value f3_47021 = c[2]; 
(void)({ const Value t96927 = get(self, NM(171), SITE(63318)); ({ const Value t96928[] = {Value(function(w6856, "", 2, {a2_47019, b_47020, f3_47021}, 2))}; invoke(t96927, NM(21), SITE(63319), t96928, uint32_t(1)); }); });
return undefined;
}
// busy 9253
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47929 = c[0]; Value late3_47930 = c[1]; 
double u_47931 = Jmod((Jmod(num(h4_47929), 24.0) + 24.0), 24.0); double day17_47932 = ({ Value t98986 = ({ const Value t98984[] = {Value(u_47931), Value(5.4), Value(9.0)}; call(G.ease_223, undefined, t98984, uint32_t(3)); }); (num(t98986) * (1.0 - num(({ const Value t98985[] = {Value(u_47931), Value(18.5), Value((truthy(late3_47930) ? 27.0 : 23.5))}; call(G.ease_223, undefined, t98985, uint32_t(3)); })))); }); double eve6_47933 = (truthy(late3_47930) ? ((num(({ const Value t98987[] = {Value(u_47931), Value(17.0), Value(20.5)}; call(G.ease_223, undefined, t98987, uint32_t(3)); })) * 0.5) + ((u_47931 < 3.0) ? (0.6 * (1.0 - (u_47931 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t98988[] = {Value(((0.05 + (0.95 * day17_47932)) + eve6_47933)), Value(0.04), Value(1.3)}; call(G.clamp4_220, undefined, t98988, uint32_t(3)); });
}
// n 9550
Value w7041(const Call& c) { (void)c;      
return Value(11.0);
}
// lineTo 10933
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value x_48161 = c[0]; Value y_48162 = c[1]; 
(void)({ const Value t99325[] = {x_48161, y_48162}; call(G.see_417, undefined, t99325, uint32_t(2)); });
(void)f165(x_48161, y_48162);
return undefined;
}
// function 11977
Value w7187(const Call& c) { (void)c;   const Value c2_48624 = c.fn->held_()[0];   
return ({ const Value t100551 = c2_48624; invoke(t100551, NM(161), SITE(66279), nullptr, uint32_t(0)); });
}
// schnucken 12192
Value w7192(const Call& c) { (void)c;     Value K_48721 = c[0]; Value q2_48722 = c[1]; Value T4_48723 = c[2]; 
(void)({ const Value t100565 = K_48721; ({ const Value t100566[] = {q2_48722, TX(1235), made(SHAPE(1233), {Value((11.0 + double(i32((num(({ const Value t100567 = T4_48723; ({ const Value t100568[] = {Value(2.0)}; invoke(t100567, NM(126), SITE(66298), t100568, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6461), TX(6462)}), listed({TX(6463), TX(6464)}), listed({TX(6465), TX(6462)})})})}; invoke(t100565, NM(1446), SITE(66299), t100566, uint32_t(3)); }); });
if (less(get(get(K_48721, NM(171), SITE(66300)), NM(352), SITE(66301)), Value((-3.0)), 1)) {
{
Value X_48724 = ({ Value t100571 = add(get(T4_48723, NM(83), SITE(66302)), Value(21.0)); add(t100571, Value((4.0 * num(({ const Value t100569 = T4_48723; ({ const Value t100570[] = {Value(3.0)}; invoke(t100569, NM(126), SITE(66303), t100570, uint32_t(1)); }); }))))); });
(void)({ const Value t100572 = K_48721; ({ const Value t100573[] = {X_48724, get(T4_48723, NM(108), SITE(66304)), made(SHAPE(1234), {TX(6466), TX(6467), TX(742), TX(303), Value(2.0), TX(6468), TX(934), TX(61), Value((-1.0))})}; invoke(t100572, NM(125), SITE(66305), t100573, uint32_t(3)); }); });
(void)({ const Value t100574 = K_48721; ({ const Value t100575[] = {TX(513), Value(({ double t100577 = (num(X_48724) - 3.0); (t100577 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t100576 = (num(get(K_48721, NM(123), SITE(66306))) * 0.07); add(Value(t100576), get(q2_48722, NM(110), SITE(66307))); }))))))); })), get(T4_48723, NM(108), SITE(66308)), made(SHAPE(1235), {TX(6469), Value((num(get(K_48721, NM(123), SITE(66309))) * 3.0))})}; invoke(t100574, NM(946), SITE(66310), t100575, uint32_t(4)); }); });
}
}
return undefined;
}
// stone 12641
Value w7238(const Call& c) { Globals& G = *now_; (void)c;     Value k_48957 = c[0]; 
Value q2_48958 = ({ const Value t101209 = G.STONE_509; ({ const Value t101210[] = {Value(function(w7239, "", 1, {k_48957}, 2))}; invoke(t101209, NM(16), SITE(66636), t101210, uint32_t(1)); }); });
(void)({ const double t101211 = 1.0; set(q2_48958, NM(891), Value(t101211), SITE(66637)); t101211; });
return q2_48958;
}
// r 12803
Value w7256(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_49027 = c.fn->held_()[0]; Box* e_49028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_49031 = c[0]; 
return ({ const Value t101370[] = {sd_49027, e_49028->v, add(q2_49031, Value(50.0))}; call(G.hash_224, undefined, t101370, uint32_t(3)); });
}
// p 13590
Value f7309(Value X_49402, Value h4_49403, Value K_49383, Value z_49391) { 
return listed({({ const Value t102375 = K_49383; ({ const Value t102376[] = {X_49402, z_49391}; invoke(t102375, NM(296), SITE(67448), t102376, uint32_t(2)); }); }), ({ const Value t102377 = K_49383; ({ const Value t102378[] = {h4_49403, z_49391}; invoke(t102377, NM(297), SITE(67449), t102378, uint32_t(2)); }); })});
}
// race 14837
Value w7389(const Call& c) { (void)c;     Value K_49992 = c[0]; Value q2_49993 = c[1]; Value T4_49994 = c[2]; 
{ double j_49995 = 0.0;
for (; (j_49995 < 9.0); (j_49995 = (j_49995 + 1.0))) {
(void)({ const Value t104230 = K_49992; ({ const Value t104231[] = {({ Value t104232 = get(q2_49993, NM(77), SITE(68839)); add(t104232, Value(((j_49995 - 4.0) * 1.5))); }), get(q2_49993, NM(108), SITE(68840)), ({ Obj* t104233 = object(4); copyInto(t104233, ({ const Value t104234 = K_49992; ({ const Value t104235[] = {({ Value t104236 = get(q2_49993, NM(110), SITE(68841)); add(t104236, Value(j_49995)); })}; invoke(t104234, NM(353), SITE(68842), t104235, uint32_t(1)); }); })); t104233->put(NM(113), ((Jmod(({ double t104242 = ({ Value t104239 = get(K_49992, NM(123), SITE(68843)); (num(t104239) * (1.0 + (0.6 * num(({ const Value t104237 = T4_49994; ({ const Value t104238[] = {Value((40.0 + j_49995))}; invoke(t104237, NM(126), SITE(68844), t104238, uint32_t(1)); }); }))))); }); (t104242 + (9.0 * num(({ const Value t104240 = T4_49994; ({ const Value t104241[] = {Value((50.0 + j_49995))}; invoke(t104240, NM(126), SITE(68845), t104241, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(959) : TX(61))); t104233->put(NM(114), Value((truthy(double(i32(j_49995) & i32(1.0))) ? 1.0 : (-1.0)))); t104233->put(NM(135), Value(((Jmod(j_49995, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t104233}; })}; invoke(t104230, NM(125), SITE(68846), t104231, uint32_t(3)); }); });
} }
(void)({ Value t104244 = ({ Value t104243 = get(T4_49994, NM(7), SITE(68847)); add(t104243, Value((7.0 * num(get(T4_49994, NM(235), SITE(68848)))))); }); Value t104245 = get(T4_49994, NM(8), SITE(68849)); f230(K_49992, t104244, t104245, get(T4_49994, NM(235), SITE(68850)), 3.0, Value(1.0)); });
(void)({ double t104247 = ({ Value t104246 = get(T4_49994, NM(7), SITE(68851)); (num(t104246) - (8.0 * num(get(T4_49994, NM(235), SITE(68852))))); }); Value t104248 = get(T4_49994, NM(8), SITE(68853)); f230(K_49992, Value(t104247), t104248, get(T4_49994, NM(235), SITE(68854)), 3.0, Value(2.0)); });
return undefined;
}
// function 16787
Value w7524(const Call& c) { (void)c;   const Value l_51073 = c.fn->held_()[0]; const Value T4_51074 = c.fn->held_()[1];  Value p_51078 = c[0]; 
return listed({listed({Value(({ double t107333 = ({ Value t107332 = get(p_51078, NM(7), SITE(70714)); (num(t107332) - num(get(element(l_51073, 0.0), NM(7), SITE(70715)))); }); (t107333 / num(get(T4_51074, NM(235), SITE(70716)))); })), Value((-0.2))}), listed({Value(({ double t107335 = ({ Value t107334 = get(p_51078, NM(7), SITE(70717)); (num(t107334) - num(get(element(l_51073, 0.0), NM(7), SITE(70718)))); }); (t107335 / num(get(T4_51074, NM(235), SITE(70719)))); })), Value(1.0)})});
}
// lookOf2 16942
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value w_51158 = c[0]; Value X_51159 = c[1]; Value i_51160 = c[2]; 
Value c2_51161 = ({ const Value t107449 = w_51158; ({ const Value t107450[] = {X_51159}; invoke(t107449, NM(87), SITE(70776), t107450, uint32_t(1)); }); }); Value own8_51162 = ({ Value t107451 = G.LOOK_606; element(t107451, get(c2_51161, NM(89), SITE(70777))); });
if (truthy(own8_51162)) {
return own8_51162;
}
Value q2_51163 = get(({ const Value t107455 = ({ const Value t107452 = w_51158; ({ const Value t107453[] = {(less(X_51159, Value((num(({ Value t107454 = get(c2_51161, NM(98), SITE(70780)); add(t107454, get(c2_51161, NM(75), SITE(70781))); })) / 2.0)), 0) ? Value((num(get(c2_51161, NM(98), SITE(70778))) - 1.0)) : add(get(c2_51161, NM(75), SITE(70779)), Value(1.0)))}; invoke(t107452, NM(87), SITE(70782), t107453, uint32_t(1)); }); }); truthy(t107455) ? t107455 : Value(object()); }), NM(89), SITE(70783));
return (less(({ const Value t107457[] = {get(w_51158, NM(106), SITE(70784)), Value(1730.0), i_51160}; call(G.hash_224, undefined, t107457, uint32_t(3)); }), Value(0.3), 0) ? TX(170) : ({ const Value t107456 = element(G.LOOK_606, q2_51163); truthy(t107456) ? t107456 : TX(170); }));
}
// function 17291
Value w7561(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51241 = c.fn->held_()[0];  Value K_51242 = c[0]; Value i_51243 = c[1]; Value T4_51244 = c[2]; 
(void)({ const Value t107644 = get(K_51242, NM(128), SITE(70926)); invoke(t107644, NM(31), SITE(70927), nullptr, uint32_t(0)); });
(void)({ const Value t107645 = G.sights2_577; const Value t107646 = element(t107645, k_51241); ({ const Value t107647[] = {K_51242, i_51243, T4_51244}; call(t107646, t107645, t107647, uint32_t(3)); }); });
(void)({ const Value t107648 = get(K_51242, NM(128), SITE(70928)); invoke(t107648, NM(38), SITE(70929), nullptr, uint32_t(0)); });
return undefined;
}
// reedstacks 18135
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_51517 = c[0]; Value q2_51518 = c[1]; Value T4_51519 = c[2]; 
Value P14_51520 = f126(K_51517, T4_51519, undefined);
{ double e_51521 = 0.0;
for (; (e_51521 < 6.0); (e_51521 = (e_51521 + 1.0))) {
{
double a2_51522 = ((e_51521 - 2.5) * 2.2);
(void)({ const Value t108255 = P14_51520; ({ const Value t108256[] = {listed({listed({Value((a2_51522 - 0.9)), Value(0.0)}), listed({Value((a2_51522 - 0.16)), Value(2.2)}), listed({Value((a2_51522 - 0.3)), Value(2.8)}), listed({Value((a2_51522 + 0.3)), Value(2.8)}), listed({Value((a2_51522 + 0.16)), Value(2.2)}), listed({Value((a2_51522 + 0.9)), Value(0.0)})}), ({ Value t108257 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t108257, double(i32(e_51521) & i32(1.0))); })}; invoke(t108255, NM(245), SITE(71304), t108256, uint32_t(2)); }); });
(void)({ const Value t108258 = P14_51520; ({ const Value t108259[] = {listed({listed({listed({Value((a2_51522 - 0.2)), Value(2.1)}), listed({Value((a2_51522 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_51522 - 0.5)), Value(0.1)}), listed({Value((a2_51522 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_51522 + 0.5)), Value(0.1)}), listed({Value((a2_51522 + 0.1)), Value(2.0)})})}), get(P14_51520, NM(239), SITE(71305)), Value(0.7)}; invoke(t108258, NM(246), SITE(71306), t108259, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t108261 = less(get(K_51517, NM(276), SITE(71307)), Value(0.5), 1); !t108261 ? Value(t108261) : ({ const Value t108260[] = {K_51517}; call(G.out_640, undefined, t108260, uint32_t(1)); }); }))) {
(void)({ const Value t108262[] = {K_51517, q2_51518, Value(8.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(6612), Value((-1.0))})}; call(G.one2_642, undefined, t108262, uint32_t(4)); });
}
return undefined;
}
// r 18964
Value f7682(Value a2_51820, Value b_51821, Value c2_51822, Box* n3_51823) { Globals& G = *now_; 
return ({ const Value t109095[] = {a2_51820, b_51821, c2_51822, (n3_51823->v = Value((num(n3_51823->v) + 1.0)))}; call(G.hash_224, undefined, t109095, uint32_t(4)); });
}
Value w7682(const Call& c) { (void)c; const Value a2_51820 = c.fn->held_()[0]; const Value b_51821 = c.fn->held_()[1]; const Value c2_51822 = c.fn->held_()[2]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7682(a2_51820, b_51821, c2_51822, n3_51823)); }
// function 18966
Value w7684(const Call& c) { (void)c;   const Value r_51824 = c.fn->held_()[0]; const Value a2_51820 = c.fn->held_()[1]; const Value b_51821 = c.fn->held_()[2]; const Value c2_51822 = c.fn->held_()[3]; Box* n3_51823 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_51827 = c[0]; 
return element(l_51827, std::floor(({ Value t109097 = f7682(a2_51820, b_51821, c2_51822, n3_51823); (num(t109097) * num(lengthOf(l_51827, SITE(71816)))); })));
}
// function 20773
Value w7733(const Call& c) { Globals& G = *now_; (void)c;     Value n3_51957 = c[0]; Value i_51958 = c[1]; 
(void)({ const Value t109321 = i_51958; put(G.number_739, n3_51957, t109321); t109321; });
return undefined;
}
// function 20995
Value w7760(const Call& c) { (void)c;     Value q2_52056 = c[0]; 
(void)({ const double t109641 = 0.9; set(q2_52056, NM(204), Value(t109641), SITE(72279)); t109641; });
return undefined;
}
// macaqueWalk 28637
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54075 = c[0]; Value x_54076 = c[1]; Value y_54077 = c[2]; Value m3_54078 = c[3]; Value o_54079 = c[4]; 
return f713(c2_54075, x_54076, y_54077, m3_54078, o_54079, get(G.KINDS3_936, NM(2812), SITE(77814)), 1.0);
}
// function 29478
Value w8290(const Call& c) { (void)c;   const double mid5_54398 = num(c.fn->held_()[0]);  Value t_54414 = c[0]; 
return ({ Obj* t115791 = object(2); copyInto(t115791, t_54414); t115791->put(NM(82), ({ Obj* t115792 = object(3); copyInto(t115792, get(t_54414, NM(82), SITE(78308))); t115792->put(NM(7), Value(((2.0 * mid5_54398) - num(get(get(t_54414, NM(82), SITE(78309)), NM(7), SITE(78310)))))); t115792->put(NM(77), Value((-num(get(get(t_54414, NM(82), SITE(78311)), NM(77), SITE(78312)))))); Value{t115792}; })); Value{t115791}; });
}
// function 29621
Value w8322(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54473 = c.fn->held_()[0];  Value a2_54474 = c[0]; 
return ({ const Value t115916 = ({ const Value t115913 = ({ const Value t115910 = get(a2_54474, NM(431), SITE(78431)); !truthy(t115910) ? t115910 : Value(!truthy(get(a2_54474, NM(928), SITE(78432)))); }); !truthy(t115913) ? t115913 : Value(less(({ const Value t115911[] = {Value(({ Value t115912 = get(a2_54474, NM(7), SITE(78433)); (num(t115912) - num(get(q2_54473, NM(7), SITE(78434)))); }))}; call(G.abs5_1042, undefined, t115911, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t115916) ? t115916 : Value(less(({ const Value t115914[] = {Value(({ Value t115915 = get(a2_54474, NM(108), SITE(78435)); (num(t115915) - num(get(q2_54473, NM(108), SITE(78436)))); }))}; call(G.abs5_1042, undefined, t115914, uint32_t(1)); }), Value(0.5), 0)); });
}
// rear 30772
Value w8396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54779 = c[0]; Value i_54780 = c[1]; Value m3_54781 = c[2]; 
double x_54782 = ({ Value t117226 = get(g_54779, NM(77), SITE(79614)); (num(t117226) - (({ double t117225 = std::cos(num(get(g_54779, NM(602), SITE(79615)))); (t117225 * num(add(get(g_54779, NM(58), SITE(79616)), m3_54781))); }) / 2.0)); }); Value y_54783 = ({ const Value t117227[] = {Value((x_54782 - num(get(i_54780, NM(77), SITE(79617))))), Value(({ Value t117229 = get(g_54779, NM(854), SITE(79618)); (num(t117229) - (({ double t117228 = std::sin(num(get(g_54779, NM(602), SITE(79619)))); (t117228 * num(add(get(g_54779, NM(58), SITE(79620)), m3_54781))); }) / 2.0)); }))}; call(G.lat_1005, undefined, t117227, uint32_t(2)); });
return ({ const Value t117230[] = {Value(x_54782), y_54783, m3_54781, ({ const Value t117231[] = {g_54779}; call(G.width_1011, undefined, t117231, uint32_t(1)); }), get(g_54779, NM(602), SITE(79621))}; call(G.box3_1012, undefined, t117230, uint32_t(5)); });
}
// function 31389
Value w8446(const Call& c) { (void)c;     Value q2_54938 = c[0]; 
return Value(({ const bool t117864 = true; set(q2_54938, NM(928), Value(t117864), SITE(80101)); t117864; }));
}
// function 35801
Value w8513(const Call& c) { (void)c;   const Value p_55129 = c.fn->held_()[0];  Value a2_55130 = c[0]; 
return ({ const Value t119050 = a2_55130; ({ const Value t119051[] = {p_55129, Value(3.3), made(SHAPE(183), {Value(1.0)})}; invoke(t119050, NM(922), SITE(80964), t119051, uint32_t(3)); }); });
}
// function 37839
Value w8691(const Call& c) { (void)c;   const Value H6_55663 = c.fn->held_()[0]; const Value base10_55666 = c.fn->held_()[1];  Value p_55677 = c[0]; 
return made(SHAPE(1471), {p_55677, ({ const Value t121452 = element(H6_55663, get(p_55677, NM(49), SITE(82922))); truthy(t121452) ? t121452 : listed({base10_55666, Value(0.0)}); })});
}
// balls 38314
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value K_56172 = c[0]; Value a2_56173 = c[1]; Value x_56174 = c[2]; Value y_56175 = c[3]; Value m3_56176 = c[4]; Value t_56177 = c[5]; 
Value P14_56178 = ({ const Value t122213[] = {K_56172, a2_56173, x_56174, y_56175, m3_56176}; call(G.pen2_1184, undefined, t122213, uint32_t(5)); });
{ double i_56179 = 0.0;
for (; (i_56179 < 9.0); (i_56179 = (i_56179 + 1.0))) {
(void)({ const Value t122215 = P14_56178; ({ const Value t122216[] = {Value(({ double t122219 = (Jmod((i_56179 * 0.37), 1.0) - 0.5); (t122219 + (({ Value t122218 = ({ const Value t122217[] = {Value((num(get(a2_56173, NM(122), SITE(83444))) / 2.0))}; call(G.clamp6_1166, undefined, t122217, uint32_t(1)); }); (num(t122218) * (i_56179 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t122221 = ({ const Value t122220[] = {Value(0.0), Value((0.5 - num(get(a2_56173, NM(122), SITE(83445)))))}; call(G.max8_1161, undefined, t122220, uint32_t(2)); }); (num(t122221) * i_56179); }) * 0.1))), Value(0.05), ({ const Value t122222[] = {({ Value t122223 = listed({TX(406), TX(430), TX(439)}); element(t122223, Jmod(i_56179, 3.0)); })}; call(t_56177, undefined, t122222, uint32_t(1)); }), Value(false)}; invoke(t122215, NM(231), SITE(83446), t122216, uint32_t(5)); }); });
} }
return undefined;
}
// word 39891
Value w8869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56702 = c[0]; Value far7_56703 = c[1]; 
for (Walk t123562(({ const Value t123563 = get(self, NM(790), SITE(84470)); invoke(t123563, NM(1296), SITE(84471), nullptr, uint32_t(0)); })); t123562.next();) { Value g_56704 = t123562.now();
{
double d_56705 = (({ Value t123564 = get(g_56704, NM(77), SITE(84472)); (num(t123564) - num(get(g_56704, NM(345), SITE(84473)))); }) - num(s2_56702));
if (((d_56705 < (((-num(get(g_56704, NM(345), SITE(84474)))) * 2.0) - 6.0)) || less(Value(d_56705), get(self, NM(198), SITE(84475)), 1))) {
continue;
}
Value N8_56706 = get(get(g_56704, NM(988), SITE(84476)), NM(64), SITE(84477)); Value one8_56707 = get(get(g_56704, NM(988), SITE(84478)), NM(852), SITE(84479));
if ((!truthy(get(g_56704, NM(105), SITE(84480))) && !truthy(get(g_56704, NM(1658), SITE(84481))))) {
{
if (truthy(({ const Value t123565 = get(g_56704, NM(470), SITE(84482)); truthy(t123565) ? t123565 : Value(less(get(g_56704, NM(122), SITE(84483)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t123567 = get(g_56704, NM(470), SITE(84484)); truthy(t123567) ? t123567 : ({ const bool t123566 = !truthy(get(g_56704, NM(105), SITE(84485))); !t123566 ? Value(t123566) : get(g_56704, NM(1997), SITE(84486)); }); }))) {
return (((d_56705 > (-4.0)) && (d_56705 < 60.0)) ? listed({TX(6833), TX(2786)}) : null);
}
if ((d_56705 < 45.0)) {
return ((std::fabs(num(get(self, NM(167), SITE(84489)))) < 2.0) ? listed({(truthy(get(g_56704, NM(1022), SITE(84487))) ? glue({N8_56706, TX(197), (truthy(one8_56707) ? TX(3003) : TX(6834)), TX(6835)}) : glue({N8_56706, TX(6836)})), TX(2786)}) : listed({glue({TX(6837), ({ const Value t123568 = N8_56706; invoke(t123568, NM(1979), SITE(84488), nullptr, uint32_t(0)); }), TX(6838)}), TX(2754)}));
}
return listed({glue({N8_56706, TX(6839), ({ const Value t123569[] = {Value(d_56705)}; call(far7_56703, undefined, t123569, uint32_t(1)); })}), ((d_56705 < ({ double t123571 = (std::fabs(num(get(self, NM(167), SITE(84490)))) * 5.0); (t123571 + (({ Value t123570 = get(self, NM(167), SITE(84491)); (num(t123570) * num(get(self, NM(167), SITE(84492)))); }) / 9.0)); })) ? TX(2754) : TX(4967))});
}
}
return null;
}
// draw 41382
Value w8908(const Call& c) { (void)c;     Value x_56887 = c[0]; Value w_56888 = c[1]; Value h4_56889 = c[2]; Value r_56890 = c[3]; 
(void)({ const Value t123869 = TX(6876); set(x_56887, NM(25), t123869, SITE(84658)); t123869; });
(void)({ const Value t123870 = x_56887; ({ const Value t123871[] = {Value(0.0), Value(0.0), w_56888, h4_56889}; invoke(t123870, NM(44), SITE(84659), t123871, uint32_t(4)); }); });
for (Walk t123872(listed({TX(6877), TX(6878), TX(6879)})); t123872.next();) { Value c2_56891 = t123872.now();
{ double i_56892 = 0.0;
for (; (i_56892 < 13.0); (i_56892 = (i_56892 + 1.0))) {
{
double X_56893 = (num(call(r_56890, undefined, nullptr, uint32_t(0))) * num(w_56888)); double Y_56894 = (num(call(r_56890, undefined, nullptr, uint32_t(0))) * num(h4_56889));
(void)({ const Value t123874 = c2_56891; set(x_56887, NM(25), t123874, SITE(84660)); t123874; });
(void)({ const Value t123875 = x_56887; invoke(t123875, NM(159), SITE(84661), nullptr, uint32_t(0)); });
{ double k_56895 = 0.0;
for (; (k_56895 <= 9.0); (k_56895 = (k_56895 + 1.0))) {
{
double a2_56896 = (k_56895 * 0.698); double R3_56897 = (num(h4_56889) * (0.1 + (0.16 * num(call(r_56890, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56895)) { (void)({ const Value t123877 = x_56887; ({ const Value t123878[] = {Value((X_56893 + ((std::cos((a2_56896 - 0.35)) * R3_56897) * 2.6))), Value((Y_56894 + ((std::sin((a2_56896 - 0.35)) * R3_56897) * 1.1))), Value((X_56893 + ((std::cos(a2_56896) * R3_56897) * 1.8))), Value((Y_56894 + ((std::sin(a2_56896) * R3_56897) * 0.8)))}; invoke(t123877, NM(212), SITE(84662), t123878, uint32_t(4)); }); });
 } else { (void)({ const Value t123879 = x_56887; ({ const Value t123880[] = {Value((X_56893 + (R3_56897 * 1.8))), Value(Y_56894)}; invoke(t123879, NM(166), SITE(84663), t123880, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t123881 = x_56887; invoke(t123881, NM(161), SITE(84664), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// draw 41402
Value w8911(const Call& c) { (void)c;     Value x_56904 = c[0]; Value w_56905 = c[1]; Value h4_56906 = c[2]; 
Value g_56907 = ({ const Value t123892 = x_56904; ({ const Value t123893[] = {Value(0.0), Value(0.0), Value(0.0), h4_56906}; invoke(t123892, NM(265), SITE(84670), t123893, uint32_t(4)); }); });
(void)({ const Value t123894 = listed({listed({TX(6886), Value(0.0)}), listed({TX(6887), Value(0.34)}), listed({TX(6888), Value(0.47)}), listed({TX(6889), Value(0.53)}), listed({TX(6890), Value(0.75)}), listed({TX(6891), Value(1.0)})}); ({ const Value t123895[] = {Value(function(w8912, "", 1, {g_56907}, 2))}; invoke(t123894, NM(21), SITE(84671), t123895, uint32_t(1)); }); });
(void)({ const Value t123896 = g_56907; set(x_56904, NM(25), t123896, SITE(84672)); t123896; });
(void)({ const Value t123897 = x_56904; ({ const Value t123898[] = {Value(0.0), Value(0.0), w_56905, h4_56906}; invoke(t123897, NM(44), SITE(84673), t123898, uint32_t(4)); }); });
return undefined;
}
// function 44772
Value w9005(const Call& c) { (void)c;     Value t2_57198 = c[0]; 
return ({ const Value t124562 = ({ const Value t124560 = t2_57198; ({ const Value t124561[] = {TX(1)}; invoke(t124560, NM(20), SITE(85026), t124561, uint32_t(1)); }); }); ({ const Value t124563[] = {global(NM(1043), SITE(85027))}; invoke(t124562, NM(16), SITE(85028), t124563, uint32_t(1)); }); });
}
// h 46263
Value w9097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_57251 = c[0]; Value i_57252 = c[1]; Value t124639 = c[2]; if (t124639.undef()) t124639 = Value(0.0); Value j_57253 = t124639; 
return ({ const Value t124640[] = {get(self, NM(106), SITE(85077)), add(Value(G.SALT_1340), e_57251), i_57252, j_57253}; call(G.hash_224, undefined, t124640, uint32_t(4)); });
}
// h4 46330
Value w9117(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57320 = c.fn->held_()[0];  Value e_57326 = c[0]; 
return ({ const Value t124808 = self; ({ const Value t124809[] = {add(Value(40.0), e_57326), get(k_57320, NM(110), SITE(85186))}; invoke(t124808, NM(182), SITE(85187), t124809, uint32_t(2)); }); });
}
// function 48571
Value w9291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58479 = c[0]; Value s2_58480 = c[1]; Value t_58481 = c[2]; 
return ({ const Value t126812 = self; ({ const Value t126813[] = {o_58479, s2_58480, t_58481}; invoke(t126812, NM(490), SITE(86098), t126813, uint32_t(3)); }); });
}
// when 49148
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58684 = c[0]; 
return Value(({ Value t127642 = ({ const Value t127641[] = {get(q2_58684, NM(121), SITE(86849)), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t127641, uint32_t(3)); }); (num(t127642) * (1.0 - (0.7 * num(get(q2_58684, NM(103), SITE(86850)))))); }));
}
// wide4 50792
double f9468(Value z_59694, Value box10_59679, double E2_59685, Value f3_59680) { 
return ((({ Value t130181 = get(box10_59679, NM(4), SITE(88979)); (num(t130181) * num(add(z_59694, Value(E2_59685)))); }) / num(f3_59680)) + 6.0);
}
// basket 51739
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value p_60314 = c[0]; Value t131462 = c[1]; if (t131462.undef()) t131462 = Value(object()); Value s2_60315 = t131462; 
(void)({ const Value t131463 = p_60314; ({ const Value t131464[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t131463, NM(315), SITE(89773), t131464, uint32_t(3)); }); });
(void)({ const Value t131465 = p_60314; ({ const Value t131466[] = {TX(7082), ({ const Value t131467 = p_60314; ({ const Value t131468[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7083)}), listed({Value(1.0), TX(7084)})}; invoke(t131467, NM(236), SITE(89774), t131468, uint32_t(6)); }); })}; invoke(t131465, NM(217), SITE(89775), t131466, uint32_t(2)); }); });
{ double n3_60316 = 0.0;
for (; (n3_60316 < 9.0); (n3_60316 = (n3_60316 + 1.0))) {
(void)({ const Value t131470 = p_60314; ({ const Value t131471[] = {listed({listed({Value((0.06 + (n3_60316 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_60316 * 0.078))), Value(0.15)})}), TX(7085), Value(0.01)}; invoke(t131470, NM(183), SITE(89776), t131471, uint32_t(3)); }); });
} }
(void)({ const Value t131472 = p_60314; ({ const Value t131473[] = {TX(7086), TX(7087), Value(0.0)}; invoke(t131472, NM(217), SITE(89777), t131473, uint32_t(3)); }); });
if (truthy(get(s2_60315, NM(82), SITE(89778)))) {
{
(void)({ const Value t131474 = p_60314; ({ const Value t131475[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1496, Value(0.025)}; invoke(t131474, NM(183), SITE(89779), t131475, uint32_t(3)); }); });
(void)({ const Value t131476 = p_60314; ({ const Value t131477[] = {Value(0.68), Value(0.66), Value(function(w9563, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t131476, NM(431), SITE(89780), t131477, uint32_t(4)); }); });
(void)({ const Value t131478 = p_60314; ({ const Value t131479[] = {TX(7088), Value(0.68), Value(0.665), Value(0.085), TX(7089)}; invoke(t131478, NM(122), SITE(89781), t131479, uint32_t(5)); }); });
(void)({ const Value t131480 = p_60314; ({ const Value t131481[] = {TX(3853), Value(0.68), Value(0.575), Value(0.085), TX(7089)}; invoke(t131480, NM(122), SITE(89782), t131481, uint32_t(5)); }); });
}
}
if (truthy(get(s2_60315, NM(379), SITE(89783)))) {
{
(void)({ const Value t131482 = p_60314; ({ const Value t131483[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1496, Value(0.025)}; invoke(t131482, NM(183), SITE(89784), t131483, uint32_t(3)); }); });
(void)({ const Value t131484 = p_60314; ({ const Value t131485[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7029)}; invoke(t131484, NM(126), SITE(89785), t131485, uint32_t(5)); }); });
(void)({ const Value t131486 = p_60314; ({ const Value t131487[] = {element(get(s2_60315, NM(379), SITE(89786)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3684)}; invoke(t131486, NM(122), SITE(89787), t131487, uint32_t(5)); }); });
(void)({ const Value t131488 = p_60314; ({ const Value t131489[] = {element(get(s2_60315, NM(379), SITE(89788)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4000)}; invoke(t131488, NM(122), SITE(89789), t131489, uint32_t(5)); }); });
}
}
return undefined;
}
// function 51834
Value w9578(const Call& c) { (void)c;     Value p2_60361 = c[0]; 
(void)({ const Value t131621 = p2_60361; ({ const Value t131622[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2629)}; invoke(t131621, NM(126), SITE(89870), t131622, uint32_t(5)); }); });
return undefined;
}
// street 53924
Value w9707(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60879 = c[0]; Value r_60880 = c[1]; 
return ({ const Value t132579[] = {({ const Value t132580[] = {get(L3_60879, NM(352), SITE(90436)), r_60880, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1661, undefined, t132580, uint32_t(5)); })}; call(G.stutter_1663, undefined, t132579, uint32_t(1)); });
}
// brink 54475
Value w9739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61000 = c[0]; Value z_61001 = c[1]; 
if (less(z_61001, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_61002 = get(self, NM(4), SITE(90702)); Value RG_61003 = get(self, NM(372), SITE(90703)); Value c2_61004 = ({ const Value t132902 = w_61002; ({ const Value t132903[] = {X_61000}; invoke(t132902, NM(87), SITE(90704), t132903, uint32_t(1)); }); }); double left_61005 = (num(X_61000) - num(get(c2_61004, NM(98), SITE(90705)))); double right_61006 = (num(get(c2_61004, NM(75), SITE(90706))) - num(X_61000)); bool own8_61007 = !!truthy(get(element(RG_61003, get(c2_61004, NM(89), SITE(90707))), NM(127), SITE(90708)));
if ((Jmin(left_61005, right_61006) > 2400.0)) {
return Value((own8_61007 ? 10000.0 : 0.0));
}
bool l_61008 = (left_61005 < right_61006); double d_61009 = (l_61008 ? left_61005 : right_61006); Value o_61010 = ({ const Value t132904 = w_61002; ({ const Value t132905[] = {(l_61008 ? Value((num(get(c2_61004, NM(98), SITE(90709))) - 1.0)) : add(get(c2_61004, NM(75), SITE(90710)), Value(1.0)))}; invoke(t132904, NM(87), SITE(90711), t132905, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_61003, get(o_61010, NM(89), SITE(90712))), NM(127), SITE(90713))) == own8_61007)) {
return Value((own8_61007 ? 10000.0 : 0.0));
}
double id_61011 = Jround(num((l_61008 ? get(c2_61004, NM(98), SITE(90714)) : get(c2_61004, NM(75), SITE(90715))))); Value sd_61012 = get(w_61002, NM(106), SITE(90716)); double e_61013 = ({ double t132912 = ({ double t132909 = (((own8_61007 ? d_61009 : (-d_61009)) - 46.0) - (26.0 * num(({ const Value t132906[] = {sd_61012, Value(1700.0), Value((id_61011 + (num(z_61001) / 60.0)))}; call(G.noise_225, undefined, t132906, uint32_t(3)); })))); (t132909 - ({ double t132908 = (num(z_61001) * 0.3); (t132908 * num(({ const Value t132907[] = {sd_61012, Value(1701.0), Value((id_61011 + (std::log(num(z_61001)) * 2.3)))}; call(G.noise_225, undefined, t132907, uint32_t(3)); }))); })); }); (t132912 - ({ double t132911 = Jmin(9.0, (num(z_61001) * 0.06)); (t132911 * num(({ const Value t132910[] = {sd_61012, Value(1702.0), Value((num(X_61000) / (3.0 + (num(z_61001) * 0.04))))}; call(G.noise_225, undefined, t132910, uint32_t(3)); }))); })); });
return Value(((e_61013 <= 0.0) ? 0.0 : ({ double t132914 = Jmax(500.0, (num(z_61001) * 1.6)); (t132914 * num(({ const Value t132913[] = {Value(e_61013), Value(0.0), Value((40.0 + (num(z_61001) * 0.1)))}; call(G.ease_223, undefined, t132913, uint32_t(3)); }))); })));
}
// at 54627
Value w9753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61114 = c[0]; Value z_61115 = c[1]; 
if (({ Value t133152 = get(self, NM(422), SITE(90891)); !equal(t133152, ({ 0.0; undefined; })); })) {
return get(self, NM(422), SITE(90892));
}
double n3_61116 = 0.0;
while ((({ double t133153 = n3_61116; (t133153 < (num(lengthOf(G.Z3_1693, SITE(90893))) - 1.0)); }) && less(({ Value t133154 = G.Z3_1693; element(t133154, (n3_61116 + 1.0)); }), z_61115, 3))) {
(n3_61116 = (n3_61116 + 1.0));
}
double u_61117 = (({ double t133160 = (n3_61116 + 1.0); less(Value(t133160), lengthOf(G.Z3_1693, SITE(90894)), 0); }) ? ({ double t133159 = (num(z_61115) - num(({ Value t133155 = G.Z3_1693; element(t133155, n3_61116); }))); (t133159 / ({ Value t133158 = ({ Value t133156 = G.Z3_1693; element(t133156, (n3_61116 + 1.0)); }); (num(t133158) - num(({ Value t133157 = G.Z3_1693; element(t133157, n3_61116); }))); })); }) : 0.0); Value a2_61118 = element(({ const Value t133161 = self; ({ const Value t133162[] = {X_61114, ({ Value t133163 = G.Z3_1693; element(t133163, n3_61116); }), Value((700.0 + n3_61116))}; invoke(t133161, NM(40), SITE(90895), t133162, uint32_t(3)); }); }), 0.0);
return ((u_61117 > 0.01) ? ({ const Value t133164[] = {a2_61118, element(({ const Value t133165 = self; ({ const Value t133166[] = {X_61114, ({ Value t133167 = G.Z3_1693; element(t133167, (n3_61116 + 1.0)); }), Value((701.0 + n3_61116))}; invoke(t133165, NM(40), SITE(90896), t133166, uint32_t(3)); }); }), 0.0), Value(u_61117)}; call(G.mix3_221, undefined, t133164, uint32_t(3)); }) : a2_61118);
}
// function 54852
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61300 = c[0]; 
return ({ const Value t133422[] = {s2_61300, Value((0.29 + (0.09 * num(({ const Value t133423[] = {s2_61300, Value(9.0)}; call(G.hash_224, undefined, t133423, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1710, undefined, t133422, uint32_t(3)); });
}
// mat5 60537
Value f9932(Value q2_62224, Value a2_62225, Value css12_62219, Value mixc16_62220, Value K_62217, Value z_62218, Value L3_62221, double dark5_62222) { if (missing(a2_62225)) a2_62225 = Value(1.0); 
return ({ const Value t135861[] = {({ const Value t135862[] = {({ const Value t135863 = K_62217; ({ const Value t135864[] = {z_62218, ({ const Value t135865 = L3_62221; ({ const Value t135866[] = {q2_62224}; invoke(t135865, NM(267), SITE(92478), t135866, uint32_t(1)); }); })}; invoke(t135863, NM(284), SITE(92479), t135864, uint32_t(2)); }); }), get(L3_62221, NM(78), SITE(92480)), Value(dark5_62222)}; call(mixc16_62220, undefined, t135862, uint32_t(3)); }), a2_62225}; call(css12_62219, undefined, t135861, uint32_t(2)); });
}
Value w9932(const Call& c) { (void)c; const Value css12_62219 = c.fn->held_()[0]; const Value mixc16_62220 = c.fn->held_()[1]; const Value K_62217 = c.fn->held_()[2]; const Value z_62218 = c.fn->held_()[3]; const Value L3_62221 = c.fn->held_()[4]; const double dark5_62222 = num(c.fn->held_()[5]); return Value(f9932(c[0], c[1], css12_62219, mixc16_62220, K_62217, z_62218, L3_62221, dark5_62222)); }
// species 60917
Value w9984(const Call& c) { (void)c;     Value r_62430 = c[0]; 
return (less(r_62430, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62430, Value(0.85), 0) ? listed({TX(7354), Value(9.0), Value(16.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// applecrates 61341
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K_62579 = c[0]; Value q2_62580 = c[1]; Value T4_62581 = c[2]; 
Value P14_62582 = f126(K_62579, T4_62581, undefined);
{ double e_62583 = 0.0;
for (; (e_62583 < 5.0); (e_62583 = (e_62583 + 1.0))) {
{ double u_62584 = 0.0;
for (; ({ double t136545 = u_62584; (t136545 < ((e_62583 < 2.0) ? 3.0 : ((e_62583 < 4.0) ? 2.0 : 1.0))); }); (u_62584 = (u_62584 + 1.0))) {
{
(void)({ const Value t136546 = P14_62582; ({ const Value t136547[] = {Value(((-3.0) + (e_62583 * 1.35))), Value((u_62584 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t136546, NM(82), SITE(92939), t136547, uint32_t(5)); }); });
(void)({ const Value t136548 = P14_62582; ({ const Value t136549[] = {Value(((-2.9) + (e_62583 * 1.35))), Value(((u_62584 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_62583) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t136548, NM(82), SITE(92940), t136549, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t136550[] = {K_62579}; call(G.out4_1853, undefined, t136550, uint32_t(1)); }))) {
{
(void)({ const Value t136551[] = {K_62579, q2_62580, Value((-4.4)), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(6608)})}; call(G.one3_1856, undefined, t136551, uint32_t(4)); });
(void)({ const Value t136552 = K_62579; ({ const Value t136553[] = {made(SHAPE(1604), {TX(1798), add(get(q2_62580, NM(77), SITE(92941)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7367), Value(0.0)}), get(q2_62580, NM(108), SITE(92942)), Value(function(w10023, "", 1, {K_62579, q2_62580}, 2))}; invoke(t136552, NM(1475), SITE(92943), t136553, uint32_t(3)); }); });
}
}
return undefined;
}
// function 61511
Value w10041(const Call& c) { (void)c;   const Value K_62679 = c.fn->held_()[0]; const Value q2_62680 = c.fn->held_()[1];  Value X_62682 = c[0]; 
return ({ const Value t136746 = get(K_62679, NM(78), SITE(93061)); ({ const Value t136747[] = {X_62682, get(q2_62680, NM(108), SITE(93062))}; invoke(t136746, NM(53), SITE(93063), t136747, uint32_t(2)); }); });
}
// function 62006
Value w10081(const Call& c) { (void)c;   const Value dx_62830 = c.fn->held_()[0];  Value __62831 = c[0]; Value k_62832 = c[1]; Value a2_62833 = c[2]; 
Value n3_62834 = ({ const Value t137127 = ({ const Value t137126 = ({ const Value t137124 = a2_62833; ({ const Value t137125[] = {regex(TX(6700), "g")}; invoke(t137124, NM(1045), SITE(93293), t137125, uint32_t(1)); }); }); truthy(t137126) ? t137126 : Value(array()); }); ({ const Value t137128[] = {global(NM(1043), SITE(93294))}; invoke(t137127, NM(16), SITE(93295), t137128, uint32_t(1)); }); });
(void)({ const Value t137129 = n3_62834; ({ const Value t137130[] = {Value(function(w10082, "", 2, {k_62832, dx_62830, n3_62834}, 2))}; invoke(t137129, NM(21), SITE(93296), t137130, uint32_t(1)); }); });
return add(k_62832, ({ const Value t137131 = n3_62834; ({ const Value t137132[] = {TX(197)}; invoke(t137131, NM(17), SITE(93297), t137132, uint32_t(1)); }); }));
}
// function 63137
Value w10169(const Call& c) { (void)c;   const Value a2_63327 = c.fn->held_()[0]; const Value k_63328 = c.fn->held_()[1];  Value b_63329 = c[0]; 
return listed({listed({Value((num(a2_63327) - (3.3 * num(k_63328)))), Value((num(b_63329) * num(k_63328)))}), listed({add(a2_63327, Value((3.3 * num(k_63328)))), Value((num(b_63329) * num(k_63328)))})});
}
// function 63390
Value w10208(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63529 = c.fn->held_()[0]; const Value P14_63532 = c.fn->held_()[1]; const Value q2_63530 = c.fn->held_()[2]; const Value T4_63531 = c.fn->held_()[3];   
(void)({ const Value t139150[] = {K_63529, P14_63532, Value(0.0), get(q2_63530, NM(110), SITE(94558))}; call(G.lyingDog_1931, undefined, t139150, uint32_t(4)); });
if (less(({ const Value t139151 = T4_63531; ({ const Value t139152[] = {Value(2.0)}; invoke(t139151, NM(126), SITE(94559), t139152, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139153[] = {K_63529, P14_63532, Value(2.4), add(get(q2_63530, NM(110), SITE(94560)), Value(1.0))}; call(G.lyingDog_1931, undefined, t139153, uint32_t(4)); });
}
return undefined;
}
// function 63619
Value w10233(const Call& c) { (void)c;   const Value k_63695 = c.fn->held_()[0];  Value q2_63701 = c[0]; 
return Value(equal(q2_63701, k_63695));
}
// function 65885
Value w10400(const Call& c) { (void)c;     Value q2_64352 = c[0]; 
return Value(({ double t140723 = std::fabs((num(element(q2_64352, 0.0)) - 1.0)); (t140723 < ((num(element(q2_64352, 2.0)) * 0.4) + 1.0)); }));
}
// function 67033
Value w10505(const Call& c) { (void)c;   const Value K_65033 = c.fn->held_()[0]; const Value i_65034 = c.fn->held_()[1];  Value X_65048 = c[0]; 
return ({ const Value t142760 = get(K_65033, NM(78), SITE(96687)); ({ const Value t142761[] = {X_65048, Value((num(get(i_65034, NM(108), SITE(96688))) - 1.0))}; invoke(t142760, NM(53), SITE(96689), t142761, uint32_t(2)); }); });
}
// convoy 68042
Value w10627(const Call& c) { Globals& G = *now_; (void)c;     Value K_65689 = c[0]; Value q2_65690 = c[1]; Value T4_65691 = c[2]; 
Value g_65692 = ({ const Value t144318[] = {K_65689, Value(360.0), Value(11.0), ({ const Value t144319 = T4_65691; ({ const Value t144320[] = {Value(1.0)}; invoke(t144319, NM(126), SITE(97687), t144320, uint32_t(1)); }); }), Value((less(({ const Value t144321 = T4_65691; ({ const Value t144322[] = {Value(2.0)}; invoke(t144321, NM(126), SITE(97688), t144322, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t144318, uint32_t(5)); }); double d_65693 = (less(({ const Value t144323 = T4_65691; ({ const Value t144324[] = {Value(2.0)}; invoke(t144323, NM(126), SITE(97689), t144324, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65694 = 0.0;
for (; (e_65694 < 4.0); (e_65694 = (e_65694 + 1.0))) {
(void)({ const Value t144326 = K_65689; ({ const Value t144327[] = {made(SHAPE(394), {(truthy(Jmod(e_65694, 3.0)) ? TX(7856) : TX(1284)), Value(({ Value t144328 = add(get(q2_65690, NM(77), SITE(97690)), g_65692); (num(t144328) - ((d_65693 * e_65694) * 22.0)); })), Value(d_65693), Value(11.0), Value((truthy(Jmod(e_65694, 3.0)) ? 7.0 : 5.4)), TX(7857), Value((num(g_65692) * d_65693))}), get(q2_65690, NM(108), SITE(97691)), Value(function(w10628, "", 1, {K_65689, q2_65690}, 2))}; invoke(t144326, NM(1475), SITE(97692), t144327, uint32_t(3)); }); });
} }
if (less(get(get(K_65689, NM(120), SITE(97693)), NM(488), SITE(97694)), Value(0.3), 0)) {
(void)({ const Value t144329 = K_65689; ({ const Value t144330[] = {Value((num(add(get(q2_65690, NM(77), SITE(97695)), g_65692)) - (d_65693 * 70.0))), Value(function(w10629, "", 1, {K_65689, q2_65690}, 2)), get(q2_65690, NM(108), SITE(97696)), Value(d_65693), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t144329, NM(665), SITE(97697), t144330, uint32_t(9)); }); });
}
return undefined;
}
// function 68665
Value w10695(const Call& c) { Globals& G = *now_; (void)c;   const double s2_66108 = num(c.fn->held_()[0]);  Value u_66112 = c[0]; 
return listed({Value((s2_66108 * ({ Value t145441 = f10692((num(u_66112) * 56.0)); (num(t145441) - num(({ const Value t145440[] = {Value(11.0), Value(7.0), u_66112}; call(G.mix3_221, undefined, t145440, uint32_t(3)); }))); }))), Value(({ double t145442 = (num(u_66112) * 56.0); (t145442 - (truthy(u_66112) ? 0.0 : 8.0)); }))});
}
// lampOn2 70844
Value w10934(const Call& c) { (void)c;      
return Value(1.0);
}
// function 71046
Value w10964(const Call& c) { (void)c;     Value a2_67401 = c[0]; 
return listed({listed({a2_67401, Value(0.5)}), listed({a2_67401, Value(3.4)})});
}
// function 72133
Value w11056(const Call& c) { (void)c;   const Value K_67871 = c.fn->held_()[0];  Value key7_67889 = c[0]; Value x_67890 = c[1]; Value y_67891 = c[2]; Value m3_67892 = c[3]; Value box10_67893 = c[4]; Value paint4_67894 = c[5]; Value mk_67895 = c[6]; 
return ({ const Value t149865 = K_67871; ({ const Value t149866[] = {key7_67889, x_67890, y_67891, m3_67892, box10_67893, Value(function(w11057, "", 2, {paint4_67894}, 2)), mk_67895}; invoke(t149865, NM(638), SITE(101136), t149866, uint32_t(7)); }); });
}
// areca 72964
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68294 = c[0]; 
Value m3_68295 = listed({({ const Value t150906[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2249, undefined, t150906, uint32_t(6)); })});
{ double i_68297 = 0.0;
for (; (i_68297 < 7.0); (i_68297 = (i_68297 + 1.0))) {
{
double u_68298 = (i_68297 / 6.0); Value a2_68299 = ({ const Value t150908[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_68298)}; call(G.mix3_221, undefined, t150908, uint32_t(3)); });
(void)({ const Value t150909 = m3_68295; ({ const Value t150910[] = {({ const Value t150911[] = {Value(0.0), Value(0.8), a2_68299, Value((0.17 + (0.03 * num(({ const Value t150912[] = {s2_68294, Value(i_68297)}; call(G.hash_224, undefined, t150912, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2253, undefined, t150911, uint32_t(6)); })}; invoke(t150909, NM(2), SITE(101730), t150910, uint32_t(1)); }); });
}
} }
(void)({ const Value t150913 = m3_68295; ({ const Value t150914[] = {({ const Value t150915[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2249, undefined, t150915, uint32_t(5)); })}; invoke(t150913, NM(2), SITE(101731), t150914, uint32_t(1)); }); });
Value g_68296 = ({ const Value t150916[] = {m3_68295}; call(G.many3_2248, undefined, t150916, uint32_t(1)); });
(void)({ const Value t150917 = element(m3_68295, 0.0); set(g_68296, NM(209), t150917, SITE(101732)); t150917; });
return g_68296;
}
// cones 75454
Value w11315(const Call& c) { (void)c;     Value sd_69472 = c[0]; Value X_69473 = c[1]; 
double i_69474 = std::floor((num(X_69473) / 19000.0));
return ({ const Value t154297 = listed({Value((i_69474 - 1.0)), Value(i_69474), Value((i_69474 + 1.0))}); ({ const Value t154298[] = {Value(function(w11316, "", 1, {sd_69472}, 2))}; invoke(t154297, NM(16), SITE(103977), t154298, uint32_t(1)); }); });
}
// coneAt 75458
Value w11317(const Call& c) { (void)c;     Value d_69476 = c[0]; Value h4_69477 = c[1]; Value n3_69478 = c[2]; 
return Value(({ double t154303 = (num(h4_69477) * (less(d_69476, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_69476)))) : ({ double t154302 = std::exp(((-(num(d_69476) - 300.0)) / 1750.0)); (t154302 * (1.0 - (0.05 * num(n3_69478)))); }))); (t154303 - (num(h4_69477) * 0.05)); }));
}
// griot 78537
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value K_71090 = c[0]; Value q2_71091 = c[1]; Value T4_71092 = c[2]; 
Value P14_71093 = ({ const Value t158993[] = {K_71090, get(T4_71092, NM(7), SITE(106757)), get(T4_71092, NM(8), SITE(106758)), get(T4_71092, NM(235), SITE(106759)), get(T4_71092, NM(239), SITE(106760))}; call(G.pen5_2238, undefined, t158993, uint32_t(5)); }); Value f3_71094 = get(T4_71092, NM(161), SITE(106761));
(void)({ const Value t158994 = K_71090; ({ const Value t158995[] = {get(q2_71091, NM(77), SITE(106762)), get(q2_71091, NM(108), SITE(106763)), ({ Obj* t158996 = object(4); copyInto(t158996, ({ const Value t158997 = K_71090; ({ const Value t158998[] = {get(q2_71091, NM(110), SITE(106764))}; invoke(t158997, NM(353), SITE(106765), t158998, uint32_t(1)); }); })); t158996->put(NM(113), TX(866)); t158996->put(NM(538), TX(1044)); t158996->put(NM(114), Value(1.0)); Value{t158996}; })}; invoke(t158994, NM(125), SITE(106766), t158995, uint32_t(3)); }); });
(void)({ const Value t158999 = P14_71093; ({ const Value t159000[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t159001[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_71094, undefined, t159001, uint32_t(1)); })}; invoke(t158999, NM(231), SITE(106767), t159000, uint32_t(4)); }); });
(void)({ const Value t159002 = P14_71093; ({ const Value t159003[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t159004[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_71094, undefined, t159004, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_71092, NM(235), SITE(106768))))))}; invoke(t159002, NM(246), SITE(106769), t159003, uint32_t(3)); }); });
if (less(get(T4_71092, NM(235), SITE(106770)), Value(5.0), 1)) {
(void)({ const Value t159005 = P14_71093; ({ const Value t159006[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t159007 = K_71090; ({ const Value t159008[] = {G.WHITE14_2342, Value(0.7)}; invoke(t159007, NM(233), SITE(106771), t159008, uint32_t(2)); }); }), Value(0.6)}; invoke(t159005, NM(246), SITE(106772), t159006, uint32_t(3)); }); });
}
{ double j_71095 = 0.0;
for (; (j_71095 < 4.0); (j_71095 = (j_71095 + 1.0))) {
(void)({ const Value t159010 = K_71090; ({ const Value t159011[] = {({ Value t159012 = add(get(q2_71091, NM(77), SITE(106773)), Value(1.8)); add(t159012, Value((j_71095 * 0.7))); }), ({ Value t159013 = get(q2_71091, NM(108), SITE(106774)); add(t159013, Value((double(i32(j_71095) & i32(1.0)) * 0.5))); }), ({ Obj* t159014 = object(4); copyInto(t159014, ({ const Value t159015 = K_71090; ({ const Value t159016[] = {({ Value t159017 = add(get(q2_71091, NM(110), SITE(106775)), Value(3.0)); add(t159017, Value(j_71095)); })}; invoke(t159015, NM(353), SITE(106776), t159016, uint32_t(1)); }); })); t159014->put(NM(135), Value((0.62 + (0.1 * Jmod(j_71095, 3.0))))); t159014->put(NM(114), Value((-1.0))); t159014->put(NM(113), ((std::sin(({ double t159018 = (num(get(K_71090, NM(123), SITE(106777))) * 3.0); (t159018 + j_71095); })) > 0.2) ? TX(959) : TX(61))); Value{t159014}; })}; invoke(t159010, NM(125), SITE(106778), t159011, uint32_t(3)); }); });
} }
return undefined;
}
// night4 78637
Value w11546(const Call& c) { (void)c;     Value e_71178 = c[0]; 
return Value(less(get(e_71178, NM(203), SITE(106902)), Value(0.75), 1));
}
// function 80179
Value w11649(const Call& c) { Globals& G = *now_; (void)c;   const Value X_71450 = c.fn->held_()[0]; const Value w_71451 = c.fn->held_()[1];  Value q2_71452 = c[0]; 
return Value(((equal(get(q2_71452, NM(56), SITE(107180)), TX(172)) && less(get(q2_71452, NM(108), SITE(107181)), Value(90.0), 0)) && ({ double t159761 = std::fabs((num(X_71450) - num(get(q2_71452, NM(77), SITE(107182))))); less(Value(t159761), add(({ const Value t159760 = ({ Value t159759 = G.WIDE6_2424; element(t159759, get(q2_71452, NM(85), SITE(107183))); }); truthy(t159760) ? t159760 : Value(9.0); }), w_71451), 0); })));
}
// parrothead 82952
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value K_72678 = c[0]; Value q2_72679 = c[1]; Value T4_72680 = c[2]; 
Value P14_72681 = ({ const Value t163085[] = {K_72678, T4_72680}; call(G.small6_2477, undefined, t163085, uint32_t(2)); }); Value s2_72682 = get(q2_72679, NM(110), SITE(109102)); const Value t163086 = listOf(listed({Value(0.0), Value(0.0)})); Value x_72683 = element(t163086, 0.0); Value y_72684 = element(t163086, 1.0);
(void)({ x_72683; undefined; });
(void)({ y_72684; undefined; });
(void)({ const Value t163087[] = {K_72678, P14_72681, Value(1.4), Value(2.4), ({ const Value t163088 = T4_72680; ({ const Value t163089[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t163088, NM(161), SITE(109103), t163089, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2513, undefined, t163087, uint32_t(6)); });
(void)({ const Value t163090 = K_72678; ({ const Value t163091[] = {get(q2_72679, NM(77), SITE(109104)), get(q2_72679, NM(108), SITE(109105)), ({ Obj* t163092 = object(6); copyInto(t163092, ({ const Value t163093 = K_72678; ({ const Value t163094[] = {s2_72682}; invoke(t163093, NM(353), SITE(109106), t163094, uint32_t(1)); }); })); t163092->put(NM(113), TX(866)); t163092->put(NM(57), TX(623)); t163092->put(NM(130), TX(8292)); t163092->put(NM(143), Value(2.0)); t163092->put(NM(144), TX(8116)); Value{t163092}; })}; invoke(t163090, NM(125), SITE(109107), t163091, uint32_t(3)); }); });
(void)({ const Value t163095 = P14_72681; ({ const Value t163096[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t163097 = T4_72680; ({ const Value t163098[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t163097, NM(161), SITE(109108), t163098, uint32_t(1)); }); })}; invoke(t163095, NM(82), SITE(109109), t163096, uint32_t(5)); }); });
double a2_72685 = (-0.3); double h4_72686 = 1.2;
(void)({ const Value t163099 = P14_72681; ({ const Value t163100[] = {listed({listed({Value((a2_72685 - 0.1)), Value(h4_72686)}), listed({Value((a2_72685 - 0.34)), Value((h4_72686 - 0.34))}), listed({Value(a2_72685), Value((h4_72686 + 0.06))}), listed({Value((a2_72685 + 0.06)), Value((h4_72686 + 0.26))}), listed({Value((a2_72685 + 0.16)), Value((h4_72686 + 0.16))}), listed({Value((a2_72685 + 0.08)), Value((h4_72686 - 0.02))})}), ({ const Value t163101 = T4_72680; ({ const Value t163102[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t163101, NM(161), SITE(109110), t163102, uint32_t(1)); }); })}; invoke(t163099, NM(245), SITE(109111), t163100, uint32_t(2)); }); });
(void)({ const Value t163103 = P14_72681; ({ const Value t163104[] = {listed({listed({Value((a2_72685 - 0.14)), Value((h4_72686 - 0.02))}), listed({Value((a2_72685 - 0.4)), Value((h4_72686 - 0.4))}), listed({Value((a2_72685 - 0.02)), Value(h4_72686)})}), ({ const Value t163105 = T4_72680; ({ const Value t163106[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t163105, NM(161), SITE(109112), t163106, uint32_t(1)); }); }), Value(false)}; invoke(t163103, NM(245), SITE(109113), t163104, uint32_t(3)); }); });
return undefined;
}
// function 83541
Value w11911(const Call& c) { (void)c;     const Value t164047 = listOf(c[0]); Value k_72994 = element(t164047, 0.0); Value g_72995 = element(t164047, 1.0); 
return listed({k_72994, Value(function(w11912, "", 0, {g_72995}, 2))});
}
// w 85024
Value f12010(double y_73658, double H6_73656) { Globals& G = *now_; 
return ({ const Value t165986[] = {Value(4.4), Value(1.7), Value((y_73658 / H6_73656))}; call(G.mix3_221, undefined, t165986, uint32_t(3)); });
}
// tubers 85546
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74035 = c[0]; Value q2_74036 = c[1]; Value T4_74037 = c[2]; 
Value f3_74038 = get(T4_74037, NM(161), SITE(111469)); const Value t167226 = listOf(({ const Value t167225[] = {K_74035, T4_74037, Value(0.5), Value(30.0)}; call(G.pace3_2583, undefined, t167225, uint32_t(4)); })); Value u_74039 = element(t167226, 0.0); Value a2_74040 = element(t167226, 1.0);
(void)({ const Value t167227[] = {K_74035, a2_74040, Value(function(w12071, "", 0, {q2_74036, u_74039, K_74035, T4_74037, f3_74038}, 2))}; call(G.faded2_2584, undefined, t167227, uint32_t(3)); });
return undefined;
}
// busker 88532
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75287 = c[0]; 
Value k_75288 = (truthy(double(i32(num(get(E2_75287, NM(110), SITE(112942)))) & i32(1.0))) ? TX(968) : TX(753));
if (less(get(E2_75287, NM(923), SITE(112943)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t169869 = E2_75287; ({ const Value t169870[] = {Value(1.0), Value(0.0), made(SHAPE(1847), {k_75288, (equal(k_75288, TX(753)) ? TX(753) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t169869, NM(909), SITE(112944), t169870, uint32_t(3)); }); });
(void)({ const Value t169871 = get(E2_75287, NM(633), SITE(112945)); ({ const Value t169872[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t169873 = E2_75287; ({ const Value t169874[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t169873, NM(173), SITE(112946), t169874, uint32_t(1)); }); }), Value(true)}; invoke(t169871, NM(82), SITE(112947), t169872, uint32_t(6)); }); });
for (Walk t169875(({ const Value t169877 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t169877, NM(51), SITE(112948), nullptr, uint32_t(0)); })); t169875.next();) { const Value t169876 = listOf(t169875.now()); Value i_75289 = element(t169876, 0.0); Value x_75290 = element(t169876, 1.0);
if (less(({ const Value t169878 = E2_75287; ({ const Value t169879[] = {add(Value(10.0), i_75289)}; invoke(t169878, NM(126), SITE(112949), t169879, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t169880 = E2_75287; ({ const Value t169881[] = {add(Value(2.0), i_75289), x_75290, ({ Obj* t169882 = object(3); t169882->put(NM(113), element(listed({TX(974), TX(61), TX(60)}), i_75289)); t169882->put(NM(114), Value((-1.0))); copyInto(t169882, (equal(i_75289, Value(1.0)) ? made(SHAPE(509), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t169882}; })}; invoke(t169880, NM(909), SITE(112950), t169881, uint32_t(3)); }); });
}
}
(void)({ const Value t169883[] = {E2_75287, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2723, undefined, t169883, uint32_t(5)); });
return undefined;
}
// juggler 88597
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75314 = c[0]; 
if (less(get(E2_75314, NM(923), SITE(113012)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t169961 = E2_75314; ({ const Value t169962[] = {Value(1.0), Value(0.0), made(SHAPE(1853), {TX(1119), Value(1.0), Value(2.0), TX(8490), TX(8491), Value(0.0)})}; invoke(t169961, NM(909), SITE(113013), t169962, uint32_t(3)); }); });
{ double k_75315 = 0.0;
for (; (k_75315 < 7.0); (k_75315 = (k_75315 + 1.0))) {
{
Value b_75316 = ({ const Value t169964[] = {({ Value t169965 = get(E2_75314, NM(122), SITE(113014)); add(t169965, Value((k_75315 * 0.52))); }), Value(3.64)}; call(G.flight2_2722, undefined, t169964, uint32_t(2)); });
(void)({ const Value t169966[] = {E2_75314, Value(({ double t169968 = (truthy(double(i32(num(get(b_75316, NM(115), SITE(113015)))) & i32(1.0))) ? 1.0 : (-1.0)); (t169968 * num(({ const Value t169967[] = {Value((-0.35)), Value(0.35), get(b_75316, NM(853), SITE(113016))}; call(G.mix3_221, undefined, t169967, uint32_t(3)); }))); })), add(Value(1.1), get(b_75316, NM(182), SITE(113017))), ({ Value t169969 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t169969, Jmod(k_75315, 3.0)); }), Value(0.07)}; call(G.ball3_2725, undefined, t169966, uint32_t(5)); });
}
} }
for (Walk t169970(({ const Value t169972 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t169972, NM(51), SITE(113018), nullptr, uint32_t(0)); })); t169970.next();) { const Value t169971 = listOf(t169970.now()); Value i_75317 = element(t169971, 0.0); Value x_75318 = element(t169971, 1.0);
(void)({ const Value t169973[] = {E2_75314, add(Value(2.0), i_75317), x_75318, made(SHAPE(4), {element(listed({TX(791), TX(974), TX(60)}), i_75317), Value((less(x_75318, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2726, undefined, t169973, uint32_t(4)); });
}
return undefined;
}
// b 89612
Value w12445(const Call& c) { (void)c;      
return Value(100000000.0);
}
// bouldertrack 93484
Value w12649(const Call& c) { Globals& G = *now_; (void)c;     Value K_76624 = c[0]; Value q2_76625 = c[1]; Value T4_76626 = c[2]; 
const Value t173285 = K_76624; needObject(t173285); Value c2_76627 = get(t173285, NM(128), SITE(115039)); Value z_76628 = get(q2_76625, NM(108), SITE(115040));
(void)({ const Value t173286 = c2_76627; invoke(t173286, NM(159), SITE(115041), nullptr, uint32_t(0)); });
{ double e_76629 = 0.0;
for (; (e_76629 <= 15.0); (e_76629 = (e_76629 + 1.0))) {
{
double u_76630 = (e_76629 / 15.0); double X_76631 = (num(get(q2_76625, NM(77), SITE(115042))) - (26.0 * u_76630)); Value zz_76632 = add(z_76628, Value((50.0 * Jpow(u_76630, 1.3)))); Value x_76633 = ({ const Value t173288 = K_76624; ({ const Value t173289[] = {Value(X_76631), zz_76632}; invoke(t173288, NM(296), SITE(115043), t173289, uint32_t(2)); }); }); Value y_76634 = ({ const Value t173290 = K_76624; ({ const Value t173291[] = {({ const Value t173292 = get(K_76624, NM(78), SITE(115044)); ({ const Value t173293[] = {Value(X_76631), zz_76632}; invoke(t173292, NM(53), SITE(115045), t173293, uint32_t(2)); }); }), zz_76632}; invoke(t173290, NM(297), SITE(115046), t173291, uint32_t(2)); }); });
(void)({ const Value t173294 = c2_76627; const Value t173295 = element(t173294, (truthy(e_76629) ? TX(102) : TX(103))); ({ const Value t173296[] = {x_76633, add(y_76634, Value(double(i32(e_76629) & i32(1.0))))}; call(t173295, t173294, t173296, uint32_t(2)); }); });
}
} }
(void)({ const Value t173299 = ({ const Value t173297 = K_76624; ({ const Value t173298[] = {G.BLACK19_2888, Value((0.34 + (0.2 * num(get(get(K_76624, NM(171), SITE(115047)), NM(263), SITE(115048))))))}; invoke(t173297, NM(233), SITE(115049), t173298, uint32_t(2)); }); }); set(c2_76627, NM(158), t173299, SITE(115050)); t173299; });
(void)({ const double t173300 = Jmax(1.4, (0.5 * num(get(T4_76626, NM(235), SITE(115051))))); set(c2_76627, NM(162), Value(t173300), SITE(115052)); t173300; });
(void)({ Value t173302; t173302 = ({ const Value t173303 = c2_76627; const Value t173304 = get(t173303, NM(1124), SITE(115053)); if (t173304.none()) goto L173301; ({ const Value t173305[] = {listed({Value(3.0), Value(1.6)})}; call(t173304, t173303, t173305, uint32_t(1)); }); }); L173301: t173302; });
(void)({ const Value t173306 = c2_76627; invoke(t173306, NM(163), SITE(115054), nullptr, uint32_t(0)); });
(void)({ Value t173308; t173308 = ({ const Value t173309 = c2_76627; const Value t173310 = get(t173309, NM(1124), SITE(115055)); if (t173310.none()) goto L173307; ({ const Value t173311[] = {Value(array())}; call(t173310, t173309, t173311, uint32_t(1)); }); }); L173307: t173308; });
(void)({ const Value t173312 = T4_76626; ({ const Value t173313[] = {get(T4_76626, NM(7), SITE(115056)), get(T4_76626, NM(8), SITE(115057)), Value(2.6)}; invoke(t173312, NM(315), SITE(115058), t173313, uint32_t(3)); }); });
(void)({ Value t173319 = get(T4_76626, NM(7), SITE(115059)); double t173320 = ({ Value t173314 = get(T4_76626, NM(8), SITE(115060)); (num(t173314) - (1.7 * num(get(T4_76626, NM(235), SITE(115061))))); }); double t173321 = (2.2 * num(get(T4_76626, NM(235), SITE(115062)))); Value t173322 = get(q2_76625, NM(110), SITE(115063)); Value t173323 = ({ const Value t173315 = K_76624; ({ const Value t173316[] = {({ const Value t173317 = get(K_76624, NM(171), SITE(115064)); ({ const Value t173318[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t173317, NM(267), SITE(115065), t173318, uint32_t(1)); }); }), get(get(K_76624, NM(171), SITE(115066)), NM(78), SITE(115067)), Value(0.2)}; invoke(t173315, NM(234), SITE(115068), t173316, uint32_t(3)); }); }); f3356(K_76624, t173319, t173320, t173321, t173322, 0.0, t173323, get(T4_76626, NM(239), SITE(115069))); });
return undefined;
}
// mare 93663
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value X_76682 = c[0]; Value z_76683 = c[1]; Value base10_76684 = c[2]; Value k_76685 = c[3]; Value sd_76686 = c[4]; 
Value n3_76687 = ({ const Value t173425[] = {sd_76686, k_76685, X_76682, Value(((num(z_76683) * 0.42) + 230.0)), Value(((num(z_76683) * 0.15) + 70.0)), Value(((num(z_76683) * 0.05) + 22.0))}; call(G.N33_2926, undefined, t173425, uint32_t(6)); }); double low9_76688 = (9.5 * num(({ const Value t173426[] = {z_76683, Value(64.0), Value(190.0)}; call(G.ease_223, undefined, t173426, uint32_t(3)); })));
return Value(({ double t173434 = ({ double t173428 = ({ double t173427 = ((num(base10_76684) - 0.4) - low9_76688); (t173427 + (Jmin(3.5, (num(z_76683) * 0.012)) * num(n3_76687))); }); (t173428 + (less(z_76683, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_76687, Value(0.1)))) * num(z_76683)) * 0.012) : 0.0)); }); (t173434 + (less(z_76683, Value(5000.0), 1) ? ({ double t173433 = (620.0 * num(({ const Value t173429[] = {({ const Value t173430[] = {({ Value t173432 = ({ const Value t173431[] = {sd_76686, add(k_76685, Value(300.0)), Value((num(X_76682) / (num(z_76683) * 0.3)))}; call(G.noise_225, undefined, t173431, uint32_t(3)); }); add(t173432, Value((0.4 * num(n3_76687)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_223, undefined, t173430, uint32_t(3)); })}; call(G.S12_2927, undefined, t173429, uint32_t(1)); }))); (t173433 * (less(z_76683, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// himawari 93946
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value d_76762 = c[0]; 
return ({ const Value t173536[] = {d_76762, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2954, undefined, t173536, uint32_t(5)); });
}
// bare 93957
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value d_76773 = c[0]; 
return Value(({ double t173544 = (1.0 - num(({ const Value t173542[] = {d_76773, Value(84.0), Value(108.0)}; call(G.ease_223, undefined, t173542, uint32_t(3)); }))); Jmax(t173544, num(({ const Value t173543[] = {d_76773, Value(340.0), Value(352.0)}; call(G.ease_223, undefined, t173543, uint32_t(3)); }))); }));
}
// down2 93982
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value K_76786 = c[0]; Value P14_76787 = c[1]; Value t_76788 = c[2]; Value a2_76789 = c[3]; Value top2_76790 = c[4]; Value h4_76791 = c[5]; Value col_76792 = c[6]; Value t173557 = c[7]; if (t173557.undef()) t173557 = Value(700.0); Value w_76793 = t173557; Value t173558 = c[8]; if (t173558.undef()) t173558 = Value(1.08); Value pitch_76794 = t173558; 
if (((num(h4_76791) * num(get(P14_76787, NM(235), SITE(115165)))) < 3.0)) {
return undefined;
}
const Value t173559 = K_76786; needObject(t173559); Value c2_76795 = get(t173559, NM(128), SITE(115166));
(void)({ const Value t173561 = ({ const Value t173560[] = {Value((num(h4_76791) * num(get(P14_76787, NM(235), SITE(115167))))), w_76793}; call(G.JF_2952, undefined, t173560, uint32_t(2)); }); set(c2_76795, NM(24), t173561, SITE(115168)); t173561; });
(void)({ const Value t173562 = TX(11); set(c2_76795, NM(28), t173562, SITE(115169)); t173562; });
(void)({ const Value t173563 = col_76792; set(c2_76795, NM(25), t173563, SITE(115170)); t173563; });
double y_76796 = (num(top2_76790) - (num(h4_76791) * 0.86));
for (Walk t173564(t_76788); t173564.next();) { Value q2_76797 = t173564.now();
{
if (equal(q2_76797, TX(8543))) {
{
(void)({ const Value t173565 = c2_76795; ({ const Value t173566[] = {Value(({ Value t173570 = ({ const Value t173567 = P14_76787; ({ const Value t173568[] = {a2_76789}; invoke(t173567, NM(83), SITE(115171), t173568, uint32_t(1)); }); }); (num(t173570) - ({ double t173569 = (0.05 * num(h4_76791)); (t173569 * num(get(P14_76787, NM(235), SITE(115172)))); })); })), ({ const Value t173571 = P14_76787; ({ const Value t173572[] = {Value(({ double t173573 = y_76796; (t173573 + (num(h4_76791) * 0.78)); }))}; invoke(t173571, NM(241), SITE(115173), t173572, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t173574 = (0.1 * num(h4_76791)); (t173574 * num(get(P14_76787, NM(235), SITE(115174)))); }))), Value(({ double t173575 = (num(h4_76791) * 0.8); (t173575 * num(get(P14_76787, NM(235), SITE(115175)))); }))}; invoke(t173565, NM(44), SITE(115176), t173566, uint32_t(4)); }); });
}
} else {
{
double s2_76798 = (truthy(({ const Value t173576 = G.SMALL4_2960; ({ const Value t173577[] = {q2_76797}; invoke(t173576, NM(277), SITE(115177), t173577, uint32_t(1)); }); })) ? (0.1 * num(h4_76791)) : 0.0);
(void)({ const Value t173578 = c2_76795; ({ const Value t173579[] = {q2_76797, ({ const Value t173580 = P14_76787; ({ const Value t173581[] = {add(a2_76789, Value(s2_76798))}; invoke(t173580, NM(83), SITE(115178), t173581, uint32_t(1)); }); }), ({ const Value t173582 = P14_76787; ({ const Value t173583[] = {Value((y_76796 + s2_76798))}; invoke(t173582, NM(241), SITE(115179), t173583, uint32_t(1)); }); })}; invoke(t173578, NM(29), SITE(115180), t173579, uint32_t(3)); }); });
}
}
(void)(y_76796 = ({ double t173584 = y_76796; (t173584 - (num(h4_76791) * num(pitch_76794))); }));
}
}
(void)({ const Value t173585 = TX(12); set(c2_76795, NM(28), t173585, SITE(115181)); t173585; });
return undefined;
}
// function 94104
Value w12718(const Call& c) { Globals& G = *now_; (void)c;   const Value x_76882 = c.fn->held_()[0]; const Value W8_76891 = c.fn->held_()[1]; const Value R3_76893 = c.fn->held_()[2]; const Value y_76884 = c.fn->held_()[3]; const Value h4_76885 = c.fn->held_()[4];  Value u_76913 = c[0]; 
return listed({listed({Value((num(x_76882) - num(({ const Value t173818[] = {W8_76891, R3_76893, u_76913}; call(G.mix3_221, undefined, t173818, uint32_t(3)); })))), add(y_76884, Value(((num(h4_76885) * num(u_76913)) * 0.96)))}), listed({add(x_76882, ({ const Value t173819[] = {W8_76891, R3_76893, u_76913}; call(G.mix3_221, undefined, t173819, uint32_t(3)); })), add(y_76884, Value(((num(h4_76885) * num(u_76913)) * 0.96)))})});
}
// susuki 94258
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77072 = c[0]; 
Value m3_77073 = Value(array());
{ double i_77074 = 0.0;
for (; (i_77074 < 9.0); (i_77074 = (i_77074 + 1.0))) {
{
double a2_77075 = ({ double t174074 = ((-0.5) + (i_77074 / 8.0)); (t174074 + (0.1 * (num(({ const Value t174073[] = {s2_77072, Value(i_77074)}; call(G.hash_224, undefined, t174073, uint32_t(2)); })) - 0.5))); }); double L3_77076 = (0.7 + (0.3 * num(({ const Value t174075[] = {s2_77072, Value(i_77074), Value(2.0)}; call(G.hash_224, undefined, t174075, uint32_t(3)); })))); double x_77077 = ((std::sin(a2_77075) * L3_77076) * 0.8); double y_77078 = (std::cos(a2_77075) * L3_77076);
(void)({ const Value t174076 = m3_77073; ({ const Value t174077[] = {listed({listed({Value(((a2_77075 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_77077 * 0.5)), Value((y_77078 * 0.7))}), listed({Value(x_77077), Value(y_77078)}), listed({Value(((x_77077 * 0.5) + 0.02)), Value((y_77078 * 0.68))}), listed({Value(((a2_77075 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t174076, NM(2), SITE(115405), t174077, uint32_t(1)); }); });
if (truthy(double(i32(i_77074) & i32(1.0)))) {
(void)({ const Value t174078 = m3_77073; ({ const Value t174079[] = {({ const Value t174080[] = {add(s2_77072, Value(i_77074)), Value((x_77077 * 1.06)), Value((y_77078 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2252, undefined, t174080, uint32_t(7)); })}; invoke(t174078, NM(2), SITE(115406), t174079, uint32_t(1)); }); });
}
}
} }
return ({ const Value t174081[] = {m3_77073}; call(G.many3_2248, undefined, t174081, uint32_t(1)); });
}
// function 97237
Value w12865(const Call& c) { (void)c;     Value __77775 = c[0]; Value e_77776 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_77776) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_77776) * 14.6))), Value(0.0)})});
}
// step3 98161
Value w12946(const Call& c) { (void)c;     Value u_78371 = c[0]; 
return Value(((num(u_78371) / 0.72) * M_PI));
}
// taxirank 98611
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value K_78710 = c[0]; Value q2_78711 = c[1]; Value T4_78712 = c[2]; 
Value P14_78713 = ({ const Value t178144[] = {K_78710, T4_78712}; call(G.at7_3108, undefined, t178144, uint32_t(2)); });
(void)({ const Value t178145[] = {K_78710, P14_78713, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3119, undefined, t178145, uint32_t(6)); });
(void)({ const Value t178146 = P14_78713; ({ const Value t178147[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t178149 = ({ const Value t178148[] = {K_78710}; call(G.near6_2235, undefined, t178148, uint32_t(1)); }); ({ const Value t178150[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t178149, undefined, t178150, uint32_t(1)); }); }), Value(1.4)}; invoke(t178146, NM(246), SITE(117532), t178147, uint32_t(3)); }); });
(void)({ const Value t178151 = P14_78713; ({ const Value t178152[] = {TX(8651), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t178154 = ({ const Value t178153[] = {K_78710}; call(G.near6_2235, undefined, t178153, uint32_t(1)); }); ({ const Value t178155[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t178154, undefined, t178155, uint32_t(1)); }); })}; invoke(t178151, NM(37), SITE(117533), t178152, uint32_t(5)); }); });
{ double e_78714 = 0.0;
for (; (e_78714 < 2.0); (e_78714 = (e_78714 + 1.0))) {
(void)({ const Value t178157[] = {K_78710, Value(({ double t178158 = (num(get(q2_78711, NM(77), SITE(117534))) - 2.0); (t178158 + (e_78714 * 5.0)); })), get(q2_78711, NM(108), SITE(117535)), TX(2309), Value(1.0), ({ Value t178159 = get(q2_78711, NM(110), SITE(117536)); add(t178159, Value(e_78714)); })}; call(G.park3_3072, undefined, t178157, uint32_t(6)); });
} }
(void)({ const Value t178160 = K_78710; ({ const Value t178161[] = {Value((num(get(q2_78711, NM(77), SITE(117537))) - 5.8)), Value((num(get(q2_78711, NM(108), SITE(117538))) - 0.2)), ({ Obj* t178162 = object(2); copyInto(t178162, ({ const Value t178163 = K_78710; ({ const Value t178164[] = {get(q2_78711, NM(110), SITE(117539))}; invoke(t178163, NM(353), SITE(117540), t178164, uint32_t(1)); }); })); t178162->put(NM(113), TX(59)); Value{t178162}; })}; invoke(t178160, NM(125), SITE(117541), t178161, uint32_t(3)); }); });
return undefined;
}
// function 99325
Value w13072(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79172 = c.fn->held_()[0]; const double low9_79176 = num(c.fn->held_()[1]); const Value P14_79173 = c.fn->held_()[2]; const double y_79174 = num(c.fn->held_()[3]); const double sw_79175 = num(c.fn->held_()[4]); const Value K_79166 = c.fn->held_()[5]; const Value T4_79169 = c.fn->held_()[6];  Value q2_79177 = c[0]; Value e_79178 = c[1]; 
double a2_79179 = ((-0.4) + (num(e_79178) * 0.4)); double d_79180 = (truthy(({ const bool t179490 = equal(e_79178, Value(1.0)); !t179490 ? Value(t179490) : at14_79172; })) ? low9_79176 : (2.0 + (0.12 * num(e_79178))));
(void)({ const Value t179491 = P14_79173; ({ const Value t179492[] = {listed({listed({Value(a2_79179), Value((y_79174 - 0.42))}), listed({Value((a2_79179 + (sw_79175 * 2.0))), ({ const Value t179493[] = {Value(y_79174), Value(d_79180), Value(0.5)}; call(G.mix3_221, undefined, t179493, uint32_t(3)); }), Value((a2_79179 + sw_79175)), Value((d_79180 + 0.3))})}), null, ({ const Value t179494 = K_79166; ({ const Value t179495[] = {({ const Value t179496 = T4_79169; ({ const Value t179497[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t179496, NM(633), SITE(118289), t179497, uint32_t(1)); }); })}; invoke(t179494, NM(233), SITE(118290), t179495, uint32_t(1)); }); })}; invoke(t179491, NM(481), SITE(118291), t179492, uint32_t(3)); }); });
(void)({ const Value t179498 = P14_79173; ({ const Value t179499[] = {Value(((a2_79179 - 0.06) + sw_79175)), Value(d_79180), Value(0.12), Value(0.32), ({ const Value t179500 = K_79166; ({ const Value t179501[] = {({ const Value t179502 = T4_79169; ({ const Value t179503[] = {q2_79177}; invoke(t179502, NM(633), SITE(118292), t179503, uint32_t(1)); }); })}; invoke(t179500, NM(233), SITE(118293), t179501, uint32_t(1)); }); })}; invoke(t179498, NM(82), SITE(118294), t179499, uint32_t(5)); }); });
(void)({ const Value t179504 = P14_79173; ({ const Value t179505[] = {listed({listed({listed({Value((a2_79179 + sw_79175)), Value(d_79180)}), listed({Value(((a2_79179 + 0.13) + sw_79175)), Value((d_79180 - 0.16))})})}), ({ const Value t179506 = K_79166; ({ const Value t179507[] = {({ const Value t179508 = T4_79169; ({ const Value t179509[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t179508, NM(633), SITE(118295), t179509, uint32_t(1)); }); })}; invoke(t179506, NM(233), SITE(118296), t179507, uint32_t(1)); }); }), Value(1.4)}; invoke(t179504, NM(246), SITE(118297), t179505, uint32_t(3)); }); });
return undefined;
}
// species 100078
Value w13129(const Call& c) { (void)c;     Value r_79382 = c[0]; 
return (less(r_79382, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79382, Value(0.7), 0) ? listed({TX(2293), Value(5.0), Value(8.0)}) : (less(r_79382, Value(0.86), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// clear 101525
Value w13239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79875 = c[0]; Value X_79876 = c[1]; Value z_79877 = c[2]; 
double k_79878 = 1.0;
for (Walk t180673(lines4_79875); t180673.next();) { Value l_79879 = t180673.now();
if (({ double t180674 = std::fabs((num(X_79876) - num(get(l_79879, NM(77), SITE(119090))))); (t180674 < (num(get(l_79879, NM(345), SITE(119091))) - 20.0)); })) {
(void)(k_79878 = ({ double t180676 = k_79878; Jmin(t180676, num(({ const Value t180675[] = {Value(std::fabs((num(z_79877) - num(get(l_79879, NM(108), SITE(119092)))))), add(get(l_79879, NM(299), SITE(119093)), Value(5.0)), add(get(l_79879, NM(299), SITE(119094)), Value(7.0))}; call(G.ease_223, undefined, t180675, uint32_t(3)); }))); }));
}
}
return Value(k_79878);
}
// dim3 101760
Value w13263(const Call& c) { (void)c;     Value c2_80067 = c[0]; Value k_80068 = c[1]; 
return listed({Value((num(element(c2_80067, 0.0)) * num(k_80068))), Value((num(element(c2_80067, 1.0)) * num(k_80068))), Value((num(element(c2_80067, 2.0)) * num(k_80068)))});
}
// at8 102292
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value w_80101 = c[0]; Value X_80102 = c[1]; 
return ({ const Value t180903 = ({ const Value t180902[] = {w_80101, X_80102}; call(G.near10_3281, undefined, t180902, uint32_t(2)); }); ({ const Value t180904[] = {Value(function(w13276, "", 1, {X_80102}, 2))}; invoke(t180903, NM(355), SITE(119264), t180904, uint32_t(1)); }); });
}
// function 102756
Value w13280(const Call& c) { (void)c;     Value q2_80113 = c[0]; 
return listed({element(q2_80113, 0.0), ({ const Value t180918 = ({ const Value t180916 = ({ const Value t180914 = q2_80113; ({ const Value t180915[] = {Value(2.0)}; invoke(t180914, NM(211), SITE(119271), t180915, uint32_t(1)); }); }); ({ const Value t180917[] = {TX(197)}; invoke(t180916, NM(20), SITE(119272), t180917, uint32_t(1)); }); }); ({ const Value t180919[] = {Value(function(w13281, "", 1, {}, 2))}; invoke(t180918, NM(16), SITE(119273), t180919, uint32_t(1)); }); })});
}
// four 104947
Value w13452(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81209 = c[0]; Value b_81210 = c[1]; Value c2_81211 = c[2]; Value d_81212 = c[3]; 
(void)({ const Value t183694 = G.dv_3336; ({ const Value t183695[] = {Value(0.0), ({ const Value t183696[] = {a2_81209}; call(G.B9_3335, undefined, t183696, uint32_t(1)); })}; invoke(t183694, NM(3124), SITE(120636), t183695, uint32_t(2)); }); });
(void)({ const Value t183697 = G.dv_3336; ({ const Value t183698[] = {Value(1.0), ({ const Value t183699[] = {b_81210}; call(G.B9_3335, undefined, t183699, uint32_t(1)); })}; invoke(t183697, NM(3124), SITE(120637), t183698, uint32_t(2)); }); });
(void)({ const Value t183700 = G.dv_3336; ({ const Value t183701[] = {Value(2.0), ({ const Value t183702[] = {c2_81211}; call(G.B9_3335, undefined, t183702, uint32_t(1)); })}; invoke(t183700, NM(3124), SITE(120638), t183701, uint32_t(2)); }); });
(void)({ const Value t183703 = G.dv_3336; ({ const Value t183704[] = {Value(3.0), Value(({ const double t183706 = double(i32(num(({ const Value t183705[] = {d_81212}; call(G.B9_3335, undefined, t183705, uint32_t(1)); }))) & i32(254.0)); truthy(t183706) ? t183706 : 1.0; }))}; invoke(t183703, NM(3124), SITE(120639), t183704, uint32_t(2)); }); });
return ({ const Value t183707 = G.dv_3336; ({ const Value t183708[] = {Value(0.0), Value(true)}; invoke(t183707, NM(3125), SITE(120640), t183708, uint32_t(2)); }); });
}
// function 106185
Value w13615(const Call& c) { (void)c;   const Value r0_82001 = c.fn->held_()[0];  Value f3_82021 = c[0]; 
return add(f13605(f3_82021), Value(0.06));
}
// function 106440
Value w13682(const Call& c) { (void)c;   const Value h4_82380 = c.fn->held_()[0];  Value s2_82395 = c[0]; 
return Value((less(s2_82395, add(get(h4_82380, NM(95), SITE(121811)), Value(18.0)), 1) && less(s2_82395, Value((num(get(h4_82380, NM(96), SITE(121812))) - 18.0)), 0)));
}
// km 106621
Value w13739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82643 = c[0]; Value out10_82644 = c[1]; Value i_82645 = c[2]; 
(void)({ const bool t185808 = true; set(i_82645, NM(860), Value(t185808), SITE(122016)); t185808; });
Value c2_82646 = get(self, NM(128), SITE(122017)); double w_82647 = 96.0; double h4_82648 = 48.0;
(void)({ const double t185809 = w_82647; set(get(c2_82646, NM(1497), SITE(122018)), NM(27), Value(t185809), SITE(122019)); t185809; });
(void)({ const double t185810 = h4_82648; set(get(c2_82646, NM(1497), SITE(122020)), NM(40), Value(t185810), SITE(122021)); t185810; });
(void)({ const Value t185811 = TX(8773); set(c2_82646, NM(25), t185811, SITE(122022)); t185811; });
(void)({ const Value t185812 = c2_82646; ({ const Value t185813[] = {Value(0.0), Value(0.0), Value(w_82647), Value(h4_82648)}; invoke(t185812, NM(44), SITE(122023), t185813, uint32_t(4)); }); });
(void)({ const Value t185814 = TX(8774); set(c2_82646, NM(158), t185814, SITE(122024)); t185814; });
(void)({ const double t185815 = 3.0; set(c2_82646, NM(162), Value(t185815), SITE(122025)); t185815; });
(void)({ const Value t185816 = c2_82646; ({ const Value t185817[] = {Value(2.0), Value(2.0), Value((w_82647 - 4.0)), Value((h4_82648 - 4.0))}; invoke(t185816, NM(361), SITE(122026), t185817, uint32_t(4)); }); });
(void)({ const Value t185818 = TX(8775); set(c2_82646, NM(25), t185818, SITE(122027)); t185818; });
(void)({ const Value t185819 = TX(8776); set(c2_82646, NM(24), t185819, SITE(122028)); t185819; });
(void)({ const Value t185820 = TX(11); set(c2_82646, NM(28), t185820, SITE(122029)); t185820; });
(void)({ const Value t185821 = TX(2426); set(c2_82646, NM(1738), t185821, SITE(122030)); t185821; });
(void)({ const Value t185822 = c2_82646; ({ const Value t185823[] = {get(i_82645, NM(37), SITE(122031)), Value((w_82647 / 2.0)), Value(((h4_82648 / 2.0) + 2.0))}; invoke(t185822, NM(29), SITE(122032), t185823, uint32_t(3)); }); });
Value t_82649 = ({ const Value t185824 = get(self, NM(312), SITE(122033)); ({ const Value t185825[] = {Value(w_82647), Value(h4_82648)}; invoke(t185824, NM(1321), SITE(122034), t185825, uint32_t(2)); }); });
(void)({ const Value t185826 = get(self, NM(312), SITE(122035)); ({ const Value t185827[] = {t_82649, get(c2_82646, NM(1497), SITE(122036))}; invoke(t185826, NM(161), SITE(122037), t185827, uint32_t(2)); }); });
(void)({ const Value t185828 = made(SHAPE(1982), {t_82649, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w13740, "free", 0, {t_82649, self}, 2))}); set(i_82645, NM(1728), t185828, SITE(122038)); t185828; });
Value p_82650 = ({ const Value t185829 = sc_82643; ({ const Value t185830[] = {Value((num(get(i_82645, NM(83), SITE(122039))) - 1.4)), out10_82644}; invoke(t185829, NM(173), SITE(122040), t185830, uint32_t(2)); }); });
(void)({ const Value t185831 = sc_82643; ({ const Value t185832[] = {i_82645, out10_82644, p_82650, Value((-7.15)), get(p_82650, NM(200), SITE(122041))}; invoke(t185831, NM(632), SITE(122042), t185832, uint32_t(5)); }); });
return undefined;
}
// r 106727
Value f13751(double n4_82688, Value sd_82678, Value side7_82682, Box* i_82683) { Globals& G = *now_; 
return ({ const Value t185949[] = {sd_82678, add(Value(7801.0), side7_82682), i_82683->v, Value(n4_82688)}; call(G.hash_224, undefined, t185949, uint32_t(4)); });
}
// Y 106776
Value f13755(double y_82720, double h4_82700, double q2_82697, Value d_82694) { 
return add(Value(((h4_82700 - y_82720) / q2_82697)), get(d_82694, NM(1054), SITE(122246)));
}
// function 106912
Value w13773(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82828 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82829 = c[0]; 
return ({ const Value t186163[] = {i_82828->v, B12_82829}; call(G.lockHull_2835, undefined, t186163, uint32_t(2)); });
}
// lit32 107194
Value w13799(const Call& c) { (void)c;     Value L3_82952 = c[0]; Value r_82953 = c[1]; 
double n3_82954 = 0.0;
for (Walk t186290(L3_82952); t186290.next();) { Value q2_82955 = t186290.now();
if (((((((((!equal(q2_82955, r_82953) && ({ Value t186291 = get(q2_82955, NM(222), SITE(122492)); less(t186291, get(r_82953, NM(222), SITE(122493)), 1); })) && ({ Value t186292 = get(q2_82955, NM(223), SITE(122494)); less(t186292, get(r_82953, NM(223), SITE(122495)), 0); })) && ({ Value t186293 = get(q2_82955, NM(224), SITE(122496)); less(t186293, add(get(r_82953, NM(224), SITE(122497)), Value(0.3)), 1); })) && ({ Value t186294 = get(q2_82955, NM(225), SITE(122498)); less(t186294, get(r_82953, NM(225), SITE(122499)), 0); })) && less(get(q2_82955, NM(4), SITE(122500)), Value(0.5), 1)) && less(get(q2_82955, NM(4), SITE(122501)), Value(3.0), 0)) && less(get(q2_82955, NM(182), SITE(122502)), Value(0.7), 1)) && less(get(q2_82955, NM(182), SITE(122503)), Value(3.0), 0))) {
(n3_82954 = (n3_82954 + 1.0));
}
}
return Value(n3_82954);
}
// mild 110482
Value w13945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83402 = c[0]; Value d_83403 = c[1]; Value h4_83404 = c[2]; 
Value m3_83405 = get(get(self, NM(4), SITE(123337)), NM(92), SITE(123338)); double k_83406 = (1.0 - num(({ const Value t187400[] = {Value(({ double t187402 = ((num(get(m3_83405, NM(77), SITE(123339))) - 60.0) - num(X_83402)); Jmax(Jmax(t187402, (({ double t187401 = (num(X_83402) - num(get(m3_83405, NM(77), SITE(123340)))); (t187401 - num(get(m3_83405, NM(75), SITE(123341)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_223, undefined, t187400, uint32_t(3)); })));
if ((k_83406 <= 0.0)) {
return h4_83404;
}
Value H6_83407 = ({ const Value t187403 = get(self, NM(4), SITE(123342)); ({ const Value t187404[] = {X_83402}; invoke(t187403, NM(40), SITE(123343), t187404, uint32_t(1)); }); });
if (truthy(({ Value t187406; t187406 = ({ const Value t187407 = get(get(self, NM(4), SITE(123344)), NM(1745), SITE(123345)); if (t187407.none()) goto L187405; get(t187407, NM(249), SITE(123346)); }); L187405: t187406; }))) {
return ({ const Value t187408[] = {h4_83404, Value((num(H6_83407) - 0.5)), Value((k_83406 * (1.0 - num(({ const Value t187409[] = {d_83403, Value(40.0), Value(90.0)}; call(G.ease_223, undefined, t187409, uint32_t(3)); })))))}; call(G.mix3_221, undefined, t187408, uint32_t(3)); });
}
double r_83408 = ({ double t187410 = (Jmax(0.0, (num(d_83403) - 14.0)) * 0.045); (t187410 + (Jmax(0.0, (num(d_83403) - 130.0)) * 0.22)); });
return ({ const Value t187411[] = {h4_83404, ({ const Value t187412[] = {h4_83404, Value(((num(H6_83407) - r_83408) - 0.06)), add(H6_83407, Value(r_83408))}; call(G.clamp4_220, undefined, t187412, uint32_t(3)); }), Value(k_83406)}; call(G.mix3_221, undefined, t187411, uint32_t(3)); });
}
// linesOf 110587
Value w13963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_83484 = c[0]; 
Value L3_83485 = ({ const Value t187566 = self; Value t187565 = get(t187566, NM(3179), SITE(123467)); if (t187565.none()) { t187565 = construct(global(NM(396), SITE(123469)), nullptr, uint32_t(0)); set(t187566, NM(3179), t187565, SITE(123468)); } t187565; });
Value q2_83486 = ({ const Value t187567 = L3_83485; ({ const Value t187568[] = {k_83484}; invoke(t187567, NM(176), SITE(123470), t187568, uint32_t(1)); }); });
if (truthy(q2_83486)) {
return q2_83486;
}
if (less(get(L3_83485, NM(177), SITE(123471)), Value(160.0), 1)) {
(void)({ const Value t187569 = L3_83485; invoke(t187569, NM(178), SITE(123472), nullptr, uint32_t(0)); });
}
double S03_83487 = (num(k_83484) * G.PIECE_3560); Value l_83488 = Value(array());
{ double i_83490 = 0.0;
for (; (i_83490 <= 10.0); (i_83490 = (i_83490 + 1.0))) {
(void)({ const Value t187571 = l_83488; ({ const Value t187572[] = {Value((S03_83487 + (i_83490 * 10.0)))}; invoke(t187571, NM(2), SITE(123473), t187572, uint32_t(1)); }); });
} }
for (Walk t187573(({ const Value t187574 = self; ({ const Value t187575[] = {Value(S03_83487), Value(G.PIECE_3560), Value(true)}; invoke(t187574, NM(1012), SITE(123474), t187575, uint32_t(3)); }); })); t187573.next();) { Value s2_83491 = t187573.now();
if ((less(s2_83491, Value((S03_83487 + 0.005)), 1) && less(s2_83491, Value(((S03_83487 + G.PIECE_3560) - 0.005)), 0))) {
(void)({ const Value t187576 = l_83488; ({ const Value t187577[] = {s2_83491}; invoke(t187576, NM(2), SITE(123475), t187577, uint32_t(1)); }); });
}
}
(void)({ const Value t187578 = l_83488; ({ const Value t187579[] = {Value(function(w13964, "", 2, {}, 2))}; invoke(t187578, NM(67), SITE(123476), t187579, uint32_t(1)); }); });
{ double i_83494 = (num(lengthOf(l_83488, SITE(123477))) - 2.0);
for (; (i_83494 > 0.0); (i_83494 = (i_83494 - 1.0))) {
if ((({ Value t187581 = element(l_83488, (i_83494 + 1.0)); (num(t187581) - num(element(l_83488, i_83494))); }) < 0.000001)) {
(void)({ const Value t187582 = l_83488; ({ const Value t187583[] = {Value(i_83494), Value(1.0)}; invoke(t187582, NM(318), SITE(123478), t187583, uint32_t(2)); }); });
}
} }
Value out10_83489 = made(SHAPE(2000), {({ const Value t187584 = get(self, NM(4), SITE(123479)); ({ const Value t187585[] = {Value((S03_83487 - 700.0)), Value(((S03_83487 + G.PIECE_3560) + 700.0))}; invoke(t187584, NM(74), SITE(123480), t187585, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
(void)({ const Value t187586 = L3_83485; ({ const Value t187587[] = {k_83484, (q2_83486 = ({ const Value t187588 = l_83488; ({ const Value t187589[] = {Value(function(w13965, "", 1, {out10_83489}, 2))}; invoke(t187588, NM(16), SITE(123481), t187589, uint32_t(1)); }); }))}; invoke(t187586, NM(179), SITE(123482), t187587, uint32_t(2)); }); });
return q2_83486;
}
// inBri 110703
Value f13988(Value s2_83665, Value bri_83639) { 
return ({ const Value t188170 = bri_83639; ({ const Value t188171[] = {Value(function(w13989, "", 1, {s2_83665}, 2))}; invoke(t188170, NM(355), SITE(124022), t188171, uint32_t(1)); }); });
}
// function 110882
Value w14019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_83624 = c.fn->held_()[0]; const Value sm_83731 = c.fn->held_()[1]; const double s0_83739 = num(c.fn->held_()[2]); const double S03_83626 = num(c.fn->held_()[3]); const Value LG_83646 = c.fn->held_()[4]; Box* i_83722 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_83803 = c[0]; 
return listed({Value((({ double t188312 = ((({ Value t188311 = ({ const Value t188305[] = {get(get(w_83624, NM(78), SITE(124176)), NM(49), SITE(124177)), ({ Value t188307; t188307 = ({ const Value t188310 = element(({ const Value t188308 = get(self, NM(78), SITE(124178)); ({ const Value t188309[] = {Value((num(sm_83731) - 1.0)), add(sm_83731, Value(1.0))}; invoke(t188308, NM(1356), SITE(124179), t188309, uint32_t(2)); }); }), 0.0); if (t188310.none()) goto L188306; get(t188310, NM(56), SITE(124180)); }); L188306: t188307; })}; call(G.soilOf2_1593, undefined, t188305, uint32_t(2)); }); !equal(t188311, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_83739); (t188312 - num(get(e_83803, NM(77), SITE(124181)))); }) + S03_83626)), Value(({ Value t188313 = get(e_83803, NM(182), SITE(124182)); (num(t188313) - num(get(element(LG_83646, i_83722->v), NM(200), SITE(124183)))); }))});
}
// function 110882
Value w14020(const Call& c) { (void)c;   const double s0_83739 = num(c.fn->held_()[0]); const double S03_83626 = num(c.fn->held_()[1]); const Value C5_83732 = c.fn->held_()[2];  Value e_83804 = c[0]; 
return listed({Value((num(add(Value(s0_83739), get(e_83804, NM(77), SITE(124184)))) - S03_83626)), Value(({ Value t188314 = (truthy(get(C5_83732, NM(626), SITE(124187))) ? get(e_83804, NM(182), SITE(124185)) : get(e_83804, NM(108), SITE(124186))); (num(t188314) / num(get(C5_83732, NM(611), SITE(124188)))); }))});
}
// signSpot 111040
Value w14061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83936 = c[0]; Value p_83937 = c[1]; Value x02_83938 = c[2]; Value off3_83939 = c[3]; Value out10_83940 = c[4]; 
Value st4_83941 = ({ const bool t188465 = ({ Value t188462 = get(p_83937, NM(1665), SITE(124370)); less(t188462, add(get(p_83937, NM(1677), SITE(124371)), Value(0.3)), 1); }); !t188465 ? Value(t188465) : ({ const Value t188463 = get(out10_83940, NM(74), SITE(124372)); ({ const Value t188464[] = {Value(function(w14062, "", 1, {X_83936}, 2))}; invoke(t188463, NM(355), SITE(124373), t188464, uint32_t(1)); }); }); }); Value a2_83942 = add(get(p_83937, NM(1677), SITE(124374)), Value(0.85)); double b_83943 = (truthy(st4_83941) ? ((({ Value t188467 = ({ const Value t188466[] = {Value((num(X_83936) - num(get(st4_83941, NM(77), SITE(124375)))))}; call(G.slip_677, undefined, t188466, uint32_t(1)); }); (num(t188467) * num(get(G.YARD_1000, NM(771), SITE(124376)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t188468 = st4_83941; !truthy(t188468) ? t188468 : Value(less(Value(b_83943), a2_83942, 1)); })) ? Jmax(num(a2_83942), Jmin(b_83943, (5.1 + Jmax(0.0, ((-num(x02_83938)) - 0.8))))) : (num(add(get(p_83937, NM(1665), SITE(124377)), off3_83939)) - num(x02_83938))));
}
// sg 111383
Value w14136(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_84397 = c.fn->held_()[0]; const Value b_84398 = c.fn->held_()[1]; const Value i_84411 = c.fn->held_()[2]; const Value out10_84388 = c.fn->held_()[3];  Value X_84413 = c[0]; 
if (((less(X_84413, a2_84397, 3) && less(X_84413, b_84398, 0)) && !truthy(({ const Value t189414 = get(self, NM(325), SITE(125137)); !truthy(t189414) ? t189414 : ({ const Value t189412 = get(self, NM(325), SITE(125138)); ({ const Value t189413[] = {X_84413}; invoke(t189412, NM(3193), SITE(125139), t189413, uint32_t(1)); }); }); })))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84411, X_84413, Value(1.0)}), out10_84388);
}
return undefined;
}
// function 111568
Value w14161(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84491 = c.fn->held_()[0];  Value p2_84541 = c[0]; Value o_84542 = c[1]; Value X_84543 = c[2]; 
return ({ const Value t189900 = self; ({ const Value t189901[] = {p2_84541, get(i_84491, NM(84), SITE(125791)), Value(std::fabs(num(o_84542))), X_84543}; invoke(t189900, NM(1166), SITE(125792), t189901, uint32_t(4)); }); });
}
// function 112532
Value w14258(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85223 = c.fn->held_()[0]; const Value t_85224 = c.fn->held_()[1];  Value q2_85225 = c[0]; Value i_85226 = c[1]; 
return ({ const Value t191276[] = {q2_85225, element(b_85223, i_85226), t_85224}; call(G.mix10_3605, undefined, t191276, uint32_t(3)); });
}
// span6 112536
Value w14259(const Call& c) { (void)c;     Value d_85227 = c[0]; 
Value n3_85228 = ({ const Value t191279 = ({ const Value t191277 = d_85227; ({ const Value t191278[] = {regex(TX(6825), "g")}; invoke(t191277, NM(1045), SITE(127269), t191278, uint32_t(1)); }); }); ({ const Value t191280[] = {global(NM(1043), SITE(127270))}; invoke(t191279, NM(16), SITE(127271), t191280, uint32_t(1)); }); });
if (truthy(({ const Value t191281 = regex(TX(1433), ""); ({ const Value t191282[] = {d_85227}; invoke(t191281, NM(210), SITE(127272), t191282, uint32_t(1)); }); }))) {
return listed({element(n3_85228, 0.0), ({ Value t191283 = element(n3_85228, 0.0); add(t191283, Value((2.0 * num(element(n3_85228, 2.0))))); })});
}
Value l_85229 = Value(array());
{ double i_85230 = 0.0;
for (; ({ double t191285 = (i_85230 + 1.0); less(Value(t191285), lengthOf(n3_85228, SITE(127273)), 0); }); (void)(i_85230 = (i_85230 + 2.0))) {
(void)({ const Value t191286 = l_85229; ({ const Value t191287[] = {element(n3_85228, i_85230)}; invoke(t191286, NM(2), SITE(127274), t191287, uint32_t(1)); }); });
} }
return listed({({ const Value t191288 = global(NM(14), SITE(127275)); ({ Arr* t191289 = array(1); spread(t191289, l_85229); const Value t191289r = invoke(t191288, NM(287), SITE(127276), t191289->a, uint32_t(t191289->n)); keep(t191289); t191289r; }); }), ({ const Value t191290 = global(NM(14), SITE(127277)); ({ Arr* t191291 = array(1); spread(t191291, l_85229); const Value t191291r = invoke(t191290, NM(288), SITE(127278), t191291->a, uint32_t(t191291->n)); keep(t191291); t191291r; }); })});
}
// stand6 113853
Value w14300(const Call& c) { (void)c;     Value h4_85375 = c[0]; Value low9_85376 = c[1]; 
Value y02_85377 = element(get(h4_85375, NM(404), SITE(127447)), 0.0); Value F6_85378 = ({ Value t191565 = get(h4_85375, NM(404), SITE(127448)); element(t191565, ({ double t191564 = (num(lengthOf(get(h4_85375, NM(404), SITE(127449)), SITE(127450))) - 1.0); Jmin(t191564, Jmax(0.0, Jround((num(get(h4_85375, NM(188), SITE(127451))) * 20.0)))); })); });
Value b_85380 = get(h4_85375, NM(533), SITE(127452)); Value a2_85381 = Value(0.3);
{ double i_85386 = 0.0;
for (; (i_85386 < 9.0); (i_85386 = (i_85386 + 1.0))) {
{
(void)(a2_85381 = ({ double t191569 = ({ double t191567 = Jmin(Jmax(0.15, f14301(0.37, b_85380, h4_85375, y02_85377)), 0.34); double t191568 = f14301(0.13, b_85380, h4_85375, y02_85377); Jmax(Jmax(t191567, t191568), ((0.15 * num(low9_85376)) + 0.02)); }); add(Value(t191569), get(h4_85375, NM(635), SITE(127453))); }));
(void)(b_85380 = Value(({ Value t191571 = get(h4_85375, NM(533), SITE(127454)); Jmin(num(t191571), (({ double t191570 = ((num(add(a2_85381, y02_85377)) - num(F6_85378)) / num(low9_85376)); (t191570 - num(get(h4_85375, NM(188), SITE(127455)))); }) - 0.05)); })));
}
} }
return listed({({ Value t191572 = get(h4_85375, NM(108), SITE(127456)); add(t191572, b_85380); }), add(y02_85377, a2_85381)});
}
// back 114323
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85540 = c[0]; 
(void)({ const Value t191917[] = {P14_85540, TX(8844)}; call(G.line5_3648, undefined, t191917, uint32_t(2)); });
(void)({ const Value t191918 = P14_85540; ({ const Value t191919[] = {({ const Value t191920[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3627, undefined, t191920, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191918, NM(181), SITE(127555), t191919, uint32_t(3)); }); });
(void)({ const Value t191921 = P14_85540; ({ const Value t191922[] = {({ const Value t191923[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3625, undefined, t191923, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191921, NM(181), SITE(127556), t191922, uint32_t(3)); }); });
(void)({ const Value t191924 = P14_85540; ({ const Value t191925[] = {({ const Value t191926[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3625, undefined, t191926, uint32_t(4)); }), TX(2510), Value(0.85)}; invoke(t191924, NM(181), SITE(127557), t191925, uint32_t(3)); }); });
(void)({ const Value t191927[] = {P14_85540, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8845), Value(true), Value(2.2)}; call(G.lam_6667, undefined, t191927, uint32_t(5)); });
(void)({ const Value t191928 = P14_85540; ({ const Value t191929[] = {TX(1421), ({ const Value t191930[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3625, undefined, t191930, uint32_t(5)); })}; invoke(t191928, NM(257), SITE(127558), t191929, uint32_t(2)); }); });
(void)({ const Value t191931 = P14_85540; ({ const Value t191932[] = {({ const Value t191933[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3625, undefined, t191933, uint32_t(5)); }), TX(8813)}; invoke(t191931, NM(96), SITE(127559), t191932, uint32_t(2)); }); });
return undefined;
}
// function 115545
Value w14435(const Call& c) { (void)c;   const Value P14_85760 = c.fn->held_()[0]; const Value s2_85761 = c.fn->held_()[1];   
return ({ double t193285 = ((-num(s2_85761)) * 38.0); Value t193286 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t193287 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4576(P14_85760, Value(t193285), Value(172.0), 1.0, t193286, t193287, ({ 0.0; undefined; }), Value(true)); });
}
// back 117052
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86025 = c[0]; 
(void)({ const Value t194743[] = {P14_86025, ({ const Value t194744[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t194744, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3668, undefined, t194743, uint32_t(5)); });
(void)({ const Value t194745 = P14_86025; ({ const Value t194746[] = {({ const Value t194747[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3625, undefined, t194747, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194745, NM(183), SITE(128368), t194746, uint32_t(4)); }); });
(void)({ const Value t194748[] = {P14_86025}; call(G.bare3_3717, undefined, t194748, uint32_t(1)); });
return undefined;
}
// draw 122028
Value w14832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87258 = c[0]; 
Value c2_87259 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t203395[] = {P14_87258, Value(5.0)}; call(G.stalks_3793, undefined, t203395, uint32_t(2)); });
for (Walk t203396(listed({Value((-1.0)), Value(1.0)})); t203396.next();) { Value k_87261 = t203396.now();
{
(void)({ const Value t203397[] = {P14_87258, listed({listed({Value((num(k_87261) * 6.0)), Value(1.0)}), listed({Value((num(k_87261) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_87259}; call(G.spoke2_3791, undefined, t203397, uint32_t(5)); });
(void)({ const Value t203398[] = {P14_87258, listed({listed({Value((num(k_87261) * 3.4)), Value((-4.0))}), listed({Value((num(k_87261) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_87259}; call(G.spoke2_3791, undefined, t203398, uint32_t(5)); });
}
}
(void)({ const Value t203399[] = {P14_87258, Value(18.6), Value(3.2), c2_87259}; call(G.rim2_3790, undefined, t203399, uint32_t(4)); });
Value h4_87260 = ({ const Value t203400[] = {TX(10406)}; call(G.half2_3779, undefined, t203400, uint32_t(1)); });
(void)({ const Value t203401 = P14_87258; ({ const Value t203402[] = {h4_87260, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203401, NM(236), SITE(131288), t203402, uint32_t(4)); }); });
(void)({ const Value t203403 = P14_87258; ({ const Value t203404[] = {h4_87260, Value(0.4), TX(1424), Value(0.8)}; invoke(t203403, NM(183), SITE(131289), t203404, uint32_t(4)); }); });
(void)({ const Value t203405 = P14_87258; ({ const Value t203406[] = {({ const Value t203407[] = {TX(10407)}; call(G.run4_3782, undefined, t203407, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t203405, NM(1804), SITE(131290), t203406, uint32_t(4)); }); });
(void)({ const Value t203408 = P14_87258; ({ const Value t203409[] = {({ const Value t203410[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t203410, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203408, NM(183), SITE(131291), t203409, uint32_t(4)); }); });
return undefined;
}
// sym 123482
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value d_87500 = c[0]; 
Value s2_87501 = ({ const Value t206273[] = {d_87500}; call(G.cut2_3829, undefined, t206273, uint32_t(1)); });
Value e_87502 = d_87500;
{ double i_87503 = (num(lengthOf(s2_87501, SITE(132237))) - 1.0);
for (; (i_87503 > 0.0); (i_87503 = (i_87503 - 1.0))) {
{
Value pts3_87504 = ({ Arr* t206275 = array(2); spread(t206275, ({ const Value t206276 = element(element(s2_87501, (i_87503 - 1.0)), 1.0); ({ const Value t206277[] = {Value((-2.0))}; invoke(t206276, NM(211), SITE(132238), t206277, uint32_t(1)); }); })); spread(t206275, element(element(s2_87501, i_87503), 1.0)); Value{t206275}; }); Value r_87505 = Value(array());
{ double k_87506 = (num(lengthOf(pts3_87504, SITE(132239))) - 4.0);
for (; (k_87506 >= 0.0); (void)(k_87506 = (k_87506 - 2.0))) {
(void)({ const Value t206279 = r_87505; ({ const Value t206280[] = {Value((-num(element(pts3_87504, k_87506)))), element(pts3_87504, (k_87506 + 1.0))}; invoke(t206279, NM(2), SITE(132240), t206280, uint32_t(2)); }); });
} }
(void)(e_87502 = ({ Value t206283 = e_87502; add(t206283, glue({TX(197), element(element(s2_87501, i_87503), 0.0), ({ const Value t206281 = r_87505; ({ const Value t206282[] = {TX(197)}; invoke(t206281, NM(17), SITE(132241), t206282, uint32_t(1)); }); })})); }));
}
} }
return add(e_87502, TX(2503));
}
// bonnet 123665
Value w14901(const Call& c) { (void)c;     Value P14_87605 = c[0]; 
(void)({ const Value t206538 = P14_87605; ({ const Value t206539[] = {TX(10988), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206538, NM(236), SITE(132337), t206539, uint32_t(4)); }); });
(void)({ const Value t206540 = P14_87605; ({ const Value t206541[] = {TX(10989), Value(0.9), TX(1424), Value(1.0)}; invoke(t206540, NM(183), SITE(132338), t206541, uint32_t(4)); }); });
(void)({ const Value t206542 = P14_87605; ({ const Value t206543[] = {TX(10990), Value(0.9), TX(1424), Value(1.0)}; invoke(t206542, NM(183), SITE(132339), t206543, uint32_t(4)); }); });
return undefined;
}
// on2 125071
Value w14964(const Call& c) { (void)c;     Value P14_87951 = c[0]; Value kind3_87952 = c[1]; 
return Value((equal(get(get(P14_87951, NM(112), SITE(133302)), NM(204), SITE(133303)), TX(8816)) || less(({ const Value t208925 = ({ Value t208923; t208923 = ({ const Value t208924 = get(get(P14_87951, NM(112), SITE(133304)), NM(204), SITE(133305)); if (t208924.none()) goto L208922; element(t208924, kind3_87952); }); L208922: t208923; }); truthy(t208925) ? t208925 : Value(0.0); }), Value(0.3), 1)));
}
// bonnet 125254
Value w14980(const Call& c) { (void)c;     Value P14_88032 = c[0]; 
Value d_88033 = TX(11567);
(void)({ const Value t209253 = P14_88032; ({ const Value t209254[] = {d_88033, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209253, NM(236), SITE(133429), t209254, uint32_t(4)); }); });
(void)({ const Value t209255 = P14_88032; ({ const Value t209256[] = {TX(11568), Value(0.5), TX(2505), Value(0.5)}; invoke(t209255, NM(183), SITE(133430), t209256, uint32_t(4)); }); });
(void)({ const Value t209257 = P14_88032; ({ const Value t209258[] = {TX(11569), Value(0.5), TX(2505), Value(0.5)}; invoke(t209257, NM(183), SITE(133431), t209258, uint32_t(4)); }); });
return undefined;
}
// draw 130524
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89434 = c[0]; Value L3_89435 = c[1]; Value X_89436 = c[2]; 
const Value t218785 = listOf(({ const Value t218784[] = {P14_89434, L3_89435, X_89436, made(SHAPE(2086), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3953, undefined, t218784, uint32_t(4)); })); Value x_89437 = element(t218785, 0.0); Value y_89438 = element(t218785, 1.0);
(void)({ const Value t218786[] = {P14_89434, ({ const Value t218787[] = {Value((num(x_89437) * 0.44)), Value(0.0), Value((num(x_89437) * 0.3)), Value((num(y_89438) - 4.0)), Value(4.0)}; call(G.between4_3964, undefined, t218787, uint32_t(5)); }), Value(0.0), y_89438, Value(0.1)}; call(G.raise_3956, undefined, t218786, uint32_t(5)); });
(void)({ const Value t218788[] = {P14_89434, ({ const Value t218789[] = {Value((num(x_89437) * 0.44)), Value(0.0), Value((num(x_89437) * 0.3)), Value((num(y_89438) - 4.0)), Value(4.0)}; call(G.two5_3962, undefined, t218789, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3955, undefined, t218788, uint32_t(4)); });
(void)({ const Value t218790[] = {P14_89434, Value((num(x_89437) * 0.6)), Value((num(x_89437) * 0.52)), Value((num(y_89438) * 0.26)), Value((num(y_89438) * 0.92)), Value((-2.4)), Value((num(x_89437) * 0.24)), made(SHAPE(2087), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3951, undefined, t218790, uint32_t(8)); });
(void)({ const Value t218791[] = {P14_89434, Value((num(x_89437) * 1.16)), Value((num(x_89437) * 1.2)), Value(0.0), add(L3_89435, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218791, uint32_t(8)); });
(void)({ const Value t218792[] = {P14_89434, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2088), {Value(0.3)})}; call(G.hole3_3957, undefined, t218792, uint32_t(3)); });
return undefined;
}
// draw 130600
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89484 = c[0]; Value L3_89485 = c[1]; Value X_89486 = c[2]; 
Value q2_89487 = ({ const Value t218892[] = {Value((num(L3_89485) * 0.5))}; call(X_89486, undefined, t218892, uint32_t(1)); });
(void)({ const Value t218893[] = {P14_89484, Value((num(q2_89487) * 0.72)), Value((num(L3_89485) * 0.3)), Value((num(L3_89485) * 0.62)), Value((num(q2_89487) * 0.15)), Value(7.0)}; call(G.slits_3958, undefined, t218893, uint32_t(6)); });
(void)({ const Value t218894[] = {P14_89484, listed({listed({Value((-31.0)), Value((num(L3_89485) * 0.46))}), listed({Value(31.0), Value((num(L3_89485) * 0.46))}), listed({Value(35.0), Value((num(L3_89485) * 0.6))}), listed({Value((-35.0)), Value((num(L3_89485) * 0.6))})}), made(SHAPE(2096), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_3957, undefined, t218894, uint32_t(3)); });
(void)({ const Value t218895 = P14_89484; ({ const Value t218896[] = {glue({TX(1643), ({ const Value t218897[] = {Value((-num(q2_89487)))}; call(G.N5_3949, undefined, t218897, uint32_t(1)); }), TX(1), ({ const Value t218898[] = {Value((num(L3_89485) * 0.8))}; call(G.N5_3949, undefined, t218898, uint32_t(1)); }), TX(2502), ({ const Value t218899[] = {q2_89487}; call(G.N5_3949, undefined, t218899, uint32_t(1)); }), TX(1), ({ const Value t218900[] = {Value((num(L3_89485) * 0.8))}; call(G.N5_3949, undefined, t218900, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218895, NM(183), SITE(136974), t218896, uint32_t(4)); }); });
(void)({ const Value t218901 = P14_89484; ({ const Value t218902[] = {glue({TX(1643), ({ const Value t218903[] = {Value((num(q2_89487) * 0.46))}; call(G.N5_3949, undefined, t218903, uint32_t(1)); }), TX(8818), ({ const Value t218904[] = {Value((num(q2_89487) * 0.46))}; call(G.N5_3949, undefined, t218904, uint32_t(1)); }), TX(1), ({ const Value t218905[] = {Value((num(L3_89485) * 0.8))}; call(G.N5_3949, undefined, t218905, uint32_t(1)); })}), Value(0.6), TX(1424), Value(0.8)}; invoke(t218901, NM(1804), SITE(136975), t218902, uint32_t(4)); }); });
for (Walk t218906(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t218906.next();) { const Value t218907 = listOf(t218906.now()); Value x_89488 = element(t218907, 0.0); Value y_89489 = element(t218907, 1.0);
(void)({ const Value t218908 = P14_89484; ({ const Value t218909[] = {({ const Value t218910[] = {Value(((num(q2_89487) * num(x_89488)) - 1.5)), Value(((num(L3_89485) * num(y_89489)) - 1.5)), Value(((num(q2_89487) * num(x_89488)) + 1.5)), Value(((num(L3_89485) * num(y_89489)) + 1.5)), Value(1.4)}; call(G.box8_3959, undefined, t218910, uint32_t(5)); }), TX(1423)}; invoke(t218908, NM(96), SITE(136976), t218909, uint32_t(2)); }); });
}
return undefined;
}
// f 134920
Value w15663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91972 = c[0]; Value col_91973 = c[1]; Value t225119 = c[2]; if (t225119.undef()) t225119 = Value(1.0); Value a2_91974 = t225119; Value t225120 = c[3]; if (t225120.undef()) t225120 = Value(0.0); Value o_91975 = t225120; 
(void)({ const Value t225121 = get(self, NM(633), SITE(141955)); ({ const Value t225122[] = {({ const Value t225123 = self; ({ const Value t225124[] = {t_91972, Value(true), o_91975}; invoke(t225123, NM(217), SITE(141956), t225124, uint32_t(3)); }); }), col_91973, a2_91974}; invoke(t225121, NM(181), SITE(141957), t225122, uint32_t(3)); }); });
return undefined;
}
// function 134959
Value w15672(const Call& c) { (void)c;   const Value uf_92022 = c.fn->held_()[0];  const Value t225192 = listOf(c[0]); Value u_92030 = element(t225192, 0.0); 
return Value(less(u_92030, uf_92022, 1));
}
// crank3 135866
Value w15748(const Call& c) { (void)c;     Value D9_92326 = c[0]; Value b_92327 = c[1]; Value h4_92328 = c[2]; Value x_92329 = c[3]; Value y_92330 = c[4]; Value t226466 = c[5]; if (t226466.undef()) t226466 = TX(2549); Value col_92331 = t226466; Value t226467 = c[6]; if (t226467.undef()) t226467 = TX(1424); Value tip2_92332 = t226467; 
(void)({ const Value t226468 = D9_92326; ({ const Value t226469[] = {({ const Value t226470 = D9_92326; ({ const Value t226471[] = {b_92327, h4_92328, Value(2.4)}; invoke(t226470, NM(15), SITE(142636), t226471, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226468, NM(181), SITE(142637), t226469, uint32_t(4)); }); });
(void)({ const Value t226472 = D9_92326; ({ const Value t226473[] = {({ const Value t226474 = D9_92326; ({ const Value t226475[] = {b_92327, h4_92328, Value(2.4)}; invoke(t226474, NM(15), SITE(142638), t226475, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226472, NM(47), SITE(142639), t226473, uint32_t(5)); }); });
(void)({ const Value t226476 = D9_92326; ({ const Value t226477[] = {listed({listed({b_92327, h4_92328}), listed({add(b_92327, x_92329), add(h4_92328, y_92330)})}), Value(1.8), col_92331, Value(1.0), Value(3.0)}; invoke(t226476, NM(183), SITE(142640), t226477, uint32_t(5)); }); });
(void)({ const Value t226478 = D9_92326; ({ const Value t226479[] = {listed({listed({Value((num(b_92327) - 0.3)), h4_92328}), listed({Value((num(add(b_92327, x_92329)) - 0.3)), add(h4_92328, y_92330)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226478, NM(183), SITE(142641), t226479, uint32_t(5)); }); });
(void)({ const Value t226480 = D9_92326; ({ const Value t226481[] = {({ const Value t226482 = D9_92326; ({ const Value t226483[] = {add(b_92327, x_92329), add(h4_92328, y_92330), Value(2.0)}; invoke(t226482, NM(15), SITE(142642), t226483, uint32_t(3)); }); }), tip2_92332, Value(1.0), Value(6.0)}; invoke(t226480, NM(181), SITE(142643), t226481, uint32_t(4)); }); });
(void)({ const Value t226484 = D9_92326; ({ const Value t226485[] = {({ const Value t226486 = D9_92326; ({ const Value t226487[] = {add(b_92327, x_92329), add(h4_92328, y_92330), Value(2.0)}; invoke(t226486, NM(15), SITE(142644), t226487, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226484, NM(47), SITE(142645), t226485, uint32_t(5)); }); });
return undefined;
}
// function 137573
Value w15880(const Call& c) { (void)c;     Value p_92901 = c[0]; 
return element(p_92901, 0.0);
}
// function 139229
Value w16006(const Call& c) { (void)c;     Value h4_93524 = c[0]; 
return h4_93524;
}
// under 141037
Value w16130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94495 = c[0]; Value t_94496 = c[1]; Value r_94497 = c[2]; Value b_94498 = c[3]; 
return ({ const Value t232987 = get(self, NM(2405), SITE(147866)); !truthy(t232987) ? t232987 : ({ const Value t232985 = ({ Arr* t232982 = array(2); spread(t232982, ({ const Value t232983 = get(get(self, NM(1450), SITE(147867)), NM(801), SITE(147868)); truthy(t232983) ? t232983 : Value(array()); })); spread(t232982, ({ const Value t232984 = get(get(self, NM(1450), SITE(147869)), NM(3401), SITE(147870)); truthy(t232984) ? t232984 : Value(array()); })); Value{t232982}; }); ({ const Value t232986[] = {Value(function(w16131, "", 1, {l_94495, r_94497, t_94496, b_94498}, 2))}; invoke(t232985, NM(55), SITE(147871), t232986, uint32_t(1)); }); }); });
}
// again 142327
Value w16281(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234918 = self; invoke(t234918, NM(84), SITE(149835), nullptr, uint32_t(0)); });
}
// o 142367
Value w16286(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_95064 = c[0]; Value v_95065 = c[1]; 
Value e_95066 = ({ const Value t234974 = get(self, NM(82), SITE(149912)); ({ const Value t234975[] = {glue({TX(13962), k_95064, TX(13963)})}; invoke(t234974, NM(2370), SITE(149913), t234975, uint32_t(1)); }); });
if (truthy(e_95066)) {
(void)({ const Value t234976 = v_95065; set(e_95066, NM(2316), t234976, SITE(149914)); t234976; });
}
return undefined;
}
// frame 142393
Value w16290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t234991; t234991 = ({ const Value t234992 = get(self, NM(481), SITE(149940)); if (t234992.none()) goto L234990; ({ const Value t234993[] = {null}; invoke(t234992, NM(307), SITE(149941), t234993, uint32_t(1)); }); }); L234990: t234991; });
return undefined;
}
// pick 143298
Value w16359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95272 = c[0]; Value want_95273 = c[1]; Value many4_95274 = c[2]; Value t235939 = c[3]; if (t235939.undef()) t235939 = add(({ const Value t235940 = get(self, NM(3579), SITE(150777)); truthy(t235940) ? t235940 : Value(1.0); }), Value(1.0)); Value most_95275 = t235939; 
double top2_95276 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(150778))))); Value S37_95277 = ({ const Value t235941 = get(self, NM(3579), SITE(150779)); truthy(t235941) ? t235941 : Value(1.0); }); Value L3_95278 = ({ const Value t235942 = element(get(self, NM(1505), SITE(150780)), g_95272); ({ const Value t235943[] = {Value(function(w16360, "", 1, {Value(top2_95276), many4_95274, most_95275, want_95273, S37_95277, self}, 2))}; invoke(t235942, NM(52), SITE(150781), t235943, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95278, SITE(150782)))) {
return null;
}
Value has9_95279 = ({ const Value t235944[] = {({ const Value t235945 = element(get(self, NM(552), SITE(150783)), g_95272); truthy(t235945) ? t235945 : Value(array()); })}; construct(global(NM(454), SITE(150784)), t235944, uint32_t(1)); }); Value w_95280 = ({ const Value t235946 = L3_95278; ({ const Value t235947[] = {Value(function(w16361, "", 1, {want_95273, has9_95279, self}, 2))}; invoke(t235946, NM(16), SITE(150785), t235947, uint32_t(1)); }); });
double r_95281 = ({ Value t235951 = ({ const Value t235948 = self; invoke(t235948, NM(1269), SITE(150786), nullptr, uint32_t(0)); }); (num(t235951) * num(({ const Value t235949 = w_95280; ({ const Value t235950[] = {Value(function(w16362, "", 2, {}, 2)), Value(0.0)}; invoke(t235949, NM(498), SITE(150787), t235950, uint32_t(2)); }); }))); }); double i_95282 = 0.0;
while ((({ double t235952 = i_95282; (t235952 < (num(lengthOf(w_95280, SITE(150788))) - 1.0)); }) && ((r_95281 = ({ double t235953 = r_95281; (t235953 - num(element(w_95280, i_95282))); })) > 0.0))) {
(i_95282 = (i_95282 + 1.0));
}
Value c2_95283 = element(L3_95278, i_95282);
(void)({ Value t235955 = get(self, NM(2876), SITE(150790)); Value t235956 = get(c2_95283, NM(49), SITE(150791)); ({ const Value t235954 = get(self, NM(336), SITE(150789)); put(t235955, t235956, t235954); t235954; }); });
if (truthy(element(get(self, NM(552), SITE(150792)), g_95272))) {
(void)({ Value t235960 = get(self, NM(552), SITE(150795)); ({ const Value t235959 = ({ const Value t235957 = element(get(self, NM(552), SITE(150793)), g_95272); ({ const Value t235958[] = {Value(function(w16363, "", 1, {c2_95283}, 2))}; invoke(t235957, NM(52), SITE(150794), t235958, uint32_t(1)); }); }); put(t235960, g_95272, t235959); t235959; }); });
}
return c2_95283;
}
// function 143713
Value w16450(const Call& c) { Globals& G = *now_; (void)c;     Value e_95488 = c[0]; 
return Value(({ double t236878 = ({ Value t236875 = ({ const Value t236873[] = {e_95488, TX(7904)}; call(G.at12_4388, undefined, t236873, uint32_t(2)); }); (num(t236875) * num(({ Value t236874 = get(e_95488, NM(326), SITE(151594)); add(t236874, Value((0.5 * num(get(e_95488, NM(3664), SITE(151595)))))); }))); }); (t236878 * num(({ const Value t236876 = e_95488; ({ const Value t236877[] = {Value(95.0), Value(215.0)}; invoke(t236876, NM(395), SITE(151596), t236877, uint32_t(2)); }); }))); }));
}
// function 143837
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value e_95603 = c[0]; 
return Value((({ double t237727 = ({ Value t237725 = ({ const Value t237723[] = {e_95603, TX(156), TX(118), TX(14054), TX(14021), TX(14053), TX(1911)}; call(G.at12_4388, undefined, t237723, uint32_t(7)); }); (num(t237725) * num(({ const Value t237724[] = {e_95603, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4389, undefined, t237724, uint32_t(4)); }))); }); (t237727 * num(({ const Value t237726[] = {e_95603}; call(G.mild_4392, undefined, t237726, uint32_t(1)); }))); }) * 0.4));
}
// function 143841
Value w16569(const Call& c) { Globals& G = *now_; (void)c;     Value e_95607 = c[0]; 
return Value(({ double t237754 = ({ double t237753 = ({ double t237751 = (truthy(({ const Value t237748[] = {e_95607, TX(14008), TX(14055)}; call(G.at12_4388, undefined, t237748, uint32_t(3)); })) ? 0.0 : 1.0); (t237751 * num(({ const Value t237749 = e_95607; ({ const Value t237750[] = {Value(8.0), Value(16.0)}; invoke(t237749, NM(377), SITE(151992), t237750, uint32_t(2)); }); }))); }); (t237753 * (1.0 - num(({ const Value t237752[] = {get(e_95607, NM(273), SITE(151993)), Value(6.0), Value(9.0)}; call(G.up3_4386, undefined, t237752, uint32_t(3)); })))); }); (t237754 * ((equal(get(e_95607, NM(1900), SITE(151994)), Value(6.0)) || equal(get(e_95607, NM(1900), SITE(151995)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 143858
Value w16585(const Call& c) { Globals& G = *now_; (void)c;     Value e_95623 = c[0]; 
return Value(({ double t237878 = ({ Value t237875 = ({ const Value t237872 = e_95623; ({ const Value t237873[] = {TX(182), TX(3334)}; invoke(t237872, NM(53), SITE(152053), t237873, uint32_t(2)); }); }); (num(t237875) * num(({ const Value t237874[] = {e_95623, Value(18.6), Value(21.0)}; call(G.hours_4389, undefined, t237874, uint32_t(3)); }))); }); (t237878 * num(({ const Value t237876 = e_95623; ({ const Value t237877[] = {Value(186.0), Value(236.0)}; invoke(t237876, NM(395), SITE(152054), t237877, uint32_t(2)); }); }))); }));
}
// function 143872
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95639 = c[0]; 
return Value(({ double t237960 = ({ double t237958 = ({ Value t237956 = ({ const Value t237953[] = {e_95639, TX(1875), TX(7281), TX(14062)}; call(G.at12_4388, undefined, t237953, uint32_t(4)); }); (num(t237956) * num(({ const Value t237954 = e_95639; ({ const Value t237955[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t237954, NM(395), SITE(152097), t237955, uint32_t(3)); }); }))); }); (t237958 * num(({ Value t237957 = get(e_95639, NM(326), SITE(152098)); add(t237957, Value((0.5 * num(get(e_95639, NM(3664), SITE(152099)))))); }))); }); (t237960 * num(({ const Value t237959[] = {get(e_95639, NM(104), SITE(152100)), Value(14.0), Value(18.0)}; call(G.up3_4386, undefined, t237959, uint32_t(3)); }))); }));
}
// open7 143880
Value w16606(const Call& c) { (void)c;     Value a2_95644 = c[0]; Value b_95645 = c[1]; Value t237984 = c[2]; if (t237984.undef()) t237984 = Value(8.0); Value t_95646 = t237984; 
return Value(function(w16607, "", 1, {a2_95644, b_95645, t_95646}, 2));
}
// warm14 143882
Value w16609(const Call& c) { Globals& G = *now_; (void)c;     Value e_95649 = c[0]; 
return ({ const Value t237991[] = {get(e_95649, NM(104), SITE(152120)), Value(25.0), Value(30.0)}; call(G.up3_4386, undefined, t237991, uint32_t(3)); });
}
// function 144010
Value w16677(const Call& c) { (void)c;     Value e_95723 = c[0]; 
return Value(({ double t238348 = ({ double t238347 = ({ Value t238344 = ({ const Value t238340 = e_95723; ({ const Value t238341[] = {TX(14007), TX(52), TX(191), TX(1829), TX(2047)}; invoke(t238340, NM(53), SITE(152293), t238341, uint32_t(5)); }); }); (num(t238344) * num(({ const Value t238342 = e_95723; ({ const Value t238343[] = {Value((-3.0)), Value(2.0)}; invoke(t238342, NM(377), SITE(152294), t238343, uint32_t(2)); }); }))); }); (t238347 * num(add(Value(0.3), ({ const Value t238345 = e_95723; ({ const Value t238346[] = {Value(60.0), Value(240.0)}; invoke(t238345, NM(395), SITE(152295), t238346, uint32_t(2)); }); })))); }); (t238348 * (truthy(get(e_95723, NM(3092), SITE(152296))) ? 0.5 : 1.0)); }));
}
// between 144151
Value w16786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t239099 = listOf(c[0]); Value a2_95834 = element(t239099, 0.0); Value b_95835 = element(t239099, 1.0); 
return add(a2_95834, Value(({ double t239101 = (num(b_95835) - num(a2_95834)); (t239101 * num(({ const Value t239100 = self; invoke(t239100, NM(1269), SITE(152740), nullptr, uint32_t(0)); }))); })));
}
// far7 144322
Value w16806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_95913 = c[0]; 
return Value(({ double t239458 = std::fabs(({ Value t239457 = get(r_95913, NM(7), SITE(153048)); (num(t239457) - num(get(self, NM(1754), SITE(153049)))); })); (t239458 > Jmax(420.0, (num(element(element(get(r_95913, NM(2205), SITE(153050)), 2.0), 1.0)) * 2.2))); }));
}
// landOf2 144749
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value l_96155 = c[0]; 
return (truthy(({ const Value t240271 = G.LANDS4_4425; ({ const Value t240272[] = {l_96155}; invoke(t240271, NM(277), SITE(153846), t240272, uint32_t(1)); }); })) ? l_96155 : ({ const Value t240270 = element(G.ALSO_4426, l_96155); truthy(t240270) ? t240270 : TX(35); }));
}
// lies 148452
Value w17289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_98058 = c[0]; Value S37_98059 = c[1]; 
Value M7_98060 = get(self, NM(3785), SITE(158821));
if (((!truthy(M7_98060) || !equal(get(M7_98060, NM(1745), SITE(158822)), S37_98059)) || ({ Value t245954 = get(M7_98060, NM(1631), SITE(158823)); !equal(t245954, get(self, NM(1631), SITE(158824))); }))) {
{
(void)(M7_98060 = ({ const Value t245955 = construct(global(NM(396), SITE(158825)), nullptr, uint32_t(0)); set(self, NM(3785), t245955, SITE(158826)); t245955; }));
(void)({ const Value t245956 = S37_98059; set(M7_98060, NM(1745), t245956, SITE(158827)); t245956; });
(void)({ Value t245958 = M7_98060; ({ const Value t245957 = get(self, NM(1631), SITE(158828)); set(t245958, NM(1631), t245957, SITE(158829)); t245957; }); });
}
}
Value l_98061 = ({ const Value t245959 = M7_98060; ({ const Value t245960[] = {n3_98058}; invoke(t245959, NM(176), SITE(158830), t245960, uint32_t(1)); }); });
if (!truthy(l_98061)) {
{
if (less(get(M7_98060, NM(177), SITE(158831)), Value(40.0), 1)) {
(void)({ const Value t245961 = M7_98060; invoke(t245961, NM(178), SITE(158832), nullptr, uint32_t(0)); });
}
(void)({ const Value t245962 = M7_98060; ({ const Value t245963[] = {n3_98058, (l_98061 = ({ const Value t245966 = ({ double t245964 = (num(n3_98058) * 50.0); double t245965 = ((num(n3_98058) * 50.0) + 50.0); f3823(S37_98059, Value(t245964), Value(t245965), get(self, NM(1631), SITE(158833))); }); ({ const Value t245967[] = {Value(function(w17290, "", 1, {n3_98058}, 2))}; invoke(t245966, NM(52), SITE(158834), t245967, uint32_t(1)); }); }))}; invoke(t245962, NM(179), SITE(158835), t245963, uint32_t(2)); }); });
}
}
return l_98061;
}
// function 149289
Value w17360(const Call& c) { (void)c;   const Value type_98419 = c.fn->held_()[0];  Value g2_98424 = c[0]; 
return Value(equal(element(g2_98424, 0.0), type_98419));
}
// constructor 150332
Value w17472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98848 = c[0]; const Value t248540 = c[1]; needObject(t248540); Value t248541 = get(t248540, NM(523), SITE(161766)); if (t248541.undef()) t248541 = Value(function(w17473, "still12", 0, {}, 2)); Value still12_98849 = t248541; Value done2_98850 = get(t248540, NM(860), SITE(161767)); 
Box* go4_98851 = box();
(void)({ const Value t248542 = el2_98848; set(self, NM(324), t248542, SITE(161768)); t248542; });
(void)({ const Value t248543 = still12_98849; set(self, NM(523), t248543, SITE(161769)); t248543; });
(void)({ const double t248544 = 0.0; set(self, NM(122), Value(t248544), SITE(161770)); t248544; });
(void)({ const double t248545 = 0.0; set(self, NM(1271), Value(t248545), SITE(161771)); t248545; });
(void)({ const Value t248550 = glue({TX(14310), ({ const Value t248548 = ({ const Value t248546 = G.TEXT_4542; ({ const Value t248547[] = {Value(function(w17474, "", 1, {}, 2))}; invoke(t248546, NM(16), SITE(161772), t248547, uint32_t(1)); }); }); ({ const Value t248549[] = {TX(2)}; invoke(t248548, NM(17), SITE(161773), t248549, uint32_t(1)); }); }), TX(14311)}); set(el2_98848, NM(2352), t248550, SITE(161774)); t248550; });
(void)({ const Value t248553 = ({ const Value t248551 = el2_98848; ({ const Value t248552[] = {TX(18)}; invoke(t248551, NM(2370), SITE(161775), t248552, uint32_t(1)); }); }); set(self, NM(128), t248553, SITE(161776)); t248553; });
(void)({ const Value t248556 = ({ const Value t248554 = get(self, NM(128), SITE(161777)); ({ const Value t248555[] = {TX(19)}; invoke(t248554, NM(41), SITE(161778), t248555, uint32_t(1)); }); }); set(self, NM(7), t248556, SITE(161779)); t248556; });
(void)({ const bool t248557 = false; set(el2_98848, NM(952), Value(t248557), SITE(161780)); t248557; });
(void)({ Value t248561 = ({ const Value t248558 = el2_98848; ({ const Value t248559[] = {TX(14312)}; invoke(t248558, NM(2370), SITE(161781), t248559, uint32_t(1)); }); }); ({ const Value t248560 = Value(function(w17475, "", 0, {el2_98848, done2_98850, self}, 2)); set(t248561, NM(3546), t248560, SITE(161782)); t248560; }); });
go4_98851->v = Value(function(w17476, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_98851), 0), self}, 2));
(void)({ const Value t248562[] = {go4_98851->v}; call(global(NM(2413), SITE(161783)), undefined, t248562, uint32_t(1)); });
return self;
}
// then 151627
Value w17592(const Call& c) { (void)c;     Value x_99087 = c[0]; Value k_99088 = c[1]; 
return (equal(k_99088, TX(120)) ? listed({listed({TX(1392), TX(3946)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(14534)}), listed({TX(3166), TX(14535), TX(14536)}), listed({TX(2), TX(14537)}), listed({TX(3166), TX(14538), TX(6407)})}) : listed({listed({TX(1392), TX(14539)}), listed({TX(3166), TX(14540), TX(6407)}), listed({TX(2), TX(14541)}), listed({TX(3166), TX(14542), TX(6407)})}));
}
// then 151843
Value w17658(const Call& c) { (void)c;     Value x_99148 = c[0]; Value k_99149 = c[1]; 
return (equal(k_99149, TX(13721)) ? listed({listed({TX(2451), TX(14827), TX(180)})}) : listed({listed({TX(2451), TX(14828), TX(14829)})}));
}
// none 152069
Value w17725(const Call& c) { (void)c;     Value x_99212 = c[0]; Value D9_99213 = c[1]; 
(void)({ const Value t249301 = TX(2963); set(get(get(x_99212, NM(77), SITE(162472)), NM(1983), SITE(162473)), NM(75), t249301, SITE(162474)); t249301; });
(void)({ const double t249302 = 1.0; set(get(x_99212, NM(181), SITE(162475)), NM(2001), Value(t249302), SITE(162476)); t249302; });
(void)({ const Value t249303 = D9_99213; ({ const Value t249304[] = {get(x_99212, NM(77), SITE(162477))}; invoke(t249303, NM(2503), SITE(162478), t249304, uint32_t(1)); }); });
return TX(15073);
}
// a 152702
Value w17853(const Call& c) { Globals& G = *now_; (void)c;     Value i_99377 = c[0]; 
return ({ Value t249466 = (truthy(({ const Value t249462 = regex(TX(15337), ""); ({ const Value t249463[] = {({ const Value t249464[] = {i_99377}; call(G.carName_4616, undefined, t249464, uint32_t(1)); })}; invoke(t249462, NM(210), SITE(162695), t249463, uint32_t(1)); }); })) ? TX(15332) : TX(15333)); add(t249466, ({ const Value t249465[] = {i_99377}; call(G.carName_4616, undefined, t249465, uint32_t(1)); })); });
}
// added 152847
Value w17873(const Call& c) { (void)c;     Value l_99408 = c[0]; 
return ({ const Value t249528 = ({ const Value t249523 = global(NM(50), SITE(162739)); ({ const Value t249524[] = {({ const Value t249526 = ({ const Value t249525 = l_99408; truthy(t249525) ? t249525 : Value(array()); }); ({ const Value t249527[] = {Value(function(w17874, "", 2, {}, 2)), Value(object())}; invoke(t249526, NM(498), SITE(162740), t249527, uint32_t(2)); }); })}; invoke(t249523, NM(51), SITE(162741), t249524, uint32_t(1)); }); }); ({ const Value t249529[] = {Value(function(w17875, "", 1, {}, 2))}; invoke(t249528, NM(52), SITE(162742), t249529, uint32_t(1)); }); });
}
// sprayPrice 152907
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value i_99444 = c[0]; Value v_99445 = c[1]; 
Value c2_99446 = element(G.CARS4_4610, i_99444); double base10_99447 = ({ Value t249575 = ({ const Value t249572[] = {Value((500.0 + (num(get(c2_99446, NM(2015), SITE(162772))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4595, undefined, t249572, uint32_t(3)); }); (num(t249575) * num(({ const Value t249574 = ({ Value t249573 = made(SHAPE(2461), {Value(0.4), Value(0.12), Value(2.2)}); element(t249573, get(c2_99446, NM(56), SITE(162773))); }); truthy(t249574) ? t249574 : Value(1.0); }))); });
return ({ const Value t249576[] = {Value((base10_99447 * num((equal(Value(kindOf(v_99445)), TX(1754)) ? Value(1.15) : (truthy(({ const Value t249580 = v_99445; ({ const Value t249581[] = {TX(4462)}; invoke(t249580, NM(354), SITE(162776), t249581, uint32_t(1)); }); })) ? get(({ Value t249579 = G.WILD3_1258; element(t249579, ({ const Value t249577 = v_99445; ({ const Value t249578[] = {Value(2.0)}; invoke(t249577, NM(211), SITE(162774), t249578, uint32_t(1)); }); })); }), NM(135), SITE(162775)) : Value(1.0))))))}; call(G.round52_4600, undefined, t249576, uint32_t(1)); });
}
// function 153466
Value w18000(const Call& c) { (void)c;     Value c3_99640 = c[0]; 
return Value(less(get(c3_99640, NM(1839), SITE(163052)), Value(0.0), 1));
}
// text 153519
Value w18012(const Call& c) { (void)c;      
return TX(15383);
}
// ok 153520
Value w18013(const Call& c) { (void)c;     Value s2_99653 = c[0]; 
return Value((Jmod(num(get(s2_99653, NM(1900), SITE(163071))), 2.0) == 0.0));
}
// text 153523
Value w18026(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99661 = c[0]; 
Value c2_99662 = ({ const Value t249988 = get(s2_99661, NM(1391), SITE(163079)); ({ const Value t249989[] = {Value(function(w18027, "", 1, {s2_99661}, 2))}; invoke(t249988, NM(355), SITE(163080), t249989, uint32_t(1)); }); });
return glue({TX(15394), ({ const Value t249990[] = {get(c2_99662, NM(110), SITE(163081))}; call(G.ours2_4619, undefined, t249990, uint32_t(1)); }), TX(15395), ({ const Value t249991[] = {({ const Value t249992[] = {Value(f4983(c2_99662))}; call(G.round52_4600, undefined, t249992, uint32_t(1)); })}; call(G.money_4599, undefined, t249991, uint32_t(1)); }), TX(15396)});
}
// title 153527
Value w18029(const Call& c) { (void)c;      
return TX(15397);
}
// dyno 153897
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99815 = c[0]; Value id_99816 = c[1]; 
(void)({ const Value t250488[] = {s2_99815}; call(G.free2_4787, undefined, t250488, uint32_t(1)); });
Value c2_99817 = ({ const Value t250489[] = {s2_99815, id_99816}; call(G.own7_4714, undefined, t250489, uint32_t(2)); });
(void)({ const Value t250490[] = {({ const Value t250492 = c2_99817; !truthy(t250492) ? t250492 : ({ const Value t250491[] = {s2_99815, c2_99817}; call(G.ready6_4711, undefined, t250491, uint32_t(2)); }); }), TX(3093)}; call(G.need2_4786, undefined, t250490, uint32_t(2)); });
(void)({ const Value t250493[] = {s2_99815, Value(200.0)}; call(G.cash_4789, undefined, t250493, uint32_t(2)); });
(void)({ const Value t250494[] = {s2_99815}; call(G.evening_4788, undefined, t250494, uint32_t(1)); });
(void)f4979(s2_99815, Value((-200.0)), TX(2931));
(void)({ const Value t250495[] = {s2_99815, TX(2733), get(c2_99817, NM(110), SITE(163460)), TX(2902), listed({TX(15486), TX(680)}), Value(6.0), Value(false)}; call(G.show3_4783, undefined, t250495, uint32_t(7)); });
if (truthy(get(c2_99817, NM(1928), SITE(163461)))) {
{
(void)({ const Value t250496 = G.W7_4865; ({ const Value t250497[] = {s2_99815, c2_99817, TX(2733)}; invoke(t250496, NM(1903), SITE(163462), t250497, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250498 = G.W7_4865; ({ const Value t250499[] = {s2_99815, c2_99817}; invoke(t250498, NM(1125), SITE(163463), t250499, uint32_t(2)); }); });
for (Walk t250500(get(c2_99817, NM(1911), SITE(163464))); t250500.next();) { Value x_99819 = t250500.now();
if (truthy(({ const Value t250501 = listed({TX(2751), TX(2752), TX(2908)}); ({ const Value t250502[] = {get(({ Value t250503 = G.FAULTS_4632; element(t250503, get(x_99819, NM(181), SITE(163465))); }), NM(1785), SITE(163466))}; invoke(t250501, NM(277), SITE(163467), t250502, uint32_t(1)); }); }))) {
(void)({ const bool t250505 = ({ const bool t250504 = true; set(x_99819, NM(1895), Value(t250504), SITE(163468)); t250504; }); set(x_99819, NM(1876), Value(t250505), SITE(163469)); t250505; });
}
}
(void)({ const Value t250507 = ({ const Value t250506[] = {s2_99815}; call(G.stamp2_4713, undefined, t250506, uint32_t(1)); }); set(c2_99817, NM(1922), t250507, SITE(163470)); t250507; });
if (truthy(get(c2_99817, NM(588), SITE(163471)))) {
(void)({ const bool t250508 = true; set(get(c2_99817, NM(588), SITE(163472)), NM(1215), Value(t250508), SITE(163473)); t250508; });
}
Value k_99818 = ({ Value t250509 = G.CARS4_4610; element(t250509, get(c2_99817, NM(110), SITE(163474))); });
(void)({ const Value t250510[] = {s2_99815, glue({TX(15487), ({ const Value t250511[] = {get(c2_99817, NM(110), SITE(163475))}; call(G.the_4620, undefined, t250511, uint32_t(1)); }), TX(2762), ((less(get(k_99818, NM(627), SITE(163479)), Value(0.02), 1) && ({ Value t250515 = get(c2_99817, NM(1921), SITE(163480)); !equal(t250515, get(k_99818, NM(1921), SITE(163481))); })) ? glue({TX(15488), ({ const Value t250512[] = {({ const Value t250513[] = {get(c2_99817, NM(110), SITE(163476)), get(k_99818, NM(1921), SITE(163477))}; call(G.finalName_4795, undefined, t250513, uint32_t(2)); })}; call(G.low6_4674, undefined, t250512, uint32_t(1)); }), TX(15489), ({ const Value t250514[] = {get(k_99818, NM(627), SITE(163478))}; call(G.sec5_4601, undefined, t250514, uint32_t(1)); }), TX(15490)}) : TX(15491))})}; call(G.note_4676, undefined, t250510, uint32_t(2)); });
return undefined;
}
// cond 155581
Value w18259(const Call& c) { (void)c;     Value v_100139 = c[0]; 
return (less(v_100139, Value(0.0), 2) ? TX(4929) : (less(v_100139, Value(15.0), 0) ? TX(15709) : (less(v_100139, Value(38.0), 0) ? TX(15710) : (less(v_100139, Value(60.0), 0) ? TX(14951) : (less(v_100139, Value(82.0), 0) ? TX(2786) : TX(4928))))));
}
// function 155611
Value w18273(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100157 = c.fn->held_()[0];  Value o_100168 = c[0]; Value k_100169 = c[1]; 
return ({ const Value t251703[] = {({ const Value t251704[] = {get(o_100168, NM(1505), SITE(164498))}; call(G.cap3_4673, undefined, t251704, uint32_t(1)); }), listed({TX(15735), k_100169}), made(SHAPE(2492), {get(o_100168, NM(635), SITE(164499)), glue({get(o_100168, NM(37), SITE(164500)), TX(15535), get(o_100168, NM(871), SITE(164501)), TX(15736), ({ const Value t251705[] = {Value(({ Value t251706 = get(o_100168, NM(863), SITE(164502)); (num(t251706) - num(get(o_100168, NM(635), SITE(164503)))); }))}; call(G.money_4599, undefined, t251705, uint32_t(1)); }), TX(15737)}), (less(lengthOf(get(s2_100157, NM(1927), SITE(164504)), SITE(164505)), Value(2.0), 3) ? TX(15530) : TX(2))})}; call(G.ch_4856, undefined, t251703, uint32_t(3)); });
}
// function 155705
Value w18332(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100287 = c.fn->held_()[0];  Value k2_100302 = c[0]; 
return Value((equal(get(element(G.GEAR_4715, k2_100302), NM(909), SITE(165308)), TX(2880)) && !truthy(element(get(s2_100287, NM(35), SITE(165309)), k2_100302))));
}
// first 156100
Value w18460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100553 = c[0]; 
Value d_100554 = ({ const Value t253341 = self; ({ const Value t253342[] = {run9_100553}; invoke(t253341, NM(856), SITE(166254), t253342, uint32_t(1)); }); });
return ((std::fabs(num(d_100554)) < 0.05) ? TX(2) : (less(d_100554, Value(0.0), 1) ? glue({TX(16171), ({ const Value t253343 = d_100554; ({ const Value t253344[] = {Value(2.0)}; invoke(t253343, NM(174), SITE(166255), t253344, uint32_t(1)); }); }), TX(16172)}) : glue({TX(16173), ({ const Value t253345 = Value((-num(d_100554))); ({ const Value t253346[] = {Value(2.0)}; invoke(t253345, NM(174), SITE(166256), t253346, uint32_t(1)); }); }), TX(16172)})));
}
// function 157270
Value w18580(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100866 = c.fn->held_()[0];  Value p2_100868 = c[0]; 
return ({ const Value t254159[] = {p2_100868, made(SHAPE(2570), {get(c2_100866, NM(122), SITE(167144)), get(get(c2_100866, NM(77), SITE(167145)), NM(2259), SITE(167146))})}; call(G.plant2_1546, undefined, t254159, uint32_t(2)); });
}
// backs2 157350
Value w18594(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100902 = c[0]; Value b_100903 = c[1]; 
Value l_100904 = Value(array());
{ Value q2_100905 = a2_100902;
for (; less(add(q2_100905, Value(0.3)), b_100903, 2); (void)(q2_100905 = ({ Value t254219 = q2_100905; add(t254219, Value(G.TICK2_4917)); }))) {
(void)({ const Value t254221 = l_100904; ({ const Value t254222[] = {q2_100905}; invoke(t254221, NM(2), SITE(167219), t254222, uint32_t(1)); }); });
} }
return l_100904;
}
// STORIES 157424
Value w18620(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5004;
}
// fits 157430
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4962;
}
// folds 157732
Value w18669(const Call& c) { (void)c;     Value p_101018 = c[0]; Value l_101019 = c[1]; Value t254494 = c[2]; if (t254494.undef()) t254494 = TX(16277); Value c2_101020 = t254494; 
for (Walk t254495(l_101019); t254495.next();) { Value q2_101021 = t254495.now();
(void)({ const Value t254496 = p_101018; ({ const Value t254497[] = {q2_101021, Value(0.0), c2_101020, Value(0.009)}; invoke(t254496, NM(217), SITE(167386), t254497, uint32_t(4)); }); });
}
return undefined;
}
// function 159402
Value w18922(const Call& c) { (void)c;   Box* n3_101573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_101574 = c[0]; 
return ({ const Value t256021 = p2_101574; ({ const Value t256022[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_101573->v)) & i32(1.0))) ? TX(16476) : TX(3980)), Value(0.017)}; invoke(t256021, NM(183), SITE(168507), t256022, uint32_t(3)); }); });
}
// function 159867
Value w18961(const Call& c) { (void)c;     Value c2_101672 = c[0]; 
return ({ const Value t256264 = c2_101672; ({ const Value t256265[] = {TX(4188), Value(function(w18962, "", 1, {c2_101672}, 2))}; invoke(t256264, NM(2211), SITE(168687), t256265, uint32_t(2)); }); });
}
// function 160104
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value __101786 = c[0]; Value n3_101787 = c[1]; 
return listed({Value((std::cos(((num(n3_101787) * num(G.TAU73_5029)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_101787) * num(G.TAU73_5029)) / 6.0)) * 0.026))});
}
// on6 160173
Value w19032(const Call& c) { (void)c;     Value t_101835 = c[0]; Value a2_101836 = c[1]; Value b_101837 = c[2]; 
return Value((less(t_101835, a2_101836, 3) && less(t_101835, b_101837, 0)));
}
// function 160477
Value w19068(const Call& c) { (void)c;     Value p2_101930 = c[0]; 
return ({ const Value t257078 = p2_101930; ({ const Value t257079[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4455), Value(0.0)}; invoke(t257078, NM(221), SITE(169232), t257079, uint32_t(3)); }); });
}
// glitter 160918
Value w19149(const Call& c) { (void)c;     Value p_102154 = c[0]; Value x_102155 = c[1]; Value u_102156 = c[2]; Value t_102157 = c[3]; 
(void)({ const Value t257612 = p_102154; ({ const Value t257613[] = {glue({TX(1643), Value((num(x_102155) - (0.16 * num(u_102156)))), TX(16649), x_102155, TX(197), Value(0.03), TX(197), add(x_102155, Value((0.2 * num(u_102156)))), TX(16649), add(x_102155, Value(0.05)), TX(16663), Value((num(x_102155) - (0.16 * num(u_102156)))), TX(16651)}), TX(4400), Value(0.0)}; invoke(t257612, NM(217), SITE(169541), t257613, uint32_t(3)); }); });
{ double n3_102158 = 0.0;
for (; (n3_102158 < 16.0); (n3_102158 = (n3_102158 + 1.0))) {
{
Value a2_102159 = add(x_102155, Value(((((Jmod((n3_102158 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_102156))));
if ((std::sin(({ double t257615 = (num(t_102157) * 3.0); (t257615 + (n3_102158 * 2.0)); })) > (-0.2))) {
(void)({ const Value t257616 = p_102154; ({ const Value t257617[] = {a2_102159, Value((0.012 + ((Jmod((n3_102158 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_102158) & i32(1.0))) ? TX(16664) : TX(3758)), Value(0.0)}; invoke(t257616, NM(112), SITE(169542), t257617, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// view 161868
Value w19183(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102272 = c.fn->held_()[0];  Value t_102277 = c[0]; 
return ({ const Value t257768 = a2_102272; ({ const Value t257769[] = {add(t_102277, Value(G.HALF8_5156))}; invoke(t257768, NM(322), SITE(169653), t257769, uint32_t(1)); }); });
}
// function 162343
Value w19248(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102427 = c.fn->held_()[0]; const Value a2_102423 = c.fn->held_()[1]; const Value P14_102422 = c.fn->held_()[2];  Value p_102428 = c[0]; 
Value u_102429 = ({ const Value t258077[] = {t_102427, Value(0.6), Value(4.8)}; call(G.S23_5168, undefined, t258077, uint32_t(3)); }); Value x_102430 = ({ const Value t258078[] = {add(a2_102423, Value(0.3)), Value((num(get(P14_102422, NM(183), SITE(169902))) - 1.3)), u_102429}; call(G.mix28_5165, undefined, t258078, uint32_t(3)); });
{ double n3_102431 = 0.0;
for (; (n3_102431 < 9.0); (n3_102431 = (n3_102431 + 1.0))) {
(void)({ const Value t258080 = p_102428; ({ const Value t258081[] = {Value((num(add(x_102430, Value((Jmod(n3_102431, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_102431 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_102431) & i32(1.0))) ? TX(3875) : TX(16685)), Value(0.0)}; invoke(t258080, NM(112), SITE(169903), t258081, uint32_t(5)); }); });
} }
return undefined;
}
// at 162486
Value w19287(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102551 = c.fn->held_()[0]; const Value t0_102552 = c.fn->held_()[1]; const Value t1_102553 = c.fn->held_()[2]; const double a2_102549 = num(c.fn->held_()[3]);  Value t_102554 = c[0]; 
Value m3_102555 = ({ const Value t258435 = k_102551; ({ const Value t258436[] = {t_102554}; invoke(t258435, NM(53), SITE(170182), t258436, uint32_t(1)); }); });
return made(SHAPE(857), {listed({m3_102555}), (truthy(({ const Value t258438 = ({ const Value t258437[] = {t_102554, Value((num(t0_102552) - 0.5)), add(t1_102553, Value(2.6))}; call(G.on9_5169, undefined, t258437, uint32_t(3)); }); !truthy(t258438) ? t258438 : m3_102555; })) ? listed({Value(function(w19288, "", 1, {m3_102555, Value(a2_102549)}, 2))}) : Value(array()))});
}
// at 162530
Value w19298(const Call& c) { (void)c;   const Value w_102583 = c.fn->held_()[0];  Value t_102584 = c[0]; 
return made(SHAPE(2584), {({ const Value t258502 = w_102583; ({ const Value t258503[] = {t_102584}; invoke(t258502, NM(53), SITE(170233), t258503, uint32_t(1)); }); })});
}
// function 162540
Value w19302(const Call& c) { (void)c;     Value c2_102599 = c[0]; 
return ({ const Value t258530 = get(get(c2_102599, NM(425), SITE(170253)), NM(930), SITE(170254)); !truthy(t258530) ? t258530 : Value(equal(get(get(c2_102599, NM(425), SITE(170255)), NM(56), SITE(170256)), TX(2525))); });
}
// tractor 164923
Value w19689(const Call& c) { Globals& G = *now_; (void)c;     Value p_103629 = c[0]; Value t261649 = c[1]; if (t261649.undef()) t261649 = Value(object()); Value o_103630 = t261649; 
Value red_103631 = ({ const Value t261650 = get(o_103630, NM(1097), SITE(173162)); truthy(t261650) ? t261650 : TX(16854); }); Value cream_103632 = TX(16855);
(void)({ const Value t261651 = p_103629; ({ const Value t261652[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5579)}; invoke(t261651, NM(221), SITE(173163), t261652, uint32_t(2)); }); });
(void)({ const Value t261653 = p_103629; ({ const Value t261654[] = {TX(16856), red_103631}; invoke(t261653, NM(217), SITE(173164), t261654, uint32_t(2)); }); });
(void)({ const Value t261655 = p_103629; ({ const Value t261656[] = {TX(16857), TX(4529)}; invoke(t261655, NM(217), SITE(173165), t261656, uint32_t(2)); }); });
for (Walk t261657(listed({Value(0.86), Value(0.97), Value(1.08)})); t261657.next();) { Value y_103639 = t261657.now();
(void)({ const Value t261658 = p_103629; ({ const Value t261659[] = {listed({listed({Value(1.1), y_103639}), listed({Value(2.05), y_103639})}), TX(16858), Value(0.03)}; invoke(t261658, NM(183), SITE(173166), t261659, uint32_t(3)); }); });
}
(void)({ const Value t261660 = p_103629; ({ const Value t261661[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5579), Value(0.07)}; invoke(t261660, NM(255), SITE(173167), t261661, uint32_t(3)); }); });
(void)({ const Value t261662 = p_103629; ({ const Value t261663[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4529), Value(0.04)}; invoke(t261662, NM(255), SITE(173168), t261663, uint32_t(3)); }); });
(void)({ const Value t261664 = p_103629; ({ const Value t261665[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK16_5279, Value(0.05)}; invoke(t261664, NM(183), SITE(173169), t261665, uint32_t(3)); }); });
(void)({ const Value t261666 = p_103629; ({ const Value t261667[] = {TX(16859), TX(4529)}; invoke(t261666, NM(217), SITE(173170), t261667, uint32_t(2)); }); });
(void)({ const Value t261668 = p_103629; ({ const Value t261669[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4529), Value(0.06)}; invoke(t261668, NM(183), SITE(173171), t261669, uint32_t(3)); }); });
(void)f19690(0.0, 0.72, 16.0, p_103629, cream_103632, red_103631, o_103630);
(void)f19690(2.05, 0.4, 12.0, p_103629, cream_103632, red_103631, o_103630);
(void)({ const Value t261670 = p_103629; ({ const Value t261671[] = {TX(16860), red_103631}; invoke(t261670, NM(217), SITE(173172), t261671, uint32_t(2)); }); });
(void)({ const Value t261672 = p_103629; ({ const Value t261673[] = {Value(2.5), Value(1.2), Value(0.09), TX(16861)}; invoke(t261672, NM(112), SITE(173173), t261673, uint32_t(4)); }); });
return undefined;
}
// cam 164950
Value w19692(const Call& c) { (void)c;      
return made(SHAPE(197), {Value(0.0), Value(1.0)});
}
// function 165238
Value w19720(const Call& c) { (void)c;   const double g_103820 = num(c.fn->held_()[0]);  Value v_103821 = c[0]; 
return Value((num(v_103821) * g_103820));
}
// function 165598
Value w19773(const Call& c) { (void)c;     Value t_104017 = c[0]; Value n3_104018 = c[1]; 
return listed({listed({Value((num(t_104017) - 0.45)), TX(693), Value((-3.0)), Value((0.3 + (num(n3_104018) * 0.1))), Value(0.0)}), listed({t_104017, TX(1212), Value((-3.0)), Value((0.15 + (num(n3_104018) * 0.16))), Value(0.6)})});
}
// box10 165999
Value f19820(Value a2_104181, Value b_104182, Value c3_104183, Value d_104184, Value col_104185, Value x_104163) { Globals& G = *now_; 
(void)({ const Value t263264 = col_104185; set(x_104163, NM(25), t263264, SITE(174320)); t263264; });
(void)({ const Value t263265 = x_104163; ({ const Value t263266[] = {a2_104181, b_104182, c3_104183, d_104184}; invoke(t263265, NM(44), SITE(174321), t263266, uint32_t(4)); }); });
(void)({ const Value t263267 = G.INK17_5335; set(x_104163, NM(158), t263267, SITE(174322)); t263267; });
(void)({ const double t263268 = 1.0; set(x_104163, NM(162), Value(t263268), SITE(174323)); t263268; });
(void)({ const Value t263269 = x_104163; ({ const Value t263270[] = {a2_104181, b_104182, c3_104183, d_104184}; invoke(t263269, NM(361), SITE(174324), t263270, uint32_t(4)); }); });
return undefined;
}
// function 168086
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105358 = c[0]; 
(void)({ const Value t266099 = p2_105358; ({ const Value t266100[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17277), G.INK20_5408, Value(0.01)}; invoke(t266099, NM(126), SITE(176118), t266100, uint32_t(7)); }); });
{ double i_105359 = 0.0;
for (; (i_105359 < 5.0); (i_105359 = (i_105359 + 1.0))) {
{
(void)({ const Value t266102 = p2_105358; ({ const Value t266103[] = {listed({listed({Value(((-0.07) + (i_105359 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_105359 * 0.04))), Value(0.27)})}), TX(17270), Value(0.008)}; invoke(t266102, NM(183), SITE(176119), t266103, uint32_t(3)); }); });
(void)({ const Value t266104 = p2_105358; ({ const Value t266105[] = {Value(((-0.08) + (i_105359 * 0.04))), Value(0.28), Value(0.022), ({ Value t266106 = listed({TX(16541), TX(16854), TX(17279), TX(17386), TX(17278)}); element(t266106, i_105359); }), G.INK20_5408, Value(0.003)}; invoke(t266104, NM(112), SITE(176120), t266105, uint32_t(6)); }); });
}
} }
return undefined;
}
// box 168234
Value w20131(const Call& c) { (void)c;     Value q2_105420 = c[0]; 
return made(SHAPE(2737), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4416), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(468), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3937), Value((-10.0)), Value(0.2)})}), Value(function(w20132, "back", 3, {}, 2)), Value(function(w20136, "live", 2, {}, 2))});
}
// live 168293
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value p_105445 = c[0]; Value t_105446 = c[1]; 
bool kick_105447 = less(t_105446, Value(6.0), 0); double u_105448 = num(({ const Value t266356 = global(NM(14), SITE(176200)); ({ Arr* t266357 = array(2); t266357->push(Value(0.0)); spread(t266357, ({ const Value t266358 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t266359[] = {Value(function(w20143, "", 1, {t_105446}, 2))}; invoke(t266358, NM(16), SITE(176201), t266359, uint32_t(1)); }); })); const Value t266357r = invoke(t266356, NM(288), SITE(176202), t266357->a, uint32_t(t266357->n)); keep(t266357); t266357r; }); }));
(void)({ const Value t266360 = p_105445; ({ const Value t266361[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t266360, NM(315), SITE(176203), t266361, uint32_t(3)); }); });
(void)({ const Value t266362 = p_105445; ({ const Value t266363[] = {Value(3.5), Value(0.0), Value(function(w20144, "", 1, {}, 2))}; invoke(t266362, NM(431), SITE(176204), t266363, uint32_t(3)); }); });
(void)({ const Value t266364 = p_105445; ({ const Value t266365[] = {Value(0.0), Value(((-0.02) * u_105448)), Value(function(w20145, "", 1, {}, 2))}; invoke(t266364, NM(431), SITE(176205), t266365, uint32_t(3)); }); });
if ((less(t_105446, Value(4.7), 1) && less(t_105446, Value(6.4), 0))) {
(void)({ const Value t266366[] = {p_105445, t_105446, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t266367[] = {t_105446, Value(5.6), Value(6.4)}; call(G.st3_5365, undefined, t266367, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5425, undefined, t266366, uint32_t(11)); });
}
(void)({ const Value t266368 = p_105445; ({ const Value t266369[] = {Value(1.5), Value(0.0), Value(function(w20146, "", 1, {}, 2))}; invoke(t266368, NM(431), SITE(176206), t266369, uint32_t(3)); }); });
(void)({ const Value t266370 = p_105445; ({ const Value t266371[] = {Value(0.62), Value(0.0), Value(function(w20147, "", 1, {}, 2))}; invoke(t266370, NM(431), SITE(176207), t266371, uint32_t(3)); }); });
if (kick_105447) {
(void)({ const Value t266372[] = {p_105445, Value(2.72), TX(2960), made(SHAPE(2756), {t_105446, made(SHAPE(2757), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_105448))), Value((0.92 - (0.12 * u_105448))), Value((0.03 * (1.0 - u_105448))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_105448)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_105448)))})})}; call(G.man2_5418, undefined, t266372, uint32_t(4)); });
} else {
(void)({ const Value t266373[] = {p_105445, Value(2.2), TX(2960), made(SHAPE(2756), {t_105446, made(SHAPE(1374), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5418, undefined, t266373, uint32_t(4)); });
}
if (!kick_105447) {
(void)({ const Value t266374 = p_105445; ({ const Value t266375[] = {Value(2.0), Value(0.0), Value(function(w20148, "", 1, {}, 2))}; invoke(t266374, NM(431), SITE(176208), t266375, uint32_t(3)); }); });
}
return undefined;
}
// live 168427
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value p_105505 = c[0]; Value t_105506 = c[1]; 
(void)({ const Value t266558 = p_105505; ({ const Value t266559[] = {Value(3.35), Value(0.0), Value(function(w20165, "", 1, {}, 2))}; invoke(t266558, NM(431), SITE(176266), t266559, uint32_t(3)); }); });
(void)({ const Value t266560[] = {p_105505, Value(2.25), TX(17457), ({ Obj* t266561 = object(2); t266561->put(NM(122), t_105506); copyInto(t266561, (less(t_105506, Value(3.4), 0) ? made(SHAPE(551), {TX(762)}) : (less(t_105506, Value(5.8), 0) ? made(SHAPE(2724), {TX(470), made(SHAPE(1367), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t266562[] = {Value((num(t_105506) * 3.0))}; call(G.sin9_5413, undefined, t266562, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(551), {TX(792)})))); Value{t266561}; })}; call(G.man2_5418, undefined, t266560, uint32_t(4)); });
(void)({ const Value t266563[] = {p_105505, Value(7.0), Value((-0.02)), Value(function(w20167, "", 2, {t_105506}, 2))}; call(G.px2_5290, undefined, t266563, uint32_t(4)); });
return undefined;
}
// pick5 168708
Value w20211(const Call& c) { (void)c;     Value d_105619 = c[0]; 
return (equal(get(d_105619, NM(135), SITE(176408)), TX(2763)) ? add(TX(2763), ({ const Value t266928 = get(d_105619, NM(80), SITE(176406)); truthy(t266928) ? t266928 : TX(204); })) : get(d_105619, NM(135), SITE(176407)));
}
// FACE3 168814
Value w20232(const Call& c) { (void)c;     Value f3_105688 = c[0]; 
double n3_105689 = (0.115 + ((0.035 * (num(get(f3_105688, NM(532), SITE(176559))) - 1.0)) * 4.0)); double b_105690 = (truthy(get(f3_105688, NM(181), SITE(176560))) ? 0.37 : 0.39); Value s2_105691 = get(f3_105688, NM(1136), SITE(176561)); double j_105692 = (truthy(get(f3_105688, NM(142), SITE(176563))) ? (0.05 * num(get(f3_105688, NM(142), SITE(176562)))) : 0.0);
return glue({TX(17516), Value((b_105690 + 0.01)), TX(1654), Value(b_105690), TX(17517), Value((b_105690 - 0.045)), TX(17518), Value((b_105690 - 0.02)), TX(17519), Value((b_105690 + (n3_105689 * 0.55))), TX(17520), Value((b_105690 + n3_105689)), TX(197), Value(((-0.115) - (0.025 * num(s2_105691)))), TX(1525), Value(((b_105690 + n3_105689) + 0.005)), TX(197), Value(((-0.16) - (0.02 * num(s2_105691)))), TX(197), Value((b_105690 + 0.015)), TX(197), Value(((-0.165) - (0.008 * num(s2_105691)))), TX(1525), Value((b_105690 + 0.028)), TX(17521), Value(((b_105690 + 0.042) - (0.02 * num(s2_105691)))), TX(17522), Value((b_105690 + 0.02)), TX(17523), Value((b_105690 - 0.002)), TX(17524), Value(((b_105690 + 0.04) - (0.016 * num(s2_105691)))), TX(17525), Value(((b_105690 + 0.02) - (0.015 * num(s2_105691)))), TX(17526), Value((b_105690 - 0.025)), TX(17527), Value((b_105690 - 0.008)), TX(17528), Value((b_105690 + 0.03)), TX(17529), Value((b_105690 - 0.03)), TX(197), Value(((-0.5) - (0.01 * num(s2_105691)))), TX(17530), Value(((-0.54) - j_105692)), TX(17531), Value((((-0.485) - j_105692) - (0.03 * num(s2_105691)))), TX(1525), Value((0.09 + (0.03 * num(s2_105691)))), TX(197), Value(((-0.5) - j_105692)), TX(197), Value((0.12 + (0.02 * num(s2_105691)))), TX(17532)});
}
// live 169908
Value w20388(const Call& c) { Globals& G = *now_; (void)c;     Value p_106162 = c[0]; Value t_106163 = c[1]; Value q2_106164 = c[2]; 
Value s2_106165 = ({ const Value t268336 = q2_106164; ({ const Value t268337[] = {TX(1226)}; invoke(t268336, NM(2302), SITE(177134), t268337, uint32_t(1)); }); }); double a2_106166 = (less(s2_106165, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t268338[] = {(truthy(({ const Value t268339 = get(q2_106164, NM(523), SITE(177135)); truthy(t268339) ? t268339 : get(q2_106164, NM(1728), SITE(177136)); })) ? Value(9.0) : t_106163), Value(0.2), Value(1.8)}; call(G.st3_5365, undefined, t268338, uint32_t(3)); }))))) : (truthy(get(q2_106164, NM(523), SITE(177137))) ? 5.4 : (3.1 + ((2.6 * num(s2_106165)) * num(s2_106165)))));
if (less(s2_106165, Value(0.0), 3)) {
(void)({ const Value t268340 = p_106162; ({ const Value t268341[] = {Value(4.42), Value(0.99), Value(0.05), TX(17760), Value(0.0)}; invoke(t268340, NM(112), SITE(177138), t268341, uint32_t(5)); }); });
}
if ((a2_106166 < 9.0)) {
{
(void)({ const Value t268342[] = {p_106162, made(SHAPE(1043), {Value(14.0), Value(1.0)}), Value(a2_106166), Value(1.0), made(SHAPE(2800), {Value(1.0), Value((a2_106166 * 3.0)), Value(false)})}; call(G.auto_5422, undefined, t268342, uint32_t(5)); });
(void)({ const Value t268343 = q2_106164; ({ const Value t268344[] = {p_106162, t_106163, TX(2960), Value((a2_106166 - 0.2)), made(SHAPE(2801), {Value(1.0), Value(1.0), (less(s2_106165, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(866), Value(0.0), made(SHAPE(1401), {Value(0.47), Value((less(s2_106165, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t268343, NM(1976), SITE(177139), t268344, uint32_t(6)); }); });
(void)({ const Value t268345 = p_106162; ({ const Value t268346[] = {Value((a2_106166 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t268345, NM(314), SITE(177140), t268346, uint32_t(6)); }); });
}
}
return undefined;
}
// live 169970
Value w20397(const Call& c) { Globals& G = *now_; (void)c;     Value p_106186 = c[0]; Value t_106187 = c[1]; Value q2_106188 = c[2]; 
(void)({ const Value t268411[] = {p_106186, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_106187}; call(G.bunting_5484, undefined, t268411, uint32_t(7)); });
(void)({ const Value t268412[] = {p_106186, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_106187}; call(G.bunting_5484, undefined, t268412, uint32_t(7)); });
Value go4_106189 = ({ const Value t268413 = q2_106188; ({ const Value t268414[] = {TX(17782)}; invoke(t268413, NM(2302), SITE(177161), t268414, uint32_t(1)); }); }); double at14_106190 = (6.35 - (2.3 * num(({ const Value t268415[] = {Value((num((truthy(get(q2_106188, NM(1728), SITE(177162))) ? Value(0.0) : go4_106189)) / 9.0))}; call(G.clamp51_5464, undefined, t268415, uint32_t(1)); }))));
(void)({ const Value t268416[] = {p_106186, Value(at14_106190), Value((less(go4_106189, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w20398, "", 2, {t_106187, go4_106189}, 2))}; call(G.px2_5290, undefined, t268416, uint32_t(4)); });
(void)({ const Value t268417 = q2_106188; ({ const Value t268418[] = {p_106186, t_106187, TX(14888), Value(4.6), made(SHAPE(2804), {TX(959), Value((-1.0)), Value(1.0), TX(994)})}; invoke(t268417, NM(1976), SITE(177163), t268418, uint32_t(5)); }); });
(void)({ const Value t268419 = q2_106188; ({ const Value t268420[] = {p_106186, t_106187, TX(14642), Value(0.95), made(SHAPE(551), {TX(762)})}; invoke(t268419, NM(1976), SITE(177164), t268420, uint32_t(5)); }); });
(void)({ const Value t268421[] = {p_106186, Value(2.2), Value(1.0), TX(17271)}; call(G.chair2_5488, undefined, t268421, uint32_t(4)); });
(void)({ const Value t268422 = q2_106188; ({ const Value t268423[] = {p_106186, t_106187, TX(2480), Value(2.2), made(SHAPE(2805), {Value(1.0), TX(866)})}; invoke(t268422, NM(1976), SITE(177165), t268423, uint32_t(5)); }); });
(void)({ const Value t268424 = p_106186; ({ const Value t268425[] = {Value(3.3), Value((-0.3)), Value(function(w20400, "", 1, {}, 2))}; invoke(t268424, NM(431), SITE(177166), t268425, uint32_t(3)); }); });
return undefined;
}
// bracket 170673
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106561 = c[0]; 
return ({ const Value t269419[] = {Value(0.74), Value(0.0), Value(function(w20524, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1911), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3937), Value((-16.0)), Value(0.5)})}), Value(function(w20525, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269419, uint32_t(4)); });
}
// function 170890
Value w20574(const Call& c) { Globals& G = *now_; (void)c;     Value p_106720 = c[0]; Value w_106721 = c[1]; Value h4_106722 = c[2]; 
(void)({ const Value t269763[] = {p_106720, Value((-0.1)), add(w_106721, Value(0.2)), add(h4_106722, Value(0.2)), TX(17988), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5430, undefined, t269763, uint32_t(8)); });
(void)({ const Value t269764 = p_106720; ({ const Value t269765[] = {Value(1.1), Value((num(h4_106722) * 0.1)), Value(0.5), Value((num(h4_106722) * 0.5)), TX(16854), G.INK21_5463, Value(0.03)}; invoke(t269764, NM(126), SITE(177791), t269765, uint32_t(7)); }); });
(void)({ const Value t269766 = p_106720; ({ const Value t269767[] = {Value(1.35), Value((num(h4_106722) * 0.4)), Value(0.08), TX(17588), G.INK21_5463, Value(0.004)}; invoke(t269766, NM(112), SITE(177792), t269767, uint32_t(6)); }); });
(void)({ const Value t269768 = p_106720; ({ const Value t269769[] = {listed({listed({Value(1.35), Value((num(h4_106722) * 0.4))}), listed({Value(1.39), Value(((num(h4_106722) * 0.4) + 0.04))})}), TX(5340), Value(0.008)}; invoke(t269768, NM(183), SITE(177793), t269769, uint32_t(3)); }); });
return undefined;
}
// sweet 171046
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106815 = c[0]; 
return ({ const Value t270006[] = {Value(0.8), Value(0.0), Value(function(w20604, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)})}), Value(function(w20605, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270006, uint32_t(4)); });
}
// answer 171550
Value w20685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107049 = c[0]; 
Value c2_107050 = ({ Value t270737; t270737 = ({ const Value t270739 = ({ const Value t270738 = get(self, NM(517), SITE(178543)); if (t270738.none()) goto L270736; get(t270738, NM(1952), SITE(178544)); }); ({ const Value t270740[] = {Value(function(w20686, "", 1, {k_107049}, 2))}; invoke(t270739, NM(355), SITE(178545), t270740, uint32_t(1)); }); }); L270736: t270737; });
if (truthy(({ const Value t270742 = ({ const bool t270741 = !truthy(c2_107050); t270741 ? Value(t270741) : get(c2_107050, NM(854), SITE(178546)); }); truthy(t270742) ? t270742 : get(self, NM(2341), SITE(178547)); }))) {
return undefined;
}
(void)({ const Value t270743 = self; ({ const Value t270744[] = {k_107049, c2_107050}; invoke(t270743, NM(2277), SITE(178548), t270744, uint32_t(2)); }); });
(void)({ const Value t270745 = get(self, NM(1393), SITE(178549)); ({ const Value t270746[] = {k_107049}; invoke(t270745, NM(3962), SITE(178550), t270746, uint32_t(1)); }); });
(void)({ const Value t270747 = self; ({ const Value t270748[] = {listed({TX(2), (truthy(({ const Value t270749 = regex(TX(18090), ""); ({ const Value t270750[] = {get(c2_107050, NM(1953), SITE(178553))}; invoke(t270749, NM(210), SITE(178554), t270750, uint32_t(1)); }); })) ? get(c2_107050, NM(1953), SITE(178551)) : add(get(c2_107050, NM(1953), SITE(178552)), TX(2801))), TX(2), TX(15477)})}; invoke(t270747, NM(48), SITE(178555), t270748, uint32_t(1)); }); });
(void)({ const Value t270751 = self; invoke(t270751, NM(442), SITE(178556), nullptr, uint32_t(0)); });
return undefined;
}
// function 171803
Value w20732(const Call& c) { (void)c;   const double id_107108 = num(c.fn->held_()[0]);  Value l_107110 = c[0]; 
return Value(equal(get(l_107110, NM(49), SITE(178898)), Value(id_107108)));
}
// words 172075
Value w20775(const Call& c) { (void)c;     Value k_107200 = c[0]; 
return ({ Value t271515 = ({ const Value t271512 = element(k_107200, 0.0); invoke(t271512, NM(1563), SITE(179412), nullptr, uint32_t(0)); }); add(t271515, ({ const Value t271513 = k_107200; ({ const Value t271514[] = {Value(1.0)}; invoke(t271513, NM(211), SITE(179413), t271514, uint32_t(1)); }); })); });
}
// function 172298
Value w20889(const Call& c) { (void)c;     Value g_107457 = c[0]; 
return get(g_107457, NM(1952), SITE(180263));
}
// ask 172625
static Sleeper g20937(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t272624 = get(global(NM(5), SITE(180511)), NM(952), SITE(180512)); truthy(t272624) ? t272624 : get(self, NM(2710), SITE(180513)); }))) {
co_return undefined;
}
{ bool t272627 = false; Value t272626; try {
Value r_107535 = (co_await Wait{({ const Value t272628[] = {TX(6440), made(SHAPE(2894), {TX(6451)})}; call(global(NM(1208), SITE(180514)), undefined, t272628, uint32_t(2)); })});
if (!truthy(get(r_107535, NM(1215), SITE(180515)))) {
co_return undefined;
}
const Value t272630 = (co_await Wait{({ const Value t272629 = r_107535; invoke(t272629, NM(1216), SITE(180516), nullptr, uint32_t(0)); })}); needObject(t272630); Value v_107536 = get(t272630, NM(167), SITE(180517));
if (!truthy(v_107536)) {
co_return undefined;
}
if (equal(get(self, NM(167), SITE(180518)), null)) {
(void)({ const Value t272631 = v_107536; set(self, NM(167), t272631, SITE(180519)); t272631; });
} else {
if (!equal(v_107536, get(self, NM(167), SITE(180520)))) {
(void)({ const bool t272632 = true; set(self, NM(2710), Value(t272632), SITE(180521)); t272632; });
}
}
}
 catch (Thrown& t272625) { t272627 = true; t272626 = t272625.v; } if (t272627) { 
} }
co_return undefined;
}
Value w20937(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20937(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 172654
Value w20940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272646 = G.fresh3_5598; invoke(t272646, NM(2411), SITE(180540), nullptr, uint32_t(0)); });
}
// function 172686
Value w20949(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107546 = c[0]; 
return ({ const Value t272673 = G.store4_4336; ({ const Value t272674[] = {TX(18402), h4_107546}; invoke(t272673, NM(179), SITE(180578), t272674, uint32_t(2)); }); });
}
// function 172825
Value w20958(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_107557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_107558 = c[0]; Value i_107559 = c[1]; 
if ((Jmod(num(i_107559), 2.0) == 0.0)) {
(void)({ const Value t272708 = G.rum_5847; ({ const Value t272709[] = {Value(Jmax(50.0, num(q2_107558))), Value(0.75), Value(0.6), at14_107557->v}; invoke(t272708, NM(858), SITE(180613), t272709, uint32_t(4)); }); });
}
(void)(at14_107557->v = add(at14_107557->v, q2_107558));
return undefined;
}
// function 172850
Value w20961(const Call& c) { (void)c;     Value q2_107566 = c[0]; 
return Value(equal(element(q2_107566, 0.0), Value(3.0)));
}
// keyUp 173658
Value w21036(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5707)) {
{
(void)({ const Value t273372[] = {G.keyT_5707}; call(global(NM(1214), SITE(181224)), undefined, t273372, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if (equal(G.keyIs_5708, TX(2750))) {
if (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t273373[] = {Value(true)}; call(G.crank6_5721, undefined, t273373, uint32_t(1)); });
 } else { (void)({ const Value t273374[] = {Value(false)}; call(G.power_5713, undefined, t273374, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5708, TX(3235))) {
(void)({ const Value t273375[] = {TX(18479), TX(2), Value(1500.0)}; call(G.say3_6970, undefined, t273375, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t273376 = G.cranking_5720; !truthy(t273376) ? t273376 : Value(!truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t273377[] = {Value(false)}; call(G.crank6_5721, undefined, t273377, uint32_t(1)); });
if (((equal(G.keyIs_5708, TX(2750)) && ({ double t273380 = ({ Value t273379 = ({ const Value t273378 = global(NM(1028), SITE(181225)); invoke(t273378, NM(939), SITE(181226), nullptr, uint32_t(0)); }); (num(t273379) - num(G.keyAt_5709)); }); (t273380 < G.TAP2_5706); })) && !less(get(get(G.host3_5560, NM(939), SITE(181227)), NM(2321), SITE(181228)), Value(0.0), 1))) {
(void)({ const Value t273381[] = {Value(false)}; call(G.power_5713, undefined, t273381, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5708 = TX(2));
return undefined;
}
// noCruise 173946
Value w21094(const Call& c) { Globals& G = *now_; (void)c;     Value t_107704 = c[0]; 
return (truthy(get(get(G.S36_5579, NM(930), SITE(181453)), NM(927), SITE(181454))) ? TX(2) : (!less(get(t_107704, NM(2321), SITE(181452)), Value(0.0), 1) ? TX(18497) : ((less(get(t_107704, NM(35), SITE(181449)), Value(0.0), 0) || (equal(get(t_107704, NM(35), SITE(181450)), Value(0.0)) && !truthy(get(t_107704, NM(2388), SITE(181451))))) ? TX(18498) : ((Jround(num(get(t_107704, NM(1829), SITE(181448)))) < 20.0) ? glue({TX(18499), Value(std::ceil((20.0 * num(get(G.U_21, NM(135), SITE(181445)))))), TX(197), get(G.U_21, NM(115), SITE(181446)), TX(18500)}) : (less(get(G.S36_5579, NM(535), SITE(181447)), Value(0.02), 1) ? TX(18501) : TX(2))))));
}
// function 173994
Value w21105(const Call& c) { Globals& G = *now_; (void)c;     Value e_107714 = c[0]; 
if (!equal(get(G.S36_5579, NM(322), SITE(181501)), TX(2787))) {
(void)f21102(e_107714);
}
return undefined;
}
// RUMBLES 174176
Value w21163(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107798 = ({ const Value t273962 = G.rum_5847; invoke(t273962, NM(675), SITE(181833), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_5848, NM(101), SITE(181835))) ? TX(18748) : (truthy(c2_107798) ? TX(18749) : (equal(c2_107798, null) ? TX(18750) : (truthy(get(G.rum_5847, NM(3526), SITE(181834))) ? TX(18751) : TX(18752)))));
}
// function 174269
Value w21203(const Call& c) { Globals& G = *now_; (void)c;     Value k_107843 = c[0]; 
return Value(({ Value t274181 = element(get(G.S36_5579, NM(2285), SITE(181998)), k_107843); equal(t274181, element(G.TALKS_5578, k_107843)); }));
}
// race 174737
Value w21265(const Call& c) { Globals& G = *now_; (void)c;     Value run9_107897 = c[0]; Value o_107898 = c[1]; 
return ({ const Value t274522 = G.runs4_5831; ({ const Value t274523[] = {run9_107897, o_107898}; invoke(t274522, NM(1783), SITE(182323), t274523, uint32_t(2)); }); });
}
// covered 174737
Value w21270(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_5774));
}
// function 174900
Value w21328(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5579, NM(1019), SITE(182443)), TX(2201)) && !truthy(({ const Value t274702 = get(G.body2_5553, NM(18), SITE(182444)); ({ const Value t274703[] = {TX(4929)}; invoke(t274702, NM(2346), SITE(182445), t274703, uint32_t(1)); }); })))) {
return call(G.togDemo_5764, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t274704[] = {G.againT_5843}; call(global(NM(1214), SITE(182446)), undefined, t274704, uint32_t(1)); });
if (((equal(get(G.S36_5579, NM(1019), SITE(182447)), TX(38)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_5843 = ({ const Value t274705[] = {G.again2_5846, Value(600.0)}; call(global(NM(1030), SITE(182448)), undefined, t274705, uint32_t(2)); }));
} else {
(void)call(G.again2_5846, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w41, "townfolk.js:46 function"},
{(const void*)w43, "townfolk.js:50 function"},
{(const void*)w158, "germanykit.js:50 function"},
{(const void*)w222, "germanydom.js:26 function"},
{(const void*)w340, "road.js:138 function"},
{(const void*)f389, "road.js:46 joint3"},
{(const void*)w443, "road.js:211 lanesEach"},
{(const void*)f497, "roaddrivers.js:69 manners"},
{(const void*)f505, "roadsolid.js:26 inside5"},
{(const void*)f558, "figure.js:201 straw"},
{(const void*)w567, "figure.js:207 beer"},
{(const void*)w571, "figure.js:207 banana"},
{(const void*)w608, "figure.js:212 rod"},
{(const void*)f662, "fauna.js:159 st5"},
{(const void*)w668, "fauna.js:182 function"},
{(const void*)w748, "nature.js:22 function"},
{(const void*)w775, "stationroom.js:79 function"},
{(const void*)w809, "roadstop.js:34 function"},
{(const void*)f833, "roadstop.js:73 price"}, {(const void*)w833, "roadstop.js:73 price"},
{(const void*)f847, "restplace.js:23 run9"},
{(const void*)w912, "stationlocal.js:57 function"},
{(const void*)w961, "stationlocal.js:89 when"},
{(const void*)w974, "stationlocal.js:94 function"},
{(const void*)w1045, "stationlocal.js:137 function"},
{(const void*)g1071, "stationlocal.js:156 function"}, {(const void*)w1071, "stationlocal.js:156 function"},
{(const void*)w1227, "stationwild.js:62 function"},
{(const void*)g1229, "stationwild.js:63 function"}, {(const void*)w1229, "stationwild.js:63 function"},
{(const void*)w1347, "stationmoonrest.js:32 function"},
{(const void*)w1359, "stationmoonrest.js:40 function"},
{(const void*)g1393, "stationmoon.js:13 function"}, {(const void*)w1393, "stationmoon.js:13 function"},
{(const void*)w1458, "stationmoon.js:35 function"},
{(const void*)w1461, "stationmoon.js:35 function"},
{(const void*)f1580, "carart.js:1208 by3"},
{(const void*)w1952, "light.js:129 function"},
{(const void*)f1974, "roadview.js:157 drawRoad"}, {(const void*)w1974, "roadview.js:157 drawRoad"},
{(const void*)f2047, "roadview.js:425 see3"},
{(const void*)w2051, "roadview.js:427 function"},
{(const void*)f2324, "roadview.js:716 x"},
{(const void*)f2336, "roadview.js:785 X"},
{(const void*)f2416, "nevadaview.js:112 at14"},
{(const void*)w2520, "nevadaland.js:159 function"},
{(const void*)f2545, "nevadacanyon.js:43 f3"},
{(const void*)f2567, "nevadacity.js:141 digger"},
{(const void*)f2587, "nevadacity.js:160 g"},
{(const void*)f2696, "africamarket.js:90 mat5"}, {(const void*)w2696, "africamarket.js:90 mat5"},
{(const void*)f2764, "asiaview.js:172 ring6"},
{(const void*)w2775, "asiaview.js:396 function"},
{(const void*)w2809, "asiaplaces.js:91 function"},
{(const void*)f2885, "asiabazaar.js:44 r"},
{(const void*)f3068, "mooncity.js:63 person3"},
{(const void*)f3084, "mooncity.js:95 cells3"}, {(const void*)w3084, "mooncity.js:95 cells3"},
{(const void*)w3098, "mooncity.js:108 function"},
{(const void*)w3110, "mooncity.js:111 function"},
{(const void*)w3635, "japanlittles.js:23 function"},
{(const void*)f3699, "gallery.js:15 frost"},
{(const void*)f3726, "portal.js:53 pt"},
{(const void*)w3749, "borewall.js:36 function"},
{(const void*)w3915, "stop.js:76 function"},
{(const void*)f3920, "form3.js:19 solid3"},
{(const void*)f4054, "form3.js:192 r"},
{(const void*)w4099, "houses.js:43 at"},
{(const void*)f4111, "houses.js:54 e"},
{(const void*)w4161, "meet.js:10 lanesEach"},
{(const void*)f4410, "solid.js:48 put_"},
{(const void*)w4417, "solid.js:53 function"},
{(const void*)w4462, "solid.js:76 function"},
{(const void*)w4466, "solid.js:77 function"},
{(const void*)f4516, "solid.js:130 four3"},
{(const void*)w4565, "traffic.js:43 plate4"},
{(const void*)f4705, "scene.js:114 stride2"}, {(const void*)w4705, "scene.js:114 stride2"},
{(const void*)w4723, "crash.js:132 function"},
{(const void*)w4768, "ground.js:34 function"},
{(const void*)w4805, "builder.js:23 function"},
{(const void*)w4963, "story.js:588 short"},
{(const void*)f5059, "career.js:471 tell"},
{(const void*)w5139, "career.js:839 function"},
{(const void*)w5143, "career.js:845 function"},
{(const void*)w5243, "shoprudy.js:25 function"},
{(const void*)w5359, "shopollie.js:20 function"},
{(const void*)w5388, "shopollie.js:72 function"},
{(const void*)w5453, "shopdrive.js:37 function"},
{(const void*)w5573, "shopshed.js:126 shedTruck"},
{(const void*)w5648, "shopshed.js:224 at"},
{(const void*)w5849, "shopacts.js:162 function"},
{(const void*)w5966, "shopbig.js:72 function"},
{(const void*)w6238, "draw.js:252 function"},
{(const void*)w6421, "dials2.js:413 function"},
{(const void*)w6565, "dials.js:224 back"},
{(const void*)w6663, "dials.js:416 function"},
{(const void*)w6673, "dials.js:425 function"},
{(const void*)w6691, "dials.js:445 cell"},
{(const void*)w6725, "dials.js:527 dim12"},
{(const void*)w6855, "clocks.js:267 tint"},
{(const void*)w7028, "townfolk.js:12 busy"},
{(const void*)w7041, "trains.js:7 n"},
{(const void*)w7090, "form.js:38 lineTo"},
{(const void*)w7187, "germanyview.js:93 function"},
{(const void*)w7192, "germanyview.js:126 schnucken"},
{(const void*)w7238, "germanydom.js:21 stone"},
{(const void*)w7256, "germanydom.js:54 r"},
{(const void*)f7309, "alpsview.js:51 p"},
{(const void*)w7389, "alpsview.js:162 race"},
{(const void*)w7524, "germanyland.js:59 function"},
{(const void*)w7541, "germanyland.js:102 lookOf2"},
{(const void*)w7561, "germanyland.js:172 function"},
{(const void*)w7626, "germanylittles.js:69 reedstacks"},
{(const void*)f7682, "road.js:7 r"}, {(const void*)w7682, "road.js:7 r"},
{(const void*)w7684, "road.js:7 function"},
{(const void*)w7733, "roadhorn.js:7 function"},
{(const void*)w7760, "roadhorn.js:69 function"},
{(const void*)w8205, "wildkin.js:137 macaqueWalk"},
{(const void*)w8290, "roadyard.js:64 function"},
{(const void*)w8322, "stationroom.js:26 function"},
{(const void*)w8396, "roadstop.js:180 rear"},
{(const void*)w8446, "stationlocal.js:37 function"},
{(const void*)w8513, "stationplays.js:92 function"},
{(const void*)w8691, "stationlife.js:176 function"},
{(const void*)w8788, "stationlife.js:262 balls"},
{(const void*)w8869, "roadherd.js:58 word"},
{(const void*)w8908, "paint.js:80 draw"},
{(const void*)w8911, "paint.js:82 draw"},
{(const void*)w9005, "carart.js:1343 function"},
{(const void*)w9097, "roadage.js:51 h"},
{(const void*)w9117, "roadage.js:74 h4"},
{(const void*)w9291, "weather.js:58 function"},
{(const void*)w9331, "wild.js:13 when"},
{(const void*)f9468, "weatherview.js:144 wide4"},
{(const void*)w9562, "shopthings.js:121 basket"},
{(const void*)w9578, "shopthings.js:135 function"},
{(const void*)w9707, "light.js:151 street"},
{(const void*)w9739, "roadview.js:51 brink"},
{(const void*)w9753, "roadview.js:92 at"},
{(const void*)w9784, "roadview.js:126 function"},
{(const void*)f9932, "alpsland.js:17 mat5"}, {(const void*)w9932, "alpsland.js:17 mat5"},
{(const void*)w9984, "alpsregions.js:16 species"},
{(const void*)w10022, "alpslittles.js:40 applecrates"},
{(const void*)w10041, "alpslittles.js:68 function"},
{(const void*)w10081, "tow.js:6 function"},
{(const void*)w10169, "nevadaview.js:229 function"},
{(const void*)w10208, "nevadaview.js:276 function"},
{(const void*)w10233, "nevadaview.js:311 function"},
{(const void*)w10400, "nevadasights.js:36 function"},
{(const void*)w10505, "nevadasights.js:155 function"},
{(const void*)w10627, "nevadalittles.js:138 convoy"},
{(const void*)w10695, "nevadacity.js:51 function"},
{(const void*)w10934, "africaview.js:5 lampOn2"},
{(const void*)w10964, "africaview.js:32 function"},
{(const void*)w11056, "stalls.js:23 function"},
{(const void*)w11163, "asiaview.js:43 areca"},
{(const void*)w11315, "asiaplaces.js:23 cones"},
{(const void*)w11317, "asiaplaces.js:24 coneAt"},
{(const void*)w11531, "africaplaces.js:225 griot"},
{(const void*)w11546, "africa.js:9 night4"},
{(const void*)w11649, "asiabazaar.js:40 function"},
{(const void*)w11860, "floridaview.js:245 parrothead"},
{(const void*)w11911, "floridaview.js:350 function"},
{(const void*)f12010, "floridaplaces.js:206 w"},
{(const void*)w12070, "floridaplaces.js:258 tubers"},
{(const void*)w12363, "moontown.js:90 busker"},
{(const void*)w12372, "moontown.js:101 juggler"},
{(const void*)w12445, "mooncity.js:127 b"},
{(const void*)w12649, "dreamview.js:159 bouldertrack"},
{(const void*)w12664, "dream.js:8 mare"},
{(const void*)w12686, "japankit.js:15 himawari"},
{(const void*)w12697, "japankit.js:17 bare"},
{(const void*)w12704, "japankit.js:39 down2"},
{(const void*)w12718, "japankit.js:66 function"},
{(const void*)w12742, "japankit.js:99 susuki"},
{(const void*)w12865, "japanplaces.js:36 function"},
{(const void*)w12946, "japanlittles.js:26 step3"},
{(const void*)w12998, "japanlittles.js:86 taxirank"},
{(const void*)w13072, "japancars.js:34 function"},
{(const void*)w13129, "japan.js:80 species"},
{(const void*)w13239, "rails.js:48 clear"},
{(const void*)w13263, "portal.js:6 dim3"},
{(const void*)w13275, "bridges.js:8 at8"},
{(const void*)w13280, "sites.js:15 function"},
{(const void*)w13452, "mend.js:6 four"},
{(const void*)w13615, "moon.js:114 function"},
{(const void*)w13682, "moon.js:157 function"},
{(const void*)w13739, "moon.js:182 km"},
{(const void*)f13751, "moon.js:202 r"},
{(const void*)f13755, "moon.js:207 Y"},
{(const void*)w13773, "moon.js:235 function"},
{(const void*)w13799, "form3.js:44 lit32"},
{(const void*)w13945, "scene.js:36 mild"},
{(const void*)w13963, "scene.js:61 linesOf"},
{(const void*)f13988, "scene.js:100 inBri"},
{(const void*)w14019, "scene.js:117 function"},
{(const void*)w14020, "scene.js:117 function"},
{(const void*)w14061, "scene.js:147 signSpot"},
{(const void*)w14136, "scene.js:222 sg"},
{(const void*)w14161, "scene.js:250 function"},
{(const void*)w14258, "pen.js:14 function"},
{(const void*)w14259, "pen.js:19 span6"},
{(const void*)w14300, "solid.js:156 stand6"},
{(const void*)w14344, "traffic.js:96 back"},
{(const void*)w14435, "traffic.js:269 function"},
{(const void*)w14550, "traffic.js:469 back"},
{(const void*)w14832, "young.js:323 draw"},
{(const void*)w14885, "street.js:4 sym"},
{(const void*)w14901, "street.js:89 bonnet"},
{(const void*)w14964, "icons.js:13 on2"},
{(const void*)w14980, "icons.js:102 bonnet"},
{(const void*)w15192, "hoods.js:41 draw"},
{(const void*)w15202, "hoods.js:57 draw"},
{(const void*)w15663, "room.js:28 f"},
{(const void*)w15672, "room.js:36 function"},
{(const void*)w15748, "icons.js:3 crank3"},
{(const void*)w15880, "scene.js:87 function"},
{(const void*)w16006, "scene.js:525 function"},
{(const void*)w16130, "ride.js:48 under"},
{(const void*)w16281, "garage.js:75 again"},
{(const void*)w16286, "garage.js:81 o"},
{(const void*)w16290, "garage.js:89 frame"},
{(const void*)w16359, "crowd.js:229 pick"},
{(const void*)w16450, "surroundlife.js:46 function"},
{(const void*)w16565, "surroundlife.js:167 function"},
{(const void*)w16569, "surroundlife.js:171 function"},
{(const void*)w16585, "surroundlife.js:188 function"},
{(const void*)w16601, "surroundlife.js:200 function"},
{(const void*)w16606, "surroundlife.js:206 open7"},
{(const void*)w16609, "surroundlife.js:206 warm14"},
{(const void*)w16677, "surround.js:74 function"},
{(const void*)w16786, "surround.js:178 between"},
{(const void*)w16806, "surround.js:216 far7"},
{(const void*)w16863, "station.js:13 landOf2"},
{(const void*)w17289, "venue.js:161 lies"},
{(const void*)w17360, "tour.js:25 function"},
{(const void*)w17472, "hello.js:16 constructor"},
{(const void*)w17592, "story.js:120 then"},
{(const void*)w17658, "story.js:246 then"},
{(const void*)w17725, "story.js:350 none"},
{(const void*)w17853, "career.js:82 a"},
{(const void*)w17873, "career.js:189 added"},
{(const void*)w17890, "career.js:212 sprayPrice"},
{(const void*)w18000, "career.js:464 function"},
{(const void*)w18012, "career.js:486 text"},
{(const void*)w18013, "career.js:487 ok"},
{(const void*)w18026, "career.js:490 text"},
{(const void*)w18029, "career.js:491 title"},
{(const void*)w18127, "career.js:571 dyno"},
{(const void*)w18259, "career.js:950 cond"},
{(const void*)w18273, "career.js:965 function"},
{(const void*)w18332, "career.js:1009 function"},
{(const void*)w18460, "careerrun.js:86 first"},
{(const void*)w18580, "shopmarta.js:40 function"},
{(const void*)w18594, "shopway.js:11 backs2"},
{(const void*)w18620, "shopollie.js:1 STORIES"},
{(const void*)w18626, "shopollie.js:1 fits"},
{(const void*)w18669, "shopollie.js:34 folds"},
{(const void*)w18922, "shophome.js:36 function"},
{(const void*)w18961, "shophome.js:97 function"},
{(const void*)w19005, "shophome.js:136 function"},
{(const void*)w19032, "shopshed.js:5 on6"},
{(const void*)w19068, "shopshed.js:58 function"},
{(const void*)w19149, "shopshed.js:181 glitter"},
{(const void*)w19183, "shopacts.js:169 view"},
{(const void*)w19248, "shoplife.js:31 function"},
{(const void*)w19287, "shoplife.js:44 at"},
{(const void*)w19298, "shoplife.js:47 at"},
{(const void*)w19302, "shoplife.js:48 function"},
{(const void*)w19689, "firstplaces.js:21 tractor"},
{(const void*)w19692, "firstplaces.js:29 cam"},
{(const void*)w19720, "firstplaces.js:92 function"},
{(const void*)w19773, "firstevening.js:23 function"},
{(const void*)f19820, "firstevening.js:105 box10"},
{(const void*)w20106, "weekcard.js:127 function"},
{(const void*)w20131, "weekcard.js:145 box"},
{(const void*)w20142, "weekcard.js:150 live"},
{(const void*)w20164, "weekcard.js:170 live"},
{(const void*)w20211, "weekcard.js:196 pick5"},
{(const void*)w20232, "storynear.js:26 FACE3"},
{(const void*)w20388, "storyart.js:123 live"},
{(const void*)w20397, "storyart.js:130 live"},
{(const void*)w20523, "storyart.js:192 bracket"},
{(const void*)w20574, "storyart.js:209 function"},
{(const void*)w20603, "storyart.js:219 sweet"},
{(const void*)w20685, "storyview.js:62 answer"},
{(const void*)w20732, "careerview.js:91 function"},
{(const void*)w20775, "careerview.js:147 words"},
{(const void*)w20889, "careerview.js:263 function"},
{(const void*)g20937, "main.js:83 ask"}, {(const void*)w20937, "main.js:83 ask"},
{(const void*)w20940, "main.js:85 function"},
{(const void*)w20949, "main.js:91 function"},
{(const void*)w20958, "main.js:122 function"},
{(const void*)w20961, "main.js:128 function"},
{(const void*)w21036, "main.js:281 keyUp"},
{(const void*)w21094, "main.js:320 noCruise"},
{(const void*)w21105, "main.js:325 function"},
{(const void*)w21163, "main.js:384 RUMBLES"},
{(const void*)w21203, "main.js:411 function"},
{(const void*)w21265, "main.js:478 race"},
{(const void*)w21270, "main.js:478 covered"},
{(const void*)w21328, "main.js:501 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
