#include "game.hpp"
// quick 1663
Value f21(Value x_6585, Value t_6586, double v_6587, Value unit3_6588, Value l_6589, double y_6590, Value hot3_6591) { Globals& G = *now_; 
(void)({ const Value t165 = x_6585; invoke(t165, NM(54), SITE(115), nullptr, uint32_t(0)); });
(void)({ const Value t166 = TX(37); set(x_6585, NM(55), t166, SITE(116)); t166; });
(void)({ const double t167 = 6.0; set(x_6585, NM(56), Value(t167), SITE(117)); t167; });
(void)({ Value t169 = (equal(get(t_6586, NM(57), SITE(120)), Value((-1.0))) ? TX(38) : (!truthy(get(t_6586, NM(57), SITE(119))) ? TX(39) : get(t_6586, NM(57), SITE(118)))); Value t170 = add(l_6589, Value(9.0)); Value t171 = ({ const Value t168[] = {Value(25.0), Value(600.0)}; call(G.F_114, undefined, t168, uint32_t(2)); }); f19(x_6585, t169, t170, Value(y_6590), t171, (truthy(hot3_6591) ? get(G.C_113, NM(58), SITE(121)) : get(G.C_113, NM(59), SITE(122))), TX(34)); });
(void)({ Value t173 = add(l_6589, Value(86.0)); Value t174 = ({ const Value t172[] = {Value(37.0), Value(600.0)}; call(G.F_114, undefined, t172, uint32_t(2)); }); f19(x_6585, Value(v_6587), t173, Value(y_6590), t174, get(G.C_113, NM(60), SITE(123)), undefined); });
(void)({ const Value t176 = ({ const Value t175[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t175, uint32_t(2)); }); set(x_6585, NM(48), t176, SITE(124)); t176; });
(void)({ const Value t177 = get(G.C_113, NM(59), SITE(125)); set(x_6585, NM(49), t177, SITE(126)); t177; });
(void)({ const Value t178 = TX(35); set(x_6585, NM(52), t178, SITE(127)); t178; });
(void)({ const Value t179 = x_6585; ({ const Value t180[] = {unit3_6588, add(l_6589, Value(90.0)), Value(y_6590)}; invoke(t179, NM(53), SITE(128), t180, uint32_t(3)); }); });
(void)({ const Value t181 = x_6585; invoke(t181, NM(61), SITE(129), nullptr, uint32_t(0)); });
return undefined;
}
// ink 13048
Value f230(Value q2_8434, double up6_8435, Value K_8420, Value L2_8428, Value on13_8427) { if (missing(up6_8435)) up6_8435 = 0.7; 
return ({ const Value t3494 = K_8420; ({ const Value t3495[] = {({ const Value t3496 = K_8420; ({ const Value t3497[] = {({ const Value t3498 = L2_8428; ({ const Value t3499[] = {({ const Value t3500 = q2_8434; ({ const Value t3501[] = {Value(function(w231, "", 2, {}, 2))}; invoke(t3500, NM(41), SITE(2226), t3501, uint32_t(1)); }); })}; invoke(t3498, NM(237), SITE(2227), t3499, uint32_t(1)); }); }), ({ const Value t3502 = q2_8434; ({ const Value t3503[] = {Value(function(w232, "", 1, {Value(up6_8435)}, 2))}; invoke(t3502, NM(41), SITE(2228), t3503, uint32_t(1)); }); }), on13_8427}; invoke(t3496, NM(199), SITE(2229), t3497, uint32_t(3)); }); })}; invoke(t3494, NM(198), SITE(2230), t3495, uint32_t(1)); }); });
}
// function 17148
Value w293(const Call& c) { (void)c;   const Value put5_8771 = c.fn->held_()[0]; Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_8920 = c.fn->held_()[2]; const Value high4_8757 = c.fn->held_()[3]; const Value humps_8755 = c.fn->held_()[4]; const double m3_8746 = num(c.fn->held_()[5]); const Value X_8744 = c.fn->held_()[6]; const Value E2_8752 = c.fn->held_()[7]; const Value H6_8750 = c.fn->held_()[8]; const Value G15_8751 = c.fn->held_()[9]; const Value c2_8726 = c.fn->held_()[10]; const Value items_8768 = c.fn->held_()[11];  Value o_8922 = c[0]; Value i_8923 = c[1]; 
return ({ Value t4626 = ({ Value t4618 = get(o_8922, NM(0), SITE(2893)); add(t4618, Value((num(get(o_8922, NM(11), SITE(2894))) / 2.0))); }); f286(TX(166), t4626, made(SHAPE(56), {Value((({ Value t4624 = get(o_8922, NM(0), SITE(2899)); less(t4624, top2_8739->v, 0); }) ? (num(lengthOf(({ const Value t4619 = pins2_8920; ({ const Value t4620[] = {Value(function(w294, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8739), 0)}, 2))}; invoke(t4619, NM(4), SITE(2895), t4620, uint32_t(1)); }); }), SITE(2896))) - num(i_8923)) : ({ Value t4623 = add(i_8923, Value(1.0)); (num(t4623) - num(lengthOf(({ const Value t4621 = pins2_8920; ({ const Value t4622[] = {Value(function(w295, "", 1, {Value(reinterpret_cast<uint64_t>(top2_8739), 0)}, 2))}; invoke(t4621, NM(4), SITE(2897), t4622, uint32_t(1)); }); }), SITE(2898)))); }))), Value(Jround(num(element(f281(({ Value t4625 = get(o_8922, NM(0), SITE(2900)); add(t4625, Value((num(get(o_8922, NM(11), SITE(2901))) / 2.0))); }), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 0.0))))}), c2_8726, items_8768); });
}
// rider 17855
Value f427(Value c2_9458, Value o_9459, Value T4_9460, Value ink_9461, double w_9462, double m3_9463) { Globals& G = *now_; 
Value R3_9464 = ({ Value t5399 = G.RIDER_584; element(t5399, get(o_9459, NM(117), SITE(3479))); });
if (truthy(({ const bool t5400 = !truthy(R3_9464); t5400 ? Value(t5400) : get(o_9459, NM(519), SITE(3480)); }))) {
return undefined;
}
double id_9465 = double(i32(num(get(o_9459, NM(1), SITE(3481)))) | i32(0.0)); double turn4_9466 = ((-num(({ const Value t5401 = get(o_9459, NM(521), SITE(3482)); truthy(t5401) ? t5401 : Value(0.0); }))) * 1.1); Value sk_9467 = ({ const Value t5402[] = {({ Value t5406 = G.SKIN3_568; element(t5406, ({ const Value t5403[] = {({ const Value t5405 = ({ Value t5404 = G.LOOK2_575; element(t5404, get(o_9459, NM(70), SITE(3483))); }); truthy(t5405) ? t5405 : get(G.LOOK2_575, NM(516), SITE(3484)); }), Value(id_9465), Value(1.0)}; call(G.of_567, undefined, t5403, uint32_t(3)); })); })}; call(T4_9460, undefined, t5402, uint32_t(1)); }); Value jac_9468 = ({ const Value t5407[] = {(truthy(get(R3_9464, NM(248), SITE(3485))) ? ({ const Value t5408[] = {listed({TX(231), TX(232), TX(233), TX(234), TX(235), TX(236)}), Value(id_9465), Value(2.0)}; call(G.of_567, undefined, t5408, uint32_t(3)); }) : ({ const Value t5409[] = {G.JACKET_571, Value(id_9465), Value(2.0)}; call(G.of_567, undefined, t5409, uint32_t(3)); }))}; call(T4_9460, undefined, t5407, uint32_t(1)); }); Value leg3_9469 = ({ const Value t5410[] = {(truthy(get(R3_9464, NM(248), SITE(3486))) ? TX(237) : ({ const Value t5411[] = {G.LEGS2_573, Value(id_9465), Value(3.0)}; call(G.of_567, undefined, t5411, uint32_t(3)); }))}; call(T4_9460, undefined, t5410, uint32_t(1)); }); Value foot7_9470 = ({ const Value t5412[] = {TX(238)}; call(T4_9460, undefined, t5412, uint32_t(1)); }); bool big3_9471 = (m3_9463 > 8.0);



if (truthy(get(R3_9464, NM(522), SITE(3487)))) {
{
(void)f430(M_PI, Value(true), R3_9464, leg3_9469, sk_9467, foot7_9470, turn4_9466, c2_9458, big3_9471, ink_9461, w_9462);
(void)f431(0.03, R3_9464, jac_9468, sk_9467, T4_9460, c2_9458, big3_9471, ink_9461, w_9462);
}
}
(void)f428(listed({get(R3_9464, NM(523), SITE(3488)), listed({Value((num(element(get(R3_9464, NM(524), SITE(3489)), 0.0)) - 0.02)), Value((num(element(get(R3_9464, NM(524), SITE(3490)), 1.0)) - 0.06))})}), 0.23, jac_9468, c2_9458, big3_9471, ink_9461, w_9462);
if (truthy(get(R3_9464, NM(522), SITE(3491)))) {
{
const Value t5413 = listOf(listed({f429(0.0, R3_9464, turn4_9466), f429(M_PI, R3_9464, turn4_9466)})); Value a2_9493 = element(t5413, 0.0); Value b_9494 = element(t5413, 1.0);
(void)({ const Value t5415 = ({ const Value t5414[] = {TX(239)}; call(T4_9460, undefined, t5414, uint32_t(1)); }); set(c2_9458, NM(140), t5415, SITE(3492)); t5415; });
(void)({ const Value t5417 = ({ const Value t5416[] = {Value(0.03), Value(w_9462)}; call(G.max_562, undefined, t5416, uint32_t(2)); }); set(c2_9458, NM(144), t5417, SITE(3493)); t5417; });
(void)({ const Value t5418[] = {c2_9458, listed({a2_9493, b_9494})}; call(G.line2_574, undefined, t5418, uint32_t(2)); });
(void)({ const Value t5419 = c2_9458; invoke(t5419, NM(145), SITE(3494), nullptr, uint32_t(0)); });
}
}
(void)f430(0.0, undefined, R3_9464, leg3_9469, sk_9467, foot7_9470, turn4_9466, c2_9458, big3_9471, ink_9461, w_9462);
double lean5_9476 = ({ Value t5420 = element(get(R3_9464, NM(524), SITE(3495)), 0.0); (num(t5420) - num(element(get(R3_9464, NM(523), SITE(3496)), 0.0))); }); Value hx7_9477 = add(add(element(get(R3_9464, NM(524), SITE(3497)), 0.0), Value(0.05)), Value((lean5_9476 * 0.22))); Value hy2_9478 = add(element(get(R3_9464, NM(524), SITE(3498)), 1.0), Value(0.16));
(void)({ Value t5421 = listed({listed({element(get(R3_9464, NM(524), SITE(3499)), 0.0), Value((num(element(get(R3_9464, NM(524), SITE(3500)), 1.0)) - 0.02))}), listed({hx7_9477, Value((num(hy2_9478) - 0.06))})}); f428(t5421, 0.09, (less(get(R3_9464, NM(525), SITE(3501)), Value(1.0), 1) ? jac_9468 : sk_9467), c2_9458, big3_9471, ink_9461, w_9462); });
(void)({ const double t5422 = w_9462; set(c2_9458, NM(144), Value(t5422), SITE(3502)); t5422; });
(void)({ const Value t5423 = ink_9461; set(c2_9458, NM(140), t5423, SITE(3503)); t5423; });
if (less(get(R3_9464, NM(525), SITE(3504)), Value(1.0), 1)) {
{
(void)({ const Value t5426 = ({ const Value t5424[] = {({ const Value t5425[] = {G.HELM_572, Value(id_9465), Value(4.0)}; call(G.of_567, undefined, t5425, uint32_t(3)); })}; call(T4_9460, undefined, t5424, uint32_t(1)); }); set(c2_9458, NM(49), t5426, SITE(3505)); t5426; });
(void)({ const Value t5427 = c2_9458; invoke(t5427, NM(141), SITE(3506), nullptr, uint32_t(0)); });
(void)({ const Value t5428 = c2_9458; ({ const Value t5429[] = {add(hx7_9477, Value(0.01)), add(hy2_9478, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU11_560)}; invoke(t5428, NM(142), SITE(3507), t5429, uint32_t(7)); }); });
(void)({ const Value t5430 = c2_9458; invoke(t5430, NM(143), SITE(3508), nullptr, uint32_t(0)); });
if (big3_9471) {
(void)({ const Value t5431 = c2_9458; invoke(t5431, NM(145), SITE(3509), nullptr, uint32_t(0)); });
}
(void)({ const Value t5433 = ({ const Value t5432[] = {TX(240)}; call(T4_9460, undefined, t5432, uint32_t(1)); }); set(c2_9458, NM(49), t5433, SITE(3510)); t5433; });
(void)({ const Value t5434 = c2_9458; invoke(t5434, NM(141), SITE(3511), nullptr, uint32_t(0)); });
(void)({ const Value t5435 = c2_9458; ({ const Value t5436[] = {add(hx7_9477, Value(0.03)), add(hy2_9478, Value(0.07))}; invoke(t5435, NM(148), SITE(3512), t5436, uint32_t(2)); }); });
(void)({ const Value t5437 = c2_9458; ({ const Value t5438[] = {add(hx7_9477, Value(0.15)), add(hy2_9478, Value(0.06))}; invoke(t5437, NM(147), SITE(3513), t5438, uint32_t(2)); }); });
(void)({ const Value t5439 = c2_9458; ({ const Value t5440[] = {add(hx7_9477, Value(0.17)), hy2_9478, add(hx7_9477, Value(0.14)), Value((num(hy2_9478) - 0.035))}; invoke(t5439, NM(329), SITE(3514), t5440, uint32_t(4)); }); });
(void)({ const Value t5441 = c2_9458; ({ const Value t5442[] = {add(hx7_9477, Value(0.05)), Value((num(hy2_9478) - 0.02))}; invoke(t5441, NM(147), SITE(3515), t5442, uint32_t(2)); }); });
(void)({ const Value t5443 = c2_9458; invoke(t5443, NM(143), SITE(3516), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t5444 = sk_9467; set(c2_9458, NM(49), t5444, SITE(3517)); t5444; });
(void)({ const Value t5445 = c2_9458; invoke(t5445, NM(141), SITE(3518), nullptr, uint32_t(0)); });
(void)({ const Value t5446 = c2_9458; ({ const Value t5447[] = {add(hx7_9477, Value(0.01)), hy2_9478, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU11_560)}; invoke(t5446, NM(142), SITE(3519), t5447, uint32_t(7)); }); });
(void)({ const Value t5448 = c2_9458; invoke(t5448, NM(143), SITE(3520), nullptr, uint32_t(0)); });
if (big3_9471) {
(void)({ const Value t5449 = c2_9458; invoke(t5449, NM(145), SITE(3521), nullptr, uint32_t(0)); });
}
Value hat3_9495 = ({ const Value t5451 = get(R3_9464, NM(525), SITE(3522)); truthy(t5451) ? t5451 : Value(less(({ const Value t5450[] = {Value(id_9465), Value(58.0)}; call(G.hash_29, undefined, t5450, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t5455 = ({ const Value t5452[] = {(truthy(hat3_9495) ? ({ const Value t5453[] = {G.HELM_572, Value(id_9465), Value(4.0)}; call(G.of_567, undefined, t5453, uint32_t(3)); }) : ({ const Value t5454[] = {G.HAIR2_569, Value(id_9465), Value(3.0)}; call(G.of_567, undefined, t5454, uint32_t(3)); }))}; call(T4_9460, undefined, t5452, uint32_t(1)); }); set(c2_9458, NM(49), t5455, SITE(3523)); t5455; });
(void)({ const Value t5456 = c2_9458; invoke(t5456, NM(141), SITE(3524), nullptr, uint32_t(0)); });
if (truthy(hat3_9495)) {
{
(void)({ const Value t5457 = c2_9458; ({ const Value t5458[] = {Value((num(hx7_9477) - 0.015)), add(hy2_9478, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t5457, NM(142), SITE(3525), t5458, uint32_t(7)); }); });
(void)({ const Value t5459 = c2_9458; invoke(t5459, NM(146), SITE(3526), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t5460 = c2_9458; ({ const Value t5461[] = {Value((num(hx7_9477) - 0.01)), add(hy2_9478, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t5460, NM(158), SITE(3527), t5461, uint32_t(5)); }); });
}
(void)({ const Value t5462 = c2_9458; invoke(t5462, NM(143), SITE(3528), nullptr, uint32_t(0)); });
if (truthy(({ const bool t5463 = big3_9471; !t5463 ? Value(t5463) : hat3_9495; }))) {
(void)({ const Value t5464 = c2_9458; invoke(t5464, NM(145), SITE(3529), nullptr, uint32_t(0)); });
}
}
}
(void)f431(0.0, R3_9464, jac_9468, sk_9467, T4_9460, c2_9458, big3_9471, ink_9461, w_9462);
if (less(get(o_9459, NM(526), SITE(3530)), Value(0.0), 1)) {
{
Value a2_9496 = listed({element(get(R3_9464, NM(524), SITE(3531)), 0.0), Value((num(element(get(R3_9464, NM(524), SITE(3532)), 1.0)) - 0.05))});
(void)f428(listed({a2_9496, listed({add(element(a2_9496, 0.0), Value(0.2)), add(element(a2_9496, 1.0), Value(0.16))}), listed({({ Value t5467 = add(element(a2_9496, 0.0), Value(0.26)); add(t5467, Value((0.05 * num(({ const Value t5465[] = {Value((num(({ const Value t5466 = get(o_9459, NM(105), SITE(3533)); truthy(t5466) ? t5466 : Value(0.0); })) * 9.0))}; call(G.sin_565, undefined, t5465, uint32_t(1)); }))))); }), add(element(a2_9496, 1.0), Value(0.44))})}), 0.085, jac_9468, c2_9458, big3_9471, ink_9461, w_9462);
}
}
return undefined;
}
// at14 17870
Value f429(double e_9482, Value R3_9464, double turn4_9466) { Globals& G = *now_; 
return (truthy(get(R3_9464, NM(522), SITE(3546))) ? listed({({ Value t5479 = element(get(R3_9464, NM(522), SITE(3541)), 0.0); add(t5479, Value(({ Value t5478 = ({ const Value t5477[] = {Value((turn4_9466 + e_9482))}; call(G.cos_566, undefined, t5477, uint32_t(1)); }); (num(t5478) * num(element(get(R3_9464, NM(522), SITE(3542)), 2.0))); }))); }), ({ Value t5482 = element(get(R3_9464, NM(522), SITE(3543)), 1.0); add(t5482, Value(({ Value t5481 = ({ const Value t5480[] = {Value((turn4_9466 + e_9482))}; call(G.sin_565, undefined, t5480, uint32_t(1)); }); (num(t5481) * num(element(get(R3_9464, NM(522), SITE(3544)), 2.0))); }))); })}) : get(R3_9464, NM(173), SITE(3545)));
}
// cig 22919
Value w533(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value time_10204 = c.fn->held_()[4]; const Value disc_10201 = c.fn->held_()[5]; const Value line8_10198 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ Value t7395 = listed({listed({x_10205, add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.07)), add(y_10206, Value(0.03))})}); f516(t7395, 0.018, ({ const Value t7394[] = {TX(347)}; call(tint4_10197, undefined, t7394, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7396 = c2_10194; invoke(t7396, NM(54), SITE(5025), nullptr, uint32_t(0)); });
{ double i_10231 = 0.0;
for (; (i_10231 < 4.0); (i_10231 = (i_10231 + 1.0))) {
{
Value u_10232 = f47(time_10204, 0.3, i_10231, Value(4.0), undefined);
(void)({ const double t7398 = (0.22 * (1.0 - num(u_10232))); set(c2_10194, NM(163), Value(t7398), SITE(5026)); t7398; });
(void)({ const Value t7399[] = {({ Value t7402 = add(x_10205, Value(0.08)); add(t7402, Value((0.08 * num(({ const Value t7400[] = {Value(({ double t7401 = (num(u_10232) * 5.0); (t7401 + i_10231); }))}; call(G.sin2_708, undefined, t7400, uint32_t(1)); }))))); }), ({ Value t7403 = add(y_10206, Value(0.05)); add(t7403, Value((num(u_10232) * 0.6))); }), Value((0.03 + (0.07 * num(u_10232)))), ({ const Value t7404[] = {TX(348)}; call(tint4_10197, undefined, t7404, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7399, uint32_t(5)); });
}
} }
(void)({ const Value t7405 = c2_10194; invoke(t7405, NM(61), SITE(5027), nullptr, uint32_t(0)); });
return undefined;
}
// cane 23010
Value w558(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7494 = listed({listed({Value((num(x_10205) - 0.04)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(0.03)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.07)), Value(0.02)})}); f516(t7494, 0.028, ({ const Value t7493[] = {TX(372)}; call(tint4_10197, undefined, t7493, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// headAt 23586
Value f616(Value f3_10419, Box* c2_10279, Value N8_10346, Value face4_10353, double squeeze2_10352, double hs_10344, Value ha_10347) { 
(void)({ const Value t8227 = c2_10279->v; invoke(t8227, NM(54), SITE(5326), nullptr, uint32_t(0)); });
(void)({ const Value t8228 = c2_10279->v; ({ const Value t8229[] = {element(N8_10346, 0.0), element(N8_10346, 1.0)}; invoke(t8228, NM(165), SITE(5327), t8229, uint32_t(2)); }); });
if (truthy(face4_10353)) {
{
(void)({ const Value t8230 = c2_10279->v; ({ const Value t8231[] = {Value(0.03), Value(0.02)}; invoke(t8230, NM(165), SITE(5328), t8231, uint32_t(2)); }); });
(void)({ const Value t8232 = c2_10279->v; ({ const Value t8233[] = {Value((squeeze2_10352 * hs_10344)), Value(hs_10344)}; invoke(t8232, NM(137), SITE(5329), t8233, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8234 = c2_10279->v; ({ const Value t8235[] = {ha_10347}; invoke(t8234, NM(531), SITE(5330), t8235, uint32_t(1)); }); });
(void)({ const Value t8236 = c2_10279->v; ({ const Value t8237[] = {Value((hs_10344 * squeeze2_10352)), Value(hs_10344)}; invoke(t8236, NM(137), SITE(5331), t8237, uint32_t(2)); }); });
}
}
(void)call(f3_10419, undefined, nullptr, uint32_t(0));
(void)({ const Value t8238 = c2_10279->v; invoke(t8238, NM(61), SITE(5332), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 23632
Value f618(bool far6_10434, Value q2_10285, bool young_10290, Value o_10284, bool near13_10295, double m3_10288, Box* c2_10279, bool close3_10296, Value face4_10353, Value id_10291) { Globals& G = *now_; 
if ((!truthy(get(q2_10285, NM(764), SITE(5353))) || (young_10290 && !equal(get(q2_10285, NM(764), SITE(5354)), TX(440))))) {
return undefined;
}
Value col_10435 = ({ const Value t8295 = get(o_10284, NM(764), SITE(5355)); truthy(t8295) ? t8295 : TX(462); }); Value H6_10436 = ({ const Value t8296[] = {col_10435, TX(460), Value(((truthy(get(q2_10285, NM(735), SITE(5360))) ? 0.5 : (truthy(get(o_10284, NM(764), SITE(5359))) ? 0.0 : (equal(get(q2_10285, NM(764), SITE(5358)), TX(463)) ? 0.62 : (truthy(({ const Value t8297 = get(q2_10285, NM(121), SITE(5356)); !truthy(t8297) ? t8297 : get(q2_10285, NM(765), SITE(5357)); })) ? 0.5 : 0.0)))) + (far6_10434 ? 0.3 : 0.0)))}; call(G.blend2_742, undefined, t8296, uint32_t(3)); }); Value rings3_10438 = Value(array()); double e_10439 = (far6_10434 ? 0.035 : 0.0);
Value F6_10440 = face4_10353; double sg_10441 = (far6_10434 ? (-1.0) : 1.0);
(void)({ const Value t8298 = c2_10279->v; invoke(t8298, NM(141), SITE(5361), nullptr, uint32_t(0)); });
if (equal(get(q2_10285, NM(764), SITE(5362)), TX(464))) {
{
if (less(({ const Value t8299[] = {id_10291, Value(47.0)}; call(G.hash_29, undefined, t8299, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_10456 = (0.7 + (0.6 * num(({ const Value t8300[] = {id_10291, Value(48.0)}; call(G.hash_29, undefined, t8300, uint32_t(2)); }))));
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.035)), Value(0.1)}), listed({Value((sg_10441 * 0.06)), Value((0.1 + (0.14 * l_10456)))}), listed({Value((sg_10441 * 0.15)), Value((0.1 + (0.2 * l_10456)))})}), 0.034, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.035 + e_10439)), Value(0.095)}), listed({Value((0.02 + e_10439)), Value((0.1 + (0.17 * l_10456)))}), listed({Value((((-0.13) * l_10456) + e_10439)), Value((0.1 + (0.2 * l_10456)))})}), 0.038, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
}
if (equal(get(q2_10285, NM(764), SITE(5363)), TX(440))) {
{
if (young_10290) {
return undefined;
}
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.085)), Value(0.09)}), listed({Value((sg_10441 * 0.19)), Value(0.1)}), listed({Value((sg_10441 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value(((-0.01) + e_10439)), Value(0.1)}), listed({Value((0.05 + e_10439)), Value(0.19)}), listed({Value((0.12 + e_10439)), Value(0.2)})}), 0.038, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
}
if (equal(get(q2_10285, NM(764), SITE(5364)), TX(465))) {
(void)f619(listed({listed({Value((0.0 + e_10439)), Value(0.065)}), listed({Value(((-0.085) + e_10439)), Value(0.035)}), listed({Value(((-0.175) + e_10439)), Value((0.125 + e_10439))})}), 0.05, 0.014, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
}
if (equal(get(q2_10285, NM(764), SITE(5365)), TX(463))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.08)), Value(0.09)}), listed({Value((sg_10441 * 0.42)), Value(0.08)}), listed({Value((sg_10441 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.0 + e_10439)), Value(0.07)}), listed({Value(((-0.34) + e_10439)), Value(0.02)}), listed({Value(((-0.52) + e_10439)), Value(0.2)})}), 0.07, 0.016, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5366)), TX(466))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.07)), Value(0.1)}), listed({Value((sg_10441 * 0.2)), Value(0.2)}), listed({Value((sg_10441 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value(((-0.01) + e_10439)), Value(0.1)}), listed({Value(((-0.02) + e_10439)), Value(0.25)}), listed({Value((0.06 + e_10439)), Value(0.34)})}), 0.04, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5367)), TX(57))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.09)), Value(0.09)}), listed({Value((sg_10441 * 0.5)), Value(0.04)}), listed({Value((sg_10441 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { if (far6_10434) { (void)f619(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
 }
}
if (equal(get(q2_10285, NM(764), SITE(5368)), TX(467))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.025)), Value(0.09)}), listed({Value((sg_10441 * 0.03)), Value(0.2)}), listed({Value((sg_10441 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.03 + e_10439)), Value(0.085)}), listed({Value((0.09 + e_10439)), Value(0.24)}), listed({Value((0.06 + e_10439)), Value(0.34)}), listed({Value((0.0 + e_10439)), Value(0.25)})}), 0.022, 0.01, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5369)), TX(468))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.035)), Value(0.1)}), listed({Value((sg_10441 * 0.1)), Value(0.34)}), listed({Value((sg_10441 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.05 + e_10439)), Value(0.1)}), listed({Value((0.02 + e_10439)), Value(0.5)}), listed({Value(((-0.34) + e_10439)), Value(0.62)}), listed({Value(((-0.42) + e_10439)), Value(0.34)})}), 0.07, 0.02, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5370)), TX(469))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.04)), Value(0.1)}), listed({Value((sg_10441 * 0.22)), Value(0.2)}), listed({Value((sg_10441 * 0.26)), Value((-0.08))}), listed({Value((sg_10441 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.04 + e_10439)), Value(0.1)}), listed({Value(((-0.16) + e_10439)), Value(0.3)}), listed({Value(((-0.26) + e_10439)), Value((-0.12))}), listed({Value((0.08 + e_10439)), Value((-0.08))})}), 0.085, 0.02, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5371)), TX(470))) {
if (truthy(F6_10440)) { (void)f619(listed({listed({Value((sg_10441 * 0.035)), Value(0.09)}), listed({Value((sg_10441 * 0.06)), Value(0.22)}), listed({Value((sg_10441 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 } else { (void)f619(listed({listed({Value((0.05 + e_10439)), Value(0.09)}), listed({Value((0.07 + e_10439)), Value(0.2)}), listed({Value((0.02 + e_10439)), Value(0.3)})}), 0.03, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
(void)f619(listed({listed({Value((0.06 + e_10439)), Value(0.17)}), listed({Value((0.1 + e_10439)), Value(0.19)}), listed({Value((0.12 + e_10439)), Value(0.22)})}), 0.02, MISSING, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
 }
}
if (equal(get(q2_10285, NM(764), SITE(5372)), TX(471))) {
{
Value A3_10457 = (truthy(F6_10440) ? listed({listed({Value((sg_10441 * 0.03)), Value(0.09)}), listed({Value((sg_10441 * 0.22)), Value(0.26)}), listed({Value((sg_10441 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_10439)), Value(0.09)}), listed({Value(((-0.2) + e_10439)), Value(0.34)}), listed({Value(((-0.04) + e_10439)), Value(0.66)})}));
(void)f619(A3_10457, 0.03, 0.014, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
for (Walk t8301(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t8301.next();) { const Value t8302 = listOf(t8301.now()); Value t_10458 = element(t8302, 0.0); Value dx_10459 = element(t8302, 1.0); Value dy_10460 = element(t8302, 2.0);
{
double u_10461 = (1.0 - num(t_10458)); double X_10462 = ({ double t8306 = ({ double t8304 = ((u_10461 * u_10461) * num(element(element(A3_10457, 0.0), 0.0))); (t8304 + ({ double t8303 = ((2.0 * u_10461) * num(t_10458)); (t8303 * num(element(element(A3_10457, 1.0), 0.0))); })); }); (t8306 + ({ double t8305 = (num(t_10458) * num(t_10458)); (t8305 * num(element(element(A3_10457, 2.0), 0.0))); })); }); double Y_10463 = ({ double t8310 = ({ double t8308 = ((u_10461 * u_10461) * num(element(element(A3_10457, 0.0), 1.0))); (t8308 + ({ double t8307 = ((2.0 * u_10461) * num(t_10458)); (t8307 * num(element(element(A3_10457, 1.0), 1.0))); })); }); (t8310 + ({ double t8309 = (num(t_10458) * num(t_10458)); (t8309 * num(element(element(A3_10457, 2.0), 1.0))); })); }); double d_10464 = (truthy(F6_10440) ? ((-sg_10441) * 0.6) : 1.0);
(void)f619(listed({listed({Value(X_10462), Value(Y_10463)}), listed({Value((X_10462 + ((num(dx_10459) * d_10464) * 0.7))), Value((Y_10463 + (num(dy_10460) * 0.2)))}), listed({Value((X_10462 + (num(dx_10459) * d_10464))), add(Value(Y_10463), dy_10460)})}), 0.02, 0.009, near13_10295, m3_10288, c2_10279, close3_10296, q2_10285, rings3_10438);
}
}
}
}
(void)({ const Value t8311 = H6_10436; set(c2_10279->v, NM(49), t8311, SITE(5373)); t8311; });
(void)({ const Value t8312 = c2_10279->v; invoke(t8312, NM(143), SITE(5374), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings3_10438, SITE(5375)))) {
{
(void)({ const Value t8313 = c2_10279->v; invoke(t8313, NM(141), SITE(5376), nullptr, uint32_t(0)); });
for (Walk t8314(rings3_10438); t8314.next();) { Value v_10465 = t8314.now();
{
(void)({ const Value t8315 = c2_10279->v; ({ const Value t8316[] = {element(v_10465, 0.0), element(v_10465, 1.0)}; invoke(t8315, NM(148), SITE(5377), t8316, uint32_t(2)); }); });
(void)({ const Value t8317 = c2_10279->v; ({ const Value t8318[] = {element(v_10465, 2.0), element(v_10465, 3.0)}; invoke(t8317, NM(147), SITE(5378), t8318, uint32_t(2)); }); });
}
}
(void)({ Value t8321 = c2_10279->v; ({ const Value t8320 = ({ const Value t8319[] = {col_10435, TX(472), Value(0.45)}; call(G.blend2_742, undefined, t8319, uint32_t(3)); }); set(t8321, NM(140), t8320, SITE(5379)); t8320; }); });
(void)({ const double t8322 = 0.008; set(c2_10279->v, NM(144), Value(t8322), SITE(5380)); t8322; });
(void)({ const Value t8323 = c2_10279->v; invoke(t8323, NM(145), SITE(5381), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rows3 27139
Value f742(Value V3_11456, Value x_11457, double y_11458, double w_11459, double h4_11460, double m3_11461, Value id_11462, Value tall_11463, Value r_11384, Value heap5_11412) { Globals& G = *now_; if (missing(tall_11463)) tall_11463 = Value(0.0); 
{ double e_11464 = 0.0;
for (; (e_11464 < m3_11461); (e_11464 = (e_11464 + 1.0))) {
{
double y02_11465 = (y_11458 + ((e_11464 * h4_11460) / m3_11461));
Value u_11466 = add(x_11457, Value(0.04)); double k_11467 = 0.0; double col_11468 = double(i32((num(({ const Value t12138[] = {id_11462, Value(e_11464)}; call(r_11384, undefined, t12138, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t12139 = u_11466; less(t12139, Value((num(add(x_11457, Value(w_11459))) - 0.07)), 0); })) {
{
if ((Jmod(k_11467, 4.0) == 0.0)) {
(void)(col_11468 = double(i32((num(({ const Value t12140[] = {id_11462, Value(e_11464), Value(k_11467)}; call(r_11384, undefined, t12140, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_11469 = (truthy(tall_11463) ? 0.085 : (0.1 + (0.12 * num(({ const Value t12141[] = {id_11462, Value(e_11464), Value(double(i32(k_11467) >> (u32(2.0) & 31))), Value(3.0)}; call(r_11384, undefined, t12141, uint32_t(4)); }))))); double t_11470 = ((h4_11460 / m3_11461) * (truthy(tall_11463) ? 0.7 : (0.42 + (0.38 * num(({ const Value t12142[] = {id_11462, Value(e_11464), Value(double(i32(k_11467) >> (u32(2.0) & 31))), Value(4.0)}; call(r_11384, undefined, t12142, uint32_t(4)); }))))));
if (less(({ const Value t12143[] = {id_11462, Value(e_11464), Value(k_11467), Value(5.0)}; call(r_11384, undefined, t12143, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t12146 = col_11468; Value t12147 = u_11466; f738(V3_11456, t12146, t12147, (y02_11465 + 0.03), (num(({ const Value t12144[] = {Value(g_11469), Value(({ double t12145 = (num(add(x_11457, Value(w_11459))) - 0.04); (t12145 - num(u_11466)); }))}; call(G.min6_902, undefined, t12144, uint32_t(2)); })) - 0.015), t_11470, heap5_11412); });
}
(void)(u_11466 = add(u_11466, Value((g_11469 + 0.008))));
(k_11467 = (k_11467 + 1.0));
}
}
}
} }
return undefined;
}
// function 27518
Value w786(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11702 = c.fn->held_()[0]; const Value K_11687 = c.fn->held_()[1]; const Value i_11688 = c.fn->held_()[2]; const Value B12_11715 = c.fn->held_()[3]; const Value T4_11705 = c.fn->held_()[4]; const double x_11716 = num(c.fn->held_()[5]);   
return ({ const Value t12488 = ({ const Value t12487 = get(look7_11702, NM(457), SITE(7995)); truthy(t12487) ? t12487 : G.price_5550; }); ({ const Value t12489[] = {K_11687, i_11688, B12_11715, T4_11705, Value(x_11716)}; call(t12488, undefined, t12489, uint32_t(5)); }); });
}
// function 28936
Value w902(const Call& c) { (void)c;   const Value L2_12152 = c.fn->held_()[0];  Value a2_12157 = c[0]; Value i_12158 = c[1]; 
return ({ const Value t14098 = element(element(L2_12152, i_12158), 0.0); set(a2_12157, NM(10), t14098, SITE(8943)); t14098; });
}
// function 29038
Value w919(const Call& c) { (void)c;     Value a2_12190 = c[0]; 
return ({ const Value t14275 = a2_12190; ({ const Value t14276[] = {Value(1.0)}; invoke(t14275, NM(904), SITE(9069), t14276, uint32_t(1)); }); });
}
// function 29040
static Sleeper g920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12191 = c[0]; 
Value a2_12192 = ({ const Value t14277 = S37_12191; ({ const Value t14278[] = {({ Obj* t14279 = object(9); copyInto(t14279, ({ const Value t14280 = S37_12191; ({ const Value t14281[] = {TX(662)}; invoke(t14280, NM(889), SITE(9070), t14281, uint32_t(1)); }); })); t14279->put(NM(112), TX(979)); t14279->put(NM(113), TX(979)); t14279->put(NM(115), TX(980)); t14279->put(NM(641), Value(1.0)); t14279->put(NM(125), Value(0.0)); t14279->put(NM(122), Value(0.0)); t14279->put(NM(123), Value(0.0)); t14279->put(NM(121), Value(0.0)); Value{t14279}; }), TX(35)}; invoke(t14277, NM(900), SITE(9071), t14278, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14282 = a2_12192; ({ const Value t14283[] = {get(S37_12191, NM(0), SITE(9072)), get(S37_12191, NM(88), SITE(9073))}; invoke(t14282, NM(898), SITE(9074), t14283, uint32_t(2)); }); })});
Value k_12193 = ({ const Value t14284[] = {S37_12191, listed({TX(876), TX(934), TX(708)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_968, undefined, t14284, uint32_t(5)); });
(void)(co_await Each{({ const Value t14285 = S37_12191; ({ Arr* t14286 = array(1); spread(t14286, ({ const Value t14287 = k_12193; ({ const Value t14288[] = {Value(function(w921, "", 2, {S37_12191}, 2))}; invoke(t14287, NM(41), SITE(9075), t14288, uint32_t(1)); }); })); const Value t14286r = invoke(t14285, NM(240), SITE(9076), t14286->a, uint32_t(t14286->n)); keep(t14286); t14286r; }); })});
(void)({ const Value t14289 = k_12193; ({ const Value t14290[] = {Value(function(w922, "", 1, {}, 2))}; invoke(t14289, NM(12), SITE(9077), t14290, uint32_t(1)); }); });
(void)({ const double t14291 = 1.0; set(a2_12192, NM(96), Value(t14291), SITE(9078)); t14291; });
(void)(co_await Each{({ const Value t14292 = S37_12191; ({ const Value t14293[] = {({ const Value t14294 = a2_12192; ({ const Value t14295[] = {TX(780), Value(2.5)}; invoke(t14294, NM(902), SITE(9079), t14295, uint32_t(2)); }); }), ({ const Value t14296 = element(k_12193, 0.0); ({ const Value t14297[] = {TX(610), Value(2.5), made(SHAPE(98), {TX(49)})}; invoke(t14296, NM(902), SITE(9080), t14297, uint32_t(3)); }); }), ({ const Value t14298 = element(k_12193, 1.0); ({ const Value t14299[] = {TX(721), Value(2.5)}; invoke(t14298, NM(902), SITE(9081), t14299, uint32_t(2)); }); })}; invoke(t14292, NM(240), SITE(9082), t14293, uint32_t(3)); }); })});
(void)({ const Value t14300 = S37_12191; ({ const Value t14301[] = {TX(948), Value((-20.0)), element(k_12193, 1.0)}; invoke(t14300, NM(882), SITE(9083), t14301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14302 = S37_12191; ({ const Value t14303[] = {({ const Value t14304 = a2_12192; ({ const Value t14305[] = {TX(981), Value(3.0)}; invoke(t14304, NM(902), SITE(9084), t14305, uint32_t(2)); }); }), ({ const Value t14306 = element(k_12193, 0.0); ({ const Value t14307[] = {TX(981), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t14306, NM(902), SITE(9085), t14307, uint32_t(3)); }); }), ({ const Value t14308 = element(k_12193, 1.0); ({ const Value t14309[] = {TX(806), Value(3.0)}; invoke(t14308, NM(902), SITE(9086), t14309, uint32_t(2)); }); })}; invoke(t14302, NM(240), SITE(9087), t14303, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14310 = a2_12192; ({ const Value t14311[] = {TX(664), Value(5.0), made(SHAPE(98), {TX(684)})}; invoke(t14310, NM(902), SITE(9088), t14311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14312 = S37_12191; ({ Arr* t14313 = array(2); t14313->push(({ const Value t14314 = a2_12192; ({ const Value t14315[] = {Value((-1.0))}; invoke(t14314, NM(904), SITE(9089), t14315, uint32_t(1)); }); })); spread(t14313, ({ const Value t14316 = k_12193; ({ const Value t14317[] = {Value(function(w923, "", 1, {}, 2))}; invoke(t14316, NM(41), SITE(9090), t14317, uint32_t(1)); }); })); const Value t14313r = invoke(t14312, NM(240), SITE(9091), t14313->a, uint32_t(t14313->n)); keep(t14313); t14313r; }); })});
co_return undefined;
}
Value w920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29066
Value w929(const Call& c) { (void)c;     Value b_12206 = c[0]; 
return ({ const Value t14371 = b_12206; ({ const Value t14372[] = {Value(1.0)}; invoke(t14371, NM(904), SITE(9123), t14372, uint32_t(1)); }); });
}
// function 29206
Value w945(const Call& c) { (void)c;     Value a2_12244 = c[0]; 
return Value(({ const double t14635 = 0.0; set(a2_12244, NM(438), Value(t14635), SITE(9317)); t14635; }));
}
// function 29470
static Sleeper g994(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_12340 = c.fn->held_()[0]; const Value S37_12333 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15211 = d_12340; ({ const Value t15212[] = {add(element(get(S37_12333, NM(296), SITE(9724)), 1.0), Value(7.0)), get(d_12340, NM(88), SITE(9725)), made(SHAPE(175), {Value(0.9)})}; invoke(t15211, NM(898), SITE(9726), t15212, uint32_t(3)); }); })});
(void)({ const bool t15213 = true; set(d_12340, NM(908), Value(t15213), SITE(9727)); t15213; });
co_return undefined;
}
Value w994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29997
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12516 = c[0]; 
Value c2_12517 = TX(1113); Value a2_12518 = ({ const Value t16441 = S37_12516; ({ const Value t16442[] = {made(SHAPE(227), {c2_12517, c2_12517, c2_12517, c2_12517, Value(2.0), c2_12517, c2_12517, TX(662)}), TX(35)}; invoke(t16441, NM(900), SITE(10510), t16442, uint32_t(2)); }); }); Value h4_12519 = ({ const Value t16443 = S37_12516; ({ const Value t16444[] = {TX(738), add(get(S37_12516, NM(0), SITE(10511)), Value(0.8)), Value((num(get(S37_12516, NM(88), SITE(10512))) - 0.06))}; invoke(t16443, NM(907), SITE(10513), t16444, uint32_t(3)); }); }); Value b_12520 = ({ const Value t16445 = S37_12516; ({ const Value t16446[] = {TX(242), get(S37_12516, NM(0), SITE(10514)), add(get(S37_12516, NM(88), SITE(10515)), Value(0.02))}; invoke(t16445, NM(907), SITE(10516), t16446, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16447 = a2_12518; ({ const Value t16448[] = {get(S37_12516, NM(0), SITE(10517)), get(S37_12516, NM(88), SITE(10518))}; invoke(t16447, NM(898), SITE(10519), t16448, uint32_t(2)); }); })});
(void)({ const double t16449 = 0.32; set(a2_12518, NM(616), Value(t16449), SITE(10520)); t16449; });
(void)({ const Value t16451 = ({ const Value t16450 = TX(909); set(a2_12518, NM(95), t16450, SITE(10521)); t16450; }); set(a2_12518, NM(438), t16451, SITE(10522)); t16451; });
{ double i_12521 = 0.0;
for (; (i_12521 < 3.0); (i_12521 = (i_12521 + 1.0))) {
{
Value q2_12522 = ({ const Value t16453 = S37_12516; ({ const Value t16454[] = {TX(674), ({ const Value t16455 = S37_12516; ({ const Value t16456[] = {TX(35), TX(32)}; invoke(t16455, NM(899), SITE(10523), t16456, uint32_t(2)); }); })}; invoke(t16453, NM(900), SITE(10524), t16454, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16457 = q2_12522; ({ const Value t16458[] = {add(get(S37_12516, NM(0), SITE(10525)), Value(1.3)), get(S37_12516, NM(88), SITE(10526))}; invoke(t16457, NM(898), SITE(10527), t16458, uint32_t(2)); }); })});
(void)({ const double t16459 = (-1.0); set(q2_12522, NM(96), Value(t16459), SITE(10528)); t16459; });
(void)(co_await Each{({ const Value t16460 = q2_12522; ({ const Value t16461[] = {TX(752), Value(3.0)}; invoke(t16460, NM(902), SITE(10529), t16461, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16462 = q2_12522; ({ const Value t16463[] = {TX(173), Value(1.0)}; invoke(t16462, NM(902), SITE(10530), t16463, uint32_t(2)); }); })});
(void)({ const Value t16464 = S37_12516; ({ const Value t16465[] = {TX(941), Value((-22.0)), q2_12522}; invoke(t16464, NM(882), SITE(10531), t16465, uint32_t(3)); }); });
(void)({ const Value t16467 = ({ const Value t16466 = TX(898); set(a2_12518, NM(438), t16466, SITE(10532)); t16466; }); set(a2_12518, NM(95), t16467, SITE(10533)); t16467; });
if (truthy(({ const Value t16468 = S37_12516; ({ const Value t16469[] = {Value(0.5)}; invoke(t16468, NM(584), SITE(10534), t16469, uint32_t(1)); }); }))) {
{
(void)({ const Value t16470 = S37_12516; ({ const Value t16471[] = {TX(976), Value((-16.0)), q2_12522}; invoke(t16470, NM(882), SITE(10535), t16471, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16472 = q2_12522; ({ const Value t16473[] = {TX(916), Value(1.6)}; invoke(t16472, NM(902), SITE(10536), t16473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16474 = q2_12522; ({ const Value t16475[] = {TX(721), Value(1.8)}; invoke(t16474, NM(902), SITE(10537), t16475, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16476 = S37_12516; ({ const Value t16477[] = {Value(2.4)}; invoke(t16476, NM(835), SITE(10538), t16477, uint32_t(1)); }); })});
}
(void)({ const Value t16481 = ({ const Value t16480 = ({ const Value t16478 = S37_12516; ({ const Value t16479[] = {TX(909), TX(459), TX(949)}; invoke(t16478, NM(899), SITE(10539), t16479, uint32_t(3)); }); }); set(a2_12518, NM(438), t16480, SITE(10540)); t16480; }); set(a2_12518, NM(95), t16481, SITE(10541)); t16481; });
(void)({ const Value t16482 = S37_12516; ({ const Value t16483[] = {({ const Value t16484 = q2_12522; invoke(t16484, NM(904), SITE(10542), nullptr, uint32_t(0)); })}; invoke(t16482, NM(291), SITE(10543), t16483, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16485 = S37_12516; ({ const Value t16486[] = {({ const Value t16487 = S37_12516; ({ const Value t16488[] = {Value(2.0), Value(5.0)}; invoke(t16487, NM(97), SITE(10544), t16488, uint32_t(2)); }); })}; invoke(t16485, NM(835), SITE(10545), t16486, uint32_t(1)); }); })});
}
} }
(void)({ const double t16489 = 0.0; set(a2_12518, NM(438), Value(t16489), SITE(10546)); t16489; });
(void)({ const double t16490 = 0.0; set(a2_12518, NM(616), Value(t16490), SITE(10547)); t16490; });
(void)({ const bool t16492 = ({ const bool t16491 = true; set(h4_12519, NM(908), Value(t16491), SITE(10548)); t16491; }); set(b_12520, NM(908), Value(t16492), SITE(10549)); t16492; });
(void)(co_await Each{({ const Value t16493 = a2_12518; ({ const Value t16494[] = {TX(1044), Value(3.0)}; invoke(t16493, NM(902), SITE(10550), t16494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16495 = a2_12518; ({ const Value t16496[] = {Value((-1.0))}; invoke(t16495, NM(904), SITE(10551), t16496, uint32_t(1)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30350
static Sleeper g1122(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12595 = c.fn->held_()[0]; Box* c2_12599 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_12597 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17254 = S37_12595; ({ const Value t17255[] = {Value(0.4)}; invoke(t17254, NM(835), SITE(11084), t17255, uint32_t(1)); }); })});
(void)({ const bool t17256 = false; set(c2_12599->v, NM(931), Value(t17256), SITE(11085)); t17256; });
if (truthy(get(c2_12599->v, NM(410), SITE(11086)))) {
(void)(co_await Each{({ const Value t17257 = c2_12599->v; ({ const Value t17258[] = {D9_12597, get(G.Z_986, NM(93), SITE(11087)), made(SHAPE(185), {Value(true)})}; invoke(t17257, NM(898), SITE(11088), t17258, uint32_t(3)); }); })});
}
(void)({ const Value t17259 = D9_12597; set(c2_12599->v, NM(0), t17259, SITE(11089)); t17259; });
(void)({ Value t17261 = c2_12599->v; ({ const Value t17260 = get(G.Z_986, NM(93), SITE(11090)); set(t17261, NM(88), t17260, SITE(11091)); t17260; }); });
(void)({ const double t17262 = (-1.0); set(c2_12599->v, NM(96), Value(t17262), SITE(11092)); t17262; });
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31311
static Sleeper g1219(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12854 = c[0]; 
Value a2_12855 = ({ const Value t19058 = S37_12854; ({ const Value t19059[] = {({ const Value t19060 = S37_12854; ({ const Value t19061[] = {TX(662), TX(902), TX(679)}; invoke(t19060, NM(899), SITE(12308), t19061, uint32_t(3)); }); }), ({ const Value t19062 = S37_12854; ({ const Value t19063[] = {TX(35), TX(32)}; invoke(t19062, NM(899), SITE(12309), t19063, uint32_t(2)); }); })}; invoke(t19058, NM(900), SITE(12310), t19059, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19064 = a2_12855; ({ const Value t19065[] = {Value((num(get(G.WC_944, NM(839), SITE(12311))) - 0.5)), get(G.Z_986, NM(317), SITE(12312)), made(SHAPE(185), {Value(true)})}; invoke(t19064, NM(898), SITE(12313), t19065, uint32_t(3)); }); })});
{ double i_12857 = 0.0;
for (; (i_12857 < 3.0); (i_12857 = (i_12857 + 1.0))) {
{
(void)({ const double t19067 = 1.0; set(a2_12855, NM(96), Value(t19067), SITE(12314)); t19067; });
(void)({ const Value t19068 = S37_12854; ({ const Value t19069[] = {TX(1200), Value((-22.0)), a2_12855}; invoke(t19068, NM(882), SITE(12315), t19069, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19070 = a2_12855; ({ const Value t19071[] = {TX(1138), Value(0.9)}; invoke(t19070, NM(902), SITE(12316), t19071, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19072 = a2_12855; ({ const Value t19073[] = {TX(698), ({ const Value t19074 = S37_12854; ({ const Value t19075[] = {Value(2.0), Value(4.0)}; invoke(t19074, NM(97), SITE(12317), t19075, uint32_t(2)); }); })}; invoke(t19072, NM(902), SITE(12318), t19073, uint32_t(2)); }); })});
}
} }
(void)({ const Value t19076 = a2_12855; ({ const Value t19077[] = {TX(1043), Value((-20.0))}; invoke(t19076, NM(947), SITE(12319), t19077, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19078 = a2_12855; ({ const Value t19079[] = {TX(913), Value(2.4)}; invoke(t19078, NM(902), SITE(12320), t19079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19080 = a2_12855; ({ const Value t19081[] = {Value(16.5), get(G.Z_986, NM(513), SITE(12321)), made(SHAPE(185), {Value(true)})}; invoke(t19080, NM(898), SITE(12322), t19081, uint32_t(3)); }); })});
(void)({ const Value t19082 = S37_12854; ({ const Value t19083[] = {TX(1194), Value((-27.0)), a2_12855}; invoke(t19082, NM(882), SITE(12323), t19083, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19084 = a2_12855; ({ const Value t19085[] = {TX(1196), Value(8.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19084, NM(902), SITE(12324), t19085, uint32_t(3)); }); })});
Value o_12856 = ({ const Value t19086 = S37_12854; ({ const Value t19087[] = {TX(661), get(G.WC_944, NM(839), SITE(12325)), get(G.Z_986, NM(317), SITE(12326))}; invoke(t19086, NM(427), SITE(12327), t19087, uint32_t(3)); }); });
(void)({ const double t19088 = 1.0; set(o_12856, NM(96), Value(t19088), SITE(12328)); t19088; });
(void)({ const Value t19089 = S37_12854; ({ const Value t19090[] = {TX(1117), Value((-24.0)), o_12856}; invoke(t19089, NM(882), SITE(12329), t19090, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19091 = o_12856; ({ const Value t19092[] = {TX(752), Value(2.0)}; invoke(t19091, NM(902), SITE(12330), t19092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19093 = o_12856; ({ const Value t19094[] = {TX(782), Value(2.4)}; invoke(t19093, NM(902), SITE(12331), t19094, uint32_t(2)); }); })});
(void)({ const Value t19095 = S37_12854; ({ const Value t19096[] = {({ const Value t19097 = o_12856; ({ const Value t19098[] = {Value((-1.0))}; invoke(t19097, NM(904), SITE(12332), t19098, uint32_t(1)); }); })}; invoke(t19095, NM(291), SITE(12333), t19096, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19099 = a2_12855; ({ const Value t19100[] = {TX(916), Value(2.0)}; invoke(t19099, NM(902), SITE(12334), t19100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19101 = a2_12855; ({ const Value t19102[] = {Value(1.0)}; invoke(t19101, NM(904), SITE(12335), t19102, uint32_t(1)); }); })});
co_return undefined;
}
Value w1219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31701
Value w1265(const Call& c) { (void)c;     Value a2_12987 = c[0]; 
(void)({ const double t19951 = 0.0; set(a2_12987, NM(438), Value(t19951), SITE(12898)); t19951; });
(void)({ const Value t19952 = TX(51); set(a2_12987, NM(95), t19952, SITE(12899)); t19952; });
return undefined;
}
// function 32085
static Sleeper g1308(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13125 = c[0]; 
Value l_13126 = ({ const Value t20811[] = {S37_13125, listed({TX(934), TX(711)}), Value(3.0)}; call(G.group3_982, undefined, t20811, uint32_t(3)); });
(void)(co_await Each{({ const Value t20812 = S37_13125; ({ Arr* t20813 = array(1); spread(t20813, ({ const Value t20814 = l_13126; ({ const Value t20815[] = {Value(function(w1309, "", 2, {S37_13125}, 2))}; invoke(t20814, NM(41), SITE(13428), t20815, uint32_t(1)); }); })); const Value t20813r = invoke(t20812, NM(240), SITE(13429), t20813->a, uint32_t(t20813->n)); keep(t20813); t20813r; }); })});
{ double r_13130 = 0.0;
for (; (r_13130 < 4.0); (r_13130 = (r_13130 + 1.0))) {
{
Value at14_13131 = ({ Value t20819 = get(S37_13125, NM(0), SITE(13430)); add(t20819, ({ const Value t20817 = S37_13125; ({ const Value t20818[] = {Value((-2.2)), Value(2.2)}; invoke(t20817, NM(97), SITE(13431), t20818, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20820 = S37_13125; ({ Arr* t20821 = array(1); spread(t20821, ({ const Value t20822 = l_13126; ({ const Value t20823[] = {Value(function(w1310, "", 2, {S37_13125, at14_13131}, 2))}; invoke(t20822, NM(41), SITE(13432), t20823, uint32_t(1)); }); })); const Value t20821r = invoke(t20820, NM(240), SITE(13433), t20821->a, uint32_t(t20821->n)); keep(t20821); t20821r; }); })});
if (truthy(({ const Value t20824 = S37_13125; ({ const Value t20825[] = {Value(0.5)}; invoke(t20824, NM(584), SITE(13434), t20825, uint32_t(1)); }); }))) {
(void)({ const Value t20826 = S37_13125; ({ const Value t20827[] = {TX(948), Value((-21.0)), element(l_13126, Jmod(r_13130, 3.0))}; invoke(t20826, NM(882), SITE(13435), t20827, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20828 = S37_13125; ({ const Value t20829[] = {({ const Value t20830 = element(l_13126, Jmod(r_13130, 3.0)); ({ const Value t20831[] = {TX(781), Value(1.4)}; invoke(t20830, NM(902), SITE(13436), t20831, uint32_t(2)); }); }), ({ const Value t20832 = element(l_13126, Jmod((r_13130 + 1.0), 3.0)); ({ const Value t20833[] = {TX(721), Value(1.4)}; invoke(t20832, NM(902), SITE(13437), t20833, uint32_t(2)); }); })}; invoke(t20828, NM(240), SITE(13438), t20829, uint32_t(2)); }); })});
}
} }
Value m3_13127 = ({ const Value t20834 = S37_13125; ({ const Value t20835[] = {TX(876), TX(35)}; invoke(t20834, NM(900), SITE(13439), t20835, uint32_t(2)); }); });
(void)({ const Value t20836 = ({ 0.0; undefined; }); set(m3_13127, NM(10), t20836, SITE(13440)); t20836; });
(void)(co_await Each{({ const Value t20837 = m3_13127; ({ const Value t20838[] = {Value((num(get(S37_13125, NM(0), SITE(13441))) - 4.0)), get(S37_13125, NM(88), SITE(13442)), G.slow_980}; invoke(t20837, NM(898), SITE(13443), t20838, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20839 = m3_13127; ({ const Value t20840[] = {TX(949), Value(1.8)}; invoke(t20839, NM(902), SITE(13444), t20840, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20841 = S37_13125; ({ Arr* t20842 = array(2); t20842->push(({ const Value t20843 = m3_13127; ({ const Value t20844[] = {Value((-1.0)), G.slow_980}; invoke(t20843, NM(904), SITE(13445), t20844, uint32_t(2)); }); })); spread(t20842, ({ const Value t20845 = l_13126; ({ const Value t20846[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20845, NM(41), SITE(13446), t20846, uint32_t(1)); }); })); const Value t20842r = invoke(t20841, NM(240), SITE(13447), t20842->a, uint32_t(t20842->n)); keep(t20842); t20842r; }); })});
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33706
Value w1369(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13338 = c[0]; 
return ({ const Value t22065 = a2_13338; ({ const Value t22066[] = {Value(0.0), G.slow2_996}; invoke(t22065, NM(904), SITE(14229), t22066, uint32_t(2)); }); });
}
// arc 41555
Value w1553(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0]; const double t_14554 = num(c.fn->held_()[1]); const double c2_14555 = num(c.fn->held_()[2]); const double d_14556 = num(c.fn->held_()[3]);  Value x_14572 = c[0]; Value y_14573 = c[1]; Value r_14574 = c[2]; Value a2_14575 = c[3]; Value b_14576 = c[4]; Value cc_14577 = c[5]; 
return ({ const Value t25084 = o_14560; ({ Arr* t25085 = array(5); spread(t25085, f1548(x_14572, y_14573, c2_14555, d_14556)); t25085->push(Value((num(r_14574) / 100.0))); t25085->push(add(a2_14575, Value(t_14554))); t25085->push(add(b_14576, Value(t_14554))); t25085->push(cc_14577); const Value t25085r = invoke(t25084, NM(158), SITE(16436), t25085->a, uint32_t(t25085->n)); keep(t25085); t25085r; }); });
}
// high4 45394
double f1683(Value e_15879, Value plane2_15858, Value r_15845, Value f3_15780, double T1_15865) { 
return (truthy(plane2_15858) ? (({ Value t28284 = get(get(e_15879, NM(584), SITE(18447)), NM(1120), SITE(18448)); (num(t28284) - num(element(get(r_15845, NM(104), SITE(18449)), 0.0))); }) * num(f3_15780)) : T1_15865);
}
// lowFog 45496
Value f1690(Value K_15982, Value was_15983, Value z_15984) { Globals& G = *now_; 
Value H6_15985 = ({ const Value t28383 = G.heavens2_1280; ({ const Value t28384[] = {get(K_15982, NM(101), SITE(18523))}; invoke(t28383, NM(159), SITE(18524), t28384, uint32_t(1)); }); }); Value R3_15986 = ({ Value t28386; t28386 = ({ const Value t28387 = H6_15985; if (t28387.none()) goto L28385; get(t28387, NM(69), SITE(18525)); }); L28385: t28386; });
if (!truthy(R3_15986)) {
return undefined;
}
if (less(get(R3_15986, NM(278), SITE(18526)), Value(0.02), 1)) {
(void)f1692(K_15982, H6_15985, get(R3_15986, NM(278), SITE(18527)), was_15983, z_15984);
}
Value a2_15987 = get(R3_15986, NM(1128), SITE(18528));
if (((less(a2_15987, Value(0.03), 0) || less(z_15984, Value(140.0), 0)) || less(was_15983, Value(8000.0), 1))) {
return undefined;
}
const Value t28388 = K_15982; needObject(t28388); Value c2_15988 = get(t28388, NM(110), SITE(18529)); Value box10_15989 = get(t28388, NM(212), SITE(18530)); Value right_15990 = get(t28388, NM(272), SITE(18531)); Value L2_15991 = get(t28388, NM(154), SITE(18532)); Value s2_15992 = get(t28388, NM(64), SITE(18533)); Value PX_15993 = get(t28388, NM(268), SITE(18534)); Value PY_15994 = get(t28388, NM(269), SITE(18535)); Value f3_15995 = get(t28388, NM(166), SITE(18536)); Value dz_15996 = get(t28388, NM(257), SITE(18537)); Value world_15997 = get(t28388, NM(101), SITE(18538)); Value land_15998 = get(t28388, NM(63), SITE(18539)); Value time_15999 = get(t28388, NM(105), SITE(18540)); Value here3_16000 = get(t28388, NM(102), SITE(18541)); double zz_16001 = std::sqrt((num(was_15983) * num(z_15984))); double m3_16002 = (num(f3_15995) / num(add(Value(zz_16001), dz_15996))); double G15_16003 = (190.0 + (zz_16001 * 0.55)); Value b_16004 = ({ const Value t28389[] = {s2_15992, Value(zz_16001)}; call(PX_15993, undefined, t28389, uint32_t(2)); }); double lo_16005 = (std::floor((num(add(s2_15992, Value(((num(get(box10_15989, NM(0), SITE(18542))) - num(b_16004)) / m3_16002)))) / G15_16003)) - 1.0); double hi_16006 = (std::ceil((num(add(s2_15992, Value(((num(right_15990) - num(b_16004)) / m3_16002)))) / G15_16003)) + 1.0);
{ Box* i_16007 = box(Value(lo_16005));
for (bool t28390 = false;; t28390 = true) { if (t28390) { i_16007 = box(i_16007->v); (i_16007->v = Value((num(i_16007->v) + 1.0)));
 } if (!less(i_16007->v, Value(hi_16006), 2)) break;
{
Value come_16009 = ({ const Value t28391[] = {Value((({ double t28392 = (num(a2_15987) * 1.15); (t28392 - num(f1691(0.0, H6_15985, i_16007, z_15984))); }) / 0.25))}; call(G.clamp_25, undefined, t28391, uint32_t(1)); });
if (less(come_16009, Value(0.0), 2)) {
continue;
}
Value id_16010 = glue({z_15984, TX(103), i_16007->v});
Value q2_16011 = ({ const Value t28393 = get(H6_15985, NM(1188), SITE(18543)); ({ const Value t28394[] = {id_16010}; invoke(t28393, NM(159), SITE(18544), t28394, uint32_t(1)); }); });
if (({ Value t28395 = q2_16011; equal(t28395, ({ 0.0; undefined; })); })) {
{
double X_16019 = (num(({ Value t28396 = i_16007->v; add(t28396, f1691(1.0, H6_15985, i_16007, z_15984)); })) * G15_16003); double d_16020 = (50.0 + (zz_16001 * 0.16)); Value y2_16021 = ({ const Value t28397 = land_15998; ({ const Value t28398[] = {Value(X_16019), Value(zz_16001)}; invoke(t28397, NM(6), SITE(18545), t28398, uint32_t(2)); }); }); double dip2_16022 = ((num(({ Value t28403 = ({ const Value t28399 = land_15998; ({ const Value t28400[] = {Value((X_16019 - d_16020)), Value(zz_16001)}; invoke(t28399, NM(6), SITE(18546), t28400, uint32_t(2)); }); }); add(t28403, ({ const Value t28401 = land_15998; ({ const Value t28402[] = {Value((X_16019 + d_16020)), Value(zz_16001)}; invoke(t28401, NM(6), SITE(18547), t28402, uint32_t(2)); }); })); })) / 2.0) - num(y2_16021));
(void)(q2_16011 = (less(y2_16021, Value(1.5), 0) ? listed({Value(X_16019), Value(Jmax(0.0, num(y2_16021))), Value(1.0)}) : ((dip2_16022 > (0.004 * zz_16001)) ? listed({Value(X_16019), y2_16021, ({ const Value t28404[] = {Value(dip2_16022), Value((0.004 * zz_16001)), Value((0.02 * zz_16001))}; call(G.ease_28, undefined, t28404, uint32_t(3)); })}) : (((std::fabs(dip2_16022) < (0.0025 * zz_16001)) && less(f1691(5.0, H6_15985, i_16007, z_15984), Value(0.4), 0)) ? listed({Value(X_16019), y2_16021, Value(0.8)}) : null))));
if (less(get(get(H6_15985, NM(1188), SITE(18548)), NM(160), SITE(18549)), Value(700.0), 1)) {
(void)({ const Value t28405 = get(H6_15985, NM(1188), SITE(18550)); invoke(t28405, NM(161), SITE(18551), nullptr, uint32_t(0)); });
}
(void)({ const Value t28406 = get(H6_15985, NM(1188), SITE(18552)); ({ const Value t28407[] = {id_16010, q2_16011}; invoke(t28406, NM(162), SITE(18553), t28407, uint32_t(2)); }); });
}
}
if (!truthy(q2_16011)) {
continue;
}
double W8_16012 = (((150.0 + (zz_16001 * 0.42)) * num(({ const Value t28408[] = {Value(0.7), Value(1.3), f1691(2.0, H6_15985, i_16007, z_15984)}; call(G.mix_26, undefined, t28408, uint32_t(3)); }))) * m3_16002); double T4_16013 = (W8_16012 * num(({ const Value t28409[] = {Value(0.11), Value(0.17), f1691(3.0, H6_15985, i_16007, z_15984)}; call(G.mix_26, undefined, t28409, uint32_t(3)); }))); Value x_16014 = ({ const Value t28410[] = {({ Value t28412 = element(q2_16011, 0.0); add(t28412, Value((std::sin(num(({ double t28411 = (num(time_15999) * 0.02); add(Value(t28411), i_16007->v); }))) * 12.0))); }), Value(zz_16001)}; call(PX_15993, undefined, t28410, uint32_t(2)); }); Value y_16015 = add(({ const Value t28413[] = {element(q2_16011, 1.0), Value(zz_16001)}; call(PY_15994, undefined, t28413, uint32_t(2)); }), Value((T4_16013 * 0.22)));
if ((({ Value t28414 = add(x_16014, Value((W8_16012 / 2.0))); less(t28414, get(box10_15989, NM(0), SITE(18554)), 0); }) || less(Value((num(x_16014) - (W8_16012 / 2.0))), right_15990, 1))) {
continue;
}
double e_16016 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16007->v) * 7.0)), z_15984))), 6.0)); Value k_16017 = ({ const Value t28415 = H6_15985; ({ const Value t28416[] = {Value((-e_16016)), TX(1575), Value(256.0), Value(48.0), Value(((e_16016 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(318), {L2_15991, K_15982, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28415, NM(159), SITE(18555), t28416, uint32_t(9)); }); });
if (!truthy(k_16017)) {
continue;
}
(void)({ const double t28423 = ({ double t28422 = ({ double t28419 = ({ double t28417 = (0.82 * num(come_16009)); (t28417 * num(element(q2_16011, 2.0))); }); (t28419 * num(({ const Value t28418[] = {Value((num(time_15999) - num(get(k_16017, NM(1185), SITE(18556))))), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t28418, uint32_t(3)); }))); }); (t28422 * (1.0 - num(({ const Value t28420[] = {({ const Value t28421 = get(here3_16000, NM(1128), SITE(18557)); truthy(t28421) ? t28421 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28420, uint32_t(3)); })))); }); set(c2_15988, NM(163), Value(t28423), SITE(18558)); t28423; });
(void)({ const Value t28424 = c2_15988; ({ const Value t28425[] = {get(k_16017, NM(653), SITE(18559)), Value((num(x_16014) - (W8_16012 / 2.0))), Value((num(y_16015) - T4_16013)), Value(W8_16012), Value(T4_16013)}; invoke(t28424, NM(164), SITE(18560), t28425, uint32_t(5)); }); });
}
} }
(void)({ const double t28426 = 1.0; set(c2_15988, NM(163), Value(t28426), SITE(18561)); t28426; });
return undefined;
}
// function 49330
Value w1747(const Call& c) { Globals& G = *now_; (void)c;   const double base9_16343 = num(c.fn->held_()[0]); const double mid6_16315 = num(c.fn->held_()[1]); const Value dip2_16314 = c.fn->held_()[2]; const Value sd_16312 = c.fn->held_()[3]; Box* e_16342 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_16302 = c.fn->held_()[5];  Value p_16345 = c[0]; 
return Value(({ Value t29367 = element(p_16345, 1.0); (num(t29367) - (({ double t29366 = (base9_16343 + ((num(element(p_16345, 3.0)) - mid6_16315) * num(dip2_16314))); (t29366 + (0.5 * num(({ const Value t29364[] = {sd_16312, Value(995.0), Value(({ double t29365 = (num(element(p_16345, 3.0)) / 14.0); (t29365 + (num(e_16342->v) * 0.3)); }))}; call(G.noise_30, undefined, t29364, uint32_t(3)); })))); }) * num(m3_16302))); }));
}
// ink 50095
Value f1822(Value k_16919, Value mixc14_16882, Value WHITE30_16884, Value L2_16883, Value white2_16900) { Globals& G = *now_; 
return (equal(k_16919, TX(21)) ? ({ const Value t30161[] = {f1821(G.YELLOW_1446, mixc14_16882, L2_16883), WHITE30_16884, Value((0.12 * num(get(L2_16883, NM(231), SITE(19598)))))}; call(mixc14_16882, undefined, t30161, uint32_t(3)); }) : (equal(k_16919, TX(1735)) ? f1821(G.ORANGE_1447, mixc14_16882, L2_16883) : white2_16900));
}
// r 50638
Value f1887(double q3_17341, Value LT_17244, double j0_17334, double i0_17333, Value n3_17332) { Globals& G = *now_; 
return ({ const Value t31002[] = {element(LT_17244, (j0_17334 + q3_17341)), element(LT_17244, (i0_17333 + q3_17341)), n3_17332}; call(G.mix_26, undefined, t31002, uint32_t(3)); });
}
// function 50809
Value w1898(const Call& c) { (void)c;   const Value M0_17293 = c.fn->held_()[0]; const double grey_17289 = num(c.fn->held_()[1]); const Value land_17296 = c.fn->held_()[2]; const Value dusty2_17291 = c.fn->held_()[3]; const double share__17290 = num(c.fn->held_()[4]);  Value o_17422 = c[0]; 
return f1897(o_17422, M0_17293, grey_17289, land_17296, dusty2_17291, share__17290);
}
// stones 54693
Value f2073(Value g_19148, Value zf_19149, Box* X02_17846, Box* X12_17847, Box* f3_17735, Box* dz_17727, Box* smear_17812, Box* PX_17750, Box* PY_17751, Value world_17716, Box* c2_17714, Box* along3_17920, Box* L2_17771, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double a2_19150 = ({ Value t36090 = get(g_19148, NM(75), SITE(23125)); Jmax(num(t36090), (num(X02_17846->v) - 6.0)); }); double b_19151 = ({ Value t36091 = get(g_19148, NM(76), SITE(23126)); Jmin(num(t36091), num(add(X12_17847->v, Value(6.0)))); });
if ((b_19151 <= a2_19150)) {
return undefined;
}
double m3_19152 = (num(f3_17735->v) / num(add(({ const Value t36092[] = {Value(((a2_19150 + b_19151) / 2.0))}; call(zf_19149, undefined, t36092, uint32_t(1)); }), dz_17727->v))); double fade2_19153 = (1.0 - (0.7 * num(({ const Value t36093[] = {Value(((num(smear_17812->v) * m3_19152) / 16.0))}; call(G.clamp_25, undefined, t36093, uint32_t(1)); })))); bool wall4_19154 = equal(get(g_19148, NM(9), SITE(23127)), Value(1.0));
(void)({ const Value t36094 = c2_17714->v; invoke(t36094, NM(141), SITE(23128), nullptr, uint32_t(0)); });
if (wall4_19154) {
{
Value XS_19159 = f2055(Value(a2_19150), Value(b_19151), Value(3.0));
(void)({ const Value t36095 = XS_19159; ({ const Value t36096[] = {Value(function(w2076, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), zf_19149, Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), g_19148, Value(m3_19152)}, 2))}; invoke(t36095, NM(12), SITE(23129), t36096, uint32_t(1)); }); });
{ double i_19164 = (num(lengthOf(XS_19159, SITE(23130))) - 1.0);
for (; (i_19164 >= 0.0); (i_19164 = (i_19164 - 1.0))) {
(void)({ const Value t36098 = c2_17714->v; ({ Arr* t36099 = array(1); spread(t36099, f2074(element(XS_19159, i_19164), PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t36099r = invoke(t36098, NM(147), SITE(23131), t36099->a, uint32_t(t36099->n)); keep(t36099); t36099r; }); });
} }
(void)({ const Value t36100 = c2_17714->v; invoke(t36100, NM(146), SITE(23132), nullptr, uint32_t(0)); });
}
} else {
{ double X_19165 = (std::ceil(((a2_19150 + 0.9) / 5.0)) * 5.0);
for (; (X_19165 < (b_19151 - 0.9)); (void)(X_19165 = (X_19165 + 5.0))) {
{
const Value t36102 = listOf(f2074(Value(X_19165), PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_19166 = element(t36102, 0.0); Value y_19167 = element(t36102, 1.0); double W8_19168 = ((1.7 * m3_19152) + ((num(smear_17812->v) * m3_19152) * 0.5));
(void)({ const Value t36103 = c2_17714->v; ({ const Value t36104[] = {x_19166, Value((num(y_19167) - (0.55 * m3_19152))), Value(W8_19168), Value(((0.55 * m3_19152) + 1.0))}; invoke(t36103, NM(235), SITE(23133), t36104, uint32_t(4)); }); });
}
} }
}
(void)({ Value t36109 = c2_17714->v; ({ const Value t36108 = ({ const Value t36105[] = {({ const Value t36106 = L2_17771->v; ({ const Value t36107[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36106, NM(237), SITE(23134), t36107, uint32_t(1)); }); })}; call(G.css_1467, undefined, t36105, uint32_t(1)); }); set(t36109, NM(49), t36108, SITE(23135)); t36108; }); });
(void)({ const Value t36110 = c2_17714->v; invoke(t36110, NM(143), SITE(23136), nullptr, uint32_t(0)); });
(void)({ Value t36116 = c2_17714->v; ({ const Value t36115 = ({ const Value t36111[] = {({ const Value t36112[] = {({ const Value t36113 = L2_17771->v; ({ const Value t36114[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t36113, NM(237), SITE(23137), t36114, uint32_t(1)); }); }), G.BLACK7_1546, Value(0.42)}; call(G.mixc_1468, undefined, t36112, uint32_t(3)); }), Value(0.6)}; call(G.css_1467, undefined, t36111, uint32_t(2)); }); set(t36116, NM(140), t36115, SITE(23138)); t36115; }); });
(void)({ const double t36117 = 0.9; set(c2_17714->v, NM(144), Value(t36117), SITE(23139)); t36117; });
(void)({ const Value t36118 = c2_17714->v; invoke(t36118, NM(145), SITE(23140), nullptr, uint32_t(0)); });
if ((wall4_19154 && (fade2_19153 > 0.35))) {
{
(void)({ const Value t36119 = c2_17714->v; invoke(t36119, NM(141), SITE(23141), nullptr, uint32_t(0)); });
{ double X_19169 = (std::ceil((a2_19150 / 1.1)) * 1.1);
for (; (X_19169 < b_19151); (void)(X_19169 = (X_19169 + 1.1))) {
{
double j_19170 = Jround((X_19169 / 1.1)); const Value t36121 = listOf(f2074(Value(X_19169), PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_19171 = element(t36121, 0.0); Value y_19172 = element(t36121, 1.0); double h5_19173 = (f2075(Value(X_19169), g_19148, m3_19152) / 0.78); double u_19174 = (truthy(double(i32(j_19170) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t36122 = c2_17714->v; ({ const Value t36123[] = {x_19171, Value((num(y_19172) - (u_19174 * h5_19173)))}; invoke(t36122, NM(148), SITE(23142), t36123, uint32_t(2)); }); });
(void)({ const Value t36124 = c2_17714->v; ({ const Value t36125[] = {x_19171, Value((num(y_19172) - (Jmin(0.78, (u_19174 + 0.38)) * h5_19173)))}; invoke(t36124, NM(147), SITE(23143), t36125, uint32_t(2)); }); });
}
} }
(void)({ const Value t36126 = f2055(Value(a2_19150), Value(b_19151), Value(3.0)); ({ const Value t36127[] = {Value(function(w2077, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), zf_19149, Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), g_19148, Value(m3_19152)}, 2))}; invoke(t36126, NM(12), SITE(23144), t36127, uint32_t(1)); }); });
(void)({ Value t36132 = c2_17714->v; ({ const Value t36131 = ({ const Value t36128[] = {({ const Value t36129 = L2_17771->v; ({ const Value t36130[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t36129, NM(237), SITE(23145), t36130, uint32_t(1)); }); }), Value((0.8 * fade2_19153))}; call(G.css_1467, undefined, t36128, uint32_t(2)); }); set(t36132, NM(140), t36131, SITE(23146)); t36131; }); });
(void)({ const double t36133 = 0.7; set(c2_17714->v, NM(144), Value(t36133), SITE(23147)); t36133; });
(void)({ const Value t36134 = c2_17714->v; invoke(t36134, NM(145), SITE(23148), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lift6 54835
Value f2094(Value X_19268, Value world_17716) { 
return ({ const Value t36444 = world_17716; ({ const Value t36445[] = {X_19268}; invoke(t36444, NM(344), SITE(23308), t36445, uint32_t(1)); }); });
}
// function 54840
Value w2095(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19269 = c[0]; Value i_19270 = c[1]; 
return ({ const Value t36446 = c2_17714->v; const Value t36447 = element(t36446, (truthy(i_19270) ? TX(89) : TX(90))); ({ Arr* t36448 = array(1); spread(t36448, p_19269); const Value t36448r = call(t36447, t36446, t36448->a, uint32_t(t36448->n)); keep(t36448); t36448r; }); });
}
// inCut 52456
bool f2207(double X_19920, Value cuts2_17862) { 
for (Walk t37965(cuts2_17862); t37965.next();) { Value q2_19921 = t37965.now();
if (((X_19920 > (num(get(q2_19921, NM(75), SITE(24226))) - 4.0)) && less(Value(X_19920), add(get(q2_19921, NM(76), SITE(24227)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 54573
Value w2240(const Call& c) { (void)c;   const double X_20101 = num(c.fn->held_()[0]);  Value q2_20102 = c[0]; 
return Value(((equal(get(q2_20102, NM(20), SITE(24291)), TX(5)) && less(Value(X_20101), get(q2_20102, NM(75), SITE(24292)), 1)) && less(Value(X_20101), get(q2_20102, NM(76), SITE(24293)), 0)));
}
// function 54596
Value w2243(const Call& c) { (void)c;   const Value RR__17928 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1820(f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), RR__17928);
}
// tracks 54630
Value w2246(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__17853 = c.fn->held_()[0]; const double M7_17848 = num(c.fn->held_()[1]);   
Value q2_20118 = element(Q__17853, double(i32(M7_17848) >> (u32(1.0) & 31))); Value out9_20119 = Value(array());
{ double k2_20120 = 0.0;
for (; ({ double t38088 = k2_20120; less(Value(t38088), ({ const Value t38087[] = {q2_20118}; call(G.tracksOf_62, undefined, t38087, uint32_t(1)); }), 0); }); (k2_20120 = (k2_20120 + 1.0))) {
{
Value l_20121 = Value(array());
{ double i_20122 = 0.0;
for (; (i_20122 <= M7_17848); (i_20122 = (i_20122 + 1.0))) {
(void)({ const Value t38090 = l_20121; ({ const Value t38091[] = {({ const Value t38092[] = {element(Q__17853, i_20122), Value(k2_20120)}; call(G.trackZ_61, undefined, t38092, uint32_t(2)); })}; invoke(t38090, NM(5), SITE(24301), t38091, uint32_t(1)); }); });
} }
(void)({ const Value t38093 = out9_20119; ({ const Value t38094[] = {l_20121}; invoke(t38093, NM(5), SITE(24302), t38094, uint32_t(1)); }); });
}
} }
return out9_20119;
}
// function 55906
Value w2283(const Call& c) { (void)c;   const Value q2_20320 = c.fn->held_()[0]; const double per_20255 = num(c.fn->held_()[1]);  Value o_20325 = c[0]; 
return ({ const Value t38488 = ({ const Value t38486 = ({ const bool t38484 = !equal(o_20325, q2_20320); !t38484 ? Value(t38484) : get(o_20325, NM(1481), SITE(24674)); }); !truthy(t38486) ? t38486 : Value((std::fabs(({ Value t38485 = get(o_20325, NM(64), SITE(24675)); (num(t38485) - num(get(q2_20320, NM(64), SITE(24676)))); })) < (13.5 * per_20255))); }); !truthy(t38488) ? t38488 : Value(({ Value t38487 = get(o_20325, NM(108), SITE(24677)); less(t38487, get(q2_20320, NM(108), SITE(24678)), 1); })); });
}
// h4 57389
Value f2295(double q2_20418, Value K_20395, Value o_20399) { Globals& G = *now_; 
return ({ const Value t38753[] = {get(get(K_20395, NM(101), SITE(24831)), NM(86), SITE(24832)), Value((763.0 + q2_20418)), get(o_20399, NM(92), SITE(24833)), get(o_20399, NM(97), SITE(24834))}; call(G.hash_29, undefined, t38753, uint32_t(4)); });
}
// on 58731
Value f2319(Value K_20509, Value o_20510, Value z_20511, Value H6_20512, double n3_20513, Value draw4_20514) { 
const Value t38924 = K_20509; needObject(t38924); Value c2_20515 = get(t38924, NM(110), SITE(24953)); Value L2_20516 = get(t38924, NM(154), SITE(24954)); Value l_20517 = ({ Value t38926 = get(o_20510, NM(117), SITE(24955)); Value t38927 = ({ const Value t38925 = get(o_20510, NM(530), SITE(24956)); truthy(t38925) ? t38925 : TX(26); }); Value t38928 = get(o_20510, NM(64), SITE(24957)); f435(t38926, t38927, t38928, get(o_20510, NM(96), SITE(24958)), H6_20512); }); Value p_20518 = element(l_20517, n3_20513);
if (!truthy(p_20518)) {
return undefined;
}
double m3_20519 = ({ Value t38929 = get(K_20509, NM(166), SITE(24959)); (num(t38929) / num(add(z_20511, get(K_20509, NM(257), SITE(24960))))); }); Value dim10_20520 = Value(function(w2320, "dim10", 1, {K_20509, L2_20516}, 2));
(void)({ const Value t38930 = c2_20515; invoke(t38930, NM(54), SITE(24961), nullptr, uint32_t(0)); });
(void)({ const Value t38931 = c2_20515; ({ const Value t38932[] = {({ const Value t38933 = K_20509; ({ const Value t38934[] = {get(p_20518, NM(90), SITE(24962)), z_20511}; invoke(t38933, NM(268), SITE(24963), t38934, uint32_t(2)); }); }), ({ const Value t38935 = K_20509; ({ const Value t38936[] = {get(p_20518, NM(167), SITE(24964)), z_20511}; invoke(t38935, NM(269), SITE(24965), t38936, uint32_t(2)); }); })}; invoke(t38931, NM(165), SITE(24966), t38932, uint32_t(2)); }); });
(void)({ const Value t38937 = c2_20515; ({ const Value t38938[] = {Value((-num(get(p_20518, NM(75), SITE(24967)))))}; invoke(t38937, NM(531), SITE(24968), t38938, uint32_t(1)); }); });
(void)({ const Value t38939 = c2_20515; ({ const Value t38940[] = {Value((num(get(o_20510, NM(96), SITE(24969))) * m3_20519)), Value((-m3_20519))}; invoke(t38939, NM(137), SITE(24970), t38940, uint32_t(2)); }); });
(void)({ const Value t38941 = TX(72); set(c2_20515, NM(138), t38941, SITE(24971)); t38941; });
(void)({ const Value t38944 = ({ const Value t38942 = K_20509; ({ const Value t38943[] = {get(K_20509, NM(204), SITE(24972)), Value(0.8)}; invoke(t38942, NM(198), SITE(24973), t38943, uint32_t(2)); }); }); set(c2_20515, NM(140), t38944, SITE(24974)); t38944; });
(void)({ const double t38945 = (0.9 / m3_20519); set(c2_20515, NM(144), Value(t38945), SITE(24975)); t38945; });
(void)({ const Value t38946[] = {c2_20515, dim10_20520, (truthy(n3_20513) ? element(get(get(element(l_20517, 0.0), NM(529), SITE(24976)), NM(415), SITE(24977)), 0.0) : Value(0.0)), get(p_20518, NM(529), SITE(24978))}; call(draw4_20514, undefined, t38946, uint32_t(4)); });
(void)({ const Value t38947 = c2_20515; invoke(t38947, NM(61), SITE(24979), nullptr, uint32_t(0)); });
return undefined;
}
// function 59006
Value w2328(const Call& c) { (void)c;   const Value x_20531 = c.fn->held_()[0]; const double w_20533 = num(c.fn->held_()[1]); const Value y_20532 = c.fn->held_()[2]; const double h4_20534 = num(c.fn->held_()[3]); const Value o_20535 = c.fn->held_()[4];  const Value t39120 = listOf(c[0]); Value a2_20565 = element(t39120, 0.0); Value b_20566 = element(t39120, 1.0); Value i_20567 = c[1]; 
return listed({add(x_20531, Value(((num(f2327(a2_20565, i_20567, o_20535)) * w_20533) * 0.5))), Value((num(y_20532) - ({ double t39121 = (num(f2327(b_20566, add(i_20567, Value(40.0)), o_20535)) * h4_20534); (t39121 * (truthy(b_20566) ? 1.0 : 0.0)); })))});
}
// function 59009
Value w2330(const Call& c) { (void)c;   const Value c2_20536 = c.fn->held_()[0];  Value p_20568 = c[0]; Value i_20569 = c[1]; 
return ({ const Value t39140 = c2_20536; const Value t39141 = element(t39140, (truthy(i_20569) ? TX(89) : TX(90))); ({ const Value t39142[] = {element(p_20568, 0.0), element(p_20568, 1.0)}; call(t39141, t39140, t39142, uint32_t(2)); }); });
}
// r 60843
Value f2402(double q3_21184, Value sd_21171, Box* g_21175, Value n3_21161) { Globals& G = *now_; 
return ({ const Value t40264[] = {sd_21171, Value((1830.0 + q3_21184)), g_21175->v, n3_21161}; call(G.hash_29, undefined, t40264, uint32_t(4)); });
}
// hotel 60993
Value f2411(Value K_21228, Value P14_21229, Value W8_21230, Value H6_21231, Value k_21232, double s2_21233, Value name_21234) { Globals& G = *now_; if (missing(name_21234)) name_21234 = TX(26); 
Value q2_21236 = ({ Value t40328 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t40328, double(i32((num(f2412(1.0, s2_21233)) * 7.0)) | i32(0.0))); }); Value q22_21237 = ({ const Value t40329 = q2_21236; ({ const Value t40330[] = {Value(function(w2413, "", 1, {}, 2))}; invoke(t40329, NM(41), SITE(25817), t40330, uint32_t(1)); }); }); double C4_21238 = Jmod(s2_21233, 17.0); double low9_21239 = (-30.0);
if (equal(k_21232, Value(0.0))) {
{
(void)({ const Value t40331 = P14_21229; ({ const Value t40332[] = {listed({listed({Value(0.0), Value(low9_21239)}), listed({Value(0.0), Value((num(H6_21231) * 0.94))}), listed({Value((num(W8_21230) * 0.5)), H6_21231}), listed({W8_21230, Value((num(H6_21231) * 0.94))}), listed({W8_21230, Value(low9_21239)})}), q2_21236}; invoke(t40331, NM(211), SITE(25818), t40332, uint32_t(2)); }); });
(void)({ const Value t40333 = P14_21229; ({ const Value t40334[] = {listed({listed({Value((num(W8_21230) * 0.5)), H6_21231}), listed({W8_21230, Value((num(H6_21231) * 0.94))}), listed({W8_21230, Value(low9_21239)}), listed({Value((num(W8_21230) * 0.5)), Value(low9_21239)})}), Value(0.16)}; invoke(t40333, NM(218), SITE(25819), t40334, uint32_t(2)); }); });
(void)({ const Value t40335[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.93))}; call(G.floors_1816, undefined, t40335, uint32_t(6)); });
(void)({ const Value t40336[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.9)), Value(s2_21233)}; call(G.rooms_1817, undefined, t40336, uint32_t(7)); });
(void)({ const Value t40337[] = {K_21228, P14_21229, listed({listed({listed({Value(0.0), Value((num(H6_21231) * 0.94))}), listed({Value((num(W8_21230) * 0.5)), H6_21231}), listed({W8_21230, Value((num(H6_21231) * 0.94))})})}), Value(C4_21238)}; call(G.lightLine_1815, undefined, t40337, uint32_t(4)); });
if (truthy(name_21234)) {
(void)({ const Value t40338 = P14_21229; ({ const Value t40339[] = {name_21234, Value((num(W8_21230) * 0.5)), Value((num(H6_21231) * 0.86)), Value((num(W8_21230) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(34), Value((0.5 + (0.5 * num(get(get(K_21228, NM(154), SITE(25820)), NM(189), SITE(25821))))))}; invoke(t40338, NM(60), SITE(25822), t40339, uint32_t(7)); }); });
}
}
} else {
if (equal(k_21232, Value(1.0))) {
{
double n3_21245 = 3.0;
{ double e_21246 = 0.0;
for (; (e_21246 < n3_21245); (e_21246 = (e_21246 + 1.0))) {
{
double a2_21247 = ((num(W8_21230) * e_21246) / n3_21245); double h4_21248 = (num(H6_21231) * (0.8 + (0.1 * e_21246)));
(void)({ const Value t40341 = P14_21229; ({ const Value t40342[] = {Value(a2_21247), Value(low9_21239), Value(((num(W8_21230) / n3_21245) + 0.4)), Value((h4_21248 - low9_21239)), (truthy(double(i32(e_21246) & i32(1.0))) ? q22_21237 : q2_21236)}; invoke(t40341, NM(212), SITE(25823), t40342, uint32_t(5)); }); });
(void)({ const Value t40343[] = {K_21228, P14_21229, Value(a2_21247), Value(0.0), Value((num(W8_21230) / n3_21245)), Value(h4_21248)}; call(G.floors_1816, undefined, t40343, uint32_t(6)); });
(void)({ const Value t40344[] = {K_21228, P14_21229, Value(a2_21247), Value(0.0), Value((num(W8_21230) / n3_21245)), Value((h4_21248 - 4.0)), Value((s2_21233 + e_21246))}; call(G.rooms_1817, undefined, t40344, uint32_t(7)); });
(void)({ const Value t40345[] = {K_21228, P14_21229, listed({listed({listed({Value(a2_21247), Value(h4_21248)}), listed({Value((a2_21247 + (num(W8_21230) / n3_21245))), Value(h4_21248)})})}), Value(double(i32((s2_21233 + e_21246)) & i32(15.0)))}; call(G.lightLine_1815, undefined, t40345, uint32_t(4)); });
}
} }
(void)({ const Value t40346 = P14_21229; ({ const Value t40347[] = {Value((num(W8_21230) * 0.92)), Value(0.0), Value((num(W8_21230) * 0.08)), H6_21231, Value(0.2)}; invoke(t40346, NM(219), SITE(25824), t40347, uint32_t(5)); }); });
}
} else {
if (equal(k_21232, Value(2.0))) {
{
Value g_21249 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_21250 = listed({listed({Value(0.0), Value(low9_21239)}), listed({Value(0.0), Value((num(H6_21231) * 0.9))})});
{ double e_21251 = 0.0;
for (; (e_21251 <= 10.0); (e_21251 = (e_21251 + 1.0))) {
(void)({ const Value t40349 = l_21250; ({ const Value t40350[] = {listed({Value(((num(W8_21230) * e_21251) / 10.0)), Value((num(H6_21231) * (0.9 + (0.1 * std::sin(((M_PI * e_21251) / 10.0))))))})}; invoke(t40349, NM(5), SITE(25825), t40350, uint32_t(1)); }); });
} }
(void)({ const Value t40351 = l_21250; ({ const Value t40352[] = {listed({W8_21230, Value(low9_21239)})}; invoke(t40351, NM(5), SITE(25826), t40352, uint32_t(1)); }); });
(void)({ const Value t40353 = P14_21229; ({ const Value t40354[] = {l_21250, (less(f2412(2.0, s2_21233), Value(0.5), 0) ? g_21249 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t40353, NM(211), SITE(25827), t40354, uint32_t(2)); }); });
(void)({ const Value t40355 = P14_21229; ({ const Value t40356[] = {listed({listed({Value((num(W8_21230) * 0.7)), Value((num(H6_21231) * 0.98))}), listed({W8_21230, Value((num(H6_21231) * 0.9))}), listed({W8_21230, Value(low9_21239)}), listed({Value((num(W8_21230) * 0.7)), Value(low9_21239)})}), Value(0.2)}; invoke(t40355, NM(218), SITE(25828), t40356, uint32_t(2)); }); });
(void)({ const Value t40357[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.9))}; call(G.floors_1816, undefined, t40357, uint32_t(6)); });
(void)({ const Value t40358 = P14_21229; ({ const Value t40359[] = {({ const Value t40360 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t40361[] = {Value(function(w2414, "", 1, {W8_21230, H6_21231}, 2))}; invoke(t40360, NM(41), SITE(25829), t40361, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t40358, NM(213), SITE(25830), t40359, uint32_t(3)); }); });
(void)({ const Value t40362[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.88)), Value(s2_21233)}; call(G.rooms_1817, undefined, t40362, uint32_t(7)); });
(void)({ const Value t40363[] = {K_21228, P14_21229, listed({({ const Value t40364 = l_21250; ({ const Value t40365[] = {Value(1.0), Value((-1.0))}; invoke(t40364, NM(197), SITE(25831), t40365, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_1815, undefined, t40363, uint32_t(4)); });
}
} else {
if (equal(k_21232, Value(3.0))) {
{
(void)({ const Value t40366 = P14_21229; ({ const Value t40367[] = {Value(0.0), Value(low9_21239), W8_21230, Value(((num(H6_21231) * 0.7) - low9_21239)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t40366, NM(212), SITE(25832), t40367, uint32_t(5)); }); });
(void)({ const Value t40368[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.7))}; call(G.floors_1816, undefined, t40368, uint32_t(6)); });
(void)({ const Value t40369[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) * 0.66)), Value(s2_21233)}; call(G.rooms_1817, undefined, t40369, uint32_t(7)); });
for (Walk t40370(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t40370.next();) { const Value t40371 = listOf(t40370.now()); Value u_21253 = element(t40371, 0.0); Value h4_21254 = element(t40371, 1.0); Value w_21255 = element(t40371, 2.0);
{
double a2_21256 = (num(W8_21230) * num(u_21253)); double w__21257 = (num(W8_21230) * num(w_21255)); Value t_21258 = ({ Value t40372 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t40372, Jmod(double(i32((s2_21233 + (num(u_21253) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t40373 = P14_21229; ({ const Value t40374[] = {Value(a2_21256), Value((num(H6_21231) * 0.6)), Value(w__21257), Value((num(H6_21231) * (num(h4_21254) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t40373, NM(212), SITE(25833), t40374, uint32_t(5)); }); });
(void)({ const Value t40375 = P14_21229; ({ const Value t40376[] = {Value((a2_21256 + (w__21257 * 0.3))), Value((num(H6_21231) * (num(h4_21254) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__21257 * 0.4)), Value((num(H6_21231) * 0.04)), Value((s2_21233 + (num(u_21253) * 30.0))), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t40375, NM(222), SITE(25834), t40376, uint32_t(10)); }); });
(void)({ const Value t40377 = P14_21229; ({ const Value t40378[] = {listed({listed({Value((a2_21256 - (w__21257 * 0.1))), Value((num(H6_21231) * (num(h4_21254) - 0.14)))}), listed({Value((a2_21256 + (w__21257 / 2.0))), Value((num(H6_21231) * num(h4_21254)))}), listed({Value((a2_21256 + (w__21257 * 1.1))), Value((num(H6_21231) * (num(h4_21254) - 0.14)))})}), t_21258}; invoke(t40377, NM(211), SITE(25835), t40378, uint32_t(2)); }); });
}
}
(void)({ const Value t40379 = P14_21229; ({ const Value t40380[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_21231) * 0.7))}), listed({W8_21230, Value((num(H6_21231) * 0.7))}), listed({W8_21230, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t40379, NM(220), SITE(25836), t40380, uint32_t(3)); }); });
}
} else {
if (equal(k_21232, Value(4.0))) {
{
double n3_21259 = 6.0; double st4_21260 = (num(H6_21231) / n3_21259);
{ double e_21261 = 0.0;
for (; (e_21261 < n3_21259); (e_21261 = (e_21261 + 1.0))) {
{
double u_21262 = ((e_21261 / n3_21259) * 0.44);
(void)({ const Value t40382 = P14_21229; ({ const Value t40383[] = {Value((num(W8_21230) * u_21262)), Value(({ double t40384 = (e_21261 * st4_21260); (t40384 + (truthy(e_21261) ? 0.0 : low9_21239)); })), Value((num(W8_21230) * (1.0 - (2.0 * u_21262)))), Value(((st4_21260 + 1.0) - (truthy(e_21261) ? 0.0 : low9_21239))), listed({Value((74.0 - (e_21261 * 3.0))), Value((82.0 - (e_21261 * 3.0))), Value((92.0 - (e_21261 * 3.0)))})}; invoke(t40382, NM(212), SITE(25837), t40383, uint32_t(5)); }); });
(void)({ const Value t40385[] = {K_21228, P14_21229, listed({listed({listed({Value((num(W8_21230) * u_21262)), Value(((e_21261 + 1.0) * st4_21260))}), listed({Value((num(W8_21230) * (1.0 - u_21262))), Value(((e_21261 + 1.0) * st4_21260))})})}), Value(Jmod((s2_21233 + e_21261), 13.0))}; call(G.lightLine_1815, undefined, t40385, uint32_t(4)); });
(void)({ const Value t40386[] = {K_21228, P14_21229, Value((num(W8_21230) * u_21262)), Value((e_21261 * st4_21260)), Value((num(W8_21230) * (1.0 - (2.0 * u_21262)))), Value(st4_21260), Value((s2_21233 + e_21261))}; call(G.rooms_1817, undefined, t40386, uint32_t(7)); });
}
} }
(void)({ const Value t40387 = P14_21229; ({ const Value t40388[] = {listed({listed({Value((num(W8_21230) * 0.5)), H6_21231}), listed({W8_21230, Value(0.0)}), listed({Value((num(W8_21230) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t40387, NM(218), SITE(25838), t40388, uint32_t(2)); }); });
}
} else {
if (equal(k_21232, Value(5.0))) {
{
(void)({ const Value t40389 = P14_21229; ({ const Value t40390[] = {Value(0.0), Value(low9_21239), W8_21230, Value((num(H6_21231) - low9_21239)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t40389, NM(212), SITE(25839), t40390, uint32_t(5)); }); });
(void)({ const Value t40391[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, H6_21231}; call(G.floors_1816, undefined, t40391, uint32_t(6)); });
(void)({ const Value t40392[] = {K_21228, P14_21229, Value(0.0), Value(0.0), W8_21230, Value((num(H6_21231) - 6.0)), Value(s2_21233)}; call(G.rooms_1817, undefined, t40392, uint32_t(7)); });
(void)({ const Value t40393 = P14_21229; ({ const Value t40394[] = {Value((-1.0)), Value((num(H6_21231) - 5.0)), add(W8_21230, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t40393, NM(212), SITE(25840), t40394, uint32_t(5)); }); });
(void)({ const Value t40395 = P14_21229; ({ const Value t40396[] = {Value((num(W8_21230) * 0.82)), Value(0.0), Value((num(W8_21230) * 0.18)), H6_21231, Value(0.2)}; invoke(t40395, NM(219), SITE(25841), t40396, uint32_t(5)); }); });
Value c1_21263 = ({ Value t40397 = G.NEON2_1727; element(t40397, element(G.COLS2_1760, Jmod(s2_21233, 6.0))); });
{ double e_21264 = 0.0;
for (; (e_21264 < 5.0); (e_21264 = (e_21264 + 1.0))) {
(void)({ const Value t40399[] = {K_21228, P14_21229, listed({listed({listed({Value((num(W8_21230) * (0.14 + (0.18 * e_21264)))), Value(8.0)}), listed({Value((num(W8_21230) * (0.14 + (0.18 * e_21264)))), Value((num(H6_21231) - 8.0))})})}), c1_21263, Value(1.2)}; call(G.lightLine_1815, undefined, t40399, uint32_t(5)); });
} }
}
} else {
{
Value t_21265 = listed({listed({Value(0.0), Value((num(H6_21231) * 0.82))}), listed({Value((num(W8_21230) * 0.36)), H6_21231}), listed({Value((num(W8_21230) * 0.7)), Value((num(H6_21231) * 0.9))})});
for (Walk t40400(t_21265); t40400.next();) { const Value t40401 = listOf(t40400.now()); Value a2_21266 = element(t40401, 0.0); Value h4_21267 = element(t40401, 1.0);
{
double w_21268 = (num(W8_21230) * 0.32);
(void)({ const Value t40402 = P14_21229; ({ const Value t40403[] = {listed({listed({a2_21266, Value(low9_21239)}), listed({a2_21266, Value((num(h4_21267) - (w_21268 * 0.3)))}), listed({add(a2_21266, Value((w_21268 * 0.2))), h4_21267}), listed({add(a2_21266, Value((w_21268 * 0.8))), h4_21267}), listed({add(a2_21266, Value(w_21268)), Value((num(h4_21267) - (w_21268 * 0.3)))}), listed({add(a2_21266, Value(w_21268)), Value(low9_21239)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t40402, NM(211), SITE(25842), t40403, uint32_t(2)); }); });
(void)({ const Value t40404 = P14_21229; ({ const Value t40405[] = {listed({listed({add(a2_21266, Value((w_21268 * 0.6))), Value(0.0)}), listed({add(a2_21266, Value((w_21268 * 0.6))), h4_21267}), listed({add(a2_21266, Value((w_21268 * 0.8))), h4_21267}), listed({add(a2_21266, Value(w_21268)), Value((num(h4_21267) - (w_21268 * 0.3)))}), listed({add(a2_21266, Value(w_21268)), Value(0.0)})}), Value(0.18)}; invoke(t40404, NM(218), SITE(25843), t40405, uint32_t(2)); }); });
(void)({ const Value t40406[] = {K_21228, P14_21229, a2_21266, Value(0.0), Value(w_21268), Value((num(h4_21267) - (w_21268 * 0.3)))}; call(G.floors_1816, undefined, t40406, uint32_t(6)); });
(void)({ const Value t40407[] = {K_21228, P14_21229, a2_21266, Value(0.0), Value(w_21268), Value((num(h4_21267) - (w_21268 * 0.4))), add(Value(s2_21233), a2_21266)}; call(G.rooms_1817, undefined, t40407, uint32_t(7)); });
(void)({ const Value t40408[] = {K_21228, P14_21229, listed({listed({listed({add(a2_21266, Value((w_21268 * 0.2))), h4_21267}), listed({add(a2_21266, Value((w_21268 * 0.8))), h4_21267})})}), Value(Jmod(double(i32(num(add(Value(s2_21233), a2_21266))) | i32(0.0)), 11.0))}; call(G.lightLine_1815, undefined, t40408, uint32_t(4)); });
}
}
(void)({ const Value t40409 = P14_21229; ({ const Value t40410[] = {Value((num(W8_21230) * 0.3)), Value((num(H6_21231) * 0.5)), Value((num(W8_21230) * 0.44)), Value(6.0), listed({Value(198.0), Value(204.0), Value(206.0)})}; invoke(t40409, NM(212), SITE(25844), t40410, uint32_t(5)); }); });
}
}
}
}
}
}
}
Value tops2_21240 = ({ const Value t40411 = element(made(SHAPE(421), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_21232); truthy(t40411) ? t40411 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__21241 = (less(f2412(8.0, s2_21233), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__21241)) {
(void)f2415(K_21228, P14_21229, glow__21241, k_21232, W8_21230, H6_21231, tops2_21240);
} else {
(void)({ const Value t40412[] = {K_21228, P14_21229, Value(function(w2417, "", 2, {Value(C4_21238), k_21232, W8_21230, H6_21231, tops2_21240}, 2))}; call(G.alive_1521, undefined, t40412, uint32_t(3)); });
}
if (less(H6_21231, Value(60.0), 1)) {
{
(void)({ const Value t40413 = P14_21229; ({ const Value t40414[] = {Value((num(W8_21230) * 0.3)), add(H6_21231, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t40413, NM(225), SITE(25845), t40414, uint32_t(6)); }); });
(void)({ const Value t40415 = P14_21229; ({ const Value t40416[] = {Value((num(W8_21230) * 0.7)), add(H6_21231, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t40415, NM(225), SITE(25846), t40416, uint32_t(6)); }); });
}
}
return undefined;
}
// function 61264
Value w2441(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21365 = c.fn->held_()[0]; const Value d_21366 = c.fn->held_()[1]; const Value i_21369 = c.fn->held_()[2];  Value K3_21397 = c[0]; Value P15_21398 = c[1]; 
{ double e_21399 = 0.0;
for (; (e_21399 < 5.0); (e_21399 = (e_21399 + 1.0))) {
{
double a2_21400 = (3.0 + (e_21399 * 4.0)); double h4_21401 = ({ double t40788 = (2.6 + (1.1 * std::sin(({ double t40787 = (num(get(K3_21397, NM(105), SITE(26064))) * 0.9); (t40787 + (e_21399 * 1.3)); })))); (t40788 * (0.6 + (0.4 * Jmod(e_21399, 2.0)))); }); double g_21402 = 5.0; Value w_21403 = Value(array());
{ double q2_21404 = 0.0;
for (; (q2_21404 <= g_21402); (q2_21404 = (q2_21404 + 1.0))) {
{
double u_21405 = (((q2_21404 / g_21402) * 2.0) - 1.0);
(void)({ const Value t40790 = w_21403; ({ const Value t40791[] = {listed({Value((a2_21400 + (u_21405 * 0.7))), Value((0.9 + (h4_21401 * (1.0 - (u_21405 * u_21405)))))})}; invoke(t40790, NM(5), SITE(26065), t40791, uint32_t(1)); }); });
}
} }
(void)({ const Value t40792 = P15_21398; ({ const Value t40793[] = {listed({w_21403, ({ const Value t40794 = w_21403; ({ const Value t40795[] = {Value(function(w2442, "", 1, {Value(a2_21400)}, 2))}; invoke(t40794, NM(41), SITE(26066), t40795, uint32_t(1)); }); })}), ({ const Value t40796 = K3_21397; ({ const Value t40797[] = {({ const Value t40798 = K3_21397; ({ const Value t40799[] = {get(L2_21365, NM(63), SITE(26067)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L2_21365, NM(231), SITE(26068))))))}; invoke(t40798, NM(199), SITE(26069), t40799, uint32_t(3)); }); }), Value(0.34)}; invoke(t40796, NM(198), SITE(26070), t40797, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_21398, NM(200), SITE(26071))))))}; invoke(t40792, NM(213), SITE(26072), t40793, uint32_t(3)); }); });
if (less(d_21366, Value(0.02), 1)) {
(void)({ const Value t40800 = P15_21398; ({ const Value t40801[] = {Value(a2_21400), Value(1.2), Value(3.4), ({ const Value t40802[] = {K3_21397, Value(double(i32(num(add(i_21369, Value(e_21399)))) & i32(15.0))), Value(12.0)}; call(G.hue_1814, undefined, t40802, uint32_t(3)); }), Value(0.3)}; invoke(t40800, NM(227), SITE(26073), t40801, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// skyrow 65897
Value f2491(Value K_21747, Value zr_21748) { Globals& G = *now_; 
if (!truthy(({ const Value t41576 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t41577[] = {zr_21748}; invoke(t41576, NM(249), SITE(26542), t41577, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_21749 = ({ const Value t41579 = get(({ Value t41578 = get(K_21747, NM(351), SITE(26543)); element(t41578, get(K_21747, NM(352), SITE(26544))); }), NM(1518), SITE(26545)); truthy(t41579) ? t41579 : Value(0.0); }); Value B12_21750 = ({ const Value t41581 = get(({ Value t41580 = get(K_21747, NM(351), SITE(26546)); element(t41580, get(K_21747, NM(354), SITE(26547))); }), NM(1518), SITE(26548)); truthy(t41581) ? t41581 : Value(0.0); });
if ((!truthy(A3_21749) && !truthy(B12_21750))) {
return undefined;
}
Value sd_21751 = get(get(K_21747, NM(101), SITE(26549)), NM(86), SITE(26550)); Value L2_21752 = get(K_21747, NM(154), SITE(26551)); Value set7_21753 = element(made(SHAPE(426), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_21748); const Value t41582 = listOf(set7_21753); Value z_21754 = element(t41582, 0.0); Value G15_21755 = element(t41582, 1.0); Value lo_21756 = element(t41582, 2.0); Value hi_21757 = element(t41582, 3.0); double m3_21759 = ({ Value t41583 = get(K_21747, NM(166), SITE(26552)); (num(t41583) / num(add(z_21754, get(K_21747, NM(257), SITE(26553))))); }); Value xl_21760 = ({ const Value t41584 = K_21747; ({ const Value t41585[] = {get(K_21747, NM(64), SITE(26554)), z_21754}; invoke(t41584, NM(268), SITE(26555), t41585, uint32_t(2)); }); }); double a2_21761 = (std::floor((({ Value t41586 = get(K_21747, NM(64), SITE(26556)); (num(t41586) - ((num(xl_21760) - num(get(get(K_21747, NM(212), SITE(26557)), NM(0), SITE(26558)))) / m3_21759)); }) / num(G15_21755))) - 1.0); double b_21762 = (std::ceil((num(({ Value t41587 = get(K_21747, NM(64), SITE(26559)); add(t41587, Value(((num(get(K_21747, NM(272), SITE(26560))) - num(xl_21760)) / m3_21759))); })) / num(G15_21755))) + 1.0);
double mid6_21763 = 0.0;
{ Box* g_21770 = box(Value(a2_21761));
for (bool t41588 = false;; t41588 = true) { if (t41588) { g_21770 = box(g_21770->v); (g_21770->v = Value((num(g_21770->v) + 1.0)));
 } if (!less(g_21770->v, Value(b_21762), 2)) break;
{
Value r_21771 = Value(function(w2493, "r", 1, {sd_21751, zr_21748, Value(reinterpret_cast<uint64_t>(g_21770), 0)}, 2)); double X_21772 = (num(({ Value t41589 = g_21770->v; add(t41589, Value((0.3 * num(f2493(Value(1.0), sd_21751, zr_21748, g_21770))))); })) * num(G15_21755)); double W8_21773 = (num(G15_21755) * (0.42 + (0.4 * num(f2493(Value(2.0), sd_21751, zr_21748, g_21770))))); Value crowd4_21774 = (less(zr_21748, Value(1000.0), 0) ? Value(0.5) : ({ const Value t41590[] = {({ const Value t41591[] = {sd_21751, Value(1921.0), Value((X_21772 / (num(z_21754) * 1.6)))}; call(G.noise_30, undefined, t41591, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t41590, uint32_t(3)); }));
if (((f2492(X_21772, K_21747, zr_21748) < 0.6) || ({ Value t41592 = f2493(Value(0.0), sd_21751, zr_21748, g_21770); less(t41592, Value((0.35 + (0.6 * num(crowd4_21774)))), 1); }))) {
continue;
}
double H6_21775 = ({ Value t41594 = ({ const Value t41593[] = {lo_21756, hi_21757, Value(Jpow(num(f2493(Value(3.0), sd_21751, zr_21748, g_21770)), 1.5))}; call(G.mix_26, undefined, t41593, uint32_t(3)); }); (num(t41594) * (0.55 + (0.45 * num(crowd4_21774)))); }); Value x_21776 = ({ const Value t41595 = K_21747; ({ const Value t41596[] = {Value(X_21772), z_21754}; invoke(t41595, NM(268), SITE(26561), t41596, uint32_t(2)); }); }); Value y_21777 = add(({ const Value t41597 = K_21747; ({ const Value t41598[] = {({ const Value t41599 = get(K_21747, NM(63), SITE(26562)); ({ const Value t41600[] = {Value((X_21772 + (W8_21773 / 2.0))), z_21754}; invoke(t41599, NM(6), SITE(26563), t41600, uint32_t(2)); }); }), z_21754}; invoke(t41597, NM(269), SITE(26564), t41598, uint32_t(2)); }); }), Value(2.0));
(mid6_21763 = (mid6_21763 + 1.0));
if ((less(x_21776, add(get(K_21747, NM(272), SITE(26565)), Value(20.0)), 1) || ({ Value t41601 = add(x_21776, Value((W8_21773 * m3_21759))); less(t41601, Value((num(get(get(K_21747, NM(212), SITE(26566)), NM(0), SITE(26567))) - 20.0)), 0); }))) {
continue;
}
Value mk_21778 = Value(function(w2494, "mk", 1, {x_21776, y_21777, Value(m3_21759), z_21754, L2_21752, zr_21748, r_21771}, 2));
if (less(zr_21748, Value(480.0), 2)) {
{
(void)({ const Value t41602 = K_21747; ({ const Value t41603[] = {glue({TX(1950), zr_21748, TX(103), g_21770->v}), x_21776, y_21777, Value(m3_21759), listed({Value((-2.0)), Value((H6_21775 + 6.0)), Value((W8_21773 + 3.0)), Value(31.0)}), Value(function(w2495, "", 2, {Value(W8_21773), Value(H6_21775), r_21771, Value(reinterpret_cast<uint64_t>(g_21770), 0), zr_21748, sd_21751}, 2)), mk_21778}; invoke(t41602, NM(619), SITE(26568), t41603, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t41604 = K_21747; ({ const Value t41605[] = {glue({TX(1950), zr_21748, TX(103), g_21770->v}), x_21776, y_21777, Value(m3_21759), listed({Value(((-3.0) / m3_21759)), Value((H6_21775 + (3.0 / m3_21759))), Value((W8_21773 + (3.0 / m3_21759))), Value(10.0)}), Value(function(w2496, "", 2, {r_21771, Value(H6_21775), Value(W8_21773), L2_21752, Value(reinterpret_cast<uint64_t>(g_21770), 0), Value(m3_21759), sd_21751, zr_21748}, 2)), mk_21778}; invoke(t41604, NM(619), SITE(26569), t41605, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t41608 = ({ const Value t41607 = ({ const double t41606 = mid6_21763; !truthy(t41606) ? Value(t41606) : Value(less(get(L2_21752, NM(189), SITE(26570)), Value(0.05), 1)); }); !truthy(t41607) ? t41607 : Value(less(zr_21748, Value(900.0), 3)); }); !truthy(t41608) ? t41608 : Value(!truthy(get(K_21747, NM(1512), SITE(26571)))); }))) {
{
Value y_21797 = ({ const Value t41609 = K_21747; ({ const Value t41610[] = {({ const Value t41611 = get(K_21747, NM(63), SITE(26572)); ({ const Value t41612[] = {get(K_21747, NM(64), SITE(26573)), z_21754}; invoke(t41611, NM(6), SITE(26574), t41612, uint32_t(2)); }); }), z_21754}; invoke(t41609, NM(269), SITE(26575), t41610, uint32_t(2)); }); }); double al_21798 = ({ double t41614 = ({ Value t41613 = get(L2_21752, NM(189), SITE(26576)); (num(t41613) * Jmin(1.0, (mid6_21763 / 6.0))); }); (t41614 * (less(zr_21748, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_21799 = get(K_21747, NM(110), SITE(26577)); Value g_21800 = ({ const Value t41615 = c2_21799; ({ const Value t41616[] = {Value(0.0), Value((num(y_21797) - 90.0)), Value(0.0), add(y_21797, Value(6.0))}; invoke(t41615, NM(233), SITE(26578), t41616, uint32_t(4)); }); });
(void)({ const Value t41617 = g_21800; ({ const Value t41618[] = {Value(0.0), ({ const Value t41619 = K_21747; ({ const Value t41620[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t41619, NM(198), SITE(26579), t41620, uint32_t(2)); }); })}; invoke(t41617, NM(234), SITE(26580), t41618, uint32_t(2)); }); });
(void)({ const Value t41621 = g_21800; ({ const Value t41622[] = {Value(1.0), ({ const Value t41623 = K_21747; ({ const Value t41624[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_21798)}; invoke(t41623, NM(198), SITE(26581), t41624, uint32_t(2)); }); })}; invoke(t41621, NM(234), SITE(26582), t41622, uint32_t(2)); }); });
(void)({ const Value t41625 = g_21800; set(c2_21799, NM(49), t41625, SITE(26583)); t41625; });
(void)({ const Value t41626 = c2_21799; ({ const Value t41627[] = {get(get(K_21747, NM(212), SITE(26584)), NM(0), SITE(26585)), Value((num(y_21797) - 90.0)), Value(({ Value t41628 = get(K_21747, NM(272), SITE(26586)); (num(t41628) - num(get(get(K_21747, NM(212), SITE(26587)), NM(0), SITE(26588)))); })), Value(96.0)}; invoke(t41626, NM(243), SITE(26589), t41627, uint32_t(4)); }); });
}
}
return undefined;
}
// r 69412
Value f2613(Value e_22625, Value world_22612, Value n3_22611, Box* i_22620) { Globals& G = *now_; 
return ({ const Value t43373[] = {get(world_22612, NM(86), SITE(27696)), add(Value((2780.0 + (num(n3_22611) * 31.0))), e_22625), i_22620->v}; call(G.hash_29, undefined, t43373, uint32_t(3)); });
}
Value w2613(const Call& c) { (void)c; const Value world_22612 = c.fn->held_()[0]; const Value n3_22611 = c.fn->held_()[1]; Box* i_22620 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2613(c[0], world_22612, n3_22611, i_22620)); }
// put5 69944
Value f2641(Value key7_22826, Value p_22827, Value G15_22806) { 
Value l_22828 = ({ const Value t43761 = G15_22806; ({ const Value t43762[] = {key7_22826}; invoke(t43761, NM(159), SITE(27934), t43762, uint32_t(1)); }); });
if (!truthy(l_22828)) {
(void)({ const Value t43763 = G15_22806; ({ const Value t43764[] = {key7_22826, (l_22828 = Value(array()))}; invoke(t43763, NM(162), SITE(27935), t43764, uint32_t(2)); }); });
}
(void)({ const Value t43765 = l_22828; ({ const Value t43766[] = {p_22827}; invoke(t43765, NM(5), SITE(27936), t43766, uint32_t(1)); }); });
return undefined;
}
// either3 72357
Value f2720(Value k_23562, Value A3_23559, Value B12_23560) { 
return ({ const Value t45345 = element(A3_23559, k_23562); truthy(t45345) ? t45345 : element(B12_23560, k_23562); });
}
// snowcaps 73930
Value f2755(Value K_23877, Value n3_23878, Value z_23879, Value i0_23880, Value N8_23881, Value x02_23882, Value dx_23883, Value SP_23884, Value Y_23885) { Globals& G = *now_; 
const Value t46067 = K_23877; needObject(t46067); Value c2_23886 = get(t46067, NM(110), SITE(29237)); Value css11_23887 = get(t46067, NM(198), SITE(29238)); Value mixc14_23888 = get(t46067, NM(199), SITE(29239)); Value L2_23889 = get(t46067, NM(154), SITE(29240)); Value world_23890 = get(t46067, NM(101), SITE(29241)); double low9_23892 = ({ Value t46070 = f2756(({ Value t46068 = get(K_23877, NM(351), SITE(29242)); element(t46068, get(K_23877, NM(352), SITE(29243))); }), world_23890, K_23877); Jmin(num(t46070), num(f2756(({ Value t46069 = get(K_23877, NM(351), SITE(29244)); element(t46069, get(K_23877, NM(354), SITE(29245))); }), world_23890, K_23877))); });
if ((low9_23892 > 6000.0)) {
return undefined;
}
double m3_23893 = ({ Value t46071 = get(K_23877, NM(166), SITE(29246)); (num(t46071) / num(add(z_23879, get(K_23877, NM(257), SITE(29247))))); }); Value air_23894 = ({ const Value t46072 = K_23877; ({ const Value t46073[] = {z_23879}; invoke(t46072, NM(264), SITE(29248), t46073, uint32_t(1)); }); });
(void)({ const Value t46074 = c2_23886; invoke(t46074, NM(141), SITE(29249), nullptr, uint32_t(0)); });
bool any2_23895 = false;
{ Box* i_23897 = box(Value(1.0));
for (bool t46075 = false;; t46075 = true) { if (t46075) { i_23897 = box(i_23897->v); (i_23897->v = Value((num(i_23897->v) + 1.0)));
 } if (!less(i_23897->v, N8_23881, 0)) break;
{
double X_23898 = (num(add(i0_23880, i_23897->v)) * num(dx_23883)); Value on13_23899 = ({ const Value t46076 = world_23890; ({ const Value t46077[] = {Value(X_23898), Value(function(w2757, "", 1, {world_23890, K_23877}, 2))}; invoke(t46076, NM(274), SITE(29250), t46077, uint32_t(2)); }); }); double h4_23900 = (num(({ const Value t46078 = get(K_23877, NM(63), SITE(29251)); ({ const Value t46079[] = {Value(X_23898), z_23879}; invoke(t46078, NM(6), SITE(29252), t46079, uint32_t(2)); }); })) - low9_23892); double h1_23901 = (num(({ const Value t46080 = get(K_23877, NM(63), SITE(29253)); ({ const Value t46081[] = {Value((X_23898 - num(dx_23883))), z_23879}; invoke(t46080, NM(6), SITE(29254), t46081, uint32_t(2)); }); })) - low9_23892);
if ((((h4_23900 <= 0.0) && (h1_23901 <= 0.0)) || less(on13_23899, Value(0.3), 0))) {
continue;
}
(void)(any2_23895 = true);
double a2_23903 = Jmax(0.0, h1_23901); double b_23904 = Jmax(0.0, h4_23900);
(void)({ const Value t46082 = c2_23886; ({ const Value t46083[] = {add(x02_23882, Value(((num(i_23897->v) - 1.0) * num(SP_23884)))), element(Y_23885, (num(i_23897->v) - 1.0))}; invoke(t46082, NM(148), SITE(29255), t46083, uint32_t(2)); }); });
(void)({ const Value t46084 = c2_23886; ({ const Value t46085[] = {add(x02_23882, Value((num(i_23897->v) * num(SP_23884)))), element(Y_23885, i_23897->v)}; invoke(t46084, NM(147), SITE(29256), t46085, uint32_t(2)); }); });
(void)({ const Value t46086 = c2_23886; ({ const Value t46087[] = {add(x02_23882, Value((num(i_23897->v) * num(SP_23884)))), add(element(Y_23885, i_23897->v), Value(((b_23904 * m3_23893) * 0.7)))}; invoke(t46086, NM(147), SITE(29257), t46087, uint32_t(2)); }); });
(void)({ const Value t46088 = c2_23886; ({ const Value t46089[] = {add(x02_23882, Value(((num(i_23897->v) - 0.5) * num(SP_23884)))), Value(({ double t46091 = (num(({ Value t46090 = element(Y_23885, i_23897->v); add(t46090, element(Y_23885, (num(i_23897->v) - 1.0))); })) / 2.0); (t46091 + f2758(((a2_23903 + b_23904) / 2.0), m3_23893, world_23890, n3_23878, i0_23880, i_23897)); }))}; invoke(t46088, NM(147), SITE(29258), t46089, uint32_t(2)); }); });
(void)({ const Value t46092 = c2_23886; ({ const Value t46093[] = {add(x02_23882, Value(((num(i_23897->v) - 1.0) * num(SP_23884)))), add(element(Y_23885, (num(i_23897->v) - 1.0)), Value(((a2_23903 * m3_23893) * 0.7)))}; invoke(t46092, NM(147), SITE(29259), t46093, uint32_t(2)); }); });
(void)({ const Value t46094 = c2_23886; invoke(t46094, NM(146), SITE(29260), nullptr, uint32_t(0)); });
}
} }
if (any2_23895) {
{
(void)({ const Value t46103 = ({ const Value t46095[] = {({ const Value t46096[] = {({ const Value t46097[] = {({ const Value t46098 = L2_23889; ({ const Value t46099[] = {listed({Value(242.0), Value(244.0), Value(246.0)})}; invoke(t46098, NM(237), SITE(29261), t46099, uint32_t(1)); }); }), get(L2_23889, NM(246), SITE(29262)), Value((0.25 + (num(air_23894) * 0.35)))}; call(mixc14_23888, undefined, t46097, uint32_t(3)); }), ({ const Value t46100[] = {({ const Value t46101 = K_23877; ({ const Value t46102[] = {z_23879}; invoke(t46101, NM(256), SITE(29263), t46102, uint32_t(1)); }); }), G.WHITE14_2181, Value(0.05)}; call(mixc14_23888, undefined, t46100, uint32_t(3)); }), Value((1.0 - num(get(L2_23889, NM(231), SITE(29264)))))}; call(mixc14_23888, undefined, t46096, uint32_t(3)); }), Value(0.94)}; call(css11_23887, undefined, t46095, uint32_t(2)); }); set(c2_23886, NM(49), t46103, SITE(29265)); t46103; });
(void)({ const Value t46104 = c2_23886; invoke(t46104, NM(143), SITE(29266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 78173
Value f2805(double e_24352, Value world_24331, Value n3_24316, Box* i_24343) { Globals& G = *now_; 
return ({ const Value t47098[] = {get(world_24331, NM(86), SITE(29773)), Value(((1660.0 + e_24352) + (num(n3_24316) * 9.0))), i_24343->v}; call(G.hash_29, undefined, t47098, uint32_t(3)); });
}
// function 80097
Value w2851(const Call& c) { (void)c;   const double a2_24782 = num(c.fn->held_()[0]); const double w_24783 = num(c.fn->held_()[1]);  Value __24793 = c[0]; Value e_24794 = c[1]; 
return listed({listed({Value(a2_24782), Value((1.2 + (num(e_24794) * 0.6)))}), listed({Value((a2_24782 + w_24783)), Value((1.2 + (num(e_24794) * 0.6)))})});
}
// locksFor 83743
Value f2909(Value t_25363, Value kind3_25364) { Globals& G = *now_; 
Value l_25365 = Value(array()); Value n3_25366 = ({ const Value t49320 = get(t_25363, NM(18), SITE(30980)); truthy(t49320) ? t49320 : TX(26); });
if (equal(kind3_25364, TX(1400))) {
{
(void)({ const Value t49321 = l_25365; ({ const Value t49322[] = {({ const Value t49323[] = {add(TX(1346), Value(Jround(num(get(t_25363, NM(64), SITE(30981)))))), ({ const Value t49324[] = {Value((({ Value t49325 = get(t_25363, NM(64), SITE(30982)); (num(t49325) - (3.0 * G.ROOM9_2475)); }) + 14.0)), Value(4.0)}; call(G.row3_2481, undefined, t49324, uint32_t(2)); }), Value(1.0), TX(1400), n3_25366}; call(G.lock_2482, undefined, t49323, uint32_t(5)); }), ({ const Value t49326[] = {add(TX(2083), Value(Jround(num(get(t_25363, NM(64), SITE(30983)))))), ({ const Value t49327[] = {Value((({ Value t49328 = get(t_25363, NM(65), SITE(30984)); (num(t49328) - G.ROOM9_2475); }) - 14.0)), Value(4.0)}; call(G.row3_2481, undefined, t49327, uint32_t(2)); }), Value((-1.0)), TX(1400), n3_25366}; call(G.lock_2482, undefined, t49326, uint32_t(5)); })}; invoke(t49321, NM(5), SITE(30985), t49322, uint32_t(2)); }); });
return l_25365;
}
}
Value H6_25367 = get(t_25363, NM(1315), SITE(30986));
(void)({ const Value t49329 = l_25365; ({ const Value t49330[] = {({ const Value t49331[] = {add(TX(1380), Value(Jround(num(get(t_25363, NM(64), SITE(30987)))))), ({ const Value t49332[] = {add(get(t_25363, NM(64), SITE(30988)), Value(12.0)), Value(4.0)}; call(G.row3_2481, undefined, t49332, uint32_t(2)); }), Value(1.0), TX(1743), n3_25366, made(SHAPE(451), {element(H6_25367, 0.0)})}; call(G.lock_2482, undefined, t49331, uint32_t(6)); })}; invoke(t49329, NM(5), SITE(30989), t49330, uint32_t(1)); }); });
{ double i_25368 = 1.0;
for (; ({ double t49334 = i_25368; less(Value(t49334), lengthOf(H6_25367, SITE(30990)), 0); }); (i_25368 = (i_25368 + 1.0))) {
if (({ bool t49335 = equal(get(element(H6_25367, (i_25368 - 1.0)), NM(9), SITE(30991)), TX(1766)); !(t49335 == equal(get(element(H6_25367, i_25368), NM(9), SITE(30992)), TX(1766))); })) {
{
double m3_25369 = (num(({ Value t49336 = get(element(H6_25367, (i_25368 - 1.0)), NM(76), SITE(30993)); add(t49336, get(element(H6_25367, i_25368), NM(75), SITE(30994))); })) / 2.0);
(void)({ const Value t49337 = l_25365; ({ const Value t49338[] = {({ const Value t49339[] = {add(TX(2084), Value(Jround(m3_25369))), ({ const Value t49340[] = {Value((m3_25369 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2481, undefined, t49340, uint32_t(3)); }), Value(0.0), TX(1776), n3_25366, made(SHAPE(452), {element(H6_25367, i_25368), element(H6_25367, (i_25368 - 1.0))})}; call(G.lock_2482, undefined, t49339, uint32_t(6)); })}; invoke(t49337, NM(5), SITE(30995), t49338, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49341 = l_25365; ({ const Value t49342[] = {({ const Value t49343[] = {add(TX(38), Value(Jround(num(get(t_25363, NM(64), SITE(30996)))))), ({ const Value t49344[] = {Value(({ double t49345 = (num(get(t_25363, NM(65), SITE(30997))) - 12.0); (t49345 - G.CHAMBER_2478); })), Value(4.0)}; call(G.row3_2481, undefined, t49344, uint32_t(2)); }), Value((-1.0)), TX(1743), n3_25366, made(SHAPE(451), {({ const Value t49346 = H6_25367; ({ const Value t49347[] = {Value((-1.0))}; invoke(t49346, NM(6), SITE(30998), t49347, uint32_t(1)); }); })})}; call(G.lock_2482, undefined, t49343, uint32_t(6)); })}; invoke(t49341, NM(5), SITE(30999), t49342, uint32_t(1)); }); });
return l_25365;
}
// function 83917
Value w2926(const Call& c) { (void)c;   const Value eager_25397 = c.fn->held_()[0]; Box* S37_25394 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_25478 = c[0]; Value k_25479 = c[1]; 
return ({ const Value t49728 = ({ const Value t49727 = m3_25478; !truthy(t49727) ? t49727 : Value(f2922(k_25479, S37_25394)); }); !truthy(t49728) ? t49728 : Value(less(element(eager_25397, k_25479), Value(5.0), 0)); });
}
// r 86779
Value f3092(double i_26569, Value sd_26565) { Globals& G = *now_; 
return ({ const Value t52294[] = {sd_26565, Value(90.0), Value(i_26569)}; call(G.hash_29, undefined, t52294, uint32_t(3)); });
}
// function 87129
Value w3141(const Call& c) { (void)c;     Value q2_26838 = c[0]; 
return q2_26838;
}
// put2 87231
Value f3156(Value E2_26902, Value key7_26903, Value x_26904, Value y_26905, double w_26906, double h4_26907, double a2_26908, Value draw4_26909) { 
if ((((((a2_26908 < 0.01) || ({ Value t52960 = add(x_26904, Value((w_26906 / 2.0))); less(t52960, get(get(E2_26902, NM(212), SITE(33350)), NM(0), SITE(33351)), 0); })) || ({ double t52961 = (num(x_26904) - (w_26906 / 2.0)); less(Value(t52961), get(E2_26902, NM(272), SITE(33352)), 1); })) || ({ double t52963 = (num(y_26905) - (h4_26907 / 2.0)); less(Value(t52963), ({ Value t52962 = get(get(E2_26902, NM(212), SITE(33353)), NM(33), SITE(33354)); add(t52962, get(get(E2_26902, NM(212), SITE(33355)), NM(167), SITE(33356))); }), 1); })) || ({ Value t52964 = add(y_26905, Value((h4_26907 / 2.0))); less(t52964, get(get(E2_26902, NM(212), SITE(33357)), NM(33), SITE(33358)), 0); }))) {
return undefined;
}
Value q2_26910 = f3155(E2_26902, key7_26903, w_26906, h4_26907, draw4_26909);
if (!truthy(q2_26910)) {
return undefined;
}
const Value t52965 = E2_26902; needObject(t52965); Value c2_26911 = get(t52965, NM(110), SITE(33359)); Value o_26912 = get(c2_26911, NM(163), SITE(33360));
(void)({ const double t52966 = (num(o_26912) * a2_26908); set(c2_26911, NM(163), Value(t52966), SITE(33361)); t52966; });
(void)({ const Value t52967 = c2_26911; ({ const Value t52968[] = {q2_26910, Value((num(x_26904) - (w_26906 / 2.0))), Value((num(y_26905) - (h4_26907 / 2.0))), Value(w_26906), Value(h4_26907)}; invoke(t52967, NM(164), SITE(33362), t52968, uint32_t(5)); }); });
(void)({ const Value t52969 = o_26912; set(c2_26911, NM(163), t52969, SITE(33363)); t52969; });
return undefined;
}
// nebula 87352
Value f3162(Value sd_26976) { Globals& G = *now_; 
if (!equal(({ Value t53096; t53096 = ({ const Value t53097 = G.cloudy2_2634; if (t53097.none()) goto L53095; get(t53097, NM(1578), SITE(33426)); }); L53095: t53096; }), sd_26976)) {
{
(void)(G.cloudy2_2634 = null);
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value el2_26980 = ({ const Value t53098 = global(NM(31), SITE(33427)); ({ const Value t53099[] = {TX(310)}; invoke(t53098, NM(604), SITE(33428), t53099, uint32_t(1)); }); });
(void)({ const double t53100 = G.NW_2635; set(el2_26980, NM(51), Value(t53100), SITE(33429)); t53100; });
(void)({ const double t53101 = G.NT_2637; set(el2_26980, NM(344), Value(t53101), SITE(33430)); t53101; });
Value g_26981 = ({ const Value t53102 = el2_26980; ({ const Value t53103[] = {TX(311)}; invoke(t53102, NM(605), SITE(33431), t53103, uint32_t(1)); }); }); Value im2_26982 = ({ Value t53105; t53105 = ({ const Value t53106 = g_26981; if (t53106.none()) goto L53104; const Value t53107 = get(t53106, NM(606), SITE(33432)); if (t53107.none()) goto L53104; ({ const Value t53108[] = {Value(G.NW_2635), Value(G.NT_2637)}; call(t53107, t53106, t53108, uint32_t(2)); }); }); L53104: t53105; });
if (!truthy(({ Value t53110; t53110 = ({ const Value t53111 = im2_26982; if (t53111.none()) goto L53109; get(t53111, NM(607), SITE(33433)); }); L53109: t53110; }))) {
return null;
}
(void)(G.cloudy2_2634 = made(SHAPE(495), {sd_26976, el2_26980, g_26981, im2_26982, Value(0.0)}));
}
}
Value q2_26977 = G.cloudy2_2634;
if (({ Value t53112 = get(q2_26977, NM(333), SITE(33434)); less(t53112, Value(G.NT_2637), 3); })) {
return get(q2_26977, NM(298), SITE(33435));
}
Value im_26979 = get(q2_26977, NM(1604), SITE(33436));
{ double n3_26992 = 0.0;
for (; ((n3_26992 < 6.0) && ({ Value t53118 = get(q2_26977, NM(333), SITE(33439)); less(t53118, Value(G.NT_2637), 0); })); (n3_26992 = (n3_26992 + 1.0)), ({ const Value t53113 = q2_26977; const Value t53115 = get(t53113, NM(333), SITE(33437)); const double t53116 = (num(t53115) + 1.0); set(t53113, NM(333), Value(t53116), SITE(33438)); t53116; })) {
{ double i_26993 = 0.0;
for (; ({ double t53120 = i_26993; (t53120 < G.NW_2635); }); (i_26993 = (i_26993 + 1.0))) {
{
Value j_26994 = get(q2_26977, NM(333), SITE(33440)); double x_26995 = ({ double t53122 = ({ double t53121 = i_26993; (t53121 / G.NW_2635); }); (t53122 * G.TAU47_2621); }); double y_26996 = (((num(j_26994) / G.NH_2636) - 0.5) * 2.0); double line8_26997 = ((y_26996 + 0.42) - (0.52 * std::sin((x_26995 + 1.0)))); double o_26998 = (({ double t53123 = (num(j_26994) * G.NW_2635); (t53123 + i_26993); }) * 4.0);
if ((std::fabs(line8_26997) > 0.75)) {
{
(void)({ const double t53124 = 0.0; put(get(im_26979, NM(607), SITE(33441)), Value((o_26998 + 3.0)), Value(t53124)); t53124; });
continue;
}
}
double f1_26999 = f3163(3300.0, (x_26995 * 1.4), (y_26996 * 2.4), sd_26976); double f22_27000 = f3163(3330.0, ((x_26995 * 2.0) + 2.0), (y_26996 * 3.0), sd_26976); double band5_27001 = ((0.8 * std::exp((-Jpow((line8_26997 / 0.13), 2.0)))) + (0.34 * std::exp((-Jpow((line8_26997 / 0.34), 2.0))))); double core_27002 = (std::exp((-Jpow((line8_26997 / 0.1), 2.0))) * std::exp((-Jpow((std::sin(((x_26995 - 1.2) / 2.0)) / 0.34), 2.0)))); double dust2_27003 = (num(({ const Value t53125[] = {Value((f22_27000 + (0.35 * f1_26999))), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t53125, uint32_t(3)); })) * std::exp((-Jpow(((line8_26997 - (0.05 * f1_26999)) / 0.085), 2.0)))); double k_27004 = (Jmax(0.0, ((band5_27001 * (0.55 + (0.75 * num(({ const Value t53126[] = {Value(f1_26999), Value((-0.45)), Value(0.6)}; call(G.ease_28, undefined, t53126, uint32_t(3)); }))))) + (0.75 * core_27002))) * (1.0 - (0.84 * dust2_27003)));
(void)({ const double t53127 = 150.0; put(get(im_26979, NM(607), SITE(33442)), Value(o_26998), Value(t53127)); t53127; });
(void)({ const double t53128 = (152.0 - (6.0 * core_27002)); put(get(im_26979, NM(607), SITE(33443)), Value((o_26998 + 1.0)), Value(t53128)); t53128; });
(void)({ const double t53129 = (170.0 - (40.0 * core_27002)); put(get(im_26979, NM(607), SITE(33444)), Value((o_26998 + 2.0)), Value(t53129)); t53129; });
(void)({ const double t53130 = Jmin(230.0, (176.0 * k_27004)); put(get(im_26979, NM(607), SITE(33445)), Value((o_26998 + 3.0)), Value(t53130)); t53130; });
}
} }
} }
if (({ Value t53131 = get(q2_26977, NM(333), SITE(33446)); less(t53131, Value(G.NT_2637), 3); })) {
(void)({ const Value t53132 = get(q2_26977, NM(201), SITE(33447)); ({ const Value t53133[] = {im_26979, Value(0.0), Value(0.0)}; invoke(t53132, NM(608), SITE(33448), t53133, uint32_t(3)); }); });
}
return null;
}
// function 87846
Value w3176(const Call& c) { Globals& G = *now_; (void)c;   const Value k_27182 = c.fn->held_()[0]; const double sd_27183 = num(c.fn->held_()[1]);  Value B12_27186 = c[0]; 
return ({ const Value t53495 = G.PANEL_2663; const Value t53496 = element(t53495, k_27182); ({ const Value t53497[] = {B12_27186, Value(12.0), Value(G.H3_2644), Value(sd_27183)}; call(t53496, t53495, t53497, uint32_t(4)); }); });
}
// function 88085
Value w3188(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value q2_27314 = c.fn->held_()[1]; const Value X_27317 = c.fn->held_()[2];   
return f3193(K_27310, q2_27314, X_27317);
}
// r 90116
Value f3272(Value n3_27916, Value world_27892, Box* i_27911) { Globals& G = *now_; 
return ({ const Value t55123[] = {get(world_27892, NM(86), SITE(34671)), add(Value(3700.0), n3_27916), i_27911->v}; call(G.hash_29, undefined, t55123, uint32_t(3)); });
}
Value w3272(const Call& c) { (void)c; const Value world_27892 = c.fn->held_()[0]; Box* i_27911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3272(c[0], world_27892, i_27911)); }
// h4 91197
Value f3311(double e_28218, Value R3_28186, Value land_28180, Value n3_28167, Value K_28166, Value i0_28169) { 
return ({ Value t55841 = get(R3_28186, NM(167), SITE(35088)); element(t55841, ({ const Value t55839 = land_28180; ({ const Value t55840[] = {n3_28167, get(K_28166, NM(166), SITE(35089)), add(i0_28169, Value(e_28218))}; invoke(t55839, NM(1363), SITE(35090), t55840, uint32_t(3)); }); })); });
}
// X2 91213
Value f3316(double X_28234, Value K_28166, Value z_28168, Value p0_28206, Value z2_28202) { 
return ({ Value t55854 = get(K_28166, NM(64), SITE(35104)); add(t55854, Value(({ double t55853 = ({ double t55852 = (num(({ const Value t55850 = K_28166; ({ const Value t55851[] = {Value(X_28234), z_28168}; invoke(t55850, NM(268), SITE(35105), t55851, uint32_t(2)); }); })) - num(p0_28206)); (t55852 * num(add(z2_28202, get(K_28166, NM(257), SITE(35106))))); }); (t55853 / num(get(K_28166, NM(166), SITE(35107)))); }))); });
}
// put5 91491
Value f3331(Value a2_28354, Value b_28355, Value t_28356, double L0_28348, double nb_28349, Value hide_28350) { Globals& G = *now_; 
{ double q2_28357 = Jmax(0.0, std::ceil(({ double t56048 = (num(a2_28354) - L0_28348); (t56048 / G.BIN2_2874); })));
for (; ({ double t56050 = q2_28357; (t56050 <= Jmin((nb_28349 - 1.0), (std::floor(({ double t56049 = (num(b_28355) - L0_28348); (t56049 / G.BIN2_2874); })) - 1.0))); }); (q2_28357 = (q2_28357 + 1.0))) {
if (less(t_28356, element(hide_28350, q2_28357), 0)) {
(void)({ const Value t56051 = t_28356; put(hide_28350, Value(q2_28357), t56051); t56051; });
}
} }
return undefined;
}
// put5 91860
Value f3363(Value K2_28676, Value P15_28677, double x_28666, double g_28638, Box* e_28671, double hh_28668, double SW_28647, Value s2_28629, bool white2_28672, Value q2_28673, Value on13_28643, bool tired2_28674) { Globals& G = *now_; 
return ({ const Value t56809[] = {K2_28676, P15_28677, Value(x_28666), Value(((g_28638 + 0.3) + (num(e_28671->v) * hh_28668))), Value(SW_28647), Value((hh_28668 - 0.14)), ({ const Value t56810[] = {get(G.WORD_2798, NM(981), SITE(35623)), ({ const Value t56811[] = {s2_28629, e_28671->v, Value(63.0)}; call(G.hash_29, undefined, t56811, uint32_t(3)); })}; call(G.pickOf2_2856, undefined, t56810, uint32_t(2)); }), (white2_28672 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_28673), made(SHAPE(532), {Value(true), Value((num(on13_28643) * (tired2_28674 ? (0.4 + (0.6 * (less(({ const Value t56812[] = {Value(std::floor((num(get(K2_28676, NM(105), SITE(35624))) * 6.0))), s2_28629}; call(G.hash_29, undefined, t56812, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_28672 ? q2_28673 : null), Value((white2_28672 ? 0.0 : (truthy(double(i32(num(e_28671->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2807, undefined, t56809, uint32_t(9)); });
}
Value w3363(const Call& c) { (void)c; const double x_28666 = num(c.fn->held_()[0]); const double g_28638 = num(c.fn->held_()[1]); Box* e_28671 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_28668 = num(c.fn->held_()[3]); const double SW_28647 = num(c.fn->held_()[4]); const Value s2_28629 = c.fn->held_()[5]; const bool white2_28672 = truthy(c.fn->held_()[6]); const Value q2_28673 = c.fn->held_()[7]; const Value on13_28643 = c.fn->held_()[8]; const bool tired2_28674 = truthy(c.fn->held_()[9]); return Value(f3363(c[0], c[1], x_28666, g_28638, e_28671, hh_28668, SW_28647, s2_28629, white2_28672, q2_28673, on13_28643, tired2_28674)); }
// trails 94600
Value f3534(Value K_29898) { Globals& G = *now_; 
const Value t60264 = K_29898; needObject(t60264); Value c2_29899 = get(t60264, NM(110), SITE(37257)); Value L2_29900 = get(t60264, NM(154), SITE(37258)); Value css11_29901 = get(t60264, NM(198), SITE(37259)); Value PX_29902 = get(t60264, NM(268), SITE(37260)); Value PY_29903 = get(t60264, NM(269), SITE(37261)); Value world_29904 = get(t60264, NM(101), SITE(37262)); Value f3_29905 = get(t60264, NM(166), SITE(37263)); Value dz_29906 = get(t60264, NM(257), SITE(37264)); double n3_29907 = ({ Value t60267 = ({ const Value t60265[] = {K_29898}; call(G.eve3_2801, undefined, t60265, uint32_t(1)); }); (num(t60267) * num(({ const Value t60266[] = {get(K_29898, NM(349), SITE(37265)), Value(0.55), Value(1.7)}; call(G.ease_28, undefined, t60266, uint32_t(3)); }))); });
if (truthy(({ const bool t60268 = (n3_29907 < 0.02); t60268 ? Value(t60268) : get(get(K_29898, NM(102), SITE(37266)), NM(432), SITE(37267)); }))) {
return undefined;
}
Value t_29908 = ({ const Value t60269 = world_29904; ({ const Value t60270[] = {get(K_29898, NM(64), SITE(37268)), Value(function(w3535, "", 1, {}, 2))}; invoke(t60269, NM(274), SITE(37269), t60270, uint32_t(2)); }); });
if (less(t_29908, Value(0.1), 0)) {
return undefined;
}
double len_29910 = (5.0 + (16.0 * num(({ const Value t60271[] = {Value((num(get(K_29898, NM(349), SITE(37270))) / 2.0))}; call(G.clamp_25, undefined, t60271, uint32_t(1)); }))));
(void)({ const Value t60272 = c2_29899; invoke(t60272, NM(54), SITE(37271), nullptr, uint32_t(0)); });
(void)({ const Value t60273 = TX(290); set(c2_29899, NM(281), t60273, SITE(37272)); t60273; });
(void)({ const Value t60277 = ({ const Value t60275 = ({ const Value t60274 = get(K_29898, NM(1625), SITE(37273)); truthy(t60274) ? t60274 : Value(array()); }); ({ const Value t60276[] = {Value(0.0), Value(24.0)}; invoke(t60275, NM(197), SITE(37274), t60276, uint32_t(2)); }); }); ({ const Value t60278[] = {Value(function(w3538, "", 2, {Value(n3_29907), t_29908, PX_29902, Value(len_29910), K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904}, 2))}; invoke(t60277, NM(12), SITE(37275), t60278, uint32_t(1)); }); });
{ double i_29929 = std::floor(((num(get(K_29898, NM(99), SITE(37276))) - 40.0) / 27.0));
for (; ({ double t60280 = i_29929; (t60280 <= (num(add(get(K_29898, NM(100), SITE(37277)), Value(40.0))) / 27.0)); }); (i_29929 = (i_29929 + 1.0))) {
{
Value u_29930 = ({ const Value t60281[] = {get(world_29904, NM(86), SITE(37278)), Value(4821.0), Value(i_29929)}; call(G.hash_29, undefined, t60281, uint32_t(3)); });
if (less(u_29930, Value(0.62), 1)) {
continue;
}
double X_29931 = (num(({ double t60283 = i_29929; add(Value(t60283), ({ const Value t60282[] = {get(world_29904, NM(86), SITE(37279)), Value(4822.0), Value(i_29929)}; call(G.hash_29, undefined, t60282, uint32_t(3)); })); })) * 27.0);
(void)({ Value t60284 = (less(u_29930, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3537(Value(X_29931), 34.4, 0.68, 0.1, t60284, ((0.5 * n3_29907) * num(t_29908)), PX_29902, len_29910, K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904); });
if (less(u_29930, Value(0.3), 0)) {
(void)({ Value t60285 = G.RED13_2785; f3537(Value((X_29931 + 9.0)), 33.9, 0.8, 0.09, t60285, ((0.5 * n3_29907) * num(t_29908)), PX_29902, len_29910, K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904); });
}
}
} }
(void)({ const Value t60286 = c2_29899; invoke(t60286, NM(61), SITE(37280), nullptr, uint32_t(0)); });
return undefined;
}
// lineTo 97066
Value w3556(const Call& c) { (void)c; Value self = c.self;  const Value own8_30044 = c.fn->held_()[0]; Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_30082 = c[0]; Value y_30083 = c[1]; 
(void)f3552(self, x_30082, y_30083, undefined, cur_30047, subs_30046, M7_30045);
(void)({ const Value t60645 = get(own8_30044, NM(147), SITE(37483)); ({ const Value t60646[] = {self, x_30082, y_30083}; invoke(t60645, NM(280), SITE(37484), t60646, uint32_t(3)); }); });
return undefined;
}
// mouth 98398
Value f3634(Value sc_30626, Value L2_30627, Value out8_30628, Value t_30629, Value m3_30630, Value dir_30631) { Globals& G = *now_; 
Value w_30632 = get(sc_30626, NM(30), SITE(37825)); Value B12_30633 = ({ const Value t61335[] = {w_30632, t_30629}; call(G.styleOf_3100, undefined, t61335, uint32_t(2)); }); Value C4_30634 = construct(global(NM(375), SITE(37826)), nullptr, uint32_t(0)); Value P14_30636 = f3635(Value(0.0), C4_30634, sc_30626, m3_30630, dir_30631, out8_30628); double sd_30637 = double(i32(Jround(num(m3_30630))) & i32(1023.0)); Value wall4_30638 = ({ const Value t61336 = sc_30626; ({ const Value t61337[] = {get(B12_30633, NM(317), SITE(37827))}; invoke(t61336, NM(919), SITE(37828), t61337, uint32_t(1)); }); }); Value at14_30639 = Value(function(w3636, "at14", 2, {P14_30636, out8_30628, C4_30634, sc_30626, m3_30630, dir_30631}, 2));
Value A3_30643 = f3632(P14_30636); double l_30644 = (({ double t61338 = (-num(get(P14_30636, NM(1646), SITE(37829)))); (t61338 - G.WING_3085); }) - 0.9); Value r_30645 = add(({ Value t61339 = get(P14_30636, NM(1647), SITE(37830)); add(t61339, Value(G.WING_3085)); }), Value(0.9)); double mid6_30646 = (num(add(Value(l_30644), r_30645)) / 2.0); double wide4_30647 = (num(r_30645) - l_30644);
double half5_30649 = ((num(({ Value t61340 = get(P14_30636, NM(1646), SITE(37831)); add(t61340, get(P14_30636, NM(1647), SITE(37832))); })) / 2.0) + 1.0); double am_30650 = (num(({ double t61341 = (-num(get(P14_30636, NM(1646), SITE(37833)))); add(Value(t61341), get(P14_30636, NM(1647), SITE(37834))); })) / 2.0); double SPRING_30651 = 2.75; double side__30652 = (half5_30649 + (num(get(B12_30633, NM(1651), SITE(37835))) * 0.5));
double top2_30653 = (G.TOP5_3087 + 0.75); Value rows3_30654 = Value(array());
{ Value y_30678 = Value(0.0);
for (; less(y_30678, Value((top2_30653 - 0.02)), 0); (void)(y_30678 = ({ Value t61342 = y_30678; add(t61342, get(B12_30633, NM(1652), SITE(37836))); }))) {
(void)({ const Value t61344 = rows3_30654; ({ const Value t61345[] = {listed({y_30678, Value(Jmin(top2_30653, num(({ Value t61346 = y_30678; add(t61346, get(B12_30633, NM(1652), SITE(37837))); }))))})}; invoke(t61344, NM(5), SITE(37838), t61345, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows3_30654, SITE(37839)), Value(1.0), 1) && ({ double t61348 = ({ Value t61347 = element(element(rows3_30654, (num(lengthOf(rows3_30654, SITE(37840))) - 1.0)), 1.0); (num(t61347) - num(element(element(rows3_30654, (num(lengthOf(rows3_30654, SITE(37841))) - 1.0)), 0.0))); }); (t61348 < (num(get(B12_30633, NM(1652), SITE(37842))) * 0.4)); }))) {
{
(void)({ const double t61349 = top2_30653; put(element(rows3_30654, (num(lengthOf(rows3_30654, SITE(37843))) - 2.0)), Value(1.0), Value(t61349)); t61349; });
(void)({ const Value t61350 = rows3_30654; invoke(t61350, NM(188), SITE(37844), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61351 = rows3_30654; ({ const Value t61352[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t61351, NM(954), SITE(37845), t61352, uint32_t(1)); }); });
(void)({ const Value t61353 = rows3_30654; ({ const Value t61354[] = {Value(function(w3641, "", 2, {B12_30633, at14_30639, wall4_30638, Value(l_30644), r_30645, Value(am_30650), Value(side__30652), Value(SPRING_30651), Value(sd_30637), L2_30627}, 2))}; invoke(t61353, NM(12), SITE(37846), t61354, uint32_t(1)); }); });
if (truthy(get(B12_30633, NM(602), SITE(37847)))) {
{
double h4_30699 = Jmin((wide4_30647 * 0.3), 5.0);
(void)({ Value t61359 = ({ const Value t61355[] = {Value((mid6_30646 - h4_30699)), Value(top2_30653)}; call(at14_30639, undefined, t61355, uint32_t(2)); }); Value t61360 = ({ const Value t61356[] = {Value((mid6_30646 + h4_30699)), Value(top2_30653)}; call(at14_30639, undefined, t61356, uint32_t(2)); }); Value t61361 = ({ const Value t61357[] = {Value((mid6_30646 + h4_30699)), Value((top2_30653 + 0.7))}; call(at14_30639, undefined, t61357, uint32_t(2)); }); Value t61362 = ({ const Value t61358[] = {Value((mid6_30646 - h4_30699)), Value((top2_30653 + 0.7))}; call(at14_30639, undefined, t61358, uint32_t(2)); }); f3639(t61359, t61360, t61361, t61362, f3638(wall4_30638, Value(90.0), 0.0, 9.0, B12_30633, sd_30637), L2_30627); });
}
}
double N8_30655 = (num(lengthOf(A3_30643, SITE(37848))) - 1.0); double ef_30657 = ((-0.45) - num(get(B12_30633, NM(904), SITE(37849))));
{ double i_30710 = 0.0;
for (; (i_30710 < N8_30655); (i_30710 = (i_30710 + 1.0))) {
{
const Value t61364 = listOf(element(A3_30643, i_30710)); Value x02_30711 = element(t61364, 0.0); Value y02_30712 = element(t61364, 1.0); const Value t61365 = listOf(element(A3_30643, (i_30710 + 1.0))); Value x12_30713 = element(t61365, 0.0); Value y12_30714 = element(t61365, 1.0); double parts3_30715 = (((i_30710 == 0.0) || (i_30710 == (N8_30655 - 1.0))) ? 3.0 : 1.0);
{ double k_30716 = 0.0;
for (; (k_30716 < parts3_30715); (k_30716 = (k_30716 + 1.0))) {
{
double u0_30717 = (k_30716 / parts3_30715); double u1_30718 = ((k_30716 + 1.0) / parts3_30715); Value a2_30719 = listed({({ const Value t61367[] = {x02_30711, x12_30713, Value(u0_30717)}; call(G.mix_26, undefined, t61367, uint32_t(3)); }), ({ const Value t61368[] = {y02_30712, y12_30714, Value(u0_30717)}; call(G.mix_26, undefined, t61368, uint32_t(3)); })}); Value b_30720 = listed({({ const Value t61369[] = {x02_30711, x12_30713, Value(u1_30718)}; call(G.mix_26, undefined, t61369, uint32_t(3)); }), ({ const Value t61370[] = {y02_30712, y12_30714, Value(u1_30718)}; call(G.mix_26, undefined, t61370, uint32_t(3)); })}); Value oa_30721 = ((parts3_30715 > 1.0) ? listed({({ Value t61372 = element(a2_30719, 0.0); add(t61372, Value(({ double t61371 = (truthy(i_30710) ? 1.0 : (-1.0)); (t61371 * num(get(B12_30633, NM(1651), SITE(37850)))); }))); }), element(a2_30719, 1.0)}) : ({ double t61373 = i_30710; f3644(t61373, get(B12_30633, NM(1651), SITE(37851)), A3_30643, am_30650, half5_30649); })); Value ob_30722 = ((parts3_30715 > 1.0) ? listed({({ Value t61375 = element(b_30720, 0.0); add(t61375, Value(({ double t61374 = (truthy(i_30710) ? 1.0 : (-1.0)); (t61374 * num(get(B12_30633, NM(1651), SITE(37852)))); }))); }), element(b_30720, 1.0)}) : ({ double t61376 = (i_30710 + 1.0); f3644(t61376, get(B12_30633, NM(1651), SITE(37853)), A3_30643, am_30650, half5_30649); })); Value c2_30723 = ({ Value t61380 = ({ const Value t61377 = sc_30626; ({ const Value t61378[] = {get(B12_30633, NM(313), SITE(37854))}; invoke(t61377, NM(919), SITE(37855), t61378, uint32_t(1)); }); }); double t61381 = (60.0 + i_30710); double t61382 = k_30716; f3638(t61380, Value(t61381), t61382, (num(({ Value t61379 = element(a2_30719, 1.0); add(t61379, element(b_30720, 1.0)); })) / 2.0), B12_30633, sd_30637); });
(void)({ Value t61387 = ({ Arr* t61383 = array(2); spread(t61383, a2_30719); t61383->push(Value(ef_30657)); const Value t61383r = call(at14_30639, undefined, t61383->a, uint32_t(t61383->n)); keep(t61383); t61383r; }); Value t61388 = ({ Arr* t61384 = array(2); spread(t61384, b_30720); t61384->push(Value(ef_30657)); const Value t61384r = call(at14_30639, undefined, t61384->a, uint32_t(t61384->n)); keep(t61384); t61384r; }); Value t61389 = ({ Arr* t61385 = array(2); spread(t61385, ob_30722); t61385->push(Value(ef_30657)); const Value t61385r = call(at14_30639, undefined, t61385->a, uint32_t(t61385->n)); keep(t61385); t61385r; }); f3639(t61387, t61388, t61389, ({ Arr* t61386 = array(2); spread(t61386, oa_30721); t61386->push(Value(ef_30657)); const Value t61386r = call(at14_30639, undefined, t61386->a, uint32_t(t61386->n)); keep(t61386); t61386r; }), c2_30723, L2_30627); });
(void)({ Value t61395 = ({ Arr* t61390 = array(2); spread(t61390, oa_30721); t61390->push(Value(ef_30657)); const Value t61390r = call(at14_30639, undefined, t61390->a, uint32_t(t61390->n)); keep(t61390); t61390r; }); Value t61396 = ({ Arr* t61391 = array(2); spread(t61391, ob_30722); t61391->push(Value(ef_30657)); const Value t61391r = call(at14_30639, undefined, t61391->a, uint32_t(t61391->n)); keep(t61391); t61391r; }); Value t61397 = ({ Arr* t61392 = array(1); spread(t61392, ob_30722); const Value t61392r = call(at14_30639, undefined, t61392->a, uint32_t(t61392->n)); keep(t61392); t61392r; }); Value t61398 = ({ Arr* t61393 = array(1); spread(t61393, oa_30721); const Value t61393r = call(at14_30639, undefined, t61393->a, uint32_t(t61393->n)); keep(t61393); t61393r; }); f3639(t61395, t61396, t61397, t61398, ({ const Value t61394[] = {c2_30723, Value(((i_30710 < (N8_30655 / 2.0)) ? 0.92 : 0.74))}; call(G.dim3_3092, undefined, t61394, uint32_t(2)); }), L2_30627); });
(void)({ const Value t61399 = L2_30627; ({ const Value t61400[] = {({ Arr* t61401 = array(2); spread(t61401, a2_30719); t61401->push(Value(ef_30657)); const Value t61401r = call(at14_30639, undefined, t61401->a, uint32_t(t61401->n)); keep(t61401); t61401r; }), ({ Arr* t61402 = array(2); spread(t61402, b_30720); t61402->push(Value(ef_30657)); const Value t61402r = call(at14_30639, undefined, t61402->a, uint32_t(t61402->n)); keep(t61402); t61402r; }), ({ Arr* t61403 = array(2); spread(t61403, b_30720); t61403->push(Value(0.02)); const Value t61403r = call(at14_30639, undefined, t61403->a, uint32_t(t61403->n)); keep(t61403); t61403r; }), ({ Arr* t61404 = array(2); spread(t61404, a2_30719); t61404->push(Value(0.02)); const Value t61404r = call(at14_30639, undefined, t61404->a, uint32_t(t61404->n)); keep(t61404); t61404r; }), ({ const Value t61405[] = {c2_30723, Value((0.55 + (0.1 * double(((i_30710 < 2.0) || (i_30710 > (N8_30655 - 3.0)))))))}; call(G.dim3_3092, undefined, t61405, uint32_t(2)); }), Value(3.0)}; invoke(t61399, NM(1605), SITE(37856), t61400, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B12_30633, NM(179), SITE(37857)))) {
{
double g_30724 = 0.55; double y_30725 = 5.7;
(void)({ Value t61413 = ({ const Value t61406[] = {Value((am_30650 - (g_30724 * 0.8))), Value((y_30725 - 0.12)), Value((ef_30657 - 0.08))}; call(at14_30639, undefined, t61406, uint32_t(3)); }); Value t61414 = ({ const Value t61407[] = {Value((am_30650 + (g_30724 * 0.8))), Value((y_30725 - 0.12)), Value((ef_30657 - 0.08))}; call(at14_30639, undefined, t61407, uint32_t(3)); }); Value t61415 = ({ const Value t61408[] = {Value((am_30650 + (g_30724 * 1.2))), add(add(Value(y_30725), get(B12_30633, NM(1651), SITE(37858))), Value(0.3)), Value((ef_30657 - 0.08))}; call(at14_30639, undefined, t61408, uint32_t(3)); }); Value t61416 = ({ const Value t61409[] = {Value((am_30650 - (g_30724 * 1.2))), add(add(Value(y_30725), get(B12_30633, NM(1651), SITE(37859))), Value(0.3)), Value((ef_30657 - 0.08))}; call(at14_30639, undefined, t61409, uint32_t(3)); }); f3639(t61413, t61414, t61415, t61416, ({ const Value t61410[] = {({ const Value t61411 = sc_30626; ({ const Value t61412[] = {get(B12_30633, NM(313), SITE(37860))}; invoke(t61411, NM(919), SITE(37861), t61412, uint32_t(1)); }); }), Value(1.06)}; call(G.dim3_3092, undefined, t61410, uint32_t(2)); }), L2_30627); });
}
}
if (truthy(get(B12_30633, NM(547), SITE(37862)))) {
{
double y_30726 = 6.55; double g_30727 = Jmin(1.7, (half5_30649 * 0.4));
(void)({ Value t61421 = ({ const Value t61417[] = {Value((am_30650 - g_30727)), Value(y_30726), Value((-0.5))}; call(at14_30639, undefined, t61417, uint32_t(3)); }); Value t61422 = ({ const Value t61418[] = {Value((am_30650 + g_30727)), Value(y_30726), Value((-0.5))}; call(at14_30639, undefined, t61418, uint32_t(3)); }); Value t61423 = ({ const Value t61419[] = {Value((am_30650 + g_30727)), Value((y_30726 + 0.85)), Value((-0.5))}; call(at14_30639, undefined, t61419, uint32_t(3)); }); Value t61424 = ({ const Value t61420[] = {Value((am_30650 - g_30727)), Value((y_30726 + 0.85)), Value((-0.5))}; call(at14_30639, undefined, t61420, uint32_t(3)); }); f3639(t61421, t61422, t61423, t61424, listed({Value(74.0), Value(78.0), Value(80.0)}), L2_30627); });
(void)({ Value t61429 = ({ const Value t61425[] = {Value(((am_30650 - g_30727) + 0.1)), Value((y_30726 + 0.1)), Value((-0.52))}; call(at14_30639, undefined, t61425, uint32_t(3)); }); Value t61430 = ({ const Value t61426[] = {Value(((am_30650 + g_30727) - 0.1)), Value((y_30726 + 0.1)), Value((-0.52))}; call(at14_30639, undefined, t61426, uint32_t(3)); }); Value t61431 = ({ const Value t61427[] = {Value(((am_30650 + g_30727) - 0.1)), Value((y_30726 + 0.75)), Value((-0.52))}; call(at14_30639, undefined, t61427, uint32_t(3)); }); Value t61432 = ({ const Value t61428[] = {Value(((am_30650 - g_30727) + 0.1)), Value((y_30726 + 0.75)), Value((-0.52))}; call(at14_30639, undefined, t61428, uint32_t(3)); }); f3639(t61429, t61430, t61431, t61432, listed({Value(58.0), Value(62.0), Value(66.0)}), L2_30627); });
}
}
Value cap3_30658 = ({ const Value t61433 = sc_30626; ({ const Value t61434[] = {get(B12_30633, NM(570), SITE(37863))}; invoke(t61433, NM(919), SITE(37864), t61434, uint32_t(1)); }); });
if (truthy(get(B12_30633, NM(602), SITE(37865)))) {
{
double h4_30735 = Jmin((wide4_30647 * 0.3), 5.0);
(void)f3645((l_30644 - 0.15), Value((mid6_30646 - h4_30735)), top2_30653, 0.34, cap3_30658, MISSING, MISSING, at14_30639, sc_30626, L2_30627);
(void)f3645((mid6_30646 + h4_30735), add(r_30645, Value(0.15)), top2_30653, 0.34, cap3_30658, MISSING, MISSING, at14_30639, sc_30626, L2_30627);
(void)f3645(((mid6_30646 - h4_30735) - 0.15), Value(((mid6_30646 + h4_30735) + 0.15)), (top2_30653 + 0.7), 0.34, cap3_30658, MISSING, MISSING, at14_30639, sc_30626, L2_30627);
}
} else {
(void)f3645((l_30644 - 0.15), add(r_30645, Value(0.15)), top2_30653, 0.36, cap3_30658, MISSING, MISSING, at14_30639, sc_30626, L2_30627);
}
(void)({ Value t61440 = ({ const Value t61435[] = {Value(l_30644), Value((top2_30653 - 0.32)), Value((-0.47))}; call(at14_30639, undefined, t61435, uint32_t(3)); }); Value t61441 = ({ const Value t61436[] = {r_30645, Value((top2_30653 - 0.32)), Value((-0.47))}; call(at14_30639, undefined, t61436, uint32_t(3)); }); Value t61442 = ({ const Value t61437[] = {r_30645, Value(top2_30653), Value((-0.47))}; call(at14_30639, undefined, t61437, uint32_t(3)); }); Value t61443 = ({ const Value t61438[] = {Value(l_30644), Value(top2_30653), Value((-0.47))}; call(at14_30639, undefined, t61438, uint32_t(3)); }); f3639(t61440, t61441, t61442, t61443, ({ const Value t61439[] = {wall4_30638, Value(0.72)}; call(G.dim3_3092, undefined, t61439, uint32_t(2)); }), L2_30627); });
for (Walk t61444(listed({listed({Value(l_30644), Value(0.8)}), listed({r_30645, Value(0.72)})})); t61444.next();) { const Value t61445 = listOf(t61444.now()); Value x_30736 = element(t61445, 0.0); Value k_30737 = element(t61445, 1.0);
(void)({ Value t61451 = ({ const Value t61446[] = {x_30736, Value((-1.2)), Value(0.6)}; call(at14_30639, undefined, t61446, uint32_t(3)); }); Value t61452 = ({ const Value t61447[] = {x_30736, Value((-1.2))}; call(at14_30639, undefined, t61447, uint32_t(2)); }); Value t61453 = ({ const Value t61448[] = {x_30736, Value(top2_30653)}; call(at14_30639, undefined, t61448, uint32_t(2)); }); Value t61454 = ({ const Value t61449[] = {x_30736, Value(top2_30653), Value(0.6)}; call(at14_30639, undefined, t61449, uint32_t(3)); }); f3639(t61451, t61452, t61453, t61454, ({ const Value t61450[] = {wall4_30638, k_30737}; call(G.dim3_3092, undefined, t61450, uint32_t(2)); }), L2_30627); });
}
Value E2_30660 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3086))});
for (Walk t61455(listed({Value((-1.0)), Value(1.0)})); t61455.next();) { Value side7_30738 = t61455.now();
{
double shade8_30741 = (less(side7_30738, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_30751 = 0.0;
for (; ({ double t61457 = (i_30751 + 1.0); less(Value(t61457), lengthOf(E2_30660, SITE(37866)), 0); }); (i_30751 = (i_30751 + 1.0))) {
{
Value a2_30752 = f3646(element(E2_30660, i_30751), side7_30738, w_30632, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628); Value b_30753 = f3646(element(E2_30660, (i_30751 + 1.0)), side7_30738, w_30632, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628); double H6_30754 = ({ Value t61458 = get(a2_30752, NM(167), SITE(37867)); Jmax(num(t61458), num(get(b_30753, NM(167), SITE(37868)))); }); double n3_30755 = (less(get(B12_30633, NM(870), SITE(37869)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_30756 = 0.0;
for (; (k_30756 < n3_30755); (k_30756 = (k_30756 + 1.0))) {
{
double u_30757 = (k_30756 / n3_30755); double v_30758 = ((k_30756 + 1.0) / n3_30755);
Value y_30760 = Value((-0.6)); double j_30761 = 0.0;
while (less(y_30760, Value(H6_30754), 0)) {
{
Value y12_30767 = (less(y_30760, Value(0.0), 0) ? Value(0.0) : ({ Value t61460 = y_30760; add(t61460, get(B12_30633, NM(1652), SITE(37870))); })); Value ha_30768 = ({ const Value t61461[] = {get(a2_30752, NM(167), SITE(37871)), get(b_30753, NM(167), SITE(37872)), Value(u_30757)}; call(G.mix_26, undefined, t61461, uint32_t(3)); }); Value hb_30769 = ({ const Value t61462[] = {get(a2_30752, NM(167), SITE(37873)), get(b_30753, NM(167), SITE(37874)), Value(v_30758)}; call(G.mix_26, undefined, t61462, uint32_t(3)); });
if (less(y_30760, Value(Jmax(num(ha_30768), num(hb_30769))), 0)) {
(void)({ Value t61468 = f3650(u_30757, y_30760, ha_30768, a2_30752, b_30753, side7_30738, out8_30628); Value t61469 = f3650(v_30758, y_30760, hb_30769, a2_30752, b_30753, side7_30738, out8_30628); Value t61470 = f3650(v_30758, y12_30767, hb_30769, a2_30752, b_30753, side7_30738, out8_30628); Value t61471 = f3650(u_30757, y12_30767, ha_30768, a2_30752, b_30753, side7_30738, out8_30628); f3639(t61468, t61469, t61470, t61471, ({ const Value t61463[] = {({ double t61466 = (120.0 + j_30761); double t61467 = ({ double t61465 = ({ double t61464 = (i_30751 * 2.0); (t61464 + k_30756); }); (t61465 + (less(side7_30738, Value(0.0), 1) ? 50.0 : 0.0)); }); f3638(wall4_30638, Value(t61466), t61467, Jmax(0.0, num(y_30760)), B12_30633, sd_30637); }), Value(shade8_30741)}; call(G.dim3_3092, undefined, t61463, uint32_t(2)); }), L2_30627); });
}
(void)(y_30760 = y12_30767);
(j_30761 = (j_30761 + 1.0));
}
}
}
} }
(void)({ Value t61473 = f3647(a2_30752, get(a2_30752, NM(167), SITE(37875)), (-0.1), side7_30738, out8_30628); Value t61474 = f3647(b_30753, get(b_30753, NM(167), SITE(37876)), (-0.1), side7_30738, out8_30628); Value t61475 = f3647(b_30753, add(get(b_30753, NM(167), SITE(37877)), Value(0.2)), (-0.1), side7_30738, out8_30628); Value t61476 = f3647(a2_30752, add(get(a2_30752, NM(167), SITE(37878)), Value(0.2)), (-0.1), side7_30738, out8_30628); f3639(t61473, t61474, t61475, t61476, ({ const Value t61472[] = {cap3_30658, Value((shade8_30741 + 0.06))}; call(G.dim3_3092, undefined, t61472, uint32_t(2)); }), L2_30627); });
(void)({ Value t61480 = f3647(a2_30752, add(get(a2_30752, NM(167), SITE(37879)), Value(0.2)), (-0.1), side7_30738, out8_30628); Value t61481 = f3647(b_30753, add(get(b_30753, NM(167), SITE(37880)), Value(0.2)), (-0.1), side7_30738, out8_30628); Value t61482 = f3647(b_30753, add(get(b_30753, NM(167), SITE(37881)), Value(0.2)), 0.5, side7_30738, out8_30628); Value t61483 = f3647(a2_30752, add(get(a2_30752, NM(167), SITE(37882)), Value(0.2)), 0.5, side7_30738, out8_30628); f3639(t61480, t61481, t61482, t61483, ({ const Value t61477 = sc_30626; ({ const Value t61478[] = {({ const Value t61479[] = {cap3_30658, Value(1.04)}; call(G.dim3_3092, undefined, t61479, uint32_t(2)); })}; invoke(t61477, NM(253), SITE(37883), t61478, uint32_t(1)); }); }), L2_30627); });
(void)({ Value t61485 = f3647(a2_30752, add(get(a2_30752, NM(167), SITE(37884)), Value(0.2)), 0.5, side7_30738, out8_30628); Value t61486 = f3647(b_30753, add(get(b_30753, NM(167), SITE(37885)), Value(0.2)), 0.5, side7_30738, out8_30628); Value t61487 = f3647(b_30753, Value((num(get(b_30753, NM(167), SITE(37886))) - 0.8)), 0.5, side7_30738, out8_30628); Value t61488 = f3647(a2_30752, Value((num(get(a2_30752, NM(167), SITE(37887))) - 0.8)), 0.5, side7_30738, out8_30628); f3639(t61485, t61486, t61487, t61488, ({ const Value t61484[] = {wall4_30638, Value(0.7)}; call(G.dim3_3092, undefined, t61484, uint32_t(2)); }), L2_30627); });
}
} }
Value z_30742 = f3646(Value((-G.RUN2_3086)), side7_30738, w_30632, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628);
(void)({ Value t61490 = f3647(z_30742, Value((-0.6)), (-0.1), side7_30738, out8_30628); Value t61491 = f3647(z_30742, Value((-0.6)), 0.5, side7_30738, out8_30628); Value t61492 = f3647(z_30742, add(get(z_30742, NM(167), SITE(37888)), Value(0.2)), 0.5, side7_30738, out8_30628); Value t61493 = f3647(z_30742, add(get(z_30742, NM(167), SITE(37889)), Value(0.2)), (-0.1), side7_30738, out8_30628); f3639(t61490, t61491, t61492, t61493, ({ const Value t61489[] = {wall4_30638, Value(0.95)}; call(G.dim3_3092, undefined, t61489, uint32_t(2)); }), L2_30627); });
}
}
(void)({ G.clamp_25; undefined; });
(void)({ G.mixc5_3093; undefined; });
(void)({ G.nearOf_42; undefined; });
(void)({ G.farOf_43; undefined; });
return undefined;
}
// mid6 98628
Value f3669(Value z_30925, Value side7_30926, double c0_30916, Value sc_30907, Value b_30913, double turn4_30917) { 
return ({ Value t61820 = add(Value(c0_30916), ({ const Value t61818 = get(sc_30907, NM(63), SITE(38053)); ({ const Value t61819[] = {b_30913, z_30925, side7_30926}; invoke(t61818, NM(620), SITE(38054), t61819, uint32_t(3)); }); })); add(t61820, Value(f3668(z_30925, turn4_30917))); });
}
// digits 99743
Value f3702(Value K_31117, Value X_31118, double y_31119, double d_31120, double n3_31121, Value c2_31122) { Globals& G = *now_; 
Value q2_31123 = element(G.SEG2_3138, n3_31121); double w_31124 = 0.9; double h4_31125 = 0.8; double t_31126 = 0.22;
for (Walk t62117(listed({listed({Value(0.0), listed({Value(0.0), Value(w_31124), Value((2.0 * h4_31125)), Value(((2.0 * h4_31125) + t_31126))})}), listed({Value(1.0), listed({Value(0.0), Value(t_31126), Value(h4_31125), Value((2.0 * h4_31125))})}), listed({Value(2.0), listed({Value((w_31124 - t_31126)), Value(w_31124), Value(h4_31125), Value((2.0 * h4_31125))})}), listed({Value(3.0), listed({Value(0.0), Value(w_31124), Value(h4_31125), Value((h4_31125 + t_31126))})}), listed({Value(4.0), listed({Value(0.0), Value(t_31126), Value(0.0), Value(h4_31125)})}), listed({Value(5.0), listed({Value((w_31124 - t_31126)), Value(w_31124), Value(0.0), Value(h4_31125)})}), listed({Value(6.0), listed({Value(0.0), Value(w_31124), Value(0.0), Value(t_31126)})})})); t62117.next();) { const Value t62118 = listOf(t62117.now()); Value i_31127 = element(t62118, 0.0); Value a2_31128 = element(t62118, 1.0);
if (truthy(element(q2_31123, i_31127))) {
(void)({ const Value t62119 = K_31117; ({ const Value t62120[] = {add(X_31118, element(a2_31128, 0.0)), add(X_31118, element(a2_31128, 1.0)), Value(((y_31119 - 0.15) + (num(element(a2_31128, 2.0)) * 0.62))), Value(((y_31119 - 0.15) + (num(element(a2_31128, 3.0)) * 0.62))), Value(d_31120), c2_31122}; invoke(t62119, NM(317), SITE(38227), t62120, uint32_t(6)); }); });
}
}
return undefined;
}
// function 99929
Value w3736(const Call& c) { (void)c;     Value x_31303 = c[0]; Value y_31304 = c[1]; 
return Value((num(x_31303) - num(y_31304)));
}
// faces2 102225
Value f3796(Value f3_31753, Value card3_31754, Value put5_31755, Value tone3_31756, Value V3_31757, Value cut3_31758) { Globals& G = *now_; if (missing(V3_31757)) V3_31757 = construct(G.Walls_3232, nullptr, uint32_t(0)); if (missing(cut3_31758)) cut3_31758 = null; 
Value c0_31759 = (truthy(cut3_31758) ? element(cut3_31758, 0.0) : Value((-1000000000.0))); Value c1_31760 = (truthy(cut3_31758) ? element(cut3_31758, 1.0) : Value(1000000000.0));
double W8_31763 = ({ Value t63485 = get(card3_31754, NM(610), SITE(39292)); (num(t63485) - num(get(card3_31754, NM(304), SITE(39293)))); }); double T4_31764 = ({ Value t63486 = get(card3_31754, NM(612), SITE(39294)); (num(t63486) - num(get(card3_31754, NM(611), SITE(39295)))); }); Value U2_31765 = Value(function(w3801, "U2", 2, {card3_31754, Value(W8_31763), Value(T4_31764)}, 2));
for (Walk t63487(get(f3_31753, NM(168), SITE(39296))); t63487.next();) { Value s2_31775 = t63487.now();
{
Box* at14_31781 = box();
Box* ex_31782 = box();
Box* eb_31783 = box();
Box* col_31786 = box();
Box* B12_31787 = box();
Box* D9_31788 = box();
Box* over21_31793 = box();
Value roof4_31776 = Value(function(w3802, "roof4", 2, {c0_31759, c1_31760, s2_31775, Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(col_31786), 0), tone3_31756, Value(reinterpret_cast<uint64_t>(over21_31793), 0), cut3_31758, Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0), U2_31765, V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0), f3_31753}, 0)); Value hull32_31777 = Value(function(w3812, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), s2_31775, Value(reinterpret_cast<uint64_t>(col_31786), 0), U2_31765, Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0), V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0)}, 0)); Value ring5_31778 = Value(function(w3818, "ring5", 4, {s2_31775, Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0), V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0)}, 0)); Value round13_31779 = Value(function(w3820, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), tone3_31756, U2_31765, card3_31754, V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0), Value(W8_31763), Value(T4_31764), Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0)}, 0));
if ((less(get(s2_31775, NM(304), SITE(39297)), c1_31760, 3) || less(get(s2_31775, NM(610), SITE(39298)), c0_31759, 2))) {
continue;
}
Value P14_31780 = ({ const Value t63488[] = {s2_31775}; call(put5_31755, undefined, t63488, uint32_t(1)); });
if (!truthy(P14_31780)) {
continue;
}
const Value t63489 = P14_31780; needObject(t63489); at14_31781->v = get(t63489, NM(6), SITE(39299)); ex_31782->v = get(t63489, NM(1686), SITE(39300)); eb_31783->v = get(t63489, NM(1687), SITE(39301)); col_31786->v = ({ const Value t63494 = f3833(get(s2_31775, NM(110), SITE(39302)), tone3_31756); truthy(t63494) ? t63494 : (truthy(get(tone3_31756, NM(300), SITE(39309))) ? get(tone3_31756, NM(317), SITE(39303)) : ({ const Value t63490 = tone3_31756; ({ const Value t63491[] = {({ Value t63492 = get(s2_31775, NM(304), SITE(39304)); add(t63492, Value((0.12 * num(get(s2_31775, NM(30), SITE(39305)))))); }), ({ Value t63493 = get(s2_31775, NM(611), SITE(39306)); add(t63493, Value((0.4 * num(get(s2_31775, NM(167), SITE(39307)))))); })}; invoke(t63490, NM(899), SITE(39308), t63491, uint32_t(2)); }); })); }); B12_31787->v = get(s2_31775, NM(76), SITE(39310)); D9_31788->v = get(s2_31775, NM(840), SITE(39311)); Value r_31789 = get(s2_31775, NM(217), SITE(39312)); Value side7_31790 = ({ const Value t63495[] = {s2_31775, col_31786->v, tone3_31756}; call(G.flank3_3233, undefined, t63495, uint32_t(3)); }); Value rc_31791 = (truthy(r_31789) ? ({ const Value t63500 = f3833(get(r_31789, NM(110), SITE(39313)), tone3_31756); truthy(t63500) ? t63500 : ({ const Value t63496 = tone3_31756; ({ const Value t63497[] = {Value((num(({ Value t63498 = get(r_31789, NM(304), SITE(39314)); add(t63498, get(r_31789, NM(610), SITE(39315))); })) / 2.0)), ({ Value t63499 = get(r_31789, NM(611), SITE(39316)); add(t63499, Value((0.3 * num(get(r_31789, NM(167), SITE(39317)))))); })}; invoke(t63496, NM(899), SITE(39318), t63497, uint32_t(2)); }); }); }) : ({ const Value t63510 = ({ Value t63502; t63502 = ({ const Value t63503 = get(s2_31775, NM(1150), SITE(39319)); if (t63503.none()) goto L63501; get(t63503, NM(110), SITE(39320)); }); L63501: t63502; }); truthy(t63510) ? t63510 : (truthy(({ const Value t63509 = ({ const Value t63505 = get(s2_31775, NM(1683), SITE(39322)); !truthy(t63505) ? t63505 : get(tone3_31756, NM(1631), SITE(39323)); }); !truthy(t63509) ? t63509 : Value(({ Value t63508 = ({ const Value t63506[] = {col_31786->v}; call(G.lum_3216, undefined, t63506, uint32_t(1)); }); less(t63508, Value((1.3 * num(({ const Value t63507[] = {get(tone3_31756, NM(1631), SITE(39324))}; call(G.lum_3216, undefined, t63507, uint32_t(1)); })))), 1); })); })) ? get(tone3_31756, NM(1631), SITE(39321)) : ({ const Value t63504[] = {col_31786->v, Value(0.72)}; call(G.dark3_3240, undefined, t63504, uint32_t(2)); })); }));

over21_31793->v = Value(array());

if (truthy(({ const Value t63511 = cut3_31758; !truthy(t63511) ? t63511 : Value(!equal(get(s2_31775, NM(9), SITE(39325)), TX(2377))); }))) {
{
double m3_31978 = (num(({ Value t63512 = get(s2_31775, NM(304), SITE(39326)); add(t63512, get(s2_31775, NM(610), SITE(39327))); })) / 2.0);
if ((less(Value(m3_31978), c0_31759, 0) || less(Value(m3_31978), c1_31760, 3))) {
continue;
}
}
}
if (equal(get(s2_31775, NM(9), SITE(39328)), TX(1838))) {
{
(void)({ const Value t63513[] = {get(s2_31775, NM(584), SITE(39329)), s2_31775, get(s2_31775, NM(223), SITE(39330))}; call(round13_31779, undefined, t63513, uint32_t(3)); });
if (truthy(get(P14_31780, NM(893), SITE(39331)))) {
{
Value g_31979 = ({ const Value t63514[] = {get(s2_31775, NM(584), SITE(39332)), add(get(s2_31775, NM(611), SITE(39333)), Value(0.1))}; call(G.span5_3213, undefined, t63514, uint32_t(2)); });
if (truthy(g_31979)) {
(void)({ const Value t63515[] = {Value(({ Value t63516 = element(g_31979, 1.0); (num(t63516) - num(element(g_31979, 0.0))); })), Value(({ Value t63517 = get(s2_31775, NM(611), SITE(39334)); (num(t63517) - num(get(P14_31780, NM(893), SITE(39335)))); })), get(s2_31775, NM(611), SITE(39336)), (truthy(get(P14_31780, NM(315), SITE(39340))) ? ({ const Value t63518[] = {({ const Value t63519 = get(s2_31775, NM(110), SITE(39337)); truthy(t63519) ? t63519 : get(tone3_31756, NM(870), SITE(39338)); }), Value(0.8)}; call(G.dark3_3240, undefined, t63518, uint32_t(2)); }) : get(tone3_31756, NM(870), SITE(39339)))}; call(ring5_31778, undefined, t63515, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_31775, NM(9), SITE(39341)), TX(2378))) {
(void)call(hull32_31777, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_31775, NM(9), SITE(39342)), TX(621))) {
{
Value g_31980 = ({ const Value t63520[] = {({ const double t63522 = (({ Value t63521 = get(s2_31775, NM(30), SITE(39343)); (num(t63521) - num(get(s2_31775, NM(38), SITE(39344)))); }) / 2.0); truthy(t63522) ? Value(t63522) : get(s2_31775, NM(30), SITE(39345)); }), Value(0.0), Value((num(D9_31788->v) / 2.0))}; call(G.clamp_25, undefined, t63520, uint32_t(3)); });
(void)({ const Value t63523[] = {({ Obj* t63524 = object(4); copyInto(t63524, s2_31775); t63524->put(NM(180), Value(({ Value t63525 = get(s2_31775, NM(180), SITE(39346)); Jmax(num(t63525), (0.36 * num(get(s2_31775, NM(167), SITE(39347))))); }))); t63524->put(NM(1673), Value(({ Value t63526 = get(s2_31775, NM(1673), SITE(39348)); Jmax(num(t63526), (0.36 * num(get(s2_31775, NM(167), SITE(39349))))); }))); t63524->put(NM(513), g_31980); Value{t63524}; }), null}; call(roof4_31776, undefined, t63523, uint32_t(2)); });
}
} else {
{
Value p0_31981 = f3797(get(s2_31775, NM(584), SITE(39350)), cut3_31758, c0_31759, c1_31760);
if (!truthy(p0_31981)) {
continue;
}
Value p_31982 = ({ const Value t63527[] = {p0_31981}; call(G.ccw_3226, undefined, t63527, uint32_t(1)); });
if (!truthy(get(s2_31775, NM(1683), SITE(39351)))) {
(void)({ Value t63528 = Value(function(w3838, "", 0, {Value(reinterpret_cast<uint64_t>(B12_31787), 0)}, 2)); f3836(p0_31981, t63528, f3831(Value(0.0), 0.0, (-1.0), ex_31782, eb_31783), col_31786->v, U2_31765, over21_31793, f3_31753, s2_31775, V3_31757, at14_31781); });
}
for (Walk t63529(({ const Value t63530[] = {p_31982}; call(G.pieces2_3230, undefined, t63530, uint32_t(1)); })); t63529.next();) { Value e2_31990 = t63529.now();
(void)({ Value t63534 = ({ const Value t63531 = e2_31990; ({ const Value t63532[] = {Value(function(w3839, "", 1, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0)}, 2))}; invoke(t63531, NM(41), SITE(39352), t63532, uint32_t(1)); }); }); double t63535 = G.PLAIN4_3237; Value t63536 = ({ const Value t63533[] = {col_31786->v, Value(0.9)}; call(G.dark3_3240, undefined, t63533, uint32_t(2)); }); f3834(t63534, t63535, t63536, f3831(Value(0.0), 0.0, 1.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
Value e_31983 = get(s2_31775, NM(222), SITE(39353)); bool tall_31984 = ((equal(get(s2_31775, NM(1678), SITE(39354)), TX(1761)) || ((less(get(s2_31775, NM(817), SITE(39355)), Value(2.0), 1) && less(get(s2_31775, NM(30), SITE(39356)), Value(4.0), 1)) && less(D9_31788->v, Value(3.0), 1))) || (((((!truthy(r_31789) && !truthy(get(s2_31775, NM(1150), SITE(39357)))) && ({ Value t63537 = get(s2_31775, NM(38), SITE(39358)); less(t63537, Value((0.8 * num(get(s2_31775, NM(429), SITE(39359))))), 1); })) && (less(lengthOf(e_31983, SITE(39360)), Value(9.0), 1) || (less(get(s2_31775, NM(167), SITE(39361)), Value(14.0), 1) && less(get(s2_31775, NM(1561), SITE(39362)), Value(6.0), 1)))) && less(get(s2_31775, NM(30), SITE(39363)), Value(4.0), 1)) && !truthy(({ const Value t63538 = get(f3_31753, NM(168), SITE(39364)); ({ const Value t63539[] = {Value(function(w3840, "", 1, {s2_31775, Value(reinterpret_cast<uint64_t>(B12_31787), 0)}, 2))}; invoke(t63538, NM(8), SITE(39365), t63539, uint32_t(1)); }); }))));
Box* win3_31985 = box(null); Box* y02_31986 = box(Value(0.0)); Box* dy_31987 = box(Value(3.0)); Box* nc_31988 = box(Value(1.0));
if (((!tall_31984 && less(lengthOf(e_31983, SITE(39366)), Value(1.0), 1)) && less(D9_31788->v, Value(3.0), 1))) {
{
Value w_31993 = ({ const Value t63540[] = {({ const Value t63541 = e_31983; ({ const Value t63542[] = {Value(function(w3841, "", 1, {}, 2))}; invoke(t63541, NM(41), SITE(39367), t63542, uint32_t(1)); }); })}; call(G.mid22_3239, undefined, t63540, uint32_t(1)); }); Value h4_31994 = ({ const Value t63543[] = {({ const Value t63544 = e_31983; ({ const Value t63545[] = {Value(function(w3842, "", 1, {}, 2))}; invoke(t63544, NM(41), SITE(39368), t63545, uint32_t(1)); }); })}; call(G.mid22_3239, undefined, t63543, uint32_t(1)); }); Value ys_31995 = ({ const Value t63552 = ({ Arr* t63546 = array(1); spread(t63546, ({ const Value t63547[] = {({ const Value t63550 = ({ const Value t63548 = e_31983; ({ const Value t63549[] = {Value(function(w3843, "", 1, {h4_31994}, 2))}; invoke(t63548, NM(4), SITE(39369), t63549, uint32_t(1)); }); }); ({ const Value t63551[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t63550, NM(41), SITE(39370), t63551, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39371)), t63547, uint32_t(1)); })); Value{t63546}; }); ({ const Value t63553[] = {Value(function(w3845, "", 2, {}, 2))}; invoke(t63552, NM(21), SITE(39372), t63553, uint32_t(1)); }); }); Value st4_31996 = ({ const Value t63554 = ys_31995; ({ const Value t63555[] = {Value(function(w3846, "", 2, {ys_31995}, 2))}; invoke(t63554, NM(4), SITE(39373), t63555, uint32_t(1)); }); }); Value xs_31997 = ({ const Value t63558 = ({ const Value t63556 = e_31983; ({ const Value t63557[] = {Value(function(w3847, "", 1, {}, 2))}; invoke(t63556, NM(41), SITE(39374), t63557, uint32_t(1)); }); }); ({ const Value t63559[] = {Value(function(w3848, "", 2, {}, 2))}; invoke(t63558, NM(21), SITE(39375), t63559, uint32_t(1)); }); }); Value g_31998 = ({ const Value t63562 = ({ const Value t63560 = xs_31997; ({ const Value t63561[] = {Value(function(w3849, "", 2, {xs_31997}, 2))}; invoke(t63560, NM(41), SITE(39376), t63561, uint32_t(1)); }); }); ({ const Value t63563[] = {Value(function(w3850, "", 1, {w_31993}, 2))}; invoke(t63562, NM(4), SITE(39377), t63563, uint32_t(1)); }); });
(void)(dy_31987->v = ({ const Value t63564[] = {(less(lengthOf(st4_31996, SITE(39380)), Value(1.0), 1) ? ({ const Value t63565[] = {({ const Value t63568 = ({ const Value t63566 = st4_31996; ({ const Value t63567[] = {Value(1.0)}; invoke(t63566, NM(197), SITE(39378), t63567, uint32_t(1)); }); }); ({ const Value t63569[] = {Value(function(w3851, "", 2, {st4_31996}, 2))}; invoke(t63568, NM(41), SITE(39379), t63569, uint32_t(1)); }); })}; call(G.mid22_3239, undefined, t63565, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_31994) * 1.5))), Value(6.0)}; call(G.clamp_25, undefined, t63564, uint32_t(3)); }));
Value dx_31999 = ({ const Value t63570[] = {(truthy(lengthOf(g_31998, SITE(39381))) ? ({ const Value t63571[] = {g_31998}; call(G.mid22_3239, undefined, t63571, uint32_t(1)); }) : Value(3.0)), Value((num(w_31993) * 1.5)), Value(6.0)}; call(G.clamp_25, undefined, t63570, uint32_t(3)); });
(void)(nc_31988->v = Value(Jmax(1.0, Jround(((num(D9_31788->v) - 0.8) / num(dx_31999))))));
(void)(y02_31986->v = Value(({ Value t63572 = element(ys_31995, 0.0); (num(t63572) - (0.3 * num(dy_31987->v))); })));
(void)(win3_31985->v = listed({Value((255.0 * Jmin(0.8, ((num(w_31993) * num(nc_31988->v)) / num(D9_31788->v))))), Value((255.0 * Jmin(0.66, (num(h4_31994) / num(dy_31987->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t63574 = ({ Value t63573 = get(s2_31775, NM(612), SITE(39382)); (num(t63573) - num(y02_31986->v)); }); (t63574 / num(dy_31987->v)); }))))), Value((num(({ const Value t63575[] = {get(s2_31775, NM(97), SITE(39383)), Value(Jround((num(get(s2_31775, NM(30), SITE(39384))) * 9.0)))}; call(G.hash_29, undefined, t63575, uint32_t(2)); })) * 255.0))}));
}
}
Value wall4_31989 = Value(function(w3852, "wall4", 3, {side7_31790, Value(tall_31984), Value(reinterpret_cast<uint64_t>(B12_31787), 0), s2_31775, U2_31765, c0_31759, c1_31760, Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(reinterpret_cast<uint64_t>(win3_31985), 0), Value(reinterpret_cast<uint64_t>(nc_31988), 0), Value(reinterpret_cast<uint64_t>(y02_31986), 0), Value(reinterpret_cast<uint64_t>(dy_31987), 0), Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0), V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0), card3_31754, Value(W8_31763), Value(T4_31764)}, 2));
{ double i_32040 = 0.0;
for (; ({ double t63577 = i_32040; less(Value(t63577), lengthOf(p_31982, SITE(39385)), 0); }); (i_32040 = (i_32040 + 1.0))) {
{
Value a2_32041 = element(p_31982, i_32040); Value b_32042 = element(p_31982, ({ double t63578 = (i_32040 + 1.0); Jmod(t63578, num(lengthOf(p_31982, SITE(39386)))); })); double dx_32043 = ({ Value t63579 = element(b_32042, 0.0); (num(t63579) - num(element(a2_32041, 0.0))); }); double dy__32044 = ({ Value t63580 = element(b_32042, 1.0); (num(t63580) - num(element(a2_32041, 1.0))); }); double g_32045 = Jhypot(dx_32043, dy__32044);
if (truthy(({ const bool t63581 = (g_32045 < 0.03); t63581 ? Value(t63581) : f3800(a2_32041, b_32042, cut3_31758, c0_31759, c1_31760); }))) {
continue;
}
double nx_32046 = (dy__32044 / g_32045); double ny_32047 = ((-dx_32043) / g_32045); Value q2_32048 = listed({listed({element(a2_32041, 0.0), element(a2_32041, 1.0), B12_31787->v}), listed({element(a2_32041, 0.0), element(a2_32041, 1.0), add(B12_31787->v, D9_31788->v)}), listed({element(b_32042, 0.0), element(b_32042, 1.0), add(B12_31787->v, D9_31788->v)}), listed({element(b_32042, 0.0), element(b_32042, 1.0), B12_31787->v})});
if (less(({ const Value t63582[] = {Value(nx_32046)}; call(G.abs10_3211, undefined, t63582, uint32_t(1)); }), Value(0.86), 1)) {
(void)f3852(q2_32048, element(a2_32041, 0.0), Value(Jsign(nx_32046)), side7_31790, tall_31984, B12_31787, s2_31775, U2_31765, c0_31759, c1_31760, D9_31788, win3_31985, nc_31988, y02_31986, dy_31987, ex_31782, eb_31783, V3_31757, at14_31781, card3_31754, W8_31763, T4_31764);
} else {
if ((ny_32047 < 0.0)) {
{
if ((less(({ const Value t63583[] = {Value(nx_32046)}; call(G.abs10_3211, undefined, t63583, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_31775, NM(611), SITE(39387)), Value(1.4), 1) && !truthy(get(s2_31775, NM(1271), SITE(39388)))))) {
(void)({ double t63585 = G.PLAIN4_3237; Value t63586 = ({ const Value t63584[] = {col_31786->v, Value(0.5)}; call(G.dark3_3240, undefined, t63584, uint32_t(2)); }); f3834(q2_32048, t63585, t63586, f3831(Value(nx_32046), ny_32047, 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
} else {
if (truthy(({ const Value t63587 = r_31789; !truthy(t63587) ? t63587 : Value((ny_32047 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_31775, NM(1150), SITE(39389)))) {
continue;
} else {
(void)({ double t63590 = ((ny_32047 > 0.97) ? G.PLAIN4_3237 : G.ROOF5_3236); Value t63591 = ({ const Value t63589 = get(tone3_31756, NM(209), SITE(39390)); truthy(t63589) ? t63589 : ((ny_32047 > 0.97) ? (less(get(s2_31775, NM(30), SITE(39392)), Value(2.0), 0) ? ({ const Value t63588[] = {col_31786->v, Value(0.8)}; call(G.dark3_3240, undefined, t63588, uint32_t(2)); }) : get(tone3_31756, NM(618), SITE(39391))) : rc_31791); }); Value t63592 = f3831(Value(nx_32046), ny_32047, 0.0, ex_31782, eb_31783); f3834(q2_32048, t63590, t63591, t63592, Value(function(w3857, "", 3, {Value(reinterpret_cast<uint64_t>(B12_31787), 0)}, 2)), undefined, V3_31757, at14_31781); });
}
}
}
}
}
} }
if (truthy(get(s2_31775, NM(1150), SITE(39393)))) {
{
Value t_32052 = get(s2_31775, NM(1150), SITE(39394)); double o_32053 = 0.45; double xm_32055 = (num(({ Value t63593 = get(s2_31775, NM(304), SITE(39395)); add(t63593, get(s2_31775, NM(610), SITE(39396))); })) / 2.0); Value top2_32056 = get(t_32052, NM(612), SITE(39397)); Value C4_32057 = ({ const Value t63594 = get(tone3_31756, NM(209), SITE(39398)); truthy(t63594) ? t63594 : rc_31791; });
Value ax2_32058 = Value(xm_32055);
for (Walk t63595(get(t_32052, NM(584), SITE(39399))); t63595.next();) { Value q2_32064 = t63595.now();
if (({ Value t63596 = element(q2_32064, 1.0); less(t63596, Value((num(top2_32056) - 0.02)), 1); })) {
(void)(ax2_32058 = element(q2_32064, 0.0));
}
}
Value ax0_32059 = ax2_32058;
for (Walk t63597(listed({listed({get(t_32052, NM(304), SITE(39400)), Value((-1.0))}), listed({get(t_32052, NM(610), SITE(39401)), Value(1.0)})})); t63597.next();) { const Value t63598 = listOf(t63597.now()); Value xx_32065 = element(t63598, 0.0); Value sx_32066 = element(t63598, 1.0);
{
Box* x_32067 = box(xx_32065); Value ax3_32068 = ax0_32059; Value top3_32069 = get(t_32052, NM(612), SITE(39402)); Box* y_32070 = box(Value(f3858(x_32067->v, true, t_32052)));

if ((less(Value(({ Value t63599 = x_32067->v; Jmax(num(t63599), num(ax3_32068)); })), c0_31759, 2) || less(Value(({ Value t63600 = x_32067->v; Jmin(num(t63600), num(ax3_32068)); })), c1_31760, 3))) {
continue;
}
{
Value v_32076 = ({ const Value t63601[] = {ax3_32068, c0_31759, c1_31760}; call(G.clamp_25, undefined, t63601, uint32_t(3)); }); Value w_32077 = ({ const Value t63602[] = {x_32067->v, c0_31759, c1_31760}; call(G.clamp_25, undefined, t63602, uint32_t(3)); });
(void)(top3_32069 = f3859(v_32076, xx_32065, t_32052, ax0_32059));
(void)(y_32070->v = f3859(w_32077, xx_32065, t_32052, ax0_32059));
(void)(ax3_32068 = v_32076);
(void)(x_32067->v = w_32077);
}
double g_32072 = ({ const double t63606 = ({ double t63605 = ({ Value t63603 = top3_32069; (num(t63603) - num(y_32070->v)); }); Jhypot(t63605, ({ Value t63604 = ax3_32068; (num(t63604) - num(x_32067->v)); })); }); truthy(t63606) ? t63606 : 1.0; }); Value n3_32073 = ({ double t63610 = ((num(sx_32066) * ({ Value t63607 = top3_32069; (num(t63607) - num(y_32070->v)); })) / g_32072); f3831(Value(t63610), (num(({ const Value t63608[] = {Value(({ Value t63609 = ax3_32068; (num(t63609) - num(x_32067->v)); }))}; call(G.abs10_3211, undefined, t63608, uint32_t(1)); })) / g_32072), 0.0, ex_31782, eb_31783); }); double th_32074 = 0.22;
(void)({ Value t63611 = listed({listed({x_32067->v, y_32070->v, Value((num(B12_31787->v) - o_32053))}), listed({x_32067->v, y_32070->v, add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({ax3_32068, top3_32069, add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({ax3_32068, top3_32069, Value((num(B12_31787->v) - o_32053))})}); double t63612 = G.ROOF5_3236; f3834(t63611, t63612, C4_32057, n3_32073, Value(function(w3860, "", 3, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(x_32067), 0), Value(reinterpret_cast<uint64_t>(y_32070), 0)}, 2)), undefined, V3_31757, at14_31781); });
(void)({ Value t63614 = listed({listed({x_32067->v, Value((num(y_32070->v) - th_32074)), Value((num(B12_31787->v) - o_32053))}), listed({x_32067->v, Value((num(y_32070->v) - th_32074)), add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({ax3_32068, Value((num(top3_32069) - th_32074)), add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({ax3_32068, Value((num(top3_32069) - th_32074)), Value((num(B12_31787->v) - o_32053))})}); double t63615 = G.PLAIN4_3237; Value t63616 = ({ const Value t63613[] = {rc_31791, Value(0.5)}; call(G.dark3_3240, undefined, t63613, uint32_t(2)); }); f3834(t63614, t63615, t63616, f3831(Value(0.0), (-1.0), 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
(void)({ Value t63618 = listed({listed({x_32067->v, Value((num(y_32070->v) - th_32074)), Value((num(B12_31787->v) - o_32053))}), listed({x_32067->v, y_32070->v, Value((num(B12_31787->v) - o_32053))}), listed({x_32067->v, y_32070->v, add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({x_32067->v, Value((num(y_32070->v) - th_32074)), add(add(B12_31787->v, D9_31788->v), Value(o_32053))})}); double t63619 = G.PLAIN4_3237; Value t63620 = ({ const Value t63617[] = {rc_31791, Value(0.8)}; call(G.dark3_3240, undefined, t63617, uint32_t(2)); }); f3834(t63618, t63619, t63620, f3831(sx_32066, 0.0, 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
{
Value q2_32081 = f3797(get(t_32052, NM(584), SITE(39403)), cut3_31758, c0_31759, c1_31760);
if (truthy(q2_32081)) {
(void)({ Value t63621 = Value(function(w3861, "", 0, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(o_32053)}, 2)); f3836(q2_32081, t63621, f3831(Value(0.0), 0.0, (-1.0), ex_31782, eb_31783), rc_31791, U2_31765, over21_31793, f3_31753, s2_31775, V3_31757, at14_31781); });
}
}
if ((less(get(t_32052, NM(304), SITE(39404)), c0_31759, 1) && less(get(t_32052, NM(610), SITE(39405)), c1_31760, 0))) {
(void)({ Value t63625 = ({ const Value t63623 = ({ const Value t63622[] = {listed({listed({get(t_32052, NM(304), SITE(39406)), Value(f3858(get(t_32052, NM(304), SITE(39407)), true, t_32052))}), listed({ax2_32058, top2_32056}), listed({get(t_32052, NM(610), SITE(39408)), Value(f3858(get(t_32052, NM(610), SITE(39409)), true, t_32052))}), listed({ax2_32058, Value((num(top2_32056) - 0.3))})})}; call(G.ccw_3226, undefined, t63622, uint32_t(1)); }); ({ const Value t63624[] = {Value(function(w3862, "", 1, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(o_32053)}, 2))}; invoke(t63623, NM(41), SITE(39410), t63624, uint32_t(1)); }); }); double t63626 = G.PLAIN4_3237; f3834(t63625, t63626, rc_31791, f3831(Value(0.0), 0.0, 1.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
}
if (truthy(r_31789)) {
(void)({ const Value t63627[] = {r_31789, wall4_31989}; call(roof4_31776, undefined, t63627, uint32_t(2)); });
}
if (less(get(P14_31780, NM(893), SITE(39411)), Value(0.05), 1)) {
{
Value y12_32083 = add(get(s2_31775, NM(611), SITE(39412)), Value(0.02)); double y_32084 = (num(y12_32083) - num(get(P14_31780, NM(893), SITE(39413)))); Value c2_32085 = (truthy(get(P14_31780, NM(315), SITE(39417))) ? ({ const Value t63628[] = {({ const Value t63629 = get(s2_31775, NM(110), SITE(39414)); truthy(t63629) ? t63629 : get(tone3_31756, NM(870), SITE(39415)); }), Value(0.8)}; call(G.dark3_3240, undefined, t63628, uint32_t(2)); }) : get(tone3_31756, NM(870), SITE(39416))); Value g_32086 = ({ const Value t63632 = ({ const Value t63631 = ({ const Value t63630[] = {get(s2_31775, NM(584), SITE(39418)), add(get(s2_31775, NM(611), SITE(39419)), Value(0.15))}; call(G.span5_3213, undefined, t63630, uint32_t(2)); }); truthy(t63631) ? t63631 : listed({get(s2_31775, NM(304), SITE(39420)), get(s2_31775, NM(610), SITE(39421))}); }); ({ const Value t63633[] = {Value(function(w3863, "", 1, {c0_31759, c1_31760}, 2))}; invoke(t63632, NM(41), SITE(39422), t63633, uint32_t(1)); }); });
(void)({ Value t63634 = listed({listed({element(g_32086, 0.0), Value(y_32084), B12_31787->v}), listed({element(g_32086, 1.0), Value(y_32084), B12_31787->v}), listed({element(g_32086, 1.0), y12_32083, B12_31787->v}), listed({element(g_32086, 0.0), y12_32083, B12_31787->v})}); double t63635 = G.PLAIN4_3237; f3834(t63634, t63635, c2_32085, f3831(Value(0.0), 0.0, (-1.0), ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
for (Walk t63636(listed({listed({element(g_32086, 0.0), Value((-1.0))}), listed({element(g_32086, 1.0), Value(1.0)})})); t63636.next();) { const Value t63637 = listOf(t63636.now()); Value x_32088 = element(t63637, 0.0); Value sx_32089 = element(t63637, 1.0);
if ((less(x_32088, c0_31759, 1) && less(x_32088, c1_31760, 0))) {
(void)({ Value t63638 = listed({listed({x_32088, Value(y_32084), B12_31787->v}), listed({x_32088, Value(y_32084), add(B12_31787->v, D9_31788->v)}), listed({x_32088, y12_32083, add(B12_31787->v, D9_31788->v)}), listed({x_32088, y12_32083, B12_31787->v})}); double t63639 = G.PLAIN4_3237; f3834(t63638, t63639, c2_32085, f3831(sx_32089, 0.0, 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
(void)({ Value t63640 = listed({listed({element(g_32086, 0.0), Value(y_32084), add(B12_31787->v, D9_31788->v)}), listed({element(g_32086, 1.0), Value(y_32084), add(B12_31787->v, D9_31788->v)}), listed({element(g_32086, 1.0), y12_32083, add(B12_31787->v, D9_31788->v)}), listed({element(g_32086, 0.0), y12_32083, add(B12_31787->v, D9_31788->v)})}); double t63641 = G.PLAIN4_3237; f3834(t63640, t63641, c2_32085, f3831(Value(0.0), 0.0, 1.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
}
}
}
}
if (truthy(({ const Value t63642 = r_31789; !truthy(t63642) ? t63642 : Value(equal(get(r_31789, NM(9), SITE(39423)), TX(1838))); }))) {
{
(void)({ const double t63643 = 0.0; set(over21_31793->v, NM(7), Value(t63643), SITE(39424)); t63643; });
(void)({ const Value t63644[] = {get(r_31789, NM(584), SITE(39425)), r_31789, Value(false)}; call(round13_31779, undefined, t63644, uint32_t(3)); });
}
}
}
}
return V3_31757;
}
// function 102640
Value w3892(const Call& c) { (void)c;     Value a2_32255 = c[0]; Value b2_32256 = c[1]; 
return Value((num(a2_32255) - num(b2_32256)));
}
// pt 103962
Value f4015(double t_33022, Value a2_33016, Value b_33017, Value sag_33018) { 
return listed({({ Value t65494 = element(a2_33016, 0.0); add(t65494, Value((({ Value t65493 = element(b_33017, 0.0); (num(t65493) - num(element(a2_33016, 0.0))); }) * t_33022))); }), Value(({ Value t65497 = ({ Value t65496 = element(a2_33016, 1.0); add(t65496, Value((({ Value t65495 = element(b_33017, 1.0); (num(t65495) - num(element(a2_33016, 1.0))); }) * t_33022))); }); (num(t65497) - (((4.0 * num(sag_33018)) * t_33022) * (1.0 - t_33022))); })), ({ Value t65499 = element(a2_33016, 2.0); add(t65499, Value((({ Value t65498 = element(b_33017, 2.0); (num(t65498) - num(element(a2_33016, 2.0))); }) * t_33022))); })});
}
// poles2 104137
Value f4039(Value sc_33192, Value L2_33193, Value at14_33194, Value out8_33195, Value q2_33196, Value V3_33197) { Globals& G = *now_; 
Value w_33198 = get(sc_33192, NM(30), SITE(40875)); double G15_33199 = 31.0; Value S03_33200 = get(out8_33195, NM(64), SITE(40876)); Value S110_33201 = add(S03_33200, get(out8_33195, NM(11), SITE(40877))); double H6_33202 = 10.4;
{ Box* i_33207 = box(Value((std::floor((num(S03_33200) / G15_33199)) - 1.0)));
for (bool t65724 = false;; t65724 = true) { if (t65724) { i_33207 = box(i_33207->v); (i_33207->v = Value((num(i_33207->v) + 1.0)));
 } if (!less(Value(((num(i_33207->v) * G15_33199) + 4.0)), S110_33201, 0)) break;
{
double X_33208 = ((num(i_33207->v) * G15_33199) + 4.0);
if ((less(Value(X_33208), S03_33200, 0) || !truthy(f4040(X_33208, q2_33196, out8_33195)))) {
continue;
}
Value p_33209 = ({ const Value t65725 = sc_33192; ({ const Value t65726[] = {Value(X_33208), out8_33195}; invoke(t65725, NM(156), SITE(40878), t65726, uint32_t(2)); }); }); double o_33210 = f4041(p_33209);
(void)({ const Value t65727 = sc_33192; ({ const Value t65728[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(0.3), Value(H6_33202), Value(0.3), G.GREY4_3337}; invoke(t65727, NM(861), SITE(40879), t65728, uint32_t(8)); }); });
(void)({ const Value t65729 = sc_33192; ({ const Value t65730[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t65729, NM(861), SITE(40880), t65730, uint32_t(9)); }); });
(void)({ const Value t65731 = sc_33192; ({ const Value t65732[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t65731, NM(861), SITE(40881), t65732, uint32_t(9)); }); });
(void)({ const Value t65733 = sc_33192; ({ const Value t65734[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t65733, NM(861), SITE(40882), t65734, uint32_t(9)); }); });
(void)({ const Value t65735 = sc_33192; ({ const Value t65736[] = {L2_33193, p_33209, at14_33194, Value(o_33210), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t65735, NM(861), SITE(40883), t65736, uint32_t(9)); }); });
if (less(f4042(2.0, w_33198, i_33207), Value(0.55), 0)) {
for (Walk t65737(listed({Value((-0.52)), Value(0.52)})); t65737.next();) { Value d_33214 = t65737.now();
(void)({ const Value t65738 = sc_33192; ({ const Value t65739[] = {L2_33193, p_33209, at14_33194, add(Value(o_33210), d_33214), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t65738, NM(861), SITE(40884), t65739, uint32_t(9)); }); });
}
}
if (less(f4042(5.0, w_33198, i_33207), Value(0.6), 0)) {
{
(void)({ const Value t65740 = sc_33192; ({ const Value t65741[] = {L2_33193, p_33209, at14_33194, Value((o_33210 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3337, Value(5.6)}; invoke(t65740, NM(861), SITE(40885), t65741, uint32_t(9)); }); });
(void)({ const Value t65742 = get(out8_33195, NM(226), SITE(40886)); ({ const Value t65743[] = {made(SHAPE(570), {({ const Value t65744[] = {p_33209, Value((o_33210 + 1.2)), add(get(p_33209, NM(186), SITE(40887)), Value(5.5))}; call(at14_33194, undefined, t65744, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t65742, NM(5), SITE(40888), t65743, uint32_t(1)); }); });
}
}
if (!truthy(f4040((X_33208 + G15_33199), q2_33196, out8_33195))) {
continue;
}
Value n3_33212 = ({ const Value t65745 = sc_33192; ({ const Value t65746[] = {Value((X_33208 + G15_33199)), out8_33195}; invoke(t65745, NM(156), SITE(40889), t65746, uint32_t(2)); }); });
for (Walk t65747(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t65747.next();) { const Value t65748 = listOf(t65747.now()); Value d_33215 = element(t65748, 0.0); Value h4_33216 = element(t65748, 1.0); Value sag_33217 = element(t65748, 2.0);
(void)({ Value t65751 = ({ const Value t65749[] = {sc_33192, out8_33195, Value(X_33208), add(Value(o_33210), d_33215), add(get(p_33209, NM(186), SITE(40890)), h4_33216)}; call(G.place4_3328, undefined, t65749, uint32_t(5)); }); f4014(V3_33197, t65751, ({ const Value t65750[] = {sc_33192, out8_33195, Value((X_33208 + G15_33199)), add(Value(f4041(n3_33212)), d_33215), add(get(n3_33212, NM(186), SITE(40891)), h4_33216)}; call(G.place4_3328, undefined, t65750, uint32_t(5)); }), sag_33217, 5.0); });
}
}
} }
return undefined;
}
// function 106931
Value w4198(const Call& c) { (void)c;   const double g_34114 = num(c.fn->held_()[0]);  Value t_34115 = c[0]; 
return Value(((-num(t_34115)) / g_34114));
}
// function 107010
Value w4221(const Call& c) { (void)c;     Value q2_34198 = c[0]; 
return element(get(q2_34198, NM(584), SITE(41826)), 2.0);
}
// asking2 143796
Value f4571(Value s2_36158, Value c2_36159, Value k_36160, Value base9_36161, Box* HANDS2_35931, Box* ch2_35949, Box* stamp3_35942) { Globals& G = *now_; 
Value D9_36162 = element(G.DOOMED_164, k_36160); Value d_36163 = get(get(s2_36158, NM(1852), SITE(44018)), NM(1855), SITE(44019)); Value asked5_36164 = ({ const Value t71042 = ({ Value t71040; t71040 = ({ const Value t71041 = d_36163; if (t71041.none()) goto L71039; get(t71041, NM(1891), SITE(44020)); }); L71039: t71040; }); truthy(t71042) ? t71042 : Value(array()); }); bool all6_36165 = less(lengthOf(asked5_36164, SITE(44021)), Value(2.0), 1); Value g_36166 = get(base9_36161, NM(1883), SITE(44022));
for (Walk t71043(listed({TX(2730), TX(2731), TX(2732)})); t71043.next();) { Value w_36167 = t71043.now();
(void)({ const Value t71044 = g_36166; ({ const Value t71045[] = {(truthy(({ const Value t71047 = asked5_36164; ({ const Value t71048[] = {w_36167}; invoke(t71047, NM(249), SITE(44027), t71048, uint32_t(1)); }); })) ? made(SHAPE(679), {get(element(HANDS2_35931->v, w_36167), NM(18), SITE(44023)), element(get(D9_36162, NM(1167), SITE(44024)), w_36167), Value(array())}) : made(SHAPE(676), {TX(26), listed({({ const Value t71046[] = {glue({TX(2733), get(element(HANDS2_35931->v, w_36167), NM(18), SITE(44025))}), listed({TX(43), get(c2_36159, NM(1), SITE(44026)), w_36167}), made(SHAPE(689), {TX(2734), (truthy(f4577(s2_36158, c2_36159, stamp3_35942)) ? TX(26) : TX(2655))})}; call(ch2_35949->v, undefined, t71046, uint32_t(3)); })})}))}; invoke(t71044, NM(5), SITE(44028), t71045, uint32_t(1)); }); });
}
return ({ Obj* t71049 = object(5); copyInto(t71049, base9_36161); t71049->put(NM(1865), get(D9_36162, NM(18), SITE(44029))); t71049->put(NM(1321), Value(all6_36165)); t71049->put(NM(513), listed({TX(1100), Value(toStr(get(c2_36159, NM(1), SITE(44030))))})); t71049->put(NM(60), (all6_36165 ? glue({TX(2735), get(D9_36162, NM(1870), SITE(44031))}) : get(D9_36162, NM(497), SITE(44032)))); Value{t71049}; });
}
// here3 143365
Value f4577(Value s2_36181, Value c2_36182, Box* stamp3_35942) { 
return ({ const Value t71083 = ({ const Value t71080 = ({ const Value t71079 = c2_36182; !truthy(t71079) ? t71079 : Value(!truthy(get(c2_36182, NM(1841), SITE(44060)))); }); !truthy(t71080) ? t71080 : Value(!truthy(get(c2_36182, NM(1878), SITE(44061)))); }); !truthy(t71083) ? t71083 : Value(({ Value t71082 = get(c2_36182, NM(904), SITE(44062)); less(t71082, ({ const Value t71081[] = {s2_36181}; call(stamp3_35942->v, undefined, t71081, uint32_t(1)); }), 2); })); });
}
// dream2 143366
Value f4585(Value s2_36192, Box* die2_35948) { Globals& G = *now_; 
Value l_36193 = ({ const Value t71098 = global(NM(2), SITE(44085)); ({ const Value t71099[] = {G.DOOMED_164}; invoke(t71098, NM(421), SITE(44086), t71099, uint32_t(1)); }); }); Value gone2_36194 = ({ const Value t71100 = get(get(s2_36192, NM(1852), SITE(44087)), NM(1858), SITE(44088)); truthy(t71100) ? t71100 : Value(array()); }); double n3_36195 = std::floor(({ Value t71103 = ({ const Value t71101[] = {({ const Value t71102 = get(s2_36192, NM(86), SITE(44089)); truthy(t71102) ? t71102 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_35948->v, undefined, t71101, uint32_t(3)); }); (num(t71103) * num(lengthOf(l_36193, SITE(44090)))); })); Value d_36196 = get(get(s2_36192, NM(1852), SITE(44091)), NM(1855), SITE(44092));
if (truthy(d_36196)) {
return listed({get(d_36196, NM(117), SITE(44093))});
}
return ({ const Value t71108 = ({ const Value t71106 = ({ const Value t71104 = l_36193; ({ const Value t71105[] = {Value(function(w4586, "", 2, {l_36193, Value(n3_36195)}, 2))}; invoke(t71104, NM(41), SITE(44094), t71105, uint32_t(1)); }); }); ({ const Value t71107[] = {Value(function(w4587, "", 1, {gone2_36194}, 2))}; invoke(t71106, NM(4), SITE(44095), t71107, uint32_t(1)); }); }); ({ const Value t71109[] = {Value(0.0), Value(2.0)}; invoke(t71108, NM(197), SITE(44096), t71109, uint32_t(2)); }); });
}
// function 146624
Value w4875(const Call& c) { Globals& G = *now_; (void)c;     Value i_37109 = c[0]; 
return element(get(element(G.T3_4349, i_37109), NM(1811), SITE(47317)), 2.0);
}
// M7 148126
Value f4962(Value q2_37466, double left_37455) { 
return add(Value(left_37455), q2_37466);
}
// function 151771
Value w5248(const Call& c) { (void)c;   const Value u_38378 = c.fn->held_()[0]; const Value t_38377 = c.fn->held_()[1];  Value p2_38384 = c[0]; 
return f5222(p2_38384, Value(0.62), Value(1.42), u_38378, 0.98, 0.95, t_38377);
}
// function 151863
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38441 = c.fn->held_()[0]; const Value t0_38432 = c.fn->held_()[1]; const Value G15_38427 = c.fn->held_()[2]; const Value c3_38435 = c.fn->held_()[3]; const double hx7_38438 = num(c.fn->held_()[4]); const double hy2_38439 = num(c.fn->held_()[5]); const Value l_38437 = c.fn->held_()[6]; const Value c22_38434 = c.fn->held_()[7]; const Value d_38425 = c.fn->held_()[8];  Value p_38443 = c[0]; 
if (less(t_38441, add(t0_38432, Value(0.8)), 0)) {
(void)({ const Value t78057[] = {p_38443, G15_38427}; call(G.wiper_4792, undefined, t78057, uint32_t(2)); });
}
if (truthy(({ const Value t78058[] = {t_38441, add(t0_38432, Value(0.9)), c3_38435}; call(G.on6_4774, undefined, t78058, uint32_t(3)); }))) {
(void)({ const Value t78059 = p_38443; ({ const Value t78060[] = {Value(hx7_38438), Value(hy2_38439), Value(function(w5269, "", 1, {l_38437}, 2))}; invoke(t78059, NM(410), SITE(49296), t78060, uint32_t(3)); }); });
}
if (truthy(({ const Value t78062 = ({ const Value t78061[] = {t_38441, c22_38434, c3_38435}; call(G.on6_4774, undefined, t78061, uint32_t(3)); }); !truthy(t78062) ? t78062 : Value(!equal(get(d_38425, NM(117), SITE(49297)), TX(2500))); }))) {
if (equal(get(d_38425, NM(117), SITE(49298)), TX(1275))) { (void)({ const Value t78063[] = {p_38443, get(G15_38427, NM(110), SITE(49299)), Value(1.3)}; call(G.backseat_4803, undefined, t78063, uint32_t(3)); });
 } else { (void)({ const Value t78064[] = {p_38443, get(G15_38427, NM(110), SITE(49300)), Value(1.3), Value(equal(get(d_38425, NM(117), SITE(49301)), TX(4139)))}; call(G.onseat_4802, undefined, t78064, uint32_t(4)); });
 }
}
return undefined;
}
// view 152026
Value w5307(const Call& c) { (void)c;   const Value P14_38565 = c.fn->held_()[0];  Value t_38573 = c[0]; 
return listed({add(get(P14_38565, NM(110), SITE(49413)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 152096
Value w5335(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38661 = c[0]; 
return ({ const Value t78375[] = {p2_38661, Value(1.0)}; call(G.shadesOn_4780, undefined, t78375, uint32_t(2)); });
}
// fx 152128
Value w5351(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38680 = c.fn->held_()[0]; const double hit2_38674 = num(c.fn->held_()[1]); const Value X_38673 = c.fn->held_()[2];  Value x__38697 = c[0]; Value V3_38698 = c[1]; 
if (less(t_38680, Value((hit2_38674 + 1.4)), 0)) {
{ double n3_38699 = 0.0;
for (; (n3_38699 < 12.0); (n3_38699 = (n3_38699 + 1.0))) {
{
double q2_38700 = ((n3_38699 / 12.0) * hit2_38674); double u_38701 = ((num(t_38680) - q2_38700) / 1.5);
if (((u_38701 > 0.0) && (u_38701 < 1.0))) {
{
(void)({ Value t78431 = ({ const Value t78428 = V3_38698; ({ const Value t78429[] = {Value((num(add(X_38673, Value(f5339(Value(q2_38700), hit2_38674)))) - 0.6))}; invoke(t78428, NM(90), SITE(49574), t78429, uint32_t(1)); }); }); double t78432 = ({ Value t78430 = get(V3_38698, NM(33), SITE(49575)); (num(t78430) - ((0.1 + (u_38701 * 0.8)) * num(get(V3_38698, NM(117), SITE(49576))))); }); double t78433 = ((0.2 + (u_38701 * 0.6)) * num(get(V3_38698, NM(117), SITE(49577)))); Value t78434 = listed({Value(150.0), Value(120.0), Value(86.0)}); f55(x__38697, t78431, Value(t78432), t78433, t78434, Value((0.6 * (1.0 - u_38701))), Value(n3_38699)); });
if (truthy(Jmod(n3_38699, 2.0))) {
{
(void)({ const Value t78435 = G.SPUD__4810; set(x__38697, NM(49), t78435, SITE(49578)); t78435; });
(void)({ const Value t78436 = x__38697; invoke(t78436, NM(141), SITE(49579), nullptr, uint32_t(0)); });
(void)({ const Value t78437 = x__38697; ({ const Value t78438[] = {({ const Value t78439 = V3_38698; ({ const Value t78440[] = {({ Value t78441 = add(add(X_38673, Value(f5339(Value(q2_38700), hit2_38674))), Value((0.3 * u_38701))); add(t78441, Value((0.1 * Jmod(n3_38699, 3.0)))); })}; invoke(t78439, NM(90), SITE(49580), t78440, uint32_t(1)); }); }), Value(({ Value t78443 = get(V3_38698, NM(33), SITE(49581)); (num(t78443) - ({ double t78442 = ((((2.2 * u_38701) - ((2.3 * u_38701) * u_38701)) + 0.1) * (0.7 + (Jmod(n3_38699, 4.0) * 0.2))); (t78442 * num(get(V3_38698, NM(117), SITE(49582)))); })); })), Value((0.05 * num(get(V3_38698, NM(117), SITE(49583))))), Value(0.0), G.TAU73_4771}; invoke(t78437, NM(158), SITE(49584), t78438, uint32_t(5)); }); });
(void)({ const Value t78444 = x__38697; invoke(t78444, NM(143), SITE(49585), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 152187
Value w5367(const Call& c) { (void)c;   const Value X_38734 = c.fn->held_()[0]; const bool second2_38743 = truthy(c.fn->held_()[1]); const double s2_38744 = num(c.fn->held_()[2]); const Value t_38742 = c.fn->held_()[3];  Value p_38755 = c[0]; 
return ({ const Value t78519 = p_38755; ({ const Value t78520[] = {X_38734, Value((-0.14)), Value(function(w5368, "", 1, {Value(second2_38743), Value(s2_38744), t_38742}, 2))}; invoke(t78519, NM(410), SITE(49639), t78520, uint32_t(3)); }); });
}
// at 152728
Value w5485(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39206 = c.fn->held_()[0]; const Value mx_39209 = c.fn->held_()[1]; const Value d_39208 = c.fn->held_()[2]; const Value y_39211 = c.fn->held_()[3]; const bool gas_39210 = truthy(c.fn->held_()[4]);  Value t_39212 = c[0]; 
Value put5_39213 = ({ const Value t79379[] = {t_39212, Value(0.9), Value(1.6)}; call(G.S21_4831, undefined, t79379, uint32_t(3)); }); Value m3_39214 = ({ Value t79380 = get(c2_39206, NM(889), SITE(50148)); Value t79381 = listed({listed({Value(0.0), mx_39209, TX(3827)}), listed({Value(1.65), mx_39209, TX(1100), made(SHAPE(98), {TX(3677)})}), listed({Value(3.2), mx_39209, (equal(get(c2_39206, NM(889), SITE(50149)), TX(2730)) ? TX(806) : TX(3827))})}); f4980(t_39212, t79380, t79381, made(SHAPE(177), {Value((-num(d_39208)))})); }); Value hx7_39215 = ({ const Value t79382[] = {Value((num(mx_39209) - (num(d_39208) * 0.4))), Value((num(mx_39209) - (num(d_39208) * 0.54))), put5_39213}; call(G.mix27_4827, undefined, t79382, uint32_t(3)); }); Value hy2_39216 = ({ const Value t79383[] = {Value(1.34), Value((num(y_39211) - 0.12)), put5_39213}; call(G.mix27_4827, undefined, t79383, uint32_t(3)); });
if (less(t_39212, Value(1.65), 0)) {
(void)f4981(m3_39214, hx7_39215, hy2_39216, made(SHAPE(813), {Value(1.0)}));
} else {
if (less(t_39212, Value(3.2), 0)) {
{
(void)({ const Value t79384 = made(SHAPE(936), {Value(0.6)}); set(m3_39214, NM(614), t79384, SITE(50150)); t79384; });
(void)({ double t79386 = (num(mx_39209) - (num(d_39208) * 0.5)); f4981(m3_39214, Value(t79386), add(y_39211, Value((0.03 * num(({ const Value t79385[] = {t_39212, Value(1.72)}; call(G.swing2_4608, undefined, t79385, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(926), {made(SHAPE(927), {Value(({ Value t79389 = ({ const Value t79387[] = {t_39212, Value(0.06), Value(0.42)}; call(G.S21_4831, undefined, t79387, uint32_t(3)); }); (num(t79389) * (1.0 - num(({ const Value t79388[] = {t_39212, Value(3.5), Value(3.85)}; call(G.S21_4831, undefined, t79388, uint32_t(3)); })))); }))}), listed({m3_39214}), listed({Value(function(w5486, "", 1, {t_39212, hx7_39215, hy2_39216, Value(gas_39210)}, 2))})});
}
// function 152736
Value w5487(const Call& c) { (void)c;   const bool gas_39210 = truthy(c.fn->held_()[0]);  Value p2_39218 = c[0]; 
if (gas_39210) {
{
(void)({ const Value t79392 = p2_39218; ({ const Value t79393[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t79394 = p2_39218; ({ const Value t79395[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4261)}), listed({Value(0.6), TX(1717)}), listed({Value(1.0), TX(4262)})}; invoke(t79394, NM(201), SITE(50152), t79395, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t79392, NM(108), SITE(50153), t79393, uint32_t(7)); }); });
(void)({ const Value t79396 = p2_39218; ({ const Value t79397[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3582)}; invoke(t79396, NM(108), SITE(50154), t79397, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t79398 = p2_39218; ({ const Value t79399[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1611), Value(1.0), Value(0.015)}; invoke(t79398, NM(108), SITE(50155), t79399, uint32_t(7)); }); });
(void)({ const Value t79400 = p2_39218; ({ const Value t79401[] = {Value(0.03), Value(0.005), Value(0.03), TX(326)}; invoke(t79400, NM(94), SITE(50156), t79401, uint32_t(4)); }); });
(void)({ const Value t79402 = p2_39218; ({ const Value t79403[] = {TX(4264), Value(0.0), TX(3720), Value(0.014)}; invoke(t79402, NM(766), SITE(50157), t79403, uint32_t(4)); }); });
}
}
return undefined;
}
// book 155516
Value f5608(Value c2_39747, Value d_39748) { Globals& G = *now_; 
const Value t80293 = c2_39747; needObject(t80293); Value P14_39749 = get(t80293, NM(614), SITE(50812)); Value G15_39750 = get(t80293, NM(404), SITE(50813)); Value a2_39751 = ({ const Value t80294[] = {P14_39749, Value(1.6)}; call(G.spot5_4949, undefined, t80294, uint32_t(2)); }); double len_39752 = 10.6; double A3_39753 = 3.5; double B12_39754 = 7.2; Value view10_39755 = listed({Value((num(add(add(get(G15_39750, NM(514), SITE(50814)), a2_39751), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(842), {Value(len_39752), listed({Value(A3_39753), Value(B12_39754)}), Value(function(w5609, "view", 1, {Value(A3_39753), Value(B12_39754), P14_39749, view10_39755}, 2)), listed({listed({Value(0.5), TX(4169), TX(4348)})}), listed({listed({Value((B12_39754 + 0.5)), TX(974), Value(0.0), Value(0.7)})}), Value(function(w5610, "at", 1, {a2_39751, Value(B12_39754), Value(A3_39753), d_39748, P14_39749}, 0))});
}
// function 155573
Value w5619(const Call& c) { Globals& G = *now_; (void)c;   const Value table9_39773 = c.fn->held_()[0]; const Value t_39776 = c.fn->held_()[1]; const double B12_39772 = num(c.fn->held_()[2]); const Value d_39765 = c.fn->held_()[3]; const Value pour_39777 = c.fn->held_()[4]; const bool late_39778 = truthy(c.fn->held_()[5]);  Value p_39793 = c[0]; 
(void)({ const Value t80338 = p_39793; ({ const Value t80339[] = {table9_39773, Value(0.0), Value(function(w5620, "", 1, {t_39776, Value(B12_39772), d_39765}, 2))}; invoke(t80338, NM(410), SITE(50844), t80339, uint32_t(3)); }); });
Value q2_39794 = (truthy(pour_39777) ? listed({add(table9_39773, Value(0.22)), Value(1.3), Value(0.7)}) : (late_39778 ? null : listed({add(table9_39773, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_39794)) {
(void)({ const Value t80340 = p_39793; ({ const Value t80341[] = {element(q2_39794, 0.0), element(q2_39794, 1.0), Value(function(w5623, "", 1, {}, 2)), element(q2_39794, 2.0)}; invoke(t80340, NM(410), SITE(50845), t80341, uint32_t(4)); }); });
}
if (truthy(({ const Value t80342[] = {t_39776, Value((B12_39772 + 0.9)), Value((B12_39772 + 3.0))}; call(G.on11_4944, undefined, t80342, uint32_t(3)); }))) {
(void)({ const Value t80343 = p_39793; ({ const Value t80344[] = {listed({listed({add(table9_39773, Value(0.06)), Value(1.33)}), listed({add(table9_39773, Value(0.03)), Value(1.12)}), listed({add(table9_39773, Value(0.02)), Value(0.95)})}), TX(4357), Value(0.012)}; invoke(t80343, NM(168), SITE(50846), t80344, uint32_t(3)); }); });
}
return undefined;
}
// applyCar 160492
Value f5648(Value load_39911) { Globals& G = *now_; if (missing(load_39911)) load_39911 = Value(true); 
(void)call(G.mineNow_5189, undefined, nullptr, uint32_t(0));
if (truthy(load_39911)) {
(void)f5702();
}
Value car3_39912 = ({ Value t80625 = G.S36_5175; ({ const Value t80624 = ({ Value t80623 = get(G.S36_5175, NM(92), SITE(51090)); f5645(t80623, get(G.S36_5175, NM(1000), SITE(51091))); }); set(t80625, NM(910), t80624, SITE(51092)); t80624; }); });
if (!truthy(get(G.S36_5175, NM(2191), SITE(51093)))) {
(void)({ const Value t80626 = G.store4_4106; ({ const Value t80627[] = {TX(2441), get(G.S36_5175, NM(92), SITE(51094))}; invoke(t80626, NM(162), SITE(51095), t80627, uint32_t(2)); }); });
}
(void)({ const Value t80628 = G.U_107; ({ const Value t80629[] = {get(get(G.S36_5175, NM(1015), SITE(51096)), NM(843), SITE(51097)), ({ Value t80630 = G.cars5_5153; element(t80630, get(G.S36_5175, NM(92), SITE(51098))); })}; invoke(t80628, NM(162), SITE(51099), t80629, uint32_t(2)); }); });
(void)({ Value t80632 = G.mini_5163; ({ const Value t80631 = call(G.sideWant_5298, undefined, nullptr, uint32_t(0)); set(t80632, NM(2202), t80631, SITE(51100)); t80631; }); });
for (Walk t80633(listed({G.tach_5161, G.mini_5163, G.chan_5162, G.traces_5164, G.cyl_5165})); t80633.next();) { Value g_39913 = t80633.now();
(void)({ const Value t80634 = g_39913; ({ const Value t80635[] = {car3_39912, get(get(car3_39912, NM(2018), SITE(51101)), NM(2193), SITE(51102))}; invoke(t80634, NM(2203), SITE(51103), t80635, uint32_t(2)); }); });
}
(void)({ Value t80637 = G.chan_5162; ({ const Value t80636 = (truthy(get(get(G.mini_5163, NM(64), SITE(51105)), NM(30), SITE(51106))) ? get(G.mini_5163, NM(421), SITE(51104)) : null); set(t80637, NM(2204), t80636, SITE(51107)); t80636; }); });
(void)({ const Value t80638 = G.curve5_5166; ({ const Value t80639[] = {car3_39912, get(car3_39912, NM(1849), SITE(51108)), get(car3_39912, NM(2200), SITE(51109))}; invoke(t80638, NM(162), SITE(51110), t80639, uint32_t(3)); }); });
(void)({ const Value t80640 = G.strip3_5167; ({ const Value t80641[] = {get(G.S36_5175, NM(92), SITE(51111)), car3_39912, get(car3_39912, NM(1415), SITE(51112))}; invoke(t80640, NM(2203), SITE(51113), t80641, uint32_t(3)); }); });
(void)({ const Value t80642 = G.stage_5168; ({ const Value t80643[] = {get(G.S36_5175, NM(92), SITE(51114)), car3_39912}; invoke(t80642, NM(2203), SITE(51115), t80643, uint32_t(2)); }); });
(void)({ Value t80646 = ({ const Value t80644[] = {TX(4378)}; call(G.__5148, undefined, t80644, uint32_t(1)); }); ({ const Value t80645 = get(car3_39912, NM(18), SITE(51116)); set(t80646, NM(2205), t80645, SITE(51117)); t80645; }); });
(void)({ Value t80651 = ({ const Value t80649[] = {TX(4379)}; call(G.__5148, undefined, t80649, uint32_t(1)); }); ({ const Value t80650 = (truthy(({ const Value t80648 = get(G.S36_5175, NM(2191), SITE(51120)); !truthy(t80648) ? t80648 : Value(!truthy(get(get(G.S36_5175, NM(2191), SITE(51121)), NM(1892), SITE(51122)))); })) ? ({ const Value t80647 = G.runs3_5354; invoke(t80647, NM(1865), SITE(51118), nullptr, uint32_t(0)); }) : get(car3_39912, NM(2206), SITE(51119))); set(t80651, NM(2205), t80650, SITE(51123)); t80650; }); });
(void)({ const Value t80652 = get(G.body2_5149, NM(43), SITE(51124)); ({ const Value t80653[] = {TX(4380), Value(!!truthy(get(G.S36_5175, NM(2191), SITE(51125))))}; invoke(t80652, NM(44), SITE(51126), t80653, uint32_t(2)); }); });
(void)({ const Value t80654 = get(G.body2_5149, NM(43), SITE(51127)); ({ const Value t80655[] = {TX(4381), Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(51128)), NM(18), SITE(51129))))}; invoke(t80654, NM(44), SITE(51130), t80655, uint32_t(2)); }); });
if (({ Value t80656 = G.wasCar_5300; !equal(t80656, get(G.S36_5175, NM(92), SITE(51131))); })) {
{
if (less(G.wasCar_5300, Value(0.0), 3)) {
(void)call(G.showName_5301, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5300 = get(G.S36_5175, NM(92), SITE(51132)));
}
}
if (truthy(load_39911)) {
(void)f5650(car3_39912);
} else {
{
(void)({ const Value t80657 = G.host3_5156; ({ const Value t80658[] = {TX(2887), made(SHAPE(990), {get(get(car3_39912, NM(2018), SITE(51133)), NM(727), SITE(51134)), get(get(car3_39912, NM(2018), SITE(51135)), NM(271), SITE(51136))})}; invoke(t80657, NM(2207), SITE(51137), t80658, uint32_t(2)); }); });
(void)({ const Value t80659 = G.host3_5156; ({ const Value t80660[] = {TX(4382), made(SHAPE(991), {get(car3_39912, NM(2018), SITE(51138)), get(car3_39912, NM(2192), SITE(51139))})}; invoke(t80659, NM(2207), SITE(51140), t80660, uint32_t(2)); }); });
}
}
(void)f5656();
(void)f5664();
(void)f5693();
return undefined;
}
Value w5648(const Call& c) { (void)c;  return Value(f5648(c[0])); }
// look6 161609
Value f5689() { Globals& G = *now_; 
(void)({ const Value t81166 = get(G.body2_5149, NM(43), SITE(51725)); ({ const Value t81167[] = {TX(4381), Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(51726)), NM(18), SITE(51727))))}; invoke(t81166, NM(44), SITE(51728), t81167, uint32_t(2)); }); });
(void)({ const Value t81168[] = {get(G.S36_5175, NM(1015), SITE(51729))}; call(G.speedSet_75, undefined, t81168, uint32_t(1)); });
(void)({ const Value t81169 = get(G.strip3_5167, NM(2141), SITE(51730)); ({ const Value t81170[] = {made(SHAPE(1008), {get(get(G.S36_5175, NM(1015), SITE(51731)), NM(2262), SITE(51732))})}; invoke(t81169, NM(2263), SITE(51733), t81170, uint32_t(1)); }); });
(void)({ const Value t81171 = get(G.tour_5348, NM(2141), SITE(51734)); ({ const Value t81172[] = {made(SHAPE(1008), {get(get(G.S36_5175, NM(1015), SITE(51735)), NM(2262), SITE(51736))})}; invoke(t81171, NM(2263), SITE(51737), t81172, uint32_t(1)); }); });
(void)({ const Value t81173 = get(G.stage_5168, NM(2141), SITE(51738)); ({ const Value t81174[] = {made(SHAPE(1008), {get(get(G.S36_5175, NM(1015), SITE(51739)), NM(2262), SITE(51740))})}; invoke(t81173, NM(2263), SITE(51741), t81174, uint32_t(1)); }); });
(void)({ const Value t81175 = G.U_107; ({ const Value t81176[] = {get(get(G.S36_5175, NM(1015), SITE(51742)), NM(843), SITE(51743)), ({ Value t81177 = G.cars5_5153; element(t81177, get(G.S36_5175, NM(92), SITE(51744))); })}; invoke(t81175, NM(162), SITE(51745), t81176, uint32_t(2)); }); });
(void)({ Value t81179 = G.tach_5161; ({ const bool t81178 = !!truthy(get(get(G.S36_5175, NM(1015), SITE(51746)), NM(87), SITE(51747))); set(t81179, NM(87), Value(t81178), SITE(51748)); t81178; }); });
(void)({ Value t81186 = G.tach_5161; ({ const Value t81185 = ({ const Value t81184 = ({ Value t81181; t81181 = ({ const Value t81183 = ({ Value t81182 = G.EXTRA_201; element(t81182, (num(get(get(G.S36_5175, NM(1015), SITE(51749)), NM(1956), SITE(51750))) - 1.0)); }); if (t81183.none()) goto L81180; get(t81183, NM(1), SITE(51751)); }); L81180: t81181; }); truthy(t81184) ? t81184 : null; }); set(t81186, NM(539), t81185, SITE(51752)); t81185; }); });
(void)({ const Value t81187 = get(G.body2_5149, NM(43), SITE(51753)); ({ const Value t81188[] = {TX(4466), Value(!!truthy(get(get(G.S36_5175, NM(2254), SITE(51754)), NM(37), SITE(51755))))}; invoke(t81187, NM(44), SITE(51756), t81188, uint32_t(2)); }); });
(void)({ const Value t81189 = get(G.body2_5149, NM(43), SITE(51757)); ({ const Value t81190[] = {TX(668), Value(!!truthy(get(get(G.S36_5175, NM(2254), SITE(51758)), NM(183), SITE(51759))))}; invoke(t81189, NM(44), SITE(51760), t81190, uint32_t(2)); }); });
(void)({ Value t81192 = get(G.body2_5149, NM(2256), SITE(51763)); ({ const Value t81191 = get(get(G.S36_5175, NM(2254), SITE(51761)), NM(407), SITE(51762)); set(t81192, NM(407), t81191, SITE(51764)); t81191; }); });
(void)({ Value t81194 = G.mini_5163; ({ const Value t81193 = call(G.sideWant_5298, undefined, nullptr, uint32_t(0)); set(t81194, NM(2202), t81193, SITE(51765)); t81193; }); });
(void)({ const Value t81195 = get(G.body2_5149, NM(46), SITE(51766)); ({ const Value t81196[] = {TX(4467), ({ Value t81197 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t81197, get(get(G.S36_5175, NM(2254), SITE(51767)), NM(160), SITE(51768))); })}; invoke(t81195, NM(47), SITE(51769), t81196, uint32_t(2)); }); });
(void)({ const Value t81198 = get(G.body2_5149, NM(46), SITE(51770)); ({ const Value t81199[] = {TX(4468), ({ Value t81200 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t81200, get(get(G.S36_5175, NM(2254), SITE(51771)), NM(271), SITE(51772))); })}; invoke(t81198, NM(47), SITE(51773), t81199, uint32_t(2)); }); });
(void)({ Value t81202 = get(G.body2_5149, NM(2256), SITE(51776)); ({ const Value t81201 = get(get(G.S36_5175, NM(2254), SITE(51774)), NM(271), SITE(51775)); set(t81202, NM(271), t81201, SITE(51777)); t81201; }); });
(void)({ Value t81204 = get(G.body2_5149, NM(2256), SITE(51780)); ({ const Value t81203 = get(get(G.S36_5175, NM(2254), SITE(51778)), NM(160), SITE(51779)); set(t81204, NM(160), t81203, SITE(51781)); t81203; }); });
if (truthy(get(G.S36_5175, NM(910), SITE(51782)))) {
{
for (Walk t81205(listed({G.tach_5161, G.mini_5163, G.chan_5162, G.traces_5164})); t81205.next();) { Value g_40037 = t81205.now();
(void)({ const Value t81206 = g_40037; ({ const Value t81207[] = {get(G.S36_5175, NM(910), SITE(51783)), get(get(get(G.S36_5175, NM(910), SITE(51784)), NM(2018), SITE(51785)), NM(2193), SITE(51786))}; invoke(t81206, NM(2203), SITE(51787), t81207, uint32_t(2)); }); });
}
(void)({ Value t81209 = G.chan_5162; ({ const Value t81208 = (truthy(get(get(G.mini_5163, NM(64), SITE(51789)), NM(30), SITE(51790))) ? get(G.mini_5163, NM(421), SITE(51788)) : null); set(t81209, NM(2204), t81208, SITE(51791)); t81208; }); });
}
}
return undefined;
}
Value w5689(const Call& c) { (void)c;  return Value(f5689()); }
// getElementById 11
Value w5730(const Call& c) { (void)c;      
return null;
}
// clear 45
Value w5739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82189 = Value(array()); set(self, NM(1287), t82189, SITE(52901)); t82189; });
(void)({ const Value t82190 = Value(array()); set(self, NM(74), t82190, SITE(52902)); t82190; });
(void)({ const Value t82191 = Value(object()); set(self, NM(511), t82191, SITE(52903)); t82191; });
(void)({ const Value t82192 = Value(array()); set(self, NM(503), t82192, SITE(52904)); t82192; });
(void)({ const Value t82193 = Value(array()); set(self, NM(2325), t82193, SITE(52905)); t82193; });
(void)({ const double t82194 = 0.0; set(self, NM(1367), Value(t82194), SITE(52906)); t82194; });
(void)({ const double t82195 = 0.0; set(self, NM(1426), Value(t82195), SITE(52907)); t82195; });
(void)({ const double t82196 = 0.0; set(self, NM(616), Value(t82196), SITE(52908)); t82196; });
(void)({ const double t82197 = 0.0; set(self, NM(2326), Value(t82197), SITE(52909)); t82197; });
(void)({ const Value t82198 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(80), t82198, SITE(52910)); t82198; });
(void)({ const Value t82199 = null; set(self, NM(2327), t82199, SITE(52911)); t82199; });
return undefined;
}
// trailOf 890
Value w5841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40531 = c[0]; Value o_40532 = c[1]; Value x_40533 = c[2]; Value y_40534 = c[3]; Value m3_40535 = c[4]; Value lit6_40536 = c[5]; 
if (((less(get(o_40532, NM(11), SITE(53743)), Value(8.0), 1) && less(get(o_40532, NM(150), SITE(53744)), Value(14.0), 1)) && less(get(get(K_40531, NM(102), SITE(53745)), NM(468), SITE(53746)), Value(0.3), 0))) {
(void)({ const Value t83177 = self; ({ const Value t83178[] = {K_40531, Value(({ Value t83180 = get(o_40532, NM(64), SITE(53747)); (num(t83180) - (({ Value t83179 = get(o_40532, NM(96), SITE(53748)); (num(t83179) * num(get(o_40532, NM(11), SITE(53749)))); }) * 0.5)); })), Value(({ Value t83181 = get(o_40532, NM(150), SITE(53750)); (num(t83181) * num(get(o_40532, NM(96), SITE(53751)))); })), Value(5.0), Value(({ double t83182 = (num(get(K_40531, NM(166), SITE(53752))) / num(m3_40535)); (t83182 - num(get(K_40531, NM(257), SITE(53753)))); })), Value(0.5)}; invoke(t83177, NM(2403), SITE(53754), t83178, uint32_t(6)); }); });
}
const Value t83183 = K_40531; needObject(t83183); Value c2_40537 = get(t83183, NM(110), SITE(53755)); Value css11_40538 = get(t83183, NM(198), SITE(53756)); Value L2_40539 = get(t83183, NM(154), SITE(53757));
if (((!truthy(lit6_40536) || !truthy(get(self, NM(1436), SITE(53758)))) || less(get(L2_40539, NM(189), SITE(53759)), Value(0.25), 0))) {
return undefined;
}
double rel_40540 = ({ Value t83185 = get(K_40531, NM(1385), SITE(53760)); (num(t83185) - ({ Value t83184 = get(o_40532, NM(96), SITE(53761)); (num(t83184) * num(get(o_40532, NM(150), SITE(53762)))); })); }); Value l_40541 = ({ const Value t83186[] = {Value(((rel_40540 * num(get(self, NM(1436), SITE(53763)))) * num(m3_40535))), Value((-170.0)), Value(170.0)}; call(G.clamp_25, undefined, t83186, uint32_t(3)); });
if ((std::fabs(num(l_40541)) < 5.0)) {
return undefined;
}
double a2_40542 = ({ double t83188 = Jmin(0.75, num(get(L2_40539, NM(189), SITE(53764)))); (t83188 * num(({ const Value t83187[] = {Value((std::fabs(num(l_40541)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t83187, uint32_t(3)); }))); });
for (Walk t83189((less(get(o_40532, NM(96), SITE(53768)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_40531, NM(1314), SITE(53765)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_40531, NM(1312), SITE(53766)), Value(2.0)}), listed({Value((-0.49)), get(K_40531, NM(1314), SITE(53767)), Value(1.4)})}))); t83189.next();) { const Value t83190 = listOf(t83189.now()); Value e_40543 = element(t83190, 0.0); Value col_40544 = element(t83190, 1.0); Value w_40545 = element(t83190, 2.0);
(void)({ const Value t83191 = self; ({ const Value t83192[] = {c2_40537, css11_40538, add(x_40533, Value((({ double t83193 = (num(get(o_40532, NM(96), SITE(53769))) * num(e_40543)); (t83193 * num(get(o_40532, NM(11), SITE(53770)))); }) * num(m3_40535)))), Value((num(y_40534) - (0.72 * num(m3_40535)))), l_40541, col_40544, Value((a2_40542 * (less(e_40543, Value(0.0), 1) ? 0.8 : 1.0))), w_40545}; invoke(t83191, NM(204), SITE(53771), t83192, uint32_t(8)); }); });
}
return undefined;
}
// held 1677
Value w5912(const Call& c) { (void)c;      
return ({ const Value t84114 = get(get(global(NM(31), SITE(54615)), NM(32), SITE(54616)), NM(43), SITE(54617)); ({ const Value t84115[] = {TX(4392)}; invoke(t84114, NM(2240), SITE(54618), t84115, uint32_t(1)); }); });
}
// function 1906
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const double base9_41137 = num(c.fn->held_()[0]); const Value w_41132 = c.fn->held_()[1]; const bool two6_41134 = truthy(c.fn->held_()[2]); const Value h4_41133 = c.fn->held_()[3];  Value q2_41145 = c[0]; 
(void)({ const Value t84514 = get(G.C_113, NM(204), SITE(54954)); set(q2_41145, NM(49), t84514, SITE(54955)); t84514; });
(void)({ const Value t84515 = q2_41145; ({ const Value t84516[] = {Value(0.0), Value(base9_41137), w_41132, Value(1.0)}; invoke(t84515, NM(243), SITE(54956), t84516, uint32_t(4)); }); });
Value marks5_41146 = (two6_41134 ? listed({listed({Value(0.0), TX(2568)}), listed({Value(0.5), TX(4772)}), listed({Value(1.0), TX(2568)})}) : listed({listed({Value(0.0), TX(4773)}), listed({Value(0.25), TX(4774)}), listed({Value(0.5), TX(4775)}), listed({Value(0.75), TX(3676)})}));
for (Walk t84517(marks5_41146); t84517.next();) { const Value t84518 = listOf(t84517.now()); Value f3_41147 = element(t84518, 0.0); Value n4_41148 = element(t84518, 1.0);
{
(void)({ const Value t84519 = TX(1475); set(q2_41145, NM(49), t84519, SITE(54957)); t84519; });
if (truthy(({ const Value t84520 = f3_41147; !truthy(t84520) ? t84520 : Value(less(f3_41147, Value(1.0), 0)); }))) {
(void)({ const Value t84521 = q2_41145; ({ const Value t84522[] = {Value((num(w_41132) * num(f3_41147))), Value(0.0), Value(1.0), Value(base9_41137)}; invoke(t84521, NM(243), SITE(54958), t84522, uint32_t(4)); }); });
}
(void)({ const Value t84523[] = {q2_41145, n4_41148, ({ const Value t84524[] = {Value(({ double t84525 = (num(f3_41147) * num(w_41132)); (t84525 + (truthy(f3_41147) ? 0.0 : 0.0)); })), Value(0.0), w_41132}; call(G.clamp2_117, undefined, t84524, uint32_t(3)); }), Value((num(h4_41133) - 5.0)), Value(11.0), get(G.C_113, NM(218), SITE(54959)), (equal(f3_41147, Value(0.0)) ? TX(35) : (equal(f3_41147, Value(1.0)) ? TX(32) : TX(34)))}; call(G.label_133, undefined, t84523, uint32_t(7)); });
}
}
return undefined;
}
// function 2343
Value w6010(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41426 = c.fn->held_()[0];  Value f3_41431 = c[0]; Value i_41432 = c[1]; 
return ({ const Value t85139 = p_41426; ({ Arr* t85140 = array(6); spread(t85140, element(get(self, NM(186), SITE(55379)), i_41432)); t85140->push(Value(20.0)); t85140->push(Value((-125.0))); t85140->push(Value(125.0)); t85140->push(f3_41431); t85140->push(TX(4955)); const Value t85140r = invoke(t85139, NM(2470), SITE(55380), t85140->a, uint32_t(t85140->n)); keep(t85140); t85140r; }); });
}
// live 2781
Value w6036(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41637 = c[0]; Value S37_41638 = c[1]; Value D9_41639 = c[2]; Value v_41640 = c[3]; 
Value t_41641 = get(v_41640, NM(104), SITE(55726)); Value N8_41642 = TX(5099); Value hub2_41643 = TX(5100);
(void)({ const Value t85745 = listed({({ const Value t85742[] = {t_41641, D9_41639}; call(fuel2_41248, undefined, t85742, uint32_t(2)); }), ({ const Value t85743[] = {t_41641}; call(water5_41247, undefined, t85743, uint32_t(1)); }), ({ const Value t85744[] = {t_41641}; call(oilP2_41245, undefined, t85744, uint32_t(1)); })}); ({ const Value t85746[] = {Value(function(w6037, "", 2, {p_41637, clk2_41242, clamp51_41244, N8_41642, hub2_41643, self}, 2))}; invoke(t85745, NM(12), SITE(55727), t85746, uint32_t(1)); }); });
(void)f5979(p_41637, get(v_41640, NM(879), SITE(55728)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ Value t85749 = get(v_41640, NM(57), SITE(55729)); f5979(p_41637, t85749, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t85747 = v_41640; ({ const Value t85748[] = {TX(4816), TX(4836)}; invoke(t85747, NM(205), SITE(55730), t85748, uint32_t(2)); }); }), undefined, SOFT7_41259); });
for (Walk t85750(listed({listed({Value((-96.0)), ({ const Value t85752[] = {Value(((-132.0) + (264.0 * num(f5984(v_41640, f5980(D9_41639), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85752, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t85753 = p_41637; ({ const Value t85754[] = {S37_41638, get(v_41640, NM(28), SITE(55731))}; invoke(t85753, NM(1369), SITE(55732), t85754, uint32_t(2)); }); })})})); t85750.next();) { const Value t85751 = listOf(t85750.now()); Value X_41648 = element(t85751, 0.0); Value w_41649 = element(t85751, 1.0);
{
(void)({ const Value t85755 = p_41637; ({ const Value t85756[] = {X_41648, Value((-6.0)), w_41649, TX(4837), Value(52.0), Value(3.8), N8_41642, Value(8.0)}; invoke(t85755, NM(527), SITE(55733), t85756, uint32_t(8)); }); });
(void)({ const Value t85757 = p_41637; ({ const Value t85758[] = {X_41648, Value((-6.0)), Value(7.4), hub2_41643}; invoke(t85757, NM(215), SITE(55734), t85758, uint32_t(4)); }); });
(void)({ const Value t85759 = p_41637; ({ const Value t85760[] = {X_41648, Value((-6.0)), Value(7.4), Value(1.0), TX(5101)}; invoke(t85759, NM(313), SITE(55735), t85760, uint32_t(5)); }); });
}
}
return undefined;
}
// path 4978
Value w6184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_42712 = c[0]; Value t88114 = c[1]; if (t88114.undef()) t88114 = Value(0.0); Value r_42713 = t88114; 
Value x_42714 = get(self, NM(0), SITE(57121)); double n3_42715 = (num(lengthOf(q2_42712, SITE(57122))) / 2.0);
(void)({ const Value t88115 = x_42714; invoke(t88115, NM(141), SITE(57123), nullptr, uint32_t(0)); });
if (!truthy(r_42713)) {
{
{ double i_42716 = 0.0;
for (; (i_42716 < n3_42715); (i_42716 = (i_42716 + 1.0))) {
(void)({ const Value t88117 = x_42714; ({ const Value t88118[] = {element(q2_42712, (i_42716 * 2.0)), element(q2_42712, ((i_42716 * 2.0) + 1.0))}; invoke(t88117, NM(147), SITE(57124), t88118, uint32_t(2)); }); });
} }
(void)({ const Value t88119 = x_42714; invoke(t88119, NM(146), SITE(57125), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t88120 = x_42714; ({ const Value t88121[] = {Value((num(({ Value t88122 = element(q2_42712, 0.0); add(t88122, element(q2_42712, ((n3_42715 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t88123 = element(q2_42712, 1.0); add(t88123, element(q2_42712, ((n3_42715 * 2.0) - 1.0))); })) / 2.0))}; invoke(t88120, NM(148), SITE(57126), t88121, uint32_t(2)); }); });
{ double i_42717 = 0.0;
for (; (i_42717 < n3_42715); (i_42717 = (i_42717 + 1.0))) {
{
double j_42718 = Jmod((i_42717 + 1.0), n3_42715);
(void)({ const Value t88125 = x_42714; ({ const Value t88126[] = {element(q2_42712, (i_42717 * 2.0)), element(q2_42712, ((i_42717 * 2.0) + 1.0)), Value((num(({ Value t88127 = element(q2_42712, (i_42717 * 2.0)); add(t88127, element(q2_42712, (j_42718 * 2.0))); })) / 2.0)), Value((num(({ Value t88128 = element(q2_42712, ((i_42717 * 2.0) + 1.0)); add(t88128, element(q2_42712, ((j_42718 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t88129 = global(NM(136), SITE(57127)); ({ const Value t88130[] = {r_42713}; invoke(t88129, NM(1445), SITE(57128), t88130, uint32_t(1)); }); })) ? element(r_42713, i_42717) : r_42713)}; invoke(t88125, NM(2482), SITE(57129), t88126, uint32_t(5)); }); });
}
} }
(void)({ const Value t88131 = x_42714; invoke(t88131, NM(146), SITE(57130), nullptr, uint32_t(0)); });
return undefined;
}
// function 6644
Value w6333(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43489 = c.fn->held_()[0]; const Value S37_43490 = c.fn->held_()[1];  Value i_43495 = c[0]; Value f3_43496 = c[1]; 
(void)({ const Value t90579 = self; ({ const Value t90580[] = {p_43489, Value((-1.0)), f3_43496, (({ double t90581 = (num(f3_43496) * num(get(S37_43490, NM(260), SITE(58681)))); less(Value(t90581), get(S37_43490, NM(1079), SITE(58682)), 3); }) ? TX(5863) : TX(5864))}; invoke(t90579, NM(1581), SITE(58683), t90580, uint32_t(4)); }); });
return undefined;
}
// function 7085
Value w6387(const Call& c) { (void)c;   const Value p_43705 = c.fn->held_()[0]; const Value x_43711 = c.fn->held_()[1]; const Value v_43708 = c.fn->held_()[2]; const Value f3_43712 = c.fn->held_()[3];  Value i_43713 = c[0]; Value q2_43714 = c[1]; 
return ({ const Value t91213 = p_43705; ({ const Value t91214[] = {add(x_43711, Value((num(i_43713) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t91216 = get(v_43708, NM(196), SITE(59115)); truthy(t91216) ? t91216 : ({ const Value t91215 = get(v_43708, NM(81), SITE(59116)); !truthy(t91215) ? t91215 : Value(less(q2_43714, f3_43712, 0)); }); })) ? TX(5960) : TX(5964))}; invoke(t91213, NM(235), SITE(59117), t91214, uint32_t(5)); }); });
}
// level 9157
Value w6495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_44180 = c[0]; Value low9_44181 = c[1]; 
double lo_44182 = 1000000000.0; double hi_44183 = (-1000000000.0);
{ double q2_44188 = (-6.0);
for (; (q2_44188 <= 6.0); (q2_44188 = (q2_44188 + 1.0))) {
{
Value h4_44189 = ({ const Value t92027 = get(self, NM(30), SITE(59838)); ({ const Value t92028[] = {({ Value t92030 = get(b_44180, NM(64), SITE(59839)); add(t92030, Value(({ double t92029 = (q2_44188 / 6.0); (t92029 * num(get(b_44180, NM(321), SITE(59840)))); }))); })}; invoke(t92027, NM(344), SITE(59841), t92028, uint32_t(1)); }); });
(void)(lo_44182 = Jmin(lo_44182, num(h4_44189)));
(void)(hi_44183 = Jmax(hi_44183, num(h4_44189)));
}
} }
Value X3_44184 = ({ const Value t92031 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t92032[] = {Value(function(w6496, "", 1, {b_44180}, 2))}; invoke(t92031, NM(41), SITE(59842), t92032, uint32_t(1)); }); }); double edge5_44185 = num(({ const Value t92033 = global(NM(39), SITE(59843)); ({ Arr* t92034 = array(1); spread(t92034, ({ const Value t92035 = X3_44184; ({ const Value t92036[] = {Value(function(w6497, "", 1, {self}, 2))}; invoke(t92035, NM(41), SITE(59844), t92036, uint32_t(1)); }); })); const Value t92034r = invoke(t92033, NM(260), SITE(59845), t92034->a, uint32_t(t92034->n)); keep(t92034); t92034r; }); })); Value most_44186 = ({ const Value t92037[] = {get(b_44180, NM(183), SITE(59846)), Value(edge5_44185)}; call(G.sill_326, undefined, t92037, uint32_t(2)); }); Value here3_44187 = ({ const Value t92038 = get(self, NM(30), SITE(59847)); ({ const Value t92039[] = {get(b_44180, NM(64), SITE(59848))}; invoke(t92038, NM(344), SITE(59849), t92039, uint32_t(1)); }); });
if (equal(get(b_44180, NM(9), SITE(59850)), TX(2069))) {
{
if (((lo_44182 < 24.0) || (hi_44183 > 420.0))) {
return null;
}
(void)({ const double t92040 = 0.0; set(b_44180, NM(154), Value(t92040), SITE(59851)); t92040; });
}
} else {
{
(void)({ const double t92042 = ({ double t92041 = (num(here3_44187) - (num(low9_44181) * num(most_44186))); Jmin(t92041, (lo_44182 - 1.6)); }); set(b_44180, NM(154), Value(t92042), SITE(59852)); t92042; });
if (((({ double t92043 = (num(here3_44187) - num(get(b_44180, NM(154), SITE(59853)))); (t92043 > (num(most_44186) * 1.05)); }) || ({ double t92045 = ({ double t92044 = hi_44183; (t92044 - num(get(b_44180, NM(154), SITE(59854)))); }); (t92045 > (num(most_44186) * 1.5)); })) || less(get(b_44180, NM(154), SITE(59855)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t92047 = std::sqrt(({ Value t92046 = get(b_44180, NM(183), SITE(59856)); (num(t92046) * num(get(b_44180, NM(312), SITE(59857)))); })); set(b_44180, NM(528), Value(t92047), SITE(59858)); t92047; });
(void)({ const double t92049 = (std::log(({ Value t92048 = get(b_44180, NM(312), SITE(59859)); (num(t92048) / num(get(b_44180, NM(183), SITE(59860)))); })) / 2.0); set(b_44180, NM(69), Value(t92049), SITE(59861)); t92049; });
return b_44180;
}
// draw 10266
Value w6585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44735 = c[0]; Value r_44736 = c[1]; Value s2_44737 = c[2]; 
(void)({ const Value t93396 = P14_44735; ({ const Value t93397[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_364}; invoke(t93396, NM(212), SITE(60767), t93397, uint32_t(5)); }); });
(void)({ const Value t93398 = P14_44735; ({ const Value t93399[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t93398, NM(212), SITE(60768), t93399, uint32_t(5)); }); });
(void)({ const Value t93400 = P14_44735; ({ const Value t93401[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t93402 = P14_44735; ({ const Value t93403[] = {G.COPPER_367}; invoke(t93402, NM(217), SITE(60769), t93403, uint32_t(1)); }); })}; invoke(t93400, NM(211), SITE(60770), t93401, uint32_t(2)); }); });
(void)({ const Value t93404[] = {P14_44735, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_44737, Value(0.3)}; call(G.win_372, undefined, t93404, uint32_t(9)); });
(void)({ const Value t93405[] = {P14_44735, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_44737, Value(1.0)), Value(0.3)}; call(G.win_372, undefined, t93405, uint32_t(9)); });
(void)({ const Value t93406 = P14_44735; ({ const Value t93407[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_364}; invoke(t93406, NM(212), SITE(60771), t93407, uint32_t(5)); }); });
(void)({ const Value t93408[] = {P14_44735, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_44737, Value(2.0)), Value(0.3)}; call(G.win_372, undefined, t93408, uint32_t(9)); });
(void)({ const Value t93409 = P14_44735; ({ const Value t93410[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t93409, NM(212), SITE(60772), t93410, uint32_t(5)); }); });
Value l_44738 = Value(array());
{ double e_44739 = 0.0;
for (; (e_44739 <= 12.0); (e_44739 = (e_44739 + 1.0))) {
{
double t_44740 = (M_PI * (1.0 - (e_44739 / 12.0)));
(void)({ const Value t93412 = l_44738; ({ const Value t93413[] = {listed({Value((23.0 + (11.0 * std::cos(t_44740)))), Value((29.6 + (13.0 * std::sin(t_44740))))})}; invoke(t93412, NM(5), SITE(60773), t93413, uint32_t(1)); }); });
}
} }
(void)({ const Value t93414 = P14_44735; ({ const Value t93415[] = {l_44738, ({ const Value t93416 = P14_44735; ({ const Value t93417[] = {G.COPPER_367}; invoke(t93416, NM(217), SITE(60774), t93417, uint32_t(1)); }); })}; invoke(t93414, NM(211), SITE(60775), t93415, uint32_t(2)); }); });
for (Walk t93418(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t93418.next();) { Value a2_44741 = t93418.now();
(void)({ const Value t93419 = P14_44735; ({ const Value t93420[] = {listed({listed({listed({Value((23.0 + (num(a2_44741) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_44741) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t93419, NM(213), SITE(60776), t93420, uint32_t(3)); }); });
}
(void)({ const Value t93421 = P14_44735; ({ const Value t93422[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_364}; invoke(t93421, NM(212), SITE(60777), t93422, uint32_t(5)); }); });
(void)({ const Value t93423[] = {P14_44735, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_44737, Value(0.4)}; call(G.win_372, undefined, t93423, uint32_t(9)); });
(void)({ const Value t93424[] = {P14_44735, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_367, Value(0.3)}; call(G.tri_371, undefined, t93424, uint32_t(7)); });
(void)({ const Value t93425[] = {P14_44735, Value(23.0), Value(51.0)}; call(G.cross_373, undefined, t93425, uint32_t(3)); });
(void)({ const Value t93426 = P14_44735; ({ const Value t93427[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_364}; invoke(t93426, NM(212), SITE(60778), t93427, uint32_t(5)); }); });
(void)({ const Value t93428 = P14_44735; ({ const Value t93429[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_364}; invoke(t93428, NM(211), SITE(60779), t93429, uint32_t(2)); }); });
for (Walk t93430(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t93430.next();) { Value a2_44742 = t93430.now();
(void)({ const Value t93431 = P14_44735; ({ const Value t93432[] = {a2_44742, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t93431, NM(212), SITE(60780), t93432, uint32_t(5)); }); });
}
(void)({ const Value t93433 = P14_44735; ({ const Value t93434[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t93433, NM(212), SITE(60781), t93434, uint32_t(5)); }); });
(void)({ const Value t93435[] = {P14_44735, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_44737, Value(3.0)), Value(0.3)}; call(G.win_372, undefined, t93435, uint32_t(9)); });
return undefined;
}
// brickchurch 13937
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value K_46470 = c[0]; Value i_46471 = c[1]; Value T4_46472 = c[2]; 
Value P14_46473 = f92(K_46470, T4_46472, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t98494 = T4_46472; ({ const Value t98495[] = {Value(1.0)}; invoke(t98494, NM(108), SITE(64205), t98495, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_46474 = ({ Value t98498 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t98498, double(i32((num(({ const Value t98496 = T4_46472; ({ const Value t98497[] = {Value(2.0)}; invoke(t98496, NM(108), SITE(64206), t98497, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_46475 = (34.0 + (14.0 * num(({ const Value t98499 = T4_46472; ({ const Value t98500[] = {Value(3.0)}; invoke(t98499, NM(108), SITE(64207), t98500, uint32_t(1)); }); }))));
(void)({ const Value t98501 = P14_46473; ({ const Value t98502[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_46474, G.TILE_279, Value(0.0)}; invoke(t98501, NM(133), SITE(64208), t98502, uint32_t(8)); }); });
{ double e_46476 = 0.0;
for (; (e_46476 < 7.0); (e_46476 = (e_46476 + 1.0))) {
(void)({ const Value t98504 = P14_46473; ({ const Value t98505[] = {Value((10.0 + (e_46476 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_46472, NM(200), SITE(64209)), Value(1.0), 1))}; invoke(t98504, NM(212), SITE(64210), t98505, uint32_t(6)); }); });
} }
(void)({ const Value t98506 = P14_46473; ({ const Value t98507[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_46471, NM(86), SITE(64211)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t98506, NM(222), SITE(64212), t98507, uint32_t(10)); }); });
(void)({ const Value t98508 = P14_46473; ({ const Value t98509[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_46475), b_46474}; invoke(t98508, NM(212), SITE(64213), t98509, uint32_t(5)); }); });
for (Walk t98510(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t98510.next();) { const Value t98511 = listOf(t98510.now()); Value u_46477 = element(t98511, 0.0); Value n3_46478 = element(t98511, 1.0); Value d_46479 = element(t98511, 2.0); Value w_46480 = element(t98511, 3.0); Value hh_46481 = element(t98511, 4.0);
(void)({ const Value t98512 = P14_46473; ({ const Value t98513[] = {Value((-0.6)), Value((h4_46475 * num(u_46477))), n3_46478, Value(1.0), d_46479, Value(0.0), w_46480, hh_46481, add(get(i_46471, NM(86), SITE(64214)), Value(3.0)), made(SHAPE(1197), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t98512, NM(222), SITE(64215), t98513, uint32_t(10)); }); });
}
if (less(({ const Value t98514 = T4_46472; ({ const Value t98515[] = {Value(4.0)}; invoke(t98514, NM(108), SITE(64216), t98515, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t98516 = P14_46473; ({ const Value t98517[] = {listed({listed({Value((-3.6)), Value(h4_46475)}), listed({Value(3.5), Value((h4_46475 + 34.0))}), listed({Value(10.6), Value(h4_46475)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t98516, NM(211), SITE(64217), t98517, uint32_t(2)); }); });
} else {
{
(void)({ const Value t98518 = P14_46473; ({ const Value t98519[] = {listed({listed({Value((-3.0)), Value(h4_46475)}), listed({Value((-3.0)), Value((h4_46475 + 3.0))}), listed({Value((-0.6)), Value((h4_46475 + 3.0))}), listed({Value((-0.6)), Value((h4_46475 + 6.0))}), listed({Value(1.6), Value((h4_46475 + 6.0))}), listed({Value(1.6), Value((h4_46475 + 9.0))}), listed({Value(5.4), Value((h4_46475 + 9.0))}), listed({Value(5.4), Value((h4_46475 + 6.0))}), listed({Value(7.6), Value((h4_46475 + 6.0))}), listed({Value(7.6), Value((h4_46475 + 3.0))}), listed({Value(10.0), Value((h4_46475 + 3.0))}), listed({Value(10.0), Value(h4_46475)})}), b_46474}; invoke(t98518, NM(211), SITE(64218), t98519, uint32_t(2)); }); });
(void)({ const Value t98520 = P14_46473; ({ const Value t98521[] = {Value(0.4), Value((h4_46475 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1197), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t98520, NM(222), SITE(64219), t98521, uint32_t(10)); }); });
}
}
(void)({ const Value t98522 = P14_46473; ({ const Value t98523[] = {Value(3.5), Value((h4_46475 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t98522, NM(215), SITE(64220), t98523, uint32_t(5)); }); });
(void)({ const Value t98524 = P14_46473; ({ const Value t98525[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_46475)}), listed({Value(10.0), Value(h4_46475)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t98524, NM(220), SITE(64221), t98525, uint32_t(3)); }); });
(void)({ const Value t98526 = P14_46473; ({ const Value t98527[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(72), Value(3.0)}; invoke(t98526, NM(229), SITE(64222), t98527, uint32_t(5)); }); });
(void)({ const Value t98528 = P14_46473; ({ const Value t98529[] = {Value(56.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t98528, NM(229), SITE(64223), t98529, uint32_t(5)); }); });
return undefined;
}
// function 14729
Value w6909(const Call& c) { (void)c;   const Value c2_47024 = c.fn->held_()[0];  const Value t99966 = listOf(c[0]); Value x_47029 = element(t99966, 0.0); Value y_47030 = element(t99966, 1.0); Value e_47031 = c[1]; 
return ({ const Value t99967 = c2_47024; const Value t99968 = element(t99967, (truthy(e_47031) ? TX(89) : TX(90))); ({ const Value t99969[] = {x_47029, y_47030}; call(t99968, t99967, t99969, uint32_t(2)); }); });
}
// breakdown 16370
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value K_47615 = c[0]; Value q2_47616 = c[1]; Value T4_47617 = c[2]; 
(void)({ const Value t101437 = K_47615; ({ const Value t101438[] = {made(SHAPE(430), {({ Value t101439 = listed({TX(2042), TX(2239), TX(2041), TX(6087)}); element(t101439, Jmod(std::fabs(num(get(q2_47616, NM(92), SITE(66040)))), 4.0)); }), get(q2_47616, NM(64), SITE(66041)), Value(1.0), Value(0.0), Value(4.3), ({ Value t101440 = listed({TX(6160), TX(231), TX(6161), TX(6162)}); element(t101440, Jmod(std::fabs(num(get(q2_47616, NM(92), SITE(66042)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_47616, NM(88), SITE(66043)), get(T4_47617, NM(1417), SITE(66044))}; invoke(t101437, NM(1454), SITE(66045), t101438, uint32_t(3)); }); });
Value P14_47618 = f92(K_47615, T4_47617, undefined);
{
Value d_47619 = ({ Value t101442 = made(SHAPE(1226), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t101442, ({ Value t101441 = listed({TX(2042), TX(2239), TX(2041), TX(6087)}); element(t101441, Jmod(std::fabs(num(get(q2_47616, NM(92), SITE(66046)))), 4.0)); })); });
(void)({ const Value t101443 = P14_47618; ({ const Value t101444[] = {listed({listed({d_47619, Value(1.02)}), listed({add(d_47619, Value(0.72)), Value(1.82)}), listed({add(d_47619, Value(0.8)), Value(1.76)}), listed({add(d_47619, Value(0.1)), Value(0.96)})}), ({ const Value t101448 = ({ const Value t101446 = ({ Value t101445 = listed({TX(6160), TX(231), TX(6161), TX(6162)}); element(t101445, Jmod(std::fabs(num(get(q2_47616, NM(92), SITE(66047)))), 4.0)); }); ({ const Value t101447[] = {regex(TX(6163), "g")}; invoke(t101446, NM(1026), SITE(66048), t101447, uint32_t(1)); }); }); ({ const Value t101449[] = {Value(function(w7024, "", 1, {}, 2))}; invoke(t101448, NM(41), SITE(66049), t101449, uint32_t(1)); }); })}; invoke(t101443, NM(211), SITE(66050), t101444, uint32_t(2)); }); });
(void)({ const Value t101450 = P14_47618; ({ const Value t101451[] = {listed({listed({listed({add(d_47619, Value(0.62)), Value(1.68)}), listed({add(d_47619, Value(0.85)), Value(0.92)})})}), get(P14_47618, NM(205), SITE(66051)), Value(0.8)}; invoke(t101450, NM(213), SITE(66052), t101451, uint32_t(3)); }); });
}
(void)({ const Value t101452 = P14_47618; ({ const Value t101453[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t101452, NM(211), SITE(66053), t101453, uint32_t(2)); }); });
(void)({ const Value t101454 = P14_47618; ({ const Value t101455[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t101454, NM(228), SITE(66054), t101455, uint32_t(7)); }); });
(void)({ const Value t101456[] = {K_47615, q2_47616, Value(3.0), made(SHAPE(1227), {TX(49), Value((-1.0)), TX(6145)})}; call(G.one2_523, undefined, t101456, uint32_t(4)); });
if (less(({ const Value t101457 = T4_47617; ({ const Value t101458[] = {Value(3.0)}; invoke(t101457, NM(108), SITE(66055), t101458, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t101459[] = {K_47615, q2_47616, Value((-3.2)), made(SHAPE(1227), {TX(51), Value(1.0), TX(6145)}), Value(1.0)}; call(G.one2_523, undefined, t101459, uint32_t(5)); });
}
if ((std::sin((num(get(K_47615, NM(105), SITE(66056))) * 5.0)) > 0.0)) {
{
(void)({ const Value t101460 = P14_47618; ({ const Value t101461[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t101460, NM(225), SITE(66057), t101461, uint32_t(6)); }); });
(void)({ const Value t101462 = P14_47618; ({ const Value t101463[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t101462, NM(225), SITE(66058), t101463, uint32_t(6)); }); });
}
}
return undefined;
}
// function 16850
Value w7053(const Call& c) { (void)c;   const Value r_47718 = c.fn->held_()[0]; const Value a2_47714 = c.fn->held_()[1]; const Value b_47715 = c.fn->held_()[2]; const Value c2_47716 = c.fn->held_()[3]; Box* n3_47717 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_47719 = c[0]; Value y_47720 = c[1]; 
return add(x_47719, Value(({ double t101630 = (num(y_47720) - num(x_47719)); (t101630 * num(f7052(a2_47714, b_47715, c2_47716, n3_47717))); })));
}
// function 17960
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value i_47775 = c[0]; 
double row7_47776 = Jmod(num(i_47775), 6.0); double y_47777 = (1.36 + (row7_47776 * 0.36)); double a2_47778 = ({ double t101693 = (less(i_47775, Value(6.0), 0) ? (-11.75) : (-5.05)); (t101693 + (0.3 * num(({ const Value t101692[] = {i_47775, Value(61.0)}; call(G.hash_29, undefined, t101692, uint32_t(2)); })))); }); double b_47779 = ({ double t101695 = (less(i_47775, Value(6.0), 0) ? (-5.75) : 1.05); (t101695 - (0.35 * num(({ const Value t101694[] = {i_47775, Value(62.0)}; call(G.hash_29, undefined, t101694, uint32_t(2)); })))); });
return glue({TX(1625), ({ const Value t101696 = Value(a2_47778); ({ const Value t101697[] = {Value(2.0)}; invoke(t101696, NM(157), SITE(66154), t101697, uint32_t(1)); }); }), TX(190), ({ const Value t101698 = Value((y_47777 + 0.02)); ({ const Value t101699[] = {Value(2.0)}; invoke(t101698, NM(157), SITE(66155), t101699, uint32_t(1)); }); }), TX(1507), ({ const Value t101700 = Value((a2_47778 - 0.06)); ({ const Value t101701[] = {Value(2.0)}; invoke(t101700, NM(157), SITE(66156), t101701, uint32_t(1)); }); }), TX(190), ({ const Value t101702 = Value((y_47777 + 0.18)); ({ const Value t101703[] = {Value(2.0)}; invoke(t101702, NM(157), SITE(66157), t101703, uint32_t(1)); }); }), TX(190), ({ const Value t101704 = Value(a2_47778); ({ const Value t101705[] = {Value(2.0)}; invoke(t101704, NM(157), SITE(66158), t101705, uint32_t(1)); }); }), TX(190), ({ const Value t101706 = Value((y_47777 + 0.35)); ({ const Value t101707[] = {Value(2.0)}; invoke(t101706, NM(157), SITE(66159), t101707, uint32_t(1)); }); }), TX(1878), ({ const Value t101708 = Value(b_47779); ({ const Value t101709[] = {Value(2.0)}; invoke(t101708, NM(157), SITE(66160), t101709, uint32_t(1)); }); }), TX(190), ({ const Value t101710 = Value((y_47777 + 0.32)); ({ const Value t101711[] = {Value(2.0)}; invoke(t101710, NM(157), SITE(66161), t101711, uint32_t(1)); }); }), TX(1507), ({ const Value t101712 = Value((b_47779 + 0.05)); ({ const Value t101713[] = {Value(2.0)}; invoke(t101712, NM(157), SITE(66162), t101713, uint32_t(1)); }); }), TX(190), ({ const Value t101714 = Value((y_47777 + 0.18)); ({ const Value t101715[] = {Value(2.0)}; invoke(t101714, NM(157), SITE(66163), t101715, uint32_t(1)); }); }), TX(190), ({ const Value t101716 = Value(b_47779); ({ const Value t101717[] = {Value(2.0)}; invoke(t101716, NM(157), SITE(66164), t101717, uint32_t(1)); }); }), TX(190), ({ const Value t101718 = Value((y_47777 + 0.04)); ({ const Value t101719[] = {Value(2.0)}; invoke(t101718, NM(157), SITE(66165), t101719, uint32_t(1)); }); }), TX(3439)});
}
// rush 18644
Value w7104(const Call& c) { Globals& G = *now_; (void)c;     Value o_47853 = c[0]; 
return (equal(get(o_47853, NM(117), SITE(66241)), TX(936)) ? Value(24.0) : add(Value(20.0), ({ Value t101858 = G.PASS_622; element(t101858, ({ const Value t101857[] = {o_47853}; call(G.classOf_621, undefined, t101857, uint32_t(1)); })); })));
}
// function 19391
Value w7170(const Call& c) { (void)c;   const Value q2_48128 = c.fn->held_()[0]; Box* x_48132 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_48131 = num(c.fn->held_()[2]); const Value T4_48127 = c.fn->held_()[3];  Value o_48133 = c[0]; Value i_48134 = c[1]; 
if (truthy(i_48134)) {
(void)(x_48132->v = Value(({ Value t102699 = x_48132->v; (num(t102699) - ({ double t102698 = (num(({ Value t102697 = get(o_48133, NM(11), SITE(67145)); add(t102697, get(({ Value t102696 = get(q2_48128, NM(1375), SITE(67146)); element(t102696, (num(i_48134) - 1.0)); }), NM(11), SITE(67147))); })) / 2.0); (t102698 + (equal(i_48134, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t102700 = global(NM(2), SITE(67148)); ({ const Value t102701[] = {o_48133, made(SHAPE(1242), {x_48132->v, Value(at14_48131), Value(at14_48131), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_48133, NM(552), SITE(67149)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_48134, Value(0.0)) && less(lengthOf(get(q2_48128, NM(1375), SITE(67153)), SITE(67154)), Value(1.0), 1)) ? get(get(get(T4_48127, NM(809), SITE(67150)), NM(2547), SITE(67151)), NM(70), SITE(67152)) : null), Value(equal(i_48134, Value(0.0)))})}; invoke(t102700, NM(406), SITE(67155), t102701, uint32_t(2)); }); });
if (!truthy(({ const Value t102702 = get(T4_48127, NM(168), SITE(67156)); ({ const Value t102703[] = {o_48133}; invoke(t102702, NM(249), SITE(67157), t102703, uint32_t(1)); }); }))) {
(void)({ const Value t102704 = get(T4_48127, NM(168), SITE(67158)); ({ const Value t102705[] = {o_48133}; invoke(t102704, NM(5), SITE(67159), t102705, uint32_t(1)); }); });
}
(void)({ const Value t102706 = get(q2_48128, NM(168), SITE(67160)); ({ const Value t102707[] = {o_48133}; invoke(t102706, NM(5), SITE(67161), t102707, uint32_t(1)); }); });
return undefined;
}
// function 21762
Value w7348(const Call& c) { (void)c;   const Value o_49249 = c.fn->held_()[0];  Value x_49273 = c[0]; 
return Value(((((less(get(x_49273, NM(96), SITE(70924)), Value(0.0), 1) && !truthy(get(x_49273, NM(502), SITE(70925)))) && less(get(x_49273, NM(6), SITE(70926)), Value(0.4), 1)) && (({ Value t106045 = get(o_49249, NM(64), SITE(70927)); (num(t106045) - num(get(x_49273, NM(64), SITE(70928)))); }) > (-8.0))) && ({ double t106048 = ({ Value t106046 = get(o_49249, NM(64), SITE(70929)); (num(t106046) - num(get(x_49273, NM(64), SITE(70930)))); }); (t106048 < (60.0 + (num(({ Value t106047 = get(o_49249, NM(150), SITE(70931)); add(t106047, get(x_49273, NM(150), SITE(70932))); })) * 5.0))); })));
}
// kick 22258
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value t_49383 = c[0]; 
Value u_49384 = ({ const Value t106261[] = {t_49383, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_719, undefined, t106261, uint32_t(4)); });
return made(SHAPE(1286), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_49384)))), Value((0.04 + (0.14 * num(u_49384))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_49384)))});
}
// punch 22342
Value w7427(const Call& c) { Globals& G = *now_; (void)c;     Value t_49440 = c[0]; 
Value u_49441 = ({ const Value t106361[] = {Value(0.0), ({ const Value t106362[] = {Value((num(t_49440) * 7.0))}; call(G.sin2_708, undefined, t106362, uint32_t(1)); })}; call(G.max2_711, undefined, t106361, uint32_t(2)); });
return made(SHAPE(1303), {listed({Value((0.24 + (0.3 * num(u_49441)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t106363[] = {Value(0.0), Value((-num(({ const Value t106364[] = {Value((num(t_49440) * 7.0))}; call(G.sin2_708, undefined, t106364, uint32_t(1)); }))))}; call(G.max2_711, undefined, t106363, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t106365[] = {Value((num(t_49440) * 7.0))}; call(G.sin2_708, undefined, t106365, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// listen 22432
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value t_49504 = c[0]; 
return made(SHAPE(1287), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t106455[] = {Value((num(t_49504) * 2.0))}; call(G.sin2_708, undefined, t106455, uint32_t(1)); })))))});
}
// on 26419
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_49869 = c[0]; Value side7_49870 = c[1]; 
double m3_49871 = ({ double t107065 = G.CELL5_834; (t107065 / G.STEP3_835); }); double n3_49872 = std::floor((num(i_49869) / m3_49871));
return ({ Value t107068 = ({ const Value t107066 = self; ({ const Value t107067[] = {Value(n3_49872), side7_49870}; invoke(t107066, NM(1581), SITE(71464), t107067, uint32_t(2)); }); }); element(t107068, (num(i_49869) - (n3_49872 * m3_49871))); });
}
// opens 26692
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value x_50028 = c[0]; Value len_50029 = c[1]; Value mid6_50030 = c[2]; Value things20_50031 = c[3]; 
return Value(!truthy(get(({ Value t107414 = made(SHAPE(1329), {x_50028, get(G.YARD_862, NM(1369), SITE(71685)), Value(0.0), len_50029, Value(0.0), Value(1.8)}); Value t107415 = get(G.YARD_862, NM(840), SITE(71686)); f714(t107414, t107415, mid6_50030, ({ Arr* t107411 = array(2); spread(t107411, things20_50031); t107411->push(made(SHAPE(1328), {({ const Value t107412[] = {add(({ Value t107413 = add(x_50028, Value((num(len_50029) / 2.0))); add(t107413, Value(G.KEEP3_864)); }), Value(2.25)), get(G.YARD_862, NM(1369), SITE(71687)), Value(4.5), Value(1.8)}; call(G.box3_874, undefined, t107412, uint32_t(4)); })})); Value{t107411}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(836), SITE(71688))));
}
// step 27707
Value w7684(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_50260 = c[0]; 
(void)({ const Value t108265 = get(st4_50260, NM(919), SITE(72337)); set(self, NM(919), t108265, SITE(72338)); t108265; });
Value f3_50261 = get(st4_50260, NM(420), SITE(72339)); Value i_50262 = ({ Value t108267; t108267 = ({ const Value t108268 = f3_50261; if (t108268.none()) goto L108266; get(t108268, NM(501), SITE(72340)); }); L108266: t108267; }); Value dt_50263 = ({ const Value t108269[] = {Value(({ Value t108271 = get(st4_50260, NM(105), SITE(72341)); (num(t108271) - num(({ const Value t108270 = get(self, NM(105), SITE(72342)); !t108270.none() ? t108270 : get(st4_50260, NM(105), SITE(72343)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t108269, uint32_t(3)); });
(void)({ const Value t108272 = get(st4_50260, NM(105), SITE(72344)); set(self, NM(105), t108272, SITE(72345)); t108272; });
if ((!truthy(i_50262) || (std::fabs(({ Value t108273 = get(st4_50260, NM(64), SITE(72346)); (num(t108273) - num(get(i_50262, NM(64), SITE(72347)))); })) > 420.0))) {
{
(void)({ const double t108274 = 0.0; set(get(self, NM(168), SITE(72348)), NM(7), Value(t108274), SITE(72349)); t108274; });
(void)({ const Value t108275 = null; set(self, NM(92), t108275, SITE(72350)); t108275; });
(void)({ const double t108276 = 0.0; set(self, NM(81), Value(t108276), SITE(72351)); t108276; });
return undefined;
}
}
if (!equal(i_50262, get(self, NM(92), SITE(72352)))) {
{
(void)({ const Value t108277 = i_50262; set(self, NM(92), t108277, SITE(72353)); t108277; });
(void)({ const double t108278 = 0.0; set(get(self, NM(168), SITE(72354)), NM(7), Value(t108278), SITE(72355)); t108278; });
(void)({ const double t108279 = 0.0; set(self, NM(81), Value(t108279), SITE(72356)); t108279; });
(void)({ const double t108280 = 0.0; set(self, NM(474), Value(t108280), SITE(72357)); t108280; });
(void)({ const double t108281 = Jmod(std::floor(num(get(st4_50260, NM(105), SITE(72358)))), 9973.0); set(self, NM(97), Value(t108281), SITE(72359)); t108281; });
(void)({ const Value t108284 = ({ Value t108282 = get(i_50262, NM(9), SITE(72360)); Value t108283 = get(i_50262, NM(64), SITE(72361)); f716(t108282, t108283, get(get(get(self, NM(30), SITE(72362)), NM(63), SITE(72363)), NM(1), SITE(72364))); }); set(self, NM(733), t108284, SITE(72365)); t108284; });
if (equal(get(i_50262, NM(9), SITE(72366)), TX(18))) {
(void)({ const Value t108285 = self; invoke(t108285, NM(2301), SITE(72367), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t108287 = ({ const Value t108286 = get(f3_50261, NM(862), SITE(72368)); !t108286.none() ? t108286 : Value((-1.0)); }); set(self, NM(862), t108287, SITE(72369)); t108287; });
(void)({ const Value t108291 = (less(get(st4_50260, NM(833), SITE(72375)), Value(0.8), 1) ? made(SHAPE(1338), {get(st4_50260, NM(64), SITE(72370)), get(st4_50260, NM(833), SITE(72371)), ({ const Value t108288 = get(st4_50260, NM(11), SITE(72372)); truthy(t108288) ? t108288 : Value(4.5); }), Value(1.9), ({ const Value t108289 = get(st4_50260, NM(150), SITE(72373)); truthy(t108289) ? t108289 : Value(0.0); }), ({ const Value t108290 = get(st4_50260, NM(576), SITE(72374)); truthy(t108290) ? t108290 : Value(0.0); }), Value(true)}) : null); set(self, NM(825), t108291, SITE(72376)); t108291; });
if (truthy(get(self, NM(825), SITE(72377)))) {
(void)({ Value t108300 = get(self, NM(825), SITE(72389)); ({ const Value t108299 = ({ const Value t108292[] = {get(st4_50260, NM(64), SITE(72378)), get(st4_50260, NM(833), SITE(72379)), get(get(self, NM(825), SITE(72380)), NM(11), SITE(72381)), Value(1.9), ({ Value t108298 = get(get(self, NM(825), SITE(72382)), NM(576), SITE(72383)); add(t108298, ({ const Value t108293[] = {Value(({ Value t108294 = get(st4_50260, NM(64), SITE(72384)); (num(t108294) - num(get(i_50262, NM(64), SITE(72385)))); })), Value(({ Value t108297 = get(st4_50260, NM(833), SITE(72386)); (num(t108297) / Jmax(0.05, num(({ const Value t108295[] = {Value(({ Value t108296 = get(st4_50260, NM(64), SITE(72387)); (num(t108296) - num(get(i_50262, NM(64), SITE(72388)))); }))}; call(G.slip_554, undefined, t108295, uint32_t(1)); })))); }))}; call(G.slope_871, undefined, t108293, uint32_t(2)); })); })}; call(G.box3_874, undefined, t108292, uint32_t(5)); }); set(t108300, NM(212), t108299, SITE(72390)); t108299; }); });
}
if (truthy(get(st4_50260, NM(102), SITE(72391)))) {
{
(void)({ const Value t108301 = self; const Value t108303 = get(t108301, NM(81), SITE(72392)); const Value t108304 = add(t108303, dt_50263); set(t108301, NM(81), t108304, SITE(72393)); t108304; });
if (!truthy(get(self, NM(474), SITE(72394)))) {
(void)({ const double t108306 = (4.0 + (5.0 * num(({ const Value t108305 = self; invoke(t108305, NM(108), SITE(72395), nullptr, uint32_t(0)); })))); set(self, NM(474), Value(t108306), SITE(72396)); t108306; });
}
Value here3_50265 = lengthOf(({ const Value t108307 = get(self, NM(168), SITE(72397)); ({ const Value t108308[] = {Value(function(w7685, "", 1, {}, 2))}; invoke(t108307, NM(4), SITE(72398), t108308, uint32_t(1)); }); }), SITE(72399));
(void)({ const bool t108311 = (({ Value t108309 = get(self, NM(81), SITE(72400)); less(t108309, get(self, NM(474), SITE(72401)), 1); }) && less(here3_50265, ({ const Value t108310 = get(self, NM(941), SITE(72402)); truthy(t108310) ? t108310 : Value(5.0); }), 0)); set(self, NM(2555), Value(t108311), SITE(72403)); t108311; });
if (truthy(({ const Value t108312 = get(self, NM(2555), SITE(72404)); !truthy(t108312) ? t108312 : Value(!truthy(get(self, NM(2274), SITE(72405)))); }))) {
{
(void)({ const bool t108313 = false; set(self, NM(2555), Value(t108313), SITE(72406)); t108313; });
(void)({ const Value t108318 = ({ Value t108317 = get(self, NM(81), SITE(72407)); add(t108317, Value(({ double t108316 = (11.0 + (26.0 * Jpow(num(({ const Value t108314 = self; invoke(t108314, NM(108), SITE(72408), nullptr, uint32_t(0)); })), 2.0))); (t108316 * num(({ const Value t108315 = get(self, NM(503), SITE(72409)); truthy(t108315) ? t108315 : Value(1.0); }))); }))); }); set(self, NM(474), t108318, SITE(72410)); t108318; });
(void)({ const Value t108319 = self; invoke(t108319, NM(2650), SITE(72411), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_50264 = ({ const Value t108325 = ({ const Value t108324 = ({ Value t108321; t108321 = ({ const Value t108322 = self; const Value t108323 = get(t108322, NM(107), SITE(72412)); if (t108323.none()) goto L108320; call(t108323, t108322, nullptr, uint32_t(0)); }); L108320: t108321; }); truthy(t108324) ? t108324 : Value(array()); }); ({ const Value t108326[] = {Value(function(w7686, "", 1, {}, 2))}; invoke(t108325, NM(41), SITE(72413), t108326, uint32_t(1)); }); });
for (Walk t108327(get(self, NM(168), SITE(72414))); t108327.next();) { Value g_50268 = t108327.now();
(void)({ const Value t108329 = ({ const Value t108328[] = {g_50268, get(i_50262, NM(64), SITE(72415))}; call(G.bodyOf2_887, undefined, t108328, uint32_t(2)); }); set(g_50268, NM(212), t108329, SITE(72416)); t108329; });
}
{ double q2_50269 = 0.0; double n3_50270 = Jmax(1.0, std::ceil((num(dt_50263) / 0.12)));
for (; (q2_50269 < n3_50270); (q2_50269 = (q2_50269 + 1.0))) {
{ double q3_50271 = (num(lengthOf(get(self, NM(168), SITE(72417)), SITE(72418))) - 1.0);
for (; (q3_50271 >= 0.0); (q3_50271 = (q3_50271 - 1.0))) {
(void)({ const Value t108332 = self; ({ const Value t108333[] = {({ Value t108334 = get(self, NM(168), SITE(72419)); element(t108334, q3_50271); }), i_50262, st4_50260, f3_50261, Value((num(dt_50263) / n3_50270)), Value(q3_50271), walkers4_50264}; invoke(t108332, NM(2459), SITE(72420), t108333, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 27740
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50267 = c[0]; 
return made(SHAPE(1339), {({ const Value t108335[] = {get(a2_50267, NM(64), SITE(72422)), Value((30.0 - num(get(a2_50267, NM(88), SITE(72423))))), Value(0.4), Value(0.4)}; call(G.box3_874, undefined, t108335, uint32_t(4)); }), Value(true), get(a2_50267, NM(75), SITE(72424))});
}
// function 31131
Value w7784(const Call& c) { (void)c;     Value a2_50622 = c[0]; 
(void)({ const Value t109725 = ({ const Value t109724 = TX(1156); set(a2_50622, NM(95), t109724, SITE(73674)); t109724; }); set(a2_50622, NM(438), t109725, SITE(73675)); t109725; });
return undefined;
}
// start 34705
Value w7959(const Call& c) { (void)c; Value self = c.self;  const Value L2_51143 = c.fn->held_()[0];   
(void)({ const Value t112505 = L2_51143; ({ const Value t112506[] = {TX(1134), Value((-16.0)), self}; invoke(t112505, NM(882), SITE(75746), t112506, uint32_t(3)); }); });
return undefined;
}
// function 35057
Value w8015(const Call& c) { (void)c;   const Value L2_51302 = c.fn->held_()[0];  Value q2_51315 = c[0]; 
return Value(({ Value t113101 = element(get(q2_51315, NM(167), SITE(76336)), 0.0); equal(t113101, element(get(element(L2_51302, 0.0), NM(167), SITE(76337)), 0.0)); }));
}
// function 35214
Value w8048(const Call& c) { (void)c;     Value a2_51456 = c[0]; 
return ({ const Value t113383 = ({ const Value t113382 = get(a2_51456, NM(957), SITE(76583)); !truthy(t113382) ? t113382 : Value(!truthy(get(a2_51456, NM(908), SITE(76584)))); }); !truthy(t113383) ? t113383 : Value(less(get(a2_51456, NM(88), SITE(76585)), Value(24.95), 1)); });
}
// draw 38625
Value w8234(const Call& c) { (void)c;     Value x_52544 = c[0]; Value w_52545 = c[1]; Value h4_52546 = c[2]; 
Value g_52547 = ({ const Value t115540 = x_52544; ({ const Value t115541[] = {Value(0.0), Value(0.0), Value(0.0), h4_52546}; invoke(t115540, NM(233), SITE(78075), t115541, uint32_t(4)); }); });
(void)({ const Value t115542 = g_52547; ({ const Value t115543[] = {Value(0.0), TX(6432)}; invoke(t115542, NM(234), SITE(78076), t115543, uint32_t(2)); }); });
(void)({ const Value t115544 = g_52547; ({ const Value t115545[] = {Value(1.0), TX(6433)}; invoke(t115544, NM(234), SITE(78077), t115545, uint32_t(2)); }); });
(void)({ const Value t115546 = g_52547; set(x_52544, NM(49), t115546, SITE(78078)); t115546; });
(void)({ const Value t115547 = x_52544; ({ const Value t115548[] = {Value(0.0), Value(0.0), w_52545, h4_52546}; invoke(t115547, NM(243), SITE(78079), t115548, uint32_t(4)); }); });
(void)({ const double t115549 = 1.6; set(x_52544, NM(144), Value(t115549), SITE(78080)); t115549; });
(void)({ const Value t115550 = TX(6434); set(x_52544, NM(140), t115550, SITE(78081)); t115550; });
(void)({ const Value t115551 = x_52544; invoke(t115551, NM(141), SITE(78082), nullptr, uint32_t(0)); });
{ double i_52548 = (-14.0);
for (; (i_52548 <= 28.0); (i_52548 = (i_52548 + 1.0))) {
{
(void)({ const Value t115553 = x_52544; ({ const Value t115554[] = {Value(({ double t115555 = (num(w_52545) * 0.5); (t115555 + (((i_52548 - 7.0) * num(w_52545)) * 0.03)); })), Value((num(h4_52546) * 0.5))}; invoke(t115553, NM(148), SITE(78083), t115554, uint32_t(2)); }); });
(void)({ const Value t115556 = x_52544; ({ const Value t115557[] = {Value(({ double t115558 = (num(w_52545) * 0.5); (t115558 + (((i_52548 - 7.0) * num(w_52545)) * 0.13)); })), h4_52546}; invoke(t115556, NM(147), SITE(78084), t115557, uint32_t(2)); }); });
}
} }
{ double i_52549 = 0.0;
for (; (i_52549 < 9.0); (i_52549 = (i_52549 + 1.0))) {
{
double y_52550 = (num(h4_52546) * (0.5 + (0.5 * Jpow((i_52549 / 8.0), 1.8))));
(void)({ const Value t115560 = x_52544; ({ const Value t115561[] = {Value(0.0), Value(y_52550)}; invoke(t115560, NM(148), SITE(78085), t115561, uint32_t(2)); }); });
(void)({ const Value t115562 = x_52544; ({ const Value t115563[] = {w_52545, Value(y_52550)}; invoke(t115562, NM(147), SITE(78086), t115563, uint32_t(2)); }); });
}
} }
(void)({ const Value t115564 = x_52544; invoke(t115564, NM(145), SITE(78087), nullptr, uint32_t(0)); });
(void)({ const Value t115565 = TX(6435); set(x_52544, NM(140), t115565, SITE(78088)); t115565; });
(void)({ const double t115566 = 2.4; set(x_52544, NM(144), Value(t115566), SITE(78089)); t115566; });
(void)({ const Value t115567 = x_52544; invoke(t115567, NM(141), SITE(78090), nullptr, uint32_t(0)); });
(void)({ const Value t115568 = x_52544; ({ const Value t115569[] = {Value(0.0), Value((num(h4_52546) * 0.5))}; invoke(t115568, NM(148), SITE(78091), t115569, uint32_t(2)); }); });
(void)({ const Value t115570 = x_52544; ({ const Value t115571[] = {w_52545, Value((num(h4_52546) * 0.5))}; invoke(t115570, NM(147), SITE(78092), t115571, uint32_t(2)); }); });
(void)({ const Value t115572 = x_52544; invoke(t115572, NM(145), SITE(78093), nullptr, uint32_t(0)); });
return undefined;
}
// field 43207
Value w8305(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1416;
}
// function 43374
Value w8393(const Call& c) { (void)c;     Value i_52812 = c[0]; 
return Value(equal(get(i_52812, NM(9), SITE(78405)), TX(44)));
}
// function 43607
Value w8447(const Call& c) { (void)c;   const Value area5_52919 = c.fn->held_()[0]; const Value soil_53004 = c.fn->held_()[1]; const Value out8_52910 = c.fn->held_()[2];  Value p_53069 = c[0]; 
return f8423(p_53069, soil_53004, made(SHAPE(190), {Value(1.4)}), out8_52910);
}
// skids 43626
Value w8452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_53083 = c[0]; Value S03_53084 = c[1]; Value K_53085 = c[2]; Value throwN_53086 = c[3]; Value on13_53087 = c[4]; Value line8_53088 = c[5]; Value someLane_53089 = c[6]; 
(void)({ const Value t116687[] = {get(K_53085, NM(2690), SITE(78642)), Value(10.0), Value(function(w8453, "", 1, {S03_53084, someLane_53089, on13_53087, line8_53088, self}, 2))}; call(throwN_53086, undefined, t116687, uint32_t(3)); });
return undefined;
}
// washing 46318
Value w8632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54282 = c[0]; Value e_54283 = c[1]; Value c2_54284 = c[2]; Value P14_54285 = c[3]; Value t_54286 = c[4]; 
double f3_54287 = std::sin(num(({ double t119276 = (num(t_54286) * 9.0); add(Value(t119276), get(e_54283, NM(1), SITE(80316))); }))); double g_54288 = std::sin((num(t_54286) * 6.3));
(void)({ const Value t119277 = c2_54284; ({ const Value t119278[] = {Value(({ double t119279 = (0.5 * std::sin((num(t_54286) * 2.1))); (t119279 + ((num(t_54286) * num(get(e_54283, NM(510), SITE(80317)))) * 0.25)); }))}; invoke(t119277, NM(531), SITE(80318), t119278, uint32_t(1)); }); });
(void)({ const Value t119280 = self; ({ const Value t119281[] = {c2_54284, P14_54285, Value(double(i32((num(get(e_54283, NM(970), SITE(80319))) * 5.0)) | i32(0.0))), Value(f3_54287), Value(g_54288)}; invoke(t119280, NM(2743), SITE(80320), t119281, uint32_t(5)); }); });
return undefined;
}
// garment 46324
Value w8633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54289 = c[0]; Value P14_54290 = c[1]; Value k_54291 = c[2]; Value t119282 = c[3]; if (t119282.undef()) t119282 = Value(0.0); Value f3_54292 = t119282; Value t119283 = c[4]; if (t119283.undef()) t119283 = Value(0.0); Value g_54293 = t119283; 
(void)({ const Value t119285 = ({ const Value t119284[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_54291)}; call(P14_54290, undefined, t119284, uint32_t(1)); }); set(c2_54289, NM(49), t119285, SITE(80321)); t119285; });
(void)({ const Value t119286 = c2_54289; invoke(t119286, NM(141), SITE(80322), nullptr, uint32_t(0)); });
if ((equal(k_54291, Value(0.0)) || equal(k_54291, Value(4.0)))) {
{
double W8_54294 = (truthy(k_54291) ? 0.35 : 0.8); double H6_54295 = (truthy(k_54291) ? 0.9 : 1.3);
(void)({ const Value t119287 = c2_54289; ({ const Value t119288[] = {Value((-W8_54294)), Value(0.0)}; invoke(t119287, NM(148), SITE(80323), t119288, uint32_t(2)); }); });
(void)({ const Value t119289 = c2_54289; ({ const Value t119290[] = {Value(0.0), Value((0.06 * num(g_54293))), Value(W8_54294), Value(0.0)}; invoke(t119289, NM(329), SITE(80324), t119290, uint32_t(4)); }); });
(void)({ const Value t119291 = c2_54289; ({ const Value t119292[] = {Value((W8_54294 + (0.25 * num(f3_54292)))), Value(((-H6_54295) * 0.5)), Value((W8_54294 + (0.3 * num(g_54293)))), Value((-H6_54295))}; invoke(t119291, NM(329), SITE(80325), t119292, uint32_t(4)); }); });
(void)({ const Value t119293 = c2_54289; ({ const Value t119294[] = {Value(0.0), Value(((-H6_54295) + (0.2 * num(f3_54292)))), Value(((-W8_54294) + (0.3 * num(g_54293)))), Value(((-H6_54295) + (0.1 * num(f3_54292))))}; invoke(t119293, NM(329), SITE(80326), t119294, uint32_t(4)); }); });
(void)({ const Value t119295 = c2_54289; ({ const Value t119296[] = {Value(((-W8_54294) + (0.25 * num(f3_54292)))), Value(((-H6_54295) * 0.5)), Value((-W8_54294)), Value(0.0)}; invoke(t119295, NM(329), SITE(80327), t119296, uint32_t(4)); }); });
}
} else {
if (equal(k_54291, Value(1.0))) {
{
(void)({ const Value t119297 = c2_54289; ({ const Value t119298[] = {Value((-0.24)), Value(0.0)}; invoke(t119297, NM(148), SITE(80328), t119298, uint32_t(2)); }); });
(void)({ const Value t119299 = c2_54289; ({ const Value t119300[] = {Value(0.24), Value(0.0)}; invoke(t119299, NM(147), SITE(80329), t119300, uint32_t(2)); }); });
(void)({ const Value t119301 = c2_54289; ({ const Value t119302[] = {Value((0.62 + (0.1 * num(g_54293)))), Value(((-0.3) + (0.25 * num(f3_54292))))}; invoke(t119301, NM(147), SITE(80330), t119302, uint32_t(2)); }); });
(void)({ const Value t119303 = c2_54289; ({ const Value t119304[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_54292))))}; invoke(t119303, NM(147), SITE(80331), t119304, uint32_t(2)); }); });
(void)({ const Value t119305 = c2_54289; ({ const Value t119306[] = {Value(0.26), Value((-0.24))}; invoke(t119305, NM(147), SITE(80332), t119306, uint32_t(2)); }); });
(void)({ const Value t119307 = c2_54289; ({ const Value t119308[] = {Value((0.3 + (0.1 * num(f3_54292)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_54292)))), Value((-0.78))}; invoke(t119307, NM(329), SITE(80333), t119308, uint32_t(4)); }); });
(void)({ const Value t119309 = c2_54289; ({ const Value t119310[] = {Value(((-0.24) + (0.2 * num(f3_54292)))), Value((-0.76))}; invoke(t119309, NM(147), SITE(80334), t119310, uint32_t(2)); }); });
(void)({ const Value t119311 = c2_54289; ({ const Value t119312[] = {Value(((-0.28) + (0.1 * num(f3_54292)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t119311, NM(329), SITE(80335), t119312, uint32_t(4)); }); });
(void)({ const Value t119313 = c2_54289; ({ const Value t119314[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_54292))))}; invoke(t119313, NM(147), SITE(80336), t119314, uint32_t(2)); }); });
(void)({ const Value t119315 = c2_54289; ({ const Value t119316[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_54292))))}; invoke(t119315, NM(147), SITE(80337), t119316, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t119317 = c2_54289; ({ const Value t119318[] = {Value((-0.22)), Value(0.0)}; invoke(t119317, NM(148), SITE(80338), t119318, uint32_t(2)); }); });
(void)({ const Value t119319 = c2_54289; ({ const Value t119320[] = {Value(0.22), Value(0.0)}; invoke(t119319, NM(147), SITE(80339), t119320, uint32_t(2)); }); });
(void)({ const Value t119321 = c2_54289; ({ const Value t119322[] = {Value((0.3 + (0.15 * num(f3_54292)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_54292)))), Value((-1.02))}; invoke(t119321, NM(329), SITE(80340), t119322, uint32_t(4)); }); });
(void)({ const Value t119323 = c2_54289; ({ const Value t119324[] = {Value((0.07 + (0.35 * num(f3_54292)))), Value((-1.02))}; invoke(t119323, NM(147), SITE(80341), t119324, uint32_t(2)); }); });
(void)({ const Value t119325 = c2_54289; ({ const Value t119326[] = {Value(0.0), Value((-0.34))}; invoke(t119325, NM(147), SITE(80342), t119326, uint32_t(2)); }); });
(void)({ const Value t119327 = c2_54289; ({ const Value t119328[] = {Value(((-0.09) + (0.35 * num(g_54293)))), Value((-1.0))}; invoke(t119327, NM(147), SITE(80343), t119328, uint32_t(2)); }); });
(void)({ const Value t119329 = c2_54289; ({ const Value t119330[] = {Value(((-0.26) + (0.35 * num(g_54293)))), Value((-0.98))}; invoke(t119329, NM(147), SITE(80344), t119330, uint32_t(2)); }); });
(void)({ const Value t119331 = c2_54289; ({ const Value t119332[] = {Value(((-0.26) + (0.1 * num(g_54293)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t119331, NM(329), SITE(80345), t119332, uint32_t(4)); }); });
}
}
}
(void)({ const Value t119333 = c2_54289; invoke(t119333, NM(146), SITE(80346), nullptr, uint32_t(0)); });
(void)({ const Value t119334 = c2_54289; invoke(t119334, NM(143), SITE(80347), nullptr, uint32_t(0)); });
(void)({ const Value t119335 = c2_54289; invoke(t119335, NM(145), SITE(80348), nullptr, uint32_t(0)); });
return undefined;
}
// window_ 50863
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56355 = c[0]; Value h4_56356 = c[1]; Value r_56357 = c[2]; Value p_56358 = c[3]; 
(void)(h4_56356 = Value(Jmod((Jmod(num(h4_56356), 24.0) + 24.0), 24.0)));
Value d_56359 = ({ const Value t123877[] = {get(L2_56355, NM(328), SITE(83615)), p_56358, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1503, undefined, t123877, uint32_t(5)); });
if (less(d_56359, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_56357, Value(0.968), 1)) {
return d_56359;
}
if (less(r_56357, Value(0.8), 1)) {
return Value(0.0);
}
double w_56360 = (1.0 / 50.0); double on13_56361 = (16.4 + (3.6 * num(({ const Value t123878[] = {Value(({ double t123879 = (num(r_56357) * 7.31); (t123879 + (num(p_56358) * 0.37)); }))}; call(G.frac3_1509, undefined, t123878, uint32_t(1)); })))); double off3_56362 = (21.0 + (3.1 * num(({ const Value t123880[] = {({ const Value t123881[] = {Value(({ double t123882 = (num(p_56358) * 5.17); (t123882 + (num(r_56357) * 2.3)); }))}; call(G.frac3_1509, undefined, t123881, uint32_t(1)); })}; call(G.S5_1504, undefined, t123880, uint32_t(1)); })))); double e_56363 = ({ double t123889 = ({ Value t123885 = ({ const Value t123883[] = {Value(((num(h4_56356) - on13_56361) / w_56360))}; call(G.clamp_25, undefined, t123883, uint32_t(1)); }); (num(t123885) * num(({ const Value t123884[] = {Value(((off3_56362 - num(h4_56356)) / w_56360))}; call(G.clamp_25, undefined, t123884, uint32_t(1)); }))); }); (t123889 + ({ Value t123888 = ({ const Value t123886[] = {Value(((num(add(h4_56356, Value(24.0))) - on13_56361) / w_56360))}; call(G.clamp_25, undefined, t123886, uint32_t(1)); }); (num(t123888) * num(({ const Value t123887[] = {Value((((off3_56362 - num(h4_56356)) - 24.0) / w_56360))}; call(G.clamp_25, undefined, t123887, uint32_t(1)); }))); })); }); double m0_56364 = (4.9 + (2.2 * num(({ const Value t123890[] = {Value((num(r_56357) * 13.7))}; call(G.frac3_1509, undefined, t123890, uint32_t(1)); })))); double m3_56365 = ((Jmod((num(r_56357) * 10.0), 1.0) < 0.62) ? ({ Value t123894 = ({ const Value t123891[] = {Value(((num(h4_56356) - m0_56364) / w_56360))}; call(G.clamp_25, undefined, t123891, uint32_t(1)); }); (num(t123894) * num(({ const Value t123892[] = {Value((({ double t123893 = ((m0_56364 + 0.5) + (1.4 * num(p_56358))); (t123893 - num(h4_56356)); }) / w_56360))}; call(G.clamp_25, undefined, t123892, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_56359) * Jmax(e_56363, m3_56365)));
}
// fir 51621
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56626 = c[0]; 
Value l_56627 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_56628 = (4.0 + double(i32((num(({ const Value t124517[] = {s2_56626, Value(1.0)}; call(G.hash_29, undefined, t124517, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_56629 = (0.15 + (0.07 * num(({ const Value t124518[] = {s2_56626, Value(2.0)}; call(G.hash_29, undefined, t124518, uint32_t(2)); }))));
{ double i_56630 = 0.0;
for (; (i_56630 < n3_56628); (i_56630 = (i_56630 + 1.0))) {
{
double y_56631 = (0.08 + ((0.92 * i_56630) / n3_56628)); double q2_56632 = ({ double t124521 = (w_56629 * (1.0 - (i_56630 / n3_56628))); (t124521 * (0.9 + (0.25 * num(({ const Value t124520[] = {s2_56626, Value(i_56630), Value(3.0)}; call(G.hash_29, undefined, t124520, uint32_t(3)); }))))); });
(void)({ const Value t124522 = l_56627; ({ const Value t124523[] = {listed({Value((-q2_56632)), Value(y_56631)}), listed({Value(((-q2_56632) * 0.52)), Value((y_56631 + (0.55 / n3_56628)))})}; invoke(t124522, NM(5), SITE(84118), t124523, uint32_t(2)); }); });
}
} }
(void)({ const Value t124524 = l_56627; ({ const Value t124525[] = {listed({Value(0.0), Value(1.0)})}; invoke(t124524, NM(5), SITE(84119), t124525, uint32_t(1)); }); });
{ double i_56633 = (n3_56628 - 1.0);
for (; (i_56633 >= 0.0); (i_56633 = (i_56633 - 1.0))) {
{
double y_56634 = (0.08 + ((0.92 * i_56633) / n3_56628)); double q2_56635 = ({ double t124528 = (w_56629 * (1.0 - (i_56633 / n3_56628))); (t124528 * (0.9 + (0.25 * num(({ const Value t124527[] = {s2_56626, Value(i_56633), Value(4.0)}; call(G.hash_29, undefined, t124527, uint32_t(3)); }))))); });
(void)({ const Value t124529 = l_56627; ({ const Value t124530[] = {listed({Value((q2_56635 * 0.52)), Value((y_56634 + (0.55 / n3_56628)))}), listed({Value(q2_56635), Value(y_56634)})}; invoke(t124529, NM(5), SITE(84120), t124530, uint32_t(2)); }); });
}
} }
(void)({ const Value t124531 = l_56627; ({ const Value t124532[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t124531, NM(5), SITE(84121), t124532, uint32_t(2)); }); });
(void)({ const Value t124533 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_56627, NM(195), t124533, SITE(84122)); t124533; });
return l_56627;
}
// r 56846
Value w9143(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_57406 = c.fn->held_()[0];  Value n3_57407 = c[0]; 
return ({ const Value t126487[] = {seed2_57406, n3_57407}; call(G.hash_29, undefined, t126487, uint32_t(2)); });
}
// foot3 57043
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_57518 = c[0]; Value i_57519 = c[1]; 
double z_57520 = 66.0; Value sd_57521 = get(i_57519, NM(86), SITE(85418)); Value P14_57522 = ({ const Value t126732[] = {K_57518, get(i_57519, NM(64), SITE(85419)), Value(z_57520), sd_57521}; call(G.at3_1627, undefined, t126732, uint32_t(4)); });
if (truthy(({ const Value t126733[] = {K_57518}; call(G.snowy_1628, undefined, t126733, uint32_t(1)); }))) {
{
(void)({ const Value t126734 = P14_57522; ({ const Value t126735[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t126734, NM(212), SITE(85420), t126735, uint32_t(5)); }); });
(void)({ const Value t126736 = P14_57522; ({ const Value t126737[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t126738 = P14_57522; ({ const Value t126739[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t126738, NM(217), SITE(85421), t126739, uint32_t(1)); }); })}; invoke(t126736, NM(211), SITE(85422), t126737, uint32_t(2)); }); });
(void)({ const Value t126740 = P14_57522; ({ const Value t126741[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t126742 = K_57518; ({ const Value t126743[] = {({ const Value t126744 = K_57518; ({ const Value t126745[] = {({ const Value t126746 = get(K_57518, NM(154), SITE(85423)); ({ const Value t126747[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t126746, NM(237), SITE(85424), t126747, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t126748 = get(K_57518, NM(154), SITE(85425)); ({ const Value t126749[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t126748, NM(81), SITE(85426), t126749, uint32_t(4)); }); }))))}; invoke(t126744, NM(199), SITE(85427), t126745, uint32_t(3)); }); })}; invoke(t126742, NM(198), SITE(85428), t126743, uint32_t(1)); }); })}; invoke(t126740, NM(212), SITE(85429), t126741, uint32_t(5)); }); });
(void)({ const Value t126750 = P14_57522; ({ const Value t126751[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED6_1622}; invoke(t126750, NM(212), SITE(85430), t126751, uint32_t(5)); }); });
(void)({ const Value t126752 = P14_57522; ({ const Value t126753[] = {TX(6752), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t126752, NM(60), SITE(85431), t126753, uint32_t(4)); }); });
(void)({ const Value t126754 = P14_57522; ({ const Value t126755[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t126754, NM(211), SITE(85432), t126755, uint32_t(2)); }); });
(void)({ const Value t126756 = P14_57522; ({ const Value t126757[] = {({ Arr* t126758 = array(2); t126758->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t126758, ({ const Value t126759 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126760[] = {Value(function(w9172, "", 1, {}, 2))}; invoke(t126759, NM(41), SITE(85433), t126760, uint32_t(1)); }); })); Value{t126758}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t126756, NM(213), SITE(85434), t126757, uint32_t(3)); }); });
if (truthy(({ const Value t126762 = ({ const Value t126761[] = {K_57518}; call(G.out3_1629, undefined, t126761, uint32_t(1)); }); !truthy(t126762) ? t126762 : Value(less(get(get(K_57518, NM(154), SITE(85435)), NM(328), SITE(85436)), Value((-3.0)), 1)); }))) {
{
{ double e_57527 = 0.0;
for (; (e_57527 < 6.0); (e_57527 = (e_57527 + 1.0))) {
{
double u_57528 = Jmod(({ double t126766 = ((num(get(K_57518, NM(105), SITE(85437))) * 0.6) / 26.0); (t126766 + (({ double t126765 = e_57527; (t126765 + (0.7 * num(({ const Value t126764[] = {sd_57521, Value(e_57527), Value(41.0)}; call(G.hash_29, undefined, t126764, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_57529 = ((-20.0) + (26.0 * u_57528)); double y_57530 = (0.5 + (2.1 * u_57528)); double w_57531 = (1.1 * num(get(P14_57522, NM(200), SITE(85438))));
(void)({ const Value t126767[] = {K_57518, ({ const Value t126768 = P14_57522; ({ const Value t126769[] = {Value(x_57529)}; invoke(t126768, NM(90), SITE(85439), t126769, uint32_t(1)); }); }), ({ const Value t126770 = P14_57522; ({ const Value t126771[] = {Value(y_57530)}; invoke(t126770, NM(207), SITE(85440), t126771, uint32_t(1)); }); }), Value(w_57531), Value(0.0), ({ const Value t126772 = K_57518; ({ const Value t126773[] = {({ const Value t126774 = get(K_57518, NM(154), SITE(85441)); ({ const Value t126775[] = {({ const Value t126776[] = {({ Value t126777 = G.SUITS_1625; element(t126777, Jmod(num(add(Value((e_57527 * 2.0)), sd_57521)), 9.0)); })}; call(G.hex4_1643, undefined, t126776, uint32_t(1)); })}; invoke(t126774, NM(237), SITE(85442), t126775, uint32_t(1)); }); })}; invoke(t126772, NM(198), SITE(85443), t126773, uint32_t(1)); }); })}; call(G.rider3_1642, undefined, t126767, uint32_t(6)); });
}
} }
Value g_57526 = ({ const Value t126778[] = {K_57518, Value(9.0), Value(0.8), Value((num(f9171(1.0, sd_57521)) * 2.0))}; call(G.toFro_282, undefined, t126778, uint32_t(4)); });
{ double e_57532 = 0.0;
for (; (e_57532 < 6.0); (e_57532 = (e_57532 + 1.0))) {
{
double x_57533 = ({ Value t126781 = add(Value(20.0), get(g_57526, NM(0), SITE(85444))); (num(t126781) - (({ Value t126780 = get(g_57526, NM(96), SITE(85445)); (num(t126780) * e_57532); }) * 1.9)); });
(void)({ const Value t126782[] = {K_57518, ({ const Value t126783 = P14_57522; ({ const Value t126784[] = {Value(x_57533)}; invoke(t126783, NM(90), SITE(85446), t126784, uint32_t(1)); }); }), ({ const Value t126785 = P14_57522; ({ const Value t126786[] = {Value((-0.3))}; invoke(t126785, NM(207), SITE(85447), t126786, uint32_t(1)); }); }), Value(({ double t126787 = (truthy(e_57532) ? 1.12 : 1.76); (t126787 * num(get(P14_57522, NM(200), SITE(85448)))); })), Value((0.5 * std::sin(({ double t126788 = (num(get(K_57518, NM(105), SITE(85449))) * 1.4); (t126788 + e_57532); })))), ({ const Value t126789 = K_57518; ({ const Value t126790[] = {({ const Value t126791 = get(K_57518, NM(154), SITE(85450)); ({ const Value t126792[] = {(truthy(e_57532) ? ({ const Value t126793[] = {({ Value t126794 = G.SUITS_1625; element(t126794, Jmod(num(add(Value(e_57532), sd_57521)), 9.0)); })}; call(G.hex4_1643, undefined, t126793, uint32_t(1)); }) : G.RED6_1622)}; invoke(t126791, NM(237), SITE(85451), t126792, uint32_t(1)); }); })}; invoke(t126789, NM(198), SITE(85452), t126790, uint32_t(1)); }); })}; call(G.rider3_1642, undefined, t126782, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t126795 = P14_57522; ({ const Value t126796[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t126795, NM(223), SITE(85453), t126796, uint32_t(5)); }); });
(void)({ const Value t126797 = P14_57522; ({ const Value t126798[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t126797, NM(214), SITE(85454), t126798, uint32_t(6)); }); });
(void)({ const Value t126799 = P14_57522; ({ const Value t126800[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t126799, NM(215), SITE(85455), t126800, uint32_t(4)); }); });
if ((less(get(get(K_57518, NM(102), SITE(85456)), NM(84), SITE(85457)), Value((-1.5)), 0) && (less(get(get(K_57518, NM(154), SITE(85458)), NM(189), SITE(85459)), Value(0.2), 1) || less(f9171(2.0, sd_57521), Value(0.4), 0)))) {
{ double e_57534 = 0.0;
for (; (e_57534 < 16.0); (e_57534 = (e_57534 + 1.0))) {
{
Value u_57535 = ({ Value t126802 = get(K_57518, NM(105), SITE(85460)); f47(t126802, 0.32, e_57534, Value(16.0), sd_57521); });
(void)({ Value t126811 = get(K_57518, NM(110), SITE(85461)); Value t126812 = ({ const Value t126803 = P14_57522; ({ const Value t126804[] = {Value((37.0 - (13.0 * num(u_57535))))}; invoke(t126803, NM(90), SITE(85462), t126804, uint32_t(1)); }); }); Value t126813 = ({ const Value t126805 = P14_57522; ({ const Value t126806[] = {Value(({ double t126807 = (2.6 + (5.2 * num(u_57535))); (t126807 - ((5.4 * num(u_57535)) * num(u_57535))); }))}; invoke(t126805, NM(207), SITE(85463), t126806, uint32_t(1)); }); }); double t126814 = ({ double t126808 = (0.5 + (2.6 * num(u_57535))); (t126808 * num(get(P14_57522, NM(200), SITE(85464)))); }); Value t126815 = ({ const Value t126809 = K_57518; ({ const Value t126810[] = {get(get(K_57518, NM(154), SITE(85465)), NM(246), SITE(85466)), G.WHITE2_274, Value(0.5)}; invoke(t126809, NM(199), SITE(85467), t126810, uint32_t(3)); }); }); double t126816 = (0.3 * (1.0 - num(u_57535))); f55(t126811, t126812, t126813, t126814, t126815, Value(t126816), Value(e_57534)); });
}
} }
}
for (Walk t126817(listed({Value(27.0), Value(31.6)})); t126817.next();) { Value a2_57536 = t126817.now();
{
(void)({ const Value t126818 = P14_57522; ({ const Value t126819[] = {listed({listed({listed({a2_57536, Value(0.9)}), listed({add(a2_57536, Value(3.6)), Value(0.9)})}), listed({listed({a2_57536, Value(0.0)}), listed({a2_57536, Value(0.9)})}), listed({listed({add(a2_57536, Value(3.6)), Value(0.0)}), listed({add(a2_57536, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t126818, NM(213), SITE(85468), t126819, uint32_t(3)); }); });
(void)({ const Value t126820 = P14_57522; ({ const Value t126821[] = {({ const Value t126822 = global(NM(136), SITE(85469)); ({ const Value t126823[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w9173, "", 2, {a2_57536}, 2))}; invoke(t126822, NM(80), SITE(85470), t126823, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t126820, NM(213), SITE(85471), t126821, uint32_t(3)); }); });
(void)({ const Value t126824 = P14_57522; ({ const Value t126825[] = {({ const Value t126826 = global(NM(136), SITE(85472)); ({ const Value t126827[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9174, "", 2, {a2_57536}, 2))}; invoke(t126826, NM(80), SITE(85473), t126827, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t126824, NM(213), SITE(85474), t126825, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t126828 = P14_57522; ({ const Value t126829[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t126828, NM(212), SITE(85475), t126829, uint32_t(5)); }); });
(void)({ const Value t126830 = P14_57522; ({ const Value t126831[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t126832 = P14_57522; ({ const Value t126833[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t126832, NM(217), SITE(85476), t126833, uint32_t(1)); }); })}; invoke(t126830, NM(211), SITE(85477), t126831, uint32_t(2)); }); });
(void)({ const Value t126834 = P14_57522; ({ const Value t126835[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t126836 = K_57518; ({ const Value t126837[] = {({ const Value t126838 = K_57518; ({ const Value t126839[] = {({ const Value t126840 = get(K_57518, NM(154), SITE(85478)); ({ const Value t126841[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t126840, NM(237), SITE(85479), t126841, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t126842 = get(K_57518, NM(154), SITE(85480)); ({ const Value t126843[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t126842, NM(81), SITE(85481), t126843, uint32_t(4)); }); }))))}; invoke(t126838, NM(199), SITE(85482), t126839, uint32_t(3)); }); })}; invoke(t126836, NM(198), SITE(85483), t126837, uint32_t(1)); }); })}; invoke(t126834, NM(212), SITE(85484), t126835, uint32_t(5)); }); });
(void)({ const Value t126844 = P14_57522; ({ const Value t126845[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t126844, NM(212), SITE(85485), t126845, uint32_t(5)); }); });
(void)({ const Value t126846 = P14_57522; ({ const Value t126847[] = {TX(6753), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t126846, NM(60), SITE(85486), t126847, uint32_t(4)); }); });
(void)({ const Value t126848 = P14_57522; ({ const Value t126849[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t126848, NM(211), SITE(85487), t126849, uint32_t(2)); }); });
(void)({ const Value t126850 = P14_57522; ({ const Value t126851[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_57522, NM(205), SITE(85488)), Value(1.0)}; invoke(t126850, NM(213), SITE(85489), t126851, uint32_t(3)); }); });
(void)({ const Value t126852 = P14_57522; ({ const Value t126853[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t126852, NM(213), SITE(85490), t126853, uint32_t(3)); }); });
for (Walk t126854(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t126854.next();) { const Value t126855 = listOf(t126854.now()); Value b_57541 = element(t126855, 0.0); Value d_57542 = element(t126855, 1.0);
(void)({ const Value t126856 = P14_57522; ({ const Value t126857[] = {listed({listed({Value(14.0), b_57541}), listed({Value(14.0), add(b_57541, Value(0.36))}), listed({Value((14.0 + (num(d_57542) * 1.5))), add(b_57541, Value(0.36))}), listed({Value((14.0 + (num(d_57542) * 1.8))), add(b_57541, Value(0.18))}), listed({Value((14.0 + (num(d_57542) * 1.5))), b_57541})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t126856, NM(211), SITE(85491), t126857, uint32_t(2)); }); });
}
if (truthy(({ const Value t126858[] = {K_57518}; call(G.out3_1629, undefined, t126858, uint32_t(1)); }))) {
{ double e_57543 = 0.0;
for (; (e_57543 < 8.0); (e_57543 = (e_57543 + 1.0))) {
{
Value v_57544 = ({ const Value t126860[] = {K_57518, Value(13.0), Value(1.25), Value((num(f9171((e_57543 + 30.0), sd_57521)) * 2.0))}; call(G.toFro_282, undefined, t126860, uint32_t(4)); }); Value x_57545 = ({ double t126861 = ((-16.0) + (e_57543 * 6.0)); add(Value(t126861), (truthy(Jmod(e_57543, 3.0)) ? get(v_57544, NM(0), SITE(85492)) : Value(0.0))); });
(void)({ const Value t126862 = K_57518; ({ const Value t126863[] = {add(get(i_57519, NM(64), SITE(85493)), x_57545), Value((z_57520 - 1.0)), ({ Obj* t126864 = object(6); copyInto(t126864, ({ const Value t126865 = K_57518; ({ const Value t126866[] = {Value(double(i32(num(add(sd_57521, Value((e_57543 * 3.0))))) & i32(4095.0)))}; invoke(t126865, NM(330), SITE(85494), t126866, uint32_t(1)); }); })); t126864->put(NM(96), get(v_57544, NM(96), SITE(85495))); t126864->put(NM(93), (truthy(Jmod(e_57543, 3.0)) ? Value(((num(get(v_57544, NM(1180), SITE(85496))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t126864->put(NM(10), ((Jmod(e_57543, 3.0) == 1.0) ? TX(609) : ({ 0.0; undefined; }))); t126864->put(NM(129), (truthy(double(i32(e_57543) & i32(1.0))) ? ({ Value t126867 = G.SUITS_1625; element(t126867, Jmod(e_57543, 9.0)); }) : ({ 0.0; undefined; }))); t126864->put(NM(125), Value(((Jmod(e_57543, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t126864}; })}; invoke(t126862, NM(107), SITE(85497), t126863, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 57170
Value w9184(const Call& c) { (void)c;     Value __57595 = c[0]; Value e_57596 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_57596) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_57596) * 0.22))), Value(1.7)})});
}
// crag 57236
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57633 = c[0]; Value X_57634 = c[1]; Value z_57635 = c[2]; 
return ({ const Value t127093[] = {({ Value t127096 = ({ const Value t127094[] = {sd_57633, Value((1660.0 + double(i32((num(z_57635) / 700.0)) | i32(0.0)))), Value((num(X_57634) / ((num(z_57635) * 0.5) + 320.0)))}; call(G.noise_30, undefined, t127094, uint32_t(3)); }); add(t127096, Value((0.12 * num(({ const Value t127095[] = {sd_57633, Value(1661.0), Value((num(X_57634) / ((num(z_57635) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t127095, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_28, undefined, t127093, uint32_t(3)); });
}
// species 57786
Value w9256(const Call& c) { (void)c;     Value r_57873 = c[0]; 
return (less(r_57873, Value(0.8), 0) ? listed({TX(1756), Value(10.0), Value(21.0)}) : (less(r_57873, Value(0.88), 0) ? listed({TX(92), Value(8.0), Value(16.0)}) : (less(r_57873, Value(0.94), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.4)}))));
}
// passdogs 58200
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value K_58104 = c[0]; Value q2_58105 = c[1]; Value T4_58106 = c[2]; 
if (!truthy(({ const Value t127966[] = {K_58104}; call(G.out4_1694, undefined, t127966, uint32_t(1)); }))) {
return undefined;
}
Value g_58107 = ({ const Value t127967[] = {K_58104, Value(24.0), Value(0.9), Value((num(({ const Value t127968 = T4_58106; ({ const Value t127969[] = {Value(1.0)}; invoke(t127968, NM(108), SITE(86178), t127969, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t127967, uint32_t(4)); });
(void)({ const Value t127970[] = {K_58104, q2_58105, get(g_58107, NM(0), SITE(86179)), made(SHAPE(1511), {Value((num(get(g_58107, NM(1180), SITE(86180))) * 4.4)), get(g_58107, NM(96), SITE(86181)), Value(2.0), TX(1800), TX(2103), TX(2103)})}; call(G.one3_1697, undefined, t127970, uint32_t(4)); });
for (Walk t127971(listed({Value(1.6), Value(3.0)})); t127971.next();) { Value e_58108 = t127971.now();
{
(void)({ const Value t127972 = K_58104; ({ const Value t127973[] = {TX(502), ({ Value t127975 = ({ Value t127974 = get(q2_58105, NM(64), SITE(86182)); add(t127974, get(g_58107, NM(0), SITE(86183))); }); add(t127975, Value((num(get(g_58107, NM(96), SITE(86184))) * num(e_58108)))); }), get(q2_58105, NM(88), SITE(86185)), made(SHAPE(1228), {get(g_58107, NM(96), SITE(86186)), add(Value((num(get(g_58107, NM(1180), SITE(86187))) * 3.0)), e_58108), (less(e_58108, Value(2.0), 1) ? TX(6900) : TX(6901)), Value(1.35), Value((num(get(K_58104, NM(105), SITE(86188))) * 4.0))})}; invoke(t127972, NM(926), SITE(86189), t127973, uint32_t(4)); }); });
}
}
return undefined;
}
// species 58394
Value w9329(const Call& c) { (void)c;     Value r_58206 = c[0]; Value d_58207 = c[1]; Value H6_58208 = c[2]; 
return (less(r_58206, Value(0.45), 0) ? listed({TX(92), Value(12.0), Value(24.0)}) : (less(r_58206, Value(0.58), 0) ? listed({TX(1756), Value(12.0), Value(22.0)}) : (less(r_58206, Value(0.86), 0) ? listed({TX(72), Value(8.0), Value(15.0)}) : listed({TX(79), Value(1.2), Value(3.0)}))));
}
// ocotillo 58955
Value w9388(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128652[] = {Value(5.0), G.ocotillo_1741}; call(G.set3_1735, undefined, t128652, uint32_t(2)); });
}
// rig 58970
Value w9396(const Call& c) { Globals& G = *now_; (void)c;     Value name_58466 = c[0]; Value high4_58467 = c[1]; Value box10_58468 = c[2]; Value ribs3_58469 = c[3]; 
(void)({ Value t128668 = G.RIG_1753; ({ const Value t128667 = listed({({ const Value t128665[] = {box10_58468}; call(G.P24_1726, undefined, t128665, uint32_t(1)); }), ({ const Value t128666[] = {ribs3_58469}; call(G.P24_1726, undefined, t128666, uint32_t(1)); })}); put(t128668, name_58466, t128667); t128667; }); });
(void)({ Value t128669 = made(SHAPE(1521), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(6916), TX(6917), TX(6918), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1750, TX(6919)}); f2316(name_58466, t128669, made(SHAPE(1522), {Value(3.4), Value((-12.3)), high4_58467, TX(6920), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// sleeper 59966
Value w9450(const Call& c) { Globals& G = *now_; (void)c;     Value K_58851 = c[0]; Value P14_58852 = c[1]; Value a2_58853 = c[2]; Value seed2_58854 = c[3]; 
Value o_58855 = ({ const Value t130100 = K_58851; ({ const Value t130101[] = {seed2_58854}; invoke(t130100, NM(330), SITE(87482), t130101, uint32_t(1)); }); }); const Value t130102 = K_58851; needObject(t130102); Value c2_58856 = get(t130102, NM(110), SITE(87483)); Value L2_58857 = get(t130102, NM(154), SITE(87484)); Value w_58859 = get(P14_58852, NM(200), SITE(87485)); double breath_58860 = (0.012 * std::sin(num(add(Value((num(get(K_58851, NM(105), SITE(87486))) * 1.5)), seed2_58854)))); Value wood4_58862 = ({ const Value t130103 = K_58851; ({ const Value t130104[] = {({ const Value t130105 = K_58851; ({ const Value t130106[] = {({ const Value t130107 = L2_58857; ({ const Value t130108[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t130107, NM(237), SITE(87487), t130108, uint32_t(1)); }); }), get(L2_58857, NM(63), SITE(87488)), Value(0.1)}; invoke(t130105, NM(199), SITE(87489), t130106, uint32_t(3)); }); })}; invoke(t130103, NM(198), SITE(87490), t130104, uint32_t(1)); }); });
(void)({ const Value t130109 = P14_58852; ({ const Value t130110[] = {listed({listed({listed({f9452((-0.42), a2_58853), Value(0.0)}), listed({f9452((-0.2), a2_58853), Value(0.46)}), listed({f9452((-0.52), a2_58853), Value(1.12)})}), listed({listed({f9452((-0.2), a2_58853), Value(0.46)}), listed({f9452(0.2, a2_58853), Value(0.52)}), listed({f9452(0.02, a2_58853), Value(0.0)})})}), wood4_58862, Value(Jmax(1.3, (0.06 * num(w_58859))))}; invoke(t130109, NM(213), SITE(87491), t130110, uint32_t(3)); }); });
(void)({ const Value t130111 = P14_58852; ({ const Value t130112[] = {listed({listed({listed({f9452(0.78, a2_58853), Value(0.0)}), listed({f9452(0.78, a2_58853), Value(0.62)})}), listed({listed({f9452(0.5, a2_58853), Value(0.6)}), listed({f9452(1.5, a2_58853), Value(0.6)})}), listed({listed({f9452(1.4, a2_58853), Value(0.0)}), listed({f9452(1.4, a2_58853), Value(0.62)})})}), wood4_58862, Value(Jmax(1.2, (0.05 * num(w_58859))))}; invoke(t130111, NM(213), SITE(87492), t130112, uint32_t(3)); }); });
(void)({ Value t130113 = listed({listed({f9452((-0.12), a2_58853), Value(0.58)}), listed({f9452(0.34, a2_58853), Value(0.74)}), listed({f9452(0.86, a2_58853), Value(0.7)}), listed({f9452(0.98, a2_58853), Value(0.86)})}); f9453(t130113, f9451(get(o_58855, NM(113), SITE(87493)), K_58851, L2_58857), 0.13, c2_58856, P14_58852, w_58859); });
(void)({ Value t130114 = listed({listed({f9452((-0.14), a2_58853), Value(0.6)}), listed({f9452((-0.34), a2_58853), Value((1.06 + breath_58860))})}); f9453(t130114, f9451(get(o_58855, NM(112), SITE(87494)), K_58851, L2_58857), 0.24, c2_58856, P14_58852, w_58859); });
(void)({ Value t130115 = listed({listed({f9452((-0.32), a2_58853), Value((1.0 + breath_58860))}), listed({f9452((-0.08), a2_58853), Value((0.8 + breath_58860))}), listed({f9452(0.06, a2_58853), Value((0.82 + breath_58860))})}); f9453(t130115, f9451(get(o_58855, NM(112), SITE(87495)), K_58851, L2_58857), 0.08, c2_58856, P14_58852, w_58859); });
(void)({ const Value t130116 = P14_58852; ({ const Value t130117[] = {f9452((-0.4), a2_58853), Value((1.27 + breath_58860)), Value(0.115), f9451(get(o_58855, NM(115), SITE(87496)), K_58851, L2_58857), Value(true)}; invoke(t130116, NM(215), SITE(87497), t130117, uint32_t(5)); }); });
(void)({ const Value t130118 = P14_58852; ({ const Value t130119[] = {({ const Value t130120 = listed({listed({f9452((-0.56), a2_58853), Value(1.42)}), listed({f9452((-0.5), a2_58853), Value(1.5)}), listed({f9452((-0.3), a2_58853), Value(1.44)}), listed({f9452((-0.24), a2_58853), Value(1.3)}), listed({f9452((-0.14), a2_58853), Value(1.22)}), listed({f9452((-0.2), a2_58853), Value(1.17)}), listed({f9452((-0.36), a2_58853), Value(1.32)})}); ({ const Value t130121[] = {Value(function(w9454, "", 1, {Value(breath_58860)}, 2))}; invoke(t130120, NM(41), SITE(87498), t130121, uint32_t(1)); }); }), f9451(({ Value t130122 = G.HATS2_1768; element(t130122, Jmod(num(seed2_58854), 4.0)); }), K_58851, L2_58857)}; invoke(t130118, NM(211), SITE(87499), t130119, uint32_t(2)); }); });
(void)({ const Value t130123 = TX(656); set(c2_58856, NM(139), t130123, SITE(87500)); t130123; });
(void)({ const Value t130124 = TX(1332); set(c2_58856, NM(138), t130124, SITE(87501)); t130124; });
return undefined;
}
// function 60035
Value w9465(const Call& c) { (void)c;   const Value K_58906 = c.fn->held_()[0]; const Value X_58915 = c.fn->held_()[1]; const Value q2_58907 = c.fn->held_()[2]; const double dir_58914 = num(c.fn->held_()[3]); const bool on13_58913 = truthy(c.fn->held_()[4]); const double go4_58912 = num(c.fn->held_()[5]); const double span6_58910 = num(c.fn->held_()[6]);   
return ({ const Value t130252 = K_58906; ({ const Value t130253[] = {TX(766), X_58915, get(q2_58907, NM(88), SITE(87590)), made(SHAPE(449), {Value(dir_58914), (on13_58913 ? Value((((go4_58912 * span6_58910) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_58913 ? 0.0 : (-0.25))), TX(6990), TX(6991), Value((num(get(K_58906, NM(105), SITE(87591))) * 2.0))})}; invoke(t130252, NM(926), SITE(87592), t130253, uint32_t(4)); }); });
}
// hue 60955
Value w9556(const Call& c) { Globals& G = *now_; (void)c;     Value K_59358 = c[0]; Value k_59359 = c[1]; Value t131218 = c[2]; if (t131218.undef()) t131218 = Value(26.0); Value slow4_59360 = t131218; 
double u_59361 = ({ double t131219 = (num(get(K_59358, NM(105), SITE(88153))) / num(slow4_59360)); (t131219 + (num(k_59359) * 3.7)); }); double i_59362 = std::floor(u_59361); Value t_59363 = ({ const Value t131220[] = {Value((u_59361 - i_59362)), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t131220, uint32_t(3)); });
return ({ const Value t131221 = K_59358; ({ const Value t131222[] = {({ Value t131223 = G.HUES2_1813; element(t131223, Jmod((Jmod(num(add(Value((i_59362 * 3.0)), k_59359)), 7.0) + 7.0), 7.0)); }), ({ Value t131224 = G.HUES2_1813; element(t131224, Jmod((Jmod(num(add(Value(((i_59362 + 1.0) * 3.0)), k_59359)), 7.0) + 7.0), 7.0)); }), t_59363}; invoke(t131221, NM(199), SITE(88154), t131222, uint32_t(3)); }); });
}
// day5 62138
Value w9623(const Call& c) { (void)c;     Value e_59555 = c[0]; 
return Value(less(get(e_59555, NM(189), SITE(88354)), Value(0.6), 0));
}
// function 62550
Value w9667(const Call& c) { (void)c;     Value p_59775 = c[0]; Value q2_59776 = c[1]; 
return Value(({ Value t131926 = element(q2_59776, 1.0); (num(t131926) - num(element(p_59775, 1.0))); }));
}
// function 63136
Value w9716(const Call& c) { (void)c;   const Value K_60097 = c.fn->held_()[0]; const Value P14_60100 = c.fn->held_()[1];  const Value t132960 = listOf(c[0]); Value a2_60116 = element(t132960, 0.0); Value b_60117 = element(t132960, 1.0); Value e_60118 = c[1]; 
return ({ const Value t132961 = get(K_60097, NM(110), SITE(89236)); const Value t132962 = element(t132961, (truthy(e_60118) ? TX(89) : TX(90))); ({ const Value t132963[] = {({ const Value t132964 = P14_60100; ({ const Value t132965[] = {a2_60116}; invoke(t132964, NM(90), SITE(89237), t132965, uint32_t(1)); }); }), ({ const Value t132966 = P14_60100; ({ const Value t132967[] = {b_60117}; invoke(t132966, NM(207), SITE(89238), t132967, uint32_t(1)); }); })}; call(t132962, t132961, t132963, uint32_t(2)); }); });
}
// function 63616
Value w9761(const Call& c) { (void)c;     Value a2_60413 = c[0]; 
return listed({listed({a2_60413, Value(0.0)}), listed({a2_60413, Value(7.0)})});
}
// cheetah 67043
Value w10139(const Call& c) { Globals& G = *now_; (void)c;     Value K_62339 = c[0]; Value q2_62340 = c[1]; Value T4_62341 = c[2]; 
Value P14_62342 = ({ const Value t138078[] = {K_62339, q2_62340, T4_62341}; call(G.straight2_1998, undefined, t138078, uint32_t(3)); });
(void)({ const Value t138079 = P14_62342; ({ const Value t138080[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t138081 = T4_62341; ({ const Value t138082[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t138081, NM(143), SITE(92253), t138082, uint32_t(1)); }); })}; invoke(t138079, NM(211), SITE(92254), t138080, uint32_t(2)); }); });
(void)({ const Value t138083 = K_62339; ({ const Value t138084[] = {TX(7472), get(q2_62340, NM(64), SITE(92255)), get(q2_62340, NM(88), SITE(92256)), made(SHAPE(1637), {Value((less(({ const Value t138085 = T4_62341; ({ const Value t138086[] = {Value(3.0)}; invoke(t138085, NM(108), SITE(92257), t138086, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t138087 = P14_62342; ({ const Value t138088[] = {Value(0.92)}; invoke(t138087, NM(207), SITE(92258), t138088, uint32_t(1)); }); }), Value((num(get(K_62339, NM(105), SITE(92259))) * 0.7))})}; invoke(t138083, NM(926), SITE(92260), t138084, uint32_t(4)); }); });
return undefined;
}
// sheepflock 67104
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_62399 = c[0]; Value q2_62400 = c[1]; Value T4_62401 = c[2]; 
(void)({ const Value t138199 = K_62399; ({ const Value t138200[] = {q2_62400, TX(1225), made(SHAPE(1174), {({ const Value t138201[] = {T4_62401, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_1999, undefined, t138201, uint32_t(4)); }), Value(24.0)})}; invoke(t138199, NM(1429), SITE(92341), t138200, uint32_t(3)); }); });
return undefined;
}
// function 67670
Value w10224(const Call& c) { (void)c;   const Value T4_62791 = c.fn->held_()[0]; const Value K_62789 = c.fn->held_()[1]; const Value i_62790 = c.fn->held_()[2];   
return f10222(listed({listed({TX(7471), Value((-20.0)), Value(1.0)}), listed({TX(7471), Value((-15.0)), Value(1.0)}), listed({TX(1031), Value(20.0), Value((-1.0))}), listed({TX(1087), Value(32.0), Value((-1.0))})}), T4_62791, K_62789, i_62790);
}
// function 68946
Value w10336(const Call& c) { (void)c;   const Value P14_63354 = c.fn->held_()[0]; const Value S37_63353 = c.fn->held_()[1]; const Value mat5_63355 = c.fn->held_()[2];   

{ double e_63362 = 0.0;
for (; (e_63362 < 4.0); (e_63362 = (e_63362 + 1.0))) {
(void)({ double t141195 = ((-1.2) + (e_63362 * 0.8)); f10337(t141195, 1.2, 0.95, ((e_63362 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_63354, S37_63353, mat5_63355); });
} }
{ double e_63363 = 0.0;
for (; (e_63363 < 5.0); (e_63363 = (e_63363 + 1.0))) {
(void)({ double t141197 = ((-1.7) + (e_63363 * 0.82)); f10337(t141197, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_63363) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_63354, S37_63353, mat5_63355); });
} }
return undefined;
}
// plastic 68992
Value w10344(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63374 = c[0]; 
const Value t141258 = S37_63374; needObject(t141258); Value P14_63375 = get(t141258, NM(614), SITE(94351)); Value mat5_63376 = get(t141258, NM(206), SITE(94352)); Value r_63377 = get(t141258, NM(108), SITE(94353));
(void)({ const Value t141259 = S37_63374; ({ const Value t141260[] = {Value(function(w10345, "", 0, {r_63377, S37_63374, P14_63375, mat5_63376}, 2))}; invoke(t141259, NM(1015), SITE(94354), t141260, uint32_t(1)); }); });
(void)({ const Value t141261 = P14_63375; ({ const Value t141262[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_63374, NM(596), SITE(94355)), get(S37_63374, NM(792), SITE(94356))}; invoke(t141261, NM(213), SITE(94357), t141262, uint32_t(3)); }); });
(void)({ const Value t141263[] = {S37_63374, Value(0.2)}; call(G.seller_2055, undefined, t141263, uint32_t(2)); });
(void)({ const Value t141264[] = {S37_63374, listed({Value(1.2)})}; call(G.buyers_2056, undefined, t141264, uint32_t(2)); });
return undefined;
}
// behind4 69295
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value K_63512 = c[0]; 
return f2594(K_63512, made(SHAPE(1674), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w10386, "kinds", 1, {}, 2)), G.draw2_2058}));
}
// banyan 69668
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63757 = c[0]; 
Value m3_63758 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_63760 = 0.0;
for (; (i_63760 < 7.0); (i_63760 = (i_63760 + 1.0))) {
{
double u_63761 = (((i_63760 / 6.0) * 2.0) - 1.0);
(void)({ const Value t142187 = m3_63758; ({ const Value t142188[] = {({ const Value t142189[] = {Value(({ double t142190 = (num(s2_63757) * 13.0); (t142190 + i_63760); })), Value((u_63761 * 0.52)), Value(((0.66 - ((0.12 * u_63761) * u_63761)) + (0.06 * num(({ const Value t142191[] = {s2_63757, Value(i_63760)}; call(G.hash_29, undefined, t142191, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2092, undefined, t142189, uint32_t(7)); })}; invoke(t142187, NM(5), SITE(94870), t142188, uint32_t(1)); }); });
}
} }
(void)({ const Value t142192 = m3_63758; ({ const Value t142193[] = {({ const Value t142194[] = {s2_63757, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2092, undefined, t142194, uint32_t(7)); })}; invoke(t142192, NM(5), SITE(94871), t142193, uint32_t(1)); }); });
{ double i_63762 = 0.0;
for (; (i_63762 < 10.0); (i_63762 = (i_63762 + 1.0))) {
{
double x_63763 = ((((i_63762 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_63763) > 0.12)) {
(void)({ const Value t142196 = m3_63758; ({ const Value t142197[] = {({ const Value t142198[] = {Value(x_63763), Value(0.55), Value((x_63763 + (0.015 * (num(({ const Value t142199[] = {s2_63757, Value(i_63762), Value(3.0)}; call(G.hash_29, undefined, t142199, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t142201[] = {s2_63757, Value(i_63762), Value(5.0)}; call(G.hash_29, undefined, t142201, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t142200[] = {s2_63757, Value(i_63762), Value(6.0)}; call(G.hash_29, undefined, t142200, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2089, undefined, t142198, uint32_t(5)); })}; invoke(t142196, NM(5), SITE(94872), t142197, uint32_t(1)); }); });
}
}
} }
Value g_63759 = ({ const Value t142202[] = {m3_63758}; call(G.many3_2088, undefined, t142202, uint32_t(1)); });
(void)({ const Value t142203 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_63759, NM(195), t142203, SITE(94873)); t142203; });
(void)({ const double t142204 = 24.0; set(g_63759, NM(1402), Value(t142204), SITE(94874)); t142204; });
(void)({ const Value t142205 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_63759, NM(312), t142205, SITE(94875)); t142205; });
return g_63759;
}
// temple 70524
Value w10468(const Call& c) { Globals& G = *now_; (void)c;     Value K_63946 = c[0]; Value i_63947 = c[1]; Value T4_63948 = c[2]; 
const Value t142609 = T4_63948; needObject(t142609); Value r_63949 = get(t142609, NM(108), SITE(95131)); double dir_63950 = (less(({ const Value t142610[] = {Value(1.0)}; call(r_63949, undefined, t142610, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_63951 = ({ const Value t142611[] = {K_63946, i_63947, T4_63948, Value(27.0), Value(dir_63950)}; call(G.street2_2126, undefined, t142611, uint32_t(5)); }); Value wall4_63952 = ({ const Value t142612 = T4_63948; ({ const Value t142613[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t142612, NM(206), SITE(95132), t142613, uint32_t(1)); }); }); Value tile_63953 = ({ const Value t142614 = T4_63948; ({ const Value t142615[] = {({ Value t142617 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t142617, double(i32((num(({ const Value t142616[] = {Value(2.0)}; call(r_63949, undefined, t142616, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t142614, NM(206), SITE(95133), t142615, uint32_t(1)); }); }); Value gold_63954 = ({ const Value t142618 = T4_63948; ({ const Value t142619[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t142618, NM(206), SITE(95134), t142619, uint32_t(1)); }); }); Value rim4_63955 = ({ const Value t142620 = T4_63948; ({ const Value t142621[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t142620, NM(206), SITE(95135), t142621, uint32_t(1)); }); }); const Value t142622 = K_63946; needObject(t142622); Value c2_63956 = get(t142622, NM(110), SITE(95136)); Value L2_63957 = get(t142622, NM(154), SITE(95137));
(void)({ const double t142623 = 0.9; set(c2_63956, NM(144), Value(t142623), SITE(95138)); t142623; });
(void)({ const Value t142624 = P14_63951; ({ const Value t142625[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t142626 = T4_63948; ({ const Value t142627[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t142626, NM(206), SITE(95139), t142627, uint32_t(1)); }); })}; invoke(t142624, NM(212), SITE(95140), t142625, uint32_t(5)); }); });
(void)({ const Value t142628 = P14_63951; ({ const Value t142629[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_63952}; invoke(t142628, NM(212), SITE(95141), t142629, uint32_t(5)); }); });
{ double e_63959 = 0.0;
for (; (e_63959 < 7.0); (e_63959 = (e_63959 + 1.0))) {
(void)({ const Value t142631 = P14_63951; ({ const Value t142632[] = {Value(((-8.6) + (e_63959 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t142633 = T4_63948; ({ const Value t142634[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t142633, NM(206), SITE(95142), t142634, uint32_t(1)); }); }), Value(false)}; invoke(t142631, NM(212), SITE(95143), t142632, uint32_t(6)); }); });
} }
(void)({ const Value t142635 = P14_63951; ({ const Value t142636[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t142637[] = {K_63946, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t142637, uint32_t(3)); })}; invoke(t142635, NM(212), SITE(95144), t142636, uint32_t(5)); }); });
for (Walk t142638(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t142638.next();) { const Value t142639 = listOf(t142638.now()); Value w_63960 = element(t142639, 0.0); Value y_63961 = element(t142639, 1.0); Value h4_63962 = element(t142639, 2.0);
{
(void)({ const Value t142640 = P14_63951; ({ const Value t142641[] = {listed({listed({Value((-num(w_63960))), y_63961}), listed({Value(((-num(w_63960)) * 0.82)), add(y_63961, Value(0.5)), Value(((-num(w_63960)) * 0.62)), add(y_63961, h4_63962)}), listed({Value((num(w_63960) * 0.62)), add(y_63961, h4_63962)}), listed({Value((num(w_63960) * 0.82)), add(y_63961, Value(0.5)), w_63960, y_63961})}), tile_63953}; invoke(t142640, NM(461), SITE(95145), t142641, uint32_t(2)); }); });
(void)({ const Value t142642 = P14_63951; ({ const Value t142643[] = {listed({listed({listed({Value((-num(w_63960))), y_63961}), listed({w_63960, y_63961})})}), rim4_63955, Value(Jmax(1.0, (0.3 * num(get(T4_63948, NM(200), SITE(95146))))))}; invoke(t142642, NM(213), SITE(95147), t142643, uint32_t(3)); }); });
for (Walk t142644(listed({Value((-1.0)), Value(1.0)})); t142644.next();) { Value d_63963 = t142644.now();
(void)({ const Value t142645 = P14_63951; ({ const Value t142646[] = {listed({listed({Value(((num(d_63963) * num(w_63960)) * 0.62)), add(y_63961, h4_63962)}), listed({Value((num(d_63963) * (num(w_63960) * 0.7))), add(add(y_63961, h4_63962), Value(0.2)), Value((num(d_63963) * (num(w_63960) * 0.74))), add(add(y_63961, h4_63962), Value(1.5))})}), null, rim4_63955}; invoke(t142645, NM(461), SITE(95148), t142646, uint32_t(3)); }); });
}
}
}
double S37_63958 = 18.5;
(void)({ const Value t142647 = P14_63951; ({ const Value t142648[] = {Value((S37_63958 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t142649 = T4_63948; ({ const Value t142650[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t142649, NM(206), SITE(95149), t142650, uint32_t(1)); }); })}; invoke(t142647, NM(212), SITE(95150), t142648, uint32_t(5)); }); });
(void)({ const Value t142651 = P14_63951; ({ const Value t142652[] = {listed({listed({Value((S37_63958 - 5.0)), Value(2.4)}), listed({Value((S37_63958 - 4.9)), Value(4.4), Value((S37_63958 - 4.0)), Value(5.0)}), listed({Value((S37_63958 - 3.4)), Value(8.6), Value((S37_63958 - 1.4)), Value(9.6)}), listed({Value((S37_63958 - 0.8)), Value(13.0), Value(S37_63958), Value(19.0)}), listed({Value((S37_63958 + 0.8)), Value(13.0), Value((S37_63958 + 1.4)), Value(9.6)}), listed({Value((S37_63958 + 3.4)), Value(8.6), Value((S37_63958 + 4.0)), Value(5.0)}), listed({Value((S37_63958 + 4.9)), Value(4.4), Value((S37_63958 + 5.0)), Value(2.4)})}), gold_63954}; invoke(t142651, NM(461), SITE(95151), t142652, uint32_t(2)); }); });
if (less(get(T4_63948, NM(200), SITE(95152)), Value(1.6), 1)) {
(void)({ const Value t142653 = P14_63951; ({ const Value t142654[] = {listed({listed({listed({Value((S37_63958 - 4.0)), Value(5.0)}), listed({Value((S37_63958 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_63958 - 1.5)), Value(9.6)}), listed({Value((S37_63958 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_63958 - 1.1)), Value(11.0)}), listed({Value((S37_63958 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_63958 - 0.8)), Value(12.4)}), listed({Value((S37_63958 + 0.8)), Value(12.4)})})})}; invoke(t142653, NM(213), SITE(95153), t142654, uint32_t(1)); }); });
}
if (less(get(L2_63957, NM(230), SITE(95154)), Value(0.1), 1)) {
{
(void)({ const Value t142657 = ({ const Value t142655 = K_63946; ({ const Value t142656[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L2_63957, NM(230), SITE(95155)))))}; invoke(t142655, NM(198), SITE(95156), t142656, uint32_t(2)); }); }); set(c2_63956, NM(49), t142657, SITE(95157)); t142657; });
(void)({ const Value t142658 = c2_63956; ({ const Value t142659[] = {Value((num(({ const Value t142660 = P14_63951; ({ const Value t142661[] = {Value((S37_63958 + ((1.4 * num(({ const Value t142662[] = {K_63946}; call(G.sunSide2_2082, undefined, t142662, uint32_t(1)); }))) * dir_63950)))}; invoke(t142660, NM(90), SITE(95158), t142661, uint32_t(1)); }); })) - 0.8)), ({ const Value t142663 = P14_63951; ({ const Value t142664[] = {Value(8.4)}; invoke(t142663, NM(207), SITE(95159), t142664, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_63948, NM(200), SITE(95160)))))}; invoke(t142658, NM(243), SITE(95161), t142659, uint32_t(4)); }); });
}
}
(void)({ const Value t142665[] = {K_63946, ({ const Value t142666 = P14_63951; ({ const Value t142667[] = {Value(S37_63958)}; invoke(t142666, NM(90), SITE(95162), t142667, uint32_t(1)); }); }), ({ const Value t142668 = P14_63951; ({ const Value t142669[] = {Value(6.0)}; invoke(t142668, NM(207), SITE(95163), t142669, uint32_t(1)); }); }), Value((15.0 * num(get(T4_63948, NM(200), SITE(95164))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L2_63957, NM(189), SITE(95165)))))}; call(G.glow2_2079, undefined, t142665, uint32_t(6)); });
if (less(get(L2_63957, NM(189), SITE(95166)), Value(0.01), 1)) {
{
(void)({ const Value t142672 = ({ const Value t142670 = K_63946; ({ const Value t142671[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L2_63957, NM(189), SITE(95167)))))}; invoke(t142670, NM(198), SITE(95168), t142671, uint32_t(2)); }); }); set(c2_63956, NM(49), t142672, SITE(95169)); t142672; });
(void)({ const Value t142673 = c2_63956; ({ const Value t142674[] = {Value(({ Value t142677 = ({ const Value t142675 = P14_63951; ({ const Value t142676[] = {Value(S37_63958)}; invoke(t142675, NM(90), SITE(95170), t142676, uint32_t(1)); }); }); (num(t142677) - (3.4 * num(get(T4_63948, NM(200), SITE(95171))))); })), ({ const Value t142678 = P14_63951; ({ const Value t142679[] = {Value(9.0)}; invoke(t142678, NM(207), SITE(95172), t142679, uint32_t(1)); }); }), Value((6.8 * num(get(T4_63948, NM(200), SITE(95173))))), Value((6.6 * num(get(T4_63948, NM(200), SITE(95174)))))}; invoke(t142673, NM(243), SITE(95175), t142674, uint32_t(4)); }); });
}
}
if (less(({ const Value t142680[] = {Value(4.0)}; call(r_63949, undefined, t142680, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t142681 = P14_63951; ({ const Value t142682[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t142683 = T4_63948; ({ const Value t142684[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t142683, NM(206), SITE(95176), t142684, uint32_t(1)); }); }), Value(1.2)}; invoke(t142681, NM(213), SITE(95177), t142682, uint32_t(3)); }); });
(void)({ const Value t142685 = P14_63951; ({ const Value t142686[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_63946, NM(105), SITE(95178))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t142687 = T4_63948; ({ const Value t142688[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t142687, NM(206), SITE(95179), t142688, uint32_t(1)); }); })}; invoke(t142685, NM(211), SITE(95180), t142686, uint32_t(2)); }); });
}
return undefined;
}
// planters 71351
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value K_64546 = c[0]; Value q2_64547 = c[1]; Value T4_64548 = c[2]; 
Value k_64549 = element(f2616(({ const Value t144554[] = {K_64546}; call(G.dayOf_2076, undefined, t144554, uint32_t(1)); }), undefined), 0.0); bool gold_64550 = (equal(k_64549, TX(1967)) || equal(k_64549, TX(1968))); double n3_64551 = (4.0 + double(i32((num(({ const Value t144555 = T4_64548; ({ const Value t144556[] = {Value(1.0)}; invoke(t144555, NM(108), SITE(96399), t144556, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_64552 = 0.0;
for (; (j_64552 < n3_64551); (j_64552 = (j_64552 + 1.0))) {
{
Value X_64553 = ({ Value t144561 = ({ Value t144558 = get(q2_64547, NM(64), SITE(96400)); add(t144558, Value(((j_64552 - (n3_64551 / 2.0)) * 2.4))); }); add(t144561, Value((0.5 * num(({ const Value t144559 = T4_64548; ({ const Value t144560[] = {Value((3.0 + j_64552))}; invoke(t144559, NM(108), SITE(96401), t144560, uint32_t(1)); }); }))))); }); bool up6_64554 = (std::sin(({ double t144562 = (num(get(K_64546, NM(105), SITE(96402))) * 0.21); (t144562 + (j_64552 * 1.9)); })) > 0.82);
(void)({ const Value t144563[] = {K_64546, X_64553, ({ Value t144564 = get(q2_64547, NM(88), SITE(96403)); add(t144564, Value(double(i32(j_64552) & i32(1.0)))); }), Value(({ double t144565 = (num(get(q2_64547, NM(92), SITE(96404))) * 3.0); (t144565 + j_64552); })), made(SHAPE(1552), {(up6_64554 ? TX(51) : TX(615)), Value((truthy(Jmod(j_64552, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2121, undefined, t144563, uint32_t(5)); });
const Value t144567 = listOf(({ const Value t144566[] = {K_64546, add(X_64553, Value(0.9)), get(q2_64547, NM(88), SITE(96405))}; call(G.foot4_2120, undefined, t144566, uint32_t(3)); })); Value x_64555 = element(t144567, 0.0); Value y_64556 = element(t144567, 1.0); Value m3_64557 = element(t144567, 2.0); Value P14_64558 = ({ const Value t144568[] = {K_64546, x_64555, y_64556, m3_64557, get(T4_64548, NM(205), SITE(96406))}; call(G.pen5_2078, undefined, t144568, uint32_t(5)); });
if ((less(m3_64557, Value(3.0), 1) && (Jmod(j_64552, 2.0) == 0.0))) {
(void)({ const Value t144569 = P14_64558; ({ const Value t144570[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t144571 = T4_64548; ({ const Value t144572[] = {(gold_64550 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t144571, NM(143), SITE(96407), t144572, uint32_t(1)); }); })}; invoke(t144569, NM(211), SITE(96408), t144570, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// monkeys 71497
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value K_64666 = c[0]; Value q2_64667 = c[1]; Value T4_64668 = c[2]; 
double n3_64669 = (3.0 + double(i32((num(({ const Value t144867 = T4_64668; ({ const Value t144868[] = {Value(1.0)}; invoke(t144867, NM(108), SITE(96645), t144868, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_64670 = 0.0;
for (; (j_64670 < n3_64669); (j_64670 = (j_64670 + 1.0))) {
{
bool go4_64671 = less(({ const Value t144870 = T4_64668; ({ const Value t144871[] = {Value((3.0 + j_64670))}; invoke(t144870, NM(108), SITE(96646), t144871, uint32_t(1)); }); }), Value(0.35), 0); double u_64672 = ({ double t144872 = (num(get(K_64666, NM(105), SITE(96647))) * 0.3); (t144872 + (j_64670 * 2.0)); }); Value X_64673 = add(({ Value t144873 = get(q2_64667, NM(64), SITE(96648)); add(t144873, Value(((j_64670 - (n3_64669 / 2.0)) * 1.5))); }), Value((go4_64671 ? (std::sin(u_64672) * 3.0) : 0.0)));
(void)({ const Value t144874 = K_64666; ({ const Value t144875[] = {(go4_64671 ? TX(1027) : TX(571)), X_64673, get(q2_64667, NM(88), SITE(96649)), made(SHAPE(1687), {Value((go4_64671 ? ((std::cos(u_64672) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_64670) & i32(1.0))) ? (-1.0) : 1.0))), (go4_64671 ? Value(((((std::sin(u_64672) * 3.0) * ((std::cos(u_64672) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t144877 = (num(({ const Value t144876 = get(q2_64667, NM(92), SITE(96650)); truthy(t144876) ? t144876 : Value(1.0); })) * 7.0); (t144877 + j_64670); })), (go4_64671 ? Value(0.0) : ({ const Value t144878[] = {Value(std::sin(({ double t144879 = (num(get(K_64666, NM(105), SITE(96651))) * 0.17); (t144879 + (j_64670 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t144878, uint32_t(3)); })), ({ Value t144880 = listed({TX(7591), TX(7592), TX(7593)}); element(t144880, Jmod(j_64670, 3.0)); }), TX(7594), Value(({ double t144881 = (num(get(K_64666, NM(105), SITE(96652))) * 1.5); (t144881 + j_64670); }))})}; invoke(t144874, NM(926), SITE(96653), t144875, uint32_t(4)); }); });
}
} }
(void)({ const Value t144883 = ({ const Value t144882[] = {K_64666, get(T4_64668, NM(0), SITE(96654)), get(T4_64668, NM(33), SITE(96655)), get(T4_64668, NM(200), SITE(96656)), get(T4_64668, NM(205), SITE(96657))}; call(G.pen5_2078, undefined, t144882, uint32_t(5)); }); ({ const Value t144884[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t144885 = T4_64668; ({ const Value t144886[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t144885, NM(143), SITE(96658), t144886, uint32_t(1)); }); })}; invoke(t144883, NM(211), SITE(96659), t144884, uint32_t(2)); }); });
return undefined;
}
// ash 72099
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value X_64898 = c[0]; Value z_64899 = c[1]; Value base9_64900 = c[2]; Value k_64901 = c[3]; Value sd_64902 = c[4]; 
double n3_64903 = ({ double t145506 = (num(({ const Value t145504[] = {sd_64902, k_64901, Value((num(X_64898) / ((num(z_64899) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t145504, uint32_t(3)); })) * 0.6); (t145506 + (num(({ const Value t145505[] = {sd_64902, add(k_64901, Value(40.0)), Value((num(X_64898) / ((num(z_64899) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t145505, uint32_t(3)); })) * 0.3)); }); double off3_64904 = Jmax(0.0, (num(z_64899) - 60.0)); Value farm2_64905 = ({ const Value t145507[] = {({ const Value t145508[] = {sd_64902, Value(611.0), Value((num(X_64898) / 4200.0))}; call(G.noise_30, undefined, t145508, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t145507, uint32_t(3)); }); double r_64906 = (1.05 - Jhypot(num(({ const Value t145509[] = {sd_64902, add(k_64901, Value(100.0)), Value((num(X_64898) / ((num(z_64899) * 0.3) + 500.0)))}; call(G.noise_30, undefined, t145509, uint32_t(3)); })), 0.2));
double h4_64907 = ({ double t145511 = (num(base9_64900) - (less(z_64899, Value(60.0), 0) ? 0.5 : 1.0)); (t145511 + (less(z_64899, Value(60.0), 0) ? 0.0 : ({ double t145510 = (((num(farm2_64905) * Jmin(off3_64904, 1500.0)) * 0.15) * ((0.5 + (r_64906 * r_64906)) + (0.5 * n3_64903))); (t145510 + ((((1.0 - num(farm2_64905)) * Jmin(off3_64904, 600.0)) * 0.006) * (1.0 + (3.0 * n3_64903)))); }))); });
if (less(z_64899, Value(2500.0), 1)) {
{
(void)(h4_64907 = ({ double t145512 = h4_64907; (t145512 + ((((less(z_64899, Value(12000.0), 1) ? 420.0 : 120.0) * r_64906) * r_64906) * (0.5 + (0.5 * n3_64903)))); }));
for (Walk t145513(({ const Value t145515[] = {sd_64902, X_64898}; call(G.cones_2158, undefined, t145515, uint32_t(2)); })); t145513.next();) { const Value t145514 = listOf(t145513.now()); Value cx_64908 = element(t145514, 0.0); Value H6_64909 = element(t145514, 1.0);
(void)(h4_64907 = ({ double t145518 = h4_64907; Jmax(t145518, num(add(base9_64900, ({ const Value t145516[] = {Value(({ double t145517 = (num(X_64898) - num(cx_64908)); Jhypot(t145517, (num(z_64899) - G.PEAK2_2157)); })), H6_64909, Value(n3_64903)}; call(G.coneAt_2159, undefined, t145516, uint32_t(3)); })))); }));
}
}
}
return Value(h4_64907);
}
// floatvillage 72714
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_64971 = c[0]; Value i_64972 = c[1]; Value T4_64973 = c[2]; 
const Value t145603 = T4_64973; needObject(t145603); Value r_64974 = get(t145603, NM(108), SITE(97142)); Value y_64975 = ({ const Value t145604 = K_64971; ({ const Value t145605[] = {Value(0.0), get(i_64972, NM(88), SITE(97143))}; invoke(t145604, NM(269), SITE(97144), t145605, uint32_t(2)); }); }); Value P14_64976 = ({ const Value t145606[] = {K_64971, get(T4_64973, NM(90), SITE(97145)), y_64975, get(T4_64973, NM(200), SITE(97146)), get(T4_64973, NM(204), SITE(97147))}; call(G.pen5_2078, undefined, t145606, uint32_t(5)); }); const Value t145607 = K_64971; needObject(t145607); Value c2_64977 = get(t145607, NM(110), SITE(97148)); Value L2_64978 = get(t145607, NM(154), SITE(97149)); double n3_64979 = (5.0 + double(i32((num(({ const Value t145608[] = {Value(1.0)}; call(r_64974, undefined, t145608, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_64980 = Value(array());
(void)({ const double t145609 = 0.9; set(c2_64977, NM(144), Value(t145609), SITE(97150)); t145609; });
double a2_64981 = ((-n3_64979) * 5.4);
{ double j_64985 = 0.0;
for (; (j_64985 < n3_64979); (j_64985 = (j_64985 + 1.0))) {
{
double w_64986 = (6.0 + (3.0 * num(({ const Value t145611[] = {Value((10.0 + j_64985))}; call(r_64974, undefined, t145611, uint32_t(1)); })))); bool school3_64987 = ({ double t145613 = j_64985; (t145613 == double(i32((num(({ const Value t145612[] = {Value(2.0)}; call(r_64974, undefined, t145612, uint32_t(1)); })) * n3_64979)) | i32(0.0))); }); double h4_64988 = (school3_64987 ? 3.0 : (2.3 + (0.4 * num(({ const Value t145614[] = {Value((20.0 + j_64985))}; call(r_64974, undefined, t145614, uint32_t(1)); }))))); Value wall4_64989 = ({ const Value t145615 = T4_64973; ({ const Value t145616[] = {(school3_64987 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t145618 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t145618, double(i32((num(({ const Value t145617[] = {Value((30.0 + j_64985))}; call(r_64974, undefined, t145617, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t145615, NM(206), SITE(97151), t145616, uint32_t(1)); }); }); double W8_64990 = (school3_64987 ? 11.0 : w_64986);
(void)({ const Value t145619[] = {K_64971, ({ const Value t145620 = P14_64976; ({ const Value t145621[] = {Value((a2_64981 + (W8_64990 / 2.0)))}; invoke(t145620, NM(90), SITE(97152), t145621, uint32_t(1)); }); }), add(y_64975, Value(1.0)), Value(((W8_64990 + 2.0) * num(get(T4_64973, NM(200), SITE(97153))))), Value((2.4 * num(get(T4_64973, NM(200), SITE(97154))))), Value(0.24)}; call(G.mirrorOf_2125, undefined, t145619, uint32_t(6)); });
(void)({ const Value t145622 = P14_64976; ({ const Value t145623[] = {Value((a2_64981 - 1.2)), Value((-0.1)), Value((W8_64990 + 2.4)), Value(0.45), ({ const Value t145624 = T4_64973; ({ const Value t145625[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t145624, NM(206), SITE(97155), t145625, uint32_t(1)); }); })}; invoke(t145622, NM(212), SITE(97156), t145623, uint32_t(5)); }); });
(void)({ const Value t145626 = P14_64976; ({ const Value t145627[] = {Value((a2_64981 - 1.4)), Value(0.35), Value((W8_64990 + 2.8)), Value(0.22), ({ const Value t145628 = T4_64973; ({ const Value t145629[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t145628, NM(206), SITE(97157), t145629, uint32_t(1)); }); })}; invoke(t145626, NM(212), SITE(97158), t145627, uint32_t(5)); }); });
(void)({ const Value t145630 = P14_64976; ({ const Value t145631[] = {Value(a2_64981), Value(0.57), Value(W8_64990), Value(h4_64988), wall4_64989}; invoke(t145630, NM(212), SITE(97159), t145631, uint32_t(5)); }); });
if (less(({ const Value t145632[] = {Value((40.0 + j_64985))}; call(r_64974, undefined, t145632, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145633 = P14_64976; ({ const Value t145634[] = {listed({listed({Value((a2_64981 - 0.7)), Value((h4_64988 + 0.4))}), listed({Value((a2_64981 + 0.4)), Value((h4_64988 + 1.9))}), listed({Value(((a2_64981 + W8_64990) - 0.4)), Value((h4_64988 + 1.9))}), listed({Value(((a2_64981 + W8_64990) + 0.7)), Value((h4_64988 + 0.4))})}), ({ const Value t145635 = T4_64973; ({ const Value t145636[] = {({ Value t145638 = G.TIN2_2116; element(t145638, double(i32((num(({ const Value t145637[] = {Value((50.0 + j_64985))}; call(r_64974, undefined, t145637, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t145635, NM(206), SITE(97160), t145636, uint32_t(1)); }); })}; invoke(t145633, NM(211), SITE(97161), t145634, uint32_t(2)); }); });
} else {
(void)({ const Value t145639 = P14_64976; ({ const Value t145640[] = {listed({listed({Value((a2_64981 - 0.7)), Value((h4_64988 + 0.5))}), listed({Value((a2_64981 + (W8_64990 / 2.0))), Value((h4_64988 + 1.9))}), listed({Value(((a2_64981 + W8_64990) + 0.7)), Value((h4_64988 + 0.5))})}), ({ const Value t145641 = T4_64973; ({ const Value t145642[] = {({ Value t145644 = G.TIN2_2116; element(t145644, double(i32((num(({ const Value t145643[] = {Value((50.0 + j_64985))}; call(r_64974, undefined, t145643, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t145641, NM(206), SITE(97162), t145642, uint32_t(1)); }); })}; invoke(t145639, NM(211), SITE(97163), t145640, uint32_t(2)); }); });
}
(void)({ const Value t145645 = P14_64976; ({ const Value t145646[] = {Value((a2_64981 + (W8_64990 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t145647[] = {K_64971, ({ const Value t145648[] = {Value((60.0 + j_64985))}; call(r_64974, undefined, t145648, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t145647, uint32_t(3)); })}; invoke(t145645, NM(212), SITE(97164), t145646, uint32_t(5)); }); });
{ double e_64991 = 0.0;
for (; (e_64991 < (school3_64987 ? 4.0 : 1.0)); (e_64991 = (e_64991 + 1.0))) {
(void)({ const Value t145650 = P14_64976; ({ const Value t145651[] = {Value(({ double t145652 = a2_64981; (t145652 + (W8_64990 * (0.36 + (0.16 * e_64991)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t145653[] = {K_64971, ({ const Value t145654[] = {Value(({ double t145655 = (70.0 + j_64985); (t145655 + e_64991); }))}; call(r_64974, undefined, t145654, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t145653, uint32_t(3)); })}; invoke(t145650, NM(212), SITE(97165), t145651, uint32_t(5)); }); });
} }
if (school3_64987) {
{
(void)({ const Value t145656 = P14_64976; ({ const Value t145657[] = {listed({listed({listed({Value(((a2_64981 + W8_64990) + 0.8)), Value(0.5)}), listed({Value(((a2_64981 + W8_64990) + 0.8)), Value(6.4)})})}), ({ const Value t145658 = T4_64973; ({ const Value t145659[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t145658, NM(206), SITE(97166), t145659, uint32_t(1)); }); }), Value(1.1)}; invoke(t145656, NM(213), SITE(97167), t145657, uint32_t(3)); }); });
(void)({ const Value t145660 = P14_64976; ({ const Value t145661[] = {listed({listed({Value(((a2_64981 + W8_64990) + 0.8)), Value(6.4)}), listed({Value(({ double t145662 = ((a2_64981 + W8_64990) + 2.5); (t145662 + (0.15 * std::sin((num(get(K_64971, NM(105), SITE(97168))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_64981 + W8_64990) + 2.4)), Value(5.2)}), listed({Value(((a2_64981 + W8_64990) + 0.8)), Value(5.3)})}), ({ const Value t145663 = T4_64973; ({ const Value t145664[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t145663, NM(206), SITE(97169), t145664, uint32_t(1)); }); })}; invoke(t145660, NM(211), SITE(97170), t145661, uint32_t(2)); }); });
}
}
(void)({ const Value t145665 = l_64980; ({ const Value t145666[] = {listed({Value((a2_64981 + (W8_64990 * 0.2))), Value(2.6)})}; invoke(t145665, NM(5), SITE(97171), t145666, uint32_t(1)); }); });
if (less(({ const Value t145667[] = {Value((80.0 + j_64985))}; call(r_64974, undefined, t145667, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145668[] = {K_64971, P14_64976, Value(((a2_64981 + W8_64990) + 3.4)), Value(4.6), ({ const Value t145669 = T4_64973; ({ const Value t145670[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t145669, NM(206), SITE(97172), t145670, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t145668, uint32_t(5)); });
}
if ((less(get(T4_64973, NM(200), SITE(97173)), Value(2.0), 1) && less(({ const Value t145671[] = {Value((90.0 + j_64985))}; call(r_64974, undefined, t145671, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t145672[] = {K_64971, P14_64976, Value((a2_64981 + (W8_64990 * 0.5))), Value(((a2_64981 + W8_64990) + 0.9)), Value(1.8), ({ Value t145673 = get(i_64972, NM(86), SITE(97174)); add(t145673, Value(j_64985)); }), get(T4_64973, NM(206), SITE(97175))}; call(G.washing_2123, undefined, t145672, uint32_t(7)); });
}
(void)(a2_64981 = ({ double t145675 = a2_64981; (t145675 + ((W8_64990 + 3.6) + (less(({ const Value t145674[] = {Value((80.0 + j_64985))}; call(r_64974, undefined, t145674, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_64992 = (a2_64981 + 1.0);
(void)({ const Value t145676 = P14_64976; ({ const Value t145677[] = {({ const Value t145678 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t145679[] = {Value(function(w10592, "", 1, {Value(b_64992)}, 2))}; invoke(t145678, NM(452), SITE(97176), t145679, uint32_t(1)); }); }), ({ const Value t145680 = T4_64973; ({ const Value t145681[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t145680, NM(206), SITE(97177), t145681, uint32_t(1)); }); }), Value(1.2)}; invoke(t145676, NM(213), SITE(97178), t145677, uint32_t(3)); }); });
{ double e_64994 = 0.0;
for (; (e_64994 < 5.0); (e_64994 = (e_64994 + 1.0))) {
(void)({ const Value t145683 = P14_64976; ({ const Value t145684[] = {Value((b_64992 + (e_64994 * 3.0))), Value(0.12), Value(0.34), ({ const Value t145685 = T4_64973; ({ const Value t145686[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t145685, NM(206), SITE(97179), t145686, uint32_t(1)); }); })}; invoke(t145683, NM(215), SITE(97180), t145684, uint32_t(4)); }); });
} }
}
double run9_64982 = (Jmod((Jmod(({ double t145688 = (num(get(K_64971, NM(105), SITE(97181))) * 1.3); (t145688 + (60.0 * num(({ const Value t145687[] = {Value(3.0)}; call(r_64974, undefined, t145687, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q_64983 = ({ const Value t145689[] = {K_64971, ({ Value t145690 = get(T4_64973, NM(90), SITE(97182)); add(t145690, Value((run9_64982 * num(get(T4_64973, NM(200), SITE(97183)))))); }), add(y_64975, Value(2.0)), get(T4_64973, NM(200), SITE(97184)), get(T4_64973, NM(204), SITE(97185))}; call(G.pen5_2078, undefined, t145689, uint32_t(5)); }); Value fade_64984 = ({ const Value t145691[] = {Value(std::fabs(run9_64982)), Value(65.0), Value(58.0)}; call(G.ease_28, undefined, t145691, uint32_t(3)); });
(void)({ const Value t145692 = c2_64977; const Value t145694 = get(t145692, NM(163), SITE(97186)); const double t145695 = (num(t145694) * num(fade_64984)); set(t145692, NM(163), Value(t145695), SITE(97187)); t145695; });
(void)({ const Value t145696[] = {K_64971, Q_64983, Value(0.0), Value(5.0), ({ const Value t145697 = T4_64973; ({ const Value t145698[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t145697, NM(206), SITE(97188), t145698, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t145696, uint32_t(5)); });
if (less(get(T4_64973, NM(200), SITE(97189)), Value(1.5), 1)) {
{
(void)({ const Value t145699 = Q_64983; ({ const Value t145700[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t145701 = T4_64973; ({ const Value t145702[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t145701, NM(206), SITE(97190), t145702, uint32_t(1)); }); })}; invoke(t145699, NM(211), SITE(97191), t145700, uint32_t(2)); }); });
(void)({ const Value t145703[] = {K_64971, ({ const Value t145704 = Q_64983; ({ const Value t145705[] = {Value((-0.6))}; invoke(t145704, NM(90), SITE(97192), t145705, uint32_t(1)); }); }), ({ const Value t145706 = Q_64983; ({ const Value t145707[] = {Value(0.35)}; invoke(t145706, NM(207), SITE(97193), t145707, uint32_t(1)); }); }), get(T4_64973, NM(200), SITE(97194)), Value(1.25), Value(0.28), get(i_64972, NM(88), SITE(97195))}; call(G.cone4_2119, undefined, t145703, uint32_t(7)); });
(void)({ const Value t145708 = Q_64983; ({ const Value t145709[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_64971, NM(105), SITE(97196))) * 2.0))))), Value((-0.2))})})}), get(T4_64973, NM(204), SITE(97197)), Value(0.9)}; invoke(t145708, NM(213), SITE(97198), t145709, uint32_t(3)); }); });
}
}
(void)({ const double t145710 = 1.0; set(c2_64977, NM(163), Value(t145710), SITE(97199)); t145710; });
if (less(get(L2_64978, NM(189), SITE(97200)), Value(0.01), 1)) {
{
(void)({ const Value t145711[] = {K_64971, P14_64976, l_64980, G.KEROSENE_2115, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t145711, uint32_t(6)); });
(void)({ const Value t145714 = ({ const Value t145712 = K_64971; ({ const Value t145713[] = {G.KEROSENE_2115, Value((0.2 * num(get(L2_64978, NM(189), SITE(97201)))))}; invoke(t145712, NM(198), SITE(97202), t145713, uint32_t(2)); }); }); set(c2_64977, NM(49), t145714, SITE(97203)); t145714; });
for (Walk t145715(l_64980); t145715.next();) { const Value t145716 = listOf(t145715.now()); Value x_64995 = element(t145716, 0.0);
(void)({ const Value t145717 = c2_64977; ({ const Value t145718[] = {Value((num(({ const Value t145719 = P14_64976; ({ const Value t145720[] = {x_64995}; invoke(t145719, NM(90), SITE(97204), t145720, uint32_t(1)); }); })) - 0.6)), add(y_64975, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t145717, NM(243), SITE(97205), t145718, uint32_t(4)); }); });
}
}
}
return undefined;
}
// kampung 73296
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65410 = c[0]; Value i_65411 = c[1]; Value T4_65412 = c[2]; 
const Value t147022 = T4_65412; needObject(t147022); Value r_65413 = get(t147022, NM(108), SITE(97969)); Value P14_65414 = ({ const Value t147023[] = {K_65410, T4_65412, Value((less(({ const Value t147024[] = {Value(1.0)}; call(r_65413, undefined, t147024, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2148, undefined, t147023, uint32_t(4)); }); double n3_65415 = (2.0 + double(i32((num(({ const Value t147025[] = {Value(2.0)}; call(r_65413, undefined, t147025, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_65416 = box(Value(((-n3_65415) * 8.6)));
(void)({ const Value t147026[] = {K_65410, P14_65414, Value((num(a2_65416->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t147027 = T4_65412; ({ const Value t147028[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t147027, NM(206), SITE(97970), t147028, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t147026, uint32_t(6)); });
{ double j_65417 = 0.0;
for (; (j_65417 < n3_65415); (j_65417 = (j_65417 + 1.0))) {
{
double w_65418 = (9.0 + (2.6 * num(({ const Value t147030[] = {Value((10.0 + j_65417))}; call(r_65413, undefined, t147030, uint32_t(1)); })))); double up6_65419 = 1.4; Value wall4_65420 = ({ const Value t147031 = T4_65412; ({ const Value t147032[] = {({ Value t147034 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t147034, double(i32((num(({ const Value t147033[] = {Value((20.0 + j_65417))}; call(r_65413, undefined, t147033, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t147031, NM(206), SITE(97971), t147032, uint32_t(1)); }); }); Value trim_65421 = ({ const Value t147035 = T4_65412; ({ const Value t147036[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t147035, NM(206), SITE(97972), t147036, uint32_t(1)); }); }); Value roof4_65422 = ({ const Value t147037 = T4_65412; ({ const Value t147038[] = {({ Value t147040 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t147040, double(i32((num(({ const Value t147039[] = {Value((30.0 + j_65417))}; call(r_65413, undefined, t147039, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t147037, NM(206), SITE(97973), t147038, uint32_t(1)); }); });
(void)({ const Value t147041 = P14_65414; ({ const Value t147042[] = {({ const Value t147043 = global(NM(136), SITE(97974)); ({ const Value t147044[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10644, "", 2, {Value(reinterpret_cast<uint64_t>(a2_65416), 0), Value(w_65418), Value(up6_65419)}, 2))}; invoke(t147043, NM(80), SITE(97975), t147044, uint32_t(2)); }); }), ({ const Value t147045 = T4_65412; ({ const Value t147046[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t147045, NM(206), SITE(97976), t147046, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_65412, NM(200), SITE(97977))))))}; invoke(t147041, NM(213), SITE(97978), t147042, uint32_t(3)); }); });
(void)({ const Value t147047 = P14_65414; ({ const Value t147048[] = {a2_65416->v, Value(up6_65419), Value(w_65418), Value(2.8), wall4_65420}; invoke(t147047, NM(212), SITE(97979), t147048, uint32_t(5)); }); });
{ double e_65425 = 0.0;
for (; (e_65425 < 4.0); (e_65425 = (e_65425 + 1.0))) {
{
double x_65426 = num(({ Value t147050 = add(a2_65416->v, Value(0.7)); add(t147050, Value(((e_65425 * (w_65418 - 1.2)) / 4.0))); }));
(void)({ const Value t147051 = P14_65414; ({ const Value t147052[] = {Value(x_65426), Value((up6_65419 + 0.25)), Value(1.1), Value(2.1), ({ const Value t147053[] = {K_65410, ({ const Value t147054[] = {Value(({ double t147055 = (40.0 + (j_65417 * 4.0)); (t147055 + e_65425); }))}; call(r_65413, undefined, t147054, uint32_t(1)); })}; call(G.pane3_2077, undefined, t147053, uint32_t(2)); })}; invoke(t147051, NM(212), SITE(97980), t147052, uint32_t(5)); }); });
(void)({ const Value t147056 = P14_65414; ({ const Value t147057[] = {listed({listed({listed({Value((x_65426 + 0.55)), Value((up6_65419 + 0.25))}), listed({Value((x_65426 + 0.55)), Value((up6_65419 + 2.35))})}), listed({listed({Value(x_65426), Value((up6_65419 + 0.9))}), listed({Value((x_65426 + 1.1)), Value((up6_65419 + 0.9))})})}), trim_65421, Value(0.8)}; invoke(t147056, NM(213), SITE(97981), t147057, uint32_t(3)); }); });
}
} }
(void)({ const Value t147058 = P14_65414; ({ const Value t147059[] = {listed({listed({Value((num(a2_65416->v) - 1.0)), Value((up6_65419 + 2.6))}), listed({add(a2_65416->v, Value(1.6)), Value((up6_65419 + 5.4))}), listed({Value((num(add(a2_65416->v, Value(w_65418))) - 1.6)), Value((up6_65419 + 5.4))}), listed({add(add(a2_65416->v, Value(w_65418)), Value(1.0)), Value((up6_65419 + 2.6))})}), roof4_65422}; invoke(t147058, NM(211), SITE(97982), t147059, uint32_t(2)); }); });
(void)({ const Value t147060 = P14_65414; ({ const Value t147061[] = {listed({listed({add(a2_65416->v, Value((w_65418 * 0.3))), Value((up6_65419 + 2.6))}), listed({add(a2_65416->v, Value((w_65418 * 0.5))), Value((up6_65419 + 4.8))}), listed({add(a2_65416->v, Value((w_65418 * 0.7))), Value((up6_65419 + 2.6))})}), wall4_65420}; invoke(t147060, NM(211), SITE(97983), t147061, uint32_t(2)); }); });
(void)({ const Value t147062 = P14_65414; ({ const Value t147063[] = {listed({listed({listed({add(a2_65416->v, Value((w_65418 * 0.27))), Value((up6_65419 + 2.5))}), listed({add(a2_65416->v, Value((w_65418 * 0.5))), Value((up6_65419 + 5.0))}), listed({add(a2_65416->v, Value((w_65418 * 0.73))), Value((up6_65419 + 2.5))})})}), trim_65421, Value(Jmax(1.0, (0.16 * num(get(T4_65412, NM(200), SITE(97984))))))}; invoke(t147062, NM(213), SITE(97985), t147063, uint32_t(3)); }); });
(void)({ const Value t147064 = P14_65414; ({ const Value t147065[] = {listed({listed({Value((num(a2_65416->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_65416->v) - 2.2)), Value(0.9), Value((num(a2_65416->v) - 0.4)), Value((up6_65419 + 0.5))}), listed({a2_65416->v, Value((up6_65419 + 0.5))}), listed({a2_65416->v, Value(0.0)})}), ({ const Value t147066 = T4_65412; ({ const Value t147067[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t147066, NM(206), SITE(97986), t147067, uint32_t(1)); }); })}; invoke(t147064, NM(461), SITE(97987), t147065, uint32_t(2)); }); });
(void)({ const Value t147068 = P14_65414; ({ const Value t147069[] = {listed({listed({listed({Value((num(a2_65416->v) - 2.0)), Value(0.4)}), listed({a2_65416->v, Value(0.4)})}), listed({listed({Value((num(a2_65416->v) - 1.4)), Value(0.8)}), listed({a2_65416->v, Value(0.8)})})}), ({ const Value t147070 = T4_65412; ({ const Value t147071[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t147070, NM(206), SITE(97988), t147071, uint32_t(1)); }); }), Value(1.0)}; invoke(t147068, NM(213), SITE(97989), t147069, uint32_t(3)); }); });
if (less(({ const Value t147072[] = {Value((50.0 + j_65417))}; call(r_65413, undefined, t147072, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147073[] = {K_65410, ({ Value t147075 = get(i_65411, NM(64), SITE(97990)); add(t147075, Value(({ Value t147074 = get(P14_65414, NM(96), SITE(97991)); (num(t147074) * num(add(a2_65416->v, Value((w_65418 * 0.5))))); }))); }), Value((num(get(i_65411, NM(88), SITE(97992))) - 1.6)), Value(double(i32(num(({ double t147076 = j_65417; add(Value(t147076), get(i_65411, NM(86), SITE(97993))); }))) & i32(7.0)))}; call(G.scoot_2135, undefined, t147073, uint32_t(4)); });
}
(void)({ const Value t147077[] = {K_65410, P14_65414, add(add(a2_65416->v, Value(w_65418)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t147078[] = {Value((60.0 + j_65417))}; call(r_65413, undefined, t147078, uint32_t(1)); }))))), Value((2.0 + j_65417)), ({ const Value t147079 = T4_65412; ({ const Value t147080[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t147079, NM(206), SITE(97994), t147080, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t147077, uint32_t(6)); });
(void)(a2_65416->v = ({ Value t147082 = a2_65416->v; add(t147082, Value(((w_65418 + 5.0) + (2.0 * num(({ const Value t147081[] = {Value((70.0 + j_65417))}; call(r_65413, undefined, t147081, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_65410, NM(154), SITE(97995)), NM(189), SITE(97996)), Value(0.01), 1)) {
(void)({ const Value t147083[] = {K_65410, P14_65414, listed({listed({Value((((-n3_65415) * 8.6) - 0.4)), Value(3.4)})}), G.WARM12_2145, Value(1.0), Value(2.4)}; call(G.lampRow_2128, undefined, t147083, uint32_t(6)); });
}
return undefined;
}
// function 73392
Value w10650(const Call& c) { (void)c;     const Value t147289 = listOf(c[0]); Value x_65480 = element(t147289, 0.0); Value b_65481 = element(t147289, 1.0); 
return listed({x_65480, Value(Jmax((-0.2), num(b_65481)))});
}
// faded 74978
Value w10775(const Call& c) { (void)c;     Value K_66383 = c[0]; Value a2_66384 = c[1]; Value f3_66385 = c[2]; 
Value g_66386 = get(get(K_66383, NM(110), SITE(99651)), NM(163), SITE(99652));
(void)({ Value t149877 = get(K_66383, NM(110), SITE(99653)); ({ const double t149876 = (num(g_66386) * num(a2_66384)); set(t149877, NM(163), Value(t149876), SITE(99654)); t149876; }); });
(void)call(f3_66385, undefined, nullptr, uint32_t(0));
(void)({ const Value t149878 = g_66386; set(get(K_66383, NM(110), SITE(99655)), NM(163), t149878, SITE(99656)); t149878; });
return undefined;
}
// species 75558
Value w10839(const Call& c) { (void)c;     Value r_66711 = c[0]; 
return (less(r_66711, Value(0.2), 0) ? listed({TX(7526), Value(7.0), Value(14.0)}) : (less(r_66711, Value(0.36), 0) ? listed({TX(7645), Value(7.0), Value(13.0)}) : (less(r_66711, Value(0.58), 0) ? listed({TX(7641), Value(7.0), Value(13.0)}) : (less(r_66711, Value(0.72), 0) ? listed({TX(7506), Value(8.0), Value(15.0)}) : (less(r_66711, Value(0.9), 0) ? listed({TX(7646), Value(1.8), Value(3.6)}) : listed({TX(7642), Value(2.0), Value(4.0)}))))));
}
// function 77081
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value e_67089 = c[0]; 
return ({ const Value t151403 = ({ const Value t151402[] = {e_67089}; call(G.day12_2279, undefined, t151402, uint32_t(1)); }); !truthy(t151403) ? t151403 : Value(less(get(get(e_67089, NM(102), SITE(100500)), NM(468), SITE(100501)), Value(0.1), 0)); });
}
// P27 77897
Value w10992(const Call& c) { (void)c;     Value t_67138 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_67138 : ({ const Value t151469[] = {t_67138}; construct(global(NM(348), SITE(100571)), t151469, uint32_t(1)); }));
}
// coco 78072
Value w11013(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151667[] = {Value(8.0), ({ const Value t151668[] = {G.palm3_2094}; call(G.mid3_2103, undefined, t151668, uint32_t(1)); })}; call(G.set6_2086, undefined, t151667, uint32_t(2)); });
}
// heron 79665
Value w11138(const Call& c) { (void)c;     Value K_68182 = c[0]; Value q2_68183 = c[1]; Value T4_68184 = c[2]; 
(void)({ const Value t154542 = K_68182; ({ const Value t154543[] = {TX(7822), get(q2_68183, NM(64), SITE(102416)), get(q2_68183, NM(88), SITE(102417)), made(SHAPE(1529), {Value((less(({ const Value t154544 = T4_68184; ({ const Value t154545[] = {Value(1.0)}; invoke(t154544, NM(108), SITE(102418), t154545, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t154546 = T4_68184; ({ const Value t154547[] = {Value(2.0)}; invoke(t154546, NM(108), SITE(102419), t154547, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7823) : TX(7824))})}; invoke(t154542, NM(926), SITE(102420), t154543, uint32_t(4)); }); });
return undefined;
}
// trailerpark 81852
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K_69251 = c[0]; Value i_69252 = c[1]; Value T4_69253 = c[2]; 
Value P14_69254 = ({ const Value t157752[] = {K_69251, T4_69253}; call(G.P04_2379, undefined, t157752, uint32_t(2)); }); const Value t157753 = T4_69253; needObject(t157753); Value mat5_69255 = get(t157753, NM(206), SITE(104226)); Value r_69256 = get(t157753, NM(108), SITE(104227));
{ double e_69257 = 0.0;
for (; (e_69257 < 5.0); (e_69257 = (e_69257 + 1.0))) {
{
double a2_69258 = ((-48.0) + (e_69257 * 20.0)); double k_69259 = Jmod(num(({ Value t157755 = get(i_69252, NM(86), SITE(104228)); add(t157755, Value(e_69257)); })), 4.0); Value q2_69260 = element(listed({listed({Value(238.0), Value(236.0), Value(226.0)}), listed({Value(176.0), Value(210.0), Value(198.0)}), listed({Value(236.0), Value(196.0), Value(182.0)}), listed({Value(240.0), Value(222.0), Value(160.0)})}), k_69259); double w_69261 = (13.0 + (2.0 * num(({ const Value t157756[] = {Value(e_69257)}; call(r_69256, undefined, t157756, uint32_t(1)); }))));
if (truthy(({ const bool t157757 = (k_69259 == 2.0); !t157757 ? Value(t157757) : Value(double(i32(e_69257) & i32(1.0))); }))) {
{
(void)({ const Value t157758 = P14_69254; ({ const Value t157759[] = {listed({listed({Value(a2_69258), Value(0.7)}), listed({Value((a2_69258 - 0.8)), Value(2.9), Value((a2_69258 + 2.0)), Value(3.2)}), listed({Value((a2_69258 + 7.0)), Value(3.4)}), listed({Value((a2_69258 + 10.0)), Value(3.2), Value((a2_69258 + 9.0)), Value(0.7)})}), ({ const Value t157760[] = {listed({Value(208.0), Value(214.0), Value(214.0)})}; call(mat5_69255, undefined, t157760, uint32_t(1)); })}; invoke(t157758, NM(461), SITE(104229), t157759, uint32_t(2)); }); });
(void)({ const Value t157761 = P14_69254; ({ const Value t157762[] = {Value((a2_69258 + 4.4)), Value(0.5), Value(0.45), ({ const Value t157763[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_69255, undefined, t157763, uint32_t(1)); })}; invoke(t157761, NM(215), SITE(104230), t157762, uint32_t(4)); }); });
(void)({ const Value t157764 = P14_69254; ({ const Value t157765[] = {listed({listed({listed({Value((a2_69258 + 9.0)), Value(0.8)}), listed({Value((a2_69258 + 11.0)), Value(0.7)})})}), ({ const Value t157766[] = {listed({Value(120.0), Value(124.0), Value(124.0)})}; call(mat5_69255, undefined, t157766, uint32_t(1)); }), Value(1.4)}; invoke(t157764, NM(213), SITE(104231), t157765, uint32_t(3)); }); });
for (Walk t157767(listed({Value(1.4), Value(6.0)})); t157767.next();) { Value x_69262 = t157767.now();
(void)({ const Value t157768 = P14_69254; ({ const Value t157769[] = {add(Value(a2_69258), x_69262), Value(1.7), Value(1.8), Value(0.9), ({ const Value t157770[] = {K_69251, ({ const Value t157771[] = {add(Value(e_69257), x_69262)}; call(r_69256, undefined, t157771, uint32_t(1)); })}; call(G.pane3_2077, undefined, t157770, uint32_t(2)); })}; invoke(t157768, NM(212), SITE(104232), t157769, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t157772 = P14_69254; ({ const Value t157773[] = {Value(a2_69258), Value(0.7), Value(w_69261), Value(2.7), ({ const Value t157774[] = {q2_69260}; call(mat5_69255, undefined, t157774, uint32_t(1)); })}; invoke(t157772, NM(212), SITE(104233), t157773, uint32_t(5)); }); });
(void)({ const Value t157775 = P14_69254; ({ const Value t157776[] = {Value(a2_69258), Value(1.0), Value(w_69261), Value(0.7), ({ const Value t157777[] = {({ Value t157779 = G.TRIMS_2417; element(t157779, Jmod(num(({ double t157778 = e_69257; add(Value(t157778), get(i_69252, NM(86), SITE(104234))); })), 4.0)); })}; call(mat5_69255, undefined, t157777, uint32_t(1)); }), Value(false)}; invoke(t157775, NM(212), SITE(104235), t157776, uint32_t(6)); }); });
(void)({ const Value t157780 = P14_69254; ({ const Value t157781[] = {listed({listed({Value((a2_69258 - 0.3)), Value(3.3)}), listed({Value((a2_69258 + 0.3)), Value(3.8)}), listed({Value(((a2_69258 + w_69261) - 0.3)), Value(3.8)}), listed({Value(((a2_69258 + w_69261) + 0.3)), Value(3.3)})}), ({ const Value t157782[] = {listed({Value(206.0), Value(210.0), Value(208.0)})}; call(mat5_69255, undefined, t157782, uint32_t(1)); })}; invoke(t157780, NM(211), SITE(104236), t157781, uint32_t(2)); }); });
if (less(get(P14_69254, NM(200), SITE(104237)), Value(3.0), 1)) {
(void)({ const Value t157783 = P14_69254; ({ const Value t157784[] = {({ const Value t157785[] = {P14_69254, Value(a2_69258), Value((a2_69258 + w_69261)), Value(9.0), Value(0.0), Value(0.7)}; call(G.rows__2419, undefined, t157785, uint32_t(6)); }), ({ const Value t157786[] = {K_69251, Value(0.2)}; call(G.dark2_2381, undefined, t157786, uint32_t(2)); }), Value(1.0)}; invoke(t157783, NM(213), SITE(104238), t157784, uint32_t(3)); }); });
}
for (Walk t157787(listed({Value(0.06), Value(0.3), Value(0.74)})); t157787.next();) { Value u_69263 = t157787.now();
{
(void)({ const Value t157788 = P14_69254; ({ const Value t157789[] = {Value((a2_69258 + (w_69261 * num(u_69263)))), Value(1.8), Value(1.7), Value(1.1), ({ const Value t157790[] = {K_69251, ({ const Value t157791[] = {get(i_69252, NM(86), SITE(104239)), Value(e_69257), Value(double(i32((num(u_69263) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t157791, uint32_t(3)); })}; call(G.pane3_2077, undefined, t157790, uint32_t(2)); })}; invoke(t157788, NM(212), SITE(104240), t157789, uint32_t(5)); }); });
if (less(({ const Value t157792[] = {Value(({ double t157793 = (e_69257 * 3.0); (t157793 + (num(u_69263) * 10.0)); }))}; call(r_69256, undefined, t157792, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t157794 = P14_69254; ({ const Value t157795[] = {listed({listed({Value(((a2_69258 + (w_69261 * num(u_69263))) - 0.1)), Value(3.1)}), listed({Value(((a2_69258 + (w_69261 * num(u_69263))) - 0.5)), Value(2.6)}), listed({Value(((a2_69258 + (w_69261 * num(u_69263))) + 2.2)), Value(2.6)}), listed({Value(((a2_69258 + (w_69261 * num(u_69263))) + 1.8)), Value(3.1)})}), ({ const Value t157796[] = {({ Value t157799 = G.SHADE_2311; element(t157799, Jmod(num(({ Value t157798 = ({ double t157797 = e_69257; add(Value(t157797), get(i_69252, NM(86), SITE(104241))); }); add(t157798, Value(double(i32((num(u_69263) * 10.0)) | i32(0.0)))); })), 6.0)); })}; call(mat5_69255, undefined, t157796, uint32_t(1)); })}; invoke(t157794, NM(211), SITE(104242), t157795, uint32_t(2)); }); });
}
}
}
(void)({ const Value t157800 = P14_69254; ({ const Value t157801[] = {Value((a2_69258 + (w_69261 * 0.53))), Value(0.7), Value(1.0), Value(2.0), ({ const Value t157802[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(mat5_69255, undefined, t157802, uint32_t(1)); })}; invoke(t157800, NM(212), SITE(104243), t157801, uint32_t(5)); }); });
(void)({ const Value t157803 = P14_69254; ({ const Value t157804[] = {listed({listed({Value((a2_69258 + (w_69261 * 0.5))), Value(0.7)}), listed({Value(((a2_69258 + (w_69261 * 0.5)) - 0.3)), Value(0.0)}), listed({Value(((a2_69258 + (w_69261 * 0.62)) + 0.3)), Value(0.0)}), listed({Value((a2_69258 + (w_69261 * 0.62))), Value(0.7)})}), ({ const Value t157805[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_69255, undefined, t157805, uint32_t(1)); })}; invoke(t157803, NM(211), SITE(104244), t157804, uint32_t(2)); }); });
}
}
(void)({ const Value t157806 = P14_69254; ({ const Value t157807[] = {listed({listed({listed({Value(((a2_69258 + w_69261) + 0.4)), Value(0.0)}), listed({Value(((a2_69258 + w_69261) + 0.4)), Value(2.6)})}), listed({listed({Value(((a2_69258 + w_69261) + 3.0)), Value(0.0)}), listed({Value(((a2_69258 + w_69261) + 3.0)), Value(2.4)})})}), ({ const Value t157808[] = {listed({Value(220.0), Value(218.0), Value(208.0)})}; call(mat5_69255, undefined, t157808, uint32_t(1)); }), Value(1.2)}; invoke(t157806, NM(213), SITE(104245), t157807, uint32_t(3)); }); });
(void)({ const Value t157809 = P14_69254; ({ const Value t157810[] = {listed({listed({Value(((a2_69258 + w_69261) - 0.2)), Value(2.9)}), listed({Value(((a2_69258 + w_69261) + 3.4)), Value(2.5)}), listed({Value(((a2_69258 + w_69261) + 3.4)), Value(2.3)}), listed({Value(((a2_69258 + w_69261) - 0.2)), Value(2.6)})}), ({ const Value t157811[] = {({ Value t157813 = G.SHADE_2311; element(t157813, Jmod(num(({ double t157812 = (e_69257 * 2.0); add(Value(t157812), get(i_69252, NM(86), SITE(104246))); })), 6.0)); })}; call(mat5_69255, undefined, t157811, uint32_t(1)); })}; invoke(t157809, NM(211), SITE(104247), t157810, uint32_t(2)); }); });
if (less(({ const Value t157814[] = {Value((30.0 + e_69257))}; call(r_69256, undefined, t157814, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t157815[] = {P14_69254, Value(((a2_69258 + w_69261) + 1.6)), ({ const Value t157816[] = {({ Value t157817 = G.SHADE_2311; element(t157817, e_69257); })}; call(mat5_69255, undefined, t157816, uint32_t(1)); }), Value(1.0)}; call(G.lounger_2351, undefined, t157815, uint32_t(4)); });
if (truthy(({ const Value t157818[] = {K_69251}; call(G.day13_2384, undefined, t157818, uint32_t(1)); }))) {
(void)({ const Value t157819 = K_69251; ({ const Value t157820[] = {add(add(add(get(i_69252, NM(64), SITE(104248)), Value(a2_69258)), Value(w_69261)), Value(2.6)), Value((num(get(i_69252, NM(88), SITE(104249))) - 1.0)), ({ Obj* t157821 = object(3); copyInto(t157821, ({ const Value t157822 = K_69251; ({ const Value t157823[] = {({ Value t157824 = get(i_69252, NM(86), SITE(104250)); add(t157824, Value(e_69257)); })}; invoke(t157822, NM(330), SITE(104251), t157823, uint32_t(1)); }); })); t157821->put(NM(95), (less(({ const Value t157825[] = {Value((40.0 + e_69257))}; call(r_69256, undefined, t157825, uint32_t(1)); }), Value(0.5), 0) ? TX(51) : TX(949))); t157821->put(NM(96), Value((-1.0))); Value{t157821}; })}; invoke(t157819, NM(107), SITE(104252), t157820, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t157826[] = {Value((50.0 + e_69257))}; call(r_69256, undefined, t157826, uint32_t(1)); }), Value(0.6), 0)) {
{ double p_69264 = 0.0;
for (; (p_69264 < 2.0); (p_69264 = (p_69264 + 1.0))) {
{
double x_69265 = ((a2_69258 + 2.0) + (p_69264 * 1.1));
(void)({ const Value t157828 = P14_69254; ({ const Value t157829[] = {listed({listed({listed({Value(x_69265), Value(0.0)}), listed({Value((x_69265 + 0.04)), Value(0.6)})})}), ({ const Value t157830[] = {listed({Value(90.0), Value(84.0), Value(80.0)})}; call(mat5_69255, undefined, t157830, uint32_t(1)); }), Value(0.9)}; invoke(t157828, NM(213), SITE(104253), t157829, uint32_t(3)); }); });
(void)({ const Value t157831 = P14_69254; ({ const Value t157832[] = {listed({listed({Value((x_69265 - 0.3)), Value(0.62)}), listed({Value(x_69265), Value(0.98), Value((x_69265 + 0.3)), Value(0.7)}), listed({Value((x_69265 + 0.1)), Value(0.5), Value((x_69265 - 0.3)), Value(0.62)})}), ({ const Value t157833[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_69255, undefined, t157833, uint32_t(1)); })}; invoke(t157831, NM(461), SITE(104254), t157832, uint32_t(2)); }); });
(void)({ const Value t157834 = P14_69254; ({ const Value t157835[] = {listed({listed({listed({Value((x_69265 + 0.28)), Value(0.72)}), listed({Value((x_69265 + 0.36)), Value(1.1)}), listed({Value((x_69265 + 0.5)), Value(1.0)})})}), ({ const Value t157836[] = {listed({Value(240.0), Value(140.0), Value(156.0)})}; call(mat5_69255, undefined, t157836, uint32_t(1)); }), Value(1.4)}; invoke(t157834, NM(213), SITE(104255), t157835, uint32_t(3)); }); });
}
} }
}
if (truthy(double(i32(e_69257) & i32(1.0)))) {
(void)({ double t157840 = (9.0 + (3.0 * num(({ const Value t157837[] = {Value((60.0 + e_69257))}; call(r_69256, undefined, t157837, uint32_t(1)); })))); Value t157841 = ({ Value t157838 = get(i_69252, NM(86), SITE(104256)); add(t157838, Value(e_69257)); }); f2823(K_69251, P14_69254, Value((a2_69258 - 2.6)), Value(t157840), t157841, ({ const Value t157839[] = {G.LEAF2_2375}; call(mat5_69255, undefined, t157839, uint32_t(1)); }), TX(2043)); });
}
}
} }
(void)({ const Value t157842[] = {K_69251, P14_69254, ({ const Value t157843 = global(NM(136), SITE(104257)); ({ const Value t157844[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w11302, "", 2, {}, 2))}; invoke(t157843, NM(80), SITE(104258), t157844, uint32_t(2)); }); }), G.WARM15_2372, Value(1.0), Value(1.4)}; call(G.lampRow_2128, undefined, t157842, uint32_t(6)); });
return undefined;
}
// function 81946
Value w11309(const Call& c) { (void)c;   const Value x_69307 = c.fn->held_()[0];  Value __69308 = c[0]; Value e_69309 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_69309)) & i32(1.0))) ? add(Value((-12.0)), x_69307) : Value((num(x_69307) - 4.0))), Value((11.0 + (num(e_69309) * 9.0)))}), listed({Value((truthy(double(i32(num(e_69309)) & i32(1.0))) ? (num(x_69307) - 4.0) : (num(x_69307) - 12.0))), Value((20.0 + (num(e_69309) * 9.0)))})});
}
// minigolf 82017
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_69370 = c[0]; Value i_69371 = c[1]; Value T4_69372 = c[2]; 
Value P14_69373 = ({ const Value t158154[] = {K_69370, T4_69372}; call(G.P04_2379, undefined, t158154, uint32_t(2)); }); const Value t158155 = T4_69372; needObject(t158155); Value mat5_69374 = get(t158155, NM(206), SITE(104450)); Value r_69375 = get(t158155, NM(108), SITE(104451)); Value rock3_69376 = ({ const Value t158156[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_69374, undefined, t158156, uint32_t(1)); }); double up6_69377 = Jmod(num(({ Value t158157 = get(K_69370, NM(105), SITE(104452)); add(t158157, Value(Jmod(num(get(i_69371, NM(86), SITE(104453))), 20.0))); })), 20.0);
(void)({ const Value t158158 = P14_69373; ({ const Value t158159[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_69376}; invoke(t158158, NM(211), SITE(104454), t158159, uint32_t(2)); }); });
(void)({ const Value t158160 = P14_69373; ({ const Value t158161[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t158162[] = {K_69370, Value(0.12)}; call(G.dark2_2381, undefined, t158162, uint32_t(2)); }), Value(false)}; invoke(t158160, NM(211), SITE(104455), t158161, uint32_t(3)); }); });
Value wtr_69378 = ({ const Value t158163[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_69374, undefined, t158163, uint32_t(1)); });
(void)({ const Value t158164 = P14_69373; ({ const Value t158165[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_69378, Value(false)}; invoke(t158164, NM(211), SITE(104456), t158165, uint32_t(3)); }); });
(void)({ const Value t158166 = P14_69373; ({ const Value t158167[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t158168 = K_69370; ({ const Value t158169[] = {({ const Value t158170 = K_69370; ({ const Value t158171[] = {get(get(K_69370, NM(154), SITE(104457)), NM(246), SITE(104458)), G.WHITE16_2371, Value(0.6)}; invoke(t158170, NM(199), SITE(104459), t158171, uint32_t(3)); }); }), Value(0.7)}; invoke(t158168, NM(198), SITE(104460), t158169, uint32_t(2)); }); }), Value(1.0)}; invoke(t158166, NM(213), SITE(104461), t158167, uint32_t(3)); }); });
if ((up6_69377 < 4.0)) {
{
{ double e_69381 = 0.0;
for (; (e_69381 < 7.0); (e_69381 = (e_69381 + 1.0))) {
{
Value u_69382 = ({ Value t158173 = get(K_69370, NM(105), SITE(104462)); f47(t158173, 1.2, e_69381, Value(7.0), undefined); });
(void)({ Value t158184 = get(K_69370, NM(110), SITE(104463)); Value t158185 = ({ const Value t158174 = P14_69373; ({ const Value t158175[] = {Value(((-4.7) + (((e_69381 - 3.0) * num(u_69382)) * 1.2)))}; invoke(t158174, NM(90), SITE(104464), t158175, uint32_t(1)); }); }); Value t158186 = ({ const Value t158176 = P14_69373; ({ const Value t158177[] = {Value(({ double t158178 = (13.0 + (7.0 * num(u_69382))); (t158178 - ((5.0 * num(u_69382)) * num(u_69382))); }))}; invoke(t158176, NM(207), SITE(104465), t158177, uint32_t(1)); }); }); double t158187 = ({ double t158179 = (0.5 + (1.3 * num(u_69382))); (t158179 * num(get(P14_69373, NM(200), SITE(104466)))); }); Value t158188 = ({ const Value t158180 = K_69370; ({ const Value t158181[] = {get(get(K_69370, NM(154), SITE(104467)), NM(246), SITE(104468)), G.WHITE16_2371, Value(0.7)}; invoke(t158180, NM(199), SITE(104469), t158181, uint32_t(3)); }); }); double t158189 = ({ double t158183 = (0.5 * (1.0 - num(u_69382))); (t158183 * num(({ const Value t158182[] = {Value(Jmin(up6_69377, (4.0 - up6_69377))), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t158182, uint32_t(3)); }))); }); f55(t158184, t158185, t158186, t158187, t158188, Value(t158189), Value(e_69381)); });
}
} }
}
}
(void)({ const Value t158190 = P14_69373; ({ const Value t158191[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t158192[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_69374, undefined, t158192, uint32_t(1)); })}; invoke(t158190, NM(212), SITE(104470), t158191, uint32_t(5)); }); });
for (Walk t158193(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t158193.next();) { const Value t158194 = listOf(t158193.now()); Value x_69383 = element(t158194, 0.0); Value q2_69384 = element(t158194, 1.0);
{
(void)({ const Value t158195 = P14_69373; ({ const Value t158196[] = {listed({listed({listed({x_69383, Value(0.4)}), listed({x_69383, Value(2.6)})})}), ({ const Value t158197[] = {G.CREAM3_2378}; call(mat5_69374, undefined, t158197, uint32_t(1)); }), Value(1.2)}; invoke(t158195, NM(213), SITE(104471), t158196, uint32_t(3)); }); });
(void)({ const Value t158198 = P14_69373; ({ const Value t158199[] = {listed({listed({x_69383, Value(2.6)}), listed({add(x_69383, Value(1.1)), Value(2.2)}), listed({x_69383, Value(1.8)})}), ({ const Value t158200[] = {q2_69384}; call(mat5_69374, undefined, t158200, uint32_t(1)); })}; invoke(t158198, NM(211), SITE(104472), t158199, uint32_t(2)); }); });
}
}
Value h4_69379 = ({ const Value t158201[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_69374, undefined, t158201, uint32_t(1)); });
(void)({ const Value t158202 = P14_69373; ({ const Value t158203[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_69379}; invoke(t158202, NM(461), SITE(104473), t158203, uint32_t(2)); }); });
(void)({ const Value t158204 = P14_69373; ({ const Value t158205[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_69379, Value(Jmax(1.4, (0.34 * num(get(P14_69373, NM(200), SITE(104474))))))}; invoke(t158204, NM(213), SITE(104475), t158205, uint32_t(3)); }); });
(void)({ const Value t158206 = P14_69373; ({ const Value t158207[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t158208[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_69374, undefined, t158208, uint32_t(1)); })}; invoke(t158206, NM(211), SITE(104476), t158207, uint32_t(2)); }); });
Value b_69380 = ({ const Value t158209[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_69374, undefined, t158209, uint32_t(1)); });
(void)({ const Value t158210 = P14_69373; ({ const Value t158211[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_69380}; invoke(t158210, NM(461), SITE(104477), t158211, uint32_t(2)); }); });
(void)({ const Value t158212 = P14_69373; ({ const Value t158213[] = {Value((-12.0)), Value(4.4), Value(0.8), b_69380}; invoke(t158212, NM(215), SITE(104478), t158213, uint32_t(4)); }); });
(void)({ const Value t158214 = P14_69373; ({ const Value t158215[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t158216[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_69374, undefined, t158216, uint32_t(1)); }), Value(false)}; invoke(t158214, NM(461), SITE(104479), t158215, uint32_t(3)); }); });
(void)({ const Value t158217 = P14_69373; ({ const Value t158218[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_69380, Value(Jmax(1.8, (0.5 * num(get(P14_69373, NM(200), SITE(104480))))))}; invoke(t158217, NM(213), SITE(104481), t158218, uint32_t(3)); }); });
(void)({ const Value t158219 = P14_69373; ({ const Value t158220[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t158221[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_69374, undefined, t158221, uint32_t(1)); }), Value(1.5)}; invoke(t158219, NM(213), SITE(104482), t158220, uint32_t(3)); }); });
(void)({ const Value t158222 = P14_69373; ({ const Value t158223[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t158224[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_69374, undefined, t158224, uint32_t(1)); })}; invoke(t158222, NM(212), SITE(104483), t158223, uint32_t(5)); }); });
(void)({ const Value t158225 = P14_69373; ({ const Value t158226[] = {({ Value t158227 = listed({TX(7883), TX(7884), TX(7885)}); element(t158227, Jmod(num(get(i_69371, NM(86), SITE(104484))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t158228[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_69374, undefined, t158228, uint32_t(1)); })}; invoke(t158225, NM(60), SITE(104485), t158226, uint32_t(5)); }); });
(void)({ const Value t158229[] = {K_69370, P14_69373, ({ Value t158230 = listed({TX(7883), TX(7884), TX(7885)}); element(t158230, Jmod(num(get(i_69371, NM(86), SITE(104486))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2073, NM(1079), SITE(104487)), Value((less(get(get(K_69370, NM(154), SITE(104488)), NM(189), SITE(104489)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2081, undefined, t158229, uint32_t(8)); });
if (less(get(get(K_69370, NM(103), SITE(104490)), NM(104), SITE(104491)), Value(9.0), 1)) {
{ double e_69385 = 0.0;
for (; (e_69385 < 4.0); (e_69385 = (e_69385 + 1.0))) {
(void)({ const Value t158232 = K_69370; ({ const Value t158233[] = {Value(({ double t158234 = (num(get(i_69371, NM(64), SITE(104492))) - 24.0); (t158234 + (e_69385 * 13.0)); })), Value((num(get(i_69371, NM(88), SITE(104493))) - 1.0)), ({ Obj* t158235 = object(4); copyInto(t158235, ({ const Value t158236 = K_69370; ({ const Value t158237[] = {({ Value t158238 = get(i_69371, NM(86), SITE(104494)); add(t158238, Value(e_69385)); })}; invoke(t158236, NM(330), SITE(104495), t158237, uint32_t(1)); }); })); t158235->put(NM(95), (truthy(double(i32(e_69385) & i32(1.0))) ? TX(615) : TX(51))); t158235->put(NM(96), Value((truthy(double(i32(e_69385) & i32(1.0))) ? 1.0 : (-1.0)))); t158235->put(NM(117), Value(((e_69385 == 2.0) ? 0.7 : 1.0))); Value{t158235}; })}; invoke(t158232, NM(107), SITE(104496), t158233, uint32_t(3)); }); });
} }
}
for (Walk t158239(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t158239.next();) { Value x_69386 = t158239.now();
(void)({ double t158242 = (7.0 + (3.0 * num(({ const Value t158240[] = {add(x_69386, Value(30.0))}; call(r_69375, undefined, t158240, uint32_t(1)); })))); double t158243 = double(i32(num(add(get(i_69371, NM(86), SITE(104497)), x_69386))) & i32(1023.0)); f2823(K_69370, P14_69373, x_69386, Value(t158242), Value(t158243), ({ const Value t158241[] = {G.LEAF2_2375}; call(mat5_69374, undefined, t158241, uint32_t(1)); }), undefined); });
}
(void)({ const Value t158244[] = {K_69370, P14_69373, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t158244, uint32_t(6)); });
if (less(get(get(K_69370, NM(154), SITE(104498)), NM(189), SITE(104499)), Value(0.01), 1)) {
(void)({ const Value t158245[] = {K_69370, ({ const Value t158246 = P14_69373; ({ const Value t158247[] = {Value((-5.0))}; invoke(t158246, NM(90), SITE(104500), t158247, uint32_t(1)); }); }), ({ const Value t158248 = P14_69373; ({ const Value t158249[] = {Value(7.0)}; invoke(t158248, NM(207), SITE(104501), t158249, uint32_t(1)); }); }), Value((11.0 * num(get(P14_69373, NM(200), SITE(104502))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_69370, NM(154), SITE(104503)), NM(189), SITE(104504)))))}; call(G.glow2_2079, undefined, t158245, uint32_t(6)); });
}
return undefined;
}
// function 83789
Value w11478(const Call& c) { (void)c;      
return Value(0.0);
}
// under 84017
Value w11484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69963 = c[0]; const Value t159558 = c[1]; needObject(t159558); Value put5_69964 = get(t159558, NM(427), SITE(105309)); Value r_69965 = get(t159558, NM(108), SITE(105310)); Value seed2_69966 = get(t159558, NM(86), SITE(105311)); Value name_69967 = get(t159558, NM(18), SITE(105312)); Value fuel2_69968 = get(t159558, NM(420), SITE(105313)); 
double a2_69969 = (900.0 + (200.0 * num(call(r_69965, undefined, nullptr, uint32_t(0))))); double b_69970 = ({ double t159559 = (num(get(c2_69963, NM(154), SITE(105314))) - 900.0); (t159559 - (200.0 * num(call(r_69965, undefined, nullptr, uint32_t(0))))); }); Value n3_69971 = ({ const Value t159560[] = {Value(Jround(((b_69970 - a2_69969) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp_25, undefined, t159560, uint32_t(3)); }); Value rest5_69972 = ({ const Value t159561 = G.KINDS6_2497; ({ const Value t159562[] = {Value(function(w11485, "", 1, {}, 2))}; invoke(t159561, NM(4), SITE(105315), t159562, uint32_t(1)); }); });
{ double i_69981 = (num(lengthOf(rest5_69972, SITE(105316))) - 1.0);
for (; (i_69981 > 0.0); (i_69981 = (i_69981 - 1.0))) {
{
double k_69982 = std::floor(({ Value t159564 = call(r_69965, undefined, nullptr, uint32_t(0)); (num(t159564) * (i_69981 + 1.0)); }));
(void)({ const Value t159565 = listed({element(rest5_69972, k_69982), element(rest5_69972, i_69981)}); const Value t159566 = listOf(t159565); ({ const Value t159567 = element(t159566, 0.0); put(rest5_69972, Value(i_69981), t159567); t159567; }); ({ const Value t159568 = element(t159566, 1.0); put(rest5_69972, Value(k_69982), t159568); t159568; }); t159565; });
}
} }
Value list4_69973 = ({ const Value t159569 = rest5_69972; ({ const Value t159570[] = {Value(0.0), Value((num(n3_69971) - 1.0))}; invoke(t159569, NM(197), SITE(105317), t159570, uint32_t(2)); }); });
(void)({ const Value t159571 = list4_69973; ({ const Value t159572[] = {Value(std::floor((num(call(r_69965, undefined, nullptr, uint32_t(0))) * num(n3_69971)))), Value(0.0), TX(144)}; invoke(t159571, NM(292), SITE(105318), t159572, uint32_t(3)); }); });
double free4_69974 = ({ double t159574 = ((b_69970 - a2_69969) - (2.0 * G.IN2_2494)); (t159574 - ({ double t159573 = (num(n3_69971) - 1.0); (t159573 * G.WALL3_2495); })); }); Value sum5_69975 = ({ const Value t159575 = list4_69973; ({ const Value t159576[] = {Value(function(w11486, "", 2, {}, 2)), Value(0.0)}; invoke(t159575, NM(478), SITE(105319), t159576, uint32_t(2)); }); }); Value halls_69976 = Value(array());
Box* x_69977 = box(Value((a2_69969 + G.IN2_2494)));
(void)({ const Value t159577 = list4_69973; ({ const Value t159578[] = {Value(function(w11487, "", 2, {Value(free4_69974), sum5_69975, halls_69976, c2_69963, Value(reinterpret_cast<uint64_t>(x_69977), 0), seed2_69966}, 2))}; invoke(t159577, NM(12), SITE(105320), t159578, uint32_t(1)); }); });
Value t_69978 = ({ const Value t159579[] = {TX(45), Value(a2_69969), made(SHAPE(1738), {Value((b_69970 - a2_69969)), add(get(c2_69963, NM(78), SITE(105321)), Value(b_69970)), call(name_69967, undefined, nullptr, uint32_t(0)), halls_69976, Value(std::floor((num(call(r_69965, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put5_69964, undefined, t159579, uint32_t(3)); });
(void)({ const Value t159580 = t_69978; set(c2_69963, NM(1271), t159580, SITE(105322)); t159580; });
(void)({ const Value t159581 = f2909(t_69978, TX(1743)); set(t_69978, NM(2864), t159581, SITE(105323)); t159581; });
Value h4_69979 = ({ const Value t159582 = halls_69976; ({ const Value t159583[] = {Value(function(w11488, "", 1, {}, 2))}; invoke(t159582, NM(332), SITE(105324), t159583, uint32_t(1)); }); });
(void)({ const Value t159584[] = {Value(({ Value t159586 = ({ const Value t159585[] = {get(h4_69979, NM(75), SITE(105325)), get(h4_69979, NM(76), SITE(105326)), Value((0.36 + (0.28 * num(call(r_69965, undefined, nullptr, uint32_t(0))))))}; call(G.mix_26, undefined, t159585, uint32_t(3)); }); (num(t159586) - num(get(c2_69963, NM(78), SITE(105327)))); })), TX(1743)}; call(fuel2_69968, undefined, t159584, uint32_t(2)); });
return t_69978;
}
// function 84018
Value w11485(const Call& c) { (void)c;     Value k_69980 = c[0]; 
return Value(!equal(k_69980, TX(144)));
}
// span3 85456
Value w11659(const Call& c) { (void)c;     Value K_70817 = c[0]; Value z_70818 = c[1]; Value t161365 = c[2]; if (t161365.undef()) t161365 = Value(0.0); Value pad2_70819 = t161365; 
if (truthy(get(K_70817, NM(151), SITE(106282)))) {
return ({ const Value t161366 = K_70817; ({ const Value t161367[] = {z_70818, pad2_70819}; invoke(t161366, NM(151), SITE(106283), t161367, uint32_t(2)); }); });
}
double q2_70820 = ({ Value t161368 = add(z_70818, get(K_70817, NM(257), SITE(106284))); (num(t161368) / num(get(K_70817, NM(166), SITE(106285)))); }); Value c2_70821 = ({ const Value t161369 = K_70817; ({ const Value t161370[] = {get(K_70817, NM(64), SITE(106286)), z_70818}; invoke(t161369, NM(268), SITE(106287), t161370, uint32_t(2)); }); });
return listed({Value((({ Value t161371 = get(K_70817, NM(64), SITE(106288)); (num(t161371) - ((num(c2_70821) - num(get(get(K_70817, NM(212), SITE(106289)), NM(0), SITE(106290)))) * q2_70820)); }) - num(pad2_70819))), add(({ Value t161372 = get(K_70817, NM(64), SITE(106291)); add(t161372, Value(((num(get(K_70817, NM(272), SITE(106292))) - num(c2_70821)) * q2_70820))); }), pad2_70819)});
}
// PX 86204
Value w11702(const Call& c) { (void)c;   const double S37_70947 = num(c.fn->held_()[0]);  Value x_70950 = c[0]; 
return Value((num(x_70950) * S37_70947));
}
// kindOf5 88792
Value w11818(const Call& c) { (void)c;     Value i_71445 = c[0]; 
return ({ const Value t162846 = get(i_71445, NM(459), SITE(107193)); truthy(t162846) ? t162846 : TX(198); });
}
// rock 88991
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_71560 = c[0]; Value i_71561 = c[1]; Value B12_71562 = c[2]; Value T4_71563 = c[3]; Value P14_71564 = c[4]; Value mat5_71565 = c[5]; Value F6_71566 = c[6]; 
const Value t163305 = K_71560; needObject(t163305); Value c2_71567 = get(t163305, NM(110), SITE(107417)); Value L2_71568 = get(t163305, NM(154), SITE(107418)); double y_71569 = 5.4;
for (Walk t163306(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t163306.next();) { Value x_71570 = t163306.now();
(void)({ const Value t163307 = P14_71564; ({ const Value t163308[] = {listed({listed({listed({x_71570, Value((y_71569 + 0.4))}), listed({x_71570, Value((y_71569 + 60.0))})})}), ({ const Value t163309[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_71565, undefined, t163309, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_71564, NM(200), SITE(107419))))))}; invoke(t163307, NM(213), SITE(107420), t163308, uint32_t(3)); }); });
}
for (Walk t163310(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t163310.next();) { Value x_71571 = t163310.now();
{
(void)({ const Value t163312 = ({ const Value t163311[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_71565, undefined, t163311, uint32_t(1)); }); set(c2_71567, NM(140), t163312, SITE(107421)); t163312; });
(void)({ const double t163313 = Jmax(1.0, (0.14 * num(get(P14_71564, NM(200), SITE(107422))))); set(c2_71567, NM(144), Value(t163313), SITE(107423)); t163313; });
(void)({ const Value t163314 = c2_71567; invoke(t163314, NM(141), SITE(107424), nullptr, uint32_t(0)); });
(void)({ const Value t163315 = c2_71567; ({ const Value t163316[] = {({ const Value t163317 = B12_71562; ({ const Value t163318[] = {x_71571}; invoke(t163317, NM(90), SITE(107425), t163318, uint32_t(1)); }); }), ({ const Value t163319 = B12_71562; ({ const Value t163320[] = {Value(y_71569)}; invoke(t163319, NM(207), SITE(107426), t163320, uint32_t(1)); }); })}; invoke(t163315, NM(148), SITE(107427), t163316, uint32_t(2)); }); });
(void)({ const Value t163321 = c2_71567; ({ const Value t163322[] = {({ const Value t163323 = F6_71566; ({ const Value t163324[] = {x_71571}; invoke(t163323, NM(90), SITE(107428), t163324, uint32_t(1)); }); }), ({ const Value t163325 = F6_71566; ({ const Value t163326[] = {Value(y_71569)}; invoke(t163325, NM(207), SITE(107429), t163326, uint32_t(1)); }); })}; invoke(t163321, NM(147), SITE(107430), t163322, uint32_t(2)); }); });
(void)({ const Value t163327 = c2_71567; invoke(t163327, NM(145), SITE(107431), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t163328 = P14_71564; ({ const Value t163329[] = {({ Arr* t163330 = array(3); t163330->push(listed({listed({Value((-14.0)), Value((y_71569 + 0.5))}), listed({Value(14.0), Value((y_71569 + 0.5))})})); t163330->push(listed({listed({Value((-14.0)), Value(y_71569)}), listed({Value(14.0), Value(y_71569)})})); spread(t163330, ({ const Value t163331 = global(NM(136), SITE(107432)); ({ const Value t163332[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w11832, "", 2, {Value(y_71569)}, 2))}; invoke(t163331, NM(80), SITE(107433), t163332, uint32_t(2)); }); })); Value{t163330}; }), ({ const Value t163333[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_71565, undefined, t163333, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_71564, NM(200), SITE(107434))))))}; invoke(t163328, NM(213), SITE(107435), t163329, uint32_t(3)); }); });
{ double e_71574 = (-3.0);
for (; (e_71574 <= 3.0); (e_71574 = (e_71574 + 1.0))) {
{
double x_71575 = (e_71574 * 4.0);
(void)({ const Value t163335 = P14_71564; ({ const Value t163336[] = {Value((x_71575 - 0.9)), Value((y_71569 - 0.28)), Value(1.8), Value(0.24), ({ const Value t163337[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_71565, undefined, t163337, uint32_t(1)); })}; invoke(t163335, NM(212), SITE(107436), t163336, uint32_t(5)); }); });
(void)({ const Value t163340 = ({ const Value t163338 = K_71560; ({ const Value t163339[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t163338, NM(198), SITE(107437), t163339, uint32_t(2)); }); }); set(c2_71567, NM(49), t163340, SITE(107438)); t163340; });
(void)({ const Value t163341 = c2_71567; ({ const Value t163342[] = {({ const Value t163343 = P14_71564; ({ const Value t163344[] = {Value((x_71575 - 0.8))}; invoke(t163343, NM(90), SITE(107439), t163344, uint32_t(1)); }); }), ({ const Value t163345 = P14_71564; ({ const Value t163346[] = {Value((y_71569 - 0.28))}; invoke(t163345, NM(207), SITE(107440), t163346, uint32_t(1)); }); }), Value((1.6 * num(get(P14_71564, NM(200), SITE(107441))))), Value(Jmax(1.4, (0.07 * num(get(P14_71564, NM(200), SITE(107442))))))}; invoke(t163341, NM(243), SITE(107443), t163342, uint32_t(4)); }); });
(void)({ const Value t163347[] = {K_71560, ({ const Value t163348 = P14_71564; ({ const Value t163349[] = {Value(x_71575)}; invoke(t163348, NM(90), SITE(107444), t163349, uint32_t(1)); }); }), ({ const Value t163350 = P14_71564; ({ const Value t163351[] = {Value((y_71569 - 0.4))}; invoke(t163350, NM(207), SITE(107445), t163351, uint32_t(1)); }); }), Value((2.4 * num(get(P14_71564, NM(200), SITE(107446))))), G.WARM18_2692, Value((0.1 + (0.2 * num(get(L2_71568, NM(189), SITE(107447))))))}; call(G.glow2_2079, undefined, t163347, uint32_t(6)); });
}
} }
(void)({ const Value t163352[] = {K_71560, P14_71564, Value((-13.7)), Value(y_71569), Value(2.6), Value(3.0), mat5_71565}; call(G.vine_2707, undefined, t163352, uint32_t(7)); });
(void)({ const Value t163353[] = {K_71560, P14_71564, Value(13.4), Value(y_71569), Value(1.7), Value(5.0), mat5_71565}; call(G.vine_2707, undefined, t163353, uint32_t(7)); });
return undefined;
}
// B7 90195
Value w11925(const Call& c) { (void)c;     Value w_72088 = c[0]; Value d_72089 = c[1]; Value h4_72090 = c[2]; Value m3_72091 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_72088, d_72089, h4_72090}), m3_72091});
}
// flat6 90252
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value X_72126 = c[0]; Value z_72127 = c[1]; Value base9_72128 = c[2]; Value k_72129 = c[3]; Value sd_72130 = c[4]; 
Value n3_72131 = ({ const Value t164675[] = {sd_72130, k_72129, X_72126, Value(((num(z_72127) * 0.42) + 230.0)), Value(((num(z_72127) * 0.15) + 70.0)), Value(((num(z_72127) * 0.05) + 22.0))}; call(G.N33_2765, undefined, t164675, uint32_t(6)); });
return Value(({ double t164682 = ({ double t164678 = ({ double t164677 = (num(base9_72128) - 0.3); (t164677 - (2.5 * num(({ const Value t164676[] = {z_72127, Value(70.0), Value(200.0)}; call(G.ease_28, undefined, t164676, uint32_t(3)); })))); }); (t164678 + ((Jmin(num(z_72127), 1600.0) * 0.006) * num(n3_72131))); }); (t164682 + (less(z_72127, Value(3000.0), 1) ? ({ double t164681 = (num(z_72127) * 0.05); (t164681 * num(({ const Value t164679[] = {({ const Value t164680[] = {n3_72131, Value((-0.3)), Value(0.7)}; call(G.ease_28, undefined, t164680, uint32_t(3)); })}; call(G.S11_2766, undefined, t164679, uint32_t(1)); }))); }) : 0.0)); }));
}
// crop2 90529
Value w11963(const Call& c) { (void)c;     Value d_72192 = c[0]; 
(void)(d_72192 = Value(Jmod((Jmod(num(d_72192), 365.0) + 365.0), 365.0)));
for (Walk t164742(listed({listed({Value(108.0), Value(128.0), TX(47)}), listed({Value(128.0), Value(156.0), TX(13)}), listed({Value(156.0), Value(230.0), TX(20)}), listed({Value(230.0), Value(268.0), TX(1967)})})); t164742.next();) { const Value t164743 = listOf(t164742.now()); Value a2_72193 = element(t164743, 0.0); Value b_72194 = element(t164743, 1.0); Value k_72195 = element(t164743, 2.0);
if ((less(d_72192, a2_72193, 3) && less(d_72192, b_72194, 0))) {
return listed({k_72195, Value(({ double t164744 = (num(d_72192) - num(a2_72193)); (t164744 / (num(b_72194) - num(a2_72193))); }))});
}
}
return listed({TX(1968), Value((less(d_72192, Value(268.0), 1) ? ((num(d_72192) - 268.0) / 205.0) : (num(add(d_72192, Value(97.0))) / 205.0)))});
}
// X 90748
double f11996(double u_72420, double b_72414, Value s2_72413) { 
return ((b_72414 * std::sin((u_72420 * 2.6))) + (0.08 * std::sin(num(add(Value((u_72420 * 7.0)), s2_72413)))));
}
// can3 91387
Value w12041(const Call& c) { (void)c;     Value w_72669 = c[0]; Value h4_72670 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
Value o_72671 = ({ const Value t165575 = global(NM(31), SITE(108665)); ({ const Value t165576[] = {TX(310)}; invoke(t165575, NM(604), SITE(108666), t165576, uint32_t(1)); }); });
(void)({ const Value t165577 = w_72669; set(o_72671, NM(51), t165577, SITE(108667)); t165577; });
(void)({ const Value t165578 = h4_72670; set(o_72671, NM(344), t165578, SITE(108668)); t165578; });
return o_72671;
}
// onsenhotel 94021
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value K_73378 = c[0]; Value i_73379 = c[1]; Value T4_73380 = c[2]; 
Value P14_73381 = ({ const Value t167178[] = {K_73378, T4_73380}; call(G.at6_2906, undefined, t167178, uint32_t(2)); }); Value f3_73382 = ({ const Value t167179[] = {K_73378}; call(G.near6_2075, undefined, t167179, uint32_t(1)); }); Value s2_73383 = get(i_73379, NM(86), SITE(109456)); const Value t167180 = K_73378; needObject(t167180); Value L2_73384 = get(t167180, NM(154), SITE(109457)); double fl_73385 = (7.0 + double(i32((num(({ const Value t167181 = T4_73380; ({ const Value t167182[] = {Value(1.0)}; invoke(t167181, NM(108), SITE(109458), t167182, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_73386 = (fl_73385 * 3.2);
(void)({ const Value t167183 = P14_73381; ({ const Value t167184[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_73386), ({ const Value t167185[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_73382, undefined, t167185, uint32_t(1)); })}; invoke(t167183, NM(212), SITE(109459), t167184, uint32_t(5)); }); });
{ double e_73387 = 1.0;
for (; (e_73387 < fl_73385); (e_73387 = (e_73387 + 1.0))) {
{
(void)({ const Value t167187 = P14_73381; ({ const Value t167188[] = {Value((-17.3)), Value(((e_73387 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t167189[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_73382, undefined, t167189, uint32_t(1)); }), Value(false)}; invoke(t167187, NM(212), SITE(109460), t167188, uint32_t(6)); }); });
}
} }
(void)({ const Value t167190[] = {K_73378, P14_73381, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_73386 - 4.4)), Value(11.0), Value((fl_73385 - 1.0)), s2_73383, made(SHAPE(527), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2808, undefined, t167190, uint32_t(10)); });
(void)({ const Value t167191[] = {K_73378, P14_73381, Value(0.0), Value(34.0), Value(h4_73386), Value(2.6), ({ const Value t167192[] = {({ Value t167194 = G.TILE5_2894; element(t167194, ({ const Value t167193[] = {s2_73383, Value(3.0)}; call(G.mod2_2855, undefined, t167193, uint32_t(2)); })); })}; call(f3_73382, undefined, t167192, uint32_t(1)); }), made(SHAPE(1817), {Value(1.2), TX(151)})}; call(G.roof2_2810, undefined, t167191, uint32_t(8)); });
(void)({ const Value t167195[] = {K_73378, P14_73381, Value((-8.0)), Value((h4_73386 - 2.9)), Value(16.0), Value(2.6), ({ Value t167197 = listed({TX(8111), TX(8112), TX(8113), TX(8114)}); element(t167197, ({ const Value t167196[] = {s2_73383, Value(4.0)}; call(G.mod2_2855, undefined, t167196, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(526), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2807, undefined, t167195, uint32_t(9)); });
(void)({ const Value t167198 = P14_73381; ({ const Value t167199[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t167200 = K_73378; ({ const Value t167201[] = {({ const Value t167202 = K_73378; ({ const Value t167203[] = {({ const Value t167204 = L2_73384; ({ const Value t167205[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t167204, NM(237), SITE(109461), t167205, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t167206[] = {K_73378}; call(G.eve3_2801, undefined, t167206, uint32_t(1)); })))))}; invoke(t167202, NM(199), SITE(109462), t167203, uint32_t(3)); }); })}; invoke(t167200, NM(198), SITE(109463), t167201, uint32_t(1)); }); })}; invoke(t167198, NM(212), SITE(109464), t167199, uint32_t(5)); }); });
(void)({ const Value t167207 = P14_73381; ({ const Value t167208[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t167209[] = {element(G.TILE5_2894, 0.0)}; call(f3_73382, undefined, t167209, uint32_t(1)); })}; invoke(t167207, NM(211), SITE(109465), t167208, uint32_t(2)); }); });
(void)({ const Value t167210 = P14_73381; ({ const Value t167211[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t167212[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73382, undefined, t167212, uint32_t(1)); }), Value(2.0)}; invoke(t167210, NM(213), SITE(109466), t167211, uint32_t(3)); }); });
(void)({ const Value t167213[] = {K_73378, P14_73381, Value(13.0), Value((h4_73386 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_73383}; call(G.steam_2850, undefined, t167213, uint32_t(8)); });
(void)({ const Value t167214[] = {K_73378, P14_73381, listed({listed({Value((-20.0)), Value(8.0), TX(2238)}), listed({Value(20.0), Value(7.0), TX(2277)}), listed({Value((-23.0)), Value(6.0), TX(2238)})}), s2_73383}; call(G.trees_2911, undefined, t167214, uint32_t(4)); });
(void)({ const Value t167215[] = {K_73378, Value((num(get(i_73379, NM(64), SITE(109467))) - 11.0)), Value((num(get(i_73379, NM(88), SITE(109468))) - 3.4)), TX(1834), Value(1.0), s2_73383}; call(G.park3_2909, undefined, t167215, uint32_t(6)); });
(void)({ const Value t167216 = K_73378; ({ const Value t167217[] = {add(get(i_73379, NM(64), SITE(109469)), Value(3.0)), Value((num(get(i_73379, NM(88), SITE(109470))) - 0.6)), ({ Obj* t167218 = object(3); copyInto(t167218, ({ const Value t167219 = K_73378; ({ const Value t167220[] = {s2_73383}; invoke(t167219, NM(330), SITE(109471), t167220, uint32_t(1)); }); })); t167218->put(NM(112), TX(8115)); t167218->put(NM(113), TX(8115)); Value{t167218}; })}; invoke(t167216, NM(107), SITE(109472), t167217, uint32_t(3)); }); });
return undefined;
}
// g 94351
double f12180(double x_73618) { 
return (((66.0 * std::exp((-Jpow(((x_73618 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_73618 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// spa 94739
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value t_73839 = c[0]; 
return Value(Jmin(1.0, ({ double t168439 = (0.06 + (0.4 * num(({ const Value t168437[] = {t_73839, Value(10.0), Value(2.0)}; call(G.bump_2962, undefined, t168437, uint32_t(3)); })))); (t168439 + (0.9 * num(({ const Value t168438[] = {t_73839, Value(19.0), Value(2.2)}; call(G.bump_2962, undefined, t168438, uint32_t(3)); })))); })));
}
// blocks 99136
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K_75707 = c[0]; Value a2_75708 = c[1]; Value b_75709 = c[2]; 
{ double X_75710 = (std::ceil((num(a2_75708) / 4.0)) * 4.0);
for (; less(Value(X_75710), b_75709, 0); (void)(X_75710 = (X_75710 + 4.0))) {
{
Value c2_75711 = ({ const Value t172469[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t172470[] = {Value(78.0), Value(X_75710), add(get(K_75707, NM(64), SITE(112567)), Value(2.0))}; call(G.hash_29, undefined, t172470, uint32_t(3)); })))))}; call(G.dim5_3127, undefined, t172469, uint32_t(2)); });
(void)({ const Value t172471 = K_75707; ({ const Value t172472[] = {listed({listed({Value((X_75710 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_75710 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_75710 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_75710 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t172473[] = {c2_75711, Value(0.74)}; call(G.dim5_3127, undefined, t172473, uint32_t(2)); })}; invoke(t172471, NM(625), SITE(112568), t172472, uint32_t(2)); }); });
(void)({ const Value t172474 = K_75707; ({ const Value t172475[] = {listed({listed({Value((X_75710 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_75710 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_75710 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_75710 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t172476[] = {c2_75711, Value(0.92)}; call(G.dim5_3127, undefined, t172476, uint32_t(2)); })}; invoke(t172474, NM(625), SITE(112569), t172475, uint32_t(2)); }); });
(void)({ const Value t172477 = K_75707; ({ const Value t172478[] = {Value((X_75710 + 0.04)), Value((X_75710 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t172479[] = {c2_75711, Value(1.1)}; call(G.dim5_3127, undefined, t172479, uint32_t(2)); })}; invoke(t172477, NM(397), SITE(112570), t172478, uint32_t(7)); }); });
(void)({ const Value t172480 = K_75707; ({ const Value t172481[] = {Value((X_75710 + 0.04)), Value((X_75710 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t172482[] = {c2_75711, Value(0.6)}; call(G.dim5_3127, undefined, t172482, uint32_t(2)); })}; invoke(t172480, NM(317), SITE(112571), t172481, uint32_t(6)); }); });
if (truthy(({ const Value t172483 = get(get(K_75707, NM(1702), SITE(112572)), NM(1139), SITE(112573)); !truthy(t172483) ? t172483 : Value((Jmod(X_75710, 16.0) == 0.0)); }))) {
{ double i_75712 = 0.0;
for (; (i_75712 < 5.0); (i_75712 = (i_75712 + 1.0))) {
(void)({ const Value t172485 = K_75707; ({ const Value t172486[] = {listed({listed({Value(({ double t172487 = (X_75710 + 0.3); (t172487 + (i_75712 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t172488 = (X_75710 + 0.66); (t172488 + (i_75712 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t172489 = (X_75710 + 0.96); (t172489 + (i_75712 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t172490 = (X_75710 + 0.6); (t172490 + (i_75712 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_75712) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t172485, NM(625), SITE(112574), t172486, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// up 99466
Value w12590(const Call& c) { (void)c;     Value X_75837 = c[0]; 
return (less(X_75837, Value(150.0), 0) ? TX(8239) : TX(2367));
}
// dir 100540
Value w12657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_76178 = c[0]; Value s2_76179 = c[1]; 
double k_76180 = Jround((num(s2_76179) / 10.0));
if (!equal(get(self, NM(2944), SITE(113367)), Value(k_76180))) {
{
(void)({ const double t173764 = k_76180; set(self, NM(2944), Value(t173764), SITE(113368)); t173764; });
Value a2_76181 = get(({ const Value t173765 = get(sc_76178, NM(104), SITE(113369)); ({ const Value t173766[] = {Value((k_76180 * 10.0)), Value(object())}; invoke(t173765, NM(6), SITE(113370), t173766, uint32_t(2)); }); }), NM(75), SITE(113371));
(void)({ const Value t173767 = listed({Value(std::cos(num(a2_76181))), Value(std::sin(num(a2_76181)))}); set(self, NM(2586), t173767, SITE(113372)); t173767; });
}
}
return get(self, NM(2586), SITE(113373));
}
// function 100893
Value w12749(const Call& c) { (void)c;   const Value pt_76450 = c.fn->held_()[0]; const Value q2_76577 = c.fn->held_()[1]; const Value o_76566 = c.fn->held_()[2]; const double R3_76567 = num(c.fn->held_()[3]);  Value e_76578 = c[0]; Value u_76579 = c[1]; 
return ({ const Value t174431[] = {q2_76577, add(({ const Value t174432[] = {q2_76577}; call(o_76566, undefined, t174432, uint32_t(1)); }), e_76578), add(Value(R3_76567), u_76579)}; call(pt_76450, undefined, t174431, uint32_t(3)); });
}
// sub2 101036
Value f12779(Value p_76767, Value q2_76768) { 
return listed({Value(({ Value t174698 = element(p_76767, 0.0); (num(t174698) - num(element(q2_76768, 0.0))); })), Value(({ Value t174699 = element(p_76767, 1.0); (num(t174699) - num(element(q2_76768, 1.0))); })), Value(({ Value t174700 = element(p_76767, 2.0); (num(t174700) - num(element(q2_76768, 2.0))); }))});
}
// at14 101169
Value f12818(Value p_76974, Value o2_76975, Value y_76976, Value pt_76965) { 
return ({ const Value t174941[] = {p_76974, o2_76975, Value((num(y_76976) - num(get(p_76974, NM(186), SITE(114076)))))}; call(pt_76965, undefined, t174941, uint32_t(3)); });
}
Value w12818(const Call& c) { (void)c; const Value pt_76965 = c.fn->held_()[0]; return Value(f12818(c[0], c[1], c[2], pt_76965)); }
// function 101230
Value w12853(const Call& c) { (void)c;   const Value o_77079 = c.fn->held_()[0];  Value f3_77081 = c[0]; 
return Value((num(({ const Value t175040[] = {f3_77081}; call(o_77079, undefined, t175040, uint32_t(1)); })) - 0.8));
}
// w 101671
double f12927(Value m3_77478, double u0_77473, double u1_77474) { 
return (u0_77473 + (((u1_77474 - u0_77473) * num(add(m3_77478, Value(1.0)))) / 2.0));
}
// put 102181
Value w12958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_77616 = c[0]; Value uv_77617 = c[1]; Value c2_77618 = c[2]; Value k_77619 = c[3]; Value n3_77620 = c[4]; Value w_77621 = c[5]; 
if (({ double t175838 = (num(add(get(self, NM(97), SITE(114870)), Value(1.0))) * 32.0); less(Value(t175838), get(get(self, NM(76), SITE(114871)), NM(2941), SITE(114872)), 1); })) {
{
Value b_77624 = ({ const Value t175839[] = {Value((num(get(get(self, NM(76), SITE(114873)), NM(2941), SITE(114874))) * 2.0))}; construct(global(NM(1705), SITE(114875)), t175839, uint32_t(1)); });
(void)({ const Value t175841 = ({ const Value t175840[] = {b_77624}; construct(global(NM(1118), SITE(114876)), t175840, uint32_t(1)); }); ({ const Value t175842[] = {get(self, NM(832), SITE(114877))}; invoke(t175841, NM(162), SITE(114878), t175842, uint32_t(1)); }); });
(void)({ const Value t175843 = b_77624; set(self, NM(76), t175843, SITE(114879)); t175843; });
(void)({ const Value t175845 = ({ const Value t175844[] = {b_77624}; construct(global(NM(490), SITE(114880)), t175844, uint32_t(1)); }); set(self, NM(166), t175845, SITE(114881)); t175845; });
(void)({ const Value t175847 = ({ const Value t175846[] = {b_77624}; construct(global(NM(1118), SITE(114882)), t175846, uint32_t(1)); }); set(self, NM(832), t175847, SITE(114883)); t175847; });
}
}
double i_77622 = (num(get(self, NM(97), SITE(114884))) * 8.0); double j_77623 = ((num(get(self, NM(97), SITE(114885))) * 32.0) + 20.0);
(void)({ const Value t175848 = get(self, NM(166), SITE(114886)); ({ const Value t175849[] = {p_77616, Value(i_77622)}; invoke(t175848, NM(162), SITE(114887), t175849, uint32_t(2)); }); });
(void)({ Value t175851 = get(self, NM(166), SITE(114888)); ({ const Value t175850 = element(uv_77617, 0.0); put(t175851, Value((i_77622 + 3.0)), t175850); t175850; }); });
(void)({ Value t175853 = get(self, NM(166), SITE(114889)); ({ const Value t175852 = element(uv_77617, 1.0); put(t175853, Value((i_77622 + 4.0)), t175852); t175852; }); });
{ double e_77625 = 0.0;
for (; (e_77625 < 3.0); (e_77625 = (e_77625 + 1.0))) {
{
(void)({ Value t175857 = get(self, NM(832), SITE(114890)); double t175858 = (j_77623 + e_77625); ({ const Value t175856 = ({ const Value t175855[] = {element(c2_77618, e_77625), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t175855, uint32_t(3)); }); put(t175857, Value(t175858), t175856); t175856; }); });
(void)({ Value t175860 = get(self, NM(832), SITE(114891)); double t175861 = ((j_77623 + 4.0) + e_77625); ({ const double t175859 = Jround(((num(element(n3_77620, e_77625)) * 127.0) + 127.5)); put(t175860, Value(t175861), Value(t175859)); t175859; }); });
}
} }
(void)({ const Value t175862 = k_77619; put(get(self, NM(832), SITE(114892)), Value((j_77623 + 3.0)), t175862); t175862; });
(void)({ const double t175863 = 255.0; put(get(self, NM(832), SITE(114893)), Value((j_77623 + 7.0)), Value(t175863)); t175863; });
{ double e_77626 = 0.0;
for (; (e_77626 < 4.0); (e_77626 = (e_77626 + 1.0))) {
(void)({ Value t175867 = get(self, NM(832), SITE(114894)); double t175868 = ((j_77623 + 8.0) + e_77626); ({ const Value t175866 = (truthy(w_77621) ? ({ const Value t175865[] = {element(w_77621, e_77626), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t175865, uint32_t(3)); }) : Value(0.0)); put(t175867, Value(t175868), t175866); t175866; }); });
} }
({ const Value t175869 = self; const Value t175871 = get(t175869, NM(97), SITE(114895)); const double t175872 = (num(t175871) + 1.0); set(t175869, NM(97), Value(t175872), SITE(114896)); t175872; });
return undefined;
}
// boards9 103713
Value w13027(const Call& c) { (void)c;     Value m3_77833 = c[0]; Value a2_77834 = c[1]; Value b_77835 = c[2]; 
Value l_77836 = Value(array());
{ double X_77837 = 100.0;
for (; ({ double t176351 = X_77837; (t176351 < (num(get(m3_77833, NM(1704), SITE(115150))) - 20.0)); }); (void)(X_77837 = (X_77837 + 100.0))) {
(void)({ const Value t176352 = l_77836; ({ const Value t176353[] = {listed({Value(X_77837), add(Value(X_77837), TX(1741)), Value(0.0)})}; invoke(t176352, NM(5), SITE(115151), t176353, uint32_t(1)); }); });
} }
for (Walk t176354(listed({Value(100.0), Value(50.0)})); t176354.next();) { Value q2_77838 = t176354.now();
if (({ double t176355 = (num(get(m3_77833, NM(65), SITE(115152))) - num(q2_77838)); less(Value(t176355), add(get(m3_77833, NM(1704), SITE(115153)), Value(20.0)), 1); })) {
(void)({ const Value t176356 = l_77836; ({ const Value t176357[] = {listed({Value((num(get(m3_77833, NM(65), SITE(115154))) - num(q2_77838))), add(q2_77838, TX(1741)), Value(1.0)})}; invoke(t176356, NM(5), SITE(115155), t176357, uint32_t(1)); }); });
}
}
return ({ const Value t176358 = l_77836; ({ const Value t176359[] = {Value(function(w13028, "", 1, {m3_77833, a2_77834, b_77835}, 2))}; invoke(t176358, NM(4), SITE(115156), t176359, uint32_t(1)); }); });
}
// function 104779
Value w13136(const Call& c) { (void)c;   const double s0_78222 = num(c.fn->held_()[0]); const double S03_78116 = num(c.fn->held_()[1]); const Value side7_78180 = c.fn->held_()[2];  Value e_78272 = c[0]; 
return listed({Value((num(add(Value(s0_78222), get(e_78272, NM(64), SITE(116109)))) - S03_78116)), Value((num(side7_78180) * num(get(e_78272, NM(88), SITE(116110)))))});
}
// add10 105219
Value f13236(Value o_78823, Value out8_78805) { 
return ({ const Value t178350 = get(out8_78805, NM(419), SITE(116955)); ({ const Value t178351[] = {o_78823}; invoke(t178350, NM(5), SITE(116956), t178351, uint32_t(1)); }); });
}
// back 107628
Value w13422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79807 = c[0]; 
(void)({ const Value t180368[] = {P14_79807, TX(8314)}; call(G.line5_3436, undefined, t180368, uint32_t(2)); });
(void)({ const Value t180369 = P14_79807; ({ const Value t180370[] = {({ const Value t180371[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3413, undefined, t180371, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180369, NM(166), SITE(118942), t180370, uint32_t(3)); }); });
(void)({ const Value t180372[] = {P14_79807, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8315), Value(true), Value(3.0)}; call(G.lam_6156, undefined, t180372, uint32_t(5)); });
(void)({ const Value t180373 = P14_79807; ({ const Value t180374[] = {TX(1411), ({ const Value t180375[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3413, undefined, t180375, uint32_t(5)); })}; invoke(t180373, NM(225), SITE(118943), t180374, uint32_t(2)); }); });
(void)({ const Value t180376 = P14_79807; ({ const Value t180377[] = {({ const Value t180378[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3413, undefined, t180378, uint32_t(5)); }), TX(2434)}; invoke(t180376, NM(166), SITE(118944), t180377, uint32_t(2)); }); });
return undefined;
}
// back 107850
Value w13437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_79831 = c[0]; 
(void)({ const Value t180565 = P14_79831; ({ const Value t180566[] = {TX(8338), Value(2.6), TX(1414), Value(1.0)}; invoke(t180565, NM(1753), SITE(118998), t180566, uint32_t(4)); }); });
(void)({ const Value t180567 = P14_79831; ({ const Value t180568[] = {({ const Value t180569[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3415, undefined, t180569, uint32_t(7)); }), G.SKY3_3423, Value(0.28)}; invoke(t180567, NM(166), SITE(118999), t180568, uint32_t(3)); }); });
Value s2_79832 = ({ const Value t180570[] = {P14_79831, self}; call(G.drv_3425, undefined, t180570, uint32_t(2)); });
(void)({ const Value t180571[] = {P14_79831, ({ const Value t180572[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3413, undefined, t180572, uint32_t(4)); }), Value(function(w13438, "", 0, {P14_79831, s2_79832}, 2))}; call(G.inside9_3420, undefined, t180571, uint32_t(3)); });
for (Walk t180573(listed({Value(34.0)})); t180573.next();) { Value x_79833 = t180573.now();
{
(void)({ const Value t180574 = P14_79831; ({ const Value t180575[] = {glue({TX(1625), Value((num(x_79833) - 13.0)), TX(8339), Value((num(x_79833) - 13.0)), TX(8340), Value((num(x_79833) - 13.0)), TX(8341), Value((num(x_79833) - 6.0)), TX(8342), add(x_79833, Value(6.0)), TX(8343), add(x_79833, Value(13.0)), TX(8341), add(x_79833, Value(13.0)), TX(8344), add(x_79833, Value(13.0)), TX(8345)}), Value(3.0), TX(2434), Value(1.0)}; invoke(t180574, NM(1753), SITE(119000), t180575, uint32_t(4)); }); });
(void)({ const Value t180576 = P14_79831; ({ const Value t180577[] = {({ const Value t180578[] = {Value((num(x_79833) - 9.0)), Value(88.0), add(x_79833, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3413, undefined, t180578, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t180576, NM(76), SITE(119001), t180577, uint32_t(3)); }); });
}
}
(void)({ const Value t180579 = P14_79831; ({ const Value t180580[] = {({ const Value t180581[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t180581, uint32_t(7)); }), TX(2434)}; invoke(t180579, NM(166), SITE(119002), t180580, uint32_t(2)); }); });
(void)({ const Value t180582 = P14_79831; ({ const Value t180583[] = {({ const Value t180584[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3415, undefined, t180584, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t180582, NM(201), SITE(119003), t180583, uint32_t(4)); }); });
(void)({ const Value t180585[] = {P14_79831, TX(8346)}; call(G.line5_3436, undefined, t180585, uint32_t(2)); });
(void)({ const Value t180586 = P14_79831; ({ const Value t180587[] = {TX(8347), Value(0.5), TX(2429), Value(0.7)}; invoke(t180586, NM(168), SITE(119004), t180587, uint32_t(4)); }); });
(void)({ const Value t180588[] = {P14_79831, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8348), Value(false), Value(5.0)}; call(G.lam_6156, undefined, t180588, uint32_t(5)); });
(void)({ const Value t180589 = P14_79831; ({ const Value t180590[] = {TX(1411), ({ const Value t180591[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3413, undefined, t180591, uint32_t(5)); })}; invoke(t180589, NM(225), SITE(119005), t180590, uint32_t(2)); }); });
(void)({ const Value t180592 = P14_79831; ({ const Value t180593[] = {({ const Value t180594[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t180594, uint32_t(5)); }), TX(2434)}; invoke(t180592, NM(166), SITE(119006), t180593, uint32_t(2)); }); });
return undefined;
}
// nose 108436
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79949 = c[0]; 
(void)({ const Value t181166 = P14_79949; ({ const Value t181167[] = {({ const Value t181168[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t181168, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.3), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t181166, NM(201), SITE(119170), t181167, uint32_t(4)); }); });
(void)({ const Value t181169 = P14_79949; ({ const Value t181170[] = {({ const Value t181171[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3415, undefined, t181171, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.45)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t181169, NM(201), SITE(119171), t181170, uint32_t(4)); }); });
(void)({ const Value t181172[] = {P14_79949, TX(8387), TX(8388)}; call(G.line5_3436, undefined, t181172, uint32_t(3)); });
(void)({ Value t181173 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4330(P14_79949, t181173, TX(35), made(SHAPE(1930), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t181174[] = {P14_79949, Value(94.0)}; call(G.vanface_3466, undefined, t181174, uint32_t(2)); });
Value d_79950 = ({ const Value t181175[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181175, uint32_t(7)); });
(void)({ const Value t181176[] = {P14_79949, d_79950, Value(76.0), Value(100.0)}; call(G.hole2_3438, undefined, t181176, uint32_t(4)); });
(void)({ const Value t181177[] = {P14_79949, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2448), Value(0.8), Value(1.6)}; call(G.slats_3437, undefined, t181177, uint32_t(9)); });
(void)({ const Value t181178[] = {P14_79949, Value(36.0), Value(72.0), TX(2434), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_6159, undefined, t181178, uint32_t(7)); });
(void)({ const Value t181179[] = {P14_79949, ({ const Value t181180[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan2_3415, undefined, t181180, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3438, undefined, t181179, uint32_t(4)); });
(void)({ const Value t181181 = P14_79949; ({ const Value t181182[] = {({ const Value t181183[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3414, undefined, t181183, uint32_t(4)); }), TX(1414)}; invoke(t181181, NM(76), SITE(119172), t181182, uint32_t(2)); }); });
(void)({ const Value t181184[] = {P14_79949, Value(61.0), TX(1812)}; call(G.plate4_6160, undefined, t181184, uint32_t(3)); });
return undefined;
}
// back 110453
Value w13630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80296 = c[0]; 
(void)({ const Value t183245 = P14_80296; ({ const Value t183246[] = {({ const Value t183247[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3413, undefined, t183247, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.5)}; invoke(t183245, NM(168), SITE(119770), t183246, uint32_t(4)); }); });
(void)({ const Value t183248[] = {P14_80296, ({ const Value t183249[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3413, undefined, t183249, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one5_3456, undefined, t183248, uint32_t(5)); });
for (Walk t183250(listed({Value(60.0)})); t183250.next();) { Value x_80297 = t183250.now();
(void)({ const Value t183251 = P14_80296; ({ const Value t183252[] = {glue({TX(1625), x_80297, TX(8463), x_80297, TX(8502)}), Value(0.8), TX(2429), Value(0.4)}; invoke(t183251, NM(1753), SITE(119771), t183252, uint32_t(4)); }); });
}
(void)({ const Value t183253[] = {P14_80296}; call(G.bare3_3505, undefined, t183253, uint32_t(1)); });
(void)({ const Value t183254[] = {P14_80296, Value(92.0), Value(390.0)}; call(G.tops_3492, undefined, t183254, uint32_t(3)); });
(void)({ const Value t183255 = P14_80296; ({ const Value t183256[] = {TX(8465), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t183255, NM(168), SITE(119772), t183256, uint32_t(4)); }); });
return undefined;
}
// bonnet 112516
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80727 = c[0]; 
Value d_80728 = ({ const Value t185833[] = {TX(8715)}; call(G.s_3542, undefined, t185833, uint32_t(1)); });
(void)({ const Value t185834 = P14_80727; ({ const Value t185835[] = {d_80728}; invoke(t185834, NM(166), SITE(120607), t185835, uint32_t(1)); }); });
(void)({ const Value t185836 = P14_80727; ({ const Value t185837[] = {d_80728, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406), Value(0.6)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185836, NM(201), SITE(120608), t185837, uint32_t(4)); }); });
(void)({ const Value t185838 = P14_80727; ({ const Value t185839[] = {({ const Value t185840[] = {TX(8716)}; call(G.s_3542, undefined, t185840, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t185838, NM(168), SITE(120609), t185839, uint32_t(4)); }); });
(void)({ const Value t185841 = P14_80727; ({ const Value t185842[] = {({ const Value t185843[] = {TX(8717)}; call(G.s_3542, undefined, t185843, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t185841, NM(168), SITE(120610), t185842, uint32_t(4)); }); });
return undefined;
}
// function 114557
Value w13869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81259 = c[0]; 
Value a2_81260 = ({ const Value t190051[] = {s2_81259}; call(G.list_3564, undefined, t190051, uint32_t(1)); }); Value m3_81261 = ({ const Value t190052[] = {a2_81260}; call(G.flip2_3566, undefined, t190052, uint32_t(1)); });
if (equal(element(element(m3_81261, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t190053 = m3_81261; invoke(t190053, NM(208), SITE(122062), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_81261, (num(lengthOf(m3_81261, SITE(122063))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t190054 = m3_81261; invoke(t190054, NM(188), SITE(122064), nullptr, uint32_t(0)); });
}
return ({ const Value t190055[] = {({ Arr* t190056 = array(2); spread(t190056, a2_81260); spread(t190056, m3_81261); Value{t190056}; }), Value(true)}; call(G.curve2_3565, undefined, t190055, uint32_t(2)); });
}
// function 114569
Value w13872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81266 = c[0]; 
return ({ const Value t190064[] = {({ const Value t190065[] = {s2_81266}; call(G.list_3564, undefined, t190065, uint32_t(1)); }), Value(false)}; call(G.curve2_3565, undefined, t190064, uint32_t(2)); });
}
// stalks 114622
Value w13887(const Call& c) { (void)c;     Value P14_81348 = c[0]; Value y_81349 = c[1]; Value t190168 = c[2]; if (t190168.undef()) t190168 = Value(24.0); Value l_81350 = t190168; Value t190169 = c[3]; if (t190169.undef()) t190169 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_81351 = t190169; 
(void)({ const Value t190170 = P14_81348; ({ const Value t190171[] = {glue({TX(9544), y_81349, TX(2426), Value((-num(l_81350))), TX(25), add(y_81349, Value(2.6))}), Value(1.7), col_81351, Value(1.0)}; invoke(t190170, NM(168), SITE(122089), t190171, uint32_t(4)); }); });
(void)({ const Value t190172 = P14_81348; ({ const Value t190173[] = {glue({TX(9545), y_81349, TX(2426), l_81350, TX(25), add(y_81349, Value(2.6))}), Value(1.7), col_81351, Value(1.0)}; invoke(t190172, NM(168), SITE(122090), t190173, uint32_t(4)); }); });
return undefined;
}
// dash 115589
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81559 = c[0]; 
(void)({ const Value t192213 = P14_81559; ({ const Value t192214[] = {({ const Value t192215[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3572, undefined, t192215, uint32_t(5)); }), TX(1414)}; invoke(t192213, NM(166), SITE(122786), t192214, uint32_t(2)); }); });
(void)({ const Value t192216 = P14_81559; ({ const Value t192217[] = {({ const Value t192218[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3572, undefined, t192218, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t192216, NM(201), SITE(122787), t192217, uint32_t(4)); }); });
(void)({ const Value t192219 = P14_81559; ({ const Value t192220[] = {({ const Value t192221[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3572, undefined, t192221, uint32_t(4)); }), TX(1414)}; invoke(t192219, NM(166), SITE(122788), t192220, uint32_t(2)); }); });
Value d_81560 = ({ const Value t192222[] = {TX(9953)}; call(G.shut_3569, undefined, t192222, uint32_t(1)); });
(void)({ const Value t192223 = P14_81559; ({ const Value t192224[] = {d_81560, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t192223, NM(166), SITE(122789), t192224, uint32_t(2)); }); });
(void)({ const Value t192225 = P14_81559; ({ const Value t192226[] = {d_81560, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t192225, NM(201), SITE(122790), t192226, uint32_t(4)); }); });
(void)({ const Value t192227 = P14_81559; ({ const Value t192228[] = {({ const Value t192229[] = {TX(9954)}; call(G.shut_3569, undefined, t192229, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t192227, NM(201), SITE(122791), t192228, uint32_t(4)); }); });
(void)({ const Value t192230 = P14_81559; ({ const Value t192231[] = {({ const Value t192232[] = {TX(9955)}; call(G.run4_3570, undefined, t192232, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t192230, NM(168), SITE(122792), t192231, uint32_t(4)); }); });
(void)({ const Value t192233 = P14_81559; ({ const Value t192234[] = {({ const Value t192235[] = {TX(9956)}; call(G.run4_3570, undefined, t192235, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t192233, NM(168), SITE(122793), t192234, uint32_t(4)); }); });
(void)({ const Value t192236 = P14_81559; ({ const Value t192237[] = {({ const Value t192238[] = {TX(9957)}; call(G.shut_3569, undefined, t192238, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t192236, NM(201), SITE(122794), t192237, uint32_t(4)); }); });
(void)({ const Value t192239 = P14_81559; ({ const Value t192240[] = {({ const Value t192241[] = {TX(9958)}; call(G.shut_3569, undefined, t192241, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t192239, NM(166), SITE(122795), t192240, uint32_t(2)); }); });
(void)({ const Value t192242 = P14_81559; ({ const Value t192243[] = {({ const Value t192244[] = {TX(9959)}; call(G.run4_3570, undefined, t192244, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t192242, NM(168), SITE(122796), t192243, uint32_t(4)); }); });
(void)({ const Value t192245 = P14_81559; ({ const Value t192246[] = {({ const Value t192247[] = {TX(9960)}; call(G.shut_3569, undefined, t192247, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t192245, NM(201), SITE(122797), t192246, uint32_t(4)); }); });
(void)({ const Value t192248[] = {P14_81559, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3580, undefined, t192248, uint32_t(7)); });
(void)({ const Value t192249[] = {P14_81559, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3580, undefined, t192249, uint32_t(7)); });
for (Walk t192250(listed({Value(39.0), Value(51.4)})); t192250.next();) { Value x_81561 = t192250.now();
{
(void)({ const Value t192251 = P14_81559; ({ const Value t192252[] = {({ const Value t192253[] = {x_81561, Value((-37.2)), Value(3.6)}; call(G.ov2_3571, undefined, t192253, uint32_t(3)); }), TX(1414)}; invoke(t192251, NM(166), SITE(122798), t192252, uint32_t(2)); }); });
(void)({ const Value t192254 = P14_81559; ({ const Value t192255[] = {({ const Value t192256[] = {x_81561, Value((-37.2)), Value(3.6)}; call(G.ov2_3571, undefined, t192256, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.7)}; invoke(t192254, NM(168), SITE(122799), t192255, uint32_t(4)); }); });
(void)({ const Value t192257 = P14_81559; ({ const Value t192258[] = {glue({TX(1625), Value((num(x_81561) - 2.0)), TX(9961)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t192257, NM(168), SITE(122800), t192258, uint32_t(4)); }); });
}
}
(void)({ const Value t192259 = P14_81559; ({ const Value t192260[] = {({ const Value t192261[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3572, undefined, t192261, uint32_t(5)); }), TX(1414)}; invoke(t192259, NM(166), SITE(122801), t192260, uint32_t(2)); }); });
for (Walk t192262(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t192262.next();) { Value x_81562 = t192262.now();
(void)({ const Value t192263 = P14_81559; ({ const Value t192264[] = {({ const Value t192265[] = {x_81562, Value((-44.2)), Value(1.5)}; call(G.ov2_3571, undefined, t192265, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t192263, NM(166), SITE(122802), t192264, uint32_t(2)); }); });
}
(void)({ const Value t192266 = P14_81559; ({ const Value t192267[] = {({ const Value t192268[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3572, undefined, t192268, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t192266, NM(166), SITE(122803), t192267, uint32_t(2)); }); });
(void)({ const Value t192269[] = {P14_81559, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_3580, undefined, t192269, uint32_t(7)); });
return undefined;
}
// draw 117974
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82047 = c[0]; 
Value o_82048 = ({ const Value t196554[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t196554, uint32_t(3)); });
(void)({ const Value t196555 = P14_82047; ({ const Value t196556[] = {o_82048, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t196555, NM(168), SITE(124341), t196556, uint32_t(4)); }); });
(void)({ const Value t196557 = P14_82047; ({ const Value t196558[] = {({ const Value t196559[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3620, undefined, t196559, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t196557, NM(168), SITE(124342), t196558, uint32_t(4)); }); });
Value H6_82049 = TX(10812);
(void)({ const Value t196560 = P14_82047; ({ const Value t196561[] = {H6_82049, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t196560, NM(166), SITE(124343), t196561, uint32_t(2)); }); });
(void)({ const Value t196562 = P14_82047; ({ const Value t196563[] = {H6_82049, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t196562, NM(201), SITE(124344), t196563, uint32_t(4)); }); });
(void)({ const Value t196564 = P14_82047; ({ const Value t196565[] = {H6_82049, Value(0.4), TX(1414), Value(0.7)}; invoke(t196564, NM(168), SITE(124345), t196565, uint32_t(4)); }); });
(void)({ const Value t196566 = P14_82047; ({ const Value t196567[] = {TX(10813), TX(1414), Value(0.8)}; invoke(t196566, NM(166), SITE(124346), t196567, uint32_t(3)); }); });
(void)({ const Value t196568 = P14_82047; ({ const Value t196569[] = {TX(10814), Value(0.4), TX(1414), Value(0.6)}; invoke(t196568, NM(1753), SITE(124347), t196569, uint32_t(4)); }); });
(void)({ const Value t196570 = P14_82047; ({ const Value t196571[] = {({ const Value t196572[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3620, undefined, t196572, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t196570, NM(166), SITE(124348), t196571, uint32_t(2)); }); });
(void)({ const Value t196573 = P14_82047; ({ const Value t196574[] = {({ const Value t196575[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3620, undefined, t196575, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t196573, NM(168), SITE(124349), t196574, uint32_t(4)); }); });
return undefined;
}
// mesh2 120286
Value w14124(const Call& c) { (void)c;     Value P14_82658 = c[0]; Value x02_82659 = c[1]; Value x12_82660 = c[2]; Value y02_82661 = c[3]; Value y12_82662 = c[4]; Value t200575 = c[5]; if (t200575.undef()) t200575 = Value(3.0); Value n3_82663 = t200575; Value t200576 = c[6]; if (t200576.undef()) t200576 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_82664 = t200576; Value t200577 = c[7]; if (t200577.undef()) t200577 = Value(0.55); Value a2_82665 = t200577; 
{ Box* x_82666 = box(Value((num(x02_82659) - (num(y12_82662) - num(y02_82661)))));
for (bool t200578 = false;; t200578 = true) { if (t200578) { x_82666 = box(x_82666->v); (void)(x_82666->v = add(x_82666->v, n3_82663));
 } if (!less(x_82666->v, x12_82660, 0)) break;
{

(void)f14125(y02_82661, y12_82662, x02_82659, x_82666, y12_82662, y02_82661, x12_82660, P14_82658, col_82664, a2_82665);
(void)f14125(y12_82662, y02_82661, x02_82659, x_82666, y12_82662, y02_82661, x12_82660, P14_82658, col_82664, a2_82665);
}
} }
return undefined;
}
// draw 121179
Value w14155(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82916 = c[0]; 
(void)({ const Value t202157 = P14_82916; ({ const Value t202158[] = {({ const Value t202159[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t202159, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t202157, NM(168), SITE(126536), t202158, uint32_t(4)); }); });
(void)({ const Value t202160 = P14_82916; ({ const Value t202161[] = {({ const Value t202162[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3620, undefined, t202162, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t202160, NM(168), SITE(126537), t202161, uint32_t(4)); }); });
(void)({ const Value t202163 = P14_82916; ({ const Value t202164[] = {({ const Value t202165[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3620, undefined, t202165, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t202163, NM(168), SITE(126538), t202164, uint32_t(4)); }); });
Value H6_82917 = TX(11938);
(void)({ const Value t202166 = P14_82916; ({ const Value t202167[] = {H6_82917, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202166, NM(166), SITE(126539), t202167, uint32_t(2)); }); });
(void)({ const Value t202168 = P14_82916; ({ const Value t202169[] = {H6_82917, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t202168, NM(201), SITE(126540), t202169, uint32_t(4)); }); });
(void)({ const Value t202170 = P14_82916; ({ const Value t202171[] = {H6_82917, Value(0.35), TX(1414), Value(0.8)}; invoke(t202170, NM(168), SITE(126541), t202171, uint32_t(4)); }); });
for (Walk t202172(listed({Value((-1.0)), Value(1.0)})); t202172.next();) { Value s2_82918 = t202172.now();
{
(void)({ const Value t202173 = P14_82916; ({ const Value t202174[] = {glue({TX(1625), Value((num(s2_82918) * 9.0)), TX(11939), Value((num(s2_82918) * 9.6)), TX(2528), Value((num(s2_82918) * 10.0)), TX(11940), Value((num(s2_82918) * 9.4)), TX(11941)}), Value(0.3), TX(1414), Value(0.7)}; invoke(t202173, NM(168), SITE(126542), t202174, uint32_t(4)); }); });
}
}
(void)({ const Value t202175 = P14_82916; ({ const Value t202176[] = {({ const Value t202177[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3620, undefined, t202177, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t202175, NM(166), SITE(126543), t202176, uint32_t(2)); }); });
(void)({ const Value t202178 = P14_82916; ({ const Value t202179[] = {({ const Value t202180[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3620, undefined, t202180, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t202178, NM(201), SITE(126544), t202179, uint32_t(4)); }); });
{ double i_82919 = 0.0;
for (; (i_82919 < 6.0); (i_82919 = (i_82919 + 1.0))) {
{
double a2_82920 = (((i_82919 * M_PI) / 3.0) + 0.5);
(void)({ const Value t202182 = P14_82916; ({ const Value t202183[] = {({ const Value t202184[] = {Value((3.7 * std::cos(a2_82920))), Value((3.7 * std::sin(a2_82920))), Value(0.42)}; call(G.ell_3620, undefined, t202184, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t202182, NM(166), SITE(126545), t202183, uint32_t(2)); }); });
}
} }
(void)({ const Value t202185 = P14_82916; ({ const Value t202186[] = {({ const Value t202187[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3620, undefined, t202187, uint32_t(3)); }), TX(1414)}; invoke(t202185, NM(166), SITE(126546), t202186, uint32_t(2)); }); });
(void)({ const Value t202188 = P14_82916; ({ const Value t202189[] = {({ const Value t202190[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3620, undefined, t202190, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t202188, NM(168), SITE(126547), t202189, uint32_t(4)); }); });
(void)({ const Value t202191 = P14_82916; ({ const Value t202192[] = {({ const Value t202193[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3621, undefined, t202193, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t202191, NM(166), SITE(126548), t202192, uint32_t(3)); }); });
return undefined;
}
// wing2 123806
Value w14246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83564 = c[0]; Value x02_83565 = c[1]; Value x12_83566 = c[2]; Value y02_83567 = c[3]; Value y12_83568 = c[4]; Value h4_83569 = c[5]; Value s2_83570 = c[6]; Value t207065 = c[7]; if (t207065.undef()) t207065 = Value(object()); Value o_83571 = t207065; 
return ({ const Value t207066[] = {P14_83564, x02_83565, x12_83566, y02_83567, y12_83568, h4_83569, s2_83570, ({ Obj* t207067 = object(2); t207067->put(NM(6), Value(1.0)); copyInto(t207067, o_83571); Value{t207067}; })}; call(G.swell_3729, undefined, t207066, uint32_t(8)); });
}
// function 124439
Value w14344(const Call& c) { (void)c;     Value v_84040 = c[0]; 
return Value((-num(v_84040)));
}
// q2 124558
Value f14375(double x_84200, Value e_84201, double k_84202, Value N8_84169) { 
return listed({Value(x_84200), ({ Value t208388 = element(e_84201, 1.0); add(t208388, Value(((num(element(N8_84169, 1.0)) * k_84202) * (-1.0)))); }), Value(({ Value t208389 = element(e_84201, 0.0); (num(t208389) - (num(element(N8_84169, 2.0)) * k_84202)); }))});
}
// function 125910
Value w14516(const Call& c) { (void)c;   const Value eye3_84870 = c.fn->held_()[0];  Value v_84872 = c[0]; Value i_84873 = c[1]; 
return Value((num(v_84872) - num(element(eye3_84870, i_84873))));
}
// front6 127498
Value f14648(Value q2_85768) { 
Value l_85769 = ({ const Value t212808 = ({ Value t212805; t212805 = ({ const Value t212806 = get(get(q2_85768, NM(584), SITE(132636)), NM(336), SITE(132637)); if (t212806.none()) goto L212804; ({ const Value t212807[] = {Value(function(w14649, "", 1, {}, 2))}; invoke(t212806, NM(4), SITE(132638), t212807, uint32_t(1)); }); }); L212804: t212805; }); truthy(t212808) ? t212808 : Value(array()); }); Value low9_85770 = ({ const Value t212811 = ({ const Value t212809 = l_85769; ({ const Value t212810[] = {Value(function(w14650, "", 1, {}, 2))}; invoke(t212809, NM(332), SITE(132639), t212810, uint32_t(1)); }); }); truthy(t212811) ? t212811 : element(l_85769, 0.0); });
return (truthy(low9_85770) ? made(SHAPE(2015), {Value(((std::fabs(num(get(low9_85770, NM(0), SITE(132641)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_85770, NM(0), SITE(132640)))))), get(low9_85770, NM(33), SITE(132642)), Value((num(get(get(q2_85768, NM(584), SITE(132643)), NM(11), SITE(132644))) / 2.0))}) : made(SHAPE(2015), {Value((num(get(get(q2_85768, NM(584), SITE(132645)), NM(30), SITE(132646))) * 0.36)), Value(0.66), Value((num(get(get(q2_85768, NM(584), SITE(132647)), NM(11), SITE(132648))) / 2.0))}));
}
// door 128897
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86675 = c[0]; 
(void)({ const Value t214610 = D9_86675; ({ const Value t214611[] = {TX(13028), Value(0.4), TX(1414), Value(0.7)}; invoke(t214610, NM(168), SITE(134110), t214611, uint32_t(4)); }); });
(void)({ const Value t214612 = D9_86675; ({ const Value t214613[] = {({ const Value t214614 = D9_86675; ({ const Value t214615[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t214614, NM(212), SITE(134111), t214615, uint32_t(5)); }); }), TX(1414)}; invoke(t214612, NM(166), SITE(134112), t214613, uint32_t(2)); }); });
(void)({ const Value t214616 = D9_86675; ({ const Value t214617[] = {({ const Value t214618 = D9_86675; ({ const Value t214619[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t214618, NM(212), SITE(134113), t214619, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t214616, NM(313), SITE(134114), t214617, uint32_t(4)); }); });
(void)({ const Value t214620 = D9_86675; ({ const Value t214621[] = {({ const Value t214622 = D9_86675; ({ const Value t214623[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t214622, NM(212), SITE(134115), t214623, uint32_t(5)); }); }), TX(1413), Value(0.85), Value(1.2)}; invoke(t214620, NM(166), SITE(134116), t214621, uint32_t(4)); }); });
(void)({ const Value t214624 = D9_86675; ({ const Value t214625[] = {({ const Value t214626 = D9_86675; ({ const Value t214627[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t214626, NM(212), SITE(134117), t214627, uint32_t(5)); }); }), TX(22), Value(0.8), Value(1.2)}; invoke(t214624, NM(166), SITE(134118), t214625, uint32_t(4)); }); });
(void)({ const Value t214628 = D9_86675; ({ const Value t214629[] = {TX(13029), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t214628, NM(168), SITE(134119), t214629, uint32_t(5)); }); });
(void)({ const Value t214630 = D9_86675; ({ const Value t214631[] = {TX(13030), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t214630, NM(168), SITE(134120), t214631, uint32_t(5)); }); });
(void)({ const Value t214632 = D9_86675; ({ const Value t214633[] = {TX(13031), Value(0.4), TX(1414), Value(0.7)}; invoke(t214632, NM(313), SITE(134121), t214633, uint32_t(4)); }); });
(void)({ const Value t214634[] = {D9_86675, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_3911, undefined, t214634, uint32_t(4)); });
return undefined;
}
// function 129529
Value w14860(const Call& c) { (void)c;   const double m3_86773 = num(c.fn->held_()[0]);  const Value t215396 = listOf(c[0]); Value u_86776 = element(t215396, 0.0); Value v_86777 = element(t215396, 1.0); Value c2_86778 = element(t215396, 2.0); 
return listed({add(u_86776, Value(m3_86773)), v_86777, c2_86778});
}
// far5 129616
Value w14871(const Call& c) { (void)c;     Value v_86818 = c[0]; Value t215538 = c[1]; if (t215538.undef()) t215538 = Value(0.0); Value x_86819 = t215538; 
return made(SHAPE(2044), {listed({add(Value(71.0), x_86819), v_86818}), listed({add(Value(98.0), x_86819), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_86819), Value((num(v_86818) - 0.8))}), Value((num(v_86818) - 1.6)), Value(128.0)});
}
// door 130015
Value w14891(const Call& c) { (void)c;     Value D9_86875 = c[0]; 
(void)({ const Value t215987 = D9_86875; ({ const Value t215988[] = {TX(13219), Value(0.4), TX(1414), Value(0.6)}; invoke(t215987, NM(168), SITE(134761), t215988, uint32_t(4)); }); });
Value I2_86876 = TX(13234);
(void)({ const Value t215989 = D9_86875; ({ const Value t215990[] = {I2_86876, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t215989, NM(166), SITE(134762), t215990, uint32_t(2)); }); });
(void)({ const Value t215991 = D9_86875; ({ const Value t215992[] = {I2_86876, listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.07)})})}; invoke(t215991, NM(201), SITE(134763), t215992, uint32_t(2)); }); });
(void)({ const Value t215993 = D9_86875; ({ const Value t215994[] = {I2_86876, Value(0.4), TX(1414), Value(0.7)}; invoke(t215993, NM(313), SITE(134764), t215994, uint32_t(4)); }); });
(void)({ const Value t215995 = D9_86875; ({ const Value t215996[] = {TX(13235), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t215995, NM(166), SITE(134765), t215996, uint32_t(4)); }); });
(void)({ const Value t215997 = D9_86875; ({ const Value t215998[] = {TX(13236), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t215997, NM(168), SITE(134766), t215998, uint32_t(5)); }); });
(void)({ const Value t215999 = D9_86875; ({ const Value t216000[] = {TX(13237), TX(1414), Value(1.0), Value(1.4)}; invoke(t215999, NM(166), SITE(134767), t216000, uint32_t(4)); }); });
(void)({ const Value t216001 = D9_86875; ({ const Value t216002[] = {TX(13238), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t216001, NM(168), SITE(134768), t216002, uint32_t(5)); }); });
for (Walk t216003(listed({Value(16.0), Value(22.0), Value(28.0)})); t216003.next();) { Value x_86877 = t216003.now();
(void)({ const Value t216004 = D9_86875; ({ const Value t216005[] = {({ const Value t216006 = D9_86875; ({ const Value t216007[] = {x_86877, Value(23.4), add(x_86877, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t216006, NM(212), SITE(134769), t216007, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(5.4)}; invoke(t216004, NM(166), SITE(134770), t216005, uint32_t(4)); }); });
}
(void)({ const Value t216008 = D9_86875; ({ const Value t216009[] = {({ const Value t216010 = D9_86875; ({ const Value t216011[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t216010, NM(40), SITE(134771), t216011, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t216008, NM(166), SITE(134772), t216009, uint32_t(4)); }); });
(void)({ const Value t216012 = D9_86875; ({ const Value t216013[] = {({ const Value t216014 = D9_86875; ({ const Value t216015[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t216014, NM(40), SITE(134773), t216015, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t216012, NM(313), SITE(134774), t216013, uint32_t(5)); }); });
return undefined;
}
// sip 131343
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value o_87364 = c[0]; Value u_87365 = c[1]; 
double s2_87366 = ({ Value t217257 = ({ const Value t217255[] = {Value(((Jmod(num(u_87365), 6.0) - 2.0) * 2.0))}; call(G.ease9_3985, undefined, t217255, uint32_t(1)); }); (num(t217257) * (1.0 - num(({ const Value t217256[] = {Value(((Jmod(num(u_87365), 6.0) - 3.6) * 2.0))}; call(G.ease9_3985, undefined, t217256, uint32_t(1)); })))); });
(void)({ const Value t217258[] = {o_87364, Value(G.STAND2_4002), Value((2.0 - (4.0 * s2_87366))), Value((4.0 - (16.0 * s2_87366))), TX(752), TX(2095)}; call(G.pose2_4018, undefined, t217258, uint32_t(6)); });
(void)({ const Value t217260 = ({ const Value t217259[] = {Value(0.24), Value(0.13), Value(s2_87366)}; call(G.mix13_3984, undefined, t217259, uint32_t(3)); }); put(o_87364, Value(11.0), t217260); t217260; });
(void)({ const Value t217262 = ({ const Value t217261[] = {Value((-0.3)), Value(0.06), Value(s2_87366)}; call(G.mix13_3984, undefined, t217261, uint32_t(3)); }); put(o_87364, Value(12.0), t217262); t217262; });
return undefined;
}
// function 131452
Value w15023(const Call& c) { (void)c;   const Value h4_87407 = c.fn->held_()[0];  Value n3_87408 = c[0]; 
return ({ const Value t217384[] = {({ const Value t217385 = h4_87407; ({ const Value t217386[] = {n3_87408, add(n3_87408, Value(2.0))}; invoke(t217385, NM(197), SITE(135680), t217386, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(135679)), undefined, t217384, uint32_t(2)); });
}
// has5 131932
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value w_87492 = c[0]; 
return ({ const Value t217609[] = {Value(function(w15044, "", 1, {w_87492}, 2))}; call(G.call2_4041, undefined, t217609, uint32_t(1)); });
}
// mix14 133713
Value w15157(const Call& c) { (void)c;     Value a2_88358 = c[0]; Value b_88359 = c[1]; Value f3_88360 = c[2]; 
return add(a2_88358, Value(((num(b_88359) - num(a2_88358)) * num(f3_88360))));
}
// thrown 134062
Value w15179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_88560 = c[0]; Value e_88561 = c[1]; Value X_88562 = c[2]; 
Value a2_88563 = ({ Value t221078; t221078 = ({ const Value t221079 = get(self, NM(489), SITE(138929)); if (t221079.none()) goto L221077; get(t221079, NM(1638), SITE(138930)); }); L221077: t221078; }); Value s2_88564 = ({ Value t221081; t221081 = ({ const Value t221082 = a2_88563; if (t221082.none()) goto L221080; get(t221082, NM(64), SITE(138931)); }); L221080: t221081; });
if ((!truthy(s2_88564) || !equal(get(self, NM(9), SITE(138932)), TX(2547)))) {
return o_88560;
}
Value n3_88565 = ({ const Value t221083[] = {Value((num(get(self, NM(104), SITE(138933))) / 0.08))}; call(G.clamp19_4059, undefined, t221083, uint32_t(1)); }); Value lean5_88566 = element(s2_88564, 1.0); Value y_88567 = add(({ Value t221085 = element(s2_88564, 0.0); add(t221085, ({ const Value t221084 = get(a2_88563, NM(33), SITE(138934)); truthy(t221084) ? t221084 : Value(0.0); })); }), Value((std::cos(num(lean5_88566)) * 0.62))); double x_88568 = ((({ Value t221087 = get(a2_88563, NM(0), SITE(138935)); Jmin(num(t221087), num(({ const Value t221086 = self; invoke(t221086, NM(924), SITE(138936), nullptr, uint32_t(0)); }))); }) - num(X_88562)) + (std::sin(num(lean5_88566)) * 0.3));
(void)({ const Value t221089 = ({ const Value t221088[] = {get(o_88560, NM(166), SITE(138937)), Value((x_88568 - num(element(e_88561, 2.0)))), n3_88565}; call(G.mix14_4060, undefined, t221088, uint32_t(3)); }); set(o_88560, NM(166), t221089, SITE(138938)); t221089; });
(void)({ const Value t221091 = ({ const Value t221090[] = {get(o_88560, NM(832), SITE(138939)), Value((Jmax(0.35, num(y_88567)) - num(element(e_88561, 1.0)))), n3_88565}; call(G.mix14_4060, undefined, t221090, uint32_t(3)); }); set(o_88560, NM(832), t221091, SITE(138940)); t221091; });
(void)({ const Value t221092 = o_88560; const Value t221094 = get(t221092, NM(108), SITE(138941)); const double t221095 = (num(t221094) * (1.0 - num(n3_88565))); set(t221092, NM(108), Value(t221095), SITE(138942)); t221095; });
(void)({ const double t221098 = (num(({ const Value t221096[] = {Value(({ double t221097 = ((-(num(lean5_88566) - 0.2)) * 0.6); (t221097 - (Jmax(0.0, num(element(s2_88564, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4059, undefined, t221096, uint32_t(3)); })) * num(n3_88565)); set(o_88560, NM(152), Value(t221098), SITE(138943)); t221098; });
(void)({ const double t221101 = ({ double t221100 = (num(element(get(self, NM(86), SITE(138944)), 2.0)) * 0.22); (t221100 * num(({ const Value t221099[] = {Value((num(get(self, NM(104), SITE(138945))) / 0.5))}; call(G.ease10_4061, undefined, t221099, uint32_t(1)); }))); }); set(o_88560, NM(521), Value(t221101), SITE(138946)); t221101; });
(void)({ const double t221104 = ({ double t221103 = (num(element(get(self, NM(86), SITE(138947)), 1.0)) * 0.18); (t221103 * num(({ const Value t221102[] = {Value((num(get(self, NM(104), SITE(138948))) / 0.6))}; call(G.ease10_4061, undefined, t221102, uint32_t(1)); }))); }); set(o_88560, NM(576), Value(t221104), SITE(138949)); t221104; });
(void)({ const Value t221105 = n3_88565; set(o_88560, NM(908), t221105, SITE(138950)); t221105; });
return o_88560;
}
// function 134297
Value w15199(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88796 = c.fn->held_()[0]; const double turn4_88801 = num(c.fn->held_()[1]); const double W8_88798 = num(c.fn->held_()[2]); const double H6_88799 = num(c.fn->held_()[3]); const double m3_88797 = num(c.fn->held_()[4]);  Value c2_88802 = c[0]; 
Value f3_88803 = get(a2_88796, NM(625), SITE(139301)); Value L2_88804 = get(a2_88796, NM(70), SITE(139302)); Value hm_88805 = get(a2_88796, NM(1027), SITE(139303));
(void)({ const Value t221536 = add(f3_88803, Value(turn4_88801)); set(a2_88796, NM(625), t221536, SITE(139304)); t221536; });
(void)({ const Value t221537 = get(a2_88796, NM(67), SITE(139305)); set(a2_88796, NM(70), t221537, SITE(139306)); t221537; });
(void)({ const Value t221538 = G.people6_4044; ({ const Value t221539[] = {c2_88802, Value((W8_88798 / 2.0)), Value((H6_88799 - 10.0)), Value(m3_88797), a2_88796}; invoke(t221538, NM(1464), SITE(139307), t221539, uint32_t(5)); }); });
(void)({ const Value t221540 = f3_88803; set(a2_88796, NM(625), t221540, SITE(139308)); t221540; });
(void)({ const Value t221541 = L2_88804; set(a2_88796, NM(70), t221541, SITE(139309)); t221541; });
(void)({ const Value t221542 = hm_88805; set(a2_88796, NM(1027), t221542, SITE(139310)); t221542; });
return undefined;
}
// function 134583
Value w15230(const Call& c) { Globals& G = *now_; (void)c;   const Value t_88880 = c.fn->held_()[0]; const Value b_88882 = c.fn->held_()[1]; const Value r_88881 = c.fn->held_()[2];  Value v_88883 = c[0]; const Value t221708 = listOf(c[1]); Value x_88884 = element(t221708, 0.0); Value y_88885 = element(t221708, 1.0); Value q2_88886 = element(t221708, 2.0); 
return ((((less(add(y_88885, Value((num(q2_88886) * 0.97))), t_88880, 1) && less(Value((num(y_88885) - num(q2_88886))), b_88882, 0)) && less(add(x_88884, q2_88886), v_88883, 1)) && less(Value((num(x_88884) - num(q2_88886))), r_88881, 0)) ? Value(Jmax(num(v_88883), num(add(add(x_88884, Value(std::sqrt(Jmax(0.0, ({ double t221710 = (num(q2_88886) * num(q2_88886)); (t221710 - Jpow(Jmax(0.0, (num(({ const Value t221709[] = {y_88885, t_88880, b_88882}; call(G.clamp20_4074, undefined, t221709, uint32_t(3)); })) - num(y_88885))), 2.0)); }))))), Value(6.0))))) : v_88883);
}
// chatter 136394
Value w15418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89486 = c[0]; 
Value n3_89487 = get(self, NM(919), SITE(141931)); Value W8_89488 = get(self, NM(1022), SITE(141932)); Value S37_89489 = get(self, NM(3387), SITE(141933));
if (truthy(({ const Value t224092 = ({ const Value t224091 = ({ const Value t224090 = ({ const bool t224089 = less(get(t_89486, NM(2225), SITE(141934)), Value(0.0), 1); t224089 ? Value(t224089) : lengthOf(get(self, NM(1341), SITE(141935)), SITE(141936)); }); truthy(t224090) ? t224090 : lengthOf(get(self, NM(424), SITE(141937)), SITE(141938)); }); truthy(t224091) ? t224091 : Value(less(get(self, NM(3391), SITE(141939)), Value(0.2), 1)); }); truthy(t224092) ? t224092 : get(self, NM(2035), SITE(141940)); }))) {
{
(void)({ const Value t224093 = add(get(self, NM(104), SITE(141941)), Value(2.0)); set(self, NM(3397), t224093, SITE(141942)); t224093; });
return undefined;
}
}
double step4_89490 = ({ double t224096 = ({ double t224095 = (9.0 + (16.0 * num(({ const Value t224094 = self; invoke(t224094, NM(1250), SITE(141943), nullptr, uint32_t(0)); })))); (t224095 / num(add(Value(0.35), get(self, NM(3386), SITE(141944))))); }); (t224096 * (1.0 + (num(get(n3_89487, NM(3398), SITE(141945))) * 0.55))); });
(void)({ const Value t224097 = add(get(self, NM(104), SITE(141946)), Value(step4_89490)); set(self, NM(3397), t224097, SITE(141947)); t224097; });
if (({ Value t224098 = get(n3_89487, NM(3398), SITE(141948)); less(t224098, Value((2.0 + (5.0 * num(get(self, NM(3386), SITE(141949)))))), 1); })) {
return undefined;
}
if (((((less(W8_89488, Value(0.5), 3) && (({ Value t224099 = get(self, NM(104), SITE(141950)); (num(t224099) - num(get(n3_89487, NM(3399), SITE(141951)))); }) > 55.0)) && !truthy(get(get(n3_89487, NM(2234), SITE(141952)), NM(503), SITE(141953)))) && (({ Value t224100 = get(self, NM(311), SITE(141954)); (num(t224100) - num(get(get(self, NM(3012), SITE(141955)), NM(3396), SITE(141956)))); }) > 3.0)) && less(S37_89489, Value(1.0), 1))) {
{
(void)({ const double t224101 = 1.0; set(get(n3_89487, NM(2234), SITE(141957)), NM(503), Value(t224101), SITE(141958)); t224101; });
(void)({ Value t224103 = get(self, NM(3012), SITE(141960)); ({ const Value t224102 = get(self, NM(311), SITE(141959)); set(t224103, NM(3396), t224102, SITE(141961)); t224102; }); });
({ const Value t224104 = n3_89487; const Value t224106 = get(t224104, NM(3398), SITE(141962)); const double t224107 = (num(t224106) + 1.0); set(t224104, NM(3398), Value(t224107), SITE(141963)); t224107; });
return ({ const Value t224108 = self; ({ const Value t224109[] = {Value(0.0), TX(13531), made(SHAPE(2130), {Value(0.3)})}; invoke(t224108, NM(869), SITE(141964), t224109, uint32_t(3)); }); });
}
}
Value bag2_89491 = listed({TX(13523), TX(13523), TX(721), TX(721), TX(13538), TX(934), TX(502), TX(964)});
if (less(W8_89488, Value(0.3), 1)) {
(void)({ const Value t224110 = bag2_89491; ({ const Value t224111[] = {TX(1210), TX(13520), TX(781)}; invoke(t224110, NM(5), SITE(141965), t224111, uint32_t(3)); }); });
}
if (less(W8_89488, Value(0.6), 1)) {
(void)({ const Value t224112 = bag2_89491; ({ const Value t224113[] = {TX(309), TX(13533), TX(1210)}; invoke(t224112, NM(5), SITE(141966), t224113, uint32_t(3)); }); });
}
({ const Value t224114 = n3_89487; const Value t224116 = get(t224114, NM(3398), SITE(141967)); const double t224117 = (num(t224116) + 1.0); set(t224114, NM(3398), Value(t224117), SITE(141968)); t224117; });
(void)({ const Value t224118 = self; ({ const Value t224119[] = {Value(0.0), element(bag2_89491, double(i32(({ Value t224121 = ({ const Value t224120 = self; invoke(t224120, NM(1250), SITE(141969), nullptr, uint32_t(0)); }); (num(t224121) * num(lengthOf(bag2_89491, SITE(141970)))); })) | i32(0.0))), made(SHAPE(2140), {Value(0.0), Value(true)})}; invoke(t224118, NM(869), SITE(141971), t224119, uint32_t(3)); }); });
return undefined;
}
// function 136692
Value w15471(const Call& c) { (void)c;      
return null;
}
// function 136870
Value w15494(const Call& c) { (void)c;     Value e_89727 = c[0]; 
return Value(({ double t224945 = ({ double t224944 = ({ Value t224941 = ({ const Value t224937 = e_89727; ({ const Value t224938[] = {TX(1835), TX(1781), TX(13547)}; invoke(t224937, NM(6), SITE(142756), t224938, uint32_t(3)); }); }); (num(t224941) * ({ double t224940 = ({ double t224939 = (num(get(e_89727, NM(3472), SITE(142757))) * 1.6); (t224939 + (num(get(e_89727, NM(3473), SITE(142758))) * 1.8)); }); (t224940 + (0.12 * num(get(e_89727, NM(231), SITE(142759))))); })); }); (t224944 * num(({ const Value t224942 = e_89727; ({ const Value t224943[] = {Value(50.0), Value(195.0)}; invoke(t224942, NM(374), SITE(142760), t224943, uint32_t(2)); }); }))); }); (t224945 * double(less(get(e_89727, NM(167), SITE(142761)), Value(1800.0), 0))); }));
}
// function 136931
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value e_89785 = c[0]; 
return Value((({ Value t225411 = ({ const Value t225408[] = {e_89785, TX(13566), TX(13568), TX(2039), TX(42)}; call(G.at11_4146, undefined, t225408, uint32_t(5)); }); (num(t225411) * num(({ const Value t225409 = e_89785; ({ const Value t225410[] = {Value(0.0), Value(5.0)}; invoke(t225409, NM(357), SITE(142990), t225410, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136934
Value w15555(const Call& c) { (void)c;     Value e_89788 = c[0]; 
return Value((({ Value t225431 = ({ const Value t225427 = e_89788; ({ const Value t225428[] = {TX(192)}; invoke(t225427, NM(6), SITE(142998), t225428, uint32_t(1)); }); }); (num(t225431) * num(({ const Value t225429 = e_89788; ({ const Value t225430[] = {Value((-1.0)), Value(4.0)}; invoke(t225429, NM(357), SITE(142999), t225430, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137014
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value e_89861 = c[0]; 
return Value((({ Value t225945 = ({ double t225939 = (0.6 * num(({ const Value t225923 = e_89861; ({ const Value t225924[] = {TX(40)}; invoke(t225923, NM(6), SITE(143225), t225924, uint32_t(1)); }); }))); add(Value(t225939), ({ const Value t225938 = ({ const Value t225935 = ({ const Value t225932 = ({ const Value t225929 = ({ const Value t225925 = e_89861; ({ const Value t225926[] = {TX(13597), Value(1400.0)}; invoke(t225925, NM(2087), SITE(143226), t225926, uint32_t(2)); }); }); truthy(t225929) ? t225929 : ({ const Value t225927 = e_89861; ({ const Value t225928[] = {TX(13598), Value(1400.0)}; invoke(t225927, NM(2087), SITE(143227), t225928, uint32_t(2)); }); }); }); truthy(t225932) ? t225932 : ({ const Value t225930 = e_89861; ({ const Value t225931[] = {TX(13599), Value(900.0)}; invoke(t225930, NM(2087), SITE(143228), t225931, uint32_t(2)); }); }); }); truthy(t225935) ? t225935 : ({ const Value t225933 = e_89861; ({ const Value t225934[] = {TX(13596), Value(1500.0)}; invoke(t225933, NM(2087), SITE(143229), t225934, uint32_t(2)); }); }); }); truthy(t225938) ? t225938 : ({ const Value t225936 = e_89861; ({ const Value t225937[] = {TX(7245), Value(900.0)}; invoke(t225936, NM(2087), SITE(143230), t225937, uint32_t(2)); }); }); })); }); (num(t225945) * ({ Value t225944 = ({ const Value t225940[] = {e_89861}; call(G.work_4149, undefined, t225940, uint32_t(1)); }); Jmax(num(t225944), ({ double t225943 = (0.5 * num(({ const Value t225941[] = {e_89861}; call(G.week_4148, undefined, t225941, uint32_t(1)); }))); (t225943 * num(({ const Value t225942[] = {e_89861, Value(5.5), Value(7.2)}; call(G.hours_4147, undefined, t225942, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 137095
Value w15698(const Call& c) { (void)c;     Value e_89934 = c[0]; 
return Value(1.0);
}
// function 137247
Value w15797(const Call& c) { (void)c;     Value e_90038 = c[0]; 
return Value(({ double t226961 = ({ double t226958 = (truthy(get(e_90038, NM(1309), SITE(143748))) ? 1.6 : 0.15); (t226958 * num(({ Value t226957 = ({ Value t226956 = get(e_90038, NM(300), SITE(143749)); add(t226956, get(e_90038, NM(3473), SITE(143750))); }); add(t226957, Value((0.3 * num(get(e_90038, NM(231), SITE(143751)))))); }))); }); (t226961 * num(({ const Value t226959 = e_90038; ({ const Value t226960[] = {TX(3111), TX(175), TX(40), TX(47)}; invoke(t226959, NM(6), SITE(143752), t226960, uint32_t(4)); }); }))); }));
}
// function 137253
Value w15802(const Call& c) { (void)c;     Value e_90043 = c[0]; 
return Value(({ double t226989 = ({ double t226987 = (0.4 * num(({ const Value t226983 = e_90043; ({ const Value t226984[] = {TX(175), TX(40), TX(3111)}; invoke(t226983, NM(6), SITE(143768), t226984, uint32_t(3)); }); }))); (t226987 + (0.7 * num(({ const Value t226985 = e_90043; ({ const Value t226986[] = {Value(1500.0)}; invoke(t226985, NM(183), SITE(143769), t226986, uint32_t(1)); }); })))); }); (t226989 * ({ double t226988 = (0.4 + (0.8 * num(get(e_90043, NM(3473), SITE(143770))))); (t226988 + (0.9 * num(get(e_90043, NM(300), SITE(143771))))); })); }));
}
// function 137264
Value w15812(const Call& c) { (void)c;     Value e_90053 = c[0]; 
return Value(({ double t227073 = ({ Value t227070 = ({ Value t227066 = ({ const Value t227062 = e_90053; ({ const Value t227063[] = {TX(1835), TX(1743), TX(47)}; invoke(t227062, NM(6), SITE(143808), t227063, uint32_t(3)); }); }); add(t227066, Value((0.4 * num(({ const Value t227064 = e_90053; ({ const Value t227065[] = {TX(3111)}; invoke(t227064, NM(6), SITE(143809), t227065, uint32_t(1)); }); }))))); }); (num(t227070) * ({ double t227069 = ({ double t227068 = ({ double t227067 = (num(get(e_90053, NM(300), SITE(143810))) * 0.9); (t227067 + (num(get(e_90053, NM(3473), SITE(143811))) * 1.4)); }); (t227068 + (num(get(e_90053, NM(3472), SITE(143812))) * 1.2)); }); (t227069 + (0.12 * num(get(e_90053, NM(231), SITE(143813))))); })); }); (t227073 * num(add(({ const Value t227071 = e_90053; ({ const Value t227072[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t227071, NM(374), SITE(143814), t227072, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 137282
Value w15829(const Call& c) { (void)c;     Value e_90070 = c[0]; 
return Value(({ double t227189 = ({ double t227187 = ({ Value t227184 = ({ Value t227181 = ({ Value t227179 = get(e_90070, NM(300), SITE(143871)); add(t227179, Value((0.5 * num(get(e_90070, NM(3473), SITE(143872)))))); }); add(t227181, Value((truthy(({ const Value t227180 = get(e_90070, NM(1309), SITE(143874)); truthy(t227180) ? t227180 : Value(less(get(e_90070, NM(83), SITE(143875)), Value(0.1), 1)); })) ? (0.5 * num(get(e_90070, NM(231), SITE(143873)))) : 0.0))); }); (num(t227184) * num(({ const Value t227182 = e_90070; ({ const Value t227183[] = {TX(13564), TX(2031)}; invoke(t227182, NM(6), SITE(143876), t227183, uint32_t(2)); }); }))); }); (t227187 * num(({ const Value t227185 = e_90070; ({ const Value t227186[] = {Value(80.0), Value(265.0)}; invoke(t227185, NM(374), SITE(143877), t227186, uint32_t(2)); }); }))); }); (t227189 * (truthy(({ const Value t227188 = get(e_90070, NM(1309), SITE(143878)); truthy(t227188) ? t227188 : Value(less(get(e_90070, NM(83), SITE(143879)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// play 138025
Value w15945(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90433 = c[0]; 
return ({ const Value t228660 = self; ({ const Value t228661[] = {q2_90433}; invoke(t228660, NM(280), SITE(145196), t228661, uint32_t(1)); }); });
}
// credits 138065
Value w15953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t228721 = ({ const Value t228719 = global(NM(2), SITE(145244)); ({ const Value t228720[] = {get(self, NM(3517), SITE(145245))}; invoke(t228719, NM(1277), SITE(145246), t228720, uint32_t(1)); }); }); ({ const Value t228722[] = {Value(function(w15954, "", 1, {}, 2))}; invoke(t228721, NM(41), SITE(145247), t228722, uint32_t(1)); }); });
}
// pump 138238
Value w15970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_90541 = c[0]; Value filling_90542 = c[1]; Value litres_90543 = c[2]; 
Value f3_90544 = get(self, NM(3519), SITE(145565)); bool still11_90545 = less(get(self, NM(1777), SITE(145566)), Value(3.0), 0); bool moon3_90546 = equal(get(self, NM(63), SITE(145567)), TX(1559)); bool old3_90547 = (equal(get(self, NM(63), SITE(145568)), TX(11)) || equal(get(self, NM(63), SITE(145569)), TX(10))); Value on13_90548 = ({ const Value t229080 = filling_90542; truthy(t229080) ? t229080 : Value(equal(state4_90541, TX(647))); }); Value C4_90549 = Value(function(w15971, "C4", 2, {self}, 2));
bool lane3_90550 = (equal(state4_90541, TX(3)) || equal(state4_90541, TX(2592)));
if ((((((old3_90547 && lane3_90550) && !equal(get(self, NM(1181), SITE(145570)), TX(3))) && less(get(self, NM(1777), SITE(145571)), Value(1.0), 1)) && less(get(self, NM(183), SITE(145572)), Value(0.55), 1)) && ({ Value t229082 = get(self, NM(104), SITE(145573)); less(t229082, ({ const Value t229081 = get(get(self, NM(438), SITE(145574)), NM(675), SITE(145575)); !t229081.none() ? t229081 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t229084 = get(self, NM(438), SITE(145577)); ({ const Value t229083 = add(get(self, NM(104), SITE(145576)), Value(20.0)); set(t229084, NM(675), t229083, SITE(145578)); t229083; }); });
(void)({ const Value t229085 = self; ({ const Value t229086[] = {TX(670), Value(0.1), Value((-13.0)), made(SHAPE(2143), {Value(0.2), Value(0.2)})}; invoke(t229085, NM(3430), SITE(145579), t229086, uint32_t(4)); }); });
(void)({ const Value t229087 = TX(3); set(self, NM(1181), t229087, SITE(145580)); t229087; });
}
} else {
if (!lane3_90550) {
(void)({ const Value t229088 = state4_90541; set(self, NM(1181), t229088, SITE(145581)); t229088; });
}
}
if (truthy(({ const bool t229089 = !truthy(f3_90544); !t229089 ? Value(t229089) : on13_90548; }))) {
{
(void)({ const Value t229090 = made(SHAPE(2193), {Value(still11_90545), Value(false), Value(0.0), Value(0.0), get(self, NM(104), SITE(145582))}); set(self, NM(3519), t229090, SITE(145583)); t229090; });
if (moon3_90546) {
(void)({ const Value t229091[] = {TX(1120), Value(0.2), Value((-14.0))}; call(C4_90549, undefined, t229091, uint32_t(3)); });
}
if (still11_90545) {
{
(void)({ const Value t229092[] = {TX(457), Value(0.05), Value((-11.0))}; call(C4_90549, undefined, t229092, uint32_t(3)); });
(void)({ const Value t229093[] = {TX(108), Value(0.6), Value((-9.0))}; call(C4_90549, undefined, t229093, uint32_t(3)); });
(void)({ const Value t229094[] = {TX(13658), Value(1.65), Value((-8.0))}; call(C4_90549, undefined, t229094, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_90544)) {
return undefined;
}
if (truthy(({ const Value t229095 = filling_90542; !truthy(t229095) ? t229095 : Value(!truthy(get(f3_90544, NM(81), SITE(145584)))); }))) {
{
(void)({ const bool t229096 = true; set(f3_90544, NM(81), Value(t229096), SITE(145585)); t229096; });
if (!truthy(get(f3_90544, NM(2033), SITE(145586)))) {
(void)({ const Value t229097[] = {TX(13659), Value(0.0), Value((-10.0))}; call(C4_90549, undefined, t229097, uint32_t(3)); });
}
(void)({ const bool t229098 = true; set(f3_90544, NM(2033), Value(t229098), SITE(145587)); t229098; });
(void)({ const Value t229099 = get(self, NM(104), SITE(145588)); set(f3_90544, NM(2632), t229099, SITE(145589)); t229099; });
}
}
if (truthy(({ const Value t229101 = ({ const Value t229100 = filling_90542; !truthy(t229100) ? t229100 : Value(less(litres_90543, Value(0.0), 1)); }); !truthy(t229101) ? t229101 : Value(less(litres_90543, Value(5.0), 0)); }))) {
{
(void)({ const Value t229102 = f3_90544; const Value t229104 = get(t229102, NM(2005), SITE(145590)); const Value t229105 = add(t229104, litres_90543); set(t229102, NM(2005), t229105, SITE(145591)); t229105; });
(void)({ const Value t229106 = f3_90544; const Value t229108 = get(t229106, NM(762), SITE(145592)); const Value t229109 = add(t229108, litres_90543); set(t229106, NM(762), t229109, SITE(145593)); t229109; });
if (truthy(({ const Value t229112 = ({ const bool t229110 = old3_90547; !t229110 ? Value(t229110) : get(f3_90544, NM(502), SITE(145594)); }); !truthy(t229112) ? t229112 : Value(({ Value t229111 = get(f3_90544, NM(762), SITE(145595)); less(t229111, Value(G.GALLON_4180), 3); })); }))) {
{
(void)({ const Value t229113 = f3_90544; const Value t229115 = get(t229113, NM(762), SITE(145596)); const double t229116 = (num(t229115) - G.GALLON_4180); set(t229113, NM(762), Value(t229116), SITE(145597)); t229116; });
(void)({ const Value t229117[] = {TX(13660), Value(0.0), Value((-17.0)), made(SHAPE(2194), {Value(0.1)})}; call(C4_90549, undefined, t229117, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t229118 = get(f3_90544, NM(81), SITE(145598)); !truthy(t229118) ? t229118 : Value(!truthy(filling_90542)); }))) {
{
(void)({ const bool t229119 = false; set(f3_90544, NM(81), Value(t229119), SITE(145599)); t229119; });
(void)({ const Value t229122 = ({ const Value t229120 = get(self, NM(424), SITE(145600)); ({ const Value t229121[] = {Value(function(w15972, "", 1, {}, 2))}; invoke(t229120, NM(4), SITE(145601), t229121, uint32_t(1)); }); }); set(self, NM(424), t229122, SITE(145602)); t229122; });
(void)({ const Value t229123[] = {TX(13661), Value(0.0), Value((-10.0))}; call(C4_90549, undefined, t229123, uint32_t(3)); });
(void)({ const Value t229124 = get(self, NM(104), SITE(145603)); set(f3_90544, NM(459), t229124, SITE(145604)); t229124; });
}
}
if (truthy(({ const bool t229125 = !still11_90545; !t229125 ? Value(t229125) : get(f3_90544, NM(502), SITE(145605)); }))) {
{
(void)({ const Value t229128 = ({ const Value t229126 = get(self, NM(424), SITE(145606)); ({ const Value t229127[] = {Value(function(w15973, "", 1, {}, 2))}; invoke(t229126, NM(4), SITE(145607), t229127, uint32_t(1)); }); }); set(self, NM(424), t229128, SITE(145608)); t229128; });
(void)({ const Value t229129 = null; set(self, NM(3519), t229129, SITE(145609)); t229129; });
return undefined;
}
}
if ((!truthy(on13_90548) && !truthy(get(f3_90544, NM(362), SITE(145610))))) {
{
(void)({ const bool t229130 = true; set(f3_90544, NM(362), Value(t229130), SITE(145611)); t229130; });
(void)({ const Value t229133 = ({ const Value t229131 = get(self, NM(424), SITE(145612)); ({ const Value t229132[] = {Value(function(w15974, "", 1, {}, 2))}; invoke(t229131, NM(4), SITE(145613), t229132, uint32_t(1)); }); }); set(self, NM(424), t229133, SITE(145614)); t229133; });
if (truthy(get(f3_90544, NM(502), SITE(145615)))) {
{
if (truthy(({ const Value t229135 = ({ const Value t229134 = get(f3_90544, NM(2033), SITE(145616)); !truthy(t229134) ? t229134 : Value(less(get(f3_90544, NM(2005), SITE(145617)), Value(1.0), 1)); }); !truthy(t229135) ? t229135 : Value(!moon3_90546); }))) {
(void)({ const Value t229136[] = {TX(13662), Value(1.0), Value((-20.0))}; call(C4_90549, undefined, t229136, uint32_t(3)); });
}
if (truthy(({ const Value t229138 = get(f3_90544, NM(2033), SITE(145618)); truthy(t229138) ? t229138 : Value((({ Value t229137 = get(self, NM(104), SITE(145619)); (num(t229137) - num(get(f3_90544, NM(80), SITE(145620)))); }) > 1.6)); }))) {
{
(void)({ const Value t229139[] = {TX(2587), Value(1.5), Value((-9.0))}; call(C4_90549, undefined, t229139, uint32_t(3)); });
(void)({ const Value t229140[] = {TX(2095), Value(2.7), Value((-9.0))}; call(C4_90549, undefined, t229140, uint32_t(3)); });
(void)({ const Value t229141[] = {TX(1395), Value(4.1), Value((-10.0))}; call(C4_90549, undefined, t229141, uint32_t(3)); });
}
}
if (moon3_90546) {
(void)({ const Value t229142[] = {TX(1120), Value(5.0), Value((-14.0))}; call(C4_90549, undefined, t229142, uint32_t(3)); });
}
}
}
(void)({ const Value t229144 = ({ Value t229143 = get(self, NM(104), SITE(145621)); add(t229143, Value((truthy(get(f3_90544, NM(502), SITE(145622))) ? 5.5 : 1.0))); }); set(f3_90544, NM(65), t229144, SITE(145623)); t229144; });
}
}
if (truthy(on13_90548)) {
(void)({ const bool t229145 = false; set(f3_90544, NM(362), Value(t229145), SITE(145624)); t229145; });
} else {
if (({ Value t229147 = get(self, NM(104), SITE(145625)); less(t229147, ({ const Value t229146 = get(f3_90544, NM(65), SITE(145626)); !t229146.none() ? t229146 : Value(0.0); }), 1); })) {
(void)({ const Value t229148 = null; set(self, NM(3519), t229148, SITE(145627)); t229148; });
}
}
return undefined;
}
// function 138388
Value w15980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_90592 = c[0]; 
return Value(({ Value t229312 = get(element(get(self, NM(3517), SITE(145773)), k2_90592), NM(63), SITE(145774)); equal(t229312, get(self, NM(63), SITE(145775))); }));
}
// function 139490
Value w16128(const Call& c) { (void)c;     Value x_91126 = c[0]; Value y_91127 = c[1]; 
return Value((({ Value t230943 = get(element(x_91126, 1.0), NM(18), SITE(147325)); less(t230943, get(element(y_91127, 1.0), NM(18), SITE(147326)), 0); }) ? (-1.0) : 1.0));
}
// function 139849
Value w16164(const Call& c) { (void)c;     Value q2_91261 = c[0]; 
return Value(less(lengthOf(({ const Value t231347 = q2_91261; ({ const Value t231348[] = {Value(function(w16165, "", 1, {}, 2))}; invoke(t231347, NM(4), SITE(147799), t231348, uint32_t(1)); }); }), SITE(147800)), Value(9.0), 1));
}
// box10 140575
Value f16203(Value a2_91580, double b_91581, double c2_91582, double d_91583, Value f3_91584, double lw_91585, Value x_91569) { Globals& G = *now_; if (missing(lw_91585)) lw_91585 = 0.9; 
(void)({ const Value t232345 = x_91569; invoke(t232345, NM(141), SITE(148491), nullptr, uint32_t(0)); });
(void)({ const Value t232346 = x_91569; ({ const Value t232347[] = {a2_91580, Value(b_91581), Value(c2_91582), Value(d_91583)}; invoke(t232346, NM(235), SITE(148492), t232347, uint32_t(4)); }); });
(void)({ const Value t232348 = f3_91584; set(x_91569, NM(49), t232348, SITE(148493)); t232348; });
(void)({ const Value t232349 = x_91569; invoke(t232349, NM(143), SITE(148494), nullptr, uint32_t(0)); });
if (truthy(lw_91585)) {
{
(void)({ const Value t232350 = G.INK8_4221; set(x_91569, NM(140), t232350, SITE(148495)); t232350; });
(void)({ const double t232351 = lw_91585; set(x_91569, NM(144), Value(t232351), SITE(148496)); t232351; });
(void)({ const Value t232352 = x_91569; invoke(t232352, NM(145), SITE(148497), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 141730
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233942 = Value(object()); set(self, NM(1939), t233942, SITE(150008)); t233942; });
(void)({ const double t233943 = 0.0; set(self, NM(2112), Value(t233943), SITE(150009)); t233943; });
(void)({ const bool t233944 = false; set(self, NM(265), Value(t233944), SITE(150010)); t233944; });
(void)({ const double t233945 = 0.0; set(self, NM(97), Value(t233945), SITE(150011)); t233945; });
(void)({ const double t233947 = ({ const double t233946 = 0.0; set(self, NM(3594), Value(t233946), SITE(150012)); t233946; }); set(self, NM(620), Value(t233947), SITE(150013)); t233947; });
return self;
}
// function 142046
Value w16352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_92316 = c[0]; 
return ({ const Value t234299 = ({ const Value t234296 = m3_92316; invoke(t234296, NM(3334), SITE(150432), nullptr, uint32_t(0)); }); !truthy(t234299) ? t234299 : ({ const Value t234297 = m3_92316; ({ const Value t234298[] = {Value(!!truthy(get(get(self, NM(162), SITE(150433)), NM(2268), SITE(150434))))}; invoke(t234297, NM(488), SITE(150435), t234298, uint32_t(1)); }); }); });
}
// clamp29 143816
Value w16493(const Call& c) { (void)c;     Value x_92819 = c[0]; Value t235956 = c[1]; if (t235956.undef()) t235956 = Value(0.0); Value a2_92820 = t235956; Value t235957 = c[2]; if (t235957.undef()) t235957 = Value(1.0); Value b_92821 = t235957; 
return (less(x_92819, a2_92820, 0) ? a2_92820 : (less(x_92819, b_92821, 1) ? b_92821 : x_92819));
}
// sprayPrice 144119
Value w16549(const Call& c) { Globals& G = *now_; (void)c;     Value i_92932 = c[0]; Value v_92933 = c[1]; 
Value c2_92934 = element(G.CARS4_4344, i_92932); double base9_92935 = ({ Value t236109 = ({ const Value t236106[] = {Value((500.0 + (num(get(c2_92934, NM(1914), SITE(152317))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4329, undefined, t236106, uint32_t(3)); }); (num(t236109) * num(({ const Value t236108 = ({ Value t236107 = made(SHAPE(2301), {Value(0.4), Value(0.12), Value(2.2)}); element(t236107, get(c2_92934, NM(9), SITE(152318))); }); truthy(t236108) ? t236108 : Value(1.0); }))); });
return ({ const Value t236110[] = {Value((base9_92935 * num((equal(Value(kindOf(v_92933)), TX(1736)) ? Value(1.15) : (truthy(({ const Value t236114 = v_92933; ({ const Value t236115[] = {TX(4207)}; invoke(t236114, NM(331), SITE(152321), t236115, uint32_t(1)); }); })) ? get(({ Value t236113 = G.WILD3_1119; element(t236113, ({ const Value t236111 = v_92933; ({ const Value t236112[] = {Value(2.0)}; invoke(t236111, NM(197), SITE(152319), t236112, uint32_t(1)); }); })); }), NM(117), SITE(152320)) : Value(1.0))))))}; call(G.round52_4334, undefined, t236110, uint32_t(1)); });
}
// function 144159
Value w16560(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_92952 = c.fn->held_()[0]; const Value ground4_92953 = c.fn->held_()[1]; const Value car3_92951 = c.fn->held_()[2];  Value l_92954 = c[0]; 
return Value((((equal(get(l_92954, NM(766), SITE(152359)), dist_92952) && !truthy(get(l_92954, NM(97), SITE(152360)))) && equal(({ const Value t236158 = get(l_92954, NM(201), SITE(152361)); truthy(t236158) ? t236158 : TX(26); }), ground4_92953)) && ({ Value t236160 = get(l_92954, NM(64), SITE(152362)); equal(t236160, ({ const Value t236159[] = {car3_92951}; call(G.setting_4420, undefined, t236159, uint32_t(1)); })); })));
}
// function 144616
Value w16625(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_93070 = c.fn->held_()[0];  Value id2_93073 = c[0]; 
return ({ const Value t236400 = get(element(G.RIVALS_4387, id2_93073), NM(1960), SITE(152529)); ({ const Value t236401[] = {cls_93070}; invoke(t236400, NM(249), SITE(152530), t236401, uint32_t(1)); }); });
}
// function 144627
Value w16628(const Call& c) { (void)c;     Value c3_93079 = c[0]; 
return Value(less(get(c3_93079, NM(1817), SITE(152539)), Value(0.0), 1));
}
// inspect 144847
Value w16724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93160 = c[0]; Value id_93161 = c[1]; Value who4_93162 = c[2]; 
(void)({ const Value t236561[] = {s2_93160}; call(G.free2_4494, undefined, t236561, uint32_t(1)); });
Value l_93163 = ({ const Value t236562 = get(s2_93160, NM(1691), SITE(152670)); ({ const Value t236563[] = {Value(function(w16725, "", 1, {id_93161}, 2))}; invoke(t236562, NM(332), SITE(152671), t236563, uint32_t(1)); }); }); double p_93164 = (equal(who4_93162, TX(2730)) ? 50.0 : 140.0);
(void)({ const Value t236564[] = {({ const Value t236565 = l_93163; !truthy(t236565) ? t236565 : Value(!truthy(get(l_93163, NM(1986), SITE(152672)))); }), TX(13966)}; call(G.need2_4493, undefined, t236564, uint32_t(2)); });
(void)({ const Value t236566[] = {s2_93160, Value(p_93164)}; call(G.cash_4496, undefined, t236566, uint32_t(2)); });
(void)f4660(s2_93160, Value((-p_93164)), TX(2779));
Value found2_93165 = Value(array()); Value wrong_93166 = get(element(G.HANDS_4368, who4_93162), NM(2606), SITE(152673));
for (Walk t236567(get(get(l_93163, NM(910), SITE(152674)), NM(1838), SITE(152675))); t236567.next();) { Value x_93168 = t236567.now();
if (!truthy(({ const Value t236568[] = {s2_93160, wrong_93166}; call(G.hit_4340, undefined, t236568, uint32_t(2)); }))) {
{
(void)({ const bool t236569 = true; set(x_93168, NM(1800), Value(t236569), SITE(152676)); t236569; });
(void)({ const Value t236570 = found2_93165; ({ const Value t236571[] = {get(x_93168, NM(166), SITE(152677))}; invoke(t236570, NM(5), SITE(152678), t236571, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t236573 = equal(who4_93162, TX(2730)); !t236573 ? Value(t236573) : ({ const Value t236572[] = {s2_93160, Value(0.15)}; call(G.hit_4340, undefined, t236572, uint32_t(2)); }); }))) {
(void)({ const Value t236575 = ({ const Value t236574[] = {s2_93160, listed({TX(2820), TX(2622), TX(2599)})}; call(G.pick4_4338, undefined, t236574, uint32_t(2)); }); set(l_93163, NM(962), t236575, SITE(152679)); t236575; });
}
(void)({ const Value t236588 = made(SHAPE(2314), {who4_93162, found2_93165, Value(Jround(num(({ const Value t236576[] = {({ Value t236579 = get(get(l_93163, NM(910), SITE(152680)), NM(1817), SITE(152681)); add(t236579, Value(({ double t236578 = (equal(who4_93162, TX(2730)) ? 10.0 : 2.0); (t236578 * num(({ const Value t236577[] = {s2_93160}; call(G.bell4_4337, undefined, t236577, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4329, undefined, t236576, uint32_t(3)); })))), Value(Jround(num(({ const Value t236580[] = {({ Value t236583 = get(get(l_93163, NM(910), SITE(152682)), NM(1837), SITE(152683)); add(t236583, Value(({ double t236582 = (equal(who4_93162, TX(2730)) ? 10.0 : 2.0); (t236582 * num(({ const Value t236581[] = {s2_93160}; call(G.bell4_4337, undefined, t236581, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4329, undefined, t236580, uint32_t(3)); })))), Value(Jround(num(({ const Value t236584[] = {({ Value t236587 = get(get(l_93163, NM(910), SITE(152684)), NM(1845), SITE(152685)); add(t236587, Value(({ double t236586 = (equal(who4_93162, TX(2730)) ? 8.0 : 2.0); (t236586 * num(({ const Value t236585[] = {s2_93160}; call(G.bell4_4337, undefined, t236585, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp29_4329, undefined, t236584, uint32_t(3)); }))))}); set(l_93163, NM(1986), t236588, SITE(152686)); t236588; });
return undefined;
}
// function 145280
Value w16774(const Call& c) { (void)c;     Value l_93334 = c[0]; 
return get(l_93334, NM(1954), SITE(153320));
}
// function 145446
Value w16785(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93325 = c.fn->held_()[0];  Value c3_93359 = c[0]; 
return Value((!truthy(get(c3_93359, NM(1841), SITE(153339))) && ({ Value t237497 = get(c3_93359, NM(904), SITE(153340)); less(t237497, ({ const Value t237496[] = {s2_93325}; call(G.stamp2_4429, undefined, t237496, uint32_t(1)); }), 2); })));
}
// roadRubber 145636
Value w16819(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93432 = c[0]; Value e_93433 = c[1]; 
Value c2_93434 = ({ const Value t237703[] = {s2_93432}; call(G.carOf_4512, undefined, t237703, uint32_t(1)); });
return ({ const Value t237709 = ({ const Value t237708 = ({ const Value t237707 = ({ const Value t237706 = c2_93434; !truthy(t237706) ? t237706 : ({ const Value t237704 = listed({TX(2808), TX(2821)}); ({ const Value t237705[] = {get(get(c2_93434, NM(1664), SITE(153543)), NM(9), SITE(153544))}; invoke(t237704, NM(249), SITE(153545), t237705, uint32_t(1)); }); }); }); !truthy(t237707) ? t237707 : Value(f16820(get(c2_93434, NM(92), SITE(153546)))); }); !truthy(t237708) ? t237708 : get(e_93433, NM(2003), SITE(153547)); }); !truthy(t237709) ? t237709 : Value(f16820(get(get(e_93433, NM(2003), SITE(153548)), NM(92), SITE(153549)))); });
}
// paid 146653
Value w16864(const Call& c) { (void)c;     Value q2_93530 = c[0]; Value s2_93531 = c[1]; 
Value l_93532 = ({ const Value t237891 = ({ const Value t237889 = ({ const Value t237888 = get(q2_93530, NM(1918), SITE(153750)); truthy(t237888) ? t237888 : Value(array()); }); ({ const Value t237890[] = {global(NM(481), SITE(153751))}; invoke(t237889, NM(4), SITE(153752), t237890, uint32_t(1)); }); }); ({ const Value t237892[] = {Value(function(w16865, "", 1, {q2_93530, s2_93531}, 2))}; invoke(t237891, NM(41), SITE(153753), t237892, uint32_t(1)); }); });
return (less(lengthOf(l_93532, SITE(153756)), Value(1.0), 1) ? glue({element(l_93532, 0.0), TX(14210), ({ const Value t237895 = ({ const Value t237893 = l_93532; ({ const Value t237894[] = {Value(1.0)}; invoke(t237893, NM(197), SITE(153754), t237894, uint32_t(1)); }); }); ({ const Value t237896[] = {TX(2701)}; invoke(t237895, NM(42), SITE(153755), t237896, uint32_t(1)); }); }), TX(14211)}) : TX(26));
}
// function 146667
Value w16877(const Call& c) { (void)c;     Value m3_93557 = c[0]; 
return ({ const bool t238025 = !truthy(get(m3_93557, NM(833), SITE(153913))); t238025 ? Value(t238025) : ({ const Value t238023 = regex(TX(14234), ""); ({ const Value t238024[] = {get(m3_93557, NM(833), SITE(153914))}; invoke(t238023, NM(196), SITE(153915), t238024, uint32_t(1)); }); }); });
}
// function 146751
Value w16923(const Call& c) { (void)c;     Value x_93661 = c[0]; 
return element(x_93661, 1.0);
}
// function 147717
Value w17074(const Call& c) { (void)c;     Value c2_93970 = c[0]; 
return ({ const Value t239626 = c2_93970; ({ const Value t239627[] = {TX(1219), Value(function(w17075, "", 1, {c2_93970}, 2))}; invoke(t239626, NM(2107), SITE(155745), t239627, uint32_t(2)); }); });
}
// DECK 148411
Value w17191(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4643);
}
// function 149245
Value w17305(const Call& c) { (void)c;     Value c2_94514 = c[0]; 
return ({ const Value t240998 = get(c2_94514, NM(584), SITE(156893)); ({ const Value t240999[] = {({ const Value t241000 = c2_94514; ({ const Value t241001[] = {get(get(c2_94514, NM(614), SITE(156894)), NM(2096), SITE(156895))}; invoke(t241000, NM(90), SITE(156896), t241001, uint32_t(1)); }); }), ({ Value t241002 = get(get(c2_94514, NM(2101), SITE(156897)), NM(33), SITE(156898)); add(t241002, Value((0.47 * num(get(get(c2_94514, NM(2101), SITE(156899)), NM(117), SITE(156900)))))); }), Value(function(w17306, "", 1, {c2_94514}, 2))}; invoke(t240998, NM(6), SITE(156901), t240999, uint32_t(3)); }); });
}
// function 149503
Value w17344(const Call& c) { (void)c;   const double x_94638 = num(c.fn->held_()[0]);  Value p_94642 = c[0]; 
return ({ const Value t241250 = p_94642; ({ const Value t241251[] = {Value((x_94638 + 0.22)), Value(1.24), Value(function(w17345, "", 1, {}, 2))}; invoke(t241250, NM(410), SITE(157101), t241251, uint32_t(3)); }); });
}
// at 149588
Value w17373(const Call& c) { (void)c;   const Value h4_94703 = c.fn->held_()[0]; const Value k_94702 = c.fn->held_()[1];  Value t_94705 = c[0]; 
return made(SHAPE(2426), {({ const Value t241470 = h4_94703; ({ const Value t241471[] = {t_94705}; invoke(t241470, NM(6), SITE(157250), t241471, uint32_t(1)); }); }), listed({({ const Value t241472 = k_94702; ({ const Value t241473[] = {t_94705}; invoke(t241472, NM(6), SITE(157251), t241473, uint32_t(1)); }); })})});
}
// function 150093
Value w17451(const Call& c) { (void)c;   const double S03_94776 = num(c.fn->held_()[0]); const Value u_94778 = c.fn->held_()[1]; const Value c2_94771 = c.fn->held_()[2];  Value p_94779 = c[0]; 
{ double r_94780 = 0.0;
for (; (r_94780 < 6.0); (r_94780 = (r_94780 + 1.0))) {
{ double n3_94781 = 0.0;
for (; (n3_94781 < 15.0); (n3_94781 = (n3_94781 + 1.0))) {
{
double a2_94782 = ({ double t241680 = ((S03_94776 + 0.45) + (r_94780 * 0.42)); (t241680 + (n3_94781 * 0.17)); }); double q2_94783 = (Jmod(({ double t241681 = (n3_94781 * 37.0); (t241681 + (r_94780 * 61.0)); }), 100.0) / 100.0);
if (((a2_94782 > (S03_94776 + 3.0)) || less(Value(q2_94783), u_94778, 1))) {
continue;
}
double y_94784 = ((0.95 + (r_94780 * 0.2)) + 0.2); double j_94785 = (0.05 * std::fabs(std::sin(((num(get(c2_94771, NM(104), SITE(157438))) * (6.0 + (q2_94783 * 4.0))) + (q2_94783 * 9.0)))));
(void)({ const Value t241682 = p_94779; ({ const Value t241683[] = {listed({listed({Value((a2_94782 - 0.03)), Value(((y_94784 - 0.06) + j_94785))}), listed({Value((a2_94782 - 0.05)), Value(((y_94784 + 0.05) + j_94785))})}), ({ Value t241684 = listed({TX(3887), TX(3888), TX(3578)}); element(t241684, Jmod(n3_94781, 3.0)); }), Value(0.02)}; invoke(t241682, NM(168), SITE(157439), t241683, uint32_t(3)); }); });
(void)({ const Value t241685 = p_94779; ({ const Value t241686[] = {listed({listed({Value((a2_94782 + 0.03)), Value(((y_94784 - 0.06) + j_94785))}), listed({Value((a2_94782 + 0.055)), Value(((y_94784 + 0.05) + j_94785))})}), ({ Value t241687 = listed({TX(3887), TX(3888), TX(3578)}); element(t241687, Jmod(n3_94781, 3.0)); }), Value(0.02)}; invoke(t241685, NM(168), SITE(157440), t241686, uint32_t(3)); }); });
(void)({ const Value t241688 = p_94779; ({ const Value t241689[] = {Value(a2_94782), Value(((y_94784 - 0.01) + j_94785)), Value(0.034), ({ Value t241690 = listed({TX(3887), TX(3888), TX(3578)}); element(t241690, Jmod(n3_94781, 3.0)); }), Value(0.0)}; invoke(t241688, NM(94), SITE(157441), t241689, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// on6 151168
Value w17611(const Call& c) { (void)c;     Value t_95173 = c[0]; Value a2_95174 = c[1]; Value b_95175 = c[2]; 
return Value((less(t_95173, a2_95174, 3) && less(t_95173, b_95175, 0)));
}
// function 151301
Value w17623(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_95202 = c.fn->held_()[0]; const double L2_95201 = num(c.fn->held_()[1]); const Value R3_95199 = c.fn->held_()[2]; const bool truck3_95204 = truthy(c.fn->held_()[3]); const Value day17_95203 = c.fn->held_()[4]; const Value shop2_95192 = c.fn->held_()[5];  Value p2_95207 = c[0]; 
double W8_95208 = (num(E2_95202) - L2_95201);
{ double a2_95209 = 0.0; double n3_95210 = 0.0;
for (; (a2_95209 < W8_95208); (n3_95210 = (n3_95210 + 1.0))) {
{
double b_95211 = (0.15 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_95204 && (a2_95209 > 0.3)) && (a2_95209 < 1.95))) {
(void)({ const Value t242929 = p2_95207; ({ const Value t242930[] = {Value(a2_95209), Value(0.0), Value(Jmin((b_95211 - 0.008), (W8_95208 - a2_95209))), Value(2.72), glue({TX(2366), Value(double(i32((62.0 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((34.0 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t242929, NM(108), SITE(158320), t242930, uint32_t(6)); }); });
} else {
if ((a2_95209 < 1.95)) {
(void)({ const Value t242931 = p2_95207; ({ const Value t242932[] = {Value(a2_95209), Value(2.32), Value(Jmin(b_95211, (1.95 - a2_95209))), Value(0.4), TX(6534), Value(0.0)}; invoke(t242931, NM(108), SITE(158321), t242932, uint32_t(6)); }); });
}
}
{ double e_95212 = 0.0;
for (; (e_95212 < 3.0); (e_95212 = (e_95212 + 1.0))) {
if (!((truck3_95204 && (a2_95209 > 0.3)) && (a2_95209 < 1.95))) {
(void)({ const Value t242934 = p2_95207; ({ const Value t242935[] = {listed({listed({Value(({ double t242936 = a2_95209; (t242936 + (b_95211 * num(call(R3_95199, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t242937 = a2_95209; (t242937 + (b_95211 * num(call(R3_95199, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(15005), Value(0.006)}; invoke(t242934, NM(168), SITE(158322), t242935, uint32_t(3)); }); });
}
} }
(void)(a2_95209 = (a2_95209 + b_95211));
}
} }
for (Walk t242938(listed({Value(0.55), Value(1.95)})); t242938.next();) { Value y_95213 = t242938.now();
(void)({ const Value t242939 = p2_95207; ({ const Value t242940[] = {Value((truck3_95204 ? 1.95 : 0.0)), y_95213, Value((truck3_95204 ? (W8_95208 - 1.95) : W8_95208)), Value(0.07), TX(15006), Value(0.0)}; invoke(t242939, NM(108), SITE(158323), t242940, uint32_t(6)); }); });
}
(void)({ const Value t242941 = p2_95207; ({ const Value t242942[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W8_95208 + 0.35)), Value(2.6)}), listed({Value((W8_95208 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(15007), Value(0.0)}; invoke(t242941, NM(584), SITE(158324), t242942, uint32_t(3)); }); });
{ double a2_95214 = (-0.3);
for (; (a2_95214 < (W8_95208 + 0.3)); (void)(a2_95214 = (a2_95214 + 0.09))) {
(void)({ const Value t242944 = p2_95207; ({ const Value t242945[] = {listed({listed({Value(a2_95214), Value(2.6)}), listed({({ const Value t242946[] = {Value(a2_95214), Value((W8_95208 / 2.0)), Value(0.06)}; call(G.mix25_4768, undefined, t242946, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_95214, 0.18) < 0.09) ? TX(15008) : TX(3511)), Value(0.02)}; invoke(t242944, NM(168), SITE(158325), t242945, uint32_t(3)); }); });
} }
(void)({ const Value t242947 = p2_95207; ({ const Value t242948[] = {Value((-0.35)), Value(2.55), Value((W8_95208 + 0.7)), Value(0.1), TX(6534)}; invoke(t242947, NM(108), SITE(158326), t242948, uint32_t(5)); }); });
(void)({ const Value t242949 = p2_95207; ({ const Value t242950[] = {Value(0.0), Value(3.5), Value(W8_95208), Value(3.0), TX(14998), Value(0.0)}; invoke(t242949, NM(108), SITE(158327), t242950, uint32_t(6)); }); });
if (truck3_95204) {
{
(void)({ const Value t242951 = p2_95207; ({ const Value t242952[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(6534)}; invoke(t242951, NM(108), SITE(158328), t242952, uint32_t(5)); }); });
(void)({ const Value t242953 = p2_95207; ({ const Value t242954[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(6534)}; invoke(t242953, NM(108), SITE(158329), t242954, uint32_t(5)); }); });
(void)({ const Value t242955 = p2_95207; ({ const Value t242956[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_95203, Value(0.5), 1) ? TX(15009) : TX(15010)), Value(0.0)}; invoke(t242955, NM(108), SITE(158330), t242956, uint32_t(6)); }); });
{ double n3_95215 = 0.0;
for (; (n3_95215 < 40.0); (n3_95215 = (n3_95215 + 1.0))) {
{
double a2_95216 = (0.3 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t242958 = p2_95207; ({ const Value t242959[] = {listed({listed({Value(a2_95216), Value(0.4)}), listed({Value((a2_95216 + (0.05 * (num(call(R3_95199, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_95203, Value(0.5), 1) ? TX(15011) : TX(15012)), Value(0.012)}; invoke(t242958, NM(168), SITE(158331), t242959, uint32_t(3)); }); });
}
} }
(void)({ const Value t242960 = p2_95207; ({ const Value t242961[] = {Value(1.2), Value(0.5), Value(function(w17624, "", 1, {day17_95203}, 2))}; invoke(t242960, NM(410), SITE(158332), t242961, uint32_t(3)); }); });
for (Walk t242962(listed({Value(0.62), Value(1.5)})); t242962.next();) { Value y_95218 = t242962.now();
for (Walk t242963(listed({Value(0.24)})); t242963.next();) { Value a2_95219 = t242963.now();
(void)({ const Value t242964 = p2_95207; ({ const Value t242965[] = {Value((num(a2_95219) - 0.02)), y_95218, Value(0.05), Value(0.12), TX(1607), Value(0.0)}; invoke(t242964, NM(108), SITE(158333), t242965, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t242966 = p2_95207; ({ const Value t242967[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3730), G.INK14_4772, Value(0.02)}; invoke(t242966, NM(108), SITE(158334), t242967, uint32_t(7)); }); });
{ double a2_95220 = 0.24;
for (; (a2_95220 < 1.7); (void)(a2_95220 = (a2_95220 + 0.24))) {
(void)({ const Value t242969 = p2_95207; ({ const Value t242970[] = {Value(a2_95220), Value(0.02), Value(0.22), Value(2.16), glue({TX(2366), Value(double(i32((78.0 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (num(call(R3_95199, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(76)}), Value(0.0)}; invoke(t242969, NM(108), SITE(158335), t242970, uint32_t(6)); }); });
} }
(void)({ const Value t242971 = p2_95207; ({ const Value t242972[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3564), Value(0.1)}; invoke(t242971, NM(168), SITE(158336), t242972, uint32_t(3)); }); });
for (Walk t242973(listed({Value(0.35), Value(1.85)})); t242973.next();) { Value y_95221 = t242973.now();
(void)({ const Value t242974 = p2_95207; ({ const Value t242975[] = {Value(0.24), y_95221, Value(1.46), Value(0.1), TX(3564), Value(0.0)}; invoke(t242974, NM(108), SITE(158337), t242975, uint32_t(6)); }); });
}
(void)({ const Value t242976 = p2_95207; ({ const Value t242977[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1607)}; invoke(t242976, NM(108), SITE(158338), t242977, uint32_t(5)); }); });
}
}
(void)({ const Value t242978 = p2_95207; ({ const Value t242979[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(6535)}; invoke(t242978, NM(108), SITE(158339), t242979, uint32_t(5)); }); });
{ Box* n3_95222 = box(Value(0.0));
for (bool t242980 = false;; t242980 = true) { if (t242980) { n3_95222 = box(n3_95222->v); (n3_95222->v = Value((num(n3_95222->v) + 1.0)));
 } if (!less(n3_95222->v, Value(7.0), 0)) break;
(void)({ const Value t242981 = p2_95207; ({ const Value t242982[] = {Value((2.36 + (num(n3_95222->v) * 0.235))), Value(1.66), Value(function(w17625, "", 1, {Value(reinterpret_cast<uint64_t>(n3_95222), 0)}, 2))}; invoke(t242981, NM(410), SITE(158340), t242982, uint32_t(3)); }); });
} }
{ Box* n3_95224 = box(Value(0.0));
for (bool t242983 = false;; t242983 = true) { if (t242983) { n3_95224 = box(n3_95224->v); (n3_95224->v = Value((num(n3_95224->v) + 1.0)));
 } if (!less(n3_95224->v, Value(5.0), 0)) break;
(void)({ const Value t242984 = p2_95207; ({ const Value t242985[] = {Value((2.34 + (num(n3_95224->v) * 0.24))), Value(1.28), Value(function(w17626, "", 1, {Value(reinterpret_cast<uint64_t>(n3_95224), 0)}, 2))}; invoke(t242984, NM(410), SITE(158341), t242985, uint32_t(3)); }); });
} }
(void)({ const Value t242986 = p2_95207; ({ const Value t242987[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(6535)}; invoke(t242986, NM(108), SITE(158342), t242987, uint32_t(5)); }); });
if ((({ Value t242988 = get(p2_95207, NM(117), SITE(158343)); (num(t242988) * num(get(G.Pen2_1335, NM(88), SITE(158344)))); }) > 90.0)) {
(void)({ const Value t242989 = p2_95207; ({ const Value t242990[] = {TX(15013), Value(2.95), Value(1.19), Value(0.05), TX(4106)}; invoke(t242989, NM(104), SITE(158345), t242990, uint32_t(5)); }); });
}
(void)({ const Value t242991 = p2_95207; ({ const Value t242992[] = {Value(4.35), Value(2.08), Value(function(w17627, "", 1, {shop2_95192, Value(truck3_95204)}, 2))}; invoke(t242991, NM(410), SITE(158346), t242992, uint32_t(3)); }); });
(void)({ const Value t242993 = p2_95207; ({ const Value t242994[] = {Value(4.2), Value(0.3), Value(function(w17628, "", 1, {}, 2))}; invoke(t242993, NM(410), SITE(158347), t242994, uint32_t(3)); }); });
return undefined;
}
// function 151467
Value w17646(const Call& c) { Globals& G = *now_; (void)c;   const double u_95265 = num(c.fn->held_()[0]);  Value p_95267 = c[0]; 
(void)({ const Value t243167 = p_95267; ({ const Value t243168[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(15049), G.INK14_4772, Value(0.004)}; invoke(t243167, NM(599), SITE(158456), t243168, uint32_t(7)); }); });
(void)({ const Value t243169 = p_95267; ({ const Value t243170[] = {Value(0.035), Value(0.045), Value(0.014), TX(15050), G.INK14_4772, Value(0.003)}; invoke(t243169, NM(94), SITE(158457), t243170, uint32_t(6)); }); });
(void)({ const Value t243171 = p_95267; ({ const Value t243172[] = {TX(15051), Value(0.0), TX(15052), Value(0.006)}; invoke(t243171, NM(766), SITE(158458), t243172, uint32_t(4)); }); });
(void)({ const Value t243173 = p_95267; ({ const Value t243174[] = {Value(0.05), Value(0.03), Value(0.004), TX(15053), Value(0.0)}; invoke(t243173, NM(94), SITE(158459), t243174, uint32_t(5)); }); });
if (truthy(({ const Value t243175[] = {Value(u_95265), Value(3.0), Value(5.5)}; call(G.on6_4774, undefined, t243175, uint32_t(3)); }))) {
(void)({ const Value t243176 = p_95267; ({ const Value t243177[] = {Value(0.05), Value(0.03), Value(function(w17647, "", 1, {}, 2))}; invoke(t243176, NM(410), SITE(158460), t243177, uint32_t(3)); }); });
}
return undefined;
}
// z 152313
Value f17744(double a2_95550, Value c2_95543) { 
return glue({TX(75), c2_95543, TX(25), Value(a2_95550), TX(76)});
}
// function 153263
Value w17800(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95696 = c[0]; 
return ({ const Value t244009[] = {p2_95696}; call(G.creeper_1350, undefined, t244009, uint32_t(1)); });
}
// function 153364
Value w17834(const Call& c) { (void)c;   const Value t_95785 = c.fn->held_()[0]; const Value t0_95784 = c.fn->held_()[1]; const Value x_95782 = c.fn->held_()[2]; const Value G15_95781 = c.fn->held_()[3];  Value p_95787 = c[0]; 
double u_95788 = (((num(t_95785) - num(t0_95784)) - 3.2) / 0.8); double z_95789 = (0.09 * std::sin((u_95788 * M_PI)));
(void)({ const Value t244222 = p_95787; ({ const Value t244223[] = {listed({listed({Value(((num(x_95782) - 0.42) - z_95789)), Value((num(get(G15_95781, NM(407), SITE(159165))) * 0.72))}), listed({Value(((num(x_95782) - 0.42) + z_95789)), Value((num(get(G15_95781, NM(407), SITE(159166))) * 0.72))})}), TX(259), Value(0.012)}; invoke(t244222, NM(168), SITE(159167), t244223, uint32_t(3)); }); });
(void)({ const Value t244224 = p_95787; ({ const Value t244225[] = {listed({listed({Value((num(x_95782) - 0.42)), Value(((num(get(G15_95781, NM(407), SITE(159168))) * 0.72) - z_95789))}), listed({Value((num(x_95782) - 0.42)), Value(((num(get(G15_95781, NM(407), SITE(159169))) * 0.72) + z_95789))})}), TX(259), Value(0.012)}; invoke(t244224, NM(168), SITE(159170), t244225, uint32_t(3)); }); });
return undefined;
}
// at 153481
Value w17866(const Call& c) { Globals& G = *now_; (void)c;   const Value k_95889 = c.fn->held_()[0]; const Value t0_95890 = c.fn->held_()[1]; const Value t1_95891 = c.fn->held_()[2]; const double a2_95887 = num(c.fn->held_()[3]);  Value t_95892 = c[0]; 
Value m3_95893 = ({ const Value t244535 = k_95889; ({ const Value t244536[] = {t_95892}; invoke(t244535, NM(6), SITE(159411), t244536, uint32_t(1)); }); });
return made(SHAPE(814), {listed({m3_95893}), (truthy(({ const Value t244538 = ({ const Value t244537[] = {t_95892, Value((num(t0_95890) - 0.5)), add(t1_95891, Value(2.6))}; call(G.on9_4859, undefined, t244537, uint32_t(3)); }); !truthy(t244538) ? t244538 : m3_95893; })) ? listed({Value(function(w17867, "", 1, {m3_95893, Value(a2_95887)}, 2))}) : Value(array()))});
}
// ctx 154003
Value w17944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_96064 = get(self, NM(103), SITE(159822));
return (truthy(({ Value t245007; t245007 = ({ const Value t245008 = s2_96064; if (t245008.none()) goto L245006; const Value t245009 = get(t245008, NM(768), SITE(159825)); if (t245009.none()) goto L245006; call(t245009, t245008, nullptr, uint32_t(0)); }); L245006: t245007; })) ? get(get(s2_96064, NM(167), SITE(159823)), NM(3433), SITE(159824)) : null);
}
// readable 154299
Value w17984(const Call& c) { (void)c;     Value x_96191 = c[0]; 
Value f3_96192 = get(x_96191, NM(53), SITE(160220));
(void)({ const Value t245432 = Value(function(w17985, "", 4, {x_96191, f3_96192}, 2)); set(x_96191, NM(53), t245432, SITE(160221)); t245432; });
return Value(function(w17986, "", 0, {x_96191}, 2));
}
// function 154362
Value w17989(const Call& c) { (void)c;     Value id_96207 = c[0]; Value n3_96208 = c[1]; 
return made(SHAPE(2493), {id_96207, Value((truthy(n3_96208) ? 38.0 : 8.5))});
}
// cues 154498
Value w18008(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_96253 = c.fn->held_()[0]; const Value h4_96254 = c.fn->held_()[1];  Value o_96258 = c[0]; Value now3_96259 = c[1]; Value from3_96260 = c[2]; Value to_96261 = c[3]; 
(void)({ const Value t245807 = o_96258; Value t245806 = get(t245807, NM(2323), SITE(160610)); if (!truthy(t245806)) { t245806 = construct(global(NM(433), SITE(160612)), nullptr, uint32_t(0)); set(t245807, NM(2323), t245806, SITE(160611)); } t245806; });
for (Walk t245808(get(o_96258, NM(2083), SITE(160613))); t245808.next();) { Value q2_96262 = t245808.now();
{
if (truthy(({ const Value t245813 = ({ const Value t245809 = get(o_96258, NM(2323), SITE(160614)); ({ const Value t245810[] = {q2_96262}; invoke(t245809, NM(10), SITE(160615), t245810, uint32_t(1)); }); }); truthy(t245813) ? t245813 : Value(({ double t245812 = ({ Value t245811 = element(q2_96262, 0.0); (num(t245811) - num(call(now3_96259, undefined, nullptr, uint32_t(0)))); }); less(Value(t245812), add(Value(G.AHEAD2_4886), dt_96253), 1); })); }))) {
continue;
}
(void)({ const Value t245814 = get(o_96258, NM(2323), SITE(160616)); ({ const Value t245815[] = {q2_96262}; invoke(t245814, NM(437), SITE(160617), t245815, uint32_t(1)); }); });
if ((less(element(q2_96262, 0.0), to_96261, 3) || (({ Value t245816 = element(q2_96262, 0.0); less(t245816, Value((num(from3_96260) - 0.02)), 0); }) && !({ Value t245817 = element(q2_96262, 4.0); less(t245817, add(call(now3_96259, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t245819; t245819 = ({ const Value t245820 = h4_96254; const Value t245821 = get(t245820, NM(2017), SITE(160618)); if (t245821.none()) goto L245818; ({ const Value t245822[] = {element(q2_96262, 1.0), ({ const Value t245823 = element(q2_96262, 2.0); truthy(t245823) ? t245823 : Value(0.0); }), ({ const Value t245824 = self; ({ const Value t245825[] = {element(q2_96262, 3.0)}; invoke(t245824, NM(2138), SITE(160619), t245825, uint32_t(1)); }); }), Value(function(w18009, "", 0, {q2_96262, now3_96259}, 2)), (({ Value t245826 = element(q2_96262, 4.0); equal(t245826, ({ 0.0; undefined; })); }) ? null : Value(function(w18010, "", 0, {q2_96262, now3_96259}, 2))), made(SHAPE(2499), {o_96258})}; call(t245821, t245820, t245822, uint32_t(6)); }); }); L245818: t245819; });
}
}
return undefined;
}
// function 154856
Value w18072(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_96467 = c[0]; 
return ({ const Value t246555 = p_96467; ({ const Value t246556[] = {get(get(self, NM(2015), SITE(161366)), NM(1880), SITE(161367)), Value(0.0), Value(0.0), Value(0.085), TX(15202)}; invoke(t246555, NM(104), SITE(161368), t246556, uint32_t(5)); }); });
}
// swap 155047
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96582 = c[0]; Value was_96583 = c[1]; Value next3_96584 = c[2]; 
const Value t246896 = listOf(a2_96582); Value n3_96585 = element(t246896, 0.0); Value id_96586 = element(t246896, 1.0); Value x_96587 = element(t246896, 2.0); Value w_96588 = element(t246896, 3.0); Value b_96589 = ({ const Value t246897 = get(was_96583, NM(1375), SITE(161701)); ({ const Value t246898[] = {Value(function(w18126, "", 1, {id_96586}, 2))}; invoke(t246897, NM(332), SITE(161702), t246898, uint32_t(1)); }); }); Value c2_96590 = ({ const Value t246899 = get(next3_96584, NM(1375), SITE(161703)); ({ const Value t246900[] = {Value(function(w18127, "", 1, {id_96586}, 2))}; invoke(t246899, NM(332), SITE(161704), t246900, uint32_t(1)); }); });
if ((!truthy(b_96589) || !truthy(c2_96590))) {
return ({ 0.0; undefined; });
}
if (equal(n3_96585, TX(43))) {
{
Value k_96603 = ({ const Value t246907 = ({ Value t246902; t246902 = ({ const Value t246903 = get(get(next3_96584, NM(1852), SITE(161705)), NM(1855), SITE(161706)); if (t246903.none()) goto L246901; get(t246903, NM(117), SITE(161707)); }); L246901: t246902; }); truthy(t246907) ? t246907 : ({ Value t246905; t246905 = ({ const Value t246906 = get(get(was_96583, NM(1852), SITE(161708)), NM(1855), SITE(161709)); if (t246906.none()) goto L246904; get(t246906, NM(117), SITE(161710)); }); L246904: t246905; }); }); Value say5_96604 = ({ const Value t246913 = element(({ const Value t246908[] = {x_96587, add(TX(15225), k_96603)}; call(G.about_4853, undefined, t246908, uint32_t(2)); }), 0.0); truthy(t246913) ? t246913 : ({ Value t246910; t246910 = ({ const Value t246912 = ({ const Value t246911 = element(G.DOOMED_164, k_96603); if (t246911.none()) goto L246909; get(t246911, NM(1991), SITE(161711)); }); if (t246912.none()) goto L246909; element(t246912, x_96587); }); L246909: t246910; }); });
return (truthy(({ const Value t246914 = element(G.ROOM12_4902, x_96587); !truthy(t246914) ? t246914 : say5_96604; })) ? Value(function(w18128, "", 0, {x_96587, next3_96584, id_96586, say5_96604, self}, 2)) : null);
}
}
if (equal(n3_96585, TX(1100))) {
return null;
}
Value job3_96591 = (equal(({ Value t246916; t246916 = ({ const Value t246917 = get(b_96589, NM(1841), SITE(161713)); if (t246917.none()) goto L246915; get(t246917, NM(149), SITE(161714)); }); L246915: t246916; }), TX(2586)) ? get(b_96589, NM(1841), SITE(161712)) : null);
if ((!truthy(({ const Value t246918 = listed({TX(2700), TX(147), TX(18), TX(2667)}); ({ const Value t246919[] = {n3_96585}; invoke(t246918, NM(249), SITE(161715), t246919, uint32_t(1)); }); })) && !truthy(({ const bool t246920 = equal(n3_96585, TX(2711)); !t246920 ? Value(t246920) : job3_96591; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_96585, TX(147)) && equal(w_96588, TX(2714)))) {
return null;
}
Value build8_96592 = ({ const Value t246921 = get(c2_96590, NM(428), SITE(161716)); truthy(t246921) ? t246921 : get(b_96589, NM(428), SITE(161717)); }); Value kit5_96593 = ({ const Value t246923 = build8_96592; !truthy(t246923) ? t246923 : ({ Value t246922 = G.KITS_163; element(t246922, get(build8_96592, NM(117), SITE(161718))); }); }); Value step4_96594 = (equal(n3_96585, TX(2711)) ? get(job3_96591, NM(376), SITE(161719)) : (equal(n3_96585, TX(2700)) ? ({ const Value t246927 = ({ Value t246925; t246925 = ({ const Value t246926 = get(c2_96590, NM(1841), SITE(161720)); if (t246926.none()) goto L246924; get(t246926, NM(376), SITE(161721)); }); L246924: t246925; }); truthy(t246927) ? t246927 : TX(2587); }) : (equal(n3_96585, TX(147)) ? x_96587 : (equal(n3_96585, TX(18)) ? TX(2594) : TX(652))))); bool done2_96595 = !truthy(({ Value t246929; t246929 = ({ const Value t246930 = get(c2_96590, NM(1841), SITE(161722)); if (t246930.none()) goto L246928; get(t246930, NM(37), SITE(161723)); }); L246928: t246929; })); Value who4_96596 = (equal(n3_96585, TX(147)) ? w_96588 : (equal(n3_96585, TX(18)) ? TX(2732) : TX(2726))); Value act5_96597 = (equal(step4_96594, TX(652)) ? TX(2586) : ({ Value t246932; t246932 = ({ const Value t246936 = ({ const Value t246934 = ({ const Value t246933 = kit5_96593; if (t246933.none()) goto L246931; get(t246933, NM(602), SITE(161724)); }); ({ const Value t246935[] = {Value(function(w18129, "", 1, {step4_96594}, 2))}; invoke(t246934, NM(332), SITE(161725), t246935, uint32_t(1)); }); }); if (t246936.none()) goto L246931; get(t246936, NM(1904), SITE(161726)); }); L246931: t246932; }));
if ((!truthy(act5_96597) || (equal(act5_96597, TX(2586)) && !done2_96595))) {
return null;
}
bool whole2_96598 = (equal(step4_96594, TX(652)) ? ({ Value t246937 = get(b_96589, NM(92), SITE(161727)); !equal(t246937, get(c2_96590, NM(92), SITE(161728))); }) : !!truthy(({ Value t246939; t246939 = ({ const Value t246940 = get(get(build8_96592, NM(1842), SITE(161729)), NM(1077), SITE(161730)); if (t246940.none()) goto L246938; get(t246940, NM(240), SITE(161731)); }); L246938: t246939; }))); Value room7_96599 = ({ const Value t246941 = self; ({ const Value t246942[] = {who4_96596}; invoke(t246941, NM(6), SITE(161732), t246942, uint32_t(1)); }); }); Value last3_96600 = ({ const Value t246943[] = {next3_96584}; call(G.jobShow_4491, undefined, t246943, uint32_t(1)); });
return ({ const Value t246944 = self; ({ const Value t246945[] = {next3_96584, id_96586, room7_96599, act5_96597, made(SHAPE(2519), {Value((equal(act5_96597, TX(2586)) && !whole2_96598)), (equal(step4_96594, TX(652)) ? ({ const Value t246946[] = {get(b_96589, NM(92), SITE(161733))}; call(G.engineOf_161, undefined, t246946, uint32_t(1)); }) : ({ const Value t246947[] = {get(b_96589, NM(92), SITE(161734))}; call(G.bodyOf_160, undefined, t246947, uint32_t(1)); })), (equal(step4_96594, TX(652)) ? ({ const Value t246948[] = {get(b_96589, NM(92), SITE(161735))}; call(G.bodyOf_160, undefined, t246948, uint32_t(1)); }) : get(kit5_96593, NM(1817), SITE(161736))), (equal(({ const Value t246949[] = {room7_96599}; call(G.HOST_4904, undefined, t246949, uint32_t(1)); }), who4_96596) ? null : who4_96596), Value((equal(who4_96596, TX(2730)) && !!truthy(({ Value t246951; t246951 = ({ const Value t246952 = last3_96600; if (t246952.none()) goto L246950; get(t246952, NM(3690), SITE(161737)); }); L246950: t246951; })))), Value(function(w18130, "engine", 1, {next3_96584, c2_96590, self}, 2))})}; invoke(t246944, NM(869), SITE(161738), t246945, uint32_t(5)); }); });
}
// ring4 155597
Value w18202(const Call& c) { (void)c;     Value p_96788 = c[0]; Value x_96789 = c[1]; Value y_96790 = c[2]; Value d_96791 = c[3]; Value u_96792 = c[4]; 
(void)({ const Value t247307 = p_96788; ({ const Value t247308[] = {Value((num(x_96789) - 3.0)), Value((num(y_96790) - 1.3)), Value(6.0), Value(4.0), TX(1611), Value(0.0)}; invoke(t247307, NM(108), SITE(162039), t247308, uint32_t(6)); }); });
(void)({ const Value t247309 = p_96788; ({ const Value t247310[] = {x_96789, y_96790, Value(function(w18203, "", 1, {u_96792, d_96791}, 2))}; invoke(t247309, NM(410), SITE(162040), t247310, uint32_t(3)); }); });
return undefined;
}
// play 155620
Value w18213(const Call& c) { (void)c;   const Value d_96813 = c.fn->held_()[0];  Value c2_96815 = c[0]; 
return f5608(c2_96815, d_96813);
}
// constructor 155727
Value w18227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_96847 = c[0]; Value el2_96848 = c[1]; Value snd_96849 = c[2]; 
(void)({ const Value t247444 = app_96847; set(self, NM(3339), t247444, SITE(162157)); t247444; });
(void)({ const Value t247445 = el2_96848; set(self, NM(298), t247445, SITE(162158)); t247445; });
(void)({ const Value t247446 = snd_96849; set(self, NM(882), t247446, SITE(162159)); t247446; });
Value b_96850 = ({ const Value t247449 = ({ const Value t247447 = global(NM(31), SITE(162160)); ({ const Value t247448[] = {TX(15294)}; invoke(t247447, NM(604), SITE(162161), t247448, uint32_t(1)); }); }); set(self, NM(212), t247449, SITE(162162)); t247449; });
(void)({ const Value t247450 = TX(15295); set(b_96850, NM(2242), t247450, SITE(162163)); t247450; });
(void)({ const Value t247451 = TX(15296); set(b_96850, NM(2246), t247451, SITE(162164)); t247451; });
(void)({ const Value t247454 = ({ const Value t247452 = b_96850; ({ const Value t247453[] = {TX(2365)}; invoke(t247452, NM(2264), SITE(162165), t247453, uint32_t(1)); }); }); set(self, NM(1991), t247454, SITE(162166)); t247454; });
(void)({ const Value t247458 = ({ const Value t247455[] = {({ const Value t247456 = b_96850; ({ const Value t247457[] = {TX(310)}; invoke(t247456, NM(2264), SITE(162167), t247457, uint32_t(1)); }); }), made(SHAPE(2532), {Value(function(w18228, "now", 0, {self}, 2)), Value(function(w18229, "sound", 0, {snd_96849}, 2)), Value(function(w18230, "hold", 0, {snd_96849}, 2)), Value(function(w18231, "tick", 1, {snd_96849}, 2))})}; construct(G.Film_4959, t247455, uint32_t(2)); }); set(self, NM(489), t247458, SITE(162168)); t247458; });
(void)({ Value t247460 = get(self, NM(489), SITE(162169)); ({ const Value t247459 = Value(function(w18232, "", 1, {app_96847, self}, 2)); set(t247460, NM(3780), t247459, SITE(162170)); t247459; }); });
(void)({ const Value t247461 = b_96850; ({ const Value t247462[] = {TX(4153), Value(function(w18233, "", 1, {self}, 2))}; invoke(t247461, NM(2247), SITE(162171), t247462, uint32_t(2)); }); });
return self;
}
// who3 155865
Value w18255(const Call& c) { Globals& G = *now_; (void)c;     Value p_96894 = c[0]; Value m3_96895 = c[1]; Value look7_96896 = c[2]; Value T4_96897 = c[3]; 
return ({ const Value t247660[] = {p_96894, get(m3_96895, NM(0), SITE(162332)), ({ const Value t247661 = get(m3_96895, NM(33), SITE(162333)); truthy(t247661) ? t247661 : Value(0.0); }), Value(function(w18256, "", 2, {look7_96896, m3_96895, T4_96897}, 2))}; call(G.px2_4978, undefined, t247660, uint32_t(4)); });
}
// over 155961
Value w18273(const Call& c) { Globals& G = *now_; (void)c;     Value p_96981 = c[0]; Value c2_96982 = c[1]; 
(void)({ const Value t247801 = p_96981; ({ const Value t247802[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15334), Value(0.0)}; invoke(t247801, NM(108), SITE(162386), t247802, uint32_t(6)); }); });
(void)({ const Value t247803 = p_96981; ({ const Value t247804[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(15335), Value(0.04)}; invoke(t247803, NM(168), SITE(162387), t247804, uint32_t(3)); }); });
if (truthy(get(c2_96982, NM(429), SITE(162388)))) {
{
(void)({ const Value t247805 = p_96981; ({ const Value t247806[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(15336), Value(0.0)}; invoke(t247805, NM(108), SITE(162389), t247806, uint32_t(6)); }); });
(void)({ const Value t247807 = p_96981; ({ const Value t247808[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(15335), Value(0.04)}; invoke(t247807, NM(168), SITE(162390), t247808, uint32_t(3)); }); });
}
}
(void)({ const Value t247809 = p_96981; ({ const Value t247810[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15337), Value(0.0)}; invoke(t247809, NM(599), SITE(162391), t247810, uint32_t(6)); }); });
(void)({ const Value t247811 = p_96981; ({ const Value t247812[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM23_4976, Value(0.42)}; invoke(t247811, NM(288), SITE(162392), t247812, uint32_t(5)); }); });
(void)({ const Value t247813 = p_96981; ({ const Value t247814[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM23_4976, Value(0.13), Value(2.2)}; invoke(t247813, NM(288), SITE(162393), t247814, uint32_t(6)); }); });
return undefined;
}
// hem 155990
double f18276(Value a2_96995, Value u_96988) { 
return ({ double t247880 = ({ double t247877 = (0.2 + (0.035 * std::sin((num(a2_96995) * 5.1)))); (t247877 + (0.02 * std::sin(((num(a2_96995) * 11.0) + 1.0)))); }); (t247880 + ({ double t247879 = (0.05 * std::sin(({ double t247878 = (num(u_96988) * 9.0); (t247878 + (num(a2_96995) * 2.0)); }))); (t247879 * Jmin(1.0, (num(u_96988) * 6.0))); })); });
}
// function 156296
Value w18310(const Call& c) { (void)c;   const Value p_97183 = c.fn->held_()[0];  Value a2_97203 = c[0]; 
(void)({ const Value t248302 = p_97183; ({ const Value t248303[] = {Value((num(a2_97203) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(15407)}; invoke(t248302, NM(108), SITE(162632), t248303, uint32_t(5)); }); });
(void)({ const Value t248304 = p_97183; ({ const Value t248305[] = {listed({listed({a2_97203, Value(0.3)}), listed({a2_97203, Value(4.7)})}), TX(15408), Value(0.1)}; invoke(t248304, NM(223), SITE(162633), t248305, uint32_t(3)); }); });
(void)({ const Value t248306 = p_97183; ({ const Value t248307[] = {listed({listed({Value((num(a2_97203) - 0.62)), Value(4.74)}), listed({add(a2_97203, Value(0.62)), Value(4.74)})}), TX(15408), Value(0.07)}; invoke(t248306, NM(223), SITE(162634), t248307, uint32_t(3)); }); });
for (Walk t248308(listed({Value((-1.0)), Value(1.0)})); t248308.next();) { Value s2_97204 = t248308.now();
(void)({ const Value t248309 = p_97183; ({ const Value t248310[] = {listed({listed({add(a2_97203, Value((num(s2_97204) * 0.42))), Value(4.7)}), listed({add(a2_97203, Value((num(s2_97204) * 0.95))), Value(4.62)}), listed({add(a2_97203, Value((num(s2_97204) * 0.95))), Value(4.84)}), listed({add(a2_97203, Value((num(s2_97204) * 0.42))), Value(4.86)})}), TX(1661)}; invoke(t248309, NM(584), SITE(162635), t248310, uint32_t(2)); }); });
}
return undefined;
}
// function 156539
Value w18345(const Call& c) { (void)c;     Value p2_97335 = c[0]; 
return ({ const Value t248720 = p2_97335; ({ const Value t248721[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t248720, NM(288), SITE(162899), t248721, uint32_t(6)); }); });
}
// key 157345
Value w18425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_97745 = ({ const Value t249889 = get(get(self, NM(3400), SITE(164001)), NM(1922), SITE(164002)); truthy(t249889) ? t249889 : Value(0.0); }); double turn4_97746 = (truthy(get(self, NM(3807), SITE(164003))) ? 1.0 : 0.0);
(void)({ const Value t249893 = (truthy(get(self, NM(502), SITE(164006))) ? Value(0.0) : ({ Value t249892 = ({ const Value t249890 = get(self, NM(3213), SITE(164004)); truthy(t249890) ? t249890 : Value(0.0); }); add(t249892, Value(((turn4_97746 - num(({ const Value t249891 = get(self, NM(3213), SITE(164005)); truthy(t249891) ? t249891 : Value(0.0); }))) * 0.3))); })); set(self, NM(3213), t249893, SITE(164007)); t249893; });
Value q2_97747 = get(self, NM(3213), SITE(164008)); double z_97748 = (0.012 * num(a2_97745));
(void)({ const Value t249894 = self; ({ const Value t249895[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t249894, NM(3820), SITE(164009), t249895, uint32_t(6)); }); });
(void)({ const Value t249896 = self; ({ const Value t249897[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t249896, NM(3820), SITE(164010), t249897, uint32_t(6)); }); });
for (Walk t249898(listed({Value(0.0), Value(0.004), Value(0.008)})); t249898.next();) { Value e_97749 = t249898.now();
(void)({ const Value t249899 = self; ({ const Value t249900[] = {Value(0.0), add(e_97749, Value(z_97748)), Value(function(w18426, "", 1, {e_97749, q2_97747}, 2))}; invoke(t249899, NM(1174), SITE(164011), t249900, uint32_t(3)); }); });
}
(void)({ const Value t249901 = self; ({ const Value t249902[] = {Value(0.0), Value((0.006 + z_97748)), Value(function(w18428, "", 1, {}, 2))}; invoke(t249901, NM(1174), SITE(164012), t249902, uint32_t(3)); }); });
(void)({ const Value t249903 = self; ({ const Value t249904[] = {Value(0.0), Value((0.007 + z_97748)), Value(function(w18429, "", 1, {q2_97747}, 2))}; invoke(t249903, NM(1174), SITE(164013), t249904, uint32_t(3)); }); });
return undefined;
}
// slipsOf 157515
Value w18468(const Call& c) { Globals& G = *now_; (void)c;     Value moves_97889 = c[0]; 
Value l_97890 = ({ const Value t250142 = moves_97889; ({ const Value t250143[] = {Value(function(w18469, "", 1, {}, 2))}; invoke(t250142, NM(4), SITE(164116), t250143, uint32_t(1)); }); });
if (({ Value t250144 = lengthOf(l_97890, SITE(164117)); less(t250144, Value(G.MOST15_5062), 2); })) {
return l_97890;
}
Value o_97891 = ({ const Value t250146 = ({ Arr* t250145 = array(1); spread(t250145, l_97890); Value{t250145}; }); ({ const Value t250147[] = {Value(function(w18470, "", 2, {}, 2))}; invoke(t250146, NM(21), SITE(164118), t250147, uint32_t(1)); }); }); Value keep4_97892 = ({ const Value t250148[] = {({ const Value t250151 = ({ const Value t250149 = o_97891; ({ const Value t250150[] = {Value(function(w18471, "", 1, {}, 2))}; invoke(t250149, NM(4), SITE(164119), t250150, uint32_t(1)); }); }); ({ const Value t250152[] = {Value(0.0), Value((G.MOST15_5062 - 1.0))}; invoke(t250151, NM(197), SITE(164120), t250152, uint32_t(2)); }); })}; construct(global(NM(433), SITE(164121)), t250148, uint32_t(1)); }); Value rest5_97893 = ({ const Value t250155 = ({ const Value t250153 = l_97890; ({ const Value t250154[] = {Value(function(w18472, "", 1, {keep4_97892}, 2))}; invoke(t250153, NM(4), SITE(164122), t250154, uint32_t(1)); }); }); ({ const Value t250156[] = {Value(function(w18473, "", 2, {}, 2)), Value(0.0)}; invoke(t250155, NM(478), SITE(164123), t250156, uint32_t(2)); }); });
return ({ Arr* t250157 = array(2); spread(t250157, ({ const Value t250158 = l_97890; ({ const Value t250159[] = {Value(function(w18474, "", 1, {keep4_97892}, 2))}; invoke(t250158, NM(4), SITE(164124), t250159, uint32_t(1)); }); })); spread(t250157, (truthy(rest5_97893) ? listed({listed({TX(2619), rest5_97893})}) : Value(array()))); Value{t250157}; });
}
// function 158476
Value w18596(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98426 = c[0]; 
(void)({ const Value t251470 = p2_98426; ({ const Value t251471[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(14648), G.INK21_5095, Value(0.02)}; invoke(t251470, NM(108), SITE(164996), t251471, uint32_t(7)); }); });
(void)({ const Value t251472 = p2_98426; ({ const Value t251473[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(15751)}; invoke(t251472, NM(584), SITE(164997), t251473, uint32_t(2)); }); });
{ double i_98427 = 0.0;
for (; (i_98427 < 12.0); (i_98427 = (i_98427 + 1.0))) {
(void)({ const Value t251475 = p2_98426; ({ const Value t251476[] = {Value(((-0.15) + (Jmod(i_98427, 4.0) * 0.075))), Value((0.14 + (double(i32((i_98427 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_98427 > 7.0) ? TX(15307) : TX(1618)), Value(0.0)}; invoke(t251475, NM(108), SITE(164998), t251476, uint32_t(6)); }); });
} }
(void)({ const Value t251477 = p2_98426; ({ const Value t251478[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(6592), G.INK21_5095, Value(0.01)}; invoke(t251477, NM(108), SITE(164999), t251478, uint32_t(7)); }); });
(void)({ const Value t251479 = p2_98426; ({ const Value t251480[] = {TX(15752), Value(0.07), Value(0.325), Value(0.07), TX(15753), TX(32), Value(600.0)}; invoke(t251479, NM(104), SITE(165000), t251480, uint32_t(7)); }); });
return undefined;
}
// live 158570
Value w18607(const Call& c) { Globals& G = *now_; (void)c;   const double T4_98478 = num(c.fn->held_()[0]); const double C4_98480 = num(c.fn->held_()[1]); const Value q2_98476 = c.fn->held_()[2]; const bool big3_98477 = truthy(c.fn->held_()[3]); const double V3_98479 = num(c.fn->held_()[4]);  Value p_98487 = c[0]; Value t_98488 = c[1]; 
for (Walk t251619(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t251619.next();) { const Value t251620 = listOf(t251619.now()); Value a2_98490 = element(t251620, 0.0); Value b_98491 = element(t251620, 1.0); Value i_98492 = element(t251620, 2.0); Value y_98493 = element(t251620, 3.0);
{
double u_98494 = ((num(t_98488) - num(a2_98490)) / 1.5);
if (((u_98494 > 0.0) && (u_98494 < 1.0))) {
(void)({ const Value t251621 = p_98487; ({ const Value t251622[] = {i_98492, (less(b_98491, Value(0.0), 1) ? ({ const Value t251623[] = {Value((-3.0)), Value(14.0), Value(u_98494)}; call(G.mix38_5097, undefined, t251623, uint32_t(3)); }) : ({ const Value t251624[] = {Value(14.0), Value((-3.0)), Value(u_98494)}; call(G.mix38_5097, undefined, t251624, uint32_t(3)); })), y_98493, Value(0.9), made(SHAPE(2559), {Value(1.0), b_98491, Value(1.0), Value((num(t_98488) * 40.0)), Value(1.0)})}; invoke(t251621, NM(910), SITE(165060), t251622, uint32_t(5)); }); });
}
}
}
(void)({ const Value t251625 = p_98487; ({ const Value t251626[] = {Value(T4_98478), Value(2.4), Value(0.5), Value(0.07)}; invoke(t251625, NM(289), SITE(165061), t251626, uint32_t(4)); }); });
double lean5_98489 = 0.03;
(void)({ const Value t251627 = p_98487; ({ const Value t251628[] = {Value((T4_98478 + 0.3)), Value(0.3), Value(function(w18608, "", 1, {Value(C4_98480), q2_98476}, 2)), Value((-lean5_98489))}; invoke(t251627, NM(410), SITE(165062), t251628, uint32_t(4)); }); });
(void)({ const Value t251629 = p_98487; ({ const Value t251630[] = {Value((T4_98478 + 0.1)), Value(0.0), Value(function(w18609, "", 1, {}, 2))}; invoke(t251629, NM(410), SITE(165063), t251630, uint32_t(3)); }); });
if (big3_98477) {
(void)({ const Value t251631[] = {p_98487, get(q2_98476, NM(3059), SITE(165064)), Value((V3_98479 + (num(({ const Value t251632[] = {get(q2_98476, NM(3059), SITE(165065))}; call(G.long2_5107, undefined, t251632, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5109, undefined, t251631, uint32_t(4)); });
} else {
{
(void)({ const Value t251633 = p_98487; ({ const Value t251634[] = {Value((V3_98479 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t251633, NM(289), SITE(165066), t251634, uint32_t(4)); }); });
(void)({ const Value t251635 = p_98487; ({ const Value t251636[] = {glue({TX(1625), Value(V3_98479), TX(15779), Value((V3_98479 + 5.0)), TX(15780), Value((V3_98479 + 0.12)), TX(1507), Value(V3_98479), TX(15781), Value(V3_98479), TX(15782)}), ({ const Value t251637 = p_98487; ({ const Value t251638[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(15783)}), listed({Value(0.6), TX(15029)}), listed({Value(1.0), TX(15741)})}; invoke(t251637, NM(201), SITE(165067), t251638, uint32_t(7)); }); })}; invoke(t251635, NM(766), SITE(165068), t251636, uint32_t(2)); }); });
(void)({ const Value t251639 = p_98487; ({ const Value t251640[] = {Value(V3_98479), Value(0.34), Value(5.0), Value(0.14), TX(5232)}; invoke(t251639, NM(108), SITE(165069), t251640, uint32_t(5)); }); });
(void)({ const Value t251641 = p_98487; ({ const Value t251642[] = {Value((V3_98479 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(15784), G.INK21_5095, Value(0.04)}; invoke(t251641, NM(108), SITE(165070), t251642, uint32_t(7)); }); });
(void)({ const Value t251643 = p_98487; ({ const Value t251644[] = {listed({listed({Value((V3_98479 + 1.7)), Value(0.5)}), listed({Value((V3_98479 + 1.7)), Value(2.1)})}), TX(3856), Value(0.015)}; invoke(t251643, NM(168), SITE(165071), t251644, uint32_t(3)); }); });
(void)({ const Value t251645 = p_98487; ({ const Value t251646[] = {Value((V3_98479 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3567)}; invoke(t251645, NM(108), SITE(165072), t251646, uint32_t(5)); }); });
(void)({ const Value t251647 = p_98487; ({ const Value t251648[] = {Value((V3_98479 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(15785)}; invoke(t251647, NM(108), SITE(165073), t251648, uint32_t(5)); }); });
(void)({ const Value t251649 = p_98487; ({ const Value t251650[] = {Value((V3_98479 + 1.25)), Value(0.33), Value(0.33), TX(4884)}; invoke(t251649, NM(94), SITE(165074), t251650, uint32_t(4)); }); });
(void)({ const Value t251651 = p_98487; ({ const Value t251652[] = {Value((V3_98479 + 1.25)), Value(0.33), Value(0.18), TX(1679)}; invoke(t251651, NM(94), SITE(165075), t251652, uint32_t(4)); }); });
}
}
(void)({ const Value t251653[] = {p_98487, Value((big3_98477 ? 2.75 : 6.35)), get(q2_98476, NM(1), SITE(165076)), ({ Obj* t251654 = object(5); t251654->put(NM(104), t_98488); t251654->put(NM(95), ((less(t_98488, Value(4.1), 1) && less(t_98488, Value(6.2), 0)) ? TX(699) : TX(725))); t251654->put(NM(10), TX(49)); t251654->put(NM(96), Value((-1.0))); copyInto(t251654, ((less(t_98488, Value(4.1), 1) && less(t_98488, Value(6.2), 0)) ? made(SHAPE(2560), {TX(725), made(SHAPE(2561), {Value(({ double t251657 = (0.3 * num(({ const Value t251655[] = {t_98488, Value(4.1), Value(4.6)}; call(G.st3_5052, undefined, t251655, uint32_t(3)); }))); (t251657 * (1.0 - num(({ const Value t251656[] = {t_98488, Value(5.7), Value(6.2)}; call(G.st3_5052, undefined, t251656, uint32_t(3)); })))); })), Value(({ double t251660 = (0.12 * num(({ const Value t251658[] = {t_98488, Value(4.1), Value(4.6)}; call(G.st3_5052, undefined, t251658, uint32_t(3)); }))); (t251660 * (1.0 - num(({ const Value t251659[] = {t_98488, Value(5.7), Value(6.2)}; call(G.st3_5052, undefined, t251659, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t251654}; })}; call(G.man2_5105, undefined, t251653, uint32_t(4)); });
(void)({ const Value t251661[] = {p_98487, t_98488, Value(11.0), Value(26.0)}; call(G.splash_5111, undefined, t251661, uint32_t(4)); });
(void)({ const Value t251662[] = {p_98487, t_98488, Value(11.0), Value(2.8), Value(90.0), get(q2_98476, NM(86), SITE(165077))}; call(G.rain_5110, undefined, t251662, uint32_t(6)); });
return undefined;
}
// throw 158697
Value w18621(const Call& c) { (void)c;     Value q2_98528 = c[0]; 
return made(SHAPE(2568), {Value(9.4), Value(8.0), listed({TX(3093), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4148), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(683), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6356), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4340), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w18622, "live", 2, {q2_98528}, 2))});
}
// box 159168
Value w18703(const Call& c) { (void)c;     Value q2_98731 = c[0]; 
return made(SHAPE(2575), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4161), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(457), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3682), Value((-10.0)), Value(0.2)})}), Value(function(w18704, "back", 3, {}, 2)), Value(function(w18708, "live", 2, {}, 2))});
}
// function 159497
Value w18759(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98860 = c.fn->held_()[0]; const bool T4_98861 = truthy(c.fn->held_()[1]); const Value y02_98863 = c.fn->held_()[2]; const Value draw4_98862 = c.fn->held_()[3]; const Value big3_98864 = c.fn->held_()[4]; const Value t_98878 = c.fn->held_()[5]; const double foot7_98867 = num(c.fn->held_()[6]); const Value bw_98865 = c.fn->held_()[7]; const Value bh_98866 = c.fn->held_()[8];  Value p2_98879 = c[0]; 
(void)({ const Value t252771 = p2_98879; ({ const Value t252772[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t252771, NM(289), SITE(165491), t252772, uint32_t(3)); }); });
if (equal(get(q2_98860, NM(1855), SITE(165492)), TX(2500))) {
{
(void)({ const Value t252773 = p2_98879; ({ const Value t252774[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(15913)}; invoke(t252773, NM(584), SITE(165493), t252774, uint32_t(2)); }); });
(void)({ const Value t252775 = p2_98879; ({ const Value t252776[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(15913)}; invoke(t252775, NM(584), SITE(165494), t252776, uint32_t(2)); }); });
}
} else {
{
for (Walk t252777(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t252777.next();) { Value a2_98880 = t252777.now();
(void)({ const Value t252778 = p2_98879; ({ const Value t252779[] = {a2_98880, Value(0.0), Value(0.14), Value(0.09), TX(15913)}; invoke(t252778, NM(108), SITE(165495), t252779, uint32_t(5)); }); });
}
(void)({ const Value t252780 = p2_98879; ({ const Value t252781[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(15047)}; invoke(t252780, NM(108), SITE(165496), t252781, uint32_t(5)); }); });
}
}
if (T4_98861) {
(void)({ const Value t252782 = p2_98879; ({ const Value t252783[] = {Value(0.0), Value(0.13), Value(function(w18760, "", 1, {}, 2))}; invoke(t252782, NM(410), SITE(165497), t252783, uint32_t(3)); }); });
} else {
{
(void)({ const Value t252784 = p2_98879; ({ const Value t252785[] = {Value(0.0), y02_98863, Value(function(w18761, "", 1, {draw4_98862}, 2)), Value(0.0), big3_98864}; invoke(t252784, NM(410), SITE(165498), t252785, uint32_t(5)); }); });
Value u_98882 = ({ const Value t252786[] = {Value(((num(t_98878) - 2.4) / 2.0))}; call(G.clamp50_5096, undefined, t252786, uint32_t(1)); });
if (less(u_98882, Value(1.0), 0)) {
(void)({ const Value t252787 = p2_98879; ({ const Value t252788[] = {Value(0.0), Value(foot7_98867), Value(function(w18762, "", 1, {bw_98865, bh_98866, u_98882, big3_98864, t_98878}, 2)), Value(0.0), big3_98864}; invoke(t252787, NM(410), SITE(165499), t252788, uint32_t(5)); }); });
} else {
(void)({ const Value t252789 = p2_98879; ({ const Value t252790[] = {Value(1.35), Value(0.0), Value(function(w18763, "", 1, {}, 2))}; invoke(t252789, NM(410), SITE(165500), t252790, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 159570
Value w18774(const Call& c) { Globals& G = *now_; (void)c;   const double W8_98901 = num(c.fn->held_()[0]); const double H6_98902 = num(c.fn->held_()[1]);  Value p3_98911 = c[0]; 
(void)({ const Value t252858 = p3_98911; ({ const Value t252859[] = {TX(15944), Value((W8_98901 / 2.0)), Value((H6_98902 - 0.052)), Value(0.026), TX(15945)}; invoke(t252858, NM(104), SITE(165525), t252859, uint32_t(5)); }); });
for (Walk t252860(listed({Value(0.02), Value(0.19), Value(0.36)})); t252860.next();) { Value a2_98912 = t252860.now();
(void)({ const Value t252861[] = {p3_98911, a2_98912, Value((H6_98902 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines2_5127, undefined, t252861, uint32_t(5)); });
}
return undefined;
}
// pick5 159631
Value w18782(const Call& c) { (void)c;     Value d_98927 = c[0]; 
return (equal(get(d_98927, NM(117), SITE(165554)), TX(2607)) ? add(TX(2607), ({ const Value t252923 = get(d_98927, NM(1180), SITE(165552)); truthy(t252923) ? t252923 : TX(197); })) : get(d_98927, NM(117), SITE(165553)));
}
// evening 160190
Value w18890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t253764 = std::floor((chance() * 1000000000.0)); set(self, NM(86), Value(t253764), SITE(166485)); t253764; });
Value u_99141 = ({ const Value t253765 = self; ({ const Value t253766[] = {TX(2807)}; invoke(t253765, NM(3425), SITE(166486), t253766, uint32_t(1)); }); }); Value l_99142 = get(({ const Value t253767 = self; ({ const Value t253768[] = {TX(2806)}; invoke(t253767, NM(3425), SITE(166487), t253768, uint32_t(1)); }); }), NM(1691), SITE(166488)); Value own8_99144 = element(get(u_99141, NM(1375), SITE(166489)), 0.0); Value quick2_99145 = ({ Value t253770; t253770 = ({ const Value t253773 = ({ const Value t253771 = l_99142; ({ const Value t253772[] = {Value(function(w18892, "", 1, {}, 2))}; invoke(t253771, NM(332), SITE(166490), t253772, uint32_t(1)); }); }); if (t253773.none()) goto L253769; get(t253773, NM(910), SITE(166491)); }); L253769: t253770; }); Value all6_99146 = ({ const Value t253774 = get(get(self, NM(3339), SITE(166492)), NM(240), SITE(166493)); truthy(t253774) ? t253774 : get(get(self, NM(3339), SITE(166494)), NM(1375), SITE(166495)); });
(void)({ const Value t253775 = get(self, NM(3825), SITE(166496)); ({ const Value t253776[] = {made(SHAPE(2619), {G.STARTS_4399, ({ Obj* t253777 = object(2); copyInto(t253777, f18891(own8_99144)); t253777->put(NM(2185), f4782(u_99141, own8_99144)); Value{t253777}; }), ({ const Value t253778 = l_99142; ({ const Value t253779[] = {Value(function(w18893, "", 1, {}, 2))}; invoke(t253778, NM(41), SITE(166497), t253779, uint32_t(1)); }); }), (truthy(quick2_99145) ? f18891(quick2_99145) : made(SHAPE(2516), {Value(9.0), Value(0.0)})), Value(function(w18894, "info", 1, {all6_99146}, 2))})}; invoke(t253775, NM(427), SITE(166498), t253776, uint32_t(1)); }); });
return undefined;
}
// function 160201
Value w18900(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_99162 = c.fn->held_()[0];   
return ({ const Value t253891 = ({ const Value t253889 = get(g_99162, NM(1879), SITE(166625)); ({ const Value t253890[] = {Value(function(w18901, "", 1, {self}, 2))}; invoke(t253889, NM(41), SITE(166626), t253890, uint32_t(1)); }); }); ({ const Value t253892[] = {TX(26)}; invoke(t253891, NM(42), SITE(166627), t253892, uint32_t(1)); }); });
}
// function 160223
Value w18913(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99189 = c[0]; 
return ({ const Value t253948 = self; ({ const Value t253949[] = {c2_99189}; invoke(t253948, NM(1363), SITE(166668), t253949, uint32_t(1)); }); });
}
// function 160232
Value w18919(const Call& c) { (void)c;     Value c2_99203 = c[0]; 
return get(c2_99203, NM(1889), SITE(166749));
}
// function 161681
Value w19156(const Call& c) { (void)c;     Value d_99524 = c[0]; 
return get(d_99524, NM(18), SITE(168058));
}
// function 162038
Value w19241(const Call& c) { Globals& G = *now_; (void)c;     Value e_99636 = c[0]; 
if ((equal(get(get(e_99636, NM(3357), SITE(168567)), NM(1), SITE(168568)), TX(16712)) && !truthy(get(get(e_99636, NM(3357), SITE(168569)), NM(475), SITE(168570))))) {
{
(void)({ Value t255960 = get(e_99636, NM(3357), SITE(168576)); ({ const Value t255959 = (truthy(({ const Value t255957 = regex(TX(16387), ""); ({ const Value t255958[] = {get(get(G.drivers_4108, NM(919), SITE(168573)), NM(18), SITE(168574))}; invoke(t255957, NM(196), SITE(168575), t255958, uint32_t(1)); }); })) ? TX(26) : get(get(G.drivers_4108, NM(919), SITE(168571)), NM(18), SITE(168572))); set(t255960, NM(475), t255959, SITE(168577)); t255959; }); });
(void)({ Value t255962 = get(e_99636, NM(3357), SITE(168580)); ({ const Value t255961 = get(get(G.drivers_4108, NM(919), SITE(168578)), NM(18), SITE(168579)); set(t255962, NM(3858), t255961, SITE(168581)); t255961; }); });
}
}
return undefined;
}
// pick 162209
Value w19263(const Call& c) { Globals& G = *now_; (void)c;     Value i_99650 = c[0]; 
(void)({ const Value t256002 = i_99650; set(G.S36_5175, NM(92), t256002, SITE(168625)); t256002; });
(void)f5648(undefined);
(void)f5661();
return undefined;
}
// function 162413
Value w19346(const Call& c) { Globals& G = *now_; (void)c;      
return f5690(G.last5_5306, undefined);
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f21, "draw.js:143 quick"},
{(const void*)f230, "window.js:20 ink"},
{(const void*)w293, "road.js:129 function"},
{(const void*)f427, "roadfine.js:63 rider"},
{(const void*)f429, "roadfine.js:65 at14"},
{(const void*)w533, "figure.js:193 cig"},
{(const void*)w558, "figure.js:196 cane"},
{(const void*)f616, "fauna.js:156 headAt"},
{(const void*)f618, "fauna.js:159 horn3"},
{(const void*)f742, "stationroom.js:84 rows3"},
{(const void*)w786, "roadstop.js:55 function"},
{(const void*)w902, "stationlocal.js:80 function"},
{(const void*)w919, "stationlocal.js:91 function"},
{(const void*)g920, "stationlocal.js:92 function"}, {(const void*)w920, "stationlocal.js:92 function"},
{(const void*)w929, "stationlocal.js:94 function"},
{(const void*)w945, "stationlocal.js:109 function"},
{(const void*)g994, "stationlocal.js:131 function"}, {(const void*)w994, "stationlocal.js:131 function"},
{(const void*)g1078, "stationwild.js:22 function"}, {(const void*)w1078, "stationwild.js:22 function"},
{(const void*)g1122, "stationwild.js:42 function"}, {(const void*)w1122, "stationwild.js:42 function"},
{(const void*)g1219, "stationrest.js:53 function"}, {(const void*)w1219, "stationrest.js:53 function"},
{(const void*)w1265, "stationrest.js:71 function"},
{(const void*)g1308, "stationmoonrest.js:38 function"}, {(const void*)w1308, "stationmoonrest.js:38 function"},
{(const void*)w1369, "stationmoon.js:20 function"},
{(const void*)w1553, "carart.js:1235 arc"},
{(const void*)f1683, "clouds.js:204 high4"},
{(const void*)f1690, "clouds.js:244 lowFog"},
{(const void*)w1747, "roadcut.js:19 function"},
{(const void*)f1822, "roadpaint.js:57 ink"},
{(const void*)f1887, "light.js:86 r"},
{(const void*)w1898, "light.js:121 function"},
{(const void*)f2073, "roadview.js:572 stones"},
{(const void*)f2094, "roadview.js:596 lift6"},
{(const void*)w2095, "roadview.js:597 function"},
{(const void*)f2207, "roadview.js:261 inCut"},
{(const void*)w2240, "roadview.js:549 function"},
{(const void*)w2243, "roadview.js:554 function"},
{(const void*)w2246, "roadview.js:561 tracks"},
{(const void*)w2283, "roadview.js:777 function"},
{(const void*)f2295, "alpsland.js:41 h4"},
{(const void*)f2319, "tow.js:13 on"},
{(const void*)w2328, "nevadaview.js:76 function"},
{(const void*)w2330, "nevadaview.js:77 function"},
{(const void*)f2402, "nevadaland.js:66 r"},
{(const void*)f2411, "nevadaland.js:103 hotel"},
{(const void*)w2441, "nevadaland.js:158 function"},
{(const void*)f2491, "nevadacity.js:152 skyrow"},
{(const void*)f2613, "africamarket.js:91 r"}, {(const void*)w2613, "africamarket.js:91 r"},
{(const void*)f2641, "asiaview.js:117 put5"},
{(const void*)f2720, "asiaplaces.js:78 either3"},
{(const void*)f2755, "africaplaces.js:40 snowcaps"},
{(const void*)f2805, "floridaview.js:78 r"},
{(const void*)w2851, "floridaview.js:339 function"},
{(const void*)f2909, "moonlock.js:15 locksFor"},
{(const void*)w2926, "moonlock.js:59 function"},
{(const void*)f3092, "mooncity.js:188 r"},
{(const void*)w3141, "mooncity.js:248 function"},
{(const void*)f3156, "moonsky.js:33 put2"},
{(const void*)f3162, "moonsky.js:54 nebula"},
{(const void*)w3176, "moonlockview.js:42 function"},
{(const void*)w3188, "moonlockview.js:89 function"},
{(const void*)f3272, "dreamview.js:169 r"}, {(const void*)w3272, "dreamview.js:169 r"},
{(const void*)f3311, "japankit.js:168 h4"},
{(const void*)f3316, "japankit.js:172 X2"},
{(const void*)f3331, "japantokyo.js:46 put5"},
{(const void*)f3363, "japantokyo.js:127 put5"}, {(const void*)w3363, "japantokyo.js:127 put5"},
{(const void*)f3534, "japanroad.js:23 trails"},
{(const void*)w3556, "mould.js:14 lineTo"},
{(const void*)f3634, "portal.js:32 mouth"},
{(const void*)f3669, "bridges.js:37 mid6"},
{(const void*)f3702, "sites.js:146 digits"},
{(const void*)w3736, "mend.js:19 function"},
{(const void*)f3796, "form3.js:99 faces2"},
{(const void*)w3892, "form3.js:180 function"},
{(const void*)f4015, "lines.js:17 pt"},
{(const void*)f4039, "tokyo.js:41 poles2"},
{(const void*)w4198, "solid.js:60 function"},
{(const void*)w4221, "solid.js:70 function"},
{(const void*)f4571, "builder.js:129 asking2"},
{(const void*)f4577, "builder.js:14 here3"},
{(const void*)f4585, "builder.js:15 dream2"},
{(const void*)w4875, "career.js:873 function"},
{(const void*)f4962, "shopmarta.js:10 M7"},
{(const void*)w5248, "shopshed.js:138 function"},
{(const void*)w5268, "shopshed.js:173 function"},
{(const void*)w5307, "shopshed.js:224 view"},
{(const void*)w5335, "shopshed.js:254 function"},
{(const void*)w5351, "shopshed.js:263 fx"},
{(const void*)w5367, "shopshed.js:280 function"},
{(const void*)w5485, "shopacts.js:103 at"},
{(const void*)w5487, "shopacts.js:105 function"},
{(const void*)f5608, "shopbig.js:40 book"},
{(const void*)w5619, "shopbig.js:54 function"},
{(const void*)f5648, "main.js:53 applyCar"}, {(const void*)w5648, "main.js:53 applyCar"},
{(const void*)f5689, "main.js:283 look6"}, {(const void*)w5689, "main.js:283 look6"},
{(const void*)w5730, "shim.js:2 getElementById"},
{(const void*)w5739, "report.js:10 clear"},
{(const void*)w5841, "motion.js:97 trailOf"},
{(const void*)w5912, "draw.js:148 held"},
{(const void*)w5952, "draw.js:212 function"},
{(const void*)w6010, "dials2.js:65 function"},
{(const void*)w6036, "dials2.js:152 live"},
{(const void*)w6184, "dials.js:66 path"},
{(const void*)w6333, "dials.js:364 function"},
{(const void*)w6387, "dials.js:417 function"},
{(const void*)w6495, "water.js:57 level"},
{(const void*)w6585, "germanchurches.js:29 draw"},
{(const void*)w6826, "germanysights.js:116 brickchurch"},
{(const void*)w6909, "germanyland.js:70 function"},
{(const void*)w7023, "germanylittles.js:111 breakdown"},
{(const void*)w7053, "road.js:7 function"},
{(const void*)w7076, "roadcars.js:10 function"},
{(const void*)w7104, "roadhorn.js:10 rush"},
{(const void*)w7170, "roadfast.js:71 function"},
{(const void*)w7348, "traffic.js:155 function"},
{(const void*)w7383, "figure.js:31 kick"},
{(const void*)w7427, "figure.js:76 punch"},
{(const void*)w7486, "figure.js:136 listen"},
{(const void*)w7570, "roadside.js:52 on"},
{(const void*)w7609, "roadyard.js:51 opens"},
{(const void*)w7684, "roadstop.js:111 step"},
{(const void*)w7686, "roadstop.js:115 function"},
{(const void*)w7784, "stationrest.js:30 function"},
{(const void*)w7959, "stationlife.js:105 start"},
{(const void*)w8015, "stationlife.js:175 function"},
{(const void*)w8048, "stationlife.js:212 function"},
{(const void*)w8234, "paint.js:84 draw"},
{(const void*)w8305, "shopwrecks.js:1 field"},
{(const void*)w8393, "roadage.js:53 function"},
{(const void*)w8447, "roadage.js:119 function"},
{(const void*)w8452, "roadage.js:129 skids"},
{(const void*)w8632, "wild.js:58 washing"},
{(const void*)w8633, "wild.js:60 garment"},
{(const void*)w8981, "light.js:148 window_"},
{(const void*)w9031, "roadview.js:99 fir"},
{(const void*)w9143, "alpsvillage.js:6 r"},
{(const void*)w9170, "alpsvillage.js:49 foot3"},
{(const void*)w9184, "alpsvillage.js:75 function"},
{(const void*)w9197, "alpsland.js:9 crag"},
{(const void*)w9256, "alpsregions.js:36 species"},
{(const void*)w9306, "alpslittles.js:64 passdogs"},
{(const void*)w9329, "alps.js:29 species"},
{(const void*)w9388, "nevadaview.js:41 ocotillo"},
{(const void*)w9396, "nevadaview.js:61 rig"},
{(const void*)w9450, "nevadaview.js:254 sleeper"},
{(const void*)w9465, "nevadaview.js:268 function"},
{(const void*)w9556, "nevadaland.js:97 hue"},
{(const void*)w9623, "nevadathird.js:4 day5"},
{(const void*)w9667, "nevadasights.js:36 function"},
{(const void*)w9716, "nevadasights.js:94 function"},
{(const void*)w9761, "nevadasights.js:146 function"},
{(const void*)w10139, "africalittles.js:47 cheetah"},
{(const void*)w10151, "africalittles.js:56 sheepflock"},
{(const void*)w10224, "africaview.js:29 function"},
{(const void*)w10336, "africamarket.js:12 function"},
{(const void*)w10344, "africamarket.js:19 plastic"},
{(const void*)w10385, "africamarket.js:56 behind4"},
{(const void*)w10432, "asiaview.js:48 banyan"},
{(const void*)w10468, "asiaview.js:215 temple"},
{(const void*)w10527, "asiaview.js:329 planters"},
{(const void*)w10539, "asiaview.js:348 monkeys"},
{(const void*)w10582, "asiaplaces.js:25 ash"},
{(const void*)w10591, "asiaplaces.js:147 floatvillage"},
{(const void*)w10643, "asiaplaces.js:208 kampung"},
{(const void*)w10650, "asiaplaces.js:214 function"},
{(const void*)w10775, "africaplaces.js:196 faded"},
{(const void*)w10839, "africa.js:70 species"},
{(const void*)w10961, "asia.js:25 function"},
{(const void*)w10992, "floridaview.js:9 P27"},
{(const void*)w11013, "floridaview.js:31 coco"},
{(const void*)w11138, "floridaview.js:256 heron"},
{(const void*)w11301, "floridaplaces.js:226 trailerpark"},
{(const void*)w11309, "floridaplaces.js:233 function"},
{(const void*)w11323, "floridaplaces.js:242 minigolf"},
{(const void*)w11478, "moonlock.js:28 function"},
{(const void*)w11484, "moonplace.js:10 under"},
{(const void*)w11485, "moonplace.js:11 function"},
{(const void*)w11659, "mooncity.js:6 span3"},
{(const void*)w11702, "mooncity.js:127 PX"},
{(const void*)w11818, "moonstation.js:6 kindOf5"},
{(const void*)w11831, "moonstation.js:64 rock"},
{(const void*)w11925, "dreamview.js:194 B7"},
{(const void*)w11932, "dream.js:15 flat6"},
{(const void*)w11963, "japankit.js:19 crop2"},
{(const void*)f11996, "japankit.js:91 X"},
{(const void*)w12041, "japantokyo.js:25 can3"},
{(const void*)w12148, "japanplaces.js:55 onsenhotel"},
{(const void*)f12180, "japanplaces.js:84 g"},
{(const void*)w12220, "japanlittles.js:40 spa"},
{(const void*)w12568, "sites.js:63 blocks"},
{(const void*)w12590, "sites.js:112 up"},
{(const void*)w12657, "close.js:40 dir"},
{(const void*)w12749, "moon.js:89 function"},
{(const void*)f12779, "moon.js:118 sub2"},
{(const void*)f12818, "moon.js:143 at14"}, {(const void*)w12818, "moon.js:143 at14"},
{(const void*)w12853, "moon.js:149 function"},
{(const void*)f12927, "moon.js:226 w"},
{(const void*)w12958, "form3.js:90 put"},
{(const void*)w13027, "meet.js:64 boards9"},
{(const void*)w13136, "scene.js:91 function"},
{(const void*)f13236, "scene.js:189 add10"},
{(const void*)w13422, "traffic.js:78 back"},
{(const void*)w13437, "traffic.js:105 back"},
{(const void*)w13482, "traffic.js:197 nose"},
{(const void*)w13630, "traffic.js:464 back"},
{(const void*)w13799, "eight.js:79 bonnet"},
{(const void*)w13869, "young.js:12 function"},
{(const void*)w13872, "young.js:13 function"},
{(const void*)w13887, "young.js:28 stalks"},
{(const void*)w13924, "young.js:363 dash"},
{(const void*)w14021, "street.js:367 draw"},
{(const void*)w14124, "cars3.js:18 mesh2"},
{(const void*)w14155, "cars3.js:274 draw"},
{(const void*)w14246, "hoods.js:7 wing2"},
{(const void*)w14344, "out.js:22 function"},
{(const void*)f14375, "out.js:68 q2"},
{(const void*)w14516, "folk.js:26 function"},
{(const void*)f14648, "view.js:118 front6"},
{(const void*)w14825, "young.js:15 door"},
{(const void*)w14860, "eight.js:75 function"},
{(const void*)w14871, "icons.js:4 far5"},
{(const void*)w14891, "cars3.js:44 door"},
{(const void*)w15007, "scene.js:139 sip"},
{(const void*)w15023, "scene.js:156 function"},
{(const void*)w15043, "scene.js:250 has5"},
{(const void*)w15157, "crash.js:9 mix14"},
{(const void*)w15179, "crash.js:78 thrown"},
{(const void*)w15199, "crash.js:122 function"},
{(const void*)w15230, "ride.js:50 function"},
{(const void*)w15418, "crowd.js:195 chatter"},
{(const void*)w15471, "crowd.js:278 function"},
{(const void*)w15494, "surroundlife.js:14 function"},
{(const void*)w15552, "surroundlife.js:74 function"},
{(const void*)w15555, "surroundlife.js:77 function"},
{(const void*)w15628, "surroundlife.js:155 function"},
{(const void*)w15698, "surroundlife.js:210 function"},
{(const void*)w15797, "surround.js:121 function"},
{(const void*)w15802, "surround.js:126 function"},
{(const void*)w15812, "surround.js:137 function"},
{(const void*)w15829, "surround.js:155 function"},
{(const void*)w15945, "station.js:37 play"},
{(const void*)w15953, "station.js:47 credits"},
{(const void*)w15970, "station.js:92 pump"},
{(const void*)w15980, "station.js:126 function"},
{(const void*)w16128, "announcer.js:76 function"},
{(const void*)w16164, "stage.js:74 function"},
{(const void*)f16203, "stage.js:159 box10"},
{(const void*)w16322, "roadfeel.js:7 constructor"},
{(const void*)w16352, "tour.js:54 function"},
{(const void*)w16493, "career.js:13 clamp29"},
{(const void*)w16549, "career.js:203 sprayPrice"},
{(const void*)w16560, "career.js:226 function"},
{(const void*)w16625, "career.js:427 function"},
{(const void*)w16628, "career.js:430 function"},
{(const void*)w16724, "career.js:519 inspect"},
{(const void*)w16774, "career.js:561 function"},
{(const void*)w16785, "career.js:580 function"},
{(const void*)w16819, "career.js:623 roadRubber"},
{(const void*)w16864, "career.js:888 paid"},
{(const void*)w16877, "career.js:894 function"},
{(const void*)w16923, "career.js:934 function"},
{(const void*)w17074, "shoprudy.js:61 function"},
{(const void*)w17191, "shopollie.js:1 DECK"},
{(const void*)w17305, "shopollie.js:110 function"},
{(const void*)w17344, "shopollie.js:178 function"},
{(const void*)w17373, "shopollie.js:185 at"},
{(const void*)w17451, "shopdrive.js:61 function"},
{(const void*)w17611, "shopshed.js:5 on6"},
{(const void*)w17623, "shopshed.js:43 function"},
{(const void*)w17646, "shopshed.js:58 function"},
{(const void*)f17744, "shoppaint.js:22 z"},
{(const void*)w17800, "shoplife.js:23 function"},
{(const void*)w17834, "shoplife.js:34 function"},
{(const void*)w17866, "shoplife.js:44 at"},
{(const void*)w17944, "shopsound.js:21 ctx"},
{(const void*)w17984, "shop.js:14 readable"},
{(const void*)w17989, "shop.js:22 function"},
{(const void*)w18008, "shop.js:47 cues"},
{(const void*)w18072, "shop.js:106 function"},
{(const void*)w18125, "shopview.js:43 swap"},
{(const void*)w18202, "shopbig.js:57 ring4"},
{(const void*)w18213, "shopbig.js:62 play"},
{(const void*)w18227, "shopfilm.js:35 constructor"},
{(const void*)w18255, "firstplaces.js:12 who3"},
{(const void*)w18273, "firstplaces.js:37 over"},
{(const void*)f18276, "firstplaces.js:48 hem"},
{(const void*)w18310, "firstplaces.js:113 function"},
{(const void*)w18345, "firstplaces.js:162 function"},
{(const void*)w18425, "firstevening.js:164 key"},
{(const void*)w18468, "tin.js:16 slipsOf"},
{(const void*)w18596, "weekcard.js:49 function"},
{(const void*)w18607, "weekcard.js:63 live"},
{(const void*)w18621, "weekcard.js:84 throw"},
{(const void*)w18703, "weekcard.js:138 box"},
{(const void*)w18759, "weekcard.js:175 function"},
{(const void*)w18774, "weekcard.js:184 function"},
{(const void*)w18782, "weekcard.js:189 pick5"},
{(const void*)w18890, "careerview.js:164 evening"},
{(const void*)w18900, "careerview.js:173 function"},
{(const void*)w18913, "careerview.js:183 function"},
{(const void*)w18919, "careerview.js:188 function"},
{(const void*)w19156, "main.js:309 function"},
{(const void*)w19241, "main.js:383 function"},
{(const void*)w19263, "main.js:415 pick"},
{(const void*)w19346, "main.js:444 function"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
