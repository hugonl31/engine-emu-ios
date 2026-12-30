#include "game.hpp"
// at14 8614
Value f20(double x_7162, Value out10_7137) { 
Value q2_7163 = element(out10_7137, 0.0);
for (Walk t220(out10_7137); t220.next();) { Value o_7164 = t220.now();
if (less(get(o_7164, NM(7), SITE(141)), Value(x_7162), 2)) {
(void)(q2_7163 = o_7164);
}
}
return q2_7163;
}
// oval 10478
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const double m3_7926 = num(c.fn->held_()[3]); const Value col_7937 = c.fn->held_()[4]; const bool edge5_7935 = truthy(c.fn->held_()[5]); const Value ink_7930 = c.fn->held_()[6]; const double w0_7934 = num(c.fn->held_()[7]); const Value x_7928 = c.fn->held_()[8]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7927 = c.fn->held_()[10]; const double y_7929 = num(c.fn->held_()[11]); const Value mat5_7931 = c.fn->held_()[12];  Value a2_7975 = c[0]; Value b_7976 = c[1]; Value rx_7977 = c[2]; Value ry_7978 = c[3]; Value q2_7979 = c[4]; Value t1232 = c[5]; if (t1232.undef()) t1232 = Value(true); Value s2_7980 = t1232; 
(void)({ const Value t1233 = c2_7921; invoke(t1233, NM(159), SITE(820), nullptr, uint32_t(0)); });
(void)({ const Value t1234 = c2_7921; ({ const Value t1235[] = {f127(a2_7975, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_7976, y_7929, m3_7926)), Value(Jmax(0.5, (num(rx_7977) * m3_7926))), Value(Jmax(0.5, (num(ry_7978) * m3_7926))), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t1234, NM(160), SITE(821), t1235, uint32_t(7)); }); });
if (truthy(q2_7979)) {
{
(void)({ const Value t1236 = f129(q2_7979, mat5_7931); set(c2_7921, NM(25), t1236, SITE(822)); t1236; });
(void)({ const Value t1237 = c2_7921; invoke(t1237, NM(161), SITE(823), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1238 = s2_7980; !truthy(t1238) ? t1238 : Value((edge5_7935 || !truthy(q2_7979))); }))) {
{
(void)({ const Value t1239 = ink_7930; set(c2_7921, NM(158), t1239, SITE(824)); t1239; });
(void)({ const double t1240 = w0_7934; set(c2_7921, NM(162), Value(t1240), SITE(825)); t1240; });
(void)({ const Value t1241 = c2_7921; invoke(t1241, NM(163), SITE(826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12511
Value w217(const Call& c) { (void)c;   const Value z_8704 = c.fn->held_()[0]; const Value G16_8706 = c.fn->held_()[1]; const Value g_8705 = c.fn->held_()[2];  Value q2_8728 = c[0]; 
return Value((equal(get(q2_8728, NM(108), SITE(1737)), z_8704) && equal(Value(std::floor((num(get(q2_8728, NM(77), SITE(1738))) / num(G16_8706)))), g_8705)));
}
// function 19372
Value w348(const Call& c) { (void)c;   const double y_9743 = num(c.fn->held_()[0]);  Value t_9746 = c[0]; 
return Value((less(Value((y_9743 + 300.0)), element(t_9746, 0.0), 1) && less(Value((y_9743 - 300.0)), element(t_9746, 1.0), 0)));
}
// wires 19646
Value w444(const Call& c) { (void)c;   Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10048 = c[0]; 
Value c2_10049 = f405(s2_10048, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double x_10050 = (num(s2_10048) - num(get(c2_10049, NM(98), SITE(3416))));
return ({ const Value t5326 = ({ const Value t5324 = get(c2_10049, NM(408), SITE(3417)); ({ const Value t5325[] = {Value(function(w445, "", 1, {Value(x_10050)}, 2))}; invoke(t5324, NM(355), SITE(3418), t5325, uint32_t(1)); }); }); truthy(t5326) ? t5326 : null; });
}
// kindOf2 20204
Value f470(Value k_10278, Value rear2_10279) { Globals& G = *now_; if (missing(rear2_10279)) rear2_10279 = TX(2); 
Value id_10280 = add(k_10278, rear2_10279);
Value q2_10281 = ({ const Value t5820 = G.kinds_730; ({ const Value t5821[] = {id_10280}; invoke(t5820, NM(176), SITE(3752), t5821, uint32_t(1)); }); });
if (!truthy(q2_10281)) {
{
Value p_10282 = (truthy(element(G.JOINT_728, k_10278)) ? ({ const Value t5822 = G.JOINT_728; const Value t5823 = element(t5822, k_10278); ({ const Value t5824[] = {({ const Value t5825 = rear2_10279; truthy(t5825) ? t5825 : TX(51); })}; call(t5823, t5822, t5824, uint32_t(1)); }); }) : listed({element(G.CARS_725, k_10278)})); Value nose_10283 = get(element(p_10282, 0.0), NM(532), SITE(3753)); Value back5_10284 = (truthy(element(p_10282, 1.0)) ? ({ Value t5826 = element(get(element(p_10282, 0.0), NM(436), SITE(3754)), 0.0); add(t5826, get(element(p_10282, 1.0), NM(533), SITE(3755))); }) : get(element(p_10282, 0.0), NM(533), SITE(3756)));
(void)({ const Value t5827 = G.kinds_730; ({ const Value t5828[] = {id_10280, (q2_10281 = made(SHAPE(76), {p_10282, Value((num(nose_10283) - num(back5_10284))), Value((num(add(nose_10283, back5_10284)) / 2.0)), ({ const Value t5829 = global(NM(14), SITE(3757)); ({ Arr* t5830 = array(1); spread(t5830, ({ const Value t5831 = p_10282; ({ const Value t5832[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t5831, NM(16), SITE(3758), t5832, uint32_t(1)); }); })); const Value t5830r = invoke(t5829, NM(288), SITE(3759), t5830->a, uint32_t(t5830->n)); keep(t5830); t5830r; }); }), element(p_10282, 0.0)}))}; invoke(t5827, NM(179), SITE(3760), t5828, uint32_t(2)); }); });
}
}
return q2_10281;
}
// massif 24575
Value f511(Value K_10615, double n3_10616, Value z_10617, Value row7_10618, double i0_10619, double N8_10620, Value x02_10621, double SP_10622, Value Y_10623, Value bot_10624) { Globals& G = *now_; 
const Value t6668 = K_10615; needObject(t6668); Value c2_10625 = get(t6668, NM(128), SITE(4515)); Value css12_10626 = get(t6668, NM(233), SITE(4516)); Value mixc16_10627 = get(t6668, NM(234), SITE(4517)); Value L3_10628 = get(t6668, NM(171), SITE(4518)); Value world_10629 = get(t6668, NM(119), SITE(4519)); Value M7_10630 = get(get(world_10629, NM(78), SITE(4520)), NM(610), SITE(4521)); Value R3_10631 = get(row7_10618, NM(90), SITE(4522)); double g_10632 = ({ double t6670 = ({ Value t6669 = get(R3_10631, NM(236), SITE(4523)); (num(t6669) * num(get(K_10615, NM(181), SITE(4524)))); }); (t6670 / num(add(z_10617, get(K_10615, NM(285), SITE(4525))))); }); Value sd_10633 = get(world_10629, NM(106), SITE(4526)); Value air_10636 = ({ const Value t6671[] = {Value(({ double t6679 = (num(({ const Value t6672 = K_10615; ({ const Value t6673[] = {Value(({ double t6676 = (num(z_10617) * num(({ const Value t6674 = get(M7_10630, NM(178), SITE(4527)); truthy(t6674) ? t6674 : Value(0.5); }))); (t6676 * (1.0 - (0.55 * num(({ const Value t6675[] = {get(get(K_10615, NM(120), SITE(4528)), NM(40), SITE(4529)), Value(1100.0), Value(2100.0)}; call(G.ease_225, undefined, t6675, uint32_t(3)); }))))); }))}; invoke(t6672, NM(292), SITE(4530), t6673, uint32_t(1)); }); })) * 0.9); (t6679 + ({ double t6678 = (0.08 + (0.1 * num(get(L3_10628, NM(263), SITE(4531))))); (t6678 * num(({ const Value t6677[] = {z_10617, Value(1000.0), Value(20000.0)}; call(G.ease_225, undefined, t6677, uint32_t(3)); }))); })); }))}; call(G.clamp4_222, undefined, t6671, uint32_t(1)); });
Value snow2_10639 = get(K_10615, NM(243), SITE(4532)); double cap4_10640 = Jmin(num(snow2_10639), num(({ const Value t6680 = get(get(world_10629, NM(78), SITE(4533)), NM(614), SITE(4534)); truthy(t6680) ? t6680 : Value(9000000000.0); }))); Value rockc_10641 = (truthy(get(M7_10630, NM(339), SITE(4537))) ? ({ const Value t6681 = M7_10630; ({ const Value t6682[] = {({ const Value t6683[] = {sd_10633, Value(1300.0), Value(std::floor((num(get(K_10615, NM(77), SITE(4535))) / 30000.0)))}; call(G.hash_226, undefined, t6683, uint32_t(3)); })}; invoke(t6681, NM(339), SITE(4536), t6682, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_10642 = ({ const Value t6684[] = {({ const Value t6685[] = {get(L3_10628, NM(78), SITE(4538)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t6686 = (0.22 + (0.16 * num(get(L3_10628, NM(325), SITE(4539))))); (t6686 + (0.62 * num(get(L3_10628, NM(263), SITE(4540))))); }))}; call(mixc16_10627, undefined, t6685, uint32_t(3)); }), get(L3_10628, NM(337), SITE(4541)), Value((num(air_10636) * 0.8))}; call(mixc16_10627, undefined, t6684, uint32_t(3)); }); double low9_10643 = (num(get(get(get(K_10615, NM(321), SITE(4542)), NM(262), SITE(4543)), NM(324), SITE(4544))) / 0.01745); double glow3_10644 = ({ Value t6696 = get(L3_10628, NM(615), SITE(4545)); (num(t6696) * num(({ const Value t6687[] = {Value(0.64), Value(1.0), ({ const Value t6688[] = {Value(std::fabs(({ double t6695 = std::sin((({ Value t6691 = get(get(get(K_10615, NM(321), SITE(4546)), NM(262), SITE(4547)), NM(327), SITE(4548)); (num(t6691) - num(({ const Value t6689 = world_10629; ({ const Value t6690[] = {get(K_10615, NM(77), SITE(4549))}; invoke(t6689, NM(411), SITE(4550), t6690, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t6695, std::cos((({ Value t6694 = get(get(get(K_10615, NM(321), SITE(4551)), NM(262), SITE(4552)), NM(327), SITE(4553)); (num(t6694) - num(({ const Value t6692 = world_10629; ({ const Value t6693[] = {get(K_10615, NM(77), SITE(4554))}; invoke(t6692, NM(411), SITE(4555), t6693, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_225, undefined, t6688, uint32_t(3)); })}; call(G.mix3_223, undefined, t6687, uint32_t(3)); }))); }); double rimG_10645 = (num(get(L3_10628, NM(615), SITE(4556))) - glow3_10644); Value fire4_10646 = get(L3_10628, NM(616), SITE(4557)); Value line8_10647 = ({ const Value t6697[] = {Value((num(get(M7_10630, NM(261), SITE(4558))) - 900.0)), add(get(R3_10631, NM(428), SITE(4559)), Value(250.0)), ({ const Value t6698[] = {Value((-low9_10643)), Value((-4.5)), Value(4.4)}; call(G.ease_225, undefined, t6698, uint32_t(3)); })}; call(G.mix3_223, undefined, t6697, uint32_t(3)); });
(void)f515(c2_10625, Y_10623, N8_10620, bot_10624, x02_10621, SP_10622);
(void)({ const Value t6700 = ({ const Value t6699[] = {f514(rockc_10641, mixc16_10627, L3_10628, air_10636)}; call(css12_10626, undefined, t6699, uint32_t(1)); }); set(c2_10625, NM(25), t6700, SITE(4560)); t6700; });
(void)({ const Value t6701 = c2_10625; invoke(t6701, NM(161), SITE(4561), nullptr, uint32_t(0)); });

if (less(snow2_10639, Value(900.0), 1)) {
{
if (!equal(get(M7_10630, NM(617), SITE(4562)), Value(false))) {
(void)({ Value t6702 = add(get(M7_10630, NM(261), SITE(4563)), Value(420.0)); f517(t6702, 190.0, 1320.0, f514(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc16_10627, L3_10628, air_10636), MISSING, bot_10624, K_10615, c2_10625, N8_10620, i0_10619, sd_10633, n3_10616, Y_10623, SP_10622, css12_10626, g_10632, x02_10621); });
}
(void)({ Value t6704 = add(get(M7_10630, NM(261), SITE(4564)), Value(190.0)); f517(t6704, 170.0, 1350.0, f514(({ const Value t6703 = get(M7_10630, NM(618), SITE(4565)); truthy(t6703) ? t6703 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc16_10627, L3_10628, air_10636), MISSING, bot_10624, K_10615, c2_10625, N8_10620, i0_10619, sd_10633, n3_10616, Y_10623, SP_10622, css12_10626, g_10632, x02_10621); });
}
}
if (less(get(R3_10631, NM(428), SITE(4566)), Value((cap4_10640 - 200.0)), 1)) {
{
(void)({ const Value t6705 = c2_10625; invoke(t6705, NM(159), SITE(4567), nullptr, uint32_t(0)); });
(void)({ const Value t6706 = c2_10625; ({ const Value t6707[] = {f513(0.0, x02_10621, SP_10622), element(Y_10623, 0.0)}; invoke(t6706, NM(166), SITE(4568), t6707, uint32_t(2)); }); });
{ double i_10685 = 1.0;
for (; (i_10685 < N8_10620); (i_10685 = (i_10685 + 1.0))) {
(void)({ const Value t6709 = c2_10625; ({ const Value t6710[] = {f513(i_10685, x02_10621, SP_10622), element(Y_10623, i_10685)}; invoke(t6709, NM(165), SITE(4569), t6710, uint32_t(2)); }); });
} }
bool deep4_10684 = less(snow2_10639, Value(1700.0), 0);
{ double i_10686 = (N8_10620 - 1.0);
for (; (i_10686 >= 0.0); (i_10686 = (i_10686 - 1.0))) {
{
double j_10687 = (i0_10619 + i_10686); double l_10688 = f512(Value(({ double t6714 = (cap4_10640 + (170.0 * num(({ const Value t6712[] = {sd_10633, Value((1380.0 + n3_10616)), Value((j_10687 / 5.1))}; call(G.noise_227, undefined, t6712, uint32_t(3)); })))); (t6714 + ((num(({ const Value t6713[] = {sd_10633, Value((1400.0 + n3_10616)), Value(j_10687)}; call(G.hash_226, undefined, t6713, uint32_t(3)); })) - 0.55) * (deep4_10684 ? 160.0 : 420.0))); })), K_10615, g_10632);
(void)({ const Value t6715 = c2_10625; ({ const Value t6716[] = {f513(i_10686, x02_10621, SP_10622), Value(({ Value t6717 = element(Y_10623, i_10686); Jmax(num(t6717), (deep4_10684 ? l_10688 : Jmin(l_10688, num(add(element(Y_10623, i_10686), Value(30.0)))))); }))}; invoke(t6715, NM(165), SITE(4570), t6716, uint32_t(2)); }); });
}
} }
(void)({ const Value t6718 = c2_10625; invoke(t6718, NM(164), SITE(4571), nullptr, uint32_t(0)); });
(void)({ const Value t6725 = ({ const Value t6719[] = {({ const Value t6720[] = {({ const Value t6721[] = {white2_10642, ({ const Value t6722[] = {({ const Value t6723 = L3_10628; ({ const Value t6724[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t6723, NM(315), SITE(4572), t6724, uint32_t(1)); }); }), get(L3_10628, NM(337), SITE(4573)), air_10636}; call(mixc16_10627, undefined, t6722, uint32_t(3)); }), Value((0.5 * num(get(L3_10628, NM(619), SITE(4574)))))}; call(mixc16_10627, undefined, t6721, uint32_t(3)); }), get(L3_10628, NM(274), SITE(4575)), Value((0.2 * num(get(L3_10628, NM(619), SITE(4576)))))}; call(mixc16_10627, undefined, t6720, uint32_t(3)); }), Value(0.96)}; call(css12_10626, undefined, t6719, uint32_t(2)); }); set(c2_10625, NM(25), t6725, SITE(4577)); t6725; });
(void)({ const Value t6726 = c2_10625; invoke(t6726, NM(161), SITE(4578), nullptr, uint32_t(0)); });
if ((glow3_10644 > 0.002)) {
{
(void)({ const Value t6727 = f516(((0.8 * glow3_10644) * (1.0 - (0.45 * num(air_10636)))), undefined, fire4_10646, line8_10647, c2_10625, css12_10626, K_10615, g_10632); set(c2_10625, NM(25), t6727, SITE(4579)); t6727; });
(void)({ const Value t6728 = c2_10625; invoke(t6728, NM(161), SITE(4580), nullptr, uint32_t(0)); });
}
}
if ((rimG_10645 > 0.01)) {
{
Value q2_10689 = ({ const Value t6729 = c2_10625; ({ const Value t6730[] = {get(get(K_10615, NM(82), SITE(4581)), NM(7), SITE(4582)), Value(0.0), get(K_10615, NM(300), SITE(4583)), Value(0.0)}; invoke(t6729, NM(265), SITE(4584), t6730, uint32_t(4)); }); }); Value col_10690 = ({ const Value t6731[] = {({ const Value t6732 = L3_10628; ({ const Value t6733[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t6732, NM(315), SITE(4585), t6733, uint32_t(1)); }); }), get(L3_10628, NM(337), SITE(4586)), Value((0.25 + (0.5 * num(air_10636))))}; call(mixc16_10627, undefined, t6731, uint32_t(3)); });
{ double i_10691 = 0.0;
for (; (i_10691 <= 8.0); (i_10691 = (i_10691 + 1.0))) {
{
double d2_10692 = (({ double t6738 = ({ Value t6736 = ({ const Value t6735[] = {get(get(K_10615, NM(82), SITE(4587)), NM(7), SITE(4588)), get(K_10615, NM(300), SITE(4589)), Value((i_10691 / 8.0))}; call(G.mix3_223, undefined, t6735, uint32_t(3)); }); (num(t6736) - num(get(K_10615, NM(620), SITE(4590)))); }); (t6738 / ({ Value t6737 = get(K_10615, NM(300), SITE(4591)); (num(t6737) - num(get(get(K_10615, NM(82), SITE(4592)), NM(7), SITE(4593)))); })); }) / 0.26);
(void)({ const Value t6739 = q2_10689; ({ const Value t6740[] = {Value((i_10691 / 8.0)), ({ const Value t6741[] = {col_10690, Value((Jmin(0.62, (1.9 * rimG_10645)) * std::exp(((-d2_10692) * d2_10692))))}; call(css12_10626, undefined, t6741, uint32_t(2)); })}; invoke(t6739, NM(43), SITE(4594), t6740, uint32_t(2)); }); });
}
} }
(void)({ const Value t6742 = q2_10689; set(c2_10625, NM(25), t6742, SITE(4595)); t6742; });
(void)({ const Value t6743 = c2_10625; invoke(t6743, NM(161), SITE(4596), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow3_10644 > 0.002)) {
{
(void)f515(c2_10625, Y_10623, N8_10620, bot_10624, x02_10621, SP_10622);
(void)({ const Value t6744 = f516(((glow3_10644 * 0.27) * (1.0 - (0.5 * num(air_10636)))), undefined, fire4_10646, line8_10647, c2_10625, css12_10626, K_10615, g_10632); set(c2_10625, NM(25), t6744, SITE(4597)); t6744; });
(void)({ const Value t6745 = c2_10625; invoke(t6745, NM(161), SITE(4598), nullptr, uint32_t(0)); });
}
}
double d_10650 = ({ Value t6748 = get(get(get(K_10615, NM(321), SITE(4599)), NM(262), SITE(4600)), NM(327), SITE(4601)); (num(t6748) - (num(({ const Value t6746 = world_10629; ({ const Value t6747[] = {get(K_10615, NM(77), SITE(4602))}; invoke(t6746, NM(411), SITE(4603), t6747, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_10651 = ((std::sin(d_10650) >= 0.0) ? (-1.0) : 1.0); double hard_10652 = ({ double t6750 = ({ double t6749 = (0.22 + ((0.78 * num(get(L3_10628, NM(262), SITE(4604)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_10650)))))); (t6749 * (0.25 + (0.75 * num(get(L3_10628, NM(263), SITE(4605)))))); }); Jmax(t6750, (0.95 * num(get(L3_10628, NM(615), SITE(4606))))); }); Value dark5_10653 = ({ const Value t6751[] = {({ const Value t6752[] = {get(L3_10628, NM(78), SITE(4607)), get(L3_10628, NM(13), SITE(4608)), Value(0.35)}; call(mixc16_10627, undefined, t6752, uint32_t(3)); }), get(L3_10628, NM(337), SITE(4609)), air_10636}; call(mixc16_10627, undefined, t6751, uint32_t(3)); }); Value S110_10654 = Value(array()); Value G16_10655 = get(R3_10631, NM(303), SITE(4610)); double a2_10656 = (std::floor(((i0_10619 * num(get(row7_10618, NM(237), SITE(4611)))) / num(G16_10655))) - 1.0); double b_10657 = (std::ceil((((i0_10619 + N8_10620) * num(get(row7_10618, NM(237), SITE(4612)))) / num(G16_10655))) + 1.0);
(void)({ const Value t6753 = c2_10625; invoke(t6753, NM(159), SITE(4613), nullptr, uint32_t(0)); });
{ double e_10693 = a2_10656;
for (; (e_10693 <= b_10657); (e_10693 = (e_10693 + 1.0))) {
{
Value p_10694 = ({ const Value t6755 = row7_10618; ({ const Value t6756[] = {Value(e_10693)}; invoke(t6755, NM(420), SITE(4614), t6756, uint32_t(1)); }); }); double j_10695 = (Jround(({ Value t6757 = get(p_10694, NM(83), SITE(4615)); (num(t6757) / num(get(row7_10618, NM(237), SITE(4616)))); })) - i0_10619);
if (((j_10695 < 1.0) || (j_10695 > (N8_10620 - 2.0)))) {
{
if (((j_10695 < (-14.0)) || (j_10695 > (N8_10620 + 14.0)))) {
continue;
}
}
}
Value px3_10696 = f513(j_10695, x02_10621, SP_10622); double py2_10697 = ({ Value t6761 = get(K_10615, NM(612), SITE(4617)); (num(t6761) - (({ Value t6760 = ({ const Value t6758 = row7_10618; ({ const Value t6759[] = {Value((i0_10619 + j_10695))}; invoke(t6758, NM(53), SITE(4618), t6759, uint32_t(1)); }); }); (num(t6760) - num(get(K_10615, NM(613), SITE(4619)))); }) * g_10632)); }); double len2_10698 = Jmax(9.0, ({ double t6763 = ((({ Value t6762 = get(p_10694, NM(182), SITE(4620)); (num(t6762) - num(get(R3_10631, NM(188), SITE(4621)))); }) * g_10632) * 0.8); Jmin(t6763, (num(bot_10624) - py2_10697)); })); double w_10699 = (({ Value t6764 = ((side7_10651 < 0.0) ? get(p_10694, NM(183), SITE(4622)) : get(p_10694, NM(126), SITE(4623))); (num(t6764) / num(get(row7_10618, NM(237), SITE(4624)))); }) * SP_10622);
double end_10700 = 1.0;
double reach7_10701 = Jmax(2.0, Jround(((w_10699 * 0.62) / SP_10622)));
(void)({ const Value t6765 = c2_10625; ({ const Value t6766[] = {px3_10696, Value(py2_10697)}; invoke(t6765, NM(166), SITE(4625), t6766, uint32_t(2)); }); });
while (((end_10700 < reach7_10701) && ({ double t6767 = f518((end_10700 + 1.0), K_10615, row7_10618, i0_10619, j_10695, side7_10651, g_10632); (t6767 >= (f518(end_10700, K_10615, row7_10618, i0_10619, j_10695, side7_10651, g_10632) - 1.2)); }))) {
{
(void)({ const Value t6768 = c2_10625; ({ const Value t6769[] = {add(px3_10696, Value(((side7_10651 * end_10700) * SP_10622))), Value(f518(end_10700, K_10615, row7_10618, i0_10619, j_10695, side7_10651, g_10632))}; invoke(t6768, NM(165), SITE(4626), t6769, uint32_t(2)); }); });
(end_10700 = (end_10700 + 1.0));
}
}
(void)({ const Value t6770 = c2_10625; ({ const Value t6771[] = {add(px3_10696, Value(((side7_10651 * end_10700) * SP_10622))), Value(f518(end_10700, K_10615, row7_10618, i0_10619, j_10695, side7_10651, g_10632))}; invoke(t6770, NM(165), SITE(4627), t6771, uint32_t(2)); }); });
(void)({ const Value t6772 = c2_10625; ({ const Value t6773[] = {add(px3_10696, Value((((side7_10651 * end_10700) * SP_10622) * 0.86))), Value((f518(end_10700, K_10615, row7_10618, i0_10619, j_10695, side7_10651, g_10632) + (len2_10698 * 0.34)))}; invoke(t6772, NM(165), SITE(4628), t6773, uint32_t(2)); }); });
double lean5_10703 = (((num(({ const Value t6774[] = {sd_10633, Value((1420.0 + n3_10616)), Value(e_10693)}; call(G.hash_226, undefined, t6774, uint32_t(3)); })) - 0.5) * w_10699) * 0.34);
{ double q2_10705 = 5.0;
for (; (q2_10705 >= 1.0); (q2_10705 = (q2_10705 - 1.0))) {
{
double u_10706 = (q2_10705 / 5.0);
(void)({ const Value t6776 = c2_10625; ({ const Value t6777[] = {add(({ Value t6778 = add(px3_10696, Value((lean5_10703 * u_10706))); add(t6778, Value((((side7_10651 * (truthy(double(i32(q2_10705) & i32(1.0))) ? 0.05 : (-0.03))) * w_10699) * (1.2 - u_10706)))); }), Value((((side7_10651 * w_10699) * 0.1) * u_10706))), Value((py2_10697 + ((len2_10698 * u_10706) * (0.93 + (0.1 * num(({ const Value t6779[] = {sd_10633, Value((1430.0 + q2_10705)), Value(e_10693)}; call(G.hash_226, undefined, t6779, uint32_t(3)); })))))))}; invoke(t6776, NM(165), SITE(4629), t6777, uint32_t(2)); }); });
}
} }
(void)({ const Value t6780 = c2_10625; invoke(t6780, NM(164), SITE(4630), nullptr, uint32_t(0)); });
(void)({ const Value t6781 = S110_10654; ({ const Value t6782[] = {px3_10696, Value(py2_10697), Value(len2_10698), Value(w_10699), Value(lean5_10703), Value(e_10693), Value(f518(2.0, K_10615, row7_10618, i0_10619, j_10695, side7_10651, g_10632))}; invoke(t6781, NM(2), SITE(4631), t6782, uint32_t(7)); }); });
}
} }
(void)({ const Value t6784 = ({ const Value t6783[] = {dark5_10653, Value((0.62 * hard_10652))}; call(css12_10626, undefined, t6783, uint32_t(2)); }); set(c2_10625, NM(25), t6784, SITE(4632)); t6784; });
(void)({ const Value t6785 = c2_10625; invoke(t6785, NM(161), SITE(4633), nullptr, uint32_t(0)); });
if (less(z_10617, Value(20000.0), 0)) {
{
(void)({ const Value t6786 = c2_10625; invoke(t6786, NM(159), SITE(4634), nullptr, uint32_t(0)); });
{ double i_10707 = 0.0;
for (; ({ double t6788 = i_10707; less(Value(t6788), lengthOf(S110_10654, SITE(4635)), 0); }); (void)(i_10707 = (i_10707 + 7.0))) {
{
const Value t6791 = listOf(({ const Value t6789 = S110_10654; ({ const Value t6790[] = {Value(i_10707), Value((i_10707 + 7.0))}; invoke(t6789, NM(211), SITE(4636), t6790, uint32_t(2)); }); })); Value px3_10708 = element(t6791, 0.0); Value py2_10709 = element(t6791, 1.0); Value len2_10710 = element(t6791, 2.0); Value w_10711 = element(t6791, 3.0); Value lean5_10712 = element(t6791, 4.0); Value e_10713 = element(t6791, 5.0);
{ double q2_10714 = 0.0;
for (; (q2_10714 < 5.0); (q2_10714 = (q2_10714 + 1.0))) {
{
Value r_10715 = ({ const Value t6793[] = {sd_10633, Value((1440.0 + q2_10714)), e_10713, Value(n3_10616)}; call(G.hash_226, undefined, t6793, uint32_t(4)); }); double o_10716 = ({ double t6794 = (((q2_10714 - 2.0) * num(w_10711)) * 0.17); (t6794 + (((num(r_10715) - 0.5) * num(w_10711)) * 0.08)); }); double k_10717 = Jround(((num(add(px3_10708, Value(o_10716))) - num(x02_10621)) / SP_10622));
if ((((k_10717 < 1.0) || (k_10717 > (N8_10620 - 2.0))) || !truthy(q2_10714))) {
continue;
}
double Y02_10718 = ({ double t6795 = (Jmax(num(element(Y_10623, k_10717)), num(py2_10709)) + 1.0); (t6795 + (3.0 * num(r_10715))); }); double l_10719 = (num(len2_10710) * (0.22 + (0.3 * num(r_10715)))); double s1_10720 = ((Jsign((o_10716 + 0.01)) * 0.16) * l_10719);
(void)({ const Value t6796 = c2_10625; ({ const Value t6797[] = {add(px3_10708, Value(o_10716)), Value(Y02_10718)}; invoke(t6796, NM(166), SITE(4637), t6797, uint32_t(2)); }); });
(void)({ const Value t6798 = c2_10625; ({ const Value t6799[] = {add(add(add(px3_10708, Value(o_10716)), Value(s1_10720)), Value(((l_10719 * 0.1) * side7_10651))), Value((Y02_10718 + (l_10719 * 0.55)))}; invoke(t6798, NM(165), SITE(4638), t6799, uint32_t(2)); }); });
(void)({ const Value t6800 = c2_10625; ({ const Value t6801[] = {add(add(px3_10708, Value(o_10716)), Value((s1_10720 * 1.6))), Value((Y02_10718 + l_10719))}; invoke(t6800, NM(165), SITE(4639), t6801, uint32_t(2)); }); });
(void)({ const Value t6802 = c2_10625; ({ const Value t6803[] = {add(add(add(px3_10708, Value(o_10716)), Value((s1_10720 * 1.1))), Value(((side7_10651 * l_10719) * 0.3))), Value((Y02_10718 + (l_10719 * 0.62)))}; invoke(t6802, NM(165), SITE(4640), t6803, uint32_t(2)); }); });
(void)({ const Value t6804 = c2_10625; invoke(t6804, NM(164), SITE(4641), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6806 = ({ const Value t6805[] = {dark5_10653, Value((0.42 * hard_10652))}; call(css12_10626, undefined, t6805, uint32_t(2)); }); set(c2_10625, NM(25), t6806, SITE(4642)); t6806; });
(void)({ const Value t6807 = c2_10625; invoke(t6807, NM(161), SITE(4643), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_10639, Value(2400.0), 0) && less(z_10617, Value(20000.0), 0))) {
{
(void)({ const Value t6808 = c2_10625; invoke(t6808, NM(159), SITE(4644), nullptr, uint32_t(0)); });
{ double i_10721 = 0.0;
for (; ({ double t6810 = i_10721; less(Value(t6810), lengthOf(S110_10654, SITE(4645)), 0); }); (void)(i_10721 = (i_10721 + 7.0))) {
{
const Value t6813 = listOf(({ const Value t6811 = S110_10654; ({ const Value t6812[] = {Value(i_10721), Value((i_10721 + 7.0))}; invoke(t6811, NM(211), SITE(4646), t6812, uint32_t(2)); }); })); Value px3_10722 = element(t6813, 0.0); Value py2_10723 = element(t6813, 1.0); Value len2_10724 = element(t6813, 2.0); Value w_10725 = element(t6813, 3.0); Value e_10726 = element(t6813, 5.0);
{ double q2_10727 = 0.0;
for (; (q2_10727 < 7.0); (q2_10727 = (q2_10727 + 1.0))) {
{
Value r_10728 = ({ const Value t6815[] = {sd_10633, Value((1460.0 + q2_10727)), e_10726, Value(n3_10616)}; call(G.hash_226, undefined, t6815, uint32_t(4)); }); double o_10729 = ({ double t6816 = ((((num(r_10728) - 0.42) * num(w_10725)) * 0.5) * side7_10651); (t6816 + (((q2_10727 - 3.0) * num(w_10725)) * 0.1)); }); double k_10730 = Jround(((num(add(px3_10722, Value(o_10729))) - num(x02_10621)) / SP_10622));
if (((k_10730 < 1.0) || (k_10730 > (N8_10620 - 2.0)))) {
continue;
}
Value h22_10731 = ({ const Value t6817[] = {sd_10633, Value((1470.0 + q2_10727)), e_10726, Value(n3_10616)}; call(G.hash_226, undefined, t6817, uint32_t(4)); }); double Y02_10732 = ({ double t6818 = Jmax(num(element(Y_10623, k_10730)), num(py2_10723)); (t6818 + (num(len2_10724) * (0.05 + (0.3 * num(h22_10731))))); }); double l_10733 = (num(len2_10724) * (0.16 + (0.26 * num(r_10728)))); double a3_10734 = (Jsign((o_10729 + 0.01)) * (0.25 + (0.5 * num(h22_10731)))); double b2_10735 = (0.8 + (1.5 * num(({ const Value t6819[] = {sd_10633, Value((1475.0 + q2_10727)), e_10726, Value(n3_10616)}; call(G.hash_226, undefined, t6819, uint32_t(4)); })))); Value x_10736 = add(px3_10722, Value(o_10729));
(void)({ const Value t6820 = c2_10625; ({ const Value t6821[] = {x_10736, Value(Y02_10732)}; invoke(t6820, NM(166), SITE(4647), t6821, uint32_t(2)); }); });
(void)({ const Value t6822 = c2_10625; ({ const Value t6823[] = {add(add(x_10736, Value(((a3_10734 * l_10733) * 0.45))), Value(b2_10735)), Value((Y02_10732 + (l_10733 * 0.4)))}; invoke(t6822, NM(165), SITE(4648), t6823, uint32_t(2)); }); });
(void)({ const Value t6824 = c2_10625; ({ const Value t6825[] = {add(add(x_10736, Value(((a3_10734 * l_10733) * 0.5))), Value((b2_10735 * 0.3))), Value((Y02_10732 + (l_10733 * 0.62)))}; invoke(t6824, NM(165), SITE(4649), t6825, uint32_t(2)); }); });
(void)({ const Value t6826 = c2_10625; ({ const Value t6827[] = {add(add(x_10736, Value(((a3_10734 * l_10733) * 0.95))), Value((b2_10735 * 0.6))), Value((Y02_10732 + l_10733))}; invoke(t6826, NM(165), SITE(4650), t6827, uint32_t(2)); }); });
(void)({ const Value t6828 = c2_10625; ({ const Value t6829[] = {Value((num(add(x_10736, Value(((a3_10734 * l_10733) * 0.42)))) - (b2_10735 * 0.5))), Value((Y02_10732 + (l_10733 * 0.72)))}; invoke(t6828, NM(165), SITE(4651), t6829, uint32_t(2)); }); });
(void)({ const Value t6830 = c2_10625; ({ const Value t6831[] = {Value((num(add(x_10736, Value(((a3_10734 * l_10733) * 0.2)))) - (b2_10735 * 0.4))), Value((Y02_10732 + (l_10733 * 0.35)))}; invoke(t6830, NM(165), SITE(4652), t6831, uint32_t(2)); }); });
(void)({ const Value t6832 = c2_10625; invoke(t6832, NM(164), SITE(4653), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t6834 = ({ const Value t6833[] = {f514(rockc_10641, mixc16_10627, L3_10628, air_10636), Value(0.8)}; call(css12_10626, undefined, t6833, uint32_t(2)); }); set(c2_10625, NM(25), t6834, SITE(4654)); t6834; });
(void)({ const Value t6835 = c2_10625; invoke(t6835, NM(161), SITE(4655), nullptr, uint32_t(0)); });
}
}
if (less(z_10617, Value(12000.0), 0)) {
{
Value w_10737 = ({ const Value t6836 = get(M7_10630, NM(621), SITE(4656)); truthy(t6836) ? t6836 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t6838 = get(M7_10630, NM(261), SITE(4657)); f517(t6838, 150.0, 1500.0, f514((less(snow2_10639, Value(1500.0), 0) ? ({ const Value t6837[] = {w_10737, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc16_10627, undefined, t6837, uint32_t(3)); }) : w_10737), mixc16_10627, L3_10628, air_10636), 0.42, bot_10624, K_10615, c2_10625, N8_10620, i0_10619, sd_10633, n3_10616, Y_10623, SP_10622, css12_10626, g_10632, x02_10621); });
}
}
(void)({ const Value t6839 = c2_10625; invoke(t6839, NM(159), SITE(4658), nullptr, uint32_t(0)); });
(void)({ const Value t6840 = c2_10625; ({ const Value t6841[] = {f513(0.0, x02_10621, SP_10622), element(Y_10623, 0.0)}; invoke(t6840, NM(166), SITE(4659), t6841, uint32_t(2)); }); });
{ double i_10738 = 1.0;
for (; (i_10738 < N8_10620); (i_10738 = (i_10738 + 1.0))) {
(void)({ const Value t6843 = c2_10625; ({ const Value t6844[] = {f513(i_10738, x02_10621, SP_10622), element(Y_10623, i_10738)}; invoke(t6843, NM(165), SITE(4660), t6844, uint32_t(2)); }); });
} }
(void)({ const Value t6847 = ({ const Value t6845[] = {({ const Value t6846[] = {get(K_10615, NM(48), SITE(4661)), get(L3_10628, NM(337), SITE(4662)), Value(Jmin(0.9, num(add(air_10636, Value(0.08)))))}; call(mixc16_10627, undefined, t6846, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_10628, NM(203), SITE(4663))))))}; call(css12_10626, undefined, t6845, uint32_t(2)); }); set(c2_10625, NM(158), t6847, SITE(4664)); t6847; });
(void)({ const double t6848 = 0.8; set(c2_10625, NM(162), Value(t6848), SITE(4665)); t6848; });
(void)({ const Value t6849 = c2_10625; invoke(t6849, NM(163), SITE(4666), nullptr, uint32_t(0)); });
if (((rimG_10645 > 0.01) && less(get(R3_10631, NM(428), SITE(4667)), Value((cap4_10640 - 200.0)), 1))) {
{
Value q2_10739 = ({ const Value t6850 = c2_10625; ({ const Value t6851[] = {get(get(K_10615, NM(82), SITE(4668)), NM(7), SITE(4669)), Value(0.0), get(K_10615, NM(300), SITE(4670)), Value(0.0)}; invoke(t6850, NM(265), SITE(4671), t6851, uint32_t(4)); }); });
{ double i_10740 = 0.0;
for (; (i_10740 <= 6.0); (i_10740 = (i_10740 + 1.0))) {
{
double d2_10741 = (({ double t6856 = ({ Value t6854 = ({ const Value t6853[] = {get(get(K_10615, NM(82), SITE(4672)), NM(7), SITE(4673)), get(K_10615, NM(300), SITE(4674)), Value((i_10740 / 6.0))}; call(G.mix3_223, undefined, t6853, uint32_t(3)); }); (num(t6854) - num(get(K_10615, NM(620), SITE(4675)))); }); (t6856 / ({ Value t6855 = get(K_10615, NM(300), SITE(4676)); (num(t6855) - num(get(get(K_10615, NM(82), SITE(4677)), NM(7), SITE(4678)))); })); }) / 0.38);
(void)({ const Value t6857 = q2_10739; ({ const Value t6858[] = {Value((i_10740 / 6.0)), ({ const Value t6859[] = {({ const Value t6860[] = {fire4_10646, get(L3_10628, NM(231), SITE(4679)), Value(0.6)}; call(mixc16_10627, undefined, t6860, uint32_t(3)); }), Value((((2.0 * rimG_10645) * (1.0 - (0.4 * num(air_10636)))) * (0.12 + (0.88 * std::exp(((-d2_10741) * d2_10741))))))}; call(css12_10626, undefined, t6859, uint32_t(2)); })}; invoke(t6857, NM(43), SITE(4680), t6858, uint32_t(2)); }); });
}
} }
(void)({ const Value t6861 = q2_10739; set(c2_10625, NM(158), t6861, SITE(4681)); t6861; });
(void)({ const double t6862 = 1.2; set(c2_10625, NM(162), Value(t6862), SITE(4682)); t6862; });
(void)({ const Value t6863 = c2_10625; invoke(t6863, NM(163), SITE(4683), nullptr, uint32_t(0)); });
}
}
{
double y02_10742 = Jmin(num(bot_10624), ({ double t6864 = f512(Value((num(get(M7_10630, NM(261), SITE(4684))) - 300.0)), K_10615, g_10632); Jmax(t6864, (num(get(K_10615, NM(612), SITE(4685))) - 14.0)); })); double y12_10743 = Jmax((y02_10742 + 10.0), num(add(get(K_10615, NM(612), SITE(4686)), Value(6.0)))); Value q2_10744 = ({ const Value t6865 = c2_10625; ({ const Value t6866[] = {Value(0.0), Value(y02_10742), Value(0.0), Value(y12_10743)}; invoke(t6865, NM(265), SITE(4687), t6866, uint32_t(4)); }); }); double a3_10745 = ({ Value t6869 = ({ const Value t6867[] = {Value(({ double t6868 = (0.1 + (0.5 * num(air_10636))); (t6868 + (0.4 * num(get(get(K_10615, NM(120), SITE(4688)), NM(365), SITE(4689))))); }))}; call(G.clamp4_222, undefined, t6867, uint32_t(1)); }); (num(t6869) * (less(z_10617, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t6870 = q2_10744; ({ const Value t6871[] = {Value(0.0), ({ const Value t6872[] = {get(L3_10628, NM(337), SITE(4690)), Value(0.0)}; call(css12_10626, undefined, t6872, uint32_t(2)); })}; invoke(t6870, NM(43), SITE(4691), t6871, uint32_t(2)); }); });
(void)({ const Value t6873 = q2_10744; ({ const Value t6874[] = {Value(1.0), ({ const Value t6875[] = {get(L3_10628, NM(337), SITE(4692)), Value(a3_10745)}; call(css12_10626, undefined, t6875, uint32_t(2)); })}; invoke(t6873, NM(43), SITE(4693), t6874, uint32_t(2)); }); });
(void)f515(c2_10625, Y_10623, N8_10620, bot_10624, x02_10621, SP_10622);
(void)({ const Value t6876 = q2_10744; set(c2_10625, NM(25), t6876, SITE(4694)); t6876; });
(void)({ const Value t6877 = c2_10625; invoke(t6877, NM(161), SITE(4695), nullptr, uint32_t(0)); });
}
double day17_10658 = std::floor(num(({ Value t6878 = get(world_10629, NM(351), SITE(4696)); add(t6878, Value((num(get(get(K_10615, NM(121), SITE(4697)), NM(122), SITE(4698))) / 24.0))); }))); bool calm2_10659 = (({ Value t6880 = ({ const Value t6879[] = {sd_10633, Value(1520.0), Value(day17_10658)}; call(G.hash_226, undefined, t6879, uint32_t(3)); }); less(t6880, Value((less(snow2_10639, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_10615, NM(120), SITE(4699)), NM(186), SITE(4700)), Value(0.55), 0));
if (((calm2_10659 && less(get(get(K_10615, NM(120), SITE(4701)), NM(40), SITE(4702)), Value(1500.0), 1)) && less(z_10617, Value(20000.0), 0))) {
{
double l_10746 = f512(Value(1180.0), K_10615, g_10632); Value f3_10747 = ({ const Value t6881[] = {get(get(K_10615, NM(120), SITE(4703)), NM(40), SITE(4704)), Value(1500.0), Value(1720.0)}; call(G.ease_225, undefined, t6881, uint32_t(3)); });
if (less(Value(l_10746), bot_10624, 0)) {
{
(void)({ const Value t6882 = c2_10625; invoke(t6882, NM(159), SITE(4705), nullptr, uint32_t(0)); });
(void)({ const Value t6883 = c2_10625; ({ const Value t6884[] = {f513(0.0, x02_10621, SP_10622), bot_10624}; invoke(t6883, NM(166), SITE(4706), t6884, uint32_t(2)); }); });
{ double i_10748 = 0.0;
for (; (i_10748 < N8_10620); (i_10748 = (i_10748 + 1.0))) {
{
double j_10749 = (i0_10619 + i_10748);
(void)({ const Value t6886 = c2_10625; ({ const Value t6887[] = {f513(i_10748, x02_10621, SP_10622), Value(({ double t6890 = (l_10746 - (1.6 * num(({ const Value t6888[] = {sd_10633, Value((1530.0 + n3_10616)), Value((j_10749 / 3.7))}; call(G.noise_227, undefined, t6888, uint32_t(3)); })))); (t6890 - (2.4 * num(({ const Value t6889[] = {sd_10633, Value((1534.0 + n3_10616)), Value((j_10749 / 13.0))}; call(G.noise_227, undefined, t6889, uint32_t(3)); })))); }))}; invoke(t6886, NM(165), SITE(4707), t6887, uint32_t(2)); }); });
}
} }
(void)({ const Value t6891 = c2_10625; ({ const Value t6892[] = {f513((N8_10620 - 1.0), x02_10621, SP_10622), bot_10624}; invoke(t6891, NM(165), SITE(4708), t6892, uint32_t(2)); }); });
(void)({ const Value t6893 = c2_10625; invoke(t6893, NM(164), SITE(4709), nullptr, uint32_t(0)); });
(void)({ const Value t6897 = ({ const Value t6894[] = {({ const Value t6895[] = {get(L3_10628, NM(337), SITE(4710)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t6896 = (0.18 + (0.5 * num(get(L3_10628, NM(263), SITE(4711))))); (t6896 + (0.1 * num(get(L3_10628, NM(325), SITE(4712))))); }))}; call(mixc16_10627, undefined, t6895, uint32_t(3)); }), Value((0.8 * num(f3_10747)))}; call(css12_10626, undefined, t6894, uint32_t(2)); }); set(c2_10625, NM(25), t6897, SITE(4713)); t6897; });
(void)({ const Value t6898 = c2_10625; invoke(t6898, NM(161), SITE(4714), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_10628, NM(352), SITE(4715)), Value(1.0), 0) && less(z_10617, Value(12000.0), 0))) {
{
{ double e_10750 = a2_10656;
for (; (e_10750 <= b_10657); (e_10750 = (e_10750 + 1.0))) {
if (less(({ const Value t6900[] = {sd_10633, Value((1540.0 + n3_10616)), Value(e_10750)}; call(G.hash_226, undefined, t6900, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_10751 = (std::floor(({ double t6904 = ({ double t6902 = (num(({ const Value t6901[] = {sd_10633, Value((1541.0 + n3_10616)), Value(e_10750)}; call(G.hash_226, undefined, t6901, uint32_t(3)); })) * num(G16_10655)); (t6902 / num(get(row7_10618, NM(237), SITE(4716)))); }); (t6904 + ({ double t6903 = (e_10750 * num(G16_10655)); (t6903 / num(get(row7_10618, NM(237), SITE(4717)))); })); })) - i0_10619);
if (((j_10751 < 1.0) || (j_10751 > (N8_10620 - 2.0)))) {
continue;
}
Value q2_10752 = ({ Value t6906 = add(element(Y_10623, j_10751), Value(4.0)); add(t6906, Value((9.0 * num(({ const Value t6905[] = {sd_10633, Value((1542.0 + n3_10616)), Value(e_10750)}; call(G.hash_226, undefined, t6905, uint32_t(3)); }))))); });
if (less(q2_10752, add(get(K_10615, NM(612), SITE(4718)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t6911 = ({ const Value t6907[] = {get(K_10615, NM(622), SITE(4719)), Value((0.8 * num(({ const Value t6908 = L3_10628; ({ const Value t6909[] = {({ const Value t6910[] = {sd_10633, Value((1545.0 + n3_10616)), Value(e_10750)}; call(G.hash_226, undefined, t6910, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t6908, NM(101), SITE(4720), t6909, uint32_t(4)); }); }))))}; call(css12_10626, undefined, t6907, uint32_t(2)); }); set(c2_10625, NM(25), t6911, SITE(4721)); t6911; });
(void)({ const Value t6912 = c2_10625; ({ const Value t6913[] = {f513(j_10751, x02_10621, SP_10622), q2_10752, Value(1.3), Value(1.3)}; invoke(t6912, NM(44), SITE(4722), t6913, uint32_t(4)); }); });
if ((less(snow2_10639, Value(1500.0), 0) && less(({ const Value t6914[] = {sd_10633, Value(1543.0), Value(e_10750), Value(n3_10616)}; call(G.hash_226, undefined, t6914, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_10753 = Jmod(num(({ double t6916 = (num(get(K_10615, NM(123), SITE(4723))) * 0.012); add(Value(t6916), ({ const Value t6915[] = {sd_10633, Value(1544.0), Value(e_10750)}; call(G.hash_226, undefined, t6915, uint32_t(3)); })); })), 1.0); double v_10754 = ((u_10753 < 0.5) ? (u_10753 * 2.0) : (2.0 - (u_10753 * 2.0)));
(void)({ const Value t6918 = ({ const Value t6917[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_10628, NM(326), SITE(4724)))))}; call(css12_10626, undefined, t6917, uint32_t(2)); }); set(c2_10625, NM(25), t6918, SITE(4725)); t6918; });
(void)({ const Value t6919 = c2_10625; ({ const Value t6920[] = {add(add(f513(j_10751, x02_10621, SP_10622), Value(12.0)), Value((16.0 * v_10754))), Value((num(add(q2_10752, Value(8.0))) - (9.0 * v_10754))), Value(1.8), Value(1.3)}; invoke(t6919, NM(44), SITE(4726), t6920, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// binoc 25700
Value w578(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7869 = (num(y_10992) - 0.02); f555(x_10991, Value(t7869), 0.12, 0.06, ({ const Value t7868[] = {TX(75)}; call(tint4_10983, undefined, t7868, uint32_t(1)); }), undefined, area5_10986); });
}
// grinder 25825
Value w613(const Call& c) { (void)c;   const Value bone2_10985 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ const Value t7996[] = {listed({listed({Value((num(x_10991) - 0.09)), add(y_10992, Value(0.005))}), listed({add(x_10991, Value(0.12)), Value((num(y_10992) - 0.012))})}), Value(0.062), ({ const Value t7997[] = {TX(396)}; call(tint4_10983, undefined, t7997, uint32_t(1)); })}; call(bone2_10985, undefined, t7996, uint32_t(3)); });
(void)({ Value t7999 = listed({listed({add(x_10991, Value(0.05)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.1))})}); f556(t7999, 0.026, ({ const Value t7998[] = {TX(75)}; call(tint4_10983, undefined, t7998, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8000[] = {add(x_10991, Value(0.135)), Value((num(y_10992) - 0.022)), Value(0.034), ({ const Value t8001[] = {TX(397)}; call(tint4_10983, undefined, t8001, uint32_t(1)); })}; call(disc_10987, undefined, t8000, uint32_t(4)); });
(void)({ Value t8003 = listed({listed({add(x_10991, Value(0.085)), Value((num(y_10992) - 0.056))}), listed({add(x_10991, Value(0.2)), Value((num(y_10992) - 0.062))})}); f556(t8003, 0.014, ({ const Value t8002[] = {TX(398)}; call(tint4_10983, undefined, t8002, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8005 = listed({listed({Value((num(x_10991) - 0.09)), y_10992}), listed({Value((num(x_10991) - 0.2)), Value((num(y_10992) - 0.12))}), listed({Value((num(x_10991) - 0.3)), Value((num(y_10992) - 0.4))})}); f556(t8005, 0.012, ({ const Value t8004[] = {TX(399)}; call(tint4_10983, undefined, t8004, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// harp 25885
Value w628(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2];   
return ({ Value t8081 = add(element(S37_10988, 0.0), Value(0.12)); Value t8082 = add(element(S37_10988, 1.0), Value(0.13)); f555(t8081, t8082, 0.06, 0.045, ({ const Value t8080[] = {TX(385)}; call(tint4_10983, undefined, t8080, uint32_t(1)); }), undefined, area5_10986); });
}
// lines 30236
Value w816(const Call& c) { (void)c; Value self = c.self;  const Value c2_12414 = c.fn->held_()[0]; const Value css12_12416 = c.fn->held_()[1]; const Value mixc16_12417 = c.fn->held_()[2]; const Value line8_12422 = c.fn->held_()[3];  Value p_12446 = c[0]; Value t12826 = c[1]; if (t12826.undef()) t12826 = Value(0.8); Value w_12447 = t12826; Value t12827 = c[2]; if (t12827.undef()) t12827 = Value(0.7); Value al_12448 = t12827; Value col_12449 = c[3]; 
(void)({ const Value t12828 = c2_12414; invoke(t12828, NM(159), SITE(8219), nullptr, uint32_t(0)); });
for (Walk t12829(p_12446); t12829.next();) { Value l_12450 = t12829.now();
(void)({ const Value t12830 = l_12450; ({ const Value t12831[] = {Value(function(w817, "", 2, {c2_12414, self}, 2))}; invoke(t12830, NM(21), SITE(8220), t12831, uint32_t(1)); }); });
}
(void)({ const Value t12835 = ({ const Value t12832[] = {({ const Value t12834 = col_12449; truthy(t12834) ? t12834 : ({ const Value t12833[] = {line8_12422, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12417, undefined, t12833, uint32_t(3)); }); }), al_12448}; call(css12_12416, undefined, t12832, uint32_t(2)); }); set(c2_12414, NM(158), t12835, SITE(8221)); t12835; });
(void)({ const Value t12836 = w_12447; set(c2_12414, NM(162), t12836, SITE(8222)); t12836; });
(void)({ const Value t12837 = c2_12414; invoke(t12837, NM(163), SITE(8223), nullptr, uint32_t(0)); });
return undefined;
}
// function 31862
Value w975(const Call& c) { (void)c;     Value b_13020 = c[0]; 
return ({ const Value t14857 = b_13020; ({ const Value t14858[] = {Value(1.0)}; invoke(t14857, NM(924), SITE(9448), t14858, uint32_t(1)); }); });
}
// guest 32099
Value w1002(const Call& c) { (void)c;     Value S37_13082 = c[0]; 
return TX(718);
}
// function 32513
Value w1079(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];  Value a2_13240 = c[0]; 
return ({ const Value t16274 = a2_13240; ({ const Value t16275[] = {({ const Value t16276 = S37_13231; ({ const Value t16277[] = {Value((-1.0)), Value(1.0)}; invoke(t16276, NM(919), SITE(10436), t16277, uint32_t(2)); }); })}; invoke(t16274, NM(924), SITE(10437), t16275, uint32_t(1)); }); });
}
// function 33087
Value w1156(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0];  Value a2_13422 = c[0]; Value i_13423 = c[1]; 
return ({ const Value t17707 = a2_13422; ({ const Value t17708[] = {Value(({ double t17709 = (num(D9_13411) - 2.4); (t17709 - (num(i_13423) * 0.7)); })), get(G.Z_1127, NM(111), SITE(11371))}; invoke(t17707, NM(918), SITE(11372), t17708, uint32_t(2)); }); });
}
// function 40120
Value w1524(const Call& c) { (void)c;   const Value x_14666 = c.fn->held_()[0];  Value p_14670 = c[0]; 
return Value(less(element(p_14670, 0.0), x_14666, 0));
}
// curve7 44232
Value f1575(Value pts3_15222, Value loop2_15223, Value go4_15172, Value p_15162) { 
Value n3_15224 = lengthOf(pts3_15222, SITE(16591));
if (!truthy(n3_15224)) {
return undefined;
}
Value m3_15226 = (truthy(loop2_15223) ? n3_15224 : Value((num(n3_15224) - 1.0)));

Value s2_15228 = element(pts3_15222, 0.0);
if (truthy(({ const Value t25273 = loop2_15223; !truthy(t25273) ? t25273 : get(s2_15228, NM(126), SITE(16592)); }))) {
{
Value e_15236 = f1576((num(n3_15224) - 1.0), loop2_15223, pts3_15222, n3_15224); double f3_15237 = ({ double t25276 = ({ Value t25274 = get(s2_15228, NM(8), SITE(16593)); (num(t25274) - num(get(e_15236, NM(8), SITE(16594)))); }); std::atan2(t25276, ({ Value t25275 = get(s2_15228, NM(7), SITE(16595)); (num(t25275) - num(get(e_15236, NM(7), SITE(16596)))); })); }); double g_15238 = (({ double t25279 = ({ Value t25277 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(8), SITE(16597)); (num(t25277) - num(get(s2_15228, NM(8), SITE(16598)))); }); std::atan2(t25279, ({ Value t25278 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(7), SITE(16599)); (num(t25278) - num(get(s2_15228, NM(7), SITE(16600)))); })); }) - f3_15237);
(void)({ Arr* t25280 = array(1); spread(t25280, ({ Value t25289 = f1576(1.0, loop2_15223, pts3_15222, n3_15224); f1577(s2_15228, t25289, ({ double t25287 = (num(get(s2_15228, NM(126), SITE(16601))) * std::fabs(std::tan((std::atan2(std::sin(g_15238), std::cos(g_15238)) / 2.0)))); double t25288 = (0.5 * ({ double t25283 = ({ Value t25281 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(7), SITE(16602)); (num(t25281) - num(get(s2_15228, NM(7), SITE(16603)))); }); Jhypot(t25283, ({ Value t25282 = get(f1576(1.0, loop2_15223, pts3_15222, n3_15224), NM(8), SITE(16604)); (num(t25282) - num(get(s2_15228, NM(8), SITE(16605)))); })); })); Jmin(Jmin(t25287, t25288), (0.5 * ({ double t25286 = ({ Value t25284 = get(e_15236, NM(7), SITE(16606)); (num(t25284) - num(get(s2_15228, NM(7), SITE(16607)))); }); Jhypot(t25286, ({ Value t25285 = get(e_15236, NM(8), SITE(16608)); (num(t25285) - num(get(s2_15228, NM(8), SITE(16609)))); })); }))); })); })); const Value t25280r = call(go4_15172, undefined, t25280->a, uint32_t(t25280->n)); keep(t25280); t25280r; });
}
} else {
(void)({ const Value t25290[] = {get(s2_15228, NM(7), SITE(16610)), get(s2_15228, NM(8), SITE(16611))}; call(go4_15172, undefined, t25290, uint32_t(2)); });
}
double i_15229 = 0.0;
if (truthy(({ const Value t25294 = ({ const Value t25291 = loop2_15223; !truthy(t25291) ? t25291 : Value(!truthy(get(s2_15228, NM(128), SITE(16612)))); }); !truthy(t25294) ? t25294 : Value(!truthy(({ const Value t25292 = pts3_15222; ({ const Value t25293[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t25292, NM(55), SITE(16613), t25293, uint32_t(1)); }); }))); }))) {
{
(void)f1568(p_15162, ({ Arr* t25295 = array(2); spread(t25295, pts3_15222); t25295->push(s2_15228); Value{t25295}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t25296 = loop2_15223; !truthy(t25296) ? t25296 : Value(!truthy(get(s2_15228, NM(128), SITE(16614)))); }))) {
{
while (!truthy(get(element(pts3_15222, i_15229), NM(128), SITE(16615)))) {
(i_15229 = (i_15229 + 1.0));
}
(void)({ const Value t25297 = p_15162; ({ const Value t25298[] = {get(element(pts3_15222, i_15229), NM(7), SITE(16616)), get(element(pts3_15222, i_15229), NM(8), SITE(16617))}; invoke(t25297, NM(166), SITE(16618), t25298, uint32_t(2)); }); });
}
}
{ Value e_15240 = add(Value(i_15229), m3_15226);
for (; less(Value(i_15229), e_15240, 0); ) {
{
Value a2_15241 = f1576(i_15229, loop2_15223, pts3_15222, n3_15224); Value b_15242 = f1576((i_15229 + 1.0), loop2_15223, pts3_15222, n3_15224); Value nxt_15243 = (truthy(({ const Value t25300 = loop2_15223; truthy(t25300) ? t25300 : Value(less(Value((i_15229 + 2.0)), n3_15224, 0)); })) ? f1576((i_15229 + 2.0), loop2_15223, pts3_15222, n3_15224) : null);
if (truthy(get(b_15242, NM(96), SITE(16619)))) {
{
(void)f1569(p_15162, a2_15241, b_15242);
(i_15229 = (i_15229 + 1.0));
continue;
}
}
if (truthy(({ const Value t25301 = get(a2_15241, NM(128), SITE(16620)); !truthy(t25301) ? t25301 : get(b_15242, NM(128), SITE(16621)); }))) {
{
if (truthy(({ const Value t25302 = get(b_15242, NM(126), SITE(16622)); !truthy(t25302) ? t25302 : nxt_15243; }))) {
{
double f3_15245 = ({ double t25305 = ({ Value t25303 = get(b_15242, NM(8), SITE(16623)); (num(t25303) - num(get(a2_15241, NM(8), SITE(16624)))); }); std::atan2(t25305, ({ Value t25304 = get(b_15242, NM(7), SITE(16625)); (num(t25304) - num(get(a2_15241, NM(7), SITE(16626)))); })); });
double g_15246 = (({ double t25308 = ({ Value t25306 = get(nxt_15243, NM(8), SITE(16627)); (num(t25306) - num(get(b_15242, NM(8), SITE(16628)))); }); std::atan2(t25308, ({ Value t25307 = get(nxt_15243, NM(7), SITE(16629)); (num(t25307) - num(get(b_15242, NM(7), SITE(16630)))); })); }) - f3_15245);
(void)(g_15246 = ({ double t25309 = std::sin(g_15246); std::atan2(t25309, std::cos(g_15246)); }));
double m4_15247 = ({ double t25317 = ({ Value t25310 = get(b_15242, NM(126), SITE(16631)); (num(t25310) * std::fabs(std::tan((g_15246 / 2.0)))); }); double t25318 = (0.5 * ({ double t25313 = ({ Value t25311 = get(b_15242, NM(7), SITE(16632)); (num(t25311) - num(get(a2_15241, NM(7), SITE(16633)))); }); Jhypot(t25313, ({ Value t25312 = get(b_15242, NM(8), SITE(16634)); (num(t25312) - num(get(a2_15241, NM(8), SITE(16635)))); })); })); Jmin(Jmin(t25317, t25318), (0.5 * ({ double t25316 = ({ Value t25314 = get(nxt_15243, NM(7), SITE(16636)); (num(t25314) - num(get(b_15242, NM(7), SITE(16637)))); }); Jhypot(t25316, ({ Value t25315 = get(nxt_15243, NM(8), SITE(16638)); (num(t25315) - num(get(b_15242, NM(8), SITE(16639)))); })); }))); }); const Value t25319 = listOf(f1577(b_15242, a2_15241, m4_15247)); Value x_15248 = element(t25319, 0.0); Value y_15249 = element(t25319, 1.0); const Value t25320 = listOf(f1577(b_15242, nxt_15243, m4_15247)); Value u_15250 = element(t25320, 0.0); Value v_15251 = element(t25320, 1.0);
(void)({ const Value t25321 = p_15162; ({ const Value t25322[] = {x_15248, y_15249}; invoke(t25321, NM(165), SITE(16640), t25322, uint32_t(2)); }); });
(void)({ Value t25323 = made(SHAPE(79), {x_15248, y_15249}); f1569(p_15162, t25323, made(SHAPE(299), {u_15250, v_15251, Value(std::tan((g_15246 / 4.0)))})); });
}
} else {
(void)({ const Value t25324 = p_15162; ({ const Value t25325[] = {get(b_15242, NM(7), SITE(16641)), get(b_15242, NM(8), SITE(16642))}; invoke(t25324, NM(165), SITE(16643), t25325, uint32_t(2)); }); });
}
(i_15229 = (i_15229 + 1.0));
continue;
}
}
Value run10_15244 = listed({a2_15241});
do {
(void)({ const Value t25326 = run10_15244; ({ const Value t25327[] = {f1576((i_15229 = (i_15229 + 1.0)), loop2_15223, pts3_15222, n3_15224)}; invoke(t25326, NM(2), SITE(16644), t25327, uint32_t(1)); }); });
} while ((less(Value(i_15229), e_15240, 0) && !truthy(get(f1576(i_15229, loop2_15223, pts3_15222, n3_15224), NM(128), SITE(16645)))));
(void)f1568(p_15162, run10_15244, undefined);
}
} }
return undefined;
}
// function 44399
Value w1600(const Call& c) { (void)c;     Value v_15394 = c[0]; 
return ({ const Value t25576 = ({ const Value t25574 = v_15394; ({ const Value t25575[] = {TX(1)}; invoke(t25574, NM(20), SITE(16769), t25575, uint32_t(1)); }); }); ({ const Value t25577[] = {global(NM(1043), SITE(16770))}; invoke(t25576, NM(16), SITE(16771), t25577, uint32_t(1)); }); });
}
// alone 48276
double f1730(Value r_16670, Value X_16671, Value u_16672, Value near13_16647, Value f3_16621, Value dz_16622, Value H6_16629, Value st4_16624, Value stay_16635, Value S03_16636, Value carX_16628, Value a2_16630, Value STILL_16638, Value da_16637) { Globals& G = *now_; 
if ((equal(r_16670, near13_16647) || !truthy(near13_16647))) {
return 1.0;
}
Value N8_16673 = f1726(near13_16647, MISSING, stay_16635, STILL_16638, da_16637, dz_16622, H6_16629); double M7_16674 = (num(f3_16621) / num(add(get(N8_16673, NM(623), SITE(18765)), dz_16622))); Value G16_16675 = get(near13_16647, NM(303), SITE(18766)); Value d_16676 = ({ Value t28766 = ({ Value t28764 = element(get(H6_16629, NM(1192), SITE(18767)), 0.0); add(t28764, Value(({ double t28763 = (({ Value t28762 = get(st4_16624, NM(122), SITE(18768)); (num(t28762) * num(get(near13_16647, NM(108), SITE(18769)))); }) * 0.4); (t28763 * (truthy(stay_16635) ? 0.12 : 1.0)); }))); }); add(t28766, Value((num(G16_16675) * num(({ const Value t28765[] = {get(H6_16629, NM(106), SITE(18770)), add(Value(3100.0), get(near13_16647, NM(1186), SITE(18771)))}; call(G.hash_226, undefined, t28765, uint32_t(2)); }))))); }); double mid5_16677 = Jround((({ Value t28767 = add(add(S03_16636, get(N8_16673, NM(112), SITE(18772))), d_16676); (num(t28767) - ((num(carX_16628) - num(X_16671)) / M7_16674)); }) / num(G16_16675)));
double k_16678 = 1.0;
{ Box* i_16679 = box(Value((mid5_16677 - 1.0)));
for (bool t28768 = false;; t28768 = true) { if (t28768) { i_16679 = box(i_16679->v); (i_16679->v = Value((num(i_16679->v) + 1.0)));
 } if (!less(i_16679->v, Value((mid5_16677 + 1.0)), 2)) break;
{
double die2_16681 = ({ Value t28769 = f1731(0.0, H6_16629, near13_16647, i_16679, N8_16673); (num(t28769) / num(get(near13_16647, NM(60), SITE(18773)))); });
if ((die2_16681 > 1.0)) {
continue;
}
Value on13_16682 = ({ const Value t28770[] = {Value((((num(get(a2_16630, NM(1175), SITE(18774))) * 1.12) - die2_16681) / 0.16))}; call(G.clamp4_222, undefined, t28770, uint32_t(1)); }); Value x_16683 = add(carX_16628, Value((({ double t28772 = ((({ double t28771 = (num(i_16679->v) * num(G16_16675)); (t28771 + (((num(f1731(1.0, H6_16629, near13_16647, i_16679, N8_16673)) - 0.5) * num(G16_16675)) * 0.42)); }) - num(d_16676)) - num(S03_16636)); (t28772 - num(get(N8_16673, NM(112), SITE(18775)))); }) * M7_16674))); double half5_16684 = ({ double t28776 = ((num(({ const Value t28773[] = {element(get(near13_16647, NM(4), SITE(18776)), 0.0), element(get(near13_16647, NM(4), SITE(18777)), 1.0), Value(Jpow(num(f1731(2.0, H6_16629, near13_16647, i_16679, N8_16673)), 1.5))}; call(G.mix3_223, undefined, t28773, uint32_t(3)); })) * M7_16674) * 0.78); (t28776 + (({ double t28775 = (num(({ const Value t28774[] = {element(get(r_16670, NM(4), SITE(18778)), 0.0), element(get(r_16670, NM(4), SITE(18779)), 1.0), Value(Jpow(num(u_16672), 1.5))}; call(G.mix3_223, undefined, t28774, uint32_t(3)); })) * num(f3_16621)); (t28775 / num(add(get(r_16670, NM(108), SITE(18780)), dz_16622))); }) * 0.6)); });
(void)(k_16678 = ({ double t28777 = k_16678; (t28777 * (1.0 - (num(on13_16682) * std::exp((-Jpow(((num(X_16671) - num(x_16683)) / half5_16684), 6.0)))))); }));
}
} }
return k_16678;
}
// h4 48347
Value f1734(double q2_16760, Value H6_16629, Value r_16723, double I2_16739) { Globals& G = *now_; 
return ({ const Value t28842[] = {get(H6_16629, NM(106), SITE(18835)), Value(((3200.0 + (num(get(r_16723, NM(1186), SITE(18836))) * 16.0)) + q2_16760)), Value(I2_16739)}; call(G.hash_226, undefined, t28842, uint32_t(3)); });
}
// flash 48396
Value f1739(Value K_16789, Value H6_16790, Value q2_16791, double i_16792, double x_16793, double y_16794, double W8_16795, double T4_16796, double al_16797) { Globals& G = *now_; 
const Value t28880 = K_16789; needObject(t28880); Value c2_16798 = get(t28880, NM(128), SITE(18867)); Value L3_16799 = get(t28880, NM(171), SITE(18868)); Value time_16800 = get(t28880, NM(123), SITE(18869)); Value dark5_16801 = ({ const Value t28881[] = {get(L3_16799, NM(203), SITE(18870)), Value(0.25), Value(0.8)}; call(G.ease_225, undefined, t28881, uint32_t(3)); });
if (less(dark5_16801, Value(0.05), 0)) {
return undefined;
}
double P14_16802 = 5.5; double n3_16803 = std::floor(num(({ double t28883 = (num(time_16800) / P14_16802); add(Value(t28883), ({ const Value t28882[] = {get(H6_16790, NM(106), SITE(18871)), Value(3301.0), Value(i_16792)}; call(G.hash_226, undefined, t28882, uint32_t(3)); })); }))); double u_16804 = ({ double t28887 = ((num(({ double t28885 = (num(time_16800) / P14_16802); add(Value(t28885), ({ const Value t28884[] = {get(H6_16790, NM(106), SITE(18872)), Value(3301.0), Value(i_16792)}; call(G.hash_226, undefined, t28884, uint32_t(3)); })); })) - n3_16803) * P14_16802); (t28887 - (4.0 * num(({ const Value t28886[] = {get(H6_16790, NM(106), SITE(18873)), Value(3302.0), Value(i_16792), Value(n3_16803)}; call(G.hash_226, undefined, t28886, uint32_t(4)); })))); });
if (((less(({ const Value t28888[] = {get(H6_16790, NM(106), SITE(18874)), Value(3303.0), Value(i_16792), Value(n3_16803)}; call(G.hash_226, undefined, t28888, uint32_t(4)); }), Value(0.62), 1) || (u_16804 < 0.0)) || (u_16804 > 0.7))) {
return undefined;
}
double k_16805 = ({ double t28895 = ({ double t28893 = (num(({ const Value t28889[] = {Value(u_16804), Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t28889, uint32_t(3)); })) * std::exp(((-u_16804) * 6.0))); (t28893 * (1.0 - ({ double t28892 = (0.6 * num(({ const Value t28890[] = {Value(u_16804), Value(0.08), Value(0.12)}; call(G.ease_225, undefined, t28890, uint32_t(3)); }))); (t28892 * (1.0 - num(({ const Value t28891[] = {Value(u_16804), Value(0.14), Value(0.19)}; call(G.ease_225, undefined, t28891, uint32_t(3)); })))); }))); }); (t28895 + ((0.55 * num(({ const Value t28894[] = {Value(u_16804), Value(0.3), Value(0.35)}; call(G.ease_225, undefined, t28894, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16804) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16791, NM(1206), SITE(18875))) || ({ Value t28896 = get(get(q2_16791, NM(1206), SITE(18876)), NM(302), SITE(18877)); !equal(t28896, get(q2_16791, NM(95), SITE(18878))); }))) {
{
double n4_16806 = 144.0; double m3_16807 = 96.0; Value e_16808 = ({ Value t28903 = ({ Value t28898; t28898 = ({ const Value t28899 = get(q2_16791, NM(1206), SITE(18879)); if (t28899.none()) goto L28897; get(t28899, NM(675), SITE(18880)); }); L28897: t28898; }); f1715(Value(n4_16806), Value(m3_16807), t28903, ({ Value t28901; t28901 = ({ const Value t28902 = get(q2_16791, NM(1206), SITE(18881)); if (t28902.none()) goto L28900; get(t28902, NM(236), SITE(18882)); }); L28900: t28901; })); }); Value g_16809 = get(e_16808, NM(236), SITE(18883));
(void)({ const Value t28904 = made(SHAPE(323), {get(e_16808, NM(675), SITE(18884)), g_16809, get(q2_16791, NM(95), SITE(18885))}); set(q2_16791, NM(1206), t28904, SITE(18886)); t28904; });
Value d_16810 = ({ Value t28906; t28906 = ({ const Value t28907 = g_16809; const Value t28908 = get(t28907, NM(628), SITE(18887)); if (t28908.none()) goto L28905; ({ const Value t28909[] = {Value(n4_16806), Value(m3_16807)}; call(t28908, t28907, t28909, uint32_t(2)); }); }); L28905: t28906; });
if (!truthy(({ Value t28911; t28911 = ({ const Value t28912 = d_16810; if (t28912.none()) goto L28910; get(t28912, NM(629), SITE(18888)); }); L28910: t28911; }))) {
return undefined;
}
Value at14_16811 = ({ const Value t28913[] = {get(q2_16791, NM(106), SITE(18889)), Value(3304.0)}; call(G.hash_226, undefined, t28913, uint32_t(2)); }); double X_16812 = (0.5 + (0.16 * num(at14_16811))); double Y_16813 = (0.42 + (0.2 * num(({ const Value t28914[] = {get(q2_16791, NM(106), SITE(18890)), Value(3305.0)}; call(G.hash_226, undefined, t28914, uint32_t(2)); }))));
{ double j_16814 = 0.0;
for (; (j_16814 < m3_16807); (j_16814 = (j_16814 + 1.0))) {
{ double l_16815 = 0.0;
for (; (l_16815 < n4_16806); (l_16815 = (l_16815 + 1.0))) {
{
double o_16816 = (({ double t28920 = ({ double t28918 = double(i32((({ double t28917 = j_16814; (t28917 * num(get(q2_16791, NM(1153), SITE(18891)))); }) / m3_16807)) | i32(0.0)); (t28918 * num(get(q2_16791, NM(619), SITE(18892)))); }); (t28920 + double(i32((({ double t28919 = l_16815; (t28919 * num(get(q2_16791, NM(619), SITE(18893)))); }) / n4_16806)) | i32(0.0))); }) * 4.0); double u2_16817 = ((l_16815 / n4_16806) - X_16812); double v_16818 = (((j_16814 / m3_16807) - Y_16813) * 0.8); double d2_16819 = (((u2_16817 * u2_16817) * 1.5) + (v_16818 * v_16818)); double w_16820 = (((0.72 * std::exp(((-d2_16819) * 60.0))) + (0.3 * std::exp(((-d2_16819) * 16.0)))) - 0.012); double p_16821 = (({ double t28921 = (j_16814 * n4_16806); (t28921 + l_16815); }) * 4.0); Value b_16822 = ({ const Value t28922[] = {Value((w_16820 * ({ double t28924 = ({ double t28923 = (0.62 + ((0.55 * (num(element(get(q2_16791, NM(95), SITE(18894)), (o_16816 + 2.0))) - 128.0)) / 128.0)); (t28923 + ((0.35 * std::fabs((num(element(get(q2_16791, NM(95), SITE(18895)), (o_16816 + 1.0))) - 128.0))) / 128.0)); }); (t28924 + (0.25 * (1.0 - (num(element(get(q2_16791, NM(95), SITE(18896)), (o_16816 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_222, undefined, t28922, uint32_t(3)); });
(void)({ Value t28926 = get(d_16810, NM(629), SITE(18897)); ({ const double t28925 = (196.0 + (55.0 * num(b_16822))); put(t28926, Value(p_16821), Value(t28925)); t28925; }); });
(void)({ Value t28928 = get(d_16810, NM(629), SITE(18898)); ({ const double t28927 = (186.0 + (60.0 * num(b_16822))); put(t28928, Value((p_16821 + 1.0)), Value(t28927)); t28927; }); });
(void)({ Value t28930 = get(d_16810, NM(629), SITE(18899)); ({ const double t28929 = (236.0 + (18.0 * num(b_16822))); put(t28930, Value((p_16821 + 2.0)), Value(t28929)); t28929; }); });
(void)({ Value t28932 = get(d_16810, NM(629), SITE(18901)); ({ const double t28931 = (num(element(get(q2_16791, NM(95), SITE(18900)), o_16816)) * num(b_16822)); put(t28932, Value((p_16821 + 3.0)), Value(t28931)); t28931; }); });
}
} }
} }
(void)({ const Value t28933 = g_16809; ({ const Value t28934[] = {d_16810, Value(0.0), Value(0.0)}; invoke(t28933, NM(630), SITE(18902), t28934, uint32_t(3)); }); });
}
}
(void)({ const Value t28936 = ({ const Value t28935[] = {Value((((0.8 * k_16805) * num(dark5_16801)) * al_16797))}; call(G.clamp4_222, undefined, t28935, uint32_t(1)); }); set(c2_16798, NM(45), t28936, SITE(18903)); t28936; });
(void)({ const Value t28937 = c2_16798; ({ const Value t28938[] = {get(get(q2_16791, NM(1206), SITE(18904)), NM(675), SITE(18905)), Value(x_16793), Value(y_16794), Value(W8_16795), Value(T4_16796)}; invoke(t28937, NM(46), SITE(18906), t28938, uint32_t(5)); }); });
(void)({ const double t28939 = 1.0; set(c2_16798, NM(45), Value(t28939), SITE(18907)); t28939; });
return undefined;
}
// function 51959
Value w1775(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17064 = c[0]; 
return ({ const Value t29421[] = {p2_17064, Value(0.052)}; call(G.spud_1570, undefined, t29421, uint32_t(2)); });
}
// midOf 53189
Value f1879(Value q2_17795, Value S37_17740) { Globals& G = *now_; 
return (truthy(({ const Value t30759 = get(S37_17740, NM(1304), SITE(20006)); !truthy(t30759) ? t30759 : ({ const Value t30757 = G.TOWN2_1618; ({ const Value t30758[] = {get(q2_17795, NM(49), SITE(20007))}; invoke(t30757, NM(57), SITE(20008), t30758, uint32_t(1)); }); }); })) ? get(S37_17740, NM(1304), SITE(20004)) : get(S37_17740, NM(553), SITE(20005)));
}
// flyer 55358
Value f1983(Value turn6_18918, double clear2_18919, Box* time_18588, Value world_18575, Box* view10_18611, Box* here3_18601, Value box10_18574, Box* w_18578, Box* f3_18594, Value st4_18576, Box* yh_18606, Box* L3_18630, Box* c2_18573, Value h4_18579) { Globals& G = *now_; 
double P15_18920 = 260.0; double n3_18921 = std::floor((num(time_18588->v) / P15_18920)); double u_18922 = ((((num(time_18588->v) / P15_18920) - n3_18921) * 1.9) - 0.1); Value r_18923 = (truthy(get(get(world_18575, NM(78), SITE(21723)), NM(848), SITE(21724))) ? Value(1.0) : ({ const Value t33600[] = {get(world_18575, NM(106), SITE(21722)), Value(850.0), Value(n3_18921)}; call(G.hash_226, undefined, t33600, uint32_t(3)); })); Value jet_18924 = (equal(({ Value t33603; t33603 = ({ const Value t33604 = get(world_18575, NM(1406), SITE(21727)); if (t33604.none()) goto L33602; get(t33604, NM(115), SITE(21728)); }); L33602: t33603; }), Value(n3_18921)) ? get(world_18575, NM(1406), SITE(21725)) : ({ const Value t33601 = made(SHAPE(380), {Value(n3_18921), view10_18611->v}); set(world_18575, NM(1406), t33601, SITE(21726)); t33601; }));
if (((((u_18922 > 0.0) && (u_18922 < 1.0)) && less(r_18923, Value(0.75), 0)) && less(get(here3_18601->v, NM(186), SITE(21729)), Value(0.7), 0))) {
{
double dir_18927 = (less(r_18923, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_18928 = add(({ const Value t33605 = Value(function(w1984, "", 1, {}, 2)); ({ const Value t33606[] = {Value((num(get(jet_18924, NM(322), SITE(21730))) - num(view10_18611->v)))}; call(t33605, undefined, t33606, uint32_t(1)); }); }), Value(((dir_18927 * (u_18922 - 0.5)) * 1.7))); Value X_18929 = ({ Value t33609 = ({ Value t33607 = get(box10_18574, NM(7), SITE(21731)); add(t33607, Value((num(w_18578->v) / 2.0))); }); add(t33609, Value((num(f3_18594->v) * num((truthy(get(st4_18576, NM(15), SITE(21732))) ? way3_18928 : Value(std::tan(num(({ const Value t33608[] = {way3_18928, Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t33608, uint32_t(3)); }))))))))); }); double Y2_18930 = (num(yh_18606->v) - ({ double t33612 = (num(f3_18594->v) * std::tan((0.19 + (0.15 * num(({ const Value t33610[] = {get(world_18575, NM(106), SITE(21733)), Value(851.0), Value(n3_18921)}; call(G.hash_226, undefined, t33610, uint32_t(3)); })))))); (t33612 / (truthy(get(st4_18576, NM(15), SITE(21734))) ? 1.0 : std::cos(num(({ const Value t33611[] = {way3_18928, Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t33611, uint32_t(3)); }))))); }));
if (less(get(L3_18630->v, NM(203), SITE(21735)), Value(0.98), 0)) {
{
double len3_18932 = ({ double t33614 = (num(f3_18594->v) * 0.135); (t33614 * num(add(Value(0.4), ({ const Value t33613[] = {get(world_18575, NM(106), SITE(21736)), Value(852.0), Value(n3_18921)}; call(G.hash_226, undefined, t33613, uint32_t(3)); })))); }); Value g_18933 = ({ const Value t33615 = c2_18573->v; ({ const Value t33616[] = {X_18929, Value(0.0), Value((num(X_18929) - (dir_18927 * len3_18932))), Value(0.0)}; invoke(t33615, NM(265), SITE(21737), t33616, uint32_t(4)); }); });
Value tint4_18934 = element(({ const Value t33617 = L3_18630->v; ({ const Value t33618[] = {Value((({ double t33619 = (num(X_18929) - num(get(box10_18574, NM(7), SITE(21738)))); (t33619 - (num(w_18578->v) / 2.0)); }) / num(f3_18594->v))), Value(({ double t33620 = std::atan(((num(yh_18606->v) - Y2_18930) / num(f3_18594->v))); (t33620 / G.RAD7_1692); })), Value(1.0)}; invoke(t33617, NM(186), SITE(21739), t33618, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33621 = g_18933; ({ const Value t33622[] = {Value(0.0), ({ const Value t33623[] = {tint4_18934, Value((0.8 * (1.0 - num(get(L3_18630->v, NM(203), SITE(21740))))))}; call(G.css2_1628, undefined, t33623, uint32_t(2)); })}; invoke(t33621, NM(43), SITE(21741), t33622, uint32_t(2)); }); });
(void)({ const Value t33624 = g_18933; ({ const Value t33625[] = {Value(1.0), ({ const Value t33626[] = {tint4_18934, Value(0.0)}; call(G.css2_1628, undefined, t33626, uint32_t(2)); })}; invoke(t33624, NM(43), SITE(21742), t33625, uint32_t(2)); }); });
(void)({ const Value t33627 = g_18933; set(c2_18573->v, NM(158), t33627, SITE(21743)); t33627; });
(void)({ const double t33628 = 1.0; set(c2_18573->v, NM(162), Value(t33628), SITE(21744)); t33628; });
(void)({ const Value t33629 = c2_18573->v; invoke(t33629, NM(159), SITE(21745), nullptr, uint32_t(0)); });
(void)({ const Value t33630 = c2_18573->v; ({ const Value t33631[] = {Value((num(X_18929) - (dir_18927 * 3.0))), Value(Y2_18930)}; invoke(t33630, NM(166), SITE(21746), t33631, uint32_t(2)); }); });
(void)({ const Value t33632 = c2_18573->v; ({ const Value t33633[] = {Value((num(X_18929) - (dir_18927 * len3_18932))), Value((Y2_18930 + (len3_18932 * 0.03)))}; invoke(t33632, NM(165), SITE(21747), t33633, uint32_t(2)); }); });
(void)({ const Value t33634 = c2_18573->v; invoke(t33634, NM(163), SITE(21748), nullptr, uint32_t(0)); });
(void)({ Value t33637 = c2_18573->v; ({ const Value t33636 = ({ const Value t33635[] = {G.WHITE8_1702, Value((0.6 * (1.0 - num(get(L3_18630->v, NM(203), SITE(21749))))))}; call(G.css2_1628, undefined, t33635, uint32_t(2)); }); set(t33637, NM(25), t33636, SITE(21750)); t33636; }); });
(void)({ const Value t33638 = c2_18573->v; ({ const Value t33639[] = {Value((num(X_18929) - 1.0)), Value((Y2_18930 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33638, NM(44), SITE(21751), t33639, uint32_t(4)); }); });
}
}
if (less(get(L3_18630->v, NM(203), SITE(21752)), Value(0.05), 1)) {
{
double b_18935 = Jmod(num(time_18588->v), 1.2);
(void)({ Value t33643 = c2_18573->v; ({ const Value t33642 = ({ const Value t33640[] = {((b_18935 < 0.09) ? G.WHITE8_1702 : G.RED7_1703), Value((num(({ const Value t33641[] = {get(L3_18630->v, NM(203), SITE(21753)), Value(0.05), Value(0.9)}; call(G.ease_225, undefined, t33641, uint32_t(3)); })) * ((b_18935 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1628, undefined, t33640, uint32_t(2)); }); set(t33643, NM(25), t33642, SITE(21754)); t33642; }); });
(void)({ const Value t33644 = c2_18573->v; ({ const Value t33645[] = {Value((num(X_18929) - 0.8)), Value((Y2_18930 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33644, NM(44), SITE(21755), t33645, uint32_t(4)); }); });
}
}
}
}
double m3_18925 = std::floor((num(time_18588->v) / 700.0)); double q2_18926 = (({ double t33647 = ((num(time_18588->v) - (m3_18925 * 700.0)) - 80.0); (t33647 - (500.0 * num(({ const Value t33646[] = {get(world_18575, NM(106), SITE(21756)), Value(853.0), Value(m3_18925)}; call(G.hash_226, undefined, t33646, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18926 > 0.0) && (q2_18926 < 1.0)) && (clear2_18919 > 0.05)) && !truthy(get(get(world_18575, NM(78), SITE(21757)), NM(848), SITE(21758))))) {
{
Value X_18936 = add(({ Value t33649 = get(box10_18574, NM(7), SITE(21759)); add(t33649, Value((num(w_18578->v) * (0.2 + (0.6 * num(({ const Value t33648[] = {get(world_18575, NM(106), SITE(21760)), Value(854.0), Value(m3_18925)}; call(G.hash_226, undefined, t33648, uint32_t(3)); }))))))); }), Value((q2_18926 * 70.0))); Value Y2_18937 = add(({ Value t33650 = get(box10_18574, NM(8), SITE(21761)); add(t33650, Value((num(h4_18579) * 0.12))); }), Value((q2_18926 * 26.0)));
(void)({ Value t33654 = c2_18573->v; ({ const Value t33653 = ({ const Value t33651[] = {G.WHITE8_1702, Value(((0.7 * std::sin((q2_18926 * M_PI))) * num(({ const Value t33652[] = {Value((clear2_18919 * 1.4))}; call(G.clamp4_222, undefined, t33652, uint32_t(1)); }))))}; call(G.css2_1628, undefined, t33651, uint32_t(2)); }); set(t33654, NM(158), t33653, SITE(21762)); t33653; }); });
(void)({ const double t33655 = 1.0; set(c2_18573->v, NM(162), Value(t33655), SITE(21763)); t33655; });
(void)({ const Value t33656 = c2_18573->v; invoke(t33656, NM(159), SITE(21764), nullptr, uint32_t(0)); });
(void)({ const Value t33657 = c2_18573->v; ({ const Value t33658[] = {X_18936, Y2_18937}; invoke(t33657, NM(166), SITE(21765), t33658, uint32_t(2)); }); });
(void)({ const Value t33659 = c2_18573->v; ({ const Value t33660[] = {Value((num(X_18936) - 26.0)), Value((num(Y2_18937) - 9.6))}; invoke(t33659, NM(165), SITE(21766), t33660, uint32_t(2)); }); });
(void)({ const Value t33661 = c2_18573->v; invoke(t33661, NM(163), SITE(21767), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fill 57240
Value f2090(Value o_19788, Value a2_19789, Box* tone3_18672, Value z_19773, Box* L3_18630, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(a2_19789)) a2_19789 = Value(1.0); 
return ({ const Value t36220[] = {({ const Value t36221[] = {f2236(z_19773, ({ const Value t36222 = L3_18630->v; ({ const Value t36223[] = {o_19788}; invoke(t36222, NM(267), SITE(23224), t36223, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23225)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23226)))))}; call(G.mixc2_1629, undefined, t36221, uint32_t(3)); }), a2_19789}; call(G.css2_1628, undefined, t36220, uint32_t(2)); });
}
Value w2090(const Call& c) { (void)c; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19773 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2090(c[0], c[1], tone3_18672, z_19773, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); }
// animal 57425
Value f2100(Value k2_19882, Value X_19883, Value z_19884, Value o_19885, Box* note2_18677, Box* c2_18573, Box* PX_18609, Value box10_18574, Box* right_18608, Box* f3_18594, Box* dz_18586, Box* PY_18610, Value world_18575, Box* land_18591, Box* tone3_18672, Box* L3_18630, Box* airy2_18670, Box* time_18588, Box* line8_18668, Box* WX_18631, Box* here3_18601, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
if (truthy(note2_18677->v)) {
return ({ ({ const Value t36326 = note2_18677->v; ({ const Value t36327[] = {listed({k2_19882, X_19883, z_19884, o_19885, get(c2_18573->v, NM(45), SITE(23298))})}; invoke(t36326, NM(2), SITE(23299), t36327, uint32_t(1)); }); }); undefined; });
}
Value x_19886 = f2216(X_19883, z_19884, carX_18604, s2_18596, f3_18594, dz_18586);
if ((less(x_19886, Value((num(get(box10_18574, NM(7), SITE(23300))) - 40.0)), 0) || less(x_19886, add(right_18608->v, Value(40.0)), 1))) {
return undefined;
}
double m3_19887 = ({ double t36328 = (num(f3_18594->v) / num(add(z_19884, dz_18586->v))); (t36328 * num(get(G.FINE_863, NM(235), SITE(23301)))); }); Value y_19888 = ({ const Value t36334 = get(o_19885, NM(8), SITE(23302)); !t36334.none() ? t36334 : Value(({ double t36333 = f2217((less(z_19884, Value(52.0), 0) ? ({ const Value t36329 = world_18575; ({ const Value t36330[] = {X_19883}; invoke(t36329, NM(40), SITE(23303), t36330, uint32_t(1)); }); }) : ({ const Value t36331 = land_18591->v; ({ const Value t36332[] = {X_19883, z_19884}; invoke(t36331, NM(53), SITE(23304), t36332, uint32_t(2)); }); })), z_19884, yh_18606, H0_18603, f3_18594, dz_18586); (t36333 + (less(z_19884, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim12_19889 = Value(function(w2101, "dim12", 1, {Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_19884, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); double far7_19890 = f2234(z_19884, st4_18576, here3_18601); Value B13_19891 = ({ const Value t36338 = ({ Value t36336; t36336 = ({ const Value t36337 = get(get(world_18575, NM(78), SITE(23305)), NM(1016), SITE(23306)); if (t36337.none()) goto L36335; element(t36337, k2_19882); }); L36335: t36336; }); truthy(t36338) ? t36338 : element(G.BEASTS_952, k2_19882); });
if (less(get(L3_18630->v, NM(262), SITE(23307)), Value(0.05), 1)) {
{
(void)({ Value t36341 = c2_18573->v; ({ const Value t36340 = ({ const Value t36339[] = {G.BLACK7_1705, Value((0.28 * num(get(L3_18630->v, NM(262), SITE(23308)))))}; call(G.css2_1628, undefined, t36339, uint32_t(2)); }); set(t36341, NM(25), t36340, SITE(23309)); t36340; }); });
(void)({ const Value t36342 = c2_18573->v; invoke(t36342, NM(159), SITE(23310), nullptr, uint32_t(0)); });
(void)({ const Value t36343 = c2_18573->v; ({ const Value t36344[] = {x_19886, y_19888, Value((({ Value t36347 = ({ const Value t36345 = get(B13_19891, NM(299), SITE(23311)); truthy(t36345) ? t36345 : Value((less(get(B13_19891, NM(428), SITE(23312)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t36347) * num(({ const Value t36346 = get(o_19885, NM(135), SITE(23313)); truthy(t36346) ? t36346 : Value(1.0); }))); }) * m3_19887)), Value(Jmax(0.9, (0.09 * m3_19887))), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t36343, NM(160), SITE(23314), t36344, uint32_t(7)); }); });
(void)({ const Value t36348 = c2_18573->v; invoke(t36348, NM(161), SITE(23315), nullptr, uint32_t(0)); });
}
}
Value g_19892 = (less(z_19884, Value(52.0), 0) ? Value(0.0) : ({ const Value t36349[] = {Value((({ Value t36354 = ({ const Value t36350 = land_18591->v; ({ const Value t36351[] = {add(X_19883, Value(1.5)), z_19884}; invoke(t36350, NM(53), SITE(23316), t36351, uint32_t(2)); }); }); (num(t36354) - num(({ const Value t36352 = land_18591->v; ({ const Value t36353[] = {Value((num(X_19883) - 1.5)), z_19884}; invoke(t36352, NM(53), SITE(23317), t36353, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_222, undefined, t36349, uint32_t(3)); }));
if (truthy(get(B13_19891, NM(307), SITE(23318)))) {
return ({ const Value t36355 = B13_19891; ({ const Value t36356[] = {c2_18573->v, x_19886, y_19888, Value(m3_19887), ({ Obj* t36357 = object(6); copyInto(t36357, o_19885); t36357->put(NM(123), time_18588->v); t36357->put(NM(169), Value((std::atan(num(g_19892)) * 0.5))); t36357->put(NM(284), Value(function(w2102, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_18672), 0), z_19884, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2))); t36357->put(NM(48), ({ const Value t36358[] = {line8_18668->v, Value(((0.6 - (0.1 * num(get(L3_18630->v, NM(263), SITE(23319))))) * (1.0 - far7_19890)))}; call(G.css2_1628, undefined, t36358, uint32_t(2)); })); t36357->put(NM(4), Value(0.75)); Value{t36357}; })}; invoke(t36355, NM(307), SITE(23320), t36356, uint32_t(5)); }); });
}
(void)({ Value t36367 = c2_18573->v; f737(t36367, k2_19882, x_19886, y_19888, Value(m3_19887), ({ Obj* t36359 = object(13); copyInto(t36359, o_19885); t36359->put(NM(123), time_18588->v); t36359->put(NM(291), (({ Value t36360 = get(o_19885, NM(49), SITE(23321)); !equal(t36360, ({ 0.0; undefined; })); }) ? dim12_19889 : ({ 0.0; undefined; }))); t36359->put(NM(267), dim12_19889); t36359->put(NM(169), Value((std::atan(num(g_19892)) * 0.8))); t36359->put(NM(161), f2101(get(o_19885, NM(173), SITE(23322)), undefined, tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36359->put(NM(315), f2101(get(o_19885, NM(173), SITE(23323)), Value(0.35), tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36359->put(NM(757), ({ const Value t36361 = get(o_19885, NM(757), SITE(23324)); !truthy(t36361) ? t36361 : f2101(get(o_19885, NM(757), SITE(23325)), undefined, tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); })); t36359->put(NM(541), ({ const Value t36362 = get(o_19885, NM(541), SITE(23326)); !truthy(t36362) ? t36362 : f2101(get(o_19885, NM(541), SITE(23327)), undefined, tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); })); t36359->put(NM(785), ({ const Value t36363 = get(o_19885, NM(785), SITE(23328)); !truthy(t36363) ? t36363 : f2101(TX(1340), undefined, tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); })); t36359->put(NM(787), f2101(({ const Value t36364 = get(o_19885, NM(787), SITE(23329)); truthy(t36364) ? t36364 : TX(473); }), undefined, tone3_18672, z_19884, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601)); t36359->put(NM(48), ({ const Value t36365[] = {({ const Value t36366[] = {line8_18668->v, f2103(get(o_19885, NM(173), SITE(23330)), L3_18630), Value(0.35)}; call(G.mixc2_1629, undefined, t36366, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_18630->v, NM(263), SITE(23331))))) * (1.0 - far7_19890)))}; call(G.css2_1628, undefined, t36365, uint32_t(2)); })); t36359->put(NM(4), Value(0.75)); Value{t36359}; })); });
if (truthy(({ const Value t36368 = WX_18631->v; !truthy(t36368) ? t36368 : Value(less(get(here3_18601->v, NM(104), SITE(23332)), Value(3.0), 0)); }))) {
(void)({ const Value t36369 = WX_18631->v; ({ const Value t36370[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), x_19886, y_19888, Value(m3_19887), ({ const Value t36371 = get(o_19885, NM(114), SITE(23333)); truthy(t36371) ? t36371 : Value(1.0); }), X_19883, B13_19891}; invoke(t36369, NM(795), SITE(23334), t36370, uint32_t(7)); }); });
}
return undefined;
}
Value w2100(const Call& c) { (void)c; Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_18574 = c.fn->held_()[3]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18575 = c.fn->held_()[8]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18576 = c.fn->held_()[21]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2100(c[0], c[1], c[2], c[3], note2_18677, c2_18573, PX_18609, box10_18574, right_18608, f3_18594, dz_18586, PY_18610, world_18575, land_18591, tone3_18672, L3_18630, airy2_18670, time_18588, line8_18668, WX_18631, here3_18601, carX_18604, s2_18596, yh_18606, H0_18603, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679)); }
// tone 57437
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19884 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19895 = c[0]; 
return ({ const Value t36378[] = {({ const Value t36379[] = {f2236(z_19884, ({ const Value t36380 = L3_18630->v; ({ const Value t36381[] = {v2_19895}; invoke(t36380, NM(267), SITE(23338), t36381, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23339)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23340)))))}; call(G.mixc2_1629, undefined, t36379, uint32_t(3)); })}; call(G.css2_1628, undefined, t36378, uint32_t(1)); });
}
// far_ 58483
Value f2182(Value q2_20434, Box* L3_18630, Value z_20413, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t37871[] = {({ const Value t37872[] = {q2_20434, get(L3_18630->v, NM(231), SITE(24242)), Value((0.3 * num(get(L3_18630->v, NM(206), SITE(24243)))))}; call(G.mixc2_1629, undefined, t37872, uint32_t(3)); }), get(L3_18630->v, NM(274), SITE(24244)), Value((less(z_20413, Value(52.0), 1) ? f2234(z_20413, st4_18576, here3_18601) : 0.0))}; call(G.mixc2_1629, undefined, t37871, uint32_t(3)); });
}
// paved3 58666
bool f2201(double X_20530, bool town2_20506, Value open__20507, Box* stop2_18719) { 
return (town2_20506 && !truthy(({ const Value t38447 = open__20507; !truthy(t38447) ? t38447 : Value(less(Value(std::fabs((X_20530 - num(get(stop2_18719->v, NM(77), SITE(24545)))))), open__20507, 0)); })));
}
// function 58700
Value w2204(const Call& c) { (void)c;     Value v2_20550 = c[0]; 
return Value((num(v2_20550) * 0.97));
}
// function 55018
Value w2224(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20729 = c[0]; Value i_20730 = c[1]; 
return Value(Jmax(num(q2_20729), ({ Value t38532 = ({ const Value t38530[] = {Value((num(own8_18581->v) - num(get(i_20730, NM(77), SITE(24577))))), Value((-3.0)), Value(12.0)}; call(G.ease_225, undefined, t38530, uint32_t(3)); }); (num(t38532) * (1.0 - num(({ const Value t38531[] = {Value((num(own8_18581->v) - num(get(i_20730, NM(75), SITE(24578))))), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t38531, uint32_t(3)); })))); })));
}
// function 55554
Value w2276(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18574 = c.fn->held_()[9]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18575 = c.fn->held_()[11]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_20905 = c[0]; 
return made(SHAPE(360), {Value((num(get(b_20905, NM(197), SITE(24766))) * 0.985)), Value(function(w2277, "draw", 0, {b_20905, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))});
}
// X 64243
Value f2490(Value a2_22274, Value x_22255, Value m3_22257) { 
return add(x_22255, Value((num(a2_22274) * num(m3_22257))));
}
// function 64502
Value w2514(const Call& c) { (void)c;   const double a2_22397 = num(c.fn->held_()[0]); const double w_22398 = num(c.fn->held_()[1]);  Value K2_22417 = c[0]; Value P15_22418 = c[1]; 
(void)({ const Value t41539 = P15_22418; ({ const Value t41540[] = {Value(14.0), Value(function(w2515, "", 1, {Value(a2_22397), Value(w_22398), K2_22417}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41539, NM(258), SITE(26563), t41540, uint32_t(4)); }); });
(void)({ const Value t41541 = P15_22418; ({ const Value t41542[] = {Value((a2_22397 + (w_22398 / 2.0))), Value(3.0), Value((w_22398 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t41541, NM(259), SITE(26564), t41542, uint32_t(5)); }); });
return undefined;
}
// function 64654
Value w2531(const Call& c) { (void)c;   const double a2_22489 = num(c.fn->held_()[0]); const double e_22493 = num(c.fn->held_()[1]); const double b_22490 = num(c.fn->held_()[2]); const double h4_22492 = num(c.fn->held_()[3]); const double W8_22491 = num(c.fn->held_()[4]);  Value __22494 = c[0]; Value k_22495 = c[1]; 
return listed({listed({Value(((a2_22489 - 0.4) + ((e_22493 * num(add(k_22495, Value(1.0)))) / 5.0))), Value((b_22490 + ((h4_22492 * num(add(k_22495, Value(1.0)))) / 5.0)))}), listed({Value((((a2_22489 + W8_22491) + 0.4) - ((e_22493 * num(add(k_22495, Value(1.0)))) / 5.0))), Value((b_22490 + ((h4_22492 * num(add(k_22495, Value(1.0)))) / 5.0)))})});
}
// flush2 65438
Value f2553(Value l_22666, Value c2_22653, Value css12_22654, Value mixc16_22655, Value col_22665, Value L3_22656, Value K_22652, double m3_22660, Value sd_22658) { Globals& G = *now_; 
if (less(lengthOf(l_22666, SITE(26898)), Value(3.0), 0)) {
{
(void)({ const double t42131 = 0.0; set(l_22666, NM(54), Value(t42131), SITE(26899)); t42131; });
return undefined;
}
}
(void)({ const Value t42132 = c2_22653; invoke(t42132, NM(159), SITE(26900), nullptr, uint32_t(0)); });
for (Walk t42133(l_22666); t42133.next();) { const Value t42134 = listOf(t42133.now()); Value x_22668 = element(t42134, 0.0); Value y_22669 = element(t42134, 1.0); Value h4_22670 = element(t42134, 2.0);
(void)({ const Value t42135 = c2_22653; ({ const Value t42136[] = {x_22668, Value((num(y_22669) - num(h4_22670)))}; invoke(t42135, NM(165), SITE(26901), t42136, uint32_t(2)); }); });
}
{ double i_22671 = (num(lengthOf(l_22666, SITE(26902))) - 1.0);
for (; (i_22671 >= 0.0); (i_22671 = (i_22671 - 1.0))) {
(void)({ const Value t42138 = c2_22653; ({ const Value t42139[] = {element(element(l_22666, i_22671), 0.0), add(element(element(l_22666, i_22671), 1.0), Value(1.0))}; invoke(t42138, NM(165), SITE(26903), t42139, uint32_t(2)); }); });
} }
(void)({ const Value t42140 = c2_22653; invoke(t42140, NM(164), SITE(26904), nullptr, uint32_t(0)); });
(void)({ const Value t42143 = ({ const Value t42141[] = {({ const Value t42142[] = {col_22665, get(L3_22656, NM(78), SITE(26905)), Value((0.3 * num(get(L3_22656, NM(203), SITE(26906)))))}; call(mixc16_22655, undefined, t42142, uint32_t(3)); })}; call(css12_22654, undefined, t42141, uint32_t(1)); }); set(c2_22653, NM(25), t42143, SITE(26907)); t42143; });
(void)({ const Value t42144 = c2_22653; invoke(t42144, NM(161), SITE(26908), nullptr, uint32_t(0)); });
(void)({ const Value t42147 = ({ const Value t42145[] = {({ const Value t42146[] = {col_22665, G.BLACK2_395, Value(0.45)}; call(mixc16_22655, undefined, t42146, uint32_t(3)); }), Value(0.75)}; call(css12_22654, undefined, t42145, uint32_t(2)); }); set(c2_22653, NM(158), t42147, SITE(26909)); t42147; });
(void)({ const double t42148 = 1.0; set(c2_22653, NM(162), Value(t42148), SITE(26910)); t42148; });
(void)({ const Value t42149 = c2_22653; invoke(t42149, NM(163), SITE(26911), nullptr, uint32_t(0)); });
if (less(get(K_22652, NM(370), SITE(26912)), Value(1.2), 0)) {
{
(void)({ const Value t42150 = c2_22653; invoke(t42150, NM(159), SITE(26913), nullptr, uint32_t(0)); });
for (Walk t42151(l_22666); t42151.next();) { const Value t42152 = listOf(t42151.now()); Value x_22672 = element(t42152, 0.0); Value y_22673 = element(t42152, 1.0); Value h4_22674 = element(t42152, 2.0); Value j_22675 = element(t42152, 3.0);
{
double w_22676 = (1.6 * m3_22660);
(void)({ const Value t42153 = c2_22653; ({ const Value t42154[] = {x_22672, Value((num(y_22673) - (num(h4_22674) * 0.52)))}; invoke(t42153, NM(166), SITE(26914), t42154, uint32_t(2)); }); });
(void)({ const Value t42155 = c2_22653; ({ const Value t42156[] = {add(x_22672, Value(w_22676)), Value((num(y_22673) - (num(h4_22674) * (0.46 + (0.1 * num(({ const Value t42157[] = {sd_22658, Value(1.0), j_22675}; call(G.hash_226, undefined, t42157, uint32_t(3)); })))))))}; invoke(t42155, NM(165), SITE(26915), t42156, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22653; ({ const Value t42159[] = {add(x_22672, Value((w_22676 * (0.2 + (0.5 * num(({ const Value t42160[] = {sd_22658, Value(2.0), j_22675}; call(G.hash_226, undefined, t42160, uint32_t(3)); }))))))), Value((num(y_22673) - num(h4_22674)))}; invoke(t42158, NM(166), SITE(26916), t42159, uint32_t(2)); }); });
(void)({ const Value t42161 = c2_22653; ({ const Value t42162[] = {add(x_22672, Value((w_22676 * (0.24 + (0.5 * num(({ const Value t42163[] = {sd_22658, Value(2.0), j_22675}; call(G.hash_226, undefined, t42163, uint32_t(3)); }))))))), Value((num(y_22673) - (num(h4_22674) * 0.5)))}; invoke(t42161, NM(165), SITE(26917), t42162, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22653; ({ const Value t42165[] = {add(x_22672, Value((w_22676 * (0.1 + (0.7 * num(({ const Value t42166[] = {sd_22658, Value(3.0), j_22675}; call(G.hash_226, undefined, t42166, uint32_t(3)); }))))))), Value((num(y_22673) - (num(h4_22674) * 0.5)))}; invoke(t42164, NM(166), SITE(26918), t42165, uint32_t(2)); }); });
(void)({ const Value t42167 = c2_22653; ({ const Value t42168[] = {add(x_22672, Value((w_22676 * (0.1 + (0.7 * num(({ const Value t42169[] = {sd_22658, Value(3.0), j_22675}; call(G.hash_226, undefined, t42169, uint32_t(3)); }))))))), y_22673}; invoke(t42167, NM(165), SITE(26919), t42168, uint32_t(2)); }); });
}
}
(void)({ const Value t42172 = ({ const Value t42170[] = {({ const Value t42171[] = {col_22665, G.BLACK2_395, Value(0.5)}; call(mixc16_22655, undefined, t42171, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_22652, NM(370), SITE(26920))) / 1.2))))}; call(css12_22654, undefined, t42170, uint32_t(2)); }); set(c2_22653, NM(158), t42172, SITE(26921)); t42172; });
(void)({ const double t42173 = 0.8; set(c2_22653, NM(162), Value(t42173), SITE(26922)); t42173; });
(void)({ const Value t42174 = c2_22653; invoke(t42174, NM(163), SITE(26923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42175 = c2_22653; invoke(t42175, NM(159), SITE(26924), nullptr, uint32_t(0)); });
for (Walk t42176(l_22666); t42176.next();) { const Value t42177 = listOf(t42176.now()); Value x_22677 = element(t42177, 0.0); Value y_22678 = element(t42177, 1.0); Value h4_22679 = element(t42177, 2.0);
(void)({ const Value t42178 = c2_22653; ({ const Value t42179[] = {x_22677, Value(((num(y_22678) - num(h4_22679)) + 1.2))}; invoke(t42178, NM(165), SITE(26925), t42179, uint32_t(2)); }); });
}
(void)({ const Value t42182 = ({ const Value t42180[] = {({ const Value t42181[] = {col_22665, G.WHITE2_393, Value(0.4)}; call(mixc16_22655, undefined, t42181, uint32_t(3)); }), Value((0.35 * num(get(L3_22656, NM(263), SITE(26926)))))}; call(css12_22654, undefined, t42180, uint32_t(2)); }); set(c2_22653, NM(158), t42182, SITE(26927)); t42182; });
(void)({ const Value t42183 = c2_22653; invoke(t42183, NM(163), SITE(26928), nullptr, uint32_t(0)); });
(void)({ const double t42184 = 0.0; set(l_22666, NM(54), Value(t42184), SITE(26929)); t42184; });
return undefined;
}
// function 71733
Value w2646(const Call& c) { (void)c;   const Value c2_23210 = c.fn->held_()[0];  const Value t43522 = listOf(c[0]); Value x_23246 = element(t43522, 0.0); Value y_23247 = element(t43522, 1.0); Value e_23248 = c[1]; 
return ({ const Value t43523 = c2_23210; const Value t43524 = element(t43523, (truthy(e_23248) ? TX(102) : TX(103))); ({ const Value t43525[] = {x_23246, y_23247}; call(t43524, t43523, t43525, uint32_t(2)); }); });
}
// function 72715
Value w2694(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0]; const double H6_23679 = num(c.fn->held_()[1]);  Value __23680 = c[0]; Value e_23681 = c[1]; 
return listed({listed({Value((num(w_23641) * (0.04 + (0.185 * num(e_23681))))), Value((H6_23679 + 0.3))}), listed({Value((num(w_23641) * (0.04 + (0.185 * num(e_23681))))), Value((H6_23679 + (truthy(Jmod(num(e_23681), 2.0)) ? 1.9 : 1.6)))})});
}
// r 72781
Value f2699(Value e_23709, Value world_23696, Value n3_23695, Box* i_23704) { Globals& G = *now_; 
return ({ const Value t44388[] = {get(world_23696, NM(106), SITE(28317)), add(Value((2780.0 + (num(n3_23695) * 31.0))), e_23709), i_23704->v}; call(G.hash_226, undefined, t44388, uint32_t(3)); });
}
Value w2699(const Call& c) { (void)c; const Value world_23696 = c.fn->held_()[0]; const Value n3_23695 = c.fn->held_()[1]; Box* i_23704 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2699(c[0], world_23696, n3_23695, i_23704)); }
// karst 73276
Value f2719(Value K_23832, Value n3_23833, Value z_23834, Value i0_23835, Value N8_23836, Value x02_23837, Value dx_23838, Value SP_23839, Value Y_23840, bool isles2_23841, Value stacks2_23842) { Globals& G = *now_; 
const Value t44634 = listOf((truthy(stacks2_23842) ? element(G.STACKS_2274, z_23834) : element(G.KARST_2272, z_23834))); Value G16_23843 = element(t44634, 0.0); Value p_23844 = element(t44634, 1.0); Value lo_23845 = element(t44634, 2.0); Value hi_23846 = element(t44634, 3.0); Value sd_23847 = get(get(K_23832, NM(119), SITE(28469)), NM(106), SITE(28470)); double m3_23848 = ({ Value t44635 = get(K_23832, NM(181), SITE(28471)); (num(t44635) / num(add(z_23834, get(K_23832, NM(285), SITE(28472))))); }); Value sun_23849 = ({ const Value t44636[] = {K_23832}; call(G.sunSide2_2245, undefined, t44636, uint32_t(1)); }); Value l_23850 = Value(array());
{ Box* i_23851 = box(Value((std::floor(((num(i0_23835) * num(dx_23838)) / num(G16_23843))) - 1.0)));
for (bool t44637 = false;; t44637 = true) { if (t44637) { i_23851 = box(i_23851->v); (i_23851->v = Value((num(i_23851->v) + 1.0)));
 } if (!({ Value t44638 = i_23851->v; less(t44638, Value((std::ceil(((num(add(i0_23835, N8_23836)) * num(dx_23838)) / num(G16_23843))) + 1.0)), 2); })) break;
{
Value r_23852 = Value(function(w2720, "r", 1, {sd_23847, n3_23833, Value(reinterpret_cast<uint64_t>(i_23851), 0)}, 2)); double X_23853 = (num(({ Value t44639 = add(i_23851->v, Value(0.1)); add(t44639, Value((0.8 * num(f2720(Value(1.0), sd_23847, n3_23833, i_23851))))); })) * num(G16_23843)); Value a2_23854 = ({ const Value t44640 = get(K_23832, NM(119), SITE(28473)); ({ const Value t44641[] = {Value(X_23853), Value(function(w2721, "", 1, {stacks2_23842, Value(isles2_23841)}, 2))}; invoke(t44640, NM(302), SITE(28474), t44641, uint32_t(2)); }); });
if (((less(f2720(Value(0.0), sd_23847, n3_23833, i_23851), p_23844, 1) || less(a2_23854, Value((truthy(stacks2_23842) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_23842) ? less(({ const Value t44642[] = {sd_23847, Value(1911.0), add(Value((X_23853 / 2100.0)), z_23834)}; call(G.noise_227, undefined, t44642, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t44643[] = {sd_23847, Value(X_23853), (isles2_23841 ? Value(0.62) : a2_23854)}; call(G.towering_2273, undefined, t44643, uint32_t(3)); }))))) {
continue;
}
double h4_23855 = ((num(({ const Value t44644[] = {lo_23845, hi_23846, Value(Jpow(num(f2720(Value(3.0), sd_23847, n3_23833, i_23851)), 1.5))}; call(G.mix3_223, undefined, t44644, uint32_t(3)); })) * m3_23848) * (isles2_23841 ? 0.8 : 1.0)); Value x_23856 = ({ const Value t44645 = K_23832; ({ const Value t44646[] = {Value(X_23853), z_23834}; invoke(t44645, NM(296), SITE(28475), t44646, uint32_t(2)); }); }); Value y_23857 = (isles2_23841 ? add(({ const Value t44647 = K_23832; ({ const Value t44648[] = {Value(0.0), z_23834}; invoke(t44647, NM(297), SITE(28476), t44648, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_23840, ({ const Value t44649[] = {Value(Jround(((num(x_23856) - num(x02_23837)) / num(SP_23839)))), Value(0.0), Value((num(N8_23836) - 1.0))}; call(G.clamp4_222, undefined, t44649, uint32_t(3)); })), Value(1.6)));
if ((less(x_23856, Value((num(get(get(K_23832, NM(82), SITE(28477)), NM(7), SITE(28478))) - (h4_23855 * 1.5))), 0) || less(x_23856, add(get(K_23832, NM(300), SITE(28479)), Value((h4_23855 * 1.5))), 1))) {
continue;
}
(void)({ const Value t44650 = l_23850; ({ const Value t44651[] = {listed({x_23856, y_23857, Value(h4_23855), i_23851->v, r_23852})}; invoke(t44650, NM(2), SITE(28480), t44651, uint32_t(1)); }); });
if (less(f2720(Value(6.0), sd_23847, n3_23833, i_23851), Value(0.5), 0)) {
(void)({ const Value t44652 = l_23850; ({ const Value t44653[] = {listed({add(x_23856, Value(({ double t44654 = (h4_23855 * (less(f2720(Value(7.0), sd_23847, n3_23833, i_23851), Value(0.5), 0) ? (-1.0) : 1.0)); (t44654 * (0.5 + (0.3 * num(f2720(Value(8.0), sd_23847, n3_23833, i_23851))))); }))), y_23857, Value((h4_23855 * (0.42 + (0.3 * num(f2720(Value(9.0), sd_23847, n3_23833, i_23851)))))), add(i_23851->v, Value(5000.0)), r_23852})}; invoke(t44652, NM(2), SITE(28481), t44653, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t44655 = l_23850; ({ const Value t44656[] = {Value(function(w2722, "", 2, {}, 2))}; invoke(t44655, NM(67), SITE(28482), t44656, uint32_t(1)); }); });
for (Walk t44657(l_23850); t44657.next();) { const Value t44658 = listOf(t44657.now()); Value x_23862 = element(t44658, 0.0); Value y_23863 = element(t44658, 1.0); Value h4_23864 = element(t44658, 2.0); Value i_23865 = element(t44658, 3.0); Value r_23866 = element(t44658, 4.0);
{
(void)({ double t44661 = (num(h4_23864) * num(({ const Value t44659[] = {Value(0.55), Value(1.25), ({ const Value t44660[] = {i_23865, Value(4.0)}; call(G.hash_226, undefined, t44660, uint32_t(2)); })}; call(G.mix3_223, undefined, t44659, uint32_t(3)); }))); f2713(K_23832, x_23862, y_23863, t44661, h4_23864, made(SHAPE(443), {add(Value((num(i_23865) * 31.0)), n3_23833), z_23834, sun_23849, Value(isles2_23841)})); });
if (isles2_23841) {
{
(void)({ Value t44667 = get(K_23832, NM(128), SITE(28489)); ({ const Value t44666 = ({ const Value t44662 = K_23832; ({ const Value t44663[] = {({ const Value t44664 = K_23832; ({ const Value t44665[] = {get(get(K_23832, NM(171), SITE(28483)), NM(48), SITE(28484)), G.WHITE12_2231, Value((0.5 * num(get(get(K_23832, NM(171), SITE(28485)), NM(263), SITE(28486)))))}; invoke(t44664, NM(234), SITE(28487), t44665, uint32_t(3)); }); }), Value(0.35)}; invoke(t44662, NM(233), SITE(28488), t44663, uint32_t(2)); }); }); set(t44667, NM(25), t44666, SITE(28490)); t44666; }); });
(void)({ const Value t44668 = get(K_23832, NM(128), SITE(28491)); ({ const Value t44669[] = {Value((num(x_23862) - (num(h4_23864) * 0.5))), y_23863, h4_23864, Value(0.9)}; invoke(t44668, NM(44), SITE(28492), t44669, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 73402
Value w2733(const Call& c) { (void)c;     Value q2_23972 = c[0]; 
return element(q2_23972, 1.0);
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
// function 73610
Value w2760(const Call& c) { (void)c;     Value q2_24162 = c[0]; 
return Value((truthy(get(q2_24162, NM(1067), SITE(28873))) ? 1.0 : 0.0));
}
// function 77568
Value w2865(const Call& c) { (void)c;   const Value X_25206 = c.fn->held_()[0];  Value q2_25215 = c[0]; 
return Value(((equal(get(q2_25215, NM(56), SITE(30127)), TX(52)) && less(X_25206, get(q2_25215, NM(77), SITE(30128)), 1)) && less(X_25206, get(q2_25215, NM(75), SITE(30129)), 0)));
}
// r 81594
Value f2894(double e_25463, Value world_25442, Value n3_25427, Box* i_25454) { Globals& G = *now_; 
return ({ const Value t48179[] = {get(world_25442, NM(106), SITE(30409)), Value(((1660.0 + e_25463) + (num(n3_25427) * 9.0))), i_25454->v}; call(G.hash_226, undefined, t48179, uint32_t(3)); });
}
// function 83527
Value w2941(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value __25910 = c[0]; Value e_25911 = c[1]; 
return Value(((a2_25893 - 0.5) + ((num(e_25911) * (w_25894 + 1.0)) / 4.0)));
}
// function 83930
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26003 = c.fn->held_()[0]; const Value PX_26007 = c.fn->held_()[1]; const double z1_26015 = num(c.fn->held_()[2]); const Value PY_26008 = c.fn->held_()[3]; const Value K_26002 = c.fn->held_()[4];  Value X_26026 = c[0]; Value i_26027 = c[1]; 
return ({ const Value t49246 = c2_26003; const Value t49247 = element(t49246, (truthy(i_26027) ? TX(102) : TX(103))); ({ const Value t49248[] = {({ const Value t49249[] = {X_26026, Value(z1_26015)}; call(PX_26007, undefined, t49249, uint32_t(2)); }), ({ const Value t49250[] = {({ const Value t49251[] = {K_26002, X_26026}; call(G.levOf_2572, undefined, t49251, uint32_t(2)); }), Value(z1_26015)}; call(PY_26008, undefined, t49250, uint32_t(2)); })}; call(t49247, t49246, t49248, uint32_t(2)); }); });
}
// function 84134
Value w2967(const Call& c) { (void)c;   const double a2_26191 = num(c.fn->held_()[0]); const double b_26192 = num(c.fn->held_()[1]);  const Value t49642 = listOf(c[0]); Value x_26197 = element(t49642, 0.0); Value y_26198 = element(t49642, 1.0); 
return listed({Value(Jmin(num(x_26197), (a2_26191 + b_26192))), y_26198});
}
// lobby 86055
Value f2992(Value K_26427, Value i_26428, Value X_26429, Value m3_26430) { Globals& G = *now_; 
Value mat5_26432 = ({ const Value t50277[] = {K_26427}; call(G.near6_2238, undefined, t50277, uint32_t(1)); }); Value P14_26433 = ({ const Value t50278[] = {K_26427, ({ const Value t50279 = K_26427; ({ const Value t50280[] = {X_26429, Value(60.0)}; invoke(t50279, NM(296), SITE(31541), t50280, uint32_t(2)); }); }), add(({ const Value t50281 = K_26427; ({ const Value t50282[] = {({ const Value t50283 = get(K_26427, NM(119), SITE(31542)); ({ const Value t50284[] = {add(X_26429, Value(24.0))}; invoke(t50283, NM(40), SITE(31543), t50284, uint32_t(1)); }); }), Value(60.0)}; invoke(t50281, NM(297), SITE(31544), t50282, uint32_t(2)); }); }), Value(1.0)), m3_26430, ({ const Value t50285 = K_26427; ({ const Value t50286[] = {get(K_26427, NM(48), SITE(31545)), Value(0.7)}; invoke(t50285, NM(233), SITE(31546), t50286, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t50278, uint32_t(5)); }); const Value t50287 = K_26427; needObject(t50287); Value L3_26434 = get(t50287, NM(171), SITE(31547));
(void)({ const double t50288 = 0.9; set(get(K_26427, NM(128), SITE(31548)), NM(162), Value(t50288), SITE(31549)); t50288; });
double w_26435 = 34.0; Value lit6_26436 = ({ const Value t50289 = L3_26434; ({ const Value t50290[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50289, NM(101), SITE(31550), t50290, uint32_t(4)); }); });
(void)({ const Value t50291 = P14_26433; ({ const Value t50292[] = {Value(4.0), Value(0.0), Value(w_26435), Value(6.4), ({ const Value t50293[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_26432, undefined, t50293, uint32_t(1)); })}; invoke(t50291, NM(82), SITE(31551), t50292, uint32_t(5)); }); });
(void)({ const Value t50294 = P14_26433; ({ const Value t50295[] = {Value(5.4), Value(0.3), Value((w_26435 - 2.8)), Value(4.8), ({ const Value t50296 = K_26427; ({ const Value t50297[] = {({ const Value t50298 = K_26427; ({ const Value t50299[] = {({ const Value t50300 = L3_26434; ({ const Value t50301[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t50300, NM(267), SITE(31552), t50301, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_26436)))}; invoke(t50298, NM(234), SITE(31553), t50299, uint32_t(3)); }); })}; invoke(t50296, NM(233), SITE(31554), t50297, uint32_t(1)); }); })}; invoke(t50294, NM(82), SITE(31555), t50295, uint32_t(5)); }); });
(void)f263(K_26427, P14_26433, Value(5.4), 0.3, (w_26435 - 2.8), 4.8, i_26428, lit6_26436);
(void)({ const Value t50302 = P14_26433; ({ const Value t50303[] = {({ const Value t50304 = global(NM(154), SITE(31556)); ({ const Value t50305[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2994, "", 2, {}, 2))}; invoke(t50304, NM(100), SITE(31557), t50305, uint32_t(2)); }); }), ({ const Value t50306[] = {G.CREAM4_2596}; call(mat5_26432, undefined, t50306, uint32_t(1)); }), Value(1.1)}; invoke(t50302, NM(246), SITE(31558), t50303, uint32_t(3)); }); });
(void)({ const Value t50307 = P14_26433; ({ const Value t50308[] = {Value(2.6), Value(6.2), Value((w_26435 + 2.8)), Value(0.8), ({ const Value t50309[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26432, undefined, t50309, uint32_t(1)); })}; invoke(t50307, NM(82), SITE(31559), t50308, uint32_t(5)); }); });
(void)({ const Value t50310 = P14_26433; ({ const Value t50311[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t50312[] = {({ Value t50313 = G.SHADE_2475; element(t50313, double(i32((num(f2993(1.0, K_26427, i_26428)) * 6.0)) | i32(0.0))); })}; call(mat5_26432, undefined, t50312, uint32_t(1)); })}; invoke(t50310, NM(245), SITE(31560), t50311, uint32_t(2)); }); });
(void)({ const Value t50314 = P14_26433; ({ const Value t50315[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t50316[] = {G.CREAM4_2596}; call(mat5_26432, undefined, t50316, uint32_t(1)); }), Value(2.0)}; invoke(t50314, NM(246), SITE(31561), t50315, uint32_t(3)); }); });
Value t_26437 = ({ Value t50317 = G.RESORTS_2609; element(t50317, Jmod((double(i32(num(i_26428)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_26441 = ({ Value t50319 = G.NEON3_2236; element(t50319, ({ Value t50318 = listed({TX(2065), TX(2067), TX(1983), TX(2066)}); element(t50318, double(i32((num(f2993(2.0, K_26427, i_26428)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t50320[] = {K_26427, P14_26433, t_26437, Value(21.0), Value(7.4), Value(1.5), ({ const Value t50321 = K_26427; ({ const Value t50322[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_26441, ({ const Value t50323[] = {get(L3_26434, NM(203), SITE(31562)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t50323, uint32_t(3)); })}; invoke(t50321, NM(234), SITE(31563), t50322, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2244, undefined, t50320, uint32_t(8)); });
}
for (Walk t50324(listed({Value(2.0), Value(40.0), Value(43.4)})); t50324.next();) { Value a2_26442 = t50324.now();
(void)({ double t50327 = (9.0 + (4.0 * num(({ const Value t50325[] = {i_26428, Value(double(i32(num(a2_26442)) | i32(0.0)))}; call(G.hash_226, undefined, t50325, uint32_t(2)); })))); double t50328 = double(i32(num(add(Value((num(i_26428) * 3.0)), a2_26442))) & i32(1023.0)); f2912(K_26427, P14_26433, a2_26442, Value(t50327), Value(t50328), ({ const Value t50326[] = {G.LEAF3_2595}; call(mat5_26432, undefined, t50326, uint32_t(1)); }), TX(2049)); });
}
{ double e_26443 = 0.0;
for (; (e_26443 < 5.0); (e_26443 = (e_26443 + 1.0))) {
(void)({ const Value t50330 = P14_26433; ({ const Value t50331[] = {Value((39.6 + (e_26443 * 1.5))), Value(0.5), Value(0.85), ({ const Value t50332[] = {(truthy(double(i32(e_26443) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_26432, undefined, t50332, uint32_t(1)); }), Value(false)}; invoke(t50330, NM(231), SITE(31564), t50331, uint32_t(5)); }); });
} }
for (Walk t50333(listed({listed({Value(7.0), ({ Value t50335 = listed({TX(205), TX(1959), TX(205), TX(2056)}); element(t50335, double(i32((num(f2993(3.0, K_26427, i_26428)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t50336 = listed({TX(2056), TX(205), TX(1959)}); element(t50336, double(i32((num(f2993(4.0, K_26427, i_26428)) * 3.0)) | i32(0.0))); })})})); t50333.next();) { const Value t50334 = listOf(t50333.now()); Value a2_26444 = element(t50334, 0.0); Value k_26445 = element(t50334, 1.0);
(void)({ const Value t50337 = K_26427; ({ const Value t50338[] = {made(SHAPE(434), {k_26445, add(X_26429, a2_26444), Value(1.0), Value(0.0), Value(4.6), ({ Value t50340 = G.COATS4_2484; element(t50340, ({ double t50339 = double(i32(num(add(Value((num(f2993(5.0, K_26427, i_26428)) * 8.0)), a2_26444))) | i32(0.0)); Jmod(t50339, num(lengthOf(G.COATS4_2484, SITE(31565)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_26427, NM(119), SITE(31566)), NM(40), SITE(31567))}; invoke(t50337, NM(1476), SITE(31568), t50338, uint32_t(3)); }); });
}
if (less(get(L3_26434, NM(352), SITE(31569)), Value((-20.0)), 1)) {
{ double e_26446 = 0.0;
for (; (e_26446 < 4.0); (e_26446 = (e_26446 + 1.0))) {
(void)({ const Value t50342 = K_26427; ({ const Value t50343[] = {({ Value t50344 = add(X_26429, Value(15.0)); add(t50344, Value((e_26446 * 4.0))); }), Value(59.0), ({ Obj* t50345 = object(4); copyInto(t50345, ({ const Value t50346 = K_26427; ({ const Value t50347[] = {Value(double(i32(({ double t50348 = (num(i_26428) * 5.0); (t50348 + e_26446); })) & i32(4095.0)))}; invoke(t50346, NM(353), SITE(31570), t50347, uint32_t(1)); }); })); t50345->put(NM(130), (truthy(e_26446) ? ({ 0.0; undefined; }) : TX(2097))); t50345->put(NM(114), Value((truthy(double(i32(e_26446) & i32(1.0))) ? 1.0 : (-1.0)))); t50345->put(NM(57), ((e_26446 == 2.0) ? TX(2098) : ({ 0.0; undefined; }))); Value{t50345}; })}; invoke(t50342, NM(125), SITE(31571), t50343, uint32_t(3)); }); });
} }
}
if (less(get(L3_26434, NM(203), SITE(31572)), Value(0.01), 1)) {
(void)({ const Value t50349[] = {K_26427, ({ const Value t50350 = P14_26433; ({ const Value t50351[] = {Value(21.0)}; invoke(t50350, NM(83), SITE(31573), t50351, uint32_t(1)); }); }), ({ const Value t50352 = P14_26433; ({ const Value t50353[] = {Value(3.0)}; invoke(t50352, NM(241), SITE(31574), t50353, uint32_t(1)); }); }), Value((16.0 * num(get(P14_26433, NM(235), SITE(31575))))), G.WARM17_2594, Value((0.2 * num(lit6_26436)))}; call(G.glow2_2242, undefined, t50349, uint32_t(6)); });
}
return undefined;
}
// towers 88942
Value f3045(Value K_26799, Value Q2_26800, Value z_26801, Value o_26802) { Globals& G = *now_; 
const Value t51149 = listOf(({ const Value t51148[] = {K_26799, z_26801, Value(46.0)}; call(G.span3_2740, undefined, t51148, uint32_t(3)); })); Value x02_26803 = element(t51149, 0.0); Value x12_26804 = element(t51149, 1.0); Value a2_26805 = ({ const Value t51150 = Q2_26800; ({ const Value t51151[] = {z_26801}; invoke(t51150, NM(95), SITE(32188), t51151, uint32_t(1)); }); }); Value b_26806 = ({ const Value t51152 = Q2_26800; ({ const Value t51153[] = {z_26801}; invoke(t51152, NM(96), SITE(32189), t51153, uint32_t(1)); }); }); double i0_26807 = std::floor((Jmax(num(x02_26803), num(a2_26805)) / num(get(o_26802, NM(1602), SITE(32190))))); double i1_26808 = std::ceil((Jmin(num(x12_26804), num(b_26806)) / num(get(o_26802, NM(1602), SITE(32191)))));
{ Box* i_26809 = box(Value(i0_26807));
for (bool t51154 = false;; t51154 = true) { if (t51154) { i_26809 = box(i_26809->v); (i_26809->v = Value((num(i_26809->v) + 1.0)));
 } if (!less(i_26809->v, Value(i1_26808), 2)) break;
{

if (({ Value t51156 = f3046(0.0, Q2_26800, z_26801, i_26809); less(t51156, ({ const Value t51155 = get(o_26802, NM(60), SITE(32192)); !t51155.none() ? t51155 : Value(0.85); }), 1); })) {
continue;
}
double X_26812 = ({ Value t51158 = ({ Value t51157 = add(i_26809->v, Value(0.5)); add(t51157, Value((0.3 * (num(f3046(1.0, Q2_26800, z_26801, i_26809)) - 0.5)))); }); (num(t51158) * num(get(o_26802, NM(1602), SITE(32193)))); }); Value D9_26813 = ({ Obj* t51159 = object(1); copyInto(t51159, f3041(Q2_26800, z_26801, (({ double t51160 = f3047(num(i_26809->v), Q2_26800, z_26801, o_26802); (t51160 == f3047((num(i_26809->v) - 1.0), Q2_26800, z_26801, o_26802)); }) ? (f3047(num(i_26809->v), Q2_26800, z_26801, o_26802) + 1.0) : f3047(num(i_26809->v), Q2_26800, z_26801, o_26802)), o_26802)); Value{t51159}; });
if ((({ double t51161 = (X_26812 - (num(get(D9_26813, NM(4), SITE(32194))) / 2.0)); less(Value(t51161), add(a2_26805, Value(3.0)), 0); }) || ({ double t51162 = (X_26812 + (num(get(D9_26813, NM(4), SITE(32195))) / 2.0)); (t51162 > (num(b_26806) - 3.0)); }))) {
continue;
}
Value most_26814 = ({ const Value t51163 = Q2_26800; ({ const Value t51164[] = {Value(X_26812), z_26801}; invoke(t51163, NM(1598), SITE(32196), t51164, uint32_t(2)); }); });
if (less(get(D9_26813, NM(182), SITE(32197)), most_26814, 1)) {
{
if (less(most_26814, Value(7.0), 0)) {
continue;
}
(void)({ const double t51165 = Jmax(6.0, (std::floor((num(most_26814) / 12.0)) * 12.0)); set(D9_26813, NM(182), Value(t51165), SITE(32198)); t51165; });
}
}
(void)({ Value t51170 = ({ Value t51169 = ({ const Value t51166 = Q2_26800; ({ const Value t51167[] = {Value(X_26812)}; invoke(t51166, NM(364), SITE(32199), t51167, uint32_t(1)); }); }); add(t51169, ({ const Value t51168 = get(o_26802, NM(645), SITE(32200)); truthy(t51168) ? t51168 : Value(0.0); })); }); f3043(K_26799, Q2_26800, D9_26813, Value(X_26812), z_26801, t51170, ((equal(get(o_26802, NM(56), SITE(32201)), TX(2107)) && less(f3046(8.0, Q2_26800, z_26801, i_26809), Value(0.5), 0)) ? made(SHAPE(464), {Value(true)}) : Value(object()))); });
if (({ Value t51171 = get(o_26802, NM(1098), SITE(32202)); !equal(t51171, ({ 0.0; undefined; })); })) {
(void)f3048(K_26799, Q2_26800, D9_26813, X_26812, z_26801, o_26802);
}
if (truthy(({ const Value t51174 = ({ const Value t51173 = get(o_26802, NM(971), SITE(32203)); !truthy(t51173) ? t51173 : Value(({ Value t51172 = f3046(5.0, Q2_26800, z_26801, i_26809); less(t51172, get(o_26802, NM(971), SITE(32204)), 0); })); }); !truthy(t51174) ? t51174 : Value(less(get(D9_26813, NM(182), SITE(32205)), Value(40.0), 1)); }))) {
(void)({ double t51180 = (X_26812 + (({ double t51175 = (num(f3046(6.0, Q2_26800, z_26801, i_26809)) - 0.5); (t51175 * num(get(D9_26813, NM(4), SITE(32206)))); }) * 0.8)); Value t51181 = ({ const Value t51176 = Q2_26800; ({ const Value t51177[] = {Value(X_26812)}; invoke(t51176, NM(364), SITE(32207), t51177, uint32_t(1)); }); }); double t51182 = ({ double t51179 = (num(get(D9_26813, NM(182), SITE(32208))) - 4.0); Jmin(t51179, num(({ const Value t51178[] = {K_26799, z_26801}; call(G.up2_2753, undefined, t51178, uint32_t(2)); }))); }); f3049(K_26799, t51180, z_26801, t51181, t51182, f3046(7.0, Q2_26800, z_26801, i_26809)); });
}
}
} }
return undefined;
}
// edge5 89022
Value f3059(double d2_26904, double n3_26892, double i0_26891, double dx_26890, Value ys_26894, Value c2_26883, double top2_26893, Value Q2_26879, Value z_26880, Value bottom2_26897, Value PX_26886) { Globals& G = *now_; 
{ double i_26905 = 0.0;
for (; (i_26905 < n3_26892); (i_26905 = (i_26905 + 1.0))) {
{
double X_26906 = ((i0_26891 + i_26905) * dx_26890); Value y_26907 = element(ys_26894, i_26905);
(void)({ const Value t51357 = c2_26883; const Value t51358 = element(t51357, (truthy(i_26905) ? TX(102) : TX(103))); ({ const Value t51359[] = {f3058(i_26905, PX_26886, i0_26891, dx_26890, z_26880), (less(y_26907, Value(top2_26893), 2) ? Value(top2_26893) : (less(({ const Value t51361 = Q2_26879; ({ const Value t51362[] = {Value(X_26906), z_26880}; invoke(t51361, NM(249), SITE(32330), t51362, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_26897 : Value((num(y_26907) - (d2_26904 * (1.0 + (0.7 * num(({ const Value t51360[] = {get(Q2_26879, NM(106), SITE(32329)), Value(7201.0), Value((X_26906 / (9.0 + (num(z_26880) * 0.04))))}; call(G.noise_227, undefined, t51360, uint32_t(3)); })))))))))}; call(t51358, t51357, t51359, uint32_t(2)); }); });
}
} }
return undefined;
}
// isles 89988
Value f3165(Value K_27530, Value Q2_27531, Value z_27532, Value fog_27533) { Globals& G = *now_; 
const Value t52914 = K_27530; needObject(t52914); Value c2_27534 = get(t52914, NM(128), SITE(33224)); double G16_27535 = 210.0;
const Value t52916 = listOf(({ const Value t52915[] = {K_27530, z_27532, Value(90.0)}; call(G.span3_2740, undefined, t52915, uint32_t(3)); })); Value x02_27536 = element(t52916, 0.0); Value x12_27537 = element(t52916, 1.0);
{ Box* i_27538 = box(Value(std::floor((num(x02_27536) / G16_27535))));
for (bool t52917 = false;; t52917 = true) { if (t52917) { i_27538 = box(i_27538->v); (i_27538->v = Value((num(i_27538->v) + 1.0)));
 } if (!({ Value t52918 = i_27538->v; less(t52918, Value(std::ceil((num(x12_27537) / G16_27535))), 2); })) break;
{

if (less(f3166(0.0, Q2_27531, z_27532, i_27538), Value(0.72), 1)) {
continue;
}
double X_27540 = (num(({ Value t52919 = add(i_27538->v, Value(0.3)); add(t52919, Value((0.4 * num(f3166(1.0, Q2_27531, z_27532, i_27538))))); })) * G16_27535); double w_27541 = (34.0 + (30.0 * num(f3166(2.0, Q2_27531, z_27532, i_27538)))); double g_27542 = ({ Value t52922 = ({ const Value t52920 = Q2_27531; ({ const Value t52921[] = {Value(X_27540)}; invoke(t52920, NM(364), SITE(33225), t52921, uint32_t(1)); }); }); (num(t52922) - G.DEEP2_2776); });
if ((less(Value((X_27540 - w_27541)), add(({ const Value t52923 = Q2_27531; ({ const Value t52924[] = {z_27532}; invoke(t52923, NM(95), SITE(33226), t52924, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_27540 + w_27541) > (num(({ const Value t52925 = Q2_27531; ({ const Value t52926[] = {z_27532}; invoke(t52925, NM(96), SITE(33227), t52926, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_27543 = ({ Value t52927 = get(K_27530, NM(181), SITE(33228)); (num(t52927) / num(add(z_27532, get(K_27530, NM(285), SITE(33229))))); }); Value P14_27544 = ({ const Value t52928[] = {K_27530, ({ const Value t52929 = K_27530; ({ const Value t52930[] = {Value(X_27540), z_27532}; invoke(t52929, NM(296), SITE(33230), t52930, uint32_t(2)); }); }), ({ const Value t52931 = K_27530; ({ const Value t52932[] = {Value(g_27542), z_27532}; invoke(t52931, NM(297), SITE(33231), t52932, uint32_t(2)); }); }), Value(m3_27543), ({ const Value t52933 = K_27530; ({ const Value t52934[] = {get(K_27530, NM(48), SITE(33232)), Value(0.5)}; invoke(t52933, NM(233), SITE(33233), t52934, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52928, uint32_t(5)); }); Value D9_27546 = Value(array());
{ double e_27549 = (-1.0);
for (; (e_27549 <= 1.0); (e_27549 = (e_27549 + 1.0))) {
{
Value kind3_27550 = ({ Value t52936 = listed({TX(2149), TX(809), TX(2150), TX(2151)}); element(t52936, double(i32((num(f3166((4.0 + e_27549), Q2_27531, z_27532, i_27538)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t52937 = e_27549; !truthy(t52937) ? Value(t52937) : Value(less(f3166((7.0 + e_27549), Q2_27531, z_27532, i_27538), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t52938 = D9_27546; ({ const Value t52939[] = {listed({Value((X_27540 + ((e_27549 * w_27541) * 0.56))), made(SHAPE(463), {kind3_27550, Value(Jround((equal(kind3_27550, TX(2149)) ? 30.0 : 15.0))), Value(Jround(({ double t52940 = (truthy(e_27549) ? 16.0 : 26.0); (t52940 + (34.0 * num(f3166((9.0 + e_27549), Q2_27531, z_27532, i_27538)))); }))), Value(double(i32((num(f3166((12.0 + e_27549), Q2_27531, z_27532, i_27538)) * 99.0)) | i32(0.0)))})})}; invoke(t52938, NM(2), SITE(33234), t52939, uint32_t(1)); }); });
}
} }
if (truthy(get(K_27530, NM(1595), SITE(33235)))) {
(void)({ const Value t52941 = K_27530; ({ const Value t52942[] = {TX(2152), made(SHAPE(491), {Value(X_27540), z_27532, Value(w_27541)})}; invoke(t52941, NM(1595), SITE(33236), t52942, uint32_t(2)); }); });
}
(void)({ const Value t52943 = c2_27534; invoke(t52943, NM(31), SITE(33237), nullptr, uint32_t(0)); });
(void)({ const Value t52944 = c2_27534; invoke(t52944, NM(159), SITE(33238), nullptr, uint32_t(0)); });
(void)({ const Value t52945 = c2_27534; ({ const Value t52946[] = {get(get(K_27530, NM(82), SITE(33239)), NM(7), SITE(33240)), ({ const Value t52947 = P14_27544; ({ const Value t52948[] = {Value(0.0)}; invoke(t52947, NM(241), SITE(33241), t52948, uint32_t(1)); }); }), Value(({ Value t52949 = get(K_27530, NM(300), SITE(33242)); (num(t52949) - num(get(get(K_27530, NM(82), SITE(33243)), NM(7), SITE(33244)))); })), Value(900.0)}; invoke(t52945, NM(214), SITE(33245), t52946, uint32_t(4)); }); });
(void)({ const Value t52950 = c2_27534; invoke(t52950, NM(290), SITE(33246), nullptr, uint32_t(0)); });
for (Walk t52951(D9_27546); t52951.next();) { const Value t52952 = listOf(t52951.now()); Value x_27551 = element(t52952, 0.0); Value d_27552 = element(t52952, 1.0);
(void)f3043(K_27530, Q2_27531, d_27552, x_27551, z_27532, Value((g_27542 - 3.0)), made(SHAPE(465), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t52953 = c2_27534; invoke(t52953, NM(38), SITE(33247), nullptr, uint32_t(0)); });
(void)({ const Value t52954 = P14_27544; ({ const Value t52955[] = {listed({listed({Value(((-w_27541) * 1.15)), Value(0.0)}), listed({Value((-w_27541)), Value(3.4), Value(((-w_27541) * 0.6)), Value(3.2)}), listed({Value((w_27541 * 0.6)), Value(3.4)}), listed({Value(w_27541), Value(3.2), Value((w_27541 * 1.15)), Value(0.0)})}), f3167(listed({Value(104.0), Value(100.0), Value(96.0)}), K_27530, fog_27533, z_27532)}; invoke(t52954, NM(481), SITE(33248), t52955, uint32_t(2)); }); });
(void)({ const Value t52956 = P14_27544; ({ const Value t52957[] = {Value((-w_27541)), Value(2.6), Value((2.0 * w_27541)), Value(0.9), f3167(listed({Value(150.0), Value(146.0), Value(136.0)}), K_27530, fog_27533, z_27532), Value(false)}; invoke(t52956, NM(82), SITE(33249), t52957, uint32_t(6)); }); });
for (Walk t52958(D9_27546); t52958.next();) { const Value t52959 = listOf(t52958.now()); Value x_27553 = element(t52959, 0.0); Value d_27554 = element(t52959, 1.0);
(void)f3043(K_27530, Q2_27531, d_27554, x_27553, z_27532, Value((g_27542 + 3.0)), undefined);
}
{ double e_27555 = 0.0;
for (; (e_27555 < 7.0); (e_27555 = (e_27555 + 1.0))) {
{
double x_27556 = (X_27540 + (((num(f3166((20.0 + e_27555), Q2_27531, z_27532, i_27538)) - 0.5) * 2.0) * w_27541)); double sd_27557 = double(i32((num(f3166((30.0 + e_27555), Q2_27531, z_27532, i_27538)) * 9.0)) | i32(0.0));
(void)({ const Value t52961[] = {K_27530, glue({TX(2153), Value(sd_27557)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t52962 = K_27530; ({ const Value t52963[] = {Value(x_27556), z_27532}; invoke(t52962, NM(296), SITE(33250), t52963, uint32_t(2)); }); }), ({ const Value t52964 = K_27530; ({ const Value t52965[] = {Value((g_27542 + 3.0)), z_27532}; invoke(t52964, NM(297), SITE(33251), t52965, uint32_t(2)); }); }), Value(m3_27543), Value(function(w3168, "", 1, {Value(sd_27557)}, 2))}; call(G.lay_6361, undefined, t52961, uint32_t(9)); });
}
} }
(void)({ const Value t52968 = ({ const Value t52966 = K_27530; ({ const Value t52967[] = {G.WARM18_2683, Value(0.9)}; invoke(t52966, NM(233), SITE(33252), t52967, uint32_t(2)); }); }); set(c2_27534, NM(25), t52968, SITE(33253)); t52968; });
{ double e_27559 = (-5.0);
for (; (e_27559 <= 5.0); (e_27559 = (e_27559 + 1.0))) {
(void)({ const Value t52970 = c2_27534; ({ const Value t52971[] = {({ const Value t52972 = P14_27544; ({ const Value t52973[] = {Value(((e_27559 * w_27541) * 0.19))}; invoke(t52972, NM(83), SITE(33254), t52973, uint32_t(1)); }); }), ({ const Value t52974 = P14_27544; ({ const Value t52975[] = {Value(2.2)}; invoke(t52974, NM(241), SITE(33255), t52975, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t52970, NM(44), SITE(33256), t52971, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// edge4 90499
Value f3213(Value K_27906, Value Q2_27907) { Globals& G = *now_; 
const Value t53856 = K_27906; needObject(t53856); Value X02_27908 = get(t53856, NM(117), SITE(33844)); Value X12_27909 = get(t53856, NM(118), SITE(33845)); Value world_27910 = get(t53856, NM(119), SITE(33846)); double z_27911 = 22.6;
if ((less(get(K_27906, NM(285), SITE(33847)), Value(1.0), 0) && less(add(Value(z_27911), get(K_27906, NM(285), SITE(33848))), Value(10.0), 1))) {
{ Box* i_27912 = box(Value(std::floor((num(X02_27908) / 13.0))));
for (bool t53857 = false;; t53857 = true) { if (t53857) { i_27912 = box(i_27912->v); (i_27912->v = Value((num(i_27912->v) + 1.0)));
 } if (!({ Value t53858 = i_27912->v; less(t53858, Value(std::ceil((num(X12_27909) / 13.0))), 2); })) break;
{
double X_27913 = (num(add(i_27912->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t53867 = ({ const bool t53864 = ((less(f3214(0.0, Q2_27907, i_27912), Value(0.5), 1) || less(Value(X_27913), add(({ const Value t53859 = Q2_27907; ({ const Value t53860[] = {Value(z_27911)}; invoke(t53859, NM(95), SITE(33849), t53860, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_27913 > (num(({ const Value t53861 = Q2_27907; ({ const Value t53862[] = {Value(z_27911)}; invoke(t53861, NM(96), SITE(33850), t53862, uint32_t(1)); }); })) - 14.0))); t53864 ? Value(t53864) : ({ const Value t53863[] = {world_27910, Value(X_27913)}; call(G.lockAt_2648, undefined, t53863, uint32_t(2)); }); }); truthy(t53867) ? t53867 : ({ const Value t53865 = get(K_27906, NM(197), SITE(33851)); ({ const Value t53866[] = {Value(function(w3217, "", 1, {Value(X_27913)}, 2))}; invoke(t53865, NM(55), SITE(33852), t53866, uint32_t(1)); }); }); }))) {
continue;
}
Value o_27917 = get(get(K_27906, NM(128), SITE(33853)), NM(45), SITE(33854));
(void)({ Value t53870 = get(K_27906, NM(128), SITE(33856)); ({ const double t53869 = (num(o_27917) * (1.0 - (0.5 * num(({ const Value t53868[] = {Value((num(get(K_27906, NM(370), SITE(33855))) / 1.6))}; call(G.clamp4_222, undefined, t53868, uint32_t(1)); }))))); set(t53870, NM(45), Value(t53869), SITE(33857)); t53869; }); });
if (equal(get(Q2_27907, NM(56), SITE(33858)), TX(2107))) {
(void)({ const Value t53871[] = {K_27906, glue({TX(2158), Value(f3216(6.0, i_27912, Q2_27907))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t53872 = K_27906; ({ const Value t53873[] = {Value(X_27913), Value(z_27911)}; invoke(t53872, NM(296), SITE(33859), t53873, uint32_t(2)); }); }), ({ const Value t53874 = K_27906; ({ const Value t53875[] = {({ const Value t53876 = world_27910; ({ const Value t53877[] = {Value(X_27913)}; invoke(t53876, NM(40), SITE(33860), t53877, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53874, NM(297), SITE(33861), t53875, uint32_t(2)); }); }), Value(({ Value t53878 = get(K_27906, NM(181), SITE(33862)); (num(t53878) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33863))))); })), Value(function(w3218, "", 1, {Value(reinterpret_cast<uint64_t>(i_27912), 0), Q2_27907}, 2))}; call(G.lay_6361, undefined, t53871, uint32_t(9)); });
} else {
if (equal(get(Q2_27907, NM(56), SITE(33864)), TX(1784))) {
(void)({ const Value t53879[] = {K_27906, TX(2159), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t53880 = K_27906; ({ const Value t53881[] = {Value(X_27913), Value(z_27911)}; invoke(t53880, NM(296), SITE(33865), t53881, uint32_t(2)); }); }), ({ const Value t53882 = K_27906; ({ const Value t53883[] = {({ const Value t53884 = world_27910; ({ const Value t53885[] = {Value(X_27913)}; invoke(t53884, NM(40), SITE(33866), t53885, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53882, NM(297), SITE(33867), t53883, uint32_t(2)); }); }), Value(({ Value t53886 = get(K_27906, NM(181), SITE(33868)); (num(t53886) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33869))))); })), Value(function(w3219, "", 1, {}, 2))}; call(G.lay_6361, undefined, t53879, uint32_t(9)); });
} else {
(void)({ const Value t53887[] = {K_27906, glue({TX(2160), Value(f3216(8.0, i_27912, Q2_27907))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t53888 = K_27906; ({ const Value t53889[] = {Value(X_27913), Value(z_27911)}; invoke(t53888, NM(296), SITE(33870), t53889, uint32_t(2)); }); }), ({ const Value t53890 = K_27906; ({ const Value t53891[] = {({ const Value t53892 = world_27910; ({ const Value t53893[] = {Value(X_27913)}; invoke(t53892, NM(40), SITE(33871), t53893, uint32_t(1)); }); }), Value(z_27911)}; invoke(t53890, NM(297), SITE(33872), t53891, uint32_t(2)); }); }), Value(({ Value t53894 = get(K_27906, NM(181), SITE(33873)); (num(t53894) / num(add(Value(z_27911), get(K_27906, NM(285), SITE(33874))))); })), Value(function(w3220, "", 1, {Value(reinterpret_cast<uint64_t>(i_27912), 0), Q2_27907}, 2))}; call(G.lay_6361, undefined, t53887, uint32_t(9)); });
}
}
(void)({ const Value t53895 = o_27917; set(get(K_27906, NM(128), SITE(33875)), NM(45), t53895, SITE(33876)); t53895; });
}
} }
}
return undefined;
}
// lockAir 91642
Value f3297(Value K_28532) { Globals& G = *now_; 
for (Walk t55150(({ const Value t55151[] = {K_28532}; call(G.seen_2820, undefined, t55151, uint32_t(1)); })); t55150.next();) { Value q2_28533 = t55150.now();
{
Value S37_28534 = ({ const Value t55152[] = {get(K_28532, NM(119), SITE(34628)), q2_28533}; call(G.lockState_2656, undefined, t55152, uint32_t(2)); }); const Value t55153 = K_28532; needObject(t55153); Value f3_28535 = get(t55153, NM(181), SITE(34629)); Value dz_28536 = get(t55153, NM(285), SITE(34630)); Value time_28537 = get(t55153, NM(123), SITE(34631)); Value PX_28538 = get(t55153, NM(296), SITE(34632)); Value PY_28539 = get(t55153, NM(297), SITE(34633)); Value c2_28540 = get(t55153, NM(128), SITE(34634));
{ double i_28543 = 0.0;
for (; ({ double t55155 = i_28543; less(Value(t55155), get(q2_28533, NM(1586), SITE(34635)), 0); }); (i_28543 = (i_28543 + 1.0))) {
{
double d_28544 = std::fabs(num(({ Value t55156 = get(S37_28534, NM(217), SITE(34636)); element(t55156, i_28543); }))); Value p_28545 = ({ Value t55157 = get(S37_28534, NM(221), SITE(34637)); element(t55157, i_28543); }); double a2_28546 = ({ Value t55160 = ({ const Value t55158[] = {Value((d_28544 / 0.12))}; call(G.clamp4_222, undefined, t55158, uint32_t(1)); }); (num(t55160) * num(({ const Value t55159[] = {p_28545, Value(0.01), Value(0.12)}; call(G.ease_225, undefined, t55159, uint32_t(3)); }))); }); Value w_28547 = (truthy(get(q2_28533, NM(84), SITE(34639))) ? Value(0.0) : ({ Value t55161 = get(S37_28534, NM(1592), SITE(34638)); element(t55161, i_28543); }));
if (((a2_28546 < 0.03) && less(w_28547, Value(0.03), 0))) {
continue;
}
{ double X_28548 = (std::ceil(((({ Value t55164 = ({ Value t55163 = get(q2_28533, NM(1585), SITE(34640)); element(t55163, i_28543); }); Jmax(num(t55164), num(get(K_28532, NM(117), SITE(34641)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t55167 = X_28548; (t55167 < (({ Value t55166 = ({ Value t55165 = get(q2_28533, NM(1585), SITE(34642)); element(t55165, (i_28543 + 1.0)); }); Jmin(num(t55166), num(get(K_28532, NM(118), SITE(34643)))); }) + 2.0)); }); (void)(X_28548 = (X_28548 + 6.0))) {
{
if ((({ double t55169 = X_28548; less(Value(t55169), add(({ Value t55168 = get(q2_28533, NM(1585), SITE(34644)); element(t55168, i_28543); }), Value(2.0)), 0); }) || ({ double t55171 = X_28548; (t55171 > (num(({ Value t55170 = get(q2_28533, NM(1585), SITE(34645)); element(t55170, (i_28543 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_28549 = 0.0;
for (; (e_28549 < 3.0); (e_28549 = (e_28549 + 1.0))) {
{
Value u_28550 = ({ double t55174 = (truthy(get(q2_28533, NM(84), SITE(34646))) ? 0.42 : 1.3); double t55175 = e_28549; f58(time_28537, t55174, t55175, Value(3.0), ({ const Value t55173[] = {Value(X_28548), Value(3.0)}; call(G.hash_226, undefined, t55173, uint32_t(2)); })); }); double z_28551 = (36.5 - (6.0 * Jmod(num(({ double t55177 = e_28549; add(Value(t55177), ({ const Value t55176[] = {Value(X_28548), Value(5.0)}; call(G.hash_226, undefined, t55176, uint32_t(2)); })); })), 1.0))); double m3_28552 = (num(f3_28535) / num(add(Value(z_28551), dz_28536))); bool top2_28553 = (double(i32((X_28548 / 6.0)) & i32(1.0)) == 0.0); double h4_28554 = (top2_28553 ? ({ double t55178 = (G.H3_2808 - 0.3); (t55178 - (2.6 * num(u_28550))); }) : (0.2 + (1.8 * num(u_28550))));
(void)({ const Value t55179[] = {K_28532, ({ const Value t55180[] = {Value(({ double t55182 = X_28548; (t55182 + (((num(({ const Value t55181[] = {Value(X_28548), Value(e_28549)}; call(G.hash_226, undefined, t55181, uint32_t(2)); })) - 0.5) * 3.0) * num(u_28550))); })), Value(z_28551)}; call(PX_28538, undefined, t55180, uint32_t(2)); }), ({ const Value t55183[] = {add(f3298(Value(X_28548), K_28532), Value(h4_28554)), Value(z_28551)}; call(PY_28539, undefined, t55183, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_28550))) * m3_28552)), (truthy(get(q2_28533, NM(84), SITE(34647))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t55184 = (truthy(get(q2_28533, NM(84), SITE(34648))) ? (0.34 * a2_28546) : (0.42 * num(w_28547))); (t55184 * std::sin((M_PI * Jmin(1.0, ((num(u_28550) * 1.1) + 0.08))))); }))}; call(G.glow2_2242, undefined, t55179, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_28533, NM(84), SITE(34649)))) {
{ double k_28555 = 0.0;
for (; ({ double t55186 = k_28555; less(Value(t55186), lengthOf(get(q2_28533, NM(1585), SITE(34650)), SITE(34651)), 0); }); (k_28555 = (k_28555 + 1.0))) {
{
Value l_28556 = (truthy(k_28555) ? ({ Value t55187 = get(S37_28534, NM(221), SITE(34652)); element(t55187, (k_28555 - 1.0)); }) : Value((less(get(q2_28533, NM(84), SITE(34653)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_28557 = (({ double t55189 = k_28555; less(Value(t55189), get(q2_28533, NM(1586), SITE(34656)), 0); }) ? ({ Value t55188 = get(S37_28534, NM(221), SITE(34654)); element(t55188, k_28555); }) : Value((less(get(q2_28533, NM(84), SITE(34655)), Value(0.0), 1) ? 1.0 : 0.0))); double g_28558 = ({ double t55193 = ({ double t55191 = (num(l_28556) - num(r_28557)); (t55191 * Jmin(1.0, (num(({ Value t55190 = get(S37_28534, NM(112), SITE(34657)); element(t55190, k_28555); })) * 4.0))); }); (t55193 * (less(({ Value t55192 = get(S37_28534, NM(112), SITE(34658)); element(t55192, k_28555); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_28558) < 0.03)) {
continue;
}
Value X_28559 = ({ Value t55194 = get(q2_28533, NM(1585), SITE(34659)); element(t55194, k_28555); }); double dir_28560 = Jsign(g_28558);
if ((less(X_28559, Value((num(get(K_28532, NM(117), SITE(34660))) - 12.0)), 0) || less(X_28559, add(get(K_28532, NM(118), SITE(34661)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t55195 = c2_28540; invoke(t55195, NM(159), SITE(34662), nullptr, uint32_t(0)); });
{ double e_28561 = 0.0;
for (; (e_28561 < 14.0); (e_28561 = (e_28561 + 1.0))) {
{
const Value t55197 = listOf(f59(time_28537, Value(2.2), Value(e_28561), Value(29.0))); Value u_28562 = element(t55197, 0.0); Value r4_28563 = element(t55197, 1.0); double z_28564 = (29.0 + (8.0 * num(({ const Value t55198[] = {Value(e_28561), Value(7.0)}; call(G.hash_226, undefined, t55198, uint32_t(2)); })))); double h4_28565 = (0.3 + (4.0 * num(({ const Value t55199[] = {Value(1.0)}; call(r4_28563, undefined, t55199, uint32_t(1)); })))); Value x_28566 = add(X_28559, Value((dir_28560 * ((12.0 * num(u_28562)) - 3.0)))); double L3_28567 = (1.6 + (2.0 * num(({ const Value t55200[] = {Value(2.0)}; call(r4_28563, undefined, t55200, uint32_t(1)); }))));
(void)({ const Value t55201 = c2_28540; ({ const Value t55202[] = {({ const Value t55203[] = {x_28566, Value(z_28564)}; call(PX_28538, undefined, t55203, uint32_t(2)); }), ({ const Value t55204[] = {add(f3298(X_28559, K_28532), Value(h4_28565)), Value(z_28564)}; call(PY_28539, undefined, t55204, uint32_t(2)); })}; invoke(t55201, NM(166), SITE(34663), t55202, uint32_t(2)); }); });
(void)({ const Value t55205 = c2_28540; ({ const Value t55206[] = {({ const Value t55207[] = {add(x_28566, Value((dir_28560 * L3_28567))), Value(z_28564)}; call(PX_28538, undefined, t55207, uint32_t(2)); }), ({ const Value t55208[] = {add(f3298(X_28559, K_28532), Value(h4_28565)), Value(z_28564)}; call(PY_28539, undefined, t55208, uint32_t(2)); })}; invoke(t55205, NM(165), SITE(34664), t55206, uint32_t(2)); }); });
}
} }
(void)({ const Value t55212 = ({ const Value t55209 = K_28532; ({ const Value t55210[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t55211[] = {Value((std::fabs(g_28558) * 3.0))}; call(G.clamp4_222, undefined, t55211, uint32_t(1)); }))))}; invoke(t55209, NM(233), SITE(34665), t55210, uint32_t(2)); }); }); set(c2_28540, NM(158), t55212, SITE(34666)); t55212; });
(void)({ const double t55213 = 1.2; set(c2_28540, NM(162), Value(t55213), SITE(34667)); t55213; });
(void)({ const Value t55214 = c2_28540; invoke(t55214, NM(163), SITE(34668), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// suit 92705
Value f3323(Value K_28715, Value x_28716, Value y_28717, double m3_28718, Value o_28719) { Globals& G = *now_; if (missing(o_28719)) o_28719 = Value(object()); 
double id_28720 = std::fabs(std::floor(num(({ const Value t55613 = get(o_28719, NM(49), SITE(34895)); truthy(t55613) ? t55613 : Value(0.0); })))); bool she_28721 = less(({ const Value t55614[] = {Value(id_28720), Value(8131.0)}; call(G.hash_226, undefined, t55614, uint32_t(2)); }), Value(0.5), 0); const Value t55617 = listOf(({ Value t55616 = G.PERSON_2904; element(t55616, std::floor((6.0 * num(({ const Value t55615[] = {Value(id_28720), Value(8132.0)}; call(G.hash_226, undefined, t55615, uint32_t(2)); }))))); })); Value hair_28722 = element(t55617, 0.0); Value skin3_28723 = element(t55617, 1.0); Value base10_28724 = made(SHAPE(514), {hair_28722, skin3_28723, Value(she_28721), ({ const Value t55618 = get(o_28719, NM(135), SITE(34896)); truthy(t55618) ? t55618 : Value((she_28721 ? 0.95 : 1.02)); }), Value(((she_28721 && less(({ const Value t55619[] = {Value(id_28720), Value(8133.0)}; call(G.hash_226, undefined, t55619, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_28721 && less(({ const Value t55620[] = {Value(id_28720), Value(8133.0)}; call(G.hash_226, undefined, t55620, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_28721 && less(({ const Value t55621[] = {Value(id_28720), Value(8134.0)}; call(G.hash_226, undefined, t55621, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t55622 = K_28715; needObject(t55622); Value c2_28725 = get(t55622, NM(128), SITE(34897)); Value t_28726 = add(get(K_28715, NM(123), SITE(34898)), Value(Jmod(id_28720, 50.0)));
(void)({ const Value t55623 = c2_28725; invoke(t55623, NM(31), SITE(34899), nullptr, uint32_t(0)); });
if (truthy(get(o_28719, NM(639), SITE(34900)))) {
{
(void)({ const Value t55624 = c2_28725; ({ const Value t55625[] = {x_28716, y_28717}; invoke(t55624, NM(180), SITE(34901), t55625, uint32_t(2)); }); });
(void)({ const Value t55626 = c2_28725; ({ const Value t55627[] = {Value(({ double t55629 = (-num(get(o_28719, NM(639), SITE(34902)))); (t55629 * num(({ const Value t55628 = get(o_28719, NM(114), SITE(34903)); truthy(t55628) ? t55628 : Value(1.0); }))); }))}; invoke(t55626, NM(556), SITE(34904), t55627, uint32_t(1)); }); });
(void)(x_28716 = (y_28717 = Value(0.0)));
}
}
(void)({ Value t55642 = x_28716; double t55643 = ({ Value t55631 = y_28717; (num(t55631) - (num(({ const Value t55630 = get(o_28719, NM(635), SITE(34905)); truthy(t55630) ? t55630 : Value(0.0); })) * m3_28718)); }); f523(c2_28725, t55642, Value(t55643), Value(m3_28718), ({ Obj* t55632 = object(13); copyInto(t55632, base10_28724); copyInto(t55632, f760(Value(id_28720), base10_28724)); t55632->put(NM(114), ({ const Value t55633 = get(o_28719, NM(114), SITE(34906)); truthy(t55633) ? t55633 : Value(1.0); })); t55632->put(NM(113), ({ const Value t55636 = ({ const Value t55635 = ({ Value t55634 = G.POSE_2905; element(t55634, get(o_28719, NM(113), SITE(34907))); }); truthy(t55635) ? t55635 : get(o_28719, NM(113), SITE(34908)); }); truthy(t55636) ? t55636 : (truthy(Jmod(id_28720, 3.0)) ? TX(60) : TX(762)); })); t55632->put(NM(111), get(o_28719, NM(397), SITE(34909))); t55632->put(NM(540), get(o_28719, NM(540), SITE(34910))); t55632->put(NM(499), get(o_28719, NM(499), SITE(34911))); t55632->put(NM(314), (truthy(get(o_28719, NM(540), SITE(34914))) ? Value(0.0) : get(get(K_28715, NM(171), SITE(34912)), NM(203), SITE(34913)))); t55632->put(NM(644), (less(get(get(K_28715, NM(171), SITE(34915)), NM(203), SITE(34916)), Value(0.02), 1) ? Value(function(w3324, "", 1, {K_28715}, 2)) : null)); t55632->put(NM(291), ({ const Value t55638 = get(o_28719, NM(284), SITE(34917)); truthy(t55638) ? t55638 : ({ const Value t55637[] = {K_28715}; call(G.tone__2906, undefined, t55637, uint32_t(1)); }); })); t55632->put(NM(48), ({ const Value t55641 = get(o_28719, NM(48), SITE(34918)); truthy(t55641) ? t55641 : ({ const Value t55639 = K_28715; ({ const Value t55640[] = {get(K_28715, NM(48), SITE(34919)), Value(0.8)}; invoke(t55639, NM(233), SITE(34920), t55640, uint32_t(2)); }); }); })); t55632->put(NM(123), t_28726); t55632->put(NM(122), t_28726); Value{t55632}; })); });
(void)({ const Value t55644 = c2_28725; invoke(t55644, NM(38), SITE(34921), nullptr, uint32_t(0)); });
return undefined;
}
// function 92863
Value w3341(const Call& c) { (void)c;     Value R4_28882 = c[0]; 
return Value((!truthy(get(R4_28882, NM(99), SITE(35120))) ? 1.0 : 0.0));
}
// function 94609
Value w3397(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_29264 = c.fn->held_()[0]; const Value o_29289 = c.fn->held_()[1]; const Value H22_29255 = c.fn->held_()[2]; const Value Y_29242 = c.fn->held_()[3]; const Value c2_29243 = c.fn->held_()[4]; const Value x02_29239 = c.fn->held_()[5]; const Value SP_29241 = c.fn->held_()[6]; const Value sd_29252 = c.fn->held_()[7]; const Value n3_29235 = c.fn->held_()[8]; const Value i0_29237 = c.fn->held_()[9]; const Value dx_29240 = c.fn->held_()[10]; const Value z_29236 = c.fn->held_()[11]; const Value here3_29257 = c.fn->held_()[12];  Value l_29292 = c[0]; 
{ double r_29293 = 1.0;
for (; less(Value(r_29293), G16_29264, 0); (r_29293 = (r_29293 + 1.0))) {
{
bool pen__29294 = false;
{ double e_29295 = 0.0;
for (; ({ double t56775 = e_29295; less(Value(t56775), lengthOf(l_29292, SITE(35650)), 0); }); (e_29295 = (e_29295 + 1.0))) {
{
Value i_29296 = element(l_29292, e_29295); double v_29297 = (num(({ Value t56776 = add(Value(r_29293), o_29289); add(t56776, Value(f3396(i_29296, sd_29252, n3_29235, i0_29237, dx_29240, z_29236))); })) / num(G16_29264)); double k_29298 = (((v_29297 * v_29297) * 0.45) + (v_29297 * 0.55)); double g_29299 = (({ Value t56777 = element(H22_29255, i_29296); (num(t56777) - num(element(Y_29242, i_29296))); }) / num(G16_29264));
if (((v_29297 < 0.0) || (v_29297 > 1.0))) {
{
(void)(pen__29294 = false);
continue;
}
}
if ((g_29299 < 1.3)) {
{
if (pen__29294) {
{
Value q2_29300 = ({ double t56778 = (num(i_29296) - 1.0); f3394(Value(t56778), i_29296, (1.3 * num(G16_29264)), here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
if (truthy(q2_29300)) {
(void)({ const Value t56779 = c2_29243; ({ const Value t56780[] = {element(q2_29300, 0.0), ({ const Value t56781[] = {element(q2_29300, 1.0), element(q2_29300, 2.0), Value(k_29298)}; call(G.mix3_223, undefined, t56781, uint32_t(3)); })}; invoke(t56779, NM(165), SITE(35651), t56780, uint32_t(2)); }); });
}
}
}
(void)(pen__29294 = false);
continue;
}
}
if (truthy(({ const bool t56782 = !pen__29294; !t56782 ? Value(t56782) : Value(e_29295); }))) {
{
Value q2_29301 = ({ double t56783 = (num(i_29296) - 1.0); f3394(i_29296, Value(t56783), (1.3 * num(G16_29264)), here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
if (truthy(q2_29301)) {
{
(void)({ const Value t56784 = c2_29243; ({ const Value t56785[] = {element(q2_29301, 0.0), ({ const Value t56786[] = {element(q2_29301, 1.0), element(q2_29301, 2.0), Value(k_29298)}; call(G.mix3_223, undefined, t56786, uint32_t(3)); })}; invoke(t56784, NM(166), SITE(35652), t56785, uint32_t(2)); }); });
(void)(pen__29294 = true);
}
}
}
}
(void)({ const Value t56787 = c2_29243; const Value t56788 = element(t56787, (pen__29294 ? TX(102) : TX(103))); ({ const Value t56789[] = {add(x02_29239, Value((num(i_29296) * num(SP_29241)))), ({ const Value t56790[] = {element(Y_29242, i_29296), element(H22_29255, i_29296), Value(k_29298)}; call(G.mix3_223, undefined, t56790, uint32_t(3)); })}; call(t56788, t56787, t56789, uint32_t(2)); }); });
(void)(pen__29294 = true);
}
} }
}
} }
return undefined;
}
// planned 94956
Value f3422(Value K_29491, Value key7_29492) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3024, NM(988), SITE(35860)), K_29491)) {
{
(void)(G.PLAN_3024 = Value(object()));
Value near13_29493 = f3423(K_29491, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1783), null, undefined);
(void)(G.PLAN_3024 = made(SHAPE(524), {K_29491, get(near13_29493, NM(924), SITE(35861)), get(({ Value t57122 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t57123 = get(near13_29493, NM(1445), SITE(35862)); f3423(K_29491, t57122, TX(2206), t57123, element(get(near13_29493, NM(924), SITE(35863)), 900.0)); }), NM(924), SITE(35864))}));
}
}
return element(G.PLAN_3024, key7_29492);
}
// yc 95152
Value f3444(double a2_29706, double T4_29700) { Globals& G = *now_; 
double q2_29707 = std::fabs(a2_29706);
return ((q2_29707 < T4_29700) ? Value((58.0 + (66.0 * Jpow((q2_29707 / T4_29700), 2.0)))) : ({ const Value t57633[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_29707 - T4_29700) / 114.0), 0.8))}; call(G.mix3_223, undefined, t57633, uint32_t(3)); }));
}
// function 95735
Value w3513(const Call& c) { (void)c;     Value q2_30125 = c[0]; 
return Value(equal(({ Value t58823; t58823 = ({ const Value t58824 = q2_30125; if (t58824.none()) goto L58822; get(t58824, NM(91), SITE(36653)); }); L58822: t58823; }), TX(2207)));
}
// templehall 96616
Value f3585(Value K_30652, Value i_30653, Value T4_30654) { Globals& G = *now_; 
Value P14_30655 = ({ const Value t60219[] = {K_30652, T4_30654}; call(G.at6_3072, undefined, t60219, uint32_t(2)); }); Value s2_30656 = get(i_30653, NM(106), SITE(37340)); double w_30657 = (20.0 + (8.0 * num(({ const Value t60220 = T4_30654; ({ const Value t60221[] = {Value(1.0)}; invoke(t60220, NM(126), SITE(37341), t60221, uint32_t(1)); }); }))));
(void)({ const Value t60222[] = {K_30652, P14_30655, listed({listed({Value(((-w_30657) * 0.82)), Value(11.0), TX(2246)}), listed({Value((w_30657 * 0.8)), Value(10.0), TX(2293)}), listed({Value((w_30657 * 1.02)), Value(8.0), TX(2254)})}), s2_30656}; call(G.trees_3077, undefined, t60222, uint32_t(4)); });
(void)f3545(K_30652, P14_30655, 0.0, w_30657, made(SHAPE(556), {s2_30656, Value(less(({ const Value t60223 = T4_30654; ({ const Value t60224[] = {Value(2.0)}; invoke(t60223, NM(126), SITE(37342), t60224, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t60226 = listed({TX(2314), TX(2315), TX(2316), TX(2317)}); element(t60226, ({ const Value t60225[] = {s2_30656, Value(4.0)}; call(G.mod2_3019, undefined, t60225, uint32_t(2)); })); })}));
for (Walk t60227(listed({Value(((-w_30657) * 0.56)), Value((w_30657 * 0.56))})); t60227.next();) { Value a2_30659 = t60227.now();
(void)({ const Value t60228[] = {K_30652, P14_30655, a2_30659, Value(2.4)}; call(G.lantern_3066, undefined, t60228, uint32_t(4)); });
}
(void)f3586(K_30652, P14_30655, ((-w_30657) * 0.98), s2_30656);
Value t_30658 = ({ const Value t60229[] = {K_30652}; call(G.hourOf_2954, undefined, t60229, uint32_t(1)); });
if ((less(t_30658, Value(6.0), 1) && less(t_30658, Value(18.0), 0))) {
(void)({ const Value t60230[] = {K_30652, add(get(i_30653, NM(77), SITE(37343)), Value(3.0)), Value((num(get(i_30653, NM(108), SITE(37344))) - 0.4)), Value(3.0), s2_30656, Value((w_30657 * 0.6))}; call(G.crowd_3074, undefined, t60230, uint32_t(6)); });
}
return undefined;
}
Value w3585(const Call& c) { (void)c;  return Value(f3585(c[0], c[1], c[2])); }
// function 101355
Value w3703(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31672 = c[0]; 
return add(f3700(p2_31672), Value(0.4));
}
// function 101370
Value w3710(const Call& c) { (void)c;   const Value out10_31635 = c.fn->held_()[0];  Value p2_31693 = c[0]; Value o_31694 = c[1]; Value y2_31695 = c[2]; 
return f3698(p2_31693, o_31694, (num(y2_31695) - num(get(p2_31693, NM(200), SITE(38459)))), out10_31635);
}
// function 101997
Value w3744(const Call& c) { Globals& G = *now_; (void)c;   const Value e_31977 = c.fn->held_()[0]; const double m3_31972 = num(c.fn->held_()[1]);  Value h4_31980 = c[0]; 
return Value((equal(get(h4_31980, NM(84), SITE(38850)), e_31977) && ({ double t63296 = std::fabs((num(get(h4_31980, NM(83), SITE(38851))) - m3_31972)); less(Value(t63296), get(({ const Value t63295[] = {h4_31980}; call(G.niche_300, undefined, t63295, uint32_t(1)); }), NM(345), SITE(38852)), 0); })));
}
// h4 102505
Value f3805(double e_32509, double n3_32461) { Globals& G = *now_; 
return ({ const Value t63729[] = {Value(411.0), Value(n3_32461), Value(e_32509)}; call(G.hash_226, undefined, t63729, uint32_t(3)); });
}
// frameOf 102727
double f3817(Value time_32597, Value die2_32598, Value cheer_32599) { 
double t_32600 = ({ double t63761 = (num(time_32597) * (0.45 + (0.5 * num(die2_32598)))); (t63761 + (num(die2_32598) * 37.0)); }); double k_32601 = std::floor(t_32600); double r_32602 = Jmod(std::fabs((std::sin(((k_32601 * 12.9898) + (num(die2_32598) * 78.233))) * 43758.5453)), 1.0);
if ((r_32602 > (0.1 + (0.86 * num(cheer_32599))))) {
return 0.0;
}
double q2_32603 = Jmod((r_32602 * 7.3), 1.0);
return ((q2_32603 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t63762 = (num(time_32597) * (3.2 + (2.2 * num(die2_32598)))); (t63762 + (num(die2_32598) * 9.0)); })), 2.0)));
}
// sheetOf 102734
Value f3818(Value tone3_32604, Value key7_32605, double w_32606, Value set7_32607) { Globals& G = *now_; if (missing(w_32606)) w_32606 = 32.0; if (missing(set7_32607)) set7_32607 = null; 
(void)(key7_32605 = ({ Value t63764 = key7_32605; add(t63764, ({ const Value t63763 = set7_32607; truthy(t63763) ? t63763 : TX(2); })); }));
Value s2_32608 = ({ const Value t63765 = G.kept7_3305; ({ const Value t63766[] = {key7_32605}; invoke(t63765, NM(176), SITE(39119), t63766, uint32_t(1)); }); });
if (!truthy(s2_32608)) {
{
if (less(get(G.kept7_3305, NM(177), SITE(39120)), Value(3.0), 1)) {
(void)({ const Value t63767 = G.kept7_3305; ({ const Value t63768[] = {get(({ const Value t63770 = ({ const Value t63769 = G.kept7_3305; invoke(t63769, NM(442), SITE(39121), nullptr, uint32_t(0)); }); invoke(t63770, NM(494), SITE(39122), nullptr, uint32_t(0)); }), NM(495), SITE(39123))}; invoke(t63767, NM(496), SITE(39124), t63768, uint32_t(1)); }); });
}
(void)(s2_32608 = ({ const Value t63771 = global(NM(5), SITE(39125)); ({ const Value t63772[] = {TX(18)}; invoke(t63771, NM(39), SITE(39126), t63772, uint32_t(1)); }); }));
(void)({ Value t63774 = s2_32608; ({ const double t63773 = (G.FANS_3286 * w_32606); set(t63774, NM(27), Value(t63773), SITE(39127)); t63773; }); });
(void)({ Value t63776 = s2_32608; ({ const double t63775 = ((G.FRAMES_3287 * 2.0) * w_32606); set(t63776, NM(40), Value(t63775), SITE(39128)); t63775; }); });
(void)f3816(({ const Value t63777 = s2_32608; ({ const Value t63778[] = {TX(19)}; invoke(t63777, NM(41), SITE(39129), t63778, uint32_t(1)); }); }), w_32606, tone3_32604, set7_32607);
(void)({ const Value t63779 = G.kept7_3305; ({ const Value t63780[] = {key7_32605, s2_32608}; invoke(t63779, NM(179), SITE(39130), t63780, uint32_t(2)); }); });
}
}
return s2_32608;
}
// way3 105061
Value f3889(double i_33050, double k_33051, Value X_33041) { 
Value a2_33052 = element(X_33041, i_33050); Value b_33053 = element(X_33041, k_33051);
if ((!truthy(a2_33052) || !truthy(b_33053))) {
return null;
}
double x_33054 = ({ Value t64509 = element(b_33053, 0.0); (num(t64509) - num(element(a2_33052, 0.0))); }); double z_33055 = ({ Value t64510 = element(b_33053, 2.0); (num(t64510) - num(element(a2_33052, 2.0))); }); double d_33056 = ({ const double t64511 = Jhypot(x_33054, z_33055); truthy(t64511) ? t64511 : 1.0; });
return listed({Value(((-z_33055) / d_33056)), Value((x_33054 / d_33056))});
}
// lit6 107632
Value f3993(Value q2_33764, Value tone3_33569) { Globals& G = *now_; 
return (truthy(({ const Value t66084 = ({ const Value t66080 = get(tone3_33569, NM(326), SITE(40734)); !truthy(t66080) ? t66080 : q2_33764; }); !truthy(t66084) ? t66084 : Value(({ Value t66083 = ({ const Value t66081[] = {q2_33764}; call(G.lum_3409, undefined, t66081, uint32_t(1)); }); less(t66083, Value(((2.4 * num(({ const Value t66082[] = {get(tone3_33569, NM(341), SITE(40735))}; call(G.lum_3409, undefined, t66082, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_33569, NM(341), SITE(40733)) : q2_33764);
}
// hold2 107824
Value f4031(Value f3_33967, Value lumps_33968, double near13_33969, double near24_33970) { Globals& G = *now_; 

Value all6_33974 = ({ Arr* t66201 = array(2); spread(t66201, ({ const Value t66202 = get(f3_33967, NM(183), SITE(40809)); ({ const Value t66203[] = {Value(function(w4036, "", 1, {}, 2))}; invoke(t66202, NM(16), SITE(40810), t66203, uint32_t(1)); }); })); spread(t66201, ({ const Value t66204 = lumps_33968; ({ const Value t66205[] = {Value(function(w4037, "", 1, {}, 2))}; invoke(t66204, NM(16), SITE(40811), t66205, uint32_t(1)); }); })); Value{t66201}; });



Value free4_33982 = ({ const Value t66206 = all6_33974; ({ const Value t66207[] = {Value(function(w4045, "", 1, {}, 2))}; invoke(t66206, NM(52), SITE(40812), t66207, uint32_t(1)); }); }); Value T4_33983 = construct(global(NM(396), SITE(40813)), nullptr, uint32_t(0));
for (Walk t66208(free4_33982); t66208.next();) { Value p_34010 = t66208.now();
(void)({ const Value t66209 = T4_33983; ({ const Value t66210[] = {p_34010, Value(array())}; invoke(t66209, NM(179), SITE(40814), t66210, uint32_t(2)); }); });
}
for (Walk t66211(free4_33982); t66211.next();) { Value p_34011 = t66211.now();
for (Walk t66212(all6_33974); t66212.next();) { Value q2_34012 = t66212.now();
if ((!equal(p_34011, q2_34012) && !truthy(({ const Value t66219 = ({ const Value t66213 = T4_33983; ({ const Value t66214[] = {q2_34012}; invoke(t66213, NM(57), SITE(40815), t66214, uint32_t(1)); }); }); !truthy(t66219) ? t66219 : ({ const Value t66217 = ({ const Value t66215 = T4_33983; ({ const Value t66216[] = {q2_34012}; invoke(t66215, NM(176), SITE(40816), t66216, uint32_t(1)); }); }); ({ const Value t66218[] = {Value(function(w4046, "", 1, {p_34011}, 2))}; invoke(t66217, NM(55), SITE(40817), t66218, uint32_t(1)); }); }); })))) {
{
double g_34014 = f4041(p_34011, q2_34012, near24_33970, near13_33969);
if ((g_34014 < 1000000000.0)) {
{
(void)({ const Value t66222 = ({ const Value t66220 = T4_33983; ({ const Value t66221[] = {p_34011}; invoke(t66220, NM(176), SITE(40818), t66221, uint32_t(1)); }); }); ({ const Value t66223[] = {listed({q2_34012, Value(g_34014)})}; invoke(t66222, NM(2), SITE(40819), t66223, uint32_t(1)); }); });
(void)({ Value t66225; t66225 = ({ const Value t66228 = ({ const Value t66226 = T4_33983; ({ const Value t66227[] = {q2_34012}; invoke(t66226, NM(176), SITE(40820), t66227, uint32_t(1)); }); }); if (t66228.none()) goto L66224; ({ const Value t66229[] = {listed({p_34011, Value(g_34014)})}; invoke(t66228, NM(2), SITE(40821), t66229, uint32_t(1)); }); }); L66224: t66225; });
}
}
}
}
}
}
for (Walk t66230(({ const Value t66231 = T4_33983; invoke(t66231, NM(1296), SITE(40822), nullptr, uint32_t(0)); })); t66230.next();) { Value l_34015 = t66230.now();
{
double g_34016 = num(add(({ const Value t66232 = global(NM(14), SITE(40823)); ({ Arr* t66233 = array(1); spread(t66233, ({ const Value t66234 = l_34015; ({ const Value t66235[] = {Value(function(w4047, "", 1, {}, 2))}; invoke(t66234, NM(16), SITE(40824), t66235, uint32_t(1)); }); })); const Value t66233r = invoke(t66232, NM(287), SITE(40825), t66233->a, uint32_t(t66233->n)); keep(t66233); t66233r; }); }), Value(0.8)));
for (Walk t66236(l_34015); t66236.next();) { Value e_34018 = t66236.now();
(void)({ const bool t66237 = less(element(e_34018, 1.0), Value(g_34016), 2); put(e_34018, Value(2.0), Value(t66237)); t66237; });
}
}
}

{ (void)f4048(free4_33982, T4_33983);
for (; ; ) {
{
Value best2_34023 = null;
for (Walk t66239(free4_33982); t66239.next();) { Value p2_34032 = t66239.now();
if (!truthy(get(p2_34032, NM(1215), SITE(40826)))) {
{
for (Walk t66240(({ const Value t66242 = T4_33983; ({ const Value t66243[] = {p2_34032}; invoke(t66242, NM(176), SITE(40827), t66243, uint32_t(1)); }); })); t66240.next();) { const Value t66241 = listOf(t66240.now()); Value q3_34033 = element(t66241, 0.0); Value g_34034 = element(t66241, 1.0);
if (truthy(get(q3_34033, NM(1215), SITE(40828)))) {
{
double k_34035 = ({ Value t66245 = add(g_34034, Value((f4044(p2_34032, q3_34033) * 0.002))); (num(t66245) - Jmin(0.05, (({ Value t66244 = element(get(q3_34033, NM(7), SITE(40829)), 2.0); (num(t66244) - num(element(get(q3_34033, NM(7), SITE(40830)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_34023) || less(Value(k_34035), element(best2_34023, 0.0), 0))) {
(void)(best2_34023 = listed({Value(k_34035), p2_34032, q3_34033}));
}
}
}
}
}
}
}
if (!truthy(best2_34023)) {
break;
}
const Value t66246 = listOf(best2_34023); Value p_34024 = element(t66246, 1.0); Value q2_34025 = element(t66246, 2.0); Value D9_34026 = (truthy(get(p_34024, NM(77), SITE(40833))) ? get(get(p_34024, NM(77), SITE(40831)), NM(862), SITE(40832)) : Value(0.0)); double y_34027 = (num(({ Value t66247 = element(get(p_34024, NM(7), SITE(40834)), 1.0); add(t66247, element(get(p_34024, NM(7), SITE(40835)), 3.0)); })) / 2.0); Value s2_34028 = get(q2_34025, NM(77), SITE(40836));
Value to_34029 = undefined;
if (!truthy(s2_34028)) {
(void)(to_34029 = Value(({ Value t66248 = get(get(q2_34025, NM(235), SITE(40837)), NM(96), SITE(40838)); (num(t66248) - (num(D9_34026) / 2.0)); })));
} else {
if (((equal(get(s2_34028, NM(56), SITE(40839)), TX(1857)) || equal(get(s2_34028, NM(56), SITE(40840)), TX(2417))) || ({ Value t66249 = element(get(p_34024, NM(7), SITE(40841)), 1.0); less(t66249, Value((num(element(get(q2_34025, NM(7), SITE(40842)), 3.0)) - near13_33969)), 1); }))) {
(void)(to_34029 = ({ Value t66250 = get(s2_34028, NM(96), SITE(40843)); add(t66250, Value(((num(get(s2_34028, NM(862), SITE(40844))) - num(D9_34026)) / 2.0))); }));
} else {
{
Value face4_34036 = ({ const Value t66251[] = {s2_34028, ({ const Value t66252[] = {Value(y_34027), element(get(q2_34025, NM(7), SITE(40845)), 1.0), element(get(q2_34025, NM(7), SITE(40846)), 3.0)}; call(G.clamp4_222, undefined, t66252, uint32_t(3)); })}; call(G.lean2_3419, undefined, t66251, uint32_t(2)); });
(void)(to_34029 = (truthy(({ const Value t66256 = D9_34026; !truthy(t66256) ? t66256 : Value(({ Value t66255 = ({ const Value t66253[] = {element(get(p_34024, NM(7), SITE(40847)), 0.0), element(get(p_34024, NM(7), SITE(40848)), 2.0), get(s2_34028, NM(222), SITE(40849)), get(s2_34028, NM(223), SITE(40850))}; call(G.cross3_3413, undefined, t66253, uint32_t(4)); }); less(t66255, Value((0.5 * ({ Value t66254 = element(get(p_34024, NM(7), SITE(40851)), 2.0); (num(t66254) - num(element(get(p_34024, NM(7), SITE(40852)), 0.0))); }))), 0); })); })) ? add(face4_34036, Value(0.07)) : Value((num(face4_34036) - (truthy(D9_34026) ? (num(D9_34026) - 0.02) : 0.1)))));
}
}
}
double by3_34030 = ({ Value t66257 = to_34029; (num(t66257) - num(f4039(p_34024))); }); Value group6_34031 = ({ const Value t66258[] = {listed({p_34024})}; construct(global(NM(454), SITE(40853)), t66258, uint32_t(1)); });
for (Walk t66259(group6_34031); t66259.next();) { Value e_34037 = t66259.now();
for (Walk t66260(({ const Value t66262 = T4_33983; ({ const Value t66263[] = {e_34037}; invoke(t66262, NM(176), SITE(40854), t66263, uint32_t(1)); }); })); t66260.next();) { const Value t66261 = listOf(t66260.now()); Value o_34038 = element(t66261, 0.0);
if ((!truthy(get(o_34038, NM(1215), SITE(40855))) && (f4044(e_34037, o_34038) < 0.7))) {
(void)({ const Value t66264 = group6_34031; ({ const Value t66265[] = {o_34038}; invoke(t66264, NM(232), SITE(40856), t66265, uint32_t(1)); }); });
}
}
}
for (Walk t66266(group6_34031); t66266.next();) { Value e_34039 = t66266.now();
{
(void)({ const bool t66267 = true; set(e_34039, NM(1215), Value(t66267), SITE(40857)); t66267; });
if (truthy(get(e_34039, NM(77), SITE(40858)))) {
{
(void)({ const Value t66268 = get(e_34039, NM(77), SITE(40859)); const Value t66270 = get(t66268, NM(96), SITE(40860)); const Value t66271 = add(t66270, Value(by3_34030)); set(t66268, NM(96), t66271, SITE(40861)); t66271; });
}
} else {
{
(void)({ const Value t66272 = get(e_34039, NM(235), SITE(40862)); const Value t66274 = get(t66272, NM(96), SITE(40863)); const Value t66275 = add(t66274, Value(by3_34030)); set(t66272, NM(96), t66275, SITE(40864)); t66275; });
for (Walk t66276(get(get(e_34039, NM(235), SITE(40865)), NM(183), SITE(40866))); t66276.next();) { Value l_34040 = t66276.now();
(void)({ const Value t66277 = l_34040; const Value t66278 = Value(4.0); const Value t66279 = element(t66277, t66278); const Value t66280 = add(t66279, Value(by3_34030)); put(t66277, t66278, t66280); t66280; });
}
}
}
}
}
(void)f4048(free4_33982, T4_33983);
}
} }
for (Walk t66281(free4_33982); t66281.next();) { Value p_34041 = t66281.now();
if (truthy(({ const Value t66283 = ({ const bool t66282 = !truthy(get(p_34041, NM(1215), SITE(40867))); !t66282 ? Value(t66282) : get(p_34041, NM(77), SITE(40868)); }); !truthy(t66283) ? t66283 : Value(less(get(get(p_34041, NM(77), SITE(40869)), NM(224), SITE(40870)), Value(4.0), 1)); }))) {
(void)({ const bool t66284 = true; set(get(p_34041, NM(77), SITE(40871)), NM(1726), Value(t66284), SITE(40872)); t66284; });
}
}
for (Walk t66285(all6_33974); t66285.next();) { Value p_34042 = t66285.now();
if (truthy(get(p_34042, NM(235), SITE(40873)))) {
{
for (Walk t66286(all6_33974); t66286.next();) { Value q2_34043 = t66286.now();
if (truthy(({ const Value t66289 = ({ const Value t66288 = get(q2_34043, NM(77), SITE(40874)); !truthy(t66288) ? t66288 : Value(less(({ const Value t66287[] = {get(p_34042, NM(7), SITE(40875)), get(q2_34043, NM(7), SITE(40876))}; call(G.apartX_3436, undefined, t66287, uint32_t(2)); }), Value(near13_33969), 0)); }); !truthy(t66289) ? t66289 : Value((f4044(p_34042, q2_34043) < 1.0)); }))) {
for (Walk t66290(get(get(p_34042, NM(235), SITE(40877)), NM(183), SITE(40878))); t66290.next();) { Value l_34044 = t66290.now();
for (Walk t66291(listed({get(get(q2_34043, NM(77), SITE(40879)), NM(221), SITE(40880)), ({ Value t66293; t66293 = ({ const Value t66294 = get(get(q2_34043, NM(77), SITE(40881)), NM(249), SITE(40882)); if (t66294.none()) goto L66292; get(t66294, NM(221), SITE(40883)); }); L66292: t66293; })})); t66291.next();) { Value e_34045 = t66291.now();
{
if (!truthy(e_34045)) {
continue;
}
Value g_34046 = ({ const bool t66297 = equal(element(l_34044, 5.0), null); !t66297 ? Value(t66297) : ({ const Value t66295[] = {e_34045, Value((num(({ Value t66296 = element(l_34044, 1.0); add(t66296, element(l_34044, 3.0)); })) / 2.0))}; call(G.span5_3406, undefined, t66295, uint32_t(2)); }); });
if (truthy(g_34046)) {
{
if ((({ Value t66298 = element(l_34044, 0.0); less(t66298, element(g_34046, 1.0), 3); }) && (({ Value t66299 = element(l_34044, 0.0); (num(t66299) - num(element(g_34046, 1.0))); }) < near13_33969))) {
(void)({ const double t66300 = (num(element(g_34046, 1.0)) - 0.03); put(l_34044, Value(0.0), Value(t66300)); t66300; });
} else {
if ((({ Value t66301 = element(l_34044, 2.0); less(t66301, element(g_34046, 0.0), 2); }) && (({ Value t66302 = element(g_34046, 0.0); (num(t66302) - num(element(l_34044, 2.0))); }) < near13_33969))) {
(void)({ const Value t66303 = add(element(g_34046, 0.0), Value(0.03)); put(l_34044, Value(2.0), t66303); t66303; });
}
}
}
}
Value h4_34047 = ({ const Value t66304[] = {e_34045, ({ const Value t66305[] = {Value((num(({ Value t66306 = element(l_34044, 0.0); add(t66306, element(l_34044, 2.0)); })) / 2.0)), add(element(get(q2_34043, NM(7), SITE(40884)), 0.0), Value(0.02)), Value((num(element(get(q2_34043, NM(7), SITE(40885)), 2.0)) - 0.02))}; call(G.clamp4_222, undefined, t66305, uint32_t(3)); })}; call(G.span22_3407, undefined, t66304, uint32_t(2)); });
if (truthy(h4_34047)) {
{
if ((({ Value t66307 = element(l_34044, 1.0); less(t66307, element(h4_34047, 1.0), 3); }) && (({ Value t66308 = element(l_34044, 1.0); (num(t66308) - num(element(h4_34047, 1.0))); }) < near13_33969))) {
(void)({ const double t66309 = (num(element(h4_34047, 1.0)) - 0.05); put(l_34044, Value(1.0), Value(t66309)); t66309; });
} else {
if ((({ Value t66310 = element(l_34044, 3.0); less(t66310, element(h4_34047, 0.0), 2); }) && (({ Value t66311 = element(h4_34047, 0.0); (num(t66311) - num(element(l_34044, 3.0))); }) < near13_33969))) {
(void)({ const Value t66312 = add(element(h4_34047, 0.0), Value(0.05)); put(l_34044, Value(3.0), t66312); t66312; });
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
(void)({ const Value t66317 = ({ const Value t66313 = global(NM(14), SITE(40886)); ({ Arr* t66314 = array(2); t66314->push(Value(0.0)); spread(t66314, ({ const Value t66315 = get(f3_33967, NM(183), SITE(40887)); ({ const Value t66316[] = {Value(function(w4050, "", 1, {}, 2))}; invoke(t66315, NM(16), SITE(40888), t66316, uint32_t(1)); }); })); const Value t66314r = invoke(t66313, NM(287), SITE(40889), t66314->a, uint32_t(t66314->n)); keep(t66314); t66314r; }); }); set(f3_33967, NM(1716), t66317, SITE(40890)); t66317; });
(void)({ const Value t66322 = ({ const Value t66318 = global(NM(14), SITE(40891)); ({ Arr* t66319 = array(2); t66319->push(Value(0.0)); spread(t66319, ({ const Value t66320 = get(f3_33967, NM(183), SITE(40892)); ({ const Value t66321[] = {Value(function(w4051, "", 1, {}, 2))}; invoke(t66320, NM(16), SITE(40893), t66321, uint32_t(1)); }); })); const Value t66319r = invoke(t66318, NM(288), SITE(40894), t66319->a, uint32_t(t66319->n)); keep(t66319); t66319r; }); }); set(f3_33967, NM(1717), t66322, SITE(40895)); t66322; });
return undefined;
}
// of3 108099
Value f4069(Value s2_34174) { 
Value u_34175 = s2_34174;
while (truthy(get(u_34175, NM(1290), SITE(41145)))) {
(void)(u_34175 = get(u_34175, NM(1290), SITE(41146)));
}
return get(u_34175, NM(1730), SITE(41147));
}
// Y 109073
double f4146(Value y_34681, Value d_34682, Value V3_34661) { 
return ({ double t67473 = ({ Value t67471 = get(V3_34661, NM(8), SITE(41833)); (num(t67471) - ({ Value t67470 = get(V3_34661, NM(645), SITE(41834)); (num(t67470) * (1.0 - f4145(d_34682))); })); }); (t67473 - ({ double t67472 = (num(y_34681) * num(get(V3_34661, NM(235), SITE(41835)))); (t67472 * f4145(d_34682)); })); });
}
// sky 109366
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value w_34741 = c.fn->held_()[0]; const Value a0_34746 = c.fn->held_()[1];  Value t_34752 = c[0]; 
return ({ const Value t67646[] = {({ const Value t67647 = w_34741; ({ const Value t67648[] = {t_34752}; invoke(t67647, NM(321), SITE(41966), t67648, uint32_t(1)); }); }), Value((num(a0_34746) - (M_PI / 2.0)))}; call(G.swing_1679, undefined, t67646, uint32_t(2)); });
}
// lights2 109724
Value f4206(Value A3_35060, Value st4_35061) { Globals& G = *now_; 
Value q2_35062 = get(st4_35061, NM(92), SITE(42203)); Value w_35063 = get(A3_35060, NM(4), SITE(42204)); Value m3_35064 = get(w_35063, NM(92), SITE(42205));
if ((!truthy(q2_35062) || !truthy(m3_35064))) {
return undefined;
}
double X_35065 = (num(({ Value t68231 = get(m3_35064, NM(77), SITE(42206)); add(t68231, Value(G.TREE2_3511)); })) - 0.16); Value amber_35068 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_35069 = ({ const Value t68232 = get(q2_35062, NM(261), SITE(42207)); truthy(t68232) ? t68232 : Value(0.0); }); bool foul_35070 = less(get(q2_35062, NM(1754), SITE(42208)), Value(0.0), 1);
Value mine5_35071 = ({ const Value t68233[] = {get(q2_35062, NM(1755), SITE(42209)), get(q2_35062, NM(1756), SITE(42210)), get(q2_35062, NM(1754), SITE(42211))}; call(G.beams2_3452, undefined, t68233, uint32_t(3)); }); Value theirs_35072 = ({ const Value t68235 = get(q2_35062, NM(1757), SITE(42212)); !truthy(t68235) ? t68235 : ({ const Value t68234[] = {get(get(q2_35062, NM(1757), SITE(42213)), NM(1755), SITE(42214)), get(q2_35062, NM(1756), SITE(42215))}; call(G.beams2_3452, undefined, t68234, uint32_t(2)); }); }); Value E2_35073 = (truthy(get(q2_35062, NM(1757), SITE(42216))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_35074 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t68236(listed({listed({Value(0.145), mine5_35071}), listed({Value((-0.145)), theirs_35072})})); t68236.next();) { const Value t68237 = listOf(t68236.now()); Value e_35081 = element(t68237, 0.0); Value l_35082 = element(t68237, 1.0);
if (truthy(l_35082)) {
{
if (truthy(get(l_35082, NM(1737), SITE(42217)))) {
(void)f4208(e_35081, 0.0, pale2_35074, A3_35060, X_35065);
}
if (truthy(get(l_35082, NM(1493), SITE(42218)))) {
(void)f4208(e_35081, 1.0, pale2_35074, A3_35060, X_35065);
}
}
}
}
{ double i_35083 = 1.0;
for (; (i_35083 < 4.0); (i_35083 = (i_35083 + 1.0))) {
if ((truthy(get(q2_35062, NM(1738), SITE(42219))) ? equal(n3_35069, Value(3.0)) : equal(n3_35069, Value(i_35083)))) {
for (Walk t68239(E2_35073); t68239.next();) { Value e_35084 = t68239.now();
(void)f4208(e_35084, (i_35083 + 1.0), amber_35068, A3_35060, X_35065);
}
}
} }
if (less(n3_35069, Value(4.0), 3)) {
{
if (truthy(theirs_35072)) {
(void)f4208(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35060, X_35065);
}
if (!foul_35070) {
(void)f4208(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35060, X_35065);
}
}
}
if (truthy(get(mine5_35071, NM(479), SITE(42220)))) {
(void)f4208(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_35060, X_35065);
}
return undefined;
}
Value w4206(const Call& c) { (void)c;  return Value(f4206(c[0], c[1])); }
// function 110323
Value w4291(const Call& c) { (void)c;   const double M7_35591 = num(c.fn->held_()[0]); const Value seed2_35590 = c.fn->held_()[1]; const double X_35585 = num(c.fn->held_()[2]); const double wide4_35588 = num(c.fn->held_()[3]); const double z_35586 = num(c.fn->held_()[4]); const double deep4_35592 = num(c.fn->held_()[5]); const Value side7_35587 = c.fn->held_()[6]; const Value c0_35594 = c.fn->held_()[7]; const double H6_35589 = num(c.fn->held_()[8]); const Value sc_35568 = c.fn->held_()[9]; const Value out10_35572 = c.fn->held_()[10];  const Value t69115 = listOf(c[0]); Value u_35597 = element(t69115, 0.0); Value k_35598 = element(t69115, 1.0); Value e_35599 = c[1]; 
return ({ const Value t69116 = global(NM(154), SITE(42829)); ({ const Value t69117[] = {made(SHAPE(11), {Value(M7_35591)}), Value(function(w4292, "", 2, {Value(M7_35591), k_35598, seed2_35590, Value(X_35585), Value(wide4_35588), Value(z_35586), Value(deep4_35592), side7_35587, c0_35594, u_35597, Value(H6_35589), e_35599, sc_35568, out10_35572}, 2))}; invoke(t69116, NM(100), SITE(42830), t69117, uint32_t(2)); }); });
}
// front 112743
Value w4320(const Call& c) { (void)c;   const Value front6_35731 = c.fn->held_()[0]; const Value base10_35720 = c.fn->held_()[1]; const double N8_35724 = num(c.fn->held_()[2]);  Value y_35753 = c[0]; 
return f4313(front6_35731, y_35753, base10_35720, N8_35724);
}
// at14 131215
Value f4627(double u_37458, double v_37459, double S37_37455, double C5_37456) { 
return glue({({ const Value t72445 = Value(((30.0 + (S37_37455 * u_37458)) + (C5_37456 * v_37459))); ({ const Value t72446[] = {Value(1.0)}; invoke(t72445, NM(174), SITE(44490), t72446, uint32_t(1)); }); }), TX(1), ({ const Value t72447 = Value((((-13.0) + (C5_37456 * u_37458)) - (S37_37455 * v_37459))); ({ const Value t72448[] = {Value(1.0)}; invoke(t72447, NM(174), SITE(44491), t72448, uint32_t(1)); }); })});
}
// lens3 132972
Value w4661(const Call& c) { Globals& G = *now_; (void)c;     const Value t72611 = c[0]; needObject(t72611); Value yaw_37610 = get(t72611, NM(602), SITE(44618)); Value pitch_37611 = get(t72611, NM(169), SITE(44619)); Value t72612 = get(t72611, NM(544), SITE(44620)); if (t72612.undef()) t72612 = Value(0.0); Value roll4_37612 = t72612; Value F6_37613 = get(t72611, NM(283), SITE(44621)); Value asp_37614 = get(t72611, NM(1823), SITE(44622)); Value t72613 = get(t72611, NM(1057), SITE(44623)); if (t72613.undef()) t72613 = Value(0.0); Value cy_37615 = t72613; Value t72614 = get(t72611, NM(197), SITE(44624)); if (t72614.undef()) t72614 = Value(0.35); Value near13_37616 = t72614; Value t72615 = get(t72611, NM(337), SITE(44625)); if (t72615.undef()) t72615 = Value(60000.0); Value far7_37617 = t72615; 
double cy__37618 = std::cos(num(yaw_37610)); double sy_37619 = std::sin(num(yaw_37610)); double cp_37620 = std::cos(num(pitch_37611)); double sp_37621 = std::sin(num(pitch_37611)); double cr_37622 = std::cos(num(roll4_37612)); double sr_37623 = std::sin(num(roll4_37612));
Box* X_37624 = box(listed({Value(cy__37618), Value(0.0), Value(sy_37619)})); Value f3_37625 = listed({Value((sy_37619 * cp_37620)), Value(sp_37621), Value(((-cy__37618) * cp_37620))}); Box* Y_37626 = box(listed({Value(((-sy_37619) * sp_37621)), Value(cp_37620), Value((cy__37618 * sp_37621))}));
Value X12_37627 = ({ const Value t72616 = X_37624->v; ({ const Value t72617[] = {Value(function(w4662, "", 2, {Value(cr_37622), Value(reinterpret_cast<uint64_t>(Y_37626), 0), Value(sr_37623)}, 2))}; invoke(t72616, NM(16), SITE(44626), t72617, uint32_t(1)); }); }); Value Y12_37628 = ({ const Value t72618 = Y_37626->v; ({ const Value t72619[] = {Value(function(w4663, "", 2, {Value(cr_37622), Value(reinterpret_cast<uint64_t>(X_37624), 0), Value(sr_37623)}, 2))}; invoke(t72618, NM(16), SITE(44627), t72619, uint32_t(1)); }); });
(void)(X_37624->v = X12_37627);
(void)(Y_37626->v = Y12_37628);
Value m3_37629 = call(G.M42_4054, undefined, nullptr, uint32_t(0)); double a2_37630 = ({ Value t72620 = add(far7_37617, near13_37616); (num(t72620) / (num(far7_37617) - num(near13_37616))); }); double b_37631 = ({ double t72621 = (((-2.0) * num(far7_37617)) * num(near13_37616)); (t72621 / (num(far7_37617) - num(near13_37616))); });
{ double i_37636 = 0.0;
for (; (i_37636 < 3.0); (i_37636 = (i_37636 + 1.0))) {
{
(void)({ double t72625 = (i_37636 * 4.0); ({ const double t72624 = (num(({ Value t72623 = X_37624->v; element(t72623, i_37636); })) * num(F6_37613)); put(m3_37629, Value(t72625), Value(t72624)); t72624; }); });
(void)({ double t72629 = ((i_37636 * 4.0) + 1.0); ({ const double t72628 = ({ double t72627 = ((num(({ Value t72626 = Y_37626->v; element(t72626, i_37636); })) * num(F6_37613)) * num(asp_37614)); (t72627 + (num(cy_37615) * num(element(f3_37625, i_37636)))); }); put(m3_37629, Value(t72629), Value(t72628)); t72628; }); });
(void)({ double t72631 = ((i_37636 * 4.0) + 2.0); ({ const double t72630 = (num(element(f3_37625, i_37636)) * a2_37630); put(m3_37629, Value(t72631), Value(t72630)); t72630; }); });
(void)({ double t72633 = ((i_37636 * 4.0) + 3.0); ({ const Value t72632 = element(f3_37625, i_37636); put(m3_37629, Value(t72633), t72632); t72632; }); });
}
} }
(void)({ const double t72634 = b_37631; put(m3_37629, Value(14.0), Value(t72634)); t72634; });
(void)({ const double t72637 = ({ const double t72636 = ({ const double t72635 = 0.0; put(m3_37629, Value(15.0), Value(t72635)); t72635; }); put(m3_37629, Value(13.0), Value(t72636)); t72636; }); put(m3_37629, Value(12.0), Value(t72637)); t72637; });
return m3_37629;
}
// function 140822
Value w4722(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38120 = c.fn->held_()[0]; const Value s2_38123 = c.fn->held_()[1]; const double y02_38125 = num(c.fn->held_()[2]);  const Value t73733 = listOf(c[0]); Value X_38139 = element(t73733, 0.0); Value Y_38140 = element(t73733, 1.0); Value i_38141 = c[1]; 
return listed({Value(({ double t73737 = ({ double t73734 = (num(X_38139) * 0.98); (t73734 + (num(mid5_38120) * 0.02)); }); (t73737 + ((num(({ const Value t73735[] = {Value(({ double t73736 = (num(i_38141) * 3.0); (t73736 + (num(element(s2_38123, 4.0)) * 40.0)); }))}; call(G.rand_4288, undefined, t73735, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t73738[] = {Value(y02_38125), Y_38140, Value((0.45 + (0.22 * num(({ const Value t73739[] = {Value(({ double t73740 = (num(i_38141) * 5.0); (t73740 + (num(element(s2_38123, 3.0)) * 30.0)); }))}; call(G.rand_4288, undefined, t73739, uint32_t(1)); })))))}; call(G.mix14_4283, undefined, t73738, uint32_t(3)); })});
}
// function 151443
Value w4834(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38734 = c.fn->held_()[0]; const Value s2_38733 = c.fn->held_()[1];  Value k2_38741 = c[0]; 
return ({ const bool t74872 = ({ Value t74871 = get(element(G.KITS_92, k2_38741), NM(6), SITE(46296)); equal(t74871, get(c2_38734, NM(110), SITE(46297))); }); !t74872 ? Value(t74872) : element(f4861(s2_38733), k2_38741); });
}
// function 151309
Value w4906(const Call& c) { (void)c;   const Value c2_38936 = c.fn->held_()[0];  Value x_38938 = c[0]; 
return Value(!truthy(({ const Value t75452 = get(get(c2_38936, NM(449), SITE(46842)), NM(860), SITE(46843)); ({ const Value t75453[] = {get(x_38938, NM(49), SITE(46844))}; invoke(t75452, NM(277), SITE(46845), t75453, uint32_t(1)); }); })));
}
// prize 152929
Value f4982(Value s2_39169, Value v_39170, Value what_39171, Value bonus_39172) { Globals& G = *now_; if (missing(what_39171)) what_39171 = TX(3021); if (missing(bonus_39172)) bonus_39172 = Value(true); 
(void)(v_39170 = Value(Jround(({ double t75959 = ({ Value t75954 = v_39170; (num(t75954) * num((truthy(bonus_39172) ? ({ Value t75953 = G.LEVELPAY_4654; element(t75953, get(s2_39169, NM(422), SITE(47344))); }) : Value(1.0)))); }); (t75959 * (truthy(({ const bool t75958 = equal(what_39171, TX(3021)); !t75958 ? Value(t75958) : ({ Value t75956; t75956 = ({ const Value t75957 = get(s2_39169, NM(2035), SITE(47345)); if (t75957.none()) goto L75955; get(t75957, NM(1919), SITE(47346)); }); L75955: t75956; }); })) ? G.CLUTCHPAY_4657 : 1.0)); }))));
if (truthy(({ const Value t75963 = ({ Value t75961; t75961 = ({ const Value t75962 = get(s2_39169, NM(2035), SITE(47347)); if (t75962.none()) goto L75960; get(t75962, NM(60), SITE(47348)); }); L75960: t75961; }); !truthy(t75963) ? t75963 : Value(equal(what_39171, TX(3021))); }))) {
(void)(v_39170 = Value(Jround(({ Value t75964 = v_39170; (num(t75964) * num(get(get(s2_39169, NM(2035), SITE(47349)), NM(60), SITE(47350)))); }))));
}
(void)f4981(s2_39169, v_39170, what_39171);
if (truthy(({ const Value t75968 = ({ const Value t75965 = get(s2_39169, NM(1960), SITE(47351)); !truthy(t75965) ? t75965 : Value(less(v_39170, Value(0.0), 1)); }); !truthy(t75968) ? t75968 : ({ const Value t75966 = listed({TX(3021), TX(3022)}); ({ const Value t75967[] = {what_39171}; invoke(t75966, NM(277), SITE(47352), t75967, uint32_t(1)); }); }); }))) {
{
double q2_39173 = ({ Value t75969 = get(get(s2_39169, NM(1960), SITE(47353)), NM(12), SITE(47354)); Jmin(num(t75969), Jround((num(v_39170) * 0.3))); });
(void)({ const Value t75970 = get(s2_39169, NM(1960), SITE(47355)); const Value t75972 = get(t75970, NM(12), SITE(47356)); const double t75973 = (num(t75972) - q2_39173); set(t75970, NM(12), Value(t75973), SITE(47357)); t75973; });
(void)f4981(s2_39169, Value((-q2_39173)), TX(3023));
if (less(get(get(s2_39169, NM(1960), SITE(47358)), NM(12), SITE(47359)), Value(0.0), 2)) {
{
(void)({ const Value t75974 = null; set(s2_39169, NM(1960), t75974, SITE(47360)); t75974; });
(void)({ const Value t75975[] = {s2_39169, TX(3024)}; call(G.note_4681, undefined, t75975, uint32_t(2)); });
}
}
}
}
return v_39170;
}
// pace4 153004
double f4986(Value car3_39187, Value dist_39188, Value extra2_39189) { Globals& G = *now_; if (missing(dist_39188)) dist_39188 = Value(2.0); if (missing(extra2_39189)) extra2_39189 = Value(object()); 
Value t_39190 = ({ Value t76050 = G.T3_4620; element(t76050, get(car3_39187, NM(110), SITE(47424))); });
if (!truthy(t_39190)) {
return 0.0;
}
Value c2_39191 = ({ Value t76051 = G.CARS4_4615; element(t76051, get(car3_39187, NM(110), SITE(47425))); }); Value own8_39192 = ({ Value t76056 = G.TYRES2_4634; element(t76056, ({ const Value t76055 = ({ Value t76053; t76053 = ({ const Value t76054 = c2_39191; if (t76054.none()) goto L76052; get(t76054, NM(94), SITE(47426)); }); L76052: t76053; }); truthy(t76055) ? t76055 : TX(3027); })); }); Value ty_39193 = ({ Value t76065 = G.TYRES2_4634; element(t76065, ({ const Value t76064 = ({ const Value t76063 = ({ Value t76058; t76058 = ({ const Value t76059 = get(car3_39187, NM(1696), SITE(47427)); if (t76059.none()) goto L76057; get(t76059, NM(56), SITE(47428)); }); L76057: t76058; }); truthy(t76063) ? t76063 : ({ Value t76061; t76061 = ({ const Value t76062 = c2_39191; if (t76062.none()) goto L76060; get(t76062, NM(94), SITE(47429)); }); L76060: t76061; }); }); truthy(t76064) ? t76064 : TX(3027); })); }); Value left_39194 = ({ const Value t76069 = ({ Value t76067; t76067 = ({ const Value t76068 = get(car3_39187, NM(1696), SITE(47430)); if (t76068.none()) goto L76066; get(t76068, NM(12), SITE(47431)); }); L76066: t76067; }); !t76069.none() ? t76069 : Value(100.0); });
double k_39195 = ({ Value t76070 = get(ty_39193, NM(2052), SITE(47432)); (num(t76070) / num(get(own8_39192, NM(2052), SITE(47433)))); });
(void)(k_39195 = ({ double t76073 = k_39195; (t76073 * ({ double t76072 = (1.0 + (0.02 * (1.0 - (num(({ const Value t76071 = get(car3_39187, NM(1840), SITE(47434)); !t76071.none() ? t76071 : Value(100.0); })) / 100.0)))); (t76072 + (less(left_39194, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t76074(({ const Value t76075 = get(car3_39187, NM(1912), SITE(47435)); truthy(t76075) ? t76075 : Value(array()); })); t76074.next();) { Value x_39198 = t76074.now();
(void)(k_39195 = ({ double t76079 = k_39195; (t76079 * ({ Value t76078 = get(({ Value t76076 = G.FAULTS_4637; element(t76076, get(x_39198, NM(181), SITE(47436))); }), NM(480), SITE(47437)); Jpow(num(t76078), num(({ const Value t76077 = get(x_39198, NM(236), SITE(47438)); !t76077.none() ? t76077 : Value(1.0); }))); })); }));
}
(void)(k_39195 = ({ double t76082 = k_39195; (t76082 * (1.0 - ({ double t76081 = G.TRIM2_4739; (t76081 * num(({ const Value t76080 = get(car3_39187, NM(1056), SITE(47439)); truthy(t76080) ? t76080 : Value(0.0); }))); }))); }));
Value nos_39196 = ({ const Value t76087 = ({ const Value t76086 = get(extra2_39189, NM(2051), SITE(47440)); !t76086.none() ? t76086 : ({ Value t76084; t76084 = ({ const Value t76085 = get(car3_39187, NM(179), SITE(47441)); if (t76085.none()) goto L76083; get(t76085, NM(2051), SITE(47442)); }); L76083: t76084; }); }); !t76087.none() ? t76087 : Value(0.0); }); Value boost_39197 = ({ const Value t76092 = ({ const Value t76091 = get(extra2_39189, NM(1914), SITE(47443)); !t76091.none() ? t76091 : ({ Value t76089; t76089 = ({ const Value t76090 = get(car3_39187, NM(179), SITE(47444)); if (t76090.none()) goto L76088; get(t76090, NM(1914), SITE(47445)); }); L76088: t76089; }); }); !t76092.none() ? t76092 : Value(1.0); });
(void)(k_39195 = ({ double t76093 = k_39195; (t76093 * Jpow((1.0 + (0.62 * num(nos_39196))), ((-1.0) / 3.0))); }));
if (!equal(get(t_39190, NM(2021), SITE(47446)), TX(3028))) {
(void)(k_39195 = (k_39195 * Jpow(num(boost_39197), (-0.13))));
}
if (truthy(({ const Value t76095 = ({ const Value t76094 = get(car3_39187, NM(1922), SITE(47447)); !truthy(t76094) ? t76094 : Value(!equal(get(car3_39187, NM(1922), SITE(47448)), Value(1.0))); }); !truthy(t76095) ? t76095 : c2_39191; }))) {
(void)(k_39195 = ({ double t76098 = k_39195; (t76098 * (1.0 + ({ Value t76097 = (({ Value t76096 = get(car3_39187, NM(1922), SITE(47451)); equal(t76096, get(c2_39191, NM(1922), SITE(47452))); }) ? Value((-num(get(c2_39191, NM(627), SITE(47449))))) : add(get(c2_39191, NM(627), SITE(47450)), Value(0.06))); (num(t76097) / num(element(get(t_39190, NM(1861), SITE(47453)), 2.0))); }))); }));
}
(void)(k_39195 = ({ double t76104 = k_39195; (t76104 * ({ Value t76103 = ({ const Value t76099[] = {car3_39187}; call(G.mixPace_4699, undefined, t76099, uint32_t(1)); }); (num(t76103) * (truthy(({ Value t76101; t76101 = ({ const Value t76102 = get(car3_39187, NM(531), SITE(47454)); if (t76102.none()) goto L76100; get(t76102, NM(299), SITE(47455)); }); L76100: t76101; })) ? 0.994 : 1.0)); })); }));
return ({ Value t76105 = element(get(t_39190, NM(1861), SITE(47456)), dist_39188); (num(t76105) * k_39195); });
}
// age 153185
Value f5002(Value s2_39266, Value car3_39267, double k_39268) { Globals& G = *now_; 
if (truthy(({ const Value t76230 = get(car3_39267, NM(1952), SITE(47545)); truthy(t76230) ? t76230 : Value(!truthy(({ Value t76229 = G.CARS4_4615; element(t76229, get(car3_39267, NM(110), SITE(47546))); }))); }))) {
return undefined;
}
for (Walk t76231(get(car3_39267, NM(1912), SITE(47547))); t76231.next();) { Value x_39269 = t76231.now();
if (!looseEqual(get(x_39269, NM(236), SITE(47548)), null)) {
(void)({ const double t76233 = Jmin(1.0, num(({ const Value t76232[] = {add(get(x_39269, NM(236), SITE(47549)), Value((0.035 * k_39268)))}; call(G.r3_4602, undefined, t76232, uint32_t(1)); }))); set(x_39269, NM(236), Value(t76233), SITE(47550)); t76233; });
}
}
if (truthy(({ const bool t76235 = less(lengthOf(get(car3_39267, NM(1912), SITE(47551)), SITE(47552)), Value(3.0), 0); !t76235 ? Value(t76235) : ({ const Value t76234[] = {s2_39266, Value((0.035 * k_39268))}; call(G.hit_4611, undefined, t76234, uint32_t(2)); }); }))) {
{
Value f3_39270 = ({ const Value t76236[] = {s2_39266, ({ const Value t76238 = ({ const Value t76237[] = {get(car3_39267, NM(110), SITE(47553))}; call(G.canHave_4642, undefined, t76237, uint32_t(1)); }); ({ const Value t76239[] = {Value(function(w5003, "", 1, {car3_39267}, 2))}; invoke(t76238, NM(52), SITE(47554), t76239, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76236, uint32_t(2)); });
if (truthy(f3_39270)) {
(void)({ const Value t76240 = get(car3_39267, NM(1912), SITE(47555)); ({ const Value t76241[] = {made(SHAPE(761), {f3_39270, Value(false), Value(0.1)})}; invoke(t76240, NM(2), SITE(47556), t76241, uint32_t(1)); }); });
}
}
}
return undefined;
}
// run7 154558
Value w5075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39510 = c[0]; Value name_39511 = c[1]; Value x_39512 = restArgs(c, 2); 
if (!truthy(element(G.A2_4795, name_39511))) {
(void)({ const Value t77056[] = {add(TX(3220), name_39511)}; call(G.stop_4790, undefined, t77056, uint32_t(1)); });
}
(void)({ const Value t77057 = Value(array()); set(s2_39510, NM(2047), t77057, SITE(48282)); t77057; });
(void)eraseName(s2_39510, NM(1034));
(void)({ const Value t77058 = G.A2_4795; const Value t77059 = element(t77058, name_39511); ({ Arr* t77060 = array(2); t77060->push(s2_39510); spread(t77060, x_39512); const Value t77060r = call(t77059, t77058, t77060->a, uint32_t(t77060->n)); keep(t77060); t77060r; }); });
return s2_39510;
}
// function 154799
Value w5105(const Call& c) { Globals& G = *now_; (void)c;   const Value e_39597 = c.fn->held_()[0];  Value x_39603 = c[0]; Value y_39604 = c[1]; 
return Value(({ Value t77508 = ({ const Value t77506[] = {element(get(e_39597, NM(2101), SITE(48713)), x_39603)}; call(G.isRival_4722, undefined, t77506, uint32_t(1)); }); (num(t77508) - num(({ const Value t77507[] = {element(get(e_39597, NM(2101), SITE(48714)), y_39604)}; call(G.isRival_4722, undefined, t77507, uint32_t(1)); }))); }));
}
// function 155617
Value w5197(const Call& c) { (void)c;     Value x_39929 = c[0]; 
return element(x_39929, 1.0);
}
// function 155887
Value w5218(const Call& c) { (void)c;     Value l_39966 = c[0]; 
return get(l_39966, NM(930), SITE(50398));
}
// function 156619
Value w5247(const Call& c) { (void)c;     Value p2_40163 = c[0]; 
for (Walk t79569(listed({Value(0.15), Value(0.85)})); t79569.next();) { Value a2_40164 = t79569.now();
(void)({ const Value t79570 = p2_40163; ({ const Value t79571[] = {add(a2_40164, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1636), Value(0.02)}; invoke(t79570, NM(112), SITE(50663), t79571, uint32_t(6)); }); });
}
(void)({ const Value t79572 = p2_40163; ({ const Value t79573[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3823), Value(0.025)}; invoke(t79572, NM(183), SITE(50664), t79573, uint32_t(3)); }); });
(void)({ const Value t79574 = p2_40163; ({ const Value t79575[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3823), Value(0.025)}; invoke(t79574, NM(183), SITE(50665), t79575, uint32_t(3)); }); });
(void)({ const Value t79576 = p2_40163; ({ const Value t79577[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3823), Value(0.025)}; invoke(t79576, NM(183), SITE(50666), t79577, uint32_t(3)); }); });
return undefined;
}
// boots 157581
Value f5331(Value c2_40422, Value what_40423) { Globals& G = *now_; 
const Value t80105 = c2_40422; needObject(t80105); Value G16_40424 = get(t80105, NM(425), SITE(51030)); Value X_40425 = ({ const Value t80106[] = {get(G16_40424, NM(82), SITE(51031)), Value((num(get(G16_40424, NM(128), SITE(51032))) - 1.1)), add(get(G16_40424, NM(128), SITE(51033)), Value(1.1))}; call(G.clamp34_4933, undefined, t80106, uint32_t(3)); }); bool clu_40426 = equal(what_40423, TX(2728)); Value mx_40427 = add(X_40425, Value(0.98));
return made(SHAPE(852), {what_40423, listed({add(X_40425, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t80107 = get(c2_40422, NM(1357), SITE(51034)); truthy(t80107) ? t80107 : get(c2_40422, NM(909), SITE(51035)); }), what_40423})}), ({ Arr* t80108 = array(2); spread(t80108, ({ const Value t80109[] = {({ const Value t80110[] = {Value(0.05), Value(1.1)}; call(G.backs2_4924, undefined, t80110, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4928, undefined, t80109, uint32_t(3)); })); spread(t80108, ({ const Value t80111[] = {({ const Value t80112[] = {Value(3.8), Value(4.9)}; call(G.backs2_4924, undefined, t80112, uint32_t(2)); }), TX(3932), Value((-2.0))}; call(G.cue_4928, undefined, t80111, uint32_t(3)); })); Value{t80108}; }), Value(function(w5332, "at", 1, {X_40425, c2_40422, mx_40427, G16_40424, Value(clu_40426)}, 0))});
}
// function 158469
Value w5422(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p4_40713 = c[0]; 
return ({ const Value t80792[] = {p4_40713, made(SHAPE(865), {t_40695, Value(1.0)})}; call(G.mouse_1548, undefined, t80792, uint32_t(2)); });
}
// hang2 158844
Value f5446(Value id_40850, Value f3_40851, Value p_40815, Value X_40810, Value B12_40814, Value k_40809, Value P14_40807) { 
Value q2_40852 = f5445(id_40850, P14_40807);
if (truthy(q2_40852)) {
(void)({ const Value t81091 = p_40815; ({ const Value t81092[] = {({ const Value t81093[] = {get(q2_40852, NM(7), SITE(51560))}; call(X_40810, undefined, t81093, uint32_t(1)); }), Value((num(B12_40814) - (num(get(q2_40852, NM(8), SITE(51561))) * num(k_40809)))), f3_40851}; invoke(t81091, NM(53), SITE(51562), t81092, uint32_t(3)); }); });
}
return undefined;
}
// function 159799
Value w5531(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p2_41075 = c[0]; 
(void)({ const Value t82030 = p2_41075; ({ const Value t82031[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t82030, NM(315), SITE(52027), t82031, uint32_t(3)); }); });
(void)({ const Value t82034 = listed({listed({TX(4301), Value(0.0), Value(0.0)}), listed({TX(4302), Value(0.02), Value(0.28)}), listed({({ Value t82033 = listed({TX(4303), TX(4304), TX(4305), TX(4306)}); element(t82033, Jmod(num(({ const Value t82032 = get(s2_40968, NM(2227), SITE(52028)); truthy(t82032) ? t82032 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t82035[] = {Value(function(w5532, "", 1, {p2_41075}, 2))}; invoke(t82034, NM(21), SITE(52029), t82035, uint32_t(1)); }); });
return undefined;
}
// at 161257
Value w5708(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41588 = c.fn->held_()[0]; const Value X_41590 = c.fn->held_()[1];  Value t_41598 = c[0]; 
bool second2_41599 = less(t_41598, Value(6.8), 1); double s2_41600 = (num(t_41598) - 6.8); Value L3_41601 = Value(array()); Value wheels2_41602 = Value(array());
for (Walk t83107(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t83107.next();) { const Value t83108 = listOf(t83107.now()); Value n3_41606 = element(t83108, 0.0); Value a2_41607 = element(t83108, 1.0);
{
const Value t83109 = listOf(f5706(n3_41606, a2_41607, t_41598, X_41590, P14_41588)); Value x_41608 = element(t83109, 0.0); Value u_41609 = element(t83109, 1.0);
if ((less(u_41609, Value(0.0), 2) || less(u_41609, Value(1.0), 3))) {
continue;
}
Value who4_41610 = ({ Value t83110 = listed({TX(3315), TX(4429), TX(4424), TX(4339)}); element(t83110, Jmod(num(n3_41606), 4.0)); });
(void)({ const Value t83111 = L3_41601; ({ const Value t83112[] = {made(SHAPE(930), {who4_41610, add(TX(1597), n3_41606), add(x_41608, Value(0.55)), Value((-1.0)), TX(4430), Value((num(add(x_41608, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(890), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_41598})}; invoke(t83111, NM(2), SITE(52704), t83112, uint32_t(1)); }); });
(void)({ const Value t83113 = wheels2_41602; ({ const Value t83114[] = {listed({x_41608, n3_41606})}; invoke(t83113, NM(2), SITE(52705), t83114, uint32_t(1)); }); });
}
}
Value lx2_41603 = (second2_41599 ? ({ Value t83118 = ({ const Value t83115[] = {add(get(P14_41588, NM(300), SITE(52706)), Value(2.6)), add(X_41590, Value(3.6)), ({ const Value t83116[] = {Value(s2_41600), Value(0.0), Value(2.2)}; call(G.S19_5088, undefined, t83116, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83115, uint32_t(3)); }); add(t83118, Value((num(({ const Value t83117[] = {Value(s2_41600), Value(4.2), Value(6.4)}; call(G.S19_5088, undefined, t83117, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_41604 = (second2_41599 ? ({ const Value t83119[] = {Value(s2_41600), Value(2.2), Value(4.0)}; call(G.S19_5088, undefined, t83119, uint32_t(3)); }) : Value(0.0)); Value sit2_41605 = made(SHAPE(931), {TX(4424), TX(4423), Value((num(get(P14_41588, NM(128), SITE(52707))) - 2.62)), Value(1.0), ((Jmod(num(t_41598), 7.0) < 4.0) ? TX(866) : TX(1009)), Value(Jmod(num(t_41598), 7.0)), TX(623), TX(4163), Value(0.1), TX(4431)});
if ((Jmod(num(t_41598), 7.0) < 4.0)) {
{
(void)({ const Value t83120 = made(SHAPE(932), {listed({Value(0.1), Value(0.14)})}); set(sit2_41605, NM(633), t83120, SITE(52708)); t83120; });
(void)({ const Value t83121 = TX(59); set(sit2_41605, NM(57), t83121, SITE(52709)); t83121; });
}
}
return made(SHAPE(933), {Value(1.0), ({ Arr* t83122 = array(3); t83122->push(sit2_41605); spread(t83122, L3_41601); spread(t83122, (second2_41599 ? listed({made(SHAPE(925), {TX(2776), add(lx2_41603, Value(1.25)), Value((-1.0)), TX(2201), t_41598, Value(0.72), Value(1.0), TX(4425)})}) : listed({made(SHAPE(921), {TX(2776), add(X_41590, Value(2.55)), Value((-1.0)), TX(58), t_41598})}))); Value{t83122}; }), listed({Value(function(w5709, "", 1, {X_41590, Value(second2_41599), Value(s2_41600), t_41598}, 2))}), made(SHAPE(247), {up6_41604}), listed({Value(function(w5711, "", 1, {P14_41588}, 2))}), listed({Value(function(w5712, "", 1, {Value(second2_41599), lx2_41603, t_41598, up6_41604, Value(s2_41600), P14_41588, wheels2_41602}, 2))})});
}
// wheels 161583
Value f5760(Value c2_41832) { 
const Value t83583 = c2_41832; needObject(t83583); Value G16_41833 = get(t83583, NM(425), SITE(53018)); Value n3_41834 = get(G16_41833, NM(539), SITE(53019)); Value w_41835 = get(G16_41833, NM(359), SITE(53020)); Value up6_41836 = ({ const Value t83584 = get(c2_41832, NM(635), SITE(53021)); !t83584.none() ? t83584 : Value((equal(get(c2_41832, NM(909), SITE(53022)), TX(2886)) ? 0.5 : 0.2)); }); Value hx7_41837 = get(w_41835, NM(7), SITE(53023)); Value hy2_41838 = add(up6_41836, get(w_41835, NM(126), SITE(53024))); Value r_41839 = get(w_41835, NM(126), SITE(53025)); Value mx_41840 = ({ Value t83585 = add(hx7_41837, r_41839); add(t83585, Value((equal(get(c2_41832, NM(909), SITE(53026)), TX(2886)) ? 0.3 : 0.22))); }); Value pose3_41841 = (equal(get(c2_41832, NM(909), SITE(53027)), TX(2886)) ? TX(180) : TX(4497)); double wait_41842 = ((num(hx7_41837) - (num(r_41839) * 2.0)) - 0.32);
bool one8_41843 = equal(get(G16_41833, NM(56), SITE(53028)), TX(1226)); bool marta_41844 = equal(get(c2_41832, NM(909), SITE(53029)), TX(2886)); double from3_41845 = 3.02; Value light4_41846 = (truthy(get(G16_41833, NM(1133), SITE(53030))) ? TX(4417) : TX(4405)); Value gun_41847 = made(SHAPE(107), {TX(4497), TX(4072)}); double CLICK_41848 = 4.62;
return made(SHAPE(848), {TX(3094), listed({add(hx7_41837, Value(0.1)), Value((0.95 + (num(up6_41836) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_41832, NM(909), SITE(53031)), TX(3094)})}), ({ Arr* t83586 = array(5); spread(t83586, (one8_41843 ? listed({listed({Value(0.03), TX(4498)})}) : ({ const Value t83587 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83588[] = {Value(function(w5761, "", 1, {}, 2))}; invoke(t83587, NM(16), SITE(53032), t83588, uint32_t(1)); }); }))); t83586->push(listed({Value(1.3), light4_41846, Value((-2.0))})); t83586->push(listed({Value(1.4), TX(4377), Value((-2.0)), Value(0.4), Value((marta_41844 ? 2.18 : 2.97))})); t83586->push(listed({Value(2.95), TX(4417), Value((-7.0))})); spread(t83586, (marta_41844 ? listed({listed({Value(4.05), TX(2672)}), listed({Value(CLICK_41848), TX(4408)})}) : (one8_41843 ? listed({listed({Value((from3_41845 + 0.02)), TX(4498)})}) : ({ const Value t83589 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t83590[] = {Value(function(w5762, "", 1, {Value(from3_41845)}, 2))}; invoke(t83589, NM(16), SITE(53033), t83590, uint32_t(1)); }); })))); Value{t83586}; }), Value(function(w5763, "at", 1, {hx7_41837, Value(marta_41844), mx_41840, hy2_41838, r_41839, Value(wait_41842), Value(from3_41845), Value(one8_41843), c2_41832, pose3_41841, gun_41847, Value(CLICK_41848), up6_41836, n3_41834, G16_41833}, 0))});
}
Value w5760(const Call& c) { (void)c;  return Value(f5760(c[0])); }
// function 161644
Value w5778(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41907 = c[0]; 
return ({ const Value t83723[] = {p2_41907, made(SHAPE(966), {Value(R3_41893), null, Value(1.0)})}; call(G.hub_1508, undefined, t83723, uint32_t(2)); });
}
// function 161704
Value w5796(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41948 = c.fn->held_()[0];  Value p3_41958 = c[0]; 
return ({ const Value t83811[] = {p3_41958, made(SHAPE(973), {Value(less(t_41948, Value(2.3), 1)), Value((num(t_41948) * 5.0))})}; call(G.turbo_1519, undefined, t83811, uint32_t(2)); });
}
// at 161796
Value w5823(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42052 = c.fn->held_()[0]; const double sx_42053 = num(c.fn->held_()[1]); const Value y_42054 = c.fn->held_()[2]; const Value c2_42050 = c.fn->held_()[3];  Value t_42055 = c[0]; 
Value u_42056 = ({ const Value t83955[] = {t_42055, Value(0.7), Value(1.4)}; call(G.S21_5146, undefined, t83955, uint32_t(3)); }); Value hx7_42057 = ({ const Value t83956[] = {add(x02_42052, Value(0.42)), Value((sx_42053 + 0.04)), u_42056}; call(G.mix27_5142, undefined, t83956, uint32_t(3)); }); Value hy2_42058 = ({ const Value t83957[] = {Value(1.12), add(y_42054, Value(0.09)), u_42056}; call(G.mix27_5142, undefined, t83957, uint32_t(3)); }); Value m3_42059 = ({ Value t83958 = get(c2_42050, NM(909), SITE(53207)); Value t83959 = listed({listed({Value(0.0), x02_42052, TX(4082)}), listed({Value(1.55), x02_42052, TX(180), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), x02_42052, TX(4082)})}); f5322(t_42055, t83958, t83959, made(SHAPE(183), {Value(1.0)})); });
(void)({ const Value t83960 = made(SHAPE(979), {Value((less(t_42055, Value(1.55), 0) ? (0.5 * num(u_42056)) : (less(t_42055, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_42059, NM(633), t83960, SITE(53208)); t83960; });
if (less(t_42055, Value(1.55), 0)) {
(void)f5323(m3_42059, hx7_42057, hy2_42058, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42055, Value(3.2), 0)) {
(void)f5323(m3_42059, Value(sx_42053), ({ Value t83962 = add(y_42054, Value(0.14)); add(t83962, Value((0.03 * num(({ const Value t83961[] = {t_42055, Value(1.62)}; call(G.swing2_4923, undefined, t83961, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5323(m3_42059, add(x02_42052, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(969), {made(SHAPE(980), {Value(({ Value t83965 = ({ const Value t83963[] = {t_42055, Value(0.06), Value(0.42)}; call(G.S21_5146, undefined, t83963, uint32_t(3)); }); (num(t83965) * (1.0 - num(({ const Value t83964[] = {t_42055, Value(3.45), Value(3.85)}; call(G.S21_5146, undefined, t83964, uint32_t(3)); })))); }))}), listed({m3_42059}), (less(t_42055, Value(3.6), 0) ? listed({Value(function(w5824, "", 1, {hx7_42057, hy2_42058, t_42055}, 2))}) : Value(array()))});
}
// fit2 161809
Value f5826(Value c2_42062) { Globals& G = *now_; 
const Value t83976 = c2_42062; needObject(t83976); Value G16_42063 = get(t83976, NM(425), SITE(53214)); Value d_42064 = ({ const Value t83977[] = {G16_42063}; call(G.side6_5153, undefined, t83977, uint32_t(1)); }); Value mx_42065 = ({ const Value t83978[] = {G16_42063}; call(G.lean4_5154, undefined, t83978, uint32_t(1)); }); bool gas_42066 = equal(get(c2_42062, NM(1273), SITE(53215)), TX(4516)); Value y_42067 = get(G16_42063, NM(2181), SITE(53216));
if (truthy(({ const bool t83979 = gas_42066; !t83979 ? Value(t83979) : get(G16_42063, NM(861), SITE(53217)); }))) {
return f5822(c2_42062);
}
return made(SHAPE(848), {TX(4513), listed({Value((num(mx_42065) - (num(d_42064) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_42062, NM(909), SITE(53218)), TX(4513)})}), ({ Arr* t83980 = array(3); t83980->push(listed({Value(0.06), TX(4512)})); spread(t83980, ({ const Value t83981[] = {({ const Value t83982[] = {Value(1.72), Value(3.2)}; call(G.backs2_4924, undefined, t83982, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83981, uint32_t(2)); })); t83980->push(listed({Value(3.83), TX(4506)})); Value{t83980}; }), Value(function(w5827, "at", 1, {c2_42062, mx_42065, d_42064, y_42067, Value(gas_42066)}, 0))});
}
Value w5826(const Call& c) { (void)c;  return Value(f5826(c[0])); }
// function 164727
Value w5969(const Call& c) { (void)c;   const Value e_42665 = c.fn->held_()[0];  Value c2_42674 = c[0]; 
return Value(({ Value t85048 = get(c2_42674, NM(49), SITE(54020)); equal(t85048, Value(num(get(e_42665, NM(2098), SITE(54021))))); }));
}
// hand4 169072
Value f5993(Value p_42809, Value kind3_42810, Value a2_42811, Value b_42812, Value rot_42813, double s2_42814, Value o_42815) { if (missing(o_42815)) o_42815 = Value(object()); 
Value k_42816 = ({ const Value t85398 = get(o_42815, NM(133), SITE(54308)); truthy(t85398) ? t85398 : TX(4142); }); Value dir_42817 = ({ const Value t85399 = get(o_42815, NM(114), SITE(54309)); truthy(t85399) ? t85399 : Value(1.0); }); double w_42818 = 0.0225;
(void)({ const Value t85400 = p_42809; ({ const Value t85401[] = {a2_42811, b_42812, Value(function(w5997, "", 1, {kind3_42810, k_42816, o_42815, Value(w_42818), p_42809}, 2)), rot_42813, Value((s2_42814 * num(dir_42817))), Value(s2_42814)}; invoke(t85400, NM(431), SITE(54310), t85401, uint32_t(6)); }); });
return undefined;
}
// clear 444
Value w6158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t87770 = Value(object()); set(self, NM(235), t87770, SITE(56894)); t87770; });
return undefined;
}
// pastel 675
Value w6193(const Call& c) { Globals& G = *now_; (void)c;      
Value p_43409 = get(G.EYE_75, NM(32), SITE(57132));
return (less(p_43409, Value(0.02), 0) ? get(G.C_30, NM(857), SITE(57133)) : glue({TX(2404), Value(Jround((185.0 + (52.0 * num(p_43409))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_43409))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_43409))))), TX(21)}));
}
// function 723
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_43436 = num(c.fn->held_()[0]); const Value b_43453 = c.fn->held_()[1]; const double fs_43439 = num(c.fn->held_()[2]); const Value cw_43435 = c.fn->held_()[3]; const Value row7_43434 = c.fn->held_()[4]; const Value h4_43432 = c.fn->held_()[5]; const double L3_43433 = num(c.fn->held_()[6]); const Value w_43431 = c.fn->held_()[7]; const double y02_43437 = num(c.fn->held_()[8]);  Value c2_43454 = c[0]; Value i_43455 = c[1]; 
const Value t88113 = listOf(f6205(i_43455, row7_43434, cw_43435, h4_43432, ch2_43436, L3_43433, w_43431, y02_43437)); Value px3_43456 = element(t88113, 0.0); Value py2_43457 = element(t88113, 1.0); double y_43458 = (num(add(py2_43457, Value(ch2_43436))) - 9.0);
(void)({ const Value t88114[] = {b_43453, element(c2_43454, 1.0), px3_43456, Value(((y_43458 - (fs_43439 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_52, undefined, t88114, uint32_t(5)); });
(void)({ const Value t88116 = ({ const Value t88115[] = {Value(12.0)}; call(G.F_31, undefined, t88115, uint32_t(1)); }); set(b_43453, NM(24), t88116, SITE(57223)); t88116; });
(void)({ const Value t88117 = get(G.C_30, NM(250), SITE(57224)); set(b_43453, NM(25), t88117, SITE(57225)); t88117; });
(void)({ const Value t88118 = TX(9); set(b_43453, NM(28), t88118, SITE(57226)); t88118; });
(void)({ const Value t88119 = b_43453; ({ const Value t88120[] = {element(c2_43454, 2.0), Value((num(add(px3_43456, cw_43435)) - 2.0)), Value((y_43458 - 6.0))}; invoke(t88119, NM(29), SITE(57227), t88120, uint32_t(3)); }); });
(void)({ const Value t88121 = TX(12); set(b_43453, NM(28), t88121, SITE(57228)); t88121; });
(void)({ const Value t88122 = get(G.C_30, NM(48), SITE(57229)); set(b_43453, NM(25), t88122, SITE(57230)); t88122; });
(void)({ const Value t88123 = b_43453; ({ const Value t88124[] = {px3_43456, Value(y_43458), cw_43435, Value(2.0)}; invoke(t88123, NM(44), SITE(57231), t88124, uint32_t(4)); }); });
{ double k_43459 = 0.0;
for (; (k_43459 <= 10.0); (k_43459 = (k_43459 + 1.0))) {
{
(void)({ const Value t88126 = (truthy(Jmod(k_43459, 5.0)) ? TX(5095) : TX(5096)); set(b_43453, NM(25), t88126, SITE(57232)); t88126; });
(void)({ const Value t88127 = b_43453; ({ const Value t88128[] = {add(px3_43456, Value((({ double t88129 = (num(cw_43435) - 1.0); (t88129 * k_43459); }) / 10.0))), Value((y_43458 + 2.0)), Value(1.0), Value((truthy(Jmod(k_43459, 5.0)) ? 2.0 : 4.0))}; invoke(t88127, NM(44), SITE(57233), t88128, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 1552
Value w6300(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value oilT2_43702 = c.fn->held_()[5]; const Value volt2_43706 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_43984 = c[0]; Value S37_43985 = c[1]; Value D9_43986 = c[2]; Value v_43987 = c[3]; 
Value t_43988 = get(v_43987, NM(122), SITE(58065)); Value R3_43989 = TX(5348);
(void)f6301((-90.0), ({ const Value t89304[] = {t_43988}; call(water5_43703, undefined, t89304, uint32_t(1)); }), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)f6301(0.0, ({ const Value t89305[] = {t_43988, D9_43986}; call(fuel2_43704, undefined, t89305, uint32_t(2)); }), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)f6301(90.0, Value((1.0 - num(({ const Value t89306[] = {t_43988}; call(oilP2_43701, undefined, t89306, uint32_t(1)); })))), clk2_43698, clamp52_43700, p_43984, R3_43989);
(void)({ const Value t89307 = p_43984; ({ const Value t89308[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89309[] = {t_43988}; call(oilT2_43702, undefined, t89309, uint32_t(1)); }), R3_43989}; invoke(t89307, NM(2514), SITE(58066), t89308, uint32_t(7)); }); });
if (less(get(v_43987, NM(1830), SITE(58067)), Value(0.5), 1)) {
{
if (!truthy(get(D9_43986, NM(961), SITE(58068)))) {
(void)({ const double t89310 = 0.0; set(D9_43986, NM(2521), Value(t89310), SITE(58069)); t89310; });
}
(void)({ const Value t89311 = D9_43986; const Value t89313 = get(t89311, NM(2521), SITE(58070)); const Value t89314 = add(t89313, get(v_43987, NM(2413), SITE(58071))); set(t89311, NM(2521), t89314, SITE(58072)); t89314; });
}
}
(void)({ const bool t89315 = less(get(v_43987, NM(1830), SITE(58073)), Value(0.5), 1); set(D9_43986, NM(961), Value(t89315), SITE(58074)); t89315; });
(void)({ const Value t89316 = p_43984; ({ const Value t89317[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t89318 = get(D9_43986, NM(2521), SITE(58075)); truthy(t89318) ? t89318 : Value(0.0); })) / 60.0), 1.0)), R3_43989}; invoke(t89316, NM(2514), SITE(58076), t89317, uint32_t(7)); }); });
(void)({ const Value t89319 = p_43984; ({ const Value t89320[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89321[] = {t_43988}; call(volt2_43706, undefined, t89321, uint32_t(1)); }), R3_43989}; invoke(t89319, NM(2514), SITE(58077), t89320, uint32_t(7)); }); });
(void)f6257(p_43984, get(v_43987, NM(899), SITE(58078)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5335), undefined, SOFT8_43716);
(void)({ const Value t89322 = p_43984; ({ const Value t89323[] = {get(v_43987, NM(35), SITE(58079)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t89324 = v_43987; ({ const Value t89325[] = {TX(5335), TX(5349)}; invoke(t89324, NM(239), SITE(58080), t89325, uint32_t(2)); }); }), ({ Obj* t89326 = object(2); copyInto(t89326, SANS3_43712); t89326->put(NM(2461), Value(20.0)); Value{t89326}; })}; invoke(t89322, NM(2508), SITE(58081), t89323, uint32_t(6)); }); });
for (Walk t89327(listed({listed({Value((-11.0)), ({ const Value t89329[] = {Value(((-124.0) + (248.0 * num(f6262(v_43987, f6258(D9_43986, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89329, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t89330 = p_43984; ({ const Value t89331[] = {S37_43985, get(v_43987, NM(0), SITE(58082))}; invoke(t89330, NM(1385), SITE(58083), t89331, uint32_t(2)); }); }), Value(49.0)})})); t89327.next();) { const Value t89328 = listOf(t89327.now()); Value x_43994 = element(t89328, 0.0); Value w_43995 = element(t89328, 1.0); Value L3_43996 = element(t89328, 2.0);
{
(void)({ const Value t89332 = p_43984; ({ const Value t89333[] = {x_43994, Value((-38.0)), w_43995, TX(5178), L3_43996, Value(4.0), R3_43989, Value(0.0)}; invoke(t89332, NM(552), SITE(58084), t89333, uint32_t(8)); }); });
(void)({ const Value t89334 = p_43984; ({ const Value t89335[] = {x_43994, Value((-38.0)), Value(9.0), TX(5254)}; invoke(t89334, NM(231), SITE(58085), t89335, uint32_t(4)); }); });
(void)({ const Value t89336 = p_43984; ({ const Value t89337[] = {x_43994, Value((-38.0)), Value(9.0), Value(1.0), TX(4108)}; invoke(t89336, NM(47), SITE(58086), t89337, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2134
Value w6343(const Call& c) { (void)c;   const Value p_44301 = c.fn->held_()[0];  const Value t90163 = listOf(c[0]); Value c2_44313 = element(t90163, 0.0); Value on13_44314 = element(t90163, 1.0); Value i_44315 = c[1]; 
return ({ const Value t90164 = p_44301; ({ const Value t90165[] = {Value(((-24.0) + (num(i_44315) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_44314) ? c2_44313 : TX(1539))}; invoke(t90164, NM(231), SITE(58578), t90165, uint32_t(4)); }); });
}
// bodyOf 3221
Value w6440(const Call& c) { Globals& G = *now_; (void)c;     Value i_45004 = c[0]; 
return (truthy(({ const bool t91825 = less(i_45004, Value((-10.0)), 0); !t91825 ? Value(t91825) : element(G.ROWS_88, i_45004); })) ? element(element(G.ROWS_88, i_45004), 0.0) : i_45004);
}
// mix 3814
Value w6449(const Call& c) { (void)c;     Value a2_45016 = c[0]; Value b_45017 = c[1]; Value f3_45018 = c[2]; 
return add(a2_45016, Value(((num(b_45017) - num(a2_45016)) * num(f3_45018))));
}
// two6 4407
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45459 = c[0]; 
return ({ const Value t92591 = ({ const Value t92589 = Value(Jround(num(({ const Value t92588[] = {n3_45459, Value(0.0), Value(255.0)}; call(G.clamp2_98, undefined, t92588, uint32_t(3)); })))); ({ const Value t92590[] = {Value(16.0)}; invoke(t92589, NM(986), SITE(60046), t92590, uint32_t(1)); }); }); ({ const Value t92592[] = {Value(2.0), TX(10)}; invoke(t92591, NM(987), SITE(60047), t92592, uint32_t(2)); }); });
}
// back 4630
Value w6550(const Call& c) { Globals& G = *now_; (void)c;     Value p_45597 = c[0]; Value S37_45598 = c[1]; 
(void)({ const Value t92907 = p_45597; ({ const Value t92908[] = {Value(0.0), Value(0.0), Value(100.0), TX(5821)}; invoke(t92907, NM(231), SITE(60251), t92908, uint32_t(4)); }); });
(void)({ const Value t92909 = p_45597; ({ const Value t92910[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t92911 = p_45597; ({ const Value t92912[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5185), TX(5285), TX(5596)}; invoke(t92911, NM(1062), SITE(60252), t92912, uint32_t(7)); }); })}; invoke(t92909, NM(231), SITE(60253), t92910, uint32_t(4)); }); });
{ double i_45599 = 0.0;
for (; (i_45599 < 4.0); (i_45599 = (i_45599 + 1.0))) {
(void)({ const Value t92914 = p_45597; ({ const Value t92915[] = {Value(0.0), Value((i_45599 * 0.4)), Value((96.0 - (i_45599 * 2.7))), Value(1.0), glue({TX(1530), Value((0.04 + (i_45599 * 0.02))), TX(21)})}; invoke(t92914, NM(47), SITE(60254), t92915, uint32_t(5)); }); });
} }
(void)({ const Value t92916 = p_45597; ({ const Value t92917[] = {Value(0.0), Value(1.0), Value(87.5), TX(5168)}; invoke(t92916, NM(231), SITE(60255), t92917, uint32_t(4)); }); });
(void)({ const Value t92918 = p_45597; ({ const Value t92919[] = {Value(0.0), Value(1.0), Value(85.5), TX(5822), TX(5823)}; invoke(t92918, NM(683), SITE(60256), t92919, uint32_t(5)); }); });
(void)({ const Value t92920 = p_45597; ({ const Value t92921[] = {S37_45598, get(S37_45598, NM(1097), SITE(60257)), get(S37_45598, NM(288), SITE(60258)), Value(81.5), Value(8.0), TX(5824)}; invoke(t92920, NM(901), SITE(60259), t92921, uint32_t(6)); }); });
(void)({ const Value t92922 = p_45597; ({ const Value t92923[] = {S37_45598, Value(84.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5825), TX(5825), TX(5826)})})}; invoke(t92922, NM(2509), SITE(60260), t92923, uint32_t(3)); }); });
(void)({ const Value t92924 = p_45597; ({ const Value t92925[] = {S37_45598, Value(61.0), Value(12.5), TX(5825), made(SHAPE(1112), {({ Obj* t92926 = object(2); copyInto(t92926, G.WIDE_130); t92926->put(NM(122), Value(0.17)); Value{t92926}; }), TX(5827)})}; invoke(t92924, NM(2510), SITE(60261), t92925, uint32_t(5)); }); });
(void)({ const Value t92927 = p_45597; ({ const Value t92928[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5825), ({ const Value t92929[] = {Value(188.0)}; call(G.clk_99, undefined, t92929, uint32_t(1)); }), ({ const Value t92930[] = {Value(442.0)}; call(G.clk_99, undefined, t92930, uint32_t(1)); })}; invoke(t92927, NM(47), SITE(60262), t92928, uint32_t(7)); }); });
(void)({ const Value t92931 = p_45597; ({ const Value t92932[] = {TX(5173), Value(26.0), Value((-13.0)), Value(8.0), TX(5825), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t92931, NM(596), SITE(60263), t92932, uint32_t(6)); }); });
(void)({ const Value t92933 = p_45597; ({ const Value t92934[] = {add(TX(5175), get(S37_45598, NM(2511), SITE(60264))), Value(26.0), Value((-3.0)), Value(7.0), TX(5825), made(SHAPE(1155), {TX(5618), Value(700.0), Value(26.0)})}; invoke(t92933, NM(596), SITE(60265), t92934, uint32_t(6)); }); });
(void)({ const Value t92935 = p_45597; ({ const Value t92936[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5828), TX(5825), Value(1.6)}; invoke(t92935, NM(278), SITE(60266), t92936, uint32_t(5)); }); });
(void)({ const Value t92937 = p_45597; ({ const Value t92938[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5825), TX(5829)}; invoke(t92937, NM(82), SITE(60267), t92938, uint32_t(7)); }); });
return undefined;
}
// on 7128
Value w6790(const Call& c) { Globals& G = *now_; (void)c;     Value p_46769 = c[0]; Value v_46770 = c[1]; Value t_46771 = c[2]; Value c2_46772 = c[3]; Value D9_46773 = c[4]; 
double n3_46774 = 40.0; double L3_46777 = (({ Value t96367 = get(v_46770, NM(0), SITE(62785)); (num(t96367) / num(get(v_46770, NM(288), SITE(62786)))); }) * n3_46774); double R3_46778 = (({ Value t96368 = get(v_46770, NM(1097), SITE(62787)); (num(t96368) / num(get(v_46770, NM(288), SITE(62788)))); }) * n3_46774);
{ double i_46782 = 0.0;
for (; (i_46782 < n3_46774); (i_46782 = (i_46782 + 1.0))) {
{
Value h4_46783 = f6792((i_46782 + 0.5));
(void)({ const Value t96370 = p_46769; ({ const Value t96371[] = {Value(f6791(i_46782, n3_46774)), Value(((-3.6) - num(h4_46783))), Value(((26.4 / n3_46774) * 0.8)), h4_46783, ((i_46782 < L3_46777) ? ((i_46782 >= R3_46778) ? TX(5502) : TX(6359)) : ((i_46782 >= R3_46778) ? TX(6360) : TX(6361)))}; invoke(t96370, NM(214), SITE(62789), t96371, uint32_t(5)); }); });
}
} }
double s2_46779 = std::ceil((num(get(v_46770, NM(288), SITE(62790))) / 8000.0));
{ double i_46784 = 0.0;
for (; ({ double t96373 = i_46784; (t96373 <= (num(get(v_46770, NM(288), SITE(62791))) / 1000.0)); }); (void)(i_46784 = (i_46784 + s2_46779))) {
(void)({ const Value t96374 = p_46769; ({ const Value t96375[] = {Value(i_46784), Value(f6791((({ double t96376 = i_46784; (t96376 / (num(get(v_46770, NM(288), SITE(62792))) / 1000.0)); }) * n3_46774), n3_46774)), Value((-2.4)), Value(1.1), (({ double t96377 = (i_46784 * 1000.0); less(Value(t96377), get(v_46770, NM(1097), SITE(62793)), 3); }) ? TX(6362) : TX(6363)), G.LEAN_165}; invoke(t96374, NM(2438), SITE(62794), t96375, uint32_t(6)); }); });
} }
(void)({ const Value t96378 = p_46769; ({ const Value t96379[] = {get(v_46770, NM(899), SITE(62795)), Value((-2.6)), Value(2.4), Value(5.0), TX(265), G.LEAN_165}; invoke(t96378, NM(2438), SITE(62796), t96379, uint32_t(6)); }); });
(void)({ const Value t96380 = p_46769; ({ const Value t96381[] = {get(G.U_21, NM(115), SITE(62797)), Value((-2.6)), Value(6.2), Value(1.2), TX(6364)}; invoke(t96380, NM(2553), SITE(62798), t96381, uint32_t(5)); }); });
(void)({ const Value t96382 = p_46769; ({ const Value t96383[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_46770, NM(35), SITE(62799)), TX(17)) ? TX(6365) : TX(6366))}; invoke(t96382, NM(82), SITE(62800), t96383, uint32_t(6)); }); });
(void)({ const Value t96384 = p_46769; ({ const Value t96385[] = {get(v_46770, NM(35), SITE(62801)), Value(10.2), Value(2.7), Value(4.4), TX(265), made(SHAPE(1085), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t96384, NM(2438), SITE(62802), t96385, uint32_t(6)); }); });
(void)({ const Value t96386 = p_46769; ({ const Value t96387[] = {TX(5615), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_46770, NM(1472), SITE(62803)), Value(112.0), 1) ? TX(6344) : TX(6364))}; invoke(t96386, NM(1503), SITE(62804), t96387, uint32_t(5)); }); });
(void)({ const Value t96388 = p_46769; ({ const Value t96389[] = {Value(Jround(num(({ const Value t96390 = G.U_21; ({ const Value t96391[] = {TX(4965), get(v_46770, NM(1472), SITE(62805))}; invoke(t96390, NM(302), SITE(62806), t96391, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6367)}; invoke(t96388, NM(2438), SITE(62807), t96389, uint32_t(5)); }); });
(void)({ const Value t96392 = p_46769; ({ const Value t96393[] = {TX(204), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_46770, NM(441), SITE(62808)), Value(0.12), 0) ? TX(6345) : TX(6364))}; invoke(t96392, NM(1503), SITE(62809), t96393, uint32_t(5)); }); });
(void)({ const Value t96394[] = {p_46769, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_46770, NM(441), SITE(62810)), TX(6367)}; call(G.bar_176, undefined, t96394, uint32_t(7)); });
return undefined;
}
// function 7501
Value w6839(const Call& c) { (void)c;     Value c2_46950 = c[0]; 
return ({ const bool t96724 = (equal(get(c2_46950, NM(135), SITE(63129)), TX(6388)) || equal(get(c2_46950, NM(135), SITE(63130)), TX(6389))); t96724 ? Value(t96724) : get(c2_46950, NM(2536), SITE(63131)); });
}
// function 11310
Value w7132(const Call& c) { (void)c;   const Value l_48322 = c.fn->held_()[0];  Value q2_48330 = c[0]; Value n3_48331 = c[1]; 
return Value(!truthy(({ const Value t99606 = l_48322; ({ const Value t99607[] = {Value(function(w7133, "", 2, {n3_48331, q2_48330}, 2))}; invoke(t99606, NM(55), SITE(65612), t99607, uint32_t(1)); }); })));
}
// river 11943
Value w7170(const Call& c) { (void)c;     Value K_48604 = c[0]; 
return ({ const Value t100380 = get(({ Value t100378 = get(K_48604, NM(372), SITE(66149)); element(t100378, get(K_48604, NM(373), SITE(66150))); }), NM(421), SITE(66151)); truthy(t100380) ? t100380 : get(({ Value t100379 = get(K_48604, NM(372), SITE(66152)); element(t100379, get(K_48604, NM(375), SITE(66153))); }), NM(421), SITE(66154)); });
}
// draw 12302
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48835 = c[0]; Value r_48836 = c[1]; Value s2_48837 = c[2]; 
(void)({ const Value t100785 = P14_48835; ({ const Value t100786[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t100787 = G.TUFF_480; ({ const Value t100788[] = {Value(function(w7212, "", 1, {}, 2))}; invoke(t100787, NM(16), SITE(66435), t100788, uint32_t(1)); }); })}; invoke(t100785, NM(82), SITE(66436), t100786, uint32_t(5)); }); });
(void)({ const Value t100789 = P14_48835; ({ const Value t100790[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_480}; invoke(t100789, NM(82), SITE(66437), t100790, uint32_t(5)); }); });
(void)({ const Value t100791 = P14_48835; ({ const Value t100792[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t100793 = P14_48835; ({ const Value t100794[] = {G.LEAD_485}; invoke(t100793, NM(249), SITE(66438), t100794, uint32_t(1)); }); })}; invoke(t100791, NM(245), SITE(66439), t100792, uint32_t(2)); }); });
(void)({ const Value t100795[] = {P14_48835, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_48837}; call(G.win_491, undefined, t100795, uint32_t(8)); });
(void)({ const Value t100796[] = {P14_48835, Value(42.0), Value(12.0), Value(14.0), G.TUFF_480, G.LEAD_485, add(s2_48837, Value(1.0))}; call(G.apse_494, undefined, t100796, uint32_t(7)); });
(void)({ const Value t100797 = P14_48835; ({ const Value t100798[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_480}; invoke(t100797, NM(82), SITE(66440), t100798, uint32_t(5)); }); });
(void)({ const Value t100799 = P14_48835; ({ const Value t100800[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t100801 = P14_48835; ({ const Value t100802[] = {G.LEAD_485}; invoke(t100801, NM(249), SITE(66441), t100802, uint32_t(1)); }); })}; invoke(t100799, NM(245), SITE(66442), t100800, uint32_t(2)); }); });
(void)({ const Value t100803[] = {P14_48835, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_48837, Value(2.0))}; call(G.win_491, undefined, t100803, uint32_t(8)); });
for (Walk t100804(listed({Value(0.0), Value(9.0)})); t100804.next();) { Value a2_48839 = t100804.now();
{
(void)({ const Value t100805 = P14_48835; ({ const Value t100806[] = {a2_48839, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_480}; invoke(t100805, NM(82), SITE(66443), t100806, uint32_t(5)); }); });
for (Walk t100807(listed({Value(10.0), Value(20.0), Value(30.0)})); t100807.next();) { Value b_48840 = t100807.now();
(void)({ const Value t100808 = P14_48835; ({ const Value t100809[] = {listed({listed({listed({a2_48839, b_48840}), listed({add(a2_48839, Value(8.4)), b_48840})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48835, NM(235), SITE(66444))))))}; invoke(t100808, NM(246), SITE(66445), t100809, uint32_t(3)); }); });
}
(void)({ const Value t100810 = P14_48835; ({ const Value t100811[] = {add(a2_48839, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_48837, a2_48839), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t100810, NM(254), SITE(66446), t100811, uint32_t(10)); }); });
(void)({ const Value t100812 = P14_48835; ({ const Value t100813[] = {listed({listed({Value((num(a2_48839) - 0.2)), Value(38.8)}), listed({add(a2_48839, Value(2.1)), Value(45.0)}), listed({add(a2_48839, Value(4.2)), Value(53.0)}), listed({add(a2_48839, Value(6.3)), Value(45.0)}), listed({add(a2_48839, Value(8.6)), Value(38.8)})}), ({ const Value t100814 = P14_48835; ({ const Value t100815[] = {G.LEAD_485}; invoke(t100814, NM(249), SITE(66447), t100815, uint32_t(1)); }); })}; invoke(t100812, NM(245), SITE(66448), t100813, uint32_t(2)); }); });
(void)({ const Value t100816[] = {P14_48835, add(a2_48839, Value(4.2)), Value(53.0)}; call(G.cross_492, undefined, t100816, uint32_t(3)); });
}
}
return undefined;
}
// p 12888
Value f7271(Value X_49120, Value h4_49121, Value z_49122, Value K_49094) { 
return listed({({ const Value t101620 = K_49094; ({ const Value t101621[] = {X_49120, z_49122}; invoke(t101620, NM(296), SITE(66918), t101621, uint32_t(2)); }); }), ({ const Value t101622 = K_49094; ({ const Value t101623[] = {h4_49121, z_49122}; invoke(t101622, NM(297), SITE(66919), t101623, uint32_t(2)); }); })});
}
// lamp 13235
Value w7291(const Call& c) { Globals& G = *now_; (void)c;     Value K_49287 = c[0]; Value off3_49288 = c[1]; Value a2_49289 = c[2]; Value t102046 = c[3]; if (t102046.undef()) t102046 = G.WARM6_541; Value col_49290 = t102046; 
return ({ const Value t102047 = K_49287; ({ const Value t102048[] = {({ const Value t102049 = get(K_49287, NM(171), SITE(67188)); ({ const Value t102050[] = {off3_49288}; invoke(t102049, NM(267), SITE(67189), t102050, uint32_t(1)); }); }), col_49290, a2_49289}; invoke(t102047, NM(234), SITE(67190), t102048, uint32_t(3)); }); });
}
// function 13551
Value w7307(const Call& c) { (void)c;   const Value c2_49370 = c.fn->held_()[0]; const Value X_49372 = c.fn->held_()[1]; const Value m3_49371 = c.fn->held_()[2]; const Value y_49373 = c.fn->held_()[3];  const Value t102227 = listOf(c[0]); Value a2_49379 = element(t102227, 0.0); Value b_49380 = element(t102227, 1.0); Value e_49381 = c[1]; 
return ({ const Value t102228 = c2_49370; const Value t102229 = element(t102228, (truthy(e_49381) ? TX(102) : TX(103))); ({ const Value t102230[] = {add(X_49372, Value((num(a2_49379) * num(m3_49371)))), Value((num(y_49373) - (num(b_49380) * num(m3_49371))))}; call(t102229, t102228, t102230, uint32_t(2)); }); });
}
// veil4 13875
Value f7343(double a2_49608, double b0_49609, double b1_49610, double w0_49611, double w1_49612, Value c2_49560, Value X_49564, Value r_49566, Value m3_49563, Value y_49565) { Globals& G = *now_; 
(void)({ const Value t102843 = c2_49560; invoke(t102843, NM(159), SITE(67758), nullptr, uint32_t(0)); });
{ double e_49613 = 0.0;
for (; (e_49613 <= 6.0); (e_49613 = (e_49613 + 1.0))) {
{
double u_49614 = (e_49613 / 6.0);
(void)({ const Value t102845 = c2_49560; ({ const Value t102846[] = {add(X_49564, Value(((((a2_49608 - (w0_49611 / 2.0)) - (((w1_49612 - w0_49611) / 2.0) * u_49614)) - (0.5 * num(({ const Value t102847[] = {Value(50.0), Value(e_49613)}; call(r_49566, undefined, t102847, uint32_t(2)); })))) * num(m3_49563)))), Value((num(y_49565) - (num(({ const Value t102848[] = {Value(b0_49609), Value(b1_49610), Value(u_49614)}; call(G.mix3_223, undefined, t102848, uint32_t(3)); })) * num(m3_49563))))}; invoke(t102845, NM(165), SITE(67759), t102846, uint32_t(2)); }); });
}
} }
{ double e_49615 = 6.0;
for (; (e_49615 >= 0.0); (e_49615 = (e_49615 - 1.0))) {
{
double u_49616 = (e_49615 / 6.0);
(void)({ const Value t102850 = c2_49560; ({ const Value t102851[] = {add(X_49564, Value(((((a2_49608 + (w0_49611 / 2.0)) + (((w1_49612 - w0_49611) / 2.0) * u_49616)) + (0.5 * num(({ const Value t102852[] = {Value(51.0), Value(e_49615)}; call(r_49566, undefined, t102852, uint32_t(2)); })))) * num(m3_49563)))), Value((num(y_49565) - (num(({ const Value t102853[] = {Value(b0_49609), Value(b1_49610), Value(u_49616)}; call(G.mix3_223, undefined, t102853, uint32_t(3)); })) * num(m3_49563))))}; invoke(t102850, NM(165), SITE(67760), t102851, uint32_t(2)); }); });
}
} }
(void)({ const Value t102854 = c2_49560; invoke(t102854, NM(164), SITE(67761), nullptr, uint32_t(0)); });
(void)({ const Value t102855 = c2_49560; invoke(t102855, NM(161), SITE(67762), nullptr, uint32_t(0)); });
return undefined;
}
// mower 14306
Value w7364(const Call& c) { Globals& G = *now_; (void)c;     Value K_49756 = c[0]; Value q2_49757 = c[1]; Value T4_49758 = c[2]; 
Value a2_49759 = ({ const Value t103264[] = {K_49756, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t103265 = T4_49758; ({ const Value t103266[] = {Value(1.0)}; invoke(t103265, NM(126), SITE(68083), t103266, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103264, uint32_t(5)); }); Value X_49760 = ({ Value t103267 = get(q2_49757, NM(77), SITE(68084)); add(t103267, get(a2_49759, NM(7), SITE(68085))); }); const Value t103270 = listOf(({ const Value t103268 = T4_49758; ({ const Value t103269[] = {add(X_49760, Value((num(get(a2_49759, NM(114), SITE(68086))) * 1.6)))}; invoke(t103268, NM(53), SITE(68087), t103269, uint32_t(1)); }); })); Value x_49761 = element(t103270, 0.0); Value y_49762 = element(t103270, 1.0); const Value t103271 = K_49756; needObject(t103271); Value c2_49763 = get(t103271, NM(128), SITE(68088)); const Value t103272 = T4_49758; needObject(t103272); Value m3_49764 = get(t103272, NM(235), SITE(68089));
if (less(({ const Value t103273 = T4_49758; ({ const Value t103274[] = {Value(2.0)}; invoke(t103273, NM(126), SITE(68090), t103274, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t103275 = K_49756; ({ const Value t103276[] = {X_49760, get(q2_49757, NM(108), SITE(68091)), ({ Obj* t103277 = object(6); copyInto(t103277, ({ const Value t103278 = K_49756; ({ const Value t103279[] = {get(q2_49757, NM(110), SITE(68092))}; invoke(t103278, NM(353), SITE(68093), t103279, uint32_t(1)); }); })); t103277->put(NM(113), TX(625)); t103277->put(NM(57), TX(934)); t103277->put(NM(143), Value(2.0)); t103277->put(NM(144), TX(6537)); t103277->put(NM(114), get(a2_49759, NM(114), SITE(68094))); Value{t103277}; })}; invoke(t103275, NM(125), SITE(68095), t103276, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t103280 = K_49756; ({ const Value t103281[] = {X_49760, get(q2_49757, NM(108), SITE(68096)), ({ Obj* t103282 = object(4); copyInto(t103282, ({ const Value t103283 = K_49756; ({ const Value t103284[] = {get(q2_49757, NM(110), SITE(68097))}; invoke(t103283, NM(353), SITE(68098), t103284, uint32_t(1)); }); })); t103282->put(NM(111), Value(((num(get(a2_49759, NM(80), SITE(68099))) / 0.72) * M_PI))); t103282->put(NM(114), get(a2_49759, NM(114), SITE(68100))); t103282->put(NM(143), Value(1.0)); Value{t103282}; })}; invoke(t103280, NM(125), SITE(68101), t103281, uint32_t(3)); }); });
(void)({ const Value t103287 = ({ const Value t103285 = T4_49758; ({ const Value t103286[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t103285, NM(161), SITE(68102), t103286, uint32_t(1)); }); }); set(c2_49763, NM(25), t103287, SITE(68103)); t103287; });
(void)({ const Value t103288 = get(T4_49758, NM(239), SITE(68104)); set(c2_49763, NM(158), t103288, SITE(68105)); t103288; });
(void)({ const double t103289 = 0.8; set(c2_49763, NM(162), Value(t103289), SITE(68106)); t103289; });
(void)({ const Value t103290 = c2_49763; invoke(t103290, NM(159), SITE(68107), nullptr, uint32_t(0)); });
(void)({ const Value t103291 = c2_49763; ({ const Value t103292[] = {Value((num(x_49761) - (0.4 * num(m3_49764)))), Value((num(y_49762) - (0.75 * num(m3_49764)))), Value((0.8 * num(m3_49764))), Value((0.45 * num(m3_49764)))}; invoke(t103291, NM(214), SITE(68108), t103292, uint32_t(4)); }); });
(void)({ const Value t103293 = c2_49763; invoke(t103293, NM(161), SITE(68109), nullptr, uint32_t(0)); });
(void)({ const Value t103294 = c2_49763; invoke(t103294, NM(163), SITE(68110), nullptr, uint32_t(0)); });
(void)({ const Value t103295 = c2_49763; invoke(t103295, NM(159), SITE(68111), nullptr, uint32_t(0)); });
(void)({ const Value t103296 = c2_49763; ({ const Value t103297[] = {x_49761, Value((num(y_49762) - (0.28 * num(m3_49764)))), Value((0.28 * num(m3_49764))), Value(0.0), Value(G.TAU11_539)}; invoke(t103296, NM(175), SITE(68112), t103297, uint32_t(5)); }); });
(void)({ const Value t103298 = TX(6538); set(c2_49763, NM(25), t103298, SITE(68113)); t103298; });
(void)({ const Value t103299 = c2_49763; invoke(t103299, NM(161), SITE(68114), nullptr, uint32_t(0)); });
(void)({ const Value t103300 = c2_49763; invoke(t103300, NM(163), SITE(68115), nullptr, uint32_t(0)); });
(void)({ const Value t103301 = c2_49763; invoke(t103301, NM(159), SITE(68116), nullptr, uint32_t(0)); });
(void)({ const Value t103302 = c2_49763; ({ const Value t103303[] = {Value((num(x_49761) - ((num(get(a2_49759, NM(114), SITE(68117))) * 0.4) * num(m3_49764)))), Value((num(y_49762) - (0.6 * num(m3_49764))))}; invoke(t103302, NM(166), SITE(68118), t103303, uint32_t(2)); }); });
(void)({ const Value t103304 = c2_49763; ({ const Value t103305[] = {Value((num(x_49761) - ((num(get(a2_49759, NM(114), SITE(68119))) * 1.25) * num(m3_49764)))), Value((num(y_49762) - (1.0 * num(m3_49764))))}; invoke(t103304, NM(165), SITE(68120), t103305, uint32_t(2)); }); });
(void)({ const Value t103306 = c2_49763; ({ const Value t103307[] = {add(x_49761, Value(((num(get(a2_49759, NM(114), SITE(68121))) * 0.4) * num(m3_49764)))), Value((num(y_49762) - (0.1 * num(m3_49764))))}; invoke(t103306, NM(166), SITE(68122), t103307, uint32_t(2)); }); });
(void)({ const Value t103308 = c2_49763; ({ const Value t103309[] = {add(x_49761, Value(((num(get(a2_49759, NM(114), SITE(68123))) * 1.1) * num(m3_49764)))), Value((num(y_49762) - (0.1 * num(m3_49764))))}; invoke(t103308, NM(165), SITE(68124), t103309, uint32_t(2)); }); });
(void)({ const Value t103310 = c2_49763; invoke(t103310, NM(163), SITE(68125), nullptr, uint32_t(0)); });
return undefined;
}
// tvskyline 15762
Value w7438(const Call& c) { Globals& G = *now_; (void)c;     Value K_50412 = c[0]; Value i_50413 = c[1]; Value T4_50414 = c[2]; 
Value g_50415 = ({ const Value t105442 = K_50412; ({ const Value t105443[] = {Value(0.2), get(T4_50414, NM(235), SITE(69594))}; invoke(t105442, NM(30), SITE(69595), t105443, uint32_t(2)); }); }); Value P14_50416 = f126(K_50412, T4_50414, made(SHAPE(807), {g_50415})); Value glass3_50417 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_50418 = 0.0;
for (; (e_50418 < 26.0); (e_50418 = (e_50418 + 1.0))) {
{
double a2_50419 = ({ double t105447 = ((e_50418 - 13.0) * 34.0); (t105447 + (14.0 * num(({ const Value t105445 = T4_50414; ({ const Value t105446[] = {Value(1.0), Value(e_50418)}; invoke(t105445, NM(126), SITE(69596), t105446, uint32_t(2)); }); })))); }); Value k_50420 = ({ const Value t105448 = T4_50414; ({ const Value t105449[] = {Value(2.0), Value(e_50418)}; invoke(t105448, NM(126), SITE(69597), t105449, uint32_t(2)); }); }); double h4_50421 = (less(k_50420, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t105450 = T4_50414; ({ const Value t105451[] = {Value(3.0), Value(e_50418)}; invoke(t105450, NM(126), SITE(69598), t105451, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t105452 = T4_50414; ({ const Value t105453[] = {Value(3.0), Value(e_50418)}; invoke(t105452, NM(126), SITE(69599), t105453, uint32_t(2)); }); }))))); double w_50422 = (less(k_50420, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t105454 = T4_50414; ({ const Value t105455[] = {Value(4.0), Value(e_50418)}; invoke(t105454, NM(126), SITE(69600), t105455, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t105456 = P14_50416; ({ const Value t105457[] = {Value(a2_50419), Value((-3.0)), Value(w_50422), Value(h4_50421), (less(k_50420, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t105456, NM(82), SITE(69601), t105457, uint32_t(5)); }); });
if (less(k_50420, Value(0.35), 3)) {
(void)({ const Value t105458 = P14_50416; ({ const Value t105459[] = {listed({listed({Value(a2_50419), Value((h4_50421 - 3.0))}), listed({Value((a2_50419 + 3.0)), Value((h4_50421 + 2.0))}), listed({Value(((a2_50419 + w_50422) - 3.0)), Value((h4_50421 + 2.0))}), listed({Value((a2_50419 + w_50422)), Value((h4_50421 - 3.0))})}), ({ const Value t105460 = P14_50416; ({ const Value t105461[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t105460, NM(249), SITE(69602), t105461, uint32_t(1)); }); })}; invoke(t105458, NM(245), SITE(69603), t105459, uint32_t(2)); }); });
}
(void)({ const Value t105462 = P14_50416; ({ const Value t105463[] = {Value((a2_50419 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_50422 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_50421 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t105464 = get(i_50413, NM(106), SITE(69604)); add(t105464, Value(e_50418)); }), made(SHAPE(1237), {Value(0.85)})}; invoke(t105462, NM(254), SITE(69605), t105463, uint32_t(10)); }); });
}
} }
(void)({ const Value t105465 = P14_50416; ({ const Value t105466[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t105465, NM(255), SITE(69606), t105466, uint32_t(6)); }); });
(void)({ const Value t105467 = P14_50416; ({ const Value t105468[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t105467, NM(231), SITE(69607), t105468, uint32_t(4)); }); });
(void)({ const Value t105469 = P14_50416; ({ const Value t105470[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t105469, NM(250), SITE(69608), t105470, uint32_t(2)); }); });
(void)({ const Value t105471 = P14_50416; ({ const Value t105472[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_50413, NM(106), SITE(69609)), made(SHAPE(427), {Value(1.0)})}; invoke(t105471, NM(254), SITE(69610), t105472, uint32_t(10)); }); });
(void)({ const Value t105473 = P14_50416; ({ const Value t105474[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t105473, NM(255), SITE(69611), t105474, uint32_t(6)); }); });
for (Walk t105475(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t105475.next();) { const Value t105476 = listOf(t105475.now()); Value b_50423 = element(t105476, 0.0); Value q2_50424 = element(t105476, 1.0);
(void)({ const Value t105477 = P14_50416; ({ const Value t105478[] = {Value((-56.4)), b_50423, Value(1.8), Value(14.0), q2_50424, Value(false)}; invoke(t105477, NM(82), SITE(69612), t105478, uint32_t(6)); }); });
}
(void)({ const Value t105479 = P14_50416; ({ const Value t105480[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105479, NM(257), SITE(69613), t105480, uint32_t(4)); }); });
(void)({ const Value t105481 = P14_50416; ({ const Value t105482[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105481, NM(257), SITE(69614), t105482, uint32_t(4)); }); });
(void)({ const Value t105483 = P14_50416; ({ const Value t105484[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t105483, NM(82), SITE(69615), t105484, uint32_t(5)); }); });
(void)({ const Value t105485 = P14_50416; ({ const Value t105486[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_50413, NM(106), SITE(69616)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t105485, NM(254), SITE(69617), t105486, uint32_t(10)); }); });
(void)({ const Value t105487 = P14_50416; ({ const Value t105488[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t105489 = K_50412; ({ const Value t105490[] = {({ const Value t105491 = K_50412; ({ const Value t105492[] = {({ const Value t105493 = get(K_50412, NM(171), SITE(69618)); ({ const Value t105494[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t105493, NM(267), SITE(69619), t105494, uint32_t(1)); }); }), G.WARM4_394, Value((0.4 * num(({ const Value t105495 = get(K_50412, NM(171), SITE(69620)); ({ const Value t105496[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t105495, NM(101), SITE(69621), t105496, uint32_t(4)); }); }))))}; invoke(t105491, NM(234), SITE(69622), t105492, uint32_t(3)); }); })}; invoke(t105489, NM(233), SITE(69623), t105490, uint32_t(1)); }); })}; invoke(t105487, NM(245), SITE(69624), t105488, uint32_t(2)); }); });
(void)({ const Value t105497 = P14_50416; ({ const Value t105498[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_50416, NM(239), SITE(69625)), Value(0.8)}; invoke(t105497, NM(246), SITE(69626), t105498, uint32_t(3)); }); });
for (Walk t105499(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t105499.next();) { Value a2_50425 = t105499.now();
{
(void)({ const Value t105500 = P14_50416; ({ const Value t105501[] = {listed({listed({Value((num(a2_50425) - 1.0)), Value(0.0)}), listed({Value((num(a2_50425) - 1.0)), Value(74.0)})}), listed({listed({add(a2_50425, Value(1.0)), Value(0.0)}), listed({add(a2_50425, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t105500, NM(256), SITE(69627), t105501, uint32_t(5)); }); });
(void)({ const Value t105502 = P14_50416; ({ const Value t105503[] = {listed({listed({listed({Value((num(a2_50425) - 16.0)), Value(74.0)}), listed({add(a2_50425, Value(50.0)), Value(74.0)})}), listed({listed({a2_50425, Value(80.0)}), listed({add(a2_50425, Value(44.0)), Value(74.0)})}), listed({listed({a2_50425, Value(80.0)}), listed({Value((num(a2_50425) - 14.0)), Value(74.0)})}), listed({listed({a2_50425, Value(74.0)}), listed({a2_50425, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t105502, NM(246), SITE(69628), t105503, uint32_t(3)); }); });
(void)({ const Value t105504 = P14_50416; ({ const Value t105505[] = {a2_50425, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105504, NM(257), SITE(69629), t105505, uint32_t(4)); }); });
}
}
(void)({ const Value t105506 = P14_50416; ({ const Value t105507[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_50417}; invoke(t105506, NM(82), SITE(69630), t105507, uint32_t(5)); }); });
(void)({ const Value t105508 = P14_50416; ({ const Value t105509[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_50413, NM(106), SITE(69631)), Value(90.0)), made(SHAPE(1237), {Value(0.9)})}; invoke(t105508, NM(254), SITE(69632), t105509, uint32_t(10)); }); });
return undefined;
}
// foothills 16519
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value X_50894 = c[0]; Value z_50895 = c[1]; Value base10_50896 = c[2]; Value k_50897 = c[3]; Value sd_50898 = c[4]; 
Value q2_50899 = ({ const Value t106900[] = {sd_50898, add(k_50897, Value(40.0)), Value((num(X_50894) / ((num(z_50895) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t106900, uint32_t(3)); }); Value R3_50900 = ({ const Value t106901[] = {sd_50898, k_50897, Value((num(X_50894) / ((num(z_50895) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t106901, uint32_t(3)); }); double off3_50901 = Jmax(0.0, (num(z_50895) - 36.0));
if (less(z_50895, Value(5000.0), 0)) {
return Value(({ Value t106903 = add(base10_50896, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_50901)) / 92.0)))) * (({ double t106902 = (num(R3_50900) * 1.05); (t106902 + (num(q2_50899) * 0.3)); }) + 0.2)))); (num(t106903) - (num(z_50895) * 0.0015)); }));
}
double r_50902 = (1.0 - std::fabs(num(({ const Value t106904[] = {sd_50898, k_50897, Value((num(X_50894) / ((num(z_50895) * 0.3) + 1300.0)))}; call(G.noise_227, undefined, t106904, uint32_t(3)); })))); double r22_50903 = (1.0 - std::fabs(num(({ const Value t106905[] = {sd_50898, add(k_50897, Value(40.0)), Value((num(X_50894) / ((num(z_50895) * 0.09) + 420.0)))}; call(G.noise_227, undefined, t106905, uint32_t(3)); })))); double r32_50904 = (1.0 - std::fabs(num(({ const Value t106906[] = {sd_50898, add(k_50897, Value(60.0)), Value((num(X_50894) / ((num(z_50895) * 0.03) + 120.0)))}; call(G.noise_227, undefined, t106906, uint32_t(3)); }))));
return add(base10_50896, Value((less(z_50895, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_50902) * r_50902)) + (120.0 * r22_50903)) : (less(z_50895, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_50902) * r_50902)) + ((460.0 * r22_50903) * r22_50903)) + (110.0 * r32_50904)) : (((1250.0 + ((1650.0 * r_50902) * r_50902)) + ((620.0 * r22_50903) * r22_50903)) + (170.0 * r32_50904))))));
}
// function 16826
Value w7532(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_51116 = c.fn->held_()[0];  Value K_51117 = c[0]; Value n3_51118 = c[1]; Value z_51119 = c[2]; Value i0_51120 = c[3]; Value N8_51121 = c[4]; Value x02_51122 = c[5]; Value dx_51123 = c[6]; Value SP_51124 = c[7]; Value Y_51125 = c[8]; 
(void)({ const Value t107406[] = {K_51117, n3_51118, z_51119, i0_51120, N8_51121, x02_51122, dx_51123, SP_51124, Y_51125}; call(first3_51116, undefined, t107406, uint32_t(9)); });
Value sd_51126 = get(get(K_51117, NM(119), SITE(70768)), NM(106), SITE(70769));
if (truthy(({ const Value t107408 = ({ const Value t107407[] = {K_51117, TX(6577)}; call(G.has2_604, undefined, t107407, uint32_t(2)); }); !truthy(t107408) ? t107408 : Value((((equal(z_51119, Value(53.0)) || equal(z_51119, Value(68.0))) || equal(z_51119, Value(95.0))) || equal(z_51119, Value(150.0)))); }))) {
for (Walk t107409((equal(z_51119, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_51119, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_51119, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t107409.next();) { const Value t107410 = listOf(t107409.now()); Value zz_51127 = element(t107410, 0.0); Value e_51128 = element(t107410, 1.0);
(void)f160(K_51117, made(SHAPE(1281), {zz_51127, e_51128, Value(96.0), Value((less(zz_51127, Value(60.0), 0) ? 0.34 : 0.82)), zz_51127, Value(function(w7533, "has", 1, {}, 2)), ({ const Value t107411[] = {((equal(zz_51127, Value(84.0)) || equal(zz_51127, Value(61.0))) ? TX(6575) : TX(6578))}; call(G.fruit_593, undefined, t107411, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107413 = ({ const Value t107412[] = {K_51117, TX(6579)}; call(G.has2_604, undefined, t107412, uint32_t(2)); }); !truthy(t107413) ? t107413 : Value(((equal(z_51119, Value(68.0)) || equal(z_51119, Value(95.0))) || equal(z_51119, Value(150.0)))); }))) {
for (Walk t107414((equal(z_51119, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_51119, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t107414.next();) { Value zz_51130 = t107414.now();
(void)f160(K_51117, made(SHAPE(1282), {zz_51130, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_51130, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7534, "has", 1, {}, 2)), G.hops_594}));
}
}
for (Walk t107415(listed({listed({TX(6580), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6580), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6580), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(166), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(166), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(156), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(156), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t107415.next();) { const Value t107416 = listOf(t107415.now()); Value k_51132 = element(t107416, 0.0); Value zr_51133 = element(t107416, 1.0); Value zz_51134 = element(t107416, 2.0); Value G16_51135 = element(t107416, 3.0); Value sh3_51136 = element(t107416, 4.0);
if (truthy(({ const bool t107420 = equal(z_51119, zr_51133); !t107420 ? Value(t107420) : ({ const Value t107419 = element(({ Value t107417 = get(K_51117, NM(372), SITE(70770)); element(t107417, get(K_51117, NM(373), SITE(70771))); }), k_51132); truthy(t107419) ? t107419 : element(({ Value t107418 = get(K_51117, NM(372), SITE(70772)); element(t107418, get(K_51117, NM(375), SITE(70773))); }), k_51132); }); }))) {
(void)f160(K_51117, made(SHAPE(1238), {zz_51134, G16_51135, G16_51135, Value(0.0), sh3_51136, Value(function(w7535, "sure", 1, {K_51117, zz_51134, G16_51135}, 2)), add(Value(60.0), zz_51134), Value(60.0), Value(true), Value(function(w7536, "has", 1, {k_51132}, 2)), ({ const Value t107421[] = {k_51132}; call(G.behind_601, undefined, t107421, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107423 = ({ const Value t107422[] = {K_51117, TX(166)}; call(G.has2_604, undefined, t107422, uint32_t(2)); }); !truthy(t107423) ? t107423 : Value(equal(z_51119, Value(53.0))); }))) {
(void)f160(K_51117, made(SHAPE(1283), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7537, "has", 1, {}, 2)), G.quay_603}));
}
if (truthy(({ const Value t107425 = ({ const Value t107424[] = {K_51117, TX(2113)}; call(G.has2_604, undefined, t107424, uint32_t(2)); }); !truthy(t107425) ? t107425 : Value(equal(z_51119, Value(53.0))); }))) {
(void)f160(K_51117, made(SHAPE(1283), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7538, "has", 1, {}, 2)), G.avenue_595}));
}
if (truthy(({ const Value t107428 = ({ const Value t107427 = ({ const Value t107426[] = {K_51117, TX(6581)}; call(G.has2_604, undefined, t107426, uint32_t(2)); }); !truthy(t107427) ? t107427 : Value(less(z_51119, Value(2000.0), 0)); }); !truthy(t107428) ? t107428 : Value(less(z_51119, Value(100.0), 1)); }))) {
{
Value on13_51141 = Value(function(w7539, "on13", 1, {sd_51126, K_51117}, 2)); Value col_51142 = element(made(SHAPE(423), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_51119);
if (truthy(({ const Value t107429 = col_51142; !truthy(t107429) ? t107429 : Value(f159(K_51117, z_51119, i0_51120, N8_51121, x02_51122, dx_51123, SP_51124, Y_51125, col_51142, on13_51141, 0.96)); }))) {
{
double m3_51145 = ({ Value t107430 = get(K_51117, NM(181), SITE(70774)); (num(t107430) / num(add(z_51119, get(K_51117, NM(285), SITE(70775))))); }); Value seams2_51146 = element(made(SHAPE(423), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_51119);
for (Walk t107431(seams2_51146); t107431.next();) { const Value t107432 = listOf(t107431.now()); Value b_51147 = element(t107432, 0.0); Value q2_51148 = element(t107432, 1.0); Value h4_51149 = element(t107432, 2.0);
{
const Value t107433 = K_51117; needObject(t107433); Value c2_51150 = get(t107433, NM(128), SITE(70776)); Value l_51151 = Value(array());
{ double i_51153 = 0.0;
for (; less(Value(i_51153), N8_51121, 0); (i_51153 = (i_51153 + 1.0))) {
if (((!truthy(i_51153) || ({ double t107435 = i_51153; (t107435 == (num(N8_51121) - 1.0)); })) || !truthy(double(i32(num(add(i0_51120, Value(i_51153)))) & i32(1.0))))) {
(void)({ const Value t107436 = l_51151; ({ const Value t107437[] = {listed({add(x02_51122, Value((i_51153 * num(SP_51124)))), ({ Value t107440 = element(Y_51125, i_51153); add(t107440, Value((num(add(b_51147, Value((2.2 * num(({ const Value t107438[] = {sd_51126, add(Value(1690.0), b_51147), Value(({ double t107439 = (num(add(i0_51120, Value(i_51153))) * num(dx_51123)); (t107439 / (num(z_51119) * 0.2)); }))}; call(G.noise_227, undefined, t107438, uint32_t(3)); })))))) * m3_51145))); })})}; invoke(t107436, NM(2), SITE(70777), t107437, uint32_t(1)); }); });
}
} }
Value g_51152 = ({ const Value t107441 = c2_51150; ({ const Value t107442[] = {x02_51122, Value(0.0), add(x02_51122, Value(((num(N8_51121) - 1.0) * num(SP_51124)))), Value(0.0)}; invoke(t107441, NM(265), SITE(70778), t107442, uint32_t(4)); }); });
{ double e_51154 = 0.0;
for (; (e_51154 <= 8.0); (e_51154 = (e_51154 + 1.0))) {
(void)({ const Value t107444 = g_51152; ({ const Value t107445[] = {Value((e_51154 / 8.0)), ({ const Value t107446 = K_51117; ({ const Value t107447[] = {({ const Value t107448 = K_51117; ({ const Value t107449[] = {z_51119, ({ const Value t107450 = K_51117; ({ const Value t107451[] = {({ const Value t107452 = get(K_51117, NM(171), SITE(70779)); ({ const Value t107453[] = {q2_51148}; invoke(t107452, NM(267), SITE(70780), t107453, uint32_t(1)); }); }), Value(0.6)}; invoke(t107450, NM(281), SITE(70781), t107451, uint32_t(2)); }); })}; invoke(t107448, NM(284), SITE(70782), t107449, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t107454[] = {Value(f7539(Value((num(add(i0_51120, Value(({ double t107455 = (e_51154 / 8.0); (t107455 * (num(N8_51121) - 1.0)); })))) * num(dx_51123))), sd_51126, K_51117))}; call(G.clamp4_222, undefined, t107454, uint32_t(1)); }))))}; invoke(t107446, NM(233), SITE(70783), t107447, uint32_t(2)); }); })}; invoke(t107444, NM(43), SITE(70784), t107445, uint32_t(2)); }); });
} }
(void)({ const Value t107456 = c2_51150; invoke(t107456, NM(159), SITE(70785), nullptr, uint32_t(0)); });
(void)({ const Value t107457 = l_51151; ({ const Value t107458[] = {Value(function(w7541, "", 2, {c2_51150}, 2))}; invoke(t107457, NM(21), SITE(70786), t107458, uint32_t(1)); }); });
for (Walk t107459(({ const Value t107462 = ({ const Value t107461 = l_51151; invoke(t107461, NM(211), SITE(70787), nullptr, uint32_t(0)); }); invoke(t107462, NM(201), SITE(70788), nullptr, uint32_t(0)); })); t107459.next();) { const Value t107460 = listOf(t107459.now()); Value x_51158 = element(t107460, 0.0); Value y_51159 = element(t107460, 1.0);
(void)({ const Value t107463 = c2_51150; ({ const Value t107464[] = {x_51158, add(y_51159, Value((num(h4_51149) * m3_51145)))}; invoke(t107463, NM(165), SITE(70789), t107464, uint32_t(2)); }); });
}
(void)({ const Value t107465 = c2_51150; invoke(t107465, NM(164), SITE(70790), nullptr, uint32_t(0)); });
(void)({ const Value t107466 = g_51152; set(c2_51150, NM(25), t107466, SITE(70791)); t107466; });
(void)({ const Value t107467 = c2_51150; invoke(t107467, NM(161), SITE(70792), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t107468(G.CLIFFS_590); t107468.next();) { Value k_51160 = t107468.now();
if (truthy(({ const Value t107470 = ({ const Value t107469[] = {K_51117, k_51160}; call(G.has2_604, undefined, t107469, uint32_t(2)); }); !truthy(t107470) ? t107470 : element(get(element(G.CLIFFS_590, k_51160), NM(127), SITE(70793)), z_51119); }))) {
{
Value C5_51161 = element(G.CLIFFS_590, k_51160);
(void)f157(K_51117, n3_51118, z_51119, i0_51120, N8_51121, x02_51122, dx_51123, SP_51124, Y_51125, made(SHAPE(1284), {Value(function(w7542, "share", 2, {C5_51161, sd_51126, K_51117, k_51160}, 2)), element(get(C5_51161, NM(127), SITE(70794)), z_51119), get(C5_51161, NM(173), SITE(70795)), get(C5_51161, NM(289), SITE(70796)), element(get(C5_51161, NM(293), SITE(70797)), z_51119), get(C5_51161, NM(193), SITE(70798))}));
}
}
}
return undefined;
}
// function 17157
Value w7552(const Call& c) { Globals& G = *now_; (void)c;   const Value world_51211 = c.fn->held_()[0];  Value X_51220 = c[0]; 
Value t2_51221 = ({ const Value t107540 = world_51211; ({ const Value t107541[] = {X_51220}; invoke(t107540, NM(87), SITE(70835), t107541, uint32_t(1)); }); });
return (truthy(({ const Value t107548 = ({ Value t107544; t107544 = ({ const Value t107545 = get(t2_51221, NM(90), SITE(70836)); if (t107545.none()) goto L107543; get(t107545, NM(99), SITE(70837)); }); L107543: t107544; }); truthy(t107548) ? t107548 : ({ const Value t107546 = regex(TX(52), ""); ({ const Value t107547[] = {get(t2_51221, NM(89), SITE(70838))}; invoke(t107546, NM(210), SITE(70839), t107547, uint32_t(1)); }); }); })) ? ({ const Value t107542[] = {world_51211, X_51220, Value(0.0)}; call(G.lookOf2_609, undefined, t107542, uint32_t(3)); }) : null);
}
// winter 17337
Value w7572(const Call& c) { (void)c;     Value e_51289 = c[0]; 
return Value(less(get(e_51289, NM(332), SITE(70980)), Value(0.4), 1));
}
// dusk 17337
Value w7574(const Call& c) { (void)c;     Value e_51291 = c[0]; 
return Value(less(get(e_51291, NM(203), SITE(70984)), Value(0.25), 1));
}
// storknest 18149
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_51541 = c[0]; Value q2_51542 = c[1]; Value T4_51543 = c[2]; 
Value P14_51544 = f126(K_51541, T4_51543, undefined); Value doy_51545 = ({ const Value t108300[] = {K_51541}; call(G.doyOf_402, undefined, t108300, uint32_t(1)); }); bool here3_51546 = (less(doy_51545, Value(84.0), 1) && less(doy_51545, Value(238.0), 0));
(void)({ const Value t108301 = P14_51544; ({ const Value t108302[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_51543, NM(235), SITE(71337))))))}; invoke(t108301, NM(246), SITE(71338), t108302, uint32_t(3)); }); });
(void)({ const Value t108303 = P14_51544; ({ const Value t108304[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t108303, NM(245), SITE(71339), t108304, uint32_t(2)); }); });
(void)({ const Value t108305 = P14_51544; ({ const Value t108306[] = {({ const Value t108307 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t108308[] = {Value(function(w7630, "", 1, {}, 2))}; invoke(t108307, NM(16), SITE(71340), t108308, uint32_t(1)); }); }), get(P14_51544, NM(239), SITE(71341)), Value(0.7)}; invoke(t108305, NM(246), SITE(71342), t108306, uint32_t(3)); }); });
if (!here3_51546) {
return undefined;
}
for (Walk t108309(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t108309.next();) { const Value t108310 = listOf(t108309.now()); Value a2_51548 = element(t108310, 0.0); Value d_51549 = element(t108310, 1.0);
{
(void)({ const Value t108311 = P14_51544; ({ const Value t108312[] = {listed({listed({listed({a2_51548, Value(9.4)}), listed({a2_51548, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t108311, NM(246), SITE(71343), t108312, uint32_t(3)); }); });
(void)({ const Value t108313 = P14_51544; ({ const Value t108314[] = {a2_51548, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t108313, NM(248), SITE(71344), t108314, uint32_t(5)); }); });
(void)({ const Value t108315 = P14_51544; ({ const Value t108316[] = {listed({listed({Value((num(a2_51548) - (0.42 * num(d_51549)))), Value(10.2)}), listed({Value((num(a2_51548) - (0.72 * num(d_51549)))), Value(10.0)}), listed({Value((num(a2_51548) - (0.2 * num(d_51549)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t108315, NM(245), SITE(71345), t108316, uint32_t(3)); }); });
(void)({ const Value t108317 = P14_51544; ({ const Value t108318[] = {listed({listed({listed({add(a2_51548, Value((0.3 * num(d_51549)))), Value(10.3)}), listed({add(a2_51548, Value((0.36 * num(d_51549)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t108317, NM(246), SITE(71346), t108318, uint32_t(3)); }); });
(void)({ const Value t108319 = P14_51544; ({ const Value t108320[] = {listed({listed({listed({add(a2_51548, Value((0.38 * num(d_51549)))), Value(10.78)}), listed({add(a2_51548, Value((0.85 * num(d_51549)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t108319, NM(246), SITE(71347), t108320, uint32_t(3)); }); });
}
}
return undefined;
}
// function 18361
Value w7648(const Call& c) { Globals& G = *now_; (void)c;   const double R3_51663 = num(c.fn->held_()[0]);  Value __51665 = c[0]; Value e_51666 = c[1]; 
double u_51667 = ((num(e_51666) * G.TAU7_392) / 10.0);
return listed({listed({Value(((-std::cos(u_51667)) * R3_51663)), Value(((R3_51663 + 0.7) - (std::sin(u_51667) * R3_51663)))}), listed({Value((std::cos(u_51667) * R3_51663)), Value(((R3_51663 + 0.7) + (std::sin(u_51667) * R3_51663)))})});
}
// boardsOf 19689
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value land_51873 = c[0]; 
return (truthy(({ const Value t109170[] = {land_51873}; call(G.countsDown_677, undefined, t109170, uint32_t(1)); })) ? G.STROKES_675 : G.ARROW_676);
}
// rush 20811
Value w7741(const Call& c) { Globals& G = *now_; (void)c;     Value o_51994 = c[0]; 
return (equal(get(o_51994, NM(135), SITE(71978)), TX(946)) ? Value(24.0) : add(Value(20.0), ({ Value t109394 = G.PASS_747; element(t109394, ({ const Value t109393[] = {o_51994}; call(G.classOf_746, undefined, t109393, uint32_t(1)); })); })));
}
// pay 22062
Value w7863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_52538 = c[0]; 
double i_52539 = (truthy(ahead3_52538) ? 0.0 : 1.0);
if (less(element(get(self, NM(2746), SITE(73636)), i_52539), Value(1.0), 0)) {
return Value(false);
}
({ const Value t110920 = get(self, NM(2746), SITE(73637)); const Value t110921 = Value(i_52539); const Value t110922 = element(t110920, t110921); const double t110923 = (num(t110922) - 1.0); put(t110920, t110921, Value(t110923)); t110923; });
return Value(true);
}
// past 22368
Value w7888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52669 = c[0]; Value d_52670 = c[1]; Value dz_52671 = c[2]; 
(void)(d_52670 = Value(({ double t111241 = Jmax(0.0, std::fabs(num(d_52670))); (t111241 / G.LANE_229); })));
double D9_52672 = ({ Value t111242 = d_52670; Jmax(num(t111242), (std::fabs(num(dz_52671)) / G.LANE_229)); }); double a2_52673 = ({ double t111246 = ({ Value t111244 = ({ const Value t111243[] = {o_52669, Value(2.0)}; call(G.sway_805, undefined, t111243, uint32_t(2)); }); (num(t111244) * num(get(self, NM(642), SITE(73961)))); }); (t111246 * num(({ const Value t111245 = self; invoke(t111245, NM(2756), SITE(73962), nullptr, uint32_t(0)); }))); }); double k_52674 = 0.98; double V3_52675 = Jmin(num(({ const Value t111247 = self; ({ const Value t111248[] = {o_52669}; invoke(t111247, NM(1590), SITE(73963), t111248, uint32_t(1)); }); })), std::sqrt(((D9_52672 * a2_52673) / k_52674))); double A3_52676 = (((V3_52675 * V3_52675) / 2.0) / a2_52673); double B12_52677 = ((((k_52674 * V3_52675) * V3_52675) / a2_52673) - A3_52676); double back5_52678 = (D9_52672 - num(d_52670));
return add(({ Value t111251 = ({ const Value t111249 = self; ({ const Value t111250[] = {o_52669, dz_52671, Value(a2_52673)}; invoke(t111249, NM(958), SITE(73964), t111250, uint32_t(3)); }); }); add(t111251, Value((less(d_52670, Value(A3_52676), 0) ? std::sqrt(((2.0 * num(d_52670)) / a2_52673)) : ((back5_52678 >= B12_52677) ? ((V3_52675 / a2_52673) + ((num(d_52670) - A3_52676) / V3_52675)) : (((V3_52675 / a2_52673) + (((D9_52672 - A3_52676) - B12_52677) / V3_52675)) + ((((V3_52675 - std::sqrt((((V3_52675 * V3_52675) * Jmax(0.0, back5_52678)) / Jmax(0.000001, B12_52677)))) * 2.0) * B12_52677) / (V3_52675 * V3_52675))))))); }), Value(0.04));
}
// plan 22728
Value w7930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52881 = get(self, NM(830), SITE(74384)); Value q2_52882 = get(T4_52881, NM(467), SITE(74385)); Value a2_52883 = get(self, NM(1433), SITE(74386)); Value fast_52884 = get(T4_52881, NM(949), SITE(74387)); double top2_52885 = ({ double t111696 = (truthy(fast_52884) ? 1.55 : 0.95); Jmin(t111696, (std::fabs(num(get(T4_52881, NM(167), SITE(74388)))) * 0.11)); }); double acc_52886 = (truthy(fast_52884) ? 2.6 : 1.05);
Value x_52887 = get(T4_52881, NM(924), SITE(74389)); Value u_52888 = get(T4_52881, NM(1462), SITE(74390));
{ double i_52889 = 0.0;
for (; ({ double t111698 = i_52889; (t111698 <= G.SEE_809); }); (i_52889 = (i_52889 + 1.0))) {
{
(void)({ double t111702 = i_52889; ({ const Value t111701 = ({ const Value t111699 = self; ({ const Value t111700[] = {x_52887, q2_52882}; invoke(t111699, NM(8), SITE(74391), t111700, uint32_t(2)); }); }); put(a2_52883, Value(t111702), t111701); t111701; }); });
{ double j_52890 = 0.0;
for (; (j_52890 < 2.0); (j_52890 = (j_52890 + 1.0))) {
{
double d_52891 = ({ Value t111704 = get(self, NM(2736), SITE(74392)); (num(t111704) - num(x_52887)); }); Value w_52892 = ({ const Value t111705[] = {Value((Jsign(d_52891) * Jmin((4.5 * std::fabs(d_52891)), std::sqrt(((1.7 * acc_52886) * std::fabs(d_52891)))))), Value((-top2_52885)), Value(top2_52885)}; call(G.clamp4_222, undefined, t111705, uint32_t(3)); });
double b_52893 = (({ double t111706 = (((std::fabs(num(w_52892)) < std::fabs(num(u_52888))) || ((num(w_52892) * num(u_52888)) < 0.0)) ? Jmax(acc_52886, 2.2) : acc_52886); (t111706 * G.STEP2_808); }) / 2.0);
(void)(u_52888 = ({ Value t111708 = u_52888; add(t111708, ({ const Value t111707[] = {Value((num(w_52892) - num(u_52888))), Value((-b_52893)), Value(b_52893)}; call(G.clamp4_222, undefined, t111707, uint32_t(3)); })); }));
(void)(x_52887 = ({ Value t111710 = x_52887; add(t111710, Value((({ Value t111709 = u_52888; (num(t111709) * G.STEP2_808); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// want 22775
Value w7936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52918 = c[0]; Value s2_52919 = c[1]; Value v_52920 = c[2]; Value N8_52921 = c[3]; 
Value T4_52922 = get(self, NM(830), SITE(74438));
(void)({ const Value t111760 = self; ({ const Value t111761[] = {s2_52919, v_52920, N8_52921}; invoke(t111760, NM(412), SITE(74439), t111761, uint32_t(3)); }); });
(void)({ const Value t111762 = self; invoke(t111762, NM(445), SITE(74440), nullptr, uint32_t(0)); });
(void)({ const Value t111763 = self; ({ const Value t111764[] = {dt_52918, s2_52919, v_52920, N8_52921}; invoke(t111763, NM(2767), SITE(74441), t111764, uint32_t(4)); }); });
Value q2_52923 = get(T4_52922, NM(467), SITE(74442)); Value me_52924 = ({ const Value t111765 = self; ({ const Value t111766[] = {get(T4_52922, NM(924), SITE(74443))}; invoke(t111765, NM(8), SITE(74444), t111766, uint32_t(1)); }); }); Value goal_52925 = ({ const Value t111767 = self; ({ const Value t111768[] = {get(self, NM(519), SITE(74445))}; invoke(t111767, NM(8), SITE(74446), t111768, uint32_t(1)); }); });
Value to_52926 = goal_52925;
Value G16_52927 = get(self, NM(303), SITE(74447));
if (truthy(({ const Value t111775 = G16_52927; !truthy(t111775) ? t111775 : Value((((({ Value t111769 = get(T4_52922, NM(123), SITE(74448)); less(t111769, get(G16_52927, NM(871), SITE(74449)), 1); }) || !truthy(({ const Value t111770 = get(T4_52922, NM(183), SITE(74450)); ({ const Value t111771[] = {get(G16_52927, NM(112), SITE(74451))}; invoke(t111770, NM(277), SITE(74452), t111771, uint32_t(1)); }); }))) || ({ Value t111773 = get(get(G16_52927, NM(112), SITE(74453)), NM(77), SITE(74454)); less(t111773, Value(((num(s2_52919) - (num(({ Value t111772 = get(get(G16_52927, NM(112), SITE(74455)), NM(58), SITE(74456)); add(t111772, get(T4_52922, NM(58), SITE(74457))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t111774 = get(self, NM(519), SITE(74458)); !equal(t111774, get(G16_52927, NM(519), SITE(74459))); }))); }))) {
(void)({ const Value t111776 = null; set(self, NM(303), t111776, SITE(74460)); t111776; });
}
if (truthy(get(self, NM(303), SITE(74461)))) {
{
(void)(to_52926 = Value(({ Value t111777 = to_52926; Jmax(num(t111777), num(get(G16_52927, NM(53), SITE(74462)))); })));
(void)({ const bool t111778 = true; set(T4_52922, NM(949), Value(t111778), SITE(74463)); t111778; });
(void)({ const double t111779 = 0.0; set(self, NM(2766), Value(t111779), SITE(74464)); t111779; });
}
}
if (less(get(self, NM(2766), SITE(74465)), Value(0.0), 1)) {
{
(void)({ const Value t111780 = self; const Value t111782 = get(t111780, NM(2766), SITE(74466)); const double t111783 = (num(t111782) - num(dt_52918)); set(t111780, NM(2766), Value(t111783), SITE(74467)); t111783; });
if (!truthy(get(self, NM(135), SITE(74468)))) {
(void)(to_52926 = Value(({ Value t111784 = to_52926; Jmin(num(t111784), (num(get(q2_52923, NM(115), SITE(74469))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(576), SITE(74470)), null) && equal(get(self, NM(135), SITE(74471)), null)) && ({ Value t111785 = get(T4_52922, NM(924), SITE(74472)); less(t111785, Value((num(get(q2_52923, NM(115), SITE(74473))) - 0.5)), 1); }))) {
(void)({ const bool t111786 = true; set(T4_52922, NM(949), Value(t111786), SITE(74474)); t111786; });
}
for (Walk t111787(get(T4_52922, NM(183), SITE(74475))); t111787.next();) { Value o_52930 = t111787.now();
if (((less(get(o_52930, NM(114), SITE(74476)), Value(0.0), 1) && !truthy(get(o_52930, NM(523), SITE(74477)))) && (std::fabs((num(to_52926) - num(me_52924))) > 0.05))) {
{
Value NEAR5_52931 = ({ const Value t111788 = self; ({ const Value t111789[] = {o_52930}; invoke(t111788, NM(197), SITE(74478), t111789, uint32_t(1)); }); }); double d_52932 = (num(get(o_52930, NM(77), SITE(74479))) - num(s2_52919)); double half5_52933 = (num(({ Value t111790 = get(o_52930, NM(58), SITE(74480)); add(t111790, get(T4_52922, NM(58), SITE(74481))); })) / 2.0); double g_52934 = (d_52932 - half5_52933); double rel_52935 = (num(v_52920) - num(get(o_52930, NM(167), SITE(74482)))); double lat2_52936 = std::fabs((num(get(o_52930, NM(53), SITE(74483))) - num(me_52924)));
if (((((d_52932 < 0.0) || (rel_52935 < 4.0)) || (less(Value(std::fabs(({ Value t111792 = ({ const Value t111791 = get(o_52930, NM(2730), SITE(74484)); !t111791.none() ? t111791 : get(o_52930, NM(53), SITE(74485)); }); (num(t111792) - num(to_52926)); }))), NEAR5_52931, 1) && ((({ Value t111793 = get(o_52930, NM(2730), SITE(74486)); equal(t111793, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t111794 = get(o_52930, NM(53), SITE(74487)); (num(t111794) - num(to_52926)); }))), NEAR5_52931, 3)) || less(({ const Value t111795 = get(self, NM(601), SITE(74488)); ({ const Value t111796[] = {o_52930, Value(({ double t111798 = (num(NEAR5_52931) - std::fabs(({ Value t111797 = get(o_52930, NM(53), SITE(74489)); (num(t111797) - num(to_52926)); }))); (t111798 * G.LANE_229); }))}; invoke(t111795, NM(2521), SITE(74490), t111796, uint32_t(2)); }); }), Value((Jmax(0.0, g_52934) / rel_52935)), 0)))) || ((lat2_52936 < (num(NEAR5_52931) - 0.1)) && ({ Value t111799 = get(o_52930, NM(2730), SITE(74491)); equal(t111799, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_52937 = (((Jmax(0.0, g_52934) + (2.0 * half5_52933)) + 1.0) / rel_52935);
if ((((pass2_52937 > 3.0) || ((g_52934 / rel_52935) > 1.2)) || (({ Value t111800 = get(o_52930, NM(2730), SITE(74492)); equal(t111800, ({ 0.0; undefined; })); }) && (((lat2_52936 - num(NEAR5_52931)) / 1.2) > pass2_52937)))) {
continue;
}
(void)(to_52926 = Value((less(to_52926, me_52924, 1) ? ({ Value t111801 = to_52926; Jmin(num(t111801), Jmax(num(me_52924), ((num(get(o_52930, NM(53), SITE(74493))) - num(NEAR5_52931)) - 0.04))); }) : ({ Value t111802 = to_52926; Jmax(num(t111802), Jmin(num(me_52924), num(add(add(get(o_52930, NM(53), SITE(74494)), NEAR5_52931), Value(0.04))))); }))));
if (less(Value(lat2_52936), NEAR5_52931, 0)) {
(void)(to_52926 = me_52924);
}
}
}
}
bool gives_52928 = false;
for (Walk t111803(get(T4_52922, NM(183), SITE(74495))); t111803.next();) { Value o_52938 = t111803.now();
if ((less(get(o_52938, NM(114), SITE(74496)), Value(0.0), 0) && ({ Value t111804 = get(o_52938, NM(2768), SITE(74497)); !equal(t111804, ({ 0.0; undefined; })); }))) {
{
if (({ Value t111806 = get(o_52938, NM(77), SITE(74498)); less(t111806, Value((num(s2_52919) - (num(({ Value t111805 = get(o_52938, NM(58), SITE(74499)); add(t111805, get(T4_52922, NM(58), SITE(74500))); })) / 2.0))), 0); })) {
(void)({ const Value t111807 = ({ 0.0; undefined; }); set(o_52938, NM(2768), t111807, SITE(74501)); t111807; });
} else {
if (({ double t111810 = (num(get(o_52938, NM(77), SITE(74502))) - num(s2_52919)); (t111810 < ({ double t111809 = (num(({ Value t111808 = get(o_52938, NM(58), SITE(74503)); add(t111808, get(T4_52922, NM(58), SITE(74504))); })) / 2.0); (t111809 + (num(add(v_52920, get(o_52938, NM(167), SITE(74505)))) * 2.2)); })); })) {
(void)(gives_52928 = true);
}
}
}
}
}
{ double pass2_52939 = 0.0; bool found2_52940 = false;
for (; ((gives_52928 && !found2_52940) && (pass2_52939 < 3.0)); (pass2_52939 = (pass2_52939 + 1.0))) {
{
Value no_52941 = Value(array());
for (Walk t111812(get(T4_52922, NM(183), SITE(74506))); t111812.next();) { Value o_52945 = t111812.now();
{
if (truthy(({ const Value t111815 = ({ const Value t111814 = get(o_52945, NM(523), SITE(74507)); truthy(t111814) ? t111814 : Value((((pass2_52939 > 0.0) && less(get(o_52945, NM(114), SITE(74508)), Value(0.0), 0)) && ({ Value t111813 = get(o_52945, NM(2768), SITE(74509)); equal(t111813, ({ 0.0; undefined; })); }))); }); truthy(t111815) ? t111815 : Value(((pass2_52939 > 1.0) && less(get(o_52945, NM(114), SITE(74510)), Value(0.0), 1))); }))) {
continue;
}
double d_52946 = (num(get(o_52945, NM(77), SITE(74511))) - num(s2_52919)); double half5_52947 = (num(({ Value t111816 = get(o_52945, NM(58), SITE(74512)); add(t111816, get(T4_52922, NM(58), SITE(74513))); })) / 2.0); double u_52948 = (num(v_52920) - ({ Value t111817 = get(o_52945, NM(167), SITE(74514)); (num(t111817) * num(get(o_52945, NM(114), SITE(74515)))); }));
if (((d_52946 < ((-half5_52947) - 0.5)) || (d_52946 > (half5_52947 + (less(get(o_52945, NM(114), SITE(74516)), Value(0.0), 0) ? (u_52948 * 2.2) : Jmax(1.0, (u_52948 * 1.4))))))) {
continue;
}
double n3_52949 = (num(({ const Value t111818 = self; ({ const Value t111819[] = {o_52945}; invoke(t111818, NM(197), SITE(74517), t111819, uint32_t(1)); }); })) - 0.03); Value y_52950 = ({ const Value t111820 = self; ({ const Value t111821[] = {o_52945}; invoke(t111820, NM(929), SITE(74518), t111821, uint32_t(1)); }); }); Value w_52951 = (less(get(o_52945, NM(114), SITE(74532)), Value(0.0), 1) ? ({ const Value t111822 = get(o_52945, NM(2730), SITE(74519)); !t111822.none() ? t111822 : y_52950; }) : Value(({ double t111831 = ({ Value t111830 = ({ const Value t111829 = get(o_52945, NM(2768), SITE(74520)); !t111829.none() ? t111829 : (({ Value t111828 = get(o_52945, NM(2730), SITE(74531)); equal(t111828, ({ 0.0; undefined; })); }) ? ({ const Value t111823 = get(T4_52922, NM(4), SITE(74521)); ({ const Value t111824[] = {get(o_52945, NM(77), SITE(74522)), get(o_52945, NM(53), SITE(74523)), Value((-1.0))}; invoke(t111823, NM(108), SITE(74524), t111824, uint32_t(3)); }); }) : ({ const Value t111825 = get(T4_52922, NM(4), SITE(74525)); ({ const Value t111826[] = {get(o_52945, NM(77), SITE(74526)), Value(({ Value t111827 = get(o_52945, NM(2730), SITE(74527)); (num(t111827) - num(get(get(o_52945, NM(554), SITE(74528)), NM(235), SITE(74529)))); })), Value((-1.0))}; invoke(t111825, NM(108), SITE(74530), t111826, uint32_t(3)); }); })); }); (num(t111830) - G.OURS_230); }); (t111831 / G.LANE_229); })));
(void)({ const Value t111832 = no_52941; ({ const Value t111833[] = {Value((Jmin(num(y_52950), num(w_52951)) - n3_52949)), Value((Jmax(num(y_52950), num(w_52951)) + n3_52949)), Value((Jmax(0.0, (d_52946 - half5_52947)) / Jmax(1.0, u_52948)))}; invoke(t111832, NM(2), SITE(74533), t111833, uint32_t(3)); }); });
}
}
double top2_52942 = (equal(get(self, NM(576), SITE(74535)), null) ? ({ double t111838 = ({ double t111837 = (({ Value t111836 = ({ const Value t111834[] = {q2_52923}; call(G.farOf_240, undefined, t111834, uint32_t(1)); }); (num(t111836) - num(({ const Value t111835[] = {T4_52922}; call(G.halfOf_800, undefined, t111835, uint32_t(1)); }))); }) - 0.1); (t111837 - G.OURS_230); }); (t111838 / G.LANE_229); }) : Jmax(0.0, (num(get(q2_52923, NM(115), SITE(74534))) - 1.0)));
Value c2_52944 = null;
for (Walk t111839(({ Arr* t111840 = array(4); t111840->push(to_52926); t111840->push(me_52924); t111840->push(Value(0.0)); spread(t111840, ({ const Value t111841 = no_52941; ({ const Value t111842[] = {Value(function(w7938, "", 2, {}, 2))}; invoke(t111841, NM(52), SITE(74536), t111842, uint32_t(1)); }); })); Value{t111840}; })); t111839.next();) { Value x2_52956 = t111839.now();
if ((f7937(x2_52956, top2_52942, no_52941, me_52924) && (equal(c2_52944, null) || ({ double t111845 = std::fabs((num(x2_52956) - num(me_52924))); (t111845 < ({ double t111844 = std::fabs((num(c2_52944) - num(me_52924))); (t111844 - (({ Value t111843 = c2_52944; equal(t111843, to_52926); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_52944 = x2_52956);
}
}
if (!equal(c2_52944, null)) {
{
(void)(to_52926 = c2_52944);
(void)({ const bool t111846 = (found2_52940 = true); set(T4_52922, NM(949), Value(t111846), SITE(74537)); t111846; });
}
} else {
if ((pass2_52939 == 2.0)) {
(void)(gives_52928 = false);
}
}
}
} }
if (!gives_52928) {
{
for (Walk t111847(get(T4_52922, NM(183), SITE(74538))); t111847.next();) { Value o_52957 = t111847.now();
if (((less(get(o_52957, NM(114), SITE(74539)), Value(0.0), 0) && !truthy(get(o_52957, NM(523), SITE(74540)))) && (std::fabs((num(to_52926) - num(me_52924))) > 0.05))) {
{
double d_52958 = (num(get(o_52957, NM(77), SITE(74541))) - num(s2_52919)); double half5_52959 = (num(({ Value t111848 = get(o_52957, NM(58), SITE(74542)); add(t111848, get(T4_52922, NM(58), SITE(74543))); })) / 2.0);
if (((d_52958 < ((-half5_52959) - 0.5)) || (d_52958 > (half5_52959 + (num(add(v_52920, get(o_52957, NM(167), SITE(74544)))) * 2.6))))) {
continue;
}
double t_52960 = (Jmax(0.0, (d_52958 - half5_52959)) / Jmax(2.0, num(add(v_52920, get(o_52957, NM(167), SITE(74545)))))); Value NEAR5_52961 = add(({ const Value t111849 = self; ({ const Value t111850[] = {o_52957}; invoke(t111849, NM(197), SITE(74546), t111850, uint32_t(1)); }); }), Value(0.03)); Value y_52962 = ({ const Value t111851 = self; ({ const Value t111852[] = {o_52957}; invoke(t111851, NM(929), SITE(74547), t111852, uint32_t(1)); }); }); Value f3_52963 = (({ Value t111857 = get(o_52957, NM(2730), SITE(74552)); equal(t111857, ({ 0.0; undefined; })); }) ? y_52962 : Value(({ double t111856 = ({ Value t111855 = ({ const Value t111853 = get(T4_52922, NM(4), SITE(74548)); ({ const Value t111854[] = {get(o_52957, NM(77), SITE(74549)), get(o_52957, NM(504), SITE(74550)), Value((-1.0))}; invoke(t111853, NM(108), SITE(74551), t111854, uint32_t(3)); }); }); (num(t111855) - G.OURS_230); }); (t111856 / G.LANE_229); }))); double lo_52964 = (Jmin(num(y_52962), num(f3_52963)) - num(NEAR5_52961)); Value hi_52965 = add(Value(Jmax(num(y_52962), num(f3_52963))), NEAR5_52961);
if ((less(me_52924, Value(lo_52964), 1) && less(me_52924, hi_52965, 0))) {
{
if ((((({ Value t111858 = get(o_52957, NM(2730), SITE(74553)); !equal(t111858, ({ 0.0; undefined; })); }) && (({ double t111859 = (num(f3_52963) - num(me_52924)); (t111859 * (num(to_52926) - num(me_52924))); }) > 0.0)) && ({ double t111860 = std::fabs((num(f3_52963) - num(me_52924))); less(Value(t111860), add(Value(std::fabs((num(to_52926) - num(me_52924)))), NEAR5_52961), 0); })) && (t_52960 < 1.5))) {
(void)(to_52926 = me_52924);
}
continue;
}
}
if ((less(to_52926, me_52924, 1) ? (less(to_52926, Value(lo_52964), 2) || less(me_52924, hi_52965, 3)) : (less(to_52926, hi_52965, 3) || less(me_52924, Value(lo_52964), 2)))) {
continue;
}
if ((({ Value t111861 = get(o_52957, NM(2730), SITE(74554)); equal(t111861, ({ 0.0; undefined; })); }) || (t_52960 > 1.4))) {
{
Value h4_52966 = ({ const Value t111862[] = {T4_52922}; call(G.halfOf_800, undefined, t111862, uint32_t(1)); }); Value B12_52967 = made(SHAPE(1343), {Value((({ double t111864 = G.OURS_230; (t111864 + ({ double t111863 = G.LANE_229; (t111863 * Jmin(num(to_52926), num(me_52924))); })); }) - num(h4_52966))), add(Value(({ double t111866 = G.OURS_230; (t111866 + ({ double t111865 = G.LANE_229; (t111865 * Jmax(num(to_52926), num(me_52924))); })); })), h4_52966)}); Value r_52968 = ({ const Value t111867 = self; ({ const Value t111868[] = {o_52957, Value(t_52960), B12_52967, Value((t_52960 + 1.8)), Value(true)}; invoke(t111867, NM(80), SITE(74555), t111868, uint32_t(5)); }); });
if (truthy(({ const Value t111869 = r_52968; !truthy(t111869) ? t111869 : Value(less(get(r_52968, NM(2759), SITE(74556)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_52926 = Value((less(to_52926, me_52924, 1) ? Jmax(num(me_52924), lo_52964) : Jmin(num(me_52924), num(hi_52965)))));
}
}
}
}
}
for (Walk t111870(get(T4_52922, NM(183), SITE(74557))); t111870.next();) { Value o_52969 = t111870.now();
if (((less(get(o_52969, NM(114), SITE(74558)), Value(0.0), 0) && !truthy(get(o_52969, NM(523), SITE(74559)))) && (std::fabs((num(to_52926) - num(me_52924))) > 0.05))) {
{
double d_52970 = (num(get(o_52969, NM(77), SITE(74560))) - num(s2_52919)); double half5_52971 = (num(({ Value t111871 = get(o_52969, NM(58), SITE(74561)); add(t111871, get(T4_52922, NM(58), SITE(74562))); })) / 2.0); double t_52972 = (Jmax(0.0, (d_52970 - half5_52971)) / Jmax(2.0, num(add(v_52920, get(o_52969, NM(167), SITE(74563))))));
if (((d_52970 < ((-half5_52971) - 0.5)) || (t_52972 > 1.5))) {
continue;
}
Value NEAR5_52973 = add(({ const Value t111872 = self; ({ const Value t111873[] = {o_52969}; invoke(t111872, NM(197), SITE(74564), t111873, uint32_t(1)); }); }), Value(0.03)); Value y_52974 = ({ const Value t111874 = self; ({ const Value t111875[] = {o_52969}; invoke(t111874, NM(929), SITE(74565), t111875, uint32_t(1)); }); }); Value f3_52975 = (({ Value t111880 = get(o_52969, NM(2730), SITE(74570)); equal(t111880, ({ 0.0; undefined; })); }) ? y_52974 : Value(({ double t111879 = ({ Value t111878 = ({ const Value t111876 = get(T4_52922, NM(4), SITE(74566)); ({ const Value t111877[] = {get(o_52969, NM(77), SITE(74567)), get(o_52969, NM(504), SITE(74568)), Value((-1.0))}; invoke(t111876, NM(108), SITE(74569), t111877, uint32_t(3)); }); }); (num(t111878) - G.OURS_230); }); (t111879 / G.LANE_229); }))); Value y12_52976 = ({ const Value t111881[] = {y_52974, Value((-num(({ const Value t111882 = get(o_52969, NM(2751), SITE(74571)); truthy(t111882) ? t111882 : Value(0.0); })))), f3_52975, ({ const Value t111883 = get(self, NM(601), SITE(74572)); ({ const Value t111884[] = {o_52969}; invoke(t111883, NM(1590), SITE(74573), t111884, uint32_t(1)); }); }), Value(t_52972)}; call(G.soonAt_813, undefined, t111881, uint32_t(5)); }); double go4_52977 = std::fabs((num(y12_52976) - num(({ const Value t111885[] = {me_52924, get(T4_52922, NM(1462), SITE(74574)), to_52926, Value(1.5), Value(t_52972)}; call(G.soonAt_813, undefined, t111885, uint32_t(5)); })))); double stay_52978 = std::fabs((num(y12_52976) - num(({ const Value t111886[] = {me_52924, get(T4_52922, NM(1462), SITE(74575)), me_52924, Value(1.5), Value(t_52972)}; call(G.soonAt_813, undefined, t111886, uint32_t(5)); }))));
if ((less(Value(go4_52977), NEAR5_52973, 0) && (stay_52978 > (go4_52977 + 0.05)))) {
(void)(to_52926 = me_52924);
}
}
}
}
for (Walk t111887(get(T4_52922, NM(183), SITE(74576))); t111887.next();) { Value o_52979 = t111887.now();
if (((less(get(o_52979, NM(114), SITE(74577)), Value(0.0), 1) && !truthy(get(o_52979, NM(523), SITE(74578)))) && ({ double t111890 = std::fabs((num(get(o_52979, NM(77), SITE(74579))) - num(s2_52919))); (t111890 < ({ double t111889 = (num(({ Value t111888 = get(o_52979, NM(58), SITE(74580)); add(t111888, get(T4_52922, NM(58), SITE(74581))); })) / 2.0); (t111889 + (less(get(o_52979, NM(77), SITE(74583)), s2_52919, 0) ? (1.4 + (Jmax(0.0, (num(get(o_52979, NM(167), SITE(74582))) - num(v_52920))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR5_52980 = ({ const Value t111891 = self; ({ const Value t111892[] = {o_52979}; invoke(t111891, NM(197), SITE(74584), t111892, uint32_t(1)); }); }); double d_52981 = (num(get(o_52979, NM(53), SITE(74585))) - num(me_52924));
if ((std::fabs(d_52981) < 0.02)) {
continue;
}
if (((d_52981 > 0.0) && ({ Value t111893 = to_52926; less(t111893, Value((num(get(o_52979, NM(53), SITE(74586))) - num(NEAR5_52980))), 1); }))) {
(void)(to_52926 = Value(({ Value t111895 = to_52926; Jmin(num(t111895), ({ double t111894 = (num(me_52924) - 0.1); Jmax(t111894, (num(get(o_52979, NM(53), SITE(74587))) - num(NEAR5_52980))); })); })));
} else {
if (((d_52981 < 0.0) && ({ Value t111896 = to_52926; less(t111896, add(get(o_52979, NM(53), SITE(74588)), NEAR5_52980), 0); }))) {
(void)(to_52926 = Value(({ Value t111898 = to_52926; Jmax(num(t111898), ({ Value t111897 = add(me_52924, Value(0.1)); Jmin(num(t111897), num(add(get(o_52979, NM(53), SITE(74589)), NEAR5_52980))); })); })));
}
}
}
}
}
Value x_52929 = Value(({ Value t111901 = ({ const Value t111899 = self; ({ const Value t111900[] = {to_52926, q2_52923}; invoke(t111899, NM(924), SITE(74590), t111900, uint32_t(2)); }); }); Jmax(num(t111901), Jmin(num(get(self, NM(519), SITE(74591))), (-0.15))); }));
{
Value e_52982 = ({ const Value t111902 = self; ({ const Value t111903[] = {Value(({ double t111908 = ({ double t111907 = (({ Value t111906 = ({ const Value t111904[] = {q2_52923}; call(G.farOf_240, undefined, t111904, uint32_t(1)); }); (num(t111906) - num(({ const Value t111905[] = {T4_52922}; call(G.halfOf_800, undefined, t111905, uint32_t(1)); }))); }) - 0.1); (t111907 - G.OURS_230); }); (t111908 / G.LANE_229); })), q2_52923}; invoke(t111902, NM(924), SITE(74592), t111903, uint32_t(2)); }); });
if ((less(x_52929, e_52982, 1) && less(x_52929, Value(0.3), 1))) {
(void)(x_52929 = e_52982);
}
}
if (!equal(({ const Value t111909 = self; ({ const Value t111910[] = {s2_52919, Value(Jmax(4.0, (num(v_52920) * 0.35)))}; invoke(t111909, NM(505), SITE(74593), t111910, uint32_t(2)); }); }), null)) {
(void)(x_52929 = Value((({ Value t111913 = get(T4_52922, NM(924), SITE(74596)); less(t111913, Value((num(get(q2_52923, NM(115), SITE(74597))) - 0.5)), 1); }) ? ({ Value t111911 = x_52929; Jmax(num(t111911), num(get(q2_52923, NM(115), SITE(74594)))); }) : ({ Value t111912 = x_52929; Jmin(num(t111912), Jmax(0.0, (num(get(q2_52923, NM(115), SITE(74595))) - 1.0))); }))));
}
{
Value r_52983 = ({ const Value t111914 = get(T4_52922, NM(15), SITE(74598)); ({ const Value t111915[] = {s2_52919, v_52920, ((((less(get(q2_52923, NM(115), SITE(74600)), Value(1.5), 0) && equal(get(self, NM(135), SITE(74601)), null)) && equal(get(self, NM(183), SITE(74602)), Value(0.0))) && !truthy(get(T4_52922, NM(933), SITE(74603)))) ? get(T4_52922, NM(2769), SITE(74599)) : Value(0.0))}; invoke(t111914, NM(105), SITE(74604), t111915, uint32_t(3)); }); });
if (!equal(r_52983, null)) {
(void)(x_52929 = Value(({ Value t111918 = x_52929; Jmax(num(t111918), num(({ const Value t111916 = self; ({ const Value t111917[] = {r_52983, q2_52923}; invoke(t111916, NM(924), SITE(74605), t111917, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t111919 = x_52929; set(self, NM(2736), t111919, SITE(74606)); t111919; });
}
// function 22958
Value w7950(const Call& c) { (void)c;   const Value o_53023 = c.fn->held_()[0]; const Value a2_53028 = c.fn->held_()[1]; const Value z_53029 = c.fn->held_()[2]; const Value h4_53027 = c.fn->held_()[3];  Value e2_53036 = c[0]; 
return Value(((({ Value t112090 = get(get(e2_53036, NM(554), SITE(74796)), NM(114), SITE(74797)); !equal(t112090, get(o_53023, NM(114), SITE(74798))); }) && !(({ double t112091 = (Jmin(num(a2_53028), num(z_53029)) - num(h4_53027)); less(Value(t112091), add(get(e2_53036, NM(96), SITE(74799)), Value(0.05)), 1); }) || ({ Value t112092 = add(Value(Jmax(num(a2_53028), num(z_53029))), h4_53027); less(t112092, Value((num(get(e2_53036, NM(95), SITE(74800))) - 0.05)), 0); }))) && !(({ double t112093 = (num(a2_53028) - num(h4_53027)); less(Value(t112093), get(e2_53036, NM(96), SITE(74801)), 1); }) || ({ Value t112094 = add(a2_53028, h4_53027); less(t112094, get(e2_53036, NM(95), SITE(74802)), 0); }))));
}
// clear 24437
Value w8030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53675 = c[0]; Value v_53676 = c[1]; 
Value l_53677 = get(self, NM(183), SITE(77586));
{ double i_53678 = (num(lengthOf(l_53677, SITE(77587))) - 1.0);
for (; (i_53678 >= 0.0); (i_53678 = (i_53678 - 1.0))) {
{
Value o_53679 = element(l_53677, i_53678); double d_53680 = (num(get(o_53679, NM(77), SITE(77588))) - num(s2_53675));
if (truthy(({ const Value t114468 = ({ const Value t114467 = ({ const bool t114466 = less(get(o_53679, NM(114), SITE(77589)), Value(0.0), 0); t114466 ? Value(t114466) : get(o_53679, NM(523), SITE(77590)); }); truthy(t114467) ? t114467 : Value(less(get(o_53679, NM(53), SITE(77591)), Value(0.4), 0)); }); truthy(t114468) ? t114468 : get(o_53679, NM(1194), SITE(77592)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(552), SITE(77593)), NM(101), SITE(77594))) && (d_53680 > (G.SIGHT_822 + 20.0))) && less(v_53676, add(get(o_53679, NM(167), SITE(77595)), Value(2.0)), 1)) && ((d_53680 / (num(v_53676) - num(get(o_53679, NM(167), SITE(77596))))) < 6.0))) {
{
for (Walk t114469(l_53677); t114469.next();) { Value q2_53681 = t114469.now();
if (((((!equal(q2_53681, o_53679) && less(get(q2_53681, NM(114), SITE(77597)), Value(0.0), 1)) && less(get(q2_53681, NM(53), SITE(77598)), Value(0.5), 0)) && !truthy(get(q2_53681, NM(523), SITE(77599)))) && ({ double t114473 = std::fabs(({ Value t114470 = get(q2_53681, NM(77), SITE(77600)); (num(t114470) - num(get(o_53679, NM(77), SITE(77601)))); })); (t114473 < ({ double t114472 = ((num(({ Value t114471 = get(q2_53681, NM(58), SITE(77602)); add(t114471, get(o_53679, NM(58), SITE(77603))); })) / 2.0) + 12.0); (t114472 + ((num(v_53676) - num(get(o_53679, NM(167), SITE(77604)))) * 0.5)); })); }))) {
{
(void)({ const Value t114474 = l_53677; ({ const Value t114475[] = {Value(i_53678), Value(1.0)}; invoke(t114474, NM(318), SITE(77605), t114475, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t114476(l_53677); t114476.next();) { Value o_53682 = t114476.now();
{
(void)({ const double t114477 = 0.0; set(o_53682, NM(2), Value(t114477), SITE(77606)); t114477; });
if (truthy(({ const Value t114479 = ({ const bool t114478 = less(get(o_53682, NM(114), SITE(77607)), Value(0.0), 0); t114478 ? Value(t114478) : get(o_53682, NM(523), SITE(77608)); }); truthy(t114479) ? t114479 : Value(less(get(o_53682, NM(53), SITE(77609)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(924), SITE(77610)), Value(0.6), 1) || less(get(self, NM(2605), SITE(77611)), Value(7.0), 1))) {
{
if ((((less(get(o_53682, NM(77), SITE(77612)), s2_53675, 1) && less(get(self, NM(924), SITE(77613)), Value(0.6), 1)) && less(v_53676, get(o_53682, NM(167), SITE(77614)), 1)) && (({ double t114480 = (num(get(o_53682, NM(77), SITE(77615))) - num(s2_53675)); (t114480 / (num(v_53676) - num(get(o_53682, NM(167), SITE(77616))))); }) < 6.0))) {
(void)({ const double t114481 = 5.0; set(o_53682, NM(2), Value(t114481), SITE(77617)); t114481; });
}
continue;
}
}
double d_53683 = (num(get(o_53682, NM(77), SITE(77618))) - num(s2_53675));
if ((((d_53683 > 0.0) && less(v_53676, get(o_53682, NM(167), SITE(77619)), 1)) && ((d_53683 / (num(v_53676) - num(get(o_53682, NM(167), SITE(77620))))) < 6.0))) {
(void)({ const double t114482 = 5.0; set(o_53682, NM(2), Value(t114482), SITE(77621)); t114482; });
} else {
if (((std::fabs(d_53683) < ((num(({ Value t114483 = get(o_53682, NM(58), SITE(77622)); add(t114483, get(self, NM(58), SITE(77623))); })) / 2.0) + 9.0)) && ({ Value t114484 = get(o_53682, NM(2467), SITE(77624)); equal(t114484, ({ 0.0; undefined; })); }))) {
(void)({ const double t114488 = (((((d_53683 > 0.0) || ({ Value t114485 = get(o_53682, NM(167), SITE(77625)); less(t114485, add(v_53676, Value(4.0)), 1); })) && ({ Value t114486 = get(o_53682, NM(596), SITE(77626)); less(t114486, add(v_53676, Value(3.0)), 1); })) && ({ Value t114487 = get(o_53682, NM(2314), SITE(77627)); less(t114487, Value((num(v_53676) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_53682, NM(2), Value(t114488), SITE(77628)); t114488; });
}
}
}
}
return undefined;
}
// lie 24929
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value t_53788 = c[0]; 
return made(SHAPE(1376), {Value(0.14), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t114638[] = {Value((num(t_53788) * 1.1))}; call(G.sin2_846, undefined, t114638, uint32_t(1)); }))))});
}
// fiddle 24955
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value t_53804 = c[0]; 
return made(SHAPE(1383), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t114674[] = {Value((num(t_53804) * 8.0))}; call(G.sin2_846, undefined, t114674, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t114675[] = {Value((num(t_53804) * 8.0))}; call(G.sin2_846, undefined, t114675, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t114676[] = {Value((num(t_53804) * 4.0))}; call(G.sin2_846, undefined, t114676, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t114677[] = {Value(0.0), ({ const Value t114678[] = {Value((num(t_53804) * 8.0))}; call(G.sin2_846, undefined, t114678, uint32_t(1)); })}; call(G.max2_849, undefined, t114677, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// hug 25002
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value t_53838 = c[0]; 
return made(SHAPE(608), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t114730[] = {Value((num(t_53838) * 5.0))}; call(G.sin2_846, undefined, t114730, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// itch 25031
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value t_53859 = c[0]; 
return made(SHAPE(1399), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t114763[] = {Value((num(t_53859) * 12.0))}; call(G.sin2_846, undefined, t114763, uint32_t(1)); })))))}), G.E_860, Value(1.0)});
}
// over 25055
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value t_53876 = c[0]; 
return made(SHAPE(1364), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t114797[] = {Value((num(t_53876) * 6.0))}; call(G.sin2_846, undefined, t114797, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// offer 25064
Value w8163(const Call& c) { (void)c;     Value t_53883 = c[0]; 
return made(SHAPE(1404), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 27892
Value w8198(const Call& c) { Globals& G = *now_; (void)c;   const Value b_54045 = c.fn->held_()[0]; const Value k_54046 = c.fn->held_()[1];  Value p_54047 = c[0]; Value i_54048 = c[1]; 
return listed({({ const Value t115058[] = {element(p_54047, 0.0), element(element(b_54045, i_54048), 0.0), k_54046}; call(G.mix3_223, undefined, t115058, uint32_t(3)); }), ({ const Value t115059[] = {element(p_54047, 1.0), element(element(b_54045, i_54048), 1.0), k_54046}; call(G.mix3_223, undefined, t115059, uint32_t(3)); })});
}
// home 37224
static Sleeper g8602(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_55431 = c[0]; 
Value P14_55432 = get(get(self, NM(873), SITE(82011)), NM(929), SITE(82012)); Value R3_55433 = get(get(self, NM(873), SITE(82013)), NM(419), SITE(82014));
(void)(co_await Each{({ const Value t120473 = self; ({ const Value t120474[] = {({ const Value t120475 = get(P14_55432, NM(861), SITE(82015)); !t120475.none() ? t120475 : Value(0.0); }), get(G.Z2_1170, NM(341), SITE(82016)), o_55431}; invoke(t120473, NM(918), SITE(82017), t120474, uint32_t(3)); }); })});
if (truthy(R3_55433)) {
{
(void)({ const Value t120476 = get(self, NM(601), SITE(82018)); ({ const Value t120477[] = {TX(1136), Value((-22.0)), self}; invoke(t120476, NM(902), SITE(82019), t120477, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120478 = self; ({ const Value t120479[] = {get(get(R3_55433, NM(221), SITE(82020)), NM(79), SITE(82021)), add(get(G.IN_1051, NM(533), SITE(82022)), Value(0.1)), ({ Obj* t120480 = object(2); copyInto(t120480, o_55431); t120480->put(NM(431), Value(true)); Value{t120480}; })}; invoke(t120478, NM(918), SITE(82023), t120479, uint32_t(3)); }); })});
}
}
(void)({ const bool t120481 = true; set(self, NM(928), Value(t120481), SITE(82024)); t120481; });
co_return undefined;
}
Value w8602(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8602(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flowers 38370
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_56258 = c[0]; Value a2_56259 = c[1]; Value x_56260 = c[2]; Value y_56261 = c[3]; Value m3_56262 = c[4]; Value t_56263 = c[5]; 
Value P14_56264 = ({ const Value t122324[] = {K_56258, a2_56259, x_56260, y_56261, m3_56262}; call(G.pen2_1186, undefined, t122324, uint32_t(5)); });
{ double i_56265 = 0.0;
for (; (i_56265 < 6.0); (i_56265 = (i_56265 + 1.0))) {
{
(void)({ const Value t122326 = P14_56264; ({ const Value t122327[] = {listed({listed({Value(((i_56265 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_56265 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t122328[] = {TX(387)}; call(t_56263, undefined, t122328, uint32_t(1)); }), Value(0.015)}; invoke(t122326, NM(48), SITE(83494), t122327, uint32_t(3)); }); });
(void)({ const Value t122329 = P14_56264; ({ const Value t122330[] = {Value(((i_56265 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t122331[] = {({ Value t122332 = listed({TX(388), TX(389), TX(6814)}); element(t122332, Jmod(i_56265, 3.0)); })}; call(t_56263, undefined, t122331, uint32_t(1)); }), Value(false)}; invoke(t122329, NM(231), SITE(83495), t122330, uint32_t(5)); }); });
}
} }
return undefined;
}
// sack 46140
Value w9029(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1579;
}
// near13 46413
double f9141(Value X_57439, Value w_57396) { Globals& G = *now_; 
return ({ Value t125026 = ({ const Value t125023[] = {({ const Value t125024 = w_57396; ({ const Value t125025[] = {X_57439}; invoke(t125024, NM(116), SITE(85316), t125025, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125023, uint32_t(1)); }); (num(t125026) - G.OURS_230); });
}
Value w9141(const Call& c) { (void)c; const Value w_57396 = c.fn->held_()[0]; return Value(f9141(c[0], w_57396)); }
// perlin 46692
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57721 = c[0]; Value seed2_57722 = c[1]; 
Value g_57723 = ({ const Value t125529[] = {Value(((num(P14_57721) * num(P14_57721)) * 2.0))}; construct(global(NM(510), SITE(85445)), t125529, uint32_t(1)); });
{ double i_57724 = 0.0;
for (; ({ double t125531 = i_57724; (t125531 < (num(P14_57721) * num(P14_57721))); }); (i_57724 = (i_57724 + 1.0))) {
{
double a2_57725 = ({ double t125533 = G.TAU23_1368; (t125533 * num(({ const Value t125532[] = {seed2_57722, P14_57721, Value(i_57724)}; call(G.hash_226, undefined, t125532, uint32_t(3)); }))); });
(void)({ const double t125534 = std::cos(a2_57725); put(g_57723, Value((i_57724 * 2.0)), Value(t125534)); t125534; });
(void)({ const double t125535 = std::sin(a2_57725); put(g_57723, Value(((i_57724 * 2.0) + 1.0)), Value(t125535)); t125535; });
}
} }
return Value(function(w9197, "", 2, {P14_57721, g_57723}, 2));
}
// function 48679
Value w9307(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126936 = listOf(c[0]); Value k_58543 = element(t126936, 0.0); Value w_58544 = element(t126936, 1.0); 
return listed({k_58543, Value((num(w_58544) * num(({ const Value t126937 = self; ({ const Value t126938[] = {k_58543}; invoke(t126937, NM(2749), SITE(86184), t126938, uint32_t(1)); }); }))))});
}
// pieces 49873
Value w9396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58980 = c[0]; Value A3_58981 = c[1]; 
Value out10_58982 = Value(array()); const Value t128768 = K_58980; needObject(t128768); Value here3_58983 = get(t128768, NM(120), SITE(87677)); Value world_58984 = get(t128768, NM(119), SITE(87678)); Value time_58985 = get(t128768, NM(123), SITE(87679));
if (truthy(get(here3_58983, NM(453), SITE(87680)))) {
return out10_58982;
}
for (Walk t128769(get(self, NM(183), SITE(87681))); t128769.next();) { Value e_58986 = t128769.now();
if (less(get(e_58986, NM(108), SITE(87682)), Value(45.0), 0)) {
(void)({ const Value t128770 = out10_58982; ({ const Value t128771[] = {listed({get(e_58986, NM(108), SITE(87683)), Value(function(w9397, "", 0, {K_58980, e_58986, self}, 2))})}; invoke(t128770, NM(2), SITE(87684), t128771, uint32_t(1)); }); });
}
}
for (Walk t128772(get(A3_58981, NM(979), SITE(87685))); t128772.next();) { Value o_58987 = t128772.now();
if (!truthy(get(o_58987, NM(854), SITE(87686)))) {
{
Value z_58988 = ({ const Value t128773 = A3_58981; ({ const Value t128774[] = {o_58987}; invoke(t128773, NM(1400), SITE(87687), t128774, uint32_t(1)); }); });
(void)({ const Value t128775 = out10_58982; ({ const Value t128776[] = {listed({Value((num(z_58988) - 0.015)), Value(function(w9398, "", 0, {K_58980, o_58987, z_58988, self}, 2))})}; invoke(t128775, NM(2), SITE(87688), t128776, uint32_t(1)); }); });
}
}
}
(void)({ const Value t128777 = self; ({ const Value t128778[] = {K_58980, out10_58982}; invoke(t128777, NM(2926), SITE(87689), t128778, uint32_t(2)); }); });
(void)({ const Value t128779 = self; ({ const Value t128780[] = {K_58980, out10_58982}; invoke(t128779, NM(2927), SITE(87690), t128780, uint32_t(2)); }); });
return out10_58982;
}
// veilOver 50282
Value w9432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59229 = c[0]; Value z_59230 = c[1]; 
const Value t129345 = K_59229; needObject(t129345); Value c2_59231 = get(t129345, NM(128), SITE(88185)); Value box10_59232 = get(t129345, NM(82), SITE(88186)); Value right_59233 = get(t129345, NM(300), SITE(88187)); Value css12_59234 = get(t129345, NM(233), SITE(88188)); Value L3_59235 = get(t129345, NM(171), SITE(88189)); Value yh_59236 = get(t129345, NM(612), SITE(88190)); Value bot_59237 = get(t129345, NM(294), SITE(88191)); Value here3_59238 = get(t129345, NM(120), SITE(88192)); double a2_59239 = (1.0 - std::exp(({ double t129346 = ((-2.1) * num(z_59230)); (t129346 / num(get(here3_59238, NM(184), SITE(88193)))); })));
if ((a2_59239 < 0.03)) {
return undefined;
}
Value g_59240 = ({ const Value t129347 = c2_59231; ({ const Value t129348[] = {Value(0.0), get(box10_59232, NM(8), SITE(88194)), Value(0.0), add(yh_59236, Value(2.0))}; invoke(t129347, NM(265), SITE(88195), t129348, uint32_t(4)); }); });
(void)({ const Value t129349 = g_59240; ({ const Value t129350[] = {Value(0.0), ({ const Value t129351[] = {get(L3_59235, NM(13), SITE(88196)), Value(a2_59239)}; call(css12_59234, undefined, t129351, uint32_t(2)); })}; invoke(t129349, NM(43), SITE(88197), t129350, uint32_t(2)); }); });
(void)({ const Value t129352 = g_59240; ({ const Value t129353[] = {Value(1.0), ({ const Value t129354[] = {get(L3_59235, NM(274), SITE(88198)), Value(a2_59239)}; call(css12_59234, undefined, t129354, uint32_t(2)); })}; invoke(t129352, NM(43), SITE(88199), t129353, uint32_t(2)); }); });
(void)({ const Value t129355 = g_59240; set(c2_59231, NM(25), t129355, SITE(88200)); t129355; });
(void)({ const Value t129356 = c2_59231; ({ const Value t129357[] = {get(box10_59232, NM(7), SITE(88201)), get(box10_59232, NM(8), SITE(88202)), Value((num(right_59233) - num(get(box10_59232, NM(7), SITE(88203))))), Value((num(bot_59237) - num(get(box10_59232, NM(8), SITE(88204)))))}; invoke(t129356, NM(44), SITE(88205), t129357, uint32_t(4)); }); });
return undefined;
}
// function 50463
Value w9450(const Call& c) { (void)c;   const Value R3_59328 = c.fn->held_()[0];  Value i_59380 = c[0]; 
return add(element(get(R3_59328, NM(1386), SITE(88484)), i_59380), Value(0.1));
}
// vice 51534
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value p_60238 = c[0]; 
(void)({ const Value t131150 = p_60238; ({ const Value t131151[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5572)}; invoke(t131150, NM(126), SITE(89606), t131151, uint32_t(5)); }); });
(void)({ const Value t131152 = p_60238; ({ const Value t131153[] = {TX(7013), TX(1630)}; invoke(t131152, NM(217), SITE(89607), t131153, uint32_t(2)); }); });
(void)({ const Value t131154 = p_60238; ({ const Value t131155[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1630)}; invoke(t131154, NM(126), SITE(89608), t131155, uint32_t(5)); }); });
(void)({ const Value t131156 = p_60238; ({ const Value t131157[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1497, Value(0.02)}; invoke(t131156, NM(255), SITE(89609), t131157, uint32_t(3)); }); });
(void)({ const Value t131158 = p_60238; ({ const Value t131159[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1497, Value(0.012)}; invoke(t131158, NM(183), SITE(89610), t131159, uint32_t(3)); }); });
(void)({ const Value t131160 = p_60238; ({ const Value t131161[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1497}; invoke(t131160, NM(126), SITE(89611), t131161, uint32_t(5)); }); });
(void)({ const Value t131162 = p_60238; ({ const Value t131163[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1497}; invoke(t131162, NM(126), SITE(89612), t131163, uint32_t(5)); }); });
return undefined;
}
// function 51798
Value w9573(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60346 = c.fn->held_()[0]; const Value f3_60347 = c.fn->held_()[1]; const Value d_60348 = c.fn->held_()[2]; const Value w_60349 = c.fn->held_()[3];  Value p2_60360 = c[0]; 
return ({ const Value t131589[] = {p2_60360, s2_60346, f3_60347, d_60348, w_60349}; call(G.head2_1547, undefined, t131589, uint32_t(5)); });
}
// function 52055
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60427 = c.fn->held_()[0];  Value p4_60439 = c[0]; 
double y_60440 = (-num(get(G16_60427, NM(126), SITE(89947))));
(void)({ const Value t131779 = p4_60439; ({ const Value t131780[] = {glue({TX(7143), Value((y_60440 + 0.93)), TX(7144), Value((y_60440 + 0.985)), TX(7145), Value((y_60440 + 1.03)), TX(7146), Value((y_60440 + 1.032)), TX(7147), Value((y_60440 + 1.012)), TX(7148), Value((y_60440 + 1.0)), TX(7149), Value((y_60440 + 0.94)), TX(7150), Value((y_60440 + 0.83)), TX(7151), Value((y_60440 + 0.9)), TX(3696)}), TX(7152), G.INK4_1561, Value(0.01)}; invoke(t131779, NM(217), SITE(89948), t131780, uint32_t(4)); }); });
(void)({ const Value t131781 = p4_60439; ({ const Value t131782[] = {glue({TX(7153), Value((y_60440 + 1.012)), TX(7154), Value((y_60440 + 1.022)), TX(7155), Value((y_60440 + 1.021)), TX(7147), Value((y_60440 + 1.001)), TX(7156), Value((y_60440 + 0.994)), TX(7157), Value((y_60440 + 0.97))}), Value(0.0), TX(7158), Value(0.009)}; invoke(t131781, NM(217), SITE(89949), t131782, uint32_t(4)); }); });
for (Walk t131783(listed({Value(1.96), Value(2.04), Value(2.12)})); t131783.next();) { Value x_60441 = t131783.now();
(void)({ const Value t131784 = p4_60439; ({ const Value t131785[] = {listed({listed({x_60441, Value((y_60440 + 0.975))}), listed({add(x_60441, Value(0.05)), Value((y_60440 + 0.97))})}), TX(5530), Value(0.012)}; invoke(t131784, NM(183), SITE(89950), t131785, uint32_t(3)); }); });
}
return undefined;
}
// arm3 54810
Value f9779(double x_61282, double y_61283, double a2_61284, double len2_61285, double deep4_61286, Value l_61278, Value wide4_61277, Value s2_61276, Box* n3_61279) { Globals& G = *now_; 
double x12_61287 = (x_61282 + (std::sin(a2_61284) * len2_61285)); double y12_61288 = (y_61283 + (std::cos(a2_61284) * len2_61285));
(void)({ const Value t133408 = l_61278; ({ const Value t133409[] = {listed({Value(x_61282), Value(y_61283), Value(x12_61287), Value(y12_61288), Value(deep4_61286)})}; invoke(t133408, NM(2), SITE(91022), t133409, uint32_t(1)); }); });
if (!truthy(deep4_61286)) {
return undefined;
}
double k_61289 = ((deep4_61286 > 2.0) ? 3.0 : 2.0);
{ double i_61290 = 0.0;
for (; (i_61290 < k_61289); (i_61290 = (i_61290 + 1.0))) {
(void)({ double t133416 = ({ double t133414 = ((a2_61284 * 0.8) + ({ double t133412 = ((i_61290 - ((k_61289 - 1.0) / 2.0)) * num(wide4_61277)); (t133412 * (1.1 + (0.5 * num(({ const Value t133411[] = {s2_61276, (n3_61279->v = Value((num(n3_61279->v) + 1.0)))}; call(G.hash_226, undefined, t133411, uint32_t(2)); }))))); })); (t133414 + ((num(({ const Value t133413[] = {s2_61276, (n3_61279->v = Value((num(n3_61279->v) + 1.0)))}; call(G.hash_226, undefined, t133413, uint32_t(2)); })) - 0.5) * 0.2)); }); f9779(x12_61287, y12_61288, t133416, (len2_61285 * (0.62 + (0.2 * num(({ const Value t133415[] = {s2_61276, (n3_61279->v = Value((num(n3_61279->v) + 1.0)))}; call(G.hash_226, undefined, t133415, uint32_t(2)); }))))), (deep4_61286 - 1.0), l_61278, wide4_61277, s2_61276, n3_61279); });
} }
return undefined;
}
// function 54884
Value w9794(const Call& c) { (void)c;   Box* l_61339 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_61341 = c[0]; Value z_61342 = c[1]; 
return ({ const Value t133565 = get(get(l_61339->v, NM(586), SITE(91097)), NM(1333), SITE(91098)); ({ const Value t133566[] = {g_61341, z_61342}; invoke(t133565, NM(1415), SITE(91099), t133566, uint32_t(2)); }); });
}
// function 59448
Value w9823(const Call& c) { (void)c;     Value __61549 = c[0]; Value e_61550 = c[1]; 
return listed({add(Value(6.0), e_61550), Value((8.0 - (double(i32(num(e_61550)) & i32(1.0)) * 0.5)))});
}
// function 59950
Value w9860(const Call& c) { (void)c;   const double N8_61861 = num(c.fn->held_()[0]); const Value i_61852 = c.fn->held_()[1]; const double z1_61859 = num(c.fn->held_()[2]); const Value K_61851 = c.fn->held_()[3]; const Value s0_61858 = c.fn->held_()[4]; const double dir_61854 = num(c.fn->held_()[5]);  Value __61870 = c[0]; Value e_61871 = c[1]; 
return f9859((num(e_61871) / N8_61861), i_61852, z1_61859, K_61851, s0_61858, dir_61854);
}
// function 60560
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62260 = c[0]; Value p_62261 = c[1]; Value T4_62262 = c[2]; 
if (less(({ const Value t135933 = T4_62262; ({ const Value t135934[] = {Value(1.0)}; invoke(t135933, NM(126), SITE(92521), t135934, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t135935[] = {P14_62260, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_62261, NM(182), SITE(92522)))))), Value(double(i32(num(({ Value t135936 = get(p_62261, NM(110), SITE(92523)); add(t135936, get(T4_62262, NM(236), SITE(92524))); }))) & i32(15.0)))}; call(G.palm_1773, undefined, t135935, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_62261, NM(110), SITE(92525)))) & i32(1.0)))) {
(void)({ const Value t135937[] = {P14_62260, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_62261, NM(182), SITE(92526)))))), get(p_62261, NM(110), SITE(92527))}; call(G.cypress_1772, undefined, t135937, uint32_t(5)); });
} else {
{
double h4_62263 = (2.2 + (0.8 * num(get(p_62261, NM(182), SITE(92528))))); double w_62264 = (1.5 + (0.5 * num(get(p_62261, NM(182), SITE(92529)))));
(void)({ const Value t135938 = P14_62260; ({ const Value t135939[] = {Value(0.0), Value((-0.1)), Value(h4_62263), TX(88), get(p_62261, NM(110), SITE(92530))}; invoke(t135938, NM(261), SITE(92531), t135939, uint32_t(5)); }); });
bool day17_62265 = (less(get(get(P14_62260, NM(988), SITE(92532)), NM(280), SITE(92533)), Value(0.6), 0) && less(get(get(P14_62260, NM(988), SITE(92534)), NM(332), SITE(92535)), Value(0.3), 0));
if (day17_62265) {
{ double e_62266 = 0.0;
for (; (e_62266 < 11.0); (e_62266 = (e_62266 + 1.0))) {
{
Value u_62267 = ({ const Value t135941[] = {Value(e_62266), get(p_62261, NM(110), SITE(92536)), get(T4_62262, NM(236), SITE(92537))}; call(G.hash_226, undefined, t135941, uint32_t(3)); }); Value v_62268 = ({ const Value t135942[] = {Value(e_62266), get(p_62261, NM(110), SITE(92538)), add(get(T4_62262, NM(236), SITE(92539)), Value(1.0))}; call(G.hash_226, undefined, t135942, uint32_t(3)); }); double t_62269 = (num(u_62267) * G.TAU7_392);
(void)({ const Value t135943 = P14_62260; ({ const Value t135944[] = {Value((((std::cos(t_62269) * w_62264) * 0.55) * std::sqrt(num(v_62268)))), Value(((h4_62263 * 0.56) + (((std::sin(t_62269) * h4_62263) * 0.3) * std::sqrt(num(v_62268))))), Value((0.17 + (0.07 * num(u_62267)))), ({ Value t135945 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t135945, double(i32(num(get(T4_62262, NM(236), SITE(92540)))) & i32(1.0))); }), Value(false)}; invoke(t135943, NM(231), SITE(92541), t135944, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// yucca 62263
Value w10130(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137470[] = {Value(5.0), G.yucca_1906}; call(G.set3_1897, undefined, t137470, uint32_t(2)); });
}
// col 63127
Value f10171(Value q3_63342, Value K_63330, Value i_63331, Value L3_63335, Value g_63338) { 
return ({ const Value t138564 = K_63330; ({ const Value t138565[] = {({ const Value t138566 = K_63330; ({ const Value t138567[] = {({ const Value t138568 = K_63330; ({ const Value t138569[] = {get(i_63331, NM(108), SITE(94107)), ({ const Value t138570 = K_63330; ({ const Value t138571[] = {({ const Value t138572 = L3_63335; ({ const Value t138573[] = {q3_63342}; invoke(t138572, NM(267), SITE(94108), t138573, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_63338)))}; invoke(t138570, NM(234), SITE(94109), t138571, uint32_t(3)); }); })}; invoke(t138568, NM(284), SITE(94110), t138569, uint32_t(2)); }); }), get(L3_63335, NM(78), SITE(94111)), Value((0.3 * (1.0 - num(get(L3_63335, NM(263), SITE(94112))))))}; invoke(t138566, NM(234), SITE(94113), t138567, uint32_t(3)); }); })}; invoke(t138564, NM(233), SITE(94114), t138565, uint32_t(1)); }); });
}
// bigboards 63173
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value K_63365 = c[0]; Value i_63366 = c[1]; Value T4_63367 = c[2]; 
const Value t138666 = T4_63367; needObject(t138666); Value r_63368 = get(t138666, NM(126), SITE(94167)); Value P14_63369 = ({ const Value t138667[] = {K_63365, get(T4_63367, NM(83), SITE(94168)), add(get(T4_63367, NM(8), SITE(94169)), Value(1.0)), get(T4_63367, NM(235), SITE(94170)), get(T4_63367, NM(48), SITE(94171))}; call(G.pen4_1892, undefined, t138667, uint32_t(5)); }); Value mat5_63370 = ({ const Value t138668[] = {K_63365}; call(G.near5_1890, undefined, t138668, uint32_t(1)); }); Value l_63371 = get(get(get(get(K_63365, NM(119), SITE(94172)), NM(78), SITE(94173)), NM(1436), SITE(94174)), NM(2986), SITE(94175));
(void)({ const double t138669 = 1.0; set(get(K_63365, NM(128), SITE(94176)), NM(162), Value(t138669), SITE(94177)); t138669; });
{ double j_63372 = 0.0;
for (; (j_63372 < 3.0); (j_63372 = (j_63372 + 1.0))) {
{
double a2_63373 = ((-30.0) + (j_63372 * 28.0)); Value col_63374 = ({ Value t138672 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t138672, double(i32((num(({ const Value t138671[] = {Value(j_63372)}; call(r_63368, undefined, t138671, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_63375 = less(({ Value t138673 = element(col_63374, 0.0); add(t138673, element(col_63374, 1.0)); }), Value(330.0), 1); Value t_63376 = element(l_63371, ({ Value t138675 = ({ Value t138674 = get(i_63366, NM(106), SITE(94178)); add(t138674, Value((j_63372 * 3.0))); }); Jmod(num(t138675), num(lengthOf(l_63371, SITE(94179)))); })); bool old3_63377 = less(({ const Value t138676[] = {Value((10.0 + j_63372))}; call(r_63368, undefined, t138676, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t138677 = P14_63369; ({ const Value t138678[] = {listed({listed({listed({Value((a2_63373 - 4.0)), Value(0.0)}), listed({Value((a2_63373 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_63373 + 4.0)), Value(0.0)}), listed({Value((a2_63373 + 4.0)), Value(3.0)})})}), ({ const Value t138679[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_63370, undefined, t138679, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_63367, NM(235), SITE(94180))))))}; invoke(t138677, NM(246), SITE(94181), t138678, uint32_t(3)); }); });
(void)({ const Value t138680 = P14_63369; ({ const Value t138681[] = {Value((a2_63373 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t138682[] = {(old3_63377 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_63374)}; call(mat5_63370, undefined, t138682, uint32_t(1)); })}; invoke(t138680, NM(82), SITE(94182), t138681, uint32_t(5)); }); });
if (old3_63377) {
{
(void)({ const Value t138683 = P14_63369; ({ const Value t138684[] = {listed({listed({Value((a2_63373 - 8.0)), Value(3.0)}), listed({Value((a2_63373 - 8.0)), Value(6.0)}), listed({Value((a2_63373 - 5.0)), Value(5.2)}), listed({Value((a2_63373 - 4.4)), Value(3.0)})}), ({ const Value t138685[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_63370, undefined, t138685, uint32_t(1)); }), Value(false)}; invoke(t138683, NM(245), SITE(94183), t138684, uint32_t(3)); }); });
(void)({ const Value t138686 = P14_63369; ({ const Value t138687[] = {TX(7429), Value(a2_63373), Value(5.1), Value(1.3), ({ const Value t138688 = K_63365; ({ const Value t138689[] = {G.BLACK8_1887, Value(0.4)}; invoke(t138688, NM(233), SITE(94184), t138689, uint32_t(2)); }); })}; invoke(t138686, NM(37), SITE(94185), t138687, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138690 = P14_63369; ({ const Value t138691[] = {t_63376, Value(a2_63373), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_63376, SITE(94186)))))), ({ const Value t138692 = K_63365; ({ const Value t138693[] = {(lightc_63375 ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.9)}; invoke(t138692, NM(233), SITE(94187), t138693, uint32_t(2)); }); })}; invoke(t138690, NM(37), SITE(94188), t138691, uint32_t(5)); }); });
if (less(({ const Value t138694[] = {Value((20.0 + j_63372))}; call(r_63368, undefined, t138694, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138695 = P14_63369; ({ const Value t138696[] = {({ Value t138698 = listed({TX(7430), TX(7431), TX(1835)}); element(t138698, double(i32((num(({ const Value t138697[] = {Value((30.0 + j_63372))}; call(r_63368, undefined, t138697, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_63373), Value(3.6), Value(0.85), ({ const Value t138699 = K_63365; ({ const Value t138700[] = {(lightc_63375 ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.7)}; invoke(t138699, NM(233), SITE(94189), t138700, uint32_t(2)); }); })}; invoke(t138695, NM(37), SITE(94190), t138696, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_63365, NM(171), SITE(94191)), NM(203), SITE(94192)), Value(0.01), 1)) {
for (Walk t138701(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t138701.next();) { Value e_63378 = t138701.now();
{
(void)({ Value t138705 = get(K_63365, NM(128), SITE(94196)); ({ const Value t138704 = ({ const Value t138702 = K_63365; ({ const Value t138703[] = {G.WARM9_1886, get(get(K_63365, NM(171), SITE(94193)), NM(203), SITE(94194))}; invoke(t138702, NM(233), SITE(94195), t138703, uint32_t(2)); }); }); set(t138705, NM(25), t138704, SITE(94197)); t138704; }); });
(void)({ const Value t138706 = get(K_63365, NM(128), SITE(94198)); ({ const Value t138707[] = {({ const Value t138708 = P14_63369; ({ const Value t138709[] = {add(Value(a2_63373), e_63378)}; invoke(t138708, NM(83), SITE(94199), t138709, uint32_t(1)); }); }), ({ const Value t138710 = P14_63369; ({ const Value t138711[] = {Value(2.7)}; invoke(t138710, NM(241), SITE(94200), t138711, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t138706, NM(44), SITE(94201), t138707, uint32_t(4)); }); });
(void)({ const Value t138712[] = {K_63365, ({ const Value t138713 = P14_63369; ({ const Value t138714[] = {add(Value(a2_63373), e_63378)}; invoke(t138713, NM(83), SITE(94202), t138714, uint32_t(1)); }); }), ({ const Value t138715 = P14_63369; ({ const Value t138716[] = {Value(3.6)}; invoke(t138715, NM(241), SITE(94203), t138716, uint32_t(1)); }); }), Value((3.4 * num(get(T4_63367, NM(235), SITE(94204))))), G.WARM9_1886, Value((0.3 * num(get(get(K_63365, NM(171), SITE(94205)), NM(203), SITE(94206)))))}; call(G.glow_1893, undefined, t138712, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// d 63275
Value f10190(Value q2_63456, Value K_63443, Value L3_63449) { 
return ({ const Value t138944 = K_63443; ({ const Value t138945[] = {({ const Value t138946 = K_63443; ({ const Value t138947[] = {({ const Value t138948 = L3_63449; ({ const Value t138949[] = {({ const Value t138950 = K_63443; ({ const Value t138951[] = {q2_63456}; invoke(t138950, NM(1474), SITE(94392), t138951, uint32_t(1)); }); })}; invoke(t138948, NM(267), SITE(94393), t138949, uint32_t(1)); }); }), get(L3_63449, NM(78), SITE(94394)), Value((0.2 * num(get(L3_63449, NM(203), SITE(94395)))))}; invoke(t138946, NM(234), SITE(94396), t138947, uint32_t(3)); }); })}; invoke(t138944, NM(233), SITE(94397), t138945, uint32_t(1)); }); });
}
// cowboy 63377
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63538 = c[0]; Value q2_63539 = c[1]; Value T4_63540 = c[2]; 
double u_63541 = Jmod(num(({ double t139142 = (num(get(K_63538, NM(123), SITE(94540))) / 45.0); add(Value(t139142), ({ const Value t139140 = T4_63540; ({ const Value t139141[] = {Value(1.0)}; invoke(t139140, NM(126), SITE(94541), t139141, uint32_t(1)); }); })); })), 2.0); double a2_63542 = ((u_63541 < 1.0) ? u_63541 : (2.0 - u_63541)); double dir_63543 = ((u_63541 < 1.0) ? 1.0 : (-1.0)); double go4_63544 = (num(({ const Value t139143[] = {Value(a2_63542), Value(0.05), Value(0.8)}; call(G.ease_225, undefined, t139143, uint32_t(3)); })) * 44.0); bool on13_63545 = ((a2_63542 > 0.05) && (a2_63542 < 0.8));
(void)({ const Value t139144[] = {K_63538, Value((num(add(get(q2_63539, NM(77), SITE(94542)), Value(go4_63544))) - 22.0)), get(q2_63539, NM(108), SITE(94543)), Value(dir_63543), Value((Jmod(num(get(q2_63539, NM(110), SITE(94544))), 89.0) + 1.0)), (on13_63545 ? Value(((go4_63544 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1932, undefined, t139144, uint32_t(6)); });
if (less(({ const Value t139145 = T4_63540; ({ const Value t139146[] = {Value(3.0)}; invoke(t139145, NM(126), SITE(94545), t139146, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139147[] = {K_63538, Value((num(add(get(q2_63539, NM(77), SITE(94546)), Value(go4_63544))) - 26.0)), add(get(q2_63539, NM(108), SITE(94547)), Value(3.0)), Value(dir_63543), Value((Jmod(num(get(q2_63539, NM(110), SITE(94548))), 83.0) + 4.0)), (on13_63545 ? Value((((go4_63544 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1932, undefined, t139147, uint32_t(6)); });
}
if (less(({ const Value t139148 = T4_63540; ({ const Value t139149[] = {Value(4.0)}; invoke(t139148, NM(126), SITE(94549), t139149, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139150 = K_63538; ({ const Value t139151[] = {TX(513), Value(({ double t139152 = (num(add(get(q2_63539, NM(77), SITE(94550)), Value(go4_63544))) - 18.0); (t139152 + (3.0 * std::sin((num(get(K_63538, NM(123), SITE(94551))) * 0.4)))); })), get(q2_63539, NM(108), SITE(94552)), made(SHAPE(399), {Value(dir_63543), (on13_63545 ? Value((go4_63544 / 0.3)) : ({ 0.0; undefined; })), TX(6496), Value((num(get(K_63538, NM(123), SITE(94553))) * 6.0))})}; invoke(t139150, NM(946), SITE(94554), t139151, uint32_t(4)); }); });
}
return undefined;
}
// species 65083
Value w10346(const Call& c) { (void)c;     Value r_64102 = c[0]; 
return (less(r_64102, Value(0.8), 0) ? listed({TX(7539), Value(0.8), Value(1.8)}) : listed({TX(7717), Value(3.0), Value(6.0)}));
}
// R3 65790
Value w10393(const Call& c) { (void)c;   const Value a2_64299 = c.fn->held_()[0]; const Value up6_64302 = c.fn->held_()[1]; const Value k_64301 = c.fn->held_()[2]; const Value b_64300 = c.fn->held_()[3];  Value x_64305 = c[0]; Value y_64306 = c[1]; 
return listed({add(a2_64299, Value((({ double t140587 = (num(x_64305) * std::cos(num(up6_64302))); (t140587 - (num(y_64306) * std::sin(num(up6_64302)))); }) * num(k_64301)))), add(b_64300, Value((({ double t140588 = (num(x_64305) * std::sin(num(up6_64302))); (t140588 + (num(y_64306) * std::cos(num(up6_64302)))); }) * num(k_64301))))});
}
// fireview 66527
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_64749 = c[0]; Value i_64750 = c[1]; Value T4_64751 = c[2]; 
Value P14_64752 = ({ const Value t141892[] = {K_64749, T4_64751, made(SHAPE(807), {({ const Value t141893 = K_64749; ({ const Value t141894[] = {Value(0.75), get(T4_64751, NM(235), SITE(96192))}; invoke(t141893, NM(30), SITE(96193), t141894, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t141892, uint32_t(3)); });
(void)({ const Value t141895 = P14_64752; ({ const Value t141896[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t141897 = K_64749; ({ const Value t141898[] = {({ const Value t141899 = K_64749; ({ const Value t141900[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_64749, NM(280), SITE(96194)))))}; invoke(t141899, NM(234), SITE(96195), t141900, uint32_t(3)); }); }), Value(0.8)}; invoke(t141897, NM(281), SITE(96196), t141898, uint32_t(2)); }); }), Value(false)}; invoke(t141895, NM(245), SITE(96197), t141896, uint32_t(3)); }); });
{ double e_64753 = 0.0;
for (; (e_64753 < 12.0); (e_64753 = (e_64753 + 1.0))) {
{
double a2_64754 = ((-52.0) + (e_64753 * 9.4)); double b_64755 = (6.0 - (std::fabs(a2_64754) * 0.26));
if ((std::fabs(a2_64754) > 11.0)) {
(void)({ const Value t141902 = P14_64752; ({ const Value t141903[] = {Value(a2_64754), Value((b_64755 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t141904[] = {get(i_64750, NM(106), SITE(96198)), Value(e_64753)}; call(G.hash_226, undefined, t141904, uint32_t(2)); }))))), TX(105), Value(e_64753)}; invoke(t141902, NM(261), SITE(96199), t141903, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t141905 = P14_64752; ({ const Value t141906[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t141905, NM(256), SITE(96200), t141906, uint32_t(5)); }); });
(void)({ const Value t141907 = P14_64752; ({ const Value t141908[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t141907, NM(82), SITE(96201), t141908, uint32_t(5)); }); });
(void)({ const Value t141909 = P14_64752; ({ const Value t141910[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t141909, NM(82), SITE(96202), t141910, uint32_t(5)); }); });
(void)({ const Value t141911 = P14_64752; ({ const Value t141912[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_64750, NM(106), SITE(96203)), made(SHAPE(427), {Value(1.0)})}; invoke(t141911, NM(254), SITE(96204), t141912, uint32_t(10)); }); });
(void)({ const Value t141913 = P14_64752; ({ const Value t141914[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t141915 = P14_64752; ({ const Value t141916[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t141915, NM(249), SITE(96205), t141916, uint32_t(1)); }); })}; invoke(t141913, NM(245), SITE(96206), t141914, uint32_t(2)); }); });
(void)({ const Value t141917 = P14_64752; ({ const Value t141918[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_64752, NM(239), SITE(96207)), Value(0.9)}; invoke(t141917, NM(246), SITE(96208), t141918, uint32_t(3)); }); });
return undefined;
}
// y 66883
Value f10496(double a2_64965) { Globals& G = *now_; 
return ((a2_64965 < 0.0) ? ({ const Value t142530[] = {Value(0.0), Value(36.0), ({ const Value t142531[] = {Value(a2_64965), Value((-66.0)), Value(0.0)}; call(G.ease_225, undefined, t142531, uint32_t(3)); })}; call(G.mix3_223, undefined, t142530, uint32_t(3)); }) : ({ const Value t142532[] = {Value(38.0), Value(0.0), ({ const Value t142533[] = {Value(a2_64965), Value(24.0), Value(86.0)}; call(G.ease_225, undefined, t142533, uint32_t(3)); })}; call(G.mix3_223, undefined, t142532, uint32_t(3)); }));
}
// function 68431
Value w10679(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65963 = c.fn->held_()[0]; const Value i_65964 = c.fn->held_()[1]; const Value z_65965 = c.fn->held_()[2];  const Value t145015 = listOf(c[0]); Value d_65967 = element(t145015, 0.0); Value o_65968 = element(t145015, 1.0); Value e_65969 = c[1]; 
if (equal(get(o_65968, NM(113), SITE(98142)), TX(866))) {
(void)({ const Value t145016[] = {K_65963, add(get(i_65964, NM(77), SITE(98143)), d_65967), z_65965, ({ const Value t145017 = get(o_65968, NM(114), SITE(98144)); truthy(t145017) ? t145017 : Value(1.0); }), add(get(i_65964, NM(106), SITE(98145)), e_65969)}; call(G.chair_2062, undefined, t145016, uint32_t(5)); });
}
(void)({ const Value t145018 = K_65963; ({ const Value t145019[] = {add(get(i_65964, NM(77), SITE(98146)), d_65967), z_65965, ({ Obj* t145020 = object(2); copyInto(t145020, ({ const Value t145021 = K_65963; ({ const Value t145022[] = {({ Value t145023 = get(i_65964, NM(106), SITE(98147)); add(t145023, Value((num(e_65969) * 7.0))); })}; invoke(t145021, NM(353), SITE(98148), t145022, uint32_t(1)); }); })); copyInto(t145020, o_65968); Value{t145020}; })}; invoke(t145018, NM(125), SITE(98149), t145019, uint32_t(3)); }); });
return undefined;
}
// function 70476
Value w10895(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67030 = c.fn->held_()[0]; const Value T4_67024 = c.fn->held_()[1];  Value P14_67031 = c[0]; 
if (less(k_67030, Value(0.3), 0)) {
{
(void)({ const Value t147108[] = {P14_67031, ({ const Value t147109 = T4_67024; ({ const Value t147110[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147109, NM(161), SITE(99271), t147110, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2167, undefined, t147108, uint32_t(3)); });
(void)({ const Value t147111 = P14_67031; ({ const Value t147112[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t147113 = T4_67024; ({ const Value t147114[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147113, NM(161), SITE(99272), t147114, uint32_t(1)); }); })}; invoke(t147111, NM(82), SITE(99273), t147112, uint32_t(5)); }); });
}
} else {
if (less(k_67030, Value(0.55), 0)) {
{
{ double e_67032 = 0.0;
for (; (e_67032 < 3.0); (e_67032 = (e_67032 + 1.0))) {
(void)({ const Value t147116 = P14_67031; ({ const Value t147117[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_67032 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_67032 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_67032 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_67032 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_67032 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_67032 * 0.2)))})}), ({ const Value t147118 = T4_67024; ({ const Value t147119[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147118, NM(161), SITE(99274), t147119, uint32_t(1)); }); })}; invoke(t147116, NM(245), SITE(99275), t147117, uint32_t(2)); }); });
} }
}
} else {
if (less(k_67030, Value(0.75), 0)) {
(void)({ const Value t147120 = P14_67031; ({ const Value t147121[] = {({ const Value t147122 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t147123[] = {Value(function(w10896, "", 1, {}, 2))}; invoke(t147122, NM(16), SITE(99276), t147123, uint32_t(1)); }); }), ({ const Value t147124 = T4_67024; ({ const Value t147125[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t147124, NM(161), SITE(99277), t147125, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_67031, NM(235), SITE(99278))))))}; invoke(t147120, NM(246), SITE(99279), t147121, uint32_t(3)); }); });
}
}
}
return undefined;
}
// flatWater 70903
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_67313 = c[0]; Value i_67314 = c[1]; Value a2_67315 = c[2]; Value b_67316 = c[3]; Value z0_67317 = c[4]; Value z1_67318 = c[5]; Value y_67319 = c[6]; Value t148024 = c[7]; if (t148024.undef()) t148024 = Value(0.92); Value al_67320 = t148024; 
const Value t148025 = K_67313; needObject(t148025); Value c2_67321 = get(t148025, NM(128), SITE(99854)); Value L3_67322 = get(t148025, NM(171), SITE(99855)); Value PX_67323 = get(t148025, NM(296), SITE(99856)); Value PY_67324 = get(t148025, NM(297), SITE(99857)); Value h4_67325 = ({ const Value t148028 = y_67319; !t148028.none() ? t148028 : ({ const Value t148026 = get(K_67313, NM(78), SITE(99858)); ({ const Value t148027[] = {get(i_67314, NM(77), SITE(99859)), get(i_67314, NM(108), SITE(99860))}; invoke(t148026, NM(53), SITE(99861), t148027, uint32_t(2)); }); }); });
(void)({ const Value t148029 = c2_67321; invoke(t148029, NM(159), SITE(99862), nullptr, uint32_t(0)); });
{ double e_67326 = 0.0;
for (; (e_67326 <= 14.0); (e_67326 = (e_67326 + 1.0))) {
(void)({ const Value t148031 = c2_67321; ({ const Value t148032[] = {({ const Value t148033[] = {({ Value t148035 = get(i_67314, NM(77), SITE(99863)); add(t148035, ({ const Value t148034[] = {a2_67315, b_67316, Value((e_67326 / 14.0))}; call(G.mix3_223, undefined, t148034, uint32_t(3)); })); }), ({ const Value t148036[] = {Value((num(add(z0_67317, z1_67318)) / 2.0)), z1_67318, Value(std::sin(((e_67326 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148036, uint32_t(3)); })}; call(PX_67323, undefined, t148033, uint32_t(2)); }), ({ const Value t148037[] = {h4_67325, ({ const Value t148038[] = {Value((num(add(z0_67317, z1_67318)) / 2.0)), z1_67318, Value(std::sin(((e_67326 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148038, uint32_t(3)); })}; call(PY_67324, undefined, t148037, uint32_t(2)); })}; invoke(t148031, NM(165), SITE(99864), t148032, uint32_t(2)); }); });
} }
{ double e_67327 = 14.0;
for (; (e_67327 >= 0.0); (e_67327 = (e_67327 - 1.0))) {
{
Value z_67328 = ({ const Value t148040[] = {Value((num(add(z0_67317, z1_67318)) / 2.0)), z0_67317, Value(std::sin(((e_67327 / 14.0) * M_PI)))}; call(G.mix3_223, undefined, t148040, uint32_t(3)); });
(void)({ const Value t148041 = c2_67321; ({ const Value t148042[] = {({ const Value t148043[] = {({ Value t148045 = get(i_67314, NM(77), SITE(99865)); add(t148045, ({ const Value t148044[] = {a2_67315, b_67316, Value((e_67327 / 14.0))}; call(G.mix3_223, undefined, t148044, uint32_t(3)); })); }), z_67328}; call(PX_67323, undefined, t148043, uint32_t(2)); }), ({ const Value t148046[] = {h4_67325, z_67328}; call(PY_67324, undefined, t148046, uint32_t(2)); })}; invoke(t148041, NM(165), SITE(99866), t148042, uint32_t(2)); }); });
}
} }
(void)({ const Value t148047 = c2_67321; invoke(t148047, NM(164), SITE(99867), nullptr, uint32_t(0)); });
(void)({ const Value t148052 = ({ const Value t148048 = K_67313; ({ const Value t148049[] = {({ const Value t148050 = K_67313; ({ const Value t148051[] = {get(L3_67322, NM(274), SITE(99868)), get(L3_67322, NM(13), SITE(99869)), Value(0.42)}; invoke(t148050, NM(234), SITE(99870), t148051, uint32_t(3)); }); }), al_67320}; invoke(t148048, NM(233), SITE(99871), t148049, uint32_t(2)); }); }); set(c2_67321, NM(25), t148052, SITE(99872)); t148052; });
(void)({ const Value t148053 = c2_67321; invoke(t148053, NM(161), SITE(99873), nullptr, uint32_t(0)); });
return undefined;
}
// function 71022
Value w10966(const Call& c) { (void)c;   const Value T4_67397 = c.fn->held_()[0]; const Value K_67395 = c.fn->held_()[1]; const Value i_67396 = c.fn->held_()[2];   
return f10963(listed({listed({TX(1041), Value((-27.0)), Value(1.0)}), listed({TX(1151), Value((-22.0)), Value(1.0)}), listed({TX(1345), Value(22.0), Value((-1.0))}), listed({TX(1345), Value(25.0), Value((-1.0))}), listed({TX(1345), Value(29.0), Value((-1.0))}), listed({TX(7956), Value(12.0), Value((-1.0))}), listed({TX(7956), Value(14.5), Value((-1.0))}), listed({TX(1344), Value(36.0), Value((-1.0))}), listed({TX(7955), Value((-13.0)), Value(1.0)}), listed({TX(7955), Value((-10.0)), Value(1.0)}), listed({TX(873), Value(3.0), Value(1.0)}), listed({TX(875), Value((-38.0)), Value(1.0)})}), T4_67397, K_67395, i_67396);
}
// function 71071
Value w10973(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67433 = c.fn->held_()[0]; Box* e_67436 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67439 = c[0]; 
return ({ const Value t148415[] = {({ Value t148416 = get(i_67433, NM(106), SITE(100116)); add(t148416, Value((num(e_67436->v) * 11.0))); }), n3_67439}; call(G.hash_226, undefined, t148415, uint32_t(2)); });
}
// waterfall 71382
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value K_67628 = c[0]; Value i_67629 = c[1]; Value T4_67630 = c[2]; 
if (!truthy(({ const Value t149080[] = {K_67628, i_67629, Value((-130.0)), Value(130.0)}; call(G.wide2_2182, undefined, t149080, uint32_t(4)); }))) {
return undefined;
}
const Value t149081 = K_67628; needObject(t149081); Value c2_67631 = get(t149081, NM(128), SITE(100622)); Value L3_67632 = get(t149081, NM(171), SITE(100623)); Value css12_67633 = get(t149081, NM(233), SITE(100624)); const Value t149082 = T4_67630; needObject(t149082); Value m3_67634 = get(t149082, NM(235), SITE(100625)); Value X_67635 = get(t149082, NM(83), SITE(100626)); Value r_67636 = get(t149082, NM(126), SITE(100627)); double y_67637 = ({ Value t149086 = get(T4_67630, NM(8), SITE(100628)); Jmin(num(t149086), num(({ const Value t149083 = K_67628; ({ const Value t149084[] = {Value(({ Value t149085 = get(K_67628, NM(613), SITE(100629)); (num(t149085) - (0.11 * num(get(i_67629, NM(108), SITE(100630))))); })), get(i_67629, NM(108), SITE(100631))}; invoke(t149083, NM(297), SITE(100632), t149084, uint32_t(2)); }); }))); }); double h4_67638 = (70.0 + (70.0 * num(({ const Value t149087[] = {Value(1.0)}; call(r_67636, undefined, t149087, uint32_t(1)); })))); double w_67639 = (90.0 + (50.0 * num(({ const Value t149088[] = {Value(2.0)}; call(r_67636, undefined, t149088, uint32_t(1)); })))); double full_67640 = (0.4 + (0.6 * num(({ const Value t149089[] = {K_67628}; call(G.green_2191, undefined, t149089, uint32_t(1)); })))); double n3_67642 = 18.0;
(void)({ const Value t149090 = c2_67631; invoke(t149090, NM(159), SITE(100633), nullptr, uint32_t(0)); });
{ double e_67647 = 0.0;
for (; (e_67647 <= n3_67642); (e_67647 = (e_67647 + 1.0))) {
{
double a2_67648 = (((e_67647 / n3_67642) * 2.0) - 1.0);
(void)({ const Value t149092 = c2_67631; ({ const Value t149093[] = {add(X_67635, Value((((a2_67648 * w_67639) * ((std::fabs(a2_67648) > 0.98) ? 1.22 : 1.0)) * num(m3_67634)))), Value((y_67637 - (((std::fabs(a2_67648) > 0.98) ? 0.0 : f11005(a2_67648, h4_67638, i_67629)) * num(m3_67634))))}; invoke(t149092, NM(165), SITE(100634), t149093, uint32_t(2)); }); });
}
} }
(void)({ const Value t149094 = c2_67631; ({ const Value t149095[] = {add(X_67635, Value(((w_67639 * 1.5) * num(m3_67634)))), Value((y_67637 + (40.0 * num(m3_67634))))}; invoke(t149094, NM(165), SITE(100635), t149095, uint32_t(2)); }); });
(void)({ const Value t149096 = c2_67631; ({ const Value t149097[] = {Value((num(X_67635) - ((w_67639 * 1.5) * num(m3_67634)))), Value((y_67637 + (40.0 * num(m3_67634))))}; invoke(t149096, NM(165), SITE(100636), t149097, uint32_t(2)); }); });
(void)({ const Value t149098 = c2_67631; invoke(t149098, NM(164), SITE(100637), nullptr, uint32_t(0)); });
(void)({ const Value t149104 = ({ const Value t149099 = T4_67630; ({ const Value t149100[] = {({ const Value t149101 = K_67628; ({ const Value t149102[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t149103[] = {K_67628}; call(G.green_2191, undefined, t149103, uint32_t(1)); }))))}; invoke(t149101, NM(234), SITE(100638), t149102, uint32_t(3)); }); })}; invoke(t149099, NM(240), SITE(100639), t149100, uint32_t(1)); }); }); set(c2_67631, NM(25), t149104, SITE(100640)); t149104; });
(void)({ const Value t149105 = c2_67631; invoke(t149105, NM(161), SITE(100641), nullptr, uint32_t(0)); });
(void)({ const Value t149106 = c2_67631; invoke(t149106, NM(31), SITE(100642), nullptr, uint32_t(0)); });
(void)({ const Value t149107 = c2_67631; invoke(t149107, NM(290), SITE(100643), nullptr, uint32_t(0)); });
{ double q2_67649 = 0.0;
for (; (q2_67649 < 5.0); (q2_67649 = (q2_67649 + 1.0))) {
{
(void)({ const Value t149109 = c2_67631; invoke(t149109, NM(159), SITE(100644), nullptr, uint32_t(0)); });
double b_67650 = (0.16 + (q2_67649 * 0.2));
{ double e_67651 = 0.0;
for (; (e_67651 <= n3_67642); (e_67651 = (e_67651 + 1.0))) {
{
double a2_67652 = (((e_67651 / n3_67642) * 2.0) - 1.0);
(void)({ const Value t149111 = c2_67631; const Value t149112 = element(t149111, (truthy(e_67651) ? TX(102) : TX(103))); ({ const Value t149113[] = {add(X_67635, Value((((a2_67652 * w_67639) * 1.3) * num(m3_67634)))), Value((y_67637 - (({ double t149116 = (f11005(a2_67652, h4_67638, i_67629) * b_67650); (t149116 + (2.0 * num(({ const Value t149114[] = {({ Value t149115 = get(i_67629, NM(106), SITE(100645)); add(t149115, Value(q2_67649)); }), Value(9.0), Value((a2_67652 * 8.0))}; call(G.noise_227, undefined, t149114, uint32_t(3)); })))); }) * num(m3_67634))))}; call(t149112, t149111, t149113, uint32_t(2)); }); });
}
} }
(void)({ const Value t149118 = ({ const Value t149117[] = {G.BLACK9_2151, Value(0.16)}; call(css12_67633, undefined, t149117, uint32_t(2)); }); set(c2_67631, NM(158), t149118, SITE(100646)); t149118; });
(void)({ const double t149119 = (((truthy(double(i32(q2_67649) & i32(1.0))) ? 3.0 : 7.0) * num(m3_67634)) + 0.5); set(c2_67631, NM(162), Value(t149119), SITE(100647)); t149119; });
(void)({ const Value t149120 = c2_67631; invoke(t149120, NM(163), SITE(100648), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149121 = c2_67631; invoke(t149121, NM(38), SITE(100649), nullptr, uint32_t(0)); });
(void)({ const Value t149122 = c2_67631; invoke(t149122, NM(159), SITE(100650), nullptr, uint32_t(0)); });
{ double e_67653 = 0.0;
for (; (e_67653 <= 26.0); (e_67653 = (e_67653 + 1.0))) {
{
double a2_67654 = (((e_67653 / 26.0) * 2.0) - 1.0);
(void)({ const Value t149124 = c2_67631; ({ const Value t149125[] = {add(X_67635, Value((((a2_67654 * w_67639) * 1.5) * num(m3_67634)))), Value((y_67637 - (((18.0 + (9.0 * num(({ const Value t149126[] = {get(i_67629, NM(106), SITE(100651)), Value(e_67653)}; call(G.hash_226, undefined, t149126, uint32_t(2)); })))) * (1.0 - (a2_67654 * a2_67654))) * num(m3_67634))))}; invoke(t149124, NM(165), SITE(100652), t149125, uint32_t(2)); }); });
}
} }
(void)({ const Value t149127 = c2_67631; ({ const Value t149128[] = {add(X_67635, Value(((w_67639 * 3.4) * num(m3_67634)))), Value((y_67637 + (40.0 * num(m3_67634))))}; invoke(t149127, NM(165), SITE(100653), t149128, uint32_t(2)); }); });
(void)({ const Value t149129 = c2_67631; ({ const Value t149130[] = {add(X_67635, Value(((w_67639 * 5.0) * num(m3_67634)))), Value((y_67637 + (90.0 * num(m3_67634))))}; invoke(t149129, NM(165), SITE(100654), t149130, uint32_t(2)); }); });
(void)({ const Value t149131 = c2_67631; ({ const Value t149132[] = {Value((num(X_67635) - ((w_67639 * 5.0) * num(m3_67634)))), Value((y_67637 + (90.0 * num(m3_67634))))}; invoke(t149131, NM(165), SITE(100655), t149132, uint32_t(2)); }); });
(void)({ const Value t149133 = c2_67631; ({ const Value t149134[] = {Value((num(X_67635) - ((w_67639 * 3.4) * num(m3_67634)))), Value((y_67637 + (40.0 * num(m3_67634))))}; invoke(t149133, NM(165), SITE(100656), t149134, uint32_t(2)); }); });
(void)({ const Value t149135 = c2_67631; invoke(t149135, NM(164), SITE(100657), nullptr, uint32_t(0)); });
(void)({ const Value t149141 = ({ const Value t149136 = T4_67630; ({ const Value t149137[] = {({ const Value t149138 = K_67628; ({ const Value t149139[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t149140[] = {K_67628}; call(G.green_2191, undefined, t149140, uint32_t(1)); })))))}; invoke(t149138, NM(234), SITE(100658), t149139, uint32_t(3)); }); })}; invoke(t149136, NM(240), SITE(100659), t149137, uint32_t(1)); }); }); set(c2_67631, NM(25), t149141, SITE(100660)); t149141; });
(void)({ const Value t149142 = c2_67631; invoke(t149142, NM(161), SITE(100661), nullptr, uint32_t(0)); });
double H6_67643 = f11005(0.0, h4_67638, i_67629); Value white2_67644 = ({ const Value t149143[] = {({ const Value t149144 = K_67628; ({ const Value t149145[] = {({ const Value t149146 = K_67628; ({ const Value t149147[] = {get(L3_67632, NM(274), SITE(100662)), get(L3_67632, NM(78), SITE(100663)), Value(0.4)}; invoke(t149146, NM(234), SITE(100664), t149147, uint32_t(3)); }); }), G.WHITE10_2149, Value((0.06 + (0.81 * num(get(L3_67632, NM(263), SITE(100665))))))}; invoke(t149144, NM(234), SITE(100666), t149145, uint32_t(3)); }); }), Value(0.92)}; call(css12_67633, undefined, t149143, uint32_t(2)); }); double W8_67645 = Jmax(1.3, ((4.0 * num(m3_67634)) * full_67640));
(void)({ const Value t149148 = TX(82); set(c2_67631, NM(157), t149148, SITE(100667)); t149148; });
(void)({ const Value t149149 = white2_67644; set(c2_67631, NM(158), t149149, SITE(100668)); t149149; });
(void)({ const double t149150 = W8_67645; set(c2_67631, NM(162), Value(t149150), SITE(100669)); t149150; });
(void)({ const Value t149151 = c2_67631; invoke(t149151, NM(159), SITE(100670), nullptr, uint32_t(0)); });
(void)({ const Value t149152 = c2_67631; ({ const Value t149153[] = {X_67635, Value((y_67637 - (H6_67643 * num(m3_67634))))}; invoke(t149152, NM(166), SITE(100671), t149153, uint32_t(2)); }); });
(void)({ const Value t149154 = c2_67631; ({ const Value t149155[] = {add(X_67635, Value((0.8 * num(m3_67634)))), Value((y_67637 - (14.0 * num(m3_67634))))}; invoke(t149154, NM(165), SITE(100672), t149155, uint32_t(2)); }); });
(void)({ const Value t149156 = c2_67631; invoke(t149156, NM(163), SITE(100673), nullptr, uint32_t(0)); });
(void)({ const double t149157 = (W8_67645 * 0.45); set(c2_67631, NM(162), Value(t149157), SITE(100674)); t149157; });
(void)({ const Value t149161 = ({ const Value t149158[] = {({ const Value t149159 = K_67628; ({ const Value t149160[] = {get(L3_67632, NM(274), SITE(100675)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t149159, NM(234), SITE(100676), t149160, uint32_t(3)); }); }), Value(0.7)}; call(css12_67633, undefined, t149158, uint32_t(2)); }); set(c2_67631, NM(158), t149161, SITE(100677)); t149161; });
(void)({ const Value t149162 = c2_67631; ({ const Value t149163[] = {listed({Value(4.0), Value(6.0)})}; invoke(t149162, NM(1124), SITE(100678), t149163, uint32_t(1)); }); });
(void)({ const double t149164 = ((-num(get(K_67628, NM(123), SITE(100679)))) * 22.0); set(c2_67631, NM(3018), Value(t149164), SITE(100680)); t149164; });
(void)({ const Value t149165 = c2_67631; invoke(t149165, NM(159), SITE(100681), nullptr, uint32_t(0)); });
(void)({ const Value t149166 = c2_67631; ({ const Value t149167[] = {X_67635, Value((y_67637 - (H6_67643 * num(m3_67634))))}; invoke(t149166, NM(166), SITE(100682), t149167, uint32_t(2)); }); });
(void)({ const Value t149168 = c2_67631; ({ const Value t149169[] = {add(X_67635, Value((0.8 * num(m3_67634)))), Value((y_67637 - (14.0 * num(m3_67634))))}; invoke(t149168, NM(165), SITE(100683), t149169, uint32_t(2)); }); });
(void)({ const Value t149170 = c2_67631; invoke(t149170, NM(163), SITE(100684), nullptr, uint32_t(0)); });
(void)({ const Value t149171 = c2_67631; ({ const Value t149172[] = {Value(array())}; invoke(t149171, NM(1124), SITE(100685), t149172, uint32_t(1)); }); });
(void)({ const Value t149173 = TX(666); set(c2_67631, NM(157), t149173, SITE(100686)); t149173; });
{ double e_67655 = 0.0;
for (; (e_67655 < 7.0); (e_67655 = (e_67655 + 1.0))) {
{
Value u_67656 = ({ Value t149175 = get(K_67628, NM(123), SITE(100687)); f58(t149175, 0.12, e_67655, Value(7.0), undefined); });
(void)({ const Value t149179 = ({ const Value t149176[] = {({ const Value t149177 = K_67628; ({ const Value t149178[] = {get(L3_67632, NM(274), SITE(100688)), G.WHITE10_2149, Value((0.06 + (0.54 * num(get(L3_67632, NM(263), SITE(100689))))))}; invoke(t149177, NM(234), SITE(100690), t149178, uint32_t(3)); }); }), Value(((0.22 * full_67640) * (1.0 - num(u_67656))))}; call(css12_67633, undefined, t149176, uint32_t(2)); }); set(c2_67631, NM(25), t149179, SITE(100691)); t149179; });
(void)({ const Value t149180 = c2_67631; invoke(t149180, NM(159), SITE(100692), nullptr, uint32_t(0)); });
(void)({ const Value t149181 = c2_67631; ({ const Value t149182[] = {add(X_67635, Value((((e_67655 - 3.0) * 4.0) * num(m3_67634)))), Value((y_67637 - ((12.0 + (num(u_67656) * 24.0)) * num(m3_67634)))), Value(((5.0 + (8.0 * num(u_67656))) * num(m3_67634))), Value(0.0), Value(G.TAU37_2148)}; invoke(t149181, NM(175), SITE(100693), t149182, uint32_t(5)); }); });
(void)({ const Value t149183 = c2_67631; invoke(t149183, NM(161), SITE(100694), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top2 71384
double f11005(double a2_67646, double h4_67638, Value i_67629) { Globals& G = *now_; 
return ((h4_67638 * (1.0 - (0.28 * Jpow(std::fabs(a2_67646), 1.6)))) + (6.0 * num(({ const Value t149184[] = {get(i_67629, NM(106), SITE(100695)), Value(3.0), Value((a2_67646 * 5.0))}; call(G.noise_227, undefined, t149184, uint32_t(3)); }))));
}
// function 76170
Value w11337(const Call& c) { (void)c;   const Value r_69622 = c.fn->held_()[0]; const double W8_69625 = num(c.fn->held_()[1]); const double H6_69626 = num(c.fn->held_()[2]);  Value __69641 = c[0]; Value e_69642 = c[1]; 
double a2_69643 = (((num(({ const Value t154733[] = {add(Value(60.0), e_69642)}; call(r_69622, undefined, t154733, uint32_t(1)); })) - 0.5) * 1.8) * W8_69625); double b_69644 = (H6_69626 * (0.2 + (0.6 * num(({ const Value t154734[] = {add(Value(75.0), e_69642)}; call(r_69622, undefined, t154734, uint32_t(1)); })))));
return listed({listed({Value(a2_69643), Value(b_69644)}), listed({Value((a2_69643 + 0.3)), Value(((b_69644 - 2.0) - (2.0 * num(({ const Value t154735[] = {add(Value(90.0), e_69642)}; call(r_69622, undefined, t154735, uint32_t(1)); })))))})});
}
// toddyman 76974
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value K_70229 = c[0]; Value q2_70230 = c[1]; Value T4_70231 = c[2]; 
Value P14_70232 = ({ const Value t156510[] = {K_70229, get(T4_70231, NM(7), SITE(105257)), get(T4_70231, NM(8), SITE(105258)), get(T4_70231, NM(235), SITE(105259)), get(T4_70231, NM(239), SITE(105260))}; call(G.pen5_2241, undefined, t156510, uint32_t(5)); }); Value f3_70233 = get(T4_70231, NM(161), SITE(105261)); const Value t156511 = K_70229; needObject(t156511); Value c2_70234 = get(t156511, NM(128), SITE(105262)); double H6_70235 = 13.0; double u_70236 = (0.5 + (0.42 * std::sin(({ double t156514 = (num(get(K_70229, NM(123), SITE(105263))) * 0.07); (t156514 + (num(({ const Value t156512 = T4_70231; ({ const Value t156513[] = {Value(1.0)}; invoke(t156512, NM(126), SITE(105264), t156513, uint32_t(1)); }); })) * 6.0)); })))); double s2_70237 = (0.1 * std::sin((num(get(K_70229, NM(123), SITE(105265))) * 1.4))); double y_70238 = ((H6_70235 * 0.84) * u_70236);
(void)({ const Value t156515 = c2_70234; invoke(t156515, NM(159), SITE(105266), nullptr, uint32_t(0)); });
(void)({ const Value t156516 = K_70229; ({ const Value t156517[] = {c2_70234, element(get(get(K_70229, NM(275), SITE(105267)), NM(3025), SITE(105268)), 1.0), get(T4_70231, NM(7), SITE(105269)), get(T4_70231, NM(8), SITE(105270)), Value((H6_70235 * num(get(T4_70231, NM(235), SITE(105271)))))}; invoke(t156516, NM(278), SITE(105272), t156517, uint32_t(5)); }); });
(void)({ const Value t156519 = ({ const Value t156518[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_70233, undefined, t156518, uint32_t(1)); }); set(c2_70234, NM(25), t156519, SITE(105273)); t156519; });
(void)({ const Value t156520 = c2_70234; invoke(t156520, NM(161), SITE(105274), nullptr, uint32_t(0)); });
(void)({ const Value t156523 = ({ const Value t156521 = K_70229; ({ const Value t156522[] = {get(K_70229, NM(48), SITE(105275)), Value(0.5)}; invoke(t156521, NM(233), SITE(105276), t156522, uint32_t(2)); }); }); set(c2_70234, NM(158), t156523, SITE(105277)); t156523; });
(void)({ const Value t156524 = c2_70234; invoke(t156524, NM(163), SITE(105278), nullptr, uint32_t(0)); });
(void)({ const Value t156525 = c2_70234; invoke(t156525, NM(159), SITE(105279), nullptr, uint32_t(0)); });
(void)({ const Value t156526 = K_70229; ({ const Value t156527[] = {c2_70234, get(element(get(get(K_70229, NM(275), SITE(105280)), NM(3025), SITE(105281)), 1.0), NM(209), SITE(105282)), get(T4_70231, NM(7), SITE(105283)), get(T4_70231, NM(8), SITE(105284)), Value((H6_70235 * num(get(T4_70231, NM(235), SITE(105285)))))}; invoke(t156526, NM(278), SITE(105286), t156527, uint32_t(5)); }); });
(void)({ const Value t156529 = ({ const Value t156528[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_70233, undefined, t156528, uint32_t(1)); }); set(c2_70234, NM(25), t156529, SITE(105287)); t156529; });
(void)({ const Value t156530 = c2_70234; invoke(t156530, NM(161), SITE(105288), nullptr, uint32_t(0)); });
(void)({ const Value t156531 = P14_70232; ({ const Value t156532[] = {({ Arr* t156533 = array(2); t156533->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_70235 * 0.82))})})); spread(t156533, ({ const Value t156534 = global(NM(154), SITE(105289)); ({ const Value t156535[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w11407, "", 2, {}, 2))}; invoke(t156534, NM(100), SITE(105290), t156535, uint32_t(2)); }); })); Value{t156533}; }), ({ const Value t156536[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_70233, undefined, t156536, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_70231, NM(235), SITE(105291))))))}; invoke(t156531, NM(246), SITE(105292), t156532, uint32_t(3)); }); });
(void)({ const Value t156537 = P14_70232; ({ const Value t156538[] = {listed({listed({listed({Value(0.34), Value((y_70238 + 0.8))}), listed({Value(0.52), Value(((y_70238 + 0.4) + s2_70237))}), listed({Value(0.36), Value((y_70238 + s2_70237))})}), listed({listed({Value(0.34), Value((y_70238 + 0.8))}), listed({Value(0.5), Value(((y_70238 + 0.3) - s2_70237))}), listed({Value(0.34), Value(((y_70238 - 0.1) - s2_70237))})}), listed({listed({Value(0.42), Value((y_70238 + 1.3))}), listed({Value(0.3), Value(((y_70238 + 1.6) + s2_70237))})})}), ({ const Value t156539[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_70233, undefined, t156539, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_70231, NM(235), SITE(105293))))))}; invoke(t156537, NM(246), SITE(105294), t156538, uint32_t(3)); }); });
(void)({ const Value t156540 = P14_70232; ({ const Value t156541[] = {listed({listed({Value(0.3), Value((y_70238 + 0.8))}), listed({Value(0.34), Value((y_70238 + 1.4))}), listed({Value(0.6), Value((y_70238 + 1.4))}), listed({Value(0.56), Value((y_70238 + 0.8))})}), ({ const Value t156542[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_70233, undefined, t156542, uint32_t(1)); })}; invoke(t156540, NM(245), SITE(105295), t156541, uint32_t(2)); }); });
(void)({ const Value t156543 = P14_70232; ({ const Value t156544[] = {Value(0.42), Value((y_70238 + 1.58)), Value(0.12), ({ const Value t156545[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_70233, undefined, t156545, uint32_t(1)); })}; invoke(t156543, NM(231), SITE(105296), t156544, uint32_t(4)); }); });
(void)({ const Value t156546 = P14_70232; ({ const Value t156547[] = {Value(0.7), Value((y_70238 + 0.74)), Value(0.16), ({ const Value t156548[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_70233, undefined, t156548, uint32_t(1)); })}; invoke(t156546, NM(231), SITE(105297), t156547, uint32_t(4)); }); });
{ double e_70241 = 0.0;
for (; (e_70241 < 4.0); (e_70241 = (e_70241 + 1.0))) {
(void)({ const Value t156550 = P14_70232; ({ const Value t156551[] = {Value(((-1.8) + (e_70241 * 0.36))), Value(0.17), Value(0.17), ({ const Value t156552[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_70233, undefined, t156552, uint32_t(1)); })}; invoke(t156550, NM(231), SITE(105298), t156551, uint32_t(4)); }); });
} }
(void)({ const Value t156553 = K_70229; ({ const Value t156554[] = {Value((num(get(q2_70230, NM(77), SITE(105299))) - 2.8)), get(q2_70230, NM(108), SITE(105300)), ({ Obj* t156555 = object(3); copyInto(t156555, ({ const Value t156556 = K_70229; ({ const Value t156557[] = {get(q2_70230, NM(110), SITE(105301))}; invoke(t156556, NM(353), SITE(105302), t156557, uint32_t(1)); }); })); t156555->put(NM(113), TX(866)); t156555->put(NM(114), Value(1.0)); Value{t156555}; })}; invoke(t156553, NM(125), SITE(105303), t156554, uint32_t(3)); }); });
return undefined;
}
// tapper 76995
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70242 = c[0]; Value q2_70243 = c[1]; Value T4_70244 = c[2]; 
Value f3_70245 = get(T4_70244, NM(161), SITE(105304)); const Value t156558 = K_70242; needObject(t156558); Value L3_70246 = get(t156558, NM(171), SITE(105305)); const Value t156560 = listOf(({ const Value t156559[] = {K_70242, get(q2_70243, NM(77), SITE(105306)), get(q2_70243, NM(108), SITE(105307))}; call(G.foot4_2283, undefined, t156559, uint32_t(3)); })); Value x_70247 = element(t156560, 0.0); Value y_70248 = element(t156560, 1.0); Value m3_70249 = element(t156560, 2.0); Value P14_70250 = ({ const Value t156561[] = {K_70242, x_70247, y_70248, m3_70249, get(T4_70244, NM(239), SITE(105308))}; call(G.pen5_2241, undefined, t156561, uint32_t(5)); });
(void)({ const Value t156562 = K_70242; ({ const Value t156563[] = {get(q2_70243, NM(77), SITE(105309)), get(q2_70243, NM(108), SITE(105310)), ({ Obj* t156564 = object(4); copyInto(t156564, ({ const Value t156565 = K_70242; ({ const Value t156566[] = {get(q2_70243, NM(110), SITE(105311))}; invoke(t156565, NM(353), SITE(105312), t156566, uint32_t(1)); }); })); t156564->put(NM(113), TX(625)); t156564->put(NM(114), Value(1.0)); t156564->put(NM(143), Value(1.0)); Value{t156564}; })}; invoke(t156562, NM(125), SITE(105313), t156563, uint32_t(3)); }); });
(void)({ const Value t156567 = P14_70250; ({ const Value t156568[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t156569[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70245, undefined, t156569, uint32_t(1)); })}; invoke(t156567, NM(245), SITE(105314), t156568, uint32_t(2)); }); });
(void)({ const Value t156570 = P14_70250; ({ const Value t156571[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t156572[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70245, undefined, t156572, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_70249))))}; invoke(t156570, NM(246), SITE(105315), t156571, uint32_t(3)); }); });
{ double e_70251 = 0.0;
for (; (e_70251 < 6.0); (e_70251 = (e_70251 + 1.0))) {
(void)({ const Value t156574 = P14_70250; ({ const Value t156575[] = {Value(((-1.7) + (e_70251 * 1.0))), Value(({ double t156578 = (9.9 + (1.5 * std::sin((((e_70251 + 0.5) / 6.0) * M_PI)))); (t156578 + (0.4 * num(({ const Value t156576 = T4_70244; ({ const Value t156577[] = {Value((20.0 + e_70251))}; invoke(t156576, NM(126), SITE(105316), t156577, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t156579 = T4_70244; ({ const Value t156580[] = {Value((30.0 + e_70251))}; invoke(t156579, NM(126), SITE(105317), t156580, uint32_t(1)); }); }))))), ({ const Value t156581[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_70245, undefined, t156581, uint32_t(1)); }), Value(false)}; invoke(t156574, NM(231), SITE(105318), t156575, uint32_t(5)); }); });
} }
(void)({ const Value t156582 = P14_70250; ({ const Value t156583[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t156584[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_70245, undefined, t156584, uint32_t(1)); }), Value(1.4)}; invoke(t156582, NM(246), SITE(105319), t156583, uint32_t(3)); }); });
(void)({ const Value t156585 = P14_70250; ({ const Value t156586[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t156587[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_70245, undefined, t156587, uint32_t(1)); })}; invoke(t156585, NM(82), SITE(105320), t156586, uint32_t(5)); }); });
(void)({ const Value t156588 = P14_70250; ({ const Value t156589[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t156590[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_70245, undefined, t156590, uint32_t(1)); })}; invoke(t156588, NM(245), SITE(105321), t156589, uint32_t(2)); }); });
if (less(({ const Value t156591 = T4_70244; ({ const Value t156592[] = {Value(1.0)}; invoke(t156591, NM(126), SITE(105322), t156592, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156593 = K_70242; ({ const Value t156594[] = {made(SHAPE(434), {TX(1160), Value((num(get(q2_70243, NM(77), SITE(105323))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t156596 = G.BIKES_2295; element(t156596, ({ double t156595 = Jmod(num(get(q2_70243, NM(110), SITE(105324))), 7.0); (t156595 + ((Jmod(num(get(q2_70243, NM(110), SITE(105325))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70243, NM(108), SITE(105326)), ({ const Value t156597[] = {K_70242, q2_70243}; call(G.verge3_2338, undefined, t156597, uint32_t(2)); })}; invoke(t156593, NM(1476), SITE(105327), t156594, uint32_t(3)); }); });
}
if (less(get(L3_70246, NM(203), SITE(105328)), Value(0.01), 1)) {
{
(void)({ const Value t156598[] = {K_70242, ({ const Value t156599 = P14_70250; ({ const Value t156600[] = {Value(0.55)}; invoke(t156599, NM(83), SITE(105329), t156600, uint32_t(1)); }); }), ({ const Value t156601 = P14_70250; ({ const Value t156602[] = {Value(1.3)}; invoke(t156601, NM(241), SITE(105330), t156602, uint32_t(1)); }); }), Value((1.9 * num(m3_70249))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_70246, NM(203), SITE(105331)))))}; call(G.glow2_2242, undefined, t156598, uint32_t(6)); });
(void)({ const Value t156603[] = {K_70242, P14_70250, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2292, undefined, t156603, uint32_t(6)); });
}
}
return undefined;
}
// function 77014
Value w11410(const Call& c) { (void)c;     Value a2_70257 = c[0]; 
return listed({listed({a2_70257, Value(0.0)}), listed({a2_70257, Value(2.0)})});
}
// blanketriders 78592
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value K_71145 = c[0]; Value q2_71146 = c[1]; Value T4_71147 = c[2]; 
double n3_71148 = (1.0 + double(i32((num(({ const Value t159143 = T4_71147; ({ const Value t159144[] = {Value(1.0)}; invoke(t159143, NM(126), SITE(106869), t159144, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71149 = (less(({ const Value t159145 = T4_71147; ({ const Value t159146[] = {Value(2.0)}; invoke(t159145, NM(126), SITE(106870), t159146, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_71150 = less(({ const Value t159147 = T4_71147; ({ const Value t159148[] = {Value(4.0)}; invoke(t159147, NM(126), SITE(106871), t159148, uint32_t(1)); }); }), Value(0.7), 0); const Value t159150 = listOf((run9_71150 ? ({ const Value t159149[] = {K_71145, T4_71147, Value(1.7), Value(36.0)}; call(G.pace2_2378, undefined, t159149, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_71151 = element(t159150, 0.0); Value a2_71152 = element(t159150, 1.0); Value f3_71153 = get(T4_71147, NM(161), SITE(106872));
(void)({ const Value t159151[] = {K_71145, a2_71152, Value(function(w11541, "", 0, {Value(n3_71148), q2_71146, Value(dir_71149), u_71151, K_71145, T4_71147, Value(run9_71150), f3_71153}, 2))}; call(G.faded_2379, undefined, t159151, uint32_t(3)); });
return undefined;
}
// function 85061
Value w12027(const Call& c) { (void)c;     const Value t166136 = listOf(c[0]); Value x_73717 = element(t166136, 0.0); Value y_73718 = element(t166136, 1.0); 
return listed({x_73717, Value((num(y_73718) - 3.0))});
}
// species 86469
Value w12166(const Call& c) { (void)c;     Value r_74467 = c[0]; 
return (less(r_74467, Value(0.4), 0) ? listed({TX(2050), Value(9.0), Value(15.0)}) : (less(r_74467, Value(0.62), 0) ? listed({TX(8401), Value(13.0), Value(22.0)}) : (less(r_74467, Value(0.9), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : listed({TX(8397), Value(1.0), Value(2.0)}))));
}
// dim 88052
Value w12307(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75009 = c[0]; Value q2_75010 = c[1]; Value t169178 = c[2]; if (t169178.undef()) t169178 = Value(0.6); Value k_75011 = t169178; 
return (truthy(get(B12_75009, NM(115), SITE(112616))) ? ({ const Value t169179[] = {({ const Value t169180 = q2_75010; ({ const Value t169181[] = {Value(function(w12308, "", 1, {k_75011}, 2))}; invoke(t169180, NM(16), SITE(112615), t169181, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169179, uint32_t(1)); }) : q2_75010);
}
// c4 93043
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K_76338 = c[0]; Value P14_76339 = c[1]; Value x_76340 = c[2]; Value y_76341 = c[3]; Value col_76342 = c[4]; Value a2_76343 = c[5]; 
(void)({ Value t172463 = get(K_76338, NM(128), SITE(114525)); ({ const Value t172462 = ({ const Value t172460 = K_76338; ({ const Value t172461[] = {col_76342, Value((num(a2_76343) * (0.4 + (0.6 * num(get(get(K_76338, NM(171), SITE(114522)), NM(203), SITE(114523)))))))}; invoke(t172460, NM(233), SITE(114524), t172461, uint32_t(2)); }); }); set(t172463, NM(25), t172462, SITE(114526)); t172462; }); });
(void)({ const Value t172464 = get(K_76338, NM(128), SITE(114527)); ({ const Value t172465[] = {Value((num(({ const Value t172466 = P14_76339; ({ const Value t172467[] = {x_76340}; invoke(t172466, NM(83), SITE(114528), t172467, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t172468 = P14_76339; ({ const Value t172469[] = {y_76341}; invoke(t172468, NM(241), SITE(114529), t172469, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t172464, NM(44), SITE(114530), t172465, uint32_t(4)); }); });
if ((less(a2_76343, Value(0.5), 1) && less(get(get(K_76338, NM(171), SITE(114531)), NM(203), SITE(114532)), Value(0.05), 1))) {
(void)({ const Value t172470[] = {K_76338, ({ const Value t172471 = P14_76339; ({ const Value t172472[] = {x_76340}; invoke(t172471, NM(83), SITE(114533), t172472, uint32_t(1)); }); }), ({ const Value t172473 = P14_76339; ({ const Value t172474[] = {y_76341}; invoke(t172473, NM(241), SITE(114534), t172474, uint32_t(1)); }); }), Value(9.0), col_76342, Value((0.5 * num(get(get(K_76338, NM(171), SITE(114535)), NM(203), SITE(114536)))))}; call(G.glow2_2242, undefined, t172470, uint32_t(6)); });
}
return undefined;
}
// highland 93688
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value X_76722 = c[0]; Value z_76723 = c[1]; Value base10_76724 = c[2]; Value k_76725 = c[3]; Value sd_76726 = c[4]; 
double u_76727 = ({ double t173503 = ({ double t173501 = (num(({ const Value t173499[] = {sd_76726, k_76725, Value((num(X_76722) / ((num(z_76723) * 0.5) + 260.0)))}; call(G.noise_227, undefined, t173499, uint32_t(3)); })) * 0.74); (t173501 + (num(({ const Value t173500[] = {sd_76726, add(k_76725, Value(40.0)), Value((num(X_76722) / ((num(z_76723) * 0.19) + 90.0)))}; call(G.noise_227, undefined, t173500, uint32_t(3)); })) * 0.24)); }); (t173503 + (0.03 * num(({ const Value t173502[] = {sd_76726, add(k_76725, Value(80.0)), Value((num(X_76722) / ((num(z_76723) * 0.05) + 30.0)))}; call(G.noise_227, undefined, t173502, uint32_t(3)); })))); });
return Value(({ double t173512 = ({ double t173507 = (num(base10_76724) - 0.5); (t173507 - ({ double t173506 = (5.0 * num(({ const Value t173504[] = {z_76723, Value(62.0), Value(180.0)}; call(G.ease_225, undefined, t173504, uint32_t(3)); }))); (t173506 * (1.0 - num(({ const Value t173505[] = {z_76723, Value(300.0), Value(900.0)}; call(G.ease_225, undefined, t173505, uint32_t(3)); })))); })); }); (t173512 + (({ Value t173511 = ({ const Value t173508[] = {z_76723}; call(G.upTo_2933, undefined, t173508, uint32_t(1)); }); (num(t173511) * num(({ const Value t173509[] = {({ const Value t173510[] = {Value(u_76727), Value((-0.42)), Value(0.62)}; call(G.ease_225, undefined, t173510, uint32_t(3)); })}; call(G.S12_2930, undefined, t173509, uint32_t(1)); }))); }) * 0.95)); }));
}
// post2 94131
Value f12728(double d_76967, Value P210_76965, Value x_76954, double s2_76961, double w_76962, double y_76964, Value col_76959) { 
return ({ const Value t173921 = P210_76965; ({ const Value t173922[] = {listed({listed({Value((num(add(x_76954, Value((d_76967 * s2_76961)))) - w_76962)), Value(0.0)}), listed({Value((num(add(x_76954, Value(((d_76967 * s2_76961) * 0.95)))) - (w_76962 * 0.84))), Value(y_76964)}), listed({add(add(x_76954, Value(((d_76967 * s2_76961) * 0.95))), Value((w_76962 * 0.84))), Value(y_76964)}), listed({add(add(x_76954, Value((d_76967 * s2_76961))), Value(w_76962)), Value(0.0)})}), col_76959}; invoke(t173921, NM(245), SITE(115364), t173922, uint32_t(2)); }); });
}
// W8 94940
Value f12791(double a2_77358, double b_77359, Value K_77336) { Globals& G = *now_; 
return ({ const Value t174576[] = {K_77336, Value(a2_77358), Value(b_77359)}; call(G.windows2_2966, undefined, t174576, uint32_t(3)); });
}
// q2 94940
double f12792(double z_77360) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t174577[] = {Value(z_77360)}; call(G.clamp4_222, undefined, t174577, uint32_t(1)); }))));
}
// function 96344
Value w12840(const Call& c) { (void)c;   const Value K_77552 = c.fn->held_()[0]; const Value z_77554 = c.fn->held_()[1];  Value x_77560 = c[0]; 
return ({ const Value t174869 = get(K_77552, NM(78), SITE(115776)); ({ const Value t174870[] = {x_77560, z_77554}; invoke(t174869, NM(53), SITE(115777), t174870, uint32_t(2)); }); });
}
// brewery 97614
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K_78074 = c[0]; Value i_78075 = c[1]; Value T4_78076 = c[2]; 
Value P14_78077 = ({ const Value t176333[] = {K_78074, T4_78076}; call(G.at6_3072, undefined, t176333, uint32_t(2)); }); Value f3_78078 = ({ const Value t176334[] = {K_78074}; call(G.near6_2238, undefined, t176334, uint32_t(1)); }); Value s2_78079 = get(i_78075, NM(106), SITE(116551));
(void)({ const Value t176335[] = {K_78074, P14_78077, Value((-14.0)), Value(9.0), s2_78079}; call(G.storehouse_3071, undefined, t176335, uint32_t(5)); });
(void)({ const Value t176336[] = {K_78074, P14_78077, Value(6.0), Value(9.0), add(s2_78079, Value(1.0))}; call(G.storehouse_3071, undefined, t176336, uint32_t(5)); });
(void)({ const Value t176337 = P14_78077; ({ const Value t176338[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t176339[] = {G.PLASTER3_3062}; call(f3_78078, undefined, t176339, uint32_t(1)); })}; invoke(t176337, NM(82), SITE(116552), t176338, uint32_t(5)); }); });
(void)({ const Value t176340[] = {K_78074, P14_78077, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t176341[] = {element(G.WOOD4_3061, 1.0)}; call(f3_78078, undefined, t176341, uint32_t(1)); }), s2_78079}; call(G.lattice2_3065, undefined, t176340, uint32_t(8)); });
(void)({ const Value t176342 = P14_78077; ({ const Value t176343[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t176344 = K_78074; ({ const Value t176345[] = {({ const Value t176346 = K_78074; ({ const Value t176347[] = {({ const Value t176348 = get(K_78074, NM(171), SITE(116553)); ({ const Value t176349[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t176348, NM(267), SITE(116554), t176349, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t176350[] = {K_78074}; call(G.eve3_2965, undefined, t176350, uint32_t(1)); }))))}; invoke(t176346, NM(234), SITE(116555), t176347, uint32_t(3)); }); })}; invoke(t176344, NM(233), SITE(116556), t176345, uint32_t(1)); }); })}; invoke(t176342, NM(82), SITE(116557), t176343, uint32_t(5)); }); });
(void)({ const Value t176351[] = {K_78074, P14_78077, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2241)}; call(G.noren_2979, undefined, t176351, uint32_t(8)); });
(void)({ const Value t176352[] = {K_78074, P14_78077, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t176353[] = {element(G.TILE5_3060, 0.0)}; call(f3_78078, undefined, t176353, uint32_t(1)); }), made(SHAPE(537), {TX(158), Value(0.8), Value(0.6)})}; call(G.roof2_2974, undefined, t176352, uint32_t(8)); });
(void)({ const Value t176354 = P14_78077; ({ const Value t176355[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t176356[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_78078, undefined, t176356, uint32_t(1)); })}; invoke(t176354, NM(231), SITE(116558), t176355, uint32_t(4)); }); });
(void)({ const Value t176357 = P14_78077; ({ const Value t176358[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t176359[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_78078, undefined, t176359, uint32_t(1)); }), Value(1.0)}; invoke(t176357, NM(246), SITE(116559), t176358, uint32_t(3)); }); });
(void)({ const Value t176360 = P14_78077; ({ const Value t176361[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t176362[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_78078, undefined, t176362, uint32_t(1)); })}; invoke(t176360, NM(82), SITE(116560), t176361, uint32_t(5)); }); });
(void)({ const Value t176363[] = {K_78074, P14_78077, ({ Value t176365 = listed({TX(8599), TX(8600), TX(8601)}); element(t176365, ({ const Value t176364[] = {s2_78079, Value(3.0)}; call(G.mod2_3019, undefined, t176364, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t176366[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_78078, undefined, t176366, uint32_t(1)); })}; call(G.down2_2964, undefined, t176363, uint32_t(7)); });
if (less(({ const Value t176367 = T4_78076; ({ const Value t176368[] = {Value(2.0)}; invoke(t176367, NM(126), SITE(116561), t176368, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176369[] = {K_78074, P14_78077, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_78079}; call(G.steam_3014, undefined, t176369, uint32_t(8)); });
}
{ double e_78080 = 0.0;
for (; (e_78080 < 4.0); (e_78080 = (e_78080 + 1.0))) {
{ double y_78081 = 0.0;
for (; ({ double t176372 = y_78081; (t176372 < (3.0 - ((e_78080 > 1.0) ? 1.0 : 0.0))); }); (y_78081 = (y_78081 + 1.0))) {
{
(void)({ const Value t176373 = P14_78077; ({ const Value t176374[] = {Value((((-4.4) + (e_78080 * 1.1)) + 7.4)), Value((y_78081 * 0.8)), Value(1.0), Value(0.78), ({ const Value t176375[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_78078, undefined, t176375, uint32_t(1)); })}; invoke(t176373, NM(82), SITE(116562), t176374, uint32_t(5)); }); });
(void)({ const Value t176376 = P14_78077; ({ const Value t176377[] = {listed({listed({listed({Value((3.0 + (e_78080 * 1.1))), Value(((y_78081 * 0.8) + 0.4))}), listed({Value((4.0 + (e_78080 * 1.1))), Value(((y_78081 * 0.8) + 0.4))})})}), ({ const Value t176378[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_78078, undefined, t176378, uint32_t(1)); }), Value(1.0)}; invoke(t176376, NM(246), SITE(116563), t176377, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// streetsign 98718
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value K_78802 = c[0]; Value q2_78803 = c[1]; Value T4_78804 = c[2]; 
Value P14_78805 = ({ const Value t178445[] = {K_78802, T4_78804}; call(G.at7_3111, undefined, t178445, uint32_t(2)); }); Value f3_78806 = ({ const Value t178446[] = {K_78802}; call(G.near6_2238, undefined, t178446, uint32_t(1)); });
(void)({ const Value t178447[] = {K_78802, P14_78805, Value(0.0), Value(3.1)}; call(G.mast3_3120, undefined, t178447, uint32_t(4)); });
(void)({ const Value t178448[] = {K_78802, P14_78805, Value(0.0), Value(2.8), ({ const Value t178449[] = {K_78802, get(q2_78803, NM(77), SITE(117699))}; call(G.limitOf_3123, undefined, t178449, uint32_t(2)); })}; call(G.ring2_3119, undefined, t178448, uint32_t(5)); });
Value u_78807 = ({ const Value t178450 = T4_78804; ({ const Value t178451[] = {Value(1.0)}; invoke(t178450, NM(126), SITE(117700), t178451, uint32_t(1)); }); });
if (less(u_78807, Value(0.5), 0)) {
{
(void)({ const Value t178452 = P14_78805; ({ const Value t178453[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t178454[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78806, undefined, t178454, uint32_t(1)); })}; invoke(t178452, NM(231), SITE(117701), t178453, uint32_t(4)); }); });
(void)({ const Value t178455 = P14_78805; ({ const Value t178456[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t178457[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_78806, undefined, t178457, uint32_t(1)); }), Value(false)}; invoke(t178455, NM(231), SITE(117702), t178456, uint32_t(5)); }); });
(void)({ const Value t178458 = P14_78805; ({ const Value t178459[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t178460[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78806, undefined, t178460, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_78805, NM(235), SITE(117703))))))}; invoke(t178458, NM(246), SITE(117704), t178459, uint32_t(3)); }); });
}
} else {
if (less(u_78807, Value(0.75), 0)) {
{
(void)({ const Value t178461 = P14_78805; ({ const Value t178462[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t178463[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78806, undefined, t178463, uint32_t(1)); })}; invoke(t178461, NM(82), SITE(117705), t178462, uint32_t(5)); }); });
(void)({ const Value t178464 = P14_78805; ({ const Value t178465[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t178466[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_78806, undefined, t178466, uint32_t(1)); }), Value(false)}; invoke(t178464, NM(245), SITE(117706), t178465, uint32_t(3)); }); });
}
}
}
return undefined;
}
// plain7 99628
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value X_79304 = c[0]; Value z_79305 = c[1]; Value base10_79306 = c[2]; Value k_79307 = c[3]; Value sd_79308 = c[4]; 
Value n3_79309 = ({ const Value t179759[] = {sd_79308, k_79307, X_79304, Value(((num(z_79305) * 0.42) + 230.0)), Value(((num(z_79305) * 0.15) + 70.0)), Value(((num(z_79305) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179759, uint32_t(6)); }); double low9_79310 = ({ double t179760 = (num(base10_79306) - 0.8); (t179760 + ((Jmin(num(z_79305), 900.0) * 0.001) * num(n3_79309))); });
if (less(z_79305, Value(1500.0), 0)) {
return Value(low9_79310);
}
Value on13_79311 = ({ const Value t179761[] = {({ const Value t179762[] = {sd_79308, add(k_79307, Value(160.0)), Value((num(X_79304) / 11000.0))}; call(G.noise_227, undefined, t179762, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_225, undefined, t179761, uint32_t(3)); });
return Value((low9_79310 + ({ double t179765 = (num(on13_79311) * (less(z_79305, Value(2500.0), 0) ? 60.0 : (less(z_79305, Value(5000.0), 0) ? 230.0 : (less(z_79305, Value(9000.0), 0) ? 480.0 : (less(z_79305, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t179765 * ({ double t179764 = (0.2 + (1.0 * num(({ const Value t179763[] = {sd_79308, add(k_79307, Value(100.0)), X_79304, Value(((num(z_79305) * 0.24) + 500.0))}; call(G.ribs2_3161, undefined, t179763, uint32_t(4)); })))); (t179764 + (0.16 * num(n3_79309))); })); })));
}
// get 100428
Value w13153(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_79466 = c[0]; 
Value q2_79467 = ({ const Value t180019 = get(self, NM(2507), SITE(118562)); ({ const Value t180020[] = {j_79466}; invoke(t180019, NM(176), SITE(118563), t180020, uint32_t(1)); }); });
if (!truthy(q2_79467)) {
{
(void)(q2_79467 = listed({Value(0.0), Value(0.0)}));
double m3_79468 = (num(j_79466) * 10.0);
if (less(Value((m3_79468 + 260.0)), get(self, NM(115), SITE(118564)), 1)) {
(void)({ const Value t180021 = self; ({ const Value t180022[] = {Value((m3_79468 + 300.0))}; invoke(t180021, NM(1417), SITE(118565), t180022, uint32_t(1)); }); });
}
if (less(Value((m3_79468 - 240.0)), get(self, NM(235), SITE(118566)), 2)) {
(void)({ const Value t180023 = self; ({ const Value t180024[] = {Value((m3_79468 - 300.0))}; invoke(t180023, NM(533), SITE(118567), t180024, uint32_t(1)); }); });
}
{ double e_79469 = (-240.0);
for (; (e_79469 <= 240.0); (void)(e_79469 = (e_79469 + 2.0))) {
{
double k_79470 = ({ Value t180028 = ({ Value t180027 = get(self, NM(988), SITE(118568)); element(t180027, ({ Value t180026 = add(get(self, NM(112), SITE(118569)), Value(m3_79468)); add(t180026, Value(e_79469)); })); }); (num(t180028) * (1.0 - (std::fabs(e_79469) / 270.0))); });
(void)({ Value t180030 = q2_79467; ({ const double t180029 = Jmax(num(element(q2_79467, 0.0)), (-k_79470)); put(t180030, Value(0.0), Value(t180029)); t180029; }); });
(void)({ Value t180032 = q2_79467; ({ const double t180031 = Jmax(num(element(q2_79467, 1.0)), k_79470); put(t180032, Value(1.0), Value(t180031)); t180031; }); });
}
} }
if (less(get(get(self, NM(2507), SITE(118570)), NM(177), SITE(118571)), Value(4000.0), 1)) {
(void)({ const Value t180033 = get(self, NM(2507), SITE(118572)); invoke(t180033, NM(178), SITE(118573), nullptr, uint32_t(0)); });
}
(void)({ const Value t180034 = get(self, NM(2507), SITE(118574)); ({ const Value t180035[] = {j_79466, q2_79467}; invoke(t180034, NM(179), SITE(118575), t180035, uint32_t(2)); }); });
}
}
return q2_79467;
}
// with 100520
Value w13164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79508 = c[0]; Value w_79509 = c[1]; Value h4_79510 = c[2]; Value st4_79511 = c[3]; Value f3_79512 = c[4]; 
return ({ Value t180093 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_79509, h4_79510}); Value t180094 = get(self, NM(4), SITE(118633)); f1974(c2_79508, t180093, t180094, ({ Obj* t180091 = object(9); t180091->put(NM(53), Value(0.5)); t180091->put(NM(167), Value(0.0)); t180091->put(NM(586), Value(0.0)); t180091->put(NM(72), Value(0.0)); t180091->put(NM(123), get(self, NM(123), SITE(118634))); t180091->put(NM(122), ({ const Value t180092 = get(self, NM(102), SITE(118635)); !t180092.none() ? t180092 : Value(13.0); })); t180091->put(NM(450), Value(0.8)); copyInto(t180091, st4_79511); t180091->put(NM(1342), f3_79512); Value{t180091}; })); });
}
// function 101305
Value w13217(const Call& c) { (void)c;   const Value k_79737 = c.fn->held_()[0];  Value v_79738 = c[0]; 
return Value((num(v_79738) * num(k_79737)));
}
// cones 103562
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K_80773 = c[0]; Value a2_80774 = c[1]; Value b_80775 = c[2]; 
{ double X_80776 = (std::ceil((num(a2_80774) / 8.0)) * 8.0);
for (; less(Value(X_80776), b_80775, 0); (void)(X_80776 = (X_80776 + 8.0))) {
{
(void)({ const Value t182223 = K_80773; ({ const Value t182224[] = {Value((X_80776 - 0.2)), Value((X_80776 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t182223, NM(341), SITE(119898), t182224, uint32_t(6)); }); });
(void)({ const Value t182225 = K_80773; ({ const Value t182226[] = {listed({listed({Value((X_80776 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80776 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80776 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_80776 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182225, NM(644), SITE(119899), t182226, uint32_t(2)); }); });
(void)({ const Value t182227 = K_80773; ({ const Value t182228[] = {Value((X_80776 - 0.09)), Value((X_80776 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3308, NM(332), SITE(119900))}; invoke(t182227, NM(341), SITE(119901), t182228, uint32_t(6)); }); });
(void)({ const Value t182229 = K_80773; ({ const Value t182230[] = {listed({listed({Value((X_80776 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80776 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80776 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_80776 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182229, NM(644), SITE(119902), t182230, uint32_t(2)); }); });
}
} }
return undefined;
}
// build 103768
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_80965 = c[0]; Value X_80966 = c[1]; Value near13_80967 = c[2]; Value s2_80968 = c[3]; 
Value n3_80969 = get(K_80965, NM(115), SITE(120009));
if (truthy(get(get(K_80965, NM(1746), SITE(120010)), NM(63), SITE(120011)))) {
{
(void)({ const Value t182520 = K_80965; ({ const Value t182521[] = {add(X_80966, Value(12.0)), Value(30.0)}; invoke(t182520, NM(53), SITE(120012), t182521, uint32_t(2)); }); });
(void)({ const Value t182522 = K_80965; ({ const Value t182523[] = {Value((num(X_80966) - 4.0)), add(X_80966, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t182522, NM(418), SITE(120013), t182523, uint32_t(7)); }); });
(void)({ const Value t182524 = K_80965; ({ const Value t182525[] = {Value((num(X_80966) - 4.0)), add(X_80966, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t182524, NM(418), SITE(120014), t182525, uint32_t(7)); }); });
(void)({ const Value t182526 = K_80965; ({ const Value t182527[] = {Value((num(X_80966) - 4.0)), add(X_80966, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t182526, NM(418), SITE(120015), t182527, uint32_t(7)); }); });
if (less(near13_80967, Value(0.3), 1)) {
{ double i_80970 = 0.0;
for (; ({ double t182529 = i_80970; (t182529 < (9.0 * num(near13_80967))); }); (i_80970 = (i_80970 + 1.0))) {
{
Value u_80971 = ({ const Value t182530 = K_80965; invoke(t182530, NM(126), SITE(120016), nullptr, uint32_t(0)); }); double d_80972 = (27.5 + (8.0 * num(u_80971)));
(void)({ const Value t182531 = K_80965; ({ const Value t182532[] = {add(X_80966, Value((25.0 * num(({ const Value t182533 = K_80965; invoke(t182533, NM(126), SITE(120017), nullptr, uint32_t(0)); }))))), Value(d_80972), Value((0.1 + ((4.9 * (d_80972 - 26.0)) / 10.0))), Value(1.0)}; invoke(t182531, NM(1659), SITE(120018), t182532, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_80968, Value(0.0), 0)) {
{
if (equal(n3_80969, Value((-1.0)))) {
{
(void)({ const Value t182534 = K_80965; ({ const Value t182535[] = {add(X_80966, Value(8.0)), Value(9.0)}; invoke(t182534, NM(53), SITE(120019), t182535, uint32_t(2)); }); });
(void)({ const Value t182536 = K_80965; ({ const Value t182537[] = {add(X_80966, Value(1.0)), add(X_80966, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3308, NM(1685), SITE(120020))}; invoke(t182536, NM(82), SITE(120021), t182537, uint32_t(7)); }); });
(void)({ const Value t182538 = K_80965; ({ const Value t182539[] = {add(X_80966, Value(5.0)), add(X_80966, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3308, NM(1685), SITE(120022))}; invoke(t182538, NM(82), SITE(120023), t182539, uint32_t(7)); }); });
(void)({ const Value t182540 = K_80965; ({ const Value t182541[] = {add(X_80966, Value(4.4)), add(X_80966, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t182540, NM(82), SITE(120024), t182541, uint32_t(7)); }); });
(void)({ const Value t182542 = K_80965; ({ const Value t182543[] = {add(X_80966, Value(4.7)), add(X_80966, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3308, NM(266), SITE(120025))}; invoke(t182542, NM(341), SITE(120026), t182543, uint32_t(6)); }); });
{ double i_80973 = 1.0;
for (; (i_80973 < 5.0); (i_80973 = (i_80973 + 1.0))) {
(void)({ const Value t182545 = K_80965; ({ const Value t182546[] = {Value((num(({ Value t182547 = add(X_80966, Value(4.7)); add(t182547, Value((i_80973 * 1.52))); })) - 0.05)), add(({ Value t182548 = add(X_80966, Value(4.7)); add(t182548, Value((i_80973 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3308, NM(1685), SITE(120027))}; invoke(t182545, NM(341), SITE(120028), t182546, uint32_t(6)); }); });
} }
(void)({ const Value t182549 = K_80965; ({ const Value t182550[] = {add(X_80966, Value(4.0)), add(X_80966, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t182551[] = {get(G.C2_3308, NM(203), SITE(120029)), Value(1.6)}; call(G.dim6_3307, undefined, t182551, uint32_t(2)); })}; invoke(t182549, NM(82), SITE(120030), t182550, uint32_t(7)); }); });
{ double i_80974 = 0.0;
for (; (i_80974 < 4.0); (i_80974 = (i_80974 + 1.0))) {
(void)({ const Value t182553 = K_80965; ({ const Value t182554[] = {({ Value t182555 = add(X_80966, Value(2.2)); add(t182555, Value((i_80974 * 3.8))); }), ({ Value t182556 = add(X_80966, Value(4.0)); add(t182556, Value((i_80974 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3308, NM(266), SITE(120031))}; invoke(t182553, NM(341), SITE(120032), t182554, uint32_t(6)); }); });
} }
(void)({ const Value t182557 = K_80965; ({ const Value t182558[] = {add(X_80966, Value(21.0)), Value(9.0)}; invoke(t182557, NM(1009), SITE(120033), t182558, uint32_t(2)); }); });
(void)({ const Value t182559 = K_80965; ({ const Value t182560[] = {X_80966, add(X_80966, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t182559, NM(1689), SITE(120034), t182560, uint32_t(4)); }); });
}
} else {
if (equal(n3_80969, Value(2.0))) {
{
(void)({ const Value t182561 = K_80965; ({ const Value t182562[] = {add(X_80966, Value(12.0)), Value(14.0)}; invoke(t182561, NM(53), SITE(120035), t182562, uint32_t(2)); }); });
Value a2_80975 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_80976 = 0.0;
for (; (i_80976 < 4.0); (i_80976 = (i_80976 + 1.0))) {
{
Value L3_80977 = element(a2_80975, i_80976); Value M7_80978 = element(a2_80975, (i_80976 + 1.0)); Value Q2_80979 = element(a2_80975, (8.0 - i_80976)); Value P14_80980 = element(a2_80975, (7.0 - i_80976));
(void)({ const Value t182564 = K_80965; ({ const Value t182565[] = {listed({listed({add(X_80966, element(L3_80977, 0.0)), element(L3_80977, 1.0), Value(14.0)}), listed({add(X_80966, element(Q2_80979, 0.0)), element(Q2_80979, 1.0), Value(14.0)}), listed({add(X_80966, element(P14_80980, 0.0)), element(P14_80980, 1.0), Value(14.0)}), listed({add(X_80966, element(M7_80978, 0.0)), element(M7_80978, 1.0), Value(14.0)})}), ({ const Value t182566[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_80976)))}; call(G.dim6_3307, undefined, t182566, uint32_t(2)); })}; invoke(t182564, NM(644), SITE(120036), t182565, uint32_t(2)); }); });
}
} }
(void)({ const Value t182567 = K_80965; ({ const Value t182568[] = {add(X_80966, Value(3.4)), add(X_80966, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t182567, NM(341), SITE(120037), t182568, uint32_t(6)); }); });
{ double i_80981 = 0.0;
for (; (i_80981 < 3.0); (i_80981 = (i_80981 + 1.0))) {
(void)({ const Value t182570 = K_80965; ({ const Value t182571[] = {({ Value t182572 = add(X_80966, Value(3.4)); add(t182572, Value((i_80981 * 1.6))); }), ({ Value t182573 = add(X_80966, Value(4.9)); add(t182573, Value((i_80981 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t182570, NM(341), SITE(120038), t182571, uint32_t(6)); }); });
} }
{ double i_80982 = 0.0;
for (; (i_80982 < 8.0); (i_80982 = (i_80982 + 1.0))) {
{
Value L3_80983 = element(a2_80975, i_80982); Value M7_80984 = element(a2_80975, (i_80982 + 1.0));
(void)({ const Value t182575 = K_80965; ({ const Value t182576[] = {listed({listed({add(X_80966, element(L3_80983, 0.0)), element(L3_80983, 1.0), Value(14.0)}), listed({add(X_80966, element(M7_80984, 0.0)), element(M7_80984, 1.0), Value(14.0)}), listed({add(X_80966, element(M7_80984, 0.0)), element(M7_80984, 1.0), Value(30.0)}), listed({add(X_80966, element(L3_80983, 0.0)), element(L3_80983, 1.0), Value(30.0)})}), ({ const Value t182577[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_80982)))}; call(G.dim6_3307, undefined, t182577, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182575, NM(644), SITE(120039), t182576, uint32_t(4)); }); });
}
} }
(void)({ const Value t182578 = K_80965; ({ const Value t182579[] = {add(X_80966, Value(9.0)), Value(12.0), ({ const Value t182580 = K_80965; ({ const Value t182581[] = {G.CARS2_3311}; invoke(t182580, NM(919), SITE(120040), t182581, uint32_t(1)); }); })}; invoke(t182578, NM(930), SITE(120041), t182579, uint32_t(3)); }); });
(void)({ const Value t182582 = K_80965; ({ const Value t182583[] = {X_80966, add(X_80966, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182582, NM(1689), SITE(120042), t182583, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182584[] = {K_80965, X_80966, near13_80967, s2_80968, made(SHAPE(1434), {Value(1.0)})}; call(G.fields_6593, undefined, t182584, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t182585[] = {K_80965, X_80966, near13_80967, s2_80968, made(SHAPE(1434), {Value(2.0)})}; call(G.fields_6593, undefined, t182585, uint32_t(5)); });
}
if ((Jmod(num(n3_80969), 2.0) == 0.0)) {
(void)({ const Value t182586 = K_80965; ({ const Value t182587[] = {Value((num(X_80966) - 2.6)), Value(3.0)}; invoke(t182586, NM(3108), SITE(120043), t182587, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80969), 3.0) == 1.0)) {
(void)({ const Value t182588 = K_80965; ({ const Value t182589[] = {add(X_80966, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182590 = K_80965; ({ const Value t182591[] = {listed({get(G.C2_3308, NM(1539), SITE(120044)), get(G.C2_3308, NM(1097), SITE(120045)), get(G.C2_3308, NM(1692), SITE(120046))})}; invoke(t182590, NM(919), SITE(120047), t182591, uint32_t(1)); }); }), get(G.C2_3308, NM(332), SITE(120048))}; invoke(t182588, NM(3109), SITE(120049), t182589, uint32_t(5)); }); });
}
return undefined;
}
// up 104015
Value w13417(const Call& c) { (void)c;     Value X_81038 = c[0]; 
return (less(X_81038, Value(150.0), 0) ? TX(8746) : TX(2405));
}
// function 104255
Value w13433(const Call& c) { (void)c;   const Value K_81068 = c.fn->held_()[0];  Value a2_81122 = c[0]; 
return ({ const Value t183395 = K_81068; ({ const Value t183396[] = {a2_81122, Value(5.4), Value(2.8), Value(3.0)}; invoke(t183395, NM(3117), SITE(120462), t183396, uint32_t(4)); }); });
}
// stone 105562
Value w13493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81374 = c[0]; 
return ({ const Value t183978 = self; ({ const Value t183979[] = {TX(89), pick7_81374, Value(function(w13494, "", 2, {}, 2)), Value(2.7)}; invoke(t183978, NM(1602), SITE(120837), t183979, uint32_t(4)); }); });
}
// put 105646
Value w13503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81408 = c[0]; Value y_81409 = c[1]; Value z_81410 = c[2]; Value cx_81411 = c[3]; Value cz_81412 = c[4]; Value q2_81413 = c[5]; Value h4_81414 = c[6]; Value col_81415 = c[7]; Value sway2_81416 = c[8]; Value flip4_81417 = c[9]; 
double W8_81418 = ((num(get(q2_81413, NM(4), SITE(120904))) * num(h4_81414)) / 2.0); double H6_81419 = (num(get(q2_81413, NM(182), SITE(120905))) * num(h4_81414)); Value u0_81420 = ({ Value t184075 = get(q2_81413, NM(853), SITE(120906)); add(t184075, Value((truthy(flip4_81417) ? 0.1235 : 0.0015))); }); Value u1_81421 = ({ Value t184076 = get(q2_81413, NM(853), SITE(120907)); add(t184076, Value((truthy(flip4_81417) ? 0.0015 : 0.1235))); }); Value v0_81422 = add(get(q2_81413, NM(167), SITE(120908)), Value(0.1245)); Value v1_81423 = add(get(q2_81413, NM(167), SITE(120909)), Value(0.001)); Value V3_81424 = listed({listed({Value((-1.0)), Value(0.0), u0_81420, v0_81422}), listed({Value(1.0), Value(0.0), u1_81421, v0_81422}), listed({Value(1.0), Value(1.0), u1_81421, v1_81423}), listed({Value((-1.0)), Value(0.0), u0_81420, v0_81422}), listed({Value(1.0), Value(1.0), u1_81421, v1_81423}), listed({Value((-1.0)), Value(1.0), u0_81420, v1_81423})});
if (({ double t184077 = (num(add(get(self, NM(115), SITE(120910)), Value(6.0))) * 24.0); less(Value(t184077), get(get(self, NM(96), SITE(120911)), NM(3127), SITE(120912)), 1); })) {
return undefined;
}
for (Walk t184078(V3_81424); t184078.next();) { const Value t184079 = listOf(t184078.now()); Value a2_81425 = element(t184079, 0.0); Value b_81426 = element(t184079, 1.0); Value u_81427 = element(t184079, 2.0); Value v_81428 = element(t184079, 3.0);
{
double i_81429 = (num(get(self, NM(115), SITE(120913))) * 6.0); double j_81430 = ((num(get(self, NM(115), SITE(120914))) * 24.0) + 20.0);
(void)({ Value t184081 = get(self, NM(181), SITE(120915)); ({ const Value t184080 = add(x_81408, Value(((num(cx_81411) * num(a2_81425)) * W8_81418))); put(t184081, Value(i_81429), t184080); t184080; }); });
(void)({ Value t184083 = get(self, NM(181), SITE(120916)); ({ const Value t184082 = add(y_81409, Value((num(b_81426) * H6_81419))); put(t184083, Value((i_81429 + 1.0)), t184082); t184082; }); });
(void)({ Value t184085 = get(self, NM(181), SITE(120917)); ({ const Value t184084 = add(z_81410, Value(((num(cz_81412) * num(a2_81425)) * W8_81418))); put(t184085, Value((i_81429 + 2.0)), t184084); t184084; }); });
(void)({ const Value t184086 = u_81427; put(get(self, NM(181), SITE(120918)), Value((i_81429 + 3.0)), t184086); t184086; });
(void)({ const Value t184087 = v_81428; put(get(self, NM(181), SITE(120919)), Value((i_81429 + 4.0)), t184087); t184087; });
(void)({ Value t184090 = get(self, NM(853), SITE(120920)); ({ const Value t184089 = ({ const Value t184088[] = {element(col_81415, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184088, uint32_t(3)); }); put(t184090, Value(j_81430), t184089); t184089; }); });
(void)({ Value t184093 = get(self, NM(853), SITE(120921)); ({ const Value t184092 = ({ const Value t184091[] = {element(col_81415, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184091, uint32_t(3)); }); put(t184093, Value((j_81430 + 1.0)), t184092); t184092; }); });
(void)({ Value t184096 = get(self, NM(853), SITE(120922)); ({ const Value t184095 = ({ const Value t184094[] = {element(col_81415, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t184094, uint32_t(3)); }); put(t184096, Value((j_81430 + 2.0)), t184095); t184095; }); });
(void)({ Value t184098 = get(self, NM(853), SITE(120923)); ({ const double t184097 = ((num(b_81426) * num(sway2_81416)) * 255.0); put(t184098, Value((j_81430 + 3.0)), Value(t184097)); t184097; }); });
({ const Value t184099 = self; const Value t184101 = get(t184099, NM(115), SITE(120924)); const double t184102 = (num(t184101) + 1.0); set(t184099, NM(115), Value(t184102), SITE(120925)); t184102; });
}
}
return undefined;
}
// make 105663
Value w13504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81431 = c[0]; Value out10_81432 = c[1]; Value D9_81433 = c[2]; const Value t184103 = c[3]; needObject(t184103); Value tun_81434 = get(t184103, NM(1781), SITE(120926)); Value bri_81435 = get(t184103, NM(2858), SITE(120927)); Value town2_81436 = get(t184103, NM(99), SITE(120928)); 
Value w_81437 = get(sc_81431, NM(4), SITE(120929)); Value land_81438 = get(sc_81431, NM(78), SITE(120930)); Value S03_81439 = get(out10_81432, NM(77), SITE(120931)); Value len2_81440 = get(out10_81432, NM(58), SITE(120932)); Value K_81441 = ({ const Value t184104 = self; ({ const Value t184105[] = {add(S03_81439, Value((num(len2_81440) / 2.0)))}; invoke(t184104, NM(1095), SITE(120933), t184105, uint32_t(1)); }); });
if (!truthy(K_81441)) {
return undefined;
}
(void)({ const double t184106 = 0.0; set(self, NM(115), Value(t184106), SITE(120934)); t184106; });
Value LEAFS2_81443 = ({ const Value t184107 = get(K_81441, NM(1374), SITE(120935)); truthy(t184107) ? t184107 : Value(object()); }); double warm15_81444 = (1.0 - num(({ const Value t184108 = get(K_81441, NM(276), SITE(120936)); truthy(t184108) ? t184108 : Value(0.0); }))); Value autumn2_81445 = ({ const Value t184109 = get(K_81441, NM(280), SITE(120937)); truthy(t184109) ? t184109 : Value(0.0); }); Value all6_81447 = Value(array());

for (Walk t184110(listed({Value((-1.0)), Value(1.0)})); t184110.next();) { Value side7_81456 = t184110.now();
{ double m3_81457 = 0.0;
for (; less(Value(m3_81457), len2_81440, 0); (void)(m3_81457 = (m3_81457 + 1.0))) {
{
Value s2_81458 = add(S03_81439, Value(m3_81457)); const Value t184114 = listOf(({ const Value t184112 = w_81437; ({ const Value t184113[] = {s2_81458}; invoke(t184112, NM(400), SITE(120938), t184113, uint32_t(1)); }); })); Value a2_81459 = element(t184114, 0.0); Value b_81460 = element(t184114, 1.0); Value t_81461 = element(t184114, 2.0); Value id_81462 = (less(({ const Value t184115[] = {get(w_81437, NM(106), SITE(120939)), Value(77.0), s2_81458}; call(G.hash_226, undefined, t184115, uint32_t(3)); }), t_81461, 0) ? b_81460 : a2_81459); Value R3_81463 = element(get(land_81438, NM(372), SITE(120940)), id_81462);
if (truthy(({ const Value t184128 = ({ const Value t184122 = ({ const Value t184121 = ({ const bool t184118 = !truthy(R3_81463); t184118 ? Value(t184118) : ({ const Value t184117 = ({ const Value t184116 = get(R3_81463, NM(99), SITE(120941)); truthy(t184116) ? t184116 : get(R3_81463, NM(1570), SITE(120942)); }); !truthy(t184117) ? t184117 : Value(!truthy(get(R3_81463, NM(445), SITE(120943)))); }); }); truthy(t184121) ? t184121 : ({ const Value t184119 = town2_81436; ({ const Value t184120[] = {Value(function(w13510, "", 1, {s2_81458}, 2))}; invoke(t184119, NM(55), SITE(120944), t184120, uint32_t(1)); }); }); }); truthy(t184122) ? t184122 : Value(!f13506(s2_81458, tun_81434, bri_81435)); }); truthy(t184128) ? t184128 : ({ Value t184124; t184124 = ({ const Value t184125 = land_81438; const Value t184126 = get(t184125, NM(886), SITE(120945)); if (t184126.none()) goto L184123; ({ const Value t184127[] = {w_81437, s2_81458}; call(t184126, t184125, t184127, uint32_t(2)); }); }); L184123: t184124; }); }))) {
continue;
}
bool arid_81464 = !!truthy(get(R3_81463, NM(478), SITE(120946))); bool bald_81465 = !!truthy(get(R3_81463, NM(1409), SITE(120947))); bool stony_81466 = ((!!truthy(get(R3_81463, NM(1423), SITE(120948))) || arid_81464) || bald_81465); Value g0_81467 = ({ const Value t184129 = sc_81431; ({ const Value t184130[] = {f13505(get(R3_81463, NM(364), SITE(120949)), sc_81431)}; invoke(t184129, NM(350), SITE(120950), t184130, uint32_t(1)); }); }); Value leaf4_81468 = ({ const Value t184131 = sc_81431; ({ const Value t184132[] = {({ const Value t184133 = f13505(get(R3_81463, NM(1407), SITE(120951)), sc_81431); truthy(t184133) ? t184133 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t184131, NM(350), SITE(120952), t184132, uint32_t(1)); }); }); Value rock3_81469 = ({ const Value t184134 = f13505(get(R3_81463, NM(339), SITE(120953)), sc_81431); truthy(t184134) ? t184134 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_81470 = box(null);
Value cut3_81471 = (truthy(({ const Value t184136 = get(land_81438, NM(334), SITE(120954)); !truthy(t184136) ? t184136 : Value(!truthy(get(get(w_81437, NM(78), SITE(120955)), NM(848), SITE(120956)))); })) ? ({ const Value t184135[] = {w_81437, s2_81458}; call(G.front4_3260, undefined, t184135, uint32_t(2)); }) : null); Value bay4_81472 = ({ const Value t184141 = ({ Value t184138; t184138 = ({ const Value t184139 = get(sc_81431, NM(84), SITE(120957)); if (t184139.none()) goto L184137; ({ const Value t184140[] = {s2_81458, side7_81456}; invoke(t184139, NM(1384), SITE(120958), t184140, uint32_t(2)); }); }); L184137: t184138; }); truthy(t184141) ? t184141 : Value(0.0); });

if (!bald_81465) {
{ double i_81488 = 0.0; double n3_81489 = (arid_81464 ? 3.0 : 16.0);
for (; (i_81488 < n3_81489); (i_81488 = (i_81488 + 1.0))) {
{
Value r_81490 = ({ const Value t184143[] = {get(w_81437, NM(106), SITE(120959)), Value((6000.0 + i_81488)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184143, uint32_t(4)); });
if (less(r_81490, Value(({ double t184147 = ((arid_81464 ? 0.6 : (stony_81466 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t184144[] = {get(sc_81431, NM(332), SITE(120960)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t184144, uint32_t(3)); }))))); (t184147 * (0.85 + (0.5 * num(({ const Value t184145[] = {get(w_81437, NM(106), SITE(120961)), add(Value(6010.0), side7_81456), Value(({ double t184146 = (num(s2_81458) / 23.0); (t184146 + i_81488); }))}; call(G.noise_227, undefined, t184145, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_81491 = (i_81488 >= (arid_81464 ? 2.0 : 11.0)); Value u0_81492 = ({ const Value t184148[] = {get(w_81437, NM(106), SITE(120962)), Value((6200.0 + i_81488)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184148, uint32_t(4)); }); double d_81493 = (rim4_81491 ? (0.12 + (2.3 * num(u0_81492))) : (0.1 + ((arid_81464 ? 13.0 : 16.0) * Jpow(num(u0_81492), 2.0)))); Value wild3_81494 = ({ const Value t184149[] = {Value(((d_81493 - 2.0) / 5.0))}; call(G.clamp4_222, undefined, t184149, uint32_t(1)); }); double T4_81495 = ((({ double t184151 = (0.16 + (0.24 * Jpow(num(({ const Value t184150[] = {get(w_81437, NM(106), SITE(120963)), Value((6030.0 + i_81488)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184150, uint32_t(4)); })), 1.5))); (t184151 * (1.0 + (1.1 * num(wild3_81494)))); }) * (rim4_81491 ? 0.62 : 1.0)) * (arid_81464 ? 1.15 : 1.0)); double kind3_81496 = (arid_81464 ? 1.0 : ((less(wild3_81494, Value(0.5), 1) && less(({ const Value t184153[] = {get(w_81437, NM(106), SITE(120965)), Value((6035.0 + i_81488)), s2_81458}; call(G.hash_226, undefined, t184153, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t184152[] = {get(w_81437, NM(106), SITE(120964)), Value((6036.0 + i_81488)), s2_81458}; call(G.hash_226, undefined, t184152, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_81497 = ({ const Value t184154[] = {get(w_81437, NM(106), SITE(120966)), Value((6040.0 + i_81488)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184154, uint32_t(4)); });
(void)({ double t184161 = i_81488; Value t184162 = ({ const Value t184155 = self; ({ const Value t184156[] = {Value(kind3_81496), Value(double(i32(double(i32((num(tone3_81497) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184155, NM(973), SITE(120967), t184156, uint32_t(2)); }); }); f13512(Value(d_81493), t184161, t184162, Value(T4_81495), ({ const Value t184157 = sc_81431; ({ const Value t184158[] = {({ const Value t184159[] = {({ const Value t184160[] = {leaf4_81468, g0_81467, Value((0.22 + (0.25 * num(tone3_81497))))}; call(G.mixc8_3377, undefined, t184160, uint32_t(3)); }), (less(tone3_81497, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_81497, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc8_3377, undefined, t184159, uint32_t(3)); }), Value(0.7)}; invoke(t184157, NM(281), SITE(120968), t184158, uint32_t(2)); }); }), 1.0, w_81437, s2_81458, side7_81456, all6_81447, bay4_81472, cut3_81471, sc_81431, out10_81432, p_81470); });
}
} }
}
if ((((((!arid_81464 && !bald_81465) && (warm15_81444 > 0.3)) && less(autumn2_81445, Value(0.7), 0)) && less(get(sc_81431, NM(332), SITE(120969)), Value(0.1), 0)) && ({ Value t184167 = ({ const Value t184163[] = {get(w_81437, NM(106), SITE(120970)), Value(6050.0), s2_81458, side7_81456}; call(G.hash_226, undefined, t184163, uint32_t(4)); }); less(t184167, Value(({ double t184166 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t184164[] = {get(w_81437, NM(106), SITE(120971)), add(Value(6051.0), side7_81456), Value((num(s2_81458) / 60.0))}; call(G.noise_227, undefined, t184164, uint32_t(3)); }))))); (t184166 * num(({ const Value t184165 = get(R3_81463, NM(1289), SITE(120972)); !t184165.none() ? t184165 : Value(1.0); }))); })), 0); }))) {
(void)({ double t184176 = (0.4 + (7.0 * num(({ const Value t184168[] = {get(w_81437, NM(106), SITE(120973)), Value(6052.0), s2_81458, side7_81456}; call(G.hash_226, undefined, t184168, uint32_t(4)); })))); Value t184177 = ({ const Value t184169 = self; ({ const Value t184170[] = {Value(double(i32(num(s2_81458)) & i32(3.0)))}; invoke(t184169, NM(3128), SITE(120974), t184170, uint32_t(1)); }); }); double t184178 = (0.3 + (0.25 * num(({ const Value t184171[] = {get(w_81437, NM(106), SITE(120975)), Value(6053.0), s2_81458, side7_81456}; call(G.hash_226, undefined, t184171, uint32_t(4)); })))); f13512(Value(t184176), 8.0, t184177, Value(t184178), ({ Value t184175 = G.BLOOM2_3378; element(t184175, double(i32(num(({ double t184174 = ((num(({ const Value t184172[] = {get(w_81437, NM(106), SITE(120976)), Value(728.0), Value((num(s2_81458) / 90.0))}; call(G.noise_227, undefined, t184172, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t184174), ({ const Value t184173[] = {get(w_81437, NM(106), SITE(120977)), Value(6054.0), s2_81458}; call(G.hash_226, undefined, t184173, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_81437, s2_81458, side7_81456, all6_81447, bay4_81472, cut3_81471, sc_81431, out10_81432, p_81470); });
}
if (((arid_81464 && (warm15_81444 > 0.3)) && less(({ const Value t184179[] = {get(w_81437, NM(106), SITE(120978)), Value(6055.0), s2_81458, side7_81456}; call(G.hash_226, undefined, t184179, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t184184 = (1.0 + (8.0 * num(({ const Value t184180[] = {get(w_81437, NM(106), SITE(120979)), Value(6052.0), s2_81458, side7_81456}; call(G.hash_226, undefined, t184180, uint32_t(4)); })))); Value t184185 = ({ const Value t184181 = self; ({ const Value t184182[] = {Value(double(i32(num(s2_81458)) & i32(3.0)))}; invoke(t184181, NM(3128), SITE(120980), t184182, uint32_t(1)); }); }); f13512(Value(t184184), 8.0, t184185, Value(0.25), ({ Value t184183 = G.DESERT_3379; element(t184183, double(i32(num(s2_81458)) & i32(1.0))); }), 0.9, w_81437, s2_81458, side7_81456, all6_81447, bay4_81472, cut3_81471, sc_81431, out10_81432, p_81470); });
}
{ double i_81498 = 0.0; double n3_81499 = (stony_81466 ? 2.0 : 1.0);
for (; (i_81498 < n3_81499); (i_81498 = (i_81498 + 1.0))) {
{
Value r_81500 = ({ const Value t184187[] = {get(w_81437, NM(106), SITE(120981)), Value((6060.0 + i_81498)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184187, uint32_t(4)); });
if (less(r_81500, Value((stony_81466 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_81501 = ({ const Value t184188[] = {get(w_81437, NM(106), SITE(120982)), Value((6061.0 + i_81498)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184188, uint32_t(4)); }); double h4_81502 = (0.035 + ((stony_81466 ? 0.3 : 0.12) * Jpow(num(u_81501), 4.0)));
(void)({ double t184195 = ((0.15 + (12.0 * Jpow(num(({ const Value t184189[] = {get(w_81437, NM(106), SITE(120983)), Value((6062.0 + i_81498)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184189, uint32_t(4)); })), 1.7))) + (h4_81502 * 2.0)); double t184196 = (10.0 + i_81498); Value t184197 = ({ const Value t184190 = self; ({ const Value t184191[] = {Value(double(i32(double(i32((num(u_81501) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t184190, NM(891), SITE(120984), t184191, uint32_t(1)); }); }); f13512(Value(t184195), t184196, t184197, Value(h4_81502), ({ const Value t184192 = sc_81431; ({ const Value t184193[] = {({ const Value t184194[] = {rock3_81469, g0_81467, Value((0.3 + (0.2 * num(r_81500))))}; call(G.mixc8_3377, undefined, t184194, uint32_t(3)); }), Value(0.85)}; invoke(t184192, NM(281), SITE(120985), t184193, uint32_t(2)); }); }), 0.0, w_81437, s2_81458, side7_81456, all6_81447, bay4_81472, cut3_81471, sc_81431, out10_81432, p_81470); });
}
} }
if (truthy(get(R3_81463, NM(197), SITE(120986)))) {
{ double i_81503 = 0.0;
for (; ({ double t184199 = i_81503; less(Value(t184199), lengthOf(get(R3_81463, NM(197), SITE(120987)), SITE(120988)), 0); }); (i_81503 = (i_81503 + 1.0))) {
{
const Value t184201 = listOf(({ Value t184200 = get(R3_81463, NM(197), SITE(120989)); element(t184200, i_81503); })); Value name_81504 = element(t184201, 0.0); Value lo_81505 = element(t184201, 1.0); Value hi_81506 = element(t184201, 2.0); Value share6_81507 = element(t184201, 3.0); Value col_81508 = element(t184201, 4.0); Value r_81509 = ({ const Value t184202[] = {get(w_81437, NM(106), SITE(120990)), Value((6070.0 + i_81503)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184202, uint32_t(4)); });
if (less(r_81509, Value(({ double t184205 = (num(share6_81507) * 0.42); (t184205 * (0.65 + (1.3 * num(({ const Value t184203[] = {get(w_81437, NM(106), SITE(120991)), Value(758.0), Value(({ double t184204 = (num(s2_81458) / 9.0); (t184204 + (i_81503 * 3.3)); }))}; call(G.noise_227, undefined, t184203, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_81510 = ({ const Value t184206[] = {get(w_81437, NM(106), SITE(120992)), Value((6080.0 + i_81503)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184206, uint32_t(4)); }); Value h4_81511 = ({ const Value t184207[] = {lo_81505, hi_81506, ({ const Value t184208[] = {get(w_81437, NM(106), SITE(120993)), Value((6081.0 + i_81503)), s2_81458, side7_81456}; call(G.hash_226, undefined, t184208, uint32_t(4)); })}; call(G.mix3_223, undefined, t184207, uint32_t(3)); });
(void)({ Value t184219 = ({ Value t184209 = add(Value(1.3), h4_81511); add(t184209, Value((15.0 * Jpow(num(u_81510), 1.3)))); }); double t184220 = (14.0 + i_81503); Value t184221 = ({ const Value t184210 = self; ({ const Value t184211[] = {K_81441, name_81504, Value(double(i32(double(i32((num(r_81509) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184210, NM(3129), SITE(120994), t184211, uint32_t(3)); }); }); Value t184222 = ({ const Value t184212 = sc_81431; ({ const Value t184213[] = {({ const Value t184216 = ({ const Value t184215 = ({ const Value t184214 = f13505(col_81508, sc_81431); truthy(t184214) ? t184214 : element(LEAFS2_81443, name_81504); }); truthy(t184215) ? t184215 : get(LEAFS2_81443, NM(888), SITE(120995)); }); truthy(t184216) ? t184216 : leaf4_81468; }), Value(0.8)}; invoke(t184212, NM(281), SITE(120996), t184213, uint32_t(2)); }); }); f13512(t184219, t184220, t184221, h4_81511, t184222, (truthy(({ const Value t184217 = regex(TX(8772), ""); ({ const Value t184218[] = {name_81504}; invoke(t184217, NM(210), SITE(120997), t184218, uint32_t(1)); }); })) ? 0.0 : 0.6), w_81437, s2_81458, side7_81456, all6_81447, bay4_81472, cut3_81471, sc_81431, out10_81432, p_81470); });
}
} }
}
}
} }
}
(void)({ const Value t184223 = all6_81447; ({ const Value t184224[] = {Value(function(w13513, "", 2, {}, 2))}; invoke(t184223, NM(67), SITE(120998), t184224, uint32_t(1)); }); });
for (Walk t184225(all6_81447); t184225.next();) { const Value t184226 = listOf(t184225.now()); Value s2_81514 = element(t184226, 0.0); Value e_81515 = element(t184226, 2.0); Value q2_81516 = element(t184226, 3.0); Value h4_81517 = element(t184226, 4.0); Value col_81518 = element(t184226, 5.0); Value sway2_81519 = element(t184226, 6.0); Value fl_81520 = element(t184226, 7.0);
{
Value c2_81521 = ({ const Value t184227 = self; ({ const Value t184228[] = {sc_81431, s2_81514}; invoke(t184227, NM(114), SITE(120999), t184228, uint32_t(2)); }); });
(void)({ const Value t184229 = self; ({ const Value t184230[] = {element(e_81515, 0.0), element(e_81515, 1.0), element(e_81515, 2.0), element(c2_81521, 0.0), element(c2_81521, 1.0), q2_81516, h4_81517, col_81518, sway2_81519, fl_81520}; invoke(t184229, NM(448), SITE(121000), t184230, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1352), SITE(121001)))) {
{
(void)({ const bool t184231 = false; set(self, NM(1352), Value(t184231), SITE(121002)); t184231; });
(void)({ const Value t184232 = get(self, NM(312), SITE(121003)); ({ const Value t184233[] = {get(self, NM(1321), SITE(121004))}; invoke(t184232, NM(3091), SITE(121005), t184233, uint32_t(1)); }); });
}
}
(void)({ const Value t184238 = (truthy(get(self, NM(115), SITE(121012))) ? ({ const Value t184234 = get(self, NM(312), SITE(121006)); ({ const Value t184235[] = {TX(1742), ({ const Value t184237 = ({ const Value t184236[] = {get(self, NM(96), SITE(121007)), Value(0.0), Value((num(get(self, NM(115), SITE(121008))) * 24.0))}; construct(global(NM(1137), SITE(121009)), t184236, uint32_t(3)); }); invoke(t184237, NM(211), SITE(121010), nullptr, uint32_t(0)); })}; invoke(t184234, NM(1733), SITE(121011), t184235, uint32_t(2)); }); }) : null); set(out10_81432, NM(833), t184238, SITE(121013)); t184238; });
return undefined;
}
// function 105921
Value w13554(const Call& c) { (void)c;     Value p_81697 = c[0]; Value q3_81698 = c[1]; 
return Value(({ Value t184542 = get(p_81697, NM(95), SITE(121305)); (num(t184542) - num(get(q3_81698, NM(95), SITE(121306)))); }));
}
// pipe6 106018
Value f13586(double u_81800, double r_81801, Value q2_81802, Value l_81759, Value F6_81750, Value L3_81749, Value fine_81754, Value pt_81751, Value A3_81761) { Globals& G = *now_; 
{ double i_81803 = 0.0;
for (; ({ double t184713 = (i_81803 + 1.0); less(Value(t184713), lengthOf(l_81759, SITE(121389)), 0); }); (i_81803 = (i_81803 + 1.0))) {
{
Value f3_81804 = ({ const Value t184714[] = {element(l_81759, i_81803)}; call(F6_81750, undefined, t184714, uint32_t(1)); }); Value g_81805 = ({ const Value t184715[] = {element(l_81759, (i_81803 + 1.0))}; call(F6_81750, undefined, t184715, uint32_t(1)); }); double e_81806 = ((u_81800 < 0.5) ? (r_81801 / 11.0) : ((-r_81801) / 11.0));
for (Walk t184716(listed({listed({Value((u_81800 - e_81806)), Value(0.08), Value((u_81800 - e_81806)), Value((0.08 + r_81801)), Value(0.7)}), listed({Value((u_81800 - e_81806)), Value((0.08 + r_81801)), Value((u_81800 + e_81806)), Value((0.08 + r_81801)), Value(1.0)}), listed({Value((u_81800 + e_81806)), Value((0.08 + r_81801)), Value((u_81800 + e_81806)), Value(0.08), Value(0.55)})})); t184716.next();) { const Value t184717 = listOf(t184716.now()); Value u0_81807 = element(t184717, 0.0); Value d0_81808 = element(t184717, 1.0); Value u1_81809 = element(t184717, 2.0); Value d1_81810 = element(t184717, 3.0); Value h4_81811 = element(t184717, 4.0);
{
Value x_81812 = ({ const Value t184718[] = {f13567(f3_81804, q2_81802, fine_81754), h4_81811}; call(G.dim7_3384, undefined, t184718, uint32_t(2)); }); Value y_81813 = ({ const Value t184719[] = {f13567(g_81805, q2_81802, fine_81754), h4_81811}; call(G.dim7_3384, undefined, t184719, uint32_t(2)); }); Value A4_81814 = f13568(f3_81804, u0_81807, d0_81808, pt_81751, A3_81761); Value B12_81815 = f13568(g_81805, u0_81807, d0_81808, pt_81751, A3_81761); Value C5_81816 = f13568(g_81805, u1_81809, d1_81810, pt_81751, A3_81761); Value D9_81817 = f13568(f3_81804, u1_81809, d1_81810, pt_81751, A3_81761);
(void)({ const Value t184720 = L3_81749; ({ const Value t184721[] = {A4_81814, x_81812, Value(18.0)}; invoke(t184720, NM(448), SITE(121390), t184721, uint32_t(3)); }); });
(void)({ const Value t184722 = L3_81749; ({ const Value t184723[] = {B12_81815, y_81813, Value(18.0)}; invoke(t184722, NM(448), SITE(121391), t184723, uint32_t(3)); }); });
(void)({ const Value t184724 = L3_81749; ({ const Value t184725[] = {C5_81816, y_81813, Value(18.0)}; invoke(t184724, NM(448), SITE(121392), t184725, uint32_t(3)); }); });
(void)({ const Value t184726 = L3_81749; ({ const Value t184727[] = {A4_81814, x_81812, Value(18.0)}; invoke(t184726, NM(448), SITE(121393), t184727, uint32_t(3)); }); });
(void)({ const Value t184728 = L3_81749; ({ const Value t184729[] = {C5_81816, y_81813, Value(18.0)}; invoke(t184728, NM(448), SITE(121394), t184729, uint32_t(3)); }); });
(void)({ const Value t184730 = L3_81749; ({ const Value t184731[] = {D9_81817, x_81812, Value(18.0)}; invoke(t184730, NM(448), SITE(121395), t184731, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// at14 106179
Value f13612(Value p_82031, Value o_82032, Value y_82033, Value pt_82014) { 
return ({ const Value t185107[] = {p_82031, o_82032, Value((num(y_82033) - num(get(p_82031, NM(200), SITE(121537)))))}; call(pt_82014, undefined, t185107, uint32_t(3)); });
}
Value w13612(const Call& c) { (void)c; const Value pt_82014 = c.fn->held_()[0]; return Value(f13612(c[0], c[1], c[2], pt_82014)); }
// o 106507
Value w13721(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82506 = c.fn->held_()[0]; const Value z_82508 = c.fn->held_()[1];  Value f3_82515 = c[0]; 
return ({ const Value t185680 = self; ({ const Value t185681[] = {get(Q2_82506, NM(84), SITE(121898)), f3_82515, z_82508}; invoke(t185680, NM(394), SITE(121899), t185681, uint32_t(3)); }); });
}
// function 106701
Value w13753(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82693 = c.fn->held_()[0]; const Value D9_82687 = c.fn->held_()[1]; const Value side7_82692 = c.fn->held_()[2];  Value what_82694 = c[0]; Value e_82695 = c[1]; 
if (truthy(({ const Value t185961 = ({ const bool t185960 = !equal(what_82694, TX(2108)); t185960 ? Value(t185960) : get(e_82695, NM(764), SITE(122184)); }); truthy(t185961) ? t185961 : Value(less(get(e_82695, NM(108), SITE(122185)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_82696 = ({ const Value t185962 = Q2_82693; ({ const Value t185963[] = {get(e_82695, NM(83), SITE(122186))}; invoke(t185962, NM(77), SITE(122187), t185963, uint32_t(1)); }); }); double k_82697 = std::floor((num(s2_82696) / G.CHUNK_3381));
Value d_82698 = ({ const Value t185964 = D9_82687; ({ const Value t185965[] = {get(e_82695, NM(193), SITE(122188))}; invoke(t185964, NM(176), SITE(122189), t185965, uint32_t(1)); }); });
if (!truthy(d_82698)) {
(void)({ const Value t185966 = D9_82687; ({ const Value t185967[] = {get(e_82695, NM(193), SITE(122190)), (d_82698 = made(SHAPE(1983), {get(e_82695, NM(193), SITE(122191)), get(e_82695, NM(4), SITE(122192)), get(e_82695, NM(1054), SITE(122193)), get(e_82695, NM(624), SITE(122194)), get(e_82695, NM(108), SITE(122195)), get(e_82695, NM(267), SITE(122196)), element(({ const Value t185968 = get(e_82695, NM(193), SITE(122197)); ({ const Value t185969[] = {TX(488)}; invoke(t185968, NM(20), SITE(122198), t185969, uint32_t(1)); }); }), 0.0)}))}; invoke(t185966, NM(179), SITE(122199), t185967, uint32_t(2)); }); });
}
(void)({ Value t185972 = d_82698; ({ const double t185971 = ({ Value t185970 = get(d_82698, NM(108), SITE(122200)); Jmin(num(t185970), num(get(e_82695, NM(108), SITE(122201)))); }); set(t185972, NM(108), Value(t185971), SITE(122202)); t185971; }); });
Value l_82699 = ({ const Value t185973 = get(self, NM(909), SITE(122203)); ({ const Value t185974[] = {Value(k_82697)}; invoke(t185973, NM(176), SITE(122204), t185974, uint32_t(1)); }); });
if (!truthy(l_82699)) {
(void)({ const Value t185975 = get(self, NM(909), SITE(122205)); ({ const Value t185976[] = {Value(k_82697), (l_82699 = Value(array()))}; invoke(t185975, NM(179), SITE(122206), t185976, uint32_t(2)); }); });
}
(void)({ const Value t185977 = l_82699; ({ const Value t185978[] = {made(SHAPE(1984), {d_82698, s2_82696, get(e_82695, NM(108), SITE(122207)), get(e_82695, NM(182), SITE(122208)), side7_82692, get(e_82695, NM(985), SITE(122209))})}; invoke(t185977, NM(2), SITE(122210), t185978, uint32_t(1)); }); });
return undefined;
}
// F6 106895
Value w13774(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_82802 = c.fn->held_()[0]; const Value V3_82789 = c.fn->held_()[1]; const Value x_82807 = c.fn->held_()[2]; const Value f3_82803 = c.fn->held_()[3]; const double y_82809 = num(c.fn->held_()[4]); const Value z_82808 = c.fn->held_()[5]; const Value b0_82813 = c.fn->held_()[6]; const Value t_82815 = c.fn->held_()[7]; const Value d_82800 = c.fn->held_()[8]; const Value e_82799 = c.fn->held_()[9]; const Value N8_82790 = c.fn->held_()[10]; const Value NH2_82791 = c.fn->held_()[11];  Value m3_82825 = c[0]; Value dp_82826 = c[1]; Value h4_82827 = c[2]; Value tex2_82828 = c[3]; Value sh3_82829 = c[4]; 
Value w_82830 = (less(side7_82802, Value(0.0), 0) ? m3_82825 : Value((-num(m3_82825))));
(void)({ const Value t186193 = V3_82789; ({ const Value t186194[] = {({ Value t186195 = add(x_82807, Value((num(get(f3_82803, NM(115), SITE(122416))) * num(w_82830)))); add(t186195, Value(((num(get(f3_82803, NM(128), SITE(122417))) * num(side7_82802)) * num(dp_82826)))); }), add(Value(y_82809), h4_82827), Value(({ double t186196 = (num(z_82808) - (num(get(f3_82803, NM(128), SITE(122418))) * num(w_82830))); (t186196 + ((num(get(f3_82803, NM(115), SITE(122419))) * num(side7_82802)) * num(dp_82826))); })), Value(f13772(tex2_82828, d_82800, e_82799, N8_82790)), Value(f13773(({ const Value t186197[] = {h4_82827, b0_82813, t_82815}; call(G.clamp4_222, undefined, t186197, uint32_t(3)); }), d_82800, NH2_82791)), Value(0.0), sh3_82829}; invoke(t186193, NM(2), SITE(122420), t186194, uint32_t(7)); }); });
return undefined;
}
// gather 106917
Value w13777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_82842 = construct(global(NM(396), SITE(122422)), nullptr, uint32_t(0)); Value q2_82843 = get(self, NM(554), SITE(122423));
(void)({ const Value t186202 = f3299(q2_82843); set(self, NM(3153), t186202, SITE(122424)); t186202; });
(void)({ const Value t186204 = ({ const Value t186203[] = {q2_82843}; call(G.lockFolk_2839, undefined, t186203, uint32_t(1)); }); set(self, NM(2190), t186204, SITE(122425)); t186204; });
for (Walk t186205(get(self, NM(3153), SITE(122426))); t186205.next();) { Value e_82853 = t186205.now();
(void)({ Value t186206 = get(e_82853, NM(193), SITE(122427)); f13778(t186206, 12.0, 0.0, 6.2, 33.0, get(e_82853, NM(267), SITE(122428)), undefined, D9_82842); });
}
for (Walk t186207(get(self, NM(2190), SITE(122429))); t186207.next();) { Value e_82854 = t186207.now();
(void)({ Value t186208 = get(e_82854, NM(193), SITE(122430)); f13778(t186208, 2.4, 0.1, 2.5, 58.0, get(e_82854, NM(267), SITE(122431)), undefined, D9_82842); });
}
if (equal(get(q2_82843, NM(56), SITE(122432)), TX(1410))) {
{ Box* i_82855 = box(Value(0.0));
for (bool t186209 = false;; t186209 = true) { if (t186209) { i_82855 = box(i_82855->v); (i_82855->v = Value((num(i_82855->v) + 1.0)));
 } if (!less(i_82855->v, Value(6.0), 0)) break;
(void)({ Value t186210 = add(TX(8780), i_82855->v); f13778(t186210, 12.0, 0.0, 3.2, 13.0, Value(function(w13779, "", 1, {Value(reinterpret_cast<uint64_t>(i_82855), 0)}, 2)), Value(true), D9_82842); });
} }
}

(void)f13778(TX(8781), 6.4, 0.0, 1.05, 44.0, f13780(6.4, 1.05, ({ const Value t186211 = get(q2_82843, NM(64), SITE(122433)); invoke(t186211, NM(1564), SITE(122434), nullptr, uint32_t(0)); }), undefined), undefined, D9_82842);
(void)f13778(TX(8782), 3.6, 0.0, 0.52, 60.0, f13780(3.6, 0.52, (truthy(get(q2_82843, NM(84), SITE(122435))) ? TX(8783) : TX(8784)), undefined), undefined, D9_82842);
(void)({ const Value t186212 = get(q2_82843, NM(1585), SITE(122436)); ({ const Value t186213[] = {Value(function(w13782, "", 2, {D9_82842}, 2))}; invoke(t186212, NM(21), SITE(122437), t186213, uint32_t(1)); }); });
return D9_82842;
}
// sheet 110632
Value w13973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83541 = c[0]; Value side7_83542 = c[1]; Value o_83543 = c[2]; Value X_83544 = c[3]; 
double d_83545 = (num(o_83543) - num((less(side7_83542, Value(0.0), 0) ? get(p_83541, NM(1665), SITE(123548)) : get(p_83541, NM(1666), SITE(123549))))); double N8_83546 = (num(lengthOf(G.NEARD_3573, SITE(123550))) - 1.0);
if (((d_83545 <= 0.0) || less(Value(d_83545), element(G.NEARD_3573, N8_83546), 3))) {
{
Value q2_83564 = (equal(X_83544, get(p_83541, NM(77), SITE(123551))) ? p_83541 : ({ Obj* t187677 = object(2); copyInto(t187677, p_83541); t187677->put(NM(77), X_83544); Value{t187677}; }));
return ({ const Value t187678 = self; ({ const Value t187679[] = {q2_83564, side7_83542, o_83543, ({ const Value t187680 = self; ({ const Value t187681[] = {p_83541, Value((num(side7_83542) * num(o_83543)))}; invoke(t187680, NM(3098), SITE(123552), t187681, uint32_t(2)); }); })}; invoke(t187678, NM(760), SITE(123553), t187679, uint32_t(4)); }); });
}
}
Value l_83547 = ({ const Value t187682 = self; ({ const Value t187683[] = {Value(std::floor((num(X_83544) / G.PIECE_3563)))}; invoke(t187682, NM(3180), SITE(123554), t187683, uint32_t(1)); }); });
double i_83548 = 0.0; double e_83549 = (num(lengthOf(l_83547, SITE(123555))) - 1.0);
while ((({ double t187684 = e_83549; (t187684 - i_83548); }) > 1.0)) {
{
double m3_83565 = double(i32(({ double t187685 = i_83548; (t187685 + e_83549); })) >> (u32(1.0) & 31));
if (less(get(element(l_83547, m3_83565), NM(77), SITE(123556)), X_83544, 2)) {
(void)(i_83548 = m3_83565);
} else {
(void)(e_83549 = m3_83565);
}
}
}
Value A3_83550 = element(l_83547, i_83548); Value B12_83551 = element(l_83547, (i_83548 + 1.0)); double n3_83552 = (less(side7_83542, Value(0.0), 0) ? 0.0 : 1.0); Value u_83553 = ({ const Value t187686[] = {Value(({ double t187688 = (num(X_83544) - num(get(A3_83550, NM(77), SITE(123557)))); (t187688 / ({ Value t187687 = get(B12_83551, NM(77), SITE(123558)); (num(t187687) - num(get(A3_83550, NM(77), SITE(123559)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187686, uint32_t(3)); }); double r_83554 = std::fabs(num(({ const Value t187689[] = {p_83541, Value((num(side7_83542) * num(o_83543)))}; call(G.bow2_3193, undefined, t187689, uint32_t(2)); }))); Value at14_83555 = Value(function(w13974, "at14", 1, {A3_83550, side7_83542, B12_83551, Value(n3_83552), u_83553, self}, 2));
double j_83556 = (N8_83546 - 1.0);
while (((j_83556 > 0.0) && less(({ Value t187690 = G.NEARD_3573; element(t187690, j_83556); }), Value(d_83545), 1))) {
(j_83556 = (j_83556 - 1.0));
}
while (((j_83556 > 0.0) && less(({ const Value t187691[] = {Value(j_83556)}; call(at14_83555, undefined, t187691, uint32_t(1)); }), Value(r_83554), 1))) {
(j_83556 = (j_83556 - 1.0));
}
while (((j_83556 < (N8_83546 - 1.0)) && less(({ const Value t187692[] = {Value((j_83556 + 1.0))}; call(at14_83555, undefined, t187692, uint32_t(1)); }), Value(r_83554), 0))) {
(j_83556 = (j_83556 + 1.0));
}
Value r0_83557 = ({ const Value t187693[] = {Value(j_83556)}; call(at14_83555, undefined, t187693, uint32_t(1)); }); Value r12_83558 = ({ const Value t187694[] = {Value((j_83556 + 1.0))}; call(at14_83555, undefined, t187694, uint32_t(1)); }); Value v_83559 = (((num(r12_83558) - num(r0_83557)) > 0.01) ? ({ const Value t187695[] = {Value(({ double t187696 = (r_83554 - num(r0_83557)); (t187696 / (num(r12_83558) - num(r0_83557))); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t187695, uint32_t(3)); }) : Value(0.0)); Value a2_83560 = ({ Value t187697 = element(get(A3_83550, NM(182), SITE(123560)), n3_83552); element(t187697, j_83556); }); Value c2_83561 = ({ Value t187698 = element(get(B12_83551, NM(182), SITE(123561)), n3_83552); element(t187698, (j_83556 + 1.0)); }); Value f3_83562 = ({ Value t187699 = element(get(A3_83550, NM(182), SITE(123562)), n3_83552); element(t187699, (j_83556 + 1.0)); }); Value b_83563 = ({ Value t187700 = element(get(B12_83551, NM(182), SITE(123563)), n3_83552); element(t187700, j_83556); });
return (less(side7_83542, Value(0.0), 1) ? (less(v_83559, u_83553, 1) ? ({ Value t187701 = add(a2_83560, Value((num(v_83559) * (num(f3_83562) - num(a2_83560))))); add(t187701, Value((num(u_83553) * (num(c2_83561) - num(f3_83562))))); }) : ({ Value t187702 = add(a2_83560, Value((num(u_83553) * (num(b_83563) - num(a2_83560))))); add(t187702, Value((num(v_83559) * (num(c2_83561) - num(b_83563))))); })) : (less(add(u_83553, v_83559), Value(1.0), 0) ? ({ Value t187703 = add(a2_83560, Value((num(u_83553) * (num(b_83563) - num(a2_83560))))); add(t187703, Value((num(v_83559) * (num(f3_83562) - num(a2_83560))))); }) : ({ Value t187706 = add(c2_83561, Value(({ double t187704 = (1.0 - num(u_83553)); (t187704 * (num(f3_83562) - num(c2_83561))); }))); add(t187706, Value(({ double t187705 = (1.0 - num(v_83559)); (t187705 * (num(b_83563) - num(c2_83561))); }))); })));
}
// made4 110981
double f14053(Value s2_83907, Value w_83657) { 
Value m3_83908 = ({ const Value t188412 = w_83657; ({ const Value t188413[] = {s2_83907}; invoke(t188412, NM(66), SITE(124273), t188413, uint32_t(1)); }); });
return (equal(m3_83908, TX(32)) ? 2.0 : ((equal(m3_83908, TX(194)) || equal(m3_83908, TX(28))) ? 1.0 : 0.0));
}
// function 111334
Value w14124(const Call& c) { (void)c;   const Value X_84297 = c.fn->held_()[0];  Value q3_84321 = c[0]; 
return Value((less(X_84297, Value((num(get(q3_84321, NM(77), SITE(124893))) - 14.0)), 1) && less(X_84297, add(get(q3_84321, NM(75), SITE(124894)), Value(14.0)), 0)));
}
// bolt 112519
Value w14258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85236 = c[0]; Value time_85237 = c[1]; Value dark5_85238 = c[2]; 
double on13_85239 = Jmax(0.0, Jmin(1.0, ((num(dark5_85238) - 0.25) / 0.55)));
if ((on13_85239 < 0.05)) {
return Value(0.0);
}
double P14_85240 = 5.5; double n3_85242 = std::floor(({ double t191315 = (num(time_85237) / P14_85240); (t191315 + f14259(1.0, e_85236)); })); double u_85243 = ({ double t191317 = ((({ double t191316 = (num(time_85237) / P14_85240); (t191316 + f14259(1.0, e_85236)); }) - n3_85242) * P14_85240); (t191317 - (4.0 * f14259((n3_85242 + 2.0), e_85236))); });
if ((((f14259((n3_85242 + 9.0), e_85236) > 0.62) || (u_85243 < 0.0)) || (u_85243 > 0.7))) {
return Value(0.0);
}
return Value((on13_85239 * ((Jmin(1.0, (u_85243 / 0.05)) * std::exp(((-u_85243) * 6.0))) + ((u_85243 > 0.32) ? (0.5 * std::exp(((-(u_85243 - 0.32)) * 9.0))) : 0.0))));
}
// lb 112606
Value w14274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85291 = c[0]; Value t191417 = c[1]; if (t191417.undef()) t191417 = Value(0.5); Value w_85292 = t191417; Value t191418 = c[2]; if (t191418.undef()) t191418 = TX(2505); Value col_85293 = t191418; Value t191419 = c[3]; if (t191419.undef()) t191419 = Value(0.8); Value a2_85294 = t191419; 
(void)({ const Value t191420 = self; ({ const Value t191421[] = {element(({ const Value t191422[] = {d_85291}; call(G.path3_3606, undefined, t191422, uint32_t(1)); }), 1.0), w_85292, col_85293, a2_85294}; invoke(t191420, NM(48), SITE(127358), t191421, uint32_t(4)); }); });
return undefined;
}
// function 112615
Value w14277(const Call& c) { (void)c;     Value q2_85305 = c[0]; 
return Value(equal(element(q2_85305, 1.0), TX(1446)));
}
// gb 112618
Value w14278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85306 = c[0]; Value y02_85307 = c[1]; Value y12_85308 = c[2]; Value stops2_85309 = c[3]; 
(void)({ const Value t191443 = self; ({ const Value t191444[] = {element(({ const Value t191445[] = {d_85306}; call(G.path3_3606, undefined, t191445, uint32_t(1)); }), 1.0), ({ const Value t191446 = get(self, NM(128), SITE(127371)); ({ const Value t191447[] = {Value(0.0), y02_85307, Value(0.0), y12_85308}; invoke(t191446, NM(265), SITE(127372), t191447, uint32_t(4)); }); }), stops2_85309}; invoke(t191443, NM(3239), SITE(127373), t191444, uint32_t(3)); }); });
return undefined;
}
// function 112955
Value w14300(const Call& c) { (void)c;     Value v_85399 = c[0]; 
return Value(Jround(num(v_85399)));
}
// N4 113891
Value w14311(const Call& c) { (void)c;     Value v_85438 = c[0]; 
return Value(num(({ const Value t191648 = v_85438; ({ const Value t191649[] = {Value(2.0)}; invoke(t191648, NM(174), SITE(127496), t191649, uint32_t(1)); }); })));
}
// lid 114777
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85663 = c[0]; 
(void)({ const Value t192364[] = {P14_85663, ({ const Value t192365[] = {G.PICK_3678}; call(G.shell2_3633, undefined, t192365, uint32_t(1)); }), Value(function(w14385, "", 0, {P14_85663}, 2))}; call(G.inside9_3635, undefined, t192364, uint32_t(3)); });
(void)({ const Value t192366 = P14_85663; ({ const Value t192367[] = {({ const Value t192368[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3628, undefined, t192368, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t192366, NM(236), SITE(127705), t192367, uint32_t(4)); }); });
return undefined;
}
// first 115526
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85781 = c[0]; Value back5_85782 = c[1]; 
Value t_85783 = TX(8939);
if (truthy(back5_85782)) {
(void)({ const Value t193264[] = {P14_85781, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510), Value(true)}; call(G.ears2_3644, undefined, t193264, uint32_t(7)); });
}
(void)({ const Value t193265 = P14_85781; ({ const Value t193266[] = {TX(8940), Value(2.6), TX(2510), Value(1.0)}; invoke(t193265, NM(1805), SITE(127945), t193266, uint32_t(4)); }); });
Value men_85784 = (truthy(back5_85782) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_85785 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t193267 = men_85784; ({ const Value t193268[] = {Value(function(w14438, "", 2, {P14_85781, back5_85782, hats_85785}, 2))}; invoke(t193267, NM(21), SITE(127946), t193268, uint32_t(1)); }); });
if (truthy(back5_85782)) {
for (Walk t193269(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t193269.next();) { Value x_85791 = t193269.now();
{
(void)({ const Value t193270 = P14_85781; ({ const Value t193271[] = {({ const Value t193272[] = {Value((num(x_85791) - 22.0)), Value(136.0), add(x_85791, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3628, undefined, t193272, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t193270, NM(181), SITE(127947), t193271, uint32_t(2)); }); });
(void)({ const Value t193273 = P14_85781; ({ const Value t193274[] = {({ const Value t193275[] = {Value((num(x_85791) - 22.0)), Value(136.0), add(x_85791, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3628, undefined, t193275, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t193273, NM(236), SITE(127948), t193274, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193276 = P14_85781; ({ const Value t193277[] = {t_85783, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t193276, NM(181), SITE(127949), t193277, uint32_t(2)); }); });
(void)({ const Value t193278 = P14_85781; ({ const Value t193279[] = {t_85783, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193278, NM(236), SITE(127950), t193279, uint32_t(4)); }); });
(void)({ const Value t193280 = P14_85781; ({ const Value t193281[] = {t_85783, Value(0.5), TX(1424), Value(0.5)}; invoke(t193280, NM(183), SITE(127951), t193281, uint32_t(4)); }); });
return undefined;
}
// face 115594
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85798 = c[0]; 
(void)({ const Value t193352 = P14_85798; ({ const Value t193353[] = {({ const Value t193354[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3628, undefined, t193354, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193352, NM(181), SITE(127972), t193353, uint32_t(2)); }); });
return undefined;
}
// face 115720
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85822 = c[0]; 
(void)({ const Value t193539 = P14_85822; ({ const Value t193540[] = {({ const Value t193541[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3628, undefined, t193541, uint32_t(4)); }), TX(2562)}; invoke(t193539, NM(181), SITE(128026), t193540, uint32_t(2)); }); });
(void)({ const Value t193542 = P14_85822; ({ const Value t193543[] = {({ const Value t193544[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3628, undefined, t193544, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193542, NM(181), SITE(128027), t193543, uint32_t(3)); }); });
return undefined;
}
// back 115830
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85839 = c[0]; 
(void)({ const Value t193686[] = {P14_85839, ({ const Value t193687[] = {G.TROL_3697}; call(G.shell2_3633, undefined, t193687, uint32_t(1)); }), Value(function(w14467, "", 0, {P14_85839}, 2))}; call(G.inside9_3635, undefined, t193686, uint32_t(3)); });
for (Walk t193688(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193688.next();) { Value x_85840 = t193688.now();
(void)({ const Value t193689[] = {P14_85839, ({ const Value t193690[] = {Value((num(x_85840) - 32.0)), Value(146.0), add(x_85840, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3628, undefined, t193690, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3671, undefined, t193689, uint32_t(5)); });
}
for (Walk t193691(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193691.next();) { Value x_85841 = t193691.now();
(void)({ const Value t193692 = P14_85839; ({ const Value t193693[] = {({ const Value t193694[] = {Value((num(x_85841) - 34.6)), Value(143.4), add(x_85841, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3628, undefined, t193694, uint32_t(5)); }), Value(1.6), TX(2562), Value(0.8)}; invoke(t193692, NM(183), SITE(128067), t193693, uint32_t(4)); }); });
}
(void)({ const Value t193695[] = {P14_85839, ({ const Value t193696[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3628, undefined, t193696, uint32_t(4)); }), Value(function(w14468, "", 0, {P14_85839}, 2))}; call(G.inside9_3635, undefined, t193695, uint32_t(3)); });
for (Walk t193697(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t193697.next();) { Value x_85843 = t193697.now();
(void)({ const Value t193698 = P14_85839; ({ const Value t193699[] = {({ const Value t193700[] = {Value((num(x_85843) - 16.0)), Value(52.0), add(x_85843, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3628, undefined, t193700, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193698, NM(183), SITE(128068), t193699, uint32_t(4)); }); });
}
(void)f4564(P14_85839, TX(46), Value(100.0), 122.0, 6.4, TX(1423), undefined);
(void)f4564(P14_85839, TX(1857), Value(84.0), 122.0, 5.0, TX(1423), undefined);
(void)({ const Value t193701 = P14_85839; ({ const Value t193702[] = {TX(2524), ({ const Value t193703[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3629, undefined, t193703, uint32_t(3)); })}; invoke(t193701, NM(257), SITE(128069), t193702, uint32_t(2)); }); });
(void)({ const Value t193704 = P14_85839; ({ const Value t193705[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t193704, NM(573), SITE(128070), t193705, uint32_t(4)); }); });
(void)({ const Value t193706 = P14_85839; ({ const Value t193707[] = {({ const Value t193708[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3628, undefined, t193708, uint32_t(5)); }), TX(2510)}; invoke(t193706, NM(181), SITE(128071), t193707, uint32_t(2)); }); });
(void)({ const Value t193709 = P14_85839; ({ const Value t193710[] = {TX(1421), ({ const Value t193711[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3628, undefined, t193711, uint32_t(5)); })}; invoke(t193709, NM(257), SITE(128072), t193710, uint32_t(2)); }); });
return undefined;
}
// function 118599
Value w14669(const Call& c) { (void)c;   const Value P14_86358 = c.fn->held_()[0];   
return f4603(P14_86358, 46.0, 58.0, 82.0);
}
// rear 118966
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86455 = c[0]; 
Value B12_86456 = ({ const Value t197051[] = {G.S02_3764, TX(9154)}; call(G.hull4_3759, undefined, t197051, uint32_t(2)); });
(void)({ const Value t197052 = P14_86455; ({ const Value t197053[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t197052, NM(539), SITE(129125), t197053, uint32_t(3)); }); });
(void)({ const Value t197054 = P14_86455; ({ const Value t197055[] = {({ const Value t197056[] = {TX(9155)}; call(G.m_3758, undefined, t197056, uint32_t(1)); }), TX(1424)}; invoke(t197054, NM(181), SITE(129126), t197055, uint32_t(2)); }); });
(void)({ const Value t197057 = P14_86455; ({ const Value t197058[] = {B12_86456}; invoke(t197057, NM(181), SITE(129127), t197058, uint32_t(1)); }); });
(void)({ const Value t197059[] = {P14_86455, B12_86456, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3762, undefined, t197059, uint32_t(6)); });
(void)({ const Value t197060 = P14_86455; ({ const Value t197061[] = {({ const Value t197062[] = {TX(9156)}; call(G.m_3758, undefined, t197062, uint32_t(1)); }), TX(1424)}; invoke(t197060, NM(181), SITE(129128), t197061, uint32_t(2)); }); });
(void)({ const Value t197063 = P14_86455; ({ const Value t197064[] = {({ const Value t197065[] = {TX(9157)}; call(G.m_3758, undefined, t197065, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t197063, NM(236), SITE(129129), t197064, uint32_t(4)); }); });
(void)({ const Value t197066 = P14_86455; ({ const Value t197067[] = {({ const Value t197068[] = {TX(9158)}; call(G.s_3757, undefined, t197068, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197066, NM(1806), SITE(129130), t197067, uint32_t(4)); }); });
(void)({ const Value t197069 = P14_86455; ({ const Value t197070[] = {({ const Value t197071[] = {TX(9159)}; call(G.s_3757, undefined, t197071, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197069, NM(1805), SITE(129131), t197070, uint32_t(4)); }); });
(void)({ const Value t197072 = P14_86455; ({ const Value t197073[] = {({ const Value t197074[] = {TX(9160)}; call(G.s_3757, undefined, t197074, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197072, NM(1806), SITE(129132), t197073, uint32_t(4)); }); });
(void)({ const Value t197075 = P14_86455; ({ const Value t197076[] = {({ const Value t197077[] = {TX(9161)}; call(G.m_3758, undefined, t197077, uint32_t(1)); }), TX(1446)}; invoke(t197075, NM(181), SITE(129133), t197076, uint32_t(2)); }); });
(void)({ const Value t197078 = P14_86455; ({ const Value t197079[] = {({ const Value t197080[] = {TX(9161)}; call(G.m_3758, undefined, t197080, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197078, NM(236), SITE(129134), t197079, uint32_t(4)); }); });
(void)({ const Value t197081 = P14_86455; ({ const Value t197082[] = {({ const Value t197083[] = {TX(9162)}; call(G.m_3758, undefined, t197083, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t197081, NM(236), SITE(129135), t197082, uint32_t(4)); }); });
(void)({ const Value t197084 = P14_86455; ({ const Value t197085[] = {({ const Value t197086[] = {TX(9163)}; call(G.s_3757, undefined, t197086, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.75)}; invoke(t197084, NM(183), SITE(129136), t197085, uint32_t(4)); }); });
Value H6_86457 = ({ const Value t197087[] = {TX(9164)}; call(G.m_3758, undefined, t197087, uint32_t(1)); });
(void)({ const Value t197088 = P14_86455; ({ const Value t197089[] = {H6_86457, TX(1416), Value(0.5)}; invoke(t197088, NM(181), SITE(129137), t197089, uint32_t(3)); }); });
(void)({ const Value t197090 = P14_86455; ({ const Value t197091[] = {H6_86457, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(0.3), TX(1416), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t197090, NM(236), SITE(129138), t197091, uint32_t(4)); }); });
(void)({ const Value t197092[] = {P14_86455, B12_86456, Value(74.0), Value(81.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t197092, uint32_t(6)); });
(void)({ const Value t197093 = P14_86455; ({ const Value t197094[] = {({ const Value t197095[] = {TX(9165)}; call(G.s_3757, undefined, t197095, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t197093, NM(1805), SITE(129139), t197094, uint32_t(4)); }); });
(void)({ const Value t197096 = P14_86455; ({ const Value t197097[] = {TX(9166), Value(0.5), TX(2505), Value(0.8)}; invoke(t197096, NM(183), SITE(129140), t197097, uint32_t(4)); }); });
(void)({ const Value t197098 = P14_86455; ({ const Value t197099[] = {TX(9167), Value(0.4), TX(2505), Value(0.7)}; invoke(t197098, NM(1805), SITE(129141), t197099, uint32_t(4)); }); });
(void)({ const Value t197100 = P14_86455; ({ const Value t197101[] = {({ const Value t197102[] = {TX(9168)}; call(G.s_3757, undefined, t197102, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197100, NM(1805), SITE(129142), t197101, uint32_t(4)); }); });
for (Walk t197103(listed({TX(9169), TX(9170)})); t197103.next();) { Value L3_86459 = t197103.now();
{
(void)({ const Value t197104 = P14_86455; ({ const Value t197105[] = {({ const Value t197106[] = {L3_86459}; call(G.s_3757, undefined, t197106, uint32_t(1)); }), TX(2549)}; invoke(t197104, NM(96), SITE(129143), t197105, uint32_t(2)); }); });
(void)({ const Value t197107 = P14_86455; ({ const Value t197108[] = {({ const Value t197109[] = {L3_86459}; call(G.s_3757, undefined, t197109, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197107, NM(1805), SITE(129144), t197108, uint32_t(4)); }); });
}
}
for (Walk t197110(listed({TX(9171), TX(9172)})); t197110.next();) { Value L3_86460 = t197110.now();
{
(void)({ const Value t197111 = P14_86455; ({ const Value t197112[] = {TX(46), ({ const Value t197113[] = {L3_86460}; call(G.s_3757, undefined, t197113, uint32_t(1)); })}; invoke(t197111, NM(257), SITE(129145), t197112, uint32_t(2)); }); });
(void)({ const Value t197114 = P14_86455; ({ const Value t197115[] = {({ const Value t197116[] = {L3_86460}; call(G.s_3757, undefined, t197116, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8814), Value(0.85)}), listed({Value(0.35), TX(8814), Value(0.2)}), listed({Value(0.8), TX(8814), Value(0.0)}), listed({Value(1.0), TX(8814), Value(0.6)})})}; invoke(t197114, NM(1806), SITE(129146), t197115, uint32_t(4)); }); });
}
}
for (Walk t197117(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t197117.next();) { const Value t197118 = listOf(t197117.now()); Value a2_86461 = element(t197118, 0.0); Value b_86462 = element(t197118, 1.0);
(void)({ const Value t197119 = P14_86455; ({ const Value t197120[] = {glue({TX(1643), a2_86461, TX(9173), add(a2_86461, Value(1.2)), TX(9174), add(a2_86461, Value(3.4)), TX(9175), Value((num(add(a2_86461, b_86462)) / 2.0)), TX(9176), Value((num(b_86462) - 3.4)), TX(9175), Value((num(b_86462) - 1.2)), TX(9174), b_86462, TX(9177)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t197119, NM(1805), SITE(129147), t197120, uint32_t(4)); }); });
}
(void)({ const Value t197121 = P14_86455; ({ const Value t197122[] = {TX(1421), ({ const Value t197123[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3761, undefined, t197123, uint32_t(5)); }), TX(8814)}; invoke(t197121, NM(257), SITE(129148), t197122, uint32_t(3)); }); });
(void)({ const Value t197124 = P14_86455; ({ const Value t197125[] = {({ const Value t197126[] = {TX(9178)}; call(G.m_3758, undefined, t197126, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t197124, NM(236), SITE(129149), t197125, uint32_t(4)); }); });
(void)({ const Value t197127 = P14_86455; ({ const Value t197128[] = {TX(9179), Value(0.4), TX(2505), Value(0.7)}; invoke(t197127, NM(183), SITE(129150), t197128, uint32_t(4)); }); });
(void)({ const Value t197129 = P14_86455; ({ const Value t197130[] = {TX(9180), Value(0.35), TX(2505), Value(0.4)}; invoke(t197129, NM(1805), SITE(129151), t197130, uint32_t(4)); }); });
(void)({ const Value t197131 = P14_86455; ({ const Value t197132[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t197131, NM(573), SITE(129152), t197132, uint32_t(4)); }); });
(void)({ const Value t197133 = P14_86455; ({ const Value t197134[] = {({ const Value t197135[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3761, undefined, t197135, uint32_t(5)); }), TX(1424)}; invoke(t197133, NM(96), SITE(129153), t197134, uint32_t(2)); }); });
(void)({ const Value t197136 = P14_86455; ({ const Value t197137[] = {TX(2524), ({ const Value t197138[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3761, undefined, t197138, uint32_t(5)); })}; invoke(t197136, NM(257), SITE(129154), t197137, uint32_t(2)); }); });
(void)({ const Value t197139 = P14_86455; ({ const Value t197140[] = {({ const Value t197141[] = {TX(9181)}; call(G.s_3757, undefined, t197141, uint32_t(1)); }), TX(8814)}; invoke(t197139, NM(96), SITE(129155), t197140, uint32_t(2)); }); });
(void)({ const Value t197142 = P14_86455; ({ const Value t197143[] = {({ const Value t197144[] = {TX(9181)}; call(G.s_3757, undefined, t197144, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t197142, NM(1805), SITE(129156), t197143, uint32_t(4)); }); });
(void)({ const Value t197145[] = {P14_86455, B12_86456, Value(50.0), Value(58.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t197145, uint32_t(6)); });
(void)({ const Value t197146 = P14_86455; ({ const Value t197147[] = {({ const Value t197148[] = {TX(9182)}; call(G.s_3757, undefined, t197148, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197146, NM(183), SITE(129157), t197147, uint32_t(4)); }); });
Value D9_86458 = ({ const Value t197149[] = {TX(9183)}; call(G.m_3758, undefined, t197149, uint32_t(1)); });
(void)({ const Value t197150 = P14_86455; ({ const Value t197151[] = {D9_86458, TX(2510)}; invoke(t197150, NM(181), SITE(129158), t197151, uint32_t(2)); }); });
(void)({ const Value t197152 = P14_86455; ({ const Value t197153[] = {D9_86458, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t197152, NM(236), SITE(129159), t197153, uint32_t(4)); }); });
(void)({ const Value t197154 = P14_86455; ({ const Value t197155[] = {({ const Value t197156[] = {TX(9184)}; call(G.m_3758, undefined, t197156, uint32_t(1)); }), TX(1424)}; invoke(t197154, NM(181), SITE(129160), t197155, uint32_t(2)); }); });
{ double x_86463 = 1.5;
for (; (x_86463 < 77.0); (void)(x_86463 = (x_86463 + 2.6))) {
(void)({ const Value t197158 = P14_86455; ({ const Value t197159[] = {glue({TX(1643), Value(x_86463), TX(1), Value((43.8 - (x_86463 * 0.012))), TX(2502), Value(x_86463), TX(1), Value((46.6 - (x_86463 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t197158, NM(1805), SITE(129161), t197159, uint32_t(4)); }); });
} }
(void)({ const Value t197160 = P14_86455; ({ const Value t197161[] = {({ const Value t197162[] = {TX(9185)}; call(G.s_3757, undefined, t197162, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t197160, NM(183), SITE(129162), t197161, uint32_t(4)); }); });
for (Walk t197163(listed({Value(15.0), Value(44.0)})); t197163.next();) { Value x_86464 = t197163.now();
{
(void)({ const Value t197164 = P14_86455; ({ const Value t197165[] = {({ const Value t197166[] = {glue({Value((num(x_86464) - 1.1)), TX(9186), add(x_86464, Value(1.1)), TX(9186), add(x_86464, Value(0.4)), TX(9187), Value((num(x_86464) - 1.6)), TX(9188)})}; call(G.s_3757, undefined, t197166, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t197164, NM(96), SITE(129163), t197165, uint32_t(2)); }); });
(void)({ const Value t197167 = P14_86455; ({ const Value t197168[] = {glue({TX(1643), add(x_86464, Value(1.1)), TX(9111), add(x_86464, Value(0.4)), TX(9189)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t197167, NM(1805), SITE(129164), t197168, uint32_t(4)); }); });
}
}
(void)({ const Value t197169 = P14_86455; ({ const Value t197170[] = {({ const Value t197171[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3760, undefined, t197171, uint32_t(4)); }), TX(1424)}; invoke(t197169, NM(96), SITE(129165), t197170, uint32_t(2)); }); });
(void)({ const Value t197172 = P14_86455; ({ const Value t197173[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t197172, NM(743), SITE(129166), t197173, uint32_t(3)); }); });
(void)({ const Value t197174 = P14_86455; ({ const Value t197175[] = {({ const Value t197176[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3760, undefined, t197176, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.95)}; invoke(t197174, NM(1805), SITE(129167), t197175, uint32_t(4)); }); });
(void)({ const Value t197177 = P14_86455; ({ const Value t197178[] = {({ const Value t197179[] = {TX(9190)}; call(G.s_3757, undefined, t197179, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t197177, NM(1805), SITE(129168), t197178, uint32_t(4)); }); });
return undefined;
}
// knob2 120535
Value f14762(double x_86824, double y_86825, Value c2_86826, double r_86827, Value P14_86817) { Globals& G = *now_; if (missing(r_86827)) r_86827 = 1.7; 
(void)({ const Value t200380 = P14_86817; ({ const Value t200381[] = {({ const Value t200382[] = {Value(x_86824), Value(y_86825), Value(r_86827)}; call(G.ring3_3760, undefined, t200382, uint32_t(3)); }), c2_86826}; invoke(t200380, NM(181), SITE(130280), t200381, uint32_t(2)); }); });
(void)({ const Value t200383 = P14_86817; ({ const Value t200384[] = {({ const Value t200385[] = {Value(x_86824), Value(y_86825), Value((r_86827 * 0.55))}; call(G.ring3_3760, undefined, t200385, uint32_t(3)); }), TX(1424)}; invoke(t200383, NM(181), SITE(130281), t200384, uint32_t(2)); }); });
(void)({ const Value t200386 = P14_86817; ({ const Value t200387[] = {glue({TX(1643), Value(x_86824), TX(1), Value(y_86825), TX(2502), Value((x_86824 - (r_86827 * 0.5))), TX(1), Value((y_86825 + (r_86827 * 0.75)))}), Value(0.35), TX(1575), Value(0.9)}; invoke(t200386, NM(183), SITE(130282), t200387, uint32_t(4)); }); });
return undefined;
}
// hat2 121220
Value w14812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87127 = c[0]; Value y_87128 = c[1]; Value front6_87129 = c[2]; Value peak3_87130 = c[3]; 
if (truthy(get(get(P14_87127, NM(112), SITE(130727)), NM(540), SITE(130728)))) {
return undefined;
}
Value c2_87131 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_87132 = ({ const Value t201698[] = {glue({TX(9427), Value((num(y_87128) - 13.4)), TX(10058), Value((num(y_87128) - 13.0)), TX(10059), Value((num(y_87128) - 10.0)), TX(10060), Value((num(y_87128) - 3.0)), TX(10061), add(y_87128, Value(4.0)), TX(2560), add(y_87128, Value(11.0)), TX(10062), add(y_87128, Value(14.0)), TX(2557), add(y_87128, Value(14.8))})}; call(G.half2_3782, undefined, t201698, uint32_t(1)); });
(void)({ const Value t201699 = P14_87127; ({ const Value t201700[] = {d_87132, c2_87131}; invoke(t201699, NM(181), SITE(130729), t201700, uint32_t(2)); }); });
(void)({ const Value t201701 = P14_87127; ({ const Value t201702[] = {d_87132, Value((num(y_87128) - 13.0)), add(y_87128, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t201701, NM(236), SITE(130730), t201702, uint32_t(4)); }); });
(void)({ const Value t201703 = P14_87127; ({ const Value t201704[] = {d_87132, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t201703, NM(1804), SITE(130731), t201704, uint32_t(4)); }); });
(void)({ const Value t201705 = P14_87127; ({ const Value t201706[] = {d_87132, Value(0.4), TX(1424), Value(0.6)}; invoke(t201705, NM(183), SITE(130732), t201706, uint32_t(4)); }); });
if (!truthy(front6_87129)) {
{
(void)({ const Value t201707 = P14_87127; ({ const Value t201708[] = {({ const Value t201709[] = {glue({TX(9427), Value((num(y_87128) - 13.6)), TX(10058), Value((num(y_87128) - 13.2)), TX(10059), Value((num(y_87128) - 10.2)), TX(10063), Value((num(y_87128) - 10.6)), TX(2557), Value((num(y_87128) - 11.6))})}; call(G.half2_3782, undefined, t201709, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t201707, NM(181), SITE(130733), t201708, uint32_t(3)); }); });
return undefined;
}
}
Value v_87133 = ({ const Value t201710[] = {glue({TX(9427), Value((num(y_87128) - 5.4)), TX(10064), Value((num(y_87128) - 5.0)), TX(10065), Value((num(y_87128) - 3.0)), TX(10066), add(y_87128, Value(1.0)), TX(10065), add(y_87128, Value(5.4)), TX(10064), add(y_87128, Value(7.0)), TX(2557), add(y_87128, Value(7.4))})}; call(G.half2_3782, undefined, t201710, uint32_t(1)); });
(void)({ const Value t201711 = P14_87127; ({ const Value t201712[] = {v_87133, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t201711, NM(181), SITE(130734), t201712, uint32_t(2)); }); });
(void)({ const Value t201713 = P14_87127; ({ const Value t201714[] = {v_87133, Value((num(y_87128) - 5.0)), add(y_87128, Value(7.4)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t201713, NM(236), SITE(130735), t201714, uint32_t(4)); }); });
(void)({ const Value t201715 = P14_87127; ({ const Value t201716[] = {v_87133, Value(0.5), TX(1424), Value(0.7)}; invoke(t201715, NM(183), SITE(130736), t201716, uint32_t(4)); }); });
(void)({ const Value t201717 = P14_87127; ({ const Value t201718[] = {({ const Value t201719[] = {glue({TX(9427), Value((num(y_87128) - 10.4)), TX(10067), Value((num(y_87128) - 10.2)), TX(10068), Value((num(y_87128) - 8.8)), TX(2557), Value((num(y_87128) - 8.6))})}; call(G.half2_3782, undefined, t201719, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t201717, NM(181), SITE(130737), t201718, uint32_t(3)); }); });
if (truthy(peak3_87130)) {
{
Value q2_87134 = ({ const Value t201720[] = {glue({TX(9427), add(y_87128, Value(5.4)), TX(10069), add(y_87128, Value(4.4)), TX(10070), add(y_87128, Value(5.6)), TX(10071), add(y_87128, Value(9.0)), TX(10072), add(y_87128, Value(12.0)), TX(2557), add(y_87128, Value(13.0))})}; call(G.half2_3782, undefined, t201720, uint32_t(1)); });
(void)({ const Value t201721 = P14_87127; ({ const Value t201722[] = {q2_87134, c2_87131}; invoke(t201721, NM(181), SITE(130738), t201722, uint32_t(2)); }); });
(void)({ const Value t201723 = P14_87127; ({ const Value t201724[] = {q2_87134, add(y_87128, Value(4.0)), add(y_87128, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t201723, NM(236), SITE(130739), t201724, uint32_t(4)); }); });
(void)({ const Value t201725 = P14_87127; ({ const Value t201726[] = {q2_87134, Value(0.4), TX(1424), Value(0.6)}; invoke(t201725, NM(183), SITE(130740), t201726, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 122145
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87303 = c[0]; 
Value b_87304 = ({ const Value t203672[] = {TX(10462)}; call(G.shut_3784, undefined, t203672, uint32_t(1)); });
(void)({ const Value t203673 = P14_87303; ({ const Value t203674[] = {b_87304, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203673, NM(236), SITE(131390), t203674, uint32_t(4)); }); });
(void)({ const Value t203675 = P14_87303; ({ const Value t203676[] = {({ const Value t203677[] = {TX(10463)}; call(G.run4_3785, undefined, t203677, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203675, NM(183), SITE(131391), t203676, uint32_t(4)); }); });
(void)({ const Value t203678 = P14_87303; ({ const Value t203679[] = {({ const Value t203680[] = {TX(10464)}; call(G.run4_3785, undefined, t203680, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203678, NM(183), SITE(131392), t203679, uint32_t(4)); }); });
return undefined;
}
// draw 124536
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87794 = c[0]; 
Value o_87795 = ({ const Value t208022[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t208022, uint32_t(3)); });
(void)({ const Value t208023 = P14_87794; ({ const Value t208024[] = {o_87795, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t208023, NM(183), SITE(132948), t208024, uint32_t(4)); }); });
(void)({ const Value t208025 = P14_87794; ({ const Value t208026[] = {({ const Value t208027[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t208027, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t208025, NM(183), SITE(132949), t208026, uint32_t(4)); }); });
Value H6_87796 = TX(11324);
(void)({ const Value t208028 = P14_87794; ({ const Value t208029[] = {H6_87796, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t208028, NM(181), SITE(132950), t208029, uint32_t(2)); }); });
(void)({ const Value t208030 = P14_87794; ({ const Value t208031[] = {H6_87796, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t208030, NM(236), SITE(132951), t208031, uint32_t(4)); }); });
(void)({ const Value t208032 = P14_87794; ({ const Value t208033[] = {H6_87796, Value(0.4), TX(1424), Value(0.7)}; invoke(t208032, NM(183), SITE(132952), t208033, uint32_t(4)); }); });
(void)({ const Value t208034 = P14_87794; ({ const Value t208035[] = {TX(11325), TX(1424), Value(0.8)}; invoke(t208034, NM(181), SITE(132953), t208035, uint32_t(3)); }); });
(void)({ const Value t208036 = P14_87794; ({ const Value t208037[] = {TX(11326), Value(0.4), TX(1424), Value(0.6)}; invoke(t208036, NM(1805), SITE(132954), t208037, uint32_t(4)); }); });
(void)({ const Value t208038 = P14_87794; ({ const Value t208039[] = {({ const Value t208040[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3835, undefined, t208040, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t208038, NM(181), SITE(132955), t208039, uint32_t(2)); }); });
(void)({ const Value t208041 = P14_87794; ({ const Value t208042[] = {({ const Value t208043[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3835, undefined, t208043, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t208041, NM(183), SITE(132956), t208042, uint32_t(4)); }); });
return undefined;
}
// function 125090
Value w14972(const Call& c) { (void)c;     Value __87987 = c[0]; Value x_87988 = c[1]; Value y_87989 = c[2]; 
return glue({Value((-num(x_87988))), TX(1), y_87989});
}
// bonnet 128390
Value w15098(const Call& c) { (void)c;     Value P14_88853 = c[0]; 
Value N8_88854 = TX(12638); Value T4_88855 = ({ const Value t214674 = N8_88854; ({ const Value t214675[] = {Value(0.0), Value((-2.0))}; invoke(t214674, NM(211), SITE(135559), t214675, uint32_t(2)); }); });
(void)({ const Value t214676 = P14_88853; ({ const Value t214677[] = {N8_88854, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214676, NM(236), SITE(135560), t214677, uint32_t(4)); }); });
(void)({ const Value t214678 = P14_88853; ({ const Value t214679[] = {T4_88855, Value(0.4), TX(2505), Value(0.6)}; invoke(t214678, NM(183), SITE(135561), t214679, uint32_t(4)); }); });
for (Walk t214680(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t214680.next();) { const Value t214681 = listOf(t214680.now()); Value a2_88856 = element(t214681, 0.0); Value b_88857 = element(t214681, 1.0);
{
Value V3_88858 = glue({TX(1643), Value((num(a2_88856) - (7.0 * num(b_88857)))), TX(12639), add(a2_88856, Value((7.0 * num(b_88857)))), TX(12640), add(a2_88856, Value((9.0 * num(b_88857)))), TX(12641), Value((num(a2_88856) - (6.0 * num(b_88857)))), TX(12642)});
(void)({ const Value t214682 = P14_88853; ({ const Value t214683[] = {V3_88858, TX(1424), Value(0.9)}; invoke(t214682, NM(181), SITE(135562), t214683, uint32_t(3)); }); });
}
}
(void)({ const Value t214684 = P14_88853; ({ const Value t214685[] = {TX(12643), Value(1.0), TX(1424), Value(0.95)}; invoke(t214684, NM(183), SITE(135563), t214685, uint32_t(4)); }); });
return undefined;
}
// box8 130492
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89415 = c[0]; Value y02_89416 = c[1]; Value x12_89417 = c[2]; Value y12_89418 = c[3]; Value t218723 = c[4]; if (t218723.undef()) t218723 = Value(2.0); Value r_89419 = t218723; 
return glue({TX(1643), ({ const Value t218724[] = {add(x02_89415, r_89419)}; call(G.N5_3952, undefined, t218724, uint32_t(1)); }), TX(1), ({ const Value t218725[] = {y02_89416}; call(G.N5_3952, undefined, t218725, uint32_t(1)); }), TX(2502), ({ const Value t218726[] = {Value((num(x12_89417) - num(r_89419)))}; call(G.N5_3952, undefined, t218726, uint32_t(1)); }), TX(1), ({ const Value t218727[] = {y02_89416}; call(G.N5_3952, undefined, t218727, uint32_t(1)); }), TX(8818), ({ const Value t218728[] = {x12_89417}; call(G.N5_3952, undefined, t218728, uint32_t(1)); }), TX(1), ({ const Value t218729[] = {y02_89416}; call(G.N5_3952, undefined, t218729, uint32_t(1)); }), TX(197), ({ const Value t218730[] = {x12_89417}; call(G.N5_3952, undefined, t218730, uint32_t(1)); }), TX(1), ({ const Value t218731[] = {add(y02_89416, r_89419)}; call(G.N5_3952, undefined, t218731, uint32_t(1)); }), TX(2502), ({ const Value t218732[] = {x12_89417}; call(G.N5_3952, undefined, t218732, uint32_t(1)); }), TX(1), ({ const Value t218733[] = {Value((num(y12_89418) - num(r_89419)))}; call(G.N5_3952, undefined, t218733, uint32_t(1)); }), TX(8818), ({ const Value t218734[] = {x12_89417}; call(G.N5_3952, undefined, t218734, uint32_t(1)); }), TX(1), ({ const Value t218735[] = {y12_89418}; call(G.N5_3952, undefined, t218735, uint32_t(1)); }), TX(197), ({ const Value t218736[] = {Value((num(x12_89417) - num(r_89419)))}; call(G.N5_3952, undefined, t218736, uint32_t(1)); }), TX(1), ({ const Value t218737[] = {y12_89418}; call(G.N5_3952, undefined, t218737, uint32_t(1)); }), TX(2502), ({ const Value t218738[] = {add(x02_89415, r_89419)}; call(G.N5_3952, undefined, t218738, uint32_t(1)); }), TX(1), ({ const Value t218739[] = {y12_89418}; call(G.N5_3952, undefined, t218739, uint32_t(1)); }), TX(8818), ({ const Value t218740[] = {x02_89415}; call(G.N5_3952, undefined, t218740, uint32_t(1)); }), TX(1), ({ const Value t218741[] = {y12_89418}; call(G.N5_3952, undefined, t218741, uint32_t(1)); }), TX(197), ({ const Value t218742[] = {x02_89415}; call(G.N5_3952, undefined, t218742, uint32_t(1)); }), TX(1), ({ const Value t218743[] = {Value((num(y12_89418) - num(r_89419)))}; call(G.N5_3952, undefined, t218743, uint32_t(1)); }), TX(2502), ({ const Value t218744[] = {x02_89415}; call(G.N5_3952, undefined, t218744, uint32_t(1)); }), TX(1), ({ const Value t218745[] = {add(y02_89416, r_89419)}; call(G.N5_3952, undefined, t218745, uint32_t(1)); }), TX(8818), ({ const Value t218746[] = {x02_89415}; call(G.N5_3952, undefined, t218746, uint32_t(1)); }), TX(1), ({ const Value t218747[] = {y02_89416}; call(G.N5_3952, undefined, t218747, uint32_t(1)); }), TX(197), ({ const Value t218748[] = {add(x02_89415, r_89419)}; call(G.N5_3952, undefined, t218748, uint32_t(1)); }), TX(1), ({ const Value t218749[] = {y02_89416}; call(G.N5_3952, undefined, t218749, uint32_t(1)); }), TX(2503)});
}
// draw 130824
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89660 = c[0]; Value L3_89661 = c[1]; Value X_89662 = c[2]; 
const Value t219301 = listOf(({ const Value t219300[] = {P14_89660, L3_89661, X_89662, made(SHAPE(2086), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219300, uint32_t(4)); })); Value x_89663 = element(t219301, 0.0); Value y_89664 = element(t219301, 1.0);
(void)({ const Value t219302[] = {P14_89660, ({ const Value t219303[] = {Value((num(x_89663) * 0.62)), Value(0.0), Value((num(x_89663) * 0.5)), Value((num(y_89664) - 3.0)), Value(3.0)}; call(G.between4_3967, undefined, t219303, uint32_t(5)); }), Value(0.0), y_89664, Value(0.08)}; call(G.raise_3959, undefined, t219302, uint32_t(5)); });
(void)({ const Value t219304[] = {P14_89660, ({ const Value t219305[] = {Value((num(x_89663) * 0.62)), Value(0.0), Value((num(x_89663) * 0.5)), Value((num(y_89664) - 3.0)), Value(3.0)}; call(G.two5_3965, undefined, t219305, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3958, undefined, t219304, uint32_t(4)); });
Value q2_89665 = ({ const Value t219306[] = {Value((num(L3_89661) - 28.0))}; call(X_89662, undefined, t219306, uint32_t(1)); });
(void)({ const Value t219307[] = {P14_89660, Value((num(q2_89665) * 0.84)), Value((num(q2_89665) * 0.76)), Value(0.0), add(L3_89661, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219307, uint32_t(8)); });
(void)({ const Value t219308[] = {P14_89660, Value((num(q2_89665) * 0.54)), Value((num(q2_89665) * 0.86)), Value((num(L3_89661) - 44.0)), Value((num(L3_89661) - 13.0))}; call(G.lid4_3963, undefined, t219308, uint32_t(5)); });
return undefined;
}
// function 131096
Value w15284(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89851 = c.fn->held_()[0]; Box* u_89858 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_89852 = c.fn->held_()[2]; const Value n3_89854 = c.fn->held_()[3];  Value p_89860 = c[0]; Value i_89861 = c[1]; 
Value d_89862 = ({ const Value t219691[] = {({ const Value t219692[] = {element(l_89851, ({ double t219693 = (num(lengthOf(l_89851, SITE(137192))) - 1.0); Jmin(t219693, num(add(i_89861, Value(1.0)))); })), element(l_89851, Jmax(0.0, (num(i_89861) - 1.0)))}; call(G.sub_3976, undefined, t219692, uint32_t(2)); })}; call(G.unit_3979, undefined, t219691, uint32_t(1)); });
(void)(u_89858->v = ({ const Value t219694[] = {(truthy(u_89858->v) ? ({ const Value t219695[] = {u_89858->v, ({ const Value t219696 = d_89862; ({ const Value t219697[] = {Value(function(w15285, "", 1, {Value(reinterpret_cast<uint64_t>(u_89858), 0), d_89862}, 2))}; invoke(t219696, NM(16), SITE(137193), t219697, uint32_t(1)); }); })}; call(G.sub_3976, undefined, t219695, uint32_t(2)); }) : ((std::fabs(num(element(d_89862, 1.0))) < 0.8) ? ({ const Value t219698[] = {d_89862, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3978, undefined, t219698, uint32_t(2)); }) : ({ const Value t219699[] = {d_89862, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3978, undefined, t219699, uint32_t(2)); })))}; call(G.unit_3979, undefined, t219694, uint32_t(1)); }));
Value w_89863 = ({ const Value t219700[] = {d_89862, u_89858->v}; call(G.cross4_3978, undefined, t219700, uint32_t(2)); }); Value q2_89864 = (truthy(({ const Value t219701 = global(NM(154), SITE(137194)); ({ const Value t219702[] = {r_89852}; invoke(t219701, NM(1467), SITE(137195), t219702, uint32_t(1)); }); })) ? element(r_89852, i_89861) : r_89852);
return made(SHAPE(2110), {p_89860, d_89862, q2_89864, ({ const Value t219703 = global(NM(154), SITE(137196)); ({ const Value t219704[] = {made(SHAPE(11), {n3_89854}), Value(function(w15286, "", 2, {n3_89854, Value(reinterpret_cast<uint64_t>(u_89858), 0), w_89863}, 2))}; invoke(t219703, NM(100), SITE(137197), t219704, uint32_t(2)); }); })});
}
// function 131122
Value w15294(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_89894 = c.fn->held_()[0]; const Value top2_89890 = c.fn->held_()[1]; const Value H6_89893 = c.fn->held_()[2];  Value z_89896 = c[0]; Value i_89897 = c[1]; 
return ({ const Value t219726[] = {element(W8_89894, i_89897), Value((num(({ const Value t219727[] = {z_89896}; call(top2_89890, undefined, t219727, uint32_t(1)); })) - 7.0)), ({ Value t219729 = ({ const Value t219728[] = {z_89896}; call(top2_89890, undefined, t219728, uint32_t(1)); }); add(t219729, element(H6_89893, i_89897)); }), z_89896, Value(0.32)}; call(G.rounded_3983, undefined, t219726, uint32_t(5)); });
}
// P14 131153
Value f15302(double r_89945, double w_89946, double dz_89947, Value D9_89942, Value X_89943, double y_89935, double z_89934) { Globals& G = *now_; 
Value v_89948 = ({ const Value t219802[] = {({ const Value t219803 = D9_89942; ({ const Value t219804[] = {Value(function(w15303, "", 1, {Value(r_89945)}, 2))}; invoke(t219803, NM(16), SITE(137232), t219804, uint32_t(1)); }); }), X_89943, Value(w_89946)}; call(G.add9_3975, undefined, t219802, uint32_t(3)); });
return listed({element(v_89948, 0.0), add(Value(y_89935), element(v_89948, 1.0)), Value((z_89934 + dz_89947))});
}
// function 131952
Value w15393(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_90205 = c.fn->held_()[0]; const Value m3_90241 = c.fn->held_()[1]; const Value id_90242 = c.fn->held_()[2];   
return ({ const Value t220665 = K_90205; ({ const Value t220666[] = {get(m3_90241, NM(83), SITE(138105)), get(m3_90241, NM(108), SITE(138106)), ({ Obj* t220667 = object(2); copyInto(t220667, ({ const Value t220668[] = {m3_90241, K_90205}; call(G.herdsman_1221, undefined, t220668, uint32_t(2)); })); t220667->put(NM(114), ({ const Value t220674 = ({ Value t220670; t220670 = ({ const Value t220673 = ({ const Value t220671 = get(self, NM(554), SITE(138107)); ({ const Value t220672[] = {id_90242}; invoke(t220671, NM(176), SITE(138108), t220672, uint32_t(1)); }); }); if (t220673.none()) goto L220669; get(t220673, NM(504), SITE(138109)); }); L220669: t220670; }); truthy(t220674) ? t220674 : Value(1.0); })); Value{t220667}; })}; invoke(t220665, NM(125), SITE(138110), t220666, uint32_t(3)); }); });
}
// past 132693
Value w15467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90762 = c[0]; Value g_90763 = c[1]; Value st4_90764 = c[2]; Value s2_90765 = c[3]; 
Value off3_90766 = ({ const Value t221787 = get(st4_90764, NM(854), SITE(138995)); truthy(t221787) ? t221787 : Value(0.0); }); Value len2_90767 = ({ const Value t221788 = get(st4_90764, NM(58), SITE(138996)); truthy(t221788) ? t221788 : Value(4.5); });
if ((less(({ const Value t221789[] = {({ const Value t221790 = get(st4_90764, NM(167), SITE(138997)); truthy(t221790) ? t221790 : Value(0.0); })}; call(G.abs11_4038, undefined, t221789, uint32_t(1)); }), Value(0.3), 3) || less(off3_90766, Value(5.0), 0))) {
return g_90763;
}
double X_90768 = (num(s2_90765) - num(get(get(self, NM(53), SITE(138998)), NM(77), SITE(138999)))); double L3_90769 = ((num(len2_90767) / 2.0) + 0.45); double W8_90770 = 1.25; double e_90771 = (num(get(q2_90762, NM(7), SITE(139000))) - X_90768); double u_90772 = (num(get(q2_90762, NM(112), SITE(139001))) - num(off3_90766)); double side7_90773 = ((u_90772 < 0.0) ? (-1.0) : 1.0); const Value t221791 = listOf(g_90763); Value gx_90774 = element(t221791, 0.0); Value go4_90775 = element(t221791, 1.0);
if (((less(({ const Value t221792[] = {get(q2_90762, NM(7), SITE(139002)), gx_90774}; call(G.min11_4040, undefined, t221792, uint32_t(2)); }), Value((X_90768 + L3_90769)), 1) || less(({ const Value t221793[] = {get(q2_90762, NM(7), SITE(139003)), gx_90774}; call(G.max11_4041, undefined, t221793, uint32_t(2)); }), Value((X_90768 - L3_90769)), 0)) || (((num(go4_90775) - num(off3_90766)) * side7_90773) > W8_90770))) {
return g_90763;
}
if (less(({ const Value t221794[] = {Value(e_90771)}; call(G.abs11_4038, undefined, t221794, uint32_t(1)); }), Value(L3_90769), 0)) {
return ((less(({ const Value t221800[] = {Value((num(go4_90775) - num(off3_90766)))}; call(G.abs11_4038, undefined, t221800, uint32_t(1)); }), Value(W8_90770), 0) && less(({ const Value t221801[] = {Value((num(gx_90774) - X_90768))}; call(G.abs11_4038, undefined, t221801, uint32_t(1)); }), Value(L3_90769), 0)) ? listed({gx_90774, add(off3_90766, Value((side7_90773 * W8_90770)))}) : ((less(({ const Value t221795[] = {Value(u_90772)}; call(G.abs11_4038, undefined, t221795, uint32_t(1)); }), Value(W8_90770), 0) && ({ double t221799 = ({ double t221797 = ((num(len2_90767) / 2.0) + 0.1); (t221797 - num(({ const Value t221796[] = {Value(e_90771)}; call(G.abs11_4038, undefined, t221796, uint32_t(1)); }))); }); (t221799 > (W8_90770 - num(({ const Value t221798[] = {Value(u_90772)}; call(G.abs11_4038, undefined, t221798, uint32_t(1)); })))); })) ? listed({get(q2_90762, NM(7), SITE(139004)), add(off3_90766, Value((side7_90773 * W8_90770)))}) : listed({Value((X_90768 + ((((e_90771 + ((num(gx_90774) - X_90768) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_90769 + 0.05)))), get(q2_90762, NM(112), SITE(139005))})));
}
return listed({get(q2_90762, NM(7), SITE(139006)), ((less(({ const Value t221802[] = {Value((num(go4_90775) - num(off3_90766)))}; call(G.abs11_4038, undefined, t221802, uint32_t(1)); }), Value(W8_90770), 0) && less(({ const Value t221803[] = {Value((num(gx_90774) - X_90768))}; call(G.abs11_4038, undefined, t221803, uint32_t(1)); }), Value(L3_90769), 0)) ? add(off3_90766, Value((side7_90773 * W8_90770))) : go4_90775)});
}
// on13 132714
Value w15470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_90783 = c.fn->held_()[0]; const Value st4_90782 = c.fn->held_()[1]; const Value len2_90788 = c.fn->held_()[2]; const Value v_90786 = c.fn->held_()[3];  Value x_90790 = c[0]; Value o_90791 = c[1]; 
double e_90792 = (num(x_90790) - num(s2_90783)); double g_90793 = (less(get(st4_90782, NM(167), SITE(139024)), Value(0.0), 0) ? (-e_90792) : e_90792);
(void)({ const double t221837 = ({ double t221836 = ({ Value t221829 = ({ const Value t221821 = get(st4_90782, NM(854), SITE(139025)); truthy(t221821) ? t221821 : Value(0.0); }); (num(t221829) * ((({ Value t221827 = ({ const Value t221826[] = {Value(e_90792)}; call(G.abs11_4038, undefined, t221826, uint32_t(1)); }); less(t221827, Value((num(len2_90788) / 2.0)), 0); }) || less(({ const Value t221828 = get(st4_90782, NM(854), SITE(139030)); truthy(t221828) ? t221828 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t221825 = ({ const Value t221822[] = {Value((num(x_90790) - num(get(get(self, NM(53), SITE(139026)), NM(77), SITE(139027))))), Value(14.1)}; call(G.lat_1007, undefined, t221822, uint32_t(2)); }); (num(t221825) / num(({ const Value t221823[] = {Value(1.0), ({ const Value t221824[] = {Value((num(s2_90783) - num(get(get(self, NM(53), SITE(139028)), NM(77), SITE(139029))))), Value(14.1)}; call(G.lat_1007, undefined, t221824, uint32_t(2)); })}; call(G.max11_4041, undefined, t221823, uint32_t(2)); }))); }))); }); (t221836 + ((({ Value t221834 = ({ const Value t221833[] = {Value(e_90792)}; call(G.abs11_4038, undefined, t221833, uint32_t(1)); }); less(t221834, Value((num(len2_90788) / 2.0)), 0); }) || less(({ const Value t221835 = get(st4_90782, NM(854), SITE(139035)); truthy(t221835) ? t221835 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t221832 = ({ const Value t221830[] = {Value((num(x_90790) - num(get(get(self, NM(53), SITE(139031)), NM(77), SITE(139032))))), Value(14.1)}; call(G.lat_1007, undefined, t221830, uint32_t(2)); }); (num(t221832) - num(({ const Value t221831[] = {Value((num(s2_90783) - num(get(get(self, NM(53), SITE(139033)), NM(77), SITE(139034))))), Value(14.1)}; call(G.lat_1007, undefined, t221831, uint32_t(2)); }))); }))); }); set(self, NM(519), Value(t221837), SITE(139036)); t221837; });
return Value((((g_90793 > (((-num(len2_90788)) / 2.0) - 0.4)) && (g_90793 < ({ double t221838 = ((num(len2_90788) / 2.0) + 1.2); (t221838 + (num(v_90786) * 2.5)); }))) && less(({ const Value t221839[] = {Value((num(o_90791) - num(get(self, NM(519), SITE(139037)))))}; call(G.abs11_4038, undefined, t221839, uint32_t(1)); }), Value(1.4), 0)));
}
// function 133931
Value w15550(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4108;
}
// lights 134606
Value w15627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91717 = c[0]; Value K_91718 = c[1]; Value L3_91719 = c[2]; Value s2_91720 = c[3]; Value time_91721 = c[4]; 
Value dark5_91722 = get(L3_91719, NM(203), SITE(141546)); Value T4_91723 = get(self, NM(1433), SITE(141547));
for (Walk t224599(near13_91717); t224599.next();) { Value q2_91724 = t224599.now();
{
Value O2_91725 = listed({get(q2_91724, NM(7), SITE(141548)), get(q2_91724, NM(8), SITE(141549)), get(q2_91724, NM(108), SITE(141550))});
Value Q0_91727 = null;
for (Walk t224600(get(q2_91724, NM(258), SITE(141551))); t224600.next();) { Value l_91729 = t224600.now();
{
Value on13_91730 = (truthy(get(l_91729, NM(1682), SITE(141552))) ? Value(1.0) : ({ const Value t224601[] = {dark5_91722, Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t224601, uint32_t(3)); }));
if (less(on13_91730, Value(0.02), 0)) {
continue;
}
(void)({ const Value t224602 = self; ({ const Value t224603[] = {f15628(get(l_91729, NM(221), SITE(141553)), O2_91725), get(l_91729, NM(126), SITE(141554)), get(l_91729, NM(128), SITE(141555)), Value((num(get(l_91729, NM(95), SITE(141556))) * num(on13_91730)))}; invoke(t224602, NM(259), SITE(141557), t224603, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141558)))) {
(void)({ const Value t224604 = self; ({ const Value t224605[] = {f15628(get(l_91729, NM(221), SITE(141559)), O2_91725), Value(Jmin(0.34, (num(get(l_91729, NM(126), SITE(141560))) * 0.3))), get(l_91729, NM(128), SITE(141561)), Value(((num(get(l_91729, NM(95), SITE(141562))) * num(on13_91730)) * 0.75)), get(self, NM(824), SITE(141563))}; invoke(t224604, NM(1458), SITE(141564), t224605, uint32_t(5)); }); });
}
if (truthy(get(l_91729, NM(1677), SITE(141565)))) {
{
Value S37_91731 = ({ Value t224606 = Q0_91727; if (!truthy(t224606)) { t224606 = ({ const Value t224607 = T4_91723; ({ const Value t224608[] = {get(q2_91724, NM(77), SITE(141566)), Value(object())}; invoke(t224607, NM(53), SITE(141567), t224608, uint32_t(2)); }); }); Q0_91727 = t224606; } t224606; }); Value sl_91732 = ({ const Value t224610 = l_91729; Value t224609 = get(t224610, NM(639), SITE(141568)); if (!truthy(t224609)) { t224609 = ({ const Value t224611 = Value(function(w15629, "", 0, {l_91729, S37_91731, T4_91723, q2_91724}, 2)); call(t224611, undefined, nullptr, uint32_t(0)); }); set(t224610, NM(639), t224609, SITE(141569)); } t224609; }); Value y_91733 = f15628(get(l_91729, NM(1677), SITE(141570)), O2_91725);
(void)({ const Value t224612 = y_91733; const Value t224613 = Value(1.0); const Value t224614 = element(t224612, t224613); const Value t224615 = add(t224614, Value(0.05)); put(t224612, t224613, t224615); t224615; });
(void)({ const Value t224616 = self; ({ const Value t224617[] = {y_91733, Value((truthy(get(l_91729, NM(3123), SITE(141571))) ? 4.6 : 9.0)), get(l_91729, NM(128), SITE(141572)), Value((num(({ const Value t224618 = get(l_91729, NM(3123), SITE(141573)); !t224618.none() ? t224618 : Value(0.34); })) * num(on13_91730))), sl_91732}; invoke(t224616, NM(826), SITE(141574), t224617, uint32_t(5)); }); });
if (truthy(get(l_91729, NM(266), SITE(141575)))) {
(void)({ const Value t224619 = self; ({ const Value t224620[] = {f15628(get(l_91729, NM(221), SITE(141576)), O2_91725), y_91733, get(l_91729, NM(128), SITE(141577)), on13_91730}; invoke(t224619, NM(1026), SITE(141578), t224620, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t224621(get(q2_91724, NM(881), SITE(141579))); t224621.next();) { Value p_91737 = t224621.now();
if ((less(get(K_91718, NM(1314), SITE(141580)), Value(0.1), 1) && less(dark5_91722, Value(0.2), 1))) {
{
Value e_91738 = f15628(get(p_91737, NM(221), SITE(141581)), O2_91725); double d_91739 = ({ double t224624 = ({ Value t224622 = element(e_91738, 0.0); (num(t224622) - num(element(get(self, NM(805), SITE(141582)), 0.0))); }); Jhypot(t224624, ({ Value t224623 = element(e_91738, 2.0); (num(t224623) - num(element(get(self, NM(805), SITE(141583)), 2.0))); })); });
if (((d_91739 > 8.0) && (d_91739 < 260.0))) {
{
double a2_91740 = ({ double t224627 = ({ double t224625 = (0.9 * num(dark5_91722)); (t224625 * num(get(K_91718, NM(1314), SITE(141584)))); }); (t224627 * (1.0 - num(({ const Value t224626[] = {Value(d_91739), Value(120.0), Value(260.0)}; call(G.ease_225, undefined, t224626, uint32_t(3)); })))); });
(void)({ const Value t224628 = self; ({ const Value t224629[] = {e_91738, Value((0.16 + (d_91739 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_91740)}; invoke(t224628, NM(826), SITE(141585), t224629, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141586)))) {
(void)({ const Value t224630 = self; ({ const Value t224631[] = {e_91738, Value((0.05 + (d_91739 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_91740 * 0.6)), get(self, NM(824), SITE(141587))}; invoke(t224630, NM(1458), SITE(141588), t224631, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t224632(({ const Value t224633 = get(q2_91724, NM(3188), SITE(141589)); truthy(t224633) ? t224633 : Value(array()); })); t224632.next();) { Value m3_91741 = t224632.now();
{
Value n3_91742 = ({ const Value t224639 = ({ Value t224635; t224635 = ({ const Value t224636 = get(self, NM(4), SITE(141590)); const Value t224637 = get(t224636, NM(1655), SITE(141591)); if (t224637.none()) goto L224634; ({ const Value t224638[] = {get(m3_91741, NM(77), SITE(141592))}; call(t224637, t224636, t224638, uint32_t(1)); }); }); L224634: t224635; }); !t224639.none() ? t224639 : Value(0.0); });
(void)({ const Value t224640 = self; ({ const Value t224641[] = {f15628(element(get(m3_91741, NM(221), SITE(141593)), n3_91742), O2_91725), Value(0.55), ({ Value t224642 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t224642, (equal(n3_91742, Value(2.0)) ? 0.0 : (equal(n3_91742, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t224640, NM(259), SITE(141594), t224641, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_91720; undefined; });
(void)({ time_91721; undefined; });
return undefined;
}
// speaker3 135879
Value w15753(const Call& c) { (void)c;     Value D9_92354 = c[0]; Value b_92355 = c[1]; Value h4_92356 = c[2]; Value r_92357 = c[3]; Value t226513 = c[4]; if (t226513.undef()) t226513 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92358 = t226513; 
(void)({ const Value t226514 = D9_92354; ({ const Value t226515[] = {({ const Value t226516 = D9_92354; ({ const Value t226517[] = {b_92355, h4_92356, r_92357}; invoke(t226516, NM(15), SITE(142663), t226517, uint32_t(3)); }); }), col_92358}; invoke(t226514, NM(181), SITE(142664), t226515, uint32_t(2)); }); });
(void)({ const Value t226518 = D9_92354; ({ const Value t226519[] = {({ const Value t226520 = D9_92354; ({ const Value t226521[] = {b_92355, h4_92356, r_92357}; invoke(t226520, NM(15), SITE(142665), t226521, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226518, NM(47), SITE(142666), t226519, uint32_t(4)); }); });
(void)({ const Value t226522 = D9_92354; ({ const Value t226523[] = {({ const Value t226524 = D9_92354; ({ const Value t226525[] = {b_92355, h4_92356, Value((num(r_92357) * 0.72))}; invoke(t226524, NM(15), SITE(142667), t226525, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226522, NM(47), SITE(142668), t226523, uint32_t(4)); }); });
return undefined;
}
// constructor 136695
Value w15812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_92535 = c[0]; Value o_92536 = c[1]; Value f3_92537 = c[2]; 
(void)({ const Value t227441[] = {c2_92535, o_92536}; superCall(self, c.fn, t227441, uint32_t(2), fresh); });
(void)({ const Value t227442 = f3_92537; set(self, NM(284), t227442, SITE(143134)); t227442; });
return self;
}
// function 136865
Value w15831(const Call& c) { (void)c;   Box* q2_92626 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_92625 = c.fn->held_()[1]; const Value C5_92628 = c.fn->held_()[2]; const double mid5_92630 = num(c.fn->held_()[3]);  Value c2_92670 = c[0]; 
return Value(((equal(get(c2_92670, NM(135), SITE(143691)), TX(6352)) && ({ Value t227968 = ({ Value t227967 = get(q2_92626->v, NM(607), SITE(143692)); add(t227967, Value(({ double t227966 = ({ Value t227965 = get(c2_92670, NM(126), SITE(143693)); (num(t227965) - num(get(c2_92670, NM(8), SITE(143694)))); }); (t227966 * num(get(q2_92626->v, NM(135), SITE(143695)))); }))); }); less(t227968, Value((num(get(box10_92625, NM(182), SITE(143696))) - 124.0)), 1); })) && (equal(get(C5_92628, NM(84), SITE(143705)), TX(9)) ? ({ double t227971 = (mid5_92630 + ({ double t227970 = ({ Value t227969 = get(c2_92670, NM(7), SITE(143697)); (num(t227969) - num(get(c2_92670, NM(126), SITE(143698)))); }); (t227970 * num(get(q2_92626->v, NM(135), SITE(143699)))); })); (t227971 < (num(get(box10_92625, NM(4), SITE(143700))) * 0.44)); }) : ({ double t227974 = (mid5_92630 + ({ Value t227973 = ({ Value t227972 = get(c2_92670, NM(7), SITE(143701)); add(t227972, get(c2_92670, NM(126), SITE(143702))); }); (num(t227973) * num(get(q2_92626->v, NM(135), SITE(143703)))); })); (t227974 > (num(get(box10_92625, NM(4), SITE(143704))) * 0.56)); }))));
}
// Y 137138
double f15858(Value d_92795, Value cy_92759, Value fy2_92785, double w_92791, Value k_92757) { 
return (num(cy_92759) - (num(add(fy2_92785, Value((std::sin(w_92791) * num(d_92795))))) * num(k_92757)));
}
// function 137596
Value w15893(const Call& c) { (void)c;   const Value at14_92941 = c.fn->held_()[0];  Value b_92946 = c[0]; 
return Value((less(element(b_92946, 0.0), at14_92941, 2) && less(element(b_92946, 2.0), at14_92941, 3)));
}
// rings 140181
Value w16063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94010 = c[0]; Value v_94011 = c[1]; 
Value S37_94012 = get(self, NM(601), SITE(146779)); Value k_94013 = get(v_94011, NM(135), SITE(146780)); Value y_94014 = get(v_94011, NM(8), SITE(146781)); Value now4_94015 = ({ const Value t231838 = G.SM_3470; ({ const Value t231839[] = {Value(function(w16064, "", 2, {self}, 2))}; invoke(t231838, NM(16), SITE(146782), t231839, uint32_t(1)); }); });
{ double j_94021 = 0.0;
for (; ({ double t231841 = j_94021; (t231841 < G.NS2_3471); }); (j_94021 = (j_94021 + 1.0))) {
{
double i_94022 = (({ Value t231843 = ({ Value t231842 = get(self, NM(2552), SITE(146783)); add(t231842, Value(j_94021)); }); Jmod(num(t231843), G.NS2_3471); }) * 9.0);
if (!less(element(S37_94012, (i_94022 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_94023 = element(S37_94012, (i_94022 + 6.0)); Value m3_94024 = element(G.SM_3470, ty_94023); double f3_94025 = ({ Value t231844 = element(S37_94012, (i_94022 + 5.0)); (num(t231844) / num(element(S37_94012, (i_94022 + 4.0)))); }); double r_94026 = Jmax(0.9, (num(({ Value t231847 = element(m3_94024, 2.0); add(t231847, Value(({ double t231846 = (({ Value t231845 = element(m3_94024, 3.0); (num(t231845) - num(element(m3_94024, 2.0))); }) * std::sqrt(f3_94025)); (t231846 * num(element(S37_94012, (i_94022 + 7.0)))); }))); })) * num(k_94013))); Value X_94027 = ({ const Value t231848 = v_94011; ({ const Value t231849[] = {element(S37_94012, i_94022)}; invoke(t231848, NM(83), SITE(146784), t231849, uint32_t(1)); }); }); double Y_94028 = ({ double t231850 = (num(y_94014) - (r_94026 * 0.55)); Jmin(t231850, (num(y_94014) - (num(element(S37_94012, (i_94022 + 1.0))) * num(k_94013)))); });
if (((less(X_94027, Value(((-r_94026) * 1.4)), 0) || less(X_94027, add(get(v_94011, NM(4), SITE(146785)), Value((r_94026 * 1.4))), 1)) || (Y_94028 < ((-r_94026) * 1.4)))) {
continue;
}
double al_94029 = ({ double t231851 = ((Jpow((1.0 - f3_94025), 1.35) * Jmin(1.0, ((f3_94025 * 9.0) + 0.25))) * num(element(m3_94024, 6.0))); (t231851 * (truthy(element(m3_94024, 1.0)) ? 0.95 : 0.72)); }); Value pic2_94030 = ((r_94026 > 1.6) ? ({ const Value t231852[] = {ty_94023, Value(double(i32(num(({ double t231853 = j_94021; add(Value(t231853), get(self, NM(2552), SITE(146786))); }))) & i32(3.0))), element(now4_94015, ty_94023)}; call(G.billow2_4270, undefined, t231852, uint32_t(3)); }) : null);
if ((al_94029 < 0.01)) {
continue;
}
(void)({ const double t231854 = al_94029; set(x_94010, NM(45), Value(t231854), SITE(146787)); t231854; });
if (!truthy(pic2_94030)) {
{
(void)({ const Value t231855 = element(now4_94015, ty_94023); set(x_94010, NM(25), t231855, SITE(146788)); t231855; });
(void)({ const double t231856 = (al_94029 * 0.7); set(x_94010, NM(45), Value(t231856), SITE(146789)); t231856; });
(void)({ const Value t231857 = x_94010; invoke(t231857, NM(159), SITE(146790), nullptr, uint32_t(0)); });
(void)({ const Value t231858 = x_94010; ({ const Value t231859[] = {X_94027, Value(Y_94028), Value(r_94026), Value(0.0), Value(G.TAU62_4201)}; invoke(t231858, NM(175), SITE(146791), t231859, uint32_t(5)); }); });
(void)({ const Value t231860 = x_94010; invoke(t231860, NM(161), SITE(146792), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_94031 = add(element(S37_94012, (i_94022 + 8.0)), Value((f3_94025 * 1.3))); double R3_94032 = (r_94026 * 1.45);
(void)({ const Value t231861 = x_94010; ({ const Value t231862[] = {X_94027, Value(Y_94028)}; invoke(t231861, NM(180), SITE(146793), t231862, uint32_t(2)); }); });
(void)({ const Value t231863 = x_94010; ({ const Value t231864[] = {a2_94031}; invoke(t231863, NM(556), SITE(146794), t231864, uint32_t(1)); }); });
(void)({ const Value t231865 = x_94010; ({ const Value t231866[] = {pic2_94030, Value((-R3_94032)), Value((-R3_94032)), Value((2.0 * R3_94032)), Value((2.0 * R3_94032))}; invoke(t231865, NM(46), SITE(146795), t231866, uint32_t(5)); }); });
(void)({ const Value t231867 = x_94010; ({ const Value t231868[] = {Value((-num(a2_94031)))}; invoke(t231867, NM(556), SITE(146796), t231868, uint32_t(1)); }); });
(void)({ const Value t231869 = x_94010; ({ const Value t231870[] = {Value((-num(X_94027))), Value((-Y_94028))}; invoke(t231869, NM(180), SITE(146797), t231870, uint32_t(2)); }); });
}
} }
(void)({ const double t231871 = 1.0; set(x_94010, NM(45), Value(t231871), SITE(146798)); t231871; });
return undefined;
}
// stop 140580
Value w16091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94249 = get(self, NM(509), SITE(147388));
return Value((num(({ Value t232486 = get(f3_94249, NM(532), SITE(147389)); add(t232486, ({ const Value t232485 = ({ Value t232483; t232483 = ({ const Value t232484 = get(self, NM(1080), SITE(147390)); if (t232484.none()) goto L232482; get(t232484, NM(236), SITE(147391)); }); L232482: t232483; }); truthy(t232485) ? t232485 : Value(0.0); })); })) - 0.1));
}
// X 141228
Value w16158(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94638 = c[0]; 
return Value(({ double t233366 = (num(m3_94638) - num(get(self, NM(805), SITE(148246)))); (t233366 * num(get(get(self, NM(322), SITE(148247)), NM(135), SITE(148248)))); }));
}
// function 141916
Value w16204(const Call& c) { (void)c;     Value c2_94919 = c[0]; 
return Value(equal(get(get(c2_94919, NM(1169), SITE(149273)), NM(3537), SITE(149274)), Value(2.0)));
}
// save 141968
Value w16231(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234463[] = {G.G15_4329, G.D7_4338}; call(G.write_4332, undefined, t234463, uint32_t(2)); });
}
// function 141999
Value w16237(const Call& c) { (void)c;   const Value id_94960 = c.fn->held_()[0];  Value p_94962 = c[0]; 
return Value(!equal(get(p_94962, NM(49), SITE(149366)), id_94960));
}
// alarm 143033
Value w16333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95218 = get(self, NM(939), SITE(150357));
if (truthy(({ const Value t235514 = get(n3_95218, NM(2048), SITE(150358)); !truthy(t235514) ? t235514 : Value(({ double t235513 = ({ Value t235512 = get(self, NM(122), SITE(150359)); (num(t235512) - num(get(n3_95218, NM(858), SITE(150360)))); }); (t235513 < (G.CALM4_4379 + 1.0)); })); }))) {
{
(void)({ const bool t235515 = false; set(n3_95218, NM(2048), Value(t235515), SITE(150361)); t235515; });
(void)({ const Value t235516 = get(self, NM(122), SITE(150362)); set(n3_95218, NM(3611), t235516, SITE(150363)); t235516; });
(void)({ const Value t235517 = Value(array()); set(self, NM(445), t235517, SITE(150364)); t235517; });
}
}
if (truthy(get(n3_95218, NM(2048), SITE(150365)))) {
{
(void)({ const Value t235518 = self; ({ const Value t235519[] = {Value(3.0), listed({TX(986), TX(13975)}), made(SHAPE(2266), {Value(0.5), Value(true)})}; invoke(t235518, NM(2767), SITE(150366), t235519, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_95218, NM(3611), SITE(150367)))) {
(void)({ const double t235521 = ({ Value t235520 = get(n3_95218, NM(3611), SITE(150368)); Jmax(num(t235520), num(add(get(self, NM(122), SITE(150369)), Value(2.4)))); }); set(n3_95218, NM(3611), Value(t235521), SITE(150370)); t235521; });
}
(void)({ const Value t235522 = self; ({ const Value t235523[] = {Value(3.0), Value(0.4)}; invoke(t235522, NM(2103), SITE(150371), t235523, uint32_t(2)); }); });
(void)({ const double t235524 = Jmax(num(get(self, NM(2138), SITE(150372))), 0.9); set(self, NM(2138), Value(t235524), SITE(150373)); t235524; });
(void)({ const double t235526 = Jmax(num(({ const Value t235525 = get(self, NM(1444), SITE(150374)); truthy(t235525) ? t235525 : Value(0.0); })), 9.0); set(self, NM(1444), Value(t235526), SITE(150375)); t235526; });
(void)({ const Value t235527 = self; ({ const Value t235528[] = {Value(3.0), listed({TX(986), TX(13975), TX(986)}), made(SHAPE(2266), {Value(0.8), Value(true)})}; invoke(t235527, NM(2767), SITE(150376), t235528, uint32_t(3)); }); });
(void)({ const Value t235529 = self; invoke(t235529, NM(3601), SITE(150377), nullptr, uint32_t(0)); });
return undefined;
}
// function 143791
Value w16486(const Call& c) { Globals& G = *now_; (void)c;     Value e_95567 = c[0]; 
return Value((({ double t237174 = ({ Value t237171 = ({ const Value t237168 = e_95567; ({ const Value t237169[] = {TX(199)}; invoke(t237168, NM(53), SITE(151745), t237169, uint32_t(1)); }); }); (num(t237171) * (truthy(({ const Value t237170[] = {e_95567, TX(2055), TX(54)}; call(G.at12_4391, undefined, t237170, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t237174 * num(({ const Value t237172 = e_95567; ({ const Value t237173[] = {Value((-3.0)), Value(3.0)}; invoke(t237172, NM(377), SITE(151746), t237173, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143864
Value w16553(const Call& c) { Globals& G = *now_; (void)c;     Value e_95634 = c[0]; 
return Value((({ Value t237624 = ({ Value t237622 = ({ const Value t237610[] = {e_95634, TX(14034)}; call(G.at12_4391, undefined, t237610, uint32_t(2)); }); add(t237622, ({ const Value t237621 = ({ const Value t237618 = ({ const Value t237615 = ({ const Value t237611 = e_95634; ({ const Value t237612[] = {TX(14046), Value(600.0)}; invoke(t237611, NM(2193), SITE(151950), t237612, uint32_t(2)); }); }); truthy(t237615) ? t237615 : ({ const Value t237613 = e_95634; ({ const Value t237614[] = {TX(14047), Value(600.0)}; invoke(t237613, NM(2193), SITE(151951), t237614, uint32_t(2)); }); }); }); truthy(t237618) ? t237618 : ({ const Value t237616 = e_95634; ({ const Value t237617[] = {TX(8151), Value(600.0)}; invoke(t237616, NM(2193), SITE(151952), t237617, uint32_t(2)); }); }); }); truthy(t237621) ? t237621 : ({ const Value t237619 = e_95634; ({ const Value t237620[] = {TX(8147), Value(500.0)}; invoke(t237619, NM(2193), SITE(151953), t237620, uint32_t(2)); }); }); })); }); (num(t237624) * num(({ const Value t237623[] = {e_95634, Value(1.0), Value(2.6)}; call(G.airy_4396, undefined, t237623, uint32_t(3)); }))); }) * 0.9));
}
// function 143876
Value w16564(const Call& c) { (void)c;     Value e_95645 = c[0]; 
return Value((({ double t237738 = ({ double t237735 = ({ Value t237734 = ({ const Value t237730 = e_95645; ({ const Value t237731[] = {TX(1799)}; invoke(t237730, NM(53), SITE(151996), t237731, uint32_t(1)); }); }); (num(t237734) * num(({ Value t237733 = get(e_95645, NM(3663), SITE(151997)); add(t237733, Value(({ double t237732 = (0.6 * num(get(e_95645, NM(263), SITE(151998)))); (t237732 * num(get(e_95645, NM(3665), SITE(151999)))); }))); }))); }); (t237735 * (equal(get(e_95645, NM(1901), SITE(152000)), Value(0.0)) ? 0.0 : 1.0)); }); (t237738 * num(({ const Value t237736 = e_95645; ({ const Value t237737[] = {Value(155.0), Value(245.0)}; invoke(t237736, NM(395), SITE(152001), t237737, uint32_t(2)); }); }))); }) * 0.3));
}
// function 143881
Value w16569(const Call& c) { Globals& G = *now_; (void)c;     Value e_95650 = c[0]; 
return Value((({ double t237787 = ({ double t237786 = ({ double t237783 = ({ Value t237781 = ({ Value t237779 = ({ const Value t237775 = e_95650; ({ const Value t237776[] = {Value(900.0)}; invoke(t237775, NM(197), SITE(152016), t237776, uint32_t(1)); }); }); add(t237779, Value((0.5 * num(({ const Value t237777 = e_95650; ({ const Value t237778[] = {TX(52)}; invoke(t237777, NM(53), SITE(152017), t237778, uint32_t(1)); }); }))))); }); (num(t237781) * num(({ const Value t237780[] = {e_95650, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4392, undefined, t237780, uint32_t(4)); }))); }); (t237783 * num(({ const Value t237782[] = {get(e_95650, NM(104), SITE(152018)), Value(14.0), Value(19.0)}; call(G.up3_4389, undefined, t237782, uint32_t(3)); }))); }); (t237786 * num(((equal(get(e_95650, NM(78), SITE(152020)), TX(33)) || equal(get(e_95650, NM(78), SITE(152021)), TX(34))) ? Value(1.0) : ({ const Value t237784 = e_95650; ({ const Value t237785[] = {Value(125.0), Value(262.0)}; invoke(t237784, NM(395), SITE(152019), t237785, uint32_t(2)); }); })))); }); (t237787 * ((equal(get(e_95650, NM(1901), SITE(152022)), Value(6.0)) || equal(get(e_95650, NM(1901), SITE(152023)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 143954
Value w16631(const Call& c) { (void)c;     Value e_95715 = c[0]; 
return Value(1.0);
}
// function 144039
Value w16667(const Call& c) { (void)c;     Value e_95756 = c[0]; 
return Value((({ double t238292 = ({ double t238289 = ({ bool t238286 = less(get(e_95756, NM(182), SITE(152260)), Value(1500.0), 1); (double(t238286) * num(({ const Value t238284 = e_95756; ({ const Value t238285[] = {TX(14007)}; invoke(t238284, NM(53), SITE(152261), t238285, uint32_t(1)); }); }))); }); (t238289 * num(({ const Value t238287 = e_95756; ({ const Value t238288[] = {Value(4.0), Value(12.0)}; invoke(t238287, NM(377), SITE(152262), t238288, uint32_t(2)); }); }))); }); (t238292 * num(({ const Value t238290 = e_95756; ({ const Value t238291[] = {Value(118.0), Value(272.0)}; invoke(t238290, NM(395), SITE(152263), t238291, uint32_t(2)); }); }))); }) * 1.5));
}
// function 144063
Value w16690(const Call& c) { (void)c;     Value e_95779 = c[0]; 
return Value((({ Value t238479 = ({ Value t238476 = ({ const Value t238472 = e_95779; ({ const Value t238473[] = {TX(1829), TX(191), TX(1761), TX(14008)}; invoke(t238472, NM(53), SITE(152361), t238473, uint32_t(4)); }); }); add(t238476, Value((0.3 * num(({ const Value t238474 = e_95779; ({ const Value t238475[] = {TX(2047)}; invoke(t238474, NM(53), SITE(152362), t238475, uint32_t(1)); }); }))))); }); (num(t238479) * num(({ const Value t238477 = e_95779; ({ const Value t238478[] = {Value(12.0), Value(22.0)}; invoke(t238477, NM(377), SITE(152363), t238478, uint32_t(2)); }); }))); }) * 0.5));
}
// function 144140
Value w16761(const Call& c) { (void)c;     Value e_95850 = c[0]; 
return Value(({ double t238937 = ({ double t238935 = ({ Value t238932 = ({ Value t238929 = ({ Value t238927 = get(e_95850, NM(326), SITE(152620)); add(t238927, Value((0.5 * num(get(e_95850, NM(3664), SITE(152621)))))); }); add(t238929, Value((truthy(({ const Value t238928 = get(e_95850, NM(1328), SITE(152623)); truthy(t238928) ? t238928 : Value(less(get(e_95850, NM(103), SITE(152624)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95850, NM(263), SITE(152622)))) : 0.0))); }); (num(t238932) * num(({ const Value t238930 = e_95850; ({ const Value t238931[] = {TX(14018), TX(2047)}; invoke(t238930, NM(53), SITE(152625), t238931, uint32_t(2)); }); }))); }); (t238935 * num(({ const Value t238933 = e_95850; ({ const Value t238934[] = {Value(80.0), Value(265.0)}; invoke(t238933, NM(395), SITE(152626), t238934, uint32_t(2)); }); }))); }); (t238937 * (truthy(({ const Value t238936 = get(e_95850, NM(1328), SITE(152627)); truthy(t238936) ? t238936 : Value(less(get(e_95850, NM(103), SITE(152628)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 144145
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value e_95858 = c[0]; 
return Value(({ double t239010 = ({ double t239008 = ({ double t239007 = ({ Value t239004 = ({ const Value t239001 = e_95858; ({ const Value t239002[] = {Value(140.0), Value(215.0)}; invoke(t239001, NM(395), SITE(152660), t239002, uint32_t(2)); }); }); (num(t239004) * num(({ Value t239003 = get(e_95858, NM(3664), SITE(152661)); add(t239003, get(e_95858, NM(326), SITE(152662))); }))); }); (t239007 * num(({ const Value t239005 = e_95858; ({ const Value t239006[] = {TX(1799)}; invoke(t239005, NM(53), SITE(152663), t239006, uint32_t(1)); }); }))); }); (t239008 * double(less(get(e_95858, NM(182), SITE(152664)), Value(1400.0), 0))); }); (t239010 * num(({ const Value t239009[] = {get(e_95858, NM(104), SITE(152665)), Value(10.0), Value(15.0)}; call(G.up4_4411, undefined, t239009, uint32_t(3)); }))); }));
}
// cue 144883
Value w16880(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96217 = c[0]; Value dB_96218 = c[1]; Value radio3_96219 = c[2]; 
return ({ const Value t240414 = self; ({ const Value t240415[] = {k_96217, Value(0.0), dB_96218, made(SHAPE(2318), {radio3_96219, Value(1.0)})}; invoke(t240414, NM(3622), SITE(153948), t240415, uint32_t(4)); }); });
}
// function 145393
Value w16938(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96430 = c.fn->held_()[0];  Value x_96433 = c[0]; 
if (!truthy(x_96433)) {
(void)({ const Value t241263 = get(self, NM(2955), SITE(154742)); ({ const Value t241264[] = {id_96430}; invoke(t241263, NM(496), SITE(154743), t241264, uint32_t(1)); }); });
}
return x_96433;
}
// out10 145837
Value w16978(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_96650 = c[0]; 
return ({ ({ const Value t241948 = g2_96650; ({ const Value t241949[] = {get(self, NM(2152), SITE(155399))}; invoke(t241948, NM(3635), SITE(155400), t241949, uint32_t(1)); }); }); (g2_96650); });
}
// function 146400
Value w17064(const Call& c) { (void)c;     Value c2_96934 = c[0]; 
return get(c2_96934, NM(1041), SITE(156146));
}
// function 146405
Value w17068(const Call& c) { (void)c;     Value a2_96939 = c[0]; Value b_96940 = c[1]; 
return Value((num(b_96940) - num(a2_96939)));
}
// say 146429
Value w17076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_96952 = c[0]; Value what_96953 = restArgs(c, 1); 
if (truthy(({ const Value t242854 = ({ const Value t242849 = ({ const Value t242848 = ({ const bool t242847 = !truthy(get(self, NM(1879), SITE(156171))); !t242847 ? Value(t242847) : rank_96952; }); !truthy(t242848) ? t242848 : get(self, NM(1598), SITE(156172)); }); !truthy(t242849) ? t242849 : get(get(self, NM(179), SITE(156173)), NM(2286), SITE(156174)); }); !truthy(t242854) ? t242854 : Value(!truthy(({ Value t242851; t242851 = ({ const Value t242852 = self; const Value t242853 = get(t242852, NM(1448), SITE(156175)); if (t242853.none()) goto L242850; call(t242853, t242852, nullptr, uint32_t(0)); }); L242850: t242851; }))); }))) {
(void)({ const Value t242856 = listed({({ const Value t242855 = global(NM(1028), SITE(156176)); invoke(t242855, NM(939), SITE(156177), nullptr, uint32_t(0)); }), rank_96952, what_96953}); set(self, NM(1645), t242856, SITE(156178)); t242856; });
}
if (truthy(({ const bool t242861 = (!truthy(get(self, NM(1879), SITE(156179))) || !truthy(get(get(self, NM(179), SITE(156180)), NM(2286), SITE(156181)))); t242861 ? Value(t242861) : ({ Value t242858; t242858 = ({ const Value t242859 = self; const Value t242860 = get(t242859, NM(1448), SITE(156182)); if (t242860.none()) goto L242857; call(t242860, t242859, nullptr, uint32_t(0)); }); L242857: t242858; }); }))) {
return Value(false);
}
Value now4_96954 = ({ const Value t242862 = global(NM(1028), SITE(156183)); invoke(t242862, NM(939), SITE(156184), nullptr, uint32_t(0)); }); Value lone2_96955 = ({ const Value t242863 = what_96953; invoke(t242863, NM(637), SITE(156185), nullptr, uint32_t(0)); }); Value g_96956 = ({ const Value t242864 = lone2_96955; ({ const Value t242865[] = {Value(function(w17077, "", 1, {}, 2))}; invoke(t242864, NM(355), SITE(156186), t242865, uint32_t(1)); }); }); Value fig_96957 = ({ const Value t242866 = lone2_96955; ({ const Value t242867[] = {Value(function(w17078, "", 1, {}, 2))}; invoke(t242866, NM(355), SITE(156187), t242867, uint32_t(1)); }); });
if ((!truthy(g_96956) && !truthy(fig_96957))) {
return Value(false);
}
if (({ Value t242870 = ({ const Value t242868 = self; invoke(t242868, NM(1269), SITE(156188), nullptr, uint32_t(0)); }); less(t242870, element(({ Value t242869 = G.CHANCE_4453; element(t242869, get(get(self, NM(179), SITE(156189)), NM(2286), SITE(156190))); }), rank_96952), 1); })) {
return Value(false);
}
if (truthy(({ const bool t242875 = equal(rank_96952, Value(0.0)); !t242875 ? Value(t242875) : ({ const Value t242874 = ({ const Value t242871 = self; invoke(t242871, NM(923), SITE(156191), nullptr, uint32_t(0)); }); truthy(t242874) ? t242874 : Value(({ double t242873 = (num(now4_96954) - num(get(self, NM(2103), SITE(156192)))); (t242873 < (num(({ Value t242872 = G.REST3_4454; element(t242872, get(get(self, NM(179), SITE(156193)), NM(2286), SITE(156194))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t242876 = get(self, NM(633), SITE(156195)); !truthy(t242876) ? t242876 : Value(!truthy(get(get(self, NM(633), SITE(156196)), NM(94), SITE(156197)))); }))) {
{
Value i_96966 = ({ const Value t242877 = lone2_96955; ({ const Value t242878[] = {Value(function(w17079, "", 1, {self}, 2))}; invoke(t242877, NM(500), SITE(156198), t242878, uint32_t(1)); }); }); Value c2_96967 = ({ const bool t242881 = less(i_96966, Value(0.0), 3); !t242881 ? Value(t242881) : ({ const Value t242879 = self; ({ const Value t242880[] = {element(lone2_96955, i_96966)}; invoke(t242879, NM(3261), SITE(156199), t242880, uint32_t(1)); }); }); });
if (truthy(c2_96967)) {
{
(void)({ const Value t242882 = self; ({ const Value t242883[] = {listed({c2_96967}), Value(equal(rank_96952, Value(2.0))), get(get(self, NM(633), SITE(156200)), NM(49), SITE(156201))}; invoke(t242882, NM(890), SITE(156202), t242883, uint32_t(3)); }); });
(void)({ const Value t242884 = lone2_96955; ({ const Value t242885[] = {i_96966, Value(1.0)}; invoke(t242884, NM(318), SITE(156203), t242885, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone2_96955, 0.0))), TX(1754))) {
(void)({ const Value t242886 = lone2_96955; invoke(t242886, NM(242), SITE(156204), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone2_96955, SITE(156205)))) {
(void)({ const Value t242887 = self; ({ Arr* t242888 = array(2); t242888->push(Value(1.0)); spread(t242888, lone2_96955); const Value t242888r = invoke(t242887, NM(967), SITE(156206), t242888->a, uint32_t(t242888->n)); keep(t242888); t242888r; }); });
}
return Value(true);
}
}
}
}
Box* who4_96958 = box(({ const Value t242889 = self; ({ const Value t242890[] = {g_96956}; invoke(t242889, NM(3760), SITE(156207), t242890, uint32_t(1)); }); }));
if (!truthy(who4_96958->v)) {
return Value(false);
}
if (truthy(({ const Value t242893 = fig_96957; !truthy(t242893) ? t242893 : Value(!truthy(lengthOf(({ const Value t242891 = self; ({ const Value t242892[] = {who4_96958->v, fig_96957}; invoke(t242891, NM(80), SITE(156208), t242892, uint32_t(2)); }); }), SITE(156209)))); }))) {
(void)(who4_96958->v = ({ const Value t242898 = ({ const Value t242896 = ({ const Value t242894 = global(NM(50), SITE(156210)); ({ const Value t242895[] = {get(self, NM(939), SITE(156211))}; invoke(t242894, NM(442), SITE(156212), t242895, uint32_t(1)); }); }); ({ const Value t242897[] = {Value(function(w17080, "", 1, {fig_96957, self}, 2))}; invoke(t242896, NM(355), SITE(156213), t242897, uint32_t(1)); }); }); truthy(t242898) ? t242898 : who4_96958->v; }));
}
Value car3_96959 = ({ const Value t242899 = lone2_96955; ({ const Value t242900[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t242899, NM(52), SITE(156214), t242900, uint32_t(1)); }); });
Value N8_96960 = get(self, NM(939), SITE(156215));
if (truthy(({ const Value t242901 = car3_96959; ({ const Value t242902[] = {Value(function(w17082, "", 1, {N8_96960, Value(reinterpret_cast<uint64_t>(who4_96958), 0)}, 2))}; invoke(t242901, NM(55), SITE(156216), t242902, uint32_t(1)); }); }))) {
(void)(who4_96958->v = ({ const Value t242907 = ({ const Value t242905 = ({ const Value t242903 = global(NM(50), SITE(156217)); ({ const Value t242904[] = {N8_96960}; invoke(t242903, NM(442), SITE(156218), t242904, uint32_t(1)); }); }); ({ const Value t242906[] = {Value(function(w17083, "", 1, {car3_96959, N8_96960}, 2))}; invoke(t242905, NM(355), SITE(156219), t242906, uint32_t(1)); }); }); truthy(t242907) ? t242907 : who4_96958->v; }));
}
{ Value i_96974 = lengthOf(lone2_96955, SITE(156220));
for (; truthy(({ const double t242909 = num(i_96974); i_96974 = Value((t242909 - 1.0)); t242909; })); ) {
if (truthy(({ const Value t242913 = ({ const Value t242910 = regex(TX(14132), ""); ({ const Value t242911[] = {element(lone2_96955, i_96974)}; invoke(t242910, NM(210), SITE(156221), t242911, uint32_t(1)); }); }); !truthy(t242913) ? t242913 : Value(!truthy(({ Value t242912 = element(N8_96960, who4_96958->v); element(t242912, element(lone2_96955, i_96974)); }))); }))) {
{
Value k_96975 = (truthy(({ const Value t242919 = ({ const Value t242914 = regex(TX(14133), ""); ({ const Value t242915[] = {element(lone2_96955, (num(i_96974) - 1.0))}; invoke(t242914, NM(210), SITE(156222), t242915, uint32_t(1)); }); }); !truthy(t242919) ? t242919 : Value(!truthy(({ Value t242917; t242917 = ({ const Value t242918 = get(self, NM(633), SITE(156223)); if (t242918.none()) goto L242916; get(t242918, NM(94), SITE(156224)); }); L242916: t242917; }))); })) ? Value((num(i_96974) - 1.0)) : i_96974);
(void)({ const Value t242920 = lone2_96955; ({ const Value t242921[] = {k_96975, Value(((num(i_96974) - num(k_96975)) + 1.0))}; invoke(t242920, NM(318), SITE(156225), t242921, uint32_t(2)); }); });
}
}
} }
Value rec_96961 = ({ const Value t242922 = lone2_96955; ({ const Value t242923[] = {TX(3226)}; invoke(t242922, NM(277), SITE(156226), t242923, uint32_t(1)); }); }); Value swap3_96962 = ({ const Value t242927 = rec_96961; !truthy(t242927) ? t242927 : Value(({ Value t242926 = ({ const Value t242924 = self; invoke(t242924, NM(1269), SITE(156227), nullptr, uint32_t(0)); }); less(t242926, Value((0.4 * num(element(({ Value t242925 = G.CHANCE_4453; element(t242925, get(get(self, NM(179), SITE(156228)), NM(2286), SITE(156229))); }), 0.0)))), 0); })); });
if (truthy(swap3_96962)) {
(void)({ const Value t242928 = lone2_96955; ({ const Value t242929[] = {({ const Value t242930 = lone2_96955; ({ const Value t242931[] = {TX(3226)}; invoke(t242930, NM(357), SITE(156230), t242931, uint32_t(1)); }); }), Value(1.0)}; invoke(t242928, NM(318), SITE(156231), t242929, uint32_t(2)); }); });
}
Value l_96963 = ({ const Value t242934 = ({ const Value t242932 = lone2_96955; ({ const Value t242933[] = {Value(function(w17085, "", 1, {Value(reinterpret_cast<uint64_t>(who4_96958), 0), self}, 2))}; invoke(t242932, NM(472), SITE(156232), t242933, uint32_t(1)); }); }); ({ const Value t242935[] = {global(NM(501), SITE(156233))}; invoke(t242934, NM(52), SITE(156234), t242935, uint32_t(1)); }); });
if (!truthy(({ const Value t242936 = l_96963; ({ const Value t242937[] = {Value(function(w17086, "", 1, {}, 2))}; invoke(t242936, NM(55), SITE(156235), t242937, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242938 = self; ({ const Value t242939[] = {l_96963, Value(equal(rank_96952, Value(2.0))), who4_96958->v}; invoke(t242938, NM(890), SITE(156236), t242939, uint32_t(3)); }); });
if (truthy(swap3_96962)) {
{
Value c2_96978 = ({ const bool t242944 = !truthy(({ const Value t242940 = self; ({ const Value t242941[] = {TX(3226)}; invoke(t242940, NM(3761), SITE(156237), t242941, uint32_t(1)); }); })); !t242944 ? Value(t242944) : ({ const Value t242942 = self; ({ const Value t242943[] = {who4_96958->v, TX(3226)}; invoke(t242942, NM(919), SITE(156238), t242943, uint32_t(2)); }); }); });
if (truthy(c2_96978)) {
(void)({ const Value t242945 = self; ({ const Value t242946[] = {listed({Value(0.2), c2_96978}), Value(false), who4_96958->v}; invoke(t242945, NM(890), SITE(156239), t242946, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_96961)) {
{
Value m3_96979 = ({ const Value t242947 = lone2_96955; ({ const Value t242948[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t242947, NM(355), SITE(156240), t242948, uint32_t(1)); }); });
if (truthy(m3_96979)) {
(void)({ const Value t242949 = self; ({ const Value t242950[] = {m3_96979, Value((0.4 * num(element(({ Value t242951 = G.CHANCE_4453; element(t242951, get(get(self, NM(179), SITE(156241)), NM(2286), SITE(156242))); }), 0.0))))}; invoke(t242949, NM(3761), SITE(156243), t242950, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 147776
Value w17192(const Call& c) { (void)c;     Value h4_97546 = c[0]; 
return ({ const Value t244712 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244713[] = {Value(function(w17193, "", 1, {h4_97546}, 2))}; invoke(t244712, NM(16), SITE(157727), t244713, uint32_t(1)); }); });
}
// put6 148115
Value f17246(Value col_97776, Value f__97777, Value heads2_97767) { 
Value l_97778 = ({ const Value t245506 = heads2_97767; ({ const Value t245507[] = {col_97776}; invoke(t245506, NM(176), SITE(158426), t245507, uint32_t(1)); }); });
if (!truthy(l_97778)) {
(void)({ const Value t245508 = heads2_97767; ({ const Value t245509[] = {col_97776, (l_97778 = Value(array()))}; invoke(t245508, NM(179), SITE(158427), t245509, uint32_t(2)); }); });
}
(void)({ const Value t245510 = l_97778; ({ const Value t245511[] = {f__97777}; invoke(t245510, NM(2), SITE(158428), t245511, uint32_t(1)); }); });
return undefined;
}
// function 148158
Value w17249(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97750 = c.fn->held_()[0]; const double li_97797 = num(c.fn->held_()[1]); const double hz_97796 = num(c.fn->held_()[2]);  Value q2_97804 = c[0]; 
return ({ const Value t245514[] = {({ const Value t245515[] = {({ const Value t245516 = L3_97750; ({ const Value t245517[] = {q2_97804}; invoke(t245516, NM(267), SITE(158430), t245517, uint32_t(1)); }); }), q2_97804, Value((0.3 * li_97797))}; call(G.mixc2_1629, undefined, t245515, uint32_t(3)); }), get(L3_97750, NM(274), SITE(158431)), Value(hz_97796)}; call(G.mixc2_1629, undefined, t245514, uint32_t(3)); });
}
// function 148422
Value w17287(const Call& c) { (void)c;     Value a2_98045 = c[0]; Value b_98046 = c[1]; 
return Value(({ Value t245922 = get(a2_98045, NM(112), SITE(158750)); (num(t245922) - num(get(b_98046, NM(112), SITE(158751)))); }));
}
// clear 149102
Value w17347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246787 = false; set(self, NM(101), Value(t246787), SITE(159590)); t246787; });
(void)({ const double t246788 = 0.0; set(self, NM(96), Value(t246788), SITE(159591)); t246788; });
(void)({ const double t246789 = 0.0; set(self, NM(236), Value(t246789), SITE(159592)); t246789; });
(void)({ const double t246790 = 0.0; set(self, NM(110), Value(t246790), SITE(159593)); t246790; });
(void)({ const double t246791 = 0.0; set(self, NM(1379), Value(t246791), SITE(159594)); t246791; });
(void)({ const double t246792 = 0.0; set(self, NM(1396), Value(t246792), SITE(159595)); t246792; });
(void)({ const Value t246793 = ({ 0.0; undefined; }); set(self, NM(1200), t246793, SITE(159596)); t246793; });
return undefined;
}
// wedge2 150132
Value w17455(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_98703 = c.fn->held_()[0]; const Value soft9_98726 = c.fn->held_()[1];  Value X_98834 = c[0]; Value y2_98835 = c[1]; 
return f17452((truthy(get(self, NM(1159), SITE(161746))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_98834, y2_98835, x_98703, soft9_98726);
}
// none 151617
Value w17578(const Call& c) { (void)c;      
return TX(14442);
}
// lines 151670
Value w17595(const Call& c) { (void)c;      
return listed({listed({TX(1392), TX(14498)}), listed({TX(2), TX(14499)}), listed({TX(3166), TX(14500), TX(14501)}), listed({TX(1392), TX(2207)}), listed({TX(2451), TX(14502), TX(14503)}), listed({TX(3166), TX(14504), TX(14501)}), listed({TX(2), TX(14505)}), listed({TX(3166), TX(14506), TX(6407)}), listed({TX(3166), TX(14507), TX(6407)}), listed({TX(2451), TX(14508), TX(14365)}), listed({TX(3166), TX(14509), TX(14510)}), listed({TX(3166), TX(14511), TX(14512)})});
}
// tease 151873
Value w17653(const Call& c) { (void)c;      
return TX(14774);
}
// ask 151878
Value w17655(const Call& c) { (void)c;      
return listed({TX(14777), listed({listed({TX(2453), TX(14778), TX(14779)}), listed({TX(2451), TX(14780), TX(14781)}), listed({TX(3166), TX(14782), TX(14783)}), listed({TX(2965), TX(14784), TX(14785)})})});
}
// then 151879
Value w17656(const Call& c) { (void)c;     Value x_99213 = c[0]; Value k_99214 = c[1]; 
return (equal(k_99214, TX(2453)) ? listed({listed({TX(2), TX(14786)})}) : (equal(k_99214, TX(2451)) ? listed({listed({TX(2), TX(14787)})}) : (equal(k_99214, TX(3166)) ? listed({listed({TX(2), TX(14788)})}) : listed({listed({TX(2), TX(14789)})}))));
}
// log 151904
Value w17665(const Call& c) { (void)c;     Value x_99222 = c[0]; Value k_99223 = c[1]; 
return glue({TX(14813), (equal(k_99223, TX(2452)) ? TX(14814) : TX(14815))});
}
// log 152147
Value w17737(const Call& c) { (void)c;      
return TX(15075);
}
// then 152277
Value w17767(const Call& c) { (void)c;     Value x_99327 = c[0]; Value k_99328 = c[1]; 
return ({ Arr* t249514 = array(4); spread(t249514, (equal(k_99328, TX(14372)) ? listed({listed({TX(2452), TX(15217), TX(14393)})}) : listed({listed({TX(2452), TX(15218), TX(14393)})}))); t249514->push(listed({TX(1392), TX(15186)})); t249514->push(listed({TX(14362), TX(15219), TX(15220)})); t249514->push(listed({TX(2), TX(15221), TX(15109)})); Value{t249514}; });
}
// lines 152326
Value w17785(const Call& c) { (void)c;     Value x_99348 = c[0]; 
return listed({listed({TX(2), TX(15286)}), listed({TX(2453), TX(15287), TX(15111)}), listed({TX(2453), TX(15288), TX(15111)}), listed({TX(2), TX(15289)})});
}
// the 152773
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value i_99441 = c[0]; Value lent2_99442 = c[1]; 
return ({ const Value t249614 = ({ const bool t249612 = !truthy(lent2_99442); !t249612 ? Value(t249612) : ({ const Value t249611[] = {i_99441}; call(G.given_4622, undefined, t249611, uint32_t(1)); }); }); truthy(t249614) ? t249614 : add(TX(3320), ({ const Value t249613[] = {i_99441}; call(G.carName_4621, undefined, t249613, uint32_t(1)); })); });
}
// sprayPrice 152986
Value w17903(const Call& c) { Globals& G = *now_; (void)c;     Value i_99521 = c[0]; Value v_99522 = c[1]; 
Value c2_99523 = element(G.CARS4_4615, i_99521); double base10_99524 = ({ Value t249749 = ({ const Value t249746[] = {Value((500.0 + (num(get(c2_99523, NM(2016), SITE(162907))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4600, undefined, t249746, uint32_t(3)); }); (num(t249749) * num(({ const Value t249748 = ({ Value t249747 = made(SHAPE(2461), {Value(0.4), Value(0.12), Value(2.2)}); element(t249747, get(c2_99523, NM(56), SITE(162908))); }); truthy(t249748) ? t249748 : Value(1.0); }))); });
return ({ const Value t249750[] = {Value((base10_99524 * num((equal(Value(kindOf(v_99522)), TX(1754)) ? Value(1.15) : (truthy(({ const Value t249754 = v_99522; ({ const Value t249755[] = {TX(4462)}; invoke(t249754, NM(354), SITE(162911), t249755, uint32_t(1)); }); })) ? get(({ Value t249753 = G.WILD3_1260; element(t249753, ({ const Value t249751 = v_99522; ({ const Value t249752[] = {Value(2.0)}; invoke(t249751, NM(211), SITE(162909), t249752, uint32_t(1)); }); })); }), NM(135), SITE(162910)) : Value(1.0))))))}; call(G.round52_4605, undefined, t249750, uint32_t(1)); });
}
// person5 153102
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99594 = c[0]; Value id_99595 = c[1]; 
return ({ const Value t249896 = ({ const Value t249890 = element(G.RIVALS_4668, id_99595); truthy(t249890) ? t249890 : ({ Value t249887; t249887 = ({ const Value t249889 = ({ const Value t249888 = get(s2_99594, NM(2035), SITE(163013)); if (t249888.none()) goto L249886; get(t249888, NM(1399), SITE(163014)); }); if (t249889.none()) goto L249886; element(t249889, id_99595); }); L249886: t249887; }); }); truthy(t249896) ? t249896 : ({ const Value t249894 = ({ const Value t249893 = ({ const Value t249891 = global(NM(50), SITE(163015)); ({ const Value t249892[] = {get(s2_99594, NM(1945), SITE(163016))}; invoke(t249891, NM(1296), SITE(163017), t249892, uint32_t(1)); }); }); invoke(t249893, NM(637), SITE(163018), nullptr, uint32_t(0)); }); ({ const Value t249895[] = {Value(function(w17939, "", 1, {id_99595}, 2))}; invoke(t249894, NM(355), SITE(163019), t249895, uint32_t(1)); }); }); });
}
// fuelBill 153217
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99659 = c[0]; Value car3_99660 = c[1]; Value km_99661 = c[2]; Value land_99662 = c[3]; 
return Value(Jround(({ double t250045 = ((num(km_99661) * num(({ const Value t250043[] = {get(car3_99660, NM(110), SITE(163103))}; call(G.thirst_4753, undefined, t250043, uint32_t(1)); }))) / 100.0); (t250045 * num(({ const Value t250044[] = {s2_99659, land_99662}; call(G.fuelPrice_4752, undefined, t250044, uint32_t(2)); }))); })));
}
// next 154501
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100054 = c[0]; 
Value e_100055 = get(s2_100054, NM(2035), SITE(164164));
(void)({ const Value t251413[] = {Value(equal(({ Value t251415; t251415 = ({ const Value t251416 = e_100055; if (t251416.none()) goto L251414; get(t251416, NM(1756), SITE(164165)); }); L251414: t251415; }), TX(3333))), TX(15473)}; call(G.need2_4791, undefined, t251413, uint32_t(2)); });
(void)f5103(s2_100054);
return undefined;
}
// function 155763
Value w18315(const Call& c) { (void)c;     Value x_100326 = c[0]; 
return element(get(x_100326, NM(1953), SITE(165095)), 0.0);
}
// function 155765
Value w18318(const Call& c) { Globals& G = *now_; (void)c;     Value x_100329 = c[0]; 
return get(({ Value t252330 = G.FAULTS_4637; element(t252330, get(x_100329, NM(181), SITE(165100))); }), NM(907), SITE(165101));
}
// function 155784
Value w18346(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100380 = c[0]; 
return ({ const Value t252725[] = {get(element(G.GEAR_4720, k2_100380), NM(64), SITE(165445)), listed({TX(2630), k2_100380}), made(SHAPE(2502), {get(element(G.GEAR_4720, k2_100380), NM(477), SITE(165446)), ({ const Value t252726 = get(element(G.GEAR_4720, k2_100380), NM(1958), SITE(165447)); truthy(t252726) ? t252726 : Value(0.0); }), glue({TX(15786), get(element(G.GEAR_4720, k2_100380), NM(2055), SITE(165448)), TX(2801)})})}; call(G.ch_4861, undefined, t252725, uint32_t(3)); });
}
// known 155913
Value w18426(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100515 = c[0]; 
return ({ const Value t253114 = G.TALE_4871; ({ const Value t253115[] = {s2_100515}; invoke(t253114, NM(1877), SITE(165893), t253115, uint32_t(1)); }); });
}
// to 155989
Value w18449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_100557 = c[0]; 
Value n3_100558 = (truthy(({ const Value t253236 = ({ const Value t253235 = land_100557; !truthy(t253235) ? t253235 : Value(less(lengthOf(G.LANDS6_4874, SITE(166021)), Value(1.0), 1)); }); !truthy(t253236) ? t253236 : Value(!equal(get(self, NM(78), SITE(166022)), land_100557)); })) ? ({ const Value t253233 = G.LANDS6_4874; ({ const Value t253234[] = {Value(function(w18450, "", 1, {land_100557}, 2))}; invoke(t253233, NM(500), SITE(166020), t253234, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_100558, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_100558);
}
// function 159161
Value w18883(const Call& c) { Globals& G = *now_; (void)c;   const Value u_101507 = c.fn->held_()[0]; Box* n3_101506 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_101509 = c[0]; 
(void)({ const Value t255729 = get(p_101509, NM(7), SITE(168315)); invoke(t255729, NM(31), SITE(168316), nullptr, uint32_t(0)); });
(void)({ const Value t255730 = get(p_101509, NM(7), SITE(168317)); invoke(t255730, NM(159), SITE(168318), nullptr, uint32_t(0)); });
(void)({ const Value t255731 = get(p_101509, NM(7), SITE(168319)); ({ const Value t255732[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_101507)))), Value(0.6), Value(1.0)}; invoke(t255731, NM(214), SITE(168320), t255732, uint32_t(4)); }); });
(void)({ const Value t255733 = get(p_101509, NM(7), SITE(168321)); invoke(t255733, NM(290), SITE(168322), nullptr, uint32_t(0)); });
(void)({ const Value t255734 = p_101509; ({ const Value t255735[] = {TX(16404), ({ Value t255736 = listed({TX(16405), TX(3852), TX(4141)}); element(t255736, n3_101506->v); }), G.INK11_5017, Value(0.01)}; invoke(t255734, NM(217), SITE(168323), t255735, uint32_t(4)); }); });
(void)({ const Value t255737 = p_101509; ({ const Value t255738[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t255739 = listed({TX(16406), TX(4143), TX(3834)}); element(t255739, n3_101506->v); }), G.INK11_5017, Value(0.01)}; invoke(t255737, NM(112), SITE(168324), t255738, uint32_t(6)); }); });
(void)({ const Value t255740 = p_101509; ({ const Value t255741[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t255742 = listed({TX(16407), TX(16408), TX(4471)}); element(t255742, n3_101506->v); }), Value(0.05)}; invoke(t255740, NM(175), SITE(168325), t255741, uint32_t(7)); }); });
(void)({ const Value t255743 = get(p_101509, NM(7), SITE(168326)); invoke(t255743, NM(38), SITE(168327), nullptr, uint32_t(0)); });
return undefined;
}
// function 159925
Value w18969(const Call& c) { (void)c;   const double u_101736 = num(c.fn->held_()[0]);  Value p2_101740 = c[0]; 
(void)({ const Value t256407 = p2_101740; ({ const Value t256408[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4273)}; invoke(t256407, NM(221), SITE(168800), t256408, uint32_t(2)); }); });
(void)({ const Value t256409 = p2_101740; ({ const Value t256410[] = {TX(16512), Value(0.0), Value(0.03), Value(0.03), TX(4068)}; invoke(t256409, NM(122), SITE(168801), t256410, uint32_t(5)); }); });
if ((u_101736 < 0.15)) {
(void)({ const Value t256411 = p2_101740; ({ const Value t256412[] = {Value(0.0), Value(0.1), Value((0.02 + (u_101736 * 0.2))), Value(0.0), Value(M_PI), TX(16513), Value(0.005)}; invoke(t256411, NM(175), SITE(168802), t256412, uint32_t(7)); }); });
}
return undefined;
}
// state 160647
Value w19095(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// function 162294
Value w19218(const Call& c) { (void)c;   const Value t_102391 = c.fn->held_()[0]; const Value a2_102385 = c.fn->held_()[1]; const Value x_102393 = c.fn->held_()[2]; const bool run9_102394 = truthy(c.fn->held_()[3]);  Value p_102395 = c[0]; 
if (less(t_102391, Value(6.9), 0)) {
(void)({ const Value t257976 = p_102395; ({ const Value t257977[] = {add(a2_102385, Value(0.09)), Value(0.0), Value(function(w19219, "", 1, {}, 2))}; invoke(t257976, NM(431), SITE(169803), t257977, uint32_t(3)); }); });
}
if (less(t_102391, Value(12.0), 0)) {
(void)({ const Value t257978 = p_102395; ({ const Value t257979[] = {x_102393, Value(0.0), Value(function(w19220, "", 1, {t_102391, Value(run9_102394)}, 2)), Value(0.0), Value((less(t_102391, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t257978, NM(431), SITE(169804), t257979, uint32_t(6)); }); });
}
return undefined;
}
// function 162626
Value w19317(const Call& c) { (void)c;     Value q2_102683 = c[0]; Value n3_102684 = c[1]; 
return Value((Jmod(num(n3_102684), 3.0) < 2.0));
}
// db4 162978
Value w19370(const Call& c) { (void)c;     Value v_102792 = c[0]; 
return Value(Jpow(10.0, (num(v_102792) / 20.0)));
}
// function 163806
Value w19485(const Call& c) { (void)c;   const Value G16_103091 = c.fn->held_()[0]; const double up6_103099 = num(c.fn->held_()[1]);  Value p2_103133 = c[0]; 
return f5301(p2_103133, G16_103091, Value(up6_103099), Value(false));
}
// smoke 163950
Value w19509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103217 = c[0]; Value V3_103218 = c[1]; Value q2_103219 = c[2]; 
Value k_103220 = get(V3_103218, NM(135), SITE(172308)); Value G16_103221 = get(self, NM(425), SITE(172309)); Value all6_103222 = ({ const Value t260650[] = {get(get(self, NM(554), SITE(172310)), NM(110), SITE(172311))}; call(G.pipesOf2_1589, undefined, t260650, uint32_t(1)); }); Value up6_103223 = ({ const Value t260651[] = {get(get(self, NM(554), SITE(172312)), NM(110), SITE(172313))}; call(G.stubs_1590, undefined, t260651, uint32_t(1)); });
{ double n3_103224 = 0.0;
for (; ({ double t260653 = n3_103224; (t260653 < (truthy(up6_103223) ? 18.0 : 9.0)); }); (n3_103224 = (n3_103224 + 1.0))) {
{
Value E2_103225 = (truthy(up6_103223) ? element(all6_103222, ({ double t260654 = n3_103224; Jmod(t260654, num(lengthOf(all6_103222, SITE(172314)))); })) : ({ Value t260656; t260656 = ({ const Value t260657 = all6_103222; if (t260657.none()) goto L260655; element(t260657, 0.0); }); L260655: t260656; })); Value ex_103226 = (truthy(E2_103225) ? get(E2_103225, NM(7), SITE(172315)) : get(G16_103221, NM(534), SITE(172316))); Value ey_103227 = (truthy(E2_103225) ? get(E2_103225, NM(8), SITE(172317)) : Value(0.3));
double f3_103228 = ({ double t260658 = (num(get(q2_103219, NM(122), SITE(172318))) * 0.55); (t260658 - ((truthy(up6_103223) ? double(i32(n3_103224) >> (u32(1.0) & 31)) : n3_103224) * 0.09)); });
if (((f3_103228 < 0.0) || (f3_103228 > 1.4))) {
continue;
}
(void)({ double t260663 = ({ Value t260661 = ({ const Value t260659 = V3_103218; ({ const Value t260660[] = {ex_103226}; invoke(t260659, NM(83), SITE(172319), t260660, uint32_t(1)); }); }); (num(t260661) - ((0.15 + (f3_103228 * 1.1)) * num(k_103220))); }); double t260664 = ({ Value t260662 = get(V3_103218, NM(8), SITE(172320)); (num(t260662) - (num(add(ey_103227, Value((f3_103228 * 0.55)))) * num(k_103220))); }); double t260665 = ((0.1 + (f3_103228 * 0.42)) * num(k_103220)); Value t260666 = listed({Value(190.0), Value(192.0), Value(190.0)}); f66(x_103217, Value(t260663), Value(t260664), t260665, t260666, Value((0.5 * (1.0 - (f3_103228 / 1.4)))), Value(n3_103224)); });
}
} }
return undefined;
}
// over20 164421
Value w19611(const Call& c) { (void)c;     Value p_103471 = c[0]; Value x_103472 = c[1]; Value y_103473 = c[2]; Value what_103474 = c[3]; 
return (equal(what_103474, TX(3012)) ? ({ const Value t261274 = p_103471; ({ const Value t261275[] = {x_103472, y_103473, Value(function(w19612, "", 1, {}, 2))}; invoke(t261274, NM(431), SITE(172884), t261275, uint32_t(3)); }); }) : ({ const Value t261276 = p_103471; ({ const Value t261277[] = {x_103472, y_103473, Value(function(w19614, "", 1, {}, 2))}; invoke(t261276, NM(431), SITE(172885), t261277, uint32_t(3)); }); }));
}
// f3 164684
Value f19638(double a2_103536, double b_103537, double l_103538, double w_103539, Value p2_103533) { 
return ({ const Value t261418 = p2_103533; ({ const Value t261419[] = {Value(a2_103536), Value(b_103537), Value(function(w19639, "", 1, {Value(w_103539), Value(l_103538)}, 2))}; invoke(t261418, NM(431), SITE(172967), t261419, uint32_t(3)); }); });
}
// raced 164700
Value w19641(const Call& c) { (void)c;     Value d_103548 = c[0]; Value play_103549 = c[1]; 
return Value(function(w19642, "", 1, {play_103549, d_103548}, 2));
}
// lamps 165409
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103964 = c[0]; 
Value l_103965 = ({ const Value t262424 = G.lot3_5325; ({ const Value t262425[] = {c2_103964}; invoke(t262424, NM(801), SITE(173586), t262425, uint32_t(1)); }); }); Value P14_103966 = ({ const Value t262426 = G.lot3_5325; ({ const Value t262427[] = {l_103965}; invoke(t262426, NM(881), SITE(173587), t262427, uint32_t(1)); }); }); Value X_103967 = ({ const Value t262428 = G.lot3_5325; ({ const Value t262429[] = {l_103965}; invoke(t262428, NM(379), SITE(173588), t262429, uint32_t(1)); }); }); Value G16_103968 = ({ const Value t262430 = G.lot3_5325; ({ const Value t262431[] = {c2_103964}; invoke(t262430, NM(204), SITE(173589), t262431, uint32_t(1)); }); });
return ({ Arr* t262432 = array(2); spread(t262432, ({ const Value t262433 = P14_103966; ({ const Value t262434[] = {Value(function(w19754, "", 2, {c2_103964}, 2))}; invoke(t262433, NM(472), SITE(173590), t262434, uint32_t(1)); }); })); t262432->push(listed({X_103967, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G16_103968)))})); Value{t262432}; });
}
// function 165680
Value w19787(const Call& c) { (void)c;     Value q2_104096 = c[0]; 
return element(q2_104096, 1.0);
}
// quiet 165854
Value w19810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t263041; t263041 = ({ const Value t263042 = get(get(self, NM(3526), SITE(174029)), NM(902), SITE(174030)); if (t263042.none()) goto L263040; invoke(t263042, NM(3966), SITE(174031), nullptr, uint32_t(0)); }); L263040: t263041; });
if (truthy(get(self, NM(1916), SITE(174032)))) {
{
(void)({ const Value t263043 = null; set(self, NM(1916), t263043, SITE(174033)); t263043; });
(void)({ Value t263045; t263045 = ({ const Value t263046 = get(get(self, NM(3526), SITE(174034)), NM(932), SITE(174035)); if (t263046.none()) goto L263044; invoke(t263046, NM(833), SITE(174036), nullptr, uint32_t(0)); }); L263044: t263045; });
}
}
return undefined;
}
// at14 166116
double f19835(double a2_104279, double y2_104280, double vx_104271, double hz_104272, double H6_104267) { 
return (vx_104271 + (((a2_104279 - vx_104271) * (y2_104280 - hz_104272)) / (H6_104267 - hz_104272)));
}
// heapOf 166625
Value w19905(const Call& c) { Globals& G = *now_; (void)c;     Value v_104640 = c[0]; 
double n3_104641 = Jmax(0.0, std::floor((num(v_104640) / G.PACK_5371)));
return made(SHAPE(2718), {Value(n3_104641), Value(Jmax(0.0, (num(v_104640) - (n3_104641 * G.PACK_5371)))), v_104640});
}
// function 166895
Value w19938(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_104733 = c.fn->held_()[0]; const Value k_104732 = c.fn->held_()[1];  Value p2_104736 = c[0]; 
for (Walk t264560(listed({Value(0.16), Value(0.84)})); t264560.next();) { Value a2_104737 = t264560.now();
{
(void)({ const Value t264561 = p2_104736; ({ const Value t264562[] = {Value((num(a2_104737) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7018)}; invoke(t264561, NM(126), SITE(175338), t264562, uint32_t(5)); }); });
}
}
(void)({ const Value t264563 = p2_104736; ({ const Value t264564[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5372), Value(0.03), TX(17181), Value(0.0)}; invoke(t264563, NM(126), SITE(175339), t264564, uint32_t(6)); }); });
(void)({ const Value t264565 = self; ({ const Value t264566[] = {p2_104736}; invoke(t264565, NM(1712), SITE(175340), t264566, uint32_t(1)); }); });
for (Walk t264567(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17182), TX(17092)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17183), TX(17092)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17184), TX(17092)})})); t264567.next();) { const Value t264568 = listOf(t264567.now()); Value a2_104738 = element(t264568, 0.0); Value w_104739 = element(t264568, 1.0); Value h4_104740 = element(t264568, 2.0); Value c2_104741 = element(t264568, 3.0); Value e_104742 = element(t264568, 4.0);
(void)({ const Value t264569 = p2_104736; ({ const Value t264570[] = {a2_104738, Value(0.0), Value(function(w19939, "", 1, {w_104739, h4_104740, c2_104741, e_104742}, 2))}; invoke(t264569, NM(431), SITE(175341), t264570, uint32_t(3)); }); });
}
(void)({ const Value t264571 = self; ({ const Value t264572[] = {p2_104736}; invoke(t264571, NM(4010), SITE(175342), t264572, uint32_t(1)); }); });
(void)({ const Value t264573 = TX(82); set(x_104733, NM(157), t264573, SITE(175343)); t264573; });
(void)({ const Value t264574 = x_104733; invoke(t264574, NM(159), SITE(175344), nullptr, uint32_t(0)); });
{ double i_104744 = 0.0;
for (; (i_104744 <= 30.0); (i_104744 = (i_104744 + 1.0))) {
(void)({ const Value t264576 = x_104733; ({ const Value t264577[] = {Value(({ double t264578 = (i_104744 / 30.0); (t264578 * G.WIDE13_5372); })), ({ const Value t264579 = self; ({ const Value t264580[] = {Value((i_104744 / 30.0))}; invoke(t264579, NM(48), SITE(175345), t264580, uint32_t(1)); }); })}; invoke(t264576, NM(165), SITE(175346), t264577, uint32_t(2)); }); });
} }
(void)({ const Value t264581 = TX(17185); set(x_104733, NM(158), t264581, SITE(175347)); t264581; });
(void)({ const double t264582 = ((0.0036 * num(k_104732)) / num(k_104732)); set(x_104733, NM(162), Value(t264582), SITE(175348)); t264582; });
(void)({ const Value t264583 = x_104733; invoke(t264583, NM(163), SITE(175349), nullptr, uint32_t(0)); });
return undefined;
}
// tin 167026
Value w19958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104807 = c[0]; Value q2_104808 = c[1]; Value arm3_104809 = c[2]; 
Value L3_104810 = ({ const Value t264772 = get(get(self, NM(633), SITE(175475)), NM(793), SITE(175476)); ({ const Value t264773[] = {Value(function(w19959, "", 1, {self}, 2))}; invoke(t264772, NM(52), SITE(175477), t264773, uint32_t(1)); }); }); Value e_104811 = ({ const Value t264774 = L3_104810; ({ const Value t264775[] = {Value((-1.0))}; invoke(t264774, NM(53), SITE(175478), t264775, uint32_t(1)); }); }); double u_104812 = ({ Value t264776 = get(self, NM(122), SITE(175479)); (num(t264776) - num(element(e_104811, 0.0))); }); Value from3_104813 = (less(lengthOf(L3_104810, SITE(175481)), Value(1.0), 1) ? element(({ const Value t264777 = L3_104810; ({ const Value t264778[] = {Value((-2.0))}; invoke(t264777, NM(53), SITE(175480), t264778, uint32_t(1)); }); }), 1.0) : element(e_104811, 1.0)); Value f3_104814 = ({ const Value t264779[] = {Value((u_104812 / 0.42))}; call(G.clamp48_5367, undefined, t264779, uint32_t(1)); }); Value tip2_104815 = (equal(from3_104813, element(e_104811, 1.0)) ? element(e_104811, 1.0) : Value((truthy(element(e_104811, 1.0)) ? (less(f3_104814, Value(1.0), 0) ? (num(f3_104814) * num(f3_104814)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_104812 - 0.42)))) * std::fabs(std::sin(((u_104812 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t264780[] = {f3_104814}; call(G.ease25_5369, undefined, t264780, uint32_t(1)); })))))); double W8_104816 = 0.08; double H6_104817 = G.TOP11_5376; double r_104818 = 0.013;
(void)({ const Value t264781 = p_104807; ({ const Value t264782[] = {Value(G.TIN5_5375), Value(0.0), Value(function(w19960, "", 1, {tip2_104815}, 2))}; invoke(t264781, NM(431), SITE(175482), t264782, uint32_t(3)); }); });
(void)({ const Value t264783 = p_104807; ({ const Value t264784[] = {Value(({ double t264785 = G.TIN5_5375; (t264785 + (W8_104816 * num(tip2_104815))); })), Value((({ double t264786 = (W8_104816 * num(tip2_104815)); (t264786 * std::sin(((num(tip2_104815) * M_PI) / 2.0))); }) * 0.02)), Value(function(w19961, "", 1, {Value(W8_104816), tip2_104815, Value(H6_104817), Value(r_104818), q2_104808, arm3_104809, self}, 2))}; invoke(t264783, NM(431), SITE(175483), t264784, uint32_t(3)); }); });
if (truthy(arm3_104809)) {
{
(void)({ const Value t264787 = self; ({ const Value t264788[] = {p_104807, arm3_104809}; invoke(t264787, NM(642), SITE(175484), t264788, uint32_t(2)); }); });
(void)({ const Value t264789 = self; ({ const Value t264790[] = {p_104807, arm3_104809}; invoke(t264789, NM(198), SITE(175485), t264790, uint32_t(2)); }); });
}
}
return undefined;
}
// function 167178
Value w19976(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_104857 = c.fn->held_()[0]; const double f3_104861 = num(c.fn->held_()[1]); const double g_104862 = num(c.fn->held_()[2]); const Value y02_104858 = c.fn->held_()[3]; const Value w_104859 = c.fn->held_()[4]; const Value h4_104860 = c.fn->held_()[5];  Value p2_104864 = c[0]; 
(void)({ const Value t264941 = p2_104864; ({ const Value t264942[] = {Value((((num(a2_104857) - f3_104861) - g_104862) + 0.006)), Value((((num(y02_104858) - f3_104861) - g_104862) - 0.008)), add(w_104859, Value((2.0 * (f3_104861 + g_104862)))), add(h4_104860, Value((2.0 * (f3_104861 + g_104862)))), TX(17240), Value(0.0)}; invoke(t264941, NM(126), SITE(175615), t264942, uint32_t(6)); }); });
(void)({ const Value t264943 = p2_104864; ({ const Value t264944[] = {Value(((num(a2_104857) - f3_104861) - g_104862)), Value((num(y02_104858) - f3_104861)), add(w_104859, Value((2.0 * (f3_104861 + g_104862)))), add(add(h4_104860, Value((2.0 * f3_104861))), Value(g_104862)), TX(17059), G.INK19_5391, Value(0.0), Value(0.002)}; invoke(t264943, NM(126), SITE(175616), t264944, uint32_t(8)); }); });
(void)({ const Value t264945 = p2_104864; ({ const Value t264946[] = {Value((num(a2_104857) - g_104862)), Value((num(y02_104858) - g_104862)), add(w_104859, Value((2.0 * g_104862))), add(h4_104860, Value((2.0 * g_104862))), TX(17060), G.INK19_5391, Value(0.0), Value(0.002)}; invoke(t264945, NM(126), SITE(175617), t264946, uint32_t(8)); }); });
(void)({ const Value t264947 = p2_104864; ({ const Value t264948[] = {Value((num(a2_104857) - g_104862)), add(add(y02_104858, h4_104860), Value((g_104862 * 0.6))), add(w_104859, Value((2.0 * g_104862))), Value((g_104862 * 0.4)), TX(17063), Value(0.0)}; invoke(t264947, NM(126), SITE(175618), t264948, uint32_t(6)); }); });
(void)({ const Value t264949 = p2_104864; ({ const Value t264950[] = {add(add(a2_104857, w_104859), Value((g_104862 * 0.25))), add(y02_104858, Value((num(h4_104860) * 0.46))), Value((g_104862 * 0.5)), Value(0.03), TX(16997), G.INK19_5391, Value(0.0), Value(0.0014)}; invoke(t264949, NM(126), SITE(175619), t264950, uint32_t(8)); }); });
(void)({ const Value t264951 = p2_104864; ({ const Value t264952[] = {add(add(a2_104857, w_104859), Value((g_104862 * 0.3))), Value((num(add(y02_104858, Value((num(h4_104860) * 0.46)))) - 0.045)), Value((g_104862 * 0.36)), Value(0.055), TX(1559), G.INK19_5391, Value(0.003), Value(0.0014)}; invoke(t264951, NM(126), SITE(175620), t264952, uint32_t(8)); }); });
(void)({ const Value t264953 = p2_104864; ({ const Value t264954[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17203), Value(0.0)}; invoke(t264953, NM(126), SITE(175621), t264954, uint32_t(6)); }); });
(void)({ const Value t264955 = self; ({ const Value t264956[] = {p2_104864}; invoke(t264955, NM(1712), SITE(175622), t264956, uint32_t(1)); }); });
(void)({ const Value t264957 = self; ({ const Value t264958[] = {p2_104864}; invoke(t264957, NM(4008), SITE(175623), t264958, uint32_t(1)); }); });
(void)({ const Value t264959 = p2_104864; ({ const Value t264960[] = {element(G.NAIL_5400, 0.0), element(G.NAIL_5400, 1.0), Value(0.005), TX(7000), G.INK19_5391, Value(0.0014)}; invoke(t264959, NM(112), SITE(175624), t264960, uint32_t(6)); }); });
(void)({ const Value t264961 = p2_104864; ({ const Value t264962[] = {Value((((num(a2_104857) - f3_104861) - g_104862) - 0.012)), Value((((num(y02_104858) - f3_104861) - g_104862) - 0.006)), add(add(w_104859, Value((2.0 * (f3_104861 + g_104862)))), Value(0.024)), Value(0.02), TX(17062), G.INK19_5391, Value(0.002), Value(0.0018)}; invoke(t264961, NM(126), SITE(175625), t264962, uint32_t(8)); }); });
(void)({ const Value t264963 = p2_104864; ({ const Value t264964[] = {Value(0.66), Value(0.0), Value(function(w19977, "", 1, {}, 2))}; invoke(t264963, NM(431), SITE(175626), t264964, uint32_t(3)); }); });
return undefined;
}
// live 168184
Value w20123(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105442 = c.fn->held_()[0];  Value p_105443 = c[0]; Value t_105444 = c[1]; 
(void)({ const Value t266284[] = {p_105443, get(q2_105442, NM(846), SITE(176256)), Value(6.4)}; call(G.auto_5427, undefined, t266284, uint32_t(3)); });
Value x_105445 = ({ const Value t266285[] = {Value((-0.9)), Value(2.35), ({ const Value t266286[] = {Value((num(t_105444) / 3.0))}; call(G.clamp50_5414, undefined, t266286, uint32_t(1)); })}; call(G.mix38_5415, undefined, t266285, uint32_t(3)); }); double r_105446 = 0.31; double flat10_105447 = (0.02 * Jmax(0.0, num(({ const Value t266287[] = {Value((num(x_105445) / r_105446))}; call(G.sin9_5418, undefined, t266287, uint32_t(1)); }))));
(void)({ const Value t266288[] = {p_105443, Value((num(x_105445) - 0.62)), get(q2_105442, NM(49), SITE(176257)), ({ Obj* t266289 = object(3); t266289->put(NM(122), t_105444); t266289->put(NM(114), Value(1.0)); copyInto(t266289, (less(t_105444, Value(3.0), 0) ? made(SHAPE(2750), {Value((num(x_105445) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_105444, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(1390), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266290[] = {Value(0.4), Value(0.55), ({ const Value t266291[] = {t_105444, Value(4.4), Value(5.0)}; call(G.st3_5370, undefined, t266291, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266290, uint32_t(3)); }), ({ const Value t266292[] = {Value((-0.5)), Value(0.02), ({ const Value t266293[] = {t_105444, Value(4.4), Value(5.0)}; call(G.st3_5370, undefined, t266293, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266292, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t266289}; })}; call(G.man2_5423, undefined, t266288, uint32_t(4)); });
(void)({ const Value t266294 = p_105443; ({ const Value t266295[] = {x_105445, Value(0.3), Value(0.5), Value(0.04)}; invoke(t266294, NM(315), SITE(176258), t266295, uint32_t(4)); }); });
(void)({ const Value t266296 = p_105443; ({ const Value t266297[] = {x_105445, Value((r_105446 - flat10_105447)), Value(function(w20124, "", 1, {x_105445, Value(r_105446), t_105444}, 2))}; invoke(t266296, NM(431), SITE(176259), t266297, uint32_t(3)); }); });
return undefined;
}
// live 168506
Value w20177(const Call& c) { Globals& G = *now_; (void)c;     Value p_105582 = c[0]; Value t_105583 = c[1]; 
(void)({ const Value t266732 = p_105582; ({ const Value t266733[] = {Value(3.35), Value(0.0), Value(function(w20178, "", 1, {}, 2))}; invoke(t266732, NM(431), SITE(176401), t266733, uint32_t(3)); }); });
(void)({ const Value t266734[] = {p_105582, Value(2.25), TX(17460), ({ Obj* t266735 = object(2); t266735->put(NM(122), t_105583); copyInto(t266735, (less(t_105583, Value(3.4), 0) ? made(SHAPE(551), {TX(762)}) : (less(t_105583, Value(5.8), 0) ? made(SHAPE(2724), {TX(470), made(SHAPE(1367), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t266736[] = {Value((num(t_105583) * 3.0))}; call(G.sin9_5418, undefined, t266736, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(551), {TX(792)})))); Value{t266735}; })}; call(G.man2_5423, undefined, t266734, uint32_t(4)); });
(void)({ const Value t266737[] = {p_105582, Value(7.0), Value((-0.02)), Value(function(w20180, "", 2, {t_105583}, 2))}; call(G.px2_5295, undefined, t266737, uint32_t(4)); });
return undefined;
}
// back 168618
Value w20198(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_105627 = truthy(c.fn->held_()[0]);  Value p_105634 = c[0]; Value w_105635 = c[1]; Value h4_105636 = c[2]; 
(void)({ const Value t266888 = p_105634; ({ const Value t266889[] = {Value((-0.1)), Value((-0.1)), add(w_105635, Value(0.2)), add(h4_105636, Value(0.2)), TX(17480), Value(0.0)}; invoke(t266888, NM(126), SITE(176458), t266889, uint32_t(6)); }); });
{ double a2_105637 = 0.0; double n3_105638 = 0.0;
for (; less(Value(a2_105637), w_105635, 0); (n3_105638 = (n3_105638 + 1.0))) {
{
double b_105639 = (0.15 + (num(({ const Value t266891[] = {Value(n3_105638), Value(1.0)}; call(G.hash_226, undefined, t266891, uint32_t(2)); })) * 0.06));
(void)({ const Value t266892 = p_105634; ({ const Value t266893[] = {Value(a2_105637), Value(0.0), Value((b_105639 - 0.008)), h4_105636, glue({TX(2404), Value(double(i32((92.0 + (num(({ const Value t266894[] = {Value(n3_105638), Value(2.0)}; call(G.hash_226, undefined, t266894, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t266895[] = {Value(n3_105638), Value(2.0)}; call(G.hash_226, undefined, t266895, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t266896[] = {Value(n3_105638), Value(2.0)}; call(G.hash_226, undefined, t266896, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266892, NM(126), SITE(176459), t266893, uint32_t(6)); }); });
(void)(a2_105637 = (a2_105637 + b_105639));
}
} }
(void)({ const Value t266897 = p_105634; ({ const Value t266898[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_105636, TX(4010), Value(0.0)}; invoke(t266897, NM(126), SITE(176460), t266898, uint32_t(6)); }); });
for (Walk t266899(listed({Value(0.5), Value(1.5)})); t266899.next();) { Value y_105640 = t266899.now();
(void)({ const Value t266900 = p_105634; ({ const Value t266901[] = {Value((-0.1)), y_105640, add(w_105635, Value(0.2)), Value(0.08), TX(17481), Value(0.0)}; invoke(t266900, NM(126), SITE(176461), t266901, uint32_t(6)); }); });
}
if (T4_105627) {
{
(void)({ const Value t266902 = p_105634; ({ const Value t266903[] = {Value(0.25), Value(0.0), Value(1.5), h4_105636, TX(17482), G.INK20_5413}; invoke(t266902, NM(126), SITE(176462), t266903, uint32_t(6)); }); });
(void)({ const Value t266904 = p_105634; ({ const Value t266905[] = {Value(0.25), Value(0.7), Value(1.5), h4_105636, TX(17483), Value(0.0)}; invoke(t266904, NM(126), SITE(176463), t266905, uint32_t(6)); }); });
(void)({ const Value t266906 = p_105634; ({ const Value t266907[] = {Value(0.2), Value(0.0), Value(0.1), h4_105636, TX(7019)}; invoke(t266906, NM(126), SITE(176464), t266907, uint32_t(5)); }); });
(void)({ const Value t266908 = p_105634; ({ const Value t266909[] = {Value(1.72), Value(0.0), Value(0.1), h4_105636, TX(7019)}; invoke(t266908, NM(126), SITE(176465), t266909, uint32_t(5)); }); });
{ double i_105641 = 0.0;
for (; (i_105641 < 26.0); (i_105641 = (i_105641 + 1.0))) {
(void)({ const Value t266911 = p_105634; ({ const Value t266912[] = {listed({listed({Value((0.3 + (num(({ const Value t266913[] = {Value(i_105641), Value(3.0)}; call(G.hash_226, undefined, t266913, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t266914[] = {Value(i_105641), Value(3.0)}; call(G.hash_226, undefined, t266914, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t266915[] = {Value(i_105641), Value(4.0)}; call(G.hash_226, undefined, t266915, uint32_t(2)); })))))})}), TX(16563), Value(0.012)}; invoke(t266911, NM(183), SITE(176466), t266912, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266916 = p_105634; ({ const Value t266917[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7019)}; invoke(t266916, NM(126), SITE(176467), t266917, uint32_t(5)); }); });
{ double i_105642 = 0.0;
for (; (i_105642 < 6.0); (i_105642 = (i_105642 + 1.0))) {
{
(void)({ const Value t266919 = p_105634; ({ const Value t266920[] = {Value((4.76 + (i_105642 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4340), G.INK20_5413, Value(0.01)}; invoke(t266919, NM(126), SITE(176468), t266920, uint32_t(7)); }); });
(void)({ const Value t266921 = p_105634; ({ const Value t266922[] = {Value((4.8 + (i_105642 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16572), Value(0.0)}; invoke(t266921, NM(126), SITE(176469), t266922, uint32_t(6)); }); });
}
} }
(void)({ const Value t266923[] = {p_105634, w_105635, TX(17484), Value(0.06)}; call(G.tarmac2_5434, undefined, t266923, uint32_t(4)); });
return undefined;
}
// function 168696
Value w20210(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105662 = c[0]; 
(void)({ const Value t266996 = p3_105662; ({ const Value t266997[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3852), Value(0.01)}; invoke(t266996, NM(112), SITE(176497), t266997, uint32_t(6)); }); });
(void)({ const Value t266998 = p3_105662; ({ const Value t266999[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1661), G.INK20_5413, Value(0.0), Value(0.005)}; invoke(t266998, NM(126), SITE(176498), t266999, uint32_t(8)); }); });
(void)({ const Value t267000 = p3_105662; ({ const Value t267001[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4480), G.INK20_5413, Value(0.015), Value(0.005)}; invoke(t267000, NM(126), SITE(176499), t267001, uint32_t(8)); }); });
(void)({ const Value t267002 = p3_105662; ({ const Value t267003[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4073), G.INK20_5413, Value(0.008), Value(0.005)}; invoke(t267002, NM(126), SITE(176500), t267003, uint32_t(8)); }); });
return undefined;
}
// shows2 168788
Value w20225(const Call& c) { Globals& G = *now_; (void)c;     Value k_105697 = c[0]; 
return Value((equal(k_105697, TX(2763)) || !!truthy(element(G.SHOW2_5449, k_105697))));
}
// bake 168819
Value w20233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_105711 = get(self, NM(426), SITE(176588)); Value W8_105712 = get(E2_105711, NM(4), SITE(176589)); const Value t267146 = listOf(({ const Value t267144 = self; ({ const Value t267145[] = {Value(G.HIGH12_5416), Value(0.0)}; invoke(t267144, NM(2576), SITE(176590), t267145, uint32_t(2)); }); })); Value b_105713 = element(t267146, 0.0); Value l_105714 = element(t267146, 1.0); Value x_105715 = ({ const Value t267147 = b_105713; ({ const Value t267148[] = {TX(19)}; invoke(t267147, NM(41), SITE(176591), t267148, uint32_t(1)); }); }); double M7_105716 = ({ const double t267149 = (num(get(get(self, NM(128), SITE(176592)), NM(27), SITE(176593))) / num(W8_105712)); set(self, NM(1302), Value(t267149), SITE(176594)); t267149; });
(void)({ const double t267152 = Jround(({ Value t267151 = get(get(self, NM(128), SITE(176595)), NM(40), SITE(176596)); (num(t267151) - (num(({ const Value t267150 = get(E2_105711, NM(450), SITE(176597)); !t267150.none() ? t267150 : Value(0.34); })) * M7_105716)); })); set(self, NM(224), Value(t267152), SITE(176598)); t267152; });
Value p_105717 = ({ const Value t267153[] = {x_105715, Value(M7_105716)}; construct(G.Pen8_5411, t267153, uint32_t(2)); }); double h4_105718 = ({ double t267155 = (num(get(get(self, NM(128), SITE(176599)), NM(40), SITE(176600))) / M7_105716); (t267155 - num(({ const Value t267154 = get(E2_105711, NM(450), SITE(176601)); !t267154.none() ? t267154 : Value(0.34); }))); });
if (truthy(get(E2_105711, NM(179), SITE(176602)))) {
{
const Value t267156 = listOf(get(E2_105711, NM(179), SITE(176603))); Value place9_105719 = element(t267156, 0.0); Value cx_105720 = element(t267156, 1.0); Value hour_105721 = element(t267156, 2.0); Value i_105722 = get(get(get(self, NM(217), SITE(176604)), NM(846), SITE(176605)), NM(110), SITE(176606)); Value P14_105723 = f5436(i_105722, Value(0.0), null, made(SHAPE(878), {place9_105719}));
if (truthy(get(E2_105711, NM(1186), SITE(176607)))) {
(void)eraseAt(get(P14_105723, NM(53), SITE(176608)), get(E2_105711, NM(1186), SITE(176609)));
}
(void)({ Value t267159 = made(SHAPE(2765), {Value(M7_105716), Value(function(w20234, "X", 1, {P14_105723, cx_105720, Value(M7_105716)}, 2)), get(self, NM(224), SITE(176610)), get(b_105713, NM(27), SITE(176611)), get(b_105713, NM(40), SITE(176612)), Value(({ Value t267157 = get(self, NM(224), SITE(176613)); (num(t267157) - (G.BACK6_5417 * M7_105716)); }))}); f5439(x_105715, t267159, P14_105723, made(SHAPE(2766), {hour_105721, Value((truthy(get(get(self, NM(217), SITE(176614)), NM(243), SITE(176615))) ? 2.0 : 0.0)), ({ const Value t267158 = get(get(self, NM(217), SITE(176616)), NM(1346), SITE(176617)); truthy(t267158) ? t267158 : TX(4064); }), Value(1.0)})); });
}
}
if (truthy(get(E2_105711, NM(981), SITE(176618)))) {
{
Value i_105725 = get(get(get(self, NM(217), SITE(176619)), NM(846), SITE(176620)), NM(110), SITE(176621)); Value q2_105726 = made(SHAPE(2767), {i_105725, get(get(self, NM(217), SITE(176622)), NM(447), SITE(176623)), get(get(self, NM(217), SITE(176624)), NM(1901), SITE(176625))}); Value P14_105727 = f5480(i_105725, Value(0.0), null, q2_105726);
(void)({ const double t267161 = ({ Value t267160 = get(P14_105727, NM(128), SITE(176626)); (num(t267160) - num(get(E2_105711, NM(981), SITE(176627)))); }); set(P14_105727, NM(12), Value(t267161), SITE(176628)); t267161; });
(void)({ const Value t267162 = add(get(P14_105727, NM(12), SITE(176629)), W8_105712); set(P14_105727, NM(300), t267162, SITE(176630)); t267162; });
(void)({ Value t267168 = made(SHAPE(2765), {Value(M7_105716), Value(function(w20235, "X", 1, {P14_105727, Value(M7_105716)}, 2)), get(self, NM(224), SITE(176631)), get(b_105713, NM(27), SITE(176632)), get(b_105713, NM(40), SITE(176633)), Value(({ Value t267163 = get(self, NM(224), SITE(176634)); (num(t267163) - (G.BACK6_5417 * M7_105716)); }))}); Value t267169 = ({ Obj* t267164 = object(4); t267164->put(NM(102), Value(15.0)); t267164->put(NM(488), Value(0.0)); t267164->put(NM(1346), ({ const Value t267165 = get(get(self, NM(217), SITE(176635)), NM(1346), SITE(176636)); truthy(t267165) ? t267165 : TX(4064); })); copyInto(t267164, ({ const Value t267166[] = {q2_105726, ({ const Value t267167 = get(get(self, NM(217), SITE(176637)), NM(106), SITE(176638)); truthy(t267167) ? t267167 : Value(0.0); })}; call(G.weeks2_5072, undefined, t267166, uint32_t(2)); })); Value{t267164}; }); f5484(x_105715, t267168, P14_105727, t267169, made(SHAPE(2265), {q2_105726})); });
}
}
if (truthy(get(E2_105711, NM(533), SITE(176639)))) {
(void)({ const Value t267170 = p_105717; ({ const Value t267171[] = {Value(0.0), get(self, NM(224), SITE(176640)), Value(function(w20236, "", 1, {E2_105711, W8_105712, Value(h4_105718)}, 2))}; invoke(t267170, NM(53), SITE(176641), t267171, uint32_t(3)); }); });
}
(void)({ const Value t267172 = self; ({ const Value t267173[] = {l_105714, Value(array())}; invoke(t267172, NM(257), SITE(176642), t267173, uint32_t(2)); }); });
return undefined;
}
// function 168851
Value w20241(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_105748 = c[0]; 
Value a2_105749 = ({ const Value t267213 = self; invoke(t267213, NM(999), SITE(176682), nullptr, uint32_t(0)); });
if (truthy(a2_105749)) {
(void)({ const Value t267214 = self; ({ const Value t267215[] = {p2_105748, a2_105749}; invoke(t267214, NM(198), SITE(176683), t267215, uint32_t(2)); }); });
}
return undefined;
}
// back 169478
Value w20310(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106034 = c.fn->held_()[0];  Value p_106035 = c[0]; Value w_106036 = c[1]; Value h4_106037 = c[2]; 
(void)({ const Value t267789[] = {p_106035, w_106036, h4_106037, ({ Obj* t267790 = object(4); t267790->put(NM(186), Value(1.0)); t267790->put(NM(2300), Value(0.8)); t267790->put(NM(2301), Value(0.2)); copyInto(t267790, o_106034); Value{t267790}; })}; call(G.strip3_5505, undefined, t267789, uint32_t(4)); });
(void)({ const Value t267791[] = {p_106035, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1037), {get(o_106034, NM(385), SITE(176968))})}; call(G.rail2_5481, undefined, t267791, uint32_t(5)); });
(void)({ const Value t267792[] = {p_106035, Value(4.15), Value(0.42)}; call(G.eye3_5482, undefined, t267792, uint32_t(3)); });
(void)({ const Value t267793[] = {p_106035, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t267793, uint32_t(4)); });
(void)({ const Value t267794[] = {p_106035, w_106036, Value(0.06), TX(17625), TX(17626), Value(70.0)}; call(G.grass2_5476, undefined, t267794, uint32_t(6)); });
return undefined;
}
// stopped 169562
Value w20324(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267891[] = {made(SHAPE(2777), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5498, undefined, t267891, uint32_t(1)); });
}
// fence 169741
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106140 = c[0]; 
Value n3_106141 = ({ const Value t268180 = ({ Value t268178; t268178 = ({ const Value t268179 = get(q2_106140, NM(302), SITE(177138)); if (t268179.none()) goto L268177; get(t268179, NM(115), SITE(177139)); }); L268177: t268178; }); truthy(t268180) ? t268180 : Value(3.0); }); bool late3_106142 = less(n3_106141, Value(14.0), 3);
return ({ const Value t268181[] = {({ Obj* t268182 = object(3); t268182->put(NM(385), Value(!truthy(({ const Value t268187 = ({ Value t268184; t268184 = ({ const Value t268186 = ({ const Value t268185 = get(q2_106140, NM(302), SITE(177140)); if (t268185.none()) goto L268183; get(t268185, NM(181), SITE(177141)); }); if (t268186.none()) goto L268183; get(t268186, NM(74), SITE(177142)); }); L268183: t268184; }); !truthy(t268187) ? t268187 : Value(less(n3_106141, Value(10.0), 1)); })))); copyInto(t268182, (late3_106142 ? made(SHAPE(2784), {listed({TX(17694), TX(17695)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t268182->put(NM(790), (less(n3_106141, Value(6.0), 0) ? Value(function(w20356, "", 2, {}, 2)) : Value(0.0))); Value{t268182}; })}; call(G.FENCE2_5506, undefined, t268181, uint32_t(1)); });
}
// railheld 169998
Value w20403(const Call& c) { (void)c;      
return f5998(1.0);
}
// since 170432
Value w20464(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106400 = c[0]; Value t_106401 = c[1]; Value t269018 = c[2]; if (t269018.undef()) t269018 = Value(0.0); Value a2_106402 = t269018; Value t269019 = c[3]; if (t269019.undef()) t269019 = Value(1.0); Value b_106403 = t269019; 
return (truthy(({ const Value t269021 = get(q2_106400, NM(523), SITE(177486)); truthy(t269021) ? t269021 : get(q2_106400, NM(1729), SITE(177487)); })) ? Value(1.0) : ({ const Value t269020[] = {t_106401, a2_106402, add(a2_106402, b_106403)}; call(G.st3_5370, undefined, t269020, uint32_t(3)); }));
}
// bertnear 170829
Value w20554(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106700 = c[0]; 
return ({ const Value t269709[] = {Value(2.05), Value(0.0), Value(function(w20555, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4403), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17764), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w20556, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269709, uint32_t(4)); });
}
// over 171232
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value p_106965 = c[0]; Value t_106966 = c[1]; Value q3_106967 = c[2]; 
for (Walk t270334(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270334.next();) { const Value t270335 = listOf(t270334.now()); Value a2_106968 = element(t270335, 0.0); Value b_106969 = element(t270335, 1.0);
(void)({ const Value t270336 = p_106965; ({ const Value t270337[] = {a2_106968, Value((num(get(q3_106967, NM(200), SITE(178114))) * num(b_106969))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t270338[] = {Value((num(t_106966) * 13.0))}; call(G.sin11_5471, undefined, t270338, uint32_t(1)); })))))}; invoke(t270336, NM(314), SITE(178115), t270337, uint32_t(5)); }); });
}
return undefined;
}
// hang 171536
Value w20685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107104 = c[0]; 
Value d_107105 = ({ const Value t270761 = get(self, NM(324), SITE(178497)); ({ const Value t270762[] = {TX(18076)}; invoke(t270761, NM(2369), SITE(178498), t270762, uint32_t(1)); }); });
if (!truthy(d_107105)) {
return undefined;
}
(void)({ const Value t270763 = d_107105; ({ const Value t270764[] = {get(get(self, NM(3827), SITE(178499)), NM(82), SITE(178500))}; invoke(t270763, NM(2462), SITE(178501), t270764, uint32_t(1)); }); });
(void)({ Value t270766 = get(get(get(self, NM(3827), SITE(178503)), NM(82), SITE(178504)), NM(2362), SITE(178505)); ({ const Value t270765 = get(t_107104, NM(49), SITE(178502)); set(t270766, NM(2112), t270765, SITE(178506)); t270765; }); });
(void)({ const double t270767 = (-1.0); set(get(get(self, NM(3827), SITE(178507)), NM(82), SITE(178508)), NM(4023), Value(t270767), SITE(178509)); t270767; });
(void)({ const Value t270768 = self; ({ const Value t270769[] = {get(self, NM(3827), SITE(178510)), ({ const Value t270770 = get(self, NM(3526), SITE(178511)); ({ const Value t270771[] = {get(t_107104, NM(49), SITE(178512))}; invoke(t270770, NM(1989), SITE(178513), t270771, uint32_t(1)); }); })}; invoke(t270768, NM(448), SITE(178514), t270769, uint32_t(2)); }); });
return undefined;
}
// function 171685
Value w20716(const Call& c) { (void)c;     Value c2_107149 = c[0]; 
return glue({TX(13831), ({ const Value t270998 = c2_107149; ({ const Value t270999[] = {Value(0.0)}; invoke(t270998, NM(150), SITE(178768), t270999, uint32_t(1)); }); }), TX(1387)});
}
// lampDown 173672
Value w21042(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5705, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t273507 = 1.0; set(G.lamps2_5704, NM(428), Value(t273507), SITE(181311)); t273507; });
}
return undefined;
}
// reach6 173818
Value w21067(const Call& c) { Globals& G = *now_; (void)c;     Value t_107748 = c[0]; 
double v_107749 = (num(get(t_107748, NM(1830), SITE(181407))) / 3.6);
if (truthy(({ const Value t273611 = ({ const Value t273610 = ({ const Value t273609 = G.back4_5728; !truthy(t273609) ? t273609 : Value(equal(get(G.S36_5584, NM(1019), SITE(181408)), TX(38))); }); !truthy(t273610) ? t273610 : Value(equal(get(t_107748, NM(1756), SITE(181409)), Value(0.0))); }); !truthy(t273611) ? t273611 : Value(((num(get(t_107748, NM(2395), SITE(181410))) - ((v_107749 * v_107749) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t273612[] = {G.backT_5730}; call(global(NM(1214), SITE(181411)), undefined, t273612, uint32_t(1)); });
(void)({ const Value t273613[] = {Value(false)}; call(G.walks_5732, undefined, t273613, uint32_t(1)); });
}
}
return undefined;
}
// fixed2 174206
Value w21129(const Call& c) { Globals& G = *now_; (void)c;     Value k_107797 = c[0]; 
return ({ const bool t273864 = !!truthy(get(G.S36_5584, NM(1784), SITE(181679))); !t273864 ? Value(t273864) : ({ const Value t273863 = ({ const Value t273854 = listed({TX(2974), TX(2440), TX(2802), TX(18511), TX(3336)}); ({ const Value t273855[] = {k_107797}; invoke(t273854, NM(277), SITE(181680), t273855, uint32_t(1)); }); }); truthy(t273863) ? t273863 : ({ const Value t273862 = ({ const Value t273856 = k_107797; ({ const Value t273857[] = {TX(18512)}; invoke(t273856, NM(354), SITE(181681), t273857, uint32_t(1)); }); }); !truthy(t273862) ? t273862 : Value(!truthy(({ const Value t273858 = G.OURS3_5771; ({ const Value t273859[] = {({ const Value t273860 = k_107797; ({ const Value t273861[] = {Value(5.0)}; invoke(t273860, NM(211), SITE(181682), t273861, uint32_t(1)); }); })}; invoke(t273858, NM(277), SITE(181683), t273859, uint32_t(1)); }); }))); }); }); });
}
// function 174241
Value w21155(const Call& c) { Globals& G = *now_; (void)c;     Value k_107842 = c[0]; 
return listed({k_107842, ({ const Value t274023 = ({ Value t274021; t274021 = ({ const Value t274022 = element(G.SAY2_3312, k_107842); if (t274022.none()) goto L274020; element(t274022, 0.0); }); L274020: t274021; }); truthy(t274023) ? t274023 : get(element(G.SITES_3322, k_107842), NM(64), SITE(181855)); })});
}
// function 174285
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value p_107881 = c[0]; Value i_107882 = c[1]; 
return ({ const Value t274226[] = {p_107881, i_107882, TX(12)}; call(G.padPart_5802, undefined, t274226, uint32_t(3)); });
}
// paint 174812
Value w21268(const Call& c) { Globals& G = *now_; (void)c;     Value i_107971 = c[0]; Value v_107972 = c[1]; 
Value p_107973 = ({ const Value t274690 = G.store4_4339; ({ const Value t274691[] = {TX(4183), Value(object())}; invoke(t274690, NM(176), SITE(182438), t274691, uint32_t(2)); }); });
(void)({ const Value t274692 = v_107972; put(p_107973, i_107971, t274692); t274692; });
(void)({ const Value t274693 = G.store4_4339; ({ const Value t274694[] = {TX(4183), p_107973}; invoke(t274693, NM(179), SITE(182439), t274694, uint32_t(2)); }); });
(void)call(G.dress7_5600, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f20, "roadshape.js:74 at14"},
{(const void*)w137, "germanykit.js:15 oval"},
{(const void*)w217, "germanchurches.js:51 function"},
{(const void*)w348, "road.js:139 function"},
{(const void*)w444, "road.js:211 wires"},
{(const void*)f470, "roadcars.js:72 kindOf2"},
{(const void*)f511, "massif.js:21 massif"},
{(const void*)w578, "figure.js:208 binoc"},
{(const void*)w613, "figure.js:212 grinder"},
{(const void*)w628, "figure.js:213 harp"},
{(const void*)w816, "roadstop.js:37 lines"},
{(const void*)w975, "stationlocal.js:94 function"},
{(const void*)w1002, "stationlocal.js:119 guest"},
{(const void*)w1079, "stationlocal.js:159 function"},
{(const void*)w1156, "stationwild.js:39 function"},
{(const void*)w1524, "carlines.js:79 function"},
{(const void*)f1575, "carart.js:1192 curve7"},
{(const void*)w1600, "carart.js:1237 function"},
{(const void*)f1730, "clouds.js:193 alone"},
{(const void*)f1734, "clouds.js:212 h4"},
{(const void*)f1739, "clouds.js:233 flash"},
{(const void*)w1775, "shopwrecks.js:31 function"},
{(const void*)f1879, "roadpaint.js:62 midOf"},
{(const void*)f1983, "roadview.js:230 flyer"},
{(const void*)f2090, "roadview.js:490 fill"}, {(const void*)w2090, "roadview.js:490 fill"},
{(const void*)f2100, "roadview.js:512 animal"}, {(const void*)w2100, "roadview.js:512 animal"},
{(const void*)w2102, "roadview.js:512 tone"},
{(const void*)f2182, "roadview.js:680 far_"},
{(const void*)f2201, "roadview.js:725 paved3"},
{(const void*)w2204, "roadview.js:728 function"},
{(const void*)w2224, "roadview.js:170 function"},
{(const void*)w2276, "roadview.js:272 function"},
{(const void*)f2490, "nevadaland.js:90 X"},
{(const void*)w2514, "nevadaland.js:140 function"},
{(const void*)w2531, "nevadaland.js:169 function"},
{(const void*)f2553, "nevadacanyon.js:55 flush2"},
{(const void*)w2646, "africaview.js:110 function"},
{(const void*)w2694, "africamarket.js:68 function"},
{(const void*)f2699, "africamarket.js:91 r"}, {(const void*)w2699, "africamarket.js:91 r"},
{(const void*)f2719, "asiaview.js:108 karst"},
{(const void*)w2733, "asiaview.js:127 function"},
{(const void*)f2757, "asiaview.js:157 over10"}, {(const void*)w2757, "asiaview.js:157 over10"},
{(const void*)w2760, "asiaview.js:162 function"},
{(const void*)w2865, "africaplaces.js:97 function"},
{(const void*)f2894, "floridaview.js:78 r"},
{(const void*)w2941, "floridaview.js:346 function"},
{(const void*)w2954, "floridaplaces.js:63 function"},
{(const void*)w2967, "floridaplaces.js:96 function"},
{(const void*)f2992, "floridacity.js:38 lobby"},
{(const void*)f3045, "mooncity.js:29 towers"},
{(const void*)f3059, "mooncity.js:45 edge5"},
{(const void*)f3165, "mooncity.js:177 isles"},
{(const void*)f3213, "mooncity.js:231 edge4"},
{(const void*)f3297, "moonlockview.js:110 lockAir"},
{(const void*)f3323, "dreamview.js:16 suit"},
{(const void*)w3341, "dreamview.js:51 function"},
{(const void*)w3397, "japankit.js:158 function"},
{(const void*)f3422, "japantokyo.js:44 planned"},
{(const void*)f3444, "japantokyo.js:82 yc"},
{(const void*)w3513, "japantokyo.js:197 function"},
{(const void*)f3585, "japansights.js:52 templehall"}, {(const void*)w3585, "japansights.js:52 templehall"},
{(const void*)w3703, "gallery.js:17 function"},
{(const void*)w3710, "gallery.js:21 function"},
{(const void*)w3744, "borewall.js:16 function"},
{(const void*)f3805, "fans.js:31 h4"},
{(const void*)f3817, "fans.js:65 frameOf"},
{(const void*)f3818, "fans.js:66 sheetOf"},
{(const void*)f3889, "mend.js:23 way3"},
{(const void*)f3993, "form3.js:109 lit6"},
{(const void*)f4031, "form3.js:164 hold2"},
{(const void*)f4069, "houses.js:13 of3"},
{(const void*)f4146, "storypeople.js:36 Y"},
{(const void*)w4159, "meet.js:10 sky"},
{(const void*)f4206, "meet.js:92 lights2"}, {(const void*)w4206, "meet.js:92 lights2"},
{(const void*)w4291, "wetland.js:24 function"},
{(const void*)w4320, "skin.js:13 front"},
{(const void*)f4627, "out.js:76 at14"},
{(const void*)w4661, "gl.js:244 lens3"},
{(const void*)w4722, "crash.js:130 function"},
{(const void*)w4834, "builder.js:104 function"},
{(const void*)w4906, "builder.js:59 function"},
{(const void*)f4982, "career.js:191 prize"},
{(const void*)f4986, "career.js:223 pace4"},
{(const void*)f5002, "career.js:322 age"},
{(const void*)w5075, "career.js:651 run7"},
{(const void*)w5105, "career.js:728 function"},
{(const void*)w5197, "career.js:926 function"},
{(const void*)w5218, "career.js:1058 function"},
{(const void*)w5247, "shoprudy.js:25 function"},
{(const void*)f5331, "shopunder.js:24 boots"},
{(const void*)w5422, "shopollie.js:132 function"},
{(const void*)f5446, "shopdrive.js:34 hang2"},
{(const void*)w5531, "shophome.js:68 function"},
{(const void*)w5708, "shopshed.js:277 at"},
{(const void*)f5760, "shopacts.js:14 wheels"}, {(const void*)w5760, "shopacts.js:14 wheels"},
{(const void*)w5778, "shopacts.js:39 function"},
{(const void*)w5796, "shopacts.js:56 function"},
{(const void*)w5823, "shopacts.js:96 at"},
{(const void*)f5826, "shopacts.js:101 fit2"}, {(const void*)w5826, "shopacts.js:101 fit2"},
{(const void*)w5969, "shopbig.js:74 function"},
{(const void*)f5993, "storynear.js:88 hand4"},
{(const void*)w6158, "draw.js:86 clear"},
{(const void*)w6193, "draw.js:177 pastel"},
{(const void*)w6210, "draw.js:189 function"},
{(const void*)w6300, "dials2.js:100 live"},
{(const void*)w6343, "dials2.js:220 function"},
{(const void*)w6440, "swaps.js:8 bodyOf"},
{(const void*)w6449, "dials.js:6 mix"},
{(const void*)w6511, "dials.js:129 two6"},
{(const void*)w6550, "dials.js:182 back"},
{(const void*)w6790, "clocks.js:91 on"},
{(const void*)w6839, "clocks.js:226 function"},
{(const void*)w7132, "water.js:64 function"},
{(const void*)w7170, "germanyview.js:81 river"},
{(const void*)w7211, "germanchurches.js:17 draw"},
{(const void*)f7271, "germanydom.js:66 p"},
{(const void*)w7291, "alpsview.js:7 lamp"},
{(const void*)w7307, "alpsview.js:41 function"},
{(const void*)f7343, "alpsview.js:85 veil4"},
{(const void*)w7364, "alpsview.js:132 mower"},
{(const void*)w7438, "germanysights.js:88 tvskyline"},
{(const void*)w7500, "germanyland.js:21 foothills"},
{(const void*)w7532, "germanyland.js:63 function"},
{(const void*)w7552, "germanyland.js:139 function"},
{(const void*)w7572, "germanyregions.js:7 winter"},
{(const void*)w7574, "germanyregions.js:7 dusk"},
{(const void*)w7629, "germanylittles.js:67 storknest"},
{(const void*)w7648, "germanylittles.js:96 function"},
{(const void*)w7696, "road.js:247 boardsOf"},
{(const void*)w7741, "roadhorn.js:10 rush"},
{(const void*)w7863, "roadknown.js:11 pay"},
{(const void*)w7888, "roadroom.js:20 past"},
{(const void*)w7930, "roadhand.js:37 plan"},
{(const void*)w7936, "roadhand.js:44 want"},
{(const void*)w7950, "roadhand.js:84 function"},
{(const void*)w8030, "traffic.js:209 clear"},
{(const void*)w8080, "figure.js:50 lie"},
{(const void*)w8091, "figure.js:61 fiddle"},
{(const void*)w8126, "figure.js:96 hug"},
{(const void*)w8143, "figure.js:113 itch"},
{(const void*)w8157, "figure.js:128 over"},
{(const void*)w8163, "figure.js:134 offer"},
{(const void*)w8198, "wildkin.js:9 function"},
{(const void*)g8602, "stationlife.js:55 home"}, {(const void*)w8602, "stationlife.js:55 home"},
{(const void*)w8800, "stationlife.js:262 flowers"},
{(const void*)w9029, "shopwrecks.js:1 sack"},
{(const void*)f9141, "roadage.js:90 near13"}, {(const void*)w9141, "roadage.js:90 near13"},
{(const void*)w9196, "cloudpaint.js:10 perlin"},
{(const void*)w9307, "weather.js:80 function"},
{(const void*)w9396, "wild.js:118 pieces"},
{(const void*)w9432, "weatherview.js:52 veilOver"},
{(const void*)w9450, "weatherview.js:83 function"},
{(const void*)w9540, "shopthings.js:96 vice"},
{(const void*)w9573, "shopthings.js:128 function"},
{(const void*)w9612, "shopwrecks.js:67 function"},
{(const void*)f9779, "roadview.js:118 arm3"},
{(const void*)w9794, "roadview.js:133 function"},
{(const void*)w9823, "alpssights.js:33 function"},
{(const void*)w9860, "alpssights.js:91 function"},
{(const void*)w9942, "alpsland.js:19 function"},
{(const void*)w10130, "nevadaview.js:41 yucca"},
{(const void*)f10171, "nevadaview.js:227 col"},
{(const void*)w10178, "nevadaview.js:233 bigboards"},
{(const void*)f10190, "nevadaview.js:254 d"},
{(const void*)w10210, "nevadaview.js:273 cowboy"},
{(const void*)w10346, "nevadaregions.js:50 species"},
{(const void*)w10393, "nevadasights.js:22 R3"},
{(const void*)w10462, "nevadasights.js:100 fireview"},
{(const void*)f10496, "nevadasights.js:137 y"},
{(const void*)w10679, "nevadacity.js:7 function"},
{(const void*)w10895, "africalittles.js:60 function"},
{(const void*)w10948, "africaview.js:12 flatWater"},
{(const void*)w10966, "africaview.js:29 function"},
{(const void*)w10973, "africaview.js:33 function"},
{(const void*)w11004, "africaview.js:63 waterfall"},
{(const void*)f11005, "africaview.js:63 top2"},
{(const void*)w11337, "asiaplaces.js:159 function"},
{(const void*)w11406, "asiaplaces.js:237 toddyman"},
{(const void*)w11408, "asiaplaces.js:239 tapper"},
{(const void*)w11410, "asiaplaces.js:241 function"},
{(const void*)w11540, "africaplaces.js:231 blanketriders"},
{(const void*)w12027, "floridaplaces.js:209 function"},
{(const void*)w12166, "florida.js:50 species"},
{(const void*)w12307, "moontown.js:13 dim"},
{(const void*)w12614, "dreamview.js:99 c4"},
{(const void*)w12672, "dream.js:12 highland"},
{(const void*)f12728, "japankit.js:74 post2"},
{(const void*)f12791, "japantokyo.js:35 W8"},
{(const void*)f12792, "japantokyo.js:35 q2"},
{(const void*)w12840, "japansights.js:9 function"},
{(const void*)w12903, "japanplaces.js:68 brewery"},
{(const void*)w13015, "japanlittles.js:95 streetsign"},
{(const void*)w13109, "japan.js:10 plain7"},
{(const void*)w13153, "track.js:28 get"},
{(const void*)w13164, "stamps.js:13 with"},
{(const void*)w13217, "gallery.js:4 function"},
{(const void*)w13374, "sites.js:135 cones"},
{(const void*)w13408, "sites.js:171 build"},
{(const void*)w13417, "sites.js:200 up"},
{(const void*)w13433, "sites.js:229 function"},
{(const void*)w13493, "close.js:17 stone"},
{(const void*)w13503, "close.js:21 put"},
{(const void*)w13504, "close.js:22 make"},
{(const void*)w13554, "moon.js:52 function"},
{(const void*)f13586, "moon.js:78 pipe6"},
{(const void*)f13612, "moon.js:111 at14"}, {(const void*)w13612, "moon.js:111 at14"},
{(const void*)w13721, "moon.js:162 o"},
{(const void*)w13753, "moon.js:194 function"},
{(const void*)w13774, "moon.js:224 F6"},
{(const void*)w13777, "moon.js:233 gather"},
{(const void*)w13973, "scene.js:72 sheet"},
{(const void*)f14053, "scene.js:135 made4"},
{(const void*)w14124, "scene.js:197 function"},
{(const void*)w14258, "sky.js:73 bolt"},
{(const void*)w14274, "pen.js:28 lb"},
{(const void*)w14277, "pen.js:30 function"},
{(const void*)w14278, "pen.js:30 gb"},
{(const void*)w14300, "solid.js:4 function"},
{(const void*)w14311, "traffic.js:6 N4"},
{(const void*)w14384, "traffic.js:172 lid"},
{(const void*)w14437, "traffic.js:267 first"},
{(const void*)w14443, "traffic.js:273 face"},
{(const void*)w14452, "traffic.js:283 face"},
{(const void*)w14466, "traffic.js:294 back"},
{(const void*)w14669, "traffic.js:653 function"},
{(const void*)w14715, "eight.js:34 rear"},
{(const void*)f14762, "eight.js:577 knob2"},
{(const void*)w14812, "young.js:35 hat2"},
{(const void*)w14841, "young.js:362 bonnet"},
{(const void*)w14939, "street.js:367 draw"},
{(const void*)w14972, "icons.js:15 function"},
{(const void*)w15098, "cars3.js:440 bonnet"},
{(const void*)w15188, "hoods.js:23 box8"},
{(const void*)w15236, "hoods.js:91 draw"},
{(const void*)w15284, "out.js:29 function"},
{(const void*)w15294, "out.js:40 function"},
{(const void*)f15302, "out.js:54 P14"},
{(const void*)w15393, "herd.js:17 function"},
{(const void*)w15467, "yard.js:22 past"},
{(const void*)w15470, "yard.js:29 on13"},
{(const void*)w15550, "hall.js:9 function"},
{(const void*)w15627, "view.js:106 lights"},
{(const void*)w15753, "icons.js:2 speaker3"},
{(const void*)w15812, "cab.js:28 constructor"},
{(const void*)w15831, "cab.js:61 function"},
{(const void*)f15858, "glass.js:23 Y"},
{(const void*)w15893, "scene.js:89 function"},
{(const void*)w16063, "scene.js:678 rings"},
{(const void*)w16091, "crash.js:80 stop"},
{(const void*)w16158, "strip.js:13 X"},
{(const void*)w16204, "order.js:4 function"},
{(const void*)w16231, "profile.js:13 save"},
{(const void*)w16237, "profile.js:17 function"},
{(const void*)w16333, "crowd.js:130 alarm"},
{(const void*)w16486, "surroundlife.js:76 function"},
{(const void*)w16553, "surroundlife.js:147 function"},
{(const void*)w16564, "surroundlife.js:159 function"},
{(const void*)w16569, "surroundlife.js:164 function"},
{(const void*)w16631, "surroundlife.js:210 function"},
{(const void*)w16667, "surround.js:56 function"},
{(const void*)w16690, "surround.js:80 function"},
{(const void*)w16761, "surround.js:155 function"},
{(const void*)w16769, "surround.js:161 function"},
{(const void*)w16880, "station.js:37 cue"},
{(const void*)w16938, "station.js:153 function"},
{(const void*)w16978, "station.js:226 out10"},
{(const void*)w17064, "announcer.js:79 function"},
{(const void*)w17068, "announcer.js:82 function"},
{(const void*)w17076, "announcer.js:90 say"},
{(const void*)w17192, "venue.js:7 function"},
{(const void*)f17246, "venue.js:103 put6"},
{(const void*)w17249, "venue.js:107 function"},
{(const void*)w17287, "venue.js:151 function"},
{(const void*)w17347, "roadaid.js:56 clear"},
{(const void*)w17455, "tour.js:201 wedge2"},
{(const void*)w17578, "story.js:70 none"},
{(const void*)w17595, "story.js:101 lines"},
{(const void*)w17653, "story.js:216 tease"},
{(const void*)w17655, "story.js:220 ask"},
{(const void*)w17656, "story.js:221 then"},
{(const void*)w17665, "story.js:236 log"},
{(const void*)w17737, "story.js:349 log"},
{(const void*)w17767, "story.js:402 then"},
{(const void*)w17785, "story.js:431 lines"},
{(const void*)w17858, "career.js:79 the"},
{(const void*)w17903, "career.js:212 sprayPrice"},
{(const void*)w17938, "career.js:274 person5"},
{(const void*)w17976, "career.js:345 fuelBill"},
{(const void*)w18190, "career.js:632 next"},
{(const void*)w18315, "career.js:1000 function"},
{(const void*)w18318, "career.js:1001 function"},
{(const void*)w18346, "career.js:1009 function"},
{(const void*)w18426, "career.js:1065 known"},
{(const void*)w18449, "careerrun.js:38 to"},
{(const void*)w18883, "shopdrive.js:61 function"},
{(const void*)w18969, "shophome.js:94 function"},
{(const void*)w19095, "shopshed.js:80 state"},
{(const void*)w19218, "shoplife.js:20 function"},
{(const void*)w19317, "shoplife.js:49 function"},
{(const void*)w19370, "shopsound.js:5 db4"},
{(const void*)w19485, "shop.js:90 function"},
{(const void*)w19509, "shop.js:108 smoke"},
{(const void*)w19611, "shopdeal.js:83 over20"},
{(const void*)f19638, "shopbig.js:57 f3"},
{(const void*)w19641, "shopbig.js:60 raced"},
{(const void*)w19753, "firstplaces.js:119 lamps"},
{(const void*)w19787, "firstevening.js:26 function"},
{(const void*)w19810, "firstevening.js:54 quiet"},
{(const void*)f19835, "firstevening.js:112 at14"},
{(const void*)w19905, "tin.js:14 heapOf"},
{(const void*)w19938, "tin.js:77 function"},
{(const void*)w19958, "tin.js:107 tin"},
{(const void*)w19976, "lastweek.js:30 function"},
{(const void*)w20123, "weekcard.js:131 live"},
{(const void*)w20177, "weekcard.js:170 live"},
{(const void*)w20198, "weekcard.js:181 back"},
{(const void*)w20210, "weekcard.js:186 function"},
{(const void*)w20225, "weekcard.js:197 shows2"},
{(const void*)w20233, "weekcard.js:206 bake"},
{(const void*)w20241, "weekcard.js:214 function"},
{(const void*)w20310, "storyart.js:75 back"},
{(const void*)w20324, "storyart.js:89 stopped"},
{(const void*)w20355, "storyart.js:100 fence"},
{(const void*)w20403, "storyart.js:124 railheld"},
{(const void*)w20464, "storyart.js:157 since"},
{(const void*)w20554, "storyart.js:198 bertnear"},
{(const void*)w20641, "storyart.js:228 over"},
{(const void*)w20685, "storyview.js:39 hang"},
{(const void*)w20716, "careerview.js:14 function"},
{(const void*)w21042, "main.js:272 lampDown"},
{(const void*)w21067, "main.js:289 reach6"},
{(const void*)w21129, "main.js:350 fixed2"},
{(const void*)w21155, "main.js:367 function"},
{(const void*)w21183, "main.js:391 function"},
{(const void*)w21268, "main.js:474 paint"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
