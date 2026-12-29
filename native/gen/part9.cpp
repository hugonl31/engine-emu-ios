#include "game.hpp"
// h4 524
Value f6(Value e_6494, Value seed2_6472, Value id_6473, Box* k_6488) { Globals& G = *now_; 
return ({ const Value t50[] = {seed2_6472, add(Value(960.0), e_6494), id_6473, k_6488->v}; call(G.hash_29, undefined, t50, uint32_t(4)); });
}
// icon 7867
Value f57(Value c2_6849, Value name_6850, Value x_6851, double y_6852, Value col_6853, Value back4_6854) { Globals& G = *now_; 
(void)({ const Value t496 = c2_6849; invoke(t496, NM(54), SITE(416), nullptr, uint32_t(0)); });
(void)({ const Value t497 = c2_6849; ({ const Value t498[] = {x_6851, Value(y_6852)}; invoke(t497, NM(165), SITE(417), t498, uint32_t(2)); }); });
if (equal(name_6850, TX(77))) {
{
(void)({ const Value t499 = col_6853; set(c2_6849, NM(49), t499, SITE(418)); t499; });
(void)({ const Value t500 = TX(34); set(c2_6849, NM(52), t500, SITE(419)); t500; });
(void)({ const Value t501 = c2_6849; ({ const Value t502[] = {TX(78), Value(0.0), Value((-1.0))}; invoke(t501, NM(53), SITE(420), t502, uint32_t(3)); }); });
(void)({ const Value t503 = c2_6849; invoke(t503, NM(61), SITE(421), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_6855 = element(G.ICON_249, name_6850);
(void)({ const Value t505 = ({ const Value t504 = col_6853; set(c2_6849, NM(140), t504, SITE(422)); t504; }); set(c2_6849, NM(49), t505, SITE(423)); t505; });
(void)({ const double t506 = 1.2; set(c2_6849, NM(144), Value(t506), SITE(424)); t506; });
(void)({ const Value t508 = ({ const Value t507 = TX(72); set(c2_6849, NM(139), t507, SITE(425)); t507; }); set(c2_6849, NM(138), t508, SITE(426)); t508; });
if (truthy(get(I2_6855, NM(166), SITE(427)))) {
{
(void)({ const Value t510 = ({ const Value t509[] = {get(I2_6855, NM(166), SITE(428))}; call(G.say_247, undefined, t509, uint32_t(1)); }); ({ const Value t511[] = {c2_6849}; call(t510, undefined, t511, uint32_t(1)); }); });
(void)({ const Value t512 = c2_6849; invoke(t512, NM(143), SITE(429), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6855, NM(94), SITE(430)))) {
for (Walk t513(get(I2_6855, NM(94), SITE(431))); t513.next();) { const Value t514 = listOf(t513.now()); Value a2_6856 = element(t514, 0.0); Value b_6857 = element(t514, 1.0); Value r_6858 = element(t514, 2.0);
{
(void)({ const Value t515 = c2_6849; invoke(t515, NM(141), SITE(432), nullptr, uint32_t(0)); });
(void)({ const Value t516 = c2_6849; ({ const Value t517[] = {a2_6856, b_6857, r_6858, Value(0.0), Value(7.0)}; invoke(t516, NM(158), SITE(433), t517, uint32_t(5)); }); });
(void)({ const Value t518 = c2_6849; invoke(t518, NM(143), SITE(434), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6855, NM(108), SITE(435)))) {
for (Walk t519(get(I2_6855, NM(108), SITE(436))); t519.next();) { const Value t520 = listOf(t519.now()); Value a2_6859 = element(t520, 0.0); Value b_6860 = element(t520, 1.0); Value r_6861 = element(t520, 2.0);
{
(void)({ const Value t521 = c2_6849; invoke(t521, NM(141), SITE(437), nullptr, uint32_t(0)); });
(void)({ const Value t522 = c2_6849; ({ const Value t523[] = {a2_6859, b_6860, r_6861, Value(0.0), Value(7.0)}; invoke(t522, NM(158), SITE(438), t523, uint32_t(5)); }); });
(void)({ const Value t524 = c2_6849; invoke(t524, NM(145), SITE(439), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6855, NM(167), SITE(440)))) {
{
(void)({ const Value t525 = back4_6854; set(c2_6849, NM(49), t525, SITE(441)); t525; });
(void)({ const Value t527 = ({ const Value t526[] = {get(I2_6855, NM(167), SITE(442))}; call(G.say_247, undefined, t526, uint32_t(1)); }); ({ const Value t528[] = {c2_6849}; call(t527, undefined, t528, uint32_t(1)); }); });
(void)({ const Value t529 = c2_6849; invoke(t529, NM(143), SITE(443), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6855, NM(168), SITE(444)))) {
{
(void)({ const Value t531 = ({ const Value t530[] = {get(I2_6855, NM(168), SITE(445))}; call(G.say_247, undefined, t530, uint32_t(1)); }); ({ const Value t532[] = {c2_6849}; call(t531, undefined, t532, uint32_t(1)); }); });
(void)({ const Value t533 = c2_6849; invoke(t533, NM(145), SITE(446), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t534 = c2_6849; invoke(t534, NM(61), SITE(447), nullptr, uint32_t(0)); });
return undefined;
}
// hold4 16990
Value f279(double q2_8818, double m3_8746, double lim9_8734, Value X_8744, Value H6_8750) { Globals& G = *now_; 
{ double i_8819 = 2.0;
for (; (i_8819 < (m3_8746 - 1.0)); (i_8819 = (i_8819 + 1.0))) {
{
double d_8820 = ((lim9_8734 * q2_8818) * ({ Value t4515 = element(X_8744, i_8819); (num(t4515) - num(element(X_8744, (i_8819 - 1.0)))); }));
(void)({ double t4518 = i_8819; ({ const Value t4517 = ({ const Value t4516[] = {element(H6_8750, i_8819), Value((num(element(H6_8750, (i_8819 - 1.0))) - d_8820)), add(element(H6_8750, (i_8819 - 1.0)), Value(d_8820))}; call(G.clamp_25, undefined, t4516, uint32_t(3)); }); put(H6_8750, Value(t4518), t4517); t4517; }); });
}
} }
{ double i_8821 = (m3_8746 - 2.0);
for (; (i_8821 > 1.0); (i_8821 = (i_8821 - 1.0))) {
{
double d_8822 = ((lim9_8734 * q2_8818) * ({ Value t4520 = element(X_8744, (i_8821 + 1.0)); (num(t4520) - num(element(X_8744, i_8821))); }));
(void)({ double t4523 = i_8821; ({ const Value t4522 = ({ const Value t4521[] = {element(H6_8750, i_8821), Value((num(element(H6_8750, (i_8821 + 1.0))) - d_8822)), add(element(H6_8750, (i_8821 + 1.0)), Value(d_8822))}; call(G.clamp_25, undefined, t4521, uint32_t(3)); }); put(H6_8750, Value(t4523), t4522); t4522; }); });
}
} }
return undefined;
}
// kind3 16881
Value f329(Value j_9051, Box* JOURNEYS_8662, Box* seed2_8658) { 
Value n3_9052 = lengthOf(JOURNEYS_8662->v, SITE(3004)); double b_9053 = std::floor((num(j_9051) / num(n3_9052))); Value l_9054 = f327(b_9053, JOURNEYS_8662, seed2_8658); Value last3_9055 = ({ Value t4735 = f327((b_9053 - 1.0), JOURNEYS_8662, seed2_8658); element(t4735, (num(n3_9052) - 1.0)); });
if ((less(n3_9052, Value(2.0), 1) && equal(element(l_9054, 0.0), last3_9055))) {
(void)({ const Value t4736 = listed({element(l_9054, 1.0), element(l_9054, 0.0)}); const Value t4737 = listOf(t4736); ({ const Value t4738 = element(t4737, 0.0); put(l_9054, Value(0.0), t4738); t4738; }); ({ const Value t4739 = element(t4737, 1.0); put(l_9054, Value(1.0), t4739); t4739; }); t4736; });
}
return element(l_9054, (num(j_9051) - (b_9053 * num(n3_9052))));
}
// function 17543
Value w416(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_9343 = c.fn->held_()[0];  Value i_9356 = c[0]; 
return Value(less(({ Value t5085 = get(i_9356, NM(64), SITE(3283)); add(t5085, get(G.FUEL_556, NM(498), SITE(3284))); }), a2_9343, 1));
}
// inside3 17816
Value f424(Value c2_9442, Value o_9443, Value q2_9444, double m3_9445, Value T4_9446, Value open10_9447) { Globals& G = *now_; 
if (truthy(get(o_9443, NM(519), SITE(3459)))) {
return undefined;
}
Value look7_9448 = get(o_9443, NM(70), SITE(3460)); double id_9449 = double(i32(num(get(o_9443, NM(1), SITE(3461)))) | i32(0.0)); Value air_9450 = ({ const Value t5363 = G.OPEN2_582; ({ const Value t5364[] = {get(o_9443, NM(117), SITE(3462))}; invoke(t5363, NM(10), SITE(3463), t5364, uint32_t(1)); }); }); Value S37_9451 = get(q2_9444, NM(517), SITE(3464)); Value R3_9452 = ({ Value t5365 = G.RIDE_ALONG_581; element(t5365, get(o_9443, NM(117), SITE(3465))); }); Value al_9453 = get(c2_9442, NM(163), SITE(3466));
if (truthy(open10_9447)) {
{
if (!truthy(air_9450)) {
return undefined;
}
(void)({ Value t5367; t5367 = ({ const Value t5368 = R3_9452; if (t5368.none()) goto L5366; ({ const Value t5369[] = {Value(function(w425, "", 2, {Value(id_9449), c2_9442, T4_9446, look7_9448}, 2))}; invoke(t5368, NM(12), SITE(3467), t5369, uint32_t(1)); }); }); L5366: t5367; });
if (truthy(({ const Value t5371 = S37_9451; !truthy(t5371) ? t5371 : ({ const Value t5370 = get(q2_9444, NM(520), SITE(3468)); truthy(t5370) ? t5370 : Value(equal(get(o_9443, NM(117), SITE(3469)), TX(230))); }); }))) {
(void)({ Value t5372 = element(S37_9451, 0.0); Value t5373 = element(S37_9451, 1.0); f423(c2_9442, T4_9446, t5372, t5373, Value(id_9449), look7_9448, made(SHAPE(68), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5376 = ({ const Value t5375 = ({ const bool t5374 = (m3_9445 < 6.0); t5374 ? Value(t5374) : get(q2_9444, NM(520), SITE(3470)); }); truthy(t5375) ? t5375 : Value(equal(get(o_9443, NM(117), SITE(3471)), TX(230))); }); truthy(t5376) ? t5376 : Value(!truthy(get(q2_9444, NM(201), SITE(3472)))); }))) {
return undefined;
}
(void)({ const Value t5377 = c2_9442; invoke(t5377, NM(54), SITE(3473), nullptr, uint32_t(0)); });
(void)({ const Value t5378 = c2_9442; ({ const Value t5379[] = {get(q2_9444, NM(201), SITE(3474))}; invoke(t5378, NM(262), SITE(3475), t5379, uint32_t(1)); }); });
(void)({ const double t5380 = (num(al_9453) * 0.62); set(c2_9442, NM(163), Value(t5380), SITE(3476)); t5380; });
if (truthy(({ const Value t5381 = R3_9452; !truthy(t5381) ? t5381 : Value(!truthy(air_9450)); }))) {
(void)({ const Value t5382 = R3_9452; ({ const Value t5383[] = {Value(function(w426, "", 2, {Value(id_9449), c2_9442, T4_9446, look7_9448}, 2))}; invoke(t5382, NM(12), SITE(3477), t5383, uint32_t(1)); }); });
}
if (truthy(S37_9451)) {
{
if (less(({ const Value t5384[] = {Value(id_9449), Value(57.0)}; call(G.hash_29, undefined, t5384, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5385 = (num(element(S37_9451, 0.0)) - 0.06); double t5386 = (num(element(S37_9451, 1.0)) - 0.03); f423(c2_9442, T4_9446, Value(t5385), Value(t5386), Value((id_9449 + 977.0)), look7_9448, made(SHAPE(69), {Value(0.0)})); });
}
(void)({ Value t5387 = element(S37_9451, 0.0); Value t5388 = element(S37_9451, 1.0); f423(c2_9442, T4_9446, t5387, t5388, Value(id_9449), look7_9448, made(SHAPE(68), {Value(1.0)})); });
}
}
(void)({ const Value t5389 = c2_9442; invoke(t5389, NM(61), SITE(3478), nullptr, uint32_t(0)); });
return undefined;
}
// function 18462
Value w456(const Call& c) { (void)c;     Value p_9707 = c[0]; Value n3_9708 = c[1]; 
return add(p_9707, n3_9708);
}
// limb6 18564
Value f458(Value l_9742, double t_9743, Value col_9744, Value c2_9728, Value line8_9732, double w_9731, Value tone3_9733) { 
(void)({ const Value t6125 = TX(72); set(c2_9728, NM(139), t6125, SITE(4115)); t6125; });
(void)({ const Value t6126 = c2_9728; invoke(t6126, NM(141), SITE(4116), nullptr, uint32_t(0)); });
(void)({ const Value t6127 = l_9742; ({ const Value t6128[] = {Value(function(w459, "", 2, {c2_9728}, 2))}; invoke(t6127, NM(12), SITE(4117), t6128, uint32_t(1)); }); });
(void)({ const Value t6129 = line8_9732; set(c2_9728, NM(140), t6129, SITE(4118)); t6129; });
(void)({ const double t6130 = (t_9743 + (1.6 * w_9731)); set(c2_9728, NM(144), Value(t6130), SITE(4119)); t6130; });
(void)({ const Value t6131 = c2_9728; invoke(t6131, NM(145), SITE(4120), nullptr, uint32_t(0)); });
(void)({ const Value t6133 = ({ const Value t6132[] = {col_9744}; call(tone3_9733, undefined, t6132, uint32_t(1)); }); set(c2_9728, NM(140), t6133, SITE(4121)); t6133; });
(void)({ const double t6134 = t_9743; set(c2_9728, NM(144), Value(t6134), SITE(4122)); t6134; });
(void)({ const Value t6135 = c2_9728; invoke(t6135, NM(145), SITE(4123), nullptr, uint32_t(0)); });
return undefined;
}
// probe 23131
Value w590(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value it_10207 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ Value t7649 = listed({listed({Value((num(x_10205) - 0.05)), y_10206}), listed({add(x_10205, Value(0.2)), Value((num(y_10206) - 0.06))})}); f516(t7649, 0.02, ({ const Value t7648[] = {TX(384)}; call(tint4_10197, undefined, t7648, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7650[] = {Value((num(x_10205) - 0.05)), y_10206, Value(0.03), it_10207, Value(false)}; call(disc_10201, undefined, t7650, uint32_t(5)); });
return undefined;
}
// pad 23135
Value w591(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7652 = (num(x_10205) - 0.02); double t7653 = (num(y_10206) - 0.06); f515(Value(t7652), Value(t7653), 0.24, 0.17, ({ const Value t7651[] = {TX(409)}; call(tint4_10197, undefined, t7651, uint32_t(1)); }), undefined, area5_10200); });
(void)({ double t7655 = (num(y_10206) - 0.04); f515(x_10205, Value(t7655), 0.2, 0.13, ({ const Value t7654[] = {TX(410)}; call(tint4_10197, undefined, t7654, uint32_t(1)); }), Value(false), area5_10200); });
return undefined;
}
// headload 23195
Value w606(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value S37_10202 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3];   
(void)({ const Value t7729[] = {listed({listed({Value((num(element(S37_10202, 0.0)) - 0.26)), add(element(S37_10202, 1.0), Value(0.34))}), listed({add(element(S37_10202, 0.0), Value(0.32)), add(element(S37_10202, 1.0), Value(0.34))}), listed({add(element(S37_10202, 0.0), Value(0.24)), add(element(S37_10202, 1.0), Value(0.52))}), listed({Value((num(element(S37_10202, 0.0)) - 0.18)), add(element(S37_10202, 1.0), Value(0.52))})}), ({ const Value t7730[] = {TX(426)}; call(tint4_10197, undefined, t7730, uint32_t(1)); })}; call(area5_10200, undefined, t7729, uint32_t(2)); });
{ double i_10259 = 0.0;
for (; (i_10259 < 4.0); (i_10259 = (i_10259 + 1.0))) {
(void)({ const Value t7732[] = {Value(({ double t7733 = (num(element(S37_10202, 0.0)) - 0.15); (t7733 + (i_10259 * 0.12)); })), add(element(S37_10202, 1.0), Value(0.55)), Value(0.07), ({ const Value t7734[] = {({ Value t7735 = listed({TX(337), TX(427), TX(419), TX(337)}); element(t7735, i_10259); })}; call(tint4_10197, undefined, t7734, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7732, uint32_t(5)); });
} }
return undefined;
}
// fowl 24643
Value f649(Value c2_10639, Value name_10640, Value x_10641, Value y_10642, Value m0_10643, Value o_10644) { Globals& G = *now_; if (missing(o_10644)) o_10644 = Value(object()); 
Value q2_10645 = element(G.FOWL_777, name_10640); double m3_10646 = (num(m0_10643) * num(({ const Value t9332 = get(o_10644, NM(117), SITE(6097)); truthy(t9332) ? t9332 : Value(1.0); }))); Value chick_10647 = ({ const bool t9334 = less(({ const Value t9333 = get(o_10644, NM(117), SITE(6098)); truthy(t9333) ? t9333 : Value(1.0); }), Value(0.5), 0); !t9334 ? Value(t9334) : get(q2_10645, NM(790), SITE(6099)); }); Value H6_10648 = ({ Value t9335 = element(get(q2_10645, NM(167), SITE(6100)), 1.0); add(t9335, element(get(q2_10645, NM(167), SITE(6101)), 2.0)); }); double px3_10649 = (num(H6_10648) * m3_10646); Value id_10650 = ({ const Value t9336[] = {o_10644}; call(G.seedOf_768, undefined, t9336, uint32_t(1)); }); Value T4_10651 = ({ const Value t9337 = get(o_10644, NM(105), SITE(6102)); !t9337.none() ? t9337 : Value(0.0); }); bool fine_10652 = (px3_10649 > 9.0); bool near13_10653 = (px3_10649 > 17.0); bool close3_10654 = (px3_10649 > 34.0); double lw_10655 = (num(({ const Value t9338 = get(o_10644, NM(30), SITE(6103)); truthy(t9338) ? t9338 : Value(0.8); })) / m3_10646); Value line8_10656 = ({ const Value t9339 = get(o_10644, NM(204), SITE(6104)); truthy(t9339) ? t9339 : G.INK_774; }); Value w_10657 = ({ const Value t9340[] = {({ const Value t9341 = get(o_10644, NM(555), SITE(6105)); truthy(t9341) ? t9341 : Value(0.0); })}; call(G.clamp_25, undefined, t9340, uint32_t(1)); }); Value fly3_10658 = ({ const Value t9342[] = {w_10657, Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t9342, uint32_t(3)); }); bool step4_10659 = (({ Value t9343 = get(o_10644, NM(93), SITE(6106)); !equal(t9343, ({ 0.0; undefined; })); }) && less(w_10657, Value(0.3), 0)); Value sexy_10660 = ({ const Value t9344[] = {id_10650, Value(71.0)}; call(G.hash_29, undefined, t9344, uint32_t(2)); });
Value suit2_10661 = get(o_10644, NM(622), SITE(6107)); Value coat3_10662 = ({ const Value t9352 = ({ const Value t9347 = ({ const Value t9346 = ({ const bool t9345 = !truthy(suit2_10661); !t9345 ? Value(t9345) : get(o_10644, NM(263), SITE(6108)); }); !truthy(t9346) ? t9346 : Value(!truthy(chick_10647)); }); !truthy(t9347) ? t9347 : Value(!truthy(get(o_10644, NM(733), SITE(6109)))); }); !truthy(t9352) ? t9352 : ({ Value t9351 = get(q2_10645, NM(791), SITE(6110)); element(t9351, ({ const Value t9348[] = {Value(({ Value t9350 = ({ const Value t9349[] = {id_10650, Value(41.0)}; call(G.hash_29, undefined, t9349, uint32_t(2)); }); (num(t9350) * num(lengthOf(get(q2_10645, NM(791), SITE(6111)), SITE(6112)))); }))}; call(G.floor_736, undefined, t9348, uint32_t(1)); })); }); }); Value C4_10663 = (truthy(chick_10647) ? listed({({ const Value t9353 = get(o_10644, NM(143), SITE(6113)); truthy(t9353) ? t9353 : TX(524); }), TX(525), TX(526), ({ const Value t9354 = get(o_10644, NM(143), SITE(6114)); truthy(t9354) ? t9354 : TX(524); })}) : (truthy(coat3_10662) ? ({ const Value t9355 = coat3_10662; ({ const Value t9356[] = {Value(function(w650, "", 1, {o_10644}, 2))}; invoke(t9355, NM(41), SITE(6115), t9356, uint32_t(1)); }); }) : (truthy(({ const Value t9363 = suit2_10661; truthy(t9363) ? t9363 : ({ const bool t9362 = less(lengthOf(get(q2_10645, NM(791), SITE(6123)), SITE(6124)), Value(1.0), 1); !t9362 ? Value(t9362) : get(o_10644, NM(143), SITE(6125)); }); })) ? listed({get(o_10644, NM(143), SITE(6116)), ({ const Value t9357[] = {get(o_10644, NM(143), SITE(6117)), TX(527), Value(0.22)}; call(G.blend2_742, undefined, t9357, uint32_t(3)); }), ({ const Value t9358[] = {get(o_10644, NM(143), SITE(6118)), TX(527), Value(0.6)}; call(G.blend2_742, undefined, t9358, uint32_t(3)); }), ({ const Value t9359 = get(o_10644, NM(520), SITE(6119)); truthy(t9359) ? t9359 : get(o_10644, NM(143), SITE(6120)); })}) : ({ const Value t9360 = element(get(q2_10645, NM(791), SITE(6121)), 0.0); ({ const Value t9361[] = {Value(function(w651, "", 1, {o_10644}, 2))}; invoke(t9360, NM(41), SITE(6122), t9361, uint32_t(1)); }); })))); Value base9_10665 = element(C4_10663, 0.0); Value back4_10666 = element(C4_10663, 1.0); Value tipc_10667 = element(C4_10663, 2.0); Value headc_10668 = element(C4_10663, 3.0); Value breast_10669 = ({ const Value t9364 = element(C4_10663, 4.0); truthy(t9364) ? t9364 : element(C4_10663, 0.0); }); Value out8_10670 = ({ const Value t9365[] = {base9_10665, TX(434), Value(0.8)}; call(G.blend2_742, undefined, t9365, uint32_t(3)); });
const Value t9366 = listOf(get(q2_10645, NM(76), SITE(6126))); Value bx2_10671 = element(t9366, 0.0); Value by0_10672 = element(t9366, 1.0); Value a2_10673 = element(t9366, 2.0); Value b_10674 = element(t9366, 3.0); Value tilt0_10675 = element(t9366, 4.0); double crouch_10676 = (({ Value t9368 = ({ const Value t9367 = get(o_10644, NM(615), SITE(6127)); truthy(t9367) ? t9367 : Value(0.0); }); (num(t9368) * num(element(get(q2_10645, NM(792), SITE(6128)), 1.0))); }) * 0.5); Value flare_10677 = ({ const Value t9369 = get(o_10644, NM(793), SITE(6129)); truthy(t9369) ? t9369 : Value(0.0); }); double by2_10678 = ({ double t9372 = (num(by0_10672) - crouch_10676); (t9372 + (step4_10659 ? ((num(({ const Value t9370[] = {({ const Value t9371[] = {get(o_10644, NM(93), SITE(6130))}; call(G.sin3_728, undefined, t9371, uint32_t(1)); })}; call(G.abs2_732, undefined, t9370, uint32_t(1)); })) * 0.012) * num(H6_10648)) : 0.0)); }); Value tilt2_10679 = ({ Value t9378 = ({ Value t9375 = ({ const Value t9373[] = {tilt0_10675, Value((0.04 + (num(({ const Value t9374 = get(o_10644, NM(794), SITE(6131)); truthy(t9374) ? t9374 : Value(0.0); })) * 0.35))), fly3_10658}; call(G.mix_26, undefined, t9373, uint32_t(3)); }); add(t9375, Value((num(flare_10677) * 0.85))); }); add(t9378, Value((truthy(({ const bool t9377 = step4_10659; !t9377 ? Value(t9377) : get(q2_10645, NM(795), SITE(6133)); })) ? (0.05 * num(({ const Value t9376[] = {get(o_10644, NM(93), SITE(6132))}; call(G.sin3_728, undefined, t9376, uint32_t(1)); }))) : 0.0))); }); Value ct_10680 = ({ const Value t9379[] = {tilt2_10679}; call(G.cos3_729, undefined, t9379, uint32_t(1)); }); Value st4_10681 = ({ const Value t9380[] = {tilt2_10679}; call(G.sin3_728, undefined, t9380, uint32_t(1)); }); Value legs_10683 = ({ const Value t9381 = get(o_10644, NM(113), SITE(6134)); !t9381.none() ? t9381 : Value((less(w_10657, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_10684 = ({ const Value t9382[] = {({ const Value t9383 = get(o_10644, NM(738), SITE(6135)); truthy(t9383) ? t9383 : Value(0.0); })}; call(G.clamp_25, undefined, t9382, uint32_t(1)); }); Value jerk_10685 = ((((near13_10653 && !step4_10659) && !truthy(eat_10684)) && !truthy(w_10657)) ? ({ const Value t9384[] = {id_10650, ({ const Value t9385[] = {Value(({ double t9386 = (num(T4_10651) * 0.9); (t9386 + (num(id_10650) * 0.3)); }))}; call(G.floor_736, undefined, t9385, uint32_t(1)); }), Value(72.0)}; call(G.hash_29, undefined, t9384, uint32_t(3)); }) : Value(0.5)); double bob_10686 = (truthy(({ const bool t9391 = step4_10659; !t9391 ? Value(t9391) : get(q2_10645, NM(134), SITE(6137)); })) ? ({ double t9390 = (0.035 * num(H6_10648)); (t9390 * num(({ const Value t9387 = Value(function(w654, "", 1, {}, 2)); ({ const Value t9388[] = {Value(Jmod(({ Value t9389 = get(o_10644, NM(93), SITE(6136)); (num(t9389) / num(G.PI4_737)); }), 1.0))}; call(t9387, undefined, t9388, uint32_t(1)); }); }))); }) : 0.0); double pick7_10687 = (truthy(eat_10684) ? (0.5 + (0.5 * num(({ const Value t9392[] = {add(Value((num(T4_10651) * 9.0)), id_10650)}; call(G.sin3_728, undefined, t9392, uint32_t(1)); })))) : 0.0); Value preen_10688 = ((((near13_10653 && !step4_10659) && !truthy(eat_10684)) && !truthy(w_10657)) ? ({ const Value t9393[] = {T4_10651, id_10650, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_767, undefined, t9393, uint32_t(8)); }) : Value(0.0));
Value hx7_10689 = add(element(get(q2_10645, NM(167), SITE(6138)), 0.0), Value(bob_10686)); Value hy2_10690 = Value((num(element(get(q2_10645, NM(167), SITE(6139)), 1.0)) - crouch_10676)); Value ha_10691 = Value(((num(jerk_10685) - 0.5) * 0.3));
const Value t9395 = listOf(({ Value t9394 = element(get(q2_10645, NM(796), SITE(6140)), 0.0); f653(t9394, element(get(q2_10645, NM(796), SITE(6141)), 1.0), bx2_10671, ct_10680, st4_10681, by2_10678); })); Value fx2_10692 = element(t9395, 0.0); Value fy2_10693 = element(t9395, 1.0);
(void)(hx7_10689 = ({ const Value t9396[] = {hx7_10689, fx2_10692, fly3_10658}; call(G.mix_26, undefined, t9396, uint32_t(3)); }));
(void)(hy2_10690 = ({ const Value t9397[] = {hy2_10690, fy2_10693, fly3_10658}; call(G.mix_26, undefined, t9397, uint32_t(3)); }));
(void)(ha_10691 = ({ const Value t9398[] = {ha_10691, Value(({ double t9399 = (num(tilt2_10679) * 0.3); (t9399 + (truthy(flare_10677) ? ((-0.35) * num(flare_10677)) : 0.0)); })), fly3_10658}; call(G.mix_26, undefined, t9398, uint32_t(3)); }));
if (truthy(eat_10684)) {
{
(void)(hx7_10689 = ({ const Value t9400[] = {hx7_10689, ({ Value t9402 = ({ Value t9401 = add(bx2_10671, Value((num(a2_10673) * 0.75))); add(t9401, Value((num(element(get(q2_10645, NM(797), SITE(6142)), 0.0)) * 0.4))); }); add(t9402, Value((0.1 * num(H6_10648)))); }), eat_10684}; call(G.mix_26, undefined, t9400, uint32_t(3)); }));
(void)(hy2_10690 = ({ const Value t9403[] = {hy2_10690, Value(({ double t9405 = ({ double t9404 = (num(element(get(q2_10645, NM(797), SITE(6143)), 0.0)) * 0.8); (t9404 + (num(element(get(q2_10645, NM(167), SITE(6144)), 2.0)) * 0.6)); }); (t9405 + ((0.1 * num(H6_10648)) * (1.0 - pick7_10687))); })), eat_10684}; call(G.mix_26, undefined, t9403, uint32_t(3)); }));
(void)(ha_10691 = ({ const Value t9406[] = {ha_10691, Value((-1.15)), eat_10684}; call(G.mix_26, undefined, t9406, uint32_t(3)); }));
}
}
if (truthy(preen_10688)) {
{
(void)(hx7_10689 = ({ const Value t9407[] = {hx7_10689, add(bx2_10671, Value((num(a2_10673) * 0.15))), preen_10688}; call(G.mix_26, undefined, t9407, uint32_t(3)); }));
(void)(hy2_10690 = ({ const Value t9408[] = {hy2_10690, Value((by2_10678 + (num(b_10674) * 1.35))), preen_10688}; call(G.mix_26, undefined, t9408, uint32_t(3)); }));
(void)(ha_10691 = ({ const Value t9409[] = {ha_10691, Value((-0.7)), preen_10688}; call(G.mix_26, undefined, t9409, uint32_t(3)); }));
}
}
double turned3_10694 = (less(preen_10688, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9410 = c2_10639; invoke(t9410, NM(54), SITE(6145), nullptr, uint32_t(0)); });
(void)({ const Value t9411 = c2_10639; ({ const Value t9412[] = {x_10641, y_10642}; invoke(t9411, NM(165), SITE(6146), t9412, uint32_t(2)); }); });
if (truthy(get(o_10644, NM(152), SITE(6147)))) {
(void)({ const Value t9413 = c2_10639; ({ const Value t9414[] = {Value((-num(get(o_10644, NM(152), SITE(6148)))))}; invoke(t9413, NM(531), SITE(6149), t9414, uint32_t(1)); }); });
}
(void)({ const Value t9415 = c2_10639; ({ const Value t9416[] = {Value((num(({ const Value t9417 = get(o_10644, NM(96), SITE(6150)); truthy(t9417) ? t9417 : Value(1.0); })) * m3_10646)), Value((-m3_10646))}; invoke(t9415, NM(137), SITE(6151), t9416, uint32_t(2)); }); });
(void)({ const Value t9419 = ({ const Value t9418 = TX(72); set(c2_10639, NM(139), t9418, SITE(6152)); t9418; }); set(c2_10639, NM(138), t9419, SITE(6153)); t9419; });
Value al_10695 = get(c2_10639, NM(163), SITE(6154));
if (truthy(({ const bool t9420 = step4_10659; !t9420 ? Value(t9420) : get(q2_10645, NM(798), SITE(6155)); }))) {
(void)({ const Value t9421 = c2_10639; ({ const Value t9422[] = {Value(0.0), Value((0.035 * num(({ const Value t9423[] = {({ const Value t9424[] = {get(o_10644, NM(93), SITE(6156))}; call(G.sin3_728, undefined, t9424, uint32_t(1)); })}; call(G.abs2_732, undefined, t9423, uint32_t(1)); }))))}; invoke(t9421, NM(165), SITE(6157), t9422, uint32_t(2)); }); });
}
const Value t9425 = listOf(get(q2_10645, NM(792), SITE(6158))); Value lx2_10697 = element(t9425, 0.0); Value heel_10698 = element(t9425, 1.0); Value lt_10699 = element(t9425, 2.0); Value lcol_10700 = element(t9425, 3.0); double hipY_10701 = (num(by0_10672) - (num(b_10674) * 0.55)); Value LEG_10702 = (truthy(suit2_10661) ? get(suit2_10661, NM(753), SITE(6159)) : (truthy(chick_10647) ? TX(528) : f652(lcol_10700, o_10644)));
double L2_10704 = ((num(get(q2_10645, NM(151), SITE(6160))) / 2.0) * 0.9); Value f3_10705 = ({ const Value t9426 = get(o_10644, NM(799), SITE(6161)); truthy(t9426) ? t9426 : Value(0.0); }); Value amp_10706 = ({ const Value t9427 = get(o_10644, NM(454), SITE(6162)); !t9427.none() ? t9427 : Value(0.9); }); double rise_10707 = (less(({ const Value t9429[] = {f3_10705}; call(G.cos3_729, undefined, t9429, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9428[] = {f3_10705}; call(G.cos3_729, undefined, t9428, uint32_t(1)); }))) * num(amp_10706))) : 1.0); Value ph1_10708 = ({ const Value t9430[] = {({ Value t9433 = ({ const Value t9431 = get(q2_10645, NM(800), SITE(6163)); truthy(t9431) ? t9431 : Value(0.1); }); add(t9433, Value((num(amp_10706) * (0.12 + (0.85 * num(({ const Value t9432[] = {f3_10705}; call(G.sin3_728, undefined, t9432, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9434[] = {f3_10705}; call(G.sin3_728, undefined, t9434, uint32_t(1)); }))))), flare_10677}; call(G.mix_26, undefined, t9430, uint32_t(3)); }); Value ph2_10709 = ({ const Value t9435[] = {Value(({ double t9438 = (num(({ const Value t9436 = get(q2_10645, NM(800), SITE(6164)); truthy(t9436) ? t9436 : Value(0.05); })) * 1.2); (t9438 + (num(amp_10706) * (0.05 + (0.95 * num(({ const Value t9437[] = {Value((num(f3_10705) - 0.75))}; call(G.sin3_728, undefined, t9437, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9439[] = {Value((num(f3_10705) - 0.9))}; call(G.sin3_728, undefined, t9439, uint32_t(1)); }))))), flare_10677}; call(G.mix_26, undefined, t9435, uint32_t(3)); }); Value S110_10710 = ({ double t9440 = (num(a2_10673) * 0.5); f653(Value(t9440), Value((num(b_10674) * 0.45)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value S210_10711 = ({ double t9441 = ((-num(a2_10673)) * 0.5); f653(Value(t9441), Value((num(b_10674) * 0.3)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value F6_10712 = ({ double t9442 = ((-num(a2_10673)) * 1.12); f653(Value(t9442), Value((num(b_10674) * 0.1)), bx2_10671, ct_10680, st4_10681, by2_10678); });


if (less(w_10657, Value(0.02), 1)) {
(void)f657(true, L2_10704, rise_10707, S110_10710, a2_10673, flare_10677, ph1_10708, ph2_10709, w_10657, b_10674, F6_10712, q2_10645, S210_10711, c2_10639, near13_10653, back4_10666, fine_10652, tipc_10667, lw_10655, al_10695, line8_10656, o_10644);
}
(void)f656(true, lx2_10697, bx2_10671, b_10674, H6_10648, legs_10683, q2_10645, a2_10673, heel_10698, by2_10678, hipY_10701, step4_10659, o_10644, crouch_10676, LEG_10702, c2_10639, lt_10699, chick_10647, m3_10646, fine_10652, ct_10680, st4_10681);
(void)f658(q2_10645, flare_10677, fly3_10658, a2_10673, b_10674, w_10657, tilt2_10679, c2_10639, name_10640, base9_10665, tipc_10667, back4_10666, near13_10653, lw_10655, bx2_10671, ct_10680, st4_10681, by2_10678, fine_10652, al_10695, line8_10656);
(void)f656(false, lx2_10697, bx2_10671, b_10674, H6_10648, legs_10683, q2_10645, a2_10673, heel_10698, by2_10678, hipY_10701, step4_10659, o_10644, crouch_10676, LEG_10702, c2_10639, lt_10699, chick_10647, m3_10646, fine_10652, ct_10680, st4_10681);
Value N1_10715 = ({ double t9443 = (num(a2_10673) * 0.62); f653(Value(t9443), Value((num(b_10674) * 0.28)), bx2_10671, ct_10680, st4_10681, by2_10678); }); double hr_10716 = ({ Value t9444 = element(get(q2_10645, NM(167), SITE(6165)), 2.0); (num(t9444) * (truthy(chick_10647) ? 1.25 : 1.0)); }); Value ends4_10717 = listed({Value((num(hx7_10689) - ((hr_10716 * 0.3) * turned3_10694))), Value((num(hy2_10690) - (hr_10716 * 0.35)))});
(void)({ const Value t9445 = c2_10639; invoke(t9445, NM(141), SITE(6166), nullptr, uint32_t(0)); });
(void)f661(a2_10673, b_10674, c2_10639, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)f659(q2_10645, eat_10684, fly3_10658, N1_10715, ends4_10717, H6_10648, c2_10639, a2_10673, b_10674, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9446 = c2_10639; ({ const Value t9447[] = {add(hx7_10689, Value(hr_10716)), hy2_10690}; invoke(t9446, NM(148), SITE(6167), t9447, uint32_t(2)); }); });
(void)({ const Value t9448 = c2_10639; ({ const Value t9449[] = {hx7_10689, hy2_10690, Value(hr_10716), Value(0.0), Value(G.TAU15_727)}; invoke(t9448, NM(158), SITE(6168), t9449, uint32_t(5)); }); });
(void)f655(2.0, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
(void)({ const Value t9450 = c2_10639; invoke(t9450, NM(141), SITE(6169), nullptr, uint32_t(0)); });
(void)f661(a2_10673, b_10674, c2_10639, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9451 = breast_10669; set(c2_10639, NM(49), t9451, SITE(6170)); t9451; });
(void)({ const Value t9452 = c2_10639; invoke(t9452, NM(143), SITE(6171), nullptr, uint32_t(0)); });
(void)({ const Value t9453 = c2_10639; invoke(t9453, NM(141), SITE(6172), nullptr, uint32_t(0)); });
(void)f659(q2_10645, eat_10684, fly3_10658, N1_10715, ends4_10717, H6_10648, c2_10639, a2_10673, b_10674, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9455 = (truthy(get(q2_10645, NM(641), SITE(6174))) ? headc_10668 : (truthy(({ const Value t9454 = get(q2_10645, NM(801), SITE(6173)); truthy(t9454) ? t9454 : element(C4_10663, 4.0); })) ? headc_10668 : base9_10665)); set(c2_10639, NM(49), t9455, SITE(6175)); t9455; });
(void)({ const Value t9456 = c2_10639; invoke(t9456, NM(143), SITE(6176), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9457 = get(q2_10645, NM(641), SITE(6177)); !truthy(t9457) ? t9457 : Value(fine_10652); }))) {
{
(void)({ const Value t9458 = c2_10639; invoke(t9458, NM(141), SITE(6178), nullptr, uint32_t(0)); });
Value p_10790 = ({ double t9459 = (num(a2_10673) * 0.72); f653(Value(t9459), Value((num(b_10674) * 0.5)), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9460 = c2_10639; ({ const Value t9461[] = {element(p_10790, 0.0), element(p_10790, 1.0), Value((num(b_10674) * 0.42)), Value((num(b_10674) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU15_727)}; invoke(t9460, NM(142), SITE(6179), t9461, uint32_t(7)); }); });
(void)({ const Value t9463 = (truthy(get(q2_10645, NM(725), SITE(6180))) ? base9_10665 : ({ const Value t9462[] = {back4_10666, TX(529), Value(0.15)}; call(G.blend2_742, undefined, t9462, uint32_t(3)); })); set(c2_10639, NM(49), t9463, SITE(6181)); t9463; });
(void)({ const Value t9464 = c2_10639; invoke(t9464, NM(143), SITE(6182), nullptr, uint32_t(0)); });
}
}
if (fine_10652) {
{
Value G15_10791 = ({ const Value t9465 = c2_10639; ({ const Value t9466[] = {Value(0.0), add(Value(by2_10678), b_10674), Value(0.0), Value((by2_10678 - num(b_10674)))}; invoke(t9465, NM(233), SITE(6183), t9466, uint32_t(4)); }); });
(void)({ const Value t9467 = G15_10791; ({ const Value t9468[] = {Value(0.0), TX(521)}; invoke(t9467, NM(234), SITE(6184), t9468, uint32_t(2)); }); });
(void)({ const Value t9469 = G15_10791; ({ const Value t9470[] = {Value(0.5), TX(451)}; invoke(t9469, NM(234), SITE(6185), t9470, uint32_t(2)); }); });
(void)({ const Value t9471 = G15_10791; ({ const Value t9472[] = {Value(1.0), TX(452)}; invoke(t9471, NM(234), SITE(6186), t9472, uint32_t(2)); }); });
(void)({ const Value t9473 = c2_10639; invoke(t9473, NM(141), SITE(6187), nullptr, uint32_t(0)); });
(void)f661(a2_10673, b_10674, c2_10639, bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9474 = G15_10791; set(c2_10639, NM(49), t9474, SITE(6188)); t9474; });
(void)({ const Value t9475 = c2_10639; invoke(t9475, NM(143), SITE(6189), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9476 = get(q2_10645, NM(725), SITE(6190)); !truthy(t9476) ? t9476 : Value(!truthy(w_10657)); }))) {
{
(void)({ const Value t9477 = c2_10639; invoke(t9477, NM(141), SITE(6191), nullptr, uint32_t(0)); });
(void)({ const Value t9478 = c2_10639; ({ const Value t9479[] = {add(element(N1_10715, 0.0), Value(0.05)), add(element(N1_10715, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU15_727)}; invoke(t9478, NM(142), SITE(6192), t9479, uint32_t(7)); }); });
(void)({ const Value t9480 = f652(TX(530), o_10644); set(c2_10639, NM(49), t9480, SITE(6193)); t9480; });
(void)({ const Value t9481 = c2_10639; invoke(t9481, NM(143), SITE(6194), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_10657, Value(0.45), 0)) {
{
double k_10792 = (1.0 - (num(w_10657) / 0.45)); Value s1_10793 = ({ double t9482 = (num(a2_10673) * 0.55); f653(Value(t9482), Value((num(b_10674) * 0.35)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value e_10794 = ({ double t9483 = ((-num(a2_10673)) * 1.18); f653(Value(t9483), Value(((-num(b_10674)) * 0.02)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value lo_10795 = ({ double t9484 = ((-num(a2_10673)) * 0.1); f653(Value(t9484), Value(((-num(b_10674)) * 0.62)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value hi_10796 = ({ double t9485 = ((-num(a2_10673)) * 0.1); f653(Value(t9485), Value((num(b_10674) * 0.98)), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const double t9486 = (num(al_10695) * k_10792); set(c2_10639, NM(163), Value(t9486), SITE(6195)); t9486; });
(void)({ const Value t9487 = c2_10639; invoke(t9487, NM(141), SITE(6196), nullptr, uint32_t(0)); });
(void)({ const Value t9488 = c2_10639; ({ Arr* t9489 = array(1); spread(t9489, s1_10793); const Value t9489r = invoke(t9488, NM(148), SITE(6197), t9489->a, uint32_t(t9489->n)); keep(t9489); t9489r; }); });
(void)({ const Value t9490[] = {c2_10639, element(hi_10796, 0.0), element(hi_10796, 1.0), e_10794}; call(G.curveTo_778, undefined, t9490, uint32_t(4)); });
(void)({ const Value t9491[] = {c2_10639, element(lo_10795, 0.0), element(lo_10795, 1.0), s1_10793}; call(G.curveTo_778, undefined, t9491, uint32_t(4)); });
(void)({ const Value t9492 = c2_10639; invoke(t9492, NM(146), SITE(6198), nullptr, uint32_t(0)); });
(void)({ const Value t9493 = back4_10666; set(c2_10639, NM(49), t9493, SITE(6199)); t9493; });
(void)({ const Value t9494 = c2_10639; invoke(t9494, NM(143), SITE(6200), nullptr, uint32_t(0)); });
if (fine_10652) {
{
(void)({ const Value t9495 = c2_10639; invoke(t9495, NM(54), SITE(6201), nullptr, uint32_t(0)); });
(void)({ const Value t9496 = c2_10639; invoke(t9496, NM(262), SITE(6202), nullptr, uint32_t(0)); });
Value d_10797 = f653(Value(((-num(a2_10673)) * 0.55)), Value(0.0), bx2_10671, ct_10680, st4_10681, by2_10678);
(void)({ const Value t9497 = c2_10639; invoke(t9497, NM(141), SITE(6203), nullptr, uint32_t(0)); });
(void)({ const Value t9498 = c2_10639; ({ Arr* t9499 = array(1); spread(t9499, d_10797); const Value t9499r = invoke(t9498, NM(148), SITE(6204), t9499->a, uint32_t(t9499->n)); keep(t9499); t9499r; }); });
(void)({ const Value t9500 = c2_10639; ({ Arr* t9501 = array(1); spread(t9501, ({ double t9502 = ((-num(a2_10673)) * 1.3); f653(Value(t9502), Value((num(b_10674) * 0.7)), bx2_10671, ct_10680, st4_10681, by2_10678); })); const Value t9501r = invoke(t9500, NM(147), SITE(6205), t9501->a, uint32_t(t9501->n)); keep(t9501); t9501r; }); });
(void)({ const Value t9503 = c2_10639; ({ Arr* t9504 = array(1); spread(t9504, ({ double t9505 = ((-num(a2_10673)) * 1.3); f653(Value(t9505), Value(((-num(b_10674)) * 0.7)), bx2_10671, ct_10680, st4_10681, by2_10678); })); const Value t9504r = invoke(t9503, NM(147), SITE(6206), t9504->a, uint32_t(t9504->n)); keep(t9504); t9504r; }); });
(void)({ const Value t9506 = c2_10639; invoke(t9506, NM(146), SITE(6207), nullptr, uint32_t(0)); });
(void)({ const Value t9507 = tipc_10667; set(c2_10639, NM(49), t9507, SITE(6208)); t9507; });
(void)({ const Value t9508 = c2_10639; invoke(t9508, NM(143), SITE(6209), nullptr, uint32_t(0)); });
if (near13_10653) {
{
(void)({ const Value t9509 = TX(531); set(c2_10639, NM(140), t9509, SITE(6210)); t9509; });
(void)({ const double t9510 = lw_10655; set(c2_10639, NM(144), Value(t9510), SITE(6211)); t9510; });
(void)({ const Value t9511 = c2_10639; invoke(t9511, NM(141), SITE(6212), nullptr, uint32_t(0)); });
for (Walk t9512(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9512.next();) { Value v_10798 = t9512.now();
{
Value p_10799 = ({ double t9513 = (num(a2_10673) * 0.3); f653(Value(t9513), Value((num(b_10674) * num(v_10798))), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value r_10800 = ({ double t9514 = ((-num(a2_10673)) * 0.3); f653(Value(t9514), Value((num(b_10674) * (num(v_10798) - 0.12))), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value z_10801 = ({ double t9515 = ((-num(a2_10673)) * 1.05); f653(Value(t9515), Value((num(b_10674) * ((num(v_10798) * 0.25) - 0.02))), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9516 = c2_10639; ({ Arr* t9517 = array(1); spread(t9517, p_10799); const Value t9517r = invoke(t9516, NM(148), SITE(6213), t9517->a, uint32_t(t9517->n)); keep(t9517); t9517r; }); });
(void)({ const Value t9518[] = {c2_10639, element(r_10800, 0.0), element(r_10800, 1.0), z_10801}; call(G.curveTo_778, undefined, t9518, uint32_t(4)); });
}
}
(void)({ const Value t9519 = c2_10639; invoke(t9519, NM(145), SITE(6214), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9520 = c2_10639; invoke(t9520, NM(61), SITE(6215), nullptr, uint32_t(0)); });
(void)f655(0.9, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
}
}
(void)({ const Value t9521 = al_10695; set(c2_10639, NM(163), t9521, SITE(6216)); t9521; });
}
}
if (truthy(({ const Value t9522 = get(q2_10645, NM(802), SITE(6217)); !truthy(t9522) ? t9522 : Value(near13_10653); }))) {
{
(void)({ const Value t9523 = TX(532); set(c2_10639, NM(49), t9523, SITE(6218)); t9523; });
(void)({ const Value t9524 = c2_10639; invoke(t9524, NM(141), SITE(6219), nullptr, uint32_t(0)); });
{ double i_10802 = 0.0;
for (; (i_10802 < 34.0); (i_10802 = (i_10802 + 1.0))) {
{
Value p_10803 = ({ double t9528 = (num(a2_10673) * ((-0.85) + (1.5 * num(({ const Value t9526[] = {Value(3.0), Value(i_10802)}; call(G.hash_29, undefined, t9526, uint32_t(2)); }))))); f653(Value(t9528), Value((num(b_10674) * ((-0.7) + (1.4 * num(({ const Value t9527[] = {Value(4.0), Value(i_10802)}; call(G.hash_29, undefined, t9527, uint32_t(2)); })))))), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9529 = c2_10639; ({ const Value t9530[] = {add(element(p_10803, 0.0), Value(0.007)), element(p_10803, 1.0)}; invoke(t9529, NM(148), SITE(6220), t9530, uint32_t(2)); }); });
(void)({ const Value t9531 = c2_10639; ({ const Value t9532[] = {element(p_10803, 0.0), element(p_10803, 1.0), Value(0.007), Value(0.0), Value(G.TAU15_727)}; invoke(t9531, NM(158), SITE(6221), t9532, uint32_t(5)); }); });
}
} }
(void)({ const Value t9533 = c2_10639; invoke(t9533, NM(143), SITE(6222), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9535 = ({ const Value t9534 = get(q2_10645, NM(803), SITE(6223)); truthy(t9534) ? t9534 : get(q2_10645, NM(779), SITE(6224)); }); !truthy(t9535) ? t9535 : Value(near13_10653); }))) {
{
(void)({ const Value t9536 = TX(533); set(c2_10639, NM(140), t9536, SITE(6225)); t9536; });
(void)({ const double t9537 = 0.008; set(c2_10639, NM(144), Value(t9537), SITE(6226)); t9537; });
(void)({ const Value t9538 = c2_10639; invoke(t9538, NM(141), SITE(6227), nullptr, uint32_t(0)); });
{ double i_10804 = 0.0;
for (; (i_10804 < 12.0); (i_10804 = (i_10804 + 1.0))) {
{
Value p_10805 = ({ double t9542 = (num(a2_10673) * ((-0.6) + (1.1 * num(({ const Value t9540[] = {Value(3.0), Value(i_10804)}; call(G.hash_29, undefined, t9540, uint32_t(2)); }))))); f653(Value(t9542), Value((num(b_10674) * ((-0.3) + (0.8 * num(({ const Value t9541[] = {Value(4.0), Value(i_10804)}; call(G.hash_29, undefined, t9541, uint32_t(2)); })))))), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9543 = c2_10639; ({ const Value t9544[] = {element(p_10805, 0.0), element(p_10805, 1.0)}; invoke(t9543, NM(148), SITE(6228), t9544, uint32_t(2)); }); });
(void)({ const Value t9545 = c2_10639; ({ const Value t9546[] = {Value((num(element(p_10805, 0.0)) - 0.02)), Value((num(element(p_10805, 1.0)) - 0.004))}; invoke(t9545, NM(147), SITE(6229), t9546, uint32_t(2)); }); });
}
} }
(void)({ const Value t9547 = c2_10639; invoke(t9547, NM(145), SITE(6230), nullptr, uint32_t(0)); });
}
}
Value hd_10720 = ha_10691;
(void)({ const Value t9548 = c2_10639; invoke(t9548, NM(54), SITE(6231), nullptr, uint32_t(0)); });
(void)({ const Value t9549 = c2_10639; ({ const Value t9550[] = {hx7_10689, hy2_10690}; invoke(t9549, NM(165), SITE(6232), t9550, uint32_t(2)); }); });
(void)({ const Value t9551 = c2_10639; ({ const Value t9552[] = {Value(turned3_10694), Value(1.0)}; invoke(t9551, NM(137), SITE(6233), t9552, uint32_t(2)); }); });
(void)({ const Value t9553 = c2_10639; ({ const Value t9554[] = {hd_10720}; invoke(t9553, NM(531), SITE(6234), t9554, uint32_t(1)); }); });
const Value t9555 = listOf(get(q2_10645, NM(797), SITE(6235))); Value bl0_10721 = element(t9555, 0.0); Value bh_10722 = element(t9555, 1.0); Value bk_10723 = element(t9555, 2.0); Value bc_10724 = element(t9555, 3.0); Value bl_10725 = (truthy(chick_10647) ? Value((num(bl0_10721) * 1.4)) : bl0_10721); Value BC_10726 = (truthy(suit2_10661) ? ({ const Value t9556[] = {f652(bc_10724, o_10644), TX(534), Value(0.1)}; call(G.blend2_742, undefined, t9556, uint32_t(3)); }) : (truthy(chick_10647) ? TX(535) : f652(bc_10724, o_10644))); double X02_10727 = (hr_10716 * 0.72);
(void)({ const Value t9557 = c2_10639; invoke(t9557, NM(141), SITE(6236), nullptr, uint32_t(0)); });
if (equal(bk_10723, TX(536))) {
{
(void)({ const Value t9558 = c2_10639; ({ const Value t9559[] = {Value(X02_10727), Value((num(bh_10722) * 0.7))}; invoke(t9558, NM(148), SITE(6237), t9559, uint32_t(2)); }); });
(void)({ const Value t9560 = c2_10639; ({ const Value t9561[] = {add(Value(X02_10727), bl_10725), Value(((-num(bh_10722)) * 0.15))}; invoke(t9560, NM(147), SITE(6238), t9561, uint32_t(2)); }); });
(void)({ const Value t9562 = c2_10639; ({ const Value t9563[] = {Value(X02_10727), Value(((-num(bh_10722)) * 0.7))}; invoke(t9562, NM(147), SITE(6239), t9563, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(537))) {
{
(void)({ const Value t9564 = c2_10639; ({ const Value t9565[] = {Value(X02_10727), Value((num(bh_10722) * 0.5))}; invoke(t9564, NM(148), SITE(6240), t9565, uint32_t(2)); }); });
(void)({ const Value t9566 = c2_10639; ({ const Value t9567[] = {Value((X02_10727 + (num(bl_10725) * 0.8))), Value((num(bh_10722) * 0.55)), add(Value(X02_10727), bl_10725), Value(((-num(bh_10722)) * 0.35))}; invoke(t9566, NM(329), SITE(6241), t9567, uint32_t(4)); }); });
(void)({ const Value t9568 = c2_10639; ({ const Value t9569[] = {Value((X02_10727 + (num(bl_10725) * 0.8))), Value(((-num(bh_10722)) * 0.4))}; invoke(t9568, NM(147), SITE(6242), t9569, uint32_t(2)); }); });
(void)({ const Value t9570 = c2_10639; ({ const Value t9571[] = {Value((X02_10727 + (num(bl_10725) * 0.7))), Value(((-num(bh_10722)) * 0.7))}; invoke(t9570, NM(147), SITE(6243), t9571, uint32_t(2)); }); });
(void)({ const Value t9572 = c2_10639; ({ const Value t9573[] = {Value(X02_10727), Value(((-num(bh_10722)) * 0.5))}; invoke(t9572, NM(147), SITE(6244), t9573, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(467))) {
{
(void)({ const Value t9574 = c2_10639; ({ const Value t9575[] = {Value((X02_10727 * 0.8)), Value((num(bh_10722) * 0.75))}; invoke(t9574, NM(148), SITE(6245), t9575, uint32_t(2)); }); });
(void)({ const Value t9576 = c2_10639; ({ const Value t9577[] = {Value((X02_10727 + (num(bl_10725) * 1.1))), Value((num(bh_10722) * 0.8)), Value((X02_10727 + (num(bl_10725) * 0.85))), Value(((-num(bh_10722)) * 0.95))}; invoke(t9576, NM(329), SITE(6246), t9577, uint32_t(4)); }); });
(void)({ const Value t9578 = c2_10639; ({ const Value t9579[] = {Value((X02_10727 + (num(bl_10725) * 0.5))), Value(((-num(bh_10722)) * 0.3))}; invoke(t9578, NM(147), SITE(6247), t9579, uint32_t(2)); }); });
(void)({ const Value t9580 = c2_10639; ({ const Value t9581[] = {Value((X02_10727 * 0.8)), Value(((-num(bh_10722)) * 0.6))}; invoke(t9580, NM(147), SITE(6248), t9581, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(538))) {
{
(void)({ const Value t9582 = c2_10639; ({ const Value t9583[] = {Value(X02_10727), Value((num(bh_10722) * 0.6))}; invoke(t9582, NM(148), SITE(6249), t9583, uint32_t(2)); }); });
(void)({ const Value t9584 = c2_10639; ({ const Value t9585[] = {add(Value(X02_10727), bl_10725), Value(((-num(bh_10722)) * 0.3))}; invoke(t9584, NM(147), SITE(6250), t9585, uint32_t(2)); }); });
(void)({ const Value t9586 = c2_10639; ({ const Value t9587[] = {Value(X02_10727), Value(((-num(bh_10722)) * 0.6))}; invoke(t9586, NM(147), SITE(6251), t9587, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(539))) {
{
(void)({ const Value t9588 = c2_10639; ({ const Value t9589[] = {Value((X02_10727 * 0.9)), Value((num(bh_10722) * 0.7))}; invoke(t9588, NM(148), SITE(6252), t9589, uint32_t(2)); }); });
(void)({ const Value t9590 = c2_10639; ({ const Value t9591[] = {Value((X02_10727 + (num(bl_10725) * 0.7))), Value((num(bh_10722) * 0.8)), add(Value(X02_10727), bl_10725), Value(((-num(bl_10725)) * 0.42))}; invoke(t9590, NM(329), SITE(6253), t9591, uint32_t(4)); }); });
(void)({ const Value t9592 = c2_10639; ({ const Value t9593[] = {Value((X02_10727 + (num(bl_10725) * 0.5))), Value(((-num(bh_10722)) * 0.4)), Value((X02_10727 * 0.9)), Value(((-num(bh_10722)) * 0.7))}; invoke(t9592, NM(329), SITE(6254), t9593, uint32_t(4)); }); });
}
}
if (equal(bk_10723, TX(150))) {
{
(void)({ const Value t9594 = c2_10639; ({ const Value t9595[] = {Value((X02_10727 * 0.85)), Value((num(bh_10722) * 0.75))}; invoke(t9594, NM(148), SITE(6255), t9595, uint32_t(2)); }); });
(void)({ const Value t9596 = c2_10639; ({ const Value t9597[] = {Value((X02_10727 + (num(bl_10725) * 0.4))), Value(((-num(bh_10722)) * 0.05)), add(Value(X02_10727), bl_10725), Value((num(bh_10722) * 0.02))}; invoke(t9596, NM(329), SITE(6256), t9597, uint32_t(4)); }); });
(void)({ const Value t9598 = c2_10639; ({ const Value t9599[] = {Value((X02_10727 + (num(bl_10725) * 1.12))), Value(((-num(bh_10722)) * 0.4)), Value((X02_10727 + (num(bl_10725) * 0.9))), Value(((-num(bh_10722)) * 0.5))}; invoke(t9598, NM(329), SITE(6257), t9599, uint32_t(4)); }); });
(void)({ const Value t9600 = c2_10639; ({ const Value t9601[] = {Value((X02_10727 * 0.85)), Value(((-num(bh_10722)) * 0.65))}; invoke(t9600, NM(147), SITE(6258), t9601, uint32_t(2)); }); });
}
}
if (equal(bk_10723, TX(540))) {
{
double d_10806 = (((-0.62) * (1.0 - num(fly3_10658))) - 0.18);
(void)({ const Value t9602 = c2_10639; ({ const Value t9603[] = {Value((d_10806 * (truthy(eat_10684) ? 0.3 : 1.0)))}; invoke(t9602, NM(531), SITE(6259), t9603, uint32_t(1)); }); });
(void)({ const Value t9604 = c2_10639; ({ const Value t9605[] = {Value((X02_10727 * 0.6)), Value((num(bh_10722) * 0.5))}; invoke(t9604, NM(148), SITE(6260), t9605, uint32_t(2)); }); });
(void)({ const Value t9606 = c2_10639; ({ const Value t9607[] = {add(Value(X02_10727), bl_10725), Value((num(bh_10722) * 0.1))}; invoke(t9606, NM(147), SITE(6261), t9607, uint32_t(2)); }); });
(void)({ const Value t9608 = c2_10639; ({ const Value t9609[] = {Value((X02_10727 + (num(bl_10725) * 1.02))), Value(((-num(bh_10722)) * 0.3))}; invoke(t9608, NM(147), SITE(6262), t9609, uint32_t(2)); }); });
(void)({ const Value t9610 = c2_10639; ({ const Value t9611[] = {Value((X02_10727 + (num(bl_10725) * 0.35))), Value(((-num(bh_10722)) * 1.5)), Value((X02_10727 * 0.4)), Value(((-num(bh_10722)) * 0.9))}; invoke(t9610, NM(329), SITE(6263), t9611, uint32_t(4)); }); });
}
}
(void)({ const Value t9612 = c2_10639; invoke(t9612, NM(146), SITE(6264), nullptr, uint32_t(0)); });
(void)f655(1.7, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
(void)({ const Value t9613 = BC_10726; set(c2_10639, NM(49), t9613, SITE(6265)); t9613; });
(void)({ const Value t9614 = c2_10639; invoke(t9614, NM(143), SITE(6266), nullptr, uint32_t(0)); });
if ((near13_10653 && !equal(bk_10723, TX(536)))) {
{
(void)({ const Value t9615 = c2_10639; invoke(t9615, NM(141), SITE(6267), nullptr, uint32_t(0)); });
(void)({ const Value t9616 = c2_10639; ({ const Value t9617[] = {Value(X02_10727), Value(((-num(bh_10722)) * 0.05))}; invoke(t9616, NM(148), SITE(6268), t9617, uint32_t(2)); }); });
if (equal(bk_10723, TX(539))) {
(void)({ const Value t9618 = c2_10639; ({ const Value t9619[] = {Value((X02_10727 + (num(bl_10725) * 0.6))), Value((num(bh_10722) * 0.15)), Value((X02_10727 + (num(bl_10725) * 0.95))), Value(((-num(bl_10725)) * 0.36))}; invoke(t9618, NM(329), SITE(6269), t9619, uint32_t(4)); }); });
} else {
(void)({ const Value t9620 = c2_10639; ({ const Value t9621[] = {Value((X02_10727 + (num(bl_10725) * 0.9))), Value(((-num(bh_10722)) * 0.2))}; invoke(t9620, NM(147), SITE(6270), t9621, uint32_t(2)); }); });
}
(void)({ const Value t9622 = TX(541); set(c2_10639, NM(140), t9622, SITE(6271)); t9622; });
(void)({ const double t9623 = (lw_10655 * 0.9); set(c2_10639, NM(144), Value(t9623), SITE(6272)); t9623; });
(void)({ const Value t9624 = c2_10639; invoke(t9624, NM(145), SITE(6273), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_10723, TX(537)) && near13_10653)) {
{
(void)({ const Value t9625 = c2_10639; invoke(t9625, NM(141), SITE(6274), nullptr, uint32_t(0)); });
(void)({ const Value t9626 = c2_10639; ({ const Value t9627[] = {Value((X02_10727 + (num(bl_10725) * 0.74))), Value(((-num(bh_10722)) * 0.4)), Value((num(bh_10722) * 0.22)), Value(0.0), Value(G.TAU15_727)}; invoke(t9626, NM(158), SITE(6275), t9627, uint32_t(5)); }); });
(void)({ const Value t9628 = f652(TX(542), o_10644); set(c2_10639, NM(49), t9628, SITE(6276)); t9628; });
(void)({ const Value t9629 = c2_10639; invoke(t9629, NM(143), SITE(6277), nullptr, uint32_t(0)); });
}
}
if (equal(bk_10723, TX(540))) {
(void)({ const Value t9630 = c2_10639; ({ const Value t9631[] = {Value(({ double t9632 = (-(((-0.62) * (1.0 - num(fly3_10658))) - 0.18)); (t9632 * (truthy(eat_10684) ? 0.3 : 1.0)); }))}; invoke(t9630, NM(531), SITE(6278), t9631, uint32_t(1)); }); });
}
(void)({ const Value t9633 = c2_10639; invoke(t9633, NM(141), SITE(6279), nullptr, uint32_t(0)); });
(void)({ const Value t9634 = c2_10639; ({ const Value t9635[] = {Value(((-hr_10716) * 0.05)), Value(0.0), Value((hr_10716 * 1.06)), Value((hr_10716 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9634, NM(142), SITE(6280), t9635, uint32_t(7)); }); });
(void)({ const Value t9636 = headc_10668; set(c2_10639, NM(49), t9636, SITE(6281)); t9636; });
(void)({ const Value t9637 = c2_10639; invoke(t9637, NM(143), SITE(6282), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9638 = get(q2_10645, NM(625), SITE(6283)); !truthy(t9638) ? t9638 : Value(near13_10653); }))) {
{
(void)({ const Value t9639 = c2_10639; invoke(t9639, NM(141), SITE(6284), nullptr, uint32_t(0)); });
(void)({ const Value t9640 = c2_10639; ({ const Value t9641[] = {Value((hr_10716 * 0.35)), Value(((-hr_10716) * 0.05)), Value((hr_10716 * 0.5)), Value((hr_10716 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9640, NM(142), SITE(6285), t9641, uint32_t(7)); }); });
(void)({ const Value t9642 = f652(TX(543), o_10644); set(c2_10639, NM(49), t9642, SITE(6286)); t9642; });
(void)({ const Value t9643 = c2_10639; invoke(t9643, NM(143), SITE(6287), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10645, NM(570), SITE(6288)))) {
{
(void)({ const Value t9644 = c2_10639; invoke(t9644, NM(141), SITE(6289), nullptr, uint32_t(0)); });
(void)({ const Value t9645 = c2_10639; ({ const Value t9646[] = {Value((hr_10716 * 0.25)), Value((hr_10716 * 0.5)), Value((hr_10716 * 0.75)), Value((hr_10716 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU15_727)}; invoke(t9645, NM(142), SITE(6290), t9646, uint32_t(7)); }); });
(void)({ const Value t9647 = f652(get(q2_10645, NM(570), SITE(6291)), o_10644); set(c2_10639, NM(49), t9647, SITE(6292)); t9647; });
(void)({ const Value t9648 = c2_10639; invoke(t9648, NM(143), SITE(6293), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9650 = ({ const Value t9649 = get(q2_10645, NM(790), SITE(6294)); !truthy(t9649) ? t9649 : Value(!truthy(chick_10647)); }); !truthy(t9650) ? t9650 : Value(fine_10652); }))) {
{
bool rooster2_10807 = less(sexy_10660, Value(0.25), 0); double z_10808 = (rooster2_10807 ? 1.5 : 0.85);
(void)({ const Value t9651 = f652(TX(544), o_10644); set(c2_10639, NM(49), t9651, SITE(6295)); t9651; });
(void)({ const Value t9652 = c2_10639; invoke(t9652, NM(141), SITE(6296), nullptr, uint32_t(0)); });
for (Walk t9653(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t9653.next();) { const Value t9654 = listOf(t9653.now()); Value X_10809 = element(t9654, 0.0); Value Y_10810 = element(t9654, 1.0); Value r_10811 = element(t9654, 2.0);
{
(void)({ const Value t9655 = c2_10639; ({ const Value t9656[] = {Value(({ double t9657 = (num(X_10809) * hr_10716); (t9657 + ((num(r_10811) * hr_10716) * z_10808)); })), Value(((num(Y_10810) * hr_10716) * (0.9 + (z_10808 * 0.1))))}; invoke(t9655, NM(148), SITE(6297), t9656, uint32_t(2)); }); });
(void)({ const Value t9658 = c2_10639; ({ const Value t9659[] = {Value((num(X_10809) * hr_10716)), Value(((num(Y_10810) * hr_10716) * (0.9 + (z_10808 * 0.1)))), Value(((num(r_10811) * hr_10716) * z_10808)), Value(0.0), Value(G.TAU15_727)}; invoke(t9658, NM(158), SITE(6298), t9659, uint32_t(5)); }); });
}
}
(void)({ const Value t9660 = c2_10639; ({ const Value t9661[] = {Value((hr_10716 * 0.85)), Value(((-hr_10716) * 0.85)), Value(((hr_10716 * 0.28) * z_10808)), Value(((hr_10716 * 0.45) * z_10808)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9660, NM(142), SITE(6299), t9661, uint32_t(7)); }); });
(void)({ const Value t9662 = c2_10639; invoke(t9662, NM(143), SITE(6300), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9663 = get(q2_10645, NM(804), SITE(6301)); !truthy(t9663) ? t9663 : Value(fine_10652); }))) {
{
(void)({ const Value t9664 = f652(TX(545), o_10644); set(c2_10639, NM(49), t9664, SITE(6302)); t9664; });
(void)({ const Value t9665 = c2_10639; invoke(t9665, NM(141), SITE(6303), nullptr, uint32_t(0)); });
(void)({ const Value t9666 = c2_10639; ({ const Value t9667[] = {Value((hr_10716 * 0.5)), Value(((-hr_10716) * 1.1)), Value((hr_10716 * 0.3)), Value((hr_10716 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9666, NM(142), SITE(6304), t9667, uint32_t(7)); }); });
(void)({ const Value t9668 = c2_10639; invoke(t9668, NM(143), SITE(6305), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9669 = get(q2_10645, NM(536), SITE(6306)); !truthy(t9669) ? t9669 : Value(fine_10652); }))) {
{
(void)({ const Value t9670 = c2_10639; invoke(t9670, NM(141), SITE(6307), nullptr, uint32_t(0)); });
(void)({ const Value t9671 = c2_10639; ({ const Value t9672[] = {Value((hr_10716 * 0.3)), Value((hr_10716 * 0.85))}; invoke(t9671, NM(148), SITE(6308), t9672, uint32_t(2)); }); });
(void)({ const Value t9673 = c2_10639; ({ const Value t9674[] = {Value((-hr_10716)), Value((hr_10716 * 1.3)), Value(((-hr_10716) * 2.4)), Value((hr_10716 * (truthy(get(q2_10645, NM(803), SITE(6309))) ? 1.3 : 0.35)))}; invoke(t9673, NM(329), SITE(6310), t9674, uint32_t(4)); }); });
(void)({ const Value t9675 = c2_10639; ({ const Value t9676[] = {Value(((-hr_10716) * 1.2)), Value((hr_10716 * 0.5)), Value(((-hr_10716) * 0.6)), Value((hr_10716 * 0.3))}; invoke(t9675, NM(329), SITE(6311), t9676, uint32_t(4)); }); });
(void)({ const Value t9677 = c2_10639; invoke(t9677, NM(146), SITE(6312), nullptr, uint32_t(0)); });
(void)({ const Value t9678 = (truthy(get(q2_10645, NM(803), SITE(6313))) ? back4_10666 : tipc_10667); set(c2_10639, NM(49), t9678, SITE(6314)); t9678; });
(void)({ const Value t9679 = c2_10639; invoke(t9679, NM(143), SITE(6315), nullptr, uint32_t(0)); });
}
}
if (fine_10652) {
{
double X_10812 = (hr_10716 * 0.32); double Y_10813 = (hr_10716 * 0.18); Value r_10814 = ({ const Value t9680[] = {Value((hr_10716 * (truthy(chick_10647) ? 0.22 : 0.17))), Value((0.55 / m3_10646))}; call(G.max3_731, undefined, t9680, uint32_t(2)); });
if (((Jmod(({ double t9681 = (num(T4_10651) * 0.31); (t9681 + (num(id_10650) * 0.211)); }), 1.0) < 0.025) && near13_10653)) {
{
(void)({ const Value t9682 = c2_10639; invoke(t9682, NM(141), SITE(6316), nullptr, uint32_t(0)); });
(void)({ const Value t9683 = c2_10639; ({ const Value t9684[] = {Value((X_10812 - num(r_10814))), Value(Y_10813)}; invoke(t9683, NM(148), SITE(6317), t9684, uint32_t(2)); }); });
(void)({ const Value t9685 = c2_10639; ({ const Value t9686[] = {add(Value(X_10812), r_10814), Value(Y_10813)}; invoke(t9685, NM(147), SITE(6318), t9686, uint32_t(2)); }); });
(void)({ const Value t9687 = out8_10670; set(c2_10639, NM(140), t9687, SITE(6319)); t9687; });
(void)({ const double t9688 = (num(r_10814) * 0.6); set(c2_10639, NM(144), Value(t9688), SITE(6320)); t9688; });
(void)({ const Value t9689 = c2_10639; invoke(t9689, NM(145), SITE(6321), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_10654) {
{
(void)({ const Value t9690 = c2_10639; invoke(t9690, NM(141), SITE(6322), nullptr, uint32_t(0)); });
(void)({ const Value t9691 = c2_10639; ({ const Value t9692[] = {Value(X_10812), Value(Y_10813), Value((num(r_10814) * 1.45)), Value(0.0), Value(G.TAU15_727)}; invoke(t9691, NM(158), SITE(6323), t9692, uint32_t(5)); }); });
(void)({ const Value t9694 = (truthy(({ const Value t9693 = get(q2_10645, NM(805), SITE(6324)); truthy(t9693) ? t9693 : get(q2_10645, NM(801), SITE(6325)); })) ? f652(TX(546), o_10644) : TX(547)); set(c2_10639, NM(49), t9694, SITE(6326)); t9694; });
(void)({ const Value t9695 = c2_10639; invoke(t9695, NM(143), SITE(6327), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9696 = c2_10639; invoke(t9696, NM(141), SITE(6328), nullptr, uint32_t(0)); });
(void)({ const Value t9697 = c2_10639; ({ const Value t9698[] = {Value(X_10812), Value(Y_10813), r_10814, Value(0.0), Value(G.TAU15_727)}; invoke(t9697, NM(158), SITE(6329), t9698, uint32_t(5)); }); });
(void)({ const Value t9699 = TX(548); set(c2_10639, NM(49), t9699, SITE(6330)); t9699; });
(void)({ const Value t9700 = c2_10639; invoke(t9700, NM(143), SITE(6331), nullptr, uint32_t(0)); });
if (close3_10654) {
{
(void)({ const Value t9701 = c2_10639; invoke(t9701, NM(141), SITE(6332), nullptr, uint32_t(0)); });
(void)({ const Value t9702 = c2_10639; ({ const Value t9703[] = {Value((X_10812 + (num(r_10814) * 0.35))), Value((Y_10813 + (num(r_10814) * 0.35))), Value((num(r_10814) * 0.32)), Value(0.0), Value(G.TAU15_727)}; invoke(t9702, NM(158), SITE(6333), t9703, uint32_t(5)); }); });
(void)({ const Value t9704 = TX(549); set(c2_10639, NM(49), t9704, SITE(6334)); t9704; });
(void)({ const Value t9705 = c2_10639; invoke(t9705, NM(143), SITE(6335), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_10661)) {
{
Value r_10815 = ({ const Value t9706[] = {Value((hr_10716 * 1.6)), Value((num(add(Value(X02_10727), bl_10725)) * 0.8))}; call(G.max3_731, undefined, t9706, uint32_t(2)); });
(void)({ const Value t9707 = c2_10639; invoke(t9707, NM(141), SITE(6336), nullptr, uint32_t(0)); });
(void)({ const Value t9708 = c2_10639; ({ const Value t9709[] = {Value((num(bl_10725) * 0.3)), Value(0.0), r_10815, Value(0.0), Value(G.TAU15_727)}; invoke(t9708, NM(158), SITE(6337), t9709, uint32_t(5)); }); });
(void)({ const Value t9710 = TX(509); set(c2_10639, NM(49), t9710, SITE(6338)); t9710; });
(void)({ const Value t9711 = c2_10639; invoke(t9711, NM(143), SITE(6339), nullptr, uint32_t(0)); });
(void)({ const Value t9712 = TX(317); set(c2_10639, NM(140), t9712, SITE(6340)); t9712; });
(void)({ const Value t9714 = ({ const Value t9713[] = {Value(0.01), Value((0.8 / m3_10646))}; call(G.max3_731, undefined, t9713, uint32_t(2)); }); set(c2_10639, NM(144), t9714, SITE(6341)); t9714; });
(void)({ const Value t9715 = c2_10639; invoke(t9715, NM(145), SITE(6342), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9716 = c2_10639; invoke(t9716, NM(61), SITE(6343), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9717 = suit2_10661; !truthy(t9717) ? t9717 : Value(!truthy(w_10657)); }))) {
{
Value p_10816 = ({ double t9718 = ((-num(a2_10673)) * 0.4); f653(Value(t9718), Value((num(b_10674) * 0.9)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value r_10817 = ({ double t9719 = (num(a2_10673) * 0.15); f653(Value(t9719), Value((num(b_10674) * 1.0)), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ const Value t9720 = c2_10639; invoke(t9720, NM(141), SITE(6344), nullptr, uint32_t(0)); });
(void)({ const Value t9721 = c2_10639; ({ Arr* t9722 = array(1); spread(t9722, p_10816); const Value t9722r = invoke(t9721, NM(148), SITE(6345), t9722->a, uint32_t(t9722->n)); keep(t9722); t9722r; }); });
(void)({ const Value t9723 = c2_10639; ({ Arr* t9724 = array(1); spread(t9724, r_10817); const Value t9724r = invoke(t9723, NM(147), SITE(6346), t9724->a, uint32_t(t9724->n)); keep(t9724); t9724r; }); });
(void)({ const Value t9725 = get(suit2_10661, NM(129), SITE(6347)); set(c2_10639, NM(140), t9725, SITE(6348)); t9725; });
(void)({ const double t9726 = ((0.05 * num(H6_10648)) + 0.01); set(c2_10639, NM(144), Value(t9726), SITE(6349)); t9726; });
(void)({ const Value t9727 = c2_10639; invoke(t9727, NM(145), SITE(6350), nullptr, uint32_t(0)); });
}
}
if (less(w_10657, Value(0.02), 1)) {
(void)f657(false, L2_10704, rise_10707, S110_10710, a2_10673, flare_10677, ph1_10708, ph2_10709, w_10657, b_10674, F6_10712, q2_10645, S210_10711, c2_10639, near13_10653, back4_10666, fine_10652, tipc_10667, lw_10655, al_10695, line8_10656, o_10644);
}
(void)({ const Value t9728 = c2_10639; invoke(t9728, NM(61), SITE(6351), nullptr, uint32_t(0)); });
return undefined;
}
// function 26015
Value w695(const Call& c) { (void)c;     Value l_11116 = c[0]; 
return element(l_11116, 1.0);
}
// function 28814
static Sleeper g874(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12101 = c[0]; 
Value l_12102 = ({ const Value t13811[] = {S37_12101, listed({TX(934), TX(708), TX(662), TX(711)}), Value(3.0)}; call(G.group_968, undefined, t13811, uint32_t(3)); }); Value b_12103 = ({ const Value t13812 = S37_12101; ({ const Value t13813[] = {TX(935), get(S37_12101, NM(0), SITE(8757)), Value((num(get(S37_12101, NM(88), SITE(8758))) - 0.1))}; invoke(t13812, NM(907), SITE(8759), t13813, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13814 = S37_12101; ({ Arr* t13815 = array(1); spread(t13815, ({ const Value t13816 = l_12102; ({ const Value t13817[] = {Value(function(w875, "", 2, {S37_12101}, 2))}; invoke(t13816, NM(41), SITE(8760), t13817, uint32_t(1)); }); })); const Value t13815r = invoke(t13814, NM(240), SITE(8761), t13815->a, uint32_t(t13815->n)); keep(t13815); t13815r; }); })});
double at14_12104 = 0.0;
{ double i_12107 = 0.0;
for (; (i_12107 < 9.0); (i_12107 = (i_12107 + 1.0))) {
{
double to_12108 = Jmod(({ double t13821 = (at14_12104 + 1.0); (t13821 + (truthy(({ const Value t13819 = S37_12101; ({ const Value t13820[] = {Value(0.5)}; invoke(t13819, NM(584), SITE(8762), t13820, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12109 = element(l_12102, at14_12104); Value q2_12110 = element(l_12102, to_12108);
(void)(co_await Each{({ const Value t13822 = p_12109; ({ const Value t13823[] = {({ Value t13825 = get(b_12103, NM(0), SITE(8763)); add(t13825, Value((({ Value t13824 = get(q2_12110, NM(0), SITE(8764)); less(t13824, get(p_12109, NM(0), SITE(8765)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12101, NM(88), SITE(8766)), made(SHAPE(185), {Value(true)})}; invoke(t13822, NM(898), SITE(8767), t13823, uint32_t(3)); }); })});
(void)({ const double t13827 = (({ Value t13826 = get(q2_12110, NM(0), SITE(8768)); less(t13826, get(p_12109, NM(0), SITE(8769)), 1); }) ? 1.0 : (-1.0)); set(p_12109, NM(96), Value(t13827), SITE(8770)); t13827; });
(void)({ const Value t13828 = S37_12101; ({ const Value t13829[] = {TX(935), Value((-20.0)), p_12109}; invoke(t13828, NM(882), SITE(8771), t13829, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13830 = p_12109; ({ const Value t13831[] = {TX(755), Value(0.5)}; invoke(t13830, NM(902), SITE(8772), t13831, uint32_t(2)); }); })});
Value x02_12111 = get(b_12103, NM(0), SITE(8773));
double t_12112 = 0.0;
while ((t_12112 < 1.0)) {
{
(void)(t_12112 = ({ double t13832 = t_12112; (t13832 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t13835 = add(x02_12111, Value(({ double t13834 = (({ Value t13833 = get(q2_12110, NM(0), SITE(8774)); (num(t13833) - (less(get(q2_12110, NM(0), SITE(8775)), x02_12111, 1) ? 0.4 : (-0.4))); }) - num(x02_12111)); (t13834 * Jmin(1.0, t_12112)); }))); set(b_12103, NM(0), t13835, SITE(8776)); t13835; });
(void)({ const double t13840 = Jmax(0.0, ({ double t13839 = ({ double t13838 = (num(({ const Value t13836 = S37_12101; ({ const Value t13837[] = {Value(0.9), Value(1.0)}; invoke(t13836, NM(97), SITE(8777), t13837, uint32_t(2)); }); })) * 2.2); (t13838 * t_12112); }); (t13839 * (1.0 - t_12112)); })); set(b_12103, NM(616), Value(t13840), SITE(8778)); t13840; });
}
}
(void)({ const double t13841 = 0.0; set(b_12103, NM(616), Value(t13841), SITE(8779)); t13841; });
(void)(at14_12104 = to_12108);
if (truthy(({ const Value t13842 = S37_12101; ({ const Value t13843[] = {Value(0.12)}; invoke(t13842, NM(584), SITE(8780), t13843, uint32_t(1)); }); }))) {
{
(void)({ const Value t13844 = S37_12101; ({ const Value t13845[] = {TX(781), Value((-18.0)), q2_12110}; invoke(t13844, NM(882), SITE(8781), t13845, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13846 = q2_12110; ({ const Value t13847[] = {TX(781), Value(2.0)}; invoke(t13846, NM(902), SITE(8782), t13847, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t13848 = true; set(b_12103, NM(908), Value(t13848), SITE(8783)); t13848; });
(void)(co_await Each{({ const Value t13849 = S37_12101; ({ Arr* t13850 = array(1); spread(t13850, ({ const Value t13851 = l_12102; ({ const Value t13852[] = {Value(function(w876, "", 1, {}, 2))}; invoke(t13851, NM(41), SITE(8784), t13852, uint32_t(1)); }); })); const Value t13850r = invoke(t13849, NM(240), SITE(8785), t13850->a, uint32_t(t13850->n)); keep(t13850); t13850r; }); })});
co_return undefined;
}
Value w874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30729
Value w1148(const Call& c) { (void)c;   const Value S37_12687 = c.fn->held_()[0];   
return ({ const bool t18011 = less(get(get(S37_12687, NM(919), SITE(11614)), NM(927), SITE(11615)), Value(0.4), 1); t18011 ? Value(t18011) : get(get(S37_12687, NM(919), SITE(11616)), NM(764), SITE(11617)); });
}
// function 30791
static Sleeper g1161(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12710 = c.fn->held_()[0]; const Value D9_12708 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18158 = a2_12710; ({ const Value t18159[] = {add(D9_12708, Value(0.4)), Value(25.6), made(SHAPE(233), {Value(true), Value(true)})}; invoke(t18158, NM(898), SITE(11725), t18159, uint32_t(3)); }); })});
(void)({ const double t18160 = (-1.0); set(a2_12710, NM(96), Value(t18160), SITE(11726)); t18160; });
(void)({ const Value t18162 = ({ const Value t18161 = TX(916); set(a2_12710, NM(438), t18161, SITE(11727)); t18161; }); set(a2_12710, NM(95), t18162, SITE(11728)); t18162; });
co_return undefined;
}
Value w1161(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1161(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33878
Value w1395(const Call& c) { (void)c;     Value a2_13400 = c[0]; 
return ({ const Value t22484 = a2_13400; ({ const Value t22485[] = {TX(672), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22484, NM(902), SITE(14522), t22485, uint32_t(3)); }); });
}
// function 33950
Value w1411(const Call& c) { (void)c;     Value a2_13436 = c[0]; 
return ({ const Value t22668 = a2_13436; ({ const Value t22669[] = {TX(805), Value(2.2)}; invoke(t22668, NM(902), SITE(14640), t22669, uint32_t(2)); }); });
}
// picture 38696
Value f1504(Value p_14195, double w_14196, Value h4_14197) { Globals& G = *now_; 
Value key7_14198 = glue({get(p_14195, NM(1022), SITE(15914)), TX(190), Value(double(i32(w_14196) | i32(0.0))), TX(190), Value(double(i32(num(h4_14197)) | i32(0.0)))});
Value c2_14199 = ({ const Value t24325 = G.pics_1129; ({ const Value t24326[] = {key7_14198}; invoke(t24325, NM(159), SITE(15915), t24326, uint32_t(1)); }); });
if (!truthy(c2_14199)) {
{
(void)(c2_14199 = ({ const Value t24327 = global(NM(31), SITE(15916)); ({ const Value t24328[] = {TX(310)}; invoke(t24327, NM(604), SITE(15917), t24328, uint32_t(1)); }); }));
double k_14200 = 2.0;
(void)({ const double t24329 = (w_14196 * k_14200); set(c2_14199, NM(51), Value(t24329), SITE(15918)); t24329; });
(void)({ Value t24331 = c2_14199; ({ const double t24330 = (num(h4_14197) * k_14200); set(t24331, NM(344), Value(t24330), SITE(15919)); t24330; }); });
Box* s2_14201 = box(Value(7.0));
Value r_14202 = Value(function(w1505, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_14201), 0)}, 2));
(void)({ const Value t24332 = p_14195; ({ const Value t24333[] = {({ const Value t24334 = c2_14199; ({ const Value t24335[] = {TX(311)}; invoke(t24334, NM(605), SITE(15920), t24335, uint32_t(1)); }); }), get(c2_14199, NM(51), SITE(15921)), get(c2_14199, NM(344), SITE(15922)), r_14202}; invoke(t24332, NM(279), SITE(15923), t24333, uint32_t(4)); }); });
if (less(get(G.pics_1129, NM(160), SITE(15924)), Value(6.0), 1)) {
(void)({ const Value t24336 = G.pics_1129; ({ const Value t24337[] = {get(({ const Value t24339 = ({ const Value t24338 = G.pics_1129; invoke(t24338, NM(421), SITE(15925), nullptr, uint32_t(0)); }); invoke(t24339, NM(474), SITE(15926), nullptr, uint32_t(0)); }), NM(475), SITE(15927))}; invoke(t24336, NM(476), SITE(15928), t24337, uint32_t(1)); }); });
}
(void)({ const Value t24340 = G.pics_1129; ({ const Value t24341[] = {key7_14198, c2_14199}; invoke(t24340, NM(162), SITE(15929), t24341, uint32_t(2)); }); });
}
}
return c2_14199;
}
// put5 41952
Value f1590(Value q2_14820, Value f3_14821, Value w_14822, Value al_14823, Value base9_14777, Value ctx_14749, Value P14_14766, Value grey_14788, Value edge5_14782, Value ink_14768, double u_14775) { Globals& G = *now_; 
if (!truthy(q2_14820)) {
return undefined;
}
if (truthy(f3_14821)) {
{
(void)({ const Value t25658 = base9_14777; set(ctx_14749, NM(163), t25658, SITE(16904)); t25658; });
(void)({ const Value t25659 = f3_14821; set(ctx_14749, NM(49), t25659, SITE(16905)); t25659; });
(void)({ const Value t25660 = ctx_14749; ({ const Value t25661[] = {q2_14820}; invoke(t25660, NM(143), SITE(16906), t25661, uint32_t(1)); }); });
}
}
if (truthy(w_14822)) {
{
(void)f1589(w_14822, al_14823, u_14775, ctx_14749, base9_14777);
(void)({ const Value t25662 = (truthy(P14_14766) ? (((equal(q2_14820, G.hat_1157) || equal(q2_14820, G.visor_1158)) || equal(q2_14820, G.peak2_1159)) ? grey_14788 : edge5_14782) : ink_14768); set(ctx_14749, NM(140), t25662, SITE(16907)); t25662; });
(void)({ const Value t25663 = ctx_14749; ({ const Value t25664[] = {q2_14820}; invoke(t25663, NM(145), SITE(16908), t25664, uint32_t(1)); }); });
}
}
return undefined;
}
// function 49487
Value w1765(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const Value c2_16291 = c.fn->held_()[1]; const Value m3_16302 = c.fn->held_()[2]; const Value PX_16295 = c.fn->held_()[3]; const Value z_16301 = c.fn->held_()[4]; const Value PY_16296 = c.fn->held_()[5]; const Value world_16297 = c.fn->held_()[6];  Value X_16481 = c[0]; Value t_16482 = c[1]; Value i_16483 = c[2]; 
double l_16484 = (0.25 + (0.9 * Jpow(num(({ const Value t29456[] = {sd_16312, Value(1052.0), i_16483}; call(G.hash_29, undefined, t29456, uint32_t(3)); })), 2.0))); double g_16485 = (num(({ const Value t29457[] = {sd_16312, Value(1053.0), i_16483}; call(G.hash_29, undefined, t29457, uint32_t(3)); })) - 0.5); const Value t29458 = listOf(f1758(X_16481, Value((num(t_16482) - 0.2)), PX_16295, z_16301, m3_16302, PY_16296, world_16297)); Value x_16486 = element(t29458, 0.0); Value y_16487 = element(t29458, 1.0);
(void)({ const Value t29459 = c2_16291; ({ const Value t29460[] = {x_16486, y_16487}; invoke(t29459, NM(148), SITE(19073), t29460, uint32_t(2)); }); });
(void)({ const Value t29461 = c2_16291; ({ const Value t29462[] = {add(x_16486, Value(((g_16485 * 0.9) * num(m3_16302)))), add(y_16487, Value(((l_16484 * 0.4) * num(m3_16302)))), add(x_16486, Value((((g_16485 * 0.6) * l_16484) * num(m3_16302)))), add(y_16487, Value((l_16484 * num(m3_16302))))}; invoke(t29461, NM(329), SITE(19074), t29462, uint32_t(4)); }); });
if (truthy(double(i32(num(i_16483)) & i32(1.0)))) {
{
(void)({ const Value t29463 = c2_16291; ({ const Value t29464[] = {add(x_16486, Value(((g_16485 * 0.5) * num(m3_16302)))), add(y_16487, Value(((l_16484 * 0.35) * num(m3_16302))))}; invoke(t29463, NM(148), SITE(19075), t29464, uint32_t(2)); }); });
(void)({ const Value t29465 = c2_16291; ({ const Value t29466[] = {add(x_16486, Value((((g_16485 * 0.5) - 0.22) * num(m3_16302)))), add(y_16487, Value(((l_16484 * 0.75) * num(m3_16302))))}; invoke(t29465, NM(147), SITE(19076), t29466, uint32_t(2)); }); });
}
}
return undefined;
}
// function 49902
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_16695 = c.fn->held_()[0]; const Value world_16681 = c.fn->held_()[1];  Value X_16711 = c[0]; 
return Value(({ Value t29862 = f1788(X_16711, world_16681); (num(t29862) - G.OURS_33); }));
}
// function 49910
Value w1798(const Call& c) { (void)c;   const Value q2_16725 = c.fn->held_()[0];  Value v_16728 = c[0]; Value i_16729 = c[1]; 
return Value((num(v_16728) * num(element(get(q2_16725, NM(166), SITE(19431)), i_16729))));
}
// function 49998
Value w1804(const Call& c) { Globals& G = *now_; (void)c;   const double l_16780 = num(c.fn->held_()[0]);   
return Value((G.LANE_32 * l_16780));
}
// function 50012
Value w1809(const Call& c) { (void)c;   const Value R3_16788 = c.fn->held_()[0]; const Value a2_16789 = c.fn->held_()[1]; const Value b_16790 = c.fn->held_()[2];  Value i_16803 = c[0]; 
Value X_16804 = ({ Value t29936 = get(R3_16788, NM(99), SITE(19458)); add(t29936, Value((num(i_16803) * num(get(R3_16788, NM(1280), SITE(19459)))))); });
return Value((less(X_16804, a2_16789, 3) && less(X_16804, b_16790, 2)));
}
// strip4 54733
Value f2080(double d0_19190, double d1_19191, double a2_19192, Box* c2_17714, double z0_19180, Value z1_19181, Box* frost_17801, Value col_19183, Value q2_19179, Value world_17716, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
(void)({ const Value t36163 = c2_17714->v; invoke(t36163, NM(141), SITE(23159), nullptr, uint32_t(0)); });
{ double i_19193 = 0.0;
for (; (i_19193 <= 8.0); (i_19193 = (i_19193 + 1.0))) {
(void)({ const Value t36165 = c2_17714->v; const Value t36166 = element(t36165, (truthy(i_19193) ? TX(89) : TX(90))); ({ Arr* t36167 = array(1); spread(t36167, f2079(({ const Value t36168[] = {Value(z0_19180), z1_19181, Value((i_19193 / 8.0))}; call(G.mix_26, undefined, t36168, uint32_t(3)); }), d0_19190, z0_19180, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t36167r = call(t36166, t36165, t36167->a, uint32_t(t36167->n)); keep(t36167); t36167r; }); });
} }
{ double i_19194 = 8.0;
for (; (i_19194 >= 0.0); (i_19194 = (i_19194 - 1.0))) {
(void)({ const Value t36170 = c2_17714->v; ({ Arr* t36171 = array(1); spread(t36171, f2079(({ const Value t36172[] = {Value(z0_19180), z1_19181, Value((i_19194 / 8.0))}; call(G.mix_26, undefined, t36172, uint32_t(3)); }), d1_19191, z0_19180, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t36171r = invoke(t36170, NM(147), SITE(23160), t36171->a, uint32_t(t36171->n)); keep(t36171); t36171r; }); });
} }
(void)({ const Value t36173 = c2_17714->v; invoke(t36173, NM(146), SITE(23161), nullptr, uint32_t(0)); });
(void)({ Value t36176 = c2_17714->v; ({ const Value t36175 = ({ const Value t36174[] = {f2170(col_19183, Value(0.7), snowy7_17800, white2_17765), Value(a2_19192)}; call(G.css_1467, undefined, t36174, uint32_t(2)); }); set(t36176, NM(49), t36175, SITE(23162)); t36175; }); });
(void)({ const Value t36177 = c2_17714->v; invoke(t36177, NM(143), SITE(23163), nullptr, uint32_t(0)); });
return undefined;
}
// function 51942
Value w2163(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19762 = c[0]; Value i_19763 = c[1]; 
return Value(Jmax(num(q2_19762), num(({ const Value t37716[] = {Value((num(get(i_19763, NM(65), SITE(24067))) - num(own8_17722->v))), Value(6.0), Value(60.0)}; call(G.ease_28, undefined, t37716, uint32_t(3)); }))));
}
// standing3 52502
Value f2223(double n3_19950, Value z_19951, Value x02_19952, double N8_19953, Value deep5_19954, Box* c2_17714, Box* Y_17870, Box* SP_17813, Box* bot_17748, Box* ROW6_17776, Value trees2_17899, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value world_17716, Value fronts14_17897, Box* f3_17735, Box* dz_17727, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Box* smear_17812, Box* WX_17772, Box* land_17732, Box* blocked_17860, Value st4_17717, Box* PX_17750, Box* PY_17751, Box* bare6_17762, Box* GOLDS_17797, Box* L2_17771, Box* SUN2_17773, Box* SOFT7_17774, Box* onGround_17777, Box* seaNow_17836, Box* CASTS_17775, Box* LEAFS2_17796, Box* autumn2_17761, Box* tone3_17811, Box* frost_17801, Box* ground4_17804, Box* mo_17721, Box* airy2_17809, Box* sunD_17755, Box* white2_17765, Box* line8_17807, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* here3_17742, Box* tunnels_17856, Box* stations_17857, Box* sunX_17756, Box* w_17719, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* v_17724, Box* vel_17723, Box* k_17734, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* snow2_17763, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* dry6_17802, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
(void)({ const Value t38003 = Value(function(w2224, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), x02_19952, Value(reinterpret_cast<uint64_t>(Y_17870), 0), Value(N8_19953), Value(reinterpret_cast<uint64_t>(SP_17813), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0)}, 2)); set(ROW6_17776->v, NM(38), t38003, SITE(24260)); t38003; });
if (truthy(deep5_19954)) {
} else {
if (truthy(element(G.SLOT_1575, n3_19950))) {
(void)f1982(Value(n3_19950), z_19951, f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, WX_17772, land_17732, world_17716, RG_17728, blocked_17860, st4_17717, PX_17750, PY_17751, bot_17748, bare6_17762, GOLDS_17797, L2_17771, SUN2_17773, SOFT7_17774, onGround_17777, seaNow_17836, CASTS_17775, LEAFS2_17796, autumn2_17761, c2_17714, tone3_17811, frost_17801, ground4_17804, mo_17721, airy2_17809, sunD_17755, white2_17765, line8_17807, yh_17747, H0_17744, ROW6_17776, snowy7_17800, here3_17742, tunnels_17856, stations_17857, sunX_17756, w_17719);
} else {
(void)f1979(Value(n3_19950), z_19951, CASTS_17775, c2_17714, ROW6_17776, L2_17771, SUN2_17773, SOFT7_17774, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
}
}
if (equal(z_19951, Value(150.0))) {
(void)f2008(150.0, false, world_17716, s2_17737, right_17749, carX_17745, dz_17727, f3_17735, box10_17715, tone3_17811, L2_17771, airy2_17809, smear_17812, st4_17717, PX_17750, RG_17728, land_17732, PY_17751, c2_17714, ground4_17804, here3_17742, yh_17747, H0_17744);
}
if (equal(z_19951, Value(68.0))) {
{
(void)f2008(59.0, true, world_17716, s2_17737, right_17749, carX_17745, dz_17727, f3_17735, box10_17715, tone3_17811, L2_17771, airy2_17809, smear_17812, st4_17717, PX_17750, RG_17728, land_17732, PY_17751, c2_17714, ground4_17804, here3_17742, yh_17747, H0_17744);
if (truthy(({ const Value t38004 = get(element(RG_17728->v, ra_17766->v), NM(79), SITE(24261)); truthy(t38004) ? t38004 : get(element(RG_17728->v, rb_17767->v), NM(79), SITE(24262)); }))) {
{
if (truthy(get(get(world_17716, NM(63), SITE(24263)), NM(1350), SITE(24264)))) { (void)({ const Value t38005 = get(world_17716, NM(63), SITE(24265)); ({ const Value t38006[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)}; invoke(t38005, NM(1350), SITE(24266), t38006, uint32_t(1)); }); });
 } else { (void)f1977(f3_17735, dz_17727, s2_17737, carX_17745, box10_17715, right_17749, smear_17812, world_17716, near13_17854, clearOf_17861, PX_17750, PY_17751, line8_17807, c2_17714, L2_17771, hour_17787, win3_17791, yh_17747, H0_17744, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, kit__17818);
 }
}
}
}
}
return undefined;
}
// function 54474
Value w2238(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17845 = num(c.fn->held_()[2]); const Value A3_17851 = c.fn->held_()[3]; Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17716 = c.fn->held_()[5]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17849 = c.fn->held_()[8]; const Value V3_17850 = c.fn->held_()[9]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_20059 = c[0]; Value k2_20060 = c[1]; 
return ({ const Value t38063 = c2_17714->v; const Value t38064 = element(t38063, (truthy(k2_20060) ? TX(89) : TX(90))); ({ Arr* t38065 = array(1); spread(t38065, f2235(i_20059, X02_17846, dX_17845, A3_17851, seaNow_17836, world_17716, PX_17750, PY_17751, P14_17849, V3_17850, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); const Value t38065r = call(t38064, t38063, t38065->a, uint32_t(t38065->n)); keep(t38065); t38065r; }); });
}
// near13 55871
bool f2276(Value p2_20301, Value q2_20302, double own8_20261, double past_20262, double per_20255) { 
return ({ double t38467 = ({ Value t38464 = get(q2_20302, NM(64), SITE(24649)); (num(t38464) - num(get(p2_20301, NM(64), SITE(24650)))); }); (t38467 < (num(({ Value t38466 = add(({ Value t38465 = get(p2_20301, NM(747), SITE(24651)); add(t38465, get(q2_20302, NM(747), SITE(24652))); }), Value(9.0)); add(t38466, Value(Jmax(0.0, ((num(get(p2_20301, NM(747), SITE(24653))) - own8_20261) + (past_20262 / per_20255))))); })) * per_20255)); });
}
// season 60652
Value f2378(Value l_20944, Value d_20945) { Globals& G = *now_; 
double k_20946 = Jround(num(d_20945));
if ((equal(get(G.season_5708, NM(117), SITE(25531)), Value(k_20946)) && equal(get(G.season_5708, NM(80), SITE(25532)), l_20944))) {
return get(G.season_5708, NM(168), SITE(25533));
}
double bare6_20947 = ({ Value t39889 = ({ const Value t39887[] = {d_20945, Value(296.0), Value(312.0)}; call(G.ease_28, undefined, t39887, uint32_t(3)); }); Jmax(num(t39889), (1.0 - num(({ const Value t39888[] = {d_20945, Value(120.0), Value(142.0)}; call(G.ease_28, undefined, t39888, uint32_t(3)); })))); });
(void)({ const double t39890 = k_20946; set(G.season_5708, NM(117), Value(t39890), SITE(25534)); t39890; });
(void)({ const Value t39891 = l_20944; set(G.season_5708, NM(80), t39891, SITE(25535)); t39891; });
return ({ const Value t39901 = ({ Obj* t39892 = object(5); copyInto(t39892, l_20944); t39892->put(NM(1499), ({ Value t39894 = ({ const Value t39893[] = {d_20945}; call(G.ASPEN_1807, undefined, t39893, uint32_t(1)); }); f2379(t39894, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_20947); })); t39892->put(NM(1500), ({ Value t39896 = ({ const Value t39895[] = {Value((less(add(d_20945, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_20945) - 14.0))))}; call(G.COTTON_1808, undefined, t39895, uint32_t(1)); }); f2379(t39896, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20947); })); t39892->put(NM(1501), ({ Value t39898 = ({ const Value t39897[] = {Value(Jmax(1.0, (num(d_20945) - 10.0)))}; call(G.POPLAR_1809, undefined, t39897, uint32_t(1)); }); f2379(t39898, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_20947); })); t39892->put(NM(40), ({ Value t39900 = ({ const Value t39899[] = {Value(Jmax(1.0, (num(d_20945) - 14.0)))}; call(G.COTTON_1808, undefined, t39899, uint32_t(1)); }); f2379(t39900, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20947); })); Value{t39892}; }); set(G.season_5708, NM(168), t39901, SITE(25536)); t39901; });
}
Value w2378(const Call& c) { (void)c;  return Value(f2378(c[0], c[1])); }
// area5 60899
Value f2410(Value l_21218, Value q2_21219, Value c2_21201, Value o_21200, Value x_21197, Value m3_21199, Value y_21198) { 
(void)({ const Value t40318 = c2_21201; invoke(t40318, NM(141), SITE(25810), nullptr, uint32_t(0)); });
{ double i_21220 = 0.0;
for (; ({ double t40320 = i_21220; less(Value(t40320), lengthOf(l_21218, SITE(25811)), 0); }); (i_21220 = (i_21220 + 1.0))) {
(void)({ const Value t40321 = c2_21201; const Value t40322 = element(t40321, (truthy(i_21220) ? TX(89) : TX(90))); ({ const Value t40323[] = {f2408(element(element(l_21218, i_21220), 0.0), x_21197, m3_21199), Value(f2409(element(element(l_21218, i_21220), 1.0), y_21198, m3_21199))}; call(t40322, t40321, t40323, uint32_t(2)); }); });
} }
(void)({ const Value t40324 = c2_21201; invoke(t40324, NM(146), SITE(25812), nullptr, uint32_t(0)); });
(void)({ const Value t40325 = q2_21219; set(c2_21201, NM(49), t40325, SITE(25813)); t40325; });
(void)({ const Value t40326 = c2_21201; invoke(t40326, NM(143), SITE(25814), nullptr, uint32_t(0)); });
if (less(get(o_21200, NM(88), SITE(25815)), Value(1000.0), 0)) {
(void)({ const Value t40327 = c2_21201; invoke(t40327, NM(145), SITE(25816), nullptr, uint32_t(0)); });
}
return undefined;
}
// rocks 61948
Value f2459(Value K_21472, Value n3_21473, Value z_21474, Value i0_21475, Value N8_21476, Value x02_21477, Value dx_21478, Value SP_21479, Value Y_21480) { Globals& G = *now_; 
Value deep4_21481 = ({ const Value t40945 = get(({ Value t40943 = get(K_21472, NM(351), SITE(26161)); element(t40943, get(K_21472, NM(352), SITE(26162))); }), NM(1514), SITE(26163)); truthy(t40945) ? t40945 : get(({ Value t40944 = get(K_21472, NM(351), SITE(26164)); element(t40944, get(K_21472, NM(354), SITE(26165))); }), NM(1514), SITE(26166)); });
if (((!truthy(deep4_21481) || less(z_21474, Value(150.0), 0)) || less(z_21474, Value(20000.0), 1))) {
return undefined;
}
const Value t40946 = K_21472; needObject(t40946); Value c2_21482 = get(t40946, NM(110), SITE(26167)); Value css11_21483 = get(t40946, NM(198), SITE(26168)); Value mixc14_21484 = get(t40946, NM(199), SITE(26169)); Value L2_21485 = get(t40946, NM(154), SITE(26170)); Value world_21486 = get(t40946, NM(101), SITE(26171)); Value tone3_21487 = get(t40946, NM(256), SITE(26172)); Value sd_21488 = get(world_21486, NM(86), SITE(26173)); double m3_21489 = ({ Value t40947 = get(K_21472, NM(166), SITE(26174)); (num(t40947) / num(add(z_21474, get(K_21472, NM(257), SITE(26175))))); }); Value on13_21490 = ({ const Value t40948[] = {K_21472, TX(1924)}; call(G.share2_1861, undefined, t40948, uint32_t(2)); }); double st4_21491 = Jmax(1.0, Jround((3.0 / num(SP_21479)))); bool rim4_21492 = equal(deep4_21481, TX(1925)); Value D9_21493 = ({ const Value t40949[] = {z_21474}; call(G.dip_1857, undefined, t40949, uint32_t(1)); }); double sh3_21494 = (rim4_21492 ? 0.0 : 0.0);

double a2_21496 = (-1.0);
{ double i_21565 = 0.0;
for (; less(Value(i_21565), N8_21476, 2); (i_21565 = (i_21565 + 1.0))) {
{
bool q2_21566 = (less(Value(i_21565), N8_21476, 0) && f2467(i_21565, i0_21475, dx_21478, Y_21480, K_21472, on13_21490, rim4_21492, z_21474, sd_21488));
if ((q2_21566 && (a2_21496 < 0.0))) {
(void)(a2_21496 = i_21565);
}
if ((q2_21566 || (a2_21496 < 0.0))) {
continue;
}
double b_21567 = (i_21565 - 1.0);
if (((b_21567 - a2_21496) > 2.0)) {
(void)f2460(a2_21496, b_21567, K_21472, D9_21493, sh3_21494, z_21474, m3_21489, sd_21488, i0_21475, dx_21478, on13_21490, css11_21483, c2_21482, x02_21477, SP_21479, Y_21480, st4_21491, tone3_21487, L2_21485, mixc14_21484, n3_21473);
}
(void)(a2_21496 = (-1.0));
}
} }
return undefined;
}
// ride3 65063
Value f2475(Value K_21633, Value q2_21634, double dx_21635, Value d_21636, double v_21637, Value T4_21638, double e_21639) { if (missing(e_21639)) e_21639 = 0.0; 
Value X_21640 = add(get(q2_21634, NM(64), SITE(26352)), Value(dx_21635)); const Value t41257 = listOf(({ const Value t41255 = T4_21638; ({ const Value t41256[] = {X_21640}; invoke(t41255, NM(6), SITE(26353), t41256, uint32_t(1)); }); })); Value x_21641 = element(t41257, 0.0); Value y_21642 = element(t41257, 1.0); Value P14_21643 = ({ Value t41259 = ({ Obj* t41258 = object(3); copyInto(t41258, T4_21638); t41258->put(NM(0), x_21641); t41258->put(NM(33), y_21642); Value{t41258}; }); f92(K_21633, t41259, made(SHAPE(177), {d_21636})); });
(void)({ const Value t41260 = K_21633; ({ const Value t41261[] = {TX(1926), X_21640, get(q2_21634, NM(88), SITE(26354)), made(SHAPE(424), {d_21636, Value(((num(get(K_21633, NM(105), SITE(26355))) * ((v_21637 > 3.0) ? 8.0 : 3.4)) + e_21639)), ({ Value t41262 = listed({TX(1927), TX(969), TX(1928)}); element(t41262, Jmod(double(i32(num(add(get(q2_21634, NM(92), SITE(26356)), Value(e_21639)))) & i32(3.0)), 3.0)); }), TX(1929)})}; invoke(t41260, NM(926), SITE(26357), t41261, uint32_t(4)); }); });
(void)({ const Value t41263 = P14_21643; ({ const Value t41264[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_21638, NM(200), SITE(26358))))))}; invoke(t41263, NM(213), SITE(26359), t41264, uint32_t(3)); }); });
(void)({ const Value t41265 = P14_21643; ({ const Value t41266[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_21639) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_21638, NM(200), SITE(26360))))))}; invoke(t41265, NM(213), SITE(26361), t41266, uint32_t(3)); }); });
(void)({ const Value t41267 = P14_21643; ({ const Value t41268[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_21639) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_21638, NM(200), SITE(26362))))))}; invoke(t41267, NM(213), SITE(26363), t41268, uint32_t(3)); }); });
(void)({ const Value t41269 = P14_21643; ({ const Value t41270[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t41269, NM(215), SITE(26364), t41270, uint32_t(5)); }); });
(void)({ const Value t41271 = P14_21643; ({ const Value t41272[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_21639) & i32(1.0)))}; invoke(t41271, NM(211), SITE(26365), t41272, uint32_t(2)); }); });
return undefined;
}
// front 66695
Value w2524(const Call& c) { (void)c;   const double x_21905 = num(c.fn->held_()[0]); const double r_21906 = num(c.fn->held_()[1]); const Value s2_21907 = c.fn->held_()[2]; const Value P14_21903 = c.fn->held_()[3]; const Value wood4_21908 = c.fn->held_()[4];   
return f2522((-0.7), 9.0, x_21905, r_21906, s2_21907, P14_21903, wood4_21908);
}
// function 68485
Value w2570(const Call& c) { (void)c;   const Value c2_22250 = c.fn->held_()[0]; const Value x_22269 = c.fn->held_()[1]; const double m3_22270 = num(c.fn->held_()[2]); const Value PY_22262 = c.fn->held_()[3]; const Value base9_22271 = c.fn->held_()[4]; const double z_22265 = num(c.fn->held_()[5]);  const Value t42784 = listOf(c[0]); Value a2_22280 = element(t42784, 0.0); Value h4_22281 = element(t42784, 1.0); Value i_22282 = c[1]; 
return ({ const Value t42785 = c2_22250; const Value t42786 = element(t42785, (truthy(i_22282) ? TX(89) : TX(90))); ({ const Value t42787[] = {add(x_22269, Value(((num(a2_22280) * 1000.0) * m3_22270))), ({ const Value t42788[] = {add(base9_22271, Value(((num(h4_22281) - 1000.0) * 1.12))), Value(z_22265)}; call(PY_22262, undefined, t42788, uint32_t(2)); })}; call(t42786, t42785, t42787, uint32_t(2)); }); });
}
// function 70068
Value w2652(const Call& c) { (void)c;     Value q2_22929 = c[0]; 
return (({ Value t44058 = get(q2_22929, NM(65), SITE(28119)); !equal(t44058, ({ 0.0; undefined; })); }) ? listed({get(q2_22929, NM(64), SITE(28113)), get(q2_22929, NM(65), SITE(28114))}) : listed({Value(({ Value t44056 = get(q2_22929, NM(64), SITE(28115)); (num(t44056) - (equal(get(q2_22929, NM(9), SITE(28116)), TX(17)) ? 70.0 : 16.0)); })), ({ Value t44057 = get(q2_22929, NM(64), SITE(28117)); add(t44057, Value((equal(get(q2_22929, NM(9), SITE(28118)), TX(17)) ? 70.0 : 16.0))); })}));
}
// function 70085
Value w2656(const Call& c) { (void)c;     Value q2_22942 = c[0]; 
return element(q2_22942, 1.0);
}
// mat5 74063
Value f2768(Value q2_24032, Value K_24019, Value z_24027) { 
return ({ const Value t46306 = K_24019; ({ const Value t46307[] = {({ const Value t46308 = K_24019; ({ const Value t46309[] = {({ const Value t46310 = K_24019; ({ const Value t46311[] = {z_24027, ({ const Value t46312 = get(K_24019, NM(154), SITE(29379)); ({ const Value t46313[] = {q2_24032}; invoke(t46312, NM(237), SITE(29380), t46313, uint32_t(1)); }); })}; invoke(t46310, NM(256), SITE(29381), t46311, uint32_t(2)); }); }), get(get(K_24019, NM(154), SITE(29382)), NM(63), SITE(29383)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24019, NM(154), SITE(29384)), NM(231), SITE(29385)))))))}; invoke(t46308, NM(199), SITE(29386), t46309, uint32_t(3)); }); })}; invoke(t46306, NM(198), SITE(29387), t46307, uint32_t(1)); }); });
}
Value w2768(const Call& c) { (void)c; const Value K_24019 = c.fn->held_()[0]; const Value z_24027 = c.fn->held_()[1]; return Value(f2768(c[0], K_24019, z_24027)); }
// function 86042
Value w3006(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25998 = c.fn->held_()[0]; const Value seen2_26006 = c.fn->held_()[1]; const Value at14_26010 = c.fn->held_()[2]; const Value K_25996 = c.fn->held_()[3]; const Value Q_25997 = c.fn->held_()[4]; const Value U2_26011 = c.fn->held_()[5]; const Value thing2_26008 = c.fn->held_()[6]; const Value busy3_26003 = c.fn->held_()[7]; const Value time_26001 = c.fn->held_()[8]; const Value c2_25999 = c.fn->held_()[9]; const Value row7_26009 = c.fn->held_()[10];  Value i_26082 = c[0]; Value r_26083 = c[1]; 
double X_26084 = (num(({ Value t50964 = add(i_26082, Value(0.5)); add(t50964, Value((0.5 * (num(({ const Value t50963[] = {Value(1.0)}; call(r_26083, undefined, t50963, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_26085 = ({ const Value t50965[] = {Value(0.0)}; call(r_26083, undefined, t50965, uint32_t(1)); }); double z_26086 = (52.0 + (3.0 * num(({ const Value t50966[] = {Value(2.0)}; call(r_26083, undefined, t50966, uint32_t(1)); })))); double sd_26087 = std::floor((num(({ const Value t50967[] = {Value(3.0)}; call(r_26083, undefined, t50967, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_25998, NM(419), SITE(32126)))) {
{
double g_26088 = Jmod((Jmod(num(i_26082), 24.0) + 24.0), 24.0); double C4_26089 = (num(add(i_26082, Value(0.5))) * 9.0);
if (truthy(({ const Value t50969 = ({ const Value t50968 = get(st4_25998, NM(356), SITE(32127)); !truthy(t50968) ? t50968 : Value((g_26088 > 9.0)); }); !truthy(t50969) ? t50969 : Value((g_26088 < 13.0)); }))) {
{
if (((g_26088 == 11.0) && f2994(Value(C4_26089), Value(54.0), Value(16.0), K_25996, Q_25997))) {
(void)f3003(Value(54.0), Value(function(w3007, "", 0, {K_25996, Q_25997, U2_26011, st4_25998, Value(C4_26089), r_26083, i_26082}, 2)), row7_26009);
}
return undefined;
}
}
if (truthy(double(i32(num(i_26082)) & i32(1.0)))) {
{
Value own8_26090 = ({ const Value t50970[] = {st4_25998, get(Q_25997, NM(86), SITE(32128)), i_26082}; call(G.landmark_2569, undefined, t50970, uint32_t(3)); });
if (truthy(({ const Value t50972 = ({ const Value t50971 = own8_26090; truthy(t50971) ? t50971 : Value(less(q2_26085, get(st4_25998, NM(14), SITE(32129)), 0)); }); !truthy(t50972) ? t50972 : Value(f2994(Value(C4_26089), Value(z_26086), Value(6.0), K_25996, Q_25997)); }))) {
{
Value it_26091 = ({ const Value t50975 = own8_26090; truthy(t50975) ? t50975 : ({ const Value t50973[] = {st4_25998, ({ const Value t50974[] = {Value(4.0)}; call(r_26083, undefined, t50974, uint32_t(1)); })}; call(G.pickItem_2570, undefined, t50973, uint32_t(2)); }); });
(void)f3003(Value(z_26086), Value(function(w3008, "", 0, {K_25996, Q_25997, U2_26011, it_26091, Value(C4_26089), Value(z_26086), r_26083, i_26082}, 2)), row7_26009);
return undefined;
}
}
}
}
}
}
if (!f2994(Value(X_26084), Value(z_26086), undefined, K_25996, Q_25997)) {
return undefined;
}
if (less(q2_26085, get(st4_25998, NM(871), SITE(32130)), 0)) {
(void)f3003(Value(z_26086), Value(function(w3009, "", 0, {st4_25998, thing2_26008, Value(X_26084), Value(z_26086), Value(sd_26087), seen2_26006, K_25996, Q_25997}, 2)), row7_26009);
} else {
if ((less(q2_26085, add(get(st4_25998, NM(871), SITE(32131)), Value(0.1)), 0) && !equal(get(Q_25997, NM(9), SITE(32132)), TX(1766)))) {
(void)f3003(Value(z_26086), Value(function(w3010, "", 0, {thing2_26008, Value(X_26084), Value(z_26086), Value(sd_26087), seen2_26006, K_25996, Q_25997}, 2)), row7_26009);
} else {
if (truthy(({ const bool t50976 = less(q2_26085, add(get(st4_25998, NM(871), SITE(32133)), Value(0.18)), 0); !t50976 ? Value(t50976) : get(st4_25998, NM(1498), SITE(32134)); }))) {
(void)f3003(Value(z_26086), Value(function(w3011, "", 0, {Value(X_26084), K_25996, Q_25997, Value(z_26086), r_26083, busy3_26003}, 2)), row7_26009);
} else {
if (truthy(({ const bool t50977 = less(q2_26085, add(get(st4_25998, NM(871), SITE(32135)), Value(0.24)), 0); !t50977 ? Value(t50977) : get(st4_25998, NM(1498), SITE(32136)); }))) {
(void)f3003(Value(z_26086), Value(function(w3012, "", 0, {thing2_26008, Value(X_26084), Value(z_26086), Value(sd_26087), seen2_26006, K_25996, Q_25997}, 2)), row7_26009);
} else {
if (truthy(({ const bool t50978 = less(q2_26085, add(get(st4_25998, NM(871), SITE(32137)), Value(0.27)), 0); !t50978 ? Value(t50978) : get(st4_25998, NM(869), SITE(32138)); }))) {
(void)f3003(Value(z_26086), Value(function(w3013, "", 0, {thing2_26008, Value(X_26084), Value(z_26086), busy3_26003, time_26001, r_26083, K_25996, seen2_26006, Q_25997}, 2)), row7_26009);
} else {
if (truthy(({ const bool t50979 = less(q2_26085, add(get(st4_25998, NM(871), SITE(32139)), Value(0.3)), 0); !t50979 ? Value(t50979) : get(st4_25998, NM(869), SITE(32140)); }))) {
(void)f3003(Value(z_26086), Value(function(w3014, "", 0, {thing2_26008, Value(X_26084), Value(z_26086), K_25996, c2_25999, time_26001, Q_25997, seen2_26006}, 2)), row7_26009);
}
}
}
}
}
}
if ((less(({ const Value t50980[] = {Value(20.0)}; call(r_26083, undefined, t50980, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q_25997, NM(9), SITE(32141)), TX(1766)))) {
(void)f3003(Value(43.0), Value(function(w3015, "", 0, {seen2_26006, Value(X_26084), thing2_26008, r_26083, busy3_26003, K_25996, i_26082, Q_25997}, 2)), row7_26009);
}
return undefined;
}
// t 86130
Value f3031(Value q2_26139, Value K_26131) { 
return ({ const Value t51091 = K_26131; ({ const Value t51092[] = {({ const Value t51093 = K_26131; ({ const Value t51094[] = {({ const Value t51095 = get(K_26131, NM(154), SITE(32196)); ({ const Value t51096[] = {q2_26139}; invoke(t51095, NM(237), SITE(32197), t51096, uint32_t(1)); }); }), get(get(K_26131, NM(154), SITE(32198)), NM(63), SITE(32199)), Value(0.1)}; invoke(t51093, NM(199), SITE(32200), t51094, uint32_t(3)); }); })}; invoke(t51091, NM(198), SITE(32201), t51092, uint32_t(1)); }); });
}
// bridge 86596
Value f3078(Value K_26442, Value Q_26443, double z_26444) { Globals& G = *now_; 
if (truthy(get(K_26442, NM(1574), SITE(32610)))) {
{
(void)({ const Value t51883 = K_26442; ({ const Value t51884[] = {TX(44), made(SHAPE(470), {Value(z_26444)})}; invoke(t51883, NM(1574), SITE(32611), t51884, uint32_t(2)); }); });
return undefined;
}
}
const Value t51885 = K_26442; needObject(t51885); Value c2_26445 = get(t51885, NM(110), SITE(32612)); Value f3_26446 = get(t51885, NM(166), SITE(32613)); Value dz_26447 = get(t51885, NM(257), SITE(32614)); Value time_26448 = get(t51885, NM(105), SITE(32615)); double m3_26449 = (num(f3_26446) / num(add(Value(z_26444), dz_26447))); const Value t51887 = listOf(({ const Value t51886[] = {K_26442, Value(z_26444), Value(90.0)}; call(G.span3_2576, undefined, t51886, uint32_t(3)); })); Value x02_26450 = element(t51887, 0.0); Value x12_26451 = element(t51887, 1.0); double a2_26452 = Jmax(num(x02_26450), num(({ const Value t51888 = Q_26443; ({ const Value t51889[] = {Value(z_26444)}; invoke(t51888, NM(75), SITE(32616), t51889, uint32_t(1)); }); }))); double b_26453 = Jmin(num(x12_26451), num(({ const Value t51890 = Q_26443; ({ const Value t51891[] = {Value(z_26444)}; invoke(t51890, NM(76), SITE(32617), t51891, uint32_t(1)); }); })));
if ((b_26453 <= a2_26452)) {
return undefined;
}
double S37_26454 = 150.0; double H6_26455 = 13.0; Value st4_26457 = ({ const Value t51892 = K_26442; ({ const Value t51893[] = {({ const Value t51894 = K_26442; ({ const Value t51895[] = {({ const Value t51896 = get(K_26442, NM(154), SITE(32618)); ({ const Value t51897[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t51896, NM(237), SITE(32619), t51897, uint32_t(1)); }); }), get(get(K_26442, NM(154), SITE(32620)), NM(63), SITE(32621)), Value(0.12)}; invoke(t51894, NM(199), SITE(32622), t51895, uint32_t(3)); }); })}; invoke(t51892, NM(198), SITE(32623), t51893, uint32_t(1)); }); }); Value ln_26458 = ({ const Value t51898 = K_26442; ({ const Value t51899[] = {get(K_26442, NM(204), SITE(32624)), Value(0.6)}; invoke(t51898, NM(198), SITE(32625), t51899, uint32_t(2)); }); });
(void)({ const Value t51900 = c2_26445; invoke(t51900, NM(141), SITE(32626), nullptr, uint32_t(0)); });
{ double i_26461 = std::floor((a2_26452 / S37_26454));
for (; (i_26461 <= std::ceil((b_26453 / S37_26454))); (i_26461 = (i_26461 + 1.0))) {
{
double X_26462 = (i_26461 * S37_26454);
if ((less(Value(X_26462), ({ const Value t51902 = Q_26443; ({ const Value t51903[] = {Value(z_26444)}; invoke(t51902, NM(75), SITE(32627), t51903, uint32_t(1)); }); }), 0) || less(Value(X_26462), ({ const Value t51904 = Q_26443; ({ const Value t51905[] = {Value(z_26444)}; invoke(t51904, NM(76), SITE(32628), t51905, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t51906 = c2_26445; ({ const Value t51907[] = {Value((num(({ const Value t51908 = K_26442; ({ const Value t51909[] = {Value(X_26462), Value(z_26444)}; invoke(t51908, NM(268), SITE(32629), t51909, uint32_t(2)); }); })) - (2.0 * m3_26449))), f3079(Value(X_26462), (-G.DEEP_2612), K_26442, Q_26443, z_26444)}; invoke(t51906, NM(148), SITE(32630), t51907, uint32_t(2)); }); });
(void)({ const Value t51910 = c2_26445; ({ const Value t51911[] = {Value((num(({ const Value t51912 = K_26442; ({ const Value t51913[] = {Value(X_26462), Value(z_26444)}; invoke(t51912, NM(268), SITE(32631), t51913, uint32_t(2)); }); })) - (0.8 * m3_26449))), f3079(Value(X_26462), 46.0, K_26442, Q_26443, z_26444)}; invoke(t51910, NM(147), SITE(32632), t51911, uint32_t(2)); }); });
(void)({ const Value t51914 = c2_26445; ({ const Value t51915[] = {add(({ const Value t51916 = K_26442; ({ const Value t51917[] = {Value(X_26462), Value(z_26444)}; invoke(t51916, NM(268), SITE(32633), t51917, uint32_t(2)); }); }), Value((0.8 * m3_26449))), f3079(Value(X_26462), 46.0, K_26442, Q_26443, z_26444)}; invoke(t51914, NM(147), SITE(32634), t51915, uint32_t(2)); }); });
(void)({ const Value t51918 = c2_26445; ({ const Value t51919[] = {add(({ const Value t51920 = K_26442; ({ const Value t51921[] = {Value(X_26462), Value(z_26444)}; invoke(t51920, NM(268), SITE(32635), t51921, uint32_t(2)); }); }), Value((2.0 * m3_26449))), f3079(Value(X_26462), (-G.DEEP_2612), K_26442, Q_26443, z_26444)}; invoke(t51918, NM(147), SITE(32636), t51919, uint32_t(2)); }); });
}
} }
(void)({ const Value t51922 = st4_26457; set(c2_26445, NM(49), t51922, SITE(32637)); t51922; });
(void)({ const Value t51923 = c2_26445; invoke(t51923, NM(143), SITE(32638), nullptr, uint32_t(0)); });
(void)({ const Value t51924 = ln_26458; set(c2_26445, NM(140), t51924, SITE(32639)); t51924; });
(void)({ const double t51925 = 0.8; set(c2_26445, NM(144), Value(t51925), SITE(32640)); t51925; });
(void)({ const Value t51926 = c2_26445; invoke(t51926, NM(145), SITE(32641), nullptr, uint32_t(0)); });
(void)({ const Value t51927 = c2_26445; invoke(t51927, NM(141), SITE(32642), nullptr, uint32_t(0)); });
{ double i_26463 = std::floor((a2_26452 / S37_26454));
for (; (i_26463 <= std::ceil((b_26453 / S37_26454))); (i_26463 = (i_26463 + 1.0))) {
{
double X_26464 = (i_26463 * S37_26454);
if ((less(Value(X_26464), ({ const Value t51929 = Q_26443; ({ const Value t51930[] = {Value(z_26444)}; invoke(t51929, NM(75), SITE(32643), t51930, uint32_t(1)); }); }), 0) || less(Value(X_26464), ({ const Value t51931 = Q_26443; ({ const Value t51932[] = {Value(z_26444)}; invoke(t51931, NM(76), SITE(32644), t51932, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_26465 = 1.0;
for (; (e_26465 < 8.0); (e_26465 = (e_26465 + 1.0))) {
for (Walk t51934(listed({Value((-1.0)), Value(1.0)})); t51934.next();) { Value s2_26466 = t51934.now();
{
Value p_26467 = ({ const Value t51935[] = {Value((X_26464 + (((num(s2_26466) * e_26465) * S37_26454) * 0.062))), ({ const Value t51936 = Q_26443; ({ const Value t51937[] = {Value(z_26444)}; invoke(t51936, NM(75), SITE(32645), t51937, uint32_t(1)); }); }), ({ const Value t51938 = Q_26443; ({ const Value t51939[] = {Value(z_26444)}; invoke(t51938, NM(76), SITE(32646), t51939, uint32_t(1)); }); })}; call(G.clamp_25, undefined, t51935, uint32_t(3)); });
(void)({ const Value t51940 = c2_26445; ({ const Value t51941[] = {({ const Value t51942 = K_26442; ({ const Value t51943[] = {Value(X_26464), Value(z_26444)}; invoke(t51942, NM(268), SITE(32647), t51943, uint32_t(2)); }); }), f3079(Value(X_26464), (45.0 - (e_26465 * 3.0)), K_26442, Q_26443, z_26444)}; invoke(t51940, NM(148), SITE(32648), t51941, uint32_t(2)); }); });
(void)({ const Value t51944 = c2_26445; ({ const Value t51945[] = {({ const Value t51946 = K_26442; ({ const Value t51947[] = {p_26467, Value(z_26444)}; invoke(t51946, NM(268), SITE(32649), t51947, uint32_t(2)); }); }), f3079(p_26467, H6_26455, K_26442, Q_26443, z_26444)}; invoke(t51944, NM(147), SITE(32650), t51945, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t51950 = ({ const Value t51948 = K_26442; ({ const Value t51949[] = {get(K_26442, NM(204), SITE(32651)), Value(0.45)}; invoke(t51948, NM(198), SITE(32652), t51949, uint32_t(2)); }); }); set(c2_26445, NM(140), t51950, SITE(32653)); t51950; });
(void)({ const Value t51951 = c2_26445; invoke(t51951, NM(145), SITE(32654), nullptr, uint32_t(0)); });
(void)({ const Value t51952 = c2_26445; invoke(t51952, NM(141), SITE(32655), nullptr, uint32_t(0)); });
(void)({ const Value t51953 = c2_26445; ({ const Value t51954[] = {({ const Value t51955 = K_26442; ({ const Value t51956[] = {Value(a2_26452), Value(z_26444)}; invoke(t51955, NM(268), SITE(32656), t51956, uint32_t(2)); }); }), f3079(Value(a2_26452), H6_26455, K_26442, Q_26443, z_26444)}; invoke(t51953, NM(148), SITE(32657), t51954, uint32_t(2)); }); });
(void)({ const Value t51957 = c2_26445; ({ const Value t51958[] = {({ const Value t51959 = K_26442; ({ const Value t51960[] = {Value(b_26453), Value(z_26444)}; invoke(t51959, NM(268), SITE(32658), t51960, uint32_t(2)); }); }), f3079(Value(b_26453), H6_26455, K_26442, Q_26443, z_26444)}; invoke(t51957, NM(147), SITE(32659), t51958, uint32_t(2)); }); });
(void)({ const Value t51961 = c2_26445; ({ const Value t51962[] = {({ const Value t51963 = K_26442; ({ const Value t51964[] = {Value(b_26453), Value(z_26444)}; invoke(t51963, NM(268), SITE(32660), t51964, uint32_t(2)); }); }), f3079(Value(b_26453), (H6_26455 - 2.0), K_26442, Q_26443, z_26444)}; invoke(t51961, NM(147), SITE(32661), t51962, uint32_t(2)); }); });
(void)({ const Value t51965 = c2_26445; ({ const Value t51966[] = {({ const Value t51967 = K_26442; ({ const Value t51968[] = {Value(a2_26452), Value(z_26444)}; invoke(t51967, NM(268), SITE(32662), t51968, uint32_t(2)); }); }), f3079(Value(a2_26452), (H6_26455 - 2.0), K_26442, Q_26443, z_26444)}; invoke(t51965, NM(147), SITE(32663), t51966, uint32_t(2)); }); });
(void)({ const Value t51969 = st4_26457; set(c2_26445, NM(49), t51969, SITE(32664)); t51969; });
(void)({ const Value t51970 = c2_26445; invoke(t51970, NM(143), SITE(32665), nullptr, uint32_t(0)); });
(void)({ const Value t51971 = ln_26458; set(c2_26445, NM(140), t51971, SITE(32666)); t51971; });
(void)({ const Value t51972 = c2_26445; invoke(t51972, NM(145), SITE(32667), nullptr, uint32_t(0)); });
(void)({ const Value t51975 = ({ const Value t51973 = K_26442; ({ const Value t51974[] = {G.WARM17_2519, Value(0.95)}; invoke(t51973, NM(198), SITE(32668), t51974, uint32_t(2)); }); }); set(c2_26445, NM(49), t51975, SITE(32669)); t51975; });
{ double X_26468 = (std::ceil((a2_26452 / 18.0)) * 18.0);
for (; (X_26468 < b_26453); (void)(X_26468 = (X_26468 + 18.0))) {
(void)({ const Value t51977 = c2_26445; ({ const Value t51978[] = {Value((num(({ const Value t51979 = K_26442; ({ const Value t51980[] = {Value(X_26468), Value(z_26444)}; invoke(t51979, NM(268), SITE(32670), t51980, uint32_t(2)); }); })) - 0.8)), f3079(Value(X_26468), (H6_26455 + 3.0), K_26442, Q_26443, z_26444), Value(1.6), Value(1.6)}; invoke(t51977, NM(243), SITE(32671), t51978, uint32_t(4)); }); });
} }
for (Walk t51981(listed({Value(1.0), Value((-1.0))})); t51981.next();) { Value d_26469 = t51981.now();
{
(void)({ const Value t51984 = ({ const Value t51982 = K_26442; ({ const Value t51983[] = {(less(d_26469, Value(0.0), 1) ? G.WHITE18_2573 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t51982, NM(198), SITE(32672), t51983, uint32_t(2)); }); }); set(c2_26445, NM(49), t51984, SITE(32673)); t51984; });
double off3_26470 = ((num(d_26469) * 13.0) * num(time_26448));
{ double i_26471 = std::floor(((a2_26452 - off3_26470) / 37.0));
for (; (i_26471 <= std::ceil(((b_26453 - off3_26470) / 37.0))); (i_26471 = (i_26471 + 1.0))) {
if (less(({ const Value t51986[] = {get(Q_26443, NM(86), SITE(32674)), add(Value(7640.0), d_26469), Value(i_26471)}; call(G.hash_29, undefined, t51986, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t51987 = c2_26445; ({ const Value t51988[] = {({ const Value t51989 = K_26442; ({ const Value t51990[] = {Value(((i_26471 * 37.0) + off3_26470)), Value(z_26444)}; invoke(t51989, NM(268), SITE(32675), t51990, uint32_t(2)); }); }), f3079(get(K_26442, NM(64), SITE(32676)), (H6_26455 + 0.6), K_26442, Q_26443, z_26444), Value(2.2), Value(1.4)}; invoke(t51987, NM(243), SITE(32677), t51988, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// shell 86956
Value f3108(Value K_26678, Value Q_26679, Value pass2_26680) { Globals& G = *now_; 
const Value t52558 = Q_26679; needObject(t52558); Value d_26681 = get(t52558, NM(766), SITE(33051)); const Value t52559 = K_26678; needObject(t52559); Value c2_26682 = get(t52559, NM(110), SITE(33052)); Value css11_26683 = get(t52559, NM(198), SITE(33053)); Value mixc14_26684 = get(t52559, NM(199), SITE(33054)); Value L2_26685 = get(t52559, NM(154), SITE(33055)); Value f3_26686 = get(t52559, NM(166), SITE(33056)); Value dz_26687 = get(t52559, NM(257), SITE(33057)); Value G15_26688 = ({ const Value t52560 = Q_26679; ({ const Value t52561[] = {get(d_26681, NM(1039), SITE(33058))}; invoke(t52560, NM(342), SITE(33059), t52561, uint32_t(1)); }); }); double Zc_26689 = (-num(dz_26687)); Value day17_26690 = get(L2_26685, NM(231), SITE(33060)); Value lines3_26691 = listed({construct(global(NM(375), SITE(33061)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(33062)), nullptr, uint32_t(0))}); Value P14_26692 = ({ const Value t52562[] = {({ const Value t52564 = ({ Obj* t52563 = object(1); copyInto(t52563, Value(object())); Value{t52563}; }); !truthy(t52564) ? t52564 : get(K_26678, NM(101), SITE(33063)); }), add(TX(483), Value(Jround(num(get(d_26681, NM(64), SITE(33064)))))), Value(function(w3109, "", 0, {d_26681}, 2))}; call(G.remember_2582, undefined, t52562, uint32_t(3)); });
double out8_26693 = Jmax(0.0, ({ double t52567 = ({ double t52566 = ({ Value t52565 = get(K_26678, NM(64), SITE(33065)); (num(t52565) - num(get(d_26681, NM(1039), SITE(33066)))); }); Jhypot(t52566, (Zc_26689 - num(get(d_26681, NM(1601), SITE(33067))))); }); (t52567 - num(get(d_26681, NM(69), SITE(33068)))); })); double near13_26697 = (6.0 - num(dz_26687));
if ((equal(pass2_26680, TX(652)) && less(get(L2_26685, NM(189), SITE(33069)), Value(0.02), 1))) {
{
Value x_26716 = ({ const Value t52568 = K_26678; ({ const Value t52569[] = {get(d_26681, NM(1039), SITE(33070)), get(d_26681, NM(1601), SITE(33071))}; invoke(t52568, NM(268), SITE(33072), t52569, uint32_t(2)); }); }); Value y_26717 = ({ const Value t52570 = K_26678; ({ const Value t52571[] = {G15_26688, get(d_26681, NM(1601), SITE(33073))}; invoke(t52570, NM(269), SITE(33074), t52571, uint32_t(2)); }); }); double R3_26718 = ({ double t52573 = (num(get(d_26681, NM(69), SITE(33075))) * num(f3_26686)); (t52573 / num(({ Value t52572 = add(get(d_26681, NM(1601), SITE(33076)), dz_26687); add(t52572, Value((num(get(d_26681, NM(69), SITE(33077))) * 0.4))); }))); });
(void)({ const Value t52574[] = {K_26678, x_26716, y_26717, Value((R3_26718 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t52576 = (0.3 * num(get(L2_26685, NM(189), SITE(33078)))); (t52576 * num(({ const Value t52575[] = {Value(out8_26693), Value(0.0), Value(260.0)}; call(G.ease_28, undefined, t52575, uint32_t(3)); }))); }))}; call(G.glow2_2079, undefined, t52574, uint32_t(6)); });
}
}

{ double i_26720 = 0.0;
for (; ({ double t52578 = i_26720; (t52578 < G.NU_2616); }); (i_26720 = (i_26720 + 1.0))) {
{ double j_26721 = 0.0;
for (; ({ double t52580 = j_26721; (t52580 < G.NV2_2617); }); (j_26721 = (j_26721 + 1.0))) {
{
Value a2_26722 = ({ Value t52581 = element(P14_26692, i_26720); element(t52581, j_26721); }); Value b_26723 = ({ Value t52582 = element(P14_26692, (i_26720 + 1.0)); element(t52582, j_26721); }); Value e_26724 = ({ Value t52583 = element(P14_26692, (i_26720 + 1.0)); element(t52583, (j_26721 + 1.0)); }); Value g_26725 = ({ Value t52584 = element(P14_26692, i_26720); element(t52584, (j_26721 + 1.0)); }); Value mid6_26726 = listed({Value((num(({ Value t52585 = element(a2_26722, 0.0); add(t52585, element(e_26724, 0.0)); })) / 2.0)), Value((num(({ Value t52586 = element(a2_26722, 1.0); add(t52586, element(e_26724, 1.0)); })) / 2.0)), Value((num(({ Value t52587 = element(a2_26722, 2.0); add(t52587, element(e_26724, 2.0)); })) / 2.0)), Value((num(({ Value t52588 = element(a2_26722, 3.0); add(t52588, element(e_26724, 3.0)); })) / 2.0)), Value((num(({ Value t52589 = element(a2_26722, 4.0); add(t52589, element(e_26724, 4.0)); })) / 2.0)), Value((num(({ Value t52590 = element(a2_26722, 5.0); add(t52590, element(e_26724, 5.0)); })) / 2.0))});
if ((f3115(mid6_26726, pass2_26680, K_26678, Zc_26689, G15_26688) && ({ double t52594 = ({ Value t52591 = element(a2_26722, 1.0); Value t52592 = element(b_26723, 1.0); Value t52593 = element(e_26724, 1.0); Jmin(Jmin(Jmin(num(t52591), num(t52592)), num(t52593)), num(element(g_26725, 1.0))); }); (t52594 > (12.0 - num(dz_26687))); }))) {
{
Value r_26727 = ({ const Value t52595[] = {get(d_26681, NM(86), SITE(33079)), Value(i_26720), Value(j_26721)}; call(G.hash_29, undefined, t52595, uint32_t(3)); }); Value far6_26728 = ({ const Value t52596[] = {Value(({ Value t52597 = element(a2_26722, 1.0); Jmin(num(t52597), num(element(b_26723, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_28, undefined, t52596, uint32_t(3)); }); double al_26729 = (equal(pass2_26680, TX(652)) ? ({ double t52601 = ({ double t52600 = ({ double t52599 = (0.05 + (0.07 * num(r_26727))); (t52599 * Jpow((1.0 - ({ double t52598 = j_26721; (t52598 / G.NV2_2617); })), 1.2)); }); (t52600 * (0.35 + (0.65 * num(day17_26690)))); }); (t52601 + ((0.03 * num(get(L2_26685, NM(189), SITE(33080)))) * num(r_26727))); }) : ({ double t52603 = ({ double t52602 = (0.045 + (0.1 * Jpow(num(r_26727), 2.0))); (t52602 * (0.5 + (0.5 * num(day17_26690)))); }); (t52603 + ((0.05 * num(get(L2_26685, NM(189), SITE(33081)))) * num(r_26727))); }));
double x02_26730 = ({ Value t52604 = f3111(a2_26722, K_26678); Value t52605 = f3111(b_26723, K_26678); Value t52606 = f3111(e_26724, K_26678); Jmin(Jmin(Jmin(num(t52604), num(t52605)), num(t52606)), num(f3111(g_26725, K_26678))); }); double x12_26731 = ({ Value t52607 = f3111(a2_26722, K_26678); Value t52608 = f3111(b_26723, K_26678); Value t52609 = f3111(e_26724, K_26678); Jmax(Jmax(Jmax(num(t52607), num(t52608)), num(t52609)), num(f3111(g_26725, K_26678))); });
if ((less(Value(x12_26731), get(get(K_26678, NM(212), SITE(33082)), NM(0), SITE(33083)), 1) && less(Value(x02_26730), get(K_26678, NM(272), SITE(33084)), 0))) {
{
(void)({ const Value t52610 = c2_26682; invoke(t52610, NM(141), SITE(33085), nullptr, uint32_t(0)); });
(void)({ const Value t52611 = c2_26682; ({ const Value t52612[] = {f3111(a2_26722, K_26678), f3112(a2_26722, K_26678, G15_26688)}; invoke(t52611, NM(148), SITE(33086), t52612, uint32_t(2)); }); });
(void)({ const Value t52613 = c2_26682; ({ const Value t52614[] = {f3111(b_26723, K_26678), f3112(b_26723, K_26678, G15_26688)}; invoke(t52613, NM(147), SITE(33087), t52614, uint32_t(2)); }); });
(void)({ const Value t52615 = c2_26682; ({ const Value t52616[] = {f3111(e_26724, K_26678), f3112(e_26724, K_26678, G15_26688)}; invoke(t52615, NM(147), SITE(33088), t52616, uint32_t(2)); }); });
(void)({ const Value t52617 = c2_26682; ({ const Value t52618[] = {f3111(g_26725, K_26678), f3112(g_26725, K_26678, G15_26688)}; invoke(t52617, NM(147), SITE(33089), t52618, uint32_t(2)); }); });
(void)({ const Value t52619 = c2_26682; invoke(t52619, NM(146), SITE(33090), nullptr, uint32_t(0)); });
double sun_26732 = ((equal(pass2_26680, TX(654)) && less(get(L2_26685, NM(254), SITE(33095)), Value(0.1), 1)) ? ({ Value t52626 = ({ const Value t52620[] = {Value(((({ double t52625 = ({ double t52624 = ({ double t52622 = ({ Value t52621 = get(L2_26685, NM(91), SITE(33091)); (num(t52621) * num(element(mid6_26726, 3.0))); }); (t52622 * num(get(d_26681, NM(69), SITE(33092)))); }); (t52624 + ({ double t52623 = (0.3 * num(element(mid6_26726, 5.0))); (t52623 * num(get(d_26681, NM(407), SITE(33093)))); })); }); (t52625 + (0.35 * std::sin((i_26720 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp_25, undefined, t52620, uint32_t(1)); }); (num(t52626) * num(get(L2_26685, NM(254), SITE(33094)))); }) : 0.0);
(void)({ const Value t52630 = ({ const Value t52627[] = {((sun_26732 > 0.02) ? ({ const Value t52628[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2573, Value(sun_26732)}; call(mixc14_26684, undefined, t52628, uint32_t(3)); }) : (equal(pass2_26680, TX(652)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t52629[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L2_26685, NM(189), SITE(33096)))))}; call(mixc14_26684, undefined, t52629, uint32_t(3)); }))), Value(((al_26729 + (0.4 * sun_26732)) * num(far6_26728)))}; call(css11_26683, undefined, t52627, uint32_t(2)); }); set(c2_26682, NM(49), t52630, SITE(33097)); t52630; });
(void)({ const Value t52631 = c2_26682; invoke(t52631, NM(143), SITE(33098), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t52632(listed({listed({a2_26722, g_26725, Value(1.0)}), listed({a2_26722, b_26723, Value(0.0)})})); t52632.next();) { const Value t52633 = listOf(t52632.now()); Value p_26733 = element(t52633, 0.0); Value q2_26734 = element(t52633, 1.0); Value up__26735 = element(t52633, 2.0);
{
Value m3_26736 = ({ const Value t52634 = p_26733; ({ const Value t52635[] = {Value(function(w3116, "", 2, {q2_26734}, 2))}; invoke(t52634, NM(41), SITE(33099), t52635, uint32_t(1)); }); });
if (!f3115(m3_26736, pass2_26680, K_26678, Zc_26689, G15_26688)) {
continue;
}
Value l_26737 = f3113(p_26733, q2_26734, near13_26697);
if (!truthy(l_26737)) {
continue;
}
Value z_26738 = add(Value(Jmax(near13_26697, (num(({ Value t52636 = element(element(l_26737, 0.0), 1.0); add(t52636, element(element(l_26737, 1.0), 1.0)); })) / 2.0))), dz_26687); Value x02_26739 = f3111(element(l_26737, 0.0), K_26678); Value x12_26740 = f3111(element(l_26737, 1.0), K_26678);
if (((Jmax(num(x02_26739), num(x12_26740)) < (num(get(get(K_26678, NM(212), SITE(33100)), NM(0), SITE(33101))) - 20.0)) || less(Value(Jmin(num(x02_26739), num(x12_26740))), add(get(K_26678, NM(272), SITE(33102)), Value(20.0)), 1))) {
continue;
}
Value w_26741 = ({ const Value t52637[] = {Value((((truthy(({ const Value t52638 = up__26735; !truthy(t52638) ? t52638 : Value(!truthy(Jmod(i_26720, 4.0))); })) ? 2.4 : ((j_26721 == 0.0) ? 3.0 : 1.1)) * num(f3_26686)) / num(z_26738))), Value(0.7), Value(9.0)}; call(G.clamp_25, undefined, t52637, uint32_t(3)); }); double k_26742 = Jround((num(w_26741) * 2.0)); Value S37_26743 = element(lines3_26691, (truthy(({ const Value t52639 = up__26735; !truthy(t52639) ? t52639 : Value(!truthy(Jmod(i_26720, 4.0))); })) ? 1.0 : 0.0));
Value t_26744 = ({ const Value t52640 = S37_26743; ({ const Value t52641[] = {Value(k_26742)}; invoke(t52640, NM(159), SITE(33103), t52641, uint32_t(1)); }); });
if (!truthy(t_26744)) {
(void)({ const Value t52642 = S37_26743; ({ const Value t52643[] = {Value(k_26742), (t_26744 = Value(array()))}; invoke(t52642, NM(162), SITE(33104), t52643, uint32_t(2)); }); });
}
(void)({ const Value t52644 = t_26744; ({ const Value t52645[] = {x02_26739, f3112(element(l_26737, 0.0), K_26678, G15_26688), x12_26740, f3112(element(l_26737, 1.0), K_26678, G15_26688)}; invoke(t52644, NM(5), SITE(33105), t52645, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t52646(({ const Value t52648 = lines3_26691; invoke(t52648, NM(3), SITE(33106), nullptr, uint32_t(0)); })); t52646.next();) { const Value t52647 = listOf(t52646.now()); Value n3_26747 = element(t52647, 0.0); Value S37_26748 = element(t52647, 1.0);
for (Walk t52649(S37_26748); t52649.next();) { const Value t52650 = listOf(t52649.now()); Value k_26749 = element(t52650, 0.0); Value l_26750 = element(t52650, 1.0);
{
(void)({ const Value t52651 = c2_26682; invoke(t52651, NM(141), SITE(33107), nullptr, uint32_t(0)); });
{ double i_26752 = 0.0;
for (; ({ double t52653 = i_26752; less(Value(t52653), lengthOf(l_26750, SITE(33108)), 0); }); (void)(i_26752 = (i_26752 + 4.0))) {
{
(void)({ const Value t52654 = c2_26682; ({ const Value t52655[] = {element(l_26750, i_26752), element(l_26750, (i_26752 + 1.0))}; invoke(t52654, NM(148), SITE(33109), t52655, uint32_t(2)); }); });
(void)({ const Value t52656 = c2_26682; ({ const Value t52657[] = {element(l_26750, (i_26752 + 2.0)), element(l_26750, (i_26752 + 3.0))}; invoke(t52656, NM(147), SITE(33110), t52657, uint32_t(2)); }); });
}
} }
Value col_26751 = ({ const Value t52658[] = {({ const Value t52659 = L2_26685; ({ const Value t52660[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t52659, NM(237), SITE(33111), t52660, uint32_t(1)); }); }), get(L2_26685, NM(63), SITE(33112)), Value((equal(pass2_26680, TX(652)) ? 0.3 : 0.12))}; call(mixc14_26684, undefined, t52658, uint32_t(3)); });
(void)({ const Value t52661 = TX(72); set(c2_26682, NM(139), t52661, SITE(33113)); t52661; });
(void)({ const Value t52664 = ({ const Value t52662[] = {col_26751, Value(({ double t52663 = (equal(pass2_26680, TX(652)) ? 0.5 : 0.85); (t52663 * (truthy(n3_26747) ? 1.0 : 0.8)); }))}; call(css11_26683, undefined, t52662, uint32_t(2)); }); set(c2_26682, NM(140), t52664, SITE(33114)); t52664; });
(void)({ const double t52665 = (num(k_26749) / 2.0); set(c2_26682, NM(144), Value(t52665), SITE(33115)); t52665; });
(void)({ const Value t52666 = c2_26682; invoke(t52666, NM(145), SITE(33116), nullptr, uint32_t(0)); });
if (truthy(({ const Value t52668 = ({ const Value t52667 = n3_26747; !truthy(t52667) ? t52667 : Value(less(get(L2_26685, NM(189), SITE(33117)), Value(0.05), 1)); }); !truthy(t52668) ? t52668 : Value(!equal(pass2_26680, TX(668))); }))) {
{
(void)({ const Value t52670 = ({ const Value t52669[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L2_26685, NM(189), SITE(33118)))))}; call(css11_26683, undefined, t52669, uint32_t(2)); }); set(c2_26682, NM(140), t52670, SITE(33119)); t52670; });
(void)({ const double t52671 = Jmax(0.7, (num(k_26749) / 6.0)); set(c2_26682, NM(144), Value(t52671), SITE(33120)); t52671; });
(void)({ const Value t52672 = c2_26682; invoke(t52672, NM(145), SITE(33121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52673 = TX(656); set(c2_26682, NM(139), t52673, SITE(33122)); t52673; });
}
}
}
return undefined;
}
// comet 87303
Value f3160(Value c2_26951, double w_26952) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return undefined;
}
Value el2_26953 = ({ const Value t53054 = G.tails_2633; ({ const Value t53055[] = {TX(1579)}; invoke(t53054, NM(159), SITE(33409), t53055, uint32_t(1)); }); });
if (!truthy(el2_26953)) {
{
(void)(el2_26953 = ({ const Value t53056 = global(NM(31), SITE(33410)); ({ const Value t53057[] = {TX(310)}; invoke(t53056, NM(604), SITE(33411), t53057, uint32_t(1)); }); }));
(void)({ const double t53058 = 300.0; set(el2_26953, NM(51), Value(t53058), SITE(33412)); t53058; });
(void)({ const double t53059 = 110.0; set(el2_26953, NM(344), Value(t53059), SITE(33413)); t53059; });
Value g_26955 = ({ const Value t53060 = el2_26953; ({ const Value t53061[] = {TX(311)}; invoke(t53060, NM(605), SITE(33414), t53061, uint32_t(1)); }); });
Value im_26956 = ({ Value t53063; t53063 = ({ const Value t53064 = g_26955; if (t53064.none()) goto L53062; const Value t53065 = get(t53064, NM(606), SITE(33415)); if (t53065.none()) goto L53062; ({ const Value t53066[] = {Value(300.0), Value(110.0)}; call(t53065, t53064, t53066, uint32_t(2)); }); }); L53062: t53063; });
if (!truthy(({ Value t53068; t53068 = ({ const Value t53069 = im_26956; if (t53069.none()) goto L53067; get(t53069, NM(607), SITE(33416)); }); L53067: t53068; }))) {
return undefined;
}
{ double j_26957 = 0.0;
for (; (j_26957 < 110.0); (j_26957 = (j_26957 + 1.0))) {
{ double i_26958 = 0.0;
for (; (i_26958 < 300.0); (i_26958 = (i_26958 + 1.0))) {
{
double u_26959 = ((i_26958 - 14.0) / 286.0); double v_26960 = (j_26957 - 55.0); double o_26961 = (({ double t53072 = (j_26957 * 300.0); (t53072 + i_26958); }) * 4.0);
Box* R3_26962 = box(Value(0.0)); Box* G15_26963 = box(Value(0.0)); Box* B12_26964 = box(Value(0.0));

if ((u_26959 > 0.0)) {
{
(void)f3161(((-6.0) * u_26959), (1.3 + (8.0 * u_26959)), (0.75 * Jpow((1.0 - u_26959), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_26960, u_26959, R3_26962, G15_26963, B12_26964);
(void)f3161(((9.0 * u_26959) + ((24.0 * u_26959) * u_26959)), (1.8 + (21.0 * u_26959)), (0.62 * Jpow((1.0 - u_26959), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_26960, u_26959, R3_26962, G15_26963, B12_26964);
}
}
double r_26966 = Jhypot((i_26958 - 14.0), v_26960);
double h5_26967 = ((1.25 * std::exp((-Jpow((r_26966 / 3.2), 2.0)))) + (0.5 * std::exp(((-r_26966) / 7.0))));
(void)(R3_26962->v = add(R3_26962->v, Value((236.0 * h5_26967))));
(void)(G15_26963->v = add(G15_26963->v, Value((248.0 * h5_26967))));
(void)(B12_26964->v = add(B12_26964->v, Value((255.0 * h5_26967))));
double a2_26968 = Jmin(1.0, (({ Value t53073 = R3_26962->v; Value t53074 = G15_26963->v; Jmax(Jmax(num(t53073), num(t53074)), num(B12_26964->v)); }) / 255.0));
(void)({ Value t53076 = get(im_26956, NM(607), SITE(33417)); ({ const double t53075 = (truthy(a2_26968) ? (num(R3_26962->v) / a2_26968) : 0.0); put(t53076, Value(o_26961), Value(t53075)); t53075; }); });
(void)({ Value t53078 = get(im_26956, NM(607), SITE(33418)); ({ const double t53077 = (truthy(a2_26968) ? (num(G15_26963->v) / a2_26968) : 0.0); put(t53078, Value((o_26961 + 1.0)), Value(t53077)); t53077; }); });
(void)({ Value t53080 = get(im_26956, NM(607), SITE(33419)); ({ const double t53079 = (truthy(a2_26968) ? (num(B12_26964->v) / a2_26968) : 0.0); put(t53080, Value((o_26961 + 2.0)), Value(t53079)); t53079; }); });
(void)({ const double t53081 = (255.0 * a2_26968); put(get(im_26956, NM(607), SITE(33420)), Value((o_26961 + 3.0)), Value(t53081)); t53081; });
}
} }
} }
(void)({ const Value t53082 = g_26955; ({ const Value t53083[] = {im_26956, Value(0.0), Value(0.0)}; invoke(t53082, NM(608), SITE(33421), t53083, uint32_t(3)); }); });
(void)({ const Value t53084 = G.tails_2633; ({ const Value t53085[] = {TX(1579), el2_26953}; invoke(t53084, NM(162), SITE(33422), t53085, uint32_t(2)); }); });
}
}
(void)({ const bool t53086 = true; set(c2_26951, NM(1136), Value(t53086), SITE(33423)); t53086; });
double h4_26954 = (w_26952 * 0.5);
(void)({ const Value t53087 = c2_26951; ({ const Value t53088[] = {el2_26953, Value((((-w_26952) * 14.0) / 300.0)), Value((((-h4_26954) * 55.0) / 110.0)), Value(w_26952), Value(((h4_26954 * 0.74) / 0.74))}; invoke(t53087, NM(164), SITE(33424), t53088, uint32_t(5)); }); });
return undefined;
}
// live 87894
Value f3177(Value K_27194, Value q2_27195, Value S37_27196, Value i_27197, Value k_27198, Value X_27199, Value x_27200, Value y_27201, double m3_27202, Value p_27203, Value T4_27204) { Globals& G = *now_; 
Value P14_27205 = ({ const Value t53496[] = {K_27194, x_27200, y_27201, Value(m3_27202), ({ const Value t53497 = K_27194; ({ const Value t53498[] = {G.BLACK17_2647, Value(0.5)}; invoke(t53497, NM(198), SITE(33675), t53498, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t53496, uint32_t(5)); }); const Value t53499 = K_27194; needObject(t53499); Value c2_27206 = get(t53499, NM(110), SITE(33676)); Value time_27207 = get(t53499, NM(105), SITE(33677)); Value d_27208 = element(get(S37_27196, NM(766), SITE(33678)), i_27197); bool pump_27209 = (std::fabs(num(d_27208)) > 0.012); double h4_27210 = Jround((1013.0 * num(p_27203)));
(void)({ const double t53500 = 0.8; set(c2_27206, NM(144), Value(t53500), SITE(33679)); t53500; });
if (equal(k_27198, TX(2152))) {
{
bool on13_27211 = ((pump_27209 && (Jmod((num(time_27207) * 2.0), 1.0) < 0.7)) || !pump_27209); Value u_27212 = ({ const Value t53501[] = {q2_27195, i_27197}; call(G.role_2654, undefined, t53501, uint32_t(2)); }); Value t1_27213 = (truthy(get(q2_27195, NM(91), SITE(33680))) ? add(Value(h4_27210), TX(2088)) : TX(2154)); Value t2_27214 = (truthy(get(q2_27195, NM(91), SITE(33682))) ? (pump_27209 ? (less(d_27208, Value(0.0), 1) ? TX(2155) : TX(2156)) : (less(p_27203, Value(0.97), 1) ? TX(2157) : (less(p_27203, Value(0.06), 0) ? TX(2158) : TX(2159)))) : (less(element(get(S37_27196, NM(1571), SITE(33681)), i_27197), Value(0.3), 1) ? TX(2160) : TX(2159)));
(void)({ const Value t53502 = P14_27205; ({ const Value t53503[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t53504 = K_27194; ({ const Value t53505[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t53504, NM(198), SITE(33683), t53505, uint32_t(2)); }); }), Value(true)}; invoke(t53502, NM(212), SITE(33684), t53503, uint32_t(6)); }); });
if (on13_27211) {
(void)({ const Value t53506 = P14_27205; ({ const Value t53507[] = {t2_27214, Value(3.15), Value(2.1), Value(0.56), ({ const Value t53508 = K_27194; ({ const Value t53509[] = {T4_27204}; invoke(t53508, NM(198), SITE(33685), t53509, uint32_t(1)); }); })}; invoke(t53506, NM(60), SITE(33686), t53507, uint32_t(5)); }); });
}
(void)({ const Value t53510 = P14_27205; ({ const Value t53511[] = {t1_27213, Value(3.15), Value(3.45), Value(0.86), ({ const Value t53512 = K_27194; ({ const Value t53513[] = {({ const Value t53514 = K_27194; ({ const Value t53515[] = {T4_27204, G.WHITE19_2646, Value(0.4)}; invoke(t53514, NM(199), SITE(33687), t53515, uint32_t(3)); }); })}; invoke(t53512, NM(198), SITE(33688), t53513, uint32_t(1)); }); })}; invoke(t53510, NM(60), SITE(33689), t53511, uint32_t(5)); }); });
double w_27215 = 3.7;
(void)({ const Value t53516 = P14_27205; ({ const Value t53517[] = {Value(1.3), Value(3.0), Value(w_27215), Value(0.18), ({ const Value t53518 = K_27194; ({ const Value t53519[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t53518, NM(198), SITE(33690), t53519, uint32_t(1)); }); }), Value(false)}; invoke(t53516, NM(212), SITE(33691), t53517, uint32_t(6)); }); });
(void)({ const Value t53520 = P14_27205; ({ const Value t53521[] = {Value(1.3), Value(3.0), Value((w_27215 * num(({ const Value t53522[] = {p_27203}; call(G.clamp_25, undefined, t53522, uint32_t(1)); })))), Value(0.18), ({ const Value t53523 = K_27194; ({ const Value t53524[] = {T4_27204}; invoke(t53523, NM(198), SITE(33692), t53524, uint32_t(1)); }); }), Value(false)}; invoke(t53520, NM(212), SITE(33693), t53521, uint32_t(6)); }); });
(void)({ u_27212; undefined; });
Value dark4_27217 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far6_27218 = (less(get(q2_27195, NM(91), SITE(33694)), Value(0.0), 0) ? ({ const Value t53525[] = {K_27194, q2_27195}; call(G.nextAir_2668, undefined, t53525, uint32_t(2)); }) : TX(26));
if (truthy(({ const bool t53527 = less(({ const Value t53526[] = {q2_27195, i_27197}; call(G.role_2654, undefined, t53526, uint32_t(2)); }), Value(2.0), 0); !t53527 ? Value(t53527) : get(q2_27195, NM(91), SITE(33695)); }))) {
(void)f3178((less(get(q2_27195, NM(91), SITE(33698)), Value(0.0), 1) ? ({ const Value t53528 = get(q2_27195, NM(18), SITE(33696)); invoke(t53528, NM(1542), SITE(33697), nullptr, uint32_t(0)); }) : ({ const Value t53529 = far6_27218; truthy(t53529) ? t53529 : TX(2161); })), 0.6, dark4_27217, P14_27205, K_27194);
} else {
(void)f3178((less(get(q2_27195, NM(91), SITE(33706)), Value(0.0), 0) ? (equal(u_27212, Value(3.0)) ? TX(2162) : TX(2161)) : (truthy(get(q2_27195, NM(91), SITE(33705))) ? add(TX(2163), ({ const Value t53530 = get(q2_27195, NM(18), SITE(33699)); invoke(t53530, NM(1542), SITE(33700), nullptr, uint32_t(0)); })) : (equal(({ Value t53536; t53536 = ({ const Value t53537 = get(q2_27195, NM(1563), SITE(33703)); if (t53537.none()) goto L53535; get(t53537, NM(9), SITE(33704)); }); L53535: t53536; }), TX(1766)) ? TX(2164) : add(TX(2165), ({ Value t53534 = made(SHAPE(499), {TX(2166), TX(2167), TX(2168)}); element(t53534, ({ Value t53532; t53532 = ({ const Value t53533 = get(q2_27195, NM(1563), SITE(33701)); if (t53533.none()) goto L53531; get(t53533, NM(9), SITE(33702)); }); L53531: t53532; })); }))))), 0.54, dark4_27217, P14_27205, K_27194);
}
}
} else {
if (equal(k_27198, TX(2169))) {
{
double a2_27222 = (M_PI * (1.25 - (1.5 * num(({ const Value t53538[] = {Value((num(p_27203) * 1.013))}; call(G.clamp_25, undefined, t53538, uint32_t(1)); }))))); double sh3_27223 = (pump_27209 ? (0.012 * std::sin((num(time_27207) * 31.0))) : 0.0);
(void)({ const Value t53539 = P14_27205; ({ const Value t53540[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_27222)))), Value((3.2 - (0.25 * std::sin(a2_27222))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_27222 + sh3_27223))))), Value((3.2 + (1.18 * std::sin((a2_27222 + sh3_27223)))))})})}), ({ const Value t53541 = K_27194; ({ const Value t53542[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t53541, NM(198), SITE(33707), t53542, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_27202)))}; invoke(t53539, NM(213), SITE(33708), t53540, uint32_t(3)); }); });
(void)({ const Value t53543 = P14_27205; ({ const Value t53544[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t53545 = K_27194; ({ const Value t53546[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t53545, NM(198), SITE(33709), t53546, uint32_t(1)); }); }), Value(false)}; invoke(t53543, NM(215), SITE(33710), t53544, uint32_t(5)); }); });
for (Walk t53547(listed({listed({Value(0.0), Value(less(p_27203, Value(0.1), 0)), G.RED12_2648}), listed({Value(1.0), Value(pump_27209), G.AMBER_2523}), listed({Value(2.0), Value(less(p_27203, Value(0.95), 1)), G.GREEN3_2649})})); t53547.next();) { const Value t53548 = listOf(t53547.now()); Value e_27224 = element(t53548, 0.0); Value on13_27225 = element(t53548, 1.0); Value q__27226 = element(t53548, 2.0);
{
(void)({ const Value t53549 = P14_27205; ({ const Value t53550[] = {add(Value(2.2), e_27224), Value(3.9), Value(0.22), ({ const Value t53551 = K_27194; ({ const Value t53552[] = {q__27226, Value((truthy(on13_27225) ? 1.0 : 0.22))}; invoke(t53551, NM(198), SITE(33711), t53552, uint32_t(2)); }); }), Value(false)}; invoke(t53549, NM(215), SITE(33712), t53550, uint32_t(5)); }); });
if (truthy(on13_27225)) {
(void)({ const Value t53553[] = {K_27194, ({ const Value t53554 = P14_27205; ({ const Value t53555[] = {add(Value(2.2), e_27224)}; invoke(t53554, NM(90), SITE(33713), t53555, uint32_t(1)); }); }), ({ const Value t53556 = P14_27205; ({ const Value t53557[] = {Value(3.9)}; invoke(t53556, NM(207), SITE(33714), t53557, uint32_t(1)); }); }), Value((1.1 * m3_27202)), q__27226, Value(0.5)}; call(G.glow2_2079, undefined, t53553, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_27198, TX(2170))) {
for (Walk t53558(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t53558.next();) { Value e_27227 = t53558.now();
{
Value a2_27228 = add(Value((num(time_27207) * (pump_27209 ? 16.0 : 1.2))), e_27227);
(void)({ const Value t53559 = P14_27205; ({ const Value t53560[] = {listed({listed({listed({Value((num(e_27227) - (0.5 * std::cos(num(a2_27228))))), Value((2.5 - (0.5 * std::sin(num(a2_27228)))))}), listed({add(e_27227, Value((0.5 * std::cos(num(a2_27228))))), Value((2.5 + (0.5 * std::sin(num(a2_27228)))))})})}), ({ const Value t53561 = K_27194; ({ const Value t53562[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t53561, NM(198), SITE(33715), t53562, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_27202)))}; invoke(t53559, NM(213), SITE(33716), t53560, uint32_t(3)); }); });
}
}
} else {
if (equal(k_27198, TX(2171))) {
{
Value id_27229 = add(Value((num(({ const Value t53563[] = {q2_27195}; call(G.sum2_2666, undefined, t53563, uint32_t(1)); })) * 7.0)), i_27197); bool near13_27230 = (std::fabs((num(get(K_27194, NM(825), SITE(33717))) - num(X_27199))) < 16.0); Value L2_27231 = f2976(id_27229);
(void)({ const Value t53564 = c2_27206; invoke(t53564, NM(54), SITE(33718), nullptr, uint32_t(0)); });
(void)({ const Value t53565 = c2_27206; invoke(t53565, NM(141), SITE(33719), nullptr, uint32_t(0)); });
(void)({ const Value t53566 = c2_27206; ({ const Value t53567[] = {({ const Value t53568 = P14_27205; ({ const Value t53569[] = {Value((-4.2))}; invoke(t53568, NM(90), SITE(33720), t53569, uint32_t(1)); }); }), ({ const Value t53570 = P14_27205; ({ const Value t53571[] = {Value(4.3)}; invoke(t53570, NM(207), SITE(33721), t53571, uint32_t(1)); }); }), Value((8.4 * m3_27202)), Value((2.86 * m3_27202))}; invoke(t53566, NM(235), SITE(33722), t53567, uint32_t(4)); }); });
(void)({ const Value t53572 = c2_27206; invoke(t53572, NM(262), SITE(33723), nullptr, uint32_t(0)); });
(void)({ Value t53580 = ({ const Value t53573 = P14_27205; ({ const Value t53574[] = {Value((-0.7))}; invoke(t53573, NM(90), SITE(33724), t53574, uint32_t(1)); }); }); Value t53581 = ({ const Value t53575 = P14_27205; ({ const Value t53576[] = {Value(0.62)}; invoke(t53575, NM(207), SITE(33725), t53576, uint32_t(1)); }); }); f486(c2_27206, t53580, t53581, Value(m3_27202), ({ Obj* t53577 = object(9); copyInto(t53577, L2_27231); t53577->put(NM(117), Value(1.0)); t53577->put(NM(96), Value(1.0)); t53577->put(NM(95), (near13_27230 ? TX(949) : TX(664))); t53577->put(NM(10), (near13_27230 ? ({ 0.0; undefined; }) : TX(613))); t53577->put(NM(263), Value(function(w3179, "tint", 1, {K_27194}, 2))); t53577->put(NM(204), ({ const Value t53578 = K_27194; ({ const Value t53579[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t53578, NM(198), SITE(33726), t53579, uint32_t(2)); }); })); t53577->put(NM(104), add(time_27207, id_27229)); t53577->put(NM(105), add(time_27207, id_27229)); Value{t53577}; })); });
(void)({ const Value t53582 = c2_27206; invoke(t53582, NM(61), SITE(33727), nullptr, uint32_t(0)); });
if (less(({ const Value t53583[] = {id_27229, Value(3.0)}; call(G.hash_29, undefined, t53583, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t53588 = ({ const Value t53584 = P14_27205; ({ const Value t53585[] = {Value(2.9)}; invoke(t53584, NM(90), SITE(33728), t53585, uint32_t(1)); }); }); f2984(K_27194, t53588, (num(({ const Value t53586 = P14_27205; ({ const Value t53587[] = {Value(1.44)}; invoke(t53586, NM(207), SITE(33729), t53587, uint32_t(1)); }); })) - (0.8 * m3_27202)), m3_27202, id_27229); });
}
}
} else {
if ((equal(k_27198, TX(2172)) && pump_27209)) {
for (Walk t53589(listed({Value((-2.6)), Value(2.4)})); t53589.next();) { Value e_27233 = t53589.now();
(void)({ const Value t53590 = P14_27205; ({ const Value t53591[] = {Value((num(e_27233) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t53592 = K_27194; ({ const Value t53593[] = {G.AMBER_2523, Value(((Jmod((num(time_27207) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t53592, NM(198), SITE(33730), t53593, uint32_t(2)); }); }), Value(false)}; invoke(t53590, NM(212), SITE(33731), t53591, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// lockhouse 89109
Value f3222(Value K_27508, Value B12_27509, Value look7_27510, Value P14_27511, Value warm14_27512, Value i_27513, Value WC2_27514) { Globals& G = *now_; 
const Value t54252 = K_27508; needObject(t54252); Value c2_27515 = get(t54252, NM(110), SITE(34111)); Value L2_27516 = get(t54252, NM(154), SITE(34112)); const Value t54253 = WC2_27514; needObject(t54253); Value a2_27517 = get(t54253, NM(75), SITE(34113)); Value b_27518 = get(t54253, NM(76), SITE(34114)); Value m3_27519 = get(B12_27509, NM(200), SITE(34115)); Value n3_27520 = get(L2_27516, NM(189), SITE(34116)); Value state4_27521 = ({ const Value t54254[] = {K_27508, i_27513}; call(G.doors_2718, undefined, t54254, uint32_t(2)); }); double H6_27522 = 2.75;
for (Walk t54255(listed({add(a2_27517, Value(0.5)), Value((num(b_27518) - 0.5))})); t54255.next();) { Value x_27524 = t54255.now();
(void)({ const Value t54256 = B12_27509; ({ const Value t54257[] = {Value((num(x_27524) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t54258[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_27511, undefined, t54258, uint32_t(1)); })}; invoke(t54256, NM(235), SITE(34117), t54257, uint32_t(5)); }); });
}
(void)({ const Value t54259 = B12_27509; ({ const Value t54260[] = {listed({listed({add(a2_27517, Value(0.2)), Value(0.24)}), listed({a2_27517, Value(0.6)}), listed({a2_27517, Value(2.2)}), listed({add(a2_27517, Value(0.3)), Value((H6_27522 - 0.1))}), listed({Value((num(b_27518) - 0.3)), Value((H6_27522 - 0.1))}), listed({b_27518, Value(2.2)}), listed({b_27518, Value(0.6)}), listed({Value((num(b_27518) - 0.2)), Value(0.24)})}), ({ const Value t54261[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_27511, undefined, t54261, uint32_t(1)); })}; invoke(t54259, NM(250), SITE(34118), t54260, uint32_t(2)); }); });
(void)({ const Value t54262 = B12_27509; ({ const Value t54263[] = {a2_27517, Value(0.24), Value((num(b_27518) - num(a2_27517))), Value(0.4), ({ const Value t54264[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_27511, undefined, t54264, uint32_t(1)); }), Value(false)}; invoke(t54262, NM(235), SITE(34119), t54263, uint32_t(6)); }); });
(void)({ const Value t54265 = B12_27509; ({ const Value t54266[] = {add(a2_27517, Value(0.02)), Value(1.98), Value(((num(b_27518) - num(a2_27517)) - 0.04)), Value(0.13), ({ const Value t54267[] = {get(look7_27510, NM(542), SITE(34120))}; call(P14_27511, undefined, t54267, uint32_t(1)); }), Value(false)}; invoke(t54265, NM(235), SITE(34121), t54266, uint32_t(6)); }); });
(void)({ const Value t54268 = B12_27509; ({ const Value t54269[] = {({ const Value t54270 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t54271[] = {Value(function(w3223, "", 1, {a2_27517, b_27518, Value(H6_27522)}, 2))}; invoke(t54270, NM(41), SITE(34122), t54271, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t54268, NM(213), SITE(34123), t54269, uint32_t(3)); }); });
double N8_27523 = 11.0;
(void)({ const Value t54272[] = {B12_27509, P14_27511, ({ const Value t54273 = global(NM(136), SITE(34124)); ({ const Value t54274[] = {made(SHAPE(10), {Value(N8_27523)}), Value(function(w3224, "", 2, {Value(N8_27523), a2_27517, b_27518, Value(H6_27522)}, 2))}; invoke(t54273, NM(80), SITE(34125), t54274, uint32_t(2)); }); }), Value(0.62), ({ const Value t54275 = get(i_27513, NM(86), SITE(34126)); truthy(t54275) ? t54275 : Value(1.0); })}; call(G.sacks_2717, undefined, t54272, uint32_t(5)); });
for (Walk t54276(listed({listed({Value((num(get(WC2_27514, NM(839), SITE(34127))) - 0.5)), Value(0.0)}), listed({add(get(WC2_27514, NM(839), SITE(34128)), Value(1.6)), Value(1.0)})})); t54276.next();) { const Value t54277 = listOf(t54276.now()); Value x_27529 = element(t54277, 0.0); Value who4_27530 = element(t54277, 1.0);
{
const Value t54279 = listOf(({ const Value t54278[] = {add(x_27529, Value(0.5))}; call(state4_27521, undefined, t54278, uint32_t(1)); })); Value open10_27531 = element(t54279, 0.0); Value busy3_27532 = element(t54279, 1.0); double r_27533 = 0.16;
(void)({ const Value t54280 = B12_27509; ({ const Value t54281[] = {f3225(0.1, 0.02, 2.24, x_27529, r_27533), ({ const Value t54282[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_27511, undefined, t54282, uint32_t(1)); })}; invoke(t54280, NM(250), SITE(34129), t54281, uint32_t(2)); }); });
(void)({ const Value t54283 = B12_27509; ({ const Value t54284[] = {f3225(0.0, 0.06, 2.14, x_27529, r_27533), (less(open10_27531, Value(0.02), 1) ? ({ const Value t54285 = K_27508; ({ const Value t54286[] = {({ const Value t54287[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_27511, undefined, t54287, uint32_t(1)); }), G.WARM19_2712, Value(0.5)}; invoke(t54285, NM(199), SITE(34130), t54286, uint32_t(3)); }); }) : ({ const Value t54288[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_27511, undefined, t54288, uint32_t(1)); }))}; invoke(t54283, NM(250), SITE(34131), t54284, uint32_t(2)); }); });
if (less(open10_27531, Value(0.02), 1)) {
{
(void)({ const Value t54289 = B12_27509; ({ const Value t54290[] = {listed({listed({listed({add(x_27529, Value(0.16)), Value(0.5)}), listed({add(x_27529, Value(0.16)), Value(1.7)})}), listed({listed({add(x_27529, Value(0.84)), Value(0.5)}), listed({add(x_27529, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t54289, NM(213), SITE(34132), t54290, uint32_t(3)); }); });
(void)({ const Value t54291 = B12_27509; ({ const Value t54292[] = {add(x_27529, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t54293[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_27511, undefined, t54293, uint32_t(1)); }), Value(false)}; invoke(t54291, NM(235), SITE(34133), t54292, uint32_t(6)); }); });
}
}
double w_27535 = (1.0 - num(open10_27531));
if ((w_27535 > 0.03)) {
{
(void)({ const Value t54294 = B12_27509; ({ const Value t54295[] = {listed({listed({add(x_27529, open10_27531), Value(0.06)}), listed({add(x_27529, open10_27531), Value((2.14 - (less(open10_27531, Value(0.1), 0) ? r_27533 : 0.0)))}), listed({add(add(x_27529, open10_27531), Value(Jmin(r_27533, (w_27535 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_27529, Value(1.0))) - Jmin(r_27533, (w_27535 * 0.4)))), Value(2.14)}), listed({add(x_27529, Value(1.0)), Value((2.14 - r_27533))}), listed({add(x_27529, Value(1.0)), Value(0.06)})}), ({ const Value t54296[] = {(truthy(who4_27530) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_27511, undefined, t54296, uint32_t(1)); })}; invoke(t54294, NM(250), SITE(34134), t54295, uint32_t(2)); }); });
if ((w_27535 > 0.6)) {
{
Value X2_27542 = add(add(x_27529, open10_27531), Value((w_27535 / 2.0)));
(void)({ const Value t54297 = B12_27509; ({ const Value t54298[] = {X2_27542, Value(1.56), Value(0.15), ({ const Value t54299 = K_27508; ({ const Value t54300[] = {({ const Value t54301 = K_27508; ({ const Value t54302[] = {({ const Value t54303[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_27511, undefined, t54303, uint32_t(1)); }), G.WARM19_2712, Value((0.35 + (0.6 * num(n3_27520))))}; invoke(t54301, NM(199), SITE(34135), t54302, uint32_t(3)); }); })}; invoke(t54299, NM(198), SITE(34136), t54300, uint32_t(1)); }); })}; invoke(t54297, NM(215), SITE(34137), t54298, uint32_t(4)); }); });
(void)({ const Value t54304 = B12_27509; ({ const Value t54305[] = {X2_27542, Value(0.98), Value(0.075), ({ const Value t54306 = K_27508; ({ const Value t54307[] = {G.WHITE21_2714, Value(0.9)}; invoke(t54306, NM(198), SITE(34138), t54307, uint32_t(2)); }); })}; invoke(t54304, NM(215), SITE(34139), t54305, uint32_t(4)); }); });
(void)({ const Value t54308 = B12_27509; ({ const Value t54309[] = {(truthy(who4_27530) ? listed({listed({X2_27542, Value(0.9)}), listed({Value((num(X2_27542) - 0.15)), Value(0.52)}), listed({add(X2_27542, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_27542) - 0.12)), Value(0.88)}), listed({add(X2_27542, Value(0.12)), Value(0.88)}), listed({add(X2_27542, Value(0.07)), Value(0.52)}), listed({Value((num(X2_27542) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t54308, NM(250), SITE(34140), t54309, uint32_t(3)); }); });
}
}
}
}
Value X_27536 = ({ const Value t54310 = B12_27509; ({ const Value t54311[] = {add(x_27529, Value(0.5))}; invoke(t54310, NM(90), SITE(34141), t54311, uint32_t(1)); }); }); Value Y_27537 = ({ const Value t54312 = B12_27509; ({ const Value t54313[] = {Value(2.34), x_27529}; invoke(t54312, NM(207), SITE(34142), t54313, uint32_t(2)); }); }); Value q2_27538 = (truthy(busy3_27532) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t54316 = ({ const Value t54314 = K_27508; ({ const Value t54315[] = {q2_27538}; invoke(t54314, NM(198), SITE(34143), t54315, uint32_t(1)); }); }); set(c2_27515, NM(49), t54316, SITE(34144)); t54316; });
(void)({ const Value t54317 = c2_27515; ({ const Value t54318[] = {Value((num(X_27536) - (0.16 * num(m3_27519)))), Value((num(Y_27537) - (0.04 * num(m3_27519)))), Value((0.32 * num(m3_27519))), Value(Jmax(1.6, (0.07 * num(m3_27519))))}; invoke(t54317, NM(243), SITE(34145), t54318, uint32_t(4)); }); });
if (less(n3_27520, Value(0.02), 1)) {
(void)({ const Value t54319[] = {K_27508, X_27536, Y_27537, Value((0.8 * num(m3_27519))), q2_27538, Value((0.32 * num(n3_27520)))}; call(G.glowAt_2716, undefined, t54319, uint32_t(6)); });
}
}
}
for (Walk t54320(listed({add(a2_27517, Value(0.34)), Value((num(b_27518) - 0.98))})); t54320.next();) { Value x_27543 = t54320.now();
{
(void)({ const Value t54321 = B12_27509; ({ const Value t54322[] = {x_27543, Value(1.14), Value(0.62), Value(0.62), ({ const Value t54323 = K_27508; ({ const Value t54324[] = {({ const Value t54325 = K_27508; ({ const Value t54326[] = {({ const Value t54327[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_27511, undefined, t54327, uint32_t(1)); }), G.WARM19_2712, Value((0.16 + (0.7 * num(n3_27520))))}; invoke(t54325, NM(199), SITE(34146), t54326, uint32_t(3)); }); })}; invoke(t54323, NM(198), SITE(34147), t54324, uint32_t(1)); }); })}; invoke(t54321, NM(235), SITE(34148), t54322, uint32_t(5)); }); });
(void)({ const Value t54328 = B12_27509; ({ const Value t54329[] = {listed({listed({listed({add(x_27543, Value(0.31)), Value(1.14)}), listed({add(x_27543, Value(0.31)), Value(1.76)})})})}; invoke(t54328, NM(213), SITE(34149), t54329, uint32_t(1)); }); });
if (less(n3_27520, Value(0.02), 1)) {
(void)({ const Value t54330[] = {K_27508, ({ const Value t54331 = B12_27509; ({ const Value t54332[] = {add(x_27543, Value(0.31))}; invoke(t54331, NM(90), SITE(34150), t54332, uint32_t(1)); }); }), ({ const Value t54333 = B12_27509; ({ const Value t54334[] = {Value(1.45), x_27543}; invoke(t54333, NM(207), SITE(34151), t54334, uint32_t(2)); }); }), Value((1.5 * num(m3_27519))), G.WARM19_2712, Value((0.2 * num(n3_27520)))}; call(G.glowAt_2716, undefined, t54330, uint32_t(6)); });
}
}
}
(void)({ const Value t54335 = B12_27509; ({ const Value t54336[] = {Value((num(add(a2_27517, Value(((num(b_27518) - num(a2_27517)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t54337 = K_27508; ({ const Value t54338[] = {({ const Value t54339[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_27511, undefined, t54339, uint32_t(1)); })}; invoke(t54337, NM(198), SITE(34152), t54338, uint32_t(1)); }); })}; invoke(t54335, NM(235), SITE(34153), t54336, uint32_t(5)); }); });
(void)({ const Value t54340 = B12_27509; ({ const Value t54341[] = {TX(2182), add(a2_27517, Value(((num(b_27518) - num(a2_27517)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t54342 = K_27508; ({ const Value t54343[] = {({ const Value t54344 = K_27508; ({ const Value t54345[] = {({ const Value t54346[] = {G.WHITE21_2714}; call(P14_27511, undefined, t54346, uint32_t(1)); }), G.COOL3_2713, Value(0.6)}; invoke(t54344, NM(199), SITE(34154), t54345, uint32_t(3)); }); }), Value(0.95)}; invoke(t54342, NM(198), SITE(34155), t54343, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t54340, NM(60), SITE(34156), t54341, uint32_t(7)); }); });
for (Walk t54347(listed({listed({add(b_27518, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_27518, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t54347.next();) { const Value t54348 = listOf(t54347.now()); Value x_27544 = element(t54348, 0.0); Value q2_27545 = element(t54348, 1.0);
(void)({ const Value t54349 = B12_27509; ({ const Value t54350[] = {listed({listed({Value((num(x_27544) - 0.11)), Value(0.0)}), listed({Value((num(x_27544) - 0.11)), Value(1.05)}), listed({Value((num(x_27544) - 0.05)), Value(1.18)}), listed({add(x_27544, Value(0.05)), Value(1.18)}), listed({add(x_27544, Value(0.11)), Value(1.05)}), listed({add(x_27544, Value(0.11)), Value(0.0)})}), ({ const Value t54351[] = {q2_27545}; call(P14_27511, undefined, t54351, uint32_t(1)); })}; invoke(t54349, NM(250), SITE(34157), t54350, uint32_t(2)); }); });
}
(void)({ const Value t54352 = B12_27509; ({ const Value t54353[] = {add(b_27518, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t54354[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_27511, undefined, t54354, uint32_t(1)); })}; invoke(t54352, NM(235), SITE(34158), t54353, uint32_t(5)); }); });
(void)({ const Value t54355 = B12_27509; ({ const Value t54356[] = {listed({listed({listed({add(b_27518, Value(0.87)), Value(1.0)}), listed({add(b_27518, Value(1.16)), Value(0.8)}), listed({add(b_27518, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_27519)))), Value(1.0), ({ const Value t54357[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_27511, undefined, t54357, uint32_t(1)); })}; invoke(t54355, NM(213), SITE(34159), t54356, uint32_t(4)); }); });
(void)({ const Value t54358 = B12_27509; ({ const Value t54359[] = {TX(2183), add(b_27518, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t54360 = K_27508; ({ const Value t54361[] = {({ const Value t54362[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_27511, undefined, t54362, uint32_t(1)); })}; invoke(t54360, NM(198), SITE(34160), t54361, uint32_t(1)); }); }), Value(700.0), TX(34)}; invoke(t54358, NM(60), SITE(34161), t54359, uint32_t(7)); }); });
if (less(n3_27520, Value(0.01), 1)) {
(void)({ const Value t54363[] = {K_27508, ({ const Value t54364 = B12_27509; ({ const Value t54365[] = {add(get(WC2_27514, NM(839), SITE(34162)), Value(0.8))}; invoke(t54364, NM(90), SITE(34163), t54365, uint32_t(1)); }); }), ({ const Value t54366 = B12_27509; ({ const Value t54367[] = {Value(2.3), get(WC2_27514, NM(839), SITE(34164))}; invoke(t54366, NM(207), SITE(34165), t54367, uint32_t(2)); }); }), Value((3.4 * num(m3_27519))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_27520)))}; call(G.glowAt_2716, undefined, t54363, uint32_t(6)); });
}
return undefined;
}
Value w3222(const Call& c) { (void)c;  return Value(f3222(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 89419
Value w3248(const Call& c) { (void)c;     Value R4_27744 = c[0]; 
return Value((!truthy(get(R4_27744, NM(79), SITE(34450))) ? 1.0 : 0.0));
}
// function 92144
Value w3407(const Call& c) { (void)c;   const double d_28894 = num(c.fn->held_()[0]); const double H6_28839 = num(c.fn->held_()[1]); const Value a0_28862 = c.fn->held_()[2]; const Value b0_28863 = c.fn->held_()[3];  Value X_28895 = c[0]; 
return Value((f3398(X_28895, H6_28839, a0_28862, b0_28863) + d_28894));
}
// one7 94752
Value f3542(double X2_29979, double s3_29980, bool still11_29971, Value u_29972, Value look7_29967, bool dress7_29958, Value t_29953, Value K_29952, double z_29975, Value d_29957, double dir_29970) { Globals& G = *now_; 
Value w_29981 = (still11_29971 ? ({ 0.0; undefined; }) : ({ Value t60420 = ({ const Value t60418[] = {u_29972}; call(G.step3_2950, undefined, t60418, uint32_t(1)); }); add(t60420, Value((num(({ const Value t60419[] = {Value(s3_29980), Value(79.0)}; call(G.hash_29, undefined, t60419, uint32_t(2)); })) * 3.0))); })); bool town2_29982 = ((equal(look7_29967, TX(2276)) || equal(look7_29967, TX(145))) || equal(look7_29967, TX(2192)));
if (((town2_29982 && dress7_29958) && ({ Value t60422 = ({ const Value t60421[] = {Value(s3_29980), Value(80.0)}; call(G.hash_29, undefined, t60421, uint32_t(2)); }); less(t60422, Value(((equal(look7_29967, TX(145)) && less(t_29953, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t60427 = ({ const Value t60423[] = {Value(s3_29980), Value(997.0)}; call(G.mod2_2855, undefined, t60423, uint32_t(2)); }); f3539(K_29952, Value(X2_29979), Value(z_29975), t60427, made(SHAPE(560), {Value((equal(look7_29967, TX(145)) || less(({ const Value t60424 = G.WHEN_2794; ({ const Value t60425[] = {d_29957}; invoke(t60424, NM(1640), SITE(37352), t60425, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_29970), w_29981, Value(0.94), Value((less(({ const Value t60426[] = {Value(s3_29980), Value(81.0)}; call(G.hash_29, undefined, t60426, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_29983 = (((equal(look7_29967, TX(308)) || equal(look7_29967, TX(2191))) || equal(look7_29967, TX(1895))) && less(({ const Value t60428[] = {Value(s3_29980), Value(82.0)}; call(G.hash_29, undefined, t60428, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t60429 = K_29952; ({ const Value t60430[] = {Value(X2_29979), Value(z_29975), ({ Obj* t60431 = object(7); copyInto(t60431, ({ const Value t60432 = K_29952; ({ const Value t60433[] = {({ const Value t60434[] = {Value(s3_29980), Value(9973.0)}; call(G.mod2_2855, undefined, t60434, uint32_t(2)); })}; invoke(t60432, NM(330), SITE(37353), t60433, uint32_t(1)); }); })); t60431->put(NM(96), Value(dir_29970)); t60431->put(NM(93), w_29981); t60431->put(NM(95), (still11_29971 ? (less(({ const Value t60435[] = {Value(s3_29980), Value(83.0)}; call(G.hash_29, undefined, t60435, uint32_t(2)); }), Value(0.6), 0) ? TX(49) : TX(51)) : ({ 0.0; undefined; }))); t60431->put(NM(117), Value((0.95 + (0.08 * num(({ const Value t60436[] = {Value(s3_29980), Value(84.0)}; call(G.hash_29, undefined, t60436, uint32_t(2)); })))))); t60431->put(NM(10), (less(({ const Value t60437[] = {Value(s3_29980), Value(85.0)}; call(G.hash_29, undefined, t60437, uint32_t(2)); }), Value(0.3), 0) ? TX(62) : ({ 0.0; undefined; }))); copyInto(t60431, (suit2_29983 ? made(SHAPE(158), {((less(d_29957, Value(150.0), 1) && less(d_29957, Value(272.0), 0)) ? TX(2342) : TX(2343)), TX(2344), ({ 0.0; undefined; })}) : Value(object()))); Value{t60431}; })}; invoke(t60429, NM(107), SITE(37354), t60430, uint32_t(3)); }); });
return undefined;
}
// most 97475
Value f3575(double x_30202, Value s2_30203, double h0_30204, double h1_30205, double k_30173, Value m3_30175, double k2_30174, double foot7_30180, double W8_30171, Value d_30178) { 
if ((h1_30205 <= h0_30204)) {
return null;
}
Value n4_30206 = construct(global(NM(375), SITE(37554)), nullptr, uint32_t(0)); double dx_30207 = Jmax(1.0, double(i32(((k_30173 * num(m3_30175)) * 0.22)) | i32(0.0))); double dy_30208 = Jmax(1.0, double(i32(((k2_30174 * num(m3_30175)) * 0.16)) | i32(0.0)));
Value best2_30209 = null;
{ double y_30210 = Jmax(0.0, (foot7_30180 - Jround(((h1_30205 * k2_30174) * num(m3_30175)))));
for (; ({ double t60792 = y_30210; (t60792 < (foot7_30180 - ((h0_30204 * k2_30174) * num(m3_30175)))); }); (void)(y_30210 = (y_30210 + dy_30208))) {
{ double e_30211 = 0.0;
for (; ({ double t60794 = e_30211; (t60794 < ((5.0 * k_30173) * num(m3_30175))); }); (void)(e_30211 = (e_30211 + dx_30207))) {
{
double X_30212 = (x_30202 + (num(s2_30203) * e_30211));
if (((X_30212 < 0.0) || (X_30212 >= W8_30171))) {
break;
}
double q2_30213 = (((y_30210 * W8_30171) + X_30212) * 4.0);
if ((less(element(d_30178, (q2_30213 + 3.0)), Value(200.0), 0) || (({ Value t60795 = element(d_30178, (q2_30213 + 2.0)); less(t60795, Value((num(element(d_30178, q2_30213)) - 8.0)), 1); }) && less(({ Value t60797 = ({ Value t60796 = element(d_30178, q2_30213); add(t60796, element(d_30178, (q2_30213 + 1.0))); }); add(t60797, element(d_30178, (q2_30213 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_30214 = ({ double t60799 = ({ double t60798 = double(int32_t(u32(double(i32(num(element(d_30178, q2_30213))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t60798) | i32(double(int32_t(u32(double(i32(num(element(d_30178, (q2_30213 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t60799) | i32(double(i32(num(element(d_30178, (q2_30213 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_30215 = ({ const Value t60800 = n4_30206; ({ const Value t60801[] = {Value(id_30214)}; invoke(t60800, NM(159), SITE(37555), t60801, uint32_t(1)); }); });
if (!truthy(v_30215)) {
(void)({ const Value t60802 = n4_30206; ({ const Value t60803[] = {Value(id_30214), (v_30215 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t60802, NM(162), SITE(37556), t60803, uint32_t(2)); }); });
}
(void)({ const Value t60804 = v_30215; const Value t60805 = Value(0.0); const Value t60806 = element(t60804, t60805); const Value t60807 = add(t60806, element(d_30178, q2_30213)); put(t60804, t60805, t60807); t60807; });
(void)({ const Value t60808 = v_30215; const Value t60809 = Value(1.0); const Value t60810 = element(t60808, t60809); const Value t60811 = add(t60810, element(d_30178, (q2_30213 + 1.0))); put(t60808, t60809, t60811); t60811; });
(void)({ const Value t60812 = v_30215; const Value t60813 = Value(2.0); const Value t60814 = element(t60812, t60813); const Value t60815 = add(t60814, element(d_30178, (q2_30213 + 2.0))); put(t60812, t60813, t60815); t60815; });
({ const Value t60816 = v_30215; const Value t60817 = Value(3.0); const Value t60818 = element(t60816, t60817); const double t60819 = (num(t60818) + 1.0); put(t60816, t60817, Value(t60819)); t60819; });
if ((!truthy(best2_30209) || ({ Value t60820 = element(v_30215, 3.0); less(t60820, element(best2_30209, 3.0), 1); }))) {
(void)(best2_30209 = v_30215);
}
}
} }
} }
return ({ const Value t60824 = best2_30209; !truthy(t60824) ? t60824 : listed({Value(({ Value t60821 = element(best2_30209, 0.0); (num(t60821) / num(element(best2_30209, 3.0))); })), Value(({ Value t60822 = element(best2_30209, 1.0); (num(t60822) / num(element(best2_30209, 3.0))); })), Value(({ Value t60823 = element(best2_30209, 2.0); (num(t60823) / num(element(best2_30209, 3.0))); }))}); });
}
// slab2 98466
Value f3645(double x02_30728, Value x12_30729, double y_30730, double h4_30731, Value col_30732, double e0_30733, double e1_30734, Value at14_30639, Value sc_30626, Value L2_30627) { Globals& G = *now_; if (missing(e0_30733)) e0_30733 = (-0.75); if (missing(e1_30734)) e1_30734 = 0.35; 
(void)({ Value t61554 = ({ const Value t61550[] = {Value(x02_30728), Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61550, uint32_t(3)); }); Value t61555 = ({ const Value t61551[] = {x12_30729, Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61551, uint32_t(3)); }); Value t61556 = ({ const Value t61552[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61552, uint32_t(3)); }); f3639(t61554, t61555, t61556, ({ const Value t61553[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61553, uint32_t(3)); }), col_30732, L2_30627); });
(void)({ Value t61564 = ({ const Value t61557[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61557, uint32_t(3)); }); Value t61565 = ({ const Value t61558[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61558, uint32_t(3)); }); Value t61566 = ({ const Value t61559[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e1_30734)}; call(at14_30639, undefined, t61559, uint32_t(3)); }); Value t61567 = ({ const Value t61560[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e1_30734)}; call(at14_30639, undefined, t61560, uint32_t(3)); }); f3639(t61564, t61565, t61566, t61567, ({ const Value t61561 = sc_30626; ({ const Value t61562[] = {({ const Value t61563[] = {col_30732, Value(1.06)}; call(G.dim3_3092, undefined, t61563, uint32_t(2)); })}; invoke(t61561, NM(253), SITE(37910), t61562, uint32_t(1)); }); }), L2_30627); });
(void)({ Value t61573 = ({ const Value t61568[] = {Value(x02_30728), Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61568, uint32_t(3)); }); Value t61574 = ({ const Value t61569[] = {x12_30729, Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61569, uint32_t(3)); }); Value t61575 = ({ const Value t61570[] = {x12_30729, Value(y_30730), Value(e1_30734)}; call(at14_30639, undefined, t61570, uint32_t(3)); }); Value t61576 = ({ const Value t61571[] = {Value(x02_30728), Value(y_30730), Value(e1_30734)}; call(at14_30639, undefined, t61571, uint32_t(3)); }); f3639(t61573, t61574, t61575, t61576, ({ const Value t61572[] = {col_30732, Value(0.55)}; call(G.dim3_3092, undefined, t61572, uint32_t(2)); }), L2_30627); });
(void)({ Value t61582 = ({ const Value t61577[] = {Value(x02_30728), Value(y_30730), Value(e1_30734)}; call(at14_30639, undefined, t61577, uint32_t(3)); }); Value t61583 = ({ const Value t61578[] = {Value(x02_30728), Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61578, uint32_t(3)); }); Value t61584 = ({ const Value t61579[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61579, uint32_t(3)); }); Value t61585 = ({ const Value t61580[] = {Value(x02_30728), Value((y_30730 + h4_30731)), Value(e1_30734)}; call(at14_30639, undefined, t61580, uint32_t(3)); }); f3639(t61582, t61583, t61584, t61585, ({ const Value t61581[] = {col_30732, Value(0.82)}; call(G.dim3_3092, undefined, t61581, uint32_t(2)); }), L2_30627); });
(void)({ Value t61591 = ({ const Value t61586[] = {x12_30729, Value(y_30730), Value(e0_30733)}; call(at14_30639, undefined, t61586, uint32_t(3)); }); Value t61592 = ({ const Value t61587[] = {x12_30729, Value(y_30730), Value(e1_30734)}; call(at14_30639, undefined, t61587, uint32_t(3)); }); Value t61593 = ({ const Value t61588[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e1_30734)}; call(at14_30639, undefined, t61588, uint32_t(3)); }); Value t61594 = ({ const Value t61589[] = {x12_30729, Value((y_30730 + h4_30731)), Value(e0_30733)}; call(at14_30639, undefined, t61589, uint32_t(3)); }); f3639(t61591, t61592, t61593, t61594, ({ const Value t61590[] = {col_30732, Value(0.74)}; call(G.dim3_3092, undefined, t61590, uint32_t(2)); }), L2_30627); });
return undefined;
}
// put5 98626
Value f3670(Value X_30927, Value z_30928, Value side7_30929, Value sc_30907, Value out8_30909) { Globals& G = *now_; 
Value p_30930 = ({ const Value t61819 = sc_30907; ({ const Value t61820[] = {X_30927, out8_30909}; invoke(t61819, NM(156), SITE(38054), t61820, uint32_t(2)); }); }); Value e_30931 = (less(side7_30929, Value(0.0), 0) ? get(p_30930, NM(1646), SITE(38055)) : get(p_30930, NM(1650), SITE(38056))); double o_30932 = Jmax(num(e_30931), (less(side7_30929, Value(0.0), 0) ? (num(z_30928) - 30.0) : (num(add(e_30931, z_30928)) - 35.6))); Value l_30933 = ({ const Value t61821[] = {p_30930, Value((num(side7_30929) * o_30932))}; call(G.bow2_3027, undefined, t61821, uint32_t(2)); });
return made(SHAPE(574), {({ Value t61822 = get(p_30930, NM(0), SITE(38057)); add(t61822, Value((num(get(p_30930, NM(110), SITE(38058))) * num(l_30933)))); }), ({ Value t61823 = get(p_30930, NM(88), SITE(38059)); add(t61823, Value((num(get(p_30930, NM(97), SITE(38060))) * num(l_30933)))); }), ({ const Value t61824 = sc_30907; ({ const Value t61825[] = {p_30930, side7_30929, Value(o_30932), X_30927}; invoke(t61824, NM(1147), SITE(38061), t61825, uint32_t(4)); }); })});
}
// function 99781
Value w3711(const Call& c) { (void)c;   const Value q2_31143 = c.fn->held_()[0]; const Value L2_31141 = c.fn->held_()[1]; const Value out8_31140 = c.fn->held_()[2];  Value i_31174 = c[0]; Value X_31175 = c[1]; Value h4_31176 = c[2]; 
if (({ Value t62182 = ({ const Value t62181[] = {Value(0.0)}; call(h4_31176, undefined, t62181, uint32_t(1)); }); less(t62182, Value((equal(q2_31143, TX(16)) ? 0.75 : 0.2)), 0); })) {
{
Value o_31177 = ({ Value t62184 = add(L2_31141, Value(1.0)); add(t62184, Value((7.0 * num(({ const Value t62183[] = {Value(1.0)}; call(h4_31176, undefined, t62183, uint32_t(1)); }))))); }); Value l_31178 = Value(array());
{ double k_31179 = 0.0;
for (; (k_31179 < 4.0); (k_31179 = (k_31179 + 1.0))) {
(void)({ const Value t62186 = l_31178; ({ const Value t62187[] = {listed({add(X_31175, Value(({ double t62189 = k_31179; (t62189 * (1.0 + (2.0 * num(({ const Value t62188[] = {Value(2.0)}; call(h4_31176, undefined, t62188, uint32_t(1)); }))))); }))), add(o_31177, Value(((num(({ const Value t62190[] = {Value(3.0), Value(k_31179)}; call(h4_31176, undefined, t62190, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t62186, NM(5), SITE(38244), t62187, uint32_t(1)); }); });
} }
(void)({ const Value t62191 = out8_31140; ({ const Value t62192[] = {made(SHAPE(577), {l_31178, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t62191, NM(5), SITE(38245), t62192, uint32_t(1)); }); });
}
}
if (({ Value t62194 = ({ const Value t62193[] = {Value(4.0)}; call(h4_31176, undefined, t62193, uint32_t(1)); }); less(t62194, Value((equal(q2_31143, TX(16)) ? 0.22 : 0.3)), 0); })) {
{
Value o_31180 = ({ Value t62196 = add(L2_31141, Value(0.4)); add(t62196, Value((6.4 * num(({ const Value t62195[] = {Value(5.0)}; call(h4_31176, undefined, t62195, uint32_t(1)); }))))); }); double v_31181 = (less(({ const Value t62197[] = {Value(6.0)}; call(h4_31176, undefined, t62197, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_31182 = (1.2 + (1.8 * num(({ const Value t62198[] = {Value(7.0)}; call(h4_31176, undefined, t62198, uint32_t(1)); })))); double k_31183 = (2.0 + (5.0 * num(({ const Value t62199[] = {Value(8.0)}; call(h4_31176, undefined, t62199, uint32_t(1)); }))));
(void)({ const Value t62200 = out8_31140; ({ const Value t62201[] = {made(SHAPE(576), {listed({listed({X_31175, o_31180}), listed({add(X_31175, Value(k_31183)), o_31180}), listed({add(X_31175, Value(k_31183)), add(o_31180, Value(w_31182))}), listed({X_31175, add(o_31180, Value(w_31182))})}), listed({Value(v_31181), Value(v_31181), Value(v_31181)})})}; invoke(t62200, NM(5), SITE(38246), t62201, uint32_t(1)); }); });
}
}
return undefined;
}
// function 102368
Value w3838(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B12_31787->v;
}
// relit 103914
Value f4005(Value sc_32986) { Globals& G = *now_; 
Value st4_32987 = get(sc_32986, NM(103), SITE(40678)); Value c2_32988 = ({ const Value t65443 = st4_32987; Value t65442 = get(t65443, NM(1726), SITE(40679)); if (!truthy(t65442)) { t65442 = ({ const Value t65444 = global(NM(31), SITE(40681)); ({ const Value t65445[] = {TX(310)}; invoke(t65444, NM(604), SITE(40682), t65445, uint32_t(1)); }); }); set(t65443, NM(1726), t65442, SITE(40680)); } t65442; }); double x02_32989 = (G.W3_3322 * 0.575); double u_32990 = (G.H4_3323 / 46.0);
if (!truthy(get(st4_32987, NM(1727), SITE(40683)))) {
return undefined;
}
(void)({ const double t65446 = G.W3_3322; set(c2_32988, NM(51), Value(t65446), SITE(40684)); t65446; });
(void)({ const double t65447 = G.H4_3323; set(c2_32988, NM(344), Value(t65447), SITE(40685)); t65447; });
Value g_32993 = ({ const Value t65448 = c2_32988; ({ const Value t65449[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t65448, NM(605), SITE(40686), t65449, uint32_t(2)); }); });
Box* wood4_32994 = box(TX(26)); Box* steel_32995 = box(TX(26));
(void)({ const Value t65450 = st4_32987; ({ const Value t65451[] = {({ const Value t65453 = ({ const Value t65452 = get(st4_32987, NM(6), SITE(40687)); !t65452.none() ? t65452 : get(sc_32986, NM(78), SITE(40688)); }); !t65453.none() ? t65453 : Value(0.0); }), Value(function(w4008, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_32994), 0), Value(reinterpret_cast<uint64_t>(steel_32995), 0)}, 2))}; invoke(t65450, NM(1728), SITE(40689), t65451, uint32_t(2)); }); });
(void)({ const Value t65454 = wood4_32994->v; set(g_32993, NM(49), t65454, SITE(40690)); t65454; });
(void)({ const Value t65455 = g_32993; ({ const Value t65456[] = {Value(0.0), Value(((G.H4_3323 / 2.0) - 24.0)), Value((G.W3_3322 * 0.12)), Value(48.0)}; invoke(t65455, NM(243), SITE(40691), t65456, uint32_t(4)); }); });
(void)({ const Value t65457 = steel_32995->v; set(g_32993, NM(140), t65457, SITE(40692)); t65457; });
(void)({ const double t65458 = 2.0; set(g_32993, NM(144), Value(t65458), SITE(40693)); t65458; });
(void)({ const Value t65459 = g_32993; invoke(t65459, NM(141), SITE(40694), nullptr, uint32_t(0)); });
Value line8_32996 = Value(function(w4010, "line8", 0, {g_32993, Value(x02_32989), Value(u_32990)}, 2));
(void)({ const Value t65460[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_32996, undefined, t65460, uint32_t(5)); });
for (Walk t65461(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t65461.next();) { const Value t65462 = listOf(t65461.now()); Value y_33007 = element(t65462, 0.0); Value q2_33008 = element(t65462, 1.0);
{
(void)({ const Value t65463[] = {listed({Value((-num(q2_33008))), y_33007}), listed({q2_33008, y_33007})}; call(line8_32996, undefined, t65463, uint32_t(2)); });
(void)({ const Value t65464[] = {listed({Value((-num(q2_33008))), y_33007}), listed({Value(0.0), add(y_33007, Value(2.2))}), listed({q2_33008, y_33007})}; call(line8_32996, undefined, t65464, uint32_t(3)); });
}
}
{ double e_33009 = 0.0;
for (; (e_33009 < 4.0); (e_33009 = (e_33009 + 1.0))) {
{
double a2_33010 = (e_33009 * 7.4); double b_33011 = (a2_33010 + 7.4);
(void)({ const Value t65466[] = {listed({Value((-f4012(a2_33010))), Value(a2_33010)}), listed({Value(f4012(b_33011)), Value(b_33011)})}; call(line8_32996, undefined, t65466, uint32_t(2)); });
(void)({ const Value t65467[] = {listed({Value(f4012(a2_33010)), Value(a2_33010)}), listed({Value((-f4012(b_33011))), Value(b_33011)})}; call(line8_32996, undefined, t65467, uint32_t(2)); });
}
} }
(void)({ const Value t65468 = g_32993; invoke(t65468, NM(145), SITE(40695), nullptr, uint32_t(0)); });
(void)({ const Value t65469 = get(sc_32986, NM(286), SITE(40696)); ({ const Value t65470[] = {get(st4_32987, NM(1727), SITE(40697)), c2_32988}; invoke(t65469, NM(143), SITE(40698), t65470, uint32_t(2)); }); });
return undefined;
}
// up6 103959
Value f4016(Value p_33023, double h4_33024) { 
return listed({element(p_33023, 0.0), add(element(p_33023, 1.0), Value(h4_33024)), element(p_33023, 2.0)});
}
// mean 106399
Value f4104(Value l_33561, Value p_33562, Value least_33563, Value D9_33518) { 
double a2_33564 = 0.0; double b_33565 = 0.0; double g_33566 = 0.0; double w_33567 = 0.0;
for (Walk t66289(l_33561); t66289.next();) { Value i_33568 = t66289.now();
{
double k_33569 = f4102(i_33568, p_33562, least_33563, D9_33518);
(void)(w_33567 = (w_33567 + k_33569));
(void)(a2_33564 = ({ double t66290 = a2_33564; (t66290 + (num(element(D9_33518, i_33568)) * k_33569)); }));
(void)(b_33565 = ({ double t66291 = b_33565; (t66291 + (num(element(D9_33518, add(i_33568, Value(1.0)))) * k_33569)); }));
(void)(g_33566 = ({ double t66292 = g_33566; (t66292 + (num(element(D9_33518, add(i_33568, Value(2.0)))) * k_33569)); }));
}
}
return (({ double t66296 = w_33567; (t66296 > (num(lengthOf(l_33561, SITE(41200))) * 0.4)); }) ? listed({Value(({ double t66293 = a2_33564; (t66293 / w_33567); })), Value(({ double t66294 = b_33565; (t66294 / w_33567); })), Value(({ double t66295 = g_33566; (t66295 / w_33567); }))}) : null);
}
// X 106708
double f4163(Value v_33886, double x_33878, double tw_33833, double kE_33835) { 
return ((x_33878 + (tw_33833 / 2.0)) + (num(v_33886) * kE_33835));
}
// f3 106945
Value w4207(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// of2 107051
Value f4234(Value l_34238, Value base9_34041) { 
return Value(function(w4235, "", 1, {base9_34041, l_34238}, 2));
}
// digs 109801
Value f4343(Value P14_34789, double back4_34790) { Globals& G = *now_; 
{
Value t_34794 = ({ const Value t68268[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3413, undefined, t68268, uint32_t(5)); });
(void)({ const Value t68269 = P14_34789; ({ const Value t68270[] = {t_34794, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t68269, NM(76), SITE(42186), t68270, uint32_t(2)); }); });
{ double y_34795 = 122.0;
for (; (y_34795 < 190.0); (void)(y_34795 = (y_34795 + 10.0))) {
(void)({ const Value t68272 = P14_34789; ({ const Value t68273[] = {glue({TX(2452), Value(y_34795), TX(2453), Value(y_34795)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t68272, NM(1753), SITE(42187), t68273, uint32_t(4)); }); });
} }
}
(void)({ const Value t68274 = P14_34789; ({ const Value t68275[] = {({ const Value t68276[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3413, undefined, t68276, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t68274, NM(166), SITE(42188), t68275, uint32_t(2)); }); });
(void)({ const Value t68277 = P14_34789; ({ const Value t68278[] = {({ const Value t68279[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3413, undefined, t68279, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t68277, NM(166), SITE(42189), t68278, uint32_t(2)); }); });
Value b_34791 = (truthy(back4_34790) ? ({ const Value t68280[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3413, undefined, t68280, uint32_t(5)); }) : ({ const Value t68281[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3413, undefined, t68281, uint32_t(5)); }));
(void)({ const Value t68282 = P14_34789; ({ const Value t68283[] = {b_34791, TX(1436)}; invoke(t68282, NM(166), SITE(42190), t68283, uint32_t(2)); }); });
(void)({ const Value t68284 = P14_34789; ({ const Value t68285[] = {b_34791, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t68284, NM(201), SITE(42191), t68285, uint32_t(4)); }); });
(void)({ const Value t68286 = P14_34789; ({ const Value t68287[] = {b_34791, Value(0.7), TX(2429), Value(0.7)}; invoke(t68286, NM(168), SITE(42192), t68287, uint32_t(4)); }); });
double x_34792 = (truthy(back4_34790) ? (-1.0) : 1.0); Value c2_34793 = ({ const Value t68288[] = {Value(Jmin((x_34792 * 16.0), (x_34792 * 92.0))), Value(236.0), Value(Jmax((x_34792 * 16.0), (x_34792 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3413, undefined, t68288, uint32_t(5)); });
(void)({ const Value t68289 = P14_34789; ({ const Value t68290[] = {c2_34793, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t68289, NM(166), SITE(42193), t68290, uint32_t(2)); }); });
(void)({ const Value t68291[] = {P14_34789, ({ const Value t68292[] = {Value(Jmin((x_34792 * 22.0), (x_34792 * 86.0))), Value(242.0), Value(Jmax((x_34792 * 22.0), (x_34792 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3413, undefined, t68292, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one5_3456, undefined, t68291, uint32_t(5)); });
if (truthy(back4_34790)) {
{
(void)({ const Value t68293[] = {P14_34789, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_3476, undefined, t68293, uint32_t(6)); });
(void)({ const Value t68294 = P14_34789; ({ const Value t68295[] = {({ const Value t68296[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3413, undefined, t68296, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t68294, NM(166), SITE(42194), t68295, uint32_t(3)); }); });
}
} else {
{
Value a2_34796 = TX(2454);
(void)({ const Value t68297 = P14_34789; ({ const Value t68298[] = {a2_34796, TX(1436)}; invoke(t68297, NM(166), SITE(42195), t68298, uint32_t(2)); }); });
(void)({ const Value t68299 = P14_34789; ({ const Value t68300[] = {a2_34796, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68299, NM(201), SITE(42196), t68300, uint32_t(4)); }); });
(void)({ const Value t68301 = P14_34789; ({ const Value t68302[] = {a2_34796, Value(0.6), TX(2429), Value(0.6)}; invoke(t68301, NM(168), SITE(42197), t68302, uint32_t(4)); }); });
(void)({ const Value t68303 = P14_34789; ({ const Value t68304[] = {TX(2455), Value(5.0), TX(2447), Value(1.0)}; invoke(t68303, NM(168), SITE(42198), t68304, uint32_t(4)); }); });
Value k_34797 = ({ const Value t68305[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3412, undefined, t68305, uint32_t(4)); });
(void)({ const Value t68306 = P14_34789; ({ const Value t68307[] = {k_34797, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t68306, NM(166), SITE(42199), t68307, uint32_t(2)); }); });
(void)({ const Value t68308 = P14_34789; ({ const Value t68309[] = {k_34797, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t68308, NM(201), SITE(42200), t68309, uint32_t(4)); }); });
{ double i_34798 = 0.0;
for (; (i_34798 < 5.0); (i_34798 = (i_34798 + 1.0))) {
(void)({ const Value t68311 = P14_34789; ({ const Value t68312[] = {({ const Value t68313[] = {listed({Value(((-58.0) + (i_34798 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_34798 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_34798 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_34798 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3412, undefined, t68313, uint32_t(4)); }), TX(2447)}; invoke(t68311, NM(166), SITE(42201), t68312, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// stripes2 110329
Value f4348(Value P14_34842, double y02_34843, double y12_34844, double w_34845) { Globals& G = *now_; if (missing(w_34845)) w_34845 = 114.0; 
(void)({ const Value t68430[] = {P14_34842, ({ const Value t68431[] = {Value((-w_34845)), Value(y02_34843), Value(w_34845), Value(y12_34844)}; call(G.bx_3413, undefined, t68431, uint32_t(4)); }), Value(function(w4349, "", 0, {P14_34842, Value(w_34845), Value(y02_34843), Value(y12_34844)}, 2))}; call(G.inside9_3420, undefined, t68430, uint32_t(3)); });
return undefined;
}
// function 125176
Value w4391(const Call& c) { (void)c;      
return Value(1.0);
}
// function 125480
Value w4403(const Call& c) { (void)c;     Value d_35116 = c[0]; 
return listed({add(get(d_35116, NM(64), SITE(42576)), Value(40.0)), Value((num(get(d_35116, NM(65), SITE(42577))) - 40.0))});
}
// on13 143398
Value f4533(Value f3_36045, Box* canHave2_35970, Value place8_36035) { 
return ({ const Value t70666 = ({ const Value t70665[] = {place8_36035}; call(canHave2_35970->v, undefined, t70665, uint32_t(1)); }); ({ const Value t70667[] = {f3_36045}; invoke(t70666, NM(249), SITE(43606), t70667, uint32_t(1)); }); });
}
// function 143671
Value w4544(const Call& c) { (void)c;   const Value c2_36072 = c.fn->held_()[0];  Value g_36073 = c[0]; 
return Value(({ Value t70767 = get(g_36073, NM(910), SITE(43715)); !equal(t70767, get(c2_36072, NM(1), SITE(43716))); }));
}
// function 143772
Value w4568(const Call& c) { (void)c;   const Value b_36146 = c.fn->held_()[0];  Value x2_36153 = c[0]; 
return Value(!truthy(({ const Value t71034 = get(b_36146, NM(838), SITE(44009)); ({ const Value t71035[] = {get(x2_36153, NM(1), SITE(44010))}; invoke(t71034, NM(249), SITE(44011), t71035, uint32_t(1)); }); })));
}
// knows 143350
Value f4576(Value s2_36178, Value k_36179, double v_36180) { if (missing(v_36180)) v_36180 = 1.0; 
(void)({ const double t71076 = v_36180; put(({ const Value t71075 = get(s2_36178, NM(1852), SITE(44058)); Value t71074 = get(t71075, NM(1800), SITE(44056)); if (!truthy(t71074)) { t71074 = Value(object()); set(t71075, NM(1800), t71074, SITE(44057)); } t71074; }), k_36179, Value(t71076)); t71076; });
return undefined;
}
// chance 143362
Value f4590(Value s2_36204, Value c2_36205, Value x_36206, Value who4_36207, Box* clamp51_35964, Box* HANDS2_35931) { 
return (equal(who4_36207, TX(2726)) ? ({ const Value t71117[] = {Value(({ double t71120 = ({ double t71118 = (0.21 * (1.0 - (num(get(s2_36204, NM(1899), SITE(44107))) / 100.0))); (t71118 * (less(get(x_36206, NM(1885), SITE(44108)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t71120 * (1.0 - ((0.4 * num(({ const Value t71119 = get(c2_36205, NM(1900), SITE(44109)); truthy(t71119) ? t71119 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp51_35964->v, undefined, t71117, uint32_t(3)); }) : Value(({ Value t71121 = get(element(HANDS2_35931->v, who4_36207), NM(1901), SITE(44110)); (num(t71121) * (equal(who4_36207, TX(2730)) ? 0.6 : 1.0)); })));
}
// function 143574
Value w4620(const Call& c) { (void)c;   const Value eid_36287 = c.fn->held_()[0];  Value x_36290 = c[0]; 
return Value(({ Value t71409 = get(x_36290, NM(1), SITE(44345)); equal(t71409, Value(num(eid_36287))); }));
}
// function 144574
Value w4726(const Call& c) { (void)c;     Value x_36617 = c[0]; Value y_36618 = c[1]; 
return Value(({ double t72472 = f4665(x_36617, undefined, undefined); (t72472 - f4665(y_36618, undefined, undefined)); }));
}
// function 145699
Value w4758(const Call& c) { (void)c;     Value l_36750 = c[0]; 
return Value((equal(get(l_36750, NM(766), SITE(45624)), Value(2.0)) && !truthy(get(l_36750, NM(201), SITE(45625)))));
}
// function 145827
Value w4776(const Call& c) { (void)c;   const Value e_36784 = c.fn->held_()[0];  Value k3_36792 = c[0]; 
return Value(({ Value t73124 = element(get(e_36784, NM(2004), SITE(45860)), k3_36792); !equal(t73124, get(e_36784, NM(2002), SITE(45861))); }));
}
// giveFan 146436
bool f4825(Value s2_37010, Value o_37011) { Globals& G = *now_; 
if (truthy(({ const Value t74115 = ({ const bool t74112 = !truthy(element(G.CARS4_4344, 33.0)); t74112 ? Value(t74112) : get(get(s2_37010, NM(1852), SITE(46968)), NM(2052), SITE(46969)); }); truthy(t74115) ? t74115 : Value(!truthy(({ const Value t74113 = get(o_37011, NM(1865), SITE(46970)); ({ const Value t74114[] = {TX(3331)}; invoke(t74113, NM(249), SITE(46971), t74114, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t74117 = get(s2_37010, NM(1852), SITE(46973)); ({ const Value t74116 = get(s2_37010, NM(374), SITE(46972)); set(t74117, NM(2052), t74116, SITE(46974)); t74116; }); });
Value c2_37012 = f4662(s2_37010, Value(33.0), Value(0.0));
(void)({ const Value t74118 = global(NM(2), SITE(46975)); ({ const Value t74119[] = {c2_37012, made(SHAPE(778), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(714), {TX(2821), Value(95.0)})})}; invoke(t74118, NM(406), SITE(46976), t74119, uint32_t(2)); }); });
(void)({ const Value t74120 = get(s2_37010, NM(1375), SITE(46977)); ({ const Value t74121[] = {c2_37012}; invoke(t74120, NM(5), SITE(46978), t74121, uint32_t(1)); }); });
(void)({ const Value t74122[] = {s2_37010, glue({TX(3345), ({ const Value t74123[] = {Value(33.0)}; call(G.carName_4350, undefined, t74123, uint32_t(1)); }), TX(3346)}), TX(2630)}; call(G.note_4400, undefined, t74122, uint32_t(3)); });
return true;
}
// row7 146584
Value f4859(Value r_37087, Value s2_37047) { Globals& G = *now_; 
return ({ const Value t74441[] = {get(get(r_37087, NM(529), SITE(47251)), NM(18), SITE(47252)), listed({TX(3404), get(get(r_37087, NM(529), SITE(47253)), NM(179), SITE(47254))}), made(SHAPE(784), {({ const Value t74442[] = {get(r_37087, NM(529), SITE(47255)), s2_37047}; call(G.shortly_4545, undefined, t74442, uint32_t(2)); }), get(r_37087, NM(1998), SITE(47256)), get(r_37087, NM(833), SITE(47257))})}; call(G.go_4551, undefined, t74441, uint32_t(3)); });
}
Value w4859(const Call& c) { (void)c; const Value s2_37047 = c.fn->held_()[0]; return Value(f4859(c[0], s2_37047)); }
// function 147519
Value w4904(const Call& c) { (void)c;     Value p2_37306 = c[0]; 
(void)({ const Value t74959 = p2_37306; ({ const Value t74960[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3565), Value(0.05)}; invoke(t74959, NM(223), SITE(47590), t74960, uint32_t(3)); }); });
(void)({ const Value t74961 = p2_37306; ({ const Value t74962[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3566), Value(1.0), Value(0.05)}; invoke(t74961, NM(108), SITE(47591), t74962, uint32_t(7)); }); });
return undefined;
}
// function 147581
Value w4923(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37337 = c[0]; 
return ({ const Value t75013[] = {p2_37337}; call(G.extinguisher_1378, undefined, t75013, uint32_t(1)); });
}
// function 147601
Value w4929(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37343 = c[0]; 
(void)({ const Value t75042[] = {p2_37343, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3582), (truthy(get(s2_37276, NM(2069), SITE(47638))) ? TX(3597) : TX(3598))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3599), (truthy(get(s2_37276, NM(2069), SITE(47639))) ? TX(3598) : TX(3597))})})}; call(G.tins_1382, undefined, t75042, uint32_t(2)); });
return undefined;
}
// function 148154
Value w4971(const Call& c) { (void)c;   const Value s2_37479 = c.fn->held_()[0];  Value p2_37495 = c[0]; 
(void)({ const Value t75354 = p2_37495; ({ const Value t75355[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2540), Value(1.0), Value(0.02)}; invoke(t75354, NM(108), SITE(47871), t75355, uint32_t(7)); }); });
(void)({ const Value t75356 = p2_37495; ({ const Value t75357[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3654), Value(1.0), Value(0.02)}; invoke(t75356, NM(108), SITE(47872), t75357, uint32_t(7)); }); });
(void)({ const Value t75358 = p2_37495; ({ const Value t75359[] = {TX(3655), Value(0.31), Value(0.335), Value(0.066), TX(259)}; invoke(t75358, NM(104), SITE(47873), t75359, uint32_t(5)); }); });
(void)({ const Value t75360 = p2_37495; ({ const Value t75361[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2543), Value(1.0), Value(0.01)}; invoke(t75360, NM(108), SITE(47874), t75361, uint32_t(7)); }); });
(void)({ const Value t75362 = p2_37495; ({ const Value t75363[] = {Value(toStr(({ const Value t75364 = get(s2_37479, NM(2078), SITE(47875)); !t75364.none() ? t75364 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3656)}; invoke(t75362, NM(104), SITE(47876), t75363, uint32_t(5)); }); });
return undefined;
}
// at 148506
Value w4998(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_37584 = num(c.fn->held_()[0]); const Value a2_37581 = c.fn->held_()[1]; const Value c2_37579 = c.fn->held_()[2]; const Value x_37587 = c.fn->held_()[3]; const double d_37586 = num(c.fn->held_()[4]); const Value ex_37585 = c.fn->held_()[5]; const Value y02_37588 = c.fn->held_()[6]; const Value up6_37583 = c.fn->held_()[7];  Value t_37592 = c[0]; 
if (less(t_37592, Value(cut3_37584), 3)) {
{
Value q2_37595 = ({ const Value t75537 = a2_37581; ({ const Value t75538[] = {t_37592}; invoke(t75537, NM(6), SITE(47983), t75538, uint32_t(1)); }); });
for (Walk t75539(get(q2_37595, NM(2084), SITE(47984))); t75539.next();) { Value m4_37596 = t75539.now();
(void)({ const Value t75540 = get(c2_37579, NM(889), SITE(47985)); set(m4_37596, NM(889), t75540, SITE(47986)); t75540; });
}
return q2_37595;
}
}
double run9_37593 = ({ Value t75543 = ({ const Value t75541[] = {t_37592, Value(0.6), Value(0.75)}; call(G.S16_4620, undefined, t75541, uint32_t(3)); }); (num(t75543) * (1.0 - (0.55 * num(({ const Value t75542[] = {t_37592, Value(1.5), Value(cut3_37584)}; call(G.S16_4620, undefined, t75542, uint32_t(3)); }))))); }); Value m3_37594 = ({ const Value t75544[] = {t_37592, get(c2_37579, NM(889), SITE(47987)), x_37587, Value(d_37586), made(SHAPE(98), {(less(t_37592, Value(0.7), 0) ? TX(3677) : ({ 0.0; undefined; }))})}; call(G.lies2_4627, undefined, t75544, uint32_t(5)); });
if (less(t_37592, Value(0.7), 0)) {
(void)({ const Value t75545[] = {m3_37594, add(ex_37585, Value((d_37586 * 0.12))), add(y02_37588, Value((0.03 * num(({ const Value t75546[] = {Value(Jmin(num(t_37592), 0.6)), Value(0.02)}; call(G.swing2_4608, undefined, t75546, uint32_t(2)); })))))}; call(G.reach5_4623, undefined, t75545, uint32_t(3)); });
} else {
(void)({ const Value t75547[] = {m3_37594, add(ex_37585, Value((d_37586 * 0.5))), Value((G.LIE_4622 + 0.34))}; call(G.reach5_4623, undefined, t75547, uint32_t(3)); });
}
return made(SHAPE(806), {made(SHAPE(241), {up6_37583}), listed({m3_37594}), listed({({ const Value t75548[] = {x_37587, Value(d_37586)}; call(G.board7_4624, undefined, t75548, uint32_t(2)); })}), listed({Value(function(w4999, "", 1, {ex_37585, t_37592, Value(run9_37593), y02_37588}, 2))})});
}
// function 149103
Value w5059(const Call& c) { Globals& G = *now_; (void)c;   const double w_37784 = num(c.fn->held_()[0]); const double h4_37785 = num(c.fn->held_()[1]); const Value lo_37792 = c.fn->held_()[2]; const Value up6_37791 = c.fn->held_()[3]; const Value wet6_37789 = c.fn->held_()[4]; const Value z_37793 = c.fn->held_()[5]; const Value t_37787 = c.fn->held_()[6]; const Value s2_37786 = c.fn->held_()[7]; const Value d_37788 = c.fn->held_()[8];  Value p2_37798 = c[0]; 
(void)({ const Value t76046 = p2_37798; ({ const Value t76047[] = {Value(0.0), Value(0.0), Value(w_37784), Value(h4_37785), ({ const Value t76048 = p2_37798; ({ const Value t76049[] = {Value(0.0), Value((h4_37785 * 0.3)), Value(0.0), Value(h4_37785), listed({Value(0.0), ({ const Value t76050[] = {lo_37792}; call(G.css9_4675, undefined, t76050, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t76051[] = {up6_37791}; call(G.css9_4675, undefined, t76051, uint32_t(1)); })})}; invoke(t76048, NM(201), SITE(48232), t76049, uint32_t(6)); }); }), Value(0.0)}; invoke(t76046, NM(108), SITE(48233), t76047, uint32_t(6)); }); });
(void)({ const Value t76052 = p2_37798; ({ const Value t76053[] = {glue({TX(3803), Value((h4_37785 * 0.34)), TX(1507), Value((w_37784 * 0.4)), TX(190), Value((h4_37785 * 0.52)), TX(190), Value(w_37784), TX(190), Value((h4_37785 * 0.36)), TX(3804)}), f5055((equal(wet6_37789, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_37788), Value(0.0)}; invoke(t76052, NM(766), SITE(48234), t76053, uint32_t(3)); }); });
(void)({ const Value t76054 = p2_37798; ({ const Value t76055[] = {glue({TX(3803), Value((h4_37785 * 0.25)), TX(1507), Value((w_37784 * 0.6)), TX(190), Value((h4_37785 * 0.33)), TX(190), Value(w_37784), TX(190), Value((h4_37785 * 0.22)), TX(3804)}), f5055((equal(wet6_37789, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_37793, TX(3805)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_37788), Value(0.0)}; invoke(t76054, NM(766), SITE(48235), t76055, uint32_t(3)); }); });
(void)({ const Value t76056 = p2_37798; ({ const Value t76057[] = {Value((w_37784 * 0.72)), Value((h4_37785 * 0.2)), Value(function(w5060, "", 1, {z_37793, t_37787, d_37788}, 2))}; invoke(t76056, NM(410), SITE(48236), t76057, uint32_t(3)); }); });
(void)({ const Value t76058 = p2_37798; ({ const Value t76059[] = {listed({listed({Value(0.0), Value((h4_37785 * 0.47))}), listed({Value((w_37784 * 0.62)), Value((h4_37785 * 0.46))})}), f5055(listed({Value(200.0), Value(200.0), Value(196.0)}), d_37788), Value(0.006)}; invoke(t76058, NM(168), SITE(48237), t76059, uint32_t(3)); }); });
if (!truthy(wet6_37789)) {
(void)({ const Value t76060 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t76061[] = {Value(function(w5061, "", 2, {p2_37798, Value(h4_37785), t_37787, d_37788}, 2))}; invoke(t76060, NM(12), SITE(48238), t76061, uint32_t(1)); }); });
}
(void)({ const Value t76062 = p2_37798; ({ const Value t76063[] = {({ const Value t76064[] = {Value((w_37784 * 0.1)), Value((w_37784 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_37787) * 0.11)))))}; call(G.mix22_4632, undefined, t76064, uint32_t(3)); }), Value((h4_37785 * 0.1)), Value(function(w5063, "", 1, {t_37787, d_37788}, 2)), Value(0.0), Value(((std::cos((num(t_37787) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t76062, NM(410), SITE(48239), t76063, uint32_t(6)); }); });
if (({ Value t76065 = get(s2_37786, NM(2099), SITE(48240)); !equal(t76065, ({ 0.0; undefined; })); })) {
{
double u_37811 = (Jmod(num(t_37787), 26.0) / 9.0);
if ((u_37811 < 1.0)) {
(void)({ const Value t76066 = p2_37798; ({ const Value t76067[] = {({ const Value t76068[] = {Value((-0.2)), Value((w_37784 + 0.2)), Value(u_37811)}; call(G.mix22_4632, undefined, t76068, uint32_t(3)); }), Value(((h4_37785 * 0.8) + (0.03 * std::sin((num(t_37787) * 1.3))))), Value(function(w5064, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_37787) * 3.0))))}; invoke(t76066, NM(410), SITE(48241), t76067, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t76069 = get(s2_37786, NM(2100), SITE(48242)); !truthy(t76069) ? t76069 : Value(!equal(wet6_37789, Value(1.0))); }))) {
(void)({ const Value t76070 = p2_37798; ({ const Value t76071[] = {Value((w_37784 * 0.3)), Value((h4_37785 * 0.15)), Value(function(w5065, "", 1, {}, 2))}; invoke(t76070, NM(410), SITE(48243), t76071, uint32_t(3)); }); });
}
if ((less(d_37788, Value(0.35), 0) && !truthy(wet6_37789))) {
{ double n3_37816 = 0.0;
for (; (n3_37816 < 8.0); (n3_37816 = (n3_37816 + 1.0))) {
(void)({ const Value t76073 = p2_37798; ({ const Value t76074[] = {Value(((Jmod((n3_37816 * 37.0), 100.0) / 100.0) * w_37784)), Value((h4_37785 * (0.6 + (Jmod((n3_37816 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3516), Value(((0.35 - num(d_37788)) * 2.0)), TX(76)}), Value(0.0)}; invoke(t76073, NM(108), SITE(48244), t76074, uint32_t(6)); }); });
} }
}
if (equal(wet6_37789, Value(1.0))) {
{ double n3_37817 = 0.0;
for (; (n3_37817 < 30.0); (n3_37817 = (n3_37817 + 1.0))) {
{
double a2_37818 = ((Jmod((n3_37817 * 61.0), 100.0) / 100.0) * w_37784); double b_37819 = (h4_37785 - Jmod(({ double t76076 = ((Jmod((n3_37817 * 37.0), 100.0) / 100.0) * h4_37785); (t76076 + (num(t_37787) * 2.6)); }), h4_37785));
(void)({ const Value t76077 = p2_37798; ({ const Value t76078[] = {listed({listed({Value(a2_37818), Value(b_37819)}), listed({Value((a2_37818 - 0.008)), Value((b_37819 - 0.05))})}), TX(3518), Value(0.004)}; invoke(t76077, NM(168), SITE(48245), t76078, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_37789, Value(2.0))) {
{ double n3_37820 = 0.0;
for (; (n3_37820 < 30.0); (n3_37820 = (n3_37820 + 1.0))) {
(void)({ const Value t76080 = p2_37798; ({ const Value t76081[] = {Value(Jmod(({ double t76083 = ((Jmod((n3_37820 * 61.0), 100.0) / 100.0) * w_37784); (t76083 + (0.03 * std::sin(({ double t76082 = (num(t_37787) * 0.8); (t76082 + n3_37820); })))); }), w_37784)), Value((h4_37785 - Jmod(({ double t76084 = ((Jmod((n3_37820 * 37.0), 100.0) / 100.0) * h4_37785); (t76084 + (num(t_37787) * 0.22)); }), h4_37785))), Value(0.012), Value(0.012), TX(3519), Value(0.0)}; invoke(t76080, NM(108), SITE(48246), t76081, uint32_t(6)); }); });
} }
}
if (equal(wet6_37789, Value(3.0))) {
(void)({ const Value t76085 = p2_37798; ({ const Value t76086[] = {Value(0.0), Value(0.0), Value(w_37784), Value(h4_37785), ({ const Value t76087[] = {({ const Value t76088[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_37788}; call(G.mixc12_4674, undefined, t76088, uint32_t(3)); }), Value(0.6)}; call(G.css9_4675, undefined, t76087, uint32_t(2)); }), Value(0.0)}; invoke(t76085, NM(108), SITE(48247), t76086, uint32_t(6)); }); });
}
return undefined;
}
// function 149132
Value w5065(const Call& c) { (void)c;     Value p3_37814 = c[0]; 
(void)({ const Value t76122 = p3_37814; ({ const Value t76123[] = {Value(0.0), Value(0.08), Value(0.08), TX(3816), TX(3789), Value(0.005)}; invoke(t76122, NM(94), SITE(48262), t76123, uint32_t(6)); }); });
(void)({ const Value t76124 = p3_37814; ({ const Value t76125[] = {Value(0.0), Value(0.2), Value(0.055), TX(3816), TX(3789), Value(0.005)}; invoke(t76124, NM(94), SITE(48263), t76125, uint32_t(6)); }); });
(void)({ const Value t76126 = p3_37814; ({ const Value t76127[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3730), Value(0.0)}; invoke(t76126, NM(108), SITE(48264), t76127, uint32_t(6)); }); });
(void)({ const Value t76128 = p3_37814; ({ const Value t76129[] = {Value(0.02), Value(0.2), Value(function(w5066, "", 1, {}, 2)), Value((-1.5))}; invoke(t76128, NM(410), SITE(48265), t76129, uint32_t(4)); }); });
return undefined;
}
// function 150629
Value w5172(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38191 = c[0]; 
(void)({ const Value t77309 = p2_38191; ({ const Value t77310[] = {TX(4019), TX(4008)}; invoke(t77309, NM(766), SITE(48899), t77310, uint32_t(2)); }); });
(void)({ const Value t77311 = p2_38191; ({ const Value t77312[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_4723, Value(0.005)}; invoke(t77311, NM(168), SITE(48900), t77312, uint32_t(3)); }); });
(void)({ const Value t77313 = p2_38191; ({ const Value t77314[] = {TX(4020), Value(0.15), Value(0.003), Value(0.017), TX(3990)}; invoke(t77313, NM(104), SITE(48901), t77314, uint32_t(5)); }); });
return undefined;
}
// function 150706
Value w5192(const Call& c) { (void)c;     Value p2_38224 = c[0]; 
return ({ const Value t77434 = p2_38224; ({ const Value t77435[] = {Value(0.0), Value(0.0), Value(function(w5193, "", 1, {}, 2)), Value((-0.02))}; invoke(t77434, NM(410), SITE(48959), t77435, uint32_t(4)); }); });
}
// function 150715
Value w5195(const Call& c) { (void)c;     Value p2_38229 = c[0]; 
return ({ const Value t77449 = p2_38229; ({ const Value t77450[] = {Value(0.0), Value(0.0), Value(function(w5196, "", 1, {}, 2))}; invoke(t77449, NM(410), SITE(48965), t77450, uint32_t(3)); }); });
}
// function 150944
Value w5204(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p2_38257 = c[0]; 
(void)({ const Value t77515 = p2_38257; ({ const Value t77516[] = {Value(0.0), Value(0.0), Value(function(w5205, "", 1, {t_38248}, 2)), Value((0.06 * std::sin((num(t_38248) * 1.4))))}; invoke(t77515, NM(410), SITE(49023), t77516, uint32_t(4)); }); });
return undefined;
}
// function 151184
Value w5214(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_38293 = c.fn->held_()[0];  Value p2_38296 = c[0]; 
if (equal(n3_38293, Value(0.0))) {
{
(void)({ const Value t77611 = p2_38296; ({ const Value t77612[] = {({ const Value t77613 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t77614[] = {Value(function(w5215, "", 1, {}, 2))}; invoke(t77613, NM(41), SITE(49067), t77614, uint32_t(1)); }); }), TX(1643), G.INK14_4772, Value(0.003)}; invoke(t77611, NM(584), SITE(49068), t77612, uint32_t(4)); }); });
}
}
if (equal(n3_38293, Value(1.0))) {
{
(void)({ const Value t77615 = p2_38296; ({ const Value t77616[] = {Value(0.0), Value(0.0), Value(0.015), TX(1617), G.INK14_4772, Value(0.003)}; invoke(t77615, NM(94), SITE(49069), t77616, uint32_t(6)); }); });
(void)({ const Value t77617 = p2_38296; ({ const Value t77618[] = {({ const Value t77619 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t77620[] = {Value(function(w5216, "", 1, {}, 2))}; invoke(t77619, NM(41), SITE(49070), t77620, uint32_t(1)); }); }), TX(4094), Value(0.0)}; invoke(t77617, NM(584), SITE(49071), t77618, uint32_t(3)); }); });
}
}
if (equal(n3_38293, Value(2.0))) {
{
(void)({ const Value t77621 = p2_38296; ({ const Value t77622[] = {Value(0.0), Value(0.0), Value(0.015), TX(1642), G.INK14_4772, Value(0.003)}; invoke(t77621, NM(94), SITE(49072), t77622, uint32_t(6)); }); });
(void)({ const Value t77623 = p2_38296; ({ const Value t77624[] = {Value(0.0), Value(0.0), Value(function(w5217, "", 1, {}, 2)), Value(0.5)}; invoke(t77623, NM(410), SITE(49073), t77624, uint32_t(4)); }); });
}
}
if (equal(n3_38293, Value(3.0))) {
{
(void)({ const Value t77625 = p2_38296; ({ const Value t77626[] = {Value(0.0), Value(0.0), Value(0.009), TX(4095), G.INK14_4772, Value(0.003)}; invoke(t77625, NM(94), SITE(49074), t77626, uint32_t(6)); }); });
for (Walk t77627(listed({Value((-1.0)), Value(1.0)})); t77627.next();) { Value d_38300 = t77627.now();
(void)({ const Value t77628 = p2_38296; ({ const Value t77629[] = {Value((num(d_38300) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4096), G.INK14_4772, Value(0.003)}; invoke(t77628, NM(599), SITE(49075), t77629, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 152560
Value w5441(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_39062 = num(c.fn->held_()[0]); const Value c2_39054 = c.fn->held_()[1]; const Value wx_39063 = c.fn->held_()[2]; const double dir_39064 = num(c.fn->held_()[3]); const double F6_39061 = num(c.fn->held_()[4]); const Value ex_39058 = c.fn->held_()[5]; const double y02_39065 = num(c.fn->held_()[6]); const double up6_39060 = num(c.fn->held_()[7]); const bool lift6_39059 = truthy(c.fn->held_()[8]); const double mouth2_39066 = num(c.fn->held_()[9]); const Value mx_39057 = c.fn->held_()[10]; const Value d_39056 = c.fn->held_()[11]; const Value G15_39055 = c.fn->held_()[12];  Value t_39068 = c[0]; 
if (less(t_39068, Value(cut3_39062), 0)) {
{
double run9_39074 = ({ Value t79129 = ({ const Value t79127[] = {t_39068, Value(0.6), Value(0.75)}; call(G.S21_4831, undefined, t79127, uint32_t(3)); }); (num(t79129) * (1.0 - (0.55 * num(({ const Value t79128[] = {t_39068, Value(1.5), Value(cut3_39062)}; call(G.S21_4831, undefined, t79128, uint32_t(3)); }))))); }); Value m4_39075 = ({ Value t79130 = get(c2_39054, NM(889), SITE(50025)); Value t79131 = listed({listed({Value(0.0), wx_39063, TX(1408), made(SHAPE(98), {TX(3677)})}), listed({Value(0.9), wx_39063, TX(51), made(SHAPE(98), {TX(771)})})}); f4980(t_39068, t79130, t79131, made(SHAPE(924), {Value(dir_39064), Value(F6_39061)})); });
if (less(t_39068, Value(0.9), 0)) {
(void)({ double t79133 = (num(ex_39058) - (dir_39064 * 0.12)); f4981(m4_39075, Value(t79133), Value((Jmin(y02_39065, (F6_39061 + 1.92)) + (0.03 * num(({ const Value t79132[] = {Value(Jmin(num(t_39068), 0.6)), Value(0.02)}; call(G.swing2_4608, undefined, t79132, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(925), {made(SHAPE(241), {Value(up6_39060)}), Value(up6_39060), Value(!lift6_39059), listed({m4_39075}), listed({Value(function(w5442, "", 1, {ex_39058, Value(F6_39061), Value(lift6_39059), t_39068, Value(run9_39074), Value(y02_39065), Value(mouth2_39066)}, 2))})});
}
}
double u_39069 = (num(t_39068) - cut3_39062); Value m3_39070 = ({ Value t79134 = get(c2_39054, NM(889), SITE(50026)); Value t79135 = listed({listed({Value(0.0), mx_39057, TX(3827)})}); f4980(Value(u_39069), t79134, t79135, made(SHAPE(177), {Value((-num(d_39056)))})); }); double tilt2_39071 = ({ Value t79138 = ({ const Value t79136[] = {Value(u_39069), Value(0.25), Value(0.6)}; call(G.S21_4831, undefined, t79136, uint32_t(3)); }); (num(t79138) * (1.0 - num(({ const Value t79137[] = {Value(u_39069), Value(1.7), Value(2.0)}; call(G.S21_4831, undefined, t79137, uint32_t(3)); })))); }); double hx7_39072 = (num(mx_39057) - (num(d_39056) * 0.42)); Value hy2_39073 = ({ const Value t79139[] = {Value(1.18), add(get(G15_39055, NM(2074), SITE(50027)), Value(0.34)), ({ const Value t79140[] = {Value(u_39069), Value(0.1), Value(0.4)}; call(G.S21_4831, undefined, t79140, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79139, uint32_t(3)); });
(void)f4981(m3_39070, Value(hx7_39072), hy2_39073, made(SHAPE(900), {Value(1.0), Value((-0.12))}));
return made(SHAPE(926), {made(SHAPE(927), {Value((1.0 - num(({ const Value t79141[] = {Value(u_39069), Value(1.9), Value(2.2)}; call(G.S21_4831, undefined, t79141, uint32_t(3)); }))))}), listed({m3_39070}), listed({Value(function(w5445, "", 1, {Value(hx7_39072), hy2_39073, c2_39054, Value(tilt2_39071), d_39056, G15_39055}, 2))})});
}
// function 152597
Value w5450(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39092 = c.fn->held_()[0];  Value p2_39098 = c[0]; 
return ({ const Value t79195[] = {p2_39098, made(SHAPE(815), {Value(less(t_39092, Value(1.4), 1))})}; call(G.pan_1392, undefined, t79195, uint32_t(2)); });
}
// view 152829
Value w5507(const Call& c) { (void)c;   const Value X_39306 = c.fn->held_()[0]; const double s2_39309 = num(c.fn->held_()[1]); const double up6_39304 = num(c.fn->held_()[2]); const Value G15_39302 = c.fn->held_()[3];  Value t_39313 = c[0]; 
return (less(t_39313, Value(8.7), 0) ? listed({add(X_39306, Value((s2_39309 * 0.35))), Value((truthy(up6_39304) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G15_39302, NM(110), SITE(50248)), Value(1.2), Value(1.08)}));
}
// at 155307
Value w5555(const Call& c) { Globals& G = *now_; (void)c;   const Value y_39554 = c.fn->held_()[0]; const Value a2_39546 = c.fn->held_()[1]; const double say5_39547 = num(c.fn->held_()[2]); const Value d_39542 = c.fn->held_()[3]; const bool shut3_39548 = truthy(c.fn->held_()[4]); const Value in__39553 = c.fn->held_()[5]; const Value q2_39545 = c.fn->held_()[6]; const Value c2_39541 = c.fn->held_()[7]; const Value G15_39544 = c.fn->held_()[8]; const Value s2_39552 = c.fn->held_()[9]; const Value P14_39543 = c.fn->held_()[10];  Value t_39555 = c[0]; 
Value m3_39556 = ({ const Value t79980[] = {t_39555, TX(2726), listed({listed({Value(0.0), a2_39546, TX(913)}), listed({Value(2.3), a2_39546, TX(51)}), listed({Value((say5_39547 + 0.8)), a2_39546, (equal(get(d_39542, NM(65), SITE(50577)), TX(4310)) ? TX(806) : (equal(get(d_39542, NM(65), SITE(50576)), TX(2946)) ? TX(978) : TX(916)))}), listed({Value((say5_39547 + 2.8)), a2_39546, (shut3_39548 ? TX(782) : TX(752))})}), made(SHAPE(177), {Value(((less(t_39555, Value(1.0), 0) || (shut3_39548 && less(t_39555, in__39553, 1))) ? (-1.0) : 1.0))})}; call(y_39554, undefined, t79980, uint32_t(4)); }); Value o_39557 = ({ const Value t79981[] = {q2_39545, c2_39541, t_39555, Value(99.0)}; call(G.props_4926, undefined, t79981, uint32_t(4)); }); Value z_39558 = ({ const Value t79982[] = {G15_39544, get(d_39542, NM(200), SITE(50578)), t_39555}; call(G.see2_4931, undefined, t79982, uint32_t(3)); }); Value r_39559 = ({ const Value t79983 = s2_39552; ({ const Value t79984[] = {t_39555}; invoke(t79983, NM(6), SITE(50579), t79984, uint32_t(1)); }); });
if (truthy(({ const Value t79985 = r_39559; !truthy(t79985) ? t79985 : Value(less(t_39555, Value((num(in__39553) - 0.8)), 1)); }))) {
(void)({ const double t79986 = 1.0; set(r_39559, NM(88), Value(t79986), SITE(50580)); t79986; });
}
if ((less(t_39555, Value(1.1), 0) && !shut3_39548)) {
(void)({ double t79988 = (num(get(G15_39544, NM(512), SITE(50581))) - 0.1); f4981(m3_39556, Value(t79988), ({ const Value t79987 = get(G15_39544, NM(2074), SITE(50582)); truthy(t79987) ? t79987 : Value(0.8); }), undefined); });
}
double w_39560 = (shut3_39548 ? (less(t_39555, add(in__39553, Value(0.3)), 0) ? 1.0 : ({ double t79991 = (1.0 - num(({ const Value t79989[] = {t_39555, add(in__39553, Value(0.3)), add(in__39553, Value(2.0))}; call(G.S24_4917, undefined, t79989, uint32_t(3)); }))); Jmax(t79991, (0.16 * num(({ const Value t79990[] = {t_39555, add(in__39553, Value(2.6)), add(in__39553, Value(3.0))}; call(G.S24_4917, undefined, t79990, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(963), {Value(object()), ({ Arr* t79992 = array(3); spread(t79992, get(o_39557, NM(2084), SITE(50583))); spread(t79992, (truthy(r_39559) ? listed({r_39559}) : Value(array()))); t79992->push(m3_39556); Value{t79992}; }), made(SHAPE(964), {Value(w_39560)}), ({ Arr* t79993 = array(2); spread(t79993, (shut3_39548 ? listed({Value(function(w5556, "", 1, {P14_39543, Value(w_39560)}, 2))}) : Value(array()))); spread(t79993, (shut3_39548 ? Value(array()) : get(o_39557, NM(513), SITE(50584)))); Value{t79993}; }), get(z_39558, NM(429), SITE(50585)), ({ Arr* t79994 = array(3); spread(t79994, get(z_39558, NM(459), SITE(50586))); spread(t79994, get(o_39557, NM(336), SITE(50587))); spread(t79994, ((shut3_39548 && less(t_39555, add(in__39553, Value(3.0)), 1)) ? listed({Value(function(w5558, "", 1, {P14_39543, t_39555, in__39553, d_39542}, 2))}) : Value(array()))); Value{t79994}; })});
}
// function 155395
Value w5571(const Call& c) { (void)c;   const Value g_39622 = c.fn->held_()[0]; const Value G15_39604 = c.fn->held_()[1]; const Value d_39602 = c.fn->held_()[2]; const Value t_39621 = c.fn->held_()[3];  Value p_39630 = c[0]; 
return ({ const Value t80128 = p_39630; ({ const Value t80129[] = {g_39622, Value(0.0), Value(function(w5572, "", 1, {G15_39604, d_39602, t_39621}, 2))}; invoke(t80128, NM(410), SITE(50695), t80129, uint32_t(3)); }); });
}
// party 155538
Value f5613(Value c2_39764, Value d_39765) { Globals& G = *now_; 
const Value t80309 = c2_39764; needObject(t80309); Value P14_39766 = get(t80309, NM(614), SITE(50823)); Value G15_39767 = get(t80309, NM(404), SITE(50824)); Value a2_39768 = ({ const Value t80310[] = {P14_39766, Value(2.2)}; call(G.spot5_4949, undefined, t80310, uint32_t(2)); }); double tall_39769 = (((less(get(G15_39767, NM(2074), SITE(50825)), Value(1.3), 1) || less(get(G15_39767, NM(407), SITE(50826)), Value(1.6), 1)) || equal(get(G15_39767, NM(407), SITE(50827)), Value(true))) ? 0.0 : 1.0); double len_39770 = 13.8; double A3_39771 = 5.3; double B12_39772 = 8.3; Value table9_39773 = add(a2_39768, Value(0.98)); Value view10_39774 = listed({Value((num(add(add(get(G15_39767, NM(514), SITE(50828)), a2_39768), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(842), {Value(len_39770), listed({Value(A3_39771), Value(B12_39772)}), Value(function(w5614, "view", 1, {Value(A3_39771), Value(B12_39772), P14_39766, view10_39774}, 2)), listed({listed({Value(0.6), TX(2730), TX(4344)}), listed({Value(2.2), TX(2732), TX(4351)}), listed({Value((B12_39772 + 0.8)), TX(2731), TX(4352)})}), listed({listed({Value(0.2), TX(4340), Value((-2.0))}), listed({Value((B12_39772 + 0.9)), TX(1194), Value(3.0), Value(0.7), Value((B12_39772 + 3.0))}), listed({Value(11.8), TX(722), Value(0.0), Value(0.6)})}), Value(function(w5615, "at", 1, {Value(B12_39772), G15_39767, Value(tall_39769), a2_39768, Value(A3_39771), table9_39773, P14_39766, d_39765}, 0))});
}
// add10 157522
Value f5639(Value m3_39871, Value k_39872, Value P14_39848, Box* t_39864) { 
(void)({ const Value t80535 = get(P14_39848, NM(499), SITE(51011)); ({ const Value t80536[] = {listed({t_39864->v, m3_39871})}; invoke(t80535, NM(5), SITE(51012), t80536, uint32_t(1)); }); });
(void)({ const Value t80537 = get(P14_39848, NM(2017), SITE(51013)); ({ const Value t80538[] = {listed({t_39864->v, k_39872, Value((equal(k_39872, TX(941)) ? 0.0 : (equal(k_39872, TX(663)) ? (-5.0) : 4.0))), Value((equal(k_39872, TX(663)) ? 0.5 : 0.75))})}; invoke(t80537, NM(5), SITE(51014), t80538, uint32_t(1)); }); });
return undefined;
}
// sets 160594
Value f5656() { Globals& G = *now_; 
(void)({ Value t80736 = G.strip3_5167; ({ const Value t80735 = get(get(G.S36_5175, NM(2217), SITE(51233)), NM(2219), SITE(51234)); set(t80736, NM(2219), t80735, SITE(51235)); t80735; }); });
Value mic_39929 = (truthy(({ const bool t80742 = G.afoot_5184; t80742 ? Value(t80742) : ({ const bool t80741 = equal(get(G.S36_5175, NM(703), SITE(51237)), Value(2.0)); !t80741 ? Value(t80741) : ({ Value t80738; t80738 = ({ const Value t80740 = ({ Value t80739 = G.ART_1167; element(t80739, get(G.S36_5175, NM(92), SITE(51238))); }); if (t80740.none()) goto L80737; get(t80740, NM(2220), SITE(51239)); }); L80737: t80738; }); }); })) ? Value(0.0) : get(G.S36_5175, NM(703), SITE(51236)));
(void)({ const Value t80743 = G.voice2_4879; ({ const Value t80744[] = {made(SHAPE(995), {get(get(G.S36_5175, NM(562), SITE(51240)), NM(337), SITE(51241)), Value((num(get(G.S36_5175, NM(2222), SITE(51242))) / 0.9))})}; invoke(t80743, NM(162), SITE(51243), t80744, uint32_t(1)); }); });
(void)({ const Value t80745 = G.station4_5159; ({ const Value t80746[] = {made(SHAPE(996), {get(get(G.S36_5175, NM(562), SITE(51244)), NM(2223), SITE(51245)), get(get(G.S36_5175, NM(562), SITE(51246)), NM(101), SITE(51247)), Value((num(get(G.S36_5175, NM(2222), SITE(51248))) / 0.9)), mic_39929})}; invoke(t80745, NM(162), SITE(51249), t80746, uint32_t(1)); }); });
(void)({ const Value t80747 = G.radio2_5160; ({ const Value t80748[] = {made(SHAPE(997), {get(get(G.S36_5175, NM(562), SITE(51250)), NM(2224), SITE(51251)), Value((num(get(G.S36_5175, NM(2222), SITE(51252))) / 0.9)), (truthy(({ const bool t80753 = equal(mic_39929, Value(2.0)); !t80753 ? Value(t80753) : ({ Value t80750; t80750 = ({ const Value t80752 = ({ Value t80751 = G.ART_1167; element(t80751, get(G.S36_5175, NM(92), SITE(51253))); }); if (t80752.none()) goto L80749; get(t80752, NM(350), SITE(51254)); }); L80749: t80750; }); })) ? Value(3.0) : mic_39929)})}; invoke(t80747, NM(162), SITE(51255), t80748, uint32_t(1)); }); });
(void)({ const Value t80754 = G.stand6_5158; ({ const Value t80755[] = {made(SHAPE(998), {Value((({ Value t80756 = get(get(G.S36_5175, NM(562), SITE(51256)), NM(1657), SITE(51257)); (num(t80756) * num(get(G.S36_5175, NM(2222), SITE(51258)))); }) / 0.9)), get(get(G.S36_5175, NM(2225), SITE(51259)), NM(1657), SITE(51260)), mic_39929})}; invoke(t80754, NM(162), SITE(51261), t80755, uint32_t(1)); }); });
(void)({ Value t80758 = G.pa_5157; ({ const bool t80757 = equal(get(get(G.S36_5175, NM(562), SITE(51262)), NM(2226), SITE(51263)), Value(0.0)); set(t80758, NM(833), Value(t80757), SITE(51264)); t80757; }); });
(void)({ const Value t80767 = ({ Arr* t80759 = array(24); spread(t80759, ({ const Value t80760[] = {call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.toSim_3787, undefined, t80760, uint32_t(1)); })); spread(t80759, (truthy(({ const bool t80761 = equal(get(G.S36_5175, NM(1000), SITE(51265)), TX(2631)); !t80761 ? Value(t80761) : get(G.S36_5175, NM(401), SITE(51266)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t80759->push(listed({Value(39.0), get(G.S36_5175, NM(1699), SITE(51267))})); t80759->push(listed({Value(26.0), get(get(G.S36_5175, NM(562), SITE(51268)), NM(74), SITE(51269))})); t80759->push(listed({Value(27.0), get(get(G.S36_5175, NM(562), SITE(51270)), NM(2227), SITE(51271))})); t80759->push(listed({Value(15.0), get(get(G.S36_5175, NM(562), SITE(51272)), NM(1718), SITE(51273))})); t80759->push(listed({Value(18.0), get(get(G.S36_5175, NM(562), SITE(51274)), NM(1664), SITE(51275))})); t80759->push(listed({Value(25.0), Value(((equal(get(G.S36_5175, NM(1000), SITE(51278)), TX(2185)) || G.airless_5185) ? 0.0 : ({ Value t80762 = get(get(G.S36_5175, NM(562), SITE(51276)), NM(245), SITE(51277)); (num(t80762) * num(G.thin_5186)); })))})); t80759->push(listed({Value(45.0), (equal(get(G.S36_5175, NM(1000), SITE(51281)), TX(2185)) ? Value(0.0) : get(get(G.S36_5175, NM(562), SITE(51279)), NM(391), SITE(51280)))})); t80759->push(listed({Value(84.0), Value(equal(get(G.S36_5175, NM(1000), SITE(51282)), TX(2185)))})); t80759->push(listed({Value(85.0), get(get(G.S36_5175, NM(562), SITE(51283)), NM(391), SITE(51284))})); t80759->push(listed({Value(80.0), get(get(G.S36_5175, NM(562), SITE(51285)), NM(57), SITE(51286))})); t80759->push(listed({Value(81.0), get(get(G.S36_5175, NM(562), SITE(51287)), NM(57), SITE(51288))})); t80759->push(listed({Value(82.0), get(get(G.S36_5175, NM(562), SITE(51289)), NM(764), SITE(51290))})); t80759->push(listed({Value(98.0), (equal(get(G.S36_5175, NM(1000), SITE(51293)), TX(2185)) ? Value(0.0) : get(get(G.S36_5175, NM(562), SITE(51291)), NM(101), SITE(51292)))})); t80759->push(listed({Value(79.0), Value((G.airless_5185 ? 0.0 : ({ Value t80763 = get(get(G.S36_5175, NM(562), SITE(51294)), NM(396), SITE(51295)); (num(t80763) * num(G.thin_5186)); })))})); t80759->push(listed({Value(87.0), Value(G.aside4_5183)})); t80759->push(listed({Value(78.0), get(get(G.S36_5175, NM(562), SITE(51296)), NM(2052), SITE(51297))})); t80759->push(listed({Value(21.0), (truthy(({ const Value t80765 = ({ const Value t80764 = call(G.racing_5194, undefined, nullptr, uint32_t(0)); !truthy(t80764) ? t80764 : get(get(G.S36_5175, NM(2225), SITE(51300)), NM(1657), SITE(51301)); }); !truthy(t80765) ? t80765 : Value(!truthy(get(G.stand6_5158, NM(1802), SITE(51302)))); })) ? get(get(G.S36_5175, NM(562), SITE(51298)), NM(1657), SITE(51299)) : Value(0.0))})); t80759->push(listed({Value(22.0), (truthy(call(G.racing_5194, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_5175, NM(562), SITE(51303)), NM(2226), SITE(51304)) : Value(0.0))})); t80759->push(listed({Value(4.0), (truthy(({ const bool t80766 = G.afoot_5184; t80766 ? Value(t80766) : get(G.host3_5156, NM(1259), SITE(51306)); })) ? Value(0.0) : get(G.S36_5175, NM(703), SITE(51305)))})); t80759->push(listed({Value(5.0), get(G.S36_5175, NM(2222), SITE(51307))})); t80759->push(listed({Value(2.0), Value((truthy(get(G.S36_5175, NM(2214), SITE(51308))) ? 1.0 : 0.0))})); t80759->push(listed({Value(12.0), get(get(get(G.S36_5175, NM(910), SITE(51309)), NM(2018), SITE(51310)), NM(1953), SITE(51311))})); Value{t80759}; }); ({ const Value t80768[] = {Value(function(w5657, "", 1, {}, 2))}; invoke(t80767, NM(12), SITE(51312), t80768, uint32_t(1)); }); });
return undefined;
}
Value w5656(const Call& c) { (void)c;  return Value(f5656()); }
// set7 161054
Value f5677(Value v_40014, Value key7_40010, Value el2_40009) { Globals& G = *now_; 
(void)({ const Value t81057 = v_40014; put(G.S36_5175, key7_40010, t81057); t81057; });
(void)({ const Value t81058 = get(el2_40009, NM(43), SITE(51604)); ({ const Value t81059[] = {TX(4453), Value(less(v_40014, Value(0.0), 1))}; invoke(t81058, NM(44), SITE(51605), t81059, uint32_t(2)); }); });
(void)({ Value t81061 = get(get(el2_40009, NM(2248), SITE(51606)), NM(46), SITE(51607)); ({ const Value t81060 = add(Value((num(v_40014) * 100.0)), TX(4454)); set(t81061, NM(344), t81060, SITE(51608)); t81060; }); });
(void)({ const Value t81062 = el2_40009; ({ const Value t81063[] = {TX(4455), Value(Jround((num(v_40014) * 100.0)))}; invoke(t81062, NM(2249), SITE(51609), t81063, uint32_t(2)); }); });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5677(const Call& c) { (void)c; const Value key7_40010 = c.fn->held_()[0]; const Value el2_40009 = c.fn->held_()[1]; return Value(f5677(c[0], key7_40010, el2_40009)); }
// function 161075
Value w5680(const Call& c) { (void)c;   Box* id_40011 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_40009 = c.fn->held_()[1]; const Value key7_40010 = c.fn->held_()[2]; const Value set7_40012 = c.fn->held_()[3];  Value e_40018 = c[0]; 
if (({ Value t81073 = get(e_40018, NM(2252), SITE(51619)); equal(t81073, id_40011->v); })) {
(void)f5678(e_40018, el2_40009, key7_40010, set7_40012);
}
return undefined;
}
// watch 19
Value w5733(const Call& c) { (void)c;      
return undefined;
}
// send 252
Value w5773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last3_40246 = c[0]; 
(void)({ const bool t82523 = false; set(self, NM(2355), Value(t82523), SITE(53226)); t82523; });
Value w_40247 = get(self, NM(1180), SITE(53227));
if (truthy(({ const Value t82527 = ({ const bool t82525 = (!truthy(get(self, NM(81), SITE(53228))) || !truthy(lengthOf(get(self, NM(586), SITE(53229)), SITE(53230)))); t82525 ? Value(t82525) : ({ const Value t82524 = get(self, NM(903), SITE(53231)); !truthy(t82524) ? t82524 : Value(!truthy(last3_40246)); }); }); truthy(t82527) ? t82527 : Value(({ Value t82526 = call(G.now_7, undefined, nullptr, uint32_t(0)); less(t82526, get(self, NM(835), SITE(53232)), 0); })); }))) {
return undefined;
}
Value rows3_40248 = ({ const Value t82528 = get(self, NM(586), SITE(53233)); ({ const Value t82529[] = {Value(0.0)}; invoke(t82528, NM(292), SITE(53234), t82529, uint32_t(1)); }); }); Value text2_40249 = add(({ const Value t82532 = ({ const Value t82530 = rows3_40248; ({ const Value t82531[] = {Value(function(w5774, "", 1, {}, 2))}; invoke(t82530, NM(41), SITE(53235), t82531, uint32_t(1)); }); }); ({ const Value t82533[] = {TX(1845)}; invoke(t82532, NM(42), SITE(53236), t82533, uint32_t(1)); }); }), TX(1845));
if (equal(w_40247, TX(4651))) {
{
{ try {
(void)({ const Value t82535 = get(self, NM(1888), SITE(53237)); ({ const Value t82536[] = {made(SHAPE(1025), {G.sid_8, text2_40249})}; invoke(t82535, NM(2335), SITE(53238), t82536, uint32_t(1)); }); });
}
 catch (Thrown& t82534) { (void)t82534; 
} }
return undefined;
}
}
(void)({ const bool t82537 = true; set(self, NM(903), Value(t82537), SITE(53239)); t82537; });
(void)({ const Value t82545 = ({ const Value t82543 = ({ const Value t82541 = ({ const Value t82538[] = {({ const Value t82539 = get(global(NM(1092), SITE(53241)), NM(2330), SITE(53242)); truthy(t82539) ? t82539 : TX(1960); }), made(SHAPE(1026), {TX(4674), made(SHAPE(1027), {TX(4675), G.sid_8}), text2_40249, ({ const Value t82540 = last3_40246; !truthy(t82540) ? t82540 : Value(less(lengthOf(text2_40249, SITE(53243)), Value(60000.0), 0)); }), TX(4676)})}; call(global(NM(1189), SITE(53240)), undefined, t82538, uint32_t(2)); }); ({ const Value t82542[] = {Value(function(w5775, "", 1, {self}, 2))}; invoke(t82541, NM(1200), SITE(53244), t82542, uint32_t(1)); }); }); ({ const Value t82544[] = {Value(function(w5776, "", 1, {rows3_40248, self}, 2))}; invoke(t82543, NM(2346), SITE(53245), t82544, uint32_t(1)); }); }); ({ const Value t82546[] = {Value(function(w5777, "", 0, {self}, 2))}; invoke(t82545, NM(2385), SITE(53246), t82546, uint32_t(1)); }); });
return undefined;
}
// function 1390
Value w5880(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t83799 = self; invoke(t83799, NM(2435), SITE(54301), nullptr, uint32_t(0)); });
}
// function 3798
Value w6124(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42279 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42284 = c.fn->held_()[3]; const Value hub2_42285 = c.fn->held_()[4];  Value f3_42286 = c[0]; Value i_42287 = c[1]; 
const Value t87326 = listOf(element(get(self, NM(1135), SITE(56635)), i_42287)); Value X_42288 = element(t87326, 0.0); Value y_42289 = element(t87326, 1.0); Value d_42290 = element(t87326, 2.0);
(void)({ const Value t87327 = p_42279; ({ const Value t87328[] = {X_42288, y_42289, ({ const Value t87329[] = {Value((num(d_42290) * ((-52.0) + (80.0 * num(({ const Value t87330[] = {f3_42286, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87330, uint32_t(3)); }))))))}; call(clk2_41242, undefined, t87329, uint32_t(1)); }), TX(4866), Value(17.0), Value(2.0), N8_42284, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87327, NM(527), SITE(56636), t87328, uint32_t(9)); }); });
(void)({ const Value t87331 = p_42279; ({ const Value t87332[] = {X_42288, y_42289, Value(4.4), hub2_42285}; invoke(t87331, NM(215), SITE(56637), t87332, uint32_t(4)); }); });
(void)({ const Value t87333 = p_42279; ({ const Value t87334[] = {X_42288, y_42289, Value(4.4), Value(0.7), TX(5360)}; invoke(t87333, NM(313), SITE(56638), t87334, uint32_t(5)); }); });
return undefined;
}
// point 5208
Value w6209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42884 = c[0]; Value py2_42885 = c[1]; Value r_42886 = c[2]; Value a0_42887 = c[3]; Value a1_42888 = c[4]; Value f3_42889 = c[5]; Value c2_42890 = c[6]; Value t88433 = c[7]; if (t88433.undef()) t88433 = Value(0.09); Value w_42891 = t88433; Value t88434 = c[8]; if (t88434.undef()) t88434 = Value(object()); Value o_42892 = t88434; 
(void)({ const Value t88435 = self; ({ const Value t88436[] = {px3_42884, py2_42885, ({ const Value t88437[] = {({ const Value t88438[] = {a0_42887, a1_42888, ({ const Value t88439[] = {f3_42889, Value((-0.02)), Value(1.02)}; call(G.clamp3_169, undefined, t88439, uint32_t(3)); })}; call(G.mix2_171, undefined, t88438, uint32_t(3)); })}; call(G.clk_170, undefined, t88437, uint32_t(1)); }), ({ const Value t88440 = get(o_42892, NM(117), SITE(57342)); truthy(t88440) ? t88440 : TX(4837); }), Value((num(r_42886) * 0.76)), Value(((num(r_42886) * num(w_42891)) * 1.5)), c2_42890, Value((num(r_42886) * 0.16)), made(SHAPE(1080), {Value(less(r_42886, Value(24.0), 0))})}; invoke(t88435, NM(527), SITE(57343), t88436, uint32_t(9)); }); });
(void)({ const Value t88441 = self; ({ const Value t88442[] = {px3_42884, py2_42885, Value((num(r_42886) * 0.13)), ({ const Value t88443 = get(o_42892, NM(1055), SITE(57344)); truthy(t88443) ? t88443 : TX(4968); })}; invoke(t88441, NM(215), SITE(57345), t88442, uint32_t(4)); }); });
return undefined;
}
// X 5478
Value w6238(const Call& c) { (void)c;     Value f3_43001 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_43001))));
}
// low 6424
Value w6308(const Call& c) { (void)c; Value self = c.self;    Value p_43396 = c[0]; Value f3_43397 = c[1]; Value c2_43398 = c[2]; 
Value x_43399 = add(({ const Value t90247 = self; ({ const Value t90248[] = {f3_43397}; invoke(t90247, NM(90), SITE(58466), t90248, uint32_t(1)); }); }), Value(8.0)); Value y_43400 = add(({ const Value t90249 = self; ({ const Value t90250[] = {f3_43397}; invoke(t90249, NM(207), SITE(58467), t90250, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t90251 = p_43396; ({ const Value t90252[] = {listed({Value((num(x_43399) - 4.0)), add(y_43400, Value(1.6)), add(x_43399, Value(4.2)), Value((num(y_43400) - 3.0)), add(x_43399, Value(2.8)), add(y_43400, Value(3.0)), Value((num(x_43399) - 5.4)), add(y_43400, Value(7.6))})}; invoke(t90251, NM(210), SITE(58468), t90252, uint32_t(1)); }); });
(void)({ const Value t90253 = c2_43398; set(get(p_43396, NM(0), SITE(58469)), NM(49), t90253, SITE(58470)); t90253; });
(void)({ const Value t90254 = get(p_43396, NM(0), SITE(58471)); invoke(t90254, NM(143), SITE(58472), nullptr, uint32_t(0)); });
return undefined;
}
// back 6749
Value w6349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43554 = c[0]; Value S37_43555 = c[1]; 
(void)({ const Value t90700 = p_43554; ({ const Value t90701[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5056), TX(5695), Value(1.4)}; invoke(t90700, NM(250), SITE(58769), t90701, uint32_t(5)); }); });
(void)({ const Value t90702 = p_43554; ({ const Value t90703[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(5888), TX(5889)}; invoke(t90702, NM(212), SITE(58770), t90703, uint32_t(7)); }); });
(void)({ const Value t90704 = p_43554; ({ const Value t90705[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(5888), TX(5889)}; invoke(t90704, NM(212), SITE(58771), t90705, uint32_t(7)); }); });
{ double i_43559 = 0.0;
for (; (i_43559 < 5.0); (i_43559 = (i_43559 + 1.0))) {
(void)({ const Value t90707 = p_43554; ({ const Value t90708[] = {TX(5890), Value(1.0), Value((-134.0)), Value((34.0 - (i_43559 * 24.0))), Value(22.0), Value((34.0 - (i_43559 * 24.0)))}; invoke(t90707, NM(204), SITE(58772), t90708, uint32_t(6)); }); });
} }
(void)({ const Value t90709[] = {Value(36.0), Value(function(w6350, "", 2, {p_43554, S37_43555, self}, 2))}; call(G.rowOf_200, undefined, t90709, uint32_t(2)); });
double n3_43556 = ({ Value t90710 = get(S37_43555, NM(260), SITE(58773)); (num(t90710) / num(get(S37_43555, NM(2485), SITE(58774)))); }); Value e_43557 = ({ const Value t90711 = p_43554; ({ const Value t90712[] = {S37_43555, Value((152.0 / n3_43556)), Value(9.6)}; invoke(t90711, NM(276), SITE(58775), t90712, uint32_t(3)); }); });
{ Value i_43562 = Value(0.0);
for (; less(i_43562, Value(n3_43556), 2); (void)(i_43562 = add(i_43562, e_43557))) {
(void)({ const Value t90714 = p_43554; ({ const Value t90715[] = {Value(({ double t90717 = ({ Value t90716 = i_43562; (num(t90716) * num(get(S37_43555, NM(2485), SITE(58776)))); }); (t90717 / num(get(S37_43555, NM(2467), SITE(58777)))); })), ({ const Value t90718[] = {({ const Value t90719 = self; ({ const Value t90720[] = {Value((num(i_43562) / n3_43556))}; invoke(t90719, NM(90), SITE(58778), t90720, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp3_169, undefined, t90718, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t90722 = ({ Value t90721 = i_43562; (num(t90721) * num(get(S37_43555, NM(2485), SITE(58779)))); }); less(Value(t90722), get(S37_43555, NM(1079), SITE(58780)), 3); }) ? TX(5891) : TX(5892)), ({ Obj* t90723 = object(2); copyInto(t90723, G.SQUARE_194); t90723->put(NM(104), Value(0.13)); Value{t90723}; })}; invoke(t90714, NM(2464), SITE(58781), t90715, uint32_t(6)); }); });
} }
Value x_43558 = get(p_43554, NM(0), SITE(58782));
(void)({ const Value t90724 = TX(5892); set(x_43558, NM(140), t90724, SITE(58783)); t90724; });
(void)({ const double t90725 = 1.4; set(x_43558, NM(144), Value(t90725), SITE(58784)); t90725; });
(void)({ const Value t90726 = x_43558; invoke(t90726, NM(141), SITE(58785), nullptr, uint32_t(0)); });
{ double i_43563 = 0.0;
for (; (i_43563 <= 40.0); (i_43563 = (i_43563 + 1.0))) {
(void)({ const Value t90728 = x_43558; ({ const Value t90729[] = {({ const Value t90730 = self; ({ const Value t90731[] = {Value((i_43563 / 40.0))}; invoke(t90730, NM(90), SITE(58786), t90731, uint32_t(1)); }); }), Value((num(({ const Value t90732 = self; ({ const Value t90733[] = {Value((i_43563 / 40.0))}; invoke(t90732, NM(809), SITE(58787), t90733, uint32_t(1)); }); })) - 3.0))}; invoke(t90728, NM(147), SITE(58788), t90729, uint32_t(2)); }); });
} }
(void)({ const Value t90734 = x_43558; invoke(t90734, NM(145), SITE(58789), nullptr, uint32_t(0)); });
(void)({ const Value t90735 = p_43554; ({ const Value t90736[] = {add(TX(5081), get(S37_43555, NM(2467), SITE(58790))), Value((-56.0)), Value(64.0), Value(7.8), TX(3908)}; invoke(t90735, NM(570), SITE(58791), t90736, uint32_t(5)); }); });
(void)({ const Value t90737 = p_43554; ({ const Value t90738[] = {TX(5032), Value(90.0), Value(62.0), Value(7.8), TX(3908)}; invoke(t90737, NM(570), SITE(58792), t90738, uint32_t(5)); }); });
(void)({ const Value t90739 = p_43554; ({ const Value t90740[] = {TX(5889), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t90739, NM(204), SITE(58793), t90740, uint32_t(6)); }); });
return undefined;
}
// back 6937
Value w6373(const Call& c) { (void)c;     Value p_43643 = c[0]; Value S37_43644 = c[1]; Value D9_43645 = c[2]; 
(void)({ const Value t90981 = p_43643; ({ const Value t90982[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(5933), TX(5934), Value(21.0)}; invoke(t90981, NM(596), SITE(58955), t90982, uint32_t(8)); }); });
(void)({ const Value t90983 = p_43643; ({ const Value t90984[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(5935), Value(1.2)}; invoke(t90983, NM(212), SITE(58956), t90984, uint32_t(8)); }); });
for (Walk t90985(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t90985.next();) { const Value t90986 = listOf(t90985.now()); Value l_43648 = element(t90986, 0.0); Value w_43649 = element(t90986, 1.0);
{
(void)({ const Value t90987 = p_43643; ({ const Value t90988[] = {l_43648, Value((-72.0)), w_43649, Value(144.0), Value(9.0), TX(5936), TX(5937), Value(1.4)}; invoke(t90987, NM(212), SITE(58957), t90988, uint32_t(8)); }); });
(void)({ const Value t90989 = p_43643; ({ const Value t90990[] = {add(l_43648, Value(5.0)), Value((-67.0)), Value((num(w_43649) - 10.0)), Value(134.0), Value(14.0), ({ const Value t90991 = p_43643; ({ const Value t90992[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(5938), TX(5939), TX(5938)}; invoke(t90991, NM(1043), SITE(58958), t90992, uint32_t(7)); }); }), TX(5940)}; invoke(t90989, NM(212), SITE(58959), t90990, uint32_t(7)); }); });
(void)({ const Value t90993 = get(p_43643, NM(0), SITE(58960)); invoke(t90993, NM(54), SITE(58961), nullptr, uint32_t(0)); });
(void)({ const Value t90994 = get(p_43643, NM(0), SITE(58962)); invoke(t90994, NM(262), SITE(58963), nullptr, uint32_t(0)); });
(void)({ const double t90995 = 0.35; set(get(p_43643, NM(0), SITE(58964)), NM(163), Value(t90995), SITE(58965)); t90995; });
{ double y_43650 = (-66.0);
for (; (y_43650 < 67.0); (void)(y_43650 = (y_43650 + 2.4))) {
(void)({ const Value t90997 = p_43643; ({ const Value t90998[] = {l_43648, Value(y_43650), w_43649, Value(0.8), TX(2381)}; invoke(t90997, NM(235), SITE(58966), t90998, uint32_t(5)); }); });
} }
(void)({ const Value t90999 = get(p_43643, NM(0), SITE(58967)); invoke(t90999, NM(61), SITE(58968), nullptr, uint32_t(0)); });
}
}
double n3_43646 = ({ Value t91000 = get(S37_43644, NM(260), SITE(58969)); (num(t91000) / num(get(S37_43644, NM(2485), SITE(58970)))); }); double e_43647 = ((((108.0 / n3_43646) * num(get(p_43643, NM(117), SITE(58971)))) < 9.6) ? 2.0 : 1.0);
{ double i_43651 = 0.0;
for (; (i_43651 <= n3_43646); (void)(i_43651 = (i_43651 + e_43647))) {
(void)({ const Value t91002 = p_43643; ({ const Value t91003[] = {Value(toStr(Value(({ double t91005 = ({ double t91004 = i_43651; (t91004 * num(get(S37_43644, NM(2485), SITE(58972)))); }); (t91005 / num(get(S37_43644, NM(2467), SITE(58973)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_43651) / n3_43646))), Value(8.4), (({ double t91007 = ({ double t91006 = i_43651; (t91006 * num(get(S37_43644, NM(2485), SITE(58974)))); }); less(Value(t91007), get(S37_43644, NM(1079), SITE(58975)), 3); }) ? TX(5941) : TX(5942)), made(SHAPE(1140), {TX(5276), Value(700.0), TX(32)})}; invoke(t91002, NM(60), SITE(58976), t91003, uint32_t(6)); }); });
} }
(void)({ const Value t91008 = TX(5943); set(get(p_43643, NM(0), SITE(58977)), NM(140), t91008, SITE(58978)); t91008; });
(void)({ const double t91009 = 1.0; set(get(p_43643, NM(0), SITE(58979)), NM(144), Value(t91009), SITE(58980)); t91009; });
(void)({ const Value t91010 = get(p_43643, NM(0), SITE(58981)); ({ const Value t91011[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t91010, NM(338), SITE(58982), t91011, uint32_t(4)); }); });
(void)({ const Value t91012 = p_43643; ({ const Value t91013[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t91014 = get(S37_43644, NM(1079), SITE(58983)); (num(t91014) / num(get(S37_43644, NM(260), SITE(58984)))); })))), TX(5941)}; invoke(t91012, NM(235), SITE(58985), t91013, uint32_t(5)); }); });
return undefined;
}
// draw 10290
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44742 = c[0]; Value r_44743 = c[1]; Value s2_44744 = c[2]; 
Value q2_44745 = (less(({ const Value t93434[] = {Value(1.0)}; call(r_44743, undefined, t93434, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_365 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_44746 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t93435 = P14_44742; ({ const Value t93436[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_44745}; invoke(t93435, NM(212), SITE(60780), t93436, uint32_t(5)); }); });
(void)({ const Value t93437 = P14_44742; ({ const Value t93438[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t93439 = P14_44742; ({ const Value t93440[] = {G.TILE2_369}; invoke(t93439, NM(217), SITE(60781), t93440, uint32_t(1)); }); })}; invoke(t93437, NM(211), SITE(60782), t93438, uint32_t(2)); }); });
(void)({ const Value t93441[] = {P14_44742, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_44744, Value(0.3)}; call(G.win_372, undefined, t93441, uint32_t(9)); });
(void)({ const Value t93442 = P14_44742; ({ const Value t93443[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_44745}; invoke(t93442, NM(212), SITE(60783), t93443, uint32_t(5)); }); });
(void)({ const Value t93444 = P14_44742; ({ const Value t93445[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_44745}; invoke(t93444, NM(211), SITE(60784), t93445, uint32_t(2)); }); });
(void)({ const Value t93446 = P14_44742; ({ const Value t93447[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK_378}; invoke(t93446, NM(215), SITE(60785), t93447, uint32_t(4)); }); });
(void)({ const Value t93448 = P14_44742; ({ const Value t93449[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t93448, NM(212), SITE(60786), t93449, uint32_t(5)); }); });
(void)({ const Value t93450[] = {P14_44742, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_44744, Value(1.0)), Value(0.3)}; call(G.win_372, undefined, t93450, uint32_t(9)); });
for (Walk t93451(listed({Value(0.0), Value(19.0)})); t93451.next();) { Value a2_44747 = t93451.now();
{
(void)({ const Value t93452 = P14_44742; ({ const Value t93453[] = {a2_44747, Value((-2.0)), Value(7.6), Value(34.0), q2_44745}; invoke(t93452, NM(212), SITE(60787), t93453, uint32_t(5)); }); });
for (Walk t93454(listed({Value(11.0), Value(22.0), Value(31.0)})); t93454.next();) { Value b_44748 = t93454.now();
(void)({ const Value t93455 = P14_44742; ({ const Value t93456[] = {Value((num(a2_44747) - 0.3)), b_44748, Value(8.2), Value(0.8), w_44746}; invoke(t93455, NM(212), SITE(60788), t93456, uint32_t(5)); }); });
}
(void)({ const Value t93457[] = {P14_44742, add(a2_44747, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_44744, a2_44747), Value(0.2)}; call(G.win_372, undefined, t93457, uint32_t(9)); });
(void)({ const Value t93458[] = {P14_44742, add(a2_44747, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_44744, a2_44747), Value(1.0)), Value(0.2)}; call(G.win_372, undefined, t93458, uint32_t(9)); });
(void)({ const Value t93459[] = {P14_44742, add(a2_44747, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_374, undefined, t93459, uint32_t(4)); });
(void)({ const Value t93460[] = {P14_44742, a2_44747, Value(32.0), Value(7.6), G.COPPER_367}; call(G.onion_376, undefined, t93460, uint32_t(5)); });
}
}
return undefined;
}
// r 10712
Value w6629(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44933 = c.fn->held_()[0]; Box* e_44934 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_44937 = c[0]; 
return ({ const Value t93928[] = {sd_44933, e_44934->v, add(q2_44937, Value(50.0))}; call(G.hash_29, undefined, t93928, uint32_t(3)); });
}
// function 10770
Value w6641(const Call& c) { (void)c;   const Value c2_44971 = c.fn->held_()[0];  Value v_44999 = c[0]; Value e_45000 = c[1]; 
return ({ const Value t94126 = c2_44971; const Value t94127 = element(t94126, (truthy(e_45000) ? TX(89) : TX(90))); ({ const Value t94128[] = {element(v_44999, 0.0), element(v_44999, 1.0)}; call(t94127, t94126, t94128, uint32_t(2)); }); });
}
// farm 11403
Value w6671(const Call& c) { Globals& G = *now_; (void)c;     Value K_45230 = c[0]; Value i_45231 = c[1]; Value T4_45232 = c[2]; 
const Value t94628 = T4_45232; needObject(t94628); Value m3_45233 = get(t94628, NM(200), SITE(61533)); Value r_45234 = get(t94628, NM(108), SITE(61534));
(void)({ Value t94630 = get(T4_45232, NM(90), SITE(61535)); Value t94631 = add(get(T4_45232, NM(33), SITE(61536)), Value(1.0)); f197(K_45230, t94630, t94631, m3_45233, made(SHAPE(1171), {Value((14.0 + (4.0 * num(({ const Value t94629[] = {Value(1.0)}; call(r_45234, undefined, t94629, uint32_t(1)); }))))), Value(2.0), get(i_45231, NM(86), SITE(61537)), Value(true), get(T4_45232, NM(206), SITE(61538)), get(T4_45232, NM(204), SITE(61539))})); });
(void)({ const Value t94632[] = {K_45230, ({ Value t94633 = get(T4_45232, NM(90), SITE(61540)); add(t94633, Value((24.0 * num(m3_45233)))); }), add(get(T4_45232, NM(33), SITE(61541)), Value(1.0)), Value((num(m3_45233) * 1.5)), add(get(i_45231, NM(86), SITE(61542)), Value(1.0)), get(T4_45232, NM(206), SITE(61543))}; call(G.hut_432, undefined, t94632, uint32_t(6)); });
if (less(({ const Value t94634[] = {Value(2.0)}; call(r_45234, undefined, t94634, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t94635 = K_45230; needObject(t94635); Value c2_45235 = get(t94635, NM(110), SITE(61544));
(void)({ const Value t94638 = ({ const Value t94636 = T4_45232; ({ const Value t94637[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t94636, NM(206), SITE(61545), t94637, uint32_t(1)); }); }); set(c2_45235, NM(49), t94638, SITE(61546)); t94638; });
(void)({ const Value t94639 = get(T4_45232, NM(204), SITE(61547)); set(c2_45235, NM(140), t94639, SITE(61548)); t94639; });
(void)({ const Value t94640 = c2_45235; invoke(t94640, NM(141), SITE(61549), nullptr, uint32_t(0)); });
(void)({ const Value t94641 = c2_45235; ({ const Value t94642[] = {Value(({ Value t94643 = get(T4_45232, NM(90), SITE(61550)); (num(t94643) - (6.0 * num(m3_45233))); })), Value(({ Value t94644 = get(T4_45232, NM(33), SITE(61551)); (num(t94644) - (9.0 * num(m3_45233))); })), Value((3.6 * num(m3_45233))), Value((9.4 * num(m3_45233)))}; invoke(t94641, NM(235), SITE(61552), t94642, uint32_t(4)); }); });
(void)({ const Value t94645 = c2_45235; ({ const Value t94646[] = {Value(({ Value t94647 = get(T4_45232, NM(90), SITE(61553)); (num(t94647) - (4.2 * num(m3_45233))); })), Value(({ Value t94648 = get(T4_45232, NM(33), SITE(61554)); (num(t94648) - (9.0 * num(m3_45233))); })), Value((1.8 * num(m3_45233))), Value(M_PI), Value(0.0)}; invoke(t94645, NM(158), SITE(61555), t94646, uint32_t(5)); }); });
(void)({ const Value t94649 = c2_45235; invoke(t94649, NM(143), SITE(61556), nullptr, uint32_t(0)); });
(void)({ const Value t94650 = c2_45235; invoke(t94650, NM(145), SITE(61557), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drydock 13362
Value w6789(const Call& c) { Globals& G = *now_; (void)c;     Value K_46130 = c[0]; Value i_46131 = c[1]; Value T4_46132 = c[2]; 
Value R3_46133 = ({ const Value t97437[] = {K_46130}; call(G.river2_452, undefined, t97437, uint32_t(1)); }); Value y_46134 = (truthy(R3_46133) ? ({ const Value t97438 = K_46130; ({ const Value t97439[] = {get(R3_46133, NM(401), SITE(63582)), get(i_46131, NM(88), SITE(63583))}; invoke(t97438, NM(269), SITE(63584), t97439, uint32_t(2)); }); }) : get(T4_46132, NM(33), SITE(63585))); Value P14_46135 = ({ Value t97443 = ({ Obj* t97440 = object(2); copyInto(t97440, T4_46132); t97440->put(NM(33), y_46134); Value{t97440}; }); f92(K_46130, t97443, made(SHAPE(177), {Value((less(({ const Value t97441 = T4_46132; ({ const Value t97442[] = {Value(1.0)}; invoke(t97441, NM(108), SITE(63586), t97442, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_46136 = ({ Value t97446 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t97446, double(i32((num(({ const Value t97444 = T4_46132; ({ const Value t97445[] = {Value(2.0)}; invoke(t97444, NM(108), SITE(63587), t97445, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t97447 = P14_46135; ({ const Value t97448[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t97447, NM(212), SITE(63588), t97448, uint32_t(5)); }); });
for (Walk t97449(listed({Value((-44.0)), Value(34.0)})); t97449.next();) { Value a2_46137 = t97449.now();
(void)({ const Value t97450 = P14_46135; ({ const Value t97451[] = {listed({listed({Value((num(a2_46137) - 2.4)), Value(11.0)}), listed({Value((num(a2_46137) - 2.4)), Value(35.0)})}), listed({listed({add(a2_46137, Value(2.4)), Value(11.0)}), listed({add(a2_46137, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t97450, NM(224), SITE(63589), t97451, uint32_t(5)); }); });
}
(void)({ const Value t97452 = P14_46135; ({ const Value t97453[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_46136}; invoke(t97452, NM(211), SITE(63590), t97453, uint32_t(2)); }); });
(void)({ const Value t97454 = P14_46135; ({ const Value t97455[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t97454, NM(211), SITE(63591), t97455, uint32_t(3)); }); });
(void)({ const Value t97456 = P14_46135; ({ const Value t97457[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t97456, NM(212), SITE(63592), t97457, uint32_t(5)); }); });
(void)({ const Value t97458 = P14_46135; ({ const Value t97459[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_46131, NM(86), SITE(63593))}; invoke(t97458, NM(222), SITE(63594), t97459, uint32_t(9)); }); });
(void)({ const Value t97460 = P14_46135; ({ const Value t97461[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t97460, NM(212), SITE(63595), t97461, uint32_t(5)); }); });
for (Walk t97462(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t97462.next();) { const Value t97463 = listOf(t97462.now()); Value a2_46138 = element(t97463, 0.0); Value w_46139 = element(t97463, 1.0);
{
(void)({ const Value t97464 = P14_46135; ({ const Value t97465[] = {a2_46138, Value(5.0), w_46139, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t97464, NM(212), SITE(63596), t97465, uint32_t(5)); }); });
(void)({ const Value t97466 = P14_46135; ({ const Value t97467[] = {add(a2_46138, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_46131, NM(86), SITE(63597)), a2_46138)}; invoke(t97466, NM(222), SITE(63598), t97467, uint32_t(9)); }); });
}
}
for (Walk t97468(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t97468.next();) { const Value t97469 = listOf(t97468.now()); Value a2_46140 = element(t97469, 0.0); Value d_46141 = element(t97469, 1.0); Value hook_46142 = element(t97469, 2.0);
{
(void)({ const Value t97470 = P14_46135; ({ const Value t97471[] = {listed({listed({Value((num(a2_46140) - 2.4)), Value(35.0)}), listed({Value((num(a2_46140) - 1.4)), Value(78.0)})}), listed({listed({add(a2_46140, Value(2.4)), Value(35.0)}), listed({add(a2_46140, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t97470, NM(224), SITE(63599), t97471, uint32_t(5)); }); });
(void)({ const Value t97472 = P14_46135; ({ const Value t97473[] = {listed({listed({listed({Value((num(a2_46140) - (14.0 * num(d_46141)))), Value(72.0)}), listed({a2_46140, Value(78.0)}), listed({add(a2_46140, Value((52.0 * num(d_46141)))), Value(90.0)})}), listed({listed({Value((num(a2_46140) - (14.0 * num(d_46141)))), Value(72.0)}), listed({a2_46140, Value(90.0)}), listed({add(a2_46140, Value((52.0 * num(d_46141)))), Value(90.0)})}), listed({listed({a2_46140, Value(78.0)}), listed({a2_46140, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_46132, NM(200), SITE(63600))))))}; invoke(t97472, NM(213), SITE(63601), t97473, uint32_t(3)); }); });
(void)({ const Value t97474 = P14_46135; ({ const Value t97475[] = {listed({listed({listed({add(a2_46140, Value((48.0 * num(d_46141)))), Value(90.0)}), listed({add(a2_46140, Value((48.0 * num(d_46141)))), hook_46142})})}), get(P14_46135, NM(205), SITE(63602)), Value(0.7)}; invoke(t97474, NM(213), SITE(63603), t97475, uint32_t(3)); }); });
(void)({ const Value t97476 = P14_46135; ({ const Value t97477[] = {add(a2_46140, Value((47.2 * num(d_46141)))), Value((num(hook_46142) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t97476, NM(212), SITE(63604), t97477, uint32_t(6)); }); });
(void)({ const Value t97478 = P14_46135; ({ const Value t97479[] = {a2_46140, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97478, NM(225), SITE(63605), t97479, uint32_t(4)); }); });
}
}
(void)({ const Value t97480 = P14_46135; ({ const Value t97481[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t97480, NM(212), SITE(63606), t97481, uint32_t(5)); }); });
(void)({ const Value t97482 = P14_46135; ({ const Value t97483[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t97482, NM(212), SITE(63607), t97483, uint32_t(6)); }); });
if ((less(get(get(K_46130, NM(154), SITE(63608)), NM(189), SITE(63609)), Value(0.3), 1) && (std::sin((num(get(K_46130, NM(105), SITE(63610))) * 17.0)) > 0.55))) {
(void)({ const Value t97484 = P14_46135; ({ const Value t97485[] = {Value((40.0 + (20.0 * std::sin((num(get(K_46130, NM(105), SITE(63611))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t97484, NM(225), SITE(63612), t97485, uint32_t(5)); }); });
}
(void)({ const Value t97486[] = {K_46130, P14_46135, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_286, undefined, t97486, uint32_t(5)); });
return undefined;
}
// foothills 14401
Value w6868(const Call& c) { Globals& G = *now_; (void)c;     Value X_46767 = c[0]; Value z_46768 = c[1]; Value base9_46769 = c[2]; Value k_46770 = c[3]; Value sd_46771 = c[4]; 
Value q2_46772 = ({ const Value t99389[] = {sd_46771, add(k_46770, Value(40.0)), Value((num(X_46767) / ((num(z_46768) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t99389, uint32_t(3)); }); Value R3_46773 = ({ const Value t99390[] = {sd_46771, k_46770, Value((num(X_46767) / ((num(z_46768) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t99390, uint32_t(3)); }); double off3_46774 = Jmax(0.0, (num(z_46768) - 36.0));
if (less(z_46768, Value(5000.0), 0)) {
return Value(({ Value t99392 = add(base9_46769, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_46774)) / 92.0)))) * (({ double t99391 = (num(R3_46773) * 1.05); (t99391 + (num(q2_46772) * 0.3)); }) + 0.2)))); (num(t99392) - (num(z_46768) * 0.0015)); }));
}
double r_46775 = (1.0 - std::fabs(num(({ const Value t99393[] = {sd_46771, k_46770, Value((num(X_46767) / ((num(z_46768) * 0.3) + 1300.0)))}; call(G.noise_30, undefined, t99393, uint32_t(3)); })))); double r22_46776 = (1.0 - std::fabs(num(({ const Value t99394[] = {sd_46771, add(k_46770, Value(40.0)), Value((num(X_46767) / ((num(z_46768) * 0.09) + 420.0)))}; call(G.noise_30, undefined, t99394, uint32_t(3)); })))); double r32_46777 = (1.0 - std::fabs(num(({ const Value t99395[] = {sd_46771, add(k_46770, Value(60.0)), Value((num(X_46767) / ((num(z_46768) * 0.03) + 120.0)))}; call(G.noise_30, undefined, t99395, uint32_t(3)); }))));
return add(base9_46769, Value((less(z_46768, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_46775) * r_46775)) + (120.0 * r22_46776)) : (less(z_46768, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_46775) * r_46775)) + ((460.0 * r22_46776) * r22_46776)) + (110.0 * r32_46777)) : (((1250.0 + ((1650.0 * r_46775) * r_46775)) + ((620.0 * r22_46776) * r22_46776)) + (170.0 * r32_46777))))));
}
// function 14412
Value w6872(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_46784 = c.fn->held_()[0];  Value K_46785 = c[0]; Value l_46786 = c[1]; Value T4_46787 = c[2]; 
const Value t99404 = K_46785; needObject(t99404); Value c2_46788 = get(t99404, NM(110), SITE(64693)); Value css11_46789 = get(t99404, NM(198), SITE(64694)); Value mixc14_46790 = get(t99404, NM(199), SITE(64695)); Value L2_46791 = get(t99404, NM(154), SITE(64696)); const Value t99405 = T4_46787; needObject(t99405); Value m3_46792 = get(t99405, NM(200), SITE(64697)); Value doy_46793 = ({ const Value t99406[] = {K_46785}; call(G.doyOf_283, undefined, t99406, uint32_t(1)); }); double bloom4_46794 = ({ Value t99409 = ({ const Value t99407[] = {doy_46793, Value(108.0), Value(118.0)}; call(G.ease_28, undefined, t99407, uint32_t(3)); }); (num(t99409) * (1.0 - num(({ const Value t99408[] = {doy_46793, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t99408, uint32_t(3)); })))); }); double leaf4_46795 = ({ Value t99412 = ({ const Value t99410[] = {doy_46793, Value(112.0), Value(140.0)}; call(G.ease_28, undefined, t99410, uint32_t(3)); }); (num(t99412) * (1.0 - num(({ const Value t99411[] = {doy_46793, Value(304.0), Value(324.0)}; call(G.ease_28, undefined, t99411, uint32_t(3)); })))); }); double ripe_46796 = ({ Value t99415 = ({ const Value t99413[] = {doy_46793, Value(232.0), Value(250.0)}; call(G.ease_28, undefined, t99413, uint32_t(3)); }); (num(t99415) * (1.0 - num(({ const Value t99414[] = {doy_46793, Value(284.0), Value(300.0)}; call(G.ease_28, undefined, t99414, uint32_t(3)); })))); }); Value gold_46797 = ({ const Value t99416[] = {doy_46793, Value(280.0), Value(306.0)}; call(G.ease_28, undefined, t99416, uint32_t(3)); }); bool all6_46798 = less(m3_46792, Value(3.0), 1);
(void)({ const Value t99417 = c2_46788; invoke(t99417, NM(141), SITE(64698), nullptr, uint32_t(0)); });
for (Walk t99418(l_46786); t99418.next();) { Value p_46801 = t99418.now();
{
(void)({ const Value t99419 = c2_46788; ({ const Value t99420[] = {get(p_46801, NM(0), SITE(64699)), get(p_46801, NM(33), SITE(64700))}; invoke(t99419, NM(148), SITE(64701), t99420, uint32_t(2)); }); });
(void)({ const Value t99421 = c2_46788; ({ const Value t99422[] = {get(p_46801, NM(0), SITE(64702)), Value(({ Value t99423 = get(p_46801, NM(33), SITE(64703)); (num(t99423) - (1.3 * num(m3_46792))); }))}; invoke(t99421, NM(147), SITE(64704), t99422, uint32_t(2)); }); });
if (((leaf4_46795 + bloom4_46794) < 0.35)) {
{ double e_46802 = 0.0;
for (; (e_46802 < 6.0); (e_46802 = (e_46802 + 1.0))) {
{
double a2_46803 = ((e_46802 - 2.5) * 0.42); double r_46804 = ((1.2 + (0.45 * num(({ const Value t99425[] = {get(p_46801, NM(92), SITE(64705)), Value(e_46802)}; call(G.hash_29, undefined, t99425, uint32_t(2)); })))) * num(m3_46792));
(void)({ const Value t99426 = c2_46788; ({ const Value t99427[] = {get(p_46801, NM(0), SITE(64706)), Value(({ Value t99428 = get(p_46801, NM(33), SITE(64707)); (num(t99428) - (1.05 * num(m3_46792))); }))}; invoke(t99426, NM(148), SITE(64708), t99427, uint32_t(2)); }); });
(void)({ const Value t99429 = c2_46788; ({ const Value t99430[] = {add(get(p_46801, NM(0), SITE(64709)), Value((std::sin(a2_46803) * r_46804))), Value((({ Value t99431 = get(p_46801, NM(33), SITE(64710)); (num(t99431) - (1.05 * num(m3_46792))); }) - (std::cos(a2_46803) * r_46804)))}; invoke(t99429, NM(147), SITE(64711), t99430, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t99434 = ({ const Value t99432 = T4_46787; ({ const Value t99433[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t99432, NM(143), SITE(64712), t99433, uint32_t(1)); }); }); set(c2_46788, NM(140), t99434, SITE(64713)); t99434; });
(void)({ const double t99435 = Jmax(0.8, (0.1 * num(m3_46792))); set(c2_46788, NM(144), Value(t99435), SITE(64714)); t99435; });
(void)({ const Value t99436 = c2_46788; invoke(t99436, NM(145), SITE(64715), nullptr, uint32_t(0)); });
double full_46799 = Jmax(leaf4_46795, bloom4_46794);
if ((full_46799 > 0.05)) {
{
(void)({ const Value t99437 = c2_46788; invoke(t99437, NM(141), SITE(64716), nullptr, uint32_t(0)); });
for (Walk t99438(l_46786); t99438.next();) { Value p_46805 = t99438.now();
{
Value f3_46806 = ({ Value t99439 = G.FRUIT_473; element(t99439, double(i32((num(get(p_46805, NM(167), SITE(64717))) * 7.0)) | i32(0.0))); }); double k_46807 = (((0.9 + (0.25 * num(get(p_46805, NM(167), SITE(64718))))) * (0.88 + (0.12 * full_46799))) * num(m3_46792));
(void)({ const Value t99440 = f3_46806; ({ const Value t99441[] = {Value(function(w6873, "", 2, {c2_46788, p_46805, Value(k_46807)}, 2))}; invoke(t99440, NM(12), SITE(64719), t99441, uint32_t(1)); }); });
(void)({ const Value t99442 = c2_46788; invoke(t99442, NM(146), SITE(64720), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99453 = ({ const Value t99443[] = {({ const Value t99444[] = {({ const Value t99445 = K_46785; ({ const Value t99446[] = {get(T4_46787, NM(88), SITE(64721)), ({ const Value t99447 = K_46785; ({ const Value t99448[] = {({ const Value t99449 = L2_46791; ({ const Value t99450[] = {({ const Value t99451[] = {({ const Value t99452[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_46797}; call(mixc14_46790, undefined, t99452, uint32_t(3)); }), (equal(kind3_46784, TX(6109)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_46794))}; call(mixc14_46790, undefined, t99451, uint32_t(3)); })}; invoke(t99449, NM(237), SITE(64722), t99450, uint32_t(1)); }); }), Value(0.5)}; invoke(t99447, NM(253), SITE(64723), t99448, uint32_t(2)); }); })}; invoke(t99445, NM(256), SITE(64724), t99446, uint32_t(2)); }); }), get(L2_46791, NM(63), SITE(64725)), Value((0.35 * num(get(L2_46791, NM(189), SITE(64726)))))}; call(mixc14_46790, undefined, t99444, uint32_t(3)); }), Value((0.55 + (0.45 * full_46799)))}; call(css11_46789, undefined, t99443, uint32_t(2)); }); set(c2_46788, NM(49), t99453, SITE(64727)); t99453; });
(void)({ const Value t99454 = c2_46788; invoke(t99454, NM(143), SITE(64728), nullptr, uint32_t(0)); });
(void)({ const Value t99455 = get(T4_46787, NM(205), SITE(64729)); set(c2_46788, NM(140), t99455, SITE(64730)); t99455; });
(void)({ const double t99456 = 0.7; set(c2_46788, NM(144), Value(t99456), SITE(64731)); t99456; });
(void)({ const Value t99457 = c2_46788; invoke(t99457, NM(54), SITE(64732), nullptr, uint32_t(0)); });
(void)({ const Value t99458 = c2_46788; const Value t99460 = get(t99458, NM(163), SITE(64733)); const double t99461 = (num(t99460) * 0.45); set(t99458, NM(163), Value(t99461), SITE(64734)); t99461; });
(void)({ const Value t99462 = c2_46788; invoke(t99462, NM(145), SITE(64735), nullptr, uint32_t(0)); });
(void)({ const Value t99463 = c2_46788; invoke(t99463, NM(61), SITE(64736), nullptr, uint32_t(0)); });
if (less(m3_46792, Value(9.0), 1)) {
for (Walk t99464(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t99464.next();) { const Value t99465 = listOf(t99464.now()); Value col_46811 = element(t99465, 0.0); Value k_46812 = element(t99465, 1.0);
{
(void)({ const Value t99466 = c2_46788; invoke(t99466, NM(141), SITE(64737), nullptr, uint32_t(0)); });
for (Walk t99467(l_46786); t99467.next();) { Value p_46813 = t99467.now();
{ double e_46814 = 0.0;
for (; (e_46814 < 9.0); (e_46814 = (e_46814 + 1.0))) {
{
double u_46815 = ({ Value t99471 = ({ const Value t99469[] = {Value(({ double t99470 = (num(get(p_46813, NM(92), SITE(64738))) * 17.0); (t99470 + e_46814); })), get(T4_46787, NM(201), SITE(64739)), Value((num(k_46812) * 50.0))}; call(G.hash_29, undefined, t99469, uint32_t(3)); }); (num(t99471) * G.TAU6_273); }); double v_46816 = ((std::sqrt(num(({ const Value t99472[] = {Value(({ double t99473 = (num(get(p_46813, NM(92), SITE(64740))) * 17.0); (t99473 + e_46814); })), get(T4_46787, NM(201), SITE(64741)), Value(((num(k_46812) * 50.0) + 1.0))}; call(G.hash_29, undefined, t99472, uint32_t(3)); }))) * 0.68) * num(m3_46792)); Value x_46817 = add(get(p_46813, NM(0), SITE(64742)), Value((std::cos(u_46815) * v_46816))); double y_46818 = (({ Value t99474 = get(p_46813, NM(33), SITE(64743)); (num(t99474) - (1.95 * num(m3_46792))); }) + ((std::sin(u_46815) * v_46816) * 1.25)); double w_46819 = ((0.13 + (0.12 * num(({ const Value t99475[] = {get(p_46813, NM(92), SITE(64744)), Value(e_46814)}; call(G.hash_29, undefined, t99475, uint32_t(2)); })))) * num(m3_46792));
(void)({ const Value t99476 = c2_46788; ({ const Value t99477[] = {Value((num(x_46817) - w_46819)), Value(y_46818)}; invoke(t99476, NM(148), SITE(64745), t99477, uint32_t(2)); }); });
(void)({ const Value t99478 = c2_46788; ({ const Value t99479[] = {x_46817, Value((y_46818 - (w_46819 * 1.1))), add(x_46817, Value(w_46819)), Value((y_46818 + (w_46819 * 0.1)))}; invoke(t99478, NM(329), SITE(64746), t99479, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t99483 = ({ const Value t99480[] = {({ const Value t99481 = get(K_46785, NM(154), SITE(64747)); ({ const Value t99482[] = {col_46811}; invoke(t99481, NM(237), SITE(64748), t99482, uint32_t(1)); }); }), Value(((num(k_46812) * full_46799) * (1.0 - (0.6 * bloom4_46794))))}; call(css11_46789, undefined, t99480, uint32_t(2)); }); set(c2_46788, NM(140), t99483, SITE(64749)); t99483; });
(void)({ const double t99484 = Jmax(0.8, (0.06 * num(m3_46792))); set(c2_46788, NM(144), Value(t99484), SITE(64750)); t99484; });
(void)({ const Value t99485 = c2_46788; invoke(t99485, NM(145), SITE(64751), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t99486 = (equal(kind3_46784, TX(6109)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f6874((all6_46798 ? 12.0 : 4.0), t99486, Jmax(1.0, (0.17 * num(m3_46792))), (0.9 * bloom4_46794), c2_46788, l_46786, T4_46787, m3_46792, css11_46789, mixc14_46790, K_46785, L2_46791); });
if (!equal(kind3_46784, TX(6109))) {
(void)({ Value t99487 = listed({Value(196.0), Value(52.0), Value(42.0)}); f6874((all6_46798 ? 11.0 : 4.0), t99487, Jmax(1.1, (0.16 * num(m3_46792))), (0.95 * ripe_46796), c2_46788, l_46786, T4_46787, m3_46792, css11_46789, mixc14_46790, K_46785, L2_46791); });
}
return undefined;
}
// near22 14689
Value w6893(const Call& c) { (void)c;     Value K_46968 = c[0]; Value z_46969 = c[1]; 
const Value t99853 = K_46968; needObject(t99853); Value css11_46970 = get(t99853, NM(198), SITE(65002)); Value mixc14_46971 = get(t99853, NM(199), SITE(65003)); Value L2_46972 = get(t99853, NM(154), SITE(65004)); double dark4_46973 = (0.5 * (1.0 - num(get(L2_46972, NM(231), SITE(65005))))); Value mat5_46974 = Value(function(w6894, "mat5", 1, {css11_46970, mixc14_46971, K_46968, z_46969, L2_46972, Value(dark4_46973)}, 2));
(void)({ const Value t99854 = Value(function(w6895, "", 1, {K_46968, mat5_46974, css11_46970, mixc14_46971, z_46969, L2_46972, Value(dark4_46973)}, 2)); set(mat5_46974, NM(230), t99854, SITE(65006)); t99854; });
return mat5_46974;
}
// species 15471
Value w6952(const Call& c) { (void)c;     Value r_47164 = c[0]; 
return (less(r_47164, Value(0.5), 0) ? listed({TX(72), Value(9.0), Value(18.0)}) : (less(r_47164, Value(0.72), 0) ? listed({TX(94), Value(11.0), Value(19.0)}) : (less(r_47164, Value(0.86), 0) ? listed({TX(6110), Value(9.0), Value(15.0)}) : listed({TX(79), Value(1.5), Value(3.5)}))));
}
// hole 17559
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47735 = c[0]; 
Value h4_47736 = ({ const Value t101637 = G.holes_557; ({ const Value t101638[] = {q2_47735}; invoke(t101637, NM(159), SITE(66132), t101638, uint32_t(1)); }); });
if (!truthy(h4_47736)) {
{
(void)(h4_47736 = construct(global(NM(348), SITE(66133)), nullptr, uint32_t(0)));
(void)({ const Value t101639 = h4_47736; ({ const Value t101640[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t101639, NM(235), SITE(66134), t101640, uint32_t(4)); }); });
(void)({ const Value t101641 = h4_47736; ({ const Value t101642[] = {q2_47735}; invoke(t101641, NM(2522), SITE(66135), t101642, uint32_t(1)); }); });
(void)({ const Value t101643 = G.holes_557; ({ const Value t101644[] = {q2_47735, h4_47736}; invoke(t101643, NM(162), SITE(66136), t101644, uint32_t(2)); }); });
}
}
return h4_47736;
}
// line2 17594
Value w7065(const Call& c) { (void)c;     Value c2_47745 = c[0]; Value p_47746 = c[1]; 
(void)({ const Value t101648 = c2_47745; invoke(t101648, NM(141), SITE(66138), nullptr, uint32_t(0)); });
(void)({ const Value t101649 = p_47746; ({ const Value t101650[] = {Value(function(w7066, "", 2, {c2_47745}, 2))}; invoke(t101649, NM(12), SITE(66139), t101650, uint32_t(1)); }); });
return undefined;
}
// function 18417
Value w7098(const Call& c) { (void)c;   const Value h4_47840 = c.fn->held_()[0];  Value n3_47841 = c[0]; 
return ({ const Value t101843[] = {({ const Value t101844 = h4_47840; ({ const Value t101845[] = {n3_47841, add(n3_47841, Value(2.0))}; invoke(t101844, NM(197), SITE(66232), t101845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(66231)), undefined, t101843, uint32_t(2)); });
}
// constructor 19471
Value w7186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_48188 = c[0]; 
(void)({ const Value t102855 = T4_48188; set(self, NM(809), t102855, SITE(67287)); t102855; });
(void)({ const Value t102856 = made(SHAPE(1246), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2180), t102856, SITE(67288)); t102856; });
(void)({ const Value t102857 = self; invoke(t102857, NM(1254), SITE(67289), nullptr, uint32_t(0)); });
(void)({ const Value t102858 = null; set(self, NM(474), t102858, SITE(67290)); t102858; });
(void)({ const Value t102859 = null; set(self, NM(1413), t102859, SITE(67291)); t102859; });
return self;
}
// lane 20371
Value w7270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_48665 = c[0]; 
(void)({ const Value t103952 = null; set(self, NM(117), t103952, SITE(68440)); t103952; });
(void)({ const Value t103953 = x_48665; set(self, NM(168), t103953, SITE(68441)); t103953; });
return undefined;
}
// isMassif 21927
Value w7356(const Call& c) { (void)c;     Value land_49333 = c[0]; Value z_49334 = c[1]; 
return ({ Value t106189; t106189 = element(({ const Value t106190 = get(land_49333, NM(585), SITE(71113)); if (t106190.none()) goto L106188; get(t106190, NM(586), SITE(71114)); }), z_49334); L106188: t106189; });
}
// sip 22274
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value t_49394 = c[0]; 
Value u_49395 = ({ const Value t106273[] = {t_49394, Value(5.0), Value(2.0)}; call(G.tog_719, undefined, t106273, uint32_t(3)); });
return made(SHAPE(1282), {({ const Value t106274[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_49395}; call(G.mid2_720, undefined, t106274, uint32_t(3)); }), ({ const Value t106275[] = {G.E_722, listed({Value(0.24), Value((-0.2))}), u_49395}; call(G.mid2_720, undefined, t106275, uint32_t(3)); }), Value((0.16 * num(u_49395)))});
}
// trumpet 22318
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value t_49422 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t106330[] = {Value((num(t_49422) * 12.0))}; call(G.sin2_708, undefined, t106330, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// aim 22336
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value t_49436 = c[0]; 
return made(SHAPE(1301), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t106356[] = {Value((num(t_49436) * 3.0))}; call(G.sin2_708, undefined, t106356, uint32_t(1)); }))))});
}
// keep 26332
Value w7556(const Call& c) { Globals& G = *now_; (void)c;     Value m3_49800 = c[0]; Value k_49801 = c[1]; Value f3_49802 = c[2]; 
Value v_49803 = ({ const Value t106946 = m3_49800; ({ const Value t106947[] = {k_49801}; invoke(t106946, NM(159), SITE(71360), t106947, uint32_t(1)); }); });
if (({ Value t106948 = v_49803; equal(t106948, ({ 0.0; undefined; })); })) {
{
if (({ Value t106949 = get(m3_49800, NM(160), SITE(71361)); less(t106949, Value(G.KEEP2_840), 1); })) {
(void)({ const Value t106950 = m3_49800; invoke(t106950, NM(161), SITE(71362), nullptr, uint32_t(0)); });
}
(void)({ const Value t106951 = m3_49800; ({ const Value t106952[] = {k_49801, (v_49803 = call(f3_49802, undefined, nullptr, uint32_t(0)))}; invoke(t106951, NM(162), SITE(71363), t106952, uint32_t(2)); }); });
}
}
return v_49803;
}
// function 26965
Value w7654(const Call& c) { (void)c;   const Value k_50146 = c.fn->held_()[0];  Value a2_50151 = c[0]; 
return Value((!equal(a2_50151, k_50146) && !truthy(get(a2_50151, NM(908), SITE(72045)))));
}
// function 27743
Value w7688(const Call& c) { (void)c;     Value g_50271 = c[0]; 
return get(g_50271, NM(212), SITE(72426));
}
// function 27771
Value w7698(const Call& c) { (void)c;   const Value lane3_50288 = c.fn->held_()[0]; const Value us_50294 = c.fn->held_()[1]; const Value ahead2_50290 = c.fn->held_()[2];  Value q2_50308 = c[0]; 
return (equal(lane3_50288, TX(6226)) ? Value(true) : ({ const bool t108448 = (less(q2_50308, add(us_50294, Value(1.0)), 2) && !(equal(q2_50308, us_50294) && less(us_50294, Value(0.0), 1))); t108448 ? Value(t108448) : ahead2_50290; }));
}
// function 32828
static Sleeper g7821(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50731 = c[0]; 
Value a2_50732 = ({ const Value t110320 = S37_50731; ({ const Value t110321[] = {({ const Value t110322 = S37_50731; ({ const Value t110323[] = {TX(876), TX(662), TX(661)}; invoke(t110322, NM(899), SITE(74119), t110323, uint32_t(3)); }); }), ({ const Value t110324 = S37_50731; ({ const Value t110325[] = {TX(35), TX(32)}; invoke(t110324, NM(899), SITE(74120), t110325, uint32_t(2)); }); })}; invoke(t110320, NM(900), SITE(74121), t110321, uint32_t(2)); }); }); Value c2_50733 = ({ const Value t110326 = S37_50731; ({ const Value t110327[] = {TX(1211), ({ Value t110328 = get(a2_50732, NM(0), SITE(74122)); add(t110328, Value((num(get(a2_50732, NM(96), SITE(74123))) * 0.7))); }), Value((num(get(S37_50731, NM(88), SITE(74124))) - 0.05)), made(SHAPE(183), {({ const Value t110329 = S37_50731; ({ const Value t110330[] = {TX(6266), TX(847), TX(6162)}; invoke(t110329, NM(899), SITE(74125), t110330, uint32_t(3)); }); })})}; invoke(t110326, NM(907), SITE(74126), t110327, uint32_t(4)); }); });
(void)({ const Value t110331 = S37_50731; ({ const Value t110332[] = {({ const Value t110333 = Value(function(w7822, "", 0, {a2_50732, c2_50733}, 0)); call(t110333, undefined, nullptr, uint32_t(0)); })}; invoke(t110331, NM(291), SITE(74127), t110332, uint32_t(1)); }); });
(void)({ const Value t110334 = TX(909); set(a2_50732, NM(95), t110334, SITE(74128)); t110334; });
(void)({ const double t110335 = 1.0; set(a2_50732, NM(619), Value(t110335), SITE(74129)); t110335; });
(void)(co_await Each{({ const Value t110336 = a2_50732; ({ const Value t110337[] = {get(S37_50731, NM(0), SITE(74130)), get(S37_50731, NM(88), SITE(74131)), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t110336, NM(898), SITE(74132), t110337, uint32_t(3)); }); })});
if (truthy(({ const Value t110338 = S37_50731; ({ const Value t110339[] = {Value(0.6)}; invoke(t110338, NM(584), SITE(74133), t110339, uint32_t(1)); }); }))) {
{
(void)({ const Value t110340 = S37_50731; ({ const Value t110341[] = {TX(1212), Value((-22.0)), c2_50733}; invoke(t110340, NM(882), SITE(74134), t110341, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110342 = a2_50732; ({ const Value t110343[] = {TX(173), Value(3.0)}; invoke(t110342, NM(902), SITE(74135), t110343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110344 = a2_50732; ({ const Value t110345[] = {TX(1213), ({ const Value t110346 = S37_50731; ({ const Value t110347[] = {Value(8.0), Value(16.0)}; invoke(t110346, NM(97), SITE(74136), t110347, uint32_t(2)); }); }), made(SHAPE(98), {TX(6267)})}; invoke(t110344, NM(902), SITE(74137), t110345, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110348 = a2_50732; ({ const Value t110349[] = {TX(173), Value(2.0)}; invoke(t110348, NM(902), SITE(74138), t110349, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t110350 = a2_50732; ({ const Value t110351[] = {TX(173), Value(3.0)}; invoke(t110350, NM(902), SITE(74139), t110351, uint32_t(2)); }); })});
}
(void)({ const Value t110352 = TX(909); set(a2_50732, NM(95), t110352, SITE(74140)); t110352; });
(void)(co_await Each{({ const Value t110353 = a2_50732; ({ const Value t110354[] = {Value((equal(get(a2_50732, NM(80), SITE(74141)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t110353, NM(904), SITE(74142), t110354, uint32_t(2)); }); })});
co_return undefined;
}
Value w7821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33176
static Sleeper g7853(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50816 = c[0]; 
(void)({ const Value t111072 = S37_50816; ({ const Value t111073[] = {TX(920), add(get(S37_50816, NM(0), SITE(74635)), Value(1.6)), get(S37_50816, NM(88), SITE(74636))}; invoke(t111072, NM(907), SITE(74637), t111073, uint32_t(3)); }); });
Value a2_50817 = ({ const Value t111074 = S37_50816; ({ const Value t111075[] = {TX(674)}; invoke(t111074, NM(900), SITE(74638), t111075, uint32_t(1)); }); });
(void)({ const Value t111076 = TX(684); set(a2_50817, NM(10), t111076, SITE(74639)); t111076; });
(void)(co_await Each{({ const Value t111077 = a2_50817; ({ const Value t111078[] = {Value((num(get(S37_50816, NM(0), SITE(74640))) - 0.4)), get(S37_50816, NM(88), SITE(74641))}; invoke(t111077, NM(898), SITE(74642), t111078, uint32_t(2)); }); })});
(void)({ const double t111079 = 1.0; set(a2_50817, NM(96), Value(t111079), SITE(74643)); t111079; });
Value hit2_50818 = ({ const Value t111080 = S37_50816; ({ const Value t111081[] = {Value(0.35)}; invoke(t111080, NM(584), SITE(74644), t111081, uint32_t(1)); }); }); Value c2_50819 = ({ const Value t111082 = S37_50816; ({ const Value t111083[] = {TX(684), get(a2_50817, NM(0), SITE(74645)), get(S37_50816, NM(88), SITE(74646)), made(SHAPE(1350), {Value(true)})}; invoke(t111082, NM(907), SITE(74647), t111083, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t111084 = a2_50817; ({ const Value t111085[] = {TX(925), Value(1.1)}; invoke(t111084, NM(902), SITE(74648), t111085, uint32_t(2)); }); })});
(void)({ const Value t111086 = ({ 0.0; undefined; }); set(a2_50817, NM(10), t111086, SITE(74649)); t111086; });
(void)({ const bool t111087 = false; set(c2_50819, NM(931), Value(t111087), SITE(74650)); t111087; });
double t_50820 = 0.0;
while ((t_50820 < 1.0)) {
{
(void)(t_50820 = ({ double t111088 = t_50820; (t111088 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t111091 = ({ Value t111090 = add(get(a2_50817, NM(0), SITE(74651)), Value(0.3)); add(t111090, Value(({ double t111089 = t_50820; (t111089 * (truthy(hit2_50818) ? 1.7 : 1.15)); }))); }); set(c2_50819, NM(0), t111091, SITE(74652)); t111091; });
(void)({ const double t111094 = Jmax(0.0, ({ double t111093 = (1.4 + (1.6 * t_50820)); (t111093 - ({ double t111092 = (3.0 * t_50820); (t111092 * t_50820); })); })); set(c2_50819, NM(616), Value(t111094), SITE(74653)); t111094; });
}
}
(void)({ const Value t111095 = S37_50816; ({ const Value t111096[] = {(truthy(hit2_50818) ? TX(921) : TX(957)), Value((-22.0)), c2_50819}; invoke(t111095, NM(882), SITE(74654), t111096, uint32_t(3)); }); });
if (truthy(hit2_50818)) {
{
(void)({ const bool t111097 = true; set(c2_50819, NM(908), Value(t111097), SITE(74655)); t111097; });
(void)(co_await Each{({ const Value t111098 = a2_50817; ({ const Value t111099[] = {TX(781), Value(1.8)}; invoke(t111098, NM(902), SITE(74656), t111099, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t111100 = 0.0; set(c2_50819, NM(616), Value(t111100), SITE(74657)); t111100; });
(void)(co_await Each{({ const Value t111101 = a2_50817; ({ const Value t111102[] = {TX(916), Value(1.4)}; invoke(t111101, NM(902), SITE(74658), t111102, uint32_t(2)); }); })});
if (truthy(({ const Value t111103 = S37_50816; ({ const Value t111104[] = {Value(0.7)}; invoke(t111103, NM(584), SITE(74659), t111104, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t111105 = a2_50817; ({ const Value t111106[] = {Value((num(get(c2_50819, NM(0), SITE(74660))) - 0.3)), get(S37_50816, NM(88), SITE(74661))}; invoke(t111105, NM(898), SITE(74662), t111106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111107 = a2_50817; ({ const Value t111108[] = {TX(778), Value(1.2)}; invoke(t111107, NM(902), SITE(74663), t111108, uint32_t(2)); }); })});
(void)({ const bool t111109 = true; set(c2_50819, NM(908), Value(t111109), SITE(74664)); t111109; });
(void)(co_await Each{({ const Value t111110 = a2_50817; ({ const Value t111111[] = {add(get(S37_50816, NM(0), SITE(74665)), Value(1.1)), get(S37_50816, NM(88), SITE(74666))}; invoke(t111110, NM(898), SITE(74667), t111111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111112 = a2_50817; ({ const Value t111113[] = {TX(173), Value(1.0)}; invoke(t111112, NM(902), SITE(74668), t111113, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t111114 = true; set(c2_50819, NM(908), Value(t111114), SITE(74669)); t111114; });
(void)({ const Value t111115 = S37_50816; ({ const Value t111116[] = {TX(684), get(c2_50819, NM(0), SITE(74670)), get(S37_50816, NM(88), SITE(74671)), Value(90.0)}; invoke(t111115, NM(913), SITE(74672), t111116, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t111117 = a2_50817; invoke(t111117, NM(904), SITE(74673), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7853(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7853(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 34516
Value w7924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75518)), NM(919), SITE(75519));
}
// put 34587
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51091 = c[0]; Value t112352 = c[1]; if (t112352.undef()) t112352 = get(self, NM(0), SITE(75615)); Value x_51092 = t112352; Value t112353 = c[2]; if (t112353.undef()) t112353 = get(self, NM(88), SITE(75616)); Value z_51093 = t112353; 
Value a2_51094 = ({ const Value t112354[] = {self, (equal(Value(kindOf(o_51091)), TX(88)) ? ({ const Value t112355 = self; ({ const Value t112356[] = {o_51091}; invoke(t112355, NM(889), SITE(75617), t112356, uint32_t(1)); }); }) : o_51091), x_51092, z_51093}; construct(G.Actor_1036, t112354, uint32_t(4)); });
(void)({ const Value t112357 = get(self, NM(168), SITE(75618)); ({ const Value t112358[] = {a2_51094}; invoke(t112357, NM(5), SITE(75619), t112358, uint32_t(1)); }); });
return a2_51094;
}
// function 34926
Value w7984(const Call& c) { (void)c;     Value t2_51239 = c[0]; 
return Value(!truthy(get(t2_51239, NM(1484), SITE(76099))));
}
// on13 35124
Value f8032(Value a2_51388, Value b_51389, Value l_51386, Value P14_51380) { 
return ({ const Value t113225 = l_51386; ({ const Value t113226[] = {Value(function(w8033, "", 1, {a2_51388, P14_51380, b_51389}, 2))}; invoke(t113225, NM(8), SITE(76477), t113226, uint32_t(1)); }); });
}
// courier 35385
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value K_51563 = c[0]; Value a2_51564 = c[1]; Value x_51565 = c[2]; Value y_51566 = c[3]; Value m3_51567 = c[4]; Value t_51568 = c[5]; Value line8_51569 = c[6]; 
Value P14_51570 = ({ const Value t113583[] = {K_51563, a2_51564, x_51565, y_51566, m3_51567, line8_51569}; call(G.pen2_1045, undefined, t113583, uint32_t(6)); });
(void)({ const Value t113584 = P14_51570; ({ const Value t113585[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6312)}; invoke(t113584, NM(216), SITE(76735), t113585, uint32_t(5)); }); });
for (Walk t113586(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t113586.next();) { Value q2_51571 = t113586.now();
(void)({ const Value t113587[] = {P14_51570, t_51568, q2_51571, Value(0.12)}; call(G.wheel2_1046, undefined, t113587, uint32_t(4)); });
}
(void)({ const Value t113588 = P14_51570; ({ const Value t113589[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t113590[] = {({ const Value t113591 = get(a2_51564, NM(131), SITE(76736)); truthy(t113591) ? t113591 : TX(6313); })}; call(t_51568, undefined, t113590, uint32_t(1)); })}; invoke(t113588, NM(250), SITE(76737), t113589, uint32_t(2)); }); });
(void)({ const Value t113592 = P14_51570; ({ const Value t113593[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t113594[] = {TX(6314)}; call(t_51568, undefined, t113594, uint32_t(1)); })}; invoke(t113592, NM(250), SITE(76738), t113593, uint32_t(2)); }); });
(void)({ const Value t113595 = P14_51570; ({ const Value t113596[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t113597[] = {TX(6315)}; call(t_51568, undefined, t113597, uint32_t(1)); }), Value(0.05)}; invoke(t113595, NM(204), SITE(76739), t113596, uint32_t(3)); }); });
(void)({ const Value t113598 = P14_51570; ({ const Value t113599[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_51569, Value(0.014)}; invoke(t113598, NM(204), SITE(76740), t113599, uint32_t(3)); }); });
(void)({ const Value t113600 = P14_51570; ({ const Value t113601[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t113602[] = {TX(1037)}; call(t_51568, undefined, t113602, uint32_t(1)); })}; invoke(t113600, NM(250), SITE(76741), t113601, uint32_t(2)); }); });
(void)({ const Value t113603 = P14_51570; ({ const Value t113604[] = {Value(0.4), Value(0.36), Value(0.03), TX(6316), Value(false)}; invoke(t113603, NM(215), SITE(76742), t113604, uint32_t(5)); }); });
return undefined;
}
// bench 35464
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value K_51678 = c[0]; Value a2_51679 = c[1]; Value x_51680 = c[2]; Value y_51681 = c[3]; Value m3_51682 = c[4]; Value t_51683 = c[5]; Value line8_51684 = c[6]; 
Value P14_51685 = ({ const Value t113735[] = {K_51678, a2_51679, x_51680, y_51681, m3_51682, line8_51684}; call(G.pen2_1045, undefined, t113735, uint32_t(6)); }); Value q2_51686 = ({ const Value t113736[] = {TX(6338)}; call(t_51683, undefined, t113736, uint32_t(1)); });
(void)({ const Value t113737 = P14_51685; ({ const Value t113738[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_51686}; invoke(t113737, NM(212), SITE(76795), t113738, uint32_t(5)); }); });
(void)({ const Value t113739 = P14_51685; ({ const Value t113740[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_51686, Value(0.06)}; invoke(t113739, NM(204), SITE(76796), t113740, uint32_t(3)); }); });
(void)({ const Value t113741 = P14_51685; ({ const Value t113742[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_51686, Value(0.06)}; invoke(t113741, NM(204), SITE(76797), t113742, uint32_t(3)); }); });
return undefined;
}
// cone 35513
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value K_51786 = c[0]; Value a2_51787 = c[1]; Value x_51788 = c[2]; Value y_51789 = c[3]; Value m3_51790 = c[4]; Value t_51791 = c[5]; Value line8_51792 = c[6]; 
return ({ const Value t113828 = ({ const Value t113827[] = {K_51786, a2_51787, x_51788, y_51789, m3_51790, line8_51792}; call(G.pen2_1045, undefined, t113827, uint32_t(6)); }); ({ const Value t113829[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t113830[] = {TX(6342)}; call(t_51791, undefined, t113830, uint32_t(1)); })}; invoke(t113828, NM(250), SITE(76831), t113829, uint32_t(2)); }); });
}
// flash 35668
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value K_51946 = c[0]; Value a2_51947 = c[1]; Value x_51948 = c[2]; Value y_51949 = c[3]; Value m3_51950 = c[4]; 
double u_51951 = ({ Value t114108 = get(a2_51947, NM(104), SITE(76984)); Jmod(num(t114108), num(({ const Value t114107 = get(a2_51947, NM(276), SITE(76985)); truthy(t114107) ? t114107 : Value(1.1); }))); });
if ((u_51951 < 0.09)) {
{
Value P14_51952 = ({ const Value t114109[] = {K_51946, a2_51947, x_51948, y_51949, m3_51950}; call(G.pen2_1045, undefined, t114109, uint32_t(5)); });
(void)({ const Value t114110 = P14_51952; ({ const Value t114111[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t114112 = K_51946; ({ const Value t114113[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t114112, NM(198), SITE(76986), t114113, uint32_t(2)); }); }), Value(false)}; invoke(t114110, NM(215), SITE(76987), t114111, uint32_t(5)); }); });
}
}
return undefined;
}
// frisbee 35730
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value K_52018 = c[0]; Value a2_52019 = c[1]; Value x_52020 = c[2]; Value y_52021 = c[3]; Value m3_52022 = c[4]; Value t_52023 = c[5]; 
return ({ const Value t114212 = ({ const Value t114211[] = {K_52018, a2_52019, x_52020, y_52021, m3_52022}; call(G.pen2_1045, undefined, t114211, uint32_t(5)); }); ({ const Value t114213[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t114214[] = {TX(952)}; call(t_52023, undefined, t114214, uint32_t(1)); })}; invoke(t114212, NM(216), SITE(77042), t114213, uint32_t(5)); }); });
}
// h4 36955
Value f8176(double e2_52240, double j_52241, Value w_52228, Value p_52227) { Globals& G = *now_; if (missing(j_52241)) j_52241 = 0.0; 
return ({ const Value t114993[] = {get(w_52228, NM(86), SITE(77659)), Value((1950.0 + e2_52240)), get(p_52227, NM(97), SITE(77660)), Value(j_52241)}; call(G.hash_29, undefined, t114993, uint32_t(4)); });
}
// formsOf 37973
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value i_52386 = c[0]; 
return ({ const Value t115280 = G.kept2_1089; const Value t115281 = i_52386; Value t115279 = element(t115280, t115281); if (t115279.none()) { t115279 = ({ const Value t115283 = ({ const Value t115282 = element(G.FORMS_1088, i_52386); truthy(t115282) ? t115282 : Value(array()); }); ({ const Value t115284[] = {Value(function(w8207, "", 1, {i_52386}, 2))}; invoke(t115283, NM(41), SITE(77954), t115284, uint32_t(1)); }); }); put(t115280, t115281, t115279); } t115279; });
}
// room 38103
Value w8214(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_52418 = 0.0;
for (Walk t115330(({ const Value t115331 = G.kept3_1100; invoke(t115331, NM(1277), SITE(77967), nullptr, uint32_t(0)); })); t115330.next();) { Value m3_52419 = t115330.now();
(void)(sum5_52418 = ({ double t115333 = sum5_52418; (t115333 + (truthy(m3_52419) ? (({ Value t115332 = get(get(m3_52419, NM(241), SITE(77968)), NM(51), SITE(77969)); (num(t115332) * num(get(get(m3_52419, NM(241), SITE(77970)), NM(344), SITE(77971)))); }) * 8.0) : 0.0)); }));
}
for (Walk t115334(G.kept3_1100); t115334.next();) { const Value t115335 = listOf(t115334.now()); Value k_52420 = element(t115335, 0.0); Value m3_52421 = element(t115335, 1.0);
{
if (({ double t115336 = sum5_52418; (t115336 <= G.ROOM2_1102); })) {
break;
}
if (truthy(({ const Value t115337 = m3_52421; !truthy(t115337) ? t115337 : Value(less(get(G.kept3_1100, NM(160), SITE(77972)), Value(1.0), 1)); }))) {
{
(void)(sum5_52418 = ({ double t115339 = sum5_52418; (t115339 - (({ Value t115338 = get(get(m3_52421, NM(241), SITE(77973)), NM(51), SITE(77974)); (num(t115338) * num(get(get(m3_52421, NM(241), SITE(77975)), NM(344), SITE(77976)))); }) * 8.0)); }));
(void)({ Value t115342 = get(m3_52421, NM(241), SITE(77979)); ({ const double t115341 = ({ const double t115340 = 0.0; set(get(m3_52421, NM(289), SITE(77977)), NM(51), Value(t115340), SITE(77978)); t115340; }); set(t115342, NM(51), Value(t115341), SITE(77980)); t115341; }); });
if (truthy(get(m3_52421, NM(1007), SITE(77981)))) {
(void)({ const double t115343 = 0.0; set(get(m3_52421, NM(1007), SITE(77982)), NM(51), Value(t115343), SITE(77983)); t115343; });
}
(void)({ const Value t115344 = G.kept3_1100; ({ const Value t115345[] = {k_52420}; invoke(t115344, NM(476), SITE(77984), t115345, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// moveTo 41695
Value w8265(const Call& c) { (void)c;   Box* ox_52662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_52663 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_52658 = c.fn->held_()[2]; const Value B12_52660 = c.fn->held_()[3]; const Value P14_52661 = c.fn->held_()[4];  Value x_52679 = c[0]; Value y_52680 = c[1]; 
(void)({ Value t115844 = add(x_52679, ox_52662->v); f8264(t115844, add(y_52680, oy_52663->v), B12_52660, P14_52661); });
(void)({ const Value t115845 = p_52658; ({ const Value t115846[] = {add(x_52679, ox_52662->v), add(y_52680, oy_52663->v)}; invoke(t115845, NM(148), SITE(78209), t115846, uint32_t(2)); }); });
return undefined;
}
// pan 43264
Value w8360(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan_1392;
}
// area5 43466
Value f8423(Value p_52936, Value f3_52937, Value o_52938, Value out8_52909) { Globals& G = *now_; if (missing(o_52938)) o_52938 = Value(object()); 
Value a2_52939 = Value(1000000000000.0); Value b_52940 = Value((-1000000000000.0));
for (Walk t116427(p_52936); t116427.next();) { Value q2_52941 = t116427.now();
{
(void)(a2_52939 = ({ const Value t116428[] = {a2_52939, element(q2_52941, 0.0)}; call(G.min9_1187, undefined, t116428, uint32_t(2)); }));
(void)(b_52940 = ({ const Value t116429[] = {b_52940, element(q2_52941, 0.0)}; call(G.max9_1188, undefined, t116429, uint32_t(2)); }));
}
}
(void)({ const Value t116430 = out8_52909; ({ const Value t116431[] = {({ Obj* t116432 = object(8); t116432->put(NM(104), TX(1732)); t116432->put(NM(584), p_52936); t116432->put(NM(166), (equal(Value(kindOf(f3_52937)), TX(1736)) ? listed({f3_52937, f3_52937, f3_52937}) : f3_52937)); t116432->put(NM(75), a2_52939); t116432->put(NM(76), b_52940); t116432->put(NM(192), Value(0.0)); t116432->put(NM(429), Value(0.0)); copyInto(t116432, o_52938); Value{t116432}; })}; invoke(t116430, NM(5), SITE(78588), t116431, uint32_t(1)); }); });
return undefined;
}
Value w8423(const Call& c) { (void)c; const Value out8_52909 = c.fn->held_()[0]; return Value(f8423(c[0], c[1], c[2], out8_52909)); }
// now2 44500
Value w8539(const Call& c) { (void)c;      
return ({ const Value t117690 = global(NM(1009), SITE(78742)); invoke(t117690, NM(919), SITE(78743), nullptr, uint32_t(0)); });
}
// draw 46528
Value w8646(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54360 = c.fn->held_()[0]; const Value e_54363 = c.fn->held_()[1];   
return ({ const Value t119604 = self; ({ const Value t119605[] = {K_54360, e_54363}; invoke(t119604, NM(920), SITE(80545), t119605, uint32_t(2)); }); });
}
// function 48838
Value w8860(const Call& c) { (void)c;   const Value p_55872 = c.fn->held_()[0];  const Value t122999 = listOf(c[0]); Value a2_55873 = element(t122999, 0.0); Value r_55874 = element(t122999, 1.0); 
(void)({ const Value t123000 = p_55872; ({ const Value t123001[] = {a2_55873, Value((-num(r_55874))), Value(0.028), Value((num(r_55874) * 2.0)), TX(3789)}; invoke(t123000, NM(108), SITE(83093), t123001, uint32_t(5)); }); });
(void)({ const Value t123002 = p_55872; ({ const Value t123003[] = {listed({listed({add(a2_55873, Value(0.009)), Value((-num(r_55874)))}), listed({add(a2_55873, Value(0.009)), r_55874})}), TX(1618), Value(0.004)}; invoke(t123002, NM(168), SITE(83094), t123003, uint32_t(3)); }); });
(void)({ const Value t123004 = p_55872; ({ const Value t123005[] = {listed({listed({add(a2_55873, Value(0.019)), Value((-num(r_55874)))}), listed({add(a2_55873, Value(0.019)), r_55874})}), TX(1618), Value(0.004)}; invoke(t123004, NM(168), SITE(83095), t123005, uint32_t(3)); }); });
return undefined;
}
// function 49029
Value w8883(const Call& c) { (void)c;   const Value G15_55905 = c.fn->held_()[0]; const Value p_55904 = c.fn->held_()[1]; const Value hx7_55909 = c.fn->held_()[2]; const Value hy2_55910 = c.fn->held_()[3]; const double a2_55911 = num(c.fn->held_()[4]);  Value p3_55916 = c[0]; 
return f8880(Value(function(w8884, "", 1, {G15_55905}, 2)), p_55904, hx7_55909, hy2_55910, G15_55905, a2_55911);
}
// warbird 49036
Value w8885(const Call& c) { (void)c;     Value p_55920 = c[0]; Value G15_55921 = c[1]; Value t123083 = c[2]; if (t123083.undef()) t123083 = Value(0.0); Value pitch_55922 = t123083; Value t123084 = c[3]; if (t123084.undef()) t123084 = Value(0.0); Value j_55923 = t123084; Value t123085 = c[4]; if (t123085.undef()) t123085 = Value(object()); Value o_55924 = t123085; 
return ({ const Value t123086 = p_55920; ({ const Value t123087[] = {Value(0.0), get(G15_55921, NM(108), SITE(83133)), Value(function(w8886, "", 1, {G15_55921, j_55923, o_55924}, 2)), pitch_55922}; invoke(t123086, NM(410), SITE(83134), t123087, uint32_t(4)); }); });
}
// shore 51433
Value w9015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56490 = c[0]; Value z_56491 = c[1]; Value h4_56492 = c[2]; 
Value w_56493 = get(self, NM(30), SITE(83893));
if ((({ Value t124209 = get(self, NM(1122), SITE(83894)); equal(t124209, ({ 0.0; undefined; })); }) || (std::fabs((num(X_56490) - num(get(self, NM(1122), SITE(83895))))) > 2000.0))) {
{
(void)({ const Value t124210 = X_56490; set(self, NM(1122), t124210, SITE(83896)); t124210; });
Value l_56494 = ({ const Value t124211 = w_56493; ({ const Value t124212[] = {Value((num(X_56490) - 5200.0)), add(X_56490, Value(5200.0)), TX(165)}; invoke(t124211, NM(73), SITE(83897), t124212, uint32_t(3)); }); });
(void)({ const Value t124215 = ({ const Value t124213 = l_56494; ({ const Value t124214[] = {Value(function(w9016, "", 1, {}, 2))}; invoke(t124213, NM(4), SITE(83898), t124214, uint32_t(1)); }); }); set(self, NM(1553), t124215, SITE(83899)); t124215; });
(void)({ const Value t124218 = ({ const Value t124216 = l_56494; ({ const Value t124217[] = {Value(function(w9017, "", 1, {}, 2))}; invoke(t124216, NM(4), SITE(83900), t124217, uint32_t(1)); }); }); set(self, NM(161), t124218, SITE(83901)); t124218; });
}
}
if (truthy(({ const bool t124219 = less(z_56491, Value(620.0), 0); !t124219 ? Value(t124219) : get(get(w_56493, NM(63), SITE(83902)), NM(827), SITE(83903)); }))) {
for (Walk t124220(get(self, NM(1553), SITE(83904))); t124220.next();) { Value i_56497 = t124220.now();
{
double q2_56498 = (1.0 - num(({ const Value t124221[] = {Value(std::fabs((num(X_56490) - num(get(i_56497, NM(64), SITE(83905)))))), Value(330.0), Value(760.0)}; call(G.ease_28, undefined, t124221, uint32_t(3)); })));
if ((q2_56498 > 0.0)) {
(void)(h4_56492 = ({ const Value t124222[] = {h4_56492, Value(({ Value t124226 = h4_56492; Jmin(num(t124226), ({ double t124225 = (num(({ const Value t124223 = w_56493; ({ const Value t124224[] = {get(i_56497, NM(64), SITE(83906))}; invoke(t124223, NM(344), SITE(83907), t124224, uint32_t(1)); }); })) - 2.2); (t124225 - (num(z_56491) * 0.0155)); })); })), Value(q2_56498)}; call(G.mix_26, undefined, t124222, uint32_t(3)); }));
}
}
}
}
return h4_56492;
}
// stage 51519
Value w9022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_56556 = c[0]; Value eye3_56557 = c[1]; 
if (truthy(({ Value t124385; t124385 = ({ const Value t124386 = get(get(get(self, NM(30), SITE(84007)), NM(63), SITE(84008)), NM(336), SITE(84009)); if (t124386.none()) goto L124384; ({ const Value t124387[] = {get(i_56556, NM(149), SITE(84010))}; invoke(t124386, NM(249), SITE(84011), t124387, uint32_t(1)); }); }); L124384: t124385; }))) {
{
Value m4_56560 = ({ const Value t124389 = self; Value t124388 = get(t124389, NM(2787), SITE(84012)); if (!truthy(t124388)) { t124388 = construct(global(NM(375), SITE(84014)), nullptr, uint32_t(0)); set(t124389, NM(2787), t124388, SITE(84013)); } t124388; });
Value g2_56561 = ({ const Value t124390 = m4_56560; ({ const Value t124391[] = {get(i_56556, NM(64), SITE(84015))}; invoke(t124390, NM(159), SITE(84016), t124391, uint32_t(1)); }); });
if (!truthy(g2_56561)) {
{
Value H6_56562 = add(({ const Value t124392 = get(self, NM(30), SITE(84017)); ({ const Value t124393[] = {get(i_56556, NM(64), SITE(84018))}; invoke(t124392, NM(344), SITE(84019), t124393, uint32_t(1)); }); }), eye3_56557); Value tan_56563 = Value(function(w9023, "tan", 1, {i_56556, H6_56562, self}, 2));
Value z_56564 = Value((less(get(i_56556, NM(88), SITE(84020)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_56566 = get(i_56556, NM(88), SITE(84021));
for (; ({ Value t124395 = q2_56566; less(t124395, z_56564, 1); }); (void)(q2_56566 = Value((num(q2_56566) * 0.94)))) {
{
bool ok2_56567 = true;
{ double p_56568 = 53.0;
for (; (({ double t124397 = p_56568; (t124397 < (num(q2_56566) - 1.0)); }) && ok2_56567); (void)(p_56568 = (p_56568 * 1.06))) {
if (({ Value t124400 = ({ const Value t124398[] = {Value(p_56568)}; call(tan_56563, undefined, t124398, uint32_t(1)); }); less(t124400, add(({ const Value t124399[] = {q2_56566}; call(tan_56563, undefined, t124399, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_56567 = false);
}
} }
if (ok2_56567) {
{
(void)(z_56564 = q2_56566);
break;
}
}
}
} }
if (less(get(m4_56560, NM(160), SITE(84022)), Value(300.0), 1)) {
(void)({ const Value t124401 = m4_56560; invoke(t124401, NM(161), SITE(84023), nullptr, uint32_t(0)); });
}
(void)({ const Value t124402 = m4_56560; ({ const Value t124403[] = {get(i_56556, NM(64), SITE(84024)), (g2_56561 = ({ Obj* t124404 = object(2); copyInto(t124404, i_56556); t124404->put(NM(88), z_56564); Value{t124404}; }))}; invoke(t124402, NM(162), SITE(84025), t124403, uint32_t(2)); }); });
}
}
return g2_56561;
}
}
if (((!truthy(get(get(get(self, NM(30), SITE(84026)), NM(63), SITE(84027)), NM(585), SITE(84028))) || equal(get(i_56556, NM(149), SITE(84029)), TX(174))) || less(get(i_56556, NM(88), SITE(84030)), Value(130.0), 0))) {
return i_56556;
}
Value m3_56558 = ({ const Value t124406 = self; Value t124405 = get(t124406, NM(2787), SITE(84031)); if (!truthy(t124405)) { t124405 = construct(global(NM(375), SITE(84033)), nullptr, uint32_t(0)); set(t124406, NM(2787), t124405, SITE(84032)); } t124405; });
Value g_56559 = ({ const Value t124407 = m3_56558; ({ const Value t124408[] = {get(i_56556, NM(64), SITE(84034))}; invoke(t124407, NM(159), SITE(84035), t124408, uint32_t(1)); }); });
if (!truthy(g_56559)) {
{
Value z_56569 = undefined; Value what_56570 = get(i_56556, NM(149), SITE(84036));
Value H6_56571 = add(({ const Value t124409 = get(self, NM(30), SITE(84037)); ({ const Value t124410[] = {get(i_56556, NM(64), SITE(84038))}; invoke(t124409, NM(344), SITE(84039), t124410, uint32_t(1)); }); }), eye3_56557); Value tan_56572 = Value(function(w9024, "tan", 1, {i_56556, H6_56571, self}, 2)); Value tall_56573 = ({ const Value t124416 = ({ const Value t124415 = ({ Value t124412; t124412 = ({ const Value t124413 = get(get(get(self, NM(30), SITE(84040)), NM(63), SITE(84041)), NM(981), SITE(84042)); if (t124413.none()) goto L124411; element(t124413, get(i_56556, NM(149), SITE(84043))); }); L124411: t124412; }); truthy(t124415) ? t124415 : ({ Value t124414 = made(SHAPE(1486), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t124414, get(i_56556, NM(149), SITE(84044))); }); }); truthy(t124416) ? t124416 : Value(60.0); });
{ Value q2_56580 = get(i_56556, NM(88), SITE(84045));
for (; ({ Value t124418 = q2_56580; less(t124418, Value(Jmax(120.0, (num(get(i_56556, NM(88), SITE(84046))) * 0.36))), 3); }); (void)(q2_56580 = Value((num(q2_56580) * 0.93)))) {
if (f9025(q2_56580, tall_56573, tan_56572)) {
{
(void)(z_56569 = q2_56580);
break;
}
}
} }
if (!truthy(z_56569)) {
{
{ double q2_56581 = 140.0;
for (; (q2_56581 >= 60.0); (void)(q2_56581 = (q2_56581 * 0.95))) {
if (f9025(Value(q2_56581), Value(2.0), tan_56572)) {
{
(void)(z_56569 = Value(q2_56581));
(void)(what_56570 = (less(({ const Value t124420[] = {get(get(self, NM(30), SITE(84047)), NM(86), SITE(84048)), Value(990.0), get(i_56556, NM(86), SITE(84049))}; call(G.hash_29, undefined, t124420, uint32_t(3)); }), Value(0.75), 0) ? TX(6749) : TX(1781)));
break;
}
}
} }
}
}
if (less(get(m3_56558, NM(160), SITE(84050)), Value(300.0), 1)) {
(void)({ const Value t124421 = m3_56558; invoke(t124421, NM(161), SITE(84051), nullptr, uint32_t(0)); });
}
(void)({ const Value t124422 = m3_56558; ({ const Value t124423[] = {get(i_56556, NM(64), SITE(84052)), (g_56559 = ({ Obj* t124424 = object(3); copyInto(t124424, i_56556); t124424->put(NM(88), ({ const Value t124425 = z_56569; truthy(t124425) ? t124425 : get(i_56556, NM(88), SITE(84053)); })); t124424->put(NM(149), (truthy(z_56569) ? what_56570 : get(i_56556, NM(149), SITE(84054)))); Value{t124424}; }))}; invoke(t124422, NM(162), SITE(84055), t124423, uint32_t(2)); }); });
}
}
return g_56559;
}
// boulder 51655
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56653 = c[0]; 
Value l_56654 = Value(array()); Value c2_56655 = Value(array());
{ double i_56656 = 0.0;
for (; (i_56656 <= 7.0); (i_56656 = (i_56656 + 1.0))) {
{
double a2_56657 = (M_PI * (1.0 - (i_56656 / 7.0))); double r_56658 = (0.84 + (0.22 * num(({ const Value t124554[] = {s2_56653, Value(i_56656)}; call(G.hash_29, undefined, t124554, uint32_t(2)); })))); Value p_56659 = listed({Value(((std::cos(a2_56657) * r_56658) * (1.0 + (0.3 * num(({ const Value t124555[] = {s2_56653, Value(20.0)}; call(G.hash_29, undefined, t124555, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_56657), 0.72) * r_56658) * (0.7 + (0.2 * num(({ const Value t124556[] = {s2_56653, Value(21.0)}; call(G.hash_29, undefined, t124556, uint32_t(2)); })))))))});
(void)({ const Value t124557 = l_56654; ({ const Value t124558[] = {p_56659}; invoke(t124557, NM(5), SITE(84131), t124558, uint32_t(1)); }); });
if (((i_56656 > 1.0) && (i_56656 < 7.0))) {
(void)({ const Value t124559 = c2_56655; ({ const Value t124560[] = {p_56659}; invoke(t124559, NM(5), SITE(84132), t124560, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t124566 = listed({({ Arr* t124561 = array(2); spread(t124561, c2_56655); spread(t124561, ({ const Value t124564 = ({ const Value t124563 = ({ const Value t124562 = c2_56655; invoke(t124562, NM(197), SITE(84133), nullptr, uint32_t(0)); }); invoke(t124563, NM(187), SITE(84134), nullptr, uint32_t(0)); }); ({ const Value t124565[] = {Value(function(w9035, "", 2, {s2_56653}, 2))}; invoke(t124564, NM(41), SITE(84135), t124565, uint32_t(1)); }); })); Value{t124561}; })}); set(l_56654, NM(209), t124566, SITE(84136)); t124566; });
return l_56654;
}
// cypress 56002
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value P14_56846 = c[0]; Value a2_56847 = c[1]; Value b_56848 = c[2]; Value h4_56849 = c[3]; Value t124924 = c[4]; if (t124924.undef()) t124924 = Value(0.0); Value n3_56850 = t124924; 
double w_56851 = (num(h4_56849) * (0.085 + (0.02 * double(i32(num(n3_56850)) & i32(1.0))))); double N8_56852 = (((num(h4_56849) * num(get(P14_56846, NM(200), SITE(84319)))) > 40.0) ? 14.0 : 6.0); Value L__56854 = Value(array()); Value R__56855 = Value(array());
{ double e_56857 = 0.0;
for (; (e_56857 <= N8_56852); (e_56857 = (e_56857 + 1.0))) {
{
double u_56858 = (e_56857 / N8_56852);
(void)({ const Value t124926 = L__56854; ({ const Value t124927[] = {listed({Value((num(a2_56847) - f9077(u_56858, w_56851, n3_56850))), add(b_56848, Value((num(h4_56849) * u_56858)))})}; invoke(t124926, NM(5), SITE(84320), t124927, uint32_t(1)); }); });
(void)({ const Value t124928 = R__56855; ({ const Value t124929[] = {listed({add(a2_56847, Value((f9077(u_56858, w_56851, n3_56850) * 0.97))), add(b_56848, Value((num(h4_56849) * u_56858)))})}; invoke(t124928, NM(954), SITE(84321), t124929, uint32_t(1)); }); });
}
} }
(void)({ const Value t124930 = P14_56846; ({ const Value t124931[] = {Value((num(a2_56847) - 0.16)), Value((num(b_56848) - 0.2)), Value(0.32), Value((num(h4_56849) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t124930, NM(212), SITE(84322), t124931, uint32_t(6)); }); });
(void)({ const Value t124932 = P14_56846; ({ const Value t124933[] = {({ Arr* t124934 = array(2); spread(t124934, L__56854); spread(t124934, R__56855); Value{t124934}; }), ({ const Value t124935 = get(P14_56846, NM(968), SITE(84323)); ({ const Value t124936[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t124935, NM(253), SITE(84324), t124936, uint32_t(2)); }); })}; invoke(t124932, NM(211), SITE(84325), t124933, uint32_t(2)); }); });
(void)({ const Value t124937 = P14_56846; ({ const Value t124938[] = {({ Arr* t124939 = array(3); t124939->push(listed({add(a2_56847, Value((w_56851 * 0.1))), add(b_56848, Value((num(h4_56849) * 0.97)))})); spread(t124939, R__56855); t124939->push(listed({add(a2_56847, Value((w_56851 * 0.1))), b_56848})); Value{t124939}; }), Value(0.16)}; invoke(t124937, NM(218), SITE(84326), t124938, uint32_t(2)); }); });
if ((N8_56852 > 6.0)) {
{
Value l_56859 = Value(array()); Value d_56860 = Value(array());
{ double e_56861 = 0.0;
for (; (e_56861 < 26.0); (e_56861 = (e_56861 + 1.0))) {
{
double u_56862 = (0.05 + ((0.84 * num(({ double t124942 = e_56861; add(Value(t124942), ({ const Value t124941[] = {n3_56850, Value(e_56861), Value(6.0)}; call(G.hash_29, undefined, t124941, uint32_t(3)); })); }))) / 26.0)); Value x_56863 = add(a2_56847, Value(({ double t124944 = (f9077(u_56862, w_56851, n3_56850) * 1.5); (t124944 * (num(({ const Value t124943[] = {n3_56850, Value(e_56861), Value(7.0)}; call(G.hash_29, undefined, t124943, uint32_t(3)); })) - 0.5)); }))); double s2_56864 = (w_56851 * (0.16 + (0.14 * num(({ const Value t124945[] = {n3_56850, Value(e_56861), Value(8.0)}; call(G.hash_29, undefined, t124945, uint32_t(3)); })))));
(void)({ const Value t124946 = (truthy(double(i32(e_56861) & i32(1.0))) ? l_56859 : d_56860); ({ const Value t124947[] = {listed({listed({Value((num(x_56863) - s2_56864)), add(b_56848, Value((num(h4_56849) * u_56862)))}), listed({x_56863, add(add(b_56848, Value((num(h4_56849) * u_56862))), Value((s2_56864 * 1.1)))}), listed({add(x_56863, Value(s2_56864)), Value((num(add(b_56848, Value((num(h4_56849) * u_56862)))) - (s2_56864 * 0.2)))})})}; invoke(t124946, NM(5), SITE(84327), t124947, uint32_t(1)); }); });
}
} }
(void)({ const Value t124948 = P14_56846; ({ const Value t124949[] = {d_56860, ({ const Value t124950 = get(P14_56846, NM(968), SITE(84328)); ({ const Value t124951[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t124950, NM(198), SITE(84329), t124951, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_56846, NM(200), SITE(84330))))))}; invoke(t124948, NM(213), SITE(84331), t124949, uint32_t(3)); }); });
(void)({ const Value t124952 = P14_56846; ({ const Value t124953[] = {l_56859, ({ const Value t124954 = get(P14_56846, NM(968), SITE(84332)); ({ const Value t124955[] = {({ const Value t124956 = get(get(P14_56846, NM(968), SITE(84333)), NM(154), SITE(84334)); ({ const Value t124957[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t124956, NM(237), SITE(84335), t124957, uint32_t(1)); }); }), Value(0.4)}; invoke(t124954, NM(198), SITE(84336), t124955, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_56846, NM(200), SITE(84337))))))}; invoke(t124952, NM(213), SITE(84338), t124953, uint32_t(3)); }); });
}
}
return undefined;
}
// low3 58843
Value w9372(const Call& c) { (void)c;     Value g_58356 = c[0]; Value w_58357 = c[1]; 
(void)({ const Value t128530 = listed({listed({Value(((-0.1) * num(w_58357))), Value(0.0)}), listed({Value(((-0.7) * num(w_58357))), Value(0.34)}), listed({Value(((-0.62) * num(w_58357))), Value(0.68)}), listed({Value(((-0.2) * num(w_58357))), Value(0.95)}), listed({Value((0.24 * num(w_58357))), Value(1.0)}), listed({Value((0.66 * num(w_58357))), Value(0.7)}), listed({Value((0.72 * num(w_58357))), Value(0.36)}), listed({Value((0.1 * num(w_58357))), Value(0.0)})}); set(g_58356, NM(312), t128530, SITE(86539)); t128530; });
return g_58356;
}
// bighorns 60025
Value w9462(const Call& c) { (void)c;     Value K_58902 = c[0]; Value q2_58903 = c[1]; Value T4_58904 = c[2]; 
(void)({ const Value t130234 = K_58902; ({ const Value t130235[] = {q2_58903, TX(6986), made(SHAPE(1154), {Value(double(i32((2.0 + (num(({ const Value t130236 = T4_58904; ({ const Value t130237[] = {Value(1.0)}; invoke(t130236, NM(108), SITE(87580), t130237, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(6987), TX(6988)}), listed({TX(6989), TX(6963)})})})}; invoke(t130234, NM(1429), SITE(87581), t130235, uint32_t(3)); }); });
return undefined;
}
// dogs 60089
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value K_58963 = c[0]; Value q2_58964 = c[1]; Value T4_58965 = c[2]; 
Value P14_58966 = ({ const Value t130373[] = {K_58963, q2_58964, T4_58965}; call(G.straight_1767, undefined, t130373, uint32_t(3)); });
Value lies3_58967 = (less(({ const Value t130377 = T4_58965; ({ const Value t130378[] = {Value(1.0)}; invoke(t130377, NM(108), SITE(87691), t130378, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t130374[] = {K_58963, ({ const Value t130375 = T4_58965; ({ const Value t130376[] = {Value(5.0)}; invoke(t130375, NM(108), SITE(87690), t130376, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1762, undefined, t130374, uint32_t(4)); }));
(void)({ const Value t130379[] = {K_58963, lies3_58967, Value(function(w9475, "", 0, {K_58963, P14_58966, q2_58964, T4_58965}, 2))}; call(G.shown_1763, undefined, t130379, uint32_t(3)); });
if (less(lies3_58967, Value(0.985), 0)) {
{
double u_58968 = Jmod(num(({ double t130382 = (num(get(K_58963, NM(105), SITE(87692))) / 30.0); add(Value(t130382), ({ const Value t130380 = T4_58965; ({ const Value t130381[] = {Value(3.0)}; invoke(t130380, NM(108), SITE(87693), t130381, uint32_t(1)); }); })); })), 2.0); double go4_58969 = (((u_58968 < 1.0) ? u_58968 : (2.0 - u_58968)) * 34.0); double dir_58970 = ((u_58968 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t130383[] = {K_58963, Value((1.0 - num(lies3_58967))), Value(function(w9476, "", 0, {K_58963, q2_58964, Value(go4_58969), Value(dir_58970)}, 2))}; call(G.shown_1763, undefined, t130383, uint32_t(3)); });
}
}
return undefined;
}
// function 60092
Value w9475(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58963 = c.fn->held_()[0]; const Value P14_58966 = c.fn->held_()[1]; const Value q2_58964 = c.fn->held_()[2]; const Value T4_58965 = c.fn->held_()[3];   
(void)({ const Value t130384[] = {K_58963, P14_58966, Value(0.0), get(q2_58964, NM(92), SITE(87694))}; call(G.lyingDog_1772, undefined, t130384, uint32_t(4)); });
if (less(({ const Value t130385 = T4_58965; ({ const Value t130386[] = {Value(2.0)}; invoke(t130385, NM(108), SITE(87695), t130386, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t130387[] = {K_58963, P14_58966, Value(2.4), add(get(q2_58964, NM(92), SITE(87696)), Value(1.0))}; call(G.lyingDog_1772, undefined, t130387, uint32_t(4)); });
}
return undefined;
}
// function 60586
Value w9533(const Call& c) { (void)c;   const Value f3_59271 = c.fn->held_()[0];  Value __59272 = c[0]; Value i_59273 = c[1]; 
return ({ const Value t131089[] = {add(i_59273, Value(1.0))}; call(f3_59271, undefined, t131089, uint32_t(1)); });
}
// function 61180
Value w9576(const Call& c) { (void)c;   const double X_59445 = num(c.fn->held_()[0]); const Value G15_59435 = c.fn->held_()[1];  Value q2_59451 = c[0]; 
return Value((((equal(get(q2_59451, NM(9), SITE(88274)), TX(165)) && less(get(q2_59451, NM(88), SITE(88275)), Value(135.0), 0)) && ({ Value t131358 = add(Value(X_59445), G15_59435); less(t131358, Value((num(get(q2_59451, NM(64), SITE(88276))) - 34.0)), 1); })) && less(Value(X_59445), add(get(q2_59451, NM(64), SITE(88277)), Value(40.0)), 0)));
}
// beds 62399
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value K_59654 = c[0]; Value P14_59655 = c[1]; Value l_59656 = c[2]; Value q2_59657 = c[3]; Value t131639 = c[4]; if (t131639.undef()) t131639 = Value(6.0); Value n3_59658 = t131639; Value t131640 = c[5]; if (t131640.undef()) t131640 = Value(0.3); Value al_59659 = t131640; 
(void)({ const Value t131641 = P14_59655; ({ const Value t131642[] = {l_59656, ({ const Value t131643 = K_59654; ({ const Value t131644[] = {q2_59657, Value(0.3)}; invoke(t131643, NM(253), SITE(88446), t131644, uint32_t(2)); }); })}; invoke(t131641, NM(211), SITE(88447), t131642, uint32_t(2)); }); });
Value xs_59660 = ({ const Value t131645 = l_59656; ({ const Value t131646[] = {Value(function(w9649, "", 1, {}, 2))}; invoke(t131645, NM(41), SITE(88448), t131646, uint32_t(1)); }); }); Value ys_59661 = ({ const Value t131647 = l_59656; ({ const Value t131648[] = {Value(function(w9650, "", 1, {}, 2))}; invoke(t131647, NM(41), SITE(88449), t131648, uint32_t(1)); }); }); double a2_59662 = num(({ const Value t131649 = global(NM(39), SITE(88450)); ({ Arr* t131650 = array(1); spread(t131650, xs_59660); const Value t131650r = invoke(t131649, NM(259), SITE(88451), t131650->a, uint32_t(t131650->n)); keep(t131650); t131650r; }); })); double b_59663 = num(({ const Value t131651 = global(NM(39), SITE(88452)); ({ Arr* t131652 = array(1); spread(t131652, xs_59660); const Value t131652r = invoke(t131651, NM(260), SITE(88453), t131652->a, uint32_t(t131652->n)); keep(t131652); t131652r; }); })); double y02_59664 = num(({ const Value t131653 = global(NM(39), SITE(88454)); ({ Arr* t131654 = array(1); spread(t131654, ys_59661); const Value t131654r = invoke(t131653, NM(259), SITE(88455), t131654->a, uint32_t(t131654->n)); keep(t131654); t131654r; }); })); double y12_59665 = num(({ const Value t131655 = global(NM(39), SITE(88456)); ({ Arr* t131656 = array(1); spread(t131656, ys_59661); const Value t131656r = invoke(t131655, NM(260), SITE(88457), t131656->a, uint32_t(t131656->n)); keep(t131656); t131656r; }); })); Value c2_59666 = get(K_59654, NM(110), SITE(88458));
(void)({ const Value t131657 = c2_59666; invoke(t131657, NM(54), SITE(88459), nullptr, uint32_t(0)); });
(void)({ const Value t131658 = P14_59655; ({ const Value t131659[] = {l_59656}; invoke(t131658, NM(210), SITE(88460), t131659, uint32_t(1)); }); });
(void)({ const Value t131660 = c2_59666; invoke(t131660, NM(262), SITE(88461), nullptr, uint32_t(0)); });
{ double e_59669 = 0.0;
for (; less(Value(e_59669), n3_59658, 0); (e_59669 = (e_59669 + 1.0))) {
{
double u_59670 = (({ double t131663 = e_59669; (t131663 + (0.5 * num(({ const Value t131662[] = {n3_59658, Value(e_59669)}; call(G.hash_29, undefined, t131662, uint32_t(2)); })))); }) / num(n3_59658)); Value y_59671 = ({ const Value t131664[] = {Value(y02_59664), Value(y12_59665), Value(u_59670)}; call(G.mix_26, undefined, t131664, uint32_t(3)); }); double h4_59672 = ({ double t131666 = ((y12_59665 - y02_59664) / num(n3_59658)); (t131666 * (0.24 + (0.3 * num(({ const Value t131665[] = {Value(e_59669), n3_59658}; call(G.hash_29, undefined, t131665, uint32_t(2)); }))))); }); Value p_59673 = Value(array());
{ double k_59674 = 0.0;
for (; (k_59674 <= 8.0); (k_59674 = (k_59674 + 1.0))) {
(void)({ const Value t131668 = p_59673; ({ const Value t131669[] = {listed({({ const Value t131670[] = {Value(a2_59662), Value(b_59663), Value((k_59674 / 8.0))}; call(G.mix_26, undefined, t131670, uint32_t(3)); }), ({ Value t131672 = add(y_59671, Value(h4_59672)); add(t131672, Value((((y12_59665 - y02_59664) * 0.012) * (num(({ const Value t131671[] = {Value(e_59669), Value(k_59674)}; call(G.hash_29, undefined, t131671, uint32_t(2)); })) - 0.5)))); })})}; invoke(t131668, NM(5), SITE(88462), t131669, uint32_t(1)); }); });
} }
{ double k_59675 = 8.0;
for (; (k_59675 >= 0.0); (k_59675 = (k_59675 - 1.0))) {
(void)({ const Value t131674 = p_59673; ({ const Value t131675[] = {listed({({ const Value t131676[] = {Value(a2_59662), Value(b_59663), Value((k_59675 / 8.0))}; call(G.mix_26, undefined, t131676, uint32_t(3)); }), add(y_59671, Value((((y12_59665 - y02_59664) * 0.012) * (num(({ const Value t131677[] = {Value(e_59669), Value(k_59675), Value(1.0)}; call(G.hash_29, undefined, t131677, uint32_t(3)); })) - 0.5))))})}; invoke(t131674, NM(5), SITE(88463), t131675, uint32_t(1)); }); });
} }
(void)({ const Value t131678 = P14_59655; ({ const Value t131679[] = {p_59673}; invoke(t131678, NM(210), SITE(88464), t131679, uint32_t(1)); }); });
(void)({ const Value t131684 = ({ const Value t131680 = K_59654; ({ const Value t131681[] = {({ const Value t131682 = get(K_59654, NM(154), SITE(88465)); ({ const Value t131683[] = {(truthy(double(i32(e_59669) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t131682, NM(237), SITE(88466), t131683, uint32_t(1)); }); }), Value((num(al_59659) * (0.3 + (0.7 * num(get(get(K_59654, NM(154), SITE(88467)), NM(231), SITE(88468)))))))}; invoke(t131680, NM(198), SITE(88469), t131681, uint32_t(2)); }); }); set(c2_59666, NM(49), t131684, SITE(88470)); t131684; });
(void)({ const Value t131685 = c2_59666; invoke(t131685, NM(143), SITE(88471), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t131686 = c2_59666; invoke(t131686, NM(61), SITE(88472), nullptr, uint32_t(0)); });
return undefined;
}
// function 62587
Value w9671(const Call& c) { (void)c;     Value b_59808 = c[0]; 
return listed({listed({Value((-6.2)), b_59808}), listed({Value((-5.4)), b_59808})});
}
// rimlodge 65593
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value K_61697 = c[0]; Value i_61698 = c[1]; Value T4_61699 = c[2]; 
Value P14_61700 = ({ const Value t137107[] = {K_61697, ({ const Value t137108[] = {K_61697, i_61698, T4_61699}; call(G.atRoad_1923, undefined, t137108, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137107, uint32_t(2)); }); Value log_61701 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_61702 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_61703 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f9983((-24.0), 19.0, 2.0, P14_61700, st4_61702, log_61701, i_61698, rf_61703);
(void)f9983(6.0, 19.0, 2.0, P14_61700, st4_61702, log_61701, i_61698, rf_61703);
(void)f9983((-6.0), 13.0, 3.0, P14_61700, st4_61702, log_61701, i_61698, rf_61703);
(void)({ const Value t137109 = P14_61700; ({ const Value t137110[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_61701}; invoke(t137109, NM(211), SITE(91784), t137110, uint32_t(2)); }); });
(void)({ const Value t137111 = P14_61700; ({ const Value t137112[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t137113 = P14_61700; ({ const Value t137114[] = {rf_61703}; invoke(t137113, NM(217), SITE(91785), t137114, uint32_t(1)); }); })}; invoke(t137111, NM(211), SITE(91786), t137112, uint32_t(2)); }); });
(void)({ const Value t137115 = P14_61700; ({ const Value t137116[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_61702}; invoke(t137115, NM(212), SITE(91787), t137116, uint32_t(5)); }); });
(void)({ const Value t137117 = P14_61700; ({ const Value t137118[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_61702}; invoke(t137117, NM(212), SITE(91788), t137118, uint32_t(5)); }); });
(void)({ const Value t137119 = P14_61700; ({ const Value t137120[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t137121 = P14_61700; ({ const Value t137122[] = {rf_61703}; invoke(t137121, NM(217), SITE(91789), t137122, uint32_t(1)); }); })}; invoke(t137119, NM(211), SITE(91790), t137120, uint32_t(2)); }); });
for (Walk t137123(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t137123.next();) { Value a2_61712 = t137123.now();
(void)({ const Value t137124 = P14_61700; ({ const Value t137125[] = {Value((num(a2_61712) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_61701, Value(false)}; invoke(t137124, NM(212), SITE(91791), t137125, uint32_t(6)); }); });
}
(void)({ const Value t137126 = P14_61700; ({ const Value t137127[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t137126, NM(212), SITE(91792), t137127, uint32_t(5)); }); });
(void)({ const Value t137128 = P14_61700; ({ const Value t137129[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_275, Value(0.3)}; invoke(t137128, NM(227), SITE(91793), t137129, uint32_t(5)); }); });
(void)({ const Value t137130 = P14_61700; ({ const Value t137131[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t137130, NM(228), SITE(91794), t137131, uint32_t(7)); }); });
if (less(({ const Value t137132[] = {K_61697}; call(G.doyOf_283, undefined, t137132, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_61713 = 0.0;
for (; (e_61713 < 30.0); (e_61713 = (e_61713 + 1.0))) {
(void)({ const Value t137134 = P14_61700; ({ const Value t137135[] = {Value(((-24.0) + (e_61713 * 1.7))), Value(8.2), Value(1.8), ({ Value t137136 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t137136, Jmod(e_61713, 3.0)); }), Value(0.9)}; invoke(t137134, NM(225), SITE(91795), t137135, uint32_t(5)); }); });
} }
}
(void)({ const Value t137137 = P14_61700; ({ const Value t137138[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(96), Value(1.0)}; invoke(t137137, NM(229), SITE(91796), t137138, uint32_t(5)); }); });
(void)({ const Value t137139[] = {K_61697, i_61698, Value((num(get(i_61698, NM(88), SITE(91797))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(3), {TX(856), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(3), {TX(856), Value(1.0)})}), listed({Value(3.4), made(SHAPE(181), {Value((-1.0)), TX(613)})}), listed({Value(10.0), made(SHAPE(177), {Value(1.0)})})})}; call(G.people4_1924, undefined, t137139, uint32_t(4)); });
(void)({ const Value t137140[] = {K_61697, i_61698, Value((num(get(i_61698, NM(88), SITE(91798))) - 0.6)), listed({listed({Value((-17.0)), TX(1834), TX(348), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2040), TX(6925)})})}; call(G.cars3_1925, undefined, t137140, uint32_t(4)); });
return undefined;
}
// h4 66482
Value f10037(double n3_61971, Value s2_61967) { Globals& G = *now_; 
return ({ const Value t137568[] = {s2_61967, Value(n3_61971)}; call(G.hash_29, undefined, t137568, uint32_t(2)); });
}
// function 67093
Value w10150(const Call& c) { (void)c;   const Value c2_62386 = c.fn->held_()[0];  const Value t138193 = listOf(c[0]); Value x_62395 = element(t138193, 0.0); Value y_62396 = element(t138193, 1.0); Value j_62397 = c[1]; 
return ({ const Value t138194 = c2_62386; const Value t138195 = element(t138194, (truthy(j_62397) ? TX(89) : TX(90))); ({ const Value t138196[] = {x_62395, y_62396}; call(t138195, t138194, t138196, uint32_t(2)); }); });
}
// maizewomen 67160
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_62448 = c[0]; Value q2_62449 = c[1]; Value T4_62450 = c[2]; 
{ double j_62451 = 0.0;
for (; (j_62451 < 3.0); (j_62451 = (j_62451 + 1.0))) {
{
double X_62452 = ({ double t138363 = (num(get(q2_62449, NM(64), SITE(92426))) - 3.0); (t138363 + (j_62451 * 3.0)); });
(void)({ Value t138365 = get(q2_62449, NM(88), SITE(92427)); Value t138366 = ({ Value t138364 = get(q2_62449, NM(92), SITE(92428)); add(t138364, Value(j_62451)); }); f2530(K_62448, Value(X_62452), t138365, t138366, made(SHAPE(3), {TX(615), Value((truthy(double(i32(j_62451) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P14_62453 = ({ const Value t138367[] = {K_62448, Value(X_62452), get(q2_62449, NM(88), SITE(92429)), get(T4_62450, NM(205), SITE(92430)), Value((truthy(double(i32(j_62451) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_1992, undefined, t138367, uint32_t(5)); }); double a2_62454 = (std::sin(({ double t138368 = (num(get(K_62448, NM(105), SITE(92431))) * 2.2); (t138368 + (j_62451 * 2.0)); })) * 0.5);
(void)({ const Value t138369 = P14_62453; ({ const Value t138370[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_62454 * 0.6)))})})}), ({ const Value t138371 = T4_62450; ({ const Value t138372[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t138371, NM(143), SITE(92432), t138372, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P14_62453, NM(200), SITE(92433))))))}; invoke(t138369, NM(213), SITE(92434), t138370, uint32_t(3)); }); });
(void)({ const Value t138373 = P14_62453; ({ const Value t138374[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_62454 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_62454 * 0.6)))})})}), ({ const Value t138375 = T4_62450; ({ const Value t138376[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t138375, NM(143), SITE(92435), t138376, uint32_t(1)); }); }), Value(2.0)}; invoke(t138373, NM(213), SITE(92436), t138374, uint32_t(3)); }); });
}
} }
(void)({ Value t138377 = add(get(q2_62449, NM(64), SITE(92437)), Value(8.0)); Value t138378 = get(q2_62449, NM(88), SITE(92438)); f2526(K_62448, TX(7485), t138377, t138378, Value(2.0), Value(1.0), Value(function(w10160, "", 1, {T4_62450}, 2)), undefined, undefined); });
(void)({ double t138379 = (num(get(q2_62449, NM(64), SITE(92439))) - 8.0); Value t138380 = get(q2_62449, NM(88), SITE(92440)); f2526(K_62448, TX(7485), Value(t138379), t138380, Value(1.9), Value(2.0), Value(function(w10161, "", 1, {T4_62450}, 2)), undefined, undefined); });
return undefined;
}
// nest 67724
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value K_62834 = c[0]; Value i_62835 = c[1]; Value T4_62836 = c[2]; 
if (!truthy(({ const Value t139561[] = {K_62834, i_62835, Value((-9.0)), Value(9.0)}; call(G.wide2_2019, undefined, t139561, uint32_t(4)); }))) {
return undefined;
}
Value P14_62837 = ({ const Value t139562[] = {K_62834, i_62835, T4_62836}; call(G.at5_2018, undefined, t139562, uint32_t(3)); });
(void)({ Value t139565 = get(i_62835, NM(64), SITE(93209)); Value t139566 = get(i_62835, NM(88), SITE(93210)); double t139567 = (10.0 + (2.0 * num(({ const Value t139563 = T4_62836; ({ const Value t139564[] = {Value(1.0)}; invoke(t139563, NM(108), SITE(93211), t139564, uint32_t(1)); }); })))); Value t139568 = get(i_62835, NM(86), SITE(93212)); f2526(K_62834, TX(1956), t139565, t139566, Value(t139567), t139568, get(T4_62836, NM(206), SITE(93213)), undefined, undefined); });
(void)({ Value t139569 = get(T4_62836, NM(206), SITE(93214)); f2536(K_62834, P14_62837, t139569, (-0.9), 4.4, 2.7, 2.0, get(i_62835, NM(86), SITE(93215))); });
if (less(({ const Value t139570 = T4_62836; ({ const Value t139571[] = {Value(2.0)}; invoke(t139570, NM(108), SITE(93216), t139571, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t139572 = get(T4_62836, NM(206), SITE(93217)); f2536(K_62834, P14_62837, t139572, 3.0, 4.9, 1.3, 1.1, add(get(i_62835, NM(86), SITE(93218)), Value(1.0))); });
}
if (less(({ const Value t139573 = T4_62836; ({ const Value t139574[] = {Value(3.0)}; invoke(t139573, NM(108), SITE(93219), t139574, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139575[] = {K_62834, ({ const Value t139576[] = {K_62834, get(i_62835, NM(86), SITE(93220)), Value(0.0)}; call(G.day10_1981, undefined, t139576, uint32_t(3)); }), Value(function(w10234, "", 0, {K_62834, i_62835}, 2))}; call(G.show_1983, undefined, t139575, uint32_t(3)); });
}
return undefined;
}
// function 68788
Value w10324(const Call& c) { (void)c;   const Value heap5_63324 = c.fn->held_()[0]; const Value land_63318 = c.fn->held_()[1]; const Value k_63320 = c.fn->held_()[2];   
return ({ const Value t141113 = ({ const Value t141109 = ({ const Value t141104 = heap5_63324; !truthy(t141104) ? t141104 : Value(!truthy(({ Value t141101; t141101 = ({ const Value t141102 = get(land_63318, NM(1411), SITE(94268)); if (t141102.none()) goto L141100; ({ const Value t141103[] = {k_63320}; invoke(t141102, NM(10), SITE(94269), t141103, uint32_t(1)); }); }); L141100: t141101; }))); }); !truthy(t141109) ? t141109 : Value(!truthy(({ Value t141106; t141106 = ({ const Value t141107 = get(land_63318, NM(1407), SITE(94270)); if (t141107.none()) goto L141105; ({ const Value t141108[] = {k_63320}; invoke(t141107, NM(10), SITE(94271), t141108, uint32_t(1)); }); }); L141105: t141106; }))); }); !truthy(t141113) ? t141113 : Value(!truthy(({ Value t141111; t141111 = ({ const Value t141112 = get(land_63318, NM(1472), SITE(94272)); if (t141112.none()) goto L141110; element(t141112, k_63320); }); L141110: t141111; }))); });
}
// function 69213
Value w10376(const Call& c) { (void)c;   const Value S37_63480 = c.fn->held_()[0];   
{ double e_63484 = 0.0;
for (; (e_63484 < 3.0); (e_63484 = (e_63484 + 1.0))) {
(void)({ double t141626 = ((-1.1) + (e_63484 * 1.0)); Value t141627 = ((e_63484 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2588(S37_63480, t141626, 0.94, 0.98, 0.46, t141627, 5.0, (e_63484 * 11.0)); });
} }
(void)({ const Value t141628 = S37_63480; ({ const Value t141629[] = {Value(2.6), made(SHAPE(1673), {Value(0.0), Value((-1.0))})}; invoke(t141628, NM(107), SITE(94568), t141629, uint32_t(2)); }); });
return undefined;
}
// foot4 70366
Value w10453(const Call& c) { (void)c;     Value K_63815 = c[0]; Value X_63816 = c[1]; Value z_63817 = c[2]; 
return listed({({ const Value t142332 = K_63815; ({ const Value t142333[] = {X_63816, z_63817}; invoke(t142332, NM(268), SITE(94952), t142333, uint32_t(2)); }); }), ({ Value t142340 = ({ const Value t142334 = K_63815; ({ const Value t142335[] = {(less(z_63817, Value(52.0), 0) ? ({ const Value t142336 = get(K_63815, NM(101), SITE(94953)); ({ const Value t142337[] = {X_63816}; invoke(t142336, NM(344), SITE(94954), t142337, uint32_t(1)); }); }) : ({ const Value t142338 = get(K_63815, NM(63), SITE(94955)); ({ const Value t142339[] = {X_63816, z_63817}; invoke(t142338, NM(6), SITE(94956), t142339, uint32_t(2)); }); })), z_63817}; invoke(t142334, NM(269), SITE(94957), t142335, uint32_t(2)); }); }); add(t142340, Value((less(z_63817, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t142341 = get(K_63815, NM(166), SITE(94958)); (num(t142341) / num(add(z_63817, get(K_63815, NM(257), SITE(94959))))); }))});
}
// function 71853
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_64792 = c[0]; Value i_64793 = c[1]; Value T4_64794 = c[2]; 
Value P14_64795 = ({ const Value t145218[] = {K_64792, get(T4_64794, NM(90), SITE(96921)), add(({ const Value t145219 = K_64792; ({ const Value t145220[] = {({ const Value t145221 = get(K_64792, NM(101), SITE(96922)); ({ const Value t145222[] = {get(i_64793, NM(64), SITE(96923))}; invoke(t145221, NM(344), SITE(96924), t145222, uint32_t(1)); }); }), get(i_64793, NM(88), SITE(96925))}; invoke(t145219, NM(269), SITE(96926), t145220, uint32_t(2)); }); }), Value(1.0)), get(T4_64794, NM(200), SITE(96927)), get(T4_64794, NM(204), SITE(96928))}; call(G.pen5_2078, undefined, t145218, uint32_t(5)); }); Value br_64796 = ({ const Value t145223 = T4_64794; ({ const Value t145224[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t145223, NM(206), SITE(96929), t145224, uint32_t(1)); }); }); Value pale2_64797 = ({ const Value t145225 = T4_64794; ({ const Value t145226[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t145225, NM(206), SITE(96930), t145226, uint32_t(1)); }); }); Value dk_64798 = ({ const Value t145227 = K_64792; ({ const Value t145228[] = {G.BLACK11_2070, Value(0.55)}; invoke(t145227, NM(198), SITE(96931), t145228, uint32_t(2)); }); }); Value rows3_64799 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t145229 = 0.9; set(get(K_64792, NM(110), SITE(96932)), NM(144), Value(t145229), SITE(96933)); t145229; });
(void)({ const Value t145230 = P14_64795; ({ const Value t145231[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t145232 = T4_64794; ({ const Value t145233[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t145232, NM(206), SITE(96934), t145233, uint32_t(1)); }); })}; invoke(t145230, NM(211), SITE(96935), t145231, uint32_t(2)); }); });
(void)({ const Value t145234 = P14_64795; ({ const Value t145235[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t145236 = T4_64794; ({ const Value t145237[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t145236, NM(206), SITE(96936), t145237, uint32_t(1)); }); })}; invoke(t145234, NM(212), SITE(96937), t145235, uint32_t(5)); }); });
for (Walk t145238(listed({Value((-16.0)), Value((-12.6))})); t145238.next();) { Value a2_64800 = t145238.now();
(void)({ const Value t145239 = P14_64795; ({ const Value t145240[] = {a2_64800, Value(1.4), Value(1.5), Value(0.45), dk_64798, Value(false)}; invoke(t145239, NM(212), SITE(96938), t145240, uint32_t(6)); }); });
}
(void)({ const Value t145241 = P14_64795; ({ const Value t145242[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_64796}; invoke(t145241, NM(212), SITE(96939), t145242, uint32_t(5)); }); });
(void)({ const Value t145243 = P14_64795; ({ const Value t145244[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_64796}; invoke(t145243, NM(211), SITE(96940), t145244, uint32_t(2)); }); });
(void)({ const Value t145245 = P14_64795; ({ const Value t145246[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_64798}; invoke(t145245, NM(461), SITE(96941), t145246, uint32_t(2)); }); });
(void)({ const Value t145247 = P14_64795; ({ const Value t145248[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_64797, Value(Jmax(1.2, (0.22 * num(get(T4_64794, NM(200), SITE(96942))))))}; invoke(t145247, NM(213), SITE(96943), t145248, uint32_t(3)); }); });
(void)({ const Value t145249 = P14_64795; ({ const Value t145250[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_64797}; invoke(t145249, NM(212), SITE(96944), t145250, uint32_t(5)); }); });
(void)({ const Value t145251 = P14_64795; ({ const Value t145252[] = {({ const Value t145255 = ({ const Value t145253 = rows3_64799; ({ const Value t145254[] = {Value(function(w10554, "", 1, {}, 2))}; invoke(t145253, NM(41), SITE(96945), t145254, uint32_t(1)); }); }); ({ const Value t145256[] = {({ const Value t145257 = rows3_64799; ({ const Value t145258[] = {Value(function(w10555, "", 1, {}, 2))}; invoke(t145257, NM(41), SITE(96946), t145258, uint32_t(1)); }); })}; invoke(t145255, NM(366), SITE(96947), t145256, uint32_t(1)); }); }), ({ const Value t145259 = K_64792; ({ const Value t145260[] = {G.BLACK11_2070, Value(0.16)}; invoke(t145259, NM(198), SITE(96948), t145260, uint32_t(2)); }); }), Value(0.6)}; invoke(t145251, NM(213), SITE(96949), t145252, uint32_t(3)); }); });
(void)({ const Value t145261 = P14_64795; ({ const Value t145262[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t145263 = T4_64794; ({ const Value t145264[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t145263, NM(206), SITE(96950), t145264, uint32_t(1)); }); })}; invoke(t145261, NM(212), SITE(96951), t145262, uint32_t(5)); }); });
(void)({ const Value t145265 = P14_64795; ({ const Value t145266[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_64798, Value(false)}; invoke(t145265, NM(212), SITE(96952), t145266, uint32_t(6)); }); });
(void)({ const Value t145267 = P14_64795; ({ const Value t145268[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_64798, Value(false)}; invoke(t145267, NM(212), SITE(96953), t145268, uint32_t(6)); }); });
for (Walk t145269(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t145269.next();) { const Value t145270 = listOf(t145269.now()); Value a2_64803 = element(t145270, 0.0); Value b_64804 = element(t145270, 1.0); Value w_64805 = element(t145270, 2.0);
(void)({ const Value t145271 = P14_64795; ({ const Value t145272[] = {({ const Value t145273[] = {Value(double(i32((num(a2_64803) * 10.0)) | i32(0.0))), a2_64803, b_64804, w_64805, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t145273, uint32_t(7)); }), ({ const Value t145274 = T4_64794; ({ const Value t145275[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t145274, NM(206), SITE(96954), t145275, uint32_t(1)); }); }), Value(false)}; invoke(t145271, NM(211), SITE(96955), t145272, uint32_t(3)); }); });
}
{ double e_64806 = 0.0;
for (; (e_64806 < 3.0); (e_64806 = (e_64806 + 1.0))) {
(void)({ const Value t145277[] = {K_64792, ({ Value t145278 = add(get(i_64793, NM(64), SITE(96956)), Value(14.0)); add(t145278, Value((e_64806 * 2.1))); }), Value(50.6), Value(({ double t145279 = e_64806; (t145279 + double(i32(num(get(i_64793, NM(86), SITE(96957)))) & i32(3.0))); }))}; call(G.scoot_2135, undefined, t145277, uint32_t(4)); });
} }
(void)({ const Value t145280 = K_64792; ({ const Value t145281[] = {Value((num(get(i_64793, NM(64), SITE(96958))) - 7.6)), Value(50.8), ({ Obj* t145282 = object(3); copyInto(t145282, ({ const Value t145283 = K_64792; ({ const Value t145284[] = {get(i_64793, NM(86), SITE(96959))}; invoke(t145283, NM(330), SITE(96960), t145284, uint32_t(1)); }); })); t145282->put(NM(10), TX(614)); t145282->put(NM(96), Value(1.0)); Value{t145282}; })}; invoke(t145280, NM(107), SITE(96961), t145281, uint32_t(3)); }); });
return undefined;
}
// greattemple 73113
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K_65267 = c[0]; Value i_65268 = c[1]; Value T4_65269 = c[2]; 
const Value t146638 = T4_65269; needObject(t146638); Value r_65270 = get(t146638, NM(108), SITE(97728)); Value P14_65271 = ({ const Value t146639[] = {K_65267, T4_65269}; call(G.P0_2148, undefined, t146639, uint32_t(2)); }); const Value t146640 = K_65267; needObject(t146640); Value L2_65272 = get(t146640, NM(154), SITE(97729)); Value w_65273 = ({ const Value t146641 = T4_65269; ({ const Value t146642[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t146641, NM(206), SITE(97730), t146642, uint32_t(1)); }); }); Value g_65274 = ({ const Value t146643 = T4_65269; ({ const Value t146644[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t146643, NM(206), SITE(97731), t146644, uint32_t(1)); }); }); Value dk_65275 = ({ const Value t146645[] = {K_65267, Value(0.5)}; call(G.shade5_2149, undefined, t146645, uint32_t(2)); }); double H6_65276 = (44.0 + (10.0 * num(({ const Value t146646[] = {Value(1.0)}; call(r_65270, undefined, t146646, uint32_t(1)); })))); double u_65277 = (H6_65276 / 52.0);
(void)({ const Value t146647 = P14_65271; ({ const Value t146648[] = {Value(((-46.0) * u_65277)), Value(0.0), Value((92.0 * u_65277)), Value(3.0), ({ const Value t146649 = T4_65269; ({ const Value t146650[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t146649, NM(206), SITE(97732), t146650, uint32_t(1)); }); })}; invoke(t146647, NM(212), SITE(97733), t146648, uint32_t(5)); }); });
{ double e_65279 = 0.0;
for (; (e_65279 < 12.0); (e_65279 = (e_65279 + 1.0))) {
(void)({ const Value t146652 = P14_65271; ({ const Value t146653[] = {Value((((-45.0) + (e_65279 * 8.2)) * u_65277)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t146654 = T4_65269; ({ const Value t146655[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t146654, NM(206), SITE(97734), t146655, uint32_t(1)); }); }), Value(false)}; invoke(t146652, NM(212), SITE(97735), t146653, uint32_t(6)); }); });
} }
Value st4_65278 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t146656(st4_65278); t146656.next();) { const Value t146657 = listOf(t146656.now()); Value a2_65280 = element(t146657, 0.0); Value y_65281 = element(t146657, 1.0); Value h4_65282 = element(t146657, 2.0);
{
(void)({ const Value t146658 = P14_65271; ({ const Value t146659[] = {Value(((-num(a2_65280)) * u_65277)), Value((num(y_65281) * u_65277)), Value(((2.0 * num(a2_65280)) * u_65277)), Value((num(h4_65282) * u_65277)), w_65273}; invoke(t146658, NM(212), SITE(97736), t146659, uint32_t(5)); }); });
(void)({ const Value t146660 = P14_65271; ({ const Value t146661[] = {listed({listed({listed({Value(((-num(a2_65280)) * u_65277)), Value((num(add(y_65281, h4_65282)) * u_65277))}), listed({Value((num(a2_65280) * u_65277)), Value((num(add(y_65281, h4_65282)) * u_65277))})})}), g_65274, Value(Jmax(1.0, (0.3 * num(get(T4_65269, NM(200), SITE(97737))))))}; invoke(t146660, NM(213), SITE(97738), t146661, uint32_t(3)); }); });
for (Walk t146662(listed({Value((-1.0)), Value(1.0)})); t146662.next();) { Value d_65283 = t146662.now();
(void)({ const Value t146663 = P14_65271; ({ const Value t146664[] = {listed({listed({Value(((num(d_65283) * num(a2_65280)) * u_65277)), Value((num(add(y_65281, h4_65282)) * u_65277))}), listed({Value(((num(d_65283) * (num(a2_65280) - 1.1)) * u_65277)), Value((num(add(add(y_65281, h4_65282), Value(3.4))) * u_65277))}), listed({Value(((num(d_65283) * (num(a2_65280) - 2.2)) * u_65277)), Value((num(add(y_65281, h4_65282)) * u_65277))})}), w_65273}; invoke(t146663, NM(211), SITE(97739), t146664, uint32_t(2)); }); });
}
}
}
for (Walk t146665(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t146665.next();) { Value a2_65284 = t146665.now();
{
(void)({ const Value t146666 = P14_65271; ({ const Value t146667[] = {listed({listed({Value(((num(a2_65284) - 5.0) * u_65277)), Value(0.0)}), listed({Value(((num(a2_65284) - 5.0) * u_65277)), Value((8.0 * u_65277))}), listed({Value((num(a2_65284) * u_65277)), Value(((truthy(a2_65284) ? 13.0 : 16.0) * u_65277))}), listed({Value((num(add(a2_65284, Value(5.0))) * u_65277)), Value((8.0 * u_65277))}), listed({Value((num(add(a2_65284, Value(5.0))) * u_65277)), Value(0.0)})}), w_65273}; invoke(t146666, NM(211), SITE(97740), t146667, uint32_t(2)); }); });
(void)({ const Value t146668 = P14_65271; ({ const Value t146669[] = {listed({listed({Value(((num(a2_65284) - 1.8) * u_65277)), Value(0.0)}), listed({Value(((num(a2_65284) - 1.8) * u_65277)), Value((4.4 * u_65277))}), listed({Value(((num(a2_65284) - 1.6) * u_65277)), Value((6.6 * u_65277)), Value((num(a2_65284) * u_65277)), Value((6.8 * u_65277))}), listed({Value((num(add(a2_65284, Value(1.6))) * u_65277)), Value((6.6 * u_65277)), Value((num(add(a2_65284, Value(1.8))) * u_65277)), Value((4.4 * u_65277))}), listed({Value((num(add(a2_65284, Value(1.8))) * u_65277)), Value(0.0)})}), dk_65275}; invoke(t146668, NM(461), SITE(97741), t146669, uint32_t(2)); }); });
}
}
(void)({ const Value t146670 = P14_65271; ({ const Value t146671[] = {listed({listed({Value(((-9.0) * u_65277)), Value((25.6 * u_65277))}), listed({Value(((-9.0) * u_65277)), Value((36.0 * u_65277)), Value(((-3.0) * u_65277)), Value((42.0 * u_65277))}), listed({Value(((-0.7) * u_65277)), Value((47.0 * u_65277))}), listed({Value(0.0), Value(H6_65276)}), listed({Value((0.7 * u_65277)), Value((47.0 * u_65277))}), listed({Value((3.0 * u_65277)), Value((42.0 * u_65277))}), listed({Value((9.0 * u_65277)), Value((36.0 * u_65277)), Value((9.0 * u_65277)), Value((25.6 * u_65277))})}), g_65274}; invoke(t146670, NM(461), SITE(97742), t146671, uint32_t(2)); }); });
(void)({ const Value t146672 = P14_65271; ({ const Value t146673[] = {({ const Value t146674 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t146675[] = {Value(function(w10627, "", 1, {Value(u_65277)}, 2))}; invoke(t146674, NM(41), SITE(97743), t146675, uint32_t(1)); }); }), ({ const Value t146676[] = {K_65267, Value(0.22)}; call(G.shade5_2149, undefined, t146676, uint32_t(2)); }), Value(0.8)}; invoke(t146672, NM(213), SITE(97744), t146673, uint32_t(3)); }); });
if (less(get(L2_65272, NM(189), SITE(97745)), Value(0.01), 1)) {
{
(void)({ const Value t146677[] = {K_65267, ({ const Value t146678 = P14_65271; ({ const Value t146679[] = {Value(0.0)}; invoke(t146678, NM(90), SITE(97746), t146679, uint32_t(1)); }); }), ({ const Value t146680 = P14_65271; ({ const Value t146681[] = {Value((24.0 * u_65277))}; invoke(t146680, NM(207), SITE(97747), t146681, uint32_t(1)); }); }), Value(((46.0 * u_65277) * num(get(T4_65269, NM(200), SITE(97748))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L2_65272, NM(189), SITE(97749)))))}; call(G.glow2_2079, undefined, t146677, uint32_t(6)); });
(void)({ Value t146685 = get(K_65267, NM(110), SITE(97752)); ({ const Value t146684 = ({ const Value t146682 = K_65267; ({ const Value t146683[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L2_65272, NM(189), SITE(97750)))))}; invoke(t146682, NM(198), SITE(97751), t146683, uint32_t(2)); }); }); set(t146685, NM(49), t146684, SITE(97753)); t146684; }); });
(void)({ const Value t146686 = get(K_65267, NM(110), SITE(97754)); ({ const Value t146687[] = {({ const Value t146688 = P14_65271; ({ const Value t146689[] = {Value(((-30.0) * u_65277))}; invoke(t146688, NM(90), SITE(97755), t146689, uint32_t(1)); }); }), ({ const Value t146690 = P14_65271; ({ const Value t146691[] = {Value((12.0 * u_65277))}; invoke(t146690, NM(207), SITE(97756), t146691, uint32_t(1)); }); }), Value(((60.0 * u_65277) * num(get(T4_65269, NM(200), SITE(97757))))), Value(((12.0 * u_65277) * num(get(T4_65269, NM(200), SITE(97758)))))}; invoke(t146686, NM(243), SITE(97759), t146687, uint32_t(4)); }); });
}
}
if (less(get(L2_65272, NM(230), SITE(97760)), Value(0.2), 1)) {
{
double d_65287 = (num(({ const Value t146692[] = {K_65267}; call(G.sunSide2_2082, undefined, t146692, uint32_t(1)); })) * u_65277);
(void)({ const Value t146693 = P14_65271; ({ const Value t146694[] = {listed({listed({Value((7.6 * d_65287)), Value((27.0 * u_65277))}), listed({Value((7.4 * d_65287)), Value((35.0 * u_65277)), Value((2.6 * d_65287)), Value((41.0 * u_65277))}), listed({Value((4.4 * d_65287)), Value((34.0 * u_65277)), Value((4.4 * d_65287)), Value((27.0 * u_65277))})}), ({ const Value t146695 = K_65267; ({ const Value t146696[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L2_65272, NM(230), SITE(97761)))))}; invoke(t146695, NM(198), SITE(97762), t146696, uint32_t(2)); }); }), Value(false)}; invoke(t146693, NM(461), SITE(97763), t146694, uint32_t(3)); }); });
}
}
return undefined;
}
// X 74269
Value f10706(double a2_65886, Value K_65876, Value i_65877, Value d_65880) { 
return ({ const Value t148218 = K_65876; ({ const Value t148219[] = {({ Value t148220 = get(i_65877, NM(64), SITE(98684)); add(t148220, Value((num(d_65880) * a2_65886))); }), get(i_65877, NM(88), SITE(98685))}; invoke(t148218, NM(268), SITE(98686), t148219, uint32_t(2)); }); });
}
// painttowers 74402
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_65965 = c[0]; Value i_65966 = c[1]; Value T4_65967 = c[2]; 
Value P14_65968 = ({ const Value t148477[] = {K_65965, T4_65967, ({ const Value t148478[] = {T4_65967}; call(G.flip_2189, undefined, t148478, uint32_t(1)); })}; call(G.P02_2186, undefined, t148477, uint32_t(3)); }); const Value t148479 = K_65965; needObject(t148479); Value c2_65969 = get(t148479, NM(110), SITE(98845));
for (Walk t148480(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t148480.next();) { const Value t148481 = listOf(t148480.now()); Value a2_65970 = element(t148481, 0.0); Value s2_65971 = element(t148481, 1.0);
{
Value l_65974 = ({ Arr* t148482 = array(2); spread(t148482, f10717((-1.0), a2_65970)); spread(t148482, ({ const Value t148483 = f10717(1.0, a2_65970); invoke(t148483, NM(187), SITE(98846), nullptr, uint32_t(0)); })); Value{t148482}; });
(void)({ const Value t148484 = P14_65968; ({ const Value t148485[] = {l_65974, ({ const Value t148486 = T4_65967; ({ const Value t148487[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t148486, NM(206), SITE(98847), t148487, uint32_t(1)); }); })}; invoke(t148484, NM(211), SITE(98848), t148485, uint32_t(2)); }); });
(void)({ const Value t148488 = c2_65969; invoke(t148488, NM(54), SITE(98849), nullptr, uint32_t(0)); });
(void)({ const Value t148489 = c2_65969; invoke(t148489, NM(141), SITE(98850), nullptr, uint32_t(0)); });
for (Walk t148490(l_65974); t148490.next();) { const Value t148491 = listOf(t148490.now()); Value x_65979 = element(t148491, 0.0); Value y_65980 = element(t148491, 1.0);
(void)({ const Value t148492 = c2_65969; ({ const Value t148493[] = {({ const Value t148494 = P14_65968; ({ const Value t148495[] = {x_65979}; invoke(t148494, NM(90), SITE(98851), t148495, uint32_t(1)); }); }), ({ const Value t148496 = P14_65968; ({ const Value t148497[] = {y_65980}; invoke(t148496, NM(207), SITE(98852), t148497, uint32_t(1)); }); })}; invoke(t148492, NM(147), SITE(98853), t148493, uint32_t(2)); }); });
}
(void)({ const Value t148498 = c2_65969; invoke(t148498, NM(262), SITE(98854), nullptr, uint32_t(0)); });
(void)({ const Value t148499 = P14_65968; ({ const Value t148500[] = {Value((num(a2_65970) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t148501 = T4_65967; ({ const Value t148502[] = {element(G.STRONG_1989, s2_65971)}; invoke(t148501, NM(206), SITE(98855), t148502, uint32_t(1)); }); }), Value(false)}; invoke(t148499, NM(212), SITE(98856), t148500, uint32_t(6)); }); });
(void)({ const Value t148503 = P14_65968; ({ const Value t148504[] = {Value((num(a2_65970) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t148505 = T4_65967; ({ const Value t148506[] = {({ Value t148507 = G.STRONG_1989; element(t148507, add(s2_65971, Value(2.0))); })}; invoke(t148505, NM(206), SITE(98857), t148506, uint32_t(1)); }); }), Value(false)}; invoke(t148503, NM(212), SITE(98858), t148504, uint32_t(6)); }); });
(void)({ const Value t148508 = P14_65968; ({ const Value t148509[] = {Value((num(a2_65970) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t148510 = T4_65967; ({ const Value t148511[] = {({ Value t148512 = G.STRONG_1989; element(t148512, add(s2_65971, Value(1.0))); })}; invoke(t148510, NM(206), SITE(98859), t148511, uint32_t(1)); }); }), Value(false)}; invoke(t148508, NM(212), SITE(98860), t148509, uint32_t(6)); }); });
{ double e_65981 = 0.0;
for (; (e_65981 < 7.0); (e_65981 = (e_65981 + 1.0))) {
{
double x_65982 = ({ double t148514 = (num(a2_65970) - 21.0); (t148514 + (e_65981 * 7.0)); });
(void)({ const Value t148515 = P14_65968; ({ const Value t148516[] = {listed({listed({Value((x_65982 - 3.4)), Value(23.0)}), listed({Value(x_65982), Value(36.0)}), listed({Value((x_65982 + 3.4)), Value(23.0)})}), ({ const Value t148517 = T4_65967; ({ const Value t148518[] = {({ Value t148519 = G.STRONG_1989; element(t148519, Jmod(num(add(s2_65971, Value(e_65981))), 5.0)); })}; invoke(t148517, NM(206), SITE(98861), t148518, uint32_t(1)); }); }), Value(false)}; invoke(t148515, NM(211), SITE(98862), t148516, uint32_t(3)); }); });
(void)({ const Value t148520 = P14_65968; ({ const Value t148521[] = {Value(x_65982), Value((48.0 + (5.0 * double(i32(e_65981) & i32(1.0))))), Value(4.4), ({ const Value t148522 = T4_65967; ({ const Value t148523[] = {({ Value t148524 = G.STRONG_1989; element(t148524, Jmod(num(add(add(s2_65971, Value(e_65981)), Value(2.0))), 8.0)); })}; invoke(t148522, NM(206), SITE(98863), t148523, uint32_t(1)); }); }), Value(false)}; invoke(t148520, NM(215), SITE(98864), t148521, uint32_t(5)); }); });
(void)({ const Value t148525 = P14_65968; ({ const Value t148526[] = {listed({listed({Value((x_65982 - 3.4)), Value(74.0)}), listed({Value(x_65982), Value(63.0)}), listed({Value((x_65982 + 3.4)), Value(74.0)})}), ({ const Value t148527 = T4_65967; ({ const Value t148528[] = {({ Value t148529 = G.STRONG_1989; element(t148529, Jmod(num(add(add(s2_65971, Value(e_65981)), Value(1.0))), 6.0)); })}; invoke(t148527, NM(206), SITE(98865), t148528, uint32_t(1)); }); }), Value(false)}; invoke(t148525, NM(211), SITE(98866), t148526, uint32_t(3)); }); });
}
} }
(void)({ const Value t148530 = P14_65968; ({ const Value t148531[] = {listed({listed({add(a2_65970, Value(7.0)), Value(0.0)}), listed({add(a2_65970, Value(9.0)), Value(100.0)}), listed({add(a2_65970, Value(30.0)), Value(100.0)}), listed({add(a2_65970, Value(30.0)), Value(0.0)})}), ({ const Value t148532[] = {K_65965, Value(0.15)}; call(G.shade6_2188, undefined, t148532, uint32_t(2)); }), Value(false)}; invoke(t148530, NM(211), SITE(98867), t148531, uint32_t(3)); }); });
(void)({ const Value t148533 = c2_65969; invoke(t148533, NM(61), SITE(98868), nullptr, uint32_t(0)); });
(void)({ const Value t148534 = P14_65968; ({ const Value t148535[] = {listed({({ Arr* t148536 = array(2); spread(t148536, l_65974); t148536->push(element(l_65974, 0.0)); Value{t148536}; })}), get(T4_65967, NM(204), SITE(98869)), Value(1.0)}; invoke(t148534, NM(213), SITE(98870), t148535, uint32_t(3)); }); });
}
}
(void)({ const Value t148537 = P14_65968; ({ const Value t148538[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_65967, NM(204), SITE(98871)), Value(1.0)}; invoke(t148537, NM(213), SITE(98872), t148538, uint32_t(3)); }); });
if (less(get(get(K_65965, NM(154), SITE(98873)), NM(189), SITE(98874)), Value(0.01), 1)) {
(void)({ const Value t148539[] = {K_65965, P14_65968, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED10_2184, Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t148539, uint32_t(6)); });
}
return undefined;
}
// function 74754
Value w10754(const Call& c) { (void)c;   const Value K_66237 = c.fn->held_()[0]; const Value i_66238 = c.fn->held_()[1];   
(void)({ const Value t149383 = K_66237; ({ const Value t149384[] = {Value((num(get(i_66238, NM(64), SITE(99352))) - 3.0)), Value((num(get(i_66238, NM(88), SITE(99353))) - 1.2)), ({ Obj* t149385 = object(3); copyInto(t149385, ({ const Value t149386 = K_66237; ({ const Value t149387[] = {get(i_66238, NM(86), SITE(99354))}; invoke(t149386, NM(330), SITE(99355), t149387, uint32_t(1)); }); })); t149385->put(NM(95), TX(615)); t149385->put(NM(96), Value(1.0)); Value{t149385}; })}; invoke(t149383, NM(107), SITE(99356), t149384, uint32_t(3)); }); });
(void)({ const Value t149388 = K_66237; ({ const Value t149389[] = {add(get(i_66238, NM(64), SITE(99357)), Value(4.6)), Value((num(get(i_66238, NM(88), SITE(99358))) - 1.2)), ({ Obj* t149390 = object(3); copyInto(t149390, ({ const Value t149391 = K_66237; ({ const Value t149392[] = {add(get(i_66238, NM(86), SITE(99359)), Value(1.0))}; invoke(t149391, NM(330), SITE(99360), t149392, uint32_t(1)); }); })); t149390->put(NM(95), TX(615)); t149390->put(NM(96), Value((-1.0))); Value{t149390}; })}; invoke(t149388, NM(107), SITE(99361), t149389, uint32_t(3)); }); });
(void)({ const Value t149393 = K_66237; ({ const Value t149394[] = {add(get(i_66238, NM(64), SITE(99362)), Value(13.6)), Value((num(get(i_66238, NM(88), SITE(99363))) - 1.0)), ({ Obj* t149395 = object(4); copyInto(t149395, ({ const Value t149396 = K_66237; ({ const Value t149397[] = {add(get(i_66238, NM(86), SITE(99364)), Value(2.0))}; invoke(t149396, NM(330), SITE(99365), t149397, uint32_t(1)); }); })); t149395->put(NM(95), TX(856)); t149395->put(NM(517), TX(1960)); t149395->put(NM(96), Value((-1.0))); Value{t149395}; })}; invoke(t149393, NM(107), SITE(99366), t149394, uint32_t(3)); }); });
return undefined;
}
// function 75003
Value w10778(const Call& c) { (void)c;   const Value q2_66405 = c.fn->held_()[0]; const Value K_66404 = c.fn->held_()[1];  Value X_66411 = c[0]; 
return (less(get(q2_66405, NM(88), SITE(99690)), Value(52.0), 0) ? ({ const Value t149923 = get(K_66404, NM(101), SITE(99685)); ({ const Value t149924[] = {X_66411}; invoke(t149923, NM(344), SITE(99686), t149924, uint32_t(1)); }); }) : ({ const Value t149925 = get(K_66404, NM(63), SITE(99687)); ({ const Value t149926[] = {X_66411, get(q2_66405, NM(88), SITE(99688))}; invoke(t149925, NM(6), SITE(99689), t149926, uint32_t(2)); }); }));
}
// function 75119
Value w10793(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66497 = num(c.fn->held_()[0]); const Value K_66491 = c.fn->held_()[1]; const Value q2_66492 = c.fn->held_()[2]; const double dir_66494 = num(c.fn->held_()[3]); const Value u_66495 = c.fn->held_()[4]; const Value T4_66493 = c.fn->held_()[5];   
{ double j_66503 = 0.0;
for (; (j_66503 < n3_66497); (j_66503 = (j_66503 + 1.0))) {
(void)({ const Value t150154 = K_66491; ({ const Value t150155[] = {TX(1145), ({ Value t150156 = get(q2_66492, NM(64), SITE(99852)); add(t150156, Value((dir_66494 * (num(u_66495) - (j_66503 * 3.0))))); }), ({ Value t150157 = get(q2_66492, NM(88), SITE(99853)); add(t150157, Value((Jmod(j_66503, 2.0) * 1.1))); }), made(SHAPE(1706), {Value(dir_66494), Value(({ double t150158 = (num(u_66495) * 1.6); (t150158 + j_66503); })), ({ Value t150159 = get(K_66491, NM(105), SITE(99854)); add(t150159, Value(j_66503)); }), ({ Value t150161 = listed({TX(7616), TX(7303), TX(7640)}); element(t150161, Jmod(double(i32(num(({ double t150160 = j_66503; add(Value(t150160), get(q2_66492, NM(92), SITE(99855))); }))) & i32(255.0)), 3.0)); }), TX(7617)})}; invoke(t150154, NM(926), SITE(99856), t150155, uint32_t(4)); }); });
} }
double X_66498 = (({ Value t150162 = get(q2_66492, NM(64), SITE(99857)); (num(t150162) - (dir_66494 * ((n3_66497 * 3.0) - num(u_66495)))); }) - (dir_66494 * 0.4));
(void)({ const Value t150163 = K_66491; ({ const Value t150164[] = {Value(X_66498), Value((num(get(q2_66492, NM(88), SITE(99858))) - 0.3)), ({ Obj* t150165 = object(4); copyInto(t150165, ({ const Value t150166 = K_66491; ({ const Value t150167[] = {get(q2_66492, NM(92), SITE(99859))}; invoke(t150166, NM(330), SITE(99860), t150167, uint32_t(1)); }); })); t150165->put(NM(96), Value(dir_66494)); t150165->put(NM(93), Value((num(u_66495) * 4.2))); t150165->put(NM(10), TX(924)); Value{t150165}; })}; invoke(t150163, NM(107), SITE(99861), t150164, uint32_t(3)); }); });
const Value t150169 = listOf(({ const Value t150168[] = {K_66491, Value(X_66498), Value((num(get(q2_66492, NM(88), SITE(99862))) - 0.3))}; call(G.foot4_2120, undefined, t150168, uint32_t(3)); })); Value x_66499 = element(t150169, 0.0); Value y_66500 = element(t150169, 1.0); Value m3_66501 = element(t150169, 2.0); Value P14_66502 = ({ const Value t150170[] = {K_66491, x_66499, y_66500, m3_66501, get(T4_66493, NM(205), SITE(99863)), Value(dir_66494)}; call(G.pen5_2078, undefined, t150170, uint32_t(6)); });
(void)({ const Value t150171 = P14_66502; ({ const Value t150172[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t150173 = T4_66493; ({ const Value t150174[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t150173, NM(143), SITE(99864), t150174, uint32_t(1)); }); })}; invoke(t150171, NM(211), SITE(99865), t150172, uint32_t(2)); }); });
return undefined;
}
// eve2 77029
Value w10948(const Call& c) { (void)c;     Value e_67014 = c[0]; 
return Value(less(get(e_67014, NM(189), SITE(100495)), Value(0.3), 1));
}
// shrimpers 78876
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value K_67629 = c[0]; Value i_67630 = c[1]; Value T4_67631 = c[2]; 
const Value t152740 = K_67629; needObject(t152740); Value time_67632 = get(t152740, NM(105), SITE(101284));
{ double j_67633 = 0.0;
for (; (j_67633 < 3.0); (j_67633 = (j_67633 + 1.0))) {
{
double z_67634 = ({ Value t152742 = get(i_67630, NM(88), SITE(101285)); (num(t152742) * (1.0 + (0.14 * j_67633))); }); Value P14_67635 = ({ const Value t152743[] = {K_67629, i_67630, T4_67631, Value(z_67634), ({ const Value t152744 = K_67629; ({ const Value t152745[] = {Value(({ double t152748 = (num(({ Value t152746 = get(i_67630, NM(64), SITE(101286)); add(t152746, Value((j_67633 * 34.0))); })) - 30.0); (t152748 + (6.0 * std::sin(({ double t152747 = (num(time_67632) * 0.03); (t152747 + j_67633); })))); })), Value(z_67634)}; invoke(t152744, NM(268), SITE(101287), t152745, uint32_t(2)); }); })}; call(G.float_2317, undefined, t152743, uint32_t(5)); }); double b_67636 = (0.2 * std::sin(({ double t152749 = (num(time_67632) * 0.8); (t152749 + (j_67633 * 2.0)); })));
Value Q_67637 = ({ const Value t152750[] = {K_67629, ({ const Value t152751 = P14_67635; ({ const Value t152752[] = {Value(0.0)}; invoke(t152751, NM(90), SITE(101288), t152752, uint32_t(1)); }); }), ({ const Value t152753 = P14_67635; ({ const Value t152754[] = {Value(b_67636)}; invoke(t152753, NM(207), SITE(101289), t152754, uint32_t(1)); }); }), get(P14_67635, NM(200), SITE(101290)), get(P14_67635, NM(205), SITE(101291))}; call(G.pen5_2078, undefined, t152750, uint32_t(5)); });
(void)({ const Value t152755 = Q_67637; ({ const Value t152756[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t152757 = T4_67631; ({ const Value t152758[] = {({ Value t152759 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t152759, j_67633); })}; invoke(t152757, NM(206), SITE(101292), t152758, uint32_t(1)); }); })}; invoke(t152755, NM(461), SITE(101293), t152756, uint32_t(2)); }); });
(void)({ const Value t152760 = Q_67637; ({ const Value t152761[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t152762 = T4_67631; ({ const Value t152763[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152762, NM(206), SITE(101294), t152763, uint32_t(1)); }); })}; invoke(t152760, NM(212), SITE(101295), t152761, uint32_t(5)); }); });
(void)({ const Value t152764 = Q_67637; ({ const Value t152765[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t152766[] = {K_67629, ({ const Value t152767 = T4_67631; ({ const Value t152768[] = {Value(j_67633)}; invoke(t152767, NM(108), SITE(101296), t152768, uint32_t(1)); }); })}; call(G.pane3_2077, undefined, t152766, uint32_t(2)); }), Value(false)}; invoke(t152764, NM(212), SITE(101297), t152765, uint32_t(6)); }); });
(void)({ const Value t152769 = Q_67637; ({ const Value t152770[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t152771 = K_67629; ({ const Value t152772[] = {get(K_67629, NM(204), SITE(101298)), Value(0.75)}; invoke(t152771, NM(198), SITE(101299), t152772, uint32_t(2)); }); }), Value(0.9)}; invoke(t152769, NM(213), SITE(101300), t152770, uint32_t(3)); }); });
(void)({ const Value t152773 = Q_67637; ({ const Value t152774[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t152775 = T4_67631; ({ const Value t152776[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t152775, NM(206), SITE(101301), t152776, uint32_t(1)); }); }), Value(false)}; invoke(t152773, NM(211), SITE(101302), t152774, uint32_t(3)); }); });
(void)({ const Value t152777[] = {K_67629, Q_67637, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t152777, uint32_t(4)); });
}
} }
return undefined;
}
// function 78968
Value w11076(const Call& c) { (void)c;     Value __67685 = c[0]; Value e_67686 = c[1]; 
return listed({Value(((-22.0) + (num(e_67686) * 1.32))), Value(6.1)});
}
// function 79731
Value w11147(const Call& c) { (void)c;   const Value T4_68230 = c.fn->held_()[0];  Value q22_68238 = c[0]; 
return ({ const Value t154723 = T4_68230; ({ const Value t154724[] = {q22_68238}; invoke(t154723, NM(143), SITE(102535), t154724, uint32_t(1)); }); });
}
// gatorfloat 79780
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_68278 = c[0]; Value q2_68279 = c[1]; Value T4_68280 = c[2]; 
Value lev_68281 = (truthy(get(({ Value t154820 = get(K_68278, NM(351), SITE(102603)); element(t154820, get(K_68278, NM(352), SITE(102604))); }), NM(2858), SITE(102605))) ? ({ const Value t154819[] = {K_68278, get(q2_68279, NM(64), SITE(102602))}; call(G.lev__2355, undefined, t154819, uint32_t(2)); }) : Value(0.0)); Value z_68282 = get(q2_68279, NM(88), SITE(102606)); double m3_68283 = ({ Value t154821 = get(K_68278, NM(166), SITE(102607)); (num(t154821) / num(add(z_68282, get(K_68278, NM(257), SITE(102608))))); }); Value y_68284 = add(lev_68281, Value((0.05 * std::sin((num(get(K_68278, NM(105), SITE(102609))) * 1.2))))); Value P14_68285 = ({ const Value t154822[] = {K_68278, ({ const Value t154823 = K_68278; ({ const Value t154824[] = {({ Value t154825 = get(q2_68279, NM(64), SITE(102610)); add(t154825, Value((2.0 * std::sin((num(get(K_68278, NM(105), SITE(102611))) * 0.07))))); }), z_68282}; invoke(t154823, NM(268), SITE(102612), t154824, uint32_t(2)); }); }), ({ const Value t154826 = K_68278; ({ const Value t154827[] = {y_68284, z_68282}; invoke(t154826, NM(269), SITE(102613), t154827, uint32_t(2)); }); }), Value((m3_68283 * 1.15)), get(T4_68280, NM(205), SITE(102614))}; call(G.pen5_2078, undefined, t154822, uint32_t(5)); }); Value pink_68286 = ({ const Value t154828 = T4_68280; ({ const Value t154829[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t154828, NM(143), SITE(102615), t154829, uint32_t(1)); }); });
(void)({ const Value t154830 = P14_68285; ({ const Value t154831[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_68286}; invoke(t154830, NM(461), SITE(102616), t154831, uint32_t(2)); }); });
(void)({ const Value t154832 = P14_68285; ({ const Value t154833[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t154834 = T4_68280; ({ const Value t154835[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t154834, NM(143), SITE(102617), t154835, uint32_t(1)); }); }), Value(false)}; invoke(t154832, NM(211), SITE(102618), t154833, uint32_t(3)); }); });
(void)({ const Value t154836 = P14_68285; ({ const Value t154837[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t154838 = K_68278; ({ const Value t154839[] = {G.BLACK14_2306}; invoke(t154838, NM(198), SITE(102619), t154839, uint32_t(1)); }); }), Value(false)}; invoke(t154836, NM(215), SITE(102620), t154837, uint32_t(5)); }); });
(void)({ const Value t154840 = K_68278; ({ const Value t154841[] = {TX(986), Value((num(({ Value t154842 = get(q2_68279, NM(64), SITE(102621)); add(t154842, Value((2.0 * std::sin((num(get(K_68278, NM(105), SITE(102622))) * 0.07))))); })) - 0.3)), z_68282, made(SHAPE(1725), {({ const Value t154843 = P14_68285; ({ const Value t154844[] = {Value(0.66)}; invoke(t154843, NM(207), SITE(102623), t154844, uint32_t(1)); }); }), Value(1.0), TX(7837), Value(0.72)})}; invoke(t154840, NM(926), SITE(102624), t154841, uint32_t(4)); }); });
return undefined;
}
// share4 80421
Value w11213(const Call& c) { (void)c;     Value K_68589 = c[0]; Value X_68590 = c[1]; Value k_68591 = c[2]; 
return ({ const Value t155601 = get(K_68589, NM(101), SITE(103097)); ({ const Value t155602[] = {X_68590, Value(function(w11214, "", 1, {k_68591}, 2))}; invoke(t155601, NM(274), SITE(103098), t155602, uint32_t(2)); }); });
}
// cigarworks 81160
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value K_68760 = c[0]; Value i_68761 = c[1]; Value T4_68762 = c[2]; 
Value P14_68763 = ({ const Value t156106[] = {K_68760, i_68761, T4_68762}; call(G.PT3_2380, undefined, t156106, uint32_t(3)); }); const Value t156107 = T4_68762; needObject(t156107); Value mat5_68764 = get(t156107, NM(206), SITE(103385)); Value br_68765 = ({ const Value t156108[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_68764, undefined, t156108, uint32_t(1)); }); Value pale2_68766 = ({ const Value t156109[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_68764, undefined, t156109, uint32_t(1)); }); double h4_68767 = 14.0;
(void)({ const Value t156110 = P14_68763; ({ const Value t156111[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_68767), br_68765}; invoke(t156110, NM(212), SITE(103386), t156111, uint32_t(5)); }); });
(void)({ const Value t156112 = P14_68763; ({ const Value t156113[] = {Value((-34.6)), Value((h4_68767 - 0.3)), Value(61.2), Value(0.8), pale2_68766}; invoke(t156112, NM(212), SITE(103387), t156113, uint32_t(5)); }); });
(void)({ const Value t156114 = P14_68763; ({ const Value t156115[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_68766, Value(false)}; invoke(t156114, NM(212), SITE(103388), t156115, uint32_t(6)); }); });
{ double f3_68769 = 0.0;
for (; (f3_68769 < 3.0); (f3_68769 = (f3_68769 + 1.0))) {
{ double e_68770 = 0.0;
for (; (e_68770 < 17.0); (e_68770 = (e_68770 + 1.0))) {
{
double x_68771 = ((-32.4) + (e_68770 * 3.45));
(void)({ const Value t156118 = P14_68763; ({ const Value t156119[] = {listed({listed({Value((x_68771 - 0.9)), Value((1.0 + (f3_68769 * 4.5)))}), listed({Value((x_68771 - 0.9)), Value((3.2 + (f3_68769 * 4.5)))}), listed({Value(x_68771), Value((4.1 + (f3_68769 * 4.5))), Value((x_68771 + 0.9)), Value((3.2 + (f3_68769 * 4.5)))}), listed({Value((x_68771 + 0.9)), Value((1.0 + (f3_68769 * 4.5)))})}), ({ const Value t156120[] = {K_68760, ({ const Value t156121[] = {get(i_68761, NM(86), SITE(103389)), Value(e_68770), Value(f3_68769)}; call(G.hash_29, undefined, t156121, uint32_t(3)); })}; call(G.pane3_2077, undefined, t156120, uint32_t(2)); }), Value(less(get(P14_68763, NM(200), SITE(103390)), Value(2.0), 1))}; invoke(t156118, NM(461), SITE(103391), t156119, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t156122 = P14_68763; ({ const Value t156123[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_68765}; invoke(t156122, NM(212), SITE(103392), t156123, uint32_t(5)); }); });
(void)({ const Value t156124 = P14_68763; ({ const Value t156125[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_68766}; invoke(t156124, NM(212), SITE(103393), t156125, uint32_t(5)); }); });
(void)({ const Value t156126 = P14_68763; ({ const Value t156127[] = {Value(30.5), Value(21.8), Value(2.0), pale2_68766}; invoke(t156126, NM(215), SITE(103394), t156127, uint32_t(4)); }); });
Value t_68768 = get(get(K_68760, NM(103), SITE(103395)), NM(104), SITE(103396));
(void)({ const Value t156128 = P14_68763; ({ const Value t156129[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_68768) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_68768) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t156130 = Jmod(num(t_68768), 1.0); (t156130 * G.TAU42_2370); })) * 1.5))), Value((21.8 + (std::cos(({ double t156131 = Jmod(num(t_68768), 1.0); (t156131 * G.TAU42_2370); })) * 1.5)))})})}), ({ const Value t156132[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_68764, undefined, t156132, uint32_t(1)); }), Value(1.2)}; invoke(t156128, NM(213), SITE(103397), t156129, uint32_t(3)); }); });
(void)({ const Value t156133 = P14_68763; ({ const Value t156134[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t156135[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_68764, undefined, t156135, uint32_t(1)); })}; invoke(t156133, NM(211), SITE(103398), t156134, uint32_t(2)); }); });
(void)({ const Value t156136 = P14_68763; ({ const Value t156137[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t156138[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_68764, undefined, t156138, uint32_t(1)); })}; invoke(t156136, NM(212), SITE(103399), t156137, uint32_t(5)); }); });
(void)({ const Value t156139 = P14_68763; ({ const Value t156140[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_68766}; invoke(t156139, NM(212), SITE(103400), t156140, uint32_t(5)); }); });
(void)({ const Value t156141 = P14_68763; ({ const Value t156142[] = {TX(7864), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t156143[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_68764, undefined, t156143, uint32_t(1)); })}; invoke(t156141, NM(60), SITE(103401), t156142, uint32_t(5)); }); });
(void)({ const Value t156144 = P14_68763; ({ const Value t156145[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_68767)}), listed({Value(26.0), Value(h4_68767)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t156146[] = {K_68760, Value(0.05)}; call(G.dark2_2381, undefined, t156146, uint32_t(2)); }), Value(false)}; invoke(t156144, NM(211), SITE(103402), t156145, uint32_t(3)); }); });
if (less(get(get(K_68760, NM(154), SITE(103403)), NM(189), SITE(103404)), Value(0.01), 1)) {
(void)({ const Value t156147[] = {K_68760, ({ const Value t156148 = P14_68763; ({ const Value t156149[] = {Value(30.5)}; invoke(t156148, NM(90), SITE(103405), t156149, uint32_t(1)); }); }), ({ const Value t156150 = P14_68763; ({ const Value t156151[] = {Value(21.8)}; invoke(t156150, NM(207), SITE(103406), t156151, uint32_t(1)); }); }), Value((6.0 * num(get(P14_68763, NM(200), SITE(103407))))), G.WARM15_2372, Value((0.5 * num(get(get(K_68760, NM(154), SITE(103408)), NM(189), SITE(103409)))))}; call(G.glow2_2079, undefined, t156147, uint32_t(6)); });
}
for (Walk t156152(listed({Value((-40.0)), Value(40.0)})); t156152.next();) { Value x_68772 = t156152.now();
(void)({ double t156154 = double(i32(num(add(get(i_68761, NM(86), SITE(103410)), x_68772))) & i32(1023.0)); f2823(K_68760, P14_68763, x_68772, Value(13.0), Value(t156154), ({ const Value t156153[] = {G.LEAF2_2375}; call(mat5_68764, undefined, t156153, uint32_t(1)); }), TX(2033)); });
}
return undefined;
}
// glassboats 81577
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_69035 = c[0]; Value i_69036 = c[1]; Value T4_69037 = c[2]; 
Value P14_69038 = ({ const Value t157036[] = {K_69035, ({ const Value t157037 = K_69035; ({ const Value t157038[] = {get(i_69036, NM(64), SITE(103864)), Value(90.0)}; invoke(t157037, NM(268), SITE(103865), t157038, uint32_t(2)); }); }), ({ const Value t157039 = K_69035; ({ const Value t157040[] = {({ const Value t157041 = get(K_69035, NM(63), SITE(103866)); ({ const Value t157042[] = {get(i_69036, NM(64), SITE(103867)), Value(90.0)}; invoke(t157041, NM(6), SITE(103868), t157042, uint32_t(2)); }); }), Value(90.0)}; invoke(t157039, NM(269), SITE(103869), t157040, uint32_t(2)); }); }), Value(({ Value t157043 = get(K_69035, NM(166), SITE(103870)); (num(t157043) / num(add(Value(90.0), get(K_69035, NM(257), SITE(103871))))); })), get(T4_69037, NM(204), SITE(103872))}; call(G.pen5_2078, undefined, t157036, uint32_t(5)); }); const Value t157044 = T4_69037; needObject(t157044); Value mat5_69039 = get(t157044, NM(206), SITE(103873)); Value r_69040 = get(t157044, NM(108), SITE(103874));
(void)({ const Value t157045[] = {K_69035, P14_69038, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t157046[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_69039, undefined, t157046, uint32_t(1)); }), ({ const Value t157047[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_69039, undefined, t157047, uint32_t(1)); }), Value(double(i32(num(get(i_69036, NM(86), SITE(103875)))) & i32(1023.0)))}; call(G.cabin_2418, undefined, t157045, uint32_t(9)); });
(void)({ const Value t157048 = P14_69038; ({ const Value t157049[] = {TX(7879), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t157050[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_69039, undefined, t157050, uint32_t(1)); })}; invoke(t157048, NM(60), SITE(103876), t157049, uint32_t(5)); }); });
for (Walk t157051(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t157051.next();) { Value x_69041 = t157051.now();
(void)({ double t157054 = (13.0 + (5.0 * num(({ const Value t157052[] = {add(x_69041, Value(40.0))}; call(r_69040, undefined, t157052, uint32_t(1)); })))); double t157055 = double(i32(num(add(get(i_69036, NM(86), SITE(103877)), x_69041))) & i32(1023.0)); Value t157056 = ({ const Value t157053[] = {(truthy(double(i32(num(x_69041)) & i32(4.0))) ? G.OAK_2376 : G.LEAF2_2375)}; call(mat5_69039, undefined, t157053, uint32_t(1)); }); f2823(K_69035, P14_69038, x_69041, Value(t157054), Value(t157055), t157056, (truthy(double(i32(num(x_69041)) & i32(4.0))) ? TX(2034) : TX(2043))); });
}
{ double e_69042 = 0.0;
for (; (e_69042 < 2.0); (e_69042 = (e_69042 + 1.0))) {
{
double z_69043 = (70.0 - (e_69042 * 6.0)); const Value t157062 = listOf(({ const Value t157058[] = {({ Value t157061 = ({ Value t157060 = get(K_69035, NM(105), SITE(103878)); add(t157060, Value((num(({ const Value t157059[] = {Value(e_69042)}; call(r_69040, undefined, t157059, uint32_t(1)); })) * 80.0))); }); add(t157061, Value((e_69042 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2348, undefined, t157058, uint32_t(3)); })); Value u_69044 = element(t157062, 0.0); Value dir_69045 = element(t157062, 1.0); Value X_69046 = ({ Value t157063 = add(get(i_69036, NM(64), SITE(103879)), u_69044); add(t157063, Value((e_69042 * 6.0))); }); Value Q_69047 = ({ const Value t157064[] = {K_69035, ({ const Value t157065 = K_69035; ({ const Value t157066[] = {X_69046, Value(z_69043)}; invoke(t157065, NM(268), SITE(103880), t157066, uint32_t(2)); }); }), ({ const Value t157067 = K_69035; ({ const Value t157068[] = {({ const Value t157069[] = {K_69035, X_69046}; call(G.levOf_2408, undefined, t157069, uint32_t(2)); }), Value(z_69043)}; invoke(t157067, NM(269), SITE(103881), t157068, uint32_t(2)); }); }), Value(({ Value t157070 = get(K_69035, NM(166), SITE(103882)); (num(t157070) / num(add(Value(z_69043), get(K_69035, NM(257), SITE(103883))))); })), get(T4_69037, NM(204), SITE(103884)), dir_69045}; call(G.pen5_2078, undefined, t157064, uint32_t(6)); }); Value q2_69048 = ({ const Value t157071[] = {({ Value t157072 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t157072, e_69042); })}; call(mat5_69039, undefined, t157071, uint32_t(1)); });
(void)({ const Value t157073 = Q_69047; ({ const Value t157074[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t157075[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_69039, undefined, t157075, uint32_t(1)); })}; invoke(t157073, NM(461), SITE(103885), t157074, uint32_t(2)); }); });
(void)({ const Value t157076 = Q_69047; ({ const Value t157077[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_69048, Value(false)}; invoke(t157076, NM(212), SITE(103886), t157077, uint32_t(6)); }); });
{ double k_69049 = 0.0;
for (; (k_69049 < 7.0); (k_69049 = (k_69049 + 1.0))) {
(void)({ const Value t157079[] = {K_69035, Q_69047, Value(((-5.6) + (k_69049 * 1.7))), Value(0.95), ({ const Value t157080[] = {({ Value t157082 = G.SHADE_2311; element(t157082, Jmod(num(({ double t157081 = k_69049; add(Value(t157081), get(i_69036, NM(86), SITE(103887))); })), 6.0)); })}; call(mat5_69039, undefined, t157080, uint32_t(1)); }), ({ const Value t157083[] = {({ Value t157084 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t157084, Jmod(k_69049, 3.0)); })}; call(mat5_69039, undefined, t157083, uint32_t(1)); })}; call(G.body_2389, undefined, t157079, uint32_t(6)); });
} }
(void)({ const Value t157085 = Q_69047; ({ const Value t157086[] = {({ const Value t157087[] = {Q_69047, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2419, undefined, t157087, uint32_t(6)); }), ({ const Value t157088[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_69039, undefined, t157088, uint32_t(1)); }), Value(1.4)}; invoke(t157085, NM(213), SITE(103888), t157086, uint32_t(3)); }); });
(void)({ const Value t157089 = Q_69047; ({ const Value t157090[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_69048}; invoke(t157089, NM(211), SITE(103889), t157090, uint32_t(2)); }); });
(void)({ const Value t157091 = Q_69047; ({ const Value t157092[] = {listed({({ const Value t157093 = global(NM(136), SITE(103890)); ({ const Value t157094[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w11271, "", 2, {}, 2))}; invoke(t157093, NM(80), SITE(103891), t157094, uint32_t(2)); }); })}), ({ const Value t157095[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_69039, undefined, t157095, uint32_t(1)); }), Value(1.0)}; invoke(t157091, NM(213), SITE(103892), t157092, uint32_t(3)); }); });
(void)({ const Value t157096[] = {K_69035, Q_69047, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM15_2372, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t157096, uint32_t(6)); });
}
} }
return undefined;
}
// back2 82588
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value K_69712 = c[0]; Value z_69713 = c[1]; 
if (!equal(z_69713, Value(95.0))) {
return undefined;
}
(void)({ const Value t159130[] = {K_69712, Value(88.0), Value(36.0), Value(function(w11378, "", 3, {K_69712}, 2))}; call(G.each3_2441, undefined, t159130, uint32_t(4)); });
return undefined;
}
// line 84191
Value w11517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_70099 = c[0]; Value v_70100 = c[1]; Value t159780 = c[2]; if (t159780.undef()) t159780 = Value(0.0); Value w_70101 = t159780; Value t159781 = c[3]; if (t159781.undef()) t159781 = Value(1.0); Value a2_70102 = t159781; 
(void)({ const Value t159782 = self; ({ const Value t159783[] = {l_70099}; invoke(t159782, NM(210), SITE(105477), t159783, uint32_t(1)); }); });
if (truthy(v_70100)) {
(void)({ Value t159789 = get(self, NM(110), SITE(105481)); ({ const Value t159788 = (!truthy(({ const Value t159786 = global(NM(136), SITE(105479)); ({ const Value t159787[] = {v_70100}; invoke(t159786, NM(1445), SITE(105480), t159787, uint32_t(1)); }); })) ? v_70100 : ({ const Value t159784 = self; ({ const Value t159785[] = {v_70100, a2_70102}; invoke(t159784, NM(529), SITE(105478), t159785, uint32_t(2)); }); })); set(t159789, NM(140), t159788, SITE(105482)); t159788; }); });
} else {
(void)({ const Value t159790 = self; ({ const Value t159791[] = {(equal(a2_70102, Value(1.0)) ? Value(0.34) : a2_70102)}; invoke(t159790, NM(205), SITE(105483), t159791, uint32_t(1)); }); });
}
(void)({ Value t159793 = get(self, NM(110), SITE(105485)); ({ const double t159792 = Jmax(num(w_70101), (0.8 * num(get(self, NM(1767), SITE(105484))))); set(t159793, NM(144), Value(t159792), SITE(105486)); t159792; }); });
(void)({ const Value t159794 = get(self, NM(110), SITE(105487)); invoke(t159794, NM(145), SITE(105488), nullptr, uint32_t(0)); });
return undefined;
}
// roof 87116
Value w11721(const Call& c) { (void)c;   const Value h4_70989 = c.fn->held_()[0]; const Value w_70978 = c.fn->held_()[1];  Value X_70991 = c[0]; Value z_70992 = c[1]; 
return Value(f2932(h4_70989, X_70991, z_70992, get(w_70978, NM(86), SITE(106503))));
}
// a 87119
Value w11724(const Call& c) { (void)c;   const Value q2_70979 = c.fn->held_()[0];  Value z_70996 = c[0]; 
return Value((({ Value t161647 = get(q2_70979, NM(1039), SITE(106508)); (num(t161647) - f11723(z_70996, q2_70979)); }) + 14.0));
}
// sunmast 88430
Value w11800(const Call& c) { Globals& G = *now_; (void)c;     Value K_71305 = c[0]; Value i_71306 = c[1]; Value T4_71307 = c[2]; 
Value P14_71308 = ({ const Value t162364[] = {K_71305, i_71306, T4_71307}; call(G.begin2_2736, undefined, t162364, uint32_t(3)); }); Value mat5_71309 = ({ const Value t162365[] = {K_71305, T4_71307}; call(G.matOf_2753, undefined, t162365, uint32_t(2)); }); double n3_71310 = (3.0 + Jmod(num(get(i_71306, NM(86), SITE(106885))), 3.0));
{ double e_71311 = 0.0;
for (; (e_71311 < n3_71310); (e_71311 = (e_71311 + 1.0))) {
{
double x_71312 = ((e_71311 - ((n3_71310 - 1.0) / 2.0)) * 27.0); double h4_71313 = (24.0 + (5.0 * num(({ const Value t162367[] = {get(i_71306, NM(86), SITE(106886)), Value(e_71311)}; call(G.hash_29, undefined, t162367, uint32_t(2)); })))); double a2_71314 = (0.35 + (0.65 * std::fabs(std::cos(({ double t162371 = ({ Value t162370 = get(get(get(K_71305, NM(295), SITE(106887)), NM(230), SITE(106888)), NM(301), SITE(106889)); (num(t162370) - num(({ const Value t162368 = get(K_71305, NM(101), SITE(106890)); ({ const Value t162369[] = {get(i_71306, NM(64), SITE(106891))}; invoke(t162368, NM(390), SITE(106892), t162369, uint32_t(1)); }); }))); }); (t162371 + (e_71311 * 0.04)); }))))); double w_71315 = (4.4 * a2_71314);
(void)({ const Value t162372 = P14_71308; ({ const Value t162373[] = {listed({listed({listed({Value((x_71312 - 3.4)), Value(0.0)}), listed({Value(x_71312), Value(4.0)})}), listed({listed({Value((x_71312 + 3.4)), Value(0.0)}), listed({Value(x_71312), Value(4.0)})}), listed({listed({Value(x_71312), Value(0.0)}), listed({Value(x_71312), Value((h4_71313 + 1.4))})})}), ({ const Value t162374[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_71309, undefined, t162374, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_71308, NM(200), SITE(106893))))))}; invoke(t162372, NM(213), SITE(106894), t162373, uint32_t(3)); }); });
(void)({ const Value t162375 = P14_71308; ({ const Value t162376[] = {Value((x_71312 - w_71315)), Value(5.4), Value((2.0 * w_71315)), Value((h4_71313 - 5.4)), ({ const Value t162377[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_71309, undefined, t162377, uint32_t(1)); })}; invoke(t162375, NM(212), SITE(106895), t162376, uint32_t(5)); }); });
Value l_71316 = listed({listed({listed({Value(x_71312), Value(5.4)}), listed({Value(x_71312), Value(h4_71313)})})});
{ double y_71317 = 8.0;
for (; (y_71317 < h4_71313); (void)(y_71317 = (y_71317 + 3.0))) {
(void)({ const Value t162379 = l_71316; ({ const Value t162380[] = {listed({listed({Value((x_71312 - w_71315)), Value(y_71317)}), listed({Value((x_71312 + w_71315)), Value(y_71317)})})}; invoke(t162379, NM(5), SITE(106896), t162380, uint32_t(1)); }); });
} }
(void)({ const Value t162381 = P14_71308; ({ const Value t162382[] = {l_71316, ({ const Value t162383[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_71309, undefined, t162383, uint32_t(1)); }), Value(0.7)}; invoke(t162381, NM(213), SITE(106897), t162382, uint32_t(3)); }); });
if (less(get(get(K_71305, NM(154), SITE(106898)), NM(254), SITE(106899)), Value(0.1), 1)) {
{
(void)({ const Value t162384 = get(K_71305, NM(110), SITE(106900)); const Value t162386 = get(t162384, NM(163), SITE(106901)); const double t162387 = (num(t162386) * (0.3 * num(get(get(K_71305, NM(154), SITE(106902)), NM(254), SITE(106903))))); set(t162384, NM(163), Value(t162387), SITE(106904)); t162387; });
(void)({ const Value t162388 = P14_71308; ({ const Value t162389[] = {listed({listed({Value((x_71312 - w_71315)), Value(9.0)}), listed({Value((x_71312 + w_71315)), Value(14.0)}), listed({Value((x_71312 + w_71315)), Value(19.0)}), listed({Value((x_71312 - w_71315)), Value(14.0)})}), ({ const Value t162390[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_71309, undefined, t162390, uint32_t(1)); }), Value(false)}; invoke(t162388, NM(211), SITE(106905), t162389, uint32_t(3)); }); });
(void)({ const Value t162391 = get(K_71305, NM(110), SITE(106906)); const Value t162393 = get(t162391, NM(163), SITE(106907)); const double t162394 = (num(t162393) / (0.3 * num(get(get(K_71305, NM(154), SITE(106908)), NM(254), SITE(106909))))); set(t162391, NM(163), Value(t162394), SITE(106910)); t162394; });
}
}
(void)({ const Value t162395[] = {K_71305, P14_71308, Value(x_71312), Value((h4_71313 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_71311 * 0.7))}; call(G.blinker_2754, undefined, t162395, uint32_t(7)); });
}
} }
return undefined;
}
// function 92010
Value w12060(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72768 = c.fn->held_()[0]; const Value P14_72769 = c.fn->held_()[1]; const Value G15_72772 = c.fn->held_()[2]; const double w_72778 = num(c.fn->held_()[3]); const double n3_72775 = num(c.fn->held_()[4]); const Value X_72773 = c.fn->held_()[5];   
return ({ const Value t165729[] = {K_72768, P14_72769, Value((num(G15_72772) * w_72778)), Value((num(G15_72772) * (1.0 - w_72778))), Value((n3_72775 + 2.0)), X_72773, f12058(2.0, n3_72775)}; call(G.pencil_2878, undefined, t165729, uint32_t(7)); });
}
// function 92864
Value w12095(const Call& c) { (void)c;   const Value K_72936 = c.fn->held_()[0]; const Value z_72938 = c.fn->held_()[1];  Value x_72944 = c[0]; 
return ({ const Value t165988 = get(K_72936, NM(63), SITE(108844)); ({ const Value t165989[] = {x_72944, z_72938}; invoke(t165988, NM(6), SITE(108845), t165989, uint32_t(2)); }); });
}
// function 94220
Value w12166(const Call& c) { (void)c;   const double w_73512 = num(c.fn->held_()[0]);  Value __73517 = c[0]; Value e_73518 = c[1]; 
return listed({listed({Value((((-w_73512) / 2.0) + ((num(e_73518) * w_73512) / 5.0))), Value(4.1)}), listed({Value((((-w_73512) / 2.0) + ((num(e_73518) * w_73512) / 5.0))), Value(7.1)})});
}
// skihill 94347
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value K_73605 = c[0]; Value i_73606 = c[1]; Value T4_73607 = c[2]; 
Value P14_73608 = ({ const Value t167933[] = {K_73605, T4_73607}; call(G.at6_2906, undefined, t167933, uint32_t(2)); }); Value q2_73609 = get(T4_73607, NM(206), SITE(109861)); bool white2_73610 = less(get(K_73605, NM(307), SITE(109862)), Value(0.3), 1); Value s2_73611 = get(i_73606, NM(86), SITE(109863)); Value col_73612 = ({ const Value t167934 = K_73605; ({ const Value t167935[] = {({ const Value t167936 = K_73605; ({ const Value t167937[] = {get(i_73606, NM(88), SITE(109864)), ({ const Value t167938 = get(K_73605, NM(154), SITE(109865)); ({ const Value t167939[] = {(white2_73610 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t167938, NM(237), SITE(109866), t167939, uint32_t(1)); }); })}; invoke(t167936, NM(256), SITE(109867), t167937, uint32_t(2)); }); })}; invoke(t167934, NM(198), SITE(109868), t167935, uint32_t(1)); }); }); Value out8_73614 = Value(array());
{ double e_73618 = 0.0;
for (; (e_73618 <= 30.0); (e_73618 = (e_73618 + 1.0))) {
(void)({ const Value t167941 = out8_73614; ({ const Value t167942[] = {listed({Value(((-100.0) + (e_73618 * 6.6))), Value(f12180(((-100.0) + (e_73618 * 6.6))))})}; invoke(t167941, NM(5), SITE(109869), t167942, uint32_t(1)); }); });
} }
(void)({ const Value t167943 = P14_73608; ({ const Value t167944[] = {({ Arr* t167945 = array(3); t167945->push(listed({Value((-100.0)), Value((-6.0))})); spread(t167945, out8_73614); t167945->push(listed({Value(98.0), Value((-6.0))})); Value{t167945}; }), ({ const Value t167946[] = {(white2_73610 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_73609, undefined, t167946, uint32_t(1)); }), Value(false)}; invoke(t167943, NM(211), SITE(109870), t167944, uint32_t(3)); }); });
{ double y_73619 = 0.0;
for (; (y_73619 < 5.0); (y_73619 = (y_73619 + 1.0))) {
{ double e_73620 = 0.0;
for (; (e_73620 < 38.0); (e_73620 = (e_73620 + 1.0))) {
{
double x_73621 = ({ double t167949 = ((-96.0) + (e_73620 * 5.0)); (t167949 + (2.4 * double(i32(y_73619) & i32(1.0)))); }); double h4_73622 = ({ double t167950 = f12180(x_73621); (t167950 * (1.0 - (y_73619 * 0.2))); });
if ((h4_73622 > 3.0)) {
(void)({ const Value t167951[] = {K_73605, P14_73608, Value(x_73621), Value((9.0 + (4.0 * num(({ const Value t167952[] = {s2_73611, Value(e_73620), Value(y_73619)}; call(G.hash_29, undefined, t167952, uint32_t(3)); }))))), (less(({ const Value t167953[] = {s2_73611, Value(e_73620), Value((y_73619 + 9.0))}; call(G.hash_29, undefined, t167953, uint32_t(3)); }), Value(0.7), 0) ? TX(2314) : TX(8064)), ({ const Value t167954[] = {Value(({ double t167955 = e_73620; (t167955 + y_73619); })), Value(6.0)}; call(G.mod2_2855, undefined, t167954, uint32_t(2)); }), (white2_73610 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_73622 - 3.0))}; call(G.grow2_2842, undefined, t167951, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t167956 = P14_73608; ({ const Value t167957[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_73612, Value(false)}; invoke(t167956, NM(211), SITE(109871), t167957, uint32_t(3)); }); });
(void)({ const Value t167958 = P14_73608; ({ const Value t167959[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_73612, Value(false)}; invoke(t167958, NM(211), SITE(109872), t167959, uint32_t(3)); }); });
Value l_73615 = Value(array()); double n3_73616 = 7.0;
{ double e_73623 = 0.0;
for (; (e_73623 <= n3_73616); (e_73623 = (e_73623 + 1.0))) {
{
double u_73624 = (e_73623 / n3_73616);
(void)({ const Value t167961 = l_73615; ({ const Value t167962[] = {listed({listed({Value(((-30.0) + (25.0 * u_73624))), Value(((62.0 * u_73624) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_73624))), Value(((62.0 * u_73624) + 6.0))})})}; invoke(t167961, NM(5), SITE(109873), t167962, uint32_t(1)); }); });
}
} }
(void)({ const Value t167963 = P14_73608; ({ const Value t167964[] = {l_73615, ({ const Value t167965[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_73609, undefined, t167965, uint32_t(1)); }), Value(1.0)}; invoke(t167963, NM(213), SITE(109874), t167964, uint32_t(3)); }); });
(void)({ const Value t167966 = P14_73608; ({ const Value t167967[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_73607, NM(204), SITE(109875)), Value(0.7)}; invoke(t167966, NM(213), SITE(109876), t167967, uint32_t(3)); }); });
{ double e_73625 = 0.0;
for (; (e_73625 < 9.0); (e_73625 = (e_73625 + 1.0))) {
{
double u_73626 = Jmod(({ double t167969 = (num(get(K_73605, NM(105), SITE(109877))) * 0.008); (t167969 + (e_73625 / 9.0)); }), 1.0);
(void)({ const Value t167970 = P14_73608; ({ const Value t167971[] = {Value(((-31.0) + (25.0 * u_73626))), Value(((62.0 * u_73626) + 2.4)), Value(1.8), Value(1.4), ({ const Value t167972[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_73609, undefined, t167972, uint32_t(1)); }), Value(false)}; invoke(t167970, NM(212), SITE(109878), t167971, uint32_t(6)); }); });
}
} }
(void)({ const Value t167973 = P14_73608; ({ const Value t167974[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t167975[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_73609, undefined, t167975, uint32_t(1)); })}; invoke(t167973, NM(212), SITE(109879), t167974, uint32_t(5)); }); });
(void)({ const Value t167976 = P14_73608; ({ const Value t167977[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t167978[] = {(white2_73610 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_73609, undefined, t167978, uint32_t(1)); })}; invoke(t167976, NM(211), SITE(109880), t167977, uint32_t(2)); }); });
if ((white2_73610 && less(get(get(K_73605, NM(154), SITE(109881)), NM(231), SITE(109882)), Value(0.3), 1))) {
{ double e_73627 = 0.0;
for (; (e_73627 < 14.0); (e_73627 = (e_73627 + 1.0))) {
{
const Value t167981 = listOf(({ Value t167980 = get(K_73605, NM(105), SITE(109883)); f48(t167980, Value(0.022), Value(e_73627), Value(47.0)); })); Value u_73628 = element(t167981, 0.0); Value r_73629 = element(t167981, 1.0); double a2_73630 = ({ double t167982 = (num(u_73628) * 10.0); Jmin(Jmin(1.0, t167982), ((1.0 - num(u_73628)) * 10.0)); });
(void)({ const Value t167983 = P14_73608; ({ const Value t167984[] = {({ Value t167991 = ({ const Value t167985[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t167986[] = {Value(1.0)}; call(r_73629, undefined, t167986, uint32_t(1)); }))))), u_73628}; call(G.mix_26, undefined, t167985, uint32_t(3)); }); add(t167991, Value(({ double t167990 = (2.5 + (3.0 * num(({ const Value t167987[] = {Value(2.0)}; call(r_73629, undefined, t167987, uint32_t(1)); })))); (t167990 * std::sin(({ double t167989 = (num(u_73628) * (24.0 + (12.0 * num(({ const Value t167988[] = {Value(3.0)}; call(r_73629, undefined, t167988, uint32_t(1)); }))))); (t167989 + e_73627); }))); }))); }), Value((58.0 - (56.0 * num(u_73628)))), Value(0.7), ({ const Value t167992 = K_73605; ({ const Value t167993[] = {({ const Value t167994 = K_73605; ({ const Value t167995[] = {get(({ const Value t167996 = K_73605; ({ const Value t167997[] = {Value(e_73627)}; invoke(t167996, NM(330), SITE(109884), t167997, uint32_t(1)); }); }), NM(112), SITE(109885))}; invoke(t167994, NM(1452), SITE(109886), t167995, uint32_t(1)); }); }), Value(a2_73630)}; invoke(t167992, NM(198), SITE(109887), t167993, uint32_t(2)); }); }), Value(false)}; invoke(t167983, NM(215), SITE(109888), t167984, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t167998[] = {K_73605}; call(G.eve3_2801, undefined, t167998, uint32_t(1)); }), Value(0.2), 1) && white2_73610) && less(({ const Value t167999[] = {K_73605}; call(G.hourOf_2790, undefined, t167999, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t168000[] = {K_73605}; call(G.hourOf_2790, undefined, t168000, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_73631 = 0.0;
for (; (e_73631 < 7.0); (e_73631 = (e_73631 + 1.0))) {
(void)({ const Value t168002 = T4_73607; ({ const Value t168003[] = {({ const Value t168004 = P14_73608; ({ const Value t168005[] = {Value(((-28.0) + (4.0 * e_73631)))}; invoke(t168004, NM(90), SITE(109889), t168005, uint32_t(1)); }); }), ({ const Value t168006 = P14_73608; ({ const Value t168007[] = {Value((6.0 + (9.0 * e_73631)))}; invoke(t168006, NM(207), SITE(109890), t168007, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t168002, NM(190), SITE(109891), t168003, uint32_t(4)); }); });
} }
}
return undefined;
}
// dango 95291
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value K_74228 = c[0]; Value q2_74229 = c[1]; Value T4_74230 = c[2]; 
Value P14_74231 = ({ const Value t169688[] = {K_74228, T4_74230}; call(G.at7_2945, undefined, t169688, uint32_t(2)); }); Value f3_74232 = ({ const Value t169689[] = {K_74228}; call(G.near6_2075, undefined, t169689, uint32_t(1)); });
(void)({ const Value t169690 = T4_74230; ({ const Value t169691[] = {get(T4_74230, NM(0), SITE(110830)), get(T4_74230, NM(33), SITE(110831)), Value(1.8)}; invoke(t169690, NM(289), SITE(110832), t169691, uint32_t(3)); }); });
(void)({ const Value t169692[] = {K_74228, P14_74231, Value(2.8), ({ Value t169694 = listed({TX(8134), TX(8189), TX(8190), TX(2262)}); element(t169694, ({ const Value t169693[] = {get(q2_74229, NM(92), SITE(110833)), Value(4.0)}; call(G.mod2_2855, undefined, t169693, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_74229, NM(92), SITE(110834))}; call(G.stand4_2952, undefined, t169692, uint32_t(7)); });
(void)({ const Value t169695 = P14_74231; ({ const Value t169696[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t169697[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_74232, undefined, t169697, uint32_t(1)); })}; invoke(t169695, NM(212), SITE(110835), t169696, uint32_t(5)); }); });
(void)({ double t169698 = (num(get(q2_74229, NM(64), SITE(110836))) - 0.5); Value t169699 = add(get(q2_74229, NM(88), SITE(110837)), Value(0.3)); Value t169700 = get(q2_74229, NM(92), SITE(110838)); f3539(K_74228, Value(t169698), t169699, t169700, made(SHAPE(1827), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t169701 = K_74228; ({ const Value t169702[] = {add(get(q2_74229, NM(64), SITE(110839)), Value(2.3)), Value((num(get(q2_74229, NM(88), SITE(110840))) - 0.1)), ({ Obj* t169703 = object(3); copyInto(t169703, ({ const Value t169704 = K_74228; ({ const Value t169705[] = {add(get(q2_74229, NM(92), SITE(110841)), Value(2.0))}; invoke(t169704, NM(330), SITE(110842), t169705, uint32_t(1)); }); })); t169703->put(NM(95), TX(856)); t169703->put(NM(96), Value(1.0)); Value{t169703}; })}; invoke(t169701, NM(107), SITE(110843), t169702, uint32_t(3)); }); });
Value c2_74233 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t169706 = P14_74231; ({ const Value t169707[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t169708[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74232, undefined, t169708, uint32_t(1)); }), Value(1.3)}; invoke(t169706, NM(213), SITE(110844), t169707, uint32_t(3)); }); });
(void)({ const Value t169709 = P14_74231; ({ const Value t169710[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t169711[] = {element(c2_74233, 0.0)}; call(f3_74232, undefined, t169711, uint32_t(1)); })}; invoke(t169709, NM(211), SITE(110845), t169710, uint32_t(2)); }); });
return undefined;
}
// function 95445
Value w12292(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74334 = c.fn->held_()[0]; const Value q2_74335 = c.fn->held_()[1]; const Value T4_74336 = c.fn->held_()[2];  Value X_74337 = c[0]; Value d_74338 = c[1]; Value u_74339 = c[2]; 
(void)({ const Value t170010 = K_74334; ({ const Value t170011[] = {X_74337, get(q2_74335, NM(88), SITE(111059)), ({ Obj* t170012 = object(5); copyInto(t170012, ({ const Value t170013 = K_74334; ({ const Value t170014[] = {get(q2_74335, NM(92), SITE(111060))}; invoke(t170013, NM(330), SITE(111061), t170014, uint32_t(1)); }); })); t170012->put(NM(112), TX(8200)); t170012->put(NM(113), TX(8200)); t170012->put(NM(96), d_74338); t170012->put(NM(93), ({ const Value t170015[] = {u_74339}; call(G.step3_2950, undefined, t170015, uint32_t(1)); })); Value{t170012}; })}; invoke(t170010, NM(107), SITE(111062), t170011, uint32_t(3)); }); });
Value P14_74340 = ({ const Value t170016[] = {K_74334, ({ const Value t170017 = K_74334; ({ const Value t170018[] = {X_74337, get(q2_74335, NM(88), SITE(111063))}; invoke(t170017, NM(268), SITE(111064), t170018, uint32_t(2)); }); }), ({ const Value t170019 = K_74334; ({ const Value t170020[] = {({ const Value t170021 = get(K_74334, NM(101), SITE(111065)); ({ const Value t170022[] = {X_74337}; invoke(t170021, NM(344), SITE(111066), t170022, uint32_t(1)); }); }), get(q2_74335, NM(88), SITE(111067))}; invoke(t170019, NM(269), SITE(111068), t170020, uint32_t(2)); }); }), get(T4_74336, NM(200), SITE(111069)), get(T4_74336, NM(205), SITE(111070)), d_74338}; call(G.pen6_2792, undefined, t170016, uint32_t(6)); });
(void)({ const Value t170023 = P14_74340; ({ const Value t170024[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t170026 = ({ const Value t170025[] = {K_74334}; call(G.near6_2075, undefined, t170025, uint32_t(1)); }); ({ const Value t170027[] = {({ Value t170029 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t170029, ({ const Value t170028[] = {get(q2_74335, NM(92), SITE(111071)), Value(3.0)}; call(G.mod2_2855, undefined, t170028, uint32_t(2)); })); })}; call(t170026, undefined, t170027, uint32_t(1)); }); })}; invoke(t170023, NM(461), SITE(111072), t170024, uint32_t(2)); }); });
(void)({ const Value t170030 = P14_74340; ({ const Value t170031[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_74336, NM(205), SITE(111073))}; invoke(t170030, NM(461), SITE(111074), t170031, uint32_t(3)); }); });
(void)({ const Value t170032 = P14_74340; ({ const Value t170033[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t170035 = ({ const Value t170034[] = {K_74334}; call(G.near6_2075, undefined, t170034, uint32_t(1)); }); ({ const Value t170036[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t170035, undefined, t170036, uint32_t(1)); }); })}; invoke(t170032, NM(211), SITE(111075), t170033, uint32_t(2)); }); });
return undefined;
}
// function 100782
Value w12713(const Call& c) { (void)c;     Value f3_76405 = c[0]; 
return Value(((-num(get(f3_76405, NM(1646), SITE(113667)))) - 0.5));
}
// function 100828
Value w12739(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_76470 = c.fn->held_()[0]; const Value i_76475 = c.fn->held_()[1]; const Value lats_76461 = c.fn->held_()[2]; const Value l_76459 = c.fn->held_()[3]; const Value h4_76443 = c.fn->held_()[4]; const Value s2_76474 = c.fn->held_()[5]; const Value side7_76469 = c.fn->held_()[6]; const Value base9_76457 = c.fn->held_()[7];  Value v_76476 = c[0]; Value j_76477 = c[1]; 
Value p_76478 = element(R3_76470, i_76475); double up6_76479 = (truthy(j_76477) ? std::fabs(({ double t174397 = ({ Value t174394 = element(p_76478, ({ Value t174393 = add(j_76477, Value(1.0)); Jmin(num(t174393), (num(lengthOf(lats_76461, SITE(113758))) - 1.0)); })); (num(t174394) - num(element(p_76478, (num(j_76477) - 1.0)))); }); (t174397 / ({ Value t174396 = element(lats_76461, ({ Value t174395 = add(j_76477, Value(1.0)); Jmin(num(t174395), (num(lengthOf(lats_76461, SITE(113759))) - 1.0)); })); (num(t174396) - num(element(lats_76461, (num(j_76477) - 1.0)))); })); })) : 0.1); double i0_76480 = Jmax(0.0, (num(i_76475) - 1.0)); double i1_76481 = ({ double t174398 = (num(lengthOf(l_76459, SITE(113760))) - 1.0); Jmin(t174398, num(add(i_76475, Value(1.0)))); }); double al_76482 = ({ double t174401 = ({ Value t174399 = element(element(R3_76470, i1_76481), j_76477); (num(t174399) - num(element(element(R3_76470, i0_76480), j_76477))); }); (t174401 / Jmax(0.5, ({ Value t174400 = element(l_76459, i1_76481); (num(t174400) - num(element(l_76459, i0_76480))); }))); }); Value sh3_76483 = ({ const Value t174402[] = {Value((({ double t174407 = (((0.96 - (0.2 * up6_76479)) - ((0.16 * al_76482) * ((al_76482 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t174403[] = {get(h4_76443, NM(86), SITE(113761)), Value(72.0), Value((({ double t174404 = (num(s2_76474) / 70.0); (t174404 + ((num(side7_76469) * num(v_76476)) / 40.0)); }) + 90.0))}; call(G.noise_30, undefined, t174403, uint32_t(3)); })))); (t174407 + (0.1 * num(({ const Value t174405[] = {get(h4_76443, NM(86), SITE(113762)), Value(74.0), Value((({ double t174406 = (num(s2_76474) / 19.0); (t174406 + ((num(side7_76469) * num(v_76476)) / 13.0)); }) + 400.0))}; call(G.noise_30, undefined, t174405, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp_25, undefined, t174402, uint32_t(3)); });
return ({ const Value t174408[] = {base9_76457, sh3_76483}; call(G.dim6_3191, undefined, t174408, uint32_t(2)); });
}
// function 101282
Value w12871(const Call& c) { (void)c;   const Value h4_77168 = c.fn->held_()[0];  Value s2_77190 = c[0]; 
return Value((less(s2_77190, add(get(h4_77168, NM(75), SITE(114225)), Value(18.0)), 1) && less(s2_77190, Value((num(get(h4_77168, NM(76), SITE(114226))) - 18.0)), 0)));
}
// constructor 102172
Value w12957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175828 = c[0]; if (t175828.undef()) t175828 = Value(400.0); Value n3_77614 = t175828; 
(void)({ const Value t175830 = ({ const Value t175829[] = {Value((num(n3_77614) * 32.0))}; construct(global(NM(1705), SITE(114859)), t175829, uint32_t(1)); }); set(self, NM(76), t175830, SITE(114860)); t175830; });
(void)({ const Value t175832 = ({ const Value t175831[] = {get(self, NM(76), SITE(114861))}; construct(global(NM(490), SITE(114862)), t175831, uint32_t(1)); }); set(self, NM(166), t175832, SITE(114863)); t175832; });
(void)({ const Value t175834 = ({ const Value t175833[] = {get(self, NM(76), SITE(114864))}; construct(global(NM(1118), SITE(114865)), t175833, uint32_t(1)); }); set(self, NM(832), t175834, SITE(114866)); t175834; });
(void)({ const double t175835 = 0.0; set(self, NM(97), Value(t175835), SITE(114867)); t175835; });
return self;
}
// function 104884
Value w13170(const Call& c) { (void)c;     Value i_78367 = c[0]; 
return Value((equal(get(i_78367, NM(9), SITE(116238)), TX(17)) || (equal(get(i_78367, NM(9), SITE(116239)), TX(18)) && ({ Value t177464 = get(i_78367, NM(86), SITE(116240)); !equal(t177464, ({ 0.0; undefined; })); }))));
}
// m3 104924
double f13180(Value q2_78420) { 
return (num(({ double t177531 = (-num(get(q2_78420, NM(1646), SITE(116268)))); add(Value(t177531), get(q2_78420, NM(1647), SITE(116269))); })) / 2.0);
}
// function 105000
Value w13193(const Call& c) { (void)c;   Box* X_78507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_78512 = c[0]; 
return Value((({ Value t177781 = X_78507->v; less(t177781, Value((num(get(i_78512, NM(64), SITE(116424))) - 9.0)), 1); }) && ({ Value t177782 = X_78507->v; less(t177782, add(get(i_78512, NM(65), SITE(116425)), Value(9.0)), 0); })));
}
// function 105389
Value w13262(const Call& c) { (void)c;   const Value i_78906 = c.fn->held_()[0];  Value K_78964 = c[0]; 
return f3762(K_78964, i_78906, get(i_78906, NM(1729), SITE(117472)));
}
// function 106136
Value w13342(const Call& c) { (void)c;   const Value gl_79470 = c.fn->held_()[0];   
Value l_79494 = Value(array()); double n3_79495 = 14.0;
{ double i_79496 = 0.0;
for (; (i_79496 < n3_79495); (i_79496 = (i_79496 + 1.0))) {
(void)({ const Value t179861 = l_79494; ({ const Value t179862[] = {Value((i_79496 / n3_79495)), Value(0.0), Value(((i_79496 + 1.0) / n3_79495)), Value(0.0), Value(((i_79496 + 1.0) / n3_79495)), Value(1.0), Value((i_79496 / n3_79495)), Value(0.0), Value(((i_79496 + 1.0) / n3_79495)), Value(1.0), Value((i_79496 / n3_79495)), Value(1.0)}; invoke(t179861, NM(5), SITE(118711), t179862, uint32_t(12)); }); });
} }
return ({ const Value t179863 = gl_79470; ({ const Value t179864[] = {TX(6473), ({ const Value t179865[] = {l_79494}; construct(global(NM(490), SITE(118712)), t179865, uint32_t(1)); })}; invoke(t179863, NM(1694), SITE(118713), t179864, uint32_t(2)); }); });
}
// path3 106179
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value d_79519 = c[0]; 
Value p_79520 = ({ const Value t179875 = G.kept9_3389; ({ const Value t179876[] = {d_79519}; invoke(t179875, NM(159), SITE(118725), t179876, uint32_t(1)); }); });
if (!truthy(p_79520)) {
{
if (less(get(G.kept9_3389, NM(160), SITE(118726)), Value(4000.0), 1)) {
(void)({ const Value t179877 = G.kept9_3389; invoke(t179877, NM(161), SITE(118727), nullptr, uint32_t(0)); });
}
Value a2_79521 = ({ const Value t179878[] = {d_79519}; construct(global(NM(348), SITE(118728)), t179878, uint32_t(1)); }); Value b_79522 = construct(global(NM(348), SITE(118729)), nullptr, uint32_t(0));
(void)({ const Value t179879 = b_79522; ({ const Value t179880[] = {a2_79521, G.M5_3388}; invoke(t179879, NM(2522), SITE(118730), t179880, uint32_t(2)); }); });
Value both_79523 = ({ const Value t179881[] = {a2_79521}; construct(global(NM(348), SITE(118731)), t179881, uint32_t(1)); });
(void)({ const Value t179882 = both_79523; ({ const Value t179883[] = {b_79522}; invoke(t179882, NM(2522), SITE(118732), t179883, uint32_t(1)); }); });
(void)({ const Value t179884 = G.kept9_3389; ({ const Value t179885[] = {d_79519, (p_79520 = listed({a2_79521, both_79523, b_79522}))}; invoke(t179884, NM(162), SITE(118733), t179885, uint32_t(2)); }); });
}
}
return p_79520;
}
// l 106231
Value w13360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79554 = c[0]; Value t179938 = c[1]; if (t179938.undef()) t179938 = Value(0.5); Value w_79555 = t179938; Value t179939 = c[2]; if (t179939.undef()) t179939 = TX(2429); Value col_79556 = t179939; Value t179940 = c[3]; if (t179940.undef()) t179940 = Value(0.8); Value a2_79557 = t179940; 
if (truthy(({ const Value t179942 = ({ const Value t179941 = get(self, NM(1147), SITE(118765)); !truthy(t179941) ? t179941 : get(self, NM(115), SITE(118766)); }); !truthy(t179942) ? t179942 : element(G.FOLD_3397, col_79556); }))) {
{
Value c2_79558 = get(self, NM(110), SITE(118767));
(void)({ const Value t179943 = c2_79558; invoke(t179943, NM(54), SITE(118768), nullptr, uint32_t(0)); });
(void)({ const Value t179944 = c2_79558; ({ const Value t179945[] = {get(self, NM(115), SITE(118769))}; invoke(t179944, NM(262), SITE(118770), t179945, uint32_t(1)); }); });
(void)({ const Value t179946 = self; ({ const Value t179947[] = {element(({ const Value t179948[] = {d_79554}; call(G.path3_3392, undefined, t179948, uint32_t(1)); }), 0.0), w_79555, col_79556, a2_79557}; invoke(t179946, NM(204), SITE(118771), t179947, uint32_t(4)); }); });
(void)({ const Value t179949 = c2_79558; invoke(t179949, NM(61), SITE(118772), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t179950 = self; ({ const Value t179951[] = {element(({ const Value t179952[] = {d_79554}; call(G.path3_3392, undefined, t179952, uint32_t(1)); }), 0.0), w_79555, col_79556, a2_79557}; invoke(t179950, NM(204), SITE(118773), t179951, uint32_t(4)); }); });
}
return undefined;
}
// inside9 107376
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79749 = c[0]; Value d_79750 = c[1]; Value draw4_79751 = c[2]; 
Value p_79752 = ({ const Value t180265 = G.clips_3419; ({ const Value t180266[] = {d_79750}; invoke(t180265, NM(159), SITE(118897), t180266, uint32_t(1)); }); });
if (!truthy(p_79752)) {
(void)({ const Value t180267 = G.clips_3419; ({ const Value t180268[] = {d_79750, (p_79752 = ({ const Value t180269[] = {d_79750}; construct(global(NM(348), SITE(118898)), t180269, uint32_t(1)); }))}; invoke(t180267, NM(162), SITE(118899), t180268, uint32_t(2)); }); });
}
(void)({ const Value t180270 = get(P14_79749, NM(110), SITE(118900)); invoke(t180270, NM(54), SITE(118901), nullptr, uint32_t(0)); });
(void)({ const Value t180271 = get(P14_79749, NM(110), SITE(118902)); ({ const Value t180272[] = {p_79752}; invoke(t180271, NM(262), SITE(118903), t180272, uint32_t(1)); }); });
(void)call(draw4_79751, undefined, nullptr, uint32_t(0));
(void)({ const Value t180273 = get(P14_79749, NM(110), SITE(118904)); invoke(t180273, NM(61), SITE(118905), nullptr, uint32_t(0)); });
return undefined;
}
// back 109686
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80157 = c[0]; 
(void)({ const Value t182577 = P14_80157; ({ const Value t182578[] = {({ const Value t182579[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3413, undefined, t182579, uint32_t(4)); }), Value(1.0), TX(1414), Value(0.6)}; invoke(t182577, NM(168), SITE(119549), t182578, uint32_t(4)); }); });
{ double y_80158 = 158.0;
for (; (y_80158 < 372.0); (void)(y_80158 = (y_80158 + 34.0))) {
(void)({ const Value t182581 = P14_80157; ({ const Value t182582[] = {({ const Value t182583[] = {Value(9.0), Value(y_80158), Value(107.0), Value((y_80158 + 18.0)), Value(2.0)}; call(G.bx_3413, undefined, t182583, uint32_t(5)); }), TX(1414), Value(0.16)}; invoke(t182581, NM(76), SITE(119550), t182582, uint32_t(3)); }); });
(void)({ const Value t182584 = P14_80157; ({ const Value t182585[] = {glue({TX(8458), Value((y_80158 + 18.0)), TX(2461), Value((y_80158 + 18.0))}), Value(0.8), TX(1345), Value(0.5)}; invoke(t182584, NM(1753), SITE(119551), t182585, uint32_t(4)); }); });
} }
(void)f4333(P14_80157, 113.0, 143.0, 385.0, made(SHAPE(1934), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t182586(listed({Value(135.0), Value(383.0)})); t182586.next();) { Value y_80159 = t182586.now();
{
(void)({ const Value t182587 = P14_80157; ({ const Value t182588[] = {({ const Value t182589[] = {Value(110.0), y_80159, Value(122.0), add(y_80159, Value(12.0)), Value(1.0)}; call(G.bx_3413, undefined, t182589, uint32_t(5)); }), TX(1406)}; invoke(t182587, NM(76), SITE(119552), t182588, uint32_t(2)); }); });
(void)({ const Value t182590 = P14_80157; ({ const Value t182591[] = {({ const Value t182592[] = {Value(116.0), add(y_80159, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3414, undefined, t182592, uint32_t(4)); }), TX(1414)}; invoke(t182590, NM(76), SITE(119553), t182591, uint32_t(2)); }); });
}
}
(void)({ const Value t182593 = P14_80157; ({ const Value t182594[] = {({ const Value t182595[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3413, undefined, t182595, uint32_t(5)); }), TX(1557), Value(0.5)}; invoke(t182593, NM(166), SITE(119554), t182594, uint32_t(3)); }); });
(void)({ const Value t182596 = P14_80157; ({ const Value t182597[] = {({ const Value t182598[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3413, undefined, t182598, uint32_t(5)); }), TX(1557), Value(0.4)}; invoke(t182596, NM(166), SITE(119555), t182597, uint32_t(3)); }); });
(void)f4334(P14_80157, 132.0, undefined);
(void)({ const Value t182599[] = {P14_80157, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3490, undefined, t182599, uint32_t(4)); });
return undefined;
}
// nose 111951
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80598 = c[0]; 
(void)({ const Value t185123 = P14_80598; ({ const Value t185124[] = {({ const Value t185125[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3413, undefined, t185125, uint32_t(5)); }), TX(2466)}; invoke(t185123, NM(166), SITE(120381), t185124, uint32_t(2)); }); });
(void)({ const Value t185126 = P14_80598; ({ const Value t185127[] = {({ const Value t185128[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3413, undefined, t185128, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t185126, NM(201), SITE(120382), t185127, uint32_t(4)); }); });
(void)({ Value t185130 = ({ const Value t185129[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3413, undefined, t185129, uint32_t(5)); }); f4310(P14_80598, t185130, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t185131 = P14_80598; ({ const Value t185132[] = {TX(1838), ({ const Value t185133[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3413, undefined, t185133, uint32_t(5)); })}; invoke(t185131, NM(225), SITE(120383), t185132, uint32_t(2)); }); });
(void)({ const Value t185134 = P14_80598; ({ const Value t185135[] = {({ const Value t185136[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3413, undefined, t185136, uint32_t(5)); }), TX(2479), Value(0.9)}; invoke(t185134, NM(166), SITE(120384), t185135, uint32_t(3)); }); });
return undefined;
}
// first 112014
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80604 = c[0]; 
(void)({ const Value t185185[] = {P14_80604, Value(0.0), Value(217.0)}; call(G.beacon2_3534, undefined, t185185, uint32_t(3)); });
return undefined;
}
// back 112290
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80656 = c[0]; 
for (Walk t185472(listed({Value(0.0), Value(46.0), Value(92.0)})); t185472.next();) { Value x_80657 = t185472.now();
{
Value d_80658 = ({ const Value t185473[] = {listed({Value((num(x_80657) - (truthy(x_80657) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_80657, Value(5.0)), Value(121.0)}), listed({Value(((num(x_80657) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t185474 = (num(x_80657) * 1.24); (t185474 - (truthy(x_80657) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3412, undefined, t185473, uint32_t(4)); });
(void)({ const Value t185475 = P14_80656; ({ const Value t185476[] = {d_80658, TX(1406)}; invoke(t185475, NM(76), SITE(120476), t185476, uint32_t(2)); }); });
(void)({ const Value t185477 = P14_80656; ({ const Value t185478[] = {glue({TX(1625), add(x_80657, Value(5.5)), TX(8473), ({ const Value t185479[] = {Value(((num(x_80657) * 1.24) + 5.5))}; call(G.N4_3410, undefined, t185479, uint32_t(1)); }), TX(8637)}), Value(0.8), TX(1414), Value(0.5)}; invoke(t185477, NM(1753), SITE(120477), t185478, uint32_t(4)); }); });
}
}
(void)({ const Value t185480 = P14_80656; ({ const Value t185481[] = {({ const Value t185482[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3413, undefined, t185482, uint32_t(5)); }), TX(1345)}; invoke(t185480, NM(166), SITE(120478), t185481, uint32_t(2)); }); });
(void)({ const Value t185483 = P14_80656; ({ const Value t185484[] = {({ const Value t185485[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3413, undefined, t185485, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.7)}; invoke(t185483, NM(168), SITE(120479), t185484, uint32_t(4)); }); });
(void)({ const Value t185486 = P14_80656; ({ const Value t185487[] = {({ const Value t185488[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_3415, undefined, t185488, uint32_t(5)); }), TX(1406)}; invoke(t185486, NM(166), SITE(120480), t185487, uint32_t(2)); }); });
(void)({ const Value t185489[] = {P14_80656, ({ const Value t185490[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3412, undefined, t185490, uint32_t(4)); }), Value(function(w13779, "", 0, {P14_80656}, 2))}; call(G.inside9_3420, undefined, t185489, uint32_t(3)); });
(void)({ const Value t185491[] = {P14_80656, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3535, undefined, t185491, uint32_t(5)); });
(void)({ const Value t185492[] = {P14_80656, Value(116.0), Value(92.0)}; call(G.moontail_3533, undefined, t185492, uint32_t(3)); });
return undefined;
}
// dash 112854
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80785 = c[0]; 
(void)({ const Value t186553 = P14_80785; ({ const Value t186554[] = {({ const Value t186555[] = {TX(8888)}; call(G.s_3542, undefined, t186555, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t186553, NM(166), SITE(120848), t186554, uint32_t(2)); }); });
(void)({ const Value t186556 = P14_80785; ({ const Value t186557[] = {({ const Value t186558[] = {TX(8889)}; call(G.s_3542, undefined, t186558, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t186556, NM(201), SITE(120849), t186557, uint32_t(4)); }); });
(void)({ const Value t186559 = P14_80785; ({ const Value t186560[] = {({ const Value t186561[] = {TX(8890)}; call(G.s_3542, undefined, t186561, uint32_t(1)); }), TX(1414)}; invoke(t186559, NM(166), SITE(120850), t186560, uint32_t(2)); }); });
(void)({ const Value t186562 = P14_80785; ({ const Value t186563[] = {({ const Value t186564[] = {TX(8890)}; call(G.s_3542, undefined, t186564, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t186562, NM(168), SITE(120851), t186563, uint32_t(4)); }); });
(void)({ const Value t186565 = P14_80785; ({ const Value t186566[] = {TX(8891), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t186565, NM(168), SITE(120852), t186566, uint32_t(4)); }); });
{ double y_80787 = (-29.4);
for (; (y_80787 > (-37.6)); (void)(y_80787 = (y_80787 - 1.9))) {
(void)({ const Value t186568 = P14_80785; ({ const Value t186569[] = {glue({TX(8892), Value(y_80787), TX(8893), Value((y_80787 - 0.1)), TX(8894)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t186568, NM(168), SITE(120853), t186569, uint32_t(4)); }); });
} }
(void)({ const Value t186570 = P14_80785; ({ const Value t186571[] = {({ const Value t186572[] = {TX(8895)}; call(G.s_3542, undefined, t186572, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186570, NM(166), SITE(120854), t186571, uint32_t(2)); }); });
(void)({ const Value t186573 = P14_80785; ({ const Value t186574[] = {({ const Value t186575[] = {TX(8896)}; call(G.s_3542, undefined, t186575, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t186573, NM(166), SITE(120855), t186574, uint32_t(2)); }); });
(void)({ const Value t186576 = P14_80785; ({ const Value t186577[] = {({ const Value t186578[] = {TX(8897)}; call(G.s_3542, undefined, t186578, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t186576, NM(166), SITE(120856), t186577, uint32_t(3)); }); });
(void)({ const Value t186579 = P14_80785; ({ const Value t186580[] = {({ const Value t186581[] = {TX(8898)}; call(G.s_3542, undefined, t186581, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t186579, NM(166), SITE(120857), t186580, uint32_t(2)); }); });
(void)({ const Value t186582 = P14_80785; ({ const Value t186583[] = {({ const Value t186584[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3546, undefined, t186584, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t186582, NM(166), SITE(120858), t186583, uint32_t(2)); }); });
(void)({ const Value t186585 = P14_80785; ({ const Value t186586[] = {({ const Value t186587[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3546, undefined, t186587, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t186585, NM(166), SITE(120859), t186586, uint32_t(2)); }); });
(void)({ const Value t186588 = P14_80785; ({ const Value t186589[] = {({ const Value t186590[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3546, undefined, t186590, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t186588, NM(166), SITE(120860), t186589, uint32_t(2)); }); });
(void)({ const Value t186591 = P14_80785; ({ const Value t186592[] = {({ const Value t186593[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3545, undefined, t186593, uint32_t(3)); }), TX(1414)}; invoke(t186591, NM(166), SITE(120861), t186592, uint32_t(2)); }); });
(void)({ const Value t186594 = P14_80785; ({ const Value t186595[] = {({ const Value t186596[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3545, undefined, t186596, uint32_t(3)); }), TX(1414)}; invoke(t186594, NM(166), SITE(120862), t186595, uint32_t(2)); }); });
for (Walk t186597(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t186597.next();) { Value x_80788 = t186597.now();
{
(void)({ const Value t186598 = P14_80785; ({ const Value t186599[] = {({ const Value t186600[] = {x_80788, Value((-40.4)), Value(1.3)}; call(G.ring3_3545, undefined, t186600, uint32_t(3)); }), TX(1414)}; invoke(t186598, NM(166), SITE(120863), t186599, uint32_t(2)); }); });
(void)({ const Value t186601 = P14_80785; ({ const Value t186602[] = {({ const Value t186603[] = {x_80788, Value((-40.4)), Value(1.3)}; call(G.ring3_3545, undefined, t186603, uint32_t(3)); }), Value(0.25), TX(2448), Value(0.7)}; invoke(t186601, NM(168), SITE(120864), t186602, uint32_t(4)); }); });
}
}
(void)({ const Value t186604 = P14_80785; ({ const Value t186605[] = {({ const Value t186606[] = {TX(8899)}; call(G.s_3542, undefined, t186606, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t186604, NM(168), SITE(120865), t186605, uint32_t(4)); }); });
Value H6_80786 = ({ const Value t186607[] = {TX(8900)}; call(G.s_3542, undefined, t186607, uint32_t(1)); });
(void)({ const Value t186608 = P14_80785; ({ const Value t186609[] = {H6_80786, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t186608, NM(166), SITE(120866), t186609, uint32_t(2)); }); });
(void)({ const Value t186610 = P14_80785; ({ const Value t186611[] = {H6_80786, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t186610, NM(201), SITE(120867), t186611, uint32_t(4)); }); });
(void)({ const Value t186612 = P14_80785; ({ const Value t186613[] = {({ const Value t186614[] = {TX(8901)}; call(G.s_3542, undefined, t186614, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t186612, NM(166), SITE(120868), t186613, uint32_t(2)); }); });
(void)({ const Value t186615 = P14_80785; ({ const Value t186616[] = {({ const Value t186617[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3545, undefined, t186617, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t186615, NM(166), SITE(120869), t186616, uint32_t(2)); }); });
(void)({ const Value t186618 = P14_80785; ({ const Value t186619[] = {({ const Value t186620[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3545, undefined, t186620, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t186618, NM(168), SITE(120870), t186619, uint32_t(4)); }); });
(void)({ const Value t186621 = P14_80785; ({ const Value t186622[] = {({ const Value t186623[] = {TX(8902)}; call(G.s_3542, undefined, t186623, uint32_t(1)); }), TX(1414)}; invoke(t186621, NM(166), SITE(120871), t186622, uint32_t(2)); }); });
(void)({ const Value t186624 = P14_80785; ({ const Value t186625[] = {({ const Value t186626[] = {TX(8903)}; call(G.s_3542, undefined, t186626, uint32_t(1)); }), TX(1414)}; invoke(t186624, NM(166), SITE(120872), t186625, uint32_t(2)); }); });
(void)({ const Value t186627 = P14_80785; ({ const Value t186628[] = {({ const Value t186629[] = {TX(8904)}; call(G.s_3542, undefined, t186629, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t186627, NM(166), SITE(120873), t186628, uint32_t(2)); }); });
return undefined;
}
// knob2 113964
Value f13844(double x_81071, double y_81072, Value c2_81073, double r_81074, Value P14_81064) { Globals& G = *now_; if (missing(r_81074)) r_81074 = 1.7; 
(void)({ const Value t188885 = P14_81064; ({ const Value t188886[] = {({ const Value t188887[] = {Value(x_81071), Value(y_81072), Value(r_81074)}; call(G.ring3_3545, undefined, t188887, uint32_t(3)); }), c2_81073}; invoke(t188885, NM(166), SITE(121660), t188886, uint32_t(2)); }); });
(void)({ const Value t188888 = P14_81064; ({ const Value t188889[] = {({ const Value t188890[] = {Value(x_81071), Value(y_81072), Value((r_81074 * 0.55))}; call(G.ring3_3545, undefined, t188890, uint32_t(3)); }), TX(1414)}; invoke(t188888, NM(166), SITE(121661), t188889, uint32_t(2)); }); });
(void)({ const Value t188891 = P14_81064; ({ const Value t188892[] = {glue({TX(1625), Value(x_81071), TX(25), Value(y_81072), TX(2426), Value((x_81071 - (r_81074 * 0.5))), TX(25), Value((y_81072 + (r_81074 * 0.75)))}), Value(0.35), TX(1557), Value(0.9)}; invoke(t188891, NM(168), SITE(121662), t188892, uint32_t(4)); }); });
return undefined;
}
// front 118184
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82086 = c[0]; 
Value D9_82087 = ({ const Value t196913[] = {G.F11_3643}; call(G.sym_3618, undefined, t196913, uint32_t(1)); }); Value up6_82088 = ({ const Value t196918 = ({ const Value t196914 = get(get(P14_82086, NM(94), SITE(124476)), NM(456), SITE(124477)); truthy(t196914) ? t196914 : Value(equal(get(get(P14_82086, NM(94), SITE(124478)), NM(190), SITE(124479)), TX(8302))); }); truthy(t196918) ? t196918 : Value(less(({ Value t196916; t196916 = ({ const Value t196917 = get(get(P14_82086, NM(94), SITE(124480)), NM(190), SITE(124481)); if (t196917.none()) goto L196915; get(t196917, NM(429), SITE(124482)); }); L196915: t196916; }), Value(0.0), 1)); });
(void)({ const Value t196919 = P14_82086; ({ const Value t196920[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t196919, NM(518), SITE(124483), t196920, uint32_t(3)); }); });
(void)({ const Value t196921 = P14_82086; ({ const Value t196922[] = {D9_82087}; invoke(t196921, NM(166), SITE(124484), t196922, uint32_t(1)); }); });
(void)({ const Value t196923[] = {P14_82086, D9_82087, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3622, undefined, t196923, uint32_t(5)); });
Value W8_82089 = TX(10889);
(void)({ const Value t196924[] = {P14_82086, W8_82089, TX(10890), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t196924, uint32_t(6)); });
(void)({ const Value t196925 = P14_82086; ({ const Value t196926[] = {({ const Value t196927[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_3621, undefined, t196927, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196925, NM(166), SITE(124485), t196926, uint32_t(3)); }); });
(void)({ const Value t196928 = P14_82086; ({ const Value t196929[] = {TX(10891), Value(0.9), TX(1414), Value(1.0)}; invoke(t196928, NM(168), SITE(124486), t196929, uint32_t(4)); }); });
(void)({ const Value t196930 = P14_82086; ({ const Value t196931[] = {TX(10892), Value(0.9), TX(1414), Value(1.0)}; invoke(t196930, NM(168), SITE(124487), t196931, uint32_t(4)); }); });
Value N8_82090 = TX(10893);
(void)({ const Value t196932 = P14_82086; ({ const Value t196933[] = {N8_82090, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.4), TX(1345), Value(0.28)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t196932, NM(201), SITE(124488), t196933, uint32_t(4)); }); });
(void)({ const Value t196934 = P14_82086; ({ const Value t196935[] = {TX(10894), Value(0.5), TX(2429), Value(0.8)}; invoke(t196934, NM(1753), SITE(124489), t196935, uint32_t(4)); }); });
(void)({ const Value t196936 = P14_82086; ({ const Value t196937[] = {TX(10895), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t196936, NM(1754), SITE(124490), t196937, uint32_t(4)); }); });
(void)({ const Value t196938 = P14_82086; ({ const Value t196939[] = {TX(10896), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1436), Value(0.6)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t196938, NM(201), SITE(124491), t196939, uint32_t(4)); }); });
(void)({ const Value t196940 = P14_82086; ({ const Value t196941[] = {TX(10897), TX(1414)}; invoke(t196940, NM(166), SITE(124492), t196941, uint32_t(2)); }); });
(void)({ const Value t196942 = P14_82086; ({ const Value t196943[] = {TX(10898), Value(0.4), TX(2429), Value(0.6)}; invoke(t196942, NM(168), SITE(124493), t196943, uint32_t(4)); }); });
(void)({ const Value t196944 = P14_82086; ({ const Value t196945[] = {TX(10899), Value(0.55), TX(2429), Value(0.85)}; invoke(t196944, NM(168), SITE(124494), t196945, uint32_t(4)); }); });
(void)({ const Value t196946 = P14_82086; ({ const Value t196947[] = {TX(10900), Value(0.45), TX(2429), Value(0.8)}; invoke(t196946, NM(1753), SITE(124495), t196947, uint32_t(4)); }); });
if (truthy(up6_82088)) {
{
(void)({ const Value t196948 = P14_82086; ({ const Value t196949[] = {TX(10901), TX(1414)}; invoke(t196948, NM(76), SITE(124496), t196949, uint32_t(2)); }); });
(void)({ const Value t196950 = P14_82086; ({ const Value t196951[] = {TX(10902)}; invoke(t196950, NM(76), SITE(124497), t196951, uint32_t(1)); }); });
(void)({ const Value t196952 = P14_82086; ({ const Value t196953[] = {({ const Value t196954[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_3621, undefined, t196954, uint32_t(5)); }), TX(2466)}; invoke(t196952, NM(76), SITE(124498), t196953, uint32_t(2)); }); });
(void)({ const Value t196955 = P14_82086; ({ const Value t196956[] = {TX(173), ({ const Value t196957[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_3621, undefined, t196957, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t196955, NM(225), SITE(124499), t196956, uint32_t(3)); }); });
{ double x_82094 = 50.6;
for (; (x_82094 < 67.0); (void)(x_82094 = (x_82094 + 1.9))) {
(void)({ const Value t196959 = P14_82086; ({ const Value t196960[] = {glue({TX(1625), Value(x_82094), TX(10903)}), Value(0.22), TX(2448), Value(0.5)}; invoke(t196959, NM(1753), SITE(124500), t196960, uint32_t(4)); }); });
} }
}
}
Value L2_82091 = TX(10904);
(void)({ const Value t196961 = P14_82086; ({ const Value t196962[] = {L2_82091, TX(1414)}; invoke(t196961, NM(76), SITE(124501), t196962, uint32_t(2)); }); });
(void)({ const Value t196963 = P14_82086; ({ const Value t196964[] = {TX(8301), TX(10905), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t196963, NM(225), SITE(124502), t196964, uint32_t(3)); }); });
for (Walk t196965(listed({Value(52.8), Value(53.9)})); t196965.next();) { Value y_82095 = t196965.now();
(void)({ const Value t196966 = P14_82086; ({ const Value t196967[] = {glue({TX(10906), add(y_82095, Value(0.4)), TX(10907), Value((num(y_82095) - 0.1))}), Value(0.25), TX(2448), Value(0.7)}; invoke(t196966, NM(1753), SITE(124503), t196967, uint32_t(4)); }); });
}
Value S37_82092 = TX(10908);
(void)({ const Value t196968 = P14_82086; ({ const Value t196969[] = {S37_82092, TX(2434)}; invoke(t196968, NM(166), SITE(124504), t196969, uint32_t(2)); }); });
(void)({ const Value t196970 = P14_82086; ({ const Value t196971[] = {S37_82092, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t196970, NM(201), SITE(124505), t196971, uint32_t(4)); }); });
(void)({ const Value t196972 = P14_82086; ({ const Value t196973[] = {TX(10909), Value(0.5), TX(1414), Value(0.8)}; invoke(t196972, NM(168), SITE(124506), t196973, uint32_t(4)); }); });
(void)({ const Value t196974 = P14_82086; ({ const Value t196975[] = {TX(10910), Value(0.5), TX(1414), Value(0.8)}; invoke(t196974, NM(168), SITE(124507), t196975, uint32_t(4)); }); });
(void)({ const Value t196976 = P14_82086; ({ const Value t196977[] = {S37_82092, Value(0.4), TX(2429), Value(0.7)}; invoke(t196976, NM(168), SITE(124508), t196977, uint32_t(4)); }); });
(void)({ const Value t196978 = P14_82086; ({ const Value t196979[] = {TX(1838), ({ const Value t196980[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_3621, undefined, t196980, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t196978, NM(225), SITE(124509), t196979, uint32_t(3)); }); });
{ double x_82096 = 48.0;
for (; (x_82096 < 66.0); (void)(x_82096 = (x_82096 + 2.0))) {
(void)({ const Value t196982 = P14_82086; ({ const Value t196983[] = {glue({TX(1625), Value(x_82096), TX(10911)}), Value(0.22), TX(2429), Value(0.28)}; invoke(t196982, NM(1753), SITE(124510), t196983, uint32_t(4)); }); });
} }
(void)({ const Value t196984 = P14_82086; ({ const Value t196985[] = {TX(10912), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.45)})})}; invoke(t196984, NM(1754), SITE(124511), t196985, uint32_t(4)); }); });
Value M7_82093 = TX(10913);
(void)({ const Value t196986 = P14_82086; ({ const Value t196987[] = {M7_82093, TX(1414)}; invoke(t196986, NM(166), SITE(124512), t196987, uint32_t(2)); }); });
for (Walk t196988(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t196988.next();) { Value x_82097 = t196988.now();
(void)({ const Value t196989 = P14_82086; ({ const Value t196990[] = {glue({TX(1625), x_82097, TX(10914)}), Value(0.8), TX(2434), Value(1.0)}; invoke(t196989, NM(168), SITE(124513), t196990, uint32_t(4)); }); });
}
(void)({ const Value t196991 = P14_82086; ({ const Value t196992[] = {TX(10915), TX(1436)}; invoke(t196991, NM(166), SITE(124514), t196992, uint32_t(2)); }); });
(void)({ const Value t196993 = P14_82086; ({ const Value t196994[] = {TX(10915), TX(1406), Value(0.55)}; invoke(t196993, NM(166), SITE(124515), t196994, uint32_t(3)); }); });
(void)({ const Value t196995 = P14_82086; ({ const Value t196996[] = {M7_82093, Value(0.45), TX(2429), Value(0.7)}; invoke(t196995, NM(168), SITE(124516), t196996, uint32_t(4)); }); });
(void)({ const Value t196997 = P14_82086; ({ const Value t196998[] = {TX(10916), TX(1414)}; invoke(t196997, NM(76), SITE(124517), t196998, uint32_t(2)); }); });
(void)({ const Value t196999 = P14_82086; ({ const Value t197000[] = {({ const Value t197001[] = {TX(10917)}; call(G.sym_3618, undefined, t197001, uint32_t(1)); }), TX(1414)}; invoke(t196999, NM(166), SITE(124518), t197000, uint32_t(2)); }); });
(void)({ const Value t197002 = P14_82086; ({ const Value t197003[] = {({ const Value t197004[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_3621, undefined, t197004, uint32_t(5)); }), TX(1414)}; invoke(t197002, NM(166), SITE(124519), t197003, uint32_t(2)); }); });
(void)({ const Value t197005 = P14_82086; ({ const Value t197006[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t197005, NM(547), SITE(124520), t197006, uint32_t(4)); }); });
return undefined;
}
// front 118660
Value w14067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82305 = c[0]; 
(void)({ const Value t197733 = P14_82305; ({ const Value t197734[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t197733, NM(518), SITE(124811), t197734, uint32_t(3)); }); });
(void)({ const Value t197735 = P14_82305; ({ const Value t197736[] = {TX(11036), TX(1414)}; invoke(t197735, NM(166), SITE(124812), t197736, uint32_t(2)); }); });
Value O2_82306 = ({ const Value t197737[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3650, undefined, t197737, uint32_t(1)); });
(void)({ const Value t197738[] = {P14_82305, O2_82306, Value(84.0), Value(137.0)}; call(G.shell3_3654, undefined, t197738, uint32_t(4)); });
(void)({ const Value t197739[] = {P14_82305, ({ const Value t197740[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3650, undefined, t197740, uint32_t(1)); }), ({ const Value t197741[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3650, undefined, t197741, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3655, undefined, t197739, uint32_t(6)); });
(void)({ const Value t197742 = P14_82305; ({ const Value t197743[] = {TX(11037), Value(0.9), TX(1414)}; invoke(t197742, NM(168), SITE(124813), t197743, uint32_t(3)); }); });
(void)({ const Value t197744 = P14_82305; ({ const Value t197745[] = {TX(11038), Value(0.9), TX(1414)}; invoke(t197744, NM(168), SITE(124814), t197745, uint32_t(3)); }); });
(void)({ const Value t197746 = P14_82305; ({ const Value t197747[] = {({ const Value t197748[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3650, undefined, t197748, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.5)}), listed({Value(0.35), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t197746, NM(201), SITE(124815), t197747, uint32_t(4)); }); });
(void)({ const Value t197749 = P14_82305; ({ const Value t197750[] = {TX(11039), Value(0.55), TX(2429), Value(0.8)}; invoke(t197749, NM(1753), SITE(124816), t197750, uint32_t(4)); }); });
(void)({ const Value t197751 = P14_82305; ({ const Value t197752[] = {TX(11040), Value(0.6), TX(2429), Value(0.5)}; invoke(t197751, NM(1753), SITE(124817), t197752, uint32_t(4)); }); });
(void)({ const Value t197753 = P14_82305; ({ const Value t197754[] = {TX(11041), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.05)})})}; invoke(t197753, NM(1754), SITE(124818), t197754, uint32_t(4)); }); });
(void)({ const Value t197755 = P14_82305; ({ const Value t197756[] = {TX(11042), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t197755, NM(1754), SITE(124819), t197756, uint32_t(4)); }); });
Value G15_82307 = ({ const Value t197757[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3650, undefined, t197757, uint32_t(1)); });
(void)({ const Value t197758 = P14_82305; ({ const Value t197759[] = {G15_82307, TX(1414)}; invoke(t197758, NM(166), SITE(124820), t197759, uint32_t(2)); }); });
{ double y_82308 = 54.0;
for (; (y_82308 < 70.0); (void)(y_82308 = (y_82308 + 2.0))) {
(void)({ const Value t197761 = P14_82305; ({ const Value t197762[] = {glue({TX(11043), Value(y_82308), TX(2426), Value((((y_82308 < 57.0) || (y_82308 > 67.0)) ? 69.0 : 71.6)), TX(25), Value(y_82308)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t197761, NM(1753), SITE(124821), t197762, uint32_t(4)); }); });
} }
(void)({ const Value t197763[] = {P14_82305, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3660, undefined, t197763, uint32_t(4)); });
(void)({ const Value t197764[] = {P14_82305, Value(61.4), Value(61.4), Value(7.5), TX(173)}; call(G.glassRound_3660, undefined, t197764, uint32_t(5)); });
(void)({ const Value t197765 = P14_82305; ({ const Value t197766[] = {({ const Value t197767[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3652, undefined, t197767, uint32_t(5)); }), TX(1413)}; invoke(t197765, NM(76), SITE(124822), t197766, uint32_t(2)); }); });
(void)({ const Value t197768 = P14_82305; ({ const Value t197769[] = {({ const Value t197770[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3652, undefined, t197770, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2447), Value(0.8)}), listed({Value(0.5), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t197768, NM(1754), SITE(124823), t197769, uint32_t(4)); }); });
(void)({ const Value t197771 = P14_82305; ({ const Value t197772[] = {({ const Value t197773[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3652, undefined, t197773, uint32_t(5)); }), TX(1414)}; invoke(t197771, NM(76), SITE(124824), t197772, uint32_t(2)); }); });
for (Walk t197774(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t197774.next();) { Value x_82309 = t197774.now();
(void)({ const Value t197775 = P14_82305; ({ const Value t197776[] = {glue({TX(1625), x_82309, TX(11044), x_82309, TX(11045)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197775, NM(1753), SITE(124825), t197776, uint32_t(4)); }); });
}
(void)({ const Value t197777 = P14_82305; ({ const Value t197778[] = {TX(11046), Value(1.0), TX(2429), Value(0.95)}; invoke(t197777, NM(168), SITE(124826), t197778, uint32_t(4)); }); });
(void)({ const Value t197779 = P14_82305; ({ const Value t197780[] = {({ const Value t197781[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3650, undefined, t197781, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1436), Value(0.0)}), listed({Value(0.75), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t197779, NM(201), SITE(124827), t197780, uint32_t(4)); }); });
(void)({ const Value t197782 = P14_82305; ({ const Value t197783[] = {TX(11047), TX(1414)}; invoke(t197782, NM(166), SITE(124828), t197783, uint32_t(2)); }); });
(void)({ const Value t197784 = P14_82305; ({ const Value t197785[] = {TX(11048), TX(1414)}; invoke(t197784, NM(76), SITE(124829), t197785, uint32_t(2)); }); });
(void)({ const Value t197786 = P14_82305; ({ const Value t197787[] = {({ const Value t197788[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3652, undefined, t197788, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t197786, NM(76), SITE(124830), t197787, uint32_t(3)); }); });
(void)({ const Value t197789 = P14_82305; ({ const Value t197790[] = {TX(1838), ({ const Value t197791[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3652, undefined, t197791, uint32_t(5)); })}; invoke(t197789, NM(225), SITE(124831), t197790, uint32_t(2)); }); });
for (Walk t197792(listed({Value(57.0), Value(60.4), Value(63.8)})); t197792.next();) { Value x_82310 = t197792.now();
(void)({ const Value t197793 = P14_82305; ({ const Value t197794[] = {glue({TX(1625), x_82310, TX(11049), x_82310, TX(11050)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t197793, NM(1753), SITE(124832), t197794, uint32_t(4)); }); });
}
(void)({ const Value t197795 = P14_82305; ({ const Value t197796[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t197795, NM(547), SITE(124833), t197796, uint32_t(4)); }); });
(void)({ const Value t197797 = P14_82305; ({ const Value t197798[] = {TX(11051), Value(0.5), TX(2429), Value(0.55)}; invoke(t197797, NM(168), SITE(124834), t197798, uint32_t(4)); }); });
(void)({ const Value t197799 = P14_82305; ({ const Value t197800[] = {({ const Value t197801[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3652, undefined, t197801, uint32_t(5)); }), TX(1414)}; invoke(t197799, NM(76), SITE(124835), t197800, uint32_t(2)); }); });
(void)({ const Value t197802 = P14_82305; ({ const Value t197803[] = {({ const Value t197804[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3652, undefined, t197804, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t197802, NM(76), SITE(124836), t197803, uint32_t(2)); }); });
{ double x_82311 = 56.4;
for (; (x_82311 < 69.0); (void)(x_82311 = (x_82311 + 1.8))) {
(void)({ const Value t197806 = P14_82305; ({ const Value t197807[] = {glue({TX(1625), Value(x_82311), TX(11052), Value(x_82311), TX(11053)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t197806, NM(1753), SITE(124837), t197807, uint32_t(4)); }); });
} }
for (Walk t197808(listed({Value(28.0), Value(30.4), Value(32.8)})); t197808.next();) { Value y_82312 = t197808.now();
(void)({ const Value t197809 = P14_82305; ({ const Value t197810[] = {glue({TX(11054), y_82312, TX(9390), y_82312}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t197809, NM(1753), SITE(124838), t197810, uint32_t(4)); }); });
}
(void)({ const Value t197811 = P14_82305; ({ const Value t197812[] = {({ const Value t197813[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3652, undefined, t197813, uint32_t(5)); }), TX(1414)}; invoke(t197811, NM(166), SITE(124839), t197812, uint32_t(2)); }); });
(void)({ const Value t197814 = P14_82305; ({ const Value t197815[] = {({ const Value t197816[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3652, undefined, t197816, uint32_t(5)); }), TX(1414)}; invoke(t197814, NM(166), SITE(124840), t197815, uint32_t(2)); }); });
for (Walk t197817(listed({Value((-7.6)), Value(7.6)})); t197817.next();) { Value x_82313 = t197817.now();
(void)({ const Value t197818 = P14_82305; ({ const Value t197819[] = {glue({TX(1625), x_82313, TX(11055), x_82313, TX(11056)}), Value(0.7), TX(1436), Value(0.9)}; invoke(t197818, NM(168), SITE(124841), t197819, uint32_t(4)); }); });
}
(void)({ const Value t197820 = P14_82305; ({ const Value t197821[] = {({ const Value t197822[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3650, undefined, t197822, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(0.55), TX(1436), Value(0.0)}), listed({Value(0.9), TX(1345), Value(0.32)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t197820, NM(201), SITE(124842), t197821, uint32_t(4)); }); });
(void)({ const Value t197823 = P14_82305; ({ const Value t197824[] = {({ const Value t197825[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3652, undefined, t197825, uint32_t(5)); }), TX(1414)}; invoke(t197823, NM(166), SITE(124843), t197824, uint32_t(2)); }); });
for (Walk t197826(listed({Value((-7.6)), Value(7.6)})); t197826.next();) { Value x_82314 = t197826.now();
(void)({ const Value t197827 = P14_82305; ({ const Value t197828[] = {glue({TX(1625), x_82314, TX(11055), x_82314, TX(11056)}), Value(0.7), TX(1406), Value(1.0)}; invoke(t197827, NM(168), SITE(124844), t197828, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 119644
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82491 = c[0]; 
for (Walk t199480(listed({Value((-1.0)), Value(1.0)})); t199480.next();) { Value s2_82493 = t199480.now();
{
Value d_82495 = glue({TX(1625), Value(f14101(9.0, s2_82493)), TX(11382), Value(f14101(12.0, s2_82493)), TX(11383), Value(f14101(18.0, s2_82493)), TX(11384), Value(f14101(24.0, s2_82493)), TX(11385), Value(f14101(31.0, s2_82493)), TX(11386), Value(f14101(36.0, s2_82493)), TX(11387), Value(f14101(38.0, s2_82493)), TX(11388), Value(f14101(10.0, s2_82493)), TX(11389)});
(void)({ const Value t199481 = P14_82491; ({ const Value t199482[] = {d_82495, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1748)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199481, NM(201), SITE(125479), t199482, uint32_t(4)); }); });
(void)({ const Value t199483 = P14_82491; ({ const Value t199484[] = {d_82495, Value(0.35), TX(2429), Value(0.6)}; invoke(t199483, NM(168), SITE(125480), t199484, uint32_t(4)); }); });
(void)({ const Value t199485 = P14_82491; ({ const Value t199486[] = {glue({TX(1625), Value(f14101(14.0, s2_82493)), TX(11390), Value(f14101(20.0, s2_82493)), TX(11391)}), Value(1.0), TX(2447), Value(1.0)}; invoke(t199485, NM(168), SITE(125481), t199486, uint32_t(4)); }); });
(void)({ const Value t199487 = P14_82491; ({ const Value t199488[] = {({ const Value t199489[] = {Value(f14101(20.4, s2_82493)), Value((-16.6)), Value(3.3)}; call(G.el_3653, undefined, t199489, uint32_t(3)); }), TX(2466)}; invoke(t199487, NM(166), SITE(125482), t199488, uint32_t(2)); }); });
(void)({ const Value t199490 = P14_82491; ({ const Value t199491[] = {({ const Value t199492[] = {Value(f14101(20.4, s2_82493)), Value((-16.6)), Value(3.3)}; call(G.el_3653, undefined, t199492, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2466), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t199490, NM(201), SITE(125483), t199491, uint32_t(4)); }); });
(void)({ const Value t199493 = P14_82491; ({ const Value t199494[] = {({ const Value t199495[] = {Value(f14101(20.4, s2_82493)), Value((-16.6)), Value(3.3)}; call(G.el_3653, undefined, t199495, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t199493, NM(168), SITE(125484), t199494, uint32_t(4)); }); });
}
}
Value b_82492 = TX(11392);
(void)({ const Value t199496 = P14_82491; ({ const Value t199497[] = {b_82492, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199496, NM(201), SITE(125485), t199497, uint32_t(4)); }); });
(void)({ const Value t199498 = P14_82491; ({ const Value t199499[] = {b_82492, Value(0.4), TX(2429), Value(0.6)}; invoke(t199498, NM(168), SITE(125486), t199499, uint32_t(4)); }); });
for (Walk t199500(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t199500.next();) { const Value t199501 = listOf(t199500.now()); Value x02_82497 = element(t199501, 0.0); Value x12_82498 = element(t199501, 1.0);
(void)({ const Value t199502 = P14_82491; ({ const Value t199503[] = {glue({TX(1625), x02_82497, TX(11393), Value((num(add(x02_82497, x12_82498)) / 2.0)), TX(11394), x12_82498, TX(11395)}), Value(0.4), ((equal(x02_82497, Value(10.0)) || equal(x02_82497, Value(56.0))) ? TX(1406) : TX(1345)), Value(0.7)}; invoke(t199502, NM(168), SITE(125487), t199503, uint32_t(4)); }); });
}
(void)({ const Value t199504 = P14_82491; ({ const Value t199505[] = {TX(11396), Value(0.4), TX(1345), Value(0.6)}; invoke(t199504, NM(168), SITE(125488), t199505, uint32_t(4)); }); });
return undefined;
}
// g 120393
Value f14132(double d_82711) { Globals& G = *now_; 
return ({ const Value t200809[] = {glue({TX(2443), Value((61.0 - d_82711)), TX(11618), Value((61.4 - d_82711)), TX(2442), Value((88.0 + d_82711)), TX(25), Value((61.5 - d_82711)), TX(190), Value((90.0 + d_82711)), TX(25), Value((62.6 - d_82711)), TX(190), Value((90.6 + d_82711)), TX(11650), Value((90.4 + d_82711)), TX(11651), Value((90.0 + d_82711)), TX(25), Value((78.6 + d_82711)), TX(190), Value((88.0 + d_82711)), TX(25), Value((79.6 + d_82711)), TX(11621), Value((79.8 + d_82711)), TX(11652), Value((80.6 + d_82711)), TX(8490), Value((80.8 + d_82711)), TX(2474), Value((80.8 + d_82711))})}; call(G.sym_3618, undefined, t200809, uint32_t(1)); });
}
// bonnet 122718
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83274 = c[0]; 
Value d_83275 = ({ const Value t205045[] = {TX(12485)}; call(G.shut_3569, undefined, t205045, uint32_t(1)); });
(void)({ const Value t205046 = P14_83274; ({ const Value t205047[] = {d_83275}; invoke(t205046, NM(166), SITE(127572), t205047, uint32_t(1)); }); });
(void)({ const Value t205048 = P14_83274; ({ const Value t205049[] = {d_83275, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t205048, NM(201), SITE(127573), t205049, uint32_t(4)); }); });
(void)({ const Value t205050 = P14_83274; ({ const Value t205051[] = {({ const Value t205052[] = {TX(12486)}; call(G.run4_3570, undefined, t205052, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t205050, NM(168), SITE(127574), t205051, uint32_t(4)); }); });
(void)({ const Value t205053 = P14_83274; ({ const Value t205054[] = {({ const Value t205055[] = {TX(12487)}; call(G.run4_3570, undefined, t205055, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t205053, NM(168), SITE(127575), t205054, uint32_t(4)); }); });
for (Walk t205056(listed({Value(6.0), Value(42.0)})); t205056.next();) { Value x_83276 = t205056.now();
{
(void)({ const Value t205057 = P14_83274; ({ const Value t205058[] = {({ const Value t205059[] = {glue({Value((num(x_83276) - 4.0)), TX(12488), add(x_83276, Value(4.0)), TX(12488), add(x_83276, Value(1.0)), TX(12489), x_83276, TX(12490), Value((num(x_83276) - 1.0)), TX(12491)})}; call(G.shut_3569, undefined, t205059, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t205057, NM(166), SITE(127576), t205058, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 123854
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83646 = c[0]; Value L2_83647 = c[1]; Value X_83648 = c[2]; 
const Value t207218 = listOf(({ const Value t207217[] = {P14_83646, L2_83647, X_83648, made(SHAPE(1962), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207217, uint32_t(4)); })); Value x_83649 = element(t207218, 0.0); Value y_83650 = element(t207218, 1.0);
(void)({ const Value t207219[] = {P14_83646, ({ const Value t207220[] = {Value((num(x_83649) * 0.8)), Value(0.0), Value((num(x_83649) * 0.62)), y_83650}; call(G.between4_3742, undefined, t207220, uint32_t(4)); }), Value(0.0), y_83650, Value(0.1)}; call(G.raise_3735, undefined, t207219, uint32_t(5)); });
(void)({ const Value t207221[] = {P14_83646, ({ const Value t207222[] = {Value((num(x_83649) * 0.8)), Value(0.0), Value((num(x_83649) * 0.62)), y_83650, Value((-2.0))}; call(G.two5_3740, undefined, t207222, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3734, undefined, t207221, uint32_t(4)); });
(void)({ const Value t207223[] = {P14_83646, ({ const Value t207224[] = {Value((num(x_83649) * 0.86)), Value(0.0), Value((num(x_83649) * 0.68)), y_83650, Value((-2.0))}; call(G.two5_3740, undefined, t207224, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim8_3731, undefined, t207223, uint32_t(4)); });
(void)({ const Value t207225[] = {P14_83646, ({ const Value t207226[] = {Value((num(x_83649) * 1.32)), Value(0.0), Value((num(x_83649) * 1.24)), Value((num(y_83650) - 6.0)), Value(3.0)}; call(G.two5_3740, undefined, t207226, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3734, undefined, t207225, uint32_t(4)); });
(void)({ const Value t207227[] = {P14_83646, Value((num(x_83649) * 1.36)), Value((num(x_83649) * 1.3)), Value(0.0), add(L2_83647, Value(20.0)), Value(3.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207227, uint32_t(8)); });
(void)({ const Value t207228[] = {P14_83646, Value((num(x_83649) * 0.34)), Value(3.0)}; call(G.jets_3739, undefined, t207228, uint32_t(3)); });
return undefined;
}
// function 124144
Value w14296(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83835 = c.fn->held_()[0]; const Value L2_83834 = c.fn->held_()[1];  const Value t207781 = listOf(c[0]); Value x_83840 = element(t207781, 0.0); Value d_83841 = element(t207781, 1.0); 
return glue({({ const Value t207782[] = {Value(Jmin(num(x_83840), (num(({ const Value t207783[] = {Value((num(L2_83834) - num(d_83841)))}; call(X_83835, undefined, t207783, uint32_t(1)); })) * 0.97)))}; call(G.N5_3728, undefined, t207782, uint32_t(1)); }), TX(25), ({ const Value t207784[] = {Value((num(L2_83834) - num(d_83841)))}; call(G.N5_3728, undefined, t207784, uint32_t(1)); })});
}
// bx2 124533
Value f14371(double x02_84169, double x12_84170, double y02_84171, double y12_84172, double u0_84173, double u1_84174, Value col_84175, Value s2_84158, double y_84161) { 
return ({ const Value t208372 = s2_84158; ({ const Value t208373[] = {Value(x02_84169), Value(x12_84170), Value((y_84161 + y02_84171)), Value((y_84161 + y12_84172)), Value(f14370(Value(u1_84174))), Value(f14370(Value(u0_84173))), col_84175}; invoke(t208372, NM(212), SITE(128595), t208373, uint32_t(7)); }); });
}
// function 125218
Value w14439(const Call& c) { Globals& G = *now_; (void)c;   const Value r_84377 = c.fn->held_()[0];  const Value t209018 = listOf(c[0]); Value k_84379 = element(t209018, 0.0); Value n3_84380 = element(t209018, 3.0); 
return listed({n3_84380, (truthy(({ const Value t209020 = listed({TX(1100), TX(12886), TX(2887)}); ({ const Value t209021[] = {k_84379}; invoke(t209020, NM(249), SITE(129291), t209021, uint32_t(1)); }); })) ? ({ Value t209019 = G.DAMAGE_3780; element(t209019, element(r_84377, k_84379)); }) : (equal(k_84379, TX(17)) ? Value((1.0 - num(element(r_84377, k_84379)))) : element(r_84377, k_84379)))});
}
// constructor 126284
Value w14528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84991 = c[0]; 
(void)({ const Value t210394 = gl_84991; set(self, NM(286), t210394, SITE(130408)); t210394; });
(void)({ const bool t210395 = false; set(self, NM(81), Value(t210395), SITE(130409)); t210395; });
(void)({ const Value t210396 = made(SHAPE(2004), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3099), t210396, SITE(130410)); t210396; });
return self;
}
// lights 127407
Value w14640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_85689 = c[0]; Value K_85690 = c[1]; Value L2_85691 = c[2]; Value s2_85692 = c[3]; Value time_85693 = c[4]; 
Value dark4_85694 = get(L2_85691, NM(189), SITE(132441)); Value T4_85695 = get(self, NM(1415), SITE(132442));
for (Walk t212589(near13_85689); t212589.next();) { Value q2_85696 = t212589.now();
{
Value O2_85697 = listed({get(q2_85696, NM(0), SITE(132443)), get(q2_85696, NM(33), SITE(132444)), get(q2_85696, NM(88), SITE(132445))});
Value Q0_85699 = null;
for (Walk t212590(get(q2_85696, NM(226), SITE(132446))); t212590.next();) { Value l_85701 = t212590.now();
{
Value on13_85702 = (truthy(get(l_85701, NM(2957), SITE(132447))) ? Value(1.0) : ({ const Value t212591[] = {dark4_85694, Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t212591, uint32_t(3)); }));
if (less(on13_85702, Value(0.02), 0)) {
continue;
}
(void)({ const Value t212592 = self; ({ const Value t212593[] = {f14641(get(l_85701, NM(584), SITE(132448)), O2_85697), get(l_85701, NM(108), SITE(132449)), get(l_85701, NM(110), SITE(132450)), Value((num(get(l_85701, NM(75), SITE(132451))) * num(on13_85702)))}; invoke(t212592, NM(227), SITE(132452), t212593, uint32_t(4)); }); });
if (truthy(get(self, NM(803), SITE(132453)))) {
(void)({ const Value t212594 = self; ({ const Value t212595[] = {f14641(get(l_85701, NM(584), SITE(132454)), O2_85697), Value(Jmin(0.34, (num(get(l_85701, NM(108), SITE(132455))) * 0.3))), get(l_85701, NM(110), SITE(132456)), Value(((num(get(l_85701, NM(75), SITE(132457))) * num(on13_85702)) * 0.75)), get(self, NM(803), SITE(132458))}; invoke(t212594, NM(1436), SITE(132459), t212595, uint32_t(5)); }); });
}
if (truthy(get(l_85701, NM(1649), SITE(132460)))) {
{
Value S37_85703 = ({ Value t212596 = Q0_85699; if (!truthy(t212596)) { t212596 = ({ const Value t212597 = T4_85695; ({ const Value t212598[] = {get(q2_85696, NM(64), SITE(132461)), Value(object())}; invoke(t212597, NM(6), SITE(132462), t212598, uint32_t(2)); }); }); Q0_85699 = t212596; } t212596; }); Value sl_85704 = ({ const Value t212600 = l_85701; Value t212599 = get(t212600, NM(620), SITE(132463)); if (!truthy(t212599)) { t212599 = ({ const Value t212601 = Value(function(w14642, "", 0, {l_85701, S37_85703, T4_85695, q2_85696}, 2)); call(t212601, undefined, nullptr, uint32_t(0)); }); set(t212600, NM(620), t212599, SITE(132464)); } t212599; }); Value y_85705 = f14641(get(l_85701, NM(1649), SITE(132465)), O2_85697);
(void)({ const Value t212602 = y_85705; const Value t212603 = Value(1.0); const Value t212604 = element(t212602, t212603); const Value t212605 = add(t212604, Value(0.05)); put(t212602, t212603, t212605); t212605; });
(void)({ const Value t212606 = self; ({ const Value t212607[] = {y_85705, Value(9.0), get(l_85701, NM(110), SITE(132466)), Value((0.34 * num(on13_85702))), sl_85704}; invoke(t212606, NM(805), SITE(132467), t212607, uint32_t(5)); }); });
}
}
}
}
for (Walk t212608(get(q2_85696, NM(860), SITE(132468))); t212608.next();) { Value p_85709 = t212608.now();
if ((less(get(K_85690, NM(1295), SITE(132469)), Value(0.1), 1) && less(dark4_85694, Value(0.2), 1))) {
{
Value e_85710 = f14641(get(p_85709, NM(584), SITE(132470)), O2_85697); double d_85711 = ({ double t212611 = ({ Value t212609 = element(e_85710, 0.0); (num(t212609) - num(element(get(self, NM(783), SITE(132471)), 0.0))); }); Jhypot(t212611, ({ Value t212610 = element(e_85710, 2.0); (num(t212610) - num(element(get(self, NM(783), SITE(132472)), 2.0))); })); });
if (((d_85711 > 8.0) && (d_85711 < 260.0))) {
{
double a2_85712 = ({ double t212614 = ({ double t212612 = (0.9 * num(dark4_85694)); (t212612 * num(get(K_85690, NM(1295), SITE(132473)))); }); (t212614 * (1.0 - num(({ const Value t212613[] = {Value(d_85711), Value(120.0), Value(260.0)}; call(G.ease_28, undefined, t212613, uint32_t(3)); })))); });
(void)({ const Value t212615 = self; ({ const Value t212616[] = {e_85710, Value((0.16 + (d_85711 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_85712)}; invoke(t212615, NM(805), SITE(132474), t212616, uint32_t(4)); }); });
if (truthy(get(self, NM(803), SITE(132475)))) {
(void)({ const Value t212617 = self; ({ const Value t212618[] = {e_85710, Value((0.05 + (d_85711 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_85712 * 0.6)), get(self, NM(803), SITE(132476))}; invoke(t212617, NM(1436), SITE(132477), t212618, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t212619(({ const Value t212620 = get(q2_85696, NM(2996), SITE(132478)); truthy(t212620) ? t212620 : Value(array()); })); t212619.next();) { Value m3_85713 = t212619.now();
{
Value n3_85714 = ({ const Value t212626 = ({ Value t212622; t212622 = ({ const Value t212623 = get(self, NM(30), SITE(132479)); const Value t212624 = get(t212623, NM(1634), SITE(132480)); if (t212624.none()) goto L212621; ({ const Value t212625[] = {get(m3_85713, NM(64), SITE(132481))}; call(t212624, t212623, t212625, uint32_t(1)); }); }); L212621: t212622; }); !t212626.none() ? t212626 : Value(0.0); });
(void)({ const Value t212627 = self; ({ const Value t212628[] = {f14641(element(get(m3_85713, NM(584), SITE(132482)), n3_85714), O2_85697), Value(0.55), ({ Value t212629 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t212629, (equal(n3_85714, Value(2.0)) ? 0.0 : (equal(n3_85714, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t212627, NM(227), SITE(132483), t212628, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_85692; undefined; });
(void)({ time_85693; undefined; });
return undefined;
}
// on 127777
Value w14694(const Call& c) { Globals& G = *now_; (void)c;     Value p_85955 = c[0]; Value v_85956 = c[1]; Value t_85957 = c[2]; 
Value f3_85958 = ({ const Value t213081[] = {Value(((({ Value t213082 = get(v_85956, NM(28), SITE(132866)); (num(t213082) / num(get(v_85956, NM(1943), SITE(132867)))); }) - 0.8) / 0.2))}; call(G.clamp13_3863, undefined, t213081, uint32_t(1)); }); Value I2_85959 = TX(5591);
{ double i_85960 = 0.0;
for (; (i_85960 < 10.0); (i_85960 = (i_85960 + 1.0))) {
{
bool on13_85961 = ({ double t213084 = (num(f3_85958) * 10.0); (t213084 > i_85960); }); Value c2_85962 = ((i_85960 < 4.0) ? TX(12954) : ((i_85960 < 8.0) ? TX(12955) : TX(12956)));
if (on13_85961) {
{
(void)({ const double t213085 = 0.25; set(get(p_85955, NM(0), SITE(132868)), NM(163), Value(t213085), SITE(132869)); t213085; });
(void)({ const Value t213086 = p_85955; ({ const Value t213087[] = {Value(((-5.4) + (i_85960 * 1.2))), Value((-5.0)), Value(0.8), c2_85962}; invoke(t213086, NM(215), SITE(132870), t213087, uint32_t(4)); }); });
(void)({ const double t213088 = 1.0; set(get(p_85955, NM(0), SITE(132871)), NM(163), Value(t213088), SITE(132872)); t213088; });
}
}
(void)({ const Value t213089 = p_85955; ({ const Value t213090[] = {Value(((-5.4) + (i_85960 * 1.2))), Value((-5.0)), Value(0.42), (on13_85961 ? c2_85962 : TX(204))}; invoke(t213089, NM(215), SITE(132873), t213090, uint32_t(4)); }); });
}
} }
(void)({ const Value t213091 = p_85955; ({ const Value t213092[] = {get(v_85956, NM(57), SITE(132874)), Value(0.0), Value(0.2), Value(4.6), I2_85959, made(SHAPE(1042), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t213091, NM(2415), SITE(132875), t213092, uint32_t(6)); }); });
(void)({ const Value t213093 = p_85955; ({ const Value t213094[] = {Value((Jround((num(get(v_85956, NM(28), SITE(132876))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_85959, G.TALL8_3874}; invoke(t213093, NM(2415), SITE(132877), t213094, uint32_t(6)); }); });
(void)({ const Value t213095 = p_85955; ({ const Value t213096[] = {get(v_85956, NM(879), SITE(132878)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_85959, G.TALL8_3874}; invoke(t213095, NM(2415), SITE(132879), t213096, uint32_t(6)); }); });
(void)({ const Value t213097 = p_85955; ({ const Value t213098[] = {Value(Jround(num(get(v_85956, NM(1450), SITE(132880))))), Value((-4.0)), Value(2.0), Value(1.1), I2_85959, G.TALL8_3874}; invoke(t213097, NM(2415), SITE(132881), t213098, uint32_t(6)); }); });
(void)({ const Value t213099 = p_85955; ({ const Value t213100[] = {Value(Jround(num(get(v_85956, NM(2212), SITE(132882))))), Value(4.0), Value(2.0), Value(1.1), I2_85959, G.TALL8_3874}; invoke(t213099, NM(2415), SITE(132883), t213100, uint32_t(6)); }); });
(void)({ const Value t213101[] = {p_85955, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t213102 = get(v_85956, NM(28), SITE(132884)); (num(t213102) / num(get(v_85956, NM(260), SITE(132885)))); })), I2_85959, TX(12957)}; call(G.bar_3886, undefined, t213101, uint32_t(8)); });
return undefined;
}
// side7 127965
Value f14707(Value v_86018, Value p_86017) { 
(void)({ const Value t213213 = listed({listed({TX(12941), Value(((num(get(v_86018, NM(1450), SITE(132978))) - 40.0) / 90.0)), Value(less(get(v_86018, NM(1450), SITE(132979)), Value(116.0), 1)), Value((-1.0))}), listed({TX(197), get(v_86018, NM(420), SITE(132980)), Value(less(get(v_86018, NM(420), SITE(132981)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t213214[] = {Value(function(w14708, "", 1, {p_86017}, 2))}; invoke(t213213, NM(12), SITE(132982), t213214, uint32_t(1)); }); });
return undefined;
}
// function 128522
Value w14763(const Call& c) { (void)c;     Value d_86364 = c[0]; 
return ({ Value t214019 = ({ const Value t214017 = d_86364; invoke(t214017, NM(1248), SITE(133759), nullptr, uint32_t(0)); }); add(t214019, Value((num(({ const Value t214018 = d_86364; invoke(t214018, NM(1249), SITE(133760), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 128800
Value w14818(const Call& c) { (void)c;     Value p_86653 = c[0]; 
return element(p_86653, 1.0);
}
// function 130716
Value w14957(const Call& c) { (void)c;     Value v_87150 = c[0]; 
return Value((num(v_87150) * 0.4));
}
// brigade 132413
Value w15093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87736 = c[0]; Value spare4_87737 = c[1]; 
if (truthy(get(self, NM(851), SITE(136569)))) {
return undefined;
}
double near13_87738 = ({ Value t218504 = add(X_87736, get(get(self, NM(110), SITE(136570)), NM(1842), SITE(136571))); (num(t218504) - (truthy(get(self, NM(2039), SITE(136572))) ? 1.55 : 1.9)); }); Value a2_87739 = ({ const Value t218505 = self; ({ const Value t218506[] = {Value((near13_87738 - (truthy(spare4_87737) ? 15.0 : 13.0)))}; invoke(t218505, NM(3281), SITE(136573), t218506, uint32_t(1)); }); });
(void)({ const Value t218507 = TX(2545); set(a2_87739, NM(10), t218507, SITE(136574)); t218507; });
(void)({ const Value t218508 = a2_87739; ({ const Value t218509[] = {(truthy(spare4_87737) ? listed({({ const Value t218510[] = {TX(51), Value(1.6)}; call(G.act_4040, undefined, t218510, uint32_t(2)); }), ({ const Value t218511[] = {Value((near13_87738 - 0.8)), made(SHAPE(2077), {Value(1.35)})}; call(G.walk2_4036, undefined, t218511, uint32_t(2)); }), ({ const Value t218512[] = {TX(51), Value(2.5)}; call(G.act_4040, undefined, t218512, uint32_t(2)); }), ({ const Value t218513[] = {TX(171), Value(3.0)}; call(G.act_4040, undefined, t218513, uint32_t(2)); }), ({ const Value t218514[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218514, uint32_t(2)); }), ({ const Value t218515[] = {Value((near13_87738 - 40.0))}; call(G.walk2_4036, undefined, t218515, uint32_t(1)); })}) : listed({({ const Value t218516[] = {TX(51), Value(0.8)}; call(G.act_4040, undefined, t218516, uint32_t(2)); }), ({ const Value t218517[] = {Value(near13_87738), Value(4.2)}; call(G.run5_4038, undefined, t218517, uint32_t(2)); }), ({ const Value t218518[] = {TX(756), Value(9.0)}; call(G.act_4040, undefined, t218518, uint32_t(2)); }), ({ const Value t218519[] = {TX(51), Value(1.5)}; call(G.act_4040, undefined, t218519, uint32_t(2)); }), ({ const Value t218520[] = {TX(171), Value(3.0)}; call(G.act_4040, undefined, t218520, uint32_t(2)); }), ({ const Value t218521[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218521, uint32_t(2)); }), ({ const Value t218522[] = {Value((near13_87738 - 40.0))}; call(G.walk2_4036, undefined, t218522, uint32_t(1)); })}))}; invoke(t218508, NM(3269), SITE(136575), t218509, uint32_t(1)); }); });
if (!truthy(spare4_87737)) {
(void)({ const Value t218523 = a2_87739; set(self, NM(675), t218523, SITE(136576)); t218523; });
}
return undefined;
}
// step 132421
Value w15094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87740 = c[0]; Value dt_87741 = c[1]; Value t218524 = c[2]; if (t218524.undef()) t218524 = ({ const Value t218525 = get(t_87740, NM(1716), SITE(136577)); truthy(t218525) ? t218525 : Value(0.0); }); Value nose_87742 = t218524; 
(void)({ const Value t218526 = t_87740; set(self, NM(919), t218526, SITE(136578)); t218526; });
if (!truthy(get(self, NM(2975), SITE(136579)))) {
return undefined;
}
(void)(dt_87741 = Value(Jmin(num(dt_87741), 0.05)));
if (!less(dt_87741, Value(0.0), 1)) {
return undefined;
}
Value g_87743 = get(self, NM(2975), SITE(136580)); Value ps_87744 = get(self, NM(2304), SITE(136581)); double v_87745 = (num(({ const Value t218527 = get(t_87740, NM(1777), SITE(136582)); truthy(t218527) ? t218527 : Value(0.0); })) / 3.6);
if (truthy(get(g_87743, NM(746), SITE(136583)))) {
(void)({ const Value t218528 = self; const Value t218530 = get(t218528, NM(983), SITE(136584)); const Value t218531 = add(t218530, Value(({ double t218534 = ({ Value t218533 = ({ const Value t218532[] = {Value(((v_87745 - 14.0) / 12.0))}; call(G.ease9_3985, undefined, t218532, uint32_t(1)); }); (num(t218533) - num(get(self, NM(983), SITE(136585)))); }); (t218534 * Jmin(1.0, (num(dt_87741) * 3.0))); }))); set(t218528, NM(983), t218531, SITE(136586)); t218531; });
}
double w_87746 = (num(({ const Value t218535 = get(t_87740, NM(2399), SITE(136587)); truthy(t218535) ? t218535 : Value(0.0); })) / 3.6); Value ph_87747 = ({ const Value t218536 = get(t_87740, NM(1717), SITE(136588)); truthy(t218536) ? t218536 : Value(0.0); });
(void)({ const double t218537 = v_87745; set(self, NM(150), Value(t218537), SITE(136589)); t218537; });
if ((!equal(get(self, NM(3231), SITE(136590)), null) && (less(nose_87742, Value((num(get(self, NM(3231), SITE(136591))) - 4.0)), 0) || (less(ph_87747, get(self, NM(3232), SITE(136592)), 0) && less(ph_87747, Value(2.0), 0))))) {
{
(void)({ const Value t218538 = nose_87742; set(self, NM(512), t218538, SITE(136593)); t218538; });
(void)({ const Value t218539 = self; invoke(t218539, NM(1617), SITE(136594), nullptr, uint32_t(0)); });
}
}
bool hurt_87748 = (((less(get(t_87740, NM(1817), SITE(136595)), Value(0.0), 2) || less(get(t_87740, NM(1837), SITE(136596)), Value(0.0), 2)) || less(get(t_87740, NM(1974), SITE(136597)), Value(0.0), 1)) || less(get(t_87740, NM(2275), SITE(136598)), Value(0.0), 2));
if (truthy(({ const Value t218542 = ({ const Value t218541 = ({ const Value t218540 = get(self, NM(3282), SITE(136599)); !truthy(t218540) ? t218540 : Value(!hurt_87748); }); !truthy(t218541) ? t218541 : Value((v_87745 < 1.0)); }); !truthy(t218542) ? t218542 : Value(!truthy(get(self, NM(2039), SITE(136600)))); }))) {
{
(void)({ const Value t218543 = nose_87742; set(self, NM(512), t218543, SITE(136601)); t218543; });
(void)({ const Value t218544 = self; invoke(t218544, NM(1617), SITE(136602), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t218545 = hurt_87748; set(self, NM(3282), Value(t218545), SITE(136603)); t218545; });
if (truthy(({ const Value t218547 = ({ const Value t218546 = get(self, NM(1974), SITE(136604)); !truthy(t218546) ? t218546 : Value(!less(get(t_87740, NM(1974), SITE(136605)), Value(0.0), 1)); }); !truthy(t218547) ? t218547 : Value(less(get(get(self, NM(1974), SITE(136606)), NM(104), SITE(136607)), Value(0.4), 1)); }))) {
{
(void)({ const Value t218548 = null; set(self, NM(1974), t218548, SITE(136608)); t218548; });
(void)({ const Value t218549 = get(self, NM(968), SITE(136609)); ({ const Value t218550[] = {Value(0.0)}; invoke(t218549, NM(143), SITE(136610), t218550, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t218552 = ({ const Value t218551 = get(self, NM(212), SITE(136611)); !truthy(t218551) ? t218551 : Value(less(get(t_87740, NM(1837), SITE(136612)), Value(0.0), 1)); }); !truthy(t218552) ? t218552 : Value(less(get(get(self, NM(212), SITE(136613)), NM(104), SITE(136614)), Value(0.4), 1)); }))) {
{
(void)({ const Value t218553 = null; set(self, NM(212), t218553, SITE(136615)); t218553; });
(void)({ const Value t218554 = get(self, NM(968), SITE(136616)); ({ const Value t218555[] = {Value(0.0)}; invoke(t218554, NM(143), SITE(136617), t218555, uint32_t(1)); }); });
}
}
(void)({ const Value t218556 = nose_87742; set(self, NM(3231), t218556, SITE(136618)); t218556; });
(void)({ const Value t218557 = ph_87747; set(self, NM(3232), t218557, SITE(136619)); t218557; });
(void)({ const Value t218558 = nose_87742; set(self, NM(512), t218558, SITE(136620)); t218558; });
(void)({ const Value t218559 = self; const Value t218561 = get(t218559, NM(105), SITE(136621)); const Value t218562 = add(t218561, dt_87741); set(t218559, NM(105), t218562, SITE(136622)); t218562; });
Value R3_87749 = ({ const Value t218563 = get(self, NM(3261), SITE(136623)); truthy(t218563) ? t218563 : Value(0.0); });
(void)({ const Value t218564 = ps_87744; const Value t218566 = get(t218564, NM(521), SITE(136624)); const Value t218567 = add(t218566, Value(({ double t218569 = ({ Value t218568 = (equal(get(self, NM(1997), SITE(136625)), Value(1.0)) ? Value(v_87745) : add(Value(w_87746), R3_87749)); (num(t218568) * num(dt_87741)); }); (t218569 / num(get(g_87743, NM(108), SITE(136626)))); }))); set(t218564, NM(521), t218567, SITE(136627)); t218567; });
(void)({ const Value t218570 = ps_87744; const Value t218572 = get(t218570, NM(450), SITE(136628)); const Value t218573 = add(t218572, Value(({ double t218575 = ({ Value t218574 = (truthy(get(self, NM(1997), SITE(136629))) ? add(Value(w_87746), R3_87749) : Value(v_87745)); (num(t218574) * num(dt_87741)); }); (t218575 / num(get(g_87743, NM(2979), SITE(136630)))); }))); set(t218570, NM(450), t218573, SITE(136631)); t218573; });
if ((equal(get(self, NM(9), SITE(136632)), TX(8280)) && !truthy(get(self, NM(2039), SITE(136633))))) {
(void)({ const Value t218576 = ps_87744; const Value t218578 = get(t218576, NM(907), SITE(136634)); const Value t218579 = add(t218578, Value(({ double t218582 = (({ double t218581 = (num(({ const Value t218580 = get(t_87740, NM(28), SITE(136635)); truthy(t218580) ? t218580 : Value(0.0); })) * 0.45); (t218581 * G.TAU61_3977); }) / 60.0); (t218582 * num(dt_87741)); }))); set(t218576, NM(907), t218579, SITE(136636)); t218579; });
}
if (!truthy(get(self, NM(401), SITE(136637)))) {
{
Value c2_87750 = get(self, NM(1326), SITE(136638));
(void)({ const double t218583 = 1.0; set(c2_87750, NM(1323), Value(t218583), SITE(136639)); t218583; });
(void)({ const Value t218584 = nose_87742; set(c2_87750, NM(3228), t218584, SITE(136640)); t218584; });
(void)({ const double t218585 = 0.36; set(c2_87750, NM(6), Value(t218585), SITE(136641)); t218585; });
(void)({ const double t218586 = 0.0; set(c2_87750, NM(981), Value(t218586), SITE(136642)); t218586; });
return undefined;
}
}
(void)({ const double t218588 = ({ double t218587 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(105), SITE(136643))) * 0.31)))); (t218587 + (0.2 * std::sin((num(get(self, NM(105), SITE(136644))) * 0.83)))); }); set(self, NM(245), Value(t218588), SITE(136645)); t218588; });
if (truthy(get(self, NM(2039), SITE(136646)))) {
(void)({ const Value t218589 = self; ({ const Value t218590[] = {dt_87741, t_87740}; invoke(t218589, NM(3283), SITE(136647), t218590, uint32_t(2)); }); });
} else {
(void)({ const double t218591 = 0.0; set(self, NM(202), Value(t218591), SITE(136648)); t218591; });
}
if (less(get(self, NM(401), SITE(136649)), Value(1.0), 1)) {
(void)({ const Value t218592 = get(self, NM(2208), SITE(136650)); ({ const Value t218593[] = {t_87740, dt_87741, add(Value(std::fabs(v_87745)), ({ const Value t218594 = get(self, NM(3284), SITE(136651)); truthy(t218594) ? t218594 : Value(0.0); }))}; invoke(t218592, NM(376), SITE(136652), t218593, uint32_t(3)); }); });
}
(void)({ const Value t218595 = self; ({ const Value t218596[] = {t_87740, dt_87741, Value(v_87745), Value(w_87746)}; invoke(t218595, NM(32), SITE(136653), t218596, uint32_t(4)); }); });
(void)({ const Value t218597 = self; ({ const Value t218598[] = {t_87740, dt_87741, Value(v_87745), Value(w_87746)}; invoke(t218597, NM(1664), SITE(136654), t218598, uint32_t(4)); }); });
(void)({ const Value t218599 = self; ({ const Value t218600[] = {t_87740, dt_87741, Value(v_87745)}; invoke(t218599, NM(2748), SITE(136655), t218600, uint32_t(3)); }); });
(void)({ const Value t218601 = self; ({ const Value t218602[] = {t_87740, dt_87741, Value(v_87745)}; invoke(t218601, NM(445), SITE(136656), t218602, uint32_t(3)); }); });
(void)({ const Value t218603 = self; ({ const Value t218604[] = {dt_87741}; invoke(t218603, NM(2459), SITE(136657), t218604, uint32_t(1)); }); });
(void)({ const Value t218605 = self; ({ const Value t218606[] = {t_87740, dt_87741, Value(v_87745)}; invoke(t218605, NM(873), SITE(136658), t218606, uint32_t(3)); }); });
(void)({ const Value t218607 = self; const Value t218609 = get(t218607, NM(3242), SITE(136659)); const Value t218610 = add(t218609, Value(({ double t218612 = ({ Value t218611 = get(self, NM(3241), SITE(136660)); (num(t218611) - num(get(self, NM(3242), SITE(136661)))); }); (t218612 * Jmin(1.0, (num(dt_87741) * 5.0))); }))); set(t218607, NM(3242), t218610, SITE(136662)); t218610; });
if (truthy(({ const Value t218613 = get(self, NM(1390), SITE(136663)); !truthy(t218613) ? t218613 : Value(less(get(self, NM(3242), SITE(136664)), Value(0.985), 1)); }))) {
{
Value was_87751 = get(self, NM(925), SITE(136665));
(void)({ const Value t218614 = self; const Value t218616 = get(t218614, NM(925), SITE(136666)); const Value t218617 = add(t218616, dt_87741); set(t218614, NM(925), t218617, SITE(136667)); t218617; });
if ((less(was_87751, Value(0.5), 0) && less(get(self, NM(925), SITE(136668)), Value(0.5), 3))) {
{
{ double n3_87752 = 0.0;
for (; (n3_87752 < 7.0); (n3_87752 = (n3_87752 + 1.0))) {
(void)({ const Value t218619 = self; ({ const Value t218620[] = {Value(5.0), Value(({ Value t218622 = ({ Value t218621 = get(self, NM(304), SITE(136669)); add(t218621, get(get(self, NM(830), SITE(136670)), NM(1774), SITE(136671))); }); (num(t218622) - (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t218619, NM(773), SITE(136672), t218620, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t218623 = self; const Value t218625 = get(t218623, NM(1260), SITE(136673)); const Value t218626 = add(t218625, Value(({ double t218628 = ({ Value t218627 = get(self, NM(3240), SITE(136674)); (num(t218627) - num(get(self, NM(1260), SITE(136675)))); }); (t218628 * Jmin(1.0, (num(dt_87741) * 4.0))); }))); set(t218623, NM(1260), t218626, SITE(136676)); t218626; });
(void)({ const double t218629 = 0.0; set(self, NM(2139), Value(t218629), SITE(136677)); t218629; });
{ Value i_87753 = lengthOf(get(self, NM(111), SITE(136678)), SITE(136679));
for (; truthy(({ const double t218631 = num(i_87753); i_87753 = Value((t218631 - 1.0)); t218631; })); ) {
{
Value a2_87754 = ({ Value t218632 = get(self, NM(111), SITE(136680)); element(t218632, i_87753); }); Value u_87755 = get(a2_87754, NM(104), SITE(136681));
(void)({ const Value t218633 = a2_87754; const Value t218635 = get(t218633, NM(1117), SITE(136682)); const Value t218636 = add(t218635, dt_87741); set(t218633, NM(1117), t218636, SITE(136683)); t218636; });
(void)({ const Value t218637 = a2_87754; ({ const Value t218638[] = {dt_87741}; invoke(t218637, NM(376), SITE(136684), t218638, uint32_t(1)); }); });
Value n3_87756 = ({ const Value t218639 = get(a2_87754, NM(584), SITE(136685)); !truthy(t218639) ? t218639 : get(get(a2_87754, NM(584), SITE(136686)), NM(97), SITE(136687)); });
if (equal(n3_87756, TX(756))) {
(void)({ const Value t218640 = self; ({ const Value t218641[] = {a2_87754, dt_87741}; invoke(t218640, NM(3285), SITE(136688), t218641, uint32_t(2)); }); });
}
if (((equal(n3_87756, TX(755)) && less(u_87755, Value(0.5), 2)) && less(get(a2_87754, NM(104), SITE(136689)), Value(0.5), 1))) {
{
(void)({ const Value t218642 = ps_87744; const Value t218644 = get(t218642, NM(3256), SITE(136690)); const Value t218645 = add(t218644, Value(0.22)); set(t218642, NM(3256), t218645, SITE(136691)); t218645; });
(void)({ const Value t218646 = ps_87744; const Value t218648 = get(t218646, NM(3255), SITE(136692)); const double t218649 = (num(t218648) - 0.15); set(t218646, NM(3255), Value(t218649), SITE(136693)); t218649; });
(void)({ const Value t218650 = self; ({ const Value t218651[] = {a2_87754}; invoke(t218650, NM(2173), SITE(136694), t218651, uint32_t(1)); }); });
}
}
if (truthy(get(a2_87754, NM(838), SITE(136695)))) {
(void)({ const Value t218652 = get(self, NM(111), SITE(136696)); ({ const Value t218653[] = {i_87753, Value(1.0)}; invoke(t218652, NM(292), SITE(136697), t218653, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_87747, Value(4.0), 3) || (((less(ph_87747, Value(2.0), 3) || !truthy(get(self, NM(65), SITE(136698)))) && (v_87745 < 0.3)) && (((less(get(t_87740, NM(1817), SITE(136699)), Value(0.0), 2) || less(get(t_87740, NM(1837), SITE(136700)), Value(0.0), 2)) || less(get(t_87740, NM(2275), SITE(136701)), Value(0.0), 2)) || ((less(get(t_87740, NM(1974), SITE(136702)), Value(0.0), 1) && !truthy(get(self, NM(65), SITE(136703)))) && !less(({ const Value t218655 = ({ const Value t218654 = get(t_87740, NM(522), SITE(136704)); !t218654.none() ? t218654 : get(t_87740, NM(2397), SITE(136705)); }); !t218655.none() ? t218655 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2039), SITE(136706)))) && !truthy(get(self, NM(2234), SITE(136707)))) && !truthy(get(self, NM(1426), SITE(136708)))) && less(({ const Value t218656 = self; const Value t218658 = get(t218656, NM(3239), SITE(136709)); const Value t218659 = add(t218658, dt_87741); set(t218656, NM(3239), t218659, SITE(136710)); t218659; }), Value(0.7), 1))) {
{
(void)({ const bool t218660 = true; set(self, NM(2234), Value(t218660), SITE(136711)); t218660; });
(void)({ const Value t218661 = self; ({ const Value t218662[] = {t_87740}; invoke(t218661, NM(438), SITE(136712), t218662, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t218667 = get(self, NM(3235), SITE(136713)); !truthy(t218667) ? t218667 : Value(less(({ const Value t218663 = get(self, NM(3235), SITE(136714)); const Value t218665 = get(t218663, NM(104), SITE(136715)); const Value t218666 = add(t218665, dt_87741); set(t218663, NM(104), t218666, SITE(136716)); t218666; }), Value(4.2), 1)); }))) {
(void)({ const Value t218668 = null; set(self, NM(3235), t218668, SITE(136717)); t218668; });
}
if (truthy(({ const Value t218677 = ({ const Value t218674 = ({ const Value t218673 = ({ const Value t218672 = ({ const Value t218671 = ({ const Value t218670 = ({ const Value t218669 = get(self, NM(1638), SITE(136718)); !truthy(t218669) ? t218669 : Value(!truthy(get(self, NM(2039), SITE(136719)))); }); !truthy(t218670) ? t218670 : Value(!truthy(get(self, NM(65), SITE(136720)))); }); !truthy(t218671) ? t218671 : Value(less(get(t_87740, NM(1974), SITE(136721)), Value(0.0), 1)); }); !truthy(t218672) ? t218672 : Value(less(get(t_87740, NM(1817), SITE(136722)), Value(0.0), 1)); }); !truthy(t218673) ? t218673 : Value(less(get(t_87740, NM(1837), SITE(136723)), Value(0.0), 1)); }); !truthy(t218674) ? t218674 : Value(less(get(t_87740, NM(2275), SITE(136724)), Value(0.0), 1)); }); !truthy(t218677) ? t218677 : Value(less(({ const Value t218676 = ({ const Value t218675 = get(t_87740, NM(522), SITE(136725)); !t218675.none() ? t218675 : get(t_87740, NM(2397), SITE(136726)); }); !t218676.none() ? t218676 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t218678 = 0.0; set(get(self, NM(111), SITE(136727)), NM(7), Value(t218678), SITE(136728)); t218678; });
(void)({ const Value t218679 = null; set(self, NM(1638), t218679, SITE(136729)); t218679; });
(void)({ const bool t218680 = true; set(ps_87744, NM(1084), Value(t218680), SITE(136730)); t218680; });
(void)({ const double t218682 = ({ const double t218681 = 0.0; set(self, NM(3242), Value(t218681), SITE(136731)); t218681; }); set(self, NM(3241), Value(t218682), SITE(136732)); t218682; });
(void)({ const bool t218683 = false; set(self, NM(2234), Value(t218683), SITE(136733)); t218683; });
(void)({ const double t218684 = 0.0; set(self, NM(3239), Value(t218684), SITE(136734)); t218684; });
}
}
if (truthy(({ const Value t218690 = ({ const Value t218686 = ({ const bool t218685 = less(get(self, NM(401), SITE(136735)), Value(1.0), 1); !t218685 ? Value(t218685) : get(self, NM(1638), SITE(136736)); }); !truthy(t218686) ? t218686 : Value(!truthy(get(self, NM(851), SITE(136737)))); }); !truthy(t218690) ? t218690 : ({ const Value t218689 = get(self, NM(1996), SITE(136738)); truthy(t218689) ? t218689 : ({ const Value t218687 = self; ({ const Value t218688[] = {t_87740}; invoke(t218687, NM(1684), SITE(136739), t218688, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t218691 = self; ({ const Value t218692[] = {dt_87741}; invoke(t218691, NM(3286), SITE(136740), t218692, uint32_t(1)); }); });
}
(void)({ const Value t218693 = self; ({ const Value t218694[] = {t_87740, dt_87741}; invoke(t218693, NM(665), SITE(136741), t218694, uint32_t(2)); }); });
return undefined;
}
// function 132824
Value w15110(const Call& c) { (void)c;     Value h4_87921 = c[0]; 
return h4_87921;
}
// marks 134096
Value w15183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_88577 = c[0]; Value q2_88578 = c[1]; Value L2_88579 = c[2]; Value from3_88580 = c[3]; 
Value f3_88581 = get(self, NM(489), SITE(138975)); Value l_88582 = ({ const Value t221124 = self; Value t221123 = get(t221124, NM(1269), SITE(138976)); if (!truthy(t221123)) { t221123 = ({ const Value t221125[] = {Value((700.0 * 54.0))}; construct(global(NM(490), SITE(138978)), t221125, uint32_t(1)); }); set(t221124, NM(1269), t221123, SITE(138977)); } t221123; }); Value e_88583 = get(A3_88577, NM(783), SITE(138979)); Value g_88584 = get(get(A3_88577, NM(286), SITE(138980)), NM(201), SITE(138981)); Value pale2_88585 = ({ const Value t221128 = ({ const Value t221126 = L2_88579; ({ const Value t221127[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t221126, NM(237), SITE(138982), t221127, uint32_t(1)); }); }); ({ const Value t221129[] = {Value(function(w15184, "", 1, {}, 2))}; invoke(t221128, NM(41), SITE(138983), t221129, uint32_t(1)); }); });
Box* j_88586 = box(Value(0.0));
Value strip4_88587 = Value(function(w15185, "strip4", 7, {Value(reinterpret_cast<uint64_t>(j_88586), 0), l_88582, A3_88577, q2_88578, e_88583, self}, 2));
double t_88588 = (num(get(get(self, NM(110), SITE(138984)), NM(30), SITE(138985))) * 0.42); Value RUB2_88589 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t221131; t221131 = ({ const Value t221132 = f3_88581; if (t221132.none()) goto L221130; get(t221132, NM(1283), SITE(138986)); }); L221130: t221131; }))) {
{ double i_88604 = 0.0;
for (; ({ double t221134 = i_88604; less(Value(t221134), lengthOf(get(f3_88581, NM(1283), SITE(138987)), SITE(138988)), 0); }); (void)(i_88604 = (i_88604 + 4.0))) {
{
Value k_88605 = ({ Value t221135 = get(f3_88581, NM(1283), SITE(138989)); element(t221135, (i_88604 + 3.0)); });
if ((!truthy(k_88605) || less(({ Value t221136 = get(f3_88581, NM(1283), SITE(138990)); element(t221136, (i_88604 + 1.0)); }), from3_88580, 0))) {
continue;
}
const Value t221140 = listOf(listed({({ Value t221137 = get(f3_88581, NM(1283), SITE(138991)); element(t221137, i_88604); }), ({ Value t221138 = get(f3_88581, NM(1283), SITE(138992)); element(t221138, (i_88604 + 1.0)); }), ({ Value t221139 = get(f3_88581, NM(1283), SITE(138993)); element(t221139, (i_88604 + 2.0)); })})); Value x02_88606 = element(t221140, 0.0); Value x12_88607 = element(t221140, 1.0); Value dark4_88608 = element(t221140, 2.0);
if (equal(k_88605, Value(1.0))) {
{
(void)({ const Value t221141[] = {x02_88606, Value((-t_88588)), x12_88607, Value((-t_88588)), Value(0.13), RUB2_88589, Value((0.75 * num(dark4_88608)))}; call(strip4_88587, undefined, t221141, uint32_t(7)); });
(void)({ const Value t221142[] = {x02_88606, Value(t_88588), x12_88607, Value(t_88588), Value(0.13), RUB2_88589, Value((0.75 * num(dark4_88608)))}; call(strip4_88587, undefined, t221142, uint32_t(7)); });
}
} else {
if (equal(k_88605, Value(2.0))) {
(void)({ const Value t221143[] = {x02_88606, Value(0.12), x12_88607, Value(0.12), Value((0.2 + (0.1 * num(dark4_88608)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark4_88608)))}; call(strip4_88587, undefined, t221143, uint32_t(7)); });
} else {
(void)({ const Value t221144[] = {x02_88606, Value((equal(get(self, NM(9), SITE(138994)), TX(6276)) ? t_88588 : (-0.1))), x12_88607, Value((equal(get(self, NM(9), SITE(138995)), TX(6276)) ? t_88588 : (-0.1))), Value(0.05), pale2_88585, Value((0.55 * num(dark4_88608)))}; call(strip4_88587, undefined, t221144, uint32_t(7)); });
}
}
}
} }
}
for (Walk t221145(get(self, NM(3303), SITE(138996))); t221145.next();) { const Value t221146 = listOf(t221145.now()); Value x02_88609 = element(t221146, 0.0); Value z0_88610 = element(t221146, 1.0); Value x12_88611 = element(t221146, 2.0); Value z1_88612 = element(t221146, 3.0); Value dark4_88613 = element(t221146, 4.0); Value k_88614 = element(t221146, 5.0);
(void)({ const Value t221147[] = {x02_88609, z0_88610, x12_88611, z1_88612, Value((truthy(k_88614) ? 0.05 : 0.11)), (truthy(k_88614) ? pale2_88585 : RUB2_88589), Value((0.85 * num(dark4_88613)))}; call(strip4_88587, undefined, t221147, uint32_t(7)); });
}
if (!truthy(j_88586->v)) {
return undefined;
}
(void)({ const Value t221148 = g_88584; ({ const Value t221149[] = {get(g_88584, NM(1711), SITE(138997))}; invoke(t221148, NM(1712), SITE(138998), t221149, uint32_t(1)); }); });
(void)({ const Value t221150 = g_88584; ({ const Value t221151[] = {Value(false)}; invoke(t221150, NM(1713), SITE(138999), t221151, uint32_t(1)); }); });
(void)({ const Value t221152 = get(A3_88577, NM(286), SITE(139000)); ({ const Value t221153[] = {TX(2421)}; invoke(t221152, NM(573), SITE(139001), t221153, uint32_t(1)); }); });
(void)({ const Value t221154 = g_88584; ({ const Value t221155[] = {element(get(get(get(get(get(A3_88577, NM(286), SITE(139002)), NM(584), SITE(139003)), NM(59), SITE(139004)), NM(832), SITE(139005)), NM(6), SITE(139006)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221154, NM(1714), SITE(139007), t221155, uint32_t(4)); }); });
(void)({ const Value t221156 = get(A3_88577, NM(286), SITE(139008)); ({ const Value t221157[] = {TX(2421), l_88582, j_88586->v}; invoke(t221156, NM(768), SITE(139009), t221157, uint32_t(3)); }); });
(void)({ const Value t221158 = g_88584; ({ const Value t221159[] = {Value(true)}; invoke(t221158, NM(1713), SITE(139010), t221159, uint32_t(1)); }); });
return undefined;
}
// rest 134462
Value w15209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88813 = c[0]; 
(void)({ const Value t221554 = self; invoke(t221554, NM(741), SITE(139319), nullptr, uint32_t(0)); });
(void)({ const double t221555 = 0.0; set(self, NM(117), Value(t221555), SITE(139320)); t221555; });
(void)({ const bool t221556 = false; set(self, NM(1914), Value(t221556), SITE(139321)); t221556; });
(void)({ const Value t221558 = add(({ const Value t221557 = get(self, NM(1782), SITE(139322)); truthy(t221557) ? t221557 : Value(0.0); }), dt_88813); set(self, NM(1782), t221558, SITE(139323)); t221558; });
return Value((({ Value t221559 = get(self, NM(1782), SITE(139324)); less(t221559, Value(G.KEEP5_4073), 0); }) && !truthy(get(self, NM(2029), SITE(139325)))));
}
// showing 134532
Value w15218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(1369), SITE(139413))) && less(get(self, NM(117), SITE(139414)), Value(0.5), 1)));
}
// mood 134800
Value w15257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88991 = c[0]; Value dt_88992 = c[1]; 
double u_88993 = Jmin(1.0, ({ Value t222095 = ({ const Value t222090 = get(t_88991, NM(1716), SITE(139928)); truthy(t222090) ? t222090 : Value(0.0); }); (num(t222095) / num(({ const Value t222094 = ({ Value t222092; t222092 = ({ const Value t222093 = get(self, NM(1415), SITE(139929)); if (t222093.none()) goto L222091; get(t222093, NM(1704), SITE(139930)); }); L222091: t222092; }); truthy(t222094) ? t222094 : Value(402.0); }))); })); double to_88994 = ((less(get(t_88991, NM(1717), SITE(139933)), Value(4.0), 3) || equal(get(t_88991, NM(1717), SITE(139934)), Value(3.0))) ? 0.95 : (equal(get(t_88991, NM(1717), SITE(139932)), Value(2.0)) ? (0.45 + (0.4 * u_88993)) : (equal(get(t_88991, NM(1717), SITE(139931)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t222102 = ({ Value t222101 = ({ const Value t222096 = get(self, NM(2182), SITE(139935)); !t222096.none() ? t222096 : Value(0.16); }); add(t222101, Value(({ double t222100 = (to_88994 - num(({ const Value t222097 = get(self, NM(2182), SITE(139936)); !t222097.none() ? t222097 : Value(0.16); }))); (t222100 * (1.0 - std::exp(({ double t222099 = (-num(dt_88992)); (t222099 * (less(Value(to_88994), ({ const Value t222098 = get(self, NM(2182), SITE(139937)); !t222098.none() ? t222098 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(2182), t222102, SITE(139938)); t222102; });
return get(self, NM(2182), SITE(139939));
}
// list 135182
Value w15301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t222727 = get(G.D7_4105, NM(73), SITE(140565)); ({ const Value t222728[] = {Value(function(w15302, "", 1, {}, 2))}; invoke(t222727, NM(41), SITE(140566), t222728, uint32_t(1)); }); });
}
// function 135459
Value w15337(const Call& c) { (void)c;   Box* id_89219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last3_89224 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_89223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_89236 = c.fn->held_()[3];  Value e_89258 = c[0]; 
if (({ Value t222964 = get(e_89258, NM(2252), SITE(140806)); !equal(t222964, id_89219->v); })) {
return undefined;
}
if ((({ Value t222965 = get(e_89258, NM(3364), SITE(140807)); (num(t222965) - num(last3_89224->v)); }) > 90.0)) {
(void)(vx_89223->v = Value(0.0));
}
(void)({ const Value t222966[] = {Value(true)}; call(end_89236, undefined, t222966, uint32_t(1)); });
return undefined;
}
// function 135479
Value w15344(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89260 = c.fn->held_()[0];  Value b2_89277 = c[0]; 
return ({ Value t223122 = get(b2_89277, NM(3354), SITE(140972)); double t223123 = num(get(get(b2_89277, NM(2256), SITE(140973)), NM(92), SITE(140974))); f4481(t223122, Value(t223123), made(SHAPE(655), {Value(17.0), (equal(Value(num(get(get(b2_89277, NM(2256), SITE(140976)), NM(92), SITE(140977)))), i_89260) ? get(G.C_113, NM(60), SITE(140975)) : TX(13367))})); });
}
// fresh 135864
Value w15384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223414 = made(SHAPE(2129), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(104), SITE(141319)), get(self, NM(104), SITE(141320))}); set(self, NM(919), t223414, SITE(141321)); t223414; });
(void)({ const double t223415 = G.READY_4122; set(self, NM(2396), Value(t223415), SITE(141322)); t223415; });
return undefined;
}
// function 136477
Value w15431(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t224255 = listOf(c[0]); Value s2_89533 = element(t224255, 0.0); Value n3_89534 = element(t224255, 1.0); 
return Value(less(lengthOf(({ const Value t224256 = get(self, NM(3389), SITE(142060)); ({ const Value t224257[] = {Value(function(w15432, "", 1, {s2_89533, self}, 2))}; invoke(t224256, NM(4), SITE(142061), t224257, uint32_t(1)); }); }), SITE(142062)), n3_89534, 3));
}
// fetch 136583
Value w15456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_89614 = c[0]; 
if (!truthy(({ const Value t224493 = self; invoke(t224493, NM(3438), SITE(142323), nullptr, uint32_t(0)); }))) {
return ({ const Value t224494 = global(NM(2773), SITE(142324)); ({ const Value t224495[] = {null}; invoke(t224494, NM(2774), SITE(142325), t224495, uint32_t(1)); }); });
}
Value b_89615 = ({ const Value t224496 = get(self, NM(2778), SITE(142326)); ({ const Value t224497[] = {id_89614}; invoke(t224496, NM(159), SITE(142327), t224497, uint32_t(1)); }); });
if (truthy(b_89615)) {
{
(void)({ const Value t224498 = get(self, NM(2778), SITE(142328)); ({ const Value t224499[] = {id_89614}; invoke(t224498, NM(476), SITE(142329), t224499, uint32_t(1)); }); });
(void)({ const Value t224500 = get(self, NM(2778), SITE(142330)); ({ const Value t224501[] = {id_89614, b_89615}; invoke(t224500, NM(162), SITE(142331), t224501, uint32_t(2)); }); });
return b_89615;
}
}
(void)(b_89615 = ({ const Value t224508 = ({ const Value t224506 = ({ const Value t224504 = ({ const Value t224502[] = {({ const Value t224503[] = {glue({TX(13541), id_89614, TX(13542)}), TX(12880)}; construct(global(NM(3064), SITE(142333)), t224503, uint32_t(2)); })}; call(global(NM(1189), SITE(142332)), undefined, t224502, uint32_t(1)); }); ({ const Value t224505[] = {Value(function(w15457, "", 1, {}, 2))}; invoke(t224504, NM(1200), SITE(142334), t224505, uint32_t(1)); }); }); ({ const Value t224507[] = {Value(function(w15458, "", 0, {}, 2))}; invoke(t224506, NM(2346), SITE(142335), t224507, uint32_t(1)); }); }); ({ const Value t224509[] = {Value(function(w15459, "", 1, {id_89614, self}, 2))}; invoke(t224508, NM(1200), SITE(142336), t224509, uint32_t(1)); }); }));
(void)({ const Value t224510 = get(self, NM(2778), SITE(142337)); ({ const Value t224511[] = {id_89614, b_89615}; invoke(t224510, NM(162), SITE(142338), t224511, uint32_t(2)); }); });
if (less(get(get(self, NM(2778), SITE(142339)), NM(160), SITE(142340)), Value(64.0), 1)) {
(void)({ const Value t224512 = get(self, NM(2778), SITE(142341)); ({ const Value t224513[] = {get(({ const Value t224515 = ({ const Value t224514 = get(self, NM(2778), SITE(142342)); invoke(t224514, NM(421), SITE(142343), nullptr, uint32_t(0)); }); invoke(t224515, NM(474), SITE(142344), nullptr, uint32_t(0)); }), NM(475), SITE(142345))}; invoke(t224512, NM(476), SITE(142346), t224513, uint32_t(1)); }); });
}
return b_89615;
}
// function 136591
Value w15459(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_89614 = c.fn->held_()[0];  Value x_89617 = c[0]; 
if (!truthy(x_89617)) {
(void)({ const Value t224517 = get(self, NM(2778), SITE(142349)); ({ const Value t224518[] = {id_89614}; invoke(t224517, NM(476), SITE(142350), t224518, uint32_t(1)); }); });
}
return x_89617;
}
// function 136972
Value w15594(const Call& c) { (void)c;     Value e_89824 = c[0]; 
return Value((({ Value t225650 = ({ const Value t225646 = e_89824; ({ const Value t225647[] = {TX(3111), TX(47)}; invoke(t225646, NM(6), SITE(143102), t225647, uint32_t(2)); }); }); (num(t225650) * num(({ const Value t225648 = e_89824; ({ const Value t225649[] = {Value(0.0), Value(5.0)}; invoke(t225648, NM(357), SITE(143103), t225649, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137003
Value w15622(const Call& c) { Globals& G = *now_; (void)c;     Value e_89852 = c[0]; 
return Value(({ double t225872 = (({ double t225871 = ({ double t225870 = ({ Value t225868 = get(e_89852, NM(826), SITE(143196)); (num(t225868) * (truthy(({ const Value t225867 = ({ const Value t225864 = e_89852; ({ const Value t225865[] = {TX(1835)}; invoke(t225864, NM(6), SITE(143197), t225865, uint32_t(1)); }); }); truthy(t225867) ? t225867 : ({ const Value t225866[] = {e_89852, TX(1891), TX(1892), TX(2339)}; call(G.at11_4146, undefined, t225866, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t225870 * num(({ const Value t225869[] = {get(e_89852, NM(84), SITE(143198)), Value((-9.0)), Value((-2.0))}; call(G.up3_4144, undefined, t225869, uint32_t(3)); }))); }); (t225871 * (0.4 + (0.8 * num(get(e_89852, NM(231), SITE(143199)))))); }) * 0.7); (t225872 * double(less(get(e_89852, NM(167), SITE(143200)), Value(2100.0), 0))); }));
}
// function 137041
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value e_89888 = c[0]; 
return Value((({ double t226187 = (truthy(({ const Value t226178 = ({ const Value t226174 = e_89888; ({ const Value t226175[] = {Value(2500.0)}; invoke(t226174, NM(183), SITE(143330), t226175, uint32_t(1)); }); }); truthy(t226178) ? t226178 : ({ const Value t226176 = e_89888; ({ const Value t226177[] = {TX(40)}; invoke(t226176, NM(6), SITE(143331), t226177, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t226187 * num(((equal(get(e_89888, NM(63), SITE(143340)), TX(12)) || equal(get(e_89888, NM(63), SITE(143341)), TX(19))) ? (equal(get(e_89888, NM(308), SITE(143335)), Value(365.0)) ? ({ const Value t226179[] = {get(e_89888, NM(82), SITE(143332)), Value(23.7), Value(23.95)}; call(G.up3_4144, undefined, t226179, uint32_t(3)); }) : Value((equal(get(e_89888, NM(308), SITE(143334)), Value(1.0)) ? (1.0 - num(({ const Value t226180[] = {get(e_89888, NM(82), SITE(143333)), Value(0.8), Value(1.3)}; call(G.up3_4144, undefined, t226180, uint32_t(3)); }))) : 0.0))) : (equal(get(e_89888, NM(63), SITE(143339)), TX(643)) ? Value(({ double t226185 = ({ double t226183 = (equal(get(e_89888, NM(1826), SITE(143336)), Value(6.0)) ? 1.0 : 0.0); (t226183 * num(({ const Value t226181 = e_89888; ({ const Value t226182[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t226181, NM(374), SITE(143337), t226182, uint32_t(3)); }); }))); }); (t226185 * num(({ const Value t226184[] = {e_89888, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4147, undefined, t226184, uint32_t(4)); }))); })) : (equal(get(e_89888, NM(308), SITE(143338)), Value(185.0)) ? ({ const Value t226186[] = {e_89888, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4147, undefined, t226186, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 137183
Value w15741(const Call& c) { (void)c;     Value e_89979 = c[0]; 
return Value((({ double t226584 = ({ double t226581 = ({ Value t226578 = ({ const Value t226576 = e_89979; ({ const Value t226577[] = {TX(1835), TX(13553)}; invoke(t226576, NM(6), SITE(143530), t226577, uint32_t(2)); }); }); (num(t226578) * (equal(get(e_89979, NM(63), SITE(143531)), TX(19)) ? 1.0 : 0.5)); }); (t226581 * num(({ Value t226580 = ({ Value t226579 = get(e_89979, NM(300), SITE(143532)); add(t226579, get(e_89979, NM(3473), SITE(143533))); }); add(t226580, get(e_89979, NM(3472), SITE(143534))); }))); }); (t226584 * num(({ const Value t226582 = e_89979; ({ const Value t226583[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t226582, NM(374), SITE(143535), t226583, uint32_t(3)); }); }))); }) * 2.0));
}
// function 137184
Value w15742(const Call& c) { (void)c;     Value e_89980 = c[0]; 
return Value((({ double t226594 = ({ double t226591 = ({ double t226588 = ({ double t226587 = (equal(get(e_89980, NM(63), SITE(143537)), TX(19)) ? 1.0 : double(equal(get(e_89980, NM(355), SITE(143536)), TX(168)))); (t226587 * num(({ const Value t226585 = e_89980; ({ const Value t226586[] = {TX(13553), TX(1781)}; invoke(t226585, NM(6), SITE(143538), t226586, uint32_t(2)); }); }))); }); (t226588 * double(less(get(e_89980, NM(167), SITE(143539)), Value(2350.0), 0))); }); (t226591 * num(({ const Value t226589 = e_89980; ({ const Value t226590[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t226589, NM(374), SITE(143540), t226590, uint32_t(3)); }); }))); }); (t226594 * num(add(({ const Value t226592 = e_89980; ({ const Value t226593[] = {Value((-6.0)), Value(0.0)}; invoke(t226592, NM(357), SITE(143541), t226593, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 137186
Value w15744(const Call& c) { (void)c;     Value e_89982 = c[0]; 
return Value(({ double t226611 = ({ double t226610 = ({ double t226607 = ({ bool t226604 = less(get(e_89982, NM(167), SITE(143546)), Value(1200.0), 1); (double(t226604) * num(get(e_89982, NM(826), SITE(143547)))); }); (t226607 * num(({ const Value t226605 = e_89982; ({ const Value t226606[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t226605, NM(374), SITE(143548), t226606, uint32_t(3)); }); }))); }); (t226610 * num(({ const Value t226608 = e_89982; ({ const Value t226609[] = {Value(5.0), Value(25.0)}; invoke(t226608, NM(357), SITE(143549), t226609, uint32_t(2)); }); }))); }); (t226611 * (less(get(e_89982, NM(84), SITE(143550)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 137195
Value w15752(const Call& c) { (void)c;     Value e_89990 = c[0]; 
return Value(({ double t226674 = ({ double t226673 = ({ Value t226670 = ({ const Value t226666 = e_89990; ({ const Value t226667[] = {TX(13554), TX(40), TX(184), TX(1811), TX(2031)}; invoke(t226666, NM(6), SITE(143584), t226667, uint32_t(5)); }); }); (num(t226670) * num(({ const Value t226668 = e_89990; ({ const Value t226669[] = {Value((-3.0)), Value(2.0)}; invoke(t226668, NM(357), SITE(143585), t226669, uint32_t(2)); }); }))); }); (t226673 * num(add(Value(0.3), ({ const Value t226671 = e_89990; ({ const Value t226672[] = {Value(60.0), Value(240.0)}; invoke(t226671, NM(374), SITE(143586), t226672, uint32_t(2)); }); })))); }); (t226674 * (truthy(get(e_89990, NM(2914), SITE(143587))) ? 0.5 : 1.0)); }));
}
// function 137211
Value w15766(const Call& c) { (void)c;     Value e_90004 = c[0]; 
return Value(({ Value t226768 = ({ const Value t226764 = e_90004; ({ const Value t226765[] = {TX(1781), TX(175), TX(40), TX(1887), TX(7512)}; invoke(t226764, NM(6), SITE(143634), t226765, uint32_t(5)); }); }); (num(t226768) * ({ double t226767 = ({ double t226766 = (num(get(e_90004, NM(3472), SITE(143635))) * 2.0); (t226766 + (num(get(e_90004, NM(3473), SITE(143636))) * 1.8)); }); (t226767 + (0.25 * num(get(e_90004, NM(231), SITE(143637))))); })); }));
}
// function 137289
Value w15856(const Call& c) { (void)c;     Value e_90094 = c[0]; 
return Value((equal(get(e_90094, NM(398), SITE(143981)), TX(174)) ? 1.0 : (equal(get(e_90094, NM(398), SITE(143980)), TX(144)) ? 0.5 : 0.0)));
}
// dim10 138490
Value f15999(Value v2_90639) { 
return ({ Value t229442; t229442 = ({ const Value t229443 = get(v2_90639, NM(150), SITE(145924)); if (t229443.none()) goto L229441; ({ const Value t229444[] = {TX(1385)}; invoke(t229443, NM(1040), SITE(145925), t229444, uint32_t(1)); }); }); L229441: t229442; });
}
// function 139409
Value w16097(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_91042 = c.fn->held_()[0];  Value c2_91059 = c[0]; 
return ({ const Value t230743 = self; ({ const Value t230744[] = {({ Value t230745 = add(who4_91042, TX(190)); add(t230745, get(c2_91059, NM(18), SITE(147162))); })}; invoke(t230743, NM(2598), SITE(147163), t230744, uint32_t(1)); }); });
}
// R3 140055
double f16173(Box* s2_91296) { 
return (num((s2_91296->v = Value(Jmod((num(s2_91296->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// bears2 140746
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value i_91634 = c[0]; 
Value r_91635 = ({ const Value t232523 = element(G.REAR2_4235, i_91634); !t232523.none() ? t232523 : Value(0.56); }); Value l_91636 = ({ const Value t232524 = element(G.LIFT_4236, i_91634); !t232524.none() ? t232524 : Value(0.2); });
return Value((less(r_91635, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_91635, Value((num(l_91636) * 0.15)))))));
}
// function 140873
Value w16225(const Call& c) { (void)c;     Value v_91672 = c[0]; 
return ({ const Value t232693 = ({ const Value t232691 = Value(num(v_91672)); ({ const Value t232692[] = {Value(16.0)}; invoke(t232691, NM(966), SITE(148814), t232692, uint32_t(1)); }); }); ({ const Value t232694[] = {Value(2.0), TX(33)}; invoke(t232693, NM(967), SITE(148815), t232694, uint32_t(2)); }); });
}
// function 141131
Value w16261(const Call& c) { (void)c;     Value f3_91891 = c[0]; Value i_91892 = c[1]; 
return ({ const Value t233155 = i_91892; set(f3_91891, NM(92), t233155, SITE(149231)); t233155; });
}
// put5 142547
Value f16412(double y2_92585, Value L2_92586, double e_92497, Value L0_92514, Value x_92473, Value range3_92518, Box* pour_92509, Box* fuel2_92510, Box* level2_92512) { 
double W0_92587 = (e_92497 - num(L0_92514));
while ((less(lengthOf(L2_92586, SITE(151591)), Value(1.0), 1) && less(f16414(L2_92586, x_92473), Value(W0_92587), 1))) {
{
Box* k_92596 = box(Value(0.0));
(void)({ const Value t235173 = L2_92586; ({ const Value t235174[] = {Value(function(w16416, "", 2, {L2_92586, Value(reinterpret_cast<uint64_t>(k_92596), 0)}, 2))}; invoke(t235173, NM(12), SITE(151592), t235174, uint32_t(1)); }); });
(void)({ const Value t235175 = L2_92586; ({ const Value t235176[] = {k_92596->v, Value(1.0)}; invoke(t235175, NM(292), SITE(151593), t235176, uint32_t(2)); }); });
}
}
double n3_92590 = (num(lengthOf(L2_92586, SITE(151594))) - 1.0); double gap3_92591 = (truthy(n3_92590) ? ((W0_92587 - num(({ const Value t235177 = L2_92586; ({ const Value t235178[] = {Value(function(w16417, "", 2, {x_92473}, 2)), Value(0.0)}; invoke(t235177, NM(478), SITE(151595), t235178, uint32_t(2)); }); }))) / n3_92590) : 0.0);
Box* X_92592 = box(L0_92514);
(void)({ const Value t235179 = L2_92586; ({ const Value t235180[] = {Value(function(w16418, "", 2, {x_92473, Value(n3_92590), range3_92518, Value(e_92497), Value(y2_92585), Value(reinterpret_cast<uint64_t>(X_92592), 0), Value(reinterpret_cast<uint64_t>(pour_92509), 0), Value(reinterpret_cast<uint64_t>(fuel2_92510), 0), Value(reinterpret_cast<uint64_t>(level2_92512), 0), L2_92586, Value(gap3_92591)}, 2))}; invoke(t235179, NM(12), SITE(151596), t235180, uint32_t(1)); }); });
return undefined;
}
// function 144284
Value w16605(const Call& c) { (void)c;     Value q2_93030 = c[0]; 
return Value(!truthy(({ const Value t236279 = regex(TX(13900), ""); ({ const Value t236280[] = {get(q2_93030, NM(833), SITE(152451))}; invoke(t236279, NM(196), SITE(152452), t236280, uint32_t(1)); }); })));
}
// rounds 144598
Value w16620(const Call& c) { (void)c;     Value s2_93058 = c[0]; Value t236357 = c[1]; if (t236357.undef()) t236357 = Value(8.0); Value n3_93059 = t236357; 
return made(SHAPE(2309), {TX(2961), n3_93059, glue({TX(13910), n3_93059, TX(13911)})});
}
// title 144678
Value w16685(const Call& c) { (void)c;      
return TX(13954);
}
// function 146769
Value w16951(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_93703 = c.fn->held_()[0]; const Value c2_93666 = c.fn->held_()[1]; const Value k_93667 = c.fn->held_()[2]; const bool away3_93669 = truthy(c.fn->held_()[3]);  Value h4_93704 = c[0]; 
return ({ const Value t238777[] = {({ Value t238778 = element(made(SHAPE(2372), {TX(14489), TX(14490), TX(14491)}), f3_93703); add(t238778, (equal(h4_93704, TX(2726)) ? TX(26) : TX(14492))); }), listed({TX(4279), get(c2_93666, NM(1), SITE(154677)), f3_93703, h4_93704}), made(SHAPE(687), {({ const Value t238779[] = {get(c2_93666, NM(92), SITE(154678)), h4_93704}; call(G.finalPrice_4500, undefined, t238779, uint32_t(2)); }), Value((equal(h4_93704, TX(2726)) ? 1.0 : 0.0)), (truthy(({ const Value t238782 = ({ const Value t238781 = get(c2_93666, NM(1849), SITE(154680)); !truthy(t238781) ? t238781 : Value(equal(get(k_93667, NM(1848), SITE(154681)), f3_93703)); }); !truthy(t238782) ? t238782 : get(k_93667, NM(603), SITE(154682)); })) ? glue({TX(14493), ({ const Value t238780[] = {get(k_93667, NM(603), SITE(154679))}; call(G.sec4_4335, undefined, t238780, uint32_t(1)); }), TX(3187)}) : TX(14494)), (truthy(({ const bool t238783 = away3_93669; t238783 ? Value(t238783) : get(c2_93666, NM(1841), SITE(154683)); })) ? TX(2655) : TX(26))})}; call(G.ch_4550, undefined, t238777, uint32_t(3)); });
}
// function 146776
Value w16957(const Call& c) { Globals& G = *now_; (void)c;     Value x_93711 = c[0]; 
return get(element(G.GEAR_4431, x_93711), NM(18), SITE(154707));
}
// paint 146784
Value w16961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93716 = c[0]; Value id_93717 = c[1]; 
Value c2_93718 = ({ const Value t238813[] = {s2_93716, id_93717}; call(G.own7_4430, undefined, t238813, uint32_t(2)); });
if (!truthy(c2_93718)) {
return ({ const Value t238814 = G.V2_4556; ({ const Value t238815[] = {s2_93716}; invoke(t238814, NM(2113), SITE(154714), t238815, uint32_t(1)); }); });
}
Value now3_93719 = ({ const Value t238816[] = {c2_93718}; call(G.coatOf_4413, undefined, t238816, uint32_t(1)); });
return made(SHAPE(2373), {TX(3928), TX(14501), glue({({ const Value t238817[] = {get(c2_93718, NM(92), SITE(154715))}; call(G.The_4355, undefined, t238817, uint32_t(1)); }), TX(13987), ({ const Value t238819 = get(({ const Value t238818[] = {get(c2_93718, NM(92), SITE(154716)), now3_93719}; call(G.paintOf2_1121, undefined, t238818, uint32_t(2)); }), NM(97), SITE(154717)); invoke(t238819, NM(1908), SITE(154718), nullptr, uint32_t(0)); }), TX(14502)}), get(c2_93718, NM(92), SITE(154719)), now3_93719, listed({TX(185), get(c2_93718, NM(1), SITE(154720))}), listed({made(SHAPE(2374), {get(c2_93718, NM(92), SITE(154721)), TX(14503), ({ const Value t238821 = ({ Value t238820 = G.PAINTS_1116; element(t238820, get(c2_93718, NM(92), SITE(154722))); }); ({ const Value t238822[] = {Value(function(w16963, "", 2, {c2_93718, now3_93719, s2_93716}, 2))}; invoke(t238821, NM(41), SITE(154723), t238822, uint32_t(1)); }); })}), made(SHAPE(2374), {get(c2_93718, NM(92), SITE(154724)), TX(14504), ({ const Value t238825 = ({ const Value t238823 = global(NM(2), SITE(154725)); ({ const Value t238824[] = {G.WILD3_1119}; invoke(t238823, NM(3), SITE(154726), t238824, uint32_t(1)); }); }); ({ const Value t238826[] = {Value(function(w16964, "", 1, {c2_93718, now3_93719, s2_93716}, 2))}; invoke(t238825, NM(41), SITE(154727), t238826, uint32_t(1)); }); })}), made(SHAPE(2374), {get(c2_93718, NM(92), SITE(154728)), TX(14505), ({ const Value t238827 = G.PLAIN3_1120; ({ const Value t238828[] = {Value(function(w16965, "", 1, {c2_93718, now3_93719, s2_93716}, 2))}; invoke(t238827, NM(41), SITE(154729), t238828, uint32_t(1)); }); })})})});
}
// function 146798
Value w16975(const Call& c) { (void)c;     Value h4_93747 = c[0]; 
return get(h4_93747, NM(231), SITE(154866));
}
// function 148256
Value w17161(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94203 = c.fn->held_()[0]; const double dir_94211 = num(c.fn->held_()[1]);  Value p_94213 = c[0]; 
return ({ const Value t240234[] = {p_94213, made(SHAPE(2407), {get(c2_94203, NM(104), SITE(156377)), Value(dir_94211)})}; call(G.robot_1389, undefined, t240234, uint32_t(2)); });
}
// lifting 148294
Value w17167(const Call& c) { (void)c;     Value p_94223 = c[0]; Value G15_94224 = c[1]; Value up6_94225 = c[2]; Value near13_94226 = c[3]; 
return f4959(p_94223, G15_94224, up6_94225, near13_94226);
}
// function 149099
Value w17276(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94442 = c.fn->held_()[0]; const Value u_94443 = c.fn->held_()[1];  Value q2_94444 = c[0]; Value i_94445 = c[1]; 
return Value(double(i32(num(({ const Value t240818[] = {q2_94444, element(b_94442, i_94445), u_94443}; call(G.mix22_4632, undefined, t240818, uint32_t(3)); }))) | i32(0.0)));
}
// mine4 149378
Value w17323(const Call& c) { (void)c;     Value a2_94585 = c[0]; Value more7_94586 = c[1]; 
return ({ Obj* t241131 = object(3); copyInto(t241131, a2_94585); t241131->put(NM(213), ({ const Value t241132 = get(a2_94585, NM(213), SITE(157031)); ({ const Value t241133[] = {Value(function(w17324, "", 1, {}, 2))}; invoke(t241132, NM(41), SITE(157032), t241133, uint32_t(1)); }); })); t241131->put(NM(6), Value(function(w17325, "at", 1, {a2_94585, more7_94586}, 2))); Value{t241131}; });
}
// LIVE 149650
Value w17417(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_4714;
}
// function 150119
Value w17459(const Call& c) { (void)c;   const Value n3_94798 = c.fn->held_()[0]; const double pk_94802 = num(c.fn->held_()[1]);  Value p2_94804 = c[0]; 
(void)({ const Value t241699 = p2_94804; ({ const Value t241700[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(14862), Value(0.014)}; invoke(t241699, NM(168), SITE(157484), t241700, uint32_t(3)); }); });
(void)({ const Value t241701 = p2_94804; ({ const Value t241702[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(14862), Value(0.014)}; invoke(t241701, NM(168), SITE(157485), t241702, uint32_t(3)); }); });
(void)({ const Value t241703 = p2_94804; ({ const Value t241704[] = {TX(14863), (truthy(n3_94798) ? TX(14864) : TX(14865))}; invoke(t241703, NM(766), SITE(157486), t241704, uint32_t(2)); }); });
(void)({ const Value t241705 = p2_94804; ({ const Value t241706[] = {Value(0.13), Value((0.38 - (pk_94802 * 1.6))), Value(0.035), (truthy(n3_94798) ? TX(14864) : TX(14865))}; invoke(t241705, NM(94), SITE(157487), t241706, uint32_t(4)); }); });
(void)({ const Value t241707 = p2_94804; ({ const Value t241708[] = {Value(0.11), Value((0.41 - (pk_94802 * 1.6))), Value(0.05), Value(0.025), TX(14866), Value(0.0)}; invoke(t241707, NM(108), SITE(157488), t241708, uint32_t(6)); }); });
(void)({ const Value t241709 = p2_94804; ({ const Value t241710[] = {listed({listed({Value(0.16), Value((0.39 - (pk_94802 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_94802 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_94802 * 1.6)))})}), TX(3981), Value(0.0)}; invoke(t241709, NM(584), SITE(157489), t241710, uint32_t(3)); }); });
return undefined;
}
// key6 150729
Value w17506(const Call& c) { (void)c;     Value s2_94924 = c[0]; 
return ({ const Value t242135 = listed({get(s2_94924, NM(2067), SITE(157745)), get(s2_94924, NM(2123), SITE(157746)), get(s2_94924, NM(2124), SITE(157747)), get(s2_94924, NM(3745), SITE(157748)), get(s2_94924, NM(3746), SITE(157749)), get(s2_94924, NM(2119), SITE(157750))}); invoke(t242135, NM(42), SITE(157751), nullptr, uint32_t(0)); });
}
// function 151137
Value w17601(const Call& c) { (void)c;     Value c2_95161 = c[0]; 
return Value((less(get(c2_95161, NM(82), SITE(158253)), Value(21.0), 1) || less(get(c2_95161, NM(82), SITE(158254)), Value(5.0), 0)));
}
// state 151439
Value w17641(const Call& c) { (void)c;     Value shop2_95250 = c[0]; Value s2_95251 = c[1]; 
return made(SHAPE(2446), {Value(1.0)});
}
// function 151571
Value w17665(const Call& c) { (void)c;     Value p3_95333 = c[0]; 
(void)({ const Value t243318 = p3_95333; ({ const Value t243319[] = {TX(15078), TX(3984)}; invoke(t243318, NM(766), SITE(158556), t243319, uint32_t(2)); }); });
(void)({ const Value t243320 = p3_95333; ({ const Value t243321[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(15079), Value(0.0)}; invoke(t243320, NM(599), SITE(158557), t243321, uint32_t(6)); }); });
(void)({ const Value t243322 = p3_95333; ({ const Value t243323[] = {TX(15080), TX(3984)}; invoke(t243322, NM(766), SITE(158558), t243323, uint32_t(2)); }); });
(void)({ const Value t243324 = p3_95333; ({ const Value t243325[] = {Value(0.5), Value(0.53), Value(0.012), TX(1692), Value(0.0)}; invoke(t243324, NM(94), SITE(158559), t243325, uint32_t(5)); }); });
return undefined;
}
// function 153498
Value w17875(const Call& c) { (void)c;     Value p2_95912 = c[0]; 
(void)({ const Value t244556 = p2_95912; ({ const Value t244557[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1717), Value(1.0), Value(0.02)}; invoke(t244556, NM(108), SITE(159434), t244557, uint32_t(7)); }); });
(void)({ const Value t244558 = p2_95912; ({ const Value t244559[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1717), Value(0.02)}; invoke(t244558, NM(223), SITE(159435), t244559, uint32_t(3)); }); });
return undefined;
}
// story2 153599
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value id_95965 = c[0]; Value c2_95966 = c[1]; 
return ({ Obj* t244632 = object(2); t244632->put(NM(1), id_95965); copyInto(t244632, ({ const Value t244633 = element(G.STORIES3_4862, id_95965); const Value t244634 = element(t244633, Value(1.0)); ({ const Value t244635[] = {c2_95966}; call(t244634, t244633, t244635, uint32_t(1)); }); })); Value{t244632}; });
}
// cues 154485
Value w18008(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_96248 = c.fn->held_()[0]; const Value h4_96249 = c.fn->held_()[1];  Value o_96253 = c[0]; Value now3_96254 = c[1]; Value from3_96255 = c[2]; Value to_96256 = c[3]; 
(void)({ const Value t245773 = o_96253; Value t245772 = get(t245773, NM(2323), SITE(160591)); if (!truthy(t245772)) { t245772 = construct(global(NM(433), SITE(160593)), nullptr, uint32_t(0)); set(t245773, NM(2323), t245772, SITE(160592)); } t245772; });
for (Walk t245774(get(o_96253, NM(2083), SITE(160594))); t245774.next();) { Value q2_96257 = t245774.now();
{
if (truthy(({ const Value t245779 = ({ const Value t245775 = get(o_96253, NM(2323), SITE(160595)); ({ const Value t245776[] = {q2_96257}; invoke(t245775, NM(10), SITE(160596), t245776, uint32_t(1)); }); }); truthy(t245779) ? t245779 : Value(({ double t245778 = ({ Value t245777 = element(q2_96257, 0.0); (num(t245777) - num(call(now3_96254, undefined, nullptr, uint32_t(0)))); }); less(Value(t245778), add(Value(G.AHEAD2_4886), dt_96248), 1); })); }))) {
continue;
}
(void)({ const Value t245780 = get(o_96253, NM(2323), SITE(160597)); ({ const Value t245781[] = {q2_96257}; invoke(t245780, NM(437), SITE(160598), t245781, uint32_t(1)); }); });
if ((less(element(q2_96257, 0.0), to_96256, 3) || (({ Value t245782 = element(q2_96257, 0.0); less(t245782, Value((num(from3_96255) - 0.02)), 0); }) && !({ Value t245783 = element(q2_96257, 4.0); less(t245783, add(call(now3_96254, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t245785; t245785 = ({ const Value t245786 = h4_96249; const Value t245787 = get(t245786, NM(2017), SITE(160599)); if (t245787.none()) goto L245784; ({ const Value t245788[] = {element(q2_96257, 1.0), ({ const Value t245789 = element(q2_96257, 2.0); truthy(t245789) ? t245789 : Value(0.0); }), ({ const Value t245790 = self; ({ const Value t245791[] = {element(q2_96257, 3.0)}; invoke(t245790, NM(2138), SITE(160600), t245791, uint32_t(1)); }); }), Value(function(w18009, "", 0, {q2_96257, now3_96254}, 2)), (({ Value t245792 = element(q2_96257, 4.0); equal(t245792, ({ 0.0; undefined; })); }) ? null : Value(function(w18010, "", 0, {q2_96257, now3_96254}, 2))), made(SHAPE(2499), {o_96253})}; call(t245787, t245786, t245788, uint32_t(6)); }); }); L245784: t245785; });
}
}
return undefined;
}
// function 154569
Value w18031(const Call& c) { (void)c;     Value a2_96291 = c[0]; Value b_96292 = c[1]; 
return Value(({ double t245937 = ({ Value t245936 = ({ Value t245935 = get(a2_96291, NM(0), SITE(160758)); add(t245935, Value((num(get(a2_96291, NM(30), SITE(160759))) / 2.0))); }); (num(t245936) - num(get(b_96292, NM(0), SITE(160760)))); }); (t245937 - (num(get(b_96292, NM(30), SITE(160761))) / 2.0)); }));
}
// function 154737
Value w18062(const Call& c) { (void)c;   const Value G15_96348 = c.fn->held_()[0]; const double up6_96356 = num(c.fn->held_()[1]);  Value p2_96408 = c[0]; 
return f4959(p2_96408, G15_96348, Value(up6_96356), Value(true));
}
// function 154740
Value w18063(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G15_96348 = c.fn->held_()[0]; const Value car3_96355 = c.fn->held_()[1];  Value p2_96409 = c[0]; 
Value q2_96410 = get(G15_96348, NM(513), SITE(161213));
if (equal(get(self, NM(398), SITE(161214)), TX(2185))) {
{
if ((!truthy(get(car3_96355, NM(1084), SITE(161215))) && !truthy(get(car3_96355, NM(202), SITE(161216))))) {
(void)({ const Value t246417 = p2_96409; ({ const Value t246418[] = {listed({listed({({ const Value t246419[] = {get(q2_96410, NM(0), SITE(161217)), get(get(G15_96348, NM(336), SITE(161218)), NM(0), SITE(161219)), Value(0.42)}; call(G.mix29_4897, undefined, t246419, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t246420[] = {get(q2_96410, NM(0), SITE(161220)), get(get(G15_96348, NM(336), SITE(161221)), NM(0), SITE(161222)), Value(0.37)}; call(G.mix29_4897, undefined, t246420, uint32_t(3)); }), Value(0.012)})}), TX(204), Value(0.02)}; invoke(t246417, NM(223), SITE(161223), t246418, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t246421(listed({Value((-1.0)), Value(1.0)})); t246421.next();) { Value d2_96411 = t246421.now();
(void)({ const Value t246422 = p2_96409; ({ const Value t246423[] = {listed({listed({get(q2_96410, NM(0), SITE(161224)), Value((num(get(q2_96410, NM(33), SITE(161225))) * 0.95))}), listed({Value((num(({ Value t246424 = get(q2_96410, NM(0), SITE(161226)); add(t246424, Value((num(d2_96411) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6492), Value(0.024)}; invoke(t246422, NM(223), SITE(161227), t246423, uint32_t(3)); }); });
}
(void)({ const Value t246425 = p2_96409; ({ const Value t246426[] = {listed({listed({Value((num(get(q2_96410, NM(0), SITE(161228))) - 0.22)), Value(0.015)}), listed({add(get(q2_96410, NM(0), SITE(161229)), Value(0.18)), Value(0.015)})}), TX(6492), Value(0.026)}; invoke(t246425, NM(223), SITE(161230), t246426, uint32_t(3)); }); });
return undefined;
}
// function 154904
Value w18088(const Call& c) { (void)c;     Value p2_96515 = c[0]; 
for (Walk t246629(listed({Value(0.03), Value(0.022), Value(0.014)})); t246629.next();) { Value r_96516 = t246629.now();
(void)({ const Value t246630 = p2_96515; ({ const Value t246631[] = {Value(0.0), Value(0.0), Value((num(r_96516) * 0.72)), r_96516, Value(0.0), TX(15210), Value(0.006)}; invoke(t246630, NM(599), SITE(161457), t246631, uint32_t(7)); }); });
}
return undefined;
}
// loose2 154932
Value w18091(const Call& c) { (void)c;     Value c2_96521 = c[0]; 
return ({ const Value t246644 = ({ Value t246640; t246640 = lengthOf(({ const Value t246642 = ({ const Value t246641 = c2_96521; if (t246641.none()) goto L246639; get(t246641, NM(1838), SITE(161461)); }); if (t246642.none()) goto L246639; ({ const Value t246643[] = {Value(function(w18092, "", 1, {}, 2))}; invoke(t246642, NM(4), SITE(161462), t246643, uint32_t(1)); }); }), SITE(161463)); L246639: t246640; }); truthy(t246644) ? t246644 : Value(0.0); });
}
// function 155039
Value w18128(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_96582 = c.fn->held_()[0]; const Value next3_96579 = c.fn->held_()[1]; const Value id_96581 = c.fn->held_()[2]; const Value say5_96599 = c.fn->held_()[3];   
(void)({ const Value t246921 = self; ({ const Value t246922[] = {x_96582}; invoke(t246921, NM(911), SITE(161722), t246922, uint32_t(1)); }); });
(void)({ const Value t246923 = null; set(get(self, NM(337), SITE(161723)), NM(179), t246923, SITE(161724)); t246923; });
if (!truthy(({ const Value t246924 = self; ({ const Value t246925[] = {next3_96579, id_96581, Value(true)}; invoke(t246924, NM(427), SITE(161725), t246925, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t246926 = null; set(get(self, NM(337), SITE(161726)), NM(1939), t246926, SITE(161727)); t246926; });
(void)({ const Value t246927 = get(self, NM(337), SITE(161728)); ({ const Value t246928[] = {x_96582, say5_96599, Value(0.4)}; invoke(t246927, NM(3742), SITE(161729), t246928, uint32_t(3)); }); });
return undefined;
}
// props 155248
Value w18159(const Call& c) { (void)c;     Value q2_96677 = c[0]; Value c2_96678 = c[1]; Value t_96679 = c[2]; Value kick_96680 = c[3]; 
return made(SHAPE(2521), {({ Arr* t247100 = array(2); t247100->push(Value(function(w18160, "", 1, {q2_96677, c2_96678, t_96679}, 2))); spread(t247100, (truthy(get(q2_96677, NM(1656), SITE(161888))) ? listed({Value(function(w18161, "", 1, {c2_96678, t_96679, kick_96680}, 2))}) : Value(array()))); Value{t247100}; }), (truthy(get(q2_96677, NM(3804), SITE(161890))) ? listed({Value(function(w18164, "", 1, {c2_96678}, 2))}) : (truthy(get(q2_96677, NM(2172), SITE(161889))) ? listed({Value(function(w18165, "", 1, {c2_96678, t_96679, kick_96680}, 2))}) : Value(array()))), (truthy(get(q2_96677, NM(3805), SITE(161900))) ? listed({made(SHAPE(968), {TX(4174), (truthy(get(get(get(c2_96678, NM(614), SITE(161897)), NM(6), SITE(161898)), NM(2132), SITE(161899))) ? add(get(get(get(get(c2_96678, NM(614), SITE(161891)), NM(6), SITE(161892)), NM(2132), SITE(161893)), NM(0), SITE(161894)), Value(0.42)) : get(get(c2_96678, NM(614), SITE(161895)), NM(108), SITE(161896))), Value(1.0), ((Jmod(num(t_96679), 6.0) < 4.4) ? TX(931) : TX(459)), Value(Jmod(num(t_96679), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 155443
Value w18195(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_96761 = c.fn->held_()[0];  Value p2_96764 = c[0]; 
return ({ const Value t247220[] = {p2_96764, h4_96761}; call(G.lid5_4946, undefined, t247220, uint32_t(2)); });
}
// function 156098
Value w18283(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97060 = c[0]; 
return ({ const Value t248008[] = {p2_97060, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(3813), TX(3598)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1612)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(15380), TX(15381)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(6516)})})}; call(G.tins_1382, undefined, t248008, uint32_t(2)); });
}
// lit6 156197
double f18295(double a2_97120, Value y_97121) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_97120 - 0.7), 2.0) / 14.0) + (Jpow((num(y_97121) - 1.4), 2.0) / 7.0))))));
}
// long2 158354
Value w18576(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98311 = c[0]; 
return lengthOf(({ Value t251228 = G.ART_1167; element(t251228, get(q2_98311, NM(92), SITE(164901))); }), SITE(164902));
}
// function 158378
Value w18582(const Call& c) { (void)c;   const Value n3_98343 = c.fn->held_()[0]; const Value t_98340 = c.fn->held_()[1]; const Value rate_98344 = c.fn->held_()[2]; const Value seed2_98350 = c.fn->held_()[3]; const Value way2_98348 = c.fn->held_()[4]; const Value up6_98349 = c.fn->held_()[5]; const Value size2_98345 = c.fn->held_()[6]; const Value col_98346 = c.fn->held_()[7]; const Value al_98347 = c.fn->held_()[8];  Value x_98351 = c[0]; Value k_98352 = c[1]; 
{ double i_98353 = 0.0;
for (; less(Value(i_98353), n3_98343, 0); (i_98353 = (i_98353 + 1.0))) {
{
const Value t251273 = listOf(f48(t_98340, rate_98344, Value(i_98353), seed2_98350)); Value u_98354 = element(t251273, 0.0); Value r_98355 = element(t251273, 1.0);
(void)({ double t251277 = (({ double t251275 = (num(way2_98348) * num(u_98354)); (t251275 + (0.12 * (num(({ const Value t251274[] = {Value(1.0)}; call(r_98355, undefined, t251274, uint32_t(1)); })) - 0.5))); }) * num(k_98352)); double t251278 = ((-(num(up6_98349) * num(u_98354))) * num(k_98352)); double t251279 = ((num(size2_98345) * num(add(Value(0.35), u_98354))) * num(k_98352)); double t251280 = ({ double t251276 = (num(al_98347) * Jmin(1.0, (num(u_98354) * 6.0))); (t251276 * (1.0 - num(u_98354))); }); f55(x_98351, Value(t251277), Value(t251278), t251279, col_98346, Value(t251280), Value(i_98353)); });
}
} }
return undefined;
}
// tip 158704
Value w18624(const Call& c) { (void)c;     Value q2_98528 = c[0]; 
return made(SHAPE(2571), {TX(651), Value(9.6), Value(8.0), listed({TX(3093), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4153), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4153), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4153), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4153), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4340), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w18625, "live", 2, {q2_98528}, 2))});
}
// front6 159583
Value f18778(Value p2_98913, double W8_98896, double H6_98897) { Globals& G = *now_; 
return ({ const Value t252865[] = {p2_98913, Value(W8_98896), Value(H6_98897), Value(1.0), Value(function(w18779, "", 1, {Value(W8_98896), Value(H6_98897)}, 2))}; call(G.page3_5126, undefined, t252865, uint32_t(5)); });
}
Value w18778(const Call& c) { (void)c; const double W8_98896 = num(c.fn->held_()[0]); const double H6_98897 = num(c.fn->held_()[1]); return Value(f18778(c[0], W8_98896, H6_98897)); }
// save 159828
Value w18829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253163 = get(get(self, NM(3339), SITE(165818)), NM(1497), SITE(165819)); ({ const Value t253164[] = {TX(4444), get(self, NM(64), SITE(165820))}; invoke(t253163, NM(162), SITE(165821), t253164, uint32_t(2)); }); });
return undefined;
}
// function 159958
Value w18847(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253417 = self; ({ const Value t253418[] = {Value(true)}; invoke(t253417, NM(279), SITE(166093), t253418, uint32_t(1)); }); });
}
// info 160180
Value w18894(const Call& c) { (void)c;   const Value all6_99141 = c.fn->held_()[0];  Value i_99145 = c[0]; 
return ({ const Value t253749 = all6_99141; ({ const Value t253750[] = {Value(function(w18895, "", 1, {i_99145}, 2))}; invoke(t253749, NM(332), SITE(166485), t253750, uint32_t(1)); }); });
}
// warmth 160922
Value w19024(const Call& c) { (void)c;     Value t_99390 = c[0]; 
return Value((({ Value t254745 = get(t_99390, NM(2292), SITE(167441)); less(t254745, ({ const Value t254744 = get(t_99390, NM(2293), SITE(167442)); !t254744.none() ? t254744 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t254743 = get(t_99390, NM(2292), SITE(167439)); less(t254743, ({ const Value t254742 = get(t_99390, NM(3288), SITE(167440)); !t254742.none() ? t254742 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 161313
Value w19074(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t254967 = call(G.live2_5231, undefined, nullptr, uint32_t(0)); !truthy(t254967) ? t254967 : Value(!truthy(call(G.burnable_5265, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t254965 = G.host3_5156; ({ const Value t254966[] = {TX(2830)}; invoke(t254965, NM(2207), SITE(167664), t254966, uint32_t(1)); }); }) : call(G.aDown_5262, undefined, nullptr, uint32_t(0)));
}
// function 161378
Value w19097(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99440 = c[0]; 
return ({ const Value t255027[] = {q2_99440}; call(G.__5148, undefined, t255027, uint32_t(1)); });
}
// togAbs 161488
Value w19118(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255127[] = {TX(4489)}; call(G.flip3_5290, undefined, t255127, uint32_t(1)); });
}
// hum 162226
Value w19283(const Call& c) { Globals& G = *now_; (void)c;     Value k_99658 = c[0]; Value dB_99659 = c[1]; 
return ({ const Value t256004 = G.station4_5159; ({ const Value t256005[] = {k_99658, dB_99659}; invoke(t256004, NM(3813), SITE(168648), t256005, uint32_t(2)); }); });
}
// function 163081
Value w19378(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5175, NM(2230), SITE(168970)))) {
return undefined;
}
Value h4_99740 = get(global(NM(31), SITE(168971)), NM(931), SITE(168972));
if (truthy(h4_99740)) {
{
(void)({ const Value t256359[] = {Value(0.0)}; call(G.setGas_5222, undefined, t256359, uint32_t(1)); });
(void)({ const Value t256360[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t256360, uint32_t(1)); });
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5273, undefined, nullptr, uint32_t(0));
(void)({ const Value t256361[] = {G.keyT_5254}; call(global(NM(1195), SITE(168973)), undefined, t256361, uint32_t(1)); });
(void)(G.keyT_5254 = Value(0.0));
if (truthy(({ const Value t256362 = G.cranking_5266; !truthy(t256362) ? t256362 : Value(!truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t256363[] = {Value(false)}; call(G.crank6_5267, undefined, t256363, uint32_t(1)); });
}
(void)({ const Value t256364[] = {Value(false)}; call(G.horn2_5244, undefined, t256364, uint32_t(1)); });
(void)call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_99740)) {
(void)({ const Value t256365 = G.rum_5370; invoke(t256365, NM(502), SITE(168974), nullptr, uint32_t(0)); });
}
(void)({ const Value t256366 = G.host3_5156; ({ const Value t256367[] = {h4_99740}; invoke(t256366, NM(1427), SITE(168975), t256367, uint32_t(1)); }); });
return undefined;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f6, "roadshape.js:54 h4"},
{(const void*)f57, "sightnames.js:81 icon"},
{(const void*)f279, "road.js:76 hold4"},
{(const void*)f329, "road.js:24 kind3"},
{(const void*)w416, "road.js:251 function"},
{(const void*)f424, "roadfine.js:48 inside3"},
{(const void*)w456, "roadcars.js:146 function"},
{(const void*)f458, "roadcars.js:166 limb6"},
{(const void*)w590, "figure.js:199 probe"},
{(const void*)w591, "figure.js:199 pad"},
{(const void*)w606, "figure.js:200 headload"},
{(const void*)f649, "fauna.js:273 fowl"},
{(const void*)w695, "roadbeasts.js:46 function"},
{(const void*)g874, "stationlocal.js:61 function"}, {(const void*)w874, "stationlocal.js:61 function"},
{(const void*)w1148, "stationwild.js:55 function"},
{(const void*)g1161, "stationwild.js:57 function"}, {(const void*)w1161, "stationwild.js:57 function"},
{(const void*)w1395, "stationmoon.js:31 function"},
{(const void*)w1411, "stationmoon.js:35 function"},
{(const void*)f1504, "paint.js:100 picture"},
{(const void*)f1590, "carart.js:1338 put5"},
{(const void*)w1765, "roadcut.js:44 function"},
{(const void*)w1793, "roadpaint.js:18 function"},
{(const void*)w1798, "roadpaint.js:22 function"},
{(const void*)w1804, "roadpaint.js:36 function"},
{(const void*)w1809, "roadpaint.js:41 function"},
{(const void*)f2080, "roadview.js:580 strip4"},
{(const void*)w2163, "roadview.js:166 function"},
{(const void*)f2223, "roadview.js:275 standing3"},
{(const void*)w2238, "roadview.js:535 function"},
{(const void*)f2276, "roadview.js:769 near13"},
{(const void*)f2378, "nevadaland.js:35 season"}, {(const void*)w2378, "nevadaland.js:35 season"},
{(const void*)f2410, "nevadaland.js:86 area5"},
{(const void*)f2459, "nevadacanyon.js:31 rocks"},
{(const void*)f2475, "nevadalittles.js:192 ride3"},
{(const void*)w2524, "africahouses.js:31 front"},
{(const void*)w2570, "africaview.js:130 function"},
{(const void*)w2652, "asiaview.js:134 function"},
{(const void*)w2656, "asiaview.js:137 function"},
{(const void*)f2768, "africaplaces.js:72 mat5"}, {(const void*)w2768, "africaplaces.js:72 mat5"},
{(const void*)w3006, "mooncity.js:107 function"},
{(const void*)f3031, "mooncity.js:116 t"},
{(const void*)f3078, "mooncity.js:179 bridge"},
{(const void*)f3108, "mooncity.js:211 shell"},
{(const void*)f3160, "moonsky.js:47 comet"},
{(const void*)f3177, "moonlockview.js:51 live"},
{(const void*)f3222, "moonrest.js:12 lockhouse"}, {(const void*)w3222, "moonrest.js:12 lockhouse"},
{(const void*)w3248, "dreamview.js:49 function"},
{(const void*)w3407, "japantokyo.js:175 function"},
{(const void*)f3542, "japanlittles.js:46 one7"},
{(const void*)f3575, "stamps.js:63 most"},
{(const void*)f3645, "portal.js:49 slab2"},
{(const void*)f3670, "bridges.js:38 put5"},
{(const void*)w3711, "sites.js:158 function"},
{(const void*)w3838, "form3.js:112 function"},
{(const void*)f4005, "lines.js:6 relit"},
{(const void*)f4016, "lines.js:17 up6"},
{(const void*)f4104, "skin.js:22 mean"},
{(const void*)f4163, "solid.js:34 X"},
{(const void*)w4207, "solid.js:64 f3"},
{(const void*)f4234, "solid.js:72 of2"},
{(const void*)f4343, "traffic.js:377 digs"},
{(const void*)f4348, "traffic.js:438 stripes2"},
{(const void*)w4391, "rows.js:12 function"},
{(const void*)w4403, "moonview.js:38 function"},
{(const void*)f4533, "builder.js:30 on13"},
{(const void*)w4544, "builder.js:76 function"},
{(const void*)w4568, "builder.js:123 function"},
{(const void*)f4576, "builder.js:14 knows"},
{(const void*)f4590, "builder.js:17 chance"},
{(const void*)w4620, "builder.js:54 function"},
{(const void*)w4726, "career.js:405 function"},
{(const void*)w4758, "career.js:651 function"},
{(const void*)w4776, "career.js:682 function"},
{(const void*)f4825, "career.js:828 giveFan"},
{(const void*)f4859, "career.js:861 row7"}, {(const void*)w4859, "career.js:861 row7"},
{(const void*)w4904, "shoprudy.js:25 function"},
{(const void*)w4923, "shoprudy.js:35 function"},
{(const void*)w4929, "shoprudy.js:39 function"},
{(const void*)w4971, "shopmarta.js:20 function"},
{(const void*)w4998, "shopunder.js:33 at"},
{(const void*)w5059, "shopollie.js:89 function"},
{(const void*)w5065, "shopollie.js:94 function"},
{(const void*)w5172, "shophome.js:63 function"},
{(const void*)w5192, "shophome.js:69 function"},
{(const void*)w5195, "shophome.js:71 function"},
{(const void*)w5204, "shophome.js:111 function"},
{(const void*)w5214, "shopshed.js:17 function"},
{(const void*)w5441, "shopacts.js:46 at"},
{(const void*)w5450, "shopacts.js:56 function"},
{(const void*)w5507, "shopacts.js:158 view"},
{(const void*)w5555, "shopdeal.js:74 at"},
{(const void*)w5571, "shopdeal.js:100 function"},
{(const void*)f5613, "shopbig.js:50 party"},
{(const void*)f5639, "tin.js:23 add10"},
{(const void*)f5656, "main.js:88 sets"}, {(const void*)w5656, "main.js:88 sets"},
{(const void*)f5677, "main.js:198 set7"}, {(const void*)w5677, "main.js:198 set7"},
{(const void*)w5680, "main.js:200 function"},
{(const void*)w5733, "flat.js:2 watch"},
{(const void*)w5773, "report.js:45 send"},
{(const void*)w5880, "draw.js:44 function"},
{(const void*)w6124, "dials2.js:369 function"},
{(const void*)w6209, "dials.js:108 point"},
{(const void*)w6238, "dials.js:171 X"},
{(const void*)w6308, "dials.js:334 low"},
{(const void*)w6349, "dials.js:377 back"},
{(const void*)w6373, "dials.js:401 back"},
{(const void*)w6586, "germanchurches.js:32 draw"},
{(const void*)w6629, "germanydom.js:54 r"},
{(const void*)w6641, "germanydom.js:66 function"},
{(const void*)w6671, "alpsview.js:39 farm"},
{(const void*)w6789, "germanysights.js:60 drydock"},
{(const void*)w6868, "germanyland.js:21 foothills"},
{(const void*)w6872, "germanyland.js:26 function"},
{(const void*)w6893, "germanyland.js:57 near22"},
{(const void*)w6952, "germanyregions.js:43 species"},
{(const void*)w7062, "edgelight.js:3 hole"},
{(const void*)w7065, "roadfine.js:6 line2"},
{(const void*)w7098, "roadcars.js:132 function"},
{(const void*)w7186, "roadclose.js:9 constructor"},
{(const void*)w7270, "roadhand.js:13 lane"},
{(const void*)w7356, "massif.js:17 isMassif"},
{(const void*)w7392, "figure.js:41 sip"},
{(const void*)w7412, "figure.js:61 trumpet"},
{(const void*)w7424, "figure.js:73 aim"},
{(const void*)w7556, "roadside.js:26 keep"},
{(const void*)w7654, "stationroom.js:47 function"},
{(const void*)w7688, "roadstop.js:119 function"},
{(const void*)w7698, "roadstop.js:128 function"},
{(const void*)g7821, "stationplays.js:84 function"}, {(const void*)w7821, "stationplays.js:84 function"},
{(const void*)g7853, "stationplays.js:102 function"}, {(const void*)w7853, "stationplays.js:102 function"},
{(const void*)w7924, "stationlife.js:72 now"},
{(const void*)w7934, "stationlife.js:85 put"},
{(const void*)w7984, "stationlife.js:142 function"},
{(const void*)f8032, "stationlife.js:194 on13"},
{(const void*)w8079, "stationlife.js:247 courier"},
{(const void*)w8092, "stationlife.js:255 bench"},
{(const void*)w8106, "stationlife.js:256 cone"},
{(const void*)w8125, "stationlife.js:260 flash"},
{(const void*)w8134, "stationlife.js:260 frisbee"},
{(const void*)f8176, "roadherd.js:22 h4"},
{(const void*)w8206, "carforms.js:378 formsOf"},
{(const void*)w8214, "bodylight.js:12 room"},
{(const void*)w8265, "carart.js:1267 moveTo"},
{(const void*)w8360, "shopthings.js:1 pan"},
{(const void*)f8423, "roadage.js:88 area5"}, {(const void*)w8423, "roadage.js:88 area5"},
{(const void*)w8539, "leaf.js:5 now2"},
{(const void*)w8646, "wild.js:79 draw"},
{(const void*)w8860, "shopthings.js:138 function"},
{(const void*)w8883, "shopwrecks.js:67 function"},
{(const void*)w8885, "shopwrecks.js:71 warbird"},
{(const void*)w9015, "roadview.js:57 shore"},
{(const void*)w9022, "roadview.js:83 stage"},
{(const void*)w9034, "roadview.js:102 boulder"},
{(const void*)w9076, "alpssights.js:10 cypress"},
{(const void*)w9372, "nevadaview.js:26 low3"},
{(const void*)w9462, "nevadaview.js:267 bighorns"},
{(const void*)w9474, "nevadaview.js:276 dogs"},
{(const void*)w9475, "nevadaview.js:276 function"},
{(const void*)w9533, "nevadaland.js:26 function"},
{(const void*)w9576, "nevadaland.js:144 function"},
{(const void*)w9648, "nevadasights.js:17 beds"},
{(const void*)w9671, "nevadasights.js:40 function"},
{(const void*)w9982, "nevadacity.js:100 rimlodge"},
{(const void*)f10037, "africaplants.js:19 h4"},
{(const void*)w10150, "africalittles.js:56 function"},
{(const void*)w10159, "africalittles.js:65 maizewomen"},
{(const void*)w10233, "africaview.js:35 nest"},
{(const void*)w10324, "stalls.js:24 function"},
{(const void*)w10376, "africamarket.js:41 function"},
{(const void*)w10453, "asiaview.js:184 foot4"},
{(const void*)w10553, "asiaview.js:407 function"},
{(const void*)w10626, "asiaplaces.js:193 greattemple"},
{(const void*)f10706, "africaplaces.js:116 X"},
{(const void*)w10715, "africaplaces.js:130 painttowers"},
{(const void*)w10754, "africaplaces.js:168 function"},
{(const void*)w10778, "africaplaces.js:201 function"},
{(const void*)w10793, "africaplaces.js:219 function"},
{(const void*)w10948, "asia.js:5 eve2"},
{(const void*)w11069, "floridaview.js:176 shrimpers"},
{(const void*)w11076, "floridaview.js:184 function"},
{(const void*)w11147, "floridaview.js:265 function"},
{(const void*)w11154, "floridaview.js:274 gatorfloat"},
{(const void*)w11213, "floridaplaces.js:45 share4"},
{(const void*)w11238, "floridaplaces.js:163 cigarworks"},
{(const void*)w11270, "floridaplaces.js:202 glassboats"},
{(const void*)w11377, "floridacity.js:23 back2"},
{(const void*)w11517, "moonstamp.js:17 line"},
{(const void*)w11721, "mooncity.js:241 roof"},
{(const void*)w11724, "mooncity.js:242 a"},
{(const void*)w11800, "moonsights.js:20 sunmast"},
{(const void*)w12060, "japantokyo.js:152 function"},
{(const void*)w12095, "japansights.js:9 function"},
{(const void*)w12166, "japanplaces.js:73 function"},
{(const void*)w12179, "japanplaces.js:84 skihill"},
{(const void*)w12276, "japanlittles.js:102 dango"},
{(const void*)w12292, "japanlittles.js:117 function"},
{(const void*)w12713, "moon.js:67 function"},
{(const void*)w12739, "moon.js:79 function"},
{(const void*)w12871, "moon.js:155 function"},
{(const void*)w12957, "form3.js:89 constructor"},
{(const void*)w13170, "scene.js:112 function"},
{(const void*)f13180, "scene.js:120 m3"},
{(const void*)w13193, "scene.js:136 function"},
{(const void*)w13262, "scene.js:215 function"},
{(const void*)w13342, "sky.js:69 function"},
{(const void*)w13348, "pen.js:12 path3"},
{(const void*)w13360, "pen.js:25 l"},
{(const void*)w13408, "traffic.js:16 inside9"},
{(const void*)w13582, "traffic.js:363 back"},
{(const void*)w13743, "traffic.js:645 nose"},
{(const void*)w13749, "traffic.js:653 first"},
{(const void*)w13778, "traffic.js:675 back"},
{(const void*)w13810, "eight.js:202 dash"},
{(const void*)f13844, "eight.js:577 knob2"},
{(const void*)w14028, "street.js:445 front"},
{(const void*)w14067, "icons.js:80 front"},
{(const void*)w14100, "icons.js:494 bonnet"},
{(const void*)f14132, "cars3.js:68 g"},
{(const void*)w14208, "cars2.js:309 bonnet"},
{(const void*)w14260, "hoods.js:29 draw"},
{(const void*)w14296, "hoods.js:80 function"},
{(const void*)f14371, "out.js:60 bx2"},
{(const void*)w14439, "rules.js:41 function"},
{(const void*)w14528, "sunmap.js:8 constructor"},
{(const void*)w14640, "view.js:101 lights"},
{(const void*)w14694, "clocks.js:75 on"},
{(const void*)f14707, "clocks.js:156 side7"},
{(const void*)w14763, "clocks.js:306 function"},
{(const void*)w14818, "room.js:68 function"},
{(const void*)w14957, "glass.js:21 function"},
{(const void*)w15093, "scene.js:405 brigade"},
{(const void*)w15094, "scene.js:411 step"},
{(const void*)w15110, "scene.js:522 function"},
{(const void*)w15183, "crash.js:86 marks"},
{(const void*)w15209, "ride.js:12 rest"},
{(const void*)w15218, "ride.js:25 showing"},
{(const void*)w15257, "strip.js:33 mood"},
{(const void*)w15301, "profile.js:11 list"},
{(const void*)w15337, "garage.js:41 function"},
{(const void*)w15344, "garage.js:47 function"},
{(const void*)w15384, "crowd.js:39 fresh"},
{(const void*)w15431, "crowd.js:227 function"},
{(const void*)w15456, "crowd.js:258 fetch"},
{(const void*)w15459, "crowd.js:260 function"},
{(const void*)w15594, "surroundlife.js:118 function"},
{(const void*)w15622, "surroundlife.js:148 function"},
{(const void*)w15658, "surroundlife.js:186 function"},
{(const void*)w15741, "surround.js:62 function"},
{(const void*)w15742, "surround.js:63 function"},
{(const void*)w15744, "surround.js:65 function"},
{(const void*)w15752, "surround.js:74 function"},
{(const void*)w15766, "surround.js:89 function"},
{(const void*)w15856, "surround.js:166 function"},
{(const void*)f15999, "station.js:145 dim10"},
{(const void*)w16097, "announcer.js:49 function"},
{(const void*)f16173, "stage.js:99 R3"},
{(const void*)w16210, "ground.js:16 bears2"},
{(const void*)w16225, "venue.js:27 function"},
{(const void*)w16261, "venue.js:90 function"},
{(const void*)f16412, "tour.js:194 put5"},
{(const void*)w16605, "career.js:303 function"},
{(const void*)w16620, "career.js:423 rounds"},
{(const void*)w16685, "career.js:464 title"},
{(const void*)w16951, "career.js:947 function"},
{(const void*)w16957, "career.js:950 function"},
{(const void*)w16961, "career.js:955 paint"},
{(const void*)w16975, "career.js:964 function"},
{(const void*)w17161, "shopmarta.js:41 function"},
{(const void*)w17167, "shopmarta.js:48 lifting"},
{(const void*)w17276, "shopollie.js:87 function"},
{(const void*)w17323, "shopollie.js:137 mine4"},
{(const void*)w17417, "shopdrive.js:1 LIVE"},
{(const void*)w17459, "shopdrive.js:64 function"},
{(const void*)w17506, "shophome.js:74 key6"},
{(const void*)w17601, "shophome.js:146 function"},
{(const void*)w17641, "shopshed.js:55 state"},
{(const void*)w17665, "shopshed.js:83 function"},
{(const void*)w17875, "shoplife.js:46 function"},
{(const void*)w17911, "shoplife.js:81 story2"},
{(const void*)w18008, "shop.js:47 cues"},
{(const void*)w18031, "shop.js:61 function"},
{(const void*)w18062, "shop.js:92 function"},
{(const void*)w18063, "shop.js:93 function"},
{(const void*)w18088, "shop.js:116 function"},
{(const void*)w18091, "shopview.js:13 loose2"},
{(const void*)w18128, "shopview.js:45 function"},
{(const void*)w18159, "shopdeal.js:53 props"},
{(const void*)w18195, "shopbig.js:8 function"},
{(const void*)w18283, "firstplaces.js:68 function"},
{(const void*)f18295, "firstplaces.js:91 lit6"},
{(const void*)w18576, "weekcard.js:27 long2"},
{(const void*)w18582, "weekcard.js:30 function"},
{(const void*)w18624, "weekcard.js:87 tip"},
{(const void*)f18778, "weekcard.js:185 front6"}, {(const void*)w18778, "weekcard.js:185 front6"},
{(const void*)w18829, "careerview.js:77 save"},
{(const void*)w18847, "careerview.js:106 function"},
{(const void*)w18894, "careerview.js:166 info"},
{(const void*)w19024, "main.js:154 warmth"},
{(const void*)w19074, "main.js:241 function"},
{(const void*)w19097, "main.js:247 function"},
{(const void*)w19118, "main.js:267 togAbs"},
{(const void*)w19283, "main.js:420 hum"},
{(const void*)w19378, "main.js:587 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
