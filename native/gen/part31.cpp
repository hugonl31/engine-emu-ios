#include "game.hpp"
// streets 9248
Value f30(Value w_7207, Value a2_7208, Value b_7209) { Globals& G = *now_; 
Value out10_7210 = Value(array());
if (truthy(get(w_7207, NM(92), SITE(194)))) {
return out10_7210;
}
if (!truthy(get(get(w_7207, NM(78), SITE(195)), NM(93), SITE(196)))) {
{
for (Walk t278(({ const Value t279 = w_7207; ({ const Value t280[] = {a2_7208, b_7209, TX(52)}; invoke(t279, NM(74), SITE(197), t280, uint32_t(3)); }); })); t278.next();) { Value t_7211 = t278.now();
if (!truthy(get(t_7211, NM(94), SITE(198)))) {
{
const Value t281 = listOf(f29(w_7207, t_7211)); Value p_7212 = element(t281, 0.0); Value q2_7213 = element(t281, 1.0);
if ((less(q2_7213, a2_7208, 1) && less(p_7212, b_7209, 0))) {
(void)({ const Value t282 = out10_7210; ({ const Value t283[] = {made(SHAPE(3), {p_7212, q2_7213, get(get(({ const Value t284 = w_7207; ({ const Value t285[] = {Value((num(add(p_7212, q2_7213)) / 2.0))}; invoke(t284, NM(87), SITE(199), t285, uint32_t(1)); }); }), NM(90), SITE(200)), NM(91), SITE(201)), listed({Value(false), Value(false)})})}; invoke(t282, NM(2), SITE(202), t283, uint32_t(1)); }); });
}
}
}
}
return out10_7210;
}
}
{ Value X_7214 = a2_7208; double n3_7215 = 0.0;
for (; (less(X_7214, b_7209, 0) && (n3_7215 < 20.0)); (n3_7215 = (n3_7215 + 1.0))) {
{
Value c2_7216 = ({ const Value t287 = w_7207; ({ const Value t288[] = {X_7214}; invoke(t287, NM(87), SITE(203), t288, uint32_t(1)); }); }); Value m3_7217 = (truthy(({ const Value t291 = get(get(c2_7216, NM(90), SITE(206)), NM(99), SITE(207)); !truthy(t291) ? t291 : get(get(c2_7216, NM(90), SITE(208)), NM(91), SITE(209)); })) ? ({ const Value t289[] = {w_7207, Value((num(({ Value t290 = get(c2_7216, NM(98), SITE(204)); add(t290, get(c2_7216, NM(75), SITE(205))); })) / 2.0))}; call(G.lookOf_309, undefined, t289, uint32_t(2)); }) : null);
if (truthy(m3_7217)) {
{
Value G16_7218 = ({ const Value t292[] = {get(m3_7217, NM(91), SITE(210))}; call(G.lotOf_308, undefined, t292, uint32_t(1)); }); Value p_7219 = (truthy(get(m3_7217, NM(100), SITE(213))) ? Value((num(G16_7218) * Jround((num(get(m3_7217, NM(95), SITE(211))) / num(G16_7218))))) : get(m3_7217, NM(95), SITE(212))); Value q2_7220 = (truthy(get(m3_7217, NM(101), SITE(216))) ? Value((num(G16_7218) * Jround((num(get(m3_7217, NM(96), SITE(214))) / num(G16_7218))))) : get(m3_7217, NM(96), SITE(215)));
if ((less(q2_7220, a2_7208, 1) && less(p_7219, b_7209, 0))) {
(void)({ const Value t293 = out10_7210; ({ const Value t294[] = {made(SHAPE(3), {p_7219, q2_7220, get(m3_7217, NM(91), SITE(217)), listed({get(m3_7217, NM(100), SITE(218)), get(m3_7217, NM(101), SITE(219))})})}; invoke(t293, NM(2), SITE(220), t294, uint32_t(1)); }); });
}
}
}
(void)(X_7214 = add(get(c2_7216, NM(75), SITE(221)), Value(0.5)));
}
} }
return out10_7210;
}
// scatter 9813
Value f69(Value here3_7480, Value space2_7481) { if (missing(space2_7481)) space2_7481 = Value(0.0); 
double damp_7483 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t646 = get(here3_7480, NM(184), SITE(507)); !t646.none() ? t646 : Value(50000.0); })))))); double veil4_7484 = Jmax(0.0, Jmin(1.0, num(({ const Value t647 = get(here3_7480, NM(185), SITE(508)); truthy(t647) ? t647 : Value(0.0); })))); double cloud2_7485 = f70(({ const Value t648 = get(here3_7480, NM(186), SITE(509)); truthy(t648) ? t648 : Value(0.0); }), 0.15, 0.75); double wet7_7486 = f70(({ const Value t649 = get(here3_7480, NM(103), SITE(510)); truthy(t649) ? t649 : Value(0.0); }), 0.0, 0.25); double a2_7487 = (1.0 - num(space2_7481));
return made(SHAPE(14), {Value((truthy(space2_7481) ? 0.01 : (0.038 + (a2_7487 * (((((0.05 * damp_7483) + (0.035 * veil4_7484)) + (0.06 * cloud2_7485)) + (0.03 * wet7_7486)) + (0.04 * Jmin(1.0, num(({ const Value t650 = get(here3_7480, NM(189), SITE(511)); truthy(t650) ? t650 : Value(0.0); }))))))))), Value((truthy(space2_7481) ? 0.02 : 0.14)), Value((1.0 - (a2_7487 * Jmin(0.55, (((0.22 * damp_7483) + (0.16 * veil4_7484)) + (0.2 * cloud2_7485))))))});
}
// function 12097
Value w199(const Call& c) { (void)c;   const Value c2_8571 = c.fn->held_()[0];  const Value t2466 = listOf(c[0]); Value x_8602 = element(t2466, 0.0); Value y_8603 = element(t2466, 1.0); Value e_8604 = c[1]; 
return ({ const Value t2467 = c2_8571; const Value t2468 = element(t2467, (truthy(e_8604) ? TX(102) : TX(103))); ({ const Value t2469[] = {x_8602, add(y_8603, Value(0.4))}; call(t2468, t2467, t2469, uint32_t(2)); }); });
}
// man4 15174
Value f268(double x_9191, double y_9192, Value q2_9193, Value P14_9167, Value a2_9168, double b_9169, Value K_9166, Value L3_9174, Value on13_9173) { Globals& G = *now_; 
(void)({ const Value t3770 = P14_9167; ({ const Value t3771[] = {add(a2_9168, Value(x_9191)), Value(((b_9169 + y_9192) + 1.54)), Value(0.12), f264(G.SKIN2_567, MISSING, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3770, NM(231), SITE(2369), t3771, uint32_t(5)); }); });
(void)f267((x_9191 - 0.22), (y_9192 + 0.75), 0.44, 0.66, q2_9193, 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173);
if (!truthy(y_9192)) {
(void)f267((x_9191 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173);
}
return undefined;
}
// function 19306
Value w335(const Call& c) { (void)c;   const Value x2_9708 = c.fn->held_()[0]; const Value len2_9707 = c.fn->held_()[1];  Value o_9709 = c[0]; 
return ({ const Value t4915 = get(o_9709, NM(436), SITE(3067)); !truthy(t4915) ? t4915 : Value(({ double t4914 = std::fabs((num(get(o_9709, NM(7), SITE(3068))) - num(x2_9708))); (t4914 < ((num(len2_9707) / 2.0) + 120.0)); })); });
}
// keep4 19012
Value f363(Value map_9808, Value k_9809, Value make6_9810, double max12_9811) { 
Value v_9812 = ({ const Value t4998 = map_9808; ({ const Value t4999[] = {k_9809}; invoke(t4998, NM(176), SITE(3154), t4999, uint32_t(1)); }); });
if (!truthy(v_9812)) {
{
if (less(get(map_9808, NM(177), SITE(3155)), Value(max12_9811), 3)) {
(void)({ const Value t5000 = map_9808; ({ const Value t5001[] = {get(({ const Value t5003 = ({ const Value t5002 = map_9808; invoke(t5002, NM(442), SITE(3156), nullptr, uint32_t(0)); }); invoke(t5003, NM(494), SITE(3157), nullptr, uint32_t(0)); }), NM(495), SITE(3158))}; invoke(t5000, NM(496), SITE(3159), t5001, uint32_t(1)); }); });
}
(void)({ const Value t5004 = map_9808; ({ const Value t5005[] = {k_9809, (v_9812 = ({ const Value t5006[] = {k_9809}; call(make6_9810, undefined, t5006, uint32_t(1)); }))}; invoke(t5004, NM(179), SITE(3160), t5005, uint32_t(2)); }); });
}
}
return v_9812;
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
// bubble 25339
Value w552(const Call& c) { Globals& G = *now_; (void)c;     Value K_10944 = c[0]; const Value t7450 = listOf(c[1]); Value X_10945 = element(t7450, 0.0); Value Y_10946 = element(t7450, 1.0); Value R3_10947 = c[2]; Value col_10948 = c[3]; Value n3_10949 = c[4]; Value dark5_10950 = c[5]; 
const Value t7451 = K_10944; needObject(t7451); Value c2_10951 = get(t7451, NM(128), SITE(5059)); Value w_10952 = get(t7451, NM(4), SITE(5060)); bool big3_10953 = less(w_10952, Value(0.11), 0);
(void)({ const Value t7452 = c2_10951; invoke(t7452, NM(159), SITE(5061), nullptr, uint32_t(0)); });
(void)({ const Value t7453 = c2_10951; ({ const Value t7454[] = {Value((num(X_10945) - (num(R3_10947) * 0.62))), Value((num(Y_10946) - (num(R3_10947) * 0.86)))}; invoke(t7453, NM(166), SITE(5062), t7454, uint32_t(2)); }); });
(void)({ const Value t7455 = c2_10951; ({ const Value t7456[] = {add(X_10945, Value((num(R3_10947) * 0.56))), Value((num(Y_10946) - (num(R3_10947) * 0.9)))}; invoke(t7455, NM(165), SITE(5063), t7456, uint32_t(2)); }); });
(void)({ const Value t7457 = col_10948; set(c2_10951, NM(158), t7457, SITE(5064)); t7457; });
(void)({ const Value t7459 = ({ const Value t7458[] = {Value(0.05), Value((1.1 * num(w_10952)))}; call(G.max2_849, undefined, t7458, uint32_t(2)); }); set(c2_10951, NM(162), t7459, SITE(5065)); t7459; });
(void)({ const Value t7460 = c2_10951; invoke(t7460, NM(163), SITE(5066), nullptr, uint32_t(0)); });
(void)({ const Value t7461 = c2_10951; invoke(t7461, NM(159), SITE(5067), nullptr, uint32_t(0)); });
(void)({ const Value t7462 = c2_10951; ({ const Value t7463[] = {X_10945, Y_10946, R3_10947, Value(0.0), Value(G.TAU15_845)}; invoke(t7462, NM(175), SITE(5068), t7463, uint32_t(5)); }); });
(void)({ const Value t7466 = (truthy(dark5_10950) ? TX(322) : glue({TX(85), Value(double(i32((178.0 + (77.0 * num(n3_10949)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_10949)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_10949)))) | i32(0.0))), TX(1), ({ const Value t7464 = Value((0.15 + (0.16 * num(n3_10949)))); ({ const Value t7465[] = {Value(3.0)}; invoke(t7464, NM(174), SITE(5069), t7465, uint32_t(1)); }); }), TX(21)})); set(c2_10951, NM(25), t7466, SITE(5070)); t7466; });
(void)({ const Value t7467 = c2_10951; invoke(t7467, NM(161), SITE(5071), nullptr, uint32_t(0)); });
(void)({ const Value t7468 = TX(323); set(c2_10951, NM(158), t7468, SITE(5072)); t7468; });
(void)({ const Value t7470 = ({ const Value t7469[] = {Value(0.011), Value((0.8 * num(w_10952)))}; call(G.max2_849, undefined, t7469, uint32_t(2)); }); set(c2_10951, NM(162), t7470, SITE(5073)); t7470; });
(void)({ const Value t7471 = c2_10951; invoke(t7471, NM(163), SITE(5074), nullptr, uint32_t(0)); });
if (big3_10953) {
{
(void)({ const Value t7472 = c2_10951; invoke(t7472, NM(159), SITE(5075), nullptr, uint32_t(0)); });
(void)({ const Value t7473 = c2_10951; ({ const Value t7474[] = {X_10945, Y_10946, Value((num(R3_10947) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7473, NM(175), SITE(5076), t7474, uint32_t(5)); }); });
(void)({ const Value t7475 = TX(324); set(c2_10951, NM(158), t7475, SITE(5077)); t7475; });
(void)({ const Value t7477 = ({ const Value t7476[] = {Value(0.018), Value((0.9 * num(w_10952)))}; call(G.max2_849, undefined, t7476, uint32_t(2)); }); set(c2_10951, NM(162), t7477, SITE(5078)); t7477; });
(void)({ const Value t7478 = c2_10951; invoke(t7478, NM(163), SITE(5079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// case 25705
Value w580(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ double t7876 = (num(x_10991) - 0.2); double t7877 = (num(y_10992) - 0.42); f555(Value(t7876), Value(t7877), 0.42, 0.34, ({ const Value t7874[] = {({ const Value t7875 = get(o_10989, NM(149), SITE(5335)); truthy(t7875) ? t7875 : TX(363); })}; call(tint4_10983, undefined, t7874, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.08))}), listed({x_10991, y_10992}), listed({add(x_10991, Value(0.06)), Value((num(y_10992) - 0.08))})}), 0.02, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// bigball 25784
Value w603(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3];   
return ({ const Value t7956[] = {add(x_10991, Value(0.1)), add(y_10992, Value(0.02)), Value(0.2), it_10993}; call(disc_10987, undefined, t7956, uint32_t(4)); });
}
// trunk3 27609
Value f704(Value a2_11466, Value b_11467, Value c2_11432, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { 
Value A3_11575 = f696(a2_11466, Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471); Value Z6_11576 = f696(Value((-num(a2_11466))), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471); Value t_11577 = f696(Value(0.0), Value((num(b_11467) * 1.32)), bx2_11464, ct_11473, st4_11474, by3_11471); Value u_11578 = f696(Value(0.0), Value(((-num(b_11467)) * 1.32)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a1_11579 = f696(a2_11466, Value((num(b_11467) * 1.05)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a22_11580 = ({ double t10494 = (-num(a2_11466)); f696(Value(t10494), Value((num(b_11467) * 0.75)), bx2_11464, ct_11473, st4_11474, by3_11471); }); Value a3_11581 = f696(a2_11466, Value(((-num(b_11467)) * 1.1)), bx2_11464, ct_11473, st4_11474, by3_11471); Value a4_11582 = ({ double t10495 = (-num(a2_11466)); f696(Value(t10495), Value(((-num(b_11467)) * 0.75)), bx2_11464, ct_11473, st4_11474, by3_11471); });
(void)({ t_11577; undefined; });
(void)({ u_11578; undefined; });
(void)({ const Value t10496 = c2_11432; ({ Arr* t10497 = array(1); spread(t10497, A3_11575); const Value t10497r = invoke(t10496, NM(166), SITE(6773), t10497->a, uint32_t(t10497->n)); keep(t10497); t10497r; }); });
(void)({ const Value t10498 = c2_11432; ({ Arr* t10499 = array(4); t10499->push(element(a1_11579, 0.0)); t10499->push(element(a1_11579, 1.0)); spread(t10499, ({ double t10500 = (num(a2_11466) * 0.3); f696(Value(t10500), Value((num(b_11467) * 1.1)), bx2_11464, ct_11473, st4_11474, by3_11471); })); spread(t10499, f696(Value(((-num(a2_11466)) * 0.1)), b_11467, bx2_11464, ct_11473, st4_11474, by3_11471)); const Value t10499r = invoke(t10498, NM(213), SITE(6774), t10499->a, uint32_t(t10499->n)); keep(t10499); t10499r; }); });
(void)({ const Value t10501 = c2_11432; ({ Arr* t10502 = array(4); spread(t10502, ({ double t10503 = ((-num(a2_11466)) * 0.5); f696(Value(t10503), Value((num(b_11467) * 0.9)), bx2_11464, ct_11473, st4_11474, by3_11471); })); t10502->push(element(a22_11580, 0.0)); t10502->push(element(a22_11580, 1.0)); spread(t10502, Z6_11576); const Value t10502r = invoke(t10501, NM(213), SITE(6775), t10502->a, uint32_t(t10502->n)); keep(t10502); t10502r; }); });
(void)({ const Value t10504 = c2_11432; ({ Arr* t10505 = array(4); t10505->push(element(a4_11582, 0.0)); t10505->push(element(a4_11582, 1.0)); spread(t10505, ({ double t10506 = ((-num(a2_11466)) * 0.4); f696(Value(t10506), Value(((-num(b_11467)) * 1.05)), bx2_11464, ct_11473, st4_11474, by3_11471); })); spread(t10505, ({ double t10507 = (num(a2_11466) * 0.1); f696(Value(t10507), Value((-num(b_11467))), bx2_11464, ct_11473, st4_11474, by3_11471); })); const Value t10505r = invoke(t10504, NM(213), SITE(6776), t10505->a, uint32_t(t10505->n)); keep(t10505); t10505r; }); });
(void)({ const Value t10508 = c2_11432; ({ Arr* t10509 = array(4); spread(t10509, ({ double t10510 = (num(a2_11466) * 0.55); f696(Value(t10510), Value((-num(b_11467))), bx2_11464, ct_11473, st4_11474, by3_11471); })); t10509->push(element(a3_11581, 0.0)); t10509->push(element(a3_11581, 1.0)); spread(t10509, A3_11575); const Value t10509r = invoke(t10508, NM(213), SITE(6777), t10509->a, uint32_t(t10509->n)); keep(t10509); t10509r; }); });
(void)({ const Value t10511 = c2_11432; invoke(t10511, NM(164), SITE(6778), nullptr, uint32_t(0)); });
return undefined;
}
// look 29402
Value f757(Value o_12080, Value U2_12081, Value mid5_12082, Value things20_12083, Value far7_12084, double back5_12085, Value tightest_12086, Value rec_12087, Value thin2_12088) { Globals& G = *now_; if (missing(far7_12084)) far7_12084 = Value(60.0); if (missing(back5_12085)) back5_12085 = 0.0; if (missing(rec_12087)) rec_12087 = null; if (missing(thin2_12088)) thin2_12088 = Value(false); 
Value q2_12089 = G.probe_1020; Value w_12090 = ({ const Value t11970[] = {o_12080}; call(G.width_1013, undefined, t11970, uint32_t(1)); }); Value me_12091 = made(SHAPE(89), {Value(0.0), Value(0.0), Value((num(get(o_12080, NM(58), SITE(7675))) / 2.0)), Value((num(w_12090) / 2.0)), Value(1.0), Value(0.0)});
Value u0_12093 = ({ const Value t11971 = get(o_12080, NM(853), SITE(7676)); !t11971.none() ? t11971 : get(o_12080, NM(854), SITE(7677)); });
(void)({ const Value t11972 = get(o_12080, NM(77), SITE(7678)); set(q2_12089, NM(77), t11972, SITE(7679)); t11972; });
(void)({ const Value t11973 = u0_12093; set(q2_12089, NM(853), t11973, SITE(7680)); t11973; });
(void)({ const Value t11975 = ({ const Value t11974 = get(o_12080, NM(602), SITE(7681)); truthy(t11974) ? t11974 : Value(0.0); }); set(q2_12089, NM(602), t11975, SITE(7682)); t11975; });
if (truthy(back5_12085)) {
(void)f756(q2_12089, u0_12093, Value((-back5_12085)), Value(1.0), get(o_12080, NM(58), SITE(7683)), undefined, undefined);
}
Value from3_12094 = get(q2_12089, NM(77), SITE(7684));
(void)f758(q2_12089, me_12091, mid5_12082);
Value l_12095 = Value(array());
for (Walk t11976(things20_12083); t11976.next();) { Value t_12099 = t11976.now();
{
if ((({ Value t11978 = add(({ Value t11977 = get(get(t_12099, NM(82), SITE(7685)), NM(7), SITE(7686)); add(t11977, get(get(t_12099, NM(82), SITE(7687)), NM(95), SITE(7688))); }), Value(1.0)); less(t11978, Value(((num(from3_12094) - (num(get(o_12080, NM(58), SITE(7689))) / 2.0)) - 0.5)), 0); }) || ({ double t11981 = ({ Value t11979 = get(get(t_12099, NM(82), SITE(7690)), NM(7), SITE(7691)); (num(t11979) - num(get(get(t_12099, NM(82), SITE(7692)), NM(95), SITE(7693)))); }); less(Value(t11981), ({ Value t11980 = add(from3_12094, far7_12084); add(t11980, get(o_12080, NM(58), SITE(7694))); }), 1); }))) {
continue;
}
for (Walk t11982((truthy(get(t_12099, NM(857), SITE(7698))) ? (truthy(({ const bool t11987 = less(({ const Value t11986 = get(o_12080, NM(855), SITE(7696)); truthy(t11986) ? t11986 : get(o_12080, NM(856), SITE(7697)); }), Value(7.0), 1); t11987 ? Value(t11987) : thin2_12088; })) ? ({ const Value t11984 = G.SOFT2_1019; ({ const Value t11985[] = {Value(1.0)}; invoke(t11984, NM(211), SITE(7695), t11985, uint32_t(1)); }); }) : G.SOFT2_1019) : (truthy(thin2_12088) ? G.THIN3_1017 : G.HARD2_1018))); t11982.next();) { const Value t11983 = listOf(t11982.now()); Value m3_12100 = element(t11983, 0.0); Value n3_12101 = element(t11983, 1.0);
if (!f755(me_12091, get(t_12099, NM(82), SITE(7699)), m3_12100, n3_12101)) {
{
(void)({ const Value t11988 = l_12095; ({ const Value t11989[] = {listed({t_12099, m3_12100, n3_12101})}; invoke(t11988, NM(2), SITE(7700), t11989, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_12096 = 0.0; Value done2_12097 = undefined;
if (truthy(rec_12087)) {
(void)({ const Value t11990 = rec_12087; ({ const Value t11991[] = {made(SHAPE(90), {({ Obj* t11992 = object(1); copyInto(t11992, me_12091); Value{t11992}; }), Value(0.0)})}; invoke(t11990, NM(2), SITE(7701), t11991, uint32_t(1)); }); });
}
while (less(Value(gone2_12096), far7_12084, 0)) {
{
double ds_12102 = ((gone2_12096 < 12.0) ? 0.15 : ((gone2_12096 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11994 = ({ const Value t11993[] = {Value(1.5), get(o_12080, NM(167), SITE(7702))}; call(G.max5_998, undefined, t11993, uint32_t(2)); }); f756(q2_12089, U2_12081, Value(ds_12102), t11994, get(o_12080, NM(58), SITE(7703)), Value(2.5), tightest_12086); });
(void)(gone2_12096 = (gone2_12096 + ds_12102));
(void)f758(q2_12089, me_12091, mid5_12082);
for (Walk t11995(l_12095); t11995.next();) { const Value t11996 = listOf(t11995.now()); Value t_12103 = element(t11996, 0.0); Value m3_12104 = element(t11996, 1.0); Value n3_12105 = element(t11996, 2.0);
if (f755(me_12091, get(t_12103, NM(82), SITE(7704)), m3_12104, n3_12105)) {
return made(SHAPE(91), {Value((gone2_12096 - ds_12102)), t_12103, get(q2_12089, NM(853), SITE(7705)), U2_12081, done2_12097, get(q2_12089, NM(77), SITE(7706))});
}
}
if (({ Value t11997 = done2_12097; equal(t11997, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12001 = rec_12087; !truthy(t12001) ? t12001 : Value(({ double t12000 = gone2_12096; less(Value(t12000), add(get(({ const Value t11998 = rec_12087; ({ const Value t11999[] = {Value((-1.0))}; invoke(t11998, NM(53), SITE(7707), t11999, uint32_t(1)); }); }), NM(53), SITE(7708)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12002 = rec_12087; ({ const Value t12003[] = {made(SHAPE(90), {({ Obj* t12004 = object(1); copyInto(t12004, me_12091); Value{t12004}; }), Value(gone2_12096)})}; invoke(t12002, NM(2), SITE(7709), t12003, uint32_t(1)); }); });
}
if (truthy(({ const Value t12005[] = {Value((num(get(q2_12089, NM(853), SITE(7710))) - num(U2_12081))), get(q2_12089, NM(602), SITE(7711))}; call(G.inLane_1021, undefined, t12005, uint32_t(2)); }))) {
{
(void)(done2_12097 = Value(gone2_12096));
if (truthy(rec_12087)) {
{
(void)({ const Value t12006 = rec_12087; ({ const Value t12007[] = {made(SHAPE(90), {({ Obj* t12008 = object(1); copyInto(t12008, me_12091); Value{t12008}; }), Value(gone2_12096)})}; invoke(t12006, NM(2), SITE(7712), t12007, uint32_t(1)); }); });
(void)({ const Value t12009 = get(q2_12089, NM(77), SITE(7713)); set(rec_12087, NM(75), t12009, SITE(7714)); t12009; });
}
}
}
}
}
}
}
}
return made(SHAPE(91), {far7_12084, null, get(q2_12089, NM(853), SITE(7715)), U2_12081, done2_12097, get(q2_12089, NM(77), SITE(7716))});
}
// tint4 30855
Value f838(Value q2_12569, Value K_12545) { Globals& G = *now_; 
return ({ const Value t13112 = K_12545; ({ const Value t13113[] = {({ const Value t13114 = K_12545; ({ const Value t13115[] = {({ const Value t13116 = K_12545; ({ const Value t13117[] = {({ const Value t13118 = get(K_12545, NM(171), SITE(8425)); ({ const Value t13119[] = {({ const Value t13120[] = {q2_12569}; call(G.hx3_1056, undefined, t13120, uint32_t(1)); })}; invoke(t13118, NM(267), SITE(8426), t13119, uint32_t(1)); }); }), get(get(K_12545, NM(171), SITE(8427)), NM(78), SITE(8428)), Value((0.25 * num(get(get(K_12545, NM(171), SITE(8429)), NM(203), SITE(8430)))))}; invoke(t13116, NM(234), SITE(8431), t13117, uint32_t(3)); }); }), ({ const Value t13121[] = {({ const Value t13122[] = {q2_12569}; call(G.hx3_1056, undefined, t13122, uint32_t(1)); })}; call(G.lampOn_1059, undefined, t13121, uint32_t(1)); }), Value((0.8 * num(get(get(K_12545, NM(171), SITE(8432)), NM(203), SITE(8433)))))}; invoke(t13114, NM(234), SITE(8434), t13115, uint32_t(3)); }); })}; invoke(t13112, NM(233), SITE(8435), t13113, uint32_t(1)); }); });
}
Value w838(const Call& c) { (void)c; const Value K_12545 = c.fn->held_()[0]; return Value(f838(c[0], K_12545)); }
// restCard 31026
Value f876(Value K_12709, Value i_12710, Value level2_12711) { Globals& G = *now_; 
const Value t13412 = K_12709; needObject(t13412); Value c2_12712 = get(t13412, NM(128), SITE(8609)); Value world_12713 = get(t13412, NM(119), SITE(8610)); Value css12_12714 = get(t13412, NM(233), SITE(8611)); Value mixc16_12715 = get(t13412, NM(234), SITE(8612)); Value L3_12716 = get(t13412, NM(171), SITE(8613)); Value line8_12717 = get(t13412, NM(48), SITE(8614)); Value ink_12718 = ({ const Value t13413[] = {({ const Value t13414[] = {line8_12717, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12715, undefined, t13414, uint32_t(3)); }), Value(0.9)}; call(css12_12714, undefined, t13413, uint32_t(2)); }); Value look7_12719 = ({ Obj* t13415 = object(3); copyInto(t13415, ({ const Value t13416[] = {world_12713, i_12710}; call(G.lookOf3_1091, undefined, t13416, uint32_t(2)); })); t13415->put(NM(243), get(K_12709, NM(332), SITE(8615))); t13415->put(NM(889), ({ const Value t13417[] = {get(L3_12716, NM(78), SITE(8616)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13418 = (0.2 + (0.16 * num(get(L3_12716, NM(325), SITE(8617))))); (t13418 + (0.64 * num(get(L3_12716, NM(263), SITE(8618))))); }))}; call(mixc16_12715, undefined, t13417, uint32_t(3)); })); Value{t13415}; }); Value n3_12720 = get(L3_12716, NM(203), SITE(8619));
(void)({ const Value t13419 = c2_12712; invoke(t13419, NM(31), SITE(8620), nullptr, uint32_t(0)); });
(void)({ const Value t13421 = ({ const Value t13420 = get(look7_12719, NM(444), SITE(8621)); truthy(t13420) ? t13420 : G.house_6055; }); ({ const Value t13422[] = {K_12709, ({ const Value t13423 = f807(K_12709, i_12710, ink_12718, level2_12711); ({ const Value t13424[] = {get(G.WC_1085, NM(108), SITE(8622))}; call(t13423, undefined, t13424, uint32_t(1)); }); }), look7_12719, ({ const Value t13425[] = {K_12709}; call(G.paintOf_1094, undefined, t13425, uint32_t(1)); }), Value(function(w877, "", 0, {css12_12714, n3_12720}, 2)), i_12710, G.WC_1085}; call(t13421, undefined, t13422, uint32_t(7)); }); });
(void)({ const Value t13426 = c2_12712; invoke(t13426, NM(38), SITE(8623), nullptr, uint32_t(0)); });
return undefined;
}
// function 31638
Value w922(const Call& c) { (void)c;     Value a2_12927 = c[0]; 
return ({ const Value t14342 = a2_12927; ({ const Value t14343[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t14342, NM(924), SITE(9114), t14343, uint32_t(2)); }); });
}
// function 32261
static Sleeper g1038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13153 = c.fn->held_()[0]; const Value S37_13147 = c.fn->held_()[1];  
(void)({ const double t15690 = 1.0; set(d_13153, NM(761), Value(t15690), SITE(10045)); t15690; });
(void)(co_await Each{({ const Value t15691 = S37_13147; ({ const Value t15692[] = {({ const Value t15693 = S37_13147; ({ const Value t15694[] = {Value(3.0), Value(5.0)}; invoke(t15693, NM(115), SITE(10046), t15694, uint32_t(2)); }); })}; invoke(t15691, NM(856), SITE(10047), t15692, uint32_t(1)); }); })});
(void)({ const double t15695 = 0.0; set(d_13153, NM(761), Value(t15695), SITE(10048)); t15695; });
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32266
Value w1039(const Call& c) { (void)c;   const Value S37_13147 = c.fn->held_()[0];  Value d_13154 = c[0]; 
return ({ const Value t15696 = Value(function(w1040, "", 0, {d_13154, S37_13147}, 0)); call(t15696, undefined, nullptr, uint32_t(0)); });
}
// function 33539
static Sleeper g1197(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_13513 = c.fn->held_()[0]; const Value S37_13501 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18500 = b_13513; ({ const Value t18501[] = {Value((num(element(get(S37_13501, NM(322), SITE(11944)), 0.0)) - 3.0)), get(b_13513, NM(108), SITE(11945)), made(SHAPE(181), {Value(4.0)})}; invoke(t18500, NM(918), SITE(11946), t18501, uint32_t(3)); }); })});
(void)({ const bool t18502 = true; set(b_13513, NM(928), Value(t18502), SITE(11947)); t18502; });
co_return undefined;
}
Value w1197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 34585
static Sleeper g1323(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13824 = c[0]; Value p_13825 = c[1]; Value x12_13826 = c[2]; Value up1_13827 = c[3]; Value high4_13828 = c[4]; 
Value x02_13829 = get(p_13825, NM(7), SITE(13320)); Value u0_13830 = ({ const Value t20592 = get(p_13825, NM(635), SITE(13321)); truthy(t20592) ? t20592 : Value(0.0); }); double g_13831 = 1.62; double T1_13832 = std::sqrt(((2.0 * num(high4_13828)) / g_13831)); double T22_13833 = std::sqrt(((2.0 * (num(add(high4_13828, u0_13830)) - num(up1_13827))) / g_13831)); double T4_13834 = (T1_13832 + T22_13833); double v_13835 = (g_13831 * T1_13832);
double t_13836 = 0.0;
while ((t_13836 < T4_13834)) {
{
(void)(t_13836 = Jmin(T4_13834, num(({ double t20593 = t_13836; add(Value(t20593), (co_await Rest{undefined})); }))));
(void)({ const Value t20595 = add(x02_13829, Value((({ double t20594 = (num(x12_13826) - num(x02_13829)); (t20594 * t_13836); }) / T4_13834))); set(p_13825, NM(7), t20595, SITE(13322)); t20595; });
(void)({ const double t20599 = ({ Value t20598 = (less(up1_13827, u0_13830, 0) ? up1_13827 : Value(0.0)); Jmax(num(t20598), ({ Value t20597 = add(u0_13830, Value((v_13835 * t_13836))); (num(t20597) - ({ double t20596 = ((g_13831 / 2.0) * t_13836); (t20596 * t_13836); })); })); }); set(p_13825, NM(635), Value(t20599), SITE(13323)); t20599; });
}
}
(void)({ const Value t20600 = up1_13827; set(p_13825, NM(635), t20600, SITE(13324)); t20600; });
co_return Value(T4_13834);
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36677
Value w1441(const Call& c) { (void)c;     Value a2_14214 = c[0]; 
return ({ const Value t22971 = a2_14214; ({ const Value t22972[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22971, NM(922), SITE(14854), t22972, uint32_t(3)); }); });
}
// turned3 45432
Value f1670(double x2_15816, double y2_15817, double r_15818, Value L3_15819, Value ctx_15563, Value tone3_15581) { 
Value z_15820 = ({ const Value t27028 = ctx_15563; ({ const Value t27029[] = {Value(x2_15816), Value(y2_15817), Value(0.0), Value(x2_15816), Value(y2_15817), Value(r_15818)}; invoke(t27028, NM(42), SITE(17910), t27029, uint32_t(6)); }); });
(void)({ const Value t27030 = L3_15819; ({ const Value t27031[] = {Value(function(w1671, "", 1, {z_15820, tone3_15581}, 2))}; invoke(t27030, NM(21), SITE(17911), t27031, uint32_t(1)); }); });
return z_15820;
}
// function 50174
Value w1764(const Call& c) { (void)c;   const double top2_16993 = num(c.fn->held_()[0]);  Value p_16998 = c[0]; 
return Value(less(element(p_16998, 1.0), Value((top2_16993 - 0.14)), 1));
}
// crossings 53353
Value f1925(Value K_17932, Value R3_17933, Value col_17934) { Globals& G = *now_; 
const Value t30880 = K_17932; needObject(t30880); Value c2_17935 = get(t30880, NM(128), SITE(20098)); Value PX_17936 = get(t30880, NM(296), SITE(20099)); Value PY_17937 = get(t30880, NM(297), SITE(20100)); Value world_17938 = get(t30880, NM(119), SITE(20101)); Value css12_17939 = get(t30880, NM(233), SITE(20102)); Value near13_17940 = get(t30880, NM(197), SITE(20103)); Value smear_17941 = get(t30880, NM(370), SITE(20104)); Value H6_17942 = get(world_17938, NM(40), SITE(20105));
for (Walk t30881(near13_17940); t30881.next();) { Value i_17948 = t30881.now();
{
if (((!equal(get(i_17948, NM(56), SITE(20106)), TX(196)) || ({ Value t30882 = get(i_17948, NM(77), SITE(20107)); less(t30882, Value((num(get(R3_17933, NM(117), SITE(20108))) - 14.0)), 0); })) || ({ Value t30883 = get(i_17948, NM(77), SITE(20109)); less(t30883, add(get(R3_17933, NM(118), SITE(20110)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17949 = ({ const Value t30884 = world_17938; ({ const Value t30885[] = {get(i_17948, NM(77), SITE(20111))}; invoke(t30884, NM(116), SITE(20112), t30885, uint32_t(1)); }); }); Value a2_17950 = ({ const Value t30886[] = {q2_17949}; call(G.nearOf_239, undefined, t30886, uint32_t(1)); }); Value b_17951 = ({ const Value t30887[] = {q2_17949}; call(G.farOf_240, undefined, t30887, uint32_t(1)); }); double m3_17952 = ({ double t30890 = ({ double t30889 = G.OURS_230; (t30889 + ({ double t30888 = G.LANE_229; (t30888 * (num(get(q2_17949, NM(115), SITE(20113))) - 0.5)); })); }); (t30890 + (num(get(q2_17949, NM(1308), SITE(20114))) / 2.0)); });
(void)({ const Value t30891 = c2_17935; invoke(t30891, NM(159), SITE(20115), nullptr, uint32_t(0)); });
(void)({ double t30892 = (num(get(i_17948, NM(77), SITE(20116))) - 3.4); Value t30893 = add(get(i_17948, NM(77), SITE(20117)), Value(3.4)); double t30894 = (num(b_17951) - 0.1); f1926(Value(t30892), t30893, Value(t30894), add(b_17951, Value(5.0)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ const Value t30896 = ({ const Value t30895[] = {get(R3_17933, NM(1305), SITE(20118))}; call(css12_17939, undefined, t30895, uint32_t(1)); }); set(c2_17935, NM(25), t30896, SITE(20119)); t30896; });
(void)({ const Value t30897 = c2_17935; invoke(t30897, NM(161), SITE(20120), nullptr, uint32_t(0)); });
(void)({ const Value t30898 = c2_17935; invoke(t30898, NM(159), SITE(20121), nullptr, uint32_t(0)); });
{ Value z_17953 = add(a2_17950, Value(0.5));
for (; ({ Value t30900 = z_17953; less(t30900, Value((num(b_17951) - 0.4)), 0); }); (void)(z_17953 = add(z_17953, Value(1.0)))) {
{
(void)({ double t30903 = ({ double t30901 = (num(get(i_17948, NM(77), SITE(20122))) - 7.0); (t30901 - (num(smear_17941) * 0.2)); }); double t30904 = ({ double t30902 = (num(get(i_17948, NM(77), SITE(20123))) - 4.2); (t30902 + (num(smear_17941) * 0.2)); }); Value t30905 = z_17953; f1926(Value(t30903), Value(t30904), t30905, add(z_17953, Value(0.5)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ double t30908 = ({ Value t30906 = add(get(i_17948, NM(77), SITE(20124)), Value(4.2)); (num(t30906) - (num(smear_17941) * 0.2)); }); Value t30909 = ({ Value t30907 = add(get(i_17948, NM(77), SITE(20125)), Value(7.0)); add(t30907, Value((num(smear_17941) * 0.2))); }); Value t30910 = z_17953; f1926(Value(t30908), t30909, t30910, add(z_17953, Value(0.5)), c2_17935, PX_17936, PY_17937, H6_17942); });
}
} }
(void)({ double t30911 = (num(get(i_17948, NM(77), SITE(20126))) - 8.6); double t30912 = (num(get(i_17948, NM(77), SITE(20127))) - 8.1); f1926(Value(t30911), Value(t30912), add(a2_17950, Value(0.3)), Value((m3_17952 - 0.2)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ Value t30913 = add(get(i_17948, NM(77), SITE(20128)), Value(8.1)); Value t30914 = add(get(i_17948, NM(77), SITE(20129)), Value(8.6)); f1926(t30913, t30914, Value((m3_17952 + 0.2)), Value((num(b_17951) - 0.3)), c2_17935, PX_17936, PY_17937, H6_17942); });
(void)({ const Value t30916 = ({ const Value t30915[] = {col_17934, Value((0.8 / (1.0 + (num(smear_17941) * 0.3))))}; call(css12_17939, undefined, t30915, uint32_t(2)); }); set(c2_17935, NM(25), t30916, SITE(20130)); t30916; });
(void)({ const Value t30917 = c2_17935; invoke(t30917, NM(161), SITE(20131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge6 55420
Value f1988(double dir_18967, Value own__18962, Box* s2_18596, double wide4_18961) { 
double q2_18968 = 0.0;
{ double i_18971 = 1.0;
for (; (i_18971 <= 8.0); (i_18971 = (i_18971 + 1.0))) {
if (({ Value t33700 = ({ const Value t33698[] = {add(s2_18596->v, Value((((dir_18967 * wide4_18961) * i_18971) / 8.0)))}; call(own__18962, undefined, t33698, uint32_t(1)); }); !equal(t33700, ({ const Value t33699[] = {s2_18596->v}; call(own__18962, undefined, t33699, uint32_t(1)); })); })) {
{
(void)(q2_18968 = i_18971);
break;
}
}
} }
if (!truthy(q2_18968)) {
return null;
}
double lo_18969 = ((wide4_18961 * (q2_18968 - 1.0)) / 8.0); double hi_18970 = ((wide4_18961 * q2_18968) / 8.0);
{ double i_18972 = 0.0;
for (; (i_18972 < 9.0); (i_18972 = (i_18972 + 1.0))) {
{
double m3_18973 = (({ double t33702 = lo_18969; (t33702 + hi_18970); }) / 2.0);
if (({ Value t33705 = ({ const Value t33703[] = {add(s2_18596->v, Value((dir_18967 * m3_18973)))}; call(own__18962, undefined, t33703, uint32_t(1)); }); !equal(t33705, ({ const Value t33704[] = {s2_18596->v}; call(own__18962, undefined, t33704, uint32_t(1)); })); })) { (void)(hi_18970 = m3_18973);
 } else { (void)(lo_18969 = m3_18973);
 }
}
} }
return add(s2_18596->v, Value((dir_18967 * hi_18970)));
}
// function 56561
Value w2050(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35045 = c2_18573->v; invoke(t35045, NM(161), SITE(22554), nullptr, uint32_t(0)); });
}
// function 56589
Value w2054(const Call& c) { (void)c;     Value w2_19496 = c[0]; 
return get(w2_19496, NM(203), SITE(22558));
}
// red 56691
Value f2072(Value x_19595, Value yy_19596, Value a2_19597, Box* L3_18630, double m3_19568, double haze2_19572, Box* c2_18573, Box* X_19569, Box* y_19570) { Globals& G = *now_; if (missing(a2_19597)) a2_19597 = Value(1.0); 
if (less(get(L3_18630->v, NM(203), SITE(23004)), Value(0.02), 0)) {
return undefined;
}
Value q2_19598 = ({ const Value t35818[] = {Value(((1.6 * m3_19568) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_222, undefined, t35818, uint32_t(3)); });
(void)({ Value t35821 = c2_18573->v; ({ const Value t35820 = ({ const Value t35819[] = {G.RED7_1703, Value(((num(get(L3_18630->v, NM(203), SITE(23005))) * num(a2_19597)) * (0.9 - (0.5 * haze2_19572))))}; call(G.css2_1628, undefined, t35819, uint32_t(2)); }); set(t35821, NM(25), t35820, SITE(23006)); t35820; }); });
(void)({ const Value t35822 = c2_18573->v; ({ const Value t35823[] = {Value(({ Value t35825 = ({ Value t35824 = X_19569->v; add(t35824, Value((num(x_19595) * m3_19568))); }); (num(t35825) - (num(q2_19598) / 2.0)); })), Value(({ double t35827 = ({ Value t35826 = y_19570->v; (num(t35826) - (num(yy_19596) * m3_19568)); }); (t35827 - (num(q2_19598) / 2.0)); })), q2_19598, q2_19598}; invoke(t35822, NM(44), SITE(23007), t35823, uint32_t(4)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19568 = num(c.fn->held_()[1]); const double haze2_19572 = num(c.fn->held_()[2]); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2072(c[0], c[1], c[2], L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570)); }
// r 57213
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18575 = c.fn->held_()[0]; Box* i_19745 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_19765 = c[0]; 
return ({ const Value t36003[] = {get(world_18575, NM(106), SITE(23091)), add(Value(964.0), n3_19765), i_19745->v}; call(G.hash_226, undefined, t36003, uint32_t(3)); });
}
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
// function 57785
Value w2120(const Call& c) { (void)c;   const double X_20019 = num(c.fn->held_()[0]);  Value b_20021 = c[0]; 
return Value(((X_20019 > (num(get(b_20021, NM(77), SITE(23505))) - 2.0)) && less(Value(X_20019), add(get(b_20021, NM(75), SITE(23506)), Value(2.0)), 0)));
}
// function 58700
Value w2204(const Call& c) { (void)c;     Value v2_20550 = c[0]; 
return Value((num(v2_20550) * 0.97));
}
// tracks 57772
Value w2313(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__18714 = c.fn->held_()[0]; const double M7_18709 = num(c.fn->held_()[1]);   
Value q2_21118 = element(Q__18714, double(i32(M7_18709) >> (u32(1.0) & 31))); Value out11_21119 = Value(array());
{ double k2_21120 = 0.0;
for (; ({ double t38931 = k2_21120; less(Value(t38931), ({ const Value t38930[] = {q2_21118}; call(G.tracksOf_259, undefined, t38930, uint32_t(1)); }), 0); }); (k2_21120 = (k2_21120 + 1.0))) {
{
Value l_21121 = Value(array());
{ double i_21122 = 0.0;
for (; (i_21122 <= M7_18709); (i_21122 = (i_21122 + 1.0))) {
(void)({ const Value t38933 = l_21121; ({ const Value t38934[] = {({ const Value t38935[] = {element(Q__18714, i_21122), Value(k2_21120)}; call(G.trackZ_258, undefined, t38935, uint32_t(2)); })}; invoke(t38933, NM(2), SITE(24819), t38934, uint32_t(1)); }); });
} }
(void)({ const Value t38936 = out11_21119; ({ const Value t38937[] = {l_21121}; invoke(t38936, NM(2), SITE(24820), t38937, uint32_t(1)); }); });
}
} }
return out11_21119;
}
// function 59016
Value w2330(const Call& c) { (void)c;   const Value T5_21182 = c.fn->held_()[0]; const Value x_21173 = c.fn->held_()[1]; const Value dir_21166 = c.fn->held_()[2]; const double lean5_21185 = num(c.fn->held_()[3]);  Value a2_21204 = c[0]; 
return ({ const Value t39076 = listed({get(T5_21182, NM(224), SITE(24948)), get(T5_21182, NM(225), SITE(24949))}); ({ const Value t39077[] = {Value(function(w2331, "", 1, {x_21173, dir_21166, a2_21204, Value(lean5_21185)}, 2))}; invoke(t39076, NM(16), SITE(24950), t39077, uint32_t(1)); }); });
}
// function 60802
Value w2383(const Call& c) { (void)c;     Value q2_21491 = c[0]; 
return Value(equal(get(q2_21491, NM(56), SITE(25477)), TX(52)));
}
// haze2 62314
Value f2401(Value q2_21590, Value mixc16_21568, Value L3_21566, Value K_21559, Value z_21571) { Globals& G = *now_; 
return ({ const Value t39985[] = {q2_21590, get(L3_21566, NM(274), SITE(25626)), Value(({ double t39989 = (num(({ const Value t39986 = K_21559; ({ const Value t39987[] = {z_21571}; invoke(t39986, NM(292), SITE(25627), t39987, uint32_t(1)); }); })) * 0.8); (t39989 + (0.1 * num(({ const Value t39988[] = {z_21571, Value(1500.0), Value(9000.0)}; call(G.ease_225, undefined, t39988, uint32_t(3)); })))); }))}; call(mixc16_21568, undefined, t39985, uint32_t(3)); });
}
// function 70822
Value w2619(const Call& c) { (void)c;   const double x_23106 = num(c.fn->held_()[0]); const double w_23108 = num(c.fn->held_()[1]); const double y_23107 = num(c.fn->held_()[2]); const double h4_23109 = num(c.fn->held_()[3]);  Value a2_23115 = c[0]; 
return listed({listed({Value((x_23106 + (num(a2_23115) * w_23108))), Value((y_23107 + (h4_23109 * 0.1)))}), listed({Value((x_23106 + ((num(a2_23115) * w_23108) * 1.15))), Value((y_23107 + (h4_23109 * (0.7 - ((num(a2_23115) * num(a2_23115)) * 0.5)))))})});
}
// grav 71894
bool f2659(Value X_23401, Value world_23391, Value K_23378) { 
Value q2_23402 = ({ const Value t43854 = world_23391; ({ const Value t43855[] = {X_23401, get(get(K_23378, NM(121), SITE(27974)), NM(122), SITE(27975))}; invoke(t43854, NM(53), SITE(27976), t43855, uint32_t(2)); }); });
return equal(get(q2_23402, NM(483), SITE(27977)), TX(194));
}
// y 71897
Value f2660(Value X_23403, Value z_23404, Value PY_23390, Value world_23391) { 
return ({ const Value t43856[] = {({ const Value t43857 = world_23391; ({ const Value t43858[] = {X_23403}; invoke(t43857, NM(40), SITE(27978), t43858, uint32_t(1)); }); }), z_23404}; call(PY_23390, undefined, t43856, uint32_t(2)); });
}
// r 73279
Value f2720(Value e_23858, Value sd_23847, Value n3_23833, Box* i_23851) { Globals& G = *now_; 
return ({ const Value t44670[] = {sd_23847, add(Value((1920.0 + (num(n3_23833) * 20.0))), e_23858), i_23851->v}; call(G.hash_226, undefined, t44670, uint32_t(3)); });
}
Value w2720(const Call& c) { (void)c; const Value sd_23847 = c.fn->held_()[0]; const Value n3_23833 = c.fn->held_()[1]; Box* i_23851 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2720(c[0], sd_23847, n3_23833, i_23851)); }
// function 73448
Value w2739(const Call& c) { (void)c;     Value q2_24022 = c[0]; 
return ({ const Value t45091 = get(q2_24022, NM(893), SITE(28741)); truthy(t45091) ? t45091 : Value(0.0); });
}
// function 73531
Value w2749(const Call& c) { (void)c;     Value q2_24093 = c[0]; 
return ({ const Value t45142 = get(q2_24093, NM(1558), SITE(28782)); truthy(t45142) ? t45142 : Value(0.0); });
}
// cables 75248
Value f2780(Value K_24387) { Globals& G = *now_; 
const Value t45886 = K_24387; needObject(t45886); Value c2_24388 = get(t45886, NM(128), SITE(29176)); Value world_24389 = get(t45886, NM(119), SITE(29177)); Value s2_24390 = get(t45886, NM(77), SITE(29178)); Value box10_24391 = get(t45886, NM(82), SITE(29179)); Value right_24392 = get(t45886, NM(300), SITE(29180)); Value PX_24393 = get(t45886, NM(296), SITE(29181)); Value PY_24394 = get(t45886, NM(297), SITE(29182)); Value f3_24395 = get(t45886, NM(181), SITE(29183)); Value dz_24396 = get(t45886, NM(285), SITE(29184)); double z_24397 = 57.5; double m3_24398 = (num(f3_24395) / num(add(Value(z_24397), dz_24396))); double G16_24399 = 27.0; double a2_24400 = (std::floor(((num(s2_24390) - (({ Value t45888 = ({ const Value t45887[] = {s2_24390, Value(z_24397)}; call(PX_24393, undefined, t45887, uint32_t(2)); }); (num(t45888) - num(get(box10_24391, NM(7), SITE(29185)))); }) / m3_24398)) / G16_24399)) - 1.0); double b_24401 = (std::ceil((num(add(s2_24390, Value(((num(right_24392) - num(({ const Value t45889[] = {s2_24390, Value(z_24397)}; call(PX_24393, undefined, t45889, uint32_t(2)); }))) / m3_24398)))) / G16_24399)) + 1.0);
(void)({ const Value t45890 = c2_24388; invoke(t45890, NM(159), SITE(29186), nullptr, uint32_t(0)); });
{ double i_24404 = a2_24400;
for (; (i_24404 < b_24401); (i_24404 = (i_24404 + 1.0))) {
{
double X_24405 = (i_24404 * G16_24399); double X2_24406 = (X_24405 + G16_24399);
if ((!truthy(f2781(X_24405, K_24387)) || !truthy(f2781(X2_24406, K_24387)))) {
continue;
}
Value x_24407 = ({ const Value t45892[] = {Value(X_24405), Value(z_24397)}; call(PX_24393, undefined, t45892, uint32_t(2)); }); Value x2_24408 = ({ const Value t45893[] = {Value(X2_24406), Value(z_24397)}; call(PX_24393, undefined, t45893, uint32_t(2)); }); Value y_24409 = ({ const Value t45894[] = {({ const Value t45895 = world_24389; ({ const Value t45896[] = {Value(X_24405)}; invoke(t45895, NM(40), SITE(29187), t45896, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45894, uint32_t(2)); }); Value y2_24410 = ({ const Value t45897[] = {({ const Value t45898 = world_24389; ({ const Value t45899[] = {Value(X2_24406)}; invoke(t45898, NM(40), SITE(29188), t45899, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45897, uint32_t(2)); });
{ double e_24411 = 0.0;
for (; (e_24411 < 7.0); (e_24411 = (e_24411 + 1.0))) {
{
double h4_24412 = ((6.9 - (e_24411 * 0.2)) * m3_24398); double sag_24413 = ((1.0 + (1.6 * num(({ const Value t45901[] = {Value(i_24404), Value(e_24411)}; call(G.hash_226, undefined, t45901, uint32_t(2)); })))) * m3_24398);
(void)({ const Value t45902 = c2_24388; ({ const Value t45903[] = {x_24407, Value((num(y_24409) - h4_24412))}; invoke(t45902, NM(166), SITE(29189), t45903, uint32_t(2)); }); });
(void)({ const Value t45904 = c2_24388; ({ const Value t45905[] = {Value((num(add(x_24407, x2_24408)) / 2.0)), Value((((num(add(y_24409, y2_24410)) / 2.0) - h4_24412) + sag_24413)), x2_24408, Value((num(y2_24410) - h4_24412))}; invoke(t45904, NM(212), SITE(29190), t45905, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45910 = ({ const Value t45906 = K_24387; ({ const Value t45907[] = {({ const Value t45908 = K_24387; ({ const Value t45909[] = {G.BLACK11_2233, get(get(K_24387, NM(171), SITE(29191)), NM(48), SITE(29192)), Value(0.16)}; invoke(t45908, NM(234), SITE(29193), t45909, uint32_t(3)); }); }), Value(0.75)}; invoke(t45906, NM(233), SITE(29194), t45907, uint32_t(2)); }); }); set(c2_24388, NM(158), t45910, SITE(29195)); t45910; });
(void)({ const double t45911 = 0.8; set(c2_24388, NM(162), Value(t45911), SITE(29196)); t45911; });
(void)({ const Value t45912 = c2_24388; invoke(t45912, NM(163), SITE(29197), nullptr, uint32_t(0)); });
(void)({ const Value t45913 = c2_24388; invoke(t45913, NM(159), SITE(29198), nullptr, uint32_t(0)); });
{ double i_24414 = a2_24400;
for (; (i_24414 <= b_24401); (i_24414 = (i_24414 + 1.0))) {
{
double X_24415 = (i_24414 * G16_24399);
if (!truthy(f2781(X_24415, K_24387))) {
continue;
}
Value x_24416 = ({ const Value t45915[] = {Value(X_24415), Value(z_24397)}; call(PX_24393, undefined, t45915, uint32_t(2)); }); Value y_24417 = ({ const Value t45916[] = {({ const Value t45917 = world_24389; ({ const Value t45918[] = {Value(X_24415)}; invoke(t45917, NM(40), SITE(29199), t45918, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45916, uint32_t(2)); });
(void)({ const Value t45919 = c2_24388; ({ const Value t45920[] = {Value((num(x_24416) - (0.16 * m3_24398))), Value((num(y_24417) - (8.0 * m3_24398))), Value((0.32 * m3_24398)), Value((8.0 * m3_24398))}; invoke(t45919, NM(214), SITE(29200), t45920, uint32_t(4)); }); });
(void)({ const Value t45921 = c2_24388; ({ const Value t45922[] = {Value((num(x_24416) - (0.8 * m3_24398))), Value((num(y_24417) - (7.2 * m3_24398))), Value((1.6 * m3_24398)), Value((0.16 * m3_24398))}; invoke(t45921, NM(214), SITE(29201), t45922, uint32_t(4)); }); });
(void)({ const Value t45923 = c2_24388; ({ const Value t45924[] = {add(x_24416, Value((0.2 * m3_24398))), Value((num(y_24417) - (6.6 * m3_24398))), Value((0.5 * m3_24398)), Value((0.8 * m3_24398))}; invoke(t45923, NM(214), SITE(29202), t45924, uint32_t(4)); }); });
(void)({ const Value t45925 = c2_24388; ({ const Value t45926[] = {add(x_24416, Value((0.3 * m3_24398))), Value((num(y_24417) - (5.4 * m3_24398)))}; invoke(t45925, NM(166), SITE(29203), t45926, uint32_t(2)); }); });
(void)({ const Value t45927 = c2_24388; ({ const Value t45928[] = {Value((num(x_24416) - (0.1 * m3_24398))), Value((num(y_24417) - (5.4 * m3_24398))), Value((0.42 * m3_24398)), Value(0.0), Value(G.TAU39_2230)}; invoke(t45927, NM(175), SITE(29204), t45928, uint32_t(5)); }); });
}
} }
(void)({ const Value t45935 = ({ const Value t45929 = K_24387; ({ const Value t45930[] = {({ const Value t45931 = K_24387; ({ const Value t45932[] = {({ const Value t45933 = get(K_24387, NM(171), SITE(29205)); ({ const Value t45934[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t45933, NM(267), SITE(29206), t45934, uint32_t(1)); }); }), get(get(K_24387, NM(171), SITE(29207)), NM(78), SITE(29208)), Value(0.15)}; invoke(t45931, NM(234), SITE(29209), t45932, uint32_t(3)); }); })}; invoke(t45929, NM(233), SITE(29210), t45930, uint32_t(1)); }); }); set(c2_24388, NM(25), t45935, SITE(29211)); t45935; });
(void)({ const Value t45936 = c2_24388; invoke(t45936, NM(161), SITE(29212), nullptr, uint32_t(0)); });
(void)({ const Value t45939 = ({ const Value t45937 = K_24387; ({ const Value t45938[] = {get(K_24387, NM(48), SITE(29213)), Value(0.5)}; invoke(t45937, NM(233), SITE(29214), t45938, uint32_t(2)); }); }); set(c2_24388, NM(158), t45939, SITE(29215)); t45939; });
(void)({ const double t45940 = 0.8; set(c2_24388, NM(162), Value(t45940), SITE(29216)); t45940; });
(void)({ const Value t45941 = c2_24388; invoke(t45941, NM(163), SITE(29217), nullptr, uint32_t(0)); });
return undefined;
}
// clayhouse 77654
Value f2876(Value K_25291, Value P14_25292, Value r_25293, Value mat5_25294, Value i_25295, Value W8_25296, Value X_25297) { Globals& G = *now_; 
if (less(({ const Value t47768[] = {Value(1.0)}; call(r_25293, undefined, t47768, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t47773 = (less(({ const Value t47769[] = {Value(2.0)}; call(r_25293, undefined, t47769, uint32_t(1)); }), Value(0.5), 0) ? TX(2037) : TX(1979)); Value t47774 = add(X_25297, Value(4.0)); double t47775 = (6.0 + (2.0 * num(({ const Value t47770[] = {Value(3.0)}; call(r_25293, undefined, t47770, uint32_t(1)); })))); double t47776 = double(i32(num(i_25295)) & i32(15.0)); Value t47777 = ({ 0.0; undefined; }); f2608(K_25291, t47773, t47774, Value(61.0), Value(t47775), Value(t47776), mat5_25294, t47777, ({ const Value t47771 = P14_25292; ({ const Value t47772[] = {Value(0.0)}; invoke(t47771, NM(241), SITE(30185), t47772, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_25298 = (less(({ const Value t47780[] = {Value(4.0)}; call(r_25293, undefined, t47780, uint32_t(1)); }), Value(0.6), 0) ? add(W8_25296, Value(0.03)) : Value(({ double t47779 = (num(W8_25296) - 0.6); (t47779 - (1.4 * num(({ const Value t47778[] = {Value(4.0)}; call(r_25293, undefined, t47778, uint32_t(1)); })))); }))); Value h4_25299 = (truthy(({ const double t47784 = double(i32(num(i_25295)) & i32(1.0)); !truthy(t47784) ? Value(t47784) : Value(less(({ const Value t47783[] = {Value(5.0)}; call(r_25293, undefined, t47783, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t47781[] = {Value(6.0)}; call(r_25293, undefined, t47781, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t47782[] = {Value(6.0)}; call(r_25293, undefined, t47782, uint32_t(1)); })))))); Value Q2_25300 = ({ Obj* t47785 = object(3); copyInto(t47785, P14_25292); t47785->put(NM(83), Value(function(w2877, "X", 1, {P14_25292, w_25298}, 2))); t47785->put(NM(241), get(P14_25292, NM(241), SITE(30186))); Value{t47785}; });
(void)({ Q2_25300; undefined; });
if (less(({ const Value t47786[] = {Value(7.0)}; call(r_25293, undefined, t47786, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2684(K_25291, P14_25292, Value(function(w2878, "", 1, {r_25293}, 2)), mat5_25294, i_25295, w_25298, X_25297, TX(2038));
return undefined;
}
}
Value q2_25301 = ({ const Value t47787[] = {K_25291, ({ const Value t47788 = P14_25292; ({ const Value t47789[] = {Value((num(w_25298) / 2.0))}; invoke(t47788, NM(83), SITE(30187), t47789, uint32_t(1)); }); }), ({ const Value t47790 = P14_25292; ({ const Value t47791[] = {Value(0.0)}; invoke(t47790, NM(241), SITE(30188), t47791, uint32_t(1)); }); }), get(P14_25292, NM(235), SITE(30189)), get(P14_25292, NM(239), SITE(30190))}; call(G.pen5_2241, undefined, t47787, uint32_t(5)); });
(void)({ Value t47794 = ({ Value t47793 = G.MUD_2367; element(t47793, double(i32((num(({ const Value t47792[] = {Value(20.0)}; call(r_25293, undefined, t47792, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2855(K_25291, q2_25301, mat5_25294, r_25293, w_25298, h4_25299, t47794, less(get(P14_25292, NM(235), SITE(30191)), Value(3.0), 1)); });
if (less(h4_25299, Value(6.0), 1)) {
{
{ double e_25304 = 0.0;
for (; (e_25304 < 4.0); (e_25304 = (e_25304 + 1.0))) {
{
(void)({ const Value t47796 = q2_25301; ({ const Value t47797[] = {listed({listed({Value(({ double t47799 = (((-num(w_25298)) / 2.0) + 0.5); (t47799 + (({ double t47798 = e_25304; (t47798 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t47801 = (((-num(w_25298)) / 2.0) + 0.6); (t47801 + (({ double t47800 = e_25304; (t47800 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(0.9))}), listed({Value(({ double t47803 = (((-num(w_25298)) / 2.0) + 0.9); (t47803 + (({ double t47802 = e_25304; (t47802 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(1.2))}), listed({Value(({ double t47805 = (((-num(w_25298)) / 2.0) + 1.0); (t47805 + (({ double t47804 = e_25304; (t47804 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(0.9))}), listed({Value(({ double t47807 = (((-num(w_25298)) / 2.0) + 1.1); (t47807 + (({ double t47806 = e_25304; (t47806 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t47808[] = {({ const Value t47811 = ({ Value t47810 = G.MUD_2367; element(t47810, double(i32((num(({ const Value t47809[] = {Value(20.0)}; call(r_25293, undefined, t47809, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t47812[] = {Value(function(w2879, "", 1, {}, 2))}; invoke(t47811, NM(16), SITE(30192), t47812, uint32_t(1)); }); })}; call(mat5_25294, undefined, t47808, uint32_t(1)); }), Value(less(get(P14_25292, NM(235), SITE(30193)), Value(3.0), 1))}; invoke(t47796, NM(245), SITE(30194), t47797, uint32_t(3)); }); });
{ double k_25306 = 0.0;
for (; (k_25306 < 2.0); (k_25306 = (k_25306 + 1.0))) {
(void)({ const Value t47814 = q2_25301; ({ const Value t47815[] = {listed({listed({listed({Value(({ double t47817 = (((-num(w_25298)) / 2.0) + 0.5); (t47817 + (({ double t47816 = e_25304; (t47816 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value((num(h4_25299) * (0.5 + (0.3 * k_25306))))}), listed({Value(({ double t47819 = (((-num(w_25298)) / 2.0) + 1.5); (t47819 + (({ double t47818 = e_25304; (t47818 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value((num(h4_25299) * (0.5 + (0.3 * k_25306))))})})}), ({ const Value t47820[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_25294, undefined, t47820, uint32_t(1)); }), Value(1.3)}; invoke(t47814, NM(246), SITE(30195), t47815, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2876(const Call& c) { (void)c;  return Value(f2876(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// fronts9 77674
Value f2880(Value K_25307) { Globals& G = *now_; 
Value t_25308 = ({ const Value t47824 = get(K_25307, NM(197), SITE(30197)); ({ const Value t47825[] = {Value(function(w2881, "", 1, {K_25307}, 2))}; invoke(t47824, NM(355), SITE(30198), t47825, uint32_t(1)); }); }); Value look7_25309 = ({ const Value t47829 = t_25308; !truthy(t47829) ? t47829 : get(get(({ const Value t47826 = get(K_25307, NM(119), SITE(30199)); ({ const Value t47827[] = {Value((num(({ Value t47828 = get(t_25308, NM(77), SITE(30200)); add(t47828, get(t_25308, NM(75), SITE(30201))); })) / 2.0))}; invoke(t47826, NM(87), SITE(30202), t47827, uint32_t(1)); }); }), NM(90), SITE(30203)), NM(91), SITE(30204)); });
if (equal(look7_25309, TX(2039))) {
(void)f2871(K_25307, 7.4, G.medinahouse_6309, 0.95, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(2040))) {
(void)f2871(K_25307, 8.2, G.coralhouse_6310, 0.94, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(156))) {
(void)f2871(K_25307, 25.0, G.cityblock_6311, 0.97, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(1981))) {
(void)f2871(K_25307, 10.4, G.bazaar_6271, 0.97, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(1982))) {
(void)f2871(K_25307, 8.6, G.clayhouse_6313, 0.95, G.ROOM6_2373);
} else {
(void)({ const Value t47830 = G.view4_2198; ({ const Value t47831[] = {K_25307}; invoke(t47830, NM(1367), SITE(30205), t47831, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2880(const Call& c) { (void)c;  return Value(f2880(c[0])); }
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
// design 88933
Value f3041(Value Q2_26779, Value z_26780, double j_26781, Value o_26782) { Globals& G = *now_; 
Value kind3_26784 = ({ const Value t51125 = get(o_26782, NM(56), SITE(32162)); truthy(t51125) ? t51125 : ({ const Value t51121[] = {({ const Value t51124 = ({ Value t51123 = G.MIXES_2749; element(t51123, ({ const Value t51122 = get(o_26782, NM(588), SITE(32163)); truthy(t51122) ? t51122 : get(Q2_26779, NM(56), SITE(32164)); })); }); truthy(t51124) ? t51124 : get(G.MIXES_2749, NM(389), SITE(32165)); }), f3042(1.0, Q2_26779, z_26780, j_26781)}; call(G.choose_2750, undefined, t51121, uint32_t(2)); }); }); const Value t51126 = listOf(element(G.WIDE8_2751, kind3_26784)); Value a2_26785 = element(t51126, 0.0); Value b_26786 = element(t51126, 1.0);
return made(SHAPE(463), {kind3_26784, Value(Jround(num(({ const Value t51127[] = {a2_26785, b_26786, f3042(2.0, Q2_26779, z_26780, j_26781)}; call(G.mix3_223, undefined, t51127, uint32_t(3)); })))), Value(Jround(num(({ Arr* t51128 = array(2); spread(t51128, get(o_26782, NM(428), SITE(32166))); t51128->push(Value(({ Value t51130 = f3042(3.0, Q2_26779, z_26780, j_26781); Jpow(num(t51130), num(({ const Value t51129 = get(o_26782, NM(1600), SITE(32167)); truthy(t51129) ? t51129 : Value(1.2); }))); }))); const Value t51128r = call(G.mix3_223, undefined, t51128->a, uint32_t(t51128->n)); keep(t51128); t51128r; })))), Value(std::floor((num(f3042(4.0, Q2_26779, z_26780, j_26781)) * 997.0)))});
}
// table8 89552
Value f3121(Value K_27248, Value Q2_27249, double X_27250, double z_27251, bool taken_27252) { Globals& G = *now_; 
if (truthy(get(K_27248, NM(1595), SITE(32839)))) {
return undefined;
}
double m3_27253 = ({ Value t52171 = get(K_27248, NM(181), SITE(32840)); (num(t52171) / num(add(Value(z_27251), get(K_27248, NM(285), SITE(32841))))); }); Value P14_27254 = ({ const Value t52172[] = {K_27248, ({ const Value t52173 = K_27248; ({ const Value t52174[] = {Value(X_27250), Value(z_27251)}; invoke(t52173, NM(296), SITE(32842), t52174, uint32_t(2)); }); }), ({ const Value t52175 = K_27248; ({ const Value t52176[] = {add(({ const Value t52177 = Q2_27249; ({ const Value t52178[] = {Value(X_27250)}; invoke(t52177, NM(364), SITE(32843), t52178, uint32_t(1)); }); }), Value(0.3)), Value(z_27251)}; invoke(t52175, NM(297), SITE(32844), t52176, uint32_t(2)); }); }), Value(m3_27253), ({ const Value t52179 = K_27248; ({ const Value t52180[] = {get(K_27248, NM(48), SITE(32845)), Value(0.6)}; invoke(t52179, NM(233), SITE(32846), t52180, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t52172, uint32_t(5)); });
(void)({ const double t52181 = 0.8; set(get(K_27248, NM(128), SITE(32847)), NM(162), Value(t52181), SITE(32848)); t52181; });
for (Walk t52182(listed({Value((-1.0)), Value(1.0)})); t52182.next();) { Value s2_27257 = t52182.now();
(void)({ const Value t52183 = P14_27254; ({ const Value t52184[] = {listed({listed({listed({Value((num(s2_27257) * 0.75)), Value(0.0)}), listed({Value((num(s2_27257) * 0.75)), Value(0.46)}), listed({Value((num(s2_27257) * 1.02)), Value(0.46)}), listed({Value((num(s2_27257) * 1.06)), Value(0.95)})})}), f3122(listed({Value(170.0), Value(150.0), Value(120.0)}), K_27248), Value(Jmax(1.0, (0.06 * m3_27253)))}; invoke(t52183, NM(246), SITE(32849), t52184, uint32_t(3)); }); });
}
if (taken_27252) {
{
double id_27258 = std::floor((num(({ const Value t52185[] = {Value(double(i32((X_27250 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t52185, uint32_t(2)); })) * 1000000.0));
(void)f3070(K_27248, Value((X_27250 - 0.8)), Value(z_27251), ({ Obj* t52186 = object(5); copyInto(t52186, f3067(Value(id_27258))); t52186->put(NM(113), element(listed({TX(1009), TX(1010), TX(1166)}), Jmod(id_27258, 3.0))); t52186->put(NM(114), Value(1.0)); t52186->put(NM(145), Value(0.0)); t52186->put(NM(49), Value(id_27258)); Value{t52186}; }), -0.0);
if (truthy(Jmod(id_27258, 4.0))) {
(void)f3070(K_27248, Value((X_27250 + 0.8)), Value(z_27251), ({ Obj* t52187 = object(5); copyInto(t52187, f3067(Value((id_27258 + 3.0)))); t52187->put(NM(113), element(listed({TX(1010), TX(1009)}), Jmod(id_27258, 2.0))); t52187->put(NM(114), Value((-1.0))); t52187->put(NM(145), Value(0.0)); t52187->put(NM(49), Value((id_27258 + 2.0))); Value{t52187}; }), 0.0);
}
}
}
(void)({ const Value t52188 = P14_27254; ({ const Value t52189[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3122(listed({Value(206.0), Value(196.0), Value(176.0)}), K_27248), Value(true)}; invoke(t52188, NM(82), SITE(32850), t52189, uint32_t(6)); }); });
(void)({ const Value t52190 = P14_27254; ({ const Value t52191[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3122(listed({Value(120.0), Value(126.0), Value(130.0)}), K_27248), Value(Jmax(1.0, (0.07 * m3_27253)))}; invoke(t52190, NM(246), SITE(32851), t52191, uint32_t(3)); }); });
return undefined;
}
// function 89631
Value w3130(const Call& c) { (void)c;   const Value U2_27294 = c.fn->held_()[0]; const Value out10_27296 = c.fn->held_()[1]; const Value K_27292 = c.fn->held_()[2]; const Value Q2_27293 = c.fn->held_()[3];  Value i_27297 = c[0]; Value r_27298 = c[1]; 
double X_27299 = (num(add(i_27297, Value(0.5))) * 26.0);
if (!truthy(({ const Value t52304 = U2_27294; ({ const Value t52305[] = {Value(X_27299), Value(56.0), Value(16.0)}; invoke(t52304, NM(1125), SITE(32913), t52305, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t52306[] = {Value(0.0)}; call(r_27298, undefined, t52306, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t52307 = out10_27296; ({ const Value t52308[] = {listed({Value(56.0), Value(function(w3131, "", 0, {U2_27294, Value(X_27299), r_27298}, 2))})}; invoke(t52307, NM(2), SITE(32914), t52308, uint32_t(1)); }); });
} else {
if (less(({ const Value t52309[] = {Value(0.0)}; call(r_27298, undefined, t52309, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t52310 = out10_27296; ({ const Value t52311[] = {listed({Value(55.0), Value(function(w3132, "", 0, {r_27298, K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}, 2))})}; invoke(t52310, NM(2), SITE(32915), t52311, uint32_t(1)); }); });
} else {
(void)({ const Value t52312 = out10_27296; ({ const Value t52313[] = {listed({Value(55.0), Value(function(w3133, "", 0, {K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}, 2))})}; invoke(t52312, NM(2), SITE(32916), t52313, uint32_t(1)); }); });
}
}
return undefined;
}
// tint 91355
Value w3270(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28316 = c.fn->held_()[0];  Value v_28354 = c[0]; 
return ({ const Value t54703[] = {K_28316, ({ const Value t54704[] = {v_28354}; call(G.hexa_2831, undefined, t54704, uint32_t(1)); }), Value(0.92)}; call(G.lit4_2816, undefined, t54703, uint32_t(3)); });
}
// canopy 92585
Value f3317(Value K_28668, Value B12_28669, Value look7_28670, Value P14_28671, Value x_28672, Value front6_28673) { Globals& G = *now_; 
Value n3_28674 = get(get(K_28668, NM(171), SITE(34822)), NM(203), SITE(34823)); const Value t55475 = K_28668; needObject(t55475); Value c2_28675 = get(t55475, NM(128), SITE(34824)); double N8_28676 = 9.0; Value arch4_28677 = ({ const Value t55476 = global(NM(154), SITE(34825)); ({ const Value t55477[] = {made(SHAPE(11), {Value(N8_28676)}), Value(function(w3318, "", 2, {Value(N8_28676), x_28672}, 2))}; invoke(t55476, NM(100), SITE(34826), t55477, uint32_t(2)); }); });
if (!truthy(front6_28673)) {
{
for (Walk t55478(listed({Value((-0.92)), Value(0.92)})); t55478.next();) { Value q2_28683 = t55478.now();
(void)f3319(q2_28683, B12_28669, x_28672, P14_28671);
}
return undefined;
}
}
for (Walk t55479(listed({Value((-1.0)), Value(1.0)})); t55479.next();) { Value q2_28684 = t55479.now();
(void)f3319(q2_28684, B12_28669, x_28672, P14_28671);
}
(void)({ const Value t55480[] = {B12_28669, P14_28671, arch4_28677, Value(0.36), Value(double(i32((num(x_28672) * 7.0)) | i32(0.0)))}; call(G.sacks_2881, undefined, t55480, uint32_t(5)); });
(void)({ const Value t55481 = B12_28669; ({ const Value t55482[] = {listed({arch4_28677}), Value(Jmax(1.4, (0.06 * num(get(B12_28669, NM(235), SITE(34827)))))), Value(1.0), ({ const Value t55483[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P14_28671, undefined, t55483, uint32_t(1)); })}; invoke(t55481, NM(246), SITE(34828), t55482, uint32_t(4)); }); });
if (less(n3_28674, Value(0.01), 1)) {
{
(void)({ const Value t55484 = c2_28675; invoke(t55484, NM(159), SITE(34829), nullptr, uint32_t(0)); });
(void)({ const Value t55485 = c2_28675; ({ const Value t55486[] = {({ const Value t55487 = B12_28669; ({ const Value t55488[] = {Value((num(x_28672) - 1.1))}; invoke(t55487, NM(83), SITE(34830), t55488, uint32_t(1)); }); }), ({ const Value t55489 = B12_28669; ({ const Value t55490[] = {Value(2.4), x_28672}; invoke(t55489, NM(241), SITE(34831), t55490, uint32_t(2)); }); })}; invoke(t55485, NM(166), SITE(34832), t55486, uint32_t(2)); }); });
(void)({ const Value t55491 = c2_28675; ({ const Value t55492[] = {({ const Value t55493 = B12_28669; ({ const Value t55494[] = {add(x_28672, Value(1.1))}; invoke(t55493, NM(83), SITE(34833), t55494, uint32_t(1)); }); }), ({ const Value t55495 = B12_28669; ({ const Value t55496[] = {Value(2.4), x_28672}; invoke(t55495, NM(241), SITE(34834), t55496, uint32_t(2)); }); })}; invoke(t55491, NM(165), SITE(34835), t55492, uint32_t(2)); }); });
(void)({ const Value t55499 = ({ const Value t55497 = K_28668; ({ const Value t55498[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_28674)))}; invoke(t55497, NM(233), SITE(34836), t55498, uint32_t(2)); }); }); set(c2_28675, NM(158), t55499, SITE(34837)); t55499; });
(void)({ const double t55500 = Jmax(1.4, (0.05 * num(get(B12_28669, NM(235), SITE(34838))))); set(c2_28675, NM(162), Value(t55500), SITE(34839)); t55500; });
(void)({ const Value t55501 = c2_28675; invoke(t55501, NM(163), SITE(34840), nullptr, uint32_t(0)); });
(void)({ const Value t55502[] = {K_28668, ({ const Value t55503 = B12_28669; ({ const Value t55504[] = {x_28672}; invoke(t55503, NM(83), SITE(34841), t55504, uint32_t(1)); }); }), ({ const Value t55505 = B12_28669; ({ const Value t55506[] = {Value(2.2), x_28672}; invoke(t55505, NM(241), SITE(34842), t55506, uint32_t(2)); }); }), Value((2.4 * num(get(B12_28669, NM(235), SITE(34843))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_28674)))}; call(G.glowAt_2880, undefined, t55502, uint32_t(6)); });
}
}
return undefined;
}
Value w3317(const Call& c) { (void)c;  return Value(f3317(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 93569
Value w3370(const Call& c) { (void)c;   const double i_29060 = num(c.fn->held_()[0]); const Value K_29056 = c.fn->held_()[1];  Value q2_29075 = c[0]; 
return Value((!equal(q2_29075, Value(f3368((i_29060 - 1.0), K_29056))) && !equal(q2_29075, Value(f3368((i_29060 + 1.0), K_29056)))));
}
// y 94413
double f3379(double h4_29139, Value base10_29121, double u_29118) { 
return (num(base10_29121) - ((h4_29139 / 1000.0) * u_29118));
}
// function 95884
Value w3523(const Call& c) { (void)c;   const double p_30232 = num(c.fn->held_()[0]); const Value q2_30233 = c.fn->held_()[1];  Value e_30234 = c[0]; 
return Value(((equal(get(e_30234, NM(56), SITE(36798)), TX(40)) || equal(get(e_30234, NM(56), SITE(36799)), TX(41))) ? (std::fabs((p_30232 - num(get(e_30234, NM(77), SITE(36792))))) < 110.0) : (((!equal(get(e_30234, NM(56), SITE(36793)), TX(172)) && !equal(get(e_30234, NM(56), SITE(36794)), TX(52))) && less(q2_30233, Value((num(get(e_30234, NM(77), SITE(36795))) - 6.0)), 1)) && less(Value(p_30232), add(({ const Value t59083 = get(e_30234, NM(75), SITE(36796)); !t59083.none() ? t59083 : get(e_30234, NM(77), SITE(36797)); }), Value(6.0)), 0))));
}
// function 96518
Value w3577(const Call& c) { (void)c;     Value w_30586 = c[0]; 
return Value(less(lengthOf(w_30586, SITE(37254)), Value(4.0), 0));
}
// zojo 96653
Value f3589(Value K_30688, Value i_30689, Value T4_30690) { Globals& G = *now_; 
Value P14_30691 = ({ const Value t60299[] = {K_30688, T4_30690}; call(G.at6_3072, undefined, t60299, uint32_t(2)); }); Value s2_30692 = get(i_30689, NM(106), SITE(37369));
(void)({ const Value t60300[] = {K_30688, P14_30691, listed({listed({Value((-17.0)), Value(12.0), TX(2254)}), listed({Value(17.0), Value(13.0), TX(2261)}), listed({Value((-23.0)), Value(11.0), TX(2246)}), listed({Value(23.0), Value(9.0), TX(2254)})}), s2_30692}; call(G.trees_3077, undefined, t60300, uint32_t(4)); });
(void)f3550(K_30688, P14_30691, 0.0, 20.0, made(SHAPE(557), {Value(1.0), TX(2329), Value(1.0)}));
Value f3_30693 = ({ const Value t60301[] = {K_30688}; call(G.near6_2238, undefined, t60301, uint32_t(1)); });
for (Walk t60302(listed({Value((-1.0)), Value(1.0)})); t60302.next();) { Value d_30694 = t60302.now();
{
(void)({ const Value t60303 = P14_30691; ({ const Value t60304[] = {Value(((num(d_30694) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t60305[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30693, undefined, t60305, uint32_t(1)); })}; invoke(t60303, NM(82), SITE(37370), t60304, uint32_t(5)); }); });
(void)({ const Value t60306 = P14_30691; ({ const Value t60307[] = {listed({listed({Value(((num(d_30694) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_30694) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_30694) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_30694) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t60308[] = {element(G.TILE5_3060, 0.0)}; call(f3_30693, undefined, t60308, uint32_t(1)); })}; invoke(t60306, NM(245), SITE(37371), t60307, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1], c[2])); }
// templegate 96663
Value f3590(Value K_30695, Value i_30696, Value T4_30697) { Globals& G = *now_; 
Value P14_30698 = ({ const Value t60309[] = {K_30695, T4_30697}; call(G.at6_3072, undefined, t60309, uint32_t(2)); }); Value f3_30699 = ({ const Value t60310[] = {K_30695}; call(G.near6_2238, undefined, t60310, uint32_t(1)); }); Value s2_30700 = get(i_30696, NM(106), SITE(37372));
(void)({ const Value t60311[] = {K_30695, P14_30698, listed({listed({Value((-13.0)), Value(12.0), TX(2330)}), listed({Value(12.0), Value(14.0), TX(2330)}), listed({Value((-18.0)), Value(9.0), TX(2293)}), listed({Value(18.0), Value(12.0), TX(2330)}), listed({Value(9.0), Value(7.0), TX(2293)})}), s2_30700}; call(G.trees_3077, undefined, t60311, uint32_t(4)); });
for (Walk t60312(listed({Value((-1.0)), Value(1.0)})); t60312.next();) { Value d_30701 = t60312.now();
{
(void)({ const Value t60313 = P14_30698; ({ const Value t60314[] = {Value(((num(d_30701) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t60315[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_30699, undefined, t60315, uint32_t(1)); })}; invoke(t60313, NM(82), SITE(37373), t60314, uint32_t(5)); }); });
(void)({ const Value t60316 = P14_30698; ({ const Value t60317[] = {listed({listed({Value(((num(d_30701) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_30701) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_30701) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_30701) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t60318[] = {element(G.TILE5_3060, 1.0)}; call(f3_30699, undefined, t60318, uint32_t(1)); })}; invoke(t60316, NM(245), SITE(37374), t60317, uint32_t(2)); }); });
}
}
(void)({ double t60323 = (9.0 + (3.0 * num(({ const Value t60319 = T4_30697; ({ const Value t60320[] = {Value(1.0)}; invoke(t60319, NM(126), SITE(37375), t60320, uint32_t(1)); }); })))); f3550(K_30695, P14_30698, 0.0, t60323, made(SHAPE(558), {s2_30700, ({ Value t60322 = listed({TX(2331), TX(2332), TX(2333)}); element(t60322, ({ const Value t60321[] = {s2_30700, Value(3.0)}; call(G.mod2_3019, undefined, t60321, uint32_t(2)); })); })})); });
for (Walk t60324(listed({Value((-1.0)), Value(1.0)})); t60324.next();) { Value d_30702 = t60324.now();
(void)({ const Value t60325[] = {K_30695, P14_30698, Value((num(d_30702) * 8.0)), Value(2.0)}; call(G.lantern_3066, undefined, t60325, uint32_t(4)); });
}
(void)G.komainu_3067;
return undefined;
}
Value w3590(const Call& c) { (void)c;  return Value(f3590(c[0], c[1], c[2])); }
// function 99318
Value w3643(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31178 = c.fn->held_()[0]; const Value b_31179 = c.fn->held_()[1]; const Value n3_31180 = c.fn->held_()[2]; const Value yy_31177 = c.fn->held_()[3];  Value __31182 = c[0]; Value e_31183 = c[1]; 
return listed({({ const Value t61764[] = {a2_31178, b_31179, Value((num(e_31183) / (num(n3_31180) - 1.0)))}; call(G.mix3_223, undefined, t61764, uint32_t(3)); }), yy_31177});
}
// most 100842
Value f3650(double x_31241, Value s2_31242, double h0_31243, double h1_31244, double k_31212, Value m3_31214, double k2_31213, double foot8_31219, double W8_31210, Value d_31217) { 
if ((h1_31244 <= h0_31243)) {
return null;
}
Value n4_31245 = construct(global(NM(396), SITE(38161)), nullptr, uint32_t(0)); double dx_31246 = Jmax(1.0, double(i32(((k_31212 * num(m3_31214)) * 0.22)) | i32(0.0))); double dy_31247 = Jmax(1.0, double(i32(((k2_31213 * num(m3_31214)) * 0.16)) | i32(0.0)));
Value best2_31248 = null;
{ double y_31249 = Jmax(0.0, (foot8_31219 - Jround(((h1_31244 * k2_31213) * num(m3_31214)))));
for (; ({ double t61835 = y_31249; (t61835 < (foot8_31219 - ((h0_31243 * k2_31213) * num(m3_31214)))); }); (void)(y_31249 = (y_31249 + dy_31247))) {
{ double e_31250 = 0.0;
for (; ({ double t61837 = e_31250; (t61837 < ((5.0 * k_31212) * num(m3_31214))); }); (void)(e_31250 = (e_31250 + dx_31246))) {
{
double X_31251 = (x_31241 + (num(s2_31242) * e_31250));
if (((X_31251 < 0.0) || (X_31251 >= W8_31210))) {
break;
}
double q2_31252 = (((y_31249 * W8_31210) + X_31251) * 4.0);
if ((less(element(d_31217, (q2_31252 + 3.0)), Value(200.0), 0) || (({ Value t61838 = element(d_31217, (q2_31252 + 2.0)); less(t61838, Value((num(element(d_31217, q2_31252)) - 8.0)), 1); }) && less(({ Value t61840 = ({ Value t61839 = element(d_31217, q2_31252); add(t61839, element(d_31217, (q2_31252 + 1.0))); }); add(t61840, element(d_31217, (q2_31252 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_31253 = ({ double t61842 = ({ double t61841 = double(int32_t(u32(double(i32(num(element(d_31217, q2_31252))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t61841) | i32(double(int32_t(u32(double(i32(num(element(d_31217, (q2_31252 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t61842) | i32(double(i32(num(element(d_31217, (q2_31252 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_31254 = ({ const Value t61843 = n4_31245; ({ const Value t61844[] = {Value(id_31253)}; invoke(t61843, NM(176), SITE(38162), t61844, uint32_t(1)); }); });
if (!truthy(v_31254)) {
(void)({ const Value t61845 = n4_31245; ({ const Value t61846[] = {Value(id_31253), (v_31254 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t61845, NM(179), SITE(38163), t61846, uint32_t(2)); }); });
}
(void)({ const Value t61847 = v_31254; const Value t61848 = Value(0.0); const Value t61849 = element(t61847, t61848); const Value t61850 = add(t61849, element(d_31217, q2_31252)); put(t61847, t61848, t61850); t61850; });
(void)({ const Value t61851 = v_31254; const Value t61852 = Value(1.0); const Value t61853 = element(t61851, t61852); const Value t61854 = add(t61853, element(d_31217, (q2_31252 + 1.0))); put(t61851, t61852, t61854); t61854; });
(void)({ const Value t61855 = v_31254; const Value t61856 = Value(2.0); const Value t61857 = element(t61855, t61856); const Value t61858 = add(t61857, element(d_31217, (q2_31252 + 2.0))); put(t61855, t61856, t61858); t61858; });
({ const Value t61859 = v_31254; const Value t61860 = Value(3.0); const Value t61861 = element(t61859, t61860); const double t61862 = (num(t61861) + 1.0); put(t61859, t61860, Value(t61862)); t61862; });
if ((!truthy(best2_31248) || ({ Value t61863 = element(v_31254, 3.0); less(t61863, element(best2_31248, 3.0), 1); }))) {
(void)(best2_31248 = v_31254);
}
}
} }
} }
return ({ const Value t61867 = best2_31248; !truthy(t61867) ? t61867 : listed({Value(({ Value t61864 = element(best2_31248, 0.0); (num(t61864) / num(element(best2_31248, 3.0))); })), Value(({ Value t61865 = element(best2_31248, 1.0); (num(t61865) / num(element(best2_31248, 3.0))); })), Value(({ Value t61866 = element(best2_31248, 2.0); (num(t61866) / num(element(best2_31248, 3.0))); }))}); });
}
// hill 101796
Value f3711(Value w_31701, Value X_31702, Value d_31703, Value h4_31704, Value side7_31705) { Globals& G = *now_; 
for (Walk t62461(({ const Value t62462[] = {w_31701, X_31702}; call(G.near9_3258, undefined, t62462, uint32_t(2)); })); t62461.next();) { Value t_31706 = t62461.now();
{
double e0_31707 = ({ double t62463 = (num(X_31702) - num(get(t_31706, NM(77), SITE(38460)))); Jmin(t62463, (num(get(t_31706, NM(75), SITE(38461))) - num(X_31702))); });
if (((((e0_31707 < (-G.REACH5_3252)) || less(d_31703, Value(300.0), 1)) || (less(d_31703, Value(0.0), 0) && (e0_31707 < 0.0))) || ((e0_31707 < 0.0) && less(d_31703, Value((num(({ const Value t62464[] = {Value(e0_31707)}; call(G.wing_3259, undefined, t62464, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_31708 = ({ const Value t62465 = w_31701; ({ const Value t62466[] = {X_31702}; invoke(t62465, NM(40), SITE(38462), t62466, uint32_t(1)); }); }); Value far7_31709 = ({ const Value t62467[] = {Value(std::fabs(num(d_31703))), Value(7.0), Value(46.0)}; call(G.ease_225, undefined, t62467, uint32_t(3)); }); double n3_31710 = (({ double t62468 = (num(X_31702) - num(get(t_31706, NM(77), SITE(38463)))); (t62468 < (num(get(t_31706, NM(75), SITE(38464))) - num(X_31702))); }) ? 0.0 : 5.0); double e_31711 = (e0_31707 + (num(far7_31709) * ({ double t62471 = (9.0 * num(({ const Value t62469[] = {get(w_31701, NM(106), SITE(38465)), add(Value((1180.0 + n3_31710)), side7_31705), Value((num(d_31703) / 34.0))}; call(G.noise_227, undefined, t62469, uint32_t(3)); }))); (t62471 + (3.0 * num(({ const Value t62470[] = {get(w_31701, NM(106), SITE(38466)), add(Value((1190.0 + n3_31710)), side7_31705), Value((num(d_31703) / 9.0))}; call(G.noise_227, undefined, t62470, uint32_t(3)); })))); }))); double most_31712 = Jmin(64.0, (14.0 + (0.16 * ({ Value t62472 = get(t_31706, NM(75), SITE(38467)); (num(t62472) - num(get(t_31706, NM(77), SITE(38468)))); }))));
double y_31713 = ((e_31711 >= 0.0) ? ({ double t62480 = (G.TOP5_3251 + (most_31712 * (1.0 - std::exp((((-e_31711) * 0.72) / most_31712))))); (t62480 + ({ Value t62479 = ({ const Value t62473[] = {Value(e_31711), Value(4.0), Value(40.0)}; call(G.ease_225, undefined, t62473, uint32_t(3)); }); (num(t62479) * ({ double t62478 = (4.0 * num(({ const Value t62474[] = {get(w_31701, NM(106), SITE(38469)), add(Value(1200.0), side7_31705), Value(({ double t62475 = (num(X_31702) / 47.0); (t62475 + (num(d_31703) / 60.0)); }))}; call(G.noise_227, undefined, t62474, uint32_t(3)); }))); (t62478 + (1.3 * num(({ const Value t62476[] = {get(w_31701, NM(106), SITE(38470)), Value(1203.0), Value(({ double t62477 = (num(X_31702) / 15.0); (t62477 + (num(d_31703) / 11.0)); }))}; call(G.noise_227, undefined, t62476, uint32_t(3)); })))); })); })); }) : ({ double t62481 = G.TOP5_3251; (t62481 * Jpow(Jmax(0.0, (1.0 + (e_31711 / G.RUN2_3250))), 1.12)); }));
if ((y_31713 <= 0.0)) {
continue;
}
Value up6_31714 = ({ const Value t62482[] = {add(H6_31708, Value(y_31713)), Value(({ Value t62483 = h4_31704; Jmin(num(t62483), num(add(H6_31708, Value(y_31713)))); })), ({ const Value t62484[] = {Value(std::fabs(num(d_31703))), Value(60.0), Value(250.0)}; call(G.ease_225, undefined, t62484, uint32_t(3)); })}; call(G.mix3_223, undefined, t62482, uint32_t(3)); });
(void)(h4_31704 = Value((((e_31711 >= 0.0) && (e0_31707 >= 0.0)) ? Jmax(num(up6_31714), num(({ const Value t62485[] = {up6_31714, h4_31704, ({ const Value t62486[] = {Value(std::fabs(num(d_31703))), Value(60.0), Value(250.0)}; call(G.ease_225, undefined, t62486, uint32_t(3)); })}; call(G.mix3_223, undefined, t62485, uint32_t(3)); }))) : ({ Value t62489 = h4_31704; Jmax(num(t62489), num(({ const Value t62487[] = {h4_31704, up6_31714, ({ const Value t62488[] = {Value(y_31713), Value(0.0), Value(2.4)}; call(G.ease_225, undefined, t62488, uint32_t(3)); })}; call(G.mix3_223, undefined, t62487, uint32_t(3)); }))); }))));
}
}
return h4_31704;
}
// drop 102306
double f3769(Value w_32244, Value land_32245, Value X_32246, Value z_32247, Value side7_32248) { Globals& G = *now_; 
Value b_32249 = ({ const Value t63339[] = {w_32244, X_32246}; call(G.at8_3285, undefined, t63339, uint32_t(2)); });
if (!truthy(b_32249)) {
return 0.0;
}
double e_32250 = ({ double t63340 = (num(X_32246) - num(get(b_32249, NM(77), SITE(38881)))); Jmin(t63340, (num(get(b_32249, NM(75), SITE(38882))) - num(X_32246))); });
return ({ Value t63346 = ({ const Value t63341 = land_32245; ({ const Value t63342[] = {X_32246, z_32247, side7_32248}; invoke(t63341, NM(306), SITE(38883), t63342, uint32_t(3)); }); }); Jmax(num(t63346), ((e_32250 < 2.0) ? 0.0 : ({ double t63345 = ({ Value t63343 = get(b_32249, NM(451), SITE(38884)); Jmin(num(t63343), (G.HEAD2_3283 + ((e_32250 - 2.0) * 0.62))); }); (t63345 * (1.0 - num(({ const Value t63344[] = {Value(std::fabs((num(z_32247) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_225, undefined, t63344, uint32_t(3)); })))); }))); });
}
// dk 102505
Value f3803(Value v_32506, double f3_32507) { 
return ({ const Value t63727 = v_32506; ({ const Value t63728[] = {Value(function(w3804, "", 1, {Value(f3_32507)}, 2))}; invoke(t63727, NM(16), SITE(39106), t63728, uint32_t(1)); }); });
}
// function 107296
Value w3945(const Call& c) { (void)c;   const Value l_33503 = c.fn->held_()[0];  Value a2_33519 = c[0]; Value b_33520 = c[1]; 
return Value(({ double t65545 = ({ Value t65543 = get(element(l_33503, b_33520), NM(4), SITE(40250)); (num(t65543) * num(get(element(l_33503, b_33520), NM(182), SITE(40251)))); }); (t65545 - ({ Value t65544 = get(element(l_33503, a2_33519), NM(4), SITE(40252)); (num(t65544) * num(get(element(l_33503, a2_33519), NM(182), SITE(40253)))); })); }));
}
// function 107606
Value w3987(const Call& c) { (void)c;   const Value p_33707 = c.fn->held_()[0]; const Value q2_33708 = c.fn->held_()[1];  Value y2_33733 = c[0]; 
return listed({y2_33733, Value(f3986(y2_33733, p_33707, q2_33708))});
}
// function 107631
Value w3992(const Call& c) { (void)c;   const double g_33762 = num(c.fn->held_()[0]);  Value q2_33763 = c[0]; 
return Value((num(q2_33763) / g_33762));
}
// skin3 107647
Value f3996(Value p_33778, Value b_33779, Value n3_33780, Value c2_33781, Value U2_33578, Box* over21_33606, Value f3_33566, Value s2_33588, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
Value l_33782 = ({ const Value t66106[] = {p_33778}; call(G.pieces2_3424, undefined, t66106, uint32_t(1)); }); Value gone2_33783 = Value(array());
for (Walk t66107(f3995(b_33779, over21_33606, f3_33566, s2_33588)); t66107.next();) { Value q2_33785 = t66107.now();
{
const Value t66109 = listOf(({ const Value t66108[] = {l_33782, q2_33785}; call(G.without2_3423, undefined, t66108, uint32_t(2)); })); Value a2_33786 = element(t66109, 0.0); Value g_33787 = element(t66109, 1.0);
(void)(l_33782 = a2_33786);
(void)({ const Value t66110 = gone2_33783; ({ Arr* t66111 = array(1); spread(t66111, g_33787); const Value t66111r = invoke(t66110, NM(2), SITE(40755), t66111->a, uint32_t(t66111->n)); keep(t66111); t66111r; }); });
}
}
Value z_33784 = Value(function(w3997, "z", 1, {b_33779}, 2));
for (Walk t66112(l_33782); t66112.next();) { Value q2_33789 = t66112.now();
(void)({ Value t66115 = ({ const Value t66113 = q2_33789; ({ const Value t66114[] = {z_33784}; invoke(t66113, NM(16), SITE(40756), t66114, uint32_t(1)); }); }); f3994(t66115, G.SKIN7_3428, c2_33781, n3_33780, U2_33578, undefined, V3_33570, at14_33594); });
}
for (Walk t66116(gone2_33783); t66116.next();) { Value q2_33790 = t66116.now();
(void)({ Value t66119 = ({ const Value t66117 = q2_33790; ({ const Value t66118[] = {z_33784}; invoke(t66117, NM(16), SITE(40757), t66118, uint32_t(1)); }); }); f3994(t66119, G.PLAIN4_3431, c2_33781, n3_33780, undefined, undefined, V3_33570, at14_33594); });
}
return undefined;
}
// body 108224
Value w4092(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value out10_34285 = c.fn->held_()[1]; const Value sg_34291 = c.fn->held_()[2]; const Value lots_34297 = c.fn->held_()[3]; const Value drawn2_34289 = c.fn->held_()[4]; const Value ground5_34288 = c.fn->held_()[5]; const Value off3_34287 = c.fn->held_()[6]; const Value M7_34292 = c.fn->held_()[7]; const Value cols_34293 = c.fn->held_()[8]; const Value sc_34283 = c.fn->held_()[9];  Value s2_34328 = c[0]; 
const Value t66771 = listOf(f4091(s2_34328, lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285)); Value y02_34329 = element(t66771, 0.0); Value d_34330 = element(t66771, 1.0); Value p_34331 = f4086(Value((num(({ Value t66772 = get(s2_34328, NM(222), SITE(41306)); add(t66772, get(s2_34328, NM(223), SITE(41307))); })) / 2.0)), cols_34293, sc_34283, M7_34292, sg_34291, out10_34285);
return made(SHAPE(605), {Value(function(w4093, "at", 3, {at14_34295, y02_34329, out10_34285, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292}, 2)), listed({Value(({ double t66773 = (-num(sg_34291)); (t66773 * num(get(p_34331, NM(115), SITE(41308)))); })), Value((num(sg_34291) * num(get(p_34331, NM(128), SITE(41309)))))}), listed({Value((num(sg_34291) * num(get(p_34331, NM(128), SITE(41310))))), Value((num(sg_34291) * num(get(p_34331, NM(115), SITE(41311)))))}), Value((truthy(({ const Value t66778 = ({ const Value t66777 = get(s2_34328, NM(1290), SITE(41315)); truthy(t66777) ? t66777 : Value(equal(get(s2_34328, NM(1714), SITE(41316)), TX(2414))); }); truthy(t66778) ? t66778 : Value(equal(get(s2_34328, NM(1714), SITE(41317)), TX(2111))); })) ? 0.0 : ({ double t66776 = ({ double t66775 = (0.3 + ((num(d_34330) * ({ Value t66774 = get(s2_34328, NM(223), SITE(41312)); (num(t66774) - num(get(s2_34328, NM(222), SITE(41313)))); })) / 14.0)); Jmax(t66775, ((num(y02_34329) - f4090(s2_34328, off3_34287, sg_34291, sc_34283, M7_34292, cols_34293, out10_34285)) + 0.3)); }); (t66776 + Jmax(0.0, num(get(s2_34328, NM(224), SITE(41314))))); })))});
}
// function 110131
Value w4264(const Call& c) { (void)c;   const Value near13_35410 = c.fn->held_()[0]; const Value hh_35409 = c.fn->held_()[1]; const double H6_35393 = num(c.fn->held_()[2]); const Value a0_35405 = c.fn->held_()[3]; const Value b0_35406 = c.fn->held_()[4];  Value p_35429 = c[0]; 
return Value((f4259(p_35429, hh_35409, H6_35393, a0_35405, b0_35406) - 0.3));
}
// q2 110280
Value f4302(Value p_35641, Value z_35642, Value at14_35571, Value sc_35568) { 
return ({ const Value t69140[] = {p_35641, Value((30.0 - num(z_35642))), f4300(p_35641, sc_35568)}; call(at14_35571, undefined, t69140, uint32_t(3)); });
}
// function 112747
Value w4323(const Call& c) { (void)c;     Value q2_35760 = c[0]; 
return Value(less(q2_35760, Value(0.0), 3));
}
// function 113468
Value w4464(const Call& c) { (void)c;   const Value skin3_36368 = c.fn->held_()[0];  Value p_36526 = c[0]; 
return Value(({ Value t70899 = element(p_36526, 2.0); (num(t70899) - num(({ const Value t70897 = skin3_36368; ({ const Value t70898[] = {element(p_36526, 1.0)}; invoke(t70897, NM(555), SITE(43824), t70898, uint32_t(1)); }); }))); }));
}
// function 151116
Value w4817(const Call& c) { (void)c;   const Value f3_38682 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38666 = c.fn->held_()[2];  Value x2_38683 = c[0]; 
return ({ const Value t74682 = ({ const bool t74681 = (equal(get(x2_38683, NM(181), SITE(46086)), f3_38682) && equal(get(element(FAULTS2_38567->v, f3_38682), NM(1786), SITE(46087)), TX(51))); !t74681 ? Value(t74681) : get(b_38666, NM(638), SITE(46088)); }); !truthy(t74682) ? t74682 : Value(!truthy(f4864(b_38666))); });
}
// entrants 153113
Value f4994(Value s2_39244, Value cls_39245) { Globals& G = *now_; 
Value n3_39246 = ({ const Value t76174 = ({ const Value t76172 = global(NM(50), SITE(47520)); ({ const Value t76173[] = {G.RIVALS_4668}; invoke(t76172, NM(442), SITE(47521), t76173, uint32_t(1)); }); }); ({ const Value t76175[] = {Value(function(w4995, "", 1, {cls_39245, s2_39244}, 2))}; invoke(t76174, NM(52), SITE(47522), t76175, uint32_t(1)); }); });
return ({ const Value t76180 = ({ Arr* t76176 = array(2); spread(t76176, n3_39246); spread(t76176, ({ const Value t76178 = ({ const Value t76177[] = {s2_39244, element(get(s2_39244, NM(1945), SITE(47523)), cls_39245)}; call(G.shuffle_4612, undefined, t76177, uint32_t(2)); }); ({ const Value t76179[] = {Value(function(w4996, "", 1, {}, 2))}; invoke(t76178, NM(16), SITE(47524), t76179, uint32_t(1)); }); })); Value{t76176}; }); ({ const Value t76181[] = {Value(0.0), Value(16.0)}; invoke(t76180, NM(211), SITE(47525), t76181, uint32_t(2)); }); });
}
// function 153409
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39357 = c.fn->held_()[0]; const Value i_39358 = c.fn->held_()[1];  Value m3_39366 = c[0]; Value x_39367 = c[1]; 
return add(m3_39366, Value((truthy(({ const bool t76641 = less(get(({ Value t76639 = G.FAULTS_4637; element(t76639, get(x_39367, NM(181), SITE(47903))); }), NM(525), SITE(47904)), Value(0.05), 1); !t76641 ? Value(t76641) : ({ const Value t76640[] = {s2_39357, Value(0.6)}; call(G.hit_4611, undefined, t76640, uint32_t(2)); }); })) ? (({ Value t76638 = get(({ Value t76633 = G.FAULTS_4637; element(t76633, get(x_39367, NM(181), SITE(47899))); }), NM(525), SITE(47900)); (num(t76638) * num(({ const Value t76637 = ({ Value t76636 = ({ const Value t76634[] = {i_39358}; call(G.baseOf2_4688, undefined, t76634, uint32_t(1)); }); element(t76636, get(({ Value t76635 = G.FAULTS_4637; element(t76635, get(x_39367, NM(181), SITE(47901))); }), NM(1786), SITE(47902))); }); truthy(t76637) ? t76637 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 156697
Value w5270(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40198 = c[0]; 
return ({ const Value t79647[] = {p2_40198}; call(G.radio_1537, undefined, t79647, uint32_t(1)); });
}
// M7 157211
Value f5304(Value q2_40322, double left_40311) { 
return add(Value(left_40311), q2_40322);
}
// function 158459
Value w5415(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40695 = c.fn->held_()[0]; const Value s2_40694 = c.fn->held_()[1];  Value p3_40705 = c[0]; 
return ({ const Value t80772[] = {p3_40705, t_40695, made(SHAPE(864), {get(s2_40694, NM(2187), SITE(51381)), get(s2_40694, NM(2187), SITE(51382))})}; call(G.cat2_4977, undefined, t80772, uint32_t(3)); });
}
// function 159549
Value w5485(const Call& c) { (void)c;   const Value w_40973 = c.fn->held_()[0]; const Value k_40970 = c.fn->held_()[1]; const double top2_40979 = num(c.fn->held_()[2]); const Value X_40971 = c.fn->held_()[3]; const Value P14_40967 = c.fn->held_()[4];  Value p2_40993 = c[0]; 
double L3_40994 = (num(w_40973) / num(k_40970)); double up6_40995 = (top2_40979 / num(k_40970));
{ double y_40996 = 0.2;
for (; (y_40996 < up6_40995); (void)(y_40996 = (y_40996 + 0.16))) {
(void)({ const Value t81730 = p2_40993; ({ const Value t81731[] = {listed({listed({Value(0.0), Value(y_40996)}), listed({Value(L3_40994), Value(y_40996)})}), TX(4212), Value(0.012)}; invoke(t81730, NM(183), SITE(51877), t81731, uint32_t(3)); }); });
} }
{ double a2_40997 = (Jmod((num(({ const Value t81733[] = {get(P14_40967, NM(128), SITE(51878))}; call(X_40971, undefined, t81733, uint32_t(1)); })) / num(k_40970)), 1.2) - 1.2);
for (; (a2_40997 < L3_40994); (void)(a2_40997 = (a2_40997 + 1.2))) {
{
(void)({ const Value t81734 = p2_40993; ({ const Value t81735[] = {Value(a2_40997), Value(0.1), Value(0.07), Value(up6_40995), TX(4213), Value(0.0)}; invoke(t81734, NM(126), SITE(51879), t81735, uint32_t(6)); }); });
(void)({ const Value t81736 = p2_40993; ({ const Value t81737[] = {listed({listed({Value((a2_40997 + 0.07)), Value((0.1 + (up6_40995 * 0.55)))}), listed({Value((a2_40997 + 0.6)), Value(0.1)})}), TX(4213), Value(0.05)}; invoke(t81736, NM(183), SITE(51880), t81737, uint32_t(3)); }); });
}
} }
{ double n3_40998 = 0.0;
for (; (n3_40998 < 5.0); (n3_40998 = (n3_40998 + 1.0))) {
(void)({ const Value t81739 = p2_40993; ({ const Value t81740[] = {Value(Jmod(((n3_40998 * 1.73) + 0.4), L3_40994)), Value((up6_40995 * (0.35 + (0.13 * Jmod(n3_40998, 4.0))))), Value(0.05), Value(0.012), TX(4214), Value(0.0)}; invoke(t81739, NM(126), SITE(51881), t81740, uint32_t(6)); }); });
} }
return undefined;
}
// function 159592
Value w5490(const Call& c) { (void)c;   const Value w_40973 = c.fn->held_()[0]; const Value k_40970 = c.fn->held_()[1]; const Value X_40971 = c.fn->held_()[2]; const Value P14_40967 = c.fn->held_()[3];  Value p2_41008 = c[0]; 
double L3_41009 = (num(w_40973) / num(k_40970));
(void)({ const Value t81793 = p2_41008; ({ const Value t81794[] = {Value(0.0), Value(0.0), Value(L3_41009), Value(0.13), TX(3820)}; invoke(t81793, NM(126), SITE(51907), t81794, uint32_t(5)); }); });
(void)({ const Value t81795 = p2_41008; ({ const Value t81796[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_41009), Value(0.015)})}), TX(4231), Value(0.01)}; invoke(t81795, NM(183), SITE(51908), t81796, uint32_t(3)); }); });
{ double a2_41010 = (Jmod((num(({ const Value t81798[] = {get(P14_40967, NM(128), SITE(51909))}; call(X_40971, undefined, t81798, uint32_t(1)); })) / num(k_40970)), 1.2) - 1.2);
for (; (a2_41010 < L3_41009); (void)(a2_41010 = (a2_41010 + 1.2))) {
(void)({ const Value t81799 = p2_41008; ({ const Value t81800[] = {Value(a2_41010), Value((-0.02)), Value(0.07), Value(0.15), TX(4232)}; invoke(t81799, NM(126), SITE(51910), t81800, uint32_t(5)); }); });
} }
return undefined;
}
// function 160042
Value w5546(const Call& c) { (void)c;   const Value t_41104 = c.fn->held_()[0];  Value p2_41113 = c[0]; 
(void)({ const Value t82121 = p2_41113; ({ const Value t82122[] = {Value(0.0), Value(0.0), Value(function(w5547, "", 1, {t_41104}, 2)), Value((0.06 * std::sin((num(t_41104) * 1.4))))}; invoke(t82121, NM(431), SITE(52095), t82122, uint32_t(4)); }); });
return undefined;
}
// function 160853
Value w5589(const Call& c) { (void)c;     Value p2_41239 = c[0]; 
(void)({ const Value t82508 = p2_41239; ({ const Value t82509[] = {TX(4369), TX(4360)}; invoke(t82508, NM(217), SITE(52261), t82509, uint32_t(2)); }); });
return undefined;
}
// function 160950
Value w5611(const Call& c) { Globals& G = *now_; (void)c;   const Value l_41293 = c.fn->held_()[0];  Value p2_41300 = c[0]; 
(void)({ const Value t82669 = p2_41300; ({ const Value t82670[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t82669, NM(126), SITE(52373), t82670, uint32_t(7)); }); });
(void)({ const Value t82671 = l_41293; ({ const Value t82672[] = {Value(function(w5612, "", 2, {p2_41300}, 2))}; invoke(t82671, NM(21), SITE(52374), t82672, uint32_t(1)); }); });
(void)({ const Value t82673 = p2_41300; ({ const Value t82674[] = {Value(0.095), Value(0.05), Value(0.02), TX(4142), G.INK13_5087, Value(0.004)}; invoke(t82673, NM(112), SITE(52375), t82674, uint32_t(6)); }); });
return undefined;
}
// function 161099
Value w5642(const Call& c) { (void)c;   const Value G16_41395 = c.fn->held_()[0];  Value q2_41412 = c[0]; 
return Value(function(w5643, "", 1, {G16_41395}, 2));
}
// function 161179
Value w5674(const Call& c) { (void)c;   const Value P14_41497 = c.fn->held_()[0];  Value m3_41514 = c[0]; 
return ({ const Value t82970 = ({ const Value t82968 = m3_41514; !truthy(t82968) ? t82968 : Value(({ Value t82967 = get(m3_41514, NM(7), SITE(52602)); less(t82967, Value((num(get(P14_41497, NM(12), SITE(52603))) - 0.5)), 1); })); }); !truthy(t82970) ? t82970 : Value(({ Value t82969 = get(m3_41514, NM(7), SITE(52604)); less(t82969, add(get(P14_41497, NM(300), SITE(52605)), Value(0.4)), 0); })); });
}
// swap2 161904
Value f5843(Value c2_42127) { Globals& G = *now_; 
const Value t84079 = c2_42127; needObject(t84079); Value G16_42128 = get(t84079, NM(425), SITE(53286)); Value i1_42129 = ({ const Value t84080 = get(c2_42127, NM(2197), SITE(53287)); !t84080.none() ? t84080 : get(G16_42128, NM(110), SITE(53288)); }); Value i2_42130 = ({ const Value t84081 = get(c2_42127, NM(2198), SITE(53289)); !t84081.none() ? t84081 : get(G16_42128, NM(110), SITE(53290)); }); Value H1_42131 = element(({ const Value t84082[] = {i1_42129}; call(G.engineSize_1516, undefined, t84082, uint32_t(1)); }), 1.0); double y02_42132 = (equal(get(G16_42128, NM(56), SITE(53291)), TX(1285)) ? 0.7 : 0.24); Value clear2_42133 = add(get(G16_42128, NM(2181), SITE(53292)), Value(0.12)); Value d_42134 = ({ const Value t84083[] = {G16_42128}; call(G.side6_5153, undefined, t84083, uint32_t(1)); }); Value H22_42135 = element(({ const Value t84084[] = {i2_42130}; call(G.engineSize_1516, undefined, t84084, uint32_t(1)); }), 1.0); Value far7_42136 = (less(d_42134, Value(0.0), 1) ? get(G16_42128, NM(532), SITE(53293)) : get(G16_42128, NM(534), SITE(53294)));
if (truthy(({ const Value t84085 = get(G16_42128, NM(2169), SITE(53295)); !truthy(t84085) ? t84085 : Value(!equal(get(G16_42128, NM(56), SITE(53296)), TX(1285))); }))) {
return f5848(c2_42127, i1_42129, i2_42130);
}
Value near13_42137 = listed({({ Value t84086 = get(G16_42128, NM(1916), SITE(53297)); add(t84086, Value((num(d_42134) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_42138 = listed({get(G16_42128, NM(128), SITE(53298)), Value(1.2), Value(1.08)});
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5844, "view", 1, {near13_42137, all6_42138}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42127, NM(909), SITE(53299)), TX(2742)}), listed({Value(8.7), get(c2_42127, NM(909), SITE(53300)), TX(2750)}), listed({Value(11.3), get(c2_42127, NM(909), SITE(53301)), TX(4084)})}), ({ Arr* t84087 = array(8); t84087->push(listed({Value(0.34), TX(4511), Value((-4.0))})); spread(t84087, ({ const Value t84088[] = {({ const Value t84089[] = {Value(0.2), Value(2.1)}; call(G.strokes2_4925, undefined, t84089, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t84088, uint32_t(2)); })); t84087->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.74)})); t84087->push(listed({Value(3.75), TX(3939), Value(0.0), Value(0.5), Value(5.24)})); spread(t84087, ({ const Value t84090[] = {({ const Value t84091[] = {Value(5.4), Value(7.0)}; call(G.strokes2_4925, undefined, t84091, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t84090, uint32_t(2)); })); t84087->push(listed({Value(7.0), TX(4511), Value((-7.0))})); t84087->push(listed({Value(7.46), TX(3939), Value(0.0), Value(0.5), Value(8.7)})); t84087->push(listed({Value(11.4), TX(791)})); Value{t84087}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5846, "at", 1, {Value(y02_42132), clear2_42133, c2_42127, G16_42128, H1_42131, H22_42135, d_42134, far7_42136, i1_42129, i2_42130}, 0))});
}
Value w5843(const Call& c) { (void)c;  return Value(f5843(c[0])); }
// view 161927
Value w5849(const Call& c) { (void)c;   const Value X_42162 = c.fn->held_()[0]; const double s2_42165 = num(c.fn->held_()[1]); const double up6_42160 = num(c.fn->held_()[2]); const Value G16_42158 = c.fn->held_()[3];  Value t_42169 = c[0]; 
return (less(t_42169, Value(8.7), 0) ? listed({add(X_42162, Value((s2_42165 * 0.35))), Value((truthy(up6_42160) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G16_42158, NM(128), SITE(53320)), Value(1.2), Value(1.08)}));
}
// impulse 162712
Value f5870(Value kind3_42245, Value rate_42246, Value rnd5_42247) { Globals& G = *now_; if (missing(rnd5_42247)) rnd5_42247 = f5874(7.0); 
Value R3_42248 = element(G.ROOMS3_5190, kind3_42245); const Value t84305 = listOf(get(R3_42248, NM(177), SITE(53403))); Value L3_42249 = element(t84305, 0.0); Value W8_42250 = element(t84305, 1.0); Value H6_42251 = element(t84305, 2.0); bool open11_42252 = !truthy(H6_42251); double c2_42253 = 343.0; double d0_42254 = num(({ const Value t84306 = global(NM(14), SITE(53404)); ({ Arr* t84307 = array(1); spread(t84307, ({ const Value t84308 = get(R3_42248, NM(100), SITE(53405)); ({ const Value t84309[] = {Value(function(w5871, "", 2, {R3_42248}, 2))}; invoke(t84308, NM(16), SITE(53406), t84309, uint32_t(1)); }); })); const Value t84307r = invoke(t84306, NM(1725), SITE(53407), t84307->a, uint32_t(t84307->n)); keep(t84307); t84307r; }); })); double n3_42255 = std::ceil((num(rate_42246) * Jmax(0.12, (num(get(R3_42248, NM(1471), SITE(53408))) * 0.9)))); Value out10_42256 = listed({({ const Value t84310[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53409)), t84310, uint32_t(1)); }), ({ const Value t84311[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53410)), t84311, uint32_t(1)); })});
{ double x_42259 = (-2.0);
for (; (x_42259 <= 2.0); (x_42259 = (x_42259 + 1.0))) {
{ double y_42260 = (-2.0);
for (; (y_42260 <= 2.0); (y_42260 = (y_42260 + 1.0))) {
{ double z_42261 = (-2.0);
for (; (z_42261 <= 2.0); (z_42261 = (z_42261 + 1.0))) {
{
double b_42262 = ({ double t84316 = ({ double t84315 = std::fabs(x_42259); (t84315 + std::fabs(y_42260)); }); (t84316 + std::fabs(z_42261)); });
if (truthy(({ const bool t84322 = (!truthy(b_42262) || (b_42262 > 2.0)); t84322 ? Value(t84322) : ({ const bool t84321 = open11_42252; !t84321 ? Value(t84321) : ({ const Value t84320 = ({ const Value t84319 = ({ const Value t84318 = ({ const double t84317 = x_42259; truthy(t84317) ? Value(t84317) : Value((y_42260 > 0.0)); }); truthy(t84318) ? t84318 : Value((z_42261 > 0.0)); }); truthy(t84319) ? t84319 : Value((z_42261 < (-1.0))); }); truthy(t84320) ? t84320 : Value((y_42260 < (-1.0))); }); }); }))) {
continue;
}

Value p_42264 = listed({({ double t84323 = x_42259; f5872(t84323, element(get(R3_42248, NM(100), SITE(53411)), 0.0), L3_42249); }), ({ double t84324 = y_42260; f5872(t84324, element(get(R3_42248, NM(100), SITE(53412)), 1.0), W8_42250); }), (open11_42252 ? (truthy(z_42261) ? Value((-num(element(get(R3_42248, NM(100), SITE(53413)), 2.0)))) : element(get(R3_42248, NM(100), SITE(53414)), 2.0)) : ({ double t84325 = z_42261; f5872(t84325, element(get(R3_42248, NM(100), SITE(53415)), 2.0), H6_42251); }))}); Value d_42265 = ({ const Value t84326 = p_42264; ({ const Value t84327[] = {Value(function(w5873, "", 2, {R3_42248}, 2))}; invoke(t84326, NM(16), SITE(53416), t84327, uint32_t(1)); }); }); double far7_42266 = num(({ const Value t84328 = global(NM(14), SITE(53417)); ({ Arr* t84329 = array(1); spread(t84329, d_42265); const Value t84329r = invoke(t84328, NM(1725), SITE(53418), t84329->a, uint32_t(t84329->n)); keep(t84329); t84329r; }); })); double t_42267 = ((far7_42266 - d0_42254) / c2_42253); double g_42268 = ((({ Value t84330 = get(R3_42248, NM(2266), SITE(53419)); (num(t84330) * Jpow(num(get(R3_42248, NM(341), SITE(53420))), b_42262)); }) * d0_42254) / far7_42266); double side7_42269 = (num(element(d_42265, 0.0)) / far7_42266);
for (Walk t84331(listed({Value(0.0), Value(1.0)})); t84331.next();) { Value e_42275 = t84331.now();
{
double i_42276 = (((t_42267 + ((truthy(e_42275) ? (-side7_42269) : side7_42269) * 0.00025)) + 0.00025) * num(rate_42246)); double k_42277 = std::floor(i_42276); double f3_42278 = (i_42276 - k_42277);
double a2_42279 = (g_42268 * (1.0 + ((truthy(e_42275) ? side7_42269 : (-side7_42269)) * 0.35)));
for (Walk t84332(listed({listed({Value(k_42277), Value(((1.0 - f3_42278) * 0.6))}), listed({Value((k_42277 + 1.0)), Value(((0.4 * (1.0 - f3_42278)) + (0.6 * f3_42278)))}), listed({Value((k_42277 + 2.0)), Value((0.4 * f3_42278))})})); t84332.next();) { const Value t84333 = listOf(t84332.now()); Value j_42280 = element(t84333, 0.0); Value w_42281 = element(t84333, 1.0);
if (less(j_42280, Value(n3_42255), 0)) {
(void)({ const Value t84334 = element(out10_42256, e_42275); const Value t84335 = j_42280; const Value t84336 = element(t84334, t84335); const Value t84337 = add(t84336, Value((a2_42279 * num(w_42281)))); put(t84334, t84335, t84337); t84337; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_42248, NM(488), SITE(53421)))) {
for (Walk t84338(out10_42256); t84338.next();) { Value o_42282 = t84338.now();
{
double start3_42283 = ((2.2 * Jcbrt(((num(L3_42249) * num(W8_42250)) * num(H6_42251)))) / c2_42253);
double low9_42284 = 0.0; double sum5_42285 = 0.0;
Value tail3_42286 = ({ const Value t84339[] = {Value(n3_42255)}; construct(global(NM(510), SITE(53422)), t84339, uint32_t(1)); });
{ double i_42288 = std::floor((start3_42283 * num(rate_42246)));
for (; (i_42288 < n3_42255); (i_42288 = (i_42288 + 1.0))) {
{
double t_42289 = (i_42288 / num(rate_42246)); double a2_42290 = Jpow(10.0, (((-3.0) * t_42289) / num(get(R3_42248, NM(1471), SITE(53423))))); Value k_42291 = ({ const Value t84341[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_42289) * ({ double t84342 = (1.0 / num(get(R3_42248, NM(1504), SITE(53424)))); (t84342 - (1.0 / num(get(R3_42248, NM(1471), SITE(53425))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5186, undefined, t84341, uint32_t(3)); });
(void)(low9_42284 = ({ double t84344 = low9_42284; (t84344 + (({ double t84343 = ((num(call(rnd5_42247, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t84343 - low9_42284); }) * num(k_42291))); }));
double v_42292 = ((({ double t84345 = low9_42284; (t84345 / std::sqrt((num(k_42291) / (2.0 - num(k_42291))))); }) * a2_42290) * Jmin(1.0, ((t_42289 - start3_42283) / 0.012)));
(void)({ const double t84346 = v_42292; put(tail3_42286, Value(i_42288), Value(t84346)); t84346; });
(void)(sum5_42285 = (sum5_42285 + (v_42292 * v_42292)));
}
} }
double g_42287 = ({ Value t84347 = get(R3_42248, NM(488), SITE(53426)); (num(t84347) / std::sqrt(sum5_42285)); });
{ double i_42293 = 0.0;
for (; (i_42293 < n3_42255); (i_42293 = (i_42293 + 1.0))) {
(void)({ const Value t84349 = o_42282; const Value t84350 = Value(i_42293); const Value t84351 = element(t84349, t84350); const Value t84352 = add(t84351, Value((num(element(tail3_42286, i_42293)) * g_42287))); put(t84349, t84350, t84352); t84352; });
} }
}
}
}
return out10_42256;
}
// function 164250
Value w5891(const Call& c) { (void)c;     Value q2_42361 = c[0]; 
return element(q2_42361, 1.0);
}
// function 164503
Value w5918(const Call& c) { (void)c;   const Value l2_42496 = c.fn->held_()[0];  Value q2_42497 = c[0]; 
return Value(({ Value t84790 = get(q2_42497, NM(49), SITE(53803)); equal(t84790, get(l2_42496, NM(49), SITE(53804))); }));
}
// function 164657
Value w5961(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_42628 = c.fn->held_()[0]; const Value t_42631 = c.fn->held_()[1]; const double B12_42627 = num(c.fn->held_()[2]); const Value d_42620 = c.fn->held_()[3]; const Value pour_42632 = c.fn->held_()[4]; const bool late3_42633 = truthy(c.fn->held_()[5]);  Value p_42648 = c[0]; 
(void)({ const Value t84946 = p_42648; ({ const Value t84947[] = {table10_42628, Value(0.0), Value(function(w5962, "", 1, {t_42631, Value(B12_42627), d_42620}, 2))}; invoke(t84946, NM(431), SITE(53917), t84947, uint32_t(3)); }); });
Value q2_42649 = (truthy(pour_42632) ? listed({add(table10_42628, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_42633 ? null : listed({add(table10_42628, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_42649)) {
(void)({ const Value t84948 = p_42648; ({ const Value t84949[] = {element(q2_42649, 0.0), element(q2_42649, 1.0), Value(function(w5965, "", 1, {}, 2)), element(q2_42649, 2.0)}; invoke(t84948, NM(431), SITE(53918), t84949, uint32_t(4)); }); });
}
if (truthy(({ const Value t84950[] = {t_42631, Value((B12_42627 + 0.9)), Value((B12_42627 + 3.0))}; call(G.on11_5259, undefined, t84950, uint32_t(3)); }))) {
(void)({ const Value t84951 = p_42648; ({ const Value t84952[] = {listed({listed({add(table10_42628, Value(0.06)), Value(1.33)}), listed({add(table10_42628, Value(0.03)), Value(1.12)}), listed({add(table10_42628, Value(0.02)), Value(0.95)})}), TX(4611), Value(0.012)}; invoke(t84951, NM(183), SITE(53919), t84952, uint32_t(3)); }); });
}
return undefined;
}
// passOn 299
Value w6141(const Call& c) { (void)c;     Value F6_43247 = c[0]; 
for (Walk t87618(listed({TX(4810), TX(4811), TX(4812), TX(4813), TX(4408), TX(5038)})); t87618.next();) { Value k_43248 = t87618.now();
(void)({ const Value t87619 = get(F6_43247, NM(631), SITE(56711)); ({ const Value t87620[] = {k_43248, Value(function(w6142, "", 1, {F6_43247, k_43248}, 2))}; invoke(t87619, NM(2354), SITE(56712), t87620, uint32_t(2)); }); });
}
return undefined;
}
// begin 367
Value w6150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(56819)))) {
return null;
}
if (truthy(({ const Value t87712 = get(G.CHIP_43, NM(283), SITE(56820)); !truthy(t87712) ? t87712 : Value(equal(get(get(G.CHIP_43, NM(283), SITE(56821)), NM(2192), SITE(56822)), self)); }))) {
{
Value x2_43271 = ({ const Value t87713 = get(G.CHIP_43, NM(283), SITE(56823)); ({ const Value t87714[] = {Value(Jround(({ Value t87715 = get(self, NM(4), SITE(56824)); (num(t87715) * num(get(self, NM(217), SITE(56825)))); }))), Value(Jround(({ Value t87716 = get(self, NM(182), SITE(56826)); (num(t87716) * num(get(self, NM(217), SITE(56827)))); })))}; invoke(t87713, NM(1188), SITE(56828), t87714, uint32_t(2)); }); });
(void)({ const Value t87717 = x2_43271; ({ const Value t87718[] = {get(self, NM(217), SITE(56829)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56830)), Value(0.0), Value(0.0)}; invoke(t87717, NM(1039), SITE(56831), t87718, uint32_t(6)); }); });
return x2_43271;
}
}
Value x_43268 = get(self, NM(7), SITE(56832)); double W8_43269 = Jround(({ Value t87719 = get(self, NM(4), SITE(56833)); (num(t87719) * num(get(self, NM(217), SITE(56834)))); })); double H6_43270 = Jround(({ Value t87720 = get(self, NM(182), SITE(56835)); (num(t87720) * num(get(self, NM(217), SITE(56836)))); }));
if ((!equal(get(get(self, NM(324), SITE(56837)), NM(27), SITE(56838)), Value(W8_43269)) || !equal(get(get(self, NM(324), SITE(56839)), NM(40), SITE(56840)), Value(H6_43270)))) {
{
(void)({ const double t87721 = W8_43269; set(get(self, NM(324), SITE(56841)), NM(27), Value(t87721), SITE(56842)); t87721; });
(void)({ const double t87722 = H6_43270; set(get(self, NM(324), SITE(56843)), NM(40), Value(t87722), SITE(56844)); t87722; });
}
}
(void)({ const Value t87723 = x_43268; ({ const Value t87724[] = {get(self, NM(217), SITE(56845)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56846)), Value(0.0), Value(0.0)}; invoke(t87723, NM(1039), SITE(56847), t87724, uint32_t(6)); }); });
(void)({ const Value t87725 = x_43268; ({ const Value t87726[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(56848)), get(self, NM(182), SITE(56849))}; invoke(t87725, NM(1771), SITE(56850), t87726, uint32_t(4)); }); });
return x_43268;
}
// function 873
Value w6224(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_43556 = num(c.fn->held_()[0]); const double lh_43555 = num(c.fn->held_()[1]); const Value w_43553 = c.fn->held_()[2]; const double R3_43557 = num(c.fn->held_()[3]); const double W8_43558 = num(c.fn->held_()[4]); const Value h4_43554 = c.fn->held_()[5];  Value b_43561 = c[0]; 
(void)({ const Value t88329 = get(self, NM(401), SITE(57430)); ({ const Value t88330[] = {Value(function(w6225, "", 2, {b_43561, Value(L3_43556), Value(lh_43555), w_43553, Value(R3_43557)}, 2))}; invoke(t88329, NM(21), SITE(57431), t88330, uint32_t(1)); }); });
(void)({ const Value t88331 = TX(5110); set(b_43561, NM(25), t88331, SITE(57432)); t88331; });
{ double s2_43564 = 1.0;
for (; (s2_43564 < 11.0); (s2_43564 = (s2_43564 + 1.0))) {
(void)({ const Value t88333 = b_43561; ({ const Value t88334[] = {Value((W8_43558 - ((W8_43558 * s2_43564) / 11.7))), Value(0.0), Value(1.0), h4_43554}; invoke(t88333, NM(44), SITE(57433), t88334, uint32_t(4)); }); });
} }
return undefined;
}
// Y 991
Value w6243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_43639 = num(c.fn->held_()[0]); const Value k_43638 = c.fn->held_()[1]; const double H6_43626 = num(c.fn->held_()[2]);  Value v_43644 = c[0]; 
return Value((y02_43639 - (num(({ const Value t88546[] = {Value((num(v_43644) / num(element(get(self, NM(13), SITE(57604)), k_43638))))}; call(G.clamp_34, undefined, t88546, uint32_t(1)); })) * (H6_43626 - 20.0))));
}
// function 2768
Value w6397(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44704 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44709 = c.fn->held_()[3]; const Value H6_44710 = c.fn->held_()[4];  Value f3_44711 = c[0]; Value i_44712 = c[1]; 
const Value t91158 = listOf(element(get(self, NM(1154), SITE(59138)), i_44712)); Value x_44713 = element(t91158, 0.0); Value y_44714 = element(t91158, 1.0); double r_44715 = (less(i_44712, Value(3.0), 1) ? 13.4 : (truthy(i_44712) ? 9.2 : 12.6));
(void)({ const Value t91159 = p_44704; ({ const Value t91160[] = {x_44713, y_44714, ({ const Value t91161[] = {Value(((-52.0) + (104.0 * num(({ const Value t91162[] = {f3_44711, Value((-0.03)), Value(1.05)}; call(clamp52_43700, undefined, t91162, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91161, uint32_t(1)); }), TX(5207), Value(r_44715), Value(1.9), N8_44709, Value(3.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91159, NM(552), SITE(59139), t91160, uint32_t(9)); }); });
(void)({ const Value t91163 = p_44704; ({ const Value t91164[] = {x_44713, y_44714, Value(2.6), H6_44710}; invoke(t91163, NM(231), SITE(59140), t91164, uint32_t(4)); }); });
return undefined;
}
// X 4763
Value w6562(const Call& c) { (void)c;     Value f3_45653 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_45653))));
}
// live 4767
Value w6564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45656 = c[0]; Value S37_45657 = c[1]; Value D9_45658 = c[2]; Value v_45659 = c[3]; 
{ double i_45660 = 0.0;
for (; (i_45660 < 9.0); (i_45660 = (i_45660 + 1.0))) {
{
Value c2_45661 = ((i_45660 < 3.0) ? TX(5875) : ((i_45660 < 6.0) ? TX(5876) : TX(5877))); Value on13_45662 = ({ const bool t93135 = ({ Value t93134 = get(v_45659, NM(161), SITE(60391)); less(t93134, Value(((i_45660 + 0.5) / 9.0)), 1); }); t93135 ? Value(t93135) : get(v_45659, NM(242), SITE(60392)); });
(void)({ const Value t93136 = p_45656; ({ const Value t93137[] = {Value(((-72.0) + (i_45660 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_45662) ? c2_45661 : TX(5878))}; invoke(t93136, NM(231), SITE(60393), t93137, uint32_t(4)); }); });
if (truthy(on13_45662)) {
(void)({ const Value t93138 = p_45656; ({ const Value t93139[] = {Value(((-73.4) + (i_45660 * 18.0))), Value((-83.6)), Value(2.0), TX(324)}; invoke(t93138, NM(231), SITE(60394), t93139, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93140 = TX(5879); set(get(p_45656, NM(7), SITE(60395)), NM(25), t93140, SITE(60396)); t93140; });
{ double i_45663 = 0.0;
for (; (i_45663 < 44.0); (i_45663 = (i_45663 + 1.0))) {
if (truthy(({ const Value t93142 = v_45659; ({ const Value t93143[] = {Value(({ double t93144 = ((i_45663 + 0.5) / 44.0); (t93144 * num(get(S37_45657, NM(288), SITE(60397)))); }))}; invoke(t93142, NM(204), SITE(60398), t93143, uint32_t(1)); }); }))) {
(void)({ const Value t93145 = get(p_45656, NM(7), SITE(60399)); ({ const Value t93146[] = {({ const Value t93147 = self; ({ const Value t93148[] = {Value((i_45663 / 44.0))}; invoke(t93147, NM(83), SITE(60400), t93148, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t93145, NM(44), SITE(60401), t93146, uint32_t(4)); }); });
}
} }
if (({ Value t93149 = get(p_45656, NM(135), SITE(60402)); less(t93149, Value(G.SMALL_146), 0); })) {
{
(void)({ const Value t93150 = p_45656; ({ const Value t93151[] = {get(v_45659, NM(35), SITE(60403)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t93152 = v_45659; ({ const Value t93153[] = {TX(5879), TX(5880)}; invoke(t93152, NM(239), SITE(60404), t93153, uint32_t(2)); }); }), TX(5608), made(SHAPE(1115), {Value(44.0)})}; invoke(t93150, NM(2516), SITE(60405), t93151, uint32_t(7)); }); });
(void)({ const Value t93154 = p_45656; ({ const Value t93155[] = {get(v_45659, NM(899), SITE(60406)), Value((-36.0)), Value(3.0), Value(36.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t93154, NM(2516), SITE(60407), t93155, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t93156 = p_45656; ({ const Value t93157[] = {get(v_45659, NM(35), SITE(60408)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t93158 = v_45659; ({ const Value t93159[] = {TX(5879), TX(5880)}; invoke(t93158, NM(239), SITE(60409), t93159, uint32_t(2)); }); }), TX(5608), made(SHAPE(1115), {Value(44.0)})}; invoke(t93156, NM(2516), SITE(60410), t93157, uint32_t(7)); }); });
(void)({ const Value t93160 = p_45656; ({ const Value t93161[] = {get(v_45659, NM(899), SITE(60411)), Value((-54.0)), Value(6.0), Value(30.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(3.0), Value(54.0)})}; invoke(t93160, NM(2516), SITE(60412), t93161, uint32_t(7)); }); });
(void)({ const Value t93162 = p_45656; ({ const Value t93163[] = {get(v_45659, NM(2539), SITE(60413)), Value(54.0), Value(7.0), Value(21.0), TX(5879), TX(5608), made(SHAPE(1116), {Value(5.0), Value(54.0)})}; invoke(t93162, NM(2516), SITE(60414), t93163, uint32_t(7)); }); });
return undefined;
}
// function 6228
Value w6698(const Call& c) { (void)c;   const Value p_46303 = c.fn->held_()[0]; const Value f3_46307 = c.fn->held_()[1];  Value i_46310 = c[0]; Value q2_46311 = c[1]; 
return ({ const Value t95306 = p_46303; ({ const Value t95307[] = {Value((78.0 + (num(i_46310) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_46311, f3_46307, 0) ? TX(6276) : TX(6270))}; invoke(t95306, NM(214), SITE(61779), t95307, uint32_t(5)); }); });
}
// on 7231
Value w6799(const Call& c) { Globals& G = *now_; (void)c;     Value p_46821 = c[0]; Value v_46822 = c[1]; 
(void)({ const Value t96450 = p_46821; ({ const Value t96451[] = {get(v_46822, NM(899), SITE(62861)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(265)}; invoke(t96450, NM(2438), SITE(62862), t96451, uint32_t(5)); }); });
(void)({ const Value t96452 = p_46821; ({ const Value t96453[] = {get(G.U_21, NM(115), SITE(62863)), Value((-1.2)), Value(3.2), Value(1.2), TX(6364)}; invoke(t96452, NM(2554), SITE(62864), t96453, uint32_t(5)); }); });
(void)({ const Value t96454 = p_46821; ({ const Value t96455[] = {get(v_46822, NM(35), SITE(62865)), Value(7.4), Value((-0.6)), Value(3.2), TX(265)}; invoke(t96454, NM(2438), SITE(62866), t96455, uint32_t(5)); }); });
return undefined;
}
// function 11637
Value w7152(const Call& c) { (void)c;   const Value c2_48400 = c.fn->held_()[0]; const Value X_48401 = c.fn->held_()[1]; const Value Y_48402 = c.fn->held_()[2]; const Value x_48395 = c.fn->held_()[3]; const Value m3_48397 = c.fn->held_()[4]; const Value dir_48399 = c.fn->held_()[5]; const Value y_48396 = c.fn->held_()[6];  const Value t99753 = listOf(c[0]); Value a2_48408 = element(t99753, 0.0); Value b_48409 = element(t99753, 1.0); Value i_48410 = c[1]; 
return ({ const Value t99754 = c2_48400; const Value t99755 = element(t99754, (truthy(i_48410) ? TX(102) : TX(103))); ({ const Value t99756[] = {f7149(a2_48408, x_48395, m3_48397, dir_48399), Value(f7150(b_48409, y_48396, m3_48397))}; call(t99755, t99754, t99756, uint32_t(2)); }); });
}
// hives 12229
Value w7198(const Call& c) { Globals& G = *now_; (void)c;     Value K_48759 = c[0]; Value q2_48760 = c[1]; Value T4_48761 = c[2]; 
double n3_48762 = (5.0 + double(i32((num(({ const Value t100648 = T4_48761; ({ const Value t100649[] = {Value(1.0)}; invoke(t100648, NM(126), SITE(66364), t100649, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48763 = 0.0;
for (; (e_48763 < n3_48762); (e_48763 = (e_48763 + 1.0))) {
{
const Value t100654 = listOf(({ const Value t100651 = T4_48761; ({ const Value t100652[] = {({ Value t100653 = get(T4_48761, NM(83), SITE(66365)); add(t100653, Value(((e_48763 - (n3_48762 / 2.0)) * 1.05))); })}; invoke(t100651, NM(53), SITE(66366), t100652, uint32_t(1)); }); })); Value x_48764 = element(t100654, 0.0); Value y_48765 = element(t100654, 1.0); Value m3_48766 = get(T4_48761, NM(235), SITE(66367)); Value P14_48767 = ({ const Value t100655[] = {K_48759, x_48764, y_48765, m3_48766, get(T4_48761, NM(239), SITE(66368))}; call(G.pen_465, undefined, t100655, uint32_t(5)); });
(void)({ const double t100656 = 0.9; set(get(K_48759, NM(128), SITE(66369)), NM(162), Value(t100656), SITE(66370)); t100656; });
(void)({ const Value t100657 = P14_48767; ({ const Value t100658[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t100659 = T4_48761; ({ const Value t100660[] = {({ Value t100662 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t100662, double(i32((num(({ const Value t100661[] = {get(q2_48760, NM(110), SITE(66371)), Value(e_48763)}; call(G.hash_226, undefined, t100661, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t100659, NM(161), SITE(66372), t100660, uint32_t(1)); }); })}; invoke(t100657, NM(82), SITE(66373), t100658, uint32_t(5)); }); });
(void)({ const Value t100663 = P14_48767; ({ const Value t100664[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t100665 = T4_48761; ({ const Value t100666[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t100665, NM(161), SITE(66374), t100666, uint32_t(1)); }); })}; invoke(t100663, NM(82), SITE(66375), t100664, uint32_t(5)); }); });
}
} }
return undefined;
}
// tri 12269
Value w7202(const Call& c) { (void)c;     Value P14_48785 = c[0]; Value a2_48786 = c[1]; Value b_48787 = c[2]; Value w_48788 = c[3]; Value h4_48789 = c[4]; Value q2_48790 = c[5]; Value t100703 = c[6]; if (t100703.undef()) t100703 = Value(0.5); Value ov3_48791 = t100703; 
return ({ const Value t100704 = P14_48785; ({ const Value t100705[] = {listed({listed({Value((num(a2_48786) - num(ov3_48791))), Value((num(b_48787) - 0.3))}), listed({add(a2_48786, Value((num(w_48788) / 2.0))), add(b_48787, h4_48789)}), listed({add(add(a2_48786, w_48788), ov3_48791), Value((num(b_48787) - 0.3))})}), ({ const Value t100706 = P14_48785; ({ const Value t100707[] = {q2_48790}; invoke(t100706, NM(249), SITE(66405), t100707, uint32_t(1)); }); })}; invoke(t100704, NM(245), SITE(66406), t100705, uint32_t(2)); }); });
}
// function 12303
Value w7212(const Call& c) { (void)c;     Value v_48839 = c[0]; 
return Value((num(v_48839) * 0.8));
}
// stadium 13069
Value w7280(const Call& c) { Globals& G = *now_; (void)c;     Value K_49245 = c[0]; Value i_49246 = c[1]; Value T4_49247 = c[2]; 
Value P14_49248 = f126(K_49245, T4_49247, made(SHAPE(1240), {Value(1.0)})); double W8_49249 = 104.0; bool day62_49250 = (Jmod(num(({ Value t101886 = get(get(K_49245, NM(119), SITE(67072)), NM(351), SITE(67073)); add(t101886, Value(double(i32((num(get(get(K_49245, NM(121), SITE(67074)), NM(122), SITE(67075))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_49251 = (((day62_49250 && less(get(K_49245, NM(102), SITE(67076)), Value(13.0), 1)) && less(get(K_49245, NM(102), SITE(67077)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_49245, NM(119), SITE(67078)), NM(351), SITE(67079)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_49245, NM(102), SITE(67080)), Value(18.0), 1)) && less(get(K_49245, NM(102), SITE(67081)), Value(23.0), 0))); double on13_49252 = ({ double t101889 = (0.5 * num(get(get(K_49245, NM(171), SITE(67082)), NM(203), SITE(67083)))); Jmax(t101889, num((game_49251 ? ({ const Value t101887 = get(K_49245, NM(171), SITE(67084)); ({ const Value t101888[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t101887, NM(101), SITE(67085), t101888, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t101890(listed({Value(((-W8_49249) + 14.0)), Value((W8_49249 - 14.0))})); t101890.next();) { Value a2_49254 = t101890.now();
(void)f229(K_49245, P14_49248, a2_49254, 66.0, (on13_49252 * 0.9));
}
(void)({ const Value t101891 = P14_49248; ({ const Value t101892[] = {Value((-W8_49249)), Value((-2.0)), Value((2.0 * W8_49249)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t101891, NM(82), SITE(67086), t101892, uint32_t(5)); }); });
(void)({ const Value t101893 = P14_49248; ({ const Value t101894[] = {listed({listed({Value((-W8_49249)), Value(12.0)}), listed({Value(((-W8_49249) - 3.0)), Value(27.0)}), listed({Value((W8_49249 + 3.0)), Value(27.0)}), listed({Value(W8_49249), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t101893, NM(245), SITE(67087), t101894, uint32_t(2)); }); });
(void)({ const Value t101895 = P14_49248; ({ const Value t101896[] = {listed({listed({Value((-W8_49249)), Value(12.0)}), listed({Value(((-W8_49249) - 3.0)), Value(27.0)}), listed({Value((W8_49249 + 3.0)), Value(27.0)}), listed({Value(W8_49249), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t101895, NM(252), SITE(67088), t101896, uint32_t(3)); }); });
Value l_49253 = Value(array());
{ double e_49255 = 1.0;
for (; (e_49255 < 26.0); (e_49255 = (e_49255 + 1.0))) {
(void)({ const Value t101898 = l_49253; ({ const Value t101899[] = {listed({listed({Value(((-W8_49249) + (e_49255 * 8.0))), Value(0.0)}), listed({({ Value t101901 = ({ const Value t101900[] = {Value((-W8_49249)), Value(((-W8_49249) - 3.0)), Value(0.9)}; call(G.mix3_223, undefined, t101900, uint32_t(3)); }); add(t101901, Value((e_49255 * 8.24))); }), Value(26.0)})})}; invoke(t101898, NM(2), SITE(67089), t101899, uint32_t(1)); }); });
} }
(void)({ const Value t101902 = P14_49248; ({ const Value t101903[] = {l_49253, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_49247, NM(235), SITE(67090))))))}; invoke(t101902, NM(246), SITE(67091), t101903, uint32_t(3)); }); });
(void)({ const Value t101904 = P14_49248; ({ const Value t101905[] = {Value(((-W8_49249) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_49246, NM(106), SITE(67092)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t101904, NM(254), SITE(67093), t101905, uint32_t(10)); }); });
(void)({ const Value t101906 = P14_49248; ({ const Value t101907[] = {listed({listed({Value(((-W8_49249) - 9.0)), Value(27.0)}), listed({Value(((-W8_49249) - 7.0)), Value(30.6)}), listed({Value((W8_49249 + 7.0)), Value(30.6)}), listed({Value((W8_49249 + 9.0)), Value(27.0)})}), ({ const Value t101908 = P14_49248; ({ const Value t101909[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t101908, NM(249), SITE(67094), t101909, uint32_t(1)); }); })}; invoke(t101906, NM(245), SITE(67095), t101907, uint32_t(2)); }); });
(void)({ const Value t101910 = P14_49248; ({ const Value t101911[] = {Value(((-W8_49249) - 9.0)), Value(26.2), Value(((2.0 * W8_49249) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t101910, NM(82), SITE(67096), t101911, uint32_t(6)); }); });
for (Walk t101912(listed({Value(((-W8_49249) - 4.0)), Value((W8_49249 + 4.0))})); t101912.next();) { Value a2_49256 = t101912.now();
(void)f229(K_49245, P14_49248, a2_49256, 72.0, on13_49252);
}
if ((on13_49252 > 0.02)) {
(void)({ const Value t101913 = P14_49248; ({ const Value t101914[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_49252))}; invoke(t101913, NM(259), SITE(67097), t101914, uint32_t(5)); }); });
}
{ double e_49257 = 0.0;
for (; (e_49257 < 7.0); (e_49257 = (e_49257 + 1.0))) {
{
double a2_49258 = ((-84.0) + (e_49257 * 28.0)); double u_49259 = std::sin(({ double t101916 = (num(get(K_49245, NM(123), SITE(67098))) * 2.4); (t101916 + e_49257); }));
(void)({ const Value t101917 = P14_49248; ({ const Value t101918[] = {listed({listed({listed({Value(a2_49258), Value(30.6)}), listed({Value(a2_49258), Value(39.0)})})}), get(P14_49248, NM(239), SITE(67099)), Value(0.9)}; invoke(t101917, NM(246), SITE(67100), t101918, uint32_t(3)); }); });
(void)({ const Value t101919 = P14_49248; ({ const Value t101920[] = {listed({listed({Value(a2_49258), Value(38.8)}), listed({Value((a2_49258 + 2.6)), Value((38.6 + (0.3 * u_49259)))}), listed({Value((a2_49258 + 5.0)), Value((38.8 - (0.3 * u_49259)))}), listed({Value((a2_49258 + 5.0)), Value((35.8 - (0.3 * u_49259)))}), listed({Value((a2_49258 + 2.6)), Value((35.6 + (0.3 * u_49259)))}), listed({Value(a2_49258), Value(35.8)})}), (truthy(double(i32(e_49257) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t101919, NM(245), SITE(67101), t101920, uint32_t(2)); }); });
}
} }
(void)({ const Value t101921 = P14_49248; ({ const Value t101922[] = {TX(6482), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t101921, NM(37), SITE(67102), t101922, uint32_t(5)); }); });
if ((game_49251 || day62_49250)) {
{ double e_49260 = 0.0;
for (; (e_49260 < 30.0); (e_49260 = (e_49260 + 1.0))) {
(void)({ const Value t101924 = K_49245; ({ const Value t101925[] = {Value(({ double t101927 = ({ double t101926 = (num(get(i_49246, NM(77), SITE(67103))) - 80.0); (t101926 + (e_49260 * 5.4)); }); (t101927 + (3.0 * std::sin((e_49260 * 7.0)))); })), Value(({ double t101928 = (num(get(i_49246, NM(108), SITE(67104))) - 5.0); (t101928 - (Jmod(e_49260, 4.0) * 2.0)); })), ({ Obj* t101929 = object(4); copyInto(t101929, ({ const Value t101930 = K_49245; ({ const Value t101931[] = {Value(double(i32(num(({ Value t101932 = get(i_49246, NM(106), SITE(67105)); add(t101932, Value(e_49260)); }))) & i32(4095.0)))}; invoke(t101930, NM(353), SITE(67106), t101931, uint32_t(1)); }); })); t101929->put(NM(130), (truthy(Jmod(e_49260, 3.0)) ? TX(6483) : TX(2097))); t101929->put(NM(114), Value((truthy(double(i32(e_49260) & i32(1.0))) ? 1.0 : (-1.0)))); t101929->put(NM(111), Value(({ double t101933 = (num(get(K_49245, NM(123), SITE(67107))) * 4.6); (t101933 + e_49260); }))); Value{t101929}; })}; invoke(t101924, NM(125), SITE(67108), t101925, uint32_t(3)); }); });
} }
}
for (Walk t101934(listed({Value(((-W8_49249) - 22.0)), Value(((-W8_49249) - 32.0)), Value((W8_49249 + 24.0)), Value((W8_49249 + 34.0))})); t101934.next();) { Value a2_49261 = t101934.now();
(void)({ const Value t101935 = P14_49248; ({ const Value t101936[] = {a2_49261, Value(0.0), Value((13.0 + double(i32(num(a2_49261)) & i32(3.0)))), TX(82), Value(double(i32(num(a2_49261)) & i32(7.0)))}; invoke(t101935, NM(261), SITE(67109), t101936, uint32_t(5)); }); });
}
return undefined;
}
// function 13513
Value w7301(const Call& c) { (void)c;     Value p_49348 = c[0]; Value q2_49349 = c[1]; 
return Value(({ Value t102128 = element(q2_49349, 1.0); (num(t102128) - num(element(p_49348, 1.0))); }));
}
// function 16325
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value K_50748 = c[0]; Value i_50749 = c[1]; Value T4_50750 = c[2]; 
Value P14_50751 = f126(K_50748, T4_50750, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106512 = T4_50750; ({ const Value t106513[] = {Value(1.0)}; invoke(t106512, NM(126), SITE(70248), t106513, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50752 = ({ Value t106516 = G.PALE_580; element(t106516, double(i32((num(({ const Value t106514 = T4_50750; ({ const Value t106515[] = {Value(2.0)}; invoke(t106514, NM(126), SITE(70249), t106515, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_50753 = (less(({ const Value t106517 = T4_50750; ({ const Value t106518[] = {Value(3.0)}; invoke(t106517, NM(126), SITE(70250), t106518, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_398 : G.SLATE_397); double w_50754 = (9.0 + (2.0 * num(({ const Value t106519 = T4_50750; ({ const Value t106520[] = {Value(4.0)}; invoke(t106519, NM(126), SITE(70251), t106520, uint32_t(1)); }); })))); bool cap4_50755 = less(({ const Value t106521 = T4_50750; ({ const Value t106522[] = {Value(5.0)}; invoke(t106521, NM(126), SITE(70252), t106522, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t106523 = P14_50751; ({ const Value t106524[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t106525 = T4_50750; ({ const Value t106526[] = {Value(6.0)}; invoke(t106525, NM(126), SITE(70253), t106526, uint32_t(1)); }); }))))), TX(82), Value(Jmod(num(get(i_50749, NM(106), SITE(70254))), 5.0))}; invoke(t106523, NM(261), SITE(70255), t106524, uint32_t(5)); }); });
(void)({ const Value t106527 = P14_50751; ({ const Value t106528[] = {Value(0.0), Value((-0.3)), Value(w_50754), Value(4.4), Value(4.0), wall4_50752, roof4_50753, Value(0.0)}; invoke(t106527, NM(151), SITE(70256), t106528, uint32_t(8)); }); });
(void)({ const Value t106529 = P14_50751; ({ const Value t106530[] = {listed({listed({Value((w_50754 - 0.2)), Value((-0.3))}), listed({Value((w_50754 - 0.2)), Value(3.8)}), listed({Value((w_50754 + 2.4)), Value(3.4)}), listed({Value((w_50754 + 3.0)), Value((-0.3))})}), wall4_50752}; invoke(t106529, NM(245), SITE(70257), t106530, uint32_t(2)); }); });
(void)({ const Value t106531 = P14_50751; ({ const Value t106532[] = {listed({listed({Value((w_50754 - 0.4)), Value(3.7)}), listed({Value((w_50754 - 0.2)), Value(6.6)}), listed({Value((w_50754 + 1.4)), Value(5.4)}), listed({Value((w_50754 + 3.3)), Value(3.2)})}), ({ const Value t106533 = P14_50751; ({ const Value t106534[] = {roof4_50753}; invoke(t106533, NM(249), SITE(70258), t106534, uint32_t(1)); }); })}; invoke(t106531, NM(245), SITE(70259), t106532, uint32_t(2)); }); });
(void)({ const Value t106535 = P14_50751; ({ const Value t106536[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_50752}; invoke(t106535, NM(82), SITE(70260), t106536, uint32_t(5)); }); });
(void)({ const Value t106537 = P14_50751; ({ const Value t106538[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t106537, NM(82), SITE(70261), t106538, uint32_t(6)); }); });
if (cap4_50755) {
(void)({ const Value t106539 = P14_50751; ({ const Value t106540[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t106541 = P14_50751; ({ const Value t106542[] = {G.COPPER2_577}; invoke(t106541, NM(249), SITE(70262), t106542, uint32_t(1)); }); })}; invoke(t106539, NM(245), SITE(70263), t106540, uint32_t(2)); }); });
} else {
(void)({ const Value t106543 = P14_50751; ({ const Value t106544[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t106545 = P14_50751; ({ const Value t106546[] = {G.SLATE_397}; invoke(t106545, NM(249), SITE(70264), t106546, uint32_t(1)); }); })}; invoke(t106543, NM(245), SITE(70265), t106544, uint32_t(2)); }); });
}
(void)({ const Value t106547 = P14_50751; ({ const Value t106548[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_50751, NM(239), SITE(70266)), Value(1.0)}; invoke(t106547, NM(246), SITE(70267), t106548, uint32_t(3)); }); });
(void)({ const Value t106549 = P14_50751; ({ const Value t106550[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t106549, NM(245), SITE(70268), t106550, uint32_t(2)); }); });
(void)({ const Value t106551 = P14_50751; ({ const Value t106552[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_50754 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_50749, NM(106), SITE(70269)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106551, NM(254), SITE(70270), t106552, uint32_t(10)); }); });
(void)({ const Value t106553 = P14_50751; ({ const Value t106554[] = {Value((w_50754 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t106555 = T4_50750; ({ const Value t106556[] = {Value(7.0)}; invoke(t106555, NM(126), SITE(70271), t106556, uint32_t(1)); }); }))))), TX(82), Value((2.0 + Jmod(num(get(i_50749, NM(106), SITE(70272))), 3.0)))}; invoke(t106553, NM(261), SITE(70273), t106554, uint32_t(5)); }); });
(void)({ const Value t106557 = P14_50751; ({ const Value t106558[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106557, NM(82), SITE(70274), t106558, uint32_t(6)); }); });
(void)({ const Value t106559 = P14_50751; ({ const Value t106560[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t106559, NM(82), SITE(70275), t106560, uint32_t(6)); }); });
(void)({ const Value t106561 = P14_50751; ({ const Value t106562[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t106561, NM(82), SITE(70276), t106562, uint32_t(6)); }); });
(void)({ const Value t106563 = P14_50751; ({ const Value t106564[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_50754), Value(4.0)}), listed({Value(w_50754), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t106563, NM(252), SITE(70277), t106564, uint32_t(3)); }); });
return undefined;
}
// function 16809
Value w7527(const Call& c) { (void)c;   const Value K_51096 = c.fn->held_()[0]; const Value mat5_51102 = c.fn->held_()[1]; const Value css12_51098 = c.fn->held_()[2]; const Value mixc16_51099 = c.fn->held_()[3]; const Value z_51097 = c.fn->held_()[4]; const Value L3_51100 = c.fn->held_()[5]; const double dark5_51101 = num(c.fn->held_()[6]);  Value q2_51105 = c[0]; 
return (less(get(K_51096, NM(332), SITE(70745)), Value(0.3), 1) ? f7526(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_51098, mixc16_51099, K_51096, z_51097, L3_51100, dark5_51101) : ({ const Value t107375[] = {({ const Value t107376[] = {({ const Value t107377 = K_51096; ({ const Value t107378[] = {z_51097, ({ const Value t107379 = L3_51100; ({ const Value t107380[] = {q2_51105}; invoke(t107379, NM(377), SITE(70742), t107380, uint32_t(1)); }); })}; invoke(t107377, NM(284), SITE(70743), t107378, uint32_t(2)); }); }), get(L3_51100, NM(78), SITE(70744)), Value(dark5_51101)}; call(mixc16_51099, undefined, t107376, uint32_t(3)); })}; call(css12_51098, undefined, t107375, uint32_t(1)); }));
}
// function 16826
Value w7532(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_51117 = c.fn->held_()[0];  Value K_51118 = c[0]; Value n3_51119 = c[1]; Value z_51120 = c[2]; Value i0_51121 = c[3]; Value N8_51122 = c[4]; Value x02_51123 = c[5]; Value dx_51124 = c[6]; Value SP_51125 = c[7]; Value Y_51126 = c[8]; 
(void)({ const Value t107409[] = {K_51118, n3_51119, z_51120, i0_51121, N8_51122, x02_51123, dx_51124, SP_51125, Y_51126}; call(first3_51117, undefined, t107409, uint32_t(9)); });
Value sd_51127 = get(get(K_51118, NM(119), SITE(70777)), NM(106), SITE(70778));
if (truthy(({ const Value t107411 = ({ const Value t107410[] = {K_51118, TX(6577)}; call(G.has2_604, undefined, t107410, uint32_t(2)); }); !truthy(t107411) ? t107411 : Value((((equal(z_51120, Value(53.0)) || equal(z_51120, Value(68.0))) || equal(z_51120, Value(95.0))) || equal(z_51120, Value(150.0)))); }))) {
for (Walk t107412((equal(z_51120, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_51120, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_51120, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t107412.next();) { const Value t107413 = listOf(t107412.now()); Value zz_51128 = element(t107413, 0.0); Value e_51129 = element(t107413, 1.0);
(void)f160(K_51118, made(SHAPE(1281), {zz_51128, e_51129, Value(96.0), Value((less(zz_51128, Value(60.0), 0) ? 0.34 : 0.82)), zz_51128, Value(function(w7533, "has", 1, {}, 2)), ({ const Value t107414[] = {((equal(zz_51128, Value(84.0)) || equal(zz_51128, Value(61.0))) ? TX(6575) : TX(6578))}; call(G.fruit_593, undefined, t107414, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107416 = ({ const Value t107415[] = {K_51118, TX(6579)}; call(G.has2_604, undefined, t107415, uint32_t(2)); }); !truthy(t107416) ? t107416 : Value(((equal(z_51120, Value(68.0)) || equal(z_51120, Value(95.0))) || equal(z_51120, Value(150.0)))); }))) {
for (Walk t107417((equal(z_51120, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_51120, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t107417.next();) { Value zz_51131 = t107417.now();
(void)f160(K_51118, made(SHAPE(1282), {zz_51131, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_51131, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7534, "has", 1, {}, 2)), G.hops_594}));
}
}
for (Walk t107418(listed({listed({TX(6580), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6580), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6580), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(166), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(166), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(156), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(156), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t107418.next();) { const Value t107419 = listOf(t107418.now()); Value k_51133 = element(t107419, 0.0); Value zr_51134 = element(t107419, 1.0); Value zz_51135 = element(t107419, 2.0); Value G16_51136 = element(t107419, 3.0); Value sh3_51137 = element(t107419, 4.0);
if (truthy(({ const bool t107423 = equal(z_51120, zr_51134); !t107423 ? Value(t107423) : ({ const Value t107422 = element(({ Value t107420 = get(K_51118, NM(372), SITE(70779)); element(t107420, get(K_51118, NM(373), SITE(70780))); }), k_51133); truthy(t107422) ? t107422 : element(({ Value t107421 = get(K_51118, NM(372), SITE(70781)); element(t107421, get(K_51118, NM(375), SITE(70782))); }), k_51133); }); }))) {
(void)f160(K_51118, made(SHAPE(1238), {zz_51135, G16_51136, G16_51136, Value(0.0), sh3_51137, Value(function(w7535, "sure", 1, {K_51118, zz_51135, G16_51136}, 2)), add(Value(60.0), zz_51135), Value(60.0), Value(true), Value(function(w7536, "has", 1, {k_51133}, 2)), ({ const Value t107424[] = {k_51133}; call(G.behind_601, undefined, t107424, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107426 = ({ const Value t107425[] = {K_51118, TX(166)}; call(G.has2_604, undefined, t107425, uint32_t(2)); }); !truthy(t107426) ? t107426 : Value(equal(z_51120, Value(53.0))); }))) {
(void)f160(K_51118, made(SHAPE(1283), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7537, "has", 1, {}, 2)), G.quay_603}));
}
if (truthy(({ const Value t107428 = ({ const Value t107427[] = {K_51118, TX(2113)}; call(G.has2_604, undefined, t107427, uint32_t(2)); }); !truthy(t107428) ? t107428 : Value(equal(z_51120, Value(53.0))); }))) {
(void)f160(K_51118, made(SHAPE(1283), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7538, "has", 1, {}, 2)), G.avenue_595}));
}
if (truthy(({ const Value t107431 = ({ const Value t107430 = ({ const Value t107429[] = {K_51118, TX(6581)}; call(G.has2_604, undefined, t107429, uint32_t(2)); }); !truthy(t107430) ? t107430 : Value(less(z_51120, Value(2000.0), 0)); }); !truthy(t107431) ? t107431 : Value(less(z_51120, Value(100.0), 1)); }))) {
{
Value on13_51142 = Value(function(w7539, "on13", 1, {sd_51127, K_51118}, 2)); Value col_51143 = element(made(SHAPE(423), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_51120);
if (truthy(({ const Value t107432 = col_51143; !truthy(t107432) ? t107432 : Value(f159(K_51118, z_51120, i0_51121, N8_51122, x02_51123, dx_51124, SP_51125, Y_51126, col_51143, on13_51142, 0.96)); }))) {
{
double m3_51146 = ({ Value t107433 = get(K_51118, NM(181), SITE(70783)); (num(t107433) / num(add(z_51120, get(K_51118, NM(285), SITE(70784))))); }); Value seams2_51147 = element(made(SHAPE(423), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_51120);
for (Walk t107434(seams2_51147); t107434.next();) { const Value t107435 = listOf(t107434.now()); Value b_51148 = element(t107435, 0.0); Value q2_51149 = element(t107435, 1.0); Value h4_51150 = element(t107435, 2.0);
{
const Value t107436 = K_51118; needObject(t107436); Value c2_51151 = get(t107436, NM(128), SITE(70785)); Value l_51152 = Value(array());
{ double i_51154 = 0.0;
for (; less(Value(i_51154), N8_51122, 0); (i_51154 = (i_51154 + 1.0))) {
if (((!truthy(i_51154) || ({ double t107438 = i_51154; (t107438 == (num(N8_51122) - 1.0)); })) || !truthy(double(i32(num(add(i0_51121, Value(i_51154)))) & i32(1.0))))) {
(void)({ const Value t107439 = l_51152; ({ const Value t107440[] = {listed({add(x02_51123, Value((i_51154 * num(SP_51125)))), ({ Value t107443 = element(Y_51126, i_51154); add(t107443, Value((num(add(b_51148, Value((2.2 * num(({ const Value t107441[] = {sd_51127, add(Value(1690.0), b_51148), Value(({ double t107442 = (num(add(i0_51121, Value(i_51154))) * num(dx_51124)); (t107442 / (num(z_51120) * 0.2)); }))}; call(G.noise_227, undefined, t107441, uint32_t(3)); })))))) * m3_51146))); })})}; invoke(t107439, NM(2), SITE(70786), t107440, uint32_t(1)); }); });
}
} }
Value g_51153 = ({ const Value t107444 = c2_51151; ({ const Value t107445[] = {x02_51123, Value(0.0), add(x02_51123, Value(((num(N8_51122) - 1.0) * num(SP_51125)))), Value(0.0)}; invoke(t107444, NM(265), SITE(70787), t107445, uint32_t(4)); }); });
{ double e_51155 = 0.0;
for (; (e_51155 <= 8.0); (e_51155 = (e_51155 + 1.0))) {
(void)({ const Value t107447 = g_51153; ({ const Value t107448[] = {Value((e_51155 / 8.0)), ({ const Value t107449 = K_51118; ({ const Value t107450[] = {({ const Value t107451 = K_51118; ({ const Value t107452[] = {z_51120, ({ const Value t107453 = K_51118; ({ const Value t107454[] = {({ const Value t107455 = get(K_51118, NM(171), SITE(70788)); ({ const Value t107456[] = {q2_51149}; invoke(t107455, NM(267), SITE(70789), t107456, uint32_t(1)); }); }), Value(0.6)}; invoke(t107453, NM(281), SITE(70790), t107454, uint32_t(2)); }); })}; invoke(t107451, NM(284), SITE(70791), t107452, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t107457[] = {Value(f7539(Value((num(add(i0_51121, Value(({ double t107458 = (e_51155 / 8.0); (t107458 * (num(N8_51122) - 1.0)); })))) * num(dx_51124))), sd_51127, K_51118))}; call(G.clamp4_222, undefined, t107457, uint32_t(1)); }))))}; invoke(t107449, NM(233), SITE(70792), t107450, uint32_t(2)); }); })}; invoke(t107447, NM(43), SITE(70793), t107448, uint32_t(2)); }); });
} }
(void)({ const Value t107459 = c2_51151; invoke(t107459, NM(159), SITE(70794), nullptr, uint32_t(0)); });
(void)({ const Value t107460 = l_51152; ({ const Value t107461[] = {Value(function(w7541, "", 2, {c2_51151}, 2))}; invoke(t107460, NM(21), SITE(70795), t107461, uint32_t(1)); }); });
for (Walk t107462(({ const Value t107465 = ({ const Value t107464 = l_51152; invoke(t107464, NM(211), SITE(70796), nullptr, uint32_t(0)); }); invoke(t107465, NM(201), SITE(70797), nullptr, uint32_t(0)); })); t107462.next();) { const Value t107463 = listOf(t107462.now()); Value x_51159 = element(t107463, 0.0); Value y_51160 = element(t107463, 1.0);
(void)({ const Value t107466 = c2_51151; ({ const Value t107467[] = {x_51159, add(y_51160, Value((num(h4_51150) * m3_51146)))}; invoke(t107466, NM(165), SITE(70798), t107467, uint32_t(2)); }); });
}
(void)({ const Value t107468 = c2_51151; invoke(t107468, NM(164), SITE(70799), nullptr, uint32_t(0)); });
(void)({ const Value t107469 = g_51153; set(c2_51151, NM(25), t107469, SITE(70800)); t107469; });
(void)({ const Value t107470 = c2_51151; invoke(t107470, NM(161), SITE(70801), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t107471(G.CLIFFS_590); t107471.next();) { Value k_51161 = t107471.now();
if (truthy(({ const Value t107473 = ({ const Value t107472[] = {K_51118, k_51161}; call(G.has2_604, undefined, t107472, uint32_t(2)); }); !truthy(t107473) ? t107473 : element(get(element(G.CLIFFS_590, k_51161), NM(127), SITE(70802)), z_51120); }))) {
{
Value C5_51162 = element(G.CLIFFS_590, k_51161);
(void)f157(K_51118, n3_51119, z_51120, i0_51121, N8_51122, x02_51123, dx_51124, SP_51125, Y_51126, made(SHAPE(1284), {Value(function(w7542, "share", 2, {C5_51162, sd_51127, K_51118, k_51161}, 2)), element(get(C5_51162, NM(127), SITE(70803)), z_51120), get(C5_51162, NM(173), SITE(70804)), get(C5_51162, NM(289), SITE(70805)), element(get(C5_51162, NM(293), SITE(70806)), z_51120), get(C5_51162, NM(193), SITE(70807))}));
}
}
}
return undefined;
}
// function 18519
Value w7659(const Call& c) { (void)c;     Value h4_51760 = c[0]; 
return ({ const Value t109000[] = {h4_51760, Value(16.0)}; call(global(NM(1106), SITE(71803)), undefined, t109000, uint32_t(2)); });
}
// function 18994
Value w7688(const Call& c) { (void)c;   const Value r_51858 = c.fn->held_()[0]; const Value a2_51854 = c.fn->held_()[1]; const Value b_51855 = c.fn->held_()[2]; const Value c2_51856 = c.fn->held_()[3]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_51859 = c[0]; Value y_51860 = c[1]; 
return add(x_51859, Value(({ double t109166 = (num(y_51860) - num(x_51859)); (t109166 * num(f7687(a2_51854, b_51855, c2_51856, n3_51857))); })));
}
// function 21504
Value w7802(const Call& c) { (void)c;   const Value s2_52225 = c.fn->held_()[0];  Value o_52249 = c[0]; 
return Value(({ Value t110172 = get(o_52249, NM(77), SITE(72825)); less(t110172, add(s2_52225, Value(200.0)), 1); }));
}
// function 21602
Value w7820(const Call& c) { (void)c;   const Value S37_52311 = c.fn->held_()[0]; const Value M7_52312 = c.fn->held_()[1]; const Value T4_52310 = c.fn->held_()[2];  Value o_52320 = c[0]; 
return Value(((((!truthy(get(o_52320, NM(523), SITE(73006))) && !truthy(({ const Value t110372 = S37_52311; ({ const Value t110373[] = {o_52320}; invoke(t110372, NM(57), SITE(73007), t110373, uint32_t(1)); }); }))) && !truthy(({ const Value t110374 = M7_52312; ({ const Value t110375[] = {o_52320}; invoke(t110374, NM(57), SITE(73008), t110375, uint32_t(1)); }); }))) && !equal(get(o_52320, NM(135), SITE(73009)), TX(1969))) && (f7818(o_52320, T4_52310) < 450.0)));
}
// function 21603
Value w7822(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_52308 = c.fn->held_()[0]; const Value t_52309 = c.fn->held_()[1];  Value q2_52323 = c[0]; 
if (less(get(q2_52323, NM(115), SITE(73010)), Value(0.0), 1)) {
{
({ const Value t110377 = q2_52323; const Value t110379 = get(t110377, NM(115), SITE(73011)); const double t110380 = (num(t110379) - 1.0); set(t110377, NM(115), Value(t110380), SITE(73012)); t110380; });
(void)({ const Value t110381 = out10_52308; ({ const Value t110382[] = {made(SHAPE(1324), {get(q2_52323, NM(49), SITE(73013)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110381, NM(2), SITE(73014), t110382, uint32_t(1)); }); });
}
}
if ((((num(t_52309) - num(get(q2_52323, NM(122), SITE(73015)))) < 0.7) && less(t_52309, get(q2_52323, NM(122), SITE(73016)), 3))) {
return Value(true);
}
(void)({ const Value t110383 = get(self, NM(470), SITE(73017)); ({ const Value t110384[] = {get(q2_52323, NM(49), SITE(73018))}; invoke(t110383, NM(2), SITE(73019), t110384, uint32_t(1)); }); });
return Value(false);
}
// function 22526
Value w7906(const Call& c) { (void)c;   const Value o_52798 = c.fn->held_()[0];  Value q2_52805 = c[0]; 
return Value((((!equal(q2_52805, o_52798) && ({ Value t111487 = get(q2_52805, NM(114), SITE(74170)); equal(t111487, get(o_52798, NM(114), SITE(74171))); })) && !truthy(get(q2_52805, NM(523), SITE(74172)))) && ({ double t111490 = std::fabs(({ Value t111488 = get(q2_52805, NM(77), SITE(74173)); (num(t111488) - num(get(o_52798, NM(77), SITE(74174)))); })); (t111490 < ((num(({ Value t111489 = get(q2_52805, NM(58), SITE(74175)); add(t111489, get(o_52798, NM(58), SITE(74176))); })) / 2.0) + 3.0)); })));
}
// band 22764
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52915 = c[0]; 
Value w_52916 = ({ const Value t111749 = self; ({ const Value t111750[] = {o_52915}; invoke(t111749, NM(907), SITE(74437), t111750, uint32_t(1)); }); });
return (truthy(({ const Value t111754 = w_52916; !truthy(t111754) ? t111754 : Value(less(element(w_52916, 0.0), Value(4.0), 0)); })) ? ({ Obj* t111751 = object(4); t111751->put(NM(554), get(self, NM(830), SITE(74438))); copyInto(t111751, ({ const Value t111752 = self; ({ const Value t111753[] = {element(w_52916, 0.0), element(w_52916, 1.0)}; invoke(t111752, NM(1169), SITE(74439), t111753, uint32_t(2)); }); })); t111751->put(NM(1138), element(w_52916, 0.0)); t111751->put(NM(1139), element(w_52916, 1.0)); Value{t111751}; }) : null);
}
// want 22775
Value w7936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52919 = c[0]; Value s2_52920 = c[1]; Value v_52921 = c[2]; Value N8_52922 = c[3]; 
Value T4_52923 = get(self, NM(830), SITE(74447));
(void)({ const Value t111763 = self; ({ const Value t111764[] = {s2_52920, v_52921, N8_52922}; invoke(t111763, NM(412), SITE(74448), t111764, uint32_t(3)); }); });
(void)({ const Value t111765 = self; invoke(t111765, NM(445), SITE(74449), nullptr, uint32_t(0)); });
(void)({ const Value t111766 = self; ({ const Value t111767[] = {dt_52919, s2_52920, v_52921, N8_52922}; invoke(t111766, NM(2768), SITE(74450), t111767, uint32_t(4)); }); });
Value q2_52924 = get(T4_52923, NM(467), SITE(74451)); Value me_52925 = ({ const Value t111768 = self; ({ const Value t111769[] = {get(T4_52923, NM(924), SITE(74452))}; invoke(t111768, NM(8), SITE(74453), t111769, uint32_t(1)); }); }); Value goal_52926 = ({ const Value t111770 = self; ({ const Value t111771[] = {get(self, NM(519), SITE(74454))}; invoke(t111770, NM(8), SITE(74455), t111771, uint32_t(1)); }); });
Value to_52927 = goal_52926;
Value G16_52928 = get(self, NM(303), SITE(74456));
if (truthy(({ const Value t111778 = G16_52928; !truthy(t111778) ? t111778 : Value((((({ Value t111772 = get(T4_52923, NM(123), SITE(74457)); less(t111772, get(G16_52928, NM(871), SITE(74458)), 1); }) || !truthy(({ const Value t111773 = get(T4_52923, NM(183), SITE(74459)); ({ const Value t111774[] = {get(G16_52928, NM(112), SITE(74460))}; invoke(t111773, NM(277), SITE(74461), t111774, uint32_t(1)); }); }))) || ({ Value t111776 = get(get(G16_52928, NM(112), SITE(74462)), NM(77), SITE(74463)); less(t111776, Value(((num(s2_52920) - (num(({ Value t111775 = get(get(G16_52928, NM(112), SITE(74464)), NM(58), SITE(74465)); add(t111775, get(T4_52923, NM(58), SITE(74466))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t111777 = get(self, NM(519), SITE(74467)); !equal(t111777, get(G16_52928, NM(519), SITE(74468))); }))); }))) {
(void)({ const Value t111779 = null; set(self, NM(303), t111779, SITE(74469)); t111779; });
}
if (truthy(get(self, NM(303), SITE(74470)))) {
{
(void)(to_52927 = Value(({ Value t111780 = to_52927; Jmax(num(t111780), num(get(G16_52928, NM(53), SITE(74471)))); })));
(void)({ const bool t111781 = true; set(T4_52923, NM(949), Value(t111781), SITE(74472)); t111781; });
(void)({ const double t111782 = 0.0; set(self, NM(2767), Value(t111782), SITE(74473)); t111782; });
}
}
if (less(get(self, NM(2767), SITE(74474)), Value(0.0), 1)) {
{
(void)({ const Value t111783 = self; const Value t111785 = get(t111783, NM(2767), SITE(74475)); const double t111786 = (num(t111785) - num(dt_52919)); set(t111783, NM(2767), Value(t111786), SITE(74476)); t111786; });
if (!truthy(get(self, NM(135), SITE(74477)))) {
(void)(to_52927 = Value(({ Value t111787 = to_52927; Jmin(num(t111787), (num(get(q2_52924, NM(115), SITE(74478))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(576), SITE(74479)), null) && equal(get(self, NM(135), SITE(74480)), null)) && ({ Value t111788 = get(T4_52923, NM(924), SITE(74481)); less(t111788, Value((num(get(q2_52924, NM(115), SITE(74482))) - 0.5)), 1); }))) {
(void)({ const bool t111789 = true; set(T4_52923, NM(949), Value(t111789), SITE(74483)); t111789; });
}
for (Walk t111790(get(T4_52923, NM(183), SITE(74484))); t111790.next();) { Value o_52931 = t111790.now();
if (((less(get(o_52931, NM(114), SITE(74485)), Value(0.0), 1) && !truthy(get(o_52931, NM(523), SITE(74486)))) && (std::fabs((num(to_52927) - num(me_52925))) > 0.05))) {
{
Value NEAR5_52932 = ({ const Value t111791 = self; ({ const Value t111792[] = {o_52931}; invoke(t111791, NM(197), SITE(74487), t111792, uint32_t(1)); }); }); double d_52933 = (num(get(o_52931, NM(77), SITE(74488))) - num(s2_52920)); double half5_52934 = (num(({ Value t111793 = get(o_52931, NM(58), SITE(74489)); add(t111793, get(T4_52923, NM(58), SITE(74490))); })) / 2.0); double g_52935 = (d_52933 - half5_52934); double rel_52936 = (num(v_52921) - num(get(o_52931, NM(167), SITE(74491)))); double lat2_52937 = std::fabs((num(get(o_52931, NM(53), SITE(74492))) - num(me_52925)));
if (((((d_52933 < 0.0) || (rel_52936 < 4.0)) || (less(Value(std::fabs(({ Value t111795 = ({ const Value t111794 = get(o_52931, NM(2731), SITE(74493)); !t111794.none() ? t111794 : get(o_52931, NM(53), SITE(74494)); }); (num(t111795) - num(to_52927)); }))), NEAR5_52932, 1) && ((({ Value t111796 = get(o_52931, NM(2731), SITE(74495)); equal(t111796, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t111797 = get(o_52931, NM(53), SITE(74496)); (num(t111797) - num(to_52927)); }))), NEAR5_52932, 3)) || less(({ const Value t111798 = get(self, NM(601), SITE(74497)); ({ const Value t111799[] = {o_52931, Value(({ double t111801 = (num(NEAR5_52932) - std::fabs(({ Value t111800 = get(o_52931, NM(53), SITE(74498)); (num(t111800) - num(to_52927)); }))); (t111801 * G.LANE_229); }))}; invoke(t111798, NM(2521), SITE(74499), t111799, uint32_t(2)); }); }), Value((Jmax(0.0, g_52935) / rel_52936)), 0)))) || ((lat2_52937 < (num(NEAR5_52932) - 0.1)) && ({ Value t111802 = get(o_52931, NM(2731), SITE(74500)); equal(t111802, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_52938 = (((Jmax(0.0, g_52935) + (2.0 * half5_52934)) + 1.0) / rel_52936);
if ((((pass2_52938 > 3.0) || ((g_52935 / rel_52936) > 1.2)) || (({ Value t111803 = get(o_52931, NM(2731), SITE(74501)); equal(t111803, ({ 0.0; undefined; })); }) && (((lat2_52937 - num(NEAR5_52932)) / 1.2) > pass2_52938)))) {
continue;
}
(void)(to_52927 = Value((less(to_52927, me_52925, 1) ? ({ Value t111804 = to_52927; Jmin(num(t111804), Jmax(num(me_52925), ((num(get(o_52931, NM(53), SITE(74502))) - num(NEAR5_52932)) - 0.04))); }) : ({ Value t111805 = to_52927; Jmax(num(t111805), Jmin(num(me_52925), num(add(add(get(o_52931, NM(53), SITE(74503)), NEAR5_52932), Value(0.04))))); }))));
if (less(Value(lat2_52937), NEAR5_52932, 0)) {
(void)(to_52927 = me_52925);
}
}
}
}
bool gives_52929 = false;
for (Walk t111806(get(T4_52923, NM(183), SITE(74504))); t111806.next();) { Value o_52939 = t111806.now();
if ((less(get(o_52939, NM(114), SITE(74505)), Value(0.0), 0) && ({ Value t111807 = get(o_52939, NM(2769), SITE(74506)); !equal(t111807, ({ 0.0; undefined; })); }))) {
{
if (({ Value t111809 = get(o_52939, NM(77), SITE(74507)); less(t111809, Value((num(s2_52920) - (num(({ Value t111808 = get(o_52939, NM(58), SITE(74508)); add(t111808, get(T4_52923, NM(58), SITE(74509))); })) / 2.0))), 0); })) {
(void)({ const Value t111810 = ({ 0.0; undefined; }); set(o_52939, NM(2769), t111810, SITE(74510)); t111810; });
} else {
if (({ double t111813 = (num(get(o_52939, NM(77), SITE(74511))) - num(s2_52920)); (t111813 < ({ double t111812 = (num(({ Value t111811 = get(o_52939, NM(58), SITE(74512)); add(t111811, get(T4_52923, NM(58), SITE(74513))); })) / 2.0); (t111812 + (num(add(v_52921, get(o_52939, NM(167), SITE(74514)))) * 2.2)); })); })) {
(void)(gives_52929 = true);
}
}
}
}
}
{ double pass2_52940 = 0.0; bool found2_52941 = false;
for (; ((gives_52929 && !found2_52941) && (pass2_52940 < 3.0)); (pass2_52940 = (pass2_52940 + 1.0))) {
{
Value no_52942 = Value(array());
for (Walk t111815(get(T4_52923, NM(183), SITE(74515))); t111815.next();) { Value o_52946 = t111815.now();
{
if (truthy(({ const Value t111818 = ({ const Value t111817 = get(o_52946, NM(523), SITE(74516)); truthy(t111817) ? t111817 : Value((((pass2_52940 > 0.0) && less(get(o_52946, NM(114), SITE(74517)), Value(0.0), 0)) && ({ Value t111816 = get(o_52946, NM(2769), SITE(74518)); equal(t111816, ({ 0.0; undefined; })); }))); }); truthy(t111818) ? t111818 : Value(((pass2_52940 > 1.0) && less(get(o_52946, NM(114), SITE(74519)), Value(0.0), 1))); }))) {
continue;
}
double d_52947 = (num(get(o_52946, NM(77), SITE(74520))) - num(s2_52920)); double half5_52948 = (num(({ Value t111819 = get(o_52946, NM(58), SITE(74521)); add(t111819, get(T4_52923, NM(58), SITE(74522))); })) / 2.0); double u_52949 = (num(v_52921) - ({ Value t111820 = get(o_52946, NM(167), SITE(74523)); (num(t111820) * num(get(o_52946, NM(114), SITE(74524)))); }));
if (((d_52947 < ((-half5_52948) - 0.5)) || (d_52947 > (half5_52948 + (less(get(o_52946, NM(114), SITE(74525)), Value(0.0), 0) ? (u_52949 * 2.2) : Jmax(1.0, (u_52949 * 1.4))))))) {
continue;
}
double n3_52950 = (num(({ const Value t111821 = self; ({ const Value t111822[] = {o_52946}; invoke(t111821, NM(197), SITE(74526), t111822, uint32_t(1)); }); })) - 0.03); Value y_52951 = ({ const Value t111823 = self; ({ const Value t111824[] = {o_52946}; invoke(t111823, NM(929), SITE(74527), t111824, uint32_t(1)); }); }); Value w_52952 = (less(get(o_52946, NM(114), SITE(74541)), Value(0.0), 1) ? ({ const Value t111825 = get(o_52946, NM(2731), SITE(74528)); !t111825.none() ? t111825 : y_52951; }) : Value(({ double t111834 = ({ Value t111833 = ({ const Value t111832 = get(o_52946, NM(2769), SITE(74529)); !t111832.none() ? t111832 : (({ Value t111831 = get(o_52946, NM(2731), SITE(74540)); equal(t111831, ({ 0.0; undefined; })); }) ? ({ const Value t111826 = get(T4_52923, NM(4), SITE(74530)); ({ const Value t111827[] = {get(o_52946, NM(77), SITE(74531)), get(o_52946, NM(53), SITE(74532)), Value((-1.0))}; invoke(t111826, NM(108), SITE(74533), t111827, uint32_t(3)); }); }) : ({ const Value t111828 = get(T4_52923, NM(4), SITE(74534)); ({ const Value t111829[] = {get(o_52946, NM(77), SITE(74535)), Value(({ Value t111830 = get(o_52946, NM(2731), SITE(74536)); (num(t111830) - num(get(get(o_52946, NM(554), SITE(74537)), NM(235), SITE(74538)))); })), Value((-1.0))}; invoke(t111828, NM(108), SITE(74539), t111829, uint32_t(3)); }); })); }); (num(t111833) - G.OURS_230); }); (t111834 / G.LANE_229); })));
(void)({ const Value t111835 = no_52942; ({ const Value t111836[] = {Value((Jmin(num(y_52951), num(w_52952)) - n3_52950)), Value((Jmax(num(y_52951), num(w_52952)) + n3_52950)), Value((Jmax(0.0, (d_52947 - half5_52948)) / Jmax(1.0, u_52949)))}; invoke(t111835, NM(2), SITE(74542), t111836, uint32_t(3)); }); });
}
}
double top2_52943 = (equal(get(self, NM(576), SITE(74544)), null) ? ({ double t111841 = ({ double t111840 = (({ Value t111839 = ({ const Value t111837[] = {q2_52924}; call(G.farOf_240, undefined, t111837, uint32_t(1)); }); (num(t111839) - num(({ const Value t111838[] = {T4_52923}; call(G.halfOf_800, undefined, t111838, uint32_t(1)); }))); }) - 0.1); (t111840 - G.OURS_230); }); (t111841 / G.LANE_229); }) : Jmax(0.0, (num(get(q2_52924, NM(115), SITE(74543))) - 1.0)));
Value c2_52945 = null;
for (Walk t111842(({ Arr* t111843 = array(4); t111843->push(to_52927); t111843->push(me_52925); t111843->push(Value(0.0)); spread(t111843, ({ const Value t111844 = no_52942; ({ const Value t111845[] = {Value(function(w7938, "", 2, {}, 2))}; invoke(t111844, NM(52), SITE(74545), t111845, uint32_t(1)); }); })); Value{t111843}; })); t111842.next();) { Value x2_52957 = t111842.now();
if ((f7937(x2_52957, top2_52943, no_52942, me_52925) && (equal(c2_52945, null) || ({ double t111848 = std::fabs((num(x2_52957) - num(me_52925))); (t111848 < ({ double t111847 = std::fabs((num(c2_52945) - num(me_52925))); (t111847 - (({ Value t111846 = c2_52945; equal(t111846, to_52927); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_52945 = x2_52957);
}
}
if (!equal(c2_52945, null)) {
{
(void)(to_52927 = c2_52945);
(void)({ const bool t111849 = (found2_52941 = true); set(T4_52923, NM(949), Value(t111849), SITE(74546)); t111849; });
}
} else {
if ((pass2_52940 == 2.0)) {
(void)(gives_52929 = false);
}
}
}
} }
if (!gives_52929) {
{
for (Walk t111850(get(T4_52923, NM(183), SITE(74547))); t111850.next();) { Value o_52958 = t111850.now();
if (((less(get(o_52958, NM(114), SITE(74548)), Value(0.0), 0) && !truthy(get(o_52958, NM(523), SITE(74549)))) && (std::fabs((num(to_52927) - num(me_52925))) > 0.05))) {
{
double d_52959 = (num(get(o_52958, NM(77), SITE(74550))) - num(s2_52920)); double half5_52960 = (num(({ Value t111851 = get(o_52958, NM(58), SITE(74551)); add(t111851, get(T4_52923, NM(58), SITE(74552))); })) / 2.0);
if (((d_52959 < ((-half5_52960) - 0.5)) || (d_52959 > (half5_52960 + (num(add(v_52921, get(o_52958, NM(167), SITE(74553)))) * 2.6))))) {
continue;
}
double t_52961 = (Jmax(0.0, (d_52959 - half5_52960)) / Jmax(2.0, num(add(v_52921, get(o_52958, NM(167), SITE(74554)))))); Value NEAR5_52962 = add(({ const Value t111852 = self; ({ const Value t111853[] = {o_52958}; invoke(t111852, NM(197), SITE(74555), t111853, uint32_t(1)); }); }), Value(0.03)); Value y_52963 = ({ const Value t111854 = self; ({ const Value t111855[] = {o_52958}; invoke(t111854, NM(929), SITE(74556), t111855, uint32_t(1)); }); }); Value f3_52964 = (({ Value t111860 = get(o_52958, NM(2731), SITE(74561)); equal(t111860, ({ 0.0; undefined; })); }) ? y_52963 : Value(({ double t111859 = ({ Value t111858 = ({ const Value t111856 = get(T4_52923, NM(4), SITE(74557)); ({ const Value t111857[] = {get(o_52958, NM(77), SITE(74558)), get(o_52958, NM(504), SITE(74559)), Value((-1.0))}; invoke(t111856, NM(108), SITE(74560), t111857, uint32_t(3)); }); }); (num(t111858) - G.OURS_230); }); (t111859 / G.LANE_229); }))); double lo_52965 = (Jmin(num(y_52963), num(f3_52964)) - num(NEAR5_52962)); Value hi_52966 = add(Value(Jmax(num(y_52963), num(f3_52964))), NEAR5_52962);
if ((less(me_52925, Value(lo_52965), 1) && less(me_52925, hi_52966, 0))) {
{
if ((((({ Value t111861 = get(o_52958, NM(2731), SITE(74562)); !equal(t111861, ({ 0.0; undefined; })); }) && (({ double t111862 = (num(f3_52964) - num(me_52925)); (t111862 * (num(to_52927) - num(me_52925))); }) > 0.0)) && ({ double t111863 = std::fabs((num(f3_52964) - num(me_52925))); less(Value(t111863), add(Value(std::fabs((num(to_52927) - num(me_52925)))), NEAR5_52962), 0); })) && (t_52961 < 1.5))) {
(void)(to_52927 = me_52925);
}
continue;
}
}
if ((less(to_52927, me_52925, 1) ? (less(to_52927, Value(lo_52965), 2) || less(me_52925, hi_52966, 3)) : (less(to_52927, hi_52966, 3) || less(me_52925, Value(lo_52965), 2)))) {
continue;
}
if ((({ Value t111864 = get(o_52958, NM(2731), SITE(74563)); equal(t111864, ({ 0.0; undefined; })); }) || (t_52961 > 1.4))) {
{
Value h4_52967 = ({ const Value t111865[] = {T4_52923}; call(G.halfOf_800, undefined, t111865, uint32_t(1)); }); Value B12_52968 = made(SHAPE(1343), {Value((({ double t111867 = G.OURS_230; (t111867 + ({ double t111866 = G.LANE_229; (t111866 * Jmin(num(to_52927), num(me_52925))); })); }) - num(h4_52967))), add(Value(({ double t111869 = G.OURS_230; (t111869 + ({ double t111868 = G.LANE_229; (t111868 * Jmax(num(to_52927), num(me_52925))); })); })), h4_52967)}); Value r_52969 = ({ const Value t111870 = self; ({ const Value t111871[] = {o_52958, Value(t_52961), B12_52968, Value((t_52961 + 1.8)), Value(true)}; invoke(t111870, NM(80), SITE(74564), t111871, uint32_t(5)); }); });
if (truthy(({ const Value t111872 = r_52969; !truthy(t111872) ? t111872 : Value(less(get(r_52969, NM(2760), SITE(74565)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to_52927 = Value((less(to_52927, me_52925, 1) ? Jmax(num(me_52925), lo_52965) : Jmin(num(me_52925), num(hi_52966)))));
}
}
}
}
}
for (Walk t111873(get(T4_52923, NM(183), SITE(74566))); t111873.next();) { Value o_52970 = t111873.now();
if (((less(get(o_52970, NM(114), SITE(74567)), Value(0.0), 0) && !truthy(get(o_52970, NM(523), SITE(74568)))) && (std::fabs((num(to_52927) - num(me_52925))) > 0.05))) {
{
double d_52971 = (num(get(o_52970, NM(77), SITE(74569))) - num(s2_52920)); double half5_52972 = (num(({ Value t111874 = get(o_52970, NM(58), SITE(74570)); add(t111874, get(T4_52923, NM(58), SITE(74571))); })) / 2.0); double t_52973 = (Jmax(0.0, (d_52971 - half5_52972)) / Jmax(2.0, num(add(v_52921, get(o_52970, NM(167), SITE(74572))))));
if (((d_52971 < ((-half5_52972) - 0.5)) || (t_52973 > 1.5))) {
continue;
}
Value NEAR5_52974 = add(({ const Value t111875 = self; ({ const Value t111876[] = {o_52970}; invoke(t111875, NM(197), SITE(74573), t111876, uint32_t(1)); }); }), Value(0.03)); Value y_52975 = ({ const Value t111877 = self; ({ const Value t111878[] = {o_52970}; invoke(t111877, NM(929), SITE(74574), t111878, uint32_t(1)); }); }); Value f3_52976 = (({ Value t111883 = get(o_52970, NM(2731), SITE(74579)); equal(t111883, ({ 0.0; undefined; })); }) ? y_52975 : Value(({ double t111882 = ({ Value t111881 = ({ const Value t111879 = get(T4_52923, NM(4), SITE(74575)); ({ const Value t111880[] = {get(o_52970, NM(77), SITE(74576)), get(o_52970, NM(504), SITE(74577)), Value((-1.0))}; invoke(t111879, NM(108), SITE(74578), t111880, uint32_t(3)); }); }); (num(t111881) - G.OURS_230); }); (t111882 / G.LANE_229); }))); Value y12_52977 = ({ const Value t111884[] = {y_52975, Value((-num(({ const Value t111885 = get(o_52970, NM(2752), SITE(74580)); truthy(t111885) ? t111885 : Value(0.0); })))), f3_52976, ({ const Value t111886 = get(self, NM(601), SITE(74581)); ({ const Value t111887[] = {o_52970}; invoke(t111886, NM(1590), SITE(74582), t111887, uint32_t(1)); }); }), Value(t_52973)}; call(G.soonAt_813, undefined, t111884, uint32_t(5)); }); double go4_52978 = std::fabs((num(y12_52977) - num(({ const Value t111888[] = {me_52925, get(T4_52923, NM(1462), SITE(74583)), to_52927, Value(1.5), Value(t_52973)}; call(G.soonAt_813, undefined, t111888, uint32_t(5)); })))); double stay_52979 = std::fabs((num(y12_52977) - num(({ const Value t111889[] = {me_52925, get(T4_52923, NM(1462), SITE(74584)), me_52925, Value(1.5), Value(t_52973)}; call(G.soonAt_813, undefined, t111889, uint32_t(5)); }))));
if ((less(Value(go4_52978), NEAR5_52974, 0) && (stay_52979 > (go4_52978 + 0.05)))) {
(void)(to_52927 = me_52925);
}
}
}
}
for (Walk t111890(get(T4_52923, NM(183), SITE(74585))); t111890.next();) { Value o_52980 = t111890.now();
if (((less(get(o_52980, NM(114), SITE(74586)), Value(0.0), 1) && !truthy(get(o_52980, NM(523), SITE(74587)))) && ({ double t111893 = std::fabs((num(get(o_52980, NM(77), SITE(74588))) - num(s2_52920))); (t111893 < ({ double t111892 = (num(({ Value t111891 = get(o_52980, NM(58), SITE(74589)); add(t111891, get(T4_52923, NM(58), SITE(74590))); })) / 2.0); (t111892 + (less(get(o_52980, NM(77), SITE(74592)), s2_52920, 0) ? (1.4 + (Jmax(0.0, (num(get(o_52980, NM(167), SITE(74591))) - num(v_52921))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR5_52981 = ({ const Value t111894 = self; ({ const Value t111895[] = {o_52980}; invoke(t111894, NM(197), SITE(74593), t111895, uint32_t(1)); }); }); double d_52982 = (num(get(o_52980, NM(53), SITE(74594))) - num(me_52925));
if ((std::fabs(d_52982) < 0.02)) {
continue;
}
if (((d_52982 > 0.0) && ({ Value t111896 = to_52927; less(t111896, Value((num(get(o_52980, NM(53), SITE(74595))) - num(NEAR5_52981))), 1); }))) {
(void)(to_52927 = Value(({ Value t111898 = to_52927; Jmin(num(t111898), ({ double t111897 = (num(me_52925) - 0.1); Jmax(t111897, (num(get(o_52980, NM(53), SITE(74596))) - num(NEAR5_52981))); })); })));
} else {
if (((d_52982 < 0.0) && ({ Value t111899 = to_52927; less(t111899, add(get(o_52980, NM(53), SITE(74597)), NEAR5_52981), 0); }))) {
(void)(to_52927 = Value(({ Value t111901 = to_52927; Jmax(num(t111901), ({ Value t111900 = add(me_52925, Value(0.1)); Jmin(num(t111900), num(add(get(o_52980, NM(53), SITE(74598)), NEAR5_52981))); })); })));
}
}
}
}
}
Value x_52930 = Value(({ Value t111904 = ({ const Value t111902 = self; ({ const Value t111903[] = {to_52927, q2_52924}; invoke(t111902, NM(924), SITE(74599), t111903, uint32_t(2)); }); }); Jmax(num(t111904), Jmin(num(get(self, NM(519), SITE(74600))), (-0.15))); }));
{
Value e_52983 = ({ const Value t111905 = self; ({ const Value t111906[] = {Value(({ double t111911 = ({ double t111910 = (({ Value t111909 = ({ const Value t111907[] = {q2_52924}; call(G.farOf_240, undefined, t111907, uint32_t(1)); }); (num(t111909) - num(({ const Value t111908[] = {T4_52923}; call(G.halfOf_800, undefined, t111908, uint32_t(1)); }))); }) - 0.1); (t111910 - G.OURS_230); }); (t111911 / G.LANE_229); })), q2_52924}; invoke(t111905, NM(924), SITE(74601), t111906, uint32_t(2)); }); });
if ((less(x_52930, e_52983, 1) && less(x_52930, Value(0.3), 1))) {
(void)(x_52930 = e_52983);
}
}
if (!equal(({ const Value t111912 = self; ({ const Value t111913[] = {s2_52920, Value(Jmax(4.0, (num(v_52921) * 0.35)))}; invoke(t111912, NM(505), SITE(74602), t111913, uint32_t(2)); }); }), null)) {
(void)(x_52930 = Value((({ Value t111916 = get(T4_52923, NM(924), SITE(74605)); less(t111916, Value((num(get(q2_52924, NM(115), SITE(74606))) - 0.5)), 1); }) ? ({ Value t111914 = x_52930; Jmax(num(t111914), num(get(q2_52924, NM(115), SITE(74603)))); }) : ({ Value t111915 = x_52930; Jmin(num(t111915), Jmax(0.0, (num(get(q2_52924, NM(115), SITE(74604))) - 1.0))); }))));
}
{
Value r_52984 = ({ const Value t111917 = get(T4_52923, NM(15), SITE(74607)); ({ const Value t111918[] = {s2_52920, v_52921, ((((less(get(q2_52924, NM(115), SITE(74609)), Value(1.5), 0) && equal(get(self, NM(135), SITE(74610)), null)) && equal(get(self, NM(183), SITE(74611)), Value(0.0))) && !truthy(get(T4_52923, NM(933), SITE(74612)))) ? get(T4_52923, NM(2770), SITE(74608)) : Value(0.0))}; invoke(t111917, NM(105), SITE(74613), t111918, uint32_t(3)); }); });
if (!equal(r_52984, null)) {
(void)(x_52930 = Value(({ Value t111921 = x_52930; Jmax(num(t111921), num(({ const Value t111919 = self; ({ const Value t111920[] = {r_52984, q2_52924}; invoke(t111919, NM(924), SITE(74614), t111920, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t111922 = x_52930; set(self, NM(2737), t111922, SITE(74615)); t111922; });
}
// function 23494
Value w7988(const Call& c) { (void)c;     Value e_53265 = c[0]; 
return element(e_53265, 4.0);
}
// pump 25059
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value t_53881 = c[0]; 
double u_53882 = (0.5 + (0.5 * num(({ const Value t114804[] = {Value((num(t_53881) * 9.0))}; call(G.sin2_846, undefined, t114804, uint32_t(1)); }))));
return made(SHAPE(1407), {Value((0.28 + (0.14 * u_53882))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_53882)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 29279
Value w8266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_54338 = c.fn->held_()[0]; const Value side7_54337 = c.fn->held_()[1]; const Value n3_54336 = c.fn->held_()[2];   
Value w_54339 = get(self, NM(4), SITE(78175)); double G16_54340 = (truthy(town2_54338) ? G.TOWN_973 : G.SPOT_979);
{ double i_54344 = 0.0;
for (; ({ double t115615 = i_54344; (t115615 < (truthy(town2_54338) ? 2.0 : 4.0)); }); (i_54344 = (i_54344 + 1.0))) {
{
double X_54345 = Jround((num(({ Value t115616 = add(n3_54336, Value(0.1)); add(t115616, Value((0.8 * num(f8267(1.0, i_54344, w_54339, side7_54337, town2_54338, n3_54336))))); })) * G16_54340));
if (truthy(town2_54338)) {
(void)(X_54345 = ((std::floor((X_54345 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_54338) ? ({ const Value t115617 = self; ({ const Value t115618[] = {Value(X_54345), side7_54337}; invoke(t115617, NM(1464), SITE(78176), t115618, uint32_t(2)); }); }) : ({ const Value t115619 = self; ({ const Value t115620[] = {Value(X_54345), side7_54337}; invoke(t115619, NM(2750), SITE(78177), t115620, uint32_t(2)); }); })))) {
continue;
}
Value R3_54346 = get(({ const Value t115621 = w_54339; ({ const Value t115622[] = {Value(X_54345)}; invoke(t115621, NM(87), SITE(78178), t115622, uint32_t(1)); }); }), NM(90), SITE(78179)); Value r_54347 = (truthy(town2_54338) ? Value(8.0) : ({ Value t115623 = get(G.BAY_972, NM(345), SITE(78180)); add(t115623, get(G.BAY_972, NM(336), SITE(78181))); })); Value o_54348 = made(SHAPE(1411), {Value(X_54345), Value((X_54345 - num(r_54347))), add(Value(X_54345), r_54347), side7_54337, Value(!!truthy(town2_54338)), Value((equal(({ const Value t115624 = w_54339; ({ const Value t115625[] = {Value(X_54345)}; invoke(t115624, NM(66), SITE(78182), t115625, uint32_t(1)); }); }), TX(29)) && ({ Value t115626 = f8267(2.0, MISSING, w_54339, side7_54337, town2_54338, n3_54336); less(t115626, Value((truthy(get(R3_54346, NM(478), SITE(78183))) ? 0.15 : 0.5)), 0); }))), null}); Value l_54349 = ({ const Value t115632 = ({ Arr* t115627 = array(2); spread(t115627, ({ const Value t115628 = get(R3_54346, NM(1133), SITE(78184)); truthy(t115628) ? t115628 : Value(array()); })); spread(t115627, ({ const Value t115630 = ({ const Value t115629 = get(R3_54346, NM(1431), SITE(78185)); truthy(t115629) ? t115629 : Value(array()); }); ({ const Value t115631[] = {Value(function(w8268, "", 1, {}, 2))}; invoke(t115630, NM(16), SITE(78186), t115631, uint32_t(1)); }); })); Value{t115627}; }); ({ const Value t115633[] = {Value(function(w8269, "", 1, {self}, 2))}; invoke(t115632, NM(52), SITE(78187), t115633, uint32_t(1)); }); }); Value sum5_54350 = ({ const Value t115634 = l_54349; ({ const Value t115635[] = {Value(function(w8270, "", 2, {}, 2)), Value(0.0)}; invoke(t115634, NM(498), SITE(78188), t115635, uint32_t(2)); }); });
if ((less(sum5_54350, Value(0.0), 1) && ({ Value t115636 = f8267(3.0, MISSING, w_54339, side7_54337, town2_54338, n3_54336); less(t115636, Value((truthy(town2_54338) ? 0.5 : 0.3)), 0); }))) {
{
double u_54355 = (num(f8267(4.0, MISSING, w_54339, side7_54337, town2_54338, n3_54336)) * num(sum5_54350)); Value p_54356 = element(l_54349, 0.0);
for (Walk t115637(l_54349); t115637.next();) { Value q3_54359 = t115637.now();
if (((u_54355 = ({ double t115639 = u_54355; (t115639 - num(({ const Value t115638[] = {q3_54359}; call(G.much_991, undefined, t115638, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_54356 = q3_54359);
break;
}
}
}
double id_54357 = ({ double t115641 = ({ double t115640 = (700000.0 + (double(i32(num(n3_54336)) & i32(262143.0)) * 4.0)); (t115640 + (less(side7_54337, Value(0.0), 1) ? 1.0 : 0.0)); }); (t115641 + (truthy(town2_54338) ? 2.0 : 0.0)); }); Value q2_54358 = ({ const Value t115642 = w_54339; ({ const Value t115643[] = {Value(X_54345)}; invoke(t115642, NM(116), SITE(78189), t115643, uint32_t(1)); }); });
(void)({ const Value t115648 = made(SHAPE(1412), {Value(X_54345), (less(side7_54337, Value(0.0), 0) ? ({ Value t115647 = ({ Value t115646 = add(({ const Value t115644 = w_54339; ({ const Value t115645[] = {Value(X_54345), Value((-num(get(q2_54358, NM(235), SITE(78190))))), Value((-1.0))}; invoke(t115644, NM(108), SITE(78191), t115645, uint32_t(3)); }); }), Value(1.9)); add(t115646, get(q2_54358, NM(337), SITE(78192))); }); add(t115647, (truthy(town2_54338) ? get(G.BAY_972, NM(1464), SITE(78193)) : get(G.BAY_972, NM(854), SITE(78194)))); }) : Value(37.4)), element(p_54356, 0.0), Value(id_54357), Value(function(w8271, "r", 1, {w_54339, Value(id_54357)}, 2)), element(p_54356, 5.0), side7_54337, (truthy(town2_54338) ? get(G.BAY_972, NM(1464), SITE(78195)) : get(G.BAY_972, NM(854), SITE(78196)))}); set(o_54348, NM(554), t115648, SITE(78197)); t115648; });
}
}
if (truthy(({ const bool t115649 = !truthy(town2_54338); t115649 ? Value(t115649) : get(o_54348, NM(554), SITE(78198)); }))) {
return o_54348;
}
}
} }
return null;
}
// roomOf 30407
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value world_54612 = c[0]; Value i_54613 = c[1]; 
Value R3_54614 = ({ const Value t116482 = G.made2_1065; ({ const Value t116483[] = {i_54613}; invoke(t116482, NM(176), SITE(78847), t116483, uint32_t(1)); }); });
if (({ Value t116484 = R3_54614; equal(t116484, ({ 0.0; undefined; })); })) {
{
Value s2_54615 = get(get(world_54612, NM(78), SITE(78848)), NM(522), SITE(78849)); Value q2_54616 = (truthy(({ Value t116493; t116493 = ({ const Value t116494 = s2_54615; if (t116494.none()) goto L116492; get(t116494, NM(360), SITE(78853)); }); L116492: t116493; })) ? ({ Value t116486; t116486 = ({ const Value t116487 = s2_54615; const Value t116488 = get(t116487, NM(419), SITE(78850)); if (t116488.none()) goto L116485; ({ const Value t116489[] = {i_54613}; call(t116488, t116487, t116489, uint32_t(1)); }); }); L116485: t116486; }) : ({ const Value t116491 = ({ Value t116490 = G.ROOMS_1064; element(t116490, get(i_54613, NM(91), SITE(78851))); }); truthy(t116491) ? t116491 : get(G.ROOMS_1064, NM(522), SITE(78852)); }));
(void)({ const Value t116495 = G.made2_1065; ({ const Value t116496[] = {i_54613, (R3_54614 = (truthy(q2_54616) ? ({ Obj* t116497 = object(1); copyInto(t116497, q2_54616); Value{t116497}; }) : null))}; invoke(t116495, NM(179), SITE(78854), t116496, uint32_t(2)); }); });
}
}
return R3_54614;
}
// low2 31032
Value w8418(const Call& c) { (void)c;     Value g_54854 = c[0]; 
double y_54855 = 1.0;
for (Walk t117363((truthy(get(g_54854, NM(208), SITE(79739))) ? ({ const Value t117365 = get(g_54854, NM(208), SITE(79737)); invoke(t117365, NM(637), SITE(79738), nullptr, uint32_t(0)); }) : g_54854)); t117363.next();) { const Value t117364 = listOf(t117363.now()); Value a2_54856 = element(t117364, 0.0); Value b_54857 = element(t117364, 1.0);
if ((std::fabs(num(a2_54856)) > 0.035)) {
(void)(y_54855 = Jmin(y_54855, num(b_54857)));
}
}
return Value(y_54855);
}
// function 35627
static Sleeper g8505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55127 = c[0]; 
Value a2_55128 = ({ const Value t118691 = S37_55127; ({ const Value t118692[] = {({ const Value t118693 = S37_55127; ({ const Value t118694[] = {TX(886), TX(672), TX(671)}; invoke(t118693, NM(919), SITE(80710), t118694, uint32_t(3)); }); }), ({ const Value t118695 = S37_55127; ({ const Value t118696[] = {TX(12), TX(9)}; invoke(t118695, NM(919), SITE(80711), t118696, uint32_t(2)); }); })}; invoke(t118691, NM(920), SITE(80712), t118692, uint32_t(2)); }); }); Value c2_55129 = ({ const Value t118697 = S37_55127; ({ const Value t118698[] = {TX(1221), ({ Value t118699 = get(a2_55128, NM(7), SITE(80713)); add(t118699, Value((num(get(a2_55128, NM(114), SITE(80714))) * 0.7))); }), Value((num(get(S37_55127, NM(108), SITE(80715))) - 0.05)), made(SHAPE(189), {({ const Value t118700 = S37_55127; ({ const Value t118701[] = {TX(6736), TX(857), TX(6633)}; invoke(t118700, NM(919), SITE(80716), t118701, uint32_t(3)); }); })})}; invoke(t118697, NM(927), SITE(80717), t118698, uint32_t(4)); }); });
(void)({ const Value t118702 = S37_55127; ({ const Value t118703[] = {({ const Value t118704 = Value(function(w8506, "", 0, {a2_55128, c2_55129}, 0)); call(t118704, undefined, nullptr, uint32_t(0)); })}; invoke(t118702, NM(317), SITE(80718), t118703, uint32_t(1)); }); });
(void)({ const Value t118705 = TX(919); set(a2_55128, NM(113), t118705, SITE(80719)); t118705; });
(void)({ const double t118706 = 1.0; set(a2_55128, NM(638), Value(t118706), SITE(80720)); t118706; });
(void)(co_await Each{({ const Value t118707 = a2_55128; ({ const Value t118708[] = {get(S37_55127, NM(7), SITE(80721)), get(S37_55127, NM(108), SITE(80722)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118707, NM(918), SITE(80723), t118708, uint32_t(3)); }); })});
if (truthy(({ const Value t118709 = S37_55127; ({ const Value t118710[] = {Value(0.6)}; invoke(t118709, NM(221), SITE(80724), t118710, uint32_t(1)); }); }))) {
{
(void)({ const Value t118711 = S37_55127; ({ const Value t118712[] = {TX(1222), Value((-22.0)), c2_55129}; invoke(t118711, NM(902), SITE(80725), t118712, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118713 = a2_55128; ({ const Value t118714[] = {TX(180), Value(3.0)}; invoke(t118713, NM(922), SITE(80726), t118714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118715 = a2_55128; ({ const Value t118716[] = {TX(1223), ({ const Value t118717 = S37_55127; ({ const Value t118718[] = {Value(8.0), Value(16.0)}; invoke(t118717, NM(115), SITE(80727), t118718, uint32_t(2)); }); }), made(SHAPE(104), {TX(6737)})}; invoke(t118715, NM(922), SITE(80728), t118716, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118719 = a2_55128; ({ const Value t118720[] = {TX(180), Value(2.0)}; invoke(t118719, NM(922), SITE(80729), t118720, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t118721 = a2_55128; ({ const Value t118722[] = {TX(180), Value(3.0)}; invoke(t118721, NM(922), SITE(80730), t118722, uint32_t(2)); }); })});
}
(void)({ const Value t118723 = TX(919); set(a2_55128, NM(113), t118723, SITE(80731)); t118723; });
(void)(co_await Each{({ const Value t118724 = a2_55128; ({ const Value t118725[] = {Value((equal(get(a2_55128, NM(100), SITE(80732)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t118724, NM(924), SITE(80733), t118725, uint32_t(2)); }); })});
co_return undefined;
}
Value w8505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37980
Value w8723(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55813 = c.fn->held_()[0]; const Value P14_55815 = c.fn->held_()[1]; const Value z_55814 = c.fn->held_()[2];  Value g_55816 = c[0]; 
return ({ const bool t121696 = less(get(g_55816, NM(122), SITE(83164)), Value(0.0), 3); !t121696 ? Value(t121696) : ({ const Value t121694[] = {g_55816, add(x_55813, P14_55815), z_55814, Value(((num(({ const Value t121695[] = {g_55816}; call(G.width_1013, undefined, t121695, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1180, undefined, t121694, uint32_t(5)); }); });
}
// glider 38727
Value w8835(const Call& c) { (void)c;     Value c2_56499 = c[0]; Value x_56500 = c[1]; Value y_56501 = c[2]; Value m3_56502 = c[3]; Value d_56503 = c[4]; Value o_56504 = c[5]; 
double k_56505 = Jmax(num(m3_56502), 0.55);
(void)({ const Value t122870 = ({ const Value t122868 = o_56504; ({ const Value t122869[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t122868, NM(173), SITE(83911), t122869, uint32_t(1)); }); }); set(c2_56499, NM(25), t122870, SITE(83912)); t122870; });
(void)({ const Value t122871 = get(o_56504, NM(239), SITE(83913)); set(c2_56499, NM(158), t122871, SITE(83914)); t122871; });
(void)({ const double t122872 = 0.7; set(c2_56499, NM(162), Value(t122872), SITE(83915)); t122872; });
(void)({ const Value t122873 = c2_56499; invoke(t122873, NM(31), SITE(83916), nullptr, uint32_t(0)); });
(void)({ const Value t122874 = c2_56499; ({ const Value t122875[] = {x_56500, y_56501}; invoke(t122874, NM(180), SITE(83917), t122875, uint32_t(2)); }); });
(void)({ const Value t122876 = c2_56499; ({ const Value t122877[] = {Value((num(d_56503) * k_56505)), Value(k_56505)}; invoke(t122876, NM(155), SITE(83918), t122877, uint32_t(2)); }); });
(void)({ const Value t122878 = c2_56499; invoke(t122878, NM(159), SITE(83919), nullptr, uint32_t(0)); });
(void)({ const Value t122879 = c2_56499; ({ const Value t122880[] = {Value(3.2), Value(0.0)}; invoke(t122879, NM(166), SITE(83920), t122880, uint32_t(2)); }); });
(void)({ const Value t122881 = c2_56499; ({ const Value t122882[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t122881, NM(212), SITE(83921), t122882, uint32_t(4)); }); });
(void)({ const Value t122883 = c2_56499; ({ const Value t122884[] = {Value((-3.6)), Value((-0.1))}; invoke(t122883, NM(165), SITE(83922), t122884, uint32_t(2)); }); });
(void)({ const Value t122885 = c2_56499; ({ const Value t122886[] = {Value((-4.0)), Value((-1.3))}; invoke(t122885, NM(165), SITE(83923), t122886, uint32_t(2)); }); });
(void)({ const Value t122887 = c2_56499; ({ const Value t122888[] = {Value((-3.3)), Value((-1.3))}; invoke(t122887, NM(165), SITE(83924), t122888, uint32_t(2)); }); });
(void)({ const Value t122889 = c2_56499; ({ const Value t122890[] = {Value((-2.9)), Value(0.1)}; invoke(t122889, NM(165), SITE(83925), t122890, uint32_t(2)); }); });
(void)({ const Value t122891 = c2_56499; ({ const Value t122892[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t122891, NM(212), SITE(83926), t122892, uint32_t(4)); }); });
(void)({ const Value t122893 = c2_56499; invoke(t122893, NM(161), SITE(83927), nullptr, uint32_t(0)); });
(void)({ const Value t122894 = c2_56499; invoke(t122894, NM(159), SITE(83928), nullptr, uint32_t(0)); });
double w_56506 = (2.0 + (7.0 * num(({ const Value t122895 = get(o_56504, NM(363), SITE(83929)); truthy(t122895) ? t122895 : Value(0.15); }))));
(void)({ const Value t122896 = c2_56499; ({ const Value t122897[] = {Value(0.9), Value((-0.3))}; invoke(t122896, NM(166), SITE(83930), t122897, uint32_t(2)); }); });
(void)({ const Value t122898 = c2_56499; ({ const Value t122899[] = {Value((0.6 - (w_56506 * 0.15))), Value(((-0.3) - (w_56506 * 0.35)))}; invoke(t122898, NM(165), SITE(83931), t122899, uint32_t(2)); }); });
(void)({ const Value t122900 = c2_56499; ({ const Value t122901[] = {Value(0.0), Value((-0.2))}; invoke(t122900, NM(165), SITE(83932), t122901, uint32_t(2)); }); });
(void)({ const Value t122902 = c2_56499; ({ const Value t122903[] = {Value((0.2 + (w_56506 * 0.1))), Value((w_56506 * 0.28))}; invoke(t122902, NM(165), SITE(83933), t122903, uint32_t(2)); }); });
(void)({ const Value t122904 = c2_56499; invoke(t122904, NM(164), SITE(83934), nullptr, uint32_t(0)); });
(void)({ const Value t122905 = c2_56499; invoke(t122905, NM(161), SITE(83935), nullptr, uint32_t(0)); });
(void)({ const Value t122906 = c2_56499; invoke(t122906, NM(38), SITE(83936), nullptr, uint32_t(0)); });
return undefined;
}
// function 44777
Value w8994(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57189 = c.fn->held_()[0];   
double x_57190 = (num(element(element(G.SEAT2_1294, i_57189), 0.0)) - 8.0); Value all6_57191 = ({ const Value t124520 = ({ const Value t124518 = ({ const Value t124516 = ({ const Value t124514 = ({ const Value t124511 = Value(array()); ({ const Value t124512[] = {({ const Value t124513 = get(element(G.D3_1293, i_57189), NM(266), SITE(85013)); truthy(t124513) ? t124513 : Value(array()); })}; invoke(t124511, NM(386), SITE(85014), t124512, uint32_t(1)); }); }); ({ const Value t124515[] = {TX(197)}; invoke(t124514, NM(17), SITE(85015), t124515, uint32_t(1)); }); }); ({ const Value t124517[] = {regex(TX(1475), "")}; invoke(t124516, NM(20), SITE(85016), t124517, uint32_t(1)); }); }); ({ const Value t124519[] = {Value(function(w8995, "", 1, {}, 2))}; invoke(t124518, NM(52), SITE(85017), t124519, uint32_t(1)); }); }); ({ const Value t124521[] = {Value(function(w8996, "", 1, {}, 2))}; invoke(t124520, NM(16), SITE(85018), t124521, uint32_t(1)); }); }); Value l_57192 = ({ const Value t124522 = all6_57191; ({ const Value t124523[] = {Value(function(w8997, "", 1, {Value(x_57190)}, 2))}; invoke(t124522, NM(52), SITE(85019), t124523, uint32_t(1)); }); });
return Value(({ double t124528 = (num(get(element(G.D3_1293, i_57189), NM(428), SITE(85020))) - 9.0); Jmin(t124528, num(({ const Value t124524 = global(NM(14), SITE(85021)); ({ Arr* t124525 = array(1); spread(t124525, ({ const Value t124526 = (truthy(lengthOf(l_57192, SITE(85023))) ? l_57192 : listed({listed({Value(0.0), Value((num(get(element(G.D3_1293, i_57189), NM(428), SITE(85022))) - 9.0))})})); ({ const Value t124527[] = {Value(function(w8998, "", 1, {}, 2))}; invoke(t124526, NM(16), SITE(85024), t124527, uint32_t(1)); }); })); const Value t124525r = invoke(t124524, NM(288), SITE(85025), t124525->a, uint32_t(t124525->n)); keep(t124525); t124525r; }); }))); }));
}
// lamp 46185
Value w9069(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1556;
}
// wisp 47143
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58016 = c[0]; Value seed2_58017 = c[1]; Value ph_58018 = c[2]; 
Value r_58019 = ({ const Value t125946[] = {seed2_58017, Value(18.0)}; call(G.dice3_1384, undefined, t125946, uint32_t(2)); }); Value l_58020 = Value(array()); double n3_58021 = (3.0 + double(i32((num(call(r_58019, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_58022 = ({ const Value t125947[] = {Value((-0.42)), Value(0.42)}; call(r_58019, undefined, t125947, uint32_t(2)); }); Value q0_58023 = ({ const Value t125948[] = {Value(0.0), Value(9.0)}; call(r_58019, undefined, t125948, uint32_t(2)); });
{ double i_58024 = 0.0;
for (; (i_58024 < n3_58021); (i_58024 = (i_58024 + 1.0))) {
(void)({ const Value t125950 = l_58020; ({ const Value t125951[] = {listed({Value((num(W8_58016) * num(({ const Value t125952[] = {Value(0.28), Value(0.72)}; call(r_58019, undefined, t125952, uint32_t(2)); })))), ({ const Value t125953[] = {Value(0.3), Value(0.7)}; call(r_58019, undefined, t125953, uint32_t(2)); }), Value((num(W8_58016) * num(({ const Value t125954[] = {Value(0.22), Value(0.42)}; call(r_58019, undefined, t125954, uint32_t(2)); })))), ({ const Value t125955[] = {Value(0.07), Value(0.17)}; call(r_58019, undefined, t125955, uint32_t(2)); }), add(ang_58022, ({ const Value t125956[] = {Value((-0.16)), Value(0.16)}; call(r_58019, undefined, t125956, uint32_t(2)); })), ({ const Value t125957[] = {Value((-0.6)), Value(0.6)}; call(r_58019, undefined, t125957, uint32_t(2)); }), ({ const Value t125958[] = {Value(0.55), Value(1.0)}; call(r_58019, undefined, t125958, uint32_t(2)); }), ({ const Value t125959[] = {Value(0.0), Value(9.0)}; call(r_58019, undefined, t125959, uint32_t(2)); }), ({ const Value t125960[] = {Value((-0.5)), Value(0.5)}; call(r_58019, undefined, t125960, uint32_t(2)); })})}; invoke(t125950, NM(2), SITE(85476), t125951, uint32_t(1)); }); });
} }
return Value(function(w9228, "", 2, {q0_58023, ph_58018, l_58020}, 2));
}
// frac 47208
Value w9235(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58122 = c[0]; Value seed2_58123 = c[1]; Value ph_58124 = c[2]; 
Value r_58125 = ({ const Value t126063[] = {seed2_58123, Value(25.0)}; call(G.dice3_1384, undefined, t126063, uint32_t(2)); }); Value s2_58126 = ({ const Value t126064[] = {Value(0.0), Value(9.0)}; call(r_58125, undefined, t126064, uint32_t(2)); }); Value s22_58127 = ({ const Value t126065[] = {Value(0.0), Value(9.0)}; call(r_58125, undefined, t126065, uint32_t(2)); }); Value lean5_58128 = ({ const Value t126066[] = {Value(0.25), Value(0.6)}; call(r_58125, undefined, t126066, uint32_t(2)); });
return Value(function(w9236, "", 2, {lean5_58128, s2_58126, ph_58124, s22_58127, W8_58122}, 2));
}
// blend_ 47921
Value w9276(const Call& c) { (void)c;   const Value world_58372 = c.fn->held_()[0]; const Value s2_58373 = c.fn->held_()[1];  Value k_58381 = c[0]; 
return ({ const Value t126427 = world_58372; ({ const Value t126428[] = {s2_58373, Value(function(w9277, "", 1, {k_58381}, 2))}; invoke(t126427, NM(302), SITE(85627), t126428, uint32_t(2)); }); });
}
// low9 48819
Value w9319(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G16_58590 = num(c.fn->held_()[0]);  Value j_58594 = c[0]; 
Value v_58595 = ({ const Value t127219 = get(self, NM(2898), SITE(86419)); ({ const Value t127220[] = {j_58594}; invoke(t127219, NM(176), SITE(86420), t127220, uint32_t(1)); }); });
if (({ Value t127221 = v_58595; equal(t127221, ({ 0.0; undefined; })); })) {
{
(void)(v_58595 = Value(1000000000.0));
{ double q2_58596 = (-3000.0);
for (; (q2_58596 <= 3000.0); (void)(q2_58596 = (q2_58596 + 150.0))) {
(void)(v_58595 = Value(({ Value t127226 = v_58595; Jmin(num(t127226), num(({ const Value t127223 = get(self, NM(119), SITE(86421)); ({ const Value t127224[] = {Value(({ double t127225 = (num(j_58594) * G16_58590); (t127225 + q2_58596); }))}; invoke(t127223, NM(40), SITE(86422), t127224, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2898), SITE(86423)), NM(177), SITE(86424)), Value(300.0), 1)) {
(void)({ const Value t127227 = get(self, NM(2898), SITE(86425)); invoke(t127227, NM(178), SITE(86426), nullptr, uint32_t(0)); });
}
(void)({ const Value t127228 = get(self, NM(2898), SITE(86427)); ({ const Value t127229[] = {j_58594, v_58595}; invoke(t127228, NM(179), SITE(86428), t127229, uint32_t(2)); }); });
}
}
return v_58595;
}
// when 49155
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58707 = c[0]; 
return ({ const Value t127690[] = {get(q2_58707, NM(121), SITE(86879)), Value(0.7), Value(0.95)}; call(G.ease_225, undefined, t127690, uint32_t(3)); });
}
// gnome 49496
Value w9369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58863 = c[0]; Value e_58864 = c[1]; Value c2_58865 = c[2]; Value P14_58866 = c[3]; Value t_58867 = c[4]; 
(void)({ const Value t128205 = c2_58865; ({ const Value t128206[] = {Value((0.16 * std::sin((num(t_58867) * 1.6))))}; invoke(t128205, NM(556), SITE(87274), t128206, uint32_t(1)); }); });
(void)({ const Value t128207 = self; ({ const Value t128208[] = {c2_58865, P14_58866, Value(0.0), Value(1.25)}; invoke(t128207, NM(2924), SITE(87275), t128208, uint32_t(4)); }); });
return undefined;
}
// frac2 50139
Value w9423(const Call& c) { (void)c;     Value x_59172 = c[0]; 
return Value((num(x_59172) - std::floor(num(x_59172))));
}
// lay3 50447
Value f9449(Value z0_59371, Value z1_59372, Value k_59373, Value c2_59330, Value K_59328, Value dX_59368, Value n3_59367, Value PX_59337, Value PY_59338, Value world_59339) { Globals& G = *now_; 
bool on13_59374 = false;
(void)({ const Value t129645 = c2_59330; invoke(t129645, NM(159), SITE(88477), nullptr, uint32_t(0)); });
{ double X_59375 = (std::floor((num(get(K_59328, NM(117), SITE(88478))) / 10.0)) * 10.0);
for (; ({ double t129647 = X_59375; less(Value(t129647), get(K_59328, NM(118), SITE(88479)), 0); }); (void)(X_59375 = (X_59375 + 10.0))) {
{
Value q3_59376 = ({ const Value t129648[] = {Value((X_59375 + 5.0))}; call(k_59373, undefined, t129648, uint32_t(1)); });
if (less(q3_59376, Value(0.3), 0)) {
continue;
}
(void)(on13_59374 = true);
Value i0_59377 = ({ const Value t129649[] = {Value(Jround((({ double t129650 = X_59375; (t129650 - num(get(K_59328, NM(117), SITE(88480)))); }) / num(dX_59368)))), Value(0.0), n3_59367}; call(G.clamp4_222, undefined, t129649, uint32_t(3)); }); Value i1_59378 = ({ const Value t129651[] = {Value(Jround((({ double t129652 = (X_59375 + 10.0); (t129652 - num(get(K_59328, NM(117), SITE(88481)))); }) / num(dX_59368)))), Value(0.0), n3_59367}; call(G.clamp4_222, undefined, t129651, uint32_t(3)); }); Value a2_59379 = ({ Value t129653 = get(K_59328, NM(117), SITE(88482)); add(t129653, Value((num(i0_59377) * num(dX_59368)))); }); Value b_59380 = ({ Value t129654 = get(K_59328, NM(117), SITE(88483)); add(t129654, Value((num(i1_59378) * num(dX_59368)))); });
(void)({ const Value t129655 = c2_59330; ({ const Value t129656[] = {({ const Value t129657[] = {a2_59379, ({ const Value t129658[] = {i0_59377}; call(z0_59371, undefined, t129658, uint32_t(1)); })}; call(PX_59337, undefined, t129657, uint32_t(2)); }), ({ const Value t129659[] = {({ const Value t129660 = world_59339; ({ const Value t129661[] = {a2_59379}; invoke(t129660, NM(40), SITE(88484), t129661, uint32_t(1)); }); }), ({ const Value t129662[] = {i0_59377}; call(z0_59371, undefined, t129662, uint32_t(1)); })}; call(PY_59338, undefined, t129659, uint32_t(2)); })}; invoke(t129655, NM(166), SITE(88485), t129656, uint32_t(2)); }); });
(void)({ const Value t129663 = c2_59330; ({ const Value t129664[] = {({ const Value t129665[] = {b_59380, ({ const Value t129666[] = {i1_59378}; call(z0_59371, undefined, t129666, uint32_t(1)); })}; call(PX_59337, undefined, t129665, uint32_t(2)); }), ({ const Value t129667[] = {({ const Value t129668 = world_59339; ({ const Value t129669[] = {b_59380}; invoke(t129668, NM(40), SITE(88486), t129669, uint32_t(1)); }); }), ({ const Value t129670[] = {i1_59378}; call(z0_59371, undefined, t129670, uint32_t(1)); })}; call(PY_59338, undefined, t129667, uint32_t(2)); })}; invoke(t129663, NM(165), SITE(88487), t129664, uint32_t(2)); }); });
(void)({ const Value t129671 = c2_59330; ({ const Value t129672[] = {({ const Value t129673[] = {b_59380, ({ const Value t129674[] = {i1_59378}; call(z1_59372, undefined, t129674, uint32_t(1)); })}; call(PX_59337, undefined, t129673, uint32_t(2)); }), ({ const Value t129675[] = {({ const Value t129676 = world_59339; ({ const Value t129677[] = {b_59380}; invoke(t129676, NM(40), SITE(88488), t129677, uint32_t(1)); }); }), ({ const Value t129678[] = {i1_59378}; call(z1_59372, undefined, t129678, uint32_t(1)); })}; call(PY_59338, undefined, t129675, uint32_t(2)); })}; invoke(t129671, NM(165), SITE(88489), t129672, uint32_t(2)); }); });
(void)({ const Value t129679 = c2_59330; ({ const Value t129680[] = {({ const Value t129681[] = {a2_59379, ({ const Value t129682[] = {i0_59377}; call(z1_59372, undefined, t129682, uint32_t(1)); })}; call(PX_59337, undefined, t129681, uint32_t(2)); }), ({ const Value t129683[] = {({ const Value t129684 = world_59339; ({ const Value t129685[] = {a2_59379}; invoke(t129684, NM(40), SITE(88490), t129685, uint32_t(1)); }); }), ({ const Value t129686[] = {i0_59377}; call(z1_59372, undefined, t129686, uint32_t(1)); })}; call(PY_59338, undefined, t129683, uint32_t(2)); })}; invoke(t129679, NM(165), SITE(88491), t129680, uint32_t(2)); }); });
}
} }
if (on13_59374) {
(void)({ const Value t129687 = c2_59330; invoke(t129687, NM(161), SITE(88492), nullptr, uint32_t(0)); });
}
return undefined;
}
// shade 51209
Value w9509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60119 = c[0]; Value l_60120 = c[1]; Value t130814 = c[2]; if (t130814.undef()) t130814 = Value(0.45); Value al_60121 = t130814; Value t130815 = c[3]; if (t130815.undef()) t130815 = Value(0.035); Value b_60122 = t130815; 
(void)({ Value t130816 = get(self, NM(7), SITE(89427)); double t130817 = Jmax(num(b_60122), (2.0 / num(get(self, NM(135), SITE(89428))))); f1760(t130816, a2_60119, Value(0.0), l_60120, Value(t130817), listed({Value(5.0), Value(7.0), Value(9.0)}), al_60121); });
return undefined;
}
// function 52086
Value w9618(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60461 = c.fn->held_()[0];  Value p3_60464 = c[0]; 
(void)({ const Value t131831 = p3_60464; ({ const Value t131832[] = {TX(7173), ({ const Value t131833 = get(o_60461, NM(1021), SITE(89983)); truthy(t131833) ? t131833 : TX(7174); }), G.INK4_1561, Value(0.012)}; invoke(t131831, NM(217), SITE(89984), t131832, uint32_t(4)); }); });
for (Walk t131834(listed({Value((-0.3)), Value(0.3)})); t131834.next();) { Value a2_60465 = t131834.now();
(void)({ const Value t131835 = p3_60464; ({ const Value t131836[] = {listed({listed({a2_60465, Value((-0.02))}), listed({a2_60465, Value(0.085)})}), TX(1674), Value(0.012)}; invoke(t131835, NM(183), SITE(89985), t131836, uint32_t(3)); }); });
}
return undefined;
}
// at14 52257
Value f9645(double y_60557, Value x_60552, Value push_60553, double y12_60555, Value near13_60554) { Globals& G = *now_; 
return ({ Value t132048 = add(x_60552, Value((num(push_60553) * Jpow(std::sin((M_PI * num(({ const Value t132047[] = {Value((y_60557 / y12_60555))}; call(G.clamp9_1559, undefined, t132047, uint32_t(1)); })))), 0.7)))); add(t132048, Value((truthy(near13_60554) ? (-0.05) : 0.12))); });
}
// lampAt 53930
Value w9710(const Call& c) { Globals& G = *now_; (void)c;     Value e_60899 = c[0]; Value r_60900 = c[1]; Value from3_60901 = c[2]; Value to_60902 = c[3]; Value t132629 = c[4]; if (t132629.undef()) t132629 = Value(0.16); Value soft9_60903 = t132629; 
Value u_60904 = ({ const Value t132630[] = {Value(((num(({ const Value t132631[] = {from3_60901, to_60902, r_60900}; call(G.mix3_223, undefined, t132631, uint32_t(3)); })) - num(e_60899)) / num(soft9_60903)))}; call(G.clamp4_222, undefined, t132630, uint32_t(1)); });
return (less(u_60904, Value(0.0), 2) ? Value(0.0) : (less(u_60904, Value(1.0), 3) ? Value(1.0) : ({ const Value t132632[] = {u_60904}; call(G.S6_1665, undefined, t132632, uint32_t(1)); })));
}
// clear 54132
Value w9733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t132797(get(self, NM(235), SITE(90585))); t132797.next();) { const Value t132798 = listOf(t132797.now()); Value k_60969 = element(t132798, 0.0); Value e_60970 = element(t132798, 1.0);
(void)({ const Value t132799 = self; ({ const Value t132800[] = {k_60969, e_60970}; invoke(t132799, NM(913), SITE(90586), t132800, uint32_t(2)); }); });
}
return undefined;
}
// vineyards 60528
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value X_62214 = c[0]; Value z_62215 = c[1]; Value base10_62216 = c[2]; Value k_62217 = c[3]; Value sd_62218 = c[4]; Value w_62219 = c[5]; 
Value V3_62220 = get(G.LEVEL3_1816, NM(2976), SITE(92505)); Value B12_62221 = ({ const Value t135889[] = {w_62219, X_62214}; call(G.far2_477, undefined, t135889, uint32_t(2)); }); Value R3_62222 = ({ const Value t135890[] = {sd_62218, add(Value(1430.0), k_62217), Value((num(X_62214) / ((num(z_62215) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t135890, uint32_t(3)); }); Value q2_62223 = ({ const Value t135891[] = {sd_62218, add(Value(1440.0), k_62217), Value((num(X_62214) / ((num(z_62215) * 0.16) + 60.0)))}; call(G.noise_227, undefined, t135891, uint32_t(3)); });
if (less(z_62215, Value(62.0), 0)) {
return Value(({ double t135893 = ({ Value t135892 = add(V3_62220, Value(2.0)); Jmax(num(t135892), (num(base10_62216) - 3.0)); }); (t135893 + (0.4 * num(q2_62223))); }));
}
if (less(z_62215, Value(80.0), 0)) {
return Value(({ double t135895 = ({ Value t135894 = add(V3_62220, Value(1.6)); Jmax(num(t135894), (num(base10_62216) - 5.0)); }); (t135895 + (0.4 * num(q2_62223))); }));
}
if (less(z_62215, B12_62221, 0)) {
return Value((num(V3_62220) - 3.0));
}
double d_62224 = (num(z_62215) - Jmax(80.0, num(B12_62221)));
return ({ Value t135897 = ({ Value t135896 = add(V3_62220, Value(4.0)); add(t135896, Value(((1.0 - std::exp(((-d_62224) / 900.0))) * (205.0 + (60.0 * num(R3_62222)))))); }); add(t135897, Value(((1.4 + (num(z_62215) * 0.008)) * num(q2_62223)))); });
}
// function 60761
Value w9969(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62383 = c.fn->held_()[0]; const double H6_62384 = num(c.fn->held_()[1]); const double rise_62387 = num(c.fn->held_()[2]);  Value e_62398 = c[0]; 
return listed({listed({Value(({ double t136229 = (num(w_62383) / 2.0); (t136229 - (0.75 * std::cos(((num(e_62398) * G.TAU7_392) / 6.0)))); })), Value(((H6_62384 + (rise_62387 * 0.3)) - (0.75 * std::sin(((num(e_62398) * G.TAU7_392) / 6.0)))))}), listed({Value(({ double t136230 = (num(w_62383) / 2.0); (t136230 + (0.75 * std::cos(((num(e_62398) * G.TAU7_392) / 6.0)))); })), Value(((H6_62384 + (rise_62387 * 0.3)) + (0.75 * std::sin(((num(e_62398) * G.TAU7_392) / 6.0)))))})});
}
// function 61811
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value e_62802 = c[0]; 
return ({ const Value t137003 = ({ const Value t137002[] = {e_62802}; call(G.day3_1869, undefined, t137002, uint32_t(1)); }); !truthy(t137003) ? t137003 : Value(less(get(get(e_62802, NM(120), SITE(93221)), NM(40), SITE(93222)), Value(1700.0), 1)); });
}
// set3 62152
Value w10108(const Call& c) { (void)c;     Value n3_62945 = c[0]; Value f3_62946 = c[1]; 
return ({ const Value t137345 = global(NM(154), SITE(93436)); ({ const Value t137346[] = {made(SHAPE(11), {n3_62945}), Value(function(w10109, "", 2, {f3_62946}, 2))}; invoke(t137345, NM(100), SITE(93437), t137346, uint32_t(2)); }); });
}
// function 63286
Value w10193(const Call& c) { (void)c;   const double breath_63453 = num(c.fn->held_()[0]);  Value p_63462 = c[0]; 
return listed({element(p_63462, 0.0), add(element(p_63462, 1.0), Value(breath_63453))});
}
// function 63896
Value w10269(const Call& c) { (void)c;   const Value K_63860 = c.fn->held_()[0]; const Value k_63861 = c.fn->held_()[1];  Value X_63862 = c[0]; 
return ({ const Value t139909 = get(K_63860, NM(119), SITE(95017)); ({ const Value t139910[] = {X_63862, Value(function(w10270, "", 1, {k_63861}, 2))}; invoke(t139909, NM(302), SITE(95018), t139910, uint32_t(2)); }); });
}
// palmRow 64507
Value w10306(const Call& c) { (void)c;     Value town2_64018 = c[0]; 
return Value(function(w10307, "", 3, {town2_64018}, 2));
}
// boatramp 67780
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_65558 = c[0]; Value q2_65559 = c[1]; Value T4_65560 = c[2]; 
if (!truthy(({ const Value t143986[] = {K_65558, q2_65559}; call(G.byWater_2063, undefined, t143986, uint32_t(2)); }))) {
return undefined;
}
Value P14_65561 = f126(K_65558, T4_65560, undefined);
(void)({ const Value t143987[] = {K_65558, q2_65559, Value((-4.6)), TX(1284), Value(5.4), ({ Value t143988 = G.PAINT2_2072; element(t143988, Jmod(std::fabs(num(get(q2_65559, NM(110), SITE(97499)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143987, uint32_t(7)); });
(void)({ const Value t143989 = P14_65561; ({ const Value t143990[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_65561, NM(239), SITE(97500)), Value(1.4)}; invoke(t143989, NM(246), SITE(97501), t143990, uint32_t(3)); }); });
(void)({ const Value t143991 = P14_65561; ({ const Value t143992[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143991, NM(231), SITE(97502), t143992, uint32_t(4)); }); });
(void)({ const Value t143993 = P14_65561; ({ const Value t143994[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143993, NM(231), SITE(97503), t143994, uint32_t(4)); }); });
(void)({ const Value t143995 = P14_65561; ({ const Value t143996[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143995, NM(245), SITE(97504), t143996, uint32_t(2)); }); });
(void)({ const Value t143997 = P14_65561; ({ const Value t143998[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t143999 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t143999, double(i32(num(get(q2_65559, NM(110), SITE(97505)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_65560, NM(235), SITE(97506))))))}; invoke(t143997, NM(246), SITE(97507), t143998, uint32_t(3)); }); });
(void)({ const Value t144000 = P14_65561; ({ const Value t144001[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t144000, NM(245), SITE(97508), t144001, uint32_t(2)); }); });
(void)({ const Value t144002 = P14_65561; ({ const Value t144003[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t144002, NM(82), SITE(97509), t144003, uint32_t(5)); }); });
(void)({ const Value t144004[] = {K_65558, q2_65559, Value(7.2), made(SHAPE(1288), {Value((-1.0)), TX(959)})}; call(G.one4_2068, undefined, t144004, uint32_t(4)); });
(void)({ const Value t144005[] = {K_65558, q2_65559, Value((-8.0)), made(SHAPE(1644), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t144005, uint32_t(5)); });
return undefined;
}
// day8 68427
Value w10676(const Call& c) { (void)c;     Value K_65960 = c[0]; 
return Value((less(get(get(K_65960, NM(171), SITE(98131)), NM(352), SITE(98132)), Value((-3.0)), 1) && less(get(get(K_65960, NM(120), SITE(98133)), NM(103), SITE(98134)), Value(0.3), 0)));
}
// function 68437
Value w10681(const Call& c) { (void)c;   const Value z_65973 = c.fn->held_()[0]; const Value K_65971 = c.fn->held_()[1];  Value X_65980 = c[0]; 
return (less(z_65973, Value(52.0), 0) ? ({ const Value t145033 = get(K_65971, NM(119), SITE(98161)); ({ const Value t145034[] = {X_65980}; invoke(t145033, NM(40), SITE(98162), t145034, uint32_t(1)); }); }) : ({ const Value t145035 = get(K_65971, NM(78), SITE(98163)); ({ const Value t145036[] = {X_65980, z_65973}; invoke(t145035, NM(53), SITE(98164), t145036, uint32_t(2)); }); }));
}
// behind3 69209
Value w10737(const Call& c) { (void)c;     Value K_66400 = c[0]; 
(void)f2552(K_66400);
(void)f2572(K_66400);
return undefined;
}
// species 69401
Value w10748(const Call& c) { (void)c;     Value r_66434 = c[0]; 
return (less(r_66434, Value(0.8), 0) ? listed({TX(1829), Value(0.5), Value(1.3)}) : (less(r_66434, Value(0.94), 0) ? listed({TX(1810), Value(0.6), Value(1.6)}) : listed({TX(7718), Value(2.4), Value(5.0)})));
}
// can2 70253
Value w10840(const Call& c) { (void)c;     Value P14_66793 = c[0]; Value col_66794 = c[1]; Value up6_66795 = c[2]; 
return ({ const Value t146720 = P14_66793; ({ const Value t146721[] = {listed({listed({Value((-0.15)), up6_66795}), listed({Value((-0.15)), add(up6_66795, Value(0.36))}), listed({Value((-0.05)), add(up6_66795, Value(0.42))}), listed({Value(0.13), add(up6_66795, Value(0.42))}), listed({Value(0.16), add(up6_66795, Value(0.34))}), listed({Value(0.16), up6_66795})}), col_66794}; invoke(t146720, NM(245), SITE(99036), t146721, uint32_t(2)); }); });
}
// each 70306
Value w10855(const Call& c) { (void)c;     Value j_66859 = c[0]; 
return made(SHAPE(149), {Value((equal(j_66859, Value(1.0)) ? 0.7 : 1.0))});
}
// function 70523
Value w10902(const Call& c) { (void)c;   const Value T4_67058 = c.fn->held_()[0];  Value o_67064 = c[0]; 
return ({ const Value t147242 = T4_67058; ({ const Value t147243[] = {o_67064}; invoke(t147242, NM(161), SITE(99357), t147243, uint32_t(1)); }); });
}
// mokoro 71229
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_67530 = c[0]; Value i_67531 = c[1]; Value T4_67532 = c[2]; 
if (!truthy(({ const Value t148758[] = {K_67530, i_67531, Value((-160.0)), Value(160.0)}; call(G.wide2_2182, undefined, t148758, uint32_t(4)); }))) {
return undefined;
}
double u_67533 = Jmod(num(({ double t148761 = ((num(get(K_67530, NM(123), SITE(100361))) * 0.9) / 300.0); add(Value(t148761), ({ const Value t148759 = T4_67532; ({ const Value t148760[] = {Value(1.0)}; invoke(t148759, NM(126), SITE(100362), t148760, uint32_t(1)); }); })); })), 2.0); double a2_67534 = ((((u_67533 < 1.0) ? u_67533 : (2.0 - u_67533)) * 300.0) - 150.0); double d_67535 = ((u_67533 < 1.0) ? 1.0 : (-1.0)); Value x_67536 = ({ const Value t148762 = K_67530; ({ const Value t148763[] = {add(get(i_67531, NM(77), SITE(100363)), Value(a2_67534)), get(i_67531, NM(108), SITE(100364))}; invoke(t148762, NM(296), SITE(100365), t148763, uint32_t(2)); }); }); double y_67537 = ({ Value t148766 = ({ const Value t148764 = K_67530; ({ const Value t148765[] = {Value(G.RIVER2_2190), get(i_67531, NM(108), SITE(100366))}; invoke(t148764, NM(297), SITE(100367), t148765, uint32_t(2)); }); }); (num(t148766) - (0.3 * std::sin((num(get(K_67530, NM(123), SITE(100368))) * 1.4)))); }); Value P14_67538 = ({ const Value t148767[] = {K_67530, x_67536, Value(y_67537), get(T4_67532, NM(235), SITE(100369)), get(T4_67532, NM(48), SITE(100370)), Value(d_67535)}; call(G.pen4_1892, undefined, t148767, uint32_t(6)); });
(void)({ const Value t148768[] = {K_67530, x_67536, Value((y_67537 + 2.0)), Value((4.0 * num(get(T4_67532, NM(235), SITE(100371))))), Value(2.0)}; call(G.ripple_2188, undefined, t148768, uint32_t(5)); });
double sway2_67539 = (std::sin((num(get(K_67530, NM(123), SITE(100372))) * 0.9)) * 0.5);
Value Q2_67540 = ({ const Value t148769[] = {K_67530, Value((num(add(get(i_67531, NM(77), SITE(100373)), Value(a2_67534))) - (d_67535 * 2.0))), get(i_67531, NM(108), SITE(100374)), get(T4_67532, NM(48), SITE(100375)), Value(d_67535), Value((y_67537 - (0.2 * num(get(T4_67532, NM(235), SITE(100376))))))}; call(G.spot_2155, undefined, t148769, uint32_t(6)); });
(void)({ const Value t148770 = K_67530; ({ const Value t148771[] = {get(K_67530, NM(128), SITE(100377)), ({ const Value t148772 = Q2_67540; ({ const Value t148773[] = {Value(0.0)}; invoke(t148772, NM(83), SITE(100378), t148773, uint32_t(1)); }); }), ({ const Value t148774 = Q2_67540; ({ const Value t148775[] = {Value(0.0)}; invoke(t148774, NM(241), SITE(100379), t148775, uint32_t(1)); }); }), get(T4_67532, NM(235), SITE(100380)), ({ Obj* t148776 = object(5); copyInto(t148776, ({ const Value t148777 = K_67530; ({ const Value t148778[] = {Value(Jmod(num(get(i_67531, NM(106), SITE(100381))), 37.0))}; invoke(t148777, NM(353), SITE(100382), t148778, uint32_t(1)); }); })); t148776->put(NM(114), Value(d_67535)); t148776->put(NM(48), get(T4_67532, NM(48), SITE(100383))); t148776->put(NM(123), get(K_67530, NM(123), SITE(100384))); t148776->put(NM(113), TX(625)); Value{t148776}; })}; invoke(t148770, NM(1486), SITE(100385), t148771, uint32_t(5)); }); });
Value S37_67541 = ({ const Value t148779[] = {K_67530, add(add(get(i_67531, NM(77), SITE(100386)), Value(a2_67534)), Value((d_67535 * 0.8))), get(i_67531, NM(108), SITE(100387)), get(T4_67532, NM(48), SITE(100388)), Value(d_67535), Value((y_67537 - (0.12 * num(get(T4_67532, NM(235), SITE(100389))))))}; call(G.spot_2155, undefined, t148779, uint32_t(6)); });
(void)({ const Value t148780 = K_67530; ({ const Value t148781[] = {get(K_67530, NM(128), SITE(100390)), ({ const Value t148782 = S37_67541; ({ const Value t148783[] = {Value(0.0)}; invoke(t148782, NM(83), SITE(100391), t148783, uint32_t(1)); }); }), ({ const Value t148784 = S37_67541; ({ const Value t148785[] = {Value(0.0)}; invoke(t148784, NM(241), SITE(100392), t148785, uint32_t(1)); }); }), get(T4_67532, NM(235), SITE(100393)), ({ Obj* t148786 = object(5); copyInto(t148786, ({ const Value t148787 = K_67530; ({ const Value t148788[] = {Value(Jmod(num(get(i_67531, NM(106), SITE(100394))), 41.0))}; invoke(t148787, NM(353), SITE(100395), t148788, uint32_t(1)); }); })); t148786->put(NM(114), Value(d_67535)); t148786->put(NM(48), get(T4_67532, NM(48), SITE(100396))); t148786->put(NM(123), get(K_67530, NM(123), SITE(100397))); t148786->put(NM(113), TX(866)); Value{t148786}; })}; invoke(t148780, NM(1486), SITE(100398), t148781, uint32_t(5)); }); });
(void)({ const Value t148789 = P14_67538; ({ const Value t148790[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_67539)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_67539 * 0.4))), Value(0.0)})})}), get(T4_67532, NM(48), SITE(100399)), Value(Jmax(0.8, (0.07 * num(get(T4_67532, NM(235), SITE(100400))))))}; invoke(t148789, NM(246), SITE(100401), t148790, uint32_t(3)); }); });
(void)({ const Value t148791 = P14_67538; ({ const Value t148792[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t148793 = T4_67532; ({ const Value t148794[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t148793, NM(240), SITE(100402), t148794, uint32_t(1)); }); })}; invoke(t148791, NM(245), SITE(100403), t148792, uint32_t(2)); }); });
return undefined;
}
// waterfall 71382
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value K_67629 = c[0]; Value i_67630 = c[1]; Value T4_67631 = c[2]; 
if (!truthy(({ const Value t149083[] = {K_67629, i_67630, Value((-130.0)), Value(130.0)}; call(G.wide2_2182, undefined, t149083, uint32_t(4)); }))) {
return undefined;
}
const Value t149084 = K_67629; needObject(t149084); Value c2_67632 = get(t149084, NM(128), SITE(100631)); Value L3_67633 = get(t149084, NM(171), SITE(100632)); Value css12_67634 = get(t149084, NM(233), SITE(100633)); const Value t149085 = T4_67631; needObject(t149085); Value m3_67635 = get(t149085, NM(235), SITE(100634)); Value X_67636 = get(t149085, NM(83), SITE(100635)); Value r_67637 = get(t149085, NM(126), SITE(100636)); double y_67638 = ({ Value t149089 = get(T4_67631, NM(8), SITE(100637)); Jmin(num(t149089), num(({ const Value t149086 = K_67629; ({ const Value t149087[] = {Value(({ Value t149088 = get(K_67629, NM(613), SITE(100638)); (num(t149088) - (0.11 * num(get(i_67630, NM(108), SITE(100639))))); })), get(i_67630, NM(108), SITE(100640))}; invoke(t149086, NM(297), SITE(100641), t149087, uint32_t(2)); }); }))); }); double h4_67639 = (70.0 + (70.0 * num(({ const Value t149090[] = {Value(1.0)}; call(r_67637, undefined, t149090, uint32_t(1)); })))); double w_67640 = (90.0 + (50.0 * num(({ const Value t149091[] = {Value(2.0)}; call(r_67637, undefined, t149091, uint32_t(1)); })))); double full_67641 = (0.4 + (0.6 * num(({ const Value t149092[] = {K_67629}; call(G.green_2191, undefined, t149092, uint32_t(1)); })))); double n3_67643 = 18.0;
(void)({ const Value t149093 = c2_67632; invoke(t149093, NM(159), SITE(100642), nullptr, uint32_t(0)); });
{ double e_67648 = 0.0;
for (; (e_67648 <= n3_67643); (e_67648 = (e_67648 + 1.0))) {
{
double a2_67649 = (((e_67648 / n3_67643) * 2.0) - 1.0);
(void)({ const Value t149095 = c2_67632; ({ const Value t149096[] = {add(X_67636, Value((((a2_67649 * w_67640) * ((std::fabs(a2_67649) > 0.98) ? 1.22 : 1.0)) * num(m3_67635)))), Value((y_67638 - (((std::fabs(a2_67649) > 0.98) ? 0.0 : f11005(a2_67649, h4_67639, i_67630)) * num(m3_67635))))}; invoke(t149095, NM(165), SITE(100643), t149096, uint32_t(2)); }); });
}
} }
(void)({ const Value t149097 = c2_67632; ({ const Value t149098[] = {add(X_67636, Value(((w_67640 * 1.5) * num(m3_67635)))), Value((y_67638 + (40.0 * num(m3_67635))))}; invoke(t149097, NM(165), SITE(100644), t149098, uint32_t(2)); }); });
(void)({ const Value t149099 = c2_67632; ({ const Value t149100[] = {Value((num(X_67636) - ((w_67640 * 1.5) * num(m3_67635)))), Value((y_67638 + (40.0 * num(m3_67635))))}; invoke(t149099, NM(165), SITE(100645), t149100, uint32_t(2)); }); });
(void)({ const Value t149101 = c2_67632; invoke(t149101, NM(164), SITE(100646), nullptr, uint32_t(0)); });
(void)({ const Value t149107 = ({ const Value t149102 = T4_67631; ({ const Value t149103[] = {({ const Value t149104 = K_67629; ({ const Value t149105[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t149106[] = {K_67629}; call(G.green_2191, undefined, t149106, uint32_t(1)); }))))}; invoke(t149104, NM(234), SITE(100647), t149105, uint32_t(3)); }); })}; invoke(t149102, NM(240), SITE(100648), t149103, uint32_t(1)); }); }); set(c2_67632, NM(25), t149107, SITE(100649)); t149107; });
(void)({ const Value t149108 = c2_67632; invoke(t149108, NM(161), SITE(100650), nullptr, uint32_t(0)); });
(void)({ const Value t149109 = c2_67632; invoke(t149109, NM(31), SITE(100651), nullptr, uint32_t(0)); });
(void)({ const Value t149110 = c2_67632; invoke(t149110, NM(290), SITE(100652), nullptr, uint32_t(0)); });
{ double q2_67650 = 0.0;
for (; (q2_67650 < 5.0); (q2_67650 = (q2_67650 + 1.0))) {
{
(void)({ const Value t149112 = c2_67632; invoke(t149112, NM(159), SITE(100653), nullptr, uint32_t(0)); });
double b_67651 = (0.16 + (q2_67650 * 0.2));
{ double e_67652 = 0.0;
for (; (e_67652 <= n3_67643); (e_67652 = (e_67652 + 1.0))) {
{
double a2_67653 = (((e_67652 / n3_67643) * 2.0) - 1.0);
(void)({ const Value t149114 = c2_67632; const Value t149115 = element(t149114, (truthy(e_67652) ? TX(102) : TX(103))); ({ const Value t149116[] = {add(X_67636, Value((((a2_67653 * w_67640) * 1.3) * num(m3_67635)))), Value((y_67638 - (({ double t149119 = (f11005(a2_67653, h4_67639, i_67630) * b_67651); (t149119 + (2.0 * num(({ const Value t149117[] = {({ Value t149118 = get(i_67630, NM(106), SITE(100654)); add(t149118, Value(q2_67650)); }), Value(9.0), Value((a2_67653 * 8.0))}; call(G.noise_227, undefined, t149117, uint32_t(3)); })))); }) * num(m3_67635))))}; call(t149115, t149114, t149116, uint32_t(2)); }); });
}
} }
(void)({ const Value t149121 = ({ const Value t149120[] = {G.BLACK9_2151, Value(0.16)}; call(css12_67634, undefined, t149120, uint32_t(2)); }); set(c2_67632, NM(158), t149121, SITE(100655)); t149121; });
(void)({ const double t149122 = (((truthy(double(i32(q2_67650) & i32(1.0))) ? 3.0 : 7.0) * num(m3_67635)) + 0.5); set(c2_67632, NM(162), Value(t149122), SITE(100656)); t149122; });
(void)({ const Value t149123 = c2_67632; invoke(t149123, NM(163), SITE(100657), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149124 = c2_67632; invoke(t149124, NM(38), SITE(100658), nullptr, uint32_t(0)); });
(void)({ const Value t149125 = c2_67632; invoke(t149125, NM(159), SITE(100659), nullptr, uint32_t(0)); });
{ double e_67654 = 0.0;
for (; (e_67654 <= 26.0); (e_67654 = (e_67654 + 1.0))) {
{
double a2_67655 = (((e_67654 / 26.0) * 2.0) - 1.0);
(void)({ const Value t149127 = c2_67632; ({ const Value t149128[] = {add(X_67636, Value((((a2_67655 * w_67640) * 1.5) * num(m3_67635)))), Value((y_67638 - (((18.0 + (9.0 * num(({ const Value t149129[] = {get(i_67630, NM(106), SITE(100660)), Value(e_67654)}; call(G.hash_226, undefined, t149129, uint32_t(2)); })))) * (1.0 - (a2_67655 * a2_67655))) * num(m3_67635))))}; invoke(t149127, NM(165), SITE(100661), t149128, uint32_t(2)); }); });
}
} }
(void)({ const Value t149130 = c2_67632; ({ const Value t149131[] = {add(X_67636, Value(((w_67640 * 3.4) * num(m3_67635)))), Value((y_67638 + (40.0 * num(m3_67635))))}; invoke(t149130, NM(165), SITE(100662), t149131, uint32_t(2)); }); });
(void)({ const Value t149132 = c2_67632; ({ const Value t149133[] = {add(X_67636, Value(((w_67640 * 5.0) * num(m3_67635)))), Value((y_67638 + (90.0 * num(m3_67635))))}; invoke(t149132, NM(165), SITE(100663), t149133, uint32_t(2)); }); });
(void)({ const Value t149134 = c2_67632; ({ const Value t149135[] = {Value((num(X_67636) - ((w_67640 * 5.0) * num(m3_67635)))), Value((y_67638 + (90.0 * num(m3_67635))))}; invoke(t149134, NM(165), SITE(100664), t149135, uint32_t(2)); }); });
(void)({ const Value t149136 = c2_67632; ({ const Value t149137[] = {Value((num(X_67636) - ((w_67640 * 3.4) * num(m3_67635)))), Value((y_67638 + (40.0 * num(m3_67635))))}; invoke(t149136, NM(165), SITE(100665), t149137, uint32_t(2)); }); });
(void)({ const Value t149138 = c2_67632; invoke(t149138, NM(164), SITE(100666), nullptr, uint32_t(0)); });
(void)({ const Value t149144 = ({ const Value t149139 = T4_67631; ({ const Value t149140[] = {({ const Value t149141 = K_67629; ({ const Value t149142[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t149143[] = {K_67629}; call(G.green_2191, undefined, t149143, uint32_t(1)); })))))}; invoke(t149141, NM(234), SITE(100667), t149142, uint32_t(3)); }); })}; invoke(t149139, NM(240), SITE(100668), t149140, uint32_t(1)); }); }); set(c2_67632, NM(25), t149144, SITE(100669)); t149144; });
(void)({ const Value t149145 = c2_67632; invoke(t149145, NM(161), SITE(100670), nullptr, uint32_t(0)); });
double H6_67644 = f11005(0.0, h4_67639, i_67630); Value white2_67645 = ({ const Value t149146[] = {({ const Value t149147 = K_67629; ({ const Value t149148[] = {({ const Value t149149 = K_67629; ({ const Value t149150[] = {get(L3_67633, NM(274), SITE(100671)), get(L3_67633, NM(78), SITE(100672)), Value(0.4)}; invoke(t149149, NM(234), SITE(100673), t149150, uint32_t(3)); }); }), G.WHITE10_2149, Value((0.06 + (0.81 * num(get(L3_67633, NM(263), SITE(100674))))))}; invoke(t149147, NM(234), SITE(100675), t149148, uint32_t(3)); }); }), Value(0.92)}; call(css12_67634, undefined, t149146, uint32_t(2)); }); double W8_67646 = Jmax(1.3, ((4.0 * num(m3_67635)) * full_67641));
(void)({ const Value t149151 = TX(82); set(c2_67632, NM(157), t149151, SITE(100676)); t149151; });
(void)({ const Value t149152 = white2_67645; set(c2_67632, NM(158), t149152, SITE(100677)); t149152; });
(void)({ const double t149153 = W8_67646; set(c2_67632, NM(162), Value(t149153), SITE(100678)); t149153; });
(void)({ const Value t149154 = c2_67632; invoke(t149154, NM(159), SITE(100679), nullptr, uint32_t(0)); });
(void)({ const Value t149155 = c2_67632; ({ const Value t149156[] = {X_67636, Value((y_67638 - (H6_67644 * num(m3_67635))))}; invoke(t149155, NM(166), SITE(100680), t149156, uint32_t(2)); }); });
(void)({ const Value t149157 = c2_67632; ({ const Value t149158[] = {add(X_67636, Value((0.8 * num(m3_67635)))), Value((y_67638 - (14.0 * num(m3_67635))))}; invoke(t149157, NM(165), SITE(100681), t149158, uint32_t(2)); }); });
(void)({ const Value t149159 = c2_67632; invoke(t149159, NM(163), SITE(100682), nullptr, uint32_t(0)); });
(void)({ const double t149160 = (W8_67646 * 0.45); set(c2_67632, NM(162), Value(t149160), SITE(100683)); t149160; });
(void)({ const Value t149164 = ({ const Value t149161[] = {({ const Value t149162 = K_67629; ({ const Value t149163[] = {get(L3_67633, NM(274), SITE(100684)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t149162, NM(234), SITE(100685), t149163, uint32_t(3)); }); }), Value(0.7)}; call(css12_67634, undefined, t149161, uint32_t(2)); }); set(c2_67632, NM(158), t149164, SITE(100686)); t149164; });
(void)({ const Value t149165 = c2_67632; ({ const Value t149166[] = {listed({Value(4.0), Value(6.0)})}; invoke(t149165, NM(1124), SITE(100687), t149166, uint32_t(1)); }); });
(void)({ const double t149167 = ((-num(get(K_67629, NM(123), SITE(100688)))) * 22.0); set(c2_67632, NM(3019), Value(t149167), SITE(100689)); t149167; });
(void)({ const Value t149168 = c2_67632; invoke(t149168, NM(159), SITE(100690), nullptr, uint32_t(0)); });
(void)({ const Value t149169 = c2_67632; ({ const Value t149170[] = {X_67636, Value((y_67638 - (H6_67644 * num(m3_67635))))}; invoke(t149169, NM(166), SITE(100691), t149170, uint32_t(2)); }); });
(void)({ const Value t149171 = c2_67632; ({ const Value t149172[] = {add(X_67636, Value((0.8 * num(m3_67635)))), Value((y_67638 - (14.0 * num(m3_67635))))}; invoke(t149171, NM(165), SITE(100692), t149172, uint32_t(2)); }); });
(void)({ const Value t149173 = c2_67632; invoke(t149173, NM(163), SITE(100693), nullptr, uint32_t(0)); });
(void)({ const Value t149174 = c2_67632; ({ const Value t149175[] = {Value(array())}; invoke(t149174, NM(1124), SITE(100694), t149175, uint32_t(1)); }); });
(void)({ const Value t149176 = TX(666); set(c2_67632, NM(157), t149176, SITE(100695)); t149176; });
{ double e_67656 = 0.0;
for (; (e_67656 < 7.0); (e_67656 = (e_67656 + 1.0))) {
{
Value u_67657 = ({ Value t149178 = get(K_67629, NM(123), SITE(100696)); f58(t149178, 0.12, e_67656, Value(7.0), undefined); });
(void)({ const Value t149182 = ({ const Value t149179[] = {({ const Value t149180 = K_67629; ({ const Value t149181[] = {get(L3_67633, NM(274), SITE(100697)), G.WHITE10_2149, Value((0.06 + (0.54 * num(get(L3_67633, NM(263), SITE(100698))))))}; invoke(t149180, NM(234), SITE(100699), t149181, uint32_t(3)); }); }), Value(((0.22 * full_67641) * (1.0 - num(u_67657))))}; call(css12_67634, undefined, t149179, uint32_t(2)); }); set(c2_67632, NM(25), t149182, SITE(100700)); t149182; });
(void)({ const Value t149183 = c2_67632; invoke(t149183, NM(159), SITE(100701), nullptr, uint32_t(0)); });
(void)({ const Value t149184 = c2_67632; ({ const Value t149185[] = {add(X_67636, Value((((e_67656 - 3.0) * 4.0) * num(m3_67635)))), Value((y_67638 - ((12.0 + (num(u_67657) * 24.0)) * num(m3_67635)))), Value(((5.0 + (8.0 * num(u_67657))) * num(m3_67635))), Value(0.0), Value(G.TAU37_2148)}; invoke(t149184, NM(175), SITE(100702), t149185, uint32_t(5)); }); });
(void)({ const Value t149186 = c2_67632; invoke(t149186, NM(161), SITE(100703), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 72747
Value w11134(const Call& c) { (void)c;   const Value K_68129 = c.fn->held_()[0]; const Value z_68133 = c.fn->held_()[1];  Value X_68146 = c[0]; 
return ({ const Value t150661 = get(K_68129, NM(78), SITE(101589)); ({ const Value t150662[] = {X_68146, Value((num(z_68133) - 1.4))}; invoke(t150661, NM(53), SITE(101590), t150662, uint32_t(2)); }); });
}
// washing 73785
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_68452 = c[0]; Value P14_68453 = c[1]; Value a2_68454 = c[2]; Value b_68455 = c[3]; Value h4_68456 = c[4]; Value seed2_68457 = c[5]; Value fill_68458 = c[6]; 
double n3_68459 = Jmax(3.0, double(i32(((num(b_68455) - num(a2_68454)) / 0.8)) | i32(0.0)));
(void)({ const Value t151238 = P14_68453; ({ const Value t151239[] = {listed({listed({listed({a2_68454, Value(0.0)}), listed({a2_68454, h4_68456})}), listed({listed({b_68455, Value(0.0)}), listed({b_68455, h4_68456})}), listed({listed({a2_68454, h4_68456}), listed({Value((num(add(a2_68454, b_68455)) / 2.0)), Value((num(h4_68456) - 0.2))}), listed({b_68455, h4_68456})})})}; invoke(t151238, NM(246), SITE(101908), t151239, uint32_t(1)); }); });
if (less(get(get(K_68452, NM(120), SITE(101909)), NM(103), SITE(101910)), Value(0.3), 1)) {
return undefined;
}
{ double e_68460 = 0.0;
for (; (e_68460 < n3_68459); (e_68460 = (e_68460 + 1.0))) {
{
Value x_68461 = ({ Value t151242 = add(a2_68454, Value(0.4)); add(t151242, Value((({ double t151241 = ((num(b_68455) - num(a2_68454)) - 0.8); (t151241 * e_68460); }) / n3_68459))); }); double s2_68462 = (0.06 * std::sin(({ double t151243 = (num(get(K_68452, NM(123), SITE(101911))) * 1.7); (t151243 + e_68460); })));
(void)({ const Value t151244 = P14_68453; ({ const Value t151245[] = {listed({listed({x_68461, Value((num(h4_68456) - 0.12))}), listed({add(x_68461, Value(0.5)), Value((num(h4_68456) - 0.12))}), listed({add(add(x_68461, Value(0.5)), Value(s2_68462)), Value(({ double t151247 = (num(h4_68456) - 0.8); (t151247 - (0.3 * num(({ const Value t151246[] = {seed2_68457, Value(e_68460)}; call(G.hash_226, undefined, t151246, uint32_t(2)); })))); }))}), listed({add(x_68461, Value(s2_68462)), Value(({ double t151249 = (num(h4_68456) - 0.8); (t151249 - (0.3 * num(({ const Value t151248[] = {seed2_68457, Value(e_68460)}; call(G.hash_226, undefined, t151248, uint32_t(2)); })))); }))})}), ({ const Value t151250[] = {({ Value t151252 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t151252, double(i32((num(({ const Value t151251[] = {seed2_68457, Value(e_68460), Value(3.0)}; call(G.hash_226, undefined, t151251, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_68458, undefined, t151250, uint32_t(1)); })}; invoke(t151244, NM(245), SITE(101912), t151245, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 73885
Value w11209(const Call& c) { (void)c;   Box* w_68550 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_68549 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_68553 = num(c.fn->held_()[2]);  Value a2_68554 = c[0]; 
return listed({listed({Value((num(a2_68554) * num(w_68550->v))), y_68549->v}), listed({Value((num(a2_68554) * num(w_68550->v))), add(y_68549->v, Value(h4_68553))})});
}
// sampans 74147
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_68723 = c[0]; Value i_68724 = c[1]; Value T4_68725 = c[2]; 
const Value t152078 = T4_68725; needObject(t152078); Value r_68726 = get(t152078, NM(126), SITE(102444)); const Value t152079 = K_68723; needObject(t152079); Value c2_68727 = get(t152079, NM(128), SITE(102445)); double end_68728 = (less(({ Value t152082; t152082 = ({ const Value t152086 = get(({ Value t152085 = get(K_68723, NM(372), SITE(102448)); element(t152085, get(({ const Value t152083 = get(K_68723, NM(119), SITE(102449)); ({ const Value t152084[] = {get(i_68724, NM(77), SITE(102450)), Value(12.0)}; invoke(t152083, NM(53), SITE(102451), t152084, uint32_t(2)); }); }), NM(376), SITE(102452))); }), NM(421), SITE(102453)); if (t152086.none()) goto L152081; get(t152086, NM(422), SITE(102454)); }); L152081: t152082; }), Value(1.0), 1) ? (num(({ const Value t152080[] = {get(K_68723, NM(119), SITE(102446)), get(i_68724, NM(77), SITE(102447))}; call(G.far2_477, undefined, t152080, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_68728 < 130.0)) {
return undefined;
}
{ double j_68729 = 0.0;
for (; (j_68729 < 4.0); (j_68729 = (j_68729 + 1.0))) {
{
const Value t152092 = listOf((truthy(get(K_68723, NM(523), SITE(102456))) ? listed({Value(((j_68729 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_68729) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t152088[] = {({ Value t152090 = get(K_68723, NM(123), SITE(102455)); add(t152090, Value((300.0 * num(({ const Value t152089[] = {Value((4.0 + j_68729))}; call(r_68726, undefined, t152089, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t152091[] = {Value(j_68729)}; call(r_68726, undefined, t152091, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2036, undefined, t152088, uint32_t(4)); }))); Value run9_68730 = element(t152092, 0.0); Value off3_68731 = element(t152092, 1.0); Value turned3_68732 = element(t152092, 2.0); Value z_68733 = (truthy(get(K_68723, NM(523), SITE(102458))) ? get(i_68724, NM(108), SITE(102457)) : add(Value((104.0 + (((end_68728 - 104.0) * j_68729) / 3.0))), off3_68731)); double m3_68734 = ({ Value t152093 = get(K_68723, NM(181), SITE(102459)); (num(t152093) / num(add(z_68733, get(K_68723, NM(285), SITE(102460))))); }); Value P14_68735 = ({ const Value t152094[] = {K_68723, ({ const Value t152095 = K_68723; ({ const Value t152096[] = {add(get(i_68724, NM(77), SITE(102461)), run9_68730), z_68733}; invoke(t152095, NM(296), SITE(102462), t152096, uint32_t(2)); }); }), ({ const Value t152097 = K_68723; ({ const Value t152098[] = {({ const Value t152099[] = {K_68723}; call(G.level_2291, undefined, t152099, uint32_t(1)); }), z_68733}; invoke(t152097, NM(297), SITE(102463), t152098, uint32_t(2)); }); }), Value(m3_68734), get(T4_68725, NM(48), SITE(102464)), ({ const Value t152100[] = {turned3_68732, Value(0.4)}; call(G.broad_2038, undefined, t152100, uint32_t(2)); })}; call(G.pen5_2241, undefined, t152094, uint32_t(6)); });
(void)({ const double t152101 = 0.9; set(c2_68727, NM(162), Value(t152101), SITE(102465)); t152101; });
bool barge_68736 = ((j_68729 == 3.0) && less(({ const Value t152102[] = {Value(9.0)}; call(r_68726, undefined, t152102, uint32_t(1)); }), Value(0.7), 0));
if (barge_68736) {
{
(void)({ const Value t152103 = P14_68735; ({ const Value t152104[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t152105 = T4_68725; ({ const Value t152106[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t152105, NM(240), SITE(102466), t152106, uint32_t(1)); }); })}; invoke(t152103, NM(481), SITE(102467), t152104, uint32_t(2)); }); });
(void)({ const Value t152107 = P14_68735; ({ const Value t152108[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t152109 = T4_68725; ({ const Value t152110[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t152109, NM(240), SITE(102468), t152110, uint32_t(1)); }); })}; invoke(t152107, NM(82), SITE(102469), t152108, uint32_t(5)); }); });
(void)({ const Value t152111 = P14_68735; ({ const Value t152112[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t152113 = T4_68725; ({ const Value t152114[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t152113, NM(240), SITE(102470), t152114, uint32_t(1)); }); })}; invoke(t152111, NM(245), SITE(102471), t152112, uint32_t(2)); }); });
(void)({ const Value t152115 = P14_68735; ({ const Value t152116[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t152117[] = {K_68723, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152117, uint32_t(3)); })}; invoke(t152115, NM(82), SITE(102472), t152116, uint32_t(5)); }); });
(void)({ const Value t152118 = P14_68735; ({ const Value t152119[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t152120 = T4_68725; ({ const Value t152121[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t152120, NM(240), SITE(102473), t152121, uint32_t(1)); }); })}; invoke(t152118, NM(231), SITE(102474), t152119, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t152122[] = {K_68723, P14_68735, Value(0.0), Value(7.0), ({ const Value t152123 = T4_68725; ({ const Value t152124[] = {({ Value t152125 = G.TEAK_2280; element(t152125, j_68729); })}; invoke(t152123, NM(240), SITE(102475), t152124, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t152122, uint32_t(5)); });
if ((m3_68734 > 1.6)) {
{
Value Q2_68737 = ({ const Value t152126[] = {K_68723, ({ const Value t152127 = P14_68735; ({ const Value t152128[] = {Value((-2.4))}; invoke(t152127, NM(83), SITE(102476), t152128, uint32_t(1)); }); }), ({ const Value t152129 = P14_68735; ({ const Value t152130[] = {Value(0.6)}; invoke(t152129, NM(241), SITE(102477), t152130, uint32_t(1)); }); }), Value(m3_68734), get(T4_68725, NM(48), SITE(102478)), get(P14_68735, NM(114), SITE(102479))}; call(G.pen5_2241, undefined, t152126, uint32_t(6)); }); double w_68738 = (std::sin(({ double t152131 = (num(get(K_68723, NM(123), SITE(102480))) * 1.6); (t152131 + j_68729); })) * 0.2);
(void)({ const Value t152132 = Q2_68737; ({ const Value t152133[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t152134 = T4_68725; ({ const Value t152135[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t152134, NM(240), SITE(102481), t152135, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_68734)))}; invoke(t152132, NM(246), SITE(102482), t152133, uint32_t(3)); }); });
(void)({ const Value t152136 = Q2_68737; ({ const Value t152137[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_68738 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_68738 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t152138 = T4_68725; ({ const Value t152139[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t152138, NM(240), SITE(102483), t152139, uint32_t(1)); }); })}; invoke(t152136, NM(245), SITE(102484), t152137, uint32_t(2)); }); });
(void)({ const Value t152140 = Q2_68737; ({ const Value t152141[] = {listed({listed({listed({Value((0.2 + (w_68738 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_68738)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_68738)), Value(1.9)}), listed({Value((1.8 - w_68738)), Value((-0.7))})})}), get(T4_68725, NM(48), SITE(102485)), Value(1.0)}; invoke(t152140, NM(246), SITE(102486), t152141, uint32_t(3)); }); });
(void)({ const Value t152142[] = {K_68723, ({ const Value t152143 = Q2_68737; ({ const Value t152144[] = {Value((0.1 + (w_68738 * 0.4)))}; invoke(t152143, NM(83), SITE(102487), t152144, uint32_t(1)); }); }), ({ const Value t152145 = P14_68735; ({ const Value t152146[] = {Value(0.6)}; invoke(t152145, NM(241), SITE(102488), t152146, uint32_t(1)); }); }), Value(m3_68734), Value(1.62), Value(0.3), z_68733}; call(G.cone4_2282, undefined, t152142, uint32_t(7)); });
}
}
}
}
(void)({ const Value t152147 = P14_68735; ({ const Value t152148[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t152149 = K_68723; ({ const Value t152150[] = {({ const Value t152151 = K_68723; ({ const Value t152152[] = {get(get(K_68723, NM(171), SITE(102489)), NM(48), SITE(102490)), G.WHITE12_2231, Value((0.4 * num(get(get(K_68723, NM(171), SITE(102491)), NM(263), SITE(102492)))))}; invoke(t152151, NM(234), SITE(102493), t152152, uint32_t(3)); }); }), Value(0.35)}; invoke(t152149, NM(233), SITE(102494), t152150, uint32_t(2)); }); }), Value(0.8)}; invoke(t152147, NM(246), SITE(102495), t152148, uint32_t(3)); }); });
if (less(get(get(K_68723, NM(171), SITE(102496)), NM(203), SITE(102497)), Value(0.01), 1)) {
(void)({ const Value t152153[] = {K_68723, P14_68735, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2278, Value(0.9), Value(2.0)}; call(G.lampRow_2292, undefined, t152153, uint32_t(6)); });
}
}
} }
return undefined;
}
// buffalojam 74831
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_69237 = c[0]; Value q2_69238 = c[1]; Value T4_69239 = c[2]; 
double dir_69240 = (less(({ const Value t153647 = T4_69239; ({ const Value t153648[] = {Value(1.0)}; invoke(t153647, NM(126), SITE(103490), t153648, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69241 = (Jmod(({ double t153651 = (num(get(K_69237, NM(123), SITE(103491))) * 0.7); (t153651 + (num(({ const Value t153649 = T4_69239; ({ const Value t153650[] = {Value(2.0)}; invoke(t153649, NM(126), SITE(103492), t153650, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_69242 = 6.0;
for (; (j_69242 >= 0.0); (j_69242 = (j_69242 - 1.0))) {
(void)({ const Value t153653 = K_69237; ({ const Value t153654[] = {TX(1106), ({ Value t153658 = get(q2_69238, NM(77), SITE(103493)); add(t153658, Value((dir_69240 * ({ double t153657 = (u_69241 - (j_69242 * 2.7)); (t153657 + (0.5 * num(({ const Value t153655 = T4_69239; ({ const Value t153656[] = {Value((5.0 + j_69242))}; invoke(t153655, NM(126), SITE(103494), t153656, uint32_t(1)); }); })))); })))); }), Value(({ Value t153659 = get(q2_69238, NM(108), SITE(103495)); (num(t153659) - (0.5 * Jmod(j_69242, 2.0))); })), made(SHAPE(1779), {Value(dir_69240), Value(((u_69241 * 1.7) + (j_69242 * 1.3))), ((Jmod(j_69242, 4.0) == 3.0) ? TX(8070) : TX(8071)), Value(({ double t153660 = (num(get(K_69237, NM(123), SITE(103496))) * 1.5); (t153660 + j_69242); })), TX(8061)})}; invoke(t153653, NM(946), SITE(103497), t153654, uint32_t(4)); }); });
} }
(void)({ const Value t153661[] = {K_69237, add(get(q2_69238, NM(77), SITE(103498)), Value((dir_69240 * (u_69241 - 21.0)))), get(q2_69238, NM(108), SITE(103499)), get(q2_69238, NM(110), SITE(103500)), made(SHAPE(1780), {Value((num(get(K_69237, NM(123), SITE(103501))) * 3.0)), Value(dir_69240), Value(0.7), TX(934)})}; call(G.farmer_2285, undefined, t153661, uint32_t(5)); });
return undefined;
}
// barber 75007
Value w11291(const Call& c) { Globals& G = *now_; (void)c;     Value K_69372 = c[0]; Value q2_69373 = c[1]; Value T4_69374 = c[2]; 
Value P14_69375 = ({ const Value t153971[] = {K_69372, get(T4_69374, NM(7), SITE(103755)), get(T4_69374, NM(8), SITE(103756)), get(T4_69374, NM(235), SITE(103757)), get(T4_69374, NM(239), SITE(103758))}; call(G.pen5_2241, undefined, t153971, uint32_t(5)); }); Value f3_69376 = get(T4_69374, NM(161), SITE(103759));
(void)({ const Value t153972 = P14_69375; ({ const Value t153973[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t153974[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_69376, undefined, t153974, uint32_t(1)); })}; invoke(t153972, NM(82), SITE(103760), t153973, uint32_t(5)); }); });
(void)({ const Value t153975 = P14_69375; ({ const Value t153976[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t153977 = K_69372; ({ const Value t153978[] = {({ const Value t153979 = K_69372; ({ const Value t153980[] = {get(get(K_69372, NM(171), SITE(103761)), NM(274), SITE(103762)), G.WHITE12_2231, Value(0.3)}; invoke(t153979, NM(234), SITE(103763), t153980, uint32_t(3)); }); })}; invoke(t153977, NM(233), SITE(103764), t153978, uint32_t(1)); }); })}; invoke(t153975, NM(82), SITE(103765), t153976, uint32_t(5)); }); });
(void)({ const Value t153981[] = {K_69372, P14_69375, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t153982[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_69376, undefined, t153982, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t153981, uint32_t(6)); });
(void)({ const Value t153983 = P14_69375; ({ const Value t153984[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t153985[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_69376, undefined, t153985, uint32_t(1)); })}; invoke(t153983, NM(82), SITE(103766), t153984, uint32_t(5)); }); });
(void)({ const Value t153986 = K_69372; ({ const Value t153987[] = {get(q2_69373, NM(77), SITE(103767)), get(q2_69373, NM(108), SITE(103768)), ({ Obj* t153988 = object(4); copyInto(t153988, ({ const Value t153989 = K_69372; ({ const Value t153990[] = {get(q2_69373, NM(110), SITE(103769))}; invoke(t153989, NM(353), SITE(103770), t153990, uint32_t(1)); }); })); t153988->put(NM(113), TX(866)); t153988->put(NM(114), Value(1.0)); t153988->put(NM(130), TX(8080)); Value{t153988}; })}; invoke(t153986, NM(125), SITE(103771), t153987, uint32_t(3)); }); });
(void)({ const Value t153991 = K_69372; ({ const Value t153992[] = {Value((num(get(q2_69373, NM(77), SITE(103772))) - 0.62)), get(q2_69373, NM(108), SITE(103773)), ({ Obj* t153993 = object(3); copyInto(t153993, ({ const Value t153994 = K_69372; ({ const Value t153995[] = {add(get(q2_69373, NM(110), SITE(103774)), Value(1.0))}; invoke(t153994, NM(353), SITE(103775), t153995, uint32_t(1)); }); })); t153993->put(NM(113), TX(657)); t153993->put(NM(114), Value(1.0)); Value{t153993}; })}; invoke(t153991, NM(125), SITE(103776), t153992, uint32_t(3)); }); });
return undefined;
}
// function 76355
Value w11355(const Call& c) { (void)c;   const Value d_69772 = c.fn->held_()[0];  const Value t155180 = listOf(c[0]); Value a2_69774 = element(t155180, 0.0); Value b_69775 = element(t155180, 1.0); 
return listed({Value((num(a2_69774) * num(d_69772))), b_69775});
}
// villagemosque 76694
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value K_70036 = c[0]; Value i_70037 = c[1]; Value T4_70038 = c[2]; 
const Value t155944 = T4_70038; needObject(t155944); Value r_70039 = get(t155944, NM(126), SITE(104915)); Value P14_70040 = ({ const Value t155945[] = {K_70036, T4_70038, Value((less(({ const Value t155946[] = {Value(1.0)}; call(r_70039, undefined, t155946, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2312, undefined, t155945, uint32_t(4)); }); Value wall4_70041 = ({ const Value t155947 = T4_70038; ({ const Value t155948[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t155947, NM(240), SITE(104916), t155948, uint32_t(1)); }); }); Value green4_70042 = ({ const Value t155949 = T4_70038; ({ const Value t155950[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t155949, NM(240), SITE(104917), t155950, uint32_t(1)); }); }); Value gold_70043 = ({ const Value t155951 = T4_70038; ({ const Value t155952[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t155951, NM(240), SITE(104918), t155952, uint32_t(1)); }); }); bool old3_70044 = less(({ const Value t155953[] = {Value(2.0)}; call(r_70039, undefined, t155953, uint32_t(1)); }), Value(0.5), 0); const Value t155954 = K_70036; needObject(t155954); Value L3_70045 = get(t155954, NM(171), SITE(104919));
(void)({ const Value t155955 = P14_70040; ({ const Value t155956[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t155957 = T4_70038; ({ const Value t155958[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t155957, NM(240), SITE(104920), t155958, uint32_t(1)); }); })}; invoke(t155955, NM(82), SITE(104921), t155956, uint32_t(5)); }); });
(void)({ const Value t155959 = P14_70040; ({ const Value t155960[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_70041}; invoke(t155959, NM(82), SITE(104922), t155960, uint32_t(5)); }); });
{ double e_70047 = 0.0;
for (; (e_70047 < 5.0); (e_70047 = (e_70047 + 1.0))) {
{
double a3_70048 = ((-7.0) + (e_70047 * 3.5));
(void)({ const Value t155962 = P14_70040; ({ const Value t155963[] = {listed({listed({Value((a3_70048 - 1.0)), Value(0.6)}), listed({Value((a3_70048 - 1.0)), Value(2.6)}), listed({Value((a3_70048 - 0.9)), Value(3.6), Value(a3_70048), Value(4.0)}), listed({Value((a3_70048 + 0.9)), Value(3.6), Value((a3_70048 + 1.0)), Value(2.6)}), listed({Value((a3_70048 + 1.0)), Value(0.6)})}), ((e_70047 == 2.0) ? ({ const Value t155964 = T4_70038; ({ const Value t155965[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t155964, NM(240), SITE(104923), t155965, uint32_t(1)); }); }) : ({ const Value t155966[] = {K_70036, Value((0.1 + (0.1 * e_70047)))}; call(G.pane3_2240, undefined, t155966, uint32_t(2)); }))}; invoke(t155962, NM(481), SITE(104924), t155963, uint32_t(2)); }); });
}
} }
(void)({ const Value t155967 = P14_70040; ({ const Value t155968[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_70042}; invoke(t155967, NM(82), SITE(104925), t155968, uint32_t(5)); }); });
if (old3_70044) {
for (Walk t155969(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t155969.next();) { const Value t155970 = listOf(t155969.now()); Value w_70049 = element(t155970, 0.0); Value y_70050 = element(t155970, 1.0); Value h4_70051 = element(t155970, 2.0);
{
(void)({ const Value t155971 = P14_70040; ({ const Value t155972[] = {listed({listed({Value((-num(w_70049))), y_70050}), listed({Value(((-num(w_70049)) * 0.4)), add(y_70050, h4_70051)}), listed({Value((num(w_70049) * 0.4)), add(y_70050, h4_70051)}), listed({w_70049, y_70050})}), green4_70042}; invoke(t155971, NM(245), SITE(104926), t155972, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t155973 = P14_70040; ({ const Value t155974[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_70041}; invoke(t155973, NM(82), SITE(104927), t155974, uint32_t(5)); }); });
(void)({ const Value t155975 = P14_70040; ({ const Value t155976[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_70043}; invoke(t155975, NM(481), SITE(104928), t155976, uint32_t(2)); }); });
}
}
(void)({ const Value t155977 = P14_70040; ({ const Value t155978[] = {listed({listed({listed({Value(0.0), Value((old3_70044 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_70044 ? 14.0 : 13.4))})})}), gold_70043, Value(1.3)}; invoke(t155977, NM(246), SITE(104929), t155978, uint32_t(3)); }); });
double a2_70046 = 13.0;
(void)({ const Value t155979 = P14_70040; ({ const Value t155980[] = {Value((a2_70046 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_70041}; invoke(t155979, NM(82), SITE(104930), t155980, uint32_t(5)); }); });
(void)({ const Value t155981 = P14_70040; ({ const Value t155982[] = {Value((a2_70046 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_70042}; invoke(t155981, NM(82), SITE(104931), t155982, uint32_t(5)); }); });
(void)({ const Value t155983 = P14_70040; ({ const Value t155984[] = {Value((a2_70046 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_70041}; invoke(t155983, NM(82), SITE(104932), t155984, uint32_t(5)); }); });
(void)({ const Value t155985 = P14_70040; ({ const Value t155986[] = {listed({listed({Value((a2_70046 - 1.1)), Value(15.6)}), listed({Value((a2_70046 - 1.2)), Value(17.2), Value(a2_70046), Value(18.4)}), listed({Value((a2_70046 + 1.2)), Value(17.2), Value((a2_70046 + 1.1)), Value(15.6)})}), (old3_70044 ? green4_70042 : gold_70043)}; invoke(t155985, NM(481), SITE(104933), t155986, uint32_t(2)); }); });
(void)({ const Value t155987[] = {K_70036, P14_70040, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t155988 = T4_70038; ({ const Value t155989[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155988, NM(240), SITE(104934), t155989, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t155987, uint32_t(6)); });
if (less(get(L3_70045, NM(203), SITE(104935)), Value(0.01), 1)) {
{
(void)({ const Value t155990[] = {K_70036, ({ const Value t155991 = P14_70040; ({ const Value t155992[] = {Value(0.0)}; invoke(t155991, NM(83), SITE(104936), t155992, uint32_t(1)); }); }), ({ const Value t155993 = P14_70040; ({ const Value t155994[] = {Value(5.0)}; invoke(t155993, NM(241), SITE(104937), t155994, uint32_t(1)); }); }), Value((14.0 * num(get(T4_70038, NM(235), SITE(104938))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_70045, NM(203), SITE(104939)))))}; call(G.glow2_2242, undefined, t155990, uint32_t(6)); });
(void)({ const Value t155995[] = {K_70036, P14_70040, listed({listed({listed({Value((a2_70046 - 1.7)), Value(12.9)}), listed({Value((a2_70046 + 1.7)), Value(12.9)})})}), get(G.NEON3_2236, NM(71), SITE(104940)), Value(1.2)}; call(G.tube4_2243, undefined, t155995, uint32_t(5)); });
(void)({ const Value t155996[] = {K_70036, P14_70040, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM13_2309, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t155996, uint32_t(6)); });
}
}
return undefined;
}
// function 76773
Value w11393(const Call& c) { (void)c;     const Value t156148 = listOf(c[0]); Value a2_70094 = element(t156148, 0.0); Value b_70095 = element(t156148, 1.0); 
return listed({a2_70094, add(b_70095, Value(1.1))});
}
// q2 77966
Value f11477(double k_70706, Value i_70688, Box* y_70695, Box* e_70696) { Globals& G = *now_; 
return ({ const Value t157753[] = {get(i_70688, NM(106), SITE(105993)), Value(((num(y_70695->v) * 20.0) + k_70706)), e_70696->v}; call(G.hash_226, undefined, t157753, uint32_t(3)); });
}
// herders 78428
Value w11522(const Call& c) { Globals& G = *now_; (void)c;     Value K_71026 = c[0]; Value q2_71027 = c[1]; Value T4_71028 = c[2]; 
double dir_71029 = (less(({ const Value t158803 = T4_71028; ({ const Value t158804[] = {Value(1.0)}; invoke(t158803, NM(126), SITE(106619), t158804, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158806 = listOf(({ const Value t158805[] = {K_71026, T4_71028, Value(0.8), Value(36.0)}; call(G.pace2_2378, undefined, t158805, uint32_t(4)); })); Value u_71030 = element(t158806, 0.0); Value a2_71031 = element(t158806, 1.0); double n3_71032 = (5.0 + double(i32((num(({ const Value t158807 = T4_71028; ({ const Value t158808[] = {Value(2.0)}; invoke(t158807, NM(126), SITE(106620), t158808, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158809[] = {K_71026, a2_71031, Value(function(w11523, "", 0, {Value(n3_71032), K_71026, q2_71027, Value(dir_71029), u_71030}, 2))}; call(G.faded_2379, undefined, t158809, uint32_t(3)); });
return undefined;
}
// up6 78480
Value f11530(Value a2_71072, Value b_71073, Value k_71074, Value j_71075, Value K_71064, Value q2_71065) { 
Value w_71076 = add(get(K_71064, NM(123), SITE(106702)), j_71075);
(void)({ const Value t158928 = K_71064; ({ const Value t158929[] = {TX(696), add(get(q2_71065, NM(77), SITE(106703)), a2_71072), get(q2_71065, NM(108), SITE(106704)), made(SHAPE(1798), {Value((truthy(double(i32(num(j_71075)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_71076, k_71074, ({ Value t158930 = listed({TX(1818), TX(7448), TX(8118), TX(7505)}); element(t158930, Jmod(num(j_71075), 4.0)); }), b_71073})}; invoke(t158928, NM(946), SITE(106705), t158929, uint32_t(4)); }); });
return undefined;
}
// mesas 78670
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value X_71239 = c[0]; Value z_71240 = c[1]; Value base10_71241 = c[2]; Value k_71242 = c[3]; Value sd_71243 = c[4]; 
Value n3_71244 = ({ const Value t159299[] = {sd_71243, k_71242, X_71239, z_71240}; call(G.roll2_2393, undefined, t159299, uint32_t(4)); }); double off3_71245 = Jmax(0.0, (num(z_71240) - 45.0)); Value low9_71246 = add(add(base10_71241, Value(({ double t159301 = (num(({ const Value t159300[] = {Value(off3_71245), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t159300, uint32_t(3)); })) * 1.8); (t159301 * (num(n3_71244) - 0.1)); }))), Value((Jmin(off3_71245, 5000.0) * 0.004)));
if (less(z_71240, Value(1200.0), 0)) {
return low9_71246;
}
Value q2_71247 = ({ Value t159304 = ({ const Value t159302[] = {sd_71243, add(k_71242, Value(300.0)), Value((num(X_71239) / ((num(z_71240) * 0.17) + 520.0)))}; call(G.noise_227, undefined, t159302, uint32_t(3)); }); add(t159304, Value((0.1 * num(({ const Value t159303[] = {sd_71243, add(k_71242, Value(310.0)), Value((num(X_71239) / ((num(z_71240) * 0.03) + 90.0)))}; call(G.noise_227, undefined, t159303, uint32_t(3)); }))))); }); double sheet10_71248 = (less(z_71240, Value(2600.0), 0) ? 120.0 : (less(z_71240, Value(5000.0), 0) ? 190.0 : (less(z_71240, Value(9000.0), 0) ? 330.0 : (less(z_71240, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_71249 = ({ double t159307 = (0.6 * num(({ const Value t159305[] = {q2_71247, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t159305, uint32_t(3)); }))); (t159307 + (0.4 * num(({ const Value t159306[] = {q2_71247, Value(0.27), Value(0.315)}; call(G.ease_225, undefined, t159306, uint32_t(3)); })))); }); Value butte_71250 = ({ const Value t159308[] = {sd_71243, add(k_71242, Value(330.0)), Value((num(X_71239) / ((num(z_71240) * 0.05) + 160.0)))}; call(G.noise_227, undefined, t159308, uint32_t(3)); }); double b2_71251 = ({ double t159311 = (0.52 * num(({ const Value t159309[] = {butte_71250, Value(0.34), Value(0.6)}; call(G.ease_225, undefined, t159309, uint32_t(3)); }))); (t159311 + (0.3 * num(({ const Value t159310[] = {butte_71250, Value(0.58), Value(0.63)}; call(G.ease_225, undefined, t159310, uint32_t(3)); })))); });
return ({ Value t159312 = add(low9_71246, Value((sheet10_71248 * Jmax(step4_71249, (b2_71251 * 0.8))))); add(t159312, Value(((step4_71249 > 0.98) ? (3.0 * num(n3_71244)) : 0.0))); });
}
// sit 79967
Value w11615(const Call& c) { (void)c;     Value S37_71366 = c[0]; Value x_71367 = c[1]; Value e_71368 = c[2]; Value t159413 = c[3]; if (t159413.undef()) t159413 = Value(object()); Value q2_71369 = t159413; 
return ({ const Value t159414 = get(S37_71366, NM(988), SITE(106972)); ({ const Value t159415[] = {add(get(S37_71366, NM(83), SITE(106973)), x_71367), Value(({ Value t159417 = get(S37_71366, NM(108), SITE(106974)); (num(t159417) - num(({ const Value t159416 = get(q2_71369, NM(197), SITE(106975)); truthy(t159416) ? t159416 : Value(0.3); }))); })), ({ Obj* t159418 = object(4); copyInto(t159418, ({ const Value t159419 = get(S37_71366, NM(988), SITE(106976)); ({ const Value t159420[] = {Value(double(i32(num(add(Value((num(get(S37_71366, NM(110), SITE(106977))) * 7.0)), e_71368))) & i32(4095.0)))}; invoke(t159419, NM(353), SITE(106978), t159420, uint32_t(1)); }); })); t159418->put(NM(113), TX(866)); t159418->put(NM(538), TX(1044)); copyInto(t159418, q2_71369); Value{t159418}; })}; invoke(t159414, NM(125), SITE(106979), t159415, uint32_t(3)); }); });
}
// wat 80357
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K_71564 = c[0]; Value i_71565 = c[1]; Value T4_71566 = c[2]; 
Value P14_71567 = ({ const Value t160035[] = {K_71564, T4_71566, i_71565}; call(G.P03_2436, undefined, t160035, uint32_t(3)); }); Value mat5_71568 = ({ const Value t160036[] = {K_71564}; call(G.near6_2238, undefined, t160036, uint32_t(1)); }); const Value t160037 = K_71564; needObject(t160037); Value L3_71569 = get(t160037, NM(171), SITE(107340)); Value gold_71570 = ({ const Value t160038[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_71568, undefined, t160038, uint32_t(1)); }); Value red_71571 = ({ const Value t160039[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_71568, undefined, t160039, uint32_t(1)); }); Value rim4_71572 = ({ const Value t160040[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_71568, undefined, t160040, uint32_t(1)); }); Value w_71573 = ({ const Value t160041[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_71568, undefined, t160041, uint32_t(1)); });
(void)({ const Value t160042 = P14_71567; ({ const Value t160043[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t160044[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_71568, undefined, t160044, uint32_t(1)); })}; invoke(t160042, NM(82), SITE(107341), t160043, uint32_t(5)); }); });
(void)({ const Value t160045 = P14_71567; ({ const Value t160046[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_71573}; invoke(t160045, NM(82), SITE(107342), t160046, uint32_t(5)); }); });
(void)({ const Value t160047 = P14_71567; ({ const Value t160048[] = {({ const Value t160051 = ({ const Value t160049 = global(NM(154), SITE(107343)); ({ const Value t160050[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11676, "", 2, {}, 2))}; invoke(t160049, NM(100), SITE(107344), t160050, uint32_t(2)); }); }); ({ const Value t160052[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t160051, NM(386), SITE(107345), t160052, uint32_t(1)); }); }), gold_71570, Value(1.4)}; invoke(t160047, NM(246), SITE(107346), t160048, uint32_t(3)); }); });
(void)({ const Value t160053 = P14_71567; ({ const Value t160054[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_71573}; invoke(t160053, NM(82), SITE(107347), t160054, uint32_t(5)); }); });
{ double e_71577 = 0.0;
for (; (e_71577 < 8.0); (e_71577 = (e_71577 + 1.0))) {
{
double x_71578 = ((-13.8) + (e_71577 * 3.94));
(void)({ const Value t160056 = P14_71567; ({ const Value t160057[] = {Value((x_71578 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_71570}; invoke(t160056, NM(82), SITE(107348), t160057, uint32_t(5)); }); });
(void)({ const Value t160058 = P14_71567; ({ const Value t160059[] = {listed({listed({Value((x_71578 - 0.7)), Value(8.9)}), listed({Value(x_71578), Value(7.7)}), listed({Value((x_71578 + 0.7)), Value(8.9)})}), gold_71570, Value(false)}; invoke(t160058, NM(245), SITE(107349), t160059, uint32_t(3)); }); });
}
} }
for (Walk t160060(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t160060.next();) { Value x_71579 = t160060.now();
{
(void)({ const Value t160061 = P14_71567; ({ const Value t160062[] = {Value((num(x_71579) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t160063[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_71568, undefined, t160063, uint32_t(1)); })}; invoke(t160061, NM(82), SITE(107350), t160062, uint32_t(5)); }); });
(void)({ const Value t160064 = P14_71567; ({ const Value t160065[] = {listed({listed({Value((num(x_71579) - 0.95)), Value(6.6)}), listed({x_71579, Value(8.2)}), listed({add(x_71579, Value(0.95)), Value(6.6)})}), gold_71570}; invoke(t160064, NM(245), SITE(107351), t160065, uint32_t(2)); }); });
}
}
(void)({ const Value t160066 = P14_71567; ({ const Value t160067[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t160068 = K_71564; ({ const Value t160069[] = {({ const Value t160070 = K_71564; ({ const Value t160071[] = {({ const Value t160072 = L3_71569; ({ const Value t160073[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t160072, NM(267), SITE(107352), t160073, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_71569, NM(203), SITE(107353)))))}; invoke(t160070, NM(234), SITE(107354), t160071, uint32_t(3)); }); })}; invoke(t160068, NM(233), SITE(107355), t160069, uint32_t(1)); }); })}; invoke(t160066, NM(82), SITE(107356), t160067, uint32_t(5)); }); });
(void)({ const Value t160074 = P14_71567; ({ const Value t160075[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_71570}; invoke(t160074, NM(245), SITE(107357), t160075, uint32_t(2)); }); });

(void)f11677(17.6, 8.6, 3.0, 0.55, P14_71567, red_71571, rim4_71572, T4_71566, gold_71570);
(void)f11677(14.0, 11.0, 3.2, 0.5, P14_71567, red_71571, rim4_71572, T4_71566, gold_71570);
(void)({ const Value t160076 = P14_71567; ({ const Value t160077[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_71570}; invoke(t160076, NM(245), SITE(107358), t160077, uint32_t(2)); }); });
(void)({ const Value t160078 = P14_71567; ({ const Value t160079[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_71571}; invoke(t160078, NM(245), SITE(107359), t160079, uint32_t(2)); }); });
(void)({ const Value t160080 = P14_71567; ({ const Value t160081[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_71570, Value(false)}; invoke(t160080, NM(245), SITE(107360), t160081, uint32_t(3)); }); });
for (Walk t160082(listed({Value((-1.0)), Value(1.0)})); t160082.next();) { Value d_71585 = t160082.now();
(void)({ const Value t160083 = P14_71567; ({ const Value t160084[] = {listed({listed({Value((num(d_71585) * 7.4)), Value(11.4)}), listed({Value((num(d_71585) * 8.8)), Value(11.6), Value((num(d_71585) * 9.1)), Value(13.6)})}), null, gold_71570, Value(Jmax(1.4, (0.24 * num(get(T4_71566, NM(235), SITE(107361))))))}; invoke(t160083, NM(481), SITE(107362), t160084, uint32_t(4)); }); });
}
(void)({ const Value t160085 = P14_71567; ({ const Value t160086[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_71570}; invoke(t160085, NM(245), SITE(107363), t160086, uint32_t(2)); }); });
if (less(get(L3_71569, NM(203), SITE(107364)), Value(0.02), 1)) {
{
(void)({ const Value t160087[] = {K_71564, ({ const Value t160088 = P14_71567; ({ const Value t160089[] = {Value(0.0)}; invoke(t160088, NM(83), SITE(107365), t160089, uint32_t(1)); }); }), ({ const Value t160090 = P14_71567; ({ const Value t160091[] = {Value(9.0)}; invoke(t160090, NM(241), SITE(107366), t160091, uint32_t(1)); }); }), Value((24.0 * num(get(T4_71566, NM(235), SITE(107367))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_71569, NM(203), SITE(107368)))))}; call(G.glow2_2242, undefined, t160087, uint32_t(6)); });
(void)({ const Value t160092[] = {K_71564, P14_71567, ({ const Value t160093 = global(NM(154), SITE(107369)); ({ const Value t160094[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11678, "", 2, {}, 2))}; invoke(t160093, NM(100), SITE(107370), t160094, uint32_t(2)); }); }), G.WARM11_2200, Value(1.0), Value(2.0)}; call(G.lampRow_2292, undefined, t160092, uint32_t(6)); });
}
}
for (Walk t160095(listed({Value((-1.0)), Value(1.0)})); t160095.next();) { Value d_71588 = t160095.now();
{
(void)({ const Value t160096 = P14_71567; ({ const Value t160097[] = {listed({listed({listed({Value((num(d_71588) * 19.0)), Value(0.0)}), listed({Value((num(d_71588) * 19.0)), Value(8.0)})})}), gold_71570, Value(1.6)}; invoke(t160096, NM(246), SITE(107371), t160097, uint32_t(3)); }); });
(void)({ const Value t160098 = P14_71567; ({ const Value t160099[] = {listed({listed({Value((num(d_71588) * 19.0)), Value(8.0)}), listed({Value(((num(d_71588) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_71564, NM(123), SITE(107372))) * 2.6)))))}), listed({Value(((num(d_71588) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_71588) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_71588) * 19.0)), Value(5.6)})}), ({ const Value t160100[] = {(less(d_71588, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_71568, undefined, t160100, uint32_t(1)); })}; invoke(t160098, NM(245), SITE(107373), t160099, uint32_t(2)); }); });
}
}
if ((less(get(K_71564, NM(102), SITE(107374)), Value(5.5), 1) && less(get(K_71564, NM(102), SITE(107375)), Value(18.5), 0))) {
{ double e_71589 = 0.0;
for (; (e_71589 < 4.0); (e_71589 = (e_71589 + 1.0))) {
(void)({ const Value t160102 = K_71564; ({ const Value t160103[] = {Value(({ double t160104 = (num(get(i_71565, NM(77), SITE(107376))) - 6.0); (t160104 + (e_71589 * 3.4)); })), Value((num(get(i_71565, NM(108), SITE(107377))) - 1.2)), ({ Obj* t160105 = object(3); copyInto(t160105, ({ const Value t160106 = K_71564; ({ const Value t160107[] = {Value(double(i32(num(({ Value t160108 = get(i_71565, NM(106), SITE(107378)); add(t160108, Value(e_71589)); }))) & i32(4095.0)))}; invoke(t160106, NM(353), SITE(107379), t160107, uint32_t(1)); }); })); copyInto(t160105, ((e_71589 < 3.0) ? made(SHAPE(1806), {TX(8055), TX(8055), TX(7799)}) : Value(object()))); t160105->put(NM(114), Value((truthy(double(i32(e_71589) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t160105}; })}; invoke(t160102, NM(125), SITE(107380), t160103, uint32_t(3)); }); });
} }
}
return undefined;
}
// wood 80462
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value X_71648 = c[0]; Value z_71649 = c[1]; Value base10_71650 = c[2]; Value k_71651 = c[3]; Value sd_71652 = c[4]; 
Value n3_71653 = ({ const Value t160217[] = {sd_71652, k_71651, X_71648, Value(((num(z_71649) * 0.42) + 200.0)), Value(((num(z_71649) * 0.15) + 60.0)), Value(((num(z_71649) * 0.05) + 20.0))}; call(G.N3_2449, undefined, t160217, uint32_t(6)); }); double off3_71654 = Jmax(0.0, (num(z_71649) - 40.0)); Value r_71655 = ({ const Value t160218[] = {sd_71652, add(k_71651, Value(100.0)), X_71648, Value(((num(z_71649) * 0.3) + 260.0))}; call(G.ridge5_2450, undefined, t160218, uint32_t(4)); });
return add(base10_71650, Value((less(z_71649, Value(60.0), 0) ? 0.0 : ({ double t160222 = ((Jmin(off3_71654, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_71653)))); (t160222 + ({ double t160221 = ((Jmin(num(z_71649), 9000.0) * 0.034) * num(({ const Value t160219[] = {z_71649, Value(90.0), Value(900.0)}; call(G.ease_225, undefined, t160219, uint32_t(3)); }))); (t160221 * ({ double t160220 = (0.2 + ((0.9 * num(r_71655)) * num(r_71655))); (t160220 + (0.7 * num(n3_71653))); })); })); }))));
}
// species 81174
Value w11724(const Call& c) { (void)c;     Value r_71722 = c[0]; 
return (less(r_71722, Value(0.4), 0) ? listed({TX(8159), Value(8.0), Value(12.0)}) : (less(r_71722, Value(0.6), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71722, Value(0.8), 0) ? listed({TX(7517), Value(8.0), Value(14.0)}) : listed({TX(8154), Value(9.0), Value(15.0)}))));
}
// function 81235
Value w11726(const Call& c) { (void)c;     Value k_71724 = c[0]; 
return listed({k_71724, listed({listed({TX(8160), TX(8161), TX(8162), TX(8163), TX(8164), TX(8165), TX(8166), TX(8167), TX(8168), TX(8169), TX(8170), TX(8171), TX(8172), TX(8173), TX(8174), TX(8175)}), (equal(k_71724, TX(1903)) ? listed({TX(8176), TX(8177), TX(8178), TX(8179), TX(8180), TX(8181), TX(8182)}) : ((equal(k_71724, TX(155)) || equal(k_71724, TX(8206))) ? listed({TX(8183), TX(8184), TX(8185), TX(8186), TX(8187), TX(8188)}) : ((((equal(k_71724, TX(8205)) || equal(k_71724, TX(8154))) || equal(k_71724, TX(1985))) || equal(k_71724, TX(7579))) ? listed({TX(8189), TX(8190), TX(8191), TX(8192), TX(8193), TX(8194), TX(8195)}) : listed({TX(8196), TX(8197), TX(8198), TX(8199), TX(8200), TX(8191), TX(8201), TX(8202), TX(8203), TX(8204)}))))})});
}
// ranch 82513
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_72371 = c[0]; Value i_72372 = c[1]; Value T4_72373 = c[2]; 
const Value t162186 = T4_72373; needObject(t162186); Value r_72374 = get(t162186, NM(126), SITE(108566)); Value P14_72375 = ({ const Value t162187[] = {K_72371, i_72372, T4_72373}; call(G.begin_2479, undefined, t162187, uint32_t(3)); }); Value q2_72376 = ({ const Value t162188 = T4_72373; ({ const Value t162189[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162188, NM(240), SITE(108567), t162189, uint32_t(1)); }); });
(void)({ const Value t162190 = P14_72375; ({ const Value t162191[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t162192 = T4_72373; ({ const Value t162193[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t162192, NM(240), SITE(108568), t162193, uint32_t(1)); }); })}; invoke(t162190, NM(82), SITE(108569), t162191, uint32_t(5)); }); });
(void)({ const Value t162194 = P14_72375; ({ const Value t162195[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t162196 = T4_72373; ({ const Value t162197[] = {element(G.TIN3_2477, 1.0)}; invoke(t162196, NM(240), SITE(108570), t162197, uint32_t(1)); }); })}; invoke(t162194, NM(245), SITE(108571), t162195, uint32_t(2)); }); });
(void)({ const Value t162198 = P14_72375; ({ const Value t162199[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t162200 = T4_72373; ({ const Value t162201[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t162200, NM(240), SITE(108572), t162201, uint32_t(1)); }); })}; invoke(t162198, NM(82), SITE(108573), t162199, uint32_t(5)); }); });
(void)({ const Value t162202 = P14_72375; ({ const Value t162203[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_72376, Value(1.0)}; invoke(t162202, NM(246), SITE(108574), t162203, uint32_t(3)); }); });
(void)({ const Value t162204 = P14_72375; ({ const Value t162205[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_72376}; invoke(t162204, NM(82), SITE(108575), t162205, uint32_t(5)); }); });
(void)({ const Value t162206 = P14_72375; ({ const Value t162207[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t162208 = T4_72373; ({ const Value t162209[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t162208, NM(240), SITE(108576), t162209, uint32_t(1)); }); })}; invoke(t162206, NM(245), SITE(108577), t162207, uint32_t(2)); }); });
(void)({ const Value t162210 = P14_72375; ({ const Value t162211[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162212[] = {K_72371, ({ const Value t162213[] = {Value(1.0)}; call(r_72374, undefined, t162213, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162212, uint32_t(2)); })}; invoke(t162210, NM(82), SITE(108578), t162211, uint32_t(5)); }); });
(void)({ const Value t162214 = P14_72375; ({ const Value t162215[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162216[] = {K_72371, ({ const Value t162217[] = {Value(2.0)}; call(r_72374, undefined, t162217, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162216, uint32_t(2)); })}; invoke(t162214, NM(82), SITE(108579), t162215, uint32_t(5)); }); });
(void)({ const Value t162218 = P14_72375; ({ const Value t162219[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t162220 = T4_72373; ({ const Value t162221[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t162220, NM(240), SITE(108580), t162221, uint32_t(1)); }); })}; invoke(t162218, NM(82), SITE(108581), t162219, uint32_t(5)); }); });
Value l_72377 = Value(array());
{ double x_72378 = (-34.0);
for (; (x_72378 <= 34.0); (void)(x_72378 = (x_72378 + 3.4))) {
(void)({ const Value t162223 = l_72377; ({ const Value t162224[] = {listed({listed({Value(x_72378), Value((-1.4))}), listed({Value(x_72378), Value(0.1)})})}; invoke(t162223, NM(2), SITE(108582), t162224, uint32_t(1)); }); });
} }
for (Walk t162225(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t162225.next();) { Value y_72379 = t162225.now();
(void)({ const Value t162226 = l_72377; ({ const Value t162227[] = {listed({listed({Value((-34.0)), y_72379}), listed({Value(34.0), y_72379})})}; invoke(t162226, NM(2), SITE(108583), t162227, uint32_t(1)); }); });
}
(void)({ const Value t162228 = P14_72375; ({ const Value t162229[] = {l_72377, q2_72376, Value(1.2)}; invoke(t162228, NM(246), SITE(108584), t162229, uint32_t(3)); }); });
if (less(get(get(K_72371, NM(171), SITE(108585)), NM(203), SITE(108586)), Value(0.7), 0)) {
{ double e_72380 = 0.0;
for (; (e_72380 < 4.0); (e_72380 = (e_72380 + 1.0))) {
(void)({ const Value t162231 = K_72371; ({ const Value t162232[] = {TX(977), Value(({ double t162235 = ({ double t162233 = (num(get(i_72372, NM(77), SITE(108587))) - 26.0); (t162233 + (e_72380 * 14.0)); }); (t162235 + (2.0 * std::sin(({ double t162234 = (num(get(K_72371, NM(123), SITE(108588))) * 0.05); (t162234 + e_72380); })))); })), Value((num(get(i_72372, NM(108), SITE(108589))) - 3.0)), made(SHAPE(1621), {Value((less(({ const Value t162236[] = {Value((10.0 + e_72380))}; call(r_72374, undefined, t162236, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t162237 = (num(get(K_72371, NM(123), SITE(108590))) * 0.2); (t162237 + (e_72380 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t162238 = listed({TX(7420), TX(7421), TX(7422), TX(8255)}); element(t162238, e_72380); }), TX(570), Value(({ double t162239 = (num(get(K_72371, NM(123), SITE(108591))) * 1.3); (t162239 + e_72380); }))})}; invoke(t162231, NM(946), SITE(108592), t162232, uint32_t(4)); }); });
} }
}
(void)({ Value t162242 = get(i_72372, NM(106), SITE(108593)); f2912(K_72371, P14_72375, Value(25.0), Value(12.0), t162242, ({ const Value t162240 = T4_72373; ({ const Value t162241[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162240, NM(240), SITE(108594), t162241, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// R3 82635
Value f11836(double x_72471, double d_72472, double h4_72473, Value f3_72474, Value P14_72466, Value b_72468) { 
(void)({ const Value t162516 = P14_72466; ({ const Value t162517[] = {listed({listed({Value((x_72471 - d_72472)), Value(0.0)}), listed({Value((x_72471 - d_72472)), Value((h4_72473 * 0.84))}), listed({Value((x_72471 - (d_72472 * 0.4))), Value((h4_72473 * 0.93))}), listed({Value(x_72471), Value(h4_72473)}), listed({Value((x_72471 + (d_72472 * 0.4))), Value((h4_72473 * 0.93))}), listed({Value((x_72471 + d_72472)), Value((h4_72473 * 0.84))}), listed({Value((x_72471 + d_72472)), Value(0.0)})}), f3_72474}; invoke(t162516, NM(245), SITE(108740), t162517, uint32_t(2)); }); });
(void)({ const Value t162518 = P14_72466; ({ const Value t162519[] = {listed({listed({Value((x_72471 - d_72472)), Value(0.0)}), listed({Value((x_72471 - (d_72472 * 2.1))), Value(0.0)}), listed({Value((x_72471 - d_72472)), Value((h4_72473 * 0.14))})}), b_72468}; invoke(t162518, NM(245), SITE(108741), t162519, uint32_t(2)); }); });
(void)({ const Value t162520 = P14_72466; ({ const Value t162521[] = {listed({listed({Value((x_72471 + d_72472)), Value(0.0)}), listed({Value((x_72471 + (d_72472 * 2.1))), Value(0.0)}), listed({Value((x_72471 + d_72472)), Value((h4_72473 * 0.14))})}), b_72468}; invoke(t162520, NM(245), SITE(108742), t162521, uint32_t(2)); }); });
(void)({ const Value t162522 = P14_72466; ({ const Value t162523[] = {Value((x_72471 - d_72472)), Value((h4_72473 * 0.4)), Value((d_72472 * 2.0)), Value((h4_72473 * 0.06)), b_72468, Value(false)}; invoke(t162522, NM(82), SITE(108743), t162523, uint32_t(6)); }); });
(void)({ const Value t162524 = P14_72466; ({ const Value t162525[] = {Value((x_72471 - d_72472)), Value((h4_72473 * 0.7)), Value(d_72472), Value((h4_72473 * 0.06)), b_72468, Value(false)}; invoke(t162524, NM(82), SITE(108744), t162525, uint32_t(6)); }); });
return undefined;
}
// conchbar 82687
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value K_72496 = c[0]; Value i_72497 = c[1]; Value T4_72498 = c[2]; 
Value P14_72499 = ({ const Value t162600[] = {K_72496, i_72497, T4_72498}; call(G.begin_2479, undefined, t162600, uint32_t(3)); }); Value mat5_72500 = ({ const Value t162601[] = {K_72496}; call(G.near6_2238, undefined, t162601, uint32_t(1)); }); const Value t162602 = T4_72498; needObject(t162602); Value r_72501 = get(t162602, NM(126), SITE(108786)); const Value t162603 = K_72496; needObject(t162603); Value L3_72502 = get(t162603, NM(171), SITE(108787)); Value col_72503 = ({ Value t162605 = G.NEON3_2236; element(t162605, ({ Value t162604 = G.TUBES_2474; element(t162604, Jmod(num(get(i_72497, NM(106), SITE(108788))), 7.0)); })); });
(void)({ const Value t162606 = P14_72499; ({ const Value t162607[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t162608[] = {({ Value t162609 = G.CONCH_2478; element(t162609, Jmod(num(get(i_72497, NM(106), SITE(108789))), 6.0)); })}; call(mat5_72500, undefined, t162608, uint32_t(1)); })}; invoke(t162606, NM(82), SITE(108790), t162607, uint32_t(5)); }); });
(void)({ const Value t162610 = P14_72499; ({ const Value t162611[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t162612[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72500, undefined, t162612, uint32_t(1)); })}; invoke(t162610, NM(245), SITE(108791), t162611, uint32_t(2)); }); });
(void)({ const Value t162613 = P14_72499; ({ const Value t162614[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t162615 = K_72496; ({ const Value t162616[] = {({ const Value t162617 = K_72496; ({ const Value t162618[] = {({ const Value t162619 = L3_72502; ({ const Value t162620[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t162619, NM(267), SITE(108792), t162620, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_72502, NM(203), SITE(108793)))))}; invoke(t162617, NM(234), SITE(108794), t162618, uint32_t(3)); }); })}; invoke(t162615, NM(233), SITE(108795), t162616, uint32_t(1)); }); })}; invoke(t162613, NM(82), SITE(108796), t162614, uint32_t(5)); }); });
(void)({ const Value t162621 = P14_72499; ({ const Value t162622[] = {({ const Value t162623 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t162624[] = {Value(function(w11840, "", 1, {}, 2))}; invoke(t162623, NM(16), SITE(108797), t162624, uint32_t(1)); }); }), ({ const Value t162625[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72500, undefined, t162625, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_72499, NM(235), SITE(108798))))))}; invoke(t162621, NM(246), SITE(108799), t162622, uint32_t(3)); }); });
(void)({ const Value t162626 = P14_72499; ({ const Value t162627[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t162628[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72500, undefined, t162628, uint32_t(1)); })}; invoke(t162626, NM(82), SITE(108800), t162627, uint32_t(5)); }); });
(void)({ const Value t162629 = P14_72499; ({ const Value t162630[] = {({ Arr* t162631 = array(2); t162631->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t162631, ({ const Value t162632 = global(NM(154), SITE(108801)); ({ const Value t162633[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11841, "", 2, {}, 2))}; invoke(t162632, NM(100), SITE(108802), t162633, uint32_t(2)); }); })); Value{t162631}; }), ({ const Value t162634[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72500, undefined, t162634, uint32_t(1)); }), Value(0.9)}; invoke(t162629, NM(246), SITE(108803), t162630, uint32_t(3)); }); });
{ double e_72507 = 0.0;
for (; (e_72507 < 4.0); (e_72507 = (e_72507 + 1.0))) {
(void)({ const Value t162636 = P14_72499; ({ const Value t162637[] = {Value(((-8.0) + (e_72507 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t162638[] = {K_72496, ({ const Value t162639[] = {Value(e_72507)}; call(r_72501, undefined, t162639, uint32_t(1)); })}; call(G.pane3_2240, undefined, t162638, uint32_t(2)); })}; invoke(t162636, NM(82), SITE(108804), t162637, uint32_t(5)); }); });
} }
(void)({ const Value t162640 = P14_72499; ({ const Value t162641[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t162642[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_72500, undefined, t162642, uint32_t(1)); })}; invoke(t162640, NM(82), SITE(108805), t162641, uint32_t(5)); }); });
(void)({ const Value t162643[] = {K_72496, P14_72499, ({ Value t162644 = listed({TX(8278), TX(8279), TX(8280)}); element(t162644, Jmod(num(get(i_72497, NM(106), SITE(108806))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_72503}; call(G.neonText2_2244, undefined, t162643, uint32_t(7)); });
(void)({ const Value t162645[] = {K_72496, P14_72499, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2236, NM(896), SITE(108807)), Value(1.2)}; call(G.tube4_2243, undefined, t162645, uint32_t(5)); });
{ double e_72508 = 0.0;
for (; (e_72508 < 5.0); (e_72508 = (e_72508 + 1.0))) {
if (less(({ const Value t162647[] = {Value((20.0 + e_72508))}; call(r_72501, undefined, t162647, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t162648 = K_72496; ({ const Value t162649[] = {Value(({ double t162650 = (num(get(i_72497, NM(77), SITE(108808))) - 7.0); (t162650 + (e_72508 * 3.2)); })), Value((num(get(i_72497, NM(108), SITE(108809))) - 1.4)), ({ Obj* t162651 = object(4); copyInto(t162651, ({ const Value t162652 = K_72496; ({ const Value t162653[] = {Value(({ double t162654 = Jmod(num(get(i_72497, NM(106), SITE(108810))), 90.0); (t162654 + e_72508); }))}; invoke(t162652, NM(353), SITE(108811), t162653, uint32_t(1)); }); })); t162651->put(NM(113), (truthy(double(i32(e_72508) & i32(1.0))) ? TX(866) : TX(61))); t162651->put(NM(57), TX(623)); t162651->put(NM(114), Value((less(({ const Value t162655[] = {Value((30.0 + e_72508))}; call(r_72501, undefined, t162655, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t162651}; })}; invoke(t162648, NM(125), SITE(108812), t162649, uint32_t(3)); }); });
}
} }
(void)({ const Value t162656[] = {K_72496, P14_72499, ({ const Value t162657 = global(NM(154), SITE(108813)); ({ const Value t162658[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11842, "", 2, {}, 2))}; invoke(t162657, NM(100), SITE(108814), t162658, uint32_t(2)); }); }), G.WARM15_2469, Value(1.0), Value(0.6)}; call(G.lampRow_2292, undefined, t162656, uint32_t(6)); });
{ double e_72511 = 0.0;
for (; (e_72511 < 3.0); (e_72511 = (e_72511 + 1.0))) {
(void)({ const Value t162660[] = {K_72496, made(SHAPE(434), {TX(1288), ({ Value t162661 = add(get(i_72497, NM(77), SITE(108815)), Value(12.4)); add(t162661, Value((e_72511 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t162663 = G.COATS4_2484; element(t162663, Jmod(num(({ Value t162662 = get(i_72497, NM(106), SITE(108816)); add(t162662, Value(e_72511)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72497, NM(108), SITE(108817))) - 3.0)), Value(function(w11843, "", 1, {K_72496, i_72497}, 2))}; call(G.park_2483, undefined, t162660, uint32_t(4)); });
} }
return undefined;
}
// deerherd 83189
Value w11894(const Call& c) { (void)c;     Value K_72880 = c[0]; Value q2_72881 = c[1]; Value T4_72882 = c[2]; 
{ double j_72883 = 0.0;
for (; (j_72883 < 3.0); (j_72883 = (j_72883 + 1.0))) {
(void)({ const Value t163663 = K_72880; ({ const Value t163664[] = {TX(1827), ({ Value t163665 = get(q2_72881, NM(77), SITE(109502)); add(t163665, Value((j_72883 * 4.0))); }), ({ Value t163666 = get(q2_72881, NM(108), SITE(109503)); add(t163666, Value((j_72883 * 2.0))); }), made(SHAPE(1820), {Value((less(({ const Value t163667 = T4_72882; ({ const Value t163668[] = {Value((4.0 + j_72883))}; invoke(t163667, NM(126), SITE(109504), t163668, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163669 = (num(get(K_72880, NM(123), SITE(109505))) * 0.3); (t163669 + (j_72883 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8315)})}; invoke(t163663, NM(946), SITE(109506), t163664, uint32_t(4)); }); });
} }
return undefined;
}
// ibis 83218
Value w11899(const Call& c) { (void)c;     Value K_72907 = c[0]; Value q2_72908 = c[1]; Value T4_72909 = c[2]; 
double n3_72910 = (4.0 + double(i32((num(({ const Value t163743 = T4_72909; ({ const Value t163744[] = {Value(1.0)}; invoke(t163743, NM(126), SITE(109563), t163744, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_72911 = (less(({ const Value t163745 = T4_72909; ({ const Value t163746[] = {Value(2.0)}; invoke(t163745, NM(126), SITE(109564), t163746, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_72912 = 0.0;
for (; (j_72912 < n3_72910); (j_72912 = (j_72912 + 1.0))) {
(void)({ const Value t163748 = K_72907; ({ const Value t163749[] = {TX(563), ({ Value t163755 = ({ Value t163752 = ({ Value t163750 = get(q2_72908, NM(77), SITE(109565)); add(t163750, Value(((j_72912 - (n3_72910 / 2.0)) * 0.8))); }); add(t163752, Value(((dir_72911 * 0.3) * std::sin(({ double t163751 = (num(get(K_72907, NM(123), SITE(109566))) * 0.4); (t163751 + j_72912); }))))); }); add(t163755, Value((0.4 * num(({ const Value t163753 = T4_72909; ({ const Value t163754[] = {Value((30.0 + j_72912))}; invoke(t163753, NM(126), SITE(109567), t163754, uint32_t(1)); }); }))))); }), ({ Value t163758 = get(q2_72908, NM(108), SITE(109568)); add(t163758, Value((1.6 * num(({ const Value t163756 = T4_72909; ({ const Value t163757[] = {Value((10.0 + j_72912))}; invoke(t163756, NM(126), SITE(109569), t163757, uint32_t(1)); }); }))))); }), made(SHAPE(1625), {Value(dir_72911), (less(({ const Value t163759 = T4_72909; ({ const Value t163760[] = {Value((20.0 + j_72912))}; invoke(t163759, NM(126), SITE(109570), t163760, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8324) : TX(8325))})}; invoke(t163748, NM(946), SITE(109571), t163749, uint32_t(4)); }); });
} }
return undefined;
}
// pondfountain 83329
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_73004 = c[0]; Value q2_73005 = c[1]; Value T4_73006 = c[2]; 
Value P14_73007 = ({ const Value t164045[] = {K_73004, T4_73006}; call(G.small6_2480, undefined, t164045, uint32_t(2)); }); const Value t164046 = K_73004; needObject(t164046); Value c2_73008 = get(t164046, NM(128), SITE(109761)); Value css12_73009 = get(t164046, NM(233), SITE(109762)); Value L3_73010 = get(t164046, NM(171), SITE(109763)); Value time_73011 = get(t164046, NM(123), SITE(109764));
(void)({ const Value t164047 = c2_73008; invoke(t164047, NM(159), SITE(109765), nullptr, uint32_t(0)); });
(void)({ const Value t164048 = c2_73008; ({ const Value t164049[] = {get(T4_73006, NM(7), SITE(109766)), get(T4_73006, NM(8), SITE(109767)), Value((13.0 * num(get(T4_73006, NM(235), SITE(109768))))), Value((1.5 * num(get(T4_73006, NM(235), SITE(109769))))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t164048, NM(160), SITE(109770), t164049, uint32_t(7)); }); });
(void)({ const Value t164053 = ({ const Value t164050[] = {({ const Value t164051 = K_73004; ({ const Value t164052[] = {get(L3_73010, NM(274), SITE(109771)), get(L3_73010, NM(13), SITE(109772)), Value(0.3)}; invoke(t164051, NM(234), SITE(109773), t164052, uint32_t(3)); }); })}; call(css12_73009, undefined, t164050, uint32_t(1)); }); set(c2_73008, NM(25), t164053, SITE(109774)); t164053; });
(void)({ const Value t164054 = c2_73008; invoke(t164054, NM(161), SITE(109775), nullptr, uint32_t(0)); });
(void)({ const Value t164056 = ({ const Value t164055[] = {get(K_73004, NM(48), SITE(109776)), Value(0.4)}; call(css12_73009, undefined, t164055, uint32_t(2)); }); set(c2_73008, NM(158), t164056, SITE(109777)); t164056; });
(void)({ const Value t164057 = c2_73008; invoke(t164057, NM(163), SITE(109778), nullptr, uint32_t(0)); });
double h4_73012 = (3.4 + (0.3 * std::sin((num(time_73011) * 1.3))));
(void)({ const Value t164058 = P14_73007; ({ const Value t164059[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_73012 * 1.2)), Value(0.0), Value(h4_73012)}), listed({Value(1.6), Value((h4_73012 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_73012 * 0.5)), Value(0.0), Value((h4_73012 * 0.7))}), listed({Value((-0.9)), Value((h4_73012 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t164060[] = {({ const Value t164061 = K_73004; ({ const Value t164062[] = {get(L3_73010, NM(274), SITE(109779)), G.WHITE15_2468, Value(((0.4 * num(get(L3_73010, NM(263), SITE(109780)))) + 0.1))}; invoke(t164061, NM(234), SITE(109781), t164062, uint32_t(3)); }); }), Value(0.55)}; call(css12_73009, undefined, t164060, uint32_t(2)); }), Value(false)}; invoke(t164058, NM(481), SITE(109782), t164059, uint32_t(3)); }); });
return undefined;
}
// starisle 84373
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value K_73227 = c[0]; Value i_73228 = c[1]; Value T4_73229 = c[2]; 
Value P14_73230 = ({ const Value t164489[] = {K_73227, i_73228, T4_73229}; call(G.float_2481, undefined, t164489, uint32_t(3)); }); const Value t164490 = T4_73229; needObject(t164490); Value r_73231 = get(t164490, NM(126), SITE(110024)); Value mat5_73232 = get(t164490, NM(240), SITE(110025)); Value g_73233 = ({ const Value t164491[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_73232, undefined, t164491, uint32_t(1)); });
(void)({ const Value t164492 = P14_73230; ({ const Value t164493[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t164494[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_73232, undefined, t164494, uint32_t(1)); })}; invoke(t164492, NM(82), SITE(110026), t164493, uint32_t(5)); }); });
(void)({ const Value t164495 = P14_73230; ({ const Value t164496[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_73233, Value(false)}; invoke(t164495, NM(245), SITE(110027), t164496, uint32_t(3)); }); });
{ double e_73234 = 0.0;
for (; (e_73234 < 5.0); (e_73234 = (e_73234 + 1.0))) {
{
double a2_73235 = ((-76.0) + (e_73234 * 31.5)); double k_73236 = Jmod(num(({ Value t164498 = get(i_73228, NM(106), SITE(110028)); add(t164498, Value((e_73234 * 3.0))); })), 4.0); Value wall4_73237 = ({ const Value t164499[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_73236)}; call(mat5_73232, undefined, t164499, uint32_t(1)); }); Value tile_73238 = ({ const Value t164500[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73232, undefined, t164500, uint32_t(1)); });
if ((k_73236 == 3.0)) {
{
(void)({ const Value t164501 = P14_73230; ({ const Value t164502[] = {Value(a2_73235), Value(2.0), Value(20.0), Value(4.0), wall4_73237}; invoke(t164501, NM(82), SITE(110029), t164502, uint32_t(5)); }); });
(void)({ const Value t164503 = P14_73230; ({ const Value t164504[] = {Value((a2_73235 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_73237}; invoke(t164503, NM(82), SITE(110030), t164504, uint32_t(5)); }); });
(void)({ const Value t164505 = P14_73230; ({ const Value t164506[] = {Value((a2_73235 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t164507[] = {K_73227, ({ const Value t164508[] = {Value(e_73234)}; call(r_73231, undefined, t164508, uint32_t(1)); })}; call(G.glass_2551, undefined, t164507, uint32_t(2)); })}; invoke(t164505, NM(82), SITE(110031), t164506, uint32_t(5)); }); });
(void)({ const Value t164509 = P14_73230; ({ const Value t164510[] = {Value((a2_73235 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t164511[] = {K_73227, ({ const Value t164512[] = {Value((e_73234 + 9.0))}; call(r_73231, undefined, t164512, uint32_t(1)); })}; call(G.glass_2551, undefined, t164511, uint32_t(2)); })}; invoke(t164509, NM(82), SITE(110032), t164510, uint32_t(5)); }); });
(void)({ const Value t164513 = P14_73230; ({ const Value t164514[] = {Value((a2_73235 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t164515[] = {G.CREAM3_2542}; call(mat5_73232, undefined, t164515, uint32_t(1)); })}; invoke(t164513, NM(82), SITE(110033), t164514, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t164516 = P14_73230; ({ const Value t164517[] = {Value(a2_73235), Value(2.0), Value(21.0), Value(6.4), wall4_73237}; invoke(t164516, NM(82), SITE(110034), t164517, uint32_t(5)); }); });
(void)({ const Value t164518 = P14_73230; ({ const Value t164519[] = {listed({listed({Value((a2_73235 - 1.0)), Value(8.2)}), listed({Value((a2_73235 + 3.0)), Value(11.0)}), listed({Value((a2_73235 + 18.0)), Value(11.0)}), listed({Value((a2_73235 + 22.0)), Value(8.2)})}), ((k_73236 == 1.0) ? tile_73238 : ({ const Value t164520[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_73232, undefined, t164520, uint32_t(1)); }))}; invoke(t164518, NM(245), SITE(110035), t164519, uint32_t(2)); }); });
if ((k_73236 < 2.0)) {
{
(void)({ const Value t164521 = P14_73230; ({ const Value t164522[] = {Value((a2_73235 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_73237}; invoke(t164521, NM(82), SITE(110036), t164522, uint32_t(5)); }); });
(void)({ const Value t164523 = P14_73230; ({ const Value t164524[] = {listed({listed({Value((a2_73235 + 13.4)), Value(13.0)}), listed({Value((a2_73235 + 16.0)), Value(15.0)}), listed({Value((a2_73235 + 18.6)), Value(13.0)})}), tile_73238}; invoke(t164523, NM(245), SITE(110037), t164524, uint32_t(2)); }); });
}
}
(void)({ const Value t164525[] = {K_73227, P14_73230, Value((a2_73235 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t164526 = get(i_73228, NM(106), SITE(110038)); add(t164526, Value(e_73234)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2552, undefined, t164525, uint32_t(12)); });
}
}
for (Walk t164527(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t164527.next();) { const Value t164528 = listOf(t164527.now()); Value x_73239 = element(t164528, 0.0); Value h4_73240 = element(t164528, 1.0);
(void)({ Value t164532 = add(Value(a2_73235), x_73239); Value t164533 = add(h4_73240, Value((3.0 * num(({ const Value t164529[] = {add(Value((e_73234 * 5.0)), x_73239)}; call(r_73231, undefined, t164529, uint32_t(1)); }))))); double t164534 = double(i32(num(add(({ Value t164530 = get(i_73228, NM(106), SITE(110039)); add(t164530, Value((e_73234 * 7.0))); }), x_73239))) | i32(0.0)); Value t164535 = ({ const Value t164531[] = {G.LEAF2_2539}; call(mat5_73232, undefined, t164531, uint32_t(1)); }); f2912(K_73227, P14_73230, t164532, t164533, Value(t164534), t164535, (equal(x_73239, Value(24.0)) ? TX(2049) : TX(2048))); });
}
(void)({ const Value t164536 = P14_73230; ({ const Value t164537[] = {Value((a2_73235 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t164538[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73232, undefined, t164538, uint32_t(1)); })}; invoke(t164536, NM(82), SITE(110040), t164537, uint32_t(5)); }); });
if (less(({ const Value t164539[] = {Value((40.0 + e_73234))}; call(r_73231, undefined, t164539, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q2_73241 = ({ const Value t164540[] = {K_73227, ({ const Value t164541 = K_73227; ({ const Value t164542[] = {add(add(get(i_73228, NM(77), SITE(110041)), Value(a2_73235)), Value(8.0)), Value((num(get(i_73228, NM(108), SITE(110042))) - 8.0))}; invoke(t164541, NM(296), SITE(110043), t164542, uint32_t(2)); }); }), ({ const Value t164543 = K_73227; ({ const Value t164544[] = {Value((0.08 * std::sin(num(({ Value t164545 = get(K_73227, NM(123), SITE(110044)); add(t164545, Value(e_73234)); }))))), Value((num(get(i_73228, NM(108), SITE(110045))) - 8.0))}; invoke(t164543, NM(297), SITE(110046), t164544, uint32_t(2)); }); }), Value(({ Value t164547 = get(K_73227, NM(181), SITE(110047)); (num(t164547) / num(({ double t164546 = (num(get(i_73228, NM(108), SITE(110048))) - 8.0); add(Value(t164546), get(K_73227, NM(285), SITE(110049))); }))); })), get(P14_73230, NM(239), SITE(110050))}; call(G.pen5_2241, undefined, t164540, uint32_t(5)); });
(void)({ const Value t164548[] = {K_73227, Q2_73241, Value(0.0), Value(11.0), ({ const Value t164549[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73232, undefined, t164549, uint32_t(1)); }), made(SHAPE(489), {Value(1.1)})}; call(G.boat2_2466, undefined, t164548, uint32_t(6)); });
(void)({ const Value t164550 = Q2_73241; ({ const Value t164551[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t164552[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_73232, undefined, t164552, uint32_t(1)); })}; invoke(t164550, NM(245), SITE(110051), t164551, uint32_t(2)); }); });
(void)({ const Value t164553 = Q2_73241; ({ const Value t164554[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t164555[] = {K_73227, Value(0.4)}; call(G.glass_2551, undefined, t164555, uint32_t(2)); })}; invoke(t164553, NM(82), SITE(110052), t164554, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t164556[] = {K_73227, P14_73230, ({ const Value t164557 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t164558[] = {Value(function(w11962, "", 1, {}, 2))}; invoke(t164557, NM(16), SITE(110053), t164558, uint32_t(1)); }); }), G.WARM16_2536}; call(G.lampRow_2292, undefined, t164556, uint32_t(4)); });
return undefined;
}
// function 84926
Value w12006(const Call& c) { (void)c;     Value x_73591 = c[0]; 
return listed({listed({x_73591, Value(0.0)}), listed({x_73591, Value(3.4)})});
}
// tippedhouse 85411
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_73958 = c[0]; Value i_73959 = c[1]; Value T4_73960 = c[2]; 
Value P14_73961 = ({ const Value t166946[] = {K_73958, T4_73960}; call(G.P04_2543, undefined, t166946, uint32_t(2)); }); const Value t166947 = T4_73960; needObject(t166947); Value mat5_73962 = get(t166947, NM(240), SITE(111323)); Value r_73963 = get(t166947, NM(126), SITE(111324)); Value w_73964 = ({ const Value t166948[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_73962, undefined, t166948, uint32_t(1)); }); Value g_73965 = ({ const Value t166949[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_73962, undefined, t166949, uint32_t(1)); }); Value br_73966 = ({ const Value t166950[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_73962, undefined, t166950, uint32_t(1)); });
(void)({ const Value t166951 = P14_73961; ({ const Value t166952[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_73966}; invoke(t166951, NM(245), SITE(111325), t166952, uint32_t(2)); }); });

(void)({ const Value t166953 = P14_73961; ({ const Value t166954[] = {f12061(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_73964}; invoke(t166953, NM(245), SITE(111326), t166954, uint32_t(2)); }); });
(void)({ const Value t166955 = P14_73961; ({ const Value t166956[] = {f12061(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_73964}; invoke(t166955, NM(245), SITE(111327), t166956, uint32_t(2)); }); });
(void)({ const Value t166957 = P14_73961; ({ const Value t166958[] = {({ const Value t166959 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166960[] = {Value(function(w12063, "", 1, {}, 2))}; invoke(t166959, NM(16), SITE(111328), t166960, uint32_t(1)); }); }), w_73964, Value(Jmax(2.0, (0.9 * num(get(P14_73961, NM(235), SITE(111329))))))}; invoke(t166957, NM(246), SITE(111330), t166958, uint32_t(3)); }); });
(void)({ const Value t166961 = P14_73961; ({ const Value t166962[] = {({ const Value t166963 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t166964[] = {Value(function(w12064, "", 1, {}, 2))}; invoke(t166963, NM(16), SITE(111331), t166964, uint32_t(1)); }); }), g_73965, Value(1.0)}; invoke(t166961, NM(246), SITE(111332), t166962, uint32_t(3)); }); });
{ double f3_73976 = 0.0;
for (; (f3_73976 < 3.0); (f3_73976 = (f3_73976 + 1.0))) {
for (Walk t166966(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t166966.next();) { Value x_73977 = t166966.now();
(void)({ const Value t166967 = P14_73961; ({ const Value t166968[] = {f12061(listed({listed({Value((num(x_73977) - 0.9)), Value((1.6 + (f3_73976 * 4.0)))}), listed({add(x_73977, Value(0.9)), Value((1.6 + (f3_73976 * 4.0)))}), listed({add(x_73977, Value(0.9)), Value((4.0 + (f3_73976 * 4.0)))}), listed({Value((num(x_73977) - 0.9)), Value((4.0 + (f3_73976 * 4.0)))})})), ({ const Value t166969[] = {K_73958, ({ const Value t166970[] = {get(i_73959, NM(106), SITE(111333)), Value(f3_73976), x_73977}; call(G.hash_226, undefined, t166970, uint32_t(3)); })}; call(G.pane3_2240, undefined, t166969, uint32_t(2)); })}; invoke(t166967, NM(245), SITE(111334), t166968, uint32_t(2)); }); });
}
} }
(void)({ const Value t166971 = P14_73961; ({ const Value t166972[] = {f12061(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_73965}; invoke(t166971, NM(245), SITE(111335), t166972, uint32_t(2)); }); });
(void)({ const Value t166973 = P14_73961; ({ const Value t166974[] = {f12061(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t166975[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73962, undefined, t166975, uint32_t(1)); })}; invoke(t166973, NM(245), SITE(111336), t166974, uint32_t(2)); }); });
(void)({ const Value t166976 = P14_73961; ({ const Value t166977[] = {listed({f12061(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12061(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t166978[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_73962, undefined, t166978, uint32_t(1)); }), Value(1.4)}; invoke(t166976, NM(246), SITE(111337), t166977, uint32_t(3)); }); });
(void)({ const Value t166979 = P14_73961; ({ const Value t166980[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t166981[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73962, undefined, t166981, uint32_t(1)); })}; invoke(t166979, NM(82), SITE(111338), t166980, uint32_t(5)); }); });
(void)({ const Value t166982 = P14_73961; ({ const Value t166983[] = {({ Value t166984 = listed({TX(8362), TX(8363)}); element(t166984, double(i32(num(get(i_73959, NM(106), SITE(111339)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t166985[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_73962, undefined, t166985, uint32_t(1)); })}; invoke(t166982, NM(37), SITE(111340), t166983, uint32_t(5)); }); });
(void)({ const Value t166986[] = {K_73958, P14_73961, ({ Value t166987 = listed({TX(8362), TX(8363)}); element(t166987, double(i32(num(get(i_73959, NM(106), SITE(111341)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2236, NM(896), SITE(111342)), Value((less(get(get(K_73958, NM(171), SITE(111343)), NM(203), SITE(111344)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2244, undefined, t166986, uint32_t(8)); });
if (less(get(get(K_73958, NM(171), SITE(111345)), NM(203), SITE(111346)), Value(0.01), 1)) {
(void)({ const Value t166988[] = {K_73958, ({ const Value t166989 = P14_73961; ({ const Value t166990[] = {Value(0.0)}; invoke(t166989, NM(83), SITE(111347), t166990, uint32_t(1)); }); }), ({ const Value t166991 = P14_73961; ({ const Value t166992[] = {Value(9.0)}; invoke(t166991, NM(241), SITE(111348), t166992, uint32_t(1)); }); }), Value((22.0 * num(get(P14_73961, NM(235), SITE(111349))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_73958, NM(171), SITE(111350)), NM(203), SITE(111351)))))}; call(G.glow2_2242, undefined, t166988, uint32_t(6)); });
}
{ double e_73978 = 0.0;
for (; (e_73978 < 4.0); (e_73978 = (e_73978 + 1.0))) {
(void)({ const Value t166994 = K_73958; ({ const Value t166995[] = {Value(({ double t166996 = (num(get(i_73959, NM(77), SITE(111352))) - 20.0); (t166996 + (e_73978 * 2.2)); })), Value((num(get(i_73959, NM(108), SITE(111353))) - 2.0)), ({ Obj* t166997 = object(5); copyInto(t166997, ({ const Value t166998 = K_73958; ({ const Value t166999[] = {({ Value t167000 = get(i_73959, NM(106), SITE(111354)); add(t167000, Value(e_73978)); })}; invoke(t166998, NM(353), SITE(111355), t166999, uint32_t(1)); }); })); t166997->put(NM(135), Value((truthy(double(i32(e_73978) & i32(1.0))) ? 0.7 : 1.0))); t166997->put(NM(113), ((e_73978 == 2.0) ? TX(959) : TX(61))); t166997->put(NM(114), Value(1.0)); t166997->put(NM(57), ((e_73978 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t166997}; })}; invoke(t166994, NM(125), SITE(111356), t166995, uint32_t(3)); }); });
} }
for (Walk t167001(listed({Value(22.0), Value(28.0)})); t167001.next();) { Value x_73979 = t167001.now();
(void)({ double t167004 = (9.0 + (3.0 * num(({ const Value t167002[] = {x_73979}; call(r_73963, undefined, t167002, uint32_t(1)); })))); double t167005 = double(i32(num(add(get(i_73959, NM(106), SITE(111357)), x_73979))) & i32(1023.0)); f2912(K_73958, P14_73961, x_73979, Value(t167004), Value(t167005), ({ const Value t167003[] = {G.LEAF2_2539}; call(mat5_73962, undefined, t167003, uint32_t(1)); }), undefined); });
}
return undefined;
}
// minigolf 85431
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_73980 = c[0]; Value i_73981 = c[1]; Value T4_73982 = c[2]; 
Value P14_73983 = ({ const Value t167010[] = {K_73980, T4_73982}; call(G.P04_2543, undefined, t167010, uint32_t(2)); }); const Value t167011 = T4_73982; needObject(t167011); Value mat5_73984 = get(t167011, NM(240), SITE(111359)); Value r_73985 = get(t167011, NM(126), SITE(111360)); Value rock3_73986 = ({ const Value t167012[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_73984, undefined, t167012, uint32_t(1)); }); double up6_73987 = Jmod(num(({ Value t167013 = get(K_73980, NM(123), SITE(111361)); add(t167013, Value(Jmod(num(get(i_73981, NM(106), SITE(111362))), 20.0))); })), 20.0);
(void)({ const Value t167014 = P14_73983; ({ const Value t167015[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_73986}; invoke(t167014, NM(245), SITE(111363), t167015, uint32_t(2)); }); });
(void)({ const Value t167016 = P14_73983; ({ const Value t167017[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t167018[] = {K_73980, Value(0.12)}; call(G.dark2_2545, undefined, t167018, uint32_t(2)); }), Value(false)}; invoke(t167016, NM(245), SITE(111364), t167017, uint32_t(3)); }); });
Value wtr_73988 = ({ const Value t167019[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_73984, undefined, t167019, uint32_t(1)); });
(void)({ const Value t167020 = P14_73983; ({ const Value t167021[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_73988, Value(false)}; invoke(t167020, NM(245), SITE(111365), t167021, uint32_t(3)); }); });
(void)({ const Value t167022 = P14_73983; ({ const Value t167023[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t167024 = K_73980; ({ const Value t167025[] = {({ const Value t167026 = K_73980; ({ const Value t167027[] = {get(get(K_73980, NM(171), SITE(111366)), NM(274), SITE(111367)), G.WHITE16_2535, Value(0.6)}; invoke(t167026, NM(234), SITE(111368), t167027, uint32_t(3)); }); }), Value(0.7)}; invoke(t167024, NM(233), SITE(111369), t167025, uint32_t(2)); }); }), Value(1.0)}; invoke(t167022, NM(246), SITE(111370), t167023, uint32_t(3)); }); });
if ((up6_73987 < 4.0)) {
{
{ double e_73991 = 0.0;
for (; (e_73991 < 7.0); (e_73991 = (e_73991 + 1.0))) {
{
Value u_73992 = ({ Value t167029 = get(K_73980, NM(123), SITE(111371)); f58(t167029, 1.2, e_73991, Value(7.0), undefined); });
(void)({ Value t167040 = get(K_73980, NM(128), SITE(111372)); Value t167041 = ({ const Value t167030 = P14_73983; ({ const Value t167031[] = {Value(((-4.7) + (((e_73991 - 3.0) * num(u_73992)) * 1.2)))}; invoke(t167030, NM(83), SITE(111373), t167031, uint32_t(1)); }); }); Value t167042 = ({ const Value t167032 = P14_73983; ({ const Value t167033[] = {Value(({ double t167034 = (13.0 + (7.0 * num(u_73992))); (t167034 - ((5.0 * num(u_73992)) * num(u_73992))); }))}; invoke(t167032, NM(241), SITE(111374), t167033, uint32_t(1)); }); }); double t167043 = ({ double t167035 = (0.5 + (1.3 * num(u_73992))); (t167035 * num(get(P14_73983, NM(235), SITE(111375)))); }); Value t167044 = ({ const Value t167036 = K_73980; ({ const Value t167037[] = {get(get(K_73980, NM(171), SITE(111376)), NM(274), SITE(111377)), G.WHITE16_2535, Value(0.7)}; invoke(t167036, NM(234), SITE(111378), t167037, uint32_t(3)); }); }); double t167045 = ({ double t167039 = (0.5 * (1.0 - num(u_73992))); (t167039 * num(({ const Value t167038[] = {Value(Jmin(up6_73987, (4.0 - up6_73987))), Value(0.0), Value(0.8)}; call(G.ease_225, undefined, t167038, uint32_t(3)); }))); }); f66(t167040, t167041, t167042, t167043, t167044, Value(t167045), Value(e_73991)); });
}
} }
}
}
(void)({ const Value t167046 = P14_73983; ({ const Value t167047[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t167048[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_73984, undefined, t167048, uint32_t(1)); })}; invoke(t167046, NM(82), SITE(111379), t167047, uint32_t(5)); }); });
for (Walk t167049(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t167049.next();) { const Value t167050 = listOf(t167049.now()); Value x_73993 = element(t167050, 0.0); Value q2_73994 = element(t167050, 1.0);
{
(void)({ const Value t167051 = P14_73983; ({ const Value t167052[] = {listed({listed({listed({x_73993, Value(0.4)}), listed({x_73993, Value(2.6)})})}), ({ const Value t167053[] = {G.CREAM3_2542}; call(mat5_73984, undefined, t167053, uint32_t(1)); }), Value(1.2)}; invoke(t167051, NM(246), SITE(111380), t167052, uint32_t(3)); }); });
(void)({ const Value t167054 = P14_73983; ({ const Value t167055[] = {listed({listed({x_73993, Value(2.6)}), listed({add(x_73993, Value(1.1)), Value(2.2)}), listed({x_73993, Value(1.8)})}), ({ const Value t167056[] = {q2_73994}; call(mat5_73984, undefined, t167056, uint32_t(1)); })}; invoke(t167054, NM(245), SITE(111381), t167055, uint32_t(2)); }); });
}
}
Value h4_73989 = ({ const Value t167057[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_73984, undefined, t167057, uint32_t(1)); });
(void)({ const Value t167058 = P14_73983; ({ const Value t167059[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_73989}; invoke(t167058, NM(481), SITE(111382), t167059, uint32_t(2)); }); });
(void)({ const Value t167060 = P14_73983; ({ const Value t167061[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_73989, Value(Jmax(1.4, (0.34 * num(get(P14_73983, NM(235), SITE(111383))))))}; invoke(t167060, NM(246), SITE(111384), t167061, uint32_t(3)); }); });
(void)({ const Value t167062 = P14_73983; ({ const Value t167063[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t167064[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_73984, undefined, t167064, uint32_t(1)); })}; invoke(t167062, NM(245), SITE(111385), t167063, uint32_t(2)); }); });
Value b_73990 = ({ const Value t167065[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73984, undefined, t167065, uint32_t(1)); });
(void)({ const Value t167066 = P14_73983; ({ const Value t167067[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_73990}; invoke(t167066, NM(481), SITE(111386), t167067, uint32_t(2)); }); });
(void)({ const Value t167068 = P14_73983; ({ const Value t167069[] = {Value((-12.0)), Value(4.4), Value(0.8), b_73990}; invoke(t167068, NM(231), SITE(111387), t167069, uint32_t(4)); }); });
(void)({ const Value t167070 = P14_73983; ({ const Value t167071[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t167072[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_73984, undefined, t167072, uint32_t(1)); }), Value(false)}; invoke(t167070, NM(481), SITE(111388), t167071, uint32_t(3)); }); });
(void)({ const Value t167073 = P14_73983; ({ const Value t167074[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_73990, Value(Jmax(1.8, (0.5 * num(get(P14_73983, NM(235), SITE(111389))))))}; invoke(t167073, NM(246), SITE(111390), t167074, uint32_t(3)); }); });
(void)({ const Value t167075 = P14_73983; ({ const Value t167076[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t167077[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73984, undefined, t167077, uint32_t(1)); }), Value(1.5)}; invoke(t167075, NM(246), SITE(111391), t167076, uint32_t(3)); }); });
(void)({ const Value t167078 = P14_73983; ({ const Value t167079[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t167080[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_73984, undefined, t167080, uint32_t(1)); })}; invoke(t167078, NM(82), SITE(111392), t167079, uint32_t(5)); }); });
(void)({ const Value t167081 = P14_73983; ({ const Value t167082[] = {({ Value t167083 = listed({TX(8364), TX(8365), TX(8366)}); element(t167083, Jmod(num(get(i_73981, NM(106), SITE(111393))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t167084[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_73984, undefined, t167084, uint32_t(1)); })}; invoke(t167081, NM(37), SITE(111394), t167082, uint32_t(5)); }); });
(void)({ const Value t167085[] = {K_73980, P14_73983, ({ Value t167086 = listed({TX(8364), TX(8365), TX(8366)}); element(t167086, Jmod(num(get(i_73981, NM(106), SITE(111395))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2236, NM(1097), SITE(111396)), Value((less(get(get(K_73980, NM(171), SITE(111397)), NM(203), SITE(111398)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2244, undefined, t167085, uint32_t(8)); });
if (less(get(get(K_73980, NM(121), SITE(111399)), NM(122), SITE(111400)), Value(9.0), 1)) {
{ double e_73995 = 0.0;
for (; (e_73995 < 4.0); (e_73995 = (e_73995 + 1.0))) {
(void)({ const Value t167088 = K_73980; ({ const Value t167089[] = {Value(({ double t167090 = (num(get(i_73981, NM(77), SITE(111401))) - 24.0); (t167090 + (e_73995 * 13.0)); })), Value((num(get(i_73981, NM(108), SITE(111402))) - 1.0)), ({ Obj* t167091 = object(4); copyInto(t167091, ({ const Value t167092 = K_73980; ({ const Value t167093[] = {({ Value t167094 = get(i_73981, NM(106), SITE(111403)); add(t167094, Value(e_73995)); })}; invoke(t167092, NM(353), SITE(111404), t167093, uint32_t(1)); }); })); t167091->put(NM(113), (truthy(double(i32(e_73995) & i32(1.0))) ? TX(625) : TX(61))); t167091->put(NM(114), Value((truthy(double(i32(e_73995) & i32(1.0))) ? 1.0 : (-1.0)))); t167091->put(NM(135), Value(((e_73995 == 2.0) ? 0.7 : 1.0))); Value{t167091}; })}; invoke(t167088, NM(125), SITE(111405), t167089, uint32_t(3)); }); });
} }
}
for (Walk t167095(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t167095.next();) { Value x_73996 = t167095.now();
(void)({ double t167098 = (7.0 + (3.0 * num(({ const Value t167096[] = {add(x_73996, Value(30.0))}; call(r_73985, undefined, t167096, uint32_t(1)); })))); double t167099 = double(i32(num(add(get(i_73981, NM(106), SITE(111406)), x_73996))) & i32(1023.0)); f2912(K_73980, P14_73983, x_73996, Value(t167098), Value(t167099), ({ const Value t167097[] = {G.LEAF2_2539}; call(mat5_73984, undefined, t167097, uint32_t(1)); }), undefined); });
}
(void)({ const Value t167100[] = {K_73980, P14_73983, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t167100, uint32_t(6)); });
if (less(get(get(K_73980, NM(171), SITE(111407)), NM(203), SITE(111408)), Value(0.01), 1)) {
(void)({ const Value t167101[] = {K_73980, ({ const Value t167102 = P14_73983; ({ const Value t167103[] = {Value((-5.0))}; invoke(t167102, NM(83), SITE(111409), t167103, uint32_t(1)); }); }), ({ const Value t167104 = P14_73983; ({ const Value t167105[] = {Value(7.0)}; invoke(t167104, NM(241), SITE(111410), t167105, uint32_t(1)); }); }), Value((11.0 * num(get(P14_73983, NM(235), SITE(111411))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_73980, NM(171), SITE(111412)), NM(203), SITE(111413)))))}; call(G.glow2_2242, undefined, t167101, uint32_t(6)); });
}
return undefined;
}
// function 85561
Value w12077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74064 = c.fn->held_()[0]; const Value u_74067 = c.fn->held_()[1]; const Value K_74063 = c.fn->held_()[2]; const Value T4_74065 = c.fn->held_()[3]; const Value f3_74066 = c.fn->held_()[4];   
{ double e_74069 = 0.0;
for (; (e_74069 < 5.0); (e_74069 = (e_74069 + 1.0))) {
{
double X_74070 = (num(({ Value t167287 = add(get(q2_74064, NM(77), SITE(111507)), u_74067); add(t167287, Value((e_74069 * 1.9))); })) - 4.0); Value P14_74071 = ({ const Value t167288[] = {K_74063, T4_74065, Value(X_74070), ({ Value t167289 = get(q2_74064, NM(108), SITE(111508)); add(t167289, Value((double(i32(e_74069) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2588, undefined, t167288, uint32_t(4)); }); Value c0_74072 = ({ const Value t167290[] = {({ Value t167292 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t167292, Jmod(double(i32(num(({ double t167291 = e_74069; add(Value(t167291), get(q2_74064, NM(110), SITE(111509))); }))) & i32(1023.0)), 5.0)); })}; call(f3_74066, undefined, t167290, uint32_t(1)); }); double b_74073 = (0.04 * std::sin(({ double t167293 = (num(get(K_74063, NM(123), SITE(111510))) * 1.4); (t167293 + e_74069); })));
(void)({ const Value t167294 = P14_74071; ({ const Value t167295[] = {listed({listed({Value((-0.8)), Value((0.1 + b_74073))}), listed({Value((-0.8)), Value((0.42 + b_74073)), Value(0.0), Value((0.42 + b_74073))}), listed({Value(0.8), Value((0.42 + b_74073)), Value(0.8), Value((0.1 + b_74073))}), listed({Value(0.7), Value(((-0.12) + b_74073)), Value(0.0), Value(((-0.12) + b_74073))}), listed({Value((-0.7)), Value(((-0.12) + b_74073)), Value((-0.8)), Value((0.1 + b_74073))})}), c0_74072}; invoke(t167294, NM(481), SITE(111511), t167295, uint32_t(2)); }); });
if ((e_74069 == 2.0)) {
{
(void)({ const Value t167296 = P14_74071; ({ const Value t167297[] = {Value((-0.32)), Value((0.3 + b_74073)), Value(0.64), Value(0.36), ({ const Value t167298[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74066, undefined, t167298, uint32_t(1)); })}; invoke(t167296, NM(82), SITE(111512), t167297, uint32_t(5)); }); });
(void)({ const Value t167299 = P14_74071; ({ const Value t167300[] = {Value((-0.34)), Value((0.62 + b_74073)), Value(0.68), Value(0.1), ({ const Value t167301[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74066, undefined, t167301, uint32_t(1)); })}; invoke(t167299, NM(82), SITE(111513), t167300, uint32_t(5)); }); });
continue;
}
}
Value sk_74074 = ({ const Value t167302[] = {({ Value t167303 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167303, Jmod(e_74069, 3.0)); })}; call(f3_74066, undefined, t167302, uint32_t(1)); });
(void)({ const Value t167304 = P14_74071; ({ const Value t167305[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_74073))}), listed({Value(0.3), Value((0.42 + b_74073))}), listed({Value(1.0), Value((0.36 + b_74073))})})}), sk_74074, Value(Jmax(1.4, (0.18 * num(get(P14_74071, NM(235), SITE(111514))))))}; invoke(t167304, NM(246), SITE(111515), t167305, uint32_t(3)); }); });
(void)({ const Value t167306 = P14_74071; ({ const Value t167307[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_74073))}), listed({Value(0.12), Value((0.46 + b_74073))})})}), ({ const Value t167308[] = {({ Value t167310 = G.SHADE_2475; element(t167310, Jmod(double(i32(num(({ double t167309 = e_74069; add(Value(t167309), get(q2_74064, NM(110), SITE(111516))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74066, undefined, t167308, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_74071, NM(235), SITE(111517))))))}; invoke(t167306, NM(246), SITE(111518), t167307, uint32_t(3)); }); });
(void)({ const Value t167311 = P14_74071; ({ const Value t167312[] = {Value((-0.62)), Value((0.6 + b_74073)), Value(0.14), sk_74074, Value(false)}; invoke(t167311, NM(231), SITE(111519), t167312, uint32_t(5)); }); });
(void)({ const Value t167313 = P14_74071; ({ const Value t167314[] = {listed({listed({Value((-0.86)), Value((0.66 + b_74073))}), listed({Value((-0.62)), Value((0.82 + b_74073))}), listed({Value((-0.4)), Value((0.66 + b_74073))})}), ({ const Value t167315[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_74066, undefined, t167315, uint32_t(1)); }), Value(false)}; invoke(t167313, NM(245), SITE(111520), t167314, uint32_t(3)); }); });
}
} }
return undefined;
}
// front2 86094
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value K_74359 = c[0]; 
Value sd_74360 = get(get(K_74359, NM(119), SITE(111970)), NM(106), SITE(111971)); double z_74361 = 60.0;
(void)({ const Value t168071[] = {K_74359, Value(64.0), Value(G.BLOCK_2598), Value(function(w12132, "", 2, {K_74359, sd_74360}, 2))}; call(G.each3_2605, undefined, t168071, uint32_t(4)); });
(void)({ const Value t168072[] = {K_74359, Value(z_74361), Value(18.0), Value(function(w12133, "", 3, {sd_74360, K_74359, Value(z_74361)}, 2))}; call(G.each3_2605, undefined, t168072, uint32_t(4)); });
return undefined;
}
// function 86150
Value w12138(const Call& c) { (void)c;   const double a2_74395 = num(c.fn->held_()[0]);  Value __74401 = c[0]; Value e_74402 = c[1]; 
return listed({listed({Value(((a2_74395 + 6.5) + (num(e_74402) * 6.5))), Value(4.0)}), listed({Value(((a2_74395 + 6.5) + (num(e_74402) * 6.5))), Value(31.0)})});
}
// function 86431
Value w12164(const Call& c) { Globals& G = *now_; (void)c;     Value e_74466 = c[0]; 
return ({ const Value t168288 = ({ const Value t168287[] = {e_74466}; call(G.day15_2618, undefined, t168287, uint32_t(1)); }); !truthy(t168288) ? t168288 : Value(less(get(get(e_74466, NM(120), SITE(112081)), NM(104), SITE(112082)), Value(14.0), 1)); });
}
// function 86628
Value w12176(const Call& c) { (void)c;     Value e_74478 = c[0]; 
return Value(less(get(get(e_74478, NM(120), SITE(112094)), NM(103), SITE(112095)), Value(0.3), 0));
}
// r 87808
Value f12278(double i_74825, Value sd_74822) { Globals& G = *now_; 
return ({ const Value t168841[] = {sd_74822, Value(3.0), Value(i_74825)}; call(G.hash_226, undefined, t168841, uint32_t(3)); });
}
// stack 87856
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74856 = c[0]; Value w_74857 = c[1]; Value h4_74858 = c[2]; Value sd_74859 = c[3]; 
double n3_74860 = Jmax(2.0, Jround((num(h4_74858) / 10.0))); double hh_74861 = (num(h4_74858) / n3_74860);
{ Box* i_74862 = box(Value(0.0));
for (bool t168901 = false;; t168901 = true) { if (t168901) { i_74862 = box(i_74862->v); (i_74862->v = Value((num(i_74862->v) + 1.0)));
 } if (!less(i_74862->v, Value(n3_74860), 0)) break;
{
double W8_74864 = (num(w_74857) * (0.66 + (0.3 * num(f12285(1.0, sd_74859, i_74862))))); double x_74865 = ({ double t168902 = (num(w_74857) - W8_74864); (t168902 * (num(f12285(2.0, sd_74859, i_74862)) - 0.5)); }); Value q2_74866 = ({ Value t168903 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2690, 4.0)}); element(t168903, double(i32((num(f12285(3.0, sd_74859, i_74862)) * 5.0)) | i32(0.0))); });
(void)({ const Value t168904 = B12_74856; ({ const Value t168905[] = {Value((x_74865 - (W8_74864 / 2.0))), Value((num(i_74862->v) * hh_74861)), Value(W8_74864), Value((hh_74861 - 0.7)), q2_74866}; invoke(t168904, NM(82), SITE(112514), t168905, uint32_t(5)); }); });
(void)({ const Value t168906 = B12_74856; ({ const Value t168907[] = {Value(((x_74865 - (W8_74864 / 2.0)) + 0.7)), Value(((x_74865 + (W8_74864 / 2.0)) - 0.7)), Value(((num(i_74862->v) * hh_74861) + 0.8)), Value(((num(add(i_74862->v, Value(1.0))) * hh_74861) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_74859, i_74862->v), Value(0.66)}; invoke(t168906, NM(1606), SITE(112515), t168907, uint32_t(10)); }); });
if (less(f12285(4.0, sd_74859, i_74862), Value(0.7), 0)) {
(void)({ const Value t168908 = B12_74856; ({ const Value t168909[] = {Value((x_74865 - (W8_74864 / 2.0))), Value(((num(add(i_74862->v, Value(1.0))) * hh_74861) - 0.8)), Value((W8_74864 * (0.4 + (0.6 * num(f12285(5.0, sd_74859, i_74862)))))), Value(1.5), add(sd_74859, i_74862->v)}; invoke(t168908, NM(71), SITE(112516), t168909, uint32_t(5)); }); });
}
if (less(f12285(6.0, sd_74859, i_74862), Value(0.3), 0)) {
(void)({ const Value t168910 = B12_74856; ({ const Value t168911[] = {Value((x_74865 + (W8_74864 * 0.2))), Value(((num(i_74862->v) * hh_74861) + 1.0)), Value((W8_74864 * 0.2)), Value((hh_74861 - 3.0)), ({ const Value t168912 = B12_74856; ({ const Value t168913[] = {G.ROSE_2685, Value(0.5), Value(0.3)}; invoke(t168912, NM(101), SITE(112517), t168913, uint32_t(3)); }); }), Value(0.0)}; invoke(t168910, NM(82), SITE(112518), t168911, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t168914[] = {B12_74856, Value((num(w_74857) * 0.5)), h4_74858, sd_74859}; call(G.roofing_2699, undefined, t168914, uint32_t(4)); });
return undefined;
}
// juggler 88610
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75342 = c[0]; 
if (less(get(E2_75342, NM(923), SITE(113049)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t170019 = E2_75342; ({ const Value t170020[] = {Value(1.0), Value(0.0), made(SHAPE(1853), {TX(1119), Value(1.0), Value(2.0), TX(8491), TX(8492), Value(0.0)})}; invoke(t170019, NM(909), SITE(113050), t170020, uint32_t(3)); }); });
{ double k_75343 = 0.0;
for (; (k_75343 < 7.0); (k_75343 = (k_75343 + 1.0))) {
{
Value b_75344 = ({ const Value t170022[] = {({ Value t170023 = get(E2_75342, NM(122), SITE(113051)); add(t170023, Value((k_75343 * 0.52))); }), Value(3.64)}; call(G.flight2_2725, undefined, t170022, uint32_t(2)); });
(void)({ const Value t170024[] = {E2_75342, Value(({ double t170026 = (truthy(double(i32(num(get(b_75344, NM(115), SITE(113052)))) & i32(1.0))) ? 1.0 : (-1.0)); (t170026 * num(({ const Value t170025[] = {Value((-0.35)), Value(0.35), get(b_75344, NM(853), SITE(113053))}; call(G.mix3_223, undefined, t170025, uint32_t(3)); }))); })), add(Value(1.1), get(b_75344, NM(182), SITE(113054))), ({ Value t170027 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t170027, Jmod(k_75343, 3.0)); }), Value(0.07)}; call(G.ball3_2728, undefined, t170024, uint32_t(5)); });
}
} }
for (Walk t170028(({ const Value t170030 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t170030, NM(51), SITE(113055), nullptr, uint32_t(0)); })); t170028.next();) { const Value t170029 = listOf(t170028.now()); Value i_75345 = element(t170029, 0.0); Value x_75346 = element(t170029, 1.0);
(void)({ const Value t170031[] = {E2_75342, add(Value(2.0), i_75345), x_75346, made(SHAPE(4), {element(listed({TX(791), TX(974), TX(60)}), i_75345), Value((less(x_75346, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2729, undefined, t170031, uint32_t(4)); });
}
return undefined;
}
// half5 88916
double f12417(Value z_75478, Value d_75476) { 
return std::sqrt(Jmax(0.0, ({ double t170276 = ({ Value t170275 = get(d_75476, NM(90), SITE(113236)); (num(t170275) * num(get(d_75476, NM(90), SITE(113237)))); }); (t170276 - Jpow((num(z_75478) - num(get(d_75476, NM(1622), SITE(113238)))), 2.0)); })));
}
// a 88917
Value w12418(const Call& c) { (void)c;   const Value d_75476 = c.fn->held_()[0];  Value z_75479 = c[0]; 
return Value((({ Value t170277 = get(d_75476, NM(1058), SITE(113239)); (num(t170277) - f12417(z_75479, d_75476)); }) + 14.0));
}
// ground 88917
Value w12420(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75475 = c.fn->held_()[0]; const Value d_75476 = c.fn->held_()[1];  Value X_75481 = c[0]; 
return Value((num(({ const Value t170279 = w_75475; ({ const Value t170280[] = {({ const Value t170281[] = {X_75481, get(d_75476, NM(77), SITE(113241)), get(d_75476, NM(75), SITE(113242))}; call(G.clamp4_222, undefined, t170281, uint32_t(3)); })}; invoke(t170279, NM(40), SITE(113243), t170280, uint32_t(1)); }); })) - 0.35));
}
// standing 91734
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value K_75835 = c[0]; Value X_75836 = c[1]; Value z_75837 = c[2]; Value o_75838 = c[3]; 
return ({ const Value t170991[] = {K_75835, X_75836, z_75837, o_75838}; call(G.who_2910, undefined, t170991, uint32_t(4)); });
}
// function 92366
Value w12570(const Call& c) { (void)c;     Value v_76150 = c[0]; 
return Value((num(v_76150) * 0.86));
}
// lit5 94015
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value K_76831 = c[0]; Value q2_76832 = c[1]; Value t173656 = c[2]; if (t173656.undef()) t173656 = Value(1.0); Value on13_76833 = t173656; Value t173657 = c[3]; if (t173657.undef()) t173657 = Value(1.0); Value a2_76834 = t173657; 
const Value t173658 = K_76831; needObject(t173658); Value L3_76835 = get(t173658, NM(171), SITE(115232)); Value n3_76836 = ({ const Value t173659[] = {Value((num(({ const Value t173660[] = {K_76831}; call(G.eve3_2965, undefined, t173660, uint32_t(1)); })) * num(on13_76833)))}; call(G.clamp4_222, undefined, t173659, uint32_t(1)); });
return ({ const Value t173661 = K_76831; ({ const Value t173662[] = {({ const Value t173663 = K_76831; ({ const Value t173664[] = {({ const Value t173665 = K_76831; ({ const Value t173666[] = {({ const Value t173667 = L3_76835; ({ const Value t173668[] = {q2_76832}; invoke(t173667, NM(267), SITE(115233), t173668, uint32_t(1)); }); }), get(L3_76835, NM(78), SITE(115234)), Value(0.1)}; invoke(t173665, NM(234), SITE(115235), t173666, uint32_t(3)); }); }), ({ const Value t173669 = K_76831; ({ const Value t173670[] = {q2_76832, G.WHITE23_2945, Value(0.16)}; invoke(t173669, NM(234), SITE(115236), t173670, uint32_t(3)); }); }), n3_76836}; invoke(t173663, NM(234), SITE(115237), t173664, uint32_t(3)); }); }), a2_76834}; invoke(t173661, NM(233), SITE(115238), t173662, uint32_t(2)); }); });
}
// lattice2 96037
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K_77459 = c[0]; Value P14_77460 = c[1]; Value a2_77461 = c[2]; Value b_77462 = c[3]; Value w_77463 = c[4]; Value h4_77464 = c[5]; Value wood4_77465 = c[6]; Value s2_77466 = c[7]; Value t174681 = c[8]; if (t174681.undef()) t174681 = Value(0.16); Value step4_77467 = t174681; 
Value on13_77468 = ({ const Value t174682[] = {K_77459, ({ const Value t174683[] = {s2_77466, Value(5.0)}; call(G.hash_226, undefined, t174683, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2966, undefined, t174682, uint32_t(3)); });
(void)({ const Value t174684 = P14_77460; ({ const Value t174685[] = {a2_77461, b_77462, w_77463, h4_77464, ({ const Value t174686 = K_77459; ({ const Value t174687[] = {({ const Value t174688 = K_77459; ({ const Value t174689[] = {({ const Value t174690 = get(K_77459, NM(171), SITE(115696)); ({ const Value t174691[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t174690, NM(267), SITE(115697), t174691, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_77468)))}; invoke(t174688, NM(234), SITE(115698), t174689, uint32_t(3)); }); })}; invoke(t174686, NM(233), SITE(115699), t174687, uint32_t(1)); }); })}; invoke(t174684, NM(82), SITE(115700), t174685, uint32_t(5)); }); });
Value l_77469 = Value(array()); double n3_77470 = Jmax(4.0, ({ double t174692 = Jround((num(w_77463) / num(step4_77467))); Jmin(t174692, Jround(((num(w_77463) * num(get(P14_77460, NM(235), SITE(115701)))) / 2.6))); }));
{ double e_77471 = 0.0;
for (; (e_77471 <= n3_77470); (e_77471 = (e_77471 + 1.0))) {
(void)({ const Value t174694 = l_77469; ({ const Value t174695[] = {listed({listed({add(a2_77461, Value(((num(w_77463) * e_77471) / n3_77470))), b_77462}), listed({add(a2_77461, Value(((num(w_77463) * e_77471) / n3_77470))), add(b_77462, h4_77464)})})}; invoke(t174694, NM(2), SITE(115702), t174695, uint32_t(1)); }); });
} }
(void)({ const Value t174696 = l_77469; ({ const Value t174697[] = {listed({listed({a2_77461, add(b_77462, Value((num(h4_77464) * 0.6)))}), listed({add(a2_77461, w_77463), add(b_77462, Value((num(h4_77464) * 0.6)))})})}; invoke(t174696, NM(2), SITE(115703), t174697, uint32_t(1)); }); });
(void)({ const Value t174698 = P14_77460; ({ const Value t174699[] = {l_77469, wood4_77465, Value(Jmax(0.7, (0.06 * num(get(P14_77460, NM(235), SITE(115704))))))}; invoke(t174698, NM(246), SITE(115705), t174699, uint32_t(3)); }); });
return undefined;
}
// foxes 97943
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value K_78313 = c[0]; Value P14_78314 = c[1]; Value x_78315 = c[2]; Value d_78316 = c[3]; 
for (Walk t177062(listed({Value((-1.0)), Value(1.0)})); t177062.next();) { Value e_78317 = t177062.now();
{
Value a2_78318 = add(x_78315, Value((num(e_78317) * 1.5))); Value f3_78319 = ({ const Value t177064 = ({ const Value t177063[] = {K_78313}; call(G.near6_2238, undefined, t177063, uint32_t(1)); }); ({ const Value t177065[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t177064, undefined, t177065, uint32_t(1)); }); });
(void)({ const Value t177066 = P14_78314; ({ const Value t177067[] = {Value((num(a2_78318) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t177069 = ({ const Value t177068[] = {K_78313}; call(G.near6_2238, undefined, t177068, uint32_t(1)); }); ({ const Value t177070[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t177069, undefined, t177070, uint32_t(1)); }); })}; invoke(t177066, NM(82), SITE(116907), t177067, uint32_t(5)); }); });
(void)({ const Value t177071 = P14_78314; ({ const Value t177072[] = {listed({listed({Value((num(a2_78318) - ((0.3 * num(e_78317)) * num(d_78316)))), Value(0.9)}), listed({Value((num(a2_78318) - ((0.5 * num(e_78317)) * num(d_78316)))), Value(1.5)}), listed({Value((num(a2_78318) - ((0.3 * num(e_78317)) * num(d_78316)))), Value(1.9)}), listed({Value((num(a2_78318) - ((0.16 * num(e_78317)) * num(d_78316)))), Value(1.5)}), listed({a2_78318, Value(1.7)}), listed({add(a2_78318, Value(((0.06 * num(e_78317)) * num(d_78316)))), Value(2.05)}), listed({add(a2_78318, Value(((0.14 * num(e_78317)) * num(d_78316)))), Value(1.94)}), listed({add(a2_78318, Value(((0.24 * num(e_78317)) * num(d_78316)))), Value(2.04)}), listed({add(a2_78318, Value(((0.4 * num(e_78317)) * num(d_78316)))), Value(1.76)}), listed({add(a2_78318, Value(((0.2 * num(e_78317)) * num(d_78316)))), Value(1.6)}), listed({add(a2_78318, Value(((0.24 * num(e_78317)) * num(d_78316)))), Value(0.9)})}), f3_78319}; invoke(t177071, NM(245), SITE(116908), t177072, uint32_t(2)); }); });
(void)({ const Value t177073 = P14_78314; ({ const Value t177074[] = {Value((num(a2_78318) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t177076 = ({ const Value t177075[] = {K_78313}; call(G.near6_2238, undefined, t177075, uint32_t(1)); }); ({ const Value t177077[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t177076, undefined, t177077, uint32_t(1)); }); }), Value(false)}; invoke(t177073, NM(82), SITE(116909), t177074, uint32_t(6)); }); });
}
}
return undefined;
}
// P28 98118
Value w12942(const Call& c) { (void)c;     Value o_78365 = c[0]; 
for (Keys t177153(o_78365); t177153.next();) { Value k_78366 = t177153.now();
if ((((((((equal(k_78366, TX(572)) || equal(k_78366, TX(522))) || equal(k_78366, TX(1393))) || equal(k_78366, TX(315))) || equal(k_78366, TX(6699))) || equal(k_78366, TX(494))) && equal(Value(kindOf(element(o_78365, k_78366))), TX(100))) && !equal(Value(kindOf(globalOr(NM(369)))), TX(0)))) {
{
(void)({ const Value t177155 = o_78365; Value t177154 = get(t177155, NM(845), SITE(116968)); if (!truthy(t177154)) { t177154 = get(o_78365, NM(182), SITE(116970)); set(t177155, NM(845), t177154, SITE(116969)); } t177154; });
(void)({ const Value t177157 = ({ const Value t177156[] = {element(o_78365, k_78366)}; construct(global(NM(369), SITE(116971)), t177156, uint32_t(1)); }); put(o_78365, k_78366, t177157); t177157; });
}
}
}
return o_78365;
}
// cyclepark 98632
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value K_78743 = c[0]; Value q2_78744 = c[1]; Value T4_78745 = c[2]; 
Value P14_78746 = ({ const Value t178223[] = {K_78743, T4_78745}; call(G.at7_3111, undefined, t178223, uint32_t(2)); }); Value f3_78747 = ({ const Value t178224[] = {K_78743}; call(G.near6_2238, undefined, t178224, uint32_t(1)); }); double n3_78748 = 7.0; const Value t178225 = K_78743; needObject(t178225); Value c2_78749 = get(t178225, NM(128), SITE(117579));
(void)({ const Value t178226 = T4_78745; ({ const Value t178227[] = {get(T4_78745, NM(7), SITE(117580)), get(T4_78745, NM(8), SITE(117581)), Value(2.6)}; invoke(t178226, NM(315), SITE(117582), t178227, uint32_t(3)); }); });
{ double e_78750 = 0.0;
for (; (e_78750 < n3_78748); (e_78750 = (e_78750 + 1.0))) {
{
double a2_78751 = ((e_78750 - (n3_78748 / 2.0)) * 0.8); Value col_78752 = ({ const Value t178229[] = {({ Value t178232 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t178232, ({ const Value t178230[] = {({ Value t178231 = get(q2_78744, NM(110), SITE(117583)); add(t178231, Value(e_78750)); }), Value(5.0)}; call(G.mod2_3019, undefined, t178230, uint32_t(2)); })); })}; call(f3_78747, undefined, t178229, uint32_t(1)); });
(void)({ const Value t178233 = c2_78749; invoke(t178233, NM(159), SITE(117584), nullptr, uint32_t(0)); });
for (Walk t178234(listed({Value((-0.28)), Value(0.28)})); t178234.next();) { Value w_78753 = t178234.now();
{
(void)({ const Value t178235 = c2_78749; ({ const Value t178236[] = {({ Value t178239 = ({ const Value t178237 = P14_78746; ({ const Value t178238[] = {add(Value(a2_78751), w_78753)}; invoke(t178237, NM(83), SITE(117585), t178238, uint32_t(1)); }); }); add(t178239, Value((0.2 * num(get(P14_78746, NM(235), SITE(117586)))))); }), ({ const Value t178240 = P14_78746; ({ const Value t178241[] = {Value(0.33)}; invoke(t178240, NM(241), SITE(117587), t178241, uint32_t(1)); }); })}; invoke(t178235, NM(166), SITE(117588), t178236, uint32_t(2)); }); });
(void)({ const Value t178242 = c2_78749; ({ const Value t178243[] = {({ const Value t178244 = P14_78746; ({ const Value t178245[] = {add(Value(a2_78751), w_78753)}; invoke(t178244, NM(83), SITE(117589), t178245, uint32_t(1)); }); }), ({ const Value t178246 = P14_78746; ({ const Value t178247[] = {Value(0.33)}; invoke(t178246, NM(241), SITE(117590), t178247, uint32_t(1)); }); }), Value((0.2 * num(get(P14_78746, NM(235), SITE(117591))))), Value((0.33 * num(get(P14_78746, NM(235), SITE(117592))))), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t178242, NM(160), SITE(117593), t178243, uint32_t(7)); }); });
}
}
(void)({ const Value t178249 = ({ const Value t178248[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_78747, undefined, t178248, uint32_t(1)); }); set(c2_78749, NM(158), t178249, SITE(117594)); t178249; });
(void)({ const double t178250 = 1.0; set(c2_78749, NM(162), Value(t178250), SITE(117595)); t178250; });
(void)({ const Value t178251 = c2_78749; invoke(t178251, NM(163), SITE(117596), nullptr, uint32_t(0)); });
(void)({ const Value t178252 = P14_78746; ({ const Value t178253[] = {listed({listed({listed({Value((a2_78751 - 0.28)), Value(0.33)}), listed({Value((a2_78751 - 0.1)), Value(0.74)}), listed({Value((a2_78751 + 0.22)), Value(0.74)}), listed({Value((a2_78751 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_78751 + 0.2)), Value(0.74)}), listed({Value((a2_78751 + 0.18)), Value(1.02)}), listed({Value((a2_78751 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_78751 - 0.12)), Value(0.74)}), listed({Value((a2_78751 - 0.14)), Value(0.92)}), listed({Value((a2_78751 - 0.24)), Value(0.92)})})}), col_78752, Value(1.3)}; invoke(t178252, NM(246), SITE(117597), t178253, uint32_t(3)); }); });
(void)({ const Value t178254 = P14_78746; ({ const Value t178255[] = {Value((a2_78751 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t178256[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_78747, undefined, t178256, uint32_t(1)); }), Value(false)}; invoke(t178254, NM(82), SITE(117598), t178255, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 100578
Value w13176(const Call& c) { (void)c;   const Value draw4_79523 = c.fn->held_()[0]; const Value K_79593 = c.fn->held_()[1];   
return ({ const Value t180217[] = {K_79593}; call(draw4_79523, undefined, t180217, uint32_t(1)); });
}
// at 102791
Value w13294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80153 = c[0]; Value d_80154 = c[1]; 
(void)({ const Value t181004 = listed({X_80153, d_80154}); set(self, NM(236), t181004, SITE(119331)); t181004; });
return self;
}
// bike 103087
Value w13334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80427 = c[0]; Value d_80428 = c[1]; Value c2_80429 = c[2]; Value t181474 = c[3]; if (t181474.undef()) t181474 = Value(0.0); Value turn5_80430 = t181474; 
Value i0_80431 = lengthOf(get(self, NM(181), SITE(119579)), SITE(119580));
(void)({ const Value t181475 = self; ({ const Value t181476[] = {X_80427, d_80428}; invoke(t181475, NM(53), SITE(119581), t181476, uint32_t(2)); }); });
for (Walk t181477(listed({Value(0.0), Value(1.05)})); t181477.next();) { Value q2_80432 = t181477.now();
{
{ double i_80433 = 0.0;
for (; (i_80433 < 6.0); (i_80433 = (i_80433 + 1.0))) {
{
double a2_80434 = (((i_80433 / 6.0) * M_PI) * 2.0); double b_80435 = (a2_80434 + (M_PI / 3.0)); double r_80436 = 0.33;
(void)({ const Value t181479 = self; ({ const Value t181480[] = {add(add(X_80427, q2_80432), Value((std::cos(a2_80434) * r_80436))), Value((0.33 + (std::sin(a2_80434) * r_80436))), d_80428, add(add(X_80427, q2_80432), Value((std::cos(b_80435) * r_80436))), Value((0.33 + (std::sin(b_80435) * r_80436))), d_80428, Value(0.035), get(G.C2_3308, NM(750), SITE(119582))}; invoke(t181479, NM(576), SITE(119583), t181480, uint32_t(8)); }); });
}
} }
(void)({ const Value t181481 = self; ({ const Value t181482[] = {Value((num(add(X_80427, q2_80432)) - 0.3)), Value(0.32), d_80428, add(add(X_80427, q2_80432), Value(0.3)), Value(0.32), d_80428, Value(0.015), get(G.C2_3308, NM(1699), SITE(119584))}; invoke(t181481, NM(576), SITE(119585), t181482, uint32_t(8)); }); });
}
}
for (Walk t181483(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t181483.next();) { const Value t181484 = listOf(t181483.now()); Value a2_80437 = element(t181484, 0.0); Value b_80438 = element(t181484, 1.0); Value e_80439 = element(t181484, 2.0); Value f3_80440 = element(t181484, 3.0);
(void)({ const Value t181485 = self; ({ const Value t181486[] = {add(X_80427, a2_80437), b_80438, d_80428, add(X_80427, e_80439), f3_80440, d_80428, Value(0.035), c2_80429}; invoke(t181485, NM(576), SITE(119586), t181486, uint32_t(8)); }); });
}
(void)({ const Value t181487 = self; ({ const Value t181488[] = {add(X_80427, Value(0.18)), add(X_80427, Value(0.44)), Value(0.84), Value(0.9), d_80428, get(G.C2_3308, NM(203), SITE(119587))}; invoke(t181487, NM(341), SITE(119588), t181488, uint32_t(6)); }); });
(void)({ const Value t181489 = self; ({ const Value t181490[] = {add(X_80427, Value(0.8)), add(X_80427, Value(0.98)), Value(0.94), Value(0.98), d_80428, get(G.C2_3308, NM(1699), SITE(119589))}; invoke(t181489, NM(341), SITE(119590), t181490, uint32_t(6)); }); });
if (truthy(turn5_80430)) {
(void)({ const Value t181491 = self; ({ const Value t181492[] = {i0_80431, X_80427, d_80428, turn5_80430}; invoke(t181491, NM(363), SITE(119591), t181492, uint32_t(4)); }); });
}
return undefined;
}
// japan 105470
Value w13482(const Call& c) { (void)c;     Value R3_81335 = c[0]; 
return (truthy(get(R3_81335, NM(1570), SITE(120781))) ? ({ Arr* t183880 = array(4); spread(t183880, (truthy(get(R3_81335, NM(99), SITE(120780))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t183880->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t183880->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t183880->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t183880}; }) : null);
}
// function 105619
Value w13501(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_81388 = c.fn->held_()[0]; const double k_81393 = num(c.fn->held_()[1]);  const Value t184066 = listOf(c[0]); Value x_81403 = element(t184066, 0.0); Value y_81404 = element(t184066, 1.0); Value i_81405 = c[1]; 
return ({ const Value t184067 = c2_81388; const Value t184068 = element(t184067, (truthy(i_81405) ? TX(102) : TX(103))); ({ const Value t184069[] = {Value(({ double t184070 = (G.CELL13_3374 / 2.0); (t184070 + (num(x_81403) * k_81393)); })), Value(({ double t184071 = (G.CELL13_3374 - 1.0); (t184071 - (num(y_81404) * k_81393)); }))}; call(t184068, t184067, t184069, uint32_t(2)); }); });
}
// make 105663
Value w13504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81432 = c[0]; Value out10_81433 = c[1]; Value D9_81434 = c[2]; const Value t184106 = c[3]; needObject(t184106); Value tun_81435 = get(t184106, NM(1781), SITE(120935)); Value bri_81436 = get(t184106, NM(2859), SITE(120936)); Value town2_81437 = get(t184106, NM(99), SITE(120937)); 
Value w_81438 = get(sc_81432, NM(4), SITE(120938)); Value land_81439 = get(sc_81432, NM(78), SITE(120939)); Value S03_81440 = get(out10_81433, NM(77), SITE(120940)); Value len2_81441 = get(out10_81433, NM(58), SITE(120941)); Value K_81442 = ({ const Value t184107 = self; ({ const Value t184108[] = {add(S03_81440, Value((num(len2_81441) / 2.0)))}; invoke(t184107, NM(1095), SITE(120942), t184108, uint32_t(1)); }); });
if (!truthy(K_81442)) {
return undefined;
}
(void)({ const double t184109 = 0.0; set(self, NM(115), Value(t184109), SITE(120943)); t184109; });
Value LEAFS2_81444 = ({ const Value t184110 = get(K_81442, NM(1374), SITE(120944)); truthy(t184110) ? t184110 : Value(object()); }); double warm15_81445 = (1.0 - num(({ const Value t184111 = get(K_81442, NM(276), SITE(120945)); truthy(t184111) ? t184111 : Value(0.0); }))); Value autumn2_81446 = ({ const Value t184112 = get(K_81442, NM(280), SITE(120946)); truthy(t184112) ? t184112 : Value(0.0); }); Value all6_81448 = Value(array());

for (Walk t184113(listed({Value((-1.0)), Value(1.0)})); t184113.next();) { Value side7_81457 = t184113.now();
{ double m3_81458 = 0.0;
for (; less(Value(m3_81458), len2_81441, 0); (void)(m3_81458 = (m3_81458 + 1.0))) {
{
Value s2_81459 = add(S03_81440, Value(m3_81458)); const Value t184117 = listOf(({ const Value t184115 = w_81438; ({ const Value t184116[] = {s2_81459}; invoke(t184115, NM(400), SITE(120947), t184116, uint32_t(1)); }); })); Value a2_81460 = element(t184117, 0.0); Value b_81461 = element(t184117, 1.0); Value t_81462 = element(t184117, 2.0); Value id_81463 = (less(({ const Value t184118[] = {get(w_81438, NM(106), SITE(120948)), Value(77.0), s2_81459}; call(G.hash_226, undefined, t184118, uint32_t(3)); }), t_81462, 0) ? b_81461 : a2_81460); Value R3_81464 = element(get(land_81439, NM(372), SITE(120949)), id_81463);
if (truthy(({ const Value t184131 = ({ const Value t184125 = ({ const Value t184124 = ({ const bool t184121 = !truthy(R3_81464); t184121 ? Value(t184121) : ({ const Value t184120 = ({ const Value t184119 = get(R3_81464, NM(99), SITE(120950)); truthy(t184119) ? t184119 : get(R3_81464, NM(1570), SITE(120951)); }); !truthy(t184120) ? t184120 : Value(!truthy(get(R3_81464, NM(445), SITE(120952)))); }); }); truthy(t184124) ? t184124 : ({ const Value t184122 = town2_81437; ({ const Value t184123[] = {Value(function(w13510, "", 1, {s2_81459}, 2))}; invoke(t184122, NM(55), SITE(120953), t184123, uint32_t(1)); }); }); }); truthy(t184125) ? t184125 : Value(!f13506(s2_81459, tun_81435, bri_81436)); }); truthy(t184131) ? t184131 : ({ Value t184127; t184127 = ({ const Value t184128 = land_81439; const Value t184129 = get(t184128, NM(886), SITE(120954)); if (t184129.none()) goto L184126; ({ const Value t184130[] = {w_81438, s2_81459}; call(t184129, t184128, t184130, uint32_t(2)); }); }); L184126: t184127; }); }))) {
continue;
}
bool arid_81465 = !!truthy(get(R3_81464, NM(478), SITE(120955))); bool bald_81466 = !!truthy(get(R3_81464, NM(1409), SITE(120956))); bool stony_81467 = ((!!truthy(get(R3_81464, NM(1423), SITE(120957))) || arid_81465) || bald_81466); Value g0_81468 = ({ const Value t184132 = sc_81432; ({ const Value t184133[] = {f13505(get(R3_81464, NM(364), SITE(120958)), sc_81432)}; invoke(t184132, NM(350), SITE(120959), t184133, uint32_t(1)); }); }); Value leaf4_81469 = ({ const Value t184134 = sc_81432; ({ const Value t184135[] = {({ const Value t184136 = f13505(get(R3_81464, NM(1407), SITE(120960)), sc_81432); truthy(t184136) ? t184136 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t184134, NM(350), SITE(120961), t184135, uint32_t(1)); }); }); Value rock3_81470 = ({ const Value t184137 = f13505(get(R3_81464, NM(339), SITE(120962)), sc_81432); truthy(t184137) ? t184137 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_81471 = box(null);
Value cut3_81472 = (truthy(({ const Value t184139 = get(land_81439, NM(334), SITE(120963)); !truthy(t184139) ? t184139 : Value(!truthy(get(get(w_81438, NM(78), SITE(120964)), NM(848), SITE(120965)))); })) ? ({ const Value t184138[] = {w_81438, s2_81459}; call(G.front4_3260, undefined, t184138, uint32_t(2)); }) : null); Value bay4_81473 = ({ const Value t184144 = ({ Value t184141; t184141 = ({ const Value t184142 = get(sc_81432, NM(84), SITE(120966)); if (t184142.none()) goto L184140; ({ const Value t184143[] = {s2_81459, side7_81457}; invoke(t184142, NM(1384), SITE(120967), t184143, uint32_t(2)); }); }); L184140: t184141; }); truthy(t184144) ? t184144 : Value(0.0); });

if (!bald_81466) {
{ double i_81489 = 0.0; double n3_81490 = (arid_81465 ? 3.0 : 16.0);
for (; (i_81489 < n3_81490); (i_81489 = (i_81489 + 1.0))) {
{
Value r_81491 = ({ const Value t184146[] = {get(w_81438, NM(106), SITE(120968)), Value((6000.0 + i_81489)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184146, uint32_t(4)); });
if (less(r_81491, Value(({ double t184150 = ((arid_81465 ? 0.6 : (stony_81467 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t184147[] = {get(sc_81432, NM(332), SITE(120969)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t184147, uint32_t(3)); }))))); (t184150 * (0.85 + (0.5 * num(({ const Value t184148[] = {get(w_81438, NM(106), SITE(120970)), add(Value(6010.0), side7_81457), Value(({ double t184149 = (num(s2_81459) / 23.0); (t184149 + i_81489); }))}; call(G.noise_227, undefined, t184148, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_81492 = (i_81489 >= (arid_81465 ? 2.0 : 11.0)); Value u0_81493 = ({ const Value t184151[] = {get(w_81438, NM(106), SITE(120971)), Value((6200.0 + i_81489)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184151, uint32_t(4)); }); double d_81494 = (rim4_81492 ? (0.12 + (2.3 * num(u0_81493))) : (0.1 + ((arid_81465 ? 13.0 : 16.0) * Jpow(num(u0_81493), 2.0)))); Value wild3_81495 = ({ const Value t184152[] = {Value(((d_81494 - 2.0) / 5.0))}; call(G.clamp4_222, undefined, t184152, uint32_t(1)); }); double T4_81496 = ((({ double t184154 = (0.16 + (0.24 * Jpow(num(({ const Value t184153[] = {get(w_81438, NM(106), SITE(120972)), Value((6030.0 + i_81489)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184153, uint32_t(4)); })), 1.5))); (t184154 * (1.0 + (1.1 * num(wild3_81495)))); }) * (rim4_81492 ? 0.62 : 1.0)) * (arid_81465 ? 1.15 : 1.0)); double kind3_81497 = (arid_81465 ? 1.0 : ((less(wild3_81495, Value(0.5), 1) && less(({ const Value t184156[] = {get(w_81438, NM(106), SITE(120974)), Value((6035.0 + i_81489)), s2_81459}; call(G.hash_226, undefined, t184156, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t184155[] = {get(w_81438, NM(106), SITE(120973)), Value((6036.0 + i_81489)), s2_81459}; call(G.hash_226, undefined, t184155, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_81498 = ({ const Value t184157[] = {get(w_81438, NM(106), SITE(120975)), Value((6040.0 + i_81489)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184157, uint32_t(4)); });
(void)({ double t184164 = i_81489; Value t184165 = ({ const Value t184158 = self; ({ const Value t184159[] = {Value(kind3_81497), Value(double(i32(double(i32((num(tone3_81498) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184158, NM(973), SITE(120976), t184159, uint32_t(2)); }); }); f13512(Value(d_81494), t184164, t184165, Value(T4_81496), ({ const Value t184160 = sc_81432; ({ const Value t184161[] = {({ const Value t184162[] = {({ const Value t184163[] = {leaf4_81469, g0_81468, Value((0.22 + (0.25 * num(tone3_81498))))}; call(G.mixc8_3377, undefined, t184163, uint32_t(3)); }), (less(tone3_81498, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_81498, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc8_3377, undefined, t184162, uint32_t(3)); }), Value(0.7)}; invoke(t184160, NM(281), SITE(120977), t184161, uint32_t(2)); }); }), 1.0, w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
} }
}
if ((((((!arid_81465 && !bald_81466) && (warm15_81445 > 0.3)) && less(autumn2_81446, Value(0.7), 0)) && less(get(sc_81432, NM(332), SITE(120978)), Value(0.1), 0)) && ({ Value t184170 = ({ const Value t184166[] = {get(w_81438, NM(106), SITE(120979)), Value(6050.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184166, uint32_t(4)); }); less(t184170, Value(({ double t184169 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t184167[] = {get(w_81438, NM(106), SITE(120980)), add(Value(6051.0), side7_81457), Value((num(s2_81459) / 60.0))}; call(G.noise_227, undefined, t184167, uint32_t(3)); }))))); (t184169 * num(({ const Value t184168 = get(R3_81464, NM(1289), SITE(120981)); !t184168.none() ? t184168 : Value(1.0); }))); })), 0); }))) {
(void)({ double t184179 = (0.4 + (7.0 * num(({ const Value t184171[] = {get(w_81438, NM(106), SITE(120982)), Value(6052.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184171, uint32_t(4)); })))); Value t184180 = ({ const Value t184172 = self; ({ const Value t184173[] = {Value(double(i32(num(s2_81459)) & i32(3.0)))}; invoke(t184172, NM(3129), SITE(120983), t184173, uint32_t(1)); }); }); double t184181 = (0.3 + (0.25 * num(({ const Value t184174[] = {get(w_81438, NM(106), SITE(120984)), Value(6053.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184174, uint32_t(4)); })))); f13512(Value(t184179), 8.0, t184180, Value(t184181), ({ Value t184178 = G.BLOOM2_3378; element(t184178, double(i32(num(({ double t184177 = ((num(({ const Value t184175[] = {get(w_81438, NM(106), SITE(120985)), Value(728.0), Value((num(s2_81459) / 90.0))}; call(G.noise_227, undefined, t184175, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t184177), ({ const Value t184176[] = {get(w_81438, NM(106), SITE(120986)), Value(6054.0), s2_81459}; call(G.hash_226, undefined, t184176, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
if (((arid_81465 && (warm15_81445 > 0.3)) && less(({ const Value t184182[] = {get(w_81438, NM(106), SITE(120987)), Value(6055.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184182, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t184187 = (1.0 + (8.0 * num(({ const Value t184183[] = {get(w_81438, NM(106), SITE(120988)), Value(6052.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184183, uint32_t(4)); })))); Value t184188 = ({ const Value t184184 = self; ({ const Value t184185[] = {Value(double(i32(num(s2_81459)) & i32(3.0)))}; invoke(t184184, NM(3129), SITE(120989), t184185, uint32_t(1)); }); }); f13512(Value(t184187), 8.0, t184188, Value(0.25), ({ Value t184186 = G.DESERT_3379; element(t184186, double(i32(num(s2_81459)) & i32(1.0))); }), 0.9, w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
{ double i_81499 = 0.0; double n3_81500 = (stony_81467 ? 2.0 : 1.0);
for (; (i_81499 < n3_81500); (i_81499 = (i_81499 + 1.0))) {
{
Value r_81501 = ({ const Value t184190[] = {get(w_81438, NM(106), SITE(120990)), Value((6060.0 + i_81499)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184190, uint32_t(4)); });
if (less(r_81501, Value((stony_81467 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_81502 = ({ const Value t184191[] = {get(w_81438, NM(106), SITE(120991)), Value((6061.0 + i_81499)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184191, uint32_t(4)); }); double h4_81503 = (0.035 + ((stony_81467 ? 0.3 : 0.12) * Jpow(num(u_81502), 4.0)));
(void)({ double t184198 = ((0.15 + (12.0 * Jpow(num(({ const Value t184192[] = {get(w_81438, NM(106), SITE(120992)), Value((6062.0 + i_81499)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184192, uint32_t(4)); })), 1.7))) + (h4_81503 * 2.0)); double t184199 = (10.0 + i_81499); Value t184200 = ({ const Value t184193 = self; ({ const Value t184194[] = {Value(double(i32(double(i32((num(u_81502) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t184193, NM(891), SITE(120993), t184194, uint32_t(1)); }); }); f13512(Value(t184198), t184199, t184200, Value(h4_81503), ({ const Value t184195 = sc_81432; ({ const Value t184196[] = {({ const Value t184197[] = {rock3_81470, g0_81468, Value((0.3 + (0.2 * num(r_81501))))}; call(G.mixc8_3377, undefined, t184197, uint32_t(3)); }), Value(0.85)}; invoke(t184195, NM(281), SITE(120994), t184196, uint32_t(2)); }); }), 0.0, w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
} }
if (truthy(get(R3_81464, NM(197), SITE(120995)))) {
{ double i_81504 = 0.0;
for (; ({ double t184202 = i_81504; less(Value(t184202), lengthOf(get(R3_81464, NM(197), SITE(120996)), SITE(120997)), 0); }); (i_81504 = (i_81504 + 1.0))) {
{
const Value t184204 = listOf(({ Value t184203 = get(R3_81464, NM(197), SITE(120998)); element(t184203, i_81504); })); Value name_81505 = element(t184204, 0.0); Value lo_81506 = element(t184204, 1.0); Value hi_81507 = element(t184204, 2.0); Value share6_81508 = element(t184204, 3.0); Value col_81509 = element(t184204, 4.0); Value r_81510 = ({ const Value t184205[] = {get(w_81438, NM(106), SITE(120999)), Value((6070.0 + i_81504)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184205, uint32_t(4)); });
if (less(r_81510, Value(({ double t184208 = (num(share6_81508) * 0.42); (t184208 * (0.65 + (1.3 * num(({ const Value t184206[] = {get(w_81438, NM(106), SITE(121000)), Value(758.0), Value(({ double t184207 = (num(s2_81459) / 9.0); (t184207 + (i_81504 * 3.3)); }))}; call(G.noise_227, undefined, t184206, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_81511 = ({ const Value t184209[] = {get(w_81438, NM(106), SITE(121001)), Value((6080.0 + i_81504)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184209, uint32_t(4)); }); Value h4_81512 = ({ const Value t184210[] = {lo_81506, hi_81507, ({ const Value t184211[] = {get(w_81438, NM(106), SITE(121002)), Value((6081.0 + i_81504)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184211, uint32_t(4)); })}; call(G.mix3_223, undefined, t184210, uint32_t(3)); });
(void)({ Value t184222 = ({ Value t184212 = add(Value(1.3), h4_81512); add(t184212, Value((15.0 * Jpow(num(u_81511), 1.3)))); }); double t184223 = (14.0 + i_81504); Value t184224 = ({ const Value t184213 = self; ({ const Value t184214[] = {K_81442, name_81505, Value(double(i32(double(i32((num(r_81510) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184213, NM(3130), SITE(121003), t184214, uint32_t(3)); }); }); Value t184225 = ({ const Value t184215 = sc_81432; ({ const Value t184216[] = {({ const Value t184219 = ({ const Value t184218 = ({ const Value t184217 = f13505(col_81509, sc_81432); truthy(t184217) ? t184217 : element(LEAFS2_81444, name_81505); }); truthy(t184218) ? t184218 : get(LEAFS2_81444, NM(888), SITE(121004)); }); truthy(t184219) ? t184219 : leaf4_81469; }), Value(0.8)}; invoke(t184215, NM(281), SITE(121005), t184216, uint32_t(2)); }); }); f13512(t184222, t184223, t184224, h4_81512, t184225, (truthy(({ const Value t184220 = regex(TX(8772), ""); ({ const Value t184221[] = {name_81505}; invoke(t184220, NM(210), SITE(121006), t184221, uint32_t(1)); }); })) ? 0.0 : 0.6), w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
} }
}
}
} }
}
(void)({ const Value t184226 = all6_81448; ({ const Value t184227[] = {Value(function(w13513, "", 2, {}, 2))}; invoke(t184226, NM(67), SITE(121007), t184227, uint32_t(1)); }); });
for (Walk t184228(all6_81448); t184228.next();) { const Value t184229 = listOf(t184228.now()); Value s2_81515 = element(t184229, 0.0); Value e_81516 = element(t184229, 2.0); Value q2_81517 = element(t184229, 3.0); Value h4_81518 = element(t184229, 4.0); Value col_81519 = element(t184229, 5.0); Value sway2_81520 = element(t184229, 6.0); Value fl_81521 = element(t184229, 7.0);
{
Value c2_81522 = ({ const Value t184230 = self; ({ const Value t184231[] = {sc_81432, s2_81515}; invoke(t184230, NM(114), SITE(121008), t184231, uint32_t(2)); }); });
(void)({ const Value t184232 = self; ({ const Value t184233[] = {element(e_81516, 0.0), element(e_81516, 1.0), element(e_81516, 2.0), element(c2_81522, 0.0), element(c2_81522, 1.0), q2_81517, h4_81518, col_81519, sway2_81520, fl_81521}; invoke(t184232, NM(448), SITE(121009), t184233, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1352), SITE(121010)))) {
{
(void)({ const bool t184234 = false; set(self, NM(1352), Value(t184234), SITE(121011)); t184234; });
(void)({ const Value t184235 = get(self, NM(312), SITE(121012)); ({ const Value t184236[] = {get(self, NM(1321), SITE(121013))}; invoke(t184235, NM(3092), SITE(121014), t184236, uint32_t(1)); }); });
}
}
(void)({ const Value t184241 = (truthy(get(self, NM(115), SITE(121021))) ? ({ const Value t184237 = get(self, NM(312), SITE(121015)); ({ const Value t184238[] = {TX(1742), ({ const Value t184240 = ({ const Value t184239[] = {get(self, NM(96), SITE(121016)), Value(0.0), Value((num(get(self, NM(115), SITE(121017))) * 24.0))}; construct(global(NM(1137), SITE(121018)), t184239, uint32_t(3)); }); invoke(t184240, NM(211), SITE(121019), nullptr, uint32_t(0)); })}; invoke(t184237, NM(1733), SITE(121020), t184238, uint32_t(2)); }); }) : null); set(out10_81433, NM(833), t184241, SITE(121022)); t184241; });
return undefined;
}
// rise 105851
Value w13536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81598 = c[0]; Value p_81599 = c[1]; Value d_81600 = c[2]; Value h4_81601 = c[3]; 
Value t_81602 = get(M7_81598, NM(122), SITE(121196));
if ((!truthy(t_81602) || less(d_81600, Value(10.0), 0))) {
return h4_81601;
}
double e_81603 = ({ double t184417 = ({ Value t184415 = get(t_81602, NM(77), SITE(121197)); (num(t184415) - num(get(p_81599, NM(77), SITE(121198)))); }); Jmax(t184417, ({ Value t184416 = get(p_81599, NM(77), SITE(121199)); (num(t184416) - num(get(t_81602, NM(75), SITE(121200)))); })); }); double R3_81604 = (26.0 + (30.0 * num(({ const Value t184418[] = {d_81600, Value(17.0), Value(90.0)}; call(G.ease_225, undefined, t184418, uint32_t(3)); }))));
if (((e_81603 < 0.0) || (e_81603 >= R3_81604))) {
return h4_81601;
}
double T4_81605 = Jmax(num(h4_81601), num(({ Value t184420 = get(p_81599, NM(200), SITE(121201)); add(t184420, Value((10.3 * (1.0 - num(({ const Value t184419[] = {d_81600, Value(40.0), Value(460.0)}; call(G.ease_225, undefined, t184419, uint32_t(3)); })))))); })));
return add(h4_81601, Value(({ double t184422 = (T4_81605 - num(h4_81601)); (t184422 * (1.0 - num(({ const Value t184421[] = {Value(e_81603), Value(0.0), Value(R3_81604)}; call(G.ease_225, undefined, t184421, uint32_t(3)); })))); })));
}
// line8 105912
Value f13550(Value a2_81683, Value b_81684, Value every_81685, Value more7_81686) { if (missing(more7_81686)) more7_81686 = Value(array()); 
Value l_81687 = listed({a2_81683});
{ Value s2_81688 = Value((std::floor(((num(a2_81683) / num(every_81685)) + 1.001)) * num(every_81685)));
for (; ({ Value t184523 = s2_81688; less(t184523, Value((num(b_81684) - 0.01)), 0); }); (void)(s2_81688 = add(s2_81688, every_81685))) {
(void)({ const Value t184524 = l_81687; ({ const Value t184525[] = {s2_81688}; invoke(t184524, NM(2), SITE(121298), t184525, uint32_t(1)); }); });
} }
(void)({ const Value t184526 = l_81687; ({ const Value t184527[] = {b_81684}; invoke(t184526, NM(2), SITE(121299), t184527, uint32_t(1)); }); });
for (Walk t184528(more7_81686); t184528.next();) { Value m3_81689 = t184528.now();
if ((less(m3_81689, add(a2_81683, Value(0.3)), 1) && less(m3_81689, Value((num(b_81684) - 0.3)), 0))) {
(void)({ const Value t184529 = l_81687; ({ const Value t184530[] = {m3_81689}; invoke(t184529, NM(2), SITE(121300), t184530, uint32_t(1)); }); });
}
}
return ({ const Value t184533 = ({ const Value t184531 = l_81687; ({ const Value t184532[] = {Value(function(w13551, "", 2, {}, 2))}; invoke(t184531, NM(67), SITE(121301), t184532, uint32_t(1)); }); }); ({ const Value t184534[] = {Value(function(w13552, "", 3, {}, 2))}; invoke(t184533, NM(52), SITE(121302), t184534, uint32_t(1)); }); });
}
Value w13550(const Call& c) { (void)c;  return Value(f13550(c[0], c[1], c[2], c[3])); }
// at14 106299
Value f13644(double i_82193, double j_82194, double nu_82141, Value pts3_82152, double nv_82142, Value d_82125, Value F6_82128, Value pt_82129, Value G16_82140, Value out10_82133) { 
double n3_82195 = ((Jmod(i_82193, nu_82141) * 10.0) + j_82194);
Value p_82196 = ({ const Value t185320 = pts3_82152; ({ const Value t185321[] = {Value(n3_82195)}; invoke(t185320, NM(176), SITE(121649), t185321, uint32_t(1)); }); });
if (!truthy(p_82196)) {
(void)({ const Value t185322 = pts3_82152; ({ const Value t185323[] = {Value(n3_82195), (p_82196 = f13637(Jmod(i_82193, nu_82141), j_82194, nu_82141, nv_82142, d_82125, F6_82128, pt_82129, G16_82140, out10_82133))}; invoke(t185322, NM(179), SITE(121650), t185323, uint32_t(2)); }); });
}
return p_82196;
}
// ground 106347
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82256 = c[0]; Value l_82257 = c[1]; Value st4_82258 = c[2]; Value rows3_82259 = c[3]; Value deep4_82260 = c[4]; Value U2_82261 = c[5]; Value stopNear_82262 = c[6]; Value clip2_82263 = c[7]; 
const Value t185339 = k_82256; needObject(t185339); Value band5_82264 = get(t185339, NM(568), SITE(121653)); Value F6_82265 = get(t185339, NM(283), SITE(121654)); Value fine_82266 = get(t185339, NM(832), SITE(121655));
for (Walk t185340(listed({Value((-1.0)), Value(1.0)})); t185340.next();) { Value side7_82267 = t185340.now();
{
Value o_82268 = Value(function(w13654, "o", 1, {clip2_82263, side7_82267, k_82256}, 2)); Value pave2_82269 = get(st4_82258, NM(1609), SITE(121656)); Value lawn_82270 = ({ const Value t185341 = get(st4_82258, NM(887), SITE(121657)); truthy(t185341) ? t185341 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two7_82271 = ({ const Value t185342 = get(st4_82258, NM(1608), SITE(121658)); truthy(t185342) ? t185342 : lawn_82270; });
(void)({ const Value t185343[] = {l_82257, f13654(Value(35.6), clip2_82263, side7_82267, k_82256), Value(0.0), f13654(Value(36.0), clip2_82263, side7_82267, k_82256), Value(0.0), f13657(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_82267, stopNear_82262), add(U2_82261, Value(3.0))}; call(band5_82264, undefined, t185343, uint32_t(7)); });
(void)({ const Value t185344[] = {l_82257, f13654(Value(36.0), clip2_82263, side7_82267, k_82256), Value(0.0), f13654(Value(36.0), clip2_82263, side7_82267, k_82256), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_82261, Value(3.0))}; call(band5_82264, undefined, t185344, uint32_t(7)); });
(void)({ const Value t185345[] = {l_82257, f13654(Value(36.0), clip2_82263, side7_82267, k_82256), Value(0.1), f13654(Value(43.0), clip2_82263, side7_82267, k_82256), Value(0.1), f13657(pave2_82269, side7_82267, stopNear_82262), add(U2_82261, Value(5.0))}; call(band5_82264, undefined, t185345, uint32_t(7)); });
(void)({ const Value t185346[] = {l_82257, f13654(Value(43.0), clip2_82263, side7_82267, k_82256), Value(0.1), f13654(Value(50.5), clip2_82263, side7_82267, k_82256), Value(0.1), f13657(pave2_82269, side7_82267, stopNear_82262), add(U2_82261, Value(5.0))}; call(band5_82264, undefined, t185346, uint32_t(7)); });
(void)({ const Value t185347[] = {l_82257, f13654(Value(50.5), clip2_82263, side7_82267, k_82256), Value(0.1), f13654(Value(53.0), clip2_82263, side7_82267, k_82256), Value(0.08), f13657(two7_82271, side7_82267, stopNear_82262), add(U2_82261, Value((truthy(get(st4_82258, NM(1608), SITE(121659))) ? 5.0 : 0.0)))}; call(band5_82264, undefined, t185347, uint32_t(7)); });
(void)({ const Value t185348[] = {l_82257, f13654(Value(53.0), clip2_82263, side7_82267, k_82256), Value(0.08), f13654(Value(61.5), clip2_82263, side7_82267, k_82256), Value(0.02), f13657(lawn_82270, side7_82267, stopNear_82262), add(U2_82261, Value(((({ Value t185353 = ({ const Value t185349 = global(NM(14), SITE(121660)); ({ Arr* t185350 = array(1); spread(t185350, lawn_82270); const Value t185350r = invoke(t185349, NM(288), SITE(121661), t185350->a, uint32_t(t185350->n)); keep(t185350); t185350r; }); }); (num(t185353) - num(({ const Value t185351 = global(NM(14), SITE(121662)); ({ Arr* t185352 = array(1); spread(t185352, lawn_82270); const Value t185352r = invoke(t185351, NM(287), SITE(121663), t185352->a, uint32_t(t185352->n)); keep(t185352); t185352r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_82264, undefined, t185348, uint32_t(7)); });
(void)({ const Value t185354[] = {l_82257, f13654(Value(61.5), clip2_82263, side7_82267, k_82256), Value(0.02), f13654(Value(62.0), clip2_82263, side7_82267, k_82256), Value((-0.3)), lawn_82270, U2_82261}; call(band5_82264, undefined, t185354, uint32_t(7)); });
Value z_82273 = Value(62.0);
for (Walk t185355(rows3_82259); t185355.next();) { const Value t185356 = listOf(t185355.now()); Value z1_82282 = element(t185356, 0.0); Value q2_82283 = element(t185356, 1.0);
{
if (less(z1_82282, z_82273, 2)) {
continue;
}
double n3_82284 = (truthy(fine_82266) ? Jmax(1.0, Jround(((num(z1_82282) - num(z_82273)) / 60.0))) : 1.0);
if (truthy(q2_82283)) {
{ double e_82285 = 0.0;
for (; (e_82285 < n3_82284); (e_82285 = (e_82285 + 1.0))) {
(void)({ const Value t185358[] = {l_82257, f13654(({ const Value t185359[] = {z_82273, z1_82282, Value((e_82285 / n3_82284))}; call(G.mix3_223, undefined, t185359, uint32_t(3)); }), clip2_82263, side7_82267, k_82256), Value((-0.3)), f13654(({ const Value t185360[] = {z_82273, z1_82282, Value(((e_82285 + 1.0) / n3_82284))}; call(G.mix3_223, undefined, t185360, uint32_t(3)); }), clip2_82263, side7_82267, k_82256), Value((-0.3)), q2_82283, U2_82261}; call(band5_82264, undefined, t185358, uint32_t(7)); });
} }
} else {
(void)({ const Value t185361 = self; ({ const Value t185362[] = {k_82256, l_82257, o_82268, z_82273, z1_82282, U2_82261}; invoke(t185361, NM(1620), SITE(121664), t185362, uint32_t(6)); }); });
}
(void)(z_82273 = z1_82282);
if (less(z1_82282, deep4_82260, 3)) {
break;
}
}
}
(void)({ F6_82265; undefined; });
}
}
return undefined;
}
// clear 108751
Value w13887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186708 = get(self, NM(601), SITE(122833)); ({ const Value t186709[] = {Value(0.0)}; invoke(t186708, NM(161), SITE(122834), t186709, uint32_t(1)); }); });
(void)({ const Value t186710 = get(self, NM(988), SITE(122835)); ({ const Value t186711[] = {Value(0.0)}; invoke(t186710, NM(161), SITE(122836), t186711, uint32_t(1)); }); });
(void)({ const Value t186712 = get(self, NM(799), SITE(122837)); ({ const Value t186713[] = {Value(0.0)}; invoke(t186712, NM(161), SITE(122838), t186713, uint32_t(1)); }); });
(void)({ const double t186716 = ({ const double t186715 = ({ const double t186714 = 0.0; set(self, NM(3155), Value(t186714), SITE(122839)); t186714; }); set(self, NM(3156), Value(t186715), SITE(122840)); t186715; }); set(self, NM(2553), Value(t186716), SITE(122841)); t186716; });
(void)({ const Value t186717 = get(self, NM(2719), SITE(122842)); ({ const Value t186718[] = {Value(0.0)}; invoke(t186717, NM(161), SITE(122843), t186718, uint32_t(1)); }); });
return undefined;
}
// asia 110177
Value w13923(const Call& c) { (void)c;     Value R3_83364 = c[0]; 
return (truthy(get(R3_83364, NM(1570), SITE(123164))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// wall 110563
Value w13962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83477 = c[0]; 
if (truthy(({ const Value t187565 = get(self, NM(325), SITE(123444)); truthy(t187565) ? t187565 : get(get(self, NM(4), SITE(123445)), NM(92), SITE(123446)); }))) {
return Value(0.0);
}
Value l_83478 = get(self, NM(1824), SITE(123447));
if (((!truthy(l_83478) || less(X_83477, get(l_83478, NM(95), SITE(123448)), 0)) || less(X_83477, get(l_83478, NM(96), SITE(123449)), 1))) {
{
double a2_83479 = (num(X_83477) - 400.0); Value b_83480 = add(X_83477, Value(1600.0));
(void)(l_83478 = ({ const Value t187568 = made(SHAPE(1999), {Value(a2_83479), b_83480, ({ const Value t187566 = get(self, NM(78), SITE(123450)); ({ const Value t187567[] = {Value(a2_83479), b_83480}; invoke(t187566, NM(1356), SITE(123451), t187567, uint32_t(2)); }); })}); set(self, NM(1824), t187568, SITE(123452)); t187568; }));
}
}
for (Walk t187569(get(l_83478, NM(183), SITE(123453))); t187569.next();) { Value q2_83481 = t187569.now();
if ((less(X_83477, get(q2_83481, NM(95), SITE(123454)), 1) && less(X_83477, get(q2_83481, NM(96), SITE(123455)), 0))) {
return Value((({ double t187574 = ({ Value t187572 = get(q2_83481, NM(428), SITE(123456)); (num(t187572) * num(({ const Value t187570[] = {Value(({ double t187571 = (num(X_83477) - num(get(q2_83481, NM(95), SITE(123457)))); Jmin(t187571, (num(get(q2_83481, NM(96), SITE(123458))) - num(X_83477))); })), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t187570, uint32_t(3)); }))); }); (t187574 * (1.0 + (0.22 * num(({ const Value t187573[] = {get(get(self, NM(4), SITE(123459)), NM(106), SITE(123460)), Value(985.0), Value((num(X_83477) / 7.0))}; call(G.noise_227, undefined, t187573, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// X_ 111318
double f14121(double i_84279, Value slot_84280) { 
return ((i_84279 + 0.3) * num(slot_84280));
}
// function 111399
Value w14141(const Call& c) { (void)c;   const Value X_84441 = c.fn->held_()[0]; const Value r_84442 = c.fn->held_()[1];  Value q2_84444 = c[0]; 
return Value((less(X_84441, Value((num(get(q2_84444, NM(77), SITE(125177))) - num(r_84442))), 1) && less(X_84441, add(get(q2_84444, NM(75), SITE(125178)), r_84442), 0)));
}
// function 111571
Value w14164(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_84569 = truthy(c.fn->held_()[0]); const Value i_84525 = c.fn->held_()[1]; const Value H7_84570 = c.fn->held_()[2];  Value K_84571 = c[0]; 
if (shop2_84569) {
(void)({ Value t189961 = get(i_84525, NM(110), SITE(125828)); f820(K_84571, t189961, 1.0, H7_84570, G.hush_389); });
} else {
(void)f876(K_84571, get(i_84525, NM(110), SITE(125829)), H7_84570);
}
return undefined;
}
// W8 111868
Value w14193(const Call& c) { (void)c;     Value X_84805 = c[0]; Value o_84806 = c[1]; 
return listed({Value(Jmod(num(X_84805), 4000.0)), o_84806});
}
// dim9 113946
Value w14327(const Call& c) { (void)c;     Value P14_85507 = c[0]; 
return Value(!truthy(get(get(P14_85507, NM(112), SITE(127534)), NM(204), SITE(127535))));
}
// nose 114313
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85571 = c[0]; 
(void)({ Value t191962 = ({ const Value t191961[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3627, undefined, t191961, uint32_t(4)); }); f4565(P14_85571, t191962, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191963 = P14_85571; ({ const Value t191964[] = {TX(1857), ({ const Value t191965[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3627, undefined, t191965, uint32_t(4)); })}; invoke(t191963, NM(257), SITE(127592), t191964, uint32_t(2)); }); });
Value d_85572 = ({ const Value t191966[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t191966, uint32_t(7)); });
(void)({ const Value t191967[] = {P14_85571, d_85572, Value(70.0), Value(88.0)}; call(G.hole2_3653, undefined, t191967, uint32_t(4)); });
(void)({ const Value t191968[] = {P14_85571, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3652, undefined, t191968, uint32_t(9)); });
(void)({ const Value t191969 = P14_85571; ({ const Value t191970[] = {d_85572, Value(1.1), TX(2549), Value(0.7)}; invoke(t191969, NM(183), SITE(127593), t191970, uint32_t(4)); }); });
(void)({ const Value t191971 = P14_85571; ({ const Value t191972[] = {({ const Value t191973[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3630, undefined, t191973, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t191971, NM(181), SITE(127594), t191972, uint32_t(3)); }); });
(void)({ const Value t191974 = P14_85571; ({ const Value t191975[] = {({ const Value t191976[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t191976, uint32_t(4)); }), TX(1424)}; invoke(t191974, NM(96), SITE(127595), t191975, uint32_t(2)); }); });
(void)f4577(P14_85571, 74.0, 52.0, 4.2);
return undefined;
}
// back 114891
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85680 = c[0]; 
(void)({ const Value t192497 = P14_85680; ({ const Value t192498[] = {({ const Value t192499[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3628, undefined, t192499, uint32_t(5)); }), Value(0.6), TX(2532), Value(0.5)}; invoke(t192497, NM(183), SITE(127748), t192498, uint32_t(4)); }); });
(void)({ const Value t192500[] = {P14_85680, ({ const Value t192501[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3628, undefined, t192501, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3671, undefined, t192500, uint32_t(5)); });
(void)({ const Value t192502 = P14_85680; ({ const Value t192503[] = {({ const Value t192504[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3628, undefined, t192504, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t192502, NM(181), SITE(127749), t192503, uint32_t(3)); }); });
(void)({ const Value t192505 = P14_85680; ({ const Value t192506[] = {TX(8893), Value(0.5), TX(1424), Value(0.3)}; invoke(t192505, NM(183), SITE(127750), t192506, uint32_t(4)); }); });
(void)({ const Value t192507 = P14_85680; ({ const Value t192508[] = {({ const Value t192509[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3628, undefined, t192509, uint32_t(5)); }), Value(0.8), TX(2532), Value(0.7)}; invoke(t192507, NM(183), SITE(127751), t192508, uint32_t(4)); }); });
(void)({ const Value t192510 = P14_85680; ({ const Value t192511[] = {({ const Value t192512[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3628, undefined, t192512, uint32_t(5)); }), TX(2510)}; invoke(t192510, NM(181), SITE(127752), t192511, uint32_t(2)); }); });
(void)({ const Value t192513[] = {P14_85680, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3672, undefined, t192513, uint32_t(6)); });
for (Walk t192514(listed({Value(146.0), Value(164.0)})); t192514.next();) { Value y_85681 = t192514.now();
{
(void)({ const Value t192515 = P14_85680; ({ const Value t192516[] = {glue({TX(8894), y_85681, TX(8895), y_85681}), Value(2.4), TX(2549), Value(1.0)}; invoke(t192515, NM(183), SITE(127753), t192516, uint32_t(4)); }); });
(void)({ const Value t192517 = P14_85680; ({ const Value t192518[] = {glue({TX(8894), Value((num(y_85681) - 1.0)), TX(8895), Value((num(y_85681) - 1.0))}), Value(0.5), TX(1424), Value(0.4)}; invoke(t192517, NM(183), SITE(127754), t192518, uint32_t(4)); }); });
}
}
(void)({ const Value t192519[] = {P14_85680, Value(48.0), Value(74.0), TX(2532), Value(114.0), Value(104.0)}; call(G.bump2_6676, undefined, t192519, uint32_t(6)); });
for (Walk t192520(listed({listed({TX(1857), Value(103.0)}), listed({TX(46), Value(92.0)}), listed({TX(2524), Value(81.0)})})); t192520.next();) { const Value t192521 = listOf(t192520.now()); Value k_85682 = element(t192521, 0.0); Value y_85683 = element(t192521, 1.0);
(void)({ const Value t192522 = P14_85680; ({ const Value t192523[] = {k_85682, ({ const Value t192524[] = {Value(103.0), y_85683, Value(4.6)}; call(G.ov_3629, undefined, t192524, uint32_t(3)); })}; invoke(t192522, NM(257), SITE(127755), t192523, uint32_t(2)); }); });
}
for (Walk t192525(listed({Value(103.0), Value(92.0), Value(81.0)})); t192525.next();) { Value y_85684 = t192525.now();
(void)({ const Value t192526 = P14_85680; ({ const Value t192527[] = {({ const Value t192528[] = {Value(103.0), y_85684, Value(5.4)}; call(G.ov_3629, undefined, t192528, uint32_t(3)); }), Value(0.9), TX(2510), Value(0.9)}; invoke(t192526, NM(1805), SITE(127756), t192527, uint32_t(4)); }); });
}
(void)({ const Value t192529[] = {P14_85680, Value(62.0), TX(1830)}; call(G.plate4_6677, undefined, t192529, uint32_t(3)); });
(void)({ const Value t192530 = P14_85680; ({ const Value t192531[] = {({ const Value t192532[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3628, undefined, t192532, uint32_t(5)); }), TX(8814)}; invoke(t192530, NM(96), SITE(127757), t192531, uint32_t(2)); }); });
(void)({ const Value t192533 = P14_85680; ({ const Value t192534[] = {TX(1421), ({ const Value t192535[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3628, undefined, t192535, uint32_t(5)); })}; invoke(t192533, NM(257), SITE(127758), t192534, uint32_t(2)); }); });
(void)({ const Value t192536 = P14_85680; ({ const Value t192537[] = {({ const Value t192538[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3628, undefined, t192538, uint32_t(5)); }), TX(45)}; invoke(t192536, NM(96), SITE(127759), t192537, uint32_t(2)); }); });
(void)({ const Value t192539[] = {P14_85680, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192539, uint32_t(4)); });
return undefined;
}
// rear 117624
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86198 = c[0]; 
(void)({ const Value t195486 = P14_86198; ({ const Value t195487[] = {({ const Value t195488[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3628, undefined, t195488, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195486, NM(181), SITE(128631), t195487, uint32_t(2)); }); });
(void)({ const Value t195489[] = {P14_86198, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3738, undefined, t195489, uint32_t(4)); });
(void)({ const Value t195490[] = {P14_86198, Value(34.3), Value(117.0)}; call(G.mirrorglass_3739, undefined, t195490, uint32_t(3)); });
(void)({ const Value t195491[] = {P14_86198, Value(32.0), Value(17.0)}; call(G.tyre_3729, undefined, t195491, uint32_t(3)); });
(void)({ const Value t195492 = P14_86198; ({ const Value t195493[] = {TX(9058), Value(4.0), TX(2510), Value(1.0)}; invoke(t195492, NM(1805), SITE(128632), t195493, uint32_t(4)); }); });
(void)({ const Value t195494 = P14_86198; ({ const Value t195495[] = {({ const Value t195496[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3629, undefined, t195496, uint32_t(3)); }), TX(2531)}; invoke(t195494, NM(96), SITE(128633), t195495, uint32_t(2)); }); });
(void)({ const Value t195497[] = {P14_86198, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195497, uint32_t(5)); });
(void)({ const Value t195498[] = {P14_86198, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195498, uint32_t(5)); });
(void)({ const Value t195499 = P14_86198; ({ const Value t195500[] = {({ const Value t195501[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3629, undefined, t195501, uint32_t(4)); }), TX(2531)}; invoke(t195499, NM(181), SITE(128634), t195500, uint32_t(2)); }); });
(void)({ const Value t195502 = P14_86198; ({ const Value t195503[] = {({ const Value t195504[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3629, undefined, t195504, uint32_t(4)); }), TX(1424)}; invoke(t195502, NM(181), SITE(128635), t195503, uint32_t(2)); }); });
(void)({ const Value t195505[] = {P14_86198, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195505, uint32_t(6)); });
(void)({ const Value t195506 = P14_86198; ({ const Value t195507[] = {TX(9059), Value(0.6), TX(1424), Value(0.7)}; invoke(t195506, NM(183), SITE(128636), t195507, uint32_t(4)); }); });
(void)({ const Value t195508 = P14_86198; ({ const Value t195509[] = {({ const Value t195510[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3628, undefined, t195510, uint32_t(5)); }), TX(2562), Value(0.4)}; invoke(t195508, NM(181), SITE(128637), t195509, uint32_t(3)); }); });
Value t_86199 = ({ const Value t195511[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3627, undefined, t195511, uint32_t(4)); });
(void)({ const Value t195512 = P14_86198; ({ const Value t195513[] = {t_86199, TX(1446)}; invoke(t195512, NM(181), SITE(128638), t195513, uint32_t(2)); }); });
(void)({ const Value t195514 = P14_86198; ({ const Value t195515[] = {t_86199, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195514, NM(236), SITE(128639), t195515, uint32_t(4)); }); });
(void)({ const Value t195516 = P14_86198; ({ const Value t195517[] = {t_86199, Value(0.5), TX(2505), Value(0.7)}; invoke(t195516, NM(183), SITE(128640), t195517, uint32_t(4)); }); });
(void)({ const Value t195518 = P14_86198; ({ const Value t195519[] = {TX(46), ({ const Value t195520[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3628, undefined, t195520, uint32_t(5)); })}; invoke(t195518, NM(257), SITE(128641), t195519, uint32_t(2)); }); });
(void)({ const Value t195521 = P14_86198; ({ const Value t195522[] = {TX(1857), ({ const Value t195523[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3629, undefined, t195523, uint32_t(4)); })}; invoke(t195521, NM(257), SITE(128642), t195522, uint32_t(2)); }); });
(void)({ const Value t195524 = P14_86198; ({ const Value t195525[] = {TX(9060), Value(1.4), TX(2510), Value(1.0)}; invoke(t195524, NM(1805), SITE(128643), t195525, uint32_t(4)); }); });
(void)({ const Value t195526 = P14_86198; ({ const Value t195527[] = {({ const Value t195528[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3627, undefined, t195528, uint32_t(4)); }), TX(2510)}; invoke(t195526, NM(181), SITE(128644), t195527, uint32_t(2)); }); });
(void)({ const Value t195529 = P14_86198; ({ const Value t195530[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t195529, NM(573), SITE(128645), t195530, uint32_t(4)); }); });
(void)({ const Value t195531[] = {P14_86198, Value(150.0), TX(1446), Value(0.0), TX(2562)}; call(G.lid2_3735, undefined, t195531, uint32_t(5)); });
return undefined;
}
// rear 118966
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86456 = c[0]; 
Value B12_86457 = ({ const Value t197054[] = {G.S02_3764, TX(9154)}; call(G.hull4_3759, undefined, t197054, uint32_t(2)); });
(void)({ const Value t197055 = P14_86456; ({ const Value t197056[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t197055, NM(539), SITE(129134), t197056, uint32_t(3)); }); });
(void)({ const Value t197057 = P14_86456; ({ const Value t197058[] = {({ const Value t197059[] = {TX(9155)}; call(G.m_3758, undefined, t197059, uint32_t(1)); }), TX(1424)}; invoke(t197057, NM(181), SITE(129135), t197058, uint32_t(2)); }); });
(void)({ const Value t197060 = P14_86456; ({ const Value t197061[] = {B12_86457}; invoke(t197060, NM(181), SITE(129136), t197061, uint32_t(1)); }); });
(void)({ const Value t197062[] = {P14_86456, B12_86457, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3762, undefined, t197062, uint32_t(6)); });
(void)({ const Value t197063 = P14_86456; ({ const Value t197064[] = {({ const Value t197065[] = {TX(9156)}; call(G.m_3758, undefined, t197065, uint32_t(1)); }), TX(1424)}; invoke(t197063, NM(181), SITE(129137), t197064, uint32_t(2)); }); });
(void)({ const Value t197066 = P14_86456; ({ const Value t197067[] = {({ const Value t197068[] = {TX(9157)}; call(G.m_3758, undefined, t197068, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t197066, NM(236), SITE(129138), t197067, uint32_t(4)); }); });
(void)({ const Value t197069 = P14_86456; ({ const Value t197070[] = {({ const Value t197071[] = {TX(9158)}; call(G.s_3757, undefined, t197071, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197069, NM(1806), SITE(129139), t197070, uint32_t(4)); }); });
(void)({ const Value t197072 = P14_86456; ({ const Value t197073[] = {({ const Value t197074[] = {TX(9159)}; call(G.s_3757, undefined, t197074, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197072, NM(1805), SITE(129140), t197073, uint32_t(4)); }); });
(void)({ const Value t197075 = P14_86456; ({ const Value t197076[] = {({ const Value t197077[] = {TX(9160)}; call(G.s_3757, undefined, t197077, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197075, NM(1806), SITE(129141), t197076, uint32_t(4)); }); });
(void)({ const Value t197078 = P14_86456; ({ const Value t197079[] = {({ const Value t197080[] = {TX(9161)}; call(G.m_3758, undefined, t197080, uint32_t(1)); }), TX(1446)}; invoke(t197078, NM(181), SITE(129142), t197079, uint32_t(2)); }); });
(void)({ const Value t197081 = P14_86456; ({ const Value t197082[] = {({ const Value t197083[] = {TX(9161)}; call(G.m_3758, undefined, t197083, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197081, NM(236), SITE(129143), t197082, uint32_t(4)); }); });
(void)({ const Value t197084 = P14_86456; ({ const Value t197085[] = {({ const Value t197086[] = {TX(9162)}; call(G.m_3758, undefined, t197086, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t197084, NM(236), SITE(129144), t197085, uint32_t(4)); }); });
(void)({ const Value t197087 = P14_86456; ({ const Value t197088[] = {({ const Value t197089[] = {TX(9163)}; call(G.s_3757, undefined, t197089, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.75)}; invoke(t197087, NM(183), SITE(129145), t197088, uint32_t(4)); }); });
Value H6_86458 = ({ const Value t197090[] = {TX(9164)}; call(G.m_3758, undefined, t197090, uint32_t(1)); });
(void)({ const Value t197091 = P14_86456; ({ const Value t197092[] = {H6_86458, TX(1416), Value(0.5)}; invoke(t197091, NM(181), SITE(129146), t197092, uint32_t(3)); }); });
(void)({ const Value t197093 = P14_86456; ({ const Value t197094[] = {H6_86458, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(0.3), TX(1416), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t197093, NM(236), SITE(129147), t197094, uint32_t(4)); }); });
(void)({ const Value t197095[] = {P14_86456, B12_86457, Value(74.0), Value(81.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t197095, uint32_t(6)); });
(void)({ const Value t197096 = P14_86456; ({ const Value t197097[] = {({ const Value t197098[] = {TX(9165)}; call(G.s_3757, undefined, t197098, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t197096, NM(1805), SITE(129148), t197097, uint32_t(4)); }); });
(void)({ const Value t197099 = P14_86456; ({ const Value t197100[] = {TX(9166), Value(0.5), TX(2505), Value(0.8)}; invoke(t197099, NM(183), SITE(129149), t197100, uint32_t(4)); }); });
(void)({ const Value t197101 = P14_86456; ({ const Value t197102[] = {TX(9167), Value(0.4), TX(2505), Value(0.7)}; invoke(t197101, NM(1805), SITE(129150), t197102, uint32_t(4)); }); });
(void)({ const Value t197103 = P14_86456; ({ const Value t197104[] = {({ const Value t197105[] = {TX(9168)}; call(G.s_3757, undefined, t197105, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197103, NM(1805), SITE(129151), t197104, uint32_t(4)); }); });
for (Walk t197106(listed({TX(9169), TX(9170)})); t197106.next();) { Value L3_86460 = t197106.now();
{
(void)({ const Value t197107 = P14_86456; ({ const Value t197108[] = {({ const Value t197109[] = {L3_86460}; call(G.s_3757, undefined, t197109, uint32_t(1)); }), TX(2549)}; invoke(t197107, NM(96), SITE(129152), t197108, uint32_t(2)); }); });
(void)({ const Value t197110 = P14_86456; ({ const Value t197111[] = {({ const Value t197112[] = {L3_86460}; call(G.s_3757, undefined, t197112, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197110, NM(1805), SITE(129153), t197111, uint32_t(4)); }); });
}
}
for (Walk t197113(listed({TX(9171), TX(9172)})); t197113.next();) { Value L3_86461 = t197113.now();
{
(void)({ const Value t197114 = P14_86456; ({ const Value t197115[] = {TX(46), ({ const Value t197116[] = {L3_86461}; call(G.s_3757, undefined, t197116, uint32_t(1)); })}; invoke(t197114, NM(257), SITE(129154), t197115, uint32_t(2)); }); });
(void)({ const Value t197117 = P14_86456; ({ const Value t197118[] = {({ const Value t197119[] = {L3_86461}; call(G.s_3757, undefined, t197119, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8814), Value(0.85)}), listed({Value(0.35), TX(8814), Value(0.2)}), listed({Value(0.8), TX(8814), Value(0.0)}), listed({Value(1.0), TX(8814), Value(0.6)})})}; invoke(t197117, NM(1806), SITE(129155), t197118, uint32_t(4)); }); });
}
}
for (Walk t197120(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t197120.next();) { const Value t197121 = listOf(t197120.now()); Value a2_86462 = element(t197121, 0.0); Value b_86463 = element(t197121, 1.0);
(void)({ const Value t197122 = P14_86456; ({ const Value t197123[] = {glue({TX(1643), a2_86462, TX(9173), add(a2_86462, Value(1.2)), TX(9174), add(a2_86462, Value(3.4)), TX(9175), Value((num(add(a2_86462, b_86463)) / 2.0)), TX(9176), Value((num(b_86463) - 3.4)), TX(9175), Value((num(b_86463) - 1.2)), TX(9174), b_86463, TX(9177)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t197122, NM(1805), SITE(129156), t197123, uint32_t(4)); }); });
}
(void)({ const Value t197124 = P14_86456; ({ const Value t197125[] = {TX(1421), ({ const Value t197126[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3761, undefined, t197126, uint32_t(5)); }), TX(8814)}; invoke(t197124, NM(257), SITE(129157), t197125, uint32_t(3)); }); });
(void)({ const Value t197127 = P14_86456; ({ const Value t197128[] = {({ const Value t197129[] = {TX(9178)}; call(G.m_3758, undefined, t197129, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t197127, NM(236), SITE(129158), t197128, uint32_t(4)); }); });
(void)({ const Value t197130 = P14_86456; ({ const Value t197131[] = {TX(9179), Value(0.4), TX(2505), Value(0.7)}; invoke(t197130, NM(183), SITE(129159), t197131, uint32_t(4)); }); });
(void)({ const Value t197132 = P14_86456; ({ const Value t197133[] = {TX(9180), Value(0.35), TX(2505), Value(0.4)}; invoke(t197132, NM(1805), SITE(129160), t197133, uint32_t(4)); }); });
(void)({ const Value t197134 = P14_86456; ({ const Value t197135[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t197134, NM(573), SITE(129161), t197135, uint32_t(4)); }); });
(void)({ const Value t197136 = P14_86456; ({ const Value t197137[] = {({ const Value t197138[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3761, undefined, t197138, uint32_t(5)); }), TX(1424)}; invoke(t197136, NM(96), SITE(129162), t197137, uint32_t(2)); }); });
(void)({ const Value t197139 = P14_86456; ({ const Value t197140[] = {TX(2524), ({ const Value t197141[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3761, undefined, t197141, uint32_t(5)); })}; invoke(t197139, NM(257), SITE(129163), t197140, uint32_t(2)); }); });
(void)({ const Value t197142 = P14_86456; ({ const Value t197143[] = {({ const Value t197144[] = {TX(9181)}; call(G.s_3757, undefined, t197144, uint32_t(1)); }), TX(8814)}; invoke(t197142, NM(96), SITE(129164), t197143, uint32_t(2)); }); });
(void)({ const Value t197145 = P14_86456; ({ const Value t197146[] = {({ const Value t197147[] = {TX(9181)}; call(G.s_3757, undefined, t197147, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t197145, NM(1805), SITE(129165), t197146, uint32_t(4)); }); });
(void)({ const Value t197148[] = {P14_86456, B12_86457, Value(50.0), Value(58.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t197148, uint32_t(6)); });
(void)({ const Value t197149 = P14_86456; ({ const Value t197150[] = {({ const Value t197151[] = {TX(9182)}; call(G.s_3757, undefined, t197151, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197149, NM(183), SITE(129166), t197150, uint32_t(4)); }); });
Value D9_86459 = ({ const Value t197152[] = {TX(9183)}; call(G.m_3758, undefined, t197152, uint32_t(1)); });
(void)({ const Value t197153 = P14_86456; ({ const Value t197154[] = {D9_86459, TX(2510)}; invoke(t197153, NM(181), SITE(129167), t197154, uint32_t(2)); }); });
(void)({ const Value t197155 = P14_86456; ({ const Value t197156[] = {D9_86459, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t197155, NM(236), SITE(129168), t197156, uint32_t(4)); }); });
(void)({ const Value t197157 = P14_86456; ({ const Value t197158[] = {({ const Value t197159[] = {TX(9184)}; call(G.m_3758, undefined, t197159, uint32_t(1)); }), TX(1424)}; invoke(t197157, NM(181), SITE(129169), t197158, uint32_t(2)); }); });
{ double x_86464 = 1.5;
for (; (x_86464 < 77.0); (void)(x_86464 = (x_86464 + 2.6))) {
(void)({ const Value t197161 = P14_86456; ({ const Value t197162[] = {glue({TX(1643), Value(x_86464), TX(1), Value((43.8 - (x_86464 * 0.012))), TX(2502), Value(x_86464), TX(1), Value((46.6 - (x_86464 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t197161, NM(1805), SITE(129170), t197162, uint32_t(4)); }); });
} }
(void)({ const Value t197163 = P14_86456; ({ const Value t197164[] = {({ const Value t197165[] = {TX(9185)}; call(G.s_3757, undefined, t197165, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t197163, NM(183), SITE(129171), t197164, uint32_t(4)); }); });
for (Walk t197166(listed({Value(15.0), Value(44.0)})); t197166.next();) { Value x_86465 = t197166.now();
{
(void)({ const Value t197167 = P14_86456; ({ const Value t197168[] = {({ const Value t197169[] = {glue({Value((num(x_86465) - 1.1)), TX(9186), add(x_86465, Value(1.1)), TX(9186), add(x_86465, Value(0.4)), TX(9187), Value((num(x_86465) - 1.6)), TX(9188)})}; call(G.s_3757, undefined, t197169, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t197167, NM(96), SITE(129172), t197168, uint32_t(2)); }); });
(void)({ const Value t197170 = P14_86456; ({ const Value t197171[] = {glue({TX(1643), add(x_86465, Value(1.1)), TX(9111), add(x_86465, Value(0.4)), TX(9189)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t197170, NM(1805), SITE(129173), t197171, uint32_t(4)); }); });
}
}
(void)({ const Value t197172 = P14_86456; ({ const Value t197173[] = {({ const Value t197174[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3760, undefined, t197174, uint32_t(4)); }), TX(1424)}; invoke(t197172, NM(96), SITE(129174), t197173, uint32_t(2)); }); });
(void)({ const Value t197175 = P14_86456; ({ const Value t197176[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t197175, NM(743), SITE(129175), t197176, uint32_t(3)); }); });
(void)({ const Value t197177 = P14_86456; ({ const Value t197178[] = {({ const Value t197179[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3760, undefined, t197179, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.95)}; invoke(t197177, NM(1805), SITE(129176), t197178, uint32_t(4)); }); });
(void)({ const Value t197180 = P14_86456; ({ const Value t197181[] = {({ const Value t197182[] = {TX(9190)}; call(G.s_3757, undefined, t197182, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t197180, NM(1805), SITE(129177), t197181, uint32_t(4)); }); });
return undefined;
}
// spoke2 121173
Value w14803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87074 = c[0]; const Value t201605 = listOf(c[1]); const Value t201606 = listOf(element(t201605, 0.0)); Value a2_87075 = element(t201606, 0.0); Value b_87076 = element(t201606, 1.0); const Value t201607 = listOf(element(t201605, 1.0)); Value c2_87077 = element(t201607, 0.0); Value d_87078 = element(t201607, 1.0); Value w_87079 = c[2]; Value v_87080 = c[3]; Value col_87081 = c[4]; 
double l_87082 = ({ double t201608 = (num(c2_87077) - num(a2_87075)); Jhypot(t201608, (num(d_87078) - num(b_87076))); }); double x_87083 = (((-(num(d_87078) - num(b_87076))) / l_87082) / 2.0); double y_87084 = (((num(c2_87077) - num(a2_87075)) / l_87082) / 2.0); Value q2_87085 = glue({TX(1643), ({ const Value t201609[] = {add(a2_87075, Value((x_87083 * num(w_87079))))}; call(G.R_3778, undefined, t201609, uint32_t(1)); }), TX(1), ({ const Value t201610[] = {add(b_87076, Value((y_87084 * num(w_87079))))}; call(G.R_3778, undefined, t201610, uint32_t(1)); }), TX(2502), ({ const Value t201611[] = {add(c2_87077, Value((x_87083 * num(v_87080))))}; call(G.R_3778, undefined, t201611, uint32_t(1)); }), TX(1), ({ const Value t201612[] = {add(d_87078, Value((y_87084 * num(v_87080))))}; call(G.R_3778, undefined, t201612, uint32_t(1)); }), TX(2502), ({ const Value t201613[] = {Value((num(c2_87077) - (x_87083 * num(v_87080))))}; call(G.R_3778, undefined, t201613, uint32_t(1)); }), TX(1), ({ const Value t201614[] = {Value((num(d_87078) - (y_87084 * num(v_87080))))}; call(G.R_3778, undefined, t201614, uint32_t(1)); }), TX(2502), ({ const Value t201615[] = {Value((num(a2_87075) - (x_87083 * num(w_87079))))}; call(G.R_3778, undefined, t201615, uint32_t(1)); }), TX(1), ({ const Value t201616[] = {Value((num(b_87076) - (y_87084 * num(w_87079))))}; call(G.R_3778, undefined, t201616, uint32_t(1)); }), TX(2503)});
(void)({ const Value t201617 = P14_87074; ({ const Value t201618[] = {q2_87085, col_87081}; invoke(t201617, NM(181), SITE(130699), t201618, uint32_t(2)); }); });
(void)({ const Value t201619 = P14_87074; ({ const Value t201620[] = {q2_87085, Value(0.3), TX(1424), Value(0.5)}; invoke(t201619, NM(183), SITE(130700), t201620, uint32_t(4)); }); });
return undefined;
}
// function 123517
Value w14893(const Call& c) { (void)c;   const Value w_87552 = c.fn->held_()[0]; const Value p_87546 = c.fn->held_()[1];  Value j_87553 = c[0]; 
return Value((Jround((num(({ const Value t206360 = w_87552; ({ const Value t206361[] = {Value(function(w14894, "", 3, {p_87546, j_87553}, 2)), Value(0.0)}; invoke(t206360, NM(498), SITE(132290), t206361, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// function 125074
Value w14965(const Call& c) { (void)c;     const Value t208956 = listOf(c[0]); Value x_87956 = element(t208956, 0.0); Value y_87957 = element(t208956, 1.0); 
return listed({x_87956, y_87957});
}
// bonnet 126766
Value w15036(const Call& c) { (void)c;     Value P14_88372 = c[0]; 
Value d_88373 = TX(12095);
(void)({ const Value t211921 = P14_88372; ({ const Value t211922[] = {d_88373, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211921, NM(236), SITE(134481), t211922, uint32_t(4)); }); });
(void)({ const Value t211923 = P14_88372; ({ const Value t211924[] = {d_88373, Value(0.35), TX(2505), Value(0.6)}; invoke(t211923, NM(183), SITE(134482), t211924, uint32_t(4)); }); });
(void)({ const Value t211925 = P14_88372; ({ const Value t211926[] = {TX(12096), Value(0.8), TX(1355), Value(0.6)}; invoke(t211925, NM(183), SITE(134483), t211926, uint32_t(4)); }); });
(void)({ const Value t211927 = P14_88372; ({ const Value t211928[] = {TX(12097), Value(0.8), TX(1355), Value(0.6)}; invoke(t211927, NM(183), SITE(134484), t211928, uint32_t(4)); }); });
(void)({ const Value t211929 = P14_88372; ({ const Value t211930[] = {TX(12098), Value(1.0), TX(1424), Value(0.9)}; invoke(t211929, NM(183), SITE(134485), t211930, uint32_t(4)); }); });
return undefined;
}
// draw 126809
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88382 = c[0]; 
Value s2_88383 = TX(12106);
(void)({ const Value t211998 = P14_88382; ({ const Value t211999[] = {s2_88383, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t211998, NM(96), SITE(134510), t211999, uint32_t(2)); }); });
(void)({ const Value t212000 = P14_88382; ({ const Value t212001[] = {s2_88383, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t212000, NM(1806), SITE(134511), t212001, uint32_t(4)); }); });
(void)({ const Value t212002 = P14_88382; ({ const Value t212003[] = {s2_88383, Value(0.35), TX(1424), Value(0.8)}; invoke(t212002, NM(1805), SITE(134512), t212003, uint32_t(4)); }); });
for (Walk t212004(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t212004.next();) { Value y_88386 = t212004.now();
(void)({ const Value t212005 = P14_88382; ({ const Value t212006[] = {({ const Value t212007[] = {Value(11.0), y_88386, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3867, undefined, t212007, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t212005, NM(181), SITE(134513), t212006, uint32_t(2)); }); });
}
Value l_88384 = TX(12107);
(void)({ const Value t212008 = P14_88382; ({ const Value t212009[] = {l_88384, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t212008, NM(181), SITE(134514), t212009, uint32_t(2)); }); });
(void)({ const Value t212010 = P14_88382; ({ const Value t212011[] = {l_88384, Value(0.4), TX(1424), Value(0.8)}; invoke(t212010, NM(183), SITE(134515), t212011, uint32_t(4)); }); });
(void)({ const Value t212012[] = {P14_88382, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3878, undefined, t212012, uint32_t(5)); });
Value b_88385 = TX(12108);
(void)({ const Value t212013 = P14_88382; ({ const Value t212014[] = {b_88385, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t212013, NM(181), SITE(134516), t212014, uint32_t(2)); }); });
(void)({ const Value t212015 = P14_88382; ({ const Value t212016[] = {b_88385, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t212015, NM(236), SITE(134517), t212016, uint32_t(4)); }); });
(void)({ const Value t212017 = P14_88382; ({ const Value t212018[] = {b_88385, Value(0.45), TX(1424), Value(0.85)}; invoke(t212017, NM(183), SITE(134518), t212018, uint32_t(4)); }); });
(void)({ const Value t212019 = P14_88382; ({ const Value t212020[] = {({ const Value t212021[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3868, undefined, t212021, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t212019, NM(183), SITE(134519), t212020, uint32_t(4)); }); });
return undefined;
}
// swell 130418
Value w15174(const Call& c) { (void)c;     Value P14_89322 = c[0]; Value x02_89323 = c[1]; Value x12_89324 = c[2]; Value y02_89325 = c[3]; Value y12_89326 = c[4]; Value h4_89327 = c[5]; Value t218564 = c[6]; if (t218564.undef()) t218564 = Value(8.0); Value s2_89328 = t218564; Value t218565 = c[7]; if (t218565.undef()) t218565 = Value(object()); Value o_89329 = t218565; 
(void)({ Value t218567; t218567 = ({ const Value t218568 = get(get(P14_89322, NM(112), SITE(136919)), NM(381), SITE(136920)); if (t218568.none()) goto L218566; ({ const Value t218569[] = {({ Obj* t218570 = object(7); t218570->put(NM(222), x02_89323); t218570->put(NM(223), x12_89324); t218570->put(NM(224), y02_89325); t218570->put(NM(225), y12_89326); t218570->put(NM(182), h4_89327); t218570->put(NM(77), s2_89328); copyInto(t218570, o_89329); Value{t218570}; })}; invoke(t218568, NM(2), SITE(136921), t218569, uint32_t(1)); }); }); L218566: t218567; });
return undefined;
}
// function 131467
Value w15336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_90078 = c[0]; 
return Value((!truthy(({ const Value t220091 = get(i_90078, NM(1734), SITE(137555)); !truthy(t220091) ? t220091 : Value(!truthy(get(i_90078, NM(860), SITE(137556)))); })) && ({ Value t220092 = get(i_90078, NM(83), SITE(137557)); less(t220092, Value((num(get(get(self, NM(554), SITE(137558)), NM(77), SITE(137559))) - 55.0)), 1); })));
}
// toSim 131871
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value r_90194 = c[0]; 
return ({ const Value t220502 = ({ const Value t220500 = G.RULES_4006; ({ const Value t220501[] = {Value(function(w15379, "", 1, {}, 2))}; invoke(t220500, NM(52), SITE(137958), t220501, uint32_t(1)); }); }); ({ const Value t220503[] = {Value(function(w15380, "", 1, {r_90194}, 2))}; invoke(t220502, NM(16), SITE(137959), t220503, uint32_t(1)); }); });
}
// waits 132191
Value w15424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90434 = c[0]; Value ms_90435 = c[1]; 
if (less(ms_90435, Value(40.0), 0)) {
(void)({ const bool t220958 = false; set(self, NM(2075), Value(t220958), SITE(138351)); t220958; });
}
if (truthy(({ const bool t220959 = less(ms_90435, Value(3000.0), 1); t220959 ? Value(t220959) : get(self, NM(2075), SITE(138352)); }))) {
return Value(false);
}
Value t_90436 = get(({ const Value t220960 = get(self, NM(4), SITE(138353)); ({ const Value t220961[] = {s2_90434}; invoke(t220960, NM(87), SITE(138354), t220961, uint32_t(1)); }); }), NM(1290), SITE(138355));
if ((!truthy(({ const Value t220962[] = {get(self, NM(4), SITE(138356)), s2_90434}; call(G.domeAt_2666, undefined, t220962, uint32_t(2)); })) && !truthy(({ Value t220964; t220964 = ({ const Value t220966 = ({ const Value t220965 = t_90436; if (t220965.none()) goto L220963; get(t220965, NM(76), SITE(138357)); }); ({ const Value t220967[] = {Value(function(w15425, "", 1, {s2_90434}, 2))}; invoke(t220966, NM(55), SITE(138358), t220967, uint32_t(1)); }); }); L220963: t220964; })))) {
return Value(false);
}
for (Walk t220968(({ const Value t220969 = get(get(get(self, NM(1385), SITE(138359)), NM(1668), SITE(138360)), NM(197), SITE(138361)); invoke(t220969, NM(1296), SITE(138362), nullptr, uint32_t(0)); })); t220968.next();) { Value q2_90438 = t220968.now();
if (truthy(({ const bool t220973 = (less(add(get(q2_90438, NM(77), SITE(138363)), Value(100.0)), s2_90434, 1) && ({ Value t220970 = get(q2_90438, NM(77), SITE(138364)); less(t220970, add(s2_90434, Value(300.0)), 0); })); !t220973 ? Value(t220973) : ({ const Value t220971 = get(q2_90438, NM(440), SITE(138365)); ({ const Value t220972[] = {Value(function(w15426, "", 1, {}, 2))}; invoke(t220971, NM(55), SITE(138366), t220972, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t220974 = true; set(self, NM(2075), Value(t220974), SITE(138367)); t220974; });
return Value(false);
}
}
}
return Value(true);
}
// stands2 133136
Value w15486(const Call& c) { (void)c;     Value o_90933 = c[0]; Value H6_90934 = c[1]; 
return (truthy(get(o_90933, NM(1393), SITE(139421))) ? listed({made(SHAPE(2143), {get(o_90933, NM(77), SITE(139413)), ({ const Value t222227[] = {get(o_90933, NM(77), SITE(139414))}; call(H6_90934, undefined, t222227, uint32_t(1)); }), Value(std::atan((({ Value t222230 = ({ const Value t222228[] = {add(get(o_90933, NM(77), SITE(139415)), Value(1.0))}; call(H6_90934, undefined, t222228, uint32_t(1)); }); (num(t222230) - num(({ const Value t222229[] = {Value((num(get(o_90933, NM(77), SITE(139416))) - 1.0))}; call(H6_90934, undefined, t222229, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t222232 = get(o_90933, NM(135), SITE(139417)); Value t222233 = get(o_90933, NM(555), SITE(139418)); Value t222234 = get(o_90933, NM(77), SITE(139419)); f472(t222232, t222233, t222234, ({ const Value t222231 = get(o_90933, NM(114), SITE(139420)); truthy(t222231) ? t222231 : Value(1.0); }), H6_90934); }));
}
// function 133269
Value w15500(const Call& c) { (void)c;     Value q2_91016 = c[0]; 
return Value((equal(get(q2_91016, NM(56), SITE(139809)), TX(40)) || equal(get(q2_91016, NM(56), SITE(139810)), TX(41))));
}
// function 133429
Value w15523(const Call& c) { (void)c;   const double day17_91163 = num(c.fn->held_()[0]);  Value v_91176 = c[0]; 
return Value((num(v_91176) * day17_91163));
}
// wall4 133667
Value f15545(Value h4_91310, double lo_91311, Value hi_91312, double u0_91313, double u1_91314, double near13_91303, Value X_91297, Value Y_91298, Value x_91295, Value F6_91299, Value R3_91296) { Globals& G = *now_; if (missing(u0_91313)) u0_91313 = 0.0; if (missing(u1_91314)) u1_91314 = 1.0; 
double d1_91315 = f15543(element(h4_91310, 0.0), R3_91296); double d0_91316 = Jmax(near13_91303, f15543(element(h4_91310, 1.0), R3_91296));
if ((d1_91315 <= (d0_91316 + 0.2))) {
return undefined;
}
Value p_91317 = ({ const Value t223233[] = {Value(d0_91316), Value(d1_91315), Value(u0_91313)}; call(G.mix3_223, undefined, t223233, uint32_t(3)); }); Value q2_91318 = ({ const Value t223234[] = {Value(d0_91316), Value(d1_91315), Value(u1_91314)}; call(G.mix3_223, undefined, t223234, uint32_t(3)); }); Value Z6_91319 = ({ Value t223235 = f15544(element(h4_91310, 2.0), R3_91296); add(t223235, Value((num(element(h4_91310, 2.0)) * 6.4))); }); Value x02_91320 = ({ const Value t223236[] = {Z6_91319, p_91317}; call(X_91297, undefined, t223236, uint32_t(2)); }); Value x12_91321 = ({ const Value t223237[] = {Z6_91319, q2_91318}; call(X_91297, undefined, t223237, uint32_t(2)); }); Value y02_91322 = ({ const Value t223238[] = {p_91317}; call(Y_91298, undefined, t223238, uint32_t(1)); }); Value y12_91323 = ({ const Value t223239[] = {q2_91318}; call(Y_91298, undefined, t223239, uint32_t(1)); });
(void)({ const Value t223240 = x_91295; ({ const Value t223241[] = {x02_91320, add(y02_91322, Value(((lo_91311 * num(F6_91299)) / num(p_91317))))}; invoke(t223240, NM(166), SITE(140302), t223241, uint32_t(2)); }); });
(void)({ const Value t223242 = x_91295; ({ const Value t223243[] = {x12_91321, add(y12_91323, Value(((lo_91311 * num(F6_91299)) / num(q2_91318))))}; invoke(t223242, NM(165), SITE(140303), t223243, uint32_t(2)); }); });
(void)({ const Value t223244 = x_91295; ({ const Value t223245[] = {x12_91321, add(y12_91323, Value(((num(hi_91312) * num(F6_91299)) / num(q2_91318))))}; invoke(t223244, NM(165), SITE(140304), t223245, uint32_t(2)); }); });
(void)({ const Value t223246 = x_91295; ({ const Value t223247[] = {x02_91320, add(y02_91322, Value(((num(hi_91312) * num(F6_91299)) / num(p_91317))))}; invoke(t223246, NM(165), SITE(140305), t223247, uint32_t(2)); }); });
(void)({ const Value t223248 = x_91295; invoke(t223248, NM(164), SITE(140306), nullptr, uint32_t(0)); });
return undefined;
}
// function 134400
Value w15606(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value st4_91490 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2];   
return ({ const Value t224344 = get(self, NM(2101), SITE(141301)); ({ const Value t224345[] = {self, K_91524, st4_91490, s2_91493}; invoke(t224344, NM(74), SITE(141302), t224345, uint32_t(4)); }); });
}
// top 134918
Value w15661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_91981 = c[0]; 
const Value t225138 = listOf(get(self, NM(48), SITE(141981))); Value a2_91982 = element(t225138, 0.0); Value b_91983 = element(t225138, 1.0); Value c2_91984 = element(t225138, 2.0);
if ((({ Value t225139 = element(b_91983, 0.0); (num(t225139) - num(element(a2_91982, 0.0))); }) < 1.0)) {
return ({ const Value t225140[] = {element(b_91983, 1.0), element(c2_91984, 1.0), Value(({ double t225142 = (num(u_91981) - num(element(b_91983, 0.0))); (t225142 / ({ Value t225141 = element(c2_91984, 0.0); (num(t225141) - num(element(b_91983, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225140, uint32_t(3)); });
}
return (less(u_91981, element(b_91983, 0.0), 0) ? ({ const Value t225143[] = {element(a2_91982, 1.0), element(b_91983, 1.0), Value(({ double t225145 = (num(u_91981) - num(element(a2_91982, 0.0))); (t225145 / ({ Value t225144 = element(b_91983, 0.0); (num(t225144) - num(element(a2_91982, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225143, uint32_t(3)); }) : ({ const Value t225146[] = {element(b_91983, 1.0), element(c2_91984, 1.0), Value(({ double t225148 = (num(u_91981) - num(element(b_91983, 0.0))); (t225148 / ({ Value t225147 = element(c2_91984, 0.0); (num(t225147) - num(element(b_91983, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225146, uint32_t(3)); }));
}
// door 135173
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92224 = c[0]; 
(void)({ const Value t225623 = D9_92224; ({ const Value t225624[] = {TX(13462), Value(0.4), TX(1424), Value(0.7)}; invoke(t225623, NM(183), SITE(142249), t225624, uint32_t(4)); }); });
(void)({ const Value t225625 = D9_92224; ({ const Value t225626[] = {({ const Value t225627 = D9_92224; ({ const Value t225628[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225627, NM(82), SITE(142250), t225628, uint32_t(5)); }); }), TX(1424)}; invoke(t225625, NM(181), SITE(142251), t225626, uint32_t(2)); }); });
(void)({ const Value t225629 = D9_92224; ({ const Value t225630[] = {({ const Value t225631 = D9_92224; ({ const Value t225632[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225631, NM(82), SITE(142252), t225632, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t225629, NM(47), SITE(142253), t225630, uint32_t(4)); }); });
(void)({ const Value t225633 = D9_92224; ({ const Value t225634[] = {({ const Value t225635 = D9_92224; ({ const Value t225636[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t225635, NM(82), SITE(142254), t225636, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225633, NM(181), SITE(142255), t225634, uint32_t(4)); }); });
(void)({ const Value t225637 = D9_92224; ({ const Value t225638[] = {({ const Value t225639 = D9_92224; ({ const Value t225640[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t225639, NM(82), SITE(142256), t225640, uint32_t(5)); }); }), TX(45), Value(0.8), Value(1.2)}; invoke(t225637, NM(181), SITE(142257), t225638, uint32_t(4)); }); });
(void)({ const Value t225641 = D9_92224; ({ const Value t225642[] = {TX(13463), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t225641, NM(183), SITE(142258), t225642, uint32_t(5)); }); });
(void)({ const Value t225643 = D9_92224; ({ const Value t225644[] = {TX(13464), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t225643, NM(183), SITE(142259), t225644, uint32_t(5)); }); });
(void)({ const Value t225645 = D9_92224; ({ const Value t225646[] = {TX(13465), Value(0.4), TX(1424), Value(0.7)}; invoke(t225645, NM(47), SITE(142260), t225646, uint32_t(4)); }); });
(void)({ const Value t225647[] = {D9_92224, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4130, undefined, t225647, uint32_t(4)); });
return undefined;
}
// door 135827
Value w15748(const Call& c) { (void)c;     Value D9_92336 = c[0]; Value P14_92337 = c[1]; 
const Value t226426 = D9_92336; needObject(t226426); Value O2_92338 = get(t226426, NM(3376), SITE(142629));
Value B12_92339 = ({ const Value t226427 = D9_92336; ({ const Value t226428[] = {TX(13585)}; invoke(t226427, NM(221), SITE(142630), t226428, uint32_t(1)); }); });
(void)({ const Value t226429 = O2_92338; ({ const Value t226430[] = {B12_92339, TX(1446)}; invoke(t226429, NM(181), SITE(142631), t226430, uint32_t(2)); }); });
(void)({ const Value t226431 = O2_92338; ({ const Value t226432[] = {B12_92339, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226431, NM(236), SITE(142632), t226432, uint32_t(4)); }); });
(void)({ const Value t226433 = O2_92338; ({ const Value t226434[] = {B12_92339, Value(0.3), TX(1424), Value(0.7)}; invoke(t226433, NM(183), SITE(142633), t226434, uint32_t(4)); }); });
(void)({ const Value t226435 = D9_92336; ({ const Value t226436[] = {made(SHAPE(2176), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1060), TX(1446), Value(0.84), TX(1446)})}; invoke(t226435, NM(1098), SITE(142634), t226436, uint32_t(1)); }); });
(void)({ const Value t226437 = P14_92337; ({ const Value t226438[] = {({ const Value t226439 = D9_92336; ({ const Value t226440[] = {TX(13586), Value(false)}; invoke(t226439, NM(221), SITE(142635), t226440, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.5)}; invoke(t226437, NM(183), SITE(142636), t226438, uint32_t(4)); }); });
(void)({ const Value t226441 = P14_92337; ({ const Value t226442[] = {({ const Value t226443 = D9_92336; ({ const Value t226444[] = {TX(13587), Value(false)}; invoke(t226443, NM(221), SITE(142637), t226444, uint32_t(2)); }); }), Value(0.35), TX(1424), Value(0.45)}; invoke(t226441, NM(183), SITE(142638), t226442, uint32_t(4)); }); });
for (Walk t226445(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t226445.next();) { const Value t226446 = listOf(t226445.now()); Value u_92341 = element(t226446, 0.0); Value v_92342 = element(t226446, 1.0);
(void)({ const Value t226447 = P14_92337; ({ const Value t226448[] = {({ const Value t226449 = D9_92336; ({ const Value t226450[] = {({ const Value t226453 = ({ const Value t226451 = D9_92336; ({ const Value t226452[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t226451, NM(15), SITE(142639), t226452, uint32_t(3)); }); }); ({ const Value t226454[] = {Value(function(w15749, "", 1, {u_92341, v_92342}, 2))}; invoke(t226453, NM(16), SITE(142640), t226454, uint32_t(1)); }); })}; invoke(t226449, NM(221), SITE(142641), t226450, uint32_t(1)); }); }), TX(2549), Value(0.8)}; invoke(t226447, NM(181), SITE(142642), t226448, uint32_t(3)); }); });
}
Value C5_92340 = ({ const Value t226455 = D9_92336; ({ const Value t226456[] = {TX(13588)}; invoke(t226455, NM(221), SITE(142643), t226456, uint32_t(1)); }); });
(void)({ const Value t226457 = P14_92337; ({ const Value t226458[] = {C5_92340, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t226457, NM(181), SITE(142644), t226458, uint32_t(2)); }); });
(void)({ const Value t226459 = P14_92337; ({ const Value t226460[] = {C5_92340, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t226459, NM(236), SITE(142645), t226460, uint32_t(4)); }); });
(void)({ const Value t226461 = P14_92337; ({ const Value t226462[] = {C5_92340, Value(0.4), TX(1424), Value(0.8)}; invoke(t226461, NM(183), SITE(142646), t226462, uint32_t(4)); }); });
(void)({ const Value t226463 = P14_92337; ({ const Value t226464[] = {({ const Value t226465 = D9_92336; ({ const Value t226466[] = {TX(13589), Value(false)}; invoke(t226465, NM(221), SITE(142647), t226466, uint32_t(2)); }); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t226463, NM(183), SITE(142648), t226464, uint32_t(4)); }); });
(void)({ const Value t226467 = P14_92337; ({ const Value t226468[] = {({ const Value t226469 = D9_92336; ({ const Value t226470[] = {TX(13590), Value(false)}; invoke(t226469, NM(221), SITE(142649), t226470, uint32_t(2)); }); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t226467, NM(183), SITE(142650), t226468, uint32_t(4)); }); });
return undefined;
}
// door 136044
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92391 = c[0]; 
(void)({ const Value t226714 = D9_92391; ({ const Value t226715[] = {TX(13556), Value(0.45), TX(1424), Value(0.75)}; invoke(t226714, NM(183), SITE(142765), t226715, uint32_t(4)); }); });
Value I2_92392 = TX(13617);
(void)({ const Value t226716 = D9_92391; ({ const Value t226717[] = {I2_92392, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t226716, NM(181), SITE(142766), t226717, uint32_t(2)); }); });
for (Walk t226718(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t226718.next();) { Value h4_92393 = t226718.now();
{
(void)({ const Value t226719 = D9_92391; ({ const Value t226720[] = {listed({listed({Value(4.0), h4_92393}), listed({Value(60.0), h4_92393})}), Value(0.4), TX(1424), Value(0.65)}; invoke(t226719, NM(183), SITE(142767), t226720, uint32_t(4)); }); });
(void)({ const Value t226721 = D9_92391; ({ const Value t226722[] = {listed({listed({Value(4.0), add(h4_92393, Value(0.5))}), listed({Value(60.0), add(h4_92393, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t226721, NM(183), SITE(142768), t226722, uint32_t(4)); }); });
}
}
(void)({ const Value t226723 = D9_92391; ({ const Value t226724[] = {I2_92392, Value(0.4), TX(1424), Value(0.7)}; invoke(t226723, NM(47), SITE(142769), t226724, uint32_t(4)); }); });
(void)({ const Value t226725 = D9_92391; ({ const Value t226726[] = {({ const Value t226727 = D9_92391; ({ const Value t226728[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t226727, NM(82), SITE(142770), t226728, uint32_t(5)); }); }), TX(1424)}; invoke(t226725, NM(181), SITE(142771), t226726, uint32_t(2)); }); });
(void)({ const Value t226729 = D9_92391; ({ const Value t226730[] = {({ const Value t226731 = D9_92391; ({ const Value t226732[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t226731, NM(82), SITE(142772), t226732, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t226729, NM(181), SITE(142773), t226730, uint32_t(4)); }); });
(void)({ const Value t226733[] = {D9_92391, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4139}; call(G.crank3_4141, undefined, t226733, uint32_t(6)); });
(void)({ const Value t226734 = D9_92391; ({ const Value t226735[] = {TX(13618), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t226734, NM(181), SITE(142774), t226735, uint32_t(4)); }); });
(void)({ const Value t226736 = D9_92391; ({ const Value t226737[] = {TX(13619), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t226736, NM(183), SITE(142775), t226737, uint32_t(5)); }); });
(void)({ const Value t226738[] = {D9_92391, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4140, undefined, t226738, uint32_t(4)); });
return undefined;
}
// sheet 137317
Value w15864(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6734;
}
// paper 137396
Value w15870(const Call& c) { (void)c;     Value c2_92815 = c[0]; Value w_92816 = c[1]; Value h4_92817 = c[2]; 
(void)(c2_92815 = ({ const Value t228210 = c2_92815; truthy(t228210) ? t228210 : ({ const Value t228208 = global(NM(5), SITE(143869)); ({ const Value t228209[] = {TX(18)}; invoke(t228208, NM(39), SITE(143870), t228209, uint32_t(1)); }); }); }));
if ((less(get(c2_92815, NM(27), SITE(143871)), w_92816, 0) || less(get(c2_92815, NM(40), SITE(143872)), h4_92817, 0))) {
{
(void)({ Value t228212 = c2_92815; ({ const double t228211 = Jmax(num(get(c2_92815, NM(27), SITE(143873))), num(w_92816)); set(t228212, NM(27), Value(t228211), SITE(143874)); t228211; }); });
(void)({ Value t228214 = c2_92815; ({ const double t228213 = Jmax(num(get(c2_92815, NM(40), SITE(143875))), num(h4_92817)); set(t228214, NM(40), Value(t228213), SITE(143876)); t228213; }); });
}
}
return c2_92815;
}
// chip 137487
Value w15876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92872 = c[0]; Value from3_92873 = c[1]; const Value t228337 = c[2]; needObject(t228337); Value px3_92874 = get(t228337, NM(1819), SITE(143986)); Value py2_92875 = get(t228337, NM(3406), SITE(143987)); Value k_92876 = get(t228337, NM(135), SITE(143988)); Value span7_92877 = get(t228337, NM(168), SITE(143989)); Value D9_92878 = get(t228337, NM(862), SITE(143990)); Value X02_92879 = get(t228337, NM(117), SITE(143991)); Value Y02_92880 = get(t228337, NM(3407), SITE(143992)); Value W8_92881 = get(t228337, NM(770), SITE(143993)); Value H6_92882 = get(t228337, NM(200), SITE(143994)); Value calm2_92883 = get(t228337, NM(760), SITE(143995)); Value ex_92884 = get(t228337, NM(1723), SITE(143996)); Value ey_92885 = get(t228337, NM(3408), SITE(143997)); 
Value F6_92886 = get(x_92872, NM(283), SITE(143998));
Value t_92887 = null;
for (Walk t228338(get(self, NM(183), SITE(143999))); t228338.next();) { Value q2_92888 = t228338.now();
{
double u_92889 = ({ Value t228339 = get(q2_92888, NM(1136), SITE(144000)); (num(t228339) / num(get(q2_92888, NM(873), SITE(144001)))); }); double a2_92890 = (({ double t228340 = (std::sin((M_PI * Jmin(1.0, (((u_92889 * 1.6) > 1.0) ? (0.5 + ((u_92889 - 0.625) / 0.75)) : (u_92889 * 0.8))))) * num(get(q2_92888, NM(1394), SITE(144002)))); (t228340 * num(get(self, NM(1275), SITE(144003)))); }) * num(calm2_92883)); double up6_92891 = ({ Value t228341 = get(q2_92888, NM(1136), SITE(144004)); (num(t228341) * num(get(q2_92888, NM(380), SITE(144005)))); }); double tall2_92892 = (Jmin(num(get(q2_92888, NM(1001), SITE(144006))), (0.12 + (up6_92891 * 1.25))) * num(k_92876));
if (((a2_92890 < 0.03) || (tall2_92892 < 5.0))) {
continue;
}
double lean5_92893 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(144007)))))) * num(k_92876)); Value base10_92894 = add(px3_92874, Value(((num(get(q2_92888, NM(53), SITE(144008))) * num(span7_92877)) * num(k_92876))));
(void)({ lean5_92893; undefined; });
double w_92895 = std::ceil((((num(get(q2_92888, NM(299), SITE(144009))) * 3.4) * num(k_92876)) * num(D9_92878))); double h4_92896 = std::ceil((tall2_92892 * num(D9_92878))); double x02_92897 = Jround((num(add(Value((num(base10_92894) * num(D9_92878))), ex_92884)) - (w_92895 / 2.0))); double y02_92898 = Jround((num(add(Value((num(py2_92875) * num(D9_92878))), ey_92885)) - h4_92896)); double sl_92899 = Jmax(2.0, (2.0 * num(D9_92878))); double n3_92900 = (std::ceil((h4_92896 / sl_92899)) + 1.0); Value R3_92901 = ({ const Value t228343 = self; Value t228342 = get(t228343, NM(611), SITE(144010)); if (!truthy(t228342)) { t228342 = Value(array()); set(t228343, NM(611), t228342, SITE(144011)); } t228342; });
(void)({ Value t228344 = t_92887; if (!truthy(t228344)) { t228344 = (truthy(from3_92873) ? ({ const Value t228345 = F6_92886; ({ const Value t228346[] = {from3_92873}; invoke(t228345, NM(3409), SITE(144012), t228346, uint32_t(1)); }); }) : ({ const Value t228347 = F6_92886; ({ const Value t228348[] = {x_92872, X02_92879, Y02_92880, W8_92881, H6_92882}; invoke(t228347, NM(3410), SITE(144013), t228348, uint32_t(5)); }); })); t_92887 = t228344; } t228344; });
(void)({ const double t228349 = (n3_92900 * 3.0); set(R3_92901, NM(54), Value(t228349), SITE(144014)); t228349; });
{ double i_92902 = 0.0;
for (; (i_92902 < n3_92900); (i_92902 = (i_92902 + 1.0))) {
{
double j_92903 = Jmin(h4_92896, (i_92902 * sl_92899)); double m3_92904 = (((h4_92896 - j_92903) / num(D9_92878)) / num(k_92876)); double f3_92905 = (1.0 - (j_92903 / h4_92896)); double amp_92906 = ((((num(D9_92878) * num(k_92876)) * 0.034) * a2_92890) * (1.0 - (0.45 * f3_92905)));
(void)({ const double t228351 = j_92903; put(R3_92901, Value((i_92902 * 3.0)), Value(t228351)); t228351; });
(void)({ double t228356 = ((i_92902 * 3.0) + 1.0); ({ const double t228355 = (amp_92906 * num(({ Value t228354 = ({ const Value t228352[] = {Value(((m3_92904 * 6.0) - (up6_92891 * 6.0))), get(q2_92888, NM(77), SITE(144015))}; call(G.noise2_4195, undefined, t228352, uint32_t(2)); }); add(t228354, Value((0.3 * num(({ const Value t228353[] = {Value(((m3_92904 * 13.0) - (up6_92891 * 12.0))), add(get(q2_92888, NM(77), SITE(144016)), Value(3.0))}; call(G.noise2_4195, undefined, t228353, uint32_t(2)); }))))); }))); put(R3_92901, Value(t228356), Value(t228355)); t228355; }); });
(void)({ double t228359 = ((i_92902 * 3.0) + 2.0); ({ const double t228358 = ((amp_92906 * 0.4) * num(({ const Value t228357[] = {Value(((m3_92904 * 7.0) - (up6_92891 * 8.0))), add(get(q2_92888, NM(77), SITE(144017)), Value(5.0))}; call(G.noise2_4195, undefined, t228357, uint32_t(2)); }))); put(R3_92901, Value(t228359), Value(t228358)); t228358; }); });
}
} }
(void)({ const Value t228360 = F6_92886; ({ const Value t228361[] = {x_92872, t_92887, (truthy(from3_92873) ? Value(0.0) : X02_92879), (truthy(from3_92873) ? Value(0.0) : Y02_92880), Value(x02_92897), Value(y02_92898), Value(w_92895), R3_92901, Value((((0.02 * num(k_92876)) * num(D9_92878)) * a2_92890)), G.SOFT5_4196}; invoke(t228360, NM(438), SITE(144018), t228361, uint32_t(10)); }); });
}
}
return undefined;
}
// close3 141260
Value w16165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233392 = false; set(self, NM(2159), Value(t233392), SITE(148287)); t233392; });
(void)({ Value t233394; t233394 = ({ const Value t233395 = get(self, NM(1475), SITE(148288)); if (t233395.none()) goto L233393; invoke(t233395, NM(75), SITE(148289), nullptr, uint32_t(0)); }); L233393: t233394; });
(void)({ const Value t233396 = null; set(self, NM(1475), t233396, SITE(148290)); t233396; });
(void)({ const Value t233397 = null; set(self, NM(90), t233397, SITE(148291)); t233397; });
return undefined;
}
// function 141916
Value w16204(const Call& c) { (void)c;     Value c2_94920 = c[0]; 
return Value(equal(get(get(c2_94920, NM(1169), SITE(149282)), NM(3538), SITE(149283)), Value(2.0)));
}
// function 141916
Value w16209(const Call& c) { (void)c;     Value c2_94925 = c[0]; 
return Value(equal(get(get(c2_94925, NM(1169), SITE(149292)), NM(3538), SITE(149293)), Value(10.0)));
}
// show4 142166
Value w16255(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_95000 = c.fn->held_()[0]; const Value at14_94999 = c.fn->held_()[1]; const Value beside5_95001 = c.fn->held_()[2];  Value d_95009 = c[0]; 
if (truthy(element(side7_95000, d_95009))) {
return undefined;
}
Value c2_95010 = ({ const Value t234641 = global(NM(5), SITE(149523)); ({ const Value t234642[] = {TX(18)}; invoke(t234641, NM(39), SITE(149524), t234642, uint32_t(1)); }); });
(void)({ Value t234644 = get(c2_95010, NM(22), SITE(149525)); ({ const Value t234643 = add(Value((num(d_95009) * 108.0)), TX(4815)); set(t234644, NM(12), t234643, SITE(149526)); t234643; }); });
(void)({ const Value t234645 = call(at14_94999, undefined, nullptr, uint32_t(0)); ({ const Value t234646[] = {c2_95010}; invoke(t234645, NM(2346), SITE(149527), t234646, uint32_t(1)); }); });
const Value t234647 = get(self, NM(3527), SITE(149528)); needObject(t234647); Value cars6_95011 = get(t234647, NM(1391), SITE(149529)); Value i_95012 = ({ const Value t234648[] = {d_95009}; call(beside5_95001, undefined, t234648, uint32_t(1)); });
(void)({ const Value t234649 = G.U_21; ({ const Value t234650[] = {null, element(cars6_95011, i_95012)}; invoke(t234649, NM(179), SITE(149530), t234650, uint32_t(2)); }); });
(void)({ const Value t234651 = self; ({ const Value t234652[] = {c2_95010, i_95012}; invoke(t234651, NM(84), SITE(149531), t234652, uint32_t(2)); }); });
(void)({ const Value t234653 = G.U_21; ({ const Value t234654[] = {null, element(cars6_95011, get(self, NM(110), SITE(149532)))}; invoke(t234653, NM(179), SITE(149533), t234654, uint32_t(2)); }); });
(void)({ const Value t234655 = c2_95010; put(side7_95000, d_95009, t234655); t234655; });
return undefined;
}
// function 143339
Value w16364(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_95317 = c.fn->held_()[0];  Value t_95319 = c[0]; 
return Value(less(Value((num(get(self, NM(122), SITE(150830))) - num(t_95319))), s2_95317, 0));
}
// function 143626
Value w16411(const Call& c) { (void)c;   const Value g_95463 = c.fn->held_()[0]; const Value s2_95462 = c.fn->held_()[1];   
{ try {
(void)({ const Value t236527 = g_95463; invoke(t236527, NM(3563), SITE(151375), nullptr, uint32_t(0)); });
(void)({ const Value t236528 = s2_95462; invoke(t236528, NM(3563), SITE(151376), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236526) { (void)t236526; 
} }
return undefined;
}
// function 143760
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value e_95539 = c[0]; 
return Value(({ double t236968 = ({ Value t236965 = ({ const Value t236963[] = {e_95539, TX(7905)}; call(G.at12_4391, undefined, t236963, uint32_t(2)); }); (num(t236965) * num(({ Value t236964 = get(e_95539, NM(326), SITE(151652)); add(t236964, Value((0.5 * num(get(e_95539, NM(3665), SITE(151653)))))); }))); }); (t236968 * num(({ const Value t236966 = e_95539; ({ const Value t236967[] = {Value(95.0), Value(215.0)}; invoke(t236966, NM(395), SITE(151654), t236967, uint32_t(2)); }); }))); }));
}
// function 143870
Value w16558(const Call& c) { Globals& G = *now_; (void)c;     Value e_95640 = c[0]; 
return Value((({ Value t237669 = ({ Value t237667 = ({ const Value t237661[] = {e_95640, TX(156), TX(117), TX(118), TX(166), TX(38), TX(14014), TX(1906), TX(14020), TX(2055), TX(14028), TX(14036), TX(1911), TX(314), TX(2085), TX(14048)}; call(G.at12_4391, undefined, t237661, uint32_t(16)); }); add(t237667, ({ const Value t237666 = ({ const Value t237662 = e_95640; ({ const Value t237663[] = {TX(14049), Value(1600.0)}; invoke(t237662, NM(2193), SITE(151980), t237663, uint32_t(2)); }); }); truthy(t237666) ? t237666 : ({ const Value t237664 = e_95640; ({ const Value t237665[] = {TX(7592), Value(1200.0)}; invoke(t237664, NM(2193), SITE(151981), t237665, uint32_t(2)); }); }); })); }); (num(t237669) * num(({ const Value t237668[] = {e_95640}; call(G.work_4394, undefined, t237668, uint32_t(1)); }))); }) * 0.7));
}
// function 143890
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value e_95660 = c[0]; 
return Value((({ double t237860 = ({ Value t237857 = (equal(get(e_95660, NM(78), SITE(152055)), TX(53)) ? ({ const Value t237853[] = {e_95660, TX(2038), TX(7989), TX(14024), TX(14057), TX(14025), TX(14058)}; call(G.at12_4391, undefined, t237853, uint32_t(7)); }) : Value((0.5 * num(({ const Value t237854[] = {e_95660, TX(14032), TX(14034), TX(1903)}; call(G.at12_4391, undefined, t237854, uint32_t(4)); }))))); (num(t237857) * num(add(({ const Value t237855 = e_95660; ({ const Value t237856[] = {Value(1300.0)}; invoke(t237855, NM(197), SITE(152056), t237856, uint32_t(1)); }); }), Value(0.3)))); }); (t237860 * num(({ Value t237859 = ({ Value t237858 = get(e_95660, NM(3664), SITE(152057)); add(t237858, get(e_95660, NM(3665), SITE(152058))); }); add(t237859, Value((0.3 * num(get(e_95660, NM(263), SITE(152059)))))); }))); }) * 0.7));
}
// function 144023
Value w16651(const Call& c) { (void)c;     Value e_95741 = c[0]; 
return Value((({ double t238176 = ({ Value t238173 = ({ const Value t238169 = e_95741; ({ const Value t238170[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t238169, NM(53), SITE(152213), t238170, uint32_t(4)); }); }); (num(t238173) * num(({ const Value t238171 = e_95741; ({ const Value t238172[] = {Value((-2.0)), Value(3.0)}; invoke(t238171, NM(377), SITE(152214), t238172, uint32_t(2)); }); }))); }); (t238176 * num(add(({ const Value t238174 = e_95741; ({ const Value t238175[] = {Value(20.0), Value(170.0)}; invoke(t238174, NM(395), SITE(152215), t238175, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 144149
Value w16783(const Call& c) { Globals& G = *now_; (void)c;     Value e_95873 = c[0]; 
return Value(({ double t239116 = ({ double t239114 = ({ Value t239111 = ({ Value t239108 = get(e_95873, NM(326), SITE(152727)); add(t239108, Value((0.6 * num(get(e_95873, NM(3665), SITE(152728)))))); }); (num(t239111) * num(({ const Value t239109 = e_95873; ({ const Value t239110[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t239109, NM(395), SITE(152729), t239110, uint32_t(3)); }); }))); }); (t239114 * num(({ const Value t239112 = e_95873; ({ const Value t239113[] = {TX(3334), TX(182), TX(57)}; invoke(t239112, NM(53), SITE(152730), t239113, uint32_t(3)); }); }))); }); (t239116 * num(({ const Value t239115[] = {get(e_95873, NM(104), SITE(152731)), Value(10.0), Value(16.0)}; call(G.up4_4411, undefined, t239115, uint32_t(3)); }))); }));
}
// landOf2 144796
Value w16870(const Call& c) { Globals& G = *now_; (void)c;     Value l_96206 = c[0]; 
return (truthy(({ const Value t240361 = G.LANDS4_4428; ({ const Value t240362[] = {l_96206}; invoke(t240361, NM(277), SITE(153904), t240362, uint32_t(1)); }); })) ? l_96206 : ({ const Value t240360 = element(G.ALSO_4429, l_96206); truthy(t240360) ? t240360 : TX(35); }));
}
// live 145412
Value w16944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t241289 = ({ const Value t241288 = self; invoke(t241288, NM(3630), SITE(154766), nullptr, uint32_t(0)); }); !truthy(t241289) ? t241289 : Value((equal(get(get(get(self, NM(182), SITE(154767)), NM(1992), SITE(154768)), NM(520), SITE(154769)), TX(13999)) || !!truthy(get(get(self, NM(182), SITE(154770)), NM(3727), SITE(154771))))); });
}
// function 145659
Value w16959(const Call& c) { (void)c;   const Value old3_96550 = c.fn->held_()[0]; const Value o2_96551 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241690 = old3_96550; invoke(t241690, NM(3563), SITE(155192), nullptr, uint32_t(0)); });
(void)({ const Value t241691 = o2_96551; invoke(t241691, NM(3563), SITE(155193), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241689) { (void)t241689; 
} }
return undefined;
}
// names 146210
Value w17018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(179), SITE(155866)), NM(909), SITE(155867)), Value(1.0)) || !truthy(lengthOf(get(self, NM(979), SITE(155868)), SITE(155869))))) {
return listed({TX(1766)});
}
if (!truthy(get(self, NM(3760), SITE(155870)))) {
{
double n3_96792 = ({ Value t242413 = ({ const Value t242410 = self; invoke(t242410, NM(1269), SITE(155871), nullptr, uint32_t(0)); }); (num(t242413) * num(({ const Value t242411 = get(self, NM(979), SITE(155872)); ({ const Value t242412[] = {Value(function(w17019, "", 2, {}, 2)), Value(0.0)}; invoke(t242411, NM(498), SITE(155873), t242412, uint32_t(2)); }); }))); }); double k_96793 = 0.0;
while ((({ double t242414 = k_96793; (t242414 < (num(lengthOf(get(self, NM(979), SITE(155874)), SITE(155875))) - 1.0)); }) && ((n3_96792 = ({ double t242416 = n3_96792; (t242416 - num(element(({ Value t242415 = get(self, NM(979), SITE(155876)); element(t242415, k_96793); }), 1.0))); })) > 0.0))) {
(k_96793 = (k_96793 + 1.0));
}
(void)({ const Value t242418 = element(({ Value t242417 = get(self, NM(979), SITE(155877)); element(t242417, k_96793); }), 0.0); set(self, NM(3760), t242418, SITE(155878)); t242418; });
}
}
return listed({TX(1766), get(self, NM(3760), SITE(155879))});
}
// function 146266
Value w17030(const Call& c) { (void)c;   const Value lim9_96817 = c.fn->held_()[0];  Value c3_96824 = c[0]; 
return Value(({ Value t242518 = get(c3_96824, NM(1041), SITE(155966)); less(t242518, add(lim9_96817, Value(0.001)), 2); }));
}
// say 146429
Value w17076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_96953 = c[0]; Value what_96954 = restArgs(c, 1); 
if (truthy(({ const Value t242857 = ({ const Value t242852 = ({ const Value t242851 = ({ const bool t242850 = !truthy(get(self, NM(1879), SITE(156180))); !t242850 ? Value(t242850) : rank_96953; }); !truthy(t242851) ? t242851 : get(self, NM(1598), SITE(156181)); }); !truthy(t242852) ? t242852 : get(get(self, NM(179), SITE(156182)), NM(2286), SITE(156183)); }); !truthy(t242857) ? t242857 : Value(!truthy(({ Value t242854; t242854 = ({ const Value t242855 = self; const Value t242856 = get(t242855, NM(1448), SITE(156184)); if (t242856.none()) goto L242853; call(t242856, t242855, nullptr, uint32_t(0)); }); L242853: t242854; }))); }))) {
(void)({ const Value t242859 = listed({({ const Value t242858 = global(NM(1028), SITE(156185)); invoke(t242858, NM(939), SITE(156186), nullptr, uint32_t(0)); }), rank_96953, what_96954}); set(self, NM(1645), t242859, SITE(156187)); t242859; });
}
if (truthy(({ const bool t242864 = (!truthy(get(self, NM(1879), SITE(156188))) || !truthy(get(get(self, NM(179), SITE(156189)), NM(2286), SITE(156190)))); t242864 ? Value(t242864) : ({ Value t242861; t242861 = ({ const Value t242862 = self; const Value t242863 = get(t242862, NM(1448), SITE(156191)); if (t242863.none()) goto L242860; call(t242863, t242862, nullptr, uint32_t(0)); }); L242860: t242861; }); }))) {
return Value(false);
}
Value now4_96955 = ({ const Value t242865 = global(NM(1028), SITE(156192)); invoke(t242865, NM(939), SITE(156193), nullptr, uint32_t(0)); }); Value lone2_96956 = ({ const Value t242866 = what_96954; invoke(t242866, NM(637), SITE(156194), nullptr, uint32_t(0)); }); Value g_96957 = ({ const Value t242867 = lone2_96956; ({ const Value t242868[] = {Value(function(w17077, "", 1, {}, 2))}; invoke(t242867, NM(355), SITE(156195), t242868, uint32_t(1)); }); }); Value fig_96958 = ({ const Value t242869 = lone2_96956; ({ const Value t242870[] = {Value(function(w17078, "", 1, {}, 2))}; invoke(t242869, NM(355), SITE(156196), t242870, uint32_t(1)); }); });
if ((!truthy(g_96957) && !truthy(fig_96958))) {
return Value(false);
}
if (({ Value t242873 = ({ const Value t242871 = self; invoke(t242871, NM(1269), SITE(156197), nullptr, uint32_t(0)); }); less(t242873, element(({ Value t242872 = G.CHANCE_4453; element(t242872, get(get(self, NM(179), SITE(156198)), NM(2286), SITE(156199))); }), rank_96953), 1); })) {
return Value(false);
}
if (truthy(({ const bool t242878 = equal(rank_96953, Value(0.0)); !t242878 ? Value(t242878) : ({ const Value t242877 = ({ const Value t242874 = self; invoke(t242874, NM(923), SITE(156200), nullptr, uint32_t(0)); }); truthy(t242877) ? t242877 : Value(({ double t242876 = (num(now4_96955) - num(get(self, NM(2103), SITE(156201)))); (t242876 < (num(({ Value t242875 = G.REST3_4454; element(t242875, get(get(self, NM(179), SITE(156202)), NM(2286), SITE(156203))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t242879 = get(self, NM(633), SITE(156204)); !truthy(t242879) ? t242879 : Value(!truthy(get(get(self, NM(633), SITE(156205)), NM(94), SITE(156206)))); }))) {
{
Value i_96967 = ({ const Value t242880 = lone2_96956; ({ const Value t242881[] = {Value(function(w17079, "", 1, {self}, 2))}; invoke(t242880, NM(500), SITE(156207), t242881, uint32_t(1)); }); }); Value c2_96968 = ({ const bool t242884 = less(i_96967, Value(0.0), 3); !t242884 ? Value(t242884) : ({ const Value t242882 = self; ({ const Value t242883[] = {element(lone2_96956, i_96967)}; invoke(t242882, NM(3262), SITE(156208), t242883, uint32_t(1)); }); }); });
if (truthy(c2_96968)) {
{
(void)({ const Value t242885 = self; ({ const Value t242886[] = {listed({c2_96968}), Value(equal(rank_96953, Value(2.0))), get(get(self, NM(633), SITE(156209)), NM(49), SITE(156210))}; invoke(t242885, NM(890), SITE(156211), t242886, uint32_t(3)); }); });
(void)({ const Value t242887 = lone2_96956; ({ const Value t242888[] = {i_96967, Value(1.0)}; invoke(t242887, NM(318), SITE(156212), t242888, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone2_96956, 0.0))), TX(1754))) {
(void)({ const Value t242889 = lone2_96956; invoke(t242889, NM(242), SITE(156213), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone2_96956, SITE(156214)))) {
(void)({ const Value t242890 = self; ({ Arr* t242891 = array(2); t242891->push(Value(1.0)); spread(t242891, lone2_96956); const Value t242891r = invoke(t242890, NM(967), SITE(156215), t242891->a, uint32_t(t242891->n)); keep(t242891); t242891r; }); });
}
return Value(true);
}
}
}
}
Box* who4_96959 = box(({ const Value t242892 = self; ({ const Value t242893[] = {g_96957}; invoke(t242892, NM(3761), SITE(156216), t242893, uint32_t(1)); }); }));
if (!truthy(who4_96959->v)) {
return Value(false);
}
if (truthy(({ const Value t242896 = fig_96958; !truthy(t242896) ? t242896 : Value(!truthy(lengthOf(({ const Value t242894 = self; ({ const Value t242895[] = {who4_96959->v, fig_96958}; invoke(t242894, NM(80), SITE(156217), t242895, uint32_t(2)); }); }), SITE(156218)))); }))) {
(void)(who4_96959->v = ({ const Value t242901 = ({ const Value t242899 = ({ const Value t242897 = global(NM(50), SITE(156219)); ({ const Value t242898[] = {get(self, NM(939), SITE(156220))}; invoke(t242897, NM(442), SITE(156221), t242898, uint32_t(1)); }); }); ({ const Value t242900[] = {Value(function(w17080, "", 1, {fig_96958, self}, 2))}; invoke(t242899, NM(355), SITE(156222), t242900, uint32_t(1)); }); }); truthy(t242901) ? t242901 : who4_96959->v; }));
}
Value car3_96960 = ({ const Value t242902 = lone2_96956; ({ const Value t242903[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t242902, NM(52), SITE(156223), t242903, uint32_t(1)); }); });
Value N8_96961 = get(self, NM(939), SITE(156224));
if (truthy(({ const Value t242904 = car3_96960; ({ const Value t242905[] = {Value(function(w17082, "", 1, {N8_96961, Value(reinterpret_cast<uint64_t>(who4_96959), 0)}, 2))}; invoke(t242904, NM(55), SITE(156225), t242905, uint32_t(1)); }); }))) {
(void)(who4_96959->v = ({ const Value t242910 = ({ const Value t242908 = ({ const Value t242906 = global(NM(50), SITE(156226)); ({ const Value t242907[] = {N8_96961}; invoke(t242906, NM(442), SITE(156227), t242907, uint32_t(1)); }); }); ({ const Value t242909[] = {Value(function(w17083, "", 1, {car3_96960, N8_96961}, 2))}; invoke(t242908, NM(355), SITE(156228), t242909, uint32_t(1)); }); }); truthy(t242910) ? t242910 : who4_96959->v; }));
}
{ Value i_96975 = lengthOf(lone2_96956, SITE(156229));
for (; truthy(({ const double t242912 = num(i_96975); i_96975 = Value((t242912 - 1.0)); t242912; })); ) {
if (truthy(({ const Value t242916 = ({ const Value t242913 = regex(TX(14132), ""); ({ const Value t242914[] = {element(lone2_96956, i_96975)}; invoke(t242913, NM(210), SITE(156230), t242914, uint32_t(1)); }); }); !truthy(t242916) ? t242916 : Value(!truthy(({ Value t242915 = element(N8_96961, who4_96959->v); element(t242915, element(lone2_96956, i_96975)); }))); }))) {
{
Value k_96976 = (truthy(({ const Value t242922 = ({ const Value t242917 = regex(TX(14133), ""); ({ const Value t242918[] = {element(lone2_96956, (num(i_96975) - 1.0))}; invoke(t242917, NM(210), SITE(156231), t242918, uint32_t(1)); }); }); !truthy(t242922) ? t242922 : Value(!truthy(({ Value t242920; t242920 = ({ const Value t242921 = get(self, NM(633), SITE(156232)); if (t242921.none()) goto L242919; get(t242921, NM(94), SITE(156233)); }); L242919: t242920; }))); })) ? Value((num(i_96975) - 1.0)) : i_96975);
(void)({ const Value t242923 = lone2_96956; ({ const Value t242924[] = {k_96976, Value(((num(i_96975) - num(k_96976)) + 1.0))}; invoke(t242923, NM(318), SITE(156234), t242924, uint32_t(2)); }); });
}
}
} }
Value rec_96962 = ({ const Value t242925 = lone2_96956; ({ const Value t242926[] = {TX(3226)}; invoke(t242925, NM(277), SITE(156235), t242926, uint32_t(1)); }); }); Value swap3_96963 = ({ const Value t242930 = rec_96962; !truthy(t242930) ? t242930 : Value(({ Value t242929 = ({ const Value t242927 = self; invoke(t242927, NM(1269), SITE(156236), nullptr, uint32_t(0)); }); less(t242929, Value((0.4 * num(element(({ Value t242928 = G.CHANCE_4453; element(t242928, get(get(self, NM(179), SITE(156237)), NM(2286), SITE(156238))); }), 0.0)))), 0); })); });
if (truthy(swap3_96963)) {
(void)({ const Value t242931 = lone2_96956; ({ const Value t242932[] = {({ const Value t242933 = lone2_96956; ({ const Value t242934[] = {TX(3226)}; invoke(t242933, NM(357), SITE(156239), t242934, uint32_t(1)); }); }), Value(1.0)}; invoke(t242931, NM(318), SITE(156240), t242932, uint32_t(2)); }); });
}
Value l_96964 = ({ const Value t242937 = ({ const Value t242935 = lone2_96956; ({ const Value t242936[] = {Value(function(w17085, "", 1, {Value(reinterpret_cast<uint64_t>(who4_96959), 0), self}, 2))}; invoke(t242935, NM(472), SITE(156241), t242936, uint32_t(1)); }); }); ({ const Value t242938[] = {global(NM(501), SITE(156242))}; invoke(t242937, NM(52), SITE(156243), t242938, uint32_t(1)); }); });
if (!truthy(({ const Value t242939 = l_96964; ({ const Value t242940[] = {Value(function(w17086, "", 1, {}, 2))}; invoke(t242939, NM(55), SITE(156244), t242940, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242941 = self; ({ const Value t242942[] = {l_96964, Value(equal(rank_96953, Value(2.0))), who4_96959->v}; invoke(t242941, NM(890), SITE(156245), t242942, uint32_t(3)); }); });
if (truthy(swap3_96963)) {
{
Value c2_96979 = ({ const bool t242947 = !truthy(({ const Value t242943 = self; ({ const Value t242944[] = {TX(3226)}; invoke(t242943, NM(3762), SITE(156246), t242944, uint32_t(1)); }); })); !t242947 ? Value(t242947) : ({ const Value t242945 = self; ({ const Value t242946[] = {who4_96959->v, TX(3226)}; invoke(t242945, NM(919), SITE(156247), t242946, uint32_t(2)); }); }); });
if (truthy(c2_96979)) {
(void)({ const Value t242948 = self; ({ const Value t242949[] = {listed({Value(0.2), c2_96979}), Value(false), who4_96959->v}; invoke(t242948, NM(890), SITE(156248), t242949, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_96962)) {
{
Value m3_96980 = ({ const Value t242950 = lone2_96956; ({ const Value t242951[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t242950, NM(355), SITE(156249), t242951, uint32_t(1)); }); });
if (truthy(m3_96980)) {
(void)({ const Value t242952 = self; ({ const Value t242953[] = {m3_96980, Value((0.4 * num(element(({ Value t242954 = G.CHANCE_4453; element(t242954, get(get(self, NM(179), SITE(156250)), NM(2286), SITE(156251))); }), 0.0))))}; invoke(t242952, NM(3762), SITE(156252), t242953, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 148551
Value w17305(const Call& c) { (void)c;   const Value base10_98151 = c.fn->held_()[0]; const double m4_98148 = num(c.fn->held_()[1]); const Value f3_98150 = c.fn->held_()[2]; const Value c2_98119 = c.fn->held_()[3]; const Value box10_98120 = c.fn->held_()[4]; const Value K_98118 = c.fn->held_()[5]; const Value s2_98122 = c.fn->held_()[6]; const Value k_98117 = c.fn->held_()[7];  const Value t246146 = listOf(c[0]); Value a2_98153 = element(t246146, 0.0); Value h4_98154 = element(t246146, 1.0); Value d_98155 = element(t246146, 2.0); Value i_98156 = c[1]; 
Value x_98157 = f17300(a2_98153, box10_98120, K_98118, s2_98122, k_98117); double y_98158 = ({ double t246147 = (num(base10_98151) - (num(h4_98154) * m4_98148)); (t246147 + (((num(element(get(f3_98150, NM(236), SITE(158966)), 1.0)) - num(d_98155)) * m4_98148) * 0.25)); });
if (truthy(i_98156)) { (void)({ const Value t246148 = c2_98119; ({ const Value t246149[] = {x_98157, Value(y_98158)}; invoke(t246148, NM(165), SITE(158967), t246149, uint32_t(2)); }); });
 } else { (void)({ const Value t246150 = c2_98119; ({ const Value t246151[] = {x_98157, Value(y_98158)}; invoke(t246150, NM(166), SITE(158968), t246151, uint32_t(2)); }); });
 }
return undefined;
}
// function 149801
Value w17413(const Call& c) { (void)c;   const Value o_98602 = c.fn->held_()[0];  Value q3_98603 = c[0]; Value i2_98604 = c[1]; 
return Value((std::fabs((num(q3_98603) - num(({ const Value t247761 = element(o_98602, i2_98604); !t247761.none() ? t247761 : Value((-1.0)); })))) > 0.004));
}
// way 149813
Value w17415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98607 = c[0]; Value v_98608 = c[1]; Value was_98609 = c[2]; 
Value D9_98610 = get(self, NM(883), SITE(160769)); Value f3_98611 = get(self, NM(441), SITE(160770)); Value note2_98612 = Value(function(w17416, "note2", 2, {self}, 2));
if (truthy(({ const Value t247764 = get(D9_98610, NM(494), SITE(160771)); !truthy(t247764) ? t247764 : Value(!truthy(get(was_98609, NM(494), SITE(160772)))); }))) {
{
(void)({ const Value t247765[] = {TX(14231), Value(4.5)}; call(note2_98612, undefined, t247765, uint32_t(2)); });
(void)({ Value t247767 = get(self, NM(79), SITE(160774)); ({ const Value t247766 = get(D9_98610, NM(494), SITE(160773)); set(t247767, NM(56), t247766, SITE(160775)); t247766; }); });
(void)({ Value t247769 = get(self, NM(79), SITE(160778)); ({ const Value t247768 = get(get(f3_98611, NM(522), SITE(160776)), NM(77), SITE(160777)); set(t247769, NM(100), t247768, SITE(160779)); t247768; }); });
}
} else {
if (truthy(({ const Value t247771 = ({ const Value t247770 = get(was_98609, NM(3819), SITE(160780)); !truthy(t247770) ? t247770 : Value(!truthy(get(was_98609, NM(981), SITE(160781)))); }); !truthy(t247771) ? t247771 : Value(!truthy(get(self, NM(924), SITE(160782)))); }))) {
{
if (truthy(({ const Value t247773 = ({ const Value t247772 = get(was_98609, NM(494), SITE(160783)); !truthy(t247772) ? t247772 : Value(!truthy(get(D9_98610, NM(494), SITE(160784)))); }); !truthy(t247773) ? t247773 : Value(!truthy(get(D9_98610, NM(363), SITE(160785)))); }))) {
(void)({ const Value t247774[] = {TX(3235), Value(2.0)}; call(note2_98612, undefined, t247774, uint32_t(2)); });
} else {
if (!truthy(get(f3_98611, NM(522), SITE(160786)))) {
(void)({ const Value t247775[] = {TX(203), Value(3.5)}; call(note2_98612, undefined, t247775, uint32_t(2)); });
} else {
if (({ Value t247776 = get(D9_98610, NM(363), SITE(160787)); !equal(t247776, get(was_98609, NM(3818), SITE(160788))); })) {
(void)({ const Value t247777[] = {(truthy(get(D9_98610, NM(363), SITE(160789))) ? TX(2415) : TX(3235)), Value((truthy(get(D9_98610, NM(363), SITE(160790))) ? 2.3 : 2.0))}; call(note2_98612, undefined, t247777, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t247779 = ({ const Value t247778 = get(was_98609, NM(494), SITE(160791)); !truthy(t247778) ? t247778 : Value(!truthy(get(D9_98610, NM(494), SITE(160792)))); }); !truthy(t247779) ? t247779 : get(D9_98610, NM(363), SITE(160793)); }))) {
(void)({ const Value t247780[] = {TX(2415), Value(2.3)}; call(note2_98612, undefined, t247780, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t247782 = ({ const Value t247781 = get(D9_98610, NM(431), SITE(160794)); !truthy(t247781) ? t247781 : Value(!truthy(get(was_98609, NM(981), SITE(160795)))); }); !truthy(t247782) ? t247782 : Value(less(v_98608, Value(0.0), 1)); }))) {
(void)({ const Value t247783[] = {TX(1422), Value(3.0)}; call(note2_98612, undefined, t247783, uint32_t(2)); });
}
return undefined;
}
// test 150829
Value w17537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249240 = Value(array()); set(self, NM(2780), t249240, SITE(162341)); t249240; });
(void)({ const Value t249241 = self; ({ const Value t249242[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t249241, NM(858), SITE(162342), t249242, uint32_t(3)); }); });
(void)({ const Value t249243 = self; ({ const Value t249244[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t249243, NM(858), SITE(162343), t249244, uint32_t(4)); }); });
(void)({ const Value t249245 = self; ({ const Value t249246[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t249245, NM(858), SITE(162344), t249246, uint32_t(4)); }); });
(void)({ const Value t249247 = self; ({ const Value t249248[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t249247, NM(858), SITE(162345), t249248, uint32_t(4)); }); });
{ double i_99068 = 0.0;
for (; (i_99068 < 9.0); (i_99068 = (i_99068 + 1.0))) {
(void)({ const Value t249250 = self; ({ const Value t249251[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_99068 * 75.0)))}; invoke(t249250, NM(858), SITE(162346), t249251, uint32_t(4)); }); });
} }
return undefined;
}
// moved 151539
Value w17557(const Call& c) { (void)c;     Value x_99124 = c[0]; 
return Value(!!truthy(get(get(get(x_99124, NM(77), SITE(162454)), NM(1984), SITE(162455)), NM(48), SITE(162456))));
}
// tease 151547
Value w17560(const Call& c) { (void)c;      
return TX(14352);
}
// log 151764
Value w17624(const Call& c) { (void)c;     Value x_99184 = c[0]; Value k_99185 = c[1]; 
return glue({TX(14617), (equal(k_99185, TX(14600)) ? TX(14618) : TX(14619)), (truthy(get(get(x_99184, NM(181), SITE(162513)), NM(1194), SITE(162514))) ? TX(14620) : TX(2))});
}
// lines 151797
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value x_99191 = c[0]; 
return ({ Arr* t249408 = array(10); t249408->push(listed({TX(2), TX(14639)})); t249408->push(listed({TX(2886), TX(14640), TX(14391)})); t249408->push(listed({TX(14385), TX(14641), TX(14477)})); t249408->push(listed({TX(2886), TX(14642), TX(14391)})); t249408->push(listed({TX(2885), TX(14396), TX(14643)})); t249408->push(listed({TX(2), TX(14644)})); t249408->push(listed({TX(14645), TX(14646), TX(14450)})); t249408->push(listed({TX(2), TX(14647), TX(14648)})); spread(t249408, (truthy(({ const Value t249411 = get(x_99191, NM(447), SITE(162523)); !truthy(t249411) ? t249411 : get(x_99191, NM(337), SITE(162524)); })) ? listed({listed({TX(2), glue({TX(14649), ({ const Value t249409[] = {get(x_99191, NM(447), SITE(162521))}; call(G.sec4_4577, undefined, t249409, uint32_t(1)); }), TX(14650), ({ const Value t249410[] = {get(x_99191, NM(337), SITE(162522))}; call(G.sec4_4577, undefined, t249410, uint32_t(1)); }), TX(14651)})})}) : Value(array()))); t249408->push(listed({TX(14385), TX(14652), TX(14653)})); Value{t249408}; });
}
// act 152143
Value w17737(const Call& c) { (void)c;     Value x_99288 = c[0]; Value k_99289 = c[1]; Value D9_99290 = c[2]; 
(void)({ const Value t249483 = TX(2963); set(get(get(x_99288, NM(77), SITE(162622)), NM(1984), SITE(162623)), NM(75), t249483, SITE(162624)); t249483; });
(void)({ const double t249484 = 1.0; set(get(x_99288, NM(181), SITE(162625)), NM(2002), Value(t249484), SITE(162626)); t249484; });
(void)({ const Value t249485 = D9_99290; ({ const Value t249486[] = {get(x_99288, NM(77), SITE(162627))}; invoke(t249485, NM(2504), SITE(162628), t249486, uint32_t(1)); }); });
return undefined;
}
// act 152279
Value w17769(const Call& c) { (void)c;     Value x_99331 = c[0]; Value k_99332 = c[1]; 
(void)({ Value t249528 = get(x_99331, NM(181), SITE(162708)); ({ const double t249527 = (equal(k_99332, TX(14372)) ? 1.0 : 0.0); set(t249528, NM(1194), Value(t249527), SITE(162709)); t249527; }); });
return undefined;
}
// function 152432
Value w17828(const Call& c) { (void)c;     Value x_99380 = c[0]; 
return Value(less(get(x_99380, NM(1998), SITE(162816)), Value(3.0), 1));
}
// function 153034
Value w17923(const Call& c) { (void)c;     Value x_99564 = c[0]; Value y_99565 = c[1]; 
return Value((num(x_99564) - num(y_99565)));
}
// stamp2 153059
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99586 = c[0]; 
return ({ double t249886 = ({ double t249885 = (num(get(s2_99586, NM(395), SITE(163024))) - 1.0); (t249885 * G.WEEKS_4598); }); add(Value(t249886), get(s2_99586, NM(1901), SITE(163025))); });
}
// ofWorth 153176
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99638 = c[0]; Value k_99639 = c[1]; 
return ({ const Value t249984[] = {Value((f4985(car3_99638) * num(k_99639)))}; call(G.round52_4605, undefined, t249984, uint32_t(1)); });
}
// jobsNow 153223
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99666 = c[0]; 
Value j_99667 = (truthy(({ const Value t250059[] = {s2_99666, Value(Jmin(0.75, ({ double t250061 = (0.36 + (num(get(s2_99666, NM(64), SITE(163127))) / 400.0)); (t250061 + (0.03 * num(({ const Value t250060 = get(s2_99666, NM(2076), SITE(163128)); truthy(t250060) ? t250060 : Value(0.0); })))); })))}; call(G.hit_4611, undefined, t250059, uint32_t(2)); })) ? f5004(s2_99666, undefined) : null);
return (truthy(j_99667) ? listed({j_99667}) : Value(array()));
}
// function 153427
Value w17984(const Call& c) { (void)c;     Value q2_99672 = c[0]; 
return Value((!equal(get(q2_99672, NM(135), SITE(163142)), TX(1226)) && !equal(get(q2_99672, NM(135), SITE(163143)), TX(3025))));
}
// function 153428
Value w17996(const Call& c) { (void)c;     Value q2_99684 = c[0]; 
return Value(equal(get(q2_99684, NM(135), SITE(163159)), TX(1285)));
}
// haggle 153786
Value w18116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99814 = c[0]; Value id_99815 = c[1]; 
(void)({ const Value t250340[] = {s2_99814}; call(G.free2_4792, undefined, t250340, uint32_t(1)); });
Value l_99816 = ({ const Value t250341 = get(s2_99814, NM(1730), SITE(163368)); ({ const Value t250342[] = {Value(function(w18117, "", 1, {id_99815}, 2))}; invoke(t250341, NM(355), SITE(163369), t250342, uint32_t(1)); }); });
(void)({ const Value t250343[] = {({ const Value t250344 = l_99816; !truthy(t250344) ? t250344 : Value(!truthy(get(l_99816, NM(2082), SITE(163370)))); }), TX(15434)}; call(G.need2_4791, undefined, t250343, uint32_t(2)); });
(void)({ const bool t250345 = true; set(l_99816, NM(2082), Value(t250345), SITE(163371)); t250345; });
Value b_99817 = ({ const Value t250346[] = {get(get(l_99816, NM(930), SITE(163372)), NM(110), SITE(163373))}; call(G.baseOf2_4688, undefined, t250346, uint32_t(1)); }); Value seen2_99818 = ({ Arr* t250347 = array(1); spread(t250347, ({ const Value t250348[] = {({ Arr* t250349 = array(2); spread(t250349, get(l_99816, NM(1896), SITE(163374))); spread(t250349, ({ const Value t250353 = ({ Value t250351; t250351 = ({ const Value t250352 = get(l_99816, NM(2081), SITE(163375)); if (t250352.none()) goto L250350; get(t250352, NM(3893), SITE(163376)); }); L250350: t250351; }); truthy(t250353) ? t250353 : Value(array()); })); Value{t250349}; })}; construct(global(NM(454), SITE(163377)), t250348, uint32_t(1)); })); Value{t250347}; }); Value arg_99819 = ({ const Value t250354[] = {({ const Value t250355 = seen2_99818; ({ const Value t250356[] = {Value(function(w18118, "", 1, {b_99817}, 2))}; invoke(t250355, NM(16), SITE(163378), t250356, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t250354, uint32_t(1)); }); double room8_99820 = (equal(get(l_99816, NM(2042), SITE(163380)), TX(3162)) ? 0.02 : (equal(get(l_99816, NM(2042), SITE(163379)), TX(205)) ? 0.08 : 0.01));
double floor9_99821 = (f4985(get(l_99816, NM(930), SITE(163381))) * 0.96); Value to_99822 = ({ const Value t250357[] = {Value(Jmax(floor9_99821, ({ double t250360 = ({ Value t250359 = get(l_99816, NM(517), SITE(163382)); (num(t250359) * (1.0 - (room8_99820 * num(({ const Value t250358[] = {s2_99814, Value(0.6), Value(1.2)}; call(G.between5_4610, undefined, t250358, uint32_t(3)); }))))); }); (t250360 - (num(arg_99819) * (equal(get(l_99816, NM(2042), SITE(163383)), TX(3162)) ? 0.5 : 0.9))); })))}; call(G.round52_4605, undefined, t250357, uint32_t(1)); });
if (truthy(({ const Value t250363 = ({ const bool t250362 = equal(get(l_99816, NM(2042), SITE(163384)), TX(3162)); !t250362 ? Value(t250362) : ({ const Value t250361[] = {s2_99814, Value(0.25)}; call(G.hit_4611, undefined, t250361, uint32_t(2)); }); }); !truthy(t250363) ? t250363 : Value(!truthy(arg_99819)); }))) {
{
(void)({ const double t250364 = 0.0; set(l_99816, NM(871), Value(t250364), SITE(163385)); t250364; });
(void)({ const bool t250365 = true; set(l_99816, NM(928), Value(t250365), SITE(163386)); t250365; });
(void)({ const Value t250368 = ({ const Value t250366 = get(s2_99814, NM(1730), SITE(163387)); ({ const Value t250367[] = {Value(function(w18119, "", 1, {l_99816}, 2))}; invoke(t250366, NM(52), SITE(163388), t250367, uint32_t(1)); }); }); set(s2_99814, NM(1730), t250368, SITE(163389)); t250368; });
(void)({ const Value t250369[] = {s2_99814, glue({TX(15435), ({ const Value t250370[] = {get(get(l_99816, NM(930), SITE(163390)), NM(110), SITE(163391))}; call(G.a_4633, undefined, t250370, uint32_t(1)); }), TX(15436)})}; call(G.note_4681, undefined, t250369, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t250372 = equal(get(l_99816, NM(2042), SITE(163392)), TX(205)); !t250372 ? Value(t250372) : ({ const Value t250371[] = {s2_99814, Value(0.12)}; call(G.hit_4611, undefined, t250371, uint32_t(2)); }); }))) {
{
(void)({ const Value t250375 = ({ const Value t250373 = get(s2_99814, NM(1730), SITE(163393)); ({ const Value t250374[] = {Value(function(w18120, "", 1, {l_99816}, 2))}; invoke(t250373, NM(52), SITE(163394), t250374, uint32_t(1)); }); }); set(s2_99814, NM(1730), t250375, SITE(163395)); t250375; });
(void)({ const Value t250376[] = {s2_99814, glue({TX(15437), ({ const Value t250377[] = {get(get(l_99816, NM(930), SITE(163396)), NM(110), SITE(163397))}; call(G.a_4633, undefined, t250377, uint32_t(1)); }), TX(15438)})}; call(G.note_4681, undefined, t250376, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t250378 = get(l_99816, NM(517), SITE(163398)); set(l_99816, NM(1200), t250378, SITE(163399)); t250378; });
(void)({ const double t250379 = Jmin(num(get(l_99816, NM(517), SITE(163400))), num(to_99822)); set(l_99816, NM(517), Value(t250379), SITE(163401)); t250379; });
return undefined;
}
// scene 154179
Value w18163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99973 = c[0]; Value id_99974 = c[1]; Value t250992 = c[2]; if (t250992.undef()) t250992 = TX(13450); Value k_99975 = t250992; 
(void)({ const Value t250993[] = {s2_99973}; call(G.free2_4792, undefined, t250993, uint32_t(1)); });
(void)({ const Value t250994[] = {({ const Value t250997 = get(s2_99973, NM(1984), SITE(163816)); !truthy(t250997) ? t250997 : Value(equal(({ const Value t250995 = G.TALE_4871; ({ const Value t250996[] = {s2_99973}; invoke(t250995, NM(1988), SITE(163817), t250996, uint32_t(1)); }); }), id_99974)); }), TX(15542)}; call(G.need2_4791, undefined, t250994, uint32_t(2)); });
Value q2_99976 = get(({ const Value t250998 = G.TALE_4871; ({ const Value t250999[] = {s2_99973, id_99974}; invoke(t250998, NM(1989), SITE(163818), t250999, uint32_t(2)); }); }), NM(517), SITE(163819));
if (truthy(q2_99976)) {
{
Value c2_99977 = ({ const Value t251000 = get(q2_99976, NM(1953), SITE(163820)); ({ const Value t251001[] = {Value(function(w18164, "", 1, {k_99975}, 2))}; invoke(t251000, NM(355), SITE(163821), t251001, uint32_t(1)); }); });
(void)({ const Value t251002[] = {c2_99977, TX(15543)}; call(G.need2_4791, undefined, t251002, uint32_t(2)); });
(void)({ const Value t251003[] = {Value(!truthy(get(c2_99977, NM(854), SITE(163822)))), get(c2_99977, NM(854), SITE(163823))}; call(G.need2_4791, undefined, t251003, uint32_t(2)); });
}
}
(void)({ const Value t251004 = G.TALE_4871; ({ const Value t251005[] = {s2_99973, id_99974, k_99975}; invoke(t251004, NM(1902), SITE(163824), t251005, uint32_t(3)); }); });
return undefined;
}
// function 154210
Value w18167(const Call& c) { Globals& G = *now_; (void)c;     Value c3_99987 = c[0]; 
return Value((less(get(get(c3_99987, NM(1696), SITE(164024)), NM(12), SITE(164025)), Value(40.0), 1) && equal(get(({ Value t251258 = G.CARS4_4615; element(t251258, get(c3_99987, NM(110), SITE(164026))); }), NM(56), SITE(164027)), TX(2525))));
}
// skyText 154592
Value w18220(const Call& c) { (void)c;     Value e_100105 = c[0]; 
return (equal(({ Value t251509; t251509 = ({ const Value t251510 = get(e_100105, NM(321), SITE(164264)); if (t251510.none()) goto L251508; get(t251510, NM(103), SITE(164265)); }); L251508: t251509; }), TX(3231)) ? TX(15664) : (equal(({ Value t251506; t251506 = ({ const Value t251507 = get(e_100105, NM(321), SITE(164262)); if (t251507.none()) goto L251505; get(t251507, NM(103), SITE(164263)); }); L251505: t251506; }), TX(3232)) ? TX(15665) : TX(2)));
}
// function 154697
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     const Value t251574 = listOf(c[0]); Value k_100131 = element(t251574, 0.0); Value v_100132 = element(t251574, 1.0); 
return glue({k_100131, TX(197), ({ const Value t251575[] = {v_100132}; call(G.money_4604, undefined, t251575, uint32_t(1)); })});
}
// function 155856
Value w18397(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100455 = c.fn->held_()[0];  Value h4_100466 = c[0]; Value k2_100467 = c[1]; 
return listed({({ const Value t252978[] = {({ const Value t252979[] = {get(h4_100466, NM(110), SITE(165767))}; call(G.carName_4621, undefined, t252979, uint32_t(1)); }), listed({TX(3290), k2_100467, Value(0.0)}), made(SHAPE(713), {get(h4_100466, NM(263), SITE(165768)), glue({TX(3641), ({ const Value t252980[] = {Value((num(element(get(({ Value t252981 = G.T3_4620; element(t252981, get(h4_100466, NM(110), SITE(165769))); }), NM(1861), SITE(165770)), 2.0)) * 1.012))}; call(G.sec5_4606, undefined, t252980, uint32_t(1)); }), TX(16096), ({ const Value t252982[] = {get(h4_100466, NM(2028), SITE(165771))}; call(G.money_4604, undefined, t252982, uint32_t(1)); }), TX(2801), (less(get(({ Value t252983 = G.CARS4_4615; element(t252983, get(h4_100466, NM(110), SITE(165772))); }), NM(2016), SITE(165773)), Value(60000.0), 1) ? TX(16097) : TX(2))}), ((({ Value t252987 = get(get(s2_100455, NM(1926), SITE(165778)), NM(3894), SITE(165779)); less(t252987, ({ const Value t252986[] = {s2_100455}; call(G.stamp2_4718, undefined, t252986, uint32_t(1)); }), 1); }) && less(get(({ Value t252988 = G.CARS4_4615; element(t252988, get(h4_100466, NM(110), SITE(165780))); }), NM(2016), SITE(165781)), Value(20000.0), 3)) ? TX(15605) : ((less(get(({ Value t252984 = G.CARS4_4615; element(t252984, get(h4_100466, NM(110), SITE(165774))); }), NM(2016), SITE(165775)), Value(60000.0), 1) && ({ Value t252985 = get(s2_100455, NM(885), SITE(165776)); less(t252985, add(get(h4_100466, NM(263), SITE(165777)), Value(2500.0)), 0); })) ? TX(16098) : TX(2)))})}; call(G.ch_4861, undefined, t252978, uint32_t(3)); }), ({ const Value t252989[] = {glue({({ const Value t252990[] = {get(h4_100466, NM(110), SITE(165782))}; call(G.carName_4621, undefined, t252990, uint32_t(1)); }), TX(16099)}), listed({TX(3290), k2_100467, Value(1.0)}), made(SHAPE(713), {({ Value t252992 = get(h4_100466, NM(263), SITE(165783)); add(t252992, ({ const Value t252991[] = {Value((num(get(h4_100466, NM(263), SITE(165784))) * 0.45))}; call(G.round52_4605, undefined, t252991, uint32_t(1)); })); }), glue({TX(16100), ({ const Value t252993[] = {({ const Value t252994[] = {Value((num(get(h4_100466, NM(2028), SITE(165785))) * 0.3))}; call(G.round52_4605, undefined, t252994, uint32_t(1)); })}; call(G.money_4604, undefined, t252993, uint32_t(1)); }), TX(2801)}), ((({ Value t252998 = get(get(s2_100455, NM(1926), SITE(165790)), NM(3894), SITE(165791)); less(t252998, ({ const Value t252997[] = {s2_100455}; call(G.stamp2_4718, undefined, t252997, uint32_t(1)); }), 1); }) && less(get(({ Value t252999 = G.CARS4_4615; element(t252999, get(h4_100466, NM(110), SITE(165792))); }), NM(2016), SITE(165793)), Value(20000.0), 3)) ? TX(15605) : ((less(get(({ Value t252995 = G.CARS4_4615; element(t252995, get(h4_100466, NM(110), SITE(165786))); }), NM(2016), SITE(165787)), Value(60000.0), 1) && ({ Value t252996 = get(s2_100455, NM(885), SITE(165788)); less(t252996, Value(((num(get(h4_100466, NM(263), SITE(165789))) * 1.45) + 2500.0)), 0); })) ? TX(16098) : TX(2)))})}; call(G.ch_4861, undefined, t252989, uint32_t(3)); })});
}
// lifting 156921
Value w18551(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4916;
}
// star2 157794
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value p_101089 = c[0]; Value t254646 = c[1]; if (t254646.undef()) t254646 = Value(0.0); Value a2_101090 = t254646; 
double R3_101091 = 0.55;
(void)({ const Value t254647 = p_101089; ({ const Value t254648[] = {Value(0.0), Value(0.0), Value(0.3), TX(218)}; invoke(t254647, NM(112), SITE(167530), t254648, uint32_t(4)); }); });
{ double n3_101092 = 0.0;
for (; (n3_101092 < 9.0); (n3_101092 = (n3_101092 + 1.0))) {
(void)({ const Value t254650 = p_101089; ({ const Value t254651[] = {Value(0.0), Value(0.0), Value(function(w18682, "", 1, {Value(R3_101091)}, 2)), add(Value((({ double t254652 = n3_101092; (t254652 * num(G.TAU71_4945)); }) / 9.0)), a2_101090)}; invoke(t254650, NM(431), SITE(167531), t254651, uint32_t(4)); }); });
} }
(void)({ const Value t254653 = p_101089; ({ const Value t254654[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t254655 = p_101089; ({ const Value t254656[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6982)}), listed({Value(0.5), TX(6089)}), listed({Value(1.0), TX(1642)})}; invoke(t254655, NM(236), SITE(167532), t254656, uint32_t(7)); }); })}; invoke(t254653, NM(112), SITE(167533), t254654, uint32_t(4)); }); });
{ double n3_101096 = 0.0;
for (; (n3_101096 < 9.0); (n3_101096 = (n3_101096 + 1.0))) {
(void)({ const Value t254658 = p_101089; ({ const Value t254659[] = {Value((std::cos((({ double t254660 = n3_101096; (t254660 * num(G.TAU71_4945)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t254661 = n3_101096; (t254661 * num(G.TAU71_4945)); }) / 9.0)) * 0.16)), Value(0.011), TX(6987), Value(0.0)}; invoke(t254658, NM(112), SITE(167534), t254659, uint32_t(5)); }); });
} }
(void)({ const Value t254662 = p_101089; ({ const Value t254663[] = {Value(0.0), Value(0.0), Value(0.09), TX(1626)}; invoke(t254662, NM(112), SITE(167535), t254663, uint32_t(4)); }); });
(void)({ const Value t254664 = p_101089; ({ const Value t254665[] = {Value(0.0), Value(0.0), Value(0.035), TX(6978)}; invoke(t254664, NM(112), SITE(167536), t254665, uint32_t(4)); }); });
return undefined;
}
// hauled 158511
Value w18767(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101357 = c[0]; Value b_101358 = c[1]; 
return ({ const Value t255277 = ({ const Value t255276[] = {a2_101357, b_101358}; call(G.tugs_4926, undefined, t255276, uint32_t(2)); }); ({ const Value t255278[] = {Value(function(w18768, "", 1, {}, 2))}; invoke(t255277, NM(16), SITE(167989), t255278, uint32_t(1)); }); });
}
// function 158605
Value w18785(const Call& c) { (void)c;   const Value P14_101389 = c.fn->held_()[0];  Value p_101393 = c[0]; 
return ({ const Value t255388 = p_101393; ({ const Value t255389[] = {Value((num(get(P14_101389, NM(447), SITE(168061))) - 0.3)), Value(1.2), Value(function(w18786, "", 1, {}, 2))}; invoke(t255388, NM(431), SITE(168062), t255389, uint32_t(3)); }); });
}
// at 158633
Value w18794(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101410 = c.fn->held_()[0]; const Value t0_101411 = c.fn->held_()[1]; const double x_101409 = num(c.fn->held_()[2]);  Value t_101412 = c[0]; 
return made(SHAPE(2580), {({ const Value t255444 = w_101410; ({ const Value t255445[] = {t_101412}; invoke(t255444, NM(53), SITE(168105), t255445, uint32_t(1)); }); }), made(SHAPE(2586), {Value((less(t_101412, add(t0_101411, Value(1.6)), 0) && less(t_101412, Value(0.1), 1)))}), (truthy(({ const Value t255446[] = {t_101412, t0_101411, add(t0_101411, Value(2.0))}; call(G.on4_4952, undefined, t255446, uint32_t(3)); })) ? listed({Value(function(w18795, "", 1, {Value(x_101409)}, 2))}) : Value(array()))});
}
// S18 159281
Value w18905(const Call& c) { Globals& G = *now_; (void)c;     Value t_101582 = c[0]; Value a2_101583 = c[1]; Value b_101584 = c[2]; 
return ({ const Value t255902[] = {Value(({ double t255903 = (num(t_101582) - num(a2_101583)); (t255903 / (num(b_101584) - num(a2_101583))); }))}; call(G.ease16_5037, undefined, t255902, uint32_t(1)); });
}
// function 159392
Value w18922(const Call& c) { (void)c;   const Value p_101613 = c.fn->held_()[0];  Value q2_101619 = c[0]; Value n3_101620 = c[1]; 
(void)({ const Value t256049 = p_101613; ({ const Value t256050[] = {q2_101619, Value(0.14), Value((0.735 - (num(n3_101620) * 0.05))), Value(0.036), TX(4245), TX(12)}; invoke(t256049, NM(122), SITE(168590), t256050, uint32_t(6)); }); });
return undefined;
}
// function 160230
Value w19033(const Call& c) { (void)c;   const Value when_101903 = c.fn->held_()[0];  Value q2_101905 = c[0]; 
return ({ const bool t256927 = !equal(({ Value t256923; t256923 = ({ const Value t256924 = get(q2_101905, NM(425), SITE(169196)); if (t256924.none()) goto L256922; get(t256924, NM(56), SITE(169197)); }); L256922: t256923; }), TX(1285)); !t256927 ? Value(t256927) : ({ const bool t256926 = !truthy(when_101903); t256926 ? Value(t256926) : ({ const Value t256925[] = {q2_101905}; call(when_101903, undefined, t256925, uint32_t(1)); }); }); });
}
// key 160575
Value w19086(const Call& c) { (void)c;      
return TX(16607);
}
// lean4 161655
Value w19187(const Call& c) { (void)c;     Value G16_102323 = c[0]; 
return (equal(get(G16_102323, NM(56), SITE(169776)), TX(1226)) ? add(get(G16_102323, NM(1916), SITE(169767)), Value(0.5)) : Value((truthy(({ const Value t257914 = get(G16_102323, NM(555), SITE(169773)); !truthy(t257914) ? t257914 : ({ const Value t257913 = get(G16_102323, NM(2169), SITE(169774)); truthy(t257913) ? t257913 : Value(less(get(G16_102323, NM(1916), SITE(169775)), Value(0.4), 1)); }); })) ? (num(get(G16_102323, NM(534), SITE(169768))) - 0.2) : (truthy(get(G16_102323, NM(555), SITE(169772))) ? (num(get(G16_102323, NM(1916), SITE(169769))) - 0.55) : ({ double t257912 = (num(get(G16_102323, NM(532), SITE(169770))) - 0.15); Jmin(t257912, num(add(get(G16_102323, NM(1916), SITE(169771)), Value(0.62)))); })))));
}
// function 162377
Value w19245(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102461 = c[0]; 
Value w_102462 = ({ const Value t258161[] = {TX(2884), get(get(c2_102461, NM(633), SITE(169958)), NM(447), SITE(169959))}; construct(G.Way2_4929, t258161, uint32_t(2)); });
(void)({ const Value t258170 = ({ const Value t258168 = ({ const Value t258166 = ({ const Value t258164 = ({ const Value t258162 = w_102462; ({ const Value t258163[] = {Value(1.0)}; invoke(t258162, NM(644), SITE(169960), t258163, uint32_t(1)); }); }); ({ const Value t258165[] = {TX(60), Value(7.0), made(SHAPE(883), {made(SHAPE(2630), {Value(0.1), Value(0.75)})})}; invoke(t258164, NM(922), SITE(169961), t258165, uint32_t(3)); }); }); ({ const Value t258167[] = {TX(926), Value(0.8)}; invoke(t258166, NM(922), SITE(169962), t258167, uint32_t(2)); }); }); ({ const Value t258169[] = {TX(686), Value(2.0)}; invoke(t258168, NM(922), SITE(169963), t258169, uint32_t(2)); }); }); invoke(t258170, NM(75), SITE(169964), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102462, NM(122), SITE(169965)), listed({listed({Value(8.0), TX(2884), TX(16683)})}), listed({listed({Value(0.98), TX(1007), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1007), Value(0.0), Value(0.2)})}), Value(function(w19246, "at", 1, {w_102462, c2_102461}, 2))});
}
// function 162457
Value w19270(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102531 = c[0]; 
const Value t258312 = c2_102531; needObject(t258312); Value P14_102532 = get(t258312, NM(633), SITE(170099)); Value w_102533 = ({ const Value t258313[] = {TX(2884), Value((num(get(P14_102532, NM(12), SITE(170100))) - 0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258313, uint32_t(3)); }); double a2_102534 = (num(get(P14_102532, NM(128), SITE(170101))) - 0.5); Value h4_102535 = ({ const Value t258314[] = {TX(2886), get(P14_102532, NM(447), SITE(170102))}; construct(G.Way2_4929, t258314, uint32_t(2)); }); Value k_102536 = ({ const Value t258315[] = {TX(944), Value((num(get(P14_102532, NM(12), SITE(170103))) - 0.4)), made(SHAPE(922), {Value(9.5), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258315, uint32_t(3)); });
(void)({ const Value t258318 = ({ const Value t258316 = w_102533; ({ const Value t258317[] = {Value(a2_102534), Value(0.95)}; invoke(t258316, NM(918), SITE(170104), t258317, uint32_t(2)); }); }); ({ const Value t258319[] = {Value(1.0)}; invoke(t258318, NM(644), SITE(170105), t258319, uint32_t(1)); }); });
Value t0_102537 = get(w_102533, NM(122), SITE(170106));
(void)({ const Value t258324 = ({ const Value t258322 = ({ const Value t258320 = w_102533; ({ const Value t258321[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(3856)})}; invoke(t258320, NM(922), SITE(170107), t258321, uint32_t(3)); }); }); ({ const Value t258323[] = {Value((num(get(P14_102532, NM(12), SITE(170108))) - 0.5)), Value(1.05)}; invoke(t258322, NM(918), SITE(170109), t258323, uint32_t(2)); }); }); ({ const Value t258325[] = {Value(1.0)}; invoke(t258324, NM(75), SITE(170110), t258325, uint32_t(1)); }); });
Value n0_102538 = add(t0_102537, Value(2.6));
(void)({ const double t258327 = ({ Value t258326 = get(k_102536, NM(122), SITE(170111)); Jmax(num(t258326), num(add(get(w_102533, NM(122), SITE(170112)), Value(0.3)))); }); set(k_102536, NM(122), Value(t258327), SITE(170113)); t258327; });
(void)({ Value t258329 = get(k_102536, NM(135), SITE(170115)); ({ const Value t258328 = listed({Value(0.0), Value((num(get(P14_102532, NM(12), SITE(170114))) - 0.4)), TX(61), made(SHAPE(903), {Value(1.0)})}); put(t258329, Value(0.0), t258328); t258328; }); });
(void)({ const Value t258334 = ({ const Value t258332 = ({ const Value t258330 = k_102536; ({ const Value t258331[] = {Value(a2_102534), Value(0.62), made(SHAPE(104), {TX(626)})}; invoke(t258330, NM(918), SITE(170116), t258331, uint32_t(3)); }); }); ({ const Value t258333[] = {Value((num(get(P14_102532, NM(12), SITE(170117))) - 0.5)), Value(1.3), made(SHAPE(104), {TX(626)})}; invoke(t258332, NM(918), SITE(170118), t258333, uint32_t(3)); }); }); ({ const Value t258335[] = {Value(1.0)}; invoke(t258334, NM(75), SITE(170119), t258335, uint32_t(1)); }); });
(void)({ const Value t258346 = ({ const Value t258344 = ({ const Value t258342 = ({ const Value t258340 = ({ const Value t258338 = ({ const Value t258336 = h4_102535; ({ const Value t258337[] = {Value((num(t0_102537) - 0.6))}; invoke(t258336, NM(935), SITE(170120), t258337, uint32_t(1)); }); }); ({ const Value t258339[] = {Value((-1.0))}; invoke(t258338, NM(644), SITE(170121), t258339, uint32_t(1)); }); }); ({ const Value t258341[] = {TX(762), Value(3.4)}; invoke(t258340, NM(922), SITE(170122), t258341, uint32_t(2)); }); }); ({ const Value t258343[] = {TX(470), Value(1.6)}; invoke(t258342, NM(922), SITE(170123), t258343, uint32_t(2)); }); }); ({ const Value t258345[] = {TX(941), Value(2.0)}; invoke(t258344, NM(922), SITE(170124), t258345, uint32_t(2)); }); }); invoke(t258346, NM(75), SITE(170125), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {Value(({ Value t258347 = get(k_102536, NM(122), SITE(170126)); Jmax(num(t258347), num(get(h4_102535, NM(122), SITE(170127)))); })), listed({listed({add(t0_102537, Value(0.5)), TX(2886), TX(16692)})}), Value(array()), Value(function(w19271, "at", 1, {w_102533, k_102536, t0_102537, Value(a2_102534), P14_102532, h4_102535}, 0))});
}
// function 162645
Value w19332(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162922
Value w19366(const Call& c) { (void)c;   const Value b_102786 = c.fn->held_()[0];  Value v_102788 = c[0]; Value i_102789 = c[1]; 
return ({ const Value t259037 = ({ const Value t259035 = b_102786; ({ const Value t259036[] = {i_102789}; invoke(t259035, NM(3748), SITE(170700), t259036, uint32_t(1)); }); }); ({ const Value t259038[] = {v_102788}; invoke(t259037, NM(179), SITE(170701), t259038, uint32_t(1)); }); });
}
// function 163885
Value w19500(const Call& c) { (void)c;   const Value run9_103086 = c.fn->held_()[0];  Value b_103173 = c[0]; 
return Value((std::fabs((num(get(run9_103086, NM(853), SITE(172185))) - num(b_103173))) * 1.6));
}
// low9 164220
double f19574(double n3_103367, Value car3_103362) { Globals& G = *now_; 
return (Jround((num(({ const Value t261120[] = {Value(((n3_103367 - num(get(car3_103362, NM(6), SITE(172766)))) / n3_103367))}; call(G.clamp43_5228, undefined, t261120, uint32_t(1)); })) * 10.0)) / 10.0);
}
// card 164289
Value w19578(const Call& c) { (void)c;     Value p_103385 = c[0]; Value x_103386 = c[1]; Value y_103387 = c[2]; Value w_103388 = c[3]; Value l_103389 = c[4]; Value t261158 = c[5]; if (t261158.undef()) t261158 = Value(0.0); Value tilt2_103390 = t261158; 
return ({ const Value t261159 = p_103385; ({ const Value t261160[] = {x_103386, y_103387, Value(function(w19579, "", 1, {w_103388, l_103389}, 2)), tilt2_103390}; invoke(t261159, NM(431), SITE(172809), t261160, uint32_t(4)); }); });
}
// flash3 164561
Value w19632(const Call& c) { Globals& G = *now_; (void)c;     Value x_103514 = c[0]; Value V3_103515 = c[1]; Value t_103516 = c[2]; Value at14_103517 = c[3]; 
for (Walk t261349(at14_103517); t261349.next();) { Value a2_103518 = t261349.now();
if (truthy(({ const Value t261350[] = {t_103516, a2_103518, add(a2_103518, Value(0.16))}; call(G.on11_5259, undefined, t261350, uint32_t(3)); }))) {
{
(void)({ const Value t261351 = glue({TX(1530), Value((0.75 * (1.0 - ((num(t_103516) - num(a2_103518)) / 0.16)))), TX(21)}); set(x_103514, NM(25), t261351, SITE(172949)); t261351; });
(void)({ const Value t261352 = x_103514; ({ const Value t261353[] = {Value(0.0), Value(0.0), get(V3_103515, NM(4), SITE(172950)), get(V3_103515, NM(182), SITE(172951))}; invoke(t261352, NM(44), SITE(172952), t261353, uint32_t(4)); }); });
}
}
}
return undefined;
}
// over 165417
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value p_103974 = c[0]; Value c2_103975 = c[1]; 
Value l_103976 = ({ const Value t262449 = G.lot3_5325; ({ const Value t262450[] = {c2_103975}; invoke(t262449, NM(801), SITE(173614), t262450, uint32_t(1)); }); }); Value G16_103977 = ({ const Value t262451 = G.lot3_5325; ({ const Value t262452[] = {c2_103975}; invoke(t262451, NM(204), SITE(173615), t262452, uint32_t(1)); }); }); Value X_103978 = ({ const Value t262453 = G.lot3_5325; ({ const Value t262454[] = {l_103976}; invoke(t262453, NM(379), SITE(173616), t262454, uint32_t(1)); }); }); Value T4_103979 = get(c2_103975, NM(830), SITE(173617));
(void)({ const Value t262457 = ({ const Value t262455 = G.lot3_5325; ({ const Value t262456[] = {l_103976}; invoke(t262455, NM(881), SITE(173618), t262456, uint32_t(1)); }); }); ({ const Value t262458[] = {Value(function(w19757, "", 2, {c2_103975, p_103974}, 2))}; invoke(t262457, NM(21), SITE(173619), t262458, uint32_t(1)); }); });

(void)({ const Value t262459 = p_103974; ({ const Value t262460[] = {TX(16959), X_103978, Value(3.24), Value(0.43), f19759(listed({Value(255.0), Value(226.0), Value(150.0)}), G16_103977)}; invoke(t262459, NM(122), SITE(173620), t262460, uint32_t(5)); }); });
(void)({ const Value t262461 = p_103974; ({ const Value t262462[] = {TX(16960), X_103978, Value(2.86), Value(0.2), f19759(listed({Value(255.0), Value(240.0), Value(214.0)}), G16_103977), TX(11), Value(600.0)}; invoke(t262461, NM(122), SITE(173621), t262462, uint32_t(7)); }); });
if (less(G16_103977, Value(0.01), 1)) {
{
{ double i_103994 = 0.0;
for (; (i_103994 < 15.0); (i_103994 = (i_103994 + 1.0))) {
for (Walk t262464(listed({Value(2.67), Value(3.67)})); t262464.next();) { Value y_103995 = t262464.now();
(void)({ const Value t262465 = p_103974; ({ const Value t262466[] = {Value(({ double t262467 = (num(X_103978) - 1.62); (t262467 + (i_103994 * 0.2315)); })), y_103995, Value(0.034), f19759(listed({Value(255.0), Value(232.0), Value(170.0)}), G16_103977), Value(0.0)}; invoke(t262465, NM(112), SITE(173622), t262466, uint32_t(5)); }); });
}
} }
(void)({ const Value t262468 = p_103974; ({ const Value t262469[] = {X_103978, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G16_103977))), Value(1.3)}; invoke(t262468, NM(314), SITE(173623), t262469, uint32_t(6)); }); });
}
}
Value P14_103981 = ({ const Value t262470 = G.lot3_5325; ({ const Value t262471[] = {l_103976}; invoke(t262470, NM(881), SITE(173624), t262471, uint32_t(1)); }); }); Value cols_103982 = listed({TX(4073), TX(16961), TX(16962), TX(16963)});
{ double n3_103996 = 0.0;
for (; ({ double t262473 = (n3_103996 + 1.0); less(Value(t262473), lengthOf(P14_103981, SITE(173625)), 0); }); (n3_103996 = (n3_103996 + 1.0))) {
{ double i_103997 = 1.0;
for (; (i_103997 < 14.0); (i_103997 = (i_103997 + 1.0))) {
{
double u_103998 = (i_103997 / 14.0); Value a2_103999 = ({ const Value t262475[] = {element(P14_103981, n3_103996), element(P14_103981, (n3_103996 + 1.0)), Value(u_103998)}; call(G.mix34_5286, undefined, t262475, uint32_t(3)); }); double y_104000 = (4.5 - (((0.62 * 4.0) * u_103998) * (1.0 - u_103998))); double o_104001 = ((({ double t262480 = (num(({ const Value t262476 = G.lot3_5325; ({ const Value t262477[] = {c2_103975, Value(n3_103996)}; invoke(t262476, NM(101), SITE(173626), t262477, uint32_t(2)); }); })) * (1.0 - u_103998)); Jmax(t262480, (num(({ const Value t262478 = G.lot3_5325; ({ const Value t262479[] = {c2_103975, Value((n3_103996 + 1.0))}; invoke(t262478, NM(101), SITE(173627), t262479, uint32_t(2)); }); })) * u_103998)); }) * 0.75) + 0.13); double w2_104002 = ({ double t262484 = (0.05 * std::sin(({ double t262482 = ({ double t262481 = (num(T4_103979) * 2.1); (t262481 + (i_103997 * 1.7)); }); (t262482 + n3_103996); }))); (t262484 + (0.03 * std::sin(({ double t262483 = (num(T4_103979) * 3.7); (t262483 + i_103997); })))); });
(void)({ Value t262489 = get(p_103974, NM(7), SITE(173629)); ({ const Value t262488 = ({ const Value t262486 = element(cols_103982, Jmod(({ double t262485 = i_103997; (t262485 + n3_103996); }), 4.0)); ({ const Value t262487[] = {regex(TX(6634), "g"), Value(function(w19761, "", 1, {Value(o_104001)}, 2))}; invoke(t262486, NM(1537), SITE(173628), t262487, uint32_t(2)); }); }); set(t262489, NM(25), t262488, SITE(173630)); t262488; }); });
(void)({ const Value t262490 = get(p_103974, NM(7), SITE(173631)); invoke(t262490, NM(159), SITE(173632), nullptr, uint32_t(0)); });
(void)({ const Value t262491 = get(p_103974, NM(7), SITE(173633)); ({ const Value t262492[] = {Value((num(a2_103999) - 0.09)), Value(y_104000)}; invoke(t262491, NM(166), SITE(173634), t262492, uint32_t(2)); }); });
(void)({ const Value t262493 = get(p_103974, NM(7), SITE(173635)); ({ const Value t262494[] = {add(a2_103999, Value(0.09)), Value((y_104000 - 0.01))}; invoke(t262493, NM(165), SITE(173636), t262494, uint32_t(2)); }); });
(void)({ const Value t262495 = get(p_103974, NM(7), SITE(173637)); ({ const Value t262496[] = {add(a2_103999, Value(w2_104002)), Value((y_104000 - 0.26))}; invoke(t262495, NM(165), SITE(173638), t262496, uint32_t(2)); }); });
(void)({ const Value t262497 = get(p_103974, NM(7), SITE(173639)); invoke(t262497, NM(164), SITE(173640), nullptr, uint32_t(0)); });
(void)({ const Value t262498 = get(p_103974, NM(7), SITE(173641)); invoke(t262498, NM(161), SITE(173642), nullptr, uint32_t(0)); });
}
} }
} }
double H6_103983 = (num(get(element(l_103976, 3.0), NM(235), SITE(173643))) - 3.2); Value w_103984 = ({ const Value t262499[] = {get(c2_103975, NM(122), SITE(173644)), Value(0.5), Value(0.7)}; call(G.st_5288, undefined, t262499, uint32_t(3)); });
if (truthy(w_103984)) {
{
(void)({ const Value t262500 = p_103974; ({ const Value t262501[] = {w_103984, Value(function(w19762, "", 1, {Value(H6_103983)}, 2))}; invoke(t262500, NM(984), SITE(173645), t262501, uint32_t(2)); }); });
}
}
(void)({ const Value t262502 = l_103976; ({ const Value t262503[] = {Value(function(w19763, "", 2, {c2_103975, p_103974}, 2))}; invoke(t262502, NM(21), SITE(173646), t262503, uint32_t(1)); }); });
return undefined;
}
// function 165636
Value w19782(const Call& c) { (void)c;     Value p2_104089 = c[0]; 
return ({ const Value t262837 = p2_104089; ({ const Value t262838[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t262837, NM(314), SITE(173862), t262838, uint32_t(6)); }); });
}
// mug 166435
Value w19860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263984 = self; needObject(t263984); Value x_104477 = get(t263984, NM(7), SITE(174957)); Value L3_104478 = get(t263984, NM(171), SITE(174958)); Value low9_104479 = get(t263984, NM(450), SITE(174959)); Value w_104480 = get(t263984, NM(4), SITE(174960)); Value T4_104481 = get(t263984, NM(830), SITE(174961)); double X_104482 = (truthy(low9_104479) ? (num(w_104480) * 0.955) : (num(w_104480) * 0.125)); Value Y_104483 = ({ Value t263985 = get(L3_104478, NM(830), SITE(174962)); add(t263985, Value((truthy(low9_104479) ? 26.0 : 34.0))); }); double k_104484 = (num(get(L3_104478, NM(135), SITE(174963))) * 0.92); Value p_104485 = ({ const Value t263986[] = {x_104477, Value(k_104484)}; construct(G.Pen5_5338, t263986, uint32_t(2)); }); double H6_104486 = (truthy(low9_104479) ? 1.0 : (-1.0));
(void)({ Value t263987 = add(Y_104483, Value(2.0)); f1760(x_104477, Value((X_104482 + 5.0)), t263987, Value((0.075 * k_104484)), Value((0.03 * k_104484)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t263988 = p_104485; ({ const Value t263989[] = {Value(X_104482), Y_104483, Value(function(w19861, "", 1, {low9_104479, Value(H6_104486)}, 2))}; invoke(t263988, NM(53), SITE(174964), t263989, uint32_t(3)); }); });
{ double n3_104489 = 0.0;
for (; (n3_104489 < 5.0); (n3_104489 = (n3_104489 + 1.0))) {
{
Value u_104490 = f58(T4_104481, 0.16, n3_104489, Value(5.0), undefined);
(void)({ double t263994 = ({ double t263992 = (X_104482 + (4.0 * std::sin(({ double t263991 = (num(u_104490) * 5.0); (t263991 + n3_104489); })))); (t263992 + (3.0 * num(u_104490))); }); double t263995 = ({ double t263993 = (num(Y_104483) - (0.1 * k_104484)); (t263993 - (num(u_104490) * 34.0)); }); double t263996 = (3.0 + (8.0 * num(u_104490))); Value t263997 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t263998 = (0.15 * std::sin((num(u_104490) * M_PI))); f66(x_104477, Value(t263994), Value(t263995), t263996, t263997, Value(t263998), Value(n3_104489)); });
}
} }
return undefined;
}
// function 166562
Value w19894(const Call& c) { (void)c;   const double w_104589 = num(c.fn->held_()[0]); const double h4_104590 = num(c.fn->held_()[1]); const Value col_104619 = c.fn->held_()[2]; const Value more7_104621 = c.fn->held_()[3]; const Value r_104618 = c.fn->held_()[4];  Value p_104622 = c[0]; 
return ({ const Value t264233 = p_104622; ({ const Value t264234[] = {Value((-0.012)), Value(0.0), Value(function(w19895, "", 1, {Value(w_104589), Value(h4_104590), col_104619, more7_104621}, 2)), r_104618}; invoke(t264233, NM(431), SITE(175080), t264234, uint32_t(4)); }); });
}
// fore 167561
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value p_105161 = c[0]; Value w_105162 = c[1]; Value h4_105163 = c[2]; Value t265532 = c[3]; if (t265532.undef()) t265532 = Value(object()); Value o_105164 = t265532; 
(void)({ const Value t265533[] = {p_105161, w_105162, h4_105163, TX(17275), TX(17276)}; call(G.night10_5432, undefined, t265533, uint32_t(5)); });
{ double i_105166 = 0.0;
for (; (i_105166 < 14.0); (i_105166 = (i_105166 + 1.0))) {
(void)({ const Value t265535 = p_105161; ({ const Value t265536[] = {Value(({ double t265538 = ((i_105166 * 0.9) - 0.2); (t265538 + (0.4 * num(({ const Value t265537[] = {Value(6.0), Value(i_105166)}; call(G.hash_226, undefined, t265537, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t265539[] = {Value(7.0), Value(i_105166)}; call(G.hash_226, undefined, t265539, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t265540[] = {Value(8.0), Value(i_105166)}; call(G.hash_226, undefined, t265540, uint32_t(2)); }))))), TX(17277), Value(0.0)}; invoke(t265535, NM(112), SITE(175952), t265536, uint32_t(5)); }); });
} }
Value a2_105165 = ({ const Value t265541 = get(o_105164, NM(360), SITE(175953)); !t265541.none() ? t265541 : Value(6.2); });
(void)({ const Value t265542 = p_105161; ({ const Value t265543[] = {a2_105165, Value(0.0), Value(((num(w_105162) - num(a2_105165)) + 0.2)), h4_105163, TX(16201), G.INK20_5413}; invoke(t265542, NM(126), SITE(175954), t265543, uint32_t(6)); }); });
(void)({ const Value t265544 = p_105161; ({ const Value t265545[] = {a2_105165, Value(0.0), Value(((num(w_105162) - num(a2_105165)) + 0.2)), Value(0.5), TX(17278), Value(0.0)}; invoke(t265544, NM(126), SITE(175955), t265545, uint32_t(6)); }); });
(void)({ const Value t265546 = p_105161; ({ const Value t265547[] = {add(a2_105165, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17279), G.INK20_5413}; invoke(t265546, NM(126), SITE(175956), t265547, uint32_t(6)); }); });
for (Walk t265548(listed({Value(0.6), Value(1.0), Value(1.4)})); t265548.next();) { Value y_105167 = t265548.now();
{
(void)({ const Value t265549 = p_105161; ({ const Value t265550[] = {add(a2_105165, Value(0.34)), y_105167, Value(2.82), Value(0.03), TX(4075), Value(0.0)}; invoke(t265549, NM(126), SITE(175957), t265550, uint32_t(6)); }); });
{ double i_105168 = 0.0;
for (; (i_105168 < 17.0); (i_105168 = (i_105168 + 1.0))) {
(void)({ const Value t265552 = p_105161; ({ const Value t265553[] = {({ Value t265554 = add(a2_105165, Value(0.38)); add(t265554, Value((i_105168 * 0.163))); }), add(y_105167, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t265555[] = {Value(double(i32((num(y_105167) * 9.0)) | i32(0.0))), Value(i_105168)}; call(G.hash_226, undefined, t265555, uint32_t(2)); }))))), ({ Value t265557 = listed({TX(17280), TX(17281), TX(16544), TX(17282), TX(3856), TX(17283)}); element(t265557, double(i32((num(({ const Value t265556[] = {Value(i_105168), Value(double(i32((num(y_105167) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t265556, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t265552, NM(126), SITE(175958), t265553, uint32_t(6)); }); });
} }
}
}
for (Walk t265558(listed({Value(1.0), Value(2.0)})); t265558.next();) { Value b_105169 = t265558.now();
(void)({ const Value t265559 = p_105161; ({ const Value t265560[] = {add(add(a2_105165, Value(0.3)), b_105169), Value(0.55), Value(0.05), Value(1.5), TX(17284), Value(0.0)}; invoke(t265559, NM(126), SITE(175959), t265560, uint32_t(6)); }); });
}
(void)({ const Value t265561 = p_105161; ({ const Value t265562[] = {add(a2_105165, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17285), G.INK20_5413}; invoke(t265561, NM(126), SITE(175960), t265562, uint32_t(6)); }); });
(void)({ const Value t265563 = p_105161; ({ const Value t265564[] = {add(a2_105165, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17286), Value(0.0)}; invoke(t265563, NM(126), SITE(175961), t265564, uint32_t(6)); }); });
(void)({ const Value t265565 = p_105161; ({ const Value t265566[] = {add(a2_105165, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17287), Value(0.0)}; invoke(t265565, NM(126), SITE(175962), t265566, uint32_t(6)); }); });
(void)({ const Value t265567 = p_105161; ({ const Value t265568[] = {TX(7754), add(a2_105165, Value(3.92)), Value(1.6), Value(0.16), TX(16857)}; invoke(t265567, NM(122), SITE(175963), t265568, uint32_t(5)); }); });
(void)({ const Value t265569[] = {p_105161, w_105162, TX(17288)}; call(G.tarmac2_5434, undefined, t265569, uint32_t(3)); });
for (Walk t265570(({ const Value t265571 = get(o_105164, NM(881), SITE(175964)); truthy(t265571) ? t265571 : listed({Value(2.05), Value(5.9)}); })); t265570.next();) { Value b_105170 = t265570.now();
{
(void)({ const Value t265572 = p_105161; ({ const Value t265573[] = {Value((num(b_105170) - 0.1)), Value((G.BACK6_5417 - 0.04)), Value(0.2), h4_105163, ({ const Value t265574 = p_105161; ({ const Value t265575[] = {Value((num(b_105170) - 0.1)), Value(0.0), add(b_105170, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17289)}), listed({Value(0.4), TX(17290)}), listed({Value(1.0), TX(17291)})}; invoke(t265574, NM(236), SITE(175965), t265575, uint32_t(7)); }); }), G.INK20_5413}; invoke(t265572, NM(126), SITE(175966), t265573, uint32_t(6)); }); });
(void)({ const Value t265576 = p_105161; ({ const Value t265577[] = {Value((num(b_105170) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(16857), Value(0.0)}; invoke(t265576, NM(126), SITE(175967), t265577, uint32_t(6)); }); });
}
}
for (Walk t265578(({ const Value t265580 = get(o_105164, NM(878), SITE(175968)); truthy(t265580) ? t265580 : listed({listed({Value(3.0), Value(3.3)})}); })); t265578.next();) { const Value t265579 = listOf(t265578.now()); Value n3_105171 = element(t265579, 0.0); Value b_105172 = element(t265579, 1.0);
(void)({ const Value t265581[] = {p_105161, b_105172, n3_105171}; call(G.pumpAt_5436, undefined, t265581, uint32_t(3)); });
}
return undefined;
}
// function 167837
Value w20063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105292 = c[0]; 
(void)({ const Value t265949 = p2_105292; ({ const Value t265950[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17358), G.INK20_5413, Value(0.004)}; invoke(t265949, NM(126), SITE(176114), t265950, uint32_t(7)); }); });
(void)({ const Value t265951 = p2_105292; ({ const Value t265952[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17359)}; invoke(t265951, NM(221), SITE(176115), t265952, uint32_t(2)); }); });
return undefined;
}
// heardcard 167862
Value w20066(const Call& c) { (void)c;     Value q2_105299 = c[0]; 
return made(SHAPE(2735), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3316), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(693), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(693), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20067, "back", 1, {}, 2)), Value(function(w20069, "live", 2, {}, 2))});
}
// him2 167984
Value f20093(bool back5_105359, Value p_105353, Value t_105354, double r_105358, double l_105357) { Globals& G = *now_; 
if (back5_105359) {
(void)({ const Value t266091 = p_105353; ({ const Value t266092[] = {Value(0.0), Value(0.12), Value(function(w20094, "", 1, {t_105354, Value(r_105358), Value(l_105357)}, 2))}; invoke(t266091, NM(431), SITE(176181), t266092, uint32_t(3)); }); });
} else {
(void)({ const Value t266093[] = {p_105353, t_105354, TX(4575), listed({listed({Value(0.0), Value(l_105357)}), listed({Value(2.6), Value(r_105358)}), listed({Value(2.7), Value(r_105358)})}), Value(object())}; call(G.walk3_5424, undefined, t266093, uint32_t(5)); });
}
return undefined;
}
// ptip 168023
Value w20101(const Call& c) { (void)c;     Value q2_105380 = c[0]; 
return made(SHAPE(2737), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4505), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4403), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(951), Value((-12.0)), Value(0.4)})}), Value(function(w20102, "back", 3, {}, 2)), Value(function(w20103, "live", 2, {}, 2))});
}
// back 168619
Value w20199(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_105629 = truthy(c.fn->held_()[0]);  Value p_105636 = c[0]; Value w_105637 = c[1]; Value h4_105638 = c[2]; 
(void)({ const Value t266900 = p_105636; ({ const Value t266901[] = {Value((-0.1)), Value((-0.1)), add(w_105637, Value(0.2)), add(h4_105638, Value(0.2)), TX(17480), Value(0.0)}; invoke(t266900, NM(126), SITE(176480), t266901, uint32_t(6)); }); });
{ double a2_105639 = 0.0; double n3_105640 = 0.0;
for (; less(Value(a2_105639), w_105637, 0); (n3_105640 = (n3_105640 + 1.0))) {
{
double b_105641 = (0.15 + (num(({ const Value t266903[] = {Value(n3_105640), Value(1.0)}; call(G.hash_226, undefined, t266903, uint32_t(2)); })) * 0.06));
(void)({ const Value t266904 = p_105636; ({ const Value t266905[] = {Value(a2_105639), Value(0.0), Value((b_105641 - 0.008)), h4_105638, glue({TX(2404), Value(double(i32((92.0 + (num(({ const Value t266906[] = {Value(n3_105640), Value(2.0)}; call(G.hash_226, undefined, t266906, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t266907[] = {Value(n3_105640), Value(2.0)}; call(G.hash_226, undefined, t266907, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t266908[] = {Value(n3_105640), Value(2.0)}; call(G.hash_226, undefined, t266908, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266904, NM(126), SITE(176481), t266905, uint32_t(6)); }); });
(void)(a2_105639 = (a2_105639 + b_105641));
}
} }
(void)({ const Value t266909 = p_105636; ({ const Value t266910[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_105638, TX(4010), Value(0.0)}; invoke(t266909, NM(126), SITE(176482), t266910, uint32_t(6)); }); });
for (Walk t266911(listed({Value(0.5), Value(1.5)})); t266911.next();) { Value y_105642 = t266911.now();
(void)({ const Value t266912 = p_105636; ({ const Value t266913[] = {Value((-0.1)), y_105642, add(w_105637, Value(0.2)), Value(0.08), TX(17481), Value(0.0)}; invoke(t266912, NM(126), SITE(176483), t266913, uint32_t(6)); }); });
}
if (T4_105629) {
{
(void)({ const Value t266914 = p_105636; ({ const Value t266915[] = {Value(0.25), Value(0.0), Value(1.5), h4_105638, TX(17482), G.INK20_5413}; invoke(t266914, NM(126), SITE(176484), t266915, uint32_t(6)); }); });
(void)({ const Value t266916 = p_105636; ({ const Value t266917[] = {Value(0.25), Value(0.7), Value(1.5), h4_105638, TX(17483), Value(0.0)}; invoke(t266916, NM(126), SITE(176485), t266917, uint32_t(6)); }); });
(void)({ const Value t266918 = p_105636; ({ const Value t266919[] = {Value(0.2), Value(0.0), Value(0.1), h4_105638, TX(7019)}; invoke(t266918, NM(126), SITE(176486), t266919, uint32_t(5)); }); });
(void)({ const Value t266920 = p_105636; ({ const Value t266921[] = {Value(1.72), Value(0.0), Value(0.1), h4_105638, TX(7019)}; invoke(t266920, NM(126), SITE(176487), t266921, uint32_t(5)); }); });
{ double i_105643 = 0.0;
for (; (i_105643 < 26.0); (i_105643 = (i_105643 + 1.0))) {
(void)({ const Value t266923 = p_105636; ({ const Value t266924[] = {listed({listed({Value((0.3 + (num(({ const Value t266925[] = {Value(i_105643), Value(3.0)}; call(G.hash_226, undefined, t266925, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t266926[] = {Value(i_105643), Value(3.0)}; call(G.hash_226, undefined, t266926, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t266927[] = {Value(i_105643), Value(4.0)}; call(G.hash_226, undefined, t266927, uint32_t(2)); })))))})}), TX(16563), Value(0.012)}; invoke(t266923, NM(183), SITE(176488), t266924, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266928 = p_105636; ({ const Value t266929[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7019)}; invoke(t266928, NM(126), SITE(176489), t266929, uint32_t(5)); }); });
{ double i_105644 = 0.0;
for (; (i_105644 < 6.0); (i_105644 = (i_105644 + 1.0))) {
{
(void)({ const Value t266931 = p_105636; ({ const Value t266932[] = {Value((4.76 + (i_105644 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4340), G.INK20_5413, Value(0.01)}; invoke(t266931, NM(126), SITE(176490), t266932, uint32_t(7)); }); });
(void)({ const Value t266933 = p_105636; ({ const Value t266934[] = {Value((4.8 + (i_105644 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16572), Value(0.0)}; invoke(t266933, NM(126), SITE(176491), t266934, uint32_t(6)); }); });
}
} }
(void)({ const Value t266935[] = {p_105636, w_105637, TX(17484), Value(0.06)}; call(G.tarmac2_5434, undefined, t266935, uint32_t(4)); });
return undefined;
}
// function 168766
Value w20224(const Call& c) { (void)c;   const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]); const double Y_105671 = num(c.fn->held_()[2]);  Value p2_105693 = c[0]; 
(void)({ const Value t267109 = p2_105693; ({ const Value t267110[] = {Value(0.0), Value(0.0), Value(W8_105672), Value(H6_105673), TX(17303), Value(0.0)}; invoke(t267109, NM(126), SITE(176561), t267110, uint32_t(6)); }); });
{ double i_105694 = 0.0;
for (; ((i_105694 * 0.19) < H6_105673); (i_105694 = (i_105694 + 1.0))) {
(void)({ const Value t267112 = p2_105693; ({ const Value t267113[] = {listed({listed({Value(0.0), Value(((i_105694 * 0.19) - Y_105671))}), listed({Value(W8_105672), Value(((i_105694 * 0.19) - Y_105671))})}), TX(17304), Value(0.004)}; invoke(t267112, NM(183), SITE(176562), t267113, uint32_t(3)); }); });
} }
return undefined;
}
// function 168851
Value w20241(const Call& c) { (void)c;   const Value E2_105743 = c.fn->held_()[0]; const Value t_105745 = c.fn->held_()[1];  Value p2_105749 = c[0]; 
return ({ const Value t267223 = E2_105743; ({ const Value t267224[] = {p2_105749, t_105745}; invoke(t267223, NM(790), SITE(176703), t267224, uint32_t(2)); }); });
}
// moth 169130
Value w20249(const Call& c) { Globals& G = *now_; (void)c;     Value p_105780 = c[0]; Value t_105781 = c[1]; Value a2_105782 = c[2]; Value b_105783 = c[3]; Value t267256 = c[4]; if (t267256.undef()) t267256 = Value(0.16); Value r_105784 = t267256; Value t267257 = c[5]; if (t267257.undef()) t267257 = Value(1.0); Value k_105785 = t267257; 
double q2_105786 = (num(t_105781) * 2.1); Value x_105787 = add(a2_105782, Value((num(r_105784) * num(({ Value t267260 = ({ const Value t267258[] = {Value(q2_105786)}; call(G.sin10_5453, undefined, t267258, uint32_t(1)); }); add(t267260, Value((0.35 * num(({ const Value t267259[] = {Value(((q2_105786 * 2.7) + 1.0))}; call(G.sin10_5453, undefined, t267259, uint32_t(1)); }))))); }))))); Value y_105788 = add(b_105783, Value(({ double t267264 = (num(r_105784) * 0.7); (t267264 * num(({ Value t267263 = ({ const Value t267261[] = {Value((q2_105786 * 1.3))}; call(G.cos9_5454, undefined, t267261, uint32_t(1)); }); add(t267263, Value((0.3 * num(({ const Value t267262[] = {Value((q2_105786 * 3.1))}; call(G.sin10_5453, undefined, t267262, uint32_t(1)); }))))); }))); }))); double f3_105789 = (0.35 + (0.65 * num(({ const Value t267265[] = {({ const Value t267266[] = {Value((num(t_105781) * 31.0))}; call(G.sin10_5453, undefined, t267266, uint32_t(1)); })}; call(G.abs12_5455, undefined, t267265, uint32_t(1)); }))));
(void)({ const Value t267267 = p_105780; ({ const Value t267268[] = {x_105787, y_105788, Value(function(w20250, "", 1, {Value(f3_105789)}, 2)), Value((0.4 * num(({ const Value t267269[] = {Value((q2_105786 * 1.7))}; call(G.sin10_5453, undefined, t267269, uint32_t(1)); })))), k_105785}; invoke(t267267, NM(431), SITE(176728), t267268, uint32_t(5)); }); });
return undefined;
}
// function 169339
Value w20285(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105975 = c[0]; 
return ({ const Value t267635[] = {p2_105975, TX(2), Value(object())}; call(G.box4_1542, undefined, t267635, uint32_t(3)); });
}
// function 169874
Value w20381(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106191 = c.fn->held_()[0];  Value p2_106192 = c[0]; 
return ({ const Value t268376[] = {p2_106192, made(SHAPE(570), {(less(a2_106191, Value(1.5), 0) ? TX(3856) : TX(17274))})}; call(G.mug_1532, undefined, t268376, uint32_t(2)); });
}
// live 169959
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value p_106225 = c[0]; Value t_106226 = c[1]; Value q2_106227 = c[2]; 
double a2_106228 = (2.2 - (0.9 * num(({ const Value t268491[] = {Value((num(t_106226) - num(({ const Value t268492 = get(q2_106227, NM(2103), SITE(177280)); !t268492.none() ? t268492 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5370, undefined, t268491, uint32_t(3)); }))));
(void)({ const Value t268493[] = {p_106225, made(SHAPE(1043), {Value(13.0), Value(1.0)}), Value(a2_106228), Value(1.0), made(SHAPE(2797), {Value(false)})}; call(G.auto_5427, undefined, t268493, uint32_t(5)); });
(void)({ const Value t268494 = q2_106227; ({ const Value t268495[] = {p_106225, t_106226, TX(2453), Value((a2_106228 - 0.22)), made(SHAPE(2798), {Value(1.0), Value(1.0), TX(866), TX(1010), Value(0.0), (truthy(({ const Value t268496 = q2_106227; ({ const Value t268497[] = {TX(2453), t_106226}; invoke(t268496, NM(2286), SITE(177281), t268497, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t268494, NM(1977), SITE(177282), t268495, uint32_t(6)); }); });
return undefined;
}
// dawn 170176
Value w20434(const Call& c) { (void)c;      
return f6005(0.0);
}
// live 170618
Value w20512(const Call& c) { Globals& G = *now_; (void)c;     Value p_106551 = c[0]; Value t_106552 = c[1]; Value q3_106553 = c[2]; 
double y_106554 = (num(get(q3_106553, NM(200), SITE(177664))) / 2.0); Value u_106555 = (equal(get(q3_106553, NM(919), SITE(177665)), TX(1229)) ? ({ const Value t269345[] = {q3_106553, ({ const Value t269346[] = {q3_106553, t_106552}; call(G.now3_5517, undefined, t269346, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5516, undefined, t269345, uint32_t(4)); }) : Value(0.0)); Value no_106556 = (equal(get(q3_106553, NM(919), SITE(177666)), TX(2783)) ? ({ const Value t269347[] = {({ const Value t269348[] = {q3_106553, t_106552}; call(G.now3_5517, undefined, t269348, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5370, undefined, t269347, uint32_t(3)); }) : Value(0.0)); double x_106557 = (0.25 + (0.095 * num(u_106555)));
if (less(u_106555, Value(0.0), 1)) {
{
(void)({ const Value t269349 = get(p_106551, NM(7), SITE(177667)); invoke(t269349, NM(159), SITE(177668), nullptr, uint32_t(0)); });
{ double i_106560 = 0.0;
for (; ({ double t269351 = i_106560; (t269351 <= (40.0 * num(u_106555))); }); (i_106560 = (i_106560 + 1.0))) {
{
double a3_106561 = (0.25 + ((0.095 * i_106560) / 40.0)); double b2_106562 = ({ double t269357 = ((y_106554 - 0.03) + ((i_106560 < 6.0) ? (0.016 * num(({ const Value t269352[] = {Value((i_106560 * 0.55))}; call(G.sin11_5471, undefined, t269352, uint32_t(1)); }))) : ({ double t269356 = ({ double t269355 = (0.0065 * num(({ const Value t269353[] = {Value((i_106560 * 0.95))}; call(G.sin11_5471, undefined, t269353, uint32_t(1)); }))); (t269355 + (0.004 * num(({ const Value t269354[] = {Value((i_106560 * 0.37))}; call(G.sin11_5471, undefined, t269354, uint32_t(1)); })))); }); (t269356 + (((i_106560 > 24.0) && (i_106560 < 28.0)) ? 0.012 : 0.0)); }))); (t269357 - ((0.003 * i_106560) / 40.0)); });
(void)({ const Value t269358 = get(p_106551, NM(7), SITE(177669)); const Value t269359 = element(t269358, (truthy(i_106560) ? TX(102) : TX(103))); ({ const Value t269360[] = {Value(a3_106561), Value(b2_106562)}; call(t269359, t269358, t269360, uint32_t(2)); }); });
}
} }
(void)({ const Value t269361 = TX(17901); set(get(p_106551, NM(7), SITE(177670)), NM(158), t269361, SITE(177671)); t269361; });
(void)({ Value t269365 = get(p_106551, NM(7), SITE(177673)); ({ const Value t269364 = ({ const Value t269362 = p_106551; ({ const Value t269363[] = {Value(0.0022)}; invoke(t269362, NM(4), SITE(177672), t269363, uint32_t(1)); }); }); set(t269365, NM(162), t269364, SITE(177674)); t269364; }); });
(void)({ const Value t269366 = get(p_106551, NM(7), SITE(177675)); invoke(t269366, NM(163), SITE(177676), nullptr, uint32_t(0)); });
}
}
double a2_106558 = ((x_106557 + 0.002) + (0.16 * num(no_106556))); double b_106559 = ({ double t269368 = ((y_106554 - 0.03) - (0.06 * num(no_106556))); (t269368 + (0.006 * num(({ const Value t269367[] = {Value((num(t_106552) * ((less(u_106555, Value(0.0), 1) && less(u_106555, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5471, undefined, t269367, uint32_t(1)); })))); });
(void)f5993(p_106551, TX(4712), Value((a2_106558 + 0.115)), Value((b_106559 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t269369 = object(2); copyInto(t269369, get(G.CUFF_5520, NM(2059), SITE(177677))); t269369->put(NM(114), Value((-1.0))); Value{t269369}; }));
(void)({ const Value t269370 = p_106551; ({ const Value t269371[] = {listed({listed({Value(a2_106558), Value(b_106559)}), listed({Value((a2_106558 + 0.03)), Value((b_106559 + 0.03))}), listed({Value((a2_106558 + 0.075)), Value((b_106559 + 0.085))})}), TX(17274), Value(0.0075)}; invoke(t269370, NM(255), SITE(177678), t269371, uint32_t(3)); }); });
(void)({ const Value t269372 = p_106551; ({ const Value t269373[] = {listed({listed({Value((a2_106558 - 0.0015)), Value((b_106559 - 0.002))}), listed({Value((a2_106558 + 0.008)), Value((b_106559 + 0.003))}), listed({Value((a2_106558 + 0.003)), Value((b_106559 + 0.008))})}), TX(1661), G.INK21_5468, Value(0.0008)}; invoke(t269372, NM(221), SITE(177679), t269373, uint32_t(4)); }); });
return undefined;
}
// over 170784
Value w20544(const Call& c) { (void)c;     Value p_106666 = c[0]; Value t_106667 = c[1]; Value q3_106668 = c[2]; 
return ({ const Value t269660 = p_106666; ({ const Value t269661[] = {Value(1.36), Value((num(get(q3_106668, NM(200), SITE(177806))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t269660, NM(314), SITE(177807), t269661, uint32_t(5)); }); });
}
// tinnear 171065
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106852 = c[0]; 
return ({ const Value t270097[] = {Value(0.7), Value(0.0), Value(function(w20604, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(673), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(6955), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w20605, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270097, uint32_t(4)); });
}
// live 171224
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value p_106960 = c[0]; Value t_106961 = c[1]; Value q3_106962 = c[2]; 
Value e_106963 = ({ Value t270326; t270326 = ({ const Value t270329 = ({ const Value t270328 = ({ const Value t270327 = get(q3_106962, NM(302), SITE(178121)); if (t270327.none()) goto L270325; get(t270327, NM(77), SITE(178122)); }); if (t270328.none()) goto L270325; get(t270328, NM(1984), SITE(178123)); }); if (t270329.none()) goto L270325; get(t270329, NM(75), SITE(178124)); }); L270325: t270326; }); bool car3_106964 = (!equal(e_106963, TX(2963)) && !equal(e_106963, TX(2397)));
(void)({ double t270335 = (num(({ const Value t270330[] = {q3_106962, Value(1.25)}; call(G.pit2_5515, undefined, t270330, uint32_t(2)); })) - (car3_106964 ? 0.08 : 0.02)); f5985(p_106960, TX(2452), 0.62, Value(t270335), 1.25, made(SHAPE(2856), {t_106961, TX(919), listed({Value(0.22), Value((-0.34))}), Value(function(w20641, "what", 2, {}, 2)), ({ const Value t270331 = q3_106962; ({ const Value t270332[] = {TX(2452), t_106961}; invoke(t270331, NM(2286), SITE(178125), t270332, uint32_t(2)); }); }), TX(4653), Value((truthy(get(q3_106962, NM(919), SITE(178126))) ? 1.2 : 0.6)), (truthy(({ const Value t270334 = get(q3_106962, NM(919), SITE(178127)); !truthy(t270334) ? t270334 : Value(less(({ const Value t270333[] = {q3_106962, t_106961}; call(G.now3_5517, undefined, t270333, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4633) : TX(2)), Value((truthy(get(q3_106962, NM(919), SITE(178128))) ? (-0.08) : 0.0))})); });
(void)({ const Value t270336[] = {p_106960, t_106961, Value(1.0), Value((num(({ const Value t270337[] = {q3_106962, Value(1.25)}; call(G.pit2_5515, undefined, t270337, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5431, undefined, t270336, uint32_t(5)); });
if (car3_106964) {
{
(void)({ const Value t270338 = p_106960; ({ const Value t270339[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106962, NM(200), SITE(178129))) * 0.15)), TX(17962), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t270338, NM(126), SITE(178130), t270339, uint32_t(8)); }); });
(void)({ const Value t270340 = p_106960; ({ const Value t270341[] = {Value((-0.1)), Value(((num(get(q3_106962, NM(200), SITE(178131))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4480), Value(0.0)}; invoke(t270340, NM(126), SITE(178132), t270341, uint32_t(6)); }); });
(void)({ const Value t270342 = p_106960; ({ const Value t270343[] = {Value((-0.1)), Value((num(get(q3_106962, NM(200), SITE(178133))) - 0.05)), Value(2.0), Value(0.2), TX(17962), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t270342, NM(126), SITE(178134), t270343, uint32_t(8)); }); });
}
}
return undefined;
}
// coatIn 171676
Value w20707(const Call& c) { (void)c;     Value v_107137 = c[0]; 
return (truthy(({ const Value t270983 = regex(TX(6403), ""); ({ const Value t270984[] = {v_107137}; invoke(t270983, NM(210), SITE(178769), t270984, uint32_t(1)); }); })) ? Value(num(v_107137)) : v_107137);
}
// ctx 171771
Value w20728(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271094 = G.tale_4872; ({ const Value t271095[] = {get(self, NM(77), SITE(178859))}; invoke(t271094, NM(1992), SITE(178860), t271095, uint32_t(1)); }); });
}
// lands 171823
Value w20739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107177 = get(G.Runs_4881, NM(939), SITE(178931));
if (truthy(r_107177)) {
(void)({ const Value t271160[] = {get(r_107177, NM(900), SITE(178932)), get(r_107177, NM(78), SITE(178933))}; call(G.useLands_4777, undefined, t271160, uint32_t(2)); });
}
return undefined;
}
// function 172392
Value w20907(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_107539 = c.fn->held_()[0];  Value c2_107542 = c[0]; 
bool sure3_107543 = ({ Value t272597 = get(self, NM(301), SITE(180463)); equal(t272597, ({ const Value t272595 = global(NM(2599), SITE(180464)); ({ const Value t272596[] = {get(c2_107542, NM(922), SITE(180465))}; invoke(t272595, NM(2600), SITE(180466), t272596, uint32_t(1)); }); })); });
return glue({TX(18218), Value((num(({ const Value t272598 = get(self, NM(74), SITE(180467)); ({ const Value t272599[] = {c2_107542}; invoke(t272598, NM(2), SITE(180468), t272599, uint32_t(1)); }); })) - 1.0)), TX(4840), (sure3_107543 ? TX(14475) : TX(2)), TX(197), (equal(get(c2_107542, NM(854), SITE(180469)), TX(15450)) ? TX(4953) : TX(2)), TX(13924), (truthy(get(c2_107542, NM(854), SITE(180470))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t272600[] = {made(SHAPE(1043), {get(g_107539, NM(3901), SITE(180471)), get(c2_107542, NM(1021), SITE(180472))})}; call(G.pic_5537, undefined, t272600, uint32_t(1)); }), TX(13856), (sure3_107543 ? TX(18392) : ({ const Value t272601[] = {get(c2_107542, NM(1954), SITE(180473))}; call(G.h3_5544, undefined, t272601, uint32_t(1)); })), TX(17041), (truthy(get(c2_107542, NM(854), SITE(180475))) ? ({ const Value t272602[] = {get(c2_107542, NM(854), SITE(180474))}; call(G.h3_5544, undefined, t272602, uint32_t(1)); }) : ({ const Value t272603[] = {c2_107542}; call(G.sum4_5547, undefined, t272603, uint32_t(1)); })), TX(18211)});
}
// function 172770
Value w20963(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t272859 = equal(get(G.S36_5584, NM(1019), SITE(180728)), TX(38)); !t272859 ? Value(t272859) : ({ Value t272857; t272857 = ({ const Value t272858 = G.place8_5587; if (t272858.none()) goto L272856; get(t272858, NM(120), SITE(180729)); }); L272856: t272857; }); })) ? get(G.place8_5587, NM(2042), SITE(180727)) : null);
}
// press2 173326
Value w20994(const Call& c) { (void)c;     Value el2_107676 = c[0]; Value down5_107677 = c[1]; Value up6_107678 = c[2]; Value out10_107679 = c[3]; Value t273231 = c[4]; if (t273231.undef()) t273231 = Value(function(w20995, "can5", 0, {out10_107679}, 2)); Value can5_107680 = t273231; 
Box* id_107681 = box(null); Box* r_107682 = box(null); Box* gone2_107683 = box(Value(false));

(void)({ const Value t273232 = el2_107676; ({ const Value t273233[] = {TX(4810), Value(function(w20997, "", 1, {el2_107676, Value(reinterpret_cast<uint64_t>(id_107681), 0), Value(reinterpret_cast<uint64_t>(gone2_107683), 0), Value(reinterpret_cast<uint64_t>(r_107682), 0), down5_107677}, 2))}; invoke(t273232, NM(2354), SITE(181041), t273233, uint32_t(2)); }); });
if (truthy(out10_107679)) {
(void)({ const Value t273234 = el2_107676; ({ const Value t273235[] = {TX(4811), Value(function(w20998, "", 1, {Value(reinterpret_cast<uint64_t>(id_107681), 0), can5_107680, Value(reinterpret_cast<uint64_t>(gone2_107683), 0), Value(reinterpret_cast<uint64_t>(r_107682), 0), el2_107676, out10_107679}, 2))}; invoke(t273234, NM(2354), SITE(181042), t273235, uint32_t(2)); }); });
}
for (Walk t273236(listed({TX(4812), TX(4813)})); t273236.next();) { Value n3_107693 = t273236.now();
(void)({ const Value t273237 = el2_107676; ({ const Value t273238[] = {n3_107693, Value(function(w21000, "", 1, {Value(reinterpret_cast<uint64_t>(id_107681), 0), out10_107679, n3_107693, Value(reinterpret_cast<uint64_t>(gone2_107683), 0), can5_107680, el2_107676, up6_107678}, 2))}; invoke(t273237, NM(2354), SITE(181043), t273238, uint32_t(2)); }); });
}
return undefined;
}
// owe 173374
Value w21002(const Call& c) { Globals& G = *now_; (void)c;     Value b_107697 = c[0]; 
(void)(G.owed_5651 = b_107697);
(void)({ const Value t273272[] = {Value(function(w21003, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1030), SITE(181077)), undefined, t273272, uint32_t(2)); });
return undefined;
}
// way2 174281
Value w21182(const Call& c) { Globals& G = *now_; (void)c;     Value w_107880 = c[0]; 
return glue({TX(18788), w_107880, TX(18789), element(G.TURN_5809, w_107880), TX(18790)});
}
// labels 174384
Value w21228(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274419 = ({ const Value t274417 = G.shEl_5783; ({ const Value t274418[] = {TX(18878)}; invoke(t274417, NM(2372), SITE(182219), t274418, uint32_t(1)); }); }); ({ const Value t274420[] = {Value(function(w21229, "", 1, {}, 2))}; invoke(t274419, NM(21), SITE(182220), t274420, uint32_t(1)); }); });
}
// function 174578
Value w21240(const Call& c) { (void)c;   const Value v_107938 = c.fn->held_()[0];  Value x_107955 = c[0]; 
return Value(!equal(x_107955, v_107938));
}
// press 175027
Value w21355(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_108019 = call(G.here2_5846, undefined, nullptr, uint32_t(0));
if (!truthy(c2_108019)) {
return ({ const Value t274935[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274935, uint32_t(1)); });
}
(void)({ const Value t274936[] = {Value(function(w21356, "", 0, {c2_108019}, 2))}; call(G.keep3_5848, undefined, t274936, uint32_t(1)); });
return undefined;
}
// idleRev 175221
Value w21368(const Call& c) { Globals& G = *now_; (void)c;     Value t_108047 = c[0]; 
Value now4_108048 = ({ const Value t274997 = global(NM(1028), SITE(182714)); invoke(t274997, NM(939), SITE(182715), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_5584, NM(1019), SITE(182716)), TX(2787)) && !G.shut2_5599) && less(get(t_108047, NM(2322), SITE(182717)), Value(0.0), 1)) && equal(get(t_108047, NM(35), SITE(182718)), Value(0.0))) && !truthy(get(t_108047, NM(2387), SITE(182719)))) && less(get(G.S36_5584, NM(1866), SITE(182720)), Value(0.15), 1)) && (std::fabs(num(get(t_108047, NM(1830), SITE(182721)))) < 2.0)) && !truthy(get(get(G.S36_5584, NM(930), SITE(182722)), NM(927), SITE(182723))))) {
(void)(G.revAt_5869 = now4_108048);
}
return Value(((num(now4_108048) - num(G.revAt_5869)) > 1000.0));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f30, "built.js:22 streets"},
{(const void*)f69, "shadows.js:5 scatter"},
{(const void*)w199, "germanyview.js:108 function"},
{(const void*)f268, "window.js:21 man4"},
{(const void*)w335, "road.js:135 function"},
{(const void*)f363, "road.js:20 keep4"},
{(const void*)f511, "massif.js:21 massif"},
{(const void*)w552, "figure.js:179 bubble"},
{(const void*)w580, "figure.js:208 case"},
{(const void*)w603, "figure.js:211 bigball"},
{(const void*)f704, "fauna.js:294 trunk3"},
{(const void*)f757, "roadyard.js:42 look"},
{(const void*)f838, "roadstop.js:192 tint4"}, {(const void*)w838, "roadstop.js:192 tint4"},
{(const void*)f876, "restplace.js:54 restCard"},
{(const void*)w922, "stationlocal.js:61 function"},
{(const void*)g1038, "stationlocal.js:131 function"}, {(const void*)w1038, "stationlocal.js:131 function"},
{(const void*)w1039, "stationlocal.js:131 function"},
{(const void*)g1197, "stationwild.js:55 function"}, {(const void*)w1197, "stationwild.js:55 function"},
{(const void*)g1323, "stationmoonrest.js:9 lob"}, {(const void*)w1323, "stationmoonrest.js:9 lob"},
{(const void*)w1441, "stationmoon.js:31 function"},
{(const void*)f1670, "carart.js:1423 turned3"},
{(const void*)w1764, "weatherview.js:22 function"},
{(const void*)f1925, "roadpaint.js:96 crossings"},
{(const void*)f1988, "roadview.js:242 edge6"},
{(const void*)w2050, "roadview.js:426 function"},
{(const void*)w2054, "roadview.js:427 function"},
{(const void*)f2072, "roadview.js:446 red"}, {(const void*)w2072, "roadview.js:446 red"},
{(const void*)w2085, "roadview.js:483 r"},
{(const void*)f2100, "roadview.js:512 animal"}, {(const void*)w2100, "roadview.js:512 animal"},
{(const void*)w2120, "roadview.js:580 function"},
{(const void*)w2204, "roadview.js:728 function"},
{(const void*)w2313, "roadview.js:576 tracks"},
{(const void*)w2330, "roadview.js:763 function"},
{(const void*)w2383, "alpsland.js:73 function"},
{(const void*)f2401, "nevadaview.js:76 haze2"},
{(const void*)w2619, "africalittles.js:104 function"},
{(const void*)f2659, "africaview.js:143 grav"},
{(const void*)f2660, "africaview.js:143 y"},
{(const void*)f2720, "asiaview.js:109 r"}, {(const void*)w2720, "asiaview.js:109 r"},
{(const void*)w2739, "asiaview.js:135 function"},
{(const void*)w2749, "asiaview.js:147 function"},
{(const void*)f2780, "asiaview.js:411 cables"},
{(const void*)f2876, "africaplaces.js:112 clayhouse"}, {(const void*)w2876, "africaplaces.js:112 clayhouse"},
{(const void*)f2880, "africaplaces.js:115 fronts9"}, {(const void*)w2880, "africaplaces.js:115 fronts9"},
{(const void*)f2992, "floridacity.js:38 lobby"},
{(const void*)f3041, "mooncity.js:26 design"},
{(const void*)f3121, "mooncity.js:116 table8"},
{(const void*)w3130, "mooncity.js:128 function"},
{(const void*)w3270, "moonlockview.js:57 tint"},
{(const void*)f3317, "moonrest.js:30 canopy"}, {(const void*)w3317, "moonrest.js:30 canopy"},
{(const void*)w3370, "dreamview.js:174 function"},
{(const void*)f3379, "japankit.js:126 y"},
{(const void*)w3523, "japantokyo.js:216 function"},
{(const void*)w3577, "japansights.js:39 function"},
{(const void*)f3589, "japansights.js:58 zojo"}, {(const void*)w3589, "japansights.js:58 zojo"},
{(const void*)f3590, "japansights.js:59 templegate"}, {(const void*)w3590, "japansights.js:59 templegate"},
{(const void*)w3643, "japancars.js:28 function"},
{(const void*)f3650, "stamps.js:70 most"},
{(const void*)f3711, "portal.js:11 hill"},
{(const void*)f3769, "bridges.js:9 drop"},
{(const void*)f3803, "fans.js:31 dk"},
{(const void*)w3945, "form3.js:69 function"},
{(const void*)w3987, "form3.js:151 function"},
{(const void*)w3992, "form3.js:109 function"},
{(const void*)f3996, "form3.js:112 skin3"},
{(const void*)w4092, "houses.js:36 body"},
{(const void*)w4264, "tokyo.js:35 function"},
{(const void*)f4302, "wetland.js:14 q2"},
{(const void*)w4323, "skin.js:15 function"},
{(const void*)w4464, "solid.js:76 function"},
{(const void*)w4817, "builder.js:31 function"},
{(const void*)f4994, "career.js:283 entrants"},
{(const void*)w5032, "career.js:397 function"},
{(const void*)w5270, "shoprudy.js:39 function"},
{(const void*)f5304, "shopmarta.js:10 M7"},
{(const void*)w5415, "shopollie.js:131 function"},
{(const void*)w5485, "shophome.js:48 function"},
{(const void*)w5490, "shophome.js:49 function"},
{(const void*)w5546, "shophome.js:111 function"},
{(const void*)w5589, "shopshed.js:138 function"},
{(const void*)w5611, "shopshed.js:173 function"},
{(const void*)w5642, "shopshed.js:219 function"},
{(const void*)w5674, "shopshed.js:254 function"},
{(const void*)f5843, "shopacts.js:145 swap2"}, {(const void*)w5843, "shopacts.js:145 swap2"},
{(const void*)w5849, "shopacts.js:158 view"},
{(const void*)f5870, "shopvoice.js:18 impulse"},
{(const void*)w5891, "shopdeal.js:27 function"},
{(const void*)w5918, "shopdeal.js:112 function"},
{(const void*)w5961, "shopbig.js:54 function"},
{(const void*)w6141, "draw.js:39 passOn"},
{(const void*)w6150, "draw.js:60 begin"},
{(const void*)w6224, "draw.js:219 function"},
{(const void*)w6243, "draw.js:258 Y"},
{(const void*)w6397, "dials2.js:353 function"},
{(const void*)w6562, "dials.js:211 X"},
{(const void*)w6564, "dials.js:212 live"},
{(const void*)w6698, "dials.js:446 function"},
{(const void*)w6799, "clocks.js:135 on"},
{(const void*)w7152, "germanyview.js:6 function"},
{(const void*)w7198, "germanyview.js:127 hives"},
{(const void*)w7202, "germanchurches.js:6 tri"},
{(const void*)w7212, "germanchurches.js:17 function"},
{(const void*)w7280, "germanydom.js:90 stadium"},
{(const void*)w7301, "alpsview.js:37 function"},
{(const void*)w7477, "germanysights.js:155 function"},
{(const void*)w7527, "germanyland.js:57 function"},
{(const void*)w7532, "germanyland.js:63 function"},
{(const void*)w7659, "germanylittles.js:111 function"},
{(const void*)w7688, "road.js:7 function"},
{(const void*)w7802, "roadfast.js:62 function"},
{(const void*)w7820, "roadfast.js:82 function"},
{(const void*)w7822, "roadfast.js:83 function"},
{(const void*)w7906, "roadroom.js:60 function"},
{(const void*)w7933, "roadhand.js:41 band"},
{(const void*)w7936, "roadhand.js:44 want"},
{(const void*)w7988, "traffic.js:26 function"},
{(const void*)w8161, "figure.js:132 pump"},
{(const void*)w8266, "roadside.js:84 function"},
{(const void*)w8355, "roadstop.js:89 roomOf"},
{(const void*)w8418, "restplace.js:57 low2"},
{(const void*)g8505, "stationplays.js:84 function"}, {(const void*)w8505, "stationplays.js:84 function"},
{(const void*)w8723, "stationlife.js:204 function"},
{(const void*)w8835, "roadsky.js:69 glider"},
{(const void*)w8994, "carart.js:1335 function"},
{(const void*)w9069, "shopthings.js:1 lamp"},
{(const void*)w9227, "cloudpaint.js:137 wisp"},
{(const void*)w9235, "cloudpaint.js:155 frac"},
{(const void*)w9276, "clouds.js:119 blend_"},
{(const void*)w9319, "weather.js:122 low9"},
{(const void*)w9332, "wild.js:8 when"},
{(const void*)w9369, "wild.js:72 gnome"},
{(const void*)w9423, "weatherview.js:5 frac2"},
{(const void*)f9449, "weatherview.js:83 lay3"},
{(const void*)w9509, "shopthings.js:35 shade"},
{(const void*)w9618, "shopwrecks.js:77 function"},
{(const void*)f9645, "shopwrecks.js:116 at14"},
{(const void*)w9710, "light.js:147 lampAt"},
{(const void*)w9733, "stills.js:20 clear"},
{(const void*)w9933, "alpsland.js:13 vineyards"},
{(const void*)w9969, "alpsland.js:65 function"},
{(const void*)w10072, "alps.js:45 function"},
{(const void*)w10108, "nevadaview.js:24 set3"},
{(const void*)w10193, "nevadaview.js:256 function"},
{(const void*)w10269, "nevadaland.js:23 function"},
{(const void*)w10306, "nevadaland.js:143 palmRow"},
{(const void*)w10601, "nevadalittles.js:103 boatramp"},
{(const void*)w10676, "nevadacity.js:5 day8"},
{(const void*)w10681, "nevadacity.js:8 function"},
{(const void*)w10737, "nevadacity.js:145 behind3"},
{(const void*)w10748, "nevada.js:27 species"},
{(const void*)w10840, "africalittles.js:18 can2"},
{(const void*)w10855, "africalittles.js:34 each"},
{(const void*)w10902, "africalittles.js:65 function"},
{(const void*)w10989, "africaview.js:51 mokoro"},
{(const void*)w11004, "africaview.js:63 waterfall"},
{(const void*)w11134, "africamarket.js:79 function"},
{(const void*)w11200, "asiaview.js:197 washing"},
{(const void*)w11209, "asiaview.js:214 function"},
{(const void*)w11225, "asiaview.js:259 sampans"},
{(const void*)w11277, "asiaview.js:344 buffalojam"},
{(const void*)w11291, "asiaview.js:367 barber"},
{(const void*)w11355, "asiaplaces.js:177 function"},
{(const void*)w11387, "asiaplaces.js:210 villagemosque"},
{(const void*)w11393, "asiaplaces.js:214 function"},
{(const void*)f11477, "africaplaces.js:150 q2"},
{(const void*)w11522, "africaplaces.js:207 herders"},
{(const void*)f11530, "africaplaces.js:215 up6"},
{(const void*)w11561, "africa.js:18 mesas"},
{(const void*)w11615, "asiabazaar.js:8 sit"},
{(const void*)w11675, "asiabazaar.js:71 wat"},
{(const void*)w11695, "asia.js:11 wood"},
{(const void*)w11724, "asia.js:101 species"},
{(const void*)w11726, "asia.js:120 function"},
{(const void*)w11829, "floridaview.js:200 ranch"},
{(const void*)f11836, "floridaview.js:211 R3"},
{(const void*)w11839, "floridaview.js:214 conchbar"},
{(const void*)w11894, "floridaview.js:274 deerherd"},
{(const void*)w11899, "floridaview.js:280 ibis"},
{(const void*)w11914, "floridaview.js:297 pondfountain"},
{(const void*)w11961, "floridaplaces.js:145 starisle"},
{(const void*)w12006, "floridaplaces.js:194 function"},
{(const void*)w12059, "floridaplaces.js:240 tippedhouse"},
{(const void*)w12065, "floridaplaces.js:242 minigolf"},
{(const void*)w12077, "floridaplaces.js:258 function"},
{(const void*)w12131, "floridacity.js:43 front2"},
{(const void*)w12138, "floridacity.js:52 function"},
{(const void*)w12164, "florida.js:46 function"},
{(const void*)w12176, "florida.js:68 function"},
{(const void*)f12278, "moonstamp.js:58 r"},
{(const void*)w12284, "moonstamp.js:64 stack"},
{(const void*)w12378, "moontown.js:101 juggler"},
{(const void*)f12417, "mooncity.js:16 half5"},
{(const void*)w12418, "mooncity.js:16 a"},
{(const void*)w12420, "mooncity.js:16 ground"},
{(const void*)w12532, "moonsights.js:5 standing"},
{(const void*)w12570, "moonstation.js:52 function"},
{(const void*)w12713, "japankit.js:45 lit5"},
{(const void*)w12825, "japantowns.js:7 lattice2"},
{(const void*)w12934, "japanplaces.js:101 foxes"},
{(const void*)w12942, "japanlittles.js:4 P28"},
{(const void*)w13005, "japanlittles.js:87 cyclepark"},
{(const void*)w13176, "stamps.js:24 function"},
{(const void*)w13294, "sites.js:22 at"},
{(const void*)w13334, "sites.js:72 bike"},
{(const void*)w13482, "backs.js:12 japan"},
{(const void*)w13501, "close.js:19 function"},
{(const void*)w13504, "close.js:22 make"},
{(const void*)w13536, "moon.js:34 rise"},
{(const void*)f13550, "moon.js:51 line8"}, {(const void*)w13550, "moon.js:51 line8"},
{(const void*)f13644, "moon.js:130 at14"},
{(const void*)w13653, "moon.js:138 ground"},
{(const void*)w13887, "loose.js:41 clear"},
{(const void*)w13923, "skyline.js:5 asia"},
{(const void*)w13962, "scene.js:52 wall"},
{(const void*)f14121, "scene.js:195 X_"},
{(const void*)w14141, "scene.js:221 function"},
{(const void*)w14164, "scene.js:248 function"},
{(const void*)w14193, "scene.js:295 W8"},
{(const void*)w14327, "traffic.js:17 dim9"},
{(const void*)w14348, "traffic.js:92 nose"},
{(const void*)w14393, "traffic.js:186 back"},
{(const void*)w14604, "traffic.js:548 rear"},
{(const void*)w14715, "eight.js:34 rear"},
{(const void*)w14803, "young.js:25 spoke2"},
{(const void*)w14893, "street.js:5 function"},
{(const void*)w14965, "icons.js:5 function"},
{(const void*)w15036, "icons.js:704 bonnet"},
{(const void*)w15038, "icons.js:716 draw"},
{(const void*)w15174, "hoods.js:7 swell"},
{(const void*)w15336, "maker.js:31 function"},
{(const void*)w15378, "rules.js:49 toSim"},
{(const void*)w15424, "moonview.js:51 waits"},
{(const void*)w15486, "others.js:12 stands2"},
{(const void*)w15500, "others.js:43 function"},
{(const void*)w15523, "fall.js:15 function"},
{(const void*)f15545, "rear.js:39 wall4"},
{(const void*)w15606, "view.js:73 function"},
{(const void*)w15661, "room.js:22 top"},
{(const void*)w15709, "young.js:15 door"},
{(const void*)w15748, "eight.js:83 door"},
{(const void*)w15764, "icons.js:48 door"},
{(const void*)w15864, "crash.js:1 sheet"},
{(const void*)w15870, "heat.js:6 paper"},
{(const void*)w15876, "heat.js:35 chip"},
{(const void*)w16165, "strip.js:21 close3"},
{(const void*)w16204, "order.js:4 function"},
{(const void*)w16209, "order.js:4 function"},
{(const void*)w16255, "garage.js:33 show4"},
{(const void*)w16364, "crowd.js:227 function"},
{(const void*)w16411, "crowd.js:290 function"},
{(const void*)w16457, "surroundlife.js:46 function"},
{(const void*)w16558, "surroundlife.js:153 function"},
{(const void*)w16578, "surroundlife.js:173 function"},
{(const void*)w16651, "surround.js:40 function"},
{(const void*)w16783, "surround.js:165 function"},
{(const void*)w16870, "station.js:13 landOf2"},
{(const void*)w16944, "station.js:159 live"},
{(const void*)w16959, "station.js:200 function"},
{(const void*)w17018, "announcer.js:29 names"},
{(const void*)w17030, "announcer.js:48 function"},
{(const void*)w17076, "announcer.js:90 say"},
{(const void*)w17305, "venue.js:166 function"},
{(const void*)w17413, "tour.js:108 function"},
{(const void*)w17415, "tour.js:111 way"},
{(const void*)w17537, "rumble.js:14 test"},
{(const void*)w17557, "story.js:24 moved"},
{(const void*)w17560, "story.js:29 tease"},
{(const void*)w17624, "story.js:150 log"},
{(const void*)w17634, "story.js:169 lines"},
{(const void*)w17737, "story.js:348 act"},
{(const void*)w17769, "story.js:403 act"},
{(const void*)w17828, "story.js:510 function"},
{(const void*)w17923, "career.js:240 function"},
{(const void*)w17933, "career.js:249 stamp2"},
{(const void*)w17964, "career.js:315 ofWorth"},
{(const void*)w17979, "career.js:348 jobsNow"},
{(const void*)w17984, "career.js:406 function"},
{(const void*)w17996, "career.js:407 function"},
{(const void*)w18116, "career.js:555 haggle"},
{(const void*)w18163, "career.js:595 scene"},
{(const void*)w18167, "career.js:598 function"},
{(const void*)w18220, "career.js:666 skyText"},
{(const void*)w18234, "career.js:705 function"},
{(const void*)w18397, "career.js:1043 function"},
{(const void*)w18551, "shopmarta.js:1 lifting"},
{(const void*)w18681, "shopollie.js:33 star2"},
{(const void*)w18767, "shopollie.js:150 hauled"},
{(const void*)w18785, "shopollie.js:180 function"},
{(const void*)w18794, "shopollie.js:182 at"},
{(const void*)w18905, "shophome.js:5 S18"},
{(const void*)w18922, "shophome.js:28 function"},
{(const void*)w19033, "shophome.js:144 function"},
{(const void*)w19086, "shopshed.js:66 key"},
{(const void*)w19187, "shopacts.js:43 lean4"},
{(const void*)w19245, "shoplife.js:27 function"},
{(const void*)w19270, "shoplife.js:35 function"},
{(const void*)w19332, "shoplife.js:56 function"},
{(const void*)w19366, "shopvoice.js:68 function"},
{(const void*)w19500, "shop.js:97 function"},
{(const void*)f19574, "shopdeal.js:16 low9"},
{(const void*)w19578, "shopdeal.js:38 card"},
{(const void*)w19632, "shopbig.js:21 flash3"},
{(const void*)w19756, "firstplaces.js:120 over"},
{(const void*)w19782, "firstplaces.js:162 function"},
{(const void*)w19860, "firstevening.js:163 mug"},
{(const void*)w19894, "firstevening.js:186 function"},
{(const void*)w20031, "weekcard.js:41 fore"},
{(const void*)w20063, "weekcard.js:88 function"},
{(const void*)w20066, "weekcard.js:93 heardcard"},
{(const void*)f20093, "weekcard.js:111 him2"},
{(const void*)w20101, "weekcard.js:115 ptip"},
{(const void*)w20199, "weekcard.js:181 back"},
{(const void*)w20224, "weekcard.js:193 function"},
{(const void*)w20241, "weekcard.js:214 function"},
{(const void*)w20249, "storynear.js:102 moth"},
{(const void*)w20285, "storyart.js:55 function"},
{(const void*)w20381, "storyart.js:115 function"},
{(const void*)w20394, "storyart.js:120 live"},
{(const void*)w20434, "storyart.js:137 dawn"},
{(const void*)w20512, "storyart.js:183 live"},
{(const void*)w20544, "storyart.js:194 over"},
{(const void*)w20603, "storyart.js:214 tinnear"},
{(const void*)w20640, "storyart.js:228 live"},
{(const void*)w20707, "careerview.js:8 coatIn"},
{(const void*)w20728, "careerview.js:71 ctx"},
{(const void*)w20739, "careerview.js:77 lands"},
{(const void*)w20907, "careerview.js:268 function"},
{(const void*)w20963, "main.js:90 function"},
{(const void*)w20994, "main.js:221 press2"},
{(const void*)w21002, "main.js:227 owe"},
{(const void*)w21182, "main.js:388 way2"},
{(const void*)w21228, "main.js:422 labels"},
{(const void*)w21240, "main.js:438 function"},
{(const void*)w21355, "main.js:505 press"},
{(const void*)w21368, "main.js:542 idleRev"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
