#include "game.hpp"
// num 1474
Value f19(Value x_6570, Value text2_6571, Value right_6572, Value y_6573, Value font_6574, Value color_6575, Value align_6576) { if (missing(align_6576)) align_6576 = TX(32); 
(void)({ const Value t151 = font_6574; set(x_6570, NM(48), t151, SITE(106)); t151; });
(void)({ const Value t152 = color_6575; set(x_6570, NM(49), t152, SITE(107)); t152; });
Value w_6577 = get(({ const Value t153 = x_6570; ({ const Value t154[] = {TX(33)}; invoke(t153, NM(50), SITE(108), t154, uint32_t(1)); }); }), NM(51), SITE(109));
(void)(text2_6571 = Value(toStr(text2_6571)));

Value total2_6579 = Value(0.0);
for (Walk t155(text2_6571); t155.next();) { Value c2_6582 = t155.now();
(void)(total2_6579 = ({ Value t156 = total2_6579; add(t156, f20(c2_6582, w_6577, x_6570)); }));
}
Value p_6580 = (equal(align_6576, TX(32)) ? Value((num(right_6572) - num(total2_6579))) : (equal(align_6576, TX(34)) ? Value((num(right_6572) - (num(total2_6579) / 2.0))) : right_6572));
(void)({ const Value t157 = TX(34); set(x_6570, NM(52), t157, SITE(110)); t157; });
for (Walk t158(text2_6571); t158.next();) { Value c2_6583 = t158.now();
{
Value k_6584 = f20(c2_6583, w_6577, x_6570);
(void)({ const Value t159 = x_6570; ({ const Value t160[] = {c2_6583, ({ Value t161 = p_6580; add(t161, Value((num(k_6584) / 2.0))); }), y_6573}; invoke(t159, NM(53), SITE(111), t160, uint32_t(3)); }); });
(void)(p_6580 = add(p_6580, k_6584));
}
}
(void)({ const Value t162 = TX(35); set(x_6570, NM(52), t162, SITE(112)); t162; });
return total2_6579;
}
// folkIn 7430
Value f24(Value w_6611, Value a2_6612, Value b_6613, Value time_6614, Value q2_6615) { Globals& G = *now_; if (missing(q2_6615)) q2_6615 = Value(object()); 
Value out8_6616 = Value(array()); Value land_6617 = get(w_6611, NM(63), SITE(173));
if (truthy(({ const bool t206 = equal(get(land_6617, NM(1), SITE(174)), TX(43)); t206 ? Value(t206) : get(w_6611, NM(71), SITE(175)); }))) {
return out8_6616;
}
{ double f3_6618 = (std::floor((num(a2_6612) / G.FIELD_216)) - 2.0);
for (; ({ double t208 = f3_6618; (t208 <= (std::floor((num(b_6613) / G.FIELD_216)) + 2.0)); }); (f3_6618 = (f3_6618 + 1.0))) {
{
double s0_6619 = ({ double t209 = f3_6618; (t209 * G.FIELD_216); });
if ((s0_6619 < 0.0)) {
continue;
}
Value c2_6620 = ({ const Value t210 = w_6611; ({ const Value t211[] = {Value(s0_6619)}; invoke(t210, NM(66), SITE(176), t211, uint32_t(1)); }); }); Value R3_6621 = get(c2_6620, NM(69), SITE(177));
if (!truthy(({ Value t213; t213 = ({ const Value t214 = R3_6621; if (t214.none()) goto L212; get(t214, NM(79), SITE(178)); }); L212: t213; }))) {
continue;
}
double n0_6622 = ({ double t225 = ({ double t223 = ({ double t221 = (1.6 * num(({ const Value t216 = ({ Value t215 = G.MANY2_218; element(t215, get(c2_6620, NM(68), SITE(179))); }); !t216.none() ? t216 : Value(2.8); }))); (t221 * num(({ const Value t217[] = {({ const Value t218 = get(q2_6615, NM(82), SITE(180)); !t218.none() ? t218 : Value(13.0); }), ({ const Value t219 = G.LATE3_219; ({ const Value t220[] = {get(c2_6620, NM(68), SITE(181))}; invoke(t219, NM(10), SITE(182), t220, uint32_t(1)); }); })}; call(G.busy_220, undefined, t217, uint32_t(2)); }))); }); (t223 * (1.0 - (0.6 * num(({ const Value t222 = get(q2_6615, NM(83), SITE(183)); truthy(t222) ? t222 : Value(0.0); }))))); }); (t225 * (less(({ const Value t224 = get(q2_6615, NM(84), SITE(184)); !t224.none() ? t224 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t226((truthy(get(q2_6615, NM(85), SITE(185))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t226.next();) { Value side7_6623 = t226.now();
{
double e_6624 = (less(side7_6623, Value(0.0), 1) ? 40.0 : 0.0); Value h0_6625 = ({ const Value t227[] = {get(w_6611, NM(86), SITE(186)), Value((5200.0 + e_6624)), Value(f3_6618)}; call(G.hash_29, undefined, t227, uint32_t(3)); }); double n3_6626 = std::floor(num(({ double t229 = (n0_6622 * (0.35 + (1.3 * num(h0_6625)))); add(Value(t229), ({ const Value t228[] = {get(w_6611, NM(86), SITE(187)), Value((5201.0 + e_6624)), Value(f3_6618)}; call(G.hash_29, undefined, t228, uint32_t(3)); })); })));
{ double j_6627 = 0.0;
for (; (j_6627 < n3_6626); (j_6627 = (j_6627 + 1.0))) {
(void)({ double t231 = f3_6618; f27(w_6611, c2_6620, t231, j_6627, side7_6623, time_6614, a2_6612, b_6613, q2_6615, out8_6616); });
} }
}
}
}
} }
return (truthy(get(q2_6615, NM(87), SITE(188))) ? out8_6616 : f25(out8_6616));
}
// function 7758
Value w56(const Call& c) { (void)c;   const Value col_6838 = c.fn->held_()[0];  Value i_6848 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_6838, i_6848)) / 8.0)) * 8.0))));
}
// X 8309
Value f93(Value a2_7193, Value x_7181, Box* ox_7191, double m3_7179, Value dir_7180) { 
return add(x_7181, Value(((num(add(a2_7193, ox_7191->v)) * m3_7179) * num(dir_7180))));
}
Value w93(const Call& c) { (void)c; const Value x_7181 = c.fn->held_()[0]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7179 = num(c.fn->held_()[2]); const Value dir_7180 = c.fn->held_()[3]; return Value(f93(c[0], x_7181, ox_7191, m3_7179, dir_7180)); }
// r 9539
Value f157(double n4_7801, Value o_7780) { Globals& G = *now_; 
return ({ const Value t2075[] = {get(o_7780, NM(86), SITE(1407)), Value(n4_7801)}; call(G.hash_29, undefined, t2075, uint32_t(2)); });
}
// high4 17035
Value f281(Value x2_8845, Value humps_8755, double m3_8746, Value X_8744, Value E2_8752, Value H6_8750, Value G15_8751) { Globals& G = *now_; 
Value q2_8846 = f280(x2_8845, m3_8746, X_8744, E2_8752, H6_8750, G15_8751);
for (Walk t4542(humps_8755); t4542.next();) { const Value t4543 = listOf(t4542.now()); Value c0_8847 = element(t4543, 0.0); Value half5_8848 = element(t4543, 1.0); Value H7_8849 = element(t4543, 2.0);
{
double u_8850 = ((num(x2_8845) - num(c0_8847)) / num(half5_8848));
if ((std::fabs(u_8850) < 1.0)) {
{
double w_8851 = (G.PI2_538 / num(half5_8848));
(void)({ const Value t4544 = q2_8846; const Value t4545 = Value(0.0); const Value t4546 = element(t4544, t4545); const Value t4547 = add(t4546, Value(((num(H7_8849) * (1.0 + std::cos((G.PI2_538 * u_8850)))) / 2.0))); put(t4544, t4545, t4547); t4547; });
(void)({ const Value t4548 = q2_8846; const Value t4549 = Value(1.0); const Value t4550 = element(t4548, t4549); const double t4551 = (num(t4550) - (({ double t4552 = (num(H7_8849) * w_8851); (t4552 * std::sin((G.PI2_538 * u_8850))); }) / 2.0)); put(t4548, t4549, Value(t4551)); t4551; });
(void)({ const Value t4553 = q2_8846; const Value t4554 = Value(2.0); const Value t4555 = element(t4553, t4554); const double t4556 = (num(t4555) - (({ double t4557 = ((num(H7_8849) * w_8851) * w_8851); (t4557 * std::cos((G.PI2_538 * u_8850))); }) / 2.0)); put(t4553, t4554, Value(t4556)); t4556; });
}
}
}
}
return q2_8846;
}
Value w281(const Call& c) { (void)c; const Value humps_8755 = c.fn->held_()[0]; const double m3_8746 = num(c.fn->held_()[1]); const Value X_8744 = c.fn->held_()[2]; const Value E2_8752 = c.fn->held_()[3]; const Value H6_8750 = c.fn->held_()[4]; const Value G15_8751 = c.fn->held_()[5]; return Value(f281(c[0], humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751)); }
// has8 16864
Value f325(Value c2_9038, Value k_9039, Box* REG_8661) { 
return element(element(REG_8661->v, get(c2_9038, NM(68), SITE(2994))), k_9039);
}
// function 18172
Value w444(const Call& c) { (void)c;     Value x_9587 = c[0]; 
return x_9587;
}
// paintwork 18337
Value f448(Value c2_9633, Value o_9634, Value q2_9635, Value al_9636, double w_9637) { 
Value T4_9638 = ({ const Value t5808 = get(o_9634, NM(256), SITE(3852)); truthy(t5808) ? t5808 : Value(function(w449, "", 1, {}, 2)); }); Value a2_9639 = get(q2_9635, NM(513), SITE(3853)); Value b_9640 = get(q2_9635, NM(512), SITE(3854));
Value word3_9642 = TX(266); Value ink_9643 = TX(267); double y_9644 = 0.66; double x_9645 = (-0.4);
(void)({ const Value t5809 = c2_9633; invoke(t5809, NM(54), SITE(3855), nullptr, uint32_t(0)); });
(void)({ const Value t5810 = c2_9633; ({ const Value t5811[] = {get(q2_9635, NM(76), SITE(3856))}; invoke(t5810, NM(262), SITE(3857), t5811, uint32_t(1)); }); });
if (equal(get(o_9634, NM(538), SITE(3858)), TX(268))) {
{
(void)f450(a2_9639, b_9640, 0.56, 0.94, TX(269), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, b_9640, 0.47, 0.56, TX(270), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, add(a2_9639, Value(0.5)), 0.56, 0.94, TX(270), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(Value(1.15), b_9640, 0.9, 1.1, TX(269), MISSING, al_9636, c2_9633, T4_9638);
(void)(word3_9642 = TX(271));
}
} else {
if (equal(get(o_9634, NM(538), SITE(3859)), TX(272))) {
{
(void)f450(a2_9639, b_9640, 0.62, 0.8, TX(273), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, b_9640, 0.53, 0.61, TX(274), MISSING, al_9636, c2_9633, T4_9638);
(void)(word3_9642 = TX(271));
(void)(ink_9643 = TX(275));
(void)(y_9644 = 0.83);
}
} else {
if (equal(get(o_9634, NM(538), SITE(3860)), TX(276))) {
{
(void)f450(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(277), MISSING, al_9636, c2_9633, T4_9638);
(void)(ink_9643 = TX(278));
(void)(y_9644 = 0.64);
(void)(x_9645 = (-0.2));
}
} else {
if (equal(get(o_9634, NM(538), SITE(3861)), TX(279))) {
{
(void)f450(a2_9639, b_9640, 0.0, 0.74, TX(280), MISSING, al_9636, c2_9633, T4_9638);
(void)(ink_9643 = TX(277));
(void)(y_9644 = 0.52);
(void)(x_9645 = (-0.3));
}
} else {
if (equal(get(o_9634, NM(538), SITE(3862)), TX(281))) {
{
(void)f450(a2_9639, b_9640, 0.66, 0.92, TX(273), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, b_9640, 0.58, 0.66, TX(282), MISSING, al_9636, c2_9633, T4_9638);
(void)(y_9644 = 0.72);
}
} else {
if (equal(get(o_9634, NM(538), SITE(3863)), TX(283))) {
{
(void)f450(a2_9639, b_9640, 0.0, 0.7, TX(284), MISSING, al_9636, c2_9633, T4_9638);
(void)(y_9644 = 0.5);
}
} else {
if (equal(get(o_9634, NM(538), SITE(3864)), TX(285))) {
{
(void)f450(a2_9639, b_9640, 0.6, 0.74, TX(273), MISSING, al_9636, c2_9633, T4_9638);
(void)f450(a2_9639, b_9640, 0.52, 0.6, TX(274), MISSING, al_9636, c2_9633, T4_9638);
(void)(ink_9643 = TX(275));
(void)(y_9644 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t5812 = c2_9633; invoke(t5812, NM(61), SITE(3865), nullptr, uint32_t(0)); });
(void)({ const Value t5813 = al_9636; set(c2_9633, NM(163), t5813, SITE(3866)); t5813; });
(void)({ const double t5814 = w_9637; set(c2_9633, NM(144), Value(t5814), SITE(3867)); t5814; });
(void)({ const Value t5815 = c2_9633; ({ const Value t5816[] = {get(q2_9635, NM(76), SITE(3868))}; invoke(t5815, NM(145), SITE(3869), t5816, uint32_t(1)); }); });
if (truthy(get(q2_9635, NM(550), SITE(3870)))) {
{
const Value t5817 = listOf(get(q2_9635, NM(550), SITE(3871))); Value x02_9653 = element(t5817, 0.0); Value x12_9654 = element(t5817, 1.0); Value h4_9655 = element(t5817, 2.0);
(void)({ const Value t5818 = c2_9633; invoke(t5818, NM(141), SITE(3872), nullptr, uint32_t(0)); });
(void)({ const Value t5819 = c2_9633; ({ const Value t5820[] = {x02_9653, Value((num(h4_9655) - 0.03)), Value((num(x12_9654) - num(x02_9653))), Value(0.12)}; invoke(t5819, NM(235), SITE(3873), t5820, uint32_t(4)); }); });
(void)({ const Value t5821 = TX(286); set(c2_9633, NM(49), t5821, SITE(3874)); t5821; });
(void)({ const Value t5822 = c2_9633; invoke(t5822, NM(143), SITE(3875), nullptr, uint32_t(0)); });
(void)({ const double t5823 = (w_9637 * 0.7); set(c2_9633, NM(144), Value(t5823), SITE(3876)); t5823; });
(void)({ const Value t5824 = c2_9633; invoke(t5824, NM(145), SITE(3877), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5825 = c2_9633; invoke(t5825, NM(54), SITE(3878), nullptr, uint32_t(0)); });
(void)({ const Value t5826 = c2_9633; ({ const Value t5827[] = {Value(x_9645), Value(y_9644)}; invoke(t5826, NM(165), SITE(3879), t5827, uint32_t(2)); }); });
(void)({ const Value t5828 = c2_9633; ({ const Value t5829[] = {get(o_9634, NM(96), SITE(3880)), Value((-1.0))}; invoke(t5828, NM(137), SITE(3881), t5829, uint32_t(2)); }); });
(void)({ const Value t5830 = TX(287); set(c2_9633, NM(48), t5830, SITE(3882)); t5830; });
(void)({ const Value t5831 = TX(34); set(c2_9633, NM(52), t5831, SITE(3883)); t5831; });
(void)({ const Value t5833 = ({ const Value t5832[] = {ink_9643}; call(T4_9638, undefined, t5832, uint32_t(1)); }); set(c2_9633, NM(49), t5833, SITE(3884)); t5833; });
(void)({ const double t5834 = (num(al_9636) * 0.95); set(c2_9633, NM(163), Value(t5834), SITE(3885)); t5834; });
(void)({ const Value t5835 = c2_9633; ({ const Value t5836[] = {word3_9642, Value(0.0), Value(0.0)}; invoke(t5835, NM(53), SITE(3886), t5836, uint32_t(3)); }); });
if (less(get(o_9634, NM(300), SITE(3887)), Value(0.3), 1)) {
{
(void)({ const double t5838 = ({ double t5837 = (num(al_9636) * 0.55); (t5837 * num(get(o_9634, NM(300), SITE(3888)))); }); set(c2_9633, NM(163), Value(t5838), SITE(3889)); t5838; });
(void)({ const Value t5839 = TX(288); set(c2_9633, NM(49), t5839, SITE(3890)); t5839; });
(void)({ const Value t5840 = c2_9633; ({ const Value t5841[] = {word3_9642, Value(0.0), Value(0.0)}; invoke(t5840, NM(53), SITE(3891), t5841, uint32_t(3)); }); });
}
}
(void)({ const Value t5842 = c2_9633; invoke(t5842, NM(61), SITE(3892), nullptr, uint32_t(0)); });
return undefined;
}
// rag 22965
Value w545(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4];   
return ({ const Value t7444[] = {listed({listed({Value((num(x_10205) - 0.02)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.08)), Value((num(y_10206) - 0.1))}), listed({Value((num(x_10205) - 0.03)), Value((num(y_10206) - 0.08))})}), ({ const Value t7445[] = {({ const Value t7446 = get(o_10203, NM(131), SITE(5031)); truthy(t7446) ? t7446 : TX(361); })}; call(tint4_10197, undefined, t7445, uint32_t(1)); })}; call(area5_10200, undefined, t7444, uint32_t(2)); });
}
// locks2 23836
Value f627(Value l_10501, double len_10502, double gap3_10503, Box* c2_10279) { Globals& G = *now_; 
double n3_10504 = 0.0;
{ double i_10505 = 0.0;
for (; ({ double t8535 = (i_10505 + 1.0); less(Value(t8535), lengthOf(l_10501, SITE(5534)), 0); }); (i_10505 = (i_10505 + 1.0))) {
{
const Value t8536 = listOf(listed({element(l_10501, i_10505), element(l_10501, (i_10505 + 1.0))})); Value a2_10506 = element(t8536, 0.0); Value b_10507 = element(t8536, 1.0); Value k2_10508 = ({ const Value t8537[] = {Value(1.0), Value(Jround((num(({ const Value t8538[] = {Value(({ Value t8539 = element(b_10507, 0.0); (num(t8539) - num(element(a2_10506, 0.0))); })), Value(({ Value t8540 = element(b_10507, 1.0); (num(t8540) - num(element(a2_10506, 1.0))); }))}; call(G.hypot3_735, undefined, t8538, uint32_t(2)); })) / gap3_10503)))}; call(G.max3_731, undefined, t8537, uint32_t(2)); });
{ double e_10509 = 0.0;
for (; less(Value(e_10509), k2_10508, 0); (e_10509 = (e_10509 + 1.0))) {
{
Value x02_10510 = ({ const Value t8542[] = {element(a2_10506, 0.0), element(b_10507, 0.0), Value((e_10509 / num(k2_10508)))}; call(G.mix_26, undefined, t8542, uint32_t(3)); }); Value y02_10511 = ({ const Value t8543[] = {element(a2_10506, 1.0), element(b_10507, 1.0), Value((e_10509 / num(k2_10508)))}; call(G.mix_26, undefined, t8543, uint32_t(3)); }); Value x12_10512 = ({ const Value t8544[] = {element(a2_10506, 0.0), element(b_10507, 0.0), Value(((e_10509 + 1.0) / num(k2_10508)))}; call(G.mix_26, undefined, t8544, uint32_t(3)); }); Value y12_10513 = ({ const Value t8545[] = {element(a2_10506, 1.0), element(b_10507, 1.0), Value(((e_10509 + 1.0) / num(k2_10508)))}; call(G.mix_26, undefined, t8545, uint32_t(3)); }); double h4_10514 = (len_10502 * (0.65 + (0.7 * num(({ const Value t8546[] = {Value(({ const double t8547 = n3_10504; n3_10504 = (t8547 + 1.0); t8547; })), Value(95.0)}; call(G.hash_29, undefined, t8546, uint32_t(2)); }))))); double X_10515 = ((num(add(x02_10510, x12_10512)) / 2.0) - (h4_10514 * 0.25)); Value Y_10516 = ({ const Value t8548[] = {Value(0.015), Value(((num(add(y02_10511, y12_10513)) / 2.0) - h4_10514))}; call(G.max3_731, undefined, t8548, uint32_t(2)); });
(void)({ const Value t8549 = c2_10279->v; ({ const Value t8550[] = {add(x02_10510, Value(((X_10515 - num(x02_10510)) * 0.2))), add(y02_10511, Value(((num(Y_10516) - num(y02_10511)) * 0.6))), Value(X_10515), Y_10516}; invoke(t8549, NM(329), SITE(5535), t8550, uint32_t(4)); }); });
(void)({ const Value t8551 = c2_10279->v; ({ const Value t8552[] = {add(x12_10512, Value(((X_10515 - num(x12_10512)) * 0.6))), add(y12_10513, Value(((num(Y_10516) - num(y12_10513)) * 0.4))), x12_10512, y12_10513}; invoke(t8551, NM(329), SITE(5536), t8552, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// tamed 26264
Value f700(Value q2_11206, bool dry6_11207) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11206)), TX(98))) {
{
Box* day17_11208 = box(Value(NAN)); Box* was_11209 = box(null);
return Value(function(w701, "", 1, {Value(reinterpret_cast<uint64_t>(day17_11208), 0), Value(reinterpret_cast<uint64_t>(was_11209), 0), q2_11206, Value(dry6_11207)}, 2));
}
}
return (truthy(({ const Value t11334[] = {q2_11206}; call(G.colour_831, undefined, t11334, uint32_t(1)); })) ? f699(q2_11206, Value(dry6_11207)) : q2_11206);
}
// function 28167
Value w808(const Call& c) { (void)c;   const Value c2_11827 = c.fn->held_()[0]; const Value draw4_11849 = c.fn->held_()[1]; const Value B12_11850 = c.fn->held_()[2];   
(void)({ const Value t12818 = c2_11827; invoke(t12818, NM(54), SITE(8246), nullptr, uint32_t(0)); });
(void)({ const Value t12819[] = {B12_11850}; call(draw4_11849, undefined, t12819, uint32_t(1)); });
(void)({ const Value t12820 = c2_11827; invoke(t12820, NM(61), SITE(8247), nullptr, uint32_t(0)); });
return undefined;
}
// function 28212
Value w822(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value r_11839 = c.fn->held_()[2];  Value K2_11886 = c[0]; Value B12_11887 = c[1]; 
return f844(K2_11886, B12_11887, look7_11837, P14_11838, r_11839);
}
// function 29462
Value w991(const Call& c) { (void)c;   const Value S37_12333 = c.fn->held_()[0];  Value d_12339 = c[0]; 
return ({ const Value t15203 = Value(function(w992, "", 0, {d_12339, S37_12333}, 0)); call(t15203, undefined, nullptr, uint32_t(0)); });
}
// function 29906
Value w1065(const Call& c) { (void)c;     Value S38_12491 = c[0]; Value i_12492 = c[1]; 
return (truthy(i_12492) ? TX(662) : TX(876));
}
// function 30227
static Sleeper g1099(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12578 = c[0]; 
Value o_12579 = ({ const Value t16939 = S37_12578; ({ const Value t16940[] = {TX(902), TX(35)}; invoke(t16939, NM(900), SITE(10863), t16940, uint32_t(2)); }); }); Value d_12580 = ({ const Value t16941 = S37_12578; ({ const Value t16942[] = {({ const Value t16943 = S37_12578; ({ const Value t16944[] = {TX(1124), TX(946)}; invoke(t16943, NM(899), SITE(10864), t16944, uint32_t(2)); }); }), o_12579}; invoke(t16941, NM(901), SITE(10865), t16942, uint32_t(2)); }); });
(void)({ const Value t16945 = TX(49); set(o_12579, NM(10), t16945, SITE(10866)); t16945; });
(void)({ const Value t16947 = ({ const Value t16946 = TX(725); set(o_12579, NM(95), t16946, SITE(10867)); t16946; }); set(o_12579, NM(438), t16947, SITE(10868)); t16947; });
(void)(co_await Each{({ const Value t16948 = o_12579; ({ const Value t16949[] = {get(S37_12578, NM(0), SITE(10869)), get(S37_12578, NM(88), SITE(10870)), made(SHAPE(198), {Value(true)})}; invoke(t16948, NM(898), SITE(10871), t16949, uint32_t(3)); }); })});
Value p_12581 = (co_await Each{({ const Value t16950[] = {S37_12578, d_12580, Value(1.8)}; call(G.poo_5575, undefined, t16950, uint32_t(3)); })});
(void)({ const bool t16951 = true; set(o_12579, NM(619), Value(t16951), SITE(10872)); t16951; });
(void)(co_await Each{({ const Value t16952 = o_12579; ({ const Value t16953[] = {add(get(S37_12578, NM(0), SITE(10873)), Value(1.6)), get(S37_12578, NM(88), SITE(10874)), made(SHAPE(198), {Value(true)})}; invoke(t16952, NM(898), SITE(10875), t16953, uint32_t(3)); }); })});
Value b_12582 = ({ const Value t16954 = S37_12578; ({ const Value t16955[] = {TX(674), TX(35)}; invoke(t16954, NM(900), SITE(10876), t16955, uint32_t(2)); }); });
(void)({ const Value t16956 = TX(49); set(b_12582, NM(10), t16956, SITE(10877)); t16956; });
(void)({ const Value t16958 = ({ const Value t16957 = TX(49); set(b_12582, NM(95), t16957, SITE(10878)); t16957; }); set(b_12582, NM(438), t16958, SITE(10879)); t16958; });
(void)(co_await Each{({ const Value t16959 = b_12582; ({ const Value t16960[] = {add(get(p_12581, NM(0), SITE(10880)), Value(0.05)), get(S37_12578, NM(88), SITE(10881)), made(SHAPE(198), {Value(true)})}; invoke(t16959, NM(898), SITE(10882), t16960, uint32_t(3)); }); })});
(void)({ const Value t16961 = S37_12578; ({ const Value t16962[] = {TX(974), Value((-24.0)), b_12582}; invoke(t16961, NM(882), SITE(10883), t16962, uint32_t(3)); }); });
(void)({ const double t16963 = 0.0; set(b_12582, NM(438), Value(t16963), SITE(10884)); t16963; });
(void)({ const Value t16964 = ({ 0.0; undefined; }); set(b_12582, NM(10), t16964, SITE(10885)); t16964; });
(void)({ const double t16965 = 0.0; set(p_12581, NM(915), Value(t16965), SITE(10886)); t16965; });
(void)(co_await Each{({ const Value t16966 = b_12582; ({ const Value t16967[] = {TX(916), Value(2.4)}; invoke(t16966, NM(902), SITE(10887), t16967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16968 = b_12582; ({ const Value t16969[] = {TX(755), Value(3.0)}; invoke(t16968, NM(902), SITE(10888), t16969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16970 = S37_12578; ({ const Value t16971[] = {({ const Value t16972 = b_12582; ({ const Value t16973[] = {TX(913), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t16972, NM(902), SITE(10889), t16973, uint32_t(3)); }); }), ({ const Value t16974 = o_12579; ({ const Value t16975[] = {TX(782), Value(3.0), made(SHAPE(181), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16974, NM(902), SITE(10890), t16975, uint32_t(3)); }); })}; invoke(t16970, NM(240), SITE(10891), t16971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16976 = S37_12578; ({ const Value t16977[] = {({ const Value t16978 = o_12579; ({ const Value t16979[] = {Value(1.0), made(SHAPE(175), {Value(2.0)})}; invoke(t16978, NM(904), SITE(10892), t16979, uint32_t(2)); }); }), ({ const Value t16980 = b_12582; ({ const Value t16981[] = {Value((-1.0))}; invoke(t16980, NM(904), SITE(10893), t16981, uint32_t(1)); }); })}; invoke(t16976, NM(240), SITE(10894), t16977, uint32_t(2)); }); })});
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31011
Value w1187(const Call& c) { (void)c;     Value q2_12765 = c[0]; Value i_12766 = c[1]; 
return Value(({ const double t18598 = (truthy(i_12766) ? (-1.0) : 1.0); set(q2_12765, NM(96), Value(t18598), SITE(12041)); t18598; }));
}
// function 31355
static Sleeper g1227(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12873 = c[0]; 
Value l_12874 = listed({({ const Value t19179 = S37_12873; ({ const Value t19180[] = {({ const Value t19181 = S37_12873; ({ const Value t19182[] = {TX(662), TX(16), TX(876)}; invoke(t19181, NM(899), SITE(12377), t19182, uint32_t(3)); }); }), ({ const Value t19183 = S37_12873; ({ const Value t19184[] = {TX(35), TX(32)}; invoke(t19183, NM(899), SITE(12378), t19184, uint32_t(2)); }); })}; invoke(t19179, NM(900), SITE(12379), t19180, uint32_t(2)); }); }), ({ const Value t19185 = S37_12873; ({ const Value t19186[] = {({ const Value t19187 = S37_12873; ({ const Value t19188[] = {TX(876), TX(661), TX(708)}; invoke(t19187, NM(899), SITE(12380), t19188, uint32_t(3)); }); }), TX(35)}; invoke(t19185, NM(900), SITE(12381), t19186, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19189 = S37_12873; ({ const Value t19190[] = {({ const Value t19191 = element(l_12874, 0.0); ({ const Value t19192[] = {Value((num(get(S37_12873, NM(0), SITE(12382))) - 0.4)), get(S37_12873, NM(88), SITE(12383))}; invoke(t19191, NM(898), SITE(12384), t19192, uint32_t(2)); }); }), ({ const Value t19193 = element(l_12874, 1.0); ({ const Value t19194[] = {add(get(S37_12873, NM(0), SITE(12385)), Value(0.5)), get(S37_12873, NM(88), SITE(12386))}; invoke(t19193, NM(898), SITE(12387), t19194, uint32_t(2)); }); })}; invoke(t19189, NM(240), SITE(12388), t19190, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19195 = S37_12873; ({ const Value t19196[] = {({ const Value t19197 = element(l_12874, 0.0); ({ const Value t19198[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19197, NM(902), SITE(12389), t19198, uint32_t(3)); }); }), ({ const Value t19199 = element(l_12874, 1.0); ({ const Value t19200[] = {TX(752), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19199, NM(902), SITE(12390), t19200, uint32_t(3)); }); })}; invoke(t19195, NM(240), SITE(12391), t19196, uint32_t(2)); }); })});
(void)({ const Value t19201 = S37_12873; ({ const Value t19202[] = {TX(1202), Value((-26.0)), element(l_12874, 1.0), Value(1.0)}; invoke(t19201, NM(882), SITE(12392), t19202, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19203 = S37_12873; ({ const Value t19204[] = {({ const Value t19205 = element(l_12874, 0.0); ({ const Value t19206[] = {TX(720), Value(3.4)}; invoke(t19205, NM(902), SITE(12393), t19206, uint32_t(2)); }); }), ({ const Value t19207 = element(l_12874, 1.0); ({ const Value t19208[] = {TX(610), Value(4.0), made(SHAPE(98), {TX(614)})}; invoke(t19207, NM(902), SITE(12394), t19208, uint32_t(3)); }); })}; invoke(t19203, NM(240), SITE(12395), t19204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19209[] = {S37_12873, element(l_12874, 0.0), element(l_12874, 1.0), ({ const Value t19210 = S37_12873; ({ const Value t19211[] = {Value(8.0), Value(20.0)}; invoke(t19210, NM(97), SITE(12396), t19211, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t19209, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19212 = S37_12873; ({ Arr* t19213 = array(1); spread(t19213, ({ const Value t19214 = l_12874; ({ const Value t19215[] = {Value(function(w1228, "", 1, {}, 2))}; invoke(t19214, NM(41), SITE(12397), t19215, uint32_t(1)); }); })); const Value t19213r = invoke(t19212, NM(240), SITE(12398), t19213->a, uint32_t(t19213->n)); keep(t19213); t19213r; }); })});
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31988
Value w1293(const Call& c) { (void)c;   const Value l_13093 = c.fn->held_()[0]; const Value S37_13092 = c.fn->held_()[1];  Value a2_13094 = c[0]; Value i_13095 = c[1]; 
return ({ const Value t20542 = Value(function(w1294, "", 0, {a2_13094, i_13095, l_13093, S37_13092}, 0)); call(t20542, undefined, nullptr, uint32_t(0)); });
}
// function 32052
Value w1304(const Call& c) { (void)c;     Value a2_13115 = c[0]; 
return ({ const Value t20756 = ({ 0.0; undefined; }); set(a2_13115, NM(10), t20756, SITE(13391)); t20756; });
}
// function 33913
Value w1403(const Call& c) { (void)c;   const Value S37_13416 = c.fn->held_()[0];  Value a2_13423 = c[0]; 
return ({ const Value t22578 = a2_13423; ({ const Value t22579[] = {({ const Value t22580 = S37_13416; ({ const Value t22581[] = {TX(1105), TX(779), TX(1321)}; invoke(t22580, NM(899), SITE(14582), t22581, uint32_t(3)); }); }), Value(7.0)}; invoke(t22578, NM(902), SITE(14583), t22579, uint32_t(2)); }); });
}
// function 36542
Value w1451(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13687 = c.fn->held_()[0]; const double ph_13698 = num(c.fn->held_()[1]); const double S37_13697 = num(c.fn->held_()[2]); const Value k_13688 = c.fn->held_()[3]; const Value duty_13699 = c.fn->held_()[4]; const bool moving_13694 = truthy(c.fn->held_()[5]); const Value run9_13695 = c.fn->held_()[6]; const Value legs_13703 = c.fn->held_()[7]; const Value gait_13696 = c.fn->held_()[8]; const Value lift6_13701 = c.fn->held_()[9];  const Value t23301 = listOf(c[0]); Value X_13715 = element(t23301, 0.0); Value H6_13716 = element(t23301, 1.0); Value T4_13717 = element(t23301, 2.0); Value t_13718 = element(t23301, 3.0); Value i_13719 = c[1]; 
if (truthy(get(q2_13687, NM(978), SITE(15219)))) {
{
double u2_13726 = (ph_13698 + (truthy(i_13719) ? 0.5 : 0.0)); double A4_13727 = (((S37_13697 / num(k_13688)) * num(duty_13699)) / 2.0); const Value t23303 = listOf((moving_13694 ? ({ const Value t23302[] = {Value(u2_13726), duty_13699, Value(A4_13727), Value((num(H6_13716) * (truthy(run9_13695) ? 0.42 : 0.2)))}; call(G.foot2_1065, undefined, t23302, uint32_t(4)); }) : listed({Value((truthy(i_13719) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_13728 = element(t23303, 0.0); Value up7_13729 = element(t23303, 1.0); double kx2_13730 = ({ Value t23304 = add(X_13715, Value((num(fx3_13728) * 0.35))); (num(t23304) - (num(H6_13716) * (0.1 + (less(up7_13729, Value(0.0), 1) ? ((0.55 * num(up7_13729)) / num(H6_13716)) : 0.0)))); }); double ky2_13731 = ({ Value t23306 = add(up7_13729, Value((num(H6_13716) * 0.34))); Jmax(num(t23306), ({ double t23305 = (num(H6_13716) * 0.5); (t23305 + (num(up7_13729) * 0.35)); })); });
(void)({ const Value t23307 = legs_13703; ({ const Value t23308[] = {listed({i_13719, listed({listed({Value((num(X_13715) - 0.02)), add(H6_13716, Value(0.04)), T4_13717}), listed({({ Value t23309 = add(X_13715, Value(((kx2_13730 - num(X_13715)) * 0.45))); add(t23309, Value((num(H6_13716) * 0.07))); }), Value((num(add(H6_13716, Value(ky2_13731))) / 2.0)), Value((num(T4_13717) * 0.6))}), listed({Value(kx2_13730), Value(ky2_13731), Value((num(t_13718) * 1.25))}), listed({add(X_13715, fx3_13728), add(up7_13729, Value(0.03)), t_13718}), listed({({ Value t23310 = add(X_13715, fx3_13728); add(t23310, Value((truthy(get(q2_13687, NM(356), SITE(15220))) ? 0.16 : 0.07))); }), add(up7_13729, Value(0.012)), Value((num(t_13718) * 0.5))})})})}; invoke(t23307, NM(5), SITE(15221), t23308, uint32_t(1)); }); });
return undefined;
}
}
Value u_13720 = add(Value(ph_13698), element(element(G.STEP4_1058, gait_13696), i_13719)); bool hind_13721 = less(i_13719, Value(2.0), 0); double A3_13722 = ({ double t23311 = (((S37_13697 / num(k_13688)) * num(duty_13699)) / 2.0); Jmin(t23311, (num(H6_13716) * (truthy(run9_13695) ? 0.62 : 0.42))); }); const Value t23315 = listOf(((moving_13694 && less(lift6_13701, Value(0.02), 0)) ? ({ const Value t23312[] = {u_13720, duty_13699, Value(A3_13722), Value((num(H6_13716) * (truthy(run9_13695) ? 0.34 : (truthy(get(q2_13687, NM(980), SITE(15222))) ? 0.1 : 0.16))))}; call(G.foot2_1065, undefined, t23312, uint32_t(4)); }) : listed({Value((hind_13721 ? ({ double t23313 = ((-0.05) * num(H6_13716)); (t23313 - (num(lift6_13701) * 0.1)); }) : ({ double t23314 = (0.03 * num(H6_13716)); (t23314 + (num(lift6_13701) * 0.06)); }))), Value(0.0)}))); Value fx2_13723 = element(t23315, 0.0); Value up6_13724 = element(t23315, 1.0); double b_13725 = (num(up6_13724) / num(H6_13716));
if (truthy(get(q2_13687, NM(980), SITE(15223)))) {
{
(void)({ const Value t23316 = legs_13703; ({ const Value t23317[] = {listed({i_13719, listed({listed({X_13715, H6_13716, T4_13717}), listed({({ Value t23319 = ({ Value t23318 = add(X_13715, Value((num(fx2_13723) * 0.5))); add(t23318, Value(((hind_13721 ? 0.03 : (-0.02)) * num(H6_13716)))); }); add(t23319, Value(((b_13725 * (hind_13721 ? 0.1 : 0.5)) * num(H6_13716)))); }), Value(({ double t23320 = (num(H6_13716) * 0.52); (t23320 + (num(up6_13724) * 0.6)); })), Value((num(add(T4_13717, t_13718)) / 2.0))}), listed({add(X_13715, fx2_13723), add(up6_13724, Value((0.1 * num(H6_13716)))), t_13718}), listed({add(add(X_13715, fx2_13723), Value(0.02)), up6_13724, Value((num(t_13718) * 1.12))})})})}; invoke(t23316, NM(5), SITE(15224), t23317, uint32_t(1)); }); });
return undefined;
}
}
if (hind_13721) {
(void)({ const Value t23321 = legs_13703; ({ const Value t23322[] = {listed({i_13719, listed({listed({X_13715, H6_13716, T4_13717}), listed({({ Value t23323 = add(X_13715, Value((num(fx2_13723) * 0.4))); add(t23323, Value((num(H6_13716) * 0.05))); }), Value(({ double t23324 = (num(H6_13716) * 0.7); (t23324 + (num(up6_13724) * 0.3)); })), Value((num(T4_13717) * 0.72))}), listed({Value(({ Value t23325 = add(X_13715, Value((num(fx2_13723) * 0.72))); (num(t23325) - (num(H6_13716) * (0.09 + (0.3 * b_13725)))); })), Value(({ double t23326 = (num(H6_13716) * 0.44); (t23326 + (num(up6_13724) * 0.75)); })), Value((num(t_13718) * 1.5))}), listed({Value(({ Value t23327 = add(X_13715, fx2_13723); (num(t23327) - ((num(H6_13716) * 0.02) * b_13725)); })), add(up6_13724, Value((num(H6_13716) * 0.1))), t_13718}), listed({add(add(X_13715, fx2_13723), Value(0.03)), up6_13724, Value((num(t_13718) * 1.25))})})})}; invoke(t23321, NM(5), SITE(15225), t23322, uint32_t(1)); }); });
} else {
(void)({ const Value t23328 = legs_13703; ({ const Value t23329[] = {listed({i_13719, listed({listed({X_13715, H6_13716, T4_13717}), listed({({ Value t23330 = add(X_13715, Value((num(fx2_13723) * 0.42))); add(t23330, Value(((num(H6_13716) * 0.5) * b_13725))); }), Value(({ double t23331 = (num(H6_13716) * 0.5); (t23331 + (num(up6_13724) * 0.62)); })), Value((num(t_13718) * 1.5))}), listed({Value(({ Value t23332 = add(X_13715, fx2_13723); (num(t23332) - ((num(H6_13716) * 0.16) * b_13725)); })), add(up6_13724, Value((num(H6_13716) * 0.11))), t_13718}), listed({add(add(X_13715, fx2_13723), Value(0.03)), up6_13724, Value((num(t_13718) * 1.25))})})})}; invoke(t23328, NM(5), SITE(15226), t23329, uint32_t(1)); }); });
}
return undefined;
}
// function 38884
Value w1510(const Call& c) { Globals& G = *now_; (void)c;   const Value out8_14240 = c.fn->held_()[0]; const Value d_14239 = c.fn->held_()[1]; const Value tubes2_14242 = c.fn->held_()[2]; const Value tips_14241 = c.fn->held_()[3];  Value t_14252 = c[0]; Value n3_14253 = c[1]; 
if (truthy(({ Value t24485; t24485 = ({ const Value t24486 = get(out8_14240, NM(1028), SITE(16029)); if (t24486.none()) goto L24484; ({ const Value t24487[] = {n3_14253}; invoke(t24486, NM(10), SITE(16030), t24487, uint32_t(1)); }); }); L24484: t24485; }))) {
return undefined;
}
Value l_14254 = ({ const Value t24488[] = {t_14252}; call(G.nums_1136, undefined, t24488, uint32_t(1)); });
if (truthy(({ const Value t24489 = regex(TX(1364), ""); ({ const Value t24490[] = {t_14252}; invoke(t24489, NM(196), SITE(16031), t24490, uint32_t(1)); }); }))) {
{
const Value t24497 = listOf(({ const Value t24495 = ({ const Value t24493 = ({ const Value t24491 = t_14252; ({ const Value t24492[] = {Value(2.0)}; invoke(t24491, NM(197), SITE(16032), t24492, uint32_t(1)); }); }); ({ const Value t24494[] = {TX(25)}; invoke(t24493, NM(45), SITE(16033), t24494, uint32_t(1)); }); }); ({ const Value t24496[] = {global(NM(1024), SITE(16034))}; invoke(t24495, NM(41), SITE(16035), t24496, uint32_t(1)); }); })); Value x_14272 = element(t24497, 0.0); Value y_14273 = element(t24497, 1.0); Value w_14274 = element(t24497, 2.0); Value h4_14275 = element(t24497, 3.0);
(void)(l_14254 = listed({listed({Value((num(x_14272) - (num(w_14274) / 2.0))), Value((num(y_14273) - (num(h4_14275) / 2.0)))}), listed({add(x_14272, Value((num(w_14274) / 2.0))), Value((num(y_14273) - (num(h4_14275) / 2.0)))}), listed({add(x_14272, Value((num(w_14274) / 2.0))), add(y_14273, Value((num(h4_14275) / 2.0)))}), listed({Value((num(x_14272) - (num(w_14274) / 2.0))), add(y_14273, Value((num(h4_14275) / 2.0)))})}));
}
}
if (less(lengthOf(l_14254, SITE(16036)), Value(3.0), 0)) {
return undefined;
}
Value X_14255 = ({ const Value t24498 = l_14254; ({ const Value t24499[] = {Value(function(w1511, "", 1, {}, 2))}; invoke(t24498, NM(41), SITE(16037), t24499, uint32_t(1)); }); }); Value Y_14256 = ({ const Value t24500 = l_14254; ({ const Value t24501[] = {Value(function(w1512, "", 1, {}, 2))}; invoke(t24500, NM(41), SITE(16038), t24501, uint32_t(1)); }); }); double x02_14257 = num(({ const Value t24502 = global(NM(39), SITE(16039)); ({ Arr* t24503 = array(1); spread(t24503, X_14255); const Value t24503r = invoke(t24502, NM(259), SITE(16040), t24503->a, uint32_t(t24503->n)); keep(t24503); t24503r; }); })); double x12_14258 = num(({ const Value t24504 = global(NM(39), SITE(16041)); ({ Arr* t24505 = array(1); spread(t24505, X_14255); const Value t24505r = invoke(t24504, NM(260), SITE(16042), t24505->a, uint32_t(t24505->n)); keep(t24505); t24505r; }); })); double y02_14259 = num(({ const Value t24506 = global(NM(39), SITE(16043)); ({ Arr* t24507 = array(1); spread(t24507, Y_14256); const Value t24507r = invoke(t24506, NM(259), SITE(16044), t24507->a, uint32_t(t24507->n)); keep(t24507); t24507r; }); })); double y12_14260 = num(({ const Value t24508 = global(NM(39), SITE(16045)); ({ Arr* t24509 = array(1); spread(t24509, Y_14256); const Value t24509r = invoke(t24508, NM(260), SITE(16046), t24509->a, uint32_t(t24509->n)); keep(t24509); t24509r; }); }));
if ((((((x12_14258 - x02_14257) > 60.0) || ((y12_14260 - y02_14259) > 13.0)) || (y12_14260 > 45.0)) || !truthy(({ const Value t24510 = get(d_14239, NM(1030), SITE(16047)); ({ const Value t24511[] = {Value(function(w1513, "", 1, {Value(x02_14257), Value(x12_14258), Value(y02_14259), Value(y12_14260)}, 2))}; invoke(t24510, NM(8), SITE(16048), t24511, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24514 = ({ const Value t24513 = out8_14240; Value t24512 = get(t24513, NM(1028), SITE(16049)); if (!truthy(t24512)) { t24512 = construct(global(NM(433), SITE(16051)), nullptr, uint32_t(0)); set(t24513, NM(1028), t24512, SITE(16050)); } t24512; }); ({ const Value t24515[] = {n3_14253}; invoke(t24514, NM(437), SITE(16052), t24515, uint32_t(1)); }); });
double mx_14261 = ({ Value t24518 = ({ const Value t24516 = X_14255; ({ const Value t24517[] = {Value(function(w1514, "", 2, {}, 2))}; invoke(t24516, NM(478), SITE(16053), t24517, uint32_t(1)); }); }); (num(t24518) / num(lengthOf(l_14254, SITE(16054)))); }); double my_14262 = ({ Value t24521 = ({ const Value t24519 = Y_14256; ({ const Value t24520[] = {Value(function(w1515, "", 2, {}, 2))}; invoke(t24519, NM(478), SITE(16055), t24520, uint32_t(1)); }); }); (num(t24521) / num(lengthOf(l_14254, SITE(16056)))); });
double sx_14263 = 0.0; double sy_14264 = 0.0;
for (Walk t24522(l_14254); t24522.next();) { const Value t24523 = listOf(t24522.now()); Value x_14284 = element(t24523, 0.0); Value y_14285 = element(t24523, 1.0);
{
(void)(sx_14263 = ({ double t24524 = sx_14263; (t24524 + Jpow((num(x_14284) - mx_14261), 2.0)); }));
(void)(sy_14264 = ({ double t24526 = sy_14264; (t24526 + ({ double t24525 = (num(x_14284) - mx_14261); (t24525 * (num(y_14285) - my_14262)); })); }));
}
}
double lean5_14265 = Jmax((-0.7), Jmin(0.7, (truthy(sx_14263) ? ({ double t24527 = sy_14264; (t24527 / sx_14263); }) : 0.0))); double k_14266 = (1.0 / Jhypot(1.0, lean5_14265)); double nx_14267 = ((-lean5_14265) * k_14266); double ny_14268 = k_14266;
double lo_14269 = 1000000000.0; double hi_14270 = (-1000000000.0);
for (Walk t24528(l_14254); t24528.next();) { const Value t24529 = listOf(t24528.now()); Value x_14286 = element(t24529, 0.0); Value y_14287 = element(t24529, 1.0);
{
double v_14288 = ({ double t24530 = ((num(x_14286) - mx_14261) * nx_14267); (t24530 + ((num(y_14287) - my_14262) * ny_14268)); });
(void)(lo_14269 = Jmin(lo_14269, v_14288));
(void)(hi_14270 = Jmax(hi_14270, v_14288));
}
}
double yc_14271 = (my_14262 + ((x12_14258 - mx_14261) * lean5_14265));
(void)({ const Value t24531 = tubes2_14242; ({ const Value t24532[] = {made(SHAPE(287), {Value(Jmax(1.3, (({ double t24533 = hi_14270; (t24533 - lo_14269); }) * 0.36))), TX(242), ({ const Value t24534 = Value(function(w1516, "", 1, {Value(x12_14258), Value(yc_14271)}, 2)); ({ const Value t24535[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_14258))))}; call(t24534, undefined, t24535, uint32_t(1)); }); })})}; invoke(t24531, NM(5), SITE(16057), t24532, uint32_t(1)); }); });
(void)({ const Value t24536 = tips_14241; ({ const Value t24537[] = {made(SHAPE(289), {t_14252, Value(mx_14261), Value(my_14262), Value(nx_14267), Value(ny_14268), Value(lo_14269), Value(hi_14270), Value(x02_14257), Value(x12_14258)})}; invoke(t24536, NM(5), SITE(16058), t24537, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 41552
Value w1551(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0]; const double c2_14555 = num(c.fn->held_()[1]); const double d_14556 = num(c.fn->held_()[2]);  Value a2_14566 = c[0]; Value b_14567 = c[1]; Value e_14568 = c[2]; Value g_14569 = c[3]; Value x_14570 = c[4]; Value y_14571 = c[5]; 
return ({ const Value t25081 = o_14560; ({ Arr* t25082 = array(3); spread(t25082, f1548(a2_14566, b_14567, c2_14555, d_14556)); spread(t25082, f1548(e_14568, g_14569, c2_14555, d_14556)); spread(t25082, f1548(x_14570, y_14571, c2_14555, d_14556)); const Value t25082r = invoke(t25081, NM(340), SITE(16434), t25082->a, uint32_t(t25082->n)); keep(t25082); t25082r; }); });
}
// heaps 43843
Value w1651(const Call& c) { Globals& G = *now_; (void)c;     Value W8_15169 = c[0]; Value o_15170 = c[1]; Value seed2_15171 = c[2]; Value ph_15172 = c[3]; const Value t27001 = c[4]; needObject(t27001); Value t27002 = get(t27001, NM(173), SITE(17874)); if (t27002.undef()) t27002 = Value(0.06); Value foot7_15173 = t27002; Value t27003 = get(t27001, NM(618), SITE(17875)); if (t27003.undef()) t27003 = Value(1.0); Value flat9_15174 = t27003; Value t27004 = get(t27001, NM(19), SITE(17876)); if (t27004.undef()) t27004 = Value(0.5); Value rough_15175 = t27004; Value t27005 = get(t27001, NM(59), SITE(17877)); if (t27005.undef()) t27005 = Value(0.3); Value soft9_15176 = t27005; Value t27006 = get(t27001, NM(811), SITE(17878)); if (t27006.undef()) t27006 = Value(2.2); Value fine_15177 = t27006; Value t27007 = get(t27001, NM(1109), SITE(17879)); if (t27007.undef()) t27007 = Value(0.1); Value wisp_15178 = t27007; Value t27008 = get(t27001, NM(189), SITE(17880)); if (t27008.undef()) t27008 = Value(0.55); Value dark4_15179 = t27008; Value t27009 = get(t27001, NM(407), SITE(17881)); if (t27009.undef()) t27009 = Value(1.0); Value high4_15180 = t27009; Value t27010 = get(t27001, NM(1110), SITE(17882)); if (t27010.undef()) t27010 = Value(0.3); Value melt_15181 = t27010; Value t27011 = get(t27001, NM(1111), SITE(17883)); if (t27011.undef()) t27011 = Value(0.1); Value fray_15182 = t27011; Value t27012 = get(t27001, NM(1063), SITE(17884)); if (t27012.undef()) t27012 = Value(1.0); Value bump3_15183 = t27012; Value t27013 = get(t27001, NM(1112), SITE(17885)); if (t27013.undef()) t27013 = Value(0.05); Value knit_15184 = t27013; 
Value ox_15185 = ({ const Value t27014[] = {seed2_15171, Value(1.0)}; call(G.hash_29, undefined, t27014, uint32_t(2)); }); Value oy_15186 = ({ Value t27016 = ({ const Value t27015[] = {seed2_15171, Value(2.0)}; call(G.hash_29, undefined, t27015, uint32_t(2)); }); add(t27016, Value((num(ph_15172) * 0.012))); }); Value near13_15187 = Value(array());
Box* row7_15188 = box(Value((-1.0)));
return Value(function(w1652, "", 2, {Value(reinterpret_cast<uint64_t>(row7_15188), 0), near13_15187, o_15170, flat9_15174, ox_15185, oy_15186, knit_15184, melt_15181, foot7_15173, fine_15177, rough_15175, wisp_15178, fray_15182, soft9_15176, bump3_15183, dark4_15179, high4_15180}, 2));
}
// function 47146
Value w1712(const Call& c) { (void)c;     Value p_16154 = c[0]; 
return element(p_16154, 1.0);
}
// function 50168
Value w1838(const Call& c) { (void)c;     Value q2_16985 = c[0]; 
return Value(less(get(q2_16985, NM(172), SITE(19646)), Value(0.3), 1));
}
// on13 53492
Value f2010(double X_18655, Value world_17716, bool pole2_18642, Value st4_17717) { 
Value q2_18656 = ({ const Value t34526 = world_17716; ({ const Value t34527[] = {Value(X_18655)}; invoke(t34526, NM(387), SITE(22213), t34527, uint32_t(1)); }); });
return ({ const Value t34531 = ({ const Value t34528 = q2_18656; !truthy(t34528) ? t34528 : Value(equal(get(q2_18656, NM(440), SITE(22214)), Value(pole2_18642))); }); !truthy(t34531) ? t34531 : Value(!truthy(get(({ const Value t34529 = world_17716; ({ const Value t34530[] = {Value(X_18655), get(st4_17717, NM(104), SITE(22215))}; invoke(t34529, NM(6), SITE(22216), t34530, uint32_t(2)); }); }), NM(432), SITE(22217)))); });
}
// e 56971
Value f2286(double d_20349, Value zs_20340, Value K_20332, Value R3_20338) { 
return ({ const Value t38669 = zs_20340; ({ const Value t38670[] = {Value(function(w2287, "", 1, {K_20332, R3_20338, Value(d_20349)}, 2))}; invoke(t38669, NM(41), SITE(24788), t38670, uint32_t(1)); }); });
}
// function 59219
Value w2344(const Call& c) { (void)c;     Value q2_20718 = c[0]; 
return Value((truthy(get(q2_20718, NM(1049), SITE(25257))) ? 1.0 : 0.0));
}
// function 60333
Value w2368(const Call& c) { (void)c;   Box* i_20861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_20865 = c.fn->held_()[1]; const Value q2_20866 = c.fn->held_()[2]; const Value world_20843 = c.fn->held_()[3];  Value n3_20869 = c[0]; 
return (equal(i_20861->v, chapel_20865) ? (equal(n3_20869, Value(2.0)) ? Value(0.9) : f2366(n3_20869, world_20843, i_20861)) : (equal(n3_20869, Value(2.0)) ? get(q2_20866, NM(117), SITE(25406)) : (equal(n3_20869, Value(5.0)) ? ({ const Value t39612 = get(q2_20866, NM(1496), SITE(25407)); !t39612.none() ? t39612 : f2366(Value(5.0), world_20843, i_20861); }) : (equal(n3_20869, get(q2_20866, NM(18), SITE(25409))) ? get(q2_20866, NM(6), SITE(25408)) : f2366(n3_20869, world_20843, i_20861)))));
}
// X 60372
Value w2374(const Call& c) { (void)c;   const Value P14_20871 = c.fn->held_()[0];  Value q2_20909 = c[0]; 
return ({ const Value t39881 = P14_20871; ({ const Value t39882[] = {q2_20909}; invoke(t39881, NM(90), SITE(25529), t39882, uint32_t(1)); }); });
}
// function 60829
Value w2400(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21146 = c.fn->held_()[0]; const Value x02_21142 = c.fn->held_()[1]; const Value SP_21144 = c.fn->held_()[2]; const Value Y_21145 = c.fn->held_()[3]; const Value d_21152 = c.fn->held_()[4]; const Value sd_21149 = c.fn->held_()[5]; const Value i0_21140 = c.fn->held_()[6]; const double m3_21150 = num(c.fn->held_()[7]); const Value K_21137 = c.fn->held_()[8]; const Value z_21139 = c.fn->held_()[9];  Value a2_21156 = c[0]; Value b_21157 = c[1]; 
{ Value e_21158 = a2_21156;
for (; less(e_21158, b_21157, 2); (e_21158 = Value((num(e_21158) + 1.0)))) {
(void)({ const Value t40193 = c2_21146; const Value t40194 = element(t40193, (equal(e_21158, a2_21156) ? TX(90) : TX(89))); ({ const Value t40195[] = {add(x02_21142, Value((num(e_21158) * num(SP_21144)))), Value(({ Value t40198 = element(Y_21145, e_21158); (num(t40198) - (({ double t40197 = Jmin(1.0, (num(element(d_21152, e_21158)) * 5.0)); (t40197 * (9.0 + (17.0 * num(({ const Value t40196[] = {sd_21149, Value(1826.0), add(i0_21140, e_21158)}; call(G.hash_29, undefined, t40196, uint32_t(3)); }))))); }) * m3_21150)); }))}; call(t40194, t40193, t40195, uint32_t(2)); }); });
} }
{ Value e_21159 = b_21157;
for (; less(e_21159, a2_21156, 3); (e_21159 = Value((num(e_21159) - 1.0)))) {
(void)({ const Value t40200 = c2_21146; ({ const Value t40201[] = {add(x02_21142, Value((num(e_21159) * num(SP_21144)))), Value(({ Value t40205 = ({ const Value t40202 = K_21137; ({ const Value t40203[] = {add(get(G.LEVEL4_1783, NM(1507), SITE(25735)), Value(1.5)), z_21139}; invoke(t40202, NM(269), SITE(25736), t40203, uint32_t(2)); }); }); Jmin(num(t40205), num(({ Value t40204 = element(Y_21145, e_21159); add(t40204, Value((((Jmin(1.0, (num(element(d_21152, e_21159)) * 2.0)) * num(z_21139)) * 0.1) * m3_21150))); }))); }))}; invoke(t40200, NM(147), SITE(25737), t40201, uint32_t(2)); }); });
} }
(void)({ const Value t40206 = c2_21146; invoke(t40206, NM(146), SITE(25738), nullptr, uint32_t(0)); });
return undefined;
}
// r 61091
Value w2419(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_21283 = c.fn->held_()[0];  Value n3_21287 = c[0]; 
return ({ const Value t40449[] = {get(q2_21283, NM(86), SITE(25882)), n3_21287}; call(G.hash_29, undefined, t40449, uint32_t(2)); });
}
// function 61106
Value w2428(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_21289 = c.fn->held_()[0]; const Value W8_21318 = c.fn->held_()[1]; const Value H6_21319 = c.fn->held_()[2]; const double s2_21322 = num(c.fn->held_()[3]); const Value world_21290 = c.fn->held_()[4]; const double X_21317 = num(c.fn->held_()[5]); const Value towns2_21293 = c.fn->held_()[6]; const Value G15_21305 = c.fn->held_()[7]; Box* g_21315 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_21291 = c.fn->held_()[9];  Value K2_21325 = c[0]; Value P14_21326 = c[1]; 
if (equal(zr_21289, Value(150.0))) {
(void)f2430(K2_21325, P14_21326, W8_21318, H6_21319, s2_21322);
} else {
{
Value l_21327 = (equal(zr_21289, Value(480.0)) ? ({ const Value t40500[] = {world_21290, ({ const Value t40502 = ({ const Value t40501[] = {K2_21325, Value((X_21317 + (num(W8_21318) / 2.0)))}; call(G.townAt_263, undefined, t40501, uint32_t(2)); }); truthy(t40502) ? t40502 : element(towns2_21293, 0.0); }), G15_21305, Value(5.0), Value(3.0)}; call(G.once_262, undefined, t40500, uint32_t(5)); }) : Value(array())); Value o_21328 = ({ const Value t40503 = l_21327; ({ const Value t40504[] = {g_21315->v}; invoke(t40503, NM(334), SITE(25924), t40504, uint32_t(1)); }); });
(void)({ Value t40507 = (equal(o_21328, Value(4.0)) ? Value(4.0) : (less(o_21328, Value(0.0), 3) ? Value(0.0) : ({ Value t40506 = G.TOWER_1822; element(t40506, Jmod((Jmod(num(({ Value t40505 = add(g_21315->v, sd_21291); add(t40505, Value((equal(zr_21289, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2411(K2_21325, P14_21326, W8_21318, H6_21319, t40507, s2_21322, element(listed({TX(1896), TX(1897), TX(1898), TX(1899)}), o_21328)); });
}
}
return undefined;
}
// function 61152
Value w2432(const Call& c) { (void)c;   const double a2_21337 = num(c.fn->held_()[0]); const double w_21338 = num(c.fn->held_()[1]);  Value K2_21357 = c[0]; Value P15_21358 = c[1]; 
(void)({ const Value t40587 = P15_21358; ({ const Value t40588[] = {Value(14.0), Value(function(w2433, "", 1, {Value(a2_21337), Value(w_21338), K2_21357}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t40587, NM(226), SITE(25975), t40588, uint32_t(4)); }); });
(void)({ const Value t40589 = P15_21358; ({ const Value t40590[] = {Value((a2_21337 + (w_21338 / 2.0))), Value(3.0), Value((w_21338 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t40589, NM(227), SITE(25976), t40590, uint32_t(5)); }); });
return undefined;
}
// dark4 68262
bool f2545(Value c2_22088) { 
return less(({ Value t42366 = ({ Value t42365 = element(c2_22088, 0.0); add(t42365, element(c2_22088, 1.0)); }); add(t42366, element(c2_22088, 2.0)); }), Value(470.0), 0);
}
// function 69304
Value w2603(const Call& c) { (void)c;     Value v_22580 = c[0]; 
return Value((num(v_22580) * 0.8));
}
// function 70202
Value w2668(const Call& c) { (void)c;   const Value c2_23018 = c.fn->held_()[0];  Value p_23047 = c[0]; Value i_23048 = c[1]; 
return ({ const Value t44215 = c2_23018; const Value t44216 = element(t44215, (truthy(i_23048) ? TX(89) : TX(90))); ({ const Value t44217[] = {element(p_23047, 0.0), element(p_23047, 1.0)}; call(t44216, t44215, t44217, uint32_t(2)); }); });
}
// grid2 74152
Value f2778(double a2_24106, double y_24107, double ww_24108, double h4_24109, double n3_24110, double fl_24111, Value dark4_24112, double k0_24113, Value i_24093, Value c2_24097, Value P14_24090, Value K_24089, Value L2_24096) { Globals& G = *now_; 
Value g_24114 = Value(object());
{ double e_24115 = 0.0;
for (; (e_24115 < fl_24111); (e_24115 = (e_24115 + 1.0))) {
{ double k_24116 = 0.0;
for (; (k_24116 < n3_24110); (k_24116 = (k_24116 + 1.0))) {
(void)({ const Value t46607 = ({ const Value t46604 = g_24114; const Value t46605 = Value(std::floor((num(({ const Value t46606[] = {i_24093, Value(((e_24115 * 19.0) + k0_24113)), Value(k_24116)}; call(G.hash_29, undefined, t46606, uint32_t(3)); })) * 6.0))); Value t46603 = element(t46604, t46605); if (!truthy(t46603)) { t46603 = Value(array()); put(t46604, t46605, t46603); } t46603; }); ({ const Value t46608[] = {listed({Value((a2_24106 + (((k_24116 + 0.16) * ww_24108) / n3_24110))), Value((y_24107 + (((e_24115 + 0.22) * h4_24109) / fl_24111)))})}; invoke(t46607, NM(5), SITE(29495), t46608, uint32_t(1)); }); });
} }
} }
for (Keys t46609(g_24114); t46609.next();) { Value key7_24117 = t46609.now();
{
(void)({ const Value t46610 = c2_24097; invoke(t46610, NM(141), SITE(29496), nullptr, uint32_t(0)); });
for (Walk t46611(element(g_24114, key7_24117)); t46611.next();) { const Value t46612 = listOf(t46611.now()); Value x_24118 = element(t46612, 0.0); Value b_24119 = element(t46612, 1.0);
(void)({ const Value t46613 = c2_24097; ({ const Value t46614[] = {({ const Value t46615 = P14_24090; ({ const Value t46616[] = {x_24118}; invoke(t46615, NM(90), SITE(29497), t46616, uint32_t(1)); }); }), ({ const Value t46617 = P14_24090; ({ const Value t46618[] = {add(b_24119, Value(((h4_24109 / fl_24111) * 0.58)))}; invoke(t46617, NM(207), SITE(29498), t46618, uint32_t(1)); }); }), Value((((ww_24108 / n3_24110) * 0.68) * num(get(P14_24090, NM(200), SITE(29499))))), Value((((h4_24109 / fl_24111) * 0.58) * num(get(P14_24090, NM(200), SITE(29500)))))}; invoke(t46613, NM(235), SITE(29501), t46614, uint32_t(4)); }); });
}
(void)({ const Value t46629 = ({ const Value t46619 = K_24089; ({ const Value t46620[] = {({ const Value t46621 = K_24089; ({ const Value t46622[] = {({ const Value t46623 = K_24089; ({ const Value t46624[] = {({ const Value t46625 = L2_24096; ({ const Value t46626[] = {dark4_24112}; invoke(t46625, NM(237), SITE(29502), t46626, uint32_t(1)); }); }), get(L2_24096, NM(246), SITE(29503)), Value((0.16 + (0.05 * num(key7_24117))))}; invoke(t46623, NM(199), SITE(29504), t46624, uint32_t(3)); }); }), ((Jmod(num(key7_24117), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2182), Value((0.9 * num(({ const Value t46627 = L2_24096; ({ const Value t46628[] = {Value(((num(key7_24117) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24117))))}; invoke(t46627, NM(239), SITE(29505), t46628, uint32_t(2)); }); }))))}; invoke(t46621, NM(199), SITE(29506), t46622, uint32_t(3)); }); })}; invoke(t46619, NM(198), SITE(29507), t46620, uint32_t(1)); }); }); set(c2_24097, NM(49), t46629, SITE(29508)); t46629; });
(void)({ const Value t46630 = c2_24097; invoke(t46630, NM(143), SITE(29509), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// t 86223
Value f3049(Value q2_26195, Value K_26186, Value U2_26188) { 
return ({ const Value t51264 = K_26186; ({ const Value t51265[] = {({ const Value t51266 = U2_26188; ({ const Value t51267[] = {q2_26195}; invoke(t51266, NM(614), SITE(32287), t51267, uint32_t(1)); }); })}; invoke(t51264, NM(198), SITE(32288), t51265, uint32_t(1)); }); });
}
// farWall 86775
Value f3091(Value B12_26562, double T4_26563, Value kind3_26564, Value sd_26565) { Globals& G = *now_; 
Value q2_26567 = element(made(SHAPE(475), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_26564);
double n3_26568 = (equal(kind3_26564, TX(2091)) ? 3.0 : 9.0);
{ double j_26570 = 0.0;
for (; (j_26570 < n3_26568); (j_26570 = (j_26570 + 1.0))) {
{
double y_26571 = ({ double t52274 = (6.0 + (j_26570 * 13.0)); (t52274 + (5.0 * num(f3092(j_26570, sd_26565)))); }); double x_26572 = (((-T4_26563) / 2.0) + ((T4_26563 * 0.04) * num(f3092((j_26570 + 9.0), sd_26565)))); double W8_26573 = (T4_26563 * (0.5 + (0.5 * num(f3092((j_26570 + 20.0), sd_26565)))));
(void)({ const Value t52275 = B12_26562; ({ const Value t52276[] = {Value((x_26572 + ((T4_26563 - W8_26573) * num(f3092((j_26570 + 30.0), sd_26565))))), Value(y_26571), Value(W8_26573), Value(7.4), ({ const Value t52277 = q2_26567; ({ const Value t52278[] = {Value(function(w3093, "", 1, {}, 2))}; invoke(t52277, NM(41), SITE(32848), t52278, uint32_t(1)); }); }), Value(0.0)}; invoke(t52275, NM(212), SITE(32849), t52276, uint32_t(6)); }); });
(void)({ const Value t52279 = B12_26562; ({ const Value t52280[] = {Value(((x_26572 + ((T4_26563 - W8_26573) * num(f3092((j_26570 + 30.0), sd_26565)))) + 1.0)), Value((((x_26572 + ((T4_26563 - W8_26573) * num(f3092((j_26570 + 30.0), sd_26565)))) + W8_26573) - 1.0)), Value((y_26571 + 1.0)), Value((y_26571 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_26565, Value(j_26570)), Value((equal(kind3_26564, TX(2091)) ? 0.3 : 0.6)), ((Jmod(j_26570, 3.0) == 1.0) ? G.COOL_2520 : G.WARM17_2519)}; invoke(t52279, NM(1585), SITE(32850), t52280, uint32_t(11)); }); });
if (!equal(kind3_26564, TX(1766))) {
(void)({ const Value t52281 = B12_26562; ({ const Value t52282[] = {Value((x_26572 + ((T4_26563 - W8_26573) * num(f3092((j_26570 + 30.0), sd_26565))))), Value((y_26571 - 0.6)), Value(W8_26573), Value(1.9), add(sd_26565, Value(j_26570)), Value(0.5)}; invoke(t52281, NM(25), SITE(32851), t52282, uint32_t(6)); }); });
}
}
} }
{ double i_26575 = 0.0;
for (; (i_26575 < 4.0); (i_26575 = (i_26575 + 1.0))) {
{
double x_26576 = (((-T4_26563) / 2.0) + (T4_26563 * num(f3092((50.0 + i_26575), sd_26565))));
(void)({ const Value t52284 = B12_26562; ({ const Value t52285[] = {listed({listed({Value(x_26576), Value(0.0)}), listed({Value(x_26576), Value(120.0)})}), ({ const Value t52286 = B12_26562; ({ const Value t52287[] = {(truthy(double(i32(i_26575) & i32(1.0))) ? G.COOL_2520 : G.WARM17_2519), Value(0.8), Value(0.3)}; invoke(t52286, NM(81), SITE(32852), t52287, uint32_t(3)); }); }), Value(0.7)}; invoke(t52284, NM(204), SITE(32853), t52285, uint32_t(3)); }); });
}
} }
if (equal(kind3_26564, TX(1766))) {
{ double i_26577 = 0.0;
for (; (i_26577 < 4.0); (i_26577 = (i_26577 + 1.0))) {
(void)({ const Value t52289 = B12_26562; ({ const Value t52290[] = {listed({listed({Value(((-T4_26563) / 2.0)), Value((20.0 + (i_26577 * 26.0)))}), listed({Value((T4_26563 / 2.0)), Value((20.0 + (i_26577 * 26.0)))})}), ({ Value t52291 = G.METAL2_2527; element(t52291, Jmod(i_26577, 3.0)); }), Value(3.0)}; invoke(t52289, NM(204), SITE(32854), t52290, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 86813
Value w3098(const Call& c) { (void)c;   const Value c2_26580 = c.fn->held_()[0];  Value q2_26605 = c[0]; Value i_26606 = c[1]; 
return ({ const Value t52345 = c2_26580; const Value t52346 = element(t52345, (truthy(i_26606) ? TX(89) : TX(90))); ({ const Value t52347[] = {element(q2_26605, 0.0), element(q2_26605, 1.0)}; call(t52346, t52345, t52347, uint32_t(2)); }); });
}
// boardFace 88297
Value f3215(Value B12_27472, Value w_27473, Value q2_27474, Value S37_27475, Value i_27476, Value k_27477, Value time_27478) { Globals& G = *now_; 
(void)({ const Value t54153 = G.PANEL_2663; const Value t54154 = element(t54153, k_27477); ({ const Value t54155[] = {B12_27472, Value(12.0), Value(G.H3_2644), i_27476}; call(t54154, t54153, t54155, uint32_t(4)); }); });
(void)({ const Value t54156[] = {B12_27472, Value(function(w3216, "", 1, {w_27473, time_27478, q2_27474, S37_27475, i_27476, k_27477}, 2))}; call(G.onto3_2673, undefined, t54156, uint32_t(2)); });
return undefined;
}
// r 89459
Value w3253(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27754 = c.fn->held_()[0];  Value n3_27777 = c[0]; Value q2_27778 = c[1]; 
return ({ const Value t54841[] = {({ const Value t54842 = get(o_27754, NM(1), SITE(34494)); truthy(t54842) ? t54842 : Value(5.0); }), q2_27778, n3_27777}; call(G.hash_29, undefined, t54841, uint32_t(3)); });
}
// rock 89897
Value f3265(Value K_27864, Value x_27865, double y_27866, double R3_27867, Value sd_27868, double a2_27869, Value col_27870, Value ink_27871) { Globals& G = *now_; 
const Value t55039 = K_27864; needObject(t55039); Value c2_27872 = get(t55039, NM(110), SITE(34616)); Value css11_27873 = get(t55039, NM(198), SITE(34617)); Value mixc14_27874 = get(t55039, NM(199), SITE(34618)); Value L2_27875 = get(t55039, NM(154), SITE(34619)); Value l_27876 = ({ const Value t55040[] = {sd_27868, Value(9.0), Value(1.0)}; call(G.pts_2757, undefined, t55040, uint32_t(3)); }); double C4_27877 = std::cos(a2_27869); double S37_27878 = std::sin(a2_27869); Value q2_27879 = ({ const Value t55041 = l_27876; ({ const Value t55042[] = {Value(function(w3266, "", 1, {x_27865, Value(C4_27877), Value(S37_27878), Value(R3_27867), Value(y_27866)}, 2))}; invoke(t55041, NM(41), SITE(34620), t55042, uint32_t(1)); }); });
(void)({ const Value t55043 = c2_27872; invoke(t55043, NM(141), SITE(34621), nullptr, uint32_t(0)); });
(void)({ const Value t55044 = q2_27879; ({ const Value t55045[] = {Value(function(w3267, "", 2, {c2_27872}, 2))}; invoke(t55044, NM(12), SITE(34622), t55045, uint32_t(1)); }); });
(void)({ const Value t55046 = c2_27872; invoke(t55046, NM(146), SITE(34623), nullptr, uint32_t(0)); });
(void)({ const Value t55048 = ({ const Value t55047[] = {col_27870}; call(css11_27873, undefined, t55047, uint32_t(1)); }); set(c2_27872, NM(49), t55048, SITE(34624)); t55048; });
(void)({ const Value t55049 = c2_27872; invoke(t55049, NM(143), SITE(34625), nullptr, uint32_t(0)); });
if ((R3_27867 > 3.0)) {
{
(void)({ const Value t55050 = c2_27872; invoke(t55050, NM(54), SITE(34626), nullptr, uint32_t(0)); });
(void)({ const Value t55051 = c2_27872; invoke(t55051, NM(262), SITE(34627), nullptr, uint32_t(0)); });
Value s2_27884 = ({ const Value t55052 = get(L2_27875, NM(91), SITE(34628)); truthy(t55052) ? t55052 : Value(0.5); });
(void)({ const Value t55053 = c2_27872; invoke(t55053, NM(141), SITE(34629), nullptr, uint32_t(0)); });
(void)({ const Value t55054 = c2_27872; ({ const Value t55055[] = {Value((num(x_27865) - ((num(s2_27884) * R3_27867) * 0.9))), Value((y_27866 + (R3_27867 * 0.55))), Value((R3_27867 * 1.05)), Value((R3_27867 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t55054, NM(142), SITE(34630), t55055, uint32_t(7)); }); });
(void)({ const Value t55058 = ({ const Value t55056[] = {({ const Value t55057[] = {col_27870, G.BLACK19_2727, Value(0.6)}; call(mixc14_27874, undefined, t55057, uint32_t(3)); }), Value(0.62)}; call(css11_27873, undefined, t55056, uint32_t(2)); }); set(c2_27872, NM(49), t55058, SITE(34631)); t55058; });
(void)({ const Value t55059 = c2_27872; invoke(t55059, NM(143), SITE(34632), nullptr, uint32_t(0)); });
if ((R3_27867 > 9.0)) {
{
(void)({ const Value t55062 = ({ const Value t55060[] = {({ const Value t55061[] = {col_27870, G.BLACK19_2727, Value(0.5)}; call(mixc14_27874, undefined, t55061, uint32_t(3)); }), Value(0.6)}; call(css11_27873, undefined, t55060, uint32_t(2)); }); set(c2_27872, NM(140), t55062, SITE(34633)); t55062; });
(void)({ const double t55063 = 0.8; set(c2_27872, NM(144), Value(t55063), SITE(34634)); t55063; });
{ double e_27885 = 0.0;
for (; (e_27885 < 4.0); (e_27885 = (e_27885 + 1.0))) {
{
double u_27886 = ((num(({ const Value t55065[] = {sd_27868, Value(e_27885), Value(5.0)}; call(G.hash_29, undefined, t55065, uint32_t(3)); })) - 0.5) * 1.1); double v_27887 = ((num(({ const Value t55066[] = {sd_27868, Value(e_27885), Value(6.0)}; call(G.hash_29, undefined, t55066, uint32_t(3)); })) - 0.5) * 1.1); double r_27888 = ((0.08 + (0.12 * num(({ const Value t55067[] = {sd_27868, Value(e_27885), Value(7.0)}; call(G.hash_29, undefined, t55067, uint32_t(3)); })))) * R3_27867);
(void)({ const Value t55068 = c2_27872; invoke(t55068, NM(141), SITE(34635), nullptr, uint32_t(0)); });
(void)({ const Value t55069 = c2_27872; ({ const Value t55070[] = {add(x_27865, Value((((u_27886 * C4_27877) - (v_27887 * S37_27878)) * R3_27867))), Value((y_27866 + (((u_27886 * S37_27878) + (v_27887 * C4_27877)) * R3_27867))), Value(r_27888), Value((r_27888 * 0.8)), Value(a2_27869), Value(0.0), Value(G.TAU51_2724)}; invoke(t55069, NM(142), SITE(34636), t55070, uint32_t(7)); }); });
(void)({ const Value t55071 = c2_27872; invoke(t55071, NM(145), SITE(34637), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t55072 = c2_27872; invoke(t55072, NM(61), SITE(34638), nullptr, uint32_t(0)); });
(void)({ const Value t55073 = c2_27872; invoke(t55073, NM(141), SITE(34639), nullptr, uint32_t(0)); });
(void)({ const Value t55074 = q2_27879; ({ const Value t55075[] = {Value(function(w3268, "", 2, {c2_27872}, 2))}; invoke(t55074, NM(12), SITE(34640), t55075, uint32_t(1)); }); });
(void)({ const Value t55076 = c2_27872; invoke(t55076, NM(146), SITE(34641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55077 = ink_27871; set(c2_27872, NM(140), t55077, SITE(34642)); t55077; });
(void)({ const double t55078 = 0.8; set(c2_27872, NM(144), Value(t55078), SITE(34643)); t55078; });
(void)({ const Value t55079 = c2_27872; invoke(t55079, NM(145), SITE(34644), nullptr, uint32_t(0)); });
return undefined;
}
// function 91302
Value w3322(const Call& c) { (void)c;     Value q2_28302 = c[0]; 
return ({ const Value t55919 = get(q2_28302, NM(1536), SITE(35146)); truthy(t55919) ? t55919 : Value(0.0); });
}
// half5 91611
Value f3342(double h4_28488) { Globals& G = *now_; 
return ((h4_28488 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_28488 / 145.0)), 1.7)) + 11.0)) : ((h4_28488 < 250.0) ? ({ const Value t56278[] = {Value(9.0), Value(3.6), Value(((h4_28488 - 145.0) / 105.0))}; call(G.mix_26, undefined, t56278, uint32_t(3)); }) : ({ const Value t56279[] = {Value(2.6), Value(0.8), Value(((h4_28488 - 250.0) / 83.0))}; call(G.mix_26, undefined, t56279, uint32_t(3)); })));
}
// greenboard 92205
Value f3410(Value K_28916, Value P14_28917, double a2_28918, double b_28919, double w_28920, double h4_28921, double X_28922, Value two6_28923) { Globals& G = *now_; if (missing(two6_28923)) two6_28923 = Value(false); 
Value f3_28924 = ({ const Value t57447[] = {K_28916}; call(G.near6_2075, undefined, t57447, uint32_t(1)); }); Value q2_28925 = ({ const Value t57448[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_28924, undefined, t57448, uint32_t(1)); }); double k_28926 = std::fabs(Jround((X_28922 / 119.0))); Value ink_28927 = ({ const Value t57449 = K_28916; ({ const Value t57450[] = {({ const Value t57451 = K_28916; ({ const Value t57452[] = {({ const Value t57453 = get(K_28916, NM(154), SITE(35872)); ({ const Value t57454[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t57453, NM(237), SITE(35873), t57454, uint32_t(1)); }); }), G.WHITE23_2781, Value((0.5 * num(({ const Value t57455[] = {K_28916}; call(G.eve3_2801, undefined, t57455, uint32_t(1)); }))))}; invoke(t57451, NM(199), SITE(35874), t57452, uint32_t(3)); }); }), Value(0.97)}; invoke(t57449, NM(198), SITE(35875), t57450, uint32_t(2)); }); });
(void)({ const Value t57456 = P14_28917; ({ const Value t57457[] = {Value(a2_28918), Value(b_28919), Value(w_28920), Value(h4_28921), q2_28925}; invoke(t57456, NM(212), SITE(35876), t57457, uint32_t(5)); }); });
(void)({ const Value t57458 = P14_28917; ({ const Value t57459[] = {listed({listed({listed({Value((a2_28918 + 0.12)), Value((b_28919 + 0.12))}), listed({Value(((a2_28918 + w_28920) - 0.12)), Value((b_28919 + 0.12))}), listed({Value(((a2_28918 + w_28920) - 0.12)), Value(((b_28919 + h4_28921) - 0.12))}), listed({Value((a2_28918 + 0.12)), Value(((b_28919 + h4_28921) - 0.12))}), listed({Value((a2_28918 + 0.12)), Value((b_28919 + 0.12))})})}), ink_28927, Value(Jmax(0.8, (0.05 * num(get(P14_28917, NM(200), SITE(35877))))))}; invoke(t57458, NM(213), SITE(35878), t57459, uint32_t(3)); }); });
Value n3_28928 = element(G.EXITS_2887, Jmod(k_28926, 12.0));
(void)({ const Value t57460 = P14_28917; ({ const Value t57461[] = {n3_28928, Value((a2_28918 + (w_28920 * 0.56))), Value((b_28919 + (h4_28921 * (truthy(two6_28923) ? 0.56 : 0.42)))), Value(Jmin((h4_28921 * 0.4), ((w_28920 * 0.62) / num(lengthOf(n3_28928, SITE(35879)))))), ink_28927}; invoke(t57460, NM(60), SITE(35880), t57461, uint32_t(5)); }); });
if (truthy(two6_28923)) {
(void)({ const Value t57462 = P14_28917; ({ const Value t57463[] = {element(G.EXITS_2887, Jmod((k_28926 + 5.0), 12.0)), Value((a2_28918 + (w_28920 * 0.56))), Value((b_28919 + (h4_28921 * 0.14))), Value(Jmin((h4_28921 * 0.3), ((w_28920 * 0.5) / 3.0))), ink_28927}; invoke(t57462, NM(60), SITE(35881), t57463, uint32_t(5)); }); });
}
(void)({ const Value t57464 = P14_28917; ({ const Value t57465[] = {Value((a2_28918 + 0.3)), Value((b_28919 + (h4_28921 * 0.62))), Value((w_28920 * 0.16)), Value((h4_28921 * 0.24)), ({ const Value t57466 = K_28916; ({ const Value t57467[] = {({ const Value t57468 = get(K_28916, NM(154), SITE(35882)); ({ const Value t57469[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t57468, NM(237), SITE(35883), t57469, uint32_t(1)); }); })}; invoke(t57466, NM(198), SITE(35884), t57467, uint32_t(1)); }); })}; invoke(t57464, NM(212), SITE(35885), t57465, uint32_t(5)); }); });
(void)({ const Value t57470 = P14_28917; ({ const Value t57471[] = {Value(toStr(Value((Jmod(k_28926, 28.0) + 1.0)))), Value(((a2_28918 + 0.3) + (w_28920 * 0.08))), Value((b_28919 + (h4_28921 * 0.66))), Value((h4_28921 * 0.18)), ({ const Value t57472 = K_28916; ({ const Value t57473[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t57472, NM(198), SITE(35886), t57473, uint32_t(1)); }); })}; invoke(t57470, NM(60), SITE(35887), t57471, uint32_t(5)); }); });
(void)({ const Value t57474 = P14_28917; ({ const Value t57475[] = {listed({listed({Value((a2_28918 + (w_28920 * 0.1))), Value((b_28919 + (h4_28921 * 0.14)))}), listed({Value((a2_28918 + (w_28920 * 0.1))), Value((b_28919 + (h4_28921 * 0.34)))}), listed({Value((a2_28918 + (w_28920 * 0.06))), Value((b_28919 + (h4_28921 * 0.34)))}), listed({Value((a2_28918 + (w_28920 * 0.12))), Value((b_28919 + (h4_28921 * 0.5)))}), listed({Value((a2_28918 + (w_28920 * 0.18))), Value((b_28919 + (h4_28921 * 0.34)))}), listed({Value((a2_28918 + (w_28920 * 0.14))), Value((b_28919 + (h4_28921 * 0.34)))}), listed({Value((a2_28918 + (w_28920 * 0.14))), Value((b_28919 + (h4_28921 * 0.14)))})}), ink_28927, Value(false)}; invoke(t57474, NM(211), SITE(35888), t57475, uint32_t(3)); }); });
return undefined;
}
// function 92255
Value w3416(const Call& c) { (void)c;     Value q2_28967 = c[0]; 
return Value(equal(({ Value t57638; t57638 = ({ const Value t57639 = q2_28967; if (t57639.none()) goto L57637; get(t57639, NM(70), SITE(35970)); }); L57637: t57638; }), TX(2191)));
}
// sh3 97716
Value f3609(Value c2_30454, double k_30455) { 
return listed({Value((num(element(c2_30454, 0.0)) * k_30455)), Value((num(element(c2_30454, 1.0)) * k_30455)), Value((num(element(c2_30454, 2.0)) * k_30455))});
}
// mouths 98391
Value f3633(Value sc_30619, Value L2_30620, Value out8_30621) { Globals& G = *now_; 
Value w_30622 = get(sc_30619, NM(30), SITE(37816));
for (Walk t61327(({ const Value t61328[] = {w_30622, ({ Value t61329 = get(out8_30621, NM(64), SITE(37817)); add(t61329, Value((num(get(out8_30621, NM(11), SITE(37818))) / 2.0))); })}; call(G.near9_3094, undefined, t61328, uint32_t(2)); })); t61327.next();) { Value t_30623 = t61327.now();
for (Walk t61330(listed({listed({get(t_30623, NM(64), SITE(37819)), Value(1.0)}), listed({get(t_30623, NM(65), SITE(37820)), Value((-1.0))})})); t61330.next();) { const Value t61331 = listOf(t61330.now()); Value m3_30624 = element(t61331, 0.0); Value dir_30625 = element(t61331, 1.0);
if ((less(m3_30624, get(out8_30621, NM(64), SITE(37821)), 3) && less(m3_30624, ({ Value t61332 = get(out8_30621, NM(64), SITE(37822)); add(t61332, get(out8_30621, NM(11), SITE(37823))); }), 0))) {
(void)f3634(sc_30619, L2_30620, out8_30621, t_30623, m3_30624, dir_30625);
}
}
}
return undefined;
}
// function 102245
Value w3809(const Call& c) { (void)c;     Value y_31824 = c[0]; Value i_31825 = c[1]; Value l_31826 = c[2]; 
return Value((!truthy(i_31825) || ((num(y_31824) - num(element(l_31826, (num(i_31825) - 1.0)))) > 0.12)));
}
// uv 102300
Value f3828(Value t_31921, double y2_31922, Value w2_31923, Value U2_31765, double xs_31897, Value tube7_31896, Value card3_31754, double W8_31763, double T4_31764) { 
double k_31924 = (std::fabs((Jmod((Jmod(((num(t_31921) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_31924 = (-k_31924));
return f3801(Value((xs_31897 + (((truthy(tube7_31896) ? ((-0.04) + (0.15 * k_31924)) : ((0.97 * k_31924) * 0.5)) * 2.0) * num(w2_31923)))), Value(y2_31922), card3_31754, W8_31763, T4_31764);
}
// e 102890
Value f3933(Value x_32505, Value g_32488, Value P14_32469, Value mid6_32485) { 
return listed({({ Value t64524 = element(g_32488, 0.0); add(t64524, Value(({ Value t64523 = element(get(P14_32469, NM(1687), SITE(40151)), 0.0); (num(t64523) * (num(x_32505) - num(mid6_32485))); }))); }), ({ Value t64526 = element(g_32488, 2.0); add(t64526, Value(({ Value t64525 = element(get(P14_32469, NM(1687), SITE(40152)), 1.0); (num(t64525) * (num(x_32505) - num(mid6_32485))); }))); })});
}
// function 103850
Value w3997(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_32923 = c.fn->held_()[0];  Value v_32948 = c[0]; 
return ({ const Value t65392[] = {add(v_32948, Value((0.25 * num(({ const Value t65393 = get(get(get(A3_32923, NM(968), SITE(40629)), NM(154), SITE(40630)), NM(189), SITE(40631)); truthy(t65393) ? t65393 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t65392, uint32_t(3)); });
}
// add10 106448
Value f4114(double i_33610, Value w_33611, Value d_33612, Value n3_33613, Value p_33614, Value more7_33615, double least_33616, Value one7_33530, Value D9_33518) { if (missing(more7_33615)) more7_33615 = one7_33530; if (missing(least_33616)) least_33616 = 0.16; 
if ((less(w_33611, Value(0.01), 0) || less(element(D9_33518, (i_33610 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_33617 = (f4102(Value(i_33610), p_33614, Value(least_33616), D9_33518) * num(w_33611));
if ((k_33617 < 0.01)) {
return undefined;
}
double x_33618 = (num(element(element(d_33612, 0.0), n3_33613)) * k_33617); double y_33619 = (num(element(element(d_33612, 1.0), n3_33613)) * k_33617); double z_33620 = (num(element(element(d_33612, 2.0), n3_33613)) * k_33617);
{ double e_33621 = 0.0;
for (; ({ double t66321 = e_33621; less(Value(t66321), lengthOf(more7_33615, SITE(41213)), 0); }); (e_33621 = (e_33621 + 1.0))) {
{
Value o_33622 = add(Value(i_33610), element(more7_33615, e_33621));
(void)({ const Value t66322 = D9_33518; const Value t66323 = o_33622; const Value t66324 = element(t66322, t66323); const Value t66325 = add(t66324, Value(x_33618)); put(t66322, t66323, t66325); t66325; });
(void)({ const Value t66326 = D9_33518; const Value t66327 = add(o_33622, Value(1.0)); const Value t66328 = element(t66326, t66327); const Value t66329 = add(t66328, Value(y_33619)); put(t66326, t66327, t66329); t66329; });
(void)({ const Value t66330 = D9_33518; const Value t66331 = add(o_33622, Value(2.0)); const Value t66332 = element(t66330, t66331); const Value t66333 = add(t66332, Value(z_33620)); put(t66330, t66331, t66333); t66333; });
}
} }
return undefined;
}
// function 106583
Value w4140(const Call& c) { (void)c;   const Value K_33723 = c.fn->held_()[0]; const Value k_33749 = c.fn->held_()[1];  Value X_33751 = c[0]; 
return Value(((num(add(X_33751, Value((num(get(K_33723, NM(11), SITE(41275))) / 2.0)))) * 100.0) * num(k_33749)));
}
// out8 106647
Value f4152(Value q2_33809, Value sec6_33805) { 
return add(add(TX(1625), ({ const Value t66457 = ({ const Value t66455 = ({ Arr* t66448 = array(2); spread(t66448, ({ const Value t66449 = sec6_33805; ({ const Value t66450[] = {Value(function(w4153, "", 1, {}, 2))}; invoke(t66449, NM(41), SITE(41305), t66450, uint32_t(1)); }); })); spread(t66448, ({ const Value t66453 = ({ const Value t66452 = ({ const Value t66451 = sec6_33805; invoke(t66451, NM(197), SITE(41306), nullptr, uint32_t(0)); }); invoke(t66452, NM(187), SITE(41307), nullptr, uint32_t(0)); }); ({ const Value t66454[] = {Value(function(w4154, "", 1, {}, 2))}; invoke(t66453, NM(41), SITE(41308), t66454, uint32_t(1)); }); })); Value{t66448}; }); ({ const Value t66456[] = {Value(function(w4155, "", 1, {}, 2))}; invoke(t66455, NM(41), SITE(41309), t66456, uint32_t(1)); }); }); ({ const Value t66458[] = {TX(2426)}; invoke(t66457, NM(42), SITE(41310), t66458, uint32_t(1)); }); })), TX(2427));
}
// d 107031
double f4228(Value z_34221, Value skin3_34062, Value O2_34039, Value len_33829, Box* topH_33862, Value base9_34041, Value roof4_34042, Value E2_33818, Value bay4_34043) { 
const Value t67474 = listOf(f4194(z_34221, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818, bay4_34043)); Value t_34222 = element(t67474, 0.0); Value b_34223 = element(t67474, 1.0);
return ({ double t67475 = (num(t_34222) - Jmin(3.2, ((num(t_34222) - num(b_34223)) * 0.25))); Jmin(t67475, num(get(skin3_34062, NM(38), SITE(41835)))); });
}
// function 107218
Value w4266(const Call& c) { (void)c;   const Value roof4_34042 = c.fn->held_()[0]; const double H6_34465 = num(c.fn->held_()[1]); Box* run9_34466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_34452 = c.fn->held_()[3]; const double dz_34456 = num(c.fn->held_()[4]); Box* best2_34467 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_34468 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_34475 = c[0]; Value i_34476 = c[1]; 
(void)(run9_34466->v = (truthy(({ const Value t67594 = ({ const Value t67593 = t_34475; !truthy(t67593) ? t67593 : Value(less(t_34475, add(roof4_34042, Value(((H6_34465 - num(roof4_34042)) * 0.55))), 1)); }); !truthy(t67594) ? t67594 : Value((!truthy(run9_34466->v) || (std::fabs((num(t_34475) - num(element(top2_34452, (num(i_34476) - 1.0))))) < 9.0))); })) ? add(run9_34466->v, Value(dz_34456)) : Value(0.0)));
if (({ Value t67595 = run9_34466->v; less(t67595, best2_34467->v, 1); })) {
{
(void)(best2_34467->v = run9_34466->v);
(void)(end_34468->v = i_34476);
}
}
return undefined;
}
// free 107302
Value w4295(const Call& c) { (void)c;   const Value gl_33816 = c.fn->held_()[0]; const Value tex2_33868 = c.fn->held_()[1];   
(void)({ const Value t67655 = gl_33816; ({ const Value t67656[] = {tex2_33868}; invoke(t67655, NM(908), SITE(41912), t67656, uint32_t(1)); }); });
return undefined;
}
// restOf 143602
Value f4624(Value c2_36301, Box* round53_35963, Box* HANDS2_35931) { Globals& G = *now_; 
Value l_36302 = ({ const Value t71438 = get(({ Value t71437 = G.KITS_163; element(t71437, get(get(c2_36301, NM(428), SITE(44362)), NM(117), SITE(44363))); }), NM(602), SITE(44364)); ({ const Value t71439[] = {Value(function(w4625, "", 1, {c2_36301}, 2))}; invoke(t71438, NM(4), SITE(44365), t71439, uint32_t(1)); }); });
return made(SHAPE(701), {({ const Value t71440[] = {({ const Value t71441 = l_36302; ({ const Value t71442[] = {Value(function(w4626, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0)}, 2)), Value(0.0)}; invoke(t71441, NM(478), SITE(44366), t71442, uint32_t(2)); }); })}; call(round53_35963->v, undefined, t71440, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t71443 = l_36302; ({ const Value t71444[] = {Value(function(w4627, "", 2, {}, 2)), Value(0.0)}; invoke(t71443, NM(478), SITE(44367), t71444, uint32_t(2)); }); })) / 8.0))))});
}
// function 143908
Value w4654(const Call& c) { (void)c;     Value y_36357 = c[0]; 
return get(y_36357, NM(619), SITE(44533));
}
// function 144016
Value w4658(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36372 = c.fn->held_()[0]; Box* n3_36369 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_36367 = c.fn->held_()[2]; const Value l_36368 = c.fn->held_()[3]; const Value s2_36366 = c.fn->held_()[4];  Value __36373 = c[0]; Value k_36374 = c[1]; 
Value w_36375 = get(element(G.CLASSES_4370, c2_36372), NM(889), SITE(44559)); double m3_36376 = ({ const double t71631 = num(n3_36369->v); n3_36369->v = Value((t71631 + 1.0)); t71631; });
return made(SHAPE(716), {glue({element(f3_36367, Jmod(m3_36376, 30.0)), TX(190), element(l_36368, Jmod((m3_36376 + (11.0 * std::floor((m3_36376 / 30.0)))), 30.0))}), ({ Value t71632 = element(G.LOCALCARS_4392, c2_36372); element(t71632, Jmod(num(k_36374), num(lengthOf(element(G.LOCALCARS_4392, c2_36372), SITE(44560))))); }), ({ const Value t71633[] = {Value(({ Value t71635 = get(w_36375, NM(1449), SITE(44561)); (num(t71635) * num(({ const Value t71634[] = {s2_36366, Value(0.6), Value(1.5)}; call(G.between5_4339, undefined, t71634, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t71633, uint32_t(1)); }), ({ const Value t71636[] = {Value(({ Value t71638 = get(w_36375, NM(1948), SITE(44562)); (num(t71638) * num(({ const Value t71637[] = {s2_36366, Value(0.8), Value(1.3)}; call(G.between5_4339, undefined, t71637, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t71636, uint32_t(1)); }), ({ const Value t71639[] = {Value(({ Value t71641 = get(w_36375, NM(182), SITE(44563)); (num(t71641) * num(({ const Value t71640[] = {s2_36366, Value(0.75), Value(1.4)}; call(G.between5_4339, undefined, t71640, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t71639, uint32_t(1)); }), ({ const Value t71642[] = {({ const Value t71643[] = {s2_36366, Value(0.99), Value(1.04)}; call(G.between5_4339, undefined, t71643, uint32_t(3)); })}; call(G.r3_4331, undefined, t71642, uint32_t(1)); }), Value(0.01)});
}
// function 145786
Value w4766(const Call& c) { (void)c;     Value x_36771 = c[0]; 
return get(x_36771, NM(97), SITE(45815));
}
// function 147577
Value w4919(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37333 = c[0]; 
return ({ const Value t75006[] = {p2_37333, ({ const Value t75007 = get(s2_37276, NM(212), SITE(47622)); truthy(t75007) ? t75007 : TX(3580); })}; call(G.box4_1381, undefined, t75006, uint32_t(2)); });
}
// function 148516
Value w5000(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37592 = c.fn->held_()[0];  Value p2_37598 = c[0]; 
return ({ const Value t75555[] = {p2_37598, made(SHAPE(815), {Value(less(t_37592, Value(1.0), 1))})}; call(G.pan_1392, undefined, t75555, uint32_t(2)); });
}
// function 149741
Value w5100(const Call& c) { (void)c;   const Value R3_37960 = c.fn->held_()[0];  Value q2_37988 = c[0]; 
return Value((num(q2_37988) * (0.86 + (0.28 * num(call(R3_37960, undefined, nullptr, uint32_t(0)))))));
}
// function 149837
Value w5118(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38034 = c[0]; 
(void)({ const Value t76650 = p2_38034; ({ const Value t76651[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t76650, NM(289), SITE(48575), t76651, uint32_t(3)); }); });
(void)({ const Value t76652 = p2_38034; ({ const Value t76653[] = {TX(3867), ({ const Value t76654 = p2_38034; ({ const Value t76655[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t76656[] = {TX(3868)}; call(dim10_37963, undefined, t76656, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t76657[] = {TX(3869)}; call(dim10_37963, undefined, t76657, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t76658[] = {TX(3726)}; call(dim10_37963, undefined, t76658, uint32_t(1)); })})}; invoke(t76654, NM(201), SITE(48576), t76655, uint32_t(7)); }); })}; invoke(t76652, NM(766), SITE(48577), t76653, uint32_t(2)); }); });
(void)({ const Value t76659 = p2_38034; ({ const Value t76660[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t76661[] = {TX(1679)}; call(dim10_37963, undefined, t76661, uint32_t(1)); })}; invoke(t76659, NM(108), SITE(48578), t76660, uint32_t(5)); }); });
return undefined;
}
// function 152231
Value w5383(const Call& c) { (void)c;   const Value d_38782 = c.fn->held_()[0]; const Value G15_38784 = c.fn->held_()[1]; const Value v_38785 = c.fn->held_()[2]; const Value m3_38787 = c.fn->held_()[3]; const Value t_38795 = c.fn->held_()[4]; const Value run9_38796 = c.fn->held_()[5]; const double c22_38790 = num(c.fn->held_()[6]); const Value X_38788 = c.fn->held_()[7];  Value p_38799 = c[0]; 
if (equal(get(d_38782, NM(117), SITE(49700)), TX(2500))) {
(void)({ const Value t78619 = p_38799; ({ const Value t78620[] = {Value((num(get(G15_38784, NM(514), SITE(49701))) - 0.32)), Value(0.0), Value(function(w5384, "", 1, {}, 2))}; invoke(t78619, NM(410), SITE(49702), t78620, uint32_t(3)); }); });
}
if (truthy(v_38785)) {
{
(void)({ const Value t78621 = p_38799; ({ const Value t78622[] = {element(m3_38787, 0.0), element(m3_38787, 1.0), Value(function(w5385, "", 1, {}, 2)), Value(({ double t78623 = (0.05 * std::sin((num(t_38795) * 1.7))); (t78623 + (truthy(run9_38796) ? (0.04 * std::sin((num(t_38795) * 41.0))) : 0.0)); }))}; invoke(t78621, NM(410), SITE(49703), t78622, uint32_t(4)); }); });
}
} else {
if (equal(get(d_38782, NM(117), SITE(49704)), TX(4139))) {
(void)({ const Value t78624 = p_38799; ({ const Value t78625[] = {Value((num(get(G15_38784, NM(110), SITE(49705))) - 0.02)), Value(0.92), Value(function(w5386, "", 1, {}, 2))}; invoke(t78624, NM(410), SITE(49706), t78625, uint32_t(3)); }); });
} else {
{
(void)({ const Value t78626 = p_38799; ({ const Value t78627[] = {Value((num(get(G15_38784, NM(110), SITE(49707))) - 0.02)), Value(0.9), Value(function(w5387, "", 1, {}, 2))}; invoke(t78626, NM(410), SITE(49708), t78627, uint32_t(3)); }); });
if (less(t_38795, Value(c22_38790), 1)) {
(void)({ const Value t78628 = p_38799; ({ const Value t78629[] = {Value((num(add(X_38788, Value(0.7))) - 0.3)), Value(1.24), Value(function(w5388, "", 1, {}, 2))}; invoke(t78628, NM(410), SITE(49709), t78629, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t78630 = p_38799; ({ const Value t78631[] = {listed({listed({Value((num(get(G15_38784, NM(512), SITE(49710))) - 0.02)), Value(0.52)}), listed({Value((num(get(G15_38784, NM(512), SITE(49711))) - 0.1)), Value(0.6)}), listed({Value((num(get(G15_38784, NM(512), SITE(49712))) - 0.16)), Value(0.56)})}), TX(4196), Value(0.0)}; invoke(t78630, NM(584), SITE(49713), t78631, uint32_t(3)); }); });
return undefined;
}
// function 152354
Value w5405(const Call& c) { (void)c;   const double dy_38865 = num(c.fn->held_()[0]); const Value run9_38870 = c.fn->held_()[1]; const Value G15_38855 = c.fn->held_()[2]; const Value drip2_38864 = c.fn->held_()[3]; const Value deep4_38872 = c.fn->held_()[4]; const Value lit6_38873 = c.fn->held_()[5];  Value p_38889 = c[0]; 
for (Walk t78787(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t78787.next();) { const Value t78788 = listOf(t78787.now()); Value dx_38890 = element(t78788, 0.0); Value l_38891 = element(t78788, 1.0); Value w_38892 = element(t78788, 2.0);
{
double y_38893 = (dy_38865 - ({ double t78789 = (num(l_38891) * num(run9_38870)); (t78789 * (truthy(get(G15_38855, NM(1114), SITE(49833))) ? 0.36 : 1.0)); }));
(void)({ const Value t78790 = p_38889; ({ const Value t78791[] = {listed({listed({add(drip2_38864, dx_38890), Value(dy_38865)}), listed({add(drip2_38864, dx_38890), Value(y_38893)})}), deep4_38872, w_38892}; invoke(t78790, NM(168), SITE(49834), t78791, uint32_t(3)); }); });
(void)({ const Value t78792 = p_38889; ({ const Value t78793[] = {add(drip2_38864, dx_38890), Value(y_38893), Value((num(w_38892) * 0.95)), deep4_38872, Value(0.0)}; invoke(t78792, NM(94), SITE(49835), t78793, uint32_t(5)); }); });
(void)({ const Value t78794 = p_38889; ({ const Value t78795[] = {Value(({ Value t78796 = add(drip2_38864, dx_38890); (num(t78796) - (num(w_38892) * 0.3)); })), Value((y_38893 + (num(w_38892) * 0.2))), Value((num(w_38892) * 0.3)), lit6_38873, Value(0.0)}; invoke(t78794, NM(94), SITE(49836), t78795, uint32_t(5)); }); });
}
}
return undefined;
}
// engineOut 152630
Value f5459(Value c2_39122) { Globals& G = *now_; 
const Value t79229 = c2_39122; needObject(t79229); Value G15_39123 = get(t79229, NM(404), SITE(50070));
if (truthy(({ const Value t79230 = get(G15_39123, NM(2062), SITE(50071)); !truthy(t79230) ? t79230 : Value(!equal(get(G15_39123, NM(9), SITE(50072)), TX(1275))); }))) {
return f5462(c2_39122, TX(1100));
}
double y02_39124 = (equal(get(G15_39123, NM(9), SITE(50073)), TX(1275)) ? 0.7 : 0.24); Value clear2_39125 = add(get(G15_39123, NM(2074), SITE(50074)), Value(0.12)); const Value t79232 = ({ const Value t79231[] = {G15_39123}; call(G.arch3_4840, undefined, t79231, uint32_t(1)); }); needObject(t79232); Value d_39126 = get(t79232, NM(766), SITE(50075)); Value i_39127 = get(G15_39123, NM(92), SITE(50076));
return made(SHAPE(805), {TX(1100), listed({({ Value t79233 = get(G15_39123, NM(1842), SITE(50077)); add(t79233, Value((num(d_39126) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_39122, NM(889), SITE(50078)), TX(1100)})}), ({ Arr* t79234 = array(3); t79234->push(listed({Value(0.3), TX(4258), Value((-4.0))})); spread(t79234, ({ const Value t79235[] = {({ const Value t79236[] = {Value(0.0), Value(2.5)}; call(G.strokes_4610, undefined, t79236, uint32_t(2)); }), TX(197)}; call(G.cue_4613, undefined, t79235, uint32_t(2)); })); t79234->push(listed({Value(2.97), TX(3684), Value(0.0), Value(0.5), Value(4.24)})); Value{t79234}; }), Value(function(w5460, "at", 1, {Value(y02_39124), clear2_39125, c2_39122, G15_39123, d_39126, i_39127}, 0))});
}
Value w5459(const Call& c) { (void)c;  return Value(f5459(c[0])); }
// function 152643
Value w5461(const Call& c) { (void)c;   const Value h4_39131 = c.fn->held_()[0]; const Value i_39127 = c.fn->held_()[1]; const double swing3_39132 = num(c.fn->held_()[2]); const Value c2_39122 = c.fn->held_()[3];  Value p_39134 = c[0]; 
return ({ const Value t79250 = h4_39131; ({ const Value t79251[] = {p_39134, i_39127, made(SHAPE(832), {Value(swing3_39132), ({ const bool t79252 = equal(get(c2_39122, NM(889), SITE(50084)), TX(2730)); !t79252 ? Value(t79252) : Value(0.0); })})}; invoke(t79250, NM(279), SITE(50085), t79251, uint32_t(3)); }); });
}
// function 161579
Value w5688(const Call& c) { Globals& G = *now_; (void)c;     Value k_40036 = c[0]; 
return listed({k_40036, element(get(G.S36_5175, NM(2217), SITE(51723)), k_40036)});
}
// stop 170
Value w5762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(53068)))) {
return undefined;
}
Value t_40205 = call(G.now_7, undefined, nullptr, uint32_t(0)); double own8_40206 = (num(t_40205) - num(get(self, NM(1119), SITE(53069))));
(void)({ const Value t82370 = get(self, NM(74), SITE(53070)); ({ const Value t82371[] = {Value(own8_40206)}; invoke(t82370, NM(5), SITE(53071), t82371, uint32_t(1)); }); });
for (Keys t82372(get(self, NM(584), SITE(53072))); t82372.next();) { Value k_40209 = t82372.now();
{
Value e_40210 = ({ const Value t82374 = get(self, NM(511), SITE(53073)); const Value t82375 = k_40209; Value t82373 = element(t82374, t82375); if (!truthy(t82373)) { t82373 = listed({Value(0.0), Value(0.0)}); put(t82374, t82375, t82373); } t82373; });
(void)({ const Value t82376 = e_40210; const Value t82377 = Value(0.0); const Value t82378 = element(t82376, t82377); const Value t82379 = add(t82378, element(get(self, NM(584), SITE(53074)), k_40209)); put(t82376, t82377, t82379); t82379; });
(void)({ const double t82381 = ({ Value t82380 = element(e_40210, 1.0); Jmax(num(t82380), num(element(get(self, NM(584), SITE(53075)), k_40209))); }); put(e_40210, Value(1.0), Value(t82381)); t82381; });
}
}
double up6_40207 = 0.0; Value sh3_40208 = Value(0.0);
{ try {
const Value t82384 = ({ const Value t82383 = self; invoke(t82383, NM(2334), SITE(53076), nullptr, uint32_t(0)); }); needObject(t82384); Value F6_40211 = get(t82384, NM(255), SITE(53077)); Value A3_40212 = get(t82384, NM(1369), SITE(53078)); Value ride4_40213 = get(t82384, NM(1453), SITE(53079)); Value chip3_40214 = (truthy(({ const Value t82391 = ({ Value t82389; t82389 = ({ const Value t82390 = ride4_40213; if (t82390.none()) goto L82388; get(t82390, NM(2300), SITE(53082)); }); L82388: t82389; }); !truthy(t82391) ? t82391 : A3_40212; })) ? get(A3_40212, NM(286), SITE(53080)) : (truthy(({ Value t82386; t82386 = ({ const Value t82387 = F6_40211; if (t82387.none()) goto L82385; get(t82387, NM(2086), SITE(53081)); }); L82385: t82386; })) ? F6_40211 : null));
if (truthy(F6_40211)) {
{
(void)(up6_40207 = ({ Value t82393 = get(get(F6_40211, NM(2363), SITE(53083)), NM(616), SITE(53084)); (num(t82393) - num(({ const Value t82392 = get(self, NM(2364), SITE(53085)); truthy(t82392) ? t82392 : Value(0.0); }))); }));
(void)({ const Value t82394 = get(get(F6_40211, NM(2363), SITE(53086)), NM(616), SITE(53087)); set(self, NM(2364), t82394, SITE(53088)); t82394; });
(void)(sh3_40208 = ({ const Value t82398 = ({ Value t82396; t82396 = ({ const Value t82397 = get(F6_40211, NM(2086), SITE(53089)); if (t82397.none()) goto L82395; get(t82397, NM(2365), SITE(53090)); }); L82395: t82396; }); truthy(t82398) ? t82398 : Value(0.0); }));
}
}
if (truthy(({ const Value t82400 = ({ const Value t82399 = ride4_40213; !truthy(t82399) ? t82399 : Value(less(get(ride4_40213, NM(117), SITE(53091)), Value(1.0), 3)); }); !truthy(t82400) ? t82400 : Value(!truthy(get(ride4_40213, NM(1914), SITE(53092)))); }))) {
{
if ((({ const Value t82401 = self; const Value t82403 = get(t82401, NM(1426), SITE(53093)); const double t82404 = (num(t82403) + 1.0); set(t82401, NM(1426), Value(t82404), SITE(53094)); t82404; }) == 4.0)) {
(void)({ const Value t82405 = self; ({ const Value t82406[] = {TX(4453), made(SHAPE(1021), {(truthy(({ Value t82408; t82408 = ({ const Value t82409 = A3_40212; if (t82409.none()) goto L82407; get(t82409, NM(1740), SITE(53106)); }); L82407: t82408; })) ? listed({get(get(get(A3_40212, NM(1740), SITE(53095)), NM(183), SITE(53096)), NM(160), SITE(53097)), get(get(get(A3_40212, NM(1740), SITE(53098)), NM(596), SITE(53099)), NM(160), SITE(53100)), lengthOf(get(get(A3_40212, NM(1740), SITE(53101)), NM(529), SITE(53102)), SITE(53103)), get(get(A3_40212, NM(1740), SITE(53104)), NM(2366), SITE(53105))}) : Value(0.0)), get(ride4_40213, NM(2029), SITE(53107))})}; invoke(t82405, NM(1934), SITE(53108), t82406, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1426), SITE(53109)))) {
{
if (less(get(self, NM(1426), SITE(53110)), Value(3.0), 1)) {
(void)({ const Value t82410 = self; ({ const Value t82411[] = {TX(652), made(SHAPE(1022), {get(self, NM(1426), SITE(53111))})}; invoke(t82410, NM(1934), SITE(53112), t82411, uint32_t(2)); }); });
}
(void)({ const double t82412 = 0.0; set(self, NM(1426), Value(t82412), SITE(53113)); t82412; });
}
}
}
Value g_40215 = ({ Value t82414; t82414 = ({ const Value t82415 = chip3_40214; if (t82415.none()) goto L82413; get(t82415, NM(201), SITE(53114)); }); L82413: t82414; });
if (truthy(({ const Value t82420 = ({ Value t82417; t82417 = ({ const Value t82418 = g_40215; if (t82418.none()) goto L82416; get(t82418, NM(2368), SITE(53115)); }); L82416: t82417; }); !truthy(t82420) ? t82420 : Value(!truthy(({ const Value t82419 = g_40215; invoke(t82419, NM(2369), SITE(53116), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_40216 = ({ const Value t82421 = g_40215; ({ const Value t82422[] = {get(g_40215, NM(2370), SITE(53117)), Value(0.0)}; invoke(t82421, NM(2368), SITE(53118), t82422, uint32_t(2)); }); });
(void)({ const Value t82423 = g_40215; invoke(t82423, NM(2371), SITE(53119), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(715), SITE(53120))) && ((num(t_40205) - num(({ const Value t82424 = get(self, NM(2372), SITE(53121)); truthy(t82424) ? t82424 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_40217 = box();
(void)({ const bool t82425 = true; set(self, NM(715), Value(t82425), SITE(53122)); t82425; });
(void)({ const Value t82426 = t_40205; set(self, NM(2372), t82426, SITE(53123)); t82426; });
look7_40217->v = Value(function(w5763, "look7", 0, {g_40215, s2_40216, t_40205, Value(reinterpret_cast<uint64_t>(look7_40217), 0), self}, 2));
(void)({ const Value t82427[] = {look7_40217->v, Value(1.0)}; call(global(NM(1011), SITE(53124)), undefined, t82427, uint32_t(2)); });
}
} else {
(void)({ const Value t82428 = made(SHAPE(1023), {g_40215, s2_40216}); set(self, NM(2357), t82428, SITE(53125)); t82428; });
}
}
}
}
 catch (Thrown& t82382) { (void)t82382; 
} }
(void)({ const Value t82429 = self; const Value t82431 = get(t82429, NM(616), SITE(53126)); const Value t82432 = add(t82431, Value(up6_40207)); set(t82429, NM(616), t82432, SITE(53127)); t82432; });
(void)({ const Value t82433 = self; const Value t82435 = get(t82433, NM(2326), SITE(53128)); const Value t82436 = add(t82435, sh3_40208); set(t82433, NM(2326), t82436, SITE(53129)); t82436; });
(void)({ const Value t82449 = ({ const Value t82447 = ({ Arr* t82437 = array(4); t82437->push(Value(Jround(own8_40206))); spread(t82437, ({ const Value t82444 = ({ const Value t82442 = ({ const Value t82440 = ({ const Value t82438 = global(NM(2), SITE(53130)); ({ const Value t82439[] = {get(self, NM(584), SITE(53131))}; invoke(t82438, NM(3), SITE(53132), t82439, uint32_t(1)); }); }); ({ const Value t82441[] = {Value(function(w5764, "", 2, {}, 2))}; invoke(t82440, NM(21), SITE(53133), t82441, uint32_t(1)); }); }); ({ const Value t82443[] = {Value(0.0), Value(2.0)}; invoke(t82442, NM(197), SITE(53134), t82443, uint32_t(2)); }); }); ({ const Value t82445[] = {Value(function(w5765, "", 1, {}, 2))}; invoke(t82444, NM(41), SITE(53135), t82445, uint32_t(1)); }); })); t82437->push(((up6_40207 > 0.0) ? add(TX(780), ({ const Value t82446[] = {Value((up6_40207 / 1000000.0))}; call(G.r1_9, undefined, t82446, uint32_t(1)); })) : TX(26))); t82437->push((truthy(sh3_40208) ? add(TX(4673), sh3_40208) : TX(26))); Value{t82437}; }); ({ const Value t82448[] = {Value(function(w5766, "", 1, {}, 2))}; invoke(t82447, NM(4), SITE(53136), t82448, uint32_t(1)); }); }); set(self, NM(1181), t82449, SITE(53137)); t82449; });
if (({ double t82450 = (num(t_40205) - num(get(self, NM(80), SITE(53138)))); (t82450 > G.EVERY_5); })) {
{
(void)({ const Value t82451 = self; invoke(t82451, NM(204), SITE(53139), nullptr, uint32_t(0)); });
(void)({ const Value t82452 = self; invoke(t82452, NM(2207), SITE(53140), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2355), SITE(53141)))) {
(void)({ const Value t82453 = self; invoke(t82453, NM(2207), SITE(53142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tracksOf 603
Value w5818(const Call& c) { (void)c;     Value q2_40372 = c[0]; 
return Value((2.0 * ({ double t82789 = Jround(num(add(get(q2_40372, NM(97), SITE(53427)), Value(0.3)))); (t82789 + Jround(num(add(get(q2_40372, NM(200), SITE(53428)), Value(0.3))))); })));
}
// function 1563
Value w5894(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_40880 = c.fn->held_()[0];  Value c2_40881 = c[0]; 
return Value(!truthy(({ const Value t83980 = ({ const bool t83976 = equal(element(c2_40881, 0.0), TX(4730)); !t83976 ? Value(t83976) : ({ const Value t83974 = G.DRY_91; ({ const Value t83975[] = {get(car3_40880, NM(92), SITE(54509))}; invoke(t83974, NM(10), SITE(54510), t83975, uint32_t(1)); }); }); }); truthy(t83980) ? t83980 : ({ const bool t83979 = equal(element(c2_40881, 0.0), TX(4732)); !t83979 ? Value(t83979) : ({ const Value t83977 = G.AIR_90; ({ const Value t83978[] = {get(car3_40880, NM(92), SITE(54511))}; invoke(t83977, NM(10), SITE(54512), t83978, uint32_t(1)); }); }); }); })));
}
// live 3105
Value w6064(const Call& c) { (void)c;   const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value LEAN4_41257 = c.fn->held_()[3]; const Value num22_41251 = c.fn->held_()[4]; const Value U2_41253 = c.fn->held_()[5];  Value p_41840 = c[0]; Value S37_41841 = c[1]; Value D9_41842 = c[2]; Value v_41843 = c[3]; 
Value t_41844 = get(v_41843, NM(104), SITE(56012)); bool hot3_41845 = ({ Value t86221 = get(v_41843, NM(28), SITE(56013)); less(t86221, get(S37_41841, NM(1079), SITE(56014)), 1); });
if (truthy(get(v_41843, NM(81), SITE(56015)))) {
{
(void)({ const Value t86226 = listed({listed({Value((-122.0)), ({ const Value t86222[] = {t_41844}; call(water5_41247, undefined, t86222, uint32_t(1)); }), Value(less(({ const Value t86223[] = {t_41844}; call(water5_41247, undefined, t86223, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t86224[] = {t_41844, D9_41842}; call(fuel2_41248, undefined, t86224, uint32_t(2)); }), Value(less(({ const Value t86225[] = {t_41844, D9_41842}; call(fuel2_41248, undefined, t86225, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t86227[] = {Value(function(w6065, "", 1, {clamp51_41244, p_41840}, 2))}; invoke(t86226, NM(12), SITE(56016), t86227, uint32_t(1)); }); });
if (hot3_41845) {
(void)({ const Value t86228 = p_41840; ({ const Value t86229[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5161)}; invoke(t86228, NM(313), SITE(56017), t86229, uint32_t(5)); }); });
}
}
}
(void)({ const Value t86230 = p_41840; ({ const Value t86231[] = {get(v_41843, NM(57), SITE(56018)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t86232 = v_41843; ({ const Value t86233[] = {(hot3_41845 ? TX(4847) : TX(259)), TX(5183)}; invoke(t86232, NM(205), SITE(56019), t86233, uint32_t(2)); }); }), ({ Obj* t86234 = object(2); copyInto(t86234, LEAN4_41257); t86234->put(NM(2435), Value(34.0)); Value{t86234}; })}; invoke(t86230, NM(2464), SITE(56020), t86231, uint32_t(6)); }); });
(void)({ const Value t86235[] = {p_41840, get(v_41843, NM(879), SITE(56021)), Value(0.0), Value(24.0), Value(21.0), TX(3816), Value(56.0)}; call(num22_41251, undefined, t86235, uint32_t(7)); });
(void)({ const Value t86236 = p_41840; ({ const Value t86237[] = {get(U2_41253, NM(97), SITE(56022)), Value(0.0), Value(40.0), Value(7.4), TX(5181)}; invoke(t86236, NM(570), SITE(56023), t86237, uint32_t(5)); }); });
{
Value w_41850 = ({ const Value t86238 = p_41840; ({ const Value t86239[] = {S37_41841, Value(({ Value t86240 = get(v_41843, NM(28), SITE(56024)); Jmin(num(t86240), num(get(S37_41841, NM(260), SITE(56025)))); }))}; invoke(t86238, NM(1369), SITE(56026), t86239, uint32_t(2)); }); }); double c2_41851 = std::cos(num(w_41850)); double s2_41852 = std::sin(num(w_41850));
(void)({ const Value t86241 = p_41840; ({ const Value t86242[] = {TX(4955), Value(4.0), Value((c2_41851 * 47.0)), Value(((-2.0) + (s2_41852 * 47.0))), Value((c2_41851 * 84.0)), Value(((-2.0) + (s2_41852 * 84.0)))}; invoke(t86241, NM(204), SITE(56027), t86242, uint32_t(6)); }); });
}
return undefined;
}
// max 3458
Value w6092(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 4072
Value w6153(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42483 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42488 = c.fn->held_()[3]; const Value hub2_42489 = c.fn->held_()[4];  Value f3_42490 = c[0]; Value i_42491 = c[1]; 
const Value t87741 = listOf(element(get(self, NM(1135), SITE(56879)), i_42491)); Value X_42492 = element(t87741, 0.0); Value y_42493 = element(t87741, 1.0); Value d_42494 = element(t87741, 2.0);
(void)({ const Value t87742 = p_42483; ({ const Value t87743[] = {X_42492, y_42493, ({ const Value t87744[] = {Value((num(d_42494) * (90.0 - (96.0 * num(({ const Value t87745[] = {f3_42490, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87745, uint32_t(3)); }))))))}; call(clk2_41242, undefined, t87744, uint32_t(1)); }), TX(4866), Value(26.0), Value(2.2), N8_42488, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87742, NM(527), SITE(56880), t87743, uint32_t(9)); }); });
(void)({ const Value t87746 = p_42483; ({ const Value t87747[] = {X_42492, y_42493, Value(7.0), hub2_42489}; invoke(t87746, NM(215), SITE(56881), t87747, uint32_t(4)); }); });
return undefined;
}
// back 5345
Value w6226(const Call& c) { Globals& G = *now_; (void)c;     Value p_42945 = c[0]; Value S37_42946 = c[1]; 
(void)({ const Value t88631 = p_42945; ({ const Value t88632[] = {Value(0.0), Value(0.0), Value(100.0), TX(5476)}; invoke(t88631, NM(215), SITE(57466), t88632, uint32_t(4)); }); });
(void)({ const Value t88633 = p_42945; ({ const Value t88634[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t88635 = p_42945; ({ const Value t88636[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4844), TX(4945), TX(5256)}; invoke(t88635, NM(1043), SITE(57467), t88636, uint32_t(7)); }); })}; invoke(t88633, NM(215), SITE(57468), t88634, uint32_t(4)); }); });
{ double i_42947 = 0.0;
for (; (i_42947 < 4.0); (i_42947 = (i_42947 + 1.0))) {
(void)({ const Value t88638 = p_42945; ({ const Value t88639[] = {Value(0.0), Value((i_42947 * 0.4)), Value((96.0 - (i_42947 * 2.7))), Value(1.0), glue({TX(1512), Value((0.04 + (i_42947 * 0.02))), TX(76)})}; invoke(t88638, NM(313), SITE(57469), t88639, uint32_t(5)); }); });
} }
(void)({ const Value t88640 = p_42945; ({ const Value t88641[] = {Value(0.0), Value(1.0), Value(87.5), TX(4827)}; invoke(t88640, NM(215), SITE(57470), t88641, uint32_t(4)); }); });
(void)({ const Value t88642 = p_42945; ({ const Value t88643[] = {Value(0.0), Value(1.0), Value(85.5), TX(5477), TX(5478)}; invoke(t88642, NM(661), SITE(57471), t88643, uint32_t(5)); }); });
(void)({ const Value t88644 = p_42945; ({ const Value t88645[] = {S37_42946, get(S37_42946, NM(1079), SITE(57472)), get(S37_42946, NM(260), SITE(57473)), Value(81.5), Value(8.0), TX(5479)}; invoke(t88644, NM(881), SITE(57474), t88645, uint32_t(6)); }); });
(void)({ const Value t88646 = p_42945; ({ const Value t88647[] = {S37_42946, Value(84.0), made(SHAPE(1070), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5480), TX(5480), TX(5481)})})}; invoke(t88646, NM(2465), SITE(57475), t88647, uint32_t(3)); }); });
(void)({ const Value t88648 = p_42945; ({ const Value t88649[] = {S37_42946, Value(61.0), Value(12.5), TX(5480), made(SHAPE(1068), {({ Obj* t88650 = object(2); copyInto(t88650, G.WIDE2_193); t88650->put(NM(104), Value(0.17)); Value{t88650}; }), TX(5482)})}; invoke(t88648, NM(2466), SITE(57476), t88649, uint32_t(5)); }); });
(void)({ const Value t88651 = p_42945; ({ const Value t88652[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5480), ({ const Value t88653[] = {Value(188.0)}; call(G.clk_170, undefined, t88653, uint32_t(1)); }), ({ const Value t88654[] = {Value(442.0)}; call(G.clk_170, undefined, t88654, uint32_t(1)); })}; invoke(t88651, NM(313), SITE(57477), t88652, uint32_t(7)); }); });
(void)({ const Value t88655 = p_42945; ({ const Value t88656[] = {TX(4832), Value(26.0), Value((-13.0)), Value(8.0), TX(5480), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t88655, NM(570), SITE(57478), t88656, uint32_t(6)); }); });
(void)({ const Value t88657 = p_42945; ({ const Value t88658[] = {add(TX(4834), get(S37_42946, NM(2467), SITE(57479))), Value(26.0), Value((-3.0)), Value(7.0), TX(5480), made(SHAPE(1109), {TX(5276), Value(700.0), Value(26.0)})}; invoke(t88657, NM(570), SITE(57480), t88658, uint32_t(6)); }); });
(void)({ const Value t88659 = p_42945; ({ const Value t88660[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5483), TX(5480), Value(1.6)}; invoke(t88659, NM(250), SITE(57481), t88660, uint32_t(5)); }); });
(void)({ const Value t88661 = p_42945; ({ const Value t88662[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5480), TX(5484)}; invoke(t88661, NM(212), SITE(57482), t88662, uint32_t(7)); }); });
return undefined;
}
// back 5959
Value w6269(const Call& c) { Globals& G = *now_; (void)c;     Value p_43188 = c[0]; Value S37_43189 = c[1]; 
double q2_43190 = 97.0; double c2_43191 = 44.0; Value O2_43192 = listed({Value((-c2_43191)), Value((-q2_43190)), Value(c2_43191), Value((-q2_43190)), Value(q2_43190), Value((-c2_43191)), Value(q2_43190), Value(c2_43191), Value(c2_43191), Value(q2_43190), Value((-c2_43191)), Value(q2_43190), Value((-q2_43190)), Value(c2_43191), Value((-q2_43190)), Value((-c2_43191))});
(void)({ const Value t89611 = p_43188; ({ const Value t89612[] = {O2_43192, Value(7.0), TX(5122), TX(5326), Value(1.4)}; invoke(t89611, NM(250), SITE(58066), t89612, uint32_t(5)); }); });
(void)({ const Value t89613 = p_43188; ({ const Value t89614[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(5678)}; invoke(t89613, NM(2476), SITE(58067), t89614, uint32_t(5)); }); });
for (Walk t89615(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t89615.next();) { const Value t89616 = listOf(t89615.now()); Value a2_43193 = element(t89616, 0.0); Value b_43194 = element(t89616, 1.0);
{
(void)({ const Value t89617 = p_43188; ({ const Value t89618[] = {Value((num(a2_43193) * 68.0)), Value((num(b_43194) * 68.0)), Value(8.6), TX(5613)}; invoke(t89617, NM(215), SITE(58068), t89618, uint32_t(4)); }); });
(void)({ const Value t89619 = p_43188; ({ const Value t89620[] = {Value((num(a2_43193) * 68.0)), Value((num(b_43194) * 68.0)), Value(6.4), Value(((num(a2_43193) * num(b_43194)) * 0.8))}; invoke(t89619, NM(2479), SITE(58069), t89620, uint32_t(4)); }); });
}
}
(void)({ const Value t89621 = p_43188; ({ const Value t89622[] = {Value(0.0), Value(0.0), Value(87.0), TX(4817)}; invoke(t89621, NM(215), SITE(58070), t89622, uint32_t(4)); }); });
(void)({ const Value t89623 = p_43188; ({ const Value t89624[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5071)}; invoke(t89623, NM(313), SITE(58071), t89624, uint32_t(5)); }); });
(void)({ const Value t89625 = p_43188; ({ const Value t89626[] = {Value(0.0), Value(0.0), Value(83.0), TX(5679), TX(5680)}; invoke(t89625, NM(661), SITE(58072), t89626, uint32_t(5)); }); });
(void)({ const Value t89627 = p_43188; ({ const Value t89628[] = {S37_43189, Value(77.0), made(SHAPE(1121), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(5681), Value(0.0), TX(5682)})})}; invoke(t89627, NM(2465), SITE(58073), t89628, uint32_t(3)); }); });
(void)({ const Value t89629 = p_43188; ({ const Value t89630[] = {S37_43189, Value(50.0), Value(18.0), TX(5681), made(SHAPE(1081), {G.AIR2_196})}; invoke(t89629, NM(2466), SITE(58074), t89630, uint32_t(5)); }); });
(void)({ const Value t89631 = p_43188; ({ const Value t89632[] = {TX(5683), Value((-4.0)), Value(27.0), Value(10.5), TX(5681), made(SHAPE(1109), {TX(5276), Value(700.0), Value(44.0)})}; invoke(t89631, NM(60), SITE(58075), t89632, uint32_t(6)); }); });
(void)({ const Value t89633 = p_43188; ({ const Value t89634[] = {(equal(get(S37_43189, NM(2467), SITE(58076)), Value(100.0)) ? TX(5684) : TX(5685)), Value((-5.0)), Value(38.5), Value(6.4), TX(5682), made(SHAPE(1128), {TX(5276), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t89633, NM(570), SITE(58077), t89634, uint32_t(6)); }); });
(void)({ const Value t89635 = p_43188; ({ const Value t89636[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4299), TX(5686)}; invoke(t89635, NM(212), SITE(58078), t89636, uint32_t(7)); }); });
return undefined;
}
// back 6986
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     Value p_43670 = c[0]; Value S37_43671 = c[1]; 
Value x_43672 = get(p_43670, NM(0), SITE(59023));
(void)({ const Value t91068 = x_43672; invoke(t91068, NM(141), SITE(59024), nullptr, uint32_t(0)); });
(void)({ const Value t91069 = x_43672; ({ const Value t91070[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU3_168)}; invoke(t91069, NM(142), SITE(59025), t91070, uint32_t(7)); }); });
(void)({ const Value t91073 = ({ const Value t91071 = p_43670; ({ const Value t91072[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5256), TX(4884)}; invoke(t91071, NM(1043), SITE(59026), t91072, uint32_t(6)); }); }); set(x_43672, NM(49), t91073, SITE(59027)); t91073; });
(void)({ const Value t91074 = x_43672; invoke(t91074, NM(143), SITE(59028), nullptr, uint32_t(0)); });
(void)({ const Value t91075 = TX(5490); set(x_43672, NM(140), t91075, SITE(59029)); t91075; });
(void)({ const double t91076 = 1.4; set(x_43672, NM(144), Value(t91076), SITE(59030)); t91076; });
(void)({ const Value t91077 = x_43672; invoke(t91077, NM(145), SITE(59031), nullptr, uint32_t(0)); });
(void)({ const Value t91078 = x_43672; invoke(t91078, NM(141), SITE(59032), nullptr, uint32_t(0)); });
(void)({ const Value t91079 = x_43672; ({ const Value t91080[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU3_168)}; invoke(t91079, NM(142), SITE(59033), t91080, uint32_t(7)); }); });
(void)({ const Value t91081 = TX(5097); set(x_43672, NM(49), t91081, SITE(59034)); t91081; });
(void)({ const Value t91082 = x_43672; invoke(t91082, NM(143), SITE(59035), nullptr, uint32_t(0)); });
for (Walk t91083(listed({Value((-1.0)), Value(1.0)})); t91083.next();) { Value m3_43673 = t91083.now();
{
(void)({ const Value t91084 = p_43670; ({ const Value t91085[] = {Value(((num(m3_43673) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(5948), TX(5183), Value(1.2)}; invoke(t91084, NM(212), SITE(59036), t91085, uint32_t(8)); }); });
{ double i_43674 = 0.0;
for (; (i_43674 < 3.0); (i_43674 = (i_43674 + 1.0))) {
(void)({ const Value t91087 = p_43670; ({ const Value t91088[] = {Value(((num(m3_43673) * 146.0) - 8.0)), Value(((-34.0) + (i_43674 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_43674 == 1.0) ? TX(5949) : TX(3451))}; invoke(t91087, NM(212), SITE(59037), t91088, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t91089 = p_43670; ({ const Value t91090[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(4818)}; invoke(t91089, NM(215), SITE(59038), t91090, uint32_t(4)); }); });
(void)({ const Value t91091 = p_43670; ({ const Value t91092[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t91093 = p_43670; ({ const Value t91094[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t91093, NM(1028), SITE(59039), t91094, uint32_t(3)); }); })}; invoke(t91091, NM(313), SITE(59040), t91092, uint32_t(5)); }); });
(void)({ const Value t91095 = p_43670; ({ const Value t91096[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(4818)}; invoke(t91095, NM(215), SITE(59041), t91096, uint32_t(4)); }); });
(void)({ const Value t91097 = p_43670; ({ const Value t91098[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t91099 = p_43670; ({ const Value t91100[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t91099, NM(1028), SITE(59042), t91100, uint32_t(3)); }); })}; invoke(t91097, NM(313), SITE(59043), t91098, uint32_t(5)); }); });
(void)({ const Value t91101 = p_43670; ({ const Value t91102[] = {add(TX(4928), get(S37_43671, NM(2467), SITE(59044))), Value((-50.0)), Value(45.0), Value(7.4), TX(5950)}; invoke(t91101, NM(570), SITE(59045), t91102, uint32_t(5)); }); });
return undefined;
}
// health 7256
Value w6399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43807 = c[0]; Value px3_43808 = c[1]; Value top2_43809 = c[2]; Value name_43810 = c[3]; Value v_43811 = c[4]; Value right_43812 = c[5]; 
Value c2_43813 = (less(v_43811, Value(60.0), 1) ? get(G.C_113, NM(59), SITE(59379)) : (less(v_43811, Value(25.0), 1) ? get(G.C_113, NM(58), SITE(59380)) : get(G.C_113, NM(1079), SITE(59381)))); double w_43814 = 44.0; Value l_43815 = (truthy(right_43812) ? Value((num(px3_43808) - w_43814)) : px3_43808);
(void)({ const Value t91483 = ({ const Value t91482[] = {Value(10.5)}; call(G.F_114, undefined, t91482, uint32_t(1)); }); set(x_43807, NM(48), t91483, SITE(59382)); t91483; });
(void)({ const Value t91484 = get(G.C_113, NM(218), SITE(59383)); set(x_43807, NM(49), t91484, SITE(59384)); t91484; });
(void)({ const Value t91485 = TX(35); set(x_43807, NM(52), t91485, SITE(59385)); t91485; });
(void)({ const Value t91486 = TX(2393); set(x_43807, NM(1700), t91486, SITE(59386)); t91486; });
(void)({ const Value t91487 = TX(5971); set(x_43807, NM(140), t91487, SITE(59387)); t91487; });
(void)({ const double t91488 = 2.0; set(x_43807, NM(144), Value(t91488), SITE(59388)); t91488; });
(void)({ const Value t91489 = TX(72); set(x_43807, NM(138), t91489, SITE(59389)); t91489; });
(void)({ const Value t91490 = x_43807; ({ const Value t91491[] = {name_43810, l_43815, add(top2_43809, Value(9.5))}; invoke(t91490, NM(1701), SITE(59390), t91491, uint32_t(3)); }); });
(void)({ const Value t91492 = get(G.C_113, NM(59), SITE(59391)); set(x_43807, NM(49), t91492, SITE(59392)); t91492; });
(void)({ const Value t91493 = x_43807; ({ const Value t91494[] = {name_43810, l_43815, add(top2_43809, Value(9.5))}; invoke(t91493, NM(53), SITE(59393), t91494, uint32_t(3)); }); });
(void)({ Value t91496 = add(l_43815, Value(w_43814)); Value t91497 = add(top2_43809, Value(9.5)); f19(x_43807, Value(std::ceil(num(v_43811))), t91496, t91497, ({ const Value t91495[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t91495, uint32_t(2)); }), c2_43813, undefined); });
(void)({ const Value t91498 = get(G.C_113, NM(1480), SITE(59394)); set(x_43807, NM(49), t91498, SITE(59395)); t91498; });
(void)({ const Value t91499 = x_43807; ({ const Value t91500[] = {l_43815, add(top2_43809, Value(12.5)), Value(w_43814), Value(2.5)}; invoke(t91499, NM(243), SITE(59396), t91500, uint32_t(4)); }); });
(void)({ const Value t91501 = c2_43813; set(x_43807, NM(49), t91501, SITE(59397)); t91501; });
(void)({ const Value t91502 = x_43807; ({ const Value t91503[] = {l_43815, add(top2_43809, Value(12.5)), Value((w_43814 * num(({ const Value t91504[] = {Value((num(v_43811) / 100.0))}; call(G.clamp3_169, undefined, t91504, uint32_t(1)); })))), Value(2.5)}; invoke(t91502, NM(243), SITE(59398), t91503, uint32_t(4)); }); });
return undefined;
}
// function 7831
Value w6432(const Call& c) { (void)c;   const Value l_43946 = c.fn->held_()[0];  Value c2_43947 = c[0]; 
(void)({ const Value t91723 = c2_43947; invoke(t91723, NM(141), SITE(59612), nullptr, uint32_t(0)); });
for (Walk t91724(l_43946); t91724.next();) { Value p_43948 = t91724.now();
(void)({ const Value t91725 = p_43948; ({ const Value t91726[] = {Value(function(w6433, "", 2, {c2_43947}, 2))}; invoke(t91725, NM(12), SITE(59613), t91726, uint32_t(1)); }); });
}
return undefined;
}
// box 8086
Value w6447(const Call& c) { (void)c;     Value L2_43994 = c[0]; 
double a2_43995 = 9.0; double b_43996 = (-9.0); double d_43997 = 9.0; double e_43998 = (-9.0);
for (Walk t91777(L2_43994); t91777.next();) { Value l_43999 = t91777.now();
for (Walk t91778(l_43999); t91778.next();) { const Value t91779 = listOf(t91778.now()); Value x_44000 = element(t91779, 0.0); Value y_44001 = element(t91779, 1.0);
{
(void)(a2_43995 = Jmin(a2_43995, num(x_44000)));
(void)(b_43996 = Jmax(b_43996, num(x_44000)));
(void)(d_43997 = Jmin(d_43997, num(y_44001)));
(void)(e_43998 = Jmax(e_43998, num(y_44001)));
}
}
}
return listed({Value(a2_43995), Value(b_43996), Value(d_43997), Value(e_43998)});
}
// kids 8575
Value w6454(const Call& c) { (void)c;     Value K_44033 = c[0]; Value i_44034 = c[1]; Value o_44035 = c[2]; 
return ({ Obj* t91812 = object(3); copyInto(t91812, ({ const Value t91813 = K_44033; ({ const Value t91814[] = {i_44034}; invoke(t91813, NM(330), SITE(59661), t91814, uint32_t(1)); }); })); t91812->put(NM(117), Value(0.7)); copyInto(t91812, o_44035); Value{t91812}; });
}
// function 10182
Value w6580(const Call& c) { (void)c;     Value v_44711 = c[0]; 
return Value((num(v_44711) * 0.8));
}
// draw 10310
Value w6587(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44749 = c[0]; Value r_44750 = c[1]; Value s2_44751 = c[2]; 
(void)({ const Value t93461 = P14_44749; ({ const Value t93462[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t93461, NM(211), SITE(60789), t93462, uint32_t(2)); }); });
(void)({ const Value t93463 = P14_44749; ({ const Value t93464[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t93465 = P14_44749; ({ const Value t93466[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t93465, NM(217), SITE(60790), t93466, uint32_t(1)); }); })}; invoke(t93463, NM(211), SITE(60791), t93464, uint32_t(2)); }); });
(void)({ const Value t93467 = P14_44749; ({ const Value t93468[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_44751, made(SHAPE(1157), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t93467, NM(222), SITE(60792), t93468, uint32_t(10)); }); });
for (Walk t93469(listed({Value(2.0), Value(6.6)})); t93469.next();) { Value a2_44752 = t93469.now();
(void)({ const Value t93470 = P14_44749; ({ const Value t93471[] = {a2_44752, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t93470, NM(212), SITE(60793), t93471, uint32_t(5)); }); });
}
for (Walk t93472(listed({Value(9.0), Value(18.0)})); t93472.next();) { Value b_44753 = t93472.now();
(void)({ const Value t93473 = P14_44749; ({ const Value t93474[] = {Value(3.5), b_44753, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t93473, NM(212), SITE(60794), t93474, uint32_t(5)); }); });
}
(void)({ const Value t93475 = P14_44749; ({ const Value t93476[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t93475, NM(212), SITE(60795), t93476, uint32_t(6)); }); });
(void)({ const Value t93477 = P14_44749; ({ const Value t93478[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t93477, NM(215), SITE(60796), t93478, uint32_t(4)); }); });
(void)({ const Value t93479 = P14_44749; ({ const Value t93480[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t93479, NM(212), SITE(60797), t93480, uint32_t(5)); }); });
(void)({ const Value t93481[] = {P14_44749, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_373, undefined, t93481, uint32_t(4)); });
(void)({ const Value t93482 = P14_44749; ({ const Value t93483[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t93482, NM(212), SITE(60798), t93483, uint32_t(5)); }); });
(void)({ const Value t93484[] = {P14_44749, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_44751, Value(1.0)), Value(0.5)}; call(G.win_372, undefined, t93484, uint32_t(9)); });
return undefined;
}
// top2 11679
double f6703(Value a2_45455, double h4_45440, Value i_45431) { Globals& G = *now_; 
return ((h4_45440 + (7.0 * num(({ const Value t95314[] = {get(i_45431, NM(86), SITE(62029)), Value(3.0), Value((num(a2_45455) * 5.0))}; call(G.noise_30, undefined, t95314, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_45455)), 1.9)));
}
// merlons 14227
Value f6848(double a2_46644, double b_46645, double w_46646, Value q2_46647, Value P14_46636, Value T4_46630, double g_46631) { 
{ double e_46648 = 0.0;
for (; (e_46648 <= std::floor(((w_46646 / 2.4) - 0.5))); (e_46648 = (e_46648 + 1.0))) {
(void)({ const Value t99143 = P14_46636; ({ const Value t99144[] = {Value(((a2_46644 + (e_46648 * 2.4)) + 0.2)), Value((b_46645 - 0.1)), Value(1.3), Value(1.5), q2_46647, Value(((num(get(T4_46630, NM(200), SITE(64600))) * g_46631) > 1.2))}; invoke(t99143, NM(212), SITE(64601), t99144, uint32_t(6)); }); });
} }
return undefined;
}
// lakes 14346
Value w6856(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46698 = c[0]; Value X_46699 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t99305[] = {({ Value t99308 = ({ const Value t99306[] = {sd_46698, Value(1422.0), Value((num(X_46699) / 2300.0))}; call(G.noise_30, undefined, t99306, uint32_t(3)); }); add(t99308, Value((0.3 * num(({ const Value t99307[] = {sd_46698, Value(1423.0), Value((num(X_46699) / 700.0))}; call(G.noise_30, undefined, t99307, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t99305, uint32_t(3)); })))));
}
// function 14742
Value w6913(const Call& c) { (void)c;   const Value barns_47044 = c.fn->held_()[0]; const Value gate3_47046 = c.fn->held_()[1]; const Value pane9_47045 = c.fn->held_()[2];  const Value t99988 = listOf(c[0]); Value a2_47047 = element(t99988, 0.0); Value w_47048 = element(t99988, 1.0); Value H6_47049 = element(t99988, 2.0); Value R3_47050 = element(t99988, 3.0); Value e_47051 = c[1]; 
if (truthy(({ const Value t99989 = e_47051; !truthy(t99989) ? t99989 : barns_47044; }))) {
{
(void)({ const Value t99990 = gate3_47046; ({ const Value t99991[] = {listed({add(a2_47047, Value((num(w_47048) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_47048) * 0.4))), Value(Jmin(3.6, (num(H6_47049) - 0.8)))})}; invoke(t99990, NM(5), SITE(65091), t99991, uint32_t(1)); }); });
if (less(w_47048, Value(10.0), 1)) {
(void)({ const Value t99992 = pane9_47045; ({ const Value t99993[] = {listed({add(a2_47047, Value((num(w_47048) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_47047, Value((num(w_47048) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t99992, NM(5), SITE(65092), t99993, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_47052 = Jmax(2.0, Jround((num(w_47048) / 2.9))); double d_47053 = (num(w_47048) / n3_47052); double q2_47054 = double(i32((n3_47052 / 2.0)) | i32(0.0));
{ double g_47055 = 0.0;
for (; (g_47055 < n3_47052); (g_47055 = (g_47055 + 1.0))) {
{
Value u_47056 = add(a2_47047, Value((d_47053 * (g_47055 + 0.5))));
if ((g_47055 == q2_47054)) {
(void)({ const Value t99995 = gate3_47046; ({ const Value t99996[] = {listed({Value((num(u_47056) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t99995, NM(5), SITE(65093), t99996, uint32_t(1)); }); });
} else {
(void)({ const Value t99997 = pane9_47045; ({ const Value t99998[] = {listed({Value((num(u_47056) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t99997, NM(5), SITE(65094), t99998, uint32_t(1)); }); });
}
{ double b_47057 = 3.5;
for (; less(Value((b_47057 + 1.6)), H6_47049, 0); (void)(b_47057 = (b_47057 + 2.8))) {
(void)({ const Value t100000 = pane9_47045; ({ const Value t100001[] = {listed({Value((num(u_47056) - 0.5)), Value(b_47057), Value(1.0), Value(1.2)})}; invoke(t100000, NM(5), SITE(65095), t100001, uint32_t(1)); }); });
} }
}
} }
if (less(R3_47050, Value(3.6), 1)) {
(void)({ const Value t100002 = pane9_47045; ({ const Value t100003[] = {listed({Value((num(add(a2_47047, Value((num(w_47048) / 2.0)))) - 0.5)), add(H6_47049, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t100002, NM(5), SITE(65096), t100003, uint32_t(1)); }); });
}
return undefined;
}
// area2 16840
Value w7050(const Call& c) { (void)c;     Value t_47712 = c[0]; 
return Value(({ double t101622 = ((num(t_47712) * num(t_47712)) * num(t_47712)); (t101622 * (1.0 - (num(t_47712) / 2.0))); }));
}
// bikes 18081
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47807 = c[0]; Value a2_47808 = c[1]; Value b_47809 = c[2]; Value y_47810 = c[3]; 
double m3_47811 = (num(add(a2_47808, b_47809)) / 2.0); double r_47812 = 0.3;
for (Walk t101764(listed({Value((m3_47811 - 0.48)), Value((m3_47811 + 0.48))})); t101764.next();) { Value x_47813 = t101764.now();
{
(void)({ const Value t101765 = c2_47807; ({ const Value t101766[] = {add(x_47813, Value(r_47812)), add(y_47810, Value(0.38))}; invoke(t101765, NM(148), SITE(66192), t101766, uint32_t(2)); }); });
(void)({ const Value t101767 = c2_47807; ({ const Value t101768[] = {x_47813, add(y_47810, Value(0.38)), Value(r_47812), Value(0.0), Value(G.TAU12_587)}; invoke(t101767, NM(158), SITE(66193), t101768, uint32_t(5)); }); });
}
}
(void)({ const Value t101769 = c2_47807; ({ const Value t101770[] = {Value((m3_47811 - 0.48)), add(y_47810, Value(0.38))}; invoke(t101769, NM(148), SITE(66194), t101770, uint32_t(2)); }); });
(void)({ const Value t101771 = c2_47807; ({ const Value t101772[] = {Value((m3_47811 - 0.15)), add(y_47810, Value(0.82))}; invoke(t101771, NM(147), SITE(66195), t101772, uint32_t(2)); }); });
(void)({ const Value t101773 = c2_47807; ({ const Value t101774[] = {Value((m3_47811 + 0.36)), add(y_47810, Value(0.86))}; invoke(t101773, NM(147), SITE(66196), t101774, uint32_t(2)); }); });
(void)({ const Value t101775 = c2_47807; ({ const Value t101776[] = {Value(m3_47811), add(y_47810, Value(0.36))}; invoke(t101775, NM(147), SITE(66197), t101776, uint32_t(2)); }); });
(void)({ const Value t101777 = c2_47807; invoke(t101777, NM(146), SITE(66198), nullptr, uint32_t(0)); });
(void)({ const Value t101778 = c2_47807; ({ const Value t101779[] = {Value((m3_47811 - 0.18)), add(y_47810, Value(0.92))}; invoke(t101778, NM(148), SITE(66199), t101779, uint32_t(2)); }); });
(void)({ const Value t101780 = c2_47807; ({ const Value t101781[] = {Value(m3_47811), add(y_47810, Value(0.36))}; invoke(t101780, NM(147), SITE(66200), t101781, uint32_t(2)); }); });
(void)({ const Value t101782 = c2_47807; ({ const Value t101783[] = {Value((m3_47811 + 0.3)), add(y_47810, Value(0.98))}; invoke(t101782, NM(148), SITE(66201), t101783, uint32_t(2)); }); });
(void)({ const Value t101784 = c2_47807; ({ const Value t101785[] = {Value((m3_47811 + 0.48)), add(y_47810, Value(0.38))}; invoke(t101784, NM(147), SITE(66202), t101785, uint32_t(2)); }); });
(void)({ const Value t101786 = c2_47807; ({ const Value t101787[] = {Value((m3_47811 - 0.28)), add(y_47810, Value(0.92))}; invoke(t101786, NM(148), SITE(66203), t101787, uint32_t(2)); }); });
(void)({ const Value t101788 = c2_47807; ({ const Value t101789[] = {Value((m3_47811 - 0.06)), add(y_47810, Value(0.92))}; invoke(t101788, NM(147), SITE(66204), t101789, uint32_t(2)); }); });
(void)({ const Value t101790 = c2_47807; ({ const Value t101791[] = {a2_47808, add(y_47810, Value(0.06))}; invoke(t101790, NM(148), SITE(66205), t101791, uint32_t(2)); }); });
(void)({ const Value t101792 = c2_47807; ({ const Value t101793[] = {add(b_47809, Value(0.1)), add(y_47810, Value(0.06))}; invoke(t101792, NM(147), SITE(66206), t101793, uint32_t(2)); }); });
return undefined;
}
// claim 20328
Value w7262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48642 = c[0]; Value t_48643 = c[1]; Value me_48644 = c[2]; Value W8_48645 = c[3]; 
Value l_48646 = ({ const Value t103872 = self; ({ const Value t103873[] = {o_48642, t_48643, me_48644, W8_48645}; invoke(t103872, NM(73), SITE(68374), t103873, uint32_t(4)); }); }); Value E2_48647 = ({ const Value t103874 = self; ({ const Value t103875[] = {o_48642, W8_48645}; invoke(t103874, NM(1286), SITE(68375), t103875, uint32_t(2)); }); }); Value wrong_48648 = ({ const Value t103876 = l_48646; ({ const Value t103877[] = {Value(function(w7263, "", 1, {o_48642, E2_48647, self}, 2))}; invoke(t103876, NM(4), SITE(68376), t103877, uint32_t(1)); }); });
for (Walk t103878(wrong_48648); t103878.next();) { Value e_48650 = t103878.now();
{
Value rest5_48651 = ({ const Value t103879 = l_48646; ({ const Value t103880[] = {Value(function(w7264, "", 1, {e_48650}, 2))}; invoke(t103879, NM(4), SITE(68377), t103880, uint32_t(1)); }); }); Value r_48652 = ({ const Value t103881 = self; ({ const Value t103882[] = {o_48642, t_48643, me_48644, W8_48645, rest5_48651}; invoke(t103881, NM(332), SITE(68378), t103882, uint32_t(5)); }); });
if (truthy(({ const Value t103884 = ({ const bool t103883 = !truthy(r_48652); t103883 ? Value(t103883) : get(r_48652, NM(2606), SITE(68379)); }); truthy(t103884) ? t103884 : Value(less(get(r_48652, NM(835), SITE(68380)), Value(0.0), 1)); }))) {
continue;
}
Value q2_48653 = get(e_48650, NM(529), SITE(68381)); Value h4_48654 = ({ const Value t103885[] = {o_48642}; call(G.halfOf_674, undefined, t103885, uint32_t(1)); }); Value L2_48655 = ({ const Value t103886 = self; ({ const Value t103887[] = {q2_48653, W8_48645, o_48642}; invoke(t103886, NM(959), SITE(68382), t103887, uint32_t(3)); }); }); Value u_48656 = ({ Value t103889; t103889 = ({ const Value t103890 = self; const Value t103891 = get(t103890, NM(2416), SITE(68383)); if (t103891.none()) goto L103888; ({ const Value t103892[] = {q2_48653}; call(t103891, t103890, t103892, uint32_t(1)); }); }); L103888: t103889; });
if (truthy(u_48656)) {
(void)({ const Value t103893 = L2_48655; ({ const Value t103894[] = {u_48656}; invoke(t103893, NM(5), SITE(68384), t103894, uint32_t(1)); }); });
}
Value m3_48657 = Value(function(w7265, "m3", 1, {r_48652, o_48642, h4_48654, self}, 2)); Value way2_48659 = ({ const Value t103905 = ({ const Value t103901 = ({ const Value t103895 = self; ({ const Value t103896[] = {q2_48653, get(e_48650, NM(1119), SITE(68385)), ({ const Value t103897[] = {Value(1.85)}; call(m3_48657, undefined, t103897, uint32_t(1)); }), W8_48645, f7266(Value(1.85), L2_48655, o_48642, m3_48657, e_48650, W8_48645)}; invoke(t103895, NM(332), SITE(68386), t103896, uint32_t(5)); }); }); truthy(t103901) ? t103901 : ({ const Value t103898 = self; ({ const Value t103899[] = {q2_48653, get(e_48650, NM(1119), SITE(68387)), ({ const Value t103900[] = {Value(1.6)}; call(m3_48657, undefined, t103900, uint32_t(1)); }), W8_48645, f7266(h4_48654, L2_48655, o_48642, m3_48657, e_48650, W8_48645)}; invoke(t103898, NM(13), SITE(68388), t103899, uint32_t(5)); }); }); }); truthy(t103905) ? t103905 : ({ const Value t103902 = self; ({ const Value t103903[] = {q2_48653, get(e_48650, NM(1119), SITE(68389)), ({ const Value t103904[] = {h4_48654}; call(m3_48657, undefined, t103904, uint32_t(1)); }), W8_48645, f7266(h4_48654, L2_48655, o_48642, m3_48657, e_48650, W8_48645)}; invoke(t103902, NM(13), SITE(68390), t103903, uint32_t(5)); }); }); });
if (truthy(({ const Value t103906 = way2_48659; !truthy(t103906) ? t103906 : Value(!less(get(way2_48659, NM(835), SITE(68391)), Value(0.0), 1)); }))) {
return ({ Obj* t103907 = object(4); copyInto(t103907, r_48652); t103907->put(NM(291), q2_48653); t103907->put(NM(484), get(way2_48659, NM(88), SITE(68392))); t103907->put(NM(1180), way2_48659); Value{t103907}; });
}
}
}
return null;
}
// sweep 22353
Value w7438(const Call& c) { Globals& G = *now_; (void)c;     Value t_49447 = c[0]; 
return made(SHAPE(1293), {listed({Value((0.3 + (0.08 * num(({ const Value t106370[] = {Value((num(t_49447) * 3.0))}; call(G.sin2_708, undefined, t106370, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t106371[] = {Value((num(t_49447) * 3.0))}; call(G.sin2_708, undefined, t106371, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// bow 22364
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value t_49456 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t106382[] = {t_49456, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_719, undefined, t106382, uint32_t(4)); })))), Value((0.2 * num(({ const Value t106383[] = {t_49456, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_719, undefined, t106383, uint32_t(4)); }))))});
}
// table3 28586
Value w7761(const Call& c) { (void)c;     Value S37_50559 = c[0]; Value t109458 = c[1]; if (t109458.undef()) t109458 = Value(1.8); Value w_50560 = t109458; 
return ({ const Value t109459 = S37_50559; ({ const Value t109460[] = {(equal(get(get(S37_50559, NM(909), SITE(73493)), NM(9), SITE(73494)), TX(18)) ? TX(653) : ({ const Value t109461 = S37_50559; ({ const Value t109462[] = {TX(6255), TX(653)}; invoke(t109461, NM(899), SITE(73492), t109462, uint32_t(2)); }); })), get(S37_50559, NM(0), SITE(73495)), Value((num(get(S37_50559, NM(88), SITE(73496))) - 0.04)), made(SHAPE(1349), {({ const Value t109463 = S37_50559; ({ const Value t109464[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t109463, NM(899), SITE(73497), t109464, uint32_t(3)); }); })})}; invoke(t109459, NM(907), SITE(73498), t109460, uint32_t(4)); }); });
}
// function 32700
static Sleeper g7813(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50696 = c[0]; 
Value o_50697 = ({ const Value t110079 = S37_50696; ({ const Value t110080[] = {TX(674), ({ const Value t110081 = S37_50696; ({ const Value t110082[] = {TX(35), TX(32)}; invoke(t110081, NM(899), SITE(73942), t110082, uint32_t(2)); }); })}; invoke(t110079, NM(900), SITE(73943), t110080, uint32_t(2)); }); }); Value k_50698 = ({ const Value t110083[] = {S37_50696}; call(G.breed_989, undefined, t110083, uint32_t(1)); }); Value d_50699 = ({ const Value t110084 = S37_50696; ({ const Value t110085[] = {k_50698, o_50697}; invoke(t110084, NM(901), SITE(73944), t110085, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110086 = o_50697; ({ const Value t110087[] = {Value(({ Value t110088 = get(S37_50696, NM(0), SITE(73945)); (num(t110088) - num(get(o_50697, NM(96), SITE(73946)))); })), get(S37_50696, NM(88), SITE(73947))}; invoke(t110086, NM(898), SITE(73948), t110087, uint32_t(2)); }); })});
(void)({ const Value t110089 = TX(50); set(o_50697, NM(95), t110089, SITE(73949)); t110089; });
(void)(co_await Each{({ const Value t110090[] = {S37_50696, d_50699, ({ const Value t110091 = S37_50696; ({ const Value t110092[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t110091, NM(899), SITE(73950), t110092, uint32_t(3)); }); })}; call(G.sniff_5573, undefined, t110090, uint32_t(3)); })});
(void)({ const double t110093 = (-num(get(d_50699, NM(96), SITE(73951)))); set(d_50699, NM(96), Value(t110093), SITE(73952)); t110093; });
Value p_50700 = (co_await Each{({ const Value t110094[] = {S37_50696, d_50699, Value((truthy(({ const Value t110095 = G.SMALL_988; ({ const Value t110096[] = {k_50698}; invoke(t110095, NM(10), SITE(73953), t110096, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_5575, undefined, t110094, uint32_t(3)); })});
(void)({ const Value t110097 = TX(51); set(o_50697, NM(95), t110097, SITE(73954)); t110097; });
if (!truthy((co_await Each{({ const Value t110098[] = {S37_50696, o_50697, p_50700, ({ const Value t110099 = S37_50696; ({ const Value t110100[] = {Value(0.72)}; invoke(t110099, NM(584), SITE(73955), t110100, uint32_t(1)); }); })}; call(G.pickup_5576, undefined, t110098, uint32_t(4)); })}))) {
{
Value w_50701 = ({ const Value t110101 = S37_50696; ({ const Value t110102[] = {({ const Value t110103 = S37_50696; ({ const Value t110104[] = {TX(661), TX(16), TX(897)}; invoke(t110103, NM(899), SITE(73956), t110104, uint32_t(3)); }); }), ({ const Value t110105 = S37_50696; ({ const Value t110106[] = {TX(35), TX(32)}; invoke(t110105, NM(899), SITE(73957), t110106, uint32_t(2)); }); })}; invoke(t110101, NM(900), SITE(73958), t110102, uint32_t(2)); }); });
(void)({ const Value t110107 = S37_50696; ({ const Value t110108[] = {({ const Value t110109 = o_50697; invoke(t110109, NM(904), SITE(73959), nullptr, uint32_t(0)); })}; invoke(t110107, NM(291), SITE(73960), t110108, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110110 = w_50701; ({ const Value t110111[] = {add(get(S37_50696, NM(0), SITE(73961)), Value(1.4)), get(S37_50696, NM(88), SITE(73962))}; invoke(t110110, NM(898), SITE(73963), t110111, uint32_t(2)); }); })});
(void)({ const Value t110112 = w_50701; ({ const Value t110113[] = {o_50697}; invoke(t110112, NM(70), SITE(73964), t110113, uint32_t(1)); }); });
(void)({ const Value t110114 = S37_50696; ({ const Value t110115[] = {TX(1043), Value((-18.0)), w_50701}; invoke(t110114, NM(882), SITE(73965), t110115, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110116 = w_50701; ({ const Value t110117[] = {TX(913), Value(4.0)}; invoke(t110116, NM(902), SITE(73966), t110117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110118 = w_50701; ({ const Value t110119[] = {TX(752), Value(3.0)}; invoke(t110118, NM(902), SITE(73967), t110119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110120 = w_50701; invoke(t110120, NM(904), SITE(73968), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t110121 = o_50697; ({ const Value t110122[] = {Value((equal(get(o_50697, NM(80), SITE(73969)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t110121, NM(904), SITE(73970), t110122, uint32_t(1)); }); })});
co_return undefined;
}
Value w7813(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7813(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 34440
static Sleeper g7920(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_51041 = c[0]; Value up6_51042 = c[1]; Value t112117 = c[2]; if (t112117.undef()) t112117 = Value(object()); Value o_51043 = t112117; 
Value q2_51044 = ({ Value t112118 = G.FOWL_777; element(t112118, get(self, NM(926), SITE(75445))); });
if (!truthy(q2_51044)) {
co_return undefined;
}
Value x02_51045 = get(self, NM(0), SITE(75446)); Value u0_51046 = ({ const Value t112119 = get(self, NM(616), SITE(75447)); truthy(t112119) ? t112119 : Value(0.0); }); Value z0_51047 = get(self, NM(88), SITE(75448)); Value z1_51048 = ({ const Value t112120 = get(o_51043, NM(88), SITE(75449)); !t112120.none() ? t112120 : z0_51047; }); bool sits_51049 = (!less(get(self, NM(555), SITE(75450)), Value(0.5), 1) && !truthy(get(o_51043, NM(470), SITE(75451)))); Value d_51050 = ({ const Value t112121[] = {Value((num(x_51041) - num(x02_51045))), Value(((num(up6_51042) - num(u0_51046)) * 0.8))}; call(G.hypot5_1024, undefined, t112121, uint32_t(2)); }); Value v_51051 = ({ const Value t112122 = get(o_51043, NM(879), SITE(75452)); truthy(t112122) ? t112122 : Value((3.4 + (2.2 * Jpow(num(get(q2_51044, NM(151), SITE(75453))), 0.5)))); }); bool land_51052 = !equal(get(o_51043, NM(63), SITE(75454)), Value(false)); Value sail_51053 = ({ const bool t112123 = less(get(q2_51044, NM(151), SITE(75455)), Value(1.1), 1); t112123 ? Value(t112123) : get(q2_51044, NM(807), SITE(75456)); });
(void)({ const bool t112124 = true; set(self, NM(2663), Value(t112124), SITE(75457)); t112124; });
(void)({ const Value t112125 = self; invoke(t112125, NM(502), SITE(75458), nullptr, uint32_t(0)); });
(void)({ const double t112126 = 0.0; set(self, NM(738), Value(t112126), SITE(75459)); t112126; });
if (less(({ const Value t112127[] = {Value((num(x_51041) - num(x02_51045)))}; call(G.abs7_1023, undefined, t112127, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t112128 = (less(x_51041, x02_51045, 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t112128), SITE(75460)); t112128; });
}
(void)({ const Value t112130 = self; Value t112129 = get(t112130, NM(799), SITE(75461)); if (t112129.none()) { t112129 = get(self, NM(1), SITE(75463)); set(t112130, NM(799), t112129, SITE(75462)); } t112129; });
Value flap_51054 = Value(function(w7921, "flap", 1, {q2_51044, self}, 2));
if (sits_51049) {
{ Value t2_51058 = Value(0.0);
for (; less(t2_51058, Value(0.24), 0); ) {
{
(void)(t2_51058 = ({ Value t112132 = t2_51058; add(t112132, (co_await Rest{undefined})); }));
(void)({ const Value t112134 = ({ const Value t112133[] = {Value((num(t2_51058) / 0.2))}; call(G.clamp5_1027, undefined, t112133, uint32_t(1)); }); set(self, NM(615), t112134, SITE(75464)); t112134; });
(void)({ const double t112136 = (0.55 * num(({ const Value t112135[] = {Value((num(t2_51058) / 0.24))}; call(G.clamp5_1027, undefined, t112135, uint32_t(1)); }))); set(self, NM(555), Value(t112136), SITE(75465)); t112136; });
(void)({ const double t112137 = 0.5; set(self, NM(454), Value(t112137), SITE(75466)); t112137; });
(void)({ const double t112138 = 1.2; set(self, NM(799), Value(t112138), SITE(75467)); t112138; });
}
} }
} else {
(void)({ const double t112139 = 1.0; set(self, NM(555), Value(t112139), SITE(75468)); t112139; });
}
double T4_51055 = (((num(d_51050) / num(v_51051)) + (sits_51049 ? 0.45 : 0.0)) + (land_51052 ? 0.55 : 0.0));
Value t_51056 = Value(0.0);
while (less(t_51056, Value(T4_51055), 0)) {
{
Value dt_51059 = (co_await Rest{undefined});
(void)(t_51056 = ({ const Value t112140[] = {Value(T4_51055), add(t_51056, dt_51059)}; call(G.min8_1021, undefined, t112140, uint32_t(2)); }));
double u_51060 = (num(t_51056) / T4_51055); double s2_51061 = ((sits_51049 && land_51052) ? ((u_51060 * u_51060) * (3.0 - (2.0 * u_51060))) : (sits_51049 ? Jpow(u_51060, 1.6) : (land_51052 ? (1.0 - Jpow((1.0 - u_51060), 1.7)) : u_51060))); double rest5_51062 = (T4_51055 - num(t_51056)); Value brake_51063 = (land_51052 ? ({ const Value t112141[] = {Value(((0.75 - rest5_51062) / 0.55))}; call(G.clamp5_1027, undefined, t112141, uint32_t(1)); }) : Value(0.0)); Value start3_51064 = (sits_51049 ? ({ const Value t112142[] = {Value((1.1 - num(t_51056)))}; call(G.clamp5_1027, undefined, t112142, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t112143 = add(x02_51045, Value(((num(x_51041) - num(x02_51045)) * s2_51061))); set(self, NM(0), t112143, SITE(75469)); t112143; });
(void)({ const Value t112144 = add(z0_51047, Value(((num(z1_51048) - num(z0_51047)) * s2_51061))); set(self, NM(88), t112144, SITE(75470)); t112144; });
double rise_51065 = ((land_51052 && less(up6_51042, u0_51046, 2)) ? (1.0 - Jpow((1.0 - s2_51061), 1.5)) : (land_51052 ? Jpow(s2_51061, 0.8) : Jpow(s2_51061, (less(up6_51042, u0_51046, 1) ? 1.15 : 1.0))));
(void)({ const Value t112148 = ({ const Value t112145[] = {Value((land_51052 ? 0.0 : 0.1)), ({ Value t112147 = add(u0_51046, Value(((num(up6_51042) - num(u0_51046)) * rise_51065))); add(t112147, Value((land_51052 ? ({ double t112146 = (0.44 * num(brake_51063)); (t112146 * (1.0 - num(brake_51063))); }) : 0.0))); })}; call(G.max8_1022, undefined, t112145, uint32_t(2)); }); set(self, NM(616), t112148, SITE(75471)); t112148; });
(void)({ const Value t112152 = ({ const Value t112149[] = {Value(1.0), ({ Value t112151 = ({ const Value t112150 = get(self, NM(555), SITE(75472)); truthy(t112150) ? t112150 : Value(0.0); }); add(t112151, Value((num(dt_51059) / 0.2))); })}; call(G.min8_1021, undefined, t112149, uint32_t(2)); }); set(self, NM(555), t112152, SITE(75473)); t112152; });
(void)({ const Value t112156 = ({ const Value t112153[] = {Value(0.0), Value(({ Value t112155 = ({ const Value t112154 = get(self, NM(615), SITE(75474)); truthy(t112154) ? t112154 : Value(0.0); }); (num(t112155) - (num(dt_51059) / 0.15)); }))}; call(G.max8_1022, undefined, t112153, uint32_t(2)); }); set(self, NM(615), t112156, SITE(75475)); t112156; });
(void)({ const double t112157 = (less(up6_51042, u0_51046, 1) ? (0.3 + (0.7 * num(start3_51064))) : (num(start3_51064) * 0.6)); set(self, NM(794), Value(t112157), SITE(75476)); t112157; });
(void)({ const double t112159 = ({ double t112158 = (num(brake_51063) * num(brake_51063)); (t112158 * (3.0 - (2.0 * num(brake_51063)))); }); set(self, NM(793), Value(t112159), SITE(75477)); t112159; });
double want_51066 = (less(start3_51064, Value(0.1), 1) ? 1.0 : (less(brake_51063, Value(0.05), 1) ? 0.6 : (less(up6_51042, add(u0_51046, Value(1.0)), 1) ? 0.85 : (truthy(sail_51053) ? (({ double t112161 = std::sin(num(({ double t112160 = (num(t_51056) * 1.5); add(Value(t112160), get(self, NM(1), SITE(75478))); }))); (t112161 > (less(up6_51042, Value((num(u0_51046) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t112167 = ({ Value t112166 = ({ const Value t112162 = get(self, NM(454), SITE(75479)); !t112162.none() ? t112162 : Value(want_51066); }); add(t112166, Value(({ double t112165 = (want_51066 - num(({ const Value t112163 = get(self, NM(454), SITE(75480)); !t112163.none() ? t112163 : Value(want_51066); }))); (t112165 * num(({ const Value t112164[] = {Value(1.0), Value((num(dt_51059) * 7.0))}; call(G.min8_1021, undefined, t112164, uint32_t(2)); }))); }))); }); set(self, NM(454), t112167, SITE(75481)); t112167; });
(void)({ const Value t112170 = (less(brake_51063, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t112168[] = {Value((num(brake_51063) * 1.6))}; call(G.clamp5_1027, undefined, t112168, uint32_t(1)); }))))) : (sits_51049 ? ({ const Value t112169[] = {Value((num(t_51056) / 0.5))}; call(G.clamp5_1027, undefined, t112169, uint32_t(1)); }) : Value(1.0))); set(self, NM(113), t112170, SITE(75482)); t112170; });
(void)({ const Value t112171[] = {dt_51059}; call(flap_51054, undefined, t112171, uint32_t(1)); });
}
}
if (!land_51052) {
{
(void)({ const Value t112172 = x_51041; set(self, NM(0), t112172, SITE(75483)); t112172; });
(void)({ const Value t112173 = up6_51042; set(self, NM(616), t112173, SITE(75484)); t112173; });
co_return undefined;
}
}
(void)({ const Value t112174 = up6_51042; set(self, NM(616), t112174, SITE(75485)); t112174; });
(void)({ const double t112175 = 0.0; set(self, NM(113), Value(t112175), SITE(75486)); t112175; });
(void)({ const double t112176 = 0.0; set(self, NM(794), Value(t112176), SITE(75487)); t112176; });
{ Value t2_51067 = Value(0.0);
for (; less(t2_51067, Value(0.62), 0); ) {
{
Value dt_51068 = (co_await Rest{undefined});
(void)(t2_51067 = add(t2_51067, dt_51068));
(void)({ const Value t112180 = ({ const Value t112178[] = {Value(0.0), Value(({ Value t112179 = get(self, NM(793), SITE(75488)); (num(t112179) - (num(dt_51068) / 0.16)); }))}; call(G.max8_1022, undefined, t112178, uint32_t(2)); }); set(self, NM(793), t112180, SITE(75489)); t112180; });
(void)({ const double t112183 = (0.7 * std::sin(({ Value t112182 = G.PI8_1025; (num(t112182) * num(({ const Value t112181[] = {Value((num(t2_51067) / 0.4))}; call(G.clamp5_1027, undefined, t112181, uint32_t(1)); }))); }))); set(self, NM(615), Value(t112183), SITE(75490)); t112183; });
(void)({ const double t112185 = (1.0 - num(({ const Value t112184[] = {Value(((num(t2_51067) - 0.16) / 0.44))}; call(G.clamp5_1027, undefined, t112184, uint32_t(1)); }))); set(self, NM(555), Value(t112185), SITE(75491)); t112185; });
(void)({ const double t112186 = 0.25; set(self, NM(454), Value(t112186), SITE(75492)); t112186; });
(void)({ const double t112187 = 1.4; set(self, NM(799), Value(t112187), SITE(75493)); t112187; });
}
} }
(void)({ const double t112190 = ({ const double t112189 = ({ const double t112188 = 0.0; set(self, NM(793), Value(t112188), SITE(75494)); t112188; }); set(self, NM(615), Value(t112189), SITE(75495)); t112189; }); set(self, NM(555), Value(t112190), SITE(75496)); t112190; });
(void)({ const Value t112191 = ({ 0.0; undefined; }); set(self, NM(113), t112191, SITE(75497)); t112191; });
(void)({ const bool t112192 = false; set(self, NM(2663), Value(t112192), SITE(75498)); t112192; });
co_return undefined;
}
Value w7920(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7920(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35052
Value w8013(const Call& c) { (void)c;   const Value H6_51297 = c.fn->held_()[0]; const Value base9_51300 = c.fn->held_()[1];  Value p_51311 = c[0]; 
return made(SHAPE(1386), {p_51311, ({ const Value t113095 = element(H6_51297, get(p_51311, NM(1), SITE(76329))); truthy(t113095) ? t113095 : listed({base9_51300, Value(0.0)}); })});
}
// spot 35071
Value w8021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_51327 = c[0]; 
if ((({ Value t113111 = get(p_51327, NM(945), SITE(76345)); !equal(t113111, ({ 0.0; undefined; })); }) && !(({ Value t113112 = get(p_51327, NM(945), SITE(76346)); less(t113112, add(element(get(self, NM(296), SITE(76347)), 0.0), Value(1.0)), 1); }) && ({ Value t113113 = get(p_51327, NM(945), SITE(76348)); less(t113113, Value((num(element(get(self, NM(296), SITE(76349)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_51327, NM(881), SITE(76350)), TX(653))) {
{
Value F6_51342 = ({ const Value t113115 = ({ const Value t113114 = get(self, NM(1525), SITE(76351)); truthy(t113114) ? t113114 : Value(array()); }); ({ const Value t113116[] = {Value(function(w8022, "", 1, {self}, 2))}; invoke(t113115, NM(4), SITE(76352), t113116, uint32_t(1)); }); });
return (({ Value t113117 = lengthOf(F6_51342, SITE(76354)); less(t113117, Value((truthy(get(self, NM(1696), SITE(76355))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1387), {get(element(F6_51342, 0.0), NM(0), SITE(76353)), Value(25.2), Value(0.0), TX(653)}) : null);
}
}
Box* zn_51328 = box((truthy(({ const Value t113122 = global(NM(136), SITE(76361)); ({ const Value t113123[] = {get(p_51327, NM(881), SITE(76362))}; invoke(t113122, NM(1445), SITE(76363), t113123, uint32_t(1)); }); })) ? ({ Value t113120 = get(p_51327, NM(881), SITE(76356)); element(t113120, double(i32(({ Value t113119 = ({ const Value t113118 = self; invoke(t113118, NM(1250), SITE(76357), nullptr, uint32_t(0)); }); (num(t113119) * num(lengthOf(get(p_51327, NM(881), SITE(76358)), SITE(76359)))); })) | i32(0.0))); }) : ({ const Value t113121 = get(p_51327, NM(881), SITE(76360)); truthy(t113121) ? t113121 : TX(52); })));
Value w_51329 = ({ const Value t113124 = get(p_51327, NM(30), SITE(76364)); truthy(t113124) ? t113124 : Value(2.4); });
if ((((equal(zn_51328->v, TX(652)) && !equal(get(get(self, NM(909), SITE(76365)), NM(9), SITE(76366)), TX(18))) && ({ Value t113125 = element(get(self, NM(296), SITE(76367)), 0.0); less(t113125, Value(((-12.0) - num(w_51329))), 1); })) && ({ Value t113126 = element(get(self, NM(296), SITE(76368)), 1.0); less(t113126, add(Value(18.0), w_51329), 0); }))) {
(void)(zn_51328->v = TX(659));
}
Value z_51330 = ((equal(zn_51328->v, TX(689)) && equal(get(get(self, NM(909), SITE(76370)), NM(9), SITE(76371)), TX(18))) ? Value(22.9) : ({ const Value t113128 = ({ Value t113127 = G.Z2_1029; element(t113127, zn_51328->v); }); !t113128.none() ? t113128 : get(G.Z2_1029, NM(93), SITE(76369)); })); Value E2_51331 = get(self, NM(783), SITE(76372)); double near13_51332 = (truthy(E2_51331) ? ({ Value t113129 = add(z_51330, get(E2_51331, NM(257), SITE(76373))); (num(t113129) / num(add(Value(21.5), get(E2_51331, NM(257), SITE(76374))))); }) : 1.0); const Value t113132 = listOf(({ const Value t113130 = get(self, NM(296), SITE(76375)); ({ const Value t113131[] = {Value(function(w8023, "", 1, {E2_51331, Value(near13_51332)}, 2))}; invoke(t113130, NM(41), SITE(76376), t113131, uint32_t(1)); }); })); Value a2_51333 = element(t113132, 0.0); Value b_51334 = element(t113132, 1.0); Value P14_51335 = get(self, NM(909), SITE(76377)); Value R3_51336 = (equal(get(P14_51335, NM(9), SITE(76378)), TX(18)) ? made(SHAPE(1388), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1389), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t113134 = listOf(({ const Value t113133 = element(R3_51336, zn_51328->v); truthy(t113133) ? t113133 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_51337 = element(t113134, 0.0); Value hi_51338 = element(t113134, 1.0); Value A3_51339 = ({ const Value t113135[] = {lo_51337, add(add(a2_51333, Value((num(w_51329) / 2.0))), Value(0.6))}; call(G.max8_1022, undefined, t113135, uint32_t(2)); }); Value B12_51340 = ({ const Value t113136[] = {hi_51338, Value(((num(b_51334) - (num(w_51329) / 2.0)) - 0.6))}; call(G.min8_1021, undefined, t113136, uint32_t(2)); });
if (less(B12_51340, A3_51339, 0)) {
return (truthy(get(p_51327, NM(884), SITE(76379))) ? made(SHAPE(1387), {({ const Value t113137[] = {Value((num(add(a2_51333, b_51334)) / 2.0)), lo_51337, hi_51338}; call(G.clamp5_1027, undefined, t113137, uint32_t(3)); }), z_51330, Value(0.0), zn_51328->v}) : null);
}
Value best2_51341 = null;
{ double n3_51345 = 0.0;
for (; (n3_51345 < 48.0); (n3_51345 = (n3_51345 + 1.0))) {
{
Value x_51346 = add(A3_51339, Value(({ double t113140 = (num(B12_51340) - num(A3_51339)); (t113140 * num(({ const Value t113139 = self; invoke(t113139, NM(1250), SITE(76380), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_51328->v, TX(652)) && !equal(get(P14_51335, NM(9), SITE(76381)), TX(18))) && less(x_51346, Value((-11.0)), 1)) && less(x_51346, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t113145 = ({ const bool t113141 = equal(zn_51328->v, TX(668)); !t113141 ? Value(t113141) : get(self, NM(825), SITE(76382)); }); !truthy(t113145) ? t113145 : Value(({ Value t113144 = ({ const Value t113142[] = {Value((num(x_51346) - num(get(get(self, NM(825), SITE(76383)), NM(0), SITE(76384)))))}; call(G.abs7_1023, undefined, t113142, uint32_t(1)); }); less(t113144, Value(({ double t113143 = (num(get(get(self, NM(825), SITE(76385)), NM(11), SITE(76386))) / 2.0); (t113143 + (num(w_51329) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_51328->v, TX(1068)) || equal(zn_51328->v, TX(52))) && ({ Value t113148 = ({ const Value t113146[] = {Value((num(x_51346) - num(({ const Value t113147 = get(P14_51335, NM(839), SITE(76387)); !t113147.none() ? t113147 : Value(99.0); }))))}; call(G.abs7_1023, undefined, t113146, uint32_t(1)); }); less(t113148, Value(((num(w_51329) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t113149 = get(self, NM(2675), SITE(76388)); ({ const Value t113150[] = {Value(function(w8024, "", 1, {Value(reinterpret_cast<uint64_t>(zn_51328), 0), x_51346, w_51329}, 2))}; invoke(t113149, NM(8), SITE(76389), t113150, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t113151 = self; ({ const Value t113152[] = {x_51346, z_51330, w_51329, Value((n3_51345 > 43.0))}; invoke(t113151, NM(2681), SITE(76390), t113152, uint32_t(4)); }); }))) {
continue;
}
Value cover3_51347 = ({ const Value t113153 = self; ({ const Value t113154[] = {x_51346, z_51330, Value(((equal(get(p_51327, NM(108), SITE(76391)), Value(0.0)) && less(w_51329, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t113153, NM(2682), SITE(76392), t113154, uint32_t(3)); }); });
if (less(cover3_51347, Value(0.05), 1)) {
{
if ((!truthy(best2_51341) || less(cover3_51347, get(best2_51341, NM(826), SITE(76393)), 0))) {
(void)(best2_51341 = made(SHAPE(1390), {x_51346, z_51330, w_51329, zn_51328->v, cover3_51347}));
}
continue;
}
}
return made(SHAPE(1387), {x_51346, z_51330, w_51329, zn_51328->v});
}
} }
if (truthy(best2_51341)) {
return best2_51341;
}
return (truthy(get(p_51327, NM(884), SITE(76395))) ? made(SHAPE(1387), {add(A3_51339, Value(({ double t113156 = (num(B12_51340) - num(A3_51339)); (t113156 * num(({ const Value t113155 = self; invoke(t113155, NM(1250), SITE(76394), nullptr, uint32_t(0)); }))); }))), z_51330, Value(0.0), zn_51328->v}) : null);
}
// function 35237
Value w8057(const Call& c) { (void)c;   const Value K_51465 = c.fn->held_()[0]; const Value P14_51467 = c.fn->held_()[1]; const Value a2_51476 = c.fn->held_()[2];   
return f1446(K_51465, P14_51467, a2_51476);
}
// step 35785
Value w8141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52053 = c[0]; 
double dt_52054 = (({ Value t114261 = get(self, NM(105), SITE(77069)); equal(t114261, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t114260 = get(st4_52053, NM(105), SITE(77067)); (num(t114260) - num(get(self, NM(105), SITE(77068)))); })); bool jump_52055 = (((({ Value t114262 = get(self, NM(105), SITE(77070)); equal(t114262, ({ 0.0; undefined; })); }) || (dt_52054 < 0.0)) || (dt_52054 > 2.0)) || ({ double t114265 = std::fabs(({ double t114264 = ({ Value t114263 = get(st4_52053, NM(64), SITE(77071)); (num(t114263) - num(get(self, NM(64), SITE(77072)))); }); (t114264 - (num(get(st4_52053, NM(150), SITE(77073))) * dt_52054)); })); (t114265 > (60.0 + std::fabs(num(get(st4_52053, NM(150), SITE(77074)))))); }));
(void)({ const Value t114266 = get(st4_52053, NM(105), SITE(77075)); set(self, NM(105), t114266, SITE(77076)); t114266; });
(void)({ const Value t114267 = get(st4_52053, NM(64), SITE(77077)); set(self, NM(64), t114267, SITE(77078)); t114267; });
if (jump_52055) {
{
(void)({ const double t114268 = 0.0; set(get(self, NM(168), SITE(77079)), NM(7), Value(t114268), SITE(77080)); t114268; });
(void)({ const double t114270 = Jmod(std::fabs(({ double t114269 = (Jround(num(get(st4_52053, NM(64), SITE(77081)))) * 13.0); (t114269 + Jround(num(get(st4_52053, NM(105), SITE(77082))))); })), 1000000.0); set(self, NM(97), Value(t114270), SITE(77083)); t114270; });
(void)({ const double t114272 = (4.0 * num(({ const Value t114271 = self; invoke(t114271, NM(1250), SITE(77084), nullptr, uint32_t(0)); }))); set(self, NM(835), Value(t114272), SITE(77085)); t114272; });
if (less(({ const Value t114273 = self; invoke(t114273, NM(1250), SITE(77086), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t114274 = self; ({ const Value t114275[] = {st4_52053, Value(true)}; invoke(t114274, NM(2650), SITE(77087), t114275, uint32_t(2)); }); });
}
}
}
(void)({ const Value t114276 = self; const Value t114278 = get(t114276, NM(835), SITE(77088)); const double t114279 = (num(t114278) - num(({ const Value t114280[] = {Value(dt_52054), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t114280, uint32_t(3)); }))); set(t114276, NM(835), Value(t114279), SITE(77089)); t114279; });
if (less(get(self, NM(835), SITE(77090)), Value(0.0), 0)) {
{
(void)({ const Value t114283 = ({ const Value t114281[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t114282 = self; invoke(t114282, NM(1250), SITE(77091), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix_26, undefined, t114281, uint32_t(3)); }); set(self, NM(835), t114283, SITE(77092)); t114283; });
(void)({ const Value t114284 = self; ({ const Value t114285[] = {st4_52053, Value(false)}; invoke(t114284, NM(2650), SITE(77093), t114285, uint32_t(2)); }); });
}
}
{ double i_52056 = (num(lengthOf(get(self, NM(168), SITE(77094)), SITE(77095))) - 1.0);
for (; (i_52056 >= 0.0); (i_52056 = (i_52056 - 1.0))) {
{
Value g_52057 = ({ Value t114287 = get(self, NM(168), SITE(77096)); element(t114287, i_52056); });
(void)({ const Value t114288 = g_52057; const Value t114290 = get(t114288, NM(104), SITE(77097)); const Value t114291 = add(t114290, ({ const Value t114292[] = {Value(dt_52054), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t114292, uint32_t(3)); })); set(t114288, NM(104), t114291, SITE(77098)); t114291; });
double blow3_52058 = (equal(get(get(g_52057, NM(968), SITE(77100)), NM(969), SITE(77101)), TX(6353)) ? 0.0 : ((-num(({ const Value t114293 = get(st4_52053, NM(245), SITE(77099)); truthy(t114293) ? t114293 : Value(0.0); }))) / 0.72));
if (less(get(g_52057, NM(104), SITE(77102)), Value(150.0), 1)) {
(void)({ const Value t114294 = g_52057; const Value t114296 = get(t114294, NM(150), SITE(77103)); const double t114297 = (num(t114296) * (1.0 + (0.02 * num(({ const Value t114298[] = {Value(dt_52054), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t114298, uint32_t(3)); }))))); set(t114294, NM(150), Value(t114297), SITE(77104)); t114297; });
}
if (truthy(get(get(g_52057, NM(968), SITE(77105)), NM(971), SITE(77106)))) {
{
double c2_52060 = ((({ Value t114299 = get(g_52057, NM(104), SITE(77107)); less(t114299, get(g_52057, NM(410), SITE(77108)), 1); }) && ({ Value t114300 = get(g_52057, NM(104), SITE(77109)); less(t114300, get(g_52057, NM(904), SITE(77110)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t114301 = g_52057; const Value t114303 = get(t114301, NM(110), SITE(77111)); const Value t114304 = add(t114303, ({ const Value t114305[] = {Value((c2_52060 - num(get(g_52057, NM(110), SITE(77112))))), Value(((-dt_52054) * 0.5)), Value((dt_52054 * 0.5))}; call(G.clamp_25, undefined, t114305, uint32_t(3)); })); set(t114301, NM(110), t114304, SITE(77113)); t114304; });
(void)({ const Value t114306 = g_52057; const Value t114308 = get(t114306, NM(90), SITE(77114)); const Value t114309 = add(t114308, Value(((({ double t114311 = ({ Value t114310 = get(g_52057, NM(150), SITE(77115)); (num(t114310) * num(get(g_52057, NM(96), SITE(77116)))); }); (t114311 * (1.0 - num(get(g_52057, NM(110), SITE(77117))))); }) + blow3_52058) * dt_52054))); set(t114306, NM(90), t114309, SITE(77118)); t114309; });
(void)({ const Value t114312 = g_52057; const Value t114314 = get(t114312, NM(75), SITE(77119)); const Value t114315 = add(t114314, Value(({ double t114318 = ({ double t114317 = ({ double t114316 = (num(get(g_52057, NM(110), SITE(77120))) * dt_52054); (t114316 * num(get(g_52057, NM(150), SITE(77121)))); }); (t114317 / num(get(g_52057, NM(69), SITE(77122)))); }); (t114318 * num(get(g_52057, NM(510), SITE(77123)))); }))); set(t114312, NM(75), t114315, SITE(77124)); t114315; });
}
} else {
(void)({ const Value t114319 = g_52057; const Value t114321 = get(t114319, NM(90), SITE(77125)); const Value t114322 = add(t114321, Value((({ double t114326 = (({ Value t114323 = get(g_52057, NM(150), SITE(77126)); (num(t114323) * num(get(g_52057, NM(96), SITE(77127)))); }) + blow3_52058); (t114326 + (truthy(get(get(g_52057, NM(968), SITE(77132)), NM(341), SITE(77133))) ? (4.0 * std::sin(num(({ double t114325 = ({ Value t114324 = get(g_52057, NM(104), SITE(77128)); (num(t114324) * num(get(get(g_52057, NM(968), SITE(77129)), NM(341), SITE(77130)))); }); add(Value(t114325), get(g_52057, NM(2396), SITE(77131))); })))) : 0.0)); }) * dt_52054))); set(t114319, NM(90), t114322, SITE(77134)); t114322; });
}
double x_52059 = ({ double t114328 = ({ Value t114327 = get(g_52057, NM(90), SITE(77135)); (num(t114327) - num(get(st4_52053, NM(64), SITE(77136)))); }); (t114328 / num(get(g_52057, NM(88), SITE(77137)))); });
(void)({ const Value t114329 = g_52057; const Value t114331 = get(t114329, NM(186), SITE(77138)); const Value t114332 = add(t114331, Value((num(get(g_52057, NM(626), SITE(77139))) * dt_52054))); set(t114329, NM(186), t114332, SITE(77140)); t114332; });
if (less(get(g_52057, NM(626), SITE(77141)), Value(0.4), 1)) {
(void)({ const Value t114333 = g_52057; const Value t114335 = get(t114333, NM(626), SITE(77142)); const double t114336 = (num(t114335) - (dt_52054 * 0.25)); set(t114333, NM(626), Value(t114336), SITE(77143)); t114336; });
}
if ((less(Value(x_52059), add(({ Value t114338 = get(st4_52053, NM(272), SITE(77144)); add(t114338, Value(({ Value t114337 = get(g_52057, NM(716), SITE(77145)); (num(t114337) / num(get(g_52057, NM(88), SITE(77146)))); }))); }), Value(1.2)), 1) || (x_52059 < (({ double t114340 = (-num(get(st4_52053, NM(37), SITE(77147)))); (t114340 - ({ Value t114339 = get(g_52057, NM(716), SITE(77148)); (num(t114339) / num(get(g_52057, NM(88), SITE(77149)))); })); }) - 1.2)))) {
(void)({ const Value t114341 = get(self, NM(168), SITE(77150)); ({ const Value t114342[] = {Value(i_52056), Value(1.0)}; invoke(t114341, NM(292), SITE(77151), t114342, uint32_t(2)); }); });
}
}
} }
return self;
}
// hoist 43252
Value w8348(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1361;
}
// soft_ 43336
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value x_52790 = c[0]; Value a2_52791 = c[1]; Value b_52792 = c[2]; 
(void)(x_52790 = ({ const Value t116092[] = {Value(({ double t116093 = (num(x_52790) - num(a2_52791)); (t116093 / (num(b_52792) - num(a2_52791))); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t116092, uint32_t(3)); }));
return Value(({ double t116095 = ({ Value t116094 = x_52790; (num(t116094) * num(x_52790)); }); (t116095 * (3.0 - (2.0 * num(x_52790)))); }));
}
// looks 43407
Value w8404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52845 = c[0]; Value b_52846 = c[1]; Value t116206 = c[2]; if (t116206.undef()) t116206 = Value(1.0); Value side7_52847 = t116206; 
Value out8_52848 = Value(array());
{ Value n3_52849 = ({ const Value t116208[] = {Value((num(a2_52845) / G.STEP5_1182))}; call(G.floor4_1185, undefined, t116208, uint32_t(1)); });
for (; less(Value(({ Value t116209 = n3_52849; (num(t116209) * G.STEP5_1182); })), b_52846, 0); (n3_52849 = Value((num(n3_52849) + 1.0)))) {
{
Value k_52850 = ({ const Value t116210 = self; ({ const Value t116211[] = {Value((({ Value t116212 = n3_52849; (num(t116212) * G.STEP5_1182); }) + 1.0)), side7_52847}; invoke(t116210, NM(70), SITE(78450), t116211, uint32_t(2)); }); }); Value q2_52851 = ({ const Value t116213 = out8_52848; ({ const Value t116214[] = {Value((-1.0))}; invoke(t116213, NM(6), SITE(78451), t116214, uint32_t(1)); }); });
if (truthy(({ const Value t116216 = q2_52851; !truthy(t116216) ? t116216 : Value(({ Value t116215 = get(get(q2_52851, NM(117), SITE(78452)), NM(179), SITE(78453)); equal(t116215, get(k_52850, NM(179), SITE(78454))); })); }))) {
(void)({ const Value t116220 = ({ const Value t116217[] = {b_52846, Value(({ double t116219 = ({ Value t116218 = n3_52849; (num(t116218) * G.STEP5_1182); }); (t116219 + G.STEP5_1182); }))}; call(G.min9_1187, undefined, t116217, uint32_t(2)); }); set(q2_52851, NM(76), t116220, SITE(78455)); t116220; });
} else {
(void)({ const Value t116221 = out8_52848; ({ const Value t116222[] = {made(SHAPE(1419), {({ const Value t116223[] = {a2_52845, Value(({ Value t116224 = n3_52849; (num(t116224) * G.STEP5_1182); }))}; call(G.max9_1188, undefined, t116223, uint32_t(2)); }), ({ const Value t116225[] = {b_52846, Value(({ double t116227 = ({ Value t116226 = n3_52849; (num(t116226) * G.STEP5_1182); }); (t116227 + G.STEP5_1182); }))}; call(G.min9_1187, undefined, t116225, uint32_t(2)); }), k_52850})}; invoke(t116221, NM(5), SITE(78456), t116222, uint32_t(1)); }); });
}
}
} }
return out8_52848;
}
// fb 43829
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value x_53276 = c[0]; Value y_53277 = c[1]; 
return ({ const Value t116968[] = {G.F3_1211, x_53276, y_53277}; call(G.read2_1218, undefined, t116968, uint32_t(3)); });
}
// nlc 44403
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53817 = c[0]; Value ph_53818 = c[1]; 
Value s0_53819 = ({ const Value t117666[] = {s2_53817, Value(7.0)}; call(G.hash_29, undefined, t117666, uint32_t(2)); }); Value s1_53820 = ({ const Value t117667[] = {s2_53817, Value(8.0)}; call(G.hash_29, undefined, t117667, uint32_t(2)); });
return Value(function(w8538, "", 3, {s0_53819, s1_53820, ph_53818}, 2));
}
// paper 45199
Value w8570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53954 = c[0]; 
Value id_53955 = ({ double t118074 = (num(get(q2_53954, NM(594), SITE(79191))) * 1000.0); add(Value(t118074), get(q2_53954, NM(1134), SITE(79192))); });
Value m3_53956 = ({ const Value t118075 = get(self, NM(1649), SITE(79193)); ({ const Value t118076[] = {id_53955}; invoke(t118075, NM(159), SITE(79194), t118076, uint32_t(1)); }); });
if (!truthy(get(q2_53954, NM(653), SITE(79195)))) {
{
Value e_53957 = ({ Value t118077 = get(q2_53954, NM(594), SITE(79196)); f1665(t118077, get(q2_53954, NM(1134), SITE(79197)), undefined, undefined); });
(void)({ const Value t118078 = get(e_53957, NM(653), SITE(79198)); set(q2_53954, NM(653), t118078, SITE(79199)); t118078; });
(void)({ const Value t118079 = get(e_53957, NM(201), SITE(79200)); set(q2_53954, NM(201), t118079, SITE(79201)); t118079; });
(void)({ const bool t118080 = true; set(q2_53954, NM(1254), Value(t118080), SITE(79202)); t118080; });
}
}
if (!truthy(m3_53956)) {
{
if (less(get(get(self, NM(1649), SITE(79203)), NM(160), SITE(79204)), Value(8.0), 1)) {
(void)({ const Value t118081 = get(self, NM(1649), SITE(79205)); invoke(t118081, NM(161), SITE(79206), nullptr, uint32_t(0)); });
}
(void)(m3_53956 = ({ Value t118083; t118083 = ({ const Value t118084 = get(q2_53954, NM(201), SITE(79207)); const Value t118085 = get(t118084, NM(606), SITE(79208)); if (t118085.none()) goto L118082; ({ const Value t118086[] = {get(q2_53954, NM(594), SITE(79209)), get(q2_53954, NM(1134), SITE(79210))}; call(t118085, t118084, t118086, uint32_t(2)); }); }); L118082: t118083; }));
if (!truthy(({ Value t118088; t118088 = ({ const Value t118089 = m3_53956; if (t118089.none()) goto L118087; get(t118089, NM(607), SITE(79211)); }); L118087: t118088; }))) {
return null;
}
(void)({ const Value t118090 = get(self, NM(1649), SITE(79212)); ({ const Value t118091[] = {id_53955, m3_53956}; invoke(t118090, NM(162), SITE(79213), t118091, uint32_t(2)); }); });
}
}
return m3_53956;
}
// eye 45783
Value w8590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(919), SITE(79594)), TX(6463)) ? ({ Value t118523 = ({ const Value t118521[] = {get(self, NM(1117), SITE(79592)), Value(G.EYE3_1304), Value((G.EYE3_1304 + 20.0))}; call(G.ease_28, undefined, t118521, uint32_t(3)); }); (num(t118523) * (1.0 - num(({ const Value t118522[] = {get(self, NM(1117), SITE(79593)), Value((G.EYE3_1304 + 170.0)), Value((G.EYE3_1304 + 185.0))}; call(G.ease_28, undefined, t118522, uint32_t(3)); })))); }) : 0.0));
}
// held 46803
Value w8665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54433 = c[0]; Value x_54434 = c[1]; Value y_54435 = c[2]; Value m3_54436 = c[3]; Value o_54437 = c[4]; 
const Value t119992 = K_54433; needObject(t119992); Value c2_54438 = get(t119992, NM(110), SITE(80795)); Value here3_54439 = get(t119992, NM(102), SITE(80796)); Value time_54440 = get(t119992, NM(105), SITE(80797)); Value d_54441 = ({ const Value t119993 = get(o_54437, NM(96), SITE(80798)); truthy(t119993) ? t119993 : Value(1.0); }); Value k_54442 = ({ const Value t119994 = get(o_54437, NM(117), SITE(80799)); truthy(t119994) ? t119994 : Value(1.0); });
if (truthy(get(o_54437, NM(130), SITE(80800)))) {
{
Value w_54443 = ({ const Value t119995[] = {Value(((-num(get(here3_54439, NM(245), SITE(80801)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp_25, undefined, t119995, uint32_t(3)); }); double sh3_54444 = (equal(get(o_54437, NM(130), SITE(80802)), Value(2.0)) ? (0.12 * std::sin(({ double t119996 = (num(time_54440) * 17.0); (t119996 + (num(x_54434) * 0.01)); }))) : 0.0);
(void)({ const Value t119997 = c2_54438; invoke(t119997, NM(54), SITE(80803), nullptr, uint32_t(0)); });
(void)({ const Value t119998 = c2_54438; ({ const Value t119999[] = {add(x_54434, Value((((num(d_54441) * 0.2) * num(m3_54436)) * num(k_54442)))), Value((num(y_54435) - (((equal(get(o_54437, NM(95), SITE(80804)), TX(856)) ? 0.98 : 1.32) * num(m3_54436)) * num(k_54442))))}; invoke(t119998, NM(165), SITE(80805), t119999, uint32_t(2)); }); });
(void)({ const Value t120000 = c2_54438; ({ const Value t120001[] = {Value((((-num(w_54443)) * 0.6) + sh3_54444))}; invoke(t120000, NM(531), SITE(80806), t120001, uint32_t(1)); }); });
(void)({ const Value t120002 = c2_54438; ({ const Value t120003[] = {Value(({ double t120006 = (num(m3_54436) * num(k_54442)); (t120006 * num(({ const Value t120004[] = {Value(0.12), Value(1.0), ({ const Value t120005 = get(o_54437, NM(350), SITE(80807)); !t120005.none() ? t120005 : Value(1.0); })}; call(G.mix_26, undefined, t120004, uint32_t(3)); }))); })), Value(((-num(m3_54436)) * num(k_54442)))}; invoke(t120002, NM(137), SITE(80808), t120003, uint32_t(2)); }); });
(void)({ const Value t120007 = c2_54438; const Value t120009 = get(t120007, NM(163), SITE(80809)); const double t120010 = (num(t120009) * num(({ const Value t120011[] = {({ const Value t120012 = get(o_54437, NM(350), SITE(80810)); !t120012.none() ? t120012 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t120011, uint32_t(3)); }))); set(t120007, NM(163), Value(t120010), SITE(80811)); t120010; });
(void)({ const Value t120014 = ({ const Value t120013 = TX(72); set(c2_54438, NM(139), t120013, SITE(80812)); t120013; }); set(c2_54438, NM(138), t120014, SITE(80813)); t120014; });
(void)({ const double t120015 = (1.0 / num(m3_54436)); set(c2_54438, NM(144), Value(t120015), SITE(80814)); t120015; });
(void)({ const Value t120016 = get(K_54433, NM(205), SITE(80815)); set(c2_54438, NM(140), t120016, SITE(80816)); t120016; });
Value col_54445 = ({ const Value t120017 = K_54433; ({ const Value t120018[] = {({ const Value t120019 = K_54433; ({ const Value t120020[] = {({ const Value t120021 = get(K_54433, NM(154), SITE(80817)); ({ const Value t120022[] = {({ const Value t120023 = K_54433; ({ const Value t120024[] = {get(o_54437, NM(2747), SITE(80818))}; invoke(t120023, NM(1452), SITE(80819), t120024, uint32_t(1)); }); })}; invoke(t120021, NM(237), SITE(80820), t120022, uint32_t(1)); }); }), get(get(K_54433, NM(154), SITE(80821)), NM(63), SITE(80822)), Value((0.3 * num(get(get(K_54433, NM(154), SITE(80823)), NM(189), SITE(80824)))))}; invoke(t120019, NM(199), SITE(80825), t120020, uint32_t(3)); }); })}; invoke(t120017, NM(198), SITE(80826), t120018, uint32_t(1)); }); });
(void)({ const Value t120025 = c2_54438; invoke(t120025, NM(141), SITE(80827), nullptr, uint32_t(0)); });
(void)({ const Value t120026 = c2_54438; ({ const Value t120027[] = {Value(0.0), Value((-0.12))}; invoke(t120026, NM(148), SITE(80828), t120027, uint32_t(2)); }); });
(void)({ const Value t120028 = c2_54438; ({ const Value t120029[] = {Value(0.0), Value(0.85)}; invoke(t120028, NM(147), SITE(80829), t120029, uint32_t(2)); }); });
(void)({ const Value t120030 = c2_54438; invoke(t120030, NM(145), SITE(80830), nullptr, uint32_t(0)); });
if (equal(get(o_54437, NM(130), SITE(80831)), Value(2.0))) {
{
(void)({ const Value t120031 = c2_54438; ({ const Value t120032[] = {Value(0.0), Value(0.85)}; invoke(t120031, NM(165), SITE(80832), t120032, uint32_t(2)); }); });
(void)({ const Value t120033 = self; ({ const Value t120034[] = {c2_54438, col_54445, Value(0.0)}; invoke(t120033, NM(445), SITE(80833), t120034, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t120035 = c2_54438; ({ const Value t120036[] = {Value(0.0), Value(0.62)}; invoke(t120035, NM(165), SITE(80834), t120036, uint32_t(2)); }); });
(void)({ const Value t120037[] = {c2_54438, Value(0.56), Value(0.28)}; call(G.awning_1314, undefined, t120037, uint32_t(3)); });
(void)({ const Value t120038 = col_54445; set(c2_54438, NM(49), t120038, SITE(80835)); t120038; });
(void)({ const Value t120039 = c2_54438; invoke(t120039, NM(143), SITE(80836), nullptr, uint32_t(0)); });
(void)({ const Value t120040 = c2_54438; invoke(t120040, NM(145), SITE(80837), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t120041 = c2_54438; invoke(t120041, NM(61), SITE(80838), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_54439, NM(84), SITE(80839)), Value(3.0), 0)) {
(void)({ const Value t120042 = self; ({ const Value t120043[] = {K_54433, add(x_54434, Value((((num(d_54441) * 0.22) * num(m3_54436)) * num(k_54442)))), Value((num(y_54435) - ((1.55 * num(m3_54436)) * num(k_54442)))), m3_54436, d_54441, Value((num(x_54434) * 0.13))}; invoke(t120042, NM(2748), SITE(80840), t120043, uint32_t(6)); }); });
}
return undefined;
}
// begin 47177
Value w8700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_54655 = c[0]; Value L2_54656 = c[1]; Value time_54657 = c[2]; Value s2_54658 = c[3]; 
Value dt_54659 = (equal(get(self, NM(105), SITE(81248)), null) ? Value(0.0) : ({ const Value t120522[] = {Value((num(time_54657) - num(get(self, NM(105), SITE(81247))))), Value(0.0), Value(0.2)}; call(G.clamp_25, undefined, t120522, uint32_t(3)); }));
if ((less(dt_54659, Value(0.0), 1) && less(dt_54659, Value(0.2), 0))) {
{
(void)({ const Value t120526 = ({ Value t120525 = ({ const Value t120523 = get(self, NM(937), SITE(81249)); !t120523.none() ? t120523 : Value((1.0 / 60.0)); }); add(t120525, Value(((num(dt_54659) - num(({ const Value t120524 = get(self, NM(937), SITE(81250)); !t120524.none() ? t120524 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(937), t120526, SITE(81251)); t120526; });
(void)({ const Value t120529 = ({ const Value t120527[] = {({ Value t120528 = get(self, NM(875), SITE(81252)); add(t120528, Value(((less(get(self, NM(937), SITE(81253)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_54659)))); }), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t120527, uint32_t(3)); }); set(self, NM(875), t120529, SITE(81254)); t120529; });
}
}
(void)({ const Value t120530 = dt_54659; set(self, NM(2309), t120530, SITE(81255)); t120530; });
(void)({ const Value t120531 = time_54657; set(self, NM(105), t120531, SITE(81256)); t120531; });
(void)({ const Value t120532 = s2_54658; set(self, NM(64), t120532, SITE(81257)); t120532; });
(void)({ const Value t120533 = here3_54655; set(self, NM(102), t120533, SITE(81258)); t120533; });
(void)({ const Value t120534 = L2_54656; set(self, NM(154), t120534, SITE(81259)); t120534; });
(void)({ const Value t120535 = self; const Value t120537 = get(t120535, NM(1173), SITE(81260)); const Value t120538 = add(t120537, Value((num(get(here3_54655, NM(245), SITE(81261))) * num(dt_54659)))); set(t120535, NM(1173), t120538, SITE(81262)); t120538; });
(void)({ const Value t120539 = self; const Value t120541 = get(t120539, NM(1856), SITE(81263)); const Value t120542 = add(t120541, Value((num(dt_54659) * (less(get(here3_54655, NM(868), SITE(81266)), Value(0.5), 1) ? (1.3 + ({ double t120543 = (1.1 * num(get(here3_54655, NM(868), SITE(81264)))); (t120543 * num(get(here3_54655, NM(1162), SITE(81265)))); })) : 8.5)))); set(t120539, NM(1856), t120542, SITE(81267)); t120542; });
Value day17_54660 = get(L2_54656, NM(231), SITE(81268)); double r_54661 = ({ Value t120544 = get(here3_54655, NM(83), SITE(81269)); (num(t120544) * (1.0 - num(get(here3_54655, NM(868), SITE(81270))))); }); double sn_54662 = ({ Value t120545 = get(here3_54655, NM(83), SITE(81271)); (num(t120545) * num(get(here3_54655, NM(868), SITE(81272)))); });
Value heavy_54663 = ({ const Value t120546[] = {here3_54655}; call(G.heavyOf_1325, undefined, t120546, uint32_t(1)); }); Value sand3_54664 = get(here3_54655, NM(175), SITE(81273)); Value fog_54665 = ({ const Value t120547[] = {get(here3_54655, NM(1128), SITE(81274)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t120547, uint32_t(3)); });
(void)({ const Value t120548 = heavy_54663; set(self, NM(567), t120548, SITE(81275)); t120548; });
(void)({ const Value t120549 = fog_54665; set(self, NM(815), t120549, SITE(81276)); t120549; });
(void)({ day17_54660; undefined; });
(void)({ r_54661; undefined; });
(void)({ sand3_54664; undefined; });
(void)({ const Value t120550 = get(here3_54655, NM(645), SITE(81277)); set(self, NM(2754), t120550, SITE(81278)); t120550; });
(void)({ const double t120554 = ({ double t120553 = Jpow(num(({ const Value t120551[] = {Value((({ double t120552 = std::fabs(num(get(here3_54655, NM(245), SITE(81279)))); Jmax(t120552, (0.5 * num(get(here3_54655, NM(293), SITE(81280))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp_25, undefined, t120551, uint32_t(3)); })), 1.3); (t120553 * (less(get(here3_54655, NM(245), SITE(81281)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2170), Value(t120554), SITE(81282)); t120554; });
(void)({ const double t120555 = sn_54662; set(self, NM(2755), Value(t120555), SITE(81283)); t120555; });
(void)({ const Value t120557 = ({ const Value t120556 = get(here3_54655, NM(1150), SITE(81284)); truthy(t120556) ? t120556 : Value(0.0); }); set(self, NM(1150), t120557, SITE(81285)); t120557; });
{
Value q2_54666 = get(get(get(get(self, NM(30), SITE(81286)), NM(389), SITE(81287)), NM(342), SITE(81288)), NM(220), SITE(81289));
(void)({ const double t120559 = (1.0 + (num(({ const Value t120558[] = {q2_54666, Value(2.0), Value(22.0)}; call(G.ease_28, undefined, t120558, uint32_t(3)); })) * 0.9)); set(self, NM(1395), Value(t120559), SITE(81290)); t120559; });
(void)({ const double t120561 = (1.1 * num(({ const Value t120560[] = {q2_54666, Value(2.0), Value(24.0)}; call(G.ease_28, undefined, t120560, uint32_t(3)); }))); set(self, NM(360), Value(t120561), SITE(81291)); t120561; });
}
(void)({ const Value t120562 = get(self, NM(1022), SITE(81292)); ({ const Value t120563[] = {dt_54659, here3_54655}; invoke(t120562, NM(2306), SITE(81293), t120563, uint32_t(2)); }); });
(void)({ const bool t120564 = true; set(self, NM(1254), Value(t120564), SITE(81294)); t120564; });
return undefined;
}
// r 48089
Value w8768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55524 = c[0]; Value b_55525 = c[1]; Value w_55526 = c[2]; Value h4_55527 = c[3]; Value f3_55528 = c[4]; Value t122016 = c[5]; if (t122016.undef()) t122016 = Value(1.0); Value s2_55529 = t122016; Value t122017 = c[6]; if (t122017.undef()) t122017 = Value(0.0); Value r_55530 = t122017; Value lw_55531 = c[7]; 
Value x_55532 = get(self, NM(0), SITE(82535));
(void)({ const Value t122018 = x_55532; invoke(t122018, NM(141), SITE(82536), nullptr, uint32_t(0)); });
if (truthy(r_55530)) {
(void)({ const Value t122019 = x_55532; ({ const Value t122020[] = {a2_55524, b_55525, w_55526, h4_55527, r_55530}; invoke(t122019, NM(1486), SITE(82537), t122020, uint32_t(5)); }); });
} else {
(void)({ const Value t122021 = x_55532; ({ const Value t122022[] = {a2_55524, b_55525, w_55526, h4_55527}; invoke(t122021, NM(235), SITE(82538), t122022, uint32_t(4)); }); });
}
if (truthy(f3_55528)) {
{
(void)({ const Value t122023 = f3_55528; set(x_55532, NM(49), t122023, SITE(82539)); t122023; });
(void)({ const Value t122024 = x_55532; invoke(t122024, NM(143), SITE(82540), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122025 = self; ({ const Value t122026[] = {s2_55529, lw_55531}; invoke(t122025, NM(205), SITE(82541), t122026, uint32_t(2)); }); });
return undefined;
}
// silencer 48440
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value p_55684 = c[0]; Value t122334 = c[1]; if (t122334.undef()) t122334 = Value(object()); Value s2_55685 = t122334; 
Value C4_55686 = (truthy(get(s2_55685, NM(1254), SITE(82730))) ? TX(1643) : TX(3566));
(void)({ const Value t122335 = p_55684; ({ const Value t122336[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_55685, NM(1254), SITE(82731))) ? TX(4052) : G.RUST_1337), Value(0.05)}; invoke(t122335, NM(223), SITE(82732), t122336, uint32_t(3)); }); });
(void)({ const Value t122337 = p_55684; ({ const Value t122338[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t122339 = p_55684; ({ const Value t122340[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(6520)}), listed({Value(0.6), C4_55686}), listed({Value(1.0), (truthy(get(s2_55685, NM(1254), SITE(82733))) ? TX(6521) : TX(6522))})}; invoke(t122339, NM(201), SITE(82734), t122340, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t122337, NM(108), SITE(82735), t122338, uint32_t(7)); }); });
(void)({ const Value t122341 = p_55684; ({ const Value t122342[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C4_55686, Value(0.055)}; invoke(t122341, NM(223), SITE(82736), t122342, uint32_t(3)); }); });
if (!truthy(get(s2_55685, NM(1254), SITE(82737)))) {
{
(void)({ const Value t122343 = p_55684; ({ const Value t122344[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(6523), Value(0.0)}; invoke(t122343, NM(94), SITE(82738), t122344, uint32_t(5)); }); });
(void)({ const Value t122345 = p_55684; ({ const Value t122346[] = {Value(0.12), Value(0.06), Value(0.016), TX(6523), Value(0.0)}; invoke(t122345, NM(94), SITE(82739), t122346, uint32_t(5)); }); });
}
}
return undefined;
}
// function 49029
Value w8882(const Call& c) { (void)c;   const Value G15_55905 = c.fn->held_()[0]; const Value p_55904 = c.fn->held_()[1]; const Value hx7_55909 = c.fn->held_()[2]; const Value hy2_55910 = c.fn->held_()[3]; const double a2_55911 = num(c.fn->held_()[4]);  Value p2_55915 = c[0]; 
return ({ const Value t123074 = p2_55915; ({ const Value t123075[] = {Value(0.0), Value(0.0), Value(function(w8883, "", 1, {G15_55905, p_55904, hx7_55909, hy2_55910, Value(a2_55911)}, 2))}; invoke(t123074, NM(410), SITE(83128), t123075, uint32_t(3)); }); });
}
// dice4 49691
Value w8929(const Call& c) { (void)c;     Box* seed2_56055 = box(c[0]); 
return Value(function(w8930, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_56055), 0)}, 2));
}
// function 49822
Value w8941(const Call& c) { (void)c;   const Value f3_56151 = c.fn->held_()[0]; const Value dz_56152 = c.fn->held_()[1]; const Value PX_56148 = c.fn->held_()[2]; const Value PY_56149 = c.fn->held_()[3]; const Value H6_56159 = c.fn->held_()[4]; const Value box10_56146 = c.fn->held_()[5]; const Value right_56147 = c.fn->held_()[6]; const Value c2_56156 = c.fn->held_()[7]; const Value css11_56153 = c.fn->held_()[8]; const Value mixc14_56154 = c.fn->held_()[9]; const Value K_56145 = c.fn->held_()[10]; const Value L2_56155 = c.fn->held_()[11]; const Value WHITE30_56157 = c.fn->held_()[12]; const Value BLACK22_56158 = c.fn->held_()[13];  const Value t123591 = listOf(c[0]); Value k_56163 = element(t123591, 0.0); Value l_56164 = element(t123591, 1.0); 
return listed({Value(((num(k_56163) * 1.2) - 0.3)), Value(function(w8942, "", 0, {l_56164, f3_56151, dz_56152, PX_56148, PY_56149, H6_56159, box10_56146, right_56147, c2_56156, css11_56153, mixc14_56154, K_56145, L2_56155, WHITE30_56157, BLACK22_56158}, 2))});
}
// frac3 50869
Value w8982(const Call& c) { (void)c;     Value x_56365 = c[0]; 
return Value((num(x_56365) - std::floor(num(x_56365))));
}
// bush 51688
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56676 = c[0]; 
Value l_56677 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_56678 = (3.0 + Jmod(num(s2_56676), 3.0)); double p_56679 = (num(({ const Value t124591[] = {s2_56676, Value(7.0)}; call(G.hash_29, undefined, t124591, uint32_t(2)); })) * 0.8); double tilt2_56680 = ((num(({ const Value t124592[] = {s2_56676, Value(8.0)}; call(G.hash_29, undefined, t124592, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_56681 = 0.0;
for (; (i_56681 <= 16.0); (i_56681 = (i_56681 + 1.0))) {
{
double a2_56682 = (M_PI * (1.0 - (i_56681 / 16.0))); double r_56683 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_56678 * a2_56682) + p_56679))))) + (0.05 * (num(({ const Value t124594[] = {s2_56676, Value(i_56681)}; call(G.hash_29, undefined, t124594, uint32_t(2)); })) - 0.5)));
(void)({ const Value t124595 = l_56677; ({ const Value t124596[] = {listed({Value(((std::cos(a2_56682) * r_56683) * 0.66)), Value((((Jpow(std::sin(a2_56682), 0.7) * r_56683) * (0.92 + (tilt2_56680 * std::cos(a2_56682)))) + 0.02))})}; invoke(t124595, NM(5), SITE(84144), t124596, uint32_t(1)); }); });
}
} }
(void)({ const Value t124597 = l_56677; ({ const Value t124598[] = {listed({Value(0.5), Value(0.0)})}; invoke(t124597, NM(5), SITE(84145), t124598, uint32_t(1)); }); });
return l_56677;
}
// function 51782
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56761 = c[0]; 
Value l_56762 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_56763 = 0.0;
for (; (i_56763 < 26.0); (i_56763 = (i_56763 + 1.0))) {
{
double y_56764 = (0.12 + ((0.8 * i_56763) / 26.0)); double d_56765 = (truthy(double(i32(i_56763) & i32(1.0))) ? 1.0 : (-1.0)); double w_56766 = (({ double t124702 = (0.05 + (0.035 * num(({ const Value t124701[] = {s2_56761, Value(i_56763)}; call(G.hash_29, undefined, t124701, uint32_t(2)); })))); (t124702 * std::sin((M_PI * (0.15 + ((0.8 * i_56763) / 26.0))))); }) * 1.3); double u_56767 = (0.13 + (0.05 * num(({ const Value t124703[] = {s2_56761, Value(i_56763), Value(2.0)}; call(G.hash_29, undefined, t124703, uint32_t(3)); }))));
(void)({ const Value t124704 = l_56762; ({ const Value t124705[] = {listed({Value(0.0), Value(y_56764), Value(((d_56765 * w_56766) * 0.7)), Value((y_56764 + (u_56767 * 0.6))), Value(2.0)}), listed({Value(((d_56765 * w_56766) * 0.7)), Value((y_56764 + (u_56767 * 0.6))), Value((d_56765 * w_56766)), Value(Jmin(1.0, (y_56764 + (u_56767 * 1.2)))), Value(1.0)})}; invoke(t124704, NM(5), SITE(84184), t124705, uint32_t(2)); }); });
}
} }
return l_56762;
}
// function 51813
Value w9063(const Call& c) { (void)c;   const Value w_56779 = c.fn->held_()[0];  Value a3_56786 = c[0]; Value b_56787 = c[1]; 
return ({ const Value t124798 = get(w_56779, NM(1374), SITE(84241)); ({ const Value t124799[] = {a3_56786, b_56787}; invoke(t124798, NM(2576), SITE(84242), t124799, uint32_t(2)); }); });
}
// snowy2 57571
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value e_57843 = c[0]; 
return ({ const bool t127467 = less(get(e_57843, NM(307), SITE(85866)), Value(0.5), 1); !t127467 ? Value(t127467) : ({ const Value t127466[] = {e_57843}; call(G.day2_1679, undefined, t127466, uint32_t(1)); }); });
}
// bath 57575
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value e_57847 = c[0]; 
return ({ const bool t127473 = (less(get(e_57847, NM(308), SITE(85873)), Value(160.0), 1) && less(get(e_57847, NM(308), SITE(85874)), Value(250.0), 0)); !t127473 ? Value(t127473) : ({ const Value t127472[] = {e_57847}; call(G.day2_1679, undefined, t127472, uint32_t(1)); }); });
}
// watertrough 58029
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value K_58008 = c[0]; Value q2_58009 = c[1]; Value T4_58010 = c[2]; 
Value P14_58011 = f92(K_58008, T4_58010, undefined); double t_58012 = (num(get(K_58008, NM(105), SITE(86054))) * 1.6);
Value l_58013 = Value(array());
{ double e_58014 = 0.0;
for (; (e_58014 < 8.0); (e_58014 = (e_58014 + 1.0))) {
(void)({ const Value t127756 = l_58013; ({ const Value t127757[] = {listed({listed({Value(((-10.0) + (e_58014 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_58014 * 2.8))), Value((1.5 - (e_58014 * 0.09)))})})}; invoke(t127756, NM(5), SITE(86055), t127757, uint32_t(1)); }); });
} }
(void)({ const Value t127758 = P14_58011; ({ const Value t127759[] = {l_58013, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t127758, NM(213), SITE(86056), t127759, uint32_t(3)); }); });
(void)({ const Value t127760 = P14_58011; ({ const Value t127761[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t127760, NM(211), SITE(86057), t127761, uint32_t(2)); }); });
if (less(get(get(K_58008, NM(102), SITE(86058)), NM(84), SITE(86059)), Value(1.0), 1)) {
{
(void)({ const Value t127762 = P14_58011; ({ const Value t127763[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t127764 = K_58008; ({ const Value t127765[] = {({ const Value t127766 = K_58008; ({ const Value t127767[] = {get(get(K_58008, NM(154), SITE(86060)), NM(246), SITE(86061)), G.WHITE2_274, Value(0.5)}; invoke(t127766, NM(199), SITE(86062), t127767, uint32_t(3)); }); }), Value(0.85)}; invoke(t127764, NM(198), SITE(86063), t127765, uint32_t(2)); }); }), Value(1.3)}; invoke(t127762, NM(213), SITE(86064), t127763, uint32_t(3)); }); });
(void)({ const Value t127768 = P14_58011; ({ const Value t127769[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t127770 = K_58008; ({ const Value t127771[] = {({ const Value t127772 = K_58008; ({ const Value t127773[] = {get(get(K_58008, NM(154), SITE(86065)), NM(246), SITE(86066)), G.WHITE2_274, Value(0.5)}; invoke(t127772, NM(199), SITE(86067), t127773, uint32_t(3)); }); }), Value(0.85)}; invoke(t127770, NM(198), SITE(86068), t127771, uint32_t(2)); }); }), Value(1.4)}; invoke(t127768, NM(213), SITE(86069), t127769, uint32_t(3)); }); });
}
}
(void)({ const Value t127774 = P14_58011; ({ const Value t127775[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t127774, NM(215), SITE(86070), t127775, uint32_t(4)); }); });
(void)({ const Value t127776 = P14_58011; ({ const Value t127777[] = {({ const Value t127778 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t127779[] = {Value(function(w9289, "", 1, {Value(t_58012)}, 2))}; invoke(t127778, NM(41), SITE(86071), t127779, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t127776, NM(213), SITE(86072), t127777, uint32_t(3)); }); });
if (truthy(({ const Value t127780[] = {K_58008}; call(G.out4_1694, undefined, t127780, uint32_t(1)); }))) {
(void)({ const Value t127781 = K_58008; ({ const Value t127782[] = {({ Obj* t127783 = object(2); copyInto(t127783, q2_58009); t127783->put(NM(64), Value((num(get(q2_58009, NM(64), SITE(86073))) - 4.0))); Value{t127783}; }), Value(14.0), Value(1.1), ({ Obj* t127784 = object(2); copyInto(t127784, ({ const Value t127785 = K_58008; ({ const Value t127786[] = {get(q2_58009, NM(92), SITE(86074))}; invoke(t127785, NM(330), SITE(86075), t127786, uint32_t(1)); }); })); t127784->put(NM(10), TX(62)); Value{t127784}; })}; invoke(t127781, NM(1456), SITE(86076), t127782, uint32_t(4)); }); });
}
return undefined;
}
// kerbstones 58206
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value K_58108 = c[0]; Value q2_58109 = c[1]; Value T4_58110 = c[2]; 
Value P14_58111 = f92(K_58108, T4_58110, undefined);
{ double e_58112 = 0.0;
for (; (e_58112 < 12.0); (e_58112 = (e_58112 + 1.0))) {
{
const Value t127978 = listOf(({ const Value t127975 = T4_58110; ({ const Value t127976[] = {({ Value t127977 = get(q2_58109, NM(64), SITE(86188)); add(t127977, Value(((e_58112 - 5.5) * 3.2))); })}; invoke(t127975, NM(6), SITE(86189), t127976, uint32_t(1)); }); })); Value x_58113 = element(t127978, 0.0); Value y_58114 = element(t127978, 1.0); Value Q_58115 = f92(K_58108, ({ Obj* t127979 = object(3); copyInto(t127979, T4_58110); t127979->put(NM(0), x_58113); t127979->put(NM(33), y_58114); Value{t127979}; }), undefined); double h4_58116 = (0.75 + (0.2 * num(({ const Value t127980[] = {get(q2_58109, NM(92), SITE(86190)), Value(e_58112)}; call(G.hash_29, undefined, t127980, uint32_t(2)); }))));
(void)({ const Value t127981 = Q_58115; ({ const Value t127982[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_58116 * 0.8))}), listed({Value((-0.1)), Value(h4_58116)}), listed({Value(0.12), Value((h4_58116 * 0.98))}), listed({Value(0.22), Value((h4_58116 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t127981, NM(211), SITE(86191), t127982, uint32_t(2)); }); });
if (less(get(K_58108, NM(307), SITE(86192)), Value(0.3), 1)) {
(void)({ const Value t127983 = Q_58115; ({ const Value t127984[] = {Value((-0.2)), Value((h4_58116 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t127983, NM(212), SITE(86193), t127984, uint32_t(6)); }); });
}
}
} }
(void)({ P14_58111; undefined; });
return undefined;
}
// q2 59632
Value f9419(double a2_58653, double b_58654, double big3_58651) { 
return listed({Value((a2_58653 * big3_58651)), Value((b_58654 * big3_58651))});
}
// pinnacle 59857
Value w9438(const Call& c) { Globals& G = *now_; (void)c;     Value K_58767 = c[0]; Value i_58768 = c[1]; Value T4_58769 = c[2]; 
double w_58770 = (200.0 * num(get(T4_58769, NM(200), SITE(87268)))); double h4_58771 = (105.0 * num(get(T4_58769, NM(200), SITE(87269))));
(void)({ Value t129843 = get(T4_58769, NM(90), SITE(87270)); Value t129844 = add(get(T4_58769, NM(33), SITE(87271)), Value((h4_58771 * 0.22))); f2323(K_58767, t129843, t129844, (w_58770 * 1.7), (h4_58771 * 1.25), made(SHAPE(1527), {get(i_58768, NM(86), SITE(87272)), Value((h4_58771 * 0.9)), (less(({ const Value t129839 = T4_58769; ({ const Value t129840[] = {Value(1.0)}; invoke(t129839, NM(108), SITE(87273), t129840, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1869) : TX(1769)), get(i_58768, NM(88), SITE(87274)), ({ const Value t129841[] = {K_58767}; call(G.sunSide_1756, undefined, t129841, uint32_t(1)); }), Value((num(({ const Value t129842[] = {K_58767}; call(G.dusk_1757, undefined, t129842, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// photo 60170
Value w9486(const Call& c) { (void)c;     Value K_59026 = c[0]; Value q2_59027 = c[1]; Value T4_59028 = c[2]; 
double len_59029 = 5.0;
(void)({ const Value t130568 = K_59026; ({ const Value t130569[] = {made(SHAPE(430), {({ Value t130572 = listed({TX(2040), TX(306), TX(198), TX(6088)}); element(t130572, double(i32((num(({ const Value t130570 = T4_59028; ({ const Value t130571[] = {Value(1.0)}; invoke(t130570, NM(108), SITE(87807), t130571, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_59027, NM(64), SITE(87808))) - 6.0)), Value(1.0), Value(0.0), Value(len_59029), ({ Value t130575 = listed({TX(7011), TX(7012), TX(7013), TX(7014)}); element(t130575, double(i32((num(({ const Value t130573 = T4_59028; ({ const Value t130574[] = {Value(2.0)}; invoke(t130573, NM(108), SITE(87809), t130574, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_59027, NM(88), SITE(87810)), get(get(K_59026, NM(101), SITE(87811)), NM(344), SITE(87812))}; invoke(t130568, NM(1454), SITE(87813), t130569, uint32_t(3)); }); });
{ double j_59030 = 0.0;
for (; ({ double t130579 = j_59030; (t130579 < (2.0 + double(i32((num(({ const Value t130577 = T4_59028; ({ const Value t130578[] = {Value(3.0)}; invoke(t130577, NM(108), SITE(87814), t130578, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_59030 = (j_59030 + 1.0))) {
(void)({ const Value t130580 = K_59026; ({ const Value t130581[] = {({ Value t130582 = get(q2_59027, NM(64), SITE(87815)); add(t130582, Value((j_59030 * 1.5))); }), ({ Value t130583 = get(q2_59027, NM(88), SITE(87816)); add(t130583, Value((0.3 * j_59030))); }), ({ Obj* t130584 = object(6); copyInto(t130584, ({ const Value t130585 = K_59026; ({ const Value t130586[] = {({ Value t130587 = get(q2_59027, NM(92), SITE(87817)); add(t130587, Value(j_59030)); })}; invoke(t130585, NM(330), SITE(87818), t130586, uint32_t(1)); }); })); t130584->put(NM(125), Value((less(({ const Value t130588 = T4_59028; ({ const Value t130589[] = {Value((6.0 + j_59030))}; invoke(t130588, NM(108), SITE(87819), t130589, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t130584->put(NM(126), TX(7015)); t130584->put(NM(95), ((j_59030 == 1.0) ? TX(949) : TX(51))); t130584->put(NM(10), ((j_59030 == 0.0) ? TX(614) : ({ 0.0; undefined; }))); t130584->put(NM(96), Value((truthy(j_59030) ? (-1.0) : 1.0))); Value{t130584}; })}; invoke(t130580, NM(107), SITE(87820), t130581, uint32_t(3)); }); });
} }
return undefined;
}
// function 60544
Value w9522(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_59213 = c.fn->held_()[0]; const Value r_59212 = c.fn->held_()[1];  Value X_59214 = c[0]; Value z_59215 = c[1]; Value base9_59216 = c[2]; Value k_59217 = c[3]; Value sd_59218 = c[4]; 
if (less(z_59215, Value(60.0), 0)) {
return base9_59216;
}
Value q2_59219 = ({ const Value t131038[] = {sd_59218, k_59217, Value((num(X_59214) / ((num(z_59215) * 0.3) + 200.0)))}; call(G.noise_30, undefined, t131038, uint32_t(3)); });
return (less(z_59215, Value(3000.0), 0) ? add(base9_59216, Value(({ double t131040 = (num(rough_59213) * num(q2_59219)); (t131040 * num(({ const Value t131039[] = {z_59215, Value(60.0), Value(400.0)}; call(G.ease_28, undefined, t131039, uint32_t(3)); }))); }))) : (less(z_59215, Value(5000.0), 0) ? ({ Value t131043 = add(base9_59216, Value((num(rough_59213) * num(q2_59219)))); add(t131043, Value((14.0 * num(({ const Value t131041[] = {({ const Value t131042[] = {sd_59218, add(k_59217, Value(185.0)), Value((num(X_59214) / 3400.0))}; call(G.noise_30, undefined, t131042, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t131041, uint32_t(3)); }))))); }) : ({ const Value t131044[] = {X_59214, z_59215, base9_59216, k_59217, sd_59218}; call(r_59212, undefined, t131044, uint32_t(5)); })));
}
// share 60885
Value w9554(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59337 = c.fn->held_()[0]; const Value sd_59346 = c.fn->held_()[1]; const Value n3_59338 = c.fn->held_()[2]; const Value z_59339 = c.fn->held_()[3];  Value X_59355 = c[0]; 
return Value(({ Value t131215 = ({ const Value t131211 = ({ const Value t131210[] = {K_59337, TX(7032)}; call(G.share_1794, undefined, t131210, uint32_t(2)); }); ({ const Value t131212[] = {X_59355}; call(t131211, undefined, t131212, uint32_t(1)); }); }); (num(t131215) * num(({ const Value t131213[] = {({ const Value t131214[] = {sd_59346, add(Value(1757.0), n3_59338), Value((num(X_59355) / (num(z_59339) * 0.5)))}; call(G.noise_30, undefined, t131214, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t131213, uint32_t(3)); }))); }));
}
// greats 61075
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value K_59399 = c[0]; Value t_59400 = c[1]; 
if (truthy(get(t_59400, NM(2814), SITE(88188)))) {
return get(t_59400, NM(2814), SITE(88189));
}
if (!equal(({ const Value t131278[] = {K_59399, t_59400}; call(G.typeOf_1824, undefined, t131278, uint32_t(2)); }), TX(15))) {
return ({ const Value t131279 = Value(array()); set(t_59400, NM(2814), t131279, SITE(88190)); t131279; });
}
Value l_59401 = ({ const Value t131282 = ({ const Value t131280 = G.GREAT_1820; ({ const Value t131281[] = {Value(function(w9563, "", 2, {K_59399, t_59400}, 2))}; invoke(t131280, NM(41), SITE(88191), t131281, uint32_t(1)); }); }); ({ const Value t131283[] = {Value(function(w9564, "", 2, {}, 2))}; invoke(t131282, NM(21), SITE(88192), t131283, uint32_t(1)); }); }); double room7_59402 = ({ double t131285 = (({ Value t131284 = get(t_59400, NM(65), SITE(88193)); (num(t131284) - num(get(t_59400, NM(64), SITE(88194)))); }) - 700.0); (t131285 / num(lengthOf(l_59401, SITE(88195)))); }); Value busy3_59403 = ({ const Value t131286 = get(K_59399, NM(101), SITE(88196)); ({ const Value t131287[] = {get(t_59400, NM(64), SITE(88197)), get(t_59400, NM(65), SITE(88198)), TX(165)}; invoke(t131286, NM(73), SITE(88199), t131287, uint32_t(3)); }); });
return ({ const Value t131292 = ({ const Value t131290 = ({ const Value t131288 = l_59401; ({ const Value t131289[] = {Value(function(w9565, "", 2, {t_59400, Value(room7_59402), busy3_59403}, 2))}; invoke(t131288, NM(41), SITE(88200), t131289, uint32_t(1)); }); }); ({ const Value t131291[] = {Value(function(w9566, "", 3, {busy3_59403}, 2))}; invoke(t131290, NM(4), SITE(88201), t131291, uint32_t(1)); }); }); set(t_59400, NM(2814), t131292, SITE(88202)); t131292; });
}
// function 61183
Value w9578(const Call& c) { (void)c;   const Value f3_59437 = c.fn->held_()[0]; const Value r_59447 = c.fn->held_()[1]; Box* i_59444 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_59445 = num(c.fn->held_()[3]); const Value on13_59450 = c.fn->held_()[4];  Value K2_59453 = c[0]; Value P14_59454 = c[1]; 
return ({ const Value t131360[] = {P14_59454, r_59447, i_59444->v, Value(X_59445), get(P14_59454, NM(1135), SITE(88278)), K2_59453, on13_59450}; call(f3_59437, undefined, t131360, uint32_t(7)); });
}
// duster 62330
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value t_59583 = c[0]; 
double V3_59584 = 46.0; double L2_59585 = 190.0; double R3_59586 = 85.0; const Value t131533 = listOf(({ const Value t131532[] = {t_59583, Value(V3_59584), Value(L2_59585), Value(R3_59586)}; call(G.lap_1874, undefined, t131532, uint32_t(4)); })); Value x_59587 = element(t131533, 0.0); Value off3_59588 = element(t131533, 1.0); Value h4_59589 = element(t131533, 2.0); double up6_59591 = f9636(x_59587, L2_59585, R3_59586); double dir_59592 = (less(h4_59589, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1544), {x_59587, off3_59588, h4_59589, Value(up6_59591), Value((std::atan((f9636(add(x_59587, Value(dir_59592)), L2_59585, R3_59586) - up6_59591)) * std::fabs(num(h4_59589)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_59587))) / 14.0))))});
}
// function 62977
Value w9703(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60027 = c.fn->held_()[0];  Value __60035 = c[0]; Value e_60036 = c[1]; 
return listed({Value(((-32.0) + (num(e_60036) * 8.6))), ({ Value t132704 = listed({TX(1943), TX(1274), TX(2040), TX(2041)}); element(t132704, double(i32(num(add(e_60036, get(i_60027, NM(86), SITE(89068))))) & i32(3.0))); }), ({ Value t132706 = G.PAINT_1889; element(t132706, Jmod(num(({ double t132705 = (num(e_60036) * 3.0); add(Value(t132705), get(i_60027, NM(86), SITE(89069))); })), 7.0)); }), Value((truthy(double(i32(num(e_60036)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// crowd 64214
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K_60828 = c[0]; Value q2_60829 = c[1]; Value T4_60830 = c[2]; 
double n3_60831 = (less(get(get(K_60828, NM(154), SITE(90382)), NM(189), SITE(90383)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_60828, NM(102), SITE(90384)), NM(83), SITE(90385)), Value(0.5), 1)) {
return ({ const Value t134802[] = {K_60828, q2_60829, Value(1.0), Value(6.0)}; call(G.walkers_1919, undefined, t134802, uint32_t(4)); });
}
(void)({ const Value t134803[] = {K_60828, q2_60829, Value(n3_60831), Value(5.0)}; call(G.walkers_1919, undefined, t134803, uint32_t(4)); });
return undefined;
}
// blast 64797
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_61167 = c[0]; Value q2_61168 = c[1]; Value T4_61169 = c[2]; 
double t_61170 = Jmod(num(({ Value t135675 = get(K_61167, NM(105), SITE(90915)); add(t135675, Value((num(({ const Value t135673 = T4_61169; ({ const Value t135674[] = {Value(1.0)}; invoke(t135673, NM(108), SITE(90916), t135674, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_61171 = get(T4_61169, NM(0), SITE(90917)); Value m3_61172 = get(T4_61169, NM(200), SITE(90918));
if ((t_61170 > 30.0)) {
return undefined;
}
Value col_61173 = ({ const Value t135676 = K_61167; ({ const Value t135677[] = {get(get(K_61167, NM(154), SITE(90919)), NM(246), SITE(90920)), ({ const Value t135678 = get(K_61167, NM(154), SITE(90921)); ({ const Value t135679[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t135678, NM(237), SITE(90922), t135679, uint32_t(1)); }); }), Value(0.7)}; invoke(t135676, NM(199), SITE(90923), t135677, uint32_t(3)); }); });
{ double e_61174 = 0.0;
for (; (e_61174 < 9.0); (e_61174 = (e_61174 + 1.0))) {
{
Value u_61175 = ({ const Value t135681[] = {Value(((t_61170 - (e_61174 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t135681, uint32_t(3)); });
if (less(u_61175, Value(0.0), 2)) {
continue;
}
double h4_61176 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_61175) * 3.4))), 3.0))); double a2_61177 = ((e_61174 - 4.0) * 15.0);
(void)({ Value t135686 = get(K_61167, NM(110), SITE(90924)); Value t135687 = add(x_61171, Value(((a2_61177 + (26.0 * num(u_61175))) * num(m3_61172)))); double t135688 = ({ Value t135683 = get(T4_61169, NM(33), SITE(90925)); (num(t135683) - ((6.0 + (h4_61176 * (0.7 + (0.5 * num(({ const Value t135682[] = {Value(e_61174), Value(3.0)}; call(G.hash_29, undefined, t135682, uint32_t(2)); })))))) * num(m3_61172))); }); double t135689 = ((9.0 + (22.0 * num(u_61175))) * num(m3_61172)); double t135690 = ({ double t135685 = (0.62 * (1.0 - num(u_61175))); (t135685 * num(({ const Value t135684[] = {u_61175, Value(0.0), Value(0.02)}; call(G.ease_28, undefined, t135684, uint32_t(3)); }))); }); f55(t135686, t135687, Value(t135688), t135689, col_61173, Value(t135690), Value(e_61174)); });
}
} }
return undefined;
}
// digteam 64821
Value w9905(const Call& c) { Globals& G = *now_; (void)c;     Value K_61187 = c[0]; Value q2_61188 = c[1]; Value T4_61189 = c[2]; 
Value P14_61190 = f92(K_61187, T4_61189, undefined);
(void)({ const Value t135714 = P14_61190; ({ const Value t135715[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t135714, NM(211), SITE(90938), t135715, uint32_t(2)); }); });
(void)({ const Value t135716 = P14_61190; ({ const Value t135717[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_61189, NM(200), SITE(90939))))))}; invoke(t135716, NM(213), SITE(90940), t135717, uint32_t(3)); }); });
(void)({ const Value t135718 = P14_61190; ({ const Value t135719[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t135718, NM(216), SITE(90941), t135719, uint32_t(5)); }); });
(void)({ const Value t135720[] = {P14_61190, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_1912, undefined, t135720, uint32_t(5)); });
(void)({ const Value t135721[] = {K_61187, q2_61188, Value((-2.4)), made(SHAPE(1211), {TX(615), Value(1.0), Value(2.0), TX(6154)})}; call(G.one4_1905, undefined, t135721, uint32_t(4)); });
(void)({ const Value t135722[] = {K_61187, q2_61188, Value(2.8), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(6154)}), Value(1.0)}; call(G.one4_1905, undefined, t135722, uint32_t(5)); });
(void)({ const Value t135723[] = {K_61187, q2_61188, Value(5.4), made(SHAPE(181), {Value((-1.0)), TX(613)}), Value(2.0)}; call(G.one4_1905, undefined, t135723, uint32_t(5)); });
return undefined;
}
// show3 65230
Value f9952(double k_61473, Value K_61454, Value c2_61458, Value x_61463, double r_61465, Value y_61464, Value i_61455, Value L2_61462, Value d_61461) { Globals& G = *now_; 
Value t_61474 = get(K_61454, NM(105), SITE(91402));
(void)({ const Value t136419 = f9953(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_61473), MISSING, K_61454, i_61455, L2_61462, d_61461); set(c2_61458, NM(49), t136419, SITE(91403)); t136419; });
(void)({ const Value t136420 = c2_61458; ({ const Value t136421[] = {Value((num(x_61463) - r_61465)), Value((num(y_61464) - r_61465)), Value((2.0 * r_61465)), Value((2.0 * r_61465))}; invoke(t136420, NM(243), SITE(91404), t136421, uint32_t(4)); }); });
if ((k_61473 == 0.0)) {
{ double e_61475 = 0.0;
for (; (e_61475 < 16.0); (e_61475 = (e_61475 + 1.0))) {
{
double lon_61476 = ({ double t136425 = ({ Value t136424 = ({ const Value t136423[] = {Value(e_61475), Value(1.0)}; call(G.hash_29, undefined, t136423, uint32_t(2)); }); (num(t136424) * G.TAU6_273); }); (t136425 + (num(t_61474) * 0.16)); }); double lat2_61477 = ((num(({ const Value t136426[] = {Value(e_61475), Value(2.0)}; call(G.hash_29, undefined, t136426, uint32_t(2)); })) - 0.5) * 2.0); double s2_61478 = std::sin(lon_61476); double z_61479 = std::cos(lon_61476);
if ((z_61479 < 0.0)) {
continue;
}
double w_61480 = (r_61465 * (0.16 + (0.24 * num(({ const Value t136427[] = {Value(e_61475), Value(3.0)}; call(G.hash_29, undefined, t136427, uint32_t(2)); })))));
(void)({ const Value t136428 = c2_61458; invoke(t136428, NM(141), SITE(91405), nullptr, uint32_t(0)); });
{ double q2_61481 = 0.0;
for (; (q2_61481 < 14.0); (q2_61481 = (q2_61481 + 1.0))) {
{
double a2_61482 = ({ double t136430 = (q2_61481 / 14.0); (t136430 * G.TAU6_273); }); double rr2_61483 = ({ double t136431 = (1.0 + (0.3 * std::sin(((a2_61482 * 3.0) + e_61475)))); (t136431 + (0.16 * std::sin(((a2_61482 * 5.0) + (e_61475 * 2.0))))); });
(void)({ const Value t136432 = c2_61458; ({ const Value t136433[] = {add(add(x_61463, Value(((r_61465 * s2_61478) * std::cos(lat2_61477)))), Value((((std::cos(a2_61482) * w_61480) * rr2_61483) * Jmax(0.1, z_61479)))), Value(((num(y_61464) - (r_61465 * std::sin(lat2_61477))) + (((std::sin(a2_61482) * w_61480) * 0.7) * rr2_61483)))}; invoke(t136432, NM(147), SITE(91406), t136433, uint32_t(2)); }); });
}
} }
(void)({ const Value t136434 = c2_61458; invoke(t136434, NM(146), SITE(91407), nullptr, uint32_t(0)); });
(void)({ const Value t136436 = f9953(((Jmod(e_61475, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t136435 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t136435, Jmod(e_61475, 3.0)); })), (0.5 + (0.5 * z_61479)), K_61454, i_61455, L2_61462, d_61461); set(c2_61458, NM(49), t136436, SITE(91408)); t136436; });
(void)({ const Value t136437 = c2_61458; invoke(t136437, NM(143), SITE(91409), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_61473 == 1.0)) {
{ double e_61484 = 0.0;
for (; (e_61484 < 26.0); (e_61484 = (e_61484 + 1.0))) {
{
double a2_61485 = ({ Value t136440 = ({ const Value t136439[] = {Value(e_61484), Value(5.0)}; call(G.hash_29, undefined, t136439, uint32_t(2)); }); (num(t136440) * G.TAU6_273); }); double q2_61486 = (std::sqrt(num(({ const Value t136441[] = {Value(e_61484), Value(6.0)}; call(G.hash_29, undefined, t136441, uint32_t(2)); }))) * 0.94); double w_61487 = (r_61465 * (0.04 + (0.13 * Jpow(num(({ const Value t136442[] = {Value(e_61484), Value(7.0)}; call(G.hash_29, undefined, t136442, uint32_t(2)); })), 2.0)))); double sq_61488 = std::sqrt((1.0 - ((q2_61486 * q2_61486) * 0.9)));
(void)({ const Value t136443 = c2_61458; invoke(t136443, NM(54), SITE(91410), nullptr, uint32_t(0)); });
(void)({ const Value t136444 = c2_61458; ({ const Value t136445[] = {add(x_61463, Value(((std::cos(a2_61485) * q2_61486) * r_61465))), add(y_61464, Value(((std::sin(a2_61485) * q2_61486) * r_61465)))}; invoke(t136444, NM(165), SITE(91411), t136445, uint32_t(2)); }); });
(void)({ const Value t136446 = c2_61458; ({ const Value t136447[] = {Value(a2_61485)}; invoke(t136446, NM(531), SITE(91412), t136447, uint32_t(1)); }); });
(void)({ const Value t136448 = c2_61458; invoke(t136448, NM(141), SITE(91413), nullptr, uint32_t(0)); });
(void)({ const Value t136449 = c2_61458; ({ const Value t136450[] = {Value(0.0), Value(0.0), Value((w_61487 * sq_61488)), Value(w_61487), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t136449, NM(142), SITE(91414), t136450, uint32_t(7)); }); });
(void)({ const Value t136451 = f9953((truthy(Jmod(e_61484, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_61454, i_61455, L2_61462, d_61461); set(c2_61458, NM(49), t136451, SITE(91415)); t136451; });
(void)({ const Value t136452 = c2_61458; invoke(t136452, NM(143), SITE(91416), nullptr, uint32_t(0)); });
(void)({ const Value t136453 = c2_61458; invoke(t136453, NM(141), SITE(91417), nullptr, uint32_t(0)); });
(void)({ const Value t136454 = c2_61458; ({ const Value t136455[] = {Value(((-w_61487) * 0.12)), Value(((-w_61487) * 0.1)), Value(((w_61487 * sq_61488) * 0.8)), Value((w_61487 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t136454, NM(142), SITE(91418), t136455, uint32_t(7)); }); });
(void)({ const Value t136456 = f9953(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_61454, i_61455, L2_61462, d_61461); set(c2_61458, NM(49), t136456, SITE(91419)); t136456; });
(void)({ const Value t136457 = c2_61458; invoke(t136457, NM(143), SITE(91420), nullptr, uint32_t(0)); });
(void)({ const Value t136458 = c2_61458; invoke(t136458, NM(61), SITE(91421), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_61473 == 2.0)) {
{ double j_61489 = 3.0;
for (; (j_61489 > 0.0); (j_61489 = (j_61489 - 1.0))) {
{ double e_61490 = 0.0;
for (; (e_61490 < 9.0); (e_61490 = (e_61490 + 1.0))) {
{
double a2_61491 = ({ double t136463 = ({ double t136462 = ({ double t136461 = (e_61490 / 9.0); (t136461 * G.TAU6_273); }); (t136462 + (j_61489 * 0.35)); }); (t136463 + (num(t_61474) * 0.05)); }); double w_61492 = ({ double t136465 = (r_61465 * (0.24 + (0.17 * j_61489))); (t136465 * (1.0 + (0.05 * std::sin(({ double t136464 = (num(t_61474) * 0.7); (t136464 + j_61489); }))))); });
(void)({ const Value t136466 = c2_61458; invoke(t136466, NM(141), SITE(91422), nullptr, uint32_t(0)); });
(void)({ const Value t136467 = c2_61458; ({ const Value t136468[] = {x_61463, Value((num(y_61464) - (r_61465 * 0.1)))}; invoke(t136467, NM(148), SITE(91423), t136468, uint32_t(2)); }); });
(void)({ const Value t136469 = c2_61458; ({ const Value t136470[] = {add(x_61463, Value(((std::cos((a2_61491 - 0.42)) * w_61492) * 1.2))), Value(((num(y_61464) - (r_61465 * 0.1)) + ((std::sin((a2_61491 - 0.42)) * w_61492) * 1.2))), add(x_61463, Value(((std::cos(a2_61491) * w_61492) * 1.5))), Value(((num(y_61464) - (r_61465 * 0.1)) + ((std::sin(a2_61491) * w_61492) * 1.5)))}; invoke(t136469, NM(329), SITE(91424), t136470, uint32_t(4)); }); });
(void)({ const Value t136471 = c2_61458; ({ const Value t136472[] = {add(x_61463, Value(((std::cos((a2_61491 + 0.42)) * w_61492) * 1.2))), Value(((num(y_61464) - (r_61465 * 0.1)) + ((std::sin((a2_61491 + 0.42)) * w_61492) * 1.2))), x_61463, Value((num(y_61464) - (r_61465 * 0.1)))}; invoke(t136471, NM(329), SITE(91425), t136472, uint32_t(4)); }); });
(void)({ const Value t136474 = f9953(({ Value t136473 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t136473, (j_61489 - 1.0)); }), 0.92, K_61454, i_61455, L2_61462, d_61461); set(c2_61458, NM(49), t136474, SITE(91426)); t136474; });
(void)({ const Value t136475 = c2_61458; invoke(t136475, NM(143), SITE(91427), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_61473 == 3.0)) {
{ double e_61493 = 0.0;
for (; (e_61493 < 9.0); (e_61493 = (e_61493 + 1.0))) {
{
(void)({ const Value t136477 = c2_61458; invoke(t136477, NM(141), SITE(91428), nullptr, uint32_t(0)); });
double b_61494 = ({ double t136478 = (num(y_61464) - (r_61465 * 0.8)); (t136478 + ((e_61493 * r_61465) * 0.2)); });
(void)({ const Value t136479 = c2_61458; ({ const Value t136480[] = {Value((num(x_61463) - r_61465)), add(y_61464, Value(r_61465))}; invoke(t136479, NM(148), SITE(91429), t136480, uint32_t(2)); }); });
{ double q2_61495 = 0.0;
for (; (q2_61495 <= 16.0); (q2_61495 = (q2_61495 + 1.0))) {
{
double v_61496 = (((q2_61495 / 16.0) * 2.0) - 1.0);
(void)({ const Value t136482 = c2_61458; ({ const Value t136483[] = {add(x_61463, Value((v_61496 * r_61465))), Value(((b_61494 + (r_61465 * ({ double t136486 = (0.06 * std::sin(({ double t136484 = ((v_61496 * 5.0) + (num(t_61474) * 0.8)); (t136484 + (e_61493 * 1.3)); }))); (t136486 + (0.03 * std::sin(({ double t136485 = ((v_61496 * 11.0) - (num(t_61474) * 0.6)); (t136485 + e_61493); })))); }))) + (((v_61496 * v_61496) * r_61465) * 0.08)))}; invoke(t136482, NM(147), SITE(91430), t136483, uint32_t(2)); }); });
}
} }
(void)({ const Value t136487 = c2_61458; ({ const Value t136488[] = {add(x_61463, Value(r_61465)), add(y_61464, Value(r_61465))}; invoke(t136487, NM(147), SITE(91431), t136488, uint32_t(2)); }); });
(void)({ const Value t136489 = c2_61458; invoke(t136489, NM(146), SITE(91432), nullptr, uint32_t(0)); });
(void)({ const Value t136492 = f9953(({ const Value t136490 = K_61454; ({ const Value t136491[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_61493 / 9.0))}; invoke(t136490, NM(199), SITE(91433), t136491, uint32_t(3)); }); }), 0.62, K_61454, i_61455, L2_61462, d_61461); set(c2_61458, NM(49), t136492, SITE(91434)); t136492; });
(void)({ const Value t136493 = c2_61458; invoke(t136493, NM(143), SITE(91435), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_61473 == 4.0)) {
{
(void)({ const double t136494 = Jmax(1.2, (r_61465 * 0.02)); set(c2_61458, NM(144), Value(t136494), SITE(91436)); t136494; });
{ double e_61497 = 0.0;
for (; (e_61497 < 12.0); (e_61497 = (e_61497 + 1.0))) {
{
double v_61498 = (Jmod(({ double t136496 = e_61497; (t136496 + (num(t_61474) * 0.12)); }), 12.0) / 12.0); double a2_61499 = std::cos((v_61498 * M_PI));
(void)({ const Value t136497 = c2_61458; invoke(t136497, NM(141), SITE(91437), nullptr, uint32_t(0)); });
(void)({ const Value t136498 = c2_61458; ({ const Value t136499[] = {x_61463, y_61464, Value((std::fabs(a2_61499) * r_61465)), Value(r_61465), Value(0.0), Value(((a2_61499 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_61499 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t136498, NM(142), SITE(91438), t136499, uint32_t(7)); }); });
(void)({ const Value t136501 = f9953(({ const Value t136500[] = {K_61454, Value(Jmod(e_61497, 7.0)), Value(18.0)}; call(G.hue_1814, undefined, t136500, uint32_t(3)); }), 0.95, K_61454, i_61455, L2_61462, d_61461); set(c2_61458, NM(140), t136501, SITE(91439)); t136501; });
(void)({ const Value t136502 = c2_61458; invoke(t136502, NM(145), SITE(91440), nullptr, uint32_t(0)); });
}
} }
{ double e_61500 = (-4.0);
for (; (e_61500 <= 4.0); (e_61500 = (e_61500 + 1.0))) {
{
double q2_61501 = (std::sqrt((1.0 - Jpow((e_61500 / 5.0), 2.0))) * r_61465);
(void)({ const Value t136504 = c2_61458; invoke(t136504, NM(141), SITE(91441), nullptr, uint32_t(0)); });
(void)({ const Value t136505 = c2_61458; ({ const Value t136506[] = {Value((num(x_61463) - q2_61501)), Value((num(y_61464) - ((e_61500 / 5.0) * r_61465)))}; invoke(t136505, NM(148), SITE(91442), t136506, uint32_t(2)); }); });
(void)({ const Value t136507 = c2_61458; ({ const Value t136508[] = {add(x_61463, Value(q2_61501)), Value((num(y_61464) - ((e_61500 / 5.0) * r_61465)))}; invoke(t136507, NM(147), SITE(91443), t136508, uint32_t(2)); }); });
(void)({ const Value t136509 = f9953(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_61454, i_61455, L2_61462, d_61461); set(c2_61458, NM(140), t136509, SITE(91444)); t136509; });
(void)({ const Value t136510 = c2_61458; invoke(t136510, NM(145), SITE(91445), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_61502 = 0.0;
for (; (e_61502 < 60.0); (e_61502 = (e_61502 + 1.0))) {
{
Value q2_61503 = f47(t_61474, 0.05, e_61502, Value(60.0), undefined); Value X_61504 = ({ Value t136513 = add(x_61463, Value((((num(({ const Value t136512[] = {Value(e_61502), Value(8.0)}; call(G.hash_29, undefined, t136512, uint32_t(2)); })) * 2.0) - 1.0) * r_61465))); add(t136513, Value((9.0 * std::sin(num(add(t_61474, Value(e_61502))))))); }); double Y_61505 = ({ double t136514 = (num(y_61464) - r_61465); (t136514 + ((num(q2_61503) * 2.0) * r_61465)); }); double w_61506 = (r_61465 * (0.05 + (0.06 * num(({ const Value t136515[] = {Value(e_61502), Value(9.0)}; call(G.hash_29, undefined, t136515, uint32_t(2)); })))));
(void)({ const Value t136516 = c2_61458; invoke(t136516, NM(54), SITE(91446), nullptr, uint32_t(0)); });
(void)({ const Value t136517 = c2_61458; ({ const Value t136518[] = {X_61504, Value(Y_61505)}; invoke(t136517, NM(165), SITE(91447), t136518, uint32_t(2)); }); });
(void)({ const Value t136519 = c2_61458; ({ const Value t136520[] = {Value(({ double t136521 = (num(t_61474) * 0.5); (t136521 + e_61502); }))}; invoke(t136519, NM(531), SITE(91448), t136520, uint32_t(1)); }); });
(void)({ const Value t136522 = c2_61458; invoke(t136522, NM(141), SITE(91449), nullptr, uint32_t(0)); });
(void)({ const Value t136523 = c2_61458; ({ const Value t136524[] = {Value(0.0), Value(0.0), Value(w_61506), Value((w_61506 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t136523, NM(142), SITE(91450), t136524, uint32_t(7)); }); });
(void)({ const Value t136528 = ({ Value t136527 = ({ Value t136525 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t136525, double(i32(e_61502) & i32(3.0))); }); f9953(t136527, (0.95 * ({ double t136526 = (num(q2_61503) * 6.0); Jmin(Jmin(1.0, t136526), ((1.0 - num(q2_61503)) * 6.0)); })), K_61454, i_61455, L2_61462, d_61461); }); set(c2_61458, NM(49), t136528, SITE(91451)); t136528; });
(void)({ const Value t136529 = c2_61458; invoke(t136529, NM(143), SITE(91452), nullptr, uint32_t(0)); });
(void)({ const Value t136530 = c2_61458; invoke(t136530, NM(61), SITE(91453), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// outlets 65535
Value w9976(const Call& c) { Globals& G = *now_; (void)c;     Value K_61653 = c[0]; Value i_61654 = c[1]; Value T4_61655 = c[2]; 
Value P14_61656 = ({ const Value t136994[] = {K_61653, T4_61655}; call(G.kit4_1921, undefined, t136994, uint32_t(2)); }); Value q2_61657 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_61658 = 0.0;
for (; (e_61658 < 6.0); (e_61658 = (e_61658 + 1.0))) {
{
double a2_61659 = ((-48.0) + (e_61658 * 16.0)); double h4_61660 = (6.0 + (2.0 * num(({ const Value t136996[] = {get(i_61654, NM(86), SITE(91719)), Value(e_61658)}; call(G.hash_29, undefined, t136996, uint32_t(2)); }))));
(void)({ const Value t136997 = P14_61656; ({ const Value t136998[] = {Value(a2_61659), Value((-3.0)), Value(16.0), Value((h4_61660 + 3.0)), element(q2_61657, Jmod(e_61658, 3.0))}; invoke(t136997, NM(212), SITE(91720), t136998, uint32_t(5)); }); });
(void)({ const Value t136999 = P14_61656; ({ const Value t137000[] = {Value((a2_61659 - 0.3)), Value(h4_61660), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t136999, NM(212), SITE(91721), t137000, uint32_t(5)); }); });
(void)({ const Value t137001 = P14_61656; ({ const Value t137002[] = {Value((a2_61659 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t137003 = get(i_61654, NM(86), SITE(91722)); add(t137003, Value(e_61658)); }), made(SHAPE(420), {Value(1.0), Value(0.8)})}; invoke(t137001, NM(222), SITE(91723), t137002, uint32_t(10)); }); });
(void)({ const Value t137004 = P14_61656; ({ const Value t137005[] = {({ Value t137007 = listed({TX(7417), TX(7418), TX(7419), TX(2064), TX(7420), TX(7421)}); element(t137007, Jmod(num(({ double t137006 = e_61658; add(Value(t137006), get(i_61654, NM(86), SITE(91724))); })), 6.0)); }), Value((a2_61659 + 8.0)), Value((h4_61660 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t137004, NM(60), SITE(91725), t137005, uint32_t(5)); }); });
}
} }
(void)({ const Value t137008 = P14_61656; ({ const Value t137009[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t137008, NM(212), SITE(91726), t137009, uint32_t(5)); }); });
(void)({ const Value t137010 = P14_61656; ({ const Value t137011[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t137012 = P14_61656; ({ const Value t137013[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t137012, NM(217), SITE(91727), t137013, uint32_t(1)); }); })}; invoke(t137010, NM(211), SITE(91728), t137011, uint32_t(2)); }); });
for (Walk t137014(listed({listed({Value((-34.0)), TX(2040), TX(1947)}), listed({Value((-27.0)), TX(1943), TX(348), Value((-1.0))}), listed({Value((-14.0)), TX(1274), TX(6925)}), listed({Value(8.0), TX(936), TX(351)}), listed({Value(16.0), TX(2040), TX(1944), Value((-1.0))}), listed({Value(30.0), TX(1943), TX(6099)})})); t137014.next();) { const Value t137015 = listOf(t137014.now()); Value d_61661 = element(t137015, 0.0); Value k_61662 = element(t137015, 1.0); Value paint4_61663 = element(t137015, 2.0); Value dir_61664 = element(t137015, 3.0);
(void)({ const Value t137016 = K_61653; ({ const Value t137017[] = {made(SHAPE(430), {k_61662, add(get(i_61654, NM(64), SITE(91729)), d_61661), ({ const Value t137018 = dir_61664; truthy(t137018) ? t137018 : Value(1.0); }), Value(0.0), Value(4.7), paint4_61663, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_61654, NM(88), SITE(91730))) - 1.0)), Value(function(w9977, "", 1, {K_61653, i_61654}, 2))}; invoke(t137016, NM(1454), SITE(91731), t137017, uint32_t(3)); }); });
}
for (Walk t137019(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t137019.next();) { Value a2_61666 = t137019.now();
(void)({ const Value t137020[] = {P14_61656, a2_61666, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_61666)) & i32(15.0)))}; call(G.palm_1613, undefined, t137020, uint32_t(5)); });
}
return undefined;
}
// function 65598
Value w9984(const Call& c) { (void)c;   const double a2_61705 = num(c.fn->held_()[0]); const double w_61706 = num(c.fn->held_()[1]);  Value __61708 = c[0]; Value e_61709 = c[1]; 
return listed({listed({Value(a2_61705), Value((3.0 + (num(e_61709) * 0.5)))}), listed({Value((a2_61705 + w_61706)), Value((3.0 + (num(e_61709) * 0.5)))})});
}
// round6 66421
Value w10027(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61890 = c[0]; Value t137453 = c[1]; if (t137453.undef()) t137453 = Value(object()); const Value t137454 = t137453; needObject(t137454); Value t137455 = get(t137454, NM(195), SITE(91998)); if (t137455.undef()) t137455 = Value(0.28); Value trunk3_61891 = t137455; Value t137456 = get(t137454, NM(2839), SITE(91999)); if (t137456.undef()) t137456 = Value(0.42); Value rx_61892 = t137456; Value t137457 = get(t137454, NM(980), SITE(92000)); if (t137457.undef()) t137457 = Value(0.035); Value thick_61893 = t137457; Value t137458 = get(t137454, NM(2840), SITE(92001)); if (t137458.undef()) t137458 = Value(6.0); Value lobes_61894 = t137458; Value t137459 = get(t137454, NM(320), SITE(92002)); if (t137459.undef()) t137459 = Value(0.0); Value thin2_61895 = t137459; Value t137460 = get(t137454, NM(2841), SITE(92003)); if (t137460.undef()) t137460 = Value(1.0); Value flat__61896 = t137460; 
Value B12_61898 = Value(array()); Value cy_61899 = add(trunk3_61891, Value(((1.0 - num(trunk3_61891)) * 0.5))); double ry_61900 = ((1.0 - num(trunk3_61891)) * 0.5); Value L2_61901 = Value(array()); Value W8_61902 = listed({({ const Value t137461[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_61891, Value(0.1)), thick_61893, Value((num(thick_61893) * 0.72))}; call(G.stick2_1956, undefined, t137461, uint32_t(6)); })});
{ double i_61906 = 0.0;
for (; less(Value(i_61906), lobes_61894, 0); (i_61906 = (i_61906 + 1.0))) {
{
double a2_61907 = (({ double t137464 = G.TAU35_1953; (t137464 * ({ double t137463 = i_61906; (t137463 + (0.5 * num(f10028((3.0 + i_61906), s2_61890)))); })); }) / num(lobes_61894)); double d_61908 = (0.5 + (0.12 * num(f10028((20.0 + i_61906), s2_61890))));
(void)({ const Value t137465 = B12_61898; ({ const Value t137466[] = {listed({Value((((std::cos(a2_61907) * d_61908) * num(rx_61892)) * 1.05)), add(cy_61899, Value(((((std::sin(a2_61907) * d_61908) * ry_61900) * 0.95) * num(flat__61896)))), Value((num(rx_61892) * (0.44 + (0.13 * num(f10028((40.0 + i_61906), s2_61890)))))), Value((ry_61900 * (0.42 + (0.12 * num(f10028((60.0 + i_61906), s2_61890))))))})}; invoke(t137465, NM(5), SITE(92004), t137466, uint32_t(1)); }); });
}
} }
if (truthy(thin2_61895)) {
{
for (Walk t137467(B12_61898); t137467.next();) { const Value t137468 = listOf(t137467.now()); Value x_61909 = element(t137468, 0.0); Value y_61910 = element(t137468, 1.0); Value a2_61911 = element(t137468, 2.0); Value b_61912 = element(t137468, 3.0);
{
(void)({ const Value t137469 = L2_61901; ({ const Value t137470[] = {({ const Value t137471[] = {Value(({ double t137472 = (num(s2_61890) * 7.0); (t137472 + double(i32((num(x_61909) * 50.0)) | i32(0.0))); })), x_61909, y_61910, Value((num(a2_61911) * 0.84)), Value((num(b_61912) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_1957, undefined, t137471, uint32_t(7)); })}; invoke(t137469, NM(5), SITE(92005), t137470, uint32_t(1)); }); });
(void)({ const Value t137473 = W8_61902; ({ const Value t137474[] = {({ const Value t137475[] = {Value(0.0), Value((num(trunk3_61891) * 0.8)), Value((num(x_61909) * 0.8)), y_61910, Value((num(thick_61893) * 0.55)), Value((num(thick_61893) * 0.2))}; call(G.stick2_1956, undefined, t137475, uint32_t(6)); })}; invoke(t137473, NM(5), SITE(92006), t137474, uint32_t(1)); }); });
}
}
return ({ const Value t137476[] = {({ const Value t137477[] = {L2_61901, W8_61902}; call(G.many2_1955, undefined, t137477, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137476, uint32_t(2)); });
}
}
Value l_61903 = Value(array()); double n3_61904 = 44.0;
{ double e_61913 = 0.0;
for (; (e_61913 < n3_61904); (e_61913 = (e_61913 + 1.0))) {
{
double a2_61914 = ({ double t137479 = (e_61913 / n3_61904); (t137479 * G.TAU35_1953); }); double ux_61915 = std::cos(a2_61914); double uy_61916 = std::sin(a2_61914);
double r_61917 = 0.0;
for (Walk t137480(B12_61898); t137480.next();) { const Value t137481 = listOf(t137480.now()); Value x_61918 = element(t137481, 0.0); Value y_61919 = element(t137481, 1.0); Value p_61920 = element(t137481, 2.0); Value q2_61921 = element(t137481, 3.0);
{
double X_61922 = (num(x_61918) / num(rx_61892)); double Y_61923 = ((num(y_61919) - num(cy_61899)) / ry_61900); double b_61924 = ((X_61922 * ux_61915) + (Y_61923 * uy_61916)); double k_61925 = ({ double t137482 = (num(p_61920) / num(rx_61892)); Jmin(t137482, (num(q2_61921) / ry_61900)); }); double D9_61926 = ((b_61924 * b_61924) - (((X_61922 * X_61922) + (Y_61923 * Y_61923)) - (k_61925 * k_61925)));
if ((D9_61926 > 0.0)) {
(void)(r_61917 = Jmax(r_61917, (b_61924 + std::sqrt(D9_61926))));
}
}
}
(void)(r_61917 = ({ double t137483 = Jmax(r_61917, 0.5); (t137483 * (0.965 + (0.07 * num(f10028((100.0 + e_61913), s2_61890))))); }));
(void)({ const Value t137484 = l_61903; ({ const Value t137485[] = {listed({Value(((ux_61915 * r_61917) * num(rx_61892))), Value(({ double t137486 = (num(trunk3_61891) * 0.6); Jmax(t137486, num(add(cy_61899, Value(((uy_61916 * r_61917) * ry_61900))))); }))})}; invoke(t137484, NM(5), SITE(92007), t137485, uint32_t(1)); }); });
}
} }
(void)({ const Value t137487 = l_61903; ({ const Value t137488[] = {element(l_61903, 0.0)}; invoke(t137487, NM(5), SITE(92008), t137488, uint32_t(1)); }); });
(void)({ const Value t137489 = L2_61901; ({ const Value t137490[] = {l_61903}; invoke(t137489, NM(5), SITE(92009), t137490, uint32_t(1)); }); });
for (Walk t137491(B12_61898); t137491.next();) { const Value t137492 = listOf(t137491.now()); Value x_61927 = element(t137492, 0.0); Value y_61928 = element(t137492, 1.0); Value p_61929 = element(t137492, 2.0); Value q2_61930 = element(t137492, 3.0);
{
Value g_61931 = Value(array());
{ double e_61932 = 0.0;
for (; (e_61932 <= 6.0); (e_61932 = (e_61932 + 1.0))) {
(void)({ const Value t137494 = g_61931; ({ const Value t137495[] = {listed({add(x_61927, Value(((std::cos((0.5 + (e_61932 * 0.38))) * num(p_61929)) * 0.74))), add(y_61928, Value(((std::sin((0.5 + (e_61932 * 0.38))) * num(q2_61930)) * 0.74)))})}; invoke(t137494, NM(5), SITE(92010), t137495, uint32_t(1)); }); });
} }
(void)({ const Value t137496 = L2_61901; ({ const Value t137497[] = {({ Arr* t137498 = array(2); spread(t137498, g_61931); spread(t137498, ({ const Value t137502 = ({ const Value t137501 = ({ const Value t137499 = g_61931; ({ const Value t137500[] = {Value(1.0), Value((-1.0))}; invoke(t137499, NM(197), SITE(92011), t137500, uint32_t(2)); }); }); invoke(t137501, NM(187), SITE(92012), nullptr, uint32_t(0)); }); ({ const Value t137503[] = {Value(function(w10029, "", 1, {}, 2))}; invoke(t137502, NM(41), SITE(92013), t137503, uint32_t(1)); }); })); Value{t137498}; })}; invoke(t137496, NM(5), SITE(92014), t137497, uint32_t(1)); }); });
}
}
return ({ const Value t137504[] = {({ const Value t137505[] = {L2_61901, W8_61902}; call(G.many2_1955, undefined, t137505, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137504, uint32_t(2)); });
}
// kopje 67575
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value K_62730 = c[0]; Value i_62731 = c[1]; Value T4_62732 = c[2]; 
if (!truthy(({ const Value t139212[] = {K_62730, i_62731, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t139212, uint32_t(4)); }))) {
return undefined;
}
Value P14_62733 = ({ const Value t139213[] = {K_62730, i_62731, T4_62732}; call(G.at5_2018, undefined, t139213, uint32_t(3)); }); double k_62734 = (1.0 + (0.8 * num(({ const Value t139214 = T4_62732; ({ const Value t139215[] = {Value(1.0)}; invoke(t139214, NM(108), SITE(92977), t139215, uint32_t(1)); }); })))); Value l_62735 = Value(array());
{ double e_62737 = 0.0;
for (; (e_62737 < 13.0); (e_62737 = (e_62737 + 1.0))) {
{
double u_62738 = ((num(({ const Value t139217 = T4_62732; ({ const Value t139218[] = {Value((10.0 + e_62737))}; invoke(t139217, NM(108), SITE(92978), t139218, uint32_t(1)); }); })) * 2.0) - 1.0); double y_62739 = (((1.0 - std::fabs(u_62738)) * 13.0) * num(({ const Value t139219 = T4_62732; ({ const Value t139220[] = {Value((30.0 + e_62737))}; invoke(t139219, NM(108), SITE(92979), t139220, uint32_t(1)); }); })));
(void)({ const Value t139221 = l_62735; ({ const Value t139222[] = {listed({Value(((u_62738 * 17.0) * k_62734)), Value(y_62739), Value((((2.4 + (3.6 * num(({ const Value t139223 = T4_62732; ({ const Value t139224[] = {Value((50.0 + e_62737))}; invoke(t139223, NM(108), SITE(92980), t139224, uint32_t(1)); }); })))) * k_62734) * (1.0 - (0.3 * std::fabs(u_62738)))))})}; invoke(t139221, NM(5), SITE(92981), t139222, uint32_t(1)); }); });
}
} }
(void)({ const Value t139225 = l_62735; ({ const Value t139226[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_62734))}), listed({Value(((-6.0) * k_62734)), Value(1.6), Value((4.6 * k_62734))}), listed({Value((7.0 * k_62734)), Value(1.8), Value((5.0 * k_62734))}), listed({Value((0.9 * k_62734)), Value((7.6 * k_62734)), Value((3.4 * k_62734)), Value(0.9)})}; invoke(t139225, NM(5), SITE(92982), t139226, uint32_t(4)); }); });
double top2_62736 = num(({ const Value t139227 = global(NM(39), SITE(92983)); ({ Arr* t139228 = array(1); spread(t139228, ({ const Value t139229 = l_62735; ({ const Value t139230[] = {Value(function(w10210, "", 1, {Value(k_62734)}, 2))}; invoke(t139229, NM(41), SITE(92984), t139230, uint32_t(1)); }); })); const Value t139228r = invoke(t139227, NM(260), SITE(92985), t139228->a, uint32_t(t139228->n)); keep(t139228); t139228r; }); }));
(void)({ const Value t139231 = l_62735; ({ const Value t139232[] = {listed({Value(k_62734), Value((top2_62736 + (2.0 * k_62734))), Value((2.4 * k_62734)), Value(0.95)})}; invoke(t139231, NM(5), SITE(92986), t139232, uint32_t(1)); }); });
(void)({ const Value t139233 = l_62735; ({ const Value t139234[] = {Value(function(w10211, "", 2, {}, 2))}; invoke(t139233, NM(21), SITE(92987), t139234, uint32_t(1)); }); });
(void)({ const Value t139235[] = {K_62730, P14_62733, get(T4_62732, NM(206), SITE(92988)), l_62735, get(i_62731, NM(86), SITE(92989))}; call(G.rocks2_2023, undefined, t139235, uint32_t(5)); });
(void)({ double t139236 = (num(get(i_62731, NM(64), SITE(92990))) - (9.0 * k_62734)); double t139237 = (num(get(i_62731, NM(88), SITE(92991))) - 2.0); Value t139238 = get(i_62731, NM(86), SITE(92992)); f2526(K_62730, TX(7506), Value(t139236), Value(t139237), Value(8.0), t139238, get(T4_62732, NM(206), SITE(92993)), undefined, undefined); });
(void)({ Value t139239 = add(get(i_62731, NM(64), SITE(92994)), Value((13.0 * k_62734))); double t139240 = (num(get(i_62731, NM(88), SITE(92995))) - 3.0); Value t139241 = get(i_62731, NM(86), SITE(92996)); f2526(K_62730, TX(7507), t139239, Value(t139240), Value(3.0), t139241, get(T4_62732, NM(206), SITE(92997)), undefined, undefined); });
if (less(({ const Value t139242 = T4_62732; ({ const Value t139243[] = {Value(4.0)}; invoke(t139242, NM(108), SITE(92998), t139243, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t139244[] = {K_62730, ({ const Value t139245[] = {K_62730, get(i_62731, NM(86), SITE(92999)), Value(0.0)}; call(G.day10_1981, undefined, t139245, uint32_t(3)); }), Value(function(w10212, "", 0, {K_62730, i_62731, P14_62733, Value(top2_62736), Value(k_62734)}, 2))}; call(G.show_1983, undefined, t139244, uint32_t(3)); });
}
return undefined;
}
// function 67640
Value w10219(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62766 = c.fn->held_()[0]; const Value i_62767 = c.fn->held_()[1]; const Value T4_62768 = c.fn->held_()[2]; const double n3_62769 = num(c.fn->held_()[3]);   
Value F6_62785 = ({ const Value t139367[] = {K_62766, i_62767, T4_62768, Value((f10217(1.0, n3_62769, T4_62768) + 3.6))}; call(G.at5_2018, undefined, t139367, uint32_t(4)); });
(void)f2525(K_62766, F6_62785, 0.0, 0.9);
(void)({ const Value t139368 = K_62766; ({ const Value t139369[] = {add(({ Value t139370 = get(i_62767, NM(64), SITE(93070)); add(t139370, Value(f10217(1.0, n3_62769, T4_62768))); }), Value(5.0)), Value((num(get(i_62767, NM(88), SITE(93071))) - 1.0)), ({ Obj* t139371 = object(4); copyInto(t139371, ({ const Value t139372 = K_62766; ({ const Value t139373[] = {Value(Jmod(num(get(i_62767, NM(86), SITE(93072))), 83.0))}; invoke(t139372, NM(330), SITE(93073), t139373, uint32_t(1)); }); })); t139371->put(NM(95), TX(856)); t139371->put(NM(517), TX(1960)); t139371->put(NM(96), Value((-1.0))); Value{t139371}; })}; invoke(t139368, NM(107), SITE(93074), t139369, uint32_t(3)); }); });
(void)({ const Value t139374 = K_62766; ({ const Value t139375[] = {add(({ Value t139376 = get(i_62767, NM(64), SITE(93075)); add(t139376, Value(f10217(1.0, n3_62769, T4_62768))); }), Value(2.2)), Value((num(get(i_62767, NM(88), SITE(93076))) - 1.0)), ({ Obj* t139377 = object(3); copyInto(t139377, ({ const Value t139378 = K_62766; ({ const Value t139379[] = {Value(Jmod(num(get(i_62767, NM(86), SITE(93077))), 79.0))}; invoke(t139378, NM(330), SITE(93078), t139379, uint32_t(1)); }); })); t139377->put(NM(95), TX(856)); t139377->put(NM(517), TX(1960)); Value{t139377}; })}; invoke(t139374, NM(107), SITE(93079), t139375, uint32_t(3)); }); });
(void)({ const Value t139380[] = {K_62766, F6_62785, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_1994, undefined, t139380, uint32_t(6)); });
return undefined;
}
// herd 67664
Value f10222(Value l_62795, Value T4_62790, Value K_62788, Value i_62789) { 
return ({ const Value t139420 = l_62795; ({ const Value t139421[] = {Value(function(w10223, "", 2, {T4_62790, K_62788, i_62789}, 2))}; invoke(t139420, NM(12), SITE(93115), t139421, uint32_t(1)); }); });
}
// shops 67713
Value w10231(const Call& c) { Globals& G = *now_; (void)c;     Value K_62825 = c[0]; Value i_62826 = c[1]; Value T4_62827 = c[2]; 
if (!truthy(({ const Value t139537[] = {K_62825, i_62826, Value((-24.0)), Value(26.0)}; call(G.wide2_2019, undefined, t139537, uint32_t(4)); }))) {
return undefined;
}
double x_62828 = (-20.0);
{ Box* e_62829 = box(Value(0.0));
for (bool t139538 = false;; t139538 = true) { if (t139538) { e_62829 = box(e_62829->v); (e_62829->v = Value((num(e_62829->v) + 1.0)));
 } if (!less(e_62829->v, Value(4.0), 0)) break;
{
Value P14_62830 = ({ const Value t139539[] = {K_62825, i_62826, T4_62827, Value(x_62828)}; call(G.at5_2018, undefined, t139539, uint32_t(4)); }); double w_62831 = ({ Value t139540 = Value(function(w10232, "", 1, {i_62826, Value(reinterpret_cast<uint64_t>(e_62829), 0)}, 2)); Value t139541 = get(T4_62827, NM(206), SITE(93195)); f2544(K_62825, P14_62830, t139540, t139541, num(add(Value(7.0), e_62829->v))); });
(void)(x_62828 = ({ double t139544 = x_62828; (t139544 + ((w_62831 + 1.4) + (2.0 * num(({ const Value t139542 = T4_62827; ({ const Value t139543[] = {add(e_62829->v, Value(5.0))}; invoke(t139542, NM(108), SITE(93196), t139543, uint32_t(1)); }); }))))); }));
}
} }
{ double j_62833 = 0.0;
for (; (j_62833 < 5.0); (j_62833 = (j_62833 + 1.0))) {
(void)({ const Value t139546 = K_62825; ({ const Value t139547[] = {Value(({ double t139551 = ({ double t139548 = (num(get(i_62826, NM(64), SITE(93197))) - 17.0); (t139548 + (j_62833 * 8.0)); }); (t139551 + (num(({ const Value t139549 = T4_62827; ({ const Value t139550[] = {Value((30.0 + j_62833))}; invoke(t139549, NM(108), SITE(93198), t139550, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_62826, NM(88), SITE(93199))) - 1.4)), ({ Obj* t139552 = object(3); copyInto(t139552, ({ const Value t139553 = K_62825; ({ const Value t139554[] = {Value(Jmod(num(({ Value t139555 = get(i_62826, NM(86), SITE(93200)); add(t139555, Value(j_62833)); })), 71.0))}; invoke(t139553, NM(330), SITE(93201), t139554, uint32_t(1)); }); })); t139552->put(NM(95), ({ Value t139556 = listed({TX(51), TX(856), TX(49), TX(51), TX(949)}); element(t139556, j_62833); })); t139552->put(NM(96), Value((truthy(double(i32(j_62833) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139552}; })}; invoke(t139546, NM(107), SITE(93202), t139547, uint32_t(3)); }); });
} }
(void)({ const Value t139557 = K_62825; ({ const Value t139558[] = {made(SHAPE(1655), {TX(1277), add(get(i_62826, NM(64), SITE(93203)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6103), Value(0.0), Value(1.0), Value(true), TX(7495)}), Value((num(get(i_62826, NM(88), SITE(93204))) - 2.5)), get(get(K_62825, NM(101), SITE(93205)), NM(344), SITE(93206))}; invoke(t139557, NM(1454), SITE(93207), t139558, uint32_t(3)); }); });
return undefined;
}
// function 67904
Value w10253(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62946 = c.fn->held_()[0]; const Value K_62945 = c.fn->held_()[1]; const Value y_62948 = c.fn->held_()[2]; const Value T4_62947 = c.fn->held_()[3]; const Value P14_62949 = c.fn->held_()[4];   
{ double j_62952 = 0.0;
for (; (j_62952 < 4.0); (j_62952 = (j_62952 + 1.0))) {
{
Value X_62953 = ({ Value t139983 = get(i_62946, NM(64), SITE(93519)); add(t139983, ({ Value t139982 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t139982, j_62952); })); }); Value k_62954 = ((j_62952 == 1.0) ? TX(1141) : TX(1031));
(void)({ const Value t139984 = K_62945; ({ const Value t139985[] = {k_62954, X_62953, get(i_62946, NM(88), SITE(93520)), made(SHAPE(1661), {Value((truthy(double(i32(j_62952) & i32(1.0))) ? (-1.0) : 1.0)), add(y_62948, Value(({ double t139986 = (equal(k_62954, TX(1031)) ? 0.7 : 0.3); (t139986 * num(get(T4_62947, NM(200), SITE(93521)))); }))), ({ Value t139987 = get(K_62945, NM(105), SITE(93522)); add(t139987, Value(j_62952)); }), Value(((j_62952 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t139984, NM(926), SITE(93523), t139985, uint32_t(4)); }); });
(void)({ const Value t139988[] = {K_62945, ({ const Value t139989 = K_62945; ({ const Value t139990[] = {X_62953, get(i_62946, NM(88), SITE(93524))}; invoke(t139989, NM(268), SITE(93525), t139990, uint32_t(2)); }); }), add(y_62948, Value(2.0)), Value((3.0 * num(get(T4_62947, NM(200), SITE(93526))))), Value(2.0)}; call(G.ripple_2025, undefined, t139988, uint32_t(5)); });
}
} }
double s2_62951 = Jmod((num(get(K_62945, NM(105), SITE(93527))) * 0.3), 3.0);
if ((s2_62951 < 1.0)) {
{
(void)({ Value t139994 = get(K_62945, NM(110), SITE(93529)); ({ const Value t139993 = ({ const Value t139991 = K_62945; ({ const Value t139992[] = {G.WHITE10_1986, Value((0.5 * (1.0 - s2_62951)))}; invoke(t139991, NM(198), SITE(93528), t139992, uint32_t(2)); }); }); set(t139994, NM(49), t139993, SITE(93530)); t139993; }); });
{ double e_62955 = 0.0;
for (; (e_62955 < 12.0); (e_62955 = (e_62955 + 1.0))) {
{
(void)({ const Value t139996 = get(K_62945, NM(110), SITE(93531)); invoke(t139996, NM(141), SITE(93532), nullptr, uint32_t(0)); });
(void)({ const Value t139997 = get(K_62945, NM(110), SITE(93533)); ({ const Value t139998[] = {({ const Value t139999 = P14_62949; ({ const Value t140000[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t140001[] = {get(i_62946, NM(86), SITE(93534)), Value((40.0 + e_62955))}; call(G.hash_29, undefined, t140001, uint32_t(2)); })))) * s2_62951)))}; invoke(t139999, NM(90), SITE(93535), t140000, uint32_t(1)); }); }), ({ const Value t140002 = P14_62949; ({ const Value t140003[] = {Value((((0.9 + (5.0 * s2_62951)) - ((4.6 * s2_62951) * s2_62951)) + (0.9 * num(({ const Value t140004[] = {get(i_62946, NM(86), SITE(93536)), Value((60.0 + e_62955))}; call(G.hash_29, undefined, t140004, uint32_t(2)); })))))}; invoke(t140002, NM(207), SITE(93537), t140003, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_62947, NM(200), SITE(93538)))) + 0.4)), Value(0.0), Value(G.TAU36_1985)}; invoke(t139997, NM(158), SITE(93539), t139998, uint32_t(5)); }); });
(void)({ const Value t140005 = get(K_62945, NM(110), SITE(93540)); invoke(t140005, NM(143), SITE(93541), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t140015 = get(K_62945, NM(110), SITE(93551)); ({ const Value t140014 = ({ const Value t140006 = K_62945; ({ const Value t140007[] = {({ const Value t140008 = K_62945; ({ const Value t140009[] = {({ const Value t140010 = K_62945; ({ const Value t140011[] = {get(get(K_62945, NM(154), SITE(93542)), NM(38), SITE(93543)), get(get(K_62945, NM(154), SITE(93544)), NM(246), SITE(93545)), Value(0.6)}; invoke(t140010, NM(199), SITE(93546), t140011, uint32_t(3)); }); }), ({ const Value t140012 = get(K_62945, NM(154), SITE(93547)); ({ const Value t140013[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t140012, NM(237), SITE(93548), t140013, uint32_t(1)); }); }), Value(0.5)}; invoke(t140008, NM(199), SITE(93549), t140009, uint32_t(3)); }); })}; invoke(t140006, NM(198), SITE(93550), t140007, uint32_t(1)); }); }); set(t140015, NM(49), t140014, SITE(93552)); t140014; }); });
(void)({ const Value t140016 = get(K_62945, NM(110), SITE(93553)); invoke(t140016, NM(141), SITE(93554), nullptr, uint32_t(0)); });
(void)({ const Value t140017 = get(K_62945, NM(110), SITE(93555)); ({ const Value t140018[] = {({ const Value t140019 = P14_62949; ({ const Value t140020[] = {Value(0.0)}; invoke(t140019, NM(90), SITE(93556), t140020, uint32_t(1)); }); }), add(y_62948, Value((0.5 * num(get(T4_62947, NM(200), SITE(93557)))))), Value((17.0 * num(get(T4_62947, NM(200), SITE(93558))))), Value((0.75 * num(get(T4_62947, NM(200), SITE(93559))))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t140017, NM(142), SITE(93560), t140018, uint32_t(7)); }); });
(void)({ const Value t140021 = get(K_62945, NM(110), SITE(93561)); invoke(t140021, NM(143), SITE(93562), nullptr, uint32_t(0)); });
return undefined;
}
// function 68762
Value w10309(const Call& c) { (void)c;   const Value K_63262 = c.fn->held_()[0]; const Value c2_63268 = c.fn->held_()[1]; const Value i_63263 = c.fn->held_()[2];  Value n3_63284 = c[0]; Value X_63285 = c[1]; Value z_63286 = c[2]; Value o_63287 = c[3]; 
return f10306(X_63285, z_63286, Value(function(w10310, "", 0, {K_63262, n3_63284, X_63285, z_63286, o_63287}, 2)), c2_63268, K_63262, i_63263);
}
// function 68781
Value w10322(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_63314 = c.fn->held_()[0];  Value k_63316 = c[0]; Value P14_63317 = c[1]; 
return ({ const Value t141066[] = {({ const Value t141067[] = {k_63316}; call(G.onPavement_2044, undefined, t141067, uint32_t(1)); }), P14_63317}; call(paint4_63314, undefined, t141066, uint32_t(2)); });
}
// function 69231
Value w10378(const Call& c) { (void)c;   const Value P14_63486 = c.fn->held_()[0]; const Value mat5_63487 = c.fn->held_()[1]; const Value S37_63485 = c.fn->held_()[2];   
{ double e_63493 = 0.0;
for (; (e_63493 < 8.0); (e_63493 = (e_63493 + 1.0))) {
(void)({ const Value t141658 = P14_63486; ({ const Value t141659[] = {listed({listed({Value(((-1.7) + (e_63493 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_63493 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_63493 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_63493 * 0.45))), Value(0.5)})}), ({ const Value t141660[] = {({ Value t141662 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t141662, Jmod(num(({ double t141661 = e_63493; add(Value(t141661), get(S37_63485, NM(92), SITE(94591))); })), 4.0)); })}; call(mat5_63487, undefined, t141660, uint32_t(1)); })}; invoke(t141658, NM(211), SITE(94592), t141659, uint32_t(2)); }); });
} }
return undefined;
}
// kilns 70600
Value w10473(const Call& c) { Globals& G = *now_; (void)c;     Value K_64001 = c[0]; Value i_64002 = c[1]; Value T4_64003 = c[2]; 
const Value t142790 = T4_64003; needObject(t142790); Value r_64004 = get(t142790, NM(108), SITE(95251)); Value P14_64005 = ({ const Value t142791[] = {K_64001, get(T4_64003, NM(90), SITE(95252)), add(get(T4_64003, NM(33), SITE(95253)), Value(1.0)), get(T4_64003, NM(200), SITE(95254)), get(T4_64003, NM(204), SITE(95255))}; call(G.pen5_2078, undefined, t142791, uint32_t(5)); }); const Value t142792 = K_64001; needObject(t142792); Value c2_64006 = get(t142792, NM(110), SITE(95256)); Value time_64007 = get(t142792, NM(105), SITE(95257)); double n3_64008 = (3.0 + double(i32((num(({ const Value t142793[] = {Value(1.0)}; call(r_64004, undefined, t142793, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t142794 = 0.9; set(c2_64006, NM(144), Value(t142794), SITE(95258)); t142794; });
(void)({ const Value t142795 = P14_64005; ({ const Value t142796[] = {Value((((-n3_64008) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t142797 = T4_64003; ({ const Value t142798[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t142797, NM(206), SITE(95259), t142798, uint32_t(1)); }); })}; invoke(t142795, NM(212), SITE(95260), t142796, uint32_t(5)); }); });
(void)({ const Value t142799 = P14_64005; ({ const Value t142800[] = {listed({listed({Value((((-n3_64008) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_64008) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_64008) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t142801 = T4_64003; ({ const Value t142802[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t142801, NM(206), SITE(95261), t142802, uint32_t(1)); }); })}; invoke(t142799, NM(211), SITE(95262), t142800, uint32_t(2)); }); });
{ double j_64009 = 0.0;
for (; (j_64009 < n3_64008); (j_64009 = (j_64009 + 1.0))) {
{
double a2_64010 = (((j_64009 - (n3_64008 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t142804 = P14_64005; ({ const Value t142805[] = {listed({listed({Value((a2_64010 - 4.0)), Value(0.0)}), listed({Value((a2_64010 - 4.6)), Value(6.0), Value((a2_64010 - 1.0)), Value(10.6)}), listed({Value((a2_64010 - 0.9)), Value(12.0)}), listed({Value((a2_64010 + 0.9)), Value(12.0)}), listed({Value((a2_64010 + 1.0)), Value(10.6)}), listed({Value((a2_64010 + 4.6)), Value(6.0), Value((a2_64010 + 4.0)), Value(0.0)})}), ({ const Value t142806 = T4_64003; ({ const Value t142807[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t142806, NM(206), SITE(95263), t142807, uint32_t(1)); }); })}; invoke(t142804, NM(461), SITE(95264), t142805, uint32_t(2)); }); });
(void)({ const Value t142808 = P14_64005; ({ const Value t142809[] = {listed({listed({Value((a2_64010 - 1.0)), Value(0.0)}), listed({Value((a2_64010 - 1.0)), Value(2.2), Value(a2_64010), Value(2.3)}), listed({Value((a2_64010 + 1.0)), Value(2.2), Value((a2_64010 + 1.0)), Value(0.0)})}), ({ const Value t142810 = K_64001; ({ const Value t142811[] = {({ const Value t142812 = K_64001; ({ const Value t142813[] = {({ const Value t142814 = get(K_64001, NM(154), SITE(95265)); ({ const Value t142815[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t142814, NM(237), SITE(95266), t142815, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_64009, 2.0)) ? (0.9 * num(get(get(K_64001, NM(154), SITE(95267)), NM(189), SITE(95268)))) : 0.0))}; invoke(t142812, NM(199), SITE(95269), t142813, uint32_t(3)); }); })}; invoke(t142810, NM(198), SITE(95270), t142811, uint32_t(1)); }); })}; invoke(t142808, NM(461), SITE(95271), t142809, uint32_t(2)); }); });
if (less(get(T4_64003, NM(200), SITE(95272)), Value(1.6), 1)) {
(void)({ const Value t142816 = P14_64005; ({ const Value t142817[] = {({ const Value t142818 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t142819[] = {Value(function(w10474, "", 1, {Value(a2_64010)}, 2))}; invoke(t142818, NM(41), SITE(95273), t142819, uint32_t(1)); }); }), ({ const Value t142820 = K_64001; ({ const Value t142821[] = {G.BLACK11_2070, Value(0.22)}; invoke(t142820, NM(198), SITE(95274), t142821, uint32_t(2)); }); }), Value(0.7)}; invoke(t142816, NM(213), SITE(95275), t142817, uint32_t(3)); }); });
}
if ((Jmod(j_64009, 2.0) == 0.0)) {
{ double e_64012 = 0.0;
for (; (e_64012 < 6.0); (e_64012 = (e_64012 + 1.0))) {
{
Value u_64013 = ({ double t142823 = e_64012; f47(time_64007, 0.06, t142823, Value(6.0), Value((j_64009 * 0.2))); });
(void)({ Value t142831 = ({ const Value t142824 = P14_64005; ({ const Value t142825[] = {Value((a2_64010 + (num(u_64013) * 14.0)))}; invoke(t142824, NM(90), SITE(95276), t142825, uint32_t(1)); }); }); Value t142832 = ({ const Value t142826 = P14_64005; ({ const Value t142827[] = {Value((12.5 + (num(u_64013) * 13.0)))}; invoke(t142826, NM(207), SITE(95277), t142827, uint32_t(1)); }); }); double t142833 = ({ double t142828 = (0.7 + (num(u_64013) * 3.0)); (t142828 * num(get(T4_64003, NM(200), SITE(95278)))); }); Value t142834 = ({ const Value t142829 = K_64001; ({ const Value t142830[] = {get(get(K_64001, NM(154), SITE(95279)), NM(246), SITE(95280)), get(get(K_64001, NM(154), SITE(95281)), NM(204), SITE(95282)), Value(0.25)}; invoke(t142829, NM(199), SITE(95283), t142830, uint32_t(3)); }); }); double t142835 = (0.4 * (1.0 - num(u_64013))); f55(c2_64006, t142831, t142832, t142833, t142834, Value(t142835), Value(e_64012)); });
}
} }
}
if (truthy(({ const bool t142836 = less(get(get(K_64001, NM(154), SITE(95284)), NM(189), SITE(95285)), Value(0.01), 1); !t142836 ? Value(t142836) : Value(Jmod(j_64009, 2.0)); }))) {
(void)({ const Value t142837[] = {K_64001, ({ const Value t142838 = P14_64005; ({ const Value t142839[] = {Value(a2_64010)}; invoke(t142838, NM(90), SITE(95286), t142839, uint32_t(1)); }); }), ({ const Value t142840 = P14_64005; ({ const Value t142841[] = {Value(1.0)}; invoke(t142840, NM(207), SITE(95287), t142841, uint32_t(1)); }); }), Value((5.0 * num(get(T4_64003, NM(200), SITE(95288))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_64001, NM(154), SITE(95289)), NM(189), SITE(95290)))))}; call(G.glow2_2079, undefined, t142837, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 70805
Value w10485(const Call& c) { (void)c;     Value q2_64154 = c[0]; 
return Value((truthy(({ const Value t143369 = get(q2_64154, NM(1049), SITE(95630)); truthy(t143369) ? t143369 : get(q2_64154, NM(396), SITE(95631)); })) ? 1.0 : 0.0));
}
// function 73075
Value w10622(const Call& c) { (void)c;   const Value K_65220 = c.fn->held_()[0]; const Value i_65221 = c.fn->held_()[1];  Value X_65234 = c[0]; 
return ({ const Value t146554 = get(K_65220, NM(63), SITE(97668)); ({ const Value t146555[] = {X_65234, get(i_65221, NM(88), SITE(97669))}; invoke(t146554, NM(6), SITE(97670), t146555, uint32_t(2)); }); });
}
// boma 74510
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value K_66050 = c[0]; Value i_66051 = c[1]; Value T4_66052 = c[2]; 
const Value t148771 = T4_66052; needObject(t148771); Value r_66053 = get(t148771, NM(108), SITE(99010)); Value P14_66054 = ({ const Value t148772[] = {K_66050, T4_66052}; call(G.P02_2186, undefined, t148772, uint32_t(2)); }); Value mud_66055 = ({ const Value t148773 = T4_66052; ({ const Value t148774[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t148773, NM(206), SITE(99011), t148774, uint32_t(1)); }); });
{ double e_66058 = 0.0;
for (; (e_66058 < 5.0); (e_66058 = (e_66058 + 1.0))) {
{
double a2_66059 = ({ double t148777 = ((-24.0) + (e_66058 * 11.0)); (t148777 + (2.0 * num(({ const Value t148776[] = {Value(e_66058)}; call(r_66053, undefined, t148776, uint32_t(1)); })))); });
(void)({ const Value t148778 = P14_66054; ({ const Value t148779[] = {listed({listed({Value(a2_66059), Value(0.0)}), listed({Value(a2_66059), Value(1.2), Value((a2_66059 + 0.8)), Value(1.5)}), listed({Value((a2_66059 + 3.0)), Value(1.9), Value((a2_66059 + 5.6)), Value(1.5)}), listed({Value((a2_66059 + 6.4)), Value(1.2), Value((a2_66059 + 6.4)), Value(0.0)})}), mud_66055}; invoke(t148778, NM(461), SITE(99012), t148779, uint32_t(2)); }); });
(void)({ const Value t148780 = P14_66054; ({ const Value t148781[] = {listed({listed({Value((a2_66059 + 2.4)), Value(0.0)}), listed({Value((a2_66059 + 2.4)), Value(1.1)}), listed({Value((a2_66059 + 3.2)), Value(1.1)}), listed({Value((a2_66059 + 3.2)), Value(0.0)})}), ({ const Value t148782[] = {K_66050, Value(0.6)}; call(G.shade6_2188, undefined, t148782, uint32_t(2)); })}; invoke(t148780, NM(211), SITE(99013), t148781, uint32_t(2)); }); });
if (less(get(T4_66052, NM(200), SITE(99014)), Value(3.0), 1)) {
(void)({ const Value t148783 = P14_66054; ({ const Value t148784[] = {listed({listed({listed({Value((a2_66059 + 0.4)), Value(0.7)}), listed({Value((a2_66059 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_66059 + 1.0)), Value(1.2)}), listed({Value((a2_66059 + 5.6)), Value(1.2)})})}), ({ const Value t148785[] = {K_66050, Value(0.12)}; call(G.shade6_2188, undefined, t148785, uint32_t(2)); }), Value(0.7)}; invoke(t148783, NM(213), SITE(99015), t148784, uint32_t(3)); }); });
}
}
} }
Value d_66056 = ({ const Value t148786[] = {K_66050, get(i_66051, NM(86), SITE(99016))}; call(G.day10_1981, undefined, t148786, uint32_t(2)); }); Value l_66057 = Value(array());
{ double e_66060 = 0.0;
for (; (e_66060 < 5.0); (e_66060 = (e_66060 + 1.0))) {
(void)({ const Value t148788 = K_66050; ({ const Value t148789[] = {((e_66060 == 3.0) ? TX(686) : TX(1146)), Value(({ double t148790 = (num(get(i_66051, NM(64), SITE(99017))) - 14.0); (t148790 + (e_66060 * 6.4)); })), Value((num(get(i_66051, NM(88), SITE(99018))) - 1.0)), made(SHAPE(1696), {Value((truthy(double(i32(e_66060) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_66060) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t148791 = get(K_66050, NM(105), SITE(99019)); add(t148791, Value(e_66060)); }), TX(6942), Value(double(i32(e_66060) & i32(3.0)))})}; invoke(t148788, NM(926), SITE(99020), t148789, uint32_t(4)); }); });
} }
{ double e_66061 = 0.0;
for (; (e_66061 < 40.0); (e_66061 = (e_66061 + 1.0))) {
{
double a2_66062 = ((-31.0) + (e_66061 * 1.6));
(void)({ const Value t148793 = l_66057; ({ const Value t148794[] = {listed({listed({Value(a2_66062), Value(0.0)}), listed({Value((a2_66062 + (1.3 * (num(({ const Value t148795[] = {get(i_66051, NM(86), SITE(99021)), Value(e_66061)}; call(G.hash_29, undefined, t148795, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t148796[] = {Value(e_66061), get(i_66051, NM(86), SITE(99022))}; call(G.hash_29, undefined, t148796, uint32_t(2)); })))))})}), listed({listed({Value((a2_66062 + 0.6)), Value(0.0)}), listed({Value((a2_66062 - 0.5)), Value(0.9)})})}; invoke(t148793, NM(5), SITE(99023), t148794, uint32_t(2)); }); });
}
} }
(void)({ const Value t148797 = P14_66054; ({ const Value t148798[] = {l_66057, ({ const Value t148799 = T4_66052; ({ const Value t148800[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t148799, NM(206), SITE(99024), t148800, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_66052, NM(200), SITE(99025))))))}; invoke(t148797, NM(213), SITE(99026), t148798, uint32_t(3)); }); });
(void)({ const Value t148801[] = {K_66050, d_66056, Value(function(w10730, "", 0, {K_66050, i_66051}, 2))}; call(G.show_1983, undefined, t148801, uint32_t(3)); });
if (less(get(get(K_66050, NM(154), SITE(99027)), NM(189), SITE(99028)), Value(0.01), 1)) {
(void)({ const Value t148802[] = {K_66050, Value((1.0 - num(d_66056))), Value(function(w10731, "", 0, {K_66050, P14_66054}, 2))}; call(G.show_1983, undefined, t148802, uint32_t(3)); });
}
return undefined;
}
// function 76681
Value w10895(const Call& c) { (void)c;   const Value P14_66815 = c.fn->held_()[0]; const Value mat5_66816 = c.fn->held_()[1]; const Value S37_66814 = c.fn->held_()[2];   
{ double e_66819 = 0.0;
for (; (e_66819 < 8.0); (e_66819 = (e_66819 + 1.0))) {
(void)({ const Value t150795 = P14_66815; ({ const Value t150796[] = {Value(((-0.62) + (Jmod(e_66819, 4.0) * 0.4))), Value((1.24 + (double(i32(e_66819) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t150797[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_66816, undefined, t150797, uint32_t(1)); }), Value(false)}; invoke(t150795, NM(215), SITE(100196), t150796, uint32_t(5)); }); });
} }
(void)({ const Value t150798 = S37_66814; ({ const Value t150799[] = {Value((-1.3)), made(SHAPE(1666), {Value((-0.1)), Value(1.0), TX(615)})}; invoke(t150798, NM(107), SITE(100197), t150799, uint32_t(2)); }); });
return undefined;
}
// function 78979
Value w11078(const Call& c) { (void)c;     Value x_67692 = c[0]; 
return listed({listed({x_67692, Value(19.6)}), listed({x_67692, Value(22.0)})});
}
// citrustower 79039
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value K_67723 = c[0]; Value i_67724 = c[1]; Value T4_67725 = c[2]; 
Value P14_67726 = ({ const Value t153196[] = {K_67723, i_67724, T4_67725}; call(G.begin_2315, undefined, t153196, uint32_t(3)); }); Value q2_67727 = ({ const Value t153197 = T4_67725; ({ const Value t153198[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t153197, NM(206), SITE(101565), t153198, uint32_t(1)); }); });
(void)({ const Value t153199 = P14_67726; ({ const Value t153200[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t153201 = T4_67725; ({ const Value t153202[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t153201, NM(206), SITE(101566), t153202, uint32_t(1)); }); })}; invoke(t153199, NM(212), SITE(101567), t153200, uint32_t(5)); }); });
(void)({ const Value t153203 = P14_67726; ({ const Value t153204[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_67727}; invoke(t153203, NM(212), SITE(101568), t153204, uint32_t(5)); }); });
(void)({ const Value t153205 = P14_67726; ({ const Value t153206[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t153207 = T4_67725; ({ const Value t153208[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t153207, NM(206), SITE(101569), t153208, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_67726, NM(200), SITE(101570))))))}; invoke(t153205, NM(213), SITE(101571), t153206, uint32_t(3)); }); });
(void)({ const Value t153209 = P14_67726; ({ const Value t153210[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t153211 = T4_67725; ({ const Value t153212[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t153211, NM(206), SITE(101572), t153212, uint32_t(1)); }); })}; invoke(t153209, NM(212), SITE(101573), t153210, uint32_t(5)); }); });
(void)({ const Value t153213 = P14_67726; ({ const Value t153214[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_67727}; invoke(t153213, NM(212), SITE(101574), t153214, uint32_t(5)); }); });
(void)({ const Value t153215 = P14_67726; ({ const Value t153216[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t153215, NM(213), SITE(101575), t153216, uint32_t(1)); }); });
(void)({ const Value t153217[] = {K_67723, P14_67726, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_67723, NM(105), SITE(101576))) * 2.0)))))}; call(G.lampRow_2128, undefined, t153217, uint32_t(5)); });
(void)({ const Value t153218[] = {K_67723, P14_67726, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t153218, uint32_t(4)); });
return undefined;
}
// whitechapel 79050
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value K_67728 = c[0]; Value i_67729 = c[1]; Value T4_67730 = c[2]; 
const Value t153219 = T4_67730; needObject(t153219); Value r_67731 = get(t153219, NM(108), SITE(101577)); Value P14_67732 = ({ const Value t153220[] = {K_67728, i_67729, T4_67730}; call(G.begin_2315, undefined, t153220, uint32_t(3)); }); Value q2_67733 = ({ const Value t153221 = T4_67730; ({ const Value t153222[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t153221, NM(206), SITE(101578), t153222, uint32_t(1)); }); }); Value roof4_67734 = ({ const Value t153223 = T4_67730; ({ const Value t153224[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t153223, NM(206), SITE(101579), t153224, uint32_t(1)); }); });
(void)({ const Value t153225 = P14_67732; ({ const Value t153226[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_67733}; invoke(t153225, NM(212), SITE(101580), t153226, uint32_t(5)); }); });
(void)({ const Value t153227 = P14_67732; ({ const Value t153228[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_67734}; invoke(t153227, NM(211), SITE(101581), t153228, uint32_t(2)); }); });
(void)({ const Value t153229 = P14_67732; ({ const Value t153230[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_67733}; invoke(t153229, NM(212), SITE(101582), t153230, uint32_t(5)); }); });
(void)({ const Value t153231 = P14_67732; ({ const Value t153232[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_67734}; invoke(t153231, NM(211), SITE(101583), t153232, uint32_t(2)); }); });
(void)({ const Value t153233 = P14_67732; ({ const Value t153234[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_67733}; invoke(t153233, NM(212), SITE(101584), t153234, uint32_t(5)); }); });
(void)({ const Value t153235 = P14_67732; ({ const Value t153236[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_67734}; invoke(t153235, NM(211), SITE(101585), t153236, uint32_t(2)); }); });
(void)({ const Value t153237 = P14_67732; ({ const Value t153238[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t153237, NM(213), SITE(101586), t153238, uint32_t(1)); }); });
{ double e_67735 = 0.0;
for (; (e_67735 < 4.0); (e_67735 = (e_67735 + 1.0))) {
(void)({ const Value t153240 = P14_67732; ({ const Value t153241[] = {listed({listed({Value(((-1.6) + (e_67735 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_67735 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_67735 * 3.2))), Value(3.5), Value(((-0.4) + (e_67735 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_67735 * 3.2))), Value(1.2)})}), ({ const Value t153242[] = {K_67728, ({ const Value t153243[] = {Value(e_67735)}; call(r_67731, undefined, t153243, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2077, undefined, t153242, uint32_t(3)); })}; invoke(t153240, NM(461), SITE(101587), t153241, uint32_t(2)); }); });
} }
(void)({ const Value t153244 = P14_67732; ({ const Value t153245[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t153246 = T4_67730; ({ const Value t153247[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t153246, NM(206), SITE(101588), t153247, uint32_t(1)); }); })}; invoke(t153244, NM(212), SITE(101589), t153245, uint32_t(5)); }); });
(void)({ Value t153250 = get(i_67729, NM(86), SITE(101590)); f2823(K_67728, P14_67732, Value(17.0), Value(11.0), t153250, ({ const Value t153248 = T4_67730; ({ const Value t153249[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t153248, NM(206), SITE(101591), t153249, uint32_t(1)); }); }), TX(2034)); });
return undefined;
}
// shades 79377
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value K_67936 = c[0]; Value q2_67937 = c[1]; Value T4_67938 = c[2]; 
const Value t153907 = T4_67938; needObject(t153907); Value r_67939 = get(t153907, NM(108), SITE(101979)); Value m3_67940 = get(t153907, NM(200), SITE(101980)); Value f3_67941 = get(T4_67938, NM(143), SITE(101981)); Value two6_67942 = ({ Value t153909 = G.SHADE_2311; element(t153909, double(i32((num(({ const Value t153908[] = {Value(1.0)}; call(r_67939, undefined, t153908, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_67943 = ({ const Value t153910[] = {K_67936, T4_67938}; call(G.small5_2316, undefined, t153910, uint32_t(2)); });
{ double j_67945 = 0.0;
for (; (j_67945 < 7.0); (j_67945 = (j_67945 + 1.0))) {
{
double a2_67946 = ((-9.0) + (j_67945 * 3.0)); Value col_67947 = (less(({ const Value t153915[] = {Value(2.0)}; call(r_67939, undefined, t153915, uint32_t(1)); }), Value(0.6), 0) ? two6_67942 : ({ Value t153914 = G.SHADE_2311; element(t153914, Jmod(({ double t153913 = j_67945; (t153913 + double(i32((num(({ const Value t153912[] = {Value(3.0)}; call(r_67939, undefined, t153912, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t153916[] = {Value((10.0 + j_67945))}; call(r_67939, undefined, t153916, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t153917 = T4_67938; ({ const Value t153918[] = {({ const Value t153919 = P14_67943; ({ const Value t153920[] = {Value((a2_67946 + 0.8))}; invoke(t153919, NM(90), SITE(101982), t153920, uint32_t(1)); }); }), get(T4_67938, NM(33), SITE(101983)), Value(1.3)}; invoke(t153917, NM(289), SITE(101984), t153918, uint32_t(3)); }); });
(void)({ const Value t153921[] = {P14_67943, Value((a2_67946 - 0.7)), ({ const Value t153922[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_67941, undefined, t153922, uint32_t(1)); }), Value(true)}; call(G.lounger_2351, undefined, t153921, uint32_t(4)); });
(void)({ const Value t153923[] = {P14_67943, Value((a2_67946 + 1.5)), ({ const Value t153924[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_67941, undefined, t153924, uint32_t(1)); }), Value(less(({ const Value t153925[] = {Value((20.0 + j_67945))}; call(r_67939, undefined, t153925, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2351, undefined, t153923, uint32_t(4)); });
(void)({ const Value t153926[] = {K_67936, P14_67943, Value(a2_67946), Value(2.1), ({ const Value t153927[] = {col_67947}; call(f3_67941, undefined, t153927, uint32_t(1)); })}; call(G.parasol2_2352, undefined, t153926, uint32_t(5)); });
if (less(({ const Value t153928[] = {Value((30.0 + j_67945))}; call(r_67939, undefined, t153928, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t153929 = P14_67943; ({ const Value t153930[] = {Value((a2_67946 + 0.3)), Value(0.92), Value(0.13), ({ const Value t153931[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_67941, undefined, t153931, uint32_t(1)); }), Value(false)}; invoke(t153929, NM(215), SITE(101985), t153930, uint32_t(5)); }); });
(void)({ const Value t153932 = P14_67943; ({ const Value t153933[] = {listed({listed({listed({Value((a2_67946 - 1.4)), Value(0.42)}), listed({Value((a2_67946 - 0.4)), Value(0.46)}), listed({Value((a2_67946 + 0.2)), Value(0.8)})})}), ({ const Value t153934[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_67941, undefined, t153934, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_67940))))}; invoke(t153932, NM(213), SITE(101986), t153933, uint32_t(3)); }); });
(void)({ const Value t153935 = P14_67943; ({ const Value t153936[] = {listed({listed({listed({Value((a2_67946 - 0.7)), Value(0.46)}), listed({Value((a2_67946 - 0.3)), Value(0.48)})})}), ({ const Value t153937[] = {({ Value t153938 = G.SHADE_2311; element(t153938, Jmod(((j_67945 * 2.0) + 1.0), 6.0)); })}; call(f3_67941, undefined, t153937, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_67940))))}; invoke(t153935, NM(213), SITE(101987), t153936, uint32_t(3)); }); });
}
}
}
} }
double n3_67944 = double(i32((3.0 + (num(({ const Value t153939[] = {Value(5.0)}; call(r_67939, undefined, t153939, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_67948 = 0.0;
for (; (j_67948 < n3_67944); (j_67948 = (j_67948 + 1.0))) {
(void)({ const Value t153941[] = {K_67936, Value(({ double t153945 = ({ double t153943 = (num(get(q2_67937, NM(64), SITE(101988))) - 14.0); (t153943 + (30.0 * num(({ const Value t153942[] = {Value((40.0 + j_67948))}; call(r_67939, undefined, t153942, uint32_t(1)); })))); }); (t153945 + std::sin(({ double t153944 = (num(get(K_67936, NM(105), SITE(101989))) * 0.2); (t153944 + j_67948); }))); })), Value((124.0 + (30.0 * num(({ const Value t153946[] = {Value((50.0 + j_67948))}; call(r_67939, undefined, t153946, uint32_t(1)); }))))), Value(j_67948)}; call(G.swimmer_2353, undefined, t153941, uint32_t(4)); });
} }
return undefined;
}
// caneman 79734
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_68239 = c[0]; Value q2_68240 = c[1]; Value T4_68241 = c[2]; 
(void)({ const Value t154725 = K_68239; ({ const Value t154726[] = {get(q2_68240, NM(64), SITE(102536)), get(q2_68240, NM(88), SITE(102537)), ({ Obj* t154727 = object(5); copyInto(t154727, ({ const Value t154728 = K_68239; ({ const Value t154729[] = {get(q2_68240, NM(92), SITE(102538))}; invoke(t154728, NM(330), SITE(102539), t154729, uint32_t(1)); }); })); t154727->put(NM(95), TX(856)); t154727->put(NM(517), TX(242)); t154727->put(NM(125), Value(2.0)); t154727->put(NM(126), TX(7527)); Value{t154727}; })}; invoke(t154725, NM(107), SITE(102540), t154726, uint32_t(3)); }); });
Value P14_68242 = ({ const Value t154730[] = {K_68239, T4_68241}; call(G.small5_2316, undefined, t154730, uint32_t(2)); });
(void)({ const Value t154731 = P14_68242; ({ const Value t154732[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T4_68241, NM(205), SITE(102541)), Value(0.9)}; invoke(t154731, NM(213), SITE(102542), t154732, uint32_t(3)); }); });
(void)({ const Value t154733 = P14_68242; ({ const Value t154734[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t154735 = T4_68241; ({ const Value t154736[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t154735, NM(143), SITE(102543), t154736, uint32_t(1)); }); })}; invoke(t154733, NM(212), SITE(102544), t154734, uint32_t(5)); }); });
return undefined;
}
// function 80371
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value i_68533 = c[0]; 
return listed({get(i_68533, NM(64), SITE(103083)), ({ Value t155525 = G.SHORES_2394; element(t155525, get(i_68533, NM(149), SITE(103084))); })});
}
// spongeboats 81685
Value w11291(const Call& c) { Globals& G = *now_; (void)c;     Value K_69135 = c[0]; Value i_69136 = c[1]; Value T4_69137 = c[2]; 
Value F6_69138 = ({ const Value t157335[] = {K_69135, i_69136, T4_69137}; call(G.float_2317, undefined, t157335, uint32_t(3)); }); Value P14_69139 = ({ const Value t157336[] = {K_69135, ({ const Value t157337 = F6_69138; ({ const Value t157338[] = {Value(0.0)}; invoke(t157337, NM(90), SITE(104031), t157338, uint32_t(1)); }); }), ({ const Value t157339 = F6_69138; ({ const Value t157340[] = {Value(1.0)}; invoke(t157339, NM(207), SITE(104032), t157340, uint32_t(1)); }); }), get(F6_69138, NM(200), SITE(104033)), get(T4_69137, NM(204), SITE(104034))}; call(G.pen5_2078, undefined, t157336, uint32_t(5)); }); const Value t157341 = T4_69137; needObject(t157341); Value mat5_69140 = get(t157341, NM(206), SITE(104035)); Value r_69141 = get(t157341, NM(108), SITE(104036));
(void)({ const Value t157342 = P14_69139; ({ const Value t157343[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t157344[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_69140, undefined, t157344, uint32_t(1)); })}; invoke(t157342, NM(212), SITE(104037), t157343, uint32_t(5)); }); });
(void)({ const Value t157345 = P14_69139; ({ const Value t157346[] = {({ const Value t157347[] = {P14_69139, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2419, undefined, t157347, uint32_t(6)); }), ({ const Value t157348[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_69140, undefined, t157348, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_69139, NM(200), SITE(104038))))))}; invoke(t157345, NM(213), SITE(104039), t157346, uint32_t(3)); }); });
{ double e_69142 = 0.0;
for (; (e_69142 < 3.0); (e_69142 = (e_69142 + 1.0))) {
{
Value z_69143 = add(get(i_69136, NM(88), SITE(104040)), Value(5.0)); double X_69144 = ({ double t157350 = (num(get(i_69136, NM(64), SITE(104041))) - 17.0); (t157350 + (e_69142 * 16.5)); }); Value Q_69145 = ({ const Value t157351[] = {K_69135, ({ const Value t157352 = K_69135; ({ const Value t157353[] = {Value(X_69144), z_69143}; invoke(t157352, NM(268), SITE(104042), t157353, uint32_t(2)); }); }), ({ const Value t157354 = K_69135; ({ const Value t157355[] = {Value((0.07 * std::sin(({ double t157356 = (num(get(K_69135, NM(105), SITE(104043))) * 0.9); (t157356 + e_69142); })))), z_69143}; invoke(t157354, NM(269), SITE(104044), t157355, uint32_t(2)); }); }), Value(({ Value t157357 = get(K_69135, NM(166), SITE(104045)); (num(t157357) / num(add(z_69143, get(K_69135, NM(257), SITE(104046))))); })), get(T4_69137, NM(204), SITE(104047)), Value((truthy(double(i32(e_69142) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t157351, uint32_t(6)); }); Value blue2_69146 = ({ const Value t157358[] = {({ Value t157360 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t157360, Jmod(num(({ double t157359 = e_69142; add(Value(t157359), get(i_69136, NM(86), SITE(104048))); })), 3.0)); })}; call(mat5_69140, undefined, t157358, uint32_t(1)); });
(void)({ const Value t157361 = Q_69145; ({ const Value t157362[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t157363[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_69140, undefined, t157363, uint32_t(1)); })}; invoke(t157361, NM(461), SITE(104049), t157362, uint32_t(2)); }); });
(void)({ const Value t157364 = Q_69145; ({ const Value t157365[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_69146, Value(false)}; invoke(t157364, NM(461), SITE(104050), t157365, uint32_t(3)); }); });
(void)({ const Value t157366 = Q_69145; ({ const Value t157367[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t157368[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_69140, undefined, t157368, uint32_t(1)); })}; invoke(t157366, NM(212), SITE(104051), t157367, uint32_t(5)); }); });
(void)({ const Value t157369 = Q_69145; ({ const Value t157370[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_69146}; invoke(t157369, NM(212), SITE(104052), t157370, uint32_t(5)); }); });
(void)({ const Value t157371 = Q_69145; ({ const Value t157372[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t157373[] = {K_69135, Value(0.3)}; call(G.glass_2387, undefined, t157373, uint32_t(2)); })}; invoke(t157371, NM(212), SITE(104053), t157372, uint32_t(5)); }); });
(void)({ const Value t157374 = Q_69145; ({ const Value t157375[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t157376[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_69140, undefined, t157376, uint32_t(1)); }), Value(1.7)}; invoke(t157374, NM(213), SITE(104054), t157375, uint32_t(3)); }); });
(void)({ const Value t157377 = Q_69145; ({ const Value t157378[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t157379[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_69140, undefined, t157379, uint32_t(1)); }), Value(0.9)}; invoke(t157377, NM(213), SITE(104055), t157378, uint32_t(3)); }); });
{ double k_69147 = 0.0;
for (; (k_69147 < 9.0); (k_69147 = (k_69147 + 1.0))) {
(void)({ const Value t157381 = Q_69145; ({ const Value t157382[] = {({ const Value t157383[] = {Value(double(i32(num(({ Value t157384 = get(i_69136, NM(86), SITE(104056)); add(t157384, Value(k_69147)); }))) & i32(1023.0))), Value(((-4.2) + (k_69147 * 0.66))), Value((5.3 + (k_69147 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_2092, undefined, t157383, uint32_t(7)); }), ({ const Value t157385[] = {(truthy(double(i32(k_69147) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_69140, undefined, t157385, uint32_t(1)); }), Value(false)}; invoke(t157381, NM(211), SITE(104057), t157382, uint32_t(3)); }); });
} }
}
} }
{ double e_69148 = 0.0;
for (; (e_69148 < 10.0); (e_69148 = (e_69148 + 1.0))) {
(void)({ const Value t157387 = P14_69139; ({ const Value t157388[] = {({ const Value t157389[] = {Value(e_69148), Value((18.0 + (Jmod(e_69148, 4.0) * 1.0))), Value((1.4 + (double(i32(e_69148) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t157389, uint32_t(7)); }), ({ const Value t157390[] = {(truthy(double(i32(e_69148) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_69140, undefined, t157390, uint32_t(1)); })}; invoke(t157387, NM(211), SITE(104058), t157388, uint32_t(2)); }); });
} }
if (truthy(({ const Value t157391[] = {K_69135}; call(G.day13_2384, undefined, t157391, uint32_t(1)); }))) {
{
(void)({ const Value t157392[] = {K_69135, P14_69139, Value(16.0), Value(1.1), ({ const Value t157393[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_69140, undefined, t157393, uint32_t(1)); }), ({ const Value t157394[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_69140, undefined, t157394, uint32_t(1)); }), Value(0.0)}; call(G.body_2389, undefined, t157392, uint32_t(7)); });
(void)({ const Value t157395[] = {K_69135, P14_69139, Value((-22.0)), Value(1.1), ({ const Value t157396[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_69140, undefined, t157396, uint32_t(1)); }), ({ const Value t157397[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_69140, undefined, t157397, uint32_t(1)); }), Value(1.0)}; call(G.body_2389, undefined, t157395, uint32_t(7)); });
}
}
(void)({ const Value t157398[] = {K_69135, P14_69139, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t157398, uint32_t(6)); });
return undefined;
}
// function 82237
Value w11345(const Call& c) { Globals& G = *now_; (void)c;   const double cx_69538 = num(c.fn->held_()[0]); const double r_69535 = num(c.fn->held_()[1]); const double h4_69536 = num(c.fn->held_()[2]); const double d_69527 = num(c.fn->held_()[3]);  Value __69540 = c[0]; Value e_69541 = c[1]; 
double a2_69542 = ({ double t158658 = (num(e_69541) / 18.0); (t158658 * G.TAU42_2370); });
return listed({Value(f11344((cx_69538 + (std::cos(a2_69542) * r_69535)), d_69527)), Value((h4_69536 + ((std::sin(a2_69542) * r_69535) * 0.4)))});
}
// r 82601
Value w11382(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_69726 = c.fn->held_()[0];  Value n3_69732 = c[0]; 
return ({ const Value t159171[] = {seed2_69726, n3_69732}; call(G.hash_29, undefined, t159171, uint32_t(2)); });
}
// lockState 83788
Value w11482(const Call& c) { Globals& G = *now_; (void)c;     Value w_69957 = c[0]; Value q2_69958 = c[1]; 
return ({ const Value t159553 = ({ const Value t159551[] = {w_69957, q2_69958}; call(G.stateOf_2491, undefined, t159551, uint32_t(2)); }); truthy(t159553) ? t159553 : ({ const Value t159552[] = {q2_69958}; call(G.fresh2_2490, undefined, t159552, uint32_t(1)); }); });
}
// airNow 84081
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value w_70031 = c[0]; Value s2_70032 = c[1]; 
return f2910(w_70031, s2_70032, G.airAt_2505);
}
// r 84486
Value f11549(double q2_70292, Value sd_70285, Box* i_70287) { Globals& G = *now_; 
return ({ const Value t160126[] = {sd_70285, Value((9.0 + q2_70292)), i_70287->v}; call(G.hash_29, undefined, t160126, uint32_t(3)); });
}
// hoop 84933
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70594 = c[0]; 
(void)({ const Value t160780 = B12_70594; ({ const Value t160781[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t160780, NM(204), SITE(105891), t160781, uint32_t(3)); }); });
(void)({ const Value t160782 = B12_70594; ({ const Value t160783[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2539, Value(0.6)}; invoke(t160782, NM(212), SITE(105892), t160783, uint32_t(6)); }); });
(void)({ const Value t160784 = B12_70594; ({ const Value t160785[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t160784, NM(204), SITE(105893), t160785, uint32_t(3)); }); });
for (Walk t160786(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t160786.next();) { Value x_70595 = t160786.now();
(void)({ const Value t160787 = B12_70594; ({ const Value t160788[] = {listed({listed({x_70595, Value(6.2)}), listed({Value((1.32 + ((num(x_70595) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2539, Value(0.03), Value(0.8)}; invoke(t160787, NM(204), SITE(105894), t160788, uint32_t(4)); }); });
}
(void)({ const Value t160789 = B12_70594; ({ const Value t160790[] = {TX(7995), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t160789, NM(60), SITE(105895), t160790, uint32_t(5)); }); });
return undefined;
}
// yoga 85253
Value w11641(const Call& c) { (void)c;     Value E2_70772 = c[0]; 
if (less(get(E2_70772, NM(903), SITE(106198)), Value(0.3), 0)) {
return undefined;
}
Value p_70773 = ({ Value t161242 = listed({TX(1025), TX(250), TX(7317), TX(8009)}); element(t161242, std::floor(double(i32(num(({ double t161241 = (num(get(E2_70772, NM(104), SITE(106199))) / 9.0); add(Value(t161241), get(E2_70772, NM(92), SITE(106200))); }))) & i32(3.0)))); });
{ double k_70774 = 0.0;
for (; (k_70774 < 5.0); (k_70774 = (k_70774 + 1.0))) {
{
(void)({ const Value t161244 = get(E2_70772, NM(614), SITE(106201)); ({ const Value t161245[] = {Value(((-3.6) + (k_70774 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t161246 = E2_70772; ({ const Value t161247[] = {({ Value t161248 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t161248, Jmod(k_70774, 3.0)); })}; invoke(t161246, NM(156), SITE(106202), t161247, uint32_t(1)); }); }), Value(false)}; invoke(t161244, NM(212), SITE(106203), t161245, uint32_t(6)); }); });
(void)({ const Value t161249 = E2_70772; ({ const Value t161250[] = {Value((1.0 + k_70774)), Value(((-3.0) + (k_70774 * 1.8))), made(SHAPE(1766), {p_70773, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t161249, NM(889), SITE(106204), t161250, uint32_t(3)); }); });
}
} }
return undefined;
}
// arc2 88319
Value f11793(double k_71242, double a2_71243, Value c2_71231, Value X_71234, double R3_71236, Value y_71238, double H6_71237) { if (missing(a2_71243)) a2_71243 = 0.0; 
(void)({ const Value t162224 = c2_71231; invoke(t162224, NM(141), SITE(106801), nullptr, uint32_t(0)); });
{ double e_71244 = 0.0;
for (; (e_71244 <= 28.0); (e_71244 = (e_71244 + 1.0))) {
{
double u_71245 = (M_PI * (1.0 - (e_71244 / 28.0)));
(void)({ const Value t162226 = c2_71231; ({ const Value t162227[] = {add(X_71234, Value(((std::cos(u_71245) * R3_71236) * k_71242))), Value(((num(y_71238) - ((Jpow(std::sin(u_71245), 0.86) * H6_71237) * k_71242)) + a2_71243))}; invoke(t162226, NM(147), SITE(106802), t162227, uint32_t(2)); }); });
}
} }
(void)({ const Value t162228 = c2_71231; invoke(t162228, NM(146), SITE(106803), nullptr, uint32_t(0)); });
return undefined;
}
// hx6 89276
Value w11859(const Call& c) { (void)c;     Value v_71688 = c[0]; 
return (equal(Value(kindOf(v_71688)), TX(88)) ? ({ const Value t163559 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163560[] = {Value(function(w11860, "", 1, {v_71688}, 2))}; invoke(t163559, NM(41), SITE(107587), t163560, uint32_t(1)); }); }) : v_71688);
}
// function 90612
Value w11976(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_72251 = c.fn->held_()[0]; const Value a2_72252 = c.fn->held_()[1]; const Value b_72253 = c.fn->held_()[2]; const Value w_72254 = c.fn->held_()[3]; const Value h4_72255 = c.fn->held_()[4]; const Value K_72250 = c.fn->held_()[5]; const Value q2_72257 = c.fn->held_()[6]; const Value on13_72260 = c.fn->held_()[7]; const Value o_72258 = c.fn->held_()[8];   
return ({ const Value t164889 = P14_72251; ({ const Value t164890[] = {a2_72252, b_72253, w_72254, h4_72255, ({ const Value t164891[] = {K_72250, q2_72257, on13_72260}; call(G.lit4_2803, undefined, t164891, uint32_t(3)); }), ({ const Value t164892 = get(o_72258, NM(204), SITE(108363)); !t164892.none() ? t164892 : Value(less(get(P14_72251, NM(200), SITE(108364)), Value(6.0), 1)); })}; invoke(t164889, NM(212), SITE(108365), t164890, uint32_t(6)); }); });
}
// signOn 91342
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K_72623 = c[0]; 
Value t_72624 = ({ const Value t165531[] = {K_72623}; call(G.hourOf_2790, undefined, t165531, uint32_t(1)); });
return Value(((less(t_72624, Value(5.0), 1) && less(t_72624, Value(15.5), 0)) ? 0.35 : ((less(t_72624, Value(2.0), 0) || less(t_72624, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// brackets 92594
Value w12086(const Call& c) { Globals& G = *now_; (void)c;     Value K_72888 = c[0]; Value P14_72889 = c[1]; Value x_72890 = c[2]; Value w_72891 = c[3]; Value y_72892 = c[4]; Value h4_72893 = c[5]; Value red_72894 = c[6]; 
Value f3_72895 = ({ const Value t165878[] = {K_72888}; call(G.near6_2075, undefined, t165878, uint32_t(1)); });
(void)({ const Value t165879 = P14_72889; ({ const Value t165880[] = {Value(((num(x_72890) - (num(w_72891) / 2.0)) - 0.5)), y_72892, add(w_72891, Value(1.0)), h4_72893, ({ const Value t165881[] = {(truthy(red_72894) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_72895, undefined, t165881, uint32_t(1)); })}; invoke(t165879, NM(212), SITE(108791), t165880, uint32_t(5)); }); });
if (less(get(P14_72889, NM(200), SITE(108792)), Value(3.0), 0)) {
return undefined;
}
Value l_72896 = Value(array()); double n3_72897 = Jmax(4.0, Jround((num(w_72891) / 1.6)));
{ double e_72898 = 0.0;
for (; (e_72898 <= n3_72897); (e_72898 = (e_72898 + 1.0))) {
{
double a2_72899 = ({ double t165884 = ((num(x_72890) - (num(w_72891) / 2.0)) - 0.3); (t165884 + (({ double t165883 = e_72898; (t165883 * num(add(w_72891, Value(0.6)))); }) / n3_72897)); });
(void)({ const Value t165885 = l_72896; ({ const Value t165886[] = {listed({listed({Value((a2_72899 - 0.34)), add(y_72892, h4_72893)}), listed({Value((a2_72899 - 0.34)), add(y_72892, Value((num(h4_72893) * 0.5)))}), listed({Value(a2_72899), add(y_72892, Value((num(h4_72893) * 0.1)))}), listed({Value((a2_72899 + 0.34)), add(y_72892, Value((num(h4_72893) * 0.5)))}), listed({Value((a2_72899 + 0.34)), add(y_72892, h4_72893)})})}; invoke(t165885, NM(5), SITE(108793), t165886, uint32_t(1)); }); });
}
} }
(void)({ const Value t165887 = P14_72889; ({ const Value t165888[] = {l_72896, ({ const Value t165889[] = {(truthy(red_72894) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_72895, undefined, t165889, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_72889, NM(200), SITE(108794))))))}; invoke(t165887, NM(213), SITE(108795), t165888, uint32_t(3)); }); });
return undefined;
}
// face2 92929
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_72990 = c[0]; Value P14_72991 = c[1]; Value a2_72992 = c[2]; Value b_72993 = c[3]; Value w_72994 = c[4]; Value h4_72995 = c[5]; Value k_72996 = c[6]; Value seed2_72997 = c[7]; 
const Value t166051 = K_72990; needObject(t166051); Value c2_72998 = get(t166051, NM(110), SITE(108870)); Value L2_72999 = get(t166051, NM(154), SITE(108871)); Value t_73000 = add(Value((num(get(K_72990, NM(105), SITE(108872))) * 0.35)), seed2_72997); double n3_73001 = std::floor(num(t_73000)); double u_73002 = (num(t_73000) - n3_73001); double on13_73003 = (0.4 + (0.6 * num(({ const Value t166052[] = {K_72990}; call(G.eve3_2801, undefined, t166052, uint32_t(1)); }))));
(void)({ const Value t166053 = P14_72991; ({ const Value t166054[] = {a2_72992, b_72993, w_72994, h4_72995, ({ const Value t166055 = K_72990; ({ const Value t166056[] = {({ const Value t166057 = K_72990; ({ const Value t166058[] = {({ const Value t166059 = L2_72999; ({ const Value t166060[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t166059, NM(237), SITE(108873), t166060, uint32_t(1)); }); }), f12103(n3_73001, seed2_72997), Value(((0.55 * on13_73003) + 0.1))}; invoke(t166057, NM(199), SITE(108874), t166058, uint32_t(3)); }); })}; invoke(t166055, NM(198), SITE(108875), t166056, uint32_t(1)); }); })}; invoke(t166053, NM(212), SITE(108876), t166054, uint32_t(5)); }); });
(void)({ const Value t166061 = c2_72998; invoke(t166061, NM(54), SITE(108877), nullptr, uint32_t(0)); });
(void)({ const Value t166062 = c2_72998; invoke(t166062, NM(141), SITE(108878), nullptr, uint32_t(0)); });
(void)({ const Value t166063 = c2_72998; ({ const Value t166064[] = {({ const Value t166065 = P14_72991; ({ const Value t166066[] = {a2_72992}; invoke(t166065, NM(90), SITE(108879), t166066, uint32_t(1)); }); }), ({ const Value t166067 = P14_72991; ({ const Value t166068[] = {add(b_72993, h4_72995)}; invoke(t166067, NM(207), SITE(108880), t166068, uint32_t(1)); }); }), Value((num(w_72994) * num(get(P14_72991, NM(200), SITE(108881))))), Value((num(h4_72995) * num(get(P14_72991, NM(200), SITE(108882)))))}; invoke(t166063, NM(235), SITE(108883), t166064, uint32_t(4)); }); });
(void)({ const Value t166069 = c2_72998; invoke(t166069, NM(262), SITE(108884), nullptr, uint32_t(0)); });
Value A3_73005 = ({ const Value t166070[] = {add(add(Value(n3_73001), seed2_72997), k_72996), Value(4.0)}; call(G.mod2_2855, undefined, t166070, uint32_t(2)); }); Value B12_73006 = f12103((n3_73001 + 3.0), seed2_72997); Value col_73007 = ({ const Value t166071 = K_72990; ({ const Value t166072[] = {B12_73006, Value(0.9)}; invoke(t166071, NM(198), SITE(108885), t166072, uint32_t(2)); }); }); double up6_73008 = ({ Value t166075 = ({ const Value t166073[] = {Value(u_73002), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t166073, uint32_t(3)); }); (num(t166075) * (1.0 - num(({ const Value t166074[] = {Value(u_73002), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t166074, uint32_t(3)); })))); });
if (equal(A3_73005, Value(0.0))) {
{
(void)({ const Value t166076 = P14_72991; ({ const Value t166077[] = {add(a2_72992, Value((num(w_72994) * (0.3 + (0.4 * u_73002))))), add(b_72993, Value((num(h4_72995) * 0.5))), Value((num(h4_72995) * 0.34)), col_73007, Value(false)}; invoke(t166076, NM(215), SITE(108886), t166077, uint32_t(5)); }); });
(void)({ const Value t166078 = P14_72991; ({ const Value t166079[] = {({ Value t166081 = listed({TX(2233), TX(8085), TX(8086), TX(8087)}); element(t166081, ({ const Value t166080[] = {Value(n3_73001), Value(4.0)}; call(G.mod2_2855, undefined, t166080, uint32_t(2)); })); }), add(a2_72992, Value((num(w_72994) / 2.0))), add(b_72993, Value((num(h4_72995) * 0.38))), Value((num(h4_72995) * 0.26)), ({ const Value t166082 = K_72990; ({ const Value t166083[] = {G.WHITE23_2781, Value((0.96 * up6_73008))}; invoke(t166082, NM(198), SITE(108887), t166083, uint32_t(2)); }); })}; invoke(t166078, NM(60), SITE(108888), t166079, uint32_t(5)); }); });
}
} else {
if (equal(A3_73005, Value(1.0))) {
{
{ double e_73010 = 0.0;
for (; (e_73010 < 5.0); (e_73010 = (e_73010 + 1.0))) {
{
double x_73011 = ({ Value t166085 = add(a2_72992, Value(((Jmod(((e_73010 / 5.0) + (u_73002 * 0.3)), 1.0) * num(w_72994)) * 1.3))); (num(t166085) - (num(w_72994) * 0.15)); });
(void)({ const Value t166086 = P14_72991; ({ const Value t166087[] = {listed({listed({Value(x_73011), b_72993}), listed({Value((x_73011 + (num(w_72994) * 0.12))), b_72993}), listed({Value((x_73011 + (num(w_72994) * 0.26))), add(b_72993, h4_72995)}), listed({Value((x_73011 + (num(w_72994) * 0.14))), add(b_72993, h4_72995)})}), ({ const Value t166088 = K_72990; ({ const Value t166089[] = {f12103((n3_73001 + e_73010), seed2_72997), Value(0.6)}; invoke(t166088, NM(198), SITE(108889), t166089, uint32_t(2)); }); }), Value(false)}; invoke(t166086, NM(211), SITE(108890), t166087, uint32_t(3)); }); });
}
} }
(void)({ const Value t166090 = P14_72991; ({ const Value t166091[] = {({ Value t166093 = listed({TX(8088), TX(8089), TX(8090), TX(2217)}); element(t166093, ({ const Value t166092[] = {Value(n3_73001), Value(4.0)}; call(G.mod2_2855, undefined, t166092, uint32_t(2)); })); }), add(a2_72992, Value((num(w_72994) / 2.0))), add(b_72993, Value((num(h4_72995) * 0.34))), Value((num(h4_72995) * 0.36)), ({ const Value t166094 = K_72990; ({ const Value t166095[] = {G.WHITE23_2781, Value((0.96 * up6_73008))}; invoke(t166094, NM(198), SITE(108891), t166095, uint32_t(2)); }); })}; invoke(t166090, NM(60), SITE(108892), t166091, uint32_t(5)); }); });
}
} else {
if (equal(A3_73005, Value(2.0))) {
{
(void)({ const Value t166096 = P14_72991; ({ const Value t166097[] = {listed({listed({a2_72992, b_72993}), listed({add(a2_72992, Value((num(w_72994) * 0.3))), add(b_72993, Value((num(h4_72995) * 0.62)))}), listed({add(a2_72992, Value((num(w_72994) * 0.46))), add(b_72993, Value((num(h4_72995) * 0.4)))}), listed({add(a2_72992, Value((num(w_72994) * 0.7))), add(b_72993, Value((num(h4_72995) * 0.8)))}), listed({add(a2_72992, w_72994), add(b_72993, Value((num(h4_72995) * 0.3)))}), listed({add(a2_72992, w_72994), b_72993})}), col_73007, Value(false)}; invoke(t166096, NM(211), SITE(108893), t166097, uint32_t(3)); }); });
(void)({ const Value t166098 = P14_72991; ({ const Value t166099[] = {add(a2_72992, Value((num(w_72994) * 0.8))), add(b_72993, Value((num(h4_72995) * 0.74))), Value((num(h4_72995) * 0.1)), ({ const Value t166100 = K_72990; ({ const Value t166101[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t166100, NM(198), SITE(108894), t166101, uint32_t(2)); }); }), Value(false)}; invoke(t166098, NM(215), SITE(108895), t166099, uint32_t(5)); }); });
(void)({ const Value t166102 = P14_72991; ({ const Value t166103[] = {TX(8091), add(a2_72992, Value((num(w_72994) * 0.4))), add(b_72993, Value((num(h4_72995) * 0.12))), Value((num(h4_72995) * 0.2)), ({ const Value t166104 = K_72990; ({ const Value t166105[] = {G.WHITE23_2781, Value((0.96 * up6_73008))}; invoke(t166104, NM(198), SITE(108896), t166105, uint32_t(2)); }); })}; invoke(t166102, NM(60), SITE(108897), t166103, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t166106 = P14_72991; ({ const Value t166107[] = {add(a2_72992, Value((num(w_72994) * 0.3))), add(b_72993, Value((num(h4_72995) * 0.46))), Value((num(h4_72995) * 0.22)), ({ const Value t166108 = K_72990; ({ const Value t166109[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t166108, NM(198), SITE(108898), t166109, uint32_t(2)); }); }), Value(false)}; invoke(t166106, NM(215), SITE(108899), t166107, uint32_t(5)); }); });
(void)({ const Value t166110 = P14_72991; ({ const Value t166111[] = {listed({listed({add(a2_72992, Value((num(w_72994) * 0.16))), b_72993}), listed({add(a2_72992, Value((num(w_72994) * 0.18))), add(b_72993, Value((num(h4_72995) * 0.3))), add(a2_72992, Value((num(w_72994) * 0.3))), add(b_72993, Value((num(h4_72995) * 0.3)))}), listed({add(a2_72992, Value((num(w_72994) * 0.44))), add(b_72993, Value((num(h4_72995) * 0.3))), add(a2_72992, Value((num(w_72994) * 0.46))), b_72993})}), col_73007, Value(false)}; invoke(t166110, NM(461), SITE(108900), t166111, uint32_t(3)); }); });
{
Value x_73012 = add(a2_72992, Value((num(w_72994) * 0.3))); Value y_73013 = add(b_72993, Value((num(h4_72995) * 0.46))); double R3_73014 = (num(h4_72995) * 0.22); Value hair_73015 = ({ const Value t166112 = K_72990; ({ const Value t166113[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t166112, NM(198), SITE(108901), t166113, uint32_t(2)); }); });
(void)({ const Value t166114 = P14_72991; ({ const Value t166115[] = {listed({listed({Value((num(x_73012) - (R3_73014 * 1.08))), Value((num(y_73013) - (R3_73014 * 0.5)))}), listed({Value((num(x_73012) - (R3_73014 * 1.3))), add(y_73013, Value((R3_73014 * 1.2))), x_73012, add(y_73013, Value((R3_73014 * 1.2)))}), listed({add(x_73012, Value((R3_73014 * 1.3))), add(y_73013, Value((R3_73014 * 1.2))), add(x_73012, Value((R3_73014 * 1.08))), Value((num(y_73013) - (R3_73014 * 0.5)))}), listed({add(x_73012, Value((R3_73014 * 0.9))), add(y_73013, Value((R3_73014 * 0.5))), Value((num(x_73012) - (R3_73014 * 0.1))), add(y_73013, Value((R3_73014 * 0.42)))}), listed({Value((num(x_73012) - (R3_73014 * 0.8))), add(y_73013, Value((R3_73014 * 0.46))), Value((num(x_73012) - (R3_73014 * 1.08))), Value((num(y_73013) - (R3_73014 * 0.5)))})}), hair_73015, Value(false)}; invoke(t166114, NM(461), SITE(108902), t166115, uint32_t(3)); }); });
for (Walk t166116(listed({Value((-1.0)), Value(1.0)})); t166116.next();) { Value d_73016 = t166116.now();
(void)({ const Value t166117 = P14_72991; ({ const Value t166118[] = {add(x_73012, Value(((num(d_73016) * R3_73014) * 0.42))), Value((num(y_73013) - (R3_73014 * 0.02))), Value((R3_73014 * 0.09)), hair_73015, Value(false)}; invoke(t166117, NM(215), SITE(108903), t166118, uint32_t(5)); }); });
}
(void)({ const Value t166119 = P14_72991; ({ const Value t166120[] = {listed({listed({listed({Value((num(x_73012) - (R3_73014 * 0.2))), Value((num(y_73013) - (R3_73014 * 0.5)))}), listed({x_73012, Value((num(y_73013) - (R3_73014 * 0.56)))}), listed({add(x_73012, Value((R3_73014 * 0.2))), Value((num(y_73013) - (R3_73014 * 0.5)))})})}), ({ const Value t166121 = K_72990; ({ const Value t166122[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t166121, NM(198), SITE(108904), t166122, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_73014) * num(get(P14_72991, NM(200), SITE(108905))))))}; invoke(t166119, NM(213), SITE(108906), t166120, uint32_t(3)); }); });
}
(void)({ const Value t166123[] = {K_72990, P14_72991, ({ Value t166125 = listed({TX(8092), TX(8093), TX(8094)}); element(t166125, ({ const Value t166124[] = {Value(n3_73001), Value(3.0)}; call(G.mod2_2855, undefined, t166124, uint32_t(2)); })); }), add(a2_72992, Value((num(w_72994) * 0.74))), add(b_72993, Value((num(h4_72995) * 0.94))), Value((num(h4_72995) * 0.26)), ({ const Value t166126 = K_72990; ({ const Value t166127[] = {G.WHITE23_2781, Value((0.96 * up6_73008))}; invoke(t166126, NM(198), SITE(108907), t166127, uint32_t(2)); }); })}; call(G.down2_2800, undefined, t166123, uint32_t(7)); });
}
}
}
}
(void)({ const Value t166128 = c2_72998; invoke(t166128, NM(61), SITE(108908), nullptr, uint32_t(0)); });
(void)({ const Value t166129[] = {K_72990, P14_72991, a2_72992, b_72993, w_72994, h4_72995, f12103(n3_73001, seed2_72997), Value(0.7)}; call(G.halo4_2806, undefined, t166129, uint32_t(8)); });
(void)({ const Value t166130 = P14_72991; ({ const Value t166131[] = {a2_72992, b_72993, w_72994, h4_72995, null}; invoke(t166130, NM(212), SITE(108909), t166131, uint32_t(5)); }); });
return undefined;
}
// laketorii 93971
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value K_73336 = c[0]; Value i_73337 = c[1]; Value T4_73338 = c[2]; 
Value P14_73339 = ({ const Value t167054[] = {K_73336, get(T4_73338, NM(90), SITE(109384)), ({ const Value t167055 = K_73336; ({ const Value t167056[] = {Value(0.0), get(i_73337, NM(88), SITE(109385))}; invoke(t167055, NM(269), SITE(109386), t167056, uint32_t(2)); }); }), get(T4_73338, NM(200), SITE(109387)), get(T4_73338, NM(204), SITE(109388))}; call(G.pen6_2792, undefined, t167054, uint32_t(5)); });
(void)({ const Value t167057[] = {K_73336, P14_73339, Value(0.0), Value(9.0), G.VERM_2786, made(SHAPE(1816), {Value(1.0)})}; call(G.torii_2812, undefined, t167057, uint32_t(6)); });
(void)({ const Value t167058[] = {K_73336, P14_73339, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2928, undefined, t167058, uint32_t(4)); });
(void)({ const Value t167059 = P14_73339; ({ const Value t167060[] = {({ const Value t167061[] = {get(i_73337, NM(86), SITE(109389)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_2092, undefined, t167061, uint32_t(7)); }), ({ const Value t167062 = T4_73338; ({ const Value t167063[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t167062, NM(206), SITE(109390), t167063, uint32_t(1)); }); })}; invoke(t167059, NM(211), SITE(109391), t167060, uint32_t(2)); }); });
return undefined;
}
// garden 94195
Value w12162(const Call& c) { Globals& G = *now_; (void)c;     Value K_73493 = c[0]; Value i_73494 = c[1]; Value T4_73495 = c[2]; 
Value P14_73496 = ({ const Value t167594[] = {K_73493, T4_73495}; call(G.at6_2906, undefined, t167594, uint32_t(2)); }); Value f3_73497 = ({ const Value t167595[] = {K_73493}; call(G.near6_2075, undefined, t167595, uint32_t(1)); }); Value s2_73498 = get(i_73494, NM(86), SITE(109684));
(void)({ const Value t167596 = P14_73496; ({ const Value t167597[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t167598 = K_73493; ({ const Value t167599[] = {({ const Value t167600 = K_73493; ({ const Value t167601[] = {get(get(K_73493, NM(154), SITE(109685)), NM(246), SITE(109686)), ({ const Value t167602 = get(K_73493, NM(154), SITE(109687)); ({ const Value t167603[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t167602, NM(237), SITE(109688), t167603, uint32_t(1)); }); }), Value(0.45)}; invoke(t167600, NM(199), SITE(109689), t167601, uint32_t(3)); }); })}; invoke(t167598, NM(198), SITE(109690), t167599, uint32_t(1)); }); }), Value(false)}; invoke(t167596, NM(211), SITE(109691), t167597, uint32_t(3)); }); });
(void)({ const Value t167604 = P14_73496; ({ const Value t167605[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t167606 = K_73493; ({ const Value t167607[] = {({ const Value t167608 = K_73493; ({ const Value t167609[] = {get(get(K_73493, NM(154), SITE(109692)), NM(246), SITE(109693)), G.WHITE23_2781, Value(0.4)}; invoke(t167608, NM(199), SITE(109694), t167609, uint32_t(3)); }); }), Value(0.6)}; invoke(t167606, NM(198), SITE(109695), t167607, uint32_t(2)); }); }), Value(1.0)}; invoke(t167604, NM(213), SITE(109696), t167605, uint32_t(3)); }); });
(void)({ const Value t167610[] = {K_73493, P14_73496, listed({listed({Value((-17.0)), Value(7.0), TX(2238)}), listed({Value(15.0), Value(8.0), TX(2277)}), listed({Value((-11.0)), Value(5.0), TX(2277)}), listed({Value(19.0), Value(6.0), TX(2238)})}), s2_73498}; call(G.trees_2911, undefined, t167610, uint32_t(4)); });
(void)({ const Value t167611 = P14_73496; ({ const Value t167612[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t167613[] = {G.VERM_2786}; call(f3_73497, undefined, t167613, uint32_t(1)); })}; invoke(t167611, NM(461), SITE(109697), t167612, uint32_t(2)); }); });
(void)({ const Value t167614 = P14_73496; ({ const Value t167615[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t167616[] = {G.VERM_2786}; call(f3_73497, undefined, t167616, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_73496, NM(200), SITE(109698))))))}; invoke(t167614, NM(213), SITE(109699), t167615, uint32_t(3)); }); });
(void)({ const Value t167617[] = {K_73493, P14_73496, Value(9.6), Value(2.0)}; call(G.lantern_2900, undefined, t167617, uint32_t(4)); });
for (Walk t167618(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t167618.next();) { const Value t167619 = listOf(t167618.now()); Value a2_73499 = element(t167619, 0.0); Value r_73500 = element(t167619, 1.0);
(void)({ const Value t167620 = P14_73496; ({ const Value t167621[] = {({ const Value t167622[] = {add(s2_73498, a2_73499), a2_73499, Value(0.2), Value((num(r_73500) * 1.3)), r_73500, Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t167622, uint32_t(7)); }), ({ const Value t167623[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_73497, undefined, t167623, uint32_t(1)); })}; invoke(t167620, NM(211), SITE(109700), t167621, uint32_t(2)); }); });
}
{ double e_73501 = 0.0;
for (; (e_73501 < 7.0); (e_73501 = (e_73501 + 1.0))) {
(void)({ const Value t167625 = P14_73496; ({ const Value t167626[] = {({ const Value t167627[] = {add(s2_73498, Value((e_73501 * 5.0))), Value(((-18.0) + (e_73501 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2092, undefined, t167627, uint32_t(7)); }), ({ const Value t167628[] = {(less(({ const Value t167629 = G.WHEN_2794; ({ const Value t167630[] = {Value((num(({ const Value t167631[] = {K_73493}; call(G.dayOf2_2789, undefined, t167631, uint32_t(1)); })) - 30.0))}; invoke(t167629, NM(2882), SITE(109701), t167630, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_73497, undefined, t167628, uint32_t(1)); }), Value(false)}; invoke(t167625, NM(211), SITE(109702), t167626, uint32_t(3)); }); });
} }
{ double e_73502 = 0.0;
for (; (e_73502 < 4.0); (e_73502 = (e_73502 + 1.0))) {
{
double u_73503 = ({ double t167633 = (num(get(K_73493, NM(105), SITE(109703))) * 0.18); (t167633 + (e_73502 * 1.7)); });
(void)({ const Value t167634 = P14_73496; ({ const Value t167635[] = {({ const Value t167636[] = {Value(e_73502), Value((((-7.0) + (14.0 * num(({ const Value t167637 = T4_73495; ({ const Value t167638[] = {Value(e_73502)}; invoke(t167637, NM(108), SITE(109704), t167638, uint32_t(1)); }); })))) + (2.4 * std::sin(u_73503)))), Value(((-0.5) + (0.2 * std::cos((u_73503 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2092, undefined, t167636, uint32_t(7)); }), ({ const Value t167639[] = {({ Value t167640 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t167640, Jmod(e_73502, 3.0)); })}; call(f3_73497, undefined, t167639, uint32_t(1)); }), Value(false)}; invoke(t167634, NM(211), SITE(109705), t167635, uint32_t(3)); }); });
}
} }
(void)({ const Value t167641 = K_73493; ({ const Value t167642[] = {Value(({ double t167643 = (num(get(i_73494, NM(64), SITE(109706))) - 1.0); (t167643 + (2.0 * std::sin((num(get(K_73493, NM(105), SITE(109707))) * 0.1)))); })), Value((num(get(i_73494, NM(88), SITE(109708))) - 0.1)), ({ Obj* t167644 = object(3); copyInto(t167644, ({ const Value t167645 = K_73493; ({ const Value t167646[] = {s2_73498}; invoke(t167645, NM(330), SITE(109709), t167646, uint32_t(1)); }); })); t167644->put(NM(112), TX(8126)); t167644->put(NM(113), TX(8126)); Value{t167644}; })}; invoke(t167641, NM(107), SITE(109710), t167642, uint32_t(3)); }); });
return undefined;
}
// DAYTIME 94737
Value w12221(const Call& c) { Globals& G = *now_; (void)c;     Value t_73839 = c[0]; 
return Value(Jmin(1.0, ({ double t168442 = ({ double t168440 = (0.05 + (0.75 * num(({ const Value t168438[] = {t_73839, Value(11.0), Value(2.4)}; call(G.bump_2962, undefined, t168438, uint32_t(3)); })))); (t168440 + (0.8 * num(({ const Value t168439[] = {t_73839, Value(15.6), Value(2.4)}; call(G.bump_2962, undefined, t168439, uint32_t(3)); })))); }); (t168442 + (0.3 * num(({ const Value t168441[] = {t_73839, Value(19.0), Value(1.6)}; call(G.bump_2962, undefined, t168441, uint32_t(3)); })))); })));
}
// species 96652
Value w12391(const Call& c) { (void)c;     Value r_74794 = c[0]; 
return (less(r_74794, Value(0.4), 0) ? listed({TX(2277), Value(5.0), Value(9.0)}) : (less(r_74794, Value(0.66), 0) ? listed({TX(2297), Value(5.0), Value(9.0)}) : (less(r_74794, Value(0.84), 0) ? listed({TX(2238), Value(6.0), Value(11.0)}) : listed({TX(8065), Value(8.0), Value(13.0)}))));
}
// function 97270
Value w12432(const Call& c) { (void)c;   const double q2_74953 = num(c.fn->held_()[0]);  Value n3_74954 = c[0]; 
return Value(less(n3_74954, Value(q2_74953), 3));
}
// drums 99177
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_75735 = c[0]; Value a2_75736 = c[1]; Value b_75737 = c[2]; 
{ double X_75738 = (std::ceil((num(a2_75736) / 6.0)) * 6.0);
for (; less(Value(X_75738), b_75737, 0); (void)(X_75738 = (X_75738 + 6.0))) {
{
bool w_75739 = less(({ const Value t172548[] = {Value(80.0), Value(X_75738), add(get(K_75735, NM(64), SITE(112601)), Value(2.0))}; call(G.hash_29, undefined, t172548, uint32_t(3)); }), Value(0.5), 0);
for (Walk t172549(listed({listed({Value(0.0), Value(0.3), (w_75739 ? get(G.C2_3128, NM(307), SITE(112602)) : get(G.C2_3128, NM(2158), SITE(112603)))}), listed({Value(0.3), Value(0.6), (w_75739 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3128, NM(307), SITE(112604)))}), listed({Value(0.6), Value(0.88), (w_75739 ? get(G.C2_3128, NM(307), SITE(112605)) : get(G.C2_3128, NM(2158), SITE(112606)))})})); t172549.next();) { const Value t172550 = listOf(t172549.now()); Value y02_75740 = element(t172550, 0.0); Value y12_75741 = element(t172550, 1.0); Value c2_75742 = element(t172550, 2.0);
(void)({ const Value t172551 = K_75735; ({ const Value t172552[] = {Value(X_75738), Value((X_75738 + 0.58)), Value(0.05), Value(0.63), y02_75740, y12_75741, ({ const Value t172553[] = {c2_75742, Value(0.95)}; call(G.dim5_3127, undefined, t172553, uint32_t(2)); })}; invoke(t172551, NM(212), SITE(112607), t172552, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// build 99632
Value w12597(const Call& c) { Globals& G = *now_; (void)c;     Value K_75882 = c[0]; Value X_75883 = c[1]; Value near13_75884 = c[2]; Value s2_75885 = c[3]; 
Value n3_75886 = get(K_75882, NM(97), SITE(112973));
if ((less(s2_75885, Value(0.0), 0) && (equal(n3_75886, Value((-1.0))) || equal(n3_75886, Value(2.0))))) {
(void)({ const Value t173216 = get(G.SITES_3136, NM(17), SITE(112974)); ({ const Value t173217[] = {K_75882, X_75883, near13_75884, s2_75885}; invoke(t173216, NM(428), SITE(112975), t173217, uint32_t(4)); }); });
} else {
{
(void)({ const Value t173218[] = {K_75882, X_75883, Value((num(near13_75884) * 0.7)), s2_75885, made(SHAPE(1349), {Value((less(n3_75886, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6091, undefined, t173218, uint32_t(5)); });
if (((Jmod(num(n3_75886), 2.0) == 0.0) && less(X_75883, Value(700.0), 0))) {
(void)({ const Value t173219 = K_75882; ({ const Value t173220[] = {Value((num(X_75883) - 2.6)), Value(3.0)}; invoke(t173219, NM(2928), SITE(112976), t173220, uint32_t(2)); }); });
}
}
}
return undefined;
}
// plant 100403
Value w12639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_76034 = c[0]; Value name_76035 = c[1]; Value pick7_76036 = c[2]; 
Value G15_76037 = element(get(K_76034, NM(247), SITE(113186)), name_76035);
if (!truthy(G15_76037)) {
return null;
}
return ({ const Value t173522 = ({ const Value t173518 = self; ({ const Value t173519[] = {add(TX(2365), name_76035), pick7_76036, Value(function(w12640, "", 1, {G15_76037, pick7_76036, K_76034, name_76035, self}, 2))}; invoke(t173518, NM(1581), SITE(113187), t173519, uint32_t(3)); }); }); !truthy(t173522) ? t173522 : ({ const Value t173520 = self; ({ const Value t173521[] = {name_76035, pick7_76036}; invoke(t173520, NM(2016), SITE(113188), t173521, uint32_t(2)); }); }); });
}
// function 100632
Value w12674(const Call& c) { (void)c;   const Value s2_76224 = c.fn->held_()[0];  Value h4_76227 = c[0]; 
return Value((less(s2_76224, add(get(h4_76227, NM(75), SITE(113458)), Value(3.0)), 1) && less(s2_76224, Value((num(get(h4_76227, NM(76), SITE(113459))) - 1.0)), 0)));
}
// function 101151
Value w12810(const Call& c) { (void)c;   const Value h4_76914 = c.fn->held_()[0];  Value s2_76932 = c[0]; 
return Value((less(s2_76932, add(get(h4_76914, NM(75), SITE(114043)), Value(12.0)), 1) && less(s2_76932, Value((num(get(h4_76914, NM(76), SITE(114044))) - 12.0)), 0)));
}
// function 102682
Value w12974(const Call& c) { (void)c;     Value s2_77672 = c[0]; 
return Value((less(get(s2_77672, NM(30), SITE(114959)), Value(1.6), 1) && less(get(s2_77672, NM(167), SITE(114960)), Value(1.4), 1)));
}
// wall 102917
Value w12991(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6131;
}
// clear 103286
Value w13017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t176067 = get(self, NM(575), SITE(115048)); ({ const Value t176068[] = {Value(0.0)}; invoke(t176067, NM(143), SITE(115049), t176068, uint32_t(1)); }); });
(void)({ const Value t176069 = get(self, NM(968), SITE(115050)); ({ const Value t176070[] = {Value(0.0)}; invoke(t176069, NM(143), SITE(115051), t176070, uint32_t(1)); }); });
(void)({ const Value t176071 = get(self, NM(777), SITE(115052)); ({ const Value t176072[] = {Value(0.0)}; invoke(t176071, NM(143), SITE(115053), t176072, uint32_t(1)); }); });
(void)({ const double t176075 = ({ const double t176074 = ({ const double t176073 = 0.0; set(self, NM(2970), Value(t176073), SITE(115054)); t176073; }); set(self, NM(2971), Value(t176074), SITE(115055)); t176074; }); set(self, NM(2972), Value(t176075), SITE(115056)); t176075; });
(void)({ const Value t176076 = get(self, NM(2563), SITE(115057)); ({ const Value t176077[] = {Value(0.0)}; invoke(t176076, NM(143), SITE(115058), t176077, uint32_t(1)); }); });
return undefined;
}
// constructor 104355
Value w13058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t176465 = c[0]; if (t176465.undef()) t176465 = Value(3000.0); Value n3_77916 = t176465; 
(void)({ const Value t176467 = ({ const Value t176466[] = {Value((num(n3_77916) * 24.0))}; construct(global(NM(1705), SITE(115259)), t176466, uint32_t(1)); }); set(self, NM(76), t176467, SITE(115260)); t176467; });
(void)({ const Value t176469 = ({ const Value t176468[] = {get(self, NM(76), SITE(115261))}; construct(global(NM(490), SITE(115262)), t176468, uint32_t(1)); }); set(self, NM(166), t176469, SITE(115263)); t176469; });
(void)({ const Value t176471 = ({ const Value t176470[] = {get(self, NM(76), SITE(115264))}; construct(global(NM(1118), SITE(115265)), t176470, uint32_t(1)); }); set(self, NM(832), t176471, SITE(115266)); t176471; });
(void)({ const double t176472 = 0.0; set(self, NM(97), Value(t176472), SITE(115267)); t176472; });
return self;
}
// pt 104759
Value f13127(Value A3_78256, Value B12_78257, double f3_78258) { 
return ({ const Value t177351 = get(A3_78256, NM(584), SITE(116084)); ({ const Value t177352[] = {Value(function(w13128, "", 2, {B12_78257, Value(f3_78258)}, 2))}; invoke(t177351, NM(41), SITE(116085), t177352, uint32_t(1)); }); });
}
// function 104785
Value w13139(const Call& c) { (void)c;     Value v_78282 = c[0]; Value i2_78283 = c[1]; 
return add(v_78282, Value((num(i2_78283) * 7.0)));
}
// function 104813
Value w13146(const Call& c) { (void)c;   const Value tun_78127 = c.fn->held_()[0]; const Value bri_78128 = c.fn->held_()[1]; const Value town2_78129 = c.fn->held_()[2]; const Value stops2_78130 = c.fn->held_()[3];  Value X2_78304 = c[0]; Value r_78305 = c[1]; 
return Value((((!truthy(({ const Value t177377 = tun_78127; ({ const Value t177378[] = {Value(function(w13147, "", 1, {X2_78304, r_78305}, 2))}; invoke(t177377, NM(8), SITE(116120), t177378, uint32_t(1)); }); })) && !truthy(({ const Value t177379 = bri_78128; ({ const Value t177380[] = {Value(function(w13148, "", 1, {X2_78304, r_78305}, 2))}; invoke(t177379, NM(8), SITE(116121), t177380, uint32_t(1)); }); }))) && !truthy(({ const Value t177381 = town2_78129; ({ const Value t177382[] = {Value(function(w13149, "", 1, {X2_78304, r_78305}, 2))}; invoke(t177381, NM(8), SITE(116122), t177382, uint32_t(1)); }); }))) && !truthy(({ const Value t177383 = stops2_78130; ({ const Value t177384[] = {Value(function(w13150, "", 1, {X2_78304, r_78305}, 2))}; invoke(t177383, NM(8), SITE(116123), t177384, uint32_t(1)); }); }))));
}
// function 105065
Value w13210(const Call& c) { (void)c;     Value i_78581 = c[0]; 
return Value(equal(get(i_78581, NM(9), SITE(116563)), TX(44)));
}
// line5 107555
Value w13416(const Call& c) { (void)c;     Value P14_79781 = c[0]; Value l_79782 = restArgs(c, 1); 
for (Walk t180314(l_79782); t180314.next();) { Value d_79783 = t180314.now();
(void)({ const Value t180315 = P14_79781; ({ const Value t180316[] = {d_79783, Value(0.5), TX(2429), Value(0.75)}; invoke(t180315, NM(1753), SITE(118922), t180316, uint32_t(4)); }); });
}
return undefined;
}
// hole2 107564
Value w13418(const Call& c) { (void)c;     Value P14_79796 = c[0]; Value d_79797 = c[1]; Value y02_79798 = c[2]; Value y12_79799 = c[3]; 
return ({ const Value t180330 = P14_79796; ({ const Value t180331[] = {d_79797, y02_79798, y12_79799, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t180330, NM(201), SITE(118924), t180331, uint32_t(4)); }); });
}
// spare 108163
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79901 = c[0]; Value x_79902 = c[1]; Value y_79903 = c[2]; Value r_79904 = c[3]; Value t180836 = c[4]; if (t180836.undef()) t180836 = TX(2466); Value hub2_79905 = t180836; 
(void)({ const Value t180837 = P14_79901; ({ const Value t180838[] = {({ const Value t180839[] = {x_79902, y_79903, r_79904}; call(G.ov_3414, undefined, t180839, uint32_t(3)); }), TX(2468)}; invoke(t180837, NM(166), SITE(119078), t180838, uint32_t(2)); }); });
(void)({ const Value t180840 = P14_79901; ({ const Value t180841[] = {({ const Value t180842[] = {x_79902, y_79903, Value((num(r_79904) * 0.97))}; call(G.ov_3414, undefined, t180842, uint32_t(3)); }), Value(0.8), TX(1414), Value(0.8)}; invoke(t180840, NM(168), SITE(119079), t180841, uint32_t(4)); }); });
(void)({ const Value t180843 = P14_79901; ({ const Value t180844[] = {({ const Value t180845[] = {x_79902, y_79903, Value((num(r_79904) * 0.8))}; call(G.ov_3414, undefined, t180845, uint32_t(3)); }), Value(0.7), TX(1414), Value(0.7)}; invoke(t180843, NM(168), SITE(119080), t180844, uint32_t(4)); }); });
(void)({ const Value t180846 = P14_79901; ({ const Value t180847[] = {({ const Value t180848[] = {x_79902, y_79903, Value((num(r_79904) * 0.6))}; call(G.ov_3414, undefined, t180848, uint32_t(3)); }), hub2_79905}; invoke(t180846, NM(166), SITE(119081), t180847, uint32_t(2)); }); });
(void)({ const Value t180849 = P14_79901; ({ const Value t180850[] = {({ const Value t180851[] = {x_79902, y_79903, Value((num(r_79904) * 0.6))}; call(G.ov_3414, undefined, t180851, uint32_t(3)); }), Value((num(y_79903) - (num(r_79904) * 0.6))), add(y_79903, Value((num(r_79904) * 0.6))), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t180849, NM(201), SITE(119082), t180850, uint32_t(4)); }); });
(void)({ const Value t180852 = P14_79901; ({ const Value t180853[] = {({ const Value t180854[] = {x_79902, y_79903, Value((num(r_79904) * 0.2))}; call(G.ov_3414, undefined, t180854, uint32_t(3)); }), TX(2434)}; invoke(t180852, NM(166), SITE(119083), t180853, uint32_t(2)); }); });
{ double i_79906 = 0.0;
for (; (i_79906 < 5.0); (i_79906 = (i_79906 + 1.0))) {
{
double a2_79907 = ((i_79906 * 1.2566) + 0.3);
(void)({ const Value t180856 = P14_79901; ({ const Value t180857[] = {({ const Value t180858[] = {add(x_79902, Value(((std::cos(a2_79907) * num(r_79904)) * 0.34))), add(y_79903, Value(((std::sin(a2_79907) * num(r_79904)) * 0.34))), Value((num(r_79904) * 0.055))}; call(G.ov_3414, undefined, t180858, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t180856, NM(166), SITE(119084), t180857, uint32_t(3)); }); });
}
} }
return undefined;
}
// face 108867
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80014 = c[0]; 
(void)({ const Value t181670 = P14_80014; ({ const Value t181671[] = {({ const Value t181672[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3413, undefined, t181672, uint32_t(4)); }), TX(2479)}; invoke(t181670, NM(166), SITE(119298), t181671, uint32_t(2)); }); });
return undefined;
}
// lid 109202
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80075 = c[0]; 
(void)({ const Value t182119 = P14_80075; ({ const Value t182120[] = {({ const Value t182121[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3413, undefined, t182121, uint32_t(4)); }), TX(2479), Value(0.85)}; invoke(t182119, NM(166), SITE(119429), t182120, uint32_t(3)); }); });
return undefined;
}
// face 109205
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80076 = c[0]; 
(void)({ const Value t182122 = P14_80076; ({ const Value t182123[] = {({ const Value t182124[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3413, undefined, t182124, uint32_t(4)); }), TX(2479), Value(0.85)}; invoke(t182122, NM(166), SITE(119430), t182123, uint32_t(3)); }); });
return undefined;
}
// back 109392
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80101 = c[0]; 
(void)({ const Value t182318[] = {P14_80101, ({ const Value t182319[] = {G.KTRU_3487}; call(G.shell2_3418, undefined, t182319, uint32_t(1)); }), Value(function(w13559, "", 0, {P14_80101}, 2))}; call(G.inside9_3420, undefined, t182318, uint32_t(3)); });
(void)({ const Value t182320[] = {P14_80101, ({ const Value t182321[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3415, undefined, t182321, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one5_3456, undefined, t182320, uint32_t(5)); });
(void)({ const Value t182322[] = {P14_80101, ({ const Value t182323[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3415, undefined, t182323, uint32_t(5)); }), Value(function(w13560, "", 0, {P14_80101}, 2))}; call(G.inside9_3420, undefined, t182322, uint32_t(3)); });
(void)({ const Value t182324 = P14_80101; ({ const Value t182325[] = {TX(8445), Value(2.6), TX(2434), Value(1.0)}; invoke(t182324, NM(168), SITE(119481), t182325, uint32_t(4)); }); });
for (Walk t182326(listed({Value(20.0), Value(40.0)})); t182326.next();) { Value x_80103 = t182326.now();
(void)({ const Value t182327 = P14_80101; ({ const Value t182328[] = {glue({TX(1625), x_80103, TX(8344), x_80103, TX(8446)}), Value(1.8), TX(2434), Value(1.0)}; invoke(t182327, NM(1753), SITE(119482), t182328, uint32_t(4)); }); });
}
Value g_80102 = ({ const Value t182329[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3413, undefined, t182329, uint32_t(5)); });
(void)({ const Value t182330 = P14_80101; ({ const Value t182331[] = {g_80102}; invoke(t182330, NM(166), SITE(119483), t182331, uint32_t(1)); }); });
(void)({ const Value t182332 = P14_80101; ({ const Value t182333[] = {g_80102, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3421, Value(0.3)}), listed({Value(0.5), G.SH_3421, Value(0.06)}), listed({Value(0.92), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t182332, NM(201), SITE(119484), t182333, uint32_t(4)); }); });
(void)({ const Value t182334 = P14_80101; ({ const Value t182335[] = {g_80102, Value(0.7), TX(2429), Value(0.8)}; invoke(t182334, NM(168), SITE(119485), t182335, uint32_t(4)); }); });
for (Walk t182336(listed({Value(70.0), Value(79.0), Value(88.0)})); t182336.next();) { Value y_80104 = t182336.now();
(void)({ const Value t182337 = P14_80101; ({ const Value t182338[] = {glue({TX(8419), y_80104, TX(8420), y_80104}), Value(0.7), TX(2429), Value(0.5)}; invoke(t182337, NM(168), SITE(119486), t182338, uint32_t(4)); }); });
}
(void)({ const Value t182339 = P14_80101; ({ const Value t182340[] = {({ const Value t182341[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3413, undefined, t182341, uint32_t(5)); }), TX(2434)}; invoke(t182339, NM(76), SITE(119487), t182340, uint32_t(2)); }); });
for (Walk t182342(listed({Value(30.0)})); t182342.next();) { Value x_80105 = t182342.now();
(void)({ const Value t182343 = P14_80101; ({ const Value t182344[] = {({ const Value t182345[] = {Value((num(x_80105) - 3.0)), Value(58.0), add(x_80105, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3413, undefined, t182345, uint32_t(5)); }), TX(2434)}; invoke(t182343, NM(76), SITE(119488), t182344, uint32_t(2)); }); });
}
(void)({ const Value t182346 = P14_80101; ({ const Value t182347[] = {({ const Value t182348[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3413, undefined, t182348, uint32_t(5)); }), TX(2434)}; invoke(t182346, NM(166), SITE(119489), t182347, uint32_t(2)); }); });
(void)({ const Value t182349 = P14_80101; ({ const Value t182350[] = {({ const Value t182351[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3413, undefined, t182351, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t182349, NM(201), SITE(119490), t182350, uint32_t(4)); }); });
(void)({ const Value t182352[] = {P14_80101, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8447), Value(false), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t182352, uint32_t(6)); });
(void)({ const Value t182353[] = {P14_80101, Value(47.0)}; call(G.keip_3484, undefined, t182353, uint32_t(2)); });
(void)({ const Value t182354[] = {P14_80101, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3428, undefined, t182354, uint32_t(4)); });
return undefined;
}
// back 109753
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80169 = c[0]; 
(void)f4343(P14_80169, 1.0);
(void)({ const Value t182650[] = {P14_80169, Value(100.0), Value(125.0)}; call(G.deck3_3497, undefined, t182650, uint32_t(3)); });
for (Walk t182651(listed({Value(58.0)})); t182651.next();) { Value x_80170 = t182651.now();
{
Value r_80171 = ({ const Value t182652[] = {listed({Value((num(x_80170) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_80170, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_80170, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_80170) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3412, undefined, t182652, uint32_t(4)); });
(void)({ const Value t182653 = P14_80169; ({ const Value t182654[] = {r_80171, Value(5.0), TX(2434), Value(1.0)}; invoke(t182653, NM(1753), SITE(119573), t182654, uint32_t(4)); }); });
{ double y_80172 = 128.0;
for (; (y_80172 < 194.0); (void)(y_80172 = (y_80172 + 11.0))) {
(void)({ const Value t182656 = P14_80169; ({ const Value t182657[] = {glue({TX(1625), Value((num(x_80170) - 31.0)), TX(25), Value(y_80172), TX(2426), add(x_80170, Value(31.0)), TX(25), Value(y_80172)}), Value(3.4), TX(2434), Value(1.0)}; invoke(t182656, NM(1753), SITE(119574), t182657, uint32_t(4)); }); });
} }
(void)({ const Value t182658 = P14_80169; ({ const Value t182659[] = {r_80171, Value(0.8), TX(2448), Value(0.5)}; invoke(t182658, NM(1753), SITE(119575), t182659, uint32_t(4)); }); });
}
}
(void)({ const Value t182660 = P14_80169; ({ const Value t182661[] = {({ const Value t182662[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3413, undefined, t182662, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t182660, NM(76), SITE(119576), t182661, uint32_t(2)); }); });
{ double i_80173 = 0.0;
for (; (i_80173 < 4.0); (i_80173 = (i_80173 + 1.0))) {
(void)({ const Value t182664 = P14_80169; ({ const Value t182665[] = {({ const Value t182666[] = {listed({Value(110.0), Value((130.0 + (i_80173 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_80173 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_80173 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_80173 * 13.0)))})}; call(G.pp_3412, undefined, t182666, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t182664, NM(76), SITE(119577), t182665, uint32_t(2)); }); });
} }
(void)f4334(P14_80169, 104.0, made(SHAPE(1935), {Value(0.0)}));
return undefined;
}
// nose 110137
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80230 = c[0]; 
(void)f4346(P14_80230, made(SHAPE(1941), {Value(118.0), Value(50.0), Value(276.0), TX(32), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2466), listed({Value(50.0), Value(88.0), TX(1413)}), Value(function(w13610, "lamps", 1, {}, 0)), TX(16), Value(1.0)}));
(void)({ const Value t182954 = P14_80230; ({ const Value t182955[] = {({ const Value t182956[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3413, undefined, t182956, uint32_t(5)); }), TX(2479)}; invoke(t182954, NM(166), SITE(119668), t182955, uint32_t(2)); }); });
(void)({ const Value t182957 = P14_80230; ({ const Value t182958[] = {({ const Value t182959[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3413, undefined, t182959, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t182957, NM(201), SITE(119669), t182958, uint32_t(4)); }); });
(void)({ const Value t182960 = P14_80230; ({ const Value t182961[] = {({ const Value t182962[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3413, undefined, t182962, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t182960, NM(166), SITE(119670), t182961, uint32_t(2)); }); });
{ double x_80233 = 12.0;
for (; (x_80233 < 96.0); (void)(x_80233 = (x_80233 + 21.0))) {
(void)({ const Value t182964 = P14_80230; ({ const Value t182965[] = {({ const Value t182966[] = {Value(x_80233), Value(308.0), Value(3.0)}; call(G.ov_3414, undefined, t182966, uint32_t(3)); }), (truthy(Jmod(x_80233, 2.0)) ? TX(1416) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t182964, NM(76), SITE(119671), t182965, uint32_t(2)); }); });
} }
(void)({ const Value t182967 = P14_80230; ({ const Value t182968[] = {({ const Value t182969[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3413, undefined, t182969, uint32_t(5)); }), TX(2479), Value(0.9)}; invoke(t182967, NM(166), SITE(119672), t182968, uint32_t(3)); }); });
return undefined;
}
// face 110821
Value w13667(const Call& c) { (void)c;     Value P14_80369 = c[0]; 
(void)({ const Value t183695 = P14_80369; ({ const Value t183696[] = {TX(8526), TX(2479), Value(0.92)}; invoke(t183695, NM(166), SITE(119902), t183696, uint32_t(3)); }); });
(void)({ const Value t183697 = P14_80369; ({ const Value t183698[] = {TX(8527), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t183697, NM(166), SITE(119903), t183698, uint32_t(3)); }); });
return undefined;
}
// rear 111054
Value w13686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80444 = c[0]; 
(void)({ const Value t183988 = P14_80444; ({ const Value t183989[] = {({ const Value t183990[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3413, undefined, t183990, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t183988, NM(166), SITE(120004), t183989, uint32_t(2)); }); });
(void)({ const Value t183991[] = {P14_80444, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3523, undefined, t183991, uint32_t(4)); });
(void)({ const Value t183992[] = {P14_80444, Value(34.3), Value(117.0)}; call(G.mirrorglass_3524, undefined, t183992, uint32_t(3)); });
(void)({ const Value t183993[] = {P14_80444, Value(32.0), Value(17.0)}; call(G.tyre_3514, undefined, t183993, uint32_t(3)); });
(void)({ const Value t183994 = P14_80444; ({ const Value t183995[] = {TX(8544), Value(4.0), TX(2434), Value(1.0)}; invoke(t183994, NM(1753), SITE(120005), t183995, uint32_t(4)); }); });
(void)({ const Value t183996 = P14_80444; ({ const Value t183997[] = {({ const Value t183998[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3414, undefined, t183998, uint32_t(3)); }), TX(2447)}; invoke(t183996, NM(76), SITE(120006), t183997, uint32_t(2)); }); });
(void)({ const Value t183999[] = {P14_80444, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3515}; call(G.arm_3518, undefined, t183999, uint32_t(5)); });
(void)({ const Value t184000[] = {P14_80444, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3515}; call(G.leg_3517, undefined, t184000, uint32_t(5)); });
(void)({ const Value t184001 = P14_80444; ({ const Value t184002[] = {({ const Value t184003[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3414, undefined, t184003, uint32_t(4)); }), TX(2447)}; invoke(t184001, NM(166), SITE(120007), t184002, uint32_t(2)); }); });
(void)({ const Value t184004 = P14_80444; ({ const Value t184005[] = {({ const Value t184006[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3414, undefined, t184006, uint32_t(4)); }), TX(1414)}; invoke(t184004, NM(166), SITE(120008), t184005, uint32_t(2)); }); });
(void)({ const Value t184007[] = {P14_80444, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3515}; call(G.trunk2_3519, undefined, t184007, uint32_t(6)); });
(void)({ const Value t184008 = P14_80444; ({ const Value t184009[] = {TX(8545), Value(0.6), TX(1414), Value(0.7)}; invoke(t184008, NM(168), SITE(120009), t184009, uint32_t(4)); }); });
(void)({ const Value t184010 = P14_80444; ({ const Value t184011[] = {({ const Value t184012[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3413, undefined, t184012, uint32_t(5)); }), TX(2479), Value(0.4)}; invoke(t184010, NM(166), SITE(120010), t184011, uint32_t(3)); }); });
Value t_80445 = ({ const Value t184013[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3412, undefined, t184013, uint32_t(4)); });
(void)({ const Value t184014 = P14_80444; ({ const Value t184015[] = {t_80445, TX(1436)}; invoke(t184014, NM(166), SITE(120011), t184015, uint32_t(2)); }); });
(void)({ const Value t184016 = P14_80444; ({ const Value t184017[] = {t_80445, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t184016, NM(201), SITE(120012), t184017, uint32_t(4)); }); });
(void)({ const Value t184018 = P14_80444; ({ const Value t184019[] = {t_80445, Value(0.5), TX(2429), Value(0.7)}; invoke(t184018, NM(168), SITE(120013), t184019, uint32_t(4)); }); });
(void)({ const Value t184020 = P14_80444; ({ const Value t184021[] = {TX(23), ({ const Value t184022[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3413, undefined, t184022, uint32_t(5)); })}; invoke(t184020, NM(225), SITE(120014), t184021, uint32_t(2)); }); });
(void)({ const Value t184023 = P14_80444; ({ const Value t184024[] = {TX(1838), ({ const Value t184025[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3414, undefined, t184025, uint32_t(4)); })}; invoke(t184023, NM(225), SITE(120015), t184024, uint32_t(2)); }); });
(void)({ const Value t184026 = P14_80444; ({ const Value t184027[] = {TX(8546), Value(1.4), TX(2434), Value(1.0)}; invoke(t184026, NM(1753), SITE(120016), t184027, uint32_t(4)); }); });
(void)({ const Value t184028 = P14_80444; ({ const Value t184029[] = {({ const Value t184030[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3412, undefined, t184030, uint32_t(4)); }), TX(2434)}; invoke(t184028, NM(166), SITE(120017), t184029, uint32_t(2)); }); });
(void)({ const Value t184031 = P14_80444; ({ const Value t184032[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t184031, NM(547), SITE(120018), t184032, uint32_t(4)); }); });
(void)({ const Value t184033[] = {P14_80444, Value(150.0), TX(1436), Value(0.0), TX(2479)}; call(G.lid2_3520, undefined, t184033, uint32_t(5)); });
return undefined;
}
// function 111736
Value w13726(const Call& c) { (void)c;   const Value P14_80546 = c.fn->held_()[0];   
return f4299(P14_80546, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// back 111936
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80593 = c[0]; 
for (Walk t185099(listed({Value((-34.0)), Value(34.0)})); t185099.next();) { Value x_80595 = t185099.now();
{
(void)f4358(P14_80593, x_80595, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t185100 = P14_80593; ({ const Value t185101[] = {({ const Value t185102[] = {Value((num(x_80595) - 25.0)), Value(72.0), add(x_80595, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3413, undefined, t185102, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t185100, NM(166), SITE(120373), t185101, uint32_t(2)); }); });
{ double i_80596 = 0.0;
for (; (i_80596 < 5.0); (i_80596 = (i_80596 + 1.0))) {
(void)({ const Value t185104 = P14_80593; ({ const Value t185105[] = {glue({TX(1625), Value((num(x_80595) - 23.0)), TX(25), Value((80.0 + (i_80596 * 9.0))), TX(2426), add(x_80595, Value(23.0)), TX(25), Value((80.0 + (i_80596 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t185104, NM(168), SITE(120374), t185105, uint32_t(4)); }); });
} }
(void)({ const Value t185106 = P14_80593; ({ const Value t185107[] = {({ const Value t185108[] = {Value((num(x_80595) - 25.0)), Value(72.0), add(x_80595, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3413, undefined, t185108, uint32_t(5)); }), Value(2.2), TX(2466), Value(1.0)}; invoke(t185106, NM(168), SITE(120375), t185107, uint32_t(4)); }); });
}
}
Value t_80594 = ({ const Value t185109[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3413, undefined, t185109, uint32_t(5)); });
(void)({ const Value t185110 = P14_80593; ({ const Value t185111[] = {t_80594, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t185110, NM(166), SITE(120376), t185111, uint32_t(2)); }); });
(void)({ const Value t185112 = P14_80593; ({ const Value t185113[] = {t_80594, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t185112, NM(201), SITE(120377), t185113, uint32_t(4)); }); });
for (Walk t185114(listed({Value((-20.0)), Value(18.0)})); t185114.next();) { Value x_80597 = t185114.now();
(void)({ const Value t185115 = P14_80593; ({ const Value t185116[] = {glue({TX(1625), x_80597, TX(8621), add(x_80597, Value(3.0)), TX(8622)}), Value(0.6), TX(1414), Value(0.4)}; invoke(t185115, NM(168), SITE(120378), t185116, uint32_t(4)); }); });
}
(void)({ const Value t185117 = P14_80593; ({ const Value t185118[] = {t_80594, Value(0.6), TX(1414), Value(0.7)}; invoke(t185117, NM(168), SITE(120379), t185118, uint32_t(4)); }); });
(void)({ const Value t185119[] = {P14_80593, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(8515), Value(false), Value(2.0)}; call(G.lam_6156, undefined, t185119, uint32_t(5)); });
(void)({ const Value t185120 = P14_80593; ({ const Value t185121[] = {({ const Value t185122[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3413, undefined, t185122, uint32_t(5)); }), TX(2479), Value(0.9)}; invoke(t185120, NM(166), SITE(120380), t185121, uint32_t(3)); }); });
return undefined;
}
// memo 112338
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value k_80661 = c[0]; Value f3_80662 = c[1]; 
Value v_80663 = ({ const Value t185504 = G.kept10_3538; ({ const Value t185505[] = {k_80661}; invoke(t185504, NM(159), SITE(120484), t185505, uint32_t(1)); }); });
if (!truthy(v_80663)) {
(void)({ const Value t185506 = G.kept10_3538; ({ const Value t185507[] = {k_80661, (v_80663 = call(f3_80662, undefined, nullptr, uint32_t(0)))}; invoke(t185506, NM(162), SITE(120485), t185507, uint32_t(2)); }); });
}
return v_80663;
}
// function 112371
Value w13792(const Call& c) { (void)c;     const Value t185543 = listOf(c[0]); Value x_80679 = element(t185543, 0.0); Value y_80680 = element(t185543, 1.0); 
return glue({x_80679, TX(25), y_80680});
}
// bonnet 112674
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80757 = c[0]; 
Value d_80758 = ({ const Value t186158[] = {TX(8795)}; call(G.s_3542, undefined, t186158, uint32_t(1)); });
(void)({ const Value t186159 = P14_80757; ({ const Value t186160[] = {d_80758}; invoke(t186159, NM(166), SITE(120711), t186160, uint32_t(1)); }); });
(void)({ const Value t186161 = P14_80757; ({ const Value t186162[] = {d_80758, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.52)})})}; invoke(t186161, NM(201), SITE(120712), t186162, uint32_t(4)); }); });
(void)({ const Value t186163 = P14_80757; ({ const Value t186164[] = {({ const Value t186165[] = {TX(8796)}; call(G.s_3542, undefined, t186165, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186163, NM(168), SITE(120713), t186164, uint32_t(4)); }); });
(void)({ const Value t186166 = P14_80757; ({ const Value t186167[] = {({ const Value t186168[] = {TX(8797)}; call(G.s_3542, undefined, t186168, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t186166, NM(168), SITE(120714), t186167, uint32_t(4)); }); });
return undefined;
}
// R 114533
Value w13860(const Call& c) { (void)c;     Value n3_81223 = c[0]; 
return Value((Jround((num(n3_81223) * 100.0)) / 100.0));
}
// back3 114646
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81374 = c[0]; Value d_81375 = c[1]; Value y02_81376 = c[2]; Value y12_81377 = c[3]; 
if (truthy(get(get(P14_81374, NM(94), SITE(122105)), NM(519), SITE(122106)))) {
return undefined;
}
(void)({ const Value t190210 = P14_81374; ({ const Value t190211[] = {d_81375, G.SUIT2_3583}; invoke(t190210, NM(166), SITE(122107), t190211, uint32_t(2)); }); });
(void)({ const Value t190212 = P14_81374; ({ const Value t190213[] = {d_81375, y02_81376, y12_81377, listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.12)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t190212, NM(201), SITE(122108), t190213, uint32_t(4)); }); });
(void)({ const Value t190214 = P14_81374; ({ const Value t190215[] = {d_81375, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.2), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t190214, NM(1752), SITE(122109), t190215, uint32_t(4)); }); });
(void)({ const Value t190216 = P14_81374; ({ const Value t190217[] = {d_81375, Value(0.4), TX(1414), Value(0.6)}; invoke(t190216, NM(168), SITE(122110), t190217, uint32_t(4)); }); });
return undefined;
}
// bars3 116975
Value w13984(const Call& c) { (void)c;     Value P14_81848 = c[0]; Value y02_81849 = c[1]; Value y12_81850 = c[2]; Value n3_81851 = c[3]; Value x_81852 = c[4]; Value t194917 = c[5]; if (t194917.undef()) t194917 = TX(2434); Value col_81853 = t194917; Value t194918 = c[6]; if (t194918.undef()) t194918 = Value(0.8); Value w_81854 = t194918; Value t194919 = c[7]; if (t194919.undef()) t194919 = Value(0.9); Value a2_81855 = t194919; 
{ double i_81856 = 0.0;
for (; less(Value(i_81856), n3_81851, 0); (i_81856 = (i_81856 + 1.0))) {
{
Value y_81857 = add(y02_81849, Value(({ double t194922 = ({ double t194921 = (num(y12_81850) - num(y02_81849)); (t194921 * i_81856); }); (t194922 / (num(n3_81851) - 1.0)); })));
(void)({ const Value t194923 = P14_81848; ({ const Value t194924[] = {glue({TX(1625), Value((-num(x_81852))), TX(25), y_81857, TX(2426), x_81852, TX(25), y_81857}), w_81854, col_81853, a2_81855}; invoke(t194923, NM(168), SITE(123676), t194924, uint32_t(4)); }); });
}
} }
return undefined;
}
// v 117127
Value f13991(double x_81891, double y_81892, double w_81893, double h4_81894, Value P14_81889) { Globals& G = *now_; 
(void)({ const Value t195171 = P14_81889; ({ const Value t195172[] = {({ const Value t195173[] = {Value(x_81891), Value(y_81892), Value(w_81893), Value(h4_81894), Value(1.0)}; call(G.box7_3621, undefined, t195173, uint32_t(5)); }), TX(1414)}; invoke(t195171, NM(166), SITE(123775), t195172, uint32_t(2)); }); });
{ double i_81895 = 1.0;
for (; (i_81895 < 5.0); (i_81895 = (i_81895 + 1.0))) {
(void)({ const Value t195175 = P14_81889; ({ const Value t195176[] = {glue({TX(1625), Value(((x_81891 - (w_81893 / 2.0)) + 1.0)), TX(25), Value(((y_81892 - (h4_81894 / 2.0)) + ((i_81895 * h4_81894) / 5.0))), TX(2426), Value(((x_81891 + (w_81893 / 2.0)) - 1.0)), TX(25), Value(((y_81892 - (h4_81894 / 2.0)) + ((i_81895 * h4_81894) / 5.0)))}), Value(0.5), TX(2448), Value(0.55)}; invoke(t195175, NM(168), SITE(123776), t195176, uint32_t(4)); }); });
} }
(void)({ const Value t195177 = P14_81889; ({ const Value t195178[] = {glue({TX(1625), Value(x_81891), TX(25), Value(((y_81892 - (h4_81894 / 2.0)) + 1.0)), TX(2431), Value((h4_81894 - 2.0))}), Value(0.5), TX(2448), Value(0.6)}; invoke(t195177, NM(168), SITE(123777), t195178, uint32_t(4)); }); });
return undefined;
}
// dash 120676
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82780 = c[0]; 
(void)({ const Value t201237 = P14_82780; ({ const Value t201238[] = {TX(11764), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t201237, NM(166), SITE(126170), t201238, uint32_t(2)); }); });
(void)({ const Value t201239 = P14_82780; ({ const Value t201240[] = {TX(11765), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.7), TX(1414), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t201239, NM(201), SITE(126171), t201240, uint32_t(4)); }); });
(void)({ const Value t201241 = P14_82780; ({ const Value t201242[] = {TX(11766), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t201241, NM(201), SITE(126172), t201242, uint32_t(4)); }); });
Value H6_82781 = TX(11767);
(void)({ const Value t201243 = P14_82780; ({ const Value t201244[] = {H6_82781, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t201243, NM(166), SITE(126173), t201244, uint32_t(2)); }); });
(void)({ const Value t201245 = P14_82780; ({ const Value t201246[] = {TX(11768), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t201245, NM(201), SITE(126174), t201246, uint32_t(4)); }); });
(void)({ const Value t201247 = P14_82780; ({ const Value t201248[] = {TX(11769), Value(0.35), TX(1414), Value(0.9)}; invoke(t201247, NM(168), SITE(126175), t201248, uint32_t(4)); }); });
(void)({ const Value t201249 = P14_82780; ({ const Value t201250[] = {TX(11770), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t201249, NM(166), SITE(126176), t201250, uint32_t(2)); }); });
for (Walk t201251(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t201251.next();) { const Value t201252 = listOf(t201251.now()); Value x_82784 = element(t201252, 0.0); Value w_82785 = element(t201252, 1.0);
{
(void)({ const Value t201253 = P14_82780; ({ const Value t201254[] = {({ const Value t201255[] = {x_82784, Value((-28.0)), add(w_82785, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3685, undefined, t201255, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t201253, NM(166), SITE(126177), t201254, uint32_t(2)); }); });
(void)({ const Value t201256 = P14_82780; ({ const Value t201257[] = {({ const Value t201258[] = {x_82784, Value((-28.0)), w_82785, Value(13.4), Value(2.6)}; call(G.oct_3685, undefined, t201258, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t201256, NM(166), SITE(126178), t201257, uint32_t(2)); }); });
(void)({ const Value t201259 = P14_82780; ({ const Value t201260[] = {({ const Value t201261[] = {x_82784, Value((-28.0)), w_82785, Value(13.4), Value(2.6)}; call(G.oct_3685, undefined, t201261, uint32_t(5)); }), Value(0.25), TX(1414), Value(1.0)}; invoke(t201259, NM(168), SITE(126179), t201260, uint32_t(4)); }); });
}
}
(void)({ const Value t201262 = P14_82780; ({ const Value t201263[] = {({ const Value t201264[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t201264, uint32_t(5)); }), TX(1414)}; invoke(t201262, NM(166), SITE(126180), t201263, uint32_t(2)); }); });
(void)({ const Value t201265 = P14_82780; ({ const Value t201266[] = {({ const Value t201267[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t201267, uint32_t(5)); }), TX(1414)}; invoke(t201265, NM(166), SITE(126181), t201266, uint32_t(2)); }); });
for (Walk t201268(listed({Value((-26.0)), Value((-30.6))})); t201268.next();) { Value y_82786 = t201268.now();
{
(void)({ const Value t201269 = P14_82780; ({ const Value t201270[] = {({ const Value t201271[] = {Value((-27.0)), y_82786, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t201271, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t201269, NM(168), SITE(126182), t201270, uint32_t(4)); }); });
(void)({ const Value t201272 = P14_82780; ({ const Value t201273[] = {({ const Value t201274[] = {Value((-27.0)), y_82786, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3621, undefined, t201274, uint32_t(5)); }), Value((num(y_82786) - 1.2)), add(y_82786, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t201272, NM(201), SITE(126183), t201273, uint32_t(4)); }); });
}
}
(void)({ const Value t201275 = P14_82780; ({ const Value t201276[] = {TX(11771), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t201275, NM(166), SITE(126184), t201276, uint32_t(2)); }); });
(void)({ const Value t201277 = P14_82780; ({ const Value t201278[] = {TX(11772), Value(0.25), TX(2448), Value(0.6)}; invoke(t201277, NM(168), SITE(126185), t201278, uint32_t(4)); }); });
Value O2_82782 = TX(11773);
(void)({ const Value t201279 = P14_82780; ({ const Value t201280[] = {O2_82782, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t201279, NM(166), SITE(126186), t201280, uint32_t(2)); }); });
(void)({ const Value t201281 = P14_82780; ({ const Value t201282[] = {O2_82782, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t201281, NM(168), SITE(126187), t201282, uint32_t(4)); }); });
for (Walk t201283(listed({listed({Value(27.4), Value((-23.9)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-23.9)), listed({Value(66.0), Value(40.0), Value(18.0)})}), listed({Value(27.4), Value((-26.6)), listed({Value(70.0), Value(24.0), Value(22.0)})}), listed({Value(29.5), Value((-26.6)), listed({Value(24.0), Value(60.0), Value(34.0)})})})); t201283.next();) { const Value t201284 = listOf(t201283.now()); Value x_82787 = element(t201284, 0.0); Value y_82788 = element(t201284, 1.0); Value c2_82789 = element(t201284, 2.0);
(void)({ const Value t201285 = P14_82780; ({ const Value t201286[] = {({ const Value t201287[] = {x_82787, y_82788, Value(1.7), Value(1.9), Value(0.45)}; call(G.oct_3685, undefined, t201287, uint32_t(5)); }), c2_82789, Value(0.85)}; invoke(t201285, NM(166), SITE(126188), t201286, uint32_t(3)); }); });
}
(void)({ const Value t201288 = P14_82780; ({ const Value t201289[] = {({ const Value t201290[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3620, undefined, t201290, uint32_t(3)); }), TX(1414)}; invoke(t201288, NM(166), SITE(126189), t201289, uint32_t(2)); }); });
{ double i_82790 = 0.0;
for (; (i_82790 < 7.0); (i_82790 = (i_82790 + 1.0))) {
{
double x_82791 = (27.2 + (i_82790 * 2.7)); bool g_82792 = (i_82790 < 3.0);
(void)({ const Value t201292 = P14_82780; ({ const Value t201293[] = {({ const Value t201294[] = {Value(x_82791), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3621, undefined, t201294, uint32_t(5)); }), (g_82792 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t201292, NM(166), SITE(126190), t201293, uint32_t(2)); }); });
if (g_82792) {
{
(void)({ const Value t201295 = P14_82780; ({ const Value t201296[] = {({ const Value t201297[] = {Value(x_82791), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3621, undefined, t201297, uint32_t(5)); }), (truthy(i_82790) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t201295, NM(166), SITE(126191), t201296, uint32_t(2)); }); });
(void)({ const Value t201298 = P14_82780; ({ const Value t201299[] = {({ const Value t201300[] = {Value(x_82791), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3621, undefined, t201300, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t201298, NM(201), SITE(126192), t201299, uint32_t(4)); }); });
}
} else {
(void)({ const Value t201301 = P14_82780; ({ const Value t201302[] = {({ const Value t201303[] = {Value(x_82791), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3621, undefined, t201303, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t201301, NM(168), SITE(126193), t201302, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t201304 = P14_82780; ({ const Value t201305[] = {TX(11774), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t201304, NM(166), SITE(126194), t201305, uint32_t(2)); }); });
for (Walk t201306(listed({Value(29.0), Value(41.4)})); t201306.next();) { Value x_82793 = t201306.now();
(void)({ const Value t201307[] = {P14_82780, x_82793, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3647, undefined, t201307, uint32_t(6)); });
}
(void)({ const Value t201308 = P14_82780; ({ const Value t201309[] = {({ const Value t201310[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3621, undefined, t201310, uint32_t(5)); }), TX(1414)}; invoke(t201308, NM(166), SITE(126195), t201309, uint32_t(2)); }); });
(void)({ const Value t201311 = P14_82780; ({ const Value t201312[] = {({ const Value t201313[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3621, undefined, t201313, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.8)}; invoke(t201311, NM(168), SITE(126196), t201312, uint32_t(4)); }); });
(void)({ const Value t201314 = P14_82780; ({ const Value t201315[] = {TX(11775), TX(1414), Value(0.18)}; invoke(t201314, NM(166), SITE(126197), t201315, uint32_t(3)); }); });
for (Walk t201316(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t201316.next();) { const Value t201317 = listOf(t201316.now()); Value x_82794 = element(t201317, 0.0); Value y_82795 = element(t201317, 1.0); Value r_82796 = element(t201317, 2.0);
{
(void)({ const Value t201318 = P14_82780; ({ const Value t201319[] = {({ const Value t201320[] = {x_82794, y_82795, add(r_82796, Value(0.7))}; call(G.ell_3620, undefined, t201320, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t201318, NM(166), SITE(126198), t201319, uint32_t(2)); }); });
(void)({ const Value t201321 = P14_82780; ({ const Value t201322[] = {({ const Value t201323[] = {x_82794, y_82795, r_82796}; call(G.ell_3620, undefined, t201323, uint32_t(3)); }), TX(1414)}; invoke(t201321, NM(166), SITE(126199), t201322, uint32_t(2)); }); });
{ double k_82797 = (-2.0);
for (; (k_82797 < 3.0); (k_82797 = (k_82797 + 1.0))) {
(void)({ const Value t201325 = P14_82780; ({ const Value t201326[] = {glue({TX(1625), Value((num(x_82794) - std::sqrt(({ double t201328 = (num(r_82796) * num(r_82796)); (t201328 - (({ double t201327 = k_82797; (t201327 * k_82797); }) * 1.8)); })))), TX(25), add(y_82795, Value((k_82797 * 1.34))), TX(2426), add(x_82794, Value(std::sqrt(({ double t201330 = (num(r_82796) * num(r_82796)); (t201330 - (({ double t201329 = k_82797; (t201329 * k_82797); }) * 1.8)); })))), TX(25), add(y_82795, Value((k_82797 * 1.34)))}), Value(0.4), TX(2448), Value(0.7)}; invoke(t201325, NM(168), SITE(126200), t201326, uint32_t(4)); }); });
} }
(void)({ const Value t201331 = P14_82780; ({ const Value t201332[] = {({ const Value t201333[] = {x_82794, y_82795, Value(1.0)}; call(G.ell_3620, undefined, t201333, uint32_t(3)); }), TX(2448)}; invoke(t201331, NM(166), SITE(126201), t201332, uint32_t(2)); }); });
}
}
Value G15_82783 = TX(11776);
(void)({ const Value t201334 = P14_82780; ({ const Value t201335[] = {G15_82783, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t201334, NM(201), SITE(126202), t201335, uint32_t(4)); }); });
(void)({ const Value t201336 = P14_82780; ({ const Value t201337[] = {G15_82783, Value(0.4), TX(1414), Value(0.8)}; invoke(t201336, NM(168), SITE(126203), t201337, uint32_t(4)); }); });
(void)({ const Value t201338 = P14_82780; ({ const Value t201339[] = {({ const Value t201340[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3621, undefined, t201340, uint32_t(5)); }), TX(1414)}; invoke(t201338, NM(166), SITE(126204), t201339, uint32_t(2)); }); });
(void)({ const Value t201341[] = {P14_82780, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3626, undefined, t201341, uint32_t(5)); });
return undefined;
}
// dash 122193
Value w14187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83174 = c[0]; 
(void)({ const Value t203963 = P14_83174; ({ const Value t203964[] = {({ const Value t203965[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3572, undefined, t203965, uint32_t(5)); }), TX(1414)}; invoke(t203963, NM(166), SITE(127203), t203964, uint32_t(2)); }); });
(void)({ const Value t203966 = P14_83174; ({ const Value t203967[] = {({ const Value t203968[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3572, undefined, t203968, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203966, NM(201), SITE(127204), t203967, uint32_t(4)); }); });
(void)({ const Value t203969 = P14_83174; ({ const Value t203970[] = {({ const Value t203971[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3572, undefined, t203971, uint32_t(4)); }), TX(1414)}; invoke(t203969, NM(166), SITE(127205), t203970, uint32_t(2)); }); });
Value d_83175 = ({ const Value t203972[] = {TX(12280)}; call(G.shut_3569, undefined, t203972, uint32_t(1)); });
(void)({ const Value t203973 = P14_83174; ({ const Value t203974[] = {d_83175, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t203973, NM(166), SITE(127206), t203974, uint32_t(2)); }); });
(void)({ const Value t203975 = P14_83174; ({ const Value t203976[] = {d_83175, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t203975, NM(201), SITE(127207), t203976, uint32_t(4)); }); });
Value w_83176 = ({ const Value t203977[] = {TX(12281)}; call(G.shut_3569, undefined, t203977, uint32_t(1)); });
(void)({ const Value t203978 = P14_83174; ({ const Value t203979[] = {w_83176, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t203978, NM(201), SITE(127208), t203979, uint32_t(4)); }); });
{ double x_83177 = 34.0;
for (; (x_83177 < 128.0); (void)(x_83177 = (x_83177 + 3.0))) {
(void)({ const Value t203981 = P14_83174; ({ const Value t203982[] = {glue({TX(1625), Value(x_83177), TX(12282)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t203981, NM(168), SITE(127209), t203982, uint32_t(4)); }); });
} }
for (Walk t203983(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t203983.next();) { Value y_83178 = t203983.now();
(void)({ const Value t203984 = P14_83174; ({ const Value t203985[] = {glue({TX(11702), y_83178, TX(12283), Value((num(y_83178) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t203984, NM(168), SITE(127210), t203985, uint32_t(4)); }); });
}
(void)({ const Value t203986 = P14_83174; ({ const Value t203987[] = {({ const Value t203988[] = {TX(12284)}; call(G.run4_3570, undefined, t203988, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t203986, NM(168), SITE(127211), t203987, uint32_t(4)); }); });
(void)({ const Value t203989 = P14_83174; ({ const Value t203990[] = {({ const Value t203991[] = {TX(12285)}; call(G.shut_3569, undefined, t203991, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t203989, NM(201), SITE(127212), t203990, uint32_t(4)); }); });
(void)({ const Value t203992 = P14_83174; ({ const Value t203993[] = {({ const Value t203994[] = {TX(12286)}; call(G.shut_3569, undefined, t203994, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t203992, NM(201), SITE(127213), t203993, uint32_t(4)); }); });
(void)({ const Value t203995 = P14_83174; ({ const Value t203996[] = {({ const Value t203997[] = {TX(12287)}; call(G.run4_3570, undefined, t203997, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t203995, NM(168), SITE(127214), t203996, uint32_t(4)); }); });
(void)({ const Value t203998 = P14_83174; ({ const Value t203999[] = {({ const Value t204000[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3572, undefined, t204000, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t203998, NM(166), SITE(127215), t203999, uint32_t(2)); }); });
(void)({ const Value t204001 = P14_83174; ({ const Value t204002[] = {({ const Value t204003[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3572, undefined, t204003, uint32_t(5)); }), Value(0.4), TX(2466), Value(0.7)}; invoke(t204001, NM(168), SITE(127216), t204002, uint32_t(4)); }); });
(void)({ const Value t204004 = P14_83174; ({ const Value t204005[] = {({ const Value t204006[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3572, undefined, t204006, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t204004, NM(166), SITE(127217), t204005, uint32_t(2)); }); });
for (Walk t204007(listed({Value(39.3), Value(52.7)})); t204007.next();) { Value x_83179 = t204007.now();
{
(void)({ const Value t204008 = P14_83174; ({ const Value t204009[] = {({ const Value t204010[] = {x_83179, Value((-35.8)), Value(1.5)}; call(G.ov2_3571, undefined, t204010, uint32_t(3)); }), TX(2466)}; invoke(t204008, NM(166), SITE(127218), t204009, uint32_t(2)); }); });
(void)({ const Value t204011 = P14_83174; ({ const Value t204012[] = {({ const Value t204013[] = {x_83179, Value((-35.8)), Value(0.7)}; call(G.ov2_3571, undefined, t204013, uint32_t(3)); }), TX(1414)}; invoke(t204011, NM(166), SITE(127219), t204012, uint32_t(2)); }); });
}
}
(void)({ const Value t204014 = P14_83174; ({ const Value t204015[] = {({ const Value t204016[] = {TX(12288)}; call(G.shut_3569, undefined, t204016, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.9)}; invoke(t204014, NM(168), SITE(127220), t204015, uint32_t(4)); }); });
(void)({ const Value t204017 = P14_83174; ({ const Value t204018[] = {({ const Value t204019[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3572, undefined, t204019, uint32_t(5)); }), TX(2466), Value(0.8)}; invoke(t204017, NM(166), SITE(127221), t204018, uint32_t(3)); }); });
(void)({ const Value t204020[] = {P14_83174, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_3580, undefined, t204020, uint32_t(7)); });
for (Walk t204021(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t204021.next();) { const Value t204022 = listOf(t204021.now()); Value x_83180 = element(t204022, 0.0); Value c2_83181 = element(t204022, 1.0);
{
(void)({ const Value t204023 = P14_83174; ({ const Value t204024[] = {({ const Value t204025[] = {x_83180, Value((-39.4)), Value(1.7)}; call(G.ov2_3571, undefined, t204025, uint32_t(3)); }), TX(1414)}; invoke(t204023, NM(166), SITE(127222), t204024, uint32_t(2)); }); });
(void)({ const Value t204026 = P14_83174; ({ const Value t204027[] = {({ const Value t204028[] = {x_83180, Value((-39.4)), Value(1.3)}; call(G.ov2_3571, undefined, t204028, uint32_t(3)); }), c2_83181}; invoke(t204026, NM(166), SITE(127223), t204027, uint32_t(2)); }); });
(void)({ const Value t204029 = P14_83174; ({ const Value t204030[] = {({ const Value t204031[] = {Value((num(x_83180) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3571, undefined, t204031, uint32_t(3)); }), TX(1557), Value(0.35)}; invoke(t204029, NM(166), SITE(127224), t204030, uint32_t(3)); }); });
}
}
(void)({ const Value t204032 = P14_83174; ({ const Value t204033[] = {({ const Value t204034[] = {TX(12289)}; call(G.run4_3570, undefined, t204034, uint32_t(1)); }), Value(1.3), TX(2447), Value(1.0)}; invoke(t204032, NM(168), SITE(127225), t204033, uint32_t(4)); }); });
(void)({ const Value t204035 = P14_83174; ({ const Value t204036[] = {({ const Value t204037[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3571, undefined, t204037, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t204035, NM(166), SITE(127226), t204036, uint32_t(2)); }); });
(void)({ const Value t204038 = P14_83174; ({ const Value t204039[] = {({ const Value t204040[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3571, undefined, t204040, uint32_t(3)); }), TX(1557), Value(0.3)}; invoke(t204038, NM(166), SITE(127227), t204039, uint32_t(3)); }); });
return undefined;
}
// outOf 124558
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value place8_84200 = c[0]; Value tail3_84201 = c[1]; 
return (truthy(element(G.OUT2_1422, place8_84200)) ? Value(function(w14377, "", 1, {place8_84200, tail3_84201}, 2)) : null);
}
// get 124913
Value w14412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_84302 = c[0]; 
return ({ const Value t208702 = get(self, NM(94), SITE(128998)); ({ const Value t208703[] = {id_84302}; invoke(t208702, NM(159), SITE(128999), t208703, uint32_t(1)); }); });
}
// drop 125246
Value w14448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_84386 = c[0]; 
Value q2_84387 = ({ const Value t209040 = get(self, NM(529), SITE(129314)); ({ const Value t209041[] = {k_84386}; invoke(t209040, NM(159), SITE(129315), t209041, uint32_t(1)); }); });
if (truthy(get(q2_84387, NM(104), SITE(129316)))) {
(void)({ const Value t209042 = get(self, NM(450), SITE(129317)); ({ const Value t209043[] = {get(q2_84387, NM(104), SITE(129318))}; invoke(t209042, NM(5), SITE(129319), t209043, uint32_t(1)); }); });
}
(void)({ const Value t209044 = get(self, NM(529), SITE(129320)); ({ const Value t209045[] = {k_84386}; invoke(t209044, NM(476), SITE(129321), t209045, uint32_t(1)); }); });
return undefined;
}
// add10 125258
Value w14450(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_84390 = c.fn->held_()[0]; const Value T4_84393 = c.fn->held_()[1]; const Value w_84395 = c.fn->held_()[2]; const Value eye3_84394 = c.fn->held_()[3]; const Value A3_84388 = c.fn->held_()[4]; const Value l_84396 = c.fn->held_()[5];  Value id_84402 = c[0]; Value X_84403 = c[1]; Value z_84404 = c[2]; Value wide4_84405 = c[3]; Value up6_84406 = c[4]; Value down5_84407 = c[5]; Value paint4_84408 = c[6]; Value still11_84409 = c[7]; 
double d2_84410 = (num(X_84403) - num(s2_84390));
if (((d2_84410 < (-5.0)) || (d2_84410 > G.FAR9_3790))) {
return undefined;
}
Value q2_84411 = ({ const Value t209130 = get(self, NM(529), SITE(129401)); ({ const Value t209131[] = {id_84402}; invoke(t209130, NM(159), SITE(129402), t209131, uint32_t(1)); }); });
if (!truthy(q2_84411)) {
(void)({ const Value t209132 = get(self, NM(529), SITE(129403)); ({ const Value t209133[] = {id_84402, (q2_84411 = made(SHAPE(1996), {Value(1000000000.0), null, z_84404}))}; invoke(t209132, NM(162), SITE(129404), t209133, uint32_t(2)); }); });
}
(void)({ Value t209135 = q2_84411; ({ const Value t209134 = get(self, NM(97), SITE(129405)); set(t209135, NM(919), t209134, SITE(129406)); t209134; }); });
(void)({ const Value t209136 = X_84403; set(q2_84411, NM(90), t209136, SITE(129407)); t209136; });
if ((std::fabs((num(z_84404) - num(get(q2_84411, NM(88), SITE(129408))))) > 0.004)) {
{
(void)({ Value t209138 = q2_84411; ({ const double t209137 = (less(z_84404, get(q2_84411, NM(88), SITE(129409)), 1) ? (-1.0) : 1.0); set(t209138, NM(484), Value(t209137), SITE(129410)); t209137; }); });
(void)({ const Value t209139 = z_84404; set(q2_84411, NM(88), t209139, SITE(129411)); t209139; });
}
}
Value p_84412 = ({ const Value t209140 = T4_84393; ({ const Value t209141[] = {X_84403, Value(object())}; invoke(t209140, NM(6), SITE(129412), t209141, uint32_t(2)); }); }); double o_84413 = (30.0 - num(z_84404));
(void)({ Value t209144 = q2_84411; ({ const Value t209143 = ({ Value t209142 = get(p_84412, NM(0), SITE(129413)); add(t209142, Value((std::cos(num(get(p_84412, NM(75), SITE(129414)))) * o_84413))); }); set(t209144, NM(0), t209143, SITE(129415)); t209143; }); });
(void)({ Value t209148 = q2_84411; ({ const Value t209147 = ({ const Value t209145 = w_84395; ({ const Value t209146[] = {X_84403}; invoke(t209145, NM(344), SITE(129416), t209146, uint32_t(1)); }); }); set(t209148, NM(33), t209147, SITE(129417)); t209147; }); });
(void)({ Value t209151 = q2_84411; ({ const Value t209150 = ({ Value t209149 = get(p_84412, NM(88), SITE(129418)); add(t209149, Value((std::sin(num(get(p_84412, NM(75), SITE(129419)))) * o_84413))); }); set(t209151, NM(30), t209150, SITE(129420)); t209150; }); });
(void)({ Value t209156 = q2_84411; ({ const double t209155 = Jmax(3.0, ({ double t209154 = ({ Value t209152 = get(q2_84411, NM(0), SITE(129421)); (num(t209152) - num(element(eye3_84394, 0.0))); }); Jhypot(t209154, ({ Value t209153 = get(q2_84411, NM(30), SITE(129422)); (num(t209153) - num(element(eye3_84394, 2.0))); })); })); set(t209156, NM(312), Value(t209155), SITE(129423)); t209155; }); });
(void)({ const Value t209157 = global(NM(2), SITE(129424)); ({ const Value t209158[] = {q2_84411, made(SHAPE(1997), {wide4_84405, up6_84406, down5_84407, paint4_84408, still11_84409})}; invoke(t209157, NM(406), SITE(129425), t209158, uint32_t(2)); }); });
({ const Value t209159 = q2_84411; const Value t209161 = get(t209159, NM(1117), SITE(129426)); const double t209162 = (num(t209161) + 1.0); set(t209159, NM(1117), Value(t209162), SITE(129427)); t209162; });
(void)({ Value t209165 = q2_84411; ({ const double t209164 = ({ double t209163 = (Jmax(num(up6_84406), num(wide4_84405)) / num(get(q2_84411, NM(312), SITE(129428)))); (t209163 * num(get(get(A3_84388, NM(609), SITE(129429)), NM(344), SITE(129430)))); }); set(t209165, NM(1767), Value(t209164), SITE(129431)); t209164; }); });
(void)({ const Value t209166 = l_84396; ({ const Value t209167[] = {q2_84411}; invoke(t209166, NM(5), SITE(129432), t209167, uint32_t(1)); }); });
return q2_84411;
}
// all 126332
Value w14530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85023 = c[0]; Value s2_85024 = c[1]; Value box10_85025 = c[2]; Value from3_85026 = c[3]; Value to_85027 = c[4]; Value wide4_85028 = c[5]; Value thin2_85029 = c[6]; 
const Value t210488 = self; needObject(t210488); Value gl_85030 = get(t210488, NM(286), SITE(130505)); Value S37_85031 = get(t210488, NM(575), SITE(130506)); Value sc_85032 = get(A3_85023, NM(1740), SITE(130507)); Value e_85033 = get(A3_85023, NM(783), SITE(130508)); Value use_85035 = Value(function(w14532, "use", 2, {gl_85030, box10_85025, S37_85031, self}, 2)); Value near13_85036 = ({ const Value t210491 = ({ Arr* t210489 = array(1); spread(t210489, ({ const Value t210490 = get(sc_85032, NM(183), SITE(130509)); invoke(t210490, NM(1277), SITE(130510), nullptr, uint32_t(0)); })); Value{t210489}; }); ({ const Value t210492[] = {Value(function(w14533, "", 1, {from3_85026, to_85027}, 2))}; invoke(t210491, NM(4), SITE(130511), t210492, uint32_t(1)); }); });
(void)({ const Value t210493[] = {TX(12906), made(SHAPE(423), {Value(0.0)})}; call(use_85035, undefined, t210493, uint32_t(2)); });
for (Walk t210494(near13_85036); t210494.next();) { Value q2_85043 = t210494.now();
{
(void)({ const Value t210495 = gl_85030; ({ const Value t210496[] = {TX(2422), f14531(q2_85043, e_85033)}; invoke(t210495, NM(162), SITE(130512), t210496, uint32_t(2)); }); });
(void)({ const Value t210497 = gl_85030; ({ const Value t210498[] = {get(q2_85043, NM(63), SITE(130513))}; invoke(t210497, NM(279), SITE(130514), t210498, uint32_t(1)); }); });
for (Walk t210499(get(q2_85043, NM(419), SITE(130515))); t210499.next();) { Value i_85044 = t210499.now();
if (truthy(({ Value t210501; t210501 = ({ const Value t210502 = i_85044; if (t210502.none()) goto L210500; get(t210502, NM(221), SITE(130516)); }); L210500: t210501; }))) {
(void)({ const Value t210503 = gl_85030; ({ const Value t210504[] = {get(i_85044, NM(221), SITE(130517))}; invoke(t210503, NM(279), SITE(130518), t210504, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_85023, NM(3111), SITE(130519)), NM(783), SITE(130520)))) {
{
(void)({ const Value t210505 = gl_85030; ({ const Value t210506[] = {TX(2422), ({ const Value t210507 = get(get(A3_85023, NM(3111), SITE(130521)), NM(783), SITE(130522)); ({ const Value t210508[] = {Value(function(w14534, "", 2, {e_85033}, 2))}; invoke(t210507, NM(41), SITE(130523), t210508, uint32_t(1)); }); })}; invoke(t210505, NM(162), SITE(130524), t210506, uint32_t(2)); }); });
(void)({ const Value t210509 = gl_85030; ({ const Value t210510[] = {TX(1745), get(get(get(A3_85023, NM(3111), SITE(130525)), NM(154), SITE(130526)), NM(166), SITE(130527)), Value((num(get(get(get(A3_85023, NM(3111), SITE(130528)), NM(154), SITE(130529)), NM(97), SITE(130530))) * 6.0))}; invoke(t210509, NM(768), SITE(130531), t210510, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_85023, NM(30), SITE(130532)), NM(71), SITE(130533)))) {
(void)f3991(A3_85023);
}
(void)({ const Value t210511[] = {TX(12907), made(SHAPE(2005), {Value(0.0)})}; call(use_85035, undefined, t210511, uint32_t(2)); });
for (Walk t210512(near13_85036); t210512.next();) { Value q2_85047 = t210512.now();
{
(void)({ const Value t210513 = gl_85030; ({ const Value t210514[] = {TX(2422), f14531(q2_85047, e_85033)}; invoke(t210513, NM(162), SITE(130534), t210514, uint32_t(2)); }); });
for (Walk t210515(get(q2_85047, NM(419), SITE(130535))); t210515.next();) { Value i_85048 = t210515.now();
if (truthy(({ Value t210517; t210517 = ({ const Value t210518 = i_85048; if (t210518.none()) goto L210516; get(t210518, NM(423), SITE(130536)); }); L210516: t210517; }))) {
(void)({ const Value t210519 = gl_85030; ({ const Value t210520[] = {get(i_85048, NM(423), SITE(130537))}; invoke(t210519, NM(279), SITE(130538), t210520, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t210521 = gl_85030; ({ const Value t210522[] = {TX(2631), Value(1.0)}; invoke(t210521, NM(162), SITE(130539), t210522, uint32_t(2)); }); });
for (Walk t210523(near13_85036); t210523.next();) { Value q2_85049 = t210523.now();
if (truthy(({ const Value t210532 = get(q2_85049, NM(391), SITE(130540)); !truthy(t210532) ? t210532 : ({ const Value t210525 = q2_85049; Value t210524 = get(t210525, NM(1126), SITE(130541)); if (t210524.none()) { t210524 = ({ const Value t210530 = ({ const Value t210526 = get(A3_85023, NM(30), SITE(130543)); ({ const Value t210527[] = {get(q2_85049, NM(64), SITE(130544)), ({ Value t210529 = get(q2_85049, NM(64), SITE(130545)); add(t210529, ({ const Value t210528 = get(q2_85049, NM(11), SITE(130546)); truthy(t210528) ? t210528 : Value(100.0); })); }), TX(44)}; invoke(t210526, NM(73), SITE(130547), t210527, uint32_t(3)); }); }); ({ const Value t210531[] = {Value(function(w14535, "", 1, {}, 2))}; invoke(t210530, NM(8), SITE(130548), t210531, uint32_t(1)); }); }); set(t210525, NM(1126), t210524, SITE(130542)); } t210524; }); }))) {
{
Value o2_85051 = f14531(q2_85049, e_85033);
(void)({ const Value t210533 = gl_85030; ({ const Value t210534[] = {TX(2422), listed({element(o2_85051, 0.0), Value(({ Value t210535 = element(o2_85051, 1.0); (num(t210535) - (truthy(get(gl_85030, NM(321), SITE(130549))) ? 1.2 : 0.35)); })), element(o2_85051, 2.0)})}; invoke(t210533, NM(162), SITE(130550), t210534, uint32_t(2)); }); });
(void)({ const Value t210536 = gl_85030; ({ const Value t210537[] = {get(q2_85049, NM(391), SITE(130551))}; invoke(t210536, NM(279), SITE(130552), t210537, uint32_t(1)); }); });
}
}
}
(void)({ const Value t210538[] = {TX(12908)}; call(use_85035, undefined, t210538, uint32_t(1)); });
for (Walk t210539(near13_85036); t210539.next();) { Value q2_85052 = t210539.now();
{
bool on13_85053 = false;
for (Walk t210540(get(q2_85052, NM(419), SITE(130553))); t210540.next();) { Value i_85054 = t210540.now();
if (truthy(({ const Value t210544 = ({ Value t210542; t210542 = ({ const Value t210543 = i_85054; if (t210543.none()) goto L210541; get(t210543, NM(3112), SITE(130554)); }); L210541: t210542; }); !truthy(t210544) ? t210544 : get(i_85054, NM(104), SITE(130555)); }))) {
{
if (!on13_85053) {
{
(void)({ const Value t210545 = gl_85030; ({ const Value t210546[] = {TX(2422), f14531(q2_85052, e_85033)}; invoke(t210545, NM(162), SITE(130556), t210546, uint32_t(2)); }); });
(void)(on13_85053 = true);
}
}
(void)({ const Value t210547 = gl_85030; ({ const Value t210548[] = {get(i_85054, NM(104), SITE(130557))}; invoke(t210547, NM(899), SITE(130558), t210548, uint32_t(1)); }); });
(void)({ const Value t210549 = gl_85030; ({ const Value t210550[] = {get(i_85054, NM(3112), SITE(130559))}; invoke(t210549, NM(279), SITE(130560), t210550, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_85028)) {
{
for (Walk t210551(near13_85036); t210551.next();) { Value q2_85055 = t210551.now();
if (truthy(({ const Value t210554 = ({ const Value t210552 = get(q2_85055, NM(812), SITE(130561)); !truthy(t210552) ? t210552 : get(q2_85055, NM(3072), SITE(130562)); }); !truthy(t210554) ? t210554 : Value(({ Value t210553 = get(q2_85055, NM(64), SITE(130563)); less(t210553, add(s2_85024, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t210555 = gl_85030; ({ const Value t210556[] = {get(q2_85055, NM(3072), SITE(130564))}; invoke(t210555, NM(899), SITE(130565), t210556, uint32_t(1)); }); });
(void)({ const Value t210557 = gl_85030; ({ const Value t210558[] = {TX(2422), f14531(q2_85055, e_85033)}; invoke(t210557, NM(162), SITE(130566), t210558, uint32_t(2)); }); });
(void)({ const Value t210559 = gl_85030; ({ const Value t210560[] = {get(q2_85055, NM(812), SITE(130567))}; invoke(t210559, NM(279), SITE(130568), t210560, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t210561[] = {TX(12909), made(SHAPE(1356), {thin2_85029})}; call(use_85035, undefined, t210561, uint32_t(2)); });
for (Walk t210562(near13_85036); t210562.next();) { Value q2_85056 = t210562.now();
{
(void)({ const Value t210563 = gl_85030; ({ const Value t210564[] = {TX(2422), f14531(q2_85056, e_85033)}; invoke(t210563, NM(162), SITE(130569), t210564, uint32_t(2)); }); });
if (truthy(get(q2_85056, NM(2983), SITE(130570)))) {
(void)({ const Value t210565 = gl_85030; ({ const Value t210566[] = {get(q2_85056, NM(2983), SITE(130571))}; invoke(t210565, NM(279), SITE(130572), t210566, uint32_t(1)); }); });
}
for (Walk t210567(get(q2_85056, NM(419), SITE(130573))); t210567.next();) { Value i_85057 = t210567.now();
if (truthy(({ Value t210569; t210569 = ({ const Value t210570 = i_85057; if (t210570.none()) goto L210568; get(t210570, NM(1016), SITE(130574)); }); L210568: t210569; }))) {
{
if (truthy(get(i_85057, NM(104), SITE(130575)))) {
(void)({ const Value t210571 = gl_85030; ({ const Value t210572[] = {get(i_85057, NM(104), SITE(130576))}; invoke(t210571, NM(899), SITE(130577), t210572, uint32_t(1)); }); });
}
(void)({ const Value t210573 = gl_85030; ({ const Value t210574[] = {get(i_85057, NM(1016), SITE(130578))}; invoke(t210573, NM(279), SITE(130579), t210574, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_85032, NM(2387), SITE(130580)))) {
{
(void)({ const Value t210575 = gl_85030; ({ const Value t210576[] = {({ const Value t210577 = get(sc_85032, NM(1302), SITE(130581)); ({ const Value t210578[] = {get(sc_85032, NM(2387), SITE(130582))}; invoke(t210577, NM(159), SITE(130583), t210578, uint32_t(1)); }); })}; invoke(t210575, NM(899), SITE(130584), t210576, uint32_t(1)); }); });
for (Walk t210579(({ const Value t210580 = get(sc_85032, NM(596), SITE(130585)); invoke(t210580, NM(1277), SITE(130586), nullptr, uint32_t(0)); })); t210579.next();) { Value q2_85058 = t210579.now();
if (truthy(({ const Value t210582 = ({ const Value t210581 = get(q2_85058, NM(2983), SITE(130587)); !truthy(t210581) ? t210581 : Value(less(add(get(q2_85058, NM(64), SITE(130588)), Value(200.0)), from3_85026, 1)); }); !truthy(t210582) ? t210582 : Value(less(get(q2_85058, NM(64), SITE(130589)), to_85027, 0)); }))) {
{
(void)({ const Value t210583 = gl_85030; ({ const Value t210584[] = {TX(2422), f14531(q2_85058, e_85033)}; invoke(t210583, NM(162), SITE(130590), t210584, uint32_t(2)); }); });
(void)({ const Value t210585 = gl_85030; ({ const Value t210586[] = {get(q2_85058, NM(2983), SITE(130591))}; invoke(t210585, NM(279), SITE(130592), t210586, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t210587 = get(A3_85023, NM(1429), SITE(130593)); ({ const Value t210588[] = {e_85033, Value((truthy(wide4_85028) ? 200.0 : 70.0))}; invoke(t210587, NM(3009), SITE(130594), t210588, uint32_t(2)); }); });
(void)({ const Value t210589 = get(A3_85023, NM(107), SITE(130595)); ({ const Value t210590[] = {e_85033}; invoke(t210589, NM(3009), SITE(130596), t210590, uint32_t(1)); }); });
Value o_85037 = get(A3_85023, NM(959), SITE(130597)); Value l_85038 = (truthy(get(o_85037, NM(825), SITE(130601))) ? ({ Arr* t210591 = array(2); spread(t210591, get(o_85037, NM(168), SITE(130598))); t210591->push(get(o_85037, NM(825), SITE(130599))); Value{t210591}; }) : get(o_85037, NM(168), SITE(130600)));
if (truthy(lengthOf(l_85038, SITE(130602)))) {
{
(void)({ const Value t210592[] = {TX(12910)}; call(use_85035, undefined, t210592, uint32_t(1)); });
for (Walk t210593(l_85038); t210593.next();) { Value q2_85059 = t210593.now();
{
if ((({ Value t210594 = get(q2_85059, NM(766), SITE(130603)); less(t210594, Value((num(from3_85026) - num(s2_85024))), 0); }) || ({ Value t210595 = get(q2_85059, NM(766), SITE(130604)); less(t210595, Value((num(to_85027) - num(s2_85024))), 1); }))) {
continue;
}
Value turn4_85060 = ({ const Value t210596[] = {get(q2_85059, NM(75), SITE(130605)), get(q2_85059, NM(152), SITE(130606)), get(q2_85059, NM(521), SITE(130607))}; call(G.turnOf2_3409, undefined, t210596, uint32_t(3)); });
if (truthy(get(A3_85023, NM(37), SITE(130608)))) {
{ double i_85061 = 0.0;
for (; (i_85061 < 3.0); (i_85061 = (i_85061 + 1.0))) {
(void)({ const Value t210598 = turn4_85060; const Value t210599 = Value(i_85061); const Value t210600 = element(t210598, t210599); const double t210601 = (num(t210600) * (-1.0)); put(t210598, t210599, Value(t210601)); t210601; });
} }
}
(void)({ const Value t210602 = gl_85030; ({ const Value t210603[] = {get(get(q2_85059, NM(584), SITE(130609)), NM(1302), SITE(130610))}; invoke(t210602, NM(899), SITE(130611), t210603, uint32_t(1)); }); });
(void)({ const Value t210604 = gl_85030; ({ const Value t210605[] = {TX(1838), turn4_85060}; invoke(t210604, NM(162), SITE(130612), t210605, uint32_t(2)); }); });
(void)({ const Value t210606 = gl_85030; ({ const Value t210607[] = {TX(12911), ({ const Value t210611 = ({ Value t210609; t210609 = ({ const Value t210610 = get(q2_85059, NM(2912), SITE(130613)); if (t210610.none()) goto L210608; get(t210610, NM(75), SITE(130614)); }); L210608: t210609; }); truthy(t210611) ? t210611 : G.NONE5_3827; })}; invoke(t210606, NM(162), SITE(130615), t210607, uint32_t(2)); }); });
(void)({ const Value t210612 = gl_85030; ({ const Value t210613[] = {TX(12912), ({ const Value t210617 = ({ Value t210615; t210615 = ({ const Value t210616 = get(q2_85059, NM(2912), SITE(130616)); if (t210616.none()) goto L210614; get(t210616, NM(76), SITE(130617)); }); L210614: t210615; }); truthy(t210617) ? t210617 : G.NONE5_3827; })}; invoke(t210612, NM(162), SITE(130618), t210613, uint32_t(2)); }); });
(void)({ const Value t210618 = gl_85030; ({ const Value t210619[] = {TX(2422), f14531(q2_85059, e_85033)}; invoke(t210618, NM(162), SITE(130619), t210619, uint32_t(2)); }); });
(void)({ const Value t210620 = gl_85030; ({ const Value t210621[] = {get(get(q2_85059, NM(584), SITE(130620)), NM(1694), SITE(130621))}; invoke(t210620, NM(279), SITE(130622), t210621, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// draw 126960
Value w14603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85463 = c[0]; Value box10_85464 = c[1]; Value st4_85465 = c[2]; 
const Value t211659 = box10_85464; needObject(t211659); Value w_85466 = get(t211659, NM(30), SITE(131514)); Value h4_85467 = get(t211659, NM(167), SITE(131515)); Value s2_85468 = get(st4_85465, NM(64), SITE(131516)); Value gl_85469 = get(self, NM(286), SITE(131517)); Value g_85470 = get(gl_85469, NM(201), SITE(131518)); Value T4_85471 = get(self, NM(1415), SITE(131519)); Value W8_85472 = get(self, NM(30), SITE(131520)); Value time_85473 = ({ const Value t211660 = get(st4_85465, NM(105), SITE(131521)); truthy(t211660) ? t211660 : Value(0.0); }); Value dt_85474 = ({ const Value t211661[] = {Value((num(time_85473) - num(get(self, NM(1252), SITE(131522))))), Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t211661, uint32_t(3)); });
(void)({ const Value t211662 = time_85473; set(self, NM(1252), t211662, SITE(131523)); t211662; });
if (truthy(({ const Value t211663 = gl_85469; invoke(t211663, NM(1103), SITE(131524), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_85475 = (std::fabs((num(s2_85468) - num(({ const Value t211664 = get(self, NM(1181), SITE(131525)); !t211664.none() ? t211664 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t211665 = s2_85468; set(self, NM(1181), t211665, SITE(131526)); t211665; });
if (less(time_85473, Value((num(({ const Value t211666 = get(self, NM(1106), SITE(131527)); !t211666.none() ? t211666 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t211667(({ const Value t211668[] = {self}; call(G.sc0_3853, undefined, t211668, uint32_t(1)); })); t211667.next();) { Value q2_85541 = t211667.now();
{
(void)({ const double t211669 = (-9.0); set(q2_85541, NM(1185), Value(t211669), SITE(131528)); t211669; });
if (truthy(get(q2_85541, NM(908), SITE(131529)))) {
(void)({ const double t211670 = (-9.0); set(q2_85541, NM(908), Value(t211670), SITE(131530)); t211670; });
}
}
}
}
(void)({ const Value t211671 = time_85473; set(self, NM(1106), t211671, SITE(131531)); t211671; });
if (truthy(({ const Value t211675 = ({ const Value t211674 = ({ const Value t211672 = T4_85471; ({ const Value t211673[] = {s2_85468}; invoke(t211672, NM(183), SITE(131532), t211673, uint32_t(1)); }); }); truthy(t211674) ? t211674 : Value(jumped_85475); }); truthy(t211675) ? t211675 : Value(!truthy(get(get(self, NM(1740), SITE(131533)), NM(2366), SITE(131534)))); }))) {
{
({ const Value t211676 = get(self, NM(1740), SITE(131535)); const Value t211678 = get(t211676, NM(2366), SITE(131536)); const double t211679 = (num(t211678) + 1.0); set(t211676, NM(2366), Value(t211679), SITE(131537)); t211679; });
(void)({ const Value t211680 = get(self, NM(1740), SITE(131538)); invoke(t211680, NM(161), SITE(131539), nullptr, uint32_t(0)); });
(void)({ const Value t211681 = listed({get(get(self, NM(1740), SITE(131540)), NM(2366), SITE(131541)), get(T4_85471, NM(78), SITE(131542))}); set(self, NM(2015), t211681, SITE(131543)); t211681; });
(void)({ const Value t211682 = get(self, NM(295), SITE(131544)); invoke(t211682, NM(2905), SITE(131545), nullptr, uint32_t(0)); });
(void)({ const Value t211683 = null; set(self, NM(576), t211683, SITE(131546)); t211683; });
}
}
bool cock_85476 = equal(get(st4_85465, NM(783), SITE(131547)), TX(12926)); bool hood_85477 = equal(get(st4_85465, NM(783), SITE(131548)), TX(12927)); bool in__85478 = (cock_85476 || hood_85477);
if (truthy(({ const Value t211684 = get(st4_85465, NM(768), SITE(131549)); !truthy(t211684) ? t211684 : Value(!truthy(get(st4_85465, NM(479), SITE(131550)))); }))) {
{
if ((!truthy(get(self, NM(968), SITE(131551))) || jumped_85475)) {
(void)({ const Value t211685 = self; ({ const Value t211686[] = {({ Obj* t211687 = object(2); copyInto(t211687, st4_85465); t211687->put(NM(6), Value(0.5)); Value{t211687}; }), get(({ const Value t211688 = T4_85471; ({ const Value t211689[] = {s2_85468, Value(object())}; invoke(t211688, NM(6), SITE(131552), t211689, uint32_t(2)); }); }), NM(75), SITE(131553))}; invoke(t211685, NM(3126), SITE(131554), t211686, uint32_t(2)); }); });
}
(void)({ const Value t211690 = get(self, NM(959), SITE(131555)); ({ const Value t211691[] = {self, get(self, NM(968), SITE(131556)), st4_85465}; invoke(t211690, NM(376), SITE(131557), t211691, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(30), SITE(131558)), NM(71), SITE(131559)))) {
(void)({ const Value t211692 = get(self, NM(1397), SITE(131560)); ({ const Value t211693[] = {self, get(self, NM(968), SITE(131561)), st4_85465}; invoke(t211692, NM(376), SITE(131562), t211693, uint32_t(3)); }); });
}
}
}
Value hd_85479 = ({ const bool t211697 = hood_85477; !t211697 ? Value(t211697) : ({ Value t211695; t211695 = get(({ const Value t211696 = get(get(self, NM(959), SITE(131563)), NM(825), SITE(131564)); if (t211696.none()) goto L211694; get(t211696, NM(584), SITE(131565)); }), NM(1260), SITE(131566)); L211694: t211695; }); });
if (truthy(({ Value t211699; t211699 = ({ const Value t211700 = hd_85479; if (t211700.none()) goto L211698; get(t211700, NM(383), SITE(131567)); }); L211698: t211699; }))) {
{
Value q2_85542 = ({ const Value t211701[] = {hd_85479, Value((({ double t211704 = ((1.0 - num(({ const Value t211702 = get(st4_85465, NM(3127), SITE(131568)); !t211702.none() ? t211702 : Value((less(w_85466, h4_85467, 1) ? 0.36 : 0.4)); }))) * num(h4_85467)); (t211704 / (num(({ const Value t211703 = get(st4_85465, NM(166), SITE(131569)); !t211703.none() ? t211703 : Value((less(w_85466, h4_85467, 1) ? (num(h4_85467) * 0.86) : (num(w_85466) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand5_3408, undefined, t211701, uint32_t(2)); });
(void)(hd_85479 = made(SHAPE(631), {element(q2_85542, 0.0), Value((num(element(q2_85542, 1.0)) - 0.34))}));
}
}
Value back4_85480 = (cock_85476 ? Value((-0.1)) : (hood_85477 ? (truthy(hd_85479) ? get(hd_85479, NM(88), SITE(131570)) : Value((-1.0))) : ({ double t211707 = (6.4 - (0.9 * num(({ const Value t211705 = get(st4_85465, NM(183), SITE(131571)); truthy(t211705) ? t211705 : Value(0.0); })))); add(Value(t211707), ({ const Value t211706 = get(st4_85465, NM(513), SITE(131572)); truthy(t211706) ? t211706 : Value(0.0); })); }))); Value side7_85481 = ({ Value t211715 = (truthy(get(st4_85465, NM(768), SITE(131576))) ? get(get(self, NM(959), SITE(131573)), NM(91), SITE(131574)) : ({ const Value t211708 = get(st4_85465, NM(91), SITE(131575)); truthy(t211708) ? t211708 : Value(0.0); })); add(t211715, (cock_85476 ? Value(({ Value t211710 = ({ const Value t211709 = get(st4_85465, NM(517), SITE(131577)); truthy(t211709) ? t211709 : Value(0.0); }); (num(t211710) * (truthy(get(self, NM(37), SITE(131578))) ? (-1.0) : 1.0)); })) : ({ const Value t211714 = ({ Value t211712; t211712 = ({ const Value t211713 = hd_85479; if (t211713.none()) goto L211711; get(t211713, NM(0), SITE(131579)); }); L211711: t211712; }); truthy(t211714) ? t211714 : Value(0.0); }))); }); Value me_85482 = ({ const Value t211716 = T4_85471; ({ const Value t211717[] = {s2_85468, Value(object())}; invoke(t211716, NM(6), SITE(131580), t211717, uint32_t(2)); }); }); Value at14_85483 = ({ const Value t211718 = T4_85471; ({ const Value t211719[] = {Value((num(s2_85468) - num(back4_85480))), Value(object())}; invoke(t211718, NM(6), SITE(131581), t211719, uint32_t(2)); }); }); Value ahead2_85484 = ({ const Value t211720 = T4_85471; ({ const Value t211721[] = {add(s2_85468, Value(28.0)), Value(object())}; invoke(t211720, NM(6), SITE(131582), t211721, uint32_t(2)); }); }); Value up6_85485 = (cock_85476 ? ({ const Value t211722 = get(st4_85465, NM(407), SITE(131583)); truthy(t211722) ? t211722 : Value(1.12); }) : (hood_85477 ? ({ const Value t211723 = get(st4_85465, NM(3128), SITE(131584)); truthy(t211723) ? t211723 : (truthy(hd_85479) ? add(get(hd_85479, NM(33), SITE(131585)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t211724 = get(st4_85465, NM(626), SITE(131586)); truthy(t211724) ? t211724 : Value(0.0); })))); double gr_85486 = (({ Value t211729 = ({ const Value t211725 = W8_85472; ({ const Value t211726[] = {add(s2_85468, Value(40.0))}; invoke(t211725, NM(344), SITE(131587), t211726, uint32_t(1)); }); }); (num(t211729) - num(({ const Value t211727 = W8_85472; ({ const Value t211728[] = {Value((num(s2_85468) - 6.0))}; invoke(t211727, NM(344), SITE(131588), t211728, uint32_t(1)); }); }))); }) / 46.0); Value want_85487 = (in__85478 ? ({ Value t211730 = get(me_85482, NM(75), SITE(131589)); add(t211730, Value((truthy(get(st4_85465, NM(768), SITE(131592))) ? (num(get(get(self, NM(959), SITE(131590)), NM(341), SITE(131591))) * 0.5) : 0.0))); }) : ({ const Value t211731[] = {get(me_85482, NM(75), SITE(131593)), get(ahead2_85484, NM(75), SITE(131594)), Value(0.6)}; call(G.mix_26, undefined, t211731, uint32_t(3)); }));
(void)({ const Value t211735 = (({ Value t211734 = get(st4_85465, NM(3129), SITE(131599)); !equal(t211734, ({ 0.0; undefined; })); }) ? get(st4_85465, NM(3129), SITE(131595)) : (equal(get(self, NM(576), SITE(131598)), null) ? want_85487 : ({ Value t211733 = get(self, NM(576), SITE(131596)); add(t211733, Value(({ double t211732 = (num(want_85487) - num(get(self, NM(576), SITE(131597)))); (t211732 * (1.0 - std::exp(((-num(dt_85474)) * (in__85478 ? 9.0 : 5.0))))); }))); }))); set(self, NM(576), t211735, SITE(131600)); t211735; });
(void)({ const Value t211739 = ((({ Value t211738 = get(self, NM(2835), SITE(131603)); equal(t211738, ({ 0.0; undefined; })); }) || jumped_85475) ? Value(gr_85486) : ({ Value t211737 = get(self, NM(2835), SITE(131601)); add(t211737, Value(({ double t211736 = (gr_85486 - num(get(self, NM(2835), SITE(131602)))); (t211736 * (1.0 - std::exp(((-num(dt_85474)) * 3.0)))); }))); })); set(self, NM(2835), t211739, SITE(131604)); t211739; });
Value yard2_85488 = (truthy(get(st4_85465, NM(768), SITE(131606))) ? ({ const Value t211740 = get(st4_85465, NM(833), SITE(131605)); truthy(t211740) ? t211740 : Value(0.0); }) : Value(0.0)); Value off3_85489 = (in__85478 ? side7_85481 : Value(({ double t211741 = ((num(side7_85481) - num(yard2_85488)) * 0.82); (t211741 + (num(yard2_85488) * 1.05)); }))); Value eye3_85490 = ({ const Value t211750 = listed({({ Value t211742 = get(at14_85483, NM(0), SITE(131607)); add(t211742, Value((std::cos(num(get(at14_85483, NM(75), SITE(131608)))) * num(off3_85489)))); }), ({ Value t211748 = ({ Value t211746 = add(Value(({ Value t211744 = get(at14_85483, NM(33), SITE(131609)); Jmax(num(t211744), ({ Value t211743 = get(me_85482, NM(33), SITE(131610)); (num(t211743) - (gr_85486 * num(back4_85480))); })); })), up6_85485); add(t211746, ({ const Value t211745 = get(st4_85465, NM(134), SITE(131611)); truthy(t211745) ? t211745 : Value(0.0); })); }); add(t211748, (truthy(({ const bool t211747 = in__85478; !t211747 ? Value(t211747) : get(st4_85465, NM(768), SITE(131614)); })) ? get(get(self, NM(959), SITE(131612)), NM(3114), SITE(131613)) : Value(0.0))); }), ({ Value t211749 = get(at14_85483, NM(88), SITE(131615)); add(t211749, Value((std::sin(num(get(at14_85483, NM(75), SITE(131616)))) * num(off3_85489)))); })}); set(self, NM(783), t211750, SITE(131617)); t211750; }); Value J4_85491 = ({ const Value t211753 = ({ const Value t211751 = self; ({ const Value t211752[] = {st4_85465, Value(cock_85476), Value(hood_85477), back4_85480, off3_85489, up6_85485}; invoke(t211751, NM(70), SITE(131618), t211752, uint32_t(6)); }); }); set(self, NM(2716), t211753, SITE(131619)); t211753; }); const Value t211754 = listOf(eye3_85490); Value ex_85492 = element(t211754, 0.0); Value ey_85493 = element(t211754, 1.0); Value ez_85494 = element(t211754, 2.0); Value pitch_85495 = ({ double t211757 = ({ double t211756 = (std::atan(num(get(self, NM(2835), SITE(131620)))) * 0.9); (t211756 + (truthy(({ const bool t211755 = in__85478; !t211755 ? Value(t211755) : get(st4_85465, NM(768), SITE(131623)); })) ? (num(get(get(self, NM(959), SITE(131621)), NM(578), SITE(131622))) * 0.7) : 0.0)); }); add(Value(t211757), (truthy(J4_85491) ? get(J4_85491, NM(152), SITE(131624)) : Value(0.0))); }); double hy2_85496 = (num(({ const Value t211758 = get(st4_85465, NM(3127), SITE(131625)); !t211758.none() ? t211758 : Value((less(w_85466, h4_85467, 1) ? 0.36 : 0.4)); })) * num(h4_85467)); Value f3_85497 = ({ const Value t211764 = get(st4_85465, NM(166), SITE(131626)); !t211764.none() ? t211764 : Value(({ double t211763 = ({ double t211761 = (less(w_85466, h4_85467, 1) ? (num(h4_85467) * 0.86) : (num(w_85466) * 0.76)); (t211761 * (1.0 - (0.15 * num(({ const Value t211759[] = {Value(std::fabs(num(({ const Value t211760 = get(st4_85465, NM(150), SITE(131627)); truthy(t211760) ? t211760 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_28, undefined, t211759, uint32_t(3)); }))))); }); (t211763 * (1.0 + (0.28 * num(({ const Value t211762 = get(st4_85465, NM(183), SITE(131628)); truthy(t211762) ? t211762 : Value(0.0); }))))); })); }); Value yaw_85498 = ({ Value t211765 = get(self, NM(576), SITE(131629)); add(t211765, (truthy(J4_85491) ? get(J4_85491, NM(576), SITE(131630)) : Value(0.0))); });
(void)({ const Value t211766 = listed({Value(std::sin(num(yaw_85498))), Value(0.0), Value((-std::cos(num(yaw_85498))))}); set(self, NM(2259), t211766, SITE(131631)); t211766; });
(void)({ const Value t211767 = listed({Value(std::cos(num(yaw_85498))), Value(0.0), Value(std::sin(num(yaw_85498)))}); set(self, NM(1449), t211767, SITE(131632)); t211767; });
if ((!truthy(get(self, NM(968), SITE(131633))) || jumped_85475)) {
(void)({ const Value t211768 = self; ({ const Value t211769[] = {({ Obj* t211770 = object(2); copyInto(t211770, st4_85465); t211770->put(NM(6), Value(0.5)); Value{t211770}; }), yaw_85498}; invoke(t211768, NM(3126), SITE(131634), t211769, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(97), SITE(131635))), 2.0) == 0.0)) {
(void)({ const Value t211771 = self; ({ const Value t211772[] = {({ Obj* t211773 = object(2); copyInto(t211773, st4_85465); t211773->put(NM(6), Value(0.5)); Value{t211773}; }), yaw_85498}; invoke(t211771, NM(3126), SITE(131636), t211772, uint32_t(2)); }); });
}
Value K_85499 = get(self, NM(968), SITE(131637)); Value L2_85500 = get(K_85499, NM(154), SITE(131638)); Value here3_85501 = get(K_85499, NM(102), SITE(131639)); Value open__85502 = ({ const Value t211774 = get(K_85499, NM(904), SITE(131640)); truthy(t211774) ? t211774 : here3_85501; }); double kin3_85503 = f1919(W8_85472, s2_85468); Value tar__85504 = (truthy(get(self, NM(299), SITE(131645))) ? get(K_85499, NM(307), SITE(131641)) : Value(({ double t211776 = (0.3 * num(get(K_85499, NM(307), SITE(131642)))); Jmax(t211776, Jmin(1.0, num(({ const Value t211775 = get(open__85502, NM(2727), SITE(131643)); !t211775.none() ? t211775 : get(K_85499, NM(307), SITE(131644)); })))); }))); Value visible_85505 = (truthy(get(here3_85501, NM(432), SITE(131649))) ? Value((1.0 / num(({ const Value t211777[] = {Value((1.0 / num(get(open__85502, NM(169), SITE(131646))))), Value((1.0 / num(get(here3_85501, NM(169), SITE(131647))))), Value(kin3_85503)}; call(G.mix_26, undefined, t211777, uint32_t(3)); })))) : get(here3_85501, NM(169), SITE(131648))); Value wet__85506 = ({ const Value t211778 = get(open__85502, NM(468), SITE(131650)); truthy(t211778) ? t211778 : Value(0.0); });
({ const Value t211779 = self; const Value t211781 = get(t211779, NM(97), SITE(131651)); const double t211782 = (num(t211781) + 1.0); set(t211779, NM(97), Value(t211782), SITE(131652)); t211782; });
Value sc_85507 = get(self, NM(1740), SITE(131653)); Value lit6_85508 = ({ const Value t211783[] = {({ const Value t211784 = L2_85500; ({ const Value t211785[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t211784, NM(237), SITE(131654), t211785, uint32_t(1)); }); })}; call(G.unit2_3854, undefined, t211783, uint32_t(1)); });
if (truthy(({ const Value t211787 = ({ const Value t211786 = get(self, NM(2015), SITE(131655)); truthy(t211786) ? t211786 : Value((Jmod(num(get(self, NM(97), SITE(131656))), 6.0) == 1.0)); }); truthy(t211787) ? t211787 : get(st4_85465, NM(502), SITE(131657)); }))) {
{
Value q2_85543 = ({ const Value t211788 = self; ({ const Value t211789[] = {st4_85465}; invoke(t211788, NM(1052), SITE(131658), t211789, uint32_t(1)); }); });
(void)({ const Value t211790 = sc_85507; ({ const Value t211791[] = {({ Obj* t211792 = object(8); copyInto(t211792, q2_85543); t211792->put(NM(105), time_85473); t211792->put(NM(307), get(K_85499, NM(307), SITE(131659))); t211792->put(NM(308), get(K_85499, NM(308), SITE(131660))); t211792->put(NM(570), get(K_85499, NM(209), SITE(131661))); t211792->put(NM(190), lit6_85508); t211792->put(NM(189), get(L2_85500, NM(189), SITE(131662))); t211792->put(NM(2905), get(self, NM(2015), SITE(131663))); Value{t211792}; })}; invoke(t211790, NM(6), SITE(131664), t211791, uint32_t(1)); }); });
(void)({ const Value t211793 = null; set(self, NM(2015), t211793, SITE(131665)); t211793; });
}
}
Value dpr2_85509 = ({ const Value t211794 = get(st4_85465, NM(2341), SITE(131666)); truthy(t211794) ? t211794 : Value(Jmin(2.0, (num(get(get(c2_85463, NM(1476), SITE(131667)), NM(51), SITE(131668))) / Jmax(1.0, num(w_85466))))); }); double PW2_85510 = Jround((num(w_85466) * num(dpr2_85509))); double PH2_85511 = Jround((num(h4_85467) * num(dpr2_85509)));
if ((!equal(get(get(self, NM(609), SITE(131669)), NM(51), SITE(131670)), Value(PW2_85510)) || !equal(get(get(self, NM(609), SITE(131671)), NM(344), SITE(131672)), Value(PH2_85511)))) {
{
(void)({ const double t211795 = PW2_85510; set(get(self, NM(609), SITE(131673)), NM(51), Value(t211795), SITE(131674)); t211795; });
(void)({ const double t211796 = PH2_85511; set(get(self, NM(609), SITE(131675)), NM(344), Value(t211796), SITE(131676)); t211796; });
}
}
(void)({ const Value t211797 = g_85470; ({ const Value t211798[] = {Value(0.0), Value(0.0), Value(PW2_85510), Value(PH2_85511)}; invoke(t211797, NM(3026), SITE(131677), t211798, uint32_t(4)); }); });
(void)({ const Value t211799 = get(self, NM(295), SITE(131678)); ({ const Value t211800[] = {w_85466, h4_85467, f3_85497, dpr2_85509}; invoke(t211799, NM(160), SITE(131679), t211800, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3130), SITE(131680))) || !truthy(element(get(get(self, NM(295), SITE(131681)), NM(117), SITE(131682)), 0.0))) || jumped_85475)) {
(void)({ const Value t211801 = get(self, NM(295), SITE(131683)); ({ const Value t211802[] = {({ Obj* t211803 = object(3); copyInto(t211803, st4_85465); t211803->put(NM(11), Value(4.5)); t211803->put(NM(171), get(open__85502, NM(171), SITE(131684))); Value{t211803}; }), yaw_85498, dt_85474}; invoke(t211801, NM(376), SITE(131685), t211802, uint32_t(3)); }); });
}
if (truthy(({ const Value t211804 = get(st4_85465, NM(768), SITE(131686)); !truthy(t211804) ? t211804 : get(st4_85465, NM(910), SITE(131687)); }))) {
(void)({ const Value t211805 = get(self, NM(1740), SITE(131688)); ({ const Value t211806[] = {get(get(st4_85465, NM(910), SITE(131689)), NM(179), SITE(131690)), get(get(st4_85465, NM(910), SITE(131691)), NM(2106), SITE(131692))}; invoke(t211805, NM(910), SITE(131693), t211806, uint32_t(2)); }); });
}
if (truthy(get(st4_85465, NM(502), SITE(131694)))) {
(void)({ const Value t211807 = self; ({ const Value t211808[] = {get(st4_85465, NM(502), SITE(131695))}; invoke(t211807, NM(3131), SITE(131696), t211808, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_85465, NM(479), SITE(131697)))) {
(void)({ const Value t211809 = sc_85507; ({ const Value t211810[] = {Value((truthy(({ const bool t211811 = jumped_85475; t211811 ? Value(t211811) : get(self, NM(3130), SITE(131698)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3130), SITE(131699))) ? 11.0 : 5.0))}; invoke(t211809, NM(376), SITE(131700), t211810, uint32_t(3)); }); });
}
}
(void)({ const Value t211812 = null; set(gl_85469, NM(919), t211812, SITE(131701)); t211812; });
(void)({ const Value t211813 = get(self, NM(295), SITE(131702)); ({ const Value t211814[] = {gl_85469, get(sc_85507, NM(1302), SITE(131703)), get(st4_85465, NM(502), SITE(131704))}; invoke(t211813, NM(2305), SITE(131705), t211814, uint32_t(3)); }); });
(void)({ const Value t211815 = g_85470; ({ const Value t211816[] = {Value(0.0), Value(0.0), Value(PW2_85510), Value(PH2_85511)}; invoke(t211815, NM(3026), SITE(131706), t211816, uint32_t(4)); }); });
if (jumped_85475) {
{
(void)({ const Value t211818 = ({ const Value t211817 = global(NM(1009), SITE(131707)); invoke(t211817, NM(919), SITE(131708), nullptr, uint32_t(0)); }); set(self, NM(80), t211818, SITE(131709)); t211818; });
(void)({ const bool t211819 = true; set(self, NM(3130), Value(t211819), SITE(131710)); t211819; });
}
}
if (truthy(({ const bool t211829 = !truthy(get(st4_85465, NM(502), SITE(131711))); !t211829 ? Value(t211829) : ({ const bool t211828 = !truthy(({ const Value t211820 = sc_85507; ({ const Value t211821[] = {s2_85468, Value((truthy(get(self, NM(3130), SITE(131712))) ? 700.0 : 40.0))}; invoke(t211820, NM(1656), SITE(131713), t211821, uint32_t(2)); }); })); t211828 ? Value(t211828) : ({ Value t211823; t211823 = ({ const Value t211824 = get(self, NM(299), SITE(131714)); if (t211824.none()) goto L211822; ({ const Value t211825[] = {s2_85468, Value(({ Value t211827 = ({ const Value t211826 = global(NM(1009), SITE(131715)); invoke(t211826, NM(919), SITE(131716), nullptr, uint32_t(0)); }); (num(t211827) - num(get(self, NM(80), SITE(131717)))); }))}; invoke(t211824, NM(1567), SITE(131718), t211825, uint32_t(2)); }); }); L211822: t211823; }); }); }))) {
return null;
}
if (truthy(({ const Value t211836 = ({ const Value t211833 = ({ const Value t211830 = get(self, NM(3130), SITE(131719)); !truthy(t211830) ? t211830 : Value(!truthy(get(st4_85465, NM(502), SITE(131720)))); }); !truthy(t211833) ? t211833 : Value(!truthy(({ const Value t211831 = sc_85507; ({ const Value t211832[] = {s2_85468}; invoke(t211831, NM(838), SITE(131721), t211832, uint32_t(1)); }); }))); }); !truthy(t211836) ? t211836 : Value((({ Value t211835 = ({ const Value t211834 = global(NM(1009), SITE(131722)); invoke(t211834, NM(919), SITE(131723), nullptr, uint32_t(0)); }); (num(t211835) - num(get(self, NM(80), SITE(131724)))); }) < 5000.0)); }))) {
return null;
}
(void)({ const bool t211837 = false; set(self, NM(3130), Value(t211837), SITE(131725)); t211837; });
Value hor_85512 = ({ const Value t211838[] = {get(L2_85500, NM(246), SITE(131726))}; call(G.unit2_3854, undefined, t211838, uint32_t(1)); }); double F6_85513 = ((2.0 * num(f3_85497)) / num(w_85466)); Value roll4_85514 = ({ Value t211842 = ({ Value t211841 = ({ const Value t211839 = get(st4_85465, NM(521), SITE(131727)); truthy(t211839) ? t211839 : Value(0.0); }); add(t211841, Value((truthy(({ const bool t211840 = in__85478; !t211840 ? Value(t211840) : get(st4_85465, NM(768), SITE(131730)); })) ? (num(get(get(self, NM(959), SITE(131728)), NM(521), SITE(131729))) * 0.5) : 0.0))); }); add(t211842, (truthy(J4_85491) ? get(J4_85491, NM(521), SITE(131731)) : Value(0.0))); }); Value view10_85515 = ({ const Value t211843[] = {made(SHAPE(2017), {yaw_85498, pitch_85495, roll4_85514, Value(F6_85513), Value((num(w_85466) / num(h4_85467))), Value((1.0 - ((2.0 * hy2_85496) / num(h4_85467)))), Value((in__85478 ? 0.15 : 0.5))})}; call(G.lens2_6196, undefined, t211843, uint32_t(1)); }); double yh_85516 = (hy2_85496 + (std::tan(num(pitch_85495)) * num(f3_85497))); Value sunAz_85517 = get(get(get(K_85499, NM(295), SITE(131732)), NM(230), SITE(131733)), NM(301), SITE(131734)); Value white1_85518 = ({ const Value t211844[] = {({ const Value t211845 = L2_85500; ({ const Value t211846[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t211845, NM(237), SITE(131735), t211846, uint32_t(1)); }); })}; call(G.unit2_3854, undefined, t211844, uint32_t(1)); }); Value M7_85519 = ({ const Value t211847[] = {get(W8_85472, NM(63), SITE(131736))}; call(G.marksOf_50, undefined, t211847, uint32_t(1)); }); Value road6_85520 = get(({ const Value t211848 = W8_85472; ({ const Value t211849[] = {s2_85468, get(st4_85465, NM(104), SITE(131737))}; invoke(t211848, NM(6), SITE(131738), t211849, uint32_t(2)); }); }), NM(391), SITE(131739)); Value kind3_85521 = (equal(road6_85520, TX(167)) ? TX(167) : (equal(road6_85520, TX(40)) ? TX(40) : TX(4))); Value dash_85522 = element(M7_85519, kind3_85521); double glowK_85523 = ({ double t211853 = (num(get(L2_85500, NM(1307), SITE(131740))) * 0.9); (t211853 + ({ double t211852 = (0.25 * num(({ const Value t211850 = get(L2_85500, NM(254), SITE(131741)); truthy(t211850) ? t211850 : Value(0.0); }))); (t211852 * (1.0 - num(({ const Value t211851[] = {get(K_85499, NM(297), SITE(131742)), Value(12.0), Value(40.0)}; call(G.ease_28, undefined, t211851, uint32_t(3)); })))); })); });
(void)({ const double t211854 = 0.0; set(gl_85469, NM(2375), Value(t211854), SITE(131743)); t211854; });
(void)({ const Value t211855 = null; set(gl_85469, NM(919), t211855, SITE(131744)); t211855; });
if (truthy(get(st4_85465, NM(768), SITE(131745)))) {
{
(void)({ const bool t211856 = (cock_85476 || (hood_85477 && !truthy(hd_85479))); set(self, NM(3120), Value(t211856), SITE(131746)); t211856; });
(void)({ const Value t211857 = self; ({ const Value t211858[] = {TX(12929), Value(function(w14604, "", 0, {K_85499, s2_85468, st4_85465, self}, 2))}; invoke(t211857, NM(273), SITE(131747), t211858, uint32_t(2)); }); });
}
} else {
(void)({ const double t211859 = 0.0; set(get(get(self, NM(959), SITE(131748)), NM(168), SITE(131749)), NM(7), Value(t211859), SITE(131750)); t211859; });
}
(void)({ const Value t211860 = get(self, NM(230), SITE(131751)); ({ const Value t211861[] = {self, K_85499, L2_85500, s2_85468, ({ const Value t211862 = get(K_85499, NM(106), SITE(131752)); truthy(t211862) ? t211862 : get(here3_85501, NM(217), SITE(131753)); })}; invoke(t211860, NM(70), SITE(131754), t211861, uint32_t(5)); }); });
Value lamps3_85524 = ({ const Value t211863 = self; ({ const Value t211864[] = {K_85499, s2_85468, st4_85465, dt_85474, made(SHAPE(2018), {me_85482, side7_85481, Value(gr_85486)})}; invoke(t211863, NM(3133), SITE(131755), t211864, uint32_t(5)); }); });
(void)({ const Value t211865 = g_85470; ({ const Value t211866[] = {Value(0.0), Value(0.0), Value(PW2_85510), Value(PH2_85511)}; invoke(t211865, NM(3026), SITE(131756), t211866, uint32_t(4)); }); });
(void)({ const Value t211883 = ({ Obj* t211867 = object(17); t211867->put(NM(296), view10_85515); t211867->put(NM(190), ({ const Value t211868 = self; ({ const Value t211869[] = {L2_85500}; invoke(t211868, NM(3134), SITE(131757), t211869, uint32_t(1)); }); })); t211867->put(NM(3135), ({ const Value t211870 = self; ({ const Value t211871[] = {K_85499, L2_85500, here3_85501}; invoke(t211870, NM(868), SITE(131758), t211871, uint32_t(3)); }); })); t211867->put(NM(343), ({ Arr* t211872 = array(2); spread(t211872, hor_85512); t211872->push(Value(Jmax(30.0, num(visible_85505)))); Value{t211872}; })); t211867->put(NM(3078), ({ Arr* t211873 = array(2); spread(t211873, ({ const Value t211874[] = {({ const Value t211875 = get(L2_85500, NM(288), SITE(131759)); truthy(t211875) ? t211875 : get(L2_85500, NM(246), SITE(131760)); })}; call(G.unit2_3854, undefined, t211874, uint32_t(1)); })); t211873->push(Value((0.55 * num(get(L2_85500, NM(231), SITE(131761)))))); Value{t211873}; })); t211867->put(NM(288), listed({Value(std::sin(num(sunAz_85517))), Value((-std::cos(num(sunAz_85517)))), Value(glowK_85523), Value(0.0)})); t211867->put(NM(105), time_85473); t211867->put(NM(220), (truthy(get(W8_85472, NM(71), SITE(131769))) ? listed({Value((0.62 * num(({ const Value t211876[] = {get(L2_85500, NM(189), SITE(131762)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t211876, uint32_t(3)); })))), Value(((num(get(get(W8_85472, NM(71), SITE(131763)), NM(64), SITE(131764))) - 40.0) - num(s2_85468))), Value((num(({ Value t211877 = get(get(W8_85472, NM(71), SITE(131765)), NM(64), SITE(131766)); add(t211877, get(get(W8_85472, NM(71), SITE(131767)), NM(65), SITE(131768))); })) - num(s2_85468)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t211867->put(NM(3081), white1_85518); t211867->put(NM(295), ({ const Value t211878[] = {({ const Value t211879 = L2_85500; ({ const Value t211880[] = {Value(0.0), Value(5.0)}; invoke(t211879, NM(295), SITE(131770), t211880, uint32_t(2)); }); })}; call(G.unit2_3854, undefined, t211878, uint32_t(1)); })); t211867->put(NM(38), ({ const Value t211881[] = {get(L2_85500, NM(38), SITE(131771))}; call(G.unit2_3854, undefined, t211881, uint32_t(1)); })); t211867->put(NM(215), ({ const Value t211882[] = {get(L2_85500, NM(215), SITE(131772))}; call(G.unit2_3854, undefined, t211882, uint32_t(1)); })); t211867->put(NM(248), Value(1.0)); t211867->put(NM(3077), Value(1.0)); t211867->put(NM(1736), Value(1.0)); copyInto(t211867, get(get(self, NM(230), SITE(131773)), NM(3099), SITE(131774))); copyInto(t211867, lamps3_85524); Value{t211867}; }); set(gl_85469, NM(3080), t211883, SITE(131775)); t211883; });
(void)({ const Value t211884 = null; set(gl_85469, NM(919), t211884, SITE(131776)); t211884; });
(void)({ Value t211886 = get(gl_85469, NM(3080), SITE(131779)); ({ const Value t211885 = get(get(gl_85469, NM(3080), SITE(131777)), NM(190), SITE(131778)); set(t211886, NM(3076), t211885, SITE(131780)); t211885; }); });
(void)({ const Value t211887 = get(self, NM(97), SITE(131781)); set(gl_85469, NM(2367), t211887, SITE(131782)); t211887; });
{
Value t_85544 = ({ const bool t211888 = hood_85477; !t211888 ? Value(t211888) : get(gl_85469, NM(3136), SITE(131783)); }); Value on13_85545 = ({ const Value t211891 = ({ const Value t211890 = t_85544; !truthy(t211890) ? t211890 : Value((({ Value t211889 = get(self, NM(97), SITE(131784)); (num(t211889) - num(get(t_85544, NM(6), SITE(131785)))); }) < 4.0)); }); !truthy(t211891) ? t211891 : Value(!truthy(get(self, NM(299), SITE(131786)))); });
(void)({ const Value t211892 = (truthy(on13_85545) ? listed({Value(1.0), Value((1.0 - ((yh_85516 - (0.004 * num(h4_85467))) / num(h4_85467)))), Value(Jmax(0.0, std::log2((PW2_85510 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_3860); set(self, NM(3137), t211892, SITE(131787)); t211892; });
if (truthy(on13_85545)) {
(void)({ const Value t211893 = gl_85469; ({ const Value t211894[] = {t_85544, Value(5.0)}; invoke(t211893, NM(899), SITE(131788), t211894, uint32_t(2)); }); });
}
}
(void)({ Value t211896; t211896 = ({ const Value t211897 = get(self, NM(299), SITE(131789)); if (t211897.none()) goto L211895; ({ const Value t211898[] = {get(gl_85469, NM(3080), SITE(131790)), K_85499, st4_85465, s2_85468}; invoke(t211897, NM(241), SITE(131791), t211898, uint32_t(4)); }); }); L211895: t211896; });
(void)({ const Value t211899 = g_85470; ({ Arr* t211900 = array(2); spread(t211900, hor_85512); t211900->push(Value(1.0)); const Value t211900r = invoke(t211899, NM(3104), SITE(131792), t211900->a, uint32_t(t211900->n)); keep(t211900); t211900r; }); });
(void)({ const Value t211901 = g_85470; ({ const Value t211902[] = {get(g_85470, NM(3027), SITE(131793))}; invoke(t211901, NM(3029), SITE(131794), t211902, uint32_t(1)); }); });
(void)({ const Value t211903 = g_85470; ({ const Value t211904[] = {Value(true)}; invoke(t211903, NM(1713), SITE(131795), t211904, uint32_t(1)); }); });
(void)({ const Value t211905 = g_85470; ({ const Value t211906[] = {Value(0.0)}; invoke(t211905, NM(3138), SITE(131796), t211906, uint32_t(1)); }); });
(void)({ const Value t211907 = g_85470; ({ const Value t211908[] = {Value(({ double t211910 = ({ Value t211909 = get(g_85470, NM(3109), SITE(131797)); double(i32(num(t211909)) | i32(num(get(g_85470, NM(3110), SITE(131798))))); }); double(i32(t211910) | i32(num(get(g_85470, NM(3139), SITE(131799))))); }))}; invoke(t211907, NM(161), SITE(131800), t211908, uint32_t(1)); }); });
(void)({ const Value t211911 = get(self, NM(295), SITE(131801)); ({ const Value t211912[] = {gl_85469, made(SHAPE(2019), {yaw_85498, f3_85497, w_85466, h4_85467, Value(yh_85516), roll4_85514, Value((1.0 - ((2.0 * hy2_85496) / num(h4_85467)))), hor_85512, Value((1.0 - num(({ const Value t211913[] = {visible_85505, Value(5000.0), Value(16000.0)}; call(G.ease_28, undefined, t211913, uint32_t(3)); })))), time_85473, get(L2_85500, NM(189), SITE(131802))})}; invoke(t211911, NM(279), SITE(131803), t211912, uint32_t(2)); }); });
(void)({ const Value t211914 = g_85470; ({ const Value t211915[] = {get(g_85470, NM(1711), SITE(131804))}; invoke(t211914, NM(1712), SITE(131805), t211915, uint32_t(1)); }); });
(void)({ const Value t211916 = g_85470; ({ const Value t211917[] = {get(g_85470, NM(3040), SITE(131806)), get(g_85470, NM(3041), SITE(131807))}; invoke(t211916, NM(3086), SITE(131808), t211917, uint32_t(2)); }); });
Value buried_85525 = ({ const Value t211919 = ({ const Value t211918 = get(K_85499, NM(106), SITE(131809)); !truthy(t211918) ? t211918 : get(here3_85501, NM(432), SITE(131810)); }); !truthy(t211919) ? t211919 : Value(((num(get(get(here3_85501, NM(432), SITE(131811)), NM(65), SITE(131812))) - num(s2_85468)) > 700.0)); });
(void)({ const Value t211920 = g_85470; ({ const Value t211921[] = {get(g_85470, NM(3030), SITE(131813))}; invoke(t211920, NM(1712), SITE(131814), t211921, uint32_t(1)); }); });
(void)({ const Value t211922 = g_85470; ({ const Value t211923[] = {get(g_85470, NM(3101), SITE(131815))}; invoke(t211922, NM(3102), SITE(131816), t211923, uint32_t(1)); }); });
(void)({ const Value t211924 = g_85470; ({ const Value t211925[] = {get(g_85470, NM(1711), SITE(131817))}; invoke(t211924, NM(3029), SITE(131818), t211925, uint32_t(1)); }); });
Value O2_85526 = Value(function(w14605, "O2", 1, {ex_85492, ey_85493, ez_85494}, 2));
(void)({ const Value t211926 = gl_85469; ({ const Value t211927[] = {TX(1745), made(SHAPE(2020), {view10_85515})}; invoke(t211926, NM(573), SITE(131819), t211927, uint32_t(2)); }); });
Value near13_85527 = ({ const Value t211932 = ({ const Value t211930 = ({ Arr* t211928 = array(1); spread(t211928, ({ const Value t211929 = get(sc_85507, NM(183), SITE(131820)); invoke(t211929, NM(1277), SITE(131821), nullptr, uint32_t(0)); })); Value{t211928}; }); ({ const Value t211931[] = {Value(function(w14606, "", 1, {s2_85468, back4_85480}, 2))}; invoke(t211930, NM(4), SITE(131822), t211931, uint32_t(1)); }); }); ({ const Value t211933[] = {Value(function(w14607, "", 2, {}, 2))}; invoke(t211932, NM(21), SITE(131823), t211933, uint32_t(1)); }); }); Value wide4_85528 = Value(array()); Value once3_85529 = ({ const Value t211934 = get(sc_85507, NM(1254), SITE(131824)); truthy(t211934) ? t211934 : get(st4_85465, NM(502), SITE(131825)); });
for (Walk t211935(({ const Value t211936 = get(sc_85507, NM(183), SITE(131826)); invoke(t211936, NM(1277), SITE(131827), nullptr, uint32_t(0)); })); t211935.next();) { Value q2_85550 = t211935.now();
(void)({ const double t211937 = 1.0; set(q2_85550, NM(1736), Value(t211937), SITE(131828)); t211937; });
}
for (Walk t211938(({ const Value t211939 = get(sc_85507, NM(271), SITE(131829)); invoke(t211939, NM(1277), SITE(131830), nullptr, uint32_t(0)); })); t211938.next();) { Value q2_85551 = t211938.now();
{
bool all6_85552 = true;
{ double k_85554 = 0.0;
for (; ({ double t211942 = k_85554; (t211942 < ({ double t211941 = G.DEEP3_3354; (t211941 / G.PIECE_3352); })); }); (k_85554 = (k_85554 + 1.0))) {
if ((!truthy(({ const Value t211943 = get(sc_85507, NM(183), SITE(131831)); ({ const Value t211944[] = {Value(({ double t211947 = ({ double t211946 = ({ Value t211945 = get(q2_85551, NM(117), SITE(131832)); (num(t211945) * G.DEEP3_3354); }); (t211946 / G.PIECE_3352); }); (t211947 + k_85554); }))}; invoke(t211943, NM(10), SITE(131833), t211944, uint32_t(1)); }); })) && ({ double t211952 = ({ double t211951 = (({ double t211950 = ({ double t211949 = ({ Value t211948 = get(q2_85551, NM(117), SITE(131834)); (num(t211948) * G.DEEP3_3354); }); (t211949 / G.PIECE_3352); }); (t211950 + k_85554); }) + 1.0); (t211951 * G.PIECE_3352); }); (t211952 > (num(s2_85468) - 40.0)); }))) {
(void)(all6_85552 = false);
}
} }
(void)({ const Value t211954 = q2_85551; Value t211953 = get(t211954, NM(1185), SITE(131835)); if (t211953.none()) { t211953 = (truthy(once3_85529) ? Value((-9.0)) : time_85473); set(t211954, NM(1185), t211953, SITE(131836)); } t211953; });
if (all6_85552) {
(void)({ const Value t211956 = q2_85551; Value t211955 = get(t211956, NM(908), SITE(131837)); if (t211955.none()) { t211955 = (truthy(once3_85529) ? Value((-9.0)) : time_85473); set(t211956, NM(908), t211955, SITE(131838)); } t211955; });
} else {
if ((({ Value t211957 = get(q2_85551, NM(908), SITE(131839)); !equal(t211957, ({ 0.0; undefined; })); }) && !truthy(get(q2_85551, NM(365), SITE(131840))))) {
{
(void)({ const Value t211958 = ({ 0.0; undefined; }); set(q2_85551, NM(908), t211958, SITE(131841)); t211958; });
(void)({ const double t211959 = (-9.0); set(q2_85551, NM(1185), Value(t211959), SITE(131842)); t211959; });
}
}
}
Value f4_85553 = (({ Value t211961 = get(q2_85551, NM(908), SITE(131844)); equal(t211961, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t211960[] = {Value(((num(time_85473) - num(get(q2_85551, NM(908), SITE(131843)))) / 1.2))}; call(G.clamp_25, undefined, t211960, uint32_t(1)); }));
if (less(f4_85553, Value(1.0), 3)) {
{
if (truthy(get(q2_85551, NM(365), SITE(131845)))) {
(void)({ const Value t211962 = get(sc_85507, NM(271), SITE(131846)); ({ const Value t211963[] = {get(q2_85551, NM(117), SITE(131847))}; invoke(t211962, NM(476), SITE(131848), t211963, uint32_t(1)); }); });
}
continue;
}
}
{ double k_85555 = 0.0;
for (; ({ double t211966 = k_85555; (t211966 < ({ double t211965 = G.DEEP3_3354; (t211965 / G.PIECE_3352); })); }); (k_85555 = (k_85555 + 1.0))) {
{
Value n3_85556 = ({ const Value t211967 = get(sc_85507, NM(183), SITE(131849)); ({ const Value t211968[] = {Value(({ double t211971 = ({ double t211970 = ({ Value t211969 = get(q2_85551, NM(117), SITE(131850)); (num(t211969) * G.DEEP3_3354); }); (t211970 / G.PIECE_3352); }); (t211971 + k_85555); }))}; invoke(t211967, NM(159), SITE(131851), t211968, uint32_t(1)); }); });
if (truthy(n3_85556)) {
(void)({ const Value t211972 = f4_85553; set(n3_85556, NM(1736), t211972, SITE(131852)); t211972; });
}
}
} }
(void)({ const Value t211975 = (less(f4_85553, Value(0.0), 1) ? Value((-num(f4_85553))) : (({ Value t211974 = get(q2_85551, NM(908), SITE(131854)); !equal(t211974, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t211973[] = {Value(((num(time_85473) - num(get(q2_85551, NM(1185), SITE(131853)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp_25, undefined, t211973, uint32_t(3)); }))); set(q2_85551, NM(1736), t211975, SITE(131855)); t211975; });
(void)({ const Value t211976 = wide4_85528; ({ const Value t211977[] = {q2_85551}; invoke(t211976, NM(5), SITE(131856), t211977, uint32_t(1)); }); });
}
}
(void)({ const bool t211978 = false; set(sc_85507, NM(1254), Value(t211978), SITE(131857)); t211978; });
Value wood4_85530 = ({ const Value t211983 = ({ const Value t211981 = ({ Arr* t211979 = array(1); spread(t211979, ({ const Value t211980 = get(sc_85507, NM(596), SITE(131858)); invoke(t211980, NM(1277), SITE(131859), nullptr, uint32_t(0)); })); Value{t211979}; }); ({ const Value t211982[] = {Value(function(w14608, "", 1, {s2_85468, back4_85480}, 2))}; invoke(t211981, NM(4), SITE(131860), t211982, uint32_t(1)); }); }); ({ const Value t211984[] = {Value(function(w14609, "", 2, {}, 2))}; invoke(t211983, NM(21), SITE(131861), t211984, uint32_t(1)); }); });
{ Value i_85560 = lengthOf(near13_85527, SITE(131862));
for (; truthy(({ const double t211986 = num(i_85560); i_85560 = Value((t211986 - 1.0)); t211986; })); ) {
{
Value q2_85561 = element(near13_85527, i_85560);
(void)({ const Value t211987 = gl_85469; ({ const Value t211988[] = {TX(2422), f14605(q2_85561, ex_85492, ey_85493, ez_85494)}; invoke(t211987, NM(162), SITE(131863), t211988, uint32_t(2)); }); });
(void)({ const Value t211989 = gl_85469; ({ const Value t211990[] = {TX(2420), get(q2_85561, NM(1736), SITE(131864))}; invoke(t211989, NM(162), SITE(131865), t211990, uint32_t(2)); }); });
(void)({ const Value t211991 = gl_85469; ({ const Value t211992[] = {get(q2_85561, NM(63), SITE(131866))}; invoke(t211991, NM(279), SITE(131867), t211992, uint32_t(1)); }); });
for (Walk t211993(get(q2_85561, NM(419), SITE(131868))); t211993.next();) { Value i2_85562 = t211993.now();
if (truthy(({ Value t211995; t211995 = ({ const Value t211996 = i2_85562; if (t211996.none()) goto L211994; get(t211996, NM(221), SITE(131869)); }); L211994: t211995; }))) {
(void)({ const Value t211997 = gl_85469; ({ const Value t211998[] = {get(i2_85562, NM(221), SITE(131870))}; invoke(t211997, NM(279), SITE(131871), t211998, uint32_t(1)); }); });
}
}
}
} }
for (Walk t211999(wide4_85528); t211999.next();) { Value q2_85563 = t211999.now();
{
(void)({ const Value t212000 = gl_85469; ({ const Value t212001[] = {TX(2422), f14605(q2_85563, ex_85492, ey_85493, ez_85494)}; invoke(t212000, NM(162), SITE(131872), t212001, uint32_t(2)); }); });
(void)({ const Value t212002 = gl_85469; ({ const Value t212003[] = {TX(2420), get(q2_85563, NM(1736), SITE(131873))}; invoke(t212002, NM(162), SITE(131874), t212003, uint32_t(2)); }); });
(void)({ const Value t212004 = gl_85469; ({ const Value t212005[] = {get(q2_85563, NM(63), SITE(131875))}; invoke(t212004, NM(279), SITE(131876), t212005, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(299), SITE(131877)))) {
(void)({ const Value t212006 = self; ({ const Value t212007[] = {TX(1559), Value(function(w14610, "", 0, {st4_85465, s2_85468, time_85473, self}, 2))}; invoke(t212006, NM(273), SITE(131878), t212007, uint32_t(2)); }); });
}
if (truthy(({ const bool t212010 = (!truthy(get(W8_85472, NM(71), SITE(131879))) && !truthy(get(self, NM(299), SITE(131880)))); !t212010 ? Value(t212010) : ({ const Value t212008 = self; ({ const Value t212009[] = {TX(12930), Value(function(w14611, "", 0, {K_85499, s2_85468, time_85473, self}, 2))}; invoke(t212008, NM(273), SITE(131881), t212009, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t212011 = gl_85469; ({ const Value t212012[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t212011, NM(162), SITE(131882), t212012, uint32_t(2)); }); });
(void)({ const Value t212013 = gl_85469; ({ const Value t212014[] = {TX(2420), Value(1.0)}; invoke(t212013, NM(162), SITE(131883), t212014, uint32_t(2)); }); });
(void)({ const Value t212015 = gl_85469; ({ const Value t212016[] = {TX(1745), get(get(get(self, NM(3111), SITE(131884)), NM(154), SITE(131885)), NM(166), SITE(131886)), Value((num(get(get(get(self, NM(3111), SITE(131887)), NM(154), SITE(131888)), NM(97), SITE(131889))) * 6.0))}; invoke(t212015, NM(768), SITE(131890), t212016, uint32_t(3)); }); });
}
}
(void)({ const Value t212017 = gl_85469; ({ const Value t212018[] = {TX(2631), made(SHAPE(2021), {({ Value t212020 = G.NAMED_3855; element(t212020, (equal(kind3_85521, TX(40)) ? ({ const Value t212019 = get(M7_85519, NM(1285), SITE(131891)); truthy(t212019) ? t212019 : get(M7_85519, NM(528), SITE(131892)); }) : get(M7_85519, NM(528), SITE(131893)))); }), ({ Value t212024 = G.NAMED_3855; element(t212024, ({ const Value t212023 = ({ const Value t212022 = ({ const bool t212021 = equal(kind3_85521, TX(40)); !t212021 ? Value(t212021) : get(M7_85519, NM(1285), SITE(131894)); }); truthy(t212022) ? t212022 : get(M7_85519, NM(958), SITE(131895)); }); truthy(t212023) ? t212023 : get(M7_85519, NM(528), SITE(131896)); })); }), Value((truthy(get(M7_85519, NM(1284), SITE(131897))) ? 1.0 : 0.0)), ({ Value t212025 = G.NAMED_3855; element(t212025, get(M7_85519, NM(172), SITE(131898))); }), listed({element(dash_85522, 0.0), element(dash_85522, 1.0), element(dash_85522, 0.0), element(dash_85522, 1.0)}), wet__85506, Value((num(tar__85504) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t212017, NM(573), SITE(131899), t212018, uint32_t(2)); }); });
for (Walk t212026(({ Arr* t212027 = array(2); spread(t212027, near13_85527); spread(t212027, wide4_85528); Value{t212027}; })); t212026.next();) { Value q2_85564 = t212026.now();
{
(void)({ const Value t212028 = gl_85469; ({ const Value t212029[] = {TX(2422), f14605(q2_85564, ex_85492, ey_85493, ez_85494)}; invoke(t212028, NM(162), SITE(131900), t212029, uint32_t(2)); }); });
(void)({ const Value t212030 = gl_85469; ({ const Value t212031[] = {TX(2420), get(q2_85564, NM(1736), SITE(131901))}; invoke(t212030, NM(162), SITE(131902), t212031, uint32_t(2)); }); });
if (truthy(get(q2_85564, NM(391), SITE(131903)))) {
(void)({ const Value t212032 = gl_85469; ({ const Value t212033[] = {get(q2_85564, NM(391), SITE(131904))}; invoke(t212032, NM(279), SITE(131905), t212033, uint32_t(1)); }); });
}
}
}
(void)({ const Value t212034 = g_85470; ({ const Value t212035[] = {get(g_85470, NM(1711), SITE(131906))}; invoke(t212034, NM(1712), SITE(131907), t212035, uint32_t(1)); }); });
{
double cover3_85565 = (1.0 - (0.9 * num(({ const Value t212036[] = {Value(((num(tar__85504) * 1.4) - 0.2))}; call(G.clamp_25, undefined, t212036, uint32_t(1)); }))));
if ((cover3_85565 > 0.1)) {
{
(void)({ const Value t212037 = g_85470; ({ const Value t212038[] = {get(g_85470, NM(3144), SITE(131908)), get(g_85470, NM(3145), SITE(131909)), get(g_85470, NM(3042), SITE(131910)), get(g_85470, NM(3040), SITE(131911))}; invoke(t212037, NM(3043), SITE(131912), t212038, uint32_t(4)); }); });
(void)({ const Value t212039 = g_85470; ({ const Value t212040[] = {Value(false)}; invoke(t212039, NM(1713), SITE(131913), t212040, uint32_t(1)); }); });
(void)({ const Value t212041 = g_85470; ({ const Value t212042[] = {get(g_85470, NM(3146), SITE(131914))}; invoke(t212041, NM(1712), SITE(131915), t212042, uint32_t(1)); }); });
(void)({ const Value t212043 = g_85470; ({ const Value t212044[] = {Value((-1.0)), Value((-2.0))}; invoke(t212043, NM(3147), SITE(131916), t212044, uint32_t(2)); }); });
double run9_85566 = (num(({ const Value t212045 = get(st4_85465, NM(150), SITE(131917)); truthy(t212045) ? t212045 : Value(0.0); })) * 0.01);
(void)({ const Value t212046 = gl_85469; ({ const Value t212047[] = {TX(8290), made(SHAPE(2022), {listed({Value((1.0 / (num(f3_85497) * num(dpr2_85509)))), Value((std::sin(num(get(me_85482, NM(75), SITE(131918)))) * run9_85566)), Value(((-std::cos(num(get(me_85482, NM(75), SITE(131919))))) * run9_85566)), Value((3.912 / Jmax(30.0, num(visible_85505))))}), Value(cover3_85565)})}; invoke(t212046, NM(573), SITE(131920), t212047, uint32_t(2)); }); });
for (Walk t212048(near13_85527); t212048.next();) { Value q2_85567 = t212048.now();
if (truthy(({ const Value t212050 = get(q2_85567, NM(2290), SITE(131921)); !truthy(t212050) ? t212050 : Value(({ Value t212049 = get(q2_85567, NM(64), SITE(131922)); less(t212049, add(s2_85468, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t212051 = gl_85469; ({ const Value t212052[] = {TX(2422), f14605(q2_85567, ex_85492, ey_85493, ez_85494)}; invoke(t212051, NM(162), SITE(131923), t212052, uint32_t(2)); }); });
(void)({ const Value t212053 = gl_85469; ({ const Value t212054[] = {get(q2_85567, NM(2290), SITE(131924))}; invoke(t212053, NM(279), SITE(131925), t212054, uint32_t(1)); }); });
}
}
}
(void)({ const Value t212055 = g_85470; ({ const Value t212056[] = {get(g_85470, NM(3146), SITE(131926))}; invoke(t212055, NM(3029), SITE(131927), t212056, uint32_t(1)); }); });
(void)({ const Value t212057 = g_85470; ({ const Value t212058[] = {Value(true)}; invoke(t212057, NM(1713), SITE(131928), t212058, uint32_t(1)); }); });
(void)({ const Value t212059 = g_85470; ({ const Value t212060[] = {get(g_85470, NM(3040), SITE(131929)), get(g_85470, NM(3041), SITE(131930))}; invoke(t212059, NM(3086), SITE(131931), t212060, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_85472, NM(71), SITE(131932)))) {
{
(void)f3985(self, st4_85465);
(void)f3990(self, st4_85465);
}
}
for (Walk t212061(({ const Value t212063 = get(st4_85465, NM(3149), SITE(131933)); truthy(t212063) ? t212063 : Value(array()); })); t212061.next();) { const Value t212062 = listOf(t212061.now()); Value w2_85568 = element(t212062, 0.0); Value q2_85569 = element(t212062, 1.0);
(void)({ const Value t212064 = w2_85568; ({ const Value t212065[] = {self, q2_85569, L2_85500, Value((((num(s2_85468) - num(get(q2_85569, NM(6), SITE(131934)))) - num(back4_85480)) - 3.0))}; invoke(t212064, NM(992), SITE(131935), t212065, uint32_t(4)); }); });
}
(void)({ const Value t212066 = self; ({ const Value t212067[] = {near13_85527, (truthy(buried_85525) ? Value(array()) : ({ const Value t212070 = ({ Arr* t212068 = array(1); spread(t212068, ({ const Value t212069 = get(sc_85507, NM(312), SITE(131936)); invoke(t212069, NM(1277), SITE(131937), nullptr, uint32_t(0)); })); Value{t212068}; }); ({ const Value t212071[] = {Value(function(w14612, "", 1, {s2_85468}, 2))}; invoke(t212070, NM(4), SITE(131938), t212071, uint32_t(1)); }); })), K_85499, L2_85500, lit6_85508, O2_85526, Value((G.SEE2_3353 * 0.98)), get(self, NM(299), SITE(131939))}; invoke(t212066, NM(956), SITE(131940), t212067, uint32_t(8)); }); });
if (truthy(get(st4_85465, NM(768), SITE(131941)))) {
(void)({ const Value t212072 = self; ({ const Value t212073[] = {TX(12931), Value(function(w14613, "", 0, {K_85499, L2_85500, self}, 2))}; invoke(t212072, NM(273), SITE(131942), t212073, uint32_t(2)); }); });
}
for (Walk t212074(({ const Value t212076 = get(st4_85465, NM(3149), SITE(131943)); truthy(t212076) ? t212076 : Value(array()); })); t212074.next();) { const Value t212075 = listOf(t212074.now()); Value w2_85571 = element(t212075, 0.0); Value q2_85572 = element(t212075, 1.0);
(void)({ const Value t212077 = w2_85571; ({ const Value t212078[] = {self, q2_85572}; invoke(t212077, NM(2775), SITE(131944), t212078, uint32_t(2)); }); });
}
(void)({ const Value t212079 = g_85470; ({ const Value t212080[] = {get(g_85470, NM(1711), SITE(131945))}; invoke(t212079, NM(1712), SITE(131946), t212080, uint32_t(1)); }); });
(void)({ const Value t212081 = Value(array()); set(self, NM(441), t212081, SITE(131947)); t212081; });
{
Value on13_85573 = ({ const Value t212082[] = {get(L2_85500, NM(189), SITE(131948)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t212082, uint32_t(3)); });
if (less(on13_85573, Value(0.02), 1)) {
{
for (Walk t212083(near13_85527); t212083.next();) { Value q2_85574 = t212083.now();
if (((num(get(q2_85574, NM(64), SITE(131949))) - num(s2_85468)) < 260.0)) {
{
for (Walk t212084(get(q2_85574, NM(226), SITE(131950))); t212084.next();) { Value l_85575 = t212084.now();
if (truthy(get(l_85575, NM(1649), SITE(131951)))) {
(void)({ const Value t212085 = get(self, NM(441), SITE(131952)); ({ const Value t212086[] = {listed({Value((num(({ Value t212087 = element(get(l_85575, NM(584), SITE(131953)), 0.0); add(t212087, get(q2_85574, NM(0), SITE(131954))); })) - num(ex_85492))), Value((num(({ Value t212088 = element(get(l_85575, NM(584), SITE(131955)), 1.0); add(t212088, get(q2_85574, NM(33), SITE(131956))); })) - num(ey_85493))), Value((num(({ Value t212089 = element(get(l_85575, NM(584), SITE(131957)), 2.0); add(t212089, get(q2_85574, NM(88), SITE(131958))); })) - num(ez_85494))), Value((num(on13_85573) * Jmin(1.0, (num(get(l_85575, NM(75), SITE(131959))) / 0.7)))), get(l_85575, NM(110), SITE(131960))})}; invoke(t212085, NM(5), SITE(131961), t212086, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t212090 = self; ({ const Value t212091[] = {s2_85468}; invoke(t212090, NM(2094), SITE(131962), t212091, uint32_t(1)); }); });
if (truthy(get(st4_85465, NM(1015), SITE(131963)))) {
{
Value q2_85576 = ({ const Value t212092 = T4_85471; ({ const Value t212093[] = {s2_85468, Value(object())}; invoke(t212092, NM(6), SITE(131964), t212093, uint32_t(2)); }); });
(void)({ const Value t212094 = self; ({ const Value t212095[] = {get(get(st4_85465, NM(1015), SITE(131965)), NM(1768), SITE(131966)), listed({({ Value t212096 = get(q2_85576, NM(0), SITE(131967)); add(t212096, Value((std::cos(num(get(q2_85576, NM(75), SITE(131968)))) * num(side7_85481)))); }), get(q2_85576, NM(33), SITE(131969)), ({ Value t212097 = get(q2_85576, NM(88), SITE(131970)); add(t212097, Value((std::sin(num(get(q2_85576, NM(75), SITE(131971)))) * num(side7_85481)))); })}), ({ Value t212099 = get(q2_85576, NM(75), SITE(131972)); add(t212099, ({ const Value t212098 = get(get(st4_85465, NM(1015), SITE(131973)), NM(75), SITE(131974)); truthy(t212098) ? t212098 : Value(0.0); })); }), Value(std::atan(gr_85486)), Value(0.0), listed({get(K_85499, NM(1295), SITE(131975)), ({ const Value t212100 = get(get(st4_85465, NM(1015), SITE(131976)), NM(515), SITE(131977)); truthy(t212100) ? t212100 : Value(0.0); }), get(K_85499, NM(1295), SITE(131978))}), K_85499, L2_85500}; invoke(t212094, NM(32), SITE(131979), t212095, uint32_t(8)); }); });
}
}
(void)({ const Value t212101 = gl_85469; ({ const Value t212102[] = {TX(2382), made(SHAPE(602), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3353 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t212101, NM(573), SITE(131980), t212102, uint32_t(2)); }); });

bool glowing_85532 = less(get(L2_85500, NM(189), SITE(131981)), Value(0.03), 1);
if (!truthy(buried_85525)) {
{
(void)f14616(Value(function(w14617, "", 1, {gl_85469, sc_85507, s2_85468, eye3_85490, lit6_85508, self}, 2)), glowing_85532, g_85470);
(void)({ const Value t212103 = gl_85469; ({ const Value t212104[] = {TX(497), listed({Value(0.0), Value(0.0)})}; invoke(t212103, NM(162), SITE(131982), t212104, uint32_t(2)); }); });
}
}
(void)({ const Value t212105 = gl_85469; ({ const Value t212106[] = {TX(12891), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t212105, NM(162), SITE(131983), t212106, uint32_t(2)); }); });
(void)({ const Value t212107 = gl_85469; ({ const Value t212108[] = {TX(12892), listed({Value(1.0), Value(0.0), Value((G.TREES3_3357 * 0.96)), Value(0.0)})}; invoke(t212107, NM(162), SITE(131984), t212108, uint32_t(2)); }); });
if (truthy(get(sc_85507, NM(2387), SITE(131985)))) {
{
(void)({ const Value t212109 = gl_85469; ({ const Value t212110[] = {({ const Value t212111 = get(sc_85507, NM(1302), SITE(131986)); ({ const Value t212112[] = {get(sc_85507, NM(2387), SITE(131987))}; invoke(t212111, NM(159), SITE(131988), t212112, uint32_t(1)); }); })}; invoke(t212109, NM(899), SITE(131989), t212110, uint32_t(1)); }); });
for (Walk t212113(wood4_85530); t212113.next();) { Value q2_85587 = t212113.now();
{
(void)({ const Value t212114 = g_85470; ({ const Value t212115[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_85587, NM(64), SITE(131990))) - num(s2_85468)) < 160.0))}; invoke(t212114, NM(3150), SITE(131991), t212115, uint32_t(4)); }); });
(void)({ const Value t212116 = gl_85469; ({ const Value t212117[] = {TX(2422), f14605(q2_85587, ex_85492, ey_85493, ez_85494)}; invoke(t212116, NM(162), SITE(131992), t212117, uint32_t(2)); }); });
(void)({ const Value t212118 = gl_85469; ({ const Value t212119[] = {get(q2_85587, NM(871), SITE(131993))}; invoke(t212118, NM(279), SITE(131994), t212119, uint32_t(1)); }); });
}
}
(void)({ const Value t212120 = g_85470; ({ const Value t212121[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t212120, NM(3150), SITE(131995), t212121, uint32_t(4)); }); });
}
}
(void)({ Value t212123; t212123 = ({ const Value t212124 = get(self, NM(299), SITE(131996)); if (t212124.none()) goto L212122; ({ const Value t212125[] = {near13_85527, wide4_85528, O2_85526}; invoke(t212124, NM(312), SITE(131997), t212125, uint32_t(3)); }); }); L212122: t212123; });
if (truthy(get(self, NM(299), SITE(131998)))) {
{
(void)({ const Value t212126 = gl_85469; ({ const Value t212127[] = {TX(2382)}; invoke(t212126, NM(573), SITE(131999), t212127, uint32_t(1)); }); });
(void)({ const Value t212128 = gl_85469; ({ const Value t212129[] = {TX(12892), listed({Value(0.0), Value(0.0), Value((G.SEE2_3353 * 0.98)), Value(0.0)})}; invoke(t212128, NM(162), SITE(132000), t212129, uint32_t(2)); }); });
}
}
(void)f14616(Value(function(w14620, "", 1, {gl_85469, near13_85527, s2_85468, O2_85526, lit6_85508, ex_85492, ey_85493, ez_85494}, 2)), glowing_85532, g_85470);
(void)({ const Value t212130 = gl_85469; ({ const Value t212131[] = {TX(12892), listed({Value(0.0), Value(0.0), Value((G.SEE2_3353 * 0.98)), Value(0.0)})}; invoke(t212130, NM(162), SITE(132001), t212131, uint32_t(2)); }); });
(void)({ Value t212133; t212133 = ({ const Value t212134 = get(self, NM(299), SITE(132002)); if (t212134.none()) goto L212132; ({ const Value t212135[] = {near13_85527, wide4_85528, O2_85526}; invoke(t212134, NM(3151), SITE(132003), t212135, uint32_t(3)); }); }); L212132: t212133; });
(void)({ const Value t212136 = gl_85469; ({ const Value t212137[] = {TX(2382)}; invoke(t212136, NM(573), SITE(132004), t212137, uint32_t(1)); }); });
if (truthy(({ const Value t212138 = get(st4_85465, NM(768), SITE(132005)); !truthy(t212138) ? t212138 : Value(!truthy(get(W8_85472, NM(71), SITE(132006)))); }))) {
{
(void)({ const Value t212139 = gl_85469; ({ const Value t212140[] = {TX(12891), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t212139, NM(162), SITE(132007), t212140, uint32_t(2)); }); });
Value yard3_85593 = ({ const Value t212143 = ({ const Value t212141 = self; ({ const Value t212142[] = {TX(2693), Value(function(w14622, "", 0, {K_85499, st4_85465, s2_85468, self}, 2))}; invoke(t212141, NM(273), SITE(132008), t212142, uint32_t(2)); }); }); truthy(t212143) ? t212143 : Value(array()); }); Value alive2_85594 = ({ const Value t212146 = ({ const Value t212144 = self; ({ const Value t212145[] = {TX(3829), Value(function(w14623, "", 0, {K_85499, st4_85465, s2_85468, self}, 2))}; invoke(t212144, NM(273), SITE(132009), t212145, uint32_t(2)); }); }); truthy(t212146) ? t212146 : Value(array()); });
(void)({ const Value t212147 = self; ({ const Value t212148[] = {TX(1841), Value(function(w14624, "", 0, {K_85499, s2_85468, yard3_85593, alive2_85594, self}, 2))}; invoke(t212147, NM(273), SITE(132010), t212148, uint32_t(2)); }); });
(void)({ const Value t212149 = self; ({ const Value t212150[] = {TX(1798), Value(function(w14625, "", 0, {K_85499, st4_85465, s2_85468, self}, 2))}; invoke(t212149, NM(273), SITE(132011), t212150, uint32_t(2)); }); });
}
}
Value fwd_85534 = listed({Value(std::sin(num(get(me_85482, NM(75), SITE(132012))))), Value(0.0), Value((-std::cos(num(get(me_85482, NM(75), SITE(132013))))))}); Value rgt_85535 = listed({Value(std::cos(num(get(me_85482, NM(75), SITE(132014))))), Value(0.0), Value(std::sin(num(get(me_85482, NM(75), SITE(132015)))))}); double gust2_85536 = (truthy(get(here3_85501, NM(432), SITE(132017))) ? 0.0 : (truthy(get(here3_85501, NM(217), SITE(132016))) ? 0.5 : 1.0)); Value wind_85537 = ({ const Value t212151 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t212152[] = {Value(function(w14626, "", 1, {Value(gust2_85536), here3_85501, fwd_85534, rgt_85535}, 2))}; invoke(t212151, NM(41), SITE(132018), t212152, uint32_t(1)); }); }); Value v_85538 = ({ const Value t212153 = get(st4_85465, NM(150), SITE(132019)); truthy(t212153) ? t212153 : Value(0.0); });
(void)({ const Value t212154 = gl_85469; ({ const Value t212155[] = {TX(1724), made(SHAPE(2023), {Value(0.0), Value(150.0), ({ const Value t212156 = wind_85537; ({ const Value t212157[] = {Value(function(w14627, "", 1, {}, 2))}; invoke(t212156, NM(41), SITE(132020), t212157, uint32_t(1)); }); })})}; invoke(t212154, NM(573), SITE(132021), t212155, uint32_t(2)); }); });
for (Walk t212158(near13_85527); t212158.next();) { Value q2_85597 = t212158.now();
if (truthy(({ const Value t212160 = get(q2_85597, NM(812), SITE(132022)); !truthy(t212160) ? t212160 : Value(({ Value t212159 = get(q2_85597, NM(64), SITE(132023)); less(t212159, add(s2_85468, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t212161 = gl_85469; ({ const Value t212162[] = {get(q2_85597, NM(3072), SITE(132024))}; invoke(t212161, NM(899), SITE(132025), t212162, uint32_t(1)); }); });
(void)({ const Value t212163 = gl_85469; ({ const Value t212164[] = {TX(2422), f14605(q2_85597, ex_85492, ey_85493, ez_85494)}; invoke(t212163, NM(162), SITE(132026), t212164, uint32_t(2)); }); });
(void)({ const Value t212165 = gl_85469; ({ const Value t212166[] = {get(q2_85597, NM(812), SITE(132027))}; invoke(t212165, NM(279), SITE(132028), t212166, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_85472, NM(71), SITE(132029)))) {
{
(void)({ const Value t212167 = gl_85469; ({ const Value t212168[] = {TX(2413), made(SHAPE(2024), {Value(0.0), ({ const Value t212172 = ({ Value t212170; t212170 = ({ const Value t212171 = get(st4_85465, NM(71), SITE(132030)); if (t212171.none()) goto L212169; get(t212171, NM(2182), SITE(132031)); }); L212169: t212170; }); !t212172.none() ? t212172 : Value(0.2); })})}; invoke(t212167, NM(573), SITE(132032), t212168, uint32_t(2)); }); });
for (Walk t212173(near13_85527); t212173.next();) { Value q2_85598 = t212173.now();
if (truthy(({ const Value t212174 = get(q2_85598, NM(1706), SITE(132033)); !truthy(t212174) ? t212174 : get(q2_85598, NM(3073), SITE(132034)); }))) {
{
(void)({ const Value t212175 = gl_85469; ({ const Value t212176[] = {get(q2_85598, NM(3073), SITE(132035))}; invoke(t212175, NM(899), SITE(132036), t212176, uint32_t(1)); }); });
(void)({ const Value t212177 = gl_85469; ({ const Value t212178[] = {TX(2422), f14605(q2_85598, ex_85492, ey_85493, ez_85494)}; invoke(t212177, NM(162), SITE(132037), t212178, uint32_t(2)); }); });
(void)({ const Value t212179 = gl_85469; ({ const Value t212180[] = {get(q2_85598, NM(1706), SITE(132038))}; invoke(t212179, NM(279), SITE(132039), t212180, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t212181 = get(st4_85465, NM(768), SITE(132040)); !truthy(t212181) ? t212181 : Value(!truthy(get(st4_85465, NM(479), SITE(132041)))); }))) {
(void)({ const Value t212182 = self; ({ const Value t212183[] = {K_85499, L2_85500, st4_85465, s2_85468, side7_85481, wind_85537, time_85473}; invoke(t212182, NM(3152), SITE(132042), t212183, uint32_t(7)); }); });
}
double px3_85539 = (1.0 / (num(f3_85497) * num(dpr2_85509)));
(void)({ const Value t212184 = get(self, NM(1856), SITE(132043)); ({ const Value t212185[] = {self, K_85499, L2_85500, made(SHAPE(2025), {eye3_85490, listed({Value((num(element(fwd_85534, 0.0)) * num(v_85538))), Value((num(v_85538) * gr_85486)), Value((num(element(fwd_85534, 2.0)) * num(v_85538)))}), wind_85537, dt_85474, Value(px3_85539), get(self, NM(2259), SITE(132044)), Value((num(add(get(me_85482, NM(33), SITE(132045)), Value(0.02))) - num(ey_85493))), Value(gr_85486)})}; invoke(t212184, NM(279), SITE(132046), t212185, uint32_t(4)); }); });
(void)({ const Value t212186 = g_85470; ({ const Value t212187[] = {get(g_85470, NM(3083), SITE(132047))}; invoke(t212186, NM(3029), SITE(132048), t212187, uint32_t(1)); }); });
(void)({ const double t212188 = 0.0; set(self, NM(3124), Value(t212188), SITE(132049)); t212188; });
(void)({ const bool t212189 = !in__85478; set(self, NM(3121), Value(t212189), SITE(132050)); t212189; });
{
double k_85599 = (truthy(get(st4_85465, NM(768), SITE(132052))) ? ({ double t212191 = (0.17 * num(({ const Value t212190[] = {v_85538, Value(50.0), Value(90.0)}; call(G.ease_28, undefined, t212190, uint32_t(3)); }))); (t212191 * num(get(L2_85500, NM(189), SITE(132051)))); }) : 0.0);
(void)({ const double t212192 = k_85599; set(self, NM(362), Value(t212192), SITE(132053)); t212192; });
(void)({ const Value t212193 = ((k_85599 > 0.004) ? listed({Value(((num(element(fwd_85534, 0.0)) * num(v_85538)) * k_85599)), Value(((num(v_85538) * gr_85486) * k_85599)), Value(((num(element(fwd_85534, 2.0)) * num(v_85538)) * k_85599))}) : null); set(self, NM(803), t212193, SITE(132054)); t212193; });
}
(void)({ const Value t212194 = self; ({ const Value t212195[] = {near13_85527, K_85499, L2_85500, s2_85468, time_85473}; invoke(t212194, NM(26), SITE(132055), t212195, uint32_t(5)); }); });
(void)({ Value t212197; t212197 = ({ const Value t212198 = get(self, NM(299), SITE(132056)); if (t212198.none()) goto L212196; invoke(t212198, NM(1448), SITE(132057), nullptr, uint32_t(0)); }); L212196: t212197; });
if (truthy(get(W8_85472, NM(71), SITE(132058)))) {
(void)f3992(self, st4_85465);
}
for (Walk t212199(({ const Value t212201 = get(st4_85465, NM(3149), SITE(132059)); truthy(t212201) ? t212201 : Value(array()); })); t212199.next();) { const Value t212200 = listOf(t212199.now()); Value w2_85600 = element(t212200, 0.0); Value q2_85601 = element(t212200, 1.0);
(void)({ const Value t212202 = w2_85600; ({ const Value t212203[] = {self, q2_85601}; invoke(t212202, NM(3153), SITE(132060), t212203, uint32_t(2)); }); });
}
for (Walk t212204(({ const Value t212206 = get(get(self, NM(3111), SITE(132061)), NM(226), SITE(132062)); truthy(t212206) ? t212206 : Value(array()); })); t212204.next();) { const Value t212205 = listOf(t212204.now()); Value p_85602 = element(t212205, 0.0); Value c3_85603 = element(t212205, 1.0); Value a2_85604 = element(t212205, 2.0);
(void)({ const Value t212207 = self; ({ const Value t212208[] = {({ const Value t212209 = p_85602; ({ const Value t212210[] = {Value(function(w14628, "", 2, {self}, 2))}; invoke(t212209, NM(41), SITE(132063), t212210, uint32_t(1)); }); }), Value((1.1 + (({ Value t212211 = element(p_85602, 0.0); Jhypot(num(t212211), num(element(p_85602, 2.0))); }) * 0.006))), c3_85603, Value((num(a2_85604) * num(get(get(self, NM(3111), SITE(132064)), NM(189), SITE(132065)))))}; invoke(t212207, NM(805), SITE(132066), t212208, uint32_t(4)); }); });
}
if (truthy(get(st4_85465, NM(768), SITE(132067)))) {
(void)({ const Value t212212 = get(self, NM(959), SITE(132068)); ({ const Value t212213[] = {self, K_85499, L2_85500, time_85473}; invoke(t212212, NM(288), SITE(132069), t212213, uint32_t(4)); }); });
}
(void)({ const Value t212214 = g_85470; ({ const Value t212215[] = {Value(false)}; invoke(t212214, NM(1713), SITE(132070), t212215, uint32_t(1)); }); });
(void)({ const Value t212216 = g_85470; ({ const Value t212217[] = {get(g_85470, NM(3040), SITE(132071)), get(g_85470, NM(3085), SITE(132072))}; invoke(t212216, NM(3086), SITE(132073), t212217, uint32_t(2)); }); });
(void)({ const Value t212218 = gl_85469; ({ const Value t212219[] = {TX(12890)}; invoke(t212218, NM(573), SITE(132074), t212219, uint32_t(1)); }); });
(void)({ const Value t212220 = g_85470; ({ const Value t212221[] = {element(get(get(get(get(gl_85469, NM(584), SITE(132075)), NM(288), SITE(132076)), NM(832), SITE(132077)), NM(6), SITE(132078)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t212220, NM(1714), SITE(132079), t212221, uint32_t(4)); }); });
(void)({ const Value t212222 = gl_85469; ({ const Value t212223[] = {TX(12890), get(self, NM(3122), SITE(132080)), get(self, NM(3124), SITE(132081))}; invoke(t212222, NM(768), SITE(132082), t212223, uint32_t(3)); }); });
(void)({ const Value t212224 = g_85470; ({ const Value t212225[] = {Value(true)}; invoke(t212224, NM(1713), SITE(132083), t212225, uint32_t(1)); }); });
(void)({ const Value t212226 = g_85470; ({ const Value t212227[] = {get(g_85470, NM(3040), SITE(132084)), get(g_85470, NM(3041), SITE(132085))}; invoke(t212226, NM(3086), SITE(132086), t212227, uint32_t(2)); }); });
(void)({ const Value t212228 = self; ({ const Value t212229[] = {gl_85469, g_85470, made(SHAPE(2026), {v_85538, f3_85497, w_85466, h4_85467, Value(yh_85516), Value(gr_85486), up6_85485, Value((num(get(me_85482, NM(75), SITE(132087))) - num(yaw_85498))), ({ const Value t212231 = ({ const bool t212230 = !cock_85476; !t212230 ? Value(t212230) : get(st4_85465, NM(768), SITE(132088)); }); !truthy(t212231) ? t212231 : get(get(self, NM(959), SITE(132089)), NM(825), SITE(132090)); }), ({ const bool t212232 = hood_85477; !t212232 ? Value(t212232) : hd_85479; }), K_85499, L2_85500})}; invoke(t212228, NM(311), SITE(132091), t212229, uint32_t(3)); }); });
if (truthy(get(W8_85472, NM(71), SITE(132092)))) {
{
(void)f3995(self, st4_85465, lit6_85508);
if (!in__85478) {
(void)f3998(self, st4_85465, lit6_85508);
}
}
}
for (Walk t212233(({ const Value t212235 = get(st4_85465, NM(3149), SITE(132093)); truthy(t212235) ? t212235 : Value(array()); })); t212233.next();) { const Value t212234 = listOf(t212233.now()); Value w2_85607 = element(t212234, 0.0); Value q2_85608 = element(t212234, 1.0);
{
(void)({ const Value t212236 = w2_85607; ({ const Value t212237[] = {self, q2_85608, time_85473, Value(in__85478)}; invoke(t212236, NM(784), SITE(132094), t212237, uint32_t(4)); }); });
if (!cock_85476) {
(void)({ const Value t212238 = w2_85607; ({ const Value t212239[] = {self, q2_85608, lit6_85508}; invoke(t212238, NM(543), SITE(132095), t212239, uint32_t(3)); }); });
}
}
}
(void)({ const Value t212240 = g_85470; ({ const Value t212241[] = {null}; invoke(t212240, NM(3031), SITE(132096), t212241, uint32_t(1)); }); });
(void)({ Value t212243; t212243 = ({ const Value t212244 = g_85470; const Value t212245 = get(t212244, NM(3154), SITE(132097)); if (t212245.none()) goto L212242; ({ const Value t212246[] = {get(g_85470, NM(3024), SITE(132098)), listed({get(g_85470, NM(3155), SITE(132099)), get(g_85470, NM(3156), SITE(132100))})}; call(t212245, t212244, t212246, uint32_t(2)); }); }); L212242: t212243; });
(void)({ Value t212249 = get(self, NM(609), SITE(132103)); ({ const Value t212248 = add(({ const Value t212247 = get(get(self, NM(609), SITE(132101)), NM(963), SITE(132102)); truthy(t212247) ? t212247 : Value(0.0); }), Value(1.0)); set(t212249, NM(963), t212248, SITE(132104)); t212248; }); });
if (truthy(({ const Value t212250 = get(st4_85465, NM(248), SITE(132105)); truthy(t212250) ? t212250 : Value(less(get(st4_85465, NM(583), SITE(132106)), Value(0.001), 2)); }))) {
(void)({ const Value t212251 = g_85470; invoke(t212251, NM(2371), SITE(132107), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t212252 = c2_85463; invoke(t212252, NM(54), SITE(132108), nullptr, uint32_t(0)); });
if (({ Value t212253 = get(st4_85465, NM(583), SITE(132109)); !equal(t212253, ({ 0.0; undefined; })); })) {
(void)({ const Value t212254 = get(st4_85465, NM(583), SITE(132110)); set(c2_85463, NM(163), t212254, SITE(132111)); t212254; });
}
(void)({ const bool t212255 = true; set(c2_85463, NM(1136), Value(t212255), SITE(132112)); t212255; });
if (truthy(get(self, NM(37), SITE(132113)))) {
{
(void)({ const Value t212256 = c2_85463; ({ const Value t212257[] = {add(Value((2.0 * num(get(box10_85464, NM(0), SITE(132114))))), w_85466), Value(0.0)}; invoke(t212256, NM(165), SITE(132115), t212257, uint32_t(2)); }); });
(void)({ const Value t212258 = c2_85463; ({ const Value t212259[] = {Value((-1.0)), Value(1.0)}; invoke(t212258, NM(137), SITE(132116), t212259, uint32_t(2)); }); });
}
}
(void)({ const Value t212260 = c2_85463; ({ const Value t212261[] = {get(self, NM(609), SITE(132117)), get(box10_85464, NM(0), SITE(132118)), get(box10_85464, NM(33), SITE(132119)), w_85466, h4_85467}; invoke(t212260, NM(164), SITE(132120), t212261, uint32_t(5)); }); });
(void)({ const Value t212262 = c2_85463; invoke(t212262, NM(61), SITE(132121), nullptr, uint32_t(0)); });
}
}
Value mixc14_85540 = get(K_85499, NM(199), SITE(132122));
return made(SHAPE(2027), {here3_85501, get(K_85499, NM(307), SITE(132123)), Value((num(w_85466) / 2.0)), Value((num(h4_85467) * 0.8)), Value((num(f3_85497) / num(back4_85480))), Value(false), null, L2_85500, Value(({ Value t212263 = get(K_85499, NM(1295), SITE(132124)); Jmax(num(t212263), num(get(K_85499, NM(1356), SITE(132125)))); })), get(K_85499, NM(1355), SITE(132126)), Value(function(w14629, "tone", 1, {}, 2)), TX(288), f3_85497, Value(yh_85516), Value(hy2_85496), get(gl_85469, NM(2375), SITE(132127)), mixc14_85540});
}
// large 128091
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value i_86054 = c[0]; 
Value q2_86055 = ({ const Value t213261 = G.mains_3895; ({ const Value t213262[] = {i_86054}; invoke(t213261, NM(159), SITE(133011), t213262, uint32_t(1)); }); });
if (!truthy(q2_86055)) {
(void)({ const Value t213263 = G.mains_3895; ({ const Value t213264[] = {i_86054, (q2_86055 = ({ const Value t213268 = ({ const Value t213266 = ({ const Value t213265[] = {i_86054}; call(G.norm2_3894, undefined, t213265, uint32_t(1)); }); ({ const Value t213267[] = {Value(function(w14715, "", 1, {}, 2))}; invoke(t213266, NM(4), SITE(133012), t213267, uint32_t(1)); }); }); ({ const Value t213269[] = {Value(function(w14716, "", 1, {}, 2))}; invoke(t213268, NM(41), SITE(133013), t213269, uint32_t(1)); }); }))}; invoke(t213263, NM(162), SITE(133014), t213264, uint32_t(2)); }); });
}
return q2_86055;
}
// function 128366
Value w14751(const Call& c) { (void)c;   Box* list4_86218 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_86211 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_86247 = c[0]; Value i_86248 = c[1]; 
return Value(((!truthy(i_86248) || ({ double t213712 = std::fabs(({ Value t213708 = element(a2_86247, 1.0); (num(t213708) - num(element(({ Value t213707 = list4_86218->v; element(t213707, (num(i_86248) - 1.0)); }), 1.0))); })); (t213712 > ({ double t213711 = (num(({ Value t213710 = element(a2_86247, 3.0); add(t213710, element(({ Value t213709 = list4_86218->v; element(t213709, (num(i_86248) - 1.0)); }), 3.0)); })) / 2.0); (t213711 + (num(h4_86211->v) * 0.34)); })); })) || ({ double t213715 = std::fabs(({ Value t213714 = element(a2_86247, 2.0); (num(t213714) - num(element(({ Value t213713 = list4_86218->v; element(t213713, (num(i_86248) - 1.0)); }), 2.0))); })); (t213715 > (num(h4_86211->v) * 1.2)); })));
}
// function 128429
Value w14759(const Call& c) { (void)c;   const Value e_86317 = c.fn->held_()[0]; const double wd_86315 = num(c.fn->held_()[1]); const double h4_86300 = num(c.fn->held_()[2]);  Value o_86318 = c[0]; 
return Value((({ double t213819 = std::fabs(({ Value t213818 = element(o_86318, 1.0); (num(t213818) - num(element(e_86317, 1.0))); })); (t213819 > ((num(add(element(o_86318, 3.0), Value(wd_86315))) / 2.0) + (h4_86300 * 0.42))); }) || (std::fabs(({ Value t213820 = element(o_86318, 2.0); (num(t213820) - num(element(e_86317, 2.0))); })) > (h4_86300 * 1.14))));
}
// f 128669
Value w14786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86464 = c[0]; Value col_86465 = c[1]; Value t214181 = c[2]; if (t214181.undef()) t214181 = Value(1.0); Value a2_86466 = t214181; Value t214182 = c[3]; if (t214182.undef()) t214182 = Value(0.0); Value o_86467 = t214182; 
(void)({ const Value t214183 = get(self, NM(614), SITE(133865)); ({ const Value t214184[] = {({ const Value t214185 = self; ({ const Value t214186[] = {t_86464, Value(true), o_86467}; invoke(t214185, NM(766), SITE(133866), t214186, uint32_t(3)); }); }), col_86465, a2_86466}; invoke(t214183, NM(166), SITE(133867), t214184, uint32_t(3)); }); });
return undefined;
}
// function 132315
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87678 = c[0]; 
(void)({ const double t218242 = (270.0 * G.D5_3978); set(s2_87678, NM(625), Value(t218242), SITE(136445)); t218242; });
return undefined;
}
// fetchCap 132406
Value w15091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87731 = c[0]; 
Value i_87732 = (truthy(get(self, NM(2039), SITE(136560))) ? get(get(self, NM(2039), SITE(136558)), NM(570), SITE(136559)) : Value((-1.0))); Value x_87733 = (less(i_87732, Value(0.0), 3) ? element(get(self, NM(777), SITE(136561)), i_87732) : Value(NAN)); Value more7_87734 = ((std::fabs((num(x_87733) - num(get(s2_87731, NM(0), SITE(136563))))) < 14.0) ? listed({({ const Value t218490[] = {add(x_87733, Value((less(x_87733, get(s2_87731, NM(0), SITE(136562)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4036, undefined, t218490, uint32_t(1)); }), ({ const Value t218491[] = {TX(1274), Value(1.2)}; call(G.act_4040, undefined, t218491, uint32_t(2)); }), ({ const Value t218492[] = {Value(function(w15092, "", 1, {i_87732, self}, 2))}; call(G.call2_4041, undefined, t218492, uint32_t(1)); }), ({ const Value t218493[] = {Value(90.0), Value(0.4)}; call(G.turn3_4039, undefined, t218493, uint32_t(2)); }), ({ const Value t218494[] = {TX(171), Value(1.2)}; call(G.act_4040, undefined, t218494, uint32_t(2)); }), ({ const Value t218495[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218495, uint32_t(2)); })}) : listed({({ const Value t218496[] = {Value(90.0), Value(0.4)}; call(G.turn3_4039, undefined, t218496, uint32_t(2)); }), ({ const Value t218497[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218497, uint32_t(2)); }), ({ const Value t218498[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218498, uint32_t(2)); })}));
(void)({ const Value t218499 = get(s2_87731, NM(529), SITE(136564)); ({ Arr* t218500 = array(3); t218500->push(add(get(s2_87731, NM(117), SITE(136565)), Value(1.0))); t218500->push(Value(0.0)); spread(t218500, more7_87734); const Value t218500r = invoke(t218499, NM(292), SITE(136566), t218500->a, uint32_t(t218500->n)); keep(t218500); t218500r; }); });
return undefined;
}
// car 133737
Value w15163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88364 = c[0]; 
if (truthy(({ const Value t220536 = ({ const Value t220534 = get(self, NM(110), SITE(138395)); !truthy(t220534) ? t220534 : Value(({ Value t220533 = get(c2_88364, NM(1), SITE(138396)); !equal(t220533, ({ 0.0; undefined; })); })); }); !truthy(t220536) ? t220536 : Value(({ Value t220535 = get(get(self, NM(110), SITE(138397)), NM(1), SITE(138398)); equal(t220535, get(c2_88364, NM(1), SITE(138399))); })); }))) {
return undefined;
}
(void)({ const Value t220537 = c2_88364; set(self, NM(110), t220537, SITE(138400)); t220537; });
(void)({ const Value t220539 = ({ const Value t220538[] = {get(c2_88364, NM(1002), SITE(138401))}; call(G.hex10_4066, undefined, t220538, uint32_t(1)); }); set(self, NM(237), t220539, SITE(138402)); t220539; });
return undefined;
}
// warm12 134435
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value worker_88807 = c[0]; 
(void)({ const Value t221535 = G.GL2_3826; invoke(t221535, NM(488), SITE(139303), nullptr, uint32_t(0)); });
if (truthy(worker_88807)) {
(void)call(G.warm11_3773, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 135222
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value k_89194 = c[0]; 
return listed({({ const Value t222792 = k_89194; ({ const Value t222793[] = {lengthOf(({ const Value t222794[] = {get(G.D7_4105, NM(919), SITE(140628))}; call(G.pre_4101, undefined, t222794, uint32_t(1)); }), SITE(140629))}; invoke(t222792, NM(197), SITE(140630), t222793, uint32_t(1)); }); }), ({ const Value t222795 = global(NM(3347), SITE(140631)); ({ const Value t222796[] = {k_89194}; invoke(t222795, NM(3348), SITE(140632), t222796, uint32_t(1)); }); })});
}
// function 136476
Value w15430(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_89532 = c[0]; 
return Value(((num(get(self, NM(104), SITE(142059))) - num(t_89532)) < 60.0));
}
// cue 136494
Value w15439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89556 = c[0]; Value pri_89557 = c[1]; Value late_89558 = c[2]; Value q2_89559 = c[3]; Value t224304 = c[4]; if (t224304.undef()) t224304 = Value(object()); const Value t224305 = t224304; needObject(t224305); Value t224306 = get(t224305, NM(312), SITE(142107)); if (t224306.undef()) t224306 = Value(0.3); Value far6_89560 = t224306; Value t224307 = get(t224305, NM(718), SITE(142108)); if (t224307.undef()) t224307 = null; Value pan3_89561 = t224307; Value t224308 = get(t224305, NM(218), SITE(142109)); if (t224308.undef()) t224308 = Value(0.0); Value dim10_89562 = t224308; Value t224309 = get(t224305, NM(3405), SITE(142110)); if (t224309.undef()) t224309 = Value(false); Value inHush_89563 = t224309; Value t224310 = get(t224305, NM(2443), SITE(142111)); if (t224310.undef()) t224310 = Value(false); Value layer_89564 = t224310; 
Value many4_89565 = element(({ Value t224311 = G.KIND12_4130; element(t224311, get(c2_89556, NM(1995), SITE(142112))); }), 3.0); Value p_89566 = made(SHAPE(2144), {c2_89556, pri_89557, add(get(self, NM(104), SITE(142113)), late_89558), q2_89559, far6_89560, ({ const Value t224314 = pan3_89561; !t224314.none() ? t224314 : Value(({ double t224313 = ((num(({ const Value t224312 = self; invoke(t224312, NM(1250), SITE(142114), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t224313 * (truthy(many4_89565) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t224316 = ((num(({ const Value t224315 = self; invoke(t224315, NM(1250), SITE(142115), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t224316 * (truthy(many4_89565) ? 0.03 : 0.05)); }))), Value(({ Value t224321 = ({ Value t224320 = add(element(({ Value t224317 = G.KIND12_4130; element(t224317, get(c2_89556, NM(1995), SITE(142116))); }), 0.0), dim10_89562); add(t224320, Value((truthy(many4_89565) ? ({ double t224318 = ((-7.0) + (7.0 * num(q2_89559))); (t224318 + ((num(get(self, NM(3387), SITE(142117))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t224319 = self; invoke(t224319, NM(1250), SITE(142118), nullptr, uint32_t(0)); })))))); }); (num(t224321) - (num(far6_89560) * 5.0)); })), inHush_89563, layer_89564, Value((truthy(many4_89565) ? ({ double t224323 = (3.5 + (10.0 * num(q2_89559))); (t224323 + (2.0 * num(({ const Value t224322 = self; invoke(t224322, NM(1250), SITE(142119), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t224330 = get(self, NM(438), SITE(142124)); Value t224331 = get(c2_89556, NM(1995), SITE(142125)); ({ const Value t224329 = ({ Value t224328 = ({ Value t224325 = get(p_89566, NM(6), SITE(142120)); add(t224325, element(({ Value t224324 = G.KIND12_4130; element(t224324, get(c2_89556, NM(1995), SITE(142121))); }), 1.0)); }); add(t224328, Value((truthy(many4_89565) ? 0.0 : ({ double t224327 = (6.0 * num(({ const Value t224326 = self; invoke(t224326, NM(1250), SITE(142122), nullptr, uint32_t(0)); }))); (t224327 / num(add(Value(0.3), get(self, NM(3386), SITE(142123))))); })))); }); put(t224330, t224331, t224329); t224329; }); });
(void)({ const Value t224332 = get(self, NM(424), SITE(142126)); ({ const Value t224333[] = {p_89566}; invoke(t224332, NM(5), SITE(142127), t224333, uint32_t(1)); }); });
(void)({ const Value t224334 = self; ({ const Value t224335[] = {get(c2_89556, NM(1), SITE(142128))}; invoke(t224334, NM(1189), SITE(142129), t224335, uint32_t(1)); }); });
return undefined;
}
// function 136685
Value w15470(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_89647 = c.fn->held_()[0];  Value ok2_89648 = c[0]; Value no_89649 = c[1]; 
Value p_89650 = ({ const Value t224644 = get(self, NM(3433), SITE(142477)); ({ const Value t224645[] = {({ const Value t224646 = b_89647; ({ const Value t224647[] = {Value(0.0)}; invoke(t224646, NM(197), SITE(142478), t224647, uint32_t(1)); }); }), ok2_89648, no_89649}; invoke(t224644, NM(3455), SITE(142479), t224645, uint32_t(3)); }); });
(void)({ Value t224649; t224649 = ({ const Value t224650 = p_89650; if (t224650.none()) goto L224648; const Value t224651 = get(t224650, NM(1200), SITE(142480)); if (t224651.none()) goto L224648; ({ const Value t224652[] = {ok2_89648, no_89649}; call(t224651, t224650, t224652, uint32_t(2)); }); }); L224648: t224649; });
return undefined;
}
// fade 136733
Value w15475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_89666 = c[0]; Value to_89667 = c[1]; Value s2_89668 = c[2]; Value end_89669 = c[3]; 
if (!truthy(({ Value t224714; t224714 = ({ const Value t224715 = b_89666; if (t224715.none()) goto L224713; get(t224715, NM(603), SITE(142552)); }); L224713: t224714; }))) {
{
if (truthy(b_89666)) {
(void)({ const bool t224716 = true; set(b_89666, NM(2029), Value(t224716), SITE(142553)); t224716; });
}
return undefined;
}
}
Value a2_89670 = get(get(self, NM(3433), SITE(142554)), NM(3434), SITE(142555));
(void)({ const Value t224717 = get(get(b_89666, NM(603), SITE(142556)), NM(603), SITE(142557)); ({ const Value t224718[] = {to_89667, a2_89670, Value(Jmax(0.02, (num(s2_89668) / 3.0)))}; invoke(t224717, NM(3436), SITE(142558), t224718, uint32_t(3)); }); });
if (truthy(end_89669)) {
{ try {
(void)({ const Value t224720 = get(b_89666, NM(824), SITE(142559)); ({ const Value t224721[] = {add(a2_89670, Value((num(s2_89668) * 1.6)))}; invoke(t224720, NM(924), SITE(142560), t224721, uint32_t(1)); }); });
}
 catch (Thrown& t224719) { (void)t224719; 
} }
}
return undefined;
}
// function 136959
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value e_89812 = c[0]; 
return Value((({ Value t225579 = ({ Value t225576 = ({ const Value t225574[] = {e_89812, TX(1887)}; call(G.at11_4146, undefined, t225574, uint32_t(2)); }); add(t225576, Value((0.5 * num(({ const Value t225575[] = {e_89812, TX(13572), TX(13574), TX(13576), TX(13570)}; call(G.at11_4146, undefined, t225575, uint32_t(5)); }))))); }); (num(t225579) * num(({ Value t225578 = ({ Value t225577 = get(e_89812, NM(231), SITE(143066)); add(t225577, get(e_89812, NM(3473), SITE(143067))); }); add(t225578, get(e_89812, NM(3472), SITE(143068))); }))); }) * 0.6));
}
// function 136966
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value e_89818 = c[0]; 
return Value((({ Value t225619 = ({ Value t225616 = ({ const Value t225613[] = {e_89818, TX(7725)}; call(G.at11_4146, undefined, t225613, uint32_t(2)); }); add(t225616, Value((0.7 * num(({ const Value t225614 = e_89818; ({ const Value t225615[] = {TX(7673)}; invoke(t225614, NM(6), SITE(143087), t225615, uint32_t(1)); }); }))))); }); (num(t225619) * num(({ const Value t225617 = e_89818; ({ const Value t225618[] = {Value(0.0), Value(6.0)}; invoke(t225617, NM(357), SITE(143088), t225618, uint32_t(2)); }); }))); }) * 0.6));
}
// function 136969
Value w15591(const Call& c) { (void)c;     Value e_89821 = c[0]; 
return Value((({ Value t225635 = ({ const Value t225631 = e_89821; ({ const Value t225632[] = {TX(40), TX(175), TX(3111)}; invoke(t225631, NM(6), SITE(143096), t225632, uint32_t(3)); }); }); (num(t225635) * num(({ const Value t225633 = e_89821; ({ const Value t225634[] = {Value((-1.0)), Value(4.0)}; invoke(t225633, NM(357), SITE(143097), t225634, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136983
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value e_89834 = c[0]; 
return Value((({ double t225722 = ({ Value t225719 = ({ const Value t225716[] = {e_89834, TX(13584), TX(168), TX(13585), TX(2006), TX(13586)}; call(G.at11_4146, undefined, t225716, uint32_t(6)); }); (num(t225719) * num(({ Value t225718 = ({ Value t225717 = get(e_89834, NM(3473), SITE(143139)); add(t225717, get(e_89834, NM(300), SITE(143140))); }); add(t225718, Value((0.2 * num(get(e_89834, NM(231), SITE(143141)))))); }))); }); (t225722 * num(({ const Value t225720 = e_89834; ({ const Value t225721[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t225720, NM(374), SITE(143142), t225721, uint32_t(3)); }); }))); }) * 1.1));
}
// function 137023
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value e_89871 = c[0]; 
return Value((({ Value t226058 = ({ const Value t226054[] = {e_89871, TX(144), TX(105), TX(106), TX(6114)}; call(G.at11_4146, undefined, t226054, uint32_t(5)); }); (num(t226058) * num(({ Value t226057 = ({ Value t226055 = get(e_89871, NM(231), SITE(143272)); add(t226055, get(e_89871, NM(3473), SITE(143273))); }); add(t226057, Value(({ double t226056 = (0.3 * num(get(e_89871, NM(300), SITE(143274)))); (t226056 * ((less(get(e_89871, NM(82), SITE(143275)), Value(5.0), 1) && less(get(e_89871, NM(82), SITE(143276)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 137062
Value w15678(const Call& c) { Globals& G = *now_; (void)c;     Value e_89908 = c[0]; 
return Value(({ double t226304 = ({ double t226301 = ({ double t226299 = ({ double t226298 = ({ Value t226295 = ({ const Value t226292 = e_89908; ({ const Value t226293[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t226292, NM(374), SITE(143395), t226293, uint32_t(3)); }); }); (num(t226295) * num(({ const Value t226294[] = {get(e_89908, NM(84), SITE(143396)), Value(24.0), Value(28.0)}; call(G.up3_4144, undefined, t226294, uint32_t(3)); }))); }); (t226298 * num(({ const Value t226296 = e_89908; ({ const Value t226297[] = {Value(8.0), Value(20.0)}; invoke(t226296, NM(357), SITE(143397), t226297, uint32_t(2)); }); }))); }); (t226299 * double(less(get(e_89908, NM(82), SITE(143398)), Value(11.5), 0))); }); (t226301 * num(({ const Value t226300[] = {e_89908, TX(143), TX(1969), TX(13590), TX(13591), TX(1890)}; call(G.at11_4146, undefined, t226300, uint32_t(6)); }))); }); (t226304 * num(({ const Value t226302 = e_89908; ({ const Value t226303[] = {Value(45.0)}; invoke(t226302, NM(24), SITE(143399), t226303, uint32_t(1)); }); }))); }));
}
// function 137101
Value w15707(const Call& c) { (void)c;     Value e_89940 = c[0]; 
return Value(1.0);
}
// lim4 137113
Value w15712(const Call& c) { (void)c;     Value x_89945 = c[0]; Value t226356 = c[1]; if (t226356.undef()) t226356 = Value(0.0); Value a2_89946 = t226356; Value t226357 = c[2]; if (t226357.undef()) t226357 = Value(1.0); Value b_89947 = t226357; 
return (less(x_89945, a2_89946, 0) ? a2_89946 : (less(x_89945, b_89947, 1) ? b_89947 : x_89945));
}
// vacuum 137799
Value w15924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90350 = c[0]; 
Value t_90351 = get(self, NM(104), SITE(144854));
if (truthy(({ const Value t228329 = ({ const bool t228328 = less(get(self, NM(502), SITE(144855)), Value(40.0), 0); t228328 ? Value(t228328) : get(o_90350, NM(2211), SITE(144856)); }); truthy(t228329) ? t228329 : Value(less(get(o_90350, NM(183), SITE(144857)), Value(0.0), 1)); }))) {
{
(void)({ const double t228331 = ({ Value t228330 = get(self, NM(1512), SITE(144858)); Jmax(num(t228330), num(add(t_90351, Value(30.0)))); }); set(self, NM(1512), Value(t228331), SITE(144859)); t228331; });
return undefined;
}
}
if (less(t_90351, get(self, NM(1512), SITE(144860)), 0)) {
return undefined;
}
Value k_90352 = (less(({ const Value t228333 = self; invoke(t228333, NM(1250), SITE(144862), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(13623) : (less(({ const Value t228332 = self; invoke(t228332, NM(1250), SITE(144861), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(13624) : TX(13625))); Value L2_90353 = ({ const Value t228334 = self; ({ const Value t228335[] = {k_90352}; invoke(t228334, NM(3502), SITE(144863), t228335, uint32_t(1)); }); });
(void)({ const Value t228338 = ({ Value t228337 = add(t_90351, Value(75.0)); add(t228337, Value((150.0 * num(({ const Value t228336 = self; invoke(t228336, NM(1250), SITE(144864), nullptr, uint32_t(0)); }))))); }); set(self, NM(1512), t228338, SITE(144865)); t228338; });
if (!truthy(lengthOf(L2_90353, SITE(144866)))) {
return undefined;
}
Value c2_90354 = element(L2_90353, double(i32(({ Value t228340 = ({ const Value t228339 = self; invoke(t228339, NM(1250), SITE(144867), nullptr, uint32_t(0)); }); (num(t228340) * num(lengthOf(L2_90353, SITE(144868)))); })) | i32(0.0)));
(void)({ Value t228342; t228342 = ({ const Value t228343 = get(self, NM(94), SITE(144869)); const Value t228344 = get(t228343, NM(3430), SITE(144870)); if (t228344.none()) goto L228341; ({ const Value t228345[] = {c2_90354, element(made(SHAPE(2169), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_90352), Value(!equal(k_90352, TX(13623)))}; call(t228344, t228343, t228345, uint32_t(3)); }); }); L228341: t228342; });
(void)({ Value t228347; t228347 = ({ const Value t228348 = self; const Value t228349 = get(t228348, NM(1839), SITE(144871)); if (t228349.none()) goto L228346; ({ const Value t228350[] = {made(SHAPE(2170), {t_90351, c2_90354})}; call(t228349, t228348, t228350, uint32_t(1)); }); }); L228346: t228347; });
return undefined;
}
// trains 137884
Value w15934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_90394 = c[0]; 
Value time_90395 = get(o_90394, NM(105), SITE(145029));
if ((looseEqual(time_90395, null) || !truthy(get(self, NM(434), SITE(145030))))) {
return undefined;
}
Value e_90396 = get(self, NM(599), SITE(145031)); Value now3_90397 = construct(global(NM(433), SITE(145032)), nullptr, uint32_t(0));
for (Walk t228514(get(self, NM(434), SITE(145033))); t228514.next();) { Value i_90398 = t228514.now();
{
if (truthy(({ const bool t228516 = equal(get(i_90398, NM(149), SITE(145034)), TX(13644)); !t228516 ? Value(t228516) : get(({ const Value t228515[] = {i_90398, time_90395}; call(G.gateAt_237, undefined, t228515, uint32_t(2)); }), NM(81), SITE(145035)); }))) {
{
Value id2_90411 = add(TX(1764), Value(double(i32(num(get(i_90398, NM(64), SITE(145036)))) | i32(0.0))));
(void)({ const Value t228519 = ({ const Value t228517 = now3_90397; ({ const Value t228518[] = {add(id2_90411, TX(13533))}; invoke(t228517, NM(437), SITE(145037), t228518, uint32_t(1)); }); }); ({ const Value t228520[] = {id2_90411}; invoke(t228519, NM(437), SITE(145038), t228520, uint32_t(1)); }); });
(void)({ const Value t228523 = ({ const Value t228521[] = {({ const Value t228522 = get(self, NM(3476), SITE(145039)); invoke(t228522, NM(421), SITE(145040), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(145041)), t228521, uint32_t(1)); }); set(self, NM(1106), t228523, SITE(145042)); t228523; });
(void)({ const Value t228524 = self; ({ const Value t228525[] = {add(id2_90411, TX(13533)), TX(13645), get(i_90398, NM(64), SITE(145043)), Value((num(get(i_90398, NM(88), SITE(145044))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(209), {Value(3.0)})}; invoke(t228524, NM(3510), SITE(145045), t228525, uint32_t(7)); }); });
(void)({ const Value t228526 = self; ({ const Value t228527[] = {id2_90411, TX(13646), get(i_90398, NM(64), SITE(145046)), add(get(i_90398, NM(88), SITE(145047)), Value(7.0)), Value(100.0), ({ const Value t228528[] = {get(({ const Value t228529[] = {i_90398, time_90395}; call(G.gateAt_237, undefined, t228529, uint32_t(2)); }), NM(104), SITE(145048)), Value(13.0), Value(18.0)}; call(G.up4_4166, undefined, t228528, uint32_t(3)); }), made(SHAPE(2175), {Value(3.0), Value(70.0)})}; invoke(t228526, NM(3510), SITE(145049), t228527, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t228530 = listed({TX(1764), TX(7039), TX(6809), TX(8238), TX(8237), TX(2188)}); ({ const Value t228531[] = {get(i_90398, NM(149), SITE(145050))}; invoke(t228530, NM(249), SITE(145051), t228531, uint32_t(1)); }); }))) {
continue;
}
Value T4_90399 = f52(i_90398, time_90395);
if (!truthy(T4_90399)) {
continue;
}
Value way2_90400 = get(T4_90399, NM(96), SITE(145052)); double tail3_90401 = ({ Value t228532 = get(T4_90399, NM(0), SITE(145053)); (num(t228532) - (num(way2_90400) * num(get(T4_90399, NM(11), SITE(145054))))); }); double a2_90402 = Jmin(num(get(T4_90399, NM(0), SITE(145055))), tail3_90401); double b_90403 = Jmax(num(get(T4_90399, NM(0), SITE(145056))), tail3_90401); Value near13_90404 = ({ const Value t228533[] = {get(self, NM(1716), SITE(145057)), Value(a2_90402), Value(b_90403)}; call(G.lim4_4165, undefined, t228533, uint32_t(3)); }); double out8_90405 = (1.0 - num(({ const Value t228534[] = {Value(std::fabs((num(near13_90404) - num(get(i_90398, NM(64), SITE(145058)))))), Value(((num(get(T4_90399, NM(151), SITE(145059))) / 2.0) - 460.0)), Value(((num(get(T4_90399, NM(151), SITE(145060))) / 2.0) - 60.0))}; call(G.up4_4166, undefined, t228534, uint32_t(3)); })));
if ((out8_90405 <= 0.0)) {
continue;
}
Value id_90406 = ({ Value t228535 = get(i_90398, NM(149), SITE(145061)); add(t228535, Value(double(i32(num(get(i_90398, NM(64), SITE(145062)))) | i32(0.0)))); }); Value L2_90407 = ({ Value t228536 = made(SHAPE(2176), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t228536, get(i_90398, NM(149), SITE(145063))); });
(void)({ const Value t228537 = now3_90397; ({ const Value t228538[] = {id_90406}; invoke(t228537, NM(437), SITE(145064), t228538, uint32_t(1)); }); });
(void)({ const Value t228541 = ({ const Value t228539[] = {({ const Value t228540 = get(self, NM(3476), SITE(145065)); invoke(t228540, NM(421), SITE(145066), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(145067)), t228539, uint32_t(1)); }); set(self, NM(1106), t228541, SITE(145068)); t228541; });
(void)({ const Value t228542 = self; ({ const Value t228543[] = {id_90406, ((equal(get(i_90398, NM(149), SITE(145069)), TX(7039)) || equal(get(i_90398, NM(149), SITE(145070)), TX(8238))) ? TX(7039) : TX(13646)), near13_90404, get(i_90398, NM(88), SITE(145071)), L2_90407, Value(out8_90405), made(SHAPE(2177), {(equal(near13_90404, get(T4_90399, NM(0), SITE(145073))) ? get(T4_90399, NM(150), SITE(145072)) : Value(0.0)), Value(Jmin(num(get(T4_90399, NM(11), SITE(145074))), 300.0)), Value(3.0)})}; invoke(t228542, NM(3510), SITE(145075), t228543, uint32_t(7)); }); });
if (equal(get(i_90398, NM(149), SITE(145076)), TX(7039))) {
(void)({ const Value t228544 = self; ({ const Value t228545[] = {add(id_90406, TX(13647)), TX(13647), Value(({ Value t228546 = get(T4_90399, NM(0), SITE(145077)); (num(t228546) - (num(way2_90400) * 25.0)); })), get(i_90398, NM(88), SITE(145078)), Value(107.0), Value(out8_90405), made(SHAPE(2177), {get(T4_90399, NM(150), SITE(145079)), Value(60.0), Value(4.0)})}; invoke(t228544, NM(3510), SITE(145080), t228545, uint32_t(7)); }); });
(void)({ const Value t228547 = now3_90397; ({ const Value t228548[] = {add(id_90406, TX(13647))}; invoke(t228547, NM(437), SITE(145081), t228548, uint32_t(1)); }); });
}
if (equal(get(i_90398, NM(149), SITE(145082)), TX(2188))) {
{
Value X_90412 = ({ const Value t228552 = ({ const Value t228549 = get(self, NM(434), SITE(145083)); ({ const Value t228550[] = {Value(function(w15935, "", 1, {i_90398, T4_90399}, 2))}; invoke(t228549, NM(332), SITE(145084), t228550, uint32_t(1)); }); }); truthy(t228552) ? t228552 : (less(({ const Value t228551[] = {get(i_90398, NM(86), SITE(145087)), Value(62.0)}; call(G.hash_29, undefined, t228551, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1557), {add(get(i_90398, NM(64), SITE(145085)), Value(60.0)), get(i_90398, NM(88), SITE(145086))}) : null); });
if (truthy(({ const Value t228554 = X_90412; !truthy(t228554) ? t228554 : Value((std::fabs(({ Value t228553 = get(T4_90399, NM(0), SITE(145088)); (num(t228553) - num(get(X_90412, NM(64), SITE(145089)))); })) < 420.0)); }))) {
(void)({ const Value t228555 = self; ({ const Value t228556[] = {add(id_90406, TX(13533)), TX(13645), get(X_90412, NM(64), SITE(145090)), get(X_90412, NM(88), SITE(145091)), Value(96.0), Value(out8_90405), made(SHAPE(209), {Value(3.0)})}; invoke(t228555, NM(3510), SITE(145092), t228556, uint32_t(7)); }); });
(void)({ const Value t228557 = now3_90397; ({ const Value t228558[] = {add(id_90406, TX(13533))}; invoke(t228557, NM(437), SITE(145093), t228558, uint32_t(1)); }); });
}
}
}
double gap3_90408 = (equal(get(i_90398, NM(149), SITE(145094)), TX(7039)) ? 1900.0 : 2900.0); double q2_90409 = std::floor((((num(get(T4_90399, NM(0), SITE(145095))) * num(way2_90400)) + 300.0) / gap3_90408)); Value key7_90410 = add(id_90406, TX(511));
if (({ Value t228559 = element(get(self, NM(1904), SITE(145096)), key7_90410); equal(t228559, ({ 0.0; undefined; })); })) {
(void)({ const double t228560 = q2_90409; put(get(self, NM(1904), SITE(145097)), key7_90410, Value(t228560)); t228560; });
} else {
if (!equal(Value(q2_90409), element(get(self, NM(1904), SITE(145098)), key7_90410))) {
{
(void)({ const double t228561 = q2_90409; put(get(self, NM(1904), SITE(145099)), key7_90410, Value(t228561)); t228561; });
Value name_90414 = (equal(get(i_90398, NM(149), SITE(145101)), TX(7039)) ? TX(13648) : (equal(get(i_90398, NM(149), SITE(145100)), TX(6809)) ? TX(13649) : null)); Value B12_90415 = (truthy(name_90414) ? ({ const Value t228562 = self; ({ const Value t228563[] = {name_90414}; invoke(t228562, NM(3502), SITE(145102), t228563, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t228564 = lengthOf(B12_90415, SITE(145103)); !truthy(t228564) ? t228564 : Value((out8_90405 > 0.5)); }))) {
{
Value k_90416 = element(B12_90415, ({ double t228567 = double(i32(({ Value t228566 = ({ const Value t228565[] = {get(i_90398, NM(86), SITE(145104)), Value(60.0)}; call(G.hash_29, undefined, t228565, uint32_t(2)); }); (num(t228566) * num(lengthOf(B12_90415, SITE(145105)))); })) | i32(0.0)); Jmod(t228567, num(lengthOf(B12_90415, SITE(145106)))); }));
(void)({ const Value t228568 = get(self, NM(94), SITE(145107)); ({ const Value t228569[] = {made(SHAPE(2178), {k_90416, name_90414, get(T4_90399, NM(0), SITE(145108)), get(i_90398, NM(88), SITE(145109)), Value(4.0), get(T4_90399, NM(150), SITE(145110)), ({ const Value t228570 = self; ({ const Value t228571[] = {Value((equal(name_90414, TX(13648)) ? 134.0 : 122.0)), get(T4_90399, NM(0), SITE(145111)), get(i_90398, NM(88), SITE(145112)), Value(4.0)}; invoke(t228570, NM(3501), SITE(145113), t228571, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t228572[] = {get(i_90398, NM(86), SITE(145114)), Value(61.0)}; call(G.hash_29, undefined, t228572, uint32_t(2)); }))))), Value(2.0)})}; invoke(t228568, NM(869), SITE(145115), t228569, uint32_t(1)); }); });
(void)({ Value t228574; t228574 = ({ const Value t228575 = self; const Value t228576 = get(t228575, NM(1839), SITE(145116)); if (t228576.none()) goto L228573; ({ const Value t228577[] = {made(SHAPE(2179), {get(self, NM(104), SITE(145117)), k_90416, name_90414, ({ const Value t228578 = self; ({ const Value t228579[] = {Value(134.0), get(T4_90399, NM(0), SITE(145118)), get(i_90398, NM(88), SITE(145119)), Value(4.0)}; invoke(t228578, NM(3501), SITE(145120), t228579, uint32_t(4)); }); }), Value(({ Value t228580 = get(T4_90399, NM(0), SITE(145121)); (num(t228580) - num(get(self, NM(1716), SITE(145122)))); })), get(i_90398, NM(88), SITE(145123)), get(e_90396, NM(1777), SITE(145124))})}; call(t228576, t228575, t228577, uint32_t(1)); }); }); L228573: t228574; });
}
}
}
}
}
}
}
for (Walk t228581(({ Arr* t228582 = array(1); spread(t228582, ({ const Value t228583 = get(self, NM(3476), SITE(145125)); invoke(t228583, NM(421), SITE(145126), nullptr, uint32_t(0)); })); Value{t228582}; })); t228581.next();) { Value id_90417 = t228581.now();
if (truthy(({ const Value t228588 = ({ const Value t228584 = regex(TX(13626), ""); ({ const Value t228585[] = {id_90417}; invoke(t228584, NM(196), SITE(145127), t228585, uint32_t(1)); }); }); !truthy(t228588) ? t228588 : Value(!truthy(({ const Value t228586 = now3_90397; ({ const Value t228587[] = {id_90417}; invoke(t228586, NM(10), SITE(145128), t228587, uint32_t(1)); }); }))); }))) {
(void)({ const Value t228589 = get(self, NM(3476), SITE(145129)); ({ const Value t228590[] = {id_90417}; invoke(t228589, NM(476), SITE(145130), t228590, uint32_t(1)); }); });
}
}
return undefined;
}
// bedOn 138832
static Sleeper g16029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_90772 = c[0]; 
Value id_90773 = k_90772; Value c2_90774 = get(self, NM(3433), SITE(146438)); Value b_90775 = ({ Value t229935 = get(self, NM(261), SITE(146440)); Value t229936 = k_90772; ({ const Value t229934 = made(SHAPE(2208), {k_90772, get(self, NM(104), SITE(146439))}); put(t229935, t229936, t229934); t229934; }); }); Value dr_90776 = ({ Value t229938; t229938 = ({ const Value t229940 = ({ Value t229939 = get(self, NM(1387), SITE(146441)); element(t229939, k_90772); }); if (t229940.none()) goto L229937; get(t229940, NM(766), SITE(146442)); }); L229937: t229938; });
if (truthy(dr_90776)) {
(void)(k_90772 = (equal(get(dr_90776, NM(117), SITE(146444)), TX(3526)) ? null : get(dr_90776, NM(117), SITE(146443))));
} else {
if (!truthy(({ Value t229941 = get(self, NM(3385), SITE(146445)); element(t229941, k_90772); }))) {
(void)(k_90772 = element(({ const Value t229942 = self; ({ const Value t229943[] = {k_90772}; invoke(t229942, NM(3496), SITE(146446), t229943, uint32_t(1)); }); }), 0.0));
}
}
Value tune_90777 = (equal(({ Value t229949; t229949 = ({ const Value t229950 = dr_90776; if (t229950.none()) goto L229948; get(t229950, NM(117), SITE(146451)); }); L229948: t229949; }), TX(3526)) ? ({ const Value t229946 = ({ const Value t229944 = global(NM(2), SITE(146447)); ({ const Value t229945[] = {get(self, NM(3517), SITE(146448))}; invoke(t229944, NM(421), SITE(146449), t229945, uint32_t(1)); }); }); ({ const Value t229947[] = {Value(function(w16030, "", 1, {self}, 2))}; invoke(t229946, NM(4), SITE(146450), t229947, uint32_t(1)); }); }) : null); Value m3_90778 = (truthy(tune_90777) ? made(SHAPE(2209), {listed({Value(1.0), Value(80.0)})}) : ({ Value t229951 = get(self, NM(3385), SITE(146452)); element(t229951, k_90772); }));
if (truthy(({ const bool t229953 = !truthy(m3_90778); t229953 ? Value(t229953) : ({ const Value t229952 = tune_90777; !truthy(t229952) ? t229952 : Value(!truthy(lengthOf(tune_90777, SITE(146453)))); }); }))) {
{
(void)({ const Value t229954 = add(get(self, NM(104), SITE(146454)), Value(60.0)); set(b_90775, NM(1537), t229954, SITE(146455)); t229954; });
co_return undefined;
}
}
Value buf2_90779 = (co_await Wait{({ const Value t229955 = self; ({ const Value t229956[] = {(truthy(tune_90777) ? add(TX(13663), element(tune_90777, ({ double t229957 = std::fabs(Jround(num(get(dr_90776, NM(0), SITE(146456))))); Jmod(t229957, num(lengthOf(tune_90777, SITE(146457)))); }))) : k_90772)}; invoke(t229955, NM(3456), SITE(146458), t229956, uint32_t(1)); }); })});
(void)({ id_90773; undefined; });
if (truthy(({ const Value t229958 = get(b_90775, NM(2029), SITE(146459)); truthy(t229958) ? t229958 : Value(!equal(c2_90774, get(self, NM(3433), SITE(146460)))); }))) {
co_return undefined;
}
if (!truthy(buf2_90779)) {
{
(void)({ const Value t229959 = add(get(self, NM(104), SITE(146461)), Value(20.0)); set(b_90775, NM(1537), t229959, SITE(146462)); t229959; });
co_return undefined;
}
}
if (truthy(({ const Value t229962 = dr_90776; truthy(t229962) ? t229962 : ({ const Value t229960 = get(get(self, NM(3521), SITE(146463)), NM(3477), SITE(146464)); ({ const Value t229961[] = {Value(function(w16031, "", 1, {b_90775}, 2))}; invoke(t229960, NM(8), SITE(146465), t229961, uint32_t(1)); }); }); }))) {
co_return ({ const Value t229963 = self; ({ const Value t229964[] = {b_90775, buf2_90779, ({ const Value t229965 = get(m3_90778, NM(917), SITE(146466)); truthy(t229965) ? t229965 : listed({Value(0.02), Value((num(get(buf2_90779, NM(3461), SITE(146467))) - 0.02))}); }), dr_90776}; invoke(t229963, NM(271), SITE(146468), t229964, uint32_t(4)); }); });
}
Value s2_90780 = ({ const Value t229966 = c2_90774; invoke(t229966, NM(3457), SITE(146469), nullptr, uint32_t(0)); }); Value g_90781 = ({ const Value t229967 = c2_90774; invoke(t229967, NM(3452), SITE(146470), nullptr, uint32_t(0)); }); const Value t229968 = listOf(get(m3_90778, NM(917), SITE(146471))); Value i_90782 = element(t229968, 0.0); Value o_90783 = element(t229968, 1.0);
(void)({ const Value t229969 = buf2_90779; set(s2_90780, NM(1643), t229969, SITE(146472)); t229969; });
(void)({ const bool t229970 = true; set(s2_90780, NM(917), Value(t229970), SITE(146473)); t229970; });
(void)({ const Value t229971 = i_90782; set(s2_90780, NM(3466), t229971, SITE(146474)); t229971; });
(void)({ const Value t229972 = o_90783; set(s2_90780, NM(3467), t229972, SITE(146475)); t229972; });
(void)({ const double t229973 = 0.0; set(get(g_90781, NM(603), SITE(146476)), NM(475), Value(t229973), SITE(146477)); t229973; });
Value end_90784 = s2_90780;
if (truthy(get(self, NM(897), SITE(146478)))) {
{
(void)(end_90784 = ({ const Value t229974 = c2_90774; invoke(t229974, NM(3453), SITE(146479), nullptr, uint32_t(0)); }));
(void)({ const Value t229975 = TX(13543); set(end_90784, NM(68), t229975, SITE(146480)); t229975; });
(void)({ const double t229976 = 420.0; set(get(end_90784, NM(3454), SITE(146481)), NM(475), Value(t229976), SITE(146482)); t229976; });
(void)({ const Value t229977 = s2_90780; ({ const Value t229978[] = {end_90784}; invoke(t229977, NM(3444), SITE(146483), t229978, uint32_t(1)); }); });
}
}
(void)({ const Value t229979 = end_90784; ({ const Value t229980[] = {g_90781}; invoke(t229979, NM(3444), SITE(146484), t229980, uint32_t(1)); }); });
(void)({ const Value t229981 = g_90781; ({ const Value t229982[] = {get(self, NM(2048), SITE(146485))}; invoke(t229981, NM(3444), SITE(146486), t229982, uint32_t(1)); }); });
(void)({ const Value t229983 = Value(function(w16032, "", 0, {g_90781, s2_90780}, 2)); set(s2_90780, NM(3464), t229983, SITE(146487)); t229983; });
(void)({ const Value t229984 = s2_90780; ({ const Value t229985[] = {Value(0.0), add(i_90782, Value(({ Value t229987 = ({ const Value t229986 = self; invoke(t229986, NM(1250), SITE(146488), nullptr, uint32_t(0)); }); (num(t229987) * (num(o_90783) - num(i_90782))); })))}; invoke(t229984, NM(912), SITE(146489), t229985, uint32_t(2)); }); });
(void)({ const Value t229988 = s2_90780; set(b_90775, NM(824), t229988, SITE(146490)); t229988; });
(void)({ const Value t229989 = g_90781; set(b_90775, NM(603), t229989, SITE(146491)); t229989; });
co_return undefined;
}
Value w16029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 139487
Value w16129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t230931 = listOf(c[0]); Value w_91125 = element(t230931, 0.0); Value c2_91126 = element(t230931, 1.0); 
return Value((({ Value t230933 = get(c2_91126, NM(1022), SITE(147318)); less(t230933, add(({ Value t230932 = G.LIMIT_4212; element(t230932, get(get(self, NM(162), SITE(147319)), NM(1022), SITE(147320))); }), Value(0.001)), 1); }) || !truthy(({ const Value t230934 = self; ({ const Value t230935[] = {({ Value t230936 = add(w_91125, TX(190)); add(t230936, get(c2_91126, NM(18), SITE(147321))); })}; invoke(t230934, NM(2598), SITE(147322), t230935, uint32_t(1)); }); }))));
}
// sweeps 139824
Value w16159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_91240 = c[0]; 
Value B12_91241 = get(get(self, NM(2141), SITE(147741)), NM(777), SITE(147742));
{ double i_91242 = 0.0;
for (; ({ double t231303 = i_91242; less(Value(t231303), lengthOf(B12_91241, SITE(147743)), 0); }); (void)(i_91242 = (i_91242 + 11.0))) {
if (((less(element(B12_91241, (i_91242 + 9.0)), Value(0.0), 1) && less(element(B12_91241, (i_91242 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t231304 = element(B12_91241, i_91242); (num(t231304) - num(get(m3_91240, NM(0), SITE(147744)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t231307 = i_91242; ({ const double t231306 = ({ double t231305 = (num(get(m3_91240, NM(0), SITE(147745))) - 0.5); (t231305 - (chance() * 0.16)); }); put(B12_91241, Value(t231307), Value(t231306)); t231306; }); });
(void)({ double t231309 = (i_91242 + 1.0); ({ const double t231308 = (0.02 + (chance() * 0.1)); put(B12_91241, Value(t231309), Value(t231308)); t231308; }); });
(void)({ const double t231310 = 3.0; put(B12_91241, Value((i_91242 + 9.0)), Value(t231310)); t231310; });
}
}
} }
return undefined;
}
// function 140800
Value w16217(const Call& c) { (void)c;   const Value h4_91648 = c.fn->held_()[0];  Value i_91649 = c[0]; 
return ({ const Value t232541[] = {({ const Value t232542 = h4_91648; ({ const Value t232543[] = {i_91649, add(i_91649, Value(2.0))}; invoke(t232542, NM(197), SITE(148672), t232543, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(148671)), undefined, t232541, uint32_t(2)); });
}
// rare 141915
Value w16339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_92291 = ({ const Value t234145 = ({ Value t234142; t234142 = ({ const Value t234143 = get(self, NM(3339), SITE(150235)); const Value t234144 = get(t234143, NM(2106), SITE(150236)); if (t234144.none()) goto L234141; call(t234144, t234143, nullptr, uint32_t(0)); }); L234141: t234142; }); truthy(t234145) ? t234145 : Value(object()); });
return Value((less(({ const Value t234146 = get(c2_92291, NM(374), SITE(150237)); truthy(t234146) ? t234146 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t234147 = get(c2_92291, NM(1779), SITE(150238)); truthy(t234147) ? t234147 : Value(0.0); }), Value(380.0), 1)));
}
// mix16 142700
Value w16428(const Call& c) { (void)c;     Value a2_92623 = c[0]; Value b_92624 = c[1]; Value u_92625 = c[2]; 
return add(a2_92623, Value(((num(b_92624) - num(a2_92623)) * num(u_92625))));
}
// body3 142769
Value f16435(double a2_92667, double r_92668, Value x_92636, double pw_92644, double ph_92645) { 
(void)({ const Value t235470 = x_92636; invoke(t235470, NM(141), SITE(151819), nullptr, uint32_t(0)); });
(void)({ const Value t235471 = x_92636; ({ const Value t235472[] = {Value((((-pw_92644) / 2.0) - a2_92667)), Value((((-ph_92645) / 2.0) - a2_92667)), Value((pw_92644 + (2.0 * a2_92667))), Value((ph_92645 + (2.0 * a2_92667))), Value((r_92668 + a2_92667))}; invoke(t235471, NM(1486), SITE(151820), t235472, uint32_t(5)); }); });
return undefined;
}
// function 143344
Value w16490(const Call& c) { (void)c;     Value n3_92809 = c[0]; Value x_92810 = c[1]; 
return add(n3_92809, get(x_92810, NM(457), SITE(152205)));
}
// given 143913
Value w16510(const Call& c) { (void)c;      
return TX(26);
}
// function 144046
Value w16533(const Call& c) { (void)c;     Value o_92892 = c[0]; const Value t236030 = listOf(c[1]); Value k_92893 = element(t236030, 0.0); Value v_92894 = element(t236030, 1.0); 
return ({ ({ const Value t236032 = add(({ const Value t236031 = element(o_92892, k_92893); truthy(t236031) ? t236031 : Value(0.0); }), v_92894); put(o_92892, k_92893, t236032); t236032; }); (o_92892); });
}
// function 144083
Value w16540(const Call& c) { (void)c;   const Value f3_92903 = c.fn->held_()[0];  Value x_92904 = c[0]; 
return Value(equal(get(x_92904, NM(166), SITE(152275)), f3_92903));
}
// spell2 144282
Value w16603(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93024 = c[0]; Value car3_93025 = c[1]; Value x_93026 = c[2]; Value t236264 = c[3]; if (t236264.undef()) t236264 = Value(true); Value sum5_93027 = t236264; 
if (!truthy(get(x_93026, NM(1800), SITE(152437)))) {
return (truthy(get(x_93026, NM(1821), SITE(152442))) ? get(({ Value t236265 = G.FAULTS_4360; element(t236265, get(x_93026, NM(166), SITE(152438))); }), NM(110), SITE(152439)) : get(({ Value t236266 = G.FAULTS_4360; element(t236266, get(x_93026, NM(166), SITE(152440))); }), NM(1977), SITE(152441)));
}
Value p_93028 = ({ const Value t236275 = sum5_93027; !truthy(t236275) ? t236275 : ({ const Value t236267 = global(NM(39), SITE(152443)); ({ Arr* t236268 = array(1); spread(t236268, ({ const Value t236273 = ({ const Value t236271 = ({ const Value t236269 = listed({TX(2731), TX(2732)}); ({ const Value t236270[] = {Value(function(w16604, "", 1, {s2_93024, car3_93025, x_93026}, 2))}; invoke(t236269, NM(41), SITE(152444), t236270, uint32_t(1)); }); }); ({ const Value t236272[] = {Value(function(w16605, "", 1, {}, 2))}; invoke(t236271, NM(4), SITE(152445), t236272, uint32_t(1)); }); }); ({ const Value t236274[] = {Value(function(w16606, "", 1, {}, 2))}; invoke(t236273, NM(41), SITE(152446), t236274, uint32_t(1)); }); })); const Value t236268r = invoke(t236267, NM(259), SITE(152447), t236268->a, uint32_t(t236268->n)); keep(t236268); t236268r; }); }); });
return add(({ Value t236278 = get(({ Value t236276 = G.FAULTS_4360; element(t236276, get(x_93026, NM(166), SITE(152448))); }), NM(18), SITE(152449)); add(t236278, (truthy(p_93028) ? glue({TX(13899), ({ const Value t236277[] = {p_93028}; call(G.money_4333, undefined, t236277, uint32_t(1)); })}) : TX(26))); }), TX(2645));
}
// classFor 144613
Value w16627(const Call& c) { (void)c;     Value s2_93072 = c[0]; 
Value c2_93073 = ({ const Value t236381 = element(({ const Value t236379 = ({ const Value t236377 = ({ const Value t236375 = get(s2_93072, NM(1375), SITE(152516)); ({ const Value t236376[] = {Value(function(w16628, "", 1, {}, 2))}; invoke(t236375, NM(4), SITE(152517), t236376, uint32_t(1)); }); }); ({ const Value t236378[] = {Value(function(w16629, "", 1, {}, 2))}; invoke(t236377, NM(41), SITE(152518), t236378, uint32_t(1)); }); }); ({ const Value t236380[] = {Value(function(w16630, "", 2, {}, 2))}; invoke(t236379, NM(21), SITE(152519), t236380, uint32_t(1)); }); }), 0.0); !t236381.none() ? t236381 : Value(15.0); });
return (less(c2_93073, Value(11.6), 0) ? TX(3331) : (less(c2_93073, Value(13.6), 0) ? TX(3113) : TX(13918)));
}
// fit 144659
Value w16633(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93081 = c[0]; Value c2_93082 = c[1]; 
return ({ const Value t236393 = ({ const Value t236392 = ({ const Value t236391[] = {s2_93081, c2_93082}; call(G.ready6_4427, undefined, t236391, uint32_t(2)); }); !truthy(t236392) ? t236392 : Value(!truthy(get(c2_93082, NM(1855), SITE(152530)))); }); !truthy(t236393) ? t236393 : Value(!truthy(get(c2_93082, NM(1990), SITE(152531)))); });
}
// function 144822
Value w16719(const Call& c) { (void)c;     Value x_93148 = c[0]; 
return get(x_93148, NM(166), SITE(152634));
}
// spanner 144973
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93221 = c[0]; Value id_93222 = c[1]; 
(void)({ const Value t236769[] = {s2_93221}; call(G.free2_4494, undefined, t236769, uint32_t(1)); });
Value c2_93223 = ({ const Value t236770[] = {s2_93221, id_93222}; call(G.own7_4430, undefined, t236770, uint32_t(2)); });
(void)({ const Value t236771[] = {({ const Value t236775 = ({ Value t236773; t236773 = ({ const Value t236774 = c2_93223; if (t236774.none()) goto L236772; get(t236774, NM(1841), SITE(152833)); }); L236772: t236773; }); !truthy(t236775) ? t236775 : Value(less(get(get(c2_93223, NM(1841), SITE(152834)), NM(37), SITE(152835)), Value(0.0), 1)); }), TX(14011)}; call(G.need2_4493, undefined, t236771, uint32_t(2)); });
(void)({ const Value t236776[] = {s2_93221}; call(G.evening_4495, undefined, t236776, uint32_t(1)); });
(void)({ const Value t236779 = ({ const Value t236777[] = {({ Value t236778 = get(s2_93221, NM(1899), SITE(152836)); add(t236778, Value(((100.0 - num(get(s2_93221, NM(1899), SITE(152837)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t236777, uint32_t(3)); }); set(s2_93221, NM(1899), t236779, SITE(152838)); t236779; });
(void)({ const Value t236780[] = {c2_93223, Value(0.05)}; call(G.learn_4448, undefined, t236780, uint32_t(2)); });
if (equal(get(get(c2_93223, NM(1841), SITE(152839)), NM(149), SITE(152840)), TX(2586))) {
{
Value x_93224 = ({ const Value t236781 = G.W7_4557; ({ const Value t236782[] = {c2_93223}; invoke(t236781, NM(1832), SITE(152841), t236782, uint32_t(1)); }); }); Value i_93225 = get(c2_93223, NM(92), SITE(152842));
if ((({ const Value t236783 = get(c2_93223, NM(1841), SITE(152843)); const Value t236785 = get(t236783, NM(37), SITE(152844)); const double t236786 = (num(t236785) - 1.0); set(t236783, NM(37), Value(t236786), SITE(152845)); t236786; }) <= 0.0)) {
{
Value bad_93226 = ({ const Value t236787[] = {s2_93221, get(get(c2_93223, NM(1841), SITE(152846)), NM(896), SITE(152847))}; call(G.hit_4340, undefined, t236787, uint32_t(2)); }); Value t_93227 = ({ const Value t236788 = G.W7_4557; ({ const Value t236789[] = {s2_93221, c2_93223, get(get(c2_93223, NM(1841), SITE(152848)), NM(376), SITE(152849)), bad_93226, TX(2726)}; invoke(t236788, NM(1828), SITE(152850), t236789, uint32_t(5)); }); });
(void)({ const Value t236790[] = {s2_93221, t_93227}; call(G.note_4400, undefined, t236790, uint32_t(2)); });
(void)({ const Value t236791[] = {s2_93221, TX(2726), i_93225, ({ const Value t236795 = ({ Value t236793; t236793 = ({ const Value t236794 = x_93224; if (t236794.none()) goto L236792; get(t236794, NM(18), SITE(152851)); }); L236792: t236793; }); truthy(t236795) ? t236795 : TX(2708); }), ({ const Value t236799 = ({ Value t236797; t236797 = ({ const Value t236798 = x_93224; if (t236798.none()) goto L236796; get(t236798, NM(511), SITE(152852)); }); L236796: t236797; }); truthy(t236799) ? t236799 : listed({TX(1100)}); }), Value((3.0 * num(({ const Value t236803 = ({ Value t236801; t236801 = ({ const Value t236802 = x_93224; if (t236802.none()) goto L236800; get(t236802, NM(1885), SITE(152853)); }); L236800: t236801; }); truthy(t236803) ? t236803 : Value(3.0); })))), bad_93226}; call(G.show2_4490, undefined, t236791, uint32_t(7)); });
}
} else {
(void)({ const Value t236804[] = {s2_93221, TX(2726), i_93225, ({ const Value t236808 = ({ Value t236806; t236806 = ({ const Value t236807 = x_93224; if (t236807.none()) goto L236805; get(t236807, NM(18), SITE(152854)); }); L236805: t236806; }); truthy(t236808) ? t236808 : TX(2708); }), ({ const Value t236812 = ({ Value t236810; t236810 = ({ const Value t236811 = x_93224; if (t236811.none()) goto L236809; get(t236811, NM(511), SITE(152855)); }); L236809: t236810; }); truthy(t236812) ? t236812 : listed({TX(1100)}); }), Value(3.0)}; call(G.show2_4490, undefined, t236804, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t236813[] = {s2_93221, TX(2726), get(c2_93223, NM(92), SITE(152856)), ({ const Value t236819 = ({ Value t236815; t236815 = ({ const Value t236817 = ({ Value t236816 = G.JOBS_4487; element(t236816, get(get(c2_93223, NM(1841), SITE(152857)), NM(149), SITE(152858))); }); if (t236817.none()) goto L236814; get(t236817, NM(18), SITE(152859)); }); L236814: t236815; }); truthy(t236819) ? t236819 : get(({ Value t236818 = G.FAULTS_4360; element(t236818, get(get(c2_93223, NM(1841), SITE(152860)), NM(149), SITE(152861))); }), NM(18), SITE(152862)); }), ({ const Value t236821 = ({ Value t236820 = G.BENCH2_4489; element(t236820, get(get(c2_93223, NM(1841), SITE(152863)), NM(149), SITE(152864))); }); truthy(t236821) ? t236821 : listed({TX(3003)}); }), Value(3.0)}; call(G.show2_4490, undefined, t236813, uint32_t(6)); });
if ((({ const Value t236822 = get(c2_93223, NM(1841), SITE(152865)); const Value t236824 = get(t236822, NM(37), SITE(152866)); const double t236825 = (num(t236824) - 1.0); set(t236822, NM(37), Value(t236825), SITE(152867)); t236825; }) <= 0.0)) {
{
Value j_93228 = get(c2_93223, NM(1841), SITE(152868));
(void)({ const Value t236826 = null; set(c2_93223, NM(1841), t236826, SITE(152869)); t236826; });
(void)({ const Value t236827[] = {s2_93221, ({ Value t236830 = ({ const Value t236828[] = {s2_93221, TX(14012), listed({TX(14013), TX(14014), TX(14015), TX(26)})}; call(G.say2_4342, undefined, t236828, uint32_t(3)); }); add(t236830, ({ Value t236829 = get(j_93228, NM(149), SITE(152870)); f4739(s2_93221, c2_93223, t236829, get(j_93228, NM(896), SITE(152871)), TX(2726)); })); })}; call(G.note_4400, undefined, t236827, uint32_t(2)); });
}
}
return undefined;
}
// function 146646
Value w16867(const Call& c) { (void)c;   const Value s2_93529 = c.fn->held_()[0];  Value k_93535 = c[0]; 
return made(SHAPE(2329), {k_93535, f4749(s2_93529, k_93535)});
}
// road 146717
Value w16897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93608 = c[0]; Value id_93609 = c[1]; 
Value cars6_93610 = ({ const Value t238286 = get(s2_93608, NM(1375), SITE(154234)); ({ const Value t238287[] = {Value(function(w16898, "", 1, {}, 2))}; invoke(t238286, NM(4), SITE(154235), t238287, uint32_t(1)); }); }); Value c2_93611 = ({ const Value t238295 = ({ const Value t238294 = ({ const Value t238288 = cars6_93610; ({ const Value t238289[] = {Value(function(w16899, "", 1, {id_93609}, 2))}; invoke(t238288, NM(332), SITE(154236), t238289, uint32_t(1)); }); }); truthy(t238294) ? t238294 : element(({ const Value t238292 = ({ const Value t238290 = cars6_93610; ({ const Value t238291[] = {Value(function(w16900, "", 1, {s2_93608}, 2))}; invoke(t238290, NM(4), SITE(154237), t238291, uint32_t(1)); }); }); ({ const Value t238293[] = {Value(function(w16901, "", 2, {}, 2))}; invoke(t238292, NM(21), SITE(154238), t238293, uint32_t(1)); }); }), 0.0); }); truthy(t238295) ? t238295 : element(cars6_93610, 0.0); }); Value g_93612 = Value(array()); Value no_93613 = (truthy(get(s2_93608, NM(1885), SITE(154239))) ? TX(26) : TX(2773)); Value stand7_93614 = (!truthy(c2_93611) ? TX(14369) : (({ Value t238298 = get(c2_93611, NM(904), SITE(154241)); less(t238298, ({ const Value t238297[] = {s2_93608}; call(G.stamp2_4429, undefined, t238297, uint32_t(1)); }), 1); }) ? TX(2712) : (truthy(get(c2_93611, NM(1841), SITE(154240))) ? TX(3074) : (truthy(({ const Value t238296[] = {s2_93608, c2_93611}; call(G.ready6_4427, undefined, t238296, uint32_t(2)); })) ? TX(26) : TX(2793)))));
for (Walk t238299(get(s2_93608, NM(391), SITE(154242))); t238299.next();) { Value j_93623 = t238299.now();
{
Value bulky_93624 = ({ const Value t238305 = ({ const Value t238302 = ({ const bool t238300 = equal(get(j_93623, NM(117), SITE(154243)), TX(2420)); !t238300 ? Value(t238300) : c2_93611; }); !truthy(t238302) ? t238302 : Value(equal(get(({ Value t238301 = G.CARS4_4344; element(t238301, get(c2_93611, NM(92), SITE(154244))); }), NM(9), SITE(154245)), TX(1216))); }); !truthy(t238305) ? t238305 : ({ const Value t238303 = G.LOADS2_4469; ({ const Value t238304[] = {get(j_93623, NM(149), SITE(154246))}; invoke(t238303, NM(249), SITE(154247), t238304, uint32_t(1)); }); }); });
(void)({ const Value t238306 = g_93612; ({ const Value t238307[] = {made(SHAPE(676), {TX(26), listed({made(SHAPE(2353), {({ const Value t238308[] = {j_93623}; call(G.jobName_4474, undefined, t238308, uint32_t(1)); }), (equal(get(j_93623, NM(117), SITE(154249)), TX(2441)) ? Value(0.0) : ({ Value t238310; t238310 = ({ const Value t238311 = c2_93611; if (t238311.none()) goto L238309; get(t238311, NM(1), SITE(154248)); }); L238309: t238310; })), get(j_93623, NM(1), SITE(154250)), get(j_93623, NM(841), SITE(154251)), Value(1.0), Value(false), glue({({ const Value t238312[] = {get(j_93623, NM(1962), SITE(154252))}; call(G.kms_4548, undefined, t238312, uint32_t(1)); }), TX(14370), ({ const Value t238313[] = {get(j_93623, NM(1479), SITE(154253))}; call(G.kms_4548, undefined, t238313, uint32_t(1)); }), TX(14371), (equal(get(j_93623, NM(117), SITE(154256)), TX(2441)) ? glue({TX(14372), ({ const Value t238314[] = {get(get(j_93623, NM(910), SITE(154254)), NM(1927), SITE(154255))}; call(G.money_4333, undefined, t238314, uint32_t(1)); }), TX(14373)}) : TX(14374))}), ({ const Value t238316 = no_93613; truthy(t238316) ? t238316 : (equal(get(j_93623, NM(117), SITE(154257)), TX(2441)) ? TX(26) : ({ const Value t238315 = stand7_93614; truthy(t238315) ? t238315 : (truthy(bulky_93624) ? TX(14375) : TX(26)); })); })})})})}; invoke(t238306, NM(5), SITE(154258), t238307, uint32_t(1)); }); });
}
}
Value doit_93615 = ({ const Value t238319 = ({ const Value t238317 = g_93612; ({ const Value t238318[] = {Value(function(w16902, "", 1, {}, 2))}; invoke(t238317, NM(41), SITE(154259), t238318, uint32_t(1)); }); }); ({ const Value t238320[] = {Value(function(w16903, "", 1, {}, 2))}; invoke(t238319, NM(332), SITE(154260), t238320, uint32_t(1)); }); });
if (truthy(doit_93615)) {
(void)({ const bool t238321 = true; set(doit_93615, NM(1889), Value(t238321), SITE(154261)); t238321; });
}
Value look7_93616 = (truthy(c2_93611) ? ({ const Value t238322 = get(c2_93611, NM(1838), SITE(154262)); ({ const Value t238323[] = {Value(function(w16904, "", 1, {}, 2))}; invoke(t238322, NM(4), SITE(154263), t238323, uint32_t(1)); }); }) : Value(array())); Value how_93617 = ({ const Value t238328 = ({ Arr* t238324 = array(1); spread(t238324, ({ const Value t238325[] = {({ const Value t238326 = look7_93616; ({ const Value t238327[] = {Value(function(w16905, "", 1, {}, 2))}; invoke(t238326, NM(452), SITE(154264), t238327, uint32_t(1)); }); })}; construct(global(NM(433), SITE(154265)), t238325, uint32_t(1)); })); Value{t238324}; }); ({ const Value t238329[] = {Value(function(w16906, "", 1, {}, 2))}; invoke(t238328, NM(41), SITE(154266), t238329, uint32_t(1)); }); });
if (truthy(lengthOf(look7_93616, SITE(154267)))) {
(void)({ const Value t238330 = g_93612; ({ const Value t238331[] = {made(SHAPE(679), {TX(14376), ({ Value t238338 = ({ const Value t238334 = ({ const Value t238332 = look7_93616; ({ const Value t238333[] = {Value(function(w16908, "", 1, {s2_93608, c2_93611}, 2))}; invoke(t238332, NM(41), SITE(154268), t238333, uint32_t(1)); }); }); ({ const Value t238335[] = {TX(190)}; invoke(t238334, NM(42), SITE(154269), t238335, uint32_t(1)); }); }); add(t238338, (truthy(lengthOf(how_93617, SITE(154271))) ? glue({TX(14377), ({ const Value t238336 = how_93617; ({ const Value t238337[] = {TX(2701)}; invoke(t238336, NM(42), SITE(154270), t238337, uint32_t(1)); }); }), TX(2645)}) : TX(26))); }), Value(array())})}; invoke(t238330, NM(5), SITE(154272), t238331, uint32_t(1)); }); });
}
if (truthy(({ const Value t238339 = c2_93611; !truthy(t238339) ? t238339 : Value(less(get(c2_93611, NM(1479), SITE(154273)), Value(800.0), 0)); }))) {
(void)({ const Value t238340 = g_93612; ({ const Value t238341[] = {made(SHAPE(679), {TX(14378), glue({({ const Value t238342[] = {Value((800.0 - num(get(c2_93611, NM(1479), SITE(154274)))))}; call(G.kms_4548, undefined, t238342, uint32_t(1)); }), TX(14379)}), Value(array())})}; invoke(t238340, NM(5), SITE(154275), t238341, uint32_t(1)); }); });
}
(void)({ const Value t238343 = g_93612; ({ const Value t238344[] = {made(SHAPE(676), {TX(26), ({ Arr* t238345 = array(2); t238345->push(made(SHAPE(2354), {(truthy(doit_93615) ? TX(14380) : TX(14381)), ({ Value t238347; t238347 = ({ const Value t238348 = c2_93611; if (t238348.none()) goto L238346; get(t238348, NM(1), SITE(154276)); }); L238346: t238347; }), Value(!truthy(doit_93615)), Value(1.0), (truthy(({ const Value t238352 = c2_93611; !truthy(t238352) ? t238352 : Value(!truthy(stand7_93614)); })) ? glue({TX(14382), Value(G.STAND3_4465), TX(14383), ({ const Value t238349[] = {Value(250.0)}; call(G.kms_4548, undefined, t238349, uint32_t(1)); }), TX(14384), ({ const Value t238350[] = {({ const Value t238351[] = {s2_93608, c2_93611, Value(250.0), G.here_4478}; call(G.fuelBill_4468, undefined, t238351, uint32_t(4)); })}; call(G.money_4333, undefined, t238350, uint32_t(1)); }), TX(14385)}) : TX(26)), ({ const Value t238353 = no_93613; truthy(t238353) ? t238353 : stand7_93614; })})); spread(t238345, ({ const Value t238356 = ({ const Value t238354 = cars6_93610; ({ const Value t238355[] = {Value(function(w16909, "", 1, {c2_93611}, 2))}; invoke(t238354, NM(4), SITE(154277), t238355, uint32_t(1)); }); }); ({ const Value t238357[] = {Value(function(w16910, "", 1, {}, 2))}; invoke(t238356, NM(41), SITE(154278), t238357, uint32_t(1)); }); })); Value{t238345}; })})}; invoke(t238343, NM(5), SITE(154279), t238344, uint32_t(1)); }); });
return made(SHAPE(2355), {TX(2631), ({ Value t238359; t238359 = ({ const Value t238360 = c2_93611; if (t238360.none()) goto L238358; get(t238360, NM(92), SITE(154280)); }); L238358: t238359; }), (truthy(c2_93611) ? ({ const Value t238361[] = {c2_93611}; call(G.coatOf_4413, undefined, t238361, uint32_t(1)); }) : Value(0.0)), (truthy(c2_93611) ? made(SHAPE(58), {({ const Value t238362 = get(c2_93611, NM(1900), SITE(154281)); truthy(t238362) ? t238362 : Value(0.0); })}) : null), TX(2748), (truthy(c2_93611) ? ({ const Value t238363[] = {get(c2_93611, NM(92), SITE(154282))}; call(G.ours2_4353, undefined, t238363, uint32_t(1)); }) : TX(26)), (truthy(c2_93611) ? glue({TX(14386), Value(G.STAND3_4465), TX(2645)}) : TX(14387)), ({ Arr* t238364 = array(2); t238364->push(listed({TX(14388), glue({TX(13878), ({ const Value t238366 = ({ const Value t238365[] = {s2_93608, G.here_4478}; call(G.fuelPrice_4462, undefined, t238365, uint32_t(2)); }); ({ const Value t238367[] = {Value(2.0)}; invoke(t238366, NM(157), SITE(154283), t238367, uint32_t(1)); }); }), TX(14389)})})); spread(t238364, (truthy(c2_93611) ? listed({listed({TX(14390), ({ const Value t238368[] = {({ const Value t238369 = get(c2_93611, NM(1859), SITE(154284)); truthy(t238369) ? t238369 : Value(0.0); })}; call(G.kms_4548, undefined, t238368, uint32_t(1)); })}), listed({TX(14293), add(Value(Jround(num(get(get(c2_93611, NM(1664), SITE(154285)), NM(37), SITE(154286))))), TX(4454))}), listed({TX(14391), (truthy(get(c2_93611, NM(1037), SITE(154288))) ? glue({get(c2_93611, NM(1037), SITE(154287)), TX(14392)}) : TX(14393))})}) : Value(array()))); Value{t238364}; }), g_93612, (truthy(c2_93611) ? ({ const Value t238370 = G.ROADDO_4456; ({ const Value t238371[] = {Value(function(w16911, "", 1, {look7_93616}, 2))}; invoke(t238370, NM(41), SITE(154289), t238371, uint32_t(1)); }); }) : Value(array())), listed({TX(2738)})});
}
// function 146791
Value w16968(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93732 = c[0]; Value b_93733 = c[1]; 
return Value(({ Value t238857 = get(element(G.CARS4_4344, a2_93732), NM(1914), SITE(154747)); (num(t238857) - num(get(element(G.CARS4_4344, b_93733), NM(1914), SITE(154748)))); }));
}
// function 147741
Value w17085(const Call& c) { (void)c;   const Value c2_93991 = c.fn->held_()[0];  Value p_93992 = c[0]; 
return ({ const Value t239661 = p_93992; ({ const Value t239662[] = {Value(0.19), Value(0.19), Value(function(w17086, "", 1, {c2_93991}, 2))}; invoke(t239661, NM(410), SITE(155793), t239662, uint32_t(3)); }); });
}
// function 147741
Value w17086(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93991 = c.fn->held_()[0];  Value p2_93993 = c[0]; 
Value d_93994 = ({ const Value t239663 = get(get(c2_93991, NM(64), SITE(155794)), NM(2121), SITE(155795)); truthy(t239663) ? t239663 : construct(global(NM(491), SITE(155796)), nullptr, uint32_t(0)); }); double q2_93995 = Jmod(num(get(c2_93991, NM(104), SITE(155797))), 2.0);
(void)({ const Value t239664[] = {p2_93993, d_93994, made(SHAPE(2399), {add(({ const Value t239665 = d_93994; invoke(t239665, NM(3576), SITE(155798), nullptr, uint32_t(0)); }), Value(((q2_93995 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1383, undefined, t239664, uint32_t(3)); });
return undefined;
}
// put 148106
Value w17141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94170 = c[0]; Value car3_94171 = c[1]; Value w_94172 = c[2]; Value h4_94173 = c[3]; 
if ((!equal(get(self, NM(92), SITE(156243)), i_94170) || !equal(get(self, NM(910), SITE(156244)), car3_94171))) {
(void)({ const Value t240140 = self; ({ const Value t240141[] = {i_94170, car3_94171}; invoke(t240140, NM(2203), SITE(156245), t240141, uint32_t(2)); }); });
}
(void)({ const Value t240142 = self; ({ const Value t240143[] = {w_94172, h4_94173}; invoke(t240142, NM(424), SITE(156246), t240143, uint32_t(2)); }); });
return self;
}
// mixc12 149099
Value w17275(const Call& c) { (void)c;     Value a2_94441 = c[0]; Value b_94442 = c[1]; Value u_94443 = c[2]; 
return ({ const Value t240816 = a2_94441; ({ const Value t240817[] = {Value(function(w17276, "", 2, {b_94442, u_94443}, 2))}; invoke(t240816, NM(41), SITE(156732), t240817, uint32_t(1)); }); });
}
// function 149551
Value w17365(const Call& c) { (void)c;     Value p2_94682 = c[0]; 
(void)({ const Value t241367 = p2_94682; ({ const Value t241368[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(3746)}; invoke(t241367, NM(108), SITE(157190), t241368, uint32_t(5)); }); });
(void)({ const Value t241369 = p2_94682; ({ const Value t241370[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(3747), Value(0.0)}; invoke(t241369, NM(584), SITE(157191), t241370, uint32_t(3)); }); });
return undefined;
}
// function 150047
Value w17447(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94757 = c.fn->held_()[0];  Value p2_94760 = c[0]; 
return ({ const Value t241609[] = {p2_94760, made(SHAPE(568), {q2_94757})}; call(G.mug_1371, undefined, t241609, uint32_t(2)); });
}
// function 150821
Value w17530(const Call& c) { (void)c;     Value c2_94989 = c[0]; 
return ({ const Value t242281 = c2_94989; ({ const Value t242282[] = {TX(629), Value(function(w17531, "", 1, {c2_94989}, 2))}; invoke(t242281, NM(2107), SITE(157846), t242282, uint32_t(2)); }); });
}
// at 151049
Value w17569(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95083 = c.fn->held_()[0]; const Value t0_95085 = c.fn->held_()[1];  Value t_95086 = c[0]; 
return made(SHAPE(2436), {({ const Value t242554 = w_95083; ({ const Value t242555[] = {t_95086}; invoke(t242554, NM(6), SITE(158084), t242555, uint32_t(1)); }); }), made(SHAPE(2437), {Value(less(t_95086, add(t0_95085, Value(0.4)), 3))}), made(SHAPE(2438), {Value((less(t_95086, add(t0_95085, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_95086, add(t0_95085, Value(0.4)), 0) ? ({ double t242557 = ((-0.24) * num(({ const Value t242556[] = {Value((num(t_95086) / num(t0_95085)))}; call(G.clamp37_4720, undefined, t242556, uint32_t(1)); }))); (t242557 + (0.012 * std::sin((num(t_95086) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t242558[] = {t_95086, add(t0_95085, Value(0.4)), add(t0_95085, Value(2.0))}; call(G.S18_4725, undefined, t242558, uint32_t(3)); }))))))})});
}
// function 151092
Value w17585(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95121 = c[0]; 
const Value t242663 = c2_95121; needObject(t242663); Value P14_95122 = get(t242663, NM(614), SITE(158160)); Value x_95123 = add(get(get(get(P14_95122, NM(6), SITE(158161)), NM(849), SITE(158162)), NM(0), SITE(158163)), Value(0.9)); Value w_95124 = ({ const Value t242664[] = {TX(2726), get(P14_95122, NM(426), SITE(158164)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t242664, uint32_t(3)); });
(void)({ const Value t242667 = ({ const Value t242665 = w_95124; ({ const Value t242666[] = {x_95123, Value(1.0)}; invoke(t242665, NM(898), SITE(158165), t242666, uint32_t(2)); }); }); ({ const Value t242668[] = {Value(1.0)}; invoke(t242667, NM(625), SITE(158166), t242668, uint32_t(1)); }); });
Value t0_95125 = get(w_95124, NM(104), SITE(158167));
(void)({ const Value t242677 = ({ const Value t242675 = ({ const Value t242673 = ({ const Value t242671 = ({ const Value t242669 = w_95124; ({ const Value t242670[] = {TX(780), Value(3.2), made(SHAPE(2441), {TX(771), made(SHAPE(889), {listed({Value(0.12), Value(0.34)})})})}; invoke(t242669, NM(902), SITE(158168), t242670, uint32_t(3)); }); }); ({ const Value t242672[] = {TX(51), Value(0.8)}; invoke(t242671, NM(902), SITE(158169), t242672, uint32_t(2)); }); }); ({ const Value t242674[] = {TX(752), Value(1.8), made(SHAPE(840), {made(SHAPE(864), {Value((-0.3))})})}; invoke(t242673, NM(902), SITE(158170), t242674, uint32_t(3)); }); }); ({ const Value t242676[] = {get(P14_95122, NM(426), SITE(158171)), Value(1.0)}; invoke(t242675, NM(898), SITE(158172), t242676, uint32_t(2)); }); }); invoke(t242677, NM(65), SITE(158173), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95124, NM(104), SITE(158174)), Value(array()), Value(array()), Value(function(w17586, "at", 1, {w_95124}, 2))});
}
// at 151121
Value w17594(const Call& c) { (void)c;   const Value h4_95147 = c.fn->held_()[0]; const Value g_95146 = c.fn->held_()[1];  Value t_95149 = c[0]; 
return made(SHAPE(2426), {({ const Value t242779 = h4_95147; ({ const Value t242780[] = {t_95149}; invoke(t242779, NM(6), SITE(158234), t242780, uint32_t(1)); }); }), listed({({ const Value t242781 = g_95146; ({ const Value t242782[] = {t_95149}; invoke(t242781, NM(6), SITE(158235), t242782, uint32_t(1)); }); })})});
}
// view 152850
Value w17762(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95605 = c.fn->held_()[0];  Value t_95610 = c[0]; 
return ({ const Value t243834 = a2_95605; ({ const Value t243835[] = {add(t_95610, Value(G.HALF7_4846))}; invoke(t243834, NM(296), SITE(158863), t243835, uint32_t(1)); }); });
}
// function 153400
Value w17845(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95821 = c[0]; 
const Value t244304 = c2_95821; needObject(t244304); Value P14_95822 = get(t244304, NM(614), SITE(159238)); Value w_95823 = ({ const Value t244305[] = {TX(2732), get(P14_95822, NM(426), SITE(159239))}; construct(G.Way2_4614, t244305, uint32_t(2)); });
(void)({ const Value t244314 = ({ const Value t244312 = ({ const Value t244310 = ({ const Value t244308 = ({ const Value t244306 = w_95823; ({ const Value t244307[] = {Value((-1.0))}; invoke(t244306, NM(625), SITE(159240), t244307, uint32_t(1)); }); }); ({ const Value t244309[] = {TX(51), Value(3.0)}; invoke(t244308, NM(902), SITE(159241), t244309, uint32_t(2)); }); }); ({ const Value t244311[] = {TX(51), Value(1.2), made(SHAPE(840), {made(SHAPE(864), {Value(0.5)})})}; invoke(t244310, NM(902), SITE(159242), t244311, uint32_t(3)); }); }); ({ const Value t244313[] = {TX(752), Value(2.6), made(SHAPE(840), {made(SHAPE(864), {Value(0.4)})})}; invoke(t244312, NM(902), SITE(159243), t244313, uint32_t(3)); }); }); invoke(t244314, NM(65), SITE(159244), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {Value(10.0), listed({listed({Value(4.4), TX(2732), TX(15145)})}), Value(array()), Value(function(w17846, "at", 1, {P14_95822, w_95823}, 0))});
}
// function 153416
Value w17853(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95842 = c[0]; 
return ({ const Value t244357[] = {p3_95842, Value(0.17), TX(3501)}; call(G.spanner_1369, undefined, t244357, uint32_t(3)); });
}
// season4 153565
Value w17907(const Call& c) { (void)c;     Value w_95956 = c[0]; 
double m3_95957 = std::floor((((num(({ const Value t244628 = w_95956; truthy(t244628) ? t244628 : Value(1.0); })) - 1.0) / 20.0) * 12.0));
return (((m3_95957 < 2.0) || (m3_95957 > 10.0)) ? TX(3807) : ((m3_95957 < 5.0) ? TX(3808) : ((m3_95957 < 8.0) ? TX(3809) : TX(3805))));
}
// function 153714
Value w17923(const Call& c) { (void)c;   const Value file2_95988 = c.fn->held_()[0];  Value r_95992 = c[0]; 
if (!truthy(get(r_95992, NM(1196), SITE(159597)))) {
throw Thrown{({ Value t244733 = add(file2_95988, TX(190)); add(t244733, get(r_95992, NM(2386), SITE(159598))); })};
}
return ({ const Value t244734 = r_95992; invoke(t244734, NM(3439), SITE(159599), nullptr, uint32_t(0)); });
}
// at 154405
Value w18000(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_96225 = c[0]; 
return made(SHAPE(2425), {made(SHAPE(2497), {TX(2730), get(get(self, NM(424), SITE(160421)), NM(426), SITE(160422)), Value(1.0), TX(3827), t_96225, made(SHAPE(2418), {listed({Value(0.34), Value(0.06)}), Value((less(t_96225, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w18001, "", 1, {self}, 2))})});
}
// function 154886
Value w18083(const Call& c) { (void)c;   const Value t_96493 = c.fn->held_()[0];  Value p2_96508 = c[0]; 
(void)({ const Value t246611 = p2_96508; ({ const Value t246612[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(15206), Value(0.0)}; invoke(t246611, NM(599), SITE(161449), t246612, uint32_t(6)); }); });
(void)({ const Value t246613 = p2_96508; ({ const Value t246614[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t246613, NM(288), SITE(161450), t246614, uint32_t(5)); }); });
(void)({ const Value t246615 = p2_96508; ({ const Value t246616[] = {TX(15207), TX(15208)}; invoke(t246615, NM(766), SITE(161451), t246616, uint32_t(2)); }); });
(void)({ const Value t246617 = p2_96508; ({ const Value t246618[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(15209), Value(0.0)}; invoke(t246617, NM(599), SITE(161452), t246618, uint32_t(6)); }); });
(void)({ const Value t246619 = p2_96508; ({ const Value t246620[] = {Value(0.055), Value(0.055), Value(0.018), TX(3517)}; invoke(t246619, NM(94), SITE(161453), t246620, uint32_t(4)); }); });
double f3_96509 = (std::sin((num(t_96493) * 13.0)) * 0.02);
(void)({ const Value t246621 = p2_96508; ({ const Value t246622[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_96509))})}), TX(15209), Value(0.02)}; invoke(t246621, NM(168), SITE(161454), t246622, uint32_t(3)); }); });
return undefined;
}
// function 154948
Value w18101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_96523 = c.fn->held_()[0];  Value id_96531 = c[0]; 
Value l_96532 = element(G.BY_4852, id_96531);
if (truthy(l_96532)) {
(void)({ Value t246692 = get(self, NM(1991), SITE(161502)); ({ const Value t246691 = element(l_96532, 3.0); set(t246692, NM(2205), t246691, SITE(161503)); t246691; }); });
}
(void)({ Value t246694; t246694 = ({ const Value t246695 = app_96523; const Value t246696 = get(t246695, NM(2225), SITE(161504)); if (t246696.none()) goto L246693; ({ const Value t246697[] = {get(self, NM(337), SITE(161505)), id_96531}; call(t246696, t246695, t246697, uint32_t(2)); }); }); L246693: t246694; });
return undefined;
}
// function 155035
Value w18127(const Call& c) { (void)c;   const Value id_96581 = c.fn->held_()[0];  Value c3_96597 = c[0]; 
return Value(({ Value t246920 = get(c3_96597, NM(1), SITE(161721)); equal(t246920, Value(num(id_96581))); }));
}
// spot5 155446
Value w18196(const Call& c) { (void)c;     Value P14_96765 = c[0]; Value m3_96766 = c[1]; 
return Value(({ Value t247221 = add(get(P14_96765, NM(108), SITE(161990)), Value(0.3)); Jmin(num(t247221), (num(get(P14_96765, NM(272), SITE(161991))) - num(m3_96766))); }));
}
// function 155588
Value w18205(const Call& c) { Globals& G = *now_; (void)c;   const double w_96794 = num(c.fn->held_()[0]); const double l_96793 = num(c.fn->held_()[1]);  Value p3_96795 = c[0]; 
return ({ const Value t247305 = p3_96795; ({ const Value t247306[] = {Value(0.0), Value(((-w_96794) / 2.0)), Value(l_96793), Value(w_96794), TX(3887), G.INK16_4942, Value((w_96794 / 2.0))}; invoke(t247305, NM(108), SITE(162033), t247306, uint32_t(7)); }); });
}
// place 156919
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97464 = c[0]; 
const Value t249156 = self; needObject(t249156); Value L2_97465 = get(t249156, NM(154), SITE(163344)); Value pd_97466 = get(t249156, NM(3815), SITE(163345)); Value q2_97467 = element(G.PLACES7_5018, id_97464); Value b_97468 = ({ const Value t249157 = q2_97467; ({ const Value t249158[] = {get(L2_97465, NM(150), SITE(163346)), get(self, NM(766), SITE(163347))}; invoke(t249157, NM(212), SITE(163348), t249158, uint32_t(2)); }); }); double z_97469 = (equal(id_97464, TX(2806)) ? 0.6 : 1.0); double k_97470 = (num(get(L2_97465, NM(3816), SITE(163349))) * num(pd_97466)); double hi_97471 = ({ double t249162 = G.HIGH8_4974; Jmin(t249162, ((({ double t249161 = ({ double t249160 = ({ Value t249159 = get(get(L2_97465, NM(2523), SITE(163350)), NM(167), SITE(163351)); (num(t249159) / num(get(L2_97465, NM(312), SITE(163352)))); }); Jmax(t249160, num((truthy(get(self, NM(429), SITE(163354))) ? Value(0.0) : get(L2_97465, NM(809), SITE(163353))))); }); (t249161 / num(get(L2_97465, NM(3816), SITE(163355)))); }) / z_97469) + 0.3)); }); double lo_97472 = ({ double t249163 = G.DEEP5_4975; Jmax(t249163, (((-num(get(L2_97465, NM(3132), SITE(163356)))) / z_97469) - 0.3)); }); Value c2_97473 = ({ const Value t249164 = self; ({ const Value t249165[] = {Value((({ Value t249166 = element(b_97468, 1.0); (num(t249166) - num(element(b_97468, 0.0))); }) * k_97470)), Value(((hi_97471 - lo_97472) * k_97470))}; invoke(t249164, NM(1476), SITE(163357), t249165, uint32_t(2)); }); }); Value x_97474 = ({ const Value t249167 = c2_97473; ({ const Value t249168[] = {TX(311)}; invoke(t249167, NM(605), SITE(163358), t249168, uint32_t(1)); }); }); Value p_97475 = ({ const Value t249169[] = {x_97474, Value(k_97470)}; construct(G.Pen5_5021, t249169, uint32_t(2)); });
(void)({ const Value t249170 = p_97475; ({ const Value t249171[] = {Value(((-num(element(b_97468, 0.0))) * k_97470)), Value((hi_97471 * k_97470)), Value(function(w18393, "", 1, {q2_97467, b_97468, self}, 2))}; invoke(t249170, NM(6), SITE(163359), t249171, uint32_t(3)); }); });
return made(SHAPE(2552), {c2_97473, b_97468, Value(hi_97471), Value(lo_97472)});
}
// function 157397
Value w18442(const Call& c) { (void)c;   const double w_97771 = num(c.fn->held_()[0]); const double h4_97772 = num(c.fn->held_()[1]); const Value col_97796 = c.fn->held_()[2]; const Value line8_97797 = c.fn->held_()[3];  Value p2_97799 = c[0]; 
(void)({ const Value t249995 = p2_97799; ({ const Value t249996[] = {listed({listed({Value(((-w_97771) / 2.0)), Value((((-h4_97772) / 2.0) + 0.003))}), listed({Value((((-w_97771) / 2.0) + 0.004)), Value(((-h4_97772) / 2.0))}), listed({Value(((w_97771 / 2.0) - 0.003)), Value(((-h4_97772) / 2.0))}), listed({Value((w_97771 / 2.0)), Value((((-h4_97772) / 2.0) + 0.004))}), listed({Value((w_97771 / 2.0)), Value((h4_97772 / 2.0))}), listed({Value(((-w_97771) / 2.0)), Value((h4_97772 / 2.0))})}), col_97796, line8_97797, Value(0.001)}; invoke(t249995, NM(584), SITE(164044), t249996, uint32_t(4)); }); });
return undefined;
}
// function 157439
Value w18457(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_97829 = num(c.fn->held_()[0]); const double h4_97830 = num(c.fn->held_()[1]); const Value u_97827 = c.fn->held_()[2];  Value p_97864 = c[0]; 
(void)({ const Value t250071 = p_97864; ({ const Value t250072[] = {TX(15605), Value((((-w_97829) / 2.0) + 0.012)), Value(((h4_97830 / 2.0) - 0.036)), Value(0.036), TX(15606), TX(35)}; invoke(t250071, NM(104), SITE(164080), t250072, uint32_t(6)); }); });
(void)({ const Value t250073 = p_97864; ({ const Value t250074[] = {listed({listed({Value((((-w_97829) / 2.0) + 0.012)), Value(((h4_97830 / 2.0) - 0.043))}), listed({Value(((w_97829 / 2.0) - 0.012)), Value(((h4_97830 / 2.0) - 0.043))})}), TX(15407), Value(0.003)}; invoke(t250073, NM(168), SITE(164081), t250074, uint32_t(3)); }); });
(void)({ const Value t250075 = p_97864; ({ const Value t250076[] = {TX(15607), Value((((-w_97829) / 2.0) + 0.012)), Value(((h4_97830 / 2.0) - 0.065)), Value(0.0168), TX(15608), TX(35), Value(600.0)}; invoke(t250075, NM(104), SITE(164082), t250076, uint32_t(7)); }); });
{ double i_97865 = 0.0;
for (; (i_97865 < 6.0); (i_97865 = (i_97865 + 1.0))) {
(void)({ const Value t250078 = p_97864; ({ const Value t250079[] = {listed({listed({Value((((-w_97829) / 2.0) + 0.012)), Value((((h4_97830 / 2.0) - 0.078) - (i_97865 * 0.0105)))}), listed({Value((((w_97829 / 2.0) - 0.014) - (0.03 * num(({ const Value t250080[] = {Value(3.0), Value(i_97865)}; call(G.hash_29, undefined, t250080, uint32_t(2)); }))))), Value((((h4_97830 / 2.0) - 0.078) - (i_97865 * 0.0105)))})}), TX(15609), Value(0.0024)}; invoke(t250078, NM(168), SITE(164083), t250079, uint32_t(3)); }); });
} }
(void)({ const Value t250081 = p_97864; ({ const Value t250082[] = {listed({listed({Value((((-w_97829) / 2.0) + 0.02)), Value((((-h4_97830) / 2.0) + 0.024))}), listed({Value(((w_97829 / 2.0) - 0.02)), Value((((-h4_97830) / 2.0) + 0.024))})}), TX(15608), Value(0.0016)}; invoke(t250081, NM(168), SITE(164084), t250082, uint32_t(3)); }); });
(void)({ const Value t250083 = p_97864; ({ const Value t250084[] = {listed({listed({Value((((-w_97829) / 2.0) + 0.01)), Value((((-h4_97830) / 2.0) + 0.024))}), listed({Value((((-w_97829) / 2.0) + 0.016)), Value((((-h4_97830) / 2.0) + 0.034))})}), TX(15407), Value(0.002)}; invoke(t250083, NM(168), SITE(164085), t250084, uint32_t(3)); }); });
(void)({ const Value t250085 = p_97864; ({ const Value t250086[] = {listed({listed({Value((((-w_97829) / 2.0) + 0.016)), Value((((-h4_97830) / 2.0) + 0.024))}), listed({Value((((-w_97829) / 2.0) + 0.01)), Value((((-h4_97830) / 2.0) + 0.034))})}), TX(15407), Value(0.002)}; invoke(t250085, NM(168), SITE(164086), t250086, uint32_t(3)); }); });
(void)({ const Value t250087 = p_97864; ({ const Value t250088[] = {Value(0.004), Value((((-h4_97830) / 2.0) + 0.03)), Value(function(w18458, "", 1, {u_97827, self}, 2))}; invoke(t250087, NM(410), SITE(164087), t250088, uint32_t(3)); }); });
return undefined;
}
// P14 157451
Value w18461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_97871 = c[0]; 
return ({ const Value t250094 = self; ({ Arr* t250095 = array(2); t250095->push(Value(2.0)); spread(t250095, v_97871); const Value t250095r = invoke(t250094, NM(805), SITE(164090), t250095->a, uint32_t(t250095->n)); keep(t250095); t250095r; }); });
}
// lit6 158172
Value f18554(Value u_98204, Value v_98205, Value rx_98206, Value ry_98207, Value col_98208, double al_98209, Value y_98196, double X02_98189, Value g_98177, double X_98184, double n3_98192, double Y02_98190, double Y_98185) { 
return ({ double t251075 = ((((X02_98189 + (num(u_98204) * num(g_98177))) - X_98184) / n3_98192) + 1.0); double t251076 = ((((Y02_98190 - (num(v_98205) * num(g_98177))) - Y_98185) / n3_98192) + 1.0); double t251077 = ((num(rx_98206) * num(g_98177)) / n3_98192); f1710(y_98196, Value(t251075), Value(t251076), Value(t251077), Value(((num(ry_98207) * num(g_98177)) / n3_98192)), col_98208, Value(al_98209)); });
}
// bands 158244
Value w18563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98259 = c[0]; Value a2_98260 = c[1]; Value b_98261 = c[2]; Value sway_98262 = c[3]; 
double n3_98263 = Jmin(10.0, num(lengthOf(get(get(self, NM(766), SITE(164804)), NM(2178), SITE(164805)), SITE(164806))));
(void)({ const Value t251111 = p_98259; ({ const Value t251112[] = {a2_98260, b_98261, Value(function(w18564, "", 1, {Value(n3_98263)}, 2)), sway_98262}; invoke(t251111, NM(410), SITE(164807), t251112, uint32_t(4)); }); });
return undefined;
}
// live 159066
Value w18689(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98686 = c.fn->held_()[0];  Value p_98687 = c[0]; Value t_98688 = c[1]; 
(void)({ const Value t252133[] = {p_98687, get(q2_98686, NM(825), SITE(165273)), Value(7.0)}; call(G.auto_5109, undefined, t252133, uint32_t(3)); });
Value u_98689 = ({ const Value t252134[] = {Value((num(t_98688) / 3.0))}; call(G.clamp50_5096, undefined, t252134, uint32_t(1)); }); Value x_98690 = ({ const Value t252135[] = {Value((-1.1)), Value(2.1), u_98689}; call(G.mix38_5097, undefined, t252135, uint32_t(3)); }); double tilt2_98691 = (less(t_98688, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t252136[] = {t_98688, Value(3.0), Value(3.25)}; call(G.st3_5052, undefined, t252136, uint32_t(3)); })))));
(void)({ const Value t252137[] = {p_98687, Value((num(x_98690) - 0.72)), TX(15846), ({ Obj* t252138 = object(3); t252138->put(NM(104), t_98688); t252138->put(NM(96), Value(1.0)); copyInto(t252138, (less(t_98688, Value(3.0), 0) ? made(SHAPE(2587), {Value((num(x_98690) * 4.8)), Value(1.0), made(SHAPE(597), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_98688, Value(5.8), 0) ? made(SHAPE(840), {made(SHAPE(1293), {listed({Value((0.46 + ({ double t252140 = (0.05 * num(({ const Value t252139[] = {Value((num(t_98688) * 9.0))}; call(G.sin9_5100, undefined, t252139, uint32_t(1)); }))); (t252140 * (less(t_98688, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t252142 = (0.1 * num(({ const Value t252141[] = {Value((num(t_98688) * 6.0))}; call(G.sin9_5100, undefined, t252141, uint32_t(1)); }))); (t252142 * (less(t_98688, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(840), {made(SHAPE(1282), {listed({({ const Value t252143[] = {Value(0.4), Value(0.46), ({ const Value t252144[] = {t_98688, Value(5.8), Value(6.3)}; call(G.st3_5052, undefined, t252144, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252143, uint32_t(3)); }), ({ const Value t252145[] = {Value((-0.4)), Value(0.0), ({ const Value t252146[] = {t_98688, Value(5.8), Value(6.3)}; call(G.st3_5052, undefined, t252146, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252145, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t252138}; })}; call(G.man2_5105, undefined, t252137, uint32_t(4)); });
(void)({ const Value t252147 = p_98687; ({ const Value t252148[] = {x_98690, Value(0.02), Value(function(w18690, "", 1, {}, 2)), Value(tilt2_98691)}; invoke(t252147, NM(410), SITE(165274), t252148, uint32_t(4)); }); });
return undefined;
}
// back 159544
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value p_98890 = c[0]; 
(void)({ const Value t252791[] = {p_98890, Value(1.5), Value(0.42)}; call(G.board8_5125, undefined, t252791, uint32_t(3)); });
(void)({ const Value t252792 = p_98890; ({ const Value t252793[] = {Value(0.115), Value(0.3), Value(function(w18771, "", 1, {}, 2))}; invoke(t252792, NM(410), SITE(165493), t252793, uint32_t(3)); }); });
return undefined;
}
// function 160447
Value w18992(const Call& c) { (void)c;      
return Value(1.0);
}
// function 161785
Value w19209(const Call& c) { Globals& G = *now_; (void)c;     Value k_99592 = c[0]; 
return Value(({ Value t255629 = element(get(G.tour_5348, NM(162), SITE(168292)), k_99592); equal(t255629, element(G.TOUR_4279, k_99592)); }));
}
// main 161788
Value w19213(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255649 = ({ const Value t255646 = ({ const Value t255643 = ({ const Value t255642 = ({ const Value t255641 = ({ const Value t255640 = ({ const Value t255639 = ({ const Value t255638 = ({ const bool t255637 = equal(get(G.S36_5175, NM(401), SITE(168303)), Value(1.0)); !t255637 ? Value(t255637) : ({ const Value t255636 = G.isStd_5341; invoke(t255636, NM(2217), SITE(168304), nullptr, uint32_t(0)); }); }); !truthy(t255638) ? t255638 : Value(equal(get(G.S36_5175, NM(2222), SITE(168305)), Value(0.9))); }); !truthy(t255639) ? t255639 : Value(!truthy(get(G.S36_5175, NM(703), SITE(168306)))); }); !truthy(t255640) ? t255640 : Value(equal(get(G.S36_5175, NM(1320), SITE(168307)), Value(2.0))); }); !truthy(t255641) ? t255641 : Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(168308)), NM(843), SITE(168309)))); }); !truthy(t255642) ? t255642 : Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(168310)), NM(3851), SITE(168311)))); }); !truthy(t255643) ? t255643 : Value(!truthy(get(get(G.S36_5175, NM(1015), SITE(168312)), NM(3852), SITE(168313)))); }); !truthy(t255646) ? t255646 : ({ const Value t255644 = G.TOUCH_5338; ({ const Value t255645[] = {Value(function(w19214, "", 1, {}, 2))}; invoke(t255644, NM(276), SITE(168314), t255645, uint32_t(1)); }); }); }); !truthy(t255649) ? t255649 : ({ const Value t255647 = listed({TX(13754), TX(13752), TX(1745), TX(13757)}); ({ const Value t255648[] = {Value(function(w19215, "", 1, {}, 2))}; invoke(t255647, NM(276), SITE(168315), t255648, uint32_t(1)); }); }); });
}
// changed 162200
Value w19264(const Call& c) { (void)c;      
(void)f5648(Value(false));
return undefined;
}
// covered 162226
Value w19282(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet8_5305));
}
// function 162383
Value w19335(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5372, undefined, nullptr, uint32_t(0));
}
// back 162422
Value w19351(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(get(G.S36_5175, NM(2230), SITE(168788))) && !truthy(G.sheet8_5305))) {
return undefined;
}
if (truthy(G.sheet8_5305)) {
(void)f5690(G.sheet8_5305, undefined);
} else {
if (truthy(call(G.open8_5357, undefined, nullptr, uint32_t(0)))) {
(void)f5669(false);
} else {
if (truthy(call(G.ended_5211, undefined, nullptr, uint32_t(0)))) {
return ({ f5669(true); (({ const Value t256211[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256211, uint32_t(1)); })); });
} else {
if (truthy(({ const bool t256213 = equal(get(G.S36_5175, NM(296), SITE(168789)), TX(4444)); !t256213 ? Value(t256213) : ({ const Value t256212 = G.career_5355; invoke(t256212, NM(513), SITE(168790), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t256214[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256214, uint32_t(1)); });
} else {
(void)f5697(get(G.S36_5175, NM(1000), SITE(168791)));
}
}
}
}
(void)({ const Value t256215[] = {null}; call(G.point_5362, undefined, t256215, uint32_t(1)); });
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)f19, "draw.js:68 num"},
{(const void*)f24, "townfolk.js:14 folkIn"},
{(const void*)w56, "puff.js:10 function"},
{(const void*)f93, "germanykit.js:7 X"}, {(const void*)w93, "germanykit.js:7 X"},
{(const void*)f157, "germanyview.js:11 r"},
{(const void*)f281, "road.js:89 high4"}, {(const void*)w281, "road.js:89 high4"},
{(const void*)f325, "road.js:19 has8"},
{(const void*)w444, "roadcars.js:96 function"},
{(const void*)f448, "roadcars.js:118 paintwork"},
{(const void*)w545, "figure.js:195 rag"},
{(const void*)f627, "fauna.js:185 locks2"},
{(const void*)f700, "nature.js:18 tamed"},
{(const void*)w808, "restplace.js:36 function"},
{(const void*)w822, "restplace.js:44 function"},
{(const void*)w991, "stationlocal.js:131 function"},
{(const void*)w1065, "stationwild.js:18 function"},
{(const void*)g1099, "stationwild.js:32 function"}, {(const void*)w1099, "stationwild.js:32 function"},
{(const void*)w1187, "stationwild.js:64 function"},
{(const void*)g1227, "stationrest.js:56 function"}, {(const void*)w1227, "stationrest.js:56 function"},
{(const void*)w1293, "stationmoonrest.js:30 function"},
{(const void*)w1304, "stationmoonrest.js:35 function"},
{(const void*)w1403, "stationmoon.js:33 function"},
{(const void*)w1451, "africabeasts.js:87 function"},
{(const void*)w1510, "carpipes.js:23 function"},
{(const void*)w1551, "carart.js:1235 bezierCurveTo"},
{(const void*)w1651, "cloudpaint.js:28 heaps"},
{(const void*)w1712, "weatherview.js:22 function"},
{(const void*)w1838, "roadpaint.js:67 function"},
{(const void*)f2010, "roadview.js:422 on13"},
{(const void*)f2286, "alpsvillage.js:34 e"},
{(const void*)w2344, "nevadaview.js:115 function"},
{(const void*)w2368, "nevadaview.js:314 function"},
{(const void*)w2374, "nevadaview.js:321 X"},
{(const void*)w2400, "nevadaland.js:64 function"},
{(const void*)w2419, "nevadaland.js:122 r"},
{(const void*)w2428, "nevadaland.js:127 function"},
{(const void*)w2432, "nevadaland.js:136 function"},
{(const void*)f2545, "africaview.js:87 dark4"},
{(const void*)w2603, "africamarket.js:64 function"},
{(const void*)w2668, "asiaview.js:155 function"},
{(const void*)f2778, "africaplaces.js:93 grid2"},
{(const void*)f3049, "mooncity.js:131 t"},
{(const void*)f3091, "mooncity.js:188 farWall"},
{(const void*)w3098, "mooncity.js:193 function"},
{(const void*)f3215, "moonlockview.js:131 boardFace"},
{(const void*)w3253, "dreamview.js:56 r"},
{(const void*)f3265, "dreamview.js:129 rock"},
{(const void*)w3322, "japankit.js:182 function"},
{(const void*)f3342, "japantokyo.js:71 half5"},
{(const void*)f3410, "japantokyo.js:184 greenboard"},
{(const void*)w3416, "japantokyo.js:194 function"},
{(const void*)f3609, "coarse.js:75 sh3"},
{(const void*)f3633, "portal.js:29 mouths"},
{(const void*)w3809, "form3.js:125 function"},
{(const void*)f3828, "form3.js:138 uv"},
{(const void*)f3933, "houses.js:45 e"},
{(const void*)w3997, "meet.js:90 function"},
{(const void*)f4114, "skin.js:26 add10"},
{(const void*)w4140, "solid.js:11 function"},
{(const void*)f4152, "solid.js:22 out8"},
{(const void*)f4228, "solid.js:72 d"},
{(const void*)w4266, "solid.js:109 function"},
{(const void*)w4295, "solid.js:131 free"},
{(const void*)f4624, "builder.js:59 restOf"},
{(const void*)w4654, "career.js:74 function"},
{(const void*)w4658, "career.js:170 function"},
{(const void*)w4766, "career.js:671 function"},
{(const void*)w4919, "shoprudy.js:34 function"},
{(const void*)w5000, "shopunder.js:33 function"},
{(const void*)w5100, "shopdrive.js:32 function"},
{(const void*)w5118, "shopdrive.js:39 function"},
{(const void*)w5383, "shopshed.js:296 function"},
{(const void*)w5405, "shoppaint.js:36 function"},
{(const void*)f5459, "shopacts.js:63 engineOut"}, {(const void*)w5459, "shopacts.js:63 engineOut"},
{(const void*)w5461, "shopacts.js:67 function"},
{(const void*)w5688, "main.js:279 function"},
{(const void*)w5762, "report.js:32 stop"},
{(const void*)w5818, "roadshape.js:84 tracksOf"},
{(const void*)w5894, "draw.js:101 function"},
{(const void*)w6064, "dials2.js:223 live"},
{(const void*)w6092, "dials2.js:301 max"},
{(const void*)w6153, "dials2.js:431 function"},
{(const void*)w6226, "dials.js:142 back"},
{(const void*)w6269, "dials.js:259 back"},
{(const void*)w6378, "dials.js:408 back"},
{(const void*)w6399, "dials.js:470 health"},
{(const void*)w6432, "sightnames.js:48 function"},
{(const void*)w6447, "leafwork.js:12 box"},
{(const void*)w6454, "germanykit.js:44 kids"},
{(const void*)w6580, "germanchurches.js:17 function"},
{(const void*)w6587, "germanchurches.js:34 draw"},
{(const void*)f6703, "alpsview.js:78 top2"},
{(const void*)f6848, "germanysights.js:161 merlons"},
{(const void*)w6856, "germanyland.js:6 lakes"},
{(const void*)w6913, "germanyland.js:78 function"},
{(const void*)w7050, "road.js:5 area2"},
{(const void*)w7091, "roadcars.js:82 bikes"},
{(const void*)w7262, "roadroom.js:56 claim"},
{(const void*)w7438, "figure.js:87 sweep"},
{(const void*)w7449, "figure.js:98 bow"},
{(const void*)w7761, "stationlocal.js:32 table3"},
{(const void*)g7813, "stationplays.js:79 function"}, {(const void*)w7813, "stationplays.js:79 function"},
{(const void*)g7920, "stationlife.js:59 fly"}, {(const void*)w7920, "stationlife.js:59 fly"},
{(const void*)w8013, "stationlife.js:174 function"},
{(const void*)w8021, "stationlife.js:180 spot"},
{(const void*)w8057, "stationlife.js:218 function"},
{(const void*)w8141, "roadsky.js:34 step"},
{(const void*)w8348, "shopthings.js:1 hoist"},
{(const void*)w8383, "roadage.js:47 soft_"},
{(const void*)w8404, "roadage.js:67 looks"},
{(const void*)w8485, "cloudpaint.js:19 fb"},
{(const void*)w8537, "cloudpaint.js:182 nlc"},
{(const void*)w8570, "clouds.js:157 paper"},
{(const void*)w8590, "weather.js:86 eye"},
{(const void*)w8665, "wild.js:107 held"},
{(const void*)w8700, "weatherview.js:32 begin"},
{(const void*)w8768, "shopthings.js:25 r"},
{(const void*)w8804, "shopthings.js:87 silencer"},
{(const void*)w8882, "shopwrecks.js:67 function"},
{(const void*)w8929, "roaddust.js:6 dice4"},
{(const void*)w8941, "roaddust.js:42 function"},
{(const void*)w8982, "light.js:149 frac3"},
{(const void*)w9039, "roadview.js:108 bush"},
{(const void*)w9056, "roadview.js:123 function"},
{(const void*)w9063, "roadview.js:129 function"},
{(const void*)w9241, "alpsregions.js:5 snowy2"},
{(const void*)w9245, "alpsregions.js:5 bath"},
{(const void*)w9288, "alpslittles.js:38 watertrough"},
{(const void*)w9307, "alpslittles.js:66 kerbstones"},
{(const void*)f9419, "nevadaview.js:200 q2"},
{(const void*)w9438, "nevadaview.js:231 pinnacle"},
{(const void*)w9486, "nevadaview.js:287 photo"},
{(const void*)w9522, "nevadaland.js:9 function"},
{(const void*)w9554, "nevadaland.js:73 share"},
{(const void*)w9562, "nevadaland.js:121 greats"},
{(const void*)w9578, "nevadaland.js:144 function"},
{(const void*)w9635, "lap.js:11 duster"},
{(const void*)w9703, "nevadasights.js:79 function"},
{(const void*)w9838, "nevadalittles.js:77 crowd"},
{(const void*)w9903, "nevadalittles.js:151 blast"},
{(const void*)w9905, "nevadalittles.js:154 digteam"},
{(const void*)f9952, "nevadacity.js:36 show3"},
{(const void*)w9976, "nevadacity.js:84 outlets"},
{(const void*)w9984, "nevadacity.js:101 function"},
{(const void*)w10027, "africaplants.js:11 round6"},
{(const void*)w10209, "africaview.js:17 kopje"},
{(const void*)w10219, "africaview.js:26 function"},
{(const void*)f10222, "africaview.js:29 herd"},
{(const void*)w10231, "africaview.js:33 shops"},
{(const void*)w10253, "africaview.js:54 function"},
{(const void*)w10309, "stalls.js:18 function"},
{(const void*)w10322, "stalls.js:23 function"},
{(const void*)w10378, "africamarket.js:43 function"},
{(const void*)w10473, "asiaview.js:231 kilns"},
{(const void*)w10485, "asiaview.js:261 function"},
{(const void*)w10622, "asiaplaces.js:187 function"},
{(const void*)w10729, "africaplaces.js:142 boma"},
{(const void*)w10895, "asiabazaar.js:25 function"},
{(const void*)w11078, "floridaview.js:186 function"},
{(const void*)w11081, "floridaview.js:192 citrustower"},
{(const void*)w11082, "floridaview.js:193 whitechapel"},
{(const void*)w11106, "floridaview.js:225 shades"},
{(const void*)w11148, "floridaview.js:266 caneman"},
{(const void*)w11203, "floridaplaces.js:29 function"},
{(const void*)w11291, "floridaplaces.js:213 spongeboats"},
{(const void*)w11345, "floridaplaces.js:272 function"},
{(const void*)w11382, "floridacity.js:25 r"},
{(const void*)w11482, "moonlock.js:30 lockState"},
{(const void*)w11500, "moonplace.js:35 airNow"},
{(const void*)f11549, "moonstamp.js:70 r"},
{(const void*)w11599, "moontown.js:58 hoop"},
{(const void*)w11641, "moontown.js:107 yoga"},
{(const void*)f11793, "moonsights.js:10 arc2"},
{(const void*)w11859, "dreamview.js:15 hx6"},
{(const void*)w11976, "japankit.js:50 function"},
{(const void*)w12032, "japantokyo.js:7 signOn"},
{(const void*)w12086, "japantowns.js:14 brackets"},
{(const void*)w12102, "japansights.js:26 face2"},
{(const void*)w12143, "japanplaces.js:50 laketorii"},
{(const void*)w12162, "japanplaces.js:72 garden"},
{(const void*)w12221, "japanlittles.js:40 DAYTIME"},
{(const void*)w12391, "japan.js:83 species"},
{(const void*)w12432, "stamps.js:27 function"},
{(const void*)w12573, "sites.js:70 drums"},
{(const void*)w12597, "sites.js:132 build"},
{(const void*)w12639, "close.js:19 plant"},
{(const void*)w12674, "moon.js:26 function"},
{(const void*)w12810, "moon.js:140 function"},
{(const void*)w12974, "houses.js:8 function"},
{(const void*)w12991, "meet.js:1 wall"},
{(const void*)w13017, "loose.js:41 clear"},
{(const void*)w13058, "scene.js:18 constructor"},
{(const void*)f13127, "scene.js:90 pt"},
{(const void*)w13139, "scene.js:92 function"},
{(const void*)w13146, "scene.js:98 function"},
{(const void*)w13210, "scene.js:151 function"},
{(const void*)w13416, "traffic.js:60 line5"},
{(const void*)w13418, "traffic.js:62 hole2"},
{(const void*)w13464, "traffic.js:161 spare"},
{(const void*)w13513, "traffic.js:258 face"},
{(const void*)w13539, "traffic.js:288 lid"},
{(const void*)w13540, "traffic.js:288 face"},
{(const void*)w13558, "traffic.js:316 back"},
{(const void*)w13588, "traffic.js:371 back"},
{(const void*)w13609, "traffic.js:421 nose"},
{(const void*)w13667, "traffic.js:509 face"},
{(const void*)w13686, "traffic.js:548 rear"},
{(const void*)w13726, "traffic.js:619 function"},
{(const void*)w13742, "traffic.js:644 back"},
{(const void*)w13781, "eight.js:3 memo"},
{(const void*)w13792, "eight.js:15 function"},
{(const void*)w13804, "eight.js:142 bonnet"},
{(const void*)w13860, "young.js:5 R"},
{(const void*)w13893, "young.js:34 back3"},
{(const void*)w13984, "street.js:18 bars3"},
{(const void*)f13991, "street.js:97 v"},
{(const void*)w14142, "cars3.js:144 dash"},
{(const void*)w14187, "cars2.js:123 dash"},
{(const void*)w14376, "out.js:71 outOf"},
{(const void*)w14412, "mirror.js:11 get"},
{(const void*)w14448, "herd.js:10 drop"},
{(const void*)w14450, "herd.js:13 add10"},
{(const void*)w14530, "sunmap.js:21 all"},
{(const void*)w14603, "view.js:30 draw"},
{(const void*)w14714, "clocks.js:208 large"},
{(const void*)w14751, "clocks.js:270 function"},
{(const void*)w14759, "clocks.js:288 function"},
{(const void*)w14786, "room.js:28 f"},
{(const void*)w15077, "scene.js:376 function"},
{(const void*)w15091, "scene.js:404 fetchCap"},
{(const void*)w15163, "crash.js:13 car"},
{(const void*)w15204, "ride.js:5 warm12"},
{(const void*)w15313, "profile.js:18 function"},
{(const void*)w15430, "crowd.js:227 function"},
{(const void*)w15439, "crowd.js:234 cue"},
{(const void*)w15470, "crowd.js:278 function"},
{(const void*)w15475, "crowd.js:287 fade"},
{(const void*)w15582, "surroundlife.js:105 function"},
{(const void*)w15588, "surroundlife.js:112 function"},
{(const void*)w15591, "surroundlife.js:115 function"},
{(const void*)w15604, "surroundlife.js:129 function"},
{(const void*)w15641, "surroundlife.js:168 function"},
{(const void*)w15678, "surroundlife.js:202 function"},
{(const void*)w15707, "surroundlife.js:211 function"},
{(const void*)w15712, "surround.js:6 lim4"},
{(const void*)w15924, "surround.js:273 vacuum"},
{(const void*)w15934, "surround.js:290 trains"},
{(const void*)g16029, "station.js:205 bedOn"}, {(const void*)w16029, "station.js:205 bedOn"},
{(const void*)w16129, "announcer.js:77 function"},
{(const void*)w16159, "stage.js:67 sweeps"},
{(const void*)w16217, "venue.js:7 function"},
{(const void*)w16339, "tour.js:32 rare"},
{(const void*)w16428, "hello.js:3 mix16"},
{(const void*)f16435, "hello.js:27 body3"},
{(const void*)w16490, "builder.js:10 function"},
{(const void*)w16510, "career.js:78 given"},
{(const void*)w16533, "career.js:180 function"},
{(const void*)w16540, "career.js:193 function"},
{(const void*)w16603, "career.js:303 spell2"},
{(const void*)w16627, "career.js:430 classFor"},
{(const void*)w16633, "career.js:448 fit"},
{(const void*)w16719, "career.js:517 function"},
{(const void*)w16746, "career.js:533 spanner"},
{(const void*)w16867, "career.js:891 function"},
{(const void*)w16897, "career.js:925 road"},
{(const void*)w16968, "career.js:960 function"},
{(const void*)w17085, "shoprudy.js:65 function"},
{(const void*)w17086, "shoprudy.js:65 function"},
{(const void*)w17141, "shopmarta.js:6 put"},
{(const void*)w17275, "shopollie.js:87 mixc12"},
{(const void*)w17365, "shopollie.js:183 function"},
{(const void*)w17447, "shopdrive.js:59 function"},
{(const void*)w17530, "shophome.js:93 function"},
{(const void*)w17569, "shophome.js:132 at"},
{(const void*)w17585, "shophome.js:137 function"},
{(const void*)w17594, "shophome.js:140 at"},
{(const void*)w17762, "shopacts.js:169 view"},
{(const void*)w17845, "shoplife.js:37 function"},
{(const void*)w17853, "shoplife.js:38 function"},
{(const void*)w17907, "shoplife.js:67 season4"},
{(const void*)w17923, "shopvoice.js:46 function"},
{(const void*)w18000, "shop.js:33 at"},
{(const void*)w18083, "shop.js:113 function"},
{(const void*)w18101, "shopview.js:18 function"},
{(const void*)w18127, "shopview.js:44 function"},
{(const void*)w18196, "shopbig.js:9 spot5"},
{(const void*)w18205, "shopbig.js:57 function"},
{(const void*)w18392, "firstevening.js:94 place"},
{(const void*)w18442, "firstevening.js:176 function"},
{(const void*)w18457, "firstevening.js:184 function"},
{(const void*)w18461, "firstevening.js:187 P14"},
{(const void*)f18554, "lastweek.js:65 lit6"},
{(const void*)w18563, "lastweek.js:79 bands"},
{(const void*)w18689, "weekcard.js:128 live"},
{(const void*)w18770, "weekcard.js:182 back"},
{(const void*)w18992, "main.js:38 function"},
{(const void*)w19209, "main.js:353 function"},
{(const void*)w19213, "main.js:353 main"},
{(const void*)w19264, "main.js:415 changed"},
{(const void*)w19282, "main.js:420 covered"},
{(const void*)w19335, "main.js:442 function"},
{(const void*)w19351, "main.js:447 back"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
