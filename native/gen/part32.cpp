#include "game.hpp"
// r 9587
Value f64(Value n4_7441, Value i_7433) { Globals& G = *now_; 
return ({ const Value t577[] = {get(i_7433, NM(106), SITE(458)), n4_7441, Value(0.0)}; call(G.hash_226, undefined, t577, uint32_t(3)); });
}
Value w64(const Call& c) { (void)c; const Value i_7433 = c.fn->held_()[0]; return Value(f64(c[0], i_7433)); }
// function 10020
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7622 = c.fn->held_()[0]; const Value y_7623 = c.fn->held_()[1];  Value l_7624 = c[0]; 
return ({ const Value t922[] = {l_7624, x_7622, y_7623}; call(G.inside2_374, undefined, t922, uint32_t(3)); });
}
// H6 14984
Value f253(Value X_9055, Value world_9041) { 
return ({ const Value t3528 = world_9041; ({ const Value t3529[] = {X_9055}; invoke(t3528, NM(40), SITE(2280), t3529, uint32_t(1)); }); });
}
// man4 15089
Value f262(double x_9131, double q2_9132, double up6_9133, Value P14_9096, Value a2_9097, Value b_9098, Value seed2_9102, Value K_9095, Value L3_9104, double on13_9106) { Globals& G = *now_; if (missing(up6_9133)) up6_9133 = 0.5; 
double t_9134 = (1.6 + (0.16 * num(f257(q2_9132, 3.0, seed2_9102)))); double y_9135 = (-0.35);
(void)({ Value t3689; t3689 = ({ const Value t3690 = P14_9096; const Value t3691 = get(t3690, NM(231), SITE(2329)); if (t3691.none()) goto L3688; ({ const Value t3692[] = {add(a2_9097, Value(x_9131)), add(add(b_9098, Value(y_9135)), Value(t_9134)), Value(0.125), f258(G.SKIN2_567, up6_9133, K_9095, L3_9104, on13_9106), Value(false)}; call(t3691, t3690, t3692, uint32_t(5)); }); }); L3688: t3689; });
if (!truthy(get(P14_9096, NM(231), SITE(2330)))) {
(void)f261((x_9131 - 0.11), ((y_9135 + t_9134) - 0.12), Value(0.22), 0.24, G.SKIN2_567, up6_9133, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
}
(void)f261((x_9131 - 0.22), (y_9135 + 0.72), Value(0.44), (t_9134 - 0.88), ({ Value t3693 = G.CLOTH_563; element(t3693, double(i32((num(f257(q2_9132, 4.0, seed2_9102)) * 6.0)) | i32(0.0))); }), up6_9133, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
(void)f261((x_9131 - 0.16), Jmax(0.0, y_9135), Value(0.32), (0.72 - Jmax(0.0, (-y_9135))), G.DARK3_566, up6_9133, P14_9096, a2_9097, b_9098, K_9095, L3_9104, on13_9106);
return undefined;
}
// function 15162
Value w266(const Call& c) { (void)c;   const double up6_9181 = num(c.fn->held_()[0]);  Value v_9184 = c[0]; 
return Value((num(v_9184) * up6_9181));
}
// function 17077
Value w286(const Call& c) { (void)c;   const double a2_9316 = num(c.fn->held_()[0]); const double g0_9266 = num(c.fn->held_()[1]); Box* f3_9315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_9267 = num(c.fn->held_()[3]);  Value e_9317 = c[0]; 
return listed({listed({Value(((a2_9316 + 0.1) + (num(e_9317) * 0.457))), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 0.2))}), listed({Value(((a2_9316 + 0.1) + (num(e_9317) * 0.457))), Value(((g0_9266 + ((num(f3_9315->v) - 1.0) * f0_9267)) + 1.15))})});
}
// function 17093
Value w288(const Call& c) { (void)c;   const double q2_9334 = num(c.fn->held_()[0]); const double v_9335 = num(c.fn->held_()[1]); const double b_9328 = num(c.fn->held_()[2]);  Value __9336 = c[0]; Value i_9337 = c[1]; 
return listed({listed({Value((q2_9334 + (((v_9335 - q2_9334) * num(add(i_9337, Value(0.5)))) / 5.0))), Value((b_9328 + 0.12))}), listed({Value((q2_9334 + (((v_9335 - q2_9334) * num(add(i_9337, Value(0.5)))) / 5.0))), Value((b_9328 + 0.78))})});
}
// grade 19134
Value f315(double m3_9514, Value H6_9518, Value X_9512, Value G16_9519) { 
{ double i_9585 = 0.0;
for (; (i_9585 < m3_9514); (i_9585 = (i_9585 + 1.0))) {
(void)({ double t4794 = i_9585; ({ const double t4793 = ({ double t4792 = ({ Value t4790 = element(H6_9518, (i_9585 + 1.0)); (num(t4790) - num(element(H6_9518, i_9585))); }); (t4792 / ({ Value t4791 = element(X_9512, (i_9585 + 1.0)); (num(t4791) - num(element(X_9512, i_9585))); })); }); put(G16_9519, Value(t4794), Value(t4793)); t4793; }); });
} }
return undefined;
}
// function 19080
Value w399(const Call& c) { (void)c;   const Value q2_9896 = c.fn->held_()[0];  Value o_9897 = c[0]; 
return Value((({ double t5134 = ({ Value t5133 = get(q2_9896, NM(98), SITE(3243)); (num(t5133) - num(get(o_9897, NM(98), SITE(3244)))); }); (t5134 - num(get(o_9897, NM(171), SITE(3245)))); }) > 120000.0));
}
// classOf2 19465
Value f409(Value c2_9918, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
Value R3_9919 = element(REG_9429->v, get(c2_9918, NM(89), SITE(3268)));
return (truthy(get(R3_9919, NM(414), SITE(3273))) ? TX(174) : ({ const Value t5157 = ({ const Value t5156[] = {seed2_9426->v, add(Value(100.0), get(c2_9918, NM(110), SITE(3269))), get(c2_9918, NM(356), SITE(3270))}; call(G.dice2_662, undefined, t5156, uint32_t(3)); }); ({ const Value t5158[] = {get(R3_9919, NM(412), SITE(3271))}; invoke(t5157, NM(302), SITE(3272), t5158, uint32_t(1)); }); }));
}
// windAt 19563
Value f430(Value s2_10002, Value t_10003, Box* of3_9480, Box* seed2_9426, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value W8_10004 = f420(s2_10002, Value(function(w431, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double slow5_10005 = (0.75 + (0.55 * num(({ const Value t5289[] = {seed2_9426->v, Value(81.0), Value(({ double t5290 = (num(s2_10002) / 30000.0); (t5290 + (num(t_10003) * 0.4)); }))}; call(G.noise_227, undefined, t5289, uint32_t(3)); })))); double v_10006 = (num(W8_10004) * (slow5_10005 + (0.18 * num(({ const Value t5291[] = {seed2_9426->v, Value(82.0), Value((num(t_10003) * 220.0))}; call(G.noise_227, undefined, t5291, uint32_t(3)); }))))); double dir_10007 = ({ double t5294 = (250.0 * G.RAD2_660); (t5294 + (num(({ const Value t5292[] = {seed2_9426->v, Value(83.0), Value(({ double t5293 = (num(s2_10002) / 90000.0); (t5293 + (num(t_10003) * 0.12)); }))}; call(G.noise_227, undefined, t5292, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10006)), Value(dir_10007), Value((num(W8_10004) * slow5_10005))});
}
Value w430(const Call& c) { (void)c; Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f430(c[0], c[1], of3_9480, seed2_9426, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462)); }
// limb6 20734
Value f495(Value l_10512, double t_10513, Value col_10514, Value c2_10498, Value line8_10502, double w_10501, Value tone3_10503) { 
(void)({ const Value t6443 = TX(82); set(c2_10498, NM(157), t6443, SITE(4310)); t6443; });
(void)({ const Value t6444 = c2_10498; invoke(t6444, NM(159), SITE(4311), nullptr, uint32_t(0)); });
(void)({ const Value t6445 = l_10512; ({ const Value t6446[] = {Value(function(w496, "", 2, {c2_10498}, 2))}; invoke(t6445, NM(21), SITE(4312), t6446, uint32_t(1)); }); });
(void)({ const Value t6447 = line8_10502; set(c2_10498, NM(158), t6447, SITE(4313)); t6447; });
(void)({ const double t6448 = (t_10513 + (1.6 * w_10501)); set(c2_10498, NM(162), Value(t6448), SITE(4314)); t6448; });
(void)({ const Value t6449 = c2_10498; invoke(t6449, NM(163), SITE(4315), nullptr, uint32_t(0)); });
(void)({ const Value t6451 = ({ const Value t6450[] = {col_10514}; call(tone3_10503, undefined, t6450, uint32_t(1)); }); set(c2_10498, NM(158), t6451, SITE(4316)); t6451; });
(void)({ const double t6452 = t_10513; set(c2_10498, NM(162), Value(t6452), SITE(4317)); t6452; });
(void)({ const Value t6453 = c2_10498; invoke(t6453, NM(163), SITE(4318), nullptr, uint32_t(0)); });
return undefined;
}
// tame 29054
Value f746(Value land_12006) { 
if (truthy(({ const Value t11796 = get(land_12006, NM(848), SITE(7558)); truthy(t11796) ? t11796 : get(land_12006, NM(849), SITE(7559)); }))) {
return land_12006;
}
(void)({ const bool t11797 = true; set(land_12006, NM(849), Value(t11797), SITE(7560)); t11797; });
for (Keys t11798(get(land_12006, NM(392), SITE(7561))); t11798.next();) { Value k_12007 = t11798.now();
{
Value R3_12008 = element(get(land_12006, NM(392), SITE(7562)), k_12007);
if (truthy(get(R3_12008, NM(849), SITE(7563)))) {
continue;
}
(void)({ const bool t11799 = true; set(R3_12008, NM(849), Value(t11799), SITE(7564)); t11799; });
for (Walk t11800(listed({TX(629), TX(630), TX(631)})); t11800.next();) { Value n3_12009 = t11800.now();
if (truthy(element(R3_12008, n3_12009))) {
(void)({ const Value t11801 = f743(element(R3_12008, n3_12009), true); put(R3_12008, n3_12009, t11801); t11801; });
}
}
if (truthy(get(R3_12008, NM(850), SITE(7565)))) {
(void)({ const Value t11804 = ({ const Value t11802 = get(R3_12008, NM(850), SITE(7566)); ({ const Value t11803[] = {Value(function(w747, "", 1, {}, 2))}; invoke(t11802, NM(16), SITE(7567), t11803, uint32_t(1)); }); }); set(R3_12008, NM(850), t11804, SITE(7568)); t11804; });
}
if (truthy(get(R3_12008, NM(197), SITE(7569)))) {
(void)({ const Value t11807 = ({ const Value t11805 = get(R3_12008, NM(197), SITE(7570)); ({ const Value t11806[] = {Value(function(w748, "", 1, {}, 2))}; invoke(t11805, NM(16), SITE(7571), t11806, uint32_t(1)); }); }); set(R3_12008, NM(197), t11807, SITE(7572)); t11807; });
}
if (truthy(get(R3_12008, NM(655), SITE(7573)))) {
(void)({ const Value t11810 = ({ const Value t11808 = get(R3_12008, NM(655), SITE(7574)); ({ const Value t11809[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t11808, NM(16), SITE(7575), t11809, uint32_t(1)); }); }); set(R3_12008, NM(655), t11810, SITE(7576)); t11810; });
}
}
}
if (truthy(get(land_12006, NM(851), SITE(7577)))) {
(void)f745(get(land_12006, NM(851), SITE(7578)));
}
return land_12006;
}
Value w746(const Call& c) { (void)c;  return Value(f746(c[0])); }
// shopCard 30259
Value f820(Value K_12465, Value i_12466, double shop2_12467, Value level2_12468, Value hush2_12469) { Globals& G = *now_; 
const Value t12870 = K_12465; needObject(t12870); Value css12_12470 = get(t12870, NM(233), SITE(8240)); Value mixc16_12471 = get(t12870, NM(234), SITE(8241)); Value L3_12472 = get(t12870, NM(171), SITE(8242)); Value line8_12473 = get(t12870, NM(48), SITE(8243)); Value c2_12474 = get(t12870, NM(128), SITE(8244)); Value world_12475 = get(t12870, NM(119), SITE(8245)); Value ink_12476 = ({ const Value t12871[] = {({ const Value t12872[] = {line8_12473, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12471, undefined, t12872, uint32_t(3)); }), Value(0.9)}; call(css12_12470, undefined, t12871, uint32_t(2)); }); Value box10_12477 = f807(K_12465, i_12466, ink_12476, level2_12468); Value look7_12478 = ({ const Value t12873 = get(get(world_12475, NM(78), SITE(8246)), NM(522), SITE(8247)); truthy(t12873) ? t12873 : Value(object()); }); Value own8_12479 = ({ const Value t12875 = ({ Value t12874 = G.LOOK3_1073; element(t12874, get(i_12466, NM(91), SITE(8248))); }); truthy(t12875) ? t12875 : get(G.LOOK3_1073, NM(522), SITE(8249)); }); Value T4_12480 = ({ const Value t12876[] = {K_12465, i_12466, look7_12478, ink_12476}; call(G.tint_1058, undefined, t12876, uint32_t(4)); });
(void)({ const Value t12877 = Value(function(w821, "", 1, {world_12475, i_12466, K_12465, T4_12480, box10_12477, hush2_12469}, 2)); set(T4_12480, NM(419), t12877, SITE(8250)); t12877; });
(void)({ const Value t12878 = c2_12474; invoke(t12878, NM(31), SITE(8251), nullptr, uint32_t(0)); });
if (truthy(shop2_12467)) {
(void)({ const Value t12880 = ({ const Value t12879 = get(look7_12478, NM(360), SITE(8252)); truthy(t12879) ? t12879 : get(own8_12479, NM(360), SITE(8253)); }); ({ const Value t12881[] = {K_12465, i_12466, ({ const Value t12882[] = {get(G.AT_1055, NM(360), SITE(8254))}; call(box10_12477, undefined, t12882, uint32_t(1)); }), T4_12480}; call(t12880, undefined, t12881, uint32_t(4)); }); });
} else {
(void)({ const Value t12884 = ({ const Value t12883 = get(look7_12478, NM(477), SITE(8255)); truthy(t12883) ? t12883 : G.price_6049; }); ({ const Value t12885[] = {K_12465, i_12466, ({ const Value t12886[] = {Value(26.3)}; call(box10_12477, undefined, t12886, uint32_t(1)); }), T4_12480, Value((-58.0))}; call(t12884, undefined, t12885, uint32_t(5)); }); });
}
(void)({ const Value t12887 = c2_12474; invoke(t12887, NM(38), SITE(8256), nullptr, uint32_t(0)); });
return undefined;
}
// function 30974
Value w859(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2]; const Value box10_12636 = c.fn->held_()[3]; const Value out10_12637 = c.fn->held_()[4]; const Value c2_12628 = c.fn->held_()[5]; const Value K_12626 = c.fn->held_()[6]; const Value i_12627 = c.fn->held_()[7]; const Value ink_12635 = c.fn->held_()[8];  Value x_12668 = c[0]; Value q2_12669 = c[1]; 
if (truthy(get(look7_12638, NM(315), SITE(8568)))) {
(void)({ Value t13310 = add(TX(662), q2_12669); double t13311 = (G.TZ_1084 + 0.9); double t13312 = (num(x_12668) - 2.4); Value t13313 = add(x_12668, Value(2.4)); f853(t13310, Value(t13311), t13312, t13313, 6.0, Value(function(w860, "", 2, {look7_12638, P14_12639, x_12668}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
}
(void)({ Value t13314 = add(TX(663), q2_12669); double t13315 = (G.TZ_1084 - 0.02); double t13316 = (num(x_12668) - 1.6); Value t13317 = add(x_12668, Value(1.6)); f853(t13314, Value(t13315), t13316, t13317, 2.0, Value(function(w861, "", 2, {look7_12638, P14_12639, x_12668, r_12640, q2_12669, i_12627}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
if (truthy(get(look7_12638, NM(315), SITE(8569)))) {
(void)({ Value t13318 = add(TX(664), q2_12669); double t13319 = (G.TZ_1084 - 0.8); double t13320 = (num(x_12668) - 2.4); Value t13321 = add(x_12668, Value(2.4)); f853(t13318, Value(t13319), t13320, t13321, 6.0, Value(function(w862, "", 2, {look7_12638, P14_12639, x_12668}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
}
return undefined;
}
// function 31018
Value w874(const Call& c) { Globals& G = *now_; (void)c;   const Value r_12640 = c.fn->held_()[0]; const Value look7_12638 = c.fn->held_()[1]; const Value kinds4_12645 = c.fn->held_()[2]; const Value K_12626 = c.fn->held_()[3]; const Value i_12627 = c.fn->held_()[4]; const Value box10_12636 = c.fn->held_()[5]; const Value out10_12637 = c.fn->held_()[6]; const Value c2_12628 = c.fn->held_()[7]; const Value ink_12635 = c.fn->held_()[8];  Value x_12698 = c[0]; Value q2_12699 = c[1]; 
if (({ Value t13401 = f850(add(Value(50.0), q2_12699), i_12627); less(t13401, ({ const Value t13400 = get(look7_12638, NM(895), SITE(8605)); truthy(t13400) ? t13400 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t13403 = listOf(element(kinds4_12645, double(i32(({ Value t13402 = f850(add(Value(60.0), q2_12699), i_12627); (num(t13402) * num(lengthOf(kinds4_12645, SITE(8606)))); })) | i32(0.0)))); Value name_12700 = element(t13403, 0.0); Value lo_12701 = element(t13403, 1.0); Value hi_12702 = element(t13403, 2.0); Value h4_12703 = ({ const Value t13404[] = {({ const Value t13405[] = {lo_12701, hi_12702, f850(add(Value(70.0), q2_12699), i_12627)}; call(G.mix3_223, undefined, t13405, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_222, undefined, t13404, uint32_t(3)); }); Value X_12704 = add(x_12698, Value((1.6 * (num(f850(add(Value(80.0), q2_12699), i_12627)) - 0.5)))); double z_12705 = (27.2 - (1.2 * num(f850(add(Value(90.0), q2_12699), i_12627))));
double e_12706 = (num(h4_12703) * num(({ const Value t13406[] = {get(K_12626, NM(275), SITE(8607)), name_12700}; call(G.reach3_1098, undefined, t13406, uint32_t(2)); })));
(void)({ Value t13407 = add(TX(256), q2_12699); double t13408 = (num(X_12704) - e_12706); Value t13409 = add(X_12704, Value(e_12706)); double t13410 = (num(h4_12703) * 1.25); f853(t13407, Value(z_12705), t13408, t13409, t13410, Value(function(w875, "", 2, {name_12700, X_12704, h4_12703, q2_12699, i_12627}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
return undefined;
}
// function 31615
Value w921(const Call& c) { (void)c;   const Value S37_12915 = c.fn->held_()[0];  Value a2_12919 = c[0]; Value i_12920 = c[1]; 
return ({ const Value t14339 = a2_12919; ({ const Value t14340[] = {Value(({ double t14341 = (num(get(S37_12915, NM(7), SITE(9111))) - 3.0); (t14341 + (num(i_12920) * 3.0)); })), get(S37_12915, NM(108), SITE(9112))}; invoke(t14339, NM(918), SITE(9113), t14340, uint32_t(2)); }); });
}
// function 31946
Value w983(const Call& c) { (void)c;     Value S37_13036 = c[0]; 
return ({ Obj* t15013 = object(5); copyInto(t15013, ({ const Value t15014 = S37_13036; ({ const Value t15015[] = {TX(718)}; invoke(t15014, NM(909), SITE(9562), t15015, uint32_t(1)); }); })); t15013->put(NM(141), Value(1.0)); t15013->put(NM(140), Value(1.0)); t15013->put(NM(151), Value((truthy(({ const Value t15016 = S37_13036; ({ const Value t15017[] = {Value(0.5)}; invoke(t15016, NM(221), SITE(9563), t15017, uint32_t(1)); }); })) ? 1.0 : 0.0))); t15013->put(NM(132), TX(1002)); Value{t15013}; });
}
// function 32111
Value w1008(const Call& c) { (void)c;     Value a2_13091 = c[0]; 
return ({ const Value t15346 = a2_13091; ({ const Value t15347[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t15346, NM(924), SITE(9806), t15347, uint32_t(2)); }); });
}
// function 32509
Value w1077(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0]; const Value p_13236 = c.fn->held_()[1]; const Value d_13237 = c.fn->held_()[2];  Value a2_13238 = c[0]; Value i_13239 = c[1]; 
return ({ const Value t16266 = Value(function(w1078, "", 0, {S37_13231, i_13239, a2_13238, p_13236, d_13237}, 0)); call(t16266, undefined, nullptr, uint32_t(0)); });
}
// function 33049
Value w1148(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value r_13402 = c[0]; Value i_13403 = c[1]; 
return ({ const Value t17504 = r_13402; ({ const Value t17505[] = {Value(({ double t17506 = (num(get(S37_13397, NM(7), SITE(11247))) - 0.3); (t17506 - (num(i_13403) * 0.5)); })), Value((num(get(S37_13397, NM(108), SITE(11248))) - 0.06)), made(SHAPE(181), {Value(1.0)})}; invoke(t17504, NM(918), SITE(11249), t17505, uint32_t(3)); }); });
}
// function 33059
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13397 = c.fn->held_()[0]; const Value l_13399 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17510 = S37_13397; ({ const Value t17511[] = {Value(1.4)}; invoke(t17510, NM(856), SITE(11252), t17511, uint32_t(1)); }); })});
(void)({ const Value t17512 = l_13399; ({ const Value t17513[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17512, NM(21), SITE(11253), t17513, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17514 = S37_13397; ({ Arr* t17515 = array(1); spread(t17515, ({ const Value t17516 = l_13399; ({ const Value t17517[] = {Value(function(w1152, "", 1, {S37_13397}, 2))}; invoke(t17516, NM(16), SITE(11254), t17517, uint32_t(1)); }); })); const Value t17515r = invoke(t17514, NM(270), SITE(11255), t17515->a, uint32_t(t17515->n)); keep(t17515); t17515r; }); })});
(void)({ const Value t17518 = l_13399; ({ const Value t17519[] = {Value(function(w1153, "", 1, {}, 2))}; invoke(t17518, NM(21), SITE(11256), t17519, uint32_t(1)); }); });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33117
Value w1166(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0]; const Value n3_13415 = c.fn->held_()[1];  Value a2_13435 = c[0]; Value i_13436 = c[1]; 
(void)({ const bool t17732 = false; set(a2_13435, NM(952), Value(t17732), SITE(11402)); t17732; });
(void)({ const double t17733 = (num(D9_13411) - (num(i_13436) * 0.6)); set(a2_13435, NM(7), Value(t17733), SITE(11403)); t17733; });
(void)({ const Value t17734 = get(G.Z_1127, NM(111), SITE(11404)); set(a2_13435, NM(108), t17734, SITE(11405)); t17734; });
(void)({ const Value t17736 = (truthy(({ const Value t17735 = i_13436; truthy(t17735) ? t17735 : Value(equal(n3_13415, Value(1.0))); })) ? TX(1142) : TX(1138)); set(a2_13435, NM(57), t17736, SITE(11406)); t17736; });
(void)({ const double t17737 = (-1.0); set(a2_13435, NM(114), Value(t17737), SITE(11407)); t17737; });
return undefined;
}
// function 33539
Value w1196(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];  Value b_13513 = c[0]; 
return ({ const Value t18499 = Value(function(w1197, "", 0, {b_13513, S37_13501}, 0)); call(t18499, undefined, nullptr, uint32_t(0)); });
}
// function 34032
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13641 = c[0]; 
Value g_13642 = ({ const Value t19394[] = {S37_13641}; call(G.truck_1119, undefined, t19394, uint32_t(1)); }); Value a2_13643 = ({ const Value t19395 = S37_13641; ({ const Value t19396[] = {TX(689), TX(9)}; invoke(t19395, NM(920), SITE(12538), t19396, uint32_t(2)); }); });
if (!truthy(g_13642)) {
{
(void)(co_await Each{({ const Value t19397 = a2_13643; ({ const Value t19398[] = {get(S37_13641, NM(7), SITE(12539)), get(G.Z_1127, NM(111), SITE(12540))}; invoke(t19397, NM(918), SITE(12541), t19398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19399[] = {S37_13641, a2_13643, Value(14.0)}; call(G.idle_6078, undefined, t19399, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19400 = a2_13643; ({ const Value t19401[] = {Value(1.0)}; invoke(t19400, NM(924), SITE(12542), t19401, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t19403 = listOf(({ const Value t19402[] = {S37_13641, g_13642}; call(G.ends_1120, undefined, t19402, uint32_t(2)); })); Value b_13644 = element(t19403, 0.0); Value f3_13645 = element(t19403, 1.0);
for (Walk t19404(listed({Value(0.82), Value(0.4), Value(0.18)})); t19404.next();) { Value u_13646 = t19404.now();
{
(void)(co_await Each{({ const Value t19405 = a2_13643; ({ const Value t19406[] = {add(b_13644, Value(((num(f3_13645) - num(b_13644)) * num(u_13646)))), Value(21.0)}; invoke(t19405, NM(918), SITE(12543), t19406, uint32_t(2)); }); })});
(void)({ const double t19409 = (truthy(({ const Value t19407 = S37_13641; ({ const Value t19408[] = {Value(0.5)}; invoke(t19407, NM(221), SITE(12544), t19408, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13643, NM(114), Value(t19409), SITE(12545)); t19409; });
(void)(co_await Each{({ const Value t19410 = a2_13643; ({ const Value t19411[] = {TX(765), Value(1.6)}; invoke(t19410, NM(922), SITE(12546), t19411, uint32_t(2)); }); })});
(void)({ const Value t19412 = S37_13641; ({ const Value t19413[] = {TX(984), Value((-24.0)), a2_13643, Value(0.1)}; invoke(t19412, NM(902), SITE(12547), t19413, uint32_t(4)); }); });
if (truthy(({ const Value t19414 = S37_13641; ({ const Value t19415[] = {Value(0.5)}; invoke(t19414, NM(221), SITE(12548), t19415, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19416 = a2_13643; ({ const Value t19417[] = {TX(789), Value(2.4)}; invoke(t19416, NM(922), SITE(12549), t19417, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t19418 = a2_13643; ({ const Value t19419[] = {TX(762), Value(2.0)}; invoke(t19418, NM(922), SITE(12550), t19419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19420 = a2_13643; ({ const Value t19421[] = {Value(1.0)}; invoke(t19420, NM(924), SITE(12551), t19421, uint32_t(1)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34130
static Sleeper g1266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13672 = c[0]; 
Value l_13673 = ({ const Value t19589 = global(NM(154), SITE(12661)); ({ const Value t19590[] = {made(SHAPE(11), {({ const Value t19591 = S37_13672; ({ const Value t19592[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19591, NM(919), SITE(12662), t19592, uint32_t(3)); }); })}), Value(function(w1267, "", 2, {S37_13672}, 2))}; invoke(t19589, NM(100), SITE(12663), t19590, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19593 = S37_13672; ({ Arr* t19594 = array(1); spread(t19594, ({ const Value t19595 = l_13673; ({ const Value t19596[] = {Value(function(w1268, "", 2, {}, 2))}; invoke(t19595, NM(16), SITE(12664), t19596, uint32_t(1)); }); })); const Value t19594r = invoke(t19593, NM(270), SITE(12665), t19594->a, uint32_t(t19594->n)); keep(t19594); t19594r; }); })});
(void)({ const Value t19597 = l_13673; ({ const Value t19598[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t19597, NM(21), SITE(12666), t19598, uint32_t(1)); }); });
{ double i_13680 = 0.0;
for (; (i_13680 < 3.0); (i_13680 = (i_13680 + 1.0))) {
{
(void)(co_await Each{({ const Value t19600 = S37_13672; ({ Arr* t19601 = array(1); spread(t19601, ({ const Value t19602 = l_13673; ({ const Value t19603[] = {Value(function(w1270, "", 2, {S37_13672}, 2))}; invoke(t19602, NM(16), SITE(12667), t19603, uint32_t(1)); }); })); const Value t19601r = invoke(t19600, NM(270), SITE(12668), t19601->a, uint32_t(t19601->n)); keep(t19601); t19601r; }); })});
}
} }
(void)(co_await Each{({ const Value t19604 = S37_13672; ({ Arr* t19605 = array(1); spread(t19605, ({ const Value t19606 = l_13673; ({ const Value t19607[] = {Value(function(w1271, "", 1, {}, 2))}; invoke(t19606, NM(16), SITE(12669), t19607, uint32_t(1)); }); })); const Value t19605r = invoke(t19604, NM(270), SITE(12670), t19605->a, uint32_t(t19605->n)); keep(t19605); t19605r; }); })});
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36567
Value w1426(const Call& c) { (void)c;     Value a2_14171 = c[0]; Value i_14172 = c[1]; 
return ({ const Value t22699 = a2_14171; ({ const Value t22700[] = {Value((truthy(double(i32(num(i_14172)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22699, NM(924), SITE(14664), t22700, uint32_t(1)); }); });
}
// round2 36840
Value f1467(Value x02_14282, Value z0_14283, Value pts3_14284) { Globals& G = *now_; 
{
Value last4_14289 = ({ Value t23199 = pts3_14284; element(t23199, (num(lengthOf(pts3_14284, SITE(15009))) - 1.0)); }); Value t0_14291 = f1468(x02_14282, z0_14283); Value t1_14292 = ({ Value t23200 = element(last4_14289, 0.0); f1468(t23200, element(last4_14289, 1.0)); });
if (((!equal(t0_14291, ({ 0.0; undefined; })) || !equal(t1_14292, ({ 0.0; undefined; }))) && !(equal(t0_14291, t1_14292) && less(({ const Value t23201[] = {Value((num(element(last4_14289, 0.0)) - num(x02_14282))), Value((num(element(last4_14289, 1.0)) - num(z0_14283)))}; call(G.hypot4_1147, undefined, t23201, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_14284 = ({ const Value t23202 = pts3_14284; invoke(t23202, NM(211), SITE(15010), nullptr, uint32_t(0)); }));
if (!equal(t1_14292, ({ 0.0; undefined; }))) {
(void)({ const Value t23203 = pts3_14284; ({ Arr* t23204 = array(3); t23204->push(Value((-1.0))); t23204->push(Value(0.0)); spread(t23204, ({ Value t23205 = element(last4_14289, 0.0); f1470(t1_14292, t23205, element(last4_14289, 1.0)); })); const Value t23204r = invoke(t23203, NM(318), SITE(15011), t23204->a, uint32_t(t23204->n)); keep(t23204); t23204r; }); });
}
if (!equal(t0_14291, ({ 0.0; undefined; }))) {
(void)({ const Value t23206 = pts3_14284; ({ Arr* t23207 = array(1); spread(t23207, ({ const Value t23208 = f1470(t0_14291, x02_14282, z0_14283); invoke(t23208, NM(201), SITE(15012), nullptr, uint32_t(0)); })); const Value t23207r = invoke(t23206, NM(974), SITE(15013), t23207->a, uint32_t(t23207->n)); keep(t23207); t23207r; }); });
}
}
}
}
{
Value l_14300 = Value(array());
Box* x2_14301 = box(x02_14282); Value z2_14302 = z0_14283;
for (Walk t23209(pts3_14284); t23209.next();) { const Value t23210 = listOf(t23209.now()); Value X_14303 = element(t23210, 0.0); Value Z6_14304 = element(t23210, 1.0); Value o_14305 = tail(t23210, 2);
{
if (((((less(({ const Value t23211[] = {z2_14302, Z6_14304}; call(G.min7_1145, undefined, t23211, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t23212[] = {z2_14302, Z6_14304}; call(G.max7_1146, undefined, t23212, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t23213[] = {Value((num(X_14303) - num(x2_14301->v)))}; call(G.abs6_1144, undefined, t23213, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t23214[] = {x2_14301->v, X_14303}; call(G.min7_1145, undefined, t23214, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t23215[] = {x2_14301->v, X_14303}; call(G.max7_1146, undefined, t23215, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_14306 = ({ const Value t23216 = G.GAPS_1153; ({ const Value t23217[] = {Value(function(w1471, "", 2, {Value(reinterpret_cast<uint64_t>(x2_14301), 0), X_14303}, 2))}; invoke(t23216, NM(498), SITE(15014), t23217, uint32_t(1)); }); });
(void)({ const Value t23218 = l_14300; ({ const Value t23219[] = {listed({g_14306, z2_14302}), listed({g_14306, Z6_14304})}; invoke(t23218, NM(2), SITE(15015), t23219, uint32_t(2)); }); });
}
}
(void)({ const Value t23220 = l_14300; ({ const Value t23221[] = {({ Arr* t23222 = array(3); t23222->push(X_14303); t23222->push(Z6_14304); spread(t23222, o_14305); Value{t23222}; })}; invoke(t23220, NM(2), SITE(15016), t23221, uint32_t(1)); }); });
(void)(x2_14301->v = X_14303);
(void)(z2_14302 = Z6_14304);
}
}
(void)(pts3_14284 = l_14300);
}
Value out10_14285 = Value(array());
Box* x_14287 = box(x02_14282); Box* z_14288 = box(z0_14283);
for (Walk t23223(pts3_14284); t23223.next();) { Value p_14310 = t23223.now();
{
const Value t23224 = listOf(p_14310); Value X_14311 = element(t23224, 0.0); Value Z6_14312 = element(t23224, 1.0); Value lo_14313 = ({ const Value t23225[] = {x_14287->v, X_14311}; call(G.min7_1145, undefined, t23225, uint32_t(2)); }); Value hi_14314 = ({ const Value t23226[] = {x_14287->v, X_14311}; call(G.max7_1146, undefined, t23226, uint32_t(2)); });
if ((((less(z_14288->v, Value(24.75), 1) || less(Z6_14312, Value(24.75), 1)) && less(hi_14314, add(get(G.H_1154, NM(95), SITE(15017)), Value(0.1)), 1)) && less(lo_14313, Value((num(get(G.H_1154, NM(96), SITE(15018))) - 0.1)), 0))) {
{

if (less(({ const Value t23227[] = {f1473(get(G.H_1154, NM(95), SITE(15019)), X_14311, x_14287, z_14288, Z6_14312), f1473(get(G.H_1154, NM(96), SITE(15020)), X_14311, x_14287, z_14288, Z6_14312), ((({ Value t23228 = x_14287->v; less(t23228, get(G.H_1154, NM(95), SITE(15021)), 1); }) && ({ Value t23229 = x_14287->v; less(t23229, get(G.H_1154, NM(96), SITE(15022)), 0); })) ? z_14288->v : Value(0.0)), ((less(X_14311, get(G.H_1154, NM(95), SITE(15023)), 1) && less(X_14311, get(G.H_1154, NM(96), SITE(15024)), 0)) ? Z6_14312 : Value(0.0))}; call(G.max7_1146, undefined, t23227, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_14317 = f1472(x_14287->v); Value q2_14318 = f1472(X_14311);
if ((less(z_14288->v, Value(24.75), 1) && (!equal(p2_14317, q2_14318) || (({ Value t23230 = x_14287->v; less(t23230, get(G.H_1154, NM(95), SITE(15025)), 1); }) && ({ Value t23231 = x_14287->v; less(t23231, get(G.H_1154, NM(96), SITE(15026)), 0); }))))) {
(void)({ const Value t23232 = out10_14285; ({ const Value t23233[] = {listed({p2_14317, get(G.H_1154, NM(108), SITE(15027))})}; invoke(t23232, NM(2), SITE(15028), t23233, uint32_t(1)); }); });
}
if ((less(Z6_14312, Value(24.75), 1) && (!equal(p2_14317, q2_14318) || (less(z_14288->v, Value(24.75), 2) && (({ Value t23234 = x_14287->v; less(t23234, get(G.H_1154, NM(95), SITE(15029)), 1); }) && ({ Value t23235 = x_14287->v; less(t23235, get(G.H_1154, NM(96), SITE(15030)), 0); })))))) {
(void)({ const Value t23236 = out10_14285; ({ const Value t23237[] = {listed({q2_14318, get(G.H_1154, NM(108), SITE(15031))})}; invoke(t23236, NM(2), SITE(15032), t23237, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23238 = out10_14285; ({ const Value t23239[] = {p_14310}; invoke(t23238, NM(2), SITE(15033), t23239, uint32_t(1)); }); });
(void)(x_14287->v = X_14311);
(void)(z_14288->v = Z6_14312);
}
}
return out10_14285;
}
// function 41063
Value w1545(const Call& c) { (void)c;     Value a2_14909 = c[0]; 
return listed({element(a2_14909, 0.0), element(a2_14909, 1.0), add(element(a2_14909, 1.0), Value(4.0))});
}
// vent2 41611
Value f1552(Value c2_15017, Value q2_15018, Value A3_15019, Value sun_15020, bool fine_15021) { 
const Value t24830 = listOf(get(q2_15018, NM(96), SITE(16262))); Value x02_15022 = element(t24830, 0.0); Value y02_15023 = element(t24830, 1.0); Value x12_15024 = element(t24830, 2.0); Value y12_15025 = element(t24830, 3.0); double w_15026 = (num(x12_15024) - num(x02_15022)); double h4_15027 = (num(y12_15025) - num(y02_15023)); double a2_15028 = ((num(({ const Value t24831 = get(q2_15018, NM(95), SITE(16263)); truthy(t24831) ? t24831 : Value(0.0); })) * M_PI) / 180.0); double ux_15029 = std::cos(a2_15028); double uy_15030 = std::sin(a2_15028); double r_15031 = (((std::fabs(ux_15029) * w_15026) + (std::fabs(uy_15030) * h4_15027)) / 2.0); double X_15032 = (num(add(x02_15022, x12_15024)) / 2.0); double Y_15033 = (num(add(y02_15023, y12_15025)) / 2.0);
(void)({ const Value t24832 = c2_15017; invoke(t24832, NM(31), SITE(16264), nullptr, uint32_t(0)); });
(void)({ const Value t24833 = A3_15019; set(c2_15017, NM(45), t24833, SITE(16265)); t24833; });
if (equal(get(q2_15018, NM(56), SITE(16266)), TX(1358))) {
{
Value g2_15040 = ({ const Value t24834 = c2_15017; ({ const Value t24835[] = {Value((X_15032 - (ux_15029 * r_15031))), Value((Y_15033 - (uy_15030 * r_15031))), Value((X_15032 + (ux_15029 * r_15031))), Value((Y_15033 + (uy_15030 * r_15031)))}; invoke(t24834, NM(265), SITE(16267), t24835, uint32_t(4)); }); });
(void)({ const Value t24836 = g2_15040; ({ const Value t24837[] = {Value(0.0), f1553(Value(0.0))}; invoke(t24836, NM(43), SITE(16268), t24837, uint32_t(2)); }); });
(void)({ const Value t24838 = g2_15040; ({ const Value t24839[] = {Value(0.5), f1553(Value(0.22))}; invoke(t24838, NM(43), SITE(16269), t24839, uint32_t(2)); }); });
(void)({ const Value t24840 = g2_15040; ({ const Value t24841[] = {Value(1.0), f1553(get(q2_15018, NM(135), SITE(16270)))}; invoke(t24840, NM(43), SITE(16271), t24841, uint32_t(2)); }); });
(void)({ const Value t24842 = g2_15040; set(c2_15017, NM(25), t24842, SITE(16272)); t24842; });
(void)({ const Value t24843 = c2_15017; ({ const Value t24844[] = {get(q2_15018, NM(221), SITE(16273))}; invoke(t24843, NM(161), SITE(16274), t24844, uint32_t(1)); }); });
(void)({ const Value t24845 = c2_15017; invoke(t24845, NM(38), SITE(16275), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_15035 = (equal(get(q2_15018, NM(56), SITE(16278)), TX(1359)) ? ({ const Value t24846 = c2_15017; ({ const Value t24847[] = {Value((X_15032 - (ux_15029 * r_15031))), Value((Y_15033 - (uy_15030 * r_15031))), Value((X_15032 + (ux_15029 * r_15031))), Value((Y_15033 + (uy_15030 * r_15031)))}; invoke(t24846, NM(265), SITE(16276), t24847, uint32_t(4)); }); }) : ({ const Value t24848 = c2_15017; ({ const Value t24849[] = {Value(0.0), y12_15025, Value(0.0), y02_15023}; invoke(t24848, NM(265), SITE(16277), t24849, uint32_t(4)); }); }));
if (equal(get(q2_15018, NM(56), SITE(16279)), TX(1359))) {
{
Value m3_15041 = get(q2_15018, NM(235), SITE(16280));
(void)({ const Value t24850 = g_15035; ({ const Value t24851[] = {Value(0.0), f1553(Value(((fine_15021 ? 0.1 : 0.3) * num(m3_15041))))}; invoke(t24850, NM(43), SITE(16281), t24851, uint32_t(2)); }); });
(void)({ const Value t24852 = g_15035; ({ const Value t24853[] = {Value((num(get(q2_15018, NM(135), SITE(16282))) * 0.55)), f1553(Value(((fine_15021 ? 0.34 : 0.5) * num(m3_15041))))}; invoke(t24852, NM(43), SITE(16283), t24853, uint32_t(2)); }); });
(void)({ const Value t24854 = g_15035; ({ const Value t24855[] = {Value((num(get(q2_15018, NM(135), SITE(16284))) * 0.9)), f1553(Value((0.72 * num(m3_15041))))}; invoke(t24854, NM(43), SITE(16285), t24855, uint32_t(2)); }); });
(void)({ const Value t24856 = g_15035; ({ const Value t24857[] = {({ Value t24858 = get(q2_15018, NM(135), SITE(16286)); add(t24858, Value(((1.0 - num(get(q2_15018, NM(135), SITE(16287)))) * 0.25))); }), f1553(Value((0.96 * num(m3_15041))))}; invoke(t24856, NM(43), SITE(16288), t24857, uint32_t(2)); }); });
(void)({ const Value t24859 = g_15035; ({ const Value t24860[] = {Value(1.0), f1553(m3_15041)}; invoke(t24859, NM(43), SITE(16289), t24860, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24861 = g_15035; ({ const Value t24862[] = {Value(0.0), f1553(Value(1.0))}; invoke(t24861, NM(43), SITE(16290), t24862, uint32_t(2)); }); });
(void)({ const Value t24863 = g_15035; ({ const Value t24864[] = {Value(0.6), f1553(Value(0.97))}; invoke(t24863, NM(43), SITE(16291), t24864, uint32_t(2)); }); });
(void)({ const Value t24865 = g_15035; ({ const Value t24866[] = {Value(1.0), f1553(Value((fine_15021 ? 0.9 : 0.97)))}; invoke(t24865, NM(43), SITE(16292), t24866, uint32_t(2)); }); });
}
}
(void)({ const Value t24867 = g_15035; set(c2_15017, NM(25), t24867, SITE(16293)); t24867; });
(void)({ const Value t24868 = c2_15017; ({ const Value t24869[] = {get(q2_15018, NM(221), SITE(16294))}; invoke(t24868, NM(161), SITE(16295), t24869, uint32_t(1)); }); });
if (!fine_15021) {
{
(void)({ const Value t24870 = c2_15017; invoke(t24870, NM(38), SITE(16296), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t24871 = c2_15017; invoke(t24871, NM(31), SITE(16297), nullptr, uint32_t(0)); });
(void)({ const Value t24872 = c2_15017; ({ const Value t24873[] = {get(q2_15018, NM(221), SITE(16298))}; invoke(t24872, NM(290), SITE(16299), t24873, uint32_t(1)); }); });
Value t_15037 = get(q2_15018, NM(122), SITE(16300));
if (equal(get(q2_15018, NM(56), SITE(16301)), TX(1360))) {
{
{ double n3_15046 = 0.0;
for (; ({ double t24875 = n3_15046; less(Value(t24875), get(q2_15018, NM(115), SITE(16302)), 0); }); (n3_15046 = (n3_15046 + 1.0))) {
{
Value y_15047 = add(y02_15023, Value(({ double t24876 = (h4_15027 * (n3_15046 + 0.5)); (t24876 / num(get(q2_15018, NM(115), SITE(16303)))); }))); double z_15048 = Jmin(num(t_15037), ((h4_15027 / num(get(q2_15018, NM(115), SITE(16304)))) * 0.5)); Value b_15049 = ({ const Value t24877 = c2_15017; ({ const Value t24878[] = {Value(0.0), add(y_15047, Value((z_15048 / 2.0))), Value(0.0), Value((num(y_15047) - (z_15048 / 2.0)))}; invoke(t24877, NM(265), SITE(16305), t24878, uint32_t(4)); }); });
(void)({ const Value t24879 = b_15049; ({ const Value t24880[] = {Value(0.0), TX(1361)}; invoke(t24879, NM(43), SITE(16306), t24880, uint32_t(2)); }); });
(void)({ const Value t24881 = b_15049; ({ const Value t24882[] = {Value(0.3), TX(1362)}; invoke(t24881, NM(43), SITE(16307), t24882, uint32_t(2)); }); });
(void)({ const Value t24883 = b_15049; ({ const Value t24884[] = {Value(1.0), TX(1363)}; invoke(t24883, NM(43), SITE(16308), t24884, uint32_t(2)); }); });
(void)({ const Value t24885 = b_15049; set(c2_15017, NM(25), t24885, SITE(16309)); t24885; });
(void)({ const Value t24886 = c2_15017; ({ const Value t24887[] = {Value((num(x02_15022) - 1.0)), Value((num(y_15047) - (z_15048 / 2.0))), Value((w_15026 + 2.0)), Value(z_15048)}; invoke(t24886, NM(44), SITE(16310), t24887, uint32_t(4)); }); });
}
} }
(void)({ double t24888 = ((-num(t_15037)) * 0.8); f1554(0.0, t24888, f1553(Value(0.6)), MISSING, c2_15017, A3_15019, q2_15018); });
}
} else {
if (equal(get(q2_15018, NM(56), SITE(16311)), TX(1359))) {
{
(void)({ double t24889 = ((-num(t_15037)) * 1.5); f1554(0.0, t24889, f1553(Value(0.2)), MISSING, c2_15017, A3_15019, q2_15018); });
(void)({ double t24890 = ((-num(t_15037)) * 0.8); f1554(0.0, t24890, f1553(Value(0.42)), MISSING, c2_15017, A3_15019, q2_15018); });
Value s2_15050 = ({ const Value t24891 = c2_15017; ({ const Value t24892[] = {Value((X_15032 - (ux_15029 * r_15031))), Value((Y_15033 - (uy_15030 * r_15031))), Value((X_15032 + (ux_15029 * r_15031))), Value((Y_15033 + (uy_15030 * r_15031)))}; invoke(t24891, NM(265), SITE(16312), t24892, uint32_t(4)); }); });
(void)({ const Value t24893 = s2_15050; ({ const Value t24894[] = {Value(0.0), glue({TX(85), sun_15020, TX(1364)})}; invoke(t24893, NM(43), SITE(16313), t24894, uint32_t(2)); }); });
(void)({ const Value t24895 = s2_15050; ({ const Value t24896[] = {Value((num(get(q2_15018, NM(135), SITE(16314))) * 0.7)), glue({TX(85), sun_15020, TX(1365)})}; invoke(t24895, NM(43), SITE(16315), t24896, uint32_t(2)); }); });
(void)({ const Value t24897 = s2_15050; ({ const Value t24898[] = {Value(Jmin(1.0, num(add(get(q2_15018, NM(135), SITE(16316)), Value(0.12))))), glue({TX(85), sun_15020, TX(1366)})}; invoke(t24897, NM(43), SITE(16317), t24898, uint32_t(2)); }); });
(void)({ const Value t24899 = s2_15050; ({ const Value t24900[] = {Value(1.0), glue({TX(85), sun_15020, TX(1367)})}; invoke(t24899, NM(43), SITE(16318), t24900, uint32_t(2)); }); });
(void)f1554(0.0, (num(t_15037) * 0.75), s2_15050, MISSING, c2_15017, A3_15019, q2_15018);
}
} else {
{
Value s2_15051 = ({ const Value t24901 = c2_15017; ({ const Value t24902[] = {Value(0.0), y12_15025, Value(0.0), y02_15023}; invoke(t24901, NM(265), SITE(16319), t24902, uint32_t(4)); }); });
(void)({ const Value t24903 = s2_15051; ({ const Value t24904[] = {Value(0.0), TX(1368)}; invoke(t24903, NM(43), SITE(16320), t24904, uint32_t(2)); }); });
(void)({ const Value t24905 = s2_15051; ({ const Value t24906[] = {Value(1.0), TX(1369)}; invoke(t24905, NM(43), SITE(16321), t24906, uint32_t(2)); }); });
(void)({ double t24907 = (num(t_15037) * 0.8); f1554(t24907, (num(t_15037) * 0.55), s2_15051, MISSING, c2_15017, A3_15019, q2_15018); });
(void)({ double t24908 = (num(t_15037) * 0.28); double t24909 = (num(t_15037) * 0.2); f1554(t24908, t24909, f1553(Value(0.35)), MISSING, c2_15017, A3_15019, q2_15018); });
}
}
}
(void)({ const Value t24910 = c2_15017; invoke(t24910, NM(38), SITE(16322), nullptr, uint32_t(0)); });
(void)({ const Value t24911 = c2_15017; invoke(t24911, NM(31), SITE(16323), nullptr, uint32_t(0)); });
(void)({ const Value t24912 = c2_15017; ({ const Value t24913[] = {get(q2_15018, NM(112), SITE(16324)), TX(207)}; invoke(t24912, NM(290), SITE(16325), t24913, uint32_t(2)); }); });
(void)({ const Value t24914 = TX(82); set(c2_15017, NM(156), t24914, SITE(16326)); t24914; });
Value e_15038 = ({ const Value t24915 = c2_15017; ({ const Value t24916[] = {Value(0.0), y12_15025, Value(0.0), y02_15023}; invoke(t24915, NM(265), SITE(16327), t24916, uint32_t(4)); }); });
(void)({ const Value t24917 = e_15038; ({ const Value t24918[] = {Value(0.0), f1553(Value(0.55))}; invoke(t24917, NM(43), SITE(16328), t24918, uint32_t(2)); }); });
(void)({ const Value t24919 = e_15038; ({ const Value t24920[] = {Value(0.35), f1553(Value(0.22))}; invoke(t24919, NM(43), SITE(16329), t24920, uint32_t(2)); }); });
(void)({ const Value t24921 = e_15038; ({ const Value t24922[] = {Value(0.6), glue({TX(85), sun_15020, TX(1366)})}; invoke(t24921, NM(43), SITE(16330), t24922, uint32_t(2)); }); });
(void)({ const Value t24923 = e_15038; ({ const Value t24924[] = {Value(1.0), glue({TX(85), sun_15020, TX(1370)})}; invoke(t24923, NM(43), SITE(16331), t24924, uint32_t(2)); }); });
(void)({ const Value t24925 = e_15038; set(c2_15017, NM(158), t24925, SITE(16332)); t24925; });
(void)({ const double t24926 = Jmin(1.1, (0.4 + (num(t_15037) * 0.5))); set(c2_15017, NM(162), Value(t24926), SITE(16333)); t24926; });
(void)({ const Value t24927 = c2_15017; ({ const Value t24928[] = {get(q2_15018, NM(221), SITE(16334))}; invoke(t24927, NM(163), SITE(16335), t24928, uint32_t(1)); }); });
(void)({ const Value t24929 = c2_15017; invoke(t24929, NM(38), SITE(16336), nullptr, uint32_t(0)); });
(void)({ const Value t24930 = c2_15017; invoke(t24930, NM(38), SITE(16337), nullptr, uint32_t(0)); });
return undefined;
}
// ink 41612
Value f1553(Value v_15039) { 
return glue({TX(1371), v_15039, TX(21)});
}
// rays 47501
Value f1717(Value K_16359, Value H6_16360) { Globals& G = *now_; 
const Value t28050 = K_16359; needObject(t28050); Value c2_16361 = get(t28050, NM(128), SITE(18375)); Value L3_16362 = get(t28050, NM(171), SITE(18376)); Value box10_16363 = get(t28050, NM(82), SITE(18377)); Value right_16364 = get(t28050, NM(300), SITE(18378)); Value yh_16365 = get(t28050, NM(612), SITE(18379)); Value f3_16366 = get(t28050, NM(181), SITE(18380)); Value here3_16367 = get(t28050, NM(120), SITE(18381)); Value world_16368 = get(t28050, NM(119), SITE(18382)); Value st4_16369 = get(t28050, NM(121), SITE(18383)); Value s2_16370 = get(t28050, NM(77), SITE(18384)); Value a2_16371 = ({ Value t28052; t28052 = ({ const Value t28053 = get(H6_16360, NM(90), SITE(18385)); if (t28053.none()) goto L28051; get(t28053, NM(95), SITE(18386)); }); L28051: t28052; });
(void)({ const Value t28054 = null; set(H6_16360, NM(661), t28054, SITE(18387)); t28054; });
if ((!truthy(a2_16371) || !truthy(call(G.DOM7_1413, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_16372 = ({ const Value t28055[] = {({ Value t28057 = ({ Value t28056 = get(a2_16371, NM(1145), SITE(18388)); add(t28056, get(a2_16371, NM(568), SITE(18389))); }); add(t28057, Value((0.6 * num(get(a2_16371, NM(1146), SITE(18390)))))); })}; call(G.clamp4_222, undefined, t28055, uint32_t(1)); }); Value cl_16373 = get(here3_16367, NM(186), SITE(18391)); Value el2_16374 = get(L3_16362, NM(324), SITE(18392));
double on13_16375 = ({ double t28078 = ({ double t28075 = ({ double t28072 = ({ double t28070 = ({ double t28069 = ({ double t28067 = ({ double t28065 = ({ double t28064 = ({ Value t28060 = ({ const Value t28058[] = {cl_16373, Value(0.28), Value(0.55)}; call(G.ease_225, undefined, t28058, uint32_t(3)); }); (num(t28060) * (1.0 - num(({ const Value t28059[] = {cl_16373, Value(0.9), Value(1.0)}; call(G.ease_225, undefined, t28059, uint32_t(3)); })))); }); (t28064 * num(({ const Value t28061[] = {({ const Value t28062[] = {get(world_16368, NM(106), SITE(18393)), Value(881.0), Value(({ double t28063 = (num(get(st4_16369, NM(122), SITE(18394))) * 0.8); (t28063 + (num(s2_16370) / 40000.0)); }))}; call(G.noise_227, undefined, t28062, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_225, undefined, t28061, uint32_t(3)); }))); }); Jmax(t28065, (num(lid6_16372) * 0.95)); }); (t28067 * num(({ const Value t28066[] = {el2_16374, Value((-0.6)), Value(3.0)}; call(G.ease_225, undefined, t28066, uint32_t(3)); }))); }); (t28069 * (1.0 - num(({ const Value t28068[] = {el2_16374, Value(34.0), Value(52.0)}; call(G.ease_225, undefined, t28068, uint32_t(3)); })))); }); (t28070 * (1.0 - num(get(L3_16362, NM(1147), SITE(18395))))); }); (t28072 * (1.0 - (0.75 * num(({ const Value t28071 = get(here3_16367, NM(103), SITE(18396)); truthy(t28071) ? t28071 : Value(0.0); }))))); }); (t28075 * (1.0 - num(({ const Value t28073[] = {({ const Value t28074 = get(here3_16367, NM(189), SITE(18397)); truthy(t28074) ? t28074 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_225, undefined, t28073, uint32_t(3)); })))); }); (t28078 * (truthy(get(({ const Value t28077 = ({ Value t28076 = get(get(world_16368, NM(78), SITE(18398)), NM(392), SITE(18399)); element(t28076, get(here3_16367, NM(376), SITE(18400))); }); truthy(t28077) ? t28077 : Value(object()); }), NM(478), SITE(18401))) ? 0.6 : 1.0)); });
if (((on13_16375 < 0.02) || ((num(yh_16365) - num(get(box10_16363, NM(8), SITE(18402)))) < 20.0))) {
return undefined;
}
Value P14_16376 = ({ const Value t28079[] = {K_16359}; call(G.place2_1412, undefined, t28079, uint32_t(1)); });
if (less(get(P14_16376, NM(197), SITE(18403)), Value(0.0), 2)) {
return undefined;
}
double w_16377 = (num(right_16364) - num(get(box10_16363, NM(7), SITE(18404)))); double h4_16378 = (num(yh_16365) - num(get(box10_16363, NM(8), SITE(18405)))); double kx2_16379 = (G.GW_1404 / w_16377); double ky2_16380 = (G.GH_1405 / h4_16378); Value q2_16381 = ({ const Value t28081 = H6_16360; Value t28080 = get(t28081, NM(1148), SITE(18406)); if (!truthy(t28080)) { t28080 = made(SHAPE(314), {({ const Value t28082[] = {Value(({ double t28083 = G.GW_1404; (t28083 * G.GH_1405); }))}; construct(global(NM(510), SITE(18408)), t28082, uint32_t(1)); }), ({ const Value t28084[] = {Value(({ double t28085 = G.GW_1404; (t28085 * G.GH_1405); }))}; construct(global(NM(510), SITE(18409)), t28084, uint32_t(1)); }), ({ const Value t28086[] = {Value(({ double t28087 = G.GW_1404; (t28087 * G.GH_1405); }))}; construct(global(NM(510), SITE(18410)), t28086, uint32_t(1)); }), ({ const Value t28088[] = {Value(({ double t28089 = G.GW_1404; (t28089 * G.GH_1405); }))}; construct(global(NM(510), SITE(18411)), t28088, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28081, NM(1148), t28080, SITE(18407)); } t28080; });
if (!truthy(get(q2_16381, NM(675), SITE(18412)))) {
{
(void)({ const Value t28090 = ({ double t28094 = G.GW_1404; f1715(Value(t28094), Value(G.GH_1405), undefined, undefined); }); const Value t28091 = t28090; needObject(t28091); ({ const Value t28092 = get(t28091, NM(675), SITE(18413)); set(q2_16381, NM(675), t28092, SITE(18414)); t28092; }); ({ const Value t28093 = get(t28091, NM(236), SITE(18415)); set(q2_16381, NM(236), t28093, SITE(18416)); t28093; }); t28090; });
(void)({ const Value t28100 = ({ Value t28096; t28096 = ({ const Value t28097 = get(q2_16381, NM(236), SITE(18417)); const Value t28098 = get(t28097, NM(628), SITE(18418)); if (t28098.none()) goto L28095; ({ const Value t28099[] = {Value(G.GW_1404), Value(G.GH_1405)}; call(t28098, t28097, t28099, uint32_t(2)); }); }); L28095: t28096; }); set(q2_16381, NM(1149), t28100, SITE(18419)); t28100; });
(void)({ const Value t28101 = ({ double t28105 = G.PW_1406; f1715(Value(t28105), Value(G.PH_1407), undefined, undefined); }); const Value t28102 = t28101; needObject(t28102); ({ const Value t28103 = get(t28102, NM(675), SITE(18420)); set(q2_16381, NM(459), t28103, SITE(18421)); t28103; }); ({ const Value t28104 = get(t28102, NM(236), SITE(18422)); set(q2_16381, NM(1150), t28104, SITE(18423)); t28104; }); t28101; });
(void)({ const Value t28111 = ({ Value t28107; t28107 = ({ const Value t28108 = get(q2_16381, NM(1150), SITE(18424)); const Value t28109 = get(t28108, NM(628), SITE(18425)); if (t28109.none()) goto L28106; ({ const Value t28110[] = {Value(G.PW_1406), Value(G.PH_1407)}; call(t28109, t28108, t28110, uint32_t(2)); }); }); L28106: t28107; }); set(q2_16381, NM(1151), t28111, SITE(18426)); t28111; });
}
}
if (!truthy(({ Value t28113; t28113 = ({ const Value t28114 = get(q2_16381, NM(1149), SITE(18427)); if (t28114.none()) goto L28112; get(t28114, NM(629), SITE(18428)); }); L28112: t28113; }))) {
return undefined;
}
if (truthy(({ const bool t28117 = ({ double t28116 = ({ Value t28115 = get(H6_16360, NM(115), SITE(18429)); (num(t28115) - num(get(q2_16381, NM(115), SITE(18430)))); }); (t28116 >= G.EVERY3_1409); }); t28117 ? Value(t28117) : get(get(H6_16360, NM(1152), SITE(18431)), NM(949), SITE(18432)); }))) {
{
double dt_16383 = ({ Value t28118 = get(K_16359, NM(123), SITE(18433)); (num(t28118) - num(get(q2_16381, NM(123), SITE(18434)))); }); Value whole3_16384 = ({ const bool t28119 = (!((dt_16383 >= 0.0) && (dt_16383 < 4.0)) || (std::fabs((num(s2_16370) - num(get(q2_16381, NM(77), SITE(18435))))) > ((60.0 * dt_16383) + 200.0))); t28119 ? Value(t28119) : get(get(H6_16360, NM(1152), SITE(18436)), NM(949), SITE(18437)); }); double flow2_16385 = (truthy(whole3_16384) ? 1.0 : (1.0 - std::exp(((-dt_16383) / G.CALM2_1410))));
(void)({ const Value t28120 = get(K_16359, NM(123), SITE(18438)); set(q2_16381, NM(123), t28120, SITE(18439)); t28120; });
(void)({ const Value t28121 = s2_16370; set(q2_16381, NM(77), t28121, SITE(18440)); t28121; });
(void)({ const Value t28122 = listed({get(P14_16376, NM(83), SITE(18441)), get(P14_16376, NM(241), SITE(18442)), Value(h4_16378)}); set(q2_16381, NM(262), t28122, SITE(18443)); t28122; });
(void)({ const Value t28123 = get(H6_16360, NM(115), SITE(18444)); set(q2_16381, NM(115), t28123, SITE(18445)); t28123; });
const Value t28124 = q2_16381; needObject(t28124); Value T4_16386 = get(t28124, NM(830), SITE(18446)); Value B12_16387 = get(t28124, NM(799), SITE(18447)); Value R3_16388 = get(t28124, NM(90), SITE(18448)); Value S37_16389 = get(t28124, NM(601), SITE(18449));
(void)({ const Value t28125 = T4_16386; ({ const Value t28126[] = {Value(1.0)}; invoke(t28125, NM(161), SITE(18450), t28126, uint32_t(1)); }); });
for (Walk t28127(get(H6_16360, NM(1125), SITE(18451))); t28127.next();) { const Value t28128 = listOf(t28127.now()); Value e_16407 = element(t28128, 0.0); Value x_16408 = element(t28128, 1.0); Value y_16409 = element(t28128, 2.0); Value W8_16410 = element(t28128, 3.0); Value t_16411 = element(t28128, 4.0); Value al_16412 = element(t28128, 5.0);
{
Value m3_16413 = get(e_16407, NM(95), SITE(18452));
if (!truthy(m3_16413)) {
continue;
}
double i0_16414 = Jmax(0.0, std::ceil((((num(x_16408) - num(get(box10_16363, NM(7), SITE(18453)))) * kx2_16379) - 0.5))); double i1_16415 = ({ double t28130 = (G.GW_1404 - 1.0); Jmin(t28130, std::floor(((({ Value t28129 = add(x_16408, W8_16410); (num(t28129) - num(get(box10_16363, NM(7), SITE(18454)))); }) * kx2_16379) - 0.5))); }); double j0_16416 = Jmax(0.0, std::ceil((((num(y_16409) - num(get(box10_16363, NM(8), SITE(18455)))) * ky2_16380) - 0.5))); double j1_16417 = ({ double t28132 = (G.GH_1405 - 1.0); Jmin(t28132, std::floor(((({ Value t28131 = add(y_16409, t_16411); (num(t28131) - num(get(box10_16363, NM(8), SITE(18456)))); }) * ky2_16380) - 0.5))); }); double ax2_16418 = ((num(get(e_16407, NM(619), SITE(18457))) / num(W8_16410)) / kx2_16379); double ay2_16419 = ((num(get(e_16407, NM(1153), SITE(18458))) / num(t_16411)) / ky2_16380); double bx2_16420 = ((({ double t28133 = (num(add(get(box10_16363, NM(7), SITE(18459)), Value((0.5 / kx2_16379)))) - num(x_16408)); (t28133 * num(get(e_16407, NM(619), SITE(18460)))); }) / num(W8_16410)) - 0.5); double by3_16421 = ((({ double t28134 = (num(add(get(box10_16363, NM(8), SITE(18461)), Value((0.5 / ky2_16380)))) - num(y_16409)); (t28134 * num(get(e_16407, NM(1153), SITE(18462)))); }) / num(t_16411)) - 0.5); Value cw_16422 = get(e_16407, NM(619), SITE(18463)); double xe_16423 = (num(cw_16422) - 1.0); double ye_16424 = (num(get(e_16407, NM(1153), SITE(18464))) - 1.0);
{ double j_16425 = j0_16416;
for (; (j_16425 <= j1_16417); (j_16425 = (j_16425 + 1.0))) {
{
Value y__16426 = ({ const Value t28136[] = {Value((by3_16421 + (j_16425 * ay2_16419))), Value(0.0), Value(ye_16424)}; call(G.clamp4_222, undefined, t28136, uint32_t(3)); }); double v_16427 = double(i32(num(y__16426)) | i32(0.0)); double fy2_16428 = (num(y__16426) - v_16427); double o_16429 = (v_16427 * num(cw_16422)); double o2_16430 = (Jmin(ye_16424, (v_16427 + 1.0)) * num(cw_16422));
{ double i_16431 = i0_16414;
for (; (i_16431 <= i1_16415); (i_16431 = (i_16431 + 1.0))) {
{
Value x__16432 = ({ const Value t28138[] = {Value((bx2_16420 + (i_16431 * ax2_16418))), Value(0.0), Value(xe_16423)}; call(G.clamp4_222, undefined, t28138, uint32_t(3)); }); double u_16433 = double(i32(num(x__16432)) | i32(0.0)); double u2_16434 = Jmin(xe_16423, (u_16433 + 1.0)); double fx2_16435 = (num(x__16432) - u_16433); Value a3_16436 = element(m3_16413, ((o_16429 + u_16433) * 4.0)); Value b_16437 = element(m3_16413, ((o2_16430 + u_16433) * 4.0));
(void)({ const Value t28139 = T4_16386; const Value t28140 = Value(({ double t28144 = ({ double t28143 = j_16425; (t28143 * G.GW_1404); }); (t28144 + i_16431); })); const Value t28141 = element(t28139, t28140); const double t28142 = (num(t28141) * ({ double t28145 = (1.0 - (((num(add(a3_16436, Value(((num(element(m3_16413, ((o_16429 + u2_16434) * 4.0))) - num(a3_16436)) * fx2_16435)))) * (1.0 - fy2_16428)) / 255.0) * num(al_16412))); (t28145 - (((num(add(b_16437, Value(((num(element(m3_16413, ((o2_16430 + u2_16434) * 4.0))) - num(b_16437)) * fx2_16435)))) * fy2_16428) / 255.0) * num(al_16412))); })); put(t28139, t28140, Value(t28142)); t28142; });
}
} }
}
} }
}
}
Value Q2_16390 = ({ const Value t28147 = q2_16381; Value t28146 = get(t28147, NM(1154), SITE(18465)); if (!truthy(t28146)) { t28146 = ({ const Value t28148[] = {Value(({ double t28149 = (G.GW_1404 + 1.0); (t28149 * (G.GH_1405 + 1.0)); }))}; construct(global(NM(510), SITE(18467)), t28148, uint32_t(1)); }); set(t28147, NM(1154), t28146, SITE(18466)); } t28146; }); double r__16391 = 11.0;
{ double j_16445 = 0.0;
for (; ({ double t28151 = j_16445; (t28151 < G.GH_1405); }); (j_16445 = (j_16445 + 1.0))) {
{
Value sum5_16446 = Value(0.0);
{ double i_16447 = 0.0;
for (; ({ double t28153 = i_16447; (t28153 < G.GW_1404); }); (i_16447 = (i_16447 + 1.0))) {
{
(void)(sum5_16446 = ({ Value t28156 = sum5_16446; add(t28156, element(T4_16386, ({ double t28155 = ({ double t28154 = j_16445; (t28154 * G.GW_1404); }); (t28155 + i_16447); }))); }));
(void)({ double t28163 = (({ double t28161 = ({ double t28160 = (j_16445 + 1.0); (t28160 * (G.GW_1404 + 1.0)); }); (t28161 + i_16447); }) + 1.0); ({ const Value t28162 = ({ Value t28159 = element(Q2_16390, (({ double t28158 = ({ double t28157 = j_16445; (t28157 * (G.GW_1404 + 1.0)); }); (t28158 + i_16447); }) + 1.0)); add(t28159, sum5_16446); }); put(Q2_16390, Value(t28163), t28162); t28162; }); });
}
} }
}
} }
double sx_16393 = (({ Value t28164 = get(P14_16376, NM(83), SITE(18468)); (num(t28164) - num(get(box10_16363, NM(7), SITE(18469)))); }) * kx2_16379); double sy_16394 = (({ Value t28165 = get(P14_16376, NM(241), SITE(18470)); (num(t28165) - num(get(box10_16363, NM(8), SITE(18471)))); }) * ky2_16380); double edge5_16395 = ({ double t28166 = G.GH_1405; (t28166 * (1.0 - Jmin(0.6, ((num(f3_16366) * 0.085) / h4_16378)))); }); double wide4_16396 = (G.GW_1404 * 0.42);
{ double j_16448 = 0.0;
for (; ({ double t28168 = j_16448; (t28168 < G.GH_1405); }); (j_16448 = (j_16448 + 1.0))) {
{ double i_16449 = 0.0;
for (; ({ double t28170 = i_16449; (t28170 < G.GW_1404); }); (i_16449 = (i_16449 + 1.0))) {
{
double d_16450 = (({ double t28171 = (i_16449 - sx_16393); Jhypot(t28171, ((j_16448 - sy_16394) * 1.2)); }) / wide4_16396);
(void)({ double t28187 = ({ double t28185 = ({ double t28184 = j_16448; (t28184 * G.GW_1404); }); (t28185 + i_16449); }); ({ const double t28186 = ((j_16448 > edge5_16395) ? 0.0 : (({ double t28183 = ({ Value t28180 = ({ const Value t28172[] = {element(T4_16386, ({ double t28174 = ({ double t28173 = j_16448; (t28173 * G.GW_1404); }); (t28174 + i_16449); })), Value(0.12), Value(0.42)}; call(G.ease_225, undefined, t28172, uint32_t(3)); }); (num(t28180) * num(({ const Value t28175[] = {Value(({ Value t28179 = element(T4_16386, ({ double t28177 = ({ double t28176 = j_16448; (t28176 * G.GW_1404); }); (t28177 + i_16449); })); (num(t28179) - ({ double t28178 = i_16449; f1718(t28178, j_16448, r__16391, Q2_16390); })); })), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t28175, uint32_t(3)); }))); }); (t28183 * num(({ const Value t28181[] = {Value((1.0 - ({ double t28182 = i_16449; f1718(t28182, j_16448, r__16391, Q2_16390); }))), Value(0.22), Value(0.55)}; call(G.ease_225, undefined, t28181, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_16450) * d_16450) * 0.55)))))); put(B12_16387, Value(t28187), Value(t28186)); t28186; }); });
}
} }
} }
{ double n3_16451 = 0.0;
for (; (n3_16451 < 3.0); (n3_16451 = (n3_16451 + 1.0))) {
{
{ double j_16452 = 0.0;
for (; ({ double t28190 = j_16452; (t28190 < G.GH_1405); }); (j_16452 = (j_16452 + 1.0))) {
{
double o_16453 = ({ double t28191 = j_16452; (t28191 * G.GW_1404); });
Value a3_16454 = element(B12_16387, o_16453); Value b_16455 = a3_16454;
{ double i_16456 = 0.0;
for (; ({ double t28193 = i_16456; (t28193 < G.GW_1404); }); (i_16456 = (i_16456 + 1.0))) {
{
Value e_16457 = element(B12_16387, (o_16453 + (({ double t28194 = i_16456; (t28194 < (G.GW_1404 - 1.0)); }) ? (i_16456 + 1.0) : i_16456)));
(void)({ double t28197 = (o_16453 + i_16456); ({ const double t28196 = (num(add(({ Value t28195 = a3_16454; add(t28195, Value((2.0 * num(b_16455)))); }), e_16457)) / 4.0); put(B12_16387, Value(t28197), Value(t28196)); t28196; }); });
(void)(a3_16454 = b_16455);
(void)(b_16455 = e_16457);
}
} }
}
} }
{ double i_16458 = 0.0;
for (; ({ double t28199 = i_16458; (t28199 < G.GW_1404); }); (i_16458 = (i_16458 + 1.0))) {
{
Value a3_16459 = element(B12_16387, i_16458); Value b_16460 = a3_16459;
{ double j_16461 = 0.0;
for (; ({ double t28201 = j_16461; (t28201 < G.GH_1405); }); (j_16461 = (j_16461 + 1.0))) {
{
double o_16462 = ({ double t28203 = ({ double t28202 = j_16461; (t28202 * G.GW_1404); }); (t28203 + i_16458); }); Value e_16463 = element(B12_16387, (({ double t28204 = j_16461; (t28204 < (G.GH_1405 - 1.0)); }) ? (o_16462 + G.GW_1404) : o_16462));
(void)({ const double t28206 = (num(add(({ Value t28205 = a3_16459; add(t28205, Value((2.0 * num(b_16460)))); }), e_16463)) / 4.0); put(B12_16387, Value(o_16462), Value(t28206)); t28206; });
(void)(a3_16459 = b_16460);
(void)(b_16460 = e_16463);
}
} }
}
} }
}
} }
Value bent2_16397 = get(get(K_16359, NM(121), SITE(18472)), NM(15), SITE(18473)); Value sunAz_16398 = get(P14_16376, NM(217), SITE(18474)); double mid5_16399 = (({ Value t28207 = add(get(box10_16363, NM(7), SITE(18475)), Value((w_16377 / 2.0))); (num(t28207) - num(get(box10_16363, NM(7), SITE(18476)))); }) * kx2_16379); double hor_16400 = ((num(yh_16365) - num(get(box10_16363, NM(8), SITE(18477)))) * ky2_16380); double su_16401 = std::tan(num(({ const Value t28208[] = {get(get(get(K_16359, NM(321), SITE(18478)), NM(262), SITE(18479)), NM(324), SITE(18480)), Value((-0.1)), Value(1.3)}; call(G.clamp4_222, undefined, t28208, uint32_t(3)); })));
Value most_16402 = Value(0.0);
{ double j_16464 = 0.0;
for (; ({ double t28210 = j_16464; (t28210 < G.GH_1405); }); (j_16464 = (j_16464 + 1.0))) {
{
double sum5_16465 = 0.0;
Value high__16466 = ({ const Value t28211[] = {Value((j_16464 - sy_16394)), Value((-6.0)), Value(9.0)}; call(G.ease_225, undefined, t28211, uint32_t(3)); });
{ double i_16467 = 0.0;
for (; ({ double t28213 = i_16467; (t28213 < G.GW_1404); }); (i_16467 = (i_16467 + 1.0))) {
{
double dx_16468 = (sx_16393 - i_16467); double dy_16469 = (sy_16394 - j_16464);
double len2_16470 = ({ const double t28215 = ({ double t28214 = dx_16468; Jhypot(t28214, dy_16469); }); truthy(t28215) ? t28215 : 1.0; }); double clear__16471 = (num(({ const Value t28216[] = {Value(len2_16470), Value(7.0), Value(30.0)}; call(G.ease_225, undefined, t28216, uint32_t(3)); })) * num(high__16466)); double go4_16472 = Jmin(len2_16470, (G.GH_1405 * 0.95));
double v_16473 = 0.0;
if ((clear__16471 > 0.002)) {
{
(void)(dx_16468 = ({ double t28217 = dx_16468; (t28217 * ((go4_16472 / len2_16470) / G.STEPS_1408)); }));
(void)(dy_16469 = ({ double t28218 = dy_16469; (t28218 * ((go4_16472 / len2_16470) / G.STEPS_1408)); }));
double at14_16474 = ({ double t28221 = (Jmod(({ double t28219 = (i_16467 * 5.0); (t28219 + (j_16464 * 3.0)); }), 8.0) / 8.0); (t28221 * num(({ const Value t28220[] = {Value(len2_16470), Value(14.0), Value(40.0)}; call(G.ease_225, undefined, t28220, uint32_t(3)); }))); });
double g_16475 = 1.0; double n3_16476 = 0.0; double U2_16477 = 0.0; double V3_16478 = 0.0; double dU_16479 = 0.0; double dV_16480 = 0.0; bool curve7_16481 = false;
if (truthy(bent2_16397)) {
{
double az_16482 = ((((i_16467 - mid5_16399) / kx2_16379) / num(f3_16366)) - num(sunAz_16398));
if ((std::fabs(az_16482) < 1.3)) {
{
(void)(curve7_16481 = true);
(void)(U2_16477 = std::tan(az_16482));
(void)(V3_16478 = ((((hor_16400 - j_16464) / ky2_16380) / num(f3_16366)) / std::cos(az_16482)));
(void)(dU_16479 = ({ double t28222 = (((-U2_16477) * go4_16472) / len2_16470); (t28222 / G.STEPS_1408); }));
(void)(dV_16480 = ({ double t28223 = (((su_16401 - V3_16478) * go4_16472) / len2_16470); (t28223 / G.STEPS_1408); }));
}
}
}
}
{ double k_16483 = 1.0;
for (; ({ double t28225 = k_16483; (t28225 <= G.STEPS_1408); }); (k_16483 = (k_16483 + 1.0))) {
{
Value X_16484 = undefined; Value Y_16485 = undefined;
if (curve7_16481) {
{
double e_16493 = ((k_16483 + at14_16474) - 1.0); double u_16494 = ({ double t28226 = U2_16477; (t28226 + (dU_16479 * e_16493)); }); double z_16495 = std::atan(u_16494);
(void)(X_16484 = Value((mid5_16399 + ((num(add(Value(z_16495), sunAz_16398)) * num(f3_16366)) * kx2_16379))));
(void)(Y_16485 = Value((hor_16400 - (((({ double t28227 = V3_16478; (t28227 + (dV_16480 * e_16493)); }) * std::cos(z_16495)) * num(f3_16366)) * ky2_16380))));
}
} else {
{
(void)(X_16484 = Value(({ double t28229 = i_16467; (t28229 + ({ double t28228 = dx_16468; (t28228 * (k_16483 + at14_16474)); })); })));
(void)(Y_16485 = Value(({ double t28231 = j_16464; (t28231 + ({ double t28230 = dy_16469; (t28230 * (k_16483 + at14_16474)); })); })));
}
}
(void)(X_16484 = (less(X_16484, Value(0.0), 0) ? Value(0.0) : (({ Value t28232 = X_16484; less(t28232, Value((G.GW_1404 - 1.0)), 1); }) ? Value((G.GW_1404 - 1.0)) : X_16484)));
(void)(Y_16485 = (less(Y_16485, Value(0.0), 0) ? Value(0.0) : (({ Value t28233 = Y_16485; less(t28233, Value((G.GH_1405 - 1.0)), 1); }) ? Value((G.GH_1405 - 1.0)) : Y_16485)));
double a3_16486 = double(i32(num(X_16484)) | i32(0.0)); double b_16487 = double(i32(num(Y_16485)) | i32(0.0)); double p_16488 = (num(X_16484) - a3_16486); double r_16489 = (num(Y_16485) - b_16487); double o_16490 = ((b_16487 * G.GW_1404) + a3_16486); double a1_16491 = ((a3_16486 < (G.GW_1404 - 1.0)) ? 1.0 : 0.0); double b1_16492 = ((b_16487 < (G.GH_1405 - 1.0)) ? G.GW_1404 : 0.0);
(void)(v_16473 = ({ double t28238 = v_16473; (t28238 + ({ double t28237 = ({ double t28236 = (({ double t28234 = (num(element(B12_16387, o_16490)) * (1.0 - p_16488)); (t28234 + (num(element(B12_16387, (o_16490 + a1_16491))) * p_16488)); }) * (1.0 - r_16489)); (t28236 + (({ double t28235 = (num(element(B12_16387, (o_16490 + b1_16492))) * (1.0 - p_16488)); (t28235 + (num(element(B12_16387, ((o_16490 + b1_16492) + a1_16491))) * p_16488)); }) * r_16489)); }); (t28237 * g_16475); })); }));
(void)(n3_16476 = ({ double t28239 = n3_16476; (t28239 + g_16475); }));
(void)(g_16475 = (g_16475 * 0.965));
}
} }
(void)(v_16473 = ({ double t28240 = v_16473; (t28240 * (clear__16471 / n3_16476)); }));
}
}
(void)({ double t28244 = ({ double t28242 = ({ double t28241 = j_16464; (t28241 * G.GW_1404); }); (t28242 + i_16467); }); ({ const double t28243 = v_16473; put(R3_16388, Value(t28244), Value(t28243)); t28243; }); });
(void)(sum5_16465 = ({ double t28245 = sum5_16465; (t28245 + v_16473); }));
}
} }
(void)(sum5_16465 = ({ double t28246 = sum5_16465; (t28246 / G.GW_1404); }));
{ double i_16496 = 0.0;
for (; ({ double t28248 = i_16496; (t28248 < G.GW_1404); }); (i_16496 = (i_16496 + 1.0))) {
{
double v_16497 = ({ double t28255 = ({ double t28253 = ({ double t28252 = j_16464; (t28252 * G.GW_1404); }); (t28253 + i_16496); }); ({ const double t28254 = Jmax(0.0, ({ Value t28251 = element(R3_16388, ({ double t28250 = ({ double t28249 = j_16464; (t28249 * G.GW_1404); }); (t28250 + i_16496); })); (num(t28251) - (0.72 * sum5_16465)); })); put(R3_16388, Value(t28255), Value(t28254)); t28254; }); });
if (less(Value(v_16497), most_16402, 1)) {
(void)(most_16402 = Value(v_16497));
}
}
} }
}
} }
{ double j_16498 = 0.0;
for (; ({ double t28257 = j_16498; (t28257 < G.GH_1405); }); (j_16498 = (j_16498 + 1.0))) {
{
Value a3_16499 = element(R3_16388, ({ double t28258 = j_16498; (t28258 * G.GW_1404); })); Value b_16500 = a3_16499;
{ double i_16501 = 0.0;
for (; ({ double t28260 = i_16501; (t28260 < G.GW_1404); }); (i_16501 = (i_16501 + 1.0))) {
{
Value e_16502 = element(R3_16388, ({ double t28263 = ({ double t28261 = j_16498; (t28261 * G.GW_1404); }); (t28263 + ({ double t28262 = (G.GW_1404 - 1.0); Jmin(t28262, (i_16501 + 1.0)); })); })); double v_16503 = (num(add(({ Value t28264 = a3_16499; add(t28264, Value((2.0 * num(b_16500)))); }), e_16502)) / 4.0);
(void)(a3_16499 = b_16500);
(void)(b_16500 = e_16502);
(void)({ const double t28267 = v_16503; put(R3_16388, Value(({ double t28266 = ({ double t28265 = j_16498; (t28265 * G.GW_1404); }); (t28266 + i_16501); })), Value(t28267)); t28267; });
}
} }
}
} }
{ double j_16504 = 1.0;
for (; ({ double t28269 = j_16504; (t28269 < G.GH_1405); }); (j_16504 = (j_16504 + 1.0))) {
{ double i_16505 = 0.0;
for (; ({ double t28271 = i_16505; (t28271 < G.GW_1404); }); (i_16505 = (i_16505 + 1.0))) {
(void)({ double t28280 = ({ double t28278 = ({ double t28277 = j_16504; (t28277 * G.GW_1404); }); (t28278 + i_16505); }); ({ const double t28279 = ({ double t28276 = (0.6 * num(element(R3_16388, ({ double t28273 = ({ double t28272 = j_16504; (t28272 * G.GW_1404); }); (t28273 + i_16505); })))); (t28276 + (0.4 * num(element(R3_16388, ({ double t28275 = ({ double t28274 = (j_16504 - 1.0); (t28274 * G.GW_1404); }); (t28275 + i_16505); }))))); }); put(R3_16388, Value(t28280), Value(t28279)); t28279; }); });
} }
} }
{ double i_16506 = 0.0;
for (; ({ double t28282 = i_16506; less(Value(t28282), lengthOf(R3_16388, SITE(18481)), 0); }); (i_16506 = (i_16506 + 1.0))) {
(void)({ const Value t28283 = S37_16389; const Value t28284 = Value(i_16506); const Value t28285 = element(t28283, t28284); const Value t28286 = add(t28285, Value((({ Value t28287 = element(R3_16388, i_16506); (num(t28287) - num(element(S37_16389, i_16506))); }) * flow2_16385))); put(t28283, t28284, t28286); t28286; });
} }
(void)(most_16402 = ({ const Value t28288 = q2_16381; const Value t28290 = get(t28288, NM(3), SITE(18482)); const Value t28291 = add(t28290, Value(({ double t28293 = ({ Value t28292 = most_16402; (num(t28292) - num(get(q2_16381, NM(3), SITE(18483)))); }); (t28293 * (truthy(whole3_16384) ? 1.0 : (flow2_16385 * 0.5))); }))); set(t28288, NM(3), t28291, SITE(18484)); t28291; }));
double gain2_16403 = (1.0 / Jmax(0.1, num(most_16402))); Value C5_16404 = ({ const Value t28294 = K_16359; ({ const Value t28295[] = {get(L3_16362, NM(231), SITE(18485)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t28296[] = {el2_16374, Value(5.0), Value(22.0)}; call(G.ease_225, undefined, t28296, uint32_t(3)); })))))}; invoke(t28294, NM(234), SITE(18486), t28295, uint32_t(3)); }); }); Value D9_16405 = get(get(q2_16381, NM(1149), SITE(18487)), NM(629), SITE(18488));
{ double j_16507 = 0.0;
for (; ({ double t28298 = j_16507; (t28298 < G.GH_1405); }); (j_16507 = (j_16507 + 1.0))) {
{
double t_16508 = ({ double t28300 = ({ double t28299 = G.GH_1405; (t28299 - j_16507); }); (t28300 / G.GH_1405); }); double fall3_16509 = ({ Value t28304 = ({ const Value t28301[] = {Value(({ double t28302 = j_16507; (t28302 / G.GH_1405); })), Value(0.05), Value(0.42)}; call(G.ease_225, undefined, t28301, uint32_t(3)); }); (num(t28304) * (0.62 + (0.38 * num(({ const Value t28303[] = {Value(t_16508), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t28303, uint32_t(3)); }))))); });
{ double i_16510 = 0.0;
for (; ({ double t28306 = i_16510; (t28306 < G.GW_1404); }); (i_16510 = (i_16510 + 1.0))) {
{
double o_16511 = (({ double t28308 = ({ double t28307 = j_16507; (t28307 * G.GW_1404); }); (t28308 + i_16510); }) * 4.0); double an2_16512 = ({ double t28309 = ((i_16510 - sx_16393) / kx2_16379); std::atan2(t28309, (Jmax(0.001, (j_16507 - sy_16394)) / ky2_16380)); }); double r_16513 = ({ double t28310 = (i_16510 - sx_16393); Jhypot(t28310, (j_16507 - sy_16394)); }); double th2_16514 = (0.55 + (0.9 * num(({ const Value t28311[] = {Value(({ double t28318 = ({ double t28314 = (0.6 * num(({ const Value t28312[] = {Value(r_16513), Value(10.0), Value(26.0)}; call(G.ease_225, undefined, t28312, uint32_t(3)); }))); (t28314 * num(({ const Value t28313[] = {get(world_16368, NM(106), SITE(18489)), Value(882.0), Value(((an2_16512 * 7.0) + (num(get(K_16359, NM(123), SITE(18490))) * 0.008)))}; call(G.noise_227, undefined, t28313, uint32_t(3)); }))); }); (t28318 + ({ double t28317 = (0.4 * num(({ const Value t28315[] = {Value(r_16513), Value(30.0), Value(70.0)}; call(G.ease_225, undefined, t28315, uint32_t(3)); }))); (t28317 * num(({ const Value t28316[] = {get(world_16368, NM(106), SITE(18491)), Value(883.0), Value(((an2_16512 * 15.0) - (num(get(K_16359, NM(123), SITE(18492))) * 0.006)))}; call(G.noise_227, undefined, t28316, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_225, undefined, t28311, uint32_t(3)); })))); Value v_16515 = ({ const Value t28319[] = {Value(((num(({ const Value t28320[] = {Value(Jpow((num(element(S37_16389, ({ double t28322 = ({ double t28321 = j_16507; (t28321 * G.GW_1404); }); (t28322 + i_16510); }))) * gain2_16403), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_225, undefined, t28320, uint32_t(3)); })) * fall3_16509) * th2_16514))}; call(G.clamp4_222, undefined, t28319, uint32_t(1)); });
(void)({ const Value t28323 = element(C5_16404, 0.0); put(D9_16405, Value(o_16511), t28323); t28323; });
(void)({ const Value t28324 = element(C5_16404, 1.0); put(D9_16405, Value((o_16511 + 1.0)), t28324); t28324; });
(void)({ const Value t28325 = element(C5_16404, 2.0); put(D9_16405, Value((o_16511 + 2.0)), t28325); t28325; });
(void)({ const double t28326 = (255.0 * num(v_16515)); put(D9_16405, Value((o_16511 + 3.0)), Value(t28326)); t28326; });
}
} }
}
} }
(void)({ const Value t28327 = ({ double t28331 = G.GW_1404; double t28332 = G.GH_1405; Value t28333 = get(q2_16381, NM(675), SITE(18497)); f1715(Value(t28331), Value(t28332), t28333, get(q2_16381, NM(236), SITE(18498))); }); const Value t28328 = t28327; needObject(t28328); ({ const Value t28329 = get(t28328, NM(675), SITE(18493)); set(q2_16381, NM(675), t28329, SITE(18494)); t28329; }); ({ const Value t28330 = get(t28328, NM(236), SITE(18495)); set(q2_16381, NM(236), t28330, SITE(18496)); t28330; }); t28327; });
(void)({ const Value t28334 = get(q2_16381, NM(236), SITE(18499)); ({ const Value t28335[] = {get(q2_16381, NM(1149), SITE(18500)), Value(0.0), Value(0.0)}; invoke(t28334, NM(630), SITE(18501), t28335, uint32_t(3)); }); });
Value E2_16406 = get(get(q2_16381, NM(1151), SITE(18502)), NM(629), SITE(18503));
{ double j_16516 = 0.0;
for (; ({ double t28337 = j_16516; (t28337 < G.PH_1407); }); (j_16516 = (j_16516 + 1.0))) {
{
double y_16517 = ({ double t28338 = j_16516; (t28338 / G.PH_1407); }); double bell5_16518 = ({ Value t28341 = ({ const Value t28339[] = {Value(y_16517), Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t28339, uint32_t(3)); }); (num(t28341) * (1.0 - num(({ const Value t28340[] = {Value(y_16517), Value(0.25), Value(1.0)}; call(G.ease_225, undefined, t28340, uint32_t(3)); })))); });
{ double i_16519 = 0.0;
for (; ({ double t28343 = i_16519; (t28343 < G.PW_1406); }); (i_16519 = (i_16519 + 1.0))) {
{
double v_16520 = 0.0;
{ double e_16523 = (-2.0);
for (; (e_16523 < 3.0); (e_16523 = (e_16523 + 1.0))) {
(void)(v_16520 = ({ double t28349 = v_16520; (t28349 + (num(element(S37_16389, ({ double t28348 = ({ double t28345 = (G.GH_1405 - 2.0); (t28345 * G.GW_1404); }); add(Value(t28348), ({ const Value t28346[] = {Value(({ double t28347 = i_16519; (t28347 + e_16523); })), Value(0.0), Value((G.GW_1404 - 1.0))}; call(G.clamp4_222, undefined, t28346, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_16521 = (({ double t28351 = ({ double t28350 = j_16516; (t28350 * G.PW_1406); }); (t28351 + i_16519); }) * 4.0); Value tear_16522 = ({ const Value t28352[] = {Value((0.62 + (1.5 * num(({ const Value t28353[] = {get(world_16368, NM(106), SITE(18504)), Value((890.0 + j_16516)), Value(({ double t28354 = (i_16519 / 9.0); (t28354 + (num(get(K_16359, NM(123), SITE(18505))) * 0.12)); }))}; call(G.noise_227, undefined, t28353, uint32_t(3)); })))))}; call(G.clamp4_222, undefined, t28352, uint32_t(1)); });
(void)({ const Value t28356 = ({ const Value t28355[] = {element(C5_16404, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_223, undefined, t28355, uint32_t(3)); }); put(E2_16406, Value(o_16521), t28356); t28356; });
(void)({ const Value t28358 = ({ const Value t28357[] = {element(C5_16404, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_223, undefined, t28357, uint32_t(3)); }); put(E2_16406, Value((o_16521 + 1.0)), t28358); t28358; });
(void)({ const Value t28360 = ({ const Value t28359[] = {element(C5_16404, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_223, undefined, t28359, uint32_t(3)); }); put(E2_16406, Value((o_16521 + 2.0)), t28360); t28360; });
(void)({ const double t28362 = (((255.0 * num(({ const Value t28361[] = {Value((v_16520 * gain2_16403)), Value(0.06), Value(0.9)}; call(G.ease_225, undefined, t28361, uint32_t(3)); }))) * bell5_16518) * num(tear_16522)); put(E2_16406, Value((o_16521 + 3.0)), Value(t28362)); t28362; });
}
} }
}
} }
(void)({ const Value t28363 = ({ double t28367 = G.PW_1406; double t28368 = G.PH_1407; Value t28369 = get(q2_16381, NM(459), SITE(18510)); f1715(Value(t28367), Value(t28368), t28369, get(q2_16381, NM(1150), SITE(18511))); }); const Value t28364 = t28363; needObject(t28364); ({ const Value t28365 = get(t28364, NM(675), SITE(18506)); set(q2_16381, NM(459), t28365, SITE(18507)); t28365; }); ({ const Value t28366 = get(t28364, NM(236), SITE(18508)); set(q2_16381, NM(1150), t28366, SITE(18509)); t28366; }); t28363; });
(void)({ const Value t28370 = get(q2_16381, NM(1150), SITE(18512)); ({ const Value t28371[] = {get(q2_16381, NM(1151), SITE(18513)), Value(0.0), Value(0.0)}; invoke(t28370, NM(630), SITE(18514), t28371, uint32_t(3)); }); });
}
}
double A3_16382 = (on13_16375 * num(get(P14_16376, NM(197), SITE(18515))));
(void)({ const Value t28372 = c2_16361; invoke(t28372, NM(31), SITE(18516), nullptr, uint32_t(0)); });
(void)({ const Value t28373 = TX(1527); set(c2_16361, NM(220), t28373, SITE(18517)); t28373; });
(void)({ const Value t28375 = ({ const Value t28374[] = {Value((0.62 * A3_16382))}; call(G.clamp4_222, undefined, t28374, uint32_t(1)); }); set(c2_16361, NM(45), t28375, SITE(18518)); t28375; });
(void)({ const bool t28376 = true; set(c2_16361, NM(1155), Value(t28376), SITE(18519)); t28376; });
(void)({ const Value t28377 = c2_16361; ({ const Value t28378[] = {get(q2_16381, NM(675), SITE(18520)), get(box10_16363, NM(7), SITE(18521)), get(box10_16363, NM(8), SITE(18522)), Value(w_16377), Value(h4_16378)}; invoke(t28377, NM(46), SITE(18523), t28378, uint32_t(5)); }); });
(void)({ const Value t28379 = c2_16361; invoke(t28379, NM(38), SITE(18524), nullptr, uint32_t(0)); });
(void)({ const Value t28380 = made(SHAPE(315), {get(q2_16381, NM(459), SITE(18525)), Value(A3_16382)}); set(H6_16360, NM(661), t28380, SITE(18526)); t28380; });
return undefined;
}
// groundwork 52584
Value f1820(Value K_17358, double n3_17359, Value z_17360, Value z2_17361, Value o_17362) { Globals& G = *now_; 
const Value t30051 = K_17358; needObject(t30051); Value c2_17363 = get(t30051, NM(128), SITE(19470)); Value css12_17364 = get(t30051, NM(233), SITE(19471)); Value mixc16_17365 = get(t30051, NM(234), SITE(19472)); Value L3_17366 = get(t30051, NM(171), SITE(19473)); Value PX_17367 = get(t30051, NM(296), SITE(19474)); Value PY_17368 = get(t30051, NM(297), SITE(19475)); Value world_17369 = get(t30051, NM(119), SITE(19476)); Value land_17370 = get(t30051, NM(78), SITE(19477)); Value white2_17371 = get(t30051, NM(332), SITE(19478)); Value f3_17372 = get(t30051, NM(181), SITE(19479)); Value dz_17373 = get(t30051, NM(285), SITE(19480)); Value s2_17374 = get(t30051, NM(77), SITE(19481)); Value box10_17375 = get(t30051, NM(82), SITE(19482)); Value right_17376 = get(t30051, NM(300), SITE(19483)); Value RG_17377 = get(t30051, NM(372), SITE(19484)); Value frost_17378 = get(t30051, NM(281), SITE(19485)); Value dry6_17379 = get(t30051, NM(350), SITE(19486)); Value smear_17380 = get(t30051, NM(370), SITE(19487)); Value tone3_17381 = get(t30051, NM(284), SITE(19488)); Value airy2_17382 = get(t30051, NM(292), SITE(19489)); Value BLACK22_17383 = get(t30051, NM(1024), SITE(19490)); Value seaNow_17384 = get(t30051, NM(1283), SITE(19491)); Value rill_17385 = get(o_17362, NM(1284), SITE(19492)); Value G16_17386 = element(G.CELL8_1597, n3_17359); Value sd_17387 = get(world_17369, NM(106), SITE(19493));
if ((!truthy(G16_17386) || !truthy(z2_17361))) {
return undefined;
}
double m3_17388 = (num(f3_17372) / num(add(z_17360, dz_17373))); double blur3_17389 = (num(smear_17380) * m3_17388); double crisp_17390 = (1.0 - num(({ const Value t30052[] = {Value(((blur3_17389 - 2.0) / 12.0))}; call(G.clamp4_222, undefined, t30052, uint32_t(1)); })));
if (((crisp_17390 < 0.04) || less(white2_17371, Value(0.55), 1))) {
return undefined;
}
double clear2_17391 = ({ double t30055 = ((1.0 - num(({ const Value t30053[] = {white2_17371, Value(0.15), Value(0.55)}; call(G.ease1_1599, undefined, t30053, uint32_t(3)); }))) * crisp_17390); (t30055 * (1.0 - num(({ const Value t30054[] = {z_17360}; call(airy2_17382, undefined, t30054, uint32_t(1)); })))); }); double a2_17392 = (std::floor(((num(s2_17374) - (({ Value t30056 = get(o_17362, NM(1187), SITE(19494)); (num(t30056) - num(get(box10_17375, NM(7), SITE(19495)))); }) / m3_17388)) / num(G16_17386))) - 2.0); double b_17393 = (std::ceil((num(add(s2_17374, Value(((num(right_17376) - num(get(o_17362, NM(1187), SITE(19496)))) / m3_17388)))) / num(G16_17386))) + 1.0); Value at14_17394 = ({ const Value t30058 = ({ const Value t30061 = land_17370; Value t30060 = get(t30061, NM(1285), SITE(19497)); if (!truthy(t30060)) { t30060 = Value(array()); set(t30061, NM(1285), t30060, SITE(19498)); } t30060; }); const Value t30059 = Value(n3_17359); Value t30057 = element(t30058, t30059); if (!truthy(t30057)) { t30057 = made(SHAPE(334), {({ const Value t30063 = ({ const Value t30062[] = {Value(512.0)}; construct(global(NM(1286), SITE(19499)), t30062, uint32_t(1)); }); ({ const Value t30064[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t30063, NM(161), SITE(19500), t30064, uint32_t(1)); }); }), Value(array())}); put(t30058, t30059, t30057); } t30057; });

Value l_17396 = Value(array());
{ double i_17424 = a2_17392;
for (; (i_17424 <= b_17393); (i_17424 = (i_17424 + 1.0))) {
{
double q2_17425 = double(i32(i_17424) & i32(511.0));
if (({ Value t30066 = element(get(at14_17394, NM(110), SITE(19501)), q2_17425); !equal(t30066, Value(i_17424)); })) {
{
(void)({ Value t30068 = get(at14_17394, NM(110), SITE(19502)); ({ const double t30067 = i_17424; put(t30068, Value(q2_17425), Value(t30067)); t30067; }); });
(void)({ Value t30070 = get(at14_17394, NM(167), SITE(19503)); ({ const Value t30069 = f1821(i_17424, sd_17387, n3_17359, G16_17386, world_17369, RG_17377, z_17360, z2_17361, land_17370, seaNow_17384, rill_17385); put(t30070, Value(q2_17425), t30069); t30069; }); });
}
}
Value p_17426 = element(get(at14_17394, NM(167), SITE(19504)), q2_17425);
if (!truthy(p_17426)) {
continue;
}
Value y_17427 = ({ const Value t30071[] = {({ const Value t30072[] = {element(get(p_17426, NM(200), SITE(19505)), 0.0), z_17360}; call(PY_17368, undefined, t30072, uint32_t(2)); }), ({ const Value t30073[] = {element(get(p_17426, NM(200), SITE(19506)), 1.0), z2_17361}; call(PY_17368, undefined, t30073, uint32_t(2)); }), get(p_17426, NM(853), SITE(19507))}; call(G.mix3_223, undefined, t30071, uint32_t(3)); }); Value x_17428 = ({ const Value t30074[] = {get(p_17426, NM(83), SITE(19508)), get(p_17426, NM(1287), SITE(19509))}; call(PX_17367, undefined, t30074, uint32_t(2)); });
double open11_17429 = (({ Value t30077 = ({ const Value t30075[] = {element(get(p_17426, NM(200), SITE(19510)), 1.0), z2_17361}; call(PY_17368, undefined, t30075, uint32_t(2)); }); (num(t30077) - num(({ const Value t30076[] = {element(get(p_17426, NM(200), SITE(19511)), 0.0), z_17360}; call(PY_17368, undefined, t30076, uint32_t(2)); }))); }) - 1.0); double k_17430 = (num(f3_17372) / num(add(get(p_17426, NM(1287), SITE(19512)), dz_17373)));
if ((less(y_17427, add(get(K_17358, NM(294), SITE(19513)), Value(4.0)), 1) || (open11_17429 < 0.0))) {
continue;
}
(void)({ const Value t30078 = l_17396; ({ const Value t30079[] = {listed({p_17426, x_17428, y_17427, Value((k_17430 * Jmin(1.0, (open11_17429 / (1.2 * k_17430))))), Value(k_17430)})}; invoke(t30078, NM(2), SITE(19514), t30079, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_17396, SITE(19515)))) {
return undefined;
}
Value ground5_17397 = get(o_17362, NM(364), SITE(19516)); double day17_17398 = (0.35 + (0.65 * num(get(L3_17366, NM(263), SITE(19517))))); Value dark5_17399 = ({ const Value t30080[] = {ground5_17397, BLACK22_17383, Value(0.5)}; call(mixc16_17365, undefined, t30080, uint32_t(3)); }); Value pale2_17400 = ({ const Value t30081[] = {ground5_17397, ({ const Value t30082 = L3_17366; ({ const Value t30083[] = {get(o_17362, NM(32), SITE(19518))}; invoke(t30082, NM(204), SITE(19519), t30083, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_17365, undefined, t30081, uint32_t(3)); });
for (Walk t30084(listed({Value(0.0), Value(1.0)})); t30084.next();) { Value side7_17435 = t30084.now();
(void)({ Value t30085 = (truthy(side7_17435) ? pale2_17400 : dark5_17399); double t30086 = (((truthy(side7_17435) ? 0.2 : 0.17) * clear2_17391) * day17_17398); f1823(t30085, t30086, Value(function(w1824, "", 5, {side7_17435, PY_17368, z_17360, z2_17361, box10_17375, right_17376, c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
}
Value soil_17402 = ({ const Value t30087[] = {get(o_17362, NM(1288), SITE(19520)), ground5_17397, Value(0.3)}; call(mixc16_17365, undefined, t30087, uint32_t(3)); });
(void)({ Value t30089 = ({ const Value t30088[] = {soil_17402, BLACK22_17383, Value(0.4)}; call(mixc16_17365, undefined, t30088, uint32_t(3)); }); f1823(t30089, ((0.5 * clear2_17391) * day17_17398), Value(function(w1827, "", 4, {c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
(void)f1823(soil_17402, (0.75 * clear2_17391), Value(function(w1828, "", 4, {c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360);

(void)({ Value t30091 = ({ const Value t30090[] = {get(o_17362, NM(339), SITE(19521)), BLACK22_17383, Value(0.28)}; call(mixc16_17365, undefined, t30090, uint32_t(3)); }); f1823(t30091, (0.85 * clear2_17391), Value(function(w1830, "", 4, {c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
(void)({ Value t30095 = ({ const Value t30092[] = {get(o_17362, NM(339), SITE(19522)), ({ const Value t30093 = L3_17366; ({ const Value t30094[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t30093, NM(204), SITE(19523), t30094, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_17365, undefined, t30092, uint32_t(3)); }); f1823(t30095, ((0.7 * clear2_17391) * day17_17398), Value(function(w1831, "", 4, {c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });

if (less(z_17360, Value(300.0), 0)) {
{
(void)({ Value t30097 = ({ const Value t30096[] = {get(o_17362, NM(851), SITE(19524)), BLACK22_17383, Value(0.34)}; call(mixc16_17365, undefined, t30096, uint32_t(3)); }); f1823(t30097, (0.7 * clear2_17391), Value(function(w1833, "", 4, {o_17362, c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
(void)({ Value t30101 = ({ const Value t30098[] = {get(o_17362, NM(851), SITE(19525)), ({ const Value t30099 = L3_17366; ({ const Value t30100[] = {get(o_17362, NM(32), SITE(19526))}; invoke(t30099, NM(204), SITE(19527), t30100, uint32_t(1)); }); }), Value(0.25)}; call(mixc16_17365, undefined, t30098, uint32_t(3)); }); f1823(t30101, ((0.75 * clear2_17391) * day17_17398), Value(function(w1834, "", 4, {o_17362, c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
}
}
if (truthy(({ const Value t30103 = ({ const bool t30102 = less(z_17360, Value(160.0), 0); !t30102 ? Value(t30102) : get(o_17362, NM(1289), SITE(19528)); }); !truthy(t30103) ? t30103 : Value(less(get(L3_17366, NM(263), SITE(19529)), Value(0.1), 1)); }))) {
{ Box* q2_17504 = box(Value(0.0));
for (bool t30104 = false;; t30104 = true) { if (t30104) { q2_17504 = box(q2_17504->v); (q2_17504->v = Value((num(q2_17504->v) + 1.0)));
 } if (!({ Value t30105 = q2_17504->v; less(t30105, lengthOf(get(o_17362, NM(1289), SITE(19530)), SITE(19531)), 0); })) break;
(void)({ Value t30109 = ({ const Value t30106 = L3_17366; ({ const Value t30107[] = {({ Value t30108 = get(o_17362, NM(1289), SITE(19532)); element(t30108, q2_17504->v); })}; invoke(t30106, NM(267), SITE(19533), t30107, uint32_t(1)); }); }); double t30110 = ((0.85 * clear2_17391) * num(get(L3_17366, NM(263), SITE(19534)))); f1823(t30109, t30110, Value(function(w1835, "", 4, {o_17362, Value(reinterpret_cast<uint64_t>(q2_17504), 0), c2_17363}, 2)), c2_17363, l_17396, css12_17364, tone3_17381, z_17360); });
} }
}
return undefined;
}
// function 56586
Value w2053(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35050 = c2_18573->v; invoke(t35050, NM(161), SITE(22557), nullptr, uint32_t(0)); });
}
// function 56593
Value w2057(const Call& c) { (void)c;     Value w2_19499 = c[0]; 
return get(w2_19499, NM(207), SITE(22561));
}
// at14 57874
Value f2132(Value z_20077, double d_20078, double z0_20072, Value q2_20071, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double wide4_20079 = (1.35 + (1.5 * (1.0 - num(({ const Value t36808[] = {z_20077, Value(z0_20072), Value((z0_20072 + 5.0))}; call(G.ease_225, undefined, t36808, uint32_t(3)); }))))); Value X_20080 = add(get(q2_20071, NM(77), SITE(23572)), Value((d_20078 * wide4_20079))); Value h5_20081 = (less(z_20077, Value(46.0), 0) ? ({ const Value t36809 = world_18575; ({ const Value t36810[] = {X_20080}; invoke(t36809, NM(40), SITE(23573), t36810, uint32_t(1)); }); }) : (less(z_20077, Value(53.0), 0) ? ({ const Value t36811[] = {({ const Value t36812 = world_18575; ({ const Value t36813[] = {X_20080}; invoke(t36812, NM(40), SITE(23574), t36813, uint32_t(1)); }); }), ({ const Value t36814 = land_18591->v; ({ const Value t36815[] = {X_20080, Value(53.0)}; invoke(t36814, NM(53), SITE(23575), t36815, uint32_t(2)); }); }), Value(((num(z_20077) - 46.0) / 7.0))}; call(G.mix3_223, undefined, t36811, uint32_t(3)); }) : ({ const Value t36816 = land_18591->v; ({ const Value t36817[] = {X_20080, z_20077}; invoke(t36816, NM(53), SITE(23576), t36817, uint32_t(2)); }); })));
return listed({f2216(X_20080, z_20077, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(h5_20081, z_20077, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// free4 59125
Value f2347(double l2_21308, double t_21309, Value r_21310, double b2_21311, Value ax2_21265, double ay2_21266) { Globals& G = *now_; 
return ({ const Value t39340[] = {Value(((({ double t39341 = ((l2_21308 - num(ax2_21265)) - 4.0); Jmax(Jmax(Jmax(t39341, ((num(ax2_21265) - 4.0) - num(r_21310))), ((t_21309 - ay2_21266) + 1.0)), ((ay2_21266 - 8.0) - b2_21311)); }) - 0.5) / 6.0))}; call(G.clamp4_222, undefined, t39340, uint32_t(1)); });
}
// heartIn2 60794
Value f2379(Value K_21472, Value t_21473) { Globals& G = *now_; 
for (Walk t39664(({ const Value t39665[] = {get(K_21472, NM(119), SITE(25390)), t_21473}; call(G.heartsOf2_1835, undefined, t39665, uint32_t(2)); })); t39664.next();) { Value q2_21474 = t39664.now();
{
double m3_21475 = ({ Value t39667 = get(K_21472, NM(181), SITE(25391)); (num(t39667) / num(({ Value t39666 = get(q2_21474, NM(108), SITE(25392)); add(t39666, get(K_21472, NM(285), SITE(25393))); }))); }); Value X_21476 = ({ const Value t39668 = K_21472; ({ const Value t39669[] = {get(q2_21474, NM(77), SITE(25394)), get(q2_21474, NM(108), SITE(25395))}; invoke(t39668, NM(296), SITE(25396), t39669, uint32_t(2)); }); });
if ((equal(get(q2_21474, NM(85), SITE(25402)), TX(1874)) ? (std::fabs(({ Value t39670 = get(q2_21474, NM(77), SITE(25397)); (num(t39670) - num(get(K_21472, NM(77), SITE(25398)))); })) < 1100.0) : (less(X_21476, add(get(K_21472, NM(300), SITE(25399)), Value((40.0 * m3_21475))), 0) && less(X_21476, Value((num(get(get(K_21472, NM(82), SITE(25400)), NM(7), SITE(25401))) - (170.0 * m3_21475))), 1)))) {
(void)({ const Value t39674 = ({ const Value t39673 = ({ Value t39671 = G.sights3_1779; element(t39671, get(q2_21474, NM(85), SITE(25403))); }); truthy(t39673) ? t39673 : ({ Value t39672 = get(G.view2_559, NM(1361), SITE(25404)); element(t39672, get(q2_21474, NM(85), SITE(25405))); }); }); ({ const Value t39675[] = {K_21472, q2_21474, made(SHAPE(416), {X_21476, add(({ const Value t39676 = K_21472; ({ const Value t39677[] = {({ const Value t39678 = get(K_21472, NM(78), SITE(25406)); ({ const Value t39679[] = {add(get(q2_21474, NM(77), SITE(25407)), Value(4.0)), get(q2_21474, NM(108), SITE(25408))}; invoke(t39678, NM(53), SITE(25409), t39679, uint32_t(2)); }); }), get(q2_21474, NM(108), SITE(25410))}; invoke(t39676, NM(297), SITE(25411), t39677, uint32_t(2)); }); }), Value(2.0)), Value(m3_21475), ({ const Value t39680[] = {K_21472}; call(G.near_464, undefined, t39680, uint32_t(1)); }), get(K_21472, NM(239), SITE(25412)), ({ const Value t39681 = K_21472; ({ const Value t39682[] = {get(K_21472, NM(364), SITE(25413))}; invoke(t39681, NM(233), SITE(25414), t39682, uint32_t(1)); }); }), Value(function(w2380, "r", 1, {K_21472, q2_21474}, 2)), Value(function(w2381, "lit", 0, {K_21472}, 2))})}; call(t39674, undefined, t39675, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lit 60797
Value w2381(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21472 = c.fn->held_()[0];   
return ({ const Value t39685 = K_21472; ({ const Value t39686[] = {G.WARM4_394, Value(0.0)}; invoke(t39685, NM(233), SITE(25418), t39686, uint32_t(2)); }); });
}
// dim12 62042
Value f2396(Value v_21550, Value K_21538, Value L3_21545) { 
return ({ const Value t39823 = K_21538; ({ const Value t39824[] = {({ const Value t39825 = K_21538; ({ const Value t39826[] = {({ const Value t39827 = K_21538; ({ const Value t39828[] = {({ const Value t39829 = L3_21545; ({ const Value t39830[] = {v_21550}; invoke(t39829, NM(267), SITE(25520), t39830, uint32_t(1)); }); }), get(L3_21545, NM(78), SITE(25521)), Value(0.1)}; invoke(t39827, NM(234), SITE(25522), t39828, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_21545, NM(203), SITE(25523)))))}; invoke(t39825, NM(234), SITE(25524), t39826, uint32_t(3)); }); })}; invoke(t39823, NM(233), SITE(25525), t39824, uint32_t(1)); }); });
}
Value w2396(const Call& c) { (void)c; const Value K_21538 = c.fn->held_()[0]; const Value L3_21545 = c.fn->held_()[1]; return Value(f2396(c[0], K_21538, L3_21545)); }
// Y 63683
Value w2451(const Call& c) { (void)c;   const Value P14_21900 = c.fn->held_()[0];  Value q2_21939 = c[0]; 
return ({ const Value t40758 = P14_21900; ({ const Value t40759[] = {add(q2_21939, Value(0.26))}; invoke(t40758, NM(241), SITE(26070), t40759, uint32_t(1)); }); });
}
// area5 64243
Value f2492(Value l_22276, Value q2_22277, Value c2_22259, Value o_22258, Value x_22255, Value m3_22257, Value y_22256) { 
(void)({ const Value t41268 = c2_22259; invoke(t41268, NM(159), SITE(26398), nullptr, uint32_t(0)); });
{ double i_22278 = 0.0;
for (; ({ double t41270 = i_22278; less(Value(t41270), lengthOf(l_22276, SITE(26399)), 0); }); (i_22278 = (i_22278 + 1.0))) {
(void)({ const Value t41271 = c2_22259; const Value t41272 = element(t41271, (truthy(i_22278) ? TX(102) : TX(103))); ({ const Value t41273[] = {f2490(element(element(l_22276, i_22278), 0.0), x_22255, m3_22257), Value(f2491(element(element(l_22276, i_22278), 1.0), y_22256, m3_22257))}; call(t41272, t41271, t41273, uint32_t(2)); }); });
} }
(void)({ const Value t41274 = c2_22259; invoke(t41274, NM(164), SITE(26400), nullptr, uint32_t(0)); });
(void)({ const Value t41275 = q2_22277; set(c2_22259, NM(25), t41275, SITE(26401)); t41275; });
(void)({ const Value t41276 = c2_22259; invoke(t41276, NM(161), SITE(26402), nullptr, uint32_t(0)); });
if (less(get(o_22258, NM(108), SITE(26403)), Value(1000.0), 0)) {
(void)({ const Value t41277 = c2_22259; invoke(t41277, NM(163), SITE(26404), nullptr, uint32_t(0)); });
}
return undefined;
}
// hotel 64340
Value f2493(Value K_22286, Value P14_22287, Value W8_22288, Value H6_22289, Value k_22290, double s2_22291, Value name_22292) { Globals& G = *now_; if (missing(name_22292)) name_22292 = TX(2); 
Value q2_22294 = ({ Value t41278 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t41278, double(i32((num(f2494(1.0, s2_22291)) * 7.0)) | i32(0.0))); }); Value q22_22295 = ({ const Value t41279 = q2_22294; ({ const Value t41280[] = {Value(function(w2495, "", 1, {}, 2))}; invoke(t41279, NM(16), SITE(26405), t41280, uint32_t(1)); }); }); double C5_22296 = Jmod(s2_22291, 17.0); double low9_22297 = (-30.0);
if (equal(k_22290, Value(0.0))) {
{
(void)({ const Value t41281 = P14_22287; ({ const Value t41282[] = {listed({listed({Value(0.0), Value(low9_22297)}), listed({Value(0.0), Value((num(H6_22289) * 0.94))}), listed({Value((num(W8_22288) * 0.5)), H6_22289}), listed({W8_22288, Value((num(H6_22289) * 0.94))}), listed({W8_22288, Value(low9_22297)})}), q2_22294}; invoke(t41281, NM(245), SITE(26406), t41282, uint32_t(2)); }); });
(void)({ const Value t41283 = P14_22287; ({ const Value t41284[] = {listed({listed({Value((num(W8_22288) * 0.5)), H6_22289}), listed({W8_22288, Value((num(H6_22289) * 0.94))}), listed({W8_22288, Value(low9_22297)}), listed({Value((num(W8_22288) * 0.5)), Value(low9_22297)})}), Value(0.16)}; invoke(t41283, NM(250), SITE(26407), t41284, uint32_t(2)); }); });
(void)({ const Value t41285[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.93))}; call(G.floors_1978, undefined, t41285, uint32_t(6)); });
(void)({ const Value t41286[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.9)), Value(s2_22291)}; call(G.rooms_1979, undefined, t41286, uint32_t(7)); });
(void)({ const Value t41287[] = {K_22286, P14_22287, listed({listed({listed({Value(0.0), Value((num(H6_22289) * 0.94))}), listed({Value((num(W8_22288) * 0.5)), H6_22289}), listed({W8_22288, Value((num(H6_22289) * 0.94))})})}), Value(C5_22296)}; call(G.lightLine_1977, undefined, t41287, uint32_t(4)); });
if (truthy(name_22292)) {
(void)({ const Value t41288 = P14_22287; ({ const Value t41289[] = {name_22292, Value((num(W8_22288) * 0.5)), Value((num(H6_22289) * 0.86)), Value((num(W8_22288) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_22286, NM(171), SITE(26408)), NM(203), SITE(26409))))))}; invoke(t41288, NM(37), SITE(26410), t41289, uint32_t(7)); }); });
}
}
} else {
if (equal(k_22290, Value(1.0))) {
{
double n3_22303 = 3.0;
{ double e_22304 = 0.0;
for (; (e_22304 < n3_22303); (e_22304 = (e_22304 + 1.0))) {
{
double a2_22305 = ((num(W8_22288) * e_22304) / n3_22303); double h4_22306 = (num(H6_22289) * (0.8 + (0.1 * e_22304)));
(void)({ const Value t41291 = P14_22287; ({ const Value t41292[] = {Value(a2_22305), Value(low9_22297), Value(((num(W8_22288) / n3_22303) + 0.4)), Value((h4_22306 - low9_22297)), (truthy(double(i32(e_22304) & i32(1.0))) ? q22_22295 : q2_22294)}; invoke(t41291, NM(82), SITE(26411), t41292, uint32_t(5)); }); });
(void)({ const Value t41293[] = {K_22286, P14_22287, Value(a2_22305), Value(0.0), Value((num(W8_22288) / n3_22303)), Value(h4_22306)}; call(G.floors_1978, undefined, t41293, uint32_t(6)); });
(void)({ const Value t41294[] = {K_22286, P14_22287, Value(a2_22305), Value(0.0), Value((num(W8_22288) / n3_22303)), Value((h4_22306 - 4.0)), Value((s2_22291 + e_22304))}; call(G.rooms_1979, undefined, t41294, uint32_t(7)); });
(void)({ const Value t41295[] = {K_22286, P14_22287, listed({listed({listed({Value(a2_22305), Value(h4_22306)}), listed({Value((a2_22305 + (num(W8_22288) / n3_22303))), Value(h4_22306)})})}), Value(double(i32((s2_22291 + e_22304)) & i32(15.0)))}; call(G.lightLine_1977, undefined, t41295, uint32_t(4)); });
}
} }
(void)({ const Value t41296 = P14_22287; ({ const Value t41297[] = {Value((num(W8_22288) * 0.92)), Value(0.0), Value((num(W8_22288) * 0.08)), H6_22289, Value(0.2)}; invoke(t41296, NM(251), SITE(26412), t41297, uint32_t(5)); }); });
}
} else {
if (equal(k_22290, Value(2.0))) {
{
Value g_22307 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_22308 = listed({listed({Value(0.0), Value(low9_22297)}), listed({Value(0.0), Value((num(H6_22289) * 0.9))})});
{ double e_22309 = 0.0;
for (; (e_22309 <= 10.0); (e_22309 = (e_22309 + 1.0))) {
(void)({ const Value t41299 = l_22308; ({ const Value t41300[] = {listed({Value(((num(W8_22288) * e_22309) / 10.0)), Value((num(H6_22289) * (0.9 + (0.1 * std::sin(((M_PI * e_22309) / 10.0))))))})}; invoke(t41299, NM(2), SITE(26413), t41300, uint32_t(1)); }); });
} }
(void)({ const Value t41301 = l_22308; ({ const Value t41302[] = {listed({W8_22288, Value(low9_22297)})}; invoke(t41301, NM(2), SITE(26414), t41302, uint32_t(1)); }); });
(void)({ const Value t41303 = P14_22287; ({ const Value t41304[] = {l_22308, (less(f2494(2.0, s2_22291), Value(0.5), 0) ? g_22307 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t41303, NM(245), SITE(26415), t41304, uint32_t(2)); }); });
(void)({ const Value t41305 = P14_22287; ({ const Value t41306[] = {listed({listed({Value((num(W8_22288) * 0.7)), Value((num(H6_22289) * 0.98))}), listed({W8_22288, Value((num(H6_22289) * 0.9))}), listed({W8_22288, Value(low9_22297)}), listed({Value((num(W8_22288) * 0.7)), Value(low9_22297)})}), Value(0.2)}; invoke(t41305, NM(250), SITE(26416), t41306, uint32_t(2)); }); });
(void)({ const Value t41307[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.9))}; call(G.floors_1978, undefined, t41307, uint32_t(6)); });
(void)({ const Value t41308 = P14_22287; ({ const Value t41309[] = {({ const Value t41310 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t41311[] = {Value(function(w2496, "", 1, {W8_22288, H6_22289}, 2))}; invoke(t41310, NM(16), SITE(26417), t41311, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t41308, NM(246), SITE(26418), t41309, uint32_t(3)); }); });
(void)({ const Value t41312[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.88)), Value(s2_22291)}; call(G.rooms_1979, undefined, t41312, uint32_t(7)); });
(void)({ const Value t41313[] = {K_22286, P14_22287, listed({({ const Value t41314 = l_22308; ({ const Value t41315[] = {Value(1.0), Value((-1.0))}; invoke(t41314, NM(211), SITE(26419), t41315, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1977, undefined, t41313, uint32_t(4)); });
}
} else {
if (equal(k_22290, Value(3.0))) {
{
(void)({ const Value t41316 = P14_22287; ({ const Value t41317[] = {Value(0.0), Value(low9_22297), W8_22288, Value(((num(H6_22289) * 0.7) - low9_22297)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t41316, NM(82), SITE(26420), t41317, uint32_t(5)); }); });
(void)({ const Value t41318[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.7))}; call(G.floors_1978, undefined, t41318, uint32_t(6)); });
(void)({ const Value t41319[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) * 0.66)), Value(s2_22291)}; call(G.rooms_1979, undefined, t41319, uint32_t(7)); });
for (Walk t41320(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t41320.next();) { const Value t41321 = listOf(t41320.now()); Value u_22311 = element(t41321, 0.0); Value h4_22312 = element(t41321, 1.0); Value w_22313 = element(t41321, 2.0);
{
double a2_22314 = (num(W8_22288) * num(u_22311)); double w__22315 = (num(W8_22288) * num(w_22313)); Value t_22316 = ({ Value t41322 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t41322, Jmod(double(i32((s2_22291 + (num(u_22311) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t41323 = P14_22287; ({ const Value t41324[] = {Value(a2_22314), Value((num(H6_22289) * 0.6)), Value(w__22315), Value((num(H6_22289) * (num(h4_22312) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t41323, NM(82), SITE(26421), t41324, uint32_t(5)); }); });
(void)({ const Value t41325 = P14_22287; ({ const Value t41326[] = {Value((a2_22314 + (w__22315 * 0.3))), Value((num(H6_22289) * (num(h4_22312) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__22315 * 0.4)), Value((num(H6_22289) * 0.04)), Value((s2_22291 + (num(u_22311) * 30.0))), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41325, NM(254), SITE(26422), t41326, uint32_t(10)); }); });
(void)({ const Value t41327 = P14_22287; ({ const Value t41328[] = {listed({listed({Value((a2_22314 - (w__22315 * 0.1))), Value((num(H6_22289) * (num(h4_22312) - 0.14)))}), listed({Value((a2_22314 + (w__22315 / 2.0))), Value((num(H6_22289) * num(h4_22312)))}), listed({Value((a2_22314 + (w__22315 * 1.1))), Value((num(H6_22289) * (num(h4_22312) - 0.14)))})}), t_22316}; invoke(t41327, NM(245), SITE(26423), t41328, uint32_t(2)); }); });
}
}
(void)({ const Value t41329 = P14_22287; ({ const Value t41330[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_22289) * 0.7))}), listed({W8_22288, Value((num(H6_22289) * 0.7))}), listed({W8_22288, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t41329, NM(252), SITE(26424), t41330, uint32_t(3)); }); });
}
} else {
if (equal(k_22290, Value(4.0))) {
{
double n3_22317 = 6.0; double st4_22318 = (num(H6_22289) / n3_22317);
{ double e_22319 = 0.0;
for (; (e_22319 < n3_22317); (e_22319 = (e_22319 + 1.0))) {
{
double u_22320 = ((e_22319 / n3_22317) * 0.44);
(void)({ const Value t41332 = P14_22287; ({ const Value t41333[] = {Value((num(W8_22288) * u_22320)), Value(({ double t41334 = (e_22319 * st4_22318); (t41334 + (truthy(e_22319) ? 0.0 : low9_22297)); })), Value((num(W8_22288) * (1.0 - (2.0 * u_22320)))), Value(((st4_22318 + 1.0) - (truthy(e_22319) ? 0.0 : low9_22297))), listed({Value((74.0 - (e_22319 * 3.0))), Value((82.0 - (e_22319 * 3.0))), Value((92.0 - (e_22319 * 3.0)))})}; invoke(t41332, NM(82), SITE(26425), t41333, uint32_t(5)); }); });
(void)({ const Value t41335[] = {K_22286, P14_22287, listed({listed({listed({Value((num(W8_22288) * u_22320)), Value(((e_22319 + 1.0) * st4_22318))}), listed({Value((num(W8_22288) * (1.0 - u_22320))), Value(((e_22319 + 1.0) * st4_22318))})})}), Value(Jmod((s2_22291 + e_22319), 13.0))}; call(G.lightLine_1977, undefined, t41335, uint32_t(4)); });
(void)({ const Value t41336[] = {K_22286, P14_22287, Value((num(W8_22288) * u_22320)), Value((e_22319 * st4_22318)), Value((num(W8_22288) * (1.0 - (2.0 * u_22320)))), Value(st4_22318), Value((s2_22291 + e_22319))}; call(G.rooms_1979, undefined, t41336, uint32_t(7)); });
}
} }
(void)({ const Value t41337 = P14_22287; ({ const Value t41338[] = {listed({listed({Value((num(W8_22288) * 0.5)), H6_22289}), listed({W8_22288, Value(0.0)}), listed({Value((num(W8_22288) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t41337, NM(250), SITE(26426), t41338, uint32_t(2)); }); });
}
} else {
if (equal(k_22290, Value(5.0))) {
{
(void)({ const Value t41339 = P14_22287; ({ const Value t41340[] = {Value(0.0), Value(low9_22297), W8_22288, Value((num(H6_22289) - low9_22297)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t41339, NM(82), SITE(26427), t41340, uint32_t(5)); }); });
(void)({ const Value t41341[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, H6_22289}; call(G.floors_1978, undefined, t41341, uint32_t(6)); });
(void)({ const Value t41342[] = {K_22286, P14_22287, Value(0.0), Value(0.0), W8_22288, Value((num(H6_22289) - 6.0)), Value(s2_22291)}; call(G.rooms_1979, undefined, t41342, uint32_t(7)); });
(void)({ const Value t41343 = P14_22287; ({ const Value t41344[] = {Value((-1.0)), Value((num(H6_22289) - 5.0)), add(W8_22288, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t41343, NM(82), SITE(26428), t41344, uint32_t(5)); }); });
(void)({ const Value t41345 = P14_22287; ({ const Value t41346[] = {Value((num(W8_22288) * 0.82)), Value(0.0), Value((num(W8_22288) * 0.18)), H6_22289, Value(0.2)}; invoke(t41345, NM(251), SITE(26429), t41346, uint32_t(5)); }); });
Value c1_22321 = ({ Value t41347 = G.NEON2_1889; element(t41347, element(G.COLS2_1922, Jmod(s2_22291, 6.0))); });
{ double e_22322 = 0.0;
for (; (e_22322 < 5.0); (e_22322 = (e_22322 + 1.0))) {
(void)({ const Value t41349[] = {K_22286, P14_22287, listed({listed({listed({Value((num(W8_22288) * (0.14 + (0.18 * e_22322)))), Value(8.0)}), listed({Value((num(W8_22288) * (0.14 + (0.18 * e_22322)))), Value((num(H6_22289) - 8.0))})})}), c1_22321, Value(1.2)}; call(G.lightLine_1977, undefined, t41349, uint32_t(5)); });
} }
}
} else {
{
Value t_22323 = listed({listed({Value(0.0), Value((num(H6_22289) * 0.82))}), listed({Value((num(W8_22288) * 0.36)), H6_22289}), listed({Value((num(W8_22288) * 0.7)), Value((num(H6_22289) * 0.9))})});
for (Walk t41350(t_22323); t41350.next();) { const Value t41351 = listOf(t41350.now()); Value a2_22324 = element(t41351, 0.0); Value h4_22325 = element(t41351, 1.0);
{
double w_22326 = (num(W8_22288) * 0.32);
(void)({ const Value t41352 = P14_22287; ({ const Value t41353[] = {listed({listed({a2_22324, Value(low9_22297)}), listed({a2_22324, Value((num(h4_22325) - (w_22326 * 0.3)))}), listed({add(a2_22324, Value((w_22326 * 0.2))), h4_22325}), listed({add(a2_22324, Value((w_22326 * 0.8))), h4_22325}), listed({add(a2_22324, Value(w_22326)), Value((num(h4_22325) - (w_22326 * 0.3)))}), listed({add(a2_22324, Value(w_22326)), Value(low9_22297)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t41352, NM(245), SITE(26430), t41353, uint32_t(2)); }); });
(void)({ const Value t41354 = P14_22287; ({ const Value t41355[] = {listed({listed({add(a2_22324, Value((w_22326 * 0.6))), Value(0.0)}), listed({add(a2_22324, Value((w_22326 * 0.6))), h4_22325}), listed({add(a2_22324, Value((w_22326 * 0.8))), h4_22325}), listed({add(a2_22324, Value(w_22326)), Value((num(h4_22325) - (w_22326 * 0.3)))}), listed({add(a2_22324, Value(w_22326)), Value(0.0)})}), Value(0.18)}; invoke(t41354, NM(250), SITE(26431), t41355, uint32_t(2)); }); });
(void)({ const Value t41356[] = {K_22286, P14_22287, a2_22324, Value(0.0), Value(w_22326), Value((num(h4_22325) - (w_22326 * 0.3)))}; call(G.floors_1978, undefined, t41356, uint32_t(6)); });
(void)({ const Value t41357[] = {K_22286, P14_22287, a2_22324, Value(0.0), Value(w_22326), Value((num(h4_22325) - (w_22326 * 0.4))), add(Value(s2_22291), a2_22324)}; call(G.rooms_1979, undefined, t41357, uint32_t(7)); });
(void)({ const Value t41358[] = {K_22286, P14_22287, listed({listed({listed({add(a2_22324, Value((w_22326 * 0.2))), h4_22325}), listed({add(a2_22324, Value((w_22326 * 0.8))), h4_22325})})}), Value(Jmod(double(i32(num(add(Value(s2_22291), a2_22324))) | i32(0.0)), 11.0))}; call(G.lightLine_1977, undefined, t41358, uint32_t(4)); });
}
}
for (Walk t41359(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t41359.next();) { const Value t41360 = listOf(t41359.now()); Value a2_22327 = element(t41360, 0.0); Value w_22328 = element(t41360, 1.0);
(void)({ const Value t41361 = P14_22287; ({ const Value t41362[] = {Value((num(W8_22288) * num(a2_22327))), Value((num(H6_22289) * 0.5)), Value((num(W8_22288) * num(w_22328))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t41361, NM(82), SITE(26432), t41362, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_22298 = ({ const Value t41363 = element(made(SHAPE(425), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_22290); truthy(t41363) ? t41363 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__22299 = (less(f2494(8.0, s2_22291), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__22299)) {
(void)f2497(K_22286, P14_22287, glow__22299, k_22290, W8_22288, H6_22289, tops2_22298);
} else {
(void)({ const Value t41364[] = {K_22286, P14_22287, Value(function(w2499, "", 2, {Value(C5_22296), k_22290, W8_22288, H6_22289, tops2_22298}, 2))}; call(G.alive_1682, undefined, t41364, uint32_t(3)); });
}
if (less(H6_22289, Value(60.0), 1)) {
{
(void)({ const Value t41365 = P14_22287; ({ const Value t41366[] = {Value((num(W8_22288) * 0.3)), add(H6_22289, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t41365, NM(257), SITE(26433), t41366, uint32_t(6)); }); });
(void)({ const Value t41367 = P14_22287; ({ const Value t41368[] = {Value((num(W8_22288) * 0.7)), add(H6_22289, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t41367, NM(257), SITE(26434), t41368, uint32_t(6)); }); });
}
}
return undefined;
}
// function 64520
Value w2517(const Call& c) { (void)c;     Value q2_22422 = c[0]; 
return Value(equal(get(q2_22422, NM(56), SITE(26578)), TX(52)));
}
// rocks 65298
Value f2541(Value K_22532, Value n3_22533, Value z_22534, Value i0_22535, Value N8_22536, Value x02_22537, Value dx_22538, Value SP_22539, Value Y_22540) { Globals& G = *now_; 
Value deep4_22541 = ({ const Value t41897 = get(({ Value t41895 = get(K_22532, NM(372), SITE(26749)); element(t41895, get(K_22532, NM(373), SITE(26750))); }), NM(1536), SITE(26751)); truthy(t41897) ? t41897 : get(({ Value t41896 = get(K_22532, NM(372), SITE(26752)); element(t41896, get(K_22532, NM(375), SITE(26753))); }), NM(1536), SITE(26754)); });
if (((!truthy(deep4_22541) || less(z_22534, Value(150.0), 0)) || less(z_22534, Value(20000.0), 1))) {
return undefined;
}
const Value t41898 = K_22532; needObject(t41898); Value c2_22542 = get(t41898, NM(128), SITE(26755)); Value css12_22543 = get(t41898, NM(233), SITE(26756)); Value mixc16_22544 = get(t41898, NM(234), SITE(26757)); Value L3_22545 = get(t41898, NM(171), SITE(26758)); Value world_22546 = get(t41898, NM(119), SITE(26759)); Value tone3_22547 = get(t41898, NM(284), SITE(26760)); Value sd_22548 = get(world_22546, NM(106), SITE(26761)); double m3_22549 = ({ Value t41899 = get(K_22532, NM(181), SITE(26762)); (num(t41899) / num(add(z_22534, get(K_22532, NM(285), SITE(26763))))); }); Value on13_22550 = ({ const Value t41900[] = {K_22532, TX(1940)}; call(G.share2_2023, undefined, t41900, uint32_t(2)); }); double st4_22551 = Jmax(1.0, Jround((3.0 / num(SP_22539)))); bool rim4_22552 = equal(deep4_22541, TX(1941)); Value D9_22553 = ({ const Value t41901[] = {z_22534}; call(G.dip_2019, undefined, t41901, uint32_t(1)); }); double sh3_22554 = (rim4_22552 ? 0.0 : 0.0);

double a2_22556 = (-1.0);
{ double i_22625 = 0.0;
for (; less(Value(i_22625), N8_22536, 2); (i_22625 = (i_22625 + 1.0))) {
{
bool q2_22626 = (less(Value(i_22625), N8_22536, 0) && f2549(i_22625, i0_22535, dx_22538, Y_22540, K_22532, on13_22550, rim4_22552, z_22534, sd_22548));
if ((q2_22626 && (a2_22556 < 0.0))) {
(void)(a2_22556 = i_22625);
}
if ((q2_22626 || (a2_22556 < 0.0))) {
continue;
}
double b_22627 = (i_22625 - 1.0);
if (((b_22627 - a2_22556) > 2.0)) {
(void)f2542(a2_22556, b_22627, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538, on13_22550, css12_22543, c2_22542, x02_22537, SP_22539, Y_22540, st4_22551, tone3_22547, L3_22545, mixc16_22544, n3_22533);
}
(void)(a2_22556 = (-1.0));
}
} }
return undefined;
}
// function 65365
Value w2546(const Call& c) { (void)c;     Value q2_22594 = c[0]; Value e_22595 = c[1]; 
return e_22595;
}
// function 72254
Value w2681(const Call& c) { (void)c;   const double X_23617 = num(c.fn->held_()[0]);  Value q2_23629 = c[0]; 
return Value(((equal(get(q2_23629, NM(56), SITE(28205)), TX(52)) && less(Value(X_23617), add(get(q2_23629, NM(77), SITE(28206)), Value(70.0)), 1)) && (X_23617 < (num(get(q2_23629, NM(75), SITE(28207))) - 90.0))));
}
// sand 73547
Value f2750(Value K_24095, Value z_24096, Value i0_24097, Value N8_24098, Value x02_24099, Value dx_24100, Value SP_24101, Value Y_24102, Value tint4_24103) { Globals& G = *now_; if (missing(tint4_24103)) tint4_24103 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t45143 = K_24095; needObject(t45143); Value c2_24104 = get(t45143, NM(128), SITE(28783)); Value L3_24105 = get(t45143, NM(171), SITE(28784)); Value css12_24106 = get(t45143, NM(233), SITE(28785)); Value mixc16_24107 = get(t45143, NM(234), SITE(28786)); Value tone3_24108 = get(t45143, NM(284), SITE(28787)); Value world_24109 = get(t45143, NM(119), SITE(28788)); Value PY_24110 = get(t45143, NM(297), SITE(28789)); Value on13_24111 = Value(array()); Value sd_24112 = get(world_24109, NM(106), SITE(28790)); double first3_24113 = double(i32(num(i0_24097)) & i32(1.0));
{ double i_24117 = first3_24113;
for (; less(Value(i_24117), N8_24098, 0); (void)(i_24117 = (i_24117 + 2.0))) {
{
double X_24118 = (num(add(i0_24097, Value(i_24117))) * num(dx_24100));
(void)({ const Value t45145 = on13_24111; ({ const Value t45146[] = {(((less(({ const Value t45147 = world_24109; ({ const Value t45148[] = {Value(X_24118), Value(function(w2751, "", 1, {}, 2))}; invoke(t45147, NM(302), SITE(28791), t45148, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t45149 = get(K_24095, NM(78), SITE(28792)); ({ const Value t45150[] = {Value(X_24118), Value(95.0)}; invoke(t45149, NM(53), SITE(28793), t45150, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t45151 = get(K_24095, NM(78), SITE(28794)); ({ const Value t45152[] = {Value(X_24118), z_24096}; invoke(t45151, NM(306), SITE(28795), t45152, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_24099, Value((i_24117 * num(SP_24101)))), element(Y_24102, i_24117), Value(X_24118), Value(i_24117)}) : null)}; invoke(t45145, NM(2), SITE(28796), t45146, uint32_t(1)); }); });
}
} }
Value runs5_24114 = Value(array());
Value l_24115 = Value(array());
for (Walk t45153(({ Arr* t45154 = array(2); spread(t45154, on13_24111); t45154->push(null); Value{t45154}; })); t45153.next();) { Value p_24120 = t45153.now();
{
if (truthy(p_24120)) {
(void)({ const Value t45155 = l_24115; ({ const Value t45156[] = {p_24120}; invoke(t45155, NM(2), SITE(28797), t45156, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_24115, SITE(28798)), Value(3.0), 1)) {
(void)({ const Value t45157 = runs5_24114; ({ const Value t45158[] = {l_24115}; invoke(t45157, NM(2), SITE(28799), t45158, uint32_t(1)); }); });
}
(void)(l_24115 = Value(array()));
}
}
}
}
double z2_24116 = (less(z_24096, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t45159(runs5_24114); t45159.next();) { Value q2_24121 = t45159.now();
{
Value n3_24122 = lengthOf(q2_24121, SITE(28800)); bool a2_24123 = less(element(element(q2_24121, 0.0), 3.0), Value(2.0), 1); bool b_24124 = ({ Value t45160 = element(element(q2_24121, (num(n3_24122) - 1.0)), 3.0); less(t45160, Value((num(N8_24098) - 3.0)), 0); });
{ double i_24126 = 0.0;
for (; ((i_24126 < 4.0) && ({ double t45162 = i_24126; (t45162 < double(i32(num(n3_24122)) >> (u32(1.0) & 31))); })); (i_24126 = (i_24126 + 1.0))) {
for (Walk t45163(listed({listed({element(q2_24121, i_24126), Value(a2_24123)}), listed({element(q2_24121, ({ double t45165 = (num(n3_24122) - 1.0); (t45165 - i_24126); })), Value(b_24124)})})); t45163.next();) { const Value t45164 = listOf(t45163.now()); Value p_24127 = element(t45164, 0.0); Value cut3_24128 = element(t45164, 1.0);
if (truthy(cut3_24128)) {
(void)({ const Value t45172 = ({ const Value t45166[] = {Value(({ Value t45170 = element(p_24127, 1.0); Jmax(num(t45170), num(({ const Value t45167[] = {({ const Value t45168 = get(K_24095, NM(78), SITE(28801)); ({ const Value t45169[] = {element(p_24127, 2.0), Value(z2_24116)}; invoke(t45168, NM(53), SITE(28802), t45169, uint32_t(2)); }); }), Value(z2_24116)}; call(PY_24110, undefined, t45167, uint32_t(2)); }))); })), element(p_24127, 1.0), ({ Value t45171 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t45171, i_24126); })}; call(G.mix3_223, undefined, t45166, uint32_t(3)); }); put(p_24127, Value(1.0), t45172); t45172; });
}
}
} }
if (less(z_24096, Value(80.0), 0)) {
{
(void)({ const Value t45173 = c2_24104; invoke(t45173, NM(159), SITE(28803), nullptr, uint32_t(0)); });
(void)({ const Value t45174 = q2_24121; ({ const Value t45175[] = {Value(function(w2752, "", 2, {c2_24104}, 2))}; invoke(t45174, NM(21), SITE(28804), t45175, uint32_t(1)); }); });
for (Walk t45176(({ const Value t45178 = ({ const Value t45177 = q2_24121; invoke(t45177, NM(211), SITE(28805), nullptr, uint32_t(0)); }); invoke(t45178, NM(201), SITE(28806), nullptr, uint32_t(0)); })); t45176.next();) { Value p_24131 = t45176.now();
(void)({ const Value t45179 = c2_24104; ({ const Value t45180[] = {element(p_24131, 0.0), ({ Value t45185 = ({ const Value t45181[] = {({ const Value t45182 = get(K_24095, NM(78), SITE(28807)); ({ const Value t45183[] = {element(p_24131, 2.0), Value(z2_24116)}; invoke(t45182, NM(53), SITE(28808), t45183, uint32_t(2)); }); }), Value(z2_24116)}; call(PY_24110, undefined, t45181, uint32_t(2)); }); add(t45185, Value((2.0 * num(({ const Value t45184[] = {sd_24112, Value(1971.0), Value((num(element(p_24131, 2.0)) / 9.0))}; call(G.noise_227, undefined, t45184, uint32_t(3)); }))))); })}; invoke(t45179, NM(165), SITE(28809), t45180, uint32_t(2)); }); });
}
(void)({ const Value t45186 = c2_24104; invoke(t45186, NM(164), SITE(28810), nullptr, uint32_t(0)); });
(void)({ const Value t45191 = ({ const Value t45187[] = {({ const Value t45188[] = {z_24096, ({ const Value t45189 = L3_24105; ({ const Value t45190[] = {element(tint4_24103, 0.0)}; invoke(t45189, NM(267), SITE(28811), t45190, uint32_t(1)); }); })}; call(tone3_24108, undefined, t45188, uint32_t(2)); })}; call(css12_24106, undefined, t45187, uint32_t(1)); }); set(c2_24104, NM(25), t45191, SITE(28812)); t45191; });
(void)({ const Value t45192 = c2_24104; invoke(t45192, NM(161), SITE(28813), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t45193 = c2_24104; invoke(t45193, NM(159), SITE(28814), nullptr, uint32_t(0)); });
(void)({ const Value t45194 = q2_24121; ({ const Value t45195[] = {Value(function(w2754, "", 2, {c2_24104}, 2))}; invoke(t45194, NM(21), SITE(28815), t45195, uint32_t(1)); }); });
for (Walk t45196(({ const Value t45198 = ({ const Value t45197 = q2_24121; invoke(t45197, NM(211), SITE(28816), nullptr, uint32_t(0)); }); invoke(t45198, NM(201), SITE(28817), nullptr, uint32_t(0)); })); t45196.next();) { Value p_24135 = t45196.now();
(void)({ const Value t45199 = c2_24104; ({ const Value t45200[] = {element(p_24135, 0.0), add(({ const Value t45201[] = {({ const Value t45202 = get(K_24095, NM(78), SITE(28818)); ({ const Value t45203[] = {element(p_24135, 2.0), Value(z2_24116)}; invoke(t45202, NM(53), SITE(28819), t45203, uint32_t(2)); }); }), Value(z2_24116)}; call(PY_24110, undefined, t45201, uint32_t(2)); }), Value(1.0))}; invoke(t45199, NM(165), SITE(28820), t45200, uint32_t(2)); }); });
}
(void)({ const Value t45204 = c2_24104; invoke(t45204, NM(164), SITE(28821), nullptr, uint32_t(0)); });
(void)({ const Value t45209 = ({ const Value t45205[] = {({ const Value t45206[] = {Value(95.0), ({ const Value t45207 = L3_24105; ({ const Value t45208[] = {element(tint4_24103, 1.0)}; invoke(t45207, NM(267), SITE(28822), t45208, uint32_t(1)); }); })}; call(tone3_24108, undefined, t45206, uint32_t(2)); })}; call(css12_24106, undefined, t45205, uint32_t(1)); }); set(c2_24104, NM(25), t45209, SITE(28823)); t45209; });
(void)({ const Value t45210 = c2_24104; invoke(t45210, NM(161), SITE(28824), nullptr, uint32_t(0)); });
(void)({ const Value t45211 = c2_24104; invoke(t45211, NM(159), SITE(28825), nullptr, uint32_t(0)); });
(void)({ const Value t45212 = q2_24121; ({ const Value t45213[] = {Value(function(w2755, "", 2, {c2_24104}, 2))}; invoke(t45212, NM(21), SITE(28826), t45213, uint32_t(1)); }); });
for (Walk t45214(({ const Value t45216 = ({ const Value t45215 = q2_24121; invoke(t45215, NM(211), SITE(28827), nullptr, uint32_t(0)); }); invoke(t45216, NM(201), SITE(28828), nullptr, uint32_t(0)); })); t45214.next();) { Value p_24138 = t45214.now();
(void)({ const Value t45217 = c2_24104; ({ const Value t45218[] = {element(p_24138, 0.0), add(({ Value t45219 = element(p_24138, 1.0); add(t45219, Value(f2753(p_24138, K_24095, sd_24112))); }), Value(1.6))}; invoke(t45217, NM(165), SITE(28829), t45218, uint32_t(2)); }); });
}
(void)({ const Value t45220 = c2_24104; invoke(t45220, NM(164), SITE(28830), nullptr, uint32_t(0)); });
(void)({ const Value t45225 = ({ const Value t45221[] = {({ const Value t45222[] = {Value(95.0), ({ const Value t45223 = L3_24105; ({ const Value t45224[] = {element(tint4_24103, 2.0)}; invoke(t45223, NM(267), SITE(28831), t45224, uint32_t(1)); }); })}; call(tone3_24108, undefined, t45222, uint32_t(2)); }), Value(0.8)}; call(css12_24106, undefined, t45221, uint32_t(2)); }); set(c2_24104, NM(25), t45225, SITE(28832)); t45225; });
(void)({ const Value t45226 = c2_24104; invoke(t45226, NM(161), SITE(28833), nullptr, uint32_t(0)); });
(void)({ const Value t45227 = c2_24104; invoke(t45227, NM(159), SITE(28834), nullptr, uint32_t(0)); });
(void)({ const Value t45228 = q2_24121; ({ const Value t45229[] = {Value(function(w2756, "", 2, {c2_24104}, 2))}; invoke(t45228, NM(21), SITE(28835), t45229, uint32_t(1)); }); });
for (Walk t45230(({ const Value t45232 = ({ const Value t45231 = q2_24121; invoke(t45231, NM(211), SITE(28836), nullptr, uint32_t(0)); }); invoke(t45232, NM(201), SITE(28837), nullptr, uint32_t(0)); })); t45230.next();) { Value p_24141 = t45230.now();
(void)({ const Value t45233 = c2_24104; ({ const Value t45234[] = {element(p_24141, 0.0), Value(({ double t45235 = (num(element(p_24141, 1.0)) - 0.4); (t45235 + (f2753(p_24141, K_24095, sd_24112) * 0.7)); }))}; invoke(t45233, NM(165), SITE(28838), t45234, uint32_t(2)); }); });
}
(void)({ const Value t45236 = c2_24104; invoke(t45236, NM(164), SITE(28839), nullptr, uint32_t(0)); });
(void)({ const Value t45239 = ({ const Value t45237[] = {({ const Value t45238[] = {get(L3_24105, NM(48), SITE(28840)), G.WHITE12_2231, Value((0.8 * num(get(L3_24105, NM(263), SITE(28841)))))}; call(mixc16_24107, undefined, t45238, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_24105, NM(263), SITE(28842))))))}; call(css12_24106, undefined, t45237, uint32_t(2)); }); set(c2_24104, NM(25), t45239, SITE(28843)); t45239; });
(void)({ const Value t45240 = c2_24104; invoke(t45240, NM(161), SITE(28844), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over10 73596
Value f2757(Value K_24142, Value n3_24143, Value z_24144, Value i0_24145, Value N8_24146, Value x02_24147, Value dx_24148, Value SP_24149, Value Y_24150) { Globals& G = *now_; 
Value A3_24151 = ({ Value t45256 = get(K_24142, NM(372), SITE(28847)); element(t45256, get(K_24142, NM(373), SITE(28848))); }); Value B12_24152 = ({ Value t45257 = get(K_24142, NM(372), SITE(28849)); element(t45257, get(K_24142, NM(375), SITE(28850))); });
if (truthy(({ const Value t45259 = ({ const Value t45258 = f2758(TX(1986), A3_24151, B12_24152); !truthy(t45258) ? t45258 : element(G.PLOT_2271, z_24144); }); !truthy(t45259) ? t45259 : Value(less(z_24144, Value(900.0), 2)); }))) {
(void)f2703(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150);
}
if (truthy(({ const Value t45260 = f2758(TX(1987), A3_24151, B12_24152); !truthy(t45260) ? t45260 : element(G.RISE_2275, z_24144); }))) {
(void)f2723(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150);
}
if (truthy(element(G.KARST_2272, z_24144))) {
{
if (truthy(f2758(TX(1988), A3_24151, B12_24152))) {
(void)f2719(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, false, undefined);
}
if (truthy(({ const Value t45261 = f2758(TX(1989), A3_24151, B12_24152); !truthy(t45261) ? t45261 : Value(less(z_24144, Value(1000.0), 1)); }))) {
(void)f2719(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, true, undefined);
}
}
}
if (truthy(({ const Value t45262 = element(G.STACKS_2274, z_24144); !truthy(t45262) ? t45262 : f2758(TX(1990), A3_24151, B12_24152); }))) {
(void)f2719(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, true, Value(true));
}
if ((equal(z_24144, Value(260.0)) && (less(({ Value t45264; t45264 = ({ const Value t45265 = get(A3_24151, NM(421), SITE(28851)); if (t45265.none()) goto L45263; get(t45265, NM(422), SITE(28852)); }); L45263: t45264; }), Value(1.0), 1) || less(({ Value t45267; t45267 = ({ const Value t45268 = get(B12_24152, NM(421), SITE(28853)); if (t45268.none()) goto L45266; get(t45268, NM(422), SITE(28854)); }); L45266: t45267; }), Value(1.0), 1)))) {
(void)f2732(K_24142);
}
if (truthy(({ const bool t45269 = (equal(z_24144, Value(95.0)) || equal(z_24144, Value(68.0))); !t45269 ? Value(t45269) : f2758(TX(1989), A3_24151, B12_24152); }))) {
(void)f2750(K_24142, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, undefined);
}
if (truthy(({ const bool t45270 = ((equal(z_24144, Value(150.0)) || equal(z_24144, Value(95.0))) || equal(z_24144, Value(68.0))); !t45270 ? Value(t45270) : f2758(TX(1991), A3_24151, B12_24152); }))) {
(void)f2736(K_24142, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150);
}
if (truthy(({ const Value t45271 = f2758(TX(1992), A3_24151, B12_24152); !truthy(t45271) ? t45271 : Value(((equal(z_24144, Value(3600.0)) || equal(z_24144, Value(1800.0))) || equal(z_24144, Value(480.0)))); }))) {
(void)f2747(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, less(z_24144, Value(1000.0), 1));
}
if (truthy(({ const bool t45272 = equal(z_24144, Value(260.0)); !t45272 ? Value(t45272) : f2758(TX(1993), A3_24151, B12_24152); }))) {
{
const Value t45273 = K_24142; needObject(t45273); Value c2_24155 = get(t45273, NM(128), SITE(28855)); Value css12_24156 = get(t45273, NM(233), SITE(28856)); Value L3_24157 = get(t45273, NM(171), SITE(28857)); double m3_24158 = ({ Value t45274 = get(K_24142, NM(181), SITE(28858)); (num(t45274) / num(add(z_24144, get(K_24142, NM(285), SITE(28859))))); });
(void)f2761(0.3, c2_24155, N8_24146, i0_24145, dx_24148, x02_24147, SP_24149, Y_24150, m3_24158, K_24142);
(void)({ const Value t45280 = ({ const Value t45275[] = {({ const Value t45276 = K_24142; ({ const Value t45277[] = {z_24144, ({ const Value t45278 = L3_24157; ({ const Value t45279[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t45278, NM(267), SITE(28860), t45279, uint32_t(1)); }); })}; invoke(t45276, NM(284), SITE(28861), t45277, uint32_t(2)); }); }), Value(0.95)}; call(css12_24156, undefined, t45275, uint32_t(2)); }); set(c2_24155, NM(158), t45280, SITE(28862)); t45280; });
(void)({ const double t45281 = (1.8 * m3_24158); set(c2_24155, NM(162), Value(t45281), SITE(28863)); t45281; });
(void)({ const Value t45282 = c2_24155; invoke(t45282, NM(163), SITE(28864), nullptr, uint32_t(0)); });
(void)f2761(1.25, c2_24155, N8_24146, i0_24145, dx_24148, x02_24147, SP_24149, Y_24150, m3_24158, K_24142);
(void)({ const Value t45286 = ({ const Value t45283[] = {({ const Value t45284 = K_24142; ({ const Value t45285[] = {get(K_24142, NM(48), SITE(28865)), get(L3_24157, NM(274), SITE(28866)), Value(0.3)}; invoke(t45284, NM(234), SITE(28867), t45285, uint32_t(3)); }); }), Value(0.7)}; call(css12_24156, undefined, t45283, uint32_t(2)); }); set(c2_24155, NM(158), t45286, SITE(28868)); t45286; });
(void)({ const double t45287 = 0.8; set(c2_24155, NM(162), Value(t45287), SITE(28869)); t45287; });
(void)({ const Value t45288 = c2_24155; invoke(t45288, NM(163), SITE(28870), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2757(const Call& c) { (void)c;  return Value(f2757(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 73636
Value w2764(const Call& c) { (void)c;     Value q2_24192 = c[0]; 
return ({ const Value t45426 = get(q2_24192, NM(1559), SITE(28955)); truthy(t45426) ? t45426 : Value(0.0); });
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
// lockWord 87423
Value f3022(Value w_26637, Value s2_26638) { Globals& G = *now_; 
Value q2_26639 = ({ const Value t50843[] = {w_26637, s2_26638}; call(G.lockAt_2648, undefined, t50843, uint32_t(2)); });
if (!truthy(q2_26639)) {
return TX(2);
}
Value S37_26640 = ({ const Value t50844[] = {w_26637, q2_26639}; call(G.lockState_2656, undefined, t50844, uint32_t(2)); }); Value i_26641 = ({ const Value t50845[] = {q2_26639, s2_26638}; call(G.roomAt_2652, undefined, t50845, uint32_t(2)); });
if (!truthy(get(q2_26639, NM(84), SITE(31968)))) {
return TX(2102);
}
double h4_26642 = Jround((1013.0 * num(f2999(w_26637, s2_26638, undefined))));
return ((less(i_26641, Value(0.0), 0) || less(i_26641, get(q2_26639, NM(1586), SITE(31971)), 3)) ? TX(2) : ({ Value t50846 = glue({TX(2103), Value(h4_26642), TX(2104)}); add(t50846, (less(element(get(S37_26640, NM(217), SITE(31970)), i_26641), Value(0.02), 1) ? TX(2105) : (less(element(get(S37_26640, NM(217), SITE(31969)), i_26641), Value((-0.02)), 0) ? TX(2106) : TX(2)))); }));
}
Value w3022(const Call& c) { (void)c;  return Value(f3022(c[0], c[1])); }
// function 88802
Value w3034(const Call& c) { Globals& G = *now_; (void)c;   const Value k_26718 = c.fn->held_()[0]; const Value w_26721 = c.fn->held_()[1]; const Value h4_26722 = c.fn->held_()[2]; const Value sd_26723 = c.fn->held_()[3];  Value B12_26724 = c[0]; 
return ({ const Value t50973 = G.S11_2724; const Value t50974 = element(t50973, k_26718); ({ const Value t50975[] = {B12_26724, w_26721, h4_26722, sd_26723}; call(t50974, t50973, t50975, uint32_t(4)); }); });
}
// flyers 88835
Value f3038(Value K_26753, Value Q2_26754, double z_26755) { Globals& G = *now_; 
const Value t51042 = K_26753; needObject(t51042); Value c2_26756 = get(t51042, NM(128), SITE(32107)); Value time_26757 = get(t51042, NM(123), SITE(32108)); double m3_26758 = ({ Value t51043 = get(K_26753, NM(181), SITE(32109)); (num(t51043) / num(add(Value(z_26755), get(K_26753, NM(285), SITE(32110))))); });
{ double k_26759 = 0.0;
for (; (k_26759 < 2.0); (k_26759 = (k_26759 + 1.0))) {
{
double v_26760 = ((truthy(k_26759) ? (-1.0) : 1.0) * 6.5); double G__26761 = 240.0; double x02_26762 = ({ Value t51048 = get(K_26753, NM(77), SITE(32111)); (num(t51048) - (({ Value t51047 = ({ const Value t51045 = K_26753; ({ const Value t51046[] = {get(K_26753, NM(77), SITE(32112)), Value(z_26755)}; invoke(t51045, NM(296), SITE(32113), t51046, uint32_t(2)); }); }); (num(t51047) - num(get(get(K_26753, NM(82), SITE(32114)), NM(7), SITE(32115)))); }) / m3_26758)); }); double off3_26763 = ({ double t51049 = (v_26760 * num(time_26757)); (t51049 + (140.0 * k_26759)); }); double i_26764 = std::floor(((x02_26762 - off3_26763) / G__26761)); double X_26765 = (((i_26764 + 1.0) * G__26761) + off3_26763);
if (((less(Value(X_26765), add(({ const Value t51050 = Q2_26754; ({ const Value t51051[] = {Value(z_26755)}; invoke(t51050, NM(95), SITE(32116), t51051, uint32_t(1)); }); }), Value(40.0)), 0) || (X_26765 > (num(({ const Value t51052 = Q2_26754; ({ const Value t51053[] = {Value(z_26755)}; invoke(t51052, NM(96), SITE(32117), t51053, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t51054[] = {get(Q2_26754, NM(106), SITE(32118)), Value(7970.0), Value(i_26764), Value(k_26759)}; call(G.hash_226, undefined, t51054, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_26766 = ({ const Value t51055 = K_26753; ({ const Value t51056[] = {Value(X_26765), Value(z_26755)}; invoke(t51055, NM(296), SITE(32119), t51056, uint32_t(2)); }); }); double H6_26767 = ({ double t51059 = (21.0 + (9.0 * num(({ const Value t51057[] = {Value(i_26764), Value(k_26759)}; call(G.hash_226, undefined, t51057, uint32_t(2)); })))); (t51059 + (3.0 * std::sin(({ double t51058 = (num(time_26757) * 0.4); (t51058 + k_26759); })))); }); Value y_26768 = ({ const Value t51060 = K_26753; ({ const Value t51061[] = {add(({ const Value t51062 = Q2_26754; ({ const Value t51063[] = {Value(X_26765)}; invoke(t51062, NM(364), SITE(32120), t51063, uint32_t(1)); }); }), Value(H6_26767)), Value(z_26755)}; invoke(t51060, NM(297), SITE(32121), t51061, uint32_t(2)); }); }); double d_26769 = Jsign(v_26760); double f3_26770 = std::sin(({ double t51064 = (num(time_26757) * 3.1); (t51064 + k_26759); })); double glide_26771 = ((std::sin(({ double t51065 = (num(time_26757) * 0.5); (t51065 + (k_26759 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_26772 = (3.1 * m3_26758); Value q2_26773 = ({ Value t51066 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t51066, k_26759); });
if (truthy(({ const Value t51069 = get(Q2_26754, NM(1598), SITE(32122)); !truthy(t51069) ? t51069 : Value(less(({ const Value t51067 = Q2_26754; ({ const Value t51068[] = {Value(X_26765), Value(z_26755)}; invoke(t51067, NM(1598), SITE(32123), t51068, uint32_t(2)); }); }), Value((H6_26767 + 8.0)), 0)); }))) {
continue;
}
Value day17_26774 = get(get(K_26753, NM(171), SITE(32124)), NM(203), SITE(32125));
for (Walk t51070(listed({Value((-1.0)), Value(1.0)})); t51070.next();) { Value s2_26775 = t51070.now();
{
double tip2_26776 = (((-(0.25 + ((0.8 * f3_26770) * glide_26771))) * w_26772) * 0.55);
(void)({ const Value t51071 = c2_26756; invoke(t51071, NM(159), SITE(32126), nullptr, uint32_t(0)); });
(void)({ const Value t51072 = c2_26756; ({ const Value t51073[] = {add(x_26766, Value(((0.5 * m3_26758) * d_26769))), y_26768}; invoke(t51072, NM(166), SITE(32127), t51073, uint32_t(2)); }); });
(void)({ const Value t51074 = c2_26756; ({ const Value t51075[] = {add(x_26766, Value(((0.2 * m3_26758) * d_26769))), Value((num(add(y_26768, Value((tip2_26776 * 0.6)))) - (0.3 * m3_26758))), Value((num(x_26766) - (((0.4 + (less(s2_26775, Value(0.0), 0) ? 0.5 : 0.0)) * m3_26758) * d_26769))), add(y_26768, Value((tip2_26776 * (less(s2_26775, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t51074, NM(212), SITE(32128), t51075, uint32_t(4)); }); });
(void)({ const Value t51076 = c2_26756; ({ const Value t51077[] = {Value((num(x_26766) - ((1.0 * m3_26758) * d_26769))), add(y_26768, Value((tip2_26776 * 0.35))), Value((num(x_26766) - ((0.9 * m3_26758) * d_26769))), add(y_26768, Value((0.1 * m3_26758)))}; invoke(t51076, NM(212), SITE(32129), t51077, uint32_t(4)); }); });
(void)({ const Value t51078 = c2_26756; invoke(t51078, NM(164), SITE(32130), nullptr, uint32_t(0)); });
(void)({ const Value t51089 = ({ const Value t51079 = K_26753; ({ const Value t51080[] = {({ const Value t51081 = K_26753; ({ const Value t51082[] = {({ const Value t51083 = get(K_26753, NM(171), SITE(32131)); ({ const Value t51084[] = {(less(s2_26775, Value(0.0), 0) ? ({ const Value t51085 = q2_26773; ({ const Value t51086[] = {Value(function(w3039, "", 1, {}, 2))}; invoke(t51085, NM(16), SITE(32132), t51086, uint32_t(1)); }); }) : q2_26773)}; invoke(t51083, NM(267), SITE(32133), t51084, uint32_t(1)); }); }), ({ const Value t51087 = q2_26773; ({ const Value t51088[] = {Value(function(w3040, "", 1, {}, 2))}; invoke(t51087, NM(16), SITE(32134), t51088, uint32_t(1)); }); }), Value((0.5 * num(day17_26774)))}; invoke(t51081, NM(234), SITE(32135), t51082, uint32_t(3)); }); })}; invoke(t51079, NM(233), SITE(32136), t51080, uint32_t(1)); }); }); set(c2_26756, NM(25), t51089, SITE(32137)); t51089; });
(void)({ const Value t51090 = c2_26756; invoke(t51090, NM(161), SITE(32138), nullptr, uint32_t(0)); });
(void)({ const Value t51093 = ({ const Value t51091 = K_26753; ({ const Value t51092[] = {G.INK5_2704, Value(0.5)}; invoke(t51091, NM(233), SITE(32139), t51092, uint32_t(2)); }); }); set(c2_26756, NM(158), t51093, SITE(32140)); t51093; });
(void)({ const double t51094 = 0.8; set(c2_26756, NM(162), Value(t51094), SITE(32141)); t51094; });
(void)({ const Value t51095 = c2_26756; invoke(t51095, NM(163), SITE(32142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51102 = ({ const Value t51096 = K_26753; ({ const Value t51097[] = {({ const Value t51098 = K_26753; ({ const Value t51099[] = {({ const Value t51100 = get(K_26753, NM(171), SITE(32143)); ({ const Value t51101[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t51100, NM(267), SITE(32144), t51101, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_26774)))}; invoke(t51098, NM(234), SITE(32145), t51099, uint32_t(3)); }); })}; invoke(t51096, NM(233), SITE(32146), t51097, uint32_t(1)); }); }); set(c2_26756, NM(158), t51102, SITE(32147)); t51102; });
(void)({ const double t51103 = Jmax(1.4, (0.3 * m3_26758)); set(c2_26756, NM(162), Value(t51103), SITE(32148)); t51103; });
(void)({ const Value t51104 = TX(82); set(c2_26756, NM(157), t51104, SITE(32149)); t51104; });
(void)({ const Value t51105 = c2_26756; invoke(t51105, NM(159), SITE(32150), nullptr, uint32_t(0)); });
(void)({ const Value t51106 = c2_26756; ({ const Value t51107[] = {add(x_26766, Value(((0.5 * m3_26758) * d_26769))), y_26768}; invoke(t51106, NM(166), SITE(32151), t51107, uint32_t(2)); }); });
(void)({ const Value t51108 = c2_26756; ({ const Value t51109[] = {Value((num(x_26766) - ((1.1 * m3_26758) * d_26769))), add(y_26768, Value((0.16 * m3_26758)))}; invoke(t51108, NM(165), SITE(32152), t51109, uint32_t(2)); }); });
(void)({ const Value t51110 = c2_26756; invoke(t51110, NM(163), SITE(32153), nullptr, uint32_t(0)); });
(void)({ const Value t51111 = TX(666); set(c2_26756, NM(157), t51111, SITE(32154)); t51111; });
(void)({ const Value t51116 = ({ const Value t51112 = K_26753; ({ const Value t51113[] = {({ const Value t51114 = get(K_26753, NM(171), SITE(32155)); ({ const Value t51115[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t51114, NM(267), SITE(32156), t51115, uint32_t(1)); }); })}; invoke(t51112, NM(233), SITE(32157), t51113, uint32_t(1)); }); }); set(c2_26756, NM(25), t51116, SITE(32158)); t51116; });
(void)({ const Value t51117 = c2_26756; invoke(t51117, NM(159), SITE(32159), nullptr, uint32_t(0)); });
(void)({ const Value t51118 = c2_26756; ({ const Value t51119[] = {add(x_26766, Value(((0.72 * m3_26758) * d_26769))), Value((num(y_26768) - (0.04 * m3_26758))), Value(Jmax(1.0, (0.15 * m3_26758))), Value(0.0), Value(G.TAU46_2701)}; invoke(t51118, NM(175), SITE(32160), t51119, uint32_t(5)); }); });
(void)({ const Value t51120 = c2_26756; invoke(t51120, NM(161), SITE(32161), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// avenue2 89079
Value f3061(Value K_26928, Value Q2_26929, Value z_26930, double share6_26931) { Globals& G = *now_; if (missing(share6_26931)) share6_26931 = 0.6; 
if (truthy(get(K_26928, NM(1595), SITE(32363)))) {
{
(void)({ const Value t51419 = K_26928; ({ const Value t51420[] = {TX(2113), made(SHAPE(467), {z_26930, Value(share6_26931)})}; invoke(t51419, NM(1595), SITE(32364), t51420, uint32_t(2)); }); });
return undefined;
}
}
const Value t51421 = K_26928; needObject(t51421); Value c2_26932 = get(t51421, NM(128), SITE(32365)); Value time_26933 = get(t51421, NM(123), SITE(32366)); const Value t51423 = listOf(({ const Value t51422[] = {K_26928, z_26930, Value(4.0)}; call(G.span3_2740, undefined, t51422, uint32_t(3)); })); Value x02_26934 = element(t51423, 0.0); Value x12_26935 = element(t51423, 1.0); double G16_26936 = 17.0;
for (Walk t51424(listed({Value(1.0), Value((-1.0))})); t51424.next();) { Value d_26937 = t51424.now();
{
double v_26938 = (num(d_26937) * (11.0 + (3.0 * num(({ const Value t51425[] = {get(Q2_26929, NM(106), SITE(32367)), Value(double(i32(num(z_26930)) | i32(0.0))), add(d_26937, Value(2.0))}; call(G.hash_226, undefined, t51425, uint32_t(3)); }))))); double off3_26939 = (v_26938 * num(time_26933)); Value l_26940 = Value(array());
{ double i_26942 = std::floor(((num(x02_26934) - off3_26939) / G16_26936));
for (; ({ double t51427 = i_26942; (t51427 <= std::ceil(((num(x12_26935) - off3_26939) / G16_26936))); }); (i_26942 = (i_26942 + 1.0))) {
{
if (less(({ const Value t51428[] = {get(Q2_26929, NM(106), SITE(32368)), add(Value(7210.0), d_26937), Value(double(i32(num(z_26930)) | i32(0.0))), Value(i_26942)}; call(G.hash_226, undefined, t51428, uint32_t(4)); }), Value(share6_26931), 1)) {
continue;
}
double X_26943 = ({ double t51430 = ((i_26942 * G16_26936) + off3_26939); (t51430 + (6.0 * num(({ const Value t51429[] = {get(Q2_26929, NM(106), SITE(32369)), Value(7212.0), Value(i_26942)}; call(G.hash_226, undefined, t51429, uint32_t(3)); })))); });
if ((less(Value(X_26943), add(({ const Value t51431 = Q2_26929; ({ const Value t51432[] = {z_26930}; invoke(t51431, NM(95), SITE(32370), t51432, uint32_t(1)); }); }), Value(4.0)), 0) || (X_26943 > (num(({ const Value t51433 = Q2_26929; ({ const Value t51434[] = {z_26930}; invoke(t51433, NM(96), SITE(32371), t51434, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t51435 = l_26940; ({ const Value t51436[] = {({ const Value t51437 = K_26928; ({ const Value t51438[] = {Value(X_26943), z_26930}; invoke(t51437, NM(296), SITE(32372), t51438, uint32_t(2)); }); }), ({ const Value t51439 = K_26928; ({ const Value t51440[] = {add(({ const Value t51441 = Q2_26929; ({ const Value t51442[] = {Value(X_26943)}; invoke(t51441, NM(364), SITE(32373), t51442, uint32_t(1)); }); }), Value(0.8)), Value((num(z_26930) - num(d_26937)))}; invoke(t51439, NM(297), SITE(32374), t51440, uint32_t(2)); }); })}; invoke(t51435, NM(2), SITE(32375), t51436, uint32_t(2)); }); });
}
} }
(void)({ const Value t51445 = ({ const Value t51443 = K_26928; ({ const Value t51444[] = {(less(d_26937, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t51443, NM(233), SITE(32376), t51444, uint32_t(2)); }); }); set(c2_26932, NM(25), t51445, SITE(32377)); t51445; });
double e_26941 = Jmax(1.2, ({ double t51446 = (0.7 * num(get(K_26928, NM(181), SITE(32378)))); (t51446 / num(add(z_26930, get(K_26928, NM(285), SITE(32379))))); }));
{ double i_26944 = 0.0;
for (; ({ double t51448 = i_26944; less(Value(t51448), lengthOf(l_26940, SITE(32380)), 0); }); (void)(i_26944 = (i_26944 + 2.0))) {
(void)({ const Value t51449 = c2_26932; ({ const Value t51450[] = {element(l_26940, i_26944), element(l_26940, (i_26944 + 1.0)), Value((e_26941 * 1.5)), Value(e_26941)}; invoke(t51449, NM(44), SITE(32381), t51450, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// house4 89252
Value f3078(Value B12_27077, double w_27078, double h4_27079, double sd_27080, bool rock3_27081, Value n3_27082) { Globals& G = *now_; if (missing(n3_27082)) n3_27082 = Value(0.0); 
Value st4_27084 = ({ Value t51726 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t51726, double(i32((num(f3079(1.0, sd_27080)) * 6.0)) | i32(0.0))); }); Value what_27085 = ({ const Value t51727[] = {G.SHOPS2_2761, n3_27082}; call(G.nameAt_2716, undefined, t51727, uint32_t(2)); }); double a2_27086 = ((-w_27078) / 2.0); double g_27087 = 4.1; Value tint4_27088 = ({ Value t51728 = listed({G.WARM18_2683, G.WARM18_2683, G.COOL2_2684, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t51728, double(i32((num(f3079(3.0, sd_27080)) * 4.0)) | i32(0.0))); }); Value sign4_27089 = ({ Value t51729 = listed({G.TEAL_2686, G.ROSE_2685, G.AMBER_2687, G.WARM18_2683, G.VIOLET_2688, G.COOL2_2684}); element(t51729, double(i32((num(f3079(4.0, sd_27080)) * 6.0)) | i32(0.0))); }); double floors2_27090 = Jround(((h4_27079 - g_27087) / 3.3));
if (less(f3079(5.0, sd_27080), Value(0.3), 0)) {
(void)({ const Value t51730 = B12_27077; ({ const Value t51731[] = {listed({listed({Value(a2_27086), Value(0.0)}), listed({Value(a2_27086), Value((h4_27079 - 3.0))}), listed({Value(a2_27086), Value(h4_27079), Value((a2_27086 + 3.0)), Value(h4_27079)}), listed({Value(((-a2_27086) - 3.0)), Value(h4_27079)}), listed({Value((-a2_27086)), Value(h4_27079), Value((-a2_27086)), Value((h4_27079 - 3.0))}), listed({Value((-a2_27086)), Value(0.0)})}), st4_27084}; invoke(t51730, NM(245), SITE(32591), t51731, uint32_t(2)); }); });
} else {
(void)({ const Value t51732 = B12_27077; ({ const Value t51733[] = {Value(a2_27086), Value(0.0), Value(w_27078), Value(h4_27079), st4_27084}; invoke(t51732, NM(82), SITE(32592), t51733, uint32_t(5)); }); });
}
(void)({ const Value t51734 = B12_27077; ({ const Value t51735[] = {Value((a2_27086 + 0.5)), Value(0.35), Value((w_27078 - 1.0)), Value((g_27087 - 1.0)), ({ const Value t51736 = B12_27077; ({ const Value t51737[] = {tint4_27088, Value(1.0), Value(0.42)}; invoke(t51736, NM(101), SITE(32593), t51737, uint32_t(3)); }); }), Value(0.6)}; invoke(t51734, NM(82), SITE(32594), t51735, uint32_t(6)); }); });
{ double e_27092 = 0.0;
for (; (e_27092 < 3.0); (e_27092 = (e_27092 + 1.0))) {
{
double y_27093 = (0.75 + (e_27092 * 0.72)); double X02_27094 = (a2_27086 + 1.0); double n4_27095 = std::floor(((w_27078 * 0.42) / 0.42));
(void)({ const Value t51739 = B12_27077; ({ const Value t51740[] = {Value(X02_27094), Value((y_27093 - 0.1)), Value((n4_27095 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t51739, NM(82), SITE(32595), t51740, uint32_t(6)); }); });
{ double i_27096 = 0.0;
for (; (i_27096 < n4_27095); (i_27096 = (i_27096 + 1.0))) {
{
if (less(({ const Value t51742[] = {Value(sd_27080), Value(81.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51742, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_27097 = ({ Value t51744 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t51744, double(i32((num(({ const Value t51743[] = {Value(sd_27080), Value(82.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51743, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t51745 = B12_27077; ({ const Value t51746[] = {Value(((X02_27094 + (i_27096 * 0.42)) + 0.04)), Value(y_27093), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t51747[] = {Value(sd_27080), Value(83.0), Value(i_27096), Value(e_27092)}; call(G.hash_226, undefined, t51747, uint32_t(4)); }))))), (truthy(get(B12_27077, NM(115), SITE(32596))) ? ({ const Value t51748[] = {listed({Value(((num(element(q2_27097, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_27097, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_27097, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2763, undefined, t51748, uint32_t(1)); }) : q2_27097), Value(0.0)}; invoke(t51745, NM(82), SITE(32597), t51746, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t51749 = B12_27077; ({ const Value t51750[] = {Value((w_27078 * 0.08)), Value(0.35), Value((w_27078 * 0.22)), Value(1.05), (truthy(get(B12_27077, NM(115), SITE(32598))) ? ({ const Value t51751[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2763, undefined, t51751, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t51749, NM(82), SITE(32599), t51750, uint32_t(6)); }); });
{ double i_27098 = 0.0;
for (; (i_27098 < 4.0); (i_27098 = (i_27098 + 1.0))) {
{
double x_27099 = ((a2_27086 + 1.5) + ((i_27098 * (w_27078 - 3.0)) / 3.0));
(void)({ const Value t51753 = B12_27077; ({ const Value t51754[] = {listed({listed({Value(x_27099), Value((g_27087 - 0.7))}), listed({Value(x_27099), Value((g_27087 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t51753, NM(48), SITE(32600), t51754, uint32_t(3)); }); });
(void)({ const Value t51755 = B12_27077; ({ const Value t51756[] = {Value(x_27099), Value((g_27087 - 1.4)), Value(0.22), ({ const Value t51757 = B12_27077; ({ const Value t51758[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t51757, NM(101), SITE(32601), t51758, uint32_t(3)); }); })}; invoke(t51755, NM(231), SITE(32602), t51756, uint32_t(4)); }); });
if (truthy(get(B12_27077, NM(115), SITE(32603)))) {
(void)({ const Value t51759 = B12_27077; ({ const Value t51760[] = {Value(x_27099), Value((g_27087 - 1.4)), Value(2.2), tint4_27088, Value(0.5)}; invoke(t51759, NM(314), SITE(32604), t51760, uint32_t(5)); }); });
}
}
} }
{ double x_27100 = (a2_27086 + 0.5);
for (; (x_27100 <= ((-a2_27086) - 0.4)); (void)(x_27100 = (x_27100 + ((w_27078 - 1.0) / 4.0)))) {
(void)({ const Value t51762 = B12_27077; ({ const Value t51763[] = {listed({listed({Value(x_27100), Value(0.35)}), listed({Value(x_27100), Value((g_27087 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t51762, NM(48), SITE(32605), t51763, uint32_t(3)); }); });
} }
(void)({ const Value t51764 = B12_27077; ({ const Value t51765[] = {Value(((-a2_27086) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t51766 = B12_27077; ({ const Value t51767[] = {tint4_27088, Value(1.0), Value(0.5)}; invoke(t51766, NM(101), SITE(32606), t51767, uint32_t(3)); }); }), Value(0.7)}; invoke(t51764, NM(82), SITE(32607), t51765, uint32_t(6)); }); });
(void)({ const Value t51768 = B12_27077; ({ const Value t51769[] = {Value(a2_27086), Value((g_27087 - 0.7)), Value(w_27078), Value(0.75), (less(f3079(6.0, sd_27080), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t51770 = sign4_27089; ({ const Value t51771[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t51770, NM(16), SITE(32608), t51771, uint32_t(1)); }); })), Value(0.4)}; invoke(t51768, NM(82), SITE(32609), t51769, uint32_t(6)); }); });
(void)({ const Value t51772 = B12_27077; ({ const Value t51773[] = {what_27085, Value((a2_27086 + (w_27078 * 0.36))), Value((g_27087 - 0.55)), Value(0.66), (truthy(get(B12_27077, NM(115), SITE(32611))) ? ({ const Value t51774 = sign4_27089; ({ const Value t51775[] = {Value(function(w3081, "", 1, {}, 2))}; invoke(t51774, NM(16), SITE(32610), t51775, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t51772, NM(37), SITE(32612), t51773, uint32_t(5)); }); });
if (less(f3079(7.0, sd_27080), Value(0.5), 0)) {
(void)({ const Value t51776 = B12_27077; ({ const Value t51777[] = {listed({listed({Value((a2_27086 + 0.3)), Value((g_27087 - 0.7))}), listed({Value(((a2_27086 - 0.2) + 0.3)), Value((g_27087 - 1.4))}), listed({Value((a2_27086 + (w_27078 * 0.62))), Value((g_27087 - 1.4))}), listed({Value((a2_27086 + (w_27078 * 0.6))), Value((g_27087 - 0.7))})}), ({ Value t51778 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t51778, double(i32((num(f3079(8.0, sd_27080)) * 3.0)) | i32(0.0))); })}; invoke(t51776, NM(245), SITE(32613), t51777, uint32_t(2)); }); });
}
{ double f3_27103 = 0.0;
for (; (f3_27103 < floors2_27090); (f3_27103 = (f3_27103 + 1.0))) {
{
double y_27104 = ((g_27087 + 0.5) + (f3_27103 * 3.3)); Value k_27105 = f3079((20.0 + f3_27103), sd_27080);
(void)({ const Value t51780 = B12_27077; ({ const Value t51781[] = {Value((a2_27086 + 0.5)), Value(((-a2_27086) - 0.5)), Value(y_27104), Value((y_27104 + 2.7)), Value((2.2 + (1.2 * num(f3079(9.0, sd_27080))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_27080 + (f3_27103 * 5.0))), Value((rock3_27081 ? 0.72 : 0.56))}; invoke(t51780, NM(1606), SITE(32614), t51781, uint32_t(10)); }); });
if (less(k_27105, Value(0.62), 0)) {
{
double X_27106 = (a2_27086 + (w_27078 * (0.06 + (0.3 * num(f3079((30.0 + f3_27103), sd_27080)))))); double W8_27107 = (w_27078 * (0.3 + (0.4 * num(f3079((40.0 + f3_27103), sd_27080)))));
(void)({ const Value t51782 = B12_27077; ({ const Value t51783[] = {Value(X_27106), Value((y_27104 - 0.35)), Value(W8_27107), Value(0.22), element(G.STONE3_2690, 2.0), Value(0.5)}; invoke(t51782, NM(82), SITE(32615), t51783, uint32_t(6)); }); });
(void)({ const Value t51784 = B12_27077; ({ const Value t51785[] = {listed({listed({Value(X_27106), Value((y_27104 + 0.65))}), listed({Value((X_27106 + W8_27107)), Value((y_27104 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t51784, NM(48), SITE(32616), t51785, uint32_t(3)); }); });
{ double e_27108 = 0.0;
for (; (e_27108 <= W8_27107); (void)(e_27108 = (e_27108 + 0.5))) {
(void)({ const Value t51787 = B12_27077; ({ const Value t51788[] = {listed({listed({Value((X_27106 + e_27108)), Value((y_27104 - 0.2))}), listed({Value((X_27106 + e_27108)), Value((y_27104 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t51787, NM(48), SITE(32617), t51788, uint32_t(4)); }); });
} }
if (less(k_27105, Value(0.34), 0)) {
(void)({ const Value t51789 = B12_27077; ({ const Value t51790[] = {Value((X_27106 + 0.1)), Value((y_27104 - 0.15)), Value((W8_27107 * 0.6)), Value(0.8), Value((sd_27080 + f3_27103))}; invoke(t51789, NM(71), SITE(32618), t51790, uint32_t(5)); }); });
} else {
if (less(k_27105, Value(0.5), 0)) {
{
(void)({ const Value t51791 = B12_27077; ({ const Value t51792[] = {listed({listed({Value((X_27106 + 0.3)), Value((y_27104 + 1.5))}), listed({Value(((X_27106 + W8_27107) - 0.3)), Value((y_27104 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t51791, NM(48), SITE(32619), t51792, uint32_t(3)); }); });
{ double e_27109 = 0.0;
for (; (e_27109 < ((W8_27107 / 0.7) - 1.0)); (e_27109 = (e_27109 + 1.0))) {
{
Value q2_27110 = ({ Value t51795 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t51795, double(i32((num(({ const Value t51794[] = {Value(sd_27080), Value(84.0), Value(e_27109), Value(f3_27103)}; call(G.hash_226, undefined, t51794, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t51796 = B12_27077; ({ const Value t51797[] = {Value(((X_27106 + 0.5) + (e_27109 * 0.7))), Value((y_27104 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_27109) & i32(1.0))))), q2_27110, Value(0.0)}; invoke(t51796, NM(82), SITE(32620), t51797, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3079(10.0, sd_27080), Value(0.6), 0)) {
(void)({ const Value t51798 = B12_27077; ({ const Value t51799[] = {Value(a2_27086), Value(h4_27079), Value(w_27078), Value(1.5), Value(sd_27080)}; invoke(t51798, NM(71), SITE(32621), t51799, uint32_t(5)); }); });
} else {
{
(void)({ const Value t51800 = B12_27077; ({ const Value t51801[] = {Value((a2_27086 + 1.0)), Value(h4_27079), Value(2.0), Value(1.4), element(G.METAL2_2691, 0.0)}; invoke(t51800, NM(82), SITE(32622), t51801, uint32_t(5)); }); });
(void)({ const Value t51802 = B12_27077; ({ const Value t51803[] = {listed({listed({Value(((-a2_27086) - 2.0)), Value(h4_27079)}), listed({Value(((-a2_27086) - 2.0)), Value((h4_27079 + 4.0))})}), null}; invoke(t51802, NM(48), SITE(32623), t51803, uint32_t(2)); }); });
}
}
if (less(f3079(11.0, sd_27080), Value(0.4), 0)) {
{
(void)({ const Value t51804 = B12_27077; ({ const Value t51805[] = {Value(((-a2_27086) - 1.1)), Value((g_27087 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_27079 - g_27087) - 2.0))), (truthy(get(B12_27077, NM(115), SITE(32625))) ? ({ const Value t51806[] = {({ const Value t51807 = sign4_27089; ({ const Value t51808[] = {Value(function(w3082, "", 1, {}, 2))}; invoke(t51807, NM(16), SITE(32624), t51808, uint32_t(1)); }); })}; call(G.css32_2763, undefined, t51806, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t51804, NM(82), SITE(32626), t51805, uint32_t(6)); }); });
{ double e_27112 = 0.0;
for (; (e_27112 < 3.0); (e_27112 = (e_27112 + 1.0))) {
(void)({ const Value t51810 = B12_27077; ({ const Value t51811[] = {Value(((-a2_27086) - 0.7)), Value(((g_27087 + 1.7) + (e_27112 * 1.4))), Value(0.26), ({ const Value t51812 = B12_27077; ({ const Value t51813[] = {sign4_27089, Value(1.0), Value(0.7)}; invoke(t51812, NM(101), SITE(32627), t51813, uint32_t(3)); }); })}; invoke(t51810, NM(231), SITE(32628), t51811, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_27077, NM(115), SITE(32629)))) {
(void)({ const Value t51814 = B12_27077; ({ const Value t51815[] = {Value(0.0), Value(0.4), Value((w_27078 * 0.6)), tint4_27088, Value(0.22)}; invoke(t51814, NM(314), SITE(32630), t51815, uint32_t(5)); }); });
}
return undefined;
}
// P14 90263
Value f3195(Value q2_27748, Value K_27728) { 
return ({ const Value t53535 = K_27728; ({ const Value t53536[] = {({ const Value t53537 = K_27728; ({ const Value t53538[] = {q2_27748, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t53537, NM(234), SITE(33608), t53538, uint32_t(3)); }); })}; invoke(t53535, NM(233), SITE(33609), t53536, uint32_t(1)); }); });
}
// cut3 90393
Value f3204(Value p_27828, Value q2_27829, double near13_27815) { 
if ((less(element(p_27828, 1.0), Value(near13_27815), 0) && less(element(q2_27829, 1.0), Value(near13_27815), 0))) {
return null;
}
if ((less(element(p_27828, 1.0), Value(near13_27815), 3) && less(element(q2_27829, 1.0), Value(near13_27815), 3))) {
return listed({p_27828, q2_27829});
}
double u_27830 = ({ double t53803 = (near13_27815 - num(element(p_27828, 1.0))); (t53803 / ({ Value t53802 = element(q2_27829, 1.0); (num(t53802) - num(element(p_27828, 1.0))); })); }); Value m3_27831 = ({ const Value t53804 = p_27828; ({ const Value t53805[] = {Value(function(w3205, "", 2, {q2_27829, Value(u_27830)}, 2))}; invoke(t53804, NM(16), SITE(33793), t53805, uint32_t(1)); }); });
return (less(element(p_27828, 1.0), Value(near13_27815), 0) ? listed({m3_27831, q2_27829}) : listed({p_27828, m3_27831}));
}
// sill2 91519
Value f3284(Value K_28442, Value q2_28443, Value X_28444) { Globals& G = *now_; 
const Value t54920 = ({ const Value t54919[] = {K_28442, X_28444}; call(G.quadOf_2834, undefined, t54919, uint32_t(2)); }); needObject(t54920); Value quad2_28445 = get(t54920, NM(1626), SITE(34505));
(void)({ const Value t54921[] = {G.Z0_2806, Value((num(G.Z1_2807) - 0.3)), Value(0.0), Value(0.0), TX(1443), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28445, undefined, t54921, uint32_t(8)); });
const Value t54922 = K_28442; needObject(t54922); Value c2_28446 = get(t54922, NM(128), SITE(34506)); const Value t54924 = ({ const Value t54923[] = {K_28442, X_28444}; call(G.quadOf_2834, undefined, t54923, uint32_t(2)); }); needObject(t54924); Value p_28447 = get(t54924, NM(221), SITE(34507));
(void)({ double t54927 = (num(G.Z0_2806) - 0.1); Value t54928 = G.Z1_2807; f3285(Value(t54927), t54928, (-0.9), 0.9, ({ const Value t54925[] = {K_28442, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t54926[] = {K_28442}; call(G.soft5_2815, undefined, t54926, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54925, uint32_t(3)); }), c2_28446, p_28447); });
(void)({ double t54930 = (num(G.Z0_2806) - 0.1); Value t54931 = G.Z1_2807; double t54932 = ((-G.T2_2835) - 0.06); double t54933 = (G.T2_2835 + 0.06); f3285(Value(t54930), t54931, t54932, t54933, ({ const Value t54929[] = {K_28442, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54929, uint32_t(3)); }), c2_28446, p_28447); });
{ Value z_28454 = G.Z0_2806;
for (; ({ Value t54935 = z_28454; less(t54935, Value((num(G.Z1_2807) - 0.6)), 0); }); (void)(z_28454 = add(z_28454, Value(1.2)))) {
{
(void)({ Value t54938 = z_28454; Value t54939 = add(z_28454, Value(0.6)); f3285(t54938, t54939, (-0.9), (-0.5), ({ const Value t54936[] = {K_28442, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54937[] = {K_28442}; call(G.soft5_2815, undefined, t54937, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54936, uint32_t(3)); }), c2_28446, p_28447); });
(void)({ Value t54943 = add(z_28454, Value(0.6)); double t54944 = ({ Value t54940 = G.Z1_2807; Jmin(num(t54940), num(add(z_28454, Value(1.2)))); }); f3285(t54943, Value(t54944), 0.5, 0.9, ({ const Value t54941[] = {K_28442, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54942[] = {K_28442}; call(G.soft5_2815, undefined, t54942, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54941, uint32_t(3)); }), c2_28446, p_28447); });
}
} }
(void)({ q2_28443; undefined; });
return undefined;
}
// paint 91690
Value w3300(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28576 = c.fn->held_()[0]; const double sd_28578 = num(c.fn->held_()[1]); const Value q2_28568 = c.fn->held_()[2]; Box* i_28570 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_28579 = c[0]; 
(void)({ const Value t55233 = G.PANEL_2827; const Value t55234 = element(t55233, k_28576); ({ const Value t55235[] = {B12_28579, Value(12.0), Value(G.H3_2808), Value(sd_28578)}; call(t55234, t55233, t55235, uint32_t(4)); }); });
if ((equal(k_28576, TX(2187)) || equal(k_28576, TX(2186)))) {
(void)({ const Value t55236[] = {B12_28579, Value(function(w3301, "", 1, {q2_28568, Value(reinterpret_cast<uint64_t>(i_28570), 0), k_28576}, 2))}; call(G.onto3_2837, undefined, t55236, uint32_t(2)); });
}
return undefined;
}
// r 92903
Value w3346(const Call& c) { Globals& G = *now_; (void)c;   const Value o_28892 = c.fn->held_()[0];  Value n3_28915 = c[0]; Value q2_28916 = c[1]; 
return ({ const Value t55970[] = {({ const Value t55971 = get(o_28892, NM(49), SITE(35164)); truthy(t55971) ? t55971 : Value(5.0); }), q2_28916, n3_28915}; call(G.hash_226, undefined, t55970, uint32_t(3)); });
}
// function 94666
Value w3402(const Call& c) { (void)c;     Value q2_29366 = c[0]; 
return ({ const Value t56991 = get(q2_29366, NM(898), SITE(35762)); truthy(t56991) ? t56991 : Value(0.0); });
}
// rails2 95695
Value f3508(Value K_30087, Value ahead3_30088) { Globals& G = *now_; if (missing(ahead3_30088)) ahead3_30088 = Value(false); 
const Value t58654 = K_30087; needObject(t58654); Value c2_30089 = get(t58654, NM(128), SITE(36569)); Value L3_30090 = get(t58654, NM(171), SITE(36570)); Value css12_30091 = get(t58654, NM(233), SITE(36571)); Value world_30092 = get(t58654, NM(119), SITE(36572)); Value PX_30093 = get(t58654, NM(296), SITE(36573)); Value PY_30094 = get(t58654, NM(297), SITE(36574)); Value f3_30095 = get(t58654, NM(181), SITE(36575)); Value dz_30096 = get(t58654, NM(285), SITE(36576)); Value time_30097 = get(t58654, NM(123), SITE(36577)); double z_30098 = G.FZ_3018; double m3_30099 = (num(f3_30095) / num(add(Value(z_30098), dz_30096))); double G16_30100 = 9.0; Value H6_30101 = get(G.METRO_339, NM(428), SITE(36578)); double a2_30102 = (std::floor(((num(get(K_30087, NM(117), SITE(36579))) - 14.0) / G16_30100)) - 1.0); double b_30103 = std::ceil((num(add(get(K_30087, NM(118), SITE(36580)), Value(14.0))) / G16_30100)); Value brick2_30105 = ({ const Value t58655[] = {K_30087}; call(G.near6_2238, undefined, t58655, uint32_t(1)); }); Value ink_30106 = ({ const Value t58656[] = {get(K_30087, NM(48), SITE(36581)), Value(0.5)}; call(css12_30091, undefined, t58656, uint32_t(2)); });
(void)({ const double t58657 = 0.8; set(c2_30089, NM(162), Value(t58657), SITE(36582)); t58657; });
{ double i_30111 = a2_30102;
for (; (i_30111 <= b_30103); (i_30111 = (i_30111 + 1.0))) {
{
double X_30112 = (i_30111 * G16_30100);
if (!f3509(Value((X_30112 + (G16_30100 / 2.0))), K_30087)) {
continue;
}
double s2_30113 = std::fabs(i_30111); Value P14_30114 = ({ const Value t58659[] = {K_30087, ({ const Value t58660[] = {Value(X_30112), Value(z_30098)}; call(PX_30093, undefined, t58660, uint32_t(2)); }), add(({ const Value t58661[] = {({ const Value t58662 = world_30092; ({ const Value t58663[] = {Value((X_30112 + (G16_30100 / 2.0)))}; invoke(t58662, NM(40), SITE(36583), t58663, uint32_t(1)); }); }), Value(z_30098)}; call(PY_30094, undefined, t58661, uint32_t(2)); }), Value(1.0)), Value(m3_30099), ink_30106}; call(G.pen6_2956, undefined, t58659, uint32_t(5)); }); Value wall4_30115 = ({ const Value t58664[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_30105, undefined, t58664, uint32_t(1)); });
if (!truthy(({ const Value t58665 = K_30087; ({ const Value t58666[] = {Value((X_30112 + (G16_30100 / 2.0))), Value(13.0)}; invoke(t58665, NM(305), SITE(36584), t58666, uint32_t(2)); }); }))) {
{
(void)({ const Value t58667 = P14_30114; ({ const Value t58668[] = {Value(0.0), Value((num(H6_30101) - 1.4)), Value(G16_30100), Value(2.4), ({ const Value t58669[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_30105, undefined, t58669, uint32_t(1)); })}; invoke(t58667, NM(82), SITE(36585), t58668, uint32_t(5)); }); });
if (truthy(({ const Value t58673 = ({ const Value t58670[] = {get(K_30087, NM(197), SITE(36586)), Value(i_30111)}; call(G.pierAt_3053, undefined, t58670, uint32_t(2)); }); !truthy(t58673) ? t58673 : Value(!truthy(({ const Value t58671 = K_30087; ({ const Value t58672[] = {Value((X_30112 - (G16_30100 / 2.0))), Value(13.0)}; invoke(t58671, NM(305), SITE(36587), t58672, uint32_t(2)); }); }))); }))) {
(void)({ const Value t58674 = P14_30114; ({ const Value t58675[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_30101) - 1.4)), ({ const Value t58676[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_30105, undefined, t58676, uint32_t(1)); })}; invoke(t58674, NM(82), SITE(36588), t58675, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t58677 = P14_30114; ({ const Value t58678[] = {Value(0.0), Value(0.0), Value(G16_30100), H6_30101, wall4_30115}; invoke(t58677, NM(82), SITE(36589), t58678, uint32_t(5)); }); });
(void)({ const Value t58679 = P14_30114; ({ const Value t58680[] = {({ const Value t58681 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t58682[] = {Value(function(w3511, "", 1, {Value(G16_30100)}, 2))}; invoke(t58681, NM(16), SITE(36590), t58682, uint32_t(1)); }); }), ({ const Value t58683[] = {K_30087, Value(0.1)}; call(G.shade7_2973, undefined, t58683, uint32_t(2)); }), Value(0.6)}; invoke(t58679, NM(246), SITE(36591), t58680, uint32_t(3)); }); });
Value u_30117 = f3510(1.0, s2_30113); Value arch4_30118 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G16_30100 / 2.0)), Value(4.7)}), listed({Value((G16_30100 - 1.2)), Value(4.6), Value((G16_30100 - 1.1)), Value(2.9)}), listed({Value((G16_30100 - 1.1)), Value(0.0)})});
(void)({ const Value t58684 = P14_30114; ({ const Value t58685[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G16_30100 / 2.0)), Value(5.1)}), listed({Value((G16_30100 - 0.9)), Value(5.0), Value((G16_30100 - 0.75)), Value(2.9)}), listed({Value((G16_30100 - 0.75)), Value(0.0)})}), ({ const Value t58686[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_30105, undefined, t58686, uint32_t(1)); })}; invoke(t58684, NM(481), SITE(36592), t58685, uint32_t(2)); }); });
(void)({ const Value t58687 = P14_30114; ({ const Value t58688[] = {arch4_30118, ({ const Value t58689[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_30105, undefined, t58689, uint32_t(1)); })}; invoke(t58687, NM(481), SITE(36593), t58688, uint32_t(2)); }); });
if (less(u_30117, Value(0.8), 0)) {
{
(void)({ const Value t58690 = P14_30114; ({ const Value t58691[] = {Value(1.2), Value(0.0), Value((G16_30100 - 2.4)), Value(2.7), ({ const Value t58692[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_30105, undefined, t58692, uint32_t(1)); })}; invoke(t58690, NM(82), SITE(36594), t58691, uint32_t(5)); }); });
(void)({ const Value t58693 = P14_30114; ({ const Value t58694[] = {Value(1.5), Value(0.8), Value(((G16_30100 - 3.0) * 0.55)), Value(1.5), ({ const Value t58695[] = {({ const Value t58696 = K_30087; ({ const Value t58697[] = {({ const Value t58698 = L3_30090; ({ const Value t58699[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58698, NM(267), SITE(36595), t58699, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t58700[] = {K_30087}; call(G.eve3_2965, undefined, t58700, uint32_t(1)); }))) + 0.1))}; invoke(t58696, NM(234), SITE(36596), t58697, uint32_t(3)); }); })}; call(css12_30091, undefined, t58695, uint32_t(1)); })}; invoke(t58693, NM(82), SITE(36597), t58694, uint32_t(5)); }); });
(void)({ const Value t58701 = P14_30114; ({ const Value t58702[] = {Value((1.6 + ((G16_30100 - 3.0) * 0.6))), Value(0.0), Value(((G16_30100 - 3.0) * 0.34)), Value(2.1), ({ const Value t58703[] = {({ const Value t58704 = K_30087; ({ const Value t58705[] = {({ const Value t58706 = L3_30090; ({ const Value t58707[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t58706, NM(267), SITE(36598), t58707, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t58708[] = {K_30087}; call(G.eve3_2965, undefined, t58708, uint32_t(1)); }))) + 0.1))}; invoke(t58704, NM(234), SITE(36599), t58705, uint32_t(3)); }); })}; call(css12_30091, undefined, t58703, uint32_t(1)); })}; invoke(t58701, NM(82), SITE(36600), t58702, uint32_t(5)); }); });
(void)({ const Value t58709[] = {K_30087, P14_30114, Value((1.5 + ((G16_30100 - 3.0) * 0.58))), Value(2.3), Value(((G16_30100 - 3.0) * 0.4)), Value(0.8), ({ const Value t58710[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3510(2.0, s2_30113)}; call(G.pickOf2_3020, undefined, t58710, uint32_t(2)); }), ({ const Value t58711[] = {listed({TX(2219), TX(2220), TX(2220), TX(2258), TX(2220), TX(2220)}), Value(s2_30113)}; call(G.turnOf_3017, undefined, t58711, uint32_t(2)); })}; call(G.noren_2979, undefined, t58709, uint32_t(8)); });
(void)({ const Value t58712[] = {K_30087, P14_30114, Value(1.4), Value(2.75), Value((G16_30100 - 2.8)), Value(0.85), ({ const Value t58713[] = {listed({TX(2238), TX(2239), TX(2240), TX(2258), TX(2259), TX(2215)}), Value(s2_30113)}; call(G.turnOf_3017, undefined, t58713, uint32_t(2)); }), ({ const Value t58714[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3510(5.0, s2_30113)}; call(G.pickOf2_3020, undefined, t58714, uint32_t(2)); }), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t58712, uint32_t(9)); });
{ double e_30121 = 0.0;
for (; (e_30121 < 4.0); (e_30121 = (e_30121 + 1.0))) {
(void)({ const Value t58716[] = {K_30087, P14_30114, Value((1.7 + (e_30121 * 1.85))), Value((2.4 - (0.1 * double(i32(e_30121) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_30121) & i32(1.0))) ? TX(2) : TX(2241)), ((e_30121 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_30121 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_2978, undefined, t58716, uint32_t(9)); });
} }
if ((less(({ const Value t58717[] = {K_30087}; call(G.hourOf_2954, undefined, t58717, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t58718[] = {K_30087}; call(G.hourOf_2954, undefined, t58718, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_30122 = 0.0;
for (; (e_30122 < 3.0); (e_30122 = (e_30122 + 1.0))) {
if (less(f3510((10.0 + e_30122), s2_30113), Value(0.7), 0)) {
{
(void)({ const Value t58720 = P14_30114; ({ const Value t58721[] = {Value(((2.0 + (e_30122 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t58722[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_30105, undefined, t58722, uint32_t(1)); })}; invoke(t58720, NM(82), SITE(36601), t58721, uint32_t(5)); }); });
(void)({ const Value t58723 = K_30087; ({ const Value t58724[] = {Value(((X_30112 + 2.0) + (e_30122 * 2.0))), Value((z_30098 - 1.0)), ({ Obj* t58725 = object(3); copyInto(t58725, ({ const Value t58726 = K_30087; ({ const Value t58727[] = {Value(((s2_30113 * 7.0) + e_30122))}; invoke(t58726, NM(353), SITE(36602), t58727, uint32_t(1)); }); })); t58725->put(NM(113), (less(f3510((14.0 + e_30122), s2_30113), Value(0.5), 0) ? TX(866) : TX(61))); t58725->put(NM(114), Value((truthy(double(i32(e_30122) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t58725}; })}; invoke(t58723, NM(125), SITE(36603), t58724, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t58728[] = {K_30087}; call(G.eve3_2965, undefined, t58728, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58729[] = {K_30087, P14_30114, Value(1.2), Value(0.0), Value((G16_30100 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_2970, undefined, t58729, uint32_t(8)); });
}
}
} else {
if (less(u_30117, Value(0.9), 0)) {
{
{ double e_30123 = 0.0;
for (; (e_30123 < 3.0); (e_30123 = (e_30123 + 1.0))) {
if (truthy(get(K_30087, NM(1476), SITE(36604)))) { (void)({ const Value t58731 = P14_30114; ({ const Value t58732[] = {listed({listed({listed({Value((2.0 + (e_30123 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_30123 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_30123 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_30123 * 1.8))), Value(0.0)})})}), ({ const Value t58733[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_30105, undefined, t58733, uint32_t(1)); }), Value(1.2)}; invoke(t58731, NM(246), SITE(36605), t58732, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t58734 = P14_30114; ({ const Value t58735[] = {Value(1.3), Value(0.0), Value((G16_30100 - 2.6)), Value(2.6), ({ const Value t58736[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_30105, undefined, t58736, uint32_t(1)); })}; invoke(t58734, NM(82), SITE(36606), t58735, uint32_t(5)); }); });
(void)f3454(K_30087, P14_30114, Value(2.0), Value(s2_30113), MISSING);
(void)f3454(K_30087, P14_30114, Value(3.1), Value((s2_30113 + 1.0)), MISSING);
}
}
}
(void)({ const Value t58737 = P14_30114; ({ const Value t58738[] = {Value((-0.05)), Value((num(H6_30101) - 0.5)), Value((G16_30100 + 0.1)), Value(0.5), ({ const Value t58739[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_30105, undefined, t58739, uint32_t(1)); })}; invoke(t58737, NM(82), SITE(36607), t58738, uint32_t(5)); }); });
}
} }
Value run9_30107 = (truthy(ahead3_30088) ? Value(array()) : ({ Arr* t58740 = array(1); spread(t58740, ({ const Value t58741[] = {({ const Value t58744 = ({ const Value t58742 = listed({Value((num(get(K_30087, NM(117), SITE(36608))) - 60.0)), get(K_30087, NM(77), SITE(36609)), add(get(K_30087, NM(118), SITE(36610)), Value(60.0))}); ({ const Value t58743[] = {Value(function(w3512, "", 1, {K_30087}, 2))}; invoke(t58742, NM(16), SITE(36611), t58743, uint32_t(1)); }); }); ({ const Value t58745[] = {Value(function(w3513, "", 1, {}, 2))}; invoke(t58744, NM(52), SITE(36612), t58745, uint32_t(1)); }); })}; construct(global(NM(454), SITE(36613)), t58741, uint32_t(1)); })); Value{t58740}; }));
for (Walk t58746(run9_30107); t58746.next();) { Value t_30126 = t58746.now();
for (Walk t58747(listed({Value(0.0), Value(1.0)})); t58747.next();) { Value k_30127 = t58747.now();
{
Value A3_30128 = get(t_30126, NM(95), SITE(36614)); Value T4_30129 = f65(A3_30128, get(t_30126, NM(96), SITE(36615)), k_30127, time_30097);
if (!truthy(T4_30129)) {
continue;
}
const Value t58748 = T4_30129; needObject(t58748); Value dir_30130 = get(t58748, NM(114), SITE(36616)); Value X_30131 = get(t58748, NM(7), SITE(36617)); Value q2_30132 = get(t58748, NM(173), SITE(36618));
{ double e_30133 = 0.0;
for (; ({ double t58750 = e_30133; less(Value(t58750), get(G.METRO_339, NM(172), SITE(36619)), 0); }); (e_30133 = (e_30133 + 1.0))) {
{
Value Xc_30134 = add(X_30131, Value(({ double t58751 = (e_30133 + 0.5); (t58751 * num(get(G.METRO_339, NM(171), SITE(36620)))); }))); Value x_30135 = ({ const Value t58752[] = {Xc_30134, Value(((z_30098 + 1.0) + (num(k_30127) * 4.0)))}; call(PX_30093, undefined, t58752, uint32_t(2)); }); double mm_30136 = (num(f3_30095) / num(add(Value(((z_30098 + 1.0) + (num(k_30127) * 4.0))), dz_30096)));
if ((((less(x_30135, Value((num(get(get(K_30087, NM(82), SITE(36621)), NM(7), SITE(36622))) - (12.0 * mm_30136))), 0) || less(x_30135, add(get(K_30087, NM(300), SITE(36623)), Value((12.0 * mm_30136))), 1)) || less(Xc_30134, A3_30128, 0)) || less(Xc_30134, get(t_30126, NM(96), SITE(36624)), 1))) {
continue;
}
(void)({ Value t58758 = ({ const Value t58753[] = {add(add(({ const Value t58754 = world_30092; ({ const Value t58755[] = {Xc_30134}; invoke(t58754, NM(40), SITE(36625), t58755, uint32_t(1)); }); }), H6_30101), Value(0.5)), Value(((z_30098 + 1.0) + (num(k_30127) * 4.0)))}; call(PY_30094, undefined, t58753, uint32_t(2)); }); double t58759 = ((less(dir_30130, Value(0.0), 1) ? ({ double t58757 = e_30133; (t58757 == (num(get(G.METRO_339, NM(172), SITE(36627))) - 1.0)); }) : (e_30133 == 0.0)) ? 1.0 : ((less(dir_30130, Value(0.0), 1) ? (e_30133 == 0.0) : ({ double t58756 = e_30133; (t58756 == (num(get(G.METRO_339, NM(172), SITE(36626))) - 1.0)); })) ? (-1.0) : 0.0)); f3514(K_30087, x_30135, t58758, mm_30136, q2_30132, dir_30130, t58759, e_30133, undefined); });
}
} }
}
}
}
(void)({ const Value t58760 = c2_30089; invoke(t58760, NM(159), SITE(36628), nullptr, uint32_t(0)); });
bool p_30108 = false;
Value l_30109 = Value(array());
{ double X_30137 = (num(get(K_30087, NM(117), SITE(36629))) - 20.0);
for (; ({ double t58762 = X_30137; less(Value(t58762), add(get(K_30087, NM(118), SITE(36630)), Value(20.0)), 2); }); (void)(X_30137 = (X_30137 + 6.0))) {
(void)({ const Value t58763 = l_30109; ({ const Value t58764[] = {Value(X_30137)}; invoke(t58763, NM(2), SITE(36631), t58764, uint32_t(1)); }); });
} }
for (Walk t58765(listed({Value(1.2), Value(0.0)})); t58765.next();) { Value h4_30138 = t58765.now();
{
(void)(p_30108 = false);
(void)({ const Value t58766 = c2_30089; invoke(t58766, NM(159), SITE(36632), nullptr, uint32_t(0)); });
for (Walk t58767(l_30109); t58767.next();) { Value X_30139 = t58767.now();
{
if (!f3509(X_30139, K_30087)) {
{
(void)(p_30108 = false);
continue;
}
}
(void)({ const Value t58768 = c2_30089; const Value t58769 = element(t58768, (p_30108 ? TX(102) : TX(103))); ({ const Value t58770[] = {({ const Value t58771[] = {X_30139, Value(z_30098)}; call(PX_30093, undefined, t58771, uint32_t(2)); }), ({ const Value t58772[] = {add(add(({ const Value t58773 = world_30092; ({ const Value t58774[] = {X_30139}; invoke(t58773, NM(40), SITE(36633), t58774, uint32_t(1)); }); }), H6_30101), h4_30138), Value(z_30098)}; call(PY_30094, undefined, t58772, uint32_t(2)); })}; call(t58769, t58768, t58770, uint32_t(2)); }); });
(void)(p_30108 = true);
}
}
(void)({ const Value t58778 = ({ const Value t58776 = ({ const Value t58775[] = {K_30087}; call(G.near6_2238, undefined, t58775, uint32_t(1)); }); ({ const Value t58777[] = {(truthy(h4_30138) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t58776, undefined, t58777, uint32_t(1)); }); }); set(c2_30089, NM(158), t58778, SITE(36634)); t58778; });
(void)({ const double t58779 = (truthy(h4_30138) ? 1.4 : Jmax(2.0, (0.9 * m3_30099))); set(c2_30089, NM(162), Value(t58779), SITE(36635)); t58779; });
(void)({ const Value t58780 = c2_30089; invoke(t58780, NM(163), SITE(36636), nullptr, uint32_t(0)); });
}
}
{ double X_30140 = (std::ceil(((num(get(K_30087, NM(117), SITE(36637))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t58782 = X_30140; less(Value(t58782), add(get(K_30087, NM(118), SITE(36638)), Value(20.0)), 0); }); (void)(X_30140 = (X_30140 + 2.2))) {
if (f3509(Value(X_30140), K_30087)) {
{
(void)({ const Value t58783 = c2_30089; ({ const Value t58784[] = {({ const Value t58785[] = {Value(X_30140), Value(z_30098)}; call(PX_30093, undefined, t58785, uint32_t(2)); }), ({ const Value t58786[] = {add(({ const Value t58787 = world_30092; ({ const Value t58788[] = {Value(X_30140)}; invoke(t58787, NM(40), SITE(36639), t58788, uint32_t(1)); }); }), H6_30101), Value(z_30098)}; call(PY_30094, undefined, t58786, uint32_t(2)); })}; invoke(t58783, NM(166), SITE(36640), t58784, uint32_t(2)); }); });
(void)({ const Value t58789 = c2_30089; ({ const Value t58790[] = {({ const Value t58791[] = {Value(X_30140), Value(z_30098)}; call(PX_30093, undefined, t58791, uint32_t(2)); }), ({ const Value t58792[] = {add(add(({ const Value t58793 = world_30092; ({ const Value t58794[] = {Value(X_30140)}; invoke(t58793, NM(40), SITE(36641), t58794, uint32_t(1)); }); }), H6_30101), Value(1.2)), Value(z_30098)}; call(PY_30094, undefined, t58792, uint32_t(2)); })}; invoke(t58789, NM(165), SITE(36642), t58790, uint32_t(2)); }); });
}
}
} }
(void)({ const double t58795 = 0.8; set(c2_30089, NM(162), Value(t58795), SITE(36643)); t58795; });
(void)({ const Value t58799 = ({ const Value t58797 = ({ const Value t58796[] = {K_30087}; call(G.near6_2238, undefined, t58796, uint32_t(1)); }); ({ const Value t58798[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t58797, undefined, t58798, uint32_t(1)); }); }); set(c2_30089, NM(158), t58799, SITE(36644)); t58799; });
(void)({ const Value t58800 = c2_30089; invoke(t58800, NM(163), SITE(36645), nullptr, uint32_t(0)); });
if (truthy(ahead3_30088)) {
return undefined;
}
{ double X_30141 = (std::ceil(((num(get(K_30087, NM(117), SITE(36646))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t58802 = X_30141; less(Value(t58802), add(get(K_30087, NM(118), SITE(36647)), Value(30.0)), 0); }); (void)(X_30141 = (X_30141 + 36.0))) {
if (f3509(Value(X_30141), K_30087)) {
{
Value P14_30142 = ({ const Value t58803[] = {K_30087, ({ const Value t58804[] = {Value(X_30141), Value(z_30098)}; call(PX_30093, undefined, t58804, uint32_t(2)); }), ({ const Value t58805[] = {add(({ const Value t58806 = world_30092; ({ const Value t58807[] = {Value(X_30141)}; invoke(t58806, NM(40), SITE(36648), t58807, uint32_t(1)); }); }), H6_30101), Value(z_30098)}; call(PY_30094, undefined, t58805, uint32_t(2)); }), Value(m3_30099), ink_30106}; call(G.pen6_2956, undefined, t58803, uint32_t(5)); });
(void)({ const Value t58808 = P14_30142; ({ const Value t58809[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t58811 = ({ const Value t58810[] = {K_30087}; call(G.near6_2238, undefined, t58810, uint32_t(1)); }); ({ const Value t58812[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t58811, undefined, t58812, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_30099)))}; invoke(t58808, NM(246), SITE(36649), t58809, uint32_t(3)); }); });
if (f3509(Value((X_30141 + 36.0)), K_30087)) {
(void)({ const Value t58813 = P14_30142; ({ const Value t58814[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t58815[] = {get(K_30087, NM(48), SITE(36650)), Value(0.5)}; call(css12_30091, undefined, t58815, uint32_t(2)); }), Value(0.7)}; invoke(t58813, NM(246), SITE(36651), t58814, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// traincar 95779
Value f3514(Value K_30143, Value x_30144, Value y_30145, double m3_30146, Value q2_30147, Value dir_30148, double end_30149, double e_30150, Value o_30151) { Globals& G = *now_; if (missing(o_30151)) o_30151 = Value(object()); 
const Value t58825 = K_30143; needObject(t58825); Value c2_30152 = get(t58825, NM(128), SITE(36654)); Value L3_30153 = get(t58825, NM(171), SITE(36655)); Value css12_30154 = get(t58825, NM(233), SITE(36656)); Value P14_30155 = ({ const Value t58826[] = {K_30143, x_30144, y_30145, Value(m3_30146), ({ const Value t58827[] = {get(K_30143, NM(48), SITE(36657)), Value(0.55)}; call(css12_30154, undefined, t58827, uint32_t(2)); })}; call(G.pen6_2956, undefined, t58826, uint32_t(5)); }); Value f3_30156 = ({ const Value t58828[] = {K_30143}; call(G.near6_2238, undefined, t58828, uint32_t(1)); }); double h4_30157 = 3.62; double w_30158 = 9.85;
(void)({ const Value t58829 = P14_30155; ({ const Value t58830[] = {Value((-w_30158)), Value(0.55), Value((2.0 * w_30158)), Value((h4_30157 - 0.75)), ({ const Value t58831[] = {({ const Value t58832 = get(o_30151, NM(6), SITE(36658)); truthy(t58832) ? t58832 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_30156, undefined, t58831, uint32_t(1)); })}; invoke(t58829, NM(82), SITE(36659), t58830, uint32_t(5)); }); });
(void)({ const Value t58833 = P14_30155; ({ const Value t58834[] = {Value((-w_30158)), Value(((h4_30157 - 0.75) + 0.5)), Value((2.0 * w_30158)), Value(0.28), ({ const Value t58835[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_30156, undefined, t58835, uint32_t(1)); }), Value(false)}; invoke(t58833, NM(82), SITE(36660), t58834, uint32_t(6)); }); });
if (!equal(get(o_30151, NM(568), SITE(36661)), Value(false))) {
(void)({ const Value t58836 = P14_30155; ({ const Value t58837[] = {Value((-w_30158)), Value(2.95), Value((2.0 * w_30158)), Value(0.34), ({ const Value t58838[] = {q2_30147}; call(f3_30156, undefined, t58838, uint32_t(1)); }), Value(false)}; invoke(t58836, NM(82), SITE(36662), t58837, uint32_t(6)); }); });
}
(void)({ const Value t58839 = P14_30155; ({ const Value t58840[] = {Value(((-w_30158) + 0.5)), Value(0.1), Value(((2.0 * w_30158) - 1.0)), Value(0.5), ({ const Value t58841[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_30156, undefined, t58841, uint32_t(1)); }), Value(false)}; invoke(t58839, NM(82), SITE(36663), t58840, uint32_t(6)); }); });
Value g_30159 = ({ const Value t58842[] = {({ const Value t58843 = K_30143; ({ const Value t58844[] = {({ const Value t58845 = L3_30153; ({ const Value t58846[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t58845, NM(267), SITE(36664), t58846, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t58847[] = {K_30143}; call(G.eve3_2965, undefined, t58847, uint32_t(1)); }))))}; invoke(t58843, NM(234), SITE(36665), t58844, uint32_t(3)); }); })}; call(css12_30154, undefined, t58842, uint32_t(1)); });
(void)({ const Value t58848 = c2_30152; invoke(t58848, NM(159), SITE(36666), nullptr, uint32_t(0)); });
{ double j_30160 = 0.0;
for (; (j_30160 < 4.0); (j_30160 = (j_30160 + 1.0))) {
{
double a2_30161 = (((-w_30158) + 1.6) + (j_30160 * 4.95));
(void)({ const Value t58850 = c2_30152; ({ const Value t58851[] = {({ const Value t58852 = P14_30155; ({ const Value t58853[] = {Value((a2_30161 + 1.9))}; invoke(t58852, NM(83), SITE(36667), t58853, uint32_t(1)); }); }), ({ const Value t58854 = P14_30155; ({ const Value t58855[] = {Value(2.72)}; invoke(t58854, NM(241), SITE(36668), t58855, uint32_t(1)); }); }), Value((2.0 * m3_30146)), Value((1.05 * m3_30146))}; invoke(t58850, NM(214), SITE(36669), t58851, uint32_t(4)); }); });
}
} }
(void)({ const Value t58856 = g_30159; set(c2_30152, NM(25), t58856, SITE(36670)); t58856; });
(void)({ const Value t58857 = c2_30152; invoke(t58857, NM(161), SITE(36671), nullptr, uint32_t(0)); });
(void)({ const Value t58858 = c2_30152; invoke(t58858, NM(159), SITE(36672), nullptr, uint32_t(0)); });
{ double j_30162 = 0.0;
for (; (j_30162 < 4.0); (j_30162 = (j_30162 + 1.0))) {
{
double a2_30163 = (((-w_30158) + 1.5) + (j_30162 * 4.95));
(void)({ const Value t58860 = c2_30152; ({ const Value t58861[] = {({ const Value t58862 = P14_30155; ({ const Value t58863[] = {Value(a2_30163)}; invoke(t58862, NM(83), SITE(36673), t58863, uint32_t(1)); }); }), ({ const Value t58864 = P14_30155; ({ const Value t58865[] = {Value(2.75)}; invoke(t58864, NM(241), SITE(36674), t58865, uint32_t(1)); }); }), Value((0.62 * m3_30146)), Value((1.1 * m3_30146))}; invoke(t58860, NM(214), SITE(36675), t58861, uint32_t(4)); }); });
(void)({ const Value t58866 = c2_30152; ({ const Value t58867[] = {({ const Value t58868 = P14_30155; ({ const Value t58869[] = {Value((a2_30163 + 0.7))}; invoke(t58868, NM(83), SITE(36676), t58869, uint32_t(1)); }); }), ({ const Value t58870 = P14_30155; ({ const Value t58871[] = {Value(2.75)}; invoke(t58870, NM(241), SITE(36677), t58871, uint32_t(1)); }); }), Value((0.62 * m3_30146)), Value((1.1 * m3_30146))}; invoke(t58866, NM(214), SITE(36678), t58867, uint32_t(4)); }); });
}
} }
(void)({ const Value t58872 = c2_30152; invoke(t58872, NM(161), SITE(36679), nullptr, uint32_t(0)); });
if ((m3_30146 > 4.0)) {
{
Value l_30164 = Value(array());
{ double j_30165 = 0.0;
for (; (j_30165 < 4.0); (j_30165 = (j_30165 + 1.0))) {
{
double a2_30166 = (((-w_30158) + 1.42) + (j_30165 * 4.95));
(void)({ const Value t58874 = P14_30155; ({ const Value t58875[] = {Value(a2_30166), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_30151, NM(568), SITE(36680)), Value(false)) ? ({ const Value t58876[] = {q2_30147}; call(f3_30156, undefined, t58876, uint32_t(1)); }) : TX(1443))}; invoke(t58874, NM(82), SITE(36681), t58875, uint32_t(5)); }); });
if (!equal(get(o_30151, NM(568), SITE(36682)), Value(false))) {
(void)({ const Value t58877 = P14_30155; ({ const Value t58878[] = {Value(a2_30166), Value(0.7), Value(1.48), Value(0.85), ({ const Value t58879[] = {q2_30147}; call(f3_30156, undefined, t58879, uint32_t(1)); }), Value(false)}; invoke(t58877, NM(82), SITE(36683), t58878, uint32_t(6)); }); });
}
(void)({ const Value t58880 = l_30164; ({ const Value t58881[] = {listed({listed({Value((a2_30166 + 0.74)), Value(0.7)}), listed({Value((a2_30166 + 0.74)), Value(2.9)})})}; invoke(t58880, NM(2), SITE(36684), t58881, uint32_t(1)); }); });
}
} }
(void)({ const Value t58882 = P14_30155; ({ const Value t58883[] = {l_30164, ({ const Value t58884[] = {get(K_30143, NM(48), SITE(36685)), Value(0.4)}; call(css12_30154, undefined, t58884, uint32_t(2)); }), Value(0.7)}; invoke(t58882, NM(246), SITE(36686), t58883, uint32_t(3)); }); });
}
}
if (truthy(end_30149)) {
{
double d_30167 = (end_30149 * num(dir_30148));
(void)({ const Value t58885 = P14_30155; ({ const Value t58886[] = {listed({listed({Value((d_30167 * w_30158)), Value(0.5)}), listed({Value((d_30167 * (w_30158 + 0.1))), Value((h4_30157 - 0.3))}), listed({Value((d_30167 * (w_30158 - 1.0))), Value((h4_30157 - 0.3))}), listed({Value((d_30167 * (w_30158 - 1.0))), Value(0.5)})}), ({ const Value t58887[] = {q2_30147}; call(f3_30156, undefined, t58887, uint32_t(1)); })}; invoke(t58885, NM(245), SITE(36687), t58886, uint32_t(2)); }); });
(void)({ const Value t58888 = P14_30155; ({ const Value t58889[] = {listed({listed({Value((d_30167 * (w_30158 + 0.08))), Value(1.6)}), listed({Value((d_30167 * (w_30158 + 0.08))), Value(3.0)}), listed({Value((d_30167 * (w_30158 - 0.8))), Value(3.0)}), listed({Value((d_30167 * (w_30158 - 0.8))), Value(1.6)})}), ({ const Value t58890[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_30156, undefined, t58890, uint32_t(1)); })}; invoke(t58888, NM(245), SITE(36688), t58889, uint32_t(2)); }); });
if (less(({ const Value t58891[] = {K_30143}; call(G.eve3_2965, undefined, t58891, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t58892[] = {K_30143, ({ const Value t58893 = P14_30155; ({ const Value t58894[] = {Value((d_30167 * w_30158))}; invoke(t58893, NM(83), SITE(36689), t58894, uint32_t(1)); }); }), ({ const Value t58895 = P14_30155; ({ const Value t58896[] = {Value(1.2)}; invoke(t58895, NM(241), SITE(36690), t58896, uint32_t(1)); }); }), Value((((end_30149 > 0.0) ? 5.0 : 2.0) * m3_30146)), ((end_30149 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED15_2949), Value((0.7 * num(({ const Value t58897[] = {K_30143}; call(G.eve3_2965, undefined, t58897, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t58892, uint32_t(6)); });
}
}
}
if ((Jmod(e_30150, 3.0) == 1.0)) {
(void)({ const Value t58898 = P14_30155; ({ const Value t58899[] = {listed({listed({listed({Value((-1.4)), Value(h4_30157)}), listed({Value(0.0), Value((h4_30157 + 1.3))}), listed({Value(1.4), Value(h4_30157)})}), listed({listed({Value((-0.9)), Value((h4_30157 + 1.3))}), listed({Value(0.9), Value((h4_30157 + 1.3))})})}), ({ const Value t58900[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_30156, undefined, t58900, uint32_t(1)); }), Value(1.2)}; invoke(t58898, NM(246), SITE(36691), t58899, uint32_t(3)); }); });
}
return undefined;
}
// temple 96085
Value f3545(Value K_30343, Value P14_30344, double x_30345, double w_30346, Value o_30347) { Globals& G = *now_; if (missing(o_30347)) o_30347 = Value(object()); 
Value f3_30348 = ({ const Value t59264[] = {K_30343}; call(G.near6_2238, undefined, t59264, uint32_t(1)); }); Value h4_30349 = ({ const Value t59265 = get(o_30347, NM(182), SITE(36944)); truthy(t59265) ? t59265 : Value((w_30346 * 0.3)); }); Value s2_30350 = ({ const Value t59266 = get(o_30347, NM(77), SITE(36945)); truthy(t59266) ? t59266 : Value(3.0); }); Value red_30351 = get(o_30347, NM(1097), SITE(36946)); Value R3_30352 = ({ const Value t59267 = get(o_30347, NM(249), SITE(36947)); truthy(t59267) ? t59267 : Value((w_30346 * 0.36)); }); Value tile_30353 = ({ const Value t59268[] = {({ const Value t59271 = get(o_30347, NM(1652), SITE(36948)); truthy(t59271) ? t59271 : ({ Value t59270 = G.TILE5_3060; element(t59270, ({ const Value t59269[] = {s2_30350, Value(3.0)}; call(G.mod2_3019, undefined, t59269, uint32_t(2)); })); }); })}; call(f3_30348, undefined, t59268, uint32_t(1)); });
(void)({ const Value t59272 = P14_30344; ({ const Value t59273[] = {Value(((x_30345 - (w_30346 / 2.0)) - 1.8)), Value(0.0), Value((w_30346 + 3.6)), Value(1.0), ({ const Value t59274[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30348, undefined, t59274, uint32_t(1)); })}; invoke(t59272, NM(82), SITE(36949), t59273, uint32_t(5)); }); });
(void)({ const Value t59275 = P14_30344; ({ const Value t59276[] = {listed({listed({Value((x_30345 - (w_30346 * 0.17))), Value(0.0)}), listed({Value((x_30345 - (w_30346 * 0.15))), Value(1.0)}), listed({Value((x_30345 + (w_30346 * 0.15))), Value(1.0)}), listed({Value((x_30345 + (w_30346 * 0.17))), Value(0.0)})}), ({ const Value t59277[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_30348, undefined, t59277, uint32_t(1)); })}; invoke(t59275, NM(245), SITE(36950), t59276, uint32_t(2)); }); });
(void)({ const Value t59278 = P14_30344; ({ const Value t59279[] = {({ const Value t59280 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t59281[] = {Value(function(w3546, "", 1, {Value(x_30345), Value(w_30346)}, 2))}; invoke(t59280, NM(16), SITE(36951), t59281, uint32_t(1)); }); }), ({ const Value t59282[] = {K_30343, Value(0.25)}; call(G.shade7_2973, undefined, t59282, uint32_t(2)); }), Value(0.8)}; invoke(t59278, NM(246), SITE(36952), t59279, uint32_t(3)); }); });
(void)({ const Value t59283[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), Value(1.0), h4_30349, ({ const Value t59284 = get(o_30347, NM(1430), SITE(36953)); truthy(t59284) ? t59284 : Value(7.0); }), red_30351, s2_30350}; call(G.bays_3068, undefined, t59283, uint32_t(9)); });
if (less(get(P14_30344, NM(235), SITE(36954)), Value(3.0), 1)) {
(void)({ const Value t59285 = P14_30344; ({ const Value t59286[] = {listed({listed({listed({Value(((x_30345 - (w_30346 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_30345 - (w_30346 * 0.17))), Value(1.7)})}), listed({listed({Value((x_30345 + (w_30346 * 0.17))), Value(1.7)}), listed({Value(((x_30345 + (w_30346 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t59287[] = {(truthy(red_30351) ? G.VERM_2950 : element(G.WOOD4_3061, 0.0))}; call(f3_30348, undefined, t59287, uint32_t(1)); }), Value(1.2)}; invoke(t59285, NM(246), SITE(36955), t59286, uint32_t(3)); }); });
}
(void)({ const Value t59288[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), Value((num(add(Value(1.0), h4_30349)) - 0.1)), Value(0.9), red_30351}; call(G.brackets_3069, undefined, t59288, uint32_t(7)); });
(void)({ const Value t59289[] = {K_30343, P14_30344, Value(x_30345), Value(w_30346), add(add(Value(1.0), h4_30349), Value(0.6)), R3_30352, tile_30353, made(SHAPE(542), {Value((w_30346 * 0.13)), Value((w_30346 * 0.035)), (truthy(red_30351) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2974, undefined, t59289, uint32_t(8)); });
if (!equal(get(o_30347, NM(1560), SITE(36956)), Value(false))) {
{
double pw_30355 = (w_30346 * 0.32); double y_30356 = (1.0 + (num(h4_30349) * 0.78));
(void)({ const Value t59290 = P14_30344; ({ const Value t59291[] = {({ const Value t59292 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t59293[] = {Value(function(w3547, "", 1, {Value(x_30345), Value(pw_30355), Value(y_30356)}, 2))}; invoke(t59292, NM(16), SITE(36957), t59293, uint32_t(1)); }); }), ({ const Value t59294[] = {(truthy(red_30351) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30348, undefined, t59294, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_30344, NM(235), SITE(36958))))))}; invoke(t59290, NM(246), SITE(36959), t59291, uint32_t(3)); }); });
(void)({ const Value t59295 = P14_30344; ({ const Value t59296[] = {listed({listed({Value((x_30345 - (pw_30355 * 0.66))), Value(y_30356)}), listed({Value((x_30345 - (pw_30355 * 0.36))), Value((y_30356 + 0.1)), Value((x_30345 - (pw_30355 * 0.2))), Value((y_30356 + (pw_30355 * 0.15)))}), listed({Value(x_30345), Value((y_30356 + (pw_30355 * 0.36))), Value((x_30345 + (pw_30355 * 0.2))), Value((y_30356 + (pw_30355 * 0.15)))}), listed({Value((x_30345 + (pw_30355 * 0.36))), Value((y_30356 + 0.1)), Value((x_30345 + (pw_30355 * 0.66))), Value(y_30356)}), listed({Value((x_30345 + (pw_30355 * 0.4))), Value((y_30356 - 0.5)), Value((x_30345 + (pw_30355 * 0.2))), Value((y_30356 - 0.1))}), listed({Value(x_30345), Value((y_30356 + (pw_30355 * 0.12))), Value((x_30345 - (pw_30355 * 0.2))), Value((y_30356 - 0.1))}), listed({Value((x_30345 - (pw_30355 * 0.4))), Value((y_30356 - 0.5)), Value((x_30345 - (pw_30355 * 0.66))), Value(y_30356)})}), tile_30353}; invoke(t59295, NM(481), SITE(36960), t59296, uint32_t(2)); }); });
if (truthy(({ const Value t59297 = get(o_30347, NM(64), SITE(36961)); !truthy(t59297) ? t59297 : Value(less(get(P14_30344, NM(235), SITE(36962)), Value(4.0), 1)); }))) {
{
(void)({ const Value t59298 = P14_30344; ({ const Value t59299[] = {Value((x_30345 - 1.5)), Value((y_30356 - 0.9)), Value(3.0), Value(0.9), ({ const Value t59300[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30348, undefined, t59300, uint32_t(1)); })}; invoke(t59298, NM(82), SITE(36963), t59299, uint32_t(5)); }); });
(void)({ const Value t59301 = P14_30344; ({ const Value t59302[] = {get(o_30347, NM(64), SITE(36964)), Value(x_30345), Value((y_30356 - 0.7)), Value(0.6), ({ const Value t59303 = K_30343; ({ const Value t59304[] = {({ const Value t59305 = get(K_30343, NM(171), SITE(36965)); ({ const Value t59306[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59305, NM(267), SITE(36966), t59306, uint32_t(1)); }); })}; invoke(t59303, NM(233), SITE(36967), t59304, uint32_t(1)); }); })}; invoke(t59301, NM(37), SITE(36968), t59302, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_30347, NM(1653), SITE(36969)), Value(false))) {
{
(void)({ const Value t59307 = P14_30344; ({ const Value t59308[] = {Value((x_30345 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t59309[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_30348, undefined, t59309, uint32_t(1)); })}; invoke(t59307, NM(82), SITE(36970), t59308, uint32_t(5)); }); });
(void)({ const Value t59310 = P14_30344; ({ const Value t59311[] = {listed({listed({listed({Value((x_30345 - 1.1)), Value(0.0)}), listed({Value((x_30345 - 1.1)), Value(2.6)})}), listed({listed({Value((x_30345 + 1.1)), Value(0.0)}), listed({Value((x_30345 + 1.1)), Value(2.6)})})}), ({ const Value t59312[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30348, undefined, t59312, uint32_t(1)); }), Value(1.5)}; invoke(t59310, NM(246), SITE(36971), t59311, uint32_t(3)); }); });
(void)({ const Value t59313[] = {K_30343, P14_30344, Value(x_30345), Value(2.2), Value(2.5), Value(0.9), ({ const Value t59314[] = {G.COPPER3_3063}; call(f3_30348, undefined, t59314, uint32_t(1)); }), made(SHAPE(543), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2974, undefined, t59313, uint32_t(8)); });
(void)({ const Value t59315[] = {K_30343, P14_30344, Value(x_30345), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_30350}; call(G.steam_3014, undefined, t59315, uint32_t(8)); });
}
}
return undefined;
}
// function 96278
Value w3566(const Call& c) { (void)c;   const Value G16_30488 = c.fn->held_()[0];  Value __30491 = c[0]; Value e_30492 = c[1]; 
return listed({listed({Value(((num(e_30492) * num(G16_30488)) / 8.0)), Value(0.0)}), listed({Value(((num(e_30492) * num(G16_30488)) / 8.0)), Value(1.2)})});
}
// function 98099
Value w3635(const Call& c) { (void)c;   const double n3_31065 = num(c.fn->held_()[0]); const Value t_31066 = c.fn->held_()[1]; const Value PX_31060 = c.fn->held_()[2]; const double len2_31068 = num(c.fn->held_()[3]); const Value K_31056 = c.fn->held_()[4]; const Value PY_31061 = c.fn->held_()[5]; const Value c2_31057 = c.fn->held_()[6]; const Value css12_31059 = c.fn->held_()[7]; const Value f3_31063 = c.fn->held_()[8]; const Value dz_31064 = c.fn->held_()[9]; const Value world_31062 = c.fn->held_()[10];  const Value t61500 = listOf(c[0]); Value X_31083 = element(t61500, 0.0); Value q2_31084 = element(t61500, 1.0); Value k_31085 = element(t61500, 2.0); Value e_31086 = c[1]; 
(void)({ double t61501 = (3.3 + (Jmod(num(e_31086), 3.0) * 1.6)); f3634(X_31083, 60.0, t61501, 0.34, q2_31084, (((0.34 * n3_31065) * num(k_31085)) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
(void)f3634(X_31083, 40.2, 0.06, 0.3, q2_31084, (((0.3 * n3_31065) * num(k_31085)) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062);
return undefined;
}
// rows2 100931
Value f3656(Value sc_31287, Value X_31288, Value z_31289, Value n3_31290, Value side7_31291) { Globals& G = *now_; 
Value w_31292 = get(sc_31287, NM(4), SITE(38175)); Value id_31293 = get(get(w_31292, NM(78), SITE(38176)), NM(49), SITE(38177)); Value sd_31294 = get(w_31292, NM(106), SITE(38178)); double o_31295 = (less(side7_31291, Value(0.0), 1) ? 700000.0 : 0.0); Value Q2_31296 = element(G.Z4_3202, n3_31290);
if ((((!equal(id_31293, TX(653)) && !equal(id_31293, TX(70))) || less(Q2_31296, Value(3600.0), 1)) || less(Q2_31296, Value(68.0), 0))) {
return null;
}
if (equal(id_31293, TX(653))) {
{
if (less(Q2_31296, Value(900.0), 1)) {
return null;
}
Value a2_31300 = ({ const Value t61907 = w_31292; ({ const Value t61908[] = {X_31288, Value(function(w3657, "", 1, {}, 2))}; invoke(t61907, NM(302), SITE(38179), t61908, uint32_t(2)); }); });
if ((less(a2_31300, Value(0.5), 0) || less(({ const Value t61909[] = {({ Value t61912 = ({ const Value t61910[] = {sd_31294, add(Value(3500.0), n3_31290), Value(({ Value t61911 = add(X_31288, Value(o_31295)); (num(t61911) / (90.0 + (num(Q2_31296) * 0.5))); }))}; call(G.noise_227, undefined, t61910, uint32_t(3)); }); add(t61912, Value((num(a2_31300) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_225, undefined, t61909, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_31301 = get(sc_31287, NM(333), SITE(38180)); double f3_31302 = ({ Value t61915 = ({ const Value t61913[] = {d_31301, Value(104.0), Value(114.0)}; call(G.ease_225, undefined, t61913, uint32_t(3)); }); (num(t61915) * (1.0 - num(({ const Value t61914[] = {d_31301, Value(124.0), Value(136.0)}; call(G.ease_225, undefined, t61914, uint32_t(3)); })))); });
return made(SHAPE(566), {f742(({ const Value t61916[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_31302))}; call(G.mixc5_3204, undefined, t61916, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q2_31296) / 90.0)))});
}
}
if (less(({ const Value t61917 = w_31292; ({ const Value t61918[] = {X_31288, Value(function(w3658, "", 1, {}, 2))}; invoke(t61917, NM(302), SITE(38181), t61918, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_31297 = less(({ const Value t61919 = w_31292; ({ const Value t61920[] = {X_31288, Value(function(w3659, "", 1, {}, 2))}; invoke(t61919, NM(302), SITE(38182), t61920, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t61921[] = {sd_31294, Value(1950.0), Value(({ double t61923 = ({ Value t61922 = add(X_31288, Value(o_31295)); (num(t61922) / num(add(Value(700.0), Q2_31296))); }); (t61923 + (num(n3_31290) * 1.7)); }))}; call(G.noise_227, undefined, t61921, uint32_t(3)); }), Value((tea2_31297 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_31298 = (tea2_31297 ? TX(1985) : element(f2702(get(sc_31287, NM(333), SITE(38183)), Value(1.0)), 0.0)); Value c2_31299 = (equal(k_31298, TX(1985)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : ((equal(k_31298, TX(57)) || equal(k_31298, TX(36))) ? listed({Value(132.0), Value(142.0), Value(122.0)}) : (equal(k_31298, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_31298, TX(1983)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)})))));
return made(SHAPE(567), {c2_31299, Value(1.0), Value((num(element(G.RISE3_3209, Q2_31296)) * (tea2_31297 ? 0.62 : 1.0))), Value(1.0)});
}
// function 100991
Value w3670(const Call& c) { (void)c;   const double M7_31377 = num(c.fn->held_()[0]); const double wide4_31369 = num(c.fn->held_()[1]); const double h4_31368 = num(c.fn->held_()[2]); const Value put6_31372 = c.fn->held_()[3]; const Value q2_31373 = c.fn->held_()[4]; const Value side7_31367 = c.fn->held_()[5]; const double d0_31374 = num(c.fn->held_()[6]); const Value y02_31375 = c.fn->held_()[7]; const double lean5_31378 = num(c.fn->held_()[8]); const Value seed2_31370 = c.fn->held_()[9];  const Value t62021 = listOf(c[0]); Value u_31386 = element(t62021, 0.0); Value k_31387 = element(t62021, 1.0); Value e_31388 = c[1]; 
return ({ const Value t62022 = global(NM(154), SITE(38224)); ({ const Value t62023[] = {made(SHAPE(11), {Value(M7_31377)}), Value(function(w3671, "", 2, {Value(M7_31377), Value(wide4_31369), k_31387, e_31388, Value(h4_31368), u_31386, put6_31372, q2_31373, side7_31367, Value(d0_31374), y02_31375, Value(lean5_31378), seed2_31370}, 2))}; invoke(t62022, NM(100), SITE(38225), t62023, uint32_t(2)); }); });
}
// marks2 101808
Value f3712(Value w_31715, Value a2_31716, Value b_31717) { Globals& G = *now_; 
Value l_31718 = Value(array());
for (Walk t62490((truthy(({ const Value t62493 = get(w_31715, NM(92), SITE(38472)); truthy(t62493) ? t62493 : get(get(w_31715, NM(78), SITE(38473)), NM(848), SITE(38474)); })) ? G.NONE3_3254 : ({ const Value t62491 = w_31715; ({ const Value t62492[] = {Value((num(a2_31716) - 90.0)), add(b_31717, Value(90.0)), TX(47)}; invoke(t62491, NM(74), SITE(38471), t62492, uint32_t(3)); }); }))); t62490.next();) { Value t_31719 = t62490.now();
for (Walk t62494(listed({listed({get(t_31719, NM(77), SITE(38475)), Value(1.0)}), listed({get(t_31719, NM(75), SITE(38476)), Value((-1.0))})})); t62494.next();) { const Value t62495 = listOf(t62494.now()); Value m3_31720 = element(t62495, 0.0); Value dir_31721 = element(t62495, 1.0);
for (Walk t62496(listed({Value((-26.0)), Value((-G.RUN2_3250)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t62496.next();) { Value e_31722 = t62496.now();
(void)({ const Value t62497 = l_31718; ({ const Value t62498[] = {add(m3_31720, Value((num(dir_31721) * num(e_31722))))}; invoke(t62497, NM(2), SITE(38477), t62498, uint32_t(1)); }); });
}
}
}
return l_31718;
}
// function 101974
Value w3740(const Call& c) { Globals& G = *now_; (void)c;     Value q2_31940 = c[0]; 
return ({ const Value t63277[] = {q2_31940}; call(G.niche_300, undefined, t63277, uint32_t(1)); });
}
// solid3 107038
bool f3922(Value q2_33408) { 
return ((((!truthy(get(q2_33408, NM(851), SITE(39890))) && !truthy(get(q2_33408, NM(1274), SITE(39891)))) && less(get(q2_33408, NM(4), SITE(39892)), Value(1.7), 3)) && less(get(q2_33408, NM(161), SITE(39893)), Value(0.42), 1)) && (less(get(q2_33408, NM(182), SITE(39894)), Value(1.5), 3) || ((less(get(q2_33408, NM(182), SITE(39895)), Value(0.6), 1) && less(get(q2_33408, NM(4), SITE(39896)), Value(5.0), 1)) && ({ Value t65280 = get(q2_33408, NM(13), SITE(39897)); less(t65280, Value((1.03 * num(get(q2_33408, NM(450), SITE(39898))))), 1); }))));
}
// function 107555
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_33609 = c.fn->held_()[0]; const Value ys_33626 = c.fn->held_()[1];  Value y_33640 = c[0]; Value i_33641 = c[1]; 
return listed({y_33640, ({ const Value t65976 = ({ const Value t65975[] = {get(r4_33609, NM(221), SITE(40674)), (equal(i_33641, Value(0.0)) ? add(get(r4_33609, NM(224), SITE(40675)), Value(0.02)) : (equal(i_33641, Value((num(lengthOf(ys_33626, SITE(40677))) - 1.0))) ? Value((num(get(r4_33609, NM(225), SITE(40676))) - 0.02)) : y_33640))}; call(G.span5_3406, undefined, t65975, uint32_t(2)); }); truthy(t65976) ? t65976 : listed({get(r4_33609, NM(222), SITE(40678)), get(r4_33609, NM(223), SITE(40679))}); })});
}
// function 109677
Value w4202(const Call& c) { (void)c;   const double f3_35021 = num(c.fn->held_()[0]);  Value v_35022 = c[0]; 
return Value((num(v_35022) * f3_35021));
}
// Q2 109906
Value f4229(Value x_35216, Value y_35217, Value c2_35204, Value X_35206, double r_35202) { 
return listed({({ Value t68574 = element(c2_35204, 0.0); add(t68574, Value(((num(element(X_35206, 0.0)) * num(x_35216)) * r_35202))); }), ({ Value t68575 = element(c2_35204, 1.0); add(t68575, Value(((num(y_35217) * r_35202) * 0.92))); }), ({ Value t68576 = element(c2_35204, 2.0); add(t68576, Value(((num(element(X_35206, 2.0)) * num(x_35216)) * r_35202))); })});
}
// function 110132
Value w4265(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35430 = c[0]; 
return Value((f4259(p_35430, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// function 112748
Value w4324(const Call& c) { (void)c;     Value q2_35761 = c[0]; 
return Value(less(q2_35761, Value(0.0), 2));
}
// function 112965
Value w4360(const Call& c) { (void)c;   const Value A3_36010 = c.fn->held_()[0];  Value a2_36011 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69538 = get(a2_36011, NM(7), SITE(43077)); (num(t69538) - num(get(A3_36010, NM(534), SITE(43078)))); }) * 100.0)), Value((num(get(a2_36011, NM(126), SITE(43079))) * 100.0))});
}
// function 113219
Value w4409(const Call& c) { (void)c;   const Value wideH_36139 = c.fn->held_()[0]; const Value Lh_36131 = c.fn->held_()[1]; const double zH_36132 = num(c.fn->held_()[2]); const Value E2_36100 = c.fn->held_()[3]; const Value w_36110 = c.fn->held_()[4]; const Value len2_36112 = c.fn->held_()[5]; const Value Ol_36120 = c.fn->held_()[6];  Value __36219 = c[0]; Value y_36220 = c[1]; 
return Value(f4407(Value(Jmin(num(y_36220), (num(Lh_36131) - 2.0))), zH_36132, E2_36100, w_36110, len2_36112, Ol_36120));
}
// function 113471
Value w4465(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36527 = c[0]; 
return Value(({ Value t70902 = ({ const Value t70900 = skin3_36368; ({ const Value t70901[] = {element(p_36527, 1.0)}; invoke(t70900, NM(359), SITE(43825), t70901, uint32_t(1)); }); }); (num(t70902) - num(element(p_36527, 2.0))); }));
}
// four3 113738
Value f4518(Value q2_36892, Value k_36893, Value n4_36894, Value uv_36895, double m4_36896, Value out__36376, Value put6_36151, Value shine3_36374, Value V3_36150, Value len2_36112) { if (missing(m4_36896)) m4_36896 = 0.0; 
for (Walk t71079((truthy(({ const Value t71080[] = {element(q2_36892, 0.0), element(q2_36892, 1.0), element(q2_36892, 2.0), n4_36894}; call(out__36376, undefined, t71080, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71079.next();) { Value i_36897 = t71079.now();
(void)({ Value t71082 = element(q2_36892, i_36897); Value t71083 = (truthy(uv_36895) ? ({ const Value t71081[] = {element(q2_36892, i_36897)}; call(uv_36895, undefined, t71081, uint32_t(1)); }) : (equal(k_36893, Value(5.0)) ? shine3_36374 : listed({Value(0.0), Value(0.0)}))); f4422(t71082, t71083, (equal(k_36893, Value(5.0)) ? Value(0.0) : k_36893), Value(m4_36896), n4_36894, V3_36150, len2_36112); });
}
return undefined;
}
// function 113855
Value w4543(const Call& c) { (void)c;   const double dir_37050 = num(c.fn->held_()[0]); const Value V3_36150 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3];  Value q2_37051 = c[0]; 
double x02_37052 = (num(({ Value t71135 = element(get(q2_37051, NM(82), SITE(43912)), 0.0); add(t71135, element(get(q2_37051, NM(82), SITE(43913)), 2.0)); })) / 200.0); const Value t71138 = listOf(({ double t71137 = (num(({ Value t71136 = element(get(q2_37051, NM(82), SITE(43914)), 1.0); add(t71136, element(get(q2_37051, NM(82), SITE(43915)), 3.0)); })) / 200.0); f4541(x02_37052, t71137, dir_37050, get(q2_37051, NM(56), SITE(43916)), V3_36150, len2_36112, E2_36100); })); Value x_37053 = element(t71138, 0.0); Value y_37054 = element(t71138, 1.0); Value z_37055 = element(t71138, 2.0);
return made(SHAPE(660), {get(q2_37051, NM(56), SITE(43917)), ((x02_37052 < 0.0) ? Value((-num(x_37053))) : x_37053), y_37054, Value((({ double t71141 = ({ Value t71139 = element(get(q2_37051, NM(82), SITE(43918)), 2.0); (num(t71139) - num(element(get(q2_37051, NM(82), SITE(43919)), 0.0))); }); Jmax(t71141, ({ Value t71140 = element(get(q2_37051, NM(82), SITE(43920)), 3.0); (num(t71140) - num(element(get(q2_37051, NM(82), SITE(43921)), 1.0))); })); }) / 200.0)), z_37055});
}
// function 132126
Value w4649(const Call& c) { (void)c;   const Value b_37550 = c.fn->held_()[0]; const Value a2_37549 = c.fn->held_()[1];  Value h4_37557 = c[0]; 
return Value(((!equal(get(h4_37557, NM(56), SITE(44580)), TX(1784)) && less(get(h4_37557, NM(95), SITE(44581)), b_37550, 0)) && less(get(h4_37557, NM(96), SITE(44582)), a2_37549, 1)));
}
// function 133631
Value w4667(const Call& c) { (void)c;     Value a2_37673 = c[0]; Value b2_37674 = c[1]; 
return Value(({ Value t72767 = get(b2_37674, NM(217), SITE(44743)); (num(t72767) - num(get(a2_37673, NM(217), SITE(44744)))); }));
}
// bar3 133814
Value f4681(Value Z6_37745, Value H6_37746, double a2_37747, Value b_37748, Value Y_37731, Value x_37717, Value X_37730, Value G16_37726, double F6_37727, Value R3_37719, double h4_37728, double hand7_37722, double off3_37729) { 
double n3_37749 = (((num(b_37748) - a2_37747) > 9.0) ? 3.0 : 1.0);
{ double i_37750 = 0.0;
for (; (i_37750 < n3_37749); (i_37750 = (i_37750 + 1.0))) {
{
double p_37751 = (a2_37747 * ({ double t73019 = (num(b_37748) / a2_37747); Jpow(t73019, (i_37750 / n3_37749)); })); double q2_37752 = (a2_37747 * ({ double t73020 = (num(b_37748) / a2_37747); Jpow(t73020, ((i_37750 + 1.0) / n3_37749)); })); Value y02_37753 = f4679(Value(p_37751), G16_37726, F6_37727, R3_37719, h4_37728); Value y12_37754 = f4679(Value(q2_37752), G16_37726, F6_37727, R3_37719, h4_37728);
(void)({ const Value t73021 = x_37717; ({ const Value t73022[] = {f4678(Value((num(Z6_37745) - num(H6_37746))), Value(p_37751), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y02_37753}; invoke(t73021, NM(166), SITE(44952), t73022, uint32_t(2)); }); });
(void)({ const Value t73023 = x_37717; ({ const Value t73024[] = {f4678(add(Z6_37745, H6_37746), Value(p_37751), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y02_37753}; invoke(t73023, NM(165), SITE(44953), t73024, uint32_t(2)); }); });
(void)({ const Value t73025 = x_37717; ({ const Value t73026[] = {f4678(add(Z6_37745, H6_37746), Value(q2_37752), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y12_37754}; invoke(t73025, NM(165), SITE(44954), t73026, uint32_t(2)); }); });
(void)({ const Value t73027 = x_37717; ({ const Value t73028[] = {f4678(Value((num(Z6_37745) - num(H6_37746))), Value(q2_37752), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y12_37754}; invoke(t73027, NM(165), SITE(44955), t73028, uint32_t(2)); }); });
(void)({ const Value t73029 = x_37717; invoke(t73029, NM(164), SITE(44956), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dim12 137179
Value f4698(Value c2_37861, Value k_37862) { 
return ({ const Value t73259 = c2_37861; ({ const Value t73260[] = {Value(function(w4699, "", 1, {k_37862}, 2))}; invoke(t73259, NM(16), SITE(45097), t73260, uint32_t(1)); }); });
}
// function 142094
Value w4760(const Call& c) { (void)c;   const Value el2_38315 = c.fn->held_()[0]; const Value o_38317 = c.fn->held_()[1]; const Value i_38316 = c.fn->held_()[2];   
if (truthy(get(el2_38315, NM(1856), SITE(45675)))) {
(void)({ const Value t74165 = ({ const Value t74164 = get(o_38317, NM(1637), SITE(45676)); truthy(t74164) ? t74164 : Value(function(w4761, "", 0, {el2_38315, i_38316, o_38317}, 2)); }); call(t74165, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 151472
Value w4844(const Call& c) { (void)c;   const Value c2_38765 = c.fn->held_()[0]; const Value q2_38768 = c.fn->held_()[1]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_38764 = c.fn->held_()[3];  Value d_38774 = c[0]; 
return ({ const Value t74977 = ({ const Value t74972 = ({ const bool t74971 = (!equal(d_38774, c2_38765) && ({ Value t74969 = get(d_38774, NM(110), SITE(46383)); equal(t74969, get(q2_38768, NM(1840), SITE(46384))); })); !t74971 ? Value(t74971) : ({ const Value t74970[] = {s2_38764, d_38774}; call(ready7_38579->v, undefined, t74970, uint32_t(2)); }); }); !truthy(t74972) ? t74972 : Value(!truthy(get(d_38774, NM(1959), SITE(46385)))); }); !truthy(t74977) ? t74977 : Value(({ Value t74976 = ({ Value t74974; t74974 = ({ const Value t74975 = get(s2_38764, NM(1960), SITE(46386)); if (t74975.none()) goto L74973; get(t74975, NM(101), SITE(46387)); }); L74973: t74974; }); !equal(t74976, get(d_38774, NM(49), SITE(46388))); })); });
}
// unswap 151265
Value w4898(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_38564 = c.fn->held_()[6];  Value s2_38916 = c[0]; Value id_38917 = c[1]; 
(void)({ const Value t75377[] = {s2_38916}; call(free4_38603, undefined, t75377, uint32_t(1)); });
Value c2_38918 = ({ const Value t75378[] = {s2_38916, id_38917}; call(own8_38578->v, undefined, t75378, uint32_t(2)); });
(void)({ const Value t75379[] = {({ const Value t75391 = ({ const Value t75387 = ({ const Value t75384 = ({ const Value t75383 = ({ Value t75381; t75381 = ({ const Value t75382 = c2_38918; if (t75382.none()) goto L75380; get(t75382, NM(385), SITE(46796)); }); L75380: t75381; }); !truthy(t75383) ? t75383 : get(c2_38918, NM(449), SITE(46797)); }); !truthy(t75384) ? t75384 : Value(!truthy(get(c2_38918, NM(1929), SITE(46798)))); }); !truthy(t75387) ? t75387 : Value(({ Value t75386 = get(c2_38918, NM(924), SITE(46799)); less(t75386, ({ const Value t75385[] = {s2_38916}; call(stamp3_38577->v, undefined, t75385, uint32_t(1)); }), 2); })); }); !truthy(t75391) ? t75391 : Value(!truthy(({ Value t75389; t75389 = ({ const Value t75390 = get(c2_38918, NM(1915), SITE(46800)); if (t75390.none()) goto L75388; get(t75390, NM(12), SITE(46801)); }); L75388: t75389; }))); }), TX(2811)}; call(need3_38574, undefined, t75379, uint32_t(2)); });
(void)({ const Value t75392[] = {Value(!truthy(get(c2_38918, NM(1959), SITE(46802)))), TX(2824)}; call(need3_38574, undefined, t75392, uint32_t(2)); });
(void)({ const Value t75393[] = {Value(less(lengthOf(f4854(s2_38916), SITE(46803)), Value(2.0), 0)), TX(2914)}; call(need3_38574, undefined, t75393, uint32_t(2)); });
(void)({ const Value t75394[] = {Value(less(get(s2_38916, NM(1958), SITE(46804)), Value(0.0), 1)), TX(2925)}; call(need3_38574, undefined, t75394, uint32_t(2)); });
double p_38919 = (truthy(f4859(c2_38918)) ? 0.0 : G.GASKETS_4571);
(void)({ const Value t75395[] = {s2_38916, Value(p_38919)}; call(cash3_38572->v, undefined, t75395, uint32_t(2)); });
if (truthy(p_38919)) {
(void)({ const Value t75396[] = {s2_38916, Value((-p_38919)), TX(2919)}; call(pay2_38571->v, undefined, t75396, uint32_t(3)); });
}
(void)({ const Value t75399 = ({ const Value t75397 = get(s2_38916, NM(1935), SITE(46805)); ({ const Value t75398[] = {Value(function(w4899, "", 1, {c2_38918}, 2))}; invoke(t75397, NM(52), SITE(46806), t75398, uint32_t(1)); }); }); set(s2_38916, NM(1935), t75399, SITE(46807)); t75399; });
(void)({ const Value t75400 = made(SHAPE(727), {TX(2742), TX(662), Value((truthy(f4859(c2_38918)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_38918, NM(1915), t75400, SITE(46808)); t75400; });
(void)({ const Value t75401 = get(K_38564, NM(1977), SITE(46809)); ({ const Value t75402[] = {s2_38916, id_38917}; invoke(t75401, NM(1978), SITE(46810), t75402, uint32_t(2)); }); });
return undefined;
}
// keeps 152646
Value w4966(const Call& c) { (void)c;   Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1];  Value s2_39120 = c[0]; Value id_39121 = c[1]; 
return Value(((equal(id_39121, TX(2960)) && (f4950(s2_39120, D9_38983) > 2.0)) && ({ double t75813 = f4950(s2_39120, D9_38983); less(Value(t75813), add(({ const Value t75812 = ({ Value t75810; t75810 = ({ const Value t75811 = get(get(s2_39120, NM(1984), SITE(47224)), NM(445), SITE(47225)); if (t75811.none()) goto L75809; get(t75811, NM(1995), SITE(47226)); }); L75809: t75810; }); !t75812.none() ? t75812 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 155289
Value w5140(const Call& c) { (void)c;     Value x_39777 = c[0]; 
return ({ const Value t78377 = regex(TX(3502), ""); ({ const Value t78378[] = {x_39777}; invoke(t78377, NM(210), SITE(49694), t78378, uint32_t(1)); }); });
}
// function 156702
Value w5273(const Call& c) { (void)c;     Value p2_40201 = c[0]; 
(void)({ const Value t79650 = p2_40201; ({ const Value t79651[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79650, NM(315), SITE(50712), t79651, uint32_t(3)); }); });
(void)({ const Value t79652 = p2_40201; ({ const Value t79653[] = {Value(0.32), Value(0.0), Value(function(w5274, "", 1, {}, 2))}; invoke(t79652, NM(431), SITE(50713), t79653, uint32_t(3)); }); });
return undefined;
}
// function 157259
Value w5314(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40352 = c[0]; 
(void)({ const Value t79971 = p2_40352; ({ const Value t79972[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3909), Value(1.0), Value(0.015)}; invoke(t79971, NM(126), SITE(50948), t79972, uint32_t(7)); }); });
(void)({ const Value t79973 = p2_40352; ({ const Value t79974[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3912)}; invoke(t79973, NM(126), SITE(50949), t79974, uint32_t(5)); }); });
if (!equal(get(s2_40335, NM(2185), SITE(50950)), Value(1.0))) {
(void)({ const Value t79975 = p2_40352; ({ const Value t79976[] = {Value(0.09), Value(0.13), Value(function(w5315, "", 1, {}, 2)), Value((-0.75))}; invoke(t79975, NM(431), SITE(50951), t79976, uint32_t(4)); }); });
}
(void)({ const Value t79977 = p2_40352; ({ const Value t79978[] = {TX(3913), Value(0.15), Value(0.025), Value(0.05), TX(265)}; invoke(t79977, NM(122), SITE(50952), t79978, uint32_t(5)); }); });
return undefined;
}
// act4 160095
Value f5553(Value id_41127, Value c2_41128, Value ACTS3_41129) { Globals& G = *now_; 
Value G16_41130 = get(c2_41128, NM(425), SITE(52115)); Value me_41131 = ({ Obj* t82166 = object(3); copyInto(t82166, c2_41128); t82166->put(NM(909), TX(2880)); t82166->put(NM(1357), TX(4339)); Value{t82166}; });
Value own8_41132 = ({ const bool t82167 = !truthy(get(G16_41130, NM(1133), SITE(52116))); !t82167 ? Value(t82167) : f5324(id_41127, me_41131, ACTS3_41129); });
if (truthy(own8_41132)) {
return ({ const Value t82168[] = {own8_41132}; call(G.talk_5077, undefined, t82168, uint32_t(1)); });
}
if (truthy(({ const Value t82169 = get(G16_41130, NM(1133), SITE(52117)); truthy(t82169) ? t82169 : Value(!truthy(element(ACTS3_41129, id_41127))); }))) {
return (truthy(({ const Value t82170 = get(G16_41130, NM(1133), SITE(52118)); !truthy(t82170) ? t82170 : Value(equal(id_41127, TX(2742))); })) ? null : null);
}
Value a2_41133 = ({ const Value t82171 = ACTS3_41129; const Value t82172 = element(t82171, id_41127); ({ const Value t82173[] = {me_41131}; call(t82172, t82171, t82173, uint32_t(1)); }); });
return (truthy(get(a2_41133, NM(374), SITE(52121))) ? null : ({ const Value t82174[] = {({ const Value t82175[] = {a2_41133, ({ Value t82177; t82177 = ({ const Value t82178 = get(c2_41128, NM(554), SITE(52119)); if (t82178.none()) goto L82176; get(t82178, NM(447), SITE(52120)); }); L82176: t82177; })}; call(G.hired_5078, undefined, t82175, uint32_t(2)); })}; call(G.talk_5077, undefined, t82174, uint32_t(1)); }));
}
Value w5553(const Call& c) { (void)c;  return Value(f5553(c[0], c[1], c[2])); }
// function 160870
Value w5597(const Call& c) { (void)c;     Value p2_41252 = c[0]; 
(void)({ const Value t82564 = p2_41252; ({ const Value t82565[] = {TX(4369), TX(4360)}; invoke(t82564, NM(217), SITE(52282), t82565, uint32_t(2)); }); });
return undefined;
}
// view 161126
Value w5655(const Call& c) { (void)c;   const double mid5_41448 = num(c.fn->held_()[0]); const Value G16_41442 = c.fn->held_()[1];  Value t_41449 = c[0]; 
return ((less(t_41449, Value(4.2), 0) || less(t_41449, Value(8.4), 1)) ? listed({Value(mid5_41448), Value(1.2), Value(1.0)}) : listed({Value((num(get(G16_41442, NM(534), SITE(52507))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 161276
Value w5714(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41616 = c[0]; 
(void)({ const Value t83142 = p2_41616; ({ const Value t83143[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4141), G.INK13_5087, Value(0.03)}; invoke(t83142, NM(126), SITE(52725), t83143, uint32_t(7)); }); });
(void)({ const Value t83144 = p2_41616; ({ const Value t83145[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1661)}; invoke(t83144, NM(126), SITE(52726), t83145, uint32_t(5)); }); });
return undefined;
}
// function 161662
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_41914 = c.fn->held_()[0]; const double F6_41917 = num(c.fn->held_()[1]); const bool lift6_41915 = truthy(c.fn->held_()[2]); const Value t_41924 = c.fn->held_()[3]; const double run9_41930 = num(c.fn->held_()[4]); const double y02_41921 = num(c.fn->held_()[5]); const double mouth2_41922 = num(c.fn->held_()[6]);  Value p_41932 = c[0]; 
(void)({ const Value t83748 = p_41932; ({ const Value t83749[] = {ex_41914, Value(F6_41917), Value(function(w5785, "", 1, {Value(lift6_41915), t_41924}, 2))}; invoke(t83748, NM(431), SITE(53100), t83749, uint32_t(3)); }); });
if ((run9_41930 > 0.03)) {
{
double w_41935 = (0.008 + (0.016 * run9_41930));
(void)({ const Value t83750 = p_41932; ({ const Value t83751[] = {listed({listed({ex_41914, Value(y02_41921)}), listed({add(ex_41914, Value((0.006 * std::sin((num(t_41924) * 23.0))))), ({ const Value t83752[] = {Value(y02_41921), Value(mouth2_41922), ({ const Value t83753[] = {t_41924, Value(0.6), Value(0.8)}; call(G.S21_5146, undefined, t83753, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83752, uint32_t(3)); })})}), TX(3935), Value(w_41935)}; invoke(t83750, NM(183), SITE(53101), t83751, uint32_t(3)); }); });
(void)({ const Value t83754 = p_41932; ({ const Value t83755[] = {listed({listed({Value((num(ex_41914) - (w_41935 * 0.25))), Value((y02_41921 - 0.05))}), listed({Value((num(ex_41914) - (w_41935 * 0.25))), ({ const Value t83756[] = {Value(y02_41921), Value(mouth2_41922), Value((num(({ const Value t83757[] = {t_41924, Value(0.6), Value(0.8)}; call(G.S21_5146, undefined, t83757, uint32_t(3)); })) * 0.8))}; call(G.mix27_5142, undefined, t83756, uint32_t(3)); })})}), TX(4507), Value(0.004)}; invoke(t83754, NM(183), SITE(53102), t83755, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164505
Value w5920(const Call& c) { (void)c;   const Value q3_42500 = c.fn->held_()[0];  Value o2_42501 = c[0]; 
return Value(({ Value t84797 = get(o2_42501, NM(49), SITE(53809)); equal(t84797, get(q3_42500, NM(49), SITE(53810))); }));
}
// view 164550
Value w5931(const Call& c) { (void)c;   const double cut3_42523 = num(c.fn->held_()[0]); const Value e_42520 = c.fn->held_()[1]; const Value G16_42519 = c.fn->held_()[2]; const Value a2_42521 = c.fn->held_()[3];  Value t_42525 = c[0]; 
return (less(t_42525, Value(cut3_42523), 0) ? listed({add(get(e_42520, NM(7), SITE(53842)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G16_42519, NM(534), SITE(53843)), a2_42521), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// slip2 173175
Value f6039(Value t_42959) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54832)))) {
return ({ const Value t85912 = G.runs4_5837; ({ const Value t85913[] = {({ const Value t85914[] = {TX(4762)}; call(G.__5557, undefined, t85914, uint32_t(1)); }), t_42959}; invoke(t85912, NM(1994), SITE(54833), t85913, uint32_t(2)); }); });
}
Value r_42960 = get(G.S36_5584, NM(336), SITE(54834)); Value c2_42961 = ({ Value t85915 = G.cars5_5562; element(t85915, get(G.S36_5584, NM(110), SITE(54835))); }); Value b_42962 = ({ const Value t85916[] = {get(G.S36_5584, NM(110), SITE(54836))}; call(G.best_5614, undefined, t85916, uint32_t(1)); }); bool foul_42963 = less(get(t_42959, NM(1754), SITE(54837)), Value(0.0), 1); Value mine5_42964 = (!looseEqual(get(r_42960, NM(2052), SITE(54840)), null) ? ({ Value t85917 = get(t_42959, NM(1471), SITE(54838)); add(t85917, get(r_42960, NM(2052), SITE(54839))); }) : null); Value rv_42965 = call(G.rivalData_5616, undefined, nullptr, uint32_t(0)); Value theirs_42966 = ({ const Value t85918 = rv_42965; !truthy(t85918) ? t85918 : get(rv_42965, NM(467), SITE(54841)); });
(void)({ const bool t85919 = true; set(r_42960, NM(329), Value(t85919), SITE(54842)); t85919; });
bool counts_42967 = (!looseEqual(get(r_42960, NM(2052), SITE(54843)), null) && !foul_42963); bool record_42968 = ((counts_42967 && !truthy(get(r_42960, NM(488), SITE(54844)))) && (!truthy(b_42962) || ({ Value t85920 = get(r_42960, NM(2052), SITE(54845)); less(t85920, get(b_42962, NM(2052), SITE(54846)), 0); })));
if (record_42968) {
(void)({ const Value t85921 = G.strip4_5576; ({ const Value t85922[] = {Value(101.0)}; invoke(t85921, NM(2035), SITE(54847), t85922, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t85924 = ({ const Value t85923 = theirs_42966; !truthy(t85923) ? t85923 : Value(counts_42967); }); !truthy(t85924) ? t85924 : Value(less(mine5_42964, theirs_42966, 0)); }))) {
(void)({ const Value t85925 = G.strip4_5576; ({ const Value t85926[] = {Value(102.0), Value(1.0)}; invoke(t85925, NM(2035), SITE(54848), t85926, uint32_t(2)); }); });
}
}
Value title_42969 = (looseEqual(get(r_42960, NM(2052), SITE(54851)), null) ? TX(4764) : (foul_42963 ? TX(4765) : (record_42968 ? glue({({ const Value t85927[] = {get(r_42960, NM(2052), SITE(54849))}; call(G.f2_5623, undefined, t85927, uint32_t(1)); }), TX(4766)}) : ({ const Value t85928[] = {get(r_42960, NM(2052), SITE(54850))}; call(G.f2_5623, undefined, t85928, uint32_t(1)); })))); Value sub2_42970 = Value(array());
if (!looseEqual(get(r_42960, NM(1982), SITE(54852)), null)) {
(void)({ const Value t85929 = sub2_42970; ({ const Value t85930[] = {glue({TX(4767), ({ const Value t85931 = G.U_21; ({ const Value t85932[] = {get(r_42960, NM(1982), SITE(54853))}; invoke(t85931, NM(167), SITE(54854), t85932, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(54855)), TX(2801)})}; invoke(t85929, NM(2), SITE(54856), t85930, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_42960, NM(12), SITE(54857)), null) && !looseEqual(get(r_42960, NM(2052), SITE(54858)), null))) {
(void)({ const Value t85933 = sub2_42970; ({ const Value t85934[] = {glue({TX(4768), ({ const Value t85935 = G.U_21; ({ const Value t85936[] = {TX(2440), get(r_42960, NM(12), SITE(54859))}; invoke(t85935, NM(77), SITE(54860), t85936, uint32_t(2)); }); }), TX(4769)})}; invoke(t85933, NM(2), SITE(54861), t85934, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t85937 = theirs_42966; !truthy(t85937) ? t85937 : Value(counts_42967); }))) {
(void)({ const Value t85938 = sub2_42970; ({ const Value t85939[] = {(less(mine5_42964, theirs_42966, 0) ? glue({TX(4770), (equal(get(rv_42965, NM(64), SITE(54862)), TX(4751)) ? TX(4771) : TX(4772)), TX(3546), ({ const Value t85940[] = {Value((num(theirs_42966) - num(mine5_42964)))}; call(G.f2_5623, undefined, t85940, uint32_t(1)); }), TX(3249)}) : glue({(equal(get(rv_42965, NM(64), SITE(54863)), TX(4751)) ? TX(4773) : TX(4774)), TX(4775), ({ const Value t85941[] = {Value((num(mine5_42964) - num(theirs_42966)))}; call(G.f2_5623, undefined, t85941, uint32_t(1)); }), TX(3249)}))}; invoke(t85938, NM(2), SITE(54864), t85939, uint32_t(1)); }); });
}
if (truthy(({ const Value t85942 = get(r_42960, NM(488), SITE(54865)); !truthy(t85942) ? t85942 : Value(counts_42967); }))) {
(void)({ const Value t85943 = sub2_42970; ({ const Value t85944[] = {glue({get(r_42960, NM(488), SITE(54866)), TX(4776)})}; invoke(t85943, NM(2), SITE(54867), t85944, uint32_t(1)); }); });
}
(void)({ const Value t85945 = sub2_42970; ({ Arr* t85946 = array(1); spread(t85946, ({ const Value t85949 = ({ Arr* t85947 = array(1); spread(t85947, ({ const Value t85948[] = {get(r_42960, NM(1727), SITE(54868))}; construct(global(NM(454), SITE(54869)), t85948, uint32_t(1)); })); Value{t85947}; }); ({ const Value t85950[] = {Value(function(w6040, "", 1, {}, 2))}; invoke(t85949, NM(16), SITE(54870), t85950, uint32_t(1)); }); })); const Value t85946r = invoke(t85945, NM(2), SITE(54871), t85946->a, uint32_t(t85946->n)); keep(t85946); t85946r; }); });
bool broken_42971 = ((less(get(t_42959, NM(1840), SITE(54872)), Value(99.0), 0) || less(get(t_42959, NM(1847), SITE(54873)), Value(99.0), 0)) || less(get(t_42959, NM(2071), SITE(54874)), Value(0.0), 1)); bool finished_42972 = (less(get(t_42959, NM(1840), SITE(54875)), Value(0.0), 2) || less(get(t_42959, NM(1847), SITE(54876)), Value(0.0), 2));
Value old3_42973 = ({ const Value t85954 = ({ Value t85952; t85952 = ({ const Value t85953 = b_42962; if (t85953.none()) goto L85951; get(t85953, NM(2339), SITE(54877)); }); L85951: t85952; }); truthy(t85954) ? t85954 : Value(array()); }); Value rows3_42974 = ({ const Value t85959 = ({ const Value t85957 = ({ const Value t85955 = G.SPLITS_26; ({ const Value t85956[] = {Value(function(w6041, "", 1, {}, 2))}; invoke(t85955, NM(52), SITE(54878), t85956, uint32_t(1)); }); }); ({ const Value t85958[] = {Value(function(w6042, "", 2, {r_42960, old3_42973}, 2))}; invoke(t85957, NM(16), SITE(54879), t85958, uint32_t(1)); }); }); ({ const Value t85960[] = {TX(2)}; invoke(t85959, NM(17), SITE(54880), t85960, uint32_t(1)); }); });
(void)f6032(t_42959);
Value el2_42975 = ({ const Value t85961[] = {TX(4762)}; call(G.__5557, undefined, t85961, uint32_t(1)); });
(void)({ const Value t85972 = glue({TX(4777), title_42969, TX(4778), ({ const Value t85962 = sub2_42970; ({ const Value t85963[] = {TX(197)}; invoke(t85962, NM(17), SITE(54881), t85963, uint32_t(1)); }); }), TX(4779), ({ const Value t85964[] = {get(G.S36_5584, NM(422), SITE(54882)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t85964, uint32_t(2)); }), TX(4780), ({ const Value t85965[] = {get(get(G.S36_5584, NM(930), SITE(54883)), NM(64), SITE(54884))}; call(G.esc2_5795, undefined, t85965, uint32_t(1)); }), TX(4781), get(G.U_21, NM(115), SITE(54885)), TX(4782), (truthy(b_42962) ? TX(4783) : TX(2)), TX(4784), (truthy(({ const Value t85967 = lengthOf(get(r_42960, NM(2339), SITE(54887)), SITE(54888)); truthy(t85967) ? t85967 : Value(foul_42963); })) ? ({ const Value t85966[] = {get(t_42959, NM(1471), SITE(54886))}; call(G.f2_5623, undefined, t85966, uint32_t(1)); }) : TX(3421)), TX(4785), rows3_42974, TX(4786), (truthy(lengthOf(get(r_42960, NM(2024), SITE(54892)), SITE(54893))) ? glue({TX(4787), ({ const Value t85970 = ({ const Value t85968 = get(r_42960, NM(2024), SITE(54889)); ({ const Value t85969[] = {Value(function(w6043, "", 2, {}, 2))}; invoke(t85968, NM(16), SITE(54890), t85969, uint32_t(1)); }); }); ({ const Value t85971[] = {TX(2)}; invoke(t85970, NM(17), SITE(54891), t85971, uint32_t(1)); }); }), TX(2694)}) : TX(2)), TX(4788), ((broken_42971 && equal(get(get(G.S36_5584, NM(2327), SITE(54894)), NM(2328), SITE(54895)), Value(2.0))) ? glue({TX(4789), (finished_42972 ? TX(4790) : TX(2)), TX(4791)}) : TX(2)), ((finished_42972 && equal(get(get(G.S36_5584, NM(2327), SITE(54896)), NM(2328), SITE(54897)), Value(2.0))) ? TX(2) : TX(4792)), TX(2694)}); set(el2_42975, NM(2351), t85972, SITE(54898)); t85972; });
return undefined;
}
// setLevel 174146
Value f6058(Value n3_43033, Value all6_43034) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(55125)))) {
return undefined;
}
Value l_43035 = element(G.LEVELS3_4009, n3_43033); Value keep4_43036 = (truthy(all6_43034) ? Value(object()) : ({ const Value t86184 = global(NM(50), SITE(55126)); ({ const Value t86185[] = {({ const Value t86186 = get(l_43035, NM(470), SITE(55127)); ({ const Value t86187[] = {Value(function(w6059, "", 1, {}, 2))}; invoke(t86186, NM(16), SITE(55128), t86187, uint32_t(1)); }); })}; invoke(t86184, NM(1082), SITE(55129), t86185, uint32_t(1)); }); }));
(void)({ const Value t86188 = n3_43033; set(G.S36_5584, NM(422), t86188, SITE(55130)); t86188; });
(void)({ Value t86191 = G.S36_5584; ({ const Value t86190 = ({ Obj* t86189 = object(2); copyInto(t86189, get(l_43035, NM(179), SITE(55131))); copyInto(t86189, keep4_43036); Value{t86189}; }); set(t86191, NM(2327), t86190, SITE(55132)); t86190; }); });
(void)({ const double t86192 = 0.0; set(G.S36_5584, NM(2366), Value(t86192), SITE(55133)); t86192; });
(void)({ const Value t86193 = G.store4_4339; ({ const Value t86194[] = {TX(4829), Value(0.0)}; invoke(t86193, NM(179), SITE(55134), t86194, uint32_t(2)); }); });
(void)f6055(undefined);
if (truthy(call(G.stands4_5685, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_5692, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6058(const Call& c) { (void)c;  return Value(f6058(c[0], c[1])); }
// draw 551
Value w6178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43358 = c[0]; Value dt_43359 = c[1]; 
Value x_43360 = ({ const Value t87909 = get(self, NM(77), SITE(57011)); invoke(t87909, NM(1188), SITE(57012), nullptr, uint32_t(0)); });
if ((!truthy(x_43360) || !truthy(get(self, NM(236), SITE(57013))))) {
return undefined;
}
if (truthy(({ const Value t87910 = get(get(self, NM(77), SITE(57014)), NM(2361), SITE(57015)); truthy(t87910) ? t87910 : Value(!truthy(get(self, NM(221), SITE(57016)))); }))) {
(void)({ const Value t87912 = ({ const Value t87911 = self; invoke(t87911, NM(445), SITE(57017), nullptr, uint32_t(0)); }); set(self, NM(221), t87912, SITE(57018)); t87912; });
}
const Value t87913 = get(self, NM(221), SITE(57019)); needObject(t87913); Value cw_43361 = get(t87913, NM(619), SITE(57020)); Value row7_43362 = get(t87913, NM(1380), SITE(57021)); Value out10_43363 = get(t87913, NM(924), SITE(57022)); double pad3_43364 = 8.0; bool tight2_43365 = less(row7_43362, Value(27.0), 0); Value big3_43366 = (tight2_43365 ? ({ const Value t87914[] = {Value((num(row7_43362) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t87914, uint32_t(3)); }) : Value(17.0)); Value small11_43367 = (tight2_43365 ? ({ const Value t87915[] = {Value((num(row7_43362) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t87915, uint32_t(3)); }) : Value(12.5)); double foot8_43368 = (tight2_43365 ? 4.0 : 6.0); double base10_43369 = (foot8_43368 + (tight2_43365 ? 3.5 : 5.0));
(void)({ const Value t87916 = get(self, NM(77), SITE(57023)); ({ const Value t87917[] = {Value(function(w6179, "", 1, {out10_43363, cw_43361, Value(pad3_43364), row7_43362, Value(base10_43369), small11_43367, Value(foot8_43368)}, 2))}; invoke(t87916, NM(2469), SITE(57024), t87917, uint32_t(1)); }); });
for (Walk t87918(out10_43363); t87918.next();) { Value i_43376 = t87918.now();
if (truthy(get(i_43376, NM(128), SITE(57025)))) {
{
const Value t87919 = listOf(get(i_43376, NM(128), SITE(57026))); Value k_43377 = element(t87919, 0.0); Value unit3_43378 = element(t87919, 2.0); Value dec_43379 = element(t87919, 3.0); Value top2_43380 = element(t87919, 4.0); Value warn_43381 = element(t87919, 5.0); Value alarm_43382 = element(t87919, 6.0); Value t87920 = element(t87919, 7.0); if (t87920.undef()) t87920 = Value(0.0); Value low9_43383 = t87920; Value t87921 = element(t87919, 8.0); if (t87921.undef()) t87921 = Value(1.0); Value mul_43384 = t87921; Value t87922 = element(t87919, 9.0); if (t87922.undef()) t87922 = Value(0.0); Value plus2_43385 = t87922; Value v_43386 = add(Value((num(({ const Value t87923 = element(t_43358, k_43377); !t87923.none() ? t87923 : Value(0.0); })) * num(mul_43384))), plus2_43385); double px3_43387 = ((num(get(i_43376, NM(173), SITE(57027))) * num(cw_43361)) + pad3_43364); double W8_43388 = (num(cw_43361) - (pad3_43364 * 2.0)); double y_43389 = (num(add(get(i_43376, NM(8), SITE(57028)), row7_43362)) - foot8_43368); double p_43391 = f6180(v_43386, low9_43383, top2_43380, W8_43388); double z_43392 = f6180((less(Value(0.0), low9_43383, 1) ? Value(0.0) : low9_43383), low9_43383, top2_43380, W8_43388);
Value c2_43393 = ({ const Value t87924[] = {k_43377, v_43386, warn_43381, alarm_43382}; call(G.worry_81, undefined, t87924, uint32_t(4)); });
Value pk_43394 = ({ const Value t87925 = element(get(self, NM(2468), SITE(57029)), k_43377); !t87925.none() ? t87925 : Value(p_43391); });
(void)(pk_43394 = (less(Value(p_43391), pk_43394, 1) ? Value(p_43391) : ({ Value t87927 = pk_43394; add(t87927, Value(({ double t87926 = (p_43391 - num(pk_43394)); (t87926 * Jmin(1.0, (num(dt_43359) * 0.7))); }))); })));
(void)({ Value t87929 = get(self, NM(2468), SITE(57030)); ({ const Value t87928 = pk_43394; put(t87929, k_43377, t87928); t87928; }); });
(void)({ const Value t87930 = c2_43393; set(x_43360, NM(25), t87930, SITE(57031)); t87930; });
(void)({ const Value t87931 = x_43360; ({ const Value t87932[] = {Value((px3_43387 + Jmin(p_43391, z_43392))), Value(y_43389), Value(std::fabs((p_43391 - z_43392))), Value(2.0)}; invoke(t87931, NM(44), SITE(57032), t87932, uint32_t(4)); }); });
(void)({ const Value t87933 = get(G.C_30, NM(250), SITE(57033)); set(x_43360, NM(25), t87933, SITE(57034)); t87933; });
(void)({ const Value t87934 = x_43360; ({ const Value t87935[] = {Value((num(add(Value(px3_43387), pk_43394)) - 0.5)), Value((y_43389 - (tight2_43365 ? 1.0 : 2.0))), Value(1.0), Value((tight2_43365 ? 4.0 : 5.0))}; invoke(t87934, NM(44), SITE(57035), t87935, uint32_t(4)); }); });
(void)({ const Value t87936 = get(G.C_30, NM(37), SITE(57036)); set(x_43360, NM(25), t87936, SITE(57037)); t87936; });
(void)({ const Value t87937 = x_43360; ({ const Value t87938[] = {Value(((px3_43387 + p_43391) - 1.0)), Value((y_43389 - (tight2_43365 ? 2.0 : 3.0))), Value(2.0), Value((tight2_43365 ? 5.0 : 7.0))}; invoke(t87937, NM(44), SITE(57038), t87938, uint32_t(4)); }); });
(void)({ const Value t87940 = ({ const Value t87939[] = {Value(Jmin(11.0, num(small11_43367)))}; call(G.F_31, undefined, t87939, uint32_t(1)); }); set(x_43360, NM(24), t87940, SITE(57039)); t87940; });
Value uw_43395 = get(({ const Value t87941 = x_43360; ({ const Value t87942[] = {unit3_43378}; invoke(t87941, NM(26), SITE(57040), t87942, uint32_t(1)); }); }), NM(27), SITE(57041));
(void)({ Value t87947 = ({ const Value t87943[] = {({ const Value t87944 = get(self, NM(760), SITE(57042)); ({ const Value t87945[] = {k_43377, v_43386, Value((num(top2_43380) - num(low9_43383))), dec_43379}; invoke(t87944, NM(53), SITE(57043), t87945, uint32_t(4)); }); }), dec_43379}; call(G.fix_32, undefined, t87943, uint32_t(2)); }); double t87948 = (((px3_43387 + W8_43388) - num(uw_43395)) - 4.0); Value t87949 = ({ const Value t87946[] = {big3_43366, Value(600.0)}; call(G.F_31, undefined, t87946, uint32_t(2)); }); f4(x_43360, t87947, Value(t87948), Value((y_43389 - (tight2_43365 ? 3.5 : 5.0))), t87949, (equal(c2_43393, get(G.C_30, NM(857), SITE(57045))) ? get(G.C_30, NM(37), SITE(57044)) : c2_43393), undefined); });
}
}
}
return undefined;
}
// block 651
Value w6187(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87987 = get(get(global(NM(5), SITE(57099)), NM(6), SITE(57100)), NM(18), SITE(57101)); ({ const Value t87988[] = {TX(4824)}; invoke(t87987, NM(2345), SITE(57102), t87988, uint32_t(1)); }); })) ? ({ const Value t87981[] = {Value((num(global(NM(9), SITE(57091))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t87981, uint32_t(3)); }) : Value(({ Value t87986 = (truthy(get(G.EYE_75, NM(1784), SITE(57094))) ? ({ const Value t87982[] = {Value((num(global(NM(9), SITE(57092))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t87982, uint32_t(3)); }) : ({ const Value t87983[] = {Value((num(global(NM(9), SITE(57093))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t87983, uint32_t(3)); })); (num(t87986) - (truthy(({ const Value t87984 = get(get(global(NM(5), SITE(57095)), NM(6), SITE(57096)), NM(18), SITE(57097)); ({ const Value t87985[] = {TX(4819)}; invoke(t87984, NM(2345), SITE(57098), t87985, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// wide4 1123
double f6264(Value s2_43776, Value st4_43759, Value r_43752, Value fit3_43764, double H6_43770) { 
Value e_43777 = ({ const Value t88686 = get(st4_43759, NM(4), SITE(57713)); !t88686.none() ? t88686 : Value(0.6); }); Value g_43778 = ({ const Value t88687 = get(st4_43759, NM(303), SITE(57714)); !t88687.none() ? t88687 : Value(0.24); });
Value w_43779 = Value((-num(g_43778)));
for (Walk t88688(s2_43776); t88688.next();) { Value c2_43780 = t88688.now();
(void)(w_43779 = ({ Value t88690 = w_43779; add(t88690, add(((equal(c2_43780, TX(4600)) && less(({ const Value t88689 = get(st4_43759, NM(126), SITE(57715)); !t88689.none() ? t88689 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_43777) * 0.62)) : e_43777), g_43778)); }));
}
return ({ double t88693 = (num(r_43752) * num(fit3_43764)); Jmin(t88693, (num(({ Value t88692 = w_43779; add(t88692, ({ const Value t88691 = get(st4_43759, NM(122), SITE(57716)); !t88691.none() ? t88691 : Value(0.14); })); })) * H6_43770)); });
}
// live 2573
Value w6378(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1];  Value p_44573 = c[0]; Value S37_44574 = c[1]; Value D9_44575 = c[2]; Value v_44576 = c[3]; 
Value t_44577 = get(v_44576, NM(122), SITE(58955)); Value I2_44578 = TX(5641); Value off3_44579 = TX(5642); Value on13_44580 = listed({({ const Value t90829 = get(v_44576, NM(101), SITE(58956)); !truthy(t90829) ? t90829 : Value((less(({ const Value t90827 = get(t_44577, NM(2515), SITE(58957)); !t90827.none() ? t90827 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t90828 = get(t_44577, NM(2481), SITE(58958)); truthy(t90828) ? t90828 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_44577, NM(2522), SITE(58959))))});
(void)({ const Value t90830 = listed({listed({Value(43.0), Value((-86.0)), TX(5643)}), listed({Value(149.0), Value((-86.0)), TX(5140)})}); ({ const Value t90831[] = {Value(function(w6379, "", 2, {p_44573, v_44576, on13_44580}, 2))}; invoke(t90830, NM(21), SITE(58960), t90831, uint32_t(1)); }); });
(void)({ const Value t90832 = p_44573; ({ const Value t90833[] = {get(v_44576, NM(899), SITE(58961)), Value(74.0), Value(56.0), Value(22.0), I2_44578, off3_44579, made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t90832, NM(2516), SITE(58962), t90833, uint32_t(7)); }); });
(void)({ const Value t90834 = p_44573; ({ const Value t90835[] = {get(v_44576, NM(35), SITE(58963)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t90836 = v_44576; ({ const Value t90837[] = {I2_44578, TX(5644)}; invoke(t90836, NM(239), SITE(58964), t90837, uint32_t(2)); }); }), off3_44579, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90834, NM(2516), SITE(58965), t90835, uint32_t(7)); }); });
(void)({ const Value t90838 = p_44573; ({ const Value t90839[] = {Value(98.0), Value((-22.0)), ({ const Value t90840[] = {Value(((-120.0) + (240.0 * num(({ const Value t90841[] = {Value((num((truthy(get(v_44576, NM(101), SITE(58967))) ? ({ const Value t90842 = get(t_44577, NM(1914), SITE(58966)); truthy(t90842) ? t90842 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp52_43700, undefined, t90841, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90840, uint32_t(1)); }), TX(5178), Value(43.0), Value(4.0), TX(5645), Value(10.0)}; invoke(t90838, NM(552), SITE(58968), t90839, uint32_t(8)); }); });
(void)({ const Value t90843 = p_44573; ({ const Value t90844[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t90845 = p_44573; ({ const Value t90846[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5646), TX(4527)}; invoke(t90845, NM(1062), SITE(58969), t90846, uint32_t(6)); }); })}; invoke(t90843, NM(231), SITE(58970), t90844, uint32_t(4)); }); });
(void)({ const Value t90847 = p_44573; ({ const Value t90848[] = {Value((-66.0)), Value((-2.0)), ({ const Value t90849 = p_44573; ({ const Value t90850[] = {S37_44574, get(v_44576, NM(0), SITE(58971))}; invoke(t90849, NM(1385), SITE(58972), t90850, uint32_t(2)); }); }), TX(5178), Value(76.0), Value(5.4), TX(5645), Value(17.0)}; invoke(t90847, NM(552), SITE(58973), t90848, uint32_t(8)); }); });
(void)({ const Value t90851 = p_44573; ({ const Value t90852[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t90853 = p_44573; ({ const Value t90854[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5647), TX(4527)}; invoke(t90853, NM(1062), SITE(58974), t90854, uint32_t(6)); }); })}; invoke(t90851, NM(231), SITE(58975), t90852, uint32_t(4)); }); });
(void)({ const Value t90855 = p_44573; ({ const Value t90856[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5574)}; invoke(t90855, NM(47), SITE(58976), t90856, uint32_t(5)); }); });
return undefined;
}
// max 3055
Value w6426(const Call& c) { (void)c;     Value r_44890 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_44890) * 1.1) / 1000.0)) * 1000.0)));
}
// X 5190
Value w6587(const Call& c) { (void)c;     Value f3_45818 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_45818))));
}
// clip2 5410
Value f6607(Value c2_45919, Value x_45915) { Globals& G = *now_; 
(void)({ const Value t94131 = c2_45919; set(x_45915, NM(158), t94131, SITE(61010)); t94131; });
(void)({ const double t94132 = 2.6; set(x_45915, NM(162), Value(t94132), SITE(61011)); t94132; });
(void)({ const Value t94133 = TX(82); set(x_45915, NM(156), t94133, SITE(61012)); t94133; });
(void)({ const Value t94134 = x_45915; invoke(t94134, NM(159), SITE(61013), nullptr, uint32_t(0)); });
(void)({ const Value t94135 = x_45915; ({ const Value t94136[] = {Value(22.0), Value(3.0)}; invoke(t94135, NM(166), SITE(61014), t94136, uint32_t(2)); }); });
(void)({ const Value t94137 = x_45915; ({ const Value t94138[] = {Value(56.0), Value(3.0)}; invoke(t94137, NM(165), SITE(61015), t94138, uint32_t(2)); }); });
(void)({ const Value t94139 = x_45915; ({ const Value t94140[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_96 / 2.0)), Value(((-G.PI_96) / 2.0)), Value(true)}; invoke(t94139, NM(175), SITE(61016), t94140, uint32_t(6)); }); });
(void)({ const Value t94141 = x_45915; ({ const Value t94142[] = {Value((-12.0)), Value((-4.2))}; invoke(t94141, NM(165), SITE(61017), t94142, uint32_t(2)); }); });
(void)({ const Value t94143 = x_45915; ({ const Value t94144[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_96) / 2.0)), Value((G.PI_96 / 2.0)), Value(true)}; invoke(t94143, NM(175), SITE(61018), t94144, uint32_t(6)); }); });
(void)({ const Value t94145 = x_45915; ({ const Value t94146[] = {Value(68.0), Value(6.2)}; invoke(t94145, NM(165), SITE(61019), t94146, uint32_t(2)); }); });
(void)({ const Value t94147 = x_45915; invoke(t94147, NM(163), SITE(61020), nullptr, uint32_t(0)); });
return undefined;
}
// live 5572
Value w6617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45994 = c[0]; Value S37_45995 = c[1]; Value D9_45996 = c[2]; Value v_45997 = c[3]; 
Value t_45998 = get(v_45997, NM(122), SITE(61135)); Value V3_45999 = ({ const Value t94341 = self; ({ const Value t94342[] = {D9_45996}; invoke(t94341, NM(2206), SITE(61136), t94342, uint32_t(1)); }); }); Value R3_46000 = TX(6103);
for (Walk t94343(listed({listed({Value((-74.0)), ({ const Value t94345[] = {t_45998}; call(G.water_118, undefined, t94345, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t94346[] = {t_45998, D9_45996}; call(G.fuel_119, undefined, t94346, uint32_t(2)); })})})); t94343.next();) { const Value t94344 = listOf(t94343.now()); Value m3_46001 = element(t94344, 0.0); Value f3_46002 = element(t94344, 1.0);
{
Value w_46003 = ({ const Value t94347[] = {Value((212.0 - (64.0 * num(({ const Value t94348[] = {f3_46002, Value((-0.02)), Value(1.02)}; call(G.clamp2_98, undefined, t94348, uint32_t(3)); })))))}; call(G.clk_99, undefined, t94347, uint32_t(1)); }); double c2_46004 = std::cos(num(w_46003)); double s2_46005 = std::sin(num(w_46003));
(void)({ const Value t94349 = p_45994; ({ const Value t94350[] = {R3_46000, Value(2.0), add(m3_46001, Value((c2_46004 * 59.0))), Value((s2_46005 * 59.0)), add(m3_46001, Value((c2_46004 * 51.0))), Value((s2_46005 * 51.0))}; invoke(t94349, NM(48), SITE(61137), t94350, uint32_t(6)); }); });
}
}
(void)({ const Value t94351 = p_45994; ({ const Value t94352[] = {get(v_45997, NM(35), SITE(61138)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t94353 = v_45997; ({ const Value t94354[] = {TX(6095), TX(1566)}; invoke(t94353, NM(239), SITE(61139), t94354, uint32_t(2)); }); }), made(SHAPE(1156), {Value(600.0), Value(26.0)})}; invoke(t94351, NM(37), SITE(61140), t94352, uint32_t(6)); }); });
(void)({ const Value t94355[] = {p_45994, get(v_45997, NM(899), SITE(61141)), Value(74.0), Value(27.0), Value(17.0), TX(6095), Value(34.0)}; call(G.num2_135, undefined, t94355, uint32_t(7)); });
(void)({ const Value t94361 = listed({listed({TX(5473), ({ const Value t94356 = get(v_45997, NM(101), SITE(61142)); !truthy(t94356) ? t94356 : Value(!truthy(get(t_45998, NM(2322), SITE(61143)))); })}), listed({TX(5473), ({ const Value t94359 = ({ const Value t94357 = get(v_45997, NM(101), SITE(61144)); !truthy(t94357) ? t94357 : get(t_45998, NM(2322), SITE(61145)); }); !truthy(t94359) ? t94359 : Value(less(({ const Value t94358 = get(t_45998, NM(2481), SITE(61146)); truthy(t94358) ? t94358 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t94360 = get(v_45997, NM(101), SITE(61147)); !truthy(t94360) ? t94360 : Value(!!truthy(get(t_45998, NM(2522), SITE(61148)))); })})}); ({ const Value t94362[] = {Value(function(w6618, "", 2, {p_45994}, 2))}; invoke(t94361, NM(21), SITE(61149), t94362, uint32_t(1)); }); });
for (Walk t94363(listed({listed({Value((-74.0)), ({ const Value t94365 = p_45994; ({ const Value t94366[] = {S37_45995, get(v_45997, NM(0), SITE(61150))}; invoke(t94365, NM(1385), SITE(61151), t94366, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t94367 = p_45994; ({ const Value t94368[] = {V3_45999, Value(({ Value t94369 = get(v_45997, NM(1830), SITE(61152)); (num(t94369) * num(get(G.U_21, NM(135), SITE(61153)))); }))}; invoke(t94367, NM(1385), SITE(61154), t94368, uint32_t(2)); }); })})})); t94363.next();) { const Value t94364 = listOf(t94363.now()); Value m3_46009 = element(t94364, 0.0); Value w_46010 = element(t94364, 1.0);
{
(void)({ const Value t94370 = p_45994; ({ const Value t94371[] = {m3_46009, Value(0.0), w_46010, TX(5178), Value(55.0), Value(3.6), R3_46000, Value(0.0)}; invoke(t94370, NM(552), SITE(61155), t94371, uint32_t(8)); }); });
(void)({ const Value t94372 = p_45994; ({ const Value t94373[] = {m3_46009, Value(0.0), Value(10.0), TX(5209)}; invoke(t94372, NM(231), SITE(61156), t94373, uint32_t(4)); }); });
(void)({ const Value t94374 = p_45994; ({ const Value t94375[] = {m3_46009, Value(0.0), Value(10.0), Value(0.9), TX(6104)}; invoke(t94374, NM(47), SITE(61157), t94375, uint32_t(5)); }); });
}
}
return undefined;
}
// back 5801
Value w6643(const Call& c) { Globals& G = *now_; (void)c;     Value p_46102 = c[0]; Value S37_46103 = c[1]; Value D9_46104 = c[2]; 
(void)({ const Value t94661 = p_46102; ({ const Value t94662[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6169)}; invoke(t94661, NM(47), SITE(61354), t94662, uint32_t(5)); }); });
(void)({ const Value t94663 = p_46102; ({ const Value t94664[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6170)}; invoke(t94663, NM(47), SITE(61355), t94664, uint32_t(5)); }); });
(void)({ const Value t94665 = p_46102; ({ const Value t94666[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6171)}; invoke(t94665, NM(47), SITE(61356), t94666, uint32_t(5)); }); });
{ double i_46105 = 0.0;
for (; (i_46105 < 40.0); (i_46105 = (i_46105 + 1.0))) {
{
double a2_46106 = (({ double t94668 = i_46105; (t94668 * G.TAU2_97); }) / 40.0);
(void)({ const Value t94669 = p_46102; ({ const Value t94670[] = {TX(6172), Value(1.0), Value((std::cos(a2_46106) * 89.0)), Value((std::sin(a2_46106) * 89.0)), Value((std::cos(a2_46106) * 99.0)), Value((std::sin(a2_46106) * 99.0))}; invoke(t94669, NM(48), SITE(61357), t94670, uint32_t(6)); }); });
}
} }
for (Walk t94671(listed({Value((-1.0)), Value(1.0)})); t94671.next();) { Value m3_46107 = t94671.now();
(void)({ const Value t94672 = p_46102; ({ const Value t94673[] = {listed({Value((num(m3_46107) * 70.0)), Value((-9.0)), Value((num(m3_46107) * 90.0)), Value((-7.0)), Value((num(m3_46107) * 90.0)), Value(7.0), Value((num(m3_46107) * 70.0)), Value(9.0)}), Value(0.0), TX(6173)}; invoke(t94672, NM(278), SITE(61358), t94673, uint32_t(3)); }); });
}
(void)({ const Value t94674 = p_46102; ({ const Value t94675[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t94676 = p_46102; ({ const Value t94677[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t94676, NM(1699), SITE(61359), t94677, uint32_t(3)); }); })}; invoke(t94674, NM(231), SITE(61360), t94675, uint32_t(4)); }); });
(void)({ const Value t94678 = p_46102; ({ const Value t94679[] = {Value(0.0), Value(0.0), Value(82.5), TX(1710)}; invoke(t94678, NM(231), SITE(61361), t94679, uint32_t(4)); }); });
(void)({ const Value t94680 = p_46102; ({ const Value t94681[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t94682 = p_46102; ({ const Value t94683[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t94682, NM(1047), SITE(61362), t94683, uint32_t(3)); }); })}; invoke(t94680, NM(231), SITE(61363), t94681, uint32_t(4)); }); });
(void)({ const Value t94684 = p_46102; ({ const Value t94685[] = {Value(0.0), Value(4.0), Value(52.0), TX(5185)}; invoke(t94684, NM(231), SITE(61364), t94685, uint32_t(4)); }); });
(void)({ const Value t94686 = p_46102; ({ const Value t94687[] = {S37_46103, Value(51.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5656), TX(5656), Value(0.0)}), TX(6174)})}; invoke(t94686, NM(2509), SITE(61365), t94687, uint32_t(3)); }); });
(void)({ const Value t94688 = p_46102; ({ const Value t94689[] = {S37_46103, get(S37_46103, NM(1097), SITE(61366)), get(S37_46103, NM(288), SITE(61367)), Value(50.6), Value(2.0), TX(6174)}; invoke(t94688, NM(901), SITE(61368), t94689, uint32_t(6)); }); });
(void)({ const Value t94690 = p_46102; ({ const Value t94691[] = {S37_46103, Value(35.0), Value(11.5), TX(5656), made(SHAPE(1112), {G.SANS_128, TX(6175)})}; invoke(t94690, NM(2510), SITE(61369), t94691, uint32_t(5)); }); });
{ double i_46108 = 0.0;
for (; (i_46108 < 5.0); (i_46108 = (i_46108 + 1.0))) {
{
Value a2_46109 = ({ const Value t94693[] = {Value(((-76.0) + (i_46108 * 38.0)))}; call(G.clk_99, undefined, t94693, uint32_t(1)); });
(void)({ const Value t94694 = p_46102; ({ const Value t94695[] = {Value((std::cos(num(a2_46109)) * 68.0)), Value((4.0 + (std::sin(num(a2_46109)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1181), {Value(4.0), TX(5374), Value(1.0)})}; invoke(t94694, NM(1133), SITE(61370), t94695, uint32_t(6)); }); });
}
} }
(void)({ const Value t94696 = p_46102; ({ const Value t94697[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5158), TX(5973)}; invoke(t94696, NM(82), SITE(61371), t94697, uint32_t(7)); }); });
(void)({ const Value t94698 = p_46102; ({ const Value t94699[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5158), TX(5973)}; invoke(t94698, NM(82), SITE(61372), t94699, uint32_t(7)); }); });
return undefined;
}
// live 6121
Value w6686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46259 = c[0]; Value S37_46260 = c[1]; Value D9_46261 = c[2]; Value v_46262 = c[3]; 
Value e_46263 = ({ const Value t95147 = self; ({ const Value t95148[] = {({ const Value t95149[] = {Value(({ Value t95150 = get(v_46262, NM(0), SITE(61676)); (num(t95150) / num(get(S37_46260, NM(288), SITE(61677)))); }))}; call(G.clamp2_98, undefined, t95149, uint32_t(1)); })}; invoke(t95147, NM(83), SITE(61678), t95148, uint32_t(1)); }); });
(void)({ const Value t95151 = p_46259; ({ const Value t95152[] = {Value((-139.0)), Value((-7.0)), add(e_46263, Value(139.0)), Value(20.0), ({ const Value t95153 = p_46259; ({ const Value t95154[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6254), TX(5824), TX(6255)}; invoke(t95153, NM(1062), SITE(61679), t95154, uint32_t(7)); }); })}; invoke(t95151, NM(214), SITE(61680), t95152, uint32_t(5)); }); });
(void)({ const Value t95155 = p_46259; ({ const Value t95156[] = {TX(6256), Value(1.4), e_46263, Value((-7.0)), e_46263, Value(13.0)}; invoke(t95155, NM(48), SITE(61681), t95156, uint32_t(6)); }); });
(void)({ const Value t95157 = p_46259; ({ const Value t95158[] = {get(v_46262, NM(35), SITE(61682)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t95159 = v_46262; ({ const Value t95160[] = {TX(6250), TX(6257)}; invoke(t95159, NM(239), SITE(61683), t95160, uint32_t(2)); }); }), ({ Obj* t95161 = object(2); copyInto(t95161, G.SANS_128); t95161->put(NM(2461), Value(20.0)); Value{t95161}; })}; invoke(t95157, NM(2508), SITE(61684), t95158, uint32_t(6)); }); });
(void)({ const Value t95162 = p_46259; ({ const Value t95163[] = {get(v_46262, NM(899), SITE(61685)), Value(15.5), Value(41.0), Value(17.0), TX(6250), ({ Obj* t95164 = object(2); copyInto(t95164, G.SANS_128); t95164->put(NM(2461), Value(52.0)); Value{t95164}; })}; invoke(t95162, NM(2508), SITE(61686), t95163, uint32_t(6)); }); });
(void)({ const Value t95165 = p_46259; ({ const Value t95166[] = {get(v_46262, NM(2517), SITE(61687)), Value(64.0), Value(47.0), Value(9.0), TX(6252), made(SHAPE(1115), {Value(34.0)})}; invoke(t95165, NM(37), SITE(61688), t95166, uint32_t(6)); }); });
return undefined;
}
// bar 6950
Value w6775(const Call& c) { Globals& G = *now_; (void)c;     Value p_46688 = c[0]; Value x_46689 = c[1]; Value y_46690 = c[2]; Value w_46691 = c[3]; Value h4_46692 = c[4]; Value f3_46693 = c[5]; Value on13_46694 = c[6]; Value t96241 = c[7]; if (t96241.undef()) t96241 = TX(2629); Value off3_46695 = t96241; 
(void)({ const Value t96242 = p_46688; ({ const Value t96243[] = {x_46689, y_46690, w_46691, h4_46692, off3_46695}; invoke(t96242, NM(214), SITE(62685), t96243, uint32_t(5)); }); });
(void)({ const Value t96244 = p_46688; ({ const Value t96245[] = {x_46689, y_46690, Value((num(w_46691) * num(({ const Value t96246[] = {f3_46693}; call(G.clamp3_150, undefined, t96246, uint32_t(1)); })))), h4_46692, on13_46694}; invoke(t96244, NM(214), SITE(62686), t96245, uint32_t(5)); }); });
return undefined;
}
// on 7168
Value w6794(const Call& c) { Globals& G = *now_; (void)c;     Value p_46793 = c[0]; Value v_46794 = c[1]; Value t_46795 = c[2]; 
double f3_46796 = ({ Value t96407 = get(v_46794, NM(0), SITE(62826)); (num(t96407) / num(get(v_46794, NM(288), SITE(62827)))); }); double R3_46797 = ({ Value t96408 = get(v_46794, NM(1097), SITE(62828)); (num(t96408) / num(get(v_46794, NM(288), SITE(62829)))); });
for (Walk t96409(listed({Value((-1.0)), Value(1.0)})); t96409.next();) { Value m3_46798 = t96409.now();
{ double i_46799 = 0.0;
for (; (i_46799 < 16.0); (i_46799 = (i_46799 + 1.0))) {
{
double g_46800 = ((i_46799 + 0.5) / 16.0); double y_46801 = (7.6 - (i_46799 * 0.92)); double x02_46802 = (num(m3_46798) * (6.6 + (std::sin((g_46800 * 2.6)) * 3.4))); double w_46803 = 2.1;
(void)({ const Value t96411 = p_46793; ({ const Value t96412[] = {Value((less(m3_46798, Value(0.0), 1) ? x02_46802 : (x02_46802 - w_46803))), Value(y_46801), Value(w_46803), Value(0.68), ((g_46800 < f3_46796) ? ((g_46800 >= R3_46797) ? TX(5502) : TX(6371)) : ((g_46800 >= R3_46797) ? TX(6372) : TX(6373)))}; invoke(t96411, NM(214), SITE(62830), t96412, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t96413 = p_46793; ({ const Value t96414[] = {get(v_46794, NM(35), SITE(62831)), Value(0.0), Value((-4.0)), Value(5.0), TX(6374), made(SHAPE(1085), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t96413, NM(2438), SITE(62832), t96414, uint32_t(6)); }); });
(void)({ const Value t96415 = p_46793; ({ const Value t96416[] = {get(v_46794, NM(899), SITE(62833)), Value(0.0), Value(2.9), Value(4.0), TX(265), G.DIN2_161}; invoke(t96415, NM(2438), SITE(62834), t96416, uint32_t(6)); }); });
(void)({ const Value t96417 = p_46793; ({ const Value t96418[] = {get(G.U_21, NM(115), SITE(62835)), Value(0.0), Value(6.4), Value(1.15), TX(6364)}; invoke(t96417, NM(2554), SITE(62836), t96418, uint32_t(5)); }); });
return undefined;
}
// farOf 8499
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47495 = c[0]; 
return ({ Value t98194 = ({ Value t98193 = ({ Value t98192 = ({ const Value t98190[] = {q2_47495}; call(G.base_236, undefined, t98190, uint32_t(1)); }); add(t98192, Value(({ double t98191 = G.LANE_229; (t98191 * (num(get(q2_47495, NM(235), SITE(64487))) - 1.0)); }))); }); add(t98193, Value(G.HALF_231)); }); add(t98194, get(q2_47495, NM(337), SITE(64488))); });
}
// taper 8585
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47513 = c[0]; Value b_47514 = c[1]; 
return Value(((({ Value t98231 = ({ const Value t98227 = G.WIDE3_253; ({ const Value t98228[] = {a2_47513}; invoke(t98227, NM(57), SITE(64514), t98228, uint32_t(1)); }); }); !equal(t98231, ({ const Value t98229 = G.WIDE3_253; ({ const Value t98230[] = {b_47514}; invoke(t98229, NM(57), SITE(64515), t98230, uint32_t(1)); }); })); }) || (equal(a2_47513, TX(6456)) || equal(b_47514, TX(6456)))) ? 130.0 : 75.0));
}
// frac 9529
Value w7039(const Call& c) { (void)c;     Value x_47978 = c[0]; 
return Value((num(x_47978) - std::floor(num(x_47978))));
}
// see 10833
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value x_48184 = c[0]; Value y_48185 = c[1]; 
if (less(x_48184, G.x0_409, 0)) {
(void)(G.x0_409 = x_48184);
}
if (less(x_48184, G.x1_411, 1)) {
(void)(G.x1_411 = x_48184);
}
if (less(y_48185, G.y0_410, 0)) {
(void)(G.y0_410 = y_48185);
}
if (less(y_48185, G.y1_412, 1)) {
(void)(G.y1_412 = y_48185);
}
return undefined;
}
// draw 12361
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48855 = c[0]; Value r_48856 = c[1]; Value s2_48857 = c[2]; 
(void)({ const Value t100877 = P14_48855; ({ const Value t100878[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_482}; invoke(t100877, NM(82), SITE(66478), t100878, uint32_t(5)); }); });
(void)({ const Value t100879 = P14_48855; ({ const Value t100880[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t100881 = P14_48855; ({ const Value t100882[] = {G.SLATE2_487}; invoke(t100881, NM(249), SITE(66479), t100882, uint32_t(1)); }); })}; invoke(t100879, NM(245), SITE(66480), t100880, uint32_t(2)); }); });
{ double e_48858 = 0.0;
for (; (e_48858 < 3.0); (e_48858 = (e_48858 + 1.0))) {
{
double a2_48859 = (13.0 + (e_48858 * 11.0));
(void)({ const Value t100884 = P14_48855; ({ const Value t100885[] = {listed({listed({Value(a2_48859), Value((-2.0))}), listed({Value(a2_48859), Value(13.0)}), listed({Value((a2_48859 + 4.6)), Value(21.5)}), listed({Value((a2_48859 + 9.2)), Value(13.0)}), listed({Value((a2_48859 + 9.2)), Value((-2.0))})}), G.RED3_482}; invoke(t100884, NM(245), SITE(66481), t100885, uint32_t(2)); }); });
(void)({ const Value t100886 = P14_48855; ({ const Value t100887[] = {listed({listed({listed({Value(a2_48859), Value(13.0)}), listed({Value((a2_48859 + 4.6)), Value(21.5)}), listed({Value((a2_48859 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48855, NM(235), SITE(66482))))))}; invoke(t100886, NM(246), SITE(66483), t100887, uint32_t(3)); }); });
(void)({ const Value t100888[] = {P14_48855, listed({listed({Value((a2_48859 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100888, uint32_t(3)); });
(void)({ const Value t100889[] = {P14_48855, Value((a2_48859 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_48857, Value(e_48858)), Value(0.3)}; call(G.win_491, undefined, t100889, uint32_t(9)); });
}
} }
(void)({ const Value t100890 = P14_48855; ({ const Value t100891[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_482}; invoke(t100890, NM(82), SITE(66484), t100891, uint32_t(5)); }); });
for (Walk t100892(listed({Value(12.0), Value(24.0), Value(35.0)})); t100892.next();) { Value b_48860 = t100892.now();
(void)({ const Value t100893 = P14_48855; ({ const Value t100894[] = {listed({listed({listed({Value(0.0), b_48860}), listed({Value(10.0), b_48860})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_48855, NM(235), SITE(66485))))))}; invoke(t100893, NM(246), SITE(66486), t100894, uint32_t(3)); }); });
}
(void)({ const Value t100895[] = {P14_48855, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100895, uint32_t(3)); });
(void)({ const Value t100896[] = {P14_48855, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_493, undefined, t100896, uint32_t(4)); });
(void)({ const Value t100897 = P14_48855; ({ const Value t100898[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t100899 = P14_48855; ({ const Value t100900[] = {G.COPPER_486}; invoke(t100899, NM(249), SITE(66487), t100900, uint32_t(1)); }); })}; invoke(t100897, NM(245), SITE(66488), t100898, uint32_t(2)); }); });
for (Walk t100901(listed({Value((-0.4)), Value(8.2)})); t100901.next();) { Value a2_48861 = t100901.now();
{
(void)({ const Value t100902 = P14_48855; ({ const Value t100903[] = {a2_48861, Value(33.0), Value(2.2), Value(5.0), G.RED3_482}; invoke(t100902, NM(82), SITE(66489), t100903, uint32_t(5)); }); });
(void)({ const Value t100904[] = {P14_48855, a2_48861, Value(38.0), Value(2.2), Value(6.4), G.COPPER_486, Value(0.2)}; call(G.tri_490, undefined, t100904, uint32_t(7)); });
}
}
(void)({ const Value t100905[] = {P14_48855, Value(5.0), Value(63.0)}; call(G.cross_492, undefined, t100905, uint32_t(3)); });
return undefined;
}
// wake2 15223
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value K_50103 = c[0]; Value P14_50104 = c[1]; Value a2_50105 = c[2]; Value len2_50106 = c[3]; Value t104511 = c[4]; if (t104511.undef()) t104511 = Value(0.9); Value w_50107 = t104511; 
(void)({ const Value t104512 = P14_50104; ({ const Value t104513[] = {listed({listed({listed({a2_50105, Value(0.1)}), listed({Value((num(a2_50105) - num(len2_50106))), Value((-0.2))})}), listed({listed({Value((num(a2_50105) - (num(len2_50106) * 0.1))), Value((-0.35))}), listed({Value((num(a2_50105) - (num(len2_50106) * 0.8))), Value((-0.6))})})}), ({ const Value t104514 = K_50103; ({ const Value t104515[] = {({ const Value t104516 = K_50103; ({ const Value t104517[] = {get(get(K_50103, NM(171), SITE(69044)), NM(48), SITE(69045)), G.WHITE2_393, Value((0.5 * num(get(get(K_50103, NM(171), SITE(69046)), NM(263), SITE(69047)))))}; invoke(t104516, NM(234), SITE(69048), t104517, uint32_t(3)); }); }), Value(0.4)}; invoke(t104514, NM(233), SITE(69049), t104515, uint32_t(2)); }); }), w_50107}; invoke(t104512, NM(246), SITE(69050), t104513, uint32_t(3)); }); });
return undefined;
}
// conveyor 15859
Value w7442(const Call& c) { Globals& G = *now_; (void)c;     Value K_50471 = c[0]; Value i_50472 = c[1]; Value T4_50473 = c[2]; 
Value P14_50474 = f126(K_50471, T4_50473, made(SHAPE(183), {Value((less(({ const Value t105634 = T4_50473; ({ const Value t105635[] = {Value(1.0)}; invoke(t105634, NM(126), SITE(69708), t105635, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50475 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_50477 = 26.0; double a0_50478 = (-250.0); double a1_50479 = 250.0; Value up6_50480 = Value(array()); Value lo_50481 = Value(array());
{ double e_50483 = 0.0;
for (; (e_50483 <= n3_50477); (e_50483 = (e_50483 + 1.0))) {
{
Value a2_50484 = ({ const Value t105637[] = {Value(a0_50478), Value(a1_50479), Value((e_50483 / n3_50477))}; call(G.mix3_223, undefined, t105637, uint32_t(3)); });
(void)({ const Value t105638 = up6_50480; ({ const Value t105639[] = {listed({a2_50484, Value((f7443(a2_50484) + 11.0))})}; invoke(t105638, NM(2), SITE(69709), t105639, uint32_t(1)); }); });
(void)({ const Value t105640 = lo_50481; ({ const Value t105641[] = {listed({a2_50484, Value((f7443(a2_50484) - 3.0))})}; invoke(t105640, NM(2), SITE(69710), t105641, uint32_t(1)); }); });
}
} }
(void)({ const Value t105642 = P14_50474; ({ const Value t105643[] = {up6_50480, lo_50481, Value(40.0), q2_50475, Value(0.9)}; invoke(t105642, NM(256), SITE(69711), t105643, uint32_t(5)); }); });
(void)({ const Value t105644 = P14_50474; ({ const Value t105645[] = {listed({up6_50480, lo_50481, ({ const Value t105646 = up6_50480; ({ const Value t105647[] = {Value(function(w7444, "", 1, {}, 2))}; invoke(t105646, NM(16), SITE(69712), t105647, uint32_t(1)); }); })}), q2_50475, Value(Jmax(1.1, (2.0 * num(get(T4_50473, NM(235), SITE(69713))))))}; invoke(t105644, NM(246), SITE(69714), t105645, uint32_t(3)); }); });
for (Walk t105648(listed({Value((-140.0)), Value(110.0)})); t105648.next();) { Value a2_50487 = t105648.now();
{
(void)({ const Value t105649 = P14_50474; ({ const Value t105650[] = {listed({listed({Value((num(a2_50487) - 24.0)), Value(0.0)}), listed({Value((num(a2_50487) - 4.0)), Value((f7443(a2_50487) - 3.0))})}), listed({listed({add(a2_50487, Value(24.0)), Value(0.0)}), listed({add(a2_50487, Value(4.0)), Value((f7443(a2_50487) - 3.0))})}), Value(5.0), q2_50475, Value(1.2)}; invoke(t105649, NM(256), SITE(69715), t105650, uint32_t(5)); }); });
(void)({ const Value t105651 = P14_50474; ({ const Value t105652[] = {Value((num(a2_50487) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t105651, NM(82), SITE(69716), t105652, uint32_t(5)); }); });
}
}
(void)({ const Value t105653 = P14_50474; ({ const Value t105654[] = {Value(250.0), Value((f7443(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_50475}; invoke(t105653, NM(247), SITE(69717), t105654, uint32_t(6)); }); });
(void)({ const Value t105655 = P14_50474; ({ const Value t105656[] = {Value((a0_50478 - 20.0)), Value((f7443(Value(a0_50478)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t105655, NM(82), SITE(69718), t105656, uint32_t(5)); }); });
(void)({ const Value t105657 = P14_50474; ({ const Value t105658[] = {Value((a0_50478 - 18.0)), Value((f7443(Value(a0_50478)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_50472, NM(106), SITE(69719)), made(SHAPE(427), {Value(1.0)})}; invoke(t105657, NM(254), SITE(69720), t105658, uint32_t(10)); }); });
(void)({ const Value t105659 = P14_50474; ({ const Value t105660[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t105659, NM(245), SITE(69721), t105660, uint32_t(2)); }); });
{ double e_50488 = 0.0;
for (; (e_50488 < 12.0); (e_50488 = (e_50488 + 1.0))) {
(void)({ const Value t105662 = P14_50474; ({ const Value t105663[] = {({ const Value t105664[] = {Value(a0_50478), Value(a1_50479), Value((e_50488 / 11.0))}; call(G.mix3_223, undefined, t105664, uint32_t(3)); }), Value((f7443(({ const Value t105665[] = {Value(a0_50478), Value(a1_50479), Value((e_50488 / 11.0))}; call(G.mix3_223, undefined, t105665, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t105662, NM(257), SITE(69722), t105663, uint32_t(6)); }); });
} }
(void)({ const Value t105666 = P14_50474; ({ const Value t105667[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105666, NM(257), SITE(69723), t105667, uint32_t(4)); }); });
return undefined;
}
// function 16256
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value K_50703 = c[0]; Value i_50704 = c[1]; Value T4_50705 = c[2]; 
if (less(({ const Value t106358 = get(K_50703, NM(78), SITE(70144)); ({ const Value t106359[] = {get(i_50704, NM(77), SITE(70145)), get(i_50704, NM(108), SITE(70146))}; invoke(t106358, NM(53), SITE(70147), t106359, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_50706 = f126(K_50703, T4_50705, made(SHAPE(807), {({ const Value t106360 = K_50703; ({ const Value t106361[] = {Value(0.8), get(T4_50705, NM(235), SITE(70148))}; invoke(t106360, NM(30), SITE(70149), t106361, uint32_t(2)); }); })})); Value w_50707 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_50708 = ({ const Value t106362 = get(K_50703, NM(171), SITE(70150)); ({ const Value t106363[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t106362, NM(101), SITE(70151), t106363, uint32_t(4)); }); });
(void)({ const Value t106364 = P14_50706; ({ const Value t106365[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t106364, NM(82), SITE(70152), t106365, uint32_t(5)); }); });
(void)({ const Value t106366 = P14_50706; ({ const Value t106367[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t106366, NM(82), SITE(70153), t106367, uint32_t(5)); }); });
(void)({ const Value t106368 = P14_50706; ({ const Value t106369[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t106368, NM(82), SITE(70154), t106369, uint32_t(5)); }); });
(void)({ const Value t106370 = P14_50706; ({ const Value t106371[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_50707, Value(5.4)}; invoke(t106370, NM(255), SITE(70155), t106371, uint32_t(6)); }); });
(void)({ const Value t106372 = P14_50706; ({ const Value t106373[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t106372, NM(82), SITE(70156), t106373, uint32_t(5)); }); });
(void)({ const Value t106374 = P14_50706; ({ const Value t106375[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t106376 = K_50703; ({ const Value t106377[] = {({ const Value t106378 = K_50703; ({ const Value t106379[] = {({ const Value t106380 = get(K_50703, NM(171), SITE(70157)); ({ const Value t106381[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t106380, NM(267), SITE(70158), t106381, uint32_t(1)); }); }), G.WARM4_394, on13_50708}; invoke(t106378, NM(234), SITE(70159), t106379, uint32_t(3)); }); })}; invoke(t106376, NM(233), SITE(70160), t106377, uint32_t(1)); }); })}; invoke(t106374, NM(82), SITE(70161), t106375, uint32_t(5)); }); });
(void)({ const Value t106382 = P14_50706; ({ const Value t106383[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t106382, NM(245), SITE(70162), t106383, uint32_t(2)); }); });
(void)({ const Value t106384 = P14_50706; ({ const Value t106385[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_398, Value(1.0)}; invoke(t106384, NM(151), SITE(70163), t106385, uint32_t(8)); }); });
(void)({ const Value t106386 = P14_50706; ({ const Value t106387[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_50704, NM(106), SITE(70164))}; invoke(t106386, NM(254), SITE(70165), t106387, uint32_t(9)); }); });
if (less(on13_50708, Value(0.02), 1)) {
{
Value a2_50709 = ({ double t106389 = (({ Value t106388 = get(K_50703, NM(123), SITE(70166)); (num(t106388) * G.TAU7_392); }) / 12.0); add(Value(t106389), get(i_50704, NM(106), SITE(70167))); });
for (Walk t106390(listed({Value(0.0), Value(M_PI)})); t106390.next();) { Value q2_50710 = t106390.now();
{
double u_50711 = std::cos(num(add(a2_50709, q2_50710))); double len2_50712 = ((150.0 * std::fabs(u_50711)) + 6.0); Value x_50713 = ({ const Value t106391 = P14_50706; ({ const Value t106392[] = {Value(7.7)}; invoke(t106391, NM(83), SITE(70168), t106392, uint32_t(1)); }); }); Value y_50714 = ({ const Value t106393 = P14_50706; ({ const Value t106394[] = {Value(29.4)}; invoke(t106393, NM(241), SITE(70169), t106394, uint32_t(1)); }); }); Value g_50715 = ({ const Value t106395 = get(K_50703, NM(128), SITE(70170)); ({ const Value t106396[] = {x_50713, Value(0.0), add(x_50713, Value((Jsign(u_50711) * len2_50712))), Value(0.0)}; invoke(t106395, NM(265), SITE(70171), t106396, uint32_t(4)); }); });
(void)({ const Value t106397 = g_50715; ({ const Value t106398[] = {Value(0.0), ({ const Value t106399 = K_50703; ({ const Value t106400[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_50708)))}; invoke(t106399, NM(233), SITE(70172), t106400, uint32_t(2)); }); })}; invoke(t106397, NM(43), SITE(70173), t106398, uint32_t(2)); }); });
(void)({ const Value t106401 = g_50715; ({ const Value t106402[] = {Value(1.0), ({ const Value t106403 = K_50703; ({ const Value t106404[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t106403, NM(233), SITE(70174), t106404, uint32_t(2)); }); })}; invoke(t106401, NM(43), SITE(70175), t106402, uint32_t(2)); }); });
(void)({ const Value t106405 = g_50715; set(get(K_50703, NM(128), SITE(70176)), NM(25), t106405, SITE(70177)); t106405; });
(void)({ const Value t106406 = get(K_50703, NM(128), SITE(70178)); invoke(t106406, NM(159), SITE(70179), nullptr, uint32_t(0)); });
(void)({ const Value t106407 = get(K_50703, NM(128), SITE(70180)); ({ const Value t106408[] = {x_50713, y_50714}; invoke(t106407, NM(166), SITE(70181), t106408, uint32_t(2)); }); });
(void)({ const Value t106409 = get(K_50703, NM(128), SITE(70182)); ({ const Value t106410[] = {add(x_50713, Value((Jsign(u_50711) * len2_50712))), Value((num(y_50714) - 5.0))}; invoke(t106409, NM(165), SITE(70183), t106410, uint32_t(2)); }); });
(void)({ const Value t106411 = get(K_50703, NM(128), SITE(70184)); ({ const Value t106412[] = {add(x_50713, Value((Jsign(u_50711) * len2_50712))), add(y_50714, Value(5.0))}; invoke(t106411, NM(165), SITE(70185), t106412, uint32_t(2)); }); });
(void)({ const Value t106413 = get(K_50703, NM(128), SITE(70186)); invoke(t106413, NM(161), SITE(70187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106414 = P14_50706; ({ const Value t106415[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t106414, NM(259), SITE(70188), t106415, uint32_t(6)); }); });
}
}
return undefined;
}
// function 16315
Value w7474(const Call& c) { (void)c;     Value p_50740 = c[0]; Value q2_50741 = c[1]; 
return Value(({ Value t106486 = element(q2_50741, 1.0); (num(t106486) - num(element(p_50740, 1.0))); }));
}
// function 16345
Value w7479(const Call& c) { (void)c;     Value v_50771 = c[0]; 
return Value((num(v_50771) * 0.9));
}
// move 17282
Value w7558(const Call& c) { Globals& G = *now_; (void)c;     Value K_51241 = c[0]; Value i_51242 = c[1]; Value T4_51243 = c[2]; Value z_51244 = c[3]; 
double m3_51245 = ({ Value t107648 = get(K_51241, NM(181), SITE(70914)); (num(t107648) / num(add(z_51244, get(K_51241, NM(285), SITE(70915))))); });
return listed({({ Obj* t107649 = object(2); copyInto(t107649, i_51242); t107649->put(NM(108), z_51244); Value{t107649}; }), ({ Obj* t107650 = object(5); copyInto(t107650, T4_51243); t107650->put(NM(83), ({ const Value t107651 = K_51241; ({ const Value t107652[] = {get(i_51242, NM(77), SITE(70916)), z_51244}; invoke(t107651, NM(296), SITE(70917), t107652, uint32_t(2)); }); })); t107650->put(NM(8), ({ const Value t107653 = K_51241; ({ const Value t107654[] = {({ const Value t107655 = get(K_51241, NM(78), SITE(70918)); ({ const Value t107656[] = {get(i_51242, NM(77), SITE(70919)), z_51244}; invoke(t107655, NM(53), SITE(70920), t107656, uint32_t(2)); }); }), z_51244}; invoke(t107653, NM(297), SITE(70921), t107654, uint32_t(2)); }); })); t107650->put(NM(235), Value(m3_51245)); t107650->put(NM(240), ({ const Value t107657[] = {K_51241, z_51244}; call(G.near22_602, undefined, t107657, uint32_t(2)); })); Value{t107650}; })});
}
// constructor 21635
Value w7823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52331 = c[0]; 
(void)({ const Value t110385 = T4_52331; set(self, NM(830), t110385, SITE(73020)); t110385; });
(void)({ const Value t110386 = made(SHAPE(1326), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2278), t110386, SITE(73021)); t110386; });
(void)({ const Value t110387 = self; invoke(t110387, NM(1273), SITE(73022), nullptr, uint32_t(0)); });
(void)({ const Value t110388 = null; set(self, NM(494), t110388, SITE(73023)); t110388; });
(void)({ const Value t110389 = null; set(self, NM(1431), t110389, SITE(73024)); t110389; });
return self;
}
// at14 22453
Value w7898(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_52744 = c.fn->held_()[0]; const double hi_52745 = num(c.fn->held_()[1]); const Value o_52736 = c.fn->held_()[2]; const Value z0_52743 = c.fn->held_()[3]; const Value h4_52742 = c.fn->held_()[4]; const Value list5_52740 = c.fn->held_()[5]; const Value gap3_52746 = c.fn->held_()[6]; const Value E2_52741 = c.fn->held_()[7]; const Value me_52738 = c.fn->held_()[8]; Box* best2_52747 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_52749 = c[0]; Value k_52750 = c[1]; 
if ((less(z_52749, Value((num(lo_52744) - 0.000001)), 0) || less(z_52749, Value((hi_52745 + 0.000001)), 1))) {
return undefined;
}
Value slack_52751 = ({ const Value t111363 = self; ({ const Value t111364[] = {o_52736, z0_52743, z_52749, h4_52742, list5_52740, gap3_52746}; invoke(t111363, NM(210), SITE(74067), t111364, uint32_t(6)); }); });
if (truthy(({ const bool t111367 = equal(slack_52751, null); t111367 ? Value(t111367) : ({ const Value t111365 = self; ({ const Value t111366[] = {o_52736, z_52749, get(E2_52741, NM(553), SITE(74068))}; invoke(t111365, NM(2759), SITE(74069), t111366, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_52752 = (less(get(o_52736, NM(114), SITE(74072)), Value(0.0), 1) ? less(z_52749, get(E2_52741, NM(553), SITE(74070)), 1) : less(z_52749, get(E2_52741, NM(553), SITE(74071)), 0)); Value u_52753 = ({ Value t111378 = ({ Value t111375 = add(({ Value t111371 = ({ const Value t111368 = self; ({ const Value t111369[] = {o_52736, Value((num(z_52749) - num(z0_52743)))}; invoke(t111368, NM(2521), SITE(74073), t111369, uint32_t(2)); }); }); add(t111371, Value((wrong_52752 ? (0.9 + (6.0 * num(({ const Value t111370 = get(self, NM(760), SITE(74074)); truthy(t111370) ? t111370 : Value(0.0); })))) : 0.0))); }), k_52750); add(t111375, Value(((({ double t111374 = (num(z_52749) - (num(({ Value t111372 = get(me_52738, NM(95), SITE(74075)); add(t111372, get(me_52738, NM(96), SITE(74076))); })) / 2.0)); (t111374 * (num(z0_52743) - (num(({ Value t111373 = get(me_52738, NM(95), SITE(74077)); add(t111373, get(me_52738, NM(96), SITE(74078))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t111378, Value((0.4 * Jmax(0.0, (1.0 - ({ double t111377 = ({ double t111376 = (num(z_52749) - num(h4_52742)); (t111376 - num(get(me_52738, NM(96), SITE(74079)))); }); Jmax(t111377, ((num(get(me_52738, NM(95), SITE(74080))) - num(z_52749)) - num(h4_52742))); })))))); });
if ((!truthy(best2_52747->v) || less(u_52753, get(best2_52747->v, NM(853), SITE(74081)), 0))) {
(void)(best2_52747->v = made(SHAPE(1340), {z_52749, slack_52751, u_52753, Value(wrong_52752), Value(false), get(self, NM(457), SITE(74082))}));
}
return undefined;
}
// function 22526
Value w7907(const Call& c) { (void)c;   const Value o_52798 = c.fn->held_()[0];  Value a2_52806 = c[0]; Value b_52807 = c[1]; 
return Value(({ double t111493 = std::fabs(({ Value t111491 = get(a2_52806, NM(77), SITE(74177)); (num(t111491) - num(get(o_52798, NM(77), SITE(74178)))); })); (t111493 - std::fabs(({ Value t111492 = get(b_52807, NM(77), SITE(74179)); (num(t111492) - num(get(o_52798, NM(77), SITE(74180)))); }))); }));
}
// function 28328
Value w8206(const Call& c) { (void)c;     Value u_54092 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_54092)), 1.1)) + 0.009));
}
// function 28712
Value w8219(const Call& c) { (void)c;     Value p_54130 = c[0]; 
return element(p_54130, 0.0);
}
// track 29263
Value w8264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54326 = c[0]; Value z_54327 = c[1]; Value side7_54328 = c[2]; 
Value w_54329 = get(self, NM(4), SITE(78162)); Value q2_54330 = ({ const Value t115583 = w_54329; ({ const Value t115584[] = {X_54326}; invoke(t115583, NM(116), SITE(78163), t115584, uint32_t(1)); }); });
if (truthy(({ const Value t115590 = ({ const Value t115587 = ({ const Value t115585 = self; ({ const Value t115586[] = {X_54326, side7_54328, Value(16.0)}; invoke(t115585, NM(382), SITE(78164), t115586, uint32_t(3)); }); }); truthy(t115587) ? t115587 : Value(less(get(q2_54330, NM(505), SITE(78165)), Value(0.02), 1)); }); truthy(t115590) ? t115590 : ({ const Value t115588 = self; ({ const Value t115589[] = {X_54326, side7_54328}; invoke(t115588, NM(488), SITE(78166), t115589, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115591(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t115591.next();) { Value d_54333 = t115591.now();
if (truthy(({ const Value t115592 = self; ({ const Value t115593[] = {Value(std::floor(({ Value t115594 = add(X_54326, d_54333); (num(t115594) / G.STEP3_975); }))), side7_54328}; invoke(t115592, NM(101), SITE(78167), t115593, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t115600 = less(side7_54328, Value(0.0), 0); !t115600 ? Value(t115600) : ({ Value t115596; t115596 = lengthOf(({ const Value t115597 = get(self, NM(78), SITE(78168)); const Value t115598 = get(t115597, NM(1356), SITE(78169)); if (t115598.none()) goto L115595; ({ const Value t115599[] = {Value((num(X_54326) - 20.0)), add(X_54326, Value(20.0))}; call(t115598, t115597, t115599, uint32_t(2)); }); }), SITE(78170)); L115595: t115596; }); }))) {
return Value(false);
}
Value was_54331 = ({ const Value t115601 = w_54329; ({ const Value t115602[] = {X_54326}; invoke(t115601, NM(40), SITE(78171), t115602, uint32_t(1)); }); }); double at14_54332 = 45.0;
if ((std::fabs(({ Value t115605 = ({ const Value t115603 = self; ({ const Value t115604[] = {X_54326, Value(53.0), side7_54328}; invoke(t115603, NM(364), SITE(78172), t115604, uint32_t(3)); }); }); (num(t115605) - num(was_54331)); })) > 1.6)) {
return Value(false);
}
{ double e_54334 = 53.0;
for (; less(Value(e_54334), z_54327, 2); (void)(e_54334 = (e_54334 + 5.0))) {
{
Value h4_54335 = ({ const Value t115607 = self; ({ const Value t115608[] = {X_54326, Value(e_54334), side7_54328}; invoke(t115607, NM(364), SITE(78173), t115608, uint32_t(3)); }); });
if (({ double t115610 = std::fabs((num(h4_54335) - num(was_54331))); (t115610 > ((0.24 * ({ double t115609 = e_54334; (t115609 - at14_54332); })) + 0.3)); })) {
return Value(false);
}
(void)(was_54331 = h4_54335);
(void)(at14_54332 = e_54334);
}
} }
return Value(true);
}
// lid 31106
Value w8420(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54865 = c[0]; Value look7_54866 = c[1]; Value P14_54867 = c[2]; Value a2_54868 = c[3]; Value b_54869 = c[4]; Value y_54870 = c[5]; Value h4_54871 = c[6]; 
Value col_54872 = ({ const Value t117378[] = {get(look7_54866, NM(249), SITE(79745))}; call(P14_54867, undefined, t117378, uint32_t(1)); });
if (equal(get(look7_54866, NM(56), SITE(79746)), TX(162))) {
{
(void)({ const Value t117379 = B12_54865; ({ const Value t117380[] = {Value((num(a2_54868) - 0.4)), y_54870, Value(((num(b_54869) - num(a2_54868)) + 0.8)), Value(0.34), col_54872}; invoke(t117379, NM(214), SITE(79747), t117380, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_54866, NM(56), SITE(79748)), TX(667))) {
{
(void)({ const Value t117381 = B12_54865; ({ const Value t117382[] = {listed({listed({Value((num(a2_54868) - 0.6)), Value((num(y_54870) - 0.18))}), listed({add(a2_54868, Value(0.5)), add(y_54870, Value((num(h4_54871) * 0.9)))}), listed({Value((num(add(a2_54868, b_54869)) / 2.0)), add(y_54870, Value((num(h4_54871) * 1.15)))}), listed({Value((num(b_54869) - 0.5)), add(y_54870, Value((num(h4_54871) * 0.9)))}), listed({add(b_54869, Value(0.6)), Value((num(y_54870) - 0.18))})}), col_54872}; invoke(t117381, NM(278), SITE(79749), t117382, uint32_t(2)); }); });
Value l2_54874 = Value(array());
{ double q2_54875 = 0.0;
for (; (q2_54875 < 11.0); (q2_54875 = (q2_54875 + 1.0))) {
{
double u_54876 = (q2_54875 / 10.0);
(void)({ const Value t117384 = l2_54874; ({ const Value t117385[] = {listed({listed({Value(({ double t117386 = (num(a2_54868) - 0.4); (t117386 + (((num(b_54869) - num(a2_54868)) + 0.8) * u_54876)); })), Value((num(y_54870) - 0.12))}), listed({({ const Value t117387[] = {add(a2_54868, Value(0.7)), Value((num(b_54869) - 0.7)), Value(u_54876)}; call(G.mix3_223, undefined, t117387, uint32_t(3)); }), add(y_54870, Value((num(h4_54871) * 0.85)))})})}; invoke(t117384, NM(2), SITE(79750), t117385, uint32_t(1)); }); });
}
} }
(void)({ const Value t117388 = B12_54865; ({ const Value t117389[] = {l2_54874, Value(0.7), Value(0.35)}; invoke(t117388, NM(246), SITE(79751), t117389, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_54866, NM(56), SITE(79752)), TX(627))) {
{
(void)({ const Value t117390 = B12_54865; ({ const Value t117391[] = {listed({listed({Value((num(a2_54868) - 0.8)), add(y_54870, Value(0.16))}), listed({Value((num(a2_54868) - 0.3)), y_54870}), listed({add(b_54869, Value(0.3)), y_54870}), listed({add(b_54869, Value(0.8)), add(y_54870, Value(0.16))}), listed({Value((num(b_54869) - 0.5)), add(y_54870, h4_54871)}), listed({add(a2_54868, Value(0.5)), add(y_54870, h4_54871)})}), col_54872}; invoke(t117390, NM(278), SITE(79753), t117391, uint32_t(2)); }); });
(void)({ const Value t117392 = B12_54865; ({ const Value t117393[] = {add(a2_54868, Value(0.4)), Value((num(add(y_54870, h4_54871)) - 0.06)), Value(((num(b_54869) - num(a2_54868)) - 0.8)), Value(0.14), ({ const Value t117394[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_54867, undefined, t117394, uint32_t(1)); })}; invoke(t117392, NM(214), SITE(79754), t117393, uint32_t(5)); }); });
}
} else {
(void)({ const Value t117395 = B12_54865; ({ const Value t117396[] = {listed({listed({Value((num(a2_54868) - 0.5)), y_54870}), listed({add(a2_54868, Value(0.2)), add(y_54870, h4_54871)}), listed({Value((num(b_54869) - 0.2)), add(y_54870, h4_54871)}), listed({add(b_54869, Value(0.5)), y_54870})}), col_54872}; invoke(t117395, NM(278), SITE(79755), t117396, uint32_t(2)); }); });
}
Value l_54873 = Value(array());
{ double q2_54877 = 1.0;
for (; (q2_54877 < 4.0); (q2_54877 = (q2_54877 + 1.0))) {
(void)({ const Value t117398 = l_54873; ({ const Value t117399[] = {listed({listed({Value((num(a2_54868) - 0.3)), add(y_54870, Value(((num(h4_54871) * q2_54877) / 4.0)))}), listed({add(b_54869, Value(0.3)), add(y_54870, Value(((num(h4_54871) * q2_54877) / 4.0)))})})}; invoke(t117398, NM(2), SITE(79756), t117399, uint32_t(1)); }); });
} }
(void)({ const Value t117400 = B12_54865; ({ const Value t117401[] = {l_54873, Value(0.7), Value(0.3)}; invoke(t117400, NM(246), SITE(79757), t117401, uint32_t(3)); }); });
if ((less(get(look7_54866, NM(243), SITE(79758)), Value(0.25), 1) && equal(get(look7_54866, NM(56), SITE(79759)), TX(158)))) {
{
double s2_54878 = (0.3 * num(get(look7_54866, NM(243), SITE(79760))));
(void)({ const Value t117402 = B12_54865; ({ const Value t117403[] = {listed({listed({Value((num(a2_54868) - 0.42)), add(y_54870, Value(0.16))}), listed({add(a2_54868, Value(0.16)), add(y_54870, h4_54871)}), listed({add(a2_54868, Value(0.3)), add(add(y_54870, h4_54871), Value(s2_54878))}), listed({Value((num(b_54869) - 0.3)), add(add(y_54870, h4_54871), Value(s2_54878))}), listed({Value((num(b_54869) - 0.16)), add(y_54870, h4_54871)}), listed({add(b_54869, Value(0.42)), add(y_54870, Value(0.16))}), listed({add(b_54869, Value(0.1)), add(y_54870, Value(0.3))}), listed({({ const Value t117404[] = {a2_54868, b_54869, Value(0.7)}; call(G.mix3_223, undefined, t117404, uint32_t(3)); }), add(y_54870, Value(0.2))}), listed({({ const Value t117405[] = {a2_54868, b_54869, Value(0.45)}; call(G.mix3_223, undefined, t117405, uint32_t(3)); }), add(y_54870, Value(0.36))}), listed({({ const Value t117406[] = {a2_54868, b_54869, Value(0.2)}; call(G.mix3_223, undefined, t117406, uint32_t(3)); }), add(y_54870, Value(0.22))})}), get(look7_54866, NM(889), SITE(79761))}; invoke(t117402, NM(278), SITE(79762), t117403, uint32_t(2)); }); });
}
}
return undefined;
}
// picnic 31386
Value w8446(const Call& c) { (void)c;     Value t117836 = c[0]; if (t117836.undef()) t117836 = Value(object()); Value o_54957 = t117836; 
return Value(function(w8447, "", 1, {o_54957}, 0));
}
// function 31398
Value w8449(const Call& c) { (void)c;   const Value X_54963 = c.fn->held_()[0]; const Value S37_54958 = c.fn->held_()[1];  Value a2_54969 = c[0]; Value i_54970 = c[1]; 
(void)({ const double t117913 = (less(element(X_54963, i_54970), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_54969, NM(114), Value(t117913), SITE(80133)); t117913; });
(void)({ const Value t117915 = ({ const Value t117914 = TX(1166); set(a2_54969, NM(113), t117914, SITE(80134)); t117914; }); set(a2_54969, NM(458), t117915, SITE(80135)); t117915; });
return ({ const Value t117916 = S37_54958; ({ const Value t117917[] = {TX(1044), get(a2_54969, NM(7), SITE(80136)), add(get(a2_54969, NM(108), SITE(80137)), Value(0.02)), made(SHAPE(189), {TX(6726)})}; invoke(t117916, NM(927), SITE(80138), t117917, uint32_t(4)); }); });
}
// function 33909
Value w8465(const Call& c) { (void)c;   const Value S37_55003 = c.fn->held_()[0]; const Value o_55002 = c.fn->held_()[1]; const Value from3_55006 = c.fn->held_()[2];  Value __55012 = c[0]; Value i_55013 = c[1]; 
Value a2_55014 = ({ const Value t118078 = S37_55003; ({ const Value t118079[] = {({ const Value t118080 = S37_55003; ({ const Value t118081[] = {({ const Value t118082 = get(o_55002, NM(909), SITE(80253)); truthy(t118082) ? t118082 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671), TX(718)}); })}; invoke(t118080, NM(919), SITE(80254), t118081, uint32_t(1)); }); }), from3_55006}; invoke(t118078, NM(920), SITE(80255), t118079, uint32_t(2)); }); });
(void)({ const Value t118083 = a2_55014; const Value t118085 = get(t118083, NM(7), SITE(80256)); const double t118086 = (num(t118085) - ((num(get(a2_55014, NM(114), SITE(80257))) * num(i_55013)) * 0.9)); set(t118083, NM(7), Value(t118086), SITE(80258)); t118086; });
return a2_55014;
}
// snack 35085
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55050 = c[0]; 
Value L3_55051 = get(get(S37_55050, NM(939), SITE(80312)), NM(78), SITE(80313)); Value l_55052 = ({ Arr* t118149 = array(1); spread(t118149, G.FOOD_1132); Value{t118149}; });
if (less(get(get(S37_55050, NM(939), SITE(80314)), NM(104), SITE(80315)), Value(10.0), 0)) {
(void)({ const Value t118150 = l_55052; ({ const Value t118151[] = {Value(4.0), Value(1.0)}; invoke(t118150, NM(318), SITE(80316), t118151, uint32_t(2)); }); });
}
if ((equal(L3_55051, TX(35)) || equal(L3_55051, TX(42)))) {
(void)({ const Value t118152 = l_55052; ({ const Value t118153[] = {listed({TX(683), TX(675)}), listed({TX(702), TX(674)})}; invoke(t118152, NM(2), SITE(80317), t118153, uint32_t(2)); }); });
}
if (equal(L3_55051, TX(70))) {
(void)({ const Value t118154 = l_55052; ({ const Value t118155[] = {listed({TX(832), TX(675)}), listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118154, NM(2), SITE(80318), t118155, uint32_t(3)); }); });
}
if (equal(L3_55051, TX(653))) {
(void)({ const Value t118156 = l_55052; ({ const Value t118157[] = {listed({TX(832), TX(675)}), listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118156, NM(2), SITE(80319), t118157, uint32_t(3)); }); });
}
if (equal(L3_55051, TX(53))) {
(void)({ const Value t118158 = l_55052; ({ const Value t118159[] = {listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118158, NM(2), SITE(80320), t118159, uint32_t(2)); }); });
}
if (equal(L3_55051, TX(33))) {
(void)({ const Value t118160 = l_55052; ({ const Value t118161[] = {listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118160, NM(2), SITE(80321), t118161, uint32_t(2)); }); });
}
return ({ const Value t118162 = S37_55050; ({ const Value t118163[] = {l_55052}; invoke(t118162, NM(919), SITE(80322), t118163, uint32_t(1)); }); });
}
// function 35480
static Sleeper g8496(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55089 = c[0]; 
Value o_55090 = ({ const Value t118417 = S37_55089; ({ const Value t118418[] = {TX(684), ({ const Value t118419 = S37_55089; ({ const Value t118420[] = {TX(12), TX(9)}; invoke(t118419, NM(919), SITE(80507), t118420, uint32_t(2)); }); })}; invoke(t118417, NM(920), SITE(80508), t118418, uint32_t(2)); }); }); Value d_55091 = ({ const Value t118421 = S37_55089; ({ const Value t118422[] = {({ const Value t118423[] = {S37_55089}; call(G.breed_1130, undefined, t118423, uint32_t(1)); }), o_55090}; invoke(t118421, NM(921), SITE(80509), t118422, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118424 = o_55090; ({ const Value t118425[] = {Value(({ Value t118426 = get(S37_55089, NM(7), SITE(80510)); (num(t118426) - num(get(o_55090, NM(114), SITE(80511)))); })), get(S37_55089, NM(108), SITE(80512))}; invoke(t118424, NM(918), SITE(80513), t118425, uint32_t(2)); }); })});
(void)({ const Value t118429 = ({ const Value t118427 = S37_55089; ({ const Value t118428[] = {TX(59), TX(60), TX(762)}; invoke(t118427, NM(919), SITE(80514), t118428, uint32_t(3)); }); }); set(o_55090, NM(113), t118429, SITE(80515)); t118429; });
(void)({ const Value t118430 = (equal(get(o_55090, NM(113), SITE(80516)), TX(59)) ? TX(59) : ({ 0.0; undefined; })); set(o_55090, NM(57), t118430, SITE(80517)); t118430; });
(void)(co_await Each{({ const Value t118431[] = {S37_55089, d_55091, ({ const Value t118432 = S37_55089; ({ const Value t118433[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t118432, NM(919), SITE(80518), t118433, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t118431, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118434[] = {S37_55089, d_55091}; call(G.pee_6074, undefined, t118434, uint32_t(2)); })});
if (truthy(({ const Value t118435 = S37_55089; ({ const Value t118436[] = {Value(0.3)}; invoke(t118435, NM(221), SITE(80519), t118436, uint32_t(1)); }); }))) {
{
(void)({ const bool t118437 = true; set(d_55091, NM(923), Value(t118437), SITE(80520)); t118437; });
(void)(co_await Each{({ const Value t118438 = d_55091; ({ const Value t118439[] = {TX(61), Value(0.5)}; invoke(t118438, NM(922), SITE(80521), t118439, uint32_t(2)); }); })});
(void)({ const double t118440 = (-num(get(d_55091, NM(114), SITE(80522)))); set(d_55091, NM(114), Value(t118440), SITE(80523)); t118440; });
(void)({ const Value t118441 = S37_55089; ({ const Value t118442[] = {TX(1794), get(d_55091, NM(7), SITE(80524)), get(d_55091, NM(108), SITE(80525)), made(SHAPE(948), {Value(1.0)})}; invoke(t118441, NM(927), SITE(80526), t118442, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t118443 = S37_55089; ({ const Value t118444[] = {Value(1.2)}; invoke(t118443, NM(856), SITE(80527), t118444, uint32_t(1)); }); })});
(void)({ const bool t118445 = false; set(d_55091, NM(923), Value(t118445), SITE(80528)); t118445; });
}
}
(void)({ const Value t118446 = TX(61); set(o_55090, NM(113), t118446, SITE(80529)); t118446; });
(void)({ const Value t118447 = ({ 0.0; undefined; }); set(o_55090, NM(57), t118447, SITE(80530)); t118447; });
(void)(co_await Each{({ const Value t118448 = o_55090; ({ const Value t118449[] = {Value((equal(get(o_55090, NM(100), SITE(80531)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118448, NM(924), SITE(80532), t118449, uint32_t(1)); }); })});
co_return undefined;
}
Value w8496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37628
Value w8659(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_55598 = c.fn->held_()[0];  Value a2_55602 = c[0]; Value z_55603 = c[1]; Value dt_55604 = c[2]; Value now4_55605 = c[3]; Value t121088 = c[4]; if (t121088.undef()) t121088 = z_55603; Value car3_55606 = t121088; 
if (truthy(({ const Value t121089 = get(a2_55602, NM(957), SITE(82527)); !truthy(t121089) ? t121089 : Value(!truthy(get(a2_55602, NM(470), SITE(82528)))); }))) {
(void)({ const Value t121090 = guests2_55598; ({ const Value t121091[] = {get(a2_55602, NM(957), SITE(82529)), z_55603, dt_55604, now4_55605, car3_55606}; invoke(t121090, NM(2233), SITE(82530), t121091, uint32_t(5)); }); });
}
double sg_55607 = ({ const double t121093 = Jsign((less(({ const Value t121092[] = {Value((num(car3_55606) - num(z_55603)))}; call(G.abs7_1164, undefined, t121092, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_55602, NM(108), SITE(82531))) - num(car3_55606)) : (num(get(a2_55602, NM(108), SITE(82532))) - num(z_55603)))); truthy(t121093) ? t121093 : 1.0; }); Value to_55608 = ({ Value t121094 = get(a2_55602, NM(108), SITE(82533)); add(t121094, Value(((sg_55607 * 0.8) * num(dt_55604)))); });
if (truthy(({ const bool t121098 = (less(to_55608, Value(24.6), 1) || less(to_55608, Value(7.6), 0)); t121098 ? Value(t121098) : ({ const bool t121097 = !truthy(now4_55605); !t121097 ? Value(t121097) : ({ const Value t121095 = self; ({ const Value t121096[] = {get(a2_55602, NM(7), SITE(82534)), to_55608}; invoke(t121095, NM(981), SITE(82535), t121096, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t121099 = to_55608; set(a2_55602, NM(108), t121099, SITE(82536)); t121099; });
(void)({ const double t121100 = 0.7; set(a2_55602, NM(2701), Value(t121100), SITE(82537)); t121100; });
(void)({ Value t121102; t121102 = ({ const Value t121103 = a2_55602; const Value t121104 = get(t121103, NM(1722), SITE(82538)); if (t121104.none()) goto L121101; ({ const Value t121105[] = {Value((0.8 * num(dt_55604))), Value(0.8)}; call(t121104, t121103, t121105, uint32_t(2)); }); }); L121101: t121102; });
return undefined;
}
// formsOf 40799
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value i_56796 = c[0]; 
return ({ const Value t123721 = G.kept2_1230; const Value t123722 = i_56796; Value t123720 = element(t123721, t123722); if (t123720.none()) { t123720 = ({ const Value t123724 = ({ const Value t123723 = element(G.FORMS_1229, i_56796); truthy(t123723) ? t123723 : Value(array()); }); ({ const Value t123725[] = {Value(function(w8893, "", 1, {i_56796}, 2))}; invoke(t123724, NM(16), SITE(84608), t123725, uint32_t(1)); }); }); put(t123721, t123722, t123720); } t123720; });
}
// browOf 44777
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value i_57189 = c[0]; 
return ({ const Value t124508 = G.BROW_1325; const Value t124509 = i_57189; Value t124507 = element(t124508, t124509); if (t124507.none()) { t124507 = ({ const Value t124510 = Value(function(w8994, "", 0, {i_57189}, 2)); call(t124510, undefined, nullptr, uint32_t(0)); }); put(t124508, t124509, t124507); } t124507; });
}
// function 44783
Value w9001(const Call& c) { (void)c;     Value q2_57201 = c[0]; 
return ({ const Value t124553[] = {q2_57201, Value(16.0)}; call(global(NM(1106), SITE(85038)), undefined, t124553, uint32_t(2)); });
}
// net 46134
Value w9023(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1580;
}
// things 46294
Value w9104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57292 = c[0]; 
Value k_57293 = ({ const Value t124705[] = {Value((num(s2_57292) / 1000.0))}; call(G.floor4_1344, undefined, t124705, uint32_t(1)); });
return ({ const Value t124706 = self; ({ const Value t124707[] = {get(self, NM(2507), SITE(85122)), k_57293, Value(function(w9105, "", 0, {k_57293, self}, 2)), Value(40.0)}; invoke(t124706, NM(638), SITE(85123), t124707, uint32_t(4)); }); });
}
// openOf 47472
Value w9260(const Call& c) { (void)c;     Value a2_58330 = c[0]; 
if (!truthy(a2_58330)) {
return Value(0.0);
}
Value heaps2_58331 = ({ Value t126297 = ({ Value t126296 = ({ Value t126295 = ({ Value t126294 = ({ Value t126293 = ({ double t126292 = (0.55 * num(get(a2_58330, NM(1177), SITE(85492)))); add(Value(t126292), get(a2_58330, NM(1178), SITE(85493))); }); add(t126293, Value((0.8 * num(get(a2_58330, NM(2095), SITE(85494)))))); }); add(t126294, Value((0.6 * num(get(a2_58330, NM(1175), SITE(85495)))))); }); add(t126295, Value((0.4 * num(get(a2_58330, NM(2866), SITE(85496)))))); }); add(t126296, Value((0.3 * num(get(a2_58330, NM(2867), SITE(85497)))))); }); add(t126297, Value((0.25 * num(get(a2_58330, NM(2868), SITE(85498)))))); }); Value shut3_58332 = ({ Value t126303 = ({ Value t126302 = ({ Value t126301 = ({ Value t126300 = ({ Value t126299 = ({ Value t126298 = get(a2_58330, NM(121), SITE(85499)); add(t126298, get(a2_58330, NM(2168), SITE(85500))); }); add(t126299, get(a2_58330, NM(1145), SITE(85501))); }); add(t126300, Value((0.8 * num(get(a2_58330, NM(568), SITE(85502)))))); }); add(t126301, Value((0.7 * num(get(a2_58330, NM(1146), SITE(85503)))))); }); add(t126302, Value((0.5 * num(get(a2_58330, NM(1183), SITE(85504)))))); }); add(t126303, get(a2_58330, NM(2869), SITE(85505))); });
return Value((num(heaps2_58331) / num(add(add(heaps2_58331, Value((1.2 * num(shut3_58332)))), Value(0.12)))));
}
// when 49158
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58710 = c[0]; 
return ({ const Value t127697[] = {get(q2_58710, NM(121), SITE(86884)), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t127697, uint32_t(3)); });
}
// band5 50407
Value f9447(Value a2_59354, Value b_59355, Value c2_59330, Value R3_59329) { 
(void)({ const Value t129639 = c2_59330; invoke(t129639, NM(159), SITE(88473), nullptr, uint32_t(0)); });
(void)({ const Value t129640 = R3_59329; ({ const Value t129641[] = {a2_59354}; invoke(t129640, NM(187), SITE(88474), t129641, uint32_t(1)); }); });
(void)({ const Value t129642 = R3_59329; ({ const Value t129643[] = {b_59355}; invoke(t129642, NM(533), SITE(88475), t129643, uint32_t(1)); }); });
(void)({ const Value t129644 = c2_59330; invoke(t129644, NM(164), SITE(88476), nullptr, uint32_t(0)); });
return undefined;
}
// function 50415
Value w9448(const Call& c) { (void)c;     Value a2_59359 = c[0]; Value b_59360 = c[1]; 
return add(a2_59359, b_59360);
}
// e 51158
Value w9503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60079 = c[0]; Value b_60080 = c[1]; Value r_60081 = c[2]; Value q2_60082 = c[3]; Value f3_60083 = c[4]; Value t130767 = c[5]; if (t130767.undef()) t130767 = Value(1.0); Value s2_60084 = t130767; Value lw_60085 = c[6]; 
Value x_60086 = get(self, NM(7), SITE(89393));
(void)({ const Value t130768 = x_60086; invoke(t130768, NM(159), SITE(89394), nullptr, uint32_t(0)); });
(void)({ const Value t130769 = x_60086; ({ const Value t130770[] = {a2_60079, b_60080, r_60081, q2_60082, Value(0.0), Value(0.0), Value(G.TAU28_1488)}; invoke(t130769, NM(160), SITE(89395), t130770, uint32_t(7)); }); });
if (truthy(f3_60083)) {
{
(void)({ const Value t130771 = f3_60083; set(x_60086, NM(25), t130771, SITE(89396)); t130771; });
(void)({ const Value t130772 = x_60086; invoke(t130772, NM(161), SITE(89397), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130773 = self; ({ const Value t130774[] = {s2_60084, lw_60085}; invoke(t130773, NM(239), SITE(89398), t130774, uint32_t(2)); }); });
return undefined;
}
// state 52106
Value w9625(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// function 53494
Value w9689(const Call& c) { (void)c;   const Value s2_60809 = c.fn->held_()[0];  Value i_60810 = c[0]; 
return ({ const Value t132481[] = {({ const Value t132482 = s2_60809; ({ const Value t132483[] = {i_60810, add(i_60810, Value(2.0))}; invoke(t132482, NM(211), SITE(90461), t132483, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(90460)), undefined, t132481, uint32_t(2)); });
}
// under3 54103
Value w9729(const Call& c) { (void)c;     Value K_60954 = c[0]; Value P14_60955 = c[1]; Value f3_60956 = c[2]; 
if (truthy(get(K_60954, NM(499), SITE(90550)))) {
(void)({ const Value t132764 = get(get(K_60954, NM(499), SITE(90551)), NM(1290), SITE(90552)); ({ const Value t132765[] = {f3_60956}; invoke(t132764, NM(2), SITE(90553), t132765, uint32_t(1)); }); });
} else {
(void)({ const Value t132766[] = {K_60954, P14_60955}; call(f3_60956, undefined, t132766, uint32_t(2)); });
}
return undefined;
}
// bell3 59343
Value w9816(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61477 = c[0]; Value a2_61478 = c[1]; Value b_61479 = c[2]; Value h4_61480 = c[3]; Value w_61481 = c[4]; Value s2_61482 = c[5]; Value t133797 = c[6]; if (t133797.undef()) t133797 = Value(0.0); Value kind3_61483 = t133797; Value t133798 = c[7]; if (t133798.undef()) t133798 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_61484 = t133798; 
(void)({ const Value t133799 = P14_61477; ({ const Value t133800[] = {a2_61478, b_61479, w_61481, h4_61480, q2_61484}; invoke(t133799, NM(82), SITE(91237), t133800, uint32_t(5)); }); });
(void)({ const Value t133801 = P14_61477; ({ const Value t133802[] = {listed({listed({listed({a2_61478, add(b_61479, Value((num(h4_61480) * 0.4)))}), listed({add(a2_61478, w_61481), add(b_61479, Value((num(h4_61480) * 0.4)))})}), listed({listed({a2_61478, add(b_61479, Value((num(h4_61480) * 0.7)))}), listed({add(a2_61478, w_61481), add(b_61479, Value((num(h4_61480) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t133801, NM(246), SITE(91238), t133802, uint32_t(3)); }); });
(void)({ const Value t133803 = P14_61477; ({ const Value t133804[] = {add(a2_61478, Value((num(w_61481) * 0.28))), add(b_61479, Value((num(h4_61480) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61481) * 0.44)), Value((num(h4_61480) * 0.13)), s2_61482, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t133803, NM(254), SITE(91239), t133804, uint32_t(10)); }); });
(void)({ const Value t133805 = P14_61477; ({ const Value t133806[] = {add(a2_61478, Value((num(w_61481) * 0.36))), add(b_61479, Value((num(h4_61480) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_61481) * 0.28)), Value((num(h4_61480) * 0.09)), add(s2_61482, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.0)})}; invoke(t133805, NM(254), SITE(91240), t133806, uint32_t(10)); }); });
if (equal(kind3_61483, Value(0.0))) {
(void)({ const Value t133807 = P14_61477; ({ const Value t133808[] = {listed({listed({Value((num(a2_61478) - 0.5)), add(b_61479, h4_61480)}), listed({add(a2_61478, Value((num(w_61481) / 2.0))), ({ Value t133809 = add(b_61479, h4_61480); add(t133809, Value((num(w_61481) * 0.55))); })}), listed({add(add(a2_61478, w_61481), Value(0.5)), add(b_61479, h4_61480)})}), ({ const Value t133810 = P14_61477; ({ const Value t133811[] = {G.TERRA_1765}; invoke(t133810, NM(249), SITE(91241), t133811, uint32_t(1)); }); })}; invoke(t133807, NM(245), SITE(91242), t133808, uint32_t(2)); }); });
} else {
if (equal(kind3_61483, Value(1.0))) {
{
(void)({ const Value t133812 = P14_61477; ({ const Value t133813[] = {add(a2_61478, Value((num(w_61481) * 0.12))), add(b_61479, h4_61480), Value((num(w_61481) * 0.76)), Value((num(w_61481) * 0.5)), q2_61484}; invoke(t133812, NM(82), SITE(91243), t133813, uint32_t(5)); }); });
(void)({ const Value t133814 = P14_61477; ({ const Value t133815[] = {listed({listed({a2_61478, ({ Value t133816 = add(b_61479, h4_61480); add(t133816, Value((num(w_61481) * 0.5))); })}), listed({add(a2_61478, Value((num(w_61481) * 0.1))), ({ Value t133817 = add(b_61479, h4_61480); add(t133817, Value((num(w_61481) * 0.95))); })}), listed({add(a2_61478, Value((num(w_61481) / 2.0))), ({ Value t133818 = add(b_61479, h4_61480); add(t133818, Value((num(w_61481) * 1.3))); })}), listed({add(a2_61478, Value((num(w_61481) * 0.9))), ({ Value t133819 = add(b_61479, h4_61480); add(t133819, Value((num(w_61481) * 0.95))); })}), listed({add(a2_61478, w_61481), ({ Value t133820 = add(b_61479, h4_61480); add(t133820, Value((num(w_61481) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t133814, NM(245), SITE(91244), t133815, uint32_t(2)); }); });
}
} else {
(void)({ const Value t133821 = P14_61477; ({ const Value t133822[] = {listed({listed({Value((num(a2_61478) - 0.3)), add(b_61479, h4_61480)}), listed({add(a2_61478, Value((num(w_61481) / 2.0))), ({ Value t133823 = add(b_61479, h4_61480); add(t133823, Value((num(h4_61480) * 0.55))); })}), listed({add(add(a2_61478, w_61481), Value(0.3)), add(b_61479, h4_61480)})}), ({ const Value t133824 = P14_61477; ({ const Value t133825[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t133824, NM(249), SITE(91245), t133825, uint32_t(1)); }); })}; invoke(t133821, NM(245), SITE(91246), t133822, uint32_t(2)); }); });
}
}
return undefined;
}
// newhut 59775
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K_61751 = c[0]; Value i_61752 = c[1]; Value T4_61753 = c[2]; 
Value P14_61754 = f126(K_61751, T4_61753, made(SHAPE(1274), {({ const Value t134614 = K_61751; ({ const Value t134615[] = {Value(0.8), get(T4_61753, NM(235), SITE(91699))}; invoke(t134614, NM(30), SITE(91700), t134615, uint32_t(2)); }); }), Value((less(({ const Value t134616 = T4_61753; ({ const Value t134617[] = {Value(1.0)}; invoke(t134616, NM(126), SITE(91701), t134617, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134618 = P14_61754; ({ const Value t134619[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1768}; invoke(t134618, NM(245), SITE(91702), t134619, uint32_t(2)); }); });
(void)({ const Value t134620 = P14_61754; ({ const Value t134621[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t134620, NM(245), SITE(91703), t134621, uint32_t(2)); }); });
(void)({ const Value t134622 = P14_61754; ({ const Value t134623[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t134622, NM(250), SITE(91704), t134623, uint32_t(2)); }); });
(void)({ const Value t134624 = P14_61754; ({ const Value t134625[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_61752, NM(106), SITE(91705))}; invoke(t134624, NM(254), SITE(91706), t134625, uint32_t(9)); }); });
(void)({ const Value t134626 = P14_61754; ({ const Value t134627[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t134626, NM(82), SITE(91707), t134627, uint32_t(5)); }); });
(void)({ const Value t134628 = P14_61754; ({ const Value t134629[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_61752, NM(106), SITE(91708)), Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134628, NM(254), SITE(91709), t134629, uint32_t(10)); }); });
(void)({ const Value t134630 = P14_61754; ({ const Value t134631[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_61754, NM(239), SITE(91710)), Value(0.9)}; invoke(t134630, NM(246), SITE(91711), t134631, uint32_t(3)); }); });
(void)({ const Value t134632 = P14_61754; ({ const Value t134633[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134632, NM(245), SITE(91712), t134633, uint32_t(3)); }); });
(void)({ const Value t134634 = P14_61754; ({ const Value t134635[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t134634, NM(82), SITE(91713), t134635, uint32_t(5)); }); });
if (less(get(get(K_61751, NM(171), SITE(91714)), NM(352), SITE(91715)), Value(0.0), 1)) {
{ double e_61755 = 0.0;
for (; (e_61755 < 5.0); (e_61755 = (e_61755 + 1.0))) {
(void)({ const Value t134637 = P14_61754; ({ const Value t134638[] = {Value(((-20.0) + (e_61755 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t134639 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t134639, Jmod(e_61755, 3.0)); }), Value(false)}; invoke(t134637, NM(82), SITE(91716), t134638, uint32_t(6)); }); });
} }
}
return undefined;
}
// P14 60403
Value f9914(Value l_62139, Value f3_62140, Value c2_62113, Value x_62135, double d_62114, double m3_62137, Value y_62136, Value K_62111) { 
(void)({ const Value t135737 = c2_62113; invoke(t135737, NM(159), SITE(92424), nullptr, uint32_t(0)); });
(void)({ const Value t135738 = l_62139; ({ const Value t135739[] = {Value(function(w9915, "", 2, {c2_62113, x_62135, Value(d_62114), Value(m3_62137), y_62136}, 2))}; invoke(t135738, NM(21), SITE(92425), t135739, uint32_t(1)); }); });
(void)({ const Value t135740 = c2_62113; invoke(t135740, NM(164), SITE(92426), nullptr, uint32_t(0)); });
(void)({ const Value t135741 = f3_62140; set(c2_62113, NM(25), t135741, SITE(92427)); t135741; });
(void)({ const Value t135742 = c2_62113; invoke(t135742, NM(161), SITE(92428), nullptr, uint32_t(0)); });
(void)({ const Value t135743 = get(K_62111, NM(239), SITE(92429)); set(c2_62113, NM(158), t135743, SITE(92430)); t135743; });
(void)({ const double t135744 = ((m3_62137 > 2.5) ? 1.0 : 0.7); set(c2_62113, NM(162), Value(t135744), SITE(92431)); t135744; });
(void)({ const Value t135745 = c2_62113; invoke(t135745, NM(163), SITE(92432), nullptr, uint32_t(0)); });
return undefined;
}
// warm6 61147
Value w10005(const Call& c) { (void)c;     Value K_62475 = c[0]; 
return Value(less(get(get(K_62475, NM(120), SITE(92818)), NM(104), SITE(92819)), Value(11.0), 1));
}
// function 63851
Value w10259(const Call& c) { Globals& G = *now_; (void)c;   const Value near__63792 = c.fn->held_()[0]; const Value far__63793 = c.fn->held_()[1]; const Value w_63794 = c.fn->held_()[2];  Value X_63795 = c[0]; Value z_63796 = c[1]; Value base10_63797 = c[2]; Value k_63798 = c[3]; Value sd_63799 = c[4]; 
Value top2_63800 = (less(z_63796, Value(9000.0), 0) ? near__63792 : (less(z_63796, Value(20000.0), 0) ? far__63793 : Value((num(far__63793) * 1.6)))); double u_63801 = ({ double t139856 = (num(w_63794) * 0.34); (t139856 + (num(z_63796) * 0.06)); }); double a2_63802 = (1.0 - std::fabs(num(({ const Value t139857[] = {sd_63799, add(k_63798, Value(100.0)), Value((num(X_63795) / u_63801))}; call(G.noise_227, undefined, t139857, uint32_t(3)); })))); double b_63803 = (1.0 - std::fabs(num(({ const Value t139858[] = {sd_63799, add(k_63798, Value(120.0)), Value((num(X_63795) / (u_63801 * 0.36)))}; call(G.noise_227, undefined, t139858, uint32_t(3)); })))); double d_63804 = (1.0 - std::fabs(num(({ const Value t139859[] = {sd_63799, add(k_63798, Value(140.0)), Value((num(X_63795) / (u_63801 * 0.13)))}; call(G.noise_227, undefined, t139859, uint32_t(3)); })))); Value on13_63805 = ({ const Value t139860[] = {({ const Value t139861[] = {sd_63799, add(k_63798, Value(160.0)), Value((num(X_63795) / (num(w_63794) * 1.4)))}; call(G.noise_227, undefined, t139861, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_225, undefined, t139860, uint32_t(3)); });
return add(base10_63797, Value(((num(top2_63800) * num(on13_63805)) * (((0.16 + (0.58 * Jpow(a2_63802, 3.0))) + (((0.3 * b_63803) * b_63803) * a2_63802)) + ((0.13 * d_63804) * b_63803)))));
}
// share 63896
Value w10268(const Call& c) { (void)c;     Value K_63860 = c[0]; Value k_63861 = c[1]; 
return Value(function(w10269, "", 1, {K_63860, k_63861}, 2));
}
// set4 63897
Value w10271(const Call& c) { (void)c;     Value n3_63864 = c[0]; Value f3_63865 = c[1]; 
return ({ const Value t139911 = global(NM(154), SITE(95019)); ({ const Value t139912[] = {made(SHAPE(11), {n3_63864}), Value(function(w10272, "", 2, {f3_63865}, 2))}; invoke(t139911, NM(100), SITE(95020), t139912, uint32_t(2)); }); });
}
// function 64433
Value w10304(const Call& c) { (void)c;   const Value busy3_64003 = c.fn->held_()[0];  Value q2_64014 = c[0]; Value i_64015 = c[1]; Value a2_64016 = c[2]; 
return Value((!truthy(({ const Value t140147 = busy3_64003; ({ const Value t140148[] = {Value(function(w10305, "", 1, {q2_64014}, 2))}; invoke(t140147, NM(55), SITE(95117), t140148, uint32_t(1)); }); })) && (!truthy(i_64015) || (({ Value t140149 = get(q2_64014, NM(77), SITE(95118)); (num(t140149) - num(get(element(a2_64016, (num(i_64015) - 1.0)), NM(77), SITE(95119)))); }) > 200.0))));
}
// function 64952
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value e_64097 = c[0]; 
return ({ const Value t140279 = ({ const Value t140278[] = {e_64097}; call(G.warm8_2004, undefined, t140278, uint32_t(1)); }); !truthy(t140279) ? t140279 : Value(less(get(get(e_64097, NM(120), SITE(95250)), NM(104), SITE(95251)), Value(22.0), 1)); });
}
// function 65297
Value w10359(const Call& c) { (void)c;   const Value K_64150 = c.fn->held_()[0]; const Value k_64151 = c.fn->held_()[1];  Value X_64152 = c[0]; 
return ({ const Value t140353 = get(K_64150, NM(119), SITE(95257)); ({ const Value t140354[] = {X_64152, Value(function(w10360, "", 1, {k_64151}, 2))}; invoke(t140353, NM(302), SITE(95258), t140354, uint32_t(2)); }); });
}
// wob 66844
double f10491(double q2_64941, Value s2_64922, Box* e_64931) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t142452[] = {s2_64922, e_64931->v, Value(q2_64941)}; call(G.hash_226, undefined, t142452, uint32_t(3)); })) - 0.5));
}
// r 67288
Value w10549(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_65267 = c.fn->held_()[0]; Box* e_65271 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_65272 = c[0]; 
return ({ const Value t143270[] = {get(q2_65267, NM(110), SITE(97043)), e_65271->v, add(k_65272, Value(40.0))}; call(G.hash_226, undefined, t143270, uint32_t(3)); });
}
// weaver 67465
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65370 = c[0]; Value q2_65371 = c[1]; Value T4_65372 = c[2]; 
Value P14_65373 = f126(K_65370, T4_65372, undefined);
(void)({ const Value t143516 = P14_65373; ({ const Value t143517[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t143516, NM(246), SITE(97210), t143517, uint32_t(3)); }); });
(void)({ const Value t143518 = P14_65373; ({ const Value t143519[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t143518, NM(245), SITE(97211), t143519, uint32_t(2)); }); });
(void)({ const Value t143520 = P14_65373; ({ const Value t143521[] = {({ const Value t143522 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t143523[] = {Value(function(w10568, "", 1, {}, 2))}; invoke(t143522, NM(16), SITE(97212), t143523, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t143520, NM(246), SITE(97213), t143521, uint32_t(3)); }); });
(void)({ const Value t143524 = P14_65373; ({ const Value t143525[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t143524, NM(82), SITE(97214), t143525, uint32_t(5)); }); });
(void)({ const Value t143526 = P14_65373; ({ const Value t143527[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t143526, NM(245), SITE(97215), t143527, uint32_t(3)); }); });
(void)({ const Value t143528 = P14_65373; ({ const Value t143529[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t143528, NM(245), SITE(97216), t143529, uint32_t(3)); }); });
if (truthy(({ const Value t143530[] = {K_65370}; call(G.out5_2065, undefined, t143530, uint32_t(1)); }))) {
{
(void)({ const Value t143531[] = {K_65370, q2_65371, Value(1.9), made(SHAPE(1662), {TX(866), Value((-1.0)), TX(7800), TX(970), TX(7801)})}; call(G.one4_2068, undefined, t143531, uint32_t(4)); });
(void)({ const Value t143532[] = {K_65370, q2_65371, Value((-4.4)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143532, uint32_t(5)); });
(void)({ const Value t143533[] = {K_65370, q2_65371, Value((-5.4)), made(SHAPE(187), {Value(1.0), TX(624)}), Value(2.0)}; call(G.one4_2068, undefined, t143533, uint32_t(5)); });
}
}
return undefined;
}
// function 67848
Value w10607(const Call& c) { (void)c;     Value a2_65589 = c[0]; 
return listed({listed({a2_65589, Value(0.0)}), listed({Value((num(a2_65589) - 0.1)), Value(1.3)})});
}
// species 69489
Value w10750(const Call& c) { (void)c;     Value r_66436 = c[0]; 
return (less(r_66436, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_66436, Value(0.84), 0) ? listed({TX(7718), Value(2.0), Value(4.4)}) : listed({TX(110), Value(0.6), Value(2.2)})));
}
// round6 69773
Value w10768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66498 = c[0]; Value t146312 = c[1]; if (t146312.undef()) t146312 = Value(object()); const Value t146313 = t146312; needObject(t146313); Value t146314 = get(t146313, NM(209), SITE(98913)); if (t146314.undef()) t146314 = Value(0.28); Value trunk3_66499 = t146314; Value t146315 = get(t146313, NM(3015), SITE(98914)); if (t146315.undef()) t146315 = Value(0.42); Value rx_66500 = t146315; Value t146316 = get(t146313, NM(1000), SITE(98915)); if (t146316.undef()) t146316 = Value(0.035); Value thick_66501 = t146316; Value t146317 = get(t146313, NM(3016), SITE(98916)); if (t146317.undef()) t146317 = Value(6.0); Value lobes_66502 = t146317; Value t146318 = get(t146313, NM(344), SITE(98917)); if (t146318.undef()) t146318 = Value(0.0); Value thin2_66503 = t146318; Value t146319 = get(t146313, NM(3017), SITE(98918)); if (t146319.undef()) t146319 = Value(1.0); Value flat__66504 = t146319; 
Value B12_66506 = Value(array()); Value cy_66507 = add(trunk3_66499, Value(((1.0 - num(trunk3_66499)) * 0.5))); double ry_66508 = ((1.0 - num(trunk3_66499)) * 0.5); Value L3_66509 = Value(array()); Value W8_66510 = listed({({ const Value t146320[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_66499, Value(0.1)), thick_66501, Value((num(thick_66501) * 0.72))}; call(G.stick2_2119, undefined, t146320, uint32_t(6)); })});
{ double i_66514 = 0.0;
for (; less(Value(i_66514), lobes_66502, 0); (i_66514 = (i_66514 + 1.0))) {
{
double a2_66515 = (({ double t146323 = G.TAU36_2116; (t146323 * ({ double t146322 = i_66514; (t146322 + (0.5 * num(f10769((3.0 + i_66514), s2_66498)))); })); }) / num(lobes_66502)); double d_66516 = (0.5 + (0.12 * num(f10769((20.0 + i_66514), s2_66498))));
(void)({ const Value t146324 = B12_66506; ({ const Value t146325[] = {listed({Value((((std::cos(a2_66515) * d_66516) * num(rx_66500)) * 1.05)), add(cy_66507, Value(((((std::sin(a2_66515) * d_66516) * ry_66508) * 0.95) * num(flat__66504)))), Value((num(rx_66500) * (0.44 + (0.13 * num(f10769((40.0 + i_66514), s2_66498)))))), Value((ry_66508 * (0.42 + (0.12 * num(f10769((60.0 + i_66514), s2_66498))))))})}; invoke(t146324, NM(2), SITE(98919), t146325, uint32_t(1)); }); });
}
} }
if (truthy(thin2_66503)) {
{
for (Walk t146326(B12_66506); t146326.next();) { const Value t146327 = listOf(t146326.now()); Value x_66517 = element(t146327, 0.0); Value y_66518 = element(t146327, 1.0); Value a2_66519 = element(t146327, 2.0); Value b_66520 = element(t146327, 3.0);
{
(void)({ const Value t146328 = L3_66509; ({ const Value t146329[] = {({ const Value t146330[] = {Value(({ double t146331 = (num(s2_66498) * 7.0); (t146331 + double(i32((num(x_66517) * 50.0)) | i32(0.0))); })), x_66517, y_66518, Value((num(a2_66519) * 0.84)), Value((num(b_66520) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2120, undefined, t146330, uint32_t(7)); })}; invoke(t146328, NM(2), SITE(98920), t146329, uint32_t(1)); }); });
(void)({ const Value t146332 = W8_66510; ({ const Value t146333[] = {({ const Value t146334[] = {Value(0.0), Value((num(trunk3_66499) * 0.8)), Value((num(x_66517) * 0.8)), y_66518, Value((num(thick_66501) * 0.55)), Value((num(thick_66501) * 0.2))}; call(G.stick2_2119, undefined, t146334, uint32_t(6)); })}; invoke(t146332, NM(2), SITE(98921), t146333, uint32_t(1)); }); });
}
}
return ({ const Value t146335[] = {({ const Value t146336[] = {L3_66509, W8_66510}; call(G.many2_2118, undefined, t146336, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146335, uint32_t(2)); });
}
}
Value l_66511 = Value(array()); double n3_66512 = 44.0;
{ double e_66521 = 0.0;
for (; (e_66521 < n3_66512); (e_66521 = (e_66521 + 1.0))) {
{
double a2_66522 = ({ double t146338 = (e_66521 / n3_66512); (t146338 * G.TAU36_2116); }); double ux_66523 = std::cos(a2_66522); double uy_66524 = std::sin(a2_66522);
double r_66525 = 0.0;
for (Walk t146339(B12_66506); t146339.next();) { const Value t146340 = listOf(t146339.now()); Value x_66526 = element(t146340, 0.0); Value y_66527 = element(t146340, 1.0); Value p_66528 = element(t146340, 2.0); Value q2_66529 = element(t146340, 3.0);
{
double X_66530 = (num(x_66526) / num(rx_66500)); double Y_66531 = ((num(y_66527) - num(cy_66507)) / ry_66508); double b_66532 = ((X_66530 * ux_66523) + (Y_66531 * uy_66524)); double k_66533 = ({ double t146341 = (num(p_66528) / num(rx_66500)); Jmin(t146341, (num(q2_66529) / ry_66508)); }); double D9_66534 = ((b_66532 * b_66532) - (((X_66530 * X_66530) + (Y_66531 * Y_66531)) - (k_66533 * k_66533)));
if ((D9_66534 > 0.0)) {
(void)(r_66525 = Jmax(r_66525, (b_66532 + std::sqrt(D9_66534))));
}
}
}
(void)(r_66525 = ({ double t146342 = Jmax(r_66525, 0.5); (t146342 * (0.965 + (0.07 * num(f10769((100.0 + e_66521), s2_66498))))); }));
(void)({ const Value t146343 = l_66511; ({ const Value t146344[] = {listed({Value(((ux_66523 * r_66525) * num(rx_66500))), Value(({ double t146345 = (num(trunk3_66499) * 0.6); Jmax(t146345, num(add(cy_66507, Value(((uy_66524 * r_66525) * ry_66508))))); }))})}; invoke(t146343, NM(2), SITE(98922), t146344, uint32_t(1)); }); });
}
} }
(void)({ const Value t146346 = l_66511; ({ const Value t146347[] = {element(l_66511, 0.0)}; invoke(t146346, NM(2), SITE(98923), t146347, uint32_t(1)); }); });
(void)({ const Value t146348 = L3_66509; ({ const Value t146349[] = {l_66511}; invoke(t146348, NM(2), SITE(98924), t146349, uint32_t(1)); }); });
for (Walk t146350(B12_66506); t146350.next();) { const Value t146351 = listOf(t146350.now()); Value x_66535 = element(t146351, 0.0); Value y_66536 = element(t146351, 1.0); Value p_66537 = element(t146351, 2.0); Value q2_66538 = element(t146351, 3.0);
{
Value g_66539 = Value(array());
{ double e_66540 = 0.0;
for (; (e_66540 <= 6.0); (e_66540 = (e_66540 + 1.0))) {
(void)({ const Value t146353 = g_66539; ({ const Value t146354[] = {listed({add(x_66535, Value(((std::cos((0.5 + (e_66540 * 0.38))) * num(p_66537)) * 0.74))), add(y_66536, Value(((std::sin((0.5 + (e_66540 * 0.38))) * num(q2_66538)) * 0.74)))})}; invoke(t146353, NM(2), SITE(98925), t146354, uint32_t(1)); }); });
} }
(void)({ const Value t146355 = L3_66509; ({ const Value t146356[] = {({ Arr* t146357 = array(2); spread(t146357, g_66539); spread(t146357, ({ const Value t146361 = ({ const Value t146360 = ({ const Value t146358 = g_66539; ({ const Value t146359[] = {Value(1.0), Value((-1.0))}; invoke(t146358, NM(211), SITE(98926), t146359, uint32_t(2)); }); }); invoke(t146360, NM(201), SITE(98927), nullptr, uint32_t(0)); }); ({ const Value t146362[] = {Value(function(w10770, "", 1, {}, 2))}; invoke(t146361, NM(16), SITE(98928), t146362, uint32_t(1)); }); })); Value{t146357}; })}; invoke(t146355, NM(2), SITE(98929), t146356, uint32_t(1)); }); });
}
}
return ({ const Value t146363[] = {({ const Value t146364[] = {L3_66509, W8_66510}; call(G.many2_2118, undefined, t146364, uint32_t(2)); }), G.ball2_2124}; call(G.far3_2122, undefined, t146363, uint32_t(2)); });
}
// quiver 69920
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66660 = c[0]; 
Value L3_66662 = Value(array()); Value W8_66663 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t146517(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t146517.next();) { Value d_66676 = t146517.now();
(void)f10792(0.0, 0.46, (num(d_66676) * 0.5), 0.19, 2.0, W8_66663, L3_66662, s2_66660);
}
return ({ const Value t146518[] = {L3_66662, W8_66663}; call(G.many2_2118, undefined, t146518, uint32_t(2)); });
}
// mango 69946
Value w10804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146547[] = {Value(5.0), Value(function(w10805, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146547, uint32_t(2)); });
}
// day10 69966
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value K_66690 = c[0]; Value s2_66691 = c[1]; Value t146565 = c[2]; if (t146565.undef()) t146565 = Value((-0.6)); Value c2_66692 = t146565; 
return Value((1.0 - num(({ const Value t146566 = get(K_66690, NM(171), SITE(98960)); ({ const Value t146567[] = {({ const Value t146568[] = {s2_66691, Value(771.0)}; call(G.hash_226, undefined, t146568, uint32_t(2)); }), add(c2_66692, Value(1.3)), Value((num(c2_66692) - 1.7)), Value(1.0)}; invoke(t146566, NM(101), SITE(98961), t146567, uint32_t(4)); }); }))));
}
// craft 70585
Value w10912(const Call& c) { Globals& G = *now_; (void)c;     Value K_67104 = c[0]; Value q2_67105 = c[1]; Value T4_67106 = c[2]; 
Value P14_67107 = ({ const Value t147404[] = {K_67104, q2_67105, T4_67106}; call(G.straight2_2161, undefined, t147404, uint32_t(3)); }); Value wood4_67108 = ({ const Value t147405 = T4_67106; ({ const Value t147406[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147405, NM(161), SITE(99457), t147406, uint32_t(1)); }); });
(void)({ const Value t147407[] = {K_67104, P14_67107, Value(0.0), Value(4.4), Value(2.2), ({ const Value t147408 = T4_67106; ({ const Value t147409[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t147408, NM(161), SITE(99458), t147409, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147407, uint32_t(6)); });
(void)({ const Value t147410 = P14_67107; ({ const Value t147411[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_67108, Value(1.4)}; invoke(t147410, NM(246), SITE(99459), t147411, uint32_t(3)); }); });
{ double e_67109 = 0.0;
for (; (e_67109 < 6.0); (e_67109 = (e_67109 + 1.0))) {
{
double a2_67110 = ((-1.85) + (e_67109 * 0.66)); Value col_67111 = ({ const Value t147413 = T4_67106; ({ const Value t147414[] = {({ Value t147417 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t147417, double(i32((num(({ const Value t147415 = T4_67106; ({ const Value t147416[] = {Value((10.0 + e_67109))}; invoke(t147415, NM(126), SITE(99460), t147416, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t147413, NM(161), SITE(99461), t147414, uint32_t(1)); }); });
(void)({ const Value t147418 = P14_67107; ({ const Value t147419[] = {listed({listed({Value(a2_67110), Value(1.56)}), listed({Value(a2_67110), Value(0.86)}), listed({Value((a2_67110 + 0.5)), Value(0.88)}), listed({Value((a2_67110 + 0.5)), Value(1.58)})}), col_67111}; invoke(t147418, NM(245), SITE(99462), t147419, uint32_t(2)); }); });
(void)({ const Value t147420 = P14_67107; ({ const Value t147421[] = {listed({listed({listed({Value(a2_67110), Value(1.34)}), listed({Value((a2_67110 + 0.25)), Value(1.12)}), listed({Value((a2_67110 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_67110), Value(1.16)}), listed({Value((a2_67110 + 0.25)), Value(0.94)}), listed({Value((a2_67110 + 0.5)), Value(1.16)})})}), ({ const Value t147422 = K_67104; ({ const Value t147423[] = {G.BLACK9_2151, Value(0.4)}; invoke(t147422, NM(233), SITE(99463), t147423, uint32_t(2)); }); }), Value(0.9)}; invoke(t147420, NM(246), SITE(99464), t147421, uint32_t(3)); }); });
}
} }
{ double e_67112 = 0.0;
for (; (e_67112 < 5.0); (e_67112 = (e_67112 + 1.0))) {
{
double a2_67113 = ((-1.7) + (e_67112 * 0.8));
(void)({ const Value t147425 = P14_67107; ({ const Value t147426[] = {listed({listed({Value((a2_67113 - 0.2)), Value(0.0)}), listed({Value((a2_67113 - 0.28)), Value(0.2)}), listed({Value((a2_67113 - 0.12)), Value(0.42)}), listed({Value((a2_67113 + 0.12)), Value(0.42)}), listed({Value((a2_67113 + 0.28)), Value(0.2)}), listed({Value((a2_67113 + 0.2)), Value(0.0)})}), ({ const Value t147427 = T4_67106; ({ const Value t147428[] = {({ Value t147429 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t147429, Jmod(e_67112, 3.0)); })}; invoke(t147427, NM(161), SITE(99465), t147428, uint32_t(1)); }); })}; invoke(t147425, NM(245), SITE(99466), t147426, uint32_t(2)); }); });
}
} }
(void)({ Value t147430 = add(get(q2_67105, NM(77), SITE(99467)), Value(2.9)); Value t147431 = get(q2_67105, NM(108), SITE(99468)); Value t147432 = get(q2_67105, NM(110), SITE(99469)); f2612(K_67104, t147430, t147431, t147432, made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))})); });
if (less(({ const Value t147433 = T4_67106; ({ const Value t147434[] = {Value(4.0)}; invoke(t147433, NM(126), SITE(99470), t147434, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147435 = K_67104; ({ const Value t147436[] = {Value((num(get(q2_67105, NM(77), SITE(99471))) - 2.9)), Value((num(get(q2_67105, NM(108), SITE(99472))) - 0.4)), ({ Obj* t147437 = object(4); copyInto(t147437, ({ const Value t147438 = K_67104; ({ const Value t147439[] = {add(get(q2_67105, NM(110), SITE(99473)), Value(5.0))}; invoke(t147438, NM(353), SITE(99474), t147439, uint32_t(1)); }); })); t147437->put(NM(133), TX(1815)); t147437->put(NM(132), TX(7973)); t147437->put(NM(57), TX(624)); Value{t147437}; })}; invoke(t147435, NM(125), SITE(99475), t147436, uint32_t(3)); }); });
}
return undefined;
}
// pitch 71315
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value K_67586 = c[0]; Value i_67587 = c[1]; Value T4_67588 = c[2]; 
if (!truthy(({ const Value t148943[] = {K_67586, i_67587, Value((-38.0)), Value(38.0)}; call(G.wide2_2182, undefined, t148943, uint32_t(4)); }))) {
return undefined;
}
const Value t148944 = K_67586; needObject(t148944); Value c2_67589 = get(t148944, NM(128), SITE(100516)); Value PX_67590 = get(t148944, NM(296), SITE(100517)); Value PY_67591 = get(t148944, NM(297), SITE(100518)); Value y_67592 = ({ const Value t148945 = get(K_67586, NM(78), SITE(100519)); ({ const Value t148946[] = {get(i_67587, NM(77), SITE(100520)), get(i_67587, NM(108), SITE(100521))}; invoke(t148945, NM(53), SITE(100522), t148946, uint32_t(2)); }); }); Value wood4_67594 = ({ const Value t148947 = T4_67588; ({ const Value t148948[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t148947, NM(240), SITE(100523), t148948, uint32_t(1)); }); });
(void)({ const Value t148949 = c2_67589; invoke(t148949, NM(159), SITE(100524), nullptr, uint32_t(0)); });
(void)({ const Value t148950 = c2_67589; ({ const Value t148951[] = {({ const Value t148952[] = {Value((num(get(i_67587, NM(77), SITE(100525))) - 33.0)), Value((num(get(i_67587, NM(108), SITE(100526))) - 6.0))}; call(PX_67590, undefined, t148952, uint32_t(2)); }), f11000(Value((num(get(i_67587, NM(108), SITE(100527))) - 6.0)), PY_67591, y_67592)}; invoke(t148950, NM(166), SITE(100528), t148951, uint32_t(2)); }); });
(void)({ const Value t148953 = c2_67589; ({ const Value t148954[] = {({ const Value t148955[] = {add(get(i_67587, NM(77), SITE(100529)), Value(33.0)), Value((num(get(i_67587, NM(108), SITE(100530))) - 6.0))}; call(PX_67590, undefined, t148955, uint32_t(2)); }), f11000(Value((num(get(i_67587, NM(108), SITE(100531))) - 6.0)), PY_67591, y_67592)}; invoke(t148953, NM(165), SITE(100532), t148954, uint32_t(2)); }); });
(void)({ const Value t148956 = c2_67589; ({ const Value t148957[] = {({ const Value t148958[] = {add(get(i_67587, NM(77), SITE(100533)), Value(33.0)), add(get(i_67587, NM(108), SITE(100534)), Value(13.0))}; call(PX_67590, undefined, t148958, uint32_t(2)); }), f11000(add(get(i_67587, NM(108), SITE(100535)), Value(13.0)), PY_67591, y_67592)}; invoke(t148956, NM(165), SITE(100536), t148957, uint32_t(2)); }); });
(void)({ const Value t148959 = c2_67589; ({ const Value t148960[] = {({ const Value t148961[] = {Value((num(get(i_67587, NM(77), SITE(100537))) - 33.0)), add(get(i_67587, NM(108), SITE(100538)), Value(13.0))}; call(PX_67590, undefined, t148961, uint32_t(2)); }), f11000(add(get(i_67587, NM(108), SITE(100539)), Value(13.0)), PY_67591, y_67592)}; invoke(t148959, NM(165), SITE(100540), t148960, uint32_t(2)); }); });
(void)({ const Value t148962 = c2_67589; invoke(t148962, NM(164), SITE(100541), nullptr, uint32_t(0)); });
(void)({ const Value t148969 = ({ const Value t148963 = K_67586; ({ const Value t148964[] = {({ const Value t148965 = K_67586; ({ const Value t148966[] = {get(i_67587, NM(108), SITE(100542)), ({ const Value t148967 = get(K_67586, NM(171), SITE(100543)); ({ const Value t148968[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t148967, NM(267), SITE(100544), t148968, uint32_t(1)); }); })}; invoke(t148965, NM(284), SITE(100545), t148966, uint32_t(2)); }); }), Value(0.8)}; invoke(t148963, NM(233), SITE(100546), t148964, uint32_t(2)); }); }); set(c2_67589, NM(25), t148969, SITE(100547)); t148969; });
(void)({ const Value t148970 = c2_67589; invoke(t148970, NM(161), SITE(100548), nullptr, uint32_t(0)); });
for (Walk t148971(listed({Value((-32.0)), Value(32.0)})); t148971.next();) { Value a2_67596 = t148971.now();
{
Value P14_67597 = ({ const Value t148972[] = {K_67586, i_67587, T4_67588, a2_67596}; call(G.at5_2181, undefined, t148972, uint32_t(4)); });
(void)({ const Value t148973 = P14_67597; ({ const Value t148974[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_67594, Value(Jmax(1.4, (0.12 * num(get(P14_67597, NM(235), SITE(100549))))))}; invoke(t148973, NM(246), SITE(100550), t148974, uint32_t(3)); }); });
}
}
(void)({ const Value t148975[] = {K_67586, ({ const Value t148976[] = {K_67586, get(i_67587, NM(106), SITE(100551)), Value(0.0)}; call(G.day10_2144, undefined, t148976, uint32_t(3)); }), Value(function(w11001, "", 0, {K_67586, i_67587, T4_67588}, 2))}; call(G.show_2146, undefined, t148975, uint32_t(3)); });
return undefined;
}
// function 72060
Value w11038(const Call& c) { (void)c;   const double y_67827 = num(c.fn->held_()[0]);  Value a2_67841 = c[0]; 
return listed({listed({Value((num(a2_67841) * 0.62)), Value((y_67827 + 2.7))}), listed({Value((num(a2_67841) * 1.08)), Value(y_67827)})});
}
// function 72603
Value w11119(const Call& c) { (void)c;   const Value P14_68094 = c.fn->held_()[0]; const Value mat5_68095 = c.fn->held_()[1]; const Value S37_68093 = c.fn->held_()[2];   
{ double e_68101 = 0.0;
for (; (e_68101 < 8.0); (e_68101 = (e_68101 + 1.0))) {
(void)({ const Value t150517 = P14_68094; ({ const Value t150518[] = {listed({listed({Value(((-1.7) + (e_68101 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_68101 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_68101 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_68101 * 0.45))), Value(0.5)})}), ({ const Value t150519[] = {({ Value t150521 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t150521, Jmod(num(({ double t150520 = e_68101; add(Value(t150520), get(S37_68093, NM(110), SITE(101508))); })), 4.0)); })}; call(mat5_68095, undefined, t150519, uint32_t(1)); })}; invoke(t150517, NM(245), SITE(101509), t150518, uint32_t(2)); }); });
} }
return undefined;
}
// along 72665
Value w11128(const Call& c) { (void)c;     Value l_68121 = restArgs(c, 0); 
return Value(function(w11129, "", 3, {l_68121}, 2));
}
// function 72759
Value w11136(const Call& c) { (void)c;   const Value K_68147 = c.fn->held_()[0]; const Value z_68150 = c.fn->held_()[1];  Value X_68154 = c[0]; 
return ({ const Value t150696 = get(K_68147, NM(78), SITE(101616)); ({ const Value t150697[] = {X_68154, Value((num(z_68150) - 0.8))}; invoke(t150696, NM(53), SITE(101617), t150697, uint32_t(2)); }); });
}
// buddha 73994
Value w11217(const Call& c) { Globals& G = *now_; (void)c;     Value K_68624 = c[0]; Value i_68625 = c[1]; Value T4_68626 = c[2]; 
const Value t151703 = T4_68626; needObject(t151703); Value r_68627 = get(t151703, NM(126), SITE(102213)); double m3_68628 = (num(get(T4_68626, NM(235), SITE(102214))) * 1.5); Value P14_68629 = ({ const Value t151704[] = {K_68624, get(T4_68626, NM(83), SITE(102215)), add(get(T4_68626, NM(8), SITE(102216)), Value(2.0)), Value(m3_68628), get(T4_68626, NM(48), SITE(102217))}; call(G.pen5_2241, undefined, t151704, uint32_t(5)); }); Value q2_68630 = ({ const Value t151705 = T4_68626; ({ const Value t151706[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t151705, NM(240), SITE(102218), t151706, uint32_t(1)); }); }); const Value t151707 = K_68624; needObject(t151707); Value c2_68631 = get(t151707, NM(128), SITE(102219));
(void)({ const double t151708 = 0.9; set(c2_68631, NM(162), Value(t151708), SITE(102220)); t151708; });
(void)({ const Value t151709 = P14_68629; ({ const Value t151710[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t151711 = T4_68626; ({ const Value t151712[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t151711, NM(240), SITE(102221), t151712, uint32_t(1)); }); })}; invoke(t151709, NM(82), SITE(102222), t151710, uint32_t(5)); }); });
(void)({ const Value t151713 = P14_68629; ({ const Value t151714[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_68630}; invoke(t151713, NM(481), SITE(102223), t151714, uint32_t(2)); }); });
{
Value curls_68632 = ({ const Value t151715 = T4_68626; ({ const Value t151716[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t151715, NM(240), SITE(102224), t151716, uint32_t(1)); }); }); Value dk_68633 = ({ const Value t151717 = K_68624; ({ const Value t151718[] = {G.BLACK11_2233, Value(0.34)}; invoke(t151717, NM(233), SITE(102225), t151718, uint32_t(2)); }); });
(void)({ const Value t151719 = P14_68629; ({ const Value t151720[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_68632}; invoke(t151719, NM(481), SITE(102226), t151720, uint32_t(2)); }); });
for (Walk t151721(listed({Value((-1.0)), Value(1.0)})); t151721.next();) { Value d_68634 = t151721.now();
{
(void)({ const Value t151722 = P14_68629; ({ const Value t151723[] = {listed({listed({Value((num(d_68634) * 2.6)), Value(23.9)}), listed({Value((num(d_68634) * 3.2)), Value(23.4), Value((num(d_68634) * 2.95)), Value(21.2)}), listed({Value((num(d_68634) * 2.6)), Value(20.6), Value((num(d_68634) * 2.45)), Value(21.6)})}), q2_68630}; invoke(t151722, NM(481), SITE(102227), t151723, uint32_t(2)); }); });
if ((m3_68628 > 1.2)) {
(void)({ const Value t151724 = P14_68629; ({ const Value t151725[] = {listed({listed({Value((num(d_68634) * 0.55)), Value(23.1)}), listed({Value((num(d_68634) * 1.15)), Value(22.7), Value((num(d_68634) * 1.8)), Value(23.2)})}), null, dk_68633}; invoke(t151724, NM(481), SITE(102228), t151725, uint32_t(3)); }); });
}
if ((m3_68628 > 1.2)) {
(void)({ const Value t151726 = P14_68629; ({ const Value t151727[] = {listed({listed({Value((num(d_68634) * 0.4)), Value(23.8)}), listed({Value((num(d_68634) * 1.1)), Value(24.4), Value((num(d_68634) * 1.95)), Value(23.8)})}), null, dk_68633}; invoke(t151726, NM(481), SITE(102229), t151727, uint32_t(3)); }); });
}
}
}
if ((m3_68628 > 1.2)) {
{
(void)({ const Value t151728 = P14_68629; ({ const Value t151729[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_68633}; invoke(t151728, NM(481), SITE(102230), t151729, uint32_t(3)); }); });
(void)({ const Value t151730 = P14_68629; ({ const Value t151731[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_68633, Value(0.8)}; invoke(t151730, NM(246), SITE(102231), t151731, uint32_t(3)); }); });
}
}
}
if ((m3_68628 > 0.7)) {
(void)({ const Value t151732 = P14_68629; ({ const Value t151733[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t151734 = K_68624; ({ const Value t151735[] = {G.BLACK11_2233, Value(0.28)}; invoke(t151734, NM(233), SITE(102232), t151735, uint32_t(2)); }); }), Value(0.8)}; invoke(t151732, NM(246), SITE(102233), t151733, uint32_t(3)); }); });
}
if (less(get(get(K_68624, NM(171), SITE(102234)), NM(203), SITE(102235)), Value(0.01), 1)) {
{
(void)({ const Value t151736[] = {K_68624, ({ const Value t151737 = P14_68629; ({ const Value t151738[] = {Value(0.0)}; invoke(t151737, NM(83), SITE(102236), t151738, uint32_t(1)); }); }), ({ const Value t151739 = P14_68629; ({ const Value t151740[] = {Value(15.0)}; invoke(t151739, NM(241), SITE(102237), t151740, uint32_t(1)); }); }), Value((20.0 * m3_68628)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_68624, NM(171), SITE(102238)), NM(203), SITE(102239)))))}; call(G.glow2_2242, undefined, t151736, uint32_t(6)); });
(void)({ const Value t151743 = ({ const Value t151741 = K_68624; ({ const Value t151742[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_68624, NM(171), SITE(102240)), NM(203), SITE(102241)))))}; invoke(t151741, NM(233), SITE(102242), t151742, uint32_t(2)); }); }); set(c2_68631, NM(25), t151743, SITE(102243)); t151743; });
(void)({ const Value t151744 = c2_68631; ({ const Value t151745[] = {({ const Value t151746 = P14_68629; ({ const Value t151747[] = {Value((-6.0))}; invoke(t151746, NM(83), SITE(102244), t151747, uint32_t(1)); }); }), ({ const Value t151748 = P14_68629; ({ const Value t151749[] = {Value(26.0)}; invoke(t151748, NM(241), SITE(102245), t151749, uint32_t(1)); }); }), Value((12.0 * m3_68628)), Value((22.0 * m3_68628))}; invoke(t151744, NM(44), SITE(102246), t151745, uint32_t(4)); }); });
}
}
(void)({ r_68627; undefined; });
return undefined;
}
// buffaloking 74716
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value K_69150 = c[0]; Value q2_69151 = c[1]; Value T4_69152 = c[2]; 
(void)({ const Value t153393 = K_69150; ({ const Value t153394[] = {TX(1106), get(q2_69151, NM(77), SITE(103305)), get(q2_69151, NM(108), SITE(103306)), made(SHAPE(1775), {Value(1.0), Value(0.1), TX(8062), get(K_69150, NM(123), SITE(103307)), TX(8063)})}; invoke(t153393, NM(946), SITE(103308), t153394, uint32_t(4)); }); });
Value P14_69153 = ({ const Value t153395[] = {K_69150, get(T4_69152, NM(7), SITE(103309)), get(T4_69152, NM(8), SITE(103310)), get(T4_69152, NM(235), SITE(103311)), get(T4_69152, NM(239), SITE(103312))}; call(G.pen5_2241, undefined, t153395, uint32_t(5)); });
(void)({ const Value t153396 = P14_69153; ({ const Value t153397[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t153398 = T4_69152; ({ const Value t153399[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t153398, NM(161), SITE(103313), t153399, uint32_t(1)); }); })}; invoke(t153396, NM(481), SITE(103314), t153397, uint32_t(2)); }); });
(void)({ const Value t153400 = P14_69153; ({ const Value t153401[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t153402 = T4_69152; ({ const Value t153403[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t153402, NM(161), SITE(103315), t153403, uint32_t(1)); }); })}; invoke(t153400, NM(481), SITE(103316), t153401, uint32_t(3)); }); });
{ double e_69154 = 0.0;
for (; (e_69154 < 5.0); (e_69154 = (e_69154 + 1.0))) {
(void)({ const Value t153405 = K_69150; ({ const Value t153406[] = {({ Value t153408 = get(q2_69151, NM(77), SITE(103317)); add(t153408, ({ Value t153407 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t153407, e_69154); })); }), Value((num(get(q2_69151, NM(108), SITE(103318))) - 0.5)), ({ Obj* t153409 = object(5); copyInto(t153409, ({ const Value t153410 = K_69150; ({ const Value t153411[] = {({ Value t153412 = get(q2_69151, NM(110), SITE(103319)); add(t153412, Value(e_69154)); })}; invoke(t153410, NM(353), SITE(103320), t153411, uint32_t(1)); }); })); t153409->put(NM(114), Value(((e_69154 < 2.0) ? 1.0 : (-1.0)))); t153409->put(NM(113), ((e_69154 == 3.0) ? TX(61) : TX(959))); t153409->put(NM(57), ((e_69154 == 3.0) ? TX(624) : ({ 0.0; undefined; }))); t153409->put(NM(135), Value(((e_69154 == 4.0) ? 0.66 : 1.0))); Value{t153409}; })}; invoke(t153405, NM(125), SITE(103321), t153406, uint32_t(3)); }); });
} }
return undefined;
}
// knolls 75481
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value X_69519 = c[0]; Value z_69520 = c[1]; Value base10_69521 = c[2]; Value k_69522 = c[3]; Value sd_69523 = c[4]; 
double G16_69524 = ((num(z_69520) * 0.34) + 150.0); Value a2_69525 = ({ const Value t154377[] = {sd_69523, k_69522, Value((num(X_69519) / G16_69524))}; call(G.noise_227, undefined, t154377, uint32_t(3)); }); Value b_69526 = ({ const Value t154378[] = {sd_69523, add(k_69522, Value(40.0)), Value((num(X_69519) / (G16_69524 * 0.37)))}; call(G.noise_227, undefined, t154378, uint32_t(3)); }); double off3_69527 = Jmax(0.0, (num(z_69520) - 40.0)); double s2_69528 = std::tanh(((num(({ const Value t154379[] = {sd_69523, Value(610.0), Value((num(X_69519) / 2300.0))}; call(G.noise_227, undefined, t154379, uint32_t(3)); })) * 2.0) + 0.5)); double d_69529 = (1.1 - Jhypot((num(a2_69525) * 1.5), 0.3));
if (less(z_69520, Value(60.0), 0)) {
return add(base10_69521, Value(((off3_69527 * 0.09) * s2_69528)));
}
Value hill2_69530 = ({ Value t154381 = add(add(base10_69521, Value((((s2_69528 > 0.0) ? ((Jmin(off3_69527, 900.0) * 0.2) * s2_69528) : ((((-Jmin(off3_69527, 260.0)) * 0.24) * (-s2_69528)) + ((Jmax(0.0, (off3_69527 - 420.0)) * 0.16) * num(({ const Value t154380[] = {Value((-s2_69528)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t154380, uint32_t(3)); }))))) * (0.55 + (0.7 * d_69529))))), Value(((Jmin(off3_69527, 1400.0) * 0.05) * d_69529))); add(t154381, Value(((off3_69527 * 0.006) * num(b_69526)))); });
return ({ const Value t154382[] = {hill2_69530, ({ Value t154384 = ({ Value t154383 = add(add(base10_69521, Value(190.0)), Value(((560.0 * d_69529) * d_69529))); add(t154383, Value((130.0 * num(b_69526)))); }); add(t154384, Value((less(z_69520, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t154385[] = {Value(std::log(num(z_69520))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_225, undefined, t154385, uint32_t(3)); })}; call(G.mix3_223, undefined, t154382, uint32_t(3)); });
}
// function 78609
Value w11543(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71163 = c.fn->held_()[0]; const Value q2_71164 = c.fn->held_()[1]; const double dir_71166 = num(c.fn->held_()[2]); const Value u_71167 = c.fn->held_()[3]; const Value T4_71165 = c.fn->held_()[4]; const Value f3_71169 = c.fn->held_()[5];   
(void)({ Value t159188 = ({ Value t159187 = get(q2_71164, NM(77), SITE(106896)); add(t159187, Value((dir_71166 * num(add(u_71167, Value(2.2)))))); }); Value t159189 = get(q2_71164, NM(108), SITE(106897)); Value t159190 = get(q2_71164, NM(110), SITE(106898)); f2884(K_71163, t159188, t159189, t159190, Value(dir_71166), Value((num(u_71167) * 4.0))); });
{ double j_71170 = 0.0;
for (; (j_71170 < 2.0); (j_71170 = (j_71170 + 1.0))) {
{
Value X_71171 = ({ Value t159192 = get(q2_71164, NM(77), SITE(106899)); add(t159192, Value((dir_71166 * (num(u_71167) - (j_71170 * 2.8))))); }); const Value t159194 = listOf(({ const Value t159193[] = {K_71163, X_71171, get(q2_71164, NM(108), SITE(106900))}; call(G.foot4_2283, undefined, t159193, uint32_t(3)); })); Value x_71172 = element(t159194, 0.0); Value y_71173 = element(t159194, 1.0); Value m3_71174 = element(t159194, 2.0); Value P14_71175 = ({ const Value t159195[] = {K_71163, x_71172, y_71173, m3_71174, get(T4_71165, NM(239), SITE(106901)), Value(dir_71166)}; call(G.pen5_2241, undefined, t159195, uint32_t(6)); });
(void)({ const Value t159196 = K_71163; ({ const Value t159197[] = {TX(7967), X_71171, get(q2_71164, NM(108), SITE(106902)), made(SHAPE(1802), {Value(dir_71166), Value(({ double t159198 = (num(u_71167) * 1.8); (t159198 + j_71170); })), ({ Value t159199 = get(K_71163, NM(123), SITE(106903)); add(t159199, Value(j_71170)); }), (truthy(j_71170) ? TX(8105) : TX(8104)), Value(1.14)})}; invoke(t159196, NM(946), SITE(106904), t159197, uint32_t(4)); }); });
(void)({ const Value t159200 = P14_71175; ({ const Value t159201[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t159202[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_71169, undefined, t159202, uint32_t(1)); })}; invoke(t159200, NM(481), SITE(106905), t159201, uint32_t(2)); }); });
(void)({ const Value t159203 = P14_71175; ({ const Value t159204[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_71165, NM(239), SITE(106906)), Value(0.7)}; invoke(t159203, NM(246), SITE(106907), t159204, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 80436
Value w11684(const Call& c) { (void)c;     Value e_71621 = c[0]; 
return Value(less(get(e_71621, NM(203), SITE(107414)), Value(0.4), 1));
}
// function 82941
Value w11863(const Call& c) { (void)c;   const Value K_72676 = c.fn->held_()[0]; const Value q2_72677 = c.fn->held_()[1];  Value __72680 = c[0]; Value e_72681 = c[1]; 
const Value t163081 = listOf(({ Value t163080 = get(K_72676, NM(123), SITE(109098)); f59(t163080, Value(2.0), e_72681, get(q2_72677, NM(110), SITE(109099))); })); Value u_72682 = element(t163081, 0.0); Value r_72683 = element(t163081, 1.0); Value a2_72684 = ({ const Value t163082[] = {Value(1.0)}; call(r_72683, undefined, t163082, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_72684) * 0.24))), Value((2.2 - (0.5 * num(u_72682))))}), listed({Value((0.24 + (num(a2_72684) * 0.4))), Value((1.8 - (0.9 * num(u_72682))))})});
}
// function 85658
Value w12088(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74149 = num(c.fn->held_()[0]); const double h4_74147 = num(c.fn->held_()[1]); const double r_74146 = num(c.fn->held_()[2]); const double d_74138 = num(c.fn->held_()[3]);  Value __74154 = c[0]; Value e_74155 = c[1]; 
double a2_74156 = ({ double t167517 = (num(e_74155) / 9.0); (t167517 * G.TAU43_2534); });
return listed({listed({Value(f12086(cx_74149, d_74138)), Value((h4_74147 + 0.3))}), listed({Value(f12086((cx_74149 + (std::cos(a2_74156) * r_74146)), d_74138)), Value((h4_74147 + ((std::sin(a2_74156) * r_74146) * 0.4)))})});
}
// r 86078
Value f12130(Value n3_74355, Value K_74347, Value i_74348) { Globals& G = *now_; 
return ({ const Value t168070[] = {get(get(K_74347, NM(119), SITE(111968)), NM(106), SITE(111969)), add(Value(2780.0), n3_74355), i_74348}; call(G.hash_226, undefined, t168070, uint32_t(3)); });
}
// species 86387
Value w12160(const Call& c) { (void)c;     Value r_74462 = c[0]; 
return (less(r_74462, Value(0.36), 0) ? listed({TX(2048), Value(6.0), Value(11.0)}) : (less(r_74462, Value(0.7), 0) ? listed({TX(8399), Value(3.0), Value(5.5)}) : (less(r_74462, Value(0.86), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(8.0)}))));
}
// function 86663
Value w12178(const Call& c) { (void)c;     Value e_74480 = c[0]; 
return Value(less(get(get(e_74480, NM(120), SITE(112096)), NM(103), SITE(112097)), Value(0.2), 0));
}
// function 86708
Value w12180(const Call& c) { Globals& G = *now_; (void)c;     Value e_74482 = c[0]; 
return ({ const Value t168298 = ({ const Value t168297[] = {e_74482}; call(G.day15_2618, undefined, t168297, uint32_t(1)); }); !truthy(t168298) ? t168298 : Value(less(get(get(e_74482, NM(120), SITE(112098)), NM(104), SITE(112099)), Value(14.0), 1)); });
}
// disc 87622
Value w12260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74714 = c[0]; Value y_74715 = c[1]; Value r_74716 = c[2]; Value v_74717 = c[3]; Value t168653 = c[4]; if (t168653.undef()) t168653 = Value(0.0); Value s2_74718 = t168653; 
const Value t168654 = self; needObject(t168654); Value c2_74719 = get(t168654, NM(128), SITE(112400));
(void)({ const Value t168655 = c2_74719; invoke(t168655, NM(159), SITE(112401), nullptr, uint32_t(0)); });
(void)({ const Value t168656 = c2_74719; ({ const Value t168657[] = {x_74714, y_74715, r_74716, Value(0.0), Value(G.TAU45_2679)}; invoke(t168656, NM(175), SITE(112402), t168657, uint32_t(5)); }); });
(void)({ const Value t168662 = (!truthy(({ const Value t168660 = global(NM(154), SITE(112404)); ({ const Value t168661[] = {v_74717}; invoke(t168660, NM(1467), SITE(112405), t168661, uint32_t(1)); }); })) ? v_74717 : ({ const Value t168658 = self; ({ const Value t168659[] = {v_74717}; invoke(t168658, NM(554), SITE(112403), t168659, uint32_t(1)); }); })); set(c2_74719, NM(25), t168662, SITE(112406)); t168662; });
(void)({ const Value t168663 = c2_74719; invoke(t168663, NM(161), SITE(112407), nullptr, uint32_t(0)); });
if (truthy(s2_74718)) {
{
(void)({ const Value t168664 = self; ({ const Value t168665[] = {s2_74718}; invoke(t168664, NM(239), SITE(112408), t168665, uint32_t(1)); }); });
(void)({ const Value t168666 = c2_74719; invoke(t168666, NM(163), SITE(112409), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 87842
Value f12283(double i_74851, Value sd_74846) { Globals& G = *now_; 
return ({ const Value t168900[] = {sd_74846, Value(5.0), Value(i_74851)}; call(G.hash_226, undefined, t168900, uint32_t(3)); });
}
// clock 88374
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75212 = c[0]; Value w_75213 = c[1]; Value h4_75214 = c[2]; 
(void)({ const Value t169664 = B12_75212; ({ const Value t169665[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_75214, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t169664, NM(82), SITE(112814), t169665, uint32_t(5)); }); });
(void)({ const Value t169666 = B12_75212; ({ const Value t169667[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169666, NM(82), SITE(112815), t169667, uint32_t(5)); }); });
(void)({ const Value t169668 = B12_75212; ({ const Value t169669[] = {Value((-1.8)), h4_75214, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169668, NM(82), SITE(112816), t169669, uint32_t(5)); }); });
(void)({ const Value t169670[] = {B12_75212, listed({listed({Value((-1.9)), add(h4_75214, Value(0.5))}), listed({Value(0.0), add(h4_75214, Value(5.0))}), listed({Value(1.9), add(h4_75214, Value(0.5))})}), element(G.ROOFS4_2714, 0.0)}; call(G.tiles2_2712, undefined, t169670, uint32_t(3)); });
(void)({ const Value t169671 = B12_75212; ({ const Value t169672[] = {listed({listed({Value(0.0), add(h4_75214, Value(5.0))}), listed({Value(0.0), add(h4_75214, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t169671, NM(48), SITE(112817), t169672, uint32_t(3)); }); });
(void)({ const Value t169673 = B12_75212; ({ const Value t169674[] = {Value(0.0), add(h4_75214, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t169673, NM(231), SITE(112818), t169674, uint32_t(4)); }); });
(void)({ const Value t169675 = B12_75212; ({ const Value t169676[] = {Value(0.0), Value((num(h4_75214) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t169675, NM(231), SITE(112819), t169676, uint32_t(4)); }); });
(void)({ const Value t169677 = B12_75212; ({ const Value t169678[] = {Value(0.0), Value((num(h4_75214) - 1.8)), Value(1.0), ({ const Value t169679 = B12_75212; ({ const Value t169680[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t169679, NM(101), SITE(112820), t169680, uint32_t(3)); }); })}; invoke(t169677, NM(231), SITE(112821), t169678, uint32_t(4)); }); });
{ double i_75215 = 0.0;
for (; (i_75215 < 12.0); (i_75215 = (i_75215 + 1.0))) {
{
double a2_75216 = ({ double t169682 = (i_75215 / 12.0); (t169682 * G.TAU46_2701); });
(void)({ const Value t169683 = B12_75212; ({ const Value t169684[] = {listed({listed({Value((std::cos(a2_75216) * 0.78)), Value(((num(h4_75214) - 1.8) + (std::sin(a2_75216) * 0.78)))}), listed({Value((std::cos(a2_75216) * 0.92)), Value(((num(h4_75214) - 1.8) + (std::sin(a2_75216) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t169683, NM(48), SITE(112822), t169684, uint32_t(3)); }); });
}
} }
{ double y_75217 = 2.4;
for (; ({ double t169686 = y_75217; (t169686 < (num(h4_75214) - 4.0)); }); (void)(y_75217 = (y_75217 + 3.0))) {
(void)({ const Value t169687[] = {B12_75212, Value((-0.45)), Value(y_75217), Value(0.9), Value(1.4), G.WARM18_2683, Value(1.0), Value(0.0)}; call(G.win2_2710, undefined, t169687, uint32_t(8)); });
} }
(void)({ const Value t169688 = B12_75212; ({ const Value t169689[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t169688, NM(245), SITE(112823), t169689, uint32_t(3)); }); });
return undefined;
}
// bikes 88583
Value w12374(const Call& c) { (void)c;     Value E2_75332 = c[0]; 
{ double k_75333 = 0.0;
for (; (k_75333 < 6.0); (k_75333 = (k_75333 + 1.0))) {
{
if (less(({ const Value t169985 = E2_75332; ({ const Value t169986[] = {Value((5.0 + k_75333))}; invoke(t169985, NM(126), SITE(113026), t169986, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_75334 = ((-2.4) + (k_75333 * 0.9)); Value q2_75335 = ({ const Value t169987 = E2_75332; ({ const Value t169988[] = {({ Value t169990 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169990, double(i32(num(({ double t169989 = k_75333; add(Value(t169989), get(E2_75332, NM(110), SITE(113027))); }))) & i32(3.0))); })}; invoke(t169987, NM(173), SITE(113028), t169988, uint32_t(1)); }); }); Value P14_75336 = get(E2_75332, NM(633), SITE(113029));
for (Walk t169991(listed({Value((-0.34)), Value(0.34)})); t169991.next();) { Value e_75337 = t169991.now();
(void)({ const Value t169992 = P14_75336; ({ const Value t169993[] = {add(Value(x_75334), e_75337), Value(0.33), Value(0.32), null, Value(true)}; invoke(t169992, NM(231), SITE(113030), t169993, uint32_t(5)); }); });
}
(void)({ const Value t169994 = P14_75336; ({ const Value t169995[] = {listed({listed({listed({Value((x_75334 - 0.34)), Value(0.33)}), listed({Value((x_75334 - 0.12)), Value(0.8)}), listed({Value((x_75334 + 0.24)), Value(0.82)}), listed({Value(x_75334), Value(0.33)}), listed({Value((x_75334 - 0.12)), Value(0.8)})}), listed({listed({Value((x_75334 + 0.34)), Value(0.33)}), listed({Value((x_75334 + 0.22)), Value(0.98)}), listed({Value((x_75334 + 0.36)), Value(1.0)})})}), q2_75335, Value(Jmax(1.0, (0.05 * num(get(E2_75332, NM(235), SITE(113031))))))}; invoke(t169994, NM(246), SITE(113032), t169995, uint32_t(3)); }); });
}
} }
return undefined;
}
// tubesAt 88892
Value w12405(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75447 = c[0]; Value z_75448 = c[1]; Value time_75449 = c[2]; Value t170243 = c[3]; if (t170243.undef()) t170243 = Value(2.0); Value many4_75450 = t170243; 
Value a2_75451 = ({ const Value t170244 = Q2_75447; ({ const Value t170245[] = {z_75448}; invoke(t170244, NM(95), SITE(113206), t170245, uint32_t(1)); }); }); Value b_75452 = ({ const Value t170246 = Q2_75447; ({ const Value t170247[] = {z_75448}; invoke(t170246, NM(96), SITE(113207), t170247, uint32_t(1)); }); }); double T4_75453 = (num(add(Value(700.0), b_75452)) - num(a2_75451)); double n3_75454 = Jmax(1.0, Jround((T4_75453 / 1600.0))); Value l_75455 = Value(array());
{ double j_75456 = 0.0;
for (; less(Value(j_75456), many4_75450, 0); (j_75456 = (j_75456 + 1.0))) {
{ double i_75457 = 0.0;
for (; (i_75457 < n3_75454); (i_75457 = (i_75457 + 1.0))) {
{
double u_75458 = (num(({ const Value t170250[] = {({ Value t170252 = ({ Value t170251 = add(time_75449, Value((j_75456 * 23.0))); add(t170251, Value(Jmod(num(get(Q2_75447, NM(106), SITE(113208))), 40.0))); }); add(t170252, Value((((i_75457 * T4_75453) / n3_75454) / 34.0))); }), Value(34.0), Value(T4_75453)}; call(G.flow_2742, undefined, t170250, uint32_t(3)); })) - 300.0);
(void)({ const Value t170253 = l_75455; ({ const Value t170254[] = {made(SHAPE(1865), {(truthy(double(i32(j_75456) & i32(1.0))) ? Value((num(b_75452) - u_75458)) : add(a2_75451, Value(u_75458))), Value((truthy(double(i32(j_75456) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_75456)})}; invoke(t170253, NM(2), SITE(113209), t170254, uint32_t(1)); }); });
}
} }
} }
return l_75455;
}
// beaconmast 92062
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value K_76023 = c[0]; Value q2_76024 = c[1]; Value T4_76025 = c[2]; 
Value P14_76026 = ({ const Value t171607[] = {K_76023, T4_76025}; call(G.small8_2901, undefined, t171607, uint32_t(2)); }); Value f3_76027 = get(T4_76025, NM(161), SITE(114046)); double on13_76028 = ((Jmod(num(({ double t171610 = (num(get(K_76023, NM(123), SITE(114047))) * 0.6); add(Value(t171610), ({ const Value t171608 = q2_76024; ({ const Value t171609[] = {Value(1.0)}; invoke(t171608, NM(126), SITE(114048), t171609, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t171611 = P14_76026; ({ const Value t171612[] = {f3355(P14_76026, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t171611, NM(246), SITE(114049), t171612, uint32_t(3)); }); });
(void)({ const Value t171613 = P14_76026; ({ const Value t171614[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t171615[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_76027, undefined, t171615, uint32_t(1)); })}; invoke(t171613, NM(82), SITE(114050), t171614, uint32_t(5)); }); });
(void)({ Value t171619 = get(K_76023, NM(128), SITE(114052)); ({ const Value t171618 = ({ const Value t171616 = K_76023; ({ const Value t171617[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_76028)))}; invoke(t171616, NM(233), SITE(114051), t171617, uint32_t(2)); }); }); set(t171619, NM(25), t171618, SITE(114053)); t171618; }); });
(void)({ const Value t171620 = get(K_76023, NM(128), SITE(114054)); ({ const Value t171621[] = {({ const Value t171622 = P14_76026; ({ const Value t171623[] = {Value((-0.26))}; invoke(t171622, NM(83), SITE(114055), t171623, uint32_t(1)); }); }), ({ const Value t171624 = P14_76026; ({ const Value t171625[] = {Value(6.96)}; invoke(t171624, NM(241), SITE(114056), t171625, uint32_t(1)); }); }), Value((0.52 * num(get(T4_76025, NM(235), SITE(114057))))), Value((0.5 * num(get(T4_76025, NM(235), SITE(114058)))))}; invoke(t171620, NM(44), SITE(114059), t171621, uint32_t(4)); }); });
if ((on13_76028 > 0.5)) {
(void)({ const Value t171626[] = {K_76023, ({ const Value t171627 = P14_76026; ({ const Value t171628[] = {Value(0.0)}; invoke(t171627, NM(83), SITE(114060), t171628, uint32_t(1)); }); }), ({ const Value t171629 = P14_76026; ({ const Value t171630[] = {Value(6.8)}; invoke(t171629, NM(241), SITE(114061), t171630, uint32_t(1)); }); }), Value((5.0 * num(get(T4_76025, NM(235), SITE(114062))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_76023, NM(171), SITE(114063)), NM(203), SITE(114064))))))}; call(G.glow2_2242, undefined, t171626, uint32_t(6)); });
}
(void)({ const Value t171631 = P14_76026; ({ const Value t171632[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t171633[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_76027, undefined, t171633, uint32_t(1)); })}; invoke(t171631, NM(82), SITE(114065), t171632, uint32_t(5)); }); });
return undefined;
}
// shop 92488
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_76218 = c[0]; Value i_76219 = c[1]; Value B12_76220 = c[2]; Value T4_76221 = c[3]; 
(void)({ const double t172290 = 1.0; set(get(K_76218, NM(128), SITE(114401)), NM(162), Value(t172290), SITE(114402)); t172290; });
Value P14_76222 = ({ const Value t172291[] = {K_76218, ({ const Value t172292 = B12_76220; ({ const Value t172293[] = {Value(0.0)}; invoke(t172292, NM(83), SITE(114403), t172293, uint32_t(1)); }); }), ({ const Value t172294 = B12_76220; ({ const Value t172295[] = {Value(0.0)}; invoke(t172294, NM(241), SITE(114404), t172295, uint32_t(1)); }); }), get(B12_76220, NM(235), SITE(114405)), get(T4_76221, NM(239), SITE(114406))}; call(G.pen5_2241, undefined, t172291, uint32_t(5)); }); Value mat5_76223 = Value(function(w12580, "mat5", 1, {K_76218, T4_76221}, 2));
(void)({ const Value t172296 = Value(function(w12581, "", 1, {T4_76221}, 2)); set(mat5_76223, NM(1631), t172296, SITE(114407)); t172296; });
(void)({ const Value t172297 = G.SHOP_2872; const Value t172298 = element(t172297, ({ const Value t172299[] = {i_76219}; call(G.kindOf5_2865, undefined, t172299, uint32_t(1)); })); ({ const Value t172300[] = {K_76218, i_76219, B12_76220, T4_76221, P14_76222, mat5_76223}; call(t172298, t172297, t172300, uint32_t(6)); }); });
return undefined;
}
// function 92704
Value w12602(const Call& c) { (void)c;   const Value v_76299 = c.fn->held_()[0];  Value i_76300 = c[0]; 
return ({ const Value t172419[] = {({ const Value t172420 = v_76299; ({ const Value t172421[] = {i_76300, add(i_76300, Value(2.0))}; invoke(t172420, NM(211), SITE(114500), t172421, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(114499)), undefined, t172419, uint32_t(2)); });
}
// behind5 92893
Value w12608(const Call& c) { (void)c;     Value K_76321 = c[0]; 
(void)f3211(K_76321);
(void)f3265(K_76321);
return undefined;
}
// at14 94348
Value w12759(const Call& c) { (void)c;   const Value P14_77148 = c.fn->held_()[0]; const Value a2_77149 = c.fn->held_()[1]; const Value h4_77150 = c.fn->held_()[2]; const Value w_77155 = c.fn->held_()[3]; const Value y02_77154 = c.fn->held_()[4];  const Value t174261 = listOf(c[0]); Value x_77162 = element(t174261, 0.0); Value y_77163 = element(t174261, 1.0); 
return listed({({ const Value t174262 = P14_77148; ({ const Value t174263[] = {add(a2_77149, Value(((num(x_77162) * num(h4_77150)) * num(w_77155))))}; invoke(t174262, NM(83), SITE(115484), t174263, uint32_t(1)); }); }), ({ const Value t174264 = P14_77148; ({ const Value t174265[] = {add(y02_77154, Value((num(y_77163) * num(h4_77150))))}; invoke(t174264, NM(241), SITE(115485), t174265, uint32_t(1)); }); })});
}
// towers 98217
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value t_78453 = c[0]; 
return Value(Jmin(1.0, ({ double t177313 = ({ double t177311 = ({ double t177309 = (0.05 + (0.8 * num(({ const Value t177307[] = {t_78453, Value(8.4), Value(0.9)}; call(G.bump_3128, undefined, t177307, uint32_t(3)); })))); (t177309 + (0.8 * num(({ const Value t177308[] = {t_78453, Value(12.4), Value(0.8)}; call(G.bump_3128, undefined, t177308, uint32_t(3)); })))); }); (t177311 + (0.9 * num(({ const Value t177310[] = {t_78453, Value(18.4), Value(1.3)}; call(G.bump_3128, undefined, t177310, uint32_t(3)); })))); }); (t177313 + (0.3 * num(({ const Value t177312[] = {t_78453, Value(15.0), Value(3.0)}; call(G.bump_3128, undefined, t177312, uint32_t(3)); })))); })));
}
// vending 98246
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value K_78457 = c[0]; Value q2_78458 = c[1]; Value T4_78459 = c[2]; 
Value P14_78460 = ({ const Value t177327[] = {K_78457, T4_78459}; call(G.at7_3111, undefined, t177327, uint32_t(2)); }); double n3_78461 = (1.0 + double(i32((num(({ const Value t177328 = T4_78459; ({ const Value t177329[] = {Value(1.0)}; invoke(t177328, NM(126), SITE(117053), t177329, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_78462 = ({ const Value t177330[] = {K_78457}; call(G.near6_2238, undefined, t177330, uint32_t(1)); }); const Value t177331 = K_78457; needObject(t177331); Value L3_78463 = get(t177331, NM(171), SITE(117054));
(void)({ const Value t177332 = T4_78459; ({ const Value t177333[] = {get(T4_78459, NM(7), SITE(117055)), get(T4_78459, NM(8), SITE(117056)), Value((n3_78461 * 0.7))}; invoke(t177332, NM(315), SITE(117057), t177333, uint32_t(3)); }); });
(void)({ const Value t177334 = P14_78460; ({ const Value t177335[] = {Value((((-n3_78461) * 0.55) - 0.1)), Value(0.0), Value(((n3_78461 * 1.1) + 0.2)), Value(0.08), ({ const Value t177336[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_78462, undefined, t177336, uint32_t(1)); })}; invoke(t177334, NM(82), SITE(117058), t177335, uint32_t(5)); }); });
{ double e_78464 = 0.0;
for (; (e_78464 < n3_78461); (e_78464 = (e_78464 + 1.0))) {
(void)({ double t177339 = (((-n3_78461) * 0.55) + (e_78464 * 1.1)); f3454(K_78457, P14_78460, Value(t177339), ({ Value t177338 = get(q2_78458, NM(110), SITE(117059)); add(t177338, Value(e_78464)); }), MISSING); });
} }
(void)({ const Value t177340 = P14_78460; ({ const Value t177341[] = {Value(((n3_78461 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t177342[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_78462, undefined, t177342, uint32_t(1)); })}; invoke(t177340, NM(82), SITE(117060), t177341, uint32_t(5)); }); });
(void)({ const Value t177343 = P14_78460; ({ const Value t177344[] = {Value(((n3_78461 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t177345[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78462, undefined, t177345, uint32_t(1)); }), Value(false)}; invoke(t177343, NM(231), SITE(117061), t177344, uint32_t(5)); }); });
(void)({ const Value t177346 = P14_78460; ({ const Value t177347[] = {Value(((n3_78461 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t177348[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78462, undefined, t177348, uint32_t(1)); }), Value(false)}; invoke(t177346, NM(231), SITE(117062), t177347, uint32_t(5)); }); });
if (less(({ const Value t177349[] = {K_78457}; call(G.eve3_2965, undefined, t177349, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177350 = get(K_78457, NM(128), SITE(117063)); invoke(t177350, NM(31), SITE(117064), nullptr, uint32_t(0)); });
(void)({ const Value t177351 = get(K_78457, NM(128), SITE(117065)); ({ const Value t177352[] = {({ const Value t177353 = P14_78460; ({ const Value t177354[] = {Value(0.0)}; invoke(t177353, NM(83), SITE(117066), t177354, uint32_t(1)); }); }), ({ const Value t177355 = P14_78460; ({ const Value t177356[] = {Value((-0.05))}; invoke(t177355, NM(241), SITE(117067), t177356, uint32_t(1)); }); })}; invoke(t177351, NM(180), SITE(117068), t177352, uint32_t(2)); }); });
(void)({ const Value t177357 = get(K_78457, NM(128), SITE(117069)); ({ const Value t177358[] = {Value(1.0), Value(0.16)}; invoke(t177357, NM(155), SITE(117070), t177358, uint32_t(2)); }); });
(void)({ const Value t177359[] = {K_78457, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_78460, NM(235), SITE(117071))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t177360[] = {K_78457}; call(G.eve3_2965, undefined, t177360, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177359, uint32_t(6)); });
(void)({ const Value t177361 = get(K_78457, NM(128), SITE(117072)); invoke(t177361, NM(38), SITE(117073), nullptr, uint32_t(0)); });
{ double e_78465 = 0.0;
for (; (e_78465 < 4.0); (e_78465 = (e_78465 + 1.0))) {
{
double a2_78466 = ({ double t177364 = ({ Value t177363 = get(K_78457, NM(123), SITE(117074)); (num(t177363) * (1.7 + (e_78465 * 0.3))); }); (t177364 + (e_78465 * 2.0)); });
(void)({ const Value t177365 = P14_78460; ({ const Value t177366[] = {Value((std::sin(a2_78466) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_78466 * 1.7) + e_78465))))), Value(0.03), ({ const Value t177367 = K_78457; ({ const Value t177368[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t177369[] = {K_78457}; call(G.eve3_2965, undefined, t177369, uint32_t(1)); }))))}; invoke(t177367, NM(233), SITE(117075), t177368, uint32_t(2)); }); }), Value(false)}; invoke(t177365, NM(231), SITE(117076), t177366, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t177370 = T4_78459; ({ const Value t177371[] = {Value(3.0)}; invoke(t177370, NM(126), SITE(117077), t177371, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t177372[] = {K_78457}; call(G.hourOf_2954, undefined, t177372, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t177373 = K_78457; ({ const Value t177374[] = {Value((num(get(q2_78458, NM(77), SITE(117078))) - 0.3)), Value((num(get(q2_78458, NM(108), SITE(117079))) - 0.3)), ({ Obj* t177375 = object(3); copyInto(t177375, ({ const Value t177376 = K_78457; ({ const Value t177377[] = {get(q2_78458, NM(110), SITE(117080))}; invoke(t177376, NM(353), SITE(117081), t177377, uint32_t(1)); }); })); t177375->put(NM(113), TX(657)); t177375->put(NM(114), Value(1.0)); Value{t177375}; })}; invoke(t177373, NM(125), SITE(117082), t177374, uint32_t(3)); }); });
}
return undefined;
}
// netpile 98953
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value K_78975 = c[0]; Value q2_78976 = c[1]; Value T4_78977 = c[2]; 
Value P14_78978 = ({ const Value t178954[] = {K_78975, T4_78977}; call(G.at7_3111, undefined, t178954, uint32_t(2)); }); Value f3_78979 = ({ const Value t178955[] = {K_78975}; call(G.near6_2238, undefined, t178955, uint32_t(1)); });
(void)({ const Value t178956 = T4_78977; ({ const Value t178957[] = {get(T4_78977, NM(7), SITE(118035)), get(T4_78977, NM(8), SITE(118036)), Value(1.6)}; invoke(t178956, NM(315), SITE(118037), t178957, uint32_t(3)); }); });
(void)({ const Value t178958 = P14_78978; ({ const Value t178959[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t178960[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_78979, undefined, t178960, uint32_t(1)); })}; invoke(t178958, NM(481), SITE(118038), t178959, uint32_t(2)); }); });
(void)({ const Value t178961 = P14_78978; ({ const Value t178962[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t178963[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_78979, undefined, t178963, uint32_t(1)); }), Value(0.8)}; invoke(t178961, NM(246), SITE(118039), t178962, uint32_t(3)); }); });
{ double e_78980 = 0.0;
for (; (e_78980 < 5.0); (e_78980 = (e_78980 + 1.0))) {
(void)({ const Value t178965 = P14_78978; ({ const Value t178966[] = {Value(((-1.0) + (e_78980 * 0.5))), Value((0.5 + (0.2 * double(i32(e_78980) & i32(1.0))))), Value(0.13), ({ const Value t178967[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_78979, undefined, t178967, uint32_t(1)); }), Value(false)}; invoke(t178965, NM(231), SITE(118040), t178966, uint32_t(5)); }); });
} }
{ double e_78981 = 0.0;
for (; (e_78981 < 3.0); (e_78981 = (e_78981 + 1.0))) {
(void)({ const Value t178969 = P14_78978; ({ const Value t178970[] = {Value((1.8 + (e_78981 * 0.1))), Value((e_78981 * 0.3)), Value(0.8), Value(0.28), ({ const Value t178971[] = {({ Value t178972 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t178972, e_78981); })}; call(f3_78979, undefined, t178971, uint32_t(1)); })}; invoke(t178969, NM(82), SITE(118041), t178970, uint32_t(5)); }); });
} }
(void)({ const Value t178973 = P14_78978; ({ const Value t178974[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t178975[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_78979, undefined, t178975, uint32_t(1)); })}; invoke(t178973, NM(231), SITE(118042), t178974, uint32_t(4)); }); });
return undefined;
}
// function 99051
Value w13052(const Call& c) { (void)c;   const Value K_79046 = c.fn->held_()[0]; const Value q2_79047 = c.fn->held_()[1];  Value X_79049 = c[0]; Value d_79050 = c[1]; Value u_79051 = c[2]; 
(void)({ const Value t179172 = K_79046; ({ const Value t179173[] = {TX(8695), X_79049, get(q2_79047, NM(108), SITE(118131)), made(SHAPE(1608), {d_79050, Value((num(u_79051) * 5.0)), TX(634)})}; invoke(t179172, NM(946), SITE(118132), t179173, uint32_t(4)); }); });
{ double j_79052 = 0.0;
for (; (j_79052 < 4.0); (j_79052 = (j_79052 + 1.0))) {
(void)({ const Value t179175 = K_79046; ({ const Value t179176[] = {TX(8695), Value((num(X_79049) - (num(d_79050) * (1.5 + (j_79052 * 0.7))))), get(q2_79047, NM(108), SITE(118133)), made(SHAPE(1687), {d_79050, Value(({ double t179177 = (num(u_79051) * 11.0); (t179177 + j_79052); })), TX(382), Value(0.36)})}; invoke(t179175, NM(946), SITE(118134), t179176, uint32_t(4)); }); });
} }
return undefined;
}
// sh3 101476
Value f13238(Value q2_79831, double k_79832) { 
return ({ const Value t180721 = q2_79831; ({ const Value t180722[] = {Value(function(w13239, "", 1, {Value(k_79832)}, 2))}; invoke(t180721, NM(16), SITE(119124), t180722, uint32_t(1)); }); });
}
// speakers 103051
Value w13326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80375 = c[0]; Value d_80376 = c[1]; Value t181422 = c[2]; if (t181422.undef()) t181422 = Value(3.0); Value n3_80377 = t181422; 
(void)({ const Value t181423 = self; ({ const Value t181424[] = {X_80375, d_80376}; invoke(t181423, NM(53), SITE(119555), t181424, uint32_t(2)); }); });
{ double i_80378 = 0.0;
for (; less(Value(i_80378), n3_80377, 0); (i_80378 = (i_80378 + 1.0))) {
{
double y_80379 = (i_80378 * 1.02);
(void)({ const Value t181426 = self; ({ const Value t181427[] = {X_80375, add(X_80375, Value(1.2)), d_80376, add(d_80376, Value(0.9)), Value(y_80379), Value((y_80379 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181426, NM(82), SITE(119556), t181427, uint32_t(7)); }); });
(void)({ const Value t181428 = self; ({ const Value t181429[] = {add(X_80375, Value(0.6)), Value((y_80379 + 0.4)), Value(0.34), Value((num(d_80376) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t181428, NM(231), SITE(119557), t181429, uint32_t(5)); }); });
(void)({ const Value t181430 = self; ({ const Value t181431[] = {add(X_80375, Value(0.6)), Value((y_80379 + 0.82)), Value(0.11), Value((num(d_80376) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t181430, NM(231), SITE(119558), t181431, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 106279
Value w13630(const Call& c) { (void)c;     Value i_82155 = c[0]; 
return Value((equal(get(i_82155, NM(56), SITE(121625)), TX(40)) || (equal(get(i_82155, NM(56), SITE(121626)), TX(41)) && ({ Value t185286 = get(i_82155, NM(106), SITE(121627)); !equal(t185286, ({ 0.0; undefined; })); }))));
}
// function 106424
Value w13674(const Call& c) { (void)c;   const Value o_82345 = c.fn->held_()[0];  Value f3_82360 = c[0]; 
return Value((num(({ const Value t185522[] = {f3_82360}; call(o_82345, undefined, t185522, uint32_t(1)); })) - 2.2));
}
// function 106926
Value w13781(const Call& c) { (void)c;   const double w_82858 = num(c.fn->held_()[0]); const double h4_82859 = num(c.fn->held_()[1]); const Value t_82860 = c.fn->held_()[2];  Value B12_82862 = c[0]; 
(void)({ const Value t186222 = B12_82862; ({ const Value t186223[] = {Value(((-w_82858) / 2.0)), Value(0.0), Value(w_82858), Value(h4_82859), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t186222, NM(82), SITE(122449), t186223, uint32_t(6)); }); });
(void)({ const Value t186224 = B12_82862; ({ const Value t186225[] = {t_82860, Value(0.0), Value((h4_82859 * 0.27)), Value(Jmin((h4_82859 * 0.72), ((w_82858 * 1.9) / num(lengthOf(t_82860, SITE(122450)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t186224, NM(37), SITE(122451), t186225, uint32_t(5)); }); });
return undefined;
}
// mesh 106935
Value w13783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82865 = c[0]; Value out10_82866 = c[1]; Value i_82867 = c[2]; 
Value V3_82868 = Value(array()); Value q2_82869 = get(self, NM(554), SITE(122452)); double a2_82870 = ({ Value t186227 = get(i_82867, NM(135), SITE(122453)); (num(t186227) * G.CHUNK_3381); }); double b_82871 = (a2_82870 + G.CHUNK_3381); Value D9_82872 = get(self, NM(862), SITE(122454)); Value put6_82875 = Value(function(w13786, "put6", 5, {D9_82872, V3_82868, self}, 2)); double H6_82876 = 6.2;
for (Walk t186228(({ const Value t186230 = ({ Arr* t186229 = array(1); spread(t186229, get(self, NM(3154), SITE(122455))); Value{t186229}; }); invoke(t186230, NM(201), SITE(122456), nullptr, uint32_t(0)); })); t186228.next();) { Value e_82901 = t186228.now();
if (f13788(get(e_82901, NM(83), SITE(122457)), a2_82870, b_82871)) {
{
Value f3_82902 = f13784(Value(({ Value t186231 = get(e_82901, NM(83), SITE(122458)); (num(t186231) - (num(get(e_82901, NM(770), SITE(122459))) / 2.0)); })), sc_82865, out10_82866); Value g_82903 = f13784(({ Value t186232 = get(e_82901, NM(83), SITE(122460)); add(t186232, Value((num(get(e_82901, NM(770), SITE(122461))) / 2.0))); }), sc_82865, out10_82866);
for (Walk t186233(listed({listed({Value(function(w13789, "", 0, {}, 2)), f3_82902, g_82903, Value((-1.0)), Value(1.0)}), listed({Value(function(w13790, "", 1, {}, 2)), g_82903, f3_82902, Value((-1.0)), Value(1.0)})})); t186233.next();) { const Value t186234 = listOf(t186233.now()); Value o_82905 = element(t186234, 0.0); Value x_82906 = element(t186234, 1.0); Value y_82907 = element(t186234, 2.0); Value m0_82908 = element(t186234, 3.0); Value m1_82909 = element(t186234, 4.0);
(void)({ const Value t186235[] = {get(e_82901, NM(193), SITE(122462)), f13785(x_82906, ({ const Value t186236[] = {x_82906}; call(o_82905, undefined, t186236, uint32_t(1)); }), Value(0.0), out10_82866), f13785(y_82907, ({ const Value t186237[] = {y_82907}; call(o_82905, undefined, t186237, uint32_t(1)); }), Value(0.0), out10_82866), f13785(y_82907, ({ const Value t186238[] = {y_82907}; call(o_82905, undefined, t186238, uint32_t(1)); }), Value(H6_82876), out10_82866), f13785(x_82906, ({ const Value t186239[] = {x_82906}; call(o_82905, undefined, t186239, uint32_t(1)); }), Value(H6_82876), out10_82866), Value(0.92), m0_82908, m1_82909}; call(put6_82875, undefined, t186235, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_82869, NM(56), SITE(122463)), TX(1410))) {
{ double x_82910 = (std::floor((num(get(q2_82869, NM(96), SITE(122464))) / 12.0)) - 1.0);
for (; ({ double t186241 = (x_82910 * 12.0); less(Value(t186241), get(q2_82869, NM(95), SITE(122465)), 3); }); (x_82910 = (x_82910 - 1.0))) {
{
double s2_82911 = (x_82910 * 12.0);
if (!f13788(Value(s2_82911), a2_82870, b_82871)) {
continue;
}
Value f3_82912 = f13784(Value(s2_82911), sc_82865, out10_82866); Value g_82913 = f13784(Value((s2_82911 + 12.0)), sc_82865, out10_82866); Value key7_82914 = add(TX(8780), Value(Jmod((Jmod(x_82910, 6.0) + 6.0), 6.0))); Value d_82915 = ({ const Value t186242 = D9_82872; ({ const Value t186243[] = {key7_82914}; invoke(t186242, NM(176), SITE(122466), t186243, uint32_t(1)); }); });
if (({ Value t186247 = ({ Value t186245; t186245 = ({ const Value t186246 = d_82915; if (t186246.none()) goto L186244; get(t186246, NM(7), SITE(122467)); }); L186244: t186245; }); equal(t186247, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t186248(listed({Value((-8.62)), add(get(f3_82912, NM(1678), SITE(122468)), Value(1.62))})); t186248.next();) { Value o_82916 = t186248.now();
(void)({ const Value t186249[] = {key7_82914, f13785(f3_82912, o_82916, add(Value(H6_82876), element(get(d_82915, NM(82), SITE(122469)), 1.0)), out10_82866), f13785(g_82913, o_82916, add(Value(H6_82876), element(get(d_82915, NM(82), SITE(122470)), 1.0)), out10_82866), f13785(g_82913, o_82916, add(Value(H6_82876), element(get(d_82915, NM(82), SITE(122471)), 3.0)), out10_82866), f13785(f3_82912, o_82916, add(Value(H6_82876), element(get(d_82915, NM(82), SITE(122472)), 3.0)), out10_82866)}; call(put6_82875, undefined, t186249, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t186250 = get(q2_82869, NM(1585), SITE(122473)); ({ const Value t186251[] = {Value(function(w13791, "", 2, {put6_82875, q2_82869, sc_82865, out10_82866, Value(a2_82870), Value(b_82871)}, 2))}; invoke(t186250, NM(21), SITE(122474), t186251, uint32_t(1)); }); });
if (equal(get(q2_82869, NM(56), SITE(122475)), TX(1761))) {
{
Value s2_82927 = (less(get(q2_82869, NM(84), SITE(122478)), Value(0.0), 1) ? Value((num(get(q2_82869, NM(95), SITE(122476))) - 9.3)) : add(get(q2_82869, NM(96), SITE(122477)), Value(9.3)));
if ((f13788(s2_82927, a2_82870, b_82871) && less(get(q2_82869, NM(84), SITE(122479)), Value(0.0), 1))) {
{
Value f3_82928 = f13784(s2_82927, sc_82865, out10_82866); double y_82929 = 7.35;
(void)({ const Value t186252[] = {TX(8781), f13785(f3_82928, Value((-6.5)), Value(y_82929), out10_82866), f13785(f3_82928, Value(1.6), Value(y_82929), out10_82866), f13785(f3_82928, Value(1.6), Value((y_82929 + 1.33)), out10_82866), f13785(f3_82928, Value((-6.5)), Value((y_82929 + 1.33)), out10_82866)}; call(put6_82875, undefined, t186252, uint32_t(5)); });
}
}
}
}
for (Walk t186253(get(self, NM(2190), SITE(122480))); t186253.next();) { Value w_82930 = t186253.now();
if (f13788(get(w_82930, NM(83), SITE(122481)), a2_82870, b_82871)) {
{
Value f3_82931 = f13784(get(w_82930, NM(83), SITE(122482)), sc_82865, out10_82866); Value d_82932 = ({ const Value t186254 = D9_82872; ({ const Value t186255[] = {get(w_82930, NM(193), SITE(122483))}; invoke(t186254, NM(176), SITE(122484), t186255, uint32_t(1)); }); });
if (({ Value t186259 = ({ Value t186257; t186257 = ({ const Value t186258 = d_82932; if (t186258.none()) goto L186256; get(t186258, NM(7), SITE(122485)); }); L186256: t186257; }); equal(t186259, ({ 0.0; undefined; })); })) {
continue;
}
const Value t186260 = listOf(f13785(f3_82931, Value((30.0 - num(get(w_82930, NM(108), SITE(122486))))), Value(0.0), out10_82866)); Value x_82933 = element(t186260, 0.0); Value z_82934 = element(t186260, 2.0); double y_82935 = ({ Value t186261 = get(f3_82931, NM(200), SITE(122487)); (num(t186261) - num(get(out10_82866, NM(8), SITE(122488)))); }); Value u_82936 = Value(function(w13793, "u", 1, {d_82932, self}, 2)); Value v_82937 = Value(function(w13794, "v", 1, {d_82932, self}, 2)); const Value t186262 = listOf(get(d_82932, NM(82), SITE(122489))); Value m0_82938 = element(t186262, 0.0); Value h0_82939 = element(t186262, 1.0); Value m1_82940 = element(t186262, 2.0); Value h1_82941 = element(t186262, 3.0);
for (Walk t186263(listed({listed({m0_82938, h0_82939}), listed({m1_82940, h0_82939}), listed({m1_82940, h1_82941}), listed({m0_82938, h0_82939}), listed({m1_82940, h1_82941}), listed({m0_82938, h1_82941})})); t186263.next();) { const Value t186264 = listOf(t186263.now()); Value m3_82944 = element(t186264, 0.0); Value h4_82945 = element(t186264, 1.0);
(void)({ const Value t186265 = V3_82868; ({ const Value t186266[] = {x_82933, add(Value(y_82935), h4_82945), z_82934, ({ const Value t186267[] = {m3_82944}; call(u_82936, undefined, t186267, uint32_t(1)); }), ({ const Value t186268[] = {h4_82945}; call(v_82937, undefined, t186268, uint32_t(1)); }), ({ const Value t186269 = m3_82944; truthy(t186269) ? t186269 : Value(0.001); }), Value(1.0)}; invoke(t186265, NM(2), SITE(122490), t186266, uint32_t(7)); }); });
}
}
}
}
return V3_82868;
}
// floor 110658
Value w13975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_83568 = c[0]; Value x_83569 = c[1]; Value z_83570 = c[2]; Value s2_83571 = c[3]; 
const Value t187717 = listOf(({ const Value t187715 = get(self, NM(122), SITE(123577)); ({ const Value t187716[] = {add(x_83569, get(out10_83568, NM(7), SITE(123578))), add(z_83570, get(out10_83568, NM(108), SITE(123579))), s2_83571}; invoke(t187715, NM(2316), SITE(123580), t187716, uint32_t(3)); }); })); Value X_83572 = element(t187717, 0.0); Value l_83573 = element(t187717, 1.0); Value p_83574 = ({ const Value t187718 = self; ({ const Value t187719[] = {X_83572, out10_83568}; invoke(t187718, NM(173), SITE(123581), t187719, uint32_t(2)); }); }); Value o_83575 = ({ const Value t187720[] = {p_83574, l_83573}; call(G.unbow_3195, undefined, t187720, uint32_t(2)); }); double side7_83576 = (less(o_83575, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_83575))), add(((side7_83576 < 0.0) ? get(p_83574, NM(1665), SITE(123584)) : get(p_83574, NM(1666), SITE(123585))), Value(0.1)), 0) ? get(p_83574, NM(200), SITE(123582)) : ({ const Value t187721 = self; ({ const Value t187722[] = {p_83574, Value(side7_83576), Value(std::fabs(num(o_83575))), X_83572}; invoke(t187721, NM(1166), SITE(123583), t187722, uint32_t(4)); }); }));
}
// function 110916
Value w14030(const Call& c) { (void)c;     Value v_83854 = c[0]; Value i2_83855 = c[1]; 
return add(v_83854, Value((num(i2_83855) * 7.0)));
}
// function 110932
Value w14033(const Call& c) { (void)c;     Value v_83872 = c[0]; 
return Value((num(v_83872) * 0.8));
}
// post 111072
Value w14071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83986 = c[0]; Value p_83987 = c[1]; Value at14_83988 = c[2]; Value o_83989 = c[3]; Value w_83990 = c[4]; Box* h4_83991 = box(c[5]); Value d_83992 = c[6]; Value col_83993 = c[7]; Value t188547 = c[8]; if (t188547.undef()) t188547 = Value(0.0); Value up6_83994 = t188547; Value t188548 = c[9]; if (t188548.undef()) t188548 = Value(3.0); Value kind3_83995 = t188548; 
if (less(up6_83994, Value(0.0), 2)) {
{
double u_84004 = ({ Value t188551 = up6_83994; Jmin(Jmin(num(t188551), (-0.3)), (num(({ const Value t188549 = self; ({ const Value t188550[] = {p_83987, o_83989}; invoke(t188549, NM(2169), SITE(124438), t188550, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_83991->v = ({ Value t188552 = h4_83991->v; add(t188552, Value((num(up6_83994) - u_84004))); }));
(void)(up6_83994 = Value(u_84004));
}
}
Value y_83996 = ({ Value t188553 = get(p_83987, NM(200), SITE(124439)); add(t188553, up6_83994); }); Value a2_83997 = ({ const Value t188554[] = {p_83987, Value((num(o_83989) - (num(w_83990) / 2.0))), y_83996}; call(at14_83988, undefined, t188554, uint32_t(3)); }); Value b_83998 = ({ const Value t188555[] = {p_83987, add(o_83989, Value((num(w_83990) / 2.0))), y_83996}; call(at14_83988, undefined, t188555, uint32_t(3)); }); double dx_83999 = (num(get(p_83987, NM(115), SITE(124440))) * num(d_83992)); double dz_84000 = ((-num(get(p_83987, NM(128), SITE(124441)))) * num(d_83992));
(void)({ const Value t188556 = L3_83986; ({ const Value t188557[] = {a2_83997, b_83998, f14072(b_83998, h4_83991), f14072(a2_83997, h4_83991), f14074(col_83993, (equal(kind3_83995, Value(2.0)) ? 1.0 : 0.86)), kind3_83995}; invoke(t188556, NM(1626), SITE(124442), t188557, uint32_t(6)); }); });
if (less(o_83989, Value(0.0), 1)) {
(void)({ const Value t188558 = L3_83986; ({ const Value t188559[] = {f14073(a2_83997, dx_83999, dz_84000), a2_83997, f14072(a2_83997, h4_83991), f14072(f14073(a2_83997, dx_83999, dz_84000), h4_83991), f14074(col_83993, (equal(kind3_83995, Value(2.0)) ? 1.0 : 0.72)), kind3_83995}; invoke(t188558, NM(1626), SITE(124443), t188559, uint32_t(6)); }); });
} else {
(void)({ const Value t188560 = L3_83986; ({ const Value t188561[] = {b_83998, f14073(b_83998, dx_83999, dz_84000), f14072(f14073(b_83998, dx_83999, dz_84000), h4_83991), f14072(b_83998, h4_83991), f14074(col_83993, (equal(kind3_83995, Value(2.0)) ? 1.0 : 0.72)), kind3_83995}; invoke(t188560, NM(1626), SITE(124444), t188561, uint32_t(6)); }); });
}
(void)({ const Value t188562 = L3_83986; ({ const Value t188563[] = {f14072(a2_83997, h4_83991), f14072(b_83998, h4_83991), f14072(f14073(b_83998, dx_83999, dz_84000), h4_83991), f14072(f14073(a2_83997, dx_83999, dz_84000), h4_83991), f14074(col_83993, 1.06), kind3_83995}; invoke(t188562, NM(1626), SITE(124445), t188563, uint32_t(6)); }); });
if (less(up6_83994, Value(0.0), 1)) {
(void)({ const Value t188564 = L3_83986; ({ const Value t188565[] = {f14073(a2_83997, dx_83999, dz_84000), f14073(b_83998, dx_83999, dz_84000), b_83998, a2_83997, f14074(col_83993, 0.5), kind3_83995}; invoke(t188564, NM(1626), SITE(124446), t188565, uint32_t(6)); }); });
}
return undefined;
}
// function 111595
Value w14169(const Call& c) { (void)c;   const Value face4_84580 = c.fn->held_()[0]; const Value st4_84534 = c.fn->held_()[1];  Value K_84584 = c[0]; 
(void)({ const Value t189972 = ({ const Value t189971 = ({ const Value t189970 = ({ Value t189968; t189968 = ({ const Value t189969 = face4_84580; if (t189969.none()) goto L189967; get(t189969, NM(307), SITE(125839)); }); L189967: t189968; }); truthy(t189970) ? t189970 : get(get(get(st4_84534, NM(4), SITE(125840)), NM(78), SITE(125841)), NM(1367), SITE(125842)); }); truthy(t189971) ? t189971 : get(K_84584, NM(1367), SITE(125843)); }); ({ const Value t189973[] = {({ Obj* t189974 = object(2); copyInto(t189974, K_84584); t189974->put(NM(388), Value(true)); Value{t189974}; })}; call(t189972, undefined, t189973, uint32_t(1)); }); });
return undefined;
}
// wall4 111943
Value f14205(Value a3_84906, Value b_84907, Value ha_84908, Value hb_84909, Value V3_84885, Value lean5_84880) { 
for (Walk t190396(listed({listed({a3_84906, Value(0.0)}), listed({b_84907, Value(0.0)}), listed({b_84907, hb_84909}), listed({a3_84906, Value(0.0)}), listed({b_84907, hb_84909}), listed({a3_84906, ha_84908})})); t190396.next();) { const Value t190397 = listOf(t190396.now()); Value q2_84910 = element(t190397, 0.0); Value y_84911 = element(t190397, 1.0);
(void)({ const Value t190398 = V3_84885; ({ Arr* t190399 = array(6); spread(t190399, q2_84910); t190399->push(Value((-1.0))); t190399->push(Value((-1.0))); t190399->push(Value(0.0)); t190399->push(y_84911); spread(t190399, lean5_84880); const Value t190399r = invoke(t190398, NM(2), SITE(126302), t190399->a, uint32_t(t190399->n)); keep(t190399); t190399r; }); });
}
return undefined;
}
// map 112478
Value f14252(Value e_85219, Value yaw_85198) { Globals& G = *now_; 
return listed({({ const Value t191302[] = {Value((num(yaw_85198) - num(get(e_85219, NM(95), SITE(127277)))))}; call(G.wrap_3593, undefined, t191302, uint32_t(1)); }), Value(0.0), Value(({ Value t191303 = get(e_85219, NM(283), SITE(127278)); (num(t191303) / num(get(e_85219, NM(770), SITE(127279)))); })), Value(({ Value t191304 = get(e_85219, NM(283), SITE(127280)); (num(t191304) / num(get(e_85219, NM(200), SITE(127281)))); }))});
}
// back 115117
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85728 = c[0]; 
(void)({ const Value t192787 = P14_85728; ({ const Value t192788[] = {({ const Value t192789[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3628, undefined, t192789, uint32_t(4)); }), TX(1424), Value(0.35)}; invoke(t192787, NM(181), SITE(127824), t192788, uint32_t(3)); }); });
(void)({ const Value t192790[] = {P14_85728, ({ const Value t192791[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3630, undefined, t192791, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3671, undefined, t192790, uint32_t(5)); });
(void)({ const Value t192792 = P14_85728; ({ const Value t192793[] = {({ const Value t192794[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3630, undefined, t192794, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t192792, NM(181), SITE(127825), t192793, uint32_t(3)); }); });
(void)({ const Value t192795[] = {P14_85728, ({ const Value t192796[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3628, undefined, t192796, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3671, undefined, t192795, uint32_t(5)); });
(void)({ const Value t192797[] = {P14_85728, ({ const Value t192798[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3628, undefined, t192798, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3671, undefined, t192797, uint32_t(5)); });
(void)({ const Value t192799 = P14_85728; ({ const Value t192800[] = {({ const Value t192801[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3628, undefined, t192801, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192799, NM(183), SITE(127826), t192800, uint32_t(4)); }); });
(void)({ const Value t192802 = P14_85728; ({ const Value t192803[] = {({ const Value t192804[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3628, undefined, t192804, uint32_t(5)); }), TX(2510)}; invoke(t192802, NM(181), SITE(127827), t192803, uint32_t(2)); }); });
(void)({ const Value t192805[] = {P14_85728, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8907), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t192805, uint32_t(5)); });
(void)({ const Value t192806[] = {P14_85728, Value(34.0), Value(47.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t192806, uint32_t(6)); });
(void)({ const Value t192807 = P14_85728; ({ const Value t192808[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t192807, NM(573), SITE(127828), t192808, uint32_t(4)); }); });
(void)({ const Value t192809 = P14_85728; ({ const Value t192810[] = {({ const Value t192811[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3628, undefined, t192811, uint32_t(5)); }), G.KEI_3647}; invoke(t192809, NM(181), SITE(127829), t192810, uint32_t(2)); }); });
(void)({ const Value t192812 = P14_85728; ({ const Value t192813[] = {TX(1421), ({ const Value t192814[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3628, undefined, t192814, uint32_t(5)); })}; invoke(t192812, NM(257), SITE(127830), t192813, uint32_t(2)); }); });
return undefined;
}
// nose 115190
Value w14412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85739 = c[0]; 
Value f3_85740 = ({ const Value t192902[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3627, undefined, t192902, uint32_t(6)); });
(void)({ const Value t192903 = P14_85739; ({ const Value t192904[] = {f3_85740}; invoke(t192903, NM(181), SITE(127856), t192904, uint32_t(1)); }); });
(void)({ const Value t192905 = P14_85739; ({ const Value t192906[] = {f3_85740, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.5), G.SH_3636, Value(0.06)}), listed({Value(0.94), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192905, NM(236), SITE(127857), t192906, uint32_t(4)); }); });
(void)({ const Value t192907 = P14_85739; ({ const Value t192908[] = {f3_85740, Value(0.7), TX(2505), Value(0.7)}; invoke(t192907, NM(183), SITE(127858), t192908, uint32_t(4)); }); });
(void)({ const Value t192909 = P14_85739; ({ const Value t192910[] = {({ const Value t192911[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t192911, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t192909, NM(236), SITE(127859), t192910, uint32_t(4)); }); });
(void)({ const Value t192912 = P14_85739; ({ const Value t192913[] = {({ const Value t192914[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3630, undefined, t192914, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192912, NM(183), SITE(127860), t192913, uint32_t(4)); }); });
(void)({ Value t192915 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4585(P14_85739, t192915, TX(12), made(SHAPE(2053), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t192916 = P14_85739; ({ const Value t192917[] = {TX(8912), Value(1.4), TX(1424), Value(0.9)}; invoke(t192916, NM(183), SITE(127861), t192917, uint32_t(4)); }); });
Value g_85741 = ({ const Value t192918[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3628, undefined, t192918, uint32_t(5)); });
(void)({ const Value t192919[] = {P14_85739, g_85741, Value(72.0), Value(108.0)}; call(G.hole2_3653, undefined, t192919, uint32_t(4)); });
(void)({ const Value t192920[] = {P14_85739, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2532), Value(0.8), Value(1.5)}; call(G.slats_3652, undefined, t192920, uint32_t(9)); });
(void)({ const Value t192921 = P14_85739; ({ const Value t192922[] = {g_85741, Value(1.2), TX(2510), Value(0.9)}; invoke(t192921, NM(183), SITE(127862), t192922, uint32_t(4)); }); });
(void)f4564(P14_85739, TX(180), Value(57.0), 92.0, 9.4, TX(2510), undefined);
(void)({ const Value t192923[] = {P14_85739, Value(77.0), Value(4.0), listed({listed({TX(1857), Value(99.0)})})}; call(G.discs_3690, undefined, t192923, uint32_t(4)); });
(void)({ const Value t192924 = P14_85739; ({ const Value t192925[] = {TX(8816), ({ const Value t192926[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3629, undefined, t192926, uint32_t(3)); })}; invoke(t192924, NM(257), SITE(127863), t192925, uint32_t(2)); }); });
(void)({ const Value t192927 = P14_85739; ({ const Value t192928[] = {({ const Value t192929[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3628, undefined, t192929, uint32_t(5)); }), TX(2510)}; invoke(t192927, NM(181), SITE(127864), t192928, uint32_t(2)); }); });
(void)({ const Value t192930 = P14_85739; ({ const Value t192931[] = {({ const Value t192932[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3628, undefined, t192932, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t192930, NM(236), SITE(127865), t192931, uint32_t(4)); }); });
(void)({ const Value t192933 = P14_85739; ({ const Value t192934[] = {TX(8913), Value(3.2), TX(2510), Value(1.0)}; invoke(t192933, NM(183), SITE(127866), t192934, uint32_t(4)); }); });
(void)({ const Value t192935 = P14_85739; ({ const Value t192936[] = {({ const Value t192937[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3628, undefined, t192937, uint32_t(5)); }), TX(2531), Value(0.7)}; invoke(t192935, NM(181), SITE(127867), t192936, uint32_t(3)); }); });
(void)({ const Value t192938 = P14_85739; ({ const Value t192939[] = {TX(8914), Value(3.0), TX(2532), Value(0.7)}; invoke(t192938, NM(183), SITE(127868), t192939, uint32_t(4)); }); });
(void)({ const Value t192940[] = {P14_85739, Value(75.0), TX(1830)}; call(G.plate4_6677, undefined, t192940, uint32_t(3)); });
(void)({ const Value t192941 = P14_85739; ({ const Value t192942[] = {({ const Value t192943[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3628, undefined, t192943, uint32_t(5)); }), TX(2510)}; invoke(t192941, NM(181), SITE(127869), t192942, uint32_t(2)); }); });
(void)({ const Value t192944 = P14_85739; ({ const Value t192945[] = {({ const Value t192946[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3628, undefined, t192946, uint32_t(5)); }), TX(2510)}; invoke(t192944, NM(181), SITE(127870), t192945, uint32_t(2)); }); });
(void)({ const Value t192947[] = {P14_85739, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510)}; call(G.ears2_3644, undefined, t192947, uint32_t(6)); });
(void)({ const Value t192948 = P14_85739; ({ const Value t192949[] = {({ const Value t192950[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3628, undefined, t192950, uint32_t(5)); }), TX(2510)}; invoke(t192948, NM(96), SITE(127871), t192949, uint32_t(2)); }); });
(void)({ const Value t192951 = P14_85739; ({ const Value t192952[] = {({ const Value t192953[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3628, undefined, t192953, uint32_t(5)); }), TX(1596), Value(0.8)}; invoke(t192951, NM(96), SITE(127872), t192952, uint32_t(3)); }); });
return undefined;
}
// function 115280
Value w14418(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85748 = c.fn->held_()[0];   
for (Walk t193053(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t193053.next();) { Value x_85750 = t193053.now();
(void)({ const Value t193054 = P14_85748; ({ const Value t193055[] = {({ const Value t193056[] = {x_85750, Value(210.0), add(x_85750, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3628, undefined, t193056, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t193054, NM(181), SITE(127898), t193055, uint32_t(3)); }); });
}
return undefined;
}
// first 115770
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85828 = c[0]; 
(void)({ const Value t193614 = P14_85828; ({ const Value t193615[] = {({ const Value t193616[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193616, uint32_t(5)); }), TX(2549)}; invoke(t193614, NM(181), SITE(128055), t193615, uint32_t(2)); }); });
(void)({ const Value t193617 = P14_85828; ({ const Value t193618[] = {({ const Value t193619[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193619, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193617, NM(236), SITE(128056), t193618, uint32_t(4)); }); });
return undefined;
}
// function 116847
Value w14539(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86008 = c.fn->held_()[0];   
(void)({ const Value t194618 = P14_86008; ({ const Value t194619[] = {({ const Value t194620[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3628, undefined, t194620, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t194618, NM(236), SITE(128351), t194619, uint32_t(4)); }); });
(void)({ const Value t194621 = P14_86008; ({ const Value t194622[] = {({ const Value t194623[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3629, undefined, t194623, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t194621, NM(181), SITE(128352), t194622, uint32_t(2)); }); });
(void)({ const Value t194624 = P14_86008; ({ const Value t194625[] = {TX(9011), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t194624, NM(181), SITE(128353), t194625, uint32_t(2)); }); });
(void)({ const Value t194626 = P14_86008; ({ const Value t194627[] = {TX(9012), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t194626, NM(181), SITE(128354), t194627, uint32_t(2)); }); });
for (Walk t194628(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t194628.next();) { const Value t194629 = listOf(t194628.now()); Value y_86011 = element(t194629, 0.0); Value o_86012 = element(t194629, 1.0); Value c2_86013 = element(t194629, 2.0);
{ double i_86014 = (-4.0);
for (; (i_86014 < 5.0); (i_86014 = (i_86014 + 1.0))) {
{
Value x_86015 = add(Value((i_86014 * 34.0)), o_86012);
(void)({ const Value t194631 = P14_86008; ({ const Value t194632[] = {glue({TX(1643), Value((num(x_86015) - 24.0)), TX(1), Value((num(y_86011) - 22.0)), TX(2526), Value((num(x_86015) - 22.0)), TX(1), add(y_86011, Value(10.0)), TX(197), add(x_86015, Value(4.0)), TX(1), add(y_86011, Value(20.0)), TX(197), add(x_86015, Value(14.0)), TX(1), add(y_86011, Value(4.0)), TX(2526), add(x_86015, Value(6.0)), TX(1), add(y_86011, Value(8.0)), TX(197), add(x_86015, Value(2.0)), TX(1), Value((num(y_86011) - 2.0)), TX(197), add(x_86015, Value(22.0)), TX(1), Value((num(y_86011) - 22.0)), TX(2503)}), c2_86013}; invoke(t194631, NM(181), SITE(128355), t194632, uint32_t(2)); }); });
(void)({ const Value t194633 = P14_86008; ({ const Value t194634[] = {glue({TX(1643), Value((num(x_86015) - 23.0)), TX(1), Value((num(y_86011) - 8.0)), TX(2526), Value((num(x_86015) - 18.0)), TX(1), add(y_86011, Value(12.0)), TX(197), add(x_86015, Value(4.0)), TX(1), add(y_86011, Value(18.0)), TX(197), add(x_86015, Value(13.0)), TX(1), add(y_86011, Value(4.0))}), Value(1.8), TX(1575), Value(0.85)}; invoke(t194633, NM(183), SITE(128356), t194634, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// drawbar 117143
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86078 = c[0]; Value t194877 = c[1]; if (t194877.undef()) t194877 = Value(46.0); Value y_86079 = t194877; Value t194878 = c[2]; if (t194878.undef()) t194878 = Value(46.0); Value w_86080 = t194878; 
(void)({ const Value t194879 = P14_86078; ({ const Value t194880[] = {glue({TX(1643), w_86080, TX(1), add(y_86079, Value(6.0)), TX(9021), Value((num(y_86079) - 2.0))}), Value(6.0), TX(2532), Value(1.0)}; invoke(t194879, NM(1805), SITE(128429), t194880, uint32_t(4)); }); });
(void)({ const Value t194881 = P14_86078; ({ const Value t194882[] = {glue({TX(1643), w_86080, TX(1), add(y_86079, Value(3.4)), TX(9021), Value((num(y_86079) - 4.6))}), Value(1.2), TX(1424), Value(0.5)}; invoke(t194881, NM(1805), SITE(128430), t194882, uint32_t(4)); }); });
(void)({ const Value t194883 = P14_86078; ({ const Value t194884[] = {({ const Value t194885[] = {Value((-6.0)), Value((num(y_86079) - 9.0)), Value(6.0), add(y_86079, Value(7.0)), Value(3.0)}; call(G.bx_3628, undefined, t194885, uint32_t(5)); }), TX(2510)}; invoke(t194883, NM(181), SITE(128431), t194884, uint32_t(2)); }); });
(void)({ const Value t194886 = P14_86078; ({ const Value t194887[] = {({ const Value t194888[] = {Value(12.0), Value(4.0), Value(17.0), add(y_86079, Value(14.0)), Value(1.0)}; call(G.bx_3628, undefined, t194888, uint32_t(5)); }), TX(2531)}; invoke(t194886, NM(181), SITE(128432), t194887, uint32_t(2)); }); });
(void)({ const Value t194889 = P14_86078; ({ const Value t194890[] = {({ const Value t194891[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3629, undefined, t194891, uint32_t(4)); }), TX(2551)}; invoke(t194889, NM(181), SITE(128433), t194890, uint32_t(2)); }); });
return undefined;
}
// front 117837
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86219 = c[0]; 
Value sk_86220 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195841[] = {P14_86219, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86220, Value(7.4), sk_86220}; call(G.arm_3733, undefined, t195841, uint32_t(7)); });
(void)({ const Value t195842[] = {P14_86219, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2562)}; call(G.trunk2_3734, undefined, t195842, uint32_t(6)); });
(void)({ const Value t195843 = P14_86219; ({ const Value t195844[] = {TX(9090), Value(10.4), TX(2562), Value(1.0)}; invoke(t195843, NM(1805), SITE(128756), t195844, uint32_t(4)); }); });
(void)({ const Value t195845 = P14_86219; ({ const Value t195846[] = {TX(9091), Value(0.7), TX(1424), Value(0.5)}; invoke(t195845, NM(183), SITE(128757), t195846, uint32_t(4)); }); });
(void)({ const Value t195847[] = {P14_86219, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3731, Value(13.0)}; call(G.leg_3732, undefined, t195847, uint32_t(6)); });
(void)({ const Value t195848[] = {P14_86219, Value(22.0), Value(11.0)}; call(G.tyre_3729, undefined, t195848, uint32_t(3)); });
Value s2_86221 = ({ const Value t195849[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3627, undefined, t195849, uint32_t(8)); });
(void)({ const Value t195850 = P14_86219; ({ const Value t195851[] = {s2_86221, TX(1446)}; invoke(t195850, NM(181), SITE(128758), t195851, uint32_t(2)); }); });
(void)({ const Value t195852 = P14_86219; ({ const Value t195853[] = {s2_86221, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195852, NM(236), SITE(128759), t195853, uint32_t(4)); }); });
(void)({ const Value t195854 = P14_86219; ({ const Value t195855[] = {s2_86221, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3636, Value(0.34)}), listed({Value(0.3), G.SH_3636, Value(0.0)}), listed({Value(0.7), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.34)})})}; invoke(t195854, NM(1804), SITE(128760), t195855, uint32_t(4)); }); });
(void)({ const Value t195856 = P14_86219; ({ const Value t195857[] = {s2_86221, Value(0.6), TX(2505), Value(0.7)}; invoke(t195856, NM(183), SITE(128761), t195857, uint32_t(4)); }); });
(void)({ const Value t195858 = P14_86219; ({ const Value t195859[] = {({ const Value t195860[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t195860, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t195858, NM(181), SITE(128762), t195859, uint32_t(3)); }); });
(void)({ const Value t195861 = P14_86219; ({ const Value t195862[] = {({ const Value t195863[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3628, undefined, t195863, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t195861, NM(96), SITE(128763), t195862, uint32_t(3)); }); });
Value f3_86222 = TX(9092);
(void)({ const Value t195864 = P14_86219; ({ const Value t195865[] = {f3_86222, TX(1446)}; invoke(t195864, NM(181), SITE(128764), t195865, uint32_t(2)); }); });
(void)({ const Value t195866 = P14_86219; ({ const Value t195867[] = {f3_86222, Value(0.5), TX(2505), Value(0.7)}; invoke(t195866, NM(183), SITE(128765), t195867, uint32_t(4)); }); });
(void)({ const Value t195868 = P14_86219; ({ const Value t195869[] = {TX(9093), Value(2.6), TX(2531), Value(1.0)}; invoke(t195868, NM(1805), SITE(128766), t195869, uint32_t(4)); }); });
(void)({ const Value t195870[] = {P14_86219, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3738, undefined, t195870, uint32_t(4)); });
Value h4_86223 = ({ const Value t195871[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3627, undefined, t195871, uint32_t(4)); });
(void)({ const Value t195872 = P14_86219; ({ const Value t195873[] = {h4_86223, TX(1446)}; invoke(t195872, NM(181), SITE(128767), t195873, uint32_t(2)); }); });
(void)({ const Value t195874 = P14_86219; ({ const Value t195875[] = {h4_86223, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195874, NM(236), SITE(128768), t195875, uint32_t(4)); }); });
(void)({ const Value t195876 = P14_86219; ({ const Value t195877[] = {h4_86223, Value(0.5), TX(2505), Value(0.7)}; invoke(t195876, NM(183), SITE(128769), t195877, uint32_t(4)); }); });
(void)({ const Value t195878 = P14_86219; ({ const Value t195879[] = {({ const Value t195880[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3629, undefined, t195880, uint32_t(3)); }), TX(1423)}; invoke(t195878, NM(181), SITE(128770), t195879, uint32_t(2)); }); });
(void)({ const Value t195881 = P14_86219; ({ const Value t195882[] = {({ const Value t195883[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3629, undefined, t195883, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t195881, NM(183), SITE(128771), t195882, uint32_t(4)); }); });
(void)({ const Value t195884 = P14_86219; ({ const Value t195885[] = {TX(180), glue({TX(9094)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195884, NM(257), SITE(128772), t195885, uint32_t(3)); }); });
(void)({ const Value t195886 = P14_86219; ({ const Value t195887[] = {TX(1857), ({ const Value t195888[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3629, undefined, t195888, uint32_t(4)); })}; invoke(t195886, NM(257), SITE(128773), t195887, uint32_t(2)); }); });
(void)({ const Value t195889[] = {P14_86219, Value(145.0), Value(1.0), sk_86220, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3736, undefined, t195889, uint32_t(5)); });
return undefined;
}
// lid 118224
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86287 = c[0]; 
(void)({ const Value t196326 = P14_86287; ({ const Value t196327[] = {({ const Value t196328[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3628, undefined, t196328, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196326, NM(181), SITE(128923), t196327, uint32_t(3)); }); });
return undefined;
}
// dust 118395
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86318 = c[0]; Value x02_86319 = c[1]; Value y02_86320 = c[2]; Value x12_86321 = c[3]; Value y12_86322 = c[4]; 
return ({ const Value t196471 = P14_86318; ({ const Value t196472[] = {({ const Value t196473[] = {x02_86319, y02_86320, x12_86321, y12_86322}; call(G.bx_3628, undefined, t196473, uint32_t(4)); }), y02_86320, y12_86322, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t196471, NM(236), SITE(128960), t196472, uint32_t(4)); }); });
}
// bonnet 119244
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86511 = c[0]; 
Value d_86512 = ({ const Value t197656[] = {TX(9309)}; call(G.s_3757, undefined, t197656, uint32_t(1)); });
(void)({ const Value t197657 = P14_86511; ({ const Value t197658[] = {d_86512}; invoke(t197657, NM(181), SITE(129338), t197658, uint32_t(1)); }); });
(void)({ const Value t197659 = P14_86511; ({ const Value t197660[] = {d_86512, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t197659, NM(236), SITE(129339), t197660, uint32_t(4)); }); });
(void)({ const Value t197661 = P14_86511; ({ const Value t197662[] = {({ const Value t197663[] = {TX(9310)}; call(G.s_3757, undefined, t197663, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197661, NM(183), SITE(129340), t197662, uint32_t(4)); }); });
(void)({ const Value t197664 = P14_86511; ({ const Value t197665[] = {({ const Value t197666[] = {TX(9311)}; call(G.s_3757, undefined, t197666, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197664, NM(183), SITE(129341), t197665, uint32_t(4)); }); });
return undefined;
}
// k 119814
Value f14739(Value q2_86646, Value x_86644) { Globals& G = *now_; 
return ({ const Value t198912[] = {Value((num(x_86644) * (0.94 + ((num(q2_86646) - 21.0) * 0.0019))))}; call(G.n2_3755, undefined, t198912, uint32_t(1)); });
}
// rear 120571
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86832 = c[0]; 
Value B12_86833 = ({ const Value t200397[] = {G.S82_3771, TX(9852)}; call(G.hull4_3759, undefined, t200397, uint32_t(2)); });
(void)({ const Value t200398 = P14_86832; ({ const Value t200399[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t200398, NM(539), SITE(130294), t200399, uint32_t(3)); }); });
(void)({ const Value t200400 = P14_86832; ({ const Value t200401[] = {({ const Value t200402[] = {TX(9853)}; call(G.m_3758, undefined, t200402, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200400, NM(181), SITE(130295), t200401, uint32_t(2)); }); });
(void)({ const Value t200403 = P14_86832; ({ const Value t200404[] = {({ const Value t200405[] = {TX(9853)}; call(G.m_3758, undefined, t200405, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t200403, NM(236), SITE(130296), t200404, uint32_t(4)); }); });
(void)({ const Value t200406 = P14_86832; ({ const Value t200407[] = {B12_86833}; invoke(t200406, NM(181), SITE(130297), t200407, uint32_t(1)); }); });
(void)({ const Value t200408[] = {P14_86832, B12_86833, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3762, undefined, t200408, uint32_t(6)); });
(void)({ const Value t200409 = P14_86832; ({ const Value t200410[] = {({ const Value t200411[] = {TX(9854)}; call(G.m_3758, undefined, t200411, uint32_t(1)); }), TX(1424)}; invoke(t200409, NM(181), SITE(130298), t200410, uint32_t(2)); }); });
(void)({ const Value t200412 = P14_86832; ({ const Value t200413[] = {({ const Value t200414[] = {TX(9855)}; call(G.m_3758, undefined, t200414, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t200412, NM(236), SITE(130299), t200413, uint32_t(4)); }); });
(void)({ const Value t200415 = P14_86832; ({ const Value t200416[] = {({ const Value t200417[] = {TX(9856)}; call(G.s_3757, undefined, t200417, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.28)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200415, NM(1806), SITE(130300), t200416, uint32_t(4)); }); });
Value G16_86834 = ({ const Value t200418[] = {TX(9857)}; call(G.s_3757, undefined, t200418, uint32_t(1)); });
(void)({ const Value t200419 = P14_86832; ({ const Value t200420[] = {G16_86834, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200419, NM(96), SITE(130301), t200420, uint32_t(2)); }); });
(void)({ const Value t200421 = P14_86832; ({ const Value t200422[] = {G16_86834, Value(0.35), TX(1424), Value(0.7)}; invoke(t200421, NM(1805), SITE(130302), t200422, uint32_t(4)); }); });
(void)({ const Value t200423 = P14_86832; ({ const Value t200424[] = {({ const Value t200425[] = {TX(9858)}; call(G.s_3757, undefined, t200425, uint32_t(1)); }), TX(1424)}; invoke(t200423, NM(96), SITE(130303), t200424, uint32_t(2)); }); });
{ double y_86838 = 45.0;
for (; (y_86838 < 82.0); (void)(y_86838 = (y_86838 + 1.7))) {
(void)({ const Value t200427 = P14_86832; ({ const Value t200428[] = {glue({TX(9859), Value(y_86838), TX(2502), Value((88.0 + ((y_86838 - 45.0) * 0.1))), TX(1), Value(y_86838)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t200427, NM(1805), SITE(130304), t200428, uint32_t(4)); }); });
} }
for (Walk t200429(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t200429.next();) { const Value t200430 = listOf(t200429.now()); Value x_86839 = element(t200430, 0.0); Value y_86840 = element(t200430, 1.0);
(void)({ const Value t200431 = P14_86832; ({ const Value t200432[] = {({ const Value t200433[] = {x_86839, y_86840, Value(0.55)}; call(G.ring3_3760, undefined, t200433, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200431, NM(96), SITE(130305), t200432, uint32_t(3)); }); });
}
(void)({ const Value t200434 = P14_86832; ({ const Value t200435[] = {({ const Value t200436[] = {TX(9860)}; call(G.m_3758, undefined, t200436, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t200434, NM(236), SITE(130306), t200435, uint32_t(4)); }); });
(void)({ const Value t200437 = P14_86832; ({ const Value t200438[] = {TX(9861), Value(0.45), TX(2505), Value(0.7)}; invoke(t200437, NM(1805), SITE(130307), t200438, uint32_t(4)); }); });
(void)({ const Value t200439 = P14_86832; ({ const Value t200440[] = {TX(9862), Value(0.3), TX(2505), Value(0.4)}; invoke(t200439, NM(1805), SITE(130308), t200440, uint32_t(4)); }); });
(void)({ const Value t200441 = P14_86832; ({ const Value t200442[] = {({ const Value t200443[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3761, undefined, t200443, uint32_t(5)); }), TX(1424)}; invoke(t200441, NM(96), SITE(130309), t200442, uint32_t(2)); }); });
(void)({ const Value t200444 = P14_86832; ({ const Value t200445[] = {({ const Value t200446[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3761, undefined, t200446, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t200444, NM(1805), SITE(130310), t200445, uint32_t(4)); }); });
{ double y_86841 = 67.2;
for (; (y_86841 < 86.0); (void)(y_86841 = (y_86841 + 1.75))) {
{
double e_86842 = ((y_86841 < 70.0) ? ((70.0 - y_86841) * 1.0) : ((y_86841 > 82.0) ? ((y_86841 - 82.0) * 1.0) : 0.0));
(void)({ const Value t200448 = P14_86832; ({ const Value t200449[] = {glue({TX(1643), Value((3.0 + e_86842)), TX(1), Value(y_86841), TX(2502), Value((60.2 - e_86842)), TX(1), Value(y_86841)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200448, NM(1805), SITE(130311), t200449, uint32_t(4)); }); });
}
} }
for (Walk t200450(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t200450.next();) { const Value t200451 = listOf(t200450.now()); Value x_86843 = element(t200451, 0.0); Value y_86844 = element(t200451, 1.0);
(void)({ const Value t200452 = P14_86832; ({ const Value t200453[] = {({ const Value t200454[] = {x_86843, y_86844, Value(0.5)}; call(G.ring3_3760, undefined, t200454, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200452, NM(96), SITE(130312), t200453, uint32_t(3)); }); });
}
Value L3_86835 = ({ const Value t200455[] = {TX(9863)}; call(G.s_3757, undefined, t200455, uint32_t(1)); });
(void)({ const Value t200456 = P14_86832; ({ const Value t200457[] = {TX(46), ({ const Value t200458[] = {TX(9864)}; call(G.s_3757, undefined, t200458, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t200456, NM(257), SITE(130313), t200457, uint32_t(3)); }); });
(void)({ const Value t200459 = P14_86832; ({ const Value t200460[] = {TX(1857), ({ const Value t200461[] = {TX(9865)}; call(G.s_3757, undefined, t200461, uint32_t(1)); })}; invoke(t200459, NM(257), SITE(130314), t200460, uint32_t(2)); }); });
(void)({ const Value t200462 = P14_86832; ({ const Value t200463[] = {TX(2524), ({ const Value t200464[] = {TX(9866)}; call(G.s_3757, undefined, t200464, uint32_t(1)); })}; invoke(t200462, NM(257), SITE(130315), t200463, uint32_t(2)); }); });
(void)({ const Value t200465 = P14_86832; ({ const Value t200466[] = {L3_86835, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t200465, NM(1806), SITE(130316), t200466, uint32_t(4)); }); });
(void)({ const Value t200467 = P14_86832; ({ const Value t200468[] = {TX(9867), Value(0.5), TX(1424), Value(0.7)}; invoke(t200467, NM(1805), SITE(130317), t200468, uint32_t(4)); }); });
(void)({ const Value t200469 = P14_86832; ({ const Value t200470[] = {L3_86835, Value(0.7), TX(1424), Value(0.9)}; invoke(t200469, NM(1805), SITE(130318), t200470, uint32_t(4)); }); });
(void)({ const Value t200471 = P14_86832; ({ const Value t200472[] = {({ const Value t200473[] = {TX(9868)}; call(G.s_3757, undefined, t200473, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t200471, NM(1806), SITE(130319), t200472, uint32_t(4)); }); });
(void)({ const Value t200474 = P14_86832; ({ const Value t200475[] = {TX(9869), Value(0.3), TX(2505), Value(0.4)}; invoke(t200474, NM(1805), SITE(130320), t200475, uint32_t(4)); }); });
Value U2_86836 = ({ const Value t200476[] = {TX(9870)}; call(G.m_3758, undefined, t200476, uint32_t(1)); });
(void)({ const Value t200477 = P14_86832; ({ const Value t200478[] = {U2_86836}; invoke(t200477, NM(181), SITE(130321), t200478, uint32_t(1)); }); });
(void)({ const Value t200479 = P14_86832; ({ const Value t200480[] = {U2_86836, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.35), TX(1416), Value(0.45)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200479, NM(236), SITE(130322), t200480, uint32_t(4)); }); });
(void)({ const Value t200481 = P14_86832; ({ const Value t200482[] = {U2_86836, Value(0.4), TX(2505), Value(0.65)}; invoke(t200481, NM(183), SITE(130323), t200482, uint32_t(4)); }); });
(void)({ const Value t200483 = P14_86832; ({ const Value t200484[] = {({ const Value t200485[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3761, undefined, t200485, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t200483, NM(181), SITE(130324), t200484, uint32_t(3)); }); });
{ double y_86845 = 46.9; double q2_86846 = 0.0;
for (; (y_86845 < 54.4); (void)(y_86845 = (y_86845 + 0.95)), (q2_86846 = (q2_86846 + 1.0))) {
{ double x_86847 = (0.55 + (Jmod(q2_86846, 2.0) * 0.55));
for (; (x_86847 < 67.6); (void)(x_86847 = (x_86847 + 1.1))) {
(void)({ const Value t200488 = P14_86832; ({ const Value t200489[] = {({ const Value t200490[] = {Value(x_86847), Value(y_86845), Value(0.34)}; call(G.ring3_3760, undefined, t200490, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t200488, NM(96), SITE(130325), t200489, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200491 = P14_86832; ({ const Value t200492[] = {({ const Value t200493[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3761, undefined, t200493, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.5)}; invoke(t200491, NM(1805), SITE(130326), t200492, uint32_t(4)); }); });
(void)({ const Value t200494 = P14_86832; ({ const Value t200495[] = {TX(9871), Value(0.3), TX(2505), Value(0.4)}; invoke(t200494, NM(1805), SITE(130327), t200495, uint32_t(4)); }); });
(void)({ const Value t200496 = P14_86832; ({ const Value t200497[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t200496, NM(743), SITE(130328), t200497, uint32_t(5)); }); });
Value T4_86837 = ({ const Value t200498[] = {TX(9872)}; call(G.m_3758, undefined, t200498, uint32_t(1)); });
(void)({ const Value t200499 = P14_86832; ({ const Value t200500[] = {T4_86837}; invoke(t200499, NM(181), SITE(130329), t200500, uint32_t(1)); }); });
(void)({ const Value t200501 = P14_86832; ({ const Value t200502[] = {T4_86837, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.62), TX(1416), Value(0.5)}), listed({Value(0.8), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200501, NM(236), SITE(130330), t200502, uint32_t(4)); }); });
(void)({ const Value t200503 = P14_86832; ({ const Value t200504[] = {TX(9873), Value(0.45), TX(2505), Value(0.8)}; invoke(t200503, NM(183), SITE(130331), t200504, uint32_t(4)); }); });
(void)({ const Value t200505 = P14_86832; ({ const Value t200506[] = {TX(9874), Value(0.25), TX(2505), Value(0.3)}; invoke(t200505, NM(183), SITE(130332), t200506, uint32_t(4)); }); });
(void)({ const Value t200507 = P14_86832; ({ const Value t200508[] = {({ const Value t200509[] = {TX(9875)}; call(G.m_3758, undefined, t200509, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t200507, NM(181), SITE(130333), t200508, uint32_t(3)); }); });
if (!truthy(get(get(P14_86832, NM(112), SITE(130334)), NM(978), SITE(130335)))) {
{
Value W8_86848 = ({ const Value t200510[] = {TX(9876)}; call(G.m_3758, undefined, t200510, uint32_t(1)); });
(void)({ const Value t200511 = P14_86832; ({ const Value t200512[] = {W8_86848}; invoke(t200511, NM(181), SITE(130336), t200512, uint32_t(1)); }); });
(void)({ const Value t200513 = P14_86832; ({ const Value t200514[] = {W8_86848, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.38)}), listed({Value(0.85), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200513, NM(236), SITE(130337), t200514, uint32_t(4)); }); });
(void)({ const Value t200515 = P14_86832; ({ const Value t200516[] = {TX(9877), Value(0.35), TX(2505), Value(0.5)}; invoke(t200515, NM(183), SITE(130338), t200516, uint32_t(4)); }); });
(void)({ const Value t200517 = P14_86832; ({ const Value t200518[] = {TX(9878), Value(0.5), TX(1355), Value(0.7)}; invoke(t200517, NM(183), SITE(130339), t200518, uint32_t(4)); }); });
(void)({ const Value t200519 = P14_86832; ({ const Value t200520[] = {TX(9879), Value(0.4), TX(2505), Value(0.6)}; invoke(t200519, NM(183), SITE(130340), t200520, uint32_t(4)); }); });
Value V3_86849 = ({ const Value t200521[] = {TX(9880)}; call(G.s_3757, undefined, t200521, uint32_t(1)); });
(void)({ const Value t200522 = P14_86832; ({ const Value t200523[] = {V3_86849}; invoke(t200522, NM(96), SITE(130341), t200523, uint32_t(1)); }); });
(void)({ const Value t200524 = P14_86832; ({ const Value t200525[] = {V3_86849, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t200524, NM(1806), SITE(130342), t200525, uint32_t(4)); }); });
(void)({ const Value t200526 = P14_86832; ({ const Value t200527[] = {V3_86849, Value(0.35), TX(2505), Value(0.6)}; invoke(t200526, NM(1805), SITE(130343), t200527, uint32_t(4)); }); });
Value E2_86850 = ({ const Value t200528[] = {TX(9881)}; call(G.s_3757, undefined, t200528, uint32_t(1)); });
(void)({ const Value t200529 = P14_86832; ({ const Value t200530[] = {E2_86850}; invoke(t200529, NM(96), SITE(130344), t200530, uint32_t(1)); }); });
(void)({ const Value t200531 = P14_86832; ({ const Value t200532[] = {E2_86850, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200531, NM(1806), SITE(130345), t200532, uint32_t(4)); }); });
(void)({ const Value t200533 = P14_86832; ({ const Value t200534[] = {E2_86850, Value(0.35), TX(2505), Value(0.7)}; invoke(t200533, NM(1805), SITE(130346), t200534, uint32_t(4)); }); });
}
}
(void)({ const Value t200535 = P14_86832; ({ const Value t200536[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t200535, NM(573), SITE(130347), t200536, uint32_t(4)); }); });
return undefined;
}
// hat2 121220
Value w14812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87128 = c[0]; Value y_87129 = c[1]; Value front6_87130 = c[2]; Value peak3_87131 = c[3]; 
if (truthy(get(get(P14_87128, NM(112), SITE(130736)), NM(540), SITE(130737)))) {
return undefined;
}
Value c2_87132 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_87133 = ({ const Value t201701[] = {glue({TX(9427), Value((num(y_87129) - 13.4)), TX(10058), Value((num(y_87129) - 13.0)), TX(10059), Value((num(y_87129) - 10.0)), TX(10060), Value((num(y_87129) - 3.0)), TX(10061), add(y_87129, Value(4.0)), TX(2560), add(y_87129, Value(11.0)), TX(10062), add(y_87129, Value(14.0)), TX(2557), add(y_87129, Value(14.8))})}; call(G.half2_3782, undefined, t201701, uint32_t(1)); });
(void)({ const Value t201702 = P14_87128; ({ const Value t201703[] = {d_87133, c2_87132}; invoke(t201702, NM(181), SITE(130738), t201703, uint32_t(2)); }); });
(void)({ const Value t201704 = P14_87128; ({ const Value t201705[] = {d_87133, Value((num(y_87129) - 13.0)), add(y_87129, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t201704, NM(236), SITE(130739), t201705, uint32_t(4)); }); });
(void)({ const Value t201706 = P14_87128; ({ const Value t201707[] = {d_87133, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t201706, NM(1804), SITE(130740), t201707, uint32_t(4)); }); });
(void)({ const Value t201708 = P14_87128; ({ const Value t201709[] = {d_87133, Value(0.4), TX(1424), Value(0.6)}; invoke(t201708, NM(183), SITE(130741), t201709, uint32_t(4)); }); });
if (!truthy(front6_87130)) {
{
(void)({ const Value t201710 = P14_87128; ({ const Value t201711[] = {({ const Value t201712[] = {glue({TX(9427), Value((num(y_87129) - 13.6)), TX(10058), Value((num(y_87129) - 13.2)), TX(10059), Value((num(y_87129) - 10.2)), TX(10063), Value((num(y_87129) - 10.6)), TX(2557), Value((num(y_87129) - 11.6))})}; call(G.half2_3782, undefined, t201712, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t201710, NM(181), SITE(130742), t201711, uint32_t(3)); }); });
return undefined;
}
}
Value v_87134 = ({ const Value t201713[] = {glue({TX(9427), Value((num(y_87129) - 5.4)), TX(10064), Value((num(y_87129) - 5.0)), TX(10065), Value((num(y_87129) - 3.0)), TX(10066), add(y_87129, Value(1.0)), TX(10065), add(y_87129, Value(5.4)), TX(10064), add(y_87129, Value(7.0)), TX(2557), add(y_87129, Value(7.4))})}; call(G.half2_3782, undefined, t201713, uint32_t(1)); });
(void)({ const Value t201714 = P14_87128; ({ const Value t201715[] = {v_87134, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t201714, NM(181), SITE(130743), t201715, uint32_t(2)); }); });
(void)({ const Value t201716 = P14_87128; ({ const Value t201717[] = {v_87134, Value((num(y_87129) - 5.0)), add(y_87129, Value(7.4)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t201716, NM(236), SITE(130744), t201717, uint32_t(4)); }); });
(void)({ const Value t201718 = P14_87128; ({ const Value t201719[] = {v_87134, Value(0.5), TX(1424), Value(0.7)}; invoke(t201718, NM(183), SITE(130745), t201719, uint32_t(4)); }); });
(void)({ const Value t201720 = P14_87128; ({ const Value t201721[] = {({ const Value t201722[] = {glue({TX(9427), Value((num(y_87129) - 10.4)), TX(10067), Value((num(y_87129) - 10.2)), TX(10068), Value((num(y_87129) - 8.8)), TX(2557), Value((num(y_87129) - 8.6))})}; call(G.half2_3782, undefined, t201722, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t201720, NM(181), SITE(130746), t201721, uint32_t(3)); }); });
if (truthy(peak3_87131)) {
{
Value q2_87135 = ({ const Value t201723[] = {glue({TX(9427), add(y_87129, Value(5.4)), TX(10069), add(y_87129, Value(4.4)), TX(10070), add(y_87129, Value(5.6)), TX(10071), add(y_87129, Value(9.0)), TX(10072), add(y_87129, Value(12.0)), TX(2557), add(y_87129, Value(13.0))})}; call(G.half2_3782, undefined, t201723, uint32_t(1)); });
(void)({ const Value t201724 = P14_87128; ({ const Value t201725[] = {q2_87135, c2_87132}; invoke(t201724, NM(181), SITE(130747), t201725, uint32_t(2)); }); });
(void)({ const Value t201726 = P14_87128; ({ const Value t201727[] = {q2_87135, add(y_87129, Value(4.0)), add(y_87129, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t201726, NM(236), SITE(130748), t201727, uint32_t(4)); }); });
(void)({ const Value t201728 = P14_87128; ({ const Value t201729[] = {q2_87135, Value(0.4), TX(1424), Value(0.6)}; invoke(t201728, NM(183), SITE(130749), t201729, uint32_t(4)); }); });
}
}
return undefined;
}
// band4 123528
Value w14898(const Call& c) { (void)c;     Value P14_87573 = c[0]; Value d_87574 = c[1]; Value y02_87575 = c[2]; Value ym_87576 = c[3]; Value y12_87577 = c[4]; Value col_87578 = c[5]; Value a2_87579 = c[6]; 
return ({ const Value t206370 = P14_87573; ({ const Value t206371[] = {d_87574, y02_87575, y12_87577, listed({listed({Value(0.0), col_87578, Value(0.0)}), listed({Value(({ double t206372 = (num(ym_87576) - num(y02_87575)); (t206372 / (num(y12_87577) - num(y02_87575))); })), col_87578, a2_87579}), listed({Value(1.0), col_87578, Value(0.0)})})}; invoke(t206370, NM(236), SITE(132293), t206371, uint32_t(4)); }); });
}
// draw 124211
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87729 = c[0]; 
Value o_87730 = TX(11203);
(void)({ const Value t207457 = P14_87729; ({ const Value t207458[] = {o_87730, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t207457, NM(183), SITE(132732), t207458, uint32_t(4)); }); });
(void)({ const Value t207459 = P14_87729; ({ const Value t207460[] = {TX(11204), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t207459, NM(183), SITE(132733), t207460, uint32_t(4)); }); });
(void)({ const Value t207461 = P14_87729; ({ const Value t207462[] = {TX(11205), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207461, NM(1805), SITE(132734), t207462, uint32_t(4)); }); });
(void)({ const Value t207463 = P14_87729; ({ const Value t207464[] = {TX(11206), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207463, NM(1805), SITE(132735), t207464, uint32_t(4)); }); });
(void)({ const Value t207465 = P14_87729; ({ const Value t207466[] = {TX(11207), TX(1424)}; invoke(t207465, NM(96), SITE(132736), t207466, uint32_t(2)); }); });
(void)({ const Value t207467 = P14_87729; ({ const Value t207468[] = {TX(11208), Value(0.7), TX(2549), Value(0.85)}; invoke(t207467, NM(1805), SITE(132737), t207468, uint32_t(4)); }); });
for (Walk t207469(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t207469.next();) { const Value t207470 = listOf(t207469.now()); Value x_87731 = element(t207470, 0.0); Value y_87732 = element(t207470, 1.0);
(void)({ const Value t207471 = P14_87729; ({ const Value t207472[] = {({ const Value t207473[] = {x_87731, y_87732, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_3836, undefined, t207473, uint32_t(5)); }), TX(2510)}; invoke(t207471, NM(96), SITE(132738), t207472, uint32_t(2)); }); });
}
(void)({ const Value t207474 = P14_87729; ({ const Value t207475[] = {TX(11209), TX(1424)}; invoke(t207474, NM(181), SITE(132739), t207475, uint32_t(2)); }); });
(void)({ const Value t207476 = P14_87729; ({ const Value t207477[] = {TX(11210), Value(0.9), TX(2549), Value(0.85)}; invoke(t207476, NM(1805), SITE(132740), t207477, uint32_t(4)); }); });
(void)({ const Value t207478 = P14_87729; ({ const Value t207479[] = {({ const Value t207480[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3835, undefined, t207480, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t207478, NM(181), SITE(132741), t207479, uint32_t(2)); }); });
(void)({ const Value t207481 = P14_87729; ({ const Value t207482[] = {({ const Value t207483[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3835, undefined, t207483, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t207481, NM(236), SITE(132742), t207482, uint32_t(4)); }); });
(void)({ const Value t207484 = P14_87729; ({ const Value t207485[] = {({ const Value t207486[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3835, undefined, t207486, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t207484, NM(183), SITE(132743), t207485, uint32_t(4)); }); });
(void)({ const Value t207487 = P14_87729; ({ const Value t207488[] = {({ const Value t207489[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3835, undefined, t207489, uint32_t(3)); }), TX(2549), Value(0.85)}; invoke(t207487, NM(181), SITE(132744), t207488, uint32_t(3)); }); });
(void)({ const Value t207490 = P14_87729; ({ const Value t207491[] = {({ const Value t207492[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3835, undefined, t207492, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t207490, NM(181), SITE(132745), t207491, uint32_t(2)); }); });
return undefined;
}
// draw 124536
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87795 = c[0]; 
Value o_87796 = ({ const Value t208025[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t208025, uint32_t(3)); });
(void)({ const Value t208026 = P14_87795; ({ const Value t208027[] = {o_87796, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t208026, NM(183), SITE(132957), t208027, uint32_t(4)); }); });
(void)({ const Value t208028 = P14_87795; ({ const Value t208029[] = {({ const Value t208030[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t208030, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t208028, NM(183), SITE(132958), t208029, uint32_t(4)); }); });
Value H6_87797 = TX(11324);
(void)({ const Value t208031 = P14_87795; ({ const Value t208032[] = {H6_87797, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t208031, NM(181), SITE(132959), t208032, uint32_t(2)); }); });
(void)({ const Value t208033 = P14_87795; ({ const Value t208034[] = {H6_87797, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t208033, NM(236), SITE(132960), t208034, uint32_t(4)); }); });
(void)({ const Value t208035 = P14_87795; ({ const Value t208036[] = {H6_87797, Value(0.4), TX(1424), Value(0.7)}; invoke(t208035, NM(183), SITE(132961), t208036, uint32_t(4)); }); });
(void)({ const Value t208037 = P14_87795; ({ const Value t208038[] = {TX(11325), TX(1424), Value(0.8)}; invoke(t208037, NM(181), SITE(132962), t208038, uint32_t(3)); }); });
(void)({ const Value t208039 = P14_87795; ({ const Value t208040[] = {TX(11326), Value(0.4), TX(1424), Value(0.6)}; invoke(t208039, NM(1805), SITE(132963), t208040, uint32_t(4)); }); });
(void)({ const Value t208041 = P14_87795; ({ const Value t208042[] = {({ const Value t208043[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3835, undefined, t208043, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t208041, NM(181), SITE(132964), t208042, uint32_t(2)); }); });
(void)({ const Value t208044 = P14_87795; ({ const Value t208045[] = {({ const Value t208046[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3835, undefined, t208046, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t208044, NM(183), SITE(132965), t208045, uint32_t(4)); }); });
return undefined;
}
// rear 125930
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88176 = c[0]; 
(void)({ const Value t210488 = P14_88176; ({ const Value t210489[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t210488, NM(539), SITE(133912), t210489, uint32_t(3)); }); });
(void)({ const Value t210490 = P14_88176; ({ const Value t210491[] = {TX(11805), TX(1424)}; invoke(t210490, NM(181), SITE(133913), t210491, uint32_t(2)); }); });
(void)({ const Value t210492 = P14_88176; ({ const Value t210493[] = {TX(11806), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t210492, NM(183), SITE(133914), t210493, uint32_t(4)); }); });
(void)({ const Value t210494 = P14_88176; ({ const Value t210495[] = {TX(11807), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210494, NM(183), SITE(133915), t210495, uint32_t(4)); }); });
(void)({ const Value t210496[] = {P14_88176, ({ const Value t210497[] = {G.S29_3888}; call(G.hull5_3865, undefined, t210497, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2081), {Value(0.3), Value(0.45)})}; call(G.shell3_3869, undefined, t210496, uint32_t(5)); });
Value W8_88177 = ({ const Value t210498[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3865, undefined, t210498, uint32_t(1)); });
(void)({ const Value t210499 = P14_88176; ({ const Value t210500[] = {W8_88177, TX(1424)}; invoke(t210499, NM(181), SITE(133916), t210500, uint32_t(2)); }); });
(void)({ const Value t210501 = P14_88176; ({ const Value t210502[] = {W8_88177, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t210501, NM(236), SITE(133917), t210502, uint32_t(4)); }); });
for (Walk t210503(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t210503.next();) { const Value t210504 = listOf(t210503.now()); Value y_88179 = element(t210504, 0.0); Value a2_88180 = element(t210504, 1.0); Value b_88181 = element(t210504, 2.0);
{
Value d_88182 = glue({TX(1643), Value((-num(a2_88180))), TX(1), y_88179, TX(2502), a2_88180, TX(1), y_88179, TX(2502), b_88181, TX(1), add(y_88179, Value(2.9)), TX(2502), Value((-num(b_88181))), TX(1), add(y_88179, Value(2.9)), TX(2503)});
(void)({ const Value t210505 = P14_88176; ({ const Value t210506[] = {d_88182, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t210505, NM(181), SITE(133918), t210506, uint32_t(2)); }); });
(void)({ const Value t210507 = P14_88176; ({ const Value t210508[] = {d_88182, y_88179, add(y_88179, Value(2.9)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t210507, NM(236), SITE(133919), t210508, uint32_t(4)); }); });
}
}
(void)({ const Value t210509 = P14_88176; ({ const Value t210510[] = {TX(11808), Value(0.5), TX(1424), Value(0.7)}; invoke(t210509, NM(1805), SITE(133920), t210510, uint32_t(4)); }); });
(void)({ const Value t210511 = P14_88176; ({ const Value t210512[] = {W8_88177, Value(0.5), TX(2505), Value(0.7)}; invoke(t210511, NM(183), SITE(133921), t210512, uint32_t(4)); }); });
(void)({ const Value t210513 = P14_88176; ({ const Value t210514[] = {TX(11809), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210513, NM(1806), SITE(133922), t210514, uint32_t(4)); }); });
(void)({ const Value t210515 = P14_88176; ({ const Value t210516[] = {({ const Value t210517[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3865, undefined, t210517, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t210515, NM(236), SITE(133923), t210516, uint32_t(4)); }); });
(void)({ const Value t210518 = P14_88176; ({ const Value t210519[] = {TX(11810), TX(1416), Value(0.8)}; invoke(t210518, NM(181), SITE(133924), t210519, uint32_t(3)); }); });
(void)({ const Value t210520 = P14_88176; ({ const Value t210521[] = {TX(11810), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210520, NM(236), SITE(133925), t210521, uint32_t(4)); }); });
(void)({ const Value t210522 = P14_88176; ({ const Value t210523[] = {TX(11811), Value(0.4), TX(2505), Value(0.6)}; invoke(t210522, NM(183), SITE(133926), t210523, uint32_t(4)); }); });
(void)({ const Value t210524 = P14_88176; ({ const Value t210525[] = {({ const Value t210526[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3865, undefined, t210526, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(1.0), TX(1766), Value(0.25)})})}; invoke(t210524, NM(236), SITE(133927), t210525, uint32_t(4)); }); });
(void)({ const Value t210527 = P14_88176; ({ const Value t210528[] = {TX(11812), Value(0.4), TX(2505), Value(0.5)}; invoke(t210527, NM(1805), SITE(133928), t210528, uint32_t(4)); }); });
(void)({ const Value t210529 = P14_88176; ({ const Value t210530[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t210529, NM(573), SITE(133929), t210530, uint32_t(4)); }); });
(void)({ const Value t210531 = P14_88176; ({ const Value t210532[] = {({ const Value t210533[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3867, undefined, t210533, uint32_t(5)); }), TX(1424)}; invoke(t210531, NM(181), SITE(133930), t210532, uint32_t(2)); }); });
(void)({ const Value t210534 = P14_88176; ({ const Value t210535[] = {({ const Value t210536[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3867, undefined, t210536, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(2532), Value(0.6)})})}; invoke(t210534, NM(236), SITE(133931), t210535, uint32_t(4)); }); });
Value lip_88178 = TX(11813);
(void)({ const Value t210537 = P14_88176; ({ const Value t210538[] = {lip_88178, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t210537, NM(181), SITE(133932), t210538, uint32_t(2)); }); });
(void)({ const Value t210539 = P14_88176; ({ const Value t210540[] = {lip_88178, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t210539, NM(236), SITE(133933), t210540, uint32_t(4)); }); });
(void)({ const Value t210541 = P14_88176; ({ const Value t210542[] = {lip_88178, Value(0.4), TX(1424), Value(0.8)}; invoke(t210541, NM(183), SITE(133934), t210542, uint32_t(4)); }); });
(void)({ const Value t210543 = P14_88176; ({ const Value t210544[] = {({ const Value t210545[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3868, undefined, t210545, uint32_t(3)); }), TX(1424)}; invoke(t210543, NM(96), SITE(133935), t210544, uint32_t(2)); }); });
(void)({ const Value t210546 = P14_88176; ({ const Value t210547[] = {({ const Value t210548[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3868, undefined, t210548, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t210546, NM(1806), SITE(133936), t210547, uint32_t(4)); }); });
(void)({ const Value t210549 = P14_88176; ({ const Value t210550[] = {({ const Value t210551[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3868, undefined, t210551, uint32_t(3)); }), Value(0.8), TX(1424), Value(0.8)}; invoke(t210549, NM(1805), SITE(133937), t210550, uint32_t(4)); }); });
(void)({ const Value t210552 = P14_88176; ({ const Value t210553[] = {({ const Value t210554[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3868, undefined, t210554, uint32_t(3)); }), TX(1424)}; invoke(t210552, NM(96), SITE(133938), t210553, uint32_t(2)); }); });
(void)({ const Value t210555 = P14_88176; ({ const Value t210556[] = {TX(1857), TX(11814)}; invoke(t210555, NM(257), SITE(133939), t210556, uint32_t(2)); }); });
(void)({ const Value t210557 = P14_88176; ({ const Value t210558[] = {TX(46), TX(11815)}; invoke(t210557, NM(257), SITE(133940), t210558, uint32_t(2)); }); });
if (!truthy(({ const Value t210559[] = {P14_88176, TX(160)}; call(G.on2_3871, undefined, t210559, uint32_t(2)); }))) {
{
(void)({ const Value t210560 = P14_88176; ({ const Value t210561[] = {({ const Value t210562[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3867, undefined, t210562, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t210560, NM(96), SITE(133941), t210561, uint32_t(2)); }); });
(void)({ const Value t210563 = P14_88176; ({ const Value t210564[] = {({ const Value t210565[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3867, undefined, t210565, uint32_t(5)); }), Value(0.25), TX(1424), Value(0.5)}; invoke(t210563, NM(1805), SITE(133942), t210564, uint32_t(4)); }); });
}
}
(void)({ const Value t210566 = P14_88176; ({ const Value t210567[] = {TX(11816), TX(1575), Value(0.4)}; invoke(t210566, NM(96), SITE(133943), t210567, uint32_t(3)); }); });
(void)({ const Value t210568 = P14_88176; ({ const Value t210569[] = {({ const Value t210570[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3867, undefined, t210570, uint32_t(5)); }), TX(1424)}; invoke(t210568, NM(96), SITE(133944), t210569, uint32_t(2)); }); });
(void)({ const Value t210571 = P14_88176; ({ const Value t210572[] = {TX(2524), ({ const Value t210573[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3867, undefined, t210573, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t210571, NM(257), SITE(133945), t210572, uint32_t(3)); }); });
{ double i_88183 = 0.0;
for (; (i_88183 < 6.0); (i_88183 = (i_88183 + 1.0))) {
(void)({ const Value t210575 = P14_88176; ({ const Value t210576[] = {glue({TX(1643), Value((39.6 + (i_88183 * 1.8))), TX(11817), Value((39.6 + (i_88183 * 1.8))), TX(11818)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210575, NM(1805), SITE(133946), t210576, uint32_t(4)); }); });
} }
for (Walk t210577(listed({Value(64.0), Value(65.6), Value(67.2)})); t210577.next();) { Value y_88184 = t210577.now();
(void)({ const Value t210578 = P14_88176; ({ const Value t210579[] = {glue({TX(11819), y_88184, TX(11820), y_88184}), Value(0.22), TX(1424), Value(0.3)}; invoke(t210578, NM(1805), SITE(133947), t210579, uint32_t(4)); }); });
}
(void)({ const Value t210580 = P14_88176; ({ const Value t210581[] = {TX(11821), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t210580, NM(181), SITE(133948), t210581, uint32_t(2)); }); });
(void)({ const Value t210582 = P14_88176; ({ const Value t210583[] = {TX(11821), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210582, NM(236), SITE(133949), t210583, uint32_t(4)); }); });
(void)({ const Value t210584 = P14_88176; ({ const Value t210585[] = {TX(11822), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t210584, NM(181), SITE(133950), t210585, uint32_t(2)); }); });
(void)({ const Value t210586 = P14_88176; ({ const Value t210587[] = {TX(11822), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t210586, NM(236), SITE(133951), t210587, uint32_t(4)); }); });
(void)({ const Value t210588 = P14_88176; ({ const Value t210589[] = {TX(11823), Value(0.5), TX(1424), Value(0.8)}; invoke(t210588, NM(183), SITE(133952), t210589, uint32_t(4)); }); });
(void)({ const Value t210590 = P14_88176; ({ const Value t210591[] = {TX(11824), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t210590, NM(1805), SITE(133953), t210591, uint32_t(4)); }); });
(void)({ const Value t210592 = P14_88176; ({ const Value t210593[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t210592, NM(743), SITE(133954), t210593, uint32_t(3)); }); });
return undefined;
}
// function 128923
Value w15118(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88961 = c.fn->held_()[0];   
(void)({ const Value t215765[] = {P14_88961, G.T55f_3929, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3789, undefined, t215765, uint32_t(6)); });
(void)({ const Value t215766[] = {P14_88961, ({ const Value t215767[] = {TX(12849)}; call(G.half2_3782, undefined, t215767, uint32_t(1)); }), ({ const Value t215768[] = {TX(12850)}; call(G.half2_3782, undefined, t215768, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3791, undefined, t215766, uint32_t(5)); });
(void)({ const Value t215769 = P14_88961; ({ const Value t215770[] = {({ const Value t215771[] = {TX(12851)}; call(G.shut_3784, undefined, t215771, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215769, NM(96), SITE(135948), t215770, uint32_t(3)); }); });
(void)({ const Value t215772 = P14_88961; ({ const Value t215773[] = {({ const Value t215774[] = {TX(12852)}; call(G.shut_3784, undefined, t215774, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t215772, NM(96), SITE(135949), t215773, uint32_t(3)); }); });
(void)({ const Value t215775 = P14_88961; ({ const Value t215776[] = {({ const Value t215777[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3787, undefined, t215777, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215775, NM(181), SITE(135950), t215776, uint32_t(3)); }); });
(void)({ const Value t215778 = P14_88961; ({ const Value t215779[] = {({ const Value t215780[] = {TX(12853)}; call(G.run4_3785, undefined, t215780, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215778, NM(183), SITE(135951), t215779, uint32_t(4)); }); });
(void)({ const Value t215781 = P14_88961; ({ const Value t215782[] = {({ const Value t215783[] = {TX(12854)}; call(G.run4_3785, undefined, t215783, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215781, NM(183), SITE(135952), t215782, uint32_t(4)); }); });
(void)({ const Value t215784 = P14_88961; ({ const Value t215785[] = {({ const Value t215786[] = {TX(12855)}; call(G.half2_3782, undefined, t215786, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t215784, NM(236), SITE(135953), t215785, uint32_t(4)); }); });
(void)({ const Value t215787 = P14_88961; ({ const Value t215788[] = {({ const Value t215789[] = {TX(12856)}; call(G.run4_3785, undefined, t215789, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215787, NM(1805), SITE(135954), t215788, uint32_t(4)); }); });
(void)({ const Value t215790 = P14_88961; ({ const Value t215791[] = {({ const Value t215792[] = {TX(12857)}; call(G.shut_3784, undefined, t215792, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215790, NM(1806), SITE(135955), t215791, uint32_t(4)); }); });
(void)({ const Value t215793 = P14_88961; ({ const Value t215794[] = {({ const Value t215795[] = {TX(12858)}; call(G.run4_3785, undefined, t215795, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215793, NM(1805), SITE(135956), t215794, uint32_t(4)); }); });
(void)({ const Value t215796 = P14_88961; ({ const Value t215797[] = {({ const Value t215798[] = {TX(12859)}; call(G.half2_3782, undefined, t215798, uint32_t(1)); }), TX(2505), Value(0.55)}; invoke(t215796, NM(181), SITE(135957), t215797, uint32_t(3)); }); });
return undefined;
}
// function 128945
Value w15120(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88961 = c.fn->held_()[0];   
Value f3_88963 = ({ const Value t215802[] = {TX(12861)}; call(G.shut_3784, undefined, t215802, uint32_t(1)); });
(void)({ const Value t215803 = P14_88961; ({ const Value t215804[] = {f3_88963}; invoke(t215803, NM(96), SITE(135959), t215804, uint32_t(1)); }); });
(void)({ const Value t215805 = P14_88961; ({ const Value t215806[] = {f3_88963, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t215805, NM(1806), SITE(135960), t215806, uint32_t(4)); }); });
return undefined;
}
// function 128979
Value w15123(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88967 = c.fn->held_()[0];   
Value b_88968 = ({ const Value t215813[] = {TX(12863)}; call(G.shut_3784, undefined, t215813, uint32_t(1)); });
(void)({ const Value t215814 = P14_88967; ({ const Value t215815[] = {b_88968, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215814, NM(236), SITE(135965), t215815, uint32_t(4)); }); });
(void)({ const Value t215816 = P14_88967; ({ const Value t215817[] = {({ const Value t215818[] = {TX(12864)}; call(G.run4_3785, undefined, t215818, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t215816, NM(183), SITE(135966), t215817, uint32_t(4)); }); });
(void)({ const Value t215819 = P14_88967; ({ const Value t215820[] = {({ const Value t215821[] = {TX(12865)}; call(G.run4_3785, undefined, t215821, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215819, NM(183), SITE(135967), t215820, uint32_t(4)); }); });
(void)({ const Value t215822 = P14_88967; ({ const Value t215823[] = {({ const Value t215824[] = {TX(12866)}; call(G.run4_3785, undefined, t215824, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t215822, NM(183), SITE(135968), t215823, uint32_t(4)); }); });
return undefined;
}
// dash 129944
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89198 = c[0]; 
(void)({ const Value t217742 = P14_89198; ({ const Value t217743[] = {TX(13223), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t217742, NM(181), SITE(136629), t217743, uint32_t(2)); }); });
Value A3_89199 = ({ const Value t217744[] = {TX(13224)}; call(G.shut_3784, undefined, t217744, uint32_t(1)); });
(void)({ const Value t217745 = P14_89198; ({ const Value t217746[] = {A3_89199, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t217745, NM(181), SITE(136630), t217746, uint32_t(2)); }); });
(void)({ const Value t217747 = P14_89198; ({ const Value t217748[] = {A3_89199, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217747, NM(236), SITE(136631), t217748, uint32_t(4)); }); });
{ double x_89203 = (-108.0);
for (; (x_89203 < (-72.0)); (void)(x_89203 = (x_89203 + 5.0))) {
(void)({ const Value t217750 = P14_89198; ({ const Value t217751[] = {({ const Value t217752[] = {Value(x_89203), Value(((-42.6) + ((x_89203 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_3786, undefined, t217752, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t217750, NM(181), SITE(136632), t217751, uint32_t(2)); }); });
} }
Value Z6_89200 = ({ const Value t217753[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_3787, undefined, t217753, uint32_t(5)); });
(void)({ const Value t217754 = P14_89198; ({ const Value t217755[] = {Z6_89200, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t217754, NM(181), SITE(136633), t217755, uint32_t(2)); }); });
(void)({ const Value t217756 = P14_89198; ({ const Value t217757[] = {Z6_89200, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1575), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217756, NM(236), SITE(136634), t217757, uint32_t(4)); }); });
(void)({ const Value t217758 = P14_89198; ({ const Value t217759[] = {({ const Value t217760[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_3787, undefined, t217760, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217758, NM(181), SITE(136635), t217759, uint32_t(2)); }); });
for (Walk t217761(listed({Value((-90.0)), Value((-68.0))})); t217761.next();) { Value x_89204 = t217761.now();
(void)({ const Value t217762 = P14_89198; ({ const Value t217763[] = {({ const Value t217764[] = {x_89204, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_3787, undefined, t217764, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217762, NM(181), SITE(136636), t217763, uint32_t(2)); }); });
}
(void)({ const Value t217765 = P14_89198; ({ const Value t217766[] = {TX(13225), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t217765, NM(181), SITE(136637), t217766, uint32_t(2)); }); });
Value H6_89201 = ({ const Value t217767[] = {TX(13226)}; call(G.shut_3784, undefined, t217767, uint32_t(1)); });
(void)({ const Value t217768 = P14_89198; ({ const Value t217769[] = {H6_89201, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217768, NM(181), SITE(136638), t217769, uint32_t(2)); }); });
(void)({ const Value t217770 = P14_89198; ({ const Value t217771[] = {H6_89201, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t217770, NM(236), SITE(136639), t217771, uint32_t(4)); }); });
(void)({ const Value t217772 = P14_89198; ({ const Value t217773[] = {({ const Value t217774[] = {TX(13227)}; call(G.run4_3785, undefined, t217774, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t217772, NM(183), SITE(136640), t217773, uint32_t(4)); }); });
Value R3_89202 = ({ const Value t217775[] = {TX(13228)}; call(G.shut_3784, undefined, t217775, uint32_t(1)); });
(void)({ const Value t217776 = P14_89198; ({ const Value t217777[] = {R3_89202, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t217776, NM(181), SITE(136641), t217777, uint32_t(2)); }); });
(void)({ const Value t217778 = P14_89198; ({ const Value t217779[] = {R3_89202, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t217778, NM(236), SITE(136642), t217779, uint32_t(4)); }); });
(void)({ const Value t217780[] = {P14_89198, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_3941, undefined, t217780, uint32_t(5)); });
(void)({ const Value t217781[] = {P14_89198, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3941, undefined, t217781, uint32_t(5)); });
(void)({ const Value t217782[] = {P14_89198, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3941, undefined, t217782, uint32_t(5)); });
(void)({ const Value t217783[] = {P14_89198, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217783, uint32_t(5)); });
(void)({ const Value t217784[] = {P14_89198, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217784, uint32_t(5)); });
(void)({ const Value t217785[] = {P14_89198, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_3941, undefined, t217785, uint32_t(5)); });
(void)({ const Value t217786 = P14_89198; ({ const Value t217787[] = {({ const Value t217788[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3786, undefined, t217788, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t217786, NM(181), SITE(136643), t217787, uint32_t(2)); }); });
(void)({ const Value t217789 = P14_89198; ({ const Value t217790[] = {({ const Value t217791[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_3786, undefined, t217791, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217789, NM(236), SITE(136644), t217790, uint32_t(4)); }); });
(void)({ const Value t217792 = P14_89198; ({ const Value t217793[] = {({ const Value t217794[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_3786, undefined, t217794, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217792, NM(181), SITE(136645), t217793, uint32_t(2)); }); });
(void)({ const Value t217795 = P14_89198; ({ const Value t217796[] = {({ const Value t217797[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_3786, undefined, t217797, uint32_t(3)); }), TX(1424)}; invoke(t217795, NM(181), SITE(136646), t217796, uint32_t(2)); }); });
(void)({ const Value t217798 = P14_89198; ({ const Value t217799[] = {({ const Value t217800[] = {TX(13229)}; call(G.shut_3784, undefined, t217800, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t217798, NM(181), SITE(136647), t217799, uint32_t(2)); }); });
for (Walk t217801(listed({Value((-60.0)), Value((-56.4))})); t217801.next();) { Value x_89205 = t217801.now();
(void)({ const Value t217802[] = {P14_89198, x_89205, Value((-33.6))}; call(G.flick2_3942, undefined, t217802, uint32_t(3)); });
}
(void)({ const Value t217803[] = {P14_89198, Value((-24.6)), Value((-36.6))}; call(G.flick2_3942, undefined, t217803, uint32_t(3)); });
(void)({ const Value t217804[] = {P14_89198, Value((-20.6)), Value((-36.8))}; call(G.flick2_3942, undefined, t217804, uint32_t(3)); });
for (Walk t217805(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t217805.next();) { const Value t217806 = listOf(t217805.now()); Value x_89206 = element(t217806, 0.0); Value y_89207 = element(t217806, 1.0); Value w_89208 = element(t217806, 2.0);
{
(void)({ const Value t217807 = P14_89198; ({ const Value t217808[] = {({ const Value t217809[] = {Value((num(x_89206) - (num(w_89208) / 2.0))), Value((num(y_89207) - 0.6)), w_89208, Value(1.2), Value(0.2)}; call(G.box6_3787, undefined, t217809, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217807, NM(181), SITE(136648), t217808, uint32_t(2)); }); });
(void)({ const Value t217810 = P14_89198; ({ const Value t217811[] = {glue({TX(1643), Value(((num(x_89206) - (num(w_89208) / 2.0)) + 0.8)), TX(1), y_89207, TX(9242), Value((num(add(x_89206, Value((num(w_89208) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t217810, NM(183), SITE(136649), t217811, uint32_t(4)); }); });
}
}
(void)({ const Value t217812[] = {P14_89198, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_3940, undefined, t217812, uint32_t(2)); });
(void)({ const Value t217813 = P14_89198; ({ const Value t217814[] = {({ const Value t217815[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3786, undefined, t217815, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t217813, NM(181), SITE(136650), t217814, uint32_t(2)); }); });
(void)({ const Value t217816 = P14_89198; ({ const Value t217817[] = {({ const Value t217818[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_3786, undefined, t217818, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t217816, NM(236), SITE(136651), t217817, uint32_t(4)); }); });
(void)({ const Value t217819 = P14_89198; ({ const Value t217820[] = {({ const Value t217821[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_3786, undefined, t217821, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t217819, NM(181), SITE(136652), t217820, uint32_t(2)); }); });
(void)({ const Value t217822 = P14_89198; ({ const Value t217823[] = {TX(13230), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t217822, NM(183), SITE(136653), t217823, uint32_t(3)); }); });
(void)({ const Value t217824 = P14_89198; ({ const Value t217825[] = {TX(13231), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t217824, NM(183), SITE(136654), t217825, uint32_t(4)); }); });
(void)({ const Value t217826 = P14_89198; ({ const Value t217827[] = {TX(13232), Value(0.5), TX(1575), Value(0.3)}; invoke(t217826, NM(183), SITE(136655), t217827, uint32_t(4)); }); });
(void)({ const Value t217828 = P14_89198; ({ const Value t217829[] = {({ const Value t217830[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3786, undefined, t217830, uint32_t(3)); }), TX(1424)}; invoke(t217828, NM(181), SITE(136656), t217829, uint32_t(2)); }); });
(void)({ const Value t217831 = P14_89198; ({ const Value t217832[] = {({ const Value t217833[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_3786, undefined, t217833, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t217831, NM(236), SITE(136657), t217832, uint32_t(4)); }); });
(void)({ const Value t217834 = P14_89198; ({ const Value t217835[] = {TX(13233), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217834, NM(183), SITE(136658), t217835, uint32_t(3)); }); });
return undefined;
}
// function 131080
Value w15280(const Call& c) { (void)c;     Value v_89838 = c[0]; 
return Value((-num(v_89838)));
}
// r 131090
Value f15282(Value z_89851, Value x02_89843, Value y02_89845, Value x12_89844, Value y12_89846) { 
return listed({listed({x02_89843, y02_89845, z_89851}), listed({x12_89844, y02_89845, z_89851}), listed({x12_89844, y12_89846, z_89851}), listed({x02_89843, y12_89846, z_89851})});
}
// beat 131885
Value w15385(const Call& c) { (void)c;     Value q2_90198 = c[0]; 
return Value(({ double t220508 = (less(get(q2_90198, NM(1819), SITE(137963)), Value(260.0), 1) ? 1.0 : (less(get(q2_90198, NM(1819), SITE(137962)), Value(110.0), 1) ? 2.0 : (less(get(q2_90198, NM(1819), SITE(137961)), Value(45.0), 1) ? 3.0 : 6.0))); (t220508 * (truthy(get(q2_90198, NM(948), SITE(137964))) ? 2.0 : 1.0)); }));
}
// step 132664
Value w15463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90739 = c[0]; Value K_90740 = c[1]; Value st4_90741 = c[2]; 
(void)({ const Value t221728 = get(get(A3_90739, NM(979), SITE(138912)), NM(84), SITE(138913)); set(self, NM(1735), t221728, SITE(138914)); t221728; });
Value w_90742 = get(A3_90739, NM(4), SITE(138915)); Value land_90743 = get(K_90740, NM(78), SITE(138916)); Value L3_90744 = get(K_90740, NM(171), SITE(138917)); Value here3_90745 = get(K_90740, NM(120), SITE(138918)); Value s2_90746 = get(st4_90741, NM(77), SITE(138919)); Value off3_90747 = ({ const Value t221729 = get(st4_90741, NM(854), SITE(138920)); truthy(t221729) ? t221729 : Value(0.0); }); Value v_90748 = ({ const Value t221730[] = {({ const Value t221731 = get(st4_90741, NM(167), SITE(138921)); truthy(t221731) ? t221731 : Value(0.0); })}; call(G.abs11_4038, undefined, t221730, uint32_t(1)); }); Value i_90749 = ({ Value t221733; t221733 = ({ const Value t221734 = get(st4_90741, NM(441), SITE(138922)); if (t221734.none()) goto L221732; get(t221734, NM(522), SITE(138923)); }); L221732: t221733; }); Value at14_90750 = (truthy(({ const Value t221736 = i_90749; !truthy(t221736) ? t221736 : Value(less(({ const Value t221735[] = {Value((num(get(i_90749, NM(77), SITE(138924))) - num(s2_90746)))}; call(G.abs11_4038, undefined, t221735, uint32_t(1)); }), Value(300.0), 0)); })) ? i_90749 : null); bool stand8_90751 = ((!!truthy(at14_90750) && less(v_90748, Value(0.3), 0)) && less(off3_90747, Value(9.0), 1)); Value len2_90752 = ({ const Value t221737 = get(st4_90741, NM(58), SITE(138925)); truthy(t221737) ? t221737 : Value(4.5); }); bool rest5_90753 = equal(({ Value t221739; t221739 = ({ const Value t221740 = at14_90750; if (t221740.none()) goto L221738; get(t221740, NM(56), SITE(138926)); }); L221738: t221739; }), TX(41));
if (!truthy(get(land_90743, NM(873), SITE(138927)))) {
return undefined;
}
bool air_90754 = (!!truthy(at14_90750) && !!truthy(({ Value t221742; t221742 = ({ const Value t221743 = get(w_90742, NM(78), SITE(138928)); const Value t221744 = get(t221743, NM(886), SITE(138929)); if (t221744.none()) goto L221741; ({ const Value t221745[] = {w_90742, get(at14_90750, NM(77), SITE(138930))}; call(t221744, t221743, t221745, uint32_t(2)); }); }); L221741: t221742; })));
if (truthy(({ const Value t221750 = at14_90750; !truthy(t221750) ? t221750 : Value(({ Value t221749 = ({ Value t221747; t221747 = ({ const Value t221748 = get(self, NM(826), SITE(138931)); if (t221748.none()) goto L221746; get(t221748, NM(77), SITE(138932)); }); L221746: t221747; }); !equal(t221749, get(at14_90750, NM(77), SITE(138933))); })); }))) {
(void)({ const Value t221754 = made(SHAPE(372), {get(at14_90750, NM(77), SITE(138934)), (rest5_90753 ? TX(41) : TX(40)), get(at14_90750, NM(106), SITE(138935)), (rest5_90753 ? get(G.WC_1085, NM(861), SITE(138936)) : ({ const Value t221751[] = {w_90742, at14_90750}; call(G.doorOf_1072, undefined, t221751, uint32_t(2)); })), (rest5_90753 ? null : ({ const Value t221752[] = {w_90742, at14_90750}; call(G.roomOf_1066, undefined, t221752, uint32_t(2)); })), ({ const Value t221753[] = {get(get(w_90742, NM(78), SITE(138937)), NM(49), SITE(138938)), at14_90750, Value(true)}; call(G.roofTop_1071, undefined, t221753, uint32_t(3)); })}); set(self, NM(826), t221754, SITE(138939)); t221754; });
}
(void)({ const Value t221755 = get(land_90743, NM(873), SITE(138940)); ({ const Value t221756[] = {made(SHAPE(371), {({ 0.0; undefined; }), Value(0.0), ({ const Value t221757 = get(st4_90741, NM(123), SITE(138941)); truthy(t221757) ? t221757 : Value(0.0); }), ({ const Value t221758 = get(st4_90741, NM(167), SITE(138942)); truthy(t221758) ? t221758 : Value(0.0); }), Value(stand8_90751), listed({Value((-30.0)), Value(30.0)}), ({ const Value t221759 = at14_90750; !truthy(t221759) ? t221759 : get(self, NM(826), SITE(138943)); }), (truthy(({ const Value t221760 = at14_90750; !truthy(t221760) ? t221760 : Value(less(off3_90747, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(s2_90746) - num(get(at14_90750, NM(77), SITE(138944))))), Value((30.0 - num(off3_90747))), len2_90752}) : null), made(SHAPE(374), {get(get(w_90742, NM(78), SITE(138945)), NM(49), SITE(138946)), Value(air_90754), (air_90754 ? Value(21.0) : get(here3_90745, NM(104), SITE(138947))), (less(get(here3_90745, NM(243), SITE(138949)), Value(0.1), 1) ? Value(0.0) : get(here3_90745, NM(103), SITE(138948))), Value((less(get(here3_90745, NM(243), SITE(138950)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_90740, NM(332), SITE(138951)), get(L3_90744, NM(203), SITE(138952)), Value(Jmod(num(({ const Value t221761 = get(st4_90741, NM(122), SITE(138953)); !t221761.none() ? t221761 : Value(13.0); })), 24.0)), ({ const Value t221766 = ({ const Value t221765 = ({ Value t221763; t221763 = ({ const Value t221764 = get(here3_90745, NM(273), SITE(138954)); if (t221764.none()) goto L221762; get(t221764, NM(899), SITE(138955)); }); L221762: t221763; }); !t221765.none() ? t221765 : get(here3_90745, NM(273), SITE(138956)); }); !t221766.none() ? t221766 : Value(3.0); }), ({ const Value t221767 = get(here3_90745, NM(1164), SITE(138957)); truthy(t221767) ? t221767 : Value(0.0); }), get(K_90740, NM(333), SITE(138958)), ({ const Value t221768 = get(st4_90741, NM(947), SITE(138959)); truthy(t221768) ? t221768 : Value(0.0); }), Value(!!truthy(get(st4_90741, NM(787), SITE(138960)))), get(L3_90744, NM(262), SITE(138961))})})}; invoke(t221755, NM(397), SITE(138962), t221756, uint32_t(1)); }); });
(void)({ const Value t221769 = at14_90750; set(self, NM(53), t221769, SITE(138963)); t221769; });
(void)({ const bool t221770 = stand8_90751; set(self, NM(120), Value(t221770), SITE(138964)); t221770; });
return undefined;
}
// g 134948
Value w15672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92020 = c[0]; Value stops2_92021 = c[1]; Value t225204 = c[2]; if (t225204.undef()) t225204 = Value(0.0); Value o_92022 = t225204; 
const Value t225207 = listOf(({ const Value t225205 = self; ({ const Value t225206[] = {t_92020, o_92022}; invoke(t225205, NM(428), SITE(142006), t225206, uint32_t(2)); }); })); Value a2_92023 = element(t225207, 0.0); Value b_92024 = element(t225207, 1.0);
(void)({ const Value t225208 = get(self, NM(633), SITE(142007)); ({ const Value t225209[] = {({ const Value t225210 = self; ({ const Value t225211[] = {t_92020, Value(true), o_92022}; invoke(t225210, NM(217), SITE(142008), t225211, uint32_t(3)); }); }), a2_92023, b_92024, stops2_92021}; invoke(t225208, NM(236), SITE(142009), t225209, uint32_t(4)); }); });
return undefined;
}
// also 135593
Value w15729(const Call& c) { (void)c;     Value P14_92281 = c[0]; Value near13_92282 = c[1]; Value far7_92283 = c[2]; 
Value b_92284 = ({ const Value t226107 = far7_92283; ({ const Value t226108[] = {TX(13540)}; invoke(t226107, NM(221), SITE(142477), t226108, uint32_t(1)); }); });
(void)({ const Value t226109 = P14_92281; ({ const Value t226110[] = {b_92284, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t226109, NM(181), SITE(142478), t226110, uint32_t(2)); }); });
(void)({ const Value t226111 = P14_92281; ({ const Value t226112[] = {b_92284, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t226111, NM(236), SITE(142479), t226112, uint32_t(4)); }); });
(void)({ const Value t226113 = P14_92281; ({ const Value t226114[] = {b_92284, Value(0.4), TX(1424), Value(0.8)}; invoke(t226113, NM(183), SITE(142480), t226114, uint32_t(4)); }); });
for (Walk t226115(listed({Value(67.0), Value(77.0)})); t226115.next();) { Value u_92285 = t226115.now();
(void)({ const Value t226116 = P14_92281; ({ const Value t226117[] = {({ const Value t226118 = far7_92283; ({ const Value t226119[] = {listed({listed({u_92285, Value((-37.6))}), listed({u_92285, Value((-49.4))})}), Value(false)}; invoke(t226118, NM(221), SITE(142481), t226119, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t226116, NM(183), SITE(142482), t226117, uint32_t(4)); }); });
}
return undefined;
}
// door 136383
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92444 = c[0]; 
(void)({ const Value t227115 = D9_92444; ({ const Value t227116[] = {TX(13457), Value(0.5), TX(1424), Value(0.7)}; invoke(t227115, NM(183), SITE(142954), t227116, uint32_t(4)); }); });
{ double k_92446 = (-20.0);
for (; (k_92446 < 80.0); (void)(k_92446 = (k_92446 + 3.0))) {
{
(void)({ const Value t227118 = D9_92444; ({ const Value t227119[] = {listed({listed({Value(k_92446), Value(6.0)}), listed({Value((k_92446 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227118, NM(183), SITE(142955), t227119, uint32_t(4)); }); });
(void)({ const Value t227120 = D9_92444; ({ const Value t227121[] = {listed({listed({Value((k_92446 + 24.0)), Value(6.0)}), listed({Value(k_92446), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227120, NM(183), SITE(142956), t227121, uint32_t(4)); }); });
}
} }
Value I2_92445 = TX(13683);
(void)({ const Value t227122 = D9_92444; ({ const Value t227123[] = {I2_92445, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t227122, NM(181), SITE(142957), t227123, uint32_t(2)); }); });
(void)({ const Value t227124 = D9_92444; ({ const Value t227125[] = {I2_92445, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t227124, NM(47), SITE(142958), t227125, uint32_t(4)); }); });
(void)({ const Value t227126 = D9_92444; ({ const Value t227127[] = {TX(13684), Value(0.7), TX(1424), Value(1.0), Value(3.0)}; invoke(t227126, NM(183), SITE(142959), t227127, uint32_t(5)); }); });
(void)({ const Value t227128 = D9_92444; ({ const Value t227129[] = {TX(13685), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t227128, NM(183), SITE(142960), t227129, uint32_t(5)); }); });
(void)({ const Value t227130[] = {D9_92444, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4147, undefined, t227130, uint32_t(6)); });
(void)({ const Value t227131 = D9_92444; ({ const Value t227132[] = {TX(13686), Value(0.4), TX(1424), Value(0.8)}; invoke(t227131, NM(183), SITE(142961), t227132, uint32_t(4)); }); });
for (Walk t227133(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t227133.next();) { const Value t227134 = listOf(t227133.now()); Value b_92447 = element(t227134, 0.0); Value h4_92448 = element(t227134, 1.0);
(void)({ const Value t227135 = D9_92444; ({ const Value t227136[] = {({ const Value t227137 = D9_92444; ({ const Value t227138[] = {b_92447, h4_92448, Value(0.8)}; invoke(t227137, NM(15), SITE(142962), t227138, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t227135, NM(181), SITE(142963), t227136, uint32_t(3)); }); });
}
return undefined;
}
// door 136471
Value w15785(const Call& c) { (void)c;     Value D9_92462 = c[0]; 
(void)({ const Value t227219 = D9_92462; ({ const Value t227220[] = {TX(13541), Value(0.4), TX(1424), Value(0.8)}; invoke(t227219, NM(183), SITE(143004), t227220, uint32_t(4)); }); });
{ double b_92463 = 4.0;
for (; (b_92463 < 60.0); (void)(b_92463 = (b_92463 + 7.0))) {
(void)({ const Value t227222 = D9_92462; ({ const Value t227223[] = {({ const Value t227224 = D9_92462; ({ const Value t227225[] = {Value(b_92463), Value(1.7), Value(0.5)}; invoke(t227224, NM(15), SITE(143005), t227225, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t227222, NM(181), SITE(143006), t227223, uint32_t(2)); }); });
} }
(void)({ const Value t227226 = D9_92462; ({ const Value t227227[] = {({ const Value t227228 = D9_92462; ({ const Value t227229[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t227228, NM(82), SITE(143007), t227229, uint32_t(5)); }); }), TX(1424)}; invoke(t227226, NM(181), SITE(143008), t227227, uint32_t(2)); }); });
(void)({ const Value t227230 = D9_92462; ({ const Value t227231[] = {TX(13699), Value(1.2), TX(45), Value(0.9), Value(2.0)}; invoke(t227230, NM(183), SITE(143009), t227231, uint32_t(5)); }); });
(void)({ const Value t227232 = D9_92462; ({ const Value t227233[] = {TX(13700), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227232, NM(47), SITE(143010), t227233, uint32_t(4)); }); });
(void)({ const Value t227234 = D9_92462; ({ const Value t227235[] = {({ const Value t227236 = D9_92462; ({ const Value t227237[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227236, NM(82), SITE(143011), t227237, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227234, NM(181), SITE(143012), t227235, uint32_t(2)); }); });
(void)({ const Value t227238 = D9_92462; ({ const Value t227239[] = {({ const Value t227240 = D9_92462; ({ const Value t227241[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t227240, NM(82), SITE(143013), t227241, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t227238, NM(47), SITE(143014), t227239, uint32_t(4)); }); });
return undefined;
}
// hex10 136615
Value w15793(const Call& c) { (void)c;     Value s2_92485 = c[0]; 
Value q2_92486 = ({ const Value t227377 = regex(TX(13380), "i"); ({ const Value t227378[] = {({ const Value t227379 = s2_92485; truthy(t227379) ? t227379 : TX(2); })}; invoke(t227377, NM(229), SITE(143095), t227378, uint32_t(1)); }); });
return (truthy(q2_92486) ? ({ const Value t227380 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t227381[] = {Value(function(w15794, "", 1, {q2_92486}, 2))}; invoke(t227380, NM(16), SITE(143096), t227381, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// seat2 136652
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value i_92522 = c[0]; 
Value C5_92523 = ({ Value t227424; t227424 = ({ const Value t227425 = element(G.ENDS_3971, i_92522); if (t227425.none()) goto L227423; get(t227425, NM(1451), SITE(143116)); }); L227423: t227424; });
return Value((truthy(({ const bool t227426 = !truthy(C5_92523); t227426 ? Value(t227426) : get(element(G.ENDS_3971, i_92522), NM(637), SITE(143119)); })) ? 0.0 : (equal(get(C5_92523, NM(84), SITE(143118)), TX(12)) ? (-0.35) : (equal(get(C5_92523, NM(84), SITE(143117)), TX(9)) ? 0.35 : 0.0))));
}
// pane 137316
Value w15863(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6735;
}
// function 137595
Value w15890(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92939 = c.fn->held_()[0]; const Value x_92940 = c.fn->held_()[1];   
Value l_92941 = ({ const Value t228402 = get(({ const Value t228401[] = {i_92939}; call(G.panes2_1317, undefined, t228401, uint32_t(1)); }), NM(82), SITE(144042)); ({ const Value t228403[] = {Value(function(w15891, "", 2, {}, 2))}; invoke(t228402, NM(16), SITE(144043), t228403, uint32_t(1)); }); }); Value at14_92942 = add(x_92940, Value(0.1)); Value w_92943 = ({ const Value t228410 = element(({ const Value t228406 = ({ const Value t228404 = l_92941; ({ const Value t228405[] = {Value(function(w15893, "", 1, {at14_92942}, 2))}; invoke(t228404, NM(52), SITE(144044), t228405, uint32_t(1)); }); }); ({ const Value t228407[] = {Value(function(w15894, "", 2, {}, 2))}; invoke(t228406, NM(67), SITE(144045), t228407, uint32_t(1)); }); }), 0.0); truthy(t228410) ? t228410 : element(({ const Value t228408 = l_92941; ({ const Value t228409[] = {Value(function(w15895, "", 2, {at14_92942}, 2))}; invoke(t228408, NM(67), SITE(144046), t228409, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t228411 = array(2); spread(t228411, ({ const Value t228412 = w_92943; ({ const Value t228413[] = {Value(0.0), Value(4.0)}; invoke(t228412, NM(211), SITE(144047), t228413, uint32_t(2)); }); })); t228411->push(({ const Value t228415 = ({ const Value t228414[] = {i_92939}; call(G.panes2_1317, undefined, t228414, uint32_t(1)); }); ({ const Value t228416[] = {element(w_92943, 4.0)}; invoke(t228415, NM(852), SITE(144048), t228416, uint32_t(1)); }); })); Value{t228411}; });
}
// function 137596
Value w15895(const Call& c) { (void)c;   const Value at14_92942 = c.fn->held_()[0];  Value a2_92950 = c[0]; Value b_92951 = c[1]; 
return Value(({ double t228429 = std::fabs(((num(({ Value t228427 = element(a2_92950, 0.0); add(t228427, element(a2_92950, 2.0)); })) / 2.0) - num(at14_92942))); (t228429 - std::fabs(((num(({ Value t228428 = element(b_92951, 0.0); add(t228428, element(b_92951, 2.0)); })) / 2.0) - num(at14_92942)))); }));
}
// driver 138676
Value w15975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93260 = c[0]; Value layer_93261 = c[1]; 
Value a2_93262 = ({ const Value t229389 = ({ const Value t229388[] = {TX(4414), x_93260, layer_93261}; construct(G.Actor2_4249, t229388, uint32_t(3)); }); set(self, NM(1659), t229389, SITE(144752)); t229389; });
(void)({ const Value t229392 = ({ const Value t229391 = ({ const Value t229390 = self; invoke(t229390, NM(641), SITE(144753), nullptr, uint32_t(0)); }); set(a2_93262, NM(91), t229391, SITE(144754)); t229391; }); set(a2_93262, NM(88), t229392, SITE(144755)); t229392; });
if (truthy(get(self, NM(872), SITE(144756)))) {
(void)({ const bool t229393 = false; set(a2_93262, NM(1046), Value(t229393), SITE(144757)); t229393; });
}
(void)({ const Value t229394 = get(self, NM(129), SITE(144758)); ({ const Value t229395[] = {a2_93262}; invoke(t229394, NM(2), SITE(144759), t229395, uint32_t(1)); }); });
return a2_93262;
}
// function 139276
Value w16013(const Call& c) { (void)c;     Value h4_93575 = c[0]; 
return h4_93575;
}
// spin 139448
Value f16018(Value q2_93653, Value a2_93654, Value x_93638, Value ox_93646, Value k_93642, Value y_93647) { 
(void)({ const Value t230932 = x_93638; ({ const Value t230933[] = {add(ox_93646, Value((num(q2_93653) * num(k_93642)))), y_93647}; invoke(t230932, NM(180), SITE(146013), t230933, uint32_t(2)); }); });
(void)({ const Value t230934 = x_93638; ({ const Value t230935[] = {a2_93654}; invoke(t230934, NM(556), SITE(146014), t230935, uint32_t(1)); }); });
(void)({ const Value t230936 = x_93638; ({ const Value t230937[] = {Value(({ double t230938 = (-num(ox_93646)); (t230938 - (num(q2_93653) * num(k_93642))); })), Value((-num(y_93647)))}; invoke(t230936, NM(180), SITE(146015), t230937, uint32_t(2)); }); });
return undefined;
}
// rand 140223
Value w16070(const Call& c) { (void)c;     Value n3_94043 = c[0]; 
double s2_94044 = (std::sin(((num(n3_94043) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_94044 - std::floor(s2_94044)));
}
// function 140802
Value w16110(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94477 = c.fn->held_()[0]; const double turn5_94482 = num(c.fn->held_()[1]); const double W8_94479 = num(c.fn->held_()[2]); const double H6_94480 = num(c.fn->held_()[3]); const double m3_94478 = num(c.fn->held_()[4]);  Value c2_94483 = c[0]; 
Value f3_94484 = get(a2_94477, NM(644), SITE(147747)); Value L3_94485 = get(a2_94477, NM(91), SITE(147748)); Value hm_94486 = get(a2_94477, NM(1046), SITE(147749));
(void)({ const Value t232915 = add(f3_94484, Value(turn5_94482)); set(a2_94477, NM(644), t232915, SITE(147750)); t232915; });
(void)({ const Value t232916 = get(a2_94477, NM(88), SITE(147751)); set(a2_94477, NM(91), t232916, SITE(147752)); t232916; });
(void)({ const Value t232917 = G.people7_4267; ({ const Value t232918[] = {c2_94483, Value((W8_94479 / 2.0)), Value((H6_94480 - 10.0)), Value(m3_94478), a2_94477}; invoke(t232917, NM(1486), SITE(147753), t232918, uint32_t(5)); }); });
(void)({ const Value t232919 = f3_94484; set(a2_94477, NM(644), t232919, SITE(147754)); t232919; });
(void)({ const Value t232920 = L3_94485; set(a2_94477, NM(91), t232920, SITE(147755)); t232920; });
(void)({ const Value t232921 = hm_94486; set(a2_94477, NM(1046), t232921, SITE(147756)); t232921; });
return undefined;
}
// X 141411
double f16179(Value m3_94765, double eye4_94740, double k_94739) { 
return ((num(m3_94765) - eye4_94740) * k_94739);
}
Value w16179(const Call& c) { (void)c; const double eye4_94740 = num(c.fn->held_()[0]); const double k_94739 = num(c.fn->held_()[1]); return Value(f16179(c[0], eye4_94740, k_94739)); }
// h 142109
Value w16245(const Call& c) { (void)c;     Value s2_94974 = c[0]; 
return ({ const Value t234569 = Value(toStr(s2_94974)); ({ const Value t234570[] = {regex(TX(13830), "g"), Value(function(w16246, "", 1, {}, 2))}; invoke(t234569, NM(1537), SITE(149421), t234570, uint32_t(2)); }); });
}
// function 142212
Value w16261(const Call& c) { (void)c;   Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_95005 = c.fn->held_()[1]; Box* x02_94990 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94991 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_94997 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94992 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_94995 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_94994 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94999 = c.fn->held_()[9]; Box* W8_94996 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_94998 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_95024 = c[0]; 
if (truthy(({ const Value t234681 = ({ const bool t234678 = !equal(id_94989->v, null); t234678 ? Value(t234678) : get(e_95024, NM(2452), SITE(149549)); }); truthy(t234681) ? t234681 : Value(!truthy(({ const Value t234679 = get(e_95024, NM(3549), SITE(149550)); ({ const Value t234680[] = {TX(13842)}; invoke(t234679, NM(3550), SITE(149551), t234680, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f16258(land_94998);
(void)(id_94989->v = get(e_95024, NM(2358), SITE(149552)));
(void)(x02_94990->v = get(e_95024, NM(2352), SITE(149553)));
(void)(y02_94991->v = get(e_95024, NM(2353), SITE(149554)));
(void)(dx_94992->v = (vx_94993->v = (way3_94997->v = Value(0.0))));
(void)(on13_94995->v = Value(false));
(void)(last4_94994->v = get(e_95024, NM(2447), SITE(149555)));
(void)(W8_94996->v = ({ const Value t234682 = get(call(at14_94999, undefined, nullptr, uint32_t(0)), NM(3516), SITE(149556)); truthy(t234682) ? t234682 : Value(1.0); }));
return undefined;
}
// function 142223
Value w16262(const Call& c) { (void)c;   Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_94990 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_94995 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94991 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_94999 = c.fn->held_()[4]; Box* last4_94994 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94992 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_94993 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_94996 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_94997 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_95002 = c.fn->held_()[10];  Value e_95025 = c[0]; 
if (({ Value t234683 = get(e_95025, NM(2358), SITE(149557)); !equal(t234683, id_94989->v); })) {
return undefined;
}
double n3_95026 = ({ Value t234684 = get(e_95025, NM(2352), SITE(149558)); (num(t234684) - num(x02_94990->v)); });
if (!truthy(on13_94995->v)) {
{
if (((std::fabs(n3_95026) < 8.0) || (std::fabs(n3_95026) < std::fabs(({ Value t234685 = get(e_95025, NM(2353), SITE(149559)); (num(t234685) - num(y02_94991->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_94999, undefined, nullptr, uint32_t(0)))) {
return ({ (id_94989->v = null); undefined; });
}
(void)(on13_94995->v = Value(true));
(void)(x02_94990->v = add(x02_94990->v, Value((Jsign(n3_95026) * 8.0))));
return undefined;
}
}
double dt_95027 = Jmax(1.0, ({ Value t234686 = get(e_95025, NM(2447), SITE(149560)); (num(t234686) - num(last4_94994->v)); }));
(void)(vx_94993->v = ({ Value t234688 = vx_94993->v; add(t234688, Value((({ double t234687 = ((n3_95026 - num(dx_94992->v)) / dt_95027); (t234687 - num(vx_94993->v)); }) * Jmin(1.0, (dt_95027 / 40.0))))); }));
(void)(last4_94994->v = get(e_95025, NM(2447), SITE(149561)));
(void)(dx_94992->v = Value(({ double t234689 = (-num(W8_94996->v)); Jmax(t234689, Jmin(num(W8_94996->v), n3_95026)); })));
(void)(way3_94997->v = Value((-Jsign(num(dx_94992->v)))));
if (truthy(way3_94997->v)) {
(void)({ const Value t234690[] = {way3_94997->v}; call(show4_95002, undefined, t234690, uint32_t(1)); });
}
(void)f16256(num(dx_94992->v), MISSING, at14_94999);
return undefined;
}
// set7 142265
Value f16271(Value k_95048, Value name_95049, double lo_95050, Value hi_95051, double st4_95052, Value note2_95053, Value open11_95039) { 
return glue({TX(13918), name_95049, TX(13919), k_95048, TX(13920), k_95048, TX(13921), Value(lo_95050), TX(13922), hi_95051, TX(13923), Value(st4_95052), TX(13924), (equal(k_95048, TX(40)) ? TX(2) : (truthy(open11_95039) ? TX(2) : TX(13925))), TX(13926), note2_95053, TX(13927)});
}
// function 142371
Value w16286(const Call& c) { (void)c;   const Value done2_95081 = c.fn->held_()[0];   
return ({ const Value t234963[] = {Value(true)}; call(done2_95081, undefined, t234963, uint32_t(1)); });
}
// ease26 143274
Value f16352(Value v_95277, double to_95278, double s2_95279, Value dt_95274) { 
return add(v_95277, Value(({ double t235892 = (to_95278 - num(v_95277)); (t235892 * Jmin(1.0, (num(dt_95274) / s2_95279))); })));
}
// function 143676
Value w16414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95481 = c[0]; 
(void)({ const Value t236642 = b_95481; set(self, NM(571), t236642, SITE(151487)); t236642; });
(void)({ const bool t236643 = false; set(self, NM(3210), Value(t236643), SITE(151488)); t236643; });
return undefined;
}
// hours 143718
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value e_95496 = c[0]; Value a2_95497 = c[1]; Value b_95498 = c[2]; Value t236654 = c[3]; if (t236654.undef()) t236654 = Value(0.25); Value f3_95499 = t236654; 
return Value(({ Value t236657 = ({ const Value t236655[] = {get(e_95496, NM(102), SITE(151495)), Value((num(a2_95497) - num(f3_95499))), a2_95497}; call(G.up3_4389, undefined, t236655, uint32_t(3)); }); (num(t236657) * (1.0 - num(({ const Value t236656[] = {get(e_95496, NM(102), SITE(151496)), b_95498, add(b_95498, f3_95499)}; call(G.up3_4389, undefined, t236656, uint32_t(3)); })))); }));
}
// airy 143722
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value e_95503 = c[0]; Value a2_95504 = c[1]; Value b_95505 = c[2]; 
return Value(({ Value t236669 = ({ const Value t236667[] = {get(e_95503, NM(273), SITE(151502)), a2_95504, b_95505}; call(G.up3_4389, undefined, t236667, uint32_t(3)); }); (num(t236669) * (1.0 - num(({ const Value t236668[] = {get(e_95503, NM(273), SITE(151503)), Value(9.0), Value(12.0)}; call(G.up3_4389, undefined, t236668, uint32_t(3)); })))); }));
}
// function 143763
Value w16460(const Call& c) { Globals& G = *now_; (void)c;     Value e_95542 = c[0]; 
return Value((({ Value t236984 = ({ const Value t236981[] = {e_95542, TX(1907), TX(1908), TX(14011)}; call(G.at12_4391, undefined, t236981, uint32_t(4)); }); (num(t236984) * num(({ const Value t236982 = e_95542; ({ const Value t236983[] = {Value(0.0), Value(5.0)}; invoke(t236982, NM(377), SITE(151661), t236983, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143766
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value e_95545 = c[0]; 
return Value(({ double t237008 = ({ double t237006 = ({ double t237004 = ({ Value t237001 = ({ const Value t236999[] = {e_95545, TX(14012), TX(14013)}; call(G.at12_4391, undefined, t236999, uint32_t(3)); }); (num(t237001) * num(({ Value t237000 = get(e_95545, NM(326), SITE(151668)); add(t237000, Value((0.7 * num(get(e_95545, NM(3665), SITE(151669)))))); }))); }); (t237004 * num(({ const Value t237002 = e_95545; ({ const Value t237003[] = {Value(80.0), Value(235.0)}; invoke(t237002, NM(395), SITE(151670), t237003, uint32_t(2)); }); }))); }); (t237006 * num(({ const Value t237005[] = {get(e_95545, NM(104), SITE(151671)), Value(10.0), Value(16.0)}; call(G.up3_4389, undefined, t237005, uint32_t(3)); }))); }); (t237008 * (truthy(({ const bool t237007 = equal(get(e_95545, NM(376), SITE(151672)), TX(14012)); t237007 ? Value(t237007) : get(e_95545, NM(1328), SITE(151673)); })) ? 1.0 : 0.0)); }));
}
// function 143809
Value w16503(const Call& c) { Globals& G = *now_; (void)c;     Value e_95585 = c[0]; 
return Value((({ Value t237282 = ({ const Value t237279[] = {e_95585, TX(14027)}; call(G.at12_4391, undefined, t237279, uint32_t(2)); }); (num(t237282) * num(({ const Value t237280 = e_95585; ({ const Value t237281[] = {Value(0.0), Value(5.0)}; invoke(t237280, NM(377), SITE(151800), t237281, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143850
Value w16540(const Call& c) { (void)c;     Value e_95622 = c[0]; 
return Value((({ double t237517 = ({ Value t237514 = ({ const Value t237510 = e_95622; ({ const Value t237511[] = {TX(3334)}; invoke(t237510, NM(53), SITE(151920), t237511, uint32_t(1)); }); }); (num(t237514) * num(({ const Value t237512 = e_95622; ({ const Value t237513[] = {Value((-3.0)), Value(2.0)}; invoke(t237512, NM(377), SITE(151921), t237513, uint32_t(2)); }); }))); }); (t237517 * num(({ const Value t237515 = e_95622; ({ const Value t237516[] = {Value(52.0), Value(196.0)}; invoke(t237515, NM(395), SITE(151922), t237516, uint32_t(2)); }); }))); }) * 0.9));
}
// warm14 143929
Value w16616(const Call& c) { Globals& G = *now_; (void)c;     Value e_95700 = c[0]; 
return ({ const Value t238081[] = {get(e_95700, NM(104), SITE(152178)), Value(25.0), Value(30.0)}; call(G.up3_4389, undefined, t238081, uint32_t(3)); });
}
// function 144042
Value w16670(const Call& c) { (void)c;     Value e_95760 = c[0]; 
return Value((({ Value t238321 = ({ Value t238318 = ({ Value t238315 = ({ const Value t238311 = e_95760; ({ const Value t238312[] = {TX(14007), TX(1761)}; invoke(t238311, NM(53), SITE(152281), t238312, uint32_t(2)); }); }); add(t238315, Value((0.5 * num(({ const Value t238313 = e_95760; ({ const Value t238314[] = {TX(191), TX(1829), TX(14008)}; invoke(t238313, NM(53), SITE(152282), t238314, uint32_t(3)); }); }))))); }); add(t238318, Value((equal(get(e_95760, NM(78), SITE(152284)), TX(35)) ? (0.12 * num(({ const Value t238316 = e_95760; ({ const Value t238317[] = {TX(1854)}; invoke(t238316, NM(53), SITE(152283), t238317, uint32_t(1)); }); }))) : 0.0))); }); (num(t238321) * num(({ const Value t238319 = e_95760; ({ const Value t238320[] = {Value((-1.0)), Value(4.0)}; invoke(t238319, NM(377), SITE(152285), t238320, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144113
Value w16735(const Call& c) { (void)c;     Value e_95825 = c[0]; 
return Value(({ double t238749 = ({ double t238748 = ({ Value t238745 = ({ const Value t238741 = e_95825; ({ const Value t238742[] = {TX(1854), TX(3334), TX(182), TX(57)}; invoke(t238741, NM(53), SITE(152530), t238742, uint32_t(4)); }); }); (num(t238745) * num(({ const Value t238743 = e_95825; ({ const Value t238744[] = {Value((-4.0)), Value(2.0)}; invoke(t238743, NM(377), SITE(152531), t238744, uint32_t(2)); }); }))); }); (t238748 * num(({ const Value t238746 = e_95825; ({ const Value t238747[] = {Value(52.0), Value(225.0)}; invoke(t238746, NM(395), SITE(152532), t238747, uint32_t(2)); }); }))); }); (t238749 * (truthy(get(e_95825, NM(3093), SITE(152533))) ? 1.0 : 2.0)); }));
}
// function 144133
Value w16754(const Call& c) { (void)c;     Value e_95844 = c[0]; 
return Value((({ Value t238890 = ({ const Value t238886 = e_95844; ({ const Value t238887[] = {TX(199), TX(14018), TX(52)}; invoke(t238886, NM(53), SITE(152606), t238887, uint32_t(3)); }); }); (num(t238890) * num(({ const Value t238888 = e_95844; ({ const Value t238889[] = {Value(0.0), Value(5.0)}; invoke(t238888, NM(377), SITE(152607), t238889, uint32_t(2)); }); }))); }) * 0.7));
}
// near 144250
Value w16800(const Call& c) { (void)c;   const Value S37_95901 = c.fn->held_()[0];  Value r_95916 = c[0]; 
return Value((truthy(({ const Value t239322 = S37_95901; ({ const Value t239323[] = {r_95916}; invoke(t239322, NM(447), SITE(152886), t239323, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 144376
Value w16815(const Call& c) { (void)c;     Value r_95966 = c[0]; 
return get(element(get(r_95966, NM(2206), SITE(153117)), 7.0), NM(1915), SITE(153118));
}
// decode 145401
Value w16939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96435 = c[0]; 
Value c2_96436 = get(self, NM(1992), SITE(154753));
return ({ const Value t241272 = ({ const Value t241270 = ({ const Value t241268 = self; ({ const Value t241269[] = {id_96435}; invoke(t241268, NM(1208), SITE(154754), t241269, uint32_t(1)); }); }); ({ const Value t241271[] = {Value(function(w16940, "", 1, {c2_96436}, 2))}; invoke(t241270, NM(1219), SITE(154755), t241271, uint32_t(1)); }); }); ({ const Value t241273[] = {Value(function(w16942, "", 0, {}, 2))}; invoke(t241272, NM(2597), SITE(154756), t241273, uint32_t(1)); }); });
}
// gain 146002
Value w16990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(101), SITE(155602))) ? ({ double t242143 = ({ double t242141 = Jpow(num(get(self, NM(422), SITE(155599))), 1.5); (t242141 * num(get(self, NM(2329), SITE(155600)))); }); (t242143 * num(element(({ Value t242142 = G.PLACE3_4442; element(t242142, get(self, NM(726), SITE(155601))); }), 0.0))); }) : 0.0));
}
// function 146319
static Sleeper g17043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96828 = c.fn->held_()[0]; const Value take3_96832 = c.fn->held_()[1];  
Value P14_96867 = get(self, NM(633), SITE(156057)); Value id_96868 = ({ Value t242669; t242669 = ({ const Value t242670 = P14_96867; if (t242670.none()) goto L242668; get(t242670, NM(49), SITE(156058)); }); L242668: t242669; });
if ((!truthy(P14_96867) || ({ Value t242671 = get(P14_96867, NM(2116), SITE(156059)); !equal(t242671, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t242673; t242673 = ({ const Value t242674 = P14_96867; if (t242674.none()) goto L242672; get(t242674, NM(2116), SITE(156060)); }); L242672: t242673; }))) {
co_return undefined;
}
}
}
(void)({ const bool t242675 = false; set(P14_96867, NM(2116), Value(t242675), SITE(156061)); t242675; });
Value j_96869 = (co_await Wait{({ const Value t242677 = ({ const Value t242676[] = {f17035(add(id_96868, TX(14131)))}; call(global(NM(1208), SITE(156062)), undefined, t242676, uint32_t(1)); }); ({ const Value t242678[] = {Value(function(w17044, "", 0, {}, 2))}; invoke(t242677, NM(2597), SITE(156063), t242678, uint32_t(1)); }); })});
if (((!truthy(({ Value t242680; t242680 = ({ const Value t242681 = j_96869; if (t242681.none()) goto L242679; get(t242681, NM(1215), SITE(156064)); }); L242679: t242680; })) || !truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(633), SITE(156065)), P14_96867))) {
co_return undefined;
}
Value d_96870 = (co_await Wait{({ const Value t242682 = j_96869; invoke(t242682, NM(1216), SITE(156066), nullptr, uint32_t(0)); })}); Value files_96871 = ({ const Value t242683 = get(d_96870, NM(531), SITE(156067)); truthy(t242683) ? t242683 : listed({add(id_96868, TX(13996))}); }); Value all6_96872 = ({ const Value t242684 = global(NM(50), SITE(156068)); ({ const Value t242685[] = {({ const Value t242686 = get(d_96870, NM(3578), SITE(156069)); truthy(t242686) ? t242686 : d_96870; })}; invoke(t242684, NM(51), SITE(156070), t242685, uint32_t(1)); }); });
{ Box* i_96874 = box(Value(0.0));
for (bool t242687 = false;; t242687 = true) { if (t242687) { i_96874 = box(i_96874->v); (i_96874->v = Value((num(i_96874->v) + 1.0)));
 } if (!({ Value t242688 = i_96874->v; less(t242688, lengthOf(files_96871, SITE(156071)), 0); })) break;
if (truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242689[] = {id_96868, element(files_96871, i_96874->v), ({ const Value t242690 = all6_96872; ({ const Value t242691[] = {Value(function(w17045, "", 1, {Value(reinterpret_cast<uint64_t>(i_96874), 0)}, 2))}; invoke(t242690, NM(52), SITE(156072), t242691, uint32_t(1)); }); }), ({ const Value t242692 = get(d_96870, NM(1590), SITE(156073)); truthy(t242692) ? t242692 : Value(24000.0); })}; call(take3_96832, undefined, t242689, uint32_t(4)); })});
}
} }
Value g_96873 = element(get(self, NM(167), SITE(156074)), id_96868);
(void)eraseAt(get(self, NM(167), SITE(156075)), id_96868);
if ((!truthy(g_96873) || !equal(get(self, NM(633), SITE(156076)), P14_96867))) {
co_return undefined;
}
(void)({ const bool t242693 = true; set(P14_96867, NM(2116), Value(t242693), SITE(156077)); t242693; });
for (Walk t242694(({ const Value t242696 = global(NM(50), SITE(156078)); ({ const Value t242697[] = {g_96873}; invoke(t242696, NM(51), SITE(156079), t242697, uint32_t(1)); }); })); t242694.next();) { const Value t242695 = listOf(t242694.now()); Value k_96876 = element(t242695, 0.0); Value l_96877 = element(t242695, 1.0);
for (Walk t242698(l_96877); t242698.next();) { Value c2_96878 = t242698.now();
{
Value q2_96879 = ({ Value t242700; t242700 = ({ const Value t242701 = element(get(P14_96867, NM(2206), SITE(156080)), k_96876); if (t242701.none()) goto L242699; ({ const Value t242702[] = {Value(function(w17046, "", 1, {c2_96878}, 2))}; invoke(t242701, NM(355), SITE(156081), t242702, uint32_t(1)); }); }); L242699: t242700; });
if (truthy(q2_96879)) {
(void)({ const Value t242703 = global(NM(50), SITE(156082)); ({ const Value t242704[] = {q2_96879, made(SHAPE(2358), {get(c2_96878, NM(58), SITE(156083)), Value(false)})}; invoke(t242703, NM(427), SITE(156084), t242704, uint32_t(2)); }); });
} else {
if (truthy(get(P14_96867, NM(94), SITE(156085)))) {
(void)({ const Value t242708 = ({ const Value t242706 = get(P14_96867, NM(2206), SITE(156086)); const Value t242707 = k_96876; Value t242705 = element(t242706, t242707); if (!truthy(t242705)) { t242705 = Value(array()); put(t242706, t242707, t242705); } t242705; }); ({ const Value t242709[] = {c2_96878}; invoke(t242708, NM(2), SITE(156087), t242709, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146334
Value w17046(const Call& c) { (void)c;   const Value c2_96878 = c.fn->held_()[0];  Value q3_96880 = c[0]; 
return Value(({ Value t242713 = get(q3_96880, NM(64), SITE(156088)); equal(t242713, get(c2_96878, NM(64), SITE(156089))); }));
}
// rolls 146676
Value w17129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_97081 = ({ Value t243237 = G.ART_1315; element(t243237, get(self, NM(110), SITE(156483))); }); Value ax2_97082 = get(A3_97081, NM(583), SITE(156484)); Value d_97083 = get(get(self, NM(1989), SITE(156485)), NM(1848), SITE(156486));
if (equal(get(get(self, NM(1989), SITE(156487)), NM(56), SITE(156488)), TX(8796))) {
return Value(array());
}
return ({ const Value t243238 = ax2_97082; ({ const Value t243239[] = {Value(function(w17130, "", 2, {d_97083, ax2_97082}, 2))}; invoke(t243238, NM(52), SITE(156489), t243239, uint32_t(1)); }); });
}
// function 147483
Value w17180(const Call& c) { (void)c;   const Value x_97404 = c.fn->held_()[0]; const Value a3_97434 = c.fn->held_()[1]; const double y2_97435 = num(c.fn->held_()[2]); const Value k_97406 = c.fn->held_()[3]; const double shake_97413 = num(c.fn->held_()[4]);   
(void)({ const Value t244323 = x_97404; invoke(t244323, NM(159), SITE(157424), nullptr, uint32_t(0)); });
(void)({ const Value t244324 = x_97404; ({ const Value t244325[] = {a3_97434, Value((y2_97435 - (0.12 * num(k_97406))))}; invoke(t244324, NM(166), SITE(157425), t244325, uint32_t(2)); }); });
(void)({ const Value t244326 = x_97404; ({ const Value t244327[] = {add(a3_97434, Value(shake_97413)), Value((-9.0))}; invoke(t244326, NM(165), SITE(157426), t244327, uint32_t(2)); }); });
return undefined;
}
// constructor 150321
Value w17476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_98908 = c[0]; Value may_98909 = c[1]; 
(void)({ const Value t248655 = steer2_98908; set(self, NM(2384), t248655, SITE(161845)); t248655; });
(void)({ const Value t248656 = may_98909; set(self, NM(1598), t248656, SITE(161846)); t248656; });
(void)({ const Value t248657 = TX(2); set(self, NM(520), t248657, SITE(161847)); t248657; });
(void)({ const bool t248658 = false; set(self, NM(101), Value(t248658), SITE(161848)); t248658; });
(void)({ const Value t248659 = self; invoke(t248659, NM(3081), SITE(161849), nullptr, uint32_t(0)); });
(void)({ const Value t248660 = Value(function(w17477, "", 0, {self}, 2)); set(self, NM(3835), t248660, SITE(161850)); t248660; });
(void)({ const Value t248661 = Value(function(w17478, "", 1, {self}, 2)); set(self, NM(1969), t248661, SITE(161851)); t248661; });
return self;
}
// tease 151577
Value w17567(const Call& c) { (void)c;      
return TX(14383);
}
// ask 151615
Value w17576(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8782), TX(14426), TX(14427)}), listed({TX(14428), TX(14429), TX(14430)})})});
}
// then 151901
Value w17664(const Call& c) { (void)c;     Value x_99221 = c[0]; Value k_99222 = c[1]; 
return (equal(k_99222, TX(2452)) ? listed({listed({TX(1392), TX(14751)}), listed({TX(2453), TX(14808), TX(14573)}), listed({TX(1392), TX(14809)}), listed({TX(2453), TX(14810), TX(13737)})}) : listed({listed({TX(2453), TX(14811), TX(13737)}), listed({TX(2), TX(14812)})}));
}
// act 152188
Value w17745(const Call& c) { (void)c;     Value x_99297 = c[0]; Value k_99298 = c[1]; Value D9_99299 = c[2]; 
(void)({ const Value t249492 = TX(2397); set(get(get(x_99297, NM(77), SITE(162638)), NM(1984), SITE(162639)), NM(75), t249492, SITE(162640)); t249492; });
(void)({ const double t249493 = 1.0; set(get(x_99297, NM(181), SITE(162641)), NM(2002), Value(t249493), SITE(162642)); t249493; });
(void)({ const Value t249494 = D9_99299; ({ const Value t249495[] = {get(x_99297, NM(77), SITE(162643))}; invoke(t249494, NM(2504), SITE(162644), t249495, uint32_t(1)); }); });
return undefined;
}
// sec5 152665
Value w17846(const Call& c) { (void)c;     Value v_99405 = c[0]; Value t249592 = c[1]; if (t249592.undef()) t249592 = Value(2.0); Value d_99406 = t249592; 
return ({ const Value t249593 = v_99405; ({ const Value t249594[] = {d_99406}; invoke(t249593, NM(174), SITE(162838), t249594, uint32_t(1)); }); });
}
// function 153122
Value w17946(const Call& c) { (void)c;     Value x_99612 = c[0]; Value y_99613 = c[1]; 
return Value((num(y_99613) - num(x_99612)));
}
// function 153429
Value w17997(const Call& c) { (void)c;     Value q2_99685 = c[0]; 
return Value(equal(get(q2_99685, NM(135), SITE(163160)), TX(1285)));
}
// sellerOf 153431
Value w17998(const Call& c) { Globals& G = *now_; (void)c;     Value line8_99686 = c[0]; 
return ({ const Value t250095 = ({ Value t250088; t250088 = ({ const Value t250094 = ({ const Value t250092 = ({ const Value t250091 = ({ const Value t250089 = global(NM(50), SITE(163161)); ({ const Value t250090[] = {G.SELLER_4771}; invoke(t250089, NM(1296), SITE(163162), t250090, uint32_t(1)); }); }); invoke(t250091, NM(637), SITE(163163), nullptr, uint32_t(0)); }); ({ const Value t250093[] = {Value(function(w17999, "", 1, {line8_99686}, 2))}; invoke(t250092, NM(355), SITE(163164), t250093, uint32_t(1)); }); }); if (t250094.none()) goto L250087; element(t250094, 1.0); }); L250087: t250088; }); !t250095.none() ? t250095 : Value(2.0); });
}
// text 153600
Value w18029(const Call& c) { (void)c;      
return TX(15388);
}
// ok 153603
Value w18037(const Call& c) { (void)c;     Value s2_99738 = c[0]; 
return ({ const Value t250170 = get(s2_99738, NM(1391), SITE(163234)); ({ const Value t250171[] = {Value(function(w18038, "", 1, {s2_99738}, 2))}; invoke(t250170, NM(55), SITE(163235), t250171, uint32_t(1)); }); });
}
// ok 153607
Value w18042(const Call& c) { (void)c;     Value s2_99743 = c[0]; 
return ({ const bool t250181 = less(get(s2_99743, NM(885), SITE(163239)), Value(300.0), 1); !t250181 ? Value(t250181) : lengthOf(get(s2_99743, NM(1391), SITE(163240)), SITE(163241)); });
}
// ask 154416
Value w18183(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100027 = c[0]; Value k_100028 = c[1]; Value what_100029 = c[2]; 
(void)({ const Value t251306[] = {s2_100027}; call(G.free2_4792, undefined, t251306, uint32_t(1)); });
Value g_100030 = ({ Value t251307 = get(s2_100027, NM(1935), SITE(164076)); element(t251307, num(k_100028)); });
(void)({ const Value t251308[] = {g_100030, TX(15606)}; call(G.need2_4791, undefined, t251308, uint32_t(2)); });
Value r_100031 = ({ Value t251309 = G.RIVALS_4668; element(t251309, get(g_100030, NM(1757), SITE(164077))); }); Value m3_100032 = ({ Value t251310 = get(s2_100027, NM(1951), SITE(164078)); element(t251310, get(g_100030, NM(1757), SITE(164079))); });
(void)({ const Value t251311[] = {Value(less(get(g_100030, NM(1964), SITE(164080)), Value(2.0), 0)), TX(15607)}; call(G.need2_4791, undefined, t251311, uint32_t(2)); });
({ const Value t251312 = g_100030; const Value t251314 = get(t251312, NM(1964), SITE(164081)); const double t251315 = (num(t251314) + 1.0); set(t251312, NM(1964), Value(t251315), SITE(164082)); t251315; });
if (equal(what_100029, TX(2750))) {
{
if (truthy(({ const Value t251316[] = {s2_100027, Value((less(get(m3_100032, NM(2042), SITE(164083)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4611, undefined, t251316, uint32_t(2)); }))) {
(void)({ const Value t251318 = ({ const Value t251317[] = {add(get(g_100030, NM(932), SITE(164084)), Value(0.1))}; call(G.r2_4601, undefined, t251317, uint32_t(1)); }); set(g_100030, NM(932), t251318, SITE(164085)); t251318; });
} else {
if (truthy(({ const Value t251319[] = {s2_100027, Value(0.4)}; call(G.hit_4611, undefined, t251319, uint32_t(2)); }))) {
{
(void)({ const Value t251320 = get(s2_100027, NM(1935), SITE(164086)); ({ const Value t251321[] = {Value(num(k_100028)), Value(1.0)}; invoke(t251320, NM(318), SITE(164087), t251321, uint32_t(2)); }); });
(void)({ const Value t251322[] = {s2_100027, ({ const Value t251323[] = {s2_100027, TX(15608), listed({glue({TX(15609), get(r_100031, NM(115), SITE(164088)), TX(15610), ({ const Value t251324[] = {({ const Value t251325[] = {r_100031}; call(G.he_4676, undefined, t251325, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251324, uint32_t(1)); }), TX(15611), ({ const Value t251326[] = {r_100031}; call(G.he_4676, undefined, t251326, uint32_t(1)); }), TX(15612)}), glue({TX(15609), get(r_100031, NM(115), SITE(164089)), TX(15610), ({ const Value t251327[] = {({ const Value t251328[] = {r_100031}; call(G.he_4676, undefined, t251328, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251327, uint32_t(1)); }), TX(15613), ({ const Value t251329[] = {r_100031}; call(G.he_4676, undefined, t251329, uint32_t(1)); }), TX(15614)}), glue({get(r_100031, NM(115), SITE(164090)), TX(15615)}), glue({TX(15616), get(r_100031, NM(115), SITE(164091)), TX(15617)}), glue({get(r_100031, NM(115), SITE(164092)), TX(15618)}), glue({TX(15619), get(r_100031, NM(115), SITE(164093)), TX(15620), ({ const Value t251330[] = {r_100031}; call(G.he_4676, undefined, t251330, uint32_t(1)); }), TX(15621)}), glue({get(r_100031, NM(115), SITE(164094)), TX(15622)})})}; call(G.say2_4613, undefined, t251323, uint32_t(3)); })}; call(G.note_4681, undefined, t251322, uint32_t(2)); });
}
} else {
(void)({ const Value t251331 = TX(15623); set(g_100030, NM(1186), t251331, SITE(164095)); t251331; });
}
}
}
} else {
{
(void)({ const Value t251332[] = {Value(({ double t251333 = (num(get(g_100030, NM(2067), SITE(164096))) * 2.0); less(Value(t251333), get(m3_100032, NM(2019), SITE(164097)), 2); })), TX(15624)}; call(G.need2_4791, undefined, t251332, uint32_t(2)); });
if (truthy(({ const Value t251334[] = {s2_100027, Value((less(get(m3_100032, NM(2042), SITE(164098)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4611, undefined, t251334, uint32_t(2)); }))) {
{
(void)({ const Value t251335 = g_100030; const Value t251337 = get(t251335, NM(2067), SITE(164099)); const double t251338 = (num(t251337) * 2.0); set(t251335, NM(2067), Value(t251338), SITE(164100)); t251338; });
}
} else {
(void)({ const Value t251339 = TX(15625); set(g_100030, NM(1186), t251339, SITE(164101)); t251339; });
}
}
}
return undefined;
}
// function 155778
Value w18334(const Call& c) { (void)c;     Value x_100354 = c[0]; Value y_100355 = c[1]; 
return Value(({ Value t252444 = element(y_100355, 1.0); (num(t252444) - num(element(x_100354, 1.0))); }));
}
// function 155793
Value w18352(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1];  Value x_100387 = c[0]; 
return ({ const Value t252749[] = {s2_100366, c2_100369, x_100387, Value(false)}; call(G.spell2_4748, undefined, t252749, uint32_t(4)); });
}
// function 155912
Value w18423(const Call& c) { (void)c;   const Value n3_100509 = c.fn->held_()[0];  Value x_100510 = c[0]; 
return Value(!equal(get(x_100510, NM(115), SITE(165911)), n3_100509));
}
// rival 156188
Value w18476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253534 = get(self, NM(3527), SITE(166418)); needObject(t253534); Value S37_100635 = get(t253534, NM(601), SITE(166419)); Value cars6_100636 = get(t253534, NM(1391), SITE(166420)); Value track3_100637 = get(t253534, NM(1433), SITE(166421)); Value describe2_100638 = get(t253534, NM(3556), SITE(166422)); Value run9_100639 = get(get(S37_100635, NM(1784), SITE(166423)), NM(336), SITE(166424)); Value t_100640 = ({ Value t253536; t253536 = ({ const Value t253537 = run9_100639; if (t253537.none()) goto L253535; get(t253537, NM(1983), SITE(166425)); }); L253535: t253536; });
if (!truthy(t_100640)) {
return null;
}
Value c2_100641 = element(cars6_100636, get(t_100640, NM(110), SITE(166426))); Value tr_100642 = ({ const Value t253538[] = {get(t_100640, NM(110), SITE(166427))}; call(track3_100637, undefined, t253538, uint32_t(1)); }); Value car3_100643 = ({ Obj* t253539 = object(1); copyInto(t253539, ({ const Value t253540[] = {get(t_100640, NM(110), SITE(166428)), TX(38)}; call(describe2_100638, undefined, t253540, uint32_t(2)); })); Value{t253539}; }); Value g_100644 = f4773(get(c2_100641, NM(982), SITE(166429)), MISSING); Value end_100645 = ({ Value t253541 = get(tr_100642, NM(1704), SITE(166430)); add(t253541, get(tr_100642, NM(1863), SITE(166431))); }); Value go4_100646 = ({ const Value t253542 = g_100644; ({ const Value t253543[] = {Value(function(w18477, "", 1, {}, 2))}; invoke(t253542, NM(500), SITE(166432), t253543, uint32_t(1)); }); }); double t0_100647 = (less(go4_100646, Value(0.0), 1) ? ((num(go4_100646) - ({ double t253545 = (num(element(g_100644, go4_100646)) - 0.305); (t253545 / Jmax(0.000001, ({ Value t253544 = element(g_100644, go4_100646); (num(t253544) - num(element(g_100644, (num(go4_100646) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_100648 = (num(({ const Value t253546[] = {g_100644, get(tr_100642, NM(1704), SITE(166433))}; call(G.crossing_4366, undefined, t253546, uint32_t(2)); })) - t0_100647); Value et_100649 = ({ const Value t253548 = ({ const Value t253547 = get(t_100640, NM(2052), SITE(166434)); !t253547.none() ? t253547 : get(t_100640, NM(2054), SITE(166435)); }); !t253548.none() ? t253548 : Value(base10_100648); }); double k_100650 = (base10_100648 / num(et_100649)); Value pos_100651 = Value(array());
{ double n3_100658 = 0.0;
for (; (n3_100658 < 1800.0); (n3_100658 = (n3_100658 + 1.0))) {
{
Value p_100659 = ({ const Value t253550[] = {g_100644, Value((Jmax(0.0, (t0_100647 + (({ double t253551 = (n3_100658 / 10.0); (t253551 - num(get(t_100640, NM(1471), SITE(166436)))); }) * k_100650))) * 10.0))}; call(G.along2_4364, undefined, t253550, uint32_t(2)); });
(void)({ const Value t253552 = pos_100651; ({ const Value t253553[] = {p_100659}; invoke(t253552, NM(2), SITE(166437), t253553, uint32_t(1)); }); });
if (less(p_100659, (looseEqual(get(t_100640, NM(2052), SITE(166440)), null) ? Value((num(get(tr_100642, NM(1704), SITE(166438))) * 0.4)) : get(tr_100642, NM(1704), SITE(166439))), 3)) {
break;
}
}
} }
Value all6_100652 = (looseEqual(get(t_100640, NM(2052), SITE(166443)), null) ? f4778(pos_100651, Value((num(get(tr_100642, NM(1704), SITE(166441))) * 0.4)), end_100645) : f4778(pos_100651, get(tr_100642, NM(1704), SITE(166442)), end_100645)); Value own8_100653 = ({ Obj* t253554 = object(3); copyInto(t253554, car3_100643); t253554->put(NM(1865), get(get(c2_100641, NM(1169), SITE(166444)), NM(1865), SITE(166445))); t253554->put(NM(2306), get(c2_100641, NM(2306), SITE(166446))); Value{t253554}; }); Value v_100654 = ({ Value t253555 = get(own8_100653, NM(2306), SITE(166447)); Value t253556 = get(c2_100641, NM(2344), SITE(166448)); f4780(own8_100653, t253555, t253556, all6_100652, get(tr_100642, NM(1704), SITE(166449))); }); Value d_100655 = ({ const Value t253557 = self; ({ const Value t253558[] = {run9_100639}; invoke(t253557, NM(856), SITE(166450), t253558, uint32_t(1)); }); }); Value x_100656 = (looseEqual(get(t_100640, NM(2052), SITE(166452)), null) ? null : add(({ const Value t253559[] = {all6_100652, get(tr_100642, NM(1704), SITE(166451))}; call(G.crossing_4366, undefined, t253559, uint32_t(2)); }), d_100655));
return made(SHAPE(2560), {get(t_100640, NM(64), SITE(166453)), all6_100652, get(t_100640, NM(110), SITE(166454)), d_100655, x_100656, (looseEqual(get(t_100640, NM(2052), SITE(166456)), null) ? Value((num(get(tr_100642, NM(1704), SITE(166455))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2561), {get(t_100640, NM(110), SITE(166457)), ({ Value t253562 = get(own8_100653, NM(1864), SITE(166458)); add(t253562, Value(({ Value t253561 = get(c2_100641, NM(2344), SITE(166459)); (num(t253561) * ({ Value t253560 = get(own8_100653, NM(1845), SITE(166460)); (num(t253560) - num(get(own8_100653, NM(1864), SITE(166461)))); })); }))); }), all6_100652, get(v_100654, NM(0), SITE(166462)), get(v_100654, NM(1866), SITE(166463)), d_100655})});
}
// sheet10 157029
Value f18562(Value a2_100841, Value b_100842, Value c2_100843, Value d_100844, Value main_100845, Value u_100846, Value paper2_100833, Value p_100839) { 
if (!truthy(paper2_100833)) {
{
(void)({ const Value t254101 = p_100839; ({ const Value t254102[] = {a2_100841, b_100842, Value((num(c2_100843) - num(a2_100841))), Value((num(d_100844) - num(b_100842))), TX(16220), Value(0.0)}; invoke(t254101, NM(126), SITE(167091), t254102, uint32_t(6)); }); });
{ Value y_100847 = add(b_100842, Value(0.09));
for (; less(y_100847, d_100844, 0); (void)(y_100847 = add(y_100847, Value(0.13)))) {
(void)({ const Value t254104 = p_100839; ({ const Value t254105[] = {listed({listed({a2_100841, y_100847}), listed({c2_100843, add(y_100847, Value(0.015))})}), TX(16224), Value(0.006)}; invoke(t254104, NM(183), SITE(167092), t254105, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t254106 = p_100839; ({ const Value t254107[] = {a2_100841, b_100842, Value((num(c2_100843) - num(a2_100841))), Value((num(d_100844) - num(b_100842))), (truthy(double(i32(num(u_100846)) & i32(1.0))) ? TX(16225) : TX(16219)), Value(0.0)}; invoke(t254106, NM(126), SITE(167093), t254107, uint32_t(6)); }); });
{ double y_100848 = (num(d_100844) - 0.05);
for (; less(Value(y_100848), b_100842, 1); (void)(y_100848 = (y_100848 - 0.034))) {
{ Value q2_100849 = add(a2_100841, Value(0.03));
for (; less(q2_100849, c2_100843, 0); (void)(q2_100849 = add(q2_100849, Value(0.15)))) {
if ((((!truthy(main_100845) || ({ double t254110 = y_100848; (t254110 < (num(element(main_100845, 1.0)) - 0.02)); })) || ({ double t254111 = y_100848; less(Value(t254111), add(element(main_100845, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t254112 = add(q2_100849, Value(0.06)); (num(t254112) - num(element(main_100845, 0.0))); })) > 0.36))) {
(void)({ const Value t254113 = p_100839; ({ const Value t254114[] = {listed({listed({q2_100849, Value(y_100848)}), listed({add(q2_100849, Value(0.12)), Value(y_100848)})}), TX(16226), Value(0.009)}; invoke(t254113, NM(183), SITE(167094), t254114, uint32_t(3)); }); });
}
} }
} }
{ Value q2_100850 = add(a2_100841, Value(0.5));
for (; less(q2_100850, c2_100843, 0); (void)(q2_100850 = add(q2_100850, Value(0.5)))) {
(void)({ const Value t254116 = p_100839; ({ const Value t254117[] = {listed({listed({q2_100850, b_100842}), listed({add(q2_100850, Value(0.02)), d_100844})}), TX(16227), Value(0.008)}; invoke(t254116, NM(183), SITE(167095), t254117, uint32_t(3)); }); });
} }
if (truthy(main_100845)) {
{
(void)({ const Value t254118 = p_100839; ({ const Value t254119[] = {Value((num(element(main_100845, 0.0)) - 0.34)), Value((num(element(main_100845, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16219), Value(0.0)}; invoke(t254118, NM(126), SITE(167096), t254119, uint32_t(6)); }); });
(void)({ const Value t254120 = p_100839; ({ const Value t254121[] = {TX(16228), element(main_100845, 0.0), add(element(main_100845, 1.0), Value(0.092)), Value(0.086), TX(7090)}; invoke(t254120, NM(122), SITE(167097), t254121, uint32_t(5)); }); });
(void)({ const Value t254122 = p_100839; ({ const Value t254123[] = {TX(16229), element(main_100845, 0.0), add(element(main_100845, 1.0), Value(0.012)), Value(0.086), TX(7090)}; invoke(t254122, NM(122), SITE(167098), t254123, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157294
Value w18577(const Call& c) { (void)c;     Value c2_100919 = c[0]; 
return ({ const Value t254262 = c2_100919; ({ const Value t254263[] = {TX(3786), Value(function(w18578, "", 1, {c2_100919}, 2))}; invoke(t254262, NM(2212), SITE(167192), t254263, uint32_t(2)); }); });
}
// STORIES 157504
Value w18634(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5009;
}
// function 158249
Value w18714(const Call& c) { (void)c;   const Value c2_101193 = c.fn->held_()[0];  Value p_101194 = c[0]; 
return ({ Value t254940 = get(c2_101193, NM(77), SITE(167679)); f5396(p_101194, 1.05, 1.5, t254940, get(c2_101193, NM(122), SITE(167680))); });
}
// function 158356
Value w18744(const Call& c) { (void)c;     Value c2_101263 = c[0]; 
double u_101264 = (0.5 + (0.5 * std::sin((num(get(c2_101263, NM(122), SITE(167862))) * 0.23)))); Value q2_101265 = get(get(get(c2_101263, NM(633), SITE(167863)), NM(53), SITE(167864)), NM(2000), SITE(167865));
(void)({ const Value t255122 = get(c2_101263, NM(221), SITE(167866)); ({ const Value t255123[] = {({ const Value t255124 = c2_101263; ({ const Value t255125[] = {add(get(q2_101265, NM(7), SITE(167867)), Value(0.93))}; invoke(t255124, NM(83), SITE(167868), t255125, uint32_t(1)); }); }), Value(({ Value t255126 = get(get(c2_101263, NM(2206), SITE(167869)), NM(88), SITE(167870)); (num(t255126) - (2.95 * num(get(get(c2_101263, NM(2206), SITE(167871)), NM(135), SITE(167872))))); })), Value(function(w18745, "", 1, {Value(u_101264)}, 2))}; invoke(t255122, NM(53), SITE(167873), t255123, uint32_t(3)); }); });
return undefined;
}
// function 158476
Value w18759(const Call& c) { (void)c;     const Value t255252 = listOf(c[0]); Value t_101332 = element(t255252, 0.0); Value w_101333 = element(t255252, 1.0); Value q2_101334 = element(t255252, 2.0); 
return listed({t_101332, (equal(w_101333, TX(2886)) ? TX(2885) : (equal(w_101333, TX(944)) ? TX(3315) : w_101333)), q2_101334});
}
// under9 159419
Value w18926(const Call& c) { (void)c;     Value p_101631 = c[0]; 
return ({ const Value t256082 = listed({listed({Value(0.5), TX(4068), TX(16454)}), listed({Value(0.72), TX(16455), TX(16456)}), listed({Value(0.94), TX(4173), TX(16457)})}); ({ const Value t256083[] = {Value(function(w18927, "", 2, {p_101631}, 2))}; invoke(t256082, NM(21), SITE(168605), t256083, uint32_t(1)); }); });
}
// S19 160252
Value w19045(const Call& c) { Globals& G = *now_; (void)c;     Value t_101911 = c[0]; Value a2_101912 = c[1]; Value b_101913 = c[2]; 
return ({ const Value t256933[] = {Value(({ double t256934 = (num(t_101911) - num(a2_101912)); (t256934 / (num(b_101913) - num(a2_101912))); }))}; call(G.ease17_5085, undefined, t256933, uint32_t(1)); });
}
// function 160460
Value w19064(const Call& c) { (void)c;   const bool truck3_101945 = truthy(c.fn->held_()[0]); const Value shop2_101933 = c.fn->held_()[1];  Value p2_101972 = c[0]; 
(void)({ const Value t257135 = p2_101972; ({ const Value t257136[] = {Value(1.18), Value(0.0), Value(function(w19065, "", 1, {Value(truck3_101945), shop2_101933}, 2))}; invoke(t257135, NM(431), SITE(169301), t257136, uint32_t(3)); }); });
if (equal(get(get(shop2_101933, NM(554), SITE(169302)), NM(1929), SITE(169303)), TX(2585))) {
{
(void)({ const Value t257137 = p2_101972; ({ const Value t257138[] = {Value((-2.05)), Value(0.0), Value(function(w19068, "", 1, {}, 2))}; invoke(t257137, NM(431), SITE(169304), t257138, uint32_t(3)); }); });
(void)({ const Value t257139 = p2_101972; ({ const Value t257140[] = {Value((-1.62)), Value(0.0), Value(function(w19069, "", 1, {}, 2))}; invoke(t257139, NM(431), SITE(169305), t257140, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_101933, NM(554), SITE(169306)), NM(1929), SITE(169307)), TX(4394))) {
(void)({ const Value t257141 = p2_101972; ({ const Value t257142[] = {Value((-1.95)), Value(0.0), Value(function(w19070, "", 1, {}, 2))}; invoke(t257141, NM(431), SITE(169308), t257142, uint32_t(3)); }); });
} else {
if (!truck3_101945) {
(void)({ const Value t257143 = p2_101972; ({ const Value t257144[] = {Value((-1.95)), Value(0.0), Value(function(w19071, "", 1, {}, 2))}; invoke(t257143, NM(431), SITE(169309), t257144, uint32_t(3)); }); });
}
}
}
return undefined;
}
// dead 160899
Value w19154(const Call& c) { Globals& G = *now_; (void)c;     Value d_102213 = c[0]; Value G16_102214 = c[1]; Value t257733 = c[2]; if (t257733.undef()) t257733 = Value(0.0); Value t_102215 = t257733; Value run9_102216 = c[3]; 
return made(SHAPE(2615), {({ const Value t257734[] = {d_102213, G16_102214}; call(G.wrecked_5123, undefined, t257734, uint32_t(2)); }), (equal(get(d_102213, NM(135), SITE(169668)), TX(4394)) ? listed({({ const Value t257735[] = {d_102213, G16_102214, Value(G.UP_5112), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t257735, uint32_t(6)); }), Value(function(w19155, "", 1, {G16_102214, t_102215, run9_102216}, 2))}) : listed({({ const Value t257736[] = {d_102213, G16_102214, (equal(get(d_102213, NM(135), SITE(169667)), TX(2585)) ? get(({ const Value t257737[] = {d_102213}; call(G.low7_5110, undefined, t257737, uint32_t(1)); }), NM(169), SITE(169666)) : Value(G.CHIN_5109)), Value(0.0), Value(0.0), made(SHAPE(910), {Value(0.25)})}; call(G.ghost_5113, undefined, t257736, uint32_t(6)); })}))});
}
// function 162326
Value w19226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102410 = c[0]; 
const Value t258045 = c2_102410; needObject(t258045); Value P14_102411 = get(t258045, NM(633), SITE(169868)); Value w_102412 = ({ const Value t258046[] = {TX(2884), get(P14_102411, NM(447), SITE(169869))}; construct(G.Way2_4929, t258046, uint32_t(2)); });
(void)({ const Value t258051 = ({ const Value t258049 = ({ const Value t258047 = w_102412; ({ const Value t258048[] = {Value(1.0)}; invoke(t258047, NM(644), SITE(169870), t258048, uint32_t(1)); }); }); ({ const Value t258050[] = {TX(926), Value(1.4)}; invoke(t258049, NM(922), SITE(169871), t258050, uint32_t(2)); }); }); ({ const Value t258052[] = {Value((num(get(P14_102411, NM(126), SITE(169872))) - 0.28))}; invoke(t258051, NM(918), SITE(169873), t258052, uint32_t(1)); }); });
Value t1_102413 = get(w_102412, NM(122), SITE(169874));
(void)({ const Value t258057 = ({ const Value t258055 = ({ const Value t258053 = w_102412; ({ const Value t258054[] = {Value(1.0)}; invoke(t258053, NM(644), SITE(169875), t258054, uint32_t(1)); }); }); ({ const Value t258056[] = {TX(762), Value(1.2)}; invoke(t258055, NM(922), SITE(169876), t258056, uint32_t(2)); }); }); ({ const Value t258058[] = {TX(16677), Value(0.9)}; invoke(t258057, NM(922), SITE(169877), t258058, uint32_t(2)); }); });
double hit2_102414 = (num(get(w_102412, NM(122), SITE(169878))) - 0.3);
(void)({ const Value t258065 = ({ const Value t258063 = ({ const Value t258061 = ({ const Value t258059 = w_102412; ({ const Value t258060[] = {TX(762), Value(2.0)}; invoke(t258059, NM(922), SITE(169879), t258060, uint32_t(2)); }); }); ({ const Value t258062[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t258061, NM(922), SITE(169880), t258062, uint32_t(3)); }); }); ({ const Value t258064[] = {get(P14_102411, NM(447), SITE(169881))}; invoke(t258063, NM(918), SITE(169882), t258064, uint32_t(1)); }); }); invoke(t258065, NM(75), SITE(169883), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102412, NM(122), SITE(169884)), listed({listed({Value((num(t1_102413) - 0.6)), TX(2884), TX(16678)}), listed({Value((hit2_102414 + 0.8)), TX(2884), TX(16679)})}), listed({listed({Value(hit2_102414), TX(3937), Value((-3.0)), Value(0.8)}), listed({Value((hit2_102414 + 0.02)), TX(16680), Value(0.0), Value(0.8)})}), Value(function(w19227, "at", 1, {w_102412, Value(hit2_102414)}, 0))});
}
// function 162506
Value w19284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102576 = c[0]; 
const Value t258445 = c2_102576; needObject(t258445); Value P14_102577 = get(t258445, NM(633), SITE(170196)); double a2_102578 = ({ Value t258446 = get(P14_102577, NM(128), SITE(170197)); (num(t258446) - (num(get(get(c2_102576, NM(425), SITE(170198)), NM(58), SITE(170199))) * 0.2)); }); Value k_102579 = ({ const Value t258447[] = {TX(944), Value((num(get(P14_102577, NM(12), SITE(170200))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258447, uint32_t(3)); }); Value h4_102580 = ({ const Value t258448[] = {TX(2886), get(P14_102577, NM(447), SITE(170201))}; construct(G.Way2_4929, t258448, uint32_t(2)); }); double n13_102581 = double(i32(num(get(c2_102576, NM(115), SITE(170202)))) & i32(1.0));
(void)({ const Value t258451 = ({ const Value t258449 = k_102579; ({ const Value t258450[] = {Value(a2_102578), Value(1.2), made(SHAPE(104), {TX(1126)})}; invoke(t258449, NM(918), SITE(170203), t258450, uint32_t(3)); }); }); ({ const Value t258452[] = {Value(1.0)}; invoke(t258451, NM(644), SITE(170204), t258452, uint32_t(1)); }); });
Value t0_102582 = get(k_102579, NM(122), SITE(170205));
(void)({ const Value t258459 = ({ const Value t258457 = ({ const Value t258455 = ({ const Value t258453 = k_102579; ({ const Value t258454[] = {TX(926), Value(1.4)}; invoke(t258453, NM(922), SITE(170206), t258454, uint32_t(2)); }); }); ({ const Value t258456[] = {TX(788), Value(1.0)}; invoke(t258455, NM(922), SITE(170207), t258456, uint32_t(2)); }); }); ({ const Value t258458[] = {Value((num(get(P14_102577, NM(12), SITE(170208))) - 0.5)), Value(1.5), made(SHAPE(104), {TX(1126)})}; invoke(t258457, NM(918), SITE(170209), t258458, uint32_t(3)); }); }); ({ const Value t258460[] = {Value(1.0)}; invoke(t258459, NM(75), SITE(170210), t258460, uint32_t(1)); }); });
(void)({ const Value t258465 = ({ const Value t258463 = ({ const Value t258461 = h4_102580; ({ const Value t258462[] = {Value(1.0)}; invoke(t258461, NM(644), SITE(170211), t258462, uint32_t(1)); }); }); ({ const Value t258464[] = {TX(920), get(k_102579, NM(122), SITE(170212)), made(SHAPE(104), {TX(93)})}; invoke(t258463, NM(922), SITE(170213), t258464, uint32_t(3)); }); }); invoke(t258465, NM(75), SITE(170214), nullptr, uint32_t(0)); });
return made(SHAPE(2641), {add(get(k_102579, NM(122), SITE(170215)), Value(0.2)), listed({listed({add(t0_102582, Value(0.7)), TX(2886), (truthy(n13_102581) ? TX(16696) : TX(16697))}), listed({add(t0_102582, Value(1.9)), TX(944), TX(16698)})}), listed({listed({add(t0_102582, Value(0.34)), (truthy(n13_102581) ? TX(16540) : TX(16699)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w19285, "at", 1, {t0_102582, h4_102580, k_102579, Value(a2_102578)}, 0))});
}
// function 162646
Value w19333(const Call& c) { (void)c;      
return Value(1.0);
}
// wideOf 163373
Value w19417(const Call& c) { Globals& G = *now_; (void)c;     Value x_102925 = c[0]; Value text2_102926 = c[1]; 
(void)({ const Value t259498 = ({ const Value t259497[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t259497, uint32_t(2)); }); set(x_102925, NM(24), t259498, SITE(171138)); t259498; });
Value all6_102927 = get(({ const Value t259499 = x_102925; ({ const Value t259500[] = {text2_102926}; invoke(t259499, NM(26), SITE(171139), t259500, uint32_t(1)); }); }), NM(27), SITE(171140));
if (less(all6_102927, Value(118.0), 0)) {
return Value(128.0);
}
Value w_102928 = ({ const Value t259501 = text2_102926; ({ const Value t259502[] = {TX(197)}; invoke(t259501, NM(20), SITE(171141), t259502, uint32_t(1)); }); });
double best2_102929 = 1000000000.0;
{ double i_102930 = 1.0;
for (; ({ double t259504 = i_102930; less(Value(t259504), lengthOf(w_102928, SITE(171142)), 0); }); (i_102930 = (i_102930 + 1.0))) {
(void)(best2_102929 = ({ double t259518 = best2_102929; Jmin(t259518, ({ Value t259517 = get(({ const Value t259505 = x_102925; ({ const Value t259506[] = {({ const Value t259509 = ({ const Value t259507 = w_102928; ({ const Value t259508[] = {Value(0.0), Value(i_102930)}; invoke(t259507, NM(211), SITE(171143), t259508, uint32_t(2)); }); }); ({ const Value t259510[] = {TX(197)}; invoke(t259509, NM(17), SITE(171144), t259510, uint32_t(1)); }); })}; invoke(t259505, NM(26), SITE(171145), t259506, uint32_t(1)); }); }), NM(27), SITE(171146)); Jmax(num(t259517), num(get(({ const Value t259511 = x_102925; ({ const Value t259512[] = {({ const Value t259515 = ({ const Value t259513 = w_102928; ({ const Value t259514[] = {Value(i_102930)}; invoke(t259513, NM(211), SITE(171147), t259514, uint32_t(1)); }); }); ({ const Value t259516[] = {TX(197)}; invoke(t259515, NM(17), SITE(171148), t259516, uint32_t(1)); }); })}; invoke(t259511, NM(26), SITE(171149), t259512, uint32_t(1)); }); }), NM(27), SITE(171150)))); })); }));
} }
return Value((best2_102929 + 1.0));
}
// at 163501
Value w19434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_102970 = c[0]; 
return made(SHAPE(2589), {made(SHAPE(2661), {TX(2884), get(get(self, NM(445), SITE(171373)), NM(447), SITE(171374)), Value(1.0), TX(4082), t_102970, made(SHAPE(2582), {listed({Value(0.34), Value(0.06)}), Value((less(t_102970, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w19435, "", 1, {self}, 2))})});
}
// cues 163581
Value w19442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_102993 = c.fn->held_()[0]; const Value h4_102994 = c.fn->held_()[1];  Value o_102998 = c[0]; Value now4_102999 = c[1]; Value from3_103000 = c[2]; Value to_103001 = c[3]; 
(void)({ const Value t259895 = o_102998; Value t259894 = get(t259895, NM(2084), SITE(171543)); if (!truthy(t259894)) { t259894 = construct(global(NM(454), SITE(171545)), nullptr, uint32_t(0)); set(t259895, NM(2084), t259894, SITE(171544)); } t259894; });
for (Walk t259896(get(o_102998, NM(2189), SITE(171546))); t259896.next();) { Value q2_103002 = t259896.now();
{
if (truthy(({ const Value t259901 = ({ const Value t259897 = get(o_102998, NM(2084), SITE(171547)); ({ const Value t259898[] = {q2_103002}; invoke(t259897, NM(57), SITE(171548), t259898, uint32_t(1)); }); }); truthy(t259901) ? t259901 : Value(({ double t259900 = ({ Value t259899 = element(q2_103002, 0.0); (num(t259899) - num(call(now4_102999, undefined, nullptr, uint32_t(0)))); }); less(Value(t259900), add(Value(G.AHEAD2_5201), dt_102993), 1); })); }))) {
continue;
}
(void)({ const Value t259902 = get(o_102998, NM(2084), SITE(171549)); ({ const Value t259903[] = {q2_103002}; invoke(t259902, NM(232), SITE(171550), t259903, uint32_t(1)); }); });
if ((less(element(q2_103002, 0.0), to_103001, 3) || (({ Value t259904 = element(q2_103002, 0.0); less(t259904, Value((num(from3_103000) - 0.02)), 0); }) && !({ Value t259905 = element(q2_103002, 4.0); less(t259905, add(call(now4_102999, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t259907; t259907 = ({ const Value t259908 = h4_102994; const Value t259909 = get(t259908, NM(2116), SITE(171551)); if (t259909.none()) goto L259906; ({ const Value t259910[] = {element(q2_103002, 1.0), ({ const Value t259911 = element(q2_103002, 2.0); truthy(t259911) ? t259911 : Value(0.0); }), ({ const Value t259912 = self; ({ const Value t259913[] = {element(q2_103002, 3.0)}; invoke(t259912, NM(2011), SITE(171552), t259913, uint32_t(1)); }); }), Value(function(w19443, "", 0, {q2_103002, now4_102999}, 2)), (({ Value t259914 = element(q2_103002, 4.0); equal(t259914, ({ 0.0; undefined; })); }) ? null : Value(function(w19444, "", 0, {q2_103002, now4_102999}, 2))), made(SHAPE(2663), {o_102998})}; call(t259909, t259908, t259910, uint32_t(6)); }); }); L259906: t259907; });
}
}
return undefined;
}
// function 164853
Value w19672(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_103613 = c[0]; 
return ({ const Value t261656 = G.Film_5277; ({ const Value t261657[] = {q2_103613, ({ const Value t261658 = self; ({ const Value t261659[] = {q2_103613}; invoke(t261658, NM(930), SITE(173185), t261659, uint32_t(1)); }); })}; invoke(t261656, NM(2899), SITE(173186), t261657, uint32_t(2)); }); });
}
// kept15 164942
Value w19685(const Call& c) { Globals& G = *now_; (void)c;     Value store5_103630 = c[0]; Value s2_103631 = c[1]; Value l_103632 = c[2]; 
return ({ const Value t261765 = ({ Value t261764 = ({ const Value t261761 = store5_103630; ({ const Value t261762[] = {TX(4621), Value(object())}; invoke(t261761, NM(176), SITE(173286), t261762, uint32_t(2)); }); }); element(t261764, ({ const Value t261763[] = {s2_103631, l_103632}; call(G.line7_5281, undefined, t261763, uint32_t(2)); })); }); truthy(t261765) ? t261765 : Value(array()); });
}
// tone3 165432
Value f19759(Value q2_103991, Value G16_103977) { 
return glue({TX(2404), ({ const Value t262518 = q2_103991; ({ const Value t262519[] = {Value(function(w19760, "", 2, {G16_103977}, 2))}; invoke(t262518, NM(16), SITE(173653), t262519, uint32_t(1)); }); }), TX(21)});
}
// function 165614
Value w19777(const Call& c) { Globals& G = *now_; (void)c;   const Value r_104068 = c.fn->held_()[0]; const double a2_104066 = num(c.fn->held_()[1]); const Value c2_104063 = c.fn->held_()[2]; const Value w_104064 = c.fn->held_()[3];  Value x_104072 = c[0]; Value k_104073 = c[1]; 
(void)({ const Value t262786 = x_104072; ({ const Value t262787[] = {Value(0.0), Value(((-num(r_104068)) * num(k_104073)))}; invoke(t262786, NM(180), SITE(173825), t262787, uint32_t(2)); }); });
(void)({ const Value t262788 = x_104072; ({ const Value t262789[] = {Value((-a2_104066))}; invoke(t262788, NM(556), SITE(173826), t262789, uint32_t(1)); }); });
(void)({ const Value t262790 = x_104072; ({ const Value t262791[] = {Value(0.0), Value((num(r_104068) * num(k_104073)))}; invoke(t262790, NM(180), SITE(173827), t262791, uint32_t(2)); }); });
Value q2_104074 = ({ const Value t262792[] = {x_104072, k_104073}; construct(G.Pen2_1496, t262792, uint32_t(2)); });
(void)({ const Value t262793 = x_104072; ({ const Value t262794[] = {k_104073, Value((-num(k_104073)))}; invoke(t262793, NM(155), SITE(173828), t262794, uint32_t(2)); }); });
(void)({ const Value t262795 = q2_104074; ({ const Value t262796[] = {get(get(get(c2_104063, NM(217), SITE(173829)), NM(1960), SITE(173830)), NM(110), SITE(173831)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1567), {get(get(get(c2_104063, NM(217), SITE(173832)), NM(1960), SITE(173833)), NM(1021), SITE(173834)), Value(2.0), Value(((-({ Value t262797 = (truthy(get(w_104064, NM(470), SITE(173837))) ? get(w_104064, NM(118), SITE(173835)) : get(w_104064, NM(83), SITE(173836))); (num(t262797) - num(get(w_104064, NM(117), SITE(173838)))); })) / num(r_104068)))})}; invoke(t262795, NM(930), SITE(173839), t262796, uint32_t(5)); }); });
return undefined;
}
// bands 167373
Value w20002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105019 = c[0]; Value a2_105020 = c[1]; Value b_105021 = c[2]; Value sway2_105022 = c[3]; 
double n3_105023 = Jmin(10.0, num(lengthOf(get(get(self, NM(217), SITE(175806)), NM(2276), SITE(175807)), SITE(175808))));
(void)({ const Value t265281 = p_105019; ({ const Value t265282[] = {a2_105020, b_105021, Value(function(w20003, "", 1, {Value(n3_105023)}, 2)), sway2_105022}; invoke(t265281, NM(431), SITE(175809), t265282, uint32_t(4)); }); });
return undefined;
}
// mid4 167484
Value w20016(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105072 = c[0]; 
return Value((num(({ Value t265401 = get(({ Value t265399 = G.ART_1315; element(t265399, get(q2_105072, NM(110), SITE(175905))); }), NM(534), SITE(175906)); add(t265401, get(({ Value t265400 = G.ART_1315; element(t265400, get(q2_105072, NM(110), SITE(175907))); }), NM(532), SITE(175908))); })) / 2.0));
}
// smoke5 167507
Value w20020(const Call& c) { Globals& G = *now_; (void)c;     Value p_105099 = c[0]; Value t_105100 = c[1]; Value a2_105101 = c[2]; Value y_105102 = c[3]; Value n3_105103 = c[4]; Value rate_105104 = c[5]; Value size2_105105 = c[6]; Value col_105106 = c[7]; Value al_105107 = c[8]; Value t265438 = c[9]; if (t265438.undef()) t265438 = Value(0.4); Value way3_105108 = t265438; Value t265439 = c[10]; if (t265439.undef()) t265439 = Value(0.5); Value up6_105109 = t265439; Value t265440 = c[11]; if (t265440.undef()) t265440 = Value(3.0); Value seed2_105110 = t265440; 
return ({ const Value t265441[] = {p_105099, a2_105101, y_105102, Value(function(w20021, "", 2, {n3_105103, t_105100, rate_105104, seed2_105110, way3_105108, up6_105109, size2_105105, col_105106, al_105107}, 2))}; call(G.px2_5295, undefined, t265441, uint32_t(4)); });
}
// dog 168245
Value w20134(const Call& c) { (void)c;     Value q2_105467 = c[0]; 
return made(SHAPE(2751), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1007), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(468), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1145), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4416), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w20135, "live", 2, {q2_105467}, 2))});
}
// eleven 168730
Value f20218(Value p2_105684, double W8_105672, double H6_105673) { Globals& G = *now_; 
return ({ const Value t267053[] = {p2_105684, Value(W8_105672), Value(H6_105673), Value(11.0), Value(function(w20219, "", 1, {Value(H6_105673)}, 2))}; call(G.page3_5446, undefined, t267053, uint32_t(5)); });
}
Value w20218(const Call& c) { (void)c; const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]); return Value(f20218(c[0], W8_105672, H6_105673)); }
// now 168807
Value w20232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_105711 = get(get(self, NM(426), SITE(176589)), NM(75), SITE(176590)); Value u_105712 = ({ const Value t267145[] = {Value(((num(get(self, NM(122), SITE(176591))) - num(e_105711)) + 0.5))}; call(G.clamp50_5414, undefined, t267145, uint32_t(1)); });
return (({ Value t267147 = get(self, NM(122), SITE(176593)); less(t267147, Value((num(e_105711) - 0.5)), 0); }) ? get(self, NM(122), SITE(176592)) : Value(({ Value t267146 = add(Value((num(e_105711) - 0.5)), u_105712); (num(t267146) - ((num(u_105712) * num(u_105712)) / 2.0)); })));
}
// bake 168820
Value w20234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_105713 = get(self, NM(426), SITE(176610)); Value W8_105714 = get(E2_105713, NM(4), SITE(176611)); const Value t267158 = listOf(({ const Value t267156 = self; ({ const Value t267157[] = {Value(G.HIGH12_5416), Value(0.0)}; invoke(t267156, NM(2577), SITE(176612), t267157, uint32_t(2)); }); })); Value b_105715 = element(t267158, 0.0); Value l_105716 = element(t267158, 1.0); Value x_105717 = ({ const Value t267159 = b_105715; ({ const Value t267160[] = {TX(19)}; invoke(t267159, NM(41), SITE(176613), t267160, uint32_t(1)); }); }); double M7_105718 = ({ const double t267161 = (num(get(get(self, NM(128), SITE(176614)), NM(27), SITE(176615))) / num(W8_105714)); set(self, NM(1302), Value(t267161), SITE(176616)); t267161; });
(void)({ const double t267164 = Jround(({ Value t267163 = get(get(self, NM(128), SITE(176617)), NM(40), SITE(176618)); (num(t267163) - (num(({ const Value t267162 = get(E2_105713, NM(450), SITE(176619)); !t267162.none() ? t267162 : Value(0.34); })) * M7_105718)); })); set(self, NM(224), Value(t267164), SITE(176620)); t267164; });
Value p_105719 = ({ const Value t267165[] = {x_105717, Value(M7_105718)}; construct(G.Pen8_5411, t267165, uint32_t(2)); }); double h4_105720 = ({ double t267167 = (num(get(get(self, NM(128), SITE(176621)), NM(40), SITE(176622))) / M7_105718); (t267167 - num(({ const Value t267166 = get(E2_105713, NM(450), SITE(176623)); !t267166.none() ? t267166 : Value(0.34); }))); });
if (truthy(get(E2_105713, NM(179), SITE(176624)))) {
{
const Value t267168 = listOf(get(E2_105713, NM(179), SITE(176625))); Value place9_105721 = element(t267168, 0.0); Value cx_105722 = element(t267168, 1.0); Value hour_105723 = element(t267168, 2.0); Value i_105724 = get(get(get(self, NM(217), SITE(176626)), NM(846), SITE(176627)), NM(110), SITE(176628)); Value P14_105725 = f5436(i_105724, Value(0.0), null, made(SHAPE(878), {place9_105721}));
if (truthy(get(E2_105713, NM(1186), SITE(176629)))) {
(void)eraseAt(get(P14_105725, NM(53), SITE(176630)), get(E2_105713, NM(1186), SITE(176631)));
}
(void)({ Value t267171 = made(SHAPE(2765), {Value(M7_105718), Value(function(w20235, "X", 1, {P14_105725, cx_105722, Value(M7_105718)}, 2)), get(self, NM(224), SITE(176632)), get(b_105715, NM(27), SITE(176633)), get(b_105715, NM(40), SITE(176634)), Value(({ Value t267169 = get(self, NM(224), SITE(176635)); (num(t267169) - (G.BACK6_5417 * M7_105718)); }))}); f5439(x_105717, t267171, P14_105725, made(SHAPE(2766), {hour_105723, Value((truthy(get(get(self, NM(217), SITE(176636)), NM(243), SITE(176637))) ? 2.0 : 0.0)), ({ const Value t267170 = get(get(self, NM(217), SITE(176638)), NM(1346), SITE(176639)); truthy(t267170) ? t267170 : TX(4064); }), Value(1.0)})); });
}
}
if (truthy(get(E2_105713, NM(981), SITE(176640)))) {
{
Value i_105727 = get(get(get(self, NM(217), SITE(176641)), NM(846), SITE(176642)), NM(110), SITE(176643)); Value q2_105728 = made(SHAPE(2767), {i_105727, get(get(self, NM(217), SITE(176644)), NM(447), SITE(176645)), get(get(self, NM(217), SITE(176646)), NM(1901), SITE(176647))}); Value P14_105729 = f5480(i_105727, Value(0.0), null, q2_105728);
(void)({ const double t267173 = ({ Value t267172 = get(P14_105729, NM(128), SITE(176648)); (num(t267172) - num(get(E2_105713, NM(981), SITE(176649)))); }); set(P14_105729, NM(12), Value(t267173), SITE(176650)); t267173; });
(void)({ const Value t267174 = add(get(P14_105729, NM(12), SITE(176651)), W8_105714); set(P14_105729, NM(300), t267174, SITE(176652)); t267174; });
(void)({ Value t267180 = made(SHAPE(2765), {Value(M7_105718), Value(function(w20236, "X", 1, {P14_105729, Value(M7_105718)}, 2)), get(self, NM(224), SITE(176653)), get(b_105715, NM(27), SITE(176654)), get(b_105715, NM(40), SITE(176655)), Value(({ Value t267175 = get(self, NM(224), SITE(176656)); (num(t267175) - (G.BACK6_5417 * M7_105718)); }))}); Value t267181 = ({ Obj* t267176 = object(4); t267176->put(NM(102), Value(15.0)); t267176->put(NM(488), Value(0.0)); t267176->put(NM(1346), ({ const Value t267177 = get(get(self, NM(217), SITE(176657)), NM(1346), SITE(176658)); truthy(t267177) ? t267177 : TX(4064); })); copyInto(t267176, ({ const Value t267178[] = {q2_105728, ({ const Value t267179 = get(get(self, NM(217), SITE(176659)), NM(106), SITE(176660)); truthy(t267179) ? t267179 : Value(0.0); })}; call(G.weeks2_5072, undefined, t267178, uint32_t(2)); })); Value{t267176}; }); f5484(x_105717, t267180, P14_105729, t267181, made(SHAPE(2265), {q2_105728})); });
}
}
if (truthy(get(E2_105713, NM(533), SITE(176661)))) {
(void)({ const Value t267182 = p_105719; ({ const Value t267183[] = {Value(0.0), get(self, NM(224), SITE(176662)), Value(function(w20237, "", 1, {E2_105713, W8_105714, Value(h4_105720)}, 2))}; invoke(t267182, NM(53), SITE(176663), t267183, uint32_t(3)); }); });
}
(void)({ const Value t267184 = self; ({ const Value t267185[] = {l_105716, Value(array())}; invoke(t267184, NM(257), SITE(176664), t267185, uint32_t(2)); }); });
return undefined;
}
// function 168860
Value w20243(const Call& c) { (void)c;   const Value E2_105743 = c.fn->held_()[0]; const Value t_105745 = c.fn->held_()[1];  Value p2_105752 = c[0]; 
return ({ const Value t267228 = E2_105743; ({ const Value t267229[] = {p2_105752, t_105745}; invoke(t267228, NM(479), SITE(176706), t267229, uint32_t(2)); }); });
}
// function 169358
Value w20288(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105982 = c[0]; 
(void)({ const Value t267648 = p2_105982; ({ const Value t267649[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17598), G.INK21_5468, Value(0.01)}; invoke(t267648, NM(126), SITE(176891), t267649, uint32_t(7)); }); });
(void)({ const Value t267650 = p2_105982; ({ const Value t267651[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4480), Value(0.0)}; invoke(t267650, NM(126), SITE(176892), t267651, uint32_t(6)); }); });
return undefined;
}
// pit2 170432
Value w20464(const Call& c) { (void)c;     Value q2_106400 = c[0]; Value s2_106401 = c[1]; 
return Value(({ Value t269029 = get(q2_106400, NM(200), SITE(177507)); (num(t269029) - (0.385 * num(s2_106401))); }));
}
// function 171182
Value w20631(const Call& c) { Globals& G = *now_; (void)c;     Value p_106927 = c[0]; Value w_106928 = c[1]; Value h4_106929 = c[2]; 
(void)({ const Value t270268[] = {p_106927, w_106928, h4_106929, TX(18049)}; call(G.speck2_5522, undefined, t270268, uint32_t(4)); });
return undefined;
}
// count 171764
Value w20727(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_107157 = c.fn->held_()[0];  Value v_107163 = c[0]; 
Value b_107164 = ({ const Value t271088 = el2_107157; ({ const Value t271089[] = {TX(18118)}; invoke(t271088, NM(2369), SITE(178855), t271089, uint32_t(1)); }); });
if (truthy(b_107164)) {
{
(void)({ const Value t271091 = ({ const Value t271090[] = {v_107163}; call(G.___5545, undefined, t271090, uint32_t(1)); }); set(b_107164, NM(2317), t271091, SITE(178856)); t271091; });
(void)({ const Value t271092 = get(b_107164, NM(18), SITE(178857)); ({ const Value t271093[] = {TX(18119), Value(less(v_107163, Value(0.0), 0))}; invoke(t271092, NM(19), SITE(178858), t271093, uint32_t(2)); }); });
}
}
return undefined;
}
// function 172131
Value w20772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107239 = c[0]; 
double i_107240 = num(get(get(c2_107239, NM(2362), SITE(179448)), NM(110), SITE(179449))); Value d_107241 = get(c2_107239, NM(2362), SITE(179450));
(void)f4759(c2_107239, Value(i_107240), made(SHAPE(2874), {get(G.C_30, NM(37), SITE(179451)), (truthy(get(d_107241, NM(1506), SITE(179454))) ? ({ const Value t271589[] = {Value(i_107240), Value(num(get(d_107241, NM(1506), SITE(179452)))), null}; call(G.other_1272, undefined, t271589, uint32_t(3)); }) : ({ const Value t271590[] = {Value(i_107240), ({ const Value t271591[] = {({ const Value t271592 = get(d_107241, NM(1021), SITE(179453)); truthy(t271592) ? t271592 : TX(10); })}; call(G.coatIn_5538, undefined, t271591, uint32_t(1)); })}; call(G.paintOf2_1263, undefined, t271590, uint32_t(2)); }))}));
return undefined;
}
// function 172260
Value w20840(const Call& c) { (void)c;     Value c2_107389 = c[0]; 
return Value(equal(({ Value t272126; t272126 = ({ const Value t272127 = get(c2_107389, NM(922), SITE(179980)); if (t272127.none()) goto L272125; element(t272127, 0.0); }); L272125: t272126; }), TX(3335)));
}
// function 172264
Value w20842(const Call& c) { (void)c;   const Value q2_107392 = c.fn->held_()[0];  Value a2_107395 = c[0]; Value c2_107396 = c[1]; 
return (({ double t272128 = std::fabs((num(get(c2_107396, NM(2054), SITE(179982))) - num(q2_107392))); (t272128 < (std::fabs((num(get(a2_107395, NM(2054), SITE(179983))) - num(q2_107392))) - 1e-9)); }) ? c2_107396 : a2_107395);
}
// function 172351
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value x_107497 = c[0]; 
return glue({TX(2707), ({ const Value t272364[] = {x_107497}; call(G.h3_5544, undefined, t272364, uint32_t(1)); }), TX(2649)});
}
// road 174246
Value w21159(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18622), (truthy(get(G.tour_5829, NM(1701), SITE(181885))) ? glue({TX(18623), (truthy(get(G.tour_5829, NM(2403), SITE(181883))) ? TX(12) : TX(9)), TX(18624), (truthy(get(G.tour_5829, NM(2403), SITE(181884))) ? TX(12) : TX(9)), TX(18625)}) : TX(18626)), TX(18078), (truthy(call(G.burnHow_5602, undefined, nullptr, uint32_t(0))) ? glue({TX(18092), call(G.burnHow_5602, undefined, nullptr, uint32_t(0)), TX(18078)}) : TX(2)), (truthy(get(G.S36_5584, NM(1784), SITE(181890))) ? TX(2) : ({ const Value t274045[] = {TX(18560), TX(18561), G.LANDS5_4525, get(get(G.tour_5829, NM(179), SITE(181886)), NM(78), SITE(181887)), ({ Value t274046 = G.LINES6_4526; element(t274046, get(get(G.tour_5829, NM(179), SITE(181888)), NM(78), SITE(181889))); })}; call(G.ask_5792, undefined, t274045, uint32_t(5)); })), (truthy(get(G.S36_5584, NM(1784), SITE(181894))) ? TX(2) : glue({TX(18627), ({ const Value t274047[] = {TX(18628), ({ const Value t274049 = ({ Value t274048 = G.GO3_4527; element(t274048, get(get(G.tour_5829, NM(179), SITE(181891)), NM(78), SITE(181892))); }); ({ const Value t274050[] = {Value(function(w21160, "", 1, {}, 2))}; invoke(t274049, NM(16), SITE(181893), t274050, uint32_t(1)); }); }), null}; call(G.pick6_5791, undefined, t274047, uint32_t(3)); })})), ({ const Value t274051[] = {TX(18558), TX(18559), G.DENSITY_5817, get(get(G.tour_5829, NM(179), SITE(181895)), NM(586), SITE(181896))}; call(G.ask_5792, undefined, t274051, uint32_t(4)); }), ({ const Value t274052[] = {TX(18629), TX(18630), listed({TX(18631), TX(18632), TX(18633)}), get(get(G.tour_5829, NM(179), SITE(181897)), NM(398), SITE(181898)), TX(18634)}; call(G.ask_5792, undefined, t274052, uint32_t(5)); }), (truthy(get(G.S36_5584, NM(1784), SITE(181899))) ? TX(2) : TX(18635))});
}
// padPut 174302
Value w21195(const Call& c) { Globals& G = *now_; (void)c;     Value o_107904 = c[0]; 
Value c2_107905 = ({ Obj* t274275 = object(3); copyInto(t274275, ({ const Value t274276 = G.store4_4339; ({ const Value t274277[] = {TX(93), Value(object())}; invoke(t274276, NM(176), SITE(182094), t274277, uint32_t(2)); }); })); copyInto(t274275, o_107904); t274275->put(NM(167), Value(2.0)); Value{t274275}; }); Value base10_107906 = ({ const Value t274278[] = {get(c2_107905, NM(2384), SITE(182095)), ({ const Value t274279[] = {c2_107905}; call(G.feet2_5813, undefined, t274279, uint32_t(1)); })}; call(G.layout3_4557, undefined, t274278, uint32_t(2)); });
if (truthy(get(c2_107905, NM(16), SITE(182096)))) {
(void)({ const Value t274286 = ({ const Value t274280 = global(NM(50), SITE(182097)); ({ const Value t274281[] = {({ const Value t274284 = ({ const Value t274282 = global(NM(50), SITE(182098)); ({ const Value t274283[] = {get(c2_107905, NM(16), SITE(182099))}; invoke(t274282, NM(51), SITE(182100), t274283, uint32_t(1)); }); }); ({ const Value t274285[] = {Value(function(w21196, "", 1, {base10_107906}, 2))}; invoke(t274284, NM(52), SITE(182101), t274285, uint32_t(1)); }); })}; invoke(t274280, NM(1082), SITE(182102), t274281, uint32_t(1)); }); }); set(c2_107905, NM(16), t274286, SITE(182103)); t274286; });
}
(void)({ const Value t274287 = G.store4_4339; ({ const Value t274288[] = {TX(93), c2_107905}; invoke(t274287, NM(179), SITE(182104), t274288, uint32_t(2)); }); });
(void)f6079();
return undefined;
}
// close 174841
Value w21292(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274752 = G.host3_5565; ({ const Value t274753[] = {null}; invoke(t274752, NM(542), SITE(182518), t274753, uint32_t(1)); }); });
(void)({ const Value t274754 = G.runs4_5837; ({ const Value t274755[] = {null}; invoke(t274754, NM(1969), SITE(182519), t274755, uint32_t(1)); }); });
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f64, "trains.js:11 r"}, {(const void*)w64, "trains.js:11 r"},
{(const void*)w90, "leafwork.js:18 function"},
{(const void*)f253, "alpsview.js:177 H6"},
{(const void*)f262, "window.js:11 man4"},
{(const void*)w266, "window.js:20 function"},
{(const void*)w286, "germanyland.js:128 function"},
{(const void*)w288, "germanyland.js:128 function"},
{(const void*)f315, "road.js:75 grade"},
{(const void*)w399, "road.js:50 function"},
{(const void*)f409, "road.js:172 classOf2"},
{(const void*)f430, "road.js:195 windAt"}, {(const void*)w430, "road.js:195 windAt"},
{(const void*)f495, "roadcars.js:166 limb6"},
{(const void*)f746, "nature.js:20 tame"}, {(const void*)w746, "nature.js:20 tame"},
{(const void*)f820, "roadstop.js:44 shopCard"},
{(const void*)w859, "restplace.js:40 function"},
{(const void*)w874, "restplace.js:50 function"},
{(const void*)w921, "stationlocal.js:61 function"},
{(const void*)w983, "stationlocal.js:107 function"},
{(const void*)w1008, "stationlocal.js:120 function"},
{(const void*)w1077, "stationlocal.js:159 function"},
{(const void*)w1148, "stationwild.js:33 function"},
{(const void*)g1150, "stationwild.js:33 function"}, {(const void*)w1150, "stationwild.js:33 function"},
{(const void*)w1166, "stationwild.js:40 function"},
{(const void*)w1196, "stationwild.js:55 function"},
{(const void*)g1255, "stationrest.js:48 function"}, {(const void*)w1255, "stationrest.js:48 function"},
{(const void*)g1266, "stationrest.js:54 function"}, {(const void*)w1266, "stationrest.js:54 function"},
{(const void*)w1426, "stationmoon.js:25 function"},
{(const void*)f1467, "stationway.js:27 round2"},
{(const void*)w1545, "bodylight.js:34 function"},
{(const void*)f1552, "carvents.js:44 vent2"},
{(const void*)f1553, "carvents.js:45 ink"},
{(const void*)f1717, "skylight.js:15 rays"},
{(const void*)f1820, "groundwork.js:8 groundwork"},
{(const void*)w2053, "roadview.js:427 function"},
{(const void*)w2057, "roadview.js:427 function"},
{(const void*)f2132, "roadview.js:595 at14"},
{(const void*)f2347, "roadview.js:796 free4"},
{(const void*)f2379, "alpsland.js:71 heartIn2"},
{(const void*)w2381, "alpsland.js:71 lit"},
{(const void*)f2396, "tow.js:14 dim12"}, {(const void*)w2396, "tow.js:14 dim12"},
{(const void*)w2451, "nevadaview.js:321 Y"},
{(const void*)f2492, "nevadaland.js:90 area5"},
{(const void*)f2493, "nevadaland.js:107 hotel"},
{(const void*)w2517, "nevadaland.js:146 function"},
{(const void*)f2541, "nevadacanyon.js:31 rocks"},
{(const void*)w2546, "nevadacanyon.js:42 function"},
{(const void*)w2681, "stalls.js:51 function"},
{(const void*)f2750, "asiaview.js:153 sand"},
{(const void*)f2757, "asiaview.js:157 over10"}, {(const void*)w2757, "asiaview.js:157 over10"},
{(const void*)w2764, "asiaview.js:167 function"},
{(const void*)f2980, "floridaplaces.js:125 mover"},
{(const void*)f3022, "moonlock.js:82 lockWord"}, {(const void*)w3022, "moonlock.js:82 lockWord"},
{(const void*)w3034, "moontown.js:142 function"},
{(const void*)f3038, "moontown.js:148 flyers"},
{(const void*)f3061, "mooncity.js:50 avenue2"},
{(const void*)f3078, "mooncity.js:78 house4"},
{(const void*)f3195, "mooncity.js:199 P14"},
{(const void*)f3204, "mooncity.js:212 cut3"},
{(const void*)f3284, "moonlockview.js:93 sill2"},
{(const void*)w3300, "moonlockview.js:121 paint"},
{(const void*)w3346, "dreamview.js:58 r"},
{(const void*)w3402, "japankit.js:170 function"},
{(const void*)f3508, "japantokyo.js:191 rails2"},
{(const void*)f3514, "japantokyo.js:201 traincar"},
{(const void*)f3545, "japantowns.js:15 temple"},
{(const void*)w3566, "japantowns.js:40 function"},
{(const void*)w3635, "japanroad.js:25 function"},
{(const void*)f3656, "coarse.js:20 rows2"},
{(const void*)w3670, "coarse.js:46 function"},
{(const void*)f3712, "portal.js:20 marks2"},
{(const void*)w3740, "borewall.js:8 function"},
{(const void*)f3922, "form3.js:19 solid3"},
{(const void*)w3970, "form3.js:139 function"},
{(const void*)w4202, "meet.js:82 function"},
{(const void*)f4229, "meet.js:127 Q2"},
{(const void*)w4265, "tokyo.js:35 function"},
{(const void*)w4324, "skin.js:15 function"},
{(const void*)w4360, "solid.js:8 function"},
{(const void*)w4409, "solid.js:47 function"},
{(const void*)w4465, "solid.js:76 function"},
{(const void*)f4518, "solid.js:130 four3"},
{(const void*)w4543, "solid.js:149 function"},
{(const void*)w4649, "moonview.js:28 function"},
{(const void*)w4667, "rear.js:27 function"},
{(const void*)f4681, "rear.js:62 bar3"},
{(const void*)f4698, "fork.js:14 dim12"},
{(const void*)w4760, "garage.js:12 function"},
{(const void*)w4844, "builder.js:117 function"},
{(const void*)w4898, "builder.js:53 unswap"},
{(const void*)w4966, "story.js:588 keeps"},
{(const void*)w5140, "career.js:837 function"},
{(const void*)w5273, "shoprudy.js:39 function"},
{(const void*)w5314, "shopmarta.js:21 function"},
{(const void*)f5553, "shophome.js:124 act4"}, {(const void*)w5553, "shophome.js:124 act4"},
{(const void*)w5597, "shopshed.js:145 function"},
{(const void*)w5655, "shopshed.js:231 view"},
{(const void*)w5714, "shopshed.js:280 function"},
{(const void*)w5784, "shopacts.js:47 function"},
{(const void*)w5920, "shopdeal.js:113 function"},
{(const void*)w5931, "shopbig.js:15 view"},
{(const void*)f6039, "main.js:178 slip2"},
{(const void*)f6058, "main.js:335 setLevel"}, {(const void*)w6058, "main.js:335 setLevel"},
{(const void*)w6178, "draw.js:129 draw"},
{(const void*)w6187, "draw.js:168 block"},
{(const void*)f6264, "dials2.js:15 wide4"},
{(const void*)w6378, "dials2.js:316 live"},
{(const void*)w6426, "dials2.js:417 max"},
{(const void*)w6587, "dials.js:288 X"},
{(const void*)f6607, "dials.js:324 clip2"},
{(const void*)w6617, "dials.js:351 live"},
{(const void*)w6643, "dials.js:392 back"},
{(const void*)w6686, "dials.js:434 live"},
{(const void*)w6775, "clocks.js:33 bar"},
{(const void*)w6794, "clocks.js:103 on"},
{(const void*)w6970, "roadshape.js:21 farOf"},
{(const void*)w6976, "roadshape.js:62 taper"},
{(const void*)w7039, "flow.js:5 frac"},
{(const void*)w7088, "form.js:6 see"},
{(const void*)w7216, "germanchurches.js:26 draw"},
{(const void*)w7407, "germanysights.js:10 wake2"},
{(const void*)w7442, "germanysights.js:97 conveyor"},
{(const void*)w7470, "germanysights.js:139 function"},
{(const void*)w7474, "germanysights.js:150 function"},
{(const void*)w7479, "germanysights.js:161 function"},
{(const void*)w7558, "germanyland.js:165 move"},
{(const void*)w7823, "roadclose.js:9 constructor"},
{(const void*)w7898, "roadroom.js:42 at14"},
{(const void*)w7907, "roadroom.js:60 function"},
{(const void*)w8206, "wildkin.js:92 function"},
{(const void*)w8219, "roadbeasts.js:31 function"},
{(const void*)w8264, "roadside.js:79 track"},
{(const void*)w8420, "restplace.js:70 lid"},
{(const void*)w8446, "stationlocal.js:34 picnic"},
{(const void*)w8449, "stationlocal.js:35 function"},
{(const void*)w8465, "stationrest.js:29 function"},
{(const void*)w8483, "stationplays.js:23 snack"},
{(const void*)g8496, "stationplays.js:78 function"}, {(const void*)w8496, "stationplays.js:78 function"},
{(const void*)w8659, "stationlife.js:125 function"},
{(const void*)w8892, "carforms.js:378 formsOf"},
{(const void*)w8993, "carart.js:1335 browOf"},
{(const void*)w9001, "carart.js:1336 function"},
{(const void*)w9023, "shopwrecks.js:1 net"},
{(const void*)w9104, "roadage.js:53 things"},
{(const void*)w9260, "skylight.js:6 openOf"},
{(const void*)w9335, "wild.js:11 when"},
{(const void*)f9447, "weatherview.js:77 band5"},
{(const void*)w9448, "weatherview.js:78 function"},
{(const void*)w9503, "shopthings.js:30 e"},
{(const void*)w9625, "shopwrecks.js:83 state"},
{(const void*)w9689, "light.js:10 function"},
{(const void*)w9729, "stills.js:10 under3"},
{(const void*)w9816, "alpssights.js:22 bell3"},
{(const void*)w9847, "alpssights.js:69 newhut"},
{(const void*)f9914, "alpsvillage.js:69 P14"},
{(const void*)w10005, "alpslittles.js:4 warm6"},
{(const void*)w10259, "nevadaland.js:8 function"},
{(const void*)w10268, "nevadaland.js:23 share"},
{(const void*)w10271, "nevadaland.js:26 set4"},
{(const void*)w10304, "nevadaland.js:125 function"},
{(const void*)w10342, "nevadaregions.js:37 function"},
{(const void*)w10359, "nevadacanyon.js:29 function"},
{(const void*)f10491, "nevadasights.js:133 wob"},
{(const void*)w10549, "nevadalittles.js:27 r"},
{(const void*)w10567, "nevadalittles.js:62 weaver"},
{(const void*)w10607, "nevadalittles.js:109 function"},
{(const void*)w10750, "nevada.js:37 species"},
{(const void*)w10768, "africaplants.js:11 round6"},
{(const void*)w10790, "africaplants.js:29 quiver"},
{(const void*)w10804, "africaplants.js:32 mango"},
{(const void*)w10820, "africahouses.js:6 day10"},
{(const void*)w10912, "africalittles.js:74 craft"},
{(const void*)w10999, "africaview.js:59 pitch"},
{(const void*)w11038, "africaview.js:165 function"},
{(const void*)w11119, "africamarket.js:43 function"},
{(const void*)w11128, "africamarket.js:58 along"},
{(const void*)w11136, "africamarket.js:83 function"},
{(const void*)w11217, "asiaview.js:235 buddha"},
{(const void*)w11268, "asiaview.js:329 buffaloking"},
{(const void*)w11325, "asiaplaces.js:27 knolls"},
{(const void*)w11543, "africaplaces.js:233 function"},
{(const void*)w11684, "asiabazaar.js:80 function"},
{(const void*)w11863, "floridaview.js:242 function"},
{(const void*)w12088, "floridaplaces.js:272 function"},
{(const void*)f12130, "floridacity.js:42 r"},
{(const void*)w12160, "florida.js:40 species"},
{(const void*)w12178, "florida.js:71 function"},
{(const void*)w12180, "florida.js:76 function"},
{(const void*)w12260, "moonstamp.js:18 disc"},
{(const void*)f12283, "moonstamp.js:62 r"},
{(const void*)w12345, "moontown.js:61 clock"},
{(const void*)w12374, "moontown.js:96 bikes"},
{(const void*)w12405, "mooncity.js:11 tubesAt"},
{(const void*)w12553, "moonsights.js:54 beaconmast"},
{(const void*)w12579, "moonstation.js:71 shop"},
{(const void*)w12602, "dreamview.js:15 function"},
{(const void*)w12608, "dreamview.js:54 behind5"},
{(const void*)w12759, "japankit.js:116 at14"},
{(const void*)w12963, "japanlittles.js:40 towers"},
{(const void*)w12967, "japanlittles.js:51 vending"},
{(const void*)w13040, "japanlittles.js:121 netpile"},
{(const void*)w13052, "japanlittles.js:133 function"},
{(const void*)f13238, "rails.js:28 sh3"},
{(const void*)w13326, "sites.js:65 speakers"},
{(const void*)w13630, "moon.js:126 function"},
{(const void*)w13674, "moon.js:152 function"},
{(const void*)w13781, "moon.js:235 function"},
{(const void*)w13783, "moon.js:237 mesh"},
{(const void*)w13975, "scene.js:79 floor"},
{(const void*)w14030, "scene.js:118 function"},
{(const void*)w14033, "scene.js:121 function"},
{(const void*)w14071, "scene.js:152 post"},
{(const void*)w14169, "scene.js:252 function"},
{(const void*)f14205, "scene.js:311 wall4"},
{(const void*)f14252, "sky.js:65 map"},
{(const void*)w14408, "traffic.js:222 back"},
{(const void*)w14412, "traffic.js:228 nose"},
{(const void*)w14418, "traffic.js:236 function"},
{(const void*)w14456, "traffic.js:288 first"},
{(const void*)w14539, "traffic.js:435 function"},
{(const void*)w14566, "traffic.js:482 drawbar"},
{(const void*)w14611, "traffic.js:561 front"},
{(const void*)w14633, "traffic.js:609 lid"},
{(const void*)w14650, "traffic.js:631 dust"},
{(const void*)w14722, "eight.js:142 bonnet"},
{(const void*)f14739, "eight.js:343 k"},
{(const void*)w14764, "eight.js:585 rear"},
{(const void*)w14812, "young.js:35 hat2"},
{(const void*)w14898, "street.js:11 band4"},
{(const void*)w14925, "street.js:257 draw"},
{(const void*)w14939, "street.js:367 draw"},
{(const void*)w15010, "icons.js:381 rear"},
{(const void*)w15118, "cars2.js:170 function"},
{(const void*)w15120, "cars2.js:180 function"},
{(const void*)w15123, "cars2.js:190 function"},
{(const void*)w15161, "groupc.js:60 dash"},
{(const void*)w15280, "out.js:22 function"},
{(const void*)f15282, "out.js:26 r"},
{(const void*)w15385, "herd.js:6 beat"},
{(const void*)w15463, "yard.js:8 step"},
{(const void*)w15672, "room.js:30 g"},
{(const void*)w15729, "street.js:60 also"},
{(const void*)w15780, "cars2.js:21 door"},
{(const void*)w15785, "cars2.js:47 door"},
{(const void*)w15793, "cab.js:7 hex10"},
{(const void*)w15800, "cab.js:19 seat2"},
{(const void*)w15863, "crash.js:1 pane"},
{(const void*)w15890, "scene.js:89 function"},
{(const void*)w15895, "scene.js:89 function"},
{(const void*)w15975, "scene.js:358 driver"},
{(const void*)w16013, "scene.js:530 function"},
{(const void*)f16018, "scene.js:554 spin"},
{(const void*)w16070, "crash.js:9 rand"},
{(const void*)w16110, "crash.js:122 function"},
{(const void*)f16179, "strip.js:45 X"}, {(const void*)w16179, "strip.js:45 X"},
{(const void*)w16245, "garage.js:13 h"},
{(const void*)w16261, "garage.js:38 function"},
{(const void*)w16262, "garage.js:39 function"},
{(const void*)f16271, "garage.js:50 set7"},
{(const void*)w16286, "garage.js:72 function"},
{(const void*)f16352, "crowd.js:203 ease26"},
{(const void*)w16414, "crowd.js:310 function"},
{(const void*)w16419, "surroundlife.js:7 hours"},
{(const void*)w16423, "surroundlife.js:9 airy"},
{(const void*)w16460, "surroundlife.js:49 function"},
{(const void*)w16463, "surroundlife.js:52 function"},
{(const void*)w16503, "surroundlife.js:94 function"},
{(const void*)w16540, "surroundlife.js:133 function"},
{(const void*)w16616, "surroundlife.js:206 warm14"},
{(const void*)w16670, "surround.js:59 function"},
{(const void*)w16735, "surround.js:128 function"},
{(const void*)w16754, "surround.js:148 function"},
{(const void*)w16800, "surround.js:186 near"},
{(const void*)w16815, "surround.js:218 function"},
{(const void*)w16939, "station.js:155 decode"},
{(const void*)w16990, "radio.js:30 gain"},
{(const void*)g17043, "announcer.js:64 function"}, {(const void*)w17043, "announcer.js:64 function"},
{(const void*)w17046, "announcer.js:64 function"},
{(const void*)w17129, "stage.js:27 rolls"},
{(const void*)w17180, "stage.js:147 function"},
{(const void*)w17476, "tilt.js:10 constructor"},
{(const void*)w17567, "story.js:45 tease"},
{(const void*)w17576, "story.js:67 ask"},
{(const void*)w17664, "story.js:234 then"},
{(const void*)w17745, "story.js:361 act"},
{(const void*)w17846, "career.js:17 sec5"},
{(const void*)w17946, "career.js:287 function"},
{(const void*)w17997, "career.js:408 function"},
{(const void*)w17998, "career.js:410 sellerOf"},
{(const void*)w18029, "career.js:487 text"},
{(const void*)w18037, "career.js:490 ok"},
{(const void*)w18042, "career.js:491 ok"},
{(const void*)w18183, "career.js:623 ask"},
{(const void*)w18334, "career.js:1007 function"},
{(const void*)w18352, "career.js:1012 function"},
{(const void*)w18423, "career.js:1064 function"},
{(const void*)w18476, "careerrun.js:88 rival"},
{(const void*)f18562, "shopcar.js:28 sheet10"},
{(const void*)w18577, "shopmarta.js:32 function"},
{(const void*)w18634, "shopollie.js:1 STORIES"},
{(const void*)w18714, "shopollie.js:100 function"},
{(const void*)w18744, "shopollie.js:112 function"},
{(const void*)w18759, "shopollie.js:137 function"},
{(const void*)w18926, "shophome.js:30 under9"},
{(const void*)w19045, "shopshed.js:5 S19"},
{(const void*)w19064, "shopshed.js:52 function"},
{(const void*)w19154, "shopshed.js:161 dead"},
{(const void*)w19226, "shoplife.js:22 function"},
{(const void*)w19284, "shoplife.js:38 function"},
{(const void*)w19333, "shoplife.js:57 function"},
{(const void*)w19417, "shop.js:12 wideOf"},
{(const void*)w19434, "shop.js:33 at"},
{(const void*)w19442, "shop.js:47 cues"},
{(const void*)w19672, "shopfilm.js:41 function"},
{(const void*)w19685, "shopfilm.js:59 kept15"},
{(const void*)f19759, "firstplaces.js:122 tone3"},
{(const void*)w19777, "firstplaces.js:158 function"},
{(const void*)w20002, "lastweek.js:79 bands"},
{(const void*)w20016, "weekcard.js:27 mid4"},
{(const void*)w20020, "weekcard.js:30 smoke5"},
{(const void*)w20134, "weekcard.js:137 dog"},
{(const void*)f20218, "weekcard.js:191 eleven"}, {(const void*)w20218, "weekcard.js:191 eleven"},
{(const void*)w20232, "weekcard.js:203 now"},
{(const void*)w20234, "weekcard.js:206 bake"},
{(const void*)w20243, "weekcard.js:214 function"},
{(const void*)w20288, "storyart.js:57 function"},
{(const void*)w20464, "storyart.js:157 pit2"},
{(const void*)w20631, "storyart.js:225 function"},
{(const void*)w20727, "careerview.js:71 count"},
{(const void*)w20772, "careerview.js:136 function"},
{(const void*)w20840, "careerview.js:199 function"},
{(const void*)w20842, "careerview.js:201 function"},
{(const void*)w20884, "careerview.js:251 function"},
{(const void*)w21159, "main.js:370 road"},
{(const void*)w21195, "main.js:399 padPut"},
{(const void*)w21292, "main.js:479 close"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
