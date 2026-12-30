#include "game.hpp"
// free4 8554
bool f11(Value a2_7106, Value b_7107, bool all6_7108, Value items_7098) { 
return !truthy(({ const Value t150 = items_7098; ({ const Value t151[] = {Value(function(w12, "", 1, {Value(all6_7108), b_7107, a2_7106}, 2))}; invoke(t150, NM(55), SITE(94), t151, uint32_t(1)); }); }));
}
// lone 9534
Value f59(Value time_7416, Value rate_7417, Value j_7418, Value seed2_7419) { Globals& G = *now_; if (missing(seed2_7419)) seed2_7419 = Value(0.0); 
double p_7420 = ({ double t554 = ({ double t552 = (num(time_7416) * num(rate_7417)); (t552 * (0.72 + (0.56 * num(({ const Value t551[] = {Value(double(i32(num(seed2_7419)) | i32(0.0))), j_7418, Value(31.0)}; call(G.hash_226, undefined, t551, uint32_t(3)); }))))); }); (t554 + (9.0 * num(({ const Value t553[] = {Value(double(i32(num(seed2_7419)) | i32(0.0))), j_7418, Value(32.0)}; call(G.hash_226, undefined, t553, uint32_t(3)); })))); }); double k_7421 = std::floor(p_7420);
return listed({Value((p_7420 - k_7421)), Value(function(w60, "", 1, {seed2_7419, j_7418, Value(k_7421)}, 2))});
}
// function 10131
Value w99(const Call& c) { (void)c;     Value p_7731 = c[0]; Value i_7732 = c[1]; 
return listed({element(p_7731, 0.0), add(element(p_7731, 1.0), Value(0.004))});
}
// fill 10350
Value w119(const Call& c) { (void)c; Value self = c.self;  const Value own8_7794 = c.fn->held_()[0]; Box* told5_7798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_7790 = c.fn->held_()[3]; const Value Y_7791 = c.fn->held_()[4]; const Value out10_7793 = c.fn->held_()[5]; Box* n3_7799 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_7883 = c[0]; Value r_7884 = c[1]; 
(void)({ const Value t1135 = get(own8_7794, NM(161), SITE(761)); ({ const Value t1136[] = {self, argumentsOf(c)}; invoke(t1135, NM(227), SITE(762), t1136, uint32_t(2)); }); });
if (truthy(({ const Value t1137 = q2_7883; !truthy(t1137) ? t1137 : Value(equal(Value(kindOf(q2_7883)), TX(98))); }))) {
return undefined;
}
if (truthy(told5_7798->v)) {
return undefined;
}
(void)(told5_7798->v = Value(true));
for (Walk t1138(subs_7796->v); t1138.next();) { Value l_7885 = t1138.now();
(void)f107(l_7885, self, X_7790, Y_7791, out10_7793, n3_7799);
}
return undefined;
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
// ink 15162
Value f264(Value q2_9180, double up6_9181, Value K_9166, Value L3_9174, Value on13_9173) { if (missing(up6_9181)) up6_9181 = 0.7; 
return ({ const Value t3757 = K_9166; ({ const Value t3758[] = {({ const Value t3759 = K_9166; ({ const Value t3760[] = {({ const Value t3761 = L3_9174; ({ const Value t3762[] = {({ const Value t3763 = q2_9180; ({ const Value t3764[] = {Value(function(w265, "", 2, {}, 2))}; invoke(t3763, NM(16), SITE(2363), t3764, uint32_t(1)); }); })}; invoke(t3761, NM(267), SITE(2364), t3762, uint32_t(1)); }); }), ({ const Value t3765 = q2_9180; ({ const Value t3766[] = {Value(function(w266, "", 1, {Value(up6_9181)}, 2))}; invoke(t3765, NM(16), SITE(2365), t3766, uint32_t(1)); }); }), on13_9173}; invoke(t3759, NM(234), SITE(2366), t3760, uint32_t(3)); }); })}; invoke(t3757, NM(233), SITE(2367), t3758, uint32_t(1)); }); });
}
// up6 19097
Value f305(Value x2_9562, Value Ha_9499, Box* peak3_9506, Box* top2_9507, Value run9_9559) { Globals& G = *now_; 
return add(Ha_9499, Value(({ double t4759 = (num(peak3_9506->v) - num(Ha_9499)); (t4759 * num(({ const Value t4756[] = {Value(({ Value t4758 = ({ double t4757 = (num(x2_9562) - num(top2_9507->v)); add(Value(t4757), element(run9_9559, 0.0)); }); (num(t4758) / num(element(run9_9559, 0.0))); }))}; call(G.clamp4_222, undefined, t4756, uint32_t(1)); }))); })));
}
// function 19325
Value w340(const Call& c) { (void)c;   const Value seen2_9542 = c.fn->held_()[0]; Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__9545 = c.fn->held_()[2];  Value q2_9727 = c[0]; 
return Value((!truthy(({ const Value t4922 = seen2_9542; ({ const Value t4923[] = {element(q2_9727, 0.0)}; invoke(t4922, NM(57), SITE(3073), t4923, uint32_t(1)); }); })) && !truthy(({ Value t4924 = element(q2_9727, 0.0); f337(t4924, x2_9718->v, put__9545); }))));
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
// function 25320
Value w550(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value Rh_10864 = c.fn->held_()[2]; const Value L3_10855 = c.fn->held_()[3];   
return f554(kit5_10849, get(o_10819, NM(57), SITE(5058)), Rh_10864, false, L3_10855);
}
// baby 25935
Value w643(const Call& c) { (void)c;   const Value bone2_10985 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value disc_10987 = c.fn->held_()[5];   
(void)({ const Value t8152[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.08))})}), Value(0.13), ({ const Value t8153[] = {({ const Value t8154 = get(o_10989, NM(149), SITE(5363)); truthy(t8154) ? t8154 : TX(431); })}; call(tint4_10983, undefined, t8153, uint32_t(1)); })}; call(bone2_10985, undefined, t8152, uint32_t(3)); });
(void)({ const Value t8155[] = {add(x_10991, Value(0.2)), add(y_10992, Value(0.13)), Value(0.075), ({ const Value t8156[] = {({ const Value t8157 = get(o_10989, NM(133), SITE(5364)); truthy(t8157) ? t8157 : TX(432); })}; call(tint4_10983, undefined, t8156, uint32_t(1)); })}; call(disc_10987, undefined, t8155, uint32_t(4)); });
return undefined;
}
// eye 27967
Value w712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_11616 = num(c.fn->held_()[0]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_11626 = truthy(c.fn->held_()[2]);  Value X_11637 = c[0]; Value Y_11638 = c[1]; Value r_11639 = c[2]; Value iris_11640 = c[3]; 
if (((num(r_11639) * m3_11616) < 0.2)) {
return undefined;
}
Value R3_11641 = ({ const Value t10572[] = {Value((num(r_11639) * 1.5)), ({ const Value t10573[] = {r_11639, Value((0.5 / m3_11616))}; call(G.max4_922, undefined, t10573, uint32_t(2)); })}; call(G.min4_923, undefined, t10572, uint32_t(2)); });
(void)({ const Value t10574 = c2_11611->v; invoke(t10574, NM(159), SITE(6819), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(835), SITE(6820)))) {
{
(void)({ const Value t10575 = c2_11611->v; ({ const Value t10576[] = {Value((num(X_11637) - num(R3_11641))), Y_11638}; invoke(t10575, NM(166), SITE(6821), t10576, uint32_t(2)); }); });
(void)({ const Value t10577 = c2_11611->v; ({ const Value t10578[] = {X_11637, Value((num(Y_11638) - (num(R3_11641) * 0.7))), add(X_11637, R3_11641), Y_11638}; invoke(t10577, NM(212), SITE(6822), t10578, uint32_t(4)); }); });
(void)({ const Value t10579 = self; ({ const Value t10580[] = {TX(568), Value((num(R3_11641) * 0.5))}; invoke(t10579, NM(307), SITE(6823), t10580, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t10581 = c2_11611->v; ({ const Value t10582[] = {X_11637, Y_11638, R3_11641, Value(0.0), Value(G.TAU17_919)}; invoke(t10581, NM(175), SITE(6824), t10582, uint32_t(5)); }); });
if (truthy(({ const Value t10583 = iris_11640; !truthy(t10583) ? t10583 : Value(close3_11626); }))) {
{
(void)({ const Value t10584 = self; ({ const Value t10585[] = {iris_11640}; invoke(t10584, NM(161), SITE(6825), t10585, uint32_t(1)); }); });
(void)({ const Value t10586 = c2_11611->v; invoke(t10586, NM(159), SITE(6826), nullptr, uint32_t(0)); });
(void)({ const Value t10587 = c2_11611->v; ({ const Value t10588[] = {add(X_11637, Value((num(r_11639) * 0.12))), Y_11638, Value((num(r_11639) * 0.62)), Value(0.0), Value(G.TAU17_919)}; invoke(t10587, NM(175), SITE(6827), t10588, uint32_t(5)); }); });
}
}
(void)({ const Value t10589 = self; ({ const Value t10590[] = {TX(568)}; invoke(t10589, NM(161), SITE(6828), t10590, uint32_t(1)); }); });
if (((num(r_11639) * m3_11616) > 1.1)) {
{
(void)({ const Value t10591 = c2_11611->v; invoke(t10591, NM(159), SITE(6829), nullptr, uint32_t(0)); });
(void)({ const Value t10592 = c2_11611->v; ({ const Value t10593[] = {add(X_11637, Value((num(r_11639) * 0.3))), add(Y_11638, Value((num(r_11639) * 0.36))), Value((num(r_11639) * 0.28)), Value(0.0), Value(G.TAU17_919)}; invoke(t10592, NM(175), SITE(6830), t10593, uint32_t(5)); }); });
(void)({ const Value t10594 = self; ({ const Value t10595[] = {TX(569)}; invoke(t10594, NM(161), SITE(6831), t10595, uint32_t(1)); }); });
}
}
return undefined;
}
// function 29062
Value w747(const Call& c) { (void)c;     Value q2_12010 = c[0]; 
return f743(q2_12010, false);
}
// function 30008
Value w789(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value T4_12157 = c.fn->held_()[2]; const Value css12_12164 = c.fn->held_()[3]; const Value I2_12179 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5]; const Value r_12177 = c.fn->held_()[6]; const Value heap5_12205 = c.fn->held_()[7]; const Value c2_12163 = c.fn->held_()[8]; const Value G16_12176 = c.fn->held_()[9];   
Value V3_12291 = ({ const Value t12607[] = {get(G.IN_1051, NM(870), SITE(8060))}; call(box10_12162, undefined, t12607, uint32_t(1)); }); const Value t12608 = listOf(get(p_12167, NM(425), SITE(8061))); Value x_12292 = element(t12608, 0.0); Value e_12293 = element(t12608, 1.0); double w_12294 = (num(e_12293) - num(x_12292));
(void)({ const Value t12609 = V3_12291; ({ const Value t12610[] = {x_12292, Value(0.0), Value(w_12294), Value(1.32), f772(listed({Value(176.0), Value(170.0), Value(156.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12609, NM(214), SITE(8062), t12610, uint32_t(5)); }); });
(void)f785(V3_12291, add(x_12292, Value(0.03)), 0.1, (w_12294 - 0.06), 1.18, 3.0, Value(90.0), undefined, r_12177, heap5_12205);
(void)f782(MISSING, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12611 = V3_12291; ({ const Value t12612[] = {({ const Value t12613 = listed({Value(0.1), Value(0.49), Value(0.89)}); ({ const Value t12614[] = {Value(function(w790, "", 1, {x_12292, Value(w_12294)}, 2))}; invoke(t12613, NM(16), SITE(8063), t12614, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12611, NM(246), SITE(8064), t12612, uint32_t(3)); }); });
(void)({ const Value t12615 = V3_12291; ({ const Value t12616[] = {Value((num(x_12292) - 0.04)), Value(1.32), Value((w_12294 + 0.08)), Value(0.06), f772(get(T4_12157, NM(867), SITE(8065)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12615, NM(214), SITE(8066), t12616, uint32_t(6)); }); });
return undefined;
}
// house 31134
Value f883(Value K_12777, Value B12_12778, Value look7_12779, Value P14_12780, Value warm15_12781, Value i_12782) { Globals& G = *now_; 
const Value t13542 = K_12777; needObject(t13542); Value c2_12783 = get(t13542, NM(128), SITE(8708)); const Value t13543 = G.WC_1085; needObject(t13543); Value a2_12784 = get(t13543, NM(95), SITE(8709)); Value b_12785 = get(t13543, NM(96), SITE(8710)); double w_12786 = (num(b_12785) - num(a2_12784)); Value m3_12787 = get(B12_12778, NM(235), SITE(8711));
(void)({ const Value t13544 = B12_12778; ({ const Value t13545[] = {a2_12784, Value(0.0), Value(w_12786), Value(2.7), ({ const Value t13546[] = {get(look7_12779, NM(341), SITE(8712))}; call(P14_12780, undefined, t13546, uint32_t(1)); })}; invoke(t13544, NM(214), SITE(8713), t13545, uint32_t(5)); }); });
if (!equal(get(look7_12779, NM(56), SITE(8714)), TX(162))) {
(void)({ const Value t13547 = B12_12778; ({ const Value t13548[] = {a2_12784, Value(0.0), Value(w_12786), Value(0.5), ({ const Value t13549[] = {({ const Value t13550 = get(look7_12779, NM(341), SITE(8715)); ({ const Value t13551[] = {Value(function(w884, "", 1, {}, 2))}; invoke(t13550, NM(16), SITE(8716), t13551, uint32_t(1)); }); })}; call(P14_12780, undefined, t13549, uint32_t(1)); }), Value(false)}; invoke(t13547, NM(214), SITE(8717), t13548, uint32_t(6)); }); });
}
if (truthy(get(look7_12779, NM(891), SITE(8718)))) {
(void)({ const Value t13552 = B12_12778; ({ const Value t13553[] = {({ const Value t13554 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t13555[] = {Value(function(w885, "", 1, {a2_12784, b_12785}, 2))}; invoke(t13554, NM(16), SITE(8719), t13555, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t13552, NM(246), SITE(8720), t13553, uint32_t(3)); }); });
}
for (Walk t13556(listed({listed({Value((num(get(G.WC_1085, NM(861), SITE(8721))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1085, NM(861), SITE(8722)), Value(1.6)), Value(1.0)})})); t13556.next();) { const Value t13557 = listOf(t13556.now()); Value x_12790 = element(t13557, 0.0); Value who4_12791 = element(t13557, 1.0);
{
(void)({ const Value t13558 = B12_12778; ({ const Value t13559[] = {x_12790, Value(0.0), Value(1.0), Value(2.1), ({ const Value t13560[] = {(truthy(who4_12791) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_12780, undefined, t13560, uint32_t(1)); })}; invoke(t13558, NM(214), SITE(8723), t13559, uint32_t(5)); }); });
(void)({ const Value t13561 = B12_12778; ({ const Value t13562[] = {add(x_12790, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t13563 = K_12777; ({ const Value t13564[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t13563, NM(233), SITE(8724), t13564, uint32_t(2)); }); })}; invoke(t13561, NM(231), SITE(8725), t13562, uint32_t(4)); }); });
(void)({ const Value t13565 = B12_12778; ({ const Value t13566[] = {(truthy(who4_12791) ? listed({listed({add(x_12790, Value(0.5)), Value(1.64)}), listed({add(x_12790, Value(0.34)), Value(1.3)}), listed({add(x_12790, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_12790, Value(0.38)), Value(1.62)}), listed({add(x_12790, Value(0.62)), Value(1.62)}), listed({add(x_12790, Value(0.57)), Value(1.3)}), listed({add(x_12790, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t13565, NM(278), SITE(8726), t13566, uint32_t(3)); }); });
(void)({ const Value t13567 = B12_12778; ({ const Value t13568[] = {add(x_12790, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t13569 = K_12777; ({ const Value t13570[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t13569, NM(233), SITE(8727), t13570, uint32_t(2)); }); })}; invoke(t13567, NM(231), SITE(8728), t13568, uint32_t(4)); }); });
}
}
for (Walk t13571(listed({add(a2_12784, Value(0.3)), Value((num(b_12785) - 1.0))})); t13571.next();) { Value x_12792 = t13571.now();
{
(void)({ const Value t13572 = B12_12778; ({ const Value t13573[] = {x_12792, Value(1.85), Value(0.7), Value(0.42), call(warm15_12781, undefined, nullptr, uint32_t(0))}; invoke(t13572, NM(214), SITE(8729), t13573, uint32_t(5)); }); });
(void)({ const Value t13574 = B12_12778; ({ const Value t13575[] = {listed({listed({listed({add(x_12792, Value(0.35)), Value(1.85)}), listed({add(x_12792, Value(0.35)), Value(2.27)})})})}; invoke(t13574, NM(246), SITE(8730), t13575, uint32_t(1)); }); });
}
}
(void)({ const Value t13576[] = {B12_12778, look7_12779, P14_12780, a2_12784, b_12785, Value(2.7), Value(1.15)}; call(G.lid_1099, undefined, t13576, uint32_t(7)); });
(void)({ const Value t13577 = B12_12778; ({ const Value t13578[] = {Value((num(add(a2_12784, Value((w_12786 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t13579 = K_12777; ({ const Value t13580[] = {({ const Value t13581[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_12780, undefined, t13581, uint32_t(1)); })}; invoke(t13579, NM(233), SITE(8731), t13580, uint32_t(1)); }); })}; invoke(t13577, NM(214), SITE(8732), t13578, uint32_t(5)); }); });
(void)({ const Value t13582 = B12_12778; ({ const Value t13583[] = {({ const Value t13589 = ({ Value t13585; t13585 = ({ const Value t13586 = get(get(get(K_12777, NM(119), SITE(8733)), NM(78), SITE(8734)), NM(869), SITE(8735)); if (t13586.none()) goto L13584; element(t13586, get(({ const Value t13587 = get(K_12777, NM(119), SITE(8736)); ({ const Value t13588[] = {get(i_12782, NM(77), SITE(8737))}; invoke(t13587, NM(87), SITE(8738), t13588, uint32_t(1)); }); }), NM(89), SITE(8739))); }); L13584: t13585; }); truthy(t13589) ? t13589 : get(look7_12779, NM(379), SITE(8740)); }), add(a2_12784, Value((w_12786 / 2.0))), Value(2.35), Value(0.27), ({ const Value t13590 = K_12777; ({ const Value t13591[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t13590, NM(233), SITE(8741), t13591, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13582, NM(37), SITE(8742), t13583, uint32_t(7)); }); });
(void)({ const Value t13592 = B12_12778; ({ const Value t13593[] = {add(b_12785, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t13594[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12780, undefined, t13594, uint32_t(1)); })}; invoke(t13592, NM(214), SITE(8743), t13593, uint32_t(5)); }); });
(void)({ const Value t13595 = B12_12778; ({ const Value t13596[] = {listed({listed({listed({add(b_12785, Value(0.35)), Value(0.72)}), listed({add(b_12785, Value(0.35)), Value(0.94)}), listed({add(b_12785, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_12787)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t13595, NM(246), SITE(8744), t13596, uint32_t(4)); }); });
if (less(get(get(K_12777, NM(171), SITE(8745)), NM(203), SITE(8746)), Value(0.01), 1)) {
{
Value X_12793 = ({ const Value t13597 = B12_12778; ({ const Value t13598[] = {add(get(G.WC_1085, NM(861), SITE(8747)), Value(0.8))}; invoke(t13597, NM(83), SITE(8748), t13598, uint32_t(1)); }); }); Value Y_12794 = ({ const Value t13599 = B12_12778; ({ const Value t13600[] = {Value(2.3), get(G.WC_1085, NM(861), SITE(8749))}; invoke(t13599, NM(241), SITE(8750), t13600, uint32_t(2)); }); }); Value g_12795 = ({ const Value t13601 = c2_12783; ({ const Value t13602[] = {X_12793, Y_12794, Value(0.0), X_12793, Y_12794, Value((3.4 * num(m3_12787)))}; invoke(t13601, NM(42), SITE(8751), t13602, uint32_t(6)); }); });
(void)({ const Value t13603 = g_12795; ({ const Value t13604[] = {Value(0.0), ({ const Value t13605 = K_12777; ({ const Value t13606[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_12777, NM(171), SITE(8752)), NM(203), SITE(8753)))))}; invoke(t13605, NM(233), SITE(8754), t13606, uint32_t(2)); }); })}; invoke(t13603, NM(43), SITE(8755), t13604, uint32_t(2)); }); });
(void)({ const Value t13607 = g_12795; ({ const Value t13608[] = {Value(1.0), ({ const Value t13609 = K_12777; ({ const Value t13610[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t13609, NM(233), SITE(8756), t13610, uint32_t(2)); }); })}; invoke(t13607, NM(43), SITE(8757), t13608, uint32_t(2)); }); });
(void)({ const Value t13611 = g_12795; set(c2_12783, NM(25), t13611, SITE(8758)); t13611; });
(void)({ const Value t13612 = c2_12783; ({ const Value t13613[] = {Value((num(X_12793) - (3.4 * num(m3_12787)))), Value((num(Y_12794) - (3.4 * num(m3_12787)))), Value((6.8 * num(m3_12787))), Value((6.8 * num(m3_12787)))}; invoke(t13612, NM(44), SITE(8759), t13613, uint32_t(4)); }); });
}
}
return undefined;
}
Value w883(const Call& c) { (void)c;  return Value(f883(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 31554
static Sleeper g908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12889 = c[0]; 
Value l_12890 = ({ const Value t14143[] = {S37_12889, listed({TX(886), TX(671), TX(39)}), ({ const Value t14144 = S37_12889; ({ const Value t14145[] = {Value(2.0), Value(3.0)}; invoke(t14144, NM(919), SITE(8981), t14145, uint32_t(2)); }); })}; call(G.group_1109, undefined, t14143, uint32_t(3)); });
(void)({ const Value t14146 = l_12890; ({ const Value t14147[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14146, NM(21), SITE(8982), t14147, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14148 = S37_12889; ({ Arr* t14149 = array(1); spread(t14149, ({ const Value t14150 = l_12890; ({ const Value t14151[] = {Value(function(w910, "", 2, {S37_12889}, 2))}; invoke(t14150, NM(16), SITE(8983), t14151, uint32_t(1)); }); })); const Value t14149r = invoke(t14148, NM(270), SITE(8984), t14149->a, uint32_t(t14149->n)); keep(t14149); t14149r; }); })});
if (truthy(({ const Value t14152 = S37_12889; ({ const Value t14153[] = {Value(0.5)}; invoke(t14152, NM(221), SITE(8985), t14153, uint32_t(1)); }); }))) {
(void)({ const Value t14154 = S37_12889; ({ const Value t14155[] = {TX(933), Value((-22.0)), element(l_12890, 0.0)}; invoke(t14154, NM(902), SITE(8986), t14155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14156 = S37_12889; ({ Arr* t14157 = array(1); spread(t14157, ({ const Value t14158 = l_12890; ({ const Value t14159[] = {Value(function(w911, "", 1, {}, 2))}; invoke(t14158, NM(16), SITE(8987), t14159, uint32_t(1)); }); })); const Value t14157r = invoke(t14156, NM(270), SITE(8988), t14157->a, uint32_t(t14157->n)); keep(t14157); t14157r; }); })});
(void)(co_await Each{({ const Value t14160 = S37_12889; ({ Arr* t14161 = array(1); spread(t14161, ({ const Value t14162 = l_12890; ({ const Value t14163[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t14162, NM(16), SITE(8989), t14163, uint32_t(1)); }); })); const Value t14161r = invoke(t14160, NM(270), SITE(8990), t14161->a, uint32_t(t14161->n)); keep(t14161); t14161r; }); })});
co_return undefined;
}
Value w908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32103
Value w1006(const Call& c) { (void)c;   const Value S37_13083 = c.fn->held_()[0];  Value a2_13088 = c[0]; Value i_13089 = c[1]; 
return ({ const Value t15342 = a2_13088; ({ const Value t15343[] = {Value((num(get(S37_13083, NM(7), SITE(9802))) - num(i_13089))), get(S37_13083, NM(108), SITE(9803)), made(SHAPE(181), {Value(0.8)})}; invoke(t15342, NM(918), SITE(9804), t15343, uint32_t(3)); }); });
}
// function 32662
static Sleeper g1102(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13286 = c[0]; 
Value v_13287 = (co_await Each{({ const Value t16573 = S37_13286; ({ const Value t16574[] = {made(SHAPE(230), {TX(1108)})}; invoke(t16573, NM(930), SITE(10605), t16574, uint32_t(1)); }); })});
if (!truthy(v_13287)) {
co_return undefined;
}
Value s2_13288 = ({ const Value t16575 = S37_13286; ({ const Value t16576[] = {TX(763), Value((num(get(v_13287, NM(359), SITE(10606))) - 0.8)), Value((num(get(v_13287, NM(108), SITE(10607))) - 0.1)), made(SHAPE(231), {Value(0.9), Value(0.5)})}; invoke(t16575, NM(927), SITE(10608), t16576, uint32_t(4)); }); }); Value a2_13289 = ({ const Value t16577 = v_13287; ({ const Value t16578[] = {TX(684)}; invoke(t16577, NM(924), SITE(10609), t16578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16579 = a2_13289; ({ const Value t16580[] = {Value((num(get(v_13287, NM(359), SITE(10610))) - 0.7)), get(v_13287, NM(84), SITE(10611)), made(SHAPE(191), {Value(true)})}; invoke(t16579, NM(918), SITE(10612), t16580, uint32_t(3)); }); })});
(void)({ const Value t16581 = S37_13286; ({ const Value t16582[] = {TX(1109), Value((-14.0)), a2_13289}; invoke(t16581, NM(902), SITE(10613), t16582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16583 = a2_13289; ({ const Value t16584[] = {TX(926), Value(2.4)}; invoke(t16583, NM(922), SITE(10614), t16584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16585 = a2_13289; ({ const Value t16586[] = {TX(797), Value(4.0), made(SHAPE(104), {TX(748)})}; invoke(t16585, NM(922), SITE(10615), t16586, uint32_t(3)); }); })});
Value b_13290 = ({ const Value t16587 = S37_13286; ({ const Value t16588[] = {TX(987), TX(687)}; invoke(t16587, NM(920), SITE(10616), t16588, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16589 = b_13290; ({ const Value t16590[] = {add(get(v_13287, NM(359), SITE(10617)), Value(0.5)), get(v_13287, NM(84), SITE(10618))}; invoke(t16589, NM(918), SITE(10619), t16590, uint32_t(2)); }); })});
(void)({ const Value t16591 = TX(694); set(b_13290, NM(57), t16591, SITE(10620)); t16591; });
(void)(co_await Each{({ const Value t16592 = S37_13286; ({ const Value t16593[] = {({ const Value t16594 = b_13290; ({ const Value t16595[] = {TX(1110), Value(6.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16594, NM(922), SITE(10621), t16595, uint32_t(3)); }); }), ({ const Value t16596 = a2_13289; ({ const Value t16597[] = {TX(762), Value(6.0)}; invoke(t16596, NM(922), SITE(10622), t16597, uint32_t(2)); }); })}; invoke(t16592, NM(270), SITE(10623), t16593, uint32_t(2)); }); })});
(void)({ const Value t16598 = S37_13286; ({ const Value t16599[] = {TX(983), Value((-16.0)), b_13290}; invoke(t16598, NM(902), SITE(10624), t16599, uint32_t(3)); }); });
(void)({ const double t16600 = 0.9; set(s2_13288, NM(951), Value(t16600), SITE(10625)); t16600; });
(void)(co_await Each{({ const Value t16601 = S37_13286; ({ const Value t16602[] = {({ const Value t16603 = b_13290; ({ const Value t16604[] = {TX(346), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(814)})}; invoke(t16603, NM(922), SITE(10626), t16604, uint32_t(3)); }); }), ({ const Value t16605 = a2_13289; ({ const Value t16606[] = {TX(780), Value(3.0)}; invoke(t16605, NM(922), SITE(10627), t16606, uint32_t(2)); }); })}; invoke(t16601, NM(270), SITE(10628), t16602, uint32_t(2)); }); })});
(void)({ const bool t16607 = true; set(s2_13288, NM(928), Value(t16607), SITE(10629)); t16607; });
(void)(co_await Each{({ const Value t16608 = S37_13286; ({ const Value t16609[] = {({ const Value t16610 = b_13290; ({ const Value t16611[] = {TX(816), Value(2.0)}; invoke(t16610, NM(922), SITE(10630), t16611, uint32_t(2)); }); }), ({ const Value t16612 = a2_13289; ({ const Value t16613[] = {TX(731), Value(2.0)}; invoke(t16612, NM(922), SITE(10631), t16613, uint32_t(2)); }); })}; invoke(t16608, NM(270), SITE(10632), t16609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16614 = S37_13286; ({ const Value t16615[] = {({ const Value t16616 = a2_13289; ({ const Value t16617[] = {TX(1111), Value(1.6)}; invoke(t16616, NM(922), SITE(10633), t16617, uint32_t(2)); }); }), ({ const Value t16618 = b_13290; ({ const Value t16619[] = {TX(1111), Value(1.6)}; invoke(t16618, NM(922), SITE(10634), t16619, uint32_t(2)); }); })}; invoke(t16614, NM(270), SITE(10635), t16615, uint32_t(2)); }); })});
(void)({ const Value t16620 = S37_13286; ({ const Value t16621[] = {({ const Value t16622 = b_13290; invoke(t16622, NM(447), SITE(10636), nullptr, uint32_t(0)); })}; invoke(t16620, NM(317), SITE(10637), t16621, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = v_13287; ({ const Value t16624[] = {a2_13289}; invoke(t16623, NM(931), SITE(10638), t16624, uint32_t(1)); }); })});
(void)({ const Value t16625 = v_13287; invoke(t16625, NM(932), SITE(10639), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16626 = S37_13286; ({ const Value t16627[] = {Value(1.6)}; invoke(t16626, NM(856), SITE(10640), t16627, uint32_t(1)); }); })});
(void)({ const Value t16628 = v_13287; invoke(t16628, NM(933), SITE(10641), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32981
Value w1138(const Call& c) { (void)c;     Value a2_13382 = c[0]; 
return Value(({ const double t17369 = 1.0; set(a2_13382, NM(114), Value(t17369), SITE(11137)); t17369; }));
}
// function 34927
static Sleeper g1369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13968 = c[0]; 
Value a2_13969 = ({ const Value t21433 = S37_13968; ({ const Value t21434[] = {({ const Value t21435 = S37_13968; ({ const Value t21436[] = {TX(39), TX(721), TX(886)}; invoke(t21435, NM(919), SITE(13835), t21436, uint32_t(3)); }); }), TX(12)}; invoke(t21433, NM(920), SITE(13836), t21434, uint32_t(2)); }); });
(void)({ const Value t21437 = TX(982); set(a2_13969, NM(57), t21437, SITE(13837)); t21437; });
(void)(co_await Each{({ const Value t21438 = a2_13969; ({ const Value t21439[] = {Value((num(get(S37_13968, NM(7), SITE(13838))) - 1.4)), get(S37_13968, NM(108), SITE(13839)), G.slow2_1121}; invoke(t21438, NM(918), SITE(13840), t21439, uint32_t(3)); }); })});
{ double i_13971 = 0.0;
for (; (i_13971 < 3.0); (i_13971 = (i_13971 + 1.0))) {
{
(void)(co_await Each{({ const Value t21441 = a2_13969; ({ const Value t21442[] = {TX(789), ({ const Value t21443 = S37_13968; ({ const Value t21444[] = {Value(3.0), Value(5.0)}; invoke(t21443, NM(115), SITE(13841), t21444, uint32_t(2)); }); })}; invoke(t21441, NM(922), SITE(13842), t21442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21445 = a2_13969; ({ const Value t21446[] = {TX(682), Value(2.4)}; invoke(t21445, NM(922), SITE(13843), t21446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21447 = a2_13969; ({ const Value t21448[] = {({ Value t21451 = get(a2_13969, NM(7), SITE(13844)); add(t21451, ({ const Value t21449 = S37_13968; ({ const Value t21450[] = {Value(0.7), Value(1.2)}; invoke(t21449, NM(115), SITE(13845), t21450, uint32_t(2)); }); })); }), get(S37_13968, NM(108), SITE(13846)), G.slow2_1121}; invoke(t21447, NM(918), SITE(13847), t21448, uint32_t(3)); }); })});
}
} }
Value b_13970 = ({ const Value t21452 = S37_13968; ({ const Value t21453[] = {TX(944), TX(9)}; invoke(t21452, NM(920), SITE(13848), t21453, uint32_t(2)); }); });
(void)({ const Value t21454 = ({ 0.0; undefined; }); set(b_13970, NM(57), t21454, SITE(13849)); t21454; });
(void)(co_await Each{({ const Value t21455 = b_13970; ({ const Value t21456[] = {add(get(a2_13969, NM(7), SITE(13850)), Value(1.1)), get(S37_13968, NM(108), SITE(13851)), G.slow2_1121}; invoke(t21455, NM(918), SITE(13852), t21456, uint32_t(3)); }); })});
(void)({ const double t21457 = (-1.0); set(b_13970, NM(114), Value(t21457), SITE(13853)); t21457; });
(void)({ const double t21458 = 1.0; set(a2_13969, NM(114), Value(t21458), SITE(13854)); t21458; });
(void)(co_await Each{({ const Value t21459 = S37_13968; ({ const Value t21460[] = {({ const Value t21461 = a2_13969; ({ const Value t21462[] = {TX(919), Value(4.0)}; invoke(t21461, NM(922), SITE(13855), t21462, uint32_t(2)); }); }), ({ const Value t21463 = b_13970; ({ const Value t21464[] = {TX(180), Value(4.0)}; invoke(t21463, NM(922), SITE(13856), t21464, uint32_t(2)); }); })}; invoke(t21459, NM(270), SITE(13857), t21460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21465 = b_13970; ({ const Value t21466[] = {TX(791), Value(1.6)}; invoke(t21465, NM(922), SITE(13858), t21466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21467 = S37_13968; ({ const Value t21468[] = {({ const Value t21469 = a2_13969; ({ const Value t21470[] = {Value(1.0), G.slow2_1121}; invoke(t21469, NM(924), SITE(13859), t21470, uint32_t(2)); }); }), ({ const Value t21471 = b_13970; ({ const Value t21472[] = {Value(1.0), G.slow2_1121}; invoke(t21471, NM(924), SITE(13860), t21472, uint32_t(2)); }); })}; invoke(t21467, NM(270), SITE(13861), t21468, uint32_t(2)); }); })});
co_return undefined;
}
Value w1369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 35026
static Sleeper g1372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13985 = c[0]; Value d_13986 = c[1]; Value t21600 = c[2]; if (t21600.undef()) t21600 = Value(2.0); Value n3_13987 = t21600; 
(void)({ const bool t21601 = true; set(d_13986, NM(923), Value(t21601), SITE(13947)); t21601; });
{ double i_13988 = 0.0;
for (; less(Value(i_13988), n3_13987, 0); (i_13988 = (i_13988 + 1.0))) {
{
(void)(co_await Each{({ const Value t21603 = d_13986; ({ const Value t21604[] = {({ Value t21607 = get(d_13986, NM(7), SITE(13948)); add(t21607, ({ const Value t21605 = S37_13985; ({ const Value t21606[] = {Value((-0.9)), Value(0.9)}; invoke(t21605, NM(115), SITE(13949), t21606, uint32_t(2)); }); })); }), ({ Value t21610 = get(d_13986, NM(108), SITE(13950)); add(t21610, ({ const Value t21608 = S37_13985; ({ const Value t21609[] = {Value((-0.2)), Value(0.2)}; invoke(t21608, NM(115), SITE(13951), t21609, uint32_t(2)); }); })); }), made(SHAPE(181), {Value(0.7)})}; invoke(t21603, NM(918), SITE(13952), t21604, uint32_t(3)); }); })});
(void)({ const double t21611 = 1.0; set(d_13986, NM(761), Value(t21611), SITE(13953)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_13985; ({ const Value t21613[] = {({ const Value t21614 = S37_13985; ({ const Value t21615[] = {Value(0.8), Value(2.2)}; invoke(t21614, NM(115), SITE(13954), t21615, uint32_t(2)); }); })}; invoke(t21612, NM(856), SITE(13955), t21613, uint32_t(1)); }); })});
(void)({ const double t21616 = 0.0; set(d_13986, NM(761), Value(t21616), SITE(13956)); t21616; });
}
} }
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38096
Value w1491(const Call& c) { (void)c;     Value e_14437 = c[0]; 
return ({ const Value t23567 = ({ const Value t23565 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_14437))))); ({ const Value t23566[] = {Value(16.0)}; invoke(t23565, NM(986), SITE(15306), t23566, uint32_t(1)); }); }); ({ const Value t23568[] = {Value(2.0), TX(10)}; invoke(t23567, NM(987), SITE(15307), t23568, uint32_t(2)); }); });
}
// f3 44195
Value f1571(double u_15190, double v_15191, Value x_15179, double c2_15186, double d_15187, Value y_15180) { 
return listed({Value((num(add(x_15179, Value((u_15190 * c2_15186)))) - (v_15191 * d_15187))), add(add(y_15180, Value((u_15190 * d_15187))), Value((v_15191 * c2_15186)))});
}
// rim4 44865
Value f1645(Value q2_15658, Value P14_15580, Value lv_15576, double W8_15588, Value edge5_15596, Value ctx_15563, Value lit6_15598, double fin2_15578, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { 
(void)f1641(q2_15658, lit6_15598, ctx_15563, W8_15588, lv_15576, fin2_15578, u_15589, base10_15591, P14_15580, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570);
(void)f1635(Value((truthy(({ const Value t26217 = P14_15580; !truthy(t26217) ? t26217 : Value(less(lv_15576, Value(2.0), 0)); })) ? (W8_15588 * 0.9) : W8_15588)), Value(0.95), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26218 = edge5_15596; set(ctx_15563, NM(158), t26218, SITE(17276)); t26218; });
(void)({ const Value t26219 = ctx_15563; ({ const Value t26220[] = {q2_15658}; invoke(t26219, NM(163), SITE(17277), t26220, uint32_t(1)); }); });
return undefined;
}
// Y02 52324
Value f1790(Value X_17169, Value PY_17137, Value world_17138, Value z_17142) { 
return ({ const Value t29895[] = {({ const Value t29896 = world_17138; ({ const Value t29897[] = {X_17169}; invoke(t29896, NM(40), SITE(19432), t29897, uint32_t(1)); }); }), z_17142}; call(PY_17137, undefined, t29895, uint32_t(2)); });
}
// function 52646
Value w1828(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17462 = c[0]; Value x_17463 = c[1]; Value y_17464 = c[2]; Value k_17465 = c[3]; 
if (equal(get(p_17462, NM(135), SITE(19575)), TX(1743))) {
(void)f1826(p_17462, x_17463, y_17464, k_17465, (0.05 * num(k_17465)), 1.0, c2_17363);
}
return undefined;
}
// curb 53325
Value f1919(Value K_17900, Value R3_17901) { Globals& G = *now_; 
const Value t30844 = K_17900; needObject(t30844); Value c2_17902 = get(t30844, NM(128), SITE(20060)); Value css12_17903 = get(t30844, NM(233), SITE(20061)); Value mixc16_17904 = get(t30844, NM(234), SITE(20062)); Value L3_17905 = get(t30844, NM(171), SITE(20063)); Value WHITE32_17906 = get(t30844, NM(1023), SITE(20064)); Value on13_17907 = Value(function(w1920, "on13", 1, {R3_17901}, 2));
for (Walk t30845(listed({listed({Value(function(w1921, "", 1, {R3_17901}, 2)), Value(0.7)}), listed({Value(function(w1922, "", 1, {R3_17901}, 2)), Value(0.95)})})); t30845.next();) { const Value t30846 = listOf(t30845.now()); Value z_17911 = element(t30846, 0.0); Value a2_17912 = element(t30846, 1.0);
{
(void)({ const Value t30847 = c2_17902; invoke(t30847, NM(159), SITE(20065), nullptr, uint32_t(0)); });
(void)({ const Value t30848[] = {K_17900, R3_17901, z_17911, on13_17907, Value(0.06)}; call(G.path2_1610, undefined, t30848, uint32_t(5)); });
(void)({ const Value t30853 = ({ const Value t30849[] = {({ const Value t30850[] = {({ const Value t30851 = L3_17905; ({ const Value t30852[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30851, NM(267), SITE(20066), t30852, uint32_t(1)); }); }), WHITE32_17906, Value(0.1)}; call(mixc16_17904, undefined, t30850, uint32_t(3)); }), a2_17912}; call(css12_17903, undefined, t30849, uint32_t(2)); }); set(c2_17902, NM(158), t30853, SITE(20067)); t30853; });
(void)({ const double t30854 = 1.7; set(c2_17902, NM(162), Value(t30854), SITE(20068)); t30854; });
(void)({ const Value t30855 = c2_17902; invoke(t30855, NM(163), SITE(20069), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lights 53380
Value f1927(Value K_17954, Value time_17955) { Globals& G = *now_; 
Value out10_17956 = Value(array()); const Value t30939 = K_17954; needObject(t30939); Value c2_17957 = get(t30939, NM(128), SITE(20137)); Value PX_17958 = get(t30939, NM(296), SITE(20138)); Value PY_17959 = get(t30939, NM(297), SITE(20139)); Value world_17960 = get(t30939, NM(119), SITE(20140)); Value css12_17961 = get(t30939, NM(233), SITE(20141)); Value mixc16_17962 = get(t30939, NM(234), SITE(20142)); Value L3_17963 = get(t30939, NM(171), SITE(20143)); Value near13_17964 = get(t30939, NM(197), SITE(20144)); Value f3_17965 = get(t30939, NM(181), SITE(20145)); Value dz_17966 = get(t30939, NM(285), SITE(20146)); Value BLACK22_17967 = get(t30939, NM(1024), SITE(20147)); Value box10_17968 = get(t30939, NM(82), SITE(20148)); Value right_17969 = get(t30939, NM(300), SITE(20149)); Value smear_17970 = get(t30939, NM(370), SITE(20150)); Value kind3_17971 = ({ const Value t30945 = ({ const Value t30944 = ({ Value t30941; t30941 = ({ const Value t30942 = get(get(world_17960, NM(78), SITE(20151)), NM(72), SITE(20152)); if (t30942.none()) goto L30940; get(t30942, NM(56), SITE(20153)); }); L30940: t30941; }); truthy(t30944) ? t30944 : ({ Value t30943 = made(SHAPE(339), {TX(1755), TX(1755), TX(162), TX(1755)}); element(t30943, get(get(world_17960, NM(78), SITE(20154)), NM(49), SITE(20155))); }); }); truthy(t30945) ? t30945 : TX(1333); });
for (Walk t30946(near13_17964); t30946.next();) { Value i_17972 = t30946.now();
{
if (!equal(get(i_17972, NM(56), SITE(20156)), TX(196))) {
continue;
}
Value q2_17973 = ({ const Value t30947 = world_17960; ({ const Value t30948[] = {get(i_17972, NM(77), SITE(20157))}; invoke(t30947, NM(116), SITE(20158), t30948, uint32_t(1)); }); }); Value zf_17974 = add(({ const Value t30949[] = {q2_17973}; call(G.farOf_240, undefined, t30949, uint32_t(1)); }), Value(0.9)); double zn_17975 = (num(({ const Value t30950[] = {q2_17973}; call(G.nearOf_239, undefined, t30950, uint32_t(1)); })) - 0.7);
if ((({ Value t30952 = ({ const Value t30951[] = {add(get(i_17972, NM(77), SITE(20159)), Value(14.0)), zf_17974}; call(PX_17958, undefined, t30951, uint32_t(2)); }); less(t30952, Value((num(get(box10_17968, NM(7), SITE(20160))) - 60.0)), 0); }) || ({ Value t30954 = ({ const Value t30953[] = {Value((num(get(i_17972, NM(77), SITE(20161))) - 14.0)), zf_17974}; call(PX_17958, undefined, t30953, uint32_t(2)); }); less(t30954, add(right_17969, Value(60.0)), 1); }))) {
continue;
}
const Value t30955 = listOf(f23(i_17972, time_17955, get(world_17960, NM(78), SITE(20162)))); Value now4_17976 = element(t30955, 0.0);

if (equal(kind3_17971, TX(1333))) {
{
(void)f1929(zf_17974, Value((num(get(i_17972, NM(77), SITE(20163))) - 9.0)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
(void)f1929(Value(zn_17975), Value((num(get(i_17972, NM(77), SITE(20164))) - 9.4)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
}
} else {
{
(void)f1929(zf_17974, add(get(i_17972, NM(77), SITE(20165)), Value(9.0)), 5.2, (-2.4), out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
(void)f1929(Value(zn_17975), Value((num(get(i_17972, NM(77), SITE(20166))) - 10.0)), 3.0, 0.0, out10_17956, f3_17965, dz_17966, PX_17958, PY_17959, world_17960, mixc16_17962, L3_17963, kind3_17971, smear_17970, css12_17961, c2_17957, BLACK22_17967, now4_17976);
}
}
}
}
return out10_17956;
}
// p 55929
Value f2000(double d_19072, Value z_19073, Value H6_19074, Box* PX_18609, Value X_19066, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(add(X_19066, Value(d_19072)), z_19073, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(H6_19074, z_19073, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// see3 56533
Value f2047(Value T5_19457) { Globals& G = *now_; 
return ({ const Value t35022[] = {Value(((num(T5_19457) - 28.0) / 22.0))}; call(G.clamp4_222, undefined, t35022, uint32_t(1)); });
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
// plate5 58316
Value f2168(Value X_20326, Value a2_20327, Value b_20328, Value col_20329, Value ink_20330, Box* c2_18573, Box* board9_18808, Value z_20289, bool US2_20288, Box* L3_18630, Box* PX_18609, Value box10_18574, Box* right_18608, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value hot4_20287, Box* PY_18610, Value world_18575, Box* smear_18673, Box* line8_18668, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (!f2164(X_20326, 90.0, PX_18609, z_20289, box10_18574, right_18608, carX_18604, s2_18596, f3_18594, dz_18586)) {
return undefined;
}
Value q2_20331 = f2165(X_20326, L3_18630, hot4_20287);
(void)({ Value t37554 = c2_18573->v; ({ const Value t37553 = ({ const Value t37552[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t37552, uint32_t(2)); }); set(t37554, NM(24), t37553, SITE(24018)); t37553; }); });
double W8_20332 = (({ Value t37559 = get(({ const Value t37555 = c2_18573->v; ({ const Value t37556[] = {a2_20327}; invoke(t37555, NM(26), SITE(24019), t37556, uint32_t(1)); }); }), NM(27), SITE(24020)); Jmax(num(t37559), (truthy(b_20328) ? (num(get(({ const Value t37557 = c2_18573->v; ({ const Value t37558[] = {b_20328}; invoke(t37557, NM(26), SITE(24021), t37558, uint32_t(1)); }); }), NM(27), SITE(24022))) * 0.92) : 0.0)); }) + 14.0); double H6_20333 = (truthy(b_20328) ? 30.0 : 18.0); const Value t37568 = listOf(({ Value t37567 = ({ const Value t37560[] = {(US2_20288 ? ({ const Value t37561[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_20331}; call(G.mixc2_1629, undefined, t37561, uint32_t(3)); }) : (truthy(col_20329) ? ({ const Value t37562[] = {({ const Value t37563[] = {col_20329, G.BLACK7_1705, Value(0.8)}; call(G.mixc2_1629, undefined, t37563, uint32_t(3)); }), col_20329, q2_20331}; call(G.mixc2_1629, undefined, t37562, uint32_t(3)); }) : ({ const Value t37564[] = {get(L3_18630->v, NM(78), SITE(24023)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1629, undefined, t37564, uint32_t(3)); })))}; call(G.css2_1628, undefined, t37560, uint32_t(1)); }); f2161(X_20326, z_20289, Value(1.7), Value(W8_20332), Value(H6_20333), t37567, ({ const Value t37565[] = {({ const Value t37566 = ink_20330; truthy(t37566) ? t37566 : G.WHITE8_1702; }), Value(((truthy(ink_20330) ? 0.8 : 0.55) * num(q2_20331)))}; call(G.css2_1628, undefined, t37565, uint32_t(2)); }), f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603); })); Value x_20334 = element(t37568, 0.0); Value y_20335 = element(t37568, 1.0);
(void)({ Value t37571 = (truthy(b_20328) ? Value((num(y_20335) - 2.0)) : add(y_20335, Value(4.0))); f2166(a2_20327, x_20334, t37571, ({ const Value t37569[] = {({ const Value t37570 = ink_20330; truthy(t37570) ? t37570 : G.WHITE8_1702; }), q2_20331}; call(G.css2_1628, undefined, t37569, uint32_t(2)); }), 12.0, MISSING, c2_18573); });
if (truthy(b_20328)) {
(void)({ Value t37574 = add(y_20335, Value(11.0)); f2166(b_20328, x_20334, t37574, ({ const Value t37572[] = {({ const Value t37573[] = {get(G.C_30, NM(857), SITE(24024))}; call(G.hex3_1627, undefined, t37573, uint32_t(1)); }), q2_20331}; call(G.css2_1628, undefined, t37572, uint32_t(2)); }), 11.0, 500.0, c2_18573); });
}
(void)({ const double t37575 = 1.0; set(c2_18573->v, NM(45), Value(t37575), SITE(24025)); t37575; });
return undefined;
}
// touch2 58458
Value f2177(Value X_20396, Value x_20397, Value aside6_20398, Value world_18575, Box* L3_18630, Box* facing_18617, Box* sunX_18615, Box* w_18578, Box* near13_18715) { Globals& G = *now_; if (missing(aside6_20398)) aside6_20398 = Value(0.0); 
double kin4_20399 = f25(world_18575, X_20396);
if ((kin4_20399 > 0.45)) {
return ({ const Value t37746[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t37747[] = {Value(kin4_20399), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t37747, uint32_t(3)); })))), TX(1849)}; call(G.from_684, undefined, t37746, uint32_t(4)); });
}
Value best2_20400 = ((less(get(L3_18630->v, NM(1326), SITE(24143)), Value(0.05), 1) && less(facing_18617->v, Value(0.05), 1)) ? ({ const Value t37748[] = {({ const Value t37749[] = {Value(({ double t37750 = (num(sunX_18615->v) - num(x_20397)); (t37750 / (num(w_18578->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_222, undefined, t37749, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_18630->v, NM(1326), SITE(24141)))) * num(facing_18617->v))), ({ const Value t37751[] = {get(L3_18630->v, NM(231), SITE(24142))}; call(G.hexOf2_1690, undefined, t37751, uint32_t(1)); })}; call(G.from_684, undefined, t37748, uint32_t(4)); }) : null);
for (Walk t37752(near13_18715->v); t37752.next();) { Value t_20401 = t37752.now();
if ((((equal(get(t_20401, NM(56), SITE(24144)), TX(52)) && !truthy(get(t_20401, NM(94), SITE(24145)))) && less(X_20396, get(t_20401, NM(77), SITE(24146)), 1)) && less(X_20396, get(t_20401, NM(75), SITE(24147)), 0))) {
{
double N8_20402 = Jround((num(X_20396) / 35.0)); Value on13_20403 = ((less(Value((N8_20402 * 35.0)), add(get(t_20401, NM(77), SITE(24149)), Value(20.0)), 1) && ((N8_20402 * 35.0) < (num(get(t_20401, NM(75), SITE(24150))) - 20.0))) ? ({ const Value t37753[] = {L3_18630->v, ({ const Value t37754[] = {get(world_18575, NM(106), SITE(24148)), Value(1400.0), Value(N8_20402)}; call(G.hash_226, undefined, t37754, uint32_t(3)); })}; call(G.street_1667, undefined, t37753, uint32_t(2)); }) : Value(0.0)); double d_20404 = ((N8_20402 * 35.0) - num(X_20396)); double k2_20405 = ({ double t37757 = ({ double t37755 = (0.8 * num(on13_20403)); (t37755 * num(get(L3_18630->v, NM(203), SITE(24151)))); }); (t37757 * (1.0 - num(({ const Value t37756[] = {Value(std::fabs(d_20404)), Value(5.0), Value(17.0)}; call(G.ease_225, undefined, t37756, uint32_t(3)); })))); });
if (less(Value(k2_20405), ({ const Value t37761 = ({ Value t37759; t37759 = ({ const Value t37760 = best2_20400; if (t37760.none()) goto L37758; get(t37760, NM(135), SITE(24152)); }); L37758: t37759; }); truthy(t37761) ? t37761 : Value(0.04); }), 1)) {
(void)(best2_20400 = ({ const Value t37762[] = {Value(d_20404), Value(7.0), Value(k2_20405), ({ const Value t37763[] = {G.WARM8_1701}; call(G.hexOf2_1690, undefined, t37763, uint32_t(1)); })}; call(G.from_684, undefined, t37762, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_20398, Value(2.0), 1) && less(get(L3_18630->v, NM(203), SITE(24153)), Value(0.05), 1))) {
{
for (Walk t37764(near13_18715->v); t37764.next();) { Value t_20406 = t37764.now();
if (equal(get(t_20406, NM(56), SITE(24154)), TX(40))) {
{
double k2_20407 = ({ double t37768 = ({ double t37766 = (0.75 * num(get(L3_18630->v, NM(203), SITE(24155)))); (t37766 * num(({ const Value t37765[] = {aside6_20398, Value(2.0), Value(9.0)}; call(G.ease_225, undefined, t37765, uint32_t(3)); }))); }); (t37768 * (1.0 - num(({ const Value t37767[] = {Value(std::fabs((num(X_20396) - num(get(t_20406, NM(77), SITE(24156)))))), Value(14.0), Value(30.0)}; call(G.ease_225, undefined, t37767, uint32_t(3)); })))); });
if (less(Value(k2_20407), ({ const Value t37772 = ({ Value t37770; t37770 = ({ const Value t37771 = best2_20400; if (t37771.none()) goto L37769; get(t37771, NM(135), SITE(24157)); }); L37769: t37770; }); truthy(t37772) ? t37772 : Value(0.04); }), 1)) {
(void)(best2_20400 = ({ const Value t37773[] = {Value((num(get(t_20406, NM(77), SITE(24158))) - num(X_20396))), Value(9.0), Value(k2_20407), TX(1850)}; call(G.from_684, undefined, t37773, uint32_t(4)); }));
}
}
}
}
}
}
return best2_20400;
}
// onGround 55017
Value f2223(Value X_20727, Value z_20728, Box* land_18591, Value world_18575) { Globals& G = *now_; 
return (less(z_20728, Value(53.0), 3) ? ({ const Value t38521 = land_18591->v; ({ const Value t38522[] = {X_20727, z_20728}; invoke(t38521, NM(53), SITE(24573), t38522, uint32_t(2)); }); }) : (less(z_20728, Value(45.0), 2) ? ({ const Value t38523 = world_18575; ({ const Value t38524[] = {X_20727}; invoke(t38523, NM(40), SITE(24574), t38524, uint32_t(1)); }); }) : ({ const Value t38525[] = {({ const Value t38526 = world_18575; ({ const Value t38527[] = {X_20727}; invoke(t38526, NM(40), SITE(24575), t38527, uint32_t(1)); }); }), ({ const Value t38528 = land_18591->v; ({ const Value t38529[] = {X_20727, Value(53.0)}; invoke(t38528, NM(53), SITE(24576), t38529, uint32_t(2)); }); }), Value(((num(z_20728) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t38525, uint32_t(3)); })));
}
Value w2223(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; return Value(f2223(c[0], c[1], land_18591, world_18575)); }
// tone3 55022
Value f2236(Value z_20745, Value q2_20746, Box* ground5_18665, Box* L3_18630, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(q2_20746)) q2_20746 = ground5_18665->v; 
return ({ const Value t38548[] = {q2_20746, get(L3_18630->v, NM(337), SITE(24591)), Value(f2235(z_20745, airy2_18670, L3_18630, st4_18576, here3_18601))}; call(G.mixc2_1629, undefined, t38548, uint32_t(3)); });
}
Value w2236(const Call& c) { (void)c; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_18576 = c.fn->held_()[3]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2236(c[0], c[1], ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)); }
// go4 55074
Value f2250(Value K_20785, Value paint4_20782, Value mk_20783) { 
return ({ const Value t38597[] = {K_20785, ({ Value t38599; t38599 = ({ const Value t38600 = mk_20783; if (t38600.none()) goto L38598; ({ const Value t38601[] = {K_20785}; call(t38600, undefined, t38601, uint32_t(1)); }); }); L38598: t38599; })}; call(paint4_20782, undefined, t38597, uint32_t(2)); });
}
// function 55554
Value w2275(const Call& c) { (void)c;     Value i_20904 = c[0]; 
return Value(less(get(i_20904, NM(108), SITE(24765)), Value(45.0), 1));
}
// little 55599
Value w2283(const Call& c) { (void)c;   Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_18657 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_18576 = c.fn->held_()[29]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_18574 = c.fn->held_()[39]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_20932 = c[0]; 
return f2087(q2_20932, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
// wetter 55705
Value f2292(Value k2_20988, Value R3_20946, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943, Value R22_20976, double u2_20980, double q2_20981) { 
return ({ const Value t38877 = f2290(k2_20988, R3_20946, land_18591, n3_20940, f3_18594, i0_20943); truthy(t38877) ? t38877 : f2291(k2_20988, R22_20976, land_18591, n3_20940, f3_18594, u2_20980, q2_20981); });
}
Value w2292(const Call& c) { (void)c; const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]); const Value R22_20976 = c.fn->held_()[5]; const double u2_20980 = num(c.fn->held_()[6]); const double q2_20981 = num(c.fn->held_()[7]); return Value(f2292(c[0], R3_20946, land_18591, n3_20940, f3_18594, i0_20943, R22_20976, u2_20980, q2_20981)); }
// function 57738
Value w2310(const Call& c) { (void)c;   const Value RR__18792 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1870(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), RR__18792);
}
// function 59160
Value w2355(const Call& c) { (void)c;   const Value marks5_21264 = c.fn->held_()[0]; const double per_21259 = num(c.fn->held_()[1]);  Value q2_21335 = c[0]; 
return ({ const Value t39362 = get(q2_21335, NM(1503), SITE(25211)); !truthy(t39362) ? t39362 : Value(f2345(q2_21335, marks5_21264, per_21259)); });
}
// to 63966
Value f2455(Value q2_21978, Value w_21979, double bare6_21976) { 
return ({ const Value t40777 = q2_21978; ({ const Value t40778[] = {Value(function(w2456, "", 2, {w_21979, Value(bare6_21976)}, 2))}; invoke(t40777, NM(16), SITE(26077), t40778, uint32_t(1)); }); });
}
// rider5 69950
Value f2593(Value P14_22901, double roll4_22902, Value o_22903, Value tint4_22904, Value load_22905) { 

(void)f2594(M_PI, ({ const Value t42708[] = {get(o_22903, NM(131), SITE(27286))}; call(tint4_22904, undefined, t42708, uint32_t(1)); }), roll4_22902, P14_22901, tint4_22904);
(void)({ Value t42710; t42710 = ({ const Value t42711 = load_22905; if (t42711.none()) goto L42709; ({ const Value t42712[] = {P14_22901}; call(t42711, undefined, t42712, uint32_t(1)); }); }); L42709: t42710; });
(void)({ const Value t42713 = P14_22901; ({ const Value t42714[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t42715[] = {get(o_22903, NM(130), SITE(27287))}; call(tint4_22904, undefined, t42715, uint32_t(1)); })}; invoke(t42713, NM(245), SITE(27288), t42714, uint32_t(2)); }); });
(void)f2594(0.0, ({ const Value t42716[] = {get(o_22903, NM(131), SITE(27289))}; call(tint4_22904, undefined, t42716, uint32_t(1)); }), roll4_22902, P14_22901, tint4_22904);
(void)({ const Value t42717 = P14_22901; ({ const Value t42718[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t42719[] = {get(o_22903, NM(130), SITE(27290))}; call(tint4_22904, undefined, t42719, uint32_t(1)); }), Value((0.09 * num(get(P14_22901, NM(235), SITE(27291)))))}; invoke(t42717, NM(246), SITE(27292), t42718, uint32_t(3)); }); });
(void)({ const Value t42720 = P14_22901; ({ const Value t42721[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t42722[] = {get(o_22903, NM(133), SITE(27293))}; call(tint4_22904, undefined, t42722, uint32_t(1)); })}; invoke(t42720, NM(231), SITE(27294), t42721, uint32_t(4)); }); });
(void)({ const Value t42723 = P14_22901; ({ const Value t42724[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t42725[] = {({ const Value t42726 = get(o_22903, NM(132), SITE(27295)); truthy(t42726) ? t42726 : TX(1967); })}; call(tint4_22904, undefined, t42725, uint32_t(1)); }), Value(false)}; invoke(t42723, NM(245), SITE(27296), t42724, uint32_t(3)); }); });
return undefined;
}
// X 71661
Value w2633(const Call& c) { (void)c;   const Value P14_23134 = c.fn->held_()[0];  Value a2_23168 = c[0]; 
return ({ const Value t43345 = P14_23134; ({ const Value t43346[] = {a2_23168}; invoke(t43345, NM(83), SITE(27627), t43346, uint32_t(1)); }); });
}
// function 73148
Value w2710(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44515 = c2_23727; invoke(t44515, NM(161), SITE(28395), nullptr, uint32_t(0)); });
}
// lockSounds 87419
Value f3020(Value w_26632, Value s2_26633) { Globals& G = *now_; 
Value q2_26634 = ({ const Value t50833[] = {w_26632, s2_26633}; call(G.lockAt_2648, undefined, t50833, uint32_t(2)); }); Value S37_26635 = ({ const Value t50835 = q2_26634; !truthy(t50835) ? t50835 : ({ const Value t50834[] = {w_26632, q2_26634}; call(G.stateOf_2655, undefined, t50834, uint32_t(2)); }); });
return (truthy(S37_26635) ? ({ const Value t50838 = ({ const Value t50836 = get(S37_26635, NM(924), SITE(31962)); ({ const Value t50837[] = {Value(0.0)}; invoke(t50836, NM(318), SITE(31963), t50837, uint32_t(1)); }); }); ({ const Value t50839[] = {Value(function(w3021, "", 1, {s2_26633}, 2))}; invoke(t50838, NM(16), SITE(31964), t50839, uint32_t(1)); }); }) : Value(array()));
}
Value w3020(const Call& c) { (void)c;  return Value(f3020(c[0], c[1])); }
// fig 88801
Value w3032(const Call& c) { (void)c;   const Value K_26690 = c.fn->held_()[0]; const double z_26695 = num(c.fn->held_()[1]); const Value Q2_26691 = c.fn->held_()[2]; const Value i_26697 = c.fn->held_()[3];  Value k_26714 = c[0]; Value x_26715 = c[1]; Value y_26716 = c[2]; Value t50968 = c[3]; if (t50968.undef()) t50968 = Value(object()); Value o_26717 = t50968; 
return f3070(K_26690, null, Value(z_26695), ({ Obj* t50969 = object(4); copyInto(t50969, f3067(Value(f3028(k_26714, Q2_26691, i_26697)))); copyInto(t50969, o_26717); t50969->put(NM(49), Value(Jmod(f3028(k_26714, Q2_26691, i_26697), 97.0))); t50969->put(NM(53), listed({x_26715, y_26716})); Value{t50969}; }), MISSING);
}
// function 89488
Value w3101(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const double sd_27204 = num(c.fn->held_()[3]); const Value seen2_27123 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6];   
return f3088(TX(2127), Value(X_27201), Value(z_27203), Value(4.0), Value(1.0), Value(double(i32(sd_27204) & i32(7.0))), G.PLANTER_2765, seen2_27123, K_27113, Q2_27114);
}
// bend2 90566
Value f3234(Value a2_27965, Value b_27966, Value t_27967, Value s2_27968, Value world_27969, Value hour_27970) { Globals& G = *now_; if (missing(hour_27970)) hour_27970 = Value(12.0); 
double v_27971 = (truthy(world_27969) ? Jround((num(({ const Value t53950[] = {world_27969, s2_27968}; call(G.depthAt_2674, undefined, t53950, uint32_t(2)); })) * 40.0)) : 0.0); double d_27972 = (truthy(v_27971) ? Jround((num(({ const Value t53951[] = {Value(Jmod((Jmod(num(hour_27970), 24.0) + 24.0), 24.0))}; call(G.lampDay_2741, undefined, t53951, uint32_t(1)); })) * 30.0)) : 0.0); double g_27973 = (truthy(d_27972) ? Jround((num(({ const Value t53952[] = {world_27969, s2_27968}; call(G.lampOf_2673, undefined, t53952, uint32_t(2)); })) * 24.0)) : 0.0); double k_27974 = ((((v_27971 * 100.0) + d_27972) * 100.0) + g_27973);
Value q2_27975 = ({ const Value t53953 = G.bends_2789; ({ const Value t53954[] = {Value(k_27974)}; invoke(t53953, NM(176), SITE(33922), t53954, uint32_t(1)); }); });
if (!truthy(q2_27975)) {
{
if (less(get(G.bends_2789, NM(177), SITE(33923)), Value(400.0), 1)) {
(void)({ const Value t53955 = G.bends_2789; invoke(t53955, NM(178), SITE(33924), nullptr, uint32_t(0)); });
}
(void)({ const Value t53956 = G.bends_2789; ({ const Value t53957[] = {Value(k_27974), (q2_27975 = f3235((v_27971 / 40.0), (d_27972 / 30.0), (g_27973 / 24.0)))}; invoke(t53956, NM(179), SITE(33925), t53957, uint32_t(2)); }); });
}
}
return q2_27975;
}
Value w3234(const Call& c) { (void)c;  return Value(f3234(c[0], c[1], c[2], c[3], c[4], c[5])); }
// at14 91541
Value f3288(double z0_28469, double h0_28470, Value z1_28471, double h1_28472, Value col_28473, Value c2_28457, Value PX_28458, double a2_28463, Value PY_28459, double b_28464, Value K_28455) { 
(void)({ const Value t55016 = c2_28457; invoke(t55016, NM(159), SITE(34544), nullptr, uint32_t(0)); });
(void)({ const Value t55017 = c2_28457; ({ const Value t55018[] = {({ const Value t55019[] = {Value(a2_28463), Value(z0_28469)}; call(PX_28458, undefined, t55019, uint32_t(2)); }), ({ const Value t55020[] = {add(f3287(a2_28463, K_28455), Value(h0_28470)), Value(z0_28469)}; call(PY_28459, undefined, t55020, uint32_t(2)); })}; invoke(t55017, NM(166), SITE(34545), t55018, uint32_t(2)); }); });
(void)({ const Value t55021 = c2_28457; ({ const Value t55022[] = {({ const Value t55023[] = {Value(b_28464), Value(z0_28469)}; call(PX_28458, undefined, t55023, uint32_t(2)); }), ({ const Value t55024[] = {add(f3287(b_28464, K_28455), Value(h0_28470)), Value(z0_28469)}; call(PY_28459, undefined, t55024, uint32_t(2)); })}; invoke(t55021, NM(165), SITE(34546), t55022, uint32_t(2)); }); });
(void)({ const Value t55025 = c2_28457; ({ const Value t55026[] = {({ const Value t55027[] = {Value(b_28464), z1_28471}; call(PX_28458, undefined, t55027, uint32_t(2)); }), ({ const Value t55028[] = {add(f3287(b_28464, K_28455), Value(h1_28472)), z1_28471}; call(PY_28459, undefined, t55028, uint32_t(2)); })}; invoke(t55025, NM(165), SITE(34547), t55026, uint32_t(2)); }); });
(void)({ const Value t55029 = c2_28457; ({ const Value t55030[] = {({ const Value t55031[] = {Value(a2_28463), z1_28471}; call(PX_28458, undefined, t55031, uint32_t(2)); }), ({ const Value t55032[] = {add(f3287(a2_28463, K_28455), Value(h1_28472)), z1_28471}; call(PY_28459, undefined, t55032, uint32_t(2)); })}; invoke(t55029, NM(165), SITE(34548), t55030, uint32_t(2)); }); });
(void)({ const Value t55033 = c2_28457; invoke(t55033, NM(164), SITE(34549), nullptr, uint32_t(0)); });
(void)({ const Value t55034 = col_28473; set(c2_28457, NM(25), t55034, SITE(34550)); t55034; });
(void)({ const Value t55035 = c2_28457; invoke(t55035, NM(161), SITE(34551), nullptr, uint32_t(0)); });
return undefined;
}
// glassdome 92982
Value f3349(Value K_28937, Value P14_28938, Value x_28939, Value R3_28940, Value o_28941) { Globals& G = *now_; if (missing(o_28941)) o_28941 = Value(object()); 
const Value t56042 = K_28937; needObject(t56042); Value c2_28942 = get(t56042, NM(128), SITE(35216)); Value L3_28943 = get(t56042, NM(171), SITE(35217)); Value mat5_28944 = get(o_28941, NM(240), SITE(35218)); Value seed2_28945 = ({ const Value t56043 = get(o_28941, NM(106), SITE(35219)); truthy(t56043) ? t56043 : Value(1.0); }); Value h4_28946 = ({ const Value t56044 = get(o_28941, NM(182), SITE(35220)); truthy(t56044) ? t56044 : Value(0.62); }); Value n3_28947 = get(L3_28943, NM(203), SITE(35221)); Value inside12_28948 = ({ const Value t56045 = K_28937; ({ const Value t56046[] = {({ const Value t56047 = K_28937; ({ const Value t56048[] = {({ const Value t56049 = mat5_28944; ({ const Value t56050[] = {({ const Value t56051 = get(o_28941, NM(431), SITE(35222)); truthy(t56051) ? t56051 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t56049, NM(1631), SITE(35223), t56050, uint32_t(1)); }); }), ({ const Value t56052 = get(o_28941, NM(314), SITE(35224)); truthy(t56052) ? t56052 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_28947)))}; invoke(t56047, NM(234), SITE(35225), t56048, uint32_t(3)); }); })}; invoke(t56045, NM(233), SITE(35226), t56046, uint32_t(1)); }); });
if (less(n3_28947, Value(0.02), 1)) {
(void)({ const Value t56053[] = {K_28937, ({ const Value t56054 = P14_28938; ({ const Value t56055[] = {x_28939}; invoke(t56054, NM(83), SITE(35227), t56055, uint32_t(1)); }); }), ({ const Value t56056 = P14_28938; ({ const Value t56057[] = {Value((num(R3_28940) * 0.2))}; invoke(t56056, NM(241), SITE(35228), t56057, uint32_t(1)); }); }), Value(((num(R3_28940) * num(get(P14_28938, NM(235), SITE(35229)))) * 1.7)), ({ const Value t56058 = get(o_28941, NM(314), SITE(35230)); truthy(t56058) ? t56058 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_28947)))}; call(G.glow2_2242, undefined, t56053, uint32_t(6)); });
}
Value line8_28950 = ({ const Value t56059 = global(NM(154), SITE(35231)); ({ const Value t56060[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w3351, "", 2, {x_28939, R3_28940, h4_28946}, 2))}; invoke(t56059, NM(100), SITE(35232), t56060, uint32_t(2)); }); });
(void)({ const Value t56061 = P14_28938; ({ const Value t56062[] = {line8_28950, inside12_28948, Value(false)}; invoke(t56061, NM(245), SITE(35233), t56062, uint32_t(3)); }); });
if (((num(get(P14_28938, NM(235), SITE(35234))) * num(R3_28940)) > 12.0)) {
{
(void)({ const Value t56070 = ({ const Value t56063 = K_28937; ({ const Value t56064[] = {({ const Value t56065 = K_28937; ({ const Value t56066[] = {({ const Value t56067 = mat5_28944; ({ const Value t56068[] = {({ const Value t56069 = get(o_28941, NM(851), SITE(35235)); truthy(t56069) ? t56069 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t56067, NM(1631), SITE(35236), t56068, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_28947)))}; invoke(t56065, NM(234), SITE(35237), t56066, uint32_t(3)); }); })}; invoke(t56063, NM(233), SITE(35238), t56064, uint32_t(1)); }); }); set(c2_28942, NM(25), t56070, SITE(35239)); t56070; });
(void)({ const Value t56071 = c2_28942; invoke(t56071, NM(159), SITE(35240), nullptr, uint32_t(0)); });
{ double i_28956 = 0.0;
for (; (i_28956 < 13.0); (i_28956 = (i_28956 + 1.0))) {
{
double u_28957 = ((((i_28956 + 0.5) / 13.0) * 1.8) - 0.9); double r_28958 = (num(R3_28940) * (0.07 + (0.1 * num(({ const Value t56073[] = {seed2_28945, Value(i_28956)}; call(G.hash_226, undefined, t56073, uint32_t(2)); }))))); double y_28959 = ({ double t56075 = (f3350(u_28957, R3_28940, h4_28946) - r_28958); Jmin(t56075, Jmax(r_28958, (num(R3_28940) * (0.06 + (0.22 * num(({ const Value t56074[] = {seed2_28945, Value(i_28956), Value(2.0)}; call(G.hash_226, undefined, t56074, uint32_t(3)); }))))))); });
if ((y_28959 < (r_28958 * 0.9))) {
continue;
}
(void)({ const Value t56076 = c2_28942; ({ const Value t56077[] = {({ const Value t56078 = P14_28938; ({ const Value t56079[] = {add(add(x_28939, Value((u_28957 * num(R3_28940)))), Value(r_28958))}; invoke(t56078, NM(83), SITE(35241), t56079, uint32_t(1)); }); }), ({ const Value t56080 = P14_28938; ({ const Value t56081[] = {Value(y_28959)}; invoke(t56080, NM(241), SITE(35242), t56081, uint32_t(1)); }); })}; invoke(t56076, NM(166), SITE(35243), t56077, uint32_t(2)); }); });
(void)({ const Value t56082 = c2_28942; ({ const Value t56083[] = {({ const Value t56084 = P14_28938; ({ const Value t56085[] = {add(x_28939, Value((u_28957 * num(R3_28940))))}; invoke(t56084, NM(83), SITE(35244), t56085, uint32_t(1)); }); }), ({ const Value t56086 = P14_28938; ({ const Value t56087[] = {Value(y_28959)}; invoke(t56086, NM(241), SITE(35245), t56087, uint32_t(1)); }); }), Value((r_28958 * num(get(P14_28938, NM(235), SITE(35246))))), Value(0.0), Value(G.TAU52_2888)}; invoke(t56082, NM(175), SITE(35247), t56083, uint32_t(5)); }); });
(void)({ const Value t56088 = c2_28942; ({ const Value t56089[] = {Value((num(({ const Value t56090 = P14_28938; ({ const Value t56091[] = {add(x_28939, Value((u_28957 * num(R3_28940))))}; invoke(t56090, NM(83), SITE(35248), t56091, uint32_t(1)); }); })) - 0.5)), ({ const Value t56092 = P14_28938; ({ const Value t56093[] = {Value(y_28959)}; invoke(t56092, NM(241), SITE(35249), t56093, uint32_t(1)); }); }), Value(1.0), Value((y_28959 * num(get(P14_28938, NM(235), SITE(35250)))))}; invoke(t56088, NM(214), SITE(35251), t56089, uint32_t(4)); }); });
}
} }
(void)({ const Value t56094 = c2_28942; invoke(t56094, NM(161), SITE(35252), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56095 = P14_28938; ({ const Value t56096[] = {listed({line8_28950}), null, Value(1.1)}; invoke(t56095, NM(246), SITE(35253), t56096, uint32_t(3)); }); });
Value ribs3_28951 = Value(array());
for (Walk t56097(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t56097.next();) { Value u_28960 = t56097.now();
(void)({ const Value t56098 = ribs3_28951; ({ const Value t56099[] = {({ const Value t56100 = global(NM(154), SITE(35254)); ({ const Value t56101[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3352, "", 2, {x_28939, u_28960, R3_28940, h4_28946}, 2))}; invoke(t56100, NM(100), SITE(35255), t56101, uint32_t(2)); }); })}; invoke(t56098, NM(2), SITE(35256), t56099, uint32_t(1)); }); });
}
for (Walk t56102(listed({Value(0.36), Value(0.7)})); t56102.next();) { Value v_28964 = t56102.now();
(void)({ const Value t56103 = ribs3_28951; ({ const Value t56104[] = {listed({listed({Value((num(x_28939) - (num(R3_28940) * std::cos((num(v_28964) * 1.2))))), Value(({ double t56105 = (num(R3_28940) * num(h4_28946)); (t56105 * std::sin((num(v_28964) * 1.2))); }))}), listed({add(x_28939, Value((num(R3_28940) * std::cos((num(v_28964) * 1.2))))), Value(({ double t56106 = (num(R3_28940) * num(h4_28946)); (t56106 * std::sin((num(v_28964) * 1.2))); }))})})}; invoke(t56103, NM(2), SITE(35257), t56104, uint32_t(1)); }); });
}
(void)({ const Value t56107 = c2_28942; const Value t56109 = get(t56107, NM(45), SITE(35258)); const double t56110 = (num(t56109) * 0.6); set(t56107, NM(45), Value(t56110), SITE(35259)); t56110; });
(void)({ const Value t56111 = P14_28938; ({ const Value t56112[] = {ribs3_28951, null, Value(0.7)}; invoke(t56111, NM(246), SITE(35260), t56112, uint32_t(3)); }); });
(void)({ const Value t56113 = c2_28942; const Value t56115 = get(t56113, NM(45), SITE(35261)); const double t56116 = (num(t56115) / 0.6); set(t56113, NM(45), Value(t56116), SITE(35262)); t56116; });
(void)({ const Value t56117 = P14_28938; ({ const Value t56118[] = {Value((num(x_28939) - (num(R3_28940) * 1.04))), Value((-0.3)), Value((num(R3_28940) * 2.08)), Value(Jmax(0.6, (num(R3_28940) * 0.06))), ({ const Value t56119[] = {({ const Value t56120 = get(o_28941, NM(188), SITE(35263)); truthy(t56120) ? t56120 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_28944, undefined, t56119, uint32_t(1)); })}; invoke(t56117, NM(82), SITE(35264), t56118, uint32_t(5)); }); });
return undefined;
}
// function 95370
Value w3468(const Call& c) { (void)c;     Value v_29867 = c[0]; 
return Value((num(v_29867) * 0.85));
}
// function 100824
Value w3649(const Call& c) { (void)c;   const double n3_31223 = num(c.fn->held_()[0]); const Value top2_31220 = c.fn->held_()[1];  Value __31232 = c[0]; Value i_31233 = c[1]; 
double v_31234 = 1000000000.0;
{ Value e_31235 = i_31233;
for (; ({ Value t61831 = e_31235; less(t61831, add(i_31233, Value(n3_31223)), 0); }); (e_31235 = Value((num(e_31235) + 1.0)))) {
(void)(v_31234 = ({ double t61833 = v_31234; Jmin(t61833, num(element(top2_31220, ({ Value t61832 = e_31235; Jmin(num(t61832), (num(lengthOf(top2_31220, SITE(38160))) - 1.0)); })))); }));
} }
return Value(v_31234);
}
// function 101355
Value w3703(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31672 = c[0]; 
return add(f3700(p2_31672), Value(0.4));
}
// put6 102395
Value f3788(Value X_32397, Value z_32398, Value side7_32399, Value sc_32377, Value out10_32379) { Globals& G = *now_; 
Value p_32400 = ({ const Value t63547 = sc_32377; ({ const Value t63548[] = {X_32397, out10_32379}; invoke(t63547, NM(173), SITE(39005), t63548, uint32_t(2)); }); }); Value e_32401 = (less(side7_32399, Value(0.0), 0) ? get(p_32400, NM(1665), SITE(39006)) : get(p_32400, NM(1678), SITE(39007))); double o_32402 = Jmax(num(e_32401), (less(side7_32399, Value(0.0), 0) ? (num(z_32398) - 30.0) : (num(add(e_32401, z_32398)) - 35.6))); Value l_32403 = ({ const Value t63549[] = {p_32400, Value((num(side7_32399) * o_32402))}; call(G.bow2_3193, undefined, t63549, uint32_t(2)); });
return made(SHAPE(578), {({ Value t63550 = get(p_32400, NM(7), SITE(39008)); add(t63550, Value((num(get(p_32400, NM(128), SITE(39009))) * num(l_32403)))); }), ({ Value t63551 = get(p_32400, NM(108), SITE(39010)); add(t63551, Value((num(get(p_32400, NM(115), SITE(39011))) * num(l_32403)))); }), ({ const Value t63552 = sc_32377; ({ const Value t63553[] = {p_32400, side7_32399, Value(o_32402), X_32397}; invoke(t63552, NM(1166), SITE(39012), t63553, uint32_t(4)); }); })});
}
// arm3 102507
Value f3810(double s2_32521, double ex_32522, double ey_32523, double hx8_32524, double hy2_32525, double sh3_32490, Value sleeve2_32494, Value worn4_32485, Value top2_32477, Value skin3_32474, Value hand7_32495, double lean5_32492, double hip_32489, Value L3_32482, double n3_32461) { Globals& G = *now_; 
(void)f3806(listed({listed({Value(((s2_32521 * 0.19) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.05))}), listed({Value(ex_32522), Value(ey_32523)})}), 0.1, sleeve2_32494, L3_32482);
(void)({ Value t63736 = listed({listed({Value(ex_32522), Value(ey_32523)}), listed({Value(hx8_32524), Value(hy2_32525)})}); f3806(t63736, 0.085, ((((equal(worn4_32485, TX(2394)) || equal(worn4_32485, TX(2395))) || equal(worn4_32485, TX(2392))) || (((less(f3805(6.0, n3_32461), Value(0.5), 3) && !truthy(element(G.LONG4_3302, worn4_32485))) && !equal(worn4_32485, TX(2388))) && !equal(worn4_32485, TX(2384)))) ? top2_32477 : skin3_32474), L3_32482); });
(void)f3807(hx8_32524, hy2_32525, 0.055, 0.055, skin3_32474, L3_32482);
(void)({ const Value t63737 = hand7_32495; ({ const Value t63738[] = {listed({Value(hx8_32524), Value(hy2_32525)})}; invoke(t63737, NM(2), SITE(39110), t63738, uint32_t(1)); }); });
return undefined;
}
// function 104711
Value w3832(const Call& c) { (void)c;   const Value q2_32663 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32694 = c[0]; Value X_32695 = c[1]; Value h4_32696 = c[2]; 
if (({ Value t64057 = ({ const Value t64056[] = {Value(0.0)}; call(h4_32696, undefined, t64056, uint32_t(1)); }); less(t64057, Value((equal(q2_32663, TX(39)) ? 0.75 : 0.2)), 0); })) {
{
Value o_32697 = ({ Value t64059 = add(L3_32661, Value(1.0)); add(t64059, Value((7.0 * num(({ const Value t64058[] = {Value(1.0)}; call(h4_32696, undefined, t64058, uint32_t(1)); }))))); }); Value l_32698 = Value(array());
{ double k_32699 = 0.0;
for (; (k_32699 < 4.0); (k_32699 = (k_32699 + 1.0))) {
(void)({ const Value t64061 = l_32698; ({ const Value t64062[] = {listed({add(X_32695, Value(({ double t64064 = k_32699; (t64064 * (1.0 + (2.0 * num(({ const Value t64063[] = {Value(2.0)}; call(h4_32696, undefined, t64063, uint32_t(1)); }))))); }))), add(o_32697, Value(((num(({ const Value t64065[] = {Value(3.0), Value(k_32699)}; call(h4_32696, undefined, t64065, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t64061, NM(2), SITE(39248), t64062, uint32_t(1)); }); });
} }
(void)({ const Value t64066 = out10_32660; ({ const Value t64067[] = {made(SHAPE(584), {l_32698, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t64066, NM(2), SITE(39249), t64067, uint32_t(1)); }); });
}
}
if (({ Value t64069 = ({ const Value t64068[] = {Value(4.0)}; call(h4_32696, undefined, t64068, uint32_t(1)); }); less(t64069, Value((equal(q2_32663, TX(39)) ? 0.22 : 0.3)), 0); })) {
{
Value o_32700 = ({ Value t64071 = add(L3_32661, Value(0.4)); add(t64071, Value((6.4 * num(({ const Value t64070[] = {Value(5.0)}; call(h4_32696, undefined, t64070, uint32_t(1)); }))))); }); double v_32701 = (less(({ const Value t64072[] = {Value(6.0)}; call(h4_32696, undefined, t64072, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_32702 = (1.2 + (1.8 * num(({ const Value t64073[] = {Value(7.0)}; call(h4_32696, undefined, t64073, uint32_t(1)); })))); double k_32703 = (2.0 + (5.0 * num(({ const Value t64074[] = {Value(8.0)}; call(h4_32696, undefined, t64074, uint32_t(1)); }))));
(void)({ const Value t64075 = out10_32660; ({ const Value t64076[] = {made(SHAPE(583), {listed({listed({X_32695, o_32700}), listed({add(X_32695, Value(k_32703)), o_32700}), listed({add(X_32695, Value(k_32703)), add(o_32700, Value(w_32702))}), listed({X_32695, add(o_32700, Value(w_32702))})}), listed({Value(v_32701), Value(v_32701), Value(v_32701)})})}; invoke(t64075, NM(2), SITE(39250), t64076, uint32_t(1)); }); });
}
}
return undefined;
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
// side7 104995
Value f3880(Value lo_32984, Value hi_32985, Value p_32977) { 
Value out10_32986 = Value(array());
{ double i_32987 = 0.0;
for (; ({ double t64426 = i_32987; less(Value(t64426), lengthOf(p_32977, SITE(39375)), 0); }); (i_32987 = (i_32987 + 1.0))) {
{
Value q2_32988 = element(p_32977, i_32987); Value r_32989 = element(p_32977, ({ double t64427 = (i_32987 + 1.0); Jmod(t64427, num(lengthOf(p_32977, SITE(39376)))); })); bool a2_32990 = (less(element(q2_32988, 1.0), lo_32984, 3) && less(element(q2_32988, 1.0), hi_32985, 2)); Value cross5_32991 = ({ const Value t64430 = ({ const Value t64428 = listed({lo_32984, hi_32985}); ({ const Value t64429[] = {Value(function(w3881, "", 1, {q2_32988, r_32989}, 2))}; invoke(t64428, NM(52), SITE(39377), t64429, uint32_t(1)); }); }); ({ const Value t64431[] = {Value(function(w3882, "", 2, {r_32989, q2_32988}, 2))}; invoke(t64430, NM(67), SITE(39378), t64431, uint32_t(1)); }); });
if (a2_32990) {
(void)({ const Value t64432 = out10_32986; ({ const Value t64433[] = {q2_32988}; invoke(t64432, NM(2), SITE(39379), t64433, uint32_t(1)); }); });
}
for (Walk t64434(cross5_32991); t64434.next();) { Value v_32995 = t64434.now();
(void)({ const Value t64435 = out10_32986; ({ const Value t64436[] = {listed({({ Value t64441 = element(q2_32988, 0.0); add(t64441, Value(({ double t64440 = ({ double t64438 = ({ Value t64437 = element(r_32989, 0.0); (num(t64437) - num(element(q2_32988, 0.0))); }); (t64438 * (num(v_32995) - num(element(q2_32988, 1.0)))); }); (t64440 / ({ Value t64439 = element(r_32989, 1.0); (num(t64439) - num(element(q2_32988, 1.0))); })); }))); }), v_32995})}; invoke(t64435, NM(2), SITE(39380), t64436, uint32_t(1)); }); });
}
}
} }
return out10_32986;
}
// function 105221
Value w3901(const Call& c) { Globals& G = *now_; (void)c;   const Value i_33108 = c.fn->held_()[0]; const bool fuel2_33117 = truthy(c.fn->held_()[1]); const Value sc_33106 = c.fn->held_()[2]; const Value out10_33110 = c.fn->held_()[3];  Value s2_33154 = c[0]; 
double d_33155 = (num(s2_33154) - num(get(i_33108, NM(77), SITE(39474)))); double z_33156 = (30.0 - num(({ const Value t64667[] = {Value(d_33155)}; call(G.tarmac_1009, undefined, t64667, uint32_t(1)); })));
return ((less(Value(z_33156), add(f3897(s2_33154, sc_33106, out10_33110), Value(0.3)), 0) || (fuel2_33117 && less(({ const Value t64668[] = {Value(d_33155)}; call(G.abs9_3356, undefined, t64668, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_33156 - 0.35)));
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
// function 107933
Value w4054(const Call& c) { (void)c;   const Value card3_34051 = c.fn->held_()[0]; const double k_34057 = num(c.fn->held_()[1]); const double q2_34063 = num(c.fn->held_()[2]); const double ny_34065 = num(c.fn->held_()[3]); const double nx_34064 = num(c.fn->held_()[4]); const Value on13_34066 = c.fn->held_()[5]; const Value tr_34067 = c.fn->held_()[6];  const Value t66532 = listOf(c[0]); Value a2_34081 = element(t66532, 0.0); Value b_34082 = element(t66532, 1.0); Value u_34083 = element(t66532, 2.0); Value v_34084 = element(t66532, 3.0); Value i_34085 = c[1]; 
if (less(i_34085, Value(250.0), 1)) {
return undefined;
}

{ double y_34090 = Jmax(0.0, (f4056(v_34084, card3_34051, k_34057, q2_34063) - 1.0));
for (; ({ double t66534 = y_34090; (t66534 < Jmin(ny_34065, (f4056(u_34083, card3_34051, k_34057, q2_34063) + 1.0))); }); (y_34090 = (y_34090 + 1.0))) {
{ double x_34091 = Jmax(0.0, f4055(a2_34081, card3_34051, k_34057, q2_34063));
for (; ({ double t66536 = x_34091; (t66536 < Jmin(nx_34064, (f4055(b_34082, card3_34051, k_34057, q2_34063) + 1.0))); }); (x_34091 = (x_34091 + 1.0))) {
if (truthy(element(on13_34066, ({ double t66537 = (y_34090 * nx_34064); (t66537 + x_34091); })))) {
(void)({ double t66540 = ({ double t66538 = (y_34090 * nx_34064); (t66538 + x_34091); }); ({ const Value t66539 = add(i_34085, Value(1.0)); put(tr_34067, Value(t66540), t66539); t66539; }); });
}
} }
} }
return undefined;
}
// U2 108308
double f4109(Value x_34435, Value c2_34423) { 
return ({ double t66915 = (num(x_34435) - num(get(c2_34423, NM(222), SITE(41448)))); (t66915 / ({ Value t66914 = get(c2_34423, NM(223), SITE(41449)); (num(t66914) - num(get(c2_34423, NM(222), SITE(41450)))); })); });
}
// e 108331
Value f4113(Value x_34460, Value g_34445, Value P14_34421, Value mid5_34442) { 
return listed({({ Value t66932 = element(g_34445, 0.0); add(t66932, Value(({ Value t66931 = element(get(P14_34421, NM(84), SITE(41459)), 0.0); (num(t66931) * (num(x_34460) - num(mid5_34442))); }))); }), ({ Value t66934 = element(g_34445, 2.0); add(t66934, Value(({ Value t66933 = element(get(P14_34421, NM(84), SITE(41460)), 1.0); (num(t66933) * (num(x_34460) - num(mid5_34442))); }))); })});
}
// sc 109073
double f4145(Value d_34680) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_34680) - 0.7))));
}
// at 109377
Value w4168(const Call& c) { (void)c; Value self = c.self;  const Value w_34741 = c.fn->held_()[0]; const Value height_34748 = c.fn->held_()[1]; const Value a0_34746 = c.fn->held_()[2]; const Value H0_34745 = c.fn->held_()[3]; const Value m3_34742 = c.fn->held_()[4];  Value s2_34759 = c[0]; Value t_34760 = c[1]; 
Value q2_34761 = ({ Obj* t67654 = object(13); copyInto(t67654, ({ const Value t67655 = w_34741; ({ const Value t67656[] = {s2_34759, t_34760}; invoke(t67655, NM(53), SITE(41968), t67656, uint32_t(2)); }); })); t67654->put(NM(40), f4157(s2_34759, H0_34745, w_34741, m3_34742)); t67654->put(NM(391), Value(0.0)); t67654->put(NM(438), Value(0.0)); t67654->put(NM(481), Value(0.0)); t67654->put(NM(411), a0_34746); t67654->put(NM(412), TX(174)); t67654->put(NM(483), TX(29)); t67654->put(NM(66), TX(38)); t67654->put(NM(65), Value(0.1)); t67654->put(NM(453), null); t67654->put(NM(485), null); t67654->put(NM(99), null); Value{t67654}; });
if (truthy(({ const Value t67657 = global(NM(50), SITE(41969)); ({ const Value t67658[] = {self, TX(2482)}; invoke(t67657, NM(1747), SITE(41970), t67658, uint32_t(2)); }); }))) {
(void)({ const Value t67659 = self; ({ const Value t67660[] = {q2_34761, s2_34759, t_34760}; invoke(t67659, NM(490), SITE(41971), t67660, uint32_t(3)); }); });
}
return q2_34761;
}
// at14 112722
Value f4313(Value l_35733, Value y_35734, Value base10_35720, double N8_35724) { Globals& G = *now_; 
Value i_35735 = ({ const Value t69184[] = {Value((num(y_35734) - num(base10_35720))), Value(0.0), Value((N8_35724 - 1.0))}; call(G.clamp4_222, undefined, t69184, uint32_t(3)); }); double a2_35736 = std::floor(num(i_35735));
return ({ const Value t69185[] = {element(l_35733, a2_35736), element(l_35733, Jmin((N8_35724 - 1.0), (a2_35736 + 1.0))), Value((num(i_35735) - a2_35736))}; call(G.mix3_223, undefined, t69185, uint32_t(3)); });
}
// function 112936
Value w4357(const Call& c) { (void)c;   const Value p_35989 = c.fn->held_()[0];  Value v_35996 = c[0]; Value e_35997 = c[1]; 
return Value((num(element(p_35989, e_35997)) - num(v_35996)));
}
// outline 112985
Value f4375(Value side7_36035, double high4_36036, Value c2_36037, double S37_36038, double kS_36039, double y02_36040, Value pipe6_36041) { Globals& G = *now_; 
double k_36042 = Jmin(2.0, (1400.0 / num(get(side7_36035, NM(58), SITE(43110))))); double W8_36043 = (std::ceil((num(get(side7_36035, NM(58), SITE(43111))) * k_36042)) + 8.0); double H6_36044 = (truthy(get(side7_36035, NM(94), SITE(43112))) ? (std::ceil(((high4_36036 + 60.0) * k_36042)) + 4.0) : (std::floor(((y02_36040 / kS_36039) * k_36042)) + 2.0)); Value d_36045 = ({ const Value t69570[] = {Value((W8_36043 * H6_36044))}; construct(global(NM(1137), SITE(43113)), t69570, uint32_t(1)); });
Value a4_36046 = undefined;
if (truthy(get(side7_36035, NM(94), SITE(43114)))) {
{
Value q2_36049 = ({ const Value t69571[] = {Value(W8_36043), Value(H6_36044)}; call(G.sheet5_3618, undefined, t69571, uint32_t(2)); });
(void)({ const Value t69572 = q2_36049; ({ const Value t69573[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_36044 - 2.0))}; invoke(t69572, NM(1039), SITE(43115), t69573, uint32_t(6)); }); });
(void)({ const Value t69574 = side7_36035; ({ const Value t69575[] = {q2_36049, Value(k_36042), Value(true)}; invoke(t69574, NM(307), SITE(43116), t69575, uint32_t(3)); }); });
(void)(a4_36046 = get(({ const Value t69576 = q2_36049; ({ const Value t69577[] = {Value(0.0), Value(0.0), Value(W8_36043), Value(H6_36044)}; invoke(t69576, NM(1040), SITE(43117), t69577, uint32_t(4)); }); }), NM(629), SITE(43118)));
{ double i_36050 = 0.0;
for (; ({ double t69579 = i_36050; less(Value(t69579), lengthOf(d_36045, SITE(43119)), 0); }); (i_36050 = (i_36050 + 1.0))) {
(void)({ double t69582 = i_36050; ({ const Value t69581 = ({ Value t69580 = a4_36046; element(t69580, ((i_36050 * 4.0) + 3.0)); }); put(d_36045, Value(t69582), t69581); t69581; }); });
} }
}
} else {
{
(void)(a4_36046 = get(({ const Value t69583 = c2_36037; ({ const Value t69584[] = {Value(0.0), Value(0.0), Value(S37_36038), Value((std::ceil(y02_36040) + 1.0))}; invoke(t69583, NM(1040), SITE(43120), t69584, uint32_t(4)); }); }), NM(629), SITE(43121)));
Value xs_36051 = ({ const Value t69585 = global(NM(154), SITE(43122)); ({ const Value t69586[] = {made(SHAPE(11), {Value(W8_36043)}), Value(function(w4376, "", 2, {Value(k_36042), Value(kS_36039), Value(S37_36038)}, 2))}; invoke(t69585, NM(100), SITE(43123), t69586, uint32_t(2)); }); });
{ double y_36054 = 0.0;
for (; (y_36054 < H6_36044); (y_36054 = (y_36054 + 1.0))) {
{
double Y_36055 = (num(({ const Value t69588[] = {Value(std::floor((y02_36040 - ((((H6_36044 - 2.5) - y_36054) / k_36042) * kS_36039)))), Value(0.0), Value(std::ceil(y02_36040))}; call(G.clamp4_222, undefined, t69588, uint32_t(3)); })) * S37_36038);
{ double x_36056 = 0.0;
for (; (x_36056 < W8_36043); (x_36056 = (x_36056 + 1.0))) {
(void)({ double t69593 = ({ double t69591 = (y_36054 * W8_36043); (t69591 + x_36056); }); ({ const Value t69592 = ({ Value t69590 = a4_36046; element(t69590, ((num(add(Value(Y_36055), element(xs_36051, x_36056))) * 4.0) + 3.0)); }); put(d_36045, Value(t69593), t69592); t69592; }); });
} }
}
} }
}
}
Value top2_36047 = Value(array()); Value low9_36048 = Value(array());
{ double x_36057 = 0.0;
for (; (x_36057 < W8_36043); (x_36057 = (x_36057 + 1.0))) {
{
Value runs5_36058 = Value(array());
double a2_36059 = (-1.0);
{ double y_36061 = 0.0;
for (; (y_36061 <= H6_36044); (y_36061 = (y_36061 + 1.0))) {
{
bool on13_36062 = ((y_36061 < H6_36044) && less(element(d_36045, ({ double t69596 = (y_36061 * W8_36043); (t69596 + x_36057); })), Value(150.0), 1));
if ((on13_36062 && (a2_36059 < 0.0))) {
(void)(a2_36059 = y_36061);
}
if ((!on13_36062 && (a2_36059 >= 0.0))) {
{
if ((({ double t69597 = y_36061; (t69597 - a2_36059); }) > 2.0)) {
(void)({ const Value t69598 = runs5_36058; ({ const Value t69599[] = {listed({Value(a2_36059), Value(y_36061)})}; invoke(t69598, NM(2), SITE(43124), t69599, uint32_t(1)); }); });
}
(void)(a2_36059 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_36058, SITE(43125)), Value(1.0), 1) && (f4377(({ const Value t69600 = runs5_36058; ({ const Value t69601[] = {Value((-1.0))}; invoke(t69600, NM(53), SITE(43126), t69601, uint32_t(1)); }); }), k_36042) < 9.0)) && (f4377(element(runs5_36058, 0.0), k_36042) > 3.0)) && less(Value((((H6_36044 - 2.0) - num(element(({ const Value t69602 = runs5_36058; ({ const Value t69603[] = {Value((-1.0))}; invoke(t69602, NM(53), SITE(43127), t69603, uint32_t(1)); }); }), 0.0))) / k_36042)), pipe6_36041, 0)) && (({ Value t69608 = element(({ const Value t69604 = runs5_36058; ({ const Value t69605[] = {Value((-1.0))}; invoke(t69604, NM(53), SITE(43128), t69605, uint32_t(1)); }); }), 0.0); (num(t69608) - num(element(({ const Value t69606 = runs5_36058; ({ const Value t69607[] = {Value((-2.0))}; invoke(t69606, NM(53), SITE(43129), t69607, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_36042)))) {
(void)({ const Value t69609 = runs5_36058; invoke(t69609, NM(202), SITE(43130), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_36058, SITE(43131)), Value(1.0), 1) && (f4377(element(runs5_36058, 1.0), k_36042) > 9.0)) && (({ Value t69610 = element(element(runs5_36058, 0.0), 1.0); (num(t69610) - num(element(element(runs5_36058, 0.0), 0.0))); }) < (15.0 * k_36042))) && (({ Value t69611 = element(element(runs5_36058, 1.0), 0.0); (num(t69611) - num(element(element(runs5_36058, 0.0), 1.0))); }) > (2.5 * k_36042)))) {
(void)({ const Value t69612 = runs5_36058; invoke(t69612, NM(242), SITE(43132), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_36058, SITE(43133)))) {
{
(void)({ const Value t69613 = top2_36047; ({ const Value t69614[] = {Value(0.0)}; invoke(t69613, NM(2), SITE(43134), t69614, uint32_t(1)); }); });
(void)({ const Value t69615 = low9_36048; ({ const Value t69616[] = {Value(0.0)}; invoke(t69615, NM(2), SITE(43135), t69616, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t69617 = top2_36047; ({ const Value t69618[] = {Value((((H6_36044 - 2.0) - num(element(element(runs5_36058, 0.0), 0.0))) / k_36042))}; invoke(t69617, NM(2), SITE(43136), t69618, uint32_t(1)); }); });
(void)({ const Value t69619 = low9_36048; ({ const Value t69620[] = {Value((((H6_36044 - 2.0) - num(element(({ const Value t69621 = runs5_36058; ({ const Value t69622[] = {Value((-1.0))}; invoke(t69621, NM(53), SITE(43137), t69622, uint32_t(1)); }); }), 1.0))) / k_36042))}; invoke(t69619, NM(2), SITE(43138), t69620, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(645), {Value(function(w4378, "at", 1, {Value(k_36042), Value(W8_36043), top2_36047, low9_36048}, 2)), Value(function(w4379, "fine", 1, {Value(k_36042), Value(W8_36043), Value(H6_36044), top2_36047, d_36045}, 2)), Value(function(w4382, "inside", 3, {Value(H6_36044), Value(k_36042), Value(W8_36043), d_36045}, 2))});
}
// function 113224
Value w4411(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_36131 = c.fn->held_()[0]; const Value wideOf2_36143 = c.fn->held_()[1]; const Value form2_36140 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3];  Value x_36226 = c[0]; Value y_36227 = c[1]; 
Value v_36228 = ({ const Value t70594[] = {y_36227, Value(0.0), Value((num(Lh_36131) - 1.0))}; call(G.clamp4_222, undefined, t70594, uint32_t(3)); }); Value W8_36229 = ({ const Value t70595[] = {element(wideOf2_36143, std::floor(num(v_36228))), element(wideOf2_36143, (std::floor(num(v_36228)) + 1.0)), Value(Jmod(num(v_36228), 1.0))}; call(G.mix3_223, undefined, t70595, uint32_t(3)); }); double a2_36230 = std::fabs(num(x_36226)); double q2_36231 = Jmin(1.0, (a2_36230 / num(W8_36229)));
double h5_36232 = 0.0;
for (Walk t70596(form2_36140); t70596.next();) { Value e_36233 = t70596.now();
{
Value t_36234 = ({ const Value t70597[] = {Value(({ double t70599 = (num(y_36227) - num(get(e_36233, NM(224), SITE(43679)))); (t70599 / ({ Value t70598 = get(e_36233, NM(225), SITE(43680)); (num(t70598) - num(get(e_36233, NM(224), SITE(43681)))); })); }))}; call(G.clamp4_222, undefined, t70597, uint32_t(1)); }); Value m3_36235 = ({ Value t70604 = ({ const Value t70600[] = {get(e_36233, NM(222), SITE(43682)), get(e_36233, NM(223), SITE(43683)), t_36234}; call(G.mix3_223, undefined, t70600, uint32_t(3)); }); add(t70604, Value(({ double t70603 = ({ double t70601 = (2.0 * num(t_36234)); (t70601 * (1.0 - num(t_36234))); }); (t70603 * num(({ const Value t70602 = get(e_36233, NM(1799), SITE(43684)); truthy(t70602) ? t70602 : Value(0.0); }))); }))); }); double b_36236 = (truthy(get(e_36233, NM(53), SITE(43686))) ? ({ double t70605 = std::fabs((a2_36230 - num(m3_36235))); (t70605 / num(get(e_36233, NM(77), SITE(43685)))); }) : 0.0);
(void)(h5_36232 = ({ double t70614 = h5_36232; (t70614 + ({ double t70613 = ({ double t70610 = ({ Value t70607 = get(e_36233, NM(182), SITE(43687)); (num(t70607) * (truthy(get(e_36233, NM(53), SITE(43689))) ? ((b_36236 < 1.0) ? ((1.0 + std::cos((b_36236 * M_PI))) / 2.0) : 0.0) : (1.0 - f4408(Value((({ double t70606 = (a2_36230 - num(m3_36235)); (t70606 / num(get(e_36233, NM(77), SITE(43688)))); }) + 0.5)))))); }); (t70610 * (less(get(e_36233, NM(224), SITE(43692)), Value(0.0), 1) ? f4408(Value(({ double t70609 = (num(y_36227) - num(get(e_36233, NM(224), SITE(43690)))); (t70609 / num(({ const Value t70608 = get(e_36233, NM(1800), SITE(43691)); truthy(t70608) ? t70608 : Value(8.0); }))); }))) : 1.0)); }); (t70613 * f4408(Value(({ double t70612 = (num(get(e_36233, NM(225), SITE(43693))) - num(y_36227)); (t70612 / num(({ const Value t70611 = get(e_36233, NM(216), SITE(43694)); truthy(t70611) ? t70611 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t70618 = ({ double t70616 = h5_36232; (t70616 * num(({ const Value t70615[] = {Value(((num(W8_36229) - a2_36230) / 5.0))}; call(G.clamp4_222, undefined, t70615, uint32_t(1)); }))); }); (t70618 + (num(({ const Value t70617 = get(get(E2_36100, NM(1279), SITE(43695)), NM(1801), SITE(43696)); !t70617.none() ? t70617 : Value(2.4); })) * (1.0 - (q2_36231 * q2_36231)))); }));
}
// function 113574
Value w4492(const Call& c) { (void)c;   const Value a2_36645 = c.fn->held_()[0]; const double near13_36650 = num(c.fn->held_()[1]);  Value q2_36654 = c[0]; 
return Value((std::fabs(({ Value t70996 = element(q2_36654, 1.0); (num(t70996) - num(get(a2_36645, NM(126), SITE(43862)))); })) < (near13_36650 + 1.5)));
}
// rear 114682
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value low9_37190 = c.fn->held_()[1]; const Value s2_37187 = c.fn->held_()[2];  Value P14_37192 = c[0]; 
for (Walk t71519(get(q2_37186, NM(122), SITE(44097))); t71519.next();) { Value t_37193 = t71519.now();
(void)({ const Value t71520 = P14_37192; ({ Arr* t71521 = array(1); spread(t71521, t_37193); const Value t71521r = invoke(t71520, NM(539), SITE(44098), t71521->a, uint32_t(t71521->n)); keep(t71521); t71521r; }); });
}
if (truthy(element(get(q2_37186, NM(122), SITE(44099)), 0.0))) {
(void)({ const Value t71522[] = {P14_37192, Value(({ Value t71523 = element(element(get(q2_37186, NM(122), SITE(44100)), 0.0), 0.0); (num(t71523) - (num(element(element(get(q2_37186, NM(122), SITE(44101)), 0.0), 2.0)) * 0.3)); })), ({ const Value t71524 = get(q2_37186, NM(423), SITE(44102)); !t71524.none() ? t71524 : Value((num(low9_37190) - 8.0)); }), ({ const Value t71525 = get(q2_37186, NM(1290), SITE(44103)); !t71525.none() ? t71525 : Value(12.0); })}; call(G.below_3642, undefined, t71522, uint32_t(4)); });
}
if (truthy(get(q2_37186, NM(1668), SITE(44104)))) {
(void)({ Arr* t71526 = array(4); t71526->push(P14_37192); spread(t71526, ({ const Value t71527 = get(q2_37186, NM(1668), SITE(44105)); ({ const Value t71528[] = {Value(0.0), Value(4.0)}; invoke(t71527, NM(211), SITE(44106), t71528, uint32_t(2)); }); })); t71526->push(Value(true)); t71526->push(element(get(q2_37186, NM(1668), SITE(44107)), 4.0)); const Value t71526r = call(G.bigear_3673, undefined, t71526->a, uint32_t(t71526->n)); keep(t71526); t71526r; });
}
(void)({ Value t71530; t71530 = ({ const Value t71531 = q2_37186; const Value t71532 = get(t71531, NM(457), SITE(44108)); if (t71532.none()) goto L71529; ({ const Value t71533[] = {P14_37192, Value(1.0)}; call(t71532, t71531, t71533, uint32_t(2)); }); }); L71529: t71530; });
(void)({ const Value t71534 = P14_37192; ({ const Value t71535[] = {({ const Value t71536[] = {s2_37187}; call(G.shell2_3633, undefined, t71536, uint32_t(1)); }), get(q2_37186, NM(173), SITE(44109))}; invoke(t71534, NM(181), SITE(44110), t71535, uint32_t(2)); }); });
(void)({ const Value t71537[] = {P14_37192, ({ const Value t71538[] = {s2_37187}; call(G.shell2_3633, undefined, t71538, uint32_t(1)); }), Value(function(w4582, "", 0, {q2_37186, P14_37192}, 2))}; call(G.inside9_3635, undefined, t71537, uint32_t(3)); });
(void)f4551(P14_37192, s2_37187, ({ const Value t71539 = get(q2_37186, NM(135), SITE(44111)); !t71539.none() ? t71539 : Value(0.35); }));
(void)({ const Value t71540 = q2_37186; ({ const Value t71541[] = {P14_37192}; invoke(t71540, NM(533), SITE(44112), t71541, uint32_t(1)); }); });
(void)({ const Value t71542 = P14_37192; ({ const Value t71543[] = {({ const Value t71544[] = {s2_37187}; call(G.shell2_3633, undefined, t71544, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t71542, NM(183), SITE(44113), t71543, uint32_t(4)); }); });
(void)({ Value t71546; t71546 = ({ const Value t71547 = q2_37186; const Value t71548 = get(t71547, NM(479), SITE(44114)); if (t71548.none()) goto L71545; ({ const Value t71549[] = {P14_37192, Value(1.0)}; call(t71548, t71547, t71549, uint32_t(2)); }); }); L71545: t71546; });
return undefined;
}
// screen3 114708
Value f4585(Value P14_37196, Value v_37197, Value side7_37198, Value o_37199) { Globals& G = *now_; if (missing(o_37199)) o_37199 = Value(object()); 
Value d_37200 = ({ Arr* t71595 = array(1); spread(t71595, v_37197); const Value t71595r = call(G.pan2_3630, undefined, t71595->a, uint32_t(t71595->n)); keep(t71595); t71595r; }); Value k_37201 = ({ const Value t71596 = get(o_37199, NM(77), SITE(44140)); truthy(t71596) ? t71596 : Value(0.9); });
(void)({ Value t71600 = element(v_37197, 0.0); Value t71601 = ({ Value t71598 = element(v_37197, 2.0); add(t71598, ({ const Value t71597 = element(v_37197, 6.0); truthy(t71597) ? t71597 : Value(0.0); })); }); f4553(P14_37196, d_37200, t71600, t71601, ({ const Value t71599 = get(o_37199, NM(181), SITE(44141)); !t71599.none() ? t71599 : Value(2.0); })); });
(void)({ const Value t71602[] = {P14_37196, d_37200, Value(function(w4586, "", 0, {o_37199, P14_37196, v_37197, k_37201, side7_37198}, 2))}; call(G.inside9_3635, undefined, t71602, uint32_t(3)); });
if (!equal(get(o_37199, NM(1816), SITE(44142)), Value(0.0))) {
(void)({ const Value t71603[] = {P14_37196, add(element(v_37197, 0.0), Value(1.6)), Value((num(element(v_37197, 1.0)) * 0.96))}; call(G.wipe2_3645, undefined, t71603, uint32_t(3)); });
}
return undefined;
}
// bore 133741
Value f4672(Value x_37684, Value R3_37685, Value X_37686, Value Y_37687, double F6_37688, Value G16_37689) { Globals& G = *now_; 
Value T4_37690 = get(R3_37685, NM(1826), SITE(44746)); double far7_37692 = Jmin(90.0, Jmax(2.5, num(get(T4_37690, NM(217), SITE(44747)))));
(void)({ const Value t72771 = ({ const Value t72770[] = {get(T4_37690, NM(249), SITE(44748))}; call(G.css6_4104, undefined, t72770, uint32_t(1)); }); set(x_37684, NM(25), t72771, SITE(44749)); t72771; });
(void)({ const Value t72772 = x_37684; ({ const Value t72773[] = {Value(({ Value t72774 = get(G16_37689, NM(7), SITE(44750)); (num(t72774) - (num(get(G16_37689, NM(4), SITE(44751))) * 3.0)); })), Value(({ Value t72775 = get(G16_37689, NM(8), SITE(44752)); (num(t72775) - (num(get(G16_37689, NM(4), SITE(44753))) * 3.0)); })), Value((num(get(G16_37689, NM(4), SITE(44754))) * 6.0)), Value((num(get(G16_37689, NM(4), SITE(44755))) * 6.0))}; invoke(t72772, NM(44), SITE(44756), t72773, uint32_t(4)); }); });
(void)f4674(get(T4_37690, NM(188), SITE(44757)), 0.0, 1.0, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
(void)f4674(get(T4_37690, NM(341), SITE(44758)), 1.0, 2.7, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
if (truthy(get(T4_37690, NM(48), SITE(44759)))) {
(void)f4674(get(T4_37690, NM(48), SITE(44760)), 0.95, 1.12, x_37684, T4_37690, far7_37692, X_37686, Y_37687, F6_37688);
}
double m3_37694 = (num(({ Value t72776 = get(T4_37690, NM(183), SITE(44761)); add(t72776, get(T4_37690, NM(126), SITE(44762))); })) / 2.0); double r_37695 = (std::fabs(({ Value t72777 = get(T4_37690, NM(126), SITE(44763)); (num(t72777) - num(get(T4_37690, NM(183), SITE(44764)))); })) / 2.0);
(void)f4675(far7_37692, (less(get(T4_37690, NM(217), SITE(44768)), Value(90.0), 0) ? get(T4_37690, NM(924), SITE(44765)) : ({ const Value t72778 = get(T4_37690, NM(249), SITE(44766)); ({ const Value t72779[] = {Value(function(w4676, "", 2, {T4_37690}, 2))}; invoke(t72778, NM(16), SITE(44767), t72779, uint32_t(1)); }); })), x_37684, X_37686, T4_37690, m3_37694, r_37695, Y_37687, F6_37688);
{ double d_37713 = ({ double t72784 = ({ double t72783 = ({ Value t72782 = get(T4_37690, NM(217), SITE(44769)); Jmod(num(t72782), G.LAMPS2_299); }); (t72783 + G.LAMPS2_299); }); Jmod(t72784, G.LAMPS2_299); });
for (; (d_37713 < far7_37692); (void)(d_37713 = ({ double t72780 = d_37713; (t72780 + G.LAMPS2_299); }))) {
{
if ((d_37713 < 3.0)) {
continue;
}
double w_37714 = 0.55; Value y02_37715 = f4673(d_37713, 5.3, Y_37687, F6_37688); Value y12_37716 = f4673((d_37713 + 1.1), 5.3, Y_37687, F6_37688);
(void)({ const Value t72786 = ({ const Value t72785[] = {get(T4_37690, NM(257), SITE(44770)), Value(0.95)}; call(G.css6_4104, undefined, t72785, uint32_t(2)); }); set(x_37684, NM(25), t72786, SITE(44771)); t72786; });
(void)({ const Value t72787 = x_37684; invoke(t72787, NM(159), SITE(44772), nullptr, uint32_t(0)); });
(void)({ const Value t72788 = x_37684; ({ const Value t72789[] = {({ const Value t72790[] = {Value((m3_37694 - w_37714)), Value(d_37713)}; call(X_37686, undefined, t72790, uint32_t(2)); }), y02_37715}; invoke(t72788, NM(166), SITE(44773), t72789, uint32_t(2)); }); });
(void)({ const Value t72791 = x_37684; ({ const Value t72792[] = {({ const Value t72793[] = {Value((m3_37694 + w_37714)), Value(d_37713)}; call(X_37686, undefined, t72793, uint32_t(2)); }), y02_37715}; invoke(t72791, NM(165), SITE(44774), t72792, uint32_t(2)); }); });
(void)({ const Value t72794 = x_37684; ({ const Value t72795[] = {({ const Value t72796[] = {Value((m3_37694 + w_37714)), Value((d_37713 + 1.1))}; call(X_37686, undefined, t72796, uint32_t(2)); }), y12_37716}; invoke(t72794, NM(165), SITE(44775), t72795, uint32_t(2)); }); });
(void)({ const Value t72797 = x_37684; ({ const Value t72798[] = {({ const Value t72799[] = {Value((m3_37694 - w_37714)), Value((d_37713 + 1.1))}; call(X_37686, undefined, t72799, uint32_t(2)); }), y12_37716}; invoke(t72797, NM(165), SITE(44776), t72798, uint32_t(2)); }); });
(void)({ const Value t72800 = x_37684; invoke(t72800, NM(164), SITE(44777), nullptr, uint32_t(0)); });
(void)({ const Value t72801 = x_37684; invoke(t72801, NM(161), SITE(44778), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// target 151060
Value f4863(Value k_38823, Value keep4_38824) { Globals& G = *now_; 
return (truthy(keep4_38824) ? get(element(G.KITS_92, k_38823), NM(1379), SITE(46549)) : get(element(G.KITS_92, k_38823), NM(929), SITE(46550)));
}
// function 151163
Value w4886(const Call& c) { (void)c;   const Value d_38874 = c.fn->held_()[0];  Value g_38878 = c[0]; 
return Value(({ Value t75240 = get(g_38878, NM(930), SITE(46675)); !equal(t75240, get(d_38874, NM(49), SITE(46676))); }));
}
// put6 152616
Value f4949(Value ok2_39074, Value t_39075, Value l_39070) { 
if (truthy(ok2_39074)) {
(void)({ const Value t75727 = l_39070; ({ const Value t75728[] = {t_39075}; invoke(t75727, NM(2), SITE(47140), t75728, uint32_t(1)); }); });
}
return undefined;
}
// function 153278
Value w5023(const Call& c) { (void)c;   const Value trip3_39304 = c.fn->held_()[0];  Value x_39335 = c[0]; 
return Value(({ Value t76611 = get(x_39335, NM(49), SITE(47889)); equal(t76611, Value(num(get(trip3_39304, NM(1915), SITE(47890))))); }));
}
// slow5 153295
Value f5027(Value part_39342, double v_39343, Value c2_39307) { 
(void)({ const double t76616 = ({ double t76615 = Jmin(num(element(c2_39307, part_39342)), 2.0); Jmax(t76615, (num(element(c2_39307, part_39342)) - v_39343)); }); put(c2_39307, part_39342, Value(t76616)); t76616; });
return undefined;
}
// function 153550
Value w5058(const Call& c) { (void)c;   const Value n3_39440 = c.fn->held_()[0];  Value x_39441 = c[0]; 
return Value(equal(get(x_39441, NM(1506), SITE(48095)), n3_39440));
}
// myPart 155088
Value f5128(Value s2_39710, Value car3_39711, Value cost_39712) { Globals& G = *now_; 
Value v_39713 = ({ const Value t77968[] = {({ const Value t77969[] = {cost_39712, Value(0.0), Value(Jmax(0.0, ({ Value t77971 = get(car3_39711, NM(2028), SITE(49268)); (num(t77971) - num(({ const Value t77970 = get(car3_39711, NM(2142), SITE(49269)); truthy(t77970) ? t77970 : Value(0.0); }))); })))}; call(G.clamp29_4600, undefined, t77969, uint32_t(3)); })}; call(G.round52_4605, undefined, t77968, uint32_t(1)); });
(void)({ const Value t77973 = add(({ const Value t77972 = get(car3_39711, NM(2142), SITE(49270)); truthy(t77972) ? t77972 : Value(0.0); }), v_39713); set(car3_39711, NM(2142), t77973, SITE(49271)); t77973; });
if (truthy(v_39713)) {
(void)f4981(s2_39710, Value((-num(v_39713))), TX(3113));
}
return v_39713;
}
// function 155610
Value w5188(const Call& c) { (void)c;     Value x_39914 = c[0]; Value y_39915 = c[1]; 
return Value(({ Value t78990 = ({ const Value t78986 = regex(TX(3659), ""); ({ const Value t78987[] = {x_39914}; invoke(t78986, NM(210), SITE(50256), t78987, uint32_t(1)); }); }); (num(t78990) - num(({ const Value t78988 = regex(TX(3659), ""); ({ const Value t78989[] = {y_39915}; invoke(t78988, NM(210), SITE(50257), t78989, uint32_t(1)); }); }))); }));
}
// function 155640
Value w5208(const Call& c) { Globals& G = *now_; (void)c;     Value k_39945 = c[0]; 
return ({ const Value t79033[] = {get(element(G.GEAR_4720, k_39945), NM(64), SITE(50304))}; call(G.low6_4679, undefined, t79033, uint32_t(1)); });
}
// sky2 156301
Value f5222(Value a2_39997, Value b_39998, Value p2_39988, double x02_39982, double y02_39983, double W8_39980, double H6_39981) { 
return ({ const Value t79283 = p2_39988; ({ const Value t79284[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), ({ const Value t79285 = p2_39988; ({ const Value t79286[] = {Value(0.0), Value(y02_39983), Value(0.0), Value((y02_39983 + H6_39981)), listed({Value(0.0), b_39998}), listed({Value(1.0), a2_39997})}; invoke(t79285, NM(236), SITE(50502), t79286, uint32_t(6)); }); }), Value(0.0)}; invoke(t79283, NM(126), SITE(50503), t79284, uint32_t(6)); }); });
}
// function 156679
Value w5266(const Call& c) { (void)c;     Value p2_40194 = c[0]; 
return ({ const Value t79620 = p2_40194; ({ const Value t79621[] = {Value(0.26), Value(0.72), Value(function(w5267, "", 1, {}, 2)), Value(0.05)}; invoke(t79620, NM(431), SITE(50696), t79621, uint32_t(4)); }); });
}
// function 158892
Value w5453(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value d_40818 = c.fn->held_()[2];  Value p2_40872 = c[0]; 
(void)({ const Value t81178 = p2_40872; ({ const Value t81179[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t81180[] = {get(D9_40817, NM(1056), SITE(51615))}; call(dim12_40819, undefined, t81180, uint32_t(1)); })}; invoke(t81178, NM(126), SITE(51616), t81179, uint32_t(5)); }); });
(void)({ const Value t81181 = p2_40872; ({ const Value t81182[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t81183[] = {get(D9_40817, NM(861), SITE(51617))}; call(dim12_40819, undefined, t81183, uint32_t(1)); })}; invoke(t81181, NM(126), SITE(51618), t81182, uint32_t(5)); }); });
(void)({ const Value t81184 = p2_40872; ({ const Value t81185[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_40818, Value(0.5), 0) ? TX(4110) : ({ const Value t81186[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim12_40819, undefined, t81186, uint32_t(1)); }))}; invoke(t81184, NM(126), SITE(51619), t81185, uint32_t(5)); }); });
for (Walk t81187(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t81187.next();) { const Value t81188 = listOf(t81187.now()); Value a2_40873 = element(t81188, 0.0); Value b_40874 = element(t81188, 1.0);
(void)({ const Value t81189 = p2_40872; ({ const Value t81190[] = {a2_40873, b_40874, Value(0.25), Value(0.72), Value(0.0), TX(4111)}; invoke(t81189, NM(126), SITE(51620), t81190, uint32_t(6)); }); });
}
(void)({ const Value t81191 = p2_40872; ({ const Value t81192[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t81193[] = {TX(3852)}; call(dim12_40819, undefined, t81193, uint32_t(1)); })}; invoke(t81191, NM(112), SITE(51621), t81192, uint32_t(4)); }); });
(void)({ const Value t81194 = p2_40872; ({ const Value t81195[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t81196[] = {TX(3852)}; call(dim12_40819, undefined, t81196, uint32_t(1)); })}; invoke(t81194, NM(126), SITE(51622), t81195, uint32_t(5)); }); });
(void)({ const Value t81197 = p2_40872; ({ const Value t81198[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t81199[] = {TX(4112)}; call(dim12_40819, undefined, t81199, uint32_t(1)); })}; invoke(t81197, NM(126), SITE(51623), t81198, uint32_t(5)); }); });
return undefined;
}
// function 159813
Value w5537(const Call& c) { (void)c;     Value p2_41085 = c[0]; 
return ({ const Value t82055 = p2_41085; ({ const Value t82056[] = {Value(0.0), Value(0.0), Value(function(w5538, "", 1, {}, 2))}; invoke(t82055, NM(431), SITE(52037), t82056, uint32_t(3)); }); });
}
// view 160826
Value w5576(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41214 = c.fn->held_()[0];  Value t_41217 = c[0]; 
return (less(t_41217, Value(7.2), 0) ? listed({Value((num(X_41214) - 0.1)), Value(1.05), ({ const Value t82413[] = {Value(1.5), Value(1.7), ({ const Value t82414[] = {t_41217, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82414, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82413, uint32_t(3)); })}) : (less(t_41217, Value(10.6), 0) ? listed({Value((num(X_41214) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_41214, Value(1.0), Value(1.65)})));
}
// found 160933
Value f5607(Value c2_41280, Value d_41281) { Globals& G = *now_; 
const Value t82635 = c2_41280; needObject(t82635); Value P14_41282 = get(t82635, NM(633), SITE(52340)); Value G16_41283 = get(t82635, NM(425), SITE(52341)); Value w_41284 = ({ const Value t82636[] = {G16_41283}; call(G.screen4_5106, undefined, t82636, uint32_t(1)); }); Value y_41285 = ({ const Value t82637[] = {TX(2880), add(get(get(get(P14_41282, NM(53), SITE(52342)), NM(2235), SITE(52343)), NM(7), SITE(52344)), Value(0.4)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t82637, uint32_t(3)); }); bool v_41286 = equal(get(d_41281, NM(135), SITE(52345)), TX(4380)); Value X_41287 = (equal(get(d_41281, NM(135), SITE(52349)), TX(2585)) ? add(get(G16_41283, NM(532), SITE(52346)), Value(0.75)) : Value(({ Value t82638 = add(element(w_41284, 0.0), Value(0.62)); Jmax(num(t82638), num(add(get(get(G16_41283, NM(359), SITE(52347)), NM(7), SITE(52348)), Value(0.1)))); })));
(void)({ const Value t82643 = ({ const Value t82641 = ({ const Value t82639 = y_41285; ({ const Value t82640[] = {TX(674), Value(1.5), made(SHAPE(104), {TX(623)})}; invoke(t82639, NM(922), SITE(52350), t82640, uint32_t(3)); }); }); ({ const Value t82642[] = {X_41287, Value(1.0), made(SHAPE(104), {TX(623)})}; invoke(t82641, NM(918), SITE(52351), t82642, uint32_t(3)); }); }); ({ const Value t82644[] = {Value((-1.0))}; invoke(t82643, NM(644), SITE(52352), t82644, uint32_t(1)); }); });
Value t0_41288 = get(y_41285, NM(122), SITE(52353));
(void)({ const Value t82649 = ({ const Value t82647 = ({ const Value t82645 = y_41285; ({ const Value t82646[] = {TX(4082), Value(0.9)}; invoke(t82645, NM(922), SITE(52354), t82646, uint32_t(2)); }); }); ({ const Value t82648[] = {TX(925), Value(40.0)}; invoke(t82647, NM(922), SITE(52355), t82648, uint32_t(2)); }); }); invoke(t82649, NM(75), SITE(52356), nullptr, uint32_t(0)); });
Value c1_41289 = add(t0_41288, Value(2.0)); Value c22_41290 = add(c1_41289, Value(3.4)); Value c3_41291 = add(c22_41290, Value(2.8)); Value len2_41292 = add(c3_41291, Value(3.0)); Value l_41293 = ({ Value t82650 = made(SHAPE(892), {listed({TX(4381), TX(4382), TX(2), TX(4383)}), listed({TX(4384), TX(4385), TX(4386), TX(4387)}), listed({TX(4388), TX(4389), TX(4390), TX(4383)}), listed({TX(4391), TX(4392), TX(4393), TX(4383)})}); element(t82650, get(d_41281, NM(135), SITE(52357))); }); double hx7_41294 = (num(X_41287) - 0.39); double hy2_41295 = 1.24;
return made(SHAPE(885), {len2_41292, listed({c1_41289, c22_41290, c3_41291}), Value(function(w5608, "view", 1, {c1_41289, c3_41291, P14_41282, c22_41290, Value(hx7_41294), Value(hy2_41295), d_41281, G16_41283}, 2)), Value(array()), ({ Arr* t82651 = array(2); t82651->push(listed({add(t0_41288, Value(0.8)), TX(693)})); spread(t82651, (v_41286 ? Value(array()) : listed({listed({add(c3_41291, Value(0.04)), TX(986)})}))); Value{t82651}; }), Value(function(w5609, "at", 1, {y_41285, t0_41288, w_41284, c3_41291, Value(v_41286), d_41281, G16_41283, Value(hx7_41294), Value(hy2_41295), l_41293, c22_41290}, 0))});
}
// function 161099
Value w5643(const Call& c) { (void)c;   const Value G16_41395 = c.fn->held_()[0];  Value p_41413 = c[0]; 
return ({ const Value t82810 = p_41413; ({ const Value t82811[] = {add(get(G16_41395, NM(532), SITE(52476)), Value(0.1)), Value(1.36), Value(function(w5644, "", 1, {}, 2))}; invoke(t82810, NM(431), SITE(52477), t82811, uint32_t(3)); }); });
}
// function 161648
Value w5780(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41887 = c.fn->held_()[0]; const Value n3_41888 = c.fn->held_()[1]; const Value c2_41886 = c.fn->held_()[2];  Value p3_41909 = c[0]; 
return ({ const Value t83728[] = {p3_41909, get(G16_41887, NM(110), SITE(53087)), n3_41888, Value(0.4), get(c2_41886, NM(1021), SITE(53088))}; call(G.wheel3_1504, undefined, t83728, uint32_t(5)); });
}
// fx 161840
Value w5832(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42083 = c.fn->held_()[0]; const double wx_42079 = num(c.fn->held_()[1]); const double wy_42080 = num(c.fn->held_()[2]); const Value t_42082 = c.fn->held_()[3];  Value x_42086 = c[0]; Value V3_42087 = c[1]; Value X_42088 = c[2]; 
if (truthy(arc2_42083)) {
(void)({ const Value t84018[] = {x_42086, ({ const Value t84019[] = {Value(wx_42079)}; call(X_42088, undefined, t84019, uint32_t(1)); }), Value(({ Value t84020 = get(V3_42087, NM(8), SITE(53236)); (num(t84020) - (wy_42080 * num(get(V3_42087, NM(135), SITE(53237))))); })), get(V3_42087, NM(135), SITE(53238)), t_42082, Value(22.0), Value(0.7)}; call(G.sparks2_4908, undefined, t84018, uint32_t(7)); });
}
return undefined;
}
// at 161879
Value w5837(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_42104 = c.fn->held_()[0]; const Value c2_42102 = c.fn->held_()[1]; const double mx_42106 = num(c.fn->held_()[2]); const Value wy_42105 = c.fn->held_()[3];  Value t_42107 = c[0]; 
Value arc2_42108 = ({ const Value t84041 = ({ const Value t84039[] = {t_42107, Value(0.5), Value(1.5)}; call(G.on8_5147, undefined, t84039, uint32_t(3)); }); truthy(t84041) ? t84041 : ({ const Value t84040[] = {t_42107, Value(1.8), Value(3.0)}; call(G.on8_5147, undefined, t84040, uint32_t(3)); }); }); double f3_42109 = (truthy(arc2_42108) ? (0.55 + (0.45 * std::fabs(({ double t84042 = std::sin((num(t_42107) * 91.0)); (t84042 * std::sin(((num(t_42107) * 57.0) + 1.0))); })))) : 0.0); Value wux_42110 = add(wx_42104, Value((0.2 * num(({ const Value t84043[] = {Value(((num(t_42107) - 0.5) / 2.5))}; call(G.clamp40_5143, undefined, t84043, uint32_t(1)); }))))); Value m3_42111 = ({ Value t84044 = get(c2_42102, NM(909), SITE(53262)); Value t84045 = listed({listed({Value(0.0), Value(mx_42106), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.15), Value(mx_42106), TX(2139), made(SHAPE(981), {TX(4525), Value(1.0)})})}); f5322(t_42107, t84044, t84045, made(SHAPE(183), {Value(1.0)})); }); Value gr_42112 = ({ const Value t84046[] = {t_42107, Value(3.4), Value(4.3)}; call(G.on8_5147, undefined, t84046, uint32_t(3)); }); Value gx_42113 = ({ Value t84048 = add(wx_42104, Value(0.02)); add(t84048, Value((0.17 * num(({ const Value t84047[] = {t_42107, Value(3.4), Value(4.3)}; call(G.S21_5146, undefined, t84047, uint32_t(3)); }))))); }); double lift6_42114 = ({ double t84051 = (0.1 * (1.0 - num(({ const Value t84049[] = {t_42107, Value(3.15), Value(3.4)}; call(G.S21_5146, undefined, t84049, uint32_t(3)); })))); (t84051 + (0.12 * num(({ const Value t84050[] = {t_42107, Value(4.3), Value(4.5)}; call(G.S21_5146, undefined, t84050, uint32_t(3)); })))); });
if (less(t_42107, Value(3.15), 0)) {
(void)({ double t84053 = (num(wux_42110) - 0.16); f5323(m3_42111, Value(t84053), ({ Value t84052 = add(wy_42105, Value(0.05)); add(t84052, Value((0.008 * std::sin((num(t_42107) * 21.0))))); }), undefined); });
} else {
(void)({ double t84054 = (num(gx_42113) - 0.19); Value t84055 = add(add(wy_42105, Value(0.1)), Value(lift6_42114)); f5323(m3_42111, Value(t84054), t84055, made(SHAPE(943), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(985), {Value(object()), listed({m3_42111}), listed({Value(function(w5838, "", 1, {wx_42104, wy_42105, t_42107, wux_42110, arc2_42108, gx_42113}, 2))}), made(SHAPE(984), {wux_42110, wy_42105, Value(f3_42109)}), gr_42112, Value(function(w5839, "fx", 3, {arc2_42108, wux_42110, wy_42105, t_42107, gr_42112, gx_42113}, 2))});
}
// function 161922
Value w5847(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_42147 = c.fn->held_()[0]; const bool a2_42144 = truthy(c.fn->held_()[1]); const Value i1_42129 = c.fn->held_()[2]; const Value t_42143 = c.fn->held_()[3]; const Value i2_42130 = c.fn->held_()[4]; const Value H1_42131 = c.fn->held_()[5]; const Value H22_42135 = c.fn->held_()[6]; const Value c2_42127 = c.fn->held_()[7]; const Value G16_42128 = c.fn->held_()[8];  Value p_42154 = c[0]; 
return ({ const Value t84123 = h4_42147; ({ const Value t84124[] = {p_42154, (a2_42144 ? i1_42129 : (less(t_42143, Value(7.15), 0) ? i2_42130 : ({ 0.0; undefined; }))), made(SHAPE(988), {Value((0.04 * std::sin((num(t_42143) * 4.0)))), (a2_42144 ? H1_42131 : H22_42135), Value(((a2_42144 && equal(get(c2_42127, NM(909), SITE(53308)), TX(2884))) && equal(i1_42129, ({ const Value t84125[] = {get(G16_42128, NM(110), SITE(53309))}; call(G.bodyOf_89, undefined, t84125, uint32_t(1)); }))))})}; invoke(t84123, NM(307), SITE(53310), t84124, uint32_t(3)); }); });
}
// view 164637
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42626 = num(c.fn->held_()[0]); const double B12_42627 = num(c.fn->held_()[1]); const Value P14_42621 = c.fn->held_()[2]; const Value view10_42629 = c.fn->held_()[3];  Value t_42630 = c[0]; 
return (truthy(({ const Value t84922[] = {t_42630, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84922, uint32_t(3)); })) ? listed({get(P14_42621, NM(128), SITE(53903)), Value(1.3), Value((({ Value t84921 = get(P14_42621, NM(300), SITE(53904)); (num(t84921) - num(get(P14_42621, NM(12), SITE(53905)))); }) / 1.7))}) : view10_42629);
}
// function 164923
Value w5976(const Call& c) { (void)c;   const Value f3_42688 = c.fn->held_()[0];  Value c3_42691 = c[0]; 
return Value(({ Value t85071 = get(c3_42691, NM(110), SITE(54042)); equal(t85071, get(get(f3_42688, NM(217), SITE(54043)), NM(110), SITE(54044))); }));
}
// function 115
Value w6131(const Call& c) { (void)c;   const double a2_43221 = num(c.fn->held_()[0]); const double b_43222 = num(c.fn->held_()[1]); const Value n3_43220 = c.fn->held_()[2];  Value __43223 = c[0]; Value i_43224 = c[1]; 
return Value((a2_43221 + ({ double t87448 = ((b_43222 - a2_43221) * num(i_43224)); (t87448 / (num(n3_43220) - 1.0)); })));
}
// constructor 507
Value w6168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43329 = c[0]; 
(void)({ const Value t87861 = ({ const Value t87860[] = {el2_43329}; construct(G.Surface_48, t87860, uint32_t(1)); }); set(self, NM(77), t87861, SITE(56977)); t87861; });
(void)({ const Value t87862 = Value(object()); set(self, NM(2468), t87862, SITE(56978)); t87862; });
(void)({ const Value t87863 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t87863, SITE(56979)); t87863; });
return self;
}
// keys 649
Value w6185(const Call& c) { (void)c;      
return Value((truthy(({ const Value t87979 = get(get(global(NM(5), SITE(57090)), NM(6), SITE(57091)), NM(18), SITE(57092)); ({ const Value t87980[] = {TX(4754)}; invoke(t87979, NM(2345), SITE(57093), t87980, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// draw 972
Value w6239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43621 = c[0]; 
Value x_43622 = ({ const Value t88489 = get(self, NM(77), SITE(57545)); invoke(t88489, NM(1188), SITE(57546), nullptr, uint32_t(0)); });
if ((!truthy(x_43622) || !truthy(get(self, NM(2478), SITE(57547))))) {
return undefined;
}
const Value t88490 = get(self, NM(77), SITE(57548)); needObject(t88490); Value w_43623 = get(t88490, NM(4), SITE(57549)); Value h4_43624 = get(t88490, NM(182), SITE(57550)); double foot8_43625 = 16.0; double H6_43626 = ((num(h4_43624) - foot8_43625) / 2.0); Value X_43627 = Value(function(w6240, "X", 1, {w_43623, self}, 2)); Value hi_43628 = ({ const Value t88491 = get(self, NM(2312), SITE(57551)); truthy(t88491) ? t88491 : get(self, NM(2478), SITE(57552)); }); Value best2_43629 = ({ const Value t88496 = ({ Value t88493; t88493 = ({ const Value t88494 = get(self, NM(336), SITE(57553)); if (t88494.none()) goto L88492; get(t88494, NM(2007), SITE(57554)); }); L88492: t88493; }); truthy(t88496) ? t88496 : ({ const Value t88495[] = {hi_43628}; call(G.peaks_49, undefined, t88495, uint32_t(1)); }); }); Value key7_43630 = ({ const Value t88500 = ({ const Value t88498 = ({ const Value t88497 = best2_43629; invoke(t88497, NM(637), SITE(57555), nullptr, uint32_t(0)); }); ({ const Value t88499[] = {get(global(NM(14), SITE(57556)), NM(15), SITE(57557))}; invoke(t88498, NM(16), SITE(57558), t88499, uint32_t(1)); }); }); invoke(t88500, NM(17), SITE(57559), nullptr, uint32_t(0)); });
if (!equal(key7_43630, get(self, NM(193), SITE(57560)))) {
{
(void)({ const Value t88501 = key7_43630; set(self, NM(193), t88501, SITE(57561)); t88501; });
(void)({ const bool t88502 = true; set(get(self, NM(77), SITE(57562)), NM(2361), Value(t88502), SITE(57563)); t88502; });
}
}
(void)({ const Value t88503 = get(self, NM(77), SITE(57564)); ({ const Value t88504[] = {Value(function(w6241, "", 1, {X_43627, h4_43624, Value(foot8_43625), w_43623, Value(H6_43626), hi_43628, best2_43629, self}, 2))}; invoke(t88503, NM(2469), SITE(57565), t88504, uint32_t(1)); }); });
Value S37_43631 = get(self, NM(336), SITE(57566));
if (truthy(S37_43631)) {
for (Walk t88505(listed({listed({get(S37_43631, NM(1271), SITE(57567)), TX(5119), Value(1.4)}), listed({get(S37_43631, NM(2194), SITE(57568)), get(G.C_30, NM(37), SITE(57569)), Value(1.8)})})); t88505.next();) { const Value t88506 = listOf(t88505.now()); Value l_43655 = element(t88506, 0.0); Value c2_43656 = element(t88506, 1.0); Value lw_43657 = element(t88506, 2.0);
{ Box* k_43658 = box(Value(0.0));
for (bool t88507 = false;; t88507 = true) { if (t88507) { k_43658 = box(k_43658->v); (k_43658->v = Value((num(k_43658->v) + 1.0)));
 } if (!less(k_43658->v, Value(2.0), 0)) break;
{
double y02_43659 = (H6_43626 * num(add(k_43658->v, Value(1.0))));
(void)({ const Value t88508 = c2_43656; set(x_43622, NM(158), t88508, SITE(57570)); t88508; });
(void)({ const Value t88509 = lw_43657; set(x_43622, NM(162), t88509, SITE(57571)); t88509; });
(void)({ const Value t88510 = TX(82); set(x_43622, NM(156), t88510, SITE(57572)); t88510; });
(void)({ const Value t88511 = x_43622; invoke(t88511, NM(159), SITE(57573), nullptr, uint32_t(0)); });
Box* on13_43660 = box(Value(false));
(void)({ const Value t88513 = ({ const Value t88512[] = {l_43655}; call(G.evened_50, undefined, t88512, uint32_t(1)); }); ({ const Value t88514[] = {Value(function(w6248, "", 2, {Value(reinterpret_cast<uint64_t>(k_43658), 0), X_43627, Value(y02_43659), Value(H6_43626), Value(reinterpret_cast<uint64_t>(on13_43660), 0), x_43622, self}, 2))}; invoke(t88513, NM(21), SITE(57574), t88514, uint32_t(1)); }); });
(void)({ const Value t88515 = x_43622; invoke(t88515, NM(163), SITE(57575), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t88516 = t_43621; !truthy(t88516) ? t88516 : Value(less(get(t_43621, NM(0), SITE(57576)), Value(200.0), 1)); }))) {
(void)({ const Value t88517 = listed({Value(Jmax(0.0, num(get(t_43621, NM(1842), SITE(57577))))), Value(Jmax(0.0, num(get(t_43621, NM(1), SITE(57578)))))}); ({ const Value t88518[] = {Value(function(w6249, "", 2, {Value(H6_43626), w_43623, X_43627, t_43621, x_43622, self}, 2))}; invoke(t88517, NM(21), SITE(57579), t88518, uint32_t(1)); }); });
}
return undefined;
}
// bend 1211
Value w6275(const Call& c) { (void)c;     Value r_43834 = c[0]; 
double m3_43835 = ((std::ceil(((num(r_43834) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_43835), Value(118.0)})});
}
// back 2415
Value w6366(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44474 = c[0]; Value S37_44475 = c[1]; Value D9_44476 = c[2]; 
Value W8_44477 = TX(5590); Value st4_44478 = made(SHAPE(1085), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t90572 = p_44474; ({ const Value t90573[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t90574 = p_44474; ({ const Value t90575[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5591), TX(4138), TX(1710)}; invoke(t90574, NM(1062), SITE(58815), t90575, uint32_t(7)); }); }), TX(5532), Value(1.4)}; invoke(t90572, NM(278), SITE(58816), t90573, uint32_t(5)); }); });
(void)({ const Value t90576 = p_44474; ({ const Value t90577[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5265), TX(5287), Value(1.0)}; invoke(t90576, NM(278), SITE(58817), t90577, uint32_t(5)); }); });
(void)({ const Value t90578[] = {p_44474, Value((-58.0)), Value(2.0), Value(55.0), f6258(D9_44476, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_44478, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_43728, undefined, t90578, uint32_t(6)); });
(void)({ const Value t90579 = p_44474; ({ const Value t90580[] = {get(U2_43709, NM(115), SITE(58818)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5592)}; invoke(t90579, NM(596), SITE(58819), t90580, uint32_t(5)); }); });
(void)({ const Value t90581 = p_44474; ({ const Value t90582[] = {S37_44475, get(S37_44475, NM(1097), SITE(58820)), get(S37_44475, NM(288), SITE(58821)), Value(52.6), Value(3.8), TX(5593)}; invoke(t90581, NM(901), SITE(58822), t90582, uint32_t(6)); }); });
(void)({ const Value t90583 = p_44474; ({ const Value t90584[] = {S37_44475, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_44477, W8_44477, TX(5594)}), Value(5.0), TX(5437)})}; invoke(t90583, NM(2509), SITE(58823), t90584, uint32_t(3)); }); });
(void)({ const Value t90585 = p_44474; ({ const Value t90586[] = {S37_44475, Value(40.0), Value(11.2), W8_44477, made(SHAPE(1112), {st4_44478, TX(5437)})}; invoke(t90585, NM(2510), SITE(58824), t90586, uint32_t(5)); }); });
(void)({ const Value t90587 = p_44474; ({ const Value t90588[] = {add(add(TX(5177), get(S37_44475, NM(2511), SITE(58825))), TX(5595)), Value(58.0), Value((-20.0)), Value(6.0), TX(5592), made(SHAPE(1115), {Value(44.0)})}; invoke(t90587, NM(596), SITE(58826), t90588, uint32_t(6)); }); });
{ double k_44479 = 0.0;
for (; (k_44479 <= 4.0); (k_44479 = (k_44479 + 1.0))) {
{
Value w_44480 = ({ const Value t90590[] = {Value((212.0 - (16.0 * k_44479)))}; call(clk2_43698, undefined, t90590, uint32_t(1)); }); double c2_44481 = std::cos(num(w_44480)); double s2_44482 = std::sin(num(w_44480));
(void)({ const Value t90591 = p_44474; ({ const Value t90592[] = {((k_44479 > 3.0) ? TX(5596) : W8_44477), Value((truthy(Jmod(k_44479, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_44481 * 55.0))), Value((2.0 + (s2_44482 * 55.0))), Value((58.0 + (c2_44481 * 50.5))), Value((2.0 + (s2_44482 * 50.5)))}; invoke(t90591, NM(48), SITE(58827), t90592, uint32_t(6)); }); });
}
} }
(void)({ const Value t90593 = p_44474; ({ const Value t90594[] = {TX(3035), Value(58.0), Value(64.0), Value(5.4), TX(5592), made(SHAPE(108), {Value(5.0)})}; invoke(t90593, NM(596), SITE(58828), t90594, uint32_t(6)); }); });
for (Walk t90595(get(self, NM(1154), SITE(58829))); t90595.next();) { const Value t90596 = listOf(t90595.now()); Value X_44483 = element(t90596, 0.0); Value y_44484 = element(t90596, 1.0);
for (Walk t90597(listed({Value((-1.0)), Value(1.0)})); t90597.next();) { Value d_44485 = t90597.now();
{
{ double k_44486 = 0.0;
for (; (k_44486 <= 4.0); (k_44486 = (k_44486 + 1.0))) {
{
Value w_44487 = ({ const Value t90599[] = {Value((num(d_44485) * (130.0 - (20.0 * k_44486))))}; call(clk2_43698, undefined, t90599, uint32_t(1)); }); double c2_44488 = std::cos(num(w_44487)); double s2_44489 = std::sin(num(w_44487)); bool hot3_44490 = (less(X_44483, Value(0.0), 0) ? (less(d_44485, Value(0.0), 0) ? (k_44486 == 4.0) : (k_44486 == 0.0)) : (k_44486 == 0.0));
(void)({ const Value t90600 = p_44474; ({ const Value t90601[] = {(hot3_44490 ? TX(5596) : W8_44477), Value((truthy(Jmod(k_44486, 2.0)) ? 1.0 : 2.0)), add(X_44483, Value((c2_44488 * 27.0))), add(y_44484, Value((s2_44489 * 27.0))), add(X_44483, Value((c2_44488 * (truthy(Jmod(k_44486, 2.0)) ? 23.4 : 21.0)))), add(y_44484, Value((s2_44489 * (truthy(Jmod(k_44486, 2.0)) ? 23.4 : 21.0))))}; invoke(t90600, NM(48), SITE(58830), t90601, uint32_t(6)); }); });
}
} }
(void)({ const Value t90602 = p_44474; ({ const Value t90603[] = {(less(X_44483, Value(0.0), 0) ? (less(d_44485, Value(0.0), 0) ? TX(5136) : TX(5133)) : (less(d_44485, Value(0.0), 0) ? TX(3837) : TX(1622))), add(X_44483, Value((num(d_44485) * 11.0))), Value((num(y_44484) - 28.0)), Value(5.2), TX(5592), made(SHAPE(1128), {Value(20.0), Value(5.0)})}; invoke(t90602, NM(596), SITE(58831), t90603, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 2697
Value w6390(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44651 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44656 = c.fn->held_()[3]; const Value hub2_44657 = c.fn->held_()[4];  Value f3_44658 = c[0]; Value i_44659 = c[1]; 
const Value t91044 = listOf(element(get(self, NM(1154), SITE(59091)), i_44659)); Value X_44660 = element(t91044, 0.0); Value y_44661 = element(t91044, 1.0); Value r_44662 = element(t91044, 5.0); double q2_44663 = (num(r_44662) / 26.0);
(void)({ const Value t91045 = p_44651; ({ const Value t91046[] = {X_44660, y_44661, ({ const Value t91047[] = {Value(((-120.0) + (240.0 * num(({ const Value t91048[] = {f3_44658, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91048, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91047, uint32_t(1)); }), TX(5209), Value((21.0 * q2_44663)), Value(2.2), N8_44656, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91045, NM(552), SITE(59092), t91046, uint32_t(9)); }); });
(void)({ const Value t91049 = p_44651; ({ const Value t91050[] = {X_44660, y_44661, Value((5.0 * q2_44663)), hub2_44657}; invoke(t91049, NM(231), SITE(59093), t91050, uint32_t(4)); }); });
(void)({ const Value t91051 = p_44651; ({ const Value t91052[] = {X_44660, y_44661, Value((5.0 * q2_44663)), Value(0.7), TX(5659)}; invoke(t91051, NM(47), SITE(59094), t91052, uint32_t(5)); }); });
return undefined;
}
// function 2703
Value w6391(const Call& c) { (void)c;   const Value p_44651 = c.fn->held_()[0];  const Value t91053 = listOf(c[0]); Value c2_44664 = element(t91053, 0.0); Value on13_44665 = element(t91053, 1.0); Value i_44666 = c[1]; 
return ({ const Value t91054 = p_44651; ({ const Value t91055[] = {Value(((-21.0) + (num(i_44666) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_44665) ? c2_44664 : TX(5432))}; invoke(t91054, NM(82), SITE(59095), t91055, uint32_t(6)); }); });
}
// function 2754
Value w6395(const Call& c) { (void)c;   const Value p_44669 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value Y_44672 = c.fn->held_()[2];  const Value t91109 = listOf(c[0]); Value x_44693 = element(t91109, 0.0); Value y_44694 = element(t91109, 1.0); Value n4_44695 = element(t91109, 2.0); Value b_44696 = element(t91109, 3.0); Value i_44697 = c[1]; 
double r_44698 = (less(i_44697, Value(3.0), 1) ? 17.0 : (truthy(i_44697) ? 12.2 : 16.0));
(void)({ const Value t91110 = p_44669; ({ const Value t91111[] = {x_44693, y_44694, Value((r_44698 + 0.8)), TX(5551)}; invoke(t91110, NM(231), SITE(59118), t91111, uint32_t(4)); }); });
(void)({ const Value t91112 = p_44669; ({ const Value t91113[] = {x_44693, y_44694, Value(r_44698), TX(4480), TX(5675)}; invoke(t91112, NM(683), SITE(59119), t91113, uint32_t(5)); }); });
(void)({ const Value t91114 = p_44669; ({ const Value t91115[] = {x_44693, y_44694, Value((r_44698 + 0.3)), Value(0.7), TX(5676)}; invoke(t91114, NM(47), SITE(59120), t91115, uint32_t(5)); }); });
{ double k_44699 = 0.0;
for (; (k_44699 <= 8.0); (k_44699 = (k_44699 + 1.0))) {
{
Value g_44700 = ({ const Value t91117[] = {Value(((-52.0) + (k_44699 * 13.0)))}; call(clk2_43698, undefined, t91117, uint32_t(1)); }); double c2_44701 = std::cos(num(g_44700)); double s2_44702 = std::sin(num(g_44700)); bool h4_44703 = (((!equal(i_44697, Value(0.0)) && !equal(i_44697, Value(2.0))) && (k_44699 == 8.0)) || (equal(i_44697, Value(2.0)) && (k_44699 == 0.0)));
(void)({ const Value t91118 = p_44669; ({ const Value t91119[] = {(h4_44703 ? TX(5678) : Y_44672), Value((truthy(Jmod(k_44699, 4.0)) ? 1.2 : 2.0)), add(x_44693, Value((c2_44701 * (r_44698 - 1.6)))), add(y_44694, Value((s2_44702 * (r_44698 - 1.6)))), add(x_44693, Value((c2_44701 * (r_44698 - (truthy(Jmod(k_44699, 4.0)) ? 3.0 : 4.6))))), add(y_44694, Value((s2_44702 * (r_44698 - (truthy(Jmod(k_44699, 4.0)) ? 3.0 : 4.6)))))}; invoke(t91118, NM(48), SITE(59121), t91119, uint32_t(6)); }); });
}
} }
(void)({ const Value t91120 = p_44669; ({ const Value t91121[] = {n4_44695, x_44693, add(y_44694, Value((r_44698 * 0.6))), Value(((less(i_44697, Value(0.0), 1) && less(i_44697, Value(4.0), 0)) ? 4.2 : 4.8)), Y_44672, made(SHAPE(1123), {Value(3.6), Value((r_44698 * 1.4))})}; invoke(t91120, NM(596), SITE(59122), t91121, uint32_t(6)); }); });
return undefined;
}
// back 2954
Value w6416(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44823 = c[0]; Value S37_44824 = c[1]; Value D9_44825 = c[2]; 
Value W8_44826 = TX(5711); Value st4_44827 = made(SHAPE(1085), {Value(0.8), Value(0.14), Value(0.6)}); Value dim12_44828 = TX(5712);
(void)({ const Value t91412 = p_44823; ({ const Value t91413[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5713), TX(5160), Value(1.4)}; invoke(t91412, NM(278), SITE(59288), t91413, uint32_t(5)); }); });
(void)({ const Value t91414 = p_44823; ({ const Value t91415[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t91416 = p_44823; ({ const Value t91417[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5714), TX(5715), TX(5716)}; invoke(t91416, NM(1062), SITE(59289), t91417, uint32_t(7)); }); }), TX(5717), Value(1.0)}; invoke(t91414, NM(278), SITE(59290), t91415, uint32_t(5)); }); });
for (Walk t91418(listed({Value((-56.0)), Value(56.0)})); t91418.next();) { Value X_44829 = t91418.now();
(void)({ const Value t91419 = p_44823; ({ const Value t91420[] = {X_44829, Value((-6.0)), Value(61.0), TX(376)}; invoke(t91419, NM(231), SITE(59291), t91420, uint32_t(4)); }); });
}
for (Walk t91421(get(self, NM(1154), SITE(59292))); t91421.next();) { const Value t91422 = listOf(t91421.now()); Value X_44830 = element(t91422, 0.0); Value y_44831 = element(t91422, 1.0);
(void)({ const Value t91423 = p_44823; ({ const Value t91424[] = {X_44830, y_44831, Value(27.0), TX(376)}; invoke(t91423, NM(231), SITE(59293), t91424, uint32_t(4)); }); });
}
(void)({ const Value t91425 = p_44823; ({ const Value t91426[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5718), TX(5719), Value(0.8)}; invoke(t91425, NM(82), SITE(59294), t91426, uint32_t(8)); }); });
for (Walk t91427(listed({Value((-1.0)), Value(1.0)})); t91427.next();) { Value s2_44832 = t91427.now();
{
(void)({ const Value t91428 = p_44823; ({ const Value t91429[] = {Value(((num(s2_44832) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5720), TX(5721), Value(0.8)}; invoke(t91428, NM(82), SITE(59295), t91429, uint32_t(8)); }); });
(void)({ const Value t91430 = p_44823; ({ const Value t91431[] = {listed({Value((num(s2_44832) * 22.0)), Value((-66.0)), Value((num(s2_44832) * 14.0)), Value((-72.0)), Value((num(s2_44832) * 14.0)), Value((-69.0)), Value((num(s2_44832) * 7.0)), Value((-69.0)), Value((num(s2_44832) * 7.0)), Value((-63.0)), Value((num(s2_44832) * 14.0)), Value((-63.0)), Value((num(s2_44832) * 14.0)), Value((-60.0))}), Value(0.0), TX(5717)}; invoke(t91430, NM(278), SITE(59296), t91431, uint32_t(3)); }); });
}
}
(void)({ const Value t91432[] = {p_44823, Value((-56.0)), Value((-6.0)), Value(57.0), f6258(D9_44825, TOP13_43720, bodyOf3_43710), made(SHAPE(1134), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t91433 = object(2); copyInto(t91433, st4_44827); t91433->put(NM(4), Value(0.7)); Value{t91433}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_43728, undefined, t91432, uint32_t(6)); });
(void)({ const Value t91434 = p_44823; ({ const Value t91435[] = {get(U2_43709, NM(115), SITE(59297)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_44826}; invoke(t91434, NM(596), SITE(59298), t91435, uint32_t(5)); }); });
(void)({ const Value t91436 = p_44823; ({ const Value t91437[] = {S37_44824, Value(57.0), made(SHAPE(1114), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44826, W8_44826, W8_44826})})}; invoke(t91436, NM(2509), SITE(59299), t91437, uint32_t(3)); }); });
{ Value r_44833 = get(S37_44824, NM(1097), SITE(59300));
for (; ({ Value t91439 = r_44833; less(t91439, get(S37_44824, NM(288), SITE(59301)), 2); }); (void)(r_44833 = add(r_44833, Value(100.0)))) {
{
Value a2_44834 = ({ const Value t91440 = p_44823; ({ const Value t91441[] = {S37_44824, r_44833}; invoke(t91440, NM(1385), SITE(59302), t91441, uint32_t(2)); }); }); double c2_44835 = std::cos(num(a2_44834)); double s2_44836 = std::sin(num(a2_44834));
(void)({ const Value t91442 = p_44823; ({ const Value t91443[] = {TX(5722), Value(2.0), Value((56.0 + (c2_44835 * 57.0))), Value(((-6.0) + (s2_44836 * 57.0))), Value((56.0 + (c2_44835 * 49.0))), Value(((-6.0) + (s2_44836 * 49.0)))}; invoke(t91442, NM(48), SITE(59303), t91443, uint32_t(6)); }); });
}
} }
(void)({ const Value t91444 = p_44823; ({ const Value t91445[] = {S37_44824, Value(40.0), Value(9.0), W8_44826, made(SHAPE(1125), {st4_44827})}; invoke(t91444, NM(2510), SITE(59304), t91445, uint32_t(5)); }); });
(void)({ const Value t91446 = p_44823; ({ const Value t91447[] = {add(TX(5226), get(S37_44824, NM(2511), SITE(59305))), Value(56.0), Value((-24.0)), Value(6.4), W8_44826, made(SHAPE(1115), {Value(48.0)})}; invoke(t91446, NM(596), SITE(59306), t91447, uint32_t(6)); }); });
for (Walk t91448(listed({Value((-56.0)), Value(56.0)})); t91448.next();) { Value X_44837 = t91448.now();
(void)({ const Value t91449 = p_44823; ({ const Value t91450[] = {Value((num(X_44837) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5723), TX(5182), Value(0.9)}; invoke(t91449, NM(269), SITE(59307), t91450, uint32_t(8)); }); });
}
(void)({ const Value t91451 = get(self, NM(1154), SITE(59308)); ({ const Value t91452[] = {Value(function(w6417, "", 2, {clk2_43698, p_44823, W8_44826, dim12_44828}, 2))}; invoke(t91451, NM(21), SITE(59309), t91452, uint32_t(1)); }); });
return undefined;
}
// function 2985
Value w6419(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44845 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44850 = c.fn->held_()[3]; const Value hub2_44851 = c.fn->held_()[4];  Value f3_44852 = c[0]; Value i_44853 = c[1]; 
const Value t91486 = listOf(element(get(self, NM(1154), SITE(59333)), i_44853)); Value X_44854 = element(t91486, 0.0); Value y_44855 = element(t91486, 1.0);
(void)({ const Value t91487 = p_44845; ({ const Value t91488[] = {X_44854, add(y_44855, Value(5.0)), ({ const Value t91489[] = {Value(((-52.0) + (104.0 * num(({ const Value t91490[] = {f3_44852, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91490, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91489, uint32_t(1)); }), TX(5209), Value(20.0), Value(2.4), N8_44850, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91487, NM(552), SITE(59334), t91488, uint32_t(9)); }); });
(void)({ const Value t91491 = p_44845; ({ const Value t91492[] = {X_44854, add(y_44855, Value(5.0)), Value(4.0), hub2_44851}; invoke(t91491, NM(231), SITE(59335), t91492, uint32_t(4)); }); });
return undefined;
}
// arc2 3064
Value f6428(Value f3_44901, Value t_44902, Value c2_44903, Value p_44891, Value S37_44892) { 
{ Value r_44904 = f3_44901;
for (; ({ Value t91618 = r_44904; less(t91618, Value((num(t_44902) - 1.0)), 0); }); (void)(r_44904 = add(r_44904, Value(500.0)))) {
(void)({ const Value t91619 = p_44891; ({ const Value t91620[] = {S37_44892, add(r_44904, Value(25.0)), Value(Jmin(num(add(r_44904, Value(475.0))), num(t_44902))), Value(60.5), Value(3.6), c2_44903}; invoke(t91619, NM(901), SITE(59408), t91620, uint32_t(6)); }); });
} }
return undefined;
}
// rnd5 4235
double f6494(Box* s2_45337) { 
return (num((s2_45337->v = Value(Jmod((num(s2_45337->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 4352
Value w6502(const Call& c) { (void)c;   const Value pitch_45392 = c.fn->held_()[0]; const double need3_45396 = num(c.fn->held_()[1]);  Value e_45397 = c[0]; 
return Value(((num(pitch_45392) * num(e_45397)) >= need3_45396));
}
// back 5846
Value w6646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46118 = c[0]; Value S37_46119 = c[1]; Value D9_46120 = c[2]; 
(void)({ const Value t94728 = p_46118; ({ const Value t94729[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1710), TX(5525), Value(1.2)}; invoke(t94728, NM(82), SITE(61391), t94729, uint32_t(8)); }); });
for (Walk t94730(listed({Value((-1.0)), Value(1.0)})); t94730.next();) { Value m3_46124 = t94730.now();
{
(void)({ const Value t94731 = p_46118; ({ const Value t94732[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(81.0), TX(5525)}; invoke(t94731, NM(231), SITE(61392), t94732, uint32_t(4)); }); });
(void)({ const Value t94733 = p_46118; ({ const Value t94734[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(79.6), ({ const Value t94735 = p_46118; ({ const Value t94736[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5194), TX(5626), TX(6178)}; invoke(t94735, NM(1062), SITE(61393), t94736, uint32_t(7)); }); })}; invoke(t94733, NM(231), SITE(61394), t94734, uint32_t(4)); }); });
(void)({ const Value t94737 = p_46118; ({ const Value t94738[] = {Value((num(m3_46124) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6179)}; invoke(t94737, NM(47), SITE(61395), t94738, uint32_t(5)); }); });
(void)({ const Value t94739 = p_46118; ({ const Value t94740[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(69.0), TX(5160)}; invoke(t94739, NM(231), SITE(61396), t94740, uint32_t(4)); }); });
(void)({ const Value t94741 = p_46118; ({ const Value t94742[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(67.0), TX(6180), TX(5159)}; invoke(t94741, NM(683), SITE(61397), t94742, uint32_t(5)); }); });
}
}
(void)({ const Value t94743 = p_46118; ({ const Value t94744[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5160), TX(6181), Value(1.2)}; invoke(t94743, NM(82), SITE(61398), t94744, uint32_t(8)); }); });
(void)({ const Value t94745 = p_46118; ({ const Value t94746[] = {S37_46119, Value(65.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6182), TX(6182), Value(0.0)}), TX(6176)})}; invoke(t94745, NM(2509), SITE(61399), t94746, uint32_t(3)); }); });
(void)({ const Value t94747 = p_46118; ({ const Value t94748[] = {S37_46119, get(S37_46119, NM(1097), SITE(61400)), get(S37_46119, NM(288), SITE(61401)), Value(64.0), Value(5.0), TX(6176)}; invoke(t94747, NM(901), SITE(61402), t94748, uint32_t(6)); }); });
(void)({ const Value t94749 = p_46118; ({ const Value t94750[] = {S37_46119, Value(44.0), Value(13.0), TX(6182), made(SHAPE(1112), {G.TALL_126, TX(6183)})}; invoke(t94749, NM(2510), SITE(61403), t94750, uint32_t(5)); }); });
(void)({ const Value t94751 = p_46118; ({ const Value t94752[] = {add(TX(5292), get(S37_46119, NM(2511), SITE(61404))), Value((-78.0)), Value(26.0), Value(7.6), TX(6184)}; invoke(t94751, NM(596), SITE(61405), t94752, uint32_t(5)); }); });
double top2_46121 = ({ Value t94753 = get(get(D9_46120, NM(930), SITE(61406)), NM(2311), SITE(61407)); (num(t94753) * num(get(G.U_21, NM(135), SITE(61408)))); }); Value st4_46122 = ({ const Value t94756 = ({ const Value t94754 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t94755[] = {Value(function(w6647, "", 1, {Value(top2_46121)}, 2))}; invoke(t94754, NM(355), SITE(61409), t94755, uint32_t(1)); }); }); truthy(t94756) ? t94756 : Value(200.0); }); Value V3_46123 = made(SHAPE(1178), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_46121 / num(st4_46122))) * num(st4_46122))), st4_46122, Value(1.0), Value(1000000000.0)});
(void)({ const Value t94757 = V3_46123; set(self, NM(2206), t94757, SITE(61410)); t94757; });
(void)({ const Value t94758 = p_46118; ({ const Value t94759[] = {V3_46123, Value(65.0), made(SHAPE(1167), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6182), TX(6182), Value(0.0)})})}; invoke(t94758, NM(2509), SITE(61411), t94759, uint32_t(3)); }); });
(void)({ const Value t94760 = p_46118; ({ const Value t94761[] = {V3_46123, Value(45.0), Value(12.0), TX(6182), made(SHAPE(1125), {G.TALL_126})}; invoke(t94760, NM(2510), SITE(61412), t94761, uint32_t(5)); }); });
(void)({ const Value t94762 = p_46118; ({ const Value t94763[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5160), TX(6185)}; invoke(t94762, NM(82), SITE(61413), t94763, uint32_t(7)); }); });
return undefined;
}
// X 6212
Value w6693(const Call& c) { (void)c;     Value f3_46297 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_46297))));
}
// function 7421
Value w6816(const Call& c) { (void)c;     Value c2_46875 = c[0]; 
return ({ Value t96567 = get(c2_46875, NM(7), SITE(62959)); add(t96567, f6814(c2_46875)); });
}
// function 7501
Value w6839(const Call& c) { (void)c;     Value c2_46951 = c[0]; 
return ({ const bool t96725 = (equal(get(c2_46951, NM(135), SITE(63137)), TX(6390)) || equal(get(c2_46951, NM(135), SITE(63138)), TX(6391))); t96725 ? Value(t96725) : get(c2_46951, NM(2536), SITE(63139)); });
}
// constructor 8005
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t97515 = false; set(self, NM(101), Value(t97515), SITE(63910)); t97515; });
(void)({ const Value t97516 = Value(array()); set(self, NM(611), t97516, SITE(63911)); t97516; });
(void)({ const Value t97517 = construct(global(NM(396), SITE(63912)), nullptr, uint32_t(0)); set(self, NM(2340), t97517, SITE(63913)); t97517; });
(void)({ const double t97518 = 0.0; set(self, NM(115), Value(t97518), SITE(63914)); t97518; });
(void)({ const double t97519 = 0.0; set(self, NM(1271), Value(t97519), SITE(63915)); t97519; });
(void)({ const double t97520 = 0.0; set(self, NM(2084), Value(t97520), SITE(63916)); t97520; });
(void)({ const double t97521 = 0.0; set(self, NM(2574), Value(t97521), SITE(63917)); t97521; });
(void)({ const double t97522 = 0.0; set(self, NM(856), Value(t97522), SITE(63918)); t97522; });
(void)({ const Value t97523 = self; invoke(t97523, NM(178), SITE(63919), nullptr, uint32_t(0)); });
return self;
}
// way 8033
Value w6894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1961), SITE(63945))) ? TX(6428) : (truthy(({ const Value t97544 = ({ const Value t97543 = ({ const Value t97539 = regex(TX(6430), ""); ({ const Value t97540[] = {get(global(NM(2581), SITE(63937)), NM(390), SITE(63938))}; invoke(t97539, NM(210), SITE(63939), t97540, uint32_t(1)); }); }); !truthy(t97543) ? t97543 : ({ const Value t97541 = get(global(NM(2581), SITE(63940)), NM(2582), SITE(63941)); ({ const Value t97542[] = {TX(6431)}; invoke(t97541, NM(354), SITE(63942), t97542, uint32_t(1)); }); }); }); !truthy(t97544) ? t97544 : Value(!equal(get(global(NM(2581), SITE(63943)), NM(2583), SITE(63944)), TX(6432))); })) ? TX(6429) : (truthy(get(global(NM(1111), SITE(63935)), NM(2580), SITE(63936))) ? TX(3228) : TX(2))));
}
// nearOf 8498
Value w6969(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47494 = c[0]; 
return Value(({ double t98187 = ({ double t98186 = G.OURS_230; (t98186 - G.HALF_231); }); (t98187 - num(get(q2_47494, NM(1307), SITE(64485)))); }));
}
// line 8931
Value w7003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47696 = c[0]; Value css12_47697 = c[1]; Value x_47698 = c[2]; Value y_47699 = c[3]; Value l_47700 = c[4]; Value col_47701 = c[5]; Value a2_47702 = c[6]; Value w_47703 = c[7]; 
Value g_47704 = ({ const Value t98645 = c2_47696; ({ const Value t98646[] = {x_47698, Value(0.0), add(x_47698, l_47700), Value(0.0)}; invoke(t98645, NM(265), SITE(64865), t98646, uint32_t(4)); }); });
(void)({ const Value t98647 = g_47704; ({ const Value t98648[] = {Value(0.0), ({ const Value t98649[] = {col_47701, a2_47702}; call(css12_47697, undefined, t98649, uint32_t(2)); })}; invoke(t98647, NM(43), SITE(64866), t98648, uint32_t(2)); }); });
(void)({ const Value t98650 = g_47704; ({ const Value t98651[] = {Value(0.35), ({ const Value t98652[] = {col_47701, Value((num(a2_47702) * 0.42))}; call(css12_47697, undefined, t98652, uint32_t(2)); })}; invoke(t98650, NM(43), SITE(64867), t98651, uint32_t(2)); }); });
(void)({ const Value t98653 = g_47704; ({ const Value t98654[] = {Value(1.0), ({ const Value t98655[] = {col_47701, Value(0.0)}; call(css12_47697, undefined, t98655, uint32_t(2)); })}; invoke(t98653, NM(43), SITE(64868), t98654, uint32_t(2)); }); });
(void)({ const Value t98656 = g_47704; set(c2_47696, NM(25), t98656, SITE(64869)); t98656; });
(void)({ const Value t98657 = c2_47696; invoke(t98657, NM(159), SITE(64870), nullptr, uint32_t(0)); });
(void)({ const Value t98658 = c2_47696; ({ const Value t98659[] = {x_47698, Value((num(y_47699) - (num(w_47703) / 2.0)))}; invoke(t98658, NM(166), SITE(64871), t98659, uint32_t(2)); }); });
(void)({ const Value t98660 = c2_47696; ({ const Value t98661[] = {add(x_47698, l_47700), Value((num(y_47699) - (num(w_47703) * 0.2)))}; invoke(t98660, NM(165), SITE(64872), t98661, uint32_t(2)); }); });
(void)({ const Value t98662 = c2_47696; ({ const Value t98663[] = {add(x_47698, l_47700), add(y_47699, Value((num(w_47703) * 0.2)))}; invoke(t98662, NM(165), SITE(64873), t98663, uint32_t(2)); }); });
(void)({ const Value t98664 = c2_47696; ({ const Value t98665[] = {x_47698, add(y_47699, Value((num(w_47703) / 2.0)))}; invoke(t98664, NM(165), SITE(64874), t98665, uint32_t(2)); }); });
(void)({ const Value t98666 = c2_47696; invoke(t98666, NM(161), SITE(64875), nullptr, uint32_t(0)); });
return undefined;
}
// function 9738
Value w7058(const Call& c) { (void)c;   const Value c2_48053 = c.fn->held_()[0];  const Value t99200 = listOf(c[0]); Value x_48055 = element(t99200, 0.0); Value y_48056 = element(t99200, 1.0); Value i_48057 = c[1]; 
return (truthy(i_48057) ? ({ const Value t99201 = c2_48053; ({ const Value t99202[] = {x_48055, y_48056}; invoke(t99201, NM(165), SITE(65312), t99202, uint32_t(2)); }); }) : ({ const Value t99203 = c2_48053; ({ const Value t99204[] = {x_48055, y_48056}; invoke(t99203, NM(166), SITE(65313), t99204, uint32_t(2)); }); }));
}
// beginPath 10948
Value w7093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_421 = (G.held_422 = false));
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)({ const Value t99388 = get(G.P2_406, NM(159), SITE(65420)); ({ const Value t99389[] = {self}; invoke(t99388, NM(226), SITE(65421), t99389, uint32_t(1)); }); });
return undefined;
}
// save 11061
Value w7112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99443 = G.stack_418; ({ const Value t99444[] = {G.kx_416, G.ky_417}; invoke(t99443, NM(2), SITE(65462), t99444, uint32_t(2)); }); });
(void)({ const Value t99445 = get(G.P2_406, NM(31), SITE(65463)); ({ const Value t99446[] = {self}; invoke(t99445, NM(226), SITE(65464), t99446, uint32_t(1)); }); });
return undefined;
}
// function 11310
Value w7133(const Call& c) { (void)c;   const Value n3_48332 = c.fn->held_()[0]; const Value q2_48331 = c.fn->held_()[1];  Value o_48333 = c[0]; Value m3_48334 = c[1]; 
return Value((((less(m3_48334, n3_48332, 0) && ({ double t99611 = std::fabs(({ Value t99609 = get(o_48333, NM(77), SITE(65621)); (num(t99609) - num(get(q2_48331, NM(77), SITE(65622)))); })); (t99611 < (num(({ Value t99610 = get(o_48333, NM(345), SITE(65623)); add(t99610, get(q2_48331, NM(345), SITE(65624))); })) * 1.1)); })) && ({ Value t99612 = get(o_48333, NM(197), SITE(65625)); less(t99612, Value((num(get(q2_48331, NM(337), SITE(65626))) * 1.25)), 0); })) && ({ Value t99613 = get(q2_48331, NM(197), SITE(65627)); less(t99613, Value((num(get(o_48333, NM(337), SITE(65628))) * 1.25)), 0); })));
}
// burg 11735
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value K_48463 = c[0]; Value i_48464 = c[1]; Value T4_48465 = c[2]; 
const Value t99849 = T4_48465; needObject(t99849); Value r_48466 = get(t99849, NM(126), SITE(65812)); double m3_48467 = (Jmax(num(get(T4_48465, NM(235), SITE(65813))), 0.4) * 1.45); double flip4_48468 = (less(({ const Value t99850[] = {Value(1.0)}; call(r_48466, undefined, t99850, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_48469 = ({ const Value t99851[] = {K_48463, get(T4_48465, NM(83), SITE(65814)), add(get(T4_48465, NM(8), SITE(65815)), Value(3.0)), Value(m3_48467), get(T4_48465, NM(48), SITE(65816)), Value(flip4_48468)}; call(G.pen_465, undefined, t99851, uint32_t(6)); }); Value stone2_48470 = listed({({ const Value t99852 = T4_48465; ({ const Value t99853[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t99852, NM(240), SITE(65817), t99853, uint32_t(1)); }); }), ({ const Value t99854 = K_48463; ({ const Value t99855[] = {G.WARM5_462, Value((0.32 * num(({ const Value t99856 = get(K_48463, NM(171), SITE(65818)); ({ const Value t99857[] = {({ const Value t99858[] = {Value(8.0)}; call(r_48466, undefined, t99858, uint32_t(1)); })}; invoke(t99856, NM(264), SITE(65819), t99857, uint32_t(1)); }); }))))}; invoke(t99854, NM(233), SITE(65820), t99855, uint32_t(2)); }); })}); Value slate_48471 = (less(get(K_48463, NM(332), SITE(65823)), Value(0.4), 1) ? ({ const Value t99859 = T4_48465; ({ const Value t99860[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99859, NM(240), SITE(65821), t99860, uint32_t(1)); }); }) : ({ const Value t99861 = T4_48465; ({ const Value t99862[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t99861, NM(240), SITE(65822), t99862, uint32_t(1)); }); }));
(void)({ const double t99863 = 0.8; set(get(K_48463, NM(128), SITE(65824)), NM(162), Value(t99863), SITE(65825)); t99863; });
(void)({ const Value t99864 = P14_48469; ({ const Value t99865[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_48465, NM(1288), SITE(65826))}; invoke(t99864, NM(245), SITE(65827), t99865, uint32_t(2)); }); });
(void)({ const Value t99866 = P14_48469; ({ const Value t99867[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_48470}; invoke(t99866, NM(245), SITE(65828), t99867, uint32_t(2)); }); });
(void)({ const Value t99868 = P14_48469; ({ const Value t99869[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_48470}; invoke(t99868, NM(82), SITE(65829), t99869, uint32_t(5)); }); });
(void)({ const Value t99870 = P14_48469; ({ const Value t99871[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_48471}; invoke(t99870, NM(245), SITE(65830), t99871, uint32_t(2)); }); });
(void)({ const Value t99872 = P14_48469; ({ const Value t99873[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_48470}; invoke(t99872, NM(82), SITE(65831), t99873, uint32_t(5)); }); });
(void)({ const Value t99874 = P14_48469; ({ const Value t99875[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_48471}; invoke(t99874, NM(245), SITE(65832), t99875, uint32_t(2)); }); });
(void)({ const Value t99876 = P14_48469; ({ const Value t99877[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_48470}; invoke(t99876, NM(82), SITE(65833), t99877, uint32_t(5)); }); });
for (Walk t99878(listed({Value((-9.3)), Value(0.6)})); t99878.next();) { Value a2_48472 = t99878.now();
{
(void)({ const Value t99879 = P14_48469; ({ const Value t99880[] = {a2_48472, Value(29.0), Value(3.2), Value(6.5), stone2_48470}; invoke(t99879, NM(82), SITE(65834), t99880, uint32_t(5)); }); });
(void)({ const Value t99881 = P14_48469; ({ const Value t99882[] = {listed({listed({Value((num(a2_48472) - 0.4)), Value(35.5)}), listed({add(a2_48472, Value(1.6)), Value(42.5)}), listed({add(a2_48472, Value(3.6)), Value(35.5)})}), slate_48471}; invoke(t99881, NM(245), SITE(65835), t99882, uint32_t(2)); }); });
}
}
(void)({ const Value t99883 = P14_48469; ({ const Value t99884[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_48471}; invoke(t99883, NM(245), SITE(65836), t99884, uint32_t(2)); }); });
(void)({ const Value t99885 = P14_48469; ({ const Value t99886[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_48470}; invoke(t99885, NM(82), SITE(65837), t99886, uint32_t(5)); }); });
(void)({ const Value t99887 = P14_48469; ({ const Value t99888[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_48471}; invoke(t99887, NM(245), SITE(65838), t99888, uint32_t(2)); }); });
(void)({ Value t99901 = get(K_48463, NM(128), SITE(65848)); ({ const Value t99900 = ({ const Value t99889 = K_48463; ({ const Value t99890[] = {({ const Value t99891 = K_48463; ({ const Value t99892[] = {({ const Value t99893 = K_48463; ({ const Value t99894[] = {({ const Value t99895 = get(K_48463, NM(171), SITE(65839)); ({ const Value t99896[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t99895, NM(267), SITE(65840), t99896, uint32_t(1)); }); }), get(get(K_48463, NM(171), SITE(65841)), NM(78), SITE(65842)), Value(0.4)}; invoke(t99893, NM(234), SITE(65843), t99894, uint32_t(3)); }); }), G.WARM5_462, Value((0.8 * num(({ const Value t99897 = get(K_48463, NM(171), SITE(65844)); ({ const Value t99898[] = {({ const Value t99899[] = {Value(9.0)}; call(r_48466, undefined, t99899, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t99897, NM(101), SITE(65845), t99898, uint32_t(4)); }); }))))}; invoke(t99891, NM(234), SITE(65846), t99892, uint32_t(3)); }); })}; invoke(t99889, NM(233), SITE(65847), t99890, uint32_t(1)); }); }); set(t99901, NM(25), t99900, SITE(65849)); t99900; }); });
for (Walk t99902(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t99902.next();) { const Value t99903 = listOf(t99902.now()); Value a2_48473 = element(t99903, 0.0); Value b_48474 = element(t99903, 1.0);
(void)({ const Value t99904 = get(K_48463, NM(128), SITE(65850)); ({ const Value t99905[] = {({ const Value t99906 = P14_48469; ({ const Value t99907[] = {a2_48473}; invoke(t99906, NM(83), SITE(65851), t99907, uint32_t(1)); }); }), ({ const Value t99908 = P14_48469; ({ const Value t99909[] = {b_48474}; invoke(t99908, NM(241), SITE(65852), t99909, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_48467))), Value(Jmax(1.1, (1.5 * m3_48467)))}; invoke(t99904, NM(44), SITE(65853), t99905, uint32_t(4)); }); });
}
return undefined;
}
// mat5 12548
Value f7232(Value q2_48939, Value a2_48940, Value css12_48934, Value mixc16_48935, Value K_48932, Value z_48933, Value L3_48936, double dark5_48937) { if (missing(a2_48940)) a2_48940 = Value(1.0); 
return ({ const Value t101121[] = {({ const Value t101122[] = {({ const Value t101123 = K_48932; ({ const Value t101124[] = {z_48933, ({ const Value t101125 = L3_48936; ({ const Value t101126[] = {q2_48939}; invoke(t101125, NM(267), SITE(66594), t101126, uint32_t(1)); }); })}; invoke(t101123, NM(284), SITE(66595), t101124, uint32_t(2)); }); }), get(L3_48936, NM(78), SITE(66596)), Value(dark5_48937)}; call(mixc16_48935, undefined, t101122, uint32_t(3)); }), a2_48940}; call(css12_48934, undefined, t101121, uint32_t(2)); });
}
Value w7232(const Call& c) { (void)c; const Value css12_48934 = c.fn->held_()[0]; const Value mixc16_48935 = c.fn->held_()[1]; const Value K_48932 = c.fn->held_()[2]; const Value z_48933 = c.fn->held_()[3]; const Value L3_48936 = c.fn->held_()[4]; const double dark5_48937 = num(c.fn->held_()[5]); return Value(f7232(c[0], c[1], css12_48934, mixc16_48935, K_48932, z_48933, L3_48936, dark5_48937)); }
// function 12809
Value w7253(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_49029 = c.fn->held_()[0];  Value K_49030 = c[0]; Value n3_49031 = c[1]; Value z_49032 = c[2]; Value i0_49033 = c[3]; Value N8_49034 = c[4]; Value x02_49035 = c[5]; Value dx_49036 = c[6]; Value SP_49037 = c[7]; Value Y_49038 = c[8]; 
(void)({ const Value t101361[] = {K_49030, n3_49031, z_49032, i0_49033, N8_49034, x02_49035, dx_49036, SP_49037, Y_49038}; call(first3_49029, undefined, t101361, uint32_t(9)); });
Value A3_49039 = ({ Value t101362 = get(K_49030, NM(372), SITE(66757)); element(t101362, get(K_49030, NM(373), SITE(66758))); }); Value B12_49040 = ({ Value t101363 = get(K_49030, NM(372), SITE(66759)); element(t101363, get(K_49030, NM(375), SITE(66760))); });
if (!truthy(({ const Value t101366 = ({ const Value t101365 = ({ const Value t101364 = get(A3_49039, NM(2661), SITE(66761)); truthy(t101364) ? t101364 : get(B12_49040, NM(2661), SITE(66762)); }); truthy(t101365) ? t101365 : get(A3_49039, NM(2662), SITE(66763)); }); truthy(t101366) ? t101366 : get(B12_49040, NM(2662), SITE(66764)); }))) {
return undefined;
}
Value q2_49041 = Value(function(w7254, "q2", 1, {}, 2));
if (truthy(({ const Value t101367 = get(A3_49039, NM(2662), SITE(66765)); truthy(t101367) ? t101367 : get(B12_49040, NM(2662), SITE(66766)); }))) {
{
if ((equal(z_49032, Value(480.0)) || equal(z_49032, Value(260.0)))) {
(void)f160(K_49030, made(SHAPE(1238), {Value((equal(z_49032, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7255, "sure", 1, {K_49030, z_49032}, 2)), add(Value(90.0), z_49032), Value(112.0), Value(true), Value(function(w7256, "has", 1, {}, 2)), G.blocks_523}));
}
if ((!truthy(get(A3_49039, NM(2661), SITE(66767))) && !truthy(get(B12_49040, NM(2661), SITE(66768))))) {
return undefined;
}
}
}
if ((equal(z_49032, Value(900.0)) || equal(z_49032, Value(480.0)))) {
(void)f160(K_49030, made(SHAPE(1238), {Value((equal(z_49032, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7257, "sure", 1, {K_49030, z_49032}, 2)), add(Value(90.0), z_49032), Value(112.0), Value(true), q2_49041, G.blocks_523}));
}
if (equal(z_49032, Value(150.0))) {
(void)f160(K_49030, made(SHAPE(426), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_49041, G.oldfront_522}));
}
if (equal(z_49032, Value(53.0))) {
(void)f160(K_49030, made(SHAPE(1239), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_49041, G.promenade_524}));
}
return undefined;
}
// stadium 13069
Value w7280(const Call& c) { Globals& G = *now_; (void)c;     Value K_49245 = c[0]; Value i_49246 = c[1]; Value T4_49247 = c[2]; 
Value P14_49248 = f126(K_49245, T4_49247, made(SHAPE(1240), {Value(1.0)})); double W8_49249 = 104.0; bool day62_49250 = (Jmod(num(({ Value t101884 = get(get(K_49245, NM(119), SITE(67071)), NM(351), SITE(67072)); add(t101884, Value(double(i32((num(get(get(K_49245, NM(121), SITE(67073)), NM(122), SITE(67074))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_49251 = (((day62_49250 && less(get(K_49245, NM(102), SITE(67075)), Value(13.0), 1)) && less(get(K_49245, NM(102), SITE(67076)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_49245, NM(119), SITE(67077)), NM(351), SITE(67078)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_49245, NM(102), SITE(67079)), Value(18.0), 1)) && less(get(K_49245, NM(102), SITE(67080)), Value(23.0), 0))); double on13_49252 = ({ double t101887 = (0.5 * num(get(get(K_49245, NM(171), SITE(67081)), NM(203), SITE(67082)))); Jmax(t101887, num((game_49251 ? ({ const Value t101885 = get(K_49245, NM(171), SITE(67083)); ({ const Value t101886[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t101885, NM(101), SITE(67084), t101886, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t101888(listed({Value(((-W8_49249) + 14.0)), Value((W8_49249 - 14.0))})); t101888.next();) { Value a2_49254 = t101888.now();
(void)f229(K_49245, P14_49248, a2_49254, 66.0, (on13_49252 * 0.9));
}
(void)({ const Value t101889 = P14_49248; ({ const Value t101890[] = {Value((-W8_49249)), Value((-2.0)), Value((2.0 * W8_49249)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t101889, NM(82), SITE(67085), t101890, uint32_t(5)); }); });
(void)({ const Value t101891 = P14_49248; ({ const Value t101892[] = {listed({listed({Value((-W8_49249)), Value(12.0)}), listed({Value(((-W8_49249) - 3.0)), Value(27.0)}), listed({Value((W8_49249 + 3.0)), Value(27.0)}), listed({Value(W8_49249), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t101891, NM(245), SITE(67086), t101892, uint32_t(2)); }); });
(void)({ const Value t101893 = P14_49248; ({ const Value t101894[] = {listed({listed({Value((-W8_49249)), Value(12.0)}), listed({Value(((-W8_49249) - 3.0)), Value(27.0)}), listed({Value((W8_49249 + 3.0)), Value(27.0)}), listed({Value(W8_49249), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t101893, NM(252), SITE(67087), t101894, uint32_t(3)); }); });
Value l_49253 = Value(array());
{ double e_49255 = 1.0;
for (; (e_49255 < 26.0); (e_49255 = (e_49255 + 1.0))) {
(void)({ const Value t101896 = l_49253; ({ const Value t101897[] = {listed({listed({Value(((-W8_49249) + (e_49255 * 8.0))), Value(0.0)}), listed({({ Value t101899 = ({ const Value t101898[] = {Value((-W8_49249)), Value(((-W8_49249) - 3.0)), Value(0.9)}; call(G.mix3_223, undefined, t101898, uint32_t(3)); }); add(t101899, Value((e_49255 * 8.24))); }), Value(26.0)})})}; invoke(t101896, NM(2), SITE(67088), t101897, uint32_t(1)); }); });
} }
(void)({ const Value t101900 = P14_49248; ({ const Value t101901[] = {l_49253, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_49247, NM(235), SITE(67089))))))}; invoke(t101900, NM(246), SITE(67090), t101901, uint32_t(3)); }); });
(void)({ const Value t101902 = P14_49248; ({ const Value t101903[] = {Value(((-W8_49249) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_49246, NM(106), SITE(67091)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t101902, NM(254), SITE(67092), t101903, uint32_t(10)); }); });
(void)({ const Value t101904 = P14_49248; ({ const Value t101905[] = {listed({listed({Value(((-W8_49249) - 9.0)), Value(27.0)}), listed({Value(((-W8_49249) - 7.0)), Value(30.6)}), listed({Value((W8_49249 + 7.0)), Value(30.6)}), listed({Value((W8_49249 + 9.0)), Value(27.0)})}), ({ const Value t101906 = P14_49248; ({ const Value t101907[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t101906, NM(249), SITE(67093), t101907, uint32_t(1)); }); })}; invoke(t101904, NM(245), SITE(67094), t101905, uint32_t(2)); }); });
(void)({ const Value t101908 = P14_49248; ({ const Value t101909[] = {Value(((-W8_49249) - 9.0)), Value(26.2), Value(((2.0 * W8_49249) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t101908, NM(82), SITE(67095), t101909, uint32_t(6)); }); });
for (Walk t101910(listed({Value(((-W8_49249) - 4.0)), Value((W8_49249 + 4.0))})); t101910.next();) { Value a2_49256 = t101910.now();
(void)f229(K_49245, P14_49248, a2_49256, 72.0, on13_49252);
}
if ((on13_49252 > 0.02)) {
(void)({ const Value t101911 = P14_49248; ({ const Value t101912[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_49252))}; invoke(t101911, NM(259), SITE(67096), t101912, uint32_t(5)); }); });
}
{ double e_49257 = 0.0;
for (; (e_49257 < 7.0); (e_49257 = (e_49257 + 1.0))) {
{
double a2_49258 = ((-84.0) + (e_49257 * 28.0)); double u_49259 = std::sin(({ double t101914 = (num(get(K_49245, NM(123), SITE(67097))) * 2.4); (t101914 + e_49257); }));
(void)({ const Value t101915 = P14_49248; ({ const Value t101916[] = {listed({listed({listed({Value(a2_49258), Value(30.6)}), listed({Value(a2_49258), Value(39.0)})})}), get(P14_49248, NM(239), SITE(67098)), Value(0.9)}; invoke(t101915, NM(246), SITE(67099), t101916, uint32_t(3)); }); });
(void)({ const Value t101917 = P14_49248; ({ const Value t101918[] = {listed({listed({Value(a2_49258), Value(38.8)}), listed({Value((a2_49258 + 2.6)), Value((38.6 + (0.3 * u_49259)))}), listed({Value((a2_49258 + 5.0)), Value((38.8 - (0.3 * u_49259)))}), listed({Value((a2_49258 + 5.0)), Value((35.8 - (0.3 * u_49259)))}), listed({Value((a2_49258 + 2.6)), Value((35.6 + (0.3 * u_49259)))}), listed({Value(a2_49258), Value(35.8)})}), (truthy(double(i32(e_49257) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t101917, NM(245), SITE(67100), t101918, uint32_t(2)); }); });
}
} }
(void)({ const Value t101919 = P14_49248; ({ const Value t101920[] = {TX(6484), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t101919, NM(37), SITE(67101), t101920, uint32_t(5)); }); });
if ((game_49251 || day62_49250)) {
{ double e_49260 = 0.0;
for (; (e_49260 < 30.0); (e_49260 = (e_49260 + 1.0))) {
(void)({ const Value t101922 = K_49245; ({ const Value t101923[] = {Value(({ double t101925 = ({ double t101924 = (num(get(i_49246, NM(77), SITE(67102))) - 80.0); (t101924 + (e_49260 * 5.4)); }); (t101925 + (3.0 * std::sin((e_49260 * 7.0)))); })), Value(({ double t101926 = (num(get(i_49246, NM(108), SITE(67103))) - 5.0); (t101926 - (Jmod(e_49260, 4.0) * 2.0)); })), ({ Obj* t101927 = object(4); copyInto(t101927, ({ const Value t101928 = K_49245; ({ const Value t101929[] = {Value(double(i32(num(({ Value t101930 = get(i_49246, NM(106), SITE(67104)); add(t101930, Value(e_49260)); }))) & i32(4095.0)))}; invoke(t101928, NM(353), SITE(67105), t101929, uint32_t(1)); }); })); t101927->put(NM(130), (truthy(Jmod(e_49260, 3.0)) ? TX(6485) : TX(2097))); t101927->put(NM(114), Value((truthy(double(i32(e_49260) & i32(1.0))) ? 1.0 : (-1.0)))); t101927->put(NM(111), Value(({ double t101931 = (num(get(K_49245, NM(123), SITE(67106))) * 4.6); (t101931 + e_49260); }))); Value{t101927}; })}; invoke(t101922, NM(125), SITE(67107), t101923, uint32_t(3)); }); });
} }
}
for (Walk t101932(listed({Value(((-W8_49249) - 22.0)), Value(((-W8_49249) - 32.0)), Value((W8_49249 + 24.0)), Value((W8_49249 + 34.0))})); t101932.next();) { Value a2_49261 = t101932.now();
(void)({ const Value t101933 = P14_49248; ({ const Value t101934[] = {a2_49261, Value(0.0), Value((13.0 + double(i32(num(a2_49261)) & i32(3.0)))), TX(82), Value(double(i32(num(a2_49261)) & i32(7.0)))}; invoke(t101933, NM(261), SITE(67108), t101934, uint32_t(5)); }); });
}
return undefined;
}
// H6 13616
Value f7313(Value X_49434, Value i_49418, Value K_49417, Value z_49425, Value deck4_49431) { Globals& G = *now_; 
double q2_49435 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_49434) - num(get(i_49418, NM(77), SITE(67497))))) - 75.0)) / 150.0)));
return ({ const Value t102440[] = {add(({ const Value t102441 = get(K_49417, NM(78), SITE(67498)); ({ const Value t102442[] = {X_49434, z_49425}; invoke(t102441, NM(53), SITE(67499), t102442, uint32_t(2)); }); }), Value(1.0)), deck4_49431, Value(((q2_49435 * q2_49435) * (3.0 - (2.0 * q2_49435))))}; call(G.mix3_223, undefined, t102440, uint32_t(3)); });
}
// function 13752
Value w7332(const Call& c) { (void)c;   const Value c2_49517 = c.fn->held_()[0];  Value p_49535 = c[0]; 
return ({ const Value t102648 = c2_49517; ({ const Value t102649[] = {({ Value t102650 = element(p_49535, 0.0); add(t102650, Value((num(element(p_49535, 2.0)) / 2.0))); }), element(p_49535, 1.0)}; invoke(t102648, NM(165), SITE(67635), t102649, uint32_t(2)); }); });
}
// soil 13800
double f7336(Value a2_49584, Value K_49558, Value i_49559, double w_49569) { 
return ({ Value t102830 = ({ const Value t102825 = get(K_49558, NM(78), SITE(67755)); ({ const Value t102826[] = {({ Value t102827 = get(i_49559, NM(77), SITE(67756)); add(t102827, Value((num(a2_49584) * w_49569))); }), get(i_49559, NM(108), SITE(67757))}; invoke(t102825, NM(53), SITE(67758), t102826, uint32_t(2)); }); }); (num(t102830) - num(({ const Value t102828 = get(K_49558, NM(78), SITE(67759)); ({ const Value t102829[] = {get(i_49559, NM(77), SITE(67760)), get(i_49559, NM(108), SITE(67761))}; invoke(t102828, NM(53), SITE(67762), t102829, uint32_t(2)); }); }))); });
}
// villagers 14620
Value w7379(const Call& c) { Globals& G = *now_; (void)c;     Value K_49907 = c[0]; Value q2_49908 = c[1]; Value T4_49909 = c[2]; 
(void)({ const Value t103847 = K_49907; ({ const Value t103848[] = {q2_49908, Value(45.0), Value(1.25), ({ Obj* t103849 = object(3); copyInto(t103849, ({ const Value t103850 = K_49907; ({ const Value t103851[] = {get(q2_49908, NM(110), SITE(68532))}; invoke(t103850, NM(353), SITE(68533), t103851, uint32_t(1)); }); })); t103849->put(NM(143), Value((less(get(K_49907, NM(332), SITE(68535)), Value(0.4), 1) ? 3.0 : (less(({ const Value t103852 = T4_49909; ({ const Value t103853[] = {Value(3.0)}; invoke(t103852, NM(126), SITE(68534), t103853, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t103849->put(NM(144), ({ Value t103854 = G.HATS_556; element(t103854, Jmod(std::fabs(num(get(q2_49908, NM(110), SITE(68536)))), 5.0)); })); Value{t103849}; }), (less(({ const Value t103855 = T4_49909; ({ const Value t103856[] = {Value(4.0)}; invoke(t103855, NM(126), SITE(68537), t103856, uint32_t(1)); }); }), Value(0.3), 0) ? TX(513) : null), (less(({ const Value t103859 = T4_49909; ({ const Value t103860[] = {Value(5.0)}; invoke(t103859, NM(126), SITE(68540), t103860, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t103857 = K_49907; ({ const Value t103858[] = {add(get(q2_49908, NM(110), SITE(68538)), Value(9.0))}; invoke(t103857, NM(353), SITE(68539), t103858, uint32_t(1)); }); }) : null)}; invoke(t103847, NM(1478), SITE(68541), t103848, uint32_t(6)); }); });
if (less(({ const Value t103861 = T4_49909; ({ const Value t103862[] = {Value(6.0)}; invoke(t103861, NM(126), SITE(68542), t103862, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t103863 = K_49907; ({ const Value t103864[] = {add(get(q2_49908, NM(77), SITE(68543)), Value(7.0)), get(q2_49908, NM(108), SITE(68544)), ({ Obj* t103865 = object(3); copyInto(t103865, ({ const Value t103866 = K_49907; ({ const Value t103867[] = {add(get(q2_49908, NM(110), SITE(68545)), Value(4.0))}; invoke(t103866, NM(353), SITE(68546), t103867, uint32_t(1)); }); })); t103865->put(NM(113), TX(61)); t103865->put(NM(114), Value((-1.0))); Value{t103865}; })}; invoke(t103863, NM(125), SITE(68547), t103864, uint32_t(3)); }); });
(void)({ const Value t103868 = K_49907; ({ const Value t103869[] = {add(get(q2_49908, NM(77), SITE(68548)), Value(8.1)), get(q2_49908, NM(108), SITE(68549)), ({ Obj* t103870 = object(3); copyInto(t103870, ({ const Value t103871 = K_49907; ({ const Value t103872[] = {add(get(q2_49908, NM(110), SITE(68550)), Value(5.0))}; invoke(t103871, NM(353), SITE(68551), t103872, uint32_t(1)); }); })); t103870->put(NM(113), TX(59)); t103870->put(NM(114), Value((-1.0))); Value{t103870}; })}; invoke(t103868, NM(125), SITE(68552), t103869, uint32_t(3)); }); });
}
return undefined;
}
// tvskyline 15762
Value w7438(const Call& c) { Globals& G = *now_; (void)c;     Value K_50413 = c[0]; Value i_50414 = c[1]; Value T4_50415 = c[2]; 
Value g_50416 = ({ const Value t105443 = K_50413; ({ const Value t105444[] = {Value(0.2), get(T4_50415, NM(235), SITE(69602))}; invoke(t105443, NM(30), SITE(69603), t105444, uint32_t(2)); }); }); Value P14_50417 = f126(K_50413, T4_50415, made(SHAPE(807), {g_50416})); Value glass3_50418 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_50419 = 0.0;
for (; (e_50419 < 26.0); (e_50419 = (e_50419 + 1.0))) {
{
double a2_50420 = ({ double t105448 = ((e_50419 - 13.0) * 34.0); (t105448 + (14.0 * num(({ const Value t105446 = T4_50415; ({ const Value t105447[] = {Value(1.0), Value(e_50419)}; invoke(t105446, NM(126), SITE(69604), t105447, uint32_t(2)); }); })))); }); Value k_50421 = ({ const Value t105449 = T4_50415; ({ const Value t105450[] = {Value(2.0), Value(e_50419)}; invoke(t105449, NM(126), SITE(69605), t105450, uint32_t(2)); }); }); double h4_50422 = (less(k_50421, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t105451 = T4_50415; ({ const Value t105452[] = {Value(3.0), Value(e_50419)}; invoke(t105451, NM(126), SITE(69606), t105452, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t105453 = T4_50415; ({ const Value t105454[] = {Value(3.0), Value(e_50419)}; invoke(t105453, NM(126), SITE(69607), t105454, uint32_t(2)); }); }))))); double w_50423 = (less(k_50421, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t105455 = T4_50415; ({ const Value t105456[] = {Value(4.0), Value(e_50419)}; invoke(t105455, NM(126), SITE(69608), t105456, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t105457 = P14_50417; ({ const Value t105458[] = {Value(a2_50420), Value((-3.0)), Value(w_50423), Value(h4_50422), (less(k_50421, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t105457, NM(82), SITE(69609), t105458, uint32_t(5)); }); });
if (less(k_50421, Value(0.35), 3)) {
(void)({ const Value t105459 = P14_50417; ({ const Value t105460[] = {listed({listed({Value(a2_50420), Value((h4_50422 - 3.0))}), listed({Value((a2_50420 + 3.0)), Value((h4_50422 + 2.0))}), listed({Value(((a2_50420 + w_50423) - 3.0)), Value((h4_50422 + 2.0))}), listed({Value((a2_50420 + w_50423)), Value((h4_50422 - 3.0))})}), ({ const Value t105461 = P14_50417; ({ const Value t105462[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t105461, NM(249), SITE(69610), t105462, uint32_t(1)); }); })}; invoke(t105459, NM(245), SITE(69611), t105460, uint32_t(2)); }); });
}
(void)({ const Value t105463 = P14_50417; ({ const Value t105464[] = {Value((a2_50420 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_50423 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_50422 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t105465 = get(i_50414, NM(106), SITE(69612)); add(t105465, Value(e_50419)); }), made(SHAPE(1237), {Value(0.85)})}; invoke(t105463, NM(254), SITE(69613), t105464, uint32_t(10)); }); });
}
} }
(void)({ const Value t105466 = P14_50417; ({ const Value t105467[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t105466, NM(255), SITE(69614), t105467, uint32_t(6)); }); });
(void)({ const Value t105468 = P14_50417; ({ const Value t105469[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t105468, NM(231), SITE(69615), t105469, uint32_t(4)); }); });
(void)({ const Value t105470 = P14_50417; ({ const Value t105471[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t105470, NM(250), SITE(69616), t105471, uint32_t(2)); }); });
(void)({ const Value t105472 = P14_50417; ({ const Value t105473[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_50414, NM(106), SITE(69617)), made(SHAPE(427), {Value(1.0)})}; invoke(t105472, NM(254), SITE(69618), t105473, uint32_t(10)); }); });
(void)({ const Value t105474 = P14_50417; ({ const Value t105475[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t105474, NM(255), SITE(69619), t105475, uint32_t(6)); }); });
for (Walk t105476(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t105476.next();) { const Value t105477 = listOf(t105476.now()); Value b_50424 = element(t105477, 0.0); Value q2_50425 = element(t105477, 1.0);
(void)({ const Value t105478 = P14_50417; ({ const Value t105479[] = {Value((-56.4)), b_50424, Value(1.8), Value(14.0), q2_50425, Value(false)}; invoke(t105478, NM(82), SITE(69620), t105479, uint32_t(6)); }); });
}
(void)({ const Value t105480 = P14_50417; ({ const Value t105481[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105480, NM(257), SITE(69621), t105481, uint32_t(4)); }); });
(void)({ const Value t105482 = P14_50417; ({ const Value t105483[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105482, NM(257), SITE(69622), t105483, uint32_t(4)); }); });
(void)({ const Value t105484 = P14_50417; ({ const Value t105485[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t105484, NM(82), SITE(69623), t105485, uint32_t(5)); }); });
(void)({ const Value t105486 = P14_50417; ({ const Value t105487[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_50414, NM(106), SITE(69624)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.6)})}; invoke(t105486, NM(254), SITE(69625), t105487, uint32_t(10)); }); });
(void)({ const Value t105488 = P14_50417; ({ const Value t105489[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t105490 = K_50413; ({ const Value t105491[] = {({ const Value t105492 = K_50413; ({ const Value t105493[] = {({ const Value t105494 = get(K_50413, NM(171), SITE(69626)); ({ const Value t105495[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t105494, NM(267), SITE(69627), t105495, uint32_t(1)); }); }), G.WARM4_394, Value((0.4 * num(({ const Value t105496 = get(K_50413, NM(171), SITE(69628)); ({ const Value t105497[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t105496, NM(101), SITE(69629), t105497, uint32_t(4)); }); }))))}; invoke(t105492, NM(234), SITE(69630), t105493, uint32_t(3)); }); })}; invoke(t105490, NM(233), SITE(69631), t105491, uint32_t(1)); }); })}; invoke(t105488, NM(245), SITE(69632), t105489, uint32_t(2)); }); });
(void)({ const Value t105498 = P14_50417; ({ const Value t105499[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_50417, NM(239), SITE(69633)), Value(0.8)}; invoke(t105498, NM(246), SITE(69634), t105499, uint32_t(3)); }); });
for (Walk t105500(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t105500.next();) { Value a2_50426 = t105500.now();
{
(void)({ const Value t105501 = P14_50417; ({ const Value t105502[] = {listed({listed({Value((num(a2_50426) - 1.0)), Value(0.0)}), listed({Value((num(a2_50426) - 1.0)), Value(74.0)})}), listed({listed({add(a2_50426, Value(1.0)), Value(0.0)}), listed({add(a2_50426, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t105501, NM(256), SITE(69635), t105502, uint32_t(5)); }); });
(void)({ const Value t105503 = P14_50417; ({ const Value t105504[] = {listed({listed({listed({Value((num(a2_50426) - 16.0)), Value(74.0)}), listed({add(a2_50426, Value(50.0)), Value(74.0)})}), listed({listed({a2_50426, Value(80.0)}), listed({add(a2_50426, Value(44.0)), Value(74.0)})}), listed({listed({a2_50426, Value(80.0)}), listed({Value((num(a2_50426) - 14.0)), Value(74.0)})}), listed({listed({a2_50426, Value(74.0)}), listed({a2_50426, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t105503, NM(246), SITE(69636), t105504, uint32_t(3)); }); });
(void)({ const Value t105505 = P14_50417; ({ const Value t105506[] = {a2_50426, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105505, NM(257), SITE(69637), t105506, uint32_t(4)); }); });
}
}
(void)({ const Value t105507 = P14_50417; ({ const Value t105508[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_50418}; invoke(t105507, NM(82), SITE(69638), t105508, uint32_t(5)); }); });
(void)({ const Value t105509 = P14_50417; ({ const Value t105510[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_50414, NM(106), SITE(69639)), Value(90.0)), made(SHAPE(1237), {Value(0.9)})}; invoke(t105509, NM(254), SITE(69640), t105510, uint32_t(10)); }); });
return undefined;
}
// function 16308
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value K_50726 = c[0]; Value i_50727 = c[1]; Value T4_50728 = c[2]; 
Value g_50729 = ({ const Value t106450 = K_50726; ({ const Value t106451[] = {Value(0.5), get(T4_50728, NM(235), SITE(70211))}; invoke(t106450, NM(30), SITE(70212), t106451, uint32_t(2)); }); }); double m3_50730 = (num(get(T4_50728, NM(235), SITE(70213))) * num(g_50729)); double n3_50731 = (9.0 + double(i32((num(({ const Value t106452 = T4_50728; ({ const Value t106453[] = {Value(1.0)}; invoke(t106452, NM(126), SITE(70214), t106453, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_50732 = ({ const Value t106454[] = {K_50726, i_50727}; call(G.regionAt_583, undefined, t106454, uint32_t(2)); }); Value l_50733 = Value(array());
{ double e_50737 = 0.0;
for (; (e_50737 < n3_50731); (e_50737 = (e_50737 + 1.0))) {
{
double back5_50738 = double(i32(e_50737) & i32(1.0)); double a2_50739 = ({ double t106458 = ((e_50737 - (n3_50731 / 2.0)) * 10.5); (t106458 + (4.0 * (num(({ const Value t106456 = T4_50728; ({ const Value t106457[] = {Value(2.0), Value(e_50737)}; invoke(t106456, NM(126), SITE(70215), t106457, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_50738) && (a2_50739 > (-14.0))) && (a2_50739 < 24.0))) {
continue;
}
(void)({ const Value t106459 = l_50733; ({ const Value t106460[] = {listed({Value(a2_50739), Value((truthy(back5_50738) ? 3.4 : 0.0)), Value(e_50737)})}; invoke(t106459, NM(2), SITE(70216), t106460, uint32_t(1)); }); });
}
} }
(void)({ const Value t106461 = l_50733; ({ const Value t106462[] = {Value(function(w7474, "", 2, {}, 2))}; invoke(t106461, NM(67), SITE(70217), t106462, uint32_t(1)); }); });
Value P14_50734 = f126(K_50726, T4_50728, made(SHAPE(807), {g_50729})); Value P1_50735 = f126(K_50726, T4_50728, made(SHAPE(1267), {g_50729, Value(1.6)})); Value house7_50736 = Value(function(w7475, "house7", 1, {K_50726, T4_50728, Value(m3_50730), i_50727}, 2));
(void)({ const Value t106463 = P14_50734; ({ const Value t106464[] = {listed({listed({Value((((-n3_50731) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_50731) * 5.6)), Value(3.6)}), listed({Value((n3_50731 * 5.6)), Value(3.6)}), listed({Value(((n3_50731 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_50728, NM(1288), SITE(70218)), Value(false)}; invoke(t106463, NM(245), SITE(70219), t106464, uint32_t(3)); }); });
(void)({ const Value t106465 = P14_50734; ({ const Value t106466[] = {Value((((-n3_50731) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(82), Value(Jmod(num(get(i_50727, NM(106), SITE(70220))), 5.0))}; invoke(t106465, NM(261), SITE(70221), t106466, uint32_t(5)); }); });
for (Walk t106467(l_50733); t106467.next();) { Value q2_50745 = t106467.now();
if (truthy(element(q2_50745, 1.0))) {
(void)({ const Value t106468[] = {q2_50745}; call(house7_50736, undefined, t106468, uint32_t(1)); });
}
}
{ double e_50746 = 0.0;
for (; (e_50746 < 3.0); (e_50746 = (e_50746 + 1.0))) {
(void)({ const Value t106470 = P14_50734; ({ const Value t106471[] = {Value(({ double t106474 = (((-n3_50731) * 4.0) + ((e_50746 * n3_50731) * 3.7)); (t106474 + (6.0 * num(({ const Value t106472 = T4_50728; ({ const Value t106473[] = {Value(7.0), Value(e_50746)}; invoke(t106472, NM(126), SITE(70222), t106473, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t106475 = T4_50728; ({ const Value t106476[] = {Value(8.0), Value(e_50746)}; invoke(t106475, NM(126), SITE(70223), t106476, uint32_t(2)); }); }))))), TX(82), Value(({ double t106477 = e_50746; (t106477 + Jmod(num(get(i_50727, NM(106), SITE(70224))), 4.0)); }))}; invoke(t106470, NM(261), SITE(70225), t106471, uint32_t(5)); }); });
} }
(void)({ const Value t106478 = P1_50735; ({ const Value t106479[] = {Value((-6.0)), Value(function(w7476, "", 0, {P1_50735, i_50727, type_50732}, 2))}; invoke(t106478, NM(242), SITE(70226), t106479, uint32_t(2)); }); });
for (Walk t106480(l_50733); t106480.next();) { Value q2_50747 = t106480.now();
if (!truthy(element(q2_50747, 1.0))) {
(void)({ const Value t106481[] = {q2_50747}; call(house7_50736, undefined, t106481, uint32_t(1)); });
}
}
(void)({ const Value t106482 = P14_50734; ({ const Value t106483[] = {Value(((n3_50731 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(82), Value(3.0)}; invoke(t106482, NM(261), SITE(70227), t106483, uint32_t(5)); }); });
return undefined;
}
// function 16826
Value w7532(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_51117 = c.fn->held_()[0];  Value K_51118 = c[0]; Value n3_51119 = c[1]; Value z_51120 = c[2]; Value i0_51121 = c[3]; Value N8_51122 = c[4]; Value x02_51123 = c[5]; Value dx_51124 = c[6]; Value SP_51125 = c[7]; Value Y_51126 = c[8]; 
(void)({ const Value t107407[] = {K_51118, n3_51119, z_51120, i0_51121, N8_51122, x02_51123, dx_51124, SP_51125, Y_51126}; call(first3_51117, undefined, t107407, uint32_t(9)); });
Value sd_51127 = get(get(K_51118, NM(119), SITE(70776)), NM(106), SITE(70777));
if (truthy(({ const Value t107409 = ({ const Value t107408[] = {K_51118, TX(6579)}; call(G.has2_604, undefined, t107408, uint32_t(2)); }); !truthy(t107409) ? t107409 : Value((((equal(z_51120, Value(53.0)) || equal(z_51120, Value(68.0))) || equal(z_51120, Value(95.0))) || equal(z_51120, Value(150.0)))); }))) {
for (Walk t107410((equal(z_51120, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_51120, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_51120, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t107410.next();) { const Value t107411 = listOf(t107410.now()); Value zz_51128 = element(t107411, 0.0); Value e_51129 = element(t107411, 1.0);
(void)f160(K_51118, made(SHAPE(1281), {zz_51128, e_51129, Value(96.0), Value((less(zz_51128, Value(60.0), 0) ? 0.34 : 0.82)), zz_51128, Value(function(w7533, "has", 1, {}, 2)), ({ const Value t107412[] = {((equal(zz_51128, Value(84.0)) || equal(zz_51128, Value(61.0))) ? TX(6577) : TX(6580))}; call(G.fruit_593, undefined, t107412, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107414 = ({ const Value t107413[] = {K_51118, TX(6581)}; call(G.has2_604, undefined, t107413, uint32_t(2)); }); !truthy(t107414) ? t107414 : Value(((equal(z_51120, Value(68.0)) || equal(z_51120, Value(95.0))) || equal(z_51120, Value(150.0)))); }))) {
for (Walk t107415((equal(z_51120, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_51120, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t107415.next();) { Value zz_51131 = t107415.now();
(void)f160(K_51118, made(SHAPE(1282), {zz_51131, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_51131, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w7534, "has", 1, {}, 2)), G.hops_594}));
}
}
for (Walk t107416(listed({listed({TX(6582), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6582), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6582), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(166), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(166), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(156), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(156), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t107416.next();) { const Value t107417 = listOf(t107416.now()); Value k_51133 = element(t107417, 0.0); Value zr_51134 = element(t107417, 1.0); Value zz_51135 = element(t107417, 2.0); Value G16_51136 = element(t107417, 3.0); Value sh3_51137 = element(t107417, 4.0);
if (truthy(({ const bool t107421 = equal(z_51120, zr_51134); !t107421 ? Value(t107421) : ({ const Value t107420 = element(({ Value t107418 = get(K_51118, NM(372), SITE(70778)); element(t107418, get(K_51118, NM(373), SITE(70779))); }), k_51133); truthy(t107420) ? t107420 : element(({ Value t107419 = get(K_51118, NM(372), SITE(70780)); element(t107419, get(K_51118, NM(375), SITE(70781))); }), k_51133); }); }))) {
(void)f160(K_51118, made(SHAPE(1238), {zz_51135, G16_51136, G16_51136, Value(0.0), sh3_51137, Value(function(w7535, "sure", 1, {K_51118, zz_51135, G16_51136}, 2)), add(Value(60.0), zz_51135), Value(60.0), Value(true), Value(function(w7536, "has", 1, {k_51133}, 2)), ({ const Value t107422[] = {k_51133}; call(G.behind_601, undefined, t107422, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t107424 = ({ const Value t107423[] = {K_51118, TX(166)}; call(G.has2_604, undefined, t107423, uint32_t(2)); }); !truthy(t107424) ? t107424 : Value(equal(z_51120, Value(53.0))); }))) {
(void)f160(K_51118, made(SHAPE(1283), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w7537, "has", 1, {}, 2)), G.quay_603}));
}
if (truthy(({ const Value t107426 = ({ const Value t107425[] = {K_51118, TX(2113)}; call(G.has2_604, undefined, t107425, uint32_t(2)); }); !truthy(t107426) ? t107426 : Value(equal(z_51120, Value(53.0))); }))) {
(void)f160(K_51118, made(SHAPE(1283), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w7538, "has", 1, {}, 2)), G.avenue_595}));
}
if (truthy(({ const Value t107429 = ({ const Value t107428 = ({ const Value t107427[] = {K_51118, TX(6583)}; call(G.has2_604, undefined, t107427, uint32_t(2)); }); !truthy(t107428) ? t107428 : Value(less(z_51120, Value(2000.0), 0)); }); !truthy(t107429) ? t107429 : Value(less(z_51120, Value(100.0), 1)); }))) {
{
Value on13_51142 = Value(function(w7539, "on13", 1, {sd_51127, K_51118}, 2)); Value col_51143 = element(made(SHAPE(423), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_51120);
if (truthy(({ const Value t107430 = col_51143; !truthy(t107430) ? t107430 : Value(f159(K_51118, z_51120, i0_51121, N8_51122, x02_51123, dx_51124, SP_51125, Y_51126, col_51143, on13_51142, 0.96)); }))) {
{
double m3_51146 = ({ Value t107431 = get(K_51118, NM(181), SITE(70782)); (num(t107431) / num(add(z_51120, get(K_51118, NM(285), SITE(70783))))); }); Value seams2_51147 = element(made(SHAPE(423), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_51120);
for (Walk t107432(seams2_51147); t107432.next();) { const Value t107433 = listOf(t107432.now()); Value b_51148 = element(t107433, 0.0); Value q2_51149 = element(t107433, 1.0); Value h4_51150 = element(t107433, 2.0);
{
const Value t107434 = K_51118; needObject(t107434); Value c2_51151 = get(t107434, NM(128), SITE(70784)); Value l_51152 = Value(array());
{ double i_51154 = 0.0;
for (; less(Value(i_51154), N8_51122, 0); (i_51154 = (i_51154 + 1.0))) {
if (((!truthy(i_51154) || ({ double t107436 = i_51154; (t107436 == (num(N8_51122) - 1.0)); })) || !truthy(double(i32(num(add(i0_51121, Value(i_51154)))) & i32(1.0))))) {
(void)({ const Value t107437 = l_51152; ({ const Value t107438[] = {listed({add(x02_51123, Value((i_51154 * num(SP_51125)))), ({ Value t107441 = element(Y_51126, i_51154); add(t107441, Value((num(add(b_51148, Value((2.2 * num(({ const Value t107439[] = {sd_51127, add(Value(1690.0), b_51148), Value(({ double t107440 = (num(add(i0_51121, Value(i_51154))) * num(dx_51124)); (t107440 / (num(z_51120) * 0.2)); }))}; call(G.noise_227, undefined, t107439, uint32_t(3)); })))))) * m3_51146))); })})}; invoke(t107437, NM(2), SITE(70785), t107438, uint32_t(1)); }); });
}
} }
Value g_51153 = ({ const Value t107442 = c2_51151; ({ const Value t107443[] = {x02_51123, Value(0.0), add(x02_51123, Value(((num(N8_51122) - 1.0) * num(SP_51125)))), Value(0.0)}; invoke(t107442, NM(265), SITE(70786), t107443, uint32_t(4)); }); });
{ double e_51155 = 0.0;
for (; (e_51155 <= 8.0); (e_51155 = (e_51155 + 1.0))) {
(void)({ const Value t107445 = g_51153; ({ const Value t107446[] = {Value((e_51155 / 8.0)), ({ const Value t107447 = K_51118; ({ const Value t107448[] = {({ const Value t107449 = K_51118; ({ const Value t107450[] = {z_51120, ({ const Value t107451 = K_51118; ({ const Value t107452[] = {({ const Value t107453 = get(K_51118, NM(171), SITE(70787)); ({ const Value t107454[] = {q2_51149}; invoke(t107453, NM(267), SITE(70788), t107454, uint32_t(1)); }); }), Value(0.6)}; invoke(t107451, NM(281), SITE(70789), t107452, uint32_t(2)); }); })}; invoke(t107449, NM(284), SITE(70790), t107450, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t107455[] = {Value(f7539(Value((num(add(i0_51121, Value(({ double t107456 = (e_51155 / 8.0); (t107456 * (num(N8_51122) - 1.0)); })))) * num(dx_51124))), sd_51127, K_51118))}; call(G.clamp4_222, undefined, t107455, uint32_t(1)); }))))}; invoke(t107447, NM(233), SITE(70791), t107448, uint32_t(2)); }); })}; invoke(t107445, NM(43), SITE(70792), t107446, uint32_t(2)); }); });
} }
(void)({ const Value t107457 = c2_51151; invoke(t107457, NM(159), SITE(70793), nullptr, uint32_t(0)); });
(void)({ const Value t107458 = l_51152; ({ const Value t107459[] = {Value(function(w7541, "", 2, {c2_51151}, 2))}; invoke(t107458, NM(21), SITE(70794), t107459, uint32_t(1)); }); });
for (Walk t107460(({ const Value t107463 = ({ const Value t107462 = l_51152; invoke(t107462, NM(211), SITE(70795), nullptr, uint32_t(0)); }); invoke(t107463, NM(201), SITE(70796), nullptr, uint32_t(0)); })); t107460.next();) { const Value t107461 = listOf(t107460.now()); Value x_51159 = element(t107461, 0.0); Value y_51160 = element(t107461, 1.0);
(void)({ const Value t107464 = c2_51151; ({ const Value t107465[] = {x_51159, add(y_51160, Value((num(h4_51150) * m3_51146)))}; invoke(t107464, NM(165), SITE(70797), t107465, uint32_t(2)); }); });
}
(void)({ const Value t107466 = c2_51151; invoke(t107466, NM(164), SITE(70798), nullptr, uint32_t(0)); });
(void)({ const Value t107467 = g_51153; set(c2_51151, NM(25), t107467, SITE(70799)); t107467; });
(void)({ const Value t107468 = c2_51151; invoke(t107468, NM(161), SITE(70800), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t107469(G.CLIFFS_590); t107469.next();) { Value k_51161 = t107469.now();
if (truthy(({ const Value t107471 = ({ const Value t107470[] = {K_51118, k_51161}; call(G.has2_604, undefined, t107470, uint32_t(2)); }); !truthy(t107471) ? t107471 : element(get(element(G.CLIFFS_590, k_51161), NM(127), SITE(70801)), z_51120); }))) {
{
Value C5_51162 = element(G.CLIFFS_590, k_51161);
(void)f157(K_51118, n3_51119, z_51120, i0_51121, N8_51122, x02_51123, dx_51124, SP_51125, Y_51126, made(SHAPE(1284), {Value(function(w7542, "share", 2, {C5_51162, sd_51127, K_51118, k_51161}, 2)), element(get(C5_51162, NM(127), SITE(70802)), z_51120), get(C5_51162, NM(173), SITE(70803)), get(C5_51162, NM(289), SITE(70804)), element(get(C5_51162, NM(293), SITE(70805)), z_51120), get(C5_51162, NM(193), SITE(70806))}));
}
}
}
return undefined;
}
// warm 17337
Value w7573(const Call& c) { (void)c;     Value e_51291 = c[0]; 
return Value(((less(get(e_51291, NM(332), SITE(70989)), Value(0.3), 0) && less(get(e_51291, NM(333), SITE(70990)), Value(84.0), 1)) && less(get(e_51291, NM(333), SITE(70991)), Value(304.0), 0)));
}
// maytree 18032
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_51468 = c[0]; Value q2_51469 = c[1]; Value T4_51470 = c[2]; 
Value P14_51471 = f126(K_51468, T4_51470, undefined); double h4_51472 = 17.0;
{ double e_51473 = 0.0;
for (; (e_51473 < 17.0); (e_51473 = (e_51473 + 1.0))) {
(void)({ const Value t108113 = P14_51471; ({ const Value t108114[] = {listed({listed({listed({Value(0.0), Value(((e_51473 * h4_51472) / 17.0))}), listed({Value(0.0), Value((((e_51473 + 1.0) * h4_51472) / 17.0))})})}), (truthy(double(i32(e_51473) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_51470, NM(235), SITE(71236))))))}; invoke(t108113, NM(246), SITE(71237), t108114, uint32_t(3)); }); });
} }
for (Walk t108115(listed({listed({Value((h4_51472 - 1.4)), Value(0.9)}), listed({Value((h4_51472 - 3.4)), Value(1.3)})})); t108115.next();) { const Value t108116 = listOf(t108115.now()); Value b_51474 = element(t108116, 0.0); Value r_51475 = element(t108116, 1.0);
{
(void)({ const Value t108117 = get(P14_51471, NM(128), SITE(71238)); invoke(t108117, NM(159), SITE(71239), nullptr, uint32_t(0)); });
(void)({ const Value t108118 = get(P14_51471, NM(128), SITE(71240)); ({ const Value t108119[] = {({ const Value t108120 = P14_51471; ({ const Value t108121[] = {Value(0.0)}; invoke(t108120, NM(83), SITE(71241), t108121, uint32_t(1)); }); }), ({ const Value t108122 = P14_51471; ({ const Value t108123[] = {b_51474}; invoke(t108122, NM(241), SITE(71242), t108123, uint32_t(1)); }); }), Value((num(r_51475) * num(get(T4_51470, NM(235), SITE(71243))))), Value((0.3 * num(get(T4_51470, NM(235), SITE(71244))))), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t108118, NM(160), SITE(71245), t108119, uint32_t(7)); }); });
(void)({ Value t108127 = get(P14_51471, NM(128), SITE(71247)); ({ const Value t108126 = ({ const Value t108124 = T4_51470; ({ const Value t108125[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t108124, NM(161), SITE(71246), t108125, uint32_t(1)); }); }); set(t108127, NM(158), t108126, SITE(71248)); t108126; }); });
(void)({ Value t108129 = get(P14_51471, NM(128), SITE(71250)); ({ const double t108128 = Jmax(1.4, (0.26 * num(get(T4_51470, NM(235), SITE(71249))))); set(t108129, NM(162), Value(t108128), SITE(71251)); t108128; }); });
(void)({ const Value t108130 = get(P14_51471, NM(128), SITE(71252)); invoke(t108130, NM(163), SITE(71253), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108131 = P14_51471; ({ const Value t108132[] = {Value(0.0), Value((h4_51472 - 0.4)), Value(2.4), TX(105), Value(1.0)}; invoke(t108131, NM(261), SITE(71254), t108132, uint32_t(5)); }); });
{ double e_51476 = 0.0;
for (; (e_51476 < 5.0); (e_51476 = (e_51476 + 1.0))) {
for (Walk t108134(listed({Value((-1.0)), Value(1.0)})); t108134.next();) { Value d_51477 = t108134.now();
{
(void)({ const Value t108135 = P14_51471; ({ const Value t108136[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_51476 * 1.7)))}), listed({Value((num(d_51477) * 1.5)), Value((4.6 + (e_51476 * 1.7)))})})}), get(P14_51471, NM(239), SITE(71255)), Value(0.8)}; invoke(t108135, NM(246), SITE(71256), t108136, uint32_t(3)); }); });
(void)({ const Value t108137 = P14_51471; ({ const Value t108138[] = {Value((less(d_51477, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_51476 * 1.7))), Value(0.85), Value(0.9), ({ Value t108140 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t108140, Jmod(({ double t108139 = (e_51476 * 2.0); (t108139 + (less(d_51477, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t108137, NM(82), SITE(71257), t108138, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// row2 19979
Value w7705(const Call& c) { (void)c;     Value a2_51893 = c[0]; Value b_51894 = c[1]; Value n3_51895 = c[2]; Value y_51896 = c[3]; 
return ({ const Value t109196 = global(NM(154), SITE(71891)); ({ const Value t109197[] = {made(SHAPE(11), {n3_51895}), Value(function(w7706, "", 2, {a2_51893, b_51894, n3_51895, y_51896}, 2))}; invoke(t109196, NM(100), SITE(71892), t109197, uint32_t(2)); }); });
}
// rvtow 20199
Value w7724(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_725, NM(2342), SITE(71925)), get(G.TOW_726, NM(2682), SITE(71926))});
}
// drop3 21597
Value w7819(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_52312 = c.fn->held_()[0]; const Value t_52309 = c.fn->held_()[1];  Value o_52318 = c[0]; 
(void)({ const Value t110364 = get(self, NM(12), SITE(73001)); ({ const Value t110365[] = {made(SHAPE(1325), {({ const Value t110366 = M7_52312; ({ const Value t110367[] = {o_52318}; invoke(t110366, NM(176), SITE(73002), t110367, uint32_t(1)); }); }), t_52309, Value(3.0)})}; invoke(t110364, NM(2), SITE(73003), t110365, uint32_t(1)); }); });
(void)({ const Value t110368 = M7_52312; ({ const Value t110369[] = {o_52318}; invoke(t110368, NM(496), SITE(73004), t110369, uint32_t(1)); }); });
return undefined;
}
// secs 21916
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52488 = c[0]; Value l_52489 = c[1]; 
return ({ const Value t110778 = get(get(get(self, NM(830), SITE(73465)), NM(552), SITE(73466)), NM(601), SITE(73467)); ({ const Value t110779[] = {o_52488, Value(((num(l_52489) - num(({ const Value t110780 = self; ({ const Value t110781[] = {o_52488}; invoke(t110780, NM(519), SITE(73468), t110781, uint32_t(1)); }); }))) * 3.7))}; invoke(t110778, NM(532), SITE(73469), t110779, uint32_t(2)); }); });
}
// want 22775
Value w7936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52919 = c[0]; Value s2_52920 = c[1]; Value v_52921 = c[2]; Value N8_52922 = c[3]; 
Value T4_52923 = get(self, NM(830), SITE(74446));
(void)({ const Value t111761 = self; ({ const Value t111762[] = {s2_52920, v_52921, N8_52922}; invoke(t111761, NM(412), SITE(74447), t111762, uint32_t(3)); }); });
(void)({ const Value t111763 = self; invoke(t111763, NM(445), SITE(74448), nullptr, uint32_t(0)); });
(void)({ const Value t111764 = self; ({ const Value t111765[] = {dt_52919, s2_52920, v_52921, N8_52922}; invoke(t111764, NM(2767), SITE(74449), t111765, uint32_t(4)); }); });
Value q2_52924 = get(T4_52923, NM(467), SITE(74450)); Value me_52925 = ({ const Value t111766 = self; ({ const Value t111767[] = {get(T4_52923, NM(924), SITE(74451))}; invoke(t111766, NM(8), SITE(74452), t111767, uint32_t(1)); }); }); Value goal_52926 = ({ const Value t111768 = self; ({ const Value t111769[] = {get(self, NM(519), SITE(74453))}; invoke(t111768, NM(8), SITE(74454), t111769, uint32_t(1)); }); });
Value to_52927 = goal_52926;
Value G16_52928 = get(self, NM(303), SITE(74455));
if (truthy(({ const Value t111776 = G16_52928; !truthy(t111776) ? t111776 : Value((((({ Value t111770 = get(T4_52923, NM(123), SITE(74456)); less(t111770, get(G16_52928, NM(871), SITE(74457)), 1); }) || !truthy(({ const Value t111771 = get(T4_52923, NM(183), SITE(74458)); ({ const Value t111772[] = {get(G16_52928, NM(112), SITE(74459))}; invoke(t111771, NM(277), SITE(74460), t111772, uint32_t(1)); }); }))) || ({ Value t111774 = get(get(G16_52928, NM(112), SITE(74461)), NM(77), SITE(74462)); less(t111774, Value(((num(s2_52920) - (num(({ Value t111773 = get(get(G16_52928, NM(112), SITE(74463)), NM(58), SITE(74464)); add(t111773, get(T4_52923, NM(58), SITE(74465))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t111775 = get(self, NM(519), SITE(74466)); !equal(t111775, get(G16_52928, NM(519), SITE(74467))); }))); }))) {
(void)({ const Value t111777 = null; set(self, NM(303), t111777, SITE(74468)); t111777; });
}
if (truthy(get(self, NM(303), SITE(74469)))) {
{
(void)(to_52927 = Value(({ Value t111778 = to_52927; Jmax(num(t111778), num(get(G16_52928, NM(53), SITE(74470)))); })));
(void)({ const bool t111779 = true; set(T4_52923, NM(949), Value(t111779), SITE(74471)); t111779; });
(void)({ const double t111780 = 0.0; set(self, NM(2766), Value(t111780), SITE(74472)); t111780; });
}
}
if (less(get(self, NM(2766), SITE(74473)), Value(0.0), 1)) {
{
(void)({ const Value t111781 = self; const Value t111783 = get(t111781, NM(2766), SITE(74474)); const double t111784 = (num(t111783) - num(dt_52919)); set(t111781, NM(2766), Value(t111784), SITE(74475)); t111784; });
if (!truthy(get(self, NM(135), SITE(74476)))) {
(void)(to_52927 = Value(({ Value t111785 = to_52927; Jmin(num(t111785), (num(get(q2_52924, NM(115), SITE(74477))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(576), SITE(74478)), null) && equal(get(self, NM(135), SITE(74479)), null)) && ({ Value t111786 = get(T4_52923, NM(924), SITE(74480)); less(t111786, Value((num(get(q2_52924, NM(115), SITE(74481))) - 0.5)), 1); }))) {
(void)({ const bool t111787 = true; set(T4_52923, NM(949), Value(t111787), SITE(74482)); t111787; });
}
for (Walk t111788(get(T4_52923, NM(183), SITE(74483))); t111788.next();) { Value o_52931 = t111788.now();
if (((less(get(o_52931, NM(114), SITE(74484)), Value(0.0), 1) && !truthy(get(o_52931, NM(523), SITE(74485)))) && (std::fabs((num(to_52927) - num(me_52925))) > 0.05))) {
{
Value NEAR5_52932 = ({ const Value t111789 = self; ({ const Value t111790[] = {o_52931}; invoke(t111789, NM(197), SITE(74486), t111790, uint32_t(1)); }); }); double d_52933 = (num(get(o_52931, NM(77), SITE(74487))) - num(s2_52920)); double half5_52934 = (num(({ Value t111791 = get(o_52931, NM(58), SITE(74488)); add(t111791, get(T4_52923, NM(58), SITE(74489))); })) / 2.0); double g_52935 = (d_52933 - half5_52934); double rel_52936 = (num(v_52921) - num(get(o_52931, NM(167), SITE(74490)))); double lat2_52937 = std::fabs((num(get(o_52931, NM(53), SITE(74491))) - num(me_52925)));
if (((((d_52933 < 0.0) || (rel_52936 < 4.0)) || (less(Value(std::fabs(({ Value t111793 = ({ const Value t111792 = get(o_52931, NM(2730), SITE(74492)); !t111792.none() ? t111792 : get(o_52931, NM(53), SITE(74493)); }); (num(t111793) - num(to_52927)); }))), NEAR5_52932, 1) && ((({ Value t111794 = get(o_52931, NM(2730), SITE(74494)); equal(t111794, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t111795 = get(o_52931, NM(53), SITE(74495)); (num(t111795) - num(to_52927)); }))), NEAR5_52932, 3)) || less(({ const Value t111796 = get(self, NM(601), SITE(74496)); ({ const Value t111797[] = {o_52931, Value(({ double t111799 = (num(NEAR5_52932) - std::fabs(({ Value t111798 = get(o_52931, NM(53), SITE(74497)); (num(t111798) - num(to_52927)); }))); (t111799 * G.LANE_229); }))}; invoke(t111796, NM(2521), SITE(74498), t111797, uint32_t(2)); }); }), Value((Jmax(0.0, g_52935) / rel_52936)), 0)))) || ((lat2_52937 < (num(NEAR5_52932) - 0.1)) && ({ Value t111800 = get(o_52931, NM(2730), SITE(74499)); equal(t111800, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_52938 = (((Jmax(0.0, g_52935) + (2.0 * half5_52934)) + 1.0) / rel_52936);
if ((((pass2_52938 > 3.0) || ((g_52935 / rel_52936) > 1.2)) || (({ Value t111801 = get(o_52931, NM(2730), SITE(74500)); equal(t111801, ({ 0.0; undefined; })); }) && (((lat2_52937 - num(NEAR5_52932)) / 1.2) > pass2_52938)))) {
continue;
}
(void)(to_52927 = Value((less(to_52927, me_52925, 1) ? ({ Value t111802 = to_52927; Jmin(num(t111802), Jmax(num(me_52925), ((num(get(o_52931, NM(53), SITE(74501))) - num(NEAR5_52932)) - 0.04))); }) : ({ Value t111803 = to_52927; Jmax(num(t111803), Jmin(num(me_52925), num(add(add(get(o_52931, NM(53), SITE(74502)), NEAR5_52932), Value(0.04))))); }))));
if (less(Value(lat2_52937), NEAR5_52932, 0)) {
(void)(to_52927 = me_52925);
}
}
}
}
bool gives_52929 = false;
for (Walk t111804(get(T4_52923, NM(183), SITE(74503))); t111804.next();) { Value o_52939 = t111804.now();
if ((less(get(o_52939, NM(114), SITE(74504)), Value(0.0), 0) && ({ Value t111805 = get(o_52939, NM(2768), SITE(74505)); !equal(t111805, ({ 0.0; undefined; })); }))) {
{
if (({ Value t111807 = get(o_52939, NM(77), SITE(74506)); less(t111807, Value((num(s2_52920) - (num(({ Value t111806 = get(o_52939, NM(58), SITE(74507)); add(t111806, get(T4_52923, NM(58), SITE(74508))); })) / 2.0))), 0); })) {
(void)({ const Value t111808 = ({ 0.0; undefined; }); set(o_52939, NM(2768), t111808, SITE(74509)); t111808; });
} else {
if (({ double t111811 = (num(get(o_52939, NM(77), SITE(74510))) - num(s2_52920)); (t111811 < ({ double t111810 = (num(({ Value t111809 = get(o_52939, NM(58), SITE(74511)); add(t111809, get(T4_52923, NM(58), SITE(74512))); })) / 2.0); (t111810 + (num(add(v_52921, get(o_52939, NM(167), SITE(74513)))) * 2.2)); })); })) {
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
for (Walk t111813(get(T4_52923, NM(183), SITE(74514))); t111813.next();) { Value o_52946 = t111813.now();
{
if (truthy(({ const Value t111816 = ({ const Value t111815 = get(o_52946, NM(523), SITE(74515)); truthy(t111815) ? t111815 : Value((((pass2_52940 > 0.0) && less(get(o_52946, NM(114), SITE(74516)), Value(0.0), 0)) && ({ Value t111814 = get(o_52946, NM(2768), SITE(74517)); equal(t111814, ({ 0.0; undefined; })); }))); }); truthy(t111816) ? t111816 : Value(((pass2_52940 > 1.0) && less(get(o_52946, NM(114), SITE(74518)), Value(0.0), 1))); }))) {
continue;
}
double d_52947 = (num(get(o_52946, NM(77), SITE(74519))) - num(s2_52920)); double half5_52948 = (num(({ Value t111817 = get(o_52946, NM(58), SITE(74520)); add(t111817, get(T4_52923, NM(58), SITE(74521))); })) / 2.0); double u_52949 = (num(v_52921) - ({ Value t111818 = get(o_52946, NM(167), SITE(74522)); (num(t111818) * num(get(o_52946, NM(114), SITE(74523)))); }));
if (((d_52947 < ((-half5_52948) - 0.5)) || (d_52947 > (half5_52948 + (less(get(o_52946, NM(114), SITE(74524)), Value(0.0), 0) ? (u_52949 * 2.2) : Jmax(1.0, (u_52949 * 1.4))))))) {
continue;
}
double n3_52950 = (num(({ const Value t111819 = self; ({ const Value t111820[] = {o_52946}; invoke(t111819, NM(197), SITE(74525), t111820, uint32_t(1)); }); })) - 0.03); Value y_52951 = ({ const Value t111821 = self; ({ const Value t111822[] = {o_52946}; invoke(t111821, NM(929), SITE(74526), t111822, uint32_t(1)); }); }); Value w_52952 = (less(get(o_52946, NM(114), SITE(74540)), Value(0.0), 1) ? ({ const Value t111823 = get(o_52946, NM(2730), SITE(74527)); !t111823.none() ? t111823 : y_52951; }) : Value(({ double t111832 = ({ Value t111831 = ({ const Value t111830 = get(o_52946, NM(2768), SITE(74528)); !t111830.none() ? t111830 : (({ Value t111829 = get(o_52946, NM(2730), SITE(74539)); equal(t111829, ({ 0.0; undefined; })); }) ? ({ const Value t111824 = get(T4_52923, NM(4), SITE(74529)); ({ const Value t111825[] = {get(o_52946, NM(77), SITE(74530)), get(o_52946, NM(53), SITE(74531)), Value((-1.0))}; invoke(t111824, NM(108), SITE(74532), t111825, uint32_t(3)); }); }) : ({ const Value t111826 = get(T4_52923, NM(4), SITE(74533)); ({ const Value t111827[] = {get(o_52946, NM(77), SITE(74534)), Value(({ Value t111828 = get(o_52946, NM(2730), SITE(74535)); (num(t111828) - num(get(get(o_52946, NM(554), SITE(74536)), NM(235), SITE(74537)))); })), Value((-1.0))}; invoke(t111826, NM(108), SITE(74538), t111827, uint32_t(3)); }); })); }); (num(t111831) - G.OURS_230); }); (t111832 / G.LANE_229); })));
(void)({ const Value t111833 = no_52942; ({ const Value t111834[] = {Value((Jmin(num(y_52951), num(w_52952)) - n3_52950)), Value((Jmax(num(y_52951), num(w_52952)) + n3_52950)), Value((Jmax(0.0, (d_52947 - half5_52948)) / Jmax(1.0, u_52949)))}; invoke(t111833, NM(2), SITE(74541), t111834, uint32_t(3)); }); });
}
}
double top2_52943 = (equal(get(self, NM(576), SITE(74543)), null) ? ({ double t111839 = ({ double t111838 = (({ Value t111837 = ({ const Value t111835[] = {q2_52924}; call(G.farOf_240, undefined, t111835, uint32_t(1)); }); (num(t111837) - num(({ const Value t111836[] = {T4_52923}; call(G.halfOf_800, undefined, t111836, uint32_t(1)); }))); }) - 0.1); (t111838 - G.OURS_230); }); (t111839 / G.LANE_229); }) : Jmax(0.0, (num(get(q2_52924, NM(115), SITE(74542))) - 1.0)));
Value c2_52945 = null;
for (Walk t111840(({ Arr* t111841 = array(4); t111841->push(to_52927); t111841->push(me_52925); t111841->push(Value(0.0)); spread(t111841, ({ const Value t111842 = no_52942; ({ const Value t111843[] = {Value(function(w7938, "", 2, {}, 2))}; invoke(t111842, NM(52), SITE(74544), t111843, uint32_t(1)); }); })); Value{t111841}; })); t111840.next();) { Value x2_52957 = t111840.now();
if ((f7937(x2_52957, top2_52943, no_52942, me_52925) && (equal(c2_52945, null) || ({ double t111846 = std::fabs((num(x2_52957) - num(me_52925))); (t111846 < ({ double t111845 = std::fabs((num(c2_52945) - num(me_52925))); (t111845 - (({ Value t111844 = c2_52945; equal(t111844, to_52927); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_52945 = x2_52957);
}
}
if (!equal(c2_52945, null)) {
{
(void)(to_52927 = c2_52945);
(void)({ const bool t111847 = (found2_52941 = true); set(T4_52923, NM(949), Value(t111847), SITE(74545)); t111847; });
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
for (Walk t111848(get(T4_52923, NM(183), SITE(74546))); t111848.next();) { Value o_52958 = t111848.now();
if (((less(get(o_52958, NM(114), SITE(74547)), Value(0.0), 0) && !truthy(get(o_52958, NM(523), SITE(74548)))) && (std::fabs((num(to_52927) - num(me_52925))) > 0.05))) {
{
double d_52959 = (num(get(o_52958, NM(77), SITE(74549))) - num(s2_52920)); double half5_52960 = (num(({ Value t111849 = get(o_52958, NM(58), SITE(74550)); add(t111849, get(T4_52923, NM(58), SITE(74551))); })) / 2.0);
if (((d_52959 < ((-half5_52960) - 0.5)) || (d_52959 > (half5_52960 + (num(add(v_52921, get(o_52958, NM(167), SITE(74552)))) * 2.6))))) {
continue;
}
double t_52961 = (Jmax(0.0, (d_52959 - half5_52960)) / Jmax(2.0, num(add(v_52921, get(o_52958, NM(167), SITE(74553)))))); Value NEAR5_52962 = add(({ const Value t111850 = self; ({ const Value t111851[] = {o_52958}; invoke(t111850, NM(197), SITE(74554), t111851, uint32_t(1)); }); }), Value(0.03)); Value y_52963 = ({ const Value t111852 = self; ({ const Value t111853[] = {o_52958}; invoke(t111852, NM(929), SITE(74555), t111853, uint32_t(1)); }); }); Value f3_52964 = (({ Value t111858 = get(o_52958, NM(2730), SITE(74560)); equal(t111858, ({ 0.0; undefined; })); }) ? y_52963 : Value(({ double t111857 = ({ Value t111856 = ({ const Value t111854 = get(T4_52923, NM(4), SITE(74556)); ({ const Value t111855[] = {get(o_52958, NM(77), SITE(74557)), get(o_52958, NM(504), SITE(74558)), Value((-1.0))}; invoke(t111854, NM(108), SITE(74559), t111855, uint32_t(3)); }); }); (num(t111856) - G.OURS_230); }); (t111857 / G.LANE_229); }))); double lo_52965 = (Jmin(num(y_52963), num(f3_52964)) - num(NEAR5_52962)); Value hi_52966 = add(Value(Jmax(num(y_52963), num(f3_52964))), NEAR5_52962);
if ((less(me_52925, Value(lo_52965), 1) && less(me_52925, hi_52966, 0))) {
{
if ((((({ Value t111859 = get(o_52958, NM(2730), SITE(74561)); !equal(t111859, ({ 0.0; undefined; })); }) && (({ double t111860 = (num(f3_52964) - num(me_52925)); (t111860 * (num(to_52927) - num(me_52925))); }) > 0.0)) && ({ double t111861 = std::fabs((num(f3_52964) - num(me_52925))); less(Value(t111861), add(Value(std::fabs((num(to_52927) - num(me_52925)))), NEAR5_52962), 0); })) && (t_52961 < 1.5))) {
(void)(to_52927 = me_52925);
}
continue;
}
}
if ((less(to_52927, me_52925, 1) ? (less(to_52927, Value(lo_52965), 2) || less(me_52925, hi_52966, 3)) : (less(to_52927, hi_52966, 3) || less(me_52925, Value(lo_52965), 2)))) {
continue;
}
if ((({ Value t111862 = get(o_52958, NM(2730), SITE(74562)); equal(t111862, ({ 0.0; undefined; })); }) || (t_52961 > 1.4))) {
{
Value h4_52967 = ({ const Value t111863[] = {T4_52923}; call(G.halfOf_800, undefined, t111863, uint32_t(1)); }); Value B12_52968 = made(SHAPE(1343), {Value((({ double t111865 = G.OURS_230; (t111865 + ({ double t111864 = G.LANE_229; (t111864 * Jmin(num(to_52927), num(me_52925))); })); }) - num(h4_52967))), add(Value(({ double t111867 = G.OURS_230; (t111867 + ({ double t111866 = G.LANE_229; (t111866 * Jmax(num(to_52927), num(me_52925))); })); })), h4_52967)}); Value r_52969 = ({ const Value t111868 = self; ({ const Value t111869[] = {o_52958, Value(t_52961), B12_52968, Value((t_52961 + 1.8)), Value(true)}; invoke(t111868, NM(80), SITE(74563), t111869, uint32_t(5)); }); });
if (truthy(({ const Value t111870 = r_52969; !truthy(t111870) ? t111870 : Value(less(get(r_52969, NM(2759), SITE(74564)), Value(0.3), 1)); }))) {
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
for (Walk t111871(get(T4_52923, NM(183), SITE(74565))); t111871.next();) { Value o_52970 = t111871.now();
if (((less(get(o_52970, NM(114), SITE(74566)), Value(0.0), 0) && !truthy(get(o_52970, NM(523), SITE(74567)))) && (std::fabs((num(to_52927) - num(me_52925))) > 0.05))) {
{
double d_52971 = (num(get(o_52970, NM(77), SITE(74568))) - num(s2_52920)); double half5_52972 = (num(({ Value t111872 = get(o_52970, NM(58), SITE(74569)); add(t111872, get(T4_52923, NM(58), SITE(74570))); })) / 2.0); double t_52973 = (Jmax(0.0, (d_52971 - half5_52972)) / Jmax(2.0, num(add(v_52921, get(o_52970, NM(167), SITE(74571))))));
if (((d_52971 < ((-half5_52972) - 0.5)) || (t_52973 > 1.5))) {
continue;
}
Value NEAR5_52974 = add(({ const Value t111873 = self; ({ const Value t111874[] = {o_52970}; invoke(t111873, NM(197), SITE(74572), t111874, uint32_t(1)); }); }), Value(0.03)); Value y_52975 = ({ const Value t111875 = self; ({ const Value t111876[] = {o_52970}; invoke(t111875, NM(929), SITE(74573), t111876, uint32_t(1)); }); }); Value f3_52976 = (({ Value t111881 = get(o_52970, NM(2730), SITE(74578)); equal(t111881, ({ 0.0; undefined; })); }) ? y_52975 : Value(({ double t111880 = ({ Value t111879 = ({ const Value t111877 = get(T4_52923, NM(4), SITE(74574)); ({ const Value t111878[] = {get(o_52970, NM(77), SITE(74575)), get(o_52970, NM(504), SITE(74576)), Value((-1.0))}; invoke(t111877, NM(108), SITE(74577), t111878, uint32_t(3)); }); }); (num(t111879) - G.OURS_230); }); (t111880 / G.LANE_229); }))); Value y12_52977 = ({ const Value t111882[] = {y_52975, Value((-num(({ const Value t111883 = get(o_52970, NM(2751), SITE(74579)); truthy(t111883) ? t111883 : Value(0.0); })))), f3_52976, ({ const Value t111884 = get(self, NM(601), SITE(74580)); ({ const Value t111885[] = {o_52970}; invoke(t111884, NM(1590), SITE(74581), t111885, uint32_t(1)); }); }), Value(t_52973)}; call(G.soonAt_813, undefined, t111882, uint32_t(5)); }); double go4_52978 = std::fabs((num(y12_52977) - num(({ const Value t111886[] = {me_52925, get(T4_52923, NM(1462), SITE(74582)), to_52927, Value(1.5), Value(t_52973)}; call(G.soonAt_813, undefined, t111886, uint32_t(5)); })))); double stay_52979 = std::fabs((num(y12_52977) - num(({ const Value t111887[] = {me_52925, get(T4_52923, NM(1462), SITE(74583)), me_52925, Value(1.5), Value(t_52973)}; call(G.soonAt_813, undefined, t111887, uint32_t(5)); }))));
if ((less(Value(go4_52978), NEAR5_52974, 0) && (stay_52979 > (go4_52978 + 0.05)))) {
(void)(to_52927 = me_52925);
}
}
}
}
for (Walk t111888(get(T4_52923, NM(183), SITE(74584))); t111888.next();) { Value o_52980 = t111888.now();
if (((less(get(o_52980, NM(114), SITE(74585)), Value(0.0), 1) && !truthy(get(o_52980, NM(523), SITE(74586)))) && ({ double t111891 = std::fabs((num(get(o_52980, NM(77), SITE(74587))) - num(s2_52920))); (t111891 < ({ double t111890 = (num(({ Value t111889 = get(o_52980, NM(58), SITE(74588)); add(t111889, get(T4_52923, NM(58), SITE(74589))); })) / 2.0); (t111890 + (less(get(o_52980, NM(77), SITE(74591)), s2_52920, 0) ? (1.4 + (Jmax(0.0, (num(get(o_52980, NM(167), SITE(74590))) - num(v_52921))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR5_52981 = ({ const Value t111892 = self; ({ const Value t111893[] = {o_52980}; invoke(t111892, NM(197), SITE(74592), t111893, uint32_t(1)); }); }); double d_52982 = (num(get(o_52980, NM(53), SITE(74593))) - num(me_52925));
if ((std::fabs(d_52982) < 0.02)) {
continue;
}
if (((d_52982 > 0.0) && ({ Value t111894 = to_52927; less(t111894, Value((num(get(o_52980, NM(53), SITE(74594))) - num(NEAR5_52981))), 1); }))) {
(void)(to_52927 = Value(({ Value t111896 = to_52927; Jmin(num(t111896), ({ double t111895 = (num(me_52925) - 0.1); Jmax(t111895, (num(get(o_52980, NM(53), SITE(74595))) - num(NEAR5_52981))); })); })));
} else {
if (((d_52982 < 0.0) && ({ Value t111897 = to_52927; less(t111897, add(get(o_52980, NM(53), SITE(74596)), NEAR5_52981), 0); }))) {
(void)(to_52927 = Value(({ Value t111899 = to_52927; Jmax(num(t111899), ({ Value t111898 = add(me_52925, Value(0.1)); Jmin(num(t111898), num(add(get(o_52980, NM(53), SITE(74597)), NEAR5_52981))); })); })));
}
}
}
}
}
Value x_52930 = Value(({ Value t111902 = ({ const Value t111900 = self; ({ const Value t111901[] = {to_52927, q2_52924}; invoke(t111900, NM(924), SITE(74598), t111901, uint32_t(2)); }); }); Jmax(num(t111902), Jmin(num(get(self, NM(519), SITE(74599))), (-0.15))); }));
{
Value e_52983 = ({ const Value t111903 = self; ({ const Value t111904[] = {Value(({ double t111909 = ({ double t111908 = (({ Value t111907 = ({ const Value t111905[] = {q2_52924}; call(G.farOf_240, undefined, t111905, uint32_t(1)); }); (num(t111907) - num(({ const Value t111906[] = {T4_52923}; call(G.halfOf_800, undefined, t111906, uint32_t(1)); }))); }) - 0.1); (t111908 - G.OURS_230); }); (t111909 / G.LANE_229); })), q2_52924}; invoke(t111903, NM(924), SITE(74600), t111904, uint32_t(2)); }); });
if ((less(x_52930, e_52983, 1) && less(x_52930, Value(0.3), 1))) {
(void)(x_52930 = e_52983);
}
}
if (!equal(({ const Value t111910 = self; ({ const Value t111911[] = {s2_52920, Value(Jmax(4.0, (num(v_52921) * 0.35)))}; invoke(t111910, NM(505), SITE(74601), t111911, uint32_t(2)); }); }), null)) {
(void)(x_52930 = Value((({ Value t111914 = get(T4_52923, NM(924), SITE(74604)); less(t111914, Value((num(get(q2_52924, NM(115), SITE(74605))) - 0.5)), 1); }) ? ({ Value t111912 = x_52930; Jmax(num(t111912), num(get(q2_52924, NM(115), SITE(74602)))); }) : ({ Value t111913 = x_52930; Jmin(num(t111913), Jmax(0.0, (num(get(q2_52924, NM(115), SITE(74603))) - 1.0))); }))));
}
{
Value r_52984 = ({ const Value t111915 = get(T4_52923, NM(15), SITE(74606)); ({ const Value t111916[] = {s2_52920, v_52921, ((((less(get(q2_52924, NM(115), SITE(74608)), Value(1.5), 0) && equal(get(self, NM(135), SITE(74609)), null)) && equal(get(self, NM(183), SITE(74610)), Value(0.0))) && !truthy(get(T4_52923, NM(933), SITE(74611)))) ? get(T4_52923, NM(2769), SITE(74607)) : Value(0.0))}; invoke(t111915, NM(105), SITE(74612), t111916, uint32_t(3)); }); });
if (!equal(r_52984, null)) {
(void)(x_52930 = Value(({ Value t111919 = x_52930; Jmax(num(t111919), num(({ const Value t111917 = self; ({ const Value t111918[] = {r_52984, q2_52924}; invoke(t111917, NM(924), SITE(74613), t111918, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t111920 = x_52930; set(self, NM(2736), t111920, SITE(74614)); t111920; });
}
// ok2 22816
bool f7937(Value c3_52953, double top2_52943, Value no_52942, Value me_52925) { 
if ((less(c3_52953, Value((-0.1)), 0) || less(c3_52953, Value(top2_52943), 1))) {
return false;
}
{ double i_52954 = 0.0;
for (; ({ double t111922 = i_52954; less(Value(t111922), lengthOf(no_52942, SITE(74615)), 0); }); (void)(i_52954 = (i_52954 + 3.0))) {
{
if ((less(c3_52953, add(element(no_52942, i_52954), Value(0.000001)), 1) && less(c3_52953, Value((num(element(no_52942, (i_52954 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_52925, add(element(no_52942, i_52954), Value(0.05)), 2) && less(c3_52953, Value((num(element(no_52942, (i_52954 + 1.0))) - 0.000001)), 3)) && ({ Value t111923 = element(no_52942, (i_52954 + 2.0)); less(t111923, Value((((num(element(no_52942, (i_52954 + 1.0))) - num(me_52925)) / 1.6) + 0.15)), 0); })) || ((less(me_52925, Value((num(element(no_52942, (i_52954 + 1.0))) - 0.05)), 3) && less(c3_52953, add(element(no_52942, i_52954), Value(0.000001)), 2)) && ({ Value t111924 = element(no_52942, (i_52954 + 2.0)); less(t111924, Value((((num(me_52925) - num(element(no_52942, i_52954))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// guard 22955
Value w7949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53024 = c[0]; Value me_53025 = c[1]; 
Value T4_53026 = get(self, NM(830), SITE(74750)); Value S37_53027 = get(self, NM(601), SITE(74751));
if (({ Value t112047 = get(o_53024, NM(1637), SITE(74752)); less(t112047, get(T4_53026, NM(123), SITE(74753)), 1); })) {
return undefined;
}
Value h4_53028 = ({ const Value t112048[] = {o_53024}; call(G.halfOf_800, undefined, t112048, uint32_t(1)); }); Value a2_53029 = ({ const Value t112049 = get(T4_53026, NM(4), SITE(74754)); ({ const Value t112050[] = {get(o_53024, NM(77), SITE(74755)), ({ const Value t112051 = get(o_53024, NM(504), SITE(74756)); !t112051.none() ? t112051 : get(o_53024, NM(53), SITE(74757)); }), get(o_53024, NM(114), SITE(74758))}; invoke(t112049, NM(108), SITE(74759), t112050, uint32_t(3)); }); }); Value z_53030 = ({ const Value t112052 = S37_53027; ({ const Value t112053[] = {o_53024}; invoke(t112052, NM(108), SITE(74760), t112053, uint32_t(1)); }); }); Value e_53031 = element(({ const Value t112058 = ({ const Value t112056 = ({ const Value t112054 = S37_53027; ({ const Value t112055[] = {o_53024, Value(1.7)}; invoke(t112054, NM(979), SITE(74761), t112055, uint32_t(2)); }); }); ({ const Value t112057[] = {Value(function(w7950, "", 1, {o_53024, a2_53029, z_53030, h4_53028}, 2))}; invoke(t112056, NM(52), SITE(74762), t112057, uint32_t(1)); }); }); ({ const Value t112059[] = {Value(function(w7951, "", 2, {}, 2))}; invoke(t112058, NM(67), SITE(74763), t112059, uint32_t(1)); }); }), 0.0);
if (!truthy(e_53031)) {
return undefined;
}
if (({ Value t112060 = get(get(e_53031, NM(554), SITE(74764)), NM(2730), SITE(74765)); !equal(t112060, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t112064 = (({ double t112063 = std::fabs(({ Value t112061 = get(o_53024, NM(77), SITE(74767)); (num(t112061) - num(get(T4_53026, NM(77), SITE(74768)))); })); (t112063 < ((num(({ Value t112062 = get(o_53024, NM(58), SITE(74769)); add(t112062, get(T4_53026, NM(58), SITE(74770))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_53026, NM(123), SITE(74766)), Value(0.4))); set(o_53024, NM(2731), t112064, SITE(74771)); t112064; });
return undefined;
}
}
(void)({ const Value t112065 = add(get(T4_53026, NM(123), SITE(74772)), Value(0.2)); set(o_53024, NM(1637), t112065, SITE(74773)); t112065; });
Value B12_53032 = ({ const Value t112071 = ({ const Value t112066 = self; ({ const Value t112067[] = {o_53024}; invoke(t112066, NM(568), SITE(74774), t112067, uint32_t(1)); }); }); truthy(t112071) ? t112071 : ({ Obj* t112068 = object(3); copyInto(t112068, ({ const Value t112069 = self; ({ const Value t112070[] = {Value(0.0), Value(0.1), o_53024}; invoke(t112069, NM(1169), SITE(74775), t112070, uint32_t(3)); }); })); t112068->put(NM(1138), Value(0.0)); t112068->put(NM(75), Value(9.0)); Value{t112068}; }); }); Value r_53033 = ({ const Value t112072 = self; ({ const Value t112073[] = {o_53024, get(B12_53032, NM(1138), SITE(74776)), B12_53032, Value(2.5)}; invoke(t112072, NM(80), SITE(74777), t112073, uint32_t(4)); }); });
if (truthy(({ const Value t112074 = r_53033; !truthy(t112074) ? t112074 : Value(!less(get(r_53033, NM(856), SITE(74778)), Value(0.0), 1)); }))) {
{
(void)({ const Value t112075 = self; ({ const Value t112076[] = {o_53024, r_53033, get(e_53031, NM(1138), SITE(74779)), (truthy(get(r_53033, NM(854), SITE(74780))) ? TX(6680) : TX(950))}; invoke(t112075, NM(2774), SITE(74781), t112076, uint32_t(4)); }); });
return undefined;
}
}
Value q2_53034 = get(e_53031, NM(554), SITE(74782)); Value m3_53035 = made(SHAPE(1345), {Value((Jmin(num(a2_53029), num(z_53030)) - num(h4_53028))), add(Value(Jmax(num(a2_53029), num(z_53030))), h4_53028), get(e_53031, NM(1139), SITE(74783))}); Value f3_53036 = ({ const Value t112081 = ({ const Value t112077 = S37_53027; ({ const Value t112078[] = {q2_53034, get(e_53031, NM(1138), SITE(74784)), m3_53035, add(get(e_53031, NM(1139), SITE(74785)), Value(1.5))}; invoke(t112077, NM(355), SITE(74786), t112078, uint32_t(4)); }); }); truthy(t112081) ? t112081 : ({ const Value t112079 = S37_53027; ({ const Value t112080[] = {q2_53034, get(e_53031, NM(1138), SITE(74787)), m3_53035, add(get(e_53031, NM(1139), SITE(74788)), Value(1.5))}; invoke(t112079, NM(59), SITE(74789), t112080, uint32_t(4)); }); }); });
if (truthy(f3_53036)) {
{
(void)({ const Value t112082 = self; ({ const Value t112083[] = {q2_53034, f3_53036, get(e_53031, NM(1138), SITE(74790)), (truthy(get(f3_53036, NM(854), SITE(74791))) ? TX(6680) : TX(6681)), Value(G.LONG_751)}; invoke(t112082, NM(2774), SITE(74792), t112083, uint32_t(5)); }); });
(void)({ const Value t112084 = get(T4_53026, NM(833), SITE(74793)); ({ const Value t112085[] = {q2_53034, get(q2_53034, NM(2730), SITE(74794)), add(get(e_53031, NM(1139), SITE(74795)), Value(0.2)), Value(true)}; invoke(t112084, NM(1994), SITE(74796), t112085, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t112086 = 0.5; set(q2_53034, NM(1920), Value(t112086), SITE(74797)); t112086; });
(void)({ const Value t112090 = (({ double t112089 = std::fabs(({ Value t112087 = get(o_53024, NM(77), SITE(74799)); (num(t112087) - num(get(T4_53026, NM(77), SITE(74800)))); })); (t112089 < ((num(({ Value t112088 = get(o_53024, NM(58), SITE(74801)); add(t112088, get(T4_53026, NM(58), SITE(74802))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_53026, NM(123), SITE(74798)), Value(0.4))); set(o_53024, NM(2731), t112090, SITE(74803)); t112090; });
}
}
return undefined;
}
// phone 24856
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value t_53742 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t114561[] = {Value((num(t_53742) * 7.0))}; call(G.sin2_846, undefined, t114561, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// yawn 24885
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value t_53762 = c[0]; 
double a2_53763 = ({ Value t114601 = ({ const Value t114599[] = {t_53762, Value(0.2), Value(0.9)}; call(G.ease2_856, undefined, t114599, uint32_t(3)); }); (num(t114601) * (1.0 - num(({ const Value t114600[] = {t_53762, Value(2.4), Value(3.2)}; call(G.ease2_856, undefined, t114600, uint32_t(3)); })))); });
return made(SHAPE(1364), {Value(((-0.1) * a2_53763)), ({ const Value t114602[] = {G.D2_859, listed({Value(0.13), Value(0.08)}), Value(a2_53763)}; call(G.mid2_858, undefined, t114602, uint32_t(3)); }), ({ const Value t114603[] = {G.E_860, listed({Value((-0.22)), Value(0.4)}), Value(a2_53763)}; call(G.mid2_858, undefined, t114603, uint32_t(3)); }), Value(((-0.35) * a2_53763))});
}
// backache 24893
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value t_53766 = c[0]; 
Value a2_53767 = ({ const Value t114609[] = {t_53766, Value(0.1), Value(0.8)}; call(G.ease2_856, undefined, t114609, uint32_t(3)); });
return made(SHAPE(1370), {Value((num(({ const Value t114610[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t114611[] = {Value((num(t_53766) * 1.4))}; call(G.sin2_846, undefined, t114611, uint32_t(1)); })))))}; call(G.mix4_855, undefined, t114610, uint32_t(3)); })) * num(a2_53767))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// face 29564
Value w8308(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54467 = c.fn->held_()[0];  Value v_54470 = c[0]; 
return ({ const Value t115880 = K_54467; ({ const Value t115881[] = {({ const Value t115882 = K_54467; ({ const Value t115883[] = {({ const Value t115884 = K_54467; ({ const Value t115885[] = {({ const Value t115886 = get(K_54467, NM(171), SITE(78376)); ({ const Value t115887[] = {({ const Value t115888[] = {v_54470}; call(G.hx2_1039, undefined, t115888, uint32_t(1)); })}; invoke(t115886, NM(267), SITE(78377), t115887, uint32_t(1)); }); }), get(get(K_54467, NM(171), SITE(78378)), NM(78), SITE(78379)), Value(0.1)}; invoke(t115884, NM(234), SITE(78380), t115885, uint32_t(3)); }); }), ({ const Value t115889 = K_54467; ({ const Value t115890[] = {({ const Value t115891[] = {v_54470}; call(G.hx2_1039, undefined, t115891, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t115889, NM(234), SITE(78381), t115890, uint32_t(3)); }); }), get(get(K_54467, NM(171), SITE(78382)), NM(203), SITE(78383))}; invoke(t115882, NM(234), SITE(78384), t115883, uint32_t(3)); }); })}; invoke(t115880, NM(233), SITE(78385), t115881, uint32_t(1)); }); });
}
// function 30563
Value w8381(const Call& c) { (void)c;   const Value lane3_54683 = c.fn->held_()[0]; const Value us_54689 = c.fn->held_()[1]; const Value ahead3_54685 = c.fn->held_()[2];  Value q2_54703 = c[0]; 
return (equal(lane3_54683, TX(6698)) ? Value(true) : ({ const bool t116817 = (less(q2_54703, add(us_54689, Value(1.0)), 2) && !(equal(q2_54703, us_54689) && less(us_54689, Value(0.0), 1))); t116817 ? Value(t116817) : ahead3_54685; }));
}
// function 30575
Value w8389(const Call& c) { (void)c;   const Value i_54715 = c.fn->held_()[0];  Value g2_54726 = c[0]; 
return Value((equal(get(g2_54726, NM(519), SITE(79190)), TX(1108)) && (std::fabs(({ Value t116887 = get(g2_54726, NM(77), SITE(79191)); (num(t116887) - num(get(i_54715, NM(77), SITE(79192)))); })) < 60.0)));
}
// function 30822
Value w8408(const Call& c) { (void)c;   const Value K_54835 = c.fn->held_()[0]; const Value g_54837 = c.fn->held_()[1]; const Value z_54838 = c.fn->held_()[2];   
return ({ const Value t117324 = K_54835; ({ const Value t117325[] = {g_54837, z_54838}; invoke(t117324, NM(1475), SITE(79704), t117325, uint32_t(2)); }); });
}
// cap 37822
Value w8684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_55677 = get(self, NM(2042), SITE(82845));
return (!truthy(M7_55677) ? Value(1.0) : (truthy(get(M7_55677, NM(760), SITE(82847))) ? Value(1.0) : get(M7_55677, NM(3), SITE(82846))));
}
// dirt 38255
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value K_56031 = c[0]; Value a2_56032 = c[1]; Value x_56033 = c[2]; Value y_56034 = c[3]; Value m3_56035 = c[4]; Value t_56036 = c[5]; Value line8_56037 = c[6]; 
Value P14_56038 = ({ const Value t122109[] = {K_56031, a2_56032, x_56033, y_56034, m3_56035, line8_56037}; call(G.pen2_1186, undefined, t122109, uint32_t(6)); }); Value k_56039 = ({ const Value t122110 = get(a2_56032, NM(177), SITE(83423)); truthy(t122110) ? t122110 : Value(1.0); });
(void)({ const Value t122111 = P14_56038; ({ const Value t122112[] = {Value(0.0), Value((0.02 * num(k_56039))), Value((0.09 * num(k_56039))), Value((0.035 * num(k_56039))), ({ const Value t122113[] = {TX(6800)}; call(t_56036, undefined, t122113, uint32_t(1)); })}; invoke(t122111, NM(248), SITE(83424), t122112, uint32_t(5)); }); });
(void)({ const Value t122114 = P14_56038; ({ const Value t122115[] = {Value(0.01), Value((0.06 * num(k_56039))), Value((0.06 * num(k_56039))), Value((0.03 * num(k_56039))), ({ const Value t122116[] = {TX(6801)}; call(t_56036, undefined, t122116, uint32_t(1)); })}; invoke(t122114, NM(248), SITE(83425), t122115, uint32_t(5)); }); });
(void)({ const Value t122117 = P14_56038; ({ const Value t122118[] = {Value(0.0), Value((0.095 * num(k_56039))), Value((0.03 * num(k_56039))), Value((0.025 * num(k_56039))), ({ const Value t122119[] = {TX(6802)}; call(t_56036, undefined, t122119, uint32_t(1)); })}; invoke(t122117, NM(248), SITE(83426), t122118, uint32_t(5)); }); });
return undefined;
}
// stool 38286
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value K_56080 = c[0]; Value a2_56081 = c[1]; Value x_56082 = c[2]; Value y_56083 = c[3]; Value m3_56084 = c[4]; Value t_56085 = c[5]; Value line8_56086 = c[6]; 
Value P14_56087 = ({ const Value t122169[] = {K_56080, a2_56081, x_56082, y_56083, m3_56084, line8_56086}; call(G.pen2_1186, undefined, t122169, uint32_t(6)); });
(void)({ const Value t122170 = P14_56087; ({ const Value t122171[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t122172[] = {({ const Value t122173 = get(a2_56081, NM(149), SITE(83446)); truthy(t122173) ? t122173 : TX(829); })}; call(t_56085, undefined, t122172, uint32_t(1)); })}; invoke(t122170, NM(278), SITE(83447), t122171, uint32_t(2)); }); });
return undefined;
}
// sign 38355
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value K_56234 = c[0]; Value a2_56235 = c[1]; Value x_56236 = c[2]; Value y_56237 = c[3]; Value m3_56238 = c[4]; Value t_56239 = c[5]; Value line8_56240 = c[6]; 
Value P14_56241 = ({ const Value t122301[] = {K_56234, a2_56235, x_56236, y_56237, m3_56238, line8_56240}; call(G.pen2_1186, undefined, t122301, uint32_t(6)); });
(void)({ const Value t122302 = P14_56241; ({ const Value t122303[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122304[] = {TX(6814)}; call(t_56239, undefined, t122304, uint32_t(1)); })}; invoke(t122302, NM(278), SITE(83495), t122303, uint32_t(2)); }); });
(void)({ const Value t122305 = P14_56241; ({ const Value t122306[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t122307[] = {TX(6815)}; call(t_56239, undefined, t122307, uint32_t(1)); }), Value(false)}; invoke(t122305, NM(82), SITE(83496), t122306, uint32_t(6)); }); });
return undefined;
}
// blink 38508
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_56372 = c[0]; Value a2_56373 = c[1]; Value x_56374 = c[2]; Value y_56375 = c[3]; Value m3_56376 = c[4]; 
if ((Jmod((num(get(K_56372, NM(123), SITE(83648))) * 2.4), 1.0) < 0.5)) {
{
Value P14_56377 = ({ const Value t122566[] = {K_56372, a2_56373, x_56374, y_56375, m3_56376}; call(G.pen2_1186, undefined, t122566, uint32_t(5)); });
for (Walk t122567(listed({Value((-num(({ const Value t122568 = get(a2_56373, NM(299), SITE(83649)); truthy(t122568) ? t122568 : Value(2.1); })))), ({ const Value t122569 = get(a2_56373, NM(299), SITE(83650)); truthy(t122569) ? t122569 : Value(2.1); })})); t122567.next();) { Value u_56378 = t122567.now();
(void)({ const Value t122570 = P14_56377; ({ const Value t122571[] = {u_56378, Value(0.7), Value(0.22), ({ const Value t122572 = K_56372; ({ const Value t122573[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t122572, NM(233), SITE(83651), t122573, uint32_t(2)); }); }), Value(false)}; invoke(t122570, NM(231), SITE(83652), t122571, uint32_t(5)); }); });
}
}
}
return undefined;
}
// see3 39839
Value f8868(double gap3_56702, Value v2_56703, Value L3_56704, Box* t_56700) { 
if (((gap3_56702 < ((-num(L3_56704)) - 0.8)) || less(v2_56703, Value(0.3), 0))) {
return undefined;
}
if ((gap3_56702 < 0.6)) {
{
(void)(t_56700->v = Value(0.0));
return undefined;
}
}
double q2_56705 = (gap3_56702 / num(v2_56703));
if (((((num(v2_56703) * num(v2_56703)) / (2.0 * gap3_56702)) > 6.5) || (q2_56705 < 0.8))) {
(void)(t_56700->v = Value(Jmin(num(t_56700->v), q2_56705)));
}
return undefined;
}
// function 47830
Value w9269(const Call& c) { (void)c;     const Value t126324 = listOf(c[0]); Value z_58356 = element(t126324, 0.0); Value gap3_58357 = element(t126324, 1.0); Value share6_58358 = element(t126324, 2.0); Value i_58359 = c[1]; 
return made(SHAPE(1535), {TX(6932), z_58356, gap3_58357, listed({Value((420.0 + (num(z_58356) * 0.12))), Value((900.0 + (num(z_58356) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_58358, Value(0.0), Value(0.74), Value(1.7), i_58359});
}
// function 49995
Value w9409(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59049 = c.fn->held_()[0]; const Value z_59056 = c.fn->held_()[1];  Value col_59059 = c[0]; Value a2_59060 = c[1]; 
return ({ const Value t128967 = self; ({ const Value t128968[] = {K_59049, z_59056, col_59059, a2_59060}; invoke(t128967, NM(267), SITE(87893), t128968, uint32_t(4)); }); });
}
// things 50300
Value w9434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59247 = c[0]; 
if (truthy(get(self, NM(1273), SITE(88223)))) {
{
(void)({ const bool t129366 = false; set(self, NM(1273), Value(t129366), SITE(88224)); t129366; });
Value W8_59248 = get(self, NM(1041), SITE(88225));
(void)({ const Value t129367 = W8_59248; ({ const Value t129368[] = {K_59247, get(self, NM(2413), SITE(88226))}; invoke(t129367, NM(397), SITE(88227), t129368, uint32_t(2)); }); });
if (truthy(lengthOf(get(W8_59248, NM(1336), SITE(88228)), SITE(88229)))) {
(void)({ const Value t129371 = ({ const Value t129370 = get(K_59247, NM(78), SITE(88232)); Value t129369 = get(t129370, NM(1336), SITE(88230)); if (!truthy(t129369)) { t129369 = Value(array()); set(t129370, NM(1336), t129369, SITE(88231)); } t129369; }); ({ Arr* t129372 = array(1); spread(t129372, ({ const Value t129373 = get(W8_59248, NM(1336), SITE(88233)); ({ const Value t129374[] = {Value(0.0)}; invoke(t129373, NM(318), SITE(88234), t129374, uint32_t(1)); }); })); const Value t129372r = invoke(t129371, NM(2), SITE(88235), t129372->a, uint32_t(t129372->n)); keep(t129372); t129372r; }); });
}
}
}
return ({ const Value t129375 = get(self, NM(1041), SITE(88236)); ({ const Value t129376[] = {K_59247}; invoke(t129375, NM(1361), SITE(88237), t129376, uint32_t(1)); }); });
}
// clamp8 51020
Value w9486(const Call& c) { (void)c;     Value x_60017 = c[0]; Value t130660 = c[1]; if (t130660.undef()) t130660 = Value(0.0); Value a2_60018 = t130660; Value t130661 = c[2]; if (t130661.undef()) t130661 = Value(1.0); Value b_60019 = t130661; 
return (less(x_60017, a2_60018, 0) ? a2_60018 : (less(x_60017, b_60019, 1) ? b_60019 : x_60017));
}
// television 51635
Value w9552(const Call& c) { Globals& G = *now_; (void)c;     Value p_60276 = c[0]; Value s2_60277 = c[1]; 
(void)({ const Value t131308 = p_60276; ({ const Value t131309[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3713)}; invoke(t131308, NM(126), SITE(89698), t131309, uint32_t(5)); }); });
(void)({ const Value t131310 = p_60276; ({ const Value t131311[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t131312 = p_60276; ({ const Value t131313[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7047)}), listed({Value(1.0), TX(7048)})}; invoke(t131312, NM(236), SITE(89699), t131313, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t131310, NM(126), SITE(89700), t131311, uint32_t(7)); }); });
(void)({ const Value t131314 = p_60276; ({ const Value t131315[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5551), Value(1.0), Value(0.04)}; invoke(t131314, NM(126), SITE(89701), t131315, uint32_t(7)); }); });
for (Walk t131316(listed({Value(0.37), Value(0.28)})); t131316.next();) { Value y_60278 = t131316.now();
{
(void)({ const Value t131317 = p_60276; ({ const Value t131318[] = {Value(0.53), y_60278, Value(0.026), TX(7049)}; invoke(t131317, NM(112), SITE(89702), t131318, uint32_t(4)); }); });
(void)({ const Value t131319 = p_60276; ({ const Value t131320[] = {listed({listed({Value(0.53), y_60278}), listed({Value(0.53), add(y_60278, Value(0.02))})}), G.BLACK5_1502, Value(0.008)}; invoke(t131319, NM(183), SITE(89703), t131320, uint32_t(3)); }); });
}
}
{ double n3_60279 = 0.0;
for (; (n3_60279 < 5.0); (n3_60279 = (n3_60279 + 1.0))) {
(void)({ const Value t131322 = p_60276; ({ const Value t131323[] = {listed({listed({Value(0.495), Value((0.1 + (n3_60279 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_60279 * 0.025)))})}), TX(3713), Value(0.008)}; invoke(t131322, NM(183), SITE(89704), t131323, uint32_t(3)); }); });
} }
for (Walk t131324(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t131324.next();) { Value e_60280 = t131324.now();
{
(void)({ const Value t131325 = p_60276; ({ const Value t131326[] = {listed({listed({Value(0.31), Value(0.47)}), e_60280}), TX(7050), Value(0.01)}; invoke(t131325, NM(183), SITE(89705), t131326, uint32_t(3)); }); });
(void)({ const Value t131327 = p_60276; ({ Arr* t131328 = array(4); spread(t131328, e_60280); t131328->push(Value(0.01)); t131328->push(TX(7050)); t131328->push(Value(0.0)); const Value t131328r = invoke(t131327, NM(112), SITE(89706), t131328->a, uint32_t(t131328->n)); keep(t131328); t131328r; }); });
}
}
if (truthy(get(s2_60277, NM(854), SITE(89707)))) {
{
(void)({ const Value t131329 = p_60276; ({ const Value t131330[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7051), Value(0.02)}; invoke(t131329, NM(183), SITE(89708), t131330, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t131331 = p_60276; ({ const Value t131332[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w9553, "", 1, {s2_60277}, 2)), Value(0.035)}; invoke(t131331, NM(290), SITE(89709), t131332, uint32_t(6)); }); });
(void)({ const Value t131333 = p_60276; ({ const Value t131334[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1649), Value(0.008)}; invoke(t131333, NM(183), SITE(89710), t131334, uint32_t(3)); }); });
return undefined;
}
// g 52923
Value f9680(Value z_60762, Value X_60763) { 
return (equal(Value(kindOf(z_60762)), TX(1754)) ? z_60762 : ({ const Value t132425[] = {X_60763}; call(z_60762, undefined, t132425, uint32_t(1)); }));
}
// bush 54763
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61236 = c[0]; 
Value l_61237 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_61238 = (3.0 + Jmod(num(s2_61236), 3.0)); double p_61239 = (num(({ const Value t133363[] = {s2_61236, Value(7.0)}; call(G.hash_226, undefined, t133363, uint32_t(2)); })) * 0.8); double tilt2_61240 = ((num(({ const Value t133364[] = {s2_61236, Value(8.0)}; call(G.hash_226, undefined, t133364, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_61241 = 0.0;
for (; (i_61241 <= 16.0); (i_61241 = (i_61241 + 1.0))) {
{
double a2_61242 = (M_PI * (1.0 - (i_61241 / 16.0))); double r_61243 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_61238 * a2_61242) + p_61239))))) + (0.05 * (num(({ const Value t133366[] = {s2_61236, Value(i_61241)}; call(G.hash_226, undefined, t133366, uint32_t(2)); })) - 0.5)));
(void)({ const Value t133367 = l_61237; ({ const Value t133368[] = {listed({Value(((std::cos(a2_61242) * r_61243) * 0.66)), Value((((Jpow(std::sin(a2_61242), 0.7) * r_61243) * (0.92 + (tilt2_61240 * std::cos(a2_61242)))) + 0.02))})}; invoke(t133367, NM(2), SITE(91013), t133368, uint32_t(1)); }); });
}
} }
(void)({ const Value t133369 = l_61237; ({ const Value t133370[] = {listed({Value(0.5), Value(0.0)})}; invoke(t133369, NM(2), SITE(91014), t133370, uint32_t(1)); }); });
return l_61237;
}
// oldfort 59704
Value w9841(const Call& c) { Globals& G = *now_; (void)c;     Value K_61691 = c[0]; Value i_61692 = c[1]; Value T4_61693 = c[2]; 
Value P14_61694 = f126(K_61691, T4_61693, made(SHAPE(1274), {({ const Value t134446 = K_61691; ({ const Value t134447[] = {Value(0.7), get(T4_61693, NM(235), SITE(91608))}; invoke(t134446, NM(30), SITE(91609), t134447, uint32_t(2)); }); }), Value((less(({ const Value t134448 = T4_61693; ({ const Value t134449[] = {Value(1.0)}; invoke(t134448, NM(126), SITE(91610), t134449, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61695 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t134450 = P14_61694; ({ const Value t134451[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_61695}; invoke(t134450, NM(245), SITE(91611), t134451, uint32_t(2)); }); });
if (less(get(K_61691, NM(332), SITE(91612)), Value(0.3), 1)) {
(void)({ const Value t134452[] = {K_61691, P14_61694, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w9842, "", 1, {T4_61693}, 2))}; call(G.cap_554, undefined, t134452, uint32_t(4)); });
}
(void)({ const Value t134453 = P14_61694; ({ const Value t134454[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_61692, NM(106), SITE(91613)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t134453, NM(254), SITE(91614), t134454, uint32_t(10)); }); });
for (Walk t134455(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t134455.next();) { Value a2_61697 = t134455.now();
(void)({ const Value t134456 = P14_61694; ({ const Value t134457[] = {listed({listed({Value((num(a2_61697) - 4.0)), Value(11.0)}), listed({Value((num(a2_61697) - 3.0)), Value(14.0)}), listed({a2_61697, Value(15.0)}), listed({add(a2_61697, Value(3.0)), Value(14.0)}), listed({add(a2_61697, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t134456, NM(245), SITE(91615), t134457, uint32_t(2)); }); });
}
(void)({ const Value t134458 = P14_61694; ({ const Value t134459[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_61694, NM(239), SITE(91616)), Value(0.8)}; invoke(t134458, NM(246), SITE(91617), t134459, uint32_t(3)); }); });
(void)({ const Value t134460 = P14_61694; ({ const Value t134461[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t134460, NM(246), SITE(91618), t134461, uint32_t(3)); }); });
return undefined;
}
// function 61130
Value w10003(const Call& c) { (void)c;     Value e_62473 = c[0]; 
return Value(less(get(e_62473, NM(332), SITE(92812)), Value(0.5), 1));
}
// function 61466
Value w10041(const Call& c) { (void)c;   const Value l_62671 = c.fn->held_()[0]; const Value c2_62672 = c.fn->held_()[1]; const Value T4_62668 = c.fn->held_()[2];  const Value t136749 = listOf(c[0]); Value x_62677 = element(t136749, 0.0); Value y_62678 = element(t136749, 1.0); Value e_62679 = c[1]; 
if (truthy(e_62679)) {
{
const Value t136750 = listOf(element(l_62671, (num(e_62679) - 1.0))); Value a2_62680 = element(t136750, 0.0); Value b_62681 = element(t136750, 1.0);
(void)({ const Value t136751 = c2_62672; ({ const Value t136752[] = {Value((num(add(a2_62680, x_62677)) / 2.0)), Value(({ double t136753 = (num(add(b_62681, y_62678)) / 2.0); (t136753 + (0.3 * num(get(T4_62668, NM(235), SITE(93065))))); })), x_62677, y_62678}; invoke(t136751, NM(212), SITE(93066), t136752, uint32_t(4)); }); });
}
} else {
(void)({ const Value t136754 = c2_62672; ({ const Value t136755[] = {x_62677, y_62678}; invoke(t136754, NM(166), SITE(93067), t136755, uint32_t(2)); }); });
}
return undefined;
}
// disc 61566
Value f10052(double a2_62739, Value P14_62736) { 
(void)({ const Value t136877 = P14_62736; ({ const Value t136878[] = {Value((a2_62739 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t136877, NM(82), SITE(93151), t136878, uint32_t(5)); }); });
(void)({ const Value t136879 = P14_62736; ({ const Value t136880[] = {listed({listed({listed({Value(a2_62739), Value(0.2)}), listed({Value((a2_62739 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t136879, NM(246), SITE(93152), t136880, uint32_t(3)); }); });
return undefined;
}
// species 61733
Value w10068(const Call& c) { (void)c;     Value r_62798 = c[0]; 
return (less(r_62798, Value(0.4), 0) ? listed({TX(105), Value(10.0), Value(20.0)}) : (less(r_62798, Value(0.85), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// function 63341
Value w10203(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63499 = c.fn->held_()[0]; const Value q2_63500 = c.fn->held_()[1]; const Value T4_63501 = c.fn->held_()[2];   
return ({ const Value t139070 = G.littles3_1937; ({ const Value t139071[] = {K_63499, q2_63500, T4_63501}; invoke(t139070, NM(2987), SITE(94487), t139071, uint32_t(3)); }); });
}
// function 64508
Value w10308(const Call& c) { Globals& G = *now_; (void)c;   const Value p_64022 = c.fn->held_()[0]; const Value T4_64021 = c.fn->held_()[1]; const Value town2_64018 = c.fn->held_()[2];  Value K2_64023 = c[0]; Value P14_64024 = c[1]; 
if (truthy(({ const bool t140156 = (Jmod(num(({ Value t140153 = get(p_64022, NM(110), SITE(95130)); add(t140153, get(T4_64021, NM(236), SITE(95131))); })), 3.0) == 2.0); t140156 ? Value(t140156) : ({ const Value t140155 = town2_64018; !truthy(t140155) ? t140155 : ({ const Value t140154[] = {K2_64023, get(p_64022, NM(83), SITE(95132))}; call(G.atSign_1995, undefined, t140154, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t140157 = P14_64024; ({ const Value t140158[] = {Value(0.0), Value(0.0), Value(1.6), TX(88), get(p_64022, NM(110), SITE(95133))}; invoke(t140157, NM(261), SITE(95134), t140158, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t140159[] = {P14_64024, Value(0.0), Value((-0.1)), Value(({ double t140160 = (truthy(town2_64018) ? 10.0 : 8.0); (t140160 + (3.0 * num(get(p_64022, NM(182), SITE(95135))))); })), Value(double(i32(num(({ Value t140161 = get(p_64022, NM(110), SITE(95136)); add(t140161, get(T4_64021, NM(236), SITE(95137))); }))) & i32(15.0)))}; call(G.palm_1773, undefined, t140159, uint32_t(5)); });
if (truthy(({ const Value t140163 = ({ const Value t140162 = town2_64018; !truthy(t140162) ? t140162 : Value(less(get(get(K2_64023, NM(171), SITE(95138)), NM(203), SITE(95139)), Value(0.02), 1)); }); !truthy(t140163) ? t140163 : Value(!truthy(get(get(K2_64023, NM(121), SITE(95140)), NM(1342), SITE(95141)))); }))) {
(void)({ const Value t140164[] = {K2_64023, P14_64024, Value(function(w10309, "", 2, {p_64022, T4_64021}, 2))}; call(G.alive_1682, undefined, t140164, uint32_t(3)); });
}
return undefined;
}
// function 64720
Value w10323(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64064 = c.fn->held_()[0];  Value K_64065 = c[0]; Value i_64066 = c[1]; Value T4_64067 = c[2]; 
if (!truthy(({ const Value t140227[] = {K_64065, i_64066}; call(G.wet3_1836, undefined, t140227, uint32_t(2)); }))) {
return ({ const Value t140228[] = {K_64065, i_64066, T4_64067}; call(f3_64064, undefined, t140228, uint32_t(3)); });
}
Value z_64068 = add(({ const Value t140229[] = {get(K_64065, NM(119), SITE(95198)), get(i_64066, NM(77), SITE(95199))}; call(G.far2_477, undefined, t140229, uint32_t(2)); }), Value(24.0));
if (less(z_64068, Value(200.0), 0)) {
return undefined;
}
double m3_64069 = ({ Value t140230 = get(K_64065, NM(181), SITE(95200)); (num(t140230) / num(add(z_64068, get(K_64065, NM(285), SITE(95201))))); });
(void)({ const Value t140231[] = {K_64065, ({ Obj* t140232 = object(2); copyInto(t140232, i_64066); t140232->put(NM(108), z_64068); Value{t140232}; }), ({ Obj* t140233 = object(5); copyInto(t140233, T4_64067); t140233->put(NM(83), ({ const Value t140234 = K_64065; ({ const Value t140235[] = {get(i_64066, NM(77), SITE(95202)), z_64068}; invoke(t140234, NM(296), SITE(95203), t140235, uint32_t(2)); }); })); t140233->put(NM(8), add(({ const Value t140236 = K_64065; ({ const Value t140237[] = {({ const Value t140238 = get(K_64065, NM(78), SITE(95204)); ({ const Value t140239[] = {get(i_64066, NM(77), SITE(95205)), z_64068}; invoke(t140238, NM(53), SITE(95206), t140239, uint32_t(2)); }); }), z_64068}; invoke(t140236, NM(297), SITE(95207), t140237, uint32_t(2)); }); }), Value(1.0))); t140233->put(NM(235), Value(m3_64069)); t140233->put(NM(240), ({ const Value t140240[] = {K_64065, z_64068}; call(G.near23_1823, undefined, t140240, uint32_t(2)); })); Value{t140233}; })}; call(f3_64064, undefined, t140231, uint32_t(3)); });
return undefined;
}
// species 64876
Value w10339(const Call& c) { (void)c;     Value r_64094 = c[0]; 
return (less(r_64094, Value(0.8), 0) ? listed({TX(7722), Value(9.0), Value(16.0)}) : listed({TX(7723), Value(3.0), Value(6.0)}));
}
// speedboats 66442
Value w10455(const Call& c) { Globals& G = *now_; (void)c;     Value K_64699 = c[0]; Value i_64700 = c[1]; Value T4_64701 = c[2]; 
Value o_64702 = ({ const Value t141733[] = {K_64699, i_64700, T4_64701, Value(11.0), Value(760.0)}; call(G.afloat2_1770, undefined, t141733, uint32_t(5)); });
if (!truthy(o_64702)) {
return undefined;
}
Value P14_64703 = ({ const Value t141734[] = {K_64699, get(o_64702, NM(830), SITE(96089)), made(SHAPE(1583), {get(o_64702, NM(114), SITE(96090)), Value(Jmax(1.0, (2.0 / num(get(o_64702, NM(235), SITE(96091))))))})}; call(G.kit3_2042, undefined, t141734, uint32_t(3)); });
(void)({ const Value t141735 = P14_64703; ({ const Value t141736[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t141737 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t141737, Jmod(num(get(i_64700, NM(106), SITE(96092))), 3.0)); })}; invoke(t141735, NM(245), SITE(96093), t141736, uint32_t(2)); }); });
(void)({ const Value t141738 = P14_64703; ({ const Value t141739[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t141738, NM(245), SITE(96094), t141739, uint32_t(2)); }); });
if (truthy(({ const Value t141740[] = {K_64699}; call(G.day6_2043, undefined, t141740, uint32_t(1)); }))) {
{
(void)({ const Value t141741 = P14_64703; ({ const Value t141742[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t141741, NM(245), SITE(96095), t141742, uint32_t(2)); }); });
(void)({ const Value t141743 = P14_64703; ({ const Value t141744[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P14_64703, NM(235), SITE(96096))))))}; invoke(t141743, NM(246), SITE(96097), t141744, uint32_t(3)); }); });
(void)({ const Value t141745 = P14_64703; ({ const Value t141746[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t141745, NM(231), SITE(96098), t141746, uint32_t(4)); }); });
(void)({ const Value t141747 = P14_64703; ({ const Value t141748[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t141747, NM(245), SITE(96099), t141748, uint32_t(3)); }); });
(void)({ const Value t141749 = P14_64703; ({ const Value t141750[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t141749, NM(246), SITE(96100), t141750, uint32_t(3)); }); });
(void)({ const Value t141751 = P14_64703; ({ const Value t141752[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P14_64703, NM(235), SITE(96101))))))}; invoke(t141751, NM(246), SITE(96102), t141752, uint32_t(3)); }); });
(void)({ const Value t141753 = P14_64703; ({ const Value t141754[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t141753, NM(231), SITE(96103), t141754, uint32_t(5)); }); });
}
}
(void)({ const Value t141755 = P14_64703; ({ const Value t141756[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t141757 = K_64699; ({ const Value t141758[] = {({ const Value t141759 = K_64699; ({ const Value t141760[] = {get(get(K_64699, NM(171), SITE(96104)), NM(78), SITE(96105)), G.WHITE2_393, Value((0.3 + (0.5 * num(get(get(K_64699, NM(171), SITE(96106)), NM(263), SITE(96107))))))}; invoke(t141759, NM(234), SITE(96108), t141760, uint32_t(3)); }); }), Value(0.6)}; invoke(t141757, NM(233), SITE(96109), t141758, uint32_t(2)); }); }), Value(1.6)}; invoke(t141755, NM(246), SITE(96110), t141756, uint32_t(3)); }); });
(void)({ const double t141761 = 1.0; set(get(K_64699, NM(128), SITE(96111)), NM(45), Value(t141761), SITE(96112)); t141761; });
return undefined;
}
// beaverpond 66509
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_64739 = c[0]; Value i_64740 = c[1]; Value T4_64741 = c[2]; 
Value P14_64742 = ({ const Value t141858[] = {K_64739, T4_64741}; call(G.kit3_2042, undefined, t141858, uint32_t(2)); }); Value sky2_64743 = ({ const Value t141859 = K_64739; ({ const Value t141860[] = {({ const Value t141861 = K_64739; ({ const Value t141862[] = {get(get(K_64739, NM(171), SITE(96171)), NM(274), SITE(96172)), get(get(K_64739, NM(171), SITE(96173)), NM(78), SITE(96174)), Value(0.4)}; invoke(t141861, NM(234), SITE(96175), t141862, uint32_t(3)); }); })}; invoke(t141859, NM(233), SITE(96176), t141860, uint32_t(1)); }); });
(void)({ const Value t141863 = P14_64742; ({ const Value t141864[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_64743}; invoke(t141863, NM(245), SITE(96177), t141864, uint32_t(2)); }); });
(void)({ const Value t141865 = P14_64742; ({ const Value t141866[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t141867 = K_64739; ({ const Value t141868[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t141867, NM(281), SITE(96178), t141868, uint32_t(1)); }); }), Value(1.6)}; invoke(t141865, NM(246), SITE(96179), t141866, uint32_t(3)); }); });
{ double e_64744 = 0.0;
for (; (e_64744 < 26.0); (e_64744 = (e_64744 + 1.0))) {
{
double a2_64745 = ((-33.0) + (e_64744 * 2.5));
(void)({ const Value t141870 = P14_64742; ({ const Value t141871[] = {listed({listed({listed({Value((a2_64745 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t141872[] = {Value(e_64744), Value(3.0)}; call(G.hash_226, undefined, t141872, uint32_t(2)); })))))}), listed({Value((a2_64745 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t141873[] = {Value(e_64744), Value(4.0)}; call(G.hash_226, undefined, t141873, uint32_t(2)); })))))})})}), (truthy(double(i32(e_64744) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_64742, NM(235), SITE(96180))))))}; invoke(t141870, NM(246), SITE(96181), t141871, uint32_t(3)); }); });
}
} }
(void)({ const Value t141874 = P14_64742; ({ const Value t141875[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t141874, NM(245), SITE(96182), t141875, uint32_t(2)); }); });
(void)({ const Value t141876 = P14_64742; ({ const Value t141877[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t141876, NM(246), SITE(96183), t141877, uint32_t(3)); }); });
for (Walk t141878(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t141878.next();) { const Value t141879 = listOf(t141878.now()); Value a2_64746 = element(t141879, 0.0); Value h4_64747 = element(t141879, 1.0);
(void)({ const Value t141880 = P14_64742; ({ const Value t141881[] = {listed({listed({listed({a2_64746, Value(0.3)}), listed({add(a2_64746, Value(0.2)), h4_64747})}), listed({listed({add(a2_64746, Value(0.1)), Value((num(h4_64747) * 0.6))}), listed({add(a2_64746, Value(1.0)), Value((num(h4_64747) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t141880, NM(246), SITE(96184), t141881, uint32_t(3)); }); });
}
if ((less(get(get(K_64739, NM(171), SITE(96185)), NM(352), SITE(96186)), Value((-8.0)), 1) && less(get(K_64739, NM(332), SITE(96187)), Value(0.4), 0))) {
{
Value q2_64748 = ({ const Value t141882[] = {K_64739, Value(7.0), Value(0.5), ({ const Value t141883 = T4_64741; ({ const Value t141884[] = {Value(3.0)}; invoke(t141883, NM(126), SITE(96188), t141884, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t141882, uint32_t(4)); }); Value a2_64749 = add(get(q2_64748, NM(7), SITE(96189)), Value(3.0));
(void)({ const Value t141885 = P14_64742; ({ const Value t141886[] = {listed({listed({Value((num(a2_64749) - 0.5)), Value(0.9)}), listed({Value((num(a2_64749) - 0.2)), Value(1.15)}), listed({add(a2_64749, Value(0.4)), Value(1.12)}), listed({add(a2_64749, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t141885, NM(245), SITE(96190), t141886, uint32_t(3)); }); });
(void)({ const Value t141887 = P14_64742; ({ const Value t141888[] = {listed({listed({listed({Value((num(a2_64749) - (0.5 * num(get(q2_64748, NM(114), SITE(96191)))))), Value(0.9)}), listed({Value((num(a2_64749) - (4.0 * num(get(q2_64748, NM(114), SITE(96192)))))), Value(0.8)})})}), ({ const Value t141889 = K_64739; ({ const Value t141890[] = {({ const Value t141891 = K_64739; ({ const Value t141892[] = {get(get(K_64739, NM(171), SITE(96193)), NM(78), SITE(96194)), G.WHITE2_393, Value((0.5 * num(get(get(K_64739, NM(171), SITE(96195)), NM(263), SITE(96196)))))}; invoke(t141891, NM(234), SITE(96197), t141892, uint32_t(3)); }); }), Value(0.4)}; invoke(t141889, NM(233), SITE(96198), t141890, uint32_t(2)); }); }), Value(1.0)}; invoke(t141887, NM(246), SITE(96199), t141888, uint32_t(3)); }); });
}
}
return undefined;
}
// blimphall 66808
Value w10486(const Call& c) { Globals& G = *now_; (void)c;     Value K_64908 = c[0]; Value i_64909 = c[1]; Value T4_64910 = c[2]; 
Value P14_64911 = ({ const Value t142369[] = {K_64908, T4_64910, made(SHAPE(1274), {({ const Value t142370 = K_64908; ({ const Value t142371[] = {Value(0.5), get(T4_64910, NM(235), SITE(96484))}; invoke(t142370, NM(30), SITE(96485), t142371, uint32_t(2)); }); }), Value((less(({ const Value t142372 = T4_64910; ({ const Value t142373[] = {Value(1.0)}; invoke(t142372, NM(126), SITE(96486), t142373, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142369, uint32_t(3)); }); Value l_64912 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_64915 = 0.0;
for (; (e_64915 <= 16.0); (e_64915 = (e_64915 + 1.0))) {
{
double a2_64916 = (M_PI * (1.0 - (e_64915 / 16.0)));
(void)({ const Value t142375 = l_64912; ({ const Value t142376[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_64916)))), Value((56.0 * Jpow(std::sin(a2_64916), 0.8)))})}; invoke(t142375, NM(2), SITE(96487), t142376, uint32_t(1)); }); });
}
} }
(void)({ const Value t142377 = l_64912; ({ const Value t142378[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t142377, NM(2), SITE(96488), t142378, uint32_t(1)); }); });
(void)({ const Value t142379 = P14_64911; ({ const Value t142380[] = {l_64912, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t142379, NM(245), SITE(96489), t142380, uint32_t(2)); }); });
(void)({ const Value t142381 = P14_64911; ({ const Value t142382[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t142381, NM(246), SITE(96490), t142382, uint32_t(3)); }); });
(void)({ const Value t142383 = P14_64911; ({ const Value t142384[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t142383, NM(245), SITE(96491), t142384, uint32_t(2)); }); });
(void)({ const Value t142385 = P14_64911; ({ const Value t142386[] = {({ const Value t142387 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t142388[] = {Value(function(w10487, "", 1, {}, 2))}; invoke(t142387, NM(16), SITE(96492), t142388, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t142385, NM(246), SITE(96493), t142386, uint32_t(3)); }); });
double b_64913 = (20.0 + (1.2 * std::sin((num(get(K_64908, NM(123), SITE(96494))) * 0.3)))); double a0_64914 = 112.0;
(void)({ const Value t142389 = P14_64911; ({ const Value t142390[] = {Value(a0_64914), Value(b_64913), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t142389, NM(248), SITE(96495), t142390, uint32_t(5)); }); });
(void)({ const Value t142391 = P14_64911; ({ const Value t142392[] = {listed({listed({Value((a0_64914 - 28.0)), Value((b_64913 - 2.0))}), listed({Value(a0_64914), Value((b_64913 - 8.2))}), listed({Value((a0_64914 + 28.0)), Value((b_64913 - 2.0))}), listed({Value((a0_64914 + 20.0)), Value((b_64913 - 5.6))}), listed({Value(a0_64914), Value((b_64913 - 8.4))}), listed({Value((a0_64914 - 20.0)), Value((b_64913 - 5.6))})}), Value(0.2)}; invoke(t142391, NM(250), SITE(96496), t142392, uint32_t(2)); }); });
(void)({ const Value t142393 = P14_64911; ({ const Value t142394[] = {Value((a0_64914 - 5.0)), Value((b_64913 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t142393, NM(82), SITE(96497), t142394, uint32_t(5)); }); });
(void)({ const Value t142395 = P14_64911; ({ const Value t142396[] = {listed({listed({Value((a0_64914 + 22.0)), Value((b_64913 + 4.0))}), listed({Value((a0_64914 + 29.0)), Value((b_64913 + 10.0))}), listed({Value((a0_64914 + 34.0)), Value((b_64913 + 10.0))}), listed({Value((a0_64914 + 30.0)), Value((b_64913 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t142395, NM(245), SITE(96498), t142396, uint32_t(2)); }); });
(void)({ const Value t142397 = P14_64911; ({ const Value t142398[] = {listed({listed({listed({Value((a0_64914 - 34.0)), Value((-6.0))}), listed({Value((a0_64914 - 34.0)), Value((b_64913 + 1.0))}), listed({Value((a0_64914 - 29.0)), Value(b_64913)})})}), get(P14_64911, NM(239), SITE(96499)), Value(1.2)}; invoke(t142397, NM(246), SITE(96500), t142398, uint32_t(3)); }); });
(void)({ const Value t142399 = P14_64911; ({ const Value t142400[] = {Value((a0_64914 - 34.0)), Value((b_64913 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142399, NM(257), SITE(96501), t142400, uint32_t(4)); }); });
return undefined;
}
// hillletter 66915
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64981 = c[0]; Value i_64982 = c[1]; Value T4_64983 = c[2]; 
Value P14_64984 = ({ const Value t142567[] = {K_64981, T4_64983, made(SHAPE(807), {({ const Value t142568 = K_64981; ({ const Value t142569[] = {Value(0.5), get(T4_64983, NM(235), SITE(96582))}; invoke(t142568, NM(30), SITE(96583), t142569, uint32_t(2)); }); })})}; call(G.kit3_2042, undefined, t142567, uint32_t(3)); }); Value l_64985 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_64989 = 0.0;
for (; (e_64989 <= 24.0); (e_64989 = (e_64989 + 1.0))) {
{
double a2_64990 = ((-264.0) + (e_64989 * 22.0));
(void)({ const Value t142571 = l_64985; ({ const Value t142572[] = {listed({Value(a2_64990), Value(((((100.0 * std::exp((-Jpow(((a2_64990 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_64990 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t142573[] = {get(i_64982, NM(106), SITE(96584)), Value(e_64989)}; call(G.hash_226, undefined, t142573, uint32_t(2)); })))))})}; invoke(t142571, NM(2), SITE(96585), t142572, uint32_t(1)); }); });
}
} }
(void)({ const Value t142574 = l_64985; ({ const Value t142575[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t142574, NM(2), SITE(96586), t142575, uint32_t(1)); }); });
(void)({ const Value t142576 = P14_64984; ({ const Value t142577[] = {l_64985, ({ const Value t142578 = K_64981; ({ const Value t142579[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t142578, NM(281), SITE(96587), t142579, uint32_t(2)); }); })}; invoke(t142576, NM(245), SITE(96588), t142577, uint32_t(2)); }); });
(void)({ const Value t142580[] = {K_64981, P14_64984, l_64985, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2055, undefined, t142580, uint32_t(5)); });
Value q2_64986 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_64987 = Jmod(num(get(i_64982, NM(106), SITE(96589))), 4.0); Value S37_64988 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_64987);
for (Walk t142581(S37_64988); t142581.next();) { Value p_64991 = t142581.now();
(void)({ const Value t142582 = P14_64984; ({ const Value t142583[] = {p_64991, q2_64986, Value(false)}; invoke(t142582, NM(245), SITE(96590), t142583, uint32_t(3)); }); });
}
return undefined;
}
// bale 67033
Value f10509(double a2_65067, double b_65068, double w_65069, double H6_65070, Value P14_65064) { 
(void)({ const Value t142806 = P14_65064; ({ const Value t142807[] = {Value(a2_65067), Value(b_65068), Value(w_65069), Value(H6_65070), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t142806, NM(82), SITE(96719), t142807, uint32_t(5)); }); });
Value l_65071 = Value(array());
{ double y_65072 = (b_65068 + 1.2);
for (; (y_65072 < (b_65068 + H6_65070)); (void)(y_65072 = (y_65072 + 1.2))) {
(void)({ const Value t142809 = l_65071; ({ const Value t142810[] = {listed({listed({Value(a2_65067), Value(y_65072)}), listed({Value((a2_65067 + w_65069)), Value(y_65072)})})}; invoke(t142809, NM(2), SITE(96720), t142810, uint32_t(1)); }); });
} }
{ double x_65073 = (a2_65067 + 2.4);
for (; (x_65073 < (a2_65067 + w_65069)); (void)(x_65073 = (x_65073 + 2.4))) {
(void)({ const Value t142812 = l_65071; ({ const Value t142813[] = {listed({listed({Value(x_65073), Value(b_65068)}), listed({Value(x_65073), Value((b_65068 + H6_65070))})})}; invoke(t142812, NM(2), SITE(96721), t142813, uint32_t(1)); }); });
} }
(void)({ const Value t142814 = P14_65064; ({ const Value t142815[] = {l_65071, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t142814, NM(246), SITE(96722), t142815, uint32_t(3)); }); });
return undefined;
}
// fire 67269
Value w10546(const Call& c) { (void)c;     Value K_65253 = c[0]; Value P14_65254 = c[1]; Value a2_65255 = c[2]; Value b_65256 = c[3]; Value t143220 = c[4]; if (t143220.undef()) t143220 = Value(1.0); Value k_65257 = t143220; 
(void)({ const Value t143221 = P14_65254; ({ const Value t143222[] = {listed({listed({listed({Value((num(a2_65255) - (0.5 * num(k_65257)))), b_65256}), listed({add(a2_65255, Value((0.5 * num(k_65257)))), add(b_65256, Value((0.2 * num(k_65257))))})}), listed({listed({add(a2_65255, Value((0.5 * num(k_65257)))), b_65256}), listed({Value((num(a2_65255) - (0.5 * num(k_65257)))), add(b_65256, Value((0.2 * num(k_65257))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t143221, NM(246), SITE(97012), t143222, uint32_t(3)); }); });
if (less(get(get(K_65253, NM(120), SITE(97013)), NM(103), SITE(97014)), Value(0.4), 1)) {
return undefined;
}
double f3_65258 = (num(get(K_65253, NM(123), SITE(97015))) * 7.0);
(void)({ const Value t143223 = P14_65254; ({ const Value t143224[] = {a2_65255, add(b_65256, Value(0.5)), Value((4.5 * num(k_65257))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_65253, NM(171), SITE(97016)), NM(203), SITE(97017)))))) * (1.0 + (0.1 * std::sin(f3_65258)))))}; invoke(t143223, NM(259), SITE(97018), t143224, uint32_t(5)); }); });
(void)({ const Value t143225 = P14_65254; ({ const Value t143226[] = {listed({listed({Value((num(a2_65255) - (0.36 * num(k_65257)))), add(b_65256, Value(0.1))}), listed({Value((num(a2_65255) - (0.18 * num(k_65257)))), add(b_65256, Value(((0.7 + (0.1 * std::sin(f3_65258))) * num(k_65257))))}), listed({a2_65255, add(b_65256, Value(((0.45 + (0.1 * std::sin((f3_65258 * 1.3)))) * num(k_65257))))}), listed({add(a2_65255, Value((0.12 * num(k_65257)))), add(b_65256, Value(((0.95 + (0.14 * std::sin((f3_65258 * 0.8)))) * num(k_65257))))}), listed({add(a2_65255, Value((0.36 * num(k_65257)))), add(b_65256, Value(0.1))})}), ({ const Value t143227 = K_65253; ({ const Value t143228[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t143227, NM(233), SITE(97019), t143228, uint32_t(2)); }); }), Value(false)}; invoke(t143225, NM(245), SITE(97020), t143226, uint32_t(3)); }); });
(void)({ const Value t143229 = P14_65254; ({ const Value t143230[] = {a2_65255, add(b_65256, Value((1.1 * num(k_65257)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t143229, NM(260), SITE(97021), t143230, uint32_t(7)); }); });
return undefined;
}
// planepole 68019
Value w10628(const Call& c) { (void)c;     Value K_65694 = c[0]; Value q2_65695 = c[1]; Value T4_65696 = c[2]; 
Value P14_65697 = f126(K_65694, T4_65696, made(SHAPE(183), {Value((less(({ const Value t144323 = T4_65696; ({ const Value t144324[] = {Value(1.0)}; invoke(t144323, NM(126), SITE(97698), t144324, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144325 = P14_65697; ({ const Value t144326[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t144325, NM(82), SITE(97699), t144326, uint32_t(5)); }); });
(void)({ const Value t144327 = P14_65697; ({ const Value t144328[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t144327, NM(245), SITE(97700), t144328, uint32_t(2)); }); });

(void)({ const Value t144329 = P14_65697; ({ const Value t144330[] = {f10629(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t144329, NM(245), SITE(97701), t144330, uint32_t(2)); }); });
(void)({ const Value t144331 = P14_65697; ({ const Value t144332[] = {f10629(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t144331, NM(245), SITE(97702), t144332, uint32_t(2)); }); });
(void)({ const Value t144333 = P14_65697; ({ const Value t144334[] = {f10629(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t144333, NM(245), SITE(97703), t144334, uint32_t(3)); }); });
(void)({ const Value t144335 = P14_65697; ({ const Value t144336[] = {f10629(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t144335, NM(245), SITE(97704), t144336, uint32_t(3)); }); });
(void)({ const Value t144337 = P14_65697; ({ Arr* t144338 = array(4); spread(t144338, element(f10629(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t144338->push(Value(0.32)); t144338->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t144338->push(Value(false)); const Value t144338r = invoke(t144337, NM(231), SITE(97705), t144338->a, uint32_t(t144338->n)); keep(t144338); t144338r; }); });
return undefined;
}
// sausage 69946
Value w10800(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146541[] = {Value(5.0), Value(function(w10801, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146541, uint32_t(2)); });
}
// spot 69987
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value K_66714 = c[0]; Value X_66715 = c[1]; Value z_66716 = c[2]; Value t146591 = c[3]; if (t146591.undef()) t146591 = get(K_66714, NM(239), SITE(98977)); Value ink_66717 = t146591; Value t146592 = c[4]; if (t146592.undef()) t146592 = Value(1.0); Value dir_66718 = t146592; Value y_66719 = c[5]; 
return ({ const Value t146593[] = {K_66714, ({ const Value t146594 = K_66714; ({ const Value t146595[] = {X_66715, z_66716}; invoke(t146594, NM(296), SITE(98978), t146595, uint32_t(2)); }); }), ({ const Value t146597 = y_66719; !t146597.none() ? t146597 : ({ const Value t146596[] = {K_66714, X_66715, z_66716}; call(G.floor5_2154, undefined, t146596, uint32_t(3)); }); }), Value(({ Value t146598 = get(K_66714, NM(181), SITE(98979)); (num(t146598) / num(add(z_66716, get(K_66714, NM(285), SITE(98980))))); })), ink_66717, dir_66718}; call(G.pen4_1892, undefined, t146593, uint32_t(6)); });
}
// add2 70134
Value w10829(const Call& c) { Globals& G = *now_; (void)c;     Value name_66732 = c[0]; Value q2_66733 = c[1]; 
for (Walk t146620(listed({TX(572), TX(6650), TX(1356), TX(3343), TX(2212), TX(6651), TX(6652)})); t146620.next();) { Value k_66734 = t146620.now();
if (equal(Value(kindOf(element(q2_66733, k_66734))), TX(100))) {
(void)({ const Value t146622 = ({ const Value t146621[] = {element(q2_66733, k_66734)}; call(G.P25_2158, undefined, t146621, uint32_t(1)); }); put(q2_66733, k_66734, t146622); t146622; });
}
}
(void)({ const Value t146624 = G.CARS_725; const Value t146625 = name_66732; Value t146623 = element(t146624, t146625); if (!truthy(t146623)) { t146623 = q2_66733; put(t146624, t146625, t146623); } t146623; });
return undefined;
}
// people 70156
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66745 = c[0]; Value a2_66746 = c[1]; Value b_66747 = c[2]; Value y_66748 = c[3]; 
double n3_66749 = Jmax(3.0, Jround(((num(b_66747) - num(a2_66746)) / 0.42)));
{ double i_66750 = 0.0;
for (; (i_66750 < n3_66749); (i_66750 = (i_66750 + 1.0))) {
{
Value x_66751 = ({ Value t146637 = add(a2_66746, Value(0.2)); add(t146637, Value((({ double t146636 = ((num(b_66747) - num(a2_66746)) - 0.4); (t146636 * i_66750); }) / (n3_66749 - 1.0)))); }); Value h4_66752 = ({ Value t146639 = add(y_66748, Value(0.42)); add(t146639, Value((0.09 * num(({ const Value t146638[] = {Value(i_66750), Value(77.0)}; call(G.hash_226, undefined, t146638, uint32_t(2)); }))))); });
(void)({ const Value t146640 = c2_66745; ({ const Value t146641[] = {Value((num(x_66751) - 0.17)), y_66748}; invoke(t146640, NM(166), SITE(98996), t146641, uint32_t(2)); }); });
(void)({ const Value t146642 = c2_66745; ({ const Value t146643[] = {Value((num(x_66751) - 0.16)), Value((num(h4_66752) - 0.06))}; invoke(t146642, NM(165), SITE(98997), t146643, uint32_t(2)); }); });
(void)({ const Value t146644 = c2_66745; ({ const Value t146645[] = {Value((num(x_66751) - 0.14)), h4_66752, x_66751, h4_66752}; invoke(t146644, NM(212), SITE(98998), t146645, uint32_t(4)); }); });
(void)({ const Value t146646 = c2_66745; ({ const Value t146647[] = {add(x_66751, Value(0.15)), h4_66752, add(x_66751, Value(0.17)), Value((num(h4_66752) - 0.06))}; invoke(t146646, NM(212), SITE(98999), t146647, uint32_t(4)); }); });
(void)({ const Value t146648 = c2_66745; ({ const Value t146649[] = {add(x_66751, Value(0.18)), y_66748}; invoke(t146648, NM(165), SITE(99000), t146649, uint32_t(2)); }); });
(void)({ const Value t146650 = c2_66745; invoke(t146650, NM(164), SITE(99001), nullptr, uint32_t(0)); });
(void)({ const Value t146651 = c2_66745; ({ const Value t146652[] = {add(x_66751, Value(0.11)), add(h4_66752, Value(0.14))}; invoke(t146651, NM(166), SITE(99002), t146652, uint32_t(2)); }); });
(void)({ const Value t146653 = c2_66745; ({ const Value t146654[] = {x_66751, add(h4_66752, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU37_2148)}; invoke(t146653, NM(175), SITE(99003), t146654, uint32_t(5)); }); });
}
} }
return Value(true);
}
// jackal 70375
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value K_66926 = c[0]; Value q2_66927 = c[1]; Value T4_66928 = c[2]; 
(void)f2611(K_66926, q2_66927, T4_66928, TX(7950), ({ const Value t146911[] = {T4_66928, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2162, undefined, t146911, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// each 70389
Value w10878(const Call& c) { (void)c;     Value j_66942 = c[0]; 
return made(SHAPE(1731), {Value(equal(j_66942, Value(0.0)))});
}
// waterfall 71382
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value K_67629 = c[0]; Value i_67630 = c[1]; Value T4_67631 = c[2]; 
if (!truthy(({ const Value t149081[] = {K_67629, i_67630, Value((-130.0)), Value(130.0)}; call(G.wide2_2182, undefined, t149081, uint32_t(4)); }))) {
return undefined;
}
const Value t149082 = K_67629; needObject(t149082); Value c2_67632 = get(t149082, NM(128), SITE(100630)); Value L3_67633 = get(t149082, NM(171), SITE(100631)); Value css12_67634 = get(t149082, NM(233), SITE(100632)); const Value t149083 = T4_67631; needObject(t149083); Value m3_67635 = get(t149083, NM(235), SITE(100633)); Value X_67636 = get(t149083, NM(83), SITE(100634)); Value r_67637 = get(t149083, NM(126), SITE(100635)); double y_67638 = ({ Value t149087 = get(T4_67631, NM(8), SITE(100636)); Jmin(num(t149087), num(({ const Value t149084 = K_67629; ({ const Value t149085[] = {Value(({ Value t149086 = get(K_67629, NM(613), SITE(100637)); (num(t149086) - (0.11 * num(get(i_67630, NM(108), SITE(100638))))); })), get(i_67630, NM(108), SITE(100639))}; invoke(t149084, NM(297), SITE(100640), t149085, uint32_t(2)); }); }))); }); double h4_67639 = (70.0 + (70.0 * num(({ const Value t149088[] = {Value(1.0)}; call(r_67637, undefined, t149088, uint32_t(1)); })))); double w_67640 = (90.0 + (50.0 * num(({ const Value t149089[] = {Value(2.0)}; call(r_67637, undefined, t149089, uint32_t(1)); })))); double full_67641 = (0.4 + (0.6 * num(({ const Value t149090[] = {K_67629}; call(G.green_2191, undefined, t149090, uint32_t(1)); })))); double n3_67643 = 18.0;
(void)({ const Value t149091 = c2_67632; invoke(t149091, NM(159), SITE(100641), nullptr, uint32_t(0)); });
{ double e_67648 = 0.0;
for (; (e_67648 <= n3_67643); (e_67648 = (e_67648 + 1.0))) {
{
double a2_67649 = (((e_67648 / n3_67643) * 2.0) - 1.0);
(void)({ const Value t149093 = c2_67632; ({ const Value t149094[] = {add(X_67636, Value((((a2_67649 * w_67640) * ((std::fabs(a2_67649) > 0.98) ? 1.22 : 1.0)) * num(m3_67635)))), Value((y_67638 - (((std::fabs(a2_67649) > 0.98) ? 0.0 : f11005(a2_67649, h4_67639, i_67630)) * num(m3_67635))))}; invoke(t149093, NM(165), SITE(100642), t149094, uint32_t(2)); }); });
}
} }
(void)({ const Value t149095 = c2_67632; ({ const Value t149096[] = {add(X_67636, Value(((w_67640 * 1.5) * num(m3_67635)))), Value((y_67638 + (40.0 * num(m3_67635))))}; invoke(t149095, NM(165), SITE(100643), t149096, uint32_t(2)); }); });
(void)({ const Value t149097 = c2_67632; ({ const Value t149098[] = {Value((num(X_67636) - ((w_67640 * 1.5) * num(m3_67635)))), Value((y_67638 + (40.0 * num(m3_67635))))}; invoke(t149097, NM(165), SITE(100644), t149098, uint32_t(2)); }); });
(void)({ const Value t149099 = c2_67632; invoke(t149099, NM(164), SITE(100645), nullptr, uint32_t(0)); });
(void)({ const Value t149105 = ({ const Value t149100 = T4_67631; ({ const Value t149101[] = {({ const Value t149102 = K_67629; ({ const Value t149103[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t149104[] = {K_67629}; call(G.green_2191, undefined, t149104, uint32_t(1)); }))))}; invoke(t149102, NM(234), SITE(100646), t149103, uint32_t(3)); }); })}; invoke(t149100, NM(240), SITE(100647), t149101, uint32_t(1)); }); }); set(c2_67632, NM(25), t149105, SITE(100648)); t149105; });
(void)({ const Value t149106 = c2_67632; invoke(t149106, NM(161), SITE(100649), nullptr, uint32_t(0)); });
(void)({ const Value t149107 = c2_67632; invoke(t149107, NM(31), SITE(100650), nullptr, uint32_t(0)); });
(void)({ const Value t149108 = c2_67632; invoke(t149108, NM(290), SITE(100651), nullptr, uint32_t(0)); });
{ double q2_67650 = 0.0;
for (; (q2_67650 < 5.0); (q2_67650 = (q2_67650 + 1.0))) {
{
(void)({ const Value t149110 = c2_67632; invoke(t149110, NM(159), SITE(100652), nullptr, uint32_t(0)); });
double b_67651 = (0.16 + (q2_67650 * 0.2));
{ double e_67652 = 0.0;
for (; (e_67652 <= n3_67643); (e_67652 = (e_67652 + 1.0))) {
{
double a2_67653 = (((e_67652 / n3_67643) * 2.0) - 1.0);
(void)({ const Value t149112 = c2_67632; const Value t149113 = element(t149112, (truthy(e_67652) ? TX(102) : TX(103))); ({ const Value t149114[] = {add(X_67636, Value((((a2_67653 * w_67640) * 1.3) * num(m3_67635)))), Value((y_67638 - (({ double t149117 = (f11005(a2_67653, h4_67639, i_67630) * b_67651); (t149117 + (2.0 * num(({ const Value t149115[] = {({ Value t149116 = get(i_67630, NM(106), SITE(100653)); add(t149116, Value(q2_67650)); }), Value(9.0), Value((a2_67653 * 8.0))}; call(G.noise_227, undefined, t149115, uint32_t(3)); })))); }) * num(m3_67635))))}; call(t149113, t149112, t149114, uint32_t(2)); }); });
}
} }
(void)({ const Value t149119 = ({ const Value t149118[] = {G.BLACK9_2151, Value(0.16)}; call(css12_67634, undefined, t149118, uint32_t(2)); }); set(c2_67632, NM(158), t149119, SITE(100654)); t149119; });
(void)({ const double t149120 = (((truthy(double(i32(q2_67650) & i32(1.0))) ? 3.0 : 7.0) * num(m3_67635)) + 0.5); set(c2_67632, NM(162), Value(t149120), SITE(100655)); t149120; });
(void)({ const Value t149121 = c2_67632; invoke(t149121, NM(163), SITE(100656), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149122 = c2_67632; invoke(t149122, NM(38), SITE(100657), nullptr, uint32_t(0)); });
(void)({ const Value t149123 = c2_67632; invoke(t149123, NM(159), SITE(100658), nullptr, uint32_t(0)); });
{ double e_67654 = 0.0;
for (; (e_67654 <= 26.0); (e_67654 = (e_67654 + 1.0))) {
{
double a2_67655 = (((e_67654 / 26.0) * 2.0) - 1.0);
(void)({ const Value t149125 = c2_67632; ({ const Value t149126[] = {add(X_67636, Value((((a2_67655 * w_67640) * 1.5) * num(m3_67635)))), Value((y_67638 - (((18.0 + (9.0 * num(({ const Value t149127[] = {get(i_67630, NM(106), SITE(100659)), Value(e_67654)}; call(G.hash_226, undefined, t149127, uint32_t(2)); })))) * (1.0 - (a2_67655 * a2_67655))) * num(m3_67635))))}; invoke(t149125, NM(165), SITE(100660), t149126, uint32_t(2)); }); });
}
} }
(void)({ const Value t149128 = c2_67632; ({ const Value t149129[] = {add(X_67636, Value(((w_67640 * 3.4) * num(m3_67635)))), Value((y_67638 + (40.0 * num(m3_67635))))}; invoke(t149128, NM(165), SITE(100661), t149129, uint32_t(2)); }); });
(void)({ const Value t149130 = c2_67632; ({ const Value t149131[] = {add(X_67636, Value(((w_67640 * 5.0) * num(m3_67635)))), Value((y_67638 + (90.0 * num(m3_67635))))}; invoke(t149130, NM(165), SITE(100662), t149131, uint32_t(2)); }); });
(void)({ const Value t149132 = c2_67632; ({ const Value t149133[] = {Value((num(X_67636) - ((w_67640 * 5.0) * num(m3_67635)))), Value((y_67638 + (90.0 * num(m3_67635))))}; invoke(t149132, NM(165), SITE(100663), t149133, uint32_t(2)); }); });
(void)({ const Value t149134 = c2_67632; ({ const Value t149135[] = {Value((num(X_67636) - ((w_67640 * 3.4) * num(m3_67635)))), Value((y_67638 + (40.0 * num(m3_67635))))}; invoke(t149134, NM(165), SITE(100664), t149135, uint32_t(2)); }); });
(void)({ const Value t149136 = c2_67632; invoke(t149136, NM(164), SITE(100665), nullptr, uint32_t(0)); });
(void)({ const Value t149142 = ({ const Value t149137 = T4_67631; ({ const Value t149138[] = {({ const Value t149139 = K_67629; ({ const Value t149140[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t149141[] = {K_67629}; call(G.green_2191, undefined, t149141, uint32_t(1)); })))))}; invoke(t149139, NM(234), SITE(100666), t149140, uint32_t(3)); }); })}; invoke(t149137, NM(240), SITE(100667), t149138, uint32_t(1)); }); }); set(c2_67632, NM(25), t149142, SITE(100668)); t149142; });
(void)({ const Value t149143 = c2_67632; invoke(t149143, NM(161), SITE(100669), nullptr, uint32_t(0)); });
double H6_67644 = f11005(0.0, h4_67639, i_67630); Value white2_67645 = ({ const Value t149144[] = {({ const Value t149145 = K_67629; ({ const Value t149146[] = {({ const Value t149147 = K_67629; ({ const Value t149148[] = {get(L3_67633, NM(274), SITE(100670)), get(L3_67633, NM(78), SITE(100671)), Value(0.4)}; invoke(t149147, NM(234), SITE(100672), t149148, uint32_t(3)); }); }), G.WHITE10_2149, Value((0.06 + (0.81 * num(get(L3_67633, NM(263), SITE(100673))))))}; invoke(t149145, NM(234), SITE(100674), t149146, uint32_t(3)); }); }), Value(0.92)}; call(css12_67634, undefined, t149144, uint32_t(2)); }); double W8_67646 = Jmax(1.3, ((4.0 * num(m3_67635)) * full_67641));
(void)({ const Value t149149 = TX(82); set(c2_67632, NM(157), t149149, SITE(100675)); t149149; });
(void)({ const Value t149150 = white2_67645; set(c2_67632, NM(158), t149150, SITE(100676)); t149150; });
(void)({ const double t149151 = W8_67646; set(c2_67632, NM(162), Value(t149151), SITE(100677)); t149151; });
(void)({ const Value t149152 = c2_67632; invoke(t149152, NM(159), SITE(100678), nullptr, uint32_t(0)); });
(void)({ const Value t149153 = c2_67632; ({ const Value t149154[] = {X_67636, Value((y_67638 - (H6_67644 * num(m3_67635))))}; invoke(t149153, NM(166), SITE(100679), t149154, uint32_t(2)); }); });
(void)({ const Value t149155 = c2_67632; ({ const Value t149156[] = {add(X_67636, Value((0.8 * num(m3_67635)))), Value((y_67638 - (14.0 * num(m3_67635))))}; invoke(t149155, NM(165), SITE(100680), t149156, uint32_t(2)); }); });
(void)({ const Value t149157 = c2_67632; invoke(t149157, NM(163), SITE(100681), nullptr, uint32_t(0)); });
(void)({ const double t149158 = (W8_67646 * 0.45); set(c2_67632, NM(162), Value(t149158), SITE(100682)); t149158; });
(void)({ const Value t149162 = ({ const Value t149159[] = {({ const Value t149160 = K_67629; ({ const Value t149161[] = {get(L3_67633, NM(274), SITE(100683)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t149160, NM(234), SITE(100684), t149161, uint32_t(3)); }); }), Value(0.7)}; call(css12_67634, undefined, t149159, uint32_t(2)); }); set(c2_67632, NM(158), t149162, SITE(100685)); t149162; });
(void)({ const Value t149163 = c2_67632; ({ const Value t149164[] = {listed({Value(4.0), Value(6.0)})}; invoke(t149163, NM(1124), SITE(100686), t149164, uint32_t(1)); }); });
(void)({ const double t149165 = ((-num(get(K_67629, NM(123), SITE(100687)))) * 22.0); set(c2_67632, NM(3018), Value(t149165), SITE(100688)); t149165; });
(void)({ const Value t149166 = c2_67632; invoke(t149166, NM(159), SITE(100689), nullptr, uint32_t(0)); });
(void)({ const Value t149167 = c2_67632; ({ const Value t149168[] = {X_67636, Value((y_67638 - (H6_67644 * num(m3_67635))))}; invoke(t149167, NM(166), SITE(100690), t149168, uint32_t(2)); }); });
(void)({ const Value t149169 = c2_67632; ({ const Value t149170[] = {add(X_67636, Value((0.8 * num(m3_67635)))), Value((y_67638 - (14.0 * num(m3_67635))))}; invoke(t149169, NM(165), SITE(100691), t149170, uint32_t(2)); }); });
(void)({ const Value t149171 = c2_67632; invoke(t149171, NM(163), SITE(100692), nullptr, uint32_t(0)); });
(void)({ const Value t149172 = c2_67632; ({ const Value t149173[] = {Value(array())}; invoke(t149172, NM(1124), SITE(100693), t149173, uint32_t(1)); }); });
(void)({ const Value t149174 = TX(666); set(c2_67632, NM(157), t149174, SITE(100694)); t149174; });
{ double e_67656 = 0.0;
for (; (e_67656 < 7.0); (e_67656 = (e_67656 + 1.0))) {
{
Value u_67657 = ({ Value t149176 = get(K_67629, NM(123), SITE(100695)); f58(t149176, 0.12, e_67656, Value(7.0), undefined); });
(void)({ const Value t149180 = ({ const Value t149177[] = {({ const Value t149178 = K_67629; ({ const Value t149179[] = {get(L3_67633, NM(274), SITE(100696)), G.WHITE10_2149, Value((0.06 + (0.54 * num(get(L3_67633, NM(263), SITE(100697))))))}; invoke(t149178, NM(234), SITE(100698), t149179, uint32_t(3)); }); }), Value(((0.22 * full_67641) * (1.0 - num(u_67657))))}; call(css12_67634, undefined, t149177, uint32_t(2)); }); set(c2_67632, NM(25), t149180, SITE(100699)); t149180; });
(void)({ const Value t149181 = c2_67632; invoke(t149181, NM(159), SITE(100700), nullptr, uint32_t(0)); });
(void)({ const Value t149182 = c2_67632; ({ const Value t149183[] = {add(X_67636, Value((((e_67656 - 3.0) * 4.0) * num(m3_67635)))), Value((y_67638 - ((12.0 + (num(u_67657) * 24.0)) * num(m3_67635)))), Value(((5.0 + (8.0 * num(u_67657))) * num(m3_67635))), Value(0.0), Value(G.TAU37_2148)}; invoke(t149182, NM(175), SITE(100701), t149183, uint32_t(5)); }); });
(void)({ const Value t149184 = c2_67632; invoke(t149184, NM(161), SITE(100702), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mat5 71999
Value f11029(Value q2_67806, Value K_67796, Value T4_67799) { 
return ({ const Value t149699 = K_67796; ({ const Value t149700[] = {({ const Value t149701 = T4_67799; ({ const Value t149702[] = {q2_67806}; invoke(t149701, NM(633), SITE(101013), t149702, uint32_t(1)); }); })}; invoke(t149699, NM(233), SITE(101014), t149700, uint32_t(1)); }); });
}
Value w11029(const Call& c) { (void)c; const Value K_67796 = c.fn->held_()[0]; const Value T4_67799 = c.fn->held_()[1]; return Value(f11029(c[0], K_67796, T4_67799)); }
// function 72128
Value w11053(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value i_67871 = c.fn->held_()[1];   
return ({ const Value t149894 = get(K_67870, NM(119), SITE(101151)); ({ const Value t149895[] = {get(i_67871, NM(77), SITE(101152))}; invoke(t149894, NM(40), SITE(101153), t149895, uint32_t(1)); }); });
}
// glow2 72874
Value w11152(const Call& c) { (void)c;     Value K_68212 = c[0]; Value x_68213 = c[1]; Value y_68214 = c[2]; Value r_68215 = c[3]; Value col_68216 = c[4]; Value a2_68217 = c[5]; 
if ((less(a2_68217, Value(0.02), 0) || less(r_68215, Value(1.0), 0))) {
return undefined;
}
const Value t150795 = K_68212; needObject(t150795); Value c2_68218 = get(t150795, NM(128), SITE(101685)); Value g_68219 = ({ const Value t150796 = c2_68218; ({ const Value t150797[] = {x_68213, y_68214, Value(0.0), x_68213, y_68214, r_68215}; invoke(t150796, NM(42), SITE(101686), t150797, uint32_t(6)); }); });
(void)({ const Value t150798 = g_68219; ({ const Value t150799[] = {Value(0.0), ({ const Value t150800 = K_68212; ({ const Value t150801[] = {col_68216, a2_68217}; invoke(t150800, NM(233), SITE(101687), t150801, uint32_t(2)); }); })}; invoke(t150798, NM(43), SITE(101688), t150799, uint32_t(2)); }); });
(void)({ const Value t150802 = g_68219; ({ const Value t150803[] = {Value(0.4), ({ const Value t150804 = K_68212; ({ const Value t150805[] = {col_68216, Value((num(a2_68217) * 0.34))}; invoke(t150804, NM(233), SITE(101689), t150805, uint32_t(2)); }); })}; invoke(t150802, NM(43), SITE(101690), t150803, uint32_t(2)); }); });
(void)({ const Value t150806 = g_68219; ({ const Value t150807[] = {Value(1.0), ({ const Value t150808 = K_68212; ({ const Value t150809[] = {col_68216, Value(0.0)}; invoke(t150808, NM(233), SITE(101691), t150809, uint32_t(2)); }); })}; invoke(t150806, NM(43), SITE(101692), t150807, uint32_t(2)); }); });
(void)({ const Value t150810 = g_68219; set(c2_68218, NM(25), t150810, SITE(101693)); t150810; });
(void)({ const Value t150811 = c2_68218; ({ const Value t150812[] = {Value((num(x_68213) - num(r_68215))), Value((num(y_68214) - num(r_68215))), Value((num(r_68215) * 2.0)), Value((num(r_68215) * 2.0))}; invoke(t150811, NM(44), SITE(101694), t150812, uint32_t(4)); }); });
return undefined;
}
// turned 72918
Value w11161(const Call& c) { (void)c;     Value l_68254 = c[0]; 
double a2_68255 = 0.0;
{ double i_68256 = 0.0;
for (; ({ double t150891 = i_68256; less(Value(t150891), lengthOf(l_68254, SITE(101746)), 0); }); (i_68256 = (i_68256 + 1.0))) {
{
Value p_68257 = element(l_68254, i_68256); Value q2_68258 = element(l_68254, ({ double t150892 = (i_68256 + 1.0); Jmod(t150892, num(lengthOf(l_68254, SITE(101747)))); }));
(void)(a2_68255 = ({ double t150896 = a2_68255; (t150896 + ({ double t150895 = ({ Value t150893 = element(p_68257, 0.0); (num(t150893) * num(element(q2_68258, 1.0))); }); (t150895 - ({ Value t150894 = element(q2_68258, 0.0); (num(t150894) * num(element(p_68257, 1.0))); })); })); }));
}
} }
return ((a2_68255 < 0.0) ? ({ const Value t150898 = ({ const Value t150897 = l_68254; invoke(t150897, NM(211), SITE(101748), nullptr, uint32_t(0)); }); invoke(t150898, NM(201), SITE(101749), nullptr, uint32_t(0)); }) : l_68254);
}
// function 74568
Value w11257(const Call& c) { (void)c;     Value a2_69040 = c[0]; 
return listed({listed({a2_69040, Value(0.0)}), listed({a2_69040, Value(2.3)})});
}
// w 77822
double f11458(double y_70585) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_70585 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t157398[] = {Value(y_70585), Value(74.0), Value(100.0)}; call(G.ease_225, undefined, t157398, uint32_t(3)); }))));
}
// species 79304
Value w11592(const Call& c) { (void)c;     Value r_71334 = c[0]; 
return (less(r_71334, Value(0.8), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// steep 80466
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value X_71656 = c[0]; Value z_71657 = c[1]; Value base10_71658 = c[2]; Value k_71659 = c[3]; Value sd_71660 = c[4]; 
Value n3_71661 = ({ const Value t160221[] = {sd_71660, k_71659, X_71656, Value(((num(z_71657) * 0.42) + 230.0)), Value(((num(z_71657) * 0.15) + 70.0)), Value(((num(z_71657) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160221, uint32_t(6)); }); double off3_71662 = Jmax(0.0, (num(z_71657) - 38.0)); double s2_71663 = std::tanh(((num(({ const Value t160222[] = {sd_71660, Value(610.0), Value((num(X_71656) / 3000.0))}; call(G.noise_227, undefined, t160222, uint32_t(3)); })) * 1.9) + 0.35)); Value r_71664 = ({ const Value t160223[] = {sd_71660, add(k_71659, Value(100.0)), X_71656, Value(((num(z_71657) * 0.3) + 700.0))}; call(G.ridge5_2450, undefined, t160223, uint32_t(4)); });
if (less(z_71657, Value(60.0), 0)) {
return add(base10_71658, Value(((off3_71662 * 0.1) * s2_71663)));
}
Value near13_71665 = ({ Value t160225 = add(base10_71658, Value(((s2_71663 > 0.0) ? (((Jmin(off3_71662, 1300.0) * 0.28) * s2_71663) * (0.75 + (0.6 * num(n3_71661)))) : ((Jmax(((-off3_71662) * 0.34), (-170.0)) * (-s2_71663)) + ((Jmax(0.0, (off3_71662 - 700.0)) * 0.2) * num(({ const Value t160224[] = {Value((-s2_71663)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t160224, uint32_t(3)); }))))))); add(t160225, Value(((off3_71662 * 0.03) * num(n3_71661)))); });
return ({ const Value t160226[] = {near13_71665, ({ Value t160229 = ({ Value t160228 = ({ Value t160227 = add(base10_71658, Value(260.0)); add(t160227, Value((less(z_71657, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t160228, Value(((700.0 * num(r_71664)) * num(r_71664)))); }); add(t160229, Value((260.0 * num(n3_71661)))); }), ({ const Value t160230[] = {Value(std::log(num(z_71657))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_225, undefined, t160230, uint32_t(3)); })}; call(G.mix3_223, undefined, t160226, uint32_t(3)); });
}
// guardtower 82774
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value K_72534 = c[0]; Value q2_72535 = c[1]; Value T4_72536 = c[2]; 
const Value t162707 = T4_72536; needObject(t162707); Value r_72537 = get(t162707, NM(126), SITE(108857)); Value m3_72538 = get(t162707, NM(235), SITE(108858)); Value P14_72539 = ({ const Value t162708[] = {K_72534, T4_72536}; call(G.small6_2480, undefined, t162708, uint32_t(2)); }); Value f3_72540 = get(T4_72536, NM(161), SITE(108859)); Value a2_72541 = ({ Value t162710 = G.SHADE_2475; element(t162710, double(i32((num(({ const Value t162709[] = {Value(1.0)}; call(r_72537, undefined, t162709, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_72542 = ({ Value t162712 = G.PASTEL_2472; element(t162712, double(i32((num(({ const Value t162711[] = {Value(2.0)}; call(r_72537, undefined, t162711, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_72543 = (less(get(get(K_72534, NM(171), SITE(108860)), NM(203), SITE(108861)), Value(0.4), 0) && less(get(get(K_72534, NM(120), SITE(108862)), NM(103), SITE(108863)), Value(0.4), 0));
(void)({ const Value t162713 = T4_72536; ({ const Value t162714[] = {get(T4_72536, NM(7), SITE(108864)), get(T4_72536, NM(8), SITE(108865)), Value(2.4)}; invoke(t162713, NM(315), SITE(108866), t162714, uint32_t(3)); }); });
(void)({ const Value t162715 = P14_72539; ({ const Value t162716[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t162717[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_72540, undefined, t162717, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_72538))))}; invoke(t162715, NM(246), SITE(108867), t162716, uint32_t(3)); }); });
(void)({ const Value t162718 = P14_72539; ({ const Value t162719[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t162720[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_72540, undefined, t162720, uint32_t(1)); })}; invoke(t162718, NM(82), SITE(108868), t162719, uint32_t(5)); }); });
(void)({ const Value t162721 = P14_72539; ({ const Value t162722[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t162723[] = {b_72542}; call(f3_72540, undefined, t162723, uint32_t(1)); })}; invoke(t162721, NM(82), SITE(108869), t162722, uint32_t(5)); }); });
{ double e_72544 = 0.0;
for (; (e_72544 < 3.0); (e_72544 = (e_72544 + 1.0))) {
(void)({ const Value t162725 = P14_72539; ({ const Value t162726[] = {Value(((-1.3) + (e_72544 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t162727[] = {a2_72541}; call(f3_72540, undefined, t162727, uint32_t(1)); }), Value(false)}; invoke(t162725, NM(82), SITE(108870), t162726, uint32_t(6)); }); });
} }
(void)({ const Value t162728 = P14_72539; ({ const Value t162729[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t162730 = K_72534; ({ const Value t162731[] = {({ const Value t162732 = K_72534; ({ const Value t162733[] = {({ const Value t162734 = get(K_72534, NM(171), SITE(108871)); ({ const Value t162735[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t162734, NM(267), SITE(108872), t162735, uint32_t(1)); }); }), get(get(K_72534, NM(171), SITE(108873)), NM(78), SITE(108874)), Value(0.3)}; invoke(t162732, NM(234), SITE(108875), t162733, uint32_t(3)); }); })}; invoke(t162730, NM(233), SITE(108876), t162731, uint32_t(1)); }); }), Value(true)}; invoke(t162728, NM(82), SITE(108877), t162729, uint32_t(6)); }); });
if (less(({ const Value t162736[] = {Value(3.0)}; call(r_72537, undefined, t162736, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t162737 = P14_72539; ({ const Value t162738[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t162739[] = {a2_72541}; call(f3_72540, undefined, t162739, uint32_t(1)); })}; invoke(t162737, NM(245), SITE(108878), t162738, uint32_t(2)); }); });
 } else { (void)({ const Value t162740 = P14_72539; ({ const Value t162741[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t162742[] = {a2_72541}; call(f3_72540, undefined, t162742, uint32_t(1)); })}; invoke(t162740, NM(245), SITE(108879), t162741, uint32_t(2)); }); });
 }
(void)({ const Value t162743 = P14_72539; ({ const Value t162744[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_72536, NM(239), SITE(108880))}; invoke(t162743, NM(246), SITE(108881), t162744, uint32_t(2)); }); });
(void)({ const Value t162745 = P14_72539; ({ const Value t162746[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_72534, NM(123), SITE(108882))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t162747[] = {(less(({ const Value t162748[] = {Value(4.0)}; call(r_72537, undefined, t162748, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_72540, undefined, t162747, uint32_t(1)); }), Value(false)}; invoke(t162745, NM(245), SITE(108883), t162746, uint32_t(3)); }); });
if (day_2_72543) {
{
const Value t162753 = listOf(listed({({ const Value t162749 = P14_72539; ({ const Value t162750[] = {Value(1.7)}; invoke(t162749, NM(83), SITE(108884), t162750, uint32_t(1)); }); }), ({ const Value t162751 = P14_72539; ({ const Value t162752[] = {Value(1.8)}; invoke(t162751, NM(241), SITE(108885), t162752, uint32_t(1)); }); })})); Value x_72545 = element(t162753, 0.0); Value y_72546 = element(t162753, 1.0);
(void)({ x_72545; undefined; });
(void)({ y_72546; undefined; });
(void)({ const Value t162754 = P14_72539; ({ const Value t162755[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t162756[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72540, undefined, t162756, uint32_t(1)); }), Value(false)}; invoke(t162754, NM(82), SITE(108886), t162755, uint32_t(6)); }); });
(void)({ const Value t162757 = P14_72539; ({ const Value t162758[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t162759[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_72540, undefined, t162759, uint32_t(1)); }), Value(false)}; invoke(t162757, NM(231), SITE(108887), t162758, uint32_t(5)); }); });
}
}
(void)({ const Value t162760 = P14_72539; ({ const Value t162761[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t162762[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_72540, undefined, t162762, uint32_t(1)); })}; invoke(t162760, NM(245), SITE(108888), t162761, uint32_t(2)); }); });
return undefined;
}
// icecream 82926
Value w11860(const Call& c) { Globals& G = *now_; (void)c;     Value K_72669 = c[0]; Value q2_72670 = c[1]; Value T4_72671 = c[2]; 
(void)({ const Value t163047[] = {K_72669, made(SHAPE(1262), {TX(715), get(q2_72670, NM(77), SITE(109064)), Value(1.0), Value(0.0), Value(5.4), TX(8294), Value(0.0), Value(1.0)}), Value((num(get(q2_72670, NM(108), SITE(109065))) - 1.2)), (less(get(q2_72670, NM(108), SITE(109068)), Value(52.0), 0) ? get(get(K_72669, NM(119), SITE(109066)), NM(40), SITE(109067)) : Value(function(w11861, "", 1, {K_72669, q2_72670}, 2)))}; call(G.park_2483, undefined, t163047, uint32_t(4)); });
double n3_72672 = (2.0 + double(i32((num(({ const Value t163048 = T4_72671; ({ const Value t163049[] = {Value(1.0)}; invoke(t163048, NM(126), SITE(109069), t163049, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72674 = 0.0;
for (; (j_72674 < n3_72672); (j_72674 = (j_72674 + 1.0))) {
(void)({ const Value t163051 = K_72669; ({ const Value t163052[] = {Value(({ double t163053 = (num(get(q2_72670, NM(77), SITE(109070))) - 1.6); (t163053 - (j_72674 * 0.9)); })), add(get(q2_72670, NM(108), SITE(109071)), Value(0.8)), ({ Obj* t163054 = object(3); copyInto(t163054, ({ const Value t163055 = K_72669; ({ const Value t163056[] = {({ Value t163057 = get(q2_72670, NM(110), SITE(109072)); add(t163057, Value((j_72674 * 3.0))); })}; invoke(t163055, NM(353), SITE(109073), t163056, uint32_t(1)); }); })); t163054->put(NM(135), Value((truthy(double(i32(j_72674) & i32(1.0))) ? 0.68 : 1.0))); t163054->put(NM(114), Value(1.0)); Value{t163054}; })}; invoke(t163051, NM(125), SITE(109074), t163052, uint32_t(3)); }); });
} }
if (less(get(get(K_72669, NM(171), SITE(109075)), NM(203), SITE(109076)), Value(0.02), 1)) {
{
Value P14_72675 = ({ const Value t163058[] = {K_72669, T4_72671}; call(G.small6_2480, undefined, t163058, uint32_t(2)); });
(void)({ const Value t163059[] = {K_72669, P14_72675, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2236, NM(808), SITE(109077)), Value(1.2)}; call(G.tube4_2243, undefined, t163059, uint32_t(5)); });
}
}
return undefined;
}
// panthersign 83181
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value K_72876 = c[0]; Value q2_72877 = c[1]; Value T4_72878 = c[2]; 
Value P14_72879 = ({ const Value t163639[] = {K_72876, T4_72878}; call(G.small6_2480, undefined, t163639, uint32_t(2)); });
(void)({ const Value t163640 = P14_72879; ({ const Value t163641[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t163642 = T4_72878; ({ const Value t163643[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163642, NM(161), SITE(109491), t163643, uint32_t(1)); }); }), Value(1.7)}; invoke(t163640, NM(246), SITE(109492), t163641, uint32_t(3)); }); });
(void)({ const Value t163644 = P14_72879; ({ const Value t163645[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t163646 = T4_72878; ({ const Value t163647[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163646, NM(161), SITE(109493), t163647, uint32_t(1)); }); })}; invoke(t163644, NM(245), SITE(109494), t163645, uint32_t(2)); }); });
(void)({ const Value t163648 = P14_72879; ({ const Value t163649[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t163650 = K_72876; ({ const Value t163651[] = {G.BLACK14_2470, Value(0.9)}; invoke(t163650, NM(233), SITE(109495), t163651, uint32_t(2)); }); }), Value(false)}; invoke(t163648, NM(481), SITE(109496), t163649, uint32_t(3)); }); });
(void)({ const Value t163652 = P14_72879; ({ const Value t163653[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t163654 = T4_72878; ({ const Value t163655[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t163654, NM(161), SITE(109497), t163655, uint32_t(1)); }); })}; invoke(t163652, NM(82), SITE(109498), t163653, uint32_t(5)); }); });
(void)({ const Value t163656 = P14_72879; ({ const Value t163657[] = {TX(8316), Value(0.0), Value(1.14), Value(0.24), ({ const Value t163658 = K_72876; ({ const Value t163659[] = {G.BLACK14_2470}; invoke(t163658, NM(233), SITE(109499), t163659, uint32_t(1)); }); })}; invoke(t163656, NM(37), SITE(109500), t163657, uint32_t(5)); }); });
return undefined;
}
// function 85061
Value w12027(const Call& c) { (void)c;     const Value t166137 = listOf(c[0]); Value x_73718 = element(t166137, 0.0); Value y_73719 = element(t166137, 1.0); 
return listed({x_73718, Value((num(y_73719) - 3.0))});
}
// ring6 85396
Value f12057(double k_73951, double R3_73940, double H6_73941) { 
return listed({({ const Value t166941 = global(NM(154), SITE(111320)); ({ const Value t166942[] = {made(SHAPE(11), {Value(49.0)}), Value(function(w12058, "", 2, {Value(k_73951), Value(R3_73940), Value(H6_73941)}, 2))}; invoke(t166941, NM(100), SITE(111321), t166942, uint32_t(2)); }); })});
}
// function 85946
Value w12114(const Call& c) { (void)c;   const Value X_74306 = c.fn->held_()[0]; const Value e_74307 = c.fn->held_()[1];  Value q2_74308 = c[0]; 
return Value(((equal(get(q2_74308, NM(56), SITE(111883)), TX(52)) && less(X_74306, add(get(q2_74308, NM(77), SITE(111884)), e_74307), 1)) && less(X_74306, Value((num(get(q2_74308, NM(75), SITE(111885))) - num(e_74307))), 0)));
}
// shade 86018
Value w12125(const Call& c) { (void)c;      
return undefined;
}
// box 87604
Value w12258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74703 = c[0]; Value y_74704 = c[1]; Value w_74705 = c[2]; Value h4_74706 = c[3]; Value v_74707 = c[4]; Value t168623 = c[5]; if (t168623.undef()) t168623 = Value(0.34); Value s2_74708 = t168623; 
const Value t168624 = self; needObject(t168624); Value c2_74709 = get(t168624, NM(128), SITE(112379));
if (truthy(v_74707)) {
{
(void)({ const Value t168629 = (!truthy(({ const Value t168627 = global(NM(154), SITE(112381)); ({ const Value t168628[] = {v_74707}; invoke(t168627, NM(1467), SITE(112382), t168628, uint32_t(1)); }); })) ? v_74707 : ({ const Value t168625 = self; ({ const Value t168626[] = {v_74707}; invoke(t168625, NM(554), SITE(112380), t168626, uint32_t(1)); }); })); set(c2_74709, NM(25), t168629, SITE(112383)); t168629; });
(void)({ const Value t168630 = c2_74709; ({ const Value t168631[] = {x_74703, y_74704, w_74705, h4_74706}; invoke(t168630, NM(44), SITE(112384), t168631, uint32_t(4)); }); });
}
}
if (truthy(s2_74708)) {
{
(void)({ const Value t168632 = self; ({ const Value t168633[] = {(equal(s2_74708, Value(true)) ? Value(0.34) : s2_74708)}; invoke(t168632, NM(239), SITE(112385), t168633, uint32_t(1)); }); });
(void)({ const Value t168634 = c2_74709; ({ const Value t168635[] = {x_74703, y_74704, w_74705, h4_74706}; invoke(t168634, NM(361), SITE(112386), t168635, uint32_t(4)); }); });
}
}
return undefined;
}
// line 87615
Value w12259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74710 = c[0]; Value v_74711 = c[1]; Value t168636 = c[2]; if (t168636.undef()) t168636 = Value(0.0); Value w_74712 = t168636; Value t168637 = c[3]; if (t168637.undef()) t168637 = Value(1.0); Value a2_74713 = t168637; 
(void)({ const Value t168638 = self; ({ const Value t168639[] = {l_74710}; invoke(t168638, NM(244), SITE(112387), t168639, uint32_t(1)); }); });
if (truthy(v_74711)) {
(void)({ Value t168645 = get(self, NM(128), SITE(112391)); ({ const Value t168644 = (!truthy(({ const Value t168642 = global(NM(154), SITE(112389)); ({ const Value t168643[] = {v_74711}; invoke(t168642, NM(1467), SITE(112390), t168643, uint32_t(1)); }); })) ? v_74711 : ({ const Value t168640 = self; ({ const Value t168641[] = {v_74711, a2_74713}; invoke(t168640, NM(554), SITE(112388), t168641, uint32_t(2)); }); })); set(t168645, NM(158), t168644, SITE(112392)); t168644; }); });
} else {
(void)({ const Value t168646 = self; ({ const Value t168647[] = {(equal(a2_74713, Value(1.0)) ? Value(0.34) : a2_74713)}; invoke(t168646, NM(239), SITE(112393), t168647, uint32_t(1)); }); });
}
(void)({ Value t168649 = get(self, NM(128), SITE(112395)); ({ const double t168648 = Jmax(num(w_74712), (0.8 * num(get(self, NM(1819), SITE(112394))))); set(t168649, NM(162), Value(t168648), SITE(112396)); t168648; }); });
(void)({ const Value t168650 = get(self, NM(128), SITE(112397)); invoke(t168650, NM(163), SITE(112398), nullptr, uint32_t(0)); });
return undefined;
}
// market 88279
Value w12330(const Call& c) { (void)c;     Value r_75166 = c[0]; 
return Value((8.6 + (5.0 * num(r_75166))));
}
// hoop 88357
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75205 = c[0]; 
(void)({ const Value t169636 = B12_75205; ({ const Value t169637[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t169636, NM(48), SITE(112801), t169637, uint32_t(3)); }); });
(void)({ const Value t169638 = B12_75205; ({ const Value t169639[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2703, Value(0.6)}; invoke(t169638, NM(82), SITE(112802), t169639, uint32_t(6)); }); });
(void)({ const Value t169640 = B12_75205; ({ const Value t169641[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t169640, NM(48), SITE(112803), t169641, uint32_t(3)); }); });
for (Walk t169642(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t169642.next();) { Value x_75206 = t169642.now();
(void)({ const Value t169643 = B12_75205; ({ const Value t169644[] = {listed({listed({x_75206, Value(6.2)}), listed({Value((1.32 + ((num(x_75206) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2703, Value(0.03), Value(0.8)}; invoke(t169643, NM(48), SITE(112804), t169644, uint32_t(4)); }); });
}
(void)({ const Value t169645 = B12_75205; ({ const Value t169646[] = {TX(8478), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t169645, NM(37), SITE(112805), t169646, uint32_t(5)); }); });
return undefined;
}
// function 88423
Value w12351(const Call& c) { (void)c;     Value v_75239 = c[0]; 
return Value((num(v_75239) * 0.7));
}
// function 92427
Value w12574(const Call& c) { (void)c;   const double y_76179 = num(c.fn->held_()[0]);  Value __76182 = c[0]; Value e_76183 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_76183) * 2.0))), Value((y_76179 + (truthy(double(i32(num(e_76183)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_76183) * 2.0))), Value((y_76179 + (truthy(double(i32(num(e_76183)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// tone_ 92703
Value w12599(const Call& c) { (void)c;     Value K_76297 = c[0]; 
return Value(function(w12600, "", 1, {K_76297}, 2));
}
// function 93016
Value w12612(const Call& c) { (void)c;   const Value K_76326 = c.fn->held_()[0];  Value q2_76330 = c[0]; 
return ({ const Value t172453 = K_76326; ({ const Value t172454[] = {({ const Value t172455 = get(K_76326, NM(171), SITE(114522)); ({ const Value t172456[] = {q2_76330}; invoke(t172455, NM(267), SITE(114523), t172456, uint32_t(1)); }); }), get(get(K_76326, NM(171), SITE(114524)), NM(78), SITE(114525)), Value((0.3 * num(get(get(K_76326, NM(171), SITE(114526)), NM(203), SITE(114527)))))}; invoke(t172453, NM(234), SITE(114528), t172454, uint32_t(3)); }); });
}
// solar 93107
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K_76368 = c[0]; Value i_76369 = c[1]; Value T4_76370 = c[2]; 
Value P14_76371 = ({ const Value t172580[] = {K_76368, i_76369, T4_76370}; call(G.begin2_2900, undefined, t172580, uint32_t(3)); }); Value mat5_76372 = ({ const Value t172581[] = {K_76368, T4_76370}; call(G.matOf_2917, undefined, t172581, uint32_t(2)); }); const Value t172582 = K_76368; needObject(t172582); Value L3_76373 = get(t172582, NM(171), SITE(114605)); Value c2_76374 = get(t172582, NM(128), SITE(114606)); Value a2_76375 = ({ const Value t172583[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_76368, NM(321), SITE(114607)), NM(262), SITE(114608)), NM(324), SITE(114609))))))), Value(0.35), Value(1.2)}; call(G.clamp4_222, undefined, t172583, uint32_t(3)); });
{ double row7_76376 = 1.0;
for (; (row7_76376 >= 0.0); (row7_76376 = (row7_76376 - 1.0))) {
{ double e_76377 = (-4.0);
for (; (e_76377 <= 4.0); (e_76377 = (e_76377 + 1.0))) {
{
double x_76378 = ({ double t172586 = (e_76377 * 9.0); (t172586 + (row7_76376 * 4.0)); }); double y_76379 = (3.4 + (row7_76376 * 2.2)); double w_76380 = 3.8; double h4_76381 = ((2.4 * std::sin(num(a2_76375))) + 0.5); double k_76382 = (num(get(L3_76373, NM(84), SITE(114610))) * 0.9);
(void)({ const Value t172587 = P14_76371; ({ const Value t172588[] = {listed({listed({listed({Value(x_76378), Value((row7_76376 * 1.2))}), listed({Value(x_76378), Value(y_76379)})})}), null, Value(1.2)}; invoke(t172587, NM(246), SITE(114611), t172588, uint32_t(3)); }); });
(void)({ const Value t172589 = P14_76371; ({ const Value t172590[] = {listed({listed({Value((x_76378 - w_76380)), Value(((y_76379 - h4_76381) + (k_76382 * 0.5)))}), listed({Value((x_76378 - w_76380)), Value(((y_76379 + h4_76381) + (k_76382 * 0.5)))}), listed({Value((x_76378 + w_76380)), Value(((y_76379 + h4_76381) - (k_76382 * 0.5)))}), listed({Value((x_76378 + w_76380)), Value(((y_76379 - h4_76381) - (k_76382 * 0.5)))})}), ({ const Value t172591[] = {G.SOLAR_2899}; call(mat5_76372, undefined, t172591, uint32_t(1)); })}; invoke(t172589, NM(245), SITE(114612), t172590, uint32_t(2)); }); });
(void)({ const Value t172592 = c2_76374; const Value t172594 = get(t172592, NM(45), SITE(114613)); const double t172595 = (num(t172594) * 0.55); set(t172592, NM(45), Value(t172595), SITE(114614)); t172595; });
(void)({ const Value t172596 = P14_76371; ({ const Value t172597[] = {({ Arr* t172598 = array(2); t172598->push(listed({listed({Value((x_76378 - w_76380)), Value((y_76379 + (k_76382 * 0.5)))}), listed({Value((x_76378 + w_76380)), Value((y_76379 - (k_76382 * 0.5)))})})); spread(t172598, ({ const Value t172599 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t172600[] = {Value(function(w12620, "", 1, {Value(x_76378), Value(w_76380), Value(y_76379), Value(h4_76381), Value(k_76382)}, 2))}; invoke(t172599, NM(16), SITE(114615), t172600, uint32_t(1)); }); })); Value{t172598}; }), ({ const Value t172601 = T4_76370; ({ const Value t172602[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t172601, NM(240), SITE(114616), t172602, uint32_t(1)); }); }), Value(0.7)}; invoke(t172596, NM(246), SITE(114617), t172597, uint32_t(3)); }); });
(void)({ const Value t172603 = c2_76374; const Value t172605 = get(t172603, NM(45), SITE(114618)); const double t172606 = (num(t172605) / 0.55); set(t172603, NM(45), Value(t172606), SITE(114619)); t172606; });
if (less(get(L3_76373, NM(282), SITE(114620)), Value(0.1), 1)) {
{
(void)({ const Value t172609 = ({ const Value t172607 = K_76368; ({ const Value t172608[] = {G.WHITE22_2890, Value((0.22 * num(get(L3_76373, NM(282), SITE(114621)))))}; invoke(t172607, NM(233), SITE(114622), t172608, uint32_t(2)); }); }); set(c2_76374, NM(25), t172609, SITE(114623)); t172609; });
(void)({ const Value t172610 = c2_76374; invoke(t172610, NM(159), SITE(114624), nullptr, uint32_t(0)); });
(void)({ const Value t172611 = c2_76374; ({ const Value t172612[] = {({ const Value t172613 = P14_76371; ({ const Value t172614[] = {Value((x_76378 - w_76380))}; invoke(t172613, NM(83), SITE(114625), t172614, uint32_t(1)); }); }), ({ const Value t172615 = P14_76371; ({ const Value t172616[] = {Value(((y_76379 + h4_76381) + (k_76382 * 0.5)))}; invoke(t172615, NM(241), SITE(114626), t172616, uint32_t(1)); }); })}; invoke(t172611, NM(166), SITE(114627), t172612, uint32_t(2)); }); });
(void)({ const Value t172617 = c2_76374; ({ const Value t172618[] = {({ const Value t172619 = P14_76371; ({ const Value t172620[] = {Value((x_76378 - (w_76380 * 0.2)))}; invoke(t172619, NM(83), SITE(114628), t172620, uint32_t(1)); }); }), ({ const Value t172621 = P14_76371; ({ const Value t172622[] = {Value((y_76379 + h4_76381))}; invoke(t172621, NM(241), SITE(114629), t172622, uint32_t(1)); }); })}; invoke(t172617, NM(165), SITE(114630), t172618, uint32_t(2)); }); });
(void)({ const Value t172623 = c2_76374; ({ const Value t172624[] = {({ const Value t172625 = P14_76371; ({ const Value t172626[] = {Value((x_76378 - (w_76380 * 0.7)))}; invoke(t172625, NM(83), SITE(114631), t172626, uint32_t(1)); }); }), ({ const Value t172627 = P14_76371; ({ const Value t172628[] = {Value((y_76379 - h4_76381))}; invoke(t172627, NM(241), SITE(114632), t172628, uint32_t(1)); }); })}; invoke(t172623, NM(165), SITE(114633), t172624, uint32_t(2)); }); });
(void)({ const Value t172629 = c2_76374; ({ const Value t172630[] = {({ const Value t172631 = P14_76371; ({ const Value t172632[] = {Value((x_76378 - w_76380))}; invoke(t172631, NM(83), SITE(114634), t172632, uint32_t(1)); }); }), ({ const Value t172633 = P14_76371; ({ const Value t172634[] = {Value(((y_76379 - h4_76381) + (k_76382 * 0.5)))}; invoke(t172633, NM(241), SITE(114635), t172634, uint32_t(1)); }); })}; invoke(t172629, NM(165), SITE(114636), t172630, uint32_t(2)); }); });
(void)({ const Value t172635 = c2_76374; invoke(t172635, NM(161), SITE(114637), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t172636 = P14_76371; ({ const Value t172637[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t172638[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_76372, undefined, t172638, uint32_t(1)); })}; invoke(t172636, NM(82), SITE(114638), t172637, uint32_t(5)); }); });
(void)({ const Value t172639[] = {K_76368, P14_76371, Value((-43.0)), Value(3.5), G.MINT2_2896, Value(0.8)}; call(G.c4_2919, undefined, t172639, uint32_t(6)); });
return undefined;
}
// function 94117
Value w12724(const Call& c) { Globals& G = *now_; (void)c;   const Value x_76910 = c.fn->held_()[0]; const Value W8_76919 = c.fn->held_()[1]; const Value R3_76921 = c.fn->held_()[2]; const Value y_76912 = c.fn->held_()[3]; const Value h4_76913 = c.fn->held_()[4];  Value u_76941 = c[0]; 
return listed({listed({Value((num(x_76910) - num(({ const Value t173874[] = {W8_76919, R3_76921, u_76941}; call(G.mix3_223, undefined, t173874, uint32_t(3)); })))), add(y_76912, Value(((num(h4_76913) * num(u_76941)) * 0.96)))}), listed({add(x_76910, ({ const Value t173875[] = {W8_76919, R3_76921, u_76941}; call(G.mix3_223, undefined, t173875, uint32_t(3)); })), add(y_76912, Value(((num(h4_76913) * num(u_76941)) * 0.96)))})});
}
// take 94245
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77077 = c[0]; 
Value m3_77078 = Value(array());
{ double i_77080 = 0.0;
for (; (i_77080 < 7.0); (i_77080 = (i_77080 + 1.0))) {
{
double u_77081 = (((i_77080 / 6.0) * 2.0) - 1.0); double L3_77082 = (0.8 + (0.2 * num(({ const Value t174089[] = {s2_77077, Value(i_77080), Value(2.0)}; call(G.hash_226, undefined, t174089, uint32_t(3)); })))); double a2_77083 = ((u_77081 * 0.1) + (0.05 * (num(({ const Value t174090[] = {s2_77077, Value(i_77080)}; call(G.hash_226, undefined, t174090, uint32_t(2)); })) - 0.5))); double x12_77084 = ((u_77081 * 0.13) + ((std::sin(a2_77083) * L3_77082) * 0.7)); double y12_77085 = (L3_77082 * 0.82); double x2_77086 = (x12_77084 + ((u_77081 >= 0.0) ? 0.1 : (-0.1))); double y2_77087 = L3_77082;
(void)({ const Value t174091 = m3_77078; ({ const Value t174092[] = {({ const Value t174093[] = {Value((u_77081 * 0.13)), Value(0.0), Value(x12_77084), Value(y12_77085), Value(0.007), Value(0.005)}; call(G.stick3_2252, undefined, t174093, uint32_t(6)); }), ({ const Value t174094[] = {Value(x12_77084), Value(y12_77085), Value(x2_77086), Value((y2_77087 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2252, undefined, t174094, uint32_t(6)); })}; invoke(t174091, NM(2), SITE(115431), t174092, uint32_t(2)); }); });
{ double e_77088 = 0.0;
for (; (e_77088 < 6.0); (e_77088 = (e_77088 + 1.0))) {
{
double v_77089 = (0.42 + (0.11 * e_77088));
(void)({ const Value t174096 = m3_77078; ({ const Value t174097[] = {({ const Value t174098[] = {Value(({ double t174100 = ({ double t174099 = (num(s2_77077) * 9.0); (t174099 + (i_77080 * 7.0)); }); (t174100 + e_77088); })), ({ Value t174103 = ({ const Value t174101[] = {Value((u_77081 * 0.13)), Value(x12_77084), Value(v_77089)}; call(G.mix3_223, undefined, t174101, uint32_t(3)); }); add(t174103, Value((0.09 * (num(({ const Value t174102[] = {s2_77077, Value(i_77080), Value((e_77088 + 9.0))}; call(G.hash_226, undefined, t174102, uint32_t(3)); })) - 0.5)))); }), Value(((y12_77085 * v_77089) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2255, undefined, t174098, uint32_t(7)); })}; invoke(t174096, NM(2), SITE(115432), t174097, uint32_t(1)); }); });
}
} }
(void)({ const Value t174104 = m3_77078; ({ const Value t174105[] = {({ const Value t174106[] = {Value(({ double t174107 = (num(s2_77077) * 7.0); (t174107 + i_77080); })), Value(x2_77086), Value((y2_77087 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t174106, uint32_t(7)); })}; invoke(t174104, NM(2), SITE(115433), t174105, uint32_t(1)); }); });
}
} }
Value g_77079 = ({ const Value t174108[] = {m3_77078}; call(G.many3_2251, undefined, t174108, uint32_t(1)); });
(void)({ const double t174109 = 16.0; set(g_77079, NM(1420), Value(t174109), SITE(115434)); t174109; });
(void)({ const Value t174110 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_77079, NM(337), t174110, SITE(115435)); t174110; });
return g_77079;
}
// to 94320
Value f12757(Value n3_77140, Value q2_77141, Value u_77142, Value l2_77137) { Globals& G = *now_; 
if (truthy(element(l2_77137, n3_77140))) {
(void)({ const Value t174228 = ({ const Value t174226[] = {element(l2_77137, n3_77140), q2_77141, ({ const Value t174227[] = {u_77142}; call(G.clamp4_222, undefined, t174227, uint32_t(1)); })}; call(G.rgb7_2960, undefined, t174226, uint32_t(3)); }); put(l2_77137, n3_77140, t174228); t174228; });
}
return undefined;
}
// function 95494
Value w12806(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77393 = c.fn->held_()[0]; const Value P14_77394 = c.fn->held_()[1]; const Value G16_77397 = c.fn->held_()[2]; const double n3_77399 = num(c.fn->held_()[3]); const Value X_77398 = c.fn->held_()[4]; const Value r_77395 = c.fn->held_()[5];   
return ({ const Value t174615[] = {K_77393, P14_77394, Value((num(G16_77397) * 0.48)), Value((num(G16_77397) * 0.52)), Value((n3_77399 + 2.0)), X_77398, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174616[] = {Value(4.0)}; call(r_77395, undefined, t174616, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3043, undefined, t174615, uint32_t(7)); });
}
// shine2 95938
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_77440 = c[0]; Value X_77441 = c[1]; Value q2_77442 = c[2]; Value k_77443 = c[3]; 
return ({ const Value t174655[] = {K_77440, null, Value(function(w12822, "", 1, {X_77441, q2_77442, k_77443}, 2))}; call(G.alive_1682, undefined, t174655, uint32_t(3)); });
}
// kannon 97229
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_77788 = c[0]; Value i_77789 = c[1]; Value T4_77790 = c[2]; 
(void)({ const double t175464 = 0.9; set(get(K_77788, NM(128), SITE(116097)), NM(162), Value(t175464), SITE(116098)); t175464; });
Value P14_77791 = ({ const Value t175465[] = {K_77788, get(T4_77790, NM(83), SITE(116099)), add(get(T4_77790, NM(8), SITE(116100)), Value(1.0)), Value((num(get(T4_77790, NM(235), SITE(116101))) * 0.46)), get(T4_77790, NM(48), SITE(116102))}; call(G.pen6_2956, undefined, t175465, uint32_t(5)); }); Value q2_77792 = ({ const Value t175466 = T4_77790; ({ const Value t175467[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t175466, NM(240), SITE(116103), t175467, uint32_t(1)); }); }); Value dk_77793 = ({ const Value t175468 = T4_77790; ({ const Value t175469[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t175468, NM(240), SITE(116104), t175469, uint32_t(1)); }); }); double k_77794 = 0.62;

(void)({ const Value t175470 = P14_77791; ({ const Value t175471[] = {Value(f12869((-14.0), k_77794)), Value(0.0), Value(f12869(28.0, k_77794)), Value(6.0), ({ const Value t175472 = T4_77790; ({ const Value t175473[] = {G.CONC2_3088}; invoke(t175472, NM(240), SITE(116105), t175473, uint32_t(1)); }); })}; invoke(t175470, NM(82), SITE(116106), t175471, uint32_t(5)); }); });
(void)({ const Value t175474 = P14_77791; ({ const Value t175475[] = {listed({listed({Value(f12869((-11.0), k_77794)), Value(6.0)}), listed({Value(f12869((-13.0), k_77794)), Value(34.0), Value(f12869((-10.0), k_77794)), Value(52.0)}), listed({Value(f12869((-12.0), k_77794)), Value(66.0), Value(f12869((-7.0), k_77794)), Value(72.0)}), listed({Value(f12869((-5.0), k_77794)), Value(74.0), Value(f12869((-4.0), k_77794)), Value(76.0)}), listed({Value(f12869((-6.4), k_77794)), Value(82.0), Value(f12869((-4.0), k_77794)), Value(90.0)}), listed({Value(f12869(0.0, k_77794)), Value(97.0), Value(f12869(4.0, k_77794)), Value(90.0)}), listed({Value(f12869(6.4, k_77794)), Value(82.0), Value(f12869(4.0, k_77794)), Value(76.0)}), listed({Value(f12869(5.0, k_77794)), Value(74.0), Value(f12869(7.0, k_77794)), Value(72.0)}), listed({Value(f12869(12.0, k_77794)), Value(66.0), Value(f12869(10.0, k_77794)), Value(52.0)}), listed({Value(f12869(13.0, k_77794)), Value(34.0), Value(f12869(11.0, k_77794)), Value(6.0)})}), q2_77792}; invoke(t175474, NM(481), SITE(116107), t175475, uint32_t(2)); }); });
(void)({ const Value t175476 = P14_77791; ({ const Value t175477[] = {listed({listed({listed({Value(f12869((-7.0), k_77794)), Value(60.0)}), listed({Value(f12869((-3.0), k_77794)), Value(40.0)}), listed({Value(f12869((-4.0), k_77794)), Value(8.0)})}), listed({listed({Value(f12869(7.0, k_77794)), Value(60.0)}), listed({Value(f12869(3.0, k_77794)), Value(40.0)}), listed({Value(f12869(5.0, k_77794)), Value(8.0)})}), listed({listed({Value(f12869((-6.0), k_77794)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12869(6.0, k_77794)), Value(66.0)})}), listed({listed({Value(f12869((-3.0), k_77794)), Value(82.0)}), listed({Value(f12869(3.0, k_77794)), Value(82.0)})})}), dk_77793, Value(1.0)}; invoke(t175476, NM(246), SITE(116108), t175477, uint32_t(3)); }); });
(void)({ const Value t175478 = P14_77791; ({ const Value t175479[] = {listed({listed({Value(f12869((-3.6), k_77794)), Value(85.0)}), listed({Value(f12869((-3.4), k_77794)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12869(3.4, k_77794)), Value(79.4), Value(f12869(3.6, k_77794)), Value(85.0)}), listed({Value(f12869(2.6, k_77794)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12869((-2.6), k_77794)), Value(89.6), Value(f12869((-3.6), k_77794)), Value(85.0)})}), ({ const Value t175480 = T4_77790; ({ const Value t175481[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t175480, NM(240), SITE(116109), t175481, uint32_t(1)); }); }), Value(false)}; invoke(t175478, NM(481), SITE(116110), t175479, uint32_t(3)); }); });
if (less(get(P14_77791, NM(235), SITE(116111)), Value(0.5), 1)) {
{
for (Walk t175482(listed({Value((-1.0)), Value(1.0)})); t175482.next();) { Value d_77797 = t175482.now();
(void)({ const Value t175483 = P14_77791; ({ const Value t175484[] = {listed({listed({Value((num(d_77797) * f12869(0.8, k_77794))), Value(85.2)}), listed({Value((num(d_77797) * f12869(1.7, k_77794))), Value(84.7), Value((num(d_77797) * f12869(2.6, k_77794))), Value(85.2)})}), null, dk_77793}; invoke(t175483, NM(481), SITE(116112), t175484, uint32_t(3)); }); });
}
(void)({ const Value t175485 = P14_77791; ({ const Value t175486[] = {listed({listed({Value(f12869((-0.9), k_77794)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12869(0.9, k_77794)), Value(81.4)})}), null, dk_77793}; invoke(t175485, NM(481), SITE(116113), t175486, uint32_t(3)); }); });
(void)({ const Value t175487 = P14_77791; ({ const Value t175488[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12869(0.3, k_77794)), Value(83.0)}), listed({Value(f12869((-0.3), k_77794)), Value(82.8)})})}), dk_77793, Value(0.8)}; invoke(t175487, NM(246), SITE(116114), t175488, uint32_t(3)); }); });
}
}
(void)({ const Value t175489 = P14_77791; ({ const Value t175490[] = {listed({listed({Value(f12869((-3.2), k_77794)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12869(3.2, k_77794)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12869((-3.2), k_77794)), Value(89.6)})}), dk_77793, Value(false)}; invoke(t175489, NM(481), SITE(116115), t175490, uint32_t(3)); }); });
(void)({ const Value t175491 = P14_77791; ({ const Value t175492[] = {listed({listed({Value(f12869((-3.0), k_77794)), Value(60.0)}), listed({Value(f12869((-1.4), k_77794)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12869(1.4, k_77794)), Value(63.6), Value(f12869(3.0, k_77794)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12869((-3.0), k_77794)), Value(60.0)})}), q2_77792}; invoke(t175491, NM(481), SITE(116116), t175492, uint32_t(2)); }); });
if (less(({ const Value t175493[] = {K_77788}; call(G.eve3_2965, undefined, t175493, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175494[] = {K_77788, P14_77791, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t175494, uint32_t(8)); });
}
return undefined;
}
// stopsign 99196
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value K_79164 = c[0]; Value q2_79165 = c[1]; Value T4_79166 = c[2]; 
Value P14_79167 = ({ const Value t179469[] = {K_79164, T4_79166}; call(G.at7_3111, undefined, t179469, uint32_t(2)); }); Value f3_79168 = ({ const Value t179470[] = {K_79164}; call(G.near6_2238, undefined, t179470, uint32_t(1)); });
(void)({ const Value t179471[] = {K_79164, P14_79167, Value(0.0), Value(2.7)}; call(G.mast3_3120, undefined, t179471, uint32_t(4)); });
(void)({ const Value t179472 = P14_79167; ({ const Value t179473[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t179474[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_79168, undefined, t179474, uint32_t(1)); })}; invoke(t179472, NM(245), SITE(118290), t179473, uint32_t(2)); }); });
(void)({ const Value t179475 = P14_79167; ({ const Value t179476[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t179477[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79168, undefined, t179477, uint32_t(1)); }), Value(1.0)}; invoke(t179475, NM(246), SITE(118291), t179476, uint32_t(3)); }); });
(void)({ const Value t179478 = P14_79167; ({ const Value t179479[] = {TX(8702), Value(0.0), Value(2.62), Value(0.19), ({ const Value t179480[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79168, undefined, t179480, uint32_t(1)); })}; invoke(t179478, NM(37), SITE(118292), t179479, uint32_t(5)); }); });
if (less(({ const Value t179481 = T4_79166; ({ const Value t179482[] = {Value(1.0)}; invoke(t179481, NM(126), SITE(118293), t179482, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t179483[] = {K_79164, P14_79167, Value(0.0), Value(1.5), Value(0.36), Value(function(w13072, "", 0, {P14_79167, f3_79168}, 2))}; call(G.diamond_3121, undefined, t179483, uint32_t(6)); });
}
return undefined;
}
// add8 99233
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value name_79190 = c[0]; Value q2_79191 = c[1]; Value can5_79192 = c[2]; 
for (Walk t179524(listed({TX(572), TX(6650), TX(1356), TX(3343), TX(2212), TX(6651), TX(6652)})); t179524.next();) { Value k_79193 = t179524.now();
if (equal(Value(kindOf(element(q2_79191, k_79193))), TX(100))) {
(void)({ const Value t179526 = ({ const Value t179525[] = {element(q2_79191, k_79193)}; call(G.P29_3134, undefined, t179525, uint32_t(1)); }); put(q2_79191, k_79193, t179526); t179526; });
}
}
(void)({ const Value t179528 = G.CARS_725; const Value t179529 = name_79190; Value t179527 = element(t179528, t179529); if (!truthy(t179527)) { t179527 = q2_79191; put(t179528, t179529, t179527); } t179527; });
(void)({ const Value t179531 = G.CAN_757; const Value t179532 = name_79190; Value t179530 = element(t179531, t179532); if (!truthy(t179530)) { t179530 = can5_79192; put(t179531, t179532, t179530); } t179530; });
return undefined;
}
// mat5 99346
Value f13081(Value q2_79220, Value K_79209, Value T4_79212) { 
return ({ const Value t179630 = K_79209; ({ const Value t179631[] = {({ const Value t179632 = T4_79212; ({ const Value t179633[] = {q2_79220}; invoke(t179632, NM(633), SITE(118373), t179633, uint32_t(1)); }); })}; invoke(t179630, NM(233), SITE(118374), t179631, uint32_t(1)); }); });
}
// price 99394
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value K_79245 = c[0]; Value i_79246 = c[1]; Value B12_79247 = c[2]; Value T4_79248 = c[3]; Value x_79249 = c[4]; 
Value P14_79250 = ({ const Value t179708[] = {K_79245, ({ const Value t179709 = B12_79247; ({ const Value t179710[] = {x_79249}; invoke(t179709, NM(83), SITE(118416), t179710, uint32_t(1)); }); }), ({ const Value t179711 = B12_79247; ({ const Value t179712[] = {Value(0.0), x_79249}; invoke(t179711, NM(241), SITE(118417), t179712, uint32_t(2)); }); }), get(B12_79247, NM(235), SITE(118418)), get(T4_79248, NM(239), SITE(118419))}; call(G.pen6_2956, undefined, t179708, uint32_t(5)); }); Value n3_79252 = ({ const Value t179713 = get(i_79246, NM(477), SITE(118420)); truthy(t179713) ? t179713 : Value(1.7); });
(void)({ const Value t179714 = P14_79250; ({ const Value t179715[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13086(listed({Value(170.0), Value(174.0), Value(176.0)}), K_79245, T4_79248), Value(Jmax(1.6, (0.16 * num(get(P14_79250, NM(235), SITE(118421))))))}; invoke(t179714, NM(246), SITE(118422), t179715, uint32_t(3)); }); });
(void)({ const Value t179716[] = {K_79245, P14_79250, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8703), get(T4_79248, NM(867), SITE(118423)), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2971, undefined, t179716, uint32_t(9)); });
(void)({ const Value t179717 = listed({listed({TX(8710), n3_79252, element(G.HOSE_3138, 0.0)}), listed({TX(8711), add(n3_79252, Value(0.11)), element(G.HOSE_3138, 1.0)}), listed({TX(8712), Value((num(n3_79252) - 0.2)), element(G.HOSE_3138, 2.0)})}); ({ const Value t179718[] = {Value(function(w13088, "", 2, {P14_79250, K_79245, T4_79248}, 2))}; invoke(t179717, NM(21), SITE(118424), t179718, uint32_t(1)); }); });
return undefined;
}
// back 100392
Value w13149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_79440 = c[0]; 
while (less(get(self, NM(235), SITE(118517)), m3_79440, 1)) {
{
if (less(({ Value t179945 = get(self, NM(112), SITE(118518)); add(t179945, get(self, NM(235), SITE(118519))); }), Value(1.0), 0)) {
(void)({ const Value t179946 = self; ({ const Value t179947[] = {Value((G.BLOCK2_3189 * 4.0)), Value(0.0)}; invoke(t179946, NM(419), SITE(118520), t179947, uint32_t(2)); }); });
}
Value i_79441 = ({ Value t179948 = get(self, NM(112), SITE(118521)); add(t179948, get(self, NM(235), SITE(118522))); }); Value s2_79442 = ({ Value t179950 = get(self, NM(98), SITE(118523)); add(t179950, Value(({ Value t179949 = get(self, NM(235), SITE(118524)); (num(t179949) * G.STEP9_3188); }))); }); Value a1_79443 = element(get(self, NM(1385), SITE(118525)), i_79441); Value want_79444 = ({ const Value t179951 = self; ({ const Value t179952[] = {Value((num(s2_79442) - G.STEP9_3188))}; invoke(t179951, NM(3081), SITE(118526), t179952, uint32_t(1)); }); }); Value was_79445 = ({ const Value t179953 = self; ({ const Value t179954[] = {s2_79442}; invoke(t179953, NM(3081), SITE(118527), t179954, uint32_t(1)); }); }); Value k1_79446 = (less(get(self, NM(235), SITE(118529)), Value(0.0), 0) ? ({ Value t179955 = get(self, NM(988), SITE(118528)); element(t179955, add(i_79441, Value(1.0))); }) : Value(0.0)); Value k_79447 = ({ const Value t179956[] = {Value(({ double t179959 = ({ double t179957 = (num(was_79445) - num(want_79444)); (t179957 / G.STEP9_3188); }); (t179959 - num(({ const Value t179958[] = {Value(((num(want_79444) - num(a1_79443)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_222, undefined, t179958, uint32_t(3)); }))); })), Value((-G.BEND2_3190)), Value(G.BEND2_3190)}; call(G.clamp4_222, undefined, t179956, uint32_t(3)); }); Value k0_79448 = (less(get(self, NM(235), SITE(118530)), Value(0.0), 0) ? add(k1_79446, ({ const Value t179960[] = {Value((num(k_79447) - num(k1_79446))), Value(((-0.000022) * G.STEP9_3188)), Value((0.000022 * G.STEP9_3188))}; call(G.clamp4_222, undefined, t179960, uint32_t(3)); })) : Value(0.0)); double a2_79449 = (num(a1_79443) - (num(k0_79448) * G.STEP9_3188));
(void)({ const Value t179961 = k0_79448; put(get(self, NM(988), SITE(118531)), i_79441, t179961); t179961; });
(void)({ Value t179963 = get(self, NM(1385), SITE(118532)); ({ const double t179962 = a2_79449; put(t179963, Value((num(i_79441) - 1.0)), Value(t179962)); t179962; }); });
(void)({ Value t179967 = get(self, NM(83), SITE(118534)); double t179968 = (num(i_79441) - 1.0); ({ const double t179966 = ({ Value t179965 = element(get(self, NM(83), SITE(118533)), i_79441); (num(t179965) - ({ double t179964 = std::sin((num(add(Value(a2_79449), a1_79443)) / 2.0)); (t179964 * G.STEP9_3188); })); }); put(t179967, Value(t179968), Value(t179966)); t179966; }); });
(void)({ Value t179972 = get(self, NM(623), SITE(118536)); double t179973 = (num(i_79441) - 1.0); ({ const Value t179971 = ({ Value t179970 = element(get(self, NM(623), SITE(118535)), i_79441); add(t179970, Value(({ double t179969 = std::cos((num(add(Value(a2_79449), a1_79443)) / 2.0)); (t179969 * G.STEP9_3188); }))); }); put(t179972, Value(t179973), t179971); t179971; }); });
({ const Value t179974 = self; const Value t179976 = get(t179974, NM(235), SITE(118537)); const double t179977 = (num(t179976) - 1.0); set(t179974, NM(235), Value(t179977), SITE(118538)); t179977; });
}
}
return undefined;
}
// front4 101788
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value w_80106 = c[0]; Value X_80107 = c[1]; 
for (Walk t180932(({ const Value t180933[] = {w_80106, X_80107}; call(G.near9_3258, undefined, t180933, uint32_t(2)); })); t180932.next();) { Value t_80108 = t180932.now();
{
double e_80109 = ({ double t180934 = (num(X_80107) - num(get(t_80108, NM(77), SITE(119268)))); Jmin(t180934, (num(get(t_80108, NM(75), SITE(119269))) - num(X_80107))); });
if (((e_80109 < 0.0) && (e_80109 >= ((-G.RUN2_3250) - 0.01)))) {
return Value(e_80109);
}
}
}
return null;
}
// rope 103643
Value w13391(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value lime_80782 = c.fn->held_()[1]; const Value a2_80779 = c.fn->held_()[2]; const Value b_80780 = c.fn->held_()[3]; const Value g_80781 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5]; const Value bam_80783 = c.fn->held_()[6];  Value A3_80869 = c[0]; Value B12_80870 = c[1]; 
return f13376(A3_80869, B12_80870, 4.2, Value(function(w13392, "", 3, {K_80778, lime_80782, bam_80783}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// build 103768
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K_80966 = c[0]; Value X_80967 = c[1]; Value near13_80968 = c[2]; Value s2_80969 = c[3]; 
Value n3_80970 = get(K_80966, NM(115), SITE(120017));
if (truthy(get(get(K_80966, NM(1746), SITE(120018)), NM(63), SITE(120019)))) {
{
(void)({ const Value t182521 = K_80966; ({ const Value t182522[] = {add(X_80967, Value(12.0)), Value(30.0)}; invoke(t182521, NM(53), SITE(120020), t182522, uint32_t(2)); }); });
(void)({ const Value t182523 = K_80966; ({ const Value t182524[] = {Value((num(X_80967) - 4.0)), add(X_80967, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t182523, NM(418), SITE(120021), t182524, uint32_t(7)); }); });
(void)({ const Value t182525 = K_80966; ({ const Value t182526[] = {Value((num(X_80967) - 4.0)), add(X_80967, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t182525, NM(418), SITE(120022), t182526, uint32_t(7)); }); });
(void)({ const Value t182527 = K_80966; ({ const Value t182528[] = {Value((num(X_80967) - 4.0)), add(X_80967, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t182527, NM(418), SITE(120023), t182528, uint32_t(7)); }); });
if (less(near13_80968, Value(0.3), 1)) {
{ double i_80971 = 0.0;
for (; ({ double t182530 = i_80971; (t182530 < (9.0 * num(near13_80968))); }); (i_80971 = (i_80971 + 1.0))) {
{
Value u_80972 = ({ const Value t182531 = K_80966; invoke(t182531, NM(126), SITE(120024), nullptr, uint32_t(0)); }); double d_80973 = (27.5 + (8.0 * num(u_80972)));
(void)({ const Value t182532 = K_80966; ({ const Value t182533[] = {add(X_80967, Value((25.0 * num(({ const Value t182534 = K_80966; invoke(t182534, NM(126), SITE(120025), nullptr, uint32_t(0)); }))))), Value(d_80973), Value((0.1 + ((4.9 * (d_80973 - 26.0)) / 10.0))), Value(1.0)}; invoke(t182532, NM(1659), SITE(120026), t182533, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_80969, Value(0.0), 0)) {
{
if (equal(n3_80970, Value((-1.0)))) {
{
(void)({ const Value t182535 = K_80966; ({ const Value t182536[] = {add(X_80967, Value(8.0)), Value(9.0)}; invoke(t182535, NM(53), SITE(120027), t182536, uint32_t(2)); }); });
(void)({ const Value t182537 = K_80966; ({ const Value t182538[] = {add(X_80967, Value(1.0)), add(X_80967, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3308, NM(1685), SITE(120028))}; invoke(t182537, NM(82), SITE(120029), t182538, uint32_t(7)); }); });
(void)({ const Value t182539 = K_80966; ({ const Value t182540[] = {add(X_80967, Value(5.0)), add(X_80967, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3308, NM(1685), SITE(120030))}; invoke(t182539, NM(82), SITE(120031), t182540, uint32_t(7)); }); });
(void)({ const Value t182541 = K_80966; ({ const Value t182542[] = {add(X_80967, Value(4.4)), add(X_80967, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t182541, NM(82), SITE(120032), t182542, uint32_t(7)); }); });
(void)({ const Value t182543 = K_80966; ({ const Value t182544[] = {add(X_80967, Value(4.7)), add(X_80967, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3308, NM(266), SITE(120033))}; invoke(t182543, NM(341), SITE(120034), t182544, uint32_t(6)); }); });
{ double i_80974 = 1.0;
for (; (i_80974 < 5.0); (i_80974 = (i_80974 + 1.0))) {
(void)({ const Value t182546 = K_80966; ({ const Value t182547[] = {Value((num(({ Value t182548 = add(X_80967, Value(4.7)); add(t182548, Value((i_80974 * 1.52))); })) - 0.05)), add(({ Value t182549 = add(X_80967, Value(4.7)); add(t182549, Value((i_80974 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3308, NM(1685), SITE(120035))}; invoke(t182546, NM(341), SITE(120036), t182547, uint32_t(6)); }); });
} }
(void)({ const Value t182550 = K_80966; ({ const Value t182551[] = {add(X_80967, Value(4.0)), add(X_80967, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t182552[] = {get(G.C2_3308, NM(203), SITE(120037)), Value(1.6)}; call(G.dim6_3307, undefined, t182552, uint32_t(2)); })}; invoke(t182550, NM(82), SITE(120038), t182551, uint32_t(7)); }); });
{ double i_80975 = 0.0;
for (; (i_80975 < 4.0); (i_80975 = (i_80975 + 1.0))) {
(void)({ const Value t182554 = K_80966; ({ const Value t182555[] = {({ Value t182556 = add(X_80967, Value(2.2)); add(t182556, Value((i_80975 * 3.8))); }), ({ Value t182557 = add(X_80967, Value(4.0)); add(t182557, Value((i_80975 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3308, NM(266), SITE(120039))}; invoke(t182554, NM(341), SITE(120040), t182555, uint32_t(6)); }); });
} }
(void)({ const Value t182558 = K_80966; ({ const Value t182559[] = {add(X_80967, Value(21.0)), Value(9.0)}; invoke(t182558, NM(1009), SITE(120041), t182559, uint32_t(2)); }); });
(void)({ const Value t182560 = K_80966; ({ const Value t182561[] = {X_80967, add(X_80967, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t182560, NM(1689), SITE(120042), t182561, uint32_t(4)); }); });
}
} else {
if (equal(n3_80970, Value(2.0))) {
{
(void)({ const Value t182562 = K_80966; ({ const Value t182563[] = {add(X_80967, Value(12.0)), Value(14.0)}; invoke(t182562, NM(53), SITE(120043), t182563, uint32_t(2)); }); });
Value a2_80976 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_80977 = 0.0;
for (; (i_80977 < 4.0); (i_80977 = (i_80977 + 1.0))) {
{
Value L3_80978 = element(a2_80976, i_80977); Value M7_80979 = element(a2_80976, (i_80977 + 1.0)); Value Q2_80980 = element(a2_80976, (8.0 - i_80977)); Value P14_80981 = element(a2_80976, (7.0 - i_80977));
(void)({ const Value t182565 = K_80966; ({ const Value t182566[] = {listed({listed({add(X_80967, element(L3_80978, 0.0)), element(L3_80978, 1.0), Value(14.0)}), listed({add(X_80967, element(Q2_80980, 0.0)), element(Q2_80980, 1.0), Value(14.0)}), listed({add(X_80967, element(P14_80981, 0.0)), element(P14_80981, 1.0), Value(14.0)}), listed({add(X_80967, element(M7_80979, 0.0)), element(M7_80979, 1.0), Value(14.0)})}), ({ const Value t182567[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_80977)))}; call(G.dim6_3307, undefined, t182567, uint32_t(2)); })}; invoke(t182565, NM(644), SITE(120044), t182566, uint32_t(2)); }); });
}
} }
(void)({ const Value t182568 = K_80966; ({ const Value t182569[] = {add(X_80967, Value(3.4)), add(X_80967, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t182568, NM(341), SITE(120045), t182569, uint32_t(6)); }); });
{ double i_80982 = 0.0;
for (; (i_80982 < 3.0); (i_80982 = (i_80982 + 1.0))) {
(void)({ const Value t182571 = K_80966; ({ const Value t182572[] = {({ Value t182573 = add(X_80967, Value(3.4)); add(t182573, Value((i_80982 * 1.6))); }), ({ Value t182574 = add(X_80967, Value(4.9)); add(t182574, Value((i_80982 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t182571, NM(341), SITE(120046), t182572, uint32_t(6)); }); });
} }
{ double i_80983 = 0.0;
for (; (i_80983 < 8.0); (i_80983 = (i_80983 + 1.0))) {
{
Value L3_80984 = element(a2_80976, i_80983); Value M7_80985 = element(a2_80976, (i_80983 + 1.0));
(void)({ const Value t182576 = K_80966; ({ const Value t182577[] = {listed({listed({add(X_80967, element(L3_80984, 0.0)), element(L3_80984, 1.0), Value(14.0)}), listed({add(X_80967, element(M7_80985, 0.0)), element(M7_80985, 1.0), Value(14.0)}), listed({add(X_80967, element(M7_80985, 0.0)), element(M7_80985, 1.0), Value(30.0)}), listed({add(X_80967, element(L3_80984, 0.0)), element(L3_80984, 1.0), Value(30.0)})}), ({ const Value t182578[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_80983)))}; call(G.dim6_3307, undefined, t182578, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t182576, NM(644), SITE(120047), t182577, uint32_t(4)); }); });
}
} }
(void)({ const Value t182579 = K_80966; ({ const Value t182580[] = {add(X_80967, Value(9.0)), Value(12.0), ({ const Value t182581 = K_80966; ({ const Value t182582[] = {G.CARS2_3311}; invoke(t182581, NM(919), SITE(120048), t182582, uint32_t(1)); }); })}; invoke(t182579, NM(930), SITE(120049), t182580, uint32_t(3)); }); });
(void)({ const Value t182583 = K_80966; ({ const Value t182584[] = {X_80967, add(X_80967, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182583, NM(1689), SITE(120050), t182584, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182585[] = {K_80966, X_80967, near13_80968, s2_80969, made(SHAPE(1434), {Value(1.0)})}; call(G.fields_6593, undefined, t182585, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t182586[] = {K_80966, X_80967, near13_80968, s2_80969, made(SHAPE(1434), {Value(2.0)})}; call(G.fields_6593, undefined, t182586, uint32_t(5)); });
}
if ((Jmod(num(n3_80970), 2.0) == 0.0)) {
(void)({ const Value t182587 = K_80966; ({ const Value t182588[] = {Value((num(X_80967) - 2.6)), Value(3.0)}; invoke(t182587, NM(3108), SITE(120051), t182588, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80970), 3.0) == 1.0)) {
(void)({ const Value t182589 = K_80966; ({ const Value t182590[] = {add(X_80967, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182591 = K_80966; ({ const Value t182592[] = {listed({get(G.C2_3308, NM(1539), SITE(120052)), get(G.C2_3308, NM(1097), SITE(120053)), get(G.C2_3308, NM(1692), SITE(120054))})}; invoke(t182591, NM(919), SITE(120055), t182592, uint32_t(1)); }); }), get(G.C2_3308, NM(332), SITE(120056))}; invoke(t182589, NM(3109), SITE(120057), t182590, uint32_t(5)); }); });
}
return undefined;
}
// function 104385
Value w13445(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81166 = c.fn->held_()[0]; const Value K_81158 = c.fn->held_()[1]; const Value wallc_81162 = c.fn->held_()[2]; const Value ZONES_81164 = c.fn->held_()[3];  Value x_81169 = c[0]; Value i_81170 = c[1]; 
if (less(x_81169, end_81166, 1)) {
return undefined;
}
for (Walk t183593(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t183593.next();) { const Value t183594 = listOf(t183593.now()); Value d_81171 = element(t183594, 0.0); Value w_81172 = element(t183594, 1.0);
{
(void)({ const Value t183595 = K_81158; ({ const Value t183596[] = {x_81169, d_81171}; invoke(t183595, NM(53), SITE(120573), t183596, uint32_t(2)); }); });
(void)({ const Value t183597 = K_81158; ({ const Value t183598[] = {Value((num(x_81169) - (num(w_81172) / 2.0))), add(x_81169, Value((num(w_81172) / 2.0))), d_81171, add(d_81171, w_81172), Value(0.0), get(get(K_81158, NM(1746), SITE(120574)), NM(249), SITE(120575)), wallc_81162}; invoke(t183597, NM(82), SITE(120576), t183598, uint32_t(7)); }); });
if (less(d_81171, Value(7.0), 0)) {
{
(void)({ const Value t183599 = K_81158; ({ const Value t183600[] = {Value(((num(x_81169) - (num(w_81172) / 2.0)) - 0.01)), add(add(x_81169, Value((num(w_81172) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_81171) - 0.012)), f13444(x_81169, ZONES_81164)}; invoke(t183599, NM(341), SITE(120577), t183600, uint32_t(6)); }); });
(void)({ const Value t183601 = K_81158; ({ const Value t183602[] = {Value(((num(x_81169) - (num(w_81172) / 2.0)) - 0.012)), d_81171, add(d_81171, w_81172), Value(0.12), Value(1.25), ({ const Value t183603[] = {f13444(x_81169, ZONES_81164), Value(0.9)}; call(G.dim6_3307, undefined, t183603, uint32_t(2)); })}; invoke(t183601, NM(84), SITE(120578), t183602, uint32_t(6)); }); });
}
}
if (less(d_81171, Value(1.0), 0)) {
{
Value t_81173 = ({ const Value t183604 = Value(toStr(Value(Jmod((Jmod(num(i_81170), 100.0) + 100.0), 100.0)))); ({ const Value t183605[] = {Value(2.0), TX(10)}; invoke(t183604, NM(987), SITE(120579), t183605, uint32_t(2)); }); });
(void)({ const Value t183606 = K_81158; ({ const Value t183607[] = {t_81173, x_81169, Value(1.42), Value((num(d_81171) - 0.015)), Value(0.34), get(G.C2_3308, NM(332), SITE(120580))}; invoke(t183606, NM(1744), SITE(120581), t183607, uint32_t(6)); }); });
(void)({ const Value t183608 = K_81158; ({ const Value t183609[] = {t_81173, Value(((num(x_81169) - (num(w_81172) / 2.0)) - 0.015)), Value(2.15), add(d_81171, Value((num(w_81172) / 2.0))), Value(0.4), get(G.C2_3308, NM(332), SITE(120582)), made(SHAPE(1959), {Value(1.0)})}; invoke(t183608, NM(1744), SITE(120583), t183609, uint32_t(7)); }); });
if ((less(x_81169, Value((-10.0)), 1) && less(x_81169, add(get(K_81158, NM(283), SITE(120584)), Value(60.0)), 0))) {
{
{ double j_81174 = 0.0;
for (; (j_81174 < 4.0); (j_81174 = (j_81174 + 1.0))) {
{
(void)({ const Value t183611 = K_81158; ({ const Value t183612[] = {Value((num(x_81169) - 0.62)), Value((({ double t183613 = (num(x_81169) - 0.02); (t183613 - (num(w_81172) / 2.0)); }) + 0.3)), Value((num(d_81171) - 0.1)), add(d_81171, Value(0.62)), Value((j_81174 * 0.22)), Value(((j_81174 * 0.22) + 0.2)), (truthy(double(i32(j_81174) & i32(1.0))) ? ({ const Value t183614[] = {get(G.C2_3308, NM(750), SITE(120585)), Value(1.35)}; call(G.dim6_3307, undefined, t183614, uint32_t(2)); }) : ({ const Value t183615[] = {get(G.C2_3308, NM(332), SITE(120586)), Value(0.82)}; call(G.dim6_3307, undefined, t183615, uint32_t(2)); }))}; invoke(t183611, NM(82), SITE(120587), t183612, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// alps 105469
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81334 = c[0]; 
return (truthy(get(R3_81334, NM(1510), SITE(120778))) ? ({ const Value t183877[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3368, undefined, t183877, uint32_t(3)); }) : null);
}
// plant 105592
Value w13497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81384 = c[0]; Value name_81385 = c[1]; Value pick7_81386 = c[2]; 
Value G16_81387 = element(get(K_81384, NM(275), SITE(120872)), name_81385);
if (!truthy(G16_81387)) {
return null;
}
return ({ const Value t184027 = ({ const Value t184023 = self; ({ const Value t184024[] = {add(TX(2396), name_81385), pick7_81386, Value(function(w13498, "", 1, {G16_81387, pick7_81386, K_81384, name_81385, self}, 2))}; invoke(t184023, NM(1602), SITE(120873), t184024, uint32_t(3)); }); }); !truthy(t184027) ? t184027 : ({ const Value t184025 = self; ({ const Value t184026[] = {name_81385, pick7_81386}; invoke(t184025, NM(2115), SITE(120874), t184026, uint32_t(2)); }); }); });
}
// make 105663
Value w13504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81432 = c[0]; Value out10_81433 = c[1]; Value D9_81434 = c[2]; const Value t184104 = c[3]; needObject(t184104); Value tun_81435 = get(t184104, NM(1781), SITE(120934)); Value bri_81436 = get(t184104, NM(2858), SITE(120935)); Value town2_81437 = get(t184104, NM(99), SITE(120936)); 
Value w_81438 = get(sc_81432, NM(4), SITE(120937)); Value land_81439 = get(sc_81432, NM(78), SITE(120938)); Value S03_81440 = get(out10_81433, NM(77), SITE(120939)); Value len2_81441 = get(out10_81433, NM(58), SITE(120940)); Value K_81442 = ({ const Value t184105 = self; ({ const Value t184106[] = {add(S03_81440, Value((num(len2_81441) / 2.0)))}; invoke(t184105, NM(1095), SITE(120941), t184106, uint32_t(1)); }); });
if (!truthy(K_81442)) {
return undefined;
}
(void)({ const double t184107 = 0.0; set(self, NM(115), Value(t184107), SITE(120942)); t184107; });
Value LEAFS2_81444 = ({ const Value t184108 = get(K_81442, NM(1374), SITE(120943)); truthy(t184108) ? t184108 : Value(object()); }); double warm15_81445 = (1.0 - num(({ const Value t184109 = get(K_81442, NM(276), SITE(120944)); truthy(t184109) ? t184109 : Value(0.0); }))); Value autumn2_81446 = ({ const Value t184110 = get(K_81442, NM(280), SITE(120945)); truthy(t184110) ? t184110 : Value(0.0); }); Value all6_81448 = Value(array());

for (Walk t184111(listed({Value((-1.0)), Value(1.0)})); t184111.next();) { Value side7_81457 = t184111.now();
{ double m3_81458 = 0.0;
for (; less(Value(m3_81458), len2_81441, 0); (void)(m3_81458 = (m3_81458 + 1.0))) {
{
Value s2_81459 = add(S03_81440, Value(m3_81458)); const Value t184115 = listOf(({ const Value t184113 = w_81438; ({ const Value t184114[] = {s2_81459}; invoke(t184113, NM(400), SITE(120946), t184114, uint32_t(1)); }); })); Value a2_81460 = element(t184115, 0.0); Value b_81461 = element(t184115, 1.0); Value t_81462 = element(t184115, 2.0); Value id_81463 = (less(({ const Value t184116[] = {get(w_81438, NM(106), SITE(120947)), Value(77.0), s2_81459}; call(G.hash_226, undefined, t184116, uint32_t(3)); }), t_81462, 0) ? b_81461 : a2_81460); Value R3_81464 = element(get(land_81439, NM(372), SITE(120948)), id_81463);
if (truthy(({ const Value t184129 = ({ const Value t184123 = ({ const Value t184122 = ({ const bool t184119 = !truthy(R3_81464); t184119 ? Value(t184119) : ({ const Value t184118 = ({ const Value t184117 = get(R3_81464, NM(99), SITE(120949)); truthy(t184117) ? t184117 : get(R3_81464, NM(1570), SITE(120950)); }); !truthy(t184118) ? t184118 : Value(!truthy(get(R3_81464, NM(445), SITE(120951)))); }); }); truthy(t184122) ? t184122 : ({ const Value t184120 = town2_81437; ({ const Value t184121[] = {Value(function(w13510, "", 1, {s2_81459}, 2))}; invoke(t184120, NM(55), SITE(120952), t184121, uint32_t(1)); }); }); }); truthy(t184123) ? t184123 : Value(!f13506(s2_81459, tun_81435, bri_81436)); }); truthy(t184129) ? t184129 : ({ Value t184125; t184125 = ({ const Value t184126 = land_81439; const Value t184127 = get(t184126, NM(886), SITE(120953)); if (t184127.none()) goto L184124; ({ const Value t184128[] = {w_81438, s2_81459}; call(t184127, t184126, t184128, uint32_t(2)); }); }); L184124: t184125; }); }))) {
continue;
}
bool arid_81465 = !!truthy(get(R3_81464, NM(478), SITE(120954))); bool bald_81466 = !!truthy(get(R3_81464, NM(1409), SITE(120955))); bool stony_81467 = ((!!truthy(get(R3_81464, NM(1423), SITE(120956))) || arid_81465) || bald_81466); Value g0_81468 = ({ const Value t184130 = sc_81432; ({ const Value t184131[] = {f13505(get(R3_81464, NM(364), SITE(120957)), sc_81432)}; invoke(t184130, NM(350), SITE(120958), t184131, uint32_t(1)); }); }); Value leaf4_81469 = ({ const Value t184132 = sc_81432; ({ const Value t184133[] = {({ const Value t184134 = f13505(get(R3_81464, NM(1407), SITE(120959)), sc_81432); truthy(t184134) ? t184134 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t184132, NM(350), SITE(120960), t184133, uint32_t(1)); }); }); Value rock3_81470 = ({ const Value t184135 = f13505(get(R3_81464, NM(339), SITE(120961)), sc_81432); truthy(t184135) ? t184135 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_81471 = box(null);
Value cut3_81472 = (truthy(({ const Value t184137 = get(land_81439, NM(334), SITE(120962)); !truthy(t184137) ? t184137 : Value(!truthy(get(get(w_81438, NM(78), SITE(120963)), NM(848), SITE(120964)))); })) ? ({ const Value t184136[] = {w_81438, s2_81459}; call(G.front4_3260, undefined, t184136, uint32_t(2)); }) : null); Value bay4_81473 = ({ const Value t184142 = ({ Value t184139; t184139 = ({ const Value t184140 = get(sc_81432, NM(84), SITE(120965)); if (t184140.none()) goto L184138; ({ const Value t184141[] = {s2_81459, side7_81457}; invoke(t184140, NM(1384), SITE(120966), t184141, uint32_t(2)); }); }); L184138: t184139; }); truthy(t184142) ? t184142 : Value(0.0); });

if (!bald_81466) {
{ double i_81489 = 0.0; double n3_81490 = (arid_81465 ? 3.0 : 16.0);
for (; (i_81489 < n3_81490); (i_81489 = (i_81489 + 1.0))) {
{
Value r_81491 = ({ const Value t184144[] = {get(w_81438, NM(106), SITE(120967)), Value((6000.0 + i_81489)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184144, uint32_t(4)); });
if (less(r_81491, Value(({ double t184148 = ((arid_81465 ? 0.6 : (stony_81467 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t184145[] = {get(sc_81432, NM(332), SITE(120968)), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t184145, uint32_t(3)); }))))); (t184148 * (0.85 + (0.5 * num(({ const Value t184146[] = {get(w_81438, NM(106), SITE(120969)), add(Value(6010.0), side7_81457), Value(({ double t184147 = (num(s2_81459) / 23.0); (t184147 + i_81489); }))}; call(G.noise_227, undefined, t184146, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_81492 = (i_81489 >= (arid_81465 ? 2.0 : 11.0)); Value u0_81493 = ({ const Value t184149[] = {get(w_81438, NM(106), SITE(120970)), Value((6200.0 + i_81489)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184149, uint32_t(4)); }); double d_81494 = (rim4_81492 ? (0.12 + (2.3 * num(u0_81493))) : (0.1 + ((arid_81465 ? 13.0 : 16.0) * Jpow(num(u0_81493), 2.0)))); Value wild3_81495 = ({ const Value t184150[] = {Value(((d_81494 - 2.0) / 5.0))}; call(G.clamp4_222, undefined, t184150, uint32_t(1)); }); double T4_81496 = ((({ double t184152 = (0.16 + (0.24 * Jpow(num(({ const Value t184151[] = {get(w_81438, NM(106), SITE(120971)), Value((6030.0 + i_81489)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184151, uint32_t(4)); })), 1.5))); (t184152 * (1.0 + (1.1 * num(wild3_81495)))); }) * (rim4_81492 ? 0.62 : 1.0)) * (arid_81465 ? 1.15 : 1.0)); double kind3_81497 = (arid_81465 ? 1.0 : ((less(wild3_81495, Value(0.5), 1) && less(({ const Value t184154[] = {get(w_81438, NM(106), SITE(120973)), Value((6035.0 + i_81489)), s2_81459}; call(G.hash_226, undefined, t184154, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t184153[] = {get(w_81438, NM(106), SITE(120972)), Value((6036.0 + i_81489)), s2_81459}; call(G.hash_226, undefined, t184153, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_81498 = ({ const Value t184155[] = {get(w_81438, NM(106), SITE(120974)), Value((6040.0 + i_81489)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184155, uint32_t(4)); });
(void)({ double t184162 = i_81489; Value t184163 = ({ const Value t184156 = self; ({ const Value t184157[] = {Value(kind3_81497), Value(double(i32(double(i32((num(tone3_81498) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184156, NM(973), SITE(120975), t184157, uint32_t(2)); }); }); f13512(Value(d_81494), t184162, t184163, Value(T4_81496), ({ const Value t184158 = sc_81432; ({ const Value t184159[] = {({ const Value t184160[] = {({ const Value t184161[] = {leaf4_81469, g0_81468, Value((0.22 + (0.25 * num(tone3_81498))))}; call(G.mixc8_3377, undefined, t184161, uint32_t(3)); }), (less(tone3_81498, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_81498, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc8_3377, undefined, t184160, uint32_t(3)); }), Value(0.7)}; invoke(t184158, NM(281), SITE(120976), t184159, uint32_t(2)); }); }), 1.0, w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
} }
}
if ((((((!arid_81465 && !bald_81466) && (warm15_81445 > 0.3)) && less(autumn2_81446, Value(0.7), 0)) && less(get(sc_81432, NM(332), SITE(120977)), Value(0.1), 0)) && ({ Value t184168 = ({ const Value t184164[] = {get(w_81438, NM(106), SITE(120978)), Value(6050.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184164, uint32_t(4)); }); less(t184168, Value(({ double t184167 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t184165[] = {get(w_81438, NM(106), SITE(120979)), add(Value(6051.0), side7_81457), Value((num(s2_81459) / 60.0))}; call(G.noise_227, undefined, t184165, uint32_t(3)); }))))); (t184167 * num(({ const Value t184166 = get(R3_81464, NM(1289), SITE(120980)); !t184166.none() ? t184166 : Value(1.0); }))); })), 0); }))) {
(void)({ double t184177 = (0.4 + (7.0 * num(({ const Value t184169[] = {get(w_81438, NM(106), SITE(120981)), Value(6052.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184169, uint32_t(4)); })))); Value t184178 = ({ const Value t184170 = self; ({ const Value t184171[] = {Value(double(i32(num(s2_81459)) & i32(3.0)))}; invoke(t184170, NM(3128), SITE(120982), t184171, uint32_t(1)); }); }); double t184179 = (0.3 + (0.25 * num(({ const Value t184172[] = {get(w_81438, NM(106), SITE(120983)), Value(6053.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184172, uint32_t(4)); })))); f13512(Value(t184177), 8.0, t184178, Value(t184179), ({ Value t184176 = G.BLOOM2_3378; element(t184176, double(i32(num(({ double t184175 = ((num(({ const Value t184173[] = {get(w_81438, NM(106), SITE(120984)), Value(728.0), Value((num(s2_81459) / 90.0))}; call(G.noise_227, undefined, t184173, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t184175), ({ const Value t184174[] = {get(w_81438, NM(106), SITE(120985)), Value(6054.0), s2_81459}; call(G.hash_226, undefined, t184174, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
if (((arid_81465 && (warm15_81445 > 0.3)) && less(({ const Value t184180[] = {get(w_81438, NM(106), SITE(120986)), Value(6055.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184180, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t184185 = (1.0 + (8.0 * num(({ const Value t184181[] = {get(w_81438, NM(106), SITE(120987)), Value(6052.0), s2_81459, side7_81457}; call(G.hash_226, undefined, t184181, uint32_t(4)); })))); Value t184186 = ({ const Value t184182 = self; ({ const Value t184183[] = {Value(double(i32(num(s2_81459)) & i32(3.0)))}; invoke(t184182, NM(3128), SITE(120988), t184183, uint32_t(1)); }); }); f13512(Value(t184185), 8.0, t184186, Value(0.25), ({ Value t184184 = G.DESERT_3379; element(t184184, double(i32(num(s2_81459)) & i32(1.0))); }), 0.9, w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
{ double i_81499 = 0.0; double n3_81500 = (stony_81467 ? 2.0 : 1.0);
for (; (i_81499 < n3_81500); (i_81499 = (i_81499 + 1.0))) {
{
Value r_81501 = ({ const Value t184188[] = {get(w_81438, NM(106), SITE(120989)), Value((6060.0 + i_81499)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184188, uint32_t(4)); });
if (less(r_81501, Value((stony_81467 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_81502 = ({ const Value t184189[] = {get(w_81438, NM(106), SITE(120990)), Value((6061.0 + i_81499)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184189, uint32_t(4)); }); double h4_81503 = (0.035 + ((stony_81467 ? 0.3 : 0.12) * Jpow(num(u_81502), 4.0)));
(void)({ double t184196 = ((0.15 + (12.0 * Jpow(num(({ const Value t184190[] = {get(w_81438, NM(106), SITE(120991)), Value((6062.0 + i_81499)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184190, uint32_t(4)); })), 1.7))) + (h4_81503 * 2.0)); double t184197 = (10.0 + i_81499); Value t184198 = ({ const Value t184191 = self; ({ const Value t184192[] = {Value(double(i32(double(i32((num(u_81502) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t184191, NM(891), SITE(120992), t184192, uint32_t(1)); }); }); f13512(Value(t184196), t184197, t184198, Value(h4_81503), ({ const Value t184193 = sc_81432; ({ const Value t184194[] = {({ const Value t184195[] = {rock3_81470, g0_81468, Value((0.3 + (0.2 * num(r_81501))))}; call(G.mixc8_3377, undefined, t184195, uint32_t(3)); }), Value(0.85)}; invoke(t184193, NM(281), SITE(120993), t184194, uint32_t(2)); }); }), 0.0, w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
} }
if (truthy(get(R3_81464, NM(197), SITE(120994)))) {
{ double i_81504 = 0.0;
for (; ({ double t184200 = i_81504; less(Value(t184200), lengthOf(get(R3_81464, NM(197), SITE(120995)), SITE(120996)), 0); }); (i_81504 = (i_81504 + 1.0))) {
{
const Value t184202 = listOf(({ Value t184201 = get(R3_81464, NM(197), SITE(120997)); element(t184201, i_81504); })); Value name_81505 = element(t184202, 0.0); Value lo_81506 = element(t184202, 1.0); Value hi_81507 = element(t184202, 2.0); Value share6_81508 = element(t184202, 3.0); Value col_81509 = element(t184202, 4.0); Value r_81510 = ({ const Value t184203[] = {get(w_81438, NM(106), SITE(120998)), Value((6070.0 + i_81504)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184203, uint32_t(4)); });
if (less(r_81510, Value(({ double t184206 = (num(share6_81508) * 0.42); (t184206 * (0.65 + (1.3 * num(({ const Value t184204[] = {get(w_81438, NM(106), SITE(120999)), Value(758.0), Value(({ double t184205 = (num(s2_81459) / 9.0); (t184205 + (i_81504 * 3.3)); }))}; call(G.noise_227, undefined, t184204, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_81511 = ({ const Value t184207[] = {get(w_81438, NM(106), SITE(121000)), Value((6080.0 + i_81504)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184207, uint32_t(4)); }); Value h4_81512 = ({ const Value t184208[] = {lo_81506, hi_81507, ({ const Value t184209[] = {get(w_81438, NM(106), SITE(121001)), Value((6081.0 + i_81504)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184209, uint32_t(4)); })}; call(G.mix3_223, undefined, t184208, uint32_t(3)); });
(void)({ Value t184220 = ({ Value t184210 = add(Value(1.3), h4_81512); add(t184210, Value((15.0 * Jpow(num(u_81511), 1.3)))); }); double t184221 = (14.0 + i_81504); Value t184222 = ({ const Value t184211 = self; ({ const Value t184212[] = {K_81442, name_81505, Value(double(i32(double(i32((num(r_81510) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184211, NM(3129), SITE(121002), t184212, uint32_t(3)); }); }); Value t184223 = ({ const Value t184213 = sc_81432; ({ const Value t184214[] = {({ const Value t184217 = ({ const Value t184216 = ({ const Value t184215 = f13505(col_81509, sc_81432); truthy(t184215) ? t184215 : element(LEAFS2_81444, name_81505); }); truthy(t184216) ? t184216 : get(LEAFS2_81444, NM(888), SITE(121003)); }); truthy(t184217) ? t184217 : leaf4_81469; }), Value(0.8)}; invoke(t184213, NM(281), SITE(121004), t184214, uint32_t(2)); }); }); f13512(t184220, t184221, t184222, h4_81512, t184223, (truthy(({ const Value t184218 = regex(TX(8774), ""); ({ const Value t184219[] = {name_81505}; invoke(t184218, NM(210), SITE(121005), t184219, uint32_t(1)); }); })) ? 0.0 : 0.6), w_81438, s2_81459, side7_81457, all6_81448, bay4_81473, cut3_81472, sc_81432, out10_81433, p_81471); });
}
} }
}
}
} }
}
(void)({ const Value t184224 = all6_81448; ({ const Value t184225[] = {Value(function(w13513, "", 2, {}, 2))}; invoke(t184224, NM(67), SITE(121006), t184225, uint32_t(1)); }); });
for (Walk t184226(all6_81448); t184226.next();) { const Value t184227 = listOf(t184226.now()); Value s2_81515 = element(t184227, 0.0); Value e_81516 = element(t184227, 2.0); Value q2_81517 = element(t184227, 3.0); Value h4_81518 = element(t184227, 4.0); Value col_81519 = element(t184227, 5.0); Value sway2_81520 = element(t184227, 6.0); Value fl_81521 = element(t184227, 7.0);
{
Value c2_81522 = ({ const Value t184228 = self; ({ const Value t184229[] = {sc_81432, s2_81515}; invoke(t184228, NM(114), SITE(121007), t184229, uint32_t(2)); }); });
(void)({ const Value t184230 = self; ({ const Value t184231[] = {element(e_81516, 0.0), element(e_81516, 1.0), element(e_81516, 2.0), element(c2_81522, 0.0), element(c2_81522, 1.0), q2_81517, h4_81518, col_81519, sway2_81520, fl_81521}; invoke(t184230, NM(448), SITE(121008), t184231, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1352), SITE(121009)))) {
{
(void)({ const bool t184232 = false; set(self, NM(1352), Value(t184232), SITE(121010)); t184232; });
(void)({ const Value t184233 = get(self, NM(312), SITE(121011)); ({ const Value t184234[] = {get(self, NM(1321), SITE(121012))}; invoke(t184233, NM(3091), SITE(121013), t184234, uint32_t(1)); }); });
}
}
(void)({ const Value t184239 = (truthy(get(self, NM(115), SITE(121020))) ? ({ const Value t184235 = get(self, NM(312), SITE(121014)); ({ const Value t184236[] = {TX(1742), ({ const Value t184238 = ({ const Value t184237[] = {get(self, NM(96), SITE(121015)), Value(0.0), Value((num(get(self, NM(115), SITE(121016))) * 24.0))}; construct(global(NM(1137), SITE(121017)), t184237, uint32_t(3)); }); invoke(t184238, NM(211), SITE(121018), nullptr, uint32_t(0)); })}; invoke(t184235, NM(1733), SITE(121019), t184236, uint32_t(2)); }); }) : null); set(out10_81433, NM(833), t184239, SITE(121021)); t184239; });
return undefined;
}
// function 106388
Value w13662(const Call& c) { (void)c;     Value v_82316 = c[0]; 
return Value((num(v_82316) / 255.0));
}
// A3 106480
Value f13707(Value d_82479, Value o_82480, Value y_82481, Value pt_82472, Value f3_82473, Value side7_82476, double last4_82474) { 
Value p_82482 = ({ const Value t185641[] = {f3_82473, Value((num(side7_82476) * (last4_82474 - num(o_82480)))), y_82481}; call(pt_82472, undefined, t185641, uint32_t(3)); });
return listed({({ Value t185642 = element(p_82482, 0.0); add(t185642, Value((num(get(f3_82473, NM(115), SITE(121874))) * num(d_82479)))); }), element(p_82482, 1.0), Value(({ Value t185643 = element(p_82482, 2.0); (num(t185643) - (num(get(f3_82473, NM(128), SITE(121875))) * num(d_82479))); }))});
}
// function 106556
Value w13735(const Call& c) { (void)c;   const Value o_82601 = c.fn->held_()[0];  Value f3_82614 = c[0]; 
return add(({ const Value t185793[] = {f3_82614}; call(o_82601, undefined, t185793, uint32_t(1)); }), Value(3.4));
}
// function 106822
Value w13764(const Call& c) { (void)c;     Value a2_82768 = c[0]; Value b_82769 = c[1]; 
return Value(({ const double t186095 = ({ Value t186093 = get(b_82769, NM(200), SITE(122311)); (num(t186093) - num(get(a2_82768, NM(200), SITE(122312)))); }); truthy(t186095) ? t186095 : ({ Value t186094 = get(b_82769, NM(770), SITE(122313)); (num(t186094) - num(get(a2_82768, NM(770), SITE(122314)))); }); }));
}
// put 106846
Value w13765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82771 = c[0]; 
const Value t186096 = get(self, NM(1302), SITE(122315)); needObject(t186096); Value c2_82772 = get(t186096, NM(128), SITE(122316)); Value c22_82773 = get(t186096, NM(3101), SITE(122317)); Value gl_82774 = get(t186096, NM(312), SITE(122318));
Value n3_82776 = (equal(get(d_82771, NM(262), SITE(122320)), Value(false)) ? Value(0.0) : get(self, NM(115), SITE(122319)));
if (less(n3_82776, Value(0.99), 1)) {
(void)f13766(c2_82772, 1.0, d_82771);
} else {
{
(void)f13766(c2_82772, 0.0, d_82771);
if (less(n3_82776, Value(0.01), 1)) {
{
(void)f13766(c22_82773, 1.0, d_82771);
(void)({ const Value t186097 = c2_82772; ({ const Value t186098[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186097, NM(1039), SITE(122321), t186098, uint32_t(6)); }); });
(void)({ const Value t186099 = n3_82776; set(c2_82772, NM(45), t186099, SITE(122322)); t186099; });
(void)({ const Value t186100 = c2_82772; ({ const Value t186101[] = {get(c22_82773, NM(1498), SITE(122323)), Value(0.0), Value(0.0)}; invoke(t186100, NM(46), SITE(122324), t186101, uint32_t(3)); }); });
(void)({ const double t186102 = 1.0; set(c2_82772, NM(45), Value(t186102), SITE(122325)); t186102; });
}
}
}
}
if (truthy(({ const Value t186103 = G.GLOWS_3396; ({ const Value t186104[] = {get(d_82771, NM(193), SITE(122326))}; invoke(t186103, NM(210), SITE(122327), t186104, uint32_t(1)); }); }))) {
{
double e_82779 = ({ double t186105 = (4.0 * num(get(d_82771, NM(554), SITE(122328)))); Jmin(t186105, (num(get(d_82771, NM(770), SITE(122329))) * 0.2)); }); double f3_82780 = ({ double t186106 = (4.0 * num(get(d_82771, NM(554), SITE(122330)))); Jmin(t186106, (num(get(d_82771, NM(200), SITE(122331))) * 0.3)); });
(void)({ const Value t186107 = c2_82772; ({ const Value t186108[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t186107, NM(1039), SITE(122332), t186108, uint32_t(6)); }); });
(void)({ const Value t186109 = TX(1869); set(c2_82772, NM(220), t186109, SITE(122333)); t186109; });
Value g_82781 = ({ const Value t186110 = c2_82772; ({ const Value t186111[] = {Value(0.0), Value(0.0), get(d_82771, NM(770), SITE(122334)), Value(0.0)}; invoke(t186110, NM(265), SITE(122335), t186111, uint32_t(4)); }); });
for (Walk t186112(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_82779 / num(get(d_82771, NM(770), SITE(122336))))), Value(1.0)}), listed({Value((1.0 - (e_82779 / num(get(d_82771, NM(770), SITE(122337)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t186112.next();) { const Value t186113 = listOf(t186112.now()); Value u_82783 = element(t186113, 0.0); Value v_82784 = element(t186113, 1.0);
(void)({ const Value t186114 = g_82781; ({ const Value t186115[] = {u_82783, glue({TX(5101), v_82784, TX(21)})}; invoke(t186114, NM(43), SITE(122338), t186115, uint32_t(2)); }); });
}
(void)({ const Value t186116 = g_82781; set(c2_82772, NM(25), t186116, SITE(122339)); t186116; });
(void)({ const Value t186117 = c2_82772; ({ const Value t186118[] = {Value(0.0), Value(0.0), get(d_82771, NM(770), SITE(122340)), get(d_82771, NM(200), SITE(122341))}; invoke(t186117, NM(44), SITE(122342), t186118, uint32_t(4)); }); });
bool up6_82782 = !equal(get(d_82771, NM(56), SITE(122343)), TX(2146));
(void)(g_82781 = ({ const Value t186119 = c2_82772; ({ const Value t186120[] = {Value(0.0), (up6_82782 ? Value(0.0) : get(d_82771, NM(200), SITE(122344))), Value(0.0), (up6_82782 ? get(d_82771, NM(200), SITE(122345)) : Value(0.0))}; invoke(t186119, NM(265), SITE(122346), t186120, uint32_t(4)); }); }));
for (Walk t186121(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_82780 / num(get(d_82771, NM(200), SITE(122347))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t186121.next();) { const Value t186122 = listOf(t186121.now()); Value u_82785 = element(t186122, 0.0); Value v_82786 = element(t186122, 1.0);
(void)({ const Value t186123 = g_82781; ({ const Value t186124[] = {u_82785, glue({TX(5101), v_82786, TX(21)})}; invoke(t186123, NM(43), SITE(122348), t186124, uint32_t(2)); }); });
}
(void)({ const Value t186125 = g_82781; set(c2_82772, NM(25), t186125, SITE(122349)); t186125; });
(void)({ const Value t186126 = c2_82772; ({ const Value t186127[] = {Value(0.0), Value(0.0), get(d_82771, NM(770), SITE(122350)), get(d_82771, NM(200), SITE(122351))}; invoke(t186126, NM(44), SITE(122352), t186127, uint32_t(4)); }); });
}
}
(void)({ const Value t186128 = gl_82774; ({ const Value t186129[] = {get(self, NM(122), SITE(122353)), get(c2_82772, NM(1498), SITE(122354)), get(d_82771, NM(7), SITE(122355)), get(d_82771, NM(8), SITE(122356)), Value(false)}; invoke(t186128, NM(161), SITE(122357), t186129, uint32_t(5)); }); });
return undefined;
}
// function 108064
Value w13839(const Call& c) { (void)c;     Value s2_83101 = c[0]; 
return Value((less(get(s2_83101, NM(4), SITE(122740)), Value(1.6), 1) && less(get(s2_83101, NM(182), SITE(122741)), Value(1.4), 1)));
}
// near 108366
Value w13858(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3519;
}
// one5 109101
Value w13896(const Call& c) { (void)c;     Value k_83268 = c[0]; Value wait_83269 = c[1]; Value v_83270 = c[2]; Value t186988 = c[3]; if (t186988.undef()) t186988 = Value(object()); Value o_83271 = t186988; 
return ({ Obj* t186989 = object(4); t186989->put(NM(135), k_83268); t186989->put(NM(856), wait_83269); t186989->put(NM(167), v_83270); copyInto(t186989, o_83271); Value{t186989}; });
}
// constructor 109108
Value w13897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_83272 = c[0]; Value t186990 = c[1]; if (t186990.undef()) t186990 = Value(7.0); Value seed2_83273 = t186990; 
(void)({ const Value t186993 = ({ const Value t186992 = ({ Value t186991 = G.ACTS_3496; element(t186991, get(site_83272, NM(1035), SITE(122928))); }); truthy(t186992) ? t186992 : null; }); set(self, NM(1758), t186993, SITE(122929)); t186993; });
(void)({ const Value t186994 = get(site_83272, NM(1035), SITE(122930)); set(self, NM(929), t186994, SITE(122931)); t186994; });
(void)({ const Value t186997 = ({ const Value t186996 = ({ Value t186995 = G.PLACE_3494; element(t186995, get(site_83272, NM(1035), SITE(122932))); }); truthy(t186996) ? t186996 : Value(0.0); }); set(self, NM(53), t186997, SITE(122933)); t186997; });
(void)({ const Value t186998 = seed2_83273; set(self, NM(106), t186998, SITE(122934)); t186998; });
(void)({ const double t186999 = 0.0; set(self, NM(122), Value(t186999), SITE(122935)); t186999; });
(void)({ const double t187000 = 0.0; set(self, NM(115), Value(t187000), SITE(122936)); t187000; });
(void)({ const Value t187001 = Value(object()); set(self, NM(2554), t187001, SITE(122937)); t187001; });
(void)({ const Value t187002 = null; set(self, NM(1977), t187002, SITE(122938)); t187002; });
(void)({ const Value t187003 = Value(array()); set(self, NM(1218), t187003, SITE(122939)); t187003; });
(void)({ const double t187004 = 0.0; set(self, NM(861), Value(t187004), SITE(122940)); t187004; });
(void)({ const double t187005 = 14.0; set(self, NM(494), Value(t187005), SITE(122941)); t187005; });
(void)({ const bool t187006 = false; set(self, NM(923), Value(t187006), SITE(122942)); t187006; });
(void)({ const bool t187007 = false; set(self, NM(1903), Value(t187007), SITE(122943)); t187007; });
(void)({ const double t187008 = 200.0; set(self, NM(283), Value(t187008), SITE(122944)); t187008; });
return self;
}
// mixc10 110362
Value w13937(const Call& c) { (void)c;     Value a2_83392 = c[0]; Value b_83393 = c[1]; Value t_83394 = c[2]; 
return listed({({ Value t187287 = element(a2_83392, 0.0); add(t187287, Value((({ Value t187286 = element(b_83393, 0.0); (num(t187286) - num(element(a2_83392, 0.0))); }) * num(t_83394)))); }), ({ Value t187289 = element(a2_83392, 1.0); add(t187289, Value((({ Value t187288 = element(b_83393, 1.0); (num(t187288) - num(element(a2_83392, 1.0))); }) * num(t_83394)))); }), ({ Value t187291 = element(a2_83392, 2.0); add(t187291, Value((({ Value t187290 = element(b_83393, 2.0); (num(t187290) - num(element(a2_83392, 2.0))); }) * num(t_83394)))); })});
}
// mild 110500
Value w13951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83436 = c[0]; Value d_83437 = c[1]; Value h4_83438 = c[2]; 
Value m3_83439 = get(get(self, NM(4), SITE(123378)), NM(92), SITE(123379)); double k_83440 = (1.0 - num(({ const Value t187461[] = {Value(({ double t187463 = ((num(get(m3_83439, NM(77), SITE(123380))) - 60.0) - num(X_83436)); Jmax(Jmax(t187463, (({ double t187462 = (num(X_83436) - num(get(m3_83439, NM(77), SITE(123381)))); (t187462 - num(get(m3_83439, NM(75), SITE(123382)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_225, undefined, t187461, uint32_t(3)); })));
if ((k_83440 <= 0.0)) {
return h4_83438;
}
Value H6_83441 = ({ const Value t187464 = get(self, NM(4), SITE(123383)); ({ const Value t187465[] = {X_83436}; invoke(t187464, NM(40), SITE(123384), t187465, uint32_t(1)); }); });
if (truthy(({ Value t187467; t187467 = ({ const Value t187468 = get(get(self, NM(4), SITE(123385)), NM(1746), SITE(123386)); if (t187468.none()) goto L187466; get(t187468, NM(249), SITE(123387)); }); L187466: t187467; }))) {
return ({ const Value t187469[] = {h4_83438, Value((num(H6_83441) - 0.5)), Value((k_83440 * (1.0 - num(({ const Value t187470[] = {d_83437, Value(40.0), Value(90.0)}; call(G.ease_225, undefined, t187470, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t187469, uint32_t(3)); });
}
double r_83442 = ({ double t187471 = (Jmax(0.0, (num(d_83437) - 14.0)) * 0.045); (t187471 + (Jmax(0.0, (num(d_83437) - 130.0)) * 0.22)); });
return ({ const Value t187472[] = {h4_83438, ({ const Value t187473[] = {h4_83438, Value(((num(H6_83441) - r_83442) - 0.06)), add(H6_83441, Value(r_83442))}; call(G.clamp4_222, undefined, t187473, uint32_t(3)); }), Value(k_83440)}; call(G.mix3_223, undefined, t187472, uint32_t(3)); });
}
// function 110599
Value w13968(const Call& c) { (void)c;     Value t_83515 = c[0]; 
return listed({Value((num(get(t_83515, NM(77), SITE(123492))) - 56.0)), Value((num(get(t_83515, NM(77), SITE(123493))) - 40.0)), Value((num(get(t_83515, NM(77), SITE(123494))) - 26.0)), Value((num(get(t_83515, NM(77), SITE(123495))) - 16.0)), Value((num(get(t_83515, NM(77), SITE(123496))) - 9.0)), Value((num(get(t_83515, NM(77), SITE(123497))) - 4.0)), Value((num(get(t_83515, NM(77), SITE(123498))) - 0.01)), add(get(t_83515, NM(77), SITE(123499)), Value(0.01)), Value((num(get(t_83515, NM(75), SITE(123500))) - 0.01)), add(get(t_83515, NM(75), SITE(123501)), Value(0.01)), add(get(t_83515, NM(75), SITE(123502)), Value(4.0)), add(get(t_83515, NM(75), SITE(123503)), Value(9.0)), add(get(t_83515, NM(75), SITE(123504)), Value(16.0)), add(get(t_83515, NM(75), SITE(123505)), Value(26.0)), add(get(t_83515, NM(75), SITE(123506)), Value(40.0)), add(get(t_83515, NM(75), SITE(123507)), Value(56.0))});
}
// function 110839
Value w14013(const Call& c) { (void)c;   const Value sm_83765 = c.fn->held_()[0];  Value t_83806 = c[0]; 
return Value((less(sm_83765, add(get(t_83806, NM(77), SITE(124204)), Value(40.0)), 1) && less(sm_83765, Value((num(get(t_83806, NM(75), SITE(124205))) - 40.0)), 0)));
}
// function 111447
Value w14146(const Call& c) { Globals& G = *now_; (void)c;   const Value g_84472 = c.fn->held_()[0]; const Value ch2_84433 = c.fn->held_()[1];  Value e_84473 = c[0]; 
return Value(({ double t189481 = std::fabs(({ Value t189480 = get(e_84473, NM(77), SITE(125188)); (num(t189480) - f14144(g_84472, ch2_84433)); })); less(Value(t189481), add(get(G.STOP_674, NM(100), SITE(125189)), Value(30.0)), 0); }));
}
// function 111868
Value w14195(const Call& c) { (void)c;   const double k_84811 = num(c.fn->held_()[0]);  Value v_84812 = c[0]; 
return Value((num(v_84812) * k_84811));
}
// back 114195
Value w14340(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85558 = c[0]; 
(void)({ const Value t191855[] = {P14_85558, TX(8831)}; call(G.line5_3651, undefined, t191855, uint32_t(2)); });
(void)({ const Value t191856 = P14_85558; ({ const Value t191857[] = {({ const Value t191858[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx_3628, undefined, t191858, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191856, NM(181), SITE(127560), t191857, uint32_t(3)); }); });
(void)({ const Value t191859[] = {P14_85558, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(8832), Value(true), Value(3.0)}; call(G.lam_6673, undefined, t191859, uint32_t(5)); });
(void)({ const Value t191860 = P14_85558; ({ const Value t191861[] = {TX(1421), ({ const Value t191862[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx_3628, undefined, t191862, uint32_t(5)); })}; invoke(t191860, NM(257), SITE(127561), t191861, uint32_t(2)); }); });
(void)({ const Value t191863 = P14_85558; ({ const Value t191864[] = {({ const Value t191865[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx_3628, undefined, t191865, uint32_t(5)); }), TX(2510)}; invoke(t191863, NM(181), SITE(127562), t191864, uint32_t(2)); }); });
return undefined;
}
// livery 114460
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85586 = c[0]; Value s2_85587 = c[1]; Value t192092 = c[2]; if (t192092.undef()) t192092 = get(get(P14_85586, NM(112), SITE(127628)), NM(564), SITE(127629)); Value k_85588 = t192092; 
return ({ const Value t192093[] = {P14_85586, ({ const Value t192094[] = {s2_85587}; call(G.shell2_3633, undefined, t192094, uint32_t(1)); }), Value(function(w14359, "", 0, {k_85588, P14_85586}, 2))}; call(G.inside9_3635, undefined, t192093, uint32_t(3)); });
}
// flat7 117608
Value w14601(const Call& c) { (void)c;     Value q2_86190 = c[0]; 
return ({ Obj* t195470 = object(7); t195470->put(NM(4), get(q2_86190, NM(4), SITE(128620))); t195470->put(NM(182), get(q2_86190, NM(182), SITE(128621))); t195470->put(NM(655), ({ const Value t195471 = get(q2_86190, NM(655), SITE(128622)); truthy(t195471) ? t195471 : Value(100.0); })); t195470->put(NM(637), Value(true)); copyInto(t195470, ({ const Value t195472 = get(q2_86190, NM(1615), SITE(128623)); truthy(t195472) ? t195472 : Value(object()); })); t195470->put(NM(555), get(q2_86190, NM(555), SITE(128624))); t195470->put(NM(359), get(q2_86190, NM(359), SITE(128625))); Value{t195470}; });
}
// rear 118966
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86456 = c[0]; 
Value B12_86457 = ({ const Value t197052[] = {G.S02_3764, TX(9156)}; call(G.hull4_3759, undefined, t197052, uint32_t(2)); });
(void)({ const Value t197053 = P14_86456; ({ const Value t197054[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t197053, NM(539), SITE(129133), t197054, uint32_t(3)); }); });
(void)({ const Value t197055 = P14_86456; ({ const Value t197056[] = {({ const Value t197057[] = {TX(9157)}; call(G.m_3758, undefined, t197057, uint32_t(1)); }), TX(1424)}; invoke(t197055, NM(181), SITE(129134), t197056, uint32_t(2)); }); });
(void)({ const Value t197058 = P14_86456; ({ const Value t197059[] = {B12_86457}; invoke(t197058, NM(181), SITE(129135), t197059, uint32_t(1)); }); });
(void)({ const Value t197060[] = {P14_86456, B12_86457, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3762, undefined, t197060, uint32_t(6)); });
(void)({ const Value t197061 = P14_86456; ({ const Value t197062[] = {({ const Value t197063[] = {TX(9158)}; call(G.m_3758, undefined, t197063, uint32_t(1)); }), TX(1424)}; invoke(t197061, NM(181), SITE(129136), t197062, uint32_t(2)); }); });
(void)({ const Value t197064 = P14_86456; ({ const Value t197065[] = {({ const Value t197066[] = {TX(9159)}; call(G.m_3758, undefined, t197066, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t197064, NM(236), SITE(129137), t197065, uint32_t(4)); }); });
(void)({ const Value t197067 = P14_86456; ({ const Value t197068[] = {({ const Value t197069[] = {TX(9160)}; call(G.s_3757, undefined, t197069, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197067, NM(1806), SITE(129138), t197068, uint32_t(4)); }); });
(void)({ const Value t197070 = P14_86456; ({ const Value t197071[] = {({ const Value t197072[] = {TX(9161)}; call(G.s_3757, undefined, t197072, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197070, NM(1805), SITE(129139), t197071, uint32_t(4)); }); });
(void)({ const Value t197073 = P14_86456; ({ const Value t197074[] = {({ const Value t197075[] = {TX(9162)}; call(G.s_3757, undefined, t197075, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197073, NM(1806), SITE(129140), t197074, uint32_t(4)); }); });
(void)({ const Value t197076 = P14_86456; ({ const Value t197077[] = {({ const Value t197078[] = {TX(9163)}; call(G.m_3758, undefined, t197078, uint32_t(1)); }), TX(1446)}; invoke(t197076, NM(181), SITE(129141), t197077, uint32_t(2)); }); });
(void)({ const Value t197079 = P14_86456; ({ const Value t197080[] = {({ const Value t197081[] = {TX(9163)}; call(G.m_3758, undefined, t197081, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197079, NM(236), SITE(129142), t197080, uint32_t(4)); }); });
(void)({ const Value t197082 = P14_86456; ({ const Value t197083[] = {({ const Value t197084[] = {TX(9164)}; call(G.m_3758, undefined, t197084, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t197082, NM(236), SITE(129143), t197083, uint32_t(4)); }); });
(void)({ const Value t197085 = P14_86456; ({ const Value t197086[] = {({ const Value t197087[] = {TX(9165)}; call(G.s_3757, undefined, t197087, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.75)}; invoke(t197085, NM(183), SITE(129144), t197086, uint32_t(4)); }); });
Value H6_86458 = ({ const Value t197088[] = {TX(9166)}; call(G.m_3758, undefined, t197088, uint32_t(1)); });
(void)({ const Value t197089 = P14_86456; ({ const Value t197090[] = {H6_86458, TX(1416), Value(0.5)}; invoke(t197089, NM(181), SITE(129145), t197090, uint32_t(3)); }); });
(void)({ const Value t197091 = P14_86456; ({ const Value t197092[] = {H6_86458, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(0.3), TX(1416), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t197091, NM(236), SITE(129146), t197092, uint32_t(4)); }); });
(void)({ const Value t197093[] = {P14_86456, B12_86457, Value(74.0), Value(81.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t197093, uint32_t(6)); });
(void)({ const Value t197094 = P14_86456; ({ const Value t197095[] = {({ const Value t197096[] = {TX(9167)}; call(G.s_3757, undefined, t197096, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t197094, NM(1805), SITE(129147), t197095, uint32_t(4)); }); });
(void)({ const Value t197097 = P14_86456; ({ const Value t197098[] = {TX(9168), Value(0.5), TX(2505), Value(0.8)}; invoke(t197097, NM(183), SITE(129148), t197098, uint32_t(4)); }); });
(void)({ const Value t197099 = P14_86456; ({ const Value t197100[] = {TX(9169), Value(0.4), TX(2505), Value(0.7)}; invoke(t197099, NM(1805), SITE(129149), t197100, uint32_t(4)); }); });
(void)({ const Value t197101 = P14_86456; ({ const Value t197102[] = {({ const Value t197103[] = {TX(9170)}; call(G.s_3757, undefined, t197103, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197101, NM(1805), SITE(129150), t197102, uint32_t(4)); }); });
for (Walk t197104(listed({TX(9171), TX(9172)})); t197104.next();) { Value L3_86460 = t197104.now();
{
(void)({ const Value t197105 = P14_86456; ({ const Value t197106[] = {({ const Value t197107[] = {L3_86460}; call(G.s_3757, undefined, t197107, uint32_t(1)); }), TX(2549)}; invoke(t197105, NM(96), SITE(129151), t197106, uint32_t(2)); }); });
(void)({ const Value t197108 = P14_86456; ({ const Value t197109[] = {({ const Value t197110[] = {L3_86460}; call(G.s_3757, undefined, t197110, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197108, NM(1805), SITE(129152), t197109, uint32_t(4)); }); });
}
}
for (Walk t197111(listed({TX(9173), TX(9174)})); t197111.next();) { Value L3_86461 = t197111.now();
{
(void)({ const Value t197112 = P14_86456; ({ const Value t197113[] = {TX(46), ({ const Value t197114[] = {L3_86461}; call(G.s_3757, undefined, t197114, uint32_t(1)); })}; invoke(t197112, NM(257), SITE(129153), t197113, uint32_t(2)); }); });
(void)({ const Value t197115 = P14_86456; ({ const Value t197116[] = {({ const Value t197117[] = {L3_86461}; call(G.s_3757, undefined, t197117, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8816), Value(0.85)}), listed({Value(0.35), TX(8816), Value(0.2)}), listed({Value(0.8), TX(8816), Value(0.0)}), listed({Value(1.0), TX(8816), Value(0.6)})})}; invoke(t197115, NM(1806), SITE(129154), t197116, uint32_t(4)); }); });
}
}
for (Walk t197118(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t197118.next();) { const Value t197119 = listOf(t197118.now()); Value a2_86462 = element(t197119, 0.0); Value b_86463 = element(t197119, 1.0);
(void)({ const Value t197120 = P14_86456; ({ const Value t197121[] = {glue({TX(1643), a2_86462, TX(9175), add(a2_86462, Value(1.2)), TX(9176), add(a2_86462, Value(3.4)), TX(9177), Value((num(add(a2_86462, b_86463)) / 2.0)), TX(9178), Value((num(b_86463) - 3.4)), TX(9177), Value((num(b_86463) - 1.2)), TX(9176), b_86463, TX(9179)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t197120, NM(1805), SITE(129155), t197121, uint32_t(4)); }); });
}
(void)({ const Value t197122 = P14_86456; ({ const Value t197123[] = {TX(1421), ({ const Value t197124[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3761, undefined, t197124, uint32_t(5)); }), TX(8816)}; invoke(t197122, NM(257), SITE(129156), t197123, uint32_t(3)); }); });
(void)({ const Value t197125 = P14_86456; ({ const Value t197126[] = {({ const Value t197127[] = {TX(9180)}; call(G.m_3758, undefined, t197127, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t197125, NM(236), SITE(129157), t197126, uint32_t(4)); }); });
(void)({ const Value t197128 = P14_86456; ({ const Value t197129[] = {TX(9181), Value(0.4), TX(2505), Value(0.7)}; invoke(t197128, NM(183), SITE(129158), t197129, uint32_t(4)); }); });
(void)({ const Value t197130 = P14_86456; ({ const Value t197131[] = {TX(9182), Value(0.35), TX(2505), Value(0.4)}; invoke(t197130, NM(1805), SITE(129159), t197131, uint32_t(4)); }); });
(void)({ const Value t197132 = P14_86456; ({ const Value t197133[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t197132, NM(573), SITE(129160), t197133, uint32_t(4)); }); });
(void)({ const Value t197134 = P14_86456; ({ const Value t197135[] = {({ const Value t197136[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3761, undefined, t197136, uint32_t(5)); }), TX(1424)}; invoke(t197134, NM(96), SITE(129161), t197135, uint32_t(2)); }); });
(void)({ const Value t197137 = P14_86456; ({ const Value t197138[] = {TX(2524), ({ const Value t197139[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3761, undefined, t197139, uint32_t(5)); })}; invoke(t197137, NM(257), SITE(129162), t197138, uint32_t(2)); }); });
(void)({ const Value t197140 = P14_86456; ({ const Value t197141[] = {({ const Value t197142[] = {TX(9183)}; call(G.s_3757, undefined, t197142, uint32_t(1)); }), TX(8816)}; invoke(t197140, NM(96), SITE(129163), t197141, uint32_t(2)); }); });
(void)({ const Value t197143 = P14_86456; ({ const Value t197144[] = {({ const Value t197145[] = {TX(9183)}; call(G.s_3757, undefined, t197145, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t197143, NM(1805), SITE(129164), t197144, uint32_t(4)); }); });
(void)({ const Value t197146[] = {P14_86456, B12_86457, Value(50.0), Value(58.0), TX(1355), Value(0.22)}; call(G.band3_3763, undefined, t197146, uint32_t(6)); });
(void)({ const Value t197147 = P14_86456; ({ const Value t197148[] = {({ const Value t197149[] = {TX(9184)}; call(G.s_3757, undefined, t197149, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197147, NM(183), SITE(129165), t197148, uint32_t(4)); }); });
Value D9_86459 = ({ const Value t197150[] = {TX(9185)}; call(G.m_3758, undefined, t197150, uint32_t(1)); });
(void)({ const Value t197151 = P14_86456; ({ const Value t197152[] = {D9_86459, TX(2510)}; invoke(t197151, NM(181), SITE(129166), t197152, uint32_t(2)); }); });
(void)({ const Value t197153 = P14_86456; ({ const Value t197154[] = {D9_86459, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t197153, NM(236), SITE(129167), t197154, uint32_t(4)); }); });
(void)({ const Value t197155 = P14_86456; ({ const Value t197156[] = {({ const Value t197157[] = {TX(9186)}; call(G.m_3758, undefined, t197157, uint32_t(1)); }), TX(1424)}; invoke(t197155, NM(181), SITE(129168), t197156, uint32_t(2)); }); });
{ double x_86464 = 1.5;
for (; (x_86464 < 77.0); (void)(x_86464 = (x_86464 + 2.6))) {
(void)({ const Value t197159 = P14_86456; ({ const Value t197160[] = {glue({TX(1643), Value(x_86464), TX(1), Value((43.8 - (x_86464 * 0.012))), TX(2502), Value(x_86464), TX(1), Value((46.6 - (x_86464 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t197159, NM(1805), SITE(129169), t197160, uint32_t(4)); }); });
} }
(void)({ const Value t197161 = P14_86456; ({ const Value t197162[] = {({ const Value t197163[] = {TX(9187)}; call(G.s_3757, undefined, t197163, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t197161, NM(183), SITE(129170), t197162, uint32_t(4)); }); });
for (Walk t197164(listed({Value(15.0), Value(44.0)})); t197164.next();) { Value x_86465 = t197164.now();
{
(void)({ const Value t197165 = P14_86456; ({ const Value t197166[] = {({ const Value t197167[] = {glue({Value((num(x_86465) - 1.1)), TX(9188), add(x_86465, Value(1.1)), TX(9188), add(x_86465, Value(0.4)), TX(9189), Value((num(x_86465) - 1.6)), TX(9190)})}; call(G.s_3757, undefined, t197167, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t197165, NM(96), SITE(129171), t197166, uint32_t(2)); }); });
(void)({ const Value t197168 = P14_86456; ({ const Value t197169[] = {glue({TX(1643), add(x_86465, Value(1.1)), TX(9113), add(x_86465, Value(0.4)), TX(9191)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t197168, NM(1805), SITE(129172), t197169, uint32_t(4)); }); });
}
}
(void)({ const Value t197170 = P14_86456; ({ const Value t197171[] = {({ const Value t197172[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3760, undefined, t197172, uint32_t(4)); }), TX(1424)}; invoke(t197170, NM(96), SITE(129173), t197171, uint32_t(2)); }); });
(void)({ const Value t197173 = P14_86456; ({ const Value t197174[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t197173, NM(743), SITE(129174), t197174, uint32_t(3)); }); });
(void)({ const Value t197175 = P14_86456; ({ const Value t197176[] = {({ const Value t197177[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3760, undefined, t197177, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.95)}; invoke(t197175, NM(1805), SITE(129175), t197176, uint32_t(4)); }); });
(void)({ const Value t197178 = P14_86456; ({ const Value t197179[] = {({ const Value t197180[] = {TX(9192)}; call(G.s_3757, undefined, t197180, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t197178, NM(1805), SITE(129176), t197179, uint32_t(4)); }); });
return undefined;
}
// box6 121133
Value w14792(const Call& c) { (void)c;     Value x_87018 = c[0]; Value y_87019 = c[1]; Value w_87020 = c[2]; Value h4_87021 = c[3]; Value t201536 = c[4]; if (t201536.undef()) t201536 = Value(0.0); Value q2_87022 = t201536; 
return (truthy(q2_87022) ? glue({TX(1643), add(x_87018, q2_87022), TX(1), y_87019, TX(2506), Value((num(w_87020) - (2.0 * num(q2_87022)))), TX(8825), q2_87022, TX(1), q2_87022, TX(10056), q2_87022, TX(1), q2_87022, TX(2507), Value((num(h4_87021) - (2.0 * num(q2_87022)))), TX(8825), q2_87022, TX(1), q2_87022, TX(10056), Value((-num(q2_87022))), TX(1), q2_87022, TX(2506), Value(((2.0 * num(q2_87022)) - num(w_87020))), TX(8825), q2_87022, TX(1), q2_87022, TX(10056), Value((-num(q2_87022))), TX(1), Value((-num(q2_87022))), TX(2507), Value(((2.0 * num(q2_87022)) - num(h4_87021))), TX(8825), q2_87022, TX(1), q2_87022, TX(10056), q2_87022, TX(1), Value((-num(q2_87022))), TX(2503)}) : glue({TX(1643), x_87018, TX(1), y_87019, TX(2506), w_87020, TX(2507), h4_87021, TX(2506), Value((-num(w_87020))), TX(2503)}));
}
// ring6 122830
Value f14867(Value x_87413, double y_87414, double r_87415, Value a2_87416, Value P14_87405) { Globals& G = *now_; 
(void)({ const Value t205134 = P14_87405; ({ const Value t205135[] = {({ const Value t205136[] = {x_87413, Value(y_87414), Value(r_87415)}; call(G.ov2_3786, undefined, t205136, uint32_t(3)); }), TX(1423)}; invoke(t205134, NM(181), SITE(131881), t205135, uint32_t(2)); }); });
(void)({ const Value t205137 = P14_87405; ({ const Value t205138[] = {({ const Value t205139[] = {x_87413, Value(y_87414), Value(r_87415)}; call(G.ov2_3786, undefined, t205139, uint32_t(3)); }), Value((y_87414 - r_87415)), Value((y_87414 + r_87415)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205137, NM(236), SITE(131882), t205138, uint32_t(4)); }); });
(void)({ const Value t205140 = P14_87405; ({ const Value t205141[] = {({ const Value t205142[] = {x_87413, Value(y_87414), Value((r_87415 * 0.82))}; call(G.ov2_3786, undefined, t205142, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t205140, NM(181), SITE(131883), t205141, uint32_t(2)); }); });
return undefined;
}
// mirror7 123535
Value w14901(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87594 = c[0]; Value x_87595 = c[1]; Value y_87596 = c[2]; Value t206384 = c[3]; if (t206384.undef()) t206384 = Value(34.0); Value w_87597 = t206384; Value t206385 = c[4]; if (t206385.undef()) t206385 = Value(9.0); Value h4_87598 = t206385; 
(void)(y_87596 = add(y_87596, Value(7.0)));
(void)({ const Value t206386 = P14_87594; ({ const Value t206387[] = {({ const Value t206388[] = {x_87595, add(({ Value t206389 = y_87596; add(t206389, Value((num(h4_87598) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3836, undefined, t206388, uint32_t(4)); }), TX(1424)}; invoke(t206386, NM(181), SITE(132297), t206387, uint32_t(2)); }); });
(void)({ const Value t206390 = P14_87594; ({ const Value t206391[] = {({ const Value t206392[] = {x_87595, y_87596, w_87597, h4_87598, Value(3.0)}; call(G.box7_3836, undefined, t206392, uint32_t(5)); }), TX(1424)}; invoke(t206390, NM(181), SITE(132298), t206391, uint32_t(2)); }); });
(void)({ const Value t206393 = P14_87594; ({ const Value t206394[] = {({ const Value t206395[] = {x_87595, y_87596, Value((num(w_87597) - 2.4)), Value((num(h4_87598) - 2.4)), Value(2.0)}; call(G.box7_3836, undefined, t206395, uint32_t(5)); }), Value(({ Value t206396 = y_87596; (num(t206396) - (num(h4_87598) / 2.0)); })), ({ Value t206397 = y_87596; add(t206397, Value((num(h4_87598) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t206393, NM(236), SITE(132299), t206394, uint32_t(4)); }); });
return undefined;
}
// v 123693
Value f14909(double x_87642, double y_87643, double w_87644, double h4_87645, Value P14_87640) { Globals& G = *now_; 
(void)({ const Value t206652 = P14_87640; ({ const Value t206653[] = {({ const Value t206654[] = {Value(x_87642), Value(y_87643), Value(w_87644), Value(h4_87645), Value(1.0)}; call(G.box7_3836, undefined, t206654, uint32_t(5)); }), TX(1424)}; invoke(t206652, NM(181), SITE(132399), t206653, uint32_t(2)); }); });
{ double i_87646 = 1.0;
for (; (i_87646 < 5.0); (i_87646 = (i_87646 + 1.0))) {
(void)({ const Value t206656 = P14_87640; ({ const Value t206657[] = {glue({TX(1643), Value(((x_87642 - (w_87644 / 2.0)) + 1.0)), TX(1), Value(((y_87643 - (h4_87645 / 2.0)) + ((i_87646 * h4_87645) / 5.0))), TX(2502), Value(((x_87642 + (w_87644 / 2.0)) - 1.0)), TX(1), Value(((y_87643 - (h4_87645 / 2.0)) + ((i_87646 * h4_87645) / 5.0)))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206656, NM(183), SITE(132400), t206657, uint32_t(4)); }); });
} }
(void)({ const Value t206658 = P14_87640; ({ const Value t206659[] = {glue({TX(1643), Value(x_87642), TX(1), Value(((y_87643 - (h4_87645 / 2.0)) + 1.0)), TX(2507), Value((h4_87645 - 2.0))}), Value(0.5), TX(2532), Value(0.6)}; invoke(t206658, NM(183), SITE(132401), t206659, uint32_t(4)); }); });
return undefined;
}
// draw 124847
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87860 = c[0]; 
(void)({ const Value t208574 = P14_87860; ({ const Value t208575[] = {({ const Value t208576[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t208576, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208574, NM(183), SITE(133177), t208575, uint32_t(4)); }); });
(void)({ const Value t208577 = P14_87860; ({ const Value t208578[] = {({ const Value t208579[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t208579, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t208577, NM(183), SITE(133178), t208578, uint32_t(4)); }); });
Value H6_87861 = TX(11448);
(void)({ const Value t208580 = P14_87860; ({ const Value t208581[] = {H6_87861, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208580, NM(181), SITE(133179), t208581, uint32_t(2)); }); });
(void)({ const Value t208582 = P14_87860; ({ const Value t208583[] = {H6_87861, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t208582, NM(236), SITE(133180), t208583, uint32_t(4)); }); });
(void)({ const Value t208584 = P14_87860; ({ const Value t208585[] = {H6_87861, Value(0.4), TX(1424), Value(0.7)}; invoke(t208584, NM(183), SITE(133181), t208585, uint32_t(4)); }); });
(void)({ const Value t208586 = P14_87860; ({ const Value t208587[] = {({ const Value t208588[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3836, undefined, t208588, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t208586, NM(183), SITE(133182), t208587, uint32_t(4)); }); });
(void)({ const Value t208589 = P14_87860; ({ const Value t208590[] = {({ const Value t208591[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3835, undefined, t208591, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t208589, NM(181), SITE(133183), t208590, uint32_t(2)); }); });
return undefined;
}
// glassRound 125104
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88002 = c[0]; Value x_88003 = c[1]; Value y_88004 = c[2]; Value r_88005 = c[3]; Value kind3_88006 = c[4]; Value t209007 = c[5]; if (t209007.undef()) t209007 = TX(1423); Value ring6_88007 = t209007; 
(void)({ const Value t209008 = P14_88002; ({ const Value t209009[] = {({ const Value t209010[] = {x_88003, y_88004, Value((num(r_88005) * 1.2))}; call(G.el_3868, undefined, t209010, uint32_t(3)); }), TX(1424)}; invoke(t209008, NM(96), SITE(133358), t209009, uint32_t(2)); }); });
(void)({ const Value t209011 = P14_88002; ({ const Value t209012[] = {({ const Value t209013[] = {x_88003, y_88004, Value((num(r_88005) * 1.12))}; call(G.el_3868, undefined, t209013, uint32_t(3)); }), ring6_88007}; invoke(t209011, NM(96), SITE(133359), t209012, uint32_t(2)); }); });
(void)({ const Value t209014 = P14_88002; ({ const Value t209015[] = {({ const Value t209016[] = {x_88003, y_88004, Value((num(r_88005) * 1.12))}; call(G.el_3868, undefined, t209016, uint32_t(3)); }), Value((num(y_88004) - num(r_88005))), add(y_88004, r_88005), listed({listed({Value(0.0), TX(2531), Value(0.7)}), listed({Value(0.6), ring6_88007, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209014, NM(1806), SITE(133360), t209015, uint32_t(4)); }); });
if (truthy(kind3_88006)) {
(void)({ const Value t209017 = P14_88002; ({ const Value t209018[] = {kind3_88006, ({ const Value t209019[] = {x_88003, y_88004, r_88005}; call(G.el_3868, undefined, t209019, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t209017, NM(257), SITE(133361), t209018, uint32_t(3)); }); });
} else {
(void)({ const Value t209020 = P14_88002; ({ const Value t209021[] = {({ const Value t209022[] = {x_88003, y_88004, r_88005}; call(G.el_3868, undefined, t209022, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t209020, NM(96), SITE(133362), t209021, uint32_t(2)); }); });
}
if (truthy(({ const Value t209024 = kind3_88006; !truthy(t209024) ? t209024 : ({ const Value t209023[] = {P14_88002, kind3_88006}; call(G.on2_3871, undefined, t209023, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t209025 = P14_88002; ({ const Value t209026[] = {({ const Value t209027[] = {x_88003, y_88004, r_88005}; call(G.el_3868, undefined, t209027, uint32_t(3)); }), Value((num(y_88004) - num(r_88005))), add(y_88004, r_88005), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t209025, NM(1806), SITE(133363), t209026, uint32_t(4)); }); });
(void)({ const Value t209028 = P14_88002; ({ const Value t209029[] = {({ const Value t209030[] = {x_88003, Value((num(y_88004) - (num(r_88005) * 0.06))), Value((num(r_88005) * 0.42))}; call(G.el_3868, undefined, t209030, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t209028, NM(96), SITE(133364), t209029, uint32_t(3)); }); });
(void)({ const Value t209031 = P14_88002; ({ const Value t209032[] = {({ const Value t209033[] = {x_88003, y_88004, Value((num(r_88005) * 0.17))}; call(G.el_3868, undefined, t209033, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t209031, NM(96), SITE(133365), t209032, uint32_t(3)); }); });
{ double i_88008 = (-3.0);
for (; (i_88008 < 4.0); (i_88008 = (i_88008 + 1.0))) {
{
double h4_88009 = ((num(r_88005) * std::sqrt((1.0 - Jpow((i_88008 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t209035 = P14_88002; ({ const Value t209036[] = {glue({TX(1643), add(x_88003, Value(((i_88008 * num(r_88005)) / 4.0))), TX(1), Value((num(y_88004) - h4_88009)), TX(2502), add(x_88003, Value(((i_88008 * num(r_88005)) / 4.0))), TX(1), add(y_88004, Value(h4_88009))}), Value((num(r_88005) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t209035, NM(1805), SITE(133366), t209036, uint32_t(4)); }); });
}
} }
(void)({ const Value t209037 = P14_88002; ({ const Value t209038[] = {glue({TX(1643), Value((num(x_88003) - (num(r_88005) * 0.72))), TX(1), add(y_88004, Value((num(r_88005) * 0.2))), TX(8820), Value((num(x_88003) - (num(r_88005) * 0.5))), TX(1), add(y_88004, Value((num(r_88005) * 0.74))), TX(197), add(x_88003, Value((num(r_88005) * 0.1))), TX(1), add(y_88004, Value((num(r_88005) * 0.82))), TX(8820), Value((num(x_88003) - (num(r_88005) * 0.3))), TX(1), add(y_88004, Value((num(r_88005) * 0.5))), TX(197), Value((num(x_88003) - (num(r_88005) * 0.72))), TX(1), add(y_88004, Value((num(r_88005) * 0.2))), TX(2503)}), TX(1575), Value(0.5)}; invoke(t209037, NM(96), SITE(133367), t209038, uint32_t(3)); }); });
return undefined;
}
// rim3 125131
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88023 = c[0]; Value r_88024 = c[1]; Value t_88025 = c[2]; Value t209063 = c[3]; if (t209063.undef()) t209063 = TX(10746); Value col_88026 = t209063; Value t209064 = c[4]; if (t209064.undef()) t209064 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit6_88027 = t209064; 
Value e_88028 = ({ const Value t209065[] = {Value(0.0), Value(0.0), r_88024}; call(G.el_3868, undefined, t209065, uint32_t(3)); });
(void)({ const Value t209066 = P14_88023; ({ const Value t209067[] = {e_88028, t_88025, col_88026, Value(1.0)}; invoke(t209066, NM(183), SITE(133375), t209067, uint32_t(4)); }); });
(void)({ const Value t209068 = P14_88023; ({ const Value t209069[] = {({ const Value t209070[] = {Value(0.0), Value(0.0), Value((num(r_88024) - (num(t_88025) * 0.32)))}; call(G.el_3868, undefined, t209070, uint32_t(3)); }), Value((num(t_88025) * 0.3)), TX(1424), Value(0.5)}; invoke(t209068, NM(183), SITE(133376), t209069, uint32_t(4)); }); });
(void)({ const Value t209071 = P14_88023; ({ const Value t209072[] = {glue({TX(1643), Value(((-num(r_88024)) * 0.82)), TX(1), Value(({ double t209073 = (num(r_88024) * 0.57); (t209073 + (num(t_88025) * 0.2)); })), TX(10057), add(r_88024, Value((num(t_88025) * 0.2))), TX(1), add(r_88024, Value((num(t_88025) * 0.2))), TX(6699), Value((num(r_88024) * 0.82)), TX(1), Value(({ double t209074 = (num(r_88024) * 0.57); (t209074 + (num(t_88025) * 0.2)); }))}), Value((num(t_88025) * 0.22)), lit6_88027, Value(0.55)}; invoke(t209071, NM(183), SITE(133377), t209072, uint32_t(4)); }); });
return undefined;
}
// draw 126260
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88259 = c[0]; 
Value d_88260 = TX(11919);
(void)({ const Value t211053 = P14_88259; ({ const Value t211054[] = {d_88260, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211053, NM(181), SITE(134137), t211054, uint32_t(2)); }); });
(void)({ const Value t211055 = P14_88259; ({ const Value t211056[] = {d_88260, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t211055, NM(236), SITE(134138), t211056, uint32_t(4)); }); });
(void)({ const Value t211057 = P14_88259; ({ const Value t211058[] = {d_88260, Value(0.45), TX(1424), Value(0.8)}; invoke(t211057, NM(183), SITE(134139), t211058, uint32_t(4)); }); });
(void)({ const Value t211059[] = {P14_88259, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3878, undefined, t211059, uint32_t(5)); });
Value p_88261 = TX(11920);
(void)({ const Value t211060 = P14_88259; ({ const Value t211061[] = {p_88261, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211060, NM(181), SITE(134140), t211061, uint32_t(2)); }); });
(void)({ const Value t211062 = P14_88259; ({ const Value t211063[] = {p_88261, Value(0.35), TX(1424), Value(0.8)}; invoke(t211062, NM(183), SITE(134141), t211063, uint32_t(4)); }); });
{ double i_88262 = (-3.0);
for (; (i_88262 < 4.0); (i_88262 = (i_88262 + 1.0))) {
(void)({ const Value t211065 = P14_88259; ({ const Value t211066[] = {glue({TX(1643), Value(((-2.6) + (i_88262 * 0.3))), TX(1), Value((i_88262 * 0.9)), TX(2502), Value((4.0 - (std::fabs(i_88262) * 0.4))), TX(1), Value(((i_88262 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t211065, NM(183), SITE(134142), t211066, uint32_t(4)); }); });
} }
return undefined;
}
// rod 129796
Value w15153(const Call& c) { (void)c;     Value P14_89160 = c[0]; Value x_89161 = c[1]; Value y_89162 = c[2]; Value u_89163 = c[3]; Value v_89164 = c[4]; Value w_89165 = c[5]; 
(void)({ const Value t217461 = P14_89160; ({ const Value t217462[] = {glue({TX(1643), x_89161, TX(1), y_89162, TX(2502), u_89163, TX(1), v_89164}), add(w_89165, Value(0.5)), TX(1424), Value(0.5)}; invoke(t217461, NM(1805), SITE(136513), t217462, uint32_t(4)); }); });
(void)({ const Value t217463 = P14_89160; ({ const Value t217464[] = {glue({TX(1643), x_89161, TX(1), y_89162, TX(2502), u_89163, TX(1), v_89164}), w_89165, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t217463, NM(1805), SITE(136514), t217464, uint32_t(4)); }); });
(void)({ const Value t217465 = P14_89160; ({ const Value t217466[] = {glue({TX(1643), x_89161, TX(1), add(y_89162, Value((num(w_89165) * 0.22))), TX(2502), u_89163, TX(1), add(v_89164, Value((num(w_89165) * 0.22)))}), Value((num(w_89165) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t217465, NM(1805), SITE(136515), t217466, uint32_t(4)); }); });
return undefined;
}
// cross4 131021
Value w15261(const Call& c) { (void)c;     Value a2_89776 = c[0]; Value b_89777 = c[1]; 
return listed({Value(({ double t219529 = ({ Value t219527 = element(a2_89776, 1.0); (num(t219527) * num(element(b_89777, 2.0))); }); (t219529 - ({ Value t219528 = element(a2_89776, 2.0); (num(t219528) * num(element(b_89777, 1.0))); })); })), Value(({ double t219532 = ({ Value t219530 = element(a2_89776, 2.0); (num(t219530) * num(element(b_89777, 0.0))); }); (t219532 - ({ Value t219531 = element(a2_89776, 0.0); (num(t219531) * num(element(b_89777, 2.0))); })); })), Value(({ double t219535 = ({ Value t219533 = element(a2_89776, 0.0); (num(t219533) * num(element(b_89777, 1.0))); }); (t219535 - ({ Value t219534 = element(a2_89776, 1.0); (num(t219534) * num(element(b_89777, 0.0))); })); }))});
}
// outline 132548
Value w15457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90685 = c[0]; Value l_90686 = c[1]; 
Value S37_90687 = ({ const Value t221544 = self; Value t221543 = get(t221544, NM(77), SITE(138766)); if (!truthy(t221543)) { t221543 = ({ const Value t221545[] = {Value((54.0 * G.MOST13_4034))}; construct(global(NM(510), SITE(138768)), t221545, uint32_t(1)); }); set(t221544, NM(77), t221543, SITE(138767)); } t221543; });
double j_90688 = 0.0;
for (Walk t221546(l_90686); t221546.next();) { Value p_90689 = t221546.now();
{
if (((less(get(p_90689, NM(337), SITE(138769)), Value(160.0), 1) || less(get(p_90689, NM(337), SITE(138770)), Value(1.4), 0)) || ({ Value t221547 = get(p_90689, NM(181), SITE(138771)); equal(t221547, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_90690 = ({ Value t221548 = add(get(p_90689, NM(181), SITE(138772)), Value(0.02)); (num(t221548) / G.COLS4_4033); }); double u1_90691 = ({ Value t221549 = add(get(p_90689, NM(181), SITE(138773)), Value(0.98)); (num(t221549) / G.COLS4_4033); });
for (Walk t221550(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t221550.next();) { const Value t221551 = listOf(t221550.now()); Value u_90692 = element(t221551, 0.0); Value v_90693 = element(t221551, 1.0);
{
(void)({ double t221554 = ({ const double t221552 = j_90688; j_90688 = (t221552 + 1.0); t221552; }); ({ const Value t221553 = get(p_90689, NM(7), SITE(138774)); put(S37_90687, Value(t221554), t221553); t221553; }); });
(void)({ double t221557 = ({ const double t221555 = j_90688; j_90688 = (t221555 + 1.0); t221555; }); ({ const Value t221556 = get(p_90689, NM(8), SITE(138775)); put(S37_90687, Value(t221557), t221556); t221556; }); });
(void)({ double t221560 = ({ const double t221558 = j_90688; j_90688 = (t221558 + 1.0); t221558; }); ({ const Value t221559 = get(p_90689, NM(4), SITE(138776)); put(S37_90687, Value(t221560), t221559); t221559; }); });
(void)({ double t221564 = ({ const double t221562 = j_90688; j_90688 = (t221562 + 1.0); t221562; }); ({ const double t221563 = (({ double t221561 = (truthy(u_90692) ? 1.0 : 0.0); (t221561 == (less(get(p_90689, NM(985), SITE(138777)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_90691 : u0_90690); put(S37_90687, Value(t221564), Value(t221563)); t221563; }); });
(void)({ double t221569 = ({ const double t221567 = j_90688; j_90688 = (t221567 + 1.0); t221567; }); ({ const double t221568 = ({ Value t221566 = ({ Value t221565 = get(p_90689, NM(115), SITE(138778)); add(t221565, Value((truthy(v_90693) ? 0.96 : 0.0))); }); (num(t221566) / G.KINDS_314); }); put(S37_90687, Value(t221569), Value(t221568)); t221568; }); });
(void)({ double t221573 = ({ const double t221571 = j_90688; j_90688 = (t221571 + 1.0); t221571; }); ({ const double t221572 = ({ double t221570 = (num(u_90692) - 0.5); (t221570 * G.WIDE12_4032); }); put(S37_90687, Value(t221573), Value(t221572)); t221572; }); });
(void)({ double t221577 = ({ const double t221575 = j_90688; j_90688 = (t221575 + 1.0); t221575; }); ({ const double t221576 = (truthy(v_90693) ? 0.0 : ({ double t221574 = G.HIGH2_4031; (t221574 * (1.0 - (5.0 / G.H5_4030))); })); put(S37_90687, Value(t221577), Value(t221576)); t221576; }); });
(void)({ const double t221579 = 0.0; put(S37_90687, Value(({ const double t221578 = j_90688; j_90688 = (t221578 + 1.0); t221578; })), Value(t221579)); t221579; });
(void)({ const double t221581 = 0.0; put(S37_90687, Value(({ const double t221580 = j_90688; j_90688 = (t221580 + 1.0); t221580; })), Value(t221581)); t221581; });
}
}
}
}
(void)({ const double t221582 = j_90688; set(self, NM(3280), Value(t221582), SITE(138779)); t221582; });
(void)({ const Value t221584 = ({ Arr* t221583 = array(1); spread(t221583, get(A3_90685, NM(805), SITE(138780))); Value{t221583}; }); set(self, NM(3281), t221584, SITE(138781)); t221584; });
return undefined;
}
// sure 133138
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value o_90935 = c[0]; Value f3_90936 = c[1]; 
{ try {
return call(f3_90936, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t222233) { (void)t222233; Value e_90937 = t222233.v;
Value k_90938 = glue({get(o_90935, NM(135), SITE(139421))});
if (!truthy(({ const Value t222234 = G.told_4071; ({ const Value t222235[] = {k_90938}; invoke(t222234, NM(57), SITE(139422), t222235, uint32_t(1)); }); }))) {
{
(void)({ const Value t222236 = G.told_4071; ({ const Value t222237[] = {k_90938}; invoke(t222236, NM(232), SITE(139423), t222237, uint32_t(1)); }); });
(void)({ const Value t222238 = global(NM(2281), SITE(139424)); ({ const Value t222239[] = {TX(13426), k_90938, get(e_90937, NM(2597), SITE(139425))}; invoke(t222238, NM(36), SITE(139426), t222239, uint32_t(3)); }); });
}
}
return null;
} }
}
// r 133301
Value w15505(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91045 = c.fn->held_()[0]; const Value v_91049 = c.fn->held_()[1];  Value n3_91051 = c[0]; 
return ({ const Value t222692[] = {get(w_91045, NM(106), SITE(139865)), add(Value(964.0), n3_91051), get(v_91049, NM(110), SITE(139866))}; call(G.hash_226, undefined, t222692, uint32_t(3)); });
}
// tan 134887
Value f15659(double i_91960, Value shut3_91951, Value n3_91952, Value a2_91950) { 
Value p_91961 = f15657(i_91960, shut3_91951, a2_91950, n3_91952); Value u_91962 = f15657((i_91960 - 1.0), shut3_91951, a2_91950, n3_91952); Value v_91963 = f15657((i_91960 + 1.0), shut3_91951, a2_91950, n3_91952); double l_91964 = ({ double t225114 = f15658(p_91961, u_91962); (t225114 + f15658(v_91963, p_91961)); });
return (truthy(({ const Value t225117 = element(p_91961, 2.0); truthy(t225117) ? t225117 : Value((!truthy(shut3_91951) && ((i_91960 == 0.0) || (i_91960 == (num(n3_91952) - 1.0))))); })) ? null : listed({Value((({ Value t225115 = element(v_91963, 0.0); (num(t225115) - num(element(u_91962, 0.0))); }) / l_91964)), Value((({ Value t225116 = element(v_91963, 1.0); (num(t225116) - num(element(u_91962, 1.0))); }) / l_91964))}));
}
// function 135069
Value w15701(const Call& c) { (void)c;     Value p_92198 = c[0]; 
return element(p_92198, 1.0);
}
// ownPane 137595
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value i_92939 = c[0]; Value x_92940 = c[1]; 
return ({ const Value t228396 = G.PANE2_4214; const Value t228397 = i_92939; Value t228395 = element(t228396, t228397); if (t228395.none()) { t228395 = ({ const Value t228398 = Value(function(w15890, "", 0, {i_92939, x_92940}, 2)); call(t228398, undefined, nullptr, uint32_t(0)); }); put(t228396, t228397, t228395); } t228395; });
}
// burns 138652
Value w15970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93245 = c[0]; 
return Value(((!!truthy(get(self, NM(1982), SITE(144712))) && less(get(get(self, NM(1982), SITE(144713)), NM(1307), SITE(144714)), Value(0.55), 1)) && less(({ const Value t229331 = get(t_93245, NM(2378), SITE(144715)); !t229331.none() ? t229331 : Value(5.0); }), Value(0.05), 1)));
}
// on 140264
Value w16076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(122), SITE(146876)), Value(0.0), 3));
}
// function 142246
Value w16264(const Call& c) { (void)c;   Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_95006 = c.fn->held_()[1];  Value e_95029 = c[0]; 
if (({ Value t234692 = get(e_95029, NM(2358), SITE(149563)); equal(t234692, id_94989->v); })) {
(void)({ const Value t234693[] = {Value(false)}; call(end_95006, undefined, t234693, uint32_t(1)); });
}
return undefined;
}
// expect 142688
Value w16312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95167 = c[0]; 
return ({ const bool t235133 = ({ Value t235131 = get(c2_95167, NM(2645), SITE(150033)); less(t235131, Value(G.RUN4_4369), 0); }); !t235133 ? Value(t235133) : Value(({ Value t235132 = get(get(get(c2_95167, NM(939), SITE(150034)), NM(2340), SITE(150035)), NM(932), SITE(150036)); double(i32(num(t235132)) | i32(num(get(get(c2_95167, NM(939), SITE(150037)), NM(2070), SITE(150038))))); })); });
}
// function 143807
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value e_95583 = c[0]; 
return Value((({ Value t237267 = ({ Value t237264 = ({ const Value t237262[] = {e_95583, TX(175), TX(52), TX(14030), TX(14031), TX(14032)}; call(G.at12_4391, undefined, t237262, uint32_t(6)); }); add(t237264, Value((0.4 * num(({ const Value t237263[] = {e_95583, TX(14028), TX(14033)}; call(G.at12_4391, undefined, t237263, uint32_t(3)); }))))); }); (num(t237267) * num(({ const Value t237265 = e_95583; ({ const Value t237266[] = {Value((-1.0)), Value(4.0)}; invoke(t237265, NM(377), SITE(151796), t237266, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144079
Value w16704(const Call& c) { (void)c;     Value e_95794 = c[0]; 
return Value((({ Value t238570 = ({ const Value t238566 = e_95794; ({ const Value t238567[] = {TX(199)}; invoke(t238566, NM(53), SITE(152422), t238567, uint32_t(1)); }); }); (num(t238570) * num(({ const Value t238568 = e_95794; ({ const Value t238569[] = {Value((-5.0)), Value(0.0)}; invoke(t238568, NM(377), SITE(152423), t238569, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144147
Value w16775(const Call& c) { (void)c;     Value e_95865 = c[0]; 
return ({ const Value t239054 = e_95865; ({ const Value t239055[] = {TX(199)}; invoke(t239054, NM(53), SITE(152695), t239055, uint32_t(1)); }); });
}
// vacuum 144661
Value w16856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96134 = c[0]; 
Value t_96135 = get(self, NM(122), SITE(153620));
if (truthy(({ const Value t240091 = ({ const bool t240090 = less(get(self, NM(523), SITE(153621)), Value(40.0), 0); t240090 ? Value(t240090) : get(o_96134, NM(2322), SITE(153622)); }); truthy(t240091) ? t240091 : Value(less(get(o_96134, NM(197), SITE(153623)), Value(0.0), 1)); }))) {
{
(void)({ const double t240093 = ({ Value t240092 = get(self, NM(388), SITE(153624)); Jmax(num(t240092), num(add(t_96135, Value(30.0)))); }); set(self, NM(388), Value(t240093), SITE(153625)); t240093; });
return undefined;
}
}
if (less(t_96135, get(self, NM(388), SITE(153626)), 0)) {
return undefined;
}
Value k_96136 = (less(({ const Value t240095 = self; invoke(t240095, NM(1269), SITE(153628), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14077) : (less(({ const Value t240094 = self; invoke(t240094, NM(1269), SITE(153627), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14078) : TX(14079))); Value L3_96137 = ({ const Value t240096 = self; ({ const Value t240097[] = {k_96136}; invoke(t240096, NM(3692), SITE(153629), t240097, uint32_t(1)); }); });
(void)({ const Value t240100 = ({ Value t240099 = add(t_96135, Value(75.0)); add(t240099, Value((150.0 * num(({ const Value t240098 = self; invoke(t240098, NM(1269), SITE(153630), nullptr, uint32_t(0)); }))))); }); set(self, NM(388), t240100, SITE(153631)); t240100; });
if (!truthy(lengthOf(L3_96137, SITE(153632)))) {
return undefined;
}
Value c2_96138 = element(L3_96137, double(i32(({ Value t240102 = ({ const Value t240101 = self; invoke(t240101, NM(1269), SITE(153633), nullptr, uint32_t(0)); }); (num(t240102) * num(lengthOf(L3_96137, SITE(153634)))); })) | i32(0.0)));
(void)({ Value t240104; t240104 = ({ const Value t240105 = get(self, NM(112), SITE(153635)); const Value t240106 = get(t240105, NM(3622), SITE(153636)); if (t240106.none()) goto L240103; ({ const Value t240107[] = {c2_96138, element(made(SHAPE(2304), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_96136), Value(!equal(k_96136, TX(14077)))}; call(t240106, t240105, t240107, uint32_t(3)); }); }); L240103: t240104; });
(void)({ Value t240109; t240109 = ({ const Value t240110 = self; const Value t240111 = get(t240110, NM(1913), SITE(153637)); if (t240111.none()) goto L240108; ({ const Value t240112[] = {made(SHAPE(2305), {t_96135, c2_96138})}; call(t240111, t240110, t240112, uint32_t(1)); }); }); L240108: t240109; });
return undefined;
}
// speaker 146422
Value w17075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96948 = c[0]; 
Value l_96949 = ({ const Value t242834 = global(NM(50), SITE(156169)); ({ const Value t242835[] = {get(self, NM(939), SITE(156170))}; invoke(t242834, NM(442), SITE(156171), t242835, uint32_t(1)); }); });
if (less(lengthOf(l_96949, SITE(156172)), Value(2.0), 0)) {
return element(l_96949, 0.0);
}
Value o_96950 = get(self, NM(2162), SITE(156173)); Value c2_96951 = ({ const Value t242843 = ({ Value t242837; t242837 = ({ const Value t242838 = element(element(get(self, NM(939), SITE(156174)), o_96950), g_96948); if (t242838.none()) goto L242836; element(t242838, 0.0); }); L242836: t242837; }); truthy(t242843) ? t242843 : ({ Value t242840; t242840 = ({ const Value t242842 = ({ Value t242841 = element(get(self, NM(939), SITE(156175)), o_96950); element(t242841, element(G.ELSE_4457, g_96948)); }); if (t242842.none()) goto L242839; element(t242842, 0.0); }); L242839: t242840; }); }); double p_96952 = (truthy(({ const Value t242846 = c2_96951; !truthy(t242846) ? t242846 : ({ const Value t242844 = G.LOUD3_4464; ({ const Value t242845[] = {get(c2_96951, NM(2042), SITE(156176))}; invoke(t242844, NM(57), SITE(156177), t242845, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t242847 = self; invoke(t242847, NM(1269), SITE(156178), nullptr, uint32_t(0)); }), Value(p_96952), 0) ? o_96950 : TX(1766));
}
// say 146429
Value w17076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_96953 = c[0]; Value what_96954 = restArgs(c, 1); 
if (truthy(({ const Value t242855 = ({ const Value t242850 = ({ const Value t242849 = ({ const bool t242848 = !truthy(get(self, NM(1879), SITE(156179))); !t242848 ? Value(t242848) : rank_96953; }); !truthy(t242849) ? t242849 : get(self, NM(1598), SITE(156180)); }); !truthy(t242850) ? t242850 : get(get(self, NM(179), SITE(156181)), NM(2286), SITE(156182)); }); !truthy(t242855) ? t242855 : Value(!truthy(({ Value t242852; t242852 = ({ const Value t242853 = self; const Value t242854 = get(t242853, NM(1448), SITE(156183)); if (t242854.none()) goto L242851; call(t242854, t242853, nullptr, uint32_t(0)); }); L242851: t242852; }))); }))) {
(void)({ const Value t242857 = listed({({ const Value t242856 = global(NM(1028), SITE(156184)); invoke(t242856, NM(939), SITE(156185), nullptr, uint32_t(0)); }), rank_96953, what_96954}); set(self, NM(1645), t242857, SITE(156186)); t242857; });
}
if (truthy(({ const bool t242862 = (!truthy(get(self, NM(1879), SITE(156187))) || !truthy(get(get(self, NM(179), SITE(156188)), NM(2286), SITE(156189)))); t242862 ? Value(t242862) : ({ Value t242859; t242859 = ({ const Value t242860 = self; const Value t242861 = get(t242860, NM(1448), SITE(156190)); if (t242861.none()) goto L242858; call(t242861, t242860, nullptr, uint32_t(0)); }); L242858: t242859; }); }))) {
return Value(false);
}
Value now4_96955 = ({ const Value t242863 = global(NM(1028), SITE(156191)); invoke(t242863, NM(939), SITE(156192), nullptr, uint32_t(0)); }); Value lone2_96956 = ({ const Value t242864 = what_96954; invoke(t242864, NM(637), SITE(156193), nullptr, uint32_t(0)); }); Value g_96957 = ({ const Value t242865 = lone2_96956; ({ const Value t242866[] = {Value(function(w17077, "", 1, {}, 2))}; invoke(t242865, NM(355), SITE(156194), t242866, uint32_t(1)); }); }); Value fig_96958 = ({ const Value t242867 = lone2_96956; ({ const Value t242868[] = {Value(function(w17078, "", 1, {}, 2))}; invoke(t242867, NM(355), SITE(156195), t242868, uint32_t(1)); }); });
if ((!truthy(g_96957) && !truthy(fig_96958))) {
return Value(false);
}
if (({ Value t242871 = ({ const Value t242869 = self; invoke(t242869, NM(1269), SITE(156196), nullptr, uint32_t(0)); }); less(t242871, element(({ Value t242870 = G.CHANCE_4453; element(t242870, get(get(self, NM(179), SITE(156197)), NM(2286), SITE(156198))); }), rank_96953), 1); })) {
return Value(false);
}
if (truthy(({ const bool t242876 = equal(rank_96953, Value(0.0)); !t242876 ? Value(t242876) : ({ const Value t242875 = ({ const Value t242872 = self; invoke(t242872, NM(923), SITE(156199), nullptr, uint32_t(0)); }); truthy(t242875) ? t242875 : Value(({ double t242874 = (num(now4_96955) - num(get(self, NM(2103), SITE(156200)))); (t242874 < (num(({ Value t242873 = G.REST3_4454; element(t242873, get(get(self, NM(179), SITE(156201)), NM(2286), SITE(156202))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t242877 = get(self, NM(633), SITE(156203)); !truthy(t242877) ? t242877 : Value(!truthy(get(get(self, NM(633), SITE(156204)), NM(94), SITE(156205)))); }))) {
{
Value i_96967 = ({ const Value t242878 = lone2_96956; ({ const Value t242879[] = {Value(function(w17079, "", 1, {self}, 2))}; invoke(t242878, NM(500), SITE(156206), t242879, uint32_t(1)); }); }); Value c2_96968 = ({ const bool t242882 = less(i_96967, Value(0.0), 3); !t242882 ? Value(t242882) : ({ const Value t242880 = self; ({ const Value t242881[] = {element(lone2_96956, i_96967)}; invoke(t242880, NM(3261), SITE(156207), t242881, uint32_t(1)); }); }); });
if (truthy(c2_96968)) {
{
(void)({ const Value t242883 = self; ({ const Value t242884[] = {listed({c2_96968}), Value(equal(rank_96953, Value(2.0))), get(get(self, NM(633), SITE(156208)), NM(49), SITE(156209))}; invoke(t242883, NM(890), SITE(156210), t242884, uint32_t(3)); }); });
(void)({ const Value t242885 = lone2_96956; ({ const Value t242886[] = {i_96967, Value(1.0)}; invoke(t242885, NM(318), SITE(156211), t242886, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone2_96956, 0.0))), TX(1754))) {
(void)({ const Value t242887 = lone2_96956; invoke(t242887, NM(242), SITE(156212), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone2_96956, SITE(156213)))) {
(void)({ const Value t242888 = self; ({ Arr* t242889 = array(2); t242889->push(Value(1.0)); spread(t242889, lone2_96956); const Value t242889r = invoke(t242888, NM(967), SITE(156214), t242889->a, uint32_t(t242889->n)); keep(t242889); t242889r; }); });
}
return Value(true);
}
}
}
}
Box* who4_96959 = box(({ const Value t242890 = self; ({ const Value t242891[] = {g_96957}; invoke(t242890, NM(3760), SITE(156215), t242891, uint32_t(1)); }); }));
if (!truthy(who4_96959->v)) {
return Value(false);
}
if (truthy(({ const Value t242894 = fig_96958; !truthy(t242894) ? t242894 : Value(!truthy(lengthOf(({ const Value t242892 = self; ({ const Value t242893[] = {who4_96959->v, fig_96958}; invoke(t242892, NM(80), SITE(156216), t242893, uint32_t(2)); }); }), SITE(156217)))); }))) {
(void)(who4_96959->v = ({ const Value t242899 = ({ const Value t242897 = ({ const Value t242895 = global(NM(50), SITE(156218)); ({ const Value t242896[] = {get(self, NM(939), SITE(156219))}; invoke(t242895, NM(442), SITE(156220), t242896, uint32_t(1)); }); }); ({ const Value t242898[] = {Value(function(w17080, "", 1, {fig_96958, self}, 2))}; invoke(t242897, NM(355), SITE(156221), t242898, uint32_t(1)); }); }); truthy(t242899) ? t242899 : who4_96959->v; }));
}
Value car3_96960 = ({ const Value t242900 = lone2_96956; ({ const Value t242901[] = {Value(function(w17081, "", 1, {}, 2))}; invoke(t242900, NM(52), SITE(156222), t242901, uint32_t(1)); }); });
Value N8_96961 = get(self, NM(939), SITE(156223));
if (truthy(({ const Value t242902 = car3_96960; ({ const Value t242903[] = {Value(function(w17082, "", 1, {N8_96961, Value(reinterpret_cast<uint64_t>(who4_96959), 0)}, 2))}; invoke(t242902, NM(55), SITE(156224), t242903, uint32_t(1)); }); }))) {
(void)(who4_96959->v = ({ const Value t242908 = ({ const Value t242906 = ({ const Value t242904 = global(NM(50), SITE(156225)); ({ const Value t242905[] = {N8_96961}; invoke(t242904, NM(442), SITE(156226), t242905, uint32_t(1)); }); }); ({ const Value t242907[] = {Value(function(w17083, "", 1, {car3_96960, N8_96961}, 2))}; invoke(t242906, NM(355), SITE(156227), t242907, uint32_t(1)); }); }); truthy(t242908) ? t242908 : who4_96959->v; }));
}
{ Value i_96975 = lengthOf(lone2_96956, SITE(156228));
for (; truthy(({ const double t242910 = num(i_96975); i_96975 = Value((t242910 - 1.0)); t242910; })); ) {
if (truthy(({ const Value t242914 = ({ const Value t242911 = regex(TX(14134), ""); ({ const Value t242912[] = {element(lone2_96956, i_96975)}; invoke(t242911, NM(210), SITE(156229), t242912, uint32_t(1)); }); }); !truthy(t242914) ? t242914 : Value(!truthy(({ Value t242913 = element(N8_96961, who4_96959->v); element(t242913, element(lone2_96956, i_96975)); }))); }))) {
{
Value k_96976 = (truthy(({ const Value t242920 = ({ const Value t242915 = regex(TX(14135), ""); ({ const Value t242916[] = {element(lone2_96956, (num(i_96975) - 1.0))}; invoke(t242915, NM(210), SITE(156230), t242916, uint32_t(1)); }); }); !truthy(t242920) ? t242920 : Value(!truthy(({ Value t242918; t242918 = ({ const Value t242919 = get(self, NM(633), SITE(156231)); if (t242919.none()) goto L242917; get(t242919, NM(94), SITE(156232)); }); L242917: t242918; }))); })) ? Value((num(i_96975) - 1.0)) : i_96975);
(void)({ const Value t242921 = lone2_96956; ({ const Value t242922[] = {k_96976, Value(((num(i_96975) - num(k_96976)) + 1.0))}; invoke(t242921, NM(318), SITE(156233), t242922, uint32_t(2)); }); });
}
}
} }
Value rec_96962 = ({ const Value t242923 = lone2_96956; ({ const Value t242924[] = {TX(3226)}; invoke(t242923, NM(277), SITE(156234), t242924, uint32_t(1)); }); }); Value swap3_96963 = ({ const Value t242928 = rec_96962; !truthy(t242928) ? t242928 : Value(({ Value t242927 = ({ const Value t242925 = self; invoke(t242925, NM(1269), SITE(156235), nullptr, uint32_t(0)); }); less(t242927, Value((0.4 * num(element(({ Value t242926 = G.CHANCE_4453; element(t242926, get(get(self, NM(179), SITE(156236)), NM(2286), SITE(156237))); }), 0.0)))), 0); })); });
if (truthy(swap3_96963)) {
(void)({ const Value t242929 = lone2_96956; ({ const Value t242930[] = {({ const Value t242931 = lone2_96956; ({ const Value t242932[] = {TX(3226)}; invoke(t242931, NM(357), SITE(156238), t242932, uint32_t(1)); }); }), Value(1.0)}; invoke(t242929, NM(318), SITE(156239), t242930, uint32_t(2)); }); });
}
Value l_96964 = ({ const Value t242935 = ({ const Value t242933 = lone2_96956; ({ const Value t242934[] = {Value(function(w17085, "", 1, {Value(reinterpret_cast<uint64_t>(who4_96959), 0), self}, 2))}; invoke(t242933, NM(472), SITE(156240), t242934, uint32_t(1)); }); }); ({ const Value t242936[] = {global(NM(501), SITE(156241))}; invoke(t242935, NM(52), SITE(156242), t242936, uint32_t(1)); }); });
if (!truthy(({ const Value t242937 = l_96964; ({ const Value t242938[] = {Value(function(w17086, "", 1, {}, 2))}; invoke(t242937, NM(55), SITE(156243), t242938, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t242939 = self; ({ const Value t242940[] = {l_96964, Value(equal(rank_96953, Value(2.0))), who4_96959->v}; invoke(t242939, NM(890), SITE(156244), t242940, uint32_t(3)); }); });
if (truthy(swap3_96963)) {
{
Value c2_96979 = ({ const bool t242945 = !truthy(({ const Value t242941 = self; ({ const Value t242942[] = {TX(3226)}; invoke(t242941, NM(3761), SITE(156245), t242942, uint32_t(1)); }); })); !t242945 ? Value(t242945) : ({ const Value t242943 = self; ({ const Value t242944[] = {who4_96959->v, TX(3226)}; invoke(t242943, NM(919), SITE(156246), t242944, uint32_t(2)); }); }); });
if (truthy(c2_96979)) {
(void)({ const Value t242946 = self; ({ const Value t242947[] = {listed({Value(0.2), c2_96979}), Value(false), who4_96959->v}; invoke(t242946, NM(890), SITE(156247), t242947, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_96962)) {
{
Value m3_96980 = ({ const Value t242948 = lone2_96956; ({ const Value t242949[] = {Value(function(w17087, "", 1, {}, 2))}; invoke(t242948, NM(355), SITE(156248), t242949, uint32_t(1)); }); });
if (truthy(m3_96980)) {
(void)({ const Value t242950 = self; ({ const Value t242951[] = {m3_96980, Value((0.4 * num(element(({ Value t242952 = G.CHANCE_4453; element(t242952, get(get(self, NM(179), SITE(156249)), NM(2286), SITE(156250))); }), 0.0))))}; invoke(t242950, NM(3761), SITE(156251), t242951, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 146437
Value w17079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_96969 = c[0]; 
return ({ const Value t242955 = ({ const Value t242953 = G.ONCE2_4460; ({ const Value t242954[] = {w_96969}; invoke(t242953, NM(57), SITE(156253), t242954, uint32_t(1)); }); }); !truthy(t242955) ? t242955 : element(get(get(self, NM(633), SITE(156254)), NM(2206), SITE(156255)), w_96969); });
}
// drums 147286
Value w17172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97355 = c[0]; 
const Value t244077 = get(self, NM(167), SITE(157211)); needObject(t244077); Value k_97356 = get(t244077, NM(135), SITE(157212)); Value X_97357 = get(t244077, NM(83), SITE(157213)); Value g_97358 = get(get(self, NM(167), SITE(157214)), NM(8), SITE(157215)); double R3_97359 = (G.DRUM_4468 * num(k_97356)); Value blur3_97360 = ({ const Value t244078[] = {Value(((num(({ const Value t244079 = get(self, NM(899), SITE(157216)); truthy(t244079) ? t244079 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4466, undefined, t244078, uint32_t(1)); }); double a0_97361 = ({ double t244081 = (-num(({ const Value t244080 = get(self, NM(80), SITE(157217)); truthy(t244080) ? t244080 : Value(0.0); }))); (t244081 / G.DRUM_4468); });
for (Walk t244082(get(self, NM(1167), SITE(157218))); t244082.next();) { Value a2_97362 = t244082.now();
{
Value c2_97363 = ({ const Value t244083[] = {get(a2_97362, NM(7), SITE(157219))}; call(X_97357, undefined, t244083, uint32_t(1)); }); Value y_97364 = add(add(g_97358, Value(R3_97359)), Value(0.6));
(void)({ const Value t244084 = x_97355; invoke(t244084, NM(31), SITE(157220), nullptr, uint32_t(0)); });
(void)({ const Value t244085 = x_97355; invoke(t244085, NM(159), SITE(157221), nullptr, uint32_t(0)); });
(void)({ const Value t244086 = x_97355; ({ const Value t244087[] = {c2_97363, y_97364, Value(R3_97359), Value(0.0), Value(G.TAU65_4467)}; invoke(t244086, NM(175), SITE(157222), t244087, uint32_t(5)); }); });
Value G16_97365 = ({ const Value t244088 = x_97355; ({ const Value t244089[] = {Value((num(c2_97363) - R3_97359)), Value((num(y_97364) - R3_97359)), add(c2_97363, Value(R3_97359)), add(y_97364, Value(R3_97359))}; invoke(t244088, NM(265), SITE(157223), t244089, uint32_t(4)); }); });
(void)({ const Value t244090 = G16_97365; ({ const Value t244091[] = {Value(0.0), TX(7059)}; invoke(t244090, NM(43), SITE(157224), t244091, uint32_t(2)); }); });
(void)({ const Value t244092 = G16_97365; ({ const Value t244093[] = {Value(0.5), TX(4011)}; invoke(t244092, NM(43), SITE(157225), t244093, uint32_t(2)); }); });
(void)({ const Value t244094 = G16_97365; ({ const Value t244095[] = {Value(1.0), TX(3890)}; invoke(t244094, NM(43), SITE(157226), t244095, uint32_t(2)); }); });
(void)({ const Value t244096 = G16_97365; set(x_97355, NM(25), t244096, SITE(157227)); t244096; });
(void)({ const Value t244097 = x_97355; invoke(t244097, NM(161), SITE(157228), nullptr, uint32_t(0)); });
(void)({ const Value t244098 = G.INK7_4469; set(x_97355, NM(158), t244098, SITE(157229)); t244098; });
(void)({ const double t244099 = 1.0; set(x_97355, NM(162), Value(t244099), SITE(157230)); t244099; });
(void)({ const Value t244100 = x_97355; invoke(t244100, NM(163), SITE(157231), nullptr, uint32_t(0)); });
(void)({ const Value t244101 = x_97355; invoke(t244101, NM(159), SITE(157232), nullptr, uint32_t(0)); });
(void)({ const Value t244102 = x_97355; ({ const Value t244103[] = {c2_97363, y_97364, Value((R3_97359 * 0.86)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244102, NM(175), SITE(157233), t244103, uint32_t(5)); }); });
(void)({ const Value t244104 = TX(22); set(x_97355, NM(25), t244104, SITE(157234)); t244104; });
(void)({ const Value t244105 = x_97355; invoke(t244105, NM(161), SITE(157235), nullptr, uint32_t(0)); });
(void)({ const Value t244106 = glue({TX(14173), Value((0.75 * (1.0 - num(blur3_97360)))), TX(21)}); set(x_97355, NM(25), t244106, SITE(157236)); t244106; });
{ double n3_97366 = 0.0;
for (; (n3_97366 < 5.0); (n3_97366 = (n3_97366 + 1.0))) {
{
double u_97367 = (a0_97361 + (({ double t244108 = n3_97366; (t244108 * G.TAU65_4467); }) / 5.0));
(void)({ const Value t244109 = x_97355; invoke(t244109, NM(159), SITE(157237), nullptr, uint32_t(0)); });
(void)({ const Value t244110 = x_97355; ({ const Value t244111[] = {c2_97363, y_97364, Value((R3_97359 * 0.84)), Value(u_97367), Value((u_97367 + 0.42))}; invoke(t244110, NM(175), SITE(157238), t244111, uint32_t(5)); }); });
(void)({ const Value t244112 = x_97355; ({ const Value t244113[] = {c2_97363, y_97364, Value((R3_97359 * 0.5)), Value((u_97367 + 0.36)), Value((u_97367 + 0.06)), Value(true)}; invoke(t244112, NM(175), SITE(157239), t244113, uint32_t(6)); }); });
(void)({ const Value t244114 = x_97355; invoke(t244114, NM(164), SITE(157240), nullptr, uint32_t(0)); });
(void)({ const Value t244115 = x_97355; invoke(t244115, NM(161), SITE(157241), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_97360)) {
{
(void)({ const Value t244116 = x_97355; invoke(t244116, NM(159), SITE(157242), nullptr, uint32_t(0)); });
(void)({ const Value t244117 = x_97355; ({ const Value t244118[] = {c2_97363, y_97364, Value((R3_97359 * 0.84)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244117, NM(175), SITE(157243), t244118, uint32_t(5)); }); });
(void)({ const Value t244119 = glue({TX(14173), Value((0.3 * num(blur3_97360))), TX(21)}); set(x_97355, NM(25), t244119, SITE(157244)); t244119; });
(void)({ const Value t244120 = x_97355; invoke(t244120, NM(161), SITE(157245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244121 = glue({TX(14174), Value((1.0 - (0.8 * num(blur3_97360)))), TX(21)}); set(x_97355, NM(158), t244121, SITE(157246)); t244121; });
(void)({ const double t244122 = Jmax(1.4, (0.035 * num(k_97356))); set(x_97355, NM(162), Value(t244122), SITE(157247)); t244122; });
(void)({ const Value t244123 = x_97355; invoke(t244123, NM(159), SITE(157248), nullptr, uint32_t(0)); });
(void)({ const Value t244124 = x_97355; ({ const Value t244125[] = {c2_97363, y_97364, Value((R3_97359 * 0.93)), Value((a0_97361 - 0.13)), Value((a0_97361 + 0.13))}; invoke(t244124, NM(175), SITE(157249), t244125, uint32_t(5)); }); });
(void)({ const Value t244126 = x_97355; invoke(t244126, NM(163), SITE(157250), nullptr, uint32_t(0)); });
(void)({ const Value t244127 = x_97355; invoke(t244127, NM(159), SITE(157251), nullptr, uint32_t(0)); });
(void)({ const Value t244128 = x_97355; ({ const Value t244129[] = {c2_97363, y_97364, Value((R3_97359 * 0.5)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244128, NM(175), SITE(157252), t244129, uint32_t(5)); }); });
(void)({ const Value t244130 = TX(2629); set(x_97355, NM(25), t244130, SITE(157253)); t244130; });
(void)({ const Value t244131 = x_97355; invoke(t244131, NM(161), SITE(157254), nullptr, uint32_t(0)); });
if (less(get(self, NM(314), SITE(157255)), Value(0.04), 1)) {
{
(void)({ const Value t244132 = glue({TX(85), Value(double(i32((200.0 + (55.0 * num(get(self, NM(314), SITE(157256)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(314), SITE(157257)))))) | i32(0.0))), TX(14175), Value((0.85 * num(get(self, NM(314), SITE(157258))))), TX(21)}); set(x_97355, NM(25), t244132, SITE(157259)); t244132; });
(void)({ const Value t244133 = x_97355; invoke(t244133, NM(159), SITE(157260), nullptr, uint32_t(0)); });
(void)({ const Value t244134 = x_97355; ({ const Value t244135[] = {c2_97363, y_97364, Value((R3_97359 * 0.46)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244134, NM(175), SITE(157261), t244135, uint32_t(5)); }); });
(void)({ const Value t244136 = x_97355; invoke(t244136, NM(161), SITE(157262), nullptr, uint32_t(0)); });
}
}
{ double n3_97368 = 0.0;
for (; (n3_97368 < 8.0); (n3_97368 = (n3_97368 + 1.0))) {
{
double u_97369 = (({ double t244138 = n3_97368; (t244138 * G.TAU65_4467); }) / 8.0);
(void)({ const Value t244139 = TX(14176); set(x_97355, NM(25), t244139, SITE(157263)); t244139; });
(void)({ const Value t244140 = x_97355; invoke(t244140, NM(159), SITE(157264), nullptr, uint32_t(0)); });
(void)({ const Value t244141 = x_97355; ({ const Value t244142[] = {add(c2_97363, Value(((std::cos(u_97369) * R3_97359) * 0.34))), add(y_97364, Value(((std::sin(u_97369) * R3_97359) * 0.34))), Value((R3_97359 * 0.09)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244141, NM(175), SITE(157265), t244142, uint32_t(5)); }); });
(void)({ const Value t244143 = x_97355; invoke(t244143, NM(161), SITE(157266), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244144 = x_97355; invoke(t244144, NM(159), SITE(157267), nullptr, uint32_t(0)); });
(void)({ const Value t244145 = x_97355; ({ const Value t244146[] = {c2_97363, y_97364, Value((R3_97359 * 0.13)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244145, NM(175), SITE(157268), t244146, uint32_t(5)); }); });
(void)({ const Value t244147 = TX(2627); set(x_97355, NM(25), t244147, SITE(157269)); t244147; });
(void)({ const Value t244148 = x_97355; invoke(t244148, NM(161), SITE(157270), nullptr, uint32_t(0)); });
(void)({ const Value t244149 = G.INK7_4469; set(x_97355, NM(158), t244149, SITE(157271)); t244149; });
(void)({ const double t244150 = 0.8; set(x_97355, NM(162), Value(t244150), SITE(157272)); t244150; });
(void)({ const Value t244151 = x_97355; invoke(t244151, NM(163), SITE(157273), nullptr, uint32_t(0)); });
(void)({ const Value t244152 = x_97355; invoke(t244152, NM(38), SITE(157274), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pane 147695
Value w17190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_97513 = c[0]; Value t_97514 = c[1]; 
const Value t244582 = listOf(get(self, NM(341), SITE(157594))); Value X_97515 = element(t244582, 0.0); Value Y_97516 = element(t244582, 1.0); Value W8_97517 = element(t244582, 2.0); Value H6_97518 = element(t244582, 3.0); Value d_97519 = get(get(self, NM(77), SITE(157595)), NM(217), SITE(157596)); double x02_97520 = Jmax(0.0, std::floor(((num(X_97515) - 6.0) * num(d_97519)))); double y02_97521 = Jmax(0.0, std::floor(((num(Y_97516) - 6.0) * num(d_97519)))); double w_97522 = ({ double t244583 = (num(get(get(self, NM(2571), SITE(157597)), NM(27), SITE(157598))) - x02_97520); Jmin(t244583, std::ceil((num(add(W8_97517, Value(12.0))) * num(d_97519)))); }); double h4_97523 = ({ double t244584 = (num(get(get(self, NM(2571), SITE(157599)), NM(40), SITE(157600))) - y02_97521); Jmin(t244584, std::ceil((num(add(H6_97518, Value(12.0))) * num(d_97519)))); });
Value c2_97524 = get(self, NM(266), SITE(157601));
if ((!truthy(c2_97524) || ({ Value t244585 = get(c2_97524, NM(302), SITE(157602)); !equal(t244585, get(self, NM(2571), SITE(157603))); }))) {
{
(void)(c2_97524 = ({ const Value t244588 = ({ const Value t244586 = global(NM(5), SITE(157604)); ({ const Value t244587[] = {TX(18)}; invoke(t244586, NM(39), SITE(157605), t244587, uint32_t(1)); }); }); set(self, NM(266), t244588, SITE(157606)); t244588; }));
(void)({ Value t244590 = c2_97524; ({ const Value t244589 = get(self, NM(2571), SITE(157607)); set(t244590, NM(302), t244589, SITE(157608)); t244589; }); });
(void)({ const double t244591 = w_97522; set(c2_97524, NM(27), Value(t244591), SITE(157609)); t244591; });
(void)({ const double t244592 = h4_97523; set(c2_97524, NM(40), Value(t244592), SITE(157610)); t244592; });
(void)({ const Value t244595 = ({ const Value t244593 = c2_97524; ({ const Value t244594[] = {TX(19)}; invoke(t244593, NM(41), SITE(157611), t244594, uint32_t(1)); }); }); ({ const Value t244596[] = {get(self, NM(2571), SITE(157612)), Value(x02_97520), Value(y02_97521), Value(w_97522), Value(h4_97523), Value(0.0), Value(0.0), Value(w_97522), Value(h4_97523)}; invoke(t244595, NM(46), SITE(157613), t244596, uint32_t(9)); }); });
}
}
Value g_97525 = ({ const Value t244597 = c2_97524; ({ const Value t244598[] = {TX(19)}; invoke(t244597, NM(41), SITE(157614), t244598, uint32_t(1)); }); });
(void)({ const Value t244599 = g_97525; ({ const Value t244600[] = {d_97519, Value(0.0), Value(0.0), d_97519, Value((-x02_97520)), Value((-y02_97521))}; invoke(t244599, NM(1039), SITE(157615), t244600, uint32_t(6)); }); });
(void)({ const Value t244601 = self; ({ const Value t244602[] = {g_97525, t_97514, X_97515, Y_97516, W8_97517, H6_97518}; invoke(t244601, NM(1955), SITE(157616), t244602, uint32_t(6)); }); });
(void)({ const Value t244605 = ({ const Value t244603 = F6_97513; ({ const Value t244604[] = {get(self, NM(2571), SITE(157617)), c2_97524, Value(x02_97520), Value(y02_97521)}; invoke(t244603, NM(661), SITE(157618), t244604, uint32_t(4)); }); }); set(self, NM(1403), t244605, SITE(157619)); t244605; });
return undefined;
}
// part 148244
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97850 = c[0]; Value finish2_97851 = c[1]; 
Value S37_97852 = get(get(self, NM(988), SITE(158453)), NM(1746), SITE(158454)); Value key7_97853 = n3_97850;
Value M7_97854 = get(self, NM(1379), SITE(158455));
if (((!truthy(M7_97854) || !equal(get(M7_97854, NM(1746), SITE(158456)), S37_97852)) || !equal(get(M7_97854, NM(1704), SITE(158457)), finish2_97851))) {
{
(void)(M7_97854 = ({ const Value t245542 = construct(global(NM(396), SITE(158458)), nullptr, uint32_t(0)); set(self, NM(1379), t245542, SITE(158459)); t245542; }));
(void)({ const Value t245543 = S37_97852; set(M7_97854, NM(1746), t245543, SITE(158460)); t245543; });
(void)({ const Value t245544 = finish2_97851; set(M7_97854, NM(1704), t245544, SITE(158461)); t245544; });
}
}
Value q2_97855 = ({ const Value t245545 = M7_97854; ({ const Value t245546[] = {key7_97853}; invoke(t245545, NM(176), SITE(158462), t245546, uint32_t(1)); }); });
if (!truthy(q2_97855)) {
{
Value k_97856 = f3824(S37_97852, n3_97850, Value((-1.0)), finish2_97851, MISSING);
(void)({ const Value t245547 = get(k_97856, NM(181), SITE(158463)); ({ const Value t245548[] = {Value(function(w17257, "", 2, {}, 2))}; invoke(t245547, NM(21), SITE(158464), t245548, uint32_t(1)); }); });
Value l_97857 = ({ const Value t245549 = get(k_97856, NM(181), SITE(158465)); ({ const Value t245550[] = {Value(function(w17258, "", 2, {}, 2))}; invoke(t245549, NM(67), SITE(158466), t245550, uint32_t(1)); }); });
(void)(q2_97855 = made(SHAPE(2393), {({ const Value t245551 = l_97857; ({ const Value t245552[] = {Value(function(w17259, "", 1, {}, 2))}; invoke(t245551, NM(52), SITE(158467), t245552, uint32_t(1)); }); }), ({ const Value t245553 = l_97857; ({ const Value t245554[] = {Value(function(w17260, "", 1, {}, 2))}; invoke(t245553, NM(52), SITE(158468), t245554, uint32_t(1)); }); }), ({ const Value t245555 = get(k_97856, NM(125), SITE(158469)); ({ const Value t245556[] = {Value(function(w17261, "", 2, {}, 2))}; invoke(t245555, NM(67), SITE(158470), t245556, uint32_t(1)); }); }), get(k_97856, NM(258), SITE(158471)), get(k_97856, NM(1763), SITE(158472))}));
(void)({ const Value t245557 = M7_97854; ({ const Value t245558[] = {key7_97853, q2_97855}; invoke(t245557, NM(179), SITE(158473), t245558, uint32_t(2)); }); });
if (less(get(M7_97854, NM(177), SITE(158474)), Value(60.0), 1)) {
(void)({ const Value t245559 = M7_97854; ({ const Value t245560[] = {get(({ const Value t245562 = ({ const Value t245561 = M7_97854; invoke(t245561, NM(442), SITE(158475), nullptr, uint32_t(0)); }); invoke(t245562, NM(494), SITE(158476), nullptr, uint32_t(0)); }), NM(495), SITE(158477))}; invoke(t245559, NM(496), SITE(158478), t245560, uint32_t(1)); }); });
}
}
}
return q2_97855;
}
// feel 149118
Value w17349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98382 = c[0]; Value dt_98383 = c[1]; Value pedal2_98384 = c[2]; Value brakes2_98385 = c[3]; 
double f3_98386 = Jmin(1.0, (num(dt_98383) * 7.0));
if ((({ Value t246799 = get(self, NM(1200), SITE(159609)); equal(t246799, ({ 0.0; undefined; })); }) || less(dt_98383, Value(0.5), 1))) {
{
(void)({ const Value t246800 = v_98382; set(self, NM(1200), t246800, SITE(159610)); t246800; });
(void)({ const Value t246801 = pedal2_98384; set(self, NM(3792), t246801, SITE(159611)); t246801; });
(void)({ const double t246802 = 0.0; set(self, NM(470), Value(t246802), SITE(159612)); t246802; });
return undefined;
}
}
(void)({ const Value t246803 = self; const Value t246805 = get(t246803, NM(95), SITE(159613)); const Value t246806 = add(t246805, Value((({ Value t246808 = ({ const Value t246807[] = {Value(((num(v_98382) - num(get(self, NM(1200), SITE(159614)))) / num(dt_98383))), Value((-9.0)), Value(9.0)}; call(G.clamp24_4511, undefined, t246807, uint32_t(3)); }); (num(t246808) - num(get(self, NM(95), SITE(159615)))); }) * f3_98386))); set(t246803, NM(95), t246806, SITE(159616)); t246806; });
(void)({ const Value t246809 = self; const Value t246811 = get(t246809, NM(3792), SITE(159617)); const Value t246812 = add(t246811, Value(((num(pedal2_98384) - num(get(self, NM(3792), SITE(159618)))) * f3_98386))); set(t246809, NM(3792), t246812, SITE(159619)); t246812; });
(void)({ const Value t246813 = v_98382; set(self, NM(1200), t246813, SITE(159620)); t246813; });
(void)({ const Value t246814 = (less(brakes2_98385, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(470), SITE(159621)), dt_98383)); set(self, NM(470), t246814, SITE(159622)); t246814; });
if (less(get(self, NM(470), SITE(159623)), Value(0.3), 0)) {
return undefined;
}
Value M7_98387 = get(self, NM(1302), SITE(159624)); double w_98388 = Jmin(1.0, (num(dt_98383) * 0.5)); double p_98389 = ({ Value t246815 = get(self, NM(3792), SITE(159625)); (num(t246815) - num(get(M7_98387, NM(221), SITE(159626)))); }); double a2_98390 = ({ Value t246816 = get(self, NM(95), SITE(159627)); (num(t246816) - num(get(M7_98387, NM(95), SITE(159628)))); });
(void)({ const Value t246817 = M7_98387; const Value t246819 = get(t246817, NM(221), SITE(159629)); const Value t246820 = add(t246819, Value((p_98389 * w_98388))); set(t246817, NM(221), t246820, SITE(159630)); t246820; });
(void)({ const Value t246821 = M7_98387; const Value t246823 = get(t246821, NM(95), SITE(159631)); const Value t246824 = add(t246823, Value((a2_98390 * w_98388))); set(t246821, NM(95), t246824, SITE(159632)); t246824; });
(void)({ const Value t246825 = M7_98387; const Value t246827 = get(t246825, NM(3794), SITE(159633)); const Value t246828 = add(t246827, Value((((p_98389 * p_98389) - num(get(M7_98387, NM(3794), SITE(159634)))) * w_98388))); set(t246825, NM(3794), t246828, SITE(159635)); t246828; });
(void)({ const Value t246829 = M7_98387; const Value t246831 = get(t246829, NM(2333), SITE(159636)); const Value t246832 = add(t246831, Value((((p_98389 * a2_98390) - num(get(M7_98387, NM(2333), SITE(159637)))) * w_98388))); set(t246829, NM(2333), t246832, SITE(159638)); t246832; });
Value k_98391 = ({ const Value t246833[] = {Value(({ Value t246837 = ({ Value t246835 = get(M7_98387, NM(2333), SITE(159639)); add(t246835, Value(({ double t246834 = G.LITTLE_4515; (t246834 * num(get(self, NM(2863), SITE(159640)))); }))); }); (num(t246837) / num(({ Value t246836 = get(M7_98387, NM(3794), SITE(159641)); add(t246836, Value(G.LITTLE_4515)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp24_4511, undefined, t246833, uint32_t(3)); });
(void)({ const Value t246838 = self; const Value t246840 = get(t246838, NM(2863), SITE(159642)); const Value t246841 = add(t246840, Value(({ double t246842 = (num(k_98391) - num(get(self, NM(2863), SITE(159643)))); (t246842 * Jmin(1.0, (num(dt_98383) * 4.0))); }))); set(t246838, NM(2863), t246841, SITE(159644)); t246841; });
(void)({ const Value t246846 = ({ const Value t246843[] = {Value(({ Value t246845 = get(M7_98387, NM(95), SITE(159645)); (num(t246845) - ({ Value t246844 = get(self, NM(2863), SITE(159646)); (num(t246844) * num(get(M7_98387, NM(221), SITE(159647)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp24_4511, undefined, t246843, uint32_t(3)); }); set(self, NM(3793), t246846, SITE(159648)); t246846; });
return undefined;
}
// rest3 149554
Value w17392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_98520 = get(self, NM(1475), SITE(160249));
(void)({ const Value t247337 = null; set(self, NM(1475), t247337, SITE(160250)); t247337; });
(void)({ Value t247339; t247339 = ({ const Value t247340 = r_98520; if (t247340.none()) goto L247338; invoke(t247340, NM(75), SITE(160251), nullptr, uint32_t(0)); }); L247338: t247339; });
return undefined;
}
// load 149560
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t247342 = ({ const Value t247341 = get(self, NM(1701), SITE(160252)); !truthy(t247341) ? t247341 : Value(!truthy(get(self, NM(1475), SITE(160253)))); }); !truthy(t247342) ? t247342 : Value(!truthy(get(self, NM(2696), SITE(160254)))); }))) {
(void)({ const Value t247347 = ({ const Value t247345 = ({ const Value t247343 = global(NM(2949), SITE(160255)); ({ const Value t247344[] = {G.ride_exports_4017}; invoke(t247343, NM(2950), SITE(160256), t247344, uint32_t(1)); }); }); ({ const Value t247346[] = {Value(function(w17394, "", 1, {self}, 2)), Value(function(w17395, "", 1, {self}, 2))}; invoke(t247345, NM(1219), SITE(160257), t247346, uint32_t(2)); }); }); set(self, NM(2696), t247347, SITE(160258)); t247347; });
}
return undefined;
}
// learn 150640
Value w17512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_99012 = c[0]; 
(void)({ const Value t249017 = done2_99012; set(self, NM(856), t249017, SITE(162120)); t249017; });
(void)({ const Value t249018 = null; set(self, NM(88), t249018, SITE(162121)); t249018; });
return undefined;
}
// lines 151700
Value w17604(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14530)}), listed({TX(3166), TX(14531), TX(14485)}), listed({TX(3166), TX(14532), TX(14485)}), listed({TX(2), TX(14533)})});
}
// act 151761
Value w17623(const Call& c) { (void)c;     Value x_99183 = c[0]; 
(void)({ const double t249403 = 1.0; set(get(x_99183, NM(181), SITE(162510)), NM(422), Value(t249403), SITE(162511)); t249403; });
return undefined;
}
// then 151810
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value x_99192 = c[0]; Value k_99193 = c[1]; 
return (equal(k_99193, TX(2482)) ? listed({listed({TX(14387), TX(14662), TX(14663)}), listed({TX(2), TX(14664)})}) : (equal(k_99193, TX(8486)) ? listed({listed({TX(2885), TX(14665), TX(2382)}), listed({TX(2), TX(14666)})}) : listed({listed({TX(2), TX(14667)}), listed({TX(14387), TX(14668), TX(14669)}), listed({TX(2886), TX(14670), TX(14671)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14672)}), listed({TX(2), TX(14673)}), listed({TX(2), TX(14674)}), listed({TX(2), glue({({ const Value t249410[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249410, uint32_t(1)); }), TX(14675)})})})));
}
// only 151910
Value w17668(const Call& c) { Globals& G = *now_; (void)c;     Value x_99226 = c[0]; 
return ({ const Value t249432 = ({ const Value t249431[] = {x_99226}; call(G.know_4582, undefined, t249431, uint32_t(1)); }); !truthy(t249432) ? t249432 : Value(equal(get(get(x_99226, NM(217), SITE(162554)), NM(3866), SITE(162555)), TX(2451))); });
}
// over19 153025
Value w17912(const Call& c) { Globals& G = *now_; (void)c;     Value i_99538 = c[0]; Value dist_99539 = c[1]; Value ground5_99540 = c[2]; 
return (truthy(({ const Value t249793 = ({ const Value t249789 = ground5_99540; !truthy(t249789) ? t249789 : Value(!equal(ground5_99540, TX(3680))); }); !truthy(t249793) ? t249793 : ({ Value t249791; t249791 = ({ const Value t249792 = element(G.T3_4620, i_99538); if (t249792.none()) goto L249790; get(t249792, NM(982), SITE(162963)); }); L249790: t249791; }); })) ? ({ const Value t249787[] = {get(element(G.T3_4620, i_99538), NM(982), SITE(162962)), (equal(ground5_99540, TX(14201)) ? TX(38) : ground5_99540), element(G.METRES_4703, dist_99539), made(SHAPE(2462), {(less(i_99538, Value(0.0), 0) ? ({ const Value t249788[] = {i_99538}; call(G.bodyOf_89, undefined, t249788, uint32_t(1)); }) : i_99538), Value(equal(ground5_99540, TX(14201)))})}; call(G.longer_6746, undefined, t249787, uint32_t(4)); }) : Value(1.0));
}
// spare3 153172
Value w17960(const Call& c) { (void)c;     Value car3_99634 = c[0]; 
return Value((less(({ const Value t249976 = get(car3_99634, NM(1973), SITE(163079)); truthy(t249976) ? t249976 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t249975 = get(car3_99634, NM(1973), SITE(163078)); truthy(t249975) ? t249975 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// q4 153424
Value w17982(const Call& c) { (void)c;     Value q2_99670 = c[0]; 
return Value(equal(get(q2_99670, NM(135), SITE(163137)), TX(2525)));
}
// function 153546
Value w18014(const Call& c) { (void)c;     Value c3_99719 = c[0]; 
return Value(less(get(c3_99719, NM(1840), SITE(163208)), Value(0.0), 1));
}
// asLeft 155682
Value w18280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100232 = c[0]; Value c2_100233 = c[1]; 
return (truthy(({ const bool t251766 = ({ Value t251765 = get(c2_100233, NM(924), SITE(164518)); less(t251765, ({ const Value t251764[] = {s2_100232}; call(G.stamp2_4718, undefined, t251764, uint32_t(1)); }), 1); }); !t251766 ? Value(t251766) : get(c2_100233, NM(2084), SITE(164519)); })) ? ({ Obj* t251763 = object(2); copyInto(t251763, c2_100233); copyInto(t251763, get(c2_100233, NM(2084), SITE(164517))); Value{t251763}; }) : c2_100233);
}
// function 155767
Value w18322(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100311 = c.fn->held_()[0]; const Value c2_100314 = c.fn->held_()[1];  Value x_100334 = c[0]; 
return ({ const Value t252344[] = {s2_100311, c2_100314, x_100334}; call(G.spell2_4748, undefined, t252344, uint32_t(3)); });
}
// function 155779
Value w18339(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100361 = c[0]; 
return ({ const Value t252449[] = {c3_100361}; call(G.winterCar_4843, undefined, t252449, uint32_t(1)); });
}
// function 155878
Value w18417(const Call& c) { (void)c;     Value x_100498 = c[0]; 
return glue({get(x_100498, NM(115), SITE(165893)), TX(2762), get(x_100498, NM(122), SITE(165894))});
}
// waiting 155914
Value w18424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100511 = c[0]; 
return ({ const Value t253118 = G.TALE_4871; ({ const Value t253119[] = {s2_100511}; invoke(t253118, NM(1988), SITE(165911), t253119, uint32_t(1)); }); });
}
// n 155914
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100520 = c[0]; 
return ({ const Value t253130 = G.TALE_4871; ({ const Value t253131[] = {s2_100520}; invoke(t253130, NM(115), SITE(165917), t253131, uint32_t(1)); }); });
}
// function 155919
Value w18432(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100522 = c[0]; 
return (G.LANDS6_4874 = ({ const Value t253133 = get(m3_100522, NM(3901), SITE(165918)); truthy(t253133) ? t253133 : Value(array()); }));
}
// coated 156986
Value w18559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100808 = c[0]; Value V3_100809 = c[1]; Value s2_100810 = c[2]; 
Value q2_100811 = get(s2_100810, NM(2241), SITE(166984)); Value to_100812 = get(self, NM(1021), SITE(166985)); Value rest5_100813 = ({ Obj* t253981 = object(2); copyInto(t253981, s2_100810); t253981->put(NM(2241), null); Value{t253981}; }); Value M7_100814 = ({ const Value t253986 = get(q2_100811, NM(838), SITE(166986)); !truthy(t253986) ? t253986 : ({ Value t253983; t253983 = ({ const Value t253984 = x_100808; const Value t253985 = get(t253984, NM(215), SITE(166987)); if (t253985.none()) goto L253982; call(t253985, t253984, nullptr, uint32_t(0)); }); L253982: t253983; }); }); Value k_100815 = get(V3_100809, NM(135), SITE(166988)); Value X_100816 = ({ const Value t253987 = V3_100809; ({ const Value t253988[] = {get(get(self, NM(1146), SITE(166989)), NM(222), SITE(166990))}; invoke(t253987, NM(83), SITE(166991), t253988, uint32_t(1)); }); });
if (truthy(get(q2_100811, NM(838), SITE(166992)))) {
{
(void)({ const Value t253989 = get(q2_100811, NM(100), SITE(166993)); set(self, NM(1021), t253989, SITE(166994)); t253989; });
(void)({ const Value t253990 = self; ({ const Value t253991[] = {x_100808, V3_100809, rest5_100813}; invoke(t253990, NM(307), SITE(166995), t253991, uint32_t(3)); }); });
(void)({ const Value t253992 = to_100812; set(self, NM(1021), t253992, SITE(166996)); t253992; });
}
} else {
(void)({ const Value t253993 = self; ({ const Value t253994[] = {x_100808, V3_100809, rest5_100813}; invoke(t253993, NM(307), SITE(166997), t253994, uint32_t(3)); }); });
}
if (truthy(({ const Value t253995 = M7_100814; !truthy(t253995) ? t253995 : lengthOf(get(q2_100811, NM(838), SITE(166998)), SITE(166999)); }))) {
{
Value W8_100817 = get(get(x_100808, NM(1498), SITE(167000)), NM(27), SITE(167001)); Value H6_100818 = get(get(x_100808, NM(1498), SITE(167002)), NM(40), SITE(167003)); Value page4_100819 = Value(function(w18560, "page4", 1, {W8_100817, H6_100818, M7_100814, self}, 2)); Value a2_100820 = ({ const Value t253996[] = {Value(0.0)}; call(page4_100819, undefined, t253996, uint32_t(1)); }); Value b_100821 = ({ const Value t253997[] = {Value(1.0)}; call(page4_100819, undefined, t253997, uint32_t(1)); });
(void)({ const Value t253998 = self; ({ const Value t253999[] = {a2_100820, V3_100809, rest5_100813}; invoke(t253998, NM(307), SITE(167004), t253999, uint32_t(3)); }); });
(void)({ const Value t254000 = TX(14); set(b_100821, NM(25), t254000, SITE(167005)); t254000; });
(void)({ const double t254001 = 0.34; set(b_100821, NM(45), Value(t254001), SITE(167006)); t254001; });
for (Walk t254002(get(q2_100811, NM(838), SITE(167007))); t254002.next();) { const Value t254003 = listOf(t254002.now()); Value x02_100824 = element(t254003, 0.0); Value x12_100825 = element(t254003, 1.0); Value y02_100826 = element(t254003, 2.0); Value y12_100827 = element(t254003, 3.0);
{ double n3_100828 = 0.0;
for (; (n3_100828 < 8.0); (n3_100828 = (n3_100828 + 1.0))) {
{
double e_100829 = (((n3_100828 - 5.0) * 0.022) * num(k_100815));
(void)({ const Value t254005 = b_100821; ({ const Value t254006[] = {Value((num(add(X_100816, Value((num(x02_100824) * num(k_100815))))) - e_100829)), Value((({ Value t254007 = get(V3_100809, NM(8), SITE(167008)); (num(t254007) - (num(y12_100827) * num(k_100815))); }) - e_100829)), Value((((num(x12_100825) - num(x02_100824)) * num(k_100815)) + (2.0 * e_100829))), Value((((num(y12_100827) - num(y02_100826)) * num(k_100815)) + (2.0 * e_100829)))}; invoke(t254005, NM(44), SITE(167009), t254006, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t254008 = a2_100820; ({ const Value t254009[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254008, NM(1039), SITE(167010), t254009, uint32_t(6)); }); });
(void)({ const Value t254010 = TX(1869); set(a2_100820, NM(220), t254010, SITE(167011)); t254010; });
(void)({ const Value t254011 = a2_100820; ({ const Value t254012[] = {get(b_100821, NM(1498), SITE(167012)), Value(0.0), Value(0.0)}; invoke(t254011, NM(46), SITE(167013), t254012, uint32_t(3)); }); });
(void)({ const Value t254013 = x_100808; invoke(t254013, NM(31), SITE(167014), nullptr, uint32_t(0)); });
(void)({ const Value t254014 = x_100808; ({ const Value t254015[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254014, NM(1039), SITE(167015), t254015, uint32_t(6)); }); });
(void)({ const Value t254016 = x_100808; ({ const Value t254017[] = {get(a2_100820, NM(1498), SITE(167016)), Value(0.0), Value(0.0)}; invoke(t254016, NM(46), SITE(167017), t254017, uint32_t(3)); }); });
(void)({ const Value t254018 = x_100808; invoke(t254018, NM(38), SITE(167018), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_100811, NM(847), SITE(167019)))) {
(void)({ const Value t254019 = self; ({ const Value t254020[] = {x_100808, V3_100809, get(q2_100811, NM(847), SITE(167020))}; invoke(t254019, NM(847), SITE(167021), t254020, uint32_t(3)); }); });
}
return undefined;
}
// function 157294
Value w18578(const Call& c) { (void)c;   const Value c2_100919 = c.fn->held_()[0];  Value p_100920 = c[0]; 
return ({ Value t254262 = get(get(get(get(c2_100919, NM(633), SITE(167192)), NM(53), SITE(167193)), NM(2183), SITE(167194)), NM(4), SITE(167195)); Value t254263 = get(get(get(get(c2_100919, NM(633), SITE(167196)), NM(53), SITE(167197)), NM(2183), SITE(167198)), NM(182), SITE(167199)); Value t254264 = get(c2_100919, NM(77), SITE(167200)); f5230(p_100920, t254262, t254263, t254264, get(c2_100919, NM(122), SITE(167201)), TX(2408)); });
}
// function 157351
Value w18595(const Call& c) { (void)c;     Value c2_100948 = c[0]; 
if (truthy(get(get(c2_100948, NM(77), SITE(167303)), NM(3926), SITE(167304)))) {
return undefined;
}
double g_100949 = ({ Value t254344 = get(get(c2_100948, NM(2206), SITE(167305)), NM(8), SITE(167306)); (num(t254344) - (0.13 * num(get(get(c2_100948, NM(2206), SITE(167307)), NM(135), SITE(167308))))); }); Value a2_100950 = add(get(get(get(get(c2_100948, NM(633), SITE(167309)), NM(53), SITE(167310)), NM(632), SITE(167311)), NM(7), SITE(167312)), Value(0.1)); double L3_100951 = Jmax(1.2, (num(add(get(get(c2_100948, NM(633), SITE(167313)), NM(126), SITE(167314)), Value(0.2))) - num(a2_100950))); double v_100952 = 0.22; double T22_100953 = (((2.0 * L3_100951) / v_100952) + 6.0); double u_100954 = Jmod(num(get(c2_100948, NM(122), SITE(167315))), T22_100953); double d1_100955 = (L3_100951 / v_100952); double dir_100956 = ((u_100954 < (d1_100955 + 3.0)) ? 1.0 : (-1.0)); Value X_100957 = ((u_100954 < d1_100955) ? add(a2_100950, Value((u_100954 * v_100952))) : ((u_100954 < (d1_100955 + 3.0)) ? add(a2_100950, Value(L3_100951)) : ((u_100954 < ((2.0 * d1_100955) + 3.0)) ? Value((num(add(a2_100950, Value(L3_100951))) - (((u_100954 - d1_100955) - 3.0) * v_100952))) : a2_100950)));
(void)({ const Value t254345 = get(c2_100948, NM(221), SITE(167316)); ({ const Value t254346[] = {({ const Value t254347 = c2_100948; ({ const Value t254348[] = {X_100957}; invoke(t254347, NM(83), SITE(167317), t254348, uint32_t(1)); }); }), Value(g_100949), Value(function(w18596, "", 1, {c2_100948, Value(dir_100956)}, 2))}; invoke(t254345, NM(53), SITE(167318), t254346, uint32_t(3)); }); });
(void)({ const Value t254349 = X_100957; set(get(c2_100948, NM(77), SITE(167319)), NM(3927), t254349, SITE(167320)); t254349; });
return undefined;
}
// swing2 157429
Value w18607(const Call& c) { (void)c;     Value t_100979 = c[0]; Value from3_100980 = c[1]; 
return Value((-std::cos(((num(t_100979) - num(from3_100980)) * 9.0))));
}
// cat2 157847
Value w18689(const Call& c) { (void)c;     Value p_101111 = c[0]; Value t_101112 = c[1]; Value t254730 = c[2]; if (t254730.undef()) t254730 = Value(object()); Value s2_101113 = t254730; 
Value f3_101114 = TX(16298); Value d_101115 = TX(16299); double br_101116 = (std::sin((num(t_101112) * 1.7)) * 0.006); double ear_101117 = ((Jmod(num(t_101112), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_101113, NM(769), SITE(167567)))) {
{
(void)({ const Value t254731 = p_101111; ({ const Value t254732[] = {glue({TX(16300), Value((0.06 + (0.03 * std::sin((num(t_101112) * 1.6)))))}), Value(0.0), f3_101114, Value(0.035)}; invoke(t254731, NM(217), SITE(167568), t254732, uint32_t(4)); }); });
(void)({ const Value t254733 = p_101111; ({ const Value t254734[] = {TX(16301), f3_101114}; invoke(t254733, NM(217), SITE(167569), t254734, uint32_t(2)); }); });
(void)({ const Value t254735 = p_101111; ({ const Value t254736[] = {Value((-0.03)), Value(0.34), Value(function(w18690, "", 1, {t_101112, f3_101114, d_101115, Value(ear_101117)}, 2))}; invoke(t254735, NM(431), SITE(167570), t254736, uint32_t(3)); }); });
(void)({ const Value t254737 = p_101111; ({ const Value t254738[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16302), Value(0.0)}; invoke(t254737, NM(126), SITE(167571), t254738, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t254739 = p_101111; ({ const Value t254740[] = {glue({TX(16303), Value((0.2 + br_101116)), TX(3734), Value((0.25 + br_101116)), TX(16304)}), f3_101114}; invoke(t254739, NM(217), SITE(167572), t254740, uint32_t(2)); }); });
for (Walk t254741(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t254741.next();) { const Value t254742 = listOf(t254741.now()); Value a2_101119 = element(t254742, 0.0); Value b_101120 = element(t254742, 1.0);
(void)({ const Value t254743 = p_101111; ({ const Value t254744[] = {listed({listed({a2_101119, add(b_101120, Value(br_101116))}), listed({add(a2_101119, Value(0.015)), Value((num(b_101120) - 0.07))})}), d_101115, Value(0.014)}; invoke(t254743, NM(183), SITE(167573), t254744, uint32_t(3)); }); });
}
(void)({ const Value t254745 = p_101111; ({ const Value t254746[] = {glue({TX(16305), Value(((-0.02) + (truthy(get(s2_101113, NM(2214), SITE(167574))) ? (0.02 * std::sin((num(t_101112) * 9.0))) : 0.0))), TX(16306)}), Value(0.0), f3_101114, Value(0.045)}; invoke(t254745, NM(217), SITE(167575), t254746, uint32_t(4)); }); });
(void)({ const Value t254747 = p_101111; ({ const Value t254748[] = {TX(16307), Value(0.0), TX(16302), Value(0.045)}; invoke(t254747, NM(217), SITE(167576), t254748, uint32_t(4)); }); });
(void)({ const Value t254749 = p_101111; ({ const Value t254750[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_101113, NM(635), SITE(167577))) ? 0.07 : 0.0))), Value(function(w18691, "", 1, {t_101112, f3_101114, d_101115, s2_101113, Value(ear_101117)}, 2))}; invoke(t254749, NM(431), SITE(167578), t254750, uint32_t(3)); }); });
return undefined;
}
// function 158164
Value w18703(const Call& c) { (void)c;   const Value c2_101168 = c.fn->held_()[0]; const Value near13_101164 = c.fn->held_()[1]; const Value R3_101169 = c.fn->held_()[2]; const double deck4_101167 = num(c.fn->held_()[3]);  Value p_101170 = c[0]; 
return ({ const Value t254876 = p_101170; ({ const Value t254877[] = {c2_101168, Value(0.0), Value(function(w18704, "", 1, {near13_101164, R3_101169, Value(deck4_101167)}, 2))}; invoke(t254876, NM(431), SITE(167649), t254877, uint32_t(3)); }); });
}
// function 158697
Value w18815(const Call& c) { (void)c;     Value c2_101462 = c[0]; 
return ({ const Value t255624 = get(c2_101462, NM(977), SITE(168225)); truthy(t255624) ? t255624 : get(get(c2_101462, NM(425), SITE(168226)), NM(1133), SITE(168227)); });
}
// function 158701
Value w18816(const Call& c) { (void)c;      
return Value(1.0);
}
// key 158753
Value w18857(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5027;
}
// lift 158754
Value w18858(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5030;
}
// extras2 159274
Value w18902(const Call& c) { (void)c;      
return undefined;
}
// function 159895
Value w18957(const Call& c) { (void)c;   const double o_101715 = num(c.fn->held_()[0]); const Value t_101713 = c.fn->held_()[1]; const Value s2_101712 = c.fn->held_()[2];  Value p_101718 = c[0]; 
return ({ const Value t256359 = p_101718; ({ const Value t256360[] = {Value(0.0), Value(0.0), Value(function(w18958, "", 1, {Value(o_101715)}, 2)), Value(({ double t256363 = (0.02 * std::sin((num(t_101713) * 0.8))); (t256363 + ({ double t256362 = (num(({ const Value t256361 = get(s2_101712, NM(2194), SITE(168761)); truthy(t256361) ? t256361 : Value(0.0); })) * 0.2); (t256362 * std::sin((num(t_101713) * 5.0))); })); }))}; invoke(t256359, NM(431), SITE(168762), t256360, uint32_t(4)); }); });
}
// function 160254
Value w19048(const Call& c) { (void)c;   Box* s2_101917 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101917->v = Value(Jmod((num(s2_101917->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// half3 160363
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value p_101922 = c[0]; Value t256945 = c[1]; if (t256945.undef()) t256945 = Value(0.5); Value w_101923 = t256945; 
(void)({ const Value t256946 = p_101922; ({ const Value t256947[] = {glue({TX(1643), Value(((-num(w_101923)) / 2.0)), TX(7207), Value(((-num(w_101923)) / 2.0)), TX(197), Value((num(w_101923) * 0.5)), TX(16550), Value((num(w_101923) * 0.52)), TX(1525), Value((num(w_101923) / 2.0)), TX(197), Value((num(w_101923) * 0.5)), TX(197), Value((num(w_101923) / 2.0)), TX(6694)}), TX(4455), G.INK13_5087, Value(0.01)}; invoke(t256946, NM(217), SITE(169210), t256947, uint32_t(4)); }); });
(void)({ const Value t256948 = p_101922; ({ const Value t256949[] = {glue({TX(1643), Value(((-num(w_101923)) / 2.0)), TX(7207), Value(((-num(w_101923)) / 2.0)), TX(197), Value((num(w_101923) * 0.5)), TX(16550), Value((num(w_101923) * 0.52))}), Value(0.0), TX(4072), Value(0.02)}; invoke(t256948, NM(217), SITE(169211), t256949, uint32_t(4)); }); });
for (Walk t256950(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t256950.next();) { const Value t256951 = listOf(t256950.now()); Value a2_101924 = element(t256951, 0.0); Value b_101925 = element(t256951, 1.0); Value r_101926 = element(t256951, 2.0);
(void)({ const Value t256952 = p_101922; ({ const Value t256953[] = {Value(((num(a2_101924) * num(w_101923)) * 2.0)), Value(((num(b_101925) * num(w_101923)) * 2.0)), r_101926, Value((num(r_101926) * 0.8)), TX(16551), Value(0.0)}; invoke(t256952, NM(216), SITE(169212), t256953, uint32_t(6)); }); });
}
return undefined;
}
// on7 161373
Value w19173(const Call& c) { (void)c;     Value t_102271 = c[0]; Value a2_102272 = c[1]; Value b_102273 = c[2]; 
return Value((less(t_102271, a2_102272, 3) && less(t_102271, b_102273, 0)));
}
// function 162627
Value w19319(const Call& c) { (void)c;     Value q2_102687 = c[0]; 
return listed({q2_102687, TX(3932), Value((-3.0)), Value(0.15)});
}
// function 162643
Value w19330(const Call& c) { (void)c;     Value c2_102696 = c[0]; 
return Value(!looseEqual(get(c2_102696, NM(457), SITE(170439)), null));
}
// at 164084
Value w19544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103293 = c[0]; 
return (truthy(({ const Value t260900 = ({ const Value t260899 = who4_103293; !truthy(t260899) ? t260899 : Value(!equal(who4_103293, TX(2880))); }); !truthy(t260900) ? t260900 : element(G.ROOM12_5217, who4_103293); })) ? who4_103293 : (truthy(({ const Value t260898 = get(G.ROOM12_5217, NM(447), SITE(172546)); !truthy(t260898) ? t260898 : Value((equal(who4_103293, TX(2880)) || equal(get(self, NM(419), SITE(172547)), TX(2885)))); })) ? TX(3335) : get(self, NM(419), SITE(172545))));
}
// live 165408
Value w19753(const Call& c) { (void)c;      
return undefined;
}
// bake 166044
Value w19830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104223 = c[0]; 
return ({ const Value t263318 = get(self, NM(4001), SITE(174338)); const Value t263319 = k_104223; Value t263317 = element(t263318, t263319); if (!truthy(t263317)) { t263317 = (equal(k_104223, TX(1078)) ? ({ const Value t263320 = self; invoke(t263320, NM(341), SITE(174339), nullptr, uint32_t(0)); }) : (equal(k_104223, TX(663)) ? ({ const Value t263321 = self; invoke(t263321, NM(959), SITE(174340), nullptr, uint32_t(0)); }) : ({ const Value t263322 = self; ({ const Value t263323[] = {k_104223}; invoke(t263322, NM(929), SITE(174341), t263323, uint32_t(1)); }); }))); put(t263318, t263319, t263317); } t263317; });
}
// slips 166980
Value w19948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104764 = c[0]; 
Value l_104765 = (truthy(lengthOf(get(get(self, NM(633), SITE(175449)), NM(1994), SITE(175450)), SITE(175451))) ? get(get(self, NM(633), SITE(175443)), NM(1994), SITE(175444)) : (truthy(get(get(self, NM(217), SITE(175447)), NM(3819), SITE(175448))) ? listed({listed({Value((-9.0)), TX(17204), Value((-num(get(get(self, NM(217), SITE(175445)), NM(3819), SITE(175446)))))})}) : Value(array()))); Value n3_104766 = lengthOf(l_104765, SITE(175452)); double gap3_104767 = Jmin(0.185, ((G.WIDE13_5372 - 0.03) / Jmax(1.0, num(n3_104766)))); Value size2_104768 = ({ const Value t264687[] = {Value(({ double t264689 = (14.0 * Jmin(2.0, num(({ const Value t264688 = get(self, NM(2591), SITE(175453)); truthy(t264688) ? t264688 : Value(1.0); })))); (t264689 / num(get(self, NM(135), SITE(175454)))); })), Value(0.03), Value(0.042)}; call(G.clamp48_5367, undefined, t264687, uint32_t(3)); });
(void)({ const Value t264690 = l_104765; ({ const Value t264691[] = {Value(function(w19949, "", 2, {n3_104766, Value(gap3_104767), p_104764, size2_104768, self}, 2))}; invoke(t264690, NM(21), SITE(175455), t264691, uint32_t(1)); }); });
return undefined;
}
// heardshop 167909
Value w20077(const Call& c) { (void)c;     Value q2_105320 = c[0]; 
return made(SHAPE(2737), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4408), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2865), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(693), Value((-3.0)), Value(0.3)})}), Value(function(w20078, "back", 3, {}, 2)), Value(function(w20081, "live", 2, {q2_105320}, 2))});
}
// back 168141
Value w20115(const Call& c) { Globals& G = *now_; (void)c;     Value p_105423 = c[0]; Value w_105424 = c[1]; Value h4_105425 = c[2]; 
return ({ const Value t266261[] = {p_105423, w_105424, h4_105425, made(SHAPE(2741), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5439, undefined, t266261, uint32_t(4)); });
}
// function 168478
Value w20175(const Call& c) { (void)c;   Box* i_105566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_105564 = c.fn->held_()[1];  Value p2_105567 = c[0]; 
(void)({ const Value t266710 = p2_105567; ({ const Value t266711[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t266713 = listed({TX(16546), TX(4073), TX(17451), TX(17452)}); element(t266713, Jmod(double(i32(num(({ Value t266712 = i_105566->v; add(t266712, Value((num(a2_105564) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t266710, NM(221), SITE(176419), t266711, uint32_t(3)); }); });
return undefined;
}
// function 168574
Value w20192(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105616 = c[0]; 
{ double i_105617 = 0.0;
for (; (i_105617 < 2.0); (i_105617 = (i_105617 + 1.0))) {
(void)({ const Value t266856 = p2_105616; ({ const Value t266857[] = {Value((-0.05)), Value((0.008 * i_105617)), Value(0.1), Value(0.01), TX(17475), G.INK20_5413, Value(0.0), Value(0.004)}; invoke(t266856, NM(126), SITE(176462), t266857, uint32_t(8)); }); });
} }
return undefined;
}
// function 169362
Value w20289(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105983 = c[0]; 
return ({ const Value t267650[] = {p2_105983, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t267650, uint32_t(2)); });
}
// function 169528
Value w20316(const Call& c) { (void)c;     Value p2_106053 = c[0]; 
(void)({ const Value t267871 = p2_106053; ({ const Value t267872[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17569)}; invoke(t267871, NM(126), SITE(177021), t267872, uint32_t(5)); }); });
return undefined;
}
// function 170693
Value w20524(const Call& c) { (void)c;     Value p2_106606 = c[0]; Value h4_106607 = c[1]; 
return ({ const Value t269496 = p2_106606; ({ const Value t269497[] = {add(element(h4_106607, 0.0), Value(0.11)), Value((num(element(h4_106607, 1.0)) - 0.02)), Value(function(w20525, "", 1, {}, 2)), Value((-0.25))}; invoke(t269496, NM(431), SITE(177730), t269497, uint32_t(4)); }); });
}
// live 170798
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value p_106676 = c[0]; Value t_106677 = c[1]; Value q3_106678 = c[2]; 
double y_106679 = 0.16; double v_106680 = (truthy(get(q3_106678, NM(523), SITE(177814))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_106677) / 7.0))))); double spin_106681 = (less(t_106677, Value(7.0), 0) ? ({ double t269680 = (9.0 * num(t_106677)); (t269680 - (((9.0 * num(t_106677)) * num(t_106677)) / 14.0)); }) : 31.5);
(void)({ const Value t269681 = p_106676; ({ const Value t269682[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t269681, NM(315), SITE(177815), t269682, uint32_t(4)); }); });
(void)({ const Value t269683 = p_106676; ({ const Value t269684[] = {Value(0.98), Value((y_106679 - 0.04)), Value(function(w20549, "", 1, {Value(spin_106681)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t269683, NM(431), SITE(177816), t269684, uint32_t(6)); }); });
{ double i_106683 = 0.0;
for (; (i_106683 < 9.0); (i_106683 = (i_106683 + 1.0))) {
{
double a2_106684 = (0.2 + (i_106683 * 0.2));
(void)({ const Value t269686 = p_106676; ({ const Value t269687[] = {listed({listed({Value(a2_106684), Value((-0.05))}), listed({Value(((a2_106684 + 0.03) + (0.01 * num(({ const Value t269688[] = {add(t_106677, Value(i_106683))}; call(G.sin11_5471, undefined, t269688, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t269689[] = {Value(i_106683), Value(2.0)}; call(G.hash_226, undefined, t269689, uint32_t(2)); })))))})}), (truthy(Jmod(i_106683, 2.0)) ? TX(17958) : TX(17953)), Value(0.012)}; invoke(t269686, NM(183), SITE(177817), t269687, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 170904
Value w20574(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106755 = c[0]; 
(void)({ const Value t269850 = p2_106755; ({ const Value t269851[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4072), G.INK21_5468, Value(0.012), Value(0.003)}; invoke(t269850, NM(126), SITE(177901), t269851, uint32_t(8)); }); });
(void)({ const Value t269852 = p2_106755; ({ const Value t269853[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6201), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t269852, NM(126), SITE(177902), t269853, uint32_t(8)); }); });
(void)({ const Value t269854 = p2_106755; ({ const Value t269855[] = {TX(17639), Value(0.0), Value(0.06), Value(0.09), TX(17640)}; invoke(t269854, NM(122), SITE(177903), t269855, uint32_t(5)); }); });
return undefined;
}
// function 171065
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value p_106853 = c[0]; Value w_106854 = c[1]; Value h4_106855 = c[2]; 
(void)({ const Value t270096[] = {p_106853, w_106854, h4_106855, TX(17760), TX(18014)}; call(G.night10_5432, undefined, t270096, uint32_t(5)); });
for (Walk t270097(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t270097.next();) { const Value t270098 = listOf(t270097.now()); Value a2_106856 = element(t270098, 0.0); Value b_106857 = element(t270098, 1.0); Value r_106858 = element(t270098, 2.0);
(void)({ const Value t270099 = p_106853; ({ const Value t270100[] = {a2_106856, Value((num(h4_106855) * num(b_106857))), r_106858, TX(18015), Value(0.0)}; invoke(t270099, NM(112), SITE(178020), t270100, uint32_t(5)); }); });
}
return undefined;
}
// bake 171403
Value w20671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_107052 = get(self, NM(426), SITE(178311)); bool flat10_107053 = (less(get(self, NM(428), SITE(178312)), Value(0.5), 0) && !truthy(get(E2_107052, NM(832), SITE(178313)))); Value low9_107054 = (flat10_107053 ? Value(Jmin(num(({ const Value t270573 = get(E2_107052, NM(450), SITE(178314)); !t270573.none() ? t270573 : Value(0.5); })), 0.2)) : ({ const Value t270574 = get(E2_107052, NM(450), SITE(178315)); !t270574.none() ? t270574 : Value(0.5); })); Value W8_107055 = (flat10_107053 ? Value(({ Value t270579 = get(E2_107052, NM(4), SITE(178316)); Jmax(num(t270579), ({ Value t270578 = add(({ const Value t270577 = ({ const Value t270576 = get(E2_107052, NM(13), SITE(178317)); truthy(t270576) ? t270576 : ({ Value t270575 = G.TOPS4_5532; element(t270575, get(self, NM(64), SITE(178318))); }); }); truthy(t270577) ? t270577 : Value(1.88); }), low9_107054); (num(t270578) / num(get(self, NM(428), SITE(178319)))); })); })) : (truthy(({ const bool t270584 = less(get(self, NM(428), SITE(178324)), Value(0.5), 0); !t270584 ? Value(t270584) : ({ Value t270583 = G.TOPS4_5532; element(t270583, get(self, NM(64), SITE(178325))); }); })) ? Value(({ Value t270582 = get(E2_107052, NM(4), SITE(178320)); Jmax(num(t270582), ({ Value t270581 = add(({ Value t270580 = G.TOPS4_5532; element(t270580, get(self, NM(64), SITE(178321))); }), low9_107054); (num(t270581) / num(get(self, NM(428), SITE(178322)))); })); })) : get(E2_107052, NM(4), SITE(178323)))); const Value t270587 = listOf(({ const Value t270585 = self; ({ const Value t270586[] = {get(self, NM(428), SITE(178326)), Value(0.0)}; invoke(t270585, NM(2576), SITE(178327), t270586, uint32_t(2)); }); })); Value b_107056 = element(t270587, 0.0); Value l_107057 = element(t270587, 1.0); double M7_107058 = ({ const double t270588 = (num(get(get(self, NM(128), SITE(178328)), NM(27), SITE(178329))) / num(W8_107055)); set(self, NM(1302), Value(t270588), SITE(178330)); t270588; }); double h4_107059 = ({ const double t270589 = ((num(get(get(self, NM(128), SITE(178331)), NM(40), SITE(178332))) / M7_107058) - num(low9_107054)); set(self, NM(200), Value(t270589), SITE(178333)); t270589; });
(void)({ const double t270591 = Jround(({ Value t270590 = get(get(self, NM(128), SITE(178334)), NM(40), SITE(178335)); (num(t270590) - (num(low9_107054) * M7_107058)); })); set(self, NM(224), Value(t270591), SITE(178336)); t270591; });
Value p_107060 = ({ const Value t270592[] = {({ const Value t270593 = b_107056; ({ const Value t270594[] = {TX(19)}; invoke(t270593, NM(41), SITE(178337), t270594, uint32_t(1)); }); }), Value(M7_107058)}; construct(G.Pen9_5466, t270592, uint32_t(2)); });
if (truthy(get(E2_107052, NM(832), SITE(178338)))) {
(void)({ const bool t270595 = true; set(p_107060, NM(832), Value(t270595), SITE(178339)); t270595; });
}
(void)({ const Value t270596 = p_107060; ({ const Value t270597[] = {Value(0.0), get(self, NM(224), SITE(178340)), Value(function(w20672, "", 1, {E2_107052, W8_107055, Value(h4_107059), self}, 2))}; invoke(t270596, NM(53), SITE(178341), t270597, uint32_t(3)); }); });
Value y_107061 = ({ const Value t270598 = l_107057; ({ const Value t270599[] = {TX(19)}; invoke(t270598, NM(41), SITE(178342), t270599, uint32_t(1)); }); });
(void)({ const Value t270600 = glue({TX(2404), get(E2_107052, NM(1144), SITE(178343)), TX(21)}); set(y_107061, NM(25), t270600, SITE(178344)); t270600; });
(void)({ const Value t270601 = y_107061; ({ const Value t270602[] = {Value(0.0), Value(0.0), get(l_107057, NM(27), SITE(178345)), get(l_107057, NM(40), SITE(178346))}; invoke(t270601, NM(44), SITE(178347), t270602, uint32_t(4)); }); });
(void)({ const Value t270603 = TX(296); set(y_107061, NM(220), t270603, SITE(178348)); t270603; });
for (Walk t270604(({ const Value t270606 = get(E2_107052, NM(258), SITE(178349)); truthy(t270606) ? t270606 : Value(array()); })); t270604.next();) { const Value t270605 = listOf(t270604.now()); Value a2_107063 = element(t270605, 0.0); Value b2_107064 = element(t270605, 1.0); Value r_107065 = element(t270605, 2.0); Value q2_107066 = element(t270605, 3.0); Value c2_107067 = element(t270605, 4.0); Value al_107068 = element(t270605, 5.0);
(void)({ double t270608 = (num(a2_107063) * M7_107058); double t270609 = ({ Value t270607 = get(self, NM(224), SITE(178350)); (num(t270607) - (num(b2_107064) * M7_107058)); }); double t270610 = (num(r_107065) * M7_107058); f1760(y_107061, Value(t270608), Value(t270609), Value(t270610), Value((num(q2_107066) * M7_107058)), c2_107067, al_107068); });
}
return undefined;
}
// function 172151
Value w20785(const Call& c) { (void)c;     Value c2_107272 = c[0]; 
return Value(!truthy(get(c2_107272, NM(1929), SITE(179567))));
}
// function 173648
Value w21032(const Call& c) { (void)c;     Value r_107729 = c[0]; 
return ({ const Value t273467 = r_107729; invoke(t273467, NM(1216), SITE(181312), nullptr, uint32_t(0)); });
}
// function 173864
Value w21079(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_5738;
}
// function 174217
Value w21139(const Call& c) { (void)c;     Value d_107817 = c[0]; 
return get(d_107817, NM(64), SITE(181732));
}
// slide3 174220
Value w21143(const Call& c) { (void)c;     Value k_107820 = c[0]; Value n3_107821 = c[1]; Value v_107822 = c[2]; Value hi_107823 = c[3]; Value t273915 = c[4]; if (t273915.undef()) t273915 = TX(2); Value note2_107824 = t273915; 
return glue({TX(13920), n3_107821, TX(13921), k_107820, TX(18543), k_107820, TX(18544), hi_107823, TX(13925), Value((less(hi_107823, Value(5.0), 1) ? 0.1 : 0.02)), TX(13951), v_107822, TX(18545), note2_107824, TX(13929)});
}
// onScreen 174279
Value w21181(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274167[] = {TX(18764), TX(18765), G.MUCH_5758, get(get(G.S36_5584, NM(1034), SITE(182018)), NM(4059), SITE(182019)), ({ Value t274168 = G.MUCHLINE_5805; element(t274168, get(get(G.S36_5584, NM(1034), SITE(182020)), NM(4059), SITE(182021))); })}; call(G.ask_5792, undefined, t274167, uint32_t(5)); }), ({ const Value t274169[] = {TX(18766), TX(18767), G.MUCH_5758, get(get(G.S36_5584, NM(1034), SITE(182022)), NM(4060), SITE(182023)), add(({ Value t274170 = G.MUCHLINE_5805; element(t274170, get(get(G.S36_5584, NM(1034), SITE(182024)), NM(4060), SITE(182025))); }), TX(18768))}; call(G.ask_5792, undefined, t274169, uint32_t(5)); }), TX(18769), (truthy(get(G.pad2_5854, NM(101), SITE(182030))) ? glue({TX(18770), ({ const Value t274175 = ({ const Value t274174 = ({ const Value t274171 = G.pad2_5854; ({ const Value t274172[] = {element(({ const Value t274173[] = {get(get(G.pad2_5854, NM(16), SITE(182026)), NM(218), SITE(182027))}; call(G.codes_4551, undefined, t274173, uint32_t(1)); }), 0.0)}; invoke(t274171, NM(64), SITE(182028), t274172, uint32_t(1)); }); }); invoke(t274174, NM(1980), SITE(182029), nullptr, uint32_t(0)); }); truthy(t274175) ? t274175 : TX(18771); }), TX(2801)}) : TX(2)), TX(18080), ({ const Value t274176[] = {TX(18772), TX(18773), listed({listed({Value(0.0), TX(18774)}), listed({Value(1.0), TX(18775)}), listed({Value(3.0), TX(18776)}), listed({Value(2.0), TX(18777)})}), get(get(G.S36_5584, NM(2360), SITE(182031)), NM(876), SITE(182032)), ({ Value t274177 = listed({TX(2), TX(18778), TX(18779), TX(18780)}); element(t274177, get(get(G.S36_5584, NM(2360), SITE(182033)), NM(876), SITE(182034))); })}; call(G.ask_5792, undefined, t274176, uint32_t(5)); }), ({ const Value t274178[] = {TX(18781), TX(18782), listed({TX(18783), TX(18557), TX(18784)}), get(get(G.S36_5584, NM(2360), SITE(182035)), NM(177), SITE(182036))}; call(G.ask_5792, undefined, t274178, uint32_t(4)); }), ({ const Value t274179[] = {TX(18785), TX(18786), listed({TX(18787), TX(18557), TX(18788)}), get(get(G.S36_5584, NM(2360), SITE(182037)), NM(299), SITE(182038)), TX(18789)}; call(G.ask_5792, undefined, t274179, uint32_t(5)); })});
}
// function 174844
Value w21295(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274758 = ({ const Value t274757 = get(G.S36_5584, NM(2337), SITE(182523)); !truthy(t274757) ? t274757 : get(G.host3_5565, NM(1992), SITE(182524)); }); truthy(t274758) ? t274758 : null; });
}
// function 175005
Value w21346(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f11, "roadshape.js:52 free4"},
{(const void*)f59, "flow.js:11 lone"},
{(const void*)w99, "leafwork.js:35 function"},
{(const void*)w119, "mould.js:27 fill"},
{(const void*)f262, "window.js:11 man4"},
{(const void*)f264, "window.js:20 ink"},
{(const void*)f305, "road.js:63 up6"},
{(const void*)w340, "road.js:138 function"},
{(const void*)f511, "massif.js:21 massif"},
{(const void*)w550, "figure.js:175 function"},
{(const void*)w643, "figure.js:215 baby"},
{(const void*)w712, "wildkin.js:21 eye"},
{(const void*)w747, "nature.js:22 function"},
{(const void*)w789, "stationroom.js:97 function"},
{(const void*)f883, "restplace.js:72 house"}, {(const void*)w883, "restplace.js:72 house"},
{(const void*)g908, "stationlocal.js:57 function"}, {(const void*)w908, "stationlocal.js:57 function"},
{(const void*)w1006, "stationlocal.js:120 function"},
{(const void*)g1102, "stationwild.js:16 function"}, {(const void*)w1102, "stationwild.js:16 function"},
{(const void*)w1138, "stationwild.js:30 function"},
{(const void*)g1369, "stationmoonrest.js:42 function"}, {(const void*)w1369, "stationmoonrest.js:42 function"},
{(const void*)g1372, "stationplays.js:17 sniff"}, {(const void*)w1372, "stationplays.js:17 sniff"},
{(const void*)w1491, "stationlife.js:237 function"},
{(const void*)f1571, "carart.js:1182 f3"},
{(const void*)f1645, "carart.js:1362 rim4"},
{(const void*)f1790, "roadcut.js:12 Y02"},
{(const void*)w1828, "groundwork.js:19 function"},
{(const void*)f1919, "roadpaint.js:90 curb"},
{(const void*)f1927, "roadpaint.js:103 lights"},
{(const void*)f2000, "roadview.js:334 p"},
{(const void*)f2047, "roadview.js:425 see3"},
{(const void*)f2100, "roadview.js:512 animal"}, {(const void*)w2100, "roadview.js:512 animal"},
{(const void*)f2168, "roadview.js:649 plate5"},
{(const void*)f2177, "roadview.js:673 touch2"},
{(const void*)f2223, "roadview.js:168 onGround"}, {(const void*)w2223, "roadview.js:168 onGround"},
{(const void*)f2236, "roadview.js:173 tone3"}, {(const void*)w2236, "roadview.js:173 tone3"},
{(const void*)f2250, "roadview.js:185 go4"},
{(const void*)w2275, "roadview.js:272 function"},
{(const void*)w2283, "roadview.js:281 little"},
{(const void*)f2292, "roadview.js:294 wetter"}, {(const void*)w2292, "roadview.js:294 wetter"},
{(const void*)w2310, "roadview.js:569 function"},
{(const void*)w2355, "roadview.js:804 function"},
{(const void*)f2455, "nevadaland.js:35 to"},
{(const void*)f2593, "rider.js:3 rider5"},
{(const void*)w2633, "africaview.js:91 X"},
{(const void*)w2710, "asiaview.js:86 function"},
{(const void*)f3020, "moonlock.js:80 lockSounds"}, {(const void*)w3020, "moonlock.js:80 lockSounds"},
{(const void*)w3032, "moontown.js:141 fig"},
{(const void*)w3101, "mooncity.js:108 function"},
{(const void*)f3234, "moonsky.js:9 bend2"}, {(const void*)w3234, "moonsky.js:9 bend2"},
{(const void*)f3288, "moonlockview.js:95 at14"},
{(const void*)f3349, "dreamview.js:88 glassdome"},
{(const void*)w3468, "japantokyo.js:135 function"},
{(const void*)w3649, "stamps.js:66 function"},
{(const void*)w3703, "gallery.js:17 function"},
{(const void*)f3788, "bridges.js:38 put6"},
{(const void*)f3810, "fans.js:33 arm3"},
{(const void*)w3832, "sites.js:315 function"},
{(const void*)f3867, "sites.js:361 free4"},
{(const void*)f3880, "mend.js:19 side7"},
{(const void*)w3901, "stop.js:21 function"},
{(const void*)f4031, "form3.js:164 hold2"},
{(const void*)w4054, "form3.js:192 function"},
{(const void*)f4109, "houses.js:52 U2"},
{(const void*)f4113, "houses.js:54 e"},
{(const void*)f4145, "storypeople.js:36 sc"},
{(const void*)w4168, "meet.js:11 at"},
{(const void*)f4313, "skin.js:10 at14"},
{(const void*)w4357, "skin.js:39 function"},
{(const void*)f4375, "solid.js:16 outline"},
{(const void*)w4411, "solid.js:47 function"},
{(const void*)w4492, "solid.js:93 function"},
{(const void*)w4581, "traffic.js:152 rear"},
{(const void*)f4585, "traffic.js:156 screen3"},
{(const void*)f4672, "rear.js:48 bore"},
{(const void*)f4863, "builder.js:15 target"},
{(const void*)w4886, "builder.js:41 function"},
{(const void*)f4949, "story.js:578 put6"},
{(const void*)w5023, "career.js:368 function"},
{(const void*)f5027, "career.js:375 slow5"},
{(const void*)w5058, "career.js:466 function"},
{(const void*)f5128, "career.js:794 myPart"},
{(const void*)w5188, "career.js:923 function"},
{(const void*)w5208, "career.js:936 function"},
{(const void*)f5222, "shopcal.js:10 sky2"},
{(const void*)w5266, "shoprudy.js:36 function"},
{(const void*)w5453, "shopdrive.js:37 function"},
{(const void*)w5537, "shophome.js:71 function"},
{(const void*)w5576, "shopshed.js:128 view"},
{(const void*)f5607, "shopshed.js:169 found"},
{(const void*)w5643, "shopshed.js:219 function"},
{(const void*)w5780, "shopacts.js:39 function"},
{(const void*)w5832, "shopacts.js:113 fx"},
{(const void*)w5837, "shopacts.js:131 at"},
{(const void*)w5847, "shopacts.js:152 function"},
{(const void*)w5956, "shopbig.js:52 view"},
{(const void*)w5976, "shopfilm.js:52 function"},
{(const void*)w6131, "tune.js:20 function"},
{(const void*)w6168, "draw.js:112 constructor"},
{(const void*)w6185, "draw.js:168 keys"},
{(const void*)w6239, "draw.js:251 draw"},
{(const void*)w6275, "dials2.js:32 bend"},
{(const void*)w6366, "dials2.js:281 back"},
{(const void*)w6390, "dials2.js:340 function"},
{(const void*)w6391, "dials2.js:341 function"},
{(const void*)w6395, "dials2.js:351 function"},
{(const void*)w6416, "dials2.js:393 back"},
{(const void*)w6419, "dials2.js:400 function"},
{(const void*)f6428, "dials2.js:421 arc2"},
{(const void*)f6494, "dials.js:95 rnd5"},
{(const void*)w6502, "dials.js:117 function"},
{(const void*)w6646, "dials.js:398 back"},
{(const void*)w6693, "dials.js:445 X"},
{(const void*)w6816, "clocks.js:206 function"},
{(const void*)w6839, "clocks.js:226 function"},
{(const void*)w6891, "report.js:9 constructor"},
{(const void*)w6894, "report.js:13 way"},
{(const void*)w6969, "roadshape.js:21 nearOf"},
{(const void*)w7003, "motion.js:101 line"},
{(const void*)w7058, "sightnames.js:48 function"},
{(const void*)w7093, "form.js:37 beginPath"},
{(const void*)w7112, "form.js:45 save"},
{(const void*)w7133, "water.js:64 function"},
{(const void*)w7160, "germanyview.js:37 burg"},
{(const void*)f7232, "germanydom.js:6 mat5"}, {(const void*)w7232, "germanydom.js:6 mat5"},
{(const void*)w7253, "germanydom.js:43 function"},
{(const void*)w7280, "germanydom.js:90 stadium"},
{(const void*)f7313, "alpsview.js:51 H6"},
{(const void*)w7332, "alpsview.js:73 function"},
{(const void*)f7336, "alpsview.js:78 soil"},
{(const void*)w7379, "alpsview.js:147 villagers"},
{(const void*)w7438, "germanysights.js:88 tvskyline"},
{(const void*)w7473, "germanysights.js:149 function"},
{(const void*)w7532, "germanyland.js:63 function"},
{(const void*)w7573, "germanyregions.js:7 warm"},
{(const void*)w7619, "germanylittles.js:48 maytree"},
{(const void*)w7705, "roadfine.js:44 row2"},
{(const void*)w7724, "roadcars.js:68 rvtow"},
{(const void*)w7819, "roadfast.js:81 drop3"},
{(const void*)w7848, "roadclose.js:75 secs"},
{(const void*)w7936, "roadhand.js:44 want"},
{(const void*)f7937, "roadhand.js:52 ok2"},
{(const void*)w7949, "roadhand.js:83 guard"},
{(const void*)w8047, "figure.js:16 phone"},
{(const void*)w8061, "figure.js:30 yawn"},
{(const void*)w8063, "figure.js:32 backache"},
{(const void*)w8308, "moonsuit.js:20 face"},
{(const void*)w8381, "roadstop.js:129 function"},
{(const void*)w8389, "roadstop.js:135 function"},
{(const void*)w8408, "roadstop.js:184 function"},
{(const void*)w8684, "stationlife.js:164 cap"},
{(const void*)w8772, "stationlife.js:259 dirt"},
{(const void*)w8777, "stationlife.js:261 stool"},
{(const void*)w8797, "stationlife.js:262 sign"},
{(const void*)w8813, "stationlife.js:266 blink"},
{(const void*)f8868, "roadherd.js:40 see3"},
{(const void*)w9269, "clouds.js:93 function"},
{(const void*)w9409, "wild.js:139 function"},
{(const void*)w9434, "weatherview.js:55 things"},
{(const void*)w9486, "shopthings.js:5 clamp8"},
{(const void*)w9552, "shopthings.js:108 television"},
{(const void*)f9680, "roadpaint.js:9 g"},
{(const void*)w9772, "roadview.js:111 bush"},
{(const void*)w9841, "alpssights.js:59 oldfort"},
{(const void*)w10003, "alpsregions.js:53 function"},
{(const void*)w10041, "alpslittles.js:58 function"},
{(const void*)f10052, "alpslittles.js:77 disc"},
{(const void*)w10068, "alps.js:35 species"},
{(const void*)w10203, "nevadaview.js:268 function"},
{(const void*)w10308, "nevadaland.js:143 function"},
{(const void*)w10323, "nevadaland.js:182 function"},
{(const void*)w10339, "nevadaregions.js:27 species"},
{(const void*)w10455, "nevadasights.js:92 speedboats"},
{(const void*)w10461, "nevadasights.js:98 beaverpond"},
{(const void*)w10486, "nevadasights.js:130 blimphall"},
{(const void*)w10498, "nevadasights.js:141 hillletter"},
{(const void*)f10509, "nevadasights.js:155 bale"},
{(const void*)w10546, "nevadalittles.js:25 fire"},
{(const void*)w10628, "nevadalittles.js:134 planepole"},
{(const void*)w10800, "africaplants.js:32 sausage"},
{(const void*)w10825, "africahouses.js:10 spot"},
{(const void*)w10829, "africahouses.js:39 add2"},
{(const void*)w10831, "africahouses.js:56 people"},
{(const void*)w10872, "africalittles.js:44 jackal"},
{(const void*)w10878, "africalittles.js:47 each"},
{(const void*)w11004, "africaview.js:63 waterfall"},
{(const void*)f11029, "africaview.js:158 mat5"}, {(const void*)w11029, "africaview.js:158 mat5"},
{(const void*)w11053, "stalls.js:18 function"},
{(const void*)w11152, "asiaview.js:18 glow2"},
{(const void*)w11161, "asiaview.js:33 turned"},
{(const void*)w11257, "asiaview.js:311 function"},
{(const void*)f11458, "africaplaces.js:134 w"},
{(const void*)w11592, "africa.js:107 species"},
{(const void*)w11696, "asia.js:13 steep"},
{(const void*)w11847, "floridaview.js:227 guardtower"},
{(const void*)w11860, "floridaview.js:241 icecream"},
{(const void*)w11893, "floridaview.js:273 panthersign"},
{(const void*)w12027, "floridaplaces.js:209 function"},
{(const void*)f12057, "floridaplaces.js:238 ring6"},
{(const void*)w12114, "floridacity.js:8 function"},
{(const void*)w12125, "floridacity.js:25 shade"},
{(const void*)w12258, "moonstamp.js:16 box"},
{(const void*)w12259, "moonstamp.js:17 line"},
{(const void*)w12330, "moontown.js:45 market"},
{(const void*)w12341, "moontown.js:58 hoop"},
{(const void*)w12351, "moontown.js:66 function"},
{(const void*)w12574, "moonstation.js:64 function"},
{(const void*)w12599, "dreamview.js:15 tone_"},
{(const void*)w12612, "dreamview.js:95 function"},
{(const void*)w12619, "dreamview.js:109 solar"},
{(const void*)w12724, "japankit.js:66 function"},
{(const void*)w12744, "japankit.js:97 take"},
{(const void*)f12757, "japankit.js:110 to"},
{(const void*)w12806, "japantokyo.js:154 function"},
{(const void*)w12821, "japantokyo.js:224 shine2"},
{(const void*)w12868, "japanplaces.js:35 kannon"},
{(const void*)w13071, "japanlittles.js:152 stopsign"},
{(const void*)w13075, "japancars.js:5 add8"},
{(const void*)f13081, "japancars.js:35 mat5"},
{(const void*)w13085, "japancars.js:40 price"},
{(const void*)w13149, "track.js:16 back"},
{(const void*)w13273, "portal.js:9 front4"},
{(const void*)w13391, "sites.js:145 rope"},
{(const void*)w13408, "sites.js:171 build"},
{(const void*)w13445, "sites.js:254 function"},
{(const void*)w13481, "backs.js:11 alps"},
{(const void*)w13497, "close.js:19 plant"},
{(const void*)w13504, "close.js:22 make"},
{(const void*)w13662, "moon.js:146 function"},
{(const void*)f13707, "moon.js:159 A3"},
{(const void*)w13735, "moon.js:167 function"},
{(const void*)w13764, "moon.js:214 function"},
{(const void*)w13765, "moon.js:216 put"},
{(const void*)w13839, "houses.js:8 function"},
{(const void*)w13858, "meet.js:1 near"},
{(const void*)w13896, "cast.js:7 one5"},
{(const void*)w13897, "cast.js:15 constructor"},
{(const void*)w13937, "scene.js:10 mixc10"},
{(const void*)w13951, "scene.js:36 mild"},
{(const void*)w13968, "scene.js:59 function"},
{(const void*)w14013, "scene.js:114 function"},
{(const void*)w14146, "scene.js:228 function"},
{(const void*)w14195, "scene.js:295 function"},
{(const void*)w14340, "traffic.js:78 back"},
{(const void*)w14358, "traffic.js:113 livery"},
{(const void*)w14601, "traffic.js:542 flat7"},
{(const void*)w14715, "eight.js:34 rear"},
{(const void*)w14792, "young.js:14 box6"},
{(const void*)f14867, "young.js:592 ring6"},
{(const void*)w14901, "street.js:16 mirror7"},
{(const void*)f14909, "street.js:97 v"},
{(const void*)w14949, "street.js:475 draw"},
{(const void*)w14975, "icons.js:19 glassRound"},
{(const void*)w14978, "icons.js:27 rim3"},
{(const void*)w15021, "icons.js:510 draw"},
{(const void*)w15153, "groupc.js:11 rod"},
{(const void*)w15261, "out.js:6 cross4"},
{(const void*)w15457, "folk.js:21 outline"},
{(const void*)w15487, "others.js:14 sure"},
{(const void*)w15505, "others.js:51 r"},
{(const void*)f15659, "room.js:13 tan"},
{(const void*)w15701, "room.js:68 function"},
{(const void*)w15889, "scene.js:89 ownPane"},
{(const void*)w15970, "scene.js:346 burns"},
{(const void*)w16076, "crash.js:15 on"},
{(const void*)w16264, "garage.js:41 function"},
{(const void*)w16312, "crowd.js:28 expect"},
{(const void*)w16501, "surroundlife.js:92 function"},
{(const void*)w16704, "surround.js:95 function"},
{(const void*)w16775, "surround.js:163 function"},
{(const void*)w16856, "surround.js:273 vacuum"},
{(const void*)w17075, "announcer.js:88 speaker"},
{(const void*)w17076, "announcer.js:90 say"},
{(const void*)w17079, "announcer.js:93 function"},
{(const void*)w17172, "stage.js:126 drums"},
{(const void*)w17190, "stage.js:167 pane"},
{(const void*)w17256, "venue.js:119 part"},
{(const void*)w17349, "roadaid.js:60 feel"},
{(const void*)w17392, "tour.js:64 rest3"},
{(const void*)w17393, "tour.js:65 load"},
{(const void*)w17512, "pad.js:38 learn"},
{(const void*)w17604, "story.js:116 lines"},
{(const void*)w17623, "story.js:149 act"},
{(const void*)w17636, "story.js:175 then"},
{(const void*)w17668, "story.js:240 only"},
{(const void*)w17912, "career.js:234 over19"},
{(const void*)w17960, "career.js:313 spare3"},
{(const void*)w17982, "career.js:404 q4"},
{(const void*)w18014, "career.js:464 function"},
{(const void*)w18280, "career.js:959 asLeft"},
{(const void*)w18322, "career.js:1001 function"},
{(const void*)w18339, "career.js:1007 function"},
{(const void*)w18417, "career.js:1049 function"},
{(const void*)w18424, "career.js:1065 waiting"},
{(const void*)w18430, "career.js:1065 n"},
{(const void*)w18432, "careerrun.js:6 function"},
{(const void*)w18559, "shopcar.js:16 coated"},
{(const void*)w18578, "shopmarta.js:32 function"},
{(const void*)w18595, "shopmarta.js:41 function"},
{(const void*)w18607, "shopway.js:11 swing2"},
{(const void*)w18689, "shopollie.js:41 cat2"},
{(const void*)w18703, "shopollie.js:84 function"},
{(const void*)w18815, "shopollie.js:188 function"},
{(const void*)w18816, "shopollie.js:191 function"},
{(const void*)w18857, "shopdrive.js:1 key"},
{(const void*)w18858, "shopdrive.js:1 lift"},
{(const void*)w18902, "shopdrive.js:70 extras2"},
{(const void*)w18957, "shophome.js:89 function"},
{(const void*)w19048, "shopshed.js:5 function"},
{(const void*)w19055, "shopshed.js:35 half3"},
{(const void*)w19173, "shoppaint.js:5 on7"},
{(const void*)w19319, "shoplife.js:49 function"},
{(const void*)w19330, "shoplife.js:56 function"},
{(const void*)w19544, "shopview.js:29 at"},
{(const void*)w19753, "firstplaces.js:118 live"},
{(const void*)w19830, "firstevening.js:95 bake"},
{(const void*)w19948, "tin.js:95 slips"},
{(const void*)w20077, "weekcard.js:100 heardshop"},
{(const void*)w20115, "weekcard.js:124 back"},
{(const void*)w20175, "weekcard.js:164 function"},
{(const void*)w20192, "weekcard.js:175 function"},
{(const void*)w20289, "storyart.js:57 function"},
{(const void*)w20316, "storyart.js:79 function"},
{(const void*)w20524, "storyart.js:188 function"},
{(const void*)w20548, "storyart.js:195 live"},
{(const void*)w20574, "storyart.js:204 function"},
{(const void*)w20604, "storyart.js:214 function"},
{(const void*)w20671, "storyart.js:262 bake"},
{(const void*)w20785, "careerview.js:146 function"},
{(const void*)w21032, "main.js:269 function"},
{(const void*)w21079, "main.js:296 function"},
{(const void*)w21139, "main.js:354 function"},
{(const void*)w21143, "main.js:357 slide3"},
{(const void*)w21181, "main.js:387 onScreen"},
{(const void*)w21295, "main.js:479 function"},
{(const void*)w21346, "main.js:503 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
