#include "game.hpp"
// function 9078
Value w22(const Call& c) { (void)c;     Value p_8308 = c[0]; Value q2_8309 = c[1]; 
return Value(({ Value t228 = get(p_8308, NM(7), SITE(149)); (num(t228) - num(get(q2_8309, NM(7), SITE(150)))); }));
}
// u 10474
double f73(Value x_8651, double a3_8652, double b_8653) { 
double t_8654 = Jmax(0.0, Jmin(1.0, ((num(x_8651) - a3_8652) / (b_8653 - a3_8652))));
return ((t_8654 * t_8654) * (3.0 - (2.0 * t_8654)));
}
// at18 10965
Value f115(Value c2_8995, Value x_8996, Value y_8997, Box* M7_8983) { 
(void)({ Value t1155 = M7_8983->v; if (!truthy(t1155)) { t1155 = ({ const Value t1156 = c2_8995; invoke(t1156, NM(246), SITE(808), nullptr, uint32_t(0)); }); M7_8983->v = t1155; } t1155; });
return listed({({ double t1158 = ({ double t1157 = (num(get(M7_8983->v, NM(126), SITE(809))) * num(x_8996)); (t1157 + (num(get(M7_8983->v, NM(160), SITE(810))) * num(y_8997))); }); add(Value(t1158), get(M7_8983->v, NM(247), SITE(811))); }), ({ double t1160 = ({ double t1159 = (num(get(M7_8983->v, NM(127), SITE(812))) * num(x_8996)); (t1159 + (num(get(M7_8983->v, NM(248), SITE(813))) * num(y_8997))); }); add(Value(t1160), get(M7_8983->v, NM(202), SITE(814))); })});
}
// body3 12262
Value f200(double u_9681, Value mixc17_9609, Value L5_9610, Value own9_9640, Value see3_9643, Value far8_9635, double w_9637, Value f3_9615, double el2_9641, Value here3_9619) { 
return ({ const Value t2408[] = {({ const Value t2409[] = {f199(u_9681, w_9637, f3_9615, L5_9610, el2_9641, mixc17_9609, here3_9619), ({ const Value t2410[] = {get(L5_9610, NM(79), SITE(1627)), own9_9640, get(L5_9610, NM(293), SITE(1628))}; call(mixc17_9609, undefined, t2410, uint32_t(3)); }), see3_9643}; call(mixc17_9609, undefined, t2409, uint32_t(3)); }), ({ const Value t2411 = L5_9610; ({ const Value t2412[] = {Value(u_9681)}; invoke(t2411, NM(374), SITE(1629), t2412, uint32_t(1)); }); }), Value((num(far8_9635) * 0.75))}; call(mixc17_9609, undefined, t2408, uint32_t(3)); });
}
// raceBends 20341
Value w318(const Call& c) { Globals& G = *now_; (void)c;     Value d_10646 = c[0]; const Value t4525 = c[1]; needObject(t4525); Value L5_10647 = get(t4525, NM(192), SITE(2885)); Value turn7_10648 = get(t4525, NM(391), SITE(2886)); Value R5_10649 = get(t4525, NM(121), SITE(2887)); Value items_10650 = get(t4525, NM(418), SITE(2888)); 
Value F7_10651 = ({ Value t4527 = G.FEEL_803; element(t4527, ({ const Value t4526[] = {R5_10649}; call(G.feelOf_805, undefined, t4526, uint32_t(1)); })); }); Value arcs_10652 = Value(array()); Value calm2_10653 = ({ const Value t4530 = ({ const Value t4528 = items_10650; ({ const Value t4529[] = {Value(function(w319, "", 1, {}, 2))}; invoke(t4528, NM(53), SITE(2889), t4529, uint32_t(1)); }); }); ({ const Value t4531[] = {Value(function(w320, "", 1, {}, 2))}; invoke(t4530, NM(16), SITE(2890), t4531, uint32_t(1)); }); }); double stop2_10654 = (num(L5_10647) - 760.0);
Box* x_10655 = box(({ const Value t4532 = d_10646; ({ const Value t4533[] = {Value(140.0), Value(420.0)}; invoke(t4532, NM(419), SITE(2891), t4533, uint32_t(2)); }); })); Box* psi_10656 = box(Value(0.0)); Box* side8_10657 = box(({ const Value t4534 = d_10646; invoke(t4534, NM(407), SITE(2892), nullptr, uint32_t(0)); })); Box* over24_10658 = box(Value(false));


Value PLAY3_10664 = made(SHAPE(49), {Value(function(w328, "sweep", 0, {F7_10651, d_10646, Value(reinterpret_cast<uint64_t>(side8_10657), 0), Value(reinterpret_cast<uint64_t>(x_10655), 0), Value(stop2_10654), Value(reinterpret_cast<uint64_t>(over24_10658), 0), arcs_10652, Value(reinterpret_cast<uint64_t>(psi_10656), 0), L5_10647, turn7_10648, calm2_10653}, 0)), Value(function(w329, "hard", 0, {F7_10651, d_10646, Value(reinterpret_cast<uint64_t>(x_10655), 0), Value(reinterpret_cast<uint64_t>(side8_10657), 0), Value(stop2_10654), Value(reinterpret_cast<uint64_t>(over24_10658), 0), arcs_10652, Value(reinterpret_cast<uint64_t>(psi_10656), 0), L5_10647, turn7_10648, calm2_10653}, 0)), Value(function(w330, "ess", 0, {d_10646, Value(reinterpret_cast<uint64_t>(over24_10658), 0), F7_10651, Value(reinterpret_cast<uint64_t>(x_10655), 0), Value(reinterpret_cast<uint64_t>(side8_10657), 0), Value(stop2_10654), arcs_10652, Value(reinterpret_cast<uint64_t>(psi_10656), 0), L5_10647, turn7_10648, calm2_10653}, 0)), Value(function(w331, "pair", 0, {F7_10651, Value(reinterpret_cast<uint64_t>(over24_10658), 0), d_10646, Value(reinterpret_cast<uint64_t>(side8_10657), 0), Value(reinterpret_cast<uint64_t>(x_10655), 0), Value(stop2_10654), arcs_10652, Value(reinterpret_cast<uint64_t>(psi_10656), 0), L5_10647, turn7_10648, calm2_10653}, 0))});
{ double n3_10696 = 0.0;
for (; ((n3_10696 < 400.0) && !truthy(over24_10658->v)); (n3_10696 = (n3_10696 + 1.0))) {
(void)({ const Value t4536 = PLAY3_10664; const Value t4537 = element(t4536, ({ Value t4542 = (equal(F7_10651, get(G.FEEL_803, NM(425), SITE(2895))) ? listed({TX(205), TX(206), TX(207), TX(205)}) : listed({TX(205), TX(207), TX(206), (truthy(({ const Value t4540 = d_10646; ({ const Value t4541[] = {Value(0.4)}; invoke(t4540, NM(424), SITE(2894), t4541, uint32_t(1)); }); })) ? TX(208) : (truthy(({ const Value t4538 = d_10646; ({ const Value t4539[] = {Value(0.5)}; invoke(t4538, NM(424), SITE(2893), t4539, uint32_t(1)); }); })) ? TX(207) : TX(205)))})); element(t4542, Jmod(n3_10696, 4.0)); })); call(t4537, t4536, nullptr, uint32_t(0)); });
} }
double from3_10665 = ({ Value t4548 = (truthy(lengthOf(arcs_10652, SITE(2900))) ? add(({ Value t4547 = get(({ const Value t4543 = arcs_10652; ({ const Value t4544[] = {Value((-1.0))}; invoke(t4543, NM(54), SITE(2896), t4544, uint32_t(1)); }); }), NM(7), SITE(2897)); add(t4547, get(({ const Value t4545 = arcs_10652; ({ const Value t4546[] = {Value((-1.0))}; invoke(t4545, NM(54), SITE(2898), t4546, uint32_t(1)); }); }), NM(59), SITE(2899))); }), Value(20.0)) : Value(200.0)); Jmax(num(t4548), (num(L5_10647) - 1100.0)); }); double len3_10666 = ((num(L5_10647) - from3_10665) - 100.0); double ramp_10667 = Jmin(200.0, (len3_10666 / 4.0)); double last4_10668 = ((num(turn7_10648) - num(psi_10656->v)) / (len3_10666 - ramp_10667));
(void)({ const Value t4549 = arcs_10652; ({ const Value t4550[] = {made(SHAPE(50), {Value(from3_10665), Value(len3_10666), Value(ramp_10667), Value(last4_10668), psi_10656->v, Value(std::fabs((1.0 / ({ const double t4551 = last4_10668; truthy(t4551) ? t4551 : 1e-9; }))))})}; invoke(t4549, NM(2), SITE(2901), t4550, uint32_t(1)); }); });
return arcs_10652;
}
// straight3 20373
Value f327(Value l_10693, Value d_10646, Box* x_10655) { 
(void)(x_10655->v = ({ Value t4590 = x_10655->v; add(t4590, ({ const Value t4588 = d_10646; ({ const Value t4589[] = {element(l_10693, 0.0), element(l_10693, 1.0)}; invoke(t4588, NM(419), SITE(2913), t4589, uint32_t(2)); }); })); }));
return undefined;
}
// build9 20506
Value f337(Value id_10774, Box* REG_10709, Box* seed2_10706, Value opt_10707, Box* land2_10708, Box* NAMES14_10711, Box* N9_10724, Box* journeys9_10716, Box* JOURNEYS_10710, Box* levels_10717, Box* wished_10730, Box* owners_10733) { Globals& G = *now_; 
Value c2_10775 = f419(id_10774, N9_10724, journeys9_10716, JOURNEYS_10710, seed2_10706); Value R5_10776 = element(REG_10709->v, get(c2_10775, NM(120), SITE(2956))); Value r_10777 = ({ const Value t4631[] = {seed2_10706->v, add(Value(100.0), get(c2_10775, NM(141), SITE(2957))), get(c2_10775, NM(382), SITE(2958))}; call(G.dice2_812, undefined, t4631, uint32_t(3)); }); Value n3_10778 = f420(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706); Value L5_10779 = get(c2_10775, NM(192), SITE(2959)); Value Ha_10780 = f434(c2_10775, levels_10717, wished_10730, REG_10709, journeys9_10716, JOURNEYS_10710, seed2_10706); Value Hb_10781 = f434(n3_10778, levels_10717, wished_10730, REG_10709, journeys9_10716, JOURNEYS_10710, seed2_10706); Value out10_10782 = ({ Obj* t4632 = object(4); copyInto(t4632, c2_10775); t4632->put(NM(50), id_10774); t4632->put(NM(121), R5_10776); t4632->put(NM(76), add(get(c2_10775, NM(129), SITE(2960)), L5_10779)); Value{t4632}; });
(void)({ const Value t4635 = ({ const Value t4633 = r_10777; ({ const Value t4634[] = {get(R5_10776, NM(456), SITE(2961))}; invoke(t4633, NM(329), SITE(2962), t4634, uint32_t(1)); }); }); set(out10_10782, NM(457), t4635, SITE(2963)); t4635; });
if (truthy(get(R5_10776, NM(458), SITE(2964)))) {
(void)({ const Value t4636 = TX(210); set(out10_10782, NM(457), t4636, SITE(2965)); t4636; });
}
double lim9_10783 = (num((equal(get(out10_10782, NM(457), SITE(2968)), TX(210)) ? Value(Jmin(num(get(R5_10776, NM(251), SITE(2966))), 4.5)) : get(R5_10776, NM(251), SITE(2967)))) / 100.0); Value Kc_10784 = get(R5_10776, NM(459), SITE(2969)); Value Ks_10785 = get(R5_10776, NM(460), SITE(2970)); double mean_10786 = ((num(Hb_10781) - num(Ha_10780)) / num(L5_10779));
Box* peak3_10787 = box(Value(0.0)); Box* top3_10788 = box(Value(0.0)); Value foot8_10789 = listed({Value(0.0), Value(0.0)}); Box* trend_10790 = box(undefined);
if (truthy(get(R5_10776, NM(461), SITE(2971)))) {
{
const Value t4637 = get(R5_10776, NM(461), SITE(2972)); needObject(t4637); Value sl_10840 = get(t4637, NM(462), SITE(2973)); Value rm_10841 = get(t4637, NM(430), SITE(2974)); Value pk_10842 = get(t4637, NM(463), SITE(2975));
(void)(top3_10788->v = Value((num(L5_10779) * num(({ const Value t4638[] = {Value(0.46), Value(0.54), call(r_10777, undefined, nullptr, uint32_t(0))}; call(G.mix3_261, undefined, t4638, uint32_t(3)); })))));
Value slope2_10843 = listed({({ Arr* t4639 = array(2); spread(t4639, sl_10840); t4639->push(call(r_10777, undefined, nullptr, uint32_t(0))); const Value t4639r = call(G.mix3_261, undefined, t4639->a, uint32_t(t4639->n)); keep(t4639); t4639r; }), ({ Arr* t4640 = array(2); spread(t4640, sl_10840); t4640->push(call(r_10777, undefined, nullptr, uint32_t(0))); const Value t4640r = call(G.mix3_261, undefined, t4640->a, uint32_t(t4640->n)); keep(t4640); t4640r; })}); Value room9_10844 = listed({Value((num(top3_10788->v) - num(rm_10841))), Value(((num(L5_10779) - num(top3_10788->v)) - num(rm_10841)))});
(void)(peak3_10787->v = Value(({ Value t4644 = ({ Arr* t4641 = array(2); spread(t4641, pk_10842); t4641->push(call(r_10777, undefined, nullptr, uint32_t(0))); const Value t4641r = call(G.mix3_261, undefined, t4641->a, uint32_t(t4641->n)); keep(t4641); t4641r; }); Value t4645 = add(Ha_10780, Value(({ Value t4642 = element(slope2_10843, 0.0); (num(t4642) * num(element(room9_10844, 0.0))); }))); Jmin(Jmin(num(t4644), num(t4645)), num(add(Hb_10781, Value(({ Value t4643 = element(slope2_10843, 1.0); (num(t4643) * num(element(room9_10844, 1.0))); }))))); })));
Value run9_10845 = listed({Value(({ double t4646 = (num(peak3_10787->v) - num(Ha_10780)); (t4646 / num(element(slope2_10843, 0.0))); })), Value(({ double t4647 = (num(peak3_10787->v) - num(Hb_10781)); (t4647 / num(element(slope2_10843, 1.0))); }))});
(void)(foot8_10789 = listed({Value(({ Value t4648 = top3_10788->v; (num(t4648) - num(element(run9_10845, 0.0))); })), ({ Value t4649 = top3_10788->v; add(t4649, element(run9_10845, 1.0)); })}));
(void)(trend_10790->v = Value(function(w340, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_10788), 0), Ha_10780, Value(reinterpret_cast<uint64_t>(peak3_10787), 0), run9_10845, Hb_10781}, 2)));
}
} else {
if (truthy(get(R5_10776, NM(464), SITE(2976)))) {
{
Value V5_10851 = get(R5_10776, NM(465), SITE(2977)); double a2_10853 = ({ double t4650 = f341(Ha_10780, V5_10851, R5_10776); Jmin(t4650, (num(L5_10779) * 0.45)); }); double b_10854 = ({ double t4651 = f341(Hb_10781, V5_10851, R5_10776); Jmin(t4651, (num(L5_10779) * 0.45)); });
(void)(trend_10790->v = Value(function(w342, "trend", 1, {V5_10851, Ha_10780, Value(a2_10853), Hb_10781, L5_10779, Value(b_10854)}, 2)));
}
} else {
{
Value level2_10857 = (truthy(({ const Value t4652 = get(R5_10776, NM(130), SITE(2978)); truthy(t4652) ? t4652 : get(R5_10776, NM(62), SITE(2979)); })) ? Value((num(add(Ha_10780, Hb_10781)) / 2.0)) : f422(c2_10775, REG_10709, seed2_10706)); double bulge_10858 = ((num(level2_10857) - (num(add(Ha_10780, Hb_10781)) / 2.0)) * 1.9);
(void)(trend_10790->v = Value(function(w343, "trend", 1, {L5_10779, Ha_10780, Hb_10781, Value(bulge_10858)}, 2)));
}
}
}
Value floor9_10791 = ({ const Value t4653 = get(R5_10776, NM(466), SITE(2980)); !t4653.none() ? t4653 : Value(20.0); });
Value X_10793 = listed({Value(0.0)});
while (less(({ const Value t4654 = X_10793; ({ const Value t4655[] = {Value((-1.0))}; invoke(t4654, NM(54), SITE(2981), t4655, uint32_t(1)); }); }), L5_10779, 0)) {
(void)({ const Value t4656 = X_10793; ({ const Value t4657[] = {({ Value t4662 = ({ Value t4660 = ({ const Value t4658 = X_10793; ({ const Value t4659[] = {Value((-1.0))}; invoke(t4658, NM(54), SITE(2982), t4659, uint32_t(1)); }); }); add(t4660, element(get(R5_10776, NM(441), SITE(2983)), 0.0)); }); add(t4662, Value((({ Value t4661 = element(get(R5_10776, NM(441), SITE(2984)), 1.0); (num(t4661) * (-std::log((1.0 - (0.97 * num(call(r_10777, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4656, NM(2), SITE(2985), t4657, uint32_t(1)); }); });
}
double k_10794 = (num(L5_10779) / num(({ const Value t4663 = X_10793; ({ const Value t4664[] = {Value((-1.0))}; invoke(t4663, NM(54), SITE(2986), t4664, uint32_t(1)); }); })));
{ double i_10862 = 1.0;
for (; ({ double t4666 = i_10862; less(Value(t4666), lengthOf(X_10793, SITE(2987)), 0); }); (i_10862 = (i_10862 + 1.0))) {
(void)({ const Value t4667 = X_10793; const Value t4668 = Value(i_10862); const Value t4669 = element(t4667, t4668); const double t4670 = (num(t4669) * k_10794); put(t4667, t4668, Value(t4670)); t4670; });
} }
(void)({ const Value t4671 = L5_10779; put(X_10793, Value((num(lengthOf(X_10793, SITE(2988))) - 1.0)), t4671); t4671; });
double m3_10795 = (num(lengthOf(X_10793, SITE(2989))) - 1.0);
Value ga_10797 = ({ const Value t4672[] = {Value(((mean_10786 + ({ double t4673 = (num(Ha_10780) - num(f434(f421(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), levels_10717, wished_10730, REG_10709, journeys9_10716, JOURNEYS_10710, seed2_10706))); (t4673 / num(get(f421(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), NM(192), SITE(2990)))); })) / 2.0)), Value((-f345(f421(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), c2_10775, REG_10709))), Value(f345(f421(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), c2_10775, REG_10709))}; call(G.clamp4_260, undefined, t4672, uint32_t(3)); }); Value gb_10798 = ({ const Value t4674[] = {Value(((mean_10786 + ({ double t4675 = (num(f434(f420(n3_10778, journeys9_10716, JOURNEYS_10710, seed2_10706), levels_10717, wished_10730, REG_10709, journeys9_10716, JOURNEYS_10710, seed2_10706)) - num(Hb_10781)); (t4675 / num(get(n3_10778, NM(192), SITE(2991)))); })) / 2.0)), Value((-f345(c2_10775, n3_10778, REG_10709))), Value(f345(c2_10775, n3_10778, REG_10709))}; call(G.clamp4_260, undefined, t4674, uint32_t(3)); });
Value H6_10799 = ({ const Value t4676 = X_10793; ({ const Value t4677[] = {Value(function(w346, "", 2, {L5_10779, floor9_10791, Value(reinterpret_cast<uint64_t>(trend_10790), 0), R5_10776, Value(reinterpret_cast<uint64_t>(seed2_10706), 0), id_10774}, 2))}; invoke(t4676, NM(16), SITE(2992), t4677, uint32_t(1)); }); });
if (truthy(get(R5_10776, NM(461), SITE(2993)))) {
{
Box* b_10868 = box(Value(0.0));
(void)({ const Value t4678 = X_10793; ({ const Value t4679[] = {Value(function(w347, "", 2, {Value(reinterpret_cast<uint64_t>(top3_10788), 0), X_10793, Value(reinterpret_cast<uint64_t>(b_10868), 0)}, 2))}; invoke(t4678, NM(21), SITE(2994), t4679, uint32_t(1)); }); });
(void)({ Value t4681 = b_10868->v; ({ const Value t4680 = peak3_10787->v; put(H6_10799, t4681, t4680); t4680; }); });
(void)(top3_10788->v = element(X_10793, b_10868->v));
}
}
(void)({ const Value t4682 = Ha_10780; put(H6_10799, Value(0.0), t4682); t4682; });
(void)({ const Value t4683 = Hb_10781; put(H6_10799, Value(m3_10795), t4683); t4683; });
(void)({ const Value t4684 = add(Ha_10780, Value((num(ga_10797) * num(element(X_10793, 1.0))))); put(H6_10799, Value(1.0), t4684); t4684; });
(void)({ const double t4685 = (num(Hb_10781) - (num(gb_10798) * (num(L5_10779) - num(element(X_10793, (m3_10795 - 1.0)))))); put(H6_10799, Value((m3_10795 - 1.0)), Value(t4685)); t4685; });
Value G21_10800 = ({ const Value t4686[] = {Value(m3_10795)}; construct(global(NM(467), SITE(2995)), t4686, uint32_t(1)); }); Value E2_10801 = ({ const Value t4687[] = {Value((m3_10795 + 1.0))}; construct(global(NM(467), SITE(2996)), t4687, uint32_t(1)); });

{ double round14_10877 = 0.0;
for (; (round14_10877 < 60.0); (round14_10877 = (round14_10877 + 1.0))) {
{
(void)f349(0.985, m3_10795, lim9_10783, X_10793, H6_10799);
(void)f348(m3_10795, H6_10799, X_10793, G21_10800);
double tight2_10878 = 0.0;
{ double i_10879 = 1.0;
for (; (i_10879 < m3_10795); (i_10879 = (i_10879 + 1.0))) {
{
double A3_10880 = (({ Value t4690 = element(G21_10800, i_10879); (num(t4690) - num(element(G21_10800, (i_10879 - 1.0)))); }) * 100.0); double need3_10881 = ((1.5 * num(((A3_10880 < 0.0) ? Kc_10784 : Ks_10785))) * std::fabs(A3_10880)); double have2_10882 = ({ double t4693 = ({ Value t4691 = element(X_10793, i_10879); (num(t4691) - num(element(X_10793, (i_10879 - 1.0)))); }); Jmin(t4693, ({ Value t4692 = element(X_10793, (i_10879 + 1.0)); (num(t4692) - num(element(X_10793, i_10879))); })); });
if ((need3_10881 > (have2_10882 * 1.0001))) {
{
(tight2_10878 = (tight2_10878 + 1.0));
double u_10883 = ({ double t4696 = ({ Value t4694 = element(X_10793, i_10879); (num(t4694) - num(element(X_10793, (i_10879 - 1.0)))); }); (t4696 / ({ Value t4695 = element(X_10793, (i_10879 + 1.0)); (num(t4695) - num(element(X_10793, (i_10879 - 1.0)))); })); }); Value chord_10884 = ({ const Value t4697[] = {element(H6_10799, (i_10879 - 1.0)), element(H6_10799, (i_10879 + 1.0)), Value(u_10883)}; call(G.mix3_261, undefined, t4697, uint32_t(3)); }); double q2_10885 = (1.0 - ((0.97 * have2_10882) / need3_10881));
if (((i_10879 > 1.0) && (i_10879 < (m3_10795 - 1.0)))) {
(void)({ double t4700 = i_10879; ({ const Value t4699 = ({ const Value t4698[] = {element(H6_10799, i_10879), chord_10884, Value(q2_10885)}; call(G.mix3_261, undefined, t4698, uint32_t(3)); }); put(H6_10799, Value(t4700), t4699); t4699; }); });
} else {
if (((i_10879 == 1.0) && (m3_10795 > 3.0))) {
(void)({ const Value t4705 = ({ const Value t4701[] = {element(H6_10799, 2.0), ({ Value t4704 = element(H6_10799, 1.0); add(t4704, Value(({ Value t4703 = element(G21_10800, 0.0); (num(t4703) * ({ Value t4702 = element(X_10793, 2.0); (num(t4702) - num(element(X_10793, 1.0))); })); }))); }), Value(q2_10885)}; call(G.mix3_261, undefined, t4701, uint32_t(3)); }); put(H6_10799, Value(2.0), t4705); t4705; });
} else {
if ((m3_10795 > 3.0)) {
(void)({ const Value t4710 = ({ const Value t4706[] = {element(H6_10799, (m3_10795 - 2.0)), Value(({ Value t4709 = element(H6_10799, (m3_10795 - 1.0)); (num(t4709) - ({ Value t4708 = element(G21_10800, (m3_10795 - 1.0)); (num(t4708) * ({ Value t4707 = element(X_10793, (m3_10795 - 1.0)); (num(t4707) - num(element(X_10793, (m3_10795 - 2.0)))); })); })); })), Value(q2_10885)}; call(G.mix3_261, undefined, t4706, uint32_t(3)); }); put(H6_10799, Value((m3_10795 - 2.0)), t4710); t4710; });
}
}
}
}
}
}
} }
if (!truthy(tight2_10878)) {
break;
}
}
} }
(void)f349(0.985, m3_10795, lim9_10783, X_10793, H6_10799);
(void)f348(m3_10795, H6_10799, X_10793, G21_10800);
{ double i_10886 = 1.0;
for (; (i_10886 < m3_10795); (i_10886 = (i_10886 + 1.0))) {
{
double A3_10887 = (std::fabs(({ Value t4712 = element(G21_10800, i_10886); (num(t4712) - num(element(G21_10800, (i_10886 - 1.0)))); })) * 100.0); Value K2_10888 = (({ Value t4713 = element(G21_10800, i_10886); less(t4713, element(G21_10800, (i_10886 - 1.0)), 0); }) ? Kc_10784 : Ks_10785); double have2_10889 = ({ double t4716 = ({ Value t4714 = element(X_10793, i_10886); (num(t4714) - num(element(X_10793, (i_10886 - 1.0)))); }); Jmin(t4716, ({ Value t4715 = element(X_10793, (i_10886 + 1.0)); (num(t4715) - num(element(X_10793, i_10886))); })); });
(void)({ double t4721 = i_10886; ({ const double t4720 = (num(({ const Value t4717[] = {Value(({ double t4719 = ((1.5 * num(K2_10888)) * A3_10887); (t4719 * num(({ const Value t4718[] = {Value(1.0), Value(2.2), call(r_10777, undefined, nullptr, uint32_t(0))}; call(G.mix3_261, undefined, t4718, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_10889)), Value(have2_10889)}; call(G.clamp4_260, undefined, t4717, uint32_t(3)); })) / 2.0); put(E2_10801, Value(t4721), Value(t4720)); t4720; }); });
}
} }
(void)({ const Value t4722 = global(NM(51), SITE(2997)); ({ const Value t4723[] = {out10_10782, made(SHAPE(52), {X_10793, H6_10799, G21_10800, E2_10801, Value(m3_10795), top3_10788->v, peak3_10787->v})}; invoke(t4722, NM(470), SITE(2998), t4723, uint32_t(2)); }); });
Value humps_10804 = Value(array());
Value high4_10806 = Value(function(w351, "high4", 1, {humps_10804, Value(m3_10795), X_10793, E2_10801, H6_10799, G21_10800}, 2));
(void)({ const Value t4724 = high4_10806; set(out10_10782, NM(471), t4724, SITE(2999)); t4724; });
Value arcs_10807 = Value(array()); Value want_10808 = listed({Value(f448(c2_10775, seed2_10706)), Value(f448(n3_10778, seed2_10706))}); double turn7_10809 = ({ Value t4725 = element(want_10808, 1.0); (num(t4725) - num(element(want_10808, 0.0))); }); double tail3_10810 = Jmin(2400.0, (num(L5_10779) * 0.3)); double stop2_10811 = ((num(L5_10779) - tail3_10810) - 60.0);
Value x_10812 = Value(200.0); double psi_10813 = 0.0; Value side8_10814 = ({ const Value t4726 = r_10777; invoke(t4726, NM(407), SITE(3000), nullptr, uint32_t(0)); }); double pins_10815 = 0.0;
while (true) {
{
Value pin_10906 = ({ const Value t4753 = ({ const Value t4745 = ({ const Value t4738 = ({ const Value t4732 = get(R5_10776, NM(461), SITE(3001)); !truthy(t4732) ? t4732 : Value(({ Value t4731 = x_10812; less(t4731, ({ const Value t4730 = ({ Value t4728; t4728 = ({ const Value t4729 = get(get(R5_10776, NM(461), SITE(3002)), NM(472), SITE(3003)); if (t4729.none()) goto L4727; element(t4729, 0.0); }); L4727: t4728; }); !t4730.none() ? t4730 : Value(6000.0); }), 1); })); }); !truthy(t4738) ? t4738 : Value(({ double t4737 = (num(L5_10779) - num(x_10812)); less(Value(t4737), ({ const Value t4736 = ({ Value t4734; t4734 = ({ const Value t4735 = get(get(R5_10776, NM(461), SITE(3004)), NM(472), SITE(3005)); if (t4735.none()) goto L4733; element(t4735, 0.0); }); L4733: t4734; }); !t4736.none() ? t4736 : Value(7000.0); }), 1); })); }); !truthy(t4745) ? t4745 : Value(({ double t4744 = std::fabs(({ Value t4739 = x_10812; (num(t4739) - num(top3_10788->v)); })); less(Value(t4744), ({ const Value t4743 = ({ Value t4741; t4741 = ({ const Value t4742 = get(get(R5_10776, NM(461), SITE(3006)), NM(472), SITE(3007)); if (t4742.none()) goto L4740; element(t4742, 1.0); }); L4740: t4741; }); !t4743.none() ? t4743 : Value(1300.0); }), 1); })); }); !truthy(t4753) ? t4753 : ({ const bool t4752 = (pins_10815 > 0.0); t4752 ? Value(t4752) : ({ const Value t4746 = r_10777; ({ const Value t4747[] = {({ const Value t4751 = ({ Value t4749; t4749 = ({ const Value t4750 = get(get(R5_10776, NM(461), SITE(3008)), NM(472), SITE(3009)); if (t4750.none()) goto L4748; element(t4750, 2.0); }); L4748: t4749; }); !t4751.none() ? t4751 : Value(0.16); })}; invoke(t4746, NM(424), SITE(3010), t4747, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4754 = pin_10906; !truthy(t4754) ? t4754 : Value(!truthy(pins_10815)); }))) {
(void)(pins_10815 = (2.0 + std::floor((num(call(r_10777, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_10906)) {
(pins_10815 = (pins_10815 - 1.0));
} else {
(void)(pins_10815 = 0.0);
}
Value rad3_10907 = (truthy(pin_10906) ? ({ const Value t4755 = r_10777; ({ const Value t4756[] = {Value(13.0), Value(19.0)}; invoke(t4755, NM(419), SITE(3011), t4756, uint32_t(2)); }); }) : Value(({ Value t4759 = element(get(R5_10776, NM(158), SITE(3012)), 0.0); (num(t4759) * ({ double t4758 = ({ Value t4757 = element(get(R5_10776, NM(158), SITE(3013)), 1.0); (num(t4757) / num(element(get(R5_10776, NM(158), SITE(3014)), 0.0))); }); Jpow(t4758, num(call(r_10777, undefined, nullptr, uint32_t(0)))); })); }))); double want2_10908 = (turn7_10809 * num(({ const Value t4760[] = {Value((num(x_10812) / stop2_10811))}; call(G.clamp4_260, undefined, t4760, uint32_t(1)); }))); double err_10909 = (want2_10908 - psi_10813); Value free4_10910 = (truthy(pin_10906) ? side8_10814 : ((std::fabs(err_10909) > 0.5) ? Value(Jsign(err_10909)) : (truthy(({ const Value t4761 = r_10777; ({ const Value t4762[] = {Value(0.62)}; invoke(t4761, NM(424), SITE(3015), t4762, uint32_t(1)); }); })) ? Value((-num(side8_10814))) : side8_10814)));
(void)(side8_10814 = free4_10910);
Value angle_10911 = (truthy(pin_10906) ? ({ const Value t4763 = r_10777; ({ const Value t4764[] = {Value(2.5), Value(3.0)}; invoke(t4763, NM(419), SITE(3016), t4764, uint32_t(2)); }); }) : Value(({ double t4768 = ({ Value t4767 = ({ const Value t4765 = r_10777; ({ const Value t4766[] = {Value(0.1), Value(0.62)}; invoke(t4765, NM(419), SITE(3017), t4766, uint32_t(2)); }); }); (num(t4767) * (truthy(get(R5_10776, NM(473), SITE(3018))) ? 1.6 : 1.0)); }); Jmin(t4768, (900.0 / num(rad3_10907))); }))); Value ramp_10912 = (truthy(pin_10906) ? Value(14.0) : ({ const Value t4769[] = {Value((num(rad3_10907) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_260, undefined, t4769, uint32_t(3)); })); double len3_10913 = ({ double t4771 = ({ double t4770 = ((num(angle_10911) * num(rad3_10907)) - num(ramp_10912)); Jmax(t4770, (num(ramp_10912) * 0.2)); }); (t4771 + (2.0 * num(ramp_10912))); });
if (less(add(x_10812, Value(len3_10913)), Value(stop2_10811), 1)) {
break;
}
(void)({ const Value t4772 = arcs_10807; ({ const Value t4773[] = {made(SHAPE(53), {x_10812, Value(len3_10913), ramp_10912, Value((num(side8_10814) / num(rad3_10907))), Value(psi_10813), rad3_10907, pin_10906})}; invoke(t4772, NM(2), SITE(3019), t4773, uint32_t(1)); }); });
(void)(psi_10813 = ({ double t4775 = psi_10813; (t4775 + ({ double t4774 = (num(side8_10814) / num(rad3_10907)); (t4774 * (len3_10913 - num(ramp_10912))); })); }));
if (truthy(pin_10906)) {
(void)(side8_10814 = Value((-num(side8_10814))));
}
(void)(x_10812 = ({ Value t4782 = x_10812; add(t4782, add(Value(len3_10913), (truthy(pin_10906) ? ({ const Value t4776 = r_10777; ({ const Value t4777[] = {Value(90.0), Value(260.0)}; invoke(t4776, NM(419), SITE(3020), t4777, uint32_t(2)); }); }) : Value(({ double t4781 = ({ double t4780 = (num(({ const Value t4778 = r_10777; ({ const Value t4779[] = {Value(0.2), Value(1.8)}; invoke(t4778, NM(419), SITE(3021), t4779, uint32_t(2)); }); })) * len3_10913); (t4780 * num(get(R5_10776, NM(475), SITE(3022)))); }); (t4781 / (1.0 - num(get(R5_10776, NM(475), SITE(3023))))); }))))); }));
}
}
{
double ramp_10914 = Jmin(300.0, (tail3_10810 / 4.0)); double len3_10915 = (tail3_10810 - 100.0);
(void)({ const Value t4783 = arcs_10807; ({ const Value t4784[] = {made(SHAPE(50), {Value((num(L5_10779) - tail3_10810)), Value(len3_10915), Value(ramp_10914), Value(((turn7_10809 - psi_10813) / (len3_10915 - ramp_10914))), Value(psi_10813), Value(std::fabs(((len3_10915 - ramp_10914) / ({ const double t4785 = (turn7_10809 - psi_10813); truthy(t4785) ? t4785 : 1e-9; }))))})}; invoke(t4783, NM(2), SITE(3024), t4784, uint32_t(1)); }); });
}
Value racing2_10816 = ({ const Value t4788 = ({ const Value t4787 = ({ const Value t4786 = get(opt_10707, NM(440), SITE(3025)); !truthy(t4786) ? t4786 : Value(!truthy(get(R5_10776, NM(130), SITE(3026)))); }); !truthy(t4787) ? t4787 : Value(!equal(get(out10_10782, NM(457), SITE(3027)), TX(61))); }); !truthy(t4788) ? t4788 : Value(!equal(get(out10_10782, NM(457), SITE(3028)), TX(210))); });
if (truthy(racing2_10816)) {
(void)({ const double t4789 = 0.0; set(arcs_10807, NM(55), Value(t4789), SITE(3029)); t4789; });
} else {
if (((!truthy(get(R5_10776, NM(130), SITE(3030))) && !equal(get(out10_10782, NM(457), SITE(3031)), TX(61))) && !truthy(({ const Value t4790 = arcs_10807; ({ const Value t4791[] = {Value(function(w352, "", 1, {}, 2))}; invoke(t4790, NM(56), SITE(3032), t4791, uint32_t(1)); }); })))) {
{
Value d_10917 = ({ const Value t4792[] = {seed2_10706->v, add(Value(9100.0), get(c2_10775, NM(141), SITE(3033))), get(c2_10775, NM(382), SITE(3034))}; call(G.dice2_812, undefined, t4792, uint32_t(3)); }); bool hilly_10918 = (!!truthy(({ const Value t4793 = get(R5_10776, NM(473), SITE(3035)); truthy(t4793) ? t4793 : get(R5_10776, NM(461), SITE(3036)); })) && !truthy(get(R5_10776, NM(458), SITE(3037)))); bool vast_10919 = (!hilly_10918 && less(get(R5_10776, NM(475), SITE(3038)), Value(0.64), 3)); const Value t4794 = listOf((equal(get(out10_10782, NM(457), SITE(3039)), TX(210)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_10918 ? listed({Value(640.0), Value(1500.0)}) : (vast_10919 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_10920 = element(t4794, 0.0); Value hi_10921 = element(t4794, 1.0); double most2_10922 = 1.0;
(void)({ const double t4795 = 0.0; set(arcs_10807, NM(55), Value(t4795), SITE(3040)); t4795; });
Value x2_10923 = ({ const Value t4796 = d_10917; ({ const Value t4797[] = {Value(120.0), Value(500.0)}; invoke(t4796, NM(419), SITE(3041), t4797, uint32_t(2)); }); }); double psi2_10924 = 0.0; Value side9_10925 = ({ const Value t4798 = d_10917; invoke(t4798, NM(407), SITE(3042), nullptr, uint32_t(0)); }); double run9_10926 = 0.0;
double room9_10927 = (hilly_10918 ? 0.62 : 0.55);
{ double n4_10932 = 0.0;
for (; (n4_10932 < 400.0); (n4_10932 = (n4_10932 + 1.0))) {
{
double rad3_10933 = (num(lo_10920) * ({ double t4800 = (num(hi_10921) / num(lo_10920)); Jpow(t4800, num(call(d_10917, undefined, nullptr, uint32_t(0)))); })); double err_10934 = ({ double t4802 = (turn7_10809 * num(({ const Value t4801[] = {Value((num(x2_10923) / stop2_10811))}; call(G.clamp4_260, undefined, t4801, uint32_t(1)); }))); (t4802 - psi2_10924); });
(void)(side9_10925 = ((std::fabs(err_10934) > 0.3) ? Value(Jsign(err_10934)) : (truthy(({ const Value t4803 = d_10917; ({ const Value t4804[] = {Value(0.72)}; invoke(t4803, NM(424), SITE(3043), t4804, uint32_t(1)); }); })) ? Value((-num(side9_10925))) : side9_10925)));
if (((room9_10927 + (num(side9_10925) * err_10934)) < 0.16)) {
(void)(side9_10925 = Value((-num(side9_10925))));
}
double angle_10935 = ({ double t4809 = (room9_10927 + (num(side9_10925) * err_10934)); Jmin(Jmin(t4809, num((hilly_10918 ? ({ const Value t4805 = d_10917; ({ const Value t4806[] = {Value(0.3), Value(most2_10922)}; invoke(t4805, NM(419), SITE(3044), t4806, uint32_t(2)); }); }) : ({ const Value t4807 = d_10917; ({ const Value t4808[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_10917, undefined, nullptr, uint32_t(0))))))}; invoke(t4807, NM(419), SITE(3045), t4808, uint32_t(2)); }); })))), (2100.0 / rad3_10933)); }); Value ramp2_10936 = ({ const Value t4810[] = {Value(((rad3_10933 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_10933))), Value(Jmax(330.0, (80000.0 / rad3_10933)))}; call(G.clamp4_260, undefined, t4810, uint32_t(3)); }); double len4_10937 = ({ Value t4811 = add(Value((angle_10935 * rad3_10933)), ramp2_10936); Jmax(num(t4811), (2.2 * num(ramp2_10936))); });
if (less(add(x2_10923, Value(len4_10937)), Value(stop2_10811), 1)) {
break;
}
(void)({ const Value t4812 = arcs_10807; ({ const Value t4813[] = {made(SHAPE(50), {x2_10923, Value(len4_10937), ramp2_10936, Value((num(side9_10925) / rad3_10933)), Value(psi2_10924), Value(rad3_10933)})}; invoke(t4812, NM(2), SITE(3046), t4813, uint32_t(1)); }); });
(void)(psi2_10924 = ({ double t4815 = psi2_10924; (t4815 + ({ double t4814 = (num(side9_10925) / rad3_10933); (t4814 * (len4_10937 - num(ramp2_10936))); })); }));
if ((run9_10926 <= 0.0)) {
(void)(run9_10926 = (1.0 + std::floor((num(call(d_10917, undefined, nullptr, uint32_t(0))) * (vast_10919 ? 1.7 : 4.5)))));
}
(void)(x2_10923 = ({ Value t4822 = x2_10923; add(t4822, add(Value(len4_10937), (((run9_10926 = (run9_10926 - 1.0)) > 0.0) ? ({ const Value t4816 = d_10917; ({ const Value t4817[] = {Value(20.0), Value(170.0)}; invoke(t4816, NM(419), SITE(3047), t4817, uint32_t(2)); }); }) : (vast_10919 ? ({ const Value t4818 = d_10917; ({ const Value t4819[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R5_10776, NM(475), SITE(3048))) - 0.6)))))}; invoke(t4818, NM(419), SITE(3049), t4819, uint32_t(2)); }); }) : ({ const Value t4820 = d_10917; ({ const Value t4821[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R5_10776, NM(475), SITE(3050))))))}; invoke(t4820, NM(419), SITE(3051), t4821, uint32_t(2)); }); }))))); }));
}
} }
double from3_10928 = Jmax(num((less(x2_10923, Value(stop2_10811), 1) ? Value((num(L5_10779) - tail3_10810)) : x2_10923)), (stop2_10811 - 1500.0)); double rest5_10929 = ((num(L5_10779) - from3_10928) - 120.0); double ramp_10930 = Jmin(320.0, (rest5_10929 / 4.0)); double len3_10931 = rest5_10929;
(void)({ const Value t4823 = arcs_10807; ({ const Value t4824[] = {made(SHAPE(50), {Value(from3_10928), Value(len3_10931), Value(ramp_10930), Value(((turn7_10809 - psi2_10924) / (len3_10931 - ramp_10930))), Value(psi2_10924), Value(std::fabs(((len3_10931 - ramp_10930) / ({ const double t4825 = (turn7_10809 - psi2_10924); truthy(t4825) ? t4825 : 1e-9; }))))})}; invoke(t4823, NM(2), SITE(3052), t4824, uint32_t(1)); }); });
}
}
}
Value bend4_10817 = Value(function(w353, "bend4", 1, {arcs_10807, want_10808}, 2));
(void)({ const Value t4826 = bend4_10817; set(out10_10782, NM(476), t4826, SITE(3053)); t4826; });
(void)({ const Value t4827 = arcs_10807; set(out10_10782, NM(477), t4827, SITE(3054)); t4827; });
Value items_10818 = Value(array()); Value taken_10819 = Value(array());
(void)({ const Value t4828 = items_10818; set(out10_10782, NM(418), t4828, SITE(3055)); t4828; });

Value put7_10821 = Value(function(w356, "put7", 2, {c2_10775, items_10818}, 2));
Value fuelAt_10822 = ((!truthy(get(R5_10776, NM(478), SITE(3063))) && !truthy(get(R5_10776, NM(461), SITE(3064)))) ? Value(array()) : (truthy(get(R5_10776, NM(461), SITE(3062))) ? listed({Value(Jmax(1900.0, ({ Value t4831 = element(foot8_10789, 0.0); (num(t4831) - num(({ const Value t4829 = r_10777; ({ const Value t4830[] = {Value(900.0), Value(1800.0)}; invoke(t4829, NM(419), SITE(3056), t4830, uint32_t(2)); }); }))); }))), Value(({ double t4835 = (num(L5_10779) - 1900.0); Jmin(t4835, num(({ Value t4834 = element(foot8_10789, 1.0); add(t4834, ({ const Value t4832 = r_10777; ({ const Value t4833[] = {Value(900.0), Value(1800.0)}; invoke(t4832, NM(419), SITE(3057), t4833, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4840 = ({ Arr* t4836 = array(1); spread(t4836, ({ const Value t4839 = ({ const Value t4837[] = {Value(Jmax(1.0, Jround((({ double t4838 = (num(L5_10779) / G.KM_811); (t4838 / num(get(R5_10776, NM(478), SITE(3059)))); }) + 0.15))))}; call(global(NM(175), SITE(3058)), undefined, t4837, uint32_t(1)); }); invoke(t4839, NM(479), SITE(3060), nullptr, uint32_t(0)); })); Value{t4836}; }); ({ const Value t4841[] = {Value(function(w357, "", 3, {r_10777, L5_10779}, 2))}; invoke(t4840, NM(16), SITE(3061), t4841, uint32_t(1)); }); })));
Value nth2_10823 = ({ const Value t4842 = f413(get(c2_10775, NM(382), SITE(3065)), journeys9_10716, JOURNEYS_10710, seed2_10706); ({ const Value t4843[] = {Value(function(w358, "", 2, {c2_10775, Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2)), get(c2_10775, NM(382), SITE(3066))}; invoke(t4842, NM(429), SITE(3067), t4843, uint32_t(2)); }); });
Value towny_10824 = f407(c2_10775, TX(61), REG_10709); bool first4_10825 = ({ Value t4846 = get(c2_10775, NM(141), SITE(3068)); equal(t4846, ({ const Value t4844 = f413(get(c2_10775, NM(382), SITE(3069)), journeys9_10716, JOURNEYS_10710, seed2_10706); ({ const Value t4845[] = {Value(function(w359, "", 1, {c2_10775}, 2))}; invoke(t4844, NM(480), SITE(3070), t4845, uint32_t(1)); }); })); });
(void)({ const Value t4847 = fuelAt_10822; ({ const Value t4848[] = {Value(function(w362, "", 2, {L5_10779, high4_10806, taken_10819, R5_10776, put7_10821, r_10777, c2_10775, Value(first4_10825), nth2_10823, out10_10782, Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10711), 0), towny_10824, Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), items_10818, humps_10804, Value(m3_10795), X_10793, E2_10801, H6_10799, G21_10800}, 2))}; invoke(t4847, NM(21), SITE(3071), t4848, uint32_t(1)); }); });
if (truthy(get(R5_10776, NM(461), SITE(3072)))) {
{
(void)({ Value t4855 = top3_10788->v; f356(TX(211), t4855, made(SHAPE(54), {({ Value t4854 = ({ const Value t4849 = r_10777; ({ const Value t4850[] = {({ const Value t4851 = get(NAMES14_10711->v, NM(461), SITE(3073)); truthy(t4851) ? t4851 : get(NAMES14_10711->v, NM(126), SITE(3074)); })}; invoke(t4849, NM(329), SITE(3075), t4850, uint32_t(1)); }); }); add(t4854, (truthy(({ const Value t4852 = r_10777; ({ const Value t4853[] = {Value(0.7)}; invoke(t4852, NM(424), SITE(3078), t4853, uint32_t(1)); }); })) ? element(get(NAMES14_10711->v, NM(481), SITE(3076)), 0.0) : element(get(NAMES14_10711->v, NM(481), SITE(3077)), 1.0))); }), Value(Jround(num(element(f351(top3_10788->v, humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800), 0.0))))}), c2_10775, items_10818); });
(void)({ Value t4856 = add(top3_10788->v, Value(130.0)); f356(TX(212), t4856, made(SHAPE(55), {TX(213)}), c2_10775, items_10818); });
if (truthy(get(get(R5_10776, NM(461), SITE(3079)), NM(482), SITE(3080)))) {
(void)({ Value t4860 = add(top3_10788->v, Value(40.0)); f356(TX(204), t4860, made(SHAPE(56), {get(get(R5_10776, NM(461), SITE(3081)), NM(482), SITE(3082)), Value(62.0), Value(std::floor((num(call(r_10777, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4857 = r_10777; ({ const Value t4858[] = {({ const Value t4859 = get(NAMES14_10711->v, NM(461), SITE(3083)); truthy(t4859) ? t4859 : get(NAMES14_10711->v, NM(126), SITE(3084)); })}; invoke(t4857, NM(329), SITE(3085), t4858, uint32_t(1)); }); })}), c2_10775, items_10818); });
}
(void)({ const Value t4861 = taken_10819; ({ const Value t4862[] = {listed({Value((num(top3_10788->v) - 500.0)), add(top3_10788->v, Value(500.0))})}; invoke(t4861, NM(2), SITE(3086), t4862, uint32_t(1)); }); });
}
}
if (truthy(get(R5_10776, NM(461), SITE(3087)))) {
{
Value pins2_10981 = ({ const Value t4863 = arcs_10807; ({ const Value t4864[] = {Value(function(w366, "", 1, {}, 2))}; invoke(t4863, NM(53), SITE(3088), t4864, uint32_t(1)); }); });
(void)({ const Value t4865 = pins2_10981; ({ const Value t4866[] = {Value(function(w367, "", 2, {put7_10821, Value(reinterpret_cast<uint64_t>(top3_10788), 0), pins2_10981, high4_10806, humps_10804, Value(m3_10795), X_10793, E2_10801, H6_10799, G21_10800, c2_10775, items_10818}, 2))}; invoke(t4865, NM(21), SITE(3089), t4866, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4867 = get(R5_10776, NM(130), SITE(3090)); !truthy(t4867) ? t4867 : Value(!truthy(get(R5_10776, NM(483), SITE(3091)))); }))) {
{
Value name_10987 = f412(r_10777, ({ const Value t4868 = get(R5_10776, NM(484), SITE(3092)); truthy(t4868) ? t4868 : get(NAMES14_10711->v, NM(485), SITE(3093)); }), NAMES14_10711);
const Value t4874 = listOf((truthy(({ const Value t4873 = get(land2_10708->v, NM(124), SITE(3094)); !truthy(t4873) ? t4873 : get(R5_10776, NM(122), SITE(3095)); })) ? listed({Value(({ double t4870 = ({ double t4869 = G.OPEN_375; (t4869 - num(element(G.PAVED_376, 0.0))); }); (t4870 - (truthy(f407(f421(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), TX(214), REG_10709)) ? G.OPEN_375 : 0.0)); })), Value(({ double t4872 = ({ double t4871 = G.OPEN_375; (t4871 - num(element(G.PAVED_376, 1.0))); }); (t4872 - (truthy(f407(f420(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), TX(214), REG_10709)) ? G.OPEN_375 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_10988 = element(t4874, 0.0); Value b_10989 = element(t4874, 1.0);
(void)f356(TX(61), a2_10988, made(SHAPE(57), {name_10987, Value((num(add(get(c2_10775, NM(129), SITE(3096)), L5_10779)) - num(b_10989)))}), c2_10775, items_10818);
}
}
if (truthy(get(R5_10776, NM(483), SITE(3097)))) {
(void)({ const Value t4875 = R5_10776; ({ const Value t4876[] = {out10_10782, made(SHAPE(58), {put7_10821, r_10777, seed2_10706->v, Value(function(w370, "name", 0, {r_10777, c2_10775, Value(reinterpret_cast<uint64_t>(NAMES14_10711), 0)}, 2)), Value(function(w371, "fuel", 2, {taken_10819, put7_10821, r_10777, c2_10775, Value(reinterpret_cast<uint64_t>(NAMES14_10711), 0), items_10818}, 2))})}; invoke(t4875, NM(483), SITE(3098), t4876, uint32_t(2)); }); });
}
Value build10_10827 = ({ const Value t4877 = get(R5_10776, NM(487), SITE(3099)); truthy(t4877) ? t4877 : Value(array()); });
for (Walk t4878(build10_10827); t4878.next();) { const Value t4879 = listOf(t4878.now()); Value kind4_10992 = element(t4879, 0.0); Value n4_10993 = element(t4879, 1.0); Value a2_10994 = element(t4879, 2.0); Value b_10995 = element(t4879, 3.0); Value da_10996 = element(t4879, 4.0); Value db5_10997 = element(t4879, 5.0);
{ double q2_10998 = std::floor(num(add(n4_10993, call(r_10777, undefined, nullptr, uint32_t(0)))));
for (; (q2_10998 > 0.0); (q2_10998 = (q2_10998 - 1.0))) {
{ double t_10999 = 0.0;
for (; (t_10999 < 14.0); (t_10999 = (t_10999 + 1.0))) {
{
Value len3_11000 = ({ const Value t4882 = r_10777; ({ const Value t4883[] = {a2_10994, b_10995}; invoke(t4882, NM(419), SITE(3100), t4883, uint32_t(2)); }); }); Value x2_11001 = ({ const Value t4884 = r_10777; ({ const Value t4885[] = {Value(900.0), Value((num(L5_10779) - 900.0))}; invoke(t4884, NM(419), SITE(3101), t4885, uint32_t(2)); }); });
if (truthy(({ const Value t4888 = ({ const Value t4886 = arcs_10807; ({ const Value t4887[] = {Value(function(w372, "", 1, {x2_11001, len3_11000}, 2))}; invoke(t4886, NM(56), SITE(3102), t4887, uint32_t(1)); }); }); truthy(t4888) ? t4888 : Value(!f354(x2_11001, len3_11000, 260.0, L5_10779, taken_10819)); }))) {
continue;
}
if (equal(kind4_10992, TX(65))) {
{
double depth2_11003 = ({ Value t4893 = ({ const Value t4889 = r_10777; ({ const Value t4890[] = {da_10996, db5_10997}; invoke(t4889, NM(419), SITE(3103), t4890, uint32_t(2)); }); }); Jmin(num(t4893), ({ Value t4892 = element(f351(x2_11001, humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800), 0.0); (num(t4892) - num(({ const Value t4891 = get(R5_10776, NM(488), SITE(3104)); !t4891.none() ? t4891 : Value((-99.0)); }))); })); });
Value it_11004 = ({ double t4897 = (num(x2_11001) - (num(len3_11000) / 2.0)); f356(kind4_10992, Value(t4897), made(SHAPE(59), {len3_11000, Value(depth2_11003), ({ Value t4894 = add(get(c2_10775, NM(129), SITE(3105)), x2_11001); add(t4894, Value((num(len3_11000) / 2.0))); }), ({ const Value t4895 = r_10777; ({ const Value t4896[] = {get(NAMES14_10711->v, NM(464), SITE(3106))}; invoke(t4895, NM(329), SITE(3107), t4896, uint32_t(1)); }); })}), c2_10775, items_10818); });
if (truthy(get(R5_10776, NM(63), SITE(3108)))) {
{
(void)({ const bool t4898 = true; set(it_11004, NM(399), Value(t4898), SITE(3109)); t4898; });
if (less(len3_11000, Value(1450.0), 1)) {
{
Value H7_11005 = ({ const Value t4899 = r_10777; ({ Arr* t4900 = array(1); spread(t4900, get(R5_10776, NM(63), SITE(3110))); const Value t4900r = invoke(t4899, NM(419), SITE(3111), t4900->a, uint32_t(t4900->n)); keep(t4900); t4900r; }); }); double half6_11006 = Jmax(((num(H7_11005) * G.PI2_809) / 0.084), 500.0);
(void)({ const Value t4901 = humps_10804; ({ const Value t4902[] = {listed({add(x2_11001, Value(({ double t4903 = (((num(len3_11000) / 2.0) - half6_11006) - 60.0); (t4903 * ((num(call(r_10777, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_11006), H7_11005})}; invoke(t4901, NM(2), SITE(3112), t4902, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4908 = (num(x2_11001) - (num(len3_11000) / 2.0)); f356(kind4_10992, Value(t4908), made(SHAPE(60), {len3_11000, ({ Value t4904 = add(get(c2_10775, NM(129), SITE(3113)), x2_11001); add(t4904, Value((num(len3_11000) / 2.0))); }), ({ Value t4907 = f412(r_10777, ({ const Value t4905 = get(R5_10776, NM(490), SITE(3114)); truthy(t4905) ? t4905 : get(c2_10775, NM(120), SITE(3115)); }), NAMES14_10711); add(t4907, ({ const Value t4906 = get(land2_10708->v, NM(491), SITE(3116)); !t4906.none() ? t4906 : TX(215); })); })}), c2_10775, items_10818); });
}
break;
}
} }
} }
}
Value seen2_10828 = construct(global(NM(492), SITE(3117)), nullptr, uint32_t(0)); Value sights9_10829 = ({ const Value t4909 = get(R5_10776, NM(493), SITE(3118)); ({ const Value t4910[] = {Value(function(w373, "", 1, {c2_10775, Value(reinterpret_cast<uint64_t>(owners_10733), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0)}, 2))}; invoke(t4909, NM(53), SITE(3119), t4910, uint32_t(1)); }); });
Value was_10830 = Value(array());
Value put__10831 = Value(array());
if (truthy(lengthOf(sights9_10829, SITE(3120)))) {
{ Box* x2_11011 = box((truthy(get(R5_10776, NM(495), SITE(3128))) ? ({ const Value t4919 = r_10777; ({ Arr* t4920 = array(1); spread(t4920, get(R5_10776, NM(495), SITE(3125))); const Value t4920r = invoke(t4919, NM(419), SITE(3126), t4920->a, uint32_t(t4920->n)); keep(t4920); t4920r; }); }) : ({ const Value t4921 = r_10777; ({ const Value t4922[] = {Value(2500.0), Value(7000.0)}; invoke(t4921, NM(419), SITE(3127), t4922, uint32_t(2)); }); })));
for (bool t4918 = false;; t4918 = true) { if (t4918) { x2_11011 = box(x2_11011->v); (void)(x2_11011->v = ({ Value t4917 = x2_11011->v; add(t4917, (truthy(get(R5_10776, NM(130), SITE(3124))) ? ({ const Value t4911 = r_10777; ({ const Value t4912[] = {Value(1400.0), Value(2400.0)}; invoke(t4911, NM(419), SITE(3121), t4912, uint32_t(2)); }); }) : ({ Value t4916 = ({ const Value t4913 = get(R5_10776, NM(330), SITE(3122)); truthy(t4913) ? t4913 : Value(3200.0); }); add(t4916, Value(({ Value t4915 = ({ const Value t4914 = get(R5_10776, NM(494), SITE(3123)); truthy(t4914) ? t4914 : Value(5200.0); }); (num(t4915) * (-std::log((1.0 - (0.95 * num(call(r_10777, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4923 = x2_11011->v; less(t4923, Value((num(L5_10779) - (truthy(get(R5_10776, NM(495), SITE(3129))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f376(sights9_10829, seen2_10828, x2_11011, was_10830, put__10831), SITE(3130)))) {
{
if (truthy(({ const Value t4924 = sights9_10829; ({ const Value t4925[] = {Value(function(w379, "", 1, {seen2_10828}, 2))}; invoke(t4924, NM(331), SITE(3131), t4925, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4928 = listOf(({ const Value t4926 = r_10777; ({ const Value t4927[] = {f376(sights9_10829, seen2_10828, x2_11011, was_10830, put__10831)}; invoke(t4926, NM(329), SITE(3132), t4927, uint32_t(1)); }); })); Value what_11013 = element(t4928, 0.0); Value a2_11014 = element(t4928, 1.0); Value b_11015 = element(t4928, 2.0); Value flat12_11016 = element(t4928, 3.0); Value z_11017 = ({ const Value t4929 = r_10777; ({ const Value t4930[] = {a2_11014, b_11015}; invoke(t4929, NM(419), SITE(3133), t4930, uint32_t(2)); }); });
(void)({ const Value t4931 = was_10830; ({ const Value t4932[] = {what_11013}; invoke(t4931, NM(2), SITE(3134), t4932, uint32_t(1)); }); });
if (truthy(({ const bool t4935 = !truthy(({ const Value t4933 = G.MANY3_435; ({ const Value t4934[] = {what_11013}; invoke(t4933, NM(58), SITE(3135), t4934, uint32_t(1)); }); })); t4935 ? Value(t4935) : get(R5_10776, NM(130), SITE(3136)); }))) {
(void)({ const Value t4936 = seen2_10828; ({ const Value t4937[] = {what_11013}; invoke(t4936, NM(241), SITE(3137), t4937, uint32_t(1)); }); });
}
if (truthy(({ const Value t4941 = ({ const Value t4938 = get(R5_10776, NM(63), SITE(3138)); !truthy(t4938) ? t4938 : Value(less(z_11017, Value(130.0), 0)); }); !truthy(t4941) ? t4941 : ({ const Value t4939 = items_10818; ({ const Value t4940[] = {Value(function(w380, "", 1, {Value(reinterpret_cast<uint64_t>(x2_11011), 0)}, 2))}; invoke(t4939, NM(56), SITE(3139), t4940, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4942 = was_10830; invoke(t4942, NM(223), SITE(3140), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_11016, TX(216))) {
{
if (({ Value t4943 = element(f351(x2_11011->v, humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800), 0.0); less(t4943, add(get(get(R5_10776, NM(464), SITE(3141)), NM(465), SITE(3142)), Value(14.0)), 1); })) {
{
(void)({ const Value t4944 = was_10830; invoke(t4944, NM(223), SITE(3143), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_11016)) {
{
double low9_11024 = 9.0; Value x12_11025 = x2_11011->v;
{ double q2_11026 = (-10.0);
for (; (q2_11026 <= 10.0); (q2_11026 = (q2_11026 + 1.0))) {
{
Value e_11027 = ({ const Value t4946[] = {({ Value t4947 = x2_11011->v; add(t4947, Value((q2_11026 * 120.0))); }), Value(Jmin(1500.0, num(x2_11011->v))), Value(({ double t4948 = (num(L5_10779) - 1500.0); Jmax(t4948, num(x2_11011->v)); }))}; call(G.clamp4_260, undefined, t4946, uint32_t(3)); }); double v_11028 = num(({ Value t4953 = ({ const Value t4949 = global(NM(14), SITE(3144)); ({ Arr* t4950 = array(1); spread(t4950, ({ const Value t4951 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4952[] = {Value(function(w381, "", 1, {high4_10806, e_11027, humps_10804, Value(m3_10795), X_10793, E2_10801, H6_10799, G21_10800}, 2))}; invoke(t4951, NM(16), SITE(3145), t4952, uint32_t(1)); }); })); const Value t4950r = invoke(t4949, NM(251), SITE(3146), t4950->a, uint32_t(t4950->n)); keep(t4950); t4950r; }); }); add(t4953, Value((std::fabs(q2_11026) * 0.0004))); }));
if ((v_11028 < low9_11024)) {
{
(void)(low9_11024 = v_11028);
(void)(x12_11025 = e_11027);
}
}
}
} }
if ((low9_11024 > 0.034)) {
{
(void)({ const Value t4954 = was_10830; invoke(t4954, NM(223), SITE(3147), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_11011->v = x12_11025);
}
}
}
if (({ Value t4958 = lengthOf(was_10830, SITE(3148)); less(t4958, Value(Jmin(4.0, (num(get(({ const Value t4955[] = {({ const Value t4956 = sights9_10829; ({ const Value t4957[] = {Value(function(w382, "", 1, {}, 2))}; invoke(t4956, NM(16), SITE(3149), t4957, uint32_t(1)); }); })}; construct(global(NM(492), SITE(3150)), t4955, uint32_t(1)); }), NM(198), SITE(3151))) - 1.0))), 1); })) {
(void)({ const Value t4959 = was_10830; invoke(t4959, NM(272), SITE(3152), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4962 = f374(what_11013, x2_11011->v, put__10831); truthy(t4962) ? t4962 : ({ const Value t4960 = put__10831; ({ const Value t4961[] = {Value(function(w383, "", 1, {Value(reinterpret_cast<uint64_t>(x2_11011), 0)}, 2))}; invoke(t4960, NM(56), SITE(3153), t4961, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4963 = was_10830; invoke(t4963, NM(223), SITE(3154), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4964 = x2_11011->v; add(t4964, Value((num(z_11017) * 0.9))); }), L5_10779, 0) && !(equal(what_11013, TX(217)) && !f354(x2_11011->v, Value(900.0), 100.0, L5_10779, taken_10819)))) {
(void)({ const Value t4965 = put__10831; ({ const Value t4966[] = {listed({what_11013, x2_11011->v})}; invoke(t4965, NM(2), SITE(3155), t4966, uint32_t(1)); }); });
(void)({ Value t4969 = x2_11011->v; f356(TX(204), t4969, made(SHAPE(56), {what_11013, z_11017, Value(std::floor((num(call(r_10777, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4967 = listed({TX(218), TX(219), TX(220), TX(221), TX(222), TX(223)}); ({ const Value t4968[] = {what_11013}; invoke(t4967, NM(306), SITE(3157), t4968, uint32_t(1)); }); })) ? f412(r_10777, get(c2_10775, NM(120), SITE(3156)), NAMES14_10711) : TX(2))}), c2_10775, items_10818); });
}
}
} }
}
{ double x2_11032 = ({ Value t4977 = ({ const Value t4975 = r_10777; ({ const Value t4976[] = {Value(3.0), Value(7.0)}; invoke(t4975, NM(419), SITE(3159), t4976, uint32_t(2)); }); }); (num(t4977) * G.KM_811); });
for (; ({ double t4978 = x2_11032; (t4978 < (num(L5_10779) - 2000.0)); }); (void)(x2_11032 = ({ double t4973 = x2_11032; (t4973 + ({ Value t4972 = ({ const Value t4970 = r_10777; ({ const Value t4971[] = {Value(9.0), Value(15.0)}; invoke(t4970, NM(419), SITE(3158), t4971, uint32_t(2)); }); }); (num(t4972) * G.KM_811); })); }))) {
{
double at19_11033 = 0.0; double low9_11034 = 1.0;
if ((!equal(get(land2_10708->v, NM(496), SITE(3160)), Value(false)) && !truthy(get(opt_10707, NM(440), SITE(3161))))) {
{ double q2_11035 = 0.0;
for (; (q2_11035 < 17.0); (q2_11035 = (q2_11035 + 1.0))) {
{
double y_11036 = ({ double t4981 = x2_11032; (t4981 + (({ double t4980 = (truthy(double(i32(q2_11035) & i32(1.0))) ? 1.0 : (-1.0)); (t4980 * double(i32((q2_11035 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_11036 < 1500.0) || (y_11036 > (num(L5_10779) - 1500.0))) || equal(({ Value t4983; t4983 = ({ const Value t4984 = land2_10708->v; const Value t4985 = get(t4984, NM(430), SITE(3162)); if (t4985.none()) goto L4982; ({ const Value t4986[] = {out10_10782, Value(y_11036)}; call(t4985, t4984, t4986, uint32_t(2)); }); }); L4982: t4983; }), Value(false)))) {
continue;
}
double v_11037 = num(({ Value t4991 = ({ const Value t4987 = global(NM(14), SITE(3163)); ({ Arr* t4988 = array(1); spread(t4988, ({ const Value t4989 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4990[] = {Value(function(w384, "", 1, {high4_10806, Value(y_11036), humps_10804, Value(m3_10795), X_10793, E2_10801, H6_10799, G21_10800}, 2))}; invoke(t4989, NM(16), SITE(3164), t4990, uint32_t(1)); }); })); const Value t4988r = invoke(t4987, NM(251), SITE(3165), t4988->a, uint32_t(t4988->n)); keep(t4988); t4988r; }); }); add(t4991, Value((q2_11035 * 0.0004))); }));
if (((v_11037 < low9_11034) && !truthy(({ const Value t4992 = taken_10819; ({ const Value t4993[] = {Value(function(w385, "", 1, {Value(y_11036)}, 2))}; invoke(t4992, NM(56), SITE(3166), t4993, uint32_t(1)); }); })))) {
{
(void)(low9_11034 = v_11037);
(void)(at19_11033 = y_11036);
}
}
}
} }
}
if (truthy(({ const Value t4995 = ({ const double t4994 = at19_11033; !truthy(t4994) ? Value(t4994) : Value((low9_11034 < 0.06)); }); !truthy(t4995) ? t4995 : Value(f354(Value(at19_11033), Value(200.0), 200.0, L5_10779, taken_10819)); }))) {
(void)({ double t4997 = at19_11033; f356(TX(42), Value(t4997), made(SHAPE(61), {f412(r_10777, get(c2_10775, NM(120), SITE(3167)), NAMES14_10711), Value(std::floor((num(({ const Value t4996[] = {seed2_10706->v, Value(77.0), Value(Jround(at19_11033))}; call(G.hash_264, undefined, t4996, uint32_t(3)); })) * 1000000.0)))}), c2_10775, items_10818); });
}
}
} }
if (truthy(get(R5_10776, NM(497), SITE(3168)))) {
{ double q2_11040 = 0.0;
for (; (q2_11040 < 2.0); (q2_11040 = (q2_11040 + 1.0))) {
{
Value x2_11041 = ({ const Value t4999 = r_10777; ({ const Value t5000[] = {Value(3000.0), Value((num(L5_10779) - 2500.0))}; invoke(t4999, NM(419), SITE(3169), t5000, uint32_t(2)); }); });
if (f354(x2_11041, Value(100.0), 150.0, L5_10779, taken_10819)) {
(void)f356(TX(212), x2_11041, made(SHAPE(55), {f412(r_10777, get(c2_10775, NM(120), SITE(3170)), NAMES14_10711)}), c2_10775, items_10818);
}
}
} }
}
(void)({ const Value t5001 = Value(array()); set(out10_10782, NM(452), t5001, SITE(3171)); t5001; });
{ double x2_11042 = ({ Value t5005 = ({ const Value t5003 = r_10777; ({ const Value t5004[] = {Value(1.0), Value(9.0)}; invoke(t5003, NM(419), SITE(3172), t5004, uint32_t(2)); }); }); (num(t5005) * G.KM_811); });
for (; ({ double t5006 = x2_11042; (t5006 < (num(L5_10779) - 3000.0)); }); ) {
{
double len3_11043 = ({ Value t5009 = ({ const Value t5007 = r_10777; ({ const Value t5008[] = {Value(3.0), Value(11.0)}; invoke(t5007, NM(419), SITE(3173), t5008, uint32_t(2)); }); }); (num(t5009) * G.KM_811); });
(void)({ const Value t5010 = get(out10_10782, NM(452), SITE(3174)); ({ const Value t5011[] = {made(SHAPE(62), {Value(x2_11042), Value(({ double t5012 = (num(L5_10779) - 500.0); Jmin(t5012, (x2_11042 + len3_11043)); })), ({ const bool t5015 = !!truthy(get(R5_10776, NM(499), SITE(3175))); t5015 ? Value(t5015) : ({ const Value t5013 = r_10777; ({ const Value t5014[] = {Value(0.3)}; invoke(t5013, NM(424), SITE(3176), t5014, uint32_t(1)); }); }); })})}; invoke(t5010, NM(2), SITE(3177), t5011, uint32_t(1)); }); });
(void)(x2_11042 = ({ double t5019 = x2_11042; (t5019 + (len3_11043 + ({ Value t5018 = ({ const Value t5016 = r_10777; ({ const Value t5017[] = {Value(4.0), Value(16.0)}; invoke(t5016, NM(419), SITE(3178), t5017, uint32_t(2)); }); }); (num(t5018) * G.KM_811); }))); }));
}
} }
if (truthy(({ const Value t5021 = ({ const Value t5020 = get(R5_10776, NM(461), SITE(3179)); truthy(t5020) ? t5020 : get(R5_10776, NM(130), SITE(3180)); }); truthy(t5021) ? t5021 : get(R5_10776, NM(500), SITE(3181)); }))) {
(void)({ const double t5022 = 0.0; set(get(out10_10782, NM(452), SITE(3182)), NM(55), Value(t5022), SITE(3183)); t5022; });
}
(void)({ const Value t5023 = Value(array()); set(out10_10782, NM(501), t5023, SITE(3184)); t5023; });
{ double x2_11044 = 0.0;
for (; less(Value(x2_11044), L5_10779, 0); (void)(x2_11044 = ({ double t5027 = x2_11044; (t5027 + ({ Value t5026 = ({ const Value t5024 = r_10777; ({ const Value t5025[] = {Value(3.0), Value(12.0)}; invoke(t5024, NM(419), SITE(3185), t5025, uint32_t(2)); }); }); (num(t5026) * G.KM_811); })); }))) {
(void)({ const Value t5029 = get(out10_10782, NM(501), SITE(3186)); ({ const Value t5030[] = {({ Obj* t5031 = object(2); t5031->put(NM(7), Value(x2_11044)); copyInto(t5031, ({ const Value t5032 = r_10777; ({ const Value t5033[] = {(equal(get(out10_10782, NM(457), SITE(3189)), TX(210)) ? listed({G.ASPHALT_815, G.ASPHALT_815, G.CONCRETE_816}) : (truthy(get(R5_10776, NM(503), SITE(3188))) ? listed({G.WORN_817, G.BROKEN_818, G.BROKEN_818}) : (truthy(get(R5_10776, NM(502), SITE(3187))) ? listed({G.ASPHALT_815, G.WORN_817, G.WORN_817}) : listed({G.ASPHALT_815, G.ASPHALT_815, G.WORN_817}))))}; invoke(t5032, NM(329), SITE(3190), t5033, uint32_t(1)); }); })); Value{t5031}; })}; invoke(t5029, NM(2), SITE(3191), t5030, uint32_t(1)); }); });
} }
if (truthy(get(R5_10776, NM(504), SITE(3192)))) {
(void)({ const Value t5034 = get(out10_10782, NM(501), SITE(3193)); ({ const Value t5035[] = {Value(function(w386, "", 2, {r_10777, R5_10776}, 2))}; invoke(t5034, NM(21), SITE(3194), t5035, uint32_t(1)); }); });
}
(void)({ const Value t5038 = ({ Value t5036 = get(out10_10782, NM(501), SITE(3195)); Value t5037 = get(out10_10782, NM(457), SITE(3196)); f15(t5036, land2_10708->v, R5_10776, t5037, seed2_10706->v, id_10774, L5_10779, items_10818); }); set(out10_10782, NM(501), t5038, SITE(3197)); t5038; });
for (Walk t5039(get(out10_10782, NM(501), SITE(3198))); t5039.next();) { Value q2_11047 = t5039.now();
if (less(get(q2_11047, NM(7), SITE(3199)), Value(0.0), 1)) {
(void)({ const double t5042 = ({ double t5041 = (Jround((num(({ Value t5040 = get(c2_10775, NM(129), SITE(3200)); add(t5040, get(q2_11047, NM(7), SITE(3201))); })) / 10.0)) * 10.0); (t5041 - num(get(c2_10775, NM(129), SITE(3202)))); }); set(q2_11047, NM(7), Value(t5042), SITE(3203)); t5042; });
}
}
(void)({ const Value t5044 = ({ Value t5043 = get(out10_10782, NM(457), SITE(3204)); f9(land2_10708->v, R5_10776, t5043, seed2_10706->v, id_10774, L5_10779, items_10818); }); set(out10_10782, NM(505), t5044, SITE(3205)); t5044; });
if (truthy(get(R5_10776, NM(73), SITE(3206)))) {
(void)f404(out10_10782, put7_10821, seed2_10706);
}
if (truthy(racing2_10816)) {
(void)({ const Value t5045 = arcs_10807; ({ Arr* t5046 = array(1); spread(t5046, ({ const Value t5047[] = {({ const Value t5048[] = {seed2_10706->v, add(Value(9200.0), get(c2_10775, NM(141), SITE(3207))), get(c2_10775, NM(382), SITE(3208))}; call(G.dice2_812, undefined, t5048, uint32_t(3)); }), made(SHAPE(63), {L5_10779, Value(turn7_10809), R5_10776, items_10818})}; call(G.raceBends_6979, undefined, t5047, uint32_t(2)); })); const Value t5046r = invoke(t5045, NM(2), SITE(3209), t5046->a, uint32_t(t5046->n)); keep(t5046); t5046r; }); });
}
Value tunnels_10833 = ({ const Value t5049 = items_10818; ({ const Value t5050[] = {Value(function(w387, "", 1, {}, 2))}; invoke(t5049, NM(53), SITE(3210), t5050, uint32_t(1)); }); }); Value base11_10834 = (equal(get(out10_10782, NM(457), SITE(3224)), TX(210)) ? ({ const Value t5057 = ({ Value t5052; t5052 = ({ const Value t5053 = get(land2_10708->v, NM(506), SITE(3211)); if (t5053.none()) goto L5051; get(t5053, NM(507), SITE(3212)); }); L5051: t5052; }); !t5057.none() ? t5057 : Value((truthy(({ const Value t5056 = ({ const Value t5054 = r_10777; ({ const Value t5055[] = {Value((truthy(get(R5_10776, NM(399), SITE(3214))) ? 0.6 : 0.35))}; invoke(t5054, NM(424), SITE(3215), t5055, uint32_t(1)); }); }); !truthy(t5056) ? t5056 : get(land2_10708->v, NM(508), SITE(3216)); })) ? 0.0 : (truthy(get(R5_10776, NM(399), SITE(3213))) ? 130.0 : 120.0))); }) : (equal(get(out10_10782, NM(457), SITE(3223)), TX(61)) ? ({ const Value t5061 = ({ Value t5059; t5059 = ({ const Value t5060 = get(land2_10708->v, NM(506), SITE(3217)); if (t5060.none()) goto L5058; get(t5060, NM(130), SITE(3218)); }); L5058: t5059; }); !t5061.none() ? t5061 : Value(50.0); }) : ({ const Value t5066 = get(R5_10776, NM(506), SITE(3219)); !t5066.none() ? t5066 : (equal(get(out10_10782, NM(457), SITE(3222)), TX(211)) ? Value(80.0) : ({ const Value t5065 = ({ Value t5063; t5063 = ({ const Value t5064 = get(land2_10708->v, NM(506), SITE(3220)); if (t5064.none()) goto L5062; get(t5064, NM(509), SITE(3221)); }); L5062: t5063; }); !t5065.none() ? t5065 : Value(100.0); })); })));
Value zones_10835 = listed({listed({Value(0.0), base11_10834})});
for (Walk t5067(arcs_10807); t5067.next();) { Value o_11052 = t5067.now();
if (truthy(({ const bool t5068 = less(get(o_11052, NM(428), SITE(3225)), Value(900.0), 0); !t5068 ? Value(t5068) : base11_10834; }))) {
{
double v_11053 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_11052, NM(428), SITE(3226))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_11053), base11_10834, 0)) {
(void)({ double t5070 = (num(get(o_11052, NM(7), SITE(3227))) - 120.0); f388(Value(t5070), ({ Value t5069 = get(o_11052, NM(7), SITE(3228)); add(t5069, get(o_11052, NM(59), SITE(3229))); }), Jmax(30.0, v_11053), zones_10835); });
}
}
}
}
for (Walk t5071(tunnels_10833); t5071.next();) { Value t_11054 = t5071.now();
(void)({ double t5073 = (num(get(t_11054, NM(7), SITE(3230))) - 250.0); Value t5074 = ({ Value t5072 = get(t_11054, NM(7), SITE(3231)); add(t5072, get(t_11054, NM(59), SITE(3232))); }); f388(Value(t5073), t5074, (equal(get(out10_10782, NM(457), SITE(3233)), TX(210)) ? 100.0 : 70.0), zones_10835); });
}
(void)({ const Value t5075 = get(out10_10782, NM(501), SITE(3234)); ({ const Value t5076[] = {Value(function(w389, "", 2, {out10_10782, L5_10779, zones_10835}, 2))}; invoke(t5075, NM(21), SITE(3235), t5076, uint32_t(1)); }); });
if (equal(get(out10_10782, NM(457), SITE(3236)), TX(61))) {
{
(void)f388(Value(0.0), Value(600.0), 70.0, zones_10835);
(void)f388(Value((num(L5_10779) - 600.0)), L5_10779, 70.0, zones_10835);
}
}
Value cuts2_10837 = ({ const Value t5077 = zones_10835; ({ const Value t5078[] = {Value(1.0)}; invoke(t5077, NM(232), SITE(3237), t5078, uint32_t(1)); }); }); Value marks5_10838 = ({ const Value t5086 = ({ const Value t5084 = ({ Arr* t5079 = array(1); spread(t5079, ({ const Value t5080[] = {({ Arr* t5081 = array(2); t5081->push(Value(0.0)); spread(t5081, ({ const Value t5082 = cuts2_10837; ({ const Value t5083[] = {Value(function(w390, "", 1, {}, 2))}; invoke(t5082, NM(510), SITE(3238), t5083, uint32_t(1)); }); })); Value{t5081}; })}; construct(global(NM(492), SITE(3239)), t5080, uint32_t(1)); })); Value{t5079}; }); ({ const Value t5085[] = {Value(function(w391, "", 2, {}, 2))}; invoke(t5084, NM(68), SITE(3240), t5085, uint32_t(1)); }); }); ({ const Value t5087[] = {Value(function(w392, "", 1, {L5_10779}, 2))}; invoke(t5086, NM(53), SITE(3241), t5087, uint32_t(1)); }); }); Value lim22_10839 = ({ const Value t5088 = marks5_10838; ({ const Value t5089[] = {Value(function(w393, "", 1, {base11_10834, cuts2_10837}, 2))}; invoke(t5088, NM(16), SITE(3242), t5089, uint32_t(1)); }); });
(void)({ const Value t5090 = Value(array()); set(out10_10782, NM(511), t5090, SITE(3243)); t5090; });
{ double i_11066 = 0.0;
for (; ({ double t5092 = i_11066; less(Value(t5092), lengthOf(marks5_10838, SITE(3244)), 0); }); (i_11066 = (i_11066 + 1.0))) {
{
Value l_11067 = ({ const Value t5093 = get(out10_10782, NM(511), SITE(3245)); ({ const Value t5094[] = {Value((-1.0))}; invoke(t5093, NM(54), SITE(3246), t5094, uint32_t(1)); }); });
if (truthy(({ const Value t5104 = l_11067; !truthy(t5104) ? t5104 : ({ const bool t5103 = ({ Value t5095 = get(l_11067, NM(188), SITE(3247)); equal(t5095, element(lim22_10839, i_11066)); }); t5103 ? Value(t5103) : ({ const Value t5102 = ({ const Value t5100 = ({ const bool t5097 = (({ Value t5096 = element(lim22_10839, i_11066); less(t5096, get(l_11067, NM(188), SITE(3248)), 1); }) || !truthy(element(lim22_10839, i_11066))); !t5097 ? Value(t5097) : get(l_11067, NM(188), SITE(3249)); }); !truthy(t5100) ? t5100 : Value((({ Value t5099 = ({ const Value t5098 = element(marks5_10838, (i_11066 + 1.0)); !t5098.none() ? t5098 : L5_10779; }); (num(t5099) - num(element(marks5_10838, i_11066))); }) < 400.0)); }); !truthy(t5102) ? t5102 : Value(({ double t5101 = (i_11066 + 1.0); less(Value(t5101), lengthOf(marks5_10838, SITE(3250)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t5105 = get(out10_10782, NM(511), SITE(3251)); ({ const Value t5106[] = {made(SHAPE(64), {element(marks5_10838, i_11066), element(lim22_10839, i_11066)})}; invoke(t5105, NM(2), SITE(3252), t5106, uint32_t(1)); }); });
}
} }
(void)({ const Value t5107 = get(out10_10782, NM(511), SITE(3253)); ({ const Value t5108[] = {Value(function(w394, "", 2, {c2_10775, put7_10821, items_10818, Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0)}, 2))}; invoke(t5107, NM(21), SITE(3254), t5108, uint32_t(1)); }); });
if (truthy(get(R5_10776, NM(512), SITE(3255)))) {
(void)f396(out10_10782, put7_10821, seed2_10706);
}
(void)({ const Value t5109 = items_10818; ({ const Value t5110[] = {Value(function(w395, "", 2, {}, 2))}; invoke(t5109, NM(68), SITE(3256), t5110, uint32_t(1)); }); });
return out10_10782;
}
Value w337(const Call& c) { (void)c; Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_10707 = c.fn->held_()[2]; Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_10711 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_10717 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_10730 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_10733 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f337(c[0], REG_10709, seed2_10706, opt_10707, land2_10708, NAMES14_10711, N9_10724, journeys9_10716, JOURNEYS_10710, levels_10717, wished_10730, owners_10733)); }
// function 21786
Value w531(const Call& c) { (void)c;   const Value x_11718 = c.fn->held_()[0];  Value p_11722 = c[0]; 
return Value(less(element(p_11722, 0.0), x_11718, 0));
}
// function 22476
Value w536(const Call& c) { (void)c;   const double x02_11758 = num(c.fn->held_()[0]); const double s2_11757 = num(c.fn->held_()[1]); const Value high4_11759 = c.fn->held_()[2];  const Value t6285 = listOf(c[0]); Value x_11774 = element(t6285, 0.0); Value y_11775 = element(t6285, 1.0); 
return listed({Value(((num(x_11774) - x02_11758) * s2_11757)), Value(((num(high4_11759) - num(y_11775)) * s2_11757))});
}
// P15 23467
Value f586(double e_12251, double g_12252, Value E2_12246, Value A4_12247, Value o_12234, Value M7_12238, Value m3_12245, Value R5_12244, Value J4_12232, double ca_12236, double sa_12237) { Globals& G = *now_; 
double v_12253 = ({ Value t7002 = element(E2_12246, e_12251); (num(t7002) * G.rad2_944); }); double h4_12254 = ({ Value t7003 = element(A4_12247, Jmod(g_12252, num(lengthOf(A4_12247, SITE(4400))))); (num(t7003) * G.rad2_944); }); Value n3_12255 = listed({Value((std::cos(v_12253) * std::cos(h4_12254))), Value(std::sin(v_12253)), Value((std::cos(v_12253) * std::sin(h4_12254)))}); Value w_12256 = ((((e_12251 / (num(lengthOf(E2_12246, SITE(4402))) - 1.0)) < 0.4) && less(element(n3_12255, 0.0), Value(0.0), 1)) ? ({ const Value t7004 = get(o_12234, NM(637), SITE(4401)); truthy(t7004) ? t7004 : Value(1.0); }) : Value(1.0));
return listed({f583(listed({({ Value t7006 = element(m3_12245, 0.0); add(t7006, Value((({ Value t7005 = element(n3_12255, 0.0); (num(t7005) * num(element(R5_12244, 0.0))); }) * num(w_12256)))); }), ({ Value t7008 = element(m3_12245, 1.0); add(t7008, Value(({ Value t7007 = element(n3_12255, 1.0); (num(t7007) * num(element(R5_12244, 1.0))); }))); }), ({ Value t7010 = element(m3_12245, 2.0); add(t7010, Value((({ Value t7009 = element(n3_12255, 2.0); (num(t7009) * num(element(R5_12244, 2.0))); }) * num(w_12256)))); })}), J4_12232, ca_12236, sa_12237), f584(({ const Value t7011[] = {listed({Value(({ Value t7012 = element(n3_12255, 0.0); (num(t7012) / num(element(R5_12244, 0.0))); })), Value(({ Value t7013 = element(n3_12255, 1.0); (num(t7013) / num(element(R5_12244, 1.0))); })), Value(({ Value t7014 = element(n3_12255, 2.0); (num(t7014) / num(element(R5_12244, 2.0))); }))})}; call(G.unit_949, undefined, t7011, uint32_t(1)); }), ca_12236, sa_12237)});
}
// function 23785
Value w602(const Call& c) { (void)c;   const double x02_12342 = num(c.fn->held_()[0]); const double x12_12343 = num(c.fn->held_()[1]); const double y02_12344 = num(c.fn->held_()[2]); const double y12_12345 = num(c.fn->held_()[3]);  const Value t7231 = listOf(c[0]); Value x_12363 = element(t7231, 0.0); Value y_12364 = element(t7231, 1.0); 
return Value((((less(x_12363, Value((x02_12342 - 7.0)), 1) && less(x_12363, Value((x12_12343 + 7.0)), 0)) && less(y_12364, Value((y02_12344 - 5.0)), 1)) && less(y_12364, Value((y12_12345 + 5.0)), 0)));
}
// by3 26347
Value f623(Value q2_12533, Value x_12534) { 
return ({ const Value t7542 = ({ const Value t7541 = q2_12533; !truthy(t7541) ? t7541 : Value(!truthy(get(q2_12533, NM(580), SITE(4813)))); }); !truthy(t7542) ? t7542 : Value((std::fabs((num(get(q2_12533, NM(7), SITE(4814))) - num(x_12534))) < 5.0)); });
}
// go4 26394
Value f632(Value P15_12609, Value Q6_12610, double d2_12611) { 
double l_12612 = ({ const double t7680 = ({ double t7679 = ({ Value t7677 = element(Q6_12610, 0.0); (num(t7677) - num(element(P15_12609, 0.0))); }); Jhypot(t7679, ({ Value t7678 = element(Q6_12610, 1.0); (num(t7678) - num(element(P15_12609, 1.0))); })); }); truthy(t7680) ? t7680 : 1.0; }); double m3_12613 = (Jmin(d2_12611, (l_12612 * 0.4)) / l_12612);
return listed({({ Value t7682 = element(P15_12609, 0.0); add(t7682, Value((({ Value t7681 = element(Q6_12610, 0.0); (num(t7681) - num(element(P15_12609, 0.0))); }) * m3_12613))); }), ({ Value t7684 = element(P15_12609, 1.0); add(t7684, Value((({ Value t7683 = element(Q6_12610, 1.0); (num(t7683) - num(element(P15_12609, 1.0))); }) * m3_12613))); })});
}
// seam 27053
Value f695(Value q2_12985, double w_12986, double al_12987, Value lit8_12867, Value lum2_12853, Value ctx_12832, Value o_12837, double u_12858, Value base11_12860, Value topL_12863, Value footL_12864, Value fill_12852, Value d_12839) { 
if ((!truthy(q2_12985) || !truthy(lengthOf(lit8_12867, SITE(5613))))) {
return undefined;
}
(void)({ const Value t8645 = (less(lum2_12853, Value(0.1), 0) ? TX(453) : TX(457)); set(ctx_12832, NM(179), t8645, SITE(5614)); t8645; });
(void)f677(Value(w_12986), Value((al_12987 * 0.85)), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8646 = ctx_12832; ({ const Value t8647[] = {q2_12985}; invoke(t8646, NM(184), SITE(5615), t8647, uint32_t(1)); }); });
if (!truthy(({ const Value t8648 = get(o_12837, NM(594), SITE(5616)); !truthy(t8648) ? t8648 : Value((w_12986 > 1.3)); }))) {
(void)f694(q2_12985, (w_12986 * 0.8), (al_12987 * 0.38), 0.0, lit8_12867, ctx_12832, u_12858, topL_12863, footL_12864, lum2_12853, fill_12852, d_12839, base11_12860);
}
return undefined;
}
// r 34126
Value f801(double k_13819, Value sd_13811, Value n3_13812, Value i_13813) { Globals& G = *now_; 
return ({ const Value t11100[] = {sd_13811, Value(((1200.0 + (num(n3_13812) * 16.0)) + k_13819)), i_13813}; call(G.hash_264, undefined, t11100, uint32_t(3)); });
}
// function 34788
Value w829(const Call& c) { (void)c;   const Value c2_14035 = c.fn->held_()[0];  Value q2_14124 = c[0]; Value i_14125 = c[1]; 
return ({ const Value t11810 = c2_14035; const Value t11811 = element(t11810, (truthy(i_14125) ? TX(116) : TX(117))); ({ const Value t11812[] = {element(q2_14124, 0.0), element(q2_14124, 1.0)}; call(t11811, t11810, t11812, uint32_t(2)); }); });
}
// binoc 35304
Value w870(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12320 = (num(y_14212) - 0.02); f847(x_14211, Value(t12320), 0.12, 0.06, ({ const Value t12319[] = {TX(84)}; call(tint4_14203, undefined, t12319, uint32_t(1)); }), undefined, area5_14206); });
}
// lower2 36158
Value f957(Value L5_14501, Value col_14502, Box* c2_14292) { Globals& G = *now_; 
(void)({ const Value t13384 = c2_14292->v; invoke(t13384, NM(180), SITE(8791), nullptr, uint32_t(0)); });
for (Walk t13385(L5_14501); t13385.next();) { Value l_14503 = t13385.now();
(void)({ Value t13388 = c2_14292->v; Value t13389 = listed({listed({({ const Value t13386[] = {element(element(get(l_14503, NM(254), SITE(8792)), 1.0), 0.0), element(element(get(l_14503, NM(254), SITE(8793)), 2.0), 0.0), Value(0.6)}; call(G.mix3_261, undefined, t13386, uint32_t(3)); }), ({ const Value t13387[] = {element(element(get(l_14503, NM(254), SITE(8794)), 1.0), 1.0), element(element(get(l_14503, NM(254), SITE(8795)), 2.0), 1.0), Value(0.6)}; call(G.mix3_261, undefined, t13387, uint32_t(3)); })}), element(get(l_14503, NM(254), SITE(8796)), 2.0), element(get(l_14503, NM(254), SITE(8797)), 3.0), element(get(l_14503, NM(254), SITE(8798)), 4.0)}); f944(t13388, t13389, listed({Value((num(element(get(l_14503, NM(4), SITE(8799)), 2.0)) * 0.96)), Value((num(element(get(l_14503, NM(4), SITE(8800)), 2.0)) * 1.02)), Value((num(element(get(l_14503, NM(4), SITE(8801)), 3.0)) * 1.03)), Value((num(element(get(l_14503, NM(4), SITE(8802)), 4.0)) * 1.03))})); });
}
(void)({ const Value t13390 = col_14502; set(c2_14292->v, NM(27), t13390, SITE(8803)); t13390; });
(void)({ const Value t13391 = c2_14292->v; invoke(t13391, NM(182), SITE(8804), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 37213
Value f996(Value a2_14686, Value b_14687, Value c2_14652, Value bx4_14684, Value ct_14693, Value st6_14694, double by3_14691) { 
Value A3_14795 = f988(a2_14686, Value(0.0), bx4_14684, ct_14693, st6_14694, by3_14691); Value Z6_14796 = f988(Value((-num(a2_14686))), Value(0.0), bx4_14684, ct_14693, st6_14694, by3_14691); Value t_14797 = f988(Value(0.0), Value((num(b_14687) * 1.32)), bx4_14684, ct_14693, st6_14694, by3_14691); Value u_14798 = f988(Value(0.0), Value(((-num(b_14687)) * 1.32)), bx4_14684, ct_14693, st6_14694, by3_14691); Value a1_14799 = f988(a2_14686, Value((num(b_14687) * 1.05)), bx4_14684, ct_14693, st6_14694, by3_14691); Value a22_14800 = ({ double t14945 = (-num(a2_14686)); f988(Value(t14945), Value((num(b_14687) * 0.75)), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value a3_14801 = f988(a2_14686, Value(((-num(b_14687)) * 1.1)), bx4_14684, ct_14693, st6_14694, by3_14691); Value a4_14802 = ({ double t14946 = (-num(a2_14686)); f988(Value(t14946), Value(((-num(b_14687)) * 0.75)), bx4_14684, ct_14693, st6_14694, by3_14691); });
(void)({ t_14797; undefined; });
(void)({ u_14798; undefined; });
(void)({ const Value t14947 = c2_14652; ({ Arr* t14948 = array(1); spread(t14948, A3_14795); const Value t14948r = invoke(t14947, NM(187), SITE(9776), t14948->a, uint32_t(t14948->n)); keep(t14948); t14948r; }); });
(void)({ const Value t14949 = c2_14652; ({ Arr* t14950 = array(4); t14950->push(element(a1_14799, 0.0)); t14950->push(element(a1_14799, 1.0)); spread(t14950, ({ double t14951 = (num(a2_14686) * 0.3); f988(Value(t14951), Value((num(b_14687) * 1.1)), bx4_14684, ct_14693, st6_14694, by3_14691); })); spread(t14950, f988(Value(((-num(a2_14686)) * 0.1)), b_14687, bx4_14684, ct_14693, st6_14694, by3_14691)); const Value t14950r = invoke(t14949, NM(244), SITE(9777), t14950->a, uint32_t(t14950->n)); keep(t14950); t14950r; }); });
(void)({ const Value t14952 = c2_14652; ({ Arr* t14953 = array(4); spread(t14953, ({ double t14954 = ((-num(a2_14686)) * 0.5); f988(Value(t14954), Value((num(b_14687) * 0.9)), bx4_14684, ct_14693, st6_14694, by3_14691); })); t14953->push(element(a22_14800, 0.0)); t14953->push(element(a22_14800, 1.0)); spread(t14953, Z6_14796); const Value t14953r = invoke(t14952, NM(244), SITE(9778), t14953->a, uint32_t(t14953->n)); keep(t14953); t14953r; }); });
(void)({ const Value t14955 = c2_14652; ({ Arr* t14956 = array(4); t14956->push(element(a4_14802, 0.0)); t14956->push(element(a4_14802, 1.0)); spread(t14956, ({ double t14957 = ((-num(a2_14686)) * 0.4); f988(Value(t14957), Value(((-num(b_14687)) * 1.05)), bx4_14684, ct_14693, st6_14694, by3_14691); })); spread(t14956, ({ double t14958 = (num(a2_14686) * 0.1); f988(Value(t14958), Value((-num(b_14687))), bx4_14684, ct_14693, st6_14694, by3_14691); })); const Value t14956r = invoke(t14955, NM(244), SITE(9779), t14956->a, uint32_t(t14956->n)); keep(t14956); t14956r; }); });
(void)({ const Value t14959 = c2_14652; ({ Arr* t14960 = array(4); spread(t14960, ({ double t14961 = (num(a2_14686) * 0.55); f988(Value(t14961), Value((-num(b_14687))), bx4_14684, ct_14693, st6_14694, by3_14691); })); t14960->push(element(a3_14801, 0.0)); t14960->push(element(a3_14801, 1.0)); spread(t14960, A3_14795); const Value t14960r = invoke(t14959, NM(244), SITE(9780), t14960->a, uint32_t(t14960->n)); keep(t14960); t14960r; }); });
(void)({ const Value t14962 = c2_14652; invoke(t14962, NM(185), SITE(9781), nullptr, uint32_t(0)); });
return undefined;
}
// function 42407
Value w1327(const Call& c) { (void)c;   const Value S37_16450 = c.fn->held_()[0];  Value a2_16452 = c[0]; Value i_16453 = c[1]; 
return ({ const Value t20178 = a2_16452; ({ const Value t20179[] = {add(Value((num(get(S37_16450, NM(7), SITE(13078))) - 1.0)), i_16453), get(S37_16450, NM(139), SITE(13079))}; invoke(t20178, NM(1089), SITE(13080), t20179, uint32_t(2)); }); });
}
// function 42644
Value w1373(const Call& c) { (void)c;     Value a2_16543 = c[0]; 
return ({ const Value t20693 = a2_16543; ({ const Value t20694[] = {Value(1.0)}; invoke(t20693, NM(590), SITE(13447), t20694, uint32_t(1)); }); });
}
// when 42992
Value w1430(const Call& c) { (void)c;     Value N9_16662 = c[0]; 
return Value(less(get(N9_16662, NM(302), SITE(13940)), Value(9.0), 0));
}
// function 43095
Value w1439(const Call& c) { (void)c;     Value b_16692 = c[0]; 
return ({ const Value t21758 = b_16692; invoke(t21758, NM(590), SITE(14105), nullptr, uint32_t(0)); });
}
// function 43669
static Sleeper g1493(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16829 = c[0]; 
Value v_16830 = (co_await Each{({ const Value t22926 = S37_16829; ({ const Value t22927[] = {made(SHAPE(317), {TX(1291), Value((num(({ const Value t22928[] = {S37_16829}; call(G.door_1591, undefined, t22928, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t22926, NM(1099), SITE(14924), t22927, uint32_t(1)); }); })});
if (!truthy(v_16830)) {
co_return undefined;
}
Value l_16831 = listed({({ const Value t22929 = v_16830; ({ const Value t22930[] = {TX(1272)}; invoke(t22929, NM(590), SITE(14925), t22930, uint32_t(1)); }); }), ({ const Value t22931 = v_16830; ({ const Value t22932[] = {TX(1272), Value(0.7)}; invoke(t22931, NM(590), SITE(14926), t22932, uint32_t(2)); }); })});
(void)({ const Value t22933 = l_16831; ({ const Value t22934[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t22933, NM(21), SITE(14927), t22934, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22935 = S37_16829; ({ const Value t22936[] = {({ const Value t22937 = element(l_16831, 0.0); ({ const Value t22938[] = {add(get(v_16830, NM(387), SITE(14928)), Value(1.0)), get(v_16830, NM(115), SITE(14929)), made(SHAPE(269), {Value(true)})}; invoke(t22937, NM(1089), SITE(14930), t22938, uint32_t(3)); }); }), ({ const Value t22939 = element(l_16831, 1.0); ({ const Value t22940[] = {Value((num(get(v_16830, NM(694), SITE(14931))) - 1.0)), get(v_16830, NM(115), SITE(14932)), made(SHAPE(269), {Value(true)})}; invoke(t22939, NM(1089), SITE(14933), t22940, uint32_t(3)); }); })}; invoke(t22935, NM(300), SITE(14934), t22936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22941 = S37_16829; ({ const Value t22942[] = {({ const Value t22943 = element(l_16831, 0.0); ({ const Value t22944[] = {TX(1318), Value(3.0), made(SHAPE(264), {Value((-1.0)), TX(1318)})}; invoke(t22943, NM(1093), SITE(14935), t22944, uint32_t(3)); }); }), ({ const Value t22945 = element(l_16831, 1.0); ({ const Value t22946[] = {TX(1087), Value(3.0), made(SHAPE(169), {TX(68)})}; invoke(t22945, NM(1093), SITE(14936), t22946, uint32_t(3)); }); })}; invoke(t22941, NM(300), SITE(14937), t22942, uint32_t(2)); }); })});
(void)({ Value t22948 = element(l_16831, 0.0); ({ const Value t22947 = ({ 0.0; undefined; }); set(t22948, NM(58), t22947, SITE(14938)); t22947; }); });
Value s2_16832 = ({ const Value t22949 = S37_16829; ({ const Value t22950[] = {TX(1272), TX(9)}; invoke(t22949, NM(1091), SITE(14939), t22950, uint32_t(2)); }); });
(void)({ const Value t22951 = TX(183); set(s2_16832, NM(58), t22951, SITE(14940)); t22951; });
(void)(co_await Each{({ const Value t22952 = s2_16832; ({ const Value t22953[] = {add(get(v_16830, NM(387), SITE(14941)), Value(2.0)), get(v_16830, NM(115), SITE(14942))}; invoke(t22952, NM(1089), SITE(14943), t22953, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22954 = S37_16829; ({ const Value t22955[] = {({ const Value t22956 = element(l_16831, 0.0); ({ const Value t22957[] = {TX(1468), Value(1.6), made(SHAPE(260), {Value(1.0)})}; invoke(t22956, NM(1093), SITE(14944), t22957, uint32_t(3)); }); }), ({ const Value t22958 = s2_16832; ({ const Value t22959[] = {TX(1468), Value(1.6), made(SHAPE(260), {Value((-1.0))})}; invoke(t22958, NM(1093), SITE(14945), t22959, uint32_t(3)); }); })}; invoke(t22954, NM(300), SITE(14946), t22955, uint32_t(2)); }); })});
(void)({ const Value t22960 = TX(183); set(s2_16832, NM(58), t22960, SITE(14947)); t22960; });
(void)({ const Value t22961 = S37_16829; ({ const Value t22962[] = {({ const Value t22963 = s2_16832; ({ const Value t22964[] = {Value(1.0), made(SHAPE(258), {Value(2.0)})}; invoke(t22963, NM(590), SITE(14948), t22964, uint32_t(2)); }); })}; invoke(t22961, NM(343), SITE(14949), t22962, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22965 = S37_16829; ({ const Value t22966[] = {({ const Value t22967 = v_16830; ({ const Value t22968[] = {element(l_16831, 0.0)}; invoke(t22967, NM(1100), SITE(14950), t22968, uint32_t(1)); }); }), ({ const Value t22969 = v_16830; ({ const Value t22970[] = {element(l_16831, 1.0), Value(0.6)}; invoke(t22969, NM(1100), SITE(14951), t22970, uint32_t(2)); }); })}; invoke(t22965, NM(300), SITE(14952), t22966, uint32_t(2)); }); })});
(void)({ const Value t22971 = v_16830; invoke(t22971, NM(1101), SITE(14953), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22972 = S37_16829; ({ const Value t22973[] = {Value(0.8)}; invoke(t22972, NM(1030), SITE(14954), t22973, uint32_t(1)); }); })});
(void)({ const Value t22974 = v_16830; invoke(t22974, NM(1123), SITE(14955), nullptr, uint32_t(0)); });
Value c2_16833 = (co_await Each{({ const Value t22975[] = {S37_16829, Value((num(({ const Value t22976[] = {S37_16829}; call(G.door_1591, undefined, t22976, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7119, undefined, t22975, uint32_t(3)); })});
if (truthy(c2_16833)) {
{
Value p_16835 = ({ const Value t22977 = c2_16833; ({ const Value t22978[] = {({ const Value t22979 = S37_16829; invoke(t22979, NM(1121), SITE(14956), nullptr, uint32_t(0)); })}; invoke(t22977, NM(590), SITE(14957), t22978, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22980 = p_16835; ({ const Value t22981[] = {add(get(c2_16833, NM(387), SITE(14958)), Value(1.2)), get(c2_16833, NM(115), SITE(14959))}; invoke(t22980, NM(1089), SITE(14960), t22981, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22982 = p_16835; ({ const Value t22983[] = {TX(1318), Value(3.0), made(SHAPE(169), {TX(1318)})}; invoke(t22982, NM(1093), SITE(14961), t22983, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22984 = p_16835; ({ const Value t22985[] = {TX(1141), Value(2.0)}; invoke(t22984, NM(1093), SITE(14962), t22985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22986 = p_16835; ({ const Value t22987[] = {Value(9.0)}; invoke(t22986, NM(388), SITE(14963), t22987, uint32_t(1)); }); })});
(void)({ const Value t22988 = TX(977); set(p_16835, NM(58), t22988, SITE(14964)); t22988; });
(void)(co_await Each{({ const Value t22989 = p_16835; ({ const Value t22990[] = {TX(1025), Value(7.0), made(SHAPE(169), {TX(977)})}; invoke(t22989, NM(1093), SITE(14965), t22990, uint32_t(3)); }); })});
(void)({ const Value t22991 = ({ 0.0; undefined; }); set(p_16835, NM(58), t22991, SITE(14966)); t22991; });
(void)(co_await Each{({ const Value t22992 = c2_16833; ({ const Value t22993[] = {p_16835}; invoke(t22992, NM(1100), SITE(14967), t22993, uint32_t(1)); }); })});
(void)({ const Value t22994 = c2_16833; invoke(t22994, NM(1101), SITE(14968), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22995 = S37_16829; ({ const Value t22996[] = {Value(1.4)}; invoke(t22995, NM(1030), SITE(14969), t22996, uint32_t(1)); }); })});
(void)({ const Value t22997 = c2_16833; invoke(t22997, NM(1102), SITE(14970), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44011
static Sleeper g1535(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_16911 = c.fn->held_()[0]; const Value v_16907 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23638 = a2_16911; ({ const Value t23639[] = {get(v_16907, NM(7), SITE(15448)), get(v_16907, NM(115), SITE(15449)), made(SHAPE(269), {Value(true)})}; invoke(t23638, NM(1089), SITE(15450), t23639, uint32_t(3)); }); })});
(void)({ const bool t23640 = true; set(a2_16911, NM(1097), Value(t23640), SITE(15451)); t23640; });
co_return undefined;
}
Value w1535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44091
Value w1551(const Call& c) { (void)c;     Value a2_16941 = c[0]; 
return ({ const Value t23824 = a2_16941; ({ const Value t23825[] = {Value(1.0), made(SHAPE(258), {Value(0.8)})}; invoke(t23824, NM(590), SITE(15570), t23825, uint32_t(2)); }); });
}
// function 44386
static Sleeper g1582(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17032 = c[0]; 
Value a2_17033 = ({ const Value t24321 = S37_17032; ({ const Value t24322[] = {({ const Value t24323 = S37_17032; ({ const Value t24324[] = {TX(1303), TX(40), TX(1023), TX(1072)}; invoke(t24323, NM(1090), SITE(15856), t24324, uint32_t(4)); }); }), TX(13)}; invoke(t24321, NM(1091), SITE(15857), t24322, uint32_t(2)); }); }); Value b_17034 = (truthy(({ const Value t24329 = S37_17032; ({ const Value t24330[] = {Value(0.5)}; invoke(t24329, NM(254), SITE(15860), t24330, uint32_t(1)); }); })) ? ({ const Value t24325 = S37_17032; ({ const Value t24326[] = {({ const Value t24327 = S37_17032; ({ const Value t24328[] = {TX(1246), TX(1023)}; invoke(t24327, NM(1090), SITE(15858), t24328, uint32_t(2)); }); }), TX(13)}; invoke(t24325, NM(1091), SITE(15859), t24326, uint32_t(2)); }); }) : null);
if (truthy(b_17034)) {
(void)({ const Value t24331 = S37_17032; ({ const Value t24332[] = {({ const Value t24333 = b_17034; ({ const Value t24334[] = {Value((G.SCOPE_1567 - 1.6)), Value(27.0)}; invoke(t24333, NM(1089), SITE(15861), t24334, uint32_t(2)); }); })}; invoke(t24331, NM(343), SITE(15862), t24332, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t24335 = a2_17033; ({ const Value t24336[] = {Value((G.SCOPE_1567 - 0.55)), Value(27.35)}; invoke(t24335, NM(1089), SITE(15863), t24336, uint32_t(2)); }); })});
(void)({ const double t24337 = 1.0; set(a2_17033, NM(145), Value(t24337), SITE(15864)); t24337; });
if (less(get(a2_17033, NM(164), SITE(15865)), Value(0.8), 0)) {
(void)({ const double t24338 = 0.0; set(a2_17033, NM(614), Value(t24338), SITE(15866)); t24338; });
}
(void)({ const Value t24339 = S37_17032; ({ const Value t24340[] = {TX(1309), Value((-28.0)), a2_17033}; invoke(t24339, NM(1075), SITE(15867), t24340, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24341 = a2_17033; ({ const Value t24342[] = {TX(1033), Value(1.0)}; invoke(t24341, NM(1093), SITE(15868), t24342, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24343 = a2_17033; ({ const Value t24344[] = {TX(1318), ({ const Value t24345 = S37_17032; ({ const Value t24346[] = {Value(9.0), Value(18.0)}; invoke(t24345, NM(146), SITE(15869), t24346, uint32_t(2)); }); })}; invoke(t24343, NM(1093), SITE(15870), t24344, uint32_t(2)); }); })});
if (truthy(b_17034)) {
{
(void)({ const double t24347 = 1.0; set(b_17034, NM(145), Value(t24347), SITE(15871)); t24347; });
(void)(co_await Each{({ const Value t24348 = S37_17032; ({ const Value t24349[] = {({ const Value t24350 = a2_17033; ({ const Value t24351[] = {TX(828), Value(2.4)}; invoke(t24350, NM(1093), SITE(15872), t24351, uint32_t(2)); }); }), ({ const Value t24352 = b_17034; ({ const Value t24353[] = {TX(1317), Value(1.6)}; invoke(t24352, NM(1093), SITE(15873), t24353, uint32_t(2)); }); })}; invoke(t24348, NM(300), SITE(15874), t24349, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t24354 = S37_17032; ({ Arr* t24355 = array(2); t24355->push(({ const Value t24356 = a2_17033; ({ const Value t24357[] = {Value((-1.0))}; invoke(t24356, NM(590), SITE(15875), t24357, uint32_t(1)); }); })); spread(t24355, (truthy(b_17034) ? listed({({ const Value t24358 = b_17034; ({ const Value t24359[] = {Value((-1.0))}; invoke(t24358, NM(590), SITE(15876), t24359, uint32_t(1)); }); })}) : Value(array()))); const Value t24355r = invoke(t24354, NM(300), SITE(15877), t24355->a, uint32_t(t24355->n)); keep(t24355); t24355r; }); })});
co_return undefined;
}
Value w1582(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1582(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44441
static Sleeper g1592(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17054 = c[0]; 
Value l_17055 = listed({({ const Value t24472 = S37_17054; ({ const Value t24473[] = {TX(1303), TX(13)}; invoke(t24472, NM(1091), SITE(15948), t24473, uint32_t(2)); }); }), ({ const Value t24474 = S37_17054; ({ const Value t24475[] = {TX(1072), TX(13)}; invoke(t24474, NM(1091), SITE(15949), t24475, uint32_t(2)); }); }), ({ const Value t24476 = S37_17054; ({ const Value t24477[] = {TX(1303), TX(13)}; invoke(t24476, NM(1091), SITE(15950), t24477, uint32_t(2)); }); })});
(void)({ const Value t24478 = S37_17054; ({ const Value t24479[] = {TX(1574), Value((-24.0)), element(l_17055, 0.0)}; invoke(t24478, NM(1075), SITE(15951), t24479, uint32_t(3)); }); });
{ double r_17057 = 0.0;
for (; (r_17057 < 5.0); (r_17057 = (r_17057 + 1.0))) {
{
Value at18_17058 = ({ Value t24483 = get(S37_17054, NM(7), SITE(15952)); add(t24483, ({ const Value t24481 = S37_17054; ({ const Value t24482[] = {Value((-2.5)), Value(2.5)}; invoke(t24481, NM(146), SITE(15953), t24482, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t24484 = S37_17054; ({ Arr* t24485 = array(1); spread(t24485, ({ const Value t24486 = l_17055; ({ const Value t24487[] = {Value(function(w1593, "", 2, {at18_17058, S37_17054}, 2))}; invoke(t24486, NM(16), SITE(15954), t24487, uint32_t(1)); }); })); const Value t24485r = invoke(t24484, NM(300), SITE(15955), t24485->a, uint32_t(t24485->n)); keep(t24485); t24485r; }); })});
if (truthy(({ const Value t24488 = S37_17054; ({ const Value t24489[] = {Value(0.5)}; invoke(t24488, NM(254), SITE(15956), t24489, uint32_t(1)); }); }))) {
(void)({ const Value t24490 = S37_17054; ({ const Value t24491[] = {TX(1316), Value((-21.0)), element(l_17055, Jmod(r_17057, 3.0))}; invoke(t24490, NM(1075), SITE(15957), t24491, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t24492 = S37_17054; ({ const Value t24493[] = {({ const Value t24494 = element(l_17055, Jmod(r_17057, 3.0)); ({ const Value t24495[] = {TX(1308), Value(1.4)}; invoke(t24494, NM(1093), SITE(15958), t24495, uint32_t(2)); }); }), ({ const Value t24496 = element(l_17055, Jmod((r_17057 + 1.0), 3.0)); ({ const Value t24497[] = {TX(1083), Value(1.4)}; invoke(t24496, NM(1093), SITE(15959), t24497, uint32_t(2)); }); })}; invoke(t24492, NM(300), SITE(15960), t24493, uint32_t(2)); }); })});
}
} }
Value m3_17056 = ({ const Value t24498 = S37_17054; ({ const Value t24499[] = {TX(1246), TX(13)}; invoke(t24498, NM(1091), SITE(15961), t24499, uint32_t(2)); }); });
(void)({ const Value t24500 = TX(1317); set(m3_17056, NM(144), t24500, SITE(15962)); t24500; });
(void)({ const Value t24501 = m3_17056; ({ const Value t24502[] = {TX(1410), Value((-24.0))}; invoke(t24501, NM(1135), SITE(15963), t24502, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24503 = m3_17056; ({ const Value t24504[] = {Value((num(get(S37_17054, NM(7), SITE(15964))) - 4.0)), get(S37_17054, NM(139), SITE(15965))}; invoke(t24503, NM(1089), SITE(15966), t24504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24505 = m3_17056; ({ const Value t24506[] = {TX(1317), Value(1.6)}; invoke(t24505, NM(1093), SITE(15967), t24506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24507 = S37_17054; ({ Arr* t24508 = array(2); t24508->push(({ const Value t24509 = m3_17056; ({ const Value t24510[] = {Value((-1.0))}; invoke(t24509, NM(590), SITE(15968), t24510, uint32_t(1)); }); })); spread(t24508, ({ const Value t24511 = l_17055; ({ const Value t24512[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t24511, NM(16), SITE(15969), t24512, uint32_t(1)); }); })); const Value t24508r = invoke(t24507, NM(300), SITE(15970), t24508->a, uint32_t(t24508->n)); keep(t24508); t24508r; }); })});
co_return undefined;
}
Value w1592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44791
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17158 = c[0]; 
Value k_17159 = (equal(get(get(S37_17158, NM(586), SITE(16454)), NM(79), SITE(16455)), TX(62)) ? TX(1046) : TX(1589)); Value o_17160 = ({ const Value t25217 = S37_17158; ({ const Value t25218[] = {TX(40), TX(13)}; invoke(t25217, NM(1091), SITE(16456), t25218, uint32_t(2)); }); }); Value d_17161 = ({ const Value t25219 = S37_17158; ({ const Value t25220[] = {TX(1491), o_17160, made(SHAPE(261), {Value(false)})}; invoke(t25219, NM(1092), SITE(16457), t25220, uint32_t(3)); }); }); Value l_17162 = ({ const Value t25221 = global(NM(175), SITE(16458)); ({ const Value t25222[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w1628, "", 2, {S37_17158, k_17159}, 2))}; invoke(t25221, NM(131), SITE(16459), t25222, uint32_t(2)); }); });
(void)({ const Value t25223 = o_17160; const Value t25225 = get(t25223, NM(7), SITE(16460)); const double t25226 = (num(t25225) - 6.0); set(t25223, NM(7), Value(t25226), SITE(16461)); t25226; });
(void)({ const Value t25227 = S37_17158; ({ const Value t25228[] = {k_17159, Value((-17.0)), element(l_17162, 0.0)}; invoke(t25227, NM(1075), SITE(16462), t25228, uint32_t(3)); }); });
(void)({ const Value t25229 = S37_17158; ({ const Value t25230[] = {k_17159, Value((-19.0)), element(l_17162, 3.0), Value(3.0)}; invoke(t25229, NM(1075), SITE(16463), t25230, uint32_t(4)); }); });
(void)({ const Value t25231 = S37_17158; ({ const Value t25232[] = {({ const Value t25233 = Value(function(w1629, "", 0, {S37_17158, k_17159, l_17162}, 0)); call(t25233, undefined, nullptr, uint32_t(0)); })}; invoke(t25231, NM(343), SITE(16464), t25232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25234 = S37_17158; ({ Arr* t25235 = array(2); t25235->push(({ const Value t25236 = o_17160; ({ const Value t25237[] = {Value((num(get(S37_17158, NM(7), SITE(16465))) - 3.0)), Value((num(get(G.Z_1607, NM(694), SITE(16466))) - 0.4)), made(SHAPE(258), {Value(0.8)})}; invoke(t25236, NM(1089), SITE(16467), t25237, uint32_t(3)); }); })); spread(t25235, ({ const Value t25238 = l_17162; ({ const Value t25239[] = {Value(function(w1630, "", 2, {S37_17158}, 2))}; invoke(t25238, NM(16), SITE(16468), t25239, uint32_t(1)); }); })); const Value t25235r = invoke(t25234, NM(300), SITE(16469), t25235->a, uint32_t(t25235->n)); keep(t25235); t25235r; }); })});
(void)({ const Value t25240[] = {S37_17158, d_17161, Value((-16.0))}; call(G.bark_1611, undefined, t25240, uint32_t(3)); });
(void)(co_await Each{({ const Value t25241 = o_17160; ({ const Value t25242[] = {Value(1.0), made(SHAPE(258), {Value(0.9)})}; invoke(t25241, NM(590), SITE(16470), t25242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45075
static Sleeper g1658(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17272 = c[0]; 
Value a2_17273 = ({ const Value t25829 = S37_17272; ({ const Value t25830[] = {({ const Value t25831 = S37_17272; ({ const Value t25832[] = {TX(1072), TX(40), TX(1023), TX(1303)}; invoke(t25831, NM(1090), SITE(16832), t25832, uint32_t(4)); }); }), TX(13)}; invoke(t25829, NM(1091), SITE(16833), t25830, uint32_t(2)); }); }); Value b_17274 = ({ const Value t25833 = S37_17272; ({ const Value t25834[] = {({ const Value t25835 = S37_17272; ({ const Value t25836[] = {TX(1246), TX(1023)}; invoke(t25835, NM(1090), SITE(16834), t25836, uint32_t(2)); }); }), TX(13)}; invoke(t25833, NM(1091), SITE(16835), t25834, uint32_t(2)); }); });
(void)({ const Value t25838 = ({ const Value t25837 = ({ 0.0; undefined; }); set(b_17274, NM(58), t25837, SITE(16836)); t25837; }); set(a2_17273, NM(58), t25838, SITE(16837)); t25838; });
(void)({ const Value t25839 = b_17274; const Value t25841 = get(t25839, NM(7), SITE(16838)); const double t25842 = (num(t25841) - 1.0); set(t25839, NM(7), Value(t25842), SITE(16839)); t25842; });
(void)({ const Value t25843 = S37_17272; ({ const Value t25844[] = {({ const Value t25845 = b_17274; ({ const Value t25846[] = {Value((G.SCOPE_1567 + 1.7)), Value(26.8), G.slow2_1601}; invoke(t25845, NM(1089), SITE(16840), t25846, uint32_t(3)); }); })}; invoke(t25843, NM(343), SITE(16841), t25844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25847 = a2_17273; ({ const Value t25848[] = {Value((G.SCOPE_1567 - 0.55)), Value(27.35), G.slow2_1601}; invoke(t25847, NM(1089), SITE(16842), t25848, uint32_t(3)); }); })});
(void)({ const double t25849 = 1.0; set(a2_17273, NM(145), Value(t25849), SITE(16843)); t25849; });
(void)(co_await Each{({ const Value t25850 = a2_17273; ({ const Value t25851[] = {TX(1318), ({ const Value t25852 = S37_17272; ({ const Value t25853[] = {Value(9.0), Value(16.0)}; invoke(t25852, NM(146), SITE(16844), t25853, uint32_t(2)); }); })}; invoke(t25850, NM(1093), SITE(16845), t25851, uint32_t(2)); }); })});
(void)({ const double t25854 = (-1.0); set(b_17274, NM(145), Value(t25854), SITE(16846)); t25854; });
(void)(co_await Each{({ const Value t25855 = S37_17272; ({ const Value t25856[] = {({ const Value t25857 = a2_17273; ({ const Value t25858[] = {TX(828), Value(2.6)}; invoke(t25857, NM(1093), SITE(16847), t25858, uint32_t(2)); }); }), ({ const Value t25859 = b_17274; ({ const Value t25860[] = {TX(1033), Value(2.6)}; invoke(t25859, NM(1093), SITE(16848), t25860, uint32_t(2)); }); })}; invoke(t25855, NM(300), SITE(16849), t25856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25861 = a2_17273; ({ const Value t25862[] = {Value((G.SCOPE_1567 + 0.9)), Value(26.4), G.slow2_1601}; invoke(t25861, NM(1089), SITE(16850), t25862, uint32_t(3)); }); })});
(void)({ const Value t25863 = S37_17272; ({ const Value t25864[] = {({ const Value t25865 = a2_17273; ({ const Value t25866[] = {Value((G.SCOPE_1567 + 2.2)), Value(26.6), G.slow2_1601}; invoke(t25865, NM(1089), SITE(16851), t25866, uint32_t(3)); }); })}; invoke(t25863, NM(343), SITE(16852), t25864, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25867 = b_17274; ({ const Value t25868[] = {Value((G.SCOPE_1567 - 0.55)), Value(27.3), G.slow2_1601}; invoke(t25867, NM(1089), SITE(16853), t25868, uint32_t(3)); }); })});
(void)({ const double t25869 = 1.0; set(b_17274, NM(145), Value(t25869), SITE(16854)); t25869; });
(void)({ const double t25870 = 1.0; set(a2_17273, NM(145), Value(t25870), SITE(16855)); t25870; });
(void)(co_await Each{({ const Value t25871 = S37_17272; ({ const Value t25872[] = {({ const Value t25873 = b_17274; ({ const Value t25874[] = {TX(1318), ({ const Value t25875 = S37_17272; ({ const Value t25876[] = {Value(7.0), Value(12.0)}; invoke(t25875, NM(146), SITE(16856), t25876, uint32_t(2)); }); })}; invoke(t25873, NM(1093), SITE(16857), t25874, uint32_t(2)); }); }), ({ const Value t25877 = a2_17273; ({ const Value t25878[] = {TX(69), Value(8.0)}; invoke(t25877, NM(1093), SITE(16858), t25878, uint32_t(2)); }); })}; invoke(t25871, NM(300), SITE(16859), t25872, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25879 = S37_17272; ({ const Value t25880[] = {({ const Value t25881 = a2_17273; ({ const Value t25882[] = {Value((G.SCOPE_1567 + 4.8)), Value(26.4), G.slow2_1601}; invoke(t25881, NM(1089), SITE(16860), t25882, uint32_t(3)); }); }), ({ const Value t25883 = b_17274; ({ const Value t25884[] = {Value((G.SCOPE_1567 + 3.9)), Value(26.5), G.slow2_1601}; invoke(t25883, NM(1089), SITE(16861), t25884, uint32_t(3)); }); })}; invoke(t25879, NM(300), SITE(16862), t25880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25885[] = {S37_17272, a2_17273, b_17274, ({ const Value t25886 = S37_17272; ({ const Value t25887[] = {Value(8.0), Value(14.0)}; invoke(t25886, NM(146), SITE(16863), t25887, uint32_t(2)); }); })}; call(G.chat_7138, undefined, t25885, uint32_t(4)); })});
(void)(co_await Each{({ const Value t25888 = S37_17272; ({ const Value t25889[] = {({ const Value t25890 = a2_17273; ({ const Value t25891[] = {TX(1033), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t25890, NM(1093), SITE(16864), t25891, uint32_t(3)); }); }), ({ const Value t25892 = b_17274; ({ const Value t25893[] = {TX(828), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t25892, NM(1093), SITE(16865), t25893, uint32_t(3)); }); })}; invoke(t25888, NM(300), SITE(16866), t25889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25894 = S37_17272; ({ const Value t25895[] = {({ const Value t25896 = a2_17273; ({ const Value t25897[] = {Value(1.0), G.slow2_1601}; invoke(t25896, NM(590), SITE(16867), t25897, uint32_t(2)); }); }), ({ const Value t25898 = b_17274; ({ const Value t25899[] = {Value(1.0), G.slow2_1601}; invoke(t25898, NM(590), SITE(16868), t25899, uint32_t(2)); }); })}; invoke(t25894, NM(300), SITE(16869), t25895, uint32_t(2)); }); })});
co_return undefined;
}
Value w1658(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1658(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45105
static Sleeper g1662(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17279 = c[0]; 
Value a2_17280 = ({ const Value t25940 = S37_17279; ({ const Value t25941[] = {({ const Value t25942 = S37_17279; ({ const Value t25943[] = {TX(1039), TX(1023), TX(1246), TX(1030)}; invoke(t25942, NM(1090), SITE(16894), t25943, uint32_t(4)); }); }), ({ const Value t25944 = S37_17279; ({ const Value t25945[] = {TX(13), TX(9)}; invoke(t25944, NM(1090), SITE(16895), t25945, uint32_t(2)); }); })}; invoke(t25940, NM(1091), SITE(16896), t25941, uint32_t(2)); }); });
(void)({ const Value t25946 = ({ 0.0; undefined; }); set(a2_17280, NM(58), t25946, SITE(16897)); t25946; });
(void)(co_await Each{({ const Value t25947 = a2_17280; ({ const Value t25948[] = {get(S37_17279, NM(7), SITE(16898)), get(S37_17279, NM(139), SITE(16899)), G.slow2_1601}; invoke(t25947, NM(1089), SITE(16900), t25948, uint32_t(3)); }); })});
for (Walk t25949(listed({TX(1082), TX(1398), ({ const Value t25950 = S37_17279; ({ const Value t25951[] = {TX(1333), TX(1411)}; invoke(t25950, NM(1090), SITE(16901), t25951, uint32_t(2)); }); }), TX(1082)})); t25949.next();) { Value p_17281 = t25949.now();
(void)(co_await Each{({ const Value t25952 = a2_17280; ({ const Value t25953[] = {p_17281, ({ const Value t25954 = S37_17279; ({ const Value t25955[] = {Value(3.0), Value(4.5)}; invoke(t25954, NM(146), SITE(16902), t25955, uint32_t(2)); }); })}; invoke(t25952, NM(1093), SITE(16903), t25953, uint32_t(2)); }); })});
}
if (truthy(({ const Value t25956 = S37_17279; ({ const Value t25957[] = {Value(0.5)}; invoke(t25956, NM(254), SITE(16904), t25957, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25958[] = {S37_17279, a2_17280, add(get(S37_17279, NM(7), SITE(16905)), Value(1.5)), Value(0.4)}; call(G.leap_7128, undefined, t25958, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t25959[] = {S37_17279, a2_17280, ({ const Value t25960 = S37_17279; ({ const Value t25961[] = {Value(6.0), Value(14.0)}; invoke(t25960, NM(146), SITE(16906), t25961, uint32_t(2)); }); })}; call(G.idle_7137, undefined, t25959, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25962 = a2_17280; ({ const Value t25963[] = {Value(0.0), G.slow2_1601}; invoke(t25962, NM(590), SITE(16907), t25963, uint32_t(2)); }); })});
co_return undefined;
}
Value w1662(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1662(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies2 47164
Value f1786(Value L5_17675) { Globals& G = *now_; 
if (truthy(({ const bool t27979 = ({ Value t27978 = get(L5_17675, NM(1144), SITE(18242)); equal(t27978, get(L5_17675, NM(153), SITE(18243))); }); !t27979 ? Value(t27979) : get(L5_17675, NM(1145), SITE(18244)); }))) {
return get(L5_17675, NM(1145), SITE(18245));
}
(void)({ const Value t27980 = get(L5_17675, NM(153), SITE(18246)); set(L5_17675, NM(1144), t27980, SITE(18247)); t27980; });
Value l_17676 = Value(array());
for (Walk t27981(({ const Value t27982 = L5_17675; invoke(t27982, NM(300), SITE(18248), nullptr, uint32_t(0)); })); t27981.next();) { Value a2_17677 = t27981.now();
{
if (truthy(({ const Value t27986 = ({ const Value t27985 = ({ const Value t27984 = ({ const Value t27983 = get(a2_17677, NM(1097), SITE(18249)); truthy(t27983) ? t27983 : get(a2_17677, NM(1120), SITE(18250)); }); truthy(t27984) ? t27984 : get(a2_17677, NM(419), SITE(18251)); }); truthy(t27985) ? t27985 : Value(less(get(a2_17677, NM(614), SITE(18252)), Value(0.3), 1)); }); truthy(t27986) ? t27986 : get(a2_17677, NM(1146), SITE(18253)); }))) {
continue;
}
Value f3_17678 = f1774(a2_17677);
if (truthy(f3_17678)) {
(void)({ const Value t27987 = l_17676; ({ const Value t27988[] = {made(SHAPE(353), {a2_17677, element(f3_17678, 0.0), element(f3_17678, 1.0)})}; invoke(t27987, NM(2), SITE(18254), t27988, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t27992 = get(L5_17675, NM(1023), SITE(18255)); !truthy(t27992) ? t27992 : Value(equal(({ Value t27990; t27990 = ({ const Value t27991 = get(L5_17675, NM(1098), SITE(18256)); if (t27991.none()) goto L27989; get(t27991, NM(57), SITE(18257)); }); L27989: t27990; }), TX(41))); }))) {
(void)({ const Value t27993 = l_17676; ({ const Value t27994[] = {made(SHAPE(353), {made(SHAPE(354), {Value((({ Value t27995 = get(get(L5_17675, NM(1023), SITE(18258)), NM(7), SITE(18259)); (num(t27995) - (num(get(get(L5_17675, NM(1023), SITE(18260)), NM(59), SITE(18261))) * 0.3)); }) + 0.55)), ({ const Value t27996[] = {Value((30.0 - num(get(get(L5_17675, NM(1023), SITE(18262)), NM(139), SITE(18263)))))}; call(G.nozzle_1463, undefined, t27996, uint32_t(1)); }), null}), Value(0.24), Value(0.18)})}; invoke(t27993, NM(2), SITE(18264), t27994, uint32_t(1)); }); });
}
return ({ const Value t27997 = l_17676; set(L5_17675, NM(1145), t27997, SITE(18265)); t27997; });
}
// tint3 51830
Value w1856(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18424 = c[0]; Value b_18425 = c[1]; Value u_18426 = c[2]; Value dst_18427 = c[3]; Value lut_18428 = c[4]; const Value t29580 = c[5]; needObject(t29580); Value lx2_18429 = get(t29580, NM(1203), SITE(19392)); Value ly2_18430 = get(t29580, NM(1204), SITE(19393)); Value lz_18431 = get(t29580, NM(1205), SITE(19394)); Value t29581 = get(t29580, NM(125), SITE(19395)); if (t29581.undef()) t29581 = Value(1.0); Value own9_18432 = t29581; Value t29582 = get(t29580, NM(227), SITE(19396)); if (t29582.undef()) t29582 = Value(0.0); Value rim4_18433 = t29582; Value t29583 = get(t29580, NM(1206), SITE(19397)); if (t29583.undef()) t29583 = Value(0.5); Value amb_18434 = t29583; Value t29584 = get(t29580, NM(828), SITE(19398)); if (t29584.undef()) t29584 = Value(0.5); Value gain2_18435 = t29584; Value t29585 = get(t29580, NM(370), SITE(19399)); if (t29585.undef()) t29585 = Value(1.0); Value thin3_18436 = t29585; Value from3_18437 = c[6]; Value to2_18438 = c[7]; 
double amp_18439 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin3_18436)))); double U2_18440 = (truthy(b_18425) ? double(i32((num(u_18426) * 256.0)) | i32(0.0)) : 0.0); double V5_18441 = (256.0 - U2_18440); double kx2_18442 = ((num(lx2_18429) * num(gain2_18435)) * 2.0); double ky2_18443 = ((num(ly2_18430) * num(gain2_18435)) * 2.0); double kz_18444 = ((num(lz_18431) * num(gain2_18435)) * 2.0); double k0_18445 = (num(amb_18434) * 256.0); Value ko_18446 = own9_18432; Value kr_18447 = rim4_18433;
{ double i_18448 = (num(from3_18437) * 4.0); double e_18449 = (num(to2_18438) * 4.0);
for (; (i_18448 < e_18449); (void)(i_18448 = (i_18448 + 4.0))) {
{
Value A3_18450 = element(a2_18424, i_18448); Value x_18451 = element(a2_18424, (i_18448 + 1.0)); Value y_18452 = element(a2_18424, (i_18448 + 2.0)); Value o_18453 = element(a2_18424, (i_18448 + 3.0));
if (truthy(U2_18440)) {
{
(void)(A3_18450 = Value(double(i32(({ double t29587 = (num(A3_18450) * V5_18441); (t29587 + (num(element(b_18425, i_18448)) * U2_18440)); })) >> (u32(8.0) & 31))));
(void)(x_18451 = Value(double(i32(({ double t29588 = (num(x_18451) * V5_18441); (t29588 + (num(element(b_18425, (i_18448 + 1.0))) * U2_18440)); })) >> (u32(8.0) & 31))));
(void)(y_18452 = Value(double(i32(({ double t29589 = (num(y_18452) * V5_18441); (t29589 + (num(element(b_18425, (i_18448 + 2.0))) * U2_18440)); })) >> (u32(8.0) & 31))));
(void)(o_18453 = Value(double(i32(({ double t29590 = (num(o_18453) * V5_18441); (t29590 + (num(element(b_18425, (i_18448 + 3.0))) * U2_18440)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_18450)) {
{
(void)({ const double t29591 = 0.0; put(dst_18427, Value((i_18448 + 3.0)), Value(t29591)); t29591; });
continue;
}
}
(void)({ double t29599 = (i_18448 + 3.0); ({ const Value t29598 = (less(A3_18450, Value(250.0), 1) ? A3_18450 : ({ Value t29597 = A3_18450; add(t29597, Value(({ double t29596 = (num(({ Value t29593 = G.GRAIN_267; element(t29593, double(i32(({ double t29592 = (double(i32(i_18448) >> (u32(2.0) & 31)) * 5.0); (t29592 + (double(i32(i_18448) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t29596 * num((less(({ Value t29595 = A3_18450; add(t29595, A3_18450); }), Value(amp_18439), 0) ? ({ Value t29594 = A3_18450; add(t29594, A3_18450); }) : Value(amp_18439)))); }))); })); put(dst_18427, Value(t29599), t29598); t29598; }); });
(void)(x_18451 = Value((num(x_18451) - 128.0)));
(void)(y_18452 = Value((num(y_18452) - 128.0)));
Value n3_18454 = ({ Value t29601 = G.NZ_1763; element(t29601, ({ double t29600 = (num((less(y_18452, Value(0.0), 0) ? Value((-num(y_18452))) : y_18452)) * 129.0); add(Value(t29600), (less(x_18451, Value(0.0), 0) ? Value((-num(x_18451))) : x_18451)); })); });
double v_18455 = double(i32(({ double t29605 = ({ double t29604 = ({ double t29603 = ({ double t29602 = (k0_18445 + (num(x_18451) * kx2_18442)); (t29602 + (num(y_18452) * ky2_18443)); }); (t29603 + (num(n3_18454) * kz_18444)); }); (t29604 - (num(o_18453) * num(ko_18446))); }); (t29605 + ((255.0 - num(A3_18450)) * num(kr_18447))); })) | i32(0.0));
(void)(v_18455 = ((v_18455 < 0.0) ? 0.0 : ((v_18455 > 255.0) ? 255.0 : v_18455)));
(void)(v_18455 = (v_18455 * 3.0));
(void)({ double t29607 = i_18448; ({ const Value t29606 = element(lut_18428, v_18455); put(dst_18427, Value(t29607), t29606); t29606; }); });
(void)({ double t29609 = (i_18448 + 1.0); ({ const Value t29608 = element(lut_18428, (v_18455 + 1.0)); put(dst_18427, Value(t29609), t29608); t29608; }); });
(void)({ double t29611 = (i_18448 + 2.0); ({ const Value t29610 = element(lut_18428, (v_18455 + 2.0)); put(dst_18427, Value(t29611), t29610); t29610; }); });
}
} }
return undefined;
}
// clean 51876
Value f1858(Value w_18459, Value h4_18460, Value was_18461, Value wasg_18462) { Globals& G = *now_; 
Value t_18463 = call(G.now2_1769, undefined, nullptr, uint32_t(0));
if (truthy(was_18461)) {
(void)f1857(was_18461, wasg_18462);
}
double at18_18464 = (-1.0);
{ double i_18467 = 0.0;
for (; ({ double t29618 = i_18467; less(Value(t29618), lengthOf(G.old_1767, SITE(19402)), 0); }); (i_18467 = (i_18467 + 1.0))) {
{
Value q2_18468 = ({ Value t29619 = G.old_1767; element(t29619, i_18467); });
if (({ double t29620 = (num(t_18463) - num(get(q2_18468, NM(54), SITE(19403)))); (t29620 < G.REST2_1764); })) {
break;
}
if ((((at18_18464 < 0.0) && equal(get(get(q2_18468, NM(866), SITE(19404)), NM(29), SITE(19405)), w_18459)) && equal(get(get(q2_18468, NM(866), SITE(19406)), NM(42), SITE(19407)), h4_18460))) {
(void)(at18_18464 = i_18467);
}
}
} }
Value hit3_18465 = ((at18_18464 >= 0.0) ? element(({ const Value t29621 = G.old_1767; ({ const Value t29622[] = {Value(at18_18464), Value(1.0)}; invoke(t29621, NM(344), SITE(19408), t29622, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t29626 = lengthOf(G.old_1767, SITE(19409)); !truthy(t29626) ? t29626 : Value((({ double t29623 = (num(t_18463) - num(get(element(G.old_1767, 0.0), NM(54), SITE(19410)))); (t29623 > G.LONG4_1765); }) || (({ Value t29624 = G.held2_1768; less(t29624, Value(G.MOST6_1766), 1); }) && ({ double t29625 = (num(t_18463) - num(get(element(G.old_1767, 0.0), NM(54), SITE(19411)))); (t29625 > G.REST2_1764); })))); }))) {
(void)({ const Value t29627[] = {({ const Value t29628 = G.old_1767; invoke(t29628, NM(272), SITE(19412), nullptr, uint32_t(0)); })}; call(G.wipe_1771, undefined, t29627, uint32_t(1)); });
}
if (truthy(hit3_18465)) {
{
(void)(G.held2_1768 = Value(({ Value t29630 = G.held2_1768; (num(t29630) - num(({ const Value t29629[] = {hit3_18465}; call(G.size_1770, undefined, t29629, uint32_t(1)); }))); })));
return hit3_18465;
}
}
Value can5_18466 = ({ const Value t29631 = global(NM(5), SITE(19413)); ({ const Value t29632[] = {TX(19)}; invoke(t29631, NM(41), SITE(19414), t29632, uint32_t(1)); }); });
(void)({ const Value t29633 = w_18459; set(can5_18466, NM(29), t29633, SITE(19415)); t29633; });
(void)({ const Value t29634 = h4_18460; set(can5_18466, NM(42), t29634, SITE(19416)); t29634; });
return made(SHAPE(366), {can5_18466, ({ const Value t29635 = can5_18466; ({ const Value t29636[] = {TX(20)}; invoke(t29635, NM(43), SITE(19417), t29636, uint32_t(1)); }); })});
}
// star 56827
Value f1923(Value p_19299, Value s2_19300) { Globals& G = *now_; if (missing(s2_19300)) s2_19300 = Value(object()); 
Value R5_19301 = ({ const Value t31201[] = {Value(17.0)}; call(G.rng_1953, undefined, t31201, uint32_t(1)); }); Value steel_19302 = ({ const Value t31202 = p_19299; ({ const Value t31203[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1766)}), listed({Value(0.4), TX(1767)}), listed({Value(1.0), TX(1768)})}; invoke(t31202, NM(266), SITE(20460), t31203, uint32_t(7)); }); });
{ Box* q2_19303 = box(Value(0.0));
for (bool t31204 = false;; t31204 = true) { if (t31204) { q2_19303 = box(q2_19303->v); (q2_19303->v = Value((num(q2_19303->v) + 1.0)));
 } if (!less(q2_19303->v, Value(9.0), 0)) break;
(void)({ const Value t31205 = p_19299; ({ const Value t31206[] = {Value(0.0), Value(0.0), Value(function(w1924, "", 1, {Value(reinterpret_cast<uint64_t>(q2_19303), 0), steel_19302, s2_19300, R5_19301}, 2)), Value((({ Value t31207 = q2_19303->v; (num(t31207) * num(G.TAU30_1951)); }) / 9.0))}; invoke(t31205, NM(419), SITE(20461), t31206, uint32_t(4)); }); });
} }
(void)({ const Value t31208 = p_19299; ({ const Value t31209[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t31210 = p_19299; ({ const Value t31211[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1769)}), listed({Value(1.0), TX(1766)})}; invoke(t31210, NM(266), SITE(20462), t31211, uint32_t(6)); }); })}; invoke(t31208, NM(143), SITE(20463), t31209, uint32_t(4)); }); });
(void)({ const Value t31212 = p_19299; ({ const Value t31213[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1770), Value(0.013)}; invoke(t31212, NM(143), SITE(20464), t31213, uint32_t(6)); }); });
{ Box* n3_19312 = box(Value(0.0));
for (bool t31214 = false;; t31214 = true) { if (t31214) { n3_19312 = box(n3_19312->v); (n3_19312->v = Value((num(n3_19312->v) + 1.0)));
 } if (!less(n3_19312->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_19312->v), 9.0) > 3.0) || less(n3_19312->v, Value(9.0), 1))) {
(void)({ const Value t31215 = p_19299; ({ const Value t31216[] = {({ const Value t31218 = ({ const Value t31217[] = {Value(0.011)}; call(G.hex2_1959, undefined, t31217, uint32_t(1)); }); ({ const Value t31219[] = {Value(function(w1925, "", 1, {Value(reinterpret_cast<uint64_t>(n3_19312), 0)}, 2))}; invoke(t31218, NM(16), SITE(20465), t31219, uint32_t(1)); }); }), TX(1771), G.INK5_1952, Value(0.002)}; invoke(t31215, NM(254), SITE(20466), t31216, uint32_t(4)); }); });
}
} }
(void)({ const Value t31220[] = {p_19299, ({ const Value t31221 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t31222[] = {Value(function(w1926, "", 1, {}, 2))}; invoke(t31221, NM(16), SITE(20467), t31222, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1960, undefined, t31220, uint32_t(3)); });
(void)({ const Value t31223 = p_19299; ({ const Value t31224[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t31225 = p_19299; ({ const Value t31226[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1772)}), listed({Value(1.0), TX(1773)})}; invoke(t31225, NM(266), SITE(20468), t31226, uint32_t(6)); }); })}; invoke(t31223, NM(143), SITE(20469), t31224, uint32_t(4)); }); });
{ double n3_19317 = 0.0;
for (; (n3_19317 < 12.0); (n3_19317 = (n3_19317 + 1.0))) {
{
double a2_19318 = ({ Value t31228 = call(R5_19301, undefined, nullptr, uint32_t(0)); (num(t31228) * num(G.TAU30_1951)); });
(void)({ const Value t31229 = p_19299; ({ const Value t31230[] = {listed({listed({Value((std::cos(a2_19318) * 0.165)), Value((std::sin(a2_19318) * 0.165))}), listed({Value((std::cos((a2_19318 + 0.1)) * (0.18 + (num(call(R5_19301, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_19318 + 0.1)) * (0.18 + (num(call(R5_19301, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1774), Value(0.003)}; invoke(t31229, NM(204), SITE(20470), t31230, uint32_t(3)); }); });
}
} }
(void)({ const Value t31231 = p_19299; ({ const Value t31232[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1775), Value(0.0), Value(0.01)}; invoke(t31231, NM(158), SITE(20471), t31232, uint32_t(7)); }); });
(void)({ const Value t31233 = p_19299; ({ const Value t31234[] = {TX(1776), Value(0.0), TX(1775), Value(0.009)}; invoke(t31233, NM(248), SITE(20472), t31234, uint32_t(4)); }); });
if ((({ Value t31235 = get(p_19299, NM(164), SITE(20473)); (num(t31235) * num(get(G.Pen2_1887, NM(139), SITE(20474)))); }) > 190.0)) {
(void)({ const Value t31236 = p_19299; ({ const Value t31237[] = {TX(1777), Value(0.0), Value((-0.124)), Value(0.04), TX(1778), TX(11), Value(600.0)}; invoke(t31236, NM(153), SITE(20475), t31237, uint32_t(7)); }); });
}
(void)({ const Value t31238 = p_19299; ({ const Value t31239[] = {Value(0.0), Value(0.0), Value(function(w1927, "", 1, {}, 2)), Value((-0.3))}; invoke(t31238, NM(419), SITE(20476), t31239, uint32_t(4)); }); });
if (!equal(get(s2_19300, NM(1355), SITE(20477)), Value(0.0))) {
{
(void)({ const Value t31240 = p_19299; ({ const Value t31241[] = {Value(0.3), Value((-0.42)), Value(function(w1928, "", 1, {}, 2)), Value((-0.35))}; invoke(t31240, NM(419), SITE(20478), t31241, uint32_t(4)); }); });
(void)({ const Value t31242 = p_19299; ({ const Value t31243[] = {Value((-0.235)), Value((-0.5)), Value(function(w1929, "", 1, {}, 2)), Value(0.5)}; invoke(t31242, NM(419), SITE(20479), t31243, uint32_t(4)); }); });
(void)({ const Value t31244 = p_19299; ({ const Value t31245[] = {Value(0.13), Value((-0.6)), Value(function(w1930, "", 1, {}, 2)), Value((-0.3))}; invoke(t31244, NM(419), SITE(20480), t31245, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1923(const Call& c) { (void)c;  return Value(f1923(c[0], c[1])); }
// function 58302
Value w2044(const Call& c) { (void)c;   const Value rim1_20035 = c.fn->held_()[0]; const Value Q6_20009 = c.fn->held_()[1];  Value i_20109 = c[0]; 
return Value(f2041(element(Q6_20009, i_20109)));
}
// x 59614
Value f2150(double t_20963, Value a2_20954, Value b_20955) { 
return ({ Value t34158 = element(a2_20954, 0.0); add(t34158, Value((({ Value t34157 = element(b_20955, 0.0); (num(t34157) - num(element(a2_20954, 0.0))); }) * t_20963))); });
}
// floodOf 62132
Value f2226(Value w_21517, Value s2_21518, Value dark5_21519) { Globals& G = *now_; 
Value g_21520 = get(w_21517, NM(1435), SITE(22347)); Value e_21521 = (({ double t34983 = std::fabs((num(s2_21518) - num(get(g_21520, NM(78), SITE(22350))))); (t34983 < std::fabs((num(s2_21518) - num(get(g_21520, NM(76), SITE(22351)))))); }) ? get(g_21520, NM(78), SITE(22348)) : get(g_21520, NM(76), SITE(22349))); Value far8_21522 = ({ const Value t34984[] = {w_21517, e_21521}; call(G.lonely_2147, undefined, t34984, uint32_t(2)); }); double a2_21523 = ((num(e_21521) - (truthy(far8_21522) ? 12.0 : 50.0)) - num(s2_21518)); double b_21524 = (num(add(e_21521, Value((truthy(far8_21522) ? 20.0 : 36.0)))) - num(s2_21518));
return (((b_21524 < (-60.0)) || (a2_21523 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_21519))), Value(a2_21523), Value(b_21524)}));
}
// up6 63917
Value f2268(Value i_22130, Value k2_22131, Box* PX_21697, Box* X02_21796, double dX_21795, Value za_22120, Box* PY_21698, double m3_22122, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Value P15_21799, Value V5_21800, Box* yh_21694, Box* H0_21691, Value way4_22115, Value world_21663) { if (missing(k2_22131)) k2_22131 = Value(0.0); 
return listed({f2528(add(X02_21796->v, Value((num(i_22130) * dX_21795))), za_22120, carX_21692, s2_21684, f3_21682, dz_21674), Value(({ double t37085 = (f2529(Value(f2266(i_22130, P15_21799, V5_21800)), za_22120, yh_21694, H0_21691, f3_21682, dz_21674) - 1.0); (t37085 - ({ double t37084 = ((m3_22122 * num(k2_22131)) * 0.6); (t37084 * f2267(i_22130, way4_22115, X02_21796, dX_21795, world_21663, P15_21799, V5_21800)); })); }))});
}
// fits3 65517
bool f2392(double X_23112, Value z_23113, Value what_23114, bool far8_23115, Value RR_23116, Value world_21663, Box* land2_21679, Value rill_21742, Box* seaNow_21786) { 
return (!truthy(({ const Value t39528 = ({ const bool t39520 = less(z_23113, Value(45.0), 1); !t39520 ? Value(t39520) : (truthy(({ Value t39517; t39517 = ({ const Value t39518 = get(get(world_21663, NM(79), SITE(25102)), NM(1540), SITE(25103)); if (t39518.none()) goto L39516; ({ const Value t39519[] = {what_23114}; invoke(t39518, NM(58), SITE(25104), t39519, uint32_t(1)); }); }); L39516: t39517; })) ? Value(({ Value t39493 = ({ const Value t39490 = land2_21679->v; ({ const Value t39491[] = {Value(X_23112), z_23113}; invoke(t39490, NM(54), SITE(25092), t39491, uint32_t(2)); }); }); less(t39493, Value((num(({ const Value t39492 = rill_21742; truthy(t39492) ? t39492 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t39513; t39513 = ({ const Value t39514 = get(get(world_21663, NM(79), SITE(25099)), NM(1539), SITE(25100)); if (t39514.none()) goto L39512; ({ const Value t39515[] = {what_23114}; invoke(t39514, NM(58), SITE(25101), t39515, uint32_t(1)); }); }); L39512: t39513; })) ? Value(({ Value t39497 = ({ const Value t39494 = land2_21679->v; ({ const Value t39495[] = {Value(X_23112), z_23113}; invoke(t39494, NM(54), SITE(25093), t39495, uint32_t(2)); }); }); less(t39497, add(({ const Value t39496 = rill_21742; truthy(t39496) ? t39496 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t39511 = ({ const Value t39508 = ({ const Value t39505 = ({ const Value t39500 = seaNow_21786->v; !truthy(t39500) ? t39500 : Value(less(({ const Value t39498 = land2_21679->v; ({ const Value t39499[] = {Value(X_23112), z_23113}; invoke(t39498, NM(54), SITE(25094), t39499, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t39505) ? t39505 : ({ const Value t39504 = rill_21742; !truthy(t39504) ? t39504 : Value(({ Value t39503 = ({ const Value t39501 = land2_21679->v; ({ const Value t39502[] = {Value(X_23112), z_23113}; invoke(t39501, NM(54), SITE(25095), t39502, uint32_t(2)); }); }); less(t39503, add(rill_21742, Value(1.0)), 0); })); }); }); truthy(t39508) ? t39508 : Value(less(({ const Value t39506 = land2_21679->v; ({ const Value t39507[] = {Value(X_23112), z_23113}; invoke(t39506, NM(333), SITE(25096), t39507, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t39511) ? t39511 : ({ const Value t39509 = get(land2_21679->v, NM(360), SITE(25097)); ({ const Value t39510[] = {Value(X_23112), z_23113}; invoke(t39509, NM(529), SITE(25098), t39510, uint32_t(2)); }); }); }))); }); truthy(t39528) ? t39528 : ({ const Value t39527 = get(RR_23116, NM(64), SITE(25105)); !truthy(t39527) ? t39527 : Value((truthy(({ const Value t39525 = what_23114; ({ const Value t39526[] = {TX(239)}; invoke(t39525, NM(380), SITE(25108), t39526, uint32_t(1)); }); })) ? less(({ const Value t39521 = land2_21679->v; ({ const Value t39522[] = {Value(X_23112)}; invoke(t39521, NM(64), SITE(25106), t39522, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23114, TX(1937)) && less(({ const Value t39523 = land2_21679->v; ({ const Value t39524[] = {Value(X_23112)}; invoke(t39523, NM(64), SITE(25107), t39524, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23113, Value(52.0), 1) && far8_23115) && !truthy(({ Value t39530; t39530 = ({ const Value t39531 = get(get(world_21663, NM(79), SITE(25109)), NM(1540), SITE(25110)); if (t39531.none()) goto L39529; ({ const Value t39532[] = {what_23114}; invoke(t39531, NM(58), SITE(25111), t39532, uint32_t(1)); }); }); L39529: t39530; }))) && f2391(X_23112, z_23113, world_21663, land2_21679)));
}
// function 65531
Value w2395(const Call& c) { (void)c;     Value q2_23135 = c[0]; Value r_23136 = c[1]; 
return add(q2_23135, element(r_23136, 1.0));
}
// unlit2 63041
bool f2538(Value o_24109) { 
return (equal(get(o_24109, NM(742), SITE(26656)), Value(1.0)) || equal(get(o_24109, NM(742), SITE(26657)), Value(true)));
}
// function 63079
Value w2559(const Call& c) { (void)c;   const Value q2_24146 = c.fn->held_()[0]; const Value a2_24147 = c.fn->held_()[1];  Value K3_24148 = c[0]; 
return ({ const Value t42177 = K3_24148; const Value t42178 = element(t42177, q2_24146); ({ Arr* t42179 = array(1); spread(t42179, a2_24147); const Value t42179r = call(t42178, t42177, t42179->a, uint32_t(t42179->n)); keep(t42179); t42179r; }); });
}
// function 63737
Value w2608(const Call& c) { (void)c;   const Value R5_24323 = c.fn->held_()[0]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24317 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24320 = num(c.fn->held_()[4]); const double u2_24357 = num(c.fn->held_()[5]); const double q2_24358 = num(c.fn->held_()[6]);  Value k2_24372 = c[0]; Value way4_24373 = c[1]; 
return (truthy(f2603(k2_24372, R5_24323, land2_21679, n3_24317, f3_21682, i0_24320)) ? Value(1.0) : f2606(k2_24372, way4_24373, u2_24357, q2_24358));
}
// function 66096
Value w2623(const Call& c) { (void)c;   const Value RR__21887 = c.fn->held_()[0]; const Value st6_21664 = c.fn->held_()[1]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_21662 = c.fn->held_()[10]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_21663 = c.fn->held_()[12]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f2027(f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), RR__21887);
}
// flush2 70994
Value f2747(Value top3_25195, Value c2_25185, Value low9_25196, Value css12_25186, Value K2_25178, double z_25192, Value L5_25188, Value mixc17_25187, Value wet7_25194, Value sd_25191, double m3_25193) { Globals& G = *now_; 
if (less(lengthOf(top3_25195, SITE(27937)), Value(3.0), 1)) {
{

(void)f2748(MISSING, c2_25185, top3_25195, low9_25196);
(void)({ const Value t43944 = ({ const Value t43938[] = {({ const Value t43939 = K2_25178; ({ const Value t43940[] = {Value(z_25192), ({ const Value t43941 = L5_25188; ({ const Value t43942[] = {({ const Value t43943[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25194}; call(mixc17_25187, undefined, t43943, uint32_t(3)); })}; invoke(t43941, NM(297), SITE(27938), t43942, uint32_t(1)); }); })}; invoke(t43939, NM(313), SITE(27939), t43940, uint32_t(2)); }); })}; call(css12_25186, undefined, t43938, uint32_t(1)); }); set(c2_25185, NM(27), t43944, SITE(27940)); t43944; });
(void)({ const Value t43945 = c2_25185; invoke(t43945, NM(182), SITE(27941), nullptr, uint32_t(0)); });
(void)({ const Value t43946 = c2_25185; invoke(t43946, NM(180), SITE(27942), nullptr, uint32_t(0)); });
(void)({ const Value t43947 = top3_25195; ({ const Value t43948[] = {Value(function(w2750, "", 2, {c2_25185}, 2))}; invoke(t43947, NM(21), SITE(27943), t43948, uint32_t(1)); }); });
{ double i_25209 = (num(lengthOf(top3_25195, SITE(27944))) - 1.0);
for (; (i_25209 >= 0.0); (i_25209 = (i_25209 - 1.0))) {
(void)({ const Value t43950 = c2_25185; ({ const Value t43951[] = {element(element(top3_25195, i_25209), 0.0), ({ Value t43954 = element(element(top3_25195, i_25209), 1.0); add(t43954, Value(({ double t43953 = ((0.1 + (0.22 * num(({ const Value t43952[] = {sd_25191, Value(1812.0), Value(Jround((num(element(element(top3_25195, i_25209), 2.0)) / 3.0)))}; call(G.hash_264, undefined, t43952, uint32_t(3)); })))) * m3_25193); (t43953 * num(element(element(top3_25195, i_25209), 3.0))); }))); })}; invoke(t43950, NM(186), SITE(27945), t43951, uint32_t(2)); }); });
} }
(void)({ const Value t43955 = c2_25185; invoke(t43955, NM(185), SITE(27946), nullptr, uint32_t(0)); });
(void)({ const Value t43960 = ({ const Value t43956[] = {({ const Value t43957[] = {({ const Value t43958 = L5_25188; ({ const Value t43959[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t43958, NM(297), SITE(27947), t43959, uint32_t(1)); }); }), get(L5_25188, NM(79), SITE(27948)), Value(0.25)}; call(mixc17_25187, undefined, t43957, uint32_t(3)); })}; call(css12_25186, undefined, t43956, uint32_t(1)); }); set(c2_25185, NM(27), t43960, SITE(27949)); t43960; });
(void)({ const Value t43961 = c2_25185; invoke(t43961, NM(182), SITE(27950), nullptr, uint32_t(0)); });
(void)({ const Value t43962 = c2_25185; invoke(t43962, NM(180), SITE(27951), nullptr, uint32_t(0)); });
(void)({ const Value t43963 = top3_25195; ({ const Value t43964[] = {Value(function(w2751, "", 2, {c2_25185}, 2))}; invoke(t43963, NM(21), SITE(27952), t43964, uint32_t(1)); }); });
(void)({ const Value t43966 = ({ const Value t43965[] = {get(K2_25178, NM(49), SITE(27953)), Value(0.5)}; call(css12_25186, undefined, t43965, uint32_t(2)); }); set(c2_25185, NM(179), t43966, SITE(27954)); t43966; });
(void)({ const double t43967 = 0.9; set(c2_25185, NM(183), Value(t43967), SITE(27955)); t43967; });
(void)({ const Value t43968 = c2_25185; invoke(t43968, NM(184), SITE(27956), nullptr, uint32_t(0)); });
if (less(wet7_25194, Value(0.1), 1)) {
{
(void)({ const Value t43971 = ({ const Value t43969[] = {({ const Value t43970[] = {get(L5_25188, NM(303), SITE(27957)), G.WHITE12_2352, Value(0.2)}; call(mixc17_25187, undefined, t43970, uint32_t(3)); }), Value((0.4 * num(wet7_25194)))}; call(css12_25186, undefined, t43969, uint32_t(2)); }); set(c2_25185, NM(27), t43971, SITE(27958)); t43971; });
{ double i_25212 = 1.0;
for (; ({ double t43973 = i_25212; (t43973 < (num(lengthOf(top3_25195, SITE(27959))) - 1.0)); }); (void)(i_25212 = (i_25212 + 2.0))) {
(void)({ const Value t43974 = c2_25185; ({ const Value t43975[] = {({ Value t43976 = element(element(top3_25195, i_25212), 0.0); add(t43976, Value(Jmod((num(get(K2_25178, NM(154), SITE(27960))) * 14.0), 20.0))); }), ({ const Value t43977[] = {element(element(top3_25195, i_25212), 1.0), element(element(low9_25196, i_25212), 1.0), Value((0.3 + (0.5 * num(({ const Value t43978[] = {Value(i_25212), Value(9.0)}; call(G.hash_264, undefined, t43978, uint32_t(2)); })))))}; call(G.mix3_261, undefined, t43977, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t43974, NM(46), SITE(27961), t43975, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t43980 = ({ const double t43979 = 0.0; set(low9_25196, NM(55), Value(t43979), SITE(27962)); t43979; }); set(top3_25195, NM(55), Value(t43980), SITE(27963)); t43980; });
return undefined;
}
// r 72607
Value f2799(double q3_25626, Value sd_25613, Box* g_25617, Value n3_25603) { Globals& G = *now_; 
return ({ const Value t44836[] = {sd_25613, Value((1830.0 + q3_25626)), g_25617->v, n3_25603}; call(G.hash_264, undefined, t44836, uint32_t(4)); });
}
// function 73084
Value w2848(const Call& c) { (void)c;   const double w_25862 = num(c.fn->held_()[0]); const double g_25870 = num(c.fn->held_()[1]);  Value b_25882 = c[0]; 
return listed({listed({Value(((w_25862 - g_25870) + 0.7)), b_25882}), listed({Value((w_25862 - 0.7)), b_25882})});
}
// bottom 73836
Value f2865(Value K2_26013, Value z_26014, Value i0_26015, Value N9_26016, Value x02_26017, Value dx_26018) { Globals& G = *now_; 
if ((!equal(z_26014, Value(15000.0)) || !(equal(get(({ Value t45685 = get(K2_26013, NM(400), SITE(28924)); element(t45685, get(K2_26013, NM(401), SITE(28925))); }), NM(1641), SITE(28926)), TX(2082)) || equal(get(({ Value t45686 = get(K2_26013, NM(400), SITE(28927)); element(t45686, get(K2_26013, NM(403), SITE(28928))); }), NM(1641), SITE(28929)), TX(2082))))) {
return undefined;
}
const Value t45687 = K2_26013; needObject(t45687); Value c2_26019 = get(t45687, NM(160), SITE(28930)); Value css12_26020 = get(t45687, NM(263), SITE(28931)); Value L5_26021 = get(t45687, NM(192), SITE(28932)); Value on13_26022 = ({ const Value t45688[] = {K2_26013, TX(2081)}; call(G.share4_2492, undefined, t45688, uint32_t(2)); }); Value al_26023 = ({ const Value t45689[] = {get(K2_26013, NM(78), SITE(28933))}; call(on13_26022, undefined, t45689, uint32_t(1)); });
if (less(al_26023, Value(0.02), 0)) {
return undefined;
}
Value y02_26024 = ({ const Value t45690 = K2_26013; ({ const Value t45691[] = {Value(1700.0), z_26014}; invoke(t45690, NM(324), SITE(28934), t45691, uint32_t(2)); }); }); Value y12_26025 = ({ const Value t45692 = K2_26013; ({ const Value t45693[] = {Value(G.RIVER_2483), z_26014}; invoke(t45692, NM(324), SITE(28935), t45693, uint32_t(2)); }); }); Value g_26026 = ({ const Value t45694 = c2_26019; ({ const Value t45695[] = {Value(0.0), y02_26024, Value(0.0), y12_26025}; invoke(t45694, NM(295), SITE(28936), t45695, uint32_t(4)); }); });
(void)({ const Value t45696 = g_26026; ({ const Value t45697[] = {Value(0.0), ({ const Value t45698[] = {get(L5_26021, NM(303), SITE(28937)), Value(0.0)}; call(css12_26020, undefined, t45698, uint32_t(2)); })}; invoke(t45696, NM(45), SITE(28938), t45697, uint32_t(2)); }); });
(void)({ const Value t45699 = g_26026; ({ const Value t45700[] = {Value(1.0), ({ const Value t45701[] = {({ const Value t45702 = K2_26013; ({ const Value t45703[] = {get(L5_26021, NM(303), SITE(28939)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26021, NM(293), SITE(28940)))))}; invoke(t45702, NM(264), SITE(28941), t45703, uint32_t(3)); }); }), Value((0.34 * num(al_26023)))}; call(css12_26020, undefined, t45701, uint32_t(2)); })}; invoke(t45699, NM(45), SITE(28942), t45700, uint32_t(2)); }); });
(void)({ const Value t45704 = g_26026; set(c2_26019, NM(27), t45704, SITE(28943)); t45704; });
(void)({ const Value t45705 = c2_26019; ({ const Value t45706[] = {get(get(K2_26013, NM(113), SITE(28944)), NM(7), SITE(28945)), y02_26024, Value(({ Value t45707 = get(K2_26013, NM(327), SITE(28946)); (num(t45707) - num(get(get(K2_26013, NM(113), SITE(28947)), NM(7), SITE(28948)))); })), Value((num(get(K2_26013, NM(321), SITE(28949))) - num(y02_26024)))}; invoke(t45705, NM(46), SITE(28950), t45706, uint32_t(4)); }); });
double m3_26027 = ({ Value t45708 = get(K2_26013, NM(202), SITE(28951)); (num(t45708) / num(add(z_26014, get(K2_26013, NM(314), SITE(28952))))); }); Value sd_26028 = get(get(K2_26013, NM(150), SITE(28953)), NM(137), SITE(28954)); double G21_26029 = 900.0;
(void)({ const Value t45709 = c2_26019; invoke(t45709, NM(180), SITE(28955), nullptr, uint32_t(0)); });
{ Box* j_26030 = box(Value((std::floor(((num(i0_26015) * num(dx_26018)) / G21_26029)) - 1.0)));
for (bool t45710 = false;; t45710 = true) { if (t45710) { j_26030 = box(j_26030->v); (j_26030->v = Value((num(j_26030->v) + 1.0)));
 } if (!({ Value t45711 = j_26030->v; less(t45711, Value((((num(add(i0_26015, N9_26016)) * num(dx_26018)) / G21_26029) + 1.0)), 2); })) break;
{

if (less(f2866(0.0, sd_26028, j_26030), Value(0.42), 1)) {
continue;
}
double X_26032 = (num(({ Value t45712 = j_26030->v; add(t45712, f2866(1.0, sd_26028, j_26030)); })) * G21_26029); Value x_26033 = ({ const Value t45713 = K2_26013; ({ const Value t45714[] = {Value(X_26032), z_26014}; invoke(t45713, NM(323), SITE(28956), t45714, uint32_t(2)); }); }); double w_26034 = ((200.0 + (500.0 * num(f2866(2.0, sd_26028, j_26030)))) * m3_26027); Value y_26035 = ({ const Value t45715 = K2_26013; ({ const Value t45716[] = {Value(({ double t45717 = (G.RIVER_2483 - 40.0); (t45717 + (90.0 * num(f2866(3.0, sd_26028, j_26030)))); })), z_26014}; invoke(t45715, NM(324), SITE(28957), t45716, uint32_t(2)); }); });
(void)({ const Value t45718 = c2_26019; ({ const Value t45719[] = {Value((num(x_26033) - (w_26034 / 2.0))), y_26035}; invoke(t45718, NM(187), SITE(28958), t45719, uint32_t(2)); }); });
(void)({ const Value t45720 = c2_26019; ({ const Value t45721[] = {x_26033, Value((num(y_26035) - 1.3)), add(x_26033, Value((w_26034 / 2.0))), add(y_26035, Value(0.4))}; invoke(t45720, NM(243), SITE(28959), t45721, uint32_t(4)); }); });
(void)({ const Value t45722 = c2_26019; ({ const Value t45723[] = {x_26033, add(y_26035, Value(1.0)), Value((num(x_26033) - (w_26034 / 2.0))), y_26035}; invoke(t45722, NM(243), SITE(28960), t45723, uint32_t(4)); }); });
}
} }
(void)({ const Value t45727 = ({ const Value t45724[] = {({ const Value t45725 = K2_26013; ({ const Value t45726[] = {get(L5_26021, NM(303), SITE(28961)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26021, NM(293), SITE(28962)))))}; invoke(t45725, NM(264), SITE(28963), t45726, uint32_t(3)); }); }), Value((0.6 * num(al_26023)))}; call(css12_26020, undefined, t45724, uint32_t(2)); }); set(c2_26019, NM(27), t45727, SITE(28964)); t45727; });
(void)({ const Value t45728 = c2_26019; invoke(t45728, NM(182), SITE(28965), nullptr, uint32_t(0)); });
return undefined;
}
// function 77569
Value w2882(const Call& c) { (void)c;     Value __26143 = c[0]; Value e_26144 = c[1]; 
return listed({listed({Value((num(e_26144) * 1.06)), Value(3.2)}), listed({Value((num(e_26144) * 1.06)), Value(4.1)})});
}
// g 77735
double f2904(Value X_26270, Value K2_26246) { 
return ({ Value t46330 = ({ const Value t46326 = get(K2_26246, NM(150), SITE(29375)); ({ const Value t46327[] = {X_26270}; invoke(t46326, NM(42), SITE(29376), t46327, uint32_t(1)); }); }); (num(t46330) - num(({ const Value t46328 = get(K2_26246, NM(150), SITE(29377)); ({ const Value t46329[] = {get(K2_26246, NM(78), SITE(29378))}; invoke(t46328, NM(42), SITE(29379), t46329, uint32_t(1)); }); }))); });
}
// r 81242
Value f3013(Value e_27062, Value world_27049, Value n3_27048, Box* i_27057) { Globals& G = *now_; 
return ({ const Value t47981[] = {get(world_27049, NM(137), SITE(30369)), add(Value((2780.0 + (num(n3_27048) * 31.0))), e_27062), i_27057->v}; call(G.hash_264, undefined, t47981, uint32_t(3)); });
}
Value w3013(const Call& c) { (void)c; const Value world_27049 = c.fn->held_()[0]; const Value n3_27048 = c.fn->held_()[1]; Box* i_27057 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3013(c[0], world_27049, n3_27048, i_27057)); }
// crop 81368
Value f3016(Value d_27065, Value high4_27066) { if (missing(high4_27066)) high4_27066 = Value(0.0); 
(void)(d_27065 = Value(Jmod((Jmod(num(d_27065), 365.0) + 365.0), 365.0)));
Value l_27067 = (truthy(high4_27066) ? listed({listed({Value(142.0), Value(172.0), TX(66)}), listed({Value(172.0), Value(192.0), TX(37)}), listed({Value(192.0), Value(248.0), TX(44)}), listed({Value(248.0), Value(282.0), TX(2126)})}) : listed({listed({Value(12.0), Value(28.0), TX(66)}), listed({Value(28.0), Value(48.0), TX(37)}), listed({Value(48.0), Value(108.0), TX(44)}), listed({Value(108.0), Value(138.0), TX(2126)}), listed({Value(152.0), Value(166.0), TX(66)}), listed({Value(166.0), Value(186.0), TX(37)}), listed({Value(186.0), Value(246.0), TX(44)}), listed({Value(246.0), Value(278.0), TX(2126)}), listed({Value(318.0), Value(365.0), TX(66)})}));
for (Walk t47983(l_27067); t47983.next();) { const Value t47984 = listOf(t47983.now()); Value a2_27068 = element(t47984, 0.0); Value b_27069 = element(t47984, 1.0); Value k_27070 = element(t47984, 2.0);
if ((less(d_27065, a2_27068, 3) && less(d_27065, b_27069, 0))) {
return listed({k_27070, Value(({ double t47985 = (num(d_27065) - num(a2_27068)); (t47985 / (num(b_27069) - num(a2_27068))); }))});
}
}
return listed({TX(2127), Value(0.5)});
}
Value w3016(const Call& c) { (void)c;  return Value(f3016(c[0], c[1])); }
// function 81658
Value w3021(const Call& c) { (void)c;     Value q2_27123 = c[0]; 
return Value((truthy(get(q2_27123, NM(1657), SITE(30440))) ? 1.0 : 0.0));
}
// function 84545
Value w3143(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28215 = num(c.fn->held_()[0]); const double D10_28217 = num(c.fn->held_()[1]);  Value __28218 = c[0]; Value e_28219 = c[1]; 
return listed({listed({Value((((-h4_28215) + 2.0) + ((num(e_28219) * (G.STOPS_2806 - 4.0)) / 8.0))), Value((D10_28217 + 1.2))}), listed({Value((((-h4_28215) + 2.0) + ((num(e_28219) * (G.STOPS_2806 - 4.0)) / 8.0))), Value(((D10_28217 + 5.9) + (std::sin(((num(e_28219) / 8.0) * M_PI)) * 1.0)))})});
}
// function 85985
Value w3173(const Call& c) { (void)c;   const Value r_28473 = c.fn->held_()[0]; Box* e_28476 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_28467 = c.fn->held_()[2]; const Value n3_28468 = c.fn->held_()[3];  Value a2_28478 = c[0]; 
return f3172(add(a2_28478, Value((num(e_28476->v) * 9.0))), i_28467, n3_28468);
}
// function 95782
Value w3322(const Call& c) { (void)c;   const Value me_29827 = c.fn->held_()[0];  Value o2_29892 = c[0]; 
return Value(((less(get(o2_29892, NM(145), SITE(33948)), Value(0.0), 1) && ({ Value t54344 = get(o2_29892, NM(78), SITE(33949)); less(t54344, get(me_29827, NM(78), SITE(33950)), 0); })) && less(get(o2_29892, NM(188), SITE(33951)), Value(1.5), 0)));
}
// function 99106
Value w3553(const Call& c) { Globals& G = *now_; (void)c;     Value x_31323 = c[0]; Value e_31324 = c[1]; 
return ({ const Value t57553[] = {Value(std::tan(({ Value t57555 = ({ const Value t57554[] = {e_31324, Value(0.0), Value(60.0)}; call(G.clamp4_260, undefined, t57554, uint32_t(3)); }); (num(t57555) * G.RAD8_3259); })))}; call(G.space_3263, undefined, t57553, uint32_t(1)); });
}
// function 100232
Value w3621(const Call& c) { Globals& G = *now_; (void)c;   const Value w_31926 = c.fn->held_()[0]; const Value time_31931 = c.fn->held_()[1]; const Value q2_31927 = c.fn->held_()[2]; const Value S37_31928 = c.fn->held_()[3]; const Value i_31929 = c.fn->held_()[4]; const Value k_31930 = c.fn->held_()[5];  Value c2_31932 = c[0]; 
return ({ Value t58803 = ({ const Value t58801[] = {c2_31932, w_31926, Value((std::floor((num(time_31931) * 10.0)) / 10.0))}; call(G.FAKE_3309, undefined, t58801, uint32_t(3)); }); Value t58804 = element(get(S37_31928, NM(254), SITE(36704)), i_31929); f3582(t58803, q2_31927, S37_31928, i_31929, k_31930, Value(0.0), Value(0.0), Value(0.0), 20.0, t58804, (truthy(get(q2_31927, NM(115), SITE(36706))) ? ({ const Value t58802[] = {element(get(S37_31928, NM(254), SITE(36705)), i_31929)}; call(G.tone_3290, undefined, t58802, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// put7 103437
Value f3735(Value a2_32823, Value b_32824, Value t_32825, double L0_32817, double nb_32818, Value hide_32819) { Globals& G = *now_; 
{ double q2_32826 = Jmax(0.0, std::ceil(({ double t60686 = (num(a2_32823) - L0_32817); (t60686 / G.BIN2_3509); })));
for (; ({ double t60688 = q2_32826; (t60688 <= Jmin((nb_32818 - 1.0), (std::floor(({ double t60687 = (num(b_32824) - L0_32817); (t60687 / G.BIN2_3509); })) - 1.0))); }); (q2_32826 = (q2_32826 + 1.0))) {
if (less(t_32825, element(hide_32819, q2_32826), 0)) {
(void)({ const Value t60689 = t_32825; put(hide_32819, Value(q2_32826), t60689); t60689; });
}
} }
return undefined;
}
// function 104296
Value w3827(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33484 = c.fn->held_()[0]; const Value P15_33485 = c.fn->held_()[1]; const Value G21_33488 = c.fn->held_()[2]; const double n3_33491 = num(c.fn->held_()[3]); const Value X_33489 = c.fn->held_()[4]; const Value r_33486 = c.fn->held_()[5];   
return ({ const Value t62404[] = {K2_33484, P15_33485, Value(0.0), Value((num(G21_33488) * 0.44)), Value(n3_33491), X_33489, Value((4.0 + double(i32((num(({ const Value t62405[] = {Value(3.0)}; call(r_33486, undefined, t62405, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3516, undefined, t62404, uint32_t(7)); });
}
// function 104729
Value w3875(const Call& c) { Globals& G = *now_; (void)c;     Value K3_33793 = c[0]; Value P15_33794 = c[1]; Value r_33795 = c[2]; Value i_33796 = c[3]; Value G21_33797 = c[4]; Value X_33798 = c[5]; 
double n3_33799 = ((std::fabs(num(i_33796)) * 3.0) + 1.0);
if (less(({ const Value t63114[] = {Value(1.0)}; call(r_33795, undefined, t63114, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t63115 = P15_33794; ({ const Value t63116[] = {Value(0.0), Value(0.0), G21_33797, Value(2.0), ({ const Value t63118 = ({ const Value t63117[] = {K3_33793}; call(G.near6_2704, undefined, t63117, uint32_t(1)); }); ({ const Value t63119[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t63118, undefined, t63119, uint32_t(1)); }); })}; invoke(t63115, NM(113), SITE(39063), t63116, uint32_t(5)); }); });
(void)({ const Value t63120 = P15_33794; ({ const Value t63121[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G21_33797) - 0.1)), Value(2.5)}), listed({add(G21_33797, Value(0.2)), Value(2.0)})}), ({ const Value t63123 = ({ const Value t63122[] = {K3_33793}; call(G.near6_2704, undefined, t63122, uint32_t(1)); }); ({ const Value t63124[] = {element(G.TILE5_3531, 0.0)}; call(t63123, undefined, t63124, uint32_t(1)); }); })}; invoke(t63120, NM(275), SITE(39064), t63121, uint32_t(2)); }); });
(void)({ const Value t63125[] = {K3_33793, P15_33794, Value(4.0), Value(6.5), TX(2386), ({ const Value t63126[] = {Value(n3_33799), Value(6.0)}; call(G.mod2_3490, undefined, t63126, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3477, undefined, t63125, uint32_t(8)); });
(void)({ const Value t63127[] = {K3_33793, P15_33794, Value(9.6), Value(6.0), TX(2425), ({ const Value t63128[] = {Value((n3_33799 + 1.0)), Value(6.0)}; call(G.mod2_3490, undefined, t63128, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3477, undefined, t63127, uint32_t(8)); });
(void)({ const Value t63129 = P15_33794; ({ const Value t63130[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t63132 = ({ const Value t63131[] = {K3_33793}; call(G.near6_2704, undefined, t63131, uint32_t(1)); }); ({ const Value t63133[] = {element(G.WOOD4_3532, 1.0)}; call(t63132, undefined, t63133, uint32_t(1)); }); })}; invoke(t63129, NM(113), SITE(39065), t63130, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t63134[] = {Value(1.0)}; call(r_33795, undefined, t63134, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3872(K3_33793, P15_33794, 0.4, (num(G21_33797) - 0.8), n3_33799, X_33798);
}
} else {
{
(void)f3866(K3_33793, P15_33794, 0.0, (num(G21_33797) * 0.5), n3_33799, X_33798, undefined);
(void)({ double t63135 = (num(G21_33797) * 0.5); f3866(K3_33793, P15_33794, t63135, (num(G21_33797) * 0.5), (n3_33799 + 1.0), X_33798, undefined); });
}
}
}
return undefined;
}
// function 105439
Value w3920(const Call& c) { (void)c;   const Value a2_34236 = c.fn->held_()[0];  Value __34237 = c[0]; Value e_34238 = c[1]; 
return listed({listed({Value(({ double t64580 = (num(a2_34236) - 15.0); (t64580 + (num(e_34238) * 5.0)); })), Value(0.7)}), listed({Value(({ double t64581 = (num(a2_34236) - 15.0); (t64581 + (num(e_34238) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_34238) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 109657
Value w3968(const Call& c) { (void)c;     Value q2_34619 = c[0]; 
return ({ const Value t65399 = get(q2_34619, NM(1660), SITE(40151)); truthy(t65399) ? t65399 : Value(0.0); });
}
// function 110053
Value w4020(const Call& c) { (void)c;   const Value r_35048 = c.fn->held_()[0]; Box* m3_35113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_35029 = c.fn->held_()[2]; Box* i_35047 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_35043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_35045 = c.fn->held_()[5];  Value e_35118 = c[0]; 
return f4017(add(e_35118, Value((60.0 * num(m3_35113->v)))), sd_35029, i_35047, j_35043, side8_35045);
}
// W9 110299
Value f4075(double e_35514, Value X_35485, Value z_35484) { 
return listed({Value((Jmod(num(X_35485), 4000.0) + e_35514)), z_35484});
}
// q2 110323
Value f4080(Value a2_35540, Value b_35541, Value c2_35542, Value d_35543, Value k_35544, Value L5_35524, Value col_35531) { Globals& G = *now_; 
return ({ const Value t66730 = L5_35524; ({ const Value t66731[] = {a2_35540, b_35541, c2_35542, d_35543, ({ const Value t66732[] = {col_35531, k_35544}; call(G.dim3_3735, undefined, t66732, uint32_t(2)); }), Value(3.0), G.DECK2_3734, G.DECK2_3734, G.DECK2_3734, G.DECK2_3734}; invoke(t66730, NM(1437), SITE(40936), t66731, uint32_t(10)); }); });
}
// function 110613
Value w4127(const Call& c) { (void)c;   const Value A3_35780 = c.fn->held_()[0];  Value e_35795 = c[0]; 
double v_35796 = f4100(A3_35780, e_35795); bool is_35797 = (!!truthy(get(get(e_35795, NM(1157), SITE(41454)), NM(312), SITE(41455))) && ({ Value t67318 = get(get(get(e_35795, NM(1157), SITE(41456)), NM(312), SITE(41457)), NM(50), SITE(41458)); equal(t67318, get(A3_35780, NM(50), SITE(41459))); }));
return Value((is_35797 ? Jmax(v_35796, 0.3) : Jmin(v_35796, (-0.3))));
}
// function 110628
Value w4134(const Call& c) { (void)c;   const Value o_35741 = c.fn->held_()[0]; const Value F7_35750 = c.fn->held_()[1];  Value e_35808 = c[0]; 
return listed({get(e_35808, NM(139), SITE(41475)), Value(({ Value t67331 = ({ const Value t67329 = o_35741; ({ const Value t67330[] = {e_35808}; invoke(t67329, NM(7), SITE(41476), t67330, uint32_t(1)); }); }); (num(t67331) / num(get(F7_35750, NM(813), SITE(41477)))); }))});
}
// function 112712
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const double out10_37189 = num(c.fn->held_()[0]); const double size2_37182 = num(c.fn->held_()[1]); const double long4_37181 = num(c.fn->held_()[2]); const Value H6_37176 = c.fn->held_()[3]; const double h4_37188 = num(c.fn->held_()[4]); const double k_37174 = num(c.fn->held_()[5]); const double turn7_37183 = num(c.fn->held_()[6]); const Value at18_37162 = c.fn->held_()[7]; const Value p_37171 = c.fn->held_()[8]; const Value side8_37166 = c.fn->held_()[9]; const double o_37172 = num(c.fn->held_()[10]); const Value sc_37157 = c.fn->held_()[11]; const double n3_37168 = num(c.fn->held_()[12]); Box* j_37187 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_37164 = c.fn->held_()[14];  Value __37190 = c[0]; Value c2_37191 = c[1]; 
double a2_37192 = ((num(c2_37191) / G.SIDES2_3883) * 6.2832); double u_37193 = ((out10_37189 * (0.78 + (0.44 * num(f4316((10.0 + Jmod(num(c2_37191), 3.0)), c2_37191, sd_37164, n3_37168))))) * size2_37182); double x_37194 = ((std::cos(a2_37192) * u_37193) * long4_37181); double z_37195 = (std::sin(a2_37192) * u_37193); Value y_37196 = add(H6_37176, Value(((h4_37188 - G.EYE4_3881) * k_37174))); double g_37197 = ((x_37194 * std::sin(turn7_37183)) + (z_37195 * std::cos(turn7_37183))); Value q2_37198 = ({ const Value t69394[] = {p_37171, Value((num(side8_37166) * o_37172)), y_37196}; call(at18_37162, undefined, t69394, uint32_t(3)); }); double t_37199 = ((x_37194 * std::cos(turn7_37183)) - (z_37195 * std::sin(turn7_37183)));
return made(SHAPE(661), {listed({({ Value t69396 = ({ Value t69395 = element(q2_37198, 0.0); add(t69395, Value((num(get(p_37171, NM(160), SITE(42655))) * t_37199))); }); add(t69396, Value((num(get(p_37171, NM(146), SITE(42656))) * g_37197))); }), Value((num(y_37196) - num(get(sc_37157, NM(1817), SITE(42657))))), Value(({ Value t69398 = ({ Value t69397 = element(q2_37198, 2.0); add(t69397, Value((num(get(p_37171, NM(146), SITE(42658))) * t_37199))); }); (num(t69398) - (num(get(p_37171, NM(160), SITE(42659))) * g_37197)); }))}), Value(h4_37188), Value(((a2_37192 * 90.0) + (Jmod(n3_37168, 97.0) * 40.0))), Value(t_37199), element(({ Value t69399 = G.BEDS_3885; element(t69399, j_37187->v); }), 2.0)});
}
// function 116693
Value w4580(const Call& c) { (void)c;   const Value X_38874 = c.fn->held_()[0]; const Value d_38875 = c.fn->held_()[1]; const double e_38879 = num(c.fn->held_()[2]);  const Value t72418 = listOf(c[0]); Value a2_38882 = element(t72418, 0.0); Value y_38883 = element(t72418, 1.0); 
return listed({add(X_38874, a2_38882), y_38883, Value((num(d_38875) - e_38879))});
}
// function 116785
Value w4588(const Call& c) { (void)c;     Value a2_38935 = c[0]; Value b_38936 = c[1]; 
return Value(({ Value t72562 = get(b_38936, NM(248), SITE(45288)); (num(t72562) - num(get(a2_38935, NM(248), SITE(45289)))); }));
}
// hall5 117150
double f4639(double n3_39187, Value s2_39188) { Globals& G = *now_; 
return ((less(s2_39188, Value(0.0), 0) && (n3_39187 == 1.0)) ? 0.0 : ((less(s2_39188, Value(0.0), 0) && (n3_39187 == 0.0)) ? 1.0 : ((less(({ const Value t73189[] = {Value(5.0), Value(n3_39187), add(s2_39188, Value(2.0))}; call(G.hash_264, undefined, t73189, uint32_t(3)); }), Value(0.3), 0) && ((n3_39187 * G.G14_4064) < 330.0)) ? 2.0 : 1.0)));
}
// Y 117963
Value f4727(double i2_39818, double j_39819, Value l_39774, Value N9_39808) { 
return ({ Value t74102 = get(element(l_39774, i2_39818), NM(209), SITE(46231)); add(t74102, Value(({ double t74101 = (({ Value t74100 = get(element(l_39774, i2_39818), NM(203), SITE(46232)); (num(t74100) - num(get(element(l_39774, i2_39818), NM(209), SITE(46233)))); }) * j_39819); (t74101 / (num(N9_39808) - 1.0)); }))); });
}
// any2 117992
bool f4742(Value k_39892, Value S03_39852, Value S110_39853, Value w_39850) { 
return less(({ Value t74240 = ({ Value t74239 = f4740(S03_39852, k_39892, w_39850); add(t74239, f4740(Value((num(add(S03_39852, S110_39853)) / 2.0)), k_39892, w_39850)); }); add(t74240, f4740(S110_39853, k_39892, w_39850)); }), Value(0.4), 1);
}
// rear 121124
Value w4764(const Call& c) { (void)c;   const Value rear2_40005 = c.fn->held_()[0]; const Value base11_39995 = c.fn->held_()[1]; const double N9_39999 = num(c.fn->held_()[2]);  Value y_40027 = c[0]; 
return f4758(rear2_40005, y_40027, base11_39995, N9_39999);
}
// fill 121155
Value f4780(double z0_40102, Value z1_40103, Value y_40104, double i_40105, Value D10_40068, Value high4_40051, Value S37_40050, Value A3_40052) { Globals& G = *now_; 
if (less(element(D10_40068, (i_40105 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_40106 = Jround(num(f4775(Value(z0_40102), A3_40052))); double b_40107 = Jround(num(f4775(z1_40103, A3_40052))); double row8_40108 = (num(({ const Value t74565[] = {Value(Jround(f4776(y_40104, A3_40052))), Value(0.0), Value((num(high4_40051) - 1.0))}; call(G.clamp4_260, undefined, t74565, uint32_t(3)); })) * num(S37_40050));
{ double x_40109 = Jmax(0.0, a2_40106);
for (; ({ double t74567 = x_40109; (t74567 <= Jmin((num(S37_40050) - 1.0), b_40107)); }); (x_40109 = (x_40109 + 1.0))) {
{
double q2_40110 = ((row8_40108 + x_40109) * 4.0);
(void)({ const Value t74568 = element(D10_40068, i_40105); put(D10_40068, Value(q2_40110), t74568); t74568; });
(void)({ const Value t74569 = element(D10_40068, (i_40105 + 1.0)); put(D10_40068, Value((q2_40110 + 1.0)), t74569); t74569; });
(void)({ const Value t74570 = element(D10_40068, (i_40105 + 2.0)); put(D10_40068, Value((q2_40110 + 2.0)), t74570); t74570; });
(void)({ const double t74571 = 255.0; put(D10_40068, Value((q2_40110 + 3.0)), Value(t74571)); t74571; });
}
} }
return undefined;
}
// wing 121346
Value w4807(const Call& c) { (void)c;   const Value A3_40290 = c.fn->held_()[0];  Value v_40293 = c[0]; 
return Value((num(v_40293) - (num(get(A3_40290, NM(703), SITE(46573))) * 100.0)));
}
// d 121907
double f4919(Value z_40853, Value skin4_40673, Value O2_40645, Value len3_40404, Box* topH_40441, Value base11_40649, Value E2_40389, Box* hem_40655, Value roof6_40650, Value bay4_40651) { 
const Value t76167 = listOf(f4880(z_40853, O2_40645, len3_40404, topH_40441, base11_40649, E2_40389, hem_40655, roof6_40650, bay4_40651)); Value t_40854 = element(t76167, 0.0); Value b_40855 = element(t76167, 1.0);
return ({ double t76168 = (num(t_40854) - Jmin(3.2, ((num(t_40854) - num(b_40855)) * 0.25))); Jmin(t76168, num(get(skin4_40673, NM(13), SITE(47400)))); });
}
// function 122241
Value w4992(const Call& c) { (void)c;   const Value A3_41340 = c.fn->held_()[0];  Value v_41347 = c[0]; Value i_41348 = c[1]; 
return Value((num(v_41347) - num(element(element(A3_41340, 0.0), i_41348))));
}
// rear 123512
Value w5047(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41560 = c.fn->held_()[0]; const Value low9_41564 = c.fn->held_()[1]; const Value s2_41561 = c.fn->held_()[2];  Value P15_41566 = c[0]; 
for (Walk t76809(get(q2_41560, NM(153), SITE(47679))); t76809.next();) { Value t_41567 = t76809.now();
(void)({ const Value t76810 = P15_41566; ({ Arr* t76811 = array(1); spread(t76811, t_41567); const Value t76811r = invoke(t76810, NM(754), SITE(47680), t76811->a, uint32_t(t76811->n)); keep(t76811); t76811r; }); });
}
if (truthy(element(get(q2_41560, NM(153), SITE(47681)), 0.0))) {
(void)({ const Value t76812[] = {P15_41566, Value(({ Value t76813 = element(element(get(q2_41560, NM(153), SITE(47682)), 0.0), 0.0); (num(t76813) - (num(element(element(get(q2_41560, NM(153), SITE(47683)), 0.0), 2.0)) * 0.3)); })), ({ const Value t76814 = get(q2_41560, NM(466), SITE(47684)); !t76814.none() ? t76814 : Value((num(low9_41564) - 8.0)); }), ({ const Value t76815 = get(q2_41560, NM(1048), SITE(47685)); !t76815.none() ? t76815 : Value(12.0); })}; call(G.below4_4237, undefined, t76812, uint32_t(4)); });
}
if (truthy(get(q2_41560, NM(1795), SITE(47686)))) {
(void)({ Arr* t76816 = array(4); t76816->push(P15_41566); spread(t76816, ({ const Value t76817 = get(q2_41560, NM(1795), SITE(47687)); ({ const Value t76818[] = {Value(0.0), Value(4.0)}; invoke(t76817, NM(232), SITE(47688), t76818, uint32_t(2)); }); })); t76816->push(Value(true)); t76816->push(element(get(q2_41560, NM(1795), SITE(47689)), 4.0)); const Value t76816r = call(G.bigear_4268, undefined, t76816->a, uint32_t(t76816->n)); keep(t76816); t76816r; });
}
(void)({ Value t76820; t76820 = ({ const Value t76821 = q2_41560; const Value t76822 = get(t76821, NM(495), SITE(47690)); if (t76822.none()) goto L76819; ({ const Value t76823[] = {P15_41566, Value(1.0)}; call(t76822, t76821, t76823, uint32_t(2)); }); }); L76819: t76820; });
(void)({ const Value t76824 = P15_41566; ({ const Value t76825[] = {({ const Value t76826[] = {s2_41561}; call(G.shell2_4228, undefined, t76826, uint32_t(1)); }), get(q2_41560, NM(194), SITE(47691))}; invoke(t76824, NM(202), SITE(47692), t76825, uint32_t(2)); }); });
(void)({ const Value t76827[] = {P15_41566, ({ const Value t76828[] = {s2_41561}; call(G.shell2_4228, undefined, t76828, uint32_t(1)); }), Value(function(w5048, "", 0, {q2_41560, P15_41566}, 2))}; call(G.inside9_4230, undefined, t76827, uint32_t(3)); });
(void)f5020(P15_41566, s2_41561, ({ const Value t76829 = get(q2_41560, NM(164), SITE(47693)); !t76829.none() ? t76829 : Value(0.35); }));
(void)({ const Value t76830 = q2_41560; ({ const Value t76831[] = {P15_41566}; invoke(t76830, NM(694), SITE(47694), t76831, uint32_t(1)); }); });
(void)({ const Value t76832 = P15_41566; ({ const Value t76833[] = {({ const Value t76834[] = {s2_41561}; call(G.shell2_4228, undefined, t76834, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.5)}; invoke(t76832, NM(204), SITE(47695), t76833, uint32_t(4)); }); });
(void)({ Value t76836; t76836 = ({ const Value t76837 = q2_41560; const Value t76838 = get(t76837, NM(520), SITE(47696)); if (t76838.none()) goto L76835; ({ const Value t76839[] = {P15_41566, Value(1.0)}; call(t76838, t76837, t76839, uint32_t(2)); }); }); L76835: t76836; });
return undefined;
}
// function 139948
Value w5100(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41866 = c.fn->held_()[0]; const Value K2_41869 = c.fn->held_()[1]; const Value more8_41871 = c.fn->held_()[2]; const Value names6_41870 = c.fn->held_()[3]; const Value two10_41873 = c.fn->held_()[4]; const Value body3_41872 = c.fn->held_()[5]; const Value gl_41865 = c.fn->held_()[6]; const Value out10_41867 = c.fn->held_()[7];  Value p_41886 = c[0]; Value n3_41887 = c[1]; 
Value side8_41888 = f4804(made(SHAPE(750), {get(q2_41866, NM(57), SITE(48116)), get(q2_41866, NM(758), SITE(48117)), get(q2_41866, NM(687), SITE(48118)), get(q2_41866, NM(1899), SITE(48119)), (less(lengthOf(get(K2_41869, NM(751), SITE(48120)), SITE(48121)), Value(1.0), 1) ? n3_41887 : ({ 0.0; undefined; })), more8_41871})); double h4_41889 = (num(get(p_41886, NM(471), SITE(48122))) * 100.0); Value E2_41890 = ({ const Value t77758 = ({ Value t77757 = G.KINDS8_4249; element(t77757, element(names6_41870, n3_41887)); }); truthy(t77758) ? t77758 : f4831(((h4_41889 > 220.0) ? 245.0 : 180.0), h4_41889, ((h4_41889 > 220.0) ? 200.0 : 95.0), Value((h4_41889 > 220.0))); });
(void)({ const Value t77763 = ({ const bool t77762 = !!truthy(get(side8_41888, NM(305), SITE(48123))); !t77762 ? Value(t77762) : ({ const Value t77759 = regex(TX(2720), ""); ({ const Value t77760[] = {({ const Value t77761 = element(names6_41870, n3_41887); truthy(t77761) ? t77761 : TX(2); })}; invoke(t77759, NM(231), SITE(48124), t77760, uint32_t(1)); }); }); }); set(side8_41888, NM(305), t77763, SITE(48125)); t77763; });
(void)({ Value t77767 = (truthy(({ const Value t77765 = ({ const Value t77764 = n3_41887; !truthy(t77764) ? t77764 : two10_41873; }); !truthy(t77765) ? t77765 : Value(!truthy(get(p_41886, NM(90), SITE(48126)))); })) ? two10_41873 : body3_41872); Value t77768 = (truthy(n3_41887) ? null : two10_41873); f5099(side8_41888, E2_41890, t77767, t77768, more8_41871, (num(({ Value t77766 = get(p_41886, NM(752), SITE(48127)); add(t77766, get(p_41886, NM(694), SITE(48128))); })) / 2.0), n3_41887, gl_41865, q2_41866, out10_41867); });
return undefined;
}
// function 141726
Value w5127(const Call& c) { (void)c;   const double cr_41990 = num(c.fn->held_()[0]); Box* X_41992 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_41991 = num(c.fn->held_()[2]);  Value q2_42002 = c[0]; Value i_42003 = c[1]; 
return Value(({ double t77904 = (num(q2_42002) * cr_41990); (t77904 - (num(element(X_41992->v, i_42003)) * sr_41991)); }));
}
// soft9 146574
Value f5183(Value l_42521, Value x_42439) { 
{ double n3_42522 = 1.0;
for (; ({ double t79035 = n3_42522; less(Value(t79035), lengthOf(l_42521, SITE(49041)), 0); }); (n3_42522 = (n3_42522 + 1.0))) {
(void)({ const Value t79036 = x_42439; ({ Arr* t79037 = array(3); spread(t79037, element(l_42521, (n3_42522 - 1.0))); t79037->push(Value((num(({ Value t79038 = element(element(l_42521, (n3_42522 - 1.0)), 0.0); add(t79038, element(element(l_42521, n3_42522), 0.0)); })) / 2.0))); t79037->push(Value((num(({ Value t79039 = element(element(l_42521, (n3_42522 - 1.0)), 1.0); add(t79039, element(element(l_42521, n3_42522), 1.0)); })) / 2.0))); const Value t79037r = invoke(t79036, NM(243), SITE(49042), t79037->a, uint32_t(t79037->n)); keep(t79037); t79037r; }); });
} }
(void)({ const Value t79040 = x_42439; ({ Arr* t79041 = array(1); spread(t79041, element(l_42521, (num(lengthOf(l_42521, SITE(49043))) - 1.0))); const Value t79041r = invoke(t79040, NM(186), SITE(49044), t79041->a, uint32_t(t79041->n)); keep(t79041); t79041r; }); });
return undefined;
}
// person4 147466
Value f5191(Value c2_42648, Value X_42649, Value ground7_42650, Value k_42651, Value a2_42652) { Globals& G = *now_; 
Value s2_42653 = get(a2_42652, NM(78), SITE(49100)); Value L5_42654 = get(a2_42652, NM(122), SITE(49101));
(void)(G.Fx_4891 = X_42649);
(void)(G.Fy_4892 = (num(ground7_42650) - (num(get(a2_42652, NM(8), SITE(49102))) * num(k_42651))));
(void)(G.Fk_4893 = k_42651);
(void)(G.Fc_4894 = std::cos(num(get(a2_42652, NM(838), SITE(49103)))));
(void)(G.Fs_4895 = std::sin(num(get(a2_42652, NM(838), SITE(49104)))));
double near14_42655 = ((G.Fc_4894 >= 0.0) ? 1.0 : 0.0); bool back6_42656 = (G.Fs_4895 < (-0.5)); bool thin3_42657 = less(k_42651, Value(14.0), 0); Value lean5_42658 = element(s2_42653, 1.0); double shx_42659 = (std::sin(num(lean5_42658)) * G.TR2_4866); Value shy_42660 = ({ Value t79200 = element(s2_42653, 0.0); add(t79200, Value((std::cos(num(lean5_42658)) * G.TR2_4866))); }); Value nod_42661 = ({ double t79201 = (num(lean5_42658) * 0.6); add(Value(t79201), element(s2_42653, 2.0)); }); double hx7_42662 = ((shx_42659 + (std::sin(num(lean5_42658)) * 0.1)) + (std::sin(num(nod_42661)) * 0.15)); Value hy2_42663 = add(add(shy_42660, Value(0.07)), Value((std::cos(num(nod_42661)) * 0.15))); Value far8_42664 = ((std::fabs(G.Fc_4894) < 0.5) ? get(L5_42654, NM(49), SITE(49105)) : TX(2746));
(void)({ const Value t79202 = c2_42648; invoke(t79202, NM(35), SITE(49106), nullptr, uint32_t(0)); });
(void)({ const Value t79204 = ({ const Value t79203 = TX(91); set(c2_42648, NM(177), t79203, SITE(49107)); t79203; }); set(c2_42648, NM(178), t79204, SITE(49108)); t79204; });
if (({ Value t79205 = get(a2_42652, NM(688), SITE(49109)); !equal(t79205, ({ 0.0; undefined; })); })) {
(void)({ const Value t79206 = c2_42648; const Value t79208 = get(t79206, NM(30), SITE(49110)); const double t79209 = (num(t79208) * num(get(a2_42652, NM(688), SITE(49111)))); set(t79206, NM(30), Value(t79209), SITE(49112)); t79209; });
}
(void)f5189(c2_42648, a2_42652, (1.0 - near14_42655), shx_42659, shy_42660, far8_42664);
if (back6_42656) {
(void)f5189(c2_42648, a2_42652, near14_42655, shx_42659, shy_42660, get(L5_42654, NM(49), SITE(49113)));
}
if (truthy(({ const Value t79210 = get(a2_42652, NM(58), SITE(49114)); !truthy(t79210) ? t79210 : Value((back6_42656 || ((equal(get(a2_42652, NM(58), SITE(49115)), TX(2747)) || equal(get(a2_42652, NM(58), SITE(49116)), TX(358))) && (near14_42655 == 1.0)))); }))) {
(void)f5196(c2_42648, a2_42652, k_42651);
}
(void)f5190(c2_42648, a2_42652, (1.0 - near14_42655), far8_42664);
(void)f5190(c2_42648, a2_42652, near14_42655, get(L5_42654, NM(49), SITE(49117)));
(void)({ double t79217 = (0.17 + (0.12 * std::fabs(G.Fs_4895))); Value t79218 = ({ const Value t79211[] = {Value(0.0), Value(0.0)}; call(G.fx_4896, undefined, t79211, uint32_t(2)); }); Value t79219 = ({ const Value t79212[] = {add(element(s2_42653, 0.0), Value(0.02))}; call(G.fy_4897, undefined, t79212, uint32_t(1)); }); Value t79220 = ({ const Value t79213[] = {Value((shx_42659 * 0.5)), Value(0.0)}; call(G.fx_4896, undefined, t79213, uint32_t(2)); }); Value t79221 = ({ const Value t79214[] = {Value((num(add(element(s2_42653, 0.0), shy_42660)) / 2.0))}; call(G.fy_4897, undefined, t79214, uint32_t(1)); }); Value t79222 = ({ const Value t79215[] = {Value(shx_42659), Value(0.0)}; call(G.fx_4896, undefined, t79215, uint32_t(2)); }); Value t79223 = ({ const Value t79216[] = {Value((num(shy_42660) - 0.08))}; call(G.fy_4897, undefined, t79216, uint32_t(1)); }); Value t79224 = get(L5_42654, NM(49), SITE(49118)); f5188(c2_42648, t79217, t79218, t79219, t79220, t79221, t79222, t79223, t79224, get(L5_42654, NM(182), SITE(49119))); });
if ((equal(get(a2_42652, NM(116), SITE(49120)), TX(2748)) && !thin3_42657)) {
{
(void)({ const Value t79225 = get(L5_42654, NM(104), SITE(49121)); set(c2_42648, NM(179), t79225, SITE(49122)); t79225; });
(void)({ const double t79226 = Jmax(1.0, (0.045 * num(k_42651))); set(c2_42648, NM(183), Value(t79226), SITE(49123)); t79226; });
(void)({ const Value t79227 = c2_42648; invoke(t79227, NM(180), SITE(49124), nullptr, uint32_t(0)); });
(void)({ const Value t79228 = c2_42648; ({ const Value t79229[] = {({ const Value t79230[] = {Value(((shx_42659 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4896, undefined, t79230, uint32_t(2)); }), ({ const Value t79231[] = {add(element(s2_42653, 0.0), Value(0.27))}; call(G.fy_4897, undefined, t79231, uint32_t(1)); })}; invoke(t79228, NM(187), SITE(49125), t79229, uint32_t(2)); }); });
(void)({ const Value t79232 = c2_42648; ({ const Value t79233[] = {({ const Value t79234[] = {Value(((shx_42659 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4896, undefined, t79234, uint32_t(2)); }), ({ const Value t79235[] = {add(element(s2_42653, 0.0), Value(0.27))}; call(G.fy_4897, undefined, t79235, uint32_t(1)); })}; invoke(t79232, NM(186), SITE(49126), t79233, uint32_t(2)); }); });
(void)({ const Value t79236 = c2_42648; invoke(t79236, NM(184), SITE(49127), nullptr, uint32_t(0)); });
}
}
Value HX_42665 = ({ const Value t79237[] = {Value(hx7_42662), Value(0.0)}; call(G.fx_4896, undefined, t79237, uint32_t(2)); }); Value HY_42666 = ({ const Value t79238[] = {hy2_42663}; call(G.fy_4897, undefined, t79238, uint32_t(1)); }); double R5_42667 = ({ double t79239 = (less(k_42651, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t79239, ((truthy(get(a2_42652, NM(642), SITE(49128))) ? 0.148 : 0.112) * num(k_42651))); });
(void)({ const double t79240 = (less(k_42651, Value(11.0), 0) ? 0.7 : (thin3_42657 ? 1.0 : 1.2)); set(c2_42648, NM(183), Value(t79240), SITE(49129)); t79240; });
(void)({ const Value t79241 = get(L5_42654, NM(49), SITE(49130)); set(c2_42648, NM(179), t79241, SITE(49131)); t79241; });
(void)({ const Value t79243 = (truthy(({ const Value t79242 = get(a2_42652, NM(642), SITE(49134)); !truthy(t79242) ? t79242 : get(L5_42654, NM(1894), SITE(49135)); })) ? get(L5_42654, NM(104), SITE(49132)) : get(L5_42654, NM(90), SITE(49133))); set(c2_42648, NM(27), t79243, SITE(49136)); t79243; });
(void)({ const Value t79244 = c2_42648; invoke(t79244, NM(180), SITE(49137), nullptr, uint32_t(0)); });
(void)({ const Value t79245 = c2_42648; ({ const Value t79246[] = {HX_42665, HY_42666, Value(R5_42667), Value(0.0), Value(G.TAU62_4843)}; invoke(t79245, NM(196), SITE(49138), t79246, uint32_t(5)); }); });
(void)({ const Value t79247 = c2_42648; invoke(t79247, NM(182), SITE(49139), nullptr, uint32_t(0)); });
(void)({ const Value t79248 = c2_42648; invoke(t79248, NM(184), SITE(49140), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_42652, NM(642), SITE(49141))) && !thin3_42657)) {
{
double d_42668 = ((G.Fc_4894 < 0.0) ? M_PI : 0.0); double open11_42669 = (back6_42656 ? 0.0 : ((std::fabs(G.Fc_4894) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t79249 = get(L5_42654, NM(162), SITE(49142)); set(c2_42648, NM(27), t79249, SITE(49143)); t79249; });
(void)({ const Value t79250 = c2_42648; invoke(t79250, NM(180), SITE(49144), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4894) > 0.5) && !back6_42656)) {
(void)({ const Value t79251 = c2_42648; ({ const Value t79252[] = {HX_42665, HY_42666, Value(R5_42667), Value((truthy(d_42668) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_42668) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t79251, NM(196), SITE(49145), t79252, uint32_t(5)); }); });
} else {
(void)({ const Value t79253 = c2_42648; ({ const Value t79254[] = {HX_42665, HY_42666, Value(R5_42667), Value((back6_42656 ? 0.0 : (M_PI + (0.25 * open11_42669)))), Value((back6_42656 ? G.TAU62_4843 : ((-0.25) * open11_42669)))}; invoke(t79253, NM(196), SITE(49146), t79254, uint32_t(5)); }); });
}
(void)({ const Value t79255 = c2_42648; invoke(t79255, NM(185), SITE(49147), nullptr, uint32_t(0)); });
(void)({ const Value t79256 = c2_42648; invoke(t79256, NM(182), SITE(49148), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t79258 = ({ const Value t79257 = get(a2_42652, NM(642), SITE(49149)); !truthy(t79257) ? t79257 : Value(!thin3_42657); }); !truthy(t79258) ? t79258 : Value(!back6_42656); }))) {
{
(void)({ const Value t79259 = (truthy(get(L5_42654, NM(1894), SITE(49151))) ? TX(2749) : get(L5_42654, NM(104), SITE(49150))); set(c2_42648, NM(27), t79259, SITE(49152)); t79259; });
(void)({ const Value t79260 = get(L5_42654, NM(49), SITE(49153)); set(c2_42648, NM(179), t79260, SITE(49154)); t79260; });
(void)({ const double t79261 = 0.9; set(c2_42648, NM(183), Value(t79261), SITE(49155)); t79261; });
(void)({ const Value t79262 = c2_42648; invoke(t79262, NM(35), SITE(49156), nullptr, uint32_t(0)); });
(void)({ const Value t79263 = c2_42648; ({ const Value t79264[] = {HX_42665, HY_42666}; invoke(t79263, NM(201), SITE(49157), t79264, uint32_t(2)); }); });
double d_42670 = ((G.Fc_4894 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t79265 = c2_42648; ({ const Value t79266[] = {Value(({ double t79267 = (num(nod_42661) * d_42670); (t79267 * std::fabs(G.Fc_4894)); }))}; invoke(t79265, NM(629), SITE(49158), t79266, uint32_t(1)); }); });
(void)({ const Value t79268 = c2_42648; invoke(t79268, NM(180), SITE(49159), nullptr, uint32_t(0)); });
if (!truthy(get(L5_42654, NM(1894), SITE(49160)))) {
{
(void)({ const Value t79269 = c2_42648; ({ const Value t79270[] = {Value(0.0), Value(0.0), Value((R5_42667 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t79269, NM(196), SITE(49161), t79270, uint32_t(5)); }); });
(void)({ const Value t79271 = c2_42648; invoke(t79271, NM(182), SITE(49162), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4894) > 0.5)) {
{
(void)({ const Value t79272 = c2_42648; ({ const Value t79273[] = {Value(((d_42670 * R5_42667) * 0.28)), Value(((-R5_42667) * 0.36))}; invoke(t79272, NM(187), SITE(49163), t79273, uint32_t(2)); }); });
(void)({ const Value t79274 = c2_42648; ({ const Value t79275[] = {Value(((d_42670 * R5_42667) * 0.92)), Value(((-R5_42667) * 0.3))}; invoke(t79274, NM(186), SITE(49164), t79275, uint32_t(2)); }); });
(void)({ const Value t79276 = c2_42648; ({ const Value t79277[] = {Value(((d_42670 * R5_42667) * 0.96)), Value((R5_42667 * 0.2))}; invoke(t79276, NM(186), SITE(49165), t79277, uint32_t(2)); }); });
(void)({ const Value t79278 = c2_42648; ({ const Value t79279[] = {Value(((d_42670 * R5_42667) * 0.34)), Value((R5_42667 * 0.24))}; invoke(t79278, NM(186), SITE(49166), t79279, uint32_t(2)); }); });
}
} else {
(void)({ const Value t79280 = c2_42648; ({ const Value t79281[] = {Value((((-R5_42667) * 0.62) + ((G.Fc_4894 * R5_42667) * 0.3))), Value(((-R5_42667) * 0.36)), Value((R5_42667 * 1.24)), Value((R5_42667 * 0.56))}; invoke(t79280, NM(245), SITE(49167), t79281, uint32_t(4)); }); });
}
(void)({ const Value t79282 = c2_42648; invoke(t79282, NM(185), SITE(49168), nullptr, uint32_t(0)); });
(void)({ const Value t79283 = c2_42648; invoke(t79283, NM(182), SITE(49169), nullptr, uint32_t(0)); });
(void)({ const Value t79284 = c2_42648; invoke(t79284, NM(184), SITE(49170), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t79285 = c2_42648; invoke(t79285, NM(40), SITE(49171), nullptr, uint32_t(0)); });
}
}
if (!back6_42656) {
{
(void)f5189(c2_42648, a2_42652, near14_42655, shx_42659, shy_42660, get(L5_42654, NM(49), SITE(49172)));
if ((std::fabs(G.Fc_4894) < 0.5)) {
(void)f5189(c2_42648, a2_42652, (1.0 - near14_42655), shx_42659, shy_42660, get(L5_42654, NM(49), SITE(49173)));
}
if (truthy(({ const Value t79286 = get(a2_42652, NM(58), SITE(49174)); !truthy(t79286) ? t79286 : Value(!((equal(get(a2_42652, NM(58), SITE(49175)), TX(2747)) || equal(get(a2_42652, NM(58), SITE(49176)), TX(358))) && (near14_42655 == 1.0))); }))) {
(void)f5196(c2_42648, a2_42652, k_42651);
}
}
}
(void)({ const Value t79287 = c2_42648; invoke(t79287, NM(40), SITE(49177), nullptr, uint32_t(0)); });
return undefined;
}
Value w5191(const Call& c) { (void)c;  return Value(f5191(c[0], c[1], c[2], c[3], c[4])); }
// shred 147540
Value f5192(Value x_42671, double a2_42672, double b_42673, Value turn7_42674, double seed2_42675, Value k_42676, Value T6_42677, Value indoor_42678) { 
Value body3_42680 = ({ const Value t79288[] = {TX(2750)}; call(T6_42677, undefined, t79288, uint32_t(1)); }); Value edge7_42681 = (truthy(indoor_42678) ? TX(450) : ({ const Value t79289[] = {TX(450)}; call(T6_42677, undefined, t79289, uint32_t(1)); })); Value light5_42682 = ({ const Value t79290[] = {TX(507)}; call(T6_42677, undefined, t79290, uint32_t(1)); });
(void)({ const Value t79291 = TX(91); set(x_42671, NM(177), t79291, SITE(49178)); t79291; });
(void)({ const Value t79292 = body3_42680; set(x_42671, NM(27), t79292, SITE(49179)); t79292; });
(void)({ const Value t79293 = edge7_42681; set(x_42671, NM(179), t79293, SITE(49180)); t79293; });
(void)({ const double t79294 = 0.6; set(x_42671, NM(183), Value(t79294), SITE(49181)); t79294; });
if ((a2_42672 < (0.15 * num(k_42676)))) {
{
double c2_42689 = Jmax(1.6, (a2_42672 * 0.5)); double d2_42690 = Jmax(1.1, (b_42673 * 0.55));
(void)({ const Value t79295 = x_42671; invoke(t79295, NM(180), SITE(49182), nullptr, uint32_t(0)); });
(void)({ const Value t79296 = x_42671; ({ const Value t79297[] = {Value((-c2_42689)), Value((d2_42690 * 0.6))}; invoke(t79296, NM(187), SITE(49183), t79297, uint32_t(2)); }); });
(void)({ const Value t79298 = x_42671; ({ const Value t79299[] = {Value(((-c2_42689) * 0.7)), Value(((-d2_42690) * (0.5 + (0.5 * f5193(1.0, seed2_42675)))))}; invoke(t79298, NM(186), SITE(49184), t79299, uint32_t(2)); }); });
(void)({ const Value t79300 = x_42671; ({ const Value t79301[] = {Value((c2_42689 * 0.2)), Value((-d2_42690))}; invoke(t79300, NM(186), SITE(49185), t79301, uint32_t(2)); }); });
(void)({ const Value t79302 = x_42671; ({ const Value t79303[] = {Value(c2_42689), Value((((-d2_42690) * 0.2) * f5193(2.0, seed2_42675)))}; invoke(t79302, NM(186), SITE(49186), t79303, uint32_t(2)); }); });
(void)({ const Value t79304 = x_42671; ({ const Value t79305[] = {Value((c2_42689 * (0.5 + (0.4 * f5193(3.0, seed2_42675))))), Value((d2_42690 * 0.6))}; invoke(t79304, NM(186), SITE(49187), t79305, uint32_t(2)); }); });
(void)({ const Value t79306 = x_42671; invoke(t79306, NM(185), SITE(49188), nullptr, uint32_t(0)); });
(void)({ const Value t79307 = x_42671; invoke(t79307, NM(182), SITE(49189), nullptr, uint32_t(0)); });
(void)({ const Value t79308 = x_42671; invoke(t79308, NM(184), SITE(49190), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_42683 = Jmax(1.5, (b_42673 * 0.5)); double bow4_42684 = Jmin((a2_42672 * 0.2), ((a2_42672 * a2_42672) / (2.6 * num(k_42676)))); double N9_42686 = Jmax(4.0, Jmin(12.0, Jround((a2_42672 / Jmax(3.2, (0.05 * num(k_42676)))))));
{
double l_42692 = ((bow4_42684 * (1.0 - std::cos(num(turn7_42674)))) * 0.5);
(void)({ const Value t79309 = x_42671; ({ const Value t79310[] = {Value((l_42692 * std::sin(num(turn7_42674)))), Value(((-l_42692) * std::cos(num(turn7_42674))))}; invoke(t79309, NM(201), SITE(49191), t79310, uint32_t(2)); }); });
}
(void)({ const Value t79312 = ({ const Value t79311[] = {TX(2751)}; call(T6_42677, undefined, t79311, uint32_t(1)); }); set(x_42671, NM(179), t79312, SITE(49192)); t79312; });
(void)({ const double t79313 = 0.6; set(x_42671, NM(183), Value(t79313), SITE(49193)); t79313; });
(void)({ const Value t79314 = x_42671; invoke(t79314, NM(180), SITE(49194), nullptr, uint32_t(0)); });
for (Walk t79315(listed({Value((-1.0)), Value(1.0)})); t79315.next();) { Value e_42693 = t79315.now();
{ double n3_42694 = 0.0;
for (; (n3_42694 < 3.0); (n3_42694 = (n3_42694 + 1.0))) {
{
double u_42695 = (num(e_42693) * 0.48); double l_42696 = ((0.04 + (0.05 * f5193(({ double t79317 = n3_42694; (t79317 + (num(e_42693) * 5.0)); }), seed2_42675))) * num(k_42676));
(void)({ const Value t79318 = x_42671; ({ const Value t79319[] = {Value((u_42695 * a2_42672)), Value(({ double t79320 = f5194(u_42695, bow4_42684); (t79320 + (((n3_42694 - 1.0) * d_42683) * 0.5)); }))}; invoke(t79318, NM(187), SITE(49195), t79319, uint32_t(2)); }); });
(void)({ const Value t79321 = x_42671; ({ const Value t79322[] = {Value(((u_42695 * a2_42672) + (num(e_42693) * l_42696))), Value(({ double t79324 = f5194(u_42695, bow4_42684); (t79324 + ({ double t79323 = ((n3_42694 - 1.0) * d_42683); (t79323 * (0.7 + f5193((n3_42694 + 9.0), seed2_42675))); })); }))}; invoke(t79321, NM(186), SITE(49196), t79322, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t79325 = x_42671; invoke(t79325, NM(184), SITE(49197), nullptr, uint32_t(0)); });
(void)({ const Value t79326 = x_42671; invoke(t79326, NM(180), SITE(49198), nullptr, uint32_t(0)); });
{ double n3_42697 = 0.0;
for (; (n3_42697 <= N9_42686); (n3_42697 = (n3_42697 + 1.0))) {
{
double u_42698 = ((n3_42697 / N9_42686) - 0.5);
(void)({ const Value t79328 = x_42671; ({ const Value t79329[] = {Value(((u_42698 * a2_42672) * (((n3_42697 == 0.0) || (n3_42697 == N9_42686)) ? (0.9 + (0.1 * f5193(4.0, seed2_42675))) : 1.0))), Value((f5194(u_42698, bow4_42684) - d_42683))}; invoke(t79328, NM(186), SITE(49199), t79329, uint32_t(2)); }); });
}
} }
(void)({ const Value t79330 = x_42671; ({ const Value t79331[] = {Value((a2_42672 * 0.5)), Value((f5194(0.5, bow4_42684) - (d_42683 * 0.1)))}; invoke(t79330, NM(186), SITE(49200), t79331, uint32_t(2)); }); });
(void)({ const Value t79332 = x_42671; ({ const Value t79333[] = {Value((a2_42672 * 0.455)), Value((f5194(0.455, bow4_42684) + (d_42683 * 0.3)))}; invoke(t79332, NM(186), SITE(49201), t79333, uint32_t(2)); }); });
(void)({ const Value t79334 = x_42671; ({ const Value t79335[] = {Value((a2_42672 * 0.485)), Value((f5194(0.485, bow4_42684) + (d_42683 * 0.8)))}; invoke(t79334, NM(186), SITE(49202), t79335, uint32_t(2)); }); });
{ double n3_42699 = N9_42686;
for (; (n3_42699 >= 0.0); (n3_42699 = (n3_42699 - 1.0))) {
{
double u_42700 = (((n3_42699 / N9_42686) - 0.5) * 0.94);
(void)({ const Value t79337 = x_42671; ({ const Value t79338[] = {Value((u_42700 * a2_42672)), Value((f5194(u_42700, bow4_42684) + (d_42683 * 0.85)))}; invoke(t79337, NM(186), SITE(49203), t79338, uint32_t(2)); }); });
}
} }
(void)({ const Value t79339 = x_42671; ({ const Value t79340[] = {Value(((-a2_42672) * 0.5)), Value((f5194(0.5, bow4_42684) + (d_42683 * 0.2)))}; invoke(t79339, NM(186), SITE(49204), t79340, uint32_t(2)); }); });
(void)({ const Value t79341 = x_42671; ({ const Value t79342[] = {Value(((-a2_42672) * 0.46)), Value((f5194(0.46, bow4_42684) - (d_42683 * 0.4)))}; invoke(t79341, NM(186), SITE(49205), t79342, uint32_t(2)); }); });
(void)({ const Value t79343 = x_42671; invoke(t79343, NM(185), SITE(49206), nullptr, uint32_t(0)); });
(void)({ const Value t79344 = x_42671; invoke(t79344, NM(182), SITE(49207), nullptr, uint32_t(0)); });
(void)({ const Value t79345 = edge7_42681; set(x_42671, NM(179), t79345, SITE(49208)); t79345; });
(void)({ const double t79346 = 0.7; set(x_42671, NM(183), Value(t79346), SITE(49209)); t79346; });
(void)({ const Value t79347 = x_42671; invoke(t79347, NM(184), SITE(49210), nullptr, uint32_t(0)); });
(void)({ const Value t79348 = light5_42682; set(x_42671, NM(179), t79348, SITE(49211)); t79348; });
(void)({ const double t79349 = Jmax(0.7, (d_42683 * 0.34)); set(x_42671, NM(183), Value(t79349), SITE(49212)); t79349; });
(void)({ const Value t79350 = TX(335); set(x_42671, NM(178), t79350, SITE(49213)); t79350; });
(void)({ const Value t79351 = x_42671; invoke(t79351, NM(180), SITE(49214), nullptr, uint32_t(0)); });
{ double n3_42701 = 0.0;
for (; (n3_42701 < N9_42686); (n3_42701 = (n3_42701 + 1.0))) {
{
double u_42702 = (((n3_42701 + 0.16) / N9_42686) - 0.5); double w_42703 = (((n3_42701 + 0.8) / N9_42686) - 0.5);
(void)({ const Value t79353 = x_42671; ({ const Value t79354[] = {Value((u_42702 * a2_42672)), Value((f5194(u_42702, bow4_42684) - (d_42683 * 0.8)))}; invoke(t79353, NM(187), SITE(49215), t79354, uint32_t(2)); }); });
(void)({ const Value t79355 = x_42671; ({ const Value t79356[] = {Value((w_42703 * a2_42672)), Value((f5194(w_42703, bow4_42684) - (d_42683 * 0.8)))}; invoke(t79355, NM(186), SITE(49216), t79356, uint32_t(2)); }); });
}
} }
(void)({ const Value t79357 = x_42671; invoke(t79357, NM(184), SITE(49217), nullptr, uint32_t(0)); });
return undefined;
}
// can5 158411
double f5284(Value q2_43160, Value h4_43151, double g_43155) { 
return Jmin(140.0, num((truthy(get(h4_43151, NM(2003), SITE(49824))) ? ({ const Value t80310 = h4_43151; ({ const Value t80311[] = {get(q2_43160, NM(522), SITE(49821))}; invoke(t80310, NM(2003), SITE(49822), t80311, uint32_t(1)); }); }) : Value((num(get(q2_43160, NM(2001), SITE(49823))) * g_43155)))));
}
// pay 163310
bool f5344(Value o_43513, Value foe_43514, Value u_43515, Value damage_43516) { Globals& G = *now_; 
if ((({ Value t80909 = get(o_43513, NM(2006), SITE(50354)); equal(t80909, ({ 0.0; undefined; })); }) || less(get(o_43513, NM(154), SITE(50355)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_43513, NM(2023), SITE(50356)))) {
{
(void)({ const Value t80910 = listed({null, null, null}); set(o_43513, NM(2023), t80910, SITE(50357)); t80910; });
(void)({ const Value t80911 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_43513, NM(2024), t80911, SITE(50358)); t80911; });
(void)({ const Value t80912 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_43513, NM(2025), t80912, SITE(50359)); t80912; });
}
}
double k_43517 = (-1.0); double old3_43518 = 0.0;
{ double i_43521 = 0.0;
for (; (i_43521 < 3.0); (i_43521 = (i_43521 + 1.0))) {
{
if ((equal(({ Value t80914 = get(o_43513, NM(2023), SITE(50360)); element(t80914, i_43521); }), foe_43514) && ({ double t80917 = ({ Value t80916 = G.T4_5339; (num(t80916) - num(({ Value t80915 = get(o_43513, NM(2024), SITE(50361)); element(t80915, i_43521); }))); }); (t80917 < G.ONCE3_5335); }))) {
(void)(k_43517 = i_43521);
}
if (({ Value t80920 = ({ Value t80918 = get(o_43513, NM(2024), SITE(50362)); element(t80918, i_43521); }); less(t80920, ({ Value t80919 = get(o_43513, NM(2024), SITE(50363)); element(t80919, old3_43518); }), 0); })) {
(void)(old3_43518 = i_43521);
}
}
} }
if ((k_43517 < 0.0)) {
{
(void)(k_43517 = old3_43518);
(void)({ Value t80922 = get(o_43513, NM(2023), SITE(50364)); ({ const Value t80921 = foe_43514; put(t80922, Value(k_43517), t80921); t80921; }); });
(void)({ Value t80924 = get(o_43513, NM(2024), SITE(50365)); double t80925 = k_43517; ({ const Value t80923 = G.T4_5339; put(t80924, Value(t80925), t80923); t80923; }); });
(void)({ Value t80927 = get(o_43513, NM(2025), SITE(50366)); ({ const double t80926 = 0.0; put(t80927, Value(k_43517), Value(t80926)); t80926; }); });
}
}
double x_43519 = ({ double t80931 = G.MOST19_5334; Jmin(t80931, ({ double t80930 = (num(damage_43516) * num(({ const Value t80928[] = {u_43515}; call(G.lossOf_5336, undefined, t80928, uint32_t(1)); }))); (t80930 * num(({ const Value t80929 = get(o_43513, NM(581), SITE(50367)); truthy(t80929) ? t80929 : Value(1.0); }))); })); }); Value had_43520 = ({ Value t80932 = get(o_43513, NM(2025), SITE(50368)); element(t80932, k_43517); });
if (less(Value(x_43519), had_43520, 2)) {
return false;
}
(void)({ Value t80934 = get(o_43513, NM(2025), SITE(50369)); ({ const double t80933 = x_43519; put(t80934, Value(k_43517), Value(t80933)); t80933; }); });
(void)({ const double t80935 = Jmax(0.0, num(add(Value((num(get(o_43513, NM(2006), SITE(50370))) - x_43519)), had_43520))); set(o_43513, NM(2006), Value(t80935), SITE(50371)); t80935; });
(void)({ const double t80937 = (num(add(({ const Value t80936 = get(o_43513, NM(2026), SITE(50372)); truthy(t80936) ? t80936 : Value(0.0); }), Value(x_43519))) - num(had_43520)); set(o_43513, NM(2026), Value(t80937), SITE(50373)); t80937; });
return equal(had_43520, Value(0.0));
}
// function 165090
Value w5406(const Call& c) { (void)c;   Box* ch2_43760 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_43764 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_43941 = c.fn->held_()[2]; const Value k_43942 = c.fn->held_()[3]; const Value q2_43944 = c.fn->held_()[4]; const Value s2_43940 = c.fn->held_()[5]; const Value off3_43946 = c.fn->held_()[6];  Value d_43953 = c[0]; 
return ({ const Value t81644[] = {glue({TX(3096), ({ const Value t81645[] = {get(d_43953, NM(141), SITE(51120))}; call(ours3_43764->v, undefined, t81645, uint32_t(1)); })}), listed({TX(1467), get(c2_43941, NM(50), SITE(51121)), k_43942, add(TX(3097), get(d_43953, NM(50), SITE(51122)))}), made(SHAPE(823), {Value(1.0), ({ const Value t81649 = ({ Value t81647; t81647 = ({ const Value t81648 = get(get(q2_43944, NM(131), SITE(51123)), NM(125), SITE(51124)); if (t81648.none()) goto L81646; get(t81648, NM(516), SITE(51125)); }); L81646: t81647; }); truthy(t81649) ? t81649 : TX(2); }), (!truthy(get(get(q2_43944, NM(131), SITE(51127)), NM(125), SITE(51128))) ? TX(3098) : (less(lengthOf(f5413(s2_43940), SITE(51126)), Value(1.0), 1) ? TX(3095) : off3_43946))})}; call(ch2_43760->v, undefined, t81644, uint32_t(3)); });
}
// here3 164675
Value f5417(Value s2_43992, Value c2_43993, Box* stamp3_43753) { 
return ({ const Value t81737 = ({ const Value t81734 = ({ const Value t81733 = c2_43993; !truthy(t81733) ? t81733 : Value(!truthy(get(c2_43993, NM(2092), SITE(51241)))); }); !truthy(t81734) ? t81734 : Value(!truthy(get(c2_43993, NM(2126), SITE(51242)))); }); !truthy(t81737) ? t81737 : Value(({ Value t81736 = get(c2_43993, NM(590), SITE(51243)); less(t81736, ({ const Value t81735[] = {s2_43992}; call(stamp3_43753->v, undefined, t81735, uint32_t(1)); }), 2); })); });
}
// function 164869
Value w5455(const Call& c) { (void)c;   const Value c2_44084 = c.fn->held_()[0];  Value x2_44089 = c[0]; 
return Value(!truthy(({ const Value t82024 = get(get(c2_44084, NM(487), SITE(51499)), NM(1033), SITE(51500)); ({ const Value t82025[] = {get(x2_44089, NM(50), SITE(51501))}; invoke(t82024, NM(306), SITE(51502), t82025, uint32_t(1)); }); })));
}
// waiting 166078
Value f5515(Value s2_44265, Box* n3_44160, Box* ctx_44161, Value D10_44159) { Globals& G = *now_; 
if ((!truthy(get(s2_44265, NM(2156), SITE(51886))) || (f5509(s2_44265, D10_44159) < 1.0))) {
return null;
}
Value x_44266 = f5510(s2_44265, n3_44160, D10_44159); Value p_44267 = ({ const bool t82403 = less(get(x_44266, NM(146), SITE(51887)), Value(18.0), 0); !t82403 ? Value(t82403) : get(get(s2_44265, NM(2156), SITE(51888)), NM(483), SITE(51889)); }); Value k_44268 = ({ const Value t82404 = G.ORDER2_5415; ({ const Value t82405[] = {Value(function(w5516, "", 1, {p_44267, x_44266}, 2))}; invoke(t82404, NM(381), SITE(51890), t82405, uint32_t(1)); }); });
return ({ const Value t82406 = k_44268; truthy(t82406) ? t82406 : null; });
}
Value w5515(const Call& c) { (void)c; Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_44159 = c.fn->held_()[2]; return Value(f5515(c[0], n3_44160, ctx_44161, D10_44159)); }
// decide 166957
Value w5598(const Call& c) { (void)c;     Value me_44573 = c[0]; Value you_44574 = c[1]; Value t83192 = c[2]; if (t83192.undef()) t83192 = Value(object()); const Value t83193 = t83192; needObject(t83193); Value t83194 = get(t83193, NM(2253), SITE(52617)); if (t83194.undef()) t83194 = Value(false); Value bracket_44575 = t83194; Value t83195 = get(t83193, NM(1096), SITE(52618)); if (t83195.undef()) t83195 = Value(0.0); Value lead_44576 = t83195; Value t83196 = get(t83193, NM(581), SITE(52619)); if (t83196.undef()) t83196 = Value(false); Value soft9_44577 = t83196; 
double w_44578 = (truthy(bracket_44575) ? ({ Value t83197 = get(me_44573, NM(2254), SITE(52620)); Jmax(num(t83197), num(get(you_44574, NM(2254), SITE(52621)))); }) : 0.0); double wa_44579 = (truthy(bracket_44575) ? (w_44578 - num(get(me_44573, NM(2254), SITE(52622)))) : Jmax(0.0, (-num(lead_44576)))); double wb_44580 = (truthy(bracket_44575) ? (w_44578 - num(get(you_44574, NM(2254), SITE(52623)))) : Jmax(0.0, num(lead_44576)));
if ((less(get(me_44573, NM(1578), SITE(52624)), Value(0.0), 0) || less(get(you_44574, NM(1578), SITE(52625)), Value(0.0), 0))) {
{
if ((less(get(me_44573, NM(1578), SITE(52626)), Value(0.0), 0) && less(get(you_44574, NM(1578), SITE(52627)), Value(0.0), 0))) {
return (({ Value t83200 = get(me_44573, NM(1578), SITE(52632)); less(t83200, get(you_44574, NM(1578), SITE(52633)), 1); }) ? f5600(true, TX(3329), ({ Value t83198 = get(me_44573, NM(1578), SITE(52628)); (num(t83198) - num(get(you_44574, NM(1578), SITE(52629)))); })) : f5600(false, TX(3329), ({ Value t83199 = get(me_44573, NM(1578), SITE(52630)); (num(t83199) - num(get(you_44574, NM(1578), SITE(52631)))); })));
}
return ({ bool t83202 = less(get(you_44574, NM(1578), SITE(52634)), Value(0.0), 0); f5600(t83202, TX(46), ({ Value t83201 = get(me_44573, NM(1578), SITE(52635)); Jmin(num(t83201), num(get(you_44574, NM(1578), SITE(52636)))); })); });
}
}
if (truthy(({ const Value t83203 = f5599(me_44573); truthy(t83203) ? t83203 : f5599(you_44574); }))) {
return f5600(!truthy(f5599(me_44573)), TX(3196), MISSING);
}
double gap3_44583 = ({ Value t83206 = ({ Value t83204 = add(Value(wb_44580), get(you_44574, NM(1578), SITE(52637))); add(t83204, get(you_44574, NM(2252), SITE(52638))); }); (num(t83206) - num(({ Value t83205 = add(Value(wa_44579), get(me_44573, NM(1578), SITE(52639))); add(t83205, get(me_44573, NM(2252), SITE(52640))); }))); });
if (truthy(({ const Value t83207 = bracket_44575; !truthy(t83207) ? t83207 : Value(!truthy(soft9_44577)); }))) {
{
double ba_44588 = ({ Value t83208 = get(me_44573, NM(2254), SITE(52641)); (num(t83208) - num(get(me_44573, NM(2252), SITE(52642)))); }); double bb_44589 = ({ Value t83209 = get(you_44574, NM(2254), SITE(52643)); (num(t83209) - num(get(you_44574, NM(2252), SITE(52644)))); });
if (((ba_44588 > 0.000001) && (bb_44589 > 0.000001))) {
return f5600((ba_44588 < bb_44589), TX(3330), (ba_44588 - bb_44589));
}
if ((ba_44588 > 0.000001)) {
return f5600(false, TX(3331), ba_44588);
}
if ((bb_44589 > 0.000001)) {
return f5600(true, TX(3331), bb_44589);
}
}
}
return f5600((gap3_44583 > 0.0), TX(868), gap3_44583);
}
// function 168645
Value w5708(const Call& c) { (void)c;     Value x_44952 = c[0]; 
return get(x_44952, NM(146), SITE(53818));
}
// x 169048
Value f5742(Value v_45108) { Globals& G = *now_; 
return (looseEqual(v_45108, null) ? TX(2886) : ({ const Value t85188[] = {v_45108, Value(3.0)}; call(G.sec5_5454, undefined, t85188, uint32_t(2)); }));
}
// function 169181
Value w5749(const Call& c) { (void)c;     Value x_45140 = c[0]; 
return ({ const Value t85469 = regex(TX(3779), ""); ({ const Value t85470[] = {x_45140}; invoke(t85469, NM(231), SITE(54849), t85470, uint32_t(1)); }); });
}
// yard2 170412
Value f5838(Value p_45405, Value w_45406, Value h4_45407, Value s2_45408, Value t_45409, Value where_45410) { Globals& G = *now_; 
Value d_45411 = ({ const Value t86401[] = {({ const Value t86402 = get(s2_45408, NM(133), SITE(55682)); !t86402.none() ? t86402 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t86401, uint32_t(1)); }); Value dusk5_45412 = ({ const Value t86403[] = {Value((1.0 - (std::fabs((num(d_45411) - 0.45)) * 2.6)))}; call(G.clamp8_1880, undefined, t86403, uint32_t(1)); }); Value wet7_45413 = ({ const Value t86404 = get(s2_45408, NM(529), SITE(55683)); truthy(t86404) ? t86404 : Value(0.0); }); double grey2_45414 = (truthy(wet7_45413) ? 0.7 : 0.0); Value up6_45415 = ({ const Value t86405[] = {({ const Value t86406[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_45411}; call(G.mixc14_5736, undefined, t86406, uint32_t(3)); }), ({ const Value t86407 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t86408[] = {Value(function(w5839, "", 1, {d_45411}, 2))}; invoke(t86407, NM(16), SITE(55684), t86408, uint32_t(1)); }); }), Value(grey2_45414)}; call(G.mixc14_5736, undefined, t86405, uint32_t(3)); }); Value lo_45416 = ({ const Value t86409[] = {({ const Value t86410[] = {({ const Value t86411[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_45411}; call(G.mixc14_5736, undefined, t86411, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_45412) * (1.0 - grey2_45414)))}; call(G.mixc14_5736, undefined, t86410, uint32_t(3)); }), ({ const Value t86412 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t86413[] = {Value(function(w5840, "", 1, {d_45411}, 2))}; invoke(t86412, NM(16), SITE(55685), t86413, uint32_t(1)); }); }), Value(grey2_45414)}; call(G.mixc14_5736, undefined, t86409, uint32_t(3)); }); Value dim15_45417 = Value(function(w5841, "dim15", 1, {d_45411}, 2)); double g_45418 = (num(h4_45407) * 0.16);
(void)({ const Value t86414 = p_45405; ({ const Value t86415[] = {Value(0.0), Value(0.0), w_45406, h4_45407, Value(function(w5843, "", 1, {w_45406, h4_45407, lo_45416, up6_45415, d_45411, wet7_45413, t_45409, where_45410, Value(g_45418), dim15_45417, s2_45408}, 2))}; invoke(t86414, NM(317), SITE(55686), t86415, uint32_t(5)); }); });
Value bars7_45419 = (equal(where_45410, TX(3085)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_45445 = 1.0;
for (; ({ double t86417 = n3_45445; less(Value(t86417), element(bars7_45419, 0.0), 0); }); (n3_45445 = (n3_45445 + 1.0))) {
(void)({ const Value t86418 = p_45405; ({ const Value t86419[] = {Value((({ double t86420 = (num(w_45406) * n3_45445); (t86420 / num(element(bars7_45419, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_45407, TX(4044), Value(0.0)}; invoke(t86418, NM(158), SITE(55687), t86419, uint32_t(6)); }); });
} }
{ double n3_45446 = 1.0;
for (; ({ double t86422 = n3_45446; less(Value(t86422), element(bars7_45419, 1.0), 0); }); (n3_45446 = (n3_45446 + 1.0))) {
(void)({ const Value t86423 = p_45405; ({ const Value t86424[] = {Value(0.0), Value((({ double t86425 = (num(h4_45407) * n3_45446); (t86425 / num(element(bars7_45419, 1.0))); }) - 0.012)), w_45406, Value(0.024), TX(4044), Value(0.0)}; invoke(t86423, NM(158), SITE(55688), t86424, uint32_t(6)); }); });
} }
if (equal(where_45410, TX(3085))) {
{
(void)({ const Value t86426 = p_45405; ({ const Value t86427[] = {listed({listed({Value((num(w_45406) * 0.76)), Value((num(h4_45407) * 0.98))}), listed({Value((num(w_45406) * 0.84)), Value((num(h4_45407) * 0.8))}), listed({Value((num(w_45406) * 0.81)), Value((num(h4_45407) * 0.72))}), listed({Value((num(w_45406) * 0.93)), Value((num(h4_45407) * 0.53))})}), TX(4045), Value(0.006)}; invoke(t86426, NM(204), SITE(55689), t86427, uint32_t(3)); }); });
(void)({ const Value t86428 = p_45405; ({ const Value t86429[] = {listed({listed({Value((num(w_45406) * 0.84)), Value((num(h4_45407) * 0.8))}), listed({Value((num(w_45406) * 0.95)), Value((num(h4_45407) * 0.84))})}), TX(4046), Value(0.005)}; invoke(t86428, NM(204), SITE(55690), t86429, uint32_t(3)); }); });
(void)({ const Value t86430 = p_45405; ({ const Value t86431[] = {Value((num(w_45406) * 0.85)), Value((num(h4_45407) * 0.74)), Value(function(w5844, "", 1, {}, 2)), Value(0.5)}; invoke(t86430, NM(419), SITE(55691), t86431, uint32_t(4)); }); });
}
}
(void)({ const Value t86432 = p_45405; ({ const Value t86433[] = {listed({listed({Value((0.06 * num(w_45406))), Value((num(h4_45407) * 0.95))}), listed({Value((0.2 * num(w_45406))), Value((num(h4_45407) * 0.55))})}), TX(4047), Value(0.04)}; invoke(t86432, NM(204), SITE(55692), t86433, uint32_t(3)); }); });
return undefined;
}
// function 170413
Value w5842(const Call& c) { (void)c;   const Value d_45411 = c.fn->held_()[0];  Value q2_45423 = c[0]; 
return Value(double(i32((num(q2_45423) * (0.22 + (0.78 * num(d_45411))))) | i32(0.0)));
}
// function 173622
Value w6111(const Call& c) { (void)c;     Value p2_46391 = c[0]; 
(void)({ const Value t88936 = p2_46391; ({ const Value t88937[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1817), Value(0.0)}; invoke(t88936, NM(158), SITE(57094), t88937, uint32_t(6)); }); });
(void)({ const Value t88938 = p2_46391; ({ const Value t88939[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4390), Value(1.0), Value(0.004)}; invoke(t88938, NM(158), SITE(57095), t88939, uint32_t(7)); }); });
(void)({ const Value t88940 = p2_46391; ({ const Value t88941[] = {TX(4514), Value(0.05), Value(0.055), Value(0.06), TX(4515)}; invoke(t88940, NM(153), SITE(57096), t88941, uint32_t(5)); }); });
(void)({ const Value t88942 = p2_46391; ({ const Value t88943[] = {TX(4516), Value(0.05), Value(0.015), Value(0.04), TX(4515)}; invoke(t88942, NM(153), SITE(57097), t88943, uint32_t(5)); }); });
return undefined;
}
// function 175051
Value w6249(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46764 = c.fn->held_()[0];  Value q2_46771 = c[0]; 
return ({ const Value t89905[] = {t_46764, q2_46771, add(q2_46771, Value(0.35))}; call(G.on6_5939, undefined, t89905, uint32_t(3)); });
}
// function 175080
Value w6265(const Call& c) { Globals& G = *now_; (void)c;   const Value u_46812 = c.fn->held_()[0]; const Value G21_46802 = c.fn->held_()[1]; const double x02_46807 = num(c.fn->held_()[2]); const double f3_46813 = num(c.fn->held_()[3]); const bool run9_46811 = truthy(c.fn->held_()[4]); const Value t_46810 = c.fn->held_()[5]; const double j_46816 = num(c.fn->held_()[6]);  Value p_46819 = c[0]; 
if (less(u_46812, Value(1.0), 0)) {
(void)({ const Value t89953 = p_46819; ({ const Value t89954[] = {({ const Value t89955[] = {Value((num(get(G21_46802, NM(703), SITE(57669))) - 0.2)), Value(x02_46807), Value(f3_46813)}; call(G.mix25_5933, undefined, t89955, uint32_t(3)); }), Value((num(({ const Value t89956[] = {Value(0.39), Value(0.0), Value(f3_46813)}; call(G.mix25_5933, undefined, t89956, uint32_t(3)); })) - 0.03)), Value(function(w6266, "", 1, {Value(run9_46811), t_46810}, 2)), Value(0.035)}; invoke(t89953, NM(419), SITE(57670), t89954, uint32_t(4)); }); });
} else {
(void)({ const Value t89957[] = {p_46819, Value(x02_46807), made(SHAPE(1041), {Value(run9_46811), t_46810}), Value((j_46816 * 0.6))}; call(G.dropped_5965, undefined, t89957, uint32_t(4)); });
}
return undefined;
}
// function 175161
Value w6297(const Call& c) { (void)c;     Value p3_46909 = c[0]; 
return ({ const Value t90123 = p3_46909; ({ const Value t90124[] = {Value(0.0), Value(0.28), Value(function(w6298, "", 1, {}, 2))}; invoke(t90123, NM(419), SITE(57805), t90124, uint32_t(3)); }); });
}
// passes 175331
Value f6344(Value G21_47036, double a2_47037, double b_47038, double c2_47039, double d_47040) { 
Value x02_47041 = get(G21_47036, NM(703), SITE(57997)); Value x12_47042 = get(G21_47036, NM(752), SITE(57998)); double go4_47043 = Jmin((num(get(G21_47036, NM(59), SITE(57999))) * 0.74), (2.35 * (b_47038 - a2_47037))); double top3_47044 = Jmin(({ Value t90431 = get(G21_47036, NM(471), SITE(58000)); (num(t90431) - (truthy(get(G21_47036, NM(93), SITE(58001))) ? 0.3 : 0.2)); }), 1.72); double low9_47045 = Jmax(num(add(get(G21_47036, NM(749), SITE(58002)), Value(0.16))), 0.5); double m3_47046 = ((top3_47044 + low9_47045) / 2.0); Value tall2_47047 = (less(get(G21_47036, NM(471), SITE(58004)), Value(2.1), 1) ? Value(2.0) : add(get(G21_47036, NM(471), SITE(58003)), Value(0.3))); Value from3_47048 = add(x02_47041, Value((equal(get(G21_47036, NM(57), SITE(58007)), TX(669)) ? (num(get(G21_47036, NM(59), SITE(58005))) * 0.29) : ((num(get(G21_47036, NM(59), SITE(58006))) - go4_47043) * 0.1)))); double back6_47049 = (num(x12_47042) - (go4_47043 * 0.98));
return made(SHAPE(1065), {Value(top3_47044), Value(low9_47045), Value(function(w6345, "at", 1, {Value(b_47038), Value(a2_47037), from3_47048, Value(go4_47043), Value(top3_47044), G21_47036, x02_47041, x12_47042, tall2_47047, Value(m3_47046), Value(c2_47039), Value(d_47040), Value(back6_47049), Value(low9_47045)}, 0))});
}
// painter 175342
Value f6346(Value who3_47055, Value q2_47056, Value t_47057, double v_47058, Value more8_47059) { Globals& G = *now_; 
Value m3_47060 = ({ Obj* t90435 = object(9); t90435->put(NM(731), who3_47055); t90435->put(NM(7), Value(((({ Value t90436 = get(q2_47056, NM(7), SITE(58013)); (num(t90436) - G.GAP4_5986); }) - 0.115) - 0.42))); t90435->put(NM(145), Value(1.0)); t90435->put(NM(144), TX(1117)); t90435->put(NM(153), t_47057); t90435->put(NM(58), TX(4731)); t90435->put(NM(142), Value((num(get(q2_47056, NM(7), SITE(58014))) / 0.42))); t90435->put(NM(833), Value((truthy(get(q2_47056, NM(614), SITE(58015))) ? 0.0 : 0.58))); copyInto(t90435, more8_47059); Value{t90435}; });
(void)({ const Value t90437 = made(SHAPE(1067), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_47056, NM(614), SITE(58016))) ? 0.06 : 1.15)), Value((truthy(get(q2_47056, NM(614), SITE(58017))) ? 0.0 : (-0.35)))}); set(m3_47060, NM(832), t90437, SITE(58018)); t90437; });
double h4_47061 = ((truthy(get(q2_47056, NM(614), SITE(58019))) ? 0.9 : 0.58) - 0.01); double a2_47062 = ((num(get(get(m3_47060, NM(832), SITE(58020)), NM(605), SITE(58021))) * 0.6) + 0.04); Value k_47063 = ({ const Value t90441 = ({ Value t90439; t90439 = ({ const Value t90440 = more8_47059; if (t90440.none()) goto L90438; get(t90440, NM(164), SITE(58022)); }); L90438: t90439; }); truthy(t90441) ? t90441 : Value(1.0); }); double sx_47064 = (std::sin(a2_47062) * 0.52); double sy_47065 = (h4_47061 + (std::cos(a2_47062) * 0.52));
(void)({ Value t90445 = get(m3_47060, NM(832), SITE(58026)); ({ const Value t90444 = listed({Value(((({ double t90443 = (({ Value t90442 = get(q2_47056, NM(7), SITE(58023)); (num(t90442) - G.GAP4_5986); }) - 0.115); (t90443 - num(get(m3_47060, NM(7), SITE(58024)))); }) / num(k_47063)) - sx_47064)), Value((((num(get(q2_47056, NM(8), SITE(58025))) - 0.03) / num(k_47063)) - sy_47065))}); set(t90445, NM(121), t90444, SITE(58027)); t90444; }); });
return m3_47060;
}
// function 175559
Value w6374(const Call& c) { (void)c;     Value p2_47229 = c[0]; 
return ({ const Value t90735 = p2_47229; ({ const Value t90736[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t90735, NM(341), SITE(58201), t90736, uint32_t(3)); }); });
}
// function 175595
Value w6385(const Call& c) { Globals& G = *now_; (void)c;   const double R5_47253 = num(c.fn->held_()[0]);  Value p2_47266 = c[0]; 
return ({ const Value t90818[] = {p2_47266, made(SHAPE(1091), {Value(R5_47253), null})}; call(G.hub_1899, undefined, t90818, uint32_t(2)); });
}
// actFor 175921
Value f6469(Value a2_47558) { 
const Value t91308 = listOf(a2_47558); Value n3_47559 = element(t91308, 0.0); Value x_47560 = element(t91308, 2.0);
if (equal(n3_47559, TX(979))) {
return ({ const Value t91309 = element(made(SHAPE(1119), {TX(4204), TX(1467), TX(1467), TX(2968), TX(2969), TX(2963), TX(816), TX(4204), TX(4204), TX(1467), TX(1467), TX(1467), TX(1467), TX(2968), TX(2968), TX(2969), TX(2963), TX(4204), TX(816)}), x_47560); truthy(t91309) ? t91309 : TX(4204); });
}
if (equal(n3_47559, TX(1117))) {
return TX(143);
}
if ((equal(n3_47559, TX(3265)) || equal(n3_47559, TX(2982)))) {
return TX(3265);
}
if (equal(n3_47559, TX(2757))) {
return (truthy(({ const Value t91310 = listed({TX(3327), TX(3326), TX(3324)}); ({ const Value t91311[] = {element(a2_47558, 1.0)}; invoke(t91310, NM(306), SITE(58523), t91311, uint32_t(1)); }); })) ? TX(4787) : TX(4782));
}
if (equal(n3_47559, TX(2593))) {
return (equal(x_47560, TX(4800)) ? TX(3265) : TX(4782));
}
if (equal(n3_47559, TX(4801))) {
return TX(2968);
}
if (equal(n3_47559, TX(4802))) {
return TX(2506);
}
if (equal(n3_47559, TX(1873))) {
return TX(1873);
}
if (equal(n3_47559, TX(4803))) {
return TX(2982);
}
return null;
}
// function 178609
Value w6569(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_47988 = c.fn->held_()[0]; const Value t_47991 = c.fn->held_()[1]; const double B13_47987 = num(c.fn->held_()[2]); const Value d_47980 = c.fn->held_()[3]; const Value pour_47992 = c.fn->held_()[4]; const bool late3_47993 = truthy(c.fn->held_()[5]);  Value p_48008 = c[0]; 
(void)({ const Value t92042 = p_48008; ({ const Value t92043[] = {table11_47988, Value(0.0), Value(function(w6570, "", 1, {t_47991, Value(B13_47987), d_47980}, 2))}; invoke(t92042, NM(419), SITE(59078), t92043, uint32_t(3)); }); });
Value q2_48009 = (truthy(pour_47992) ? listed({add(table11_47988, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_47993 ? null : listed({add(table11_47988, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_48009)) {
(void)({ const Value t92044 = p_48008; ({ const Value t92045[] = {element(q2_48009, 0.0), element(q2_48009, 1.0), Value(function(w6573, "", 1, {}, 2)), element(q2_48009, 2.0)}; invoke(t92044, NM(419), SITE(59079), t92045, uint32_t(4)); }); });
}
if (truthy(({ const Value t92046[] = {t_47991, Value((B13_47987 + 0.9)), Value((B13_47987 + 3.0))}; call(G.on11_6109, undefined, t92046, uint32_t(3)); }))) {
(void)({ const Value t92047 = p_48008; ({ const Value t92048[] = {listed({listed({add(table11_47988, Value(0.06)), Value(1.33)}), listed({add(table11_47988, Value(0.03)), Value(1.12)}), listed({add(table11_47988, Value(0.02)), Value(0.95)})}), TX(4880), Value(0.012)}; invoke(t92047, NM(204), SITE(59080), t92048, uint32_t(3)); }); });
}
return undefined;
}
// function 178889
Value w6586(const Call& c) { (void)c;   const Value f3_48054 = c.fn->held_()[0];  Value o_48060 = c[0]; 
return Value(({ Value t92185 = get(o_48060, NM(50), SITE(59216)); equal(t92185, get(f3_48054, NM(50), SITE(59217))); }));
}
// pad 191239
Value w6734(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_6847, NM(132), SITE(61996))) ? made(SHAPE(1213), {({ const Value t94820 = G.pad2_6847; ({ const Value t94821[] = {add(TX(250), ({ const Value t94822 = G.pad2_6847; invoke(t94822, NM(2120), SITE(61983), nullptr, uint32_t(0)); }))}; invoke(t94820, NM(65), SITE(61984), t94821, uint32_t(1)); }); }), ({ const Value t94823 = G.pad2_6847; ({ const Value t94824[] = {add(TX(250), ({ const Value t94825 = G.pad2_6847; invoke(t94825, NM(1247), SITE(61985), nullptr, uint32_t(0)); }))}; invoke(t94823, NM(65), SITE(61986), t94824, uint32_t(1)); }); }), ({ const Value t94826 = G.pad2_6847; ({ const Value t94827[] = {TX(5183)}; invoke(t94826, NM(65), SITE(61987), t94827, uint32_t(1)); }); }), f6730(get(get(G.pad2_6847, NM(16), SITE(61988)), NM(1994), SITE(61989))), f6730(get(get(G.pad2_6847, NM(16), SITE(61990)), NM(704), SITE(61991))), f6730(get(get(G.pad2_6847, NM(16), SITE(61992)), NM(614), SITE(61993))), f6730(get(get(G.pad2_6847, NM(16), SITE(61994)), NM(953), SITE(61995)))}) : null);
}
// F 149
Value w6775(const Call& c) { (void)c;     Value px3_48671 = c[0]; Value t94925 = c[1]; if (t94925.undef()) t94925 = Value(500.0); Value w_48672 = t94925; 
return glue({w_48672, TX(235), px3_48671, TX(5312)});
}
// chip 292
Value w6783(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_48699 = ({ const Value t95079 = global(NM(585), SITE(62236)); invoke(t95079, NM(586), SITE(62237), nullptr, uint32_t(0)); });
if (truthy(({ Value t95081; t95081 = ({ const Value t95082 = get(G.CHIP_47, NM(312), SITE(62238)); if (t95082.none()) goto L95080; invoke(t95082, NM(741), SITE(62239), nullptr, uint32_t(0)); }); L95080: t95081; }))) {
{
(void)({ Value t95084; t95084 = ({ const Value t95085 = get(get(G.CHIP_47, NM(312), SITE(62240)), NM(2378), SITE(62241)); if (t95085.none()) goto L95083; ({ const Value t95086[] = {Value(false)}; invoke(t95085, NM(2593), SITE(62242), t95086, uint32_t(1)); }); }); L95083: t95084; });
(void)({ Value t95088 = G.CHIP_47; ({ const Value t95087 = ({ 0.0; undefined; }); set(t95088, NM(312), t95087, SITE(62243)); t95087; }); });
(void)({ Value t95090 = G.CHIP_47; ({ const Value t95089 = (((num(now4_48699) - num(get(G.CHIP_47, NM(1280), SITE(62245)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_47, NM(2082), SITE(62244)), Value(1.0))); set(t95090, NM(2082), t95089, SITE(62246)); t95089; }); });
(void)({ Value t95092 = G.CHIP_47; ({ const Value t95091 = add(now4_48699, Value((700.0 * Jpow(num(get(G.CHIP_47, NM(2082), SITE(62247))), 2.0)))); set(t95092, NM(54), t95091, SITE(62248)); t95091; }); });
}
}
if (((!truthy(get(G.CHIP_47, NM(132), SITE(62249))) || less(get(G.CHIP_47, NM(2082), SITE(62250)), Value(6.0), 1)) || less(now4_48699, get(G.CHIP_47, NM(54), SITE(62251)), 0))) {
return null;
}
if (({ Value t95093 = get(G.CHIP_47, NM(312), SITE(62252)); equal(t95093, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t95094 = now4_48699; set(G.CHIP_47, NM(1280), t95094, SITE(62253)); t95094; });
(void)({ Value t95100 = G.CHIP_47; ({ const Value t95099 = ({ const Value t95095 = G.Flat_28; ({ const Value t95096[] = {({ const Value t95097 = global(NM(5), SITE(62254)); ({ const Value t95098[] = {TX(19)}; invoke(t95097, NM(41), SITE(62255), t95098, uint32_t(1)); }); })}; invoke(t95095, NM(587), SITE(62256), t95096, uint32_t(1)); }); }); set(t95100, NM(312), t95099, SITE(62257)); t95099; }); });
if (truthy(get(G.CHIP_47, NM(312), SITE(62258)))) {
{
(void)({ const Value t95101[] = {get(G.CHIP_47, NM(312), SITE(62259))}; call(G.passOn_49, undefined, t95101, uint32_t(1)); });
(void)({ const double t95102 = 0.0; set(G.CHIP_47, NM(1247), Value(t95102), SITE(62260)); t95102; });
}
} else {
if ((({ const Value t95103 = G.CHIP_47; const Value t95105 = get(t95103, NM(1247), SITE(62261)); const double t95106 = (num(t95105) + 1.0); set(t95103, NM(1247), Value(t95106), SITE(62262)); t95106; }) < 5.0)) {
{
(void)({ Value t95108 = G.CHIP_47; ({ const Value t95107 = ({ 0.0; undefined; }); set(t95108, NM(312), t95107, SITE(62263)); t95107; }); });
(void)({ Value t95110 = G.CHIP_47; ({ const Value t95109 = add(now4_48699, Value((1000.0 * Jpow(num(get(G.CHIP_47, NM(1247), SITE(62264))), 2.0)))); set(t95110, NM(54), t95109, SITE(62265)); t95109; }); });
(void)({ const Value t95111 = global(NM(2462), SITE(62266)); ({ const Value t95112[] = {add(TX(5316), get(G.CHIP_47, NM(1247), SITE(62267)))}; invoke(t95111, NM(32), SITE(62268), t95112, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_47, NM(312), SITE(62269));
}
// function 557
Value w6818(const Call& c) { (void)c;     Value a2_48804 = c[0]; Value i_48805 = c[1]; 
return add(a2_48804, Value((truthy(get(i_48805, NM(146), SITE(62579))) ? 0.72 : 1.0)));
}
// lines 1138
Value w6917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49202 = c[0]; Value t_49203 = c[1]; 
Value B13_49204 = get(self, NM(725), SITE(63310)); double up6_49205 = (truthy(({ const Value t96205 = ({ const bool t96204 = !truthy(B13_49204); !t96204 ? Value(t96204) : get(G.EYE_109, NM(440), SITE(63311)); }); !truthy(t96205) ? t96205 : get(G.low_67, NM(2535), SITE(63312)); })) ? 37.0 : 0.0); Value w_49206 = get(get(self, NM(78), SITE(63313)), NM(4), SITE(63314)); double h4_49207 = (num(get(get(self, NM(78), SITE(63315)), NM(203), SITE(63316))) - up6_49205); Value one9_49208 = ({ const Value t96207 = ({ const bool t96206 = !!truthy(B13_49204); !t96206 ? Value(t96206) : get(G.low_67, NM(2535), SITE(63317)); }); !truthy(t96207) ? t96207 : Value(less(w_49206, Value(300.0), 1)); }); double cols3_49209 = (truthy(one9_49208) ? 6.0 : (truthy(B13_49204) ? 3.0 : 4.0)); Value desk_49210 = ({ const Value t96208 = B13_49204; truthy(t96208) ? t96208 : Value(!truthy(call(G.there_68, undefined, nullptr, uint32_t(0)))); }); Value two10_49211 = (truthy(B13_49204) ? Value(0.0) : call(G.eights_104, undefined, nullptr, uint32_t(0))); Value tall2_49212 = ({ const bool t96209 = (!truthy(desk_49210) && !truthy(get(G.EYE_109, NM(440), SITE(63318)))); !t96209 ? Value(t96209) : call(G.roomy_74, undefined, nullptr, uint32_t(0)); }); const Value t96211 = listOf((truthy(desk_49210) ? listed({Value(((num(w_49206) - ((truthy(one9_49208) ? 11.0 : 14.0) * (cols3_49209 - 1.0))) / cols3_49209)), Value(1.0)}) : (truthy(two10_49211) ? listed({Value(G.COL_103), Value(G.COL_103)}) : ({ const Value t96210[] = {w_49206}; call(G.flanks_106, undefined, t96210, uint32_t(1)); })))); Value fw_49213 = element(t96211, 0.0); Value second4_49214 = element(t96211, 1.0); Value cw_49215 = fw_49213;
if (truthy(({ const double t96212 = up6_49205; !truthy(t96212) ? Value(t96212) : Value(!truthy(get(G.HUD_70, NM(2417), SITE(63319)))); }))) {
{
double l_49231 = (truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0))) ? (num(w_49206) - Jmax(262.0, ({ double t96213 = (num(global(NM(9), SITE(63320))) * 0.335); (t96213 - ((num(global(NM(9), SITE(63321))) - num(w_49206)) / 2.0)); }))) : 0.0); double q2_49232 = ((num(call(G.slim_76, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_49233 = (truthy(call(G.roomy_74, undefined, nullptr, uint32_t(0))) ? (((up6_49205 + h4_49207) - 93.5) - num(call(G.keys_75, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t96214 = x_49202; invoke(t96214, NM(35), SITE(63322), nullptr, uint32_t(0)); });
(void)({ const Value t96215 = TX(2013); set(x_49202, NM(37), t96215, SITE(63323)); t96215; });
(void)({ const double t96216 = (4.0 * num(get(get(self, NM(78), SITE(63324)), NM(248), SITE(63325)))); set(x_49202, NM(25), Value(t96216), SITE(63326)); t96216; });
if (less(get(t_49203, NM(1968), SITE(63327)), Value(99.5), 0)) {
(void)({ const Value t96217 = self; ({ const Value t96218[] = {x_49202, TX(5388), Value(l_49231), Value(y_49233), Value(q2_49232), get(t_49203, NM(1968), SITE(63328))}; invoke(t96217, NM(156), SITE(63329), t96218, uint32_t(6)); }); });
}
if (less(get(t_49203, NM(1975), SITE(63330)), Value(99.5), 0)) {
(void)({ const Value t96219 = self; ({ const Value t96220[] = {x_49202, TX(5389), Value(((l_49231 + q2_49232) + 8.0)), Value(y_49233), Value(q2_49232), get(t_49203, NM(1975), SITE(63331))}; invoke(t96219, NM(156), SITE(63332), t96220, uint32_t(6)); }); });
}
(void)({ const Value t96221 = x_49202; invoke(t96221, NM(40), SITE(63333), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_49215)) {
return undefined;
}
Value front6_49216 = ({ const Value t96222 = get(get(global(NM(5), SITE(63334)), NM(6), SITE(63335)), NM(18), SITE(63336)); ({ const Value t96223[] = {TX(2872)}; invoke(t96222, NM(2520), SITE(63337), t96223, uint32_t(1)); }); }); double B_2_49217 = (truthy(front6_49216) ? 33.0 : 31.0);
if (truthy(({ const Value t96224 = two10_49211; !truthy(t96224) ? t96224 : front6_49216; }))) {
{
double q2_49234 = ((num(cw_49215) - 8.0) / 2.0); double y_49235 = (((h4_49207 - 17.0) - (B_2_49217 * 4.0)) - 6.0);
(void)({ const Value t96225 = x_49202; invoke(t96225, NM(35), SITE(63338), nullptr, uint32_t(0)); });
(void)({ const Value t96226 = TX(2013); set(x_49202, NM(37), t96226, SITE(63339)); t96226; });
(void)({ const double t96227 = (4.0 * num(get(get(self, NM(78), SITE(63340)), NM(248), SITE(63341)))); set(x_49202, NM(25), Value(t96227), SITE(63342)); t96227; });
if (less(get(t_49203, NM(1968), SITE(63343)), Value(99.5), 0)) {
(void)({ const Value t96228 = self; ({ const Value t96229[] = {x_49202, TX(5388), Value(0.0), Value(y_49235), Value(q2_49234), get(t_49203, NM(1968), SITE(63344))}; invoke(t96228, NM(156), SITE(63345), t96229, uint32_t(6)); }); });
}
if (less(get(t_49203, NM(1975), SITE(63346)), Value(99.5), 0)) {
(void)({ const Value t96230 = self; ({ const Value t96231[] = {x_49202, TX(5389), Value((q2_49234 + 8.0)), Value(y_49235), Value(q2_49234), get(t_49203, NM(1975), SITE(63347))}; invoke(t96230, NM(156), SITE(63348), t96231, uint32_t(6)); }); });
}
(void)({ const Value t96232 = x_49202; invoke(t96232, NM(40), SITE(63349), nullptr, uint32_t(0)); });
}
}
double rows5_49218 = (truthy(one9_49208) ? 1.0 : (truthy(desk_49210) ? 2.0 : (truthy(({ const Value t96233 = two10_49211; truthy(t96233) ? t96233 : tall2_49212; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_49207 / 36.0))))))); double n0_49219 = (truthy(desk_49210) ? (cols3_49209 * rows5_49218) : (truthy(({ const Value t96234 = two10_49211; truthy(t96234) ? t96234 : second4_49214; })) ? (rows5_49218 * 2.0) : rows5_49218)); Value all6_49220 = ({ const Value t96235 = self; ({ const Value t96236[] = {Value(n0_49219), Value(!!truthy(B13_49204))}; invoke(t96235, NM(745), SITE(63350), t96236, uint32_t(2)); }); }); double n3_49221 = Jmin(n0_49219, num(lengthOf(all6_49220, SITE(63351)))); double L5_49222 = (truthy(second4_49214) ? std::ceil((n3_49221 / 2.0)) : n3_49221); double side8_49223 = (num(({ const Value t96237 = two10_49211; truthy(t96237) ? t96237 : w_49206; })) - num(cw_49215)); Value squat_49224 = ({ const bool t96239 = ((!truthy(B13_49204) && !truthy(desk_49210)) && !truthy(get(G.EYE_109, NM(440), SITE(63352)))); !t96239 ? Value(t96239) : ({ const bool t96238 = (rows5_49218 < 4.0); t96238 ? Value(t96238) : tall2_49212; }); }); double ch2_49225 = (truthy(two10_49211) ? B_2_49217 : (truthy(squat_49224) ? (truthy(tall2_49212) ? Jmin((truthy(call(G.lens_73, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_49207 / 4.0)) : ((h4_49207 + 16.0) / 4.0)) : ({ double t96242 = (truthy(B13_49204) ? (truthy(({ const Value t96240 = one9_49208; truthy(t96240) ? t96240 : Value(!truthy(get(G.low_67, NM(2535), SITE(63353)))); })) ? 54.0 : 46.0) : (truthy(desk_49210) ? 47.0 : (truthy(({ const double t96241 = up6_49205; !truthy(t96241) ? Value(t96241) : call(G.roomy_74, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_73, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t96242, ((h4_49207 - (truthy(one9_49208) ? 52.0 : (truthy(B13_49204) ? (truthy(get(G.low_67, NM(2535), SITE(63354))) ? 42.0 : 26.0) : 2.0))) / rows5_49218)); }))); Value fz_49226 = (truthy(one9_49208) ? Value(15.5) : (truthy(desk_49210) ? ({ const Value t96243[] = {Value((num(cw_49215) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t96243, uint32_t(3)); }) : Value(15.5))); double far8_49227 = (truthy(({ const Value t96246 = ({ const bool t96245 = !truthy(desk_49210); !t96245 ? Value(t96245) : get(G.EYE_109, NM(440), SITE(63357)); }); !truthy(t96246) ? t96246 : call(G.roomy_74, undefined, nullptr, uint32_t(0)); })) ? (num(w_49206) - Jmax(262.0, ({ double t96244 = (num(global(NM(9), SITE(63355))) * 0.335); (t96244 - ((num(global(NM(9), SITE(63356))) - num(w_49206)) / 2.0)); }))) : 0.0); double y02_49228 = (truthy(two10_49211) ? ((h4_49207 - 17.0) - (ch2_49225 * 4.0)) : (truthy(B13_49204) ? (truthy(get(G.HUD_70, NM(249), SITE(63359))) ? (h4_49207 - 2.0) : ((h4_49207 - (ch2_49225 * rows5_49218)) - (truthy(one9_49208) ? 38.0 : (truthy(get(G.low_67, NM(2535), SITE(63358))) ? 22.0 : 0.0)))) : (up6_49205 + (truthy(squat_49224) ? (h4_49207 - (ch2_49225 * (truthy(tall2_49212) ? Jmax(3.0, L5_49222) : 3.0))) : (truthy(({ const double t96247 = up6_49205; !truthy(t96247) ? Value(t96247) : call(G.roomy_74, undefined, nullptr, uint32_t(0)); })) ? (h4_49207 - (ch2_49225 * L5_49222)) : ((h4_49207 - (ch2_49225 * (truthy(desk_49210) ? 2.0 : L5_49222))) / 2.0)))))); Value at18_49229 = (truthy(desk_49210) ? Value(function(w6918, "", 1, {Value(cols3_49209), cw_49215, one9_49208, Value(y02_49228), Value(ch2_49225)}, 2)) : Value(function(w6919, "", 1, {Value(far8_49227), Value(L5_49222), w_49206, cw_49215, Value(n3_49221), Value(up6_49205), Value(h4_49207), Value(side8_49223), Value(y02_49228), Value(ch2_49225)}, 2)));
Value grey2_49230 = (truthy(({ const Value t96248 = B13_49204; truthy(t96248) ? t96248 : desk_49210; })) ? TX(2889) : call(G.pastel_110, undefined, nullptr, uint32_t(0)));
(void)({ const Value t96249 = TX(2013); set(x_49202, NM(37), t96249, SITE(63360)); t96249; });
(void)({ const double t96252 = (truthy(({ const Value t96251 = B13_49204; !truthy(t96251) ? t96251 : Value(!truthy(({ const Value t96250 = get(G.EYE_109, NM(440), SITE(63363)); !truthy(t96250) ? t96250 : get(G.low_67, NM(2535), SITE(63364)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(63361)), NM(248), SITE(63362))))); set(x_49202, NM(25), Value(t96252), SITE(63365)); t96252; });
if (truthy(({ Value t96254; t96254 = ({ const Value t96255 = B13_49204; if (t96255.none()) goto L96253; get(t96255, NM(1099), SITE(63366)); }); L96253: t96254; }))) {
{
double top3_49238 = (truthy(({ const Value t96256 = get(G.low_67, NM(2535), SITE(63367)); !truthy(t96256) ? t96256 : Value(!truthy(get(G.HUD_70, NM(249), SITE(63368)))); })) ? (h4_49207 - 22.0) : (y02_49228 - 21.0));
(void)({ const bool t96257 = false; set(B13_49204, NM(2656), Value(t96257), SITE(63369)); t96257; });
bool full_49239 = ((less(get(G.EYE_109, NM(132), SITE(63370)), Value(0.5), 0) && !truthy(get(G.low_67, NM(2535), SITE(63371)))) && !truthy(get(G.HUD_70, NM(249), SITE(63372)))); Value apart4_49240 = ({ const Value t96258 = get(G.HUD_70, NM(1024), SITE(63373)); !truthy(t96258) ? t96258 : Value(!truthy(get(G.low_67, NM(2535), SITE(63374)))); });
bool worn4_49241 = ((full_49239 || less(get(t_49203, NM(1968), SITE(63375)), Value(99.5), 0)) || less(get(t_49203, NM(1975), SITE(63376)), Value(99.5), 0)); const Value t96260 = listOf((truthy(get(G.low_67, NM(2535), SITE(63378))) ? ({ const Value t96259[] = {get(x_49202, NM(1419), SITE(63377)), Value((top3_49238 + (worn4_49241 ? 17.0 : 22.0)))}; call(G.nook_72, undefined, t96259, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_49242 = element(t96260, 0.0); Value nr_49243 = element(t96260, 1.0);
if ((!truthy(apart4_49240) && (full_49239 || less(get(t_49203, NM(1968), SITE(63379)), Value(99.5), 0)))) {
(void)({ const Value t96261 = B13_49204; ({ const Value t96262[] = {x_49202, nl_49242, Value(top3_49238), TX(5388), ({ const Value t96263 = get(t_49203, NM(1968), SITE(63380)); !t96263.none() ? t96263 : Value(100.0); }), Value(0.0)}; invoke(t96261, NM(2006), SITE(63381), t96262, uint32_t(6)); }); });
}
if ((!truthy(apart4_49240) && (full_49239 || less(get(t_49203, NM(1975), SITE(63382)), Value(99.5), 0)))) {
(void)({ const Value t96264 = B13_49204; ({ const Value t96265[] = {x_49202, Value((num(w_49206) - num(nr_49243))), Value(top3_49238), TX(5389), ({ const Value t96266 = get(t_49203, NM(1975), SITE(63383)); !t96266.none() ? t96266 : Value(100.0); }), Value(1.0)}; invoke(t96264, NM(2006), SITE(63384), t96265, uint32_t(6)); }); });
}
Value L6_49244 = made(SHAPE(1231), {Value(((num(add(w_49206, nl_49242)) - num(nr_49243)) / 2.0)), Value((worn4_49241 ? ((((num(w_49206) - num(nl_49242)) - num(nr_49243)) / 2.0) - 54.0) : (((num(w_49206) - num(nl_49242)) - num(nr_49243)) / 2.0))), Value((top3_49238 + (worn4_49241 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_49240)) {
(void)({ const Value t96267 = B13_49204; ({ const Value t96268[] = {x_49202, t_49203, L6_49244, Value(less(get(B13_49204, NM(420), SITE(63385)), Value(0.0), 1))}; invoke(t96267, NM(288), SITE(63386), t96268, uint32_t(4)); }); });
}
if (truthy(get(G.low_67, NM(2535), SITE(63387)))) {
{
if (truthy(get(G.HUD_70, NM(249), SITE(63388)))) {
{
(void)({ const double t96269 = 0.0; set(B13_49204, NM(1382), Value(t96269), SITE(63389)); t96269; });
(void)({ const Value t96270 = w_49206; set(B13_49204, NM(2657), t96270, SITE(63390)); t96270; });
}
}
(void)({ const Value t96271 = B13_49204; ({ const Value t96272[] = {x_49202, t_49203, ({ Obj* t96273 = object(2); copyInto(t96273, L6_49244); t96273->put(NM(2022), Value((top3_49238 + (truthy(get(G.HUD_70, NM(249), SITE(63391))) ? (worn4_49241 ? (-2.0) : 8.0) : 22.0)))); Value{t96273}; })}; invoke(t96271, NM(559), SITE(63392), t96272, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_70, NM(249), SITE(63393)))) {
{
if (!truthy(apart4_49240)) {
(void)({ const Value t96274 = B13_49204; ({ const Value t96275[] = {x_49202, t_49203, L6_49244}; invoke(t96274, NM(559), SITE(63394), t96275, uint32_t(3)); }); });
}
}
} else {
{
double v_49245 = std::fabs(Jround(num(({ const Value t96276 = get(self, NM(949), SITE(63395)); ({ const Value t96277[] = {TX(1716), Value(({ Value t96279 = ({ const Value t96278 = get(t_49203, NM(1959), SITE(63396)); truthy(t96278) ? t96278 : Value(0.0); }); (num(t96279) * num(get(G.U_21, NM(164), SITE(63397)))); })), Value(300.0), Value(0.0)}; invoke(t96276, NM(54), SITE(63398), t96277, uint32_t(4)); }); })))); double y_49246 = (top3_49238 + 15.0);
if ((less(get(t_49203, NM(1506), SITE(63399)), Value(0.0), 1) && !truthy(({ const Value t96282 = get(G.HUD_70, NM(1024), SITE(63400)); !truthy(t96282) ? t96282 : ({ const Value t96280 = get(get(global(NM(5), SITE(63401)), NM(6), SITE(63402)), NM(18), SITE(63403)); ({ const Value t96281[] = {TX(2978)}; invoke(t96280, NM(2520), SITE(63404), t96281, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t96284 = ({ const Value t96283[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t96283, uint32_t(2)); }); set(x_49202, NM(26), t96284, SITE(63405)); t96284; });
Value u_49247 = get(({ const Value t96285 = x_49202; ({ const Value t96286[] = {get(G.U_21, NM(146), SITE(63406))}; invoke(t96285, NM(28), SITE(63407), t96286, uint32_t(1)); }); }), NM(29), SITE(63408));
(void)({ const Value t96288 = ({ const Value t96287[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t96287, uint32_t(2)); }); set(x_49202, NM(26), t96288, SITE(63409)); t96288; });
Value n4_49248 = get(({ const Value t96289 = x_49202; ({ const Value t96290[] = {TX(5378)}; invoke(t96289, NM(28), SITE(63410), t96290, uint32_t(1)); }); }), NM(29), SITE(63411)); double l_49249 = ({ double t96291 = (num(w_49206) / 2.0); (t96291 - (num(add(add(n4_49248, u_49247), Value(36.0))) / 2.0)); });
(void)({ Value t96293 = (equal(get(t_49203, NM(38), SITE(63414)), Value((-1.0))) ? TX(17) : (!truthy(get(t_49203, NM(38), SITE(63413))) ? TX(18) : get(t_49203, NM(38), SITE(63412)))); Value t96294 = ({ const Value t96292[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t96292, uint32_t(2)); }); f4(x_49202, t96293, Value((l_49249 + 8.0)), Value(y_49246), t96294, get(G.C_30, NM(581), SITE(63415)), TX(11)); });
(void)({ Value t96296 = add(Value((l_49249 + 32.0)), n4_49248); Value t96297 = ({ const Value t96295[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t96295, uint32_t(2)); }); f4(x_49202, Value(v_49245), t96296, Value(y_49246), t96297, get(G.C_30, NM(39), SITE(63416)), undefined); });
(void)({ const Value t96298[] = {x_49202, get(G.U_21, NM(146), SITE(63417)), add(Value((l_49249 + 36.0)), n4_49248), Value(y_49246), Value(12.5), get(G.C_30, NM(581), SITE(63418))}; call(G.label_59, undefined, t96298, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_70, NM(1024), SITE(63419)))) {
{
(void)({ const Value t96299 = TX(113); set(x_49202, NM(37), t96299, SITE(63420)); t96299; });
(void)({ const double t96300 = 0.0; set(x_49202, NM(25), Value(t96300), SITE(63421)); t96300; });
return undefined;
}
}
(void)({ const double t96301 = ((num(w_49206) / 2.0) - 90.0); set(B13_49204, NM(1382), Value(t96301), SITE(63422)); t96301; });
(void)({ const double t96302 = ((num(w_49206) / 2.0) + 90.0); set(B13_49204, NM(2657), Value(t96302), SITE(63423)); t96302; });
(void)({ const Value t96303 = B13_49204; ({ const Value t96304[] = {x_49202, t_49203, ({ Obj* t96305 = object(2); copyInto(t96305, L6_49244); t96305->put(NM(2022), Value((top3_49238 - 8.0))); Value{t96305}; })}; invoke(t96303, NM(559), SITE(63424), t96304, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_70, NM(249), SITE(63425))) && !truthy(({ const double t96306 = up6_49205; !truthy(t96306) ? Value(t96306) : Value(less(get(G.HUD_70, NM(208), SITE(63426)), Value(0.0), 1)); })))) {
(void)({ Value t96312 = G.HUD_70; ({ const Value t96311 = ({ const Value t96309 = ({ const Value t96307 = all6_49220; ({ const Value t96308[] = {Value(0.0), Value(n3_49221)}; invoke(t96307, NM(232), SITE(63427), t96308, uint32_t(2)); }); }); ({ const Value t96310[] = {Value(function(w6920, "", 1, {}, 2))}; invoke(t96309, NM(16), SITE(63428), t96310, uint32_t(1)); }); }); set(t96312, NM(2196), t96311, SITE(63429)); t96311; }); });
}
if (truthy(lengthOf(get(G.HUD_70, NM(2196), SITE(63430)), SITE(63431)))) {
(void)({ const Value t96315 = ({ const Value t96313 = all6_49220; ({ const Value t96314[] = {Value(0.0), Value(n3_49221)}; invoke(t96313, NM(232), SITE(63432), t96314, uint32_t(2)); }); }); ({ const Value t96316[] = {Value(function(w6921, "", 2, {at18_49229, Value(ch2_49225), t_49203, cw_49215, x_49202, B13_49204, fz_49226, desk_49210, grey2_49230, self}, 2))}; invoke(t96315, NM(21), SITE(63433), t96316, uint32_t(1)); }); });
}
(void)({ const double t96317 = 1.0; set(x_49202, NM(30), Value(t96317), SITE(63434)); t96317; });
(void)({ const Value t96318 = TX(113); set(x_49202, NM(37), t96318, SITE(63435)); t96318; });
(void)({ const double t96319 = 0.0; set(x_49202, NM(25), Value(t96319), SITE(63436)); t96319; });
return undefined;
}
// constructor 1223
Value w6923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49271 = c[0]; 
(void)({ const Value t96362 = ({ const Value t96361[] = {el2_49271}; construct(G.Surface_52, t96361, uint32_t(1)); }); set(self, NM(78), t96362, SITE(63454)); t96362; });
(void)({ const Value t96363 = construct(G.Calm_58, nullptr, uint32_t(0)); set(self, NM(949), t96363, SITE(63455)); t96363; });
(void)({ const double t96364 = 1100.0; set(self, NM(146), Value(t96364), SITE(63456)); t96364; });
(void)({ const Value t96365 = listed({TX(5398), TX(5399), TX(5400), TX(5163), TX(5173)}); set(self, NM(479), t96365, SITE(63457)); t96365; });
(void)({ const Value t96366 = Value(object()); set(self, NM(2658), t96366, SITE(63458)); t96366; });
(void)({ const Value t96367 = self; invoke(t96367, NM(199), SITE(63459), nullptr, uint32_t(0)); });
return self;
}
// back 2930
Value w7081(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value SANS3_49440 = c.fn->held_()[1]; const Value U2_49437 = c.fn->held_()[2];  Value p_50290 = c[0]; Value S37_50291 = c[1]; Value D10_50292 = c[2]; 
Value W9_50293 = TX(5921);
(void)({ const Value t98856 = p_50290; ({ const Value t98857[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t98858 = p_50290; ({ const Value t98859[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5922), TX(5919), TX(5475)}; invoke(t98858, NM(658), SITE(65021), t98859, uint32_t(7)); }); }), TX(5923), Value(1.2)}; invoke(t98856, NM(113), SITE(65022), t98857, uint32_t(8)); }); });
(void)({ const Value t98860 = p_50290; ({ const Value t98861[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t98862 = p_50290; ({ const Value t98863[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5924), TX(5925), TX(5926)}; invoke(t98862, NM(658), SITE(65023), t98863, uint32_t(7)); }); }), TX(5927), Value(0.6)}; invoke(t98860, NM(113), SITE(65024), t98861, uint32_t(8)); }); });
{ double x_50299 = (-160.0);
for (; (x_50299 < 170.0); (void)(x_50299 = (x_50299 + 20.0))) {
{
(void)({ const Value t98865 = p_50290; ({ const Value t98866[] = {Value(x_50299), Value(89.0), Value(2.2), TX(4381)}; invoke(t98865, NM(262), SITE(65025), t98866, uint32_t(4)); }); });
(void)({ const Value t98867 = p_50290; ({ const Value t98868[] = {Value((x_50299 - 0.5)), Value(88.4), Value(1.1), TX(1742)}; invoke(t98867, NM(262), SITE(65026), t98868, uint32_t(4)); }); });
}
} }
for (Walk t98869(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t98869.next();) { const Value t98870 = listOf(t98869.now()); Value a2_50300 = element(t98870, 0.0); Value b_50301 = element(t98870, 1.0);
(void)({ const Value t98871 = p_50290; ({ const Value t98872[] = {a2_50300, b_50301, Value(3.8), Value((num(a2_50300) - num(b_50301)))}; invoke(t98871, NM(2699), SITE(65027), t98872, uint32_t(4)); }); });
}
(void)({ const Value t98873 = p_50290; ({ const Value t98874[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t98875 = p_50290; ({ const Value t98876[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5928), TX(503)}; invoke(t98875, NM(658), SITE(65028), t98876, uint32_t(6)); }); })}; invoke(t98873, NM(262), SITE(65029), t98874, uint32_t(4)); }); });
(void)({ const Value t98877 = p_50290; ({ const Value t98878[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5485)}; invoke(t98877, NM(262), SITE(65030), t98878, uint32_t(4)); }); });
(void)({ const Value t98879 = p_50290; ({ const Value t98880[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5929), TX(5783)}; invoke(t98879, NM(873), SITE(65031), t98880, uint32_t(5)); }); });
(void)({ const Value t98881 = p_50290; ({ const Value t98882[] = {S37_50291, get(S37_50291, NM(24), SITE(65032)), get(S37_50291, NM(251), SITE(65033)), Value(84.0), Value(5.0), TX(5898)}; invoke(t98881, NM(1074), SITE(65034), t98882, uint32_t(6)); }); });
(void)({ const Value t98883 = p_50290; ({ const Value t98884[] = {S37_50291, Value(84.0), made(SHAPE(1287), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_50293, W9_50293, TX(5930)}), Value(5.0), TX(5729)})}; invoke(t98883, NM(2688), SITE(65035), t98884, uint32_t(3)); }); });
(void)({ const Value t98885 = p_50290; ({ const Value t98886[] = {S37_50291, Value(57.0), Value(17.0), W9_50293, made(SHAPE(1259), {made(SHAPE(1232), {Value(0.54), Value(0.15), Value(1.0)}), TX(5826)})}; invoke(t98885, NM(2689), SITE(65036), t98886, uint32_t(5)); }); });
(void)({ const Value t98887 = p_50290; ({ const Value t98888[] = {add(TX(5518), get(S37_50291, NM(2690), SITE(65037))), Value((-66.0)), Value(34.0), Value(7.0), TX(5930), made(SHAPE(1262), {Value(54.0)})}; invoke(t98887, NM(109), SITE(65038), t98888, uint32_t(6)); }); });
(void)({ const Value t98889 = p_50290; ({ const Value t98890[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t98891 = p_50290; ({ const Value t98892[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5928), TX(503)}; invoke(t98891, NM(658), SITE(65039), t98892, uint32_t(6)); }); })}; invoke(t98889, NM(262), SITE(65040), t98890, uint32_t(4)); }); });
(void)({ const Value t98893 = p_50290; ({ const Value t98894[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5485)}; invoke(t98893, NM(262), SITE(65041), t98894, uint32_t(4)); }); });
(void)({ const Value t98895 = p_50290; ({ const Value t98896[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5929), TX(5783)}; invoke(t98895, NM(873), SITE(65042), t98896, uint32_t(5)); }); });
{ double k_50302 = 0.0;
for (; (k_50302 <= 20.0); (k_50302 = (k_50302 + 1.0))) {
{
Value w_50303 = ({ const Value t98898[] = {Value(((-120.0) + (12.0 * k_50302)))}; call(clk2_49426, undefined, t98898, uint32_t(1)); }); double c2_50304 = std::cos(num(w_50303)); double s2_50305 = std::sin(num(w_50303)); bool b_50306 = (Jmod(k_50302, 5.0) == 0.0);
(void)({ const Value t98899 = p_50290; ({ const Value t98900[] = {((k_50302 > 12.0) ? TX(5898) : W9_50293), Value((b_50306 ? 2.8 : 1.2)), Value((98.0 + (c2_50304 * 48.0))), Value(((-22.0) + (s2_50305 * 48.0))), Value((98.0 + (c2_50304 * (b_50306 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_50305 * (b_50306 ? 39.0 : 43.0))))}; invoke(t98899, NM(49), SITE(65043), t98900, uint32_t(6)); }); });
if ((Jmod(k_50302, 10.0) == 0.0)) {
(void)({ const Value t98901 = p_50290; ({ const Value t98902[] = {Value(toStr(Value((k_50302 / 10.0)))), Value((98.0 + (c2_50304 * 26.0))), Value(((-22.0) + (s2_50305 * 26.0))), Value(13.0), W9_50293, ({ Obj* t98903 = object(2); copyInto(t98903, SANS3_49440); t98903->put(NM(1912), Value(20.0)); Value{t98903}; })}; invoke(t98901, NM(2687), SITE(65044), t98902, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t98904 = p_50290; ({ const Value t98905[] = {TX(3327), Value(98.0), Value(6.0), Value(7.0), TX(5930)}; invoke(t98904, NM(109), SITE(65045), t98905, uint32_t(5)); }); });
(void)f7082(TX(5931), 7.0, (-86.0), 54.0, p_50290);
(void)f7082(TX(5425), 124.0, (-86.0), 30.0, p_50290);
(void)({ const Value t98906 = p_50290; ({ const Value t98907[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5932), TX(5933), Value(1.4)}; invoke(t98906, NM(113), SITE(65046), t98907, uint32_t(8)); }); });
(void)({ const Value t98908 = p_50290; ({ const Value t98909[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5932), TX(5933), Value(1.4)}; invoke(t98908, NM(113), SITE(65047), t98909, uint32_t(8)); }); });
(void)({ const Value t98910 = p_50290; ({ const Value t98911[] = {get(U2_49437, NM(146), SITE(65048)), Value(113.0), Value(66.0), Value(6.0), TX(5934), made(SHAPE(1272), {Value(5.0), Value(18.0)})}; invoke(t98910, NM(109), SITE(65049), t98911, uint32_t(6)); }); });
return undefined;
}
// hue 4789
Value w7213(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51184 = c[0]; 
Value q2_51185 = ({ const Value t100666 = G.HUE_144; ({ const Value t100667[] = {c2_51184}; invoke(t100666, NM(197), SITE(66139), t100667, uint32_t(1)); }); });
if (!truthy(q2_51185)) {
{
Value m3_51186 = (equal(Value(kindOf(c2_51184)), TX(112)) ? ({ const Value t100668 = regex(TX(6075), ""); ({ const Value t100669[] = {c2_51184}; invoke(t100668, NM(260), SITE(66140), t100669, uint32_t(1)); }); }) : null); const Value t100672 = listOf((truthy(m3_51186) ? ({ const Value t100670 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t100671[] = {Value(function(w7214, "", 1, {m3_51186}, 2))}; invoke(t100670, NM(16), SITE(66141), t100671, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_51187 = element(t100672, 0.0); Value g_51188 = element(t100672, 1.0); Value b_51189 = element(t100672, 2.0); double top3_51190 = Jmax(Jmax(num(r_51187), num(g_51188)), num(b_51189));
(void)({ const Value t100673 = G.HUE_144; ({ const Value t100674[] = {c2_51184, (q2_51185 = made(SHAPE(1300), {r_51187, g_51188, b_51189, Value((({ double t100676 = ({ double t100675 = (num(r_51187) * 0.3); (t100675 + (num(g_51188) * 0.59)); }); (t100676 + (num(b_51189) * 0.11)); }) / 255.0)), Value((truthy(top3_51190) ? ((top3_51190 - Jmin(Jmin(num(r_51187), num(g_51188)), num(b_51189))) / top3_51190) : 0.0))}))}; invoke(t100673, NM(200), SITE(66142), t100674, uint32_t(2)); }); });
}
}
return q2_51185;
}
// over 4850
Value w7230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51252 = c[0]; Value Y_51253 = c[1]; 
return ({ const Value t100767 = get(self, NM(36), SITE(66196)); ({ const Value t100768[] = {Value(function(w7231, "", 1, {X_51252, Y_51253}, 2))}; invoke(t100767, NM(56), SITE(66197), t100768, uint32_t(1)); }); });
}
// live 5720
Value w7306(const Call& c) { Globals& G = *now_; (void)c;     Value p_51610 = c[0]; Value S37_51611 = c[1]; Value D10_51612 = c[2]; Value v_51613 = c[3]; 
(void)({ const Value t102094 = p_51610; ({ const Value t102095[] = {get(v_51613, NM(38), SITE(67038)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t102096 = v_51613; ({ const Value t102097[] = {TX(6334), TX(5643)}; invoke(t102096, NM(269), SITE(67039), t102097, uint32_t(2)); }); }), ({ Obj* t102098 = object(2); copyInto(t102098, G.AIR2_167); t102098->put(NM(1912), Value(16.0)); Value{t102098}; })}; invoke(t102094, NM(2687), SITE(67040), t102095, uint32_t(6)); }); });
(void)({ const Value t102099 = p_51610; ({ const Value t102100[] = {get(v_51613, NM(1072), SITE(67041)), Value(1.0), Value(86.5), Value(15.0), TX(6334), ({ Obj* t102101 = object(2); copyInto(t102101, G.AIR2_167); t102101->put(NM(1912), Value(46.0)); Value{t102101}; })}; invoke(t102099, NM(2687), SITE(67042), t102100, uint32_t(6)); }); });
(void)({ const Value t102102 = p_51610; ({ const Value t102103[] = {get(v_51613, NM(2695), SITE(67043)), Value(38.0), Value(87.5), Value(7.6), TX(6335), made(SHAPE(1262), {Value(23.0)})}; invoke(t102102, NM(39), SITE(67044), t102103, uint32_t(6)); }); });
(void)({ const Value t102104 = p_51610; ({ const Value t102105[] = {Value(0.0), Value((-11.0)), ({ const Value t102106 = p_51610; ({ const Value t102107[] = {S37_51611, get(v_51613, NM(0), SITE(67045))}; invoke(t102106, NM(1497), SITE(67046), t102107, uint32_t(2)); }); }), TX(5547), Value(72.0), Value(7.0), TX(6336), Value(24.0)}; invoke(t102104, NM(1508), SITE(67047), t102105, uint32_t(8)); }); });
(void)({ const Value t102108 = p_51610; ({ const Value t102109[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6337)}; invoke(t102108, NM(262), SITE(67048), t102109, uint32_t(4)); }); });
(void)({ const Value t102110 = p_51610; ({ const Value t102111[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6338)}; invoke(t102110, NM(262), SITE(67049), t102111, uint32_t(4)); }); });
return undefined;
}
// at 5895
Value w7316(const Call& c) { (void)c;     Value f3_51679 = c[0]; Value m3_51680 = c[1]; 
double u_51681 = Jmin(1.0, (num(f3_51679) / 0.34)); double w_51682 = Jmax(0.0, ((num(f3_51679) - 0.34) / 0.66));
return listed({Value((num(m3_51680) * ((36.0 + (u_51681 * 12.0)) + (w_51682 * 66.0)))), Value(((60.0 - (u_51681 * 62.0)) - (w_51682 * 46.0)))});
}
// function 6314
Value w7361(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_51888 = c.fn->held_()[0]; const Value S37_51886 = c.fn->held_()[1]; const Value p_51885 = c.fn->held_()[2];  Value i_51890 = c[0]; Value f4_51891 = c[1]; 
if (truthy(({ const Value t102961 = v_51888; ({ const Value t102962[] = {Value((num(f4_51891) * num(get(S37_51886, NM(251), SITE(67592)))))}; invoke(t102961, NM(225), SITE(67593), t102962, uint32_t(1)); }); }))) {
(void)({ const Value t102963 = self; ({ const Value t102964[] = {p_51885, f4_51891, (({ double t102965 = (num(f4_51891) * num(get(S37_51886, NM(251), SITE(67594)))); less(Value(t102965), get(S37_51886, NM(24), SITE(67595)), 3); }) ? TX(1901) : TX(6486))}; invoke(t102963, NM(1707), SITE(67596), t102964, uint32_t(3)); }); });
}
return undefined;
}
// pos 6358
Value w7368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51916 = c[0]; Value r_51917 = c[1]; 
Value f3_51918 = ({ const Value t103019[] = {Value((num(r_51917) / num(get(S37_51916, NM(251), SITE(67630)))))}; call(G.clamp2_132, undefined, t103019, uint32_t(1)); }); const Value t103022 = listOf(({ const Value t103020 = self; ({ const Value t103021[] = {Value((-1.0)), f3_51918}; invoke(t103020, NM(832), SITE(67631), t103021, uint32_t(2)); }); })); Value x_51919 = element(t103022, 0.0); Value y_51920 = element(t103022, 1.0);
return listed({add(add(x_51919, Value((num(({ const Value t103023[] = {Value(20.0), Value(9.0), f3_51918}; call(G.mix_134, undefined, t103023, uint32_t(3)); })) / 2.0))), Value(3.0)), y_51920, Value(1.0), Value(0.0)});
}
// function 7885
Value w7534(const Call& c) { (void)c;     Value c2_52679 = c[0]; 
return element(c2_52679, 2.0);
}
// at 8712
Value w7644(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t106114 = get(G.TICK_244, NM(2479), SITE(70547)); !t106114.none() ? t106114 : ({ const Value t106113 = global(NM(585), SITE(70548)); invoke(t106113, NM(586), SITE(70549), nullptr, uint32_t(0)); }); });
}
// constructor 8846
Value w7664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t106247 = 0.0; set(self, NM(164), Value(t106247), SITE(70668)); t106247; });
(void)({ const double t106248 = 0.0; set(self, NM(614), Value(t106248), SITE(70669)); t106248; });
return self;
}
// function 13002
Value w7953(const Call& c) { (void)c;   const Value u_54680 = c.fn->held_()[0]; const Value w_54678 = c.fn->held_()[1]; const Value b_54677 = c.fn->held_()[2]; const double k_54682 = num(c.fn->held_()[3]);  const Value t109019 = listOf(c[0]); Value x_54685 = element(t109019, 0.0); Value y_54686 = element(t109019, 1.0); 
return listed({add(u_54680, Value((num(x_54685) * num(w_54678)))), add(b_54677, Value(((num(y_54686) * k_54682) * 1.5)))});
}
// draw 13149
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54736 = c[0]; Value r_54737 = c[1]; Value s2_54738 = c[2]; 
(void)({ const Value t109255 = P15_54736; ({ const Value t109256[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t109255, NM(275), SITE(72797), t109256, uint32_t(2)); }); });
(void)({ const Value t109257 = P15_54736; ({ const Value t109258[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t109259 = P15_54736; ({ const Value t109260[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t109259, NM(279), SITE(72798), t109260, uint32_t(1)); }); })}; invoke(t109257, NM(275), SITE(72799), t109258, uint32_t(2)); }); });
(void)({ const Value t109261 = P15_54736; ({ const Value t109262[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_54738, made(SHAPE(1388), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t109261, NM(284), SITE(72800), t109262, uint32_t(10)); }); });
for (Walk t109263(listed({Value(2.0), Value(6.6)})); t109263.next();) { Value a2_54739 = t109263.now();
(void)({ const Value t109264 = P15_54736; ({ const Value t109265[] = {a2_54739, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t109264, NM(113), SITE(72801), t109265, uint32_t(5)); }); });
}
for (Walk t109266(listed({Value(9.0), Value(18.0)})); t109266.next();) { Value b_54740 = t109266.now();
(void)({ const Value t109267 = P15_54736; ({ const Value t109268[] = {Value(3.5), b_54740, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t109267, NM(113), SITE(72802), t109268, uint32_t(5)); }); });
}
(void)({ const Value t109269 = P15_54736; ({ const Value t109270[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t109269, NM(113), SITE(72803), t109270, uint32_t(6)); }); });
(void)({ const Value t109271 = P15_54736; ({ const Value t109272[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t109271, NM(262), SITE(72804), t109272, uint32_t(4)); }); });
(void)({ const Value t109273 = P15_54736; ({ const Value t109274[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t109273, NM(113), SITE(72805), t109274, uint32_t(5)); }); });
(void)({ const Value t109275[] = {P15_54736, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_564, undefined, t109275, uint32_t(4)); });
(void)({ const Value t109276 = P15_54736; ({ const Value t109277[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t109276, NM(113), SITE(72806), t109277, uint32_t(5)); }); });
(void)({ const Value t109278[] = {P15_54736, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_54738, Value(1.0)), Value(0.5)}; call(G.win_563, undefined, t109278, uint32_t(9)); });
return undefined;
}
// familyOf 14000
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value i_55160 = c[0]; 
bool alp2_55161 = (equal(get(i_55160, NM(404), SITE(73514)), TX(6819)) || equal(get(i_55160, NM(404), SITE(73515)), TX(211))); bool slate_55162 = (equal(get(i_55160, NM(404), SITE(73516)), TX(6820)) || equal(get(i_55160, NM(404), SITE(73517)), TX(6821)));
return made(SHAPE(1400), {Value(alp2_55161), (truthy(({ const Value t110344 = G.LOWLAND_622; ({ const Value t110345[] = {get(i_55160, NM(404), SITE(73518))}; invoke(t110344, NM(58), SITE(73519), t110345, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(64.0)}) : listed({Value(228.0), Value(220.0), Value(200.0)})), (slate_55162 ? listed({Value(74.0), Value(79.0), Value(85.0)}) : (alp2_55161 ? listed({Value(122.0), Value(78.0), Value(62.0)}) : (truthy(({ const Value t110346 = G.LOWLAND_622; ({ const Value t110347[] = {get(i_55160, NM(404), SITE(73520))}; invoke(t110346, NM(58), SITE(73521), t110347, uint32_t(1)); }); })) ? listed({Value(84.0), Value(76.0), Value(76.0)}) : listed({Value(140.0), Value(75.0), Value(58.0)})))), Value((alp2_55161 ? 7.7 : 10.3))});
}
// h 14004
Value w8041(const Call& c) { (void)c;     Value o_55163 = c[0]; 
return Value((4.1 + ((16.6 - num(o_55163)) * 0.087)));
}
// function 14056
Value w8071(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_55201 = c.fn->held_()[0];   
return (truthy(get(S37_55201, NM(408), SITE(73578))) ? ({ const Value t110441[] = {S37_55201, Value((num(({ Value t110442 = get(S37_55201, NM(1046), SITE(73575)); add(t110442, get(S37_55201, NM(1047), SITE(73576))); })) / 2.0))}; call(G.slabTop_615, undefined, t110441, uint32_t(2)); }) : ({ const Value t110443[] = {S37_55201, get(S37_55201, NM(1046), SITE(73577))}; call(G.slabTop_615, undefined, t110443, uint32_t(2)); }));
}
// word 14180
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55294 = c[0]; Value B13_55295 = c[1]; Value T6_55296 = c[2]; Value t_55297 = c[3]; Value x_55298 = c[4]; Value y_55299 = c[5]; Value h4_55300 = c[6]; Value c2_55301 = c[7]; Value t110667 = c[8]; if (t110667.undef()) t110667 = G.WARM6_671; Value lit8_55302 = t110667; 
return ({ const Value t110668 = B13_55295; ({ const Value t110669[] = {t_55297, x_55298, y_55299, h4_55300, ({ const Value t110670 = K2_55294; ({ const Value t110671[] = {(less(get(get(K2_55294, NM(192), SITE(73739)), NM(224), SITE(73740)), Value(0.01), 1) ? ({ const Value t110672 = K2_55294; ({ const Value t110673[] = {({ const Value t110674 = T6_55296; ({ const Value t110675[] = {c2_55301}; invoke(t110674, NM(832), SITE(73734), t110675, uint32_t(1)); }); }), lit8_55302, Value((0.85 * num(get(get(K2_55294, NM(192), SITE(73735)), NM(224), SITE(73736)))))}; invoke(t110672, NM(264), SITE(73737), t110673, uint32_t(3)); }); }) : ({ const Value t110676 = T6_55296; ({ const Value t110677[] = {c2_55301}; invoke(t110676, NM(832), SITE(73738), t110677, uint32_t(1)); }); })), Value(0.97)}; invoke(t110670, NM(263), SITE(73741), t110671, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t110668, NM(39), SITE(73742), t110669, uint32_t(7)); }); });
}
// function 15007
Value w8172(const Call& c) { (void)c;   const double peak3_55719 = num(c.fn->held_()[0]);  Value q2_55742 = c[0]; 
return Value(less(element(q2_55742, 0.0), Value(peak3_55719), 1));
}
// wood5 15022
Value f8178(Value lo_55755, Value hi_55756, Value k_55757, Value green4_55726, Value i_55714, Value K2_55713, Value P15_55716, double h4_55717, double peak3_55719, double W9_55718) { 
return Value(function(w8179, "", 1, {green4_55726, lo_55755, hi_55756, i_55714, k_55757, K2_55713, P15_55716, Value(h4_55717), Value(peak3_55719), Value(W9_55718)}, 2));
}
// marterl 15489
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55983 = c[0]; Value q2_55984 = c[1]; Value T6_55985 = c[2]; 
const Value t112475 = K2_55983; needObject(t112475); Value c2_55986 = get(t112475, NM(160), SITE(74908)); Value L5_55987 = get(t112475, NM(192), SITE(74909)); Value css12_55988 = get(t112475, NM(263), SITE(74910)); const Value t112476 = T6_55985; needObject(t112476); Value x_55989 = get(t112476, NM(7), SITE(74911)); Value y_55990 = get(t112476, NM(8), SITE(74912)); Value m3_55991 = get(t112476, NM(265), SITE(74913)); Value fill_55992 = get(t112476, NM(182), SITE(74914)); Value ink2_55993 = get(t112476, NM(269), SITE(74915));
(void)({ const Value t112477 = ink2_55993; set(c2_55986, NM(179), t112477, SITE(74916)); t112477; });
(void)({ const double t112478 = 1.0; set(c2_55986, NM(183), Value(t112478), SITE(74917)); t112478; });
(void)({ const Value t112479 = T6_55985; ({ const Value t112480[] = {x_55989, y_55990, Value(0.5)}; invoke(t112479, NM(341), SITE(74918), t112480, uint32_t(3)); }); });
(void)({ const Value t112482 = ({ const Value t112481[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_55992, undefined, t112481, uint32_t(1)); }); set(c2_55986, NM(27), t112482, SITE(74919)); t112482; });
(void)({ const Value t112483 = c2_55986; invoke(t112483, NM(180), SITE(74920), nullptr, uint32_t(0)); });
(void)({ const Value t112484 = c2_55986; ({ const Value t112485[] = {Value((num(x_55989) - (0.1 * num(m3_55991)))), Value((num(y_55990) - (2.95 * num(m3_55991)))), Value((0.2 * num(m3_55991))), Value((2.95 * num(m3_55991)))}; invoke(t112484, NM(245), SITE(74921), t112485, uint32_t(4)); }); });
(void)({ const Value t112486 = c2_55986; invoke(t112486, NM(182), SITE(74922), nullptr, uint32_t(0)); });
(void)({ const Value t112487 = c2_55986; invoke(t112487, NM(180), SITE(74923), nullptr, uint32_t(0)); });
(void)({ const Value t112488 = c2_55986; ({ const Value t112489[] = {Value((num(x_55989) - (0.62 * num(m3_55991)))), Value((num(y_55990) - (2.35 * num(m3_55991))))}; invoke(t112488, NM(187), SITE(74924), t112489, uint32_t(2)); }); });
(void)({ const Value t112490 = c2_55986; ({ const Value t112491[] = {x_55989, Value((num(y_55990) - (2.9 * num(m3_55991))))}; invoke(t112490, NM(186), SITE(74925), t112491, uint32_t(2)); }); });
(void)({ const Value t112492 = c2_55986; ({ const Value t112493[] = {add(x_55989, Value((0.62 * num(m3_55991)))), Value((num(y_55990) - (2.35 * num(m3_55991))))}; invoke(t112492, NM(186), SITE(74926), t112493, uint32_t(2)); }); });
(void)({ const Value t112494 = c2_55986; ({ const Value t112495[] = {add(x_55989, Value((0.5 * num(m3_55991)))), Value((num(y_55990) - (1.3 * num(m3_55991))))}; invoke(t112494, NM(186), SITE(74927), t112495, uint32_t(2)); }); });
(void)({ const Value t112496 = c2_55986; ({ const Value t112497[] = {Value((num(x_55989) - (0.5 * num(m3_55991)))), Value((num(y_55990) - (1.3 * num(m3_55991))))}; invoke(t112496, NM(186), SITE(74928), t112497, uint32_t(2)); }); });
(void)({ const Value t112498 = c2_55986; invoke(t112498, NM(185), SITE(74929), nullptr, uint32_t(0)); });
(void)({ const Value t112499 = c2_55986; invoke(t112499, NM(182), SITE(74930), nullptr, uint32_t(0)); });
(void)({ const Value t112500 = c2_55986; invoke(t112500, NM(184), SITE(74931), nullptr, uint32_t(0)); });
(void)({ const Value t112501 = c2_55986; invoke(t112501, NM(180), SITE(74932), nullptr, uint32_t(0)); });
(void)({ const Value t112502 = c2_55986; ({ const Value t112503[] = {Value((num(x_55989) - (0.85 * num(m3_55991)))), Value((num(y_55990) - (2.3 * num(m3_55991))))}; invoke(t112502, NM(187), SITE(74933), t112503, uint32_t(2)); }); });
(void)({ const Value t112504 = c2_55986; ({ const Value t112505[] = {x_55989, Value((num(y_55990) - (3.1 * num(m3_55991))))}; invoke(t112504, NM(186), SITE(74934), t112505, uint32_t(2)); }); });
(void)({ const Value t112506 = c2_55986; ({ const Value t112507[] = {add(x_55989, Value((0.85 * num(m3_55991)))), Value((num(y_55990) - (2.3 * num(m3_55991))))}; invoke(t112506, NM(186), SITE(74935), t112507, uint32_t(2)); }); });
(void)({ const Value t112508 = c2_55986; ({ const Value t112509[] = {add(x_55989, Value((0.74 * num(m3_55991)))), Value((num(y_55990) - (2.16 * num(m3_55991))))}; invoke(t112508, NM(186), SITE(74936), t112509, uint32_t(2)); }); });
(void)({ const Value t112510 = c2_55986; ({ const Value t112511[] = {x_55989, Value((num(y_55990) - (2.86 * num(m3_55991))))}; invoke(t112510, NM(186), SITE(74937), t112511, uint32_t(2)); }); });
(void)({ const Value t112512 = c2_55986; ({ const Value t112513[] = {Value((num(x_55989) - (0.74 * num(m3_55991)))), Value((num(y_55990) - (2.16 * num(m3_55991))))}; invoke(t112512, NM(186), SITE(74938), t112513, uint32_t(2)); }); });
(void)({ const Value t112514 = c2_55986; invoke(t112514, NM(185), SITE(74939), nullptr, uint32_t(0)); });
(void)({ const Value t112517 = (less(get(K2_55983, NM(358), SITE(74940)), Value(0.4), 1) ? ({ const Value t112515[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_55992, undefined, t112515, uint32_t(1)); }) : ({ const Value t112516[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_55992, undefined, t112516, uint32_t(1)); })); set(c2_55986, NM(27), t112517, SITE(74941)); t112517; });
(void)({ const Value t112518 = c2_55986; invoke(t112518, NM(182), SITE(74942), nullptr, uint32_t(0)); });
(void)({ const Value t112519 = c2_55986; invoke(t112519, NM(184), SITE(74943), nullptr, uint32_t(0)); });
(void)({ const Value t112521 = ({ const Value t112520[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_55992, undefined, t112520, uint32_t(1)); }); set(c2_55986, NM(179), t112521, SITE(74944)); t112521; });
(void)({ const double t112522 = Jmax(1.0, (0.1 * num(m3_55991))); set(c2_55986, NM(183), Value(t112522), SITE(74945)); t112522; });
(void)({ const Value t112523 = c2_55986; invoke(t112523, NM(180), SITE(74946), nullptr, uint32_t(0)); });
(void)({ const Value t112524 = c2_55986; ({ const Value t112525[] = {x_55989, Value((num(y_55990) - (1.35 * num(m3_55991))))}; invoke(t112524, NM(187), SITE(74947), t112525, uint32_t(2)); }); });
(void)({ const Value t112526 = c2_55986; ({ const Value t112527[] = {x_55989, Value((num(y_55990) - (2.3 * num(m3_55991))))}; invoke(t112526, NM(186), SITE(74948), t112527, uint32_t(2)); }); });
(void)({ const Value t112528 = c2_55986; ({ const Value t112529[] = {Value((num(x_55989) - (0.36 * num(m3_55991)))), Value((num(y_55990) - (2.1 * num(m3_55991))))}; invoke(t112528, NM(187), SITE(74949), t112529, uint32_t(2)); }); });
(void)({ const Value t112530 = c2_55986; ({ const Value t112531[] = {add(x_55989, Value((0.36 * num(m3_55991)))), Value((num(y_55990) - (2.1 * num(m3_55991))))}; invoke(t112530, NM(186), SITE(74950), t112531, uint32_t(2)); }); });
(void)({ const Value t112532 = c2_55986; invoke(t112532, NM(184), SITE(74951), nullptr, uint32_t(0)); });
if (less(get(K2_55983, NM(358), SITE(74952)), Value(0.4), 0)) {
{
(void)({ const Value t112534 = ({ const Value t112533[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_55992, undefined, t112533, uint32_t(1)); }); set(c2_55986, NM(27), t112534, SITE(74953)); t112534; });
{ double e_55994 = (-2.0);
for (; (e_55994 < 3.0); (e_55994 = (e_55994 + 1.0))) {
{
(void)({ const Value t112536 = c2_55986; invoke(t112536, NM(180), SITE(74954), nullptr, uint32_t(0)); });
(void)({ const Value t112537 = c2_55986; ({ const Value t112538[] = {add(x_55989, Value(((e_55994 * 0.13) * num(m3_55991)))), Value((num(y_55990) - ((1.2 + (double(i32(e_55994) & i32(1.0)) * 0.1)) * num(m3_55991)))), Value((0.09 * num(m3_55991))), Value(0.0), Value(G.TAU11_682)}; invoke(t112537, NM(196), SITE(74955), t112538, uint32_t(5)); }); });
(void)({ const Value t112539 = c2_55986; invoke(t112539, NM(182), SITE(74956), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_55987, NM(224), SITE(74957)), Value(0.01), 1)) {
{
(void)({ const Value t112543 = ({ const Value t112540[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t112541 = L5_55987; ({ const Value t112542[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t112541, NM(132), SITE(74958), t112542, uint32_t(4)); }); }))))}; call(css12_55988, undefined, t112540, uint32_t(2)); }); set(c2_55986, NM(27), t112543, SITE(74959)); t112543; });
(void)({ const Value t112544 = c2_55986; ({ const Value t112545[] = {Value((num(x_55989) - 1.0)), Value((num(y_55990) - (1.5 * num(m3_55991)))), Value(2.0), Value(2.0)}; invoke(t112544, NM(46), SITE(74960), t112545, uint32_t(4)); }); });
}
}
return undefined;
}
// top3 17187
double f8304(Value a2_56760) { 
return (52.0 + (10.0 * std::cos((num(a2_56760) / 120.0))));
}
// function 17853
Value w8363(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57185 = c.fn->held_()[0];  Value _2_57186 = c[0]; Value e_57187 = c[1]; 
double a2_57188 = ({ double t116333 = (num(e_57187) / 30.0); (t116333 * G.TAU7_464); }); double r_57189 = ({ double t116338 = ({ double t116336 = (0.86 + ({ double t116335 = (0.14 * std::sin(((a2_57188 * 3.0) + (num(s2_57185) * 1.9)))); (t116335 * num(({ const Value t116334[] = {s2_57185, Value(41.0)}; call(G.hash_264, undefined, t116334, uint32_t(2)); }))); })); (t116336 + (0.1 * std::fabs(std::sin(num(add(Value((a2_57188 * 5.5)), s2_57185)))))); }); (t116338 + (0.05 * num(({ const Value t116337[] = {s2_57185, e_57187}; call(G.hash_264, undefined, t116337, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_57188) * 0.95) * r_57189)), Value((1.85 + ((std::sin(a2_57188) * ((std::sin(a2_57188) < 0.0) ? 0.95 : 1.2)) * r_57189)))});
}
// out 19143
Value w8457(const Call& c) { (void)c;     Value K2_57597 = c[0]; 
return Value((less(get(get(K2_57597, NM(192), SITE(78002)), NM(378), SITE(78003)), Value((-4.0)), 1) && less(get(get(K2_57597, NM(151), SITE(78004)), NM(134), SITE(78005)), Value(0.3), 0)));
}
// cyc 19146
Value w8460(const Call& c) { (void)c;     Value K2_57604 = c[0]; Value q2_57605 = c[1]; Value X_57606 = c[2]; Value dir_57607 = c[3]; Value way4_57608 = c[4]; Value i_57609 = c[5]; Value t117185 = c[6]; if (t117185.undef()) t117185 = Value(object()); Value o_57610 = t117185; 
return ({ const Value t117186 = K2_57604; ({ const Value t117187[] = {({ Obj* t117188 = object(9); t117188->put(NM(164), TX(2110)); t117188->put(NM(78), X_57606); t117188->put(NM(145), dir_57607); t117188->put(NM(188), Value(4.0)); t117188->put(NM(59), Value(1.8)); t117188->put(NM(297), ({ Value t117189 = listed({TX(6899), TX(6900), TX(6901), TX(6902)}); element(t117189, double(i32(num(i_57609)) & i32(3.0))); })); t117188->put(NM(574), Value((num(way4_57608) * 3.0))); t117188->put(NM(742), Value(less(get(get(K2_57604, NM(192), SITE(78013)), NM(378), SITE(78014)), Value(1.0), 1))); copyInto(t117188, o_57610); Value{t117188}; }), get(q2_57605, NM(139), SITE(78015)), Value(function(w8461, "", 1, {K2_57604, q2_57605}, 2))}; invoke(t117186, NM(1583), SITE(78016), t117187, uint32_t(3)); }); });
}
// species 20028
Value w8541(const Call& c) { (void)c;     Value r_58127 = c[0]; 
return (less(r_58127, Value(0.62), 0) ? listed({TX(91), Value(9.0), Value(16.0)}) : (less(r_58127, Value(0.78), 0) ? listed({TX(1920), Value(16.0), Value(25.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// altaz 21121
Value w8561(const Call& c) { Globals& G = *now_; (void)c;     Value ha_58155 = c[0]; Value dec_58156 = c[1]; Value lat2_58157 = c[2]; 
double s2_58158 = ((std::sin(num(lat2_58157)) * std::sin(num(dec_58156))) + ((std::cos(num(lat2_58157)) * std::cos(num(dec_58156))) * std::cos(num(ha_58155)))); double el2_58159 = std::asin(num(({ const Value t118612[] = {Value(s2_58158), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t118612, uint32_t(3)); })));
return made(SHAPE(1464), {Value(el2_58159), Value(std::atan2(((-std::cos(num(dec_58156))) * std::sin(num(ha_58155))), ((std::sin(num(dec_58156)) * std::cos(num(lat2_58157))) - ((std::cos(num(dec_58156)) * std::sin(num(lat2_58157))) * std::cos(num(ha_58155))))))});
}
// function 21403
Value w8594(const Call& c) { (void)c;   const double k_58288 = num(c.fn->held_()[0]);  Value v_58289 = c[0]; 
return Value(Jmin(255.0, (num(v_58289) * k_58288)));
}
// formsOf 22465
Value w8628(const Call& c) { Globals& G = *now_; (void)c;     Value i_58398 = c[0]; 
return ({ const Value t118974 = G.kept2_896; const Value t118975 = i_58398; Value t118973 = element(t118974, t118975); if (t118973.none()) { t118973 = ({ const Value t118977 = ({ const Value t118976 = element(G.FORMS_895, i_58398); truthy(t118976) ? t118976 : Value(array()); }); ({ const Value t118978[] = {Value(function(w8629, "", 1, {i_58398}, 2))}; invoke(t118977, NM(16), SITE(79011), t118978, uint32_t(1)); }); }); put(t118974, t118975, t118973); } t118973; });
}
// HAND2 23264
Value w8682(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58654 = c[0]; 
Value d_58655 = ({ const Value t119400[] = {({ const Value t119401[] = {get(a2_58654, NM(620), SITE(79203)), get(a2_58654, NM(2850), SITE(79204))}; call(G.sub_946, undefined, t119401, uint32_t(2)); })}; call(G.unit_949, undefined, t119400, uint32_t(1)); });
return listed({({ const Value t119402[] = {({ const Value t119403[] = {get(a2_58654, NM(350), SITE(79205)), get(a2_58654, NM(2850), SITE(79206)), Value(0.8)}; call(G.at3_954, undefined, t119403, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_955, undefined, t119402, uint32_t(3)); }), ({ const Value t119404[] = {get(a2_58654, NM(2850), SITE(79207)), Value(3.6), Value(3.8)}; call(G.st_955, undefined, t119404, uint32_t(3)); }), ({ const Value t119405[] = {({ const Value t119406[] = {get(a2_58654, NM(620), SITE(79208)), d_58655, Value((-2.6))}; call(G.add_945, undefined, t119406, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_955, undefined, t119405, uint32_t(3)); }), ({ const Value t119407[] = {({ const Value t119408[] = {get(a2_58654, NM(620), SITE(79209)), d_58655, Value(1.2)}; call(G.add_945, undefined, t119408, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_955, undefined, t119407, uint32_t(3)); }), ({ const Value t119409[] = {({ const Value t119410[] = {get(a2_58654, NM(620), SITE(79210)), d_58655, Value(3.4)}; call(G.add_945, undefined, t119410, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_955, undefined, t119409, uint32_t(3)); })});
}
// without 23662
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value t_58812 = c[0]; Value S37_58813 = c[1]; 
return (truthy(S37_58813) ? ({ const Value t119737 = ({ const Value t119736[] = {t_58812}; call(G.split_988, undefined, t119736, uint32_t(1)); }); ({ const Value t119738[] = {Value(function(w8742, "", 2, {S37_58813}, 2))}; invoke(t119737, NM(53), SITE(79417), t119738, uint32_t(1)); }); }) : t_58812);
}
// taken 29873
Value w8929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59324 = c[0]; 
return Value((!!truthy(({ Value t120904; t120904 = ({ const Value t120905 = get(self, NM(2161), SITE(80278)); if (t120905.none()) goto L120903; get(t120905, NM(204), SITE(80279)); }); L120903: t120904; })) && (std::fabs((num(s2_59324) - num(get(get(self, NM(2161), SITE(80280)), NM(78), SITE(80281))))) < 48.0)));
}
// function 30107
Value w8951(const Call& c) { (void)c;   const Value s2_59438 = c.fn->held_()[0];  Value o_59461 = c[0]; 
return Value(({ Value t121317 = get(o_59461, NM(78), SITE(80708)); less(t121317, add(s2_59438, Value(620.0)), 1); }));
}
// roomy 30392
Value w8985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59622 = c[0]; Value b_59623 = c[1]; 
Value E2_59624 = get(get(self, NM(571), SITE(81160)), NM(316), SITE(81161));
if (truthy(E2_59624)) {
{
{ Value x_59625 = a2_59622;
for (; less(x_59625, b_59623, 0); (void)(x_59625 = add(x_59625, Value(20.0)))) {
if ((less(({ const Value t121723 = E2_59624; ({ const Value t121724[] = {x_59625, Value(1.0)}; invoke(t121723, NM(1370), SITE(81162), t121724, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t121725 = E2_59624; ({ const Value t121726[] = {x_59625, Value((-1.0))}; invoke(t121725, NM(1370), SITE(81163), t121726, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// stop 30813
Value w9022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59785 = c[0]; Value ds_59786 = c[1]; Value v_59787 = c[2]; 
Value T6_59788 = get(self, NM(571), SITE(81629));
if (((!truthy(get(T6_59788, NM(505), SITE(81630))) || !truthy(ds_59786)) || less(get(T6_59788, NM(272), SITE(81631)), Value(6.0), 1))) {
return ds_59786;
}
Value room9_59789 = Value(std::fabs(num(ds_59786))); Value who3_59790 = null; Value what_59791 = TX(2);
if (less(ds_59786, Value(0.0), 0)) {
{
Value me_59793 = ({ const Value t122178[] = {T6_59788}; call(G.mine2_1205, undefined, t122178, uint32_t(1)); }); double h4_59794 = ((num(get(T6_59788, NM(59), SITE(81632))) / 2.0) + 0.03); double y02_59795 = ({ Value t122179 = get(me_59793, NM(8), SITE(81633)); (num(t122179) - (std::tan(num(get(me_59793, NM(126), SITE(81634)))) * h4_59794)); });
for (Walk t122180(get(T6_59788, NM(204), SITE(81635))); t122180.next();) { Value o_59796 = t122180.now();
{
if (!({ double t122182 = std::fabs((num(get(o_59796, NM(78), SITE(81636))) - num(s2_59785))); (t122182 < (({ double t122181 = (num(get(o_59796, NM(59), SITE(81637))) / 2.0); (t122181 + (num(get(T6_59788, NM(59), SITE(81638))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t122183(f793(T6_59788, o_59796, G.B_1211)); t122183.next();) { Value b_59797 = t122183.now();
{
double g_59798 = ({ double t122185 = ({ double t122184 = (num(s2_59785) - h4_59794); (t122184 - num(get(b_59797, NM(78), SITE(81639)))); }); (t122185 - num(get(b_59797, NM(203), SITE(81640)))); });
if ((((less(get(b_59797, NM(78), SITE(81641)), s2_59785, 1) || less(Value(g_59798), room9_59789, 1)) || (g_59798 < (-1.2))) || !(({ Value t122189 = ({ Value t122186 = get(me_59793, NM(4), SITE(81642)); add(t122186, get(b_59797, NM(4), SITE(81643))); }); (num(t122189) - std::fabs((num(({ Value t122188 = get(b_59797, NM(8), SITE(81644)); add(t122188, Value(({ double t122187 = std::tan(num(get(b_59797, NM(126), SITE(81645)))); (t122187 * num(get(b_59797, NM(203), SITE(81646)))); }))); })) - y02_59795))); }) > 0.05))) {
continue;
}
(void)(room9_59789 = Value(Jmax(0.0, g_59798)));
(void)(who3_59790 = o_59796);
}
}
}
}
if (truthy(who3_59790)) {
(void)({ const Value t122190 = get(T6_59788, NM(154), SITE(81647)); set(self, NM(1494), t122190, SITE(81648)); t122190; });
}
}
} else {
if (less(v_59787, Value(3.0), 0)) {
{
Value E2_59799 = ({ const Value t122191 = get(T6_59788, NM(1508), SITE(81649)); ({ const Value t122192[] = {s2_59785, add(ds_59786, Value(1.0))}; invoke(t122191, NM(76), SITE(81650), t122192, uint32_t(2)); }); });
if (truthy(({ const Value t122194 = E2_59799; !truthy(t122194) ? t122194 : Value(({ Value t122193 = get(E2_59799, NM(248), SITE(81651)); less(t122193, room9_59789, 0); })); }))) {
{
(void)(room9_59789 = get(E2_59799, NM(248), SITE(81652)));
(void)(what_59791 = get(E2_59799, NM(116), SITE(81653)));
}
}
}
}
}
if ((!truthy(who3_59790) && !truthy(what_59791))) {
return ds_59786;
}
double k_59792 = (std::fabs(num(v_59787)) * 3.6);
if (((k_59792 > 0.7) && !((({ Value t122196 = get(T6_59788, NM(154), SITE(81654)); (num(t122196) - num(({ const Value t122195 = get(self, NM(1250), SITE(81655)); !t122195.none() ? t122195 : Value((-9.0)); }))); }) < 0.8) && ({ Value t122197 = get(T6_59788, NM(154), SITE(81656)); less(t122197, get(self, NM(1250), SITE(81657)), 3); })))) {
{
(void)({ const Value t122198 = made(SHAPE(1529), {Value(k_59792), what_59791, who3_59790}); set(self, NM(1031), t122198, SITE(81658)); t122198; });
if (truthy(who3_59790)) {
{
(void)({ Value t122200 = who3_59790; ({ const Value t122199 = get(T6_59788, NM(154), SITE(81659)); set(t122200, NM(1031), t122199, SITE(81660)); t122199; }); });
({ const Value t122201 = self; const Value t122203 = get(t122201, NM(1940), SITE(81661)); const double t122204 = (num(t122203) + 1.0); set(t122201, NM(1940), Value(t122204), SITE(81662)); t122204; });
}
}
}
}
if ((k_59792 > 0.7)) {
(void)({ const Value t122205 = get(T6_59788, NM(154), SITE(81663)); set(self, NM(1250), t122205, SITE(81664)); t122205; });
}
return Value((Jsign(num(ds_59786)) * num(room9_59789)));
}
// slip 31053
Value w9044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59923 = c[0]; Value z_59924 = c[1]; 
return Value((less(get(o_59923, NM(145), SITE(81955)), Value(0.0), 1) ? ({ double t122489 = (num(z_59924) - G.OURS_269); (t122489 / G.LANE_268); }) : ({ double t122492 = (num(get(get(o_59923, NM(763), SITE(81952)), NM(265), SITE(81953))) - 1.0); (t122492 - ({ double t122491 = (num(z_59924) - num(({ const Value t122490[] = {get(o_59923, NM(763), SITE(81954))}; call(G.base_275, undefined, t122490, uint32_t(1)); }))); (t122491 / G.LANE_268); })); })));
}
// gas_ 32652
Value w9169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60741 = c[0]; Value a2_60742 = c[1]; Value gap3_60743 = c[2]; Value A3_60744 = c[3]; Value was_60745 = c[4]; 
Value T6_60746 = get(self, NM(571), SITE(84347)); Value v_60747 = get(T6_60746, NM(188), SITE(84348));
if (equal(get(o_60741, NM(2911), SITE(84349)), Value(3.0))) {
return Value(Jmin(num(a2_60742), num(({ const Value t124811[] = {Value((({ double t124812 = Jmax(0.0, (num(v_60747) - 2.5)); (t124812 - num(get(o_60741, NM(188), SITE(84350)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_260, undefined, t124811, uint32_t(3)); }))));
}
if ((!less(get(o_60741, NM(2911), SITE(84351)), Value(0.0), 1) || less(get(o_60741, NM(188), SITE(84352)), Value(4.0), 1))) {
return a2_60742;
}
double miss_60748 = ({ Value t124815 = ({ const Value t124813 = self; ({ const Value t124814[] = {o_60741}; invoke(t124813, NM(1284), SITE(84353), t124814, uint32_t(1)); }); }); (num(t124815) - num(get(o_60741, NM(54), SITE(84354)))); });
if (equal(get(o_60741, NM(2911), SITE(84355)), Value(2.0))) {
(void)({ const double t124816 = 1.0; set(o_60741, NM(2994), Value(t124816), SITE(84356)); t124816; });
}
if (((miss_60748 > 0.03) && less(gap3_60743, Value(14.0), 0))) {
{
Value run9_60749 = ({ const Value t124817 = self; ({ const Value t124818[] = {o_60741, Value(miss_60748)}; invoke(t124817, NM(362), SITE(84357), t124818, uint32_t(2)); }); });
if (((((less(get(o_60741, NM(188), SITE(84358)), Value(0.1), 0) && (std::fabs(num(v_60747)) < 0.3)) && less(gap3_60743, ({ Value t124819 = add(Value(0.5), run9_60749); add(t124819, Value((equal(was_60745, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_60744, NM(694), SITE(84359)), Value(2.5), 1)) && ({ Value t124821 = ({ const Value t124820 = get(o_60741, NM(2990), SITE(84360)); truthy(t124820) ? t124820 : Value(0.0); }); less(t124821, Value((G.BACK_1244 - 0.1)), 0); }))) {
{
(void)({ const double t124822 = 2.0; set(o_60741, NM(2994), Value(t124822), SITE(84361)); t124822; });
return Value(Jmin(num(a2_60742), 0.0));
}
}
if (equal(get(o_60741, NM(2911), SITE(84362)), Value(2.0))) {
return Value(((less(gap3_60743, add(Value(0.3), run9_60749), 1) || (less(get(o_60741, NM(188), SITE(84365)), Value(0.5), 0) && less(gap3_60743, Value((0.3 + (num(run9_60749) * 0.8))), 1))) ? Jmin(num(a2_60742), ((2.4 - num(get(o_60741, NM(188), SITE(84363)))) * 1.5)) : Jmin(num(a2_60742), (less(get(o_60741, NM(188), SITE(84364)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_60742;
}
// touch 33048
Value w9208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60903 = c[0]; 
return Value((num(add(({ Value t125322 = ({ const Value t125320[] = {o_60903}; call(G.halfOf_1216, undefined, t125320, uint32_t(1)); }); add(t125322, ({ const Value t125321[] = {self}; call(G.halfOf_1216, undefined, t125321, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// down 34018
Value w9256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_61285 = c[0]; Value dt_61286 = c[1]; Value s2_61287 = c[2]; Value v_61288 = c[3]; const Value t126784 = c[4]; needObject(t126784); Value want_61289 = get(t126784, NM(2491), SITE(86785)); Value odd3_61290 = get(t126784, NM(2865), SITE(86786)); Value idler_61291 = get(t126784, NM(2866), SITE(86787)); Value inLane2_61292 = get(t126784, NM(3024), SITE(86788)); Value m3_61293 = get(t126784, NM(265), SITE(86789)); Value me_61294 = get(t126784, NM(1023), SITE(86790)); Value q2_61295 = get(t126784, NM(763), SITE(86791)); 
if ((less(get(o_61285, NM(2988), SITE(86792)), Value(0.0), 1) && ({ Value t126786 = get(o_61285, NM(78), SITE(86793)); less(t126786, add(({ Value t126785 = add(s2_61287, me_61294); add(t126785, Value((num(get(o_61285, NM(59), SITE(86794))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t126790 = m3_61293; !truthy(t126790) ? t126790 : Value((std::fabs(({ Value t126789 = get(o_61285, NM(54), SITE(86795)); (num(t126789) - num(({ const Value t126787 = self; ({ const Value t126788[] = {o_61285, get(o_61285, NM(558), SITE(86796)), q2_61295}; invoke(t126787, NM(485), SITE(86797), t126788, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_61296 = less(get(o_61285, NM(145), SITE(86798)), Value(0.0), 1); Value B13_61297 = ({ const Value t126791 = self; ({ const Value t126792[] = {o_61285, (truthy(m3_61293) ? ({ const Value t126793 = self; ({ const Value t126794[] = {o_61285, Value((num(get(o_61285, NM(558), SITE(86799))) - 1.0)), q2_61295}; invoke(t126793, NM(485), SITE(86800), t126794, uint32_t(3)); }); }) : Value(0.0)), G.F2_1282}; invoke(t126791, NM(122), SITE(86801), t126792, uint32_t(3)); }); });
bool clear2_61298 = (((({ Value t126797 = get(B13_61297, NM(387), SITE(86802)); less(t126797, Value(({ double t126796 = (9.0 + (0.35 * num(get(o_61285, NM(188), SITE(86803))))); (t126796 + (Jmax(0.0, ({ Value t126795 = get(o_61285, NM(188), SITE(86804)); (num(t126795) - num(get(B13_61297, NM(2995), SITE(86805)))); })) * 6.0)); })), 1); }) && ({ Value t126800 = get(B13_61297, NM(694), SITE(86806)); less(t126800, Value(({ double t126799 = (4.0 + (0.16 * num(get(o_61285, NM(188), SITE(86807))))); (t126799 + (Jmax(0.0, ({ Value t126798 = get(B13_61297, NM(3001), SITE(86808)); (num(t126798) - num(get(o_61285, NM(188), SITE(86809)))); })) * 3.0)); })), 1); })) && less(get(o_61285, NM(2481), SITE(86810)), Value(1.2), 1)) && ((!truthy(m3_61293) || less(want_61289, add(get(B13_61297, NM(2995), SITE(86811)), Value(1.5)), 0)) || ({ Value t126804 = get(B13_61297, NM(387), SITE(86812)); less(t126804, Value(({ double t126803 = (34.0 + (({ Value t126801 = get(o_61285, NM(188), SITE(86813)); (num(t126801) * num(get(o_61285, NM(330), SITE(86814)))); }) * 1.35)); (t126803 + (Jmax(0.0, ({ Value t126802 = get(o_61285, NM(188), SITE(86815)); (num(t126802) - num(get(B13_61297, NM(2995), SITE(86816)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t126807 = ({ const Value t126806 = ({ const bool t126805 = !clear2_61298; !t126805 ? Value(t126805) : m3_61293; }); !truthy(t126806) ? t126806 : Value(less(get(o_61285, NM(2481), SITE(86817)), Value(0.6), 1)); }); !truthy(t126807) ? t126807 : Value(!truthy(get(o_61285, NM(780), SITE(86818)))); }))) {
{
Value C7_61299 = ({ const Value t126808 = self; ({ const Value t126809[] = {o_61285, ({ const Value t126810 = self; ({ const Value t126811[] = {o_61285, get(o_61285, NM(558), SITE(86819)), q2_61295}; invoke(t126810, NM(485), SITE(86820), t126811, uint32_t(3)); }); }), G.F1_1281}; invoke(t126808, NM(122), SITE(86821), t126809, uint32_t(3)); }); }); double behind6_61300 = (truthy(({ const Value t126815 = ({ const bool t126814 = ours3_61296; !t126814 ? Value(t126814) : inLane2_61292; }); !truthy(t126815) ? t126815 : Value(less(s2_61287, get(o_61285, NM(78), SITE(86825)), 0)); })) ? ({ double t126813 = ({ double t126812 = ((num(get(o_61285, NM(78), SITE(86822))) - num(s2_61287)) - num(me_61294)); (t126812 - (num(get(o_61285, NM(59), SITE(86823))) / 2.0)); }); (t126813 / Jmax(0.1, (num(v_61288) - num(get(o_61285, NM(188), SITE(86824)))))); }) : 99.0);
if (((((({ Value t126816 = get(C7_61299, NM(694), SITE(86826)); less(t126816, get(C7_61299, NM(1023), SITE(86827)), 0); }) && (({ Value t126818 = get(C7_61299, NM(694), SITE(86828)); (num(t126818) / Jmax(0.1, ({ Value t126817 = get(C7_61299, NM(3001), SITE(86829)); (num(t126817) - num(get(o_61285, NM(188), SITE(86830)))); }))); }) < 6.0)) && ({ Value t126819 = get(C7_61299, NM(3001), SITE(86831)); less(t126819, add(get(o_61285, NM(188), SITE(86832)), Value(1.0)), 1); })) || ((behind6_61300 > 0.0) && less(Value(behind6_61300), (truthy(get(get(self, NM(1508), SITE(86835)), NM(132), SITE(86836))) ? ({ const Value t126820 = get(self, NM(1508), SITE(86833)); ({ const Value t126821[] = {o_61285}; invoke(t126820, NM(1745), SITE(86834), t126821, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_61285, NM(2877), SITE(86837)), Value(0.0), 1))) {
(void)(clear2_61298 = (({ Value t126824 = get(B13_61297, NM(387), SITE(86838)); less(t126824, Value(({ double t126823 = (6.0 + (0.22 * num(get(o_61285, NM(188), SITE(86839))))); (t126823 + (Jmax(0.0, ({ Value t126822 = get(o_61285, NM(188), SITE(86840)); (num(t126822) - num(get(B13_61297, NM(2995), SITE(86841)))); })) * 1.8)); })), 1); }) && ({ Value t126827 = get(B13_61297, NM(694), SITE(86842)); less(t126827, Value(({ double t126826 = (3.0 + (0.1 * num(get(o_61285, NM(188), SITE(86843))))); (t126826 + (Jmax(0.0, ({ Value t126825 = get(B13_61297, NM(3001), SITE(86844)); (num(t126825) - num(get(o_61285, NM(188), SITE(86845)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t126840 = ({ const Value t126835 = ({ const Value t126833 = ({ const Value t126832 = ({ const Value t126831 = ({ const Value t126830 = ({ const Value t126829 = ({ const bool t126828 = clear2_61298; !t126828 ? Value(t126828) : get(get(self, NM(1508), SITE(86846)), NM(132), SITE(86847)); }); !truthy(t126829) ? t126829 : m3_61293; }); !truthy(t126830) ? t126830 : Value(ours3_61296); }); !truthy(t126831) ? t126831 : inLane2_61292; }); !truthy(t126832) ? t126832 : Value(less(s2_61287, get(o_61285, NM(78), SITE(86848)), 0)); }); !truthy(t126833) ? t126833 : Value(less(v_61288, get(o_61285, NM(188), SITE(86849)), 1)); }); !truthy(t126835) ? t126835 : Value((std::fabs(({ Value t126834 = get(get(self, NM(1508), SITE(86850)), NM(558), SITE(86851)); (num(t126834) - num(get(o_61285, NM(558), SITE(86852)))); })) < 0.6)); }); !truthy(t126840) ? t126840 : ({ const Value t126836 = get(self, NM(1508), SITE(86853)); ({ const Value t126837[] = {o_61285, Value(({ double t126839 = ({ double t126838 = ((num(get(o_61285, NM(78), SITE(86854))) - num(s2_61287)) - num(me_61294)); (t126838 - (num(get(o_61285, NM(59), SITE(86855))) / 2.0)); }); (t126839 / (num(v_61288) - num(get(o_61285, NM(188), SITE(86856))))); }))}; invoke(t126836, NM(1694), SITE(86857), t126837, uint32_t(2)); }); }); }))) {
(void)(clear2_61298 = false);
}
if (({ Value t126841 = get(B13_61297, NM(1023), SITE(86858)); less(t126841, Value((3.0 + (Jmax(0.0, (num(v_61288) - num(get(o_61285, NM(188), SITE(86859))))) * 2.0))), 0); })) {
(void)(clear2_61298 = false);
}
if (truthy(({ const Value t126845 = ({ const Value t126844 = odd3_61290; !truthy(t126844) ? t126844 : Value(({ Value t126843 = get(o_61285, NM(78), SITE(86860)); less(t126843, ({ Value t126842 = add(s2_61287, Value(9.0)); add(t126842, Value((num(get(o_61285, NM(59), SITE(86861))) / 2.0))); }), 0); })); }); !truthy(t126845) ? t126845 : Value(((num(s2_61287) - num(get(o_61285, NM(78), SITE(86862)))) < 90.0)); }))) {
(void)(clear2_61298 = false);
}
if (truthy(({ const Value t126849 = ({ const Value t126847 = ({ const Value t126846 = idler_61291; !truthy(t126846) ? t126846 : Value(!truthy(odd3_61290)); }); !truthy(t126847) ? t126847 : Value(ours3_61296); }); !truthy(t126849) ? t126849 : Value(({ double t126848 = std::fabs((num(get(o_61285, NM(78), SITE(86863))) - num(s2_61287))); (t126848 < (14.0 + (num(get(o_61285, NM(59), SITE(86864))) / 2.0))); })); }))) {
(void)(clear2_61298 = false);
}
if (truthy(({ const Value t126850 = get(o_61285, NM(1085), SITE(86865)); truthy(t126850) ? t126850 : Value(less(get(o_61285, NM(2878), SITE(86866)), Value(0.0), 1)); }))) {
(void)(clear2_61298 = false);
}
(void)({ const Value t126851 = o_61285; const Value t126853 = get(t126851, NM(2878), SITE(86867)); const double t126854 = (num(t126853) - num(dt_61286)); set(t126851, NM(2878), Value(t126854), SITE(86868)); t126854; });
if (clear2_61298) {
{
({ const Value t126855 = o_61285; const Value t126857 = get(t126855, NM(558), SITE(86869)); const double t126858 = (num(t126857) - 1.0); set(t126855, NM(558), Value(t126858), SITE(86870)); t126858; });
(void)({ const double t126859 = 0.0; set(o_61285, NM(2481), Value(t126859), SITE(86871)); t126859; });
}
}
}
return undefined;
}
// phone 34460
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value t_61367 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t126955[] = {Value((num(t_61367) * 7.0))}; call(G.sin2_1299, undefined, t126955, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// sing 34568
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value t_61437 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t127087[] = {Value((num(t_61437) * 1.5))}; call(G.sin2_1299, undefined, t127087, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t127088[] = {Value(((num(t_61437) * 1.5) + 0.9))}; call(G.sin2_1299, undefined, t127088, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t127089[] = {Value((num(t_61437) * 2.0))}; call(G.sin2_1299, undefined, t127089, uint32_t(1)); })))))});
}
// foot_ 35773
Value w9411(const Call& c) { Globals& G = *now_; (void)c;     Value ph_61595 = c[0]; Value S37_61596 = c[1]; Value duty_61597 = c[2]; Value up6_61598 = c[3]; 
double p_61599 = (num(ph_61595) - num(({ const Value t127358[] = {ph_61595}; call(G.floor_1329, undefined, t127358, uint32_t(1)); })));
if (less(Value(p_61599), duty_61597, 0)) {
return listed({Value((num(S37_61596) * (1.0 - ((2.0 * p_61599) / num(duty_61597))))), Value(0.0)});
}
double q2_61600 = ({ double t127359 = (p_61599 - num(duty_61597)); (t127359 / (1.0 - num(duty_61597))); }); double e_61601 = ((q2_61600 * q2_61600) * (3.0 - (2.0 * q2_61600)));
return listed({Value((num(S37_61596) * ((-1.0) + (2.0 * e_61601)))), Value((num(up6_61598) * Jpow(num(({ const Value t127360[] = {Value((q2_61600 * num(G.PI4_1330)))}; call(G.sin3_1321, undefined, t127360, uint32_t(1)); })), 1.2)))});
}
// spell 35779
Value w9412(const Call& c) { Globals& G = *now_; (void)c;     Value T6_61602 = c[0]; Value id_61603 = c[1]; Value every2_61604 = c[2]; Value chance_61605 = c[3]; Value from3_61606 = c[4]; Value to2_61607 = c[5]; Value ramp_61608 = c[6]; Value n3_61609 = c[7]; 
double u_61610 = ({ double t127362 = (num(T6_61602) / num(every2_61604)); (t127362 + Jmod(({ double t127361 = (num(id_61603) * 0.37); (t127361 + (num(n3_61609) * 0.619)); }), 1.0)); }); Value i_61611 = ({ const Value t127363[] = {Value(u_61610)}; call(G.floor_1329, undefined, t127363, uint32_t(1)); }); double f3_61612 = (u_61610 - num(i_61611));
return Value((less(({ const Value t127367[] = {Value(double(i32(num(id_61603)) | i32(0.0))), n3_61609, i_61611}; call(G.hash_264, undefined, t127367, uint32_t(3)); }), chance_61605, 0) ? ({ Value t127366 = ({ const Value t127364[] = {Value(f3_61612), from3_61606, add(from3_61606, ramp_61608)}; call(G.ease_263, undefined, t127364, uint32_t(3)); }); (num(t127366) * (1.0 - num(({ const Value t127365[] = {Value(f3_61612), Value((num(to2_61607) - num(ramp_61608))), to2_61607}; call(G.ease_263, undefined, t127365, uint32_t(3)); })))); }) : 0.0));
}
// macaqueWalk 38269
Value w9440(const Call& c) { (void)c;      
return Value(0.4);
}
// tracks 38872
Value w9492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61957 = c[0]; 
Value R5_61958 = get(({ const Value t127987 = get(self, NM(4), SITE(87444)); ({ const Value t127988[] = {X_61957}; invoke(t127987, NM(118), SITE(87445), t127988, uint32_t(1)); }); }), NM(121), SITE(87446));
return Value(!!truthy(({ Value t127990; t127990 = ({ const Value t127991 = get(R5_61958, NM(93), SITE(87447)); if (t127991.none()) goto L127989; ({ const Value t127992[] = {Value(function(w9493, "", 1, {self}, 2))}; invoke(t127991, NM(56), SITE(87448), t127992, uint32_t(1)); }); }); L127989: t127990; })));
}
// function 39184
Value w9538(const Call& c) { (void)c;   const Value q3_62113 = c.fn->held_()[0]; const double mid5_62100 = num(c.fn->held_()[1]); const Value T6_62112 = c.fn->held_()[2]; const double far8_62114 = num(c.fn->held_()[3]);  Value q5_62127 = c[0]; 
return listed({q5_62127, get(f9536(q5_62127, q3_62113, mid5_62100, T6_62112, far8_62114), NM(508), SITE(87729))});
}
// function 40123
Value w9616(const Call& c) { (void)c;   const Value k_62461 = c.fn->held_()[0];  Value v_62462 = c[0]; 
return Value((num(v_62462) * num(k_62461)));
}
// rice 40179
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62484 = c[0]; Value i_62485 = c[1]; Value B13_62486 = c[2]; Value T6_62487 = c[3]; 
Value P15_62488 = get(T6_62487, NM(832), SITE(88478)); Value tile2_62489 = ({ const Value t129606[] = {K2_62484, T6_62487, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top_1525, undefined, t129606, uint32_t(3)); }); Value white2_62490 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_62491 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t129607 = B13_62486; ({ const Value t129608[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t129609[] = {white2_62490}; call(P15_62488, undefined, t129609, uint32_t(1)); })}; invoke(t129607, NM(245), SITE(88479), t129608, uint32_t(5)); }); });
(void)({ const Value t129610 = B13_62486; ({ const Value t129611[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t129612[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_62488, undefined, t129612, uint32_t(1)); }), Value(false)}; invoke(t129610, NM(245), SITE(88480), t129611, uint32_t(6)); }); });
if (less(get(B13_62486, NM(265), SITE(88481)), Value(6.0), 1)) {
(void)({ const Value t129613 = B13_62486; ({ const Value t129614[] = {({ Arr* t129615 = array(2); spread(t129615, ({ const Value t129616 = global(NM(175), SITE(88482)); ({ const Value t129617[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9620, "", 2, {}, 2))}; invoke(t129616, NM(131), SITE(88483), t129617, uint32_t(2)); }); })); spread(t129615, ({ const Value t129618 = global(NM(175), SITE(88484)); ({ const Value t129619[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9621, "", 2, {}, 2))}; invoke(t129618, NM(131), SITE(88485), t129619, uint32_t(2)); }); })); Value{t129615}; }), Value(0.8), Value(0.8), white2_62490}; invoke(t129613, NM(276), SITE(88486), t129614, uint32_t(4)); }); });
}
(void)({ const Value t129620 = B13_62486; ({ const Value t129621[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_62489}; invoke(t129620, NM(307), SITE(88487), t129621, uint32_t(2)); }); });
if (!truthy(get(T6_62487, NM(442), SITE(88488)))) {
(void)({ const Value t129622 = B13_62486; ({ const Value t129623[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_62489}; invoke(t129622, NM(245), SITE(88489), t129623, uint32_t(5)); }); });
}
if (less(get(B13_62486, NM(265), SITE(88490)), Value(5.0), 1)) {
(void)({ const Value t129624 = B13_62486; ({ const Value t129625[] = {({ const Value t129626[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_1524, undefined, t129626, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t129624, NM(276), SITE(88491), t129625, uint32_t(3)); }); });
}
(void)({ const Value t129627[] = {B13_62486, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t129628[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_62488, undefined, t129628, uint32_t(1)); })}; call(G.lone2_1529, undefined, t129627, uint32_t(6)); });
(void)({ const Value t129629[] = {B13_62486, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t129630[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_62488, undefined, t129630, uint32_t(1)); }), Value(false)}; call(G.lone2_1529, undefined, t129629, uint32_t(7)); });
(void)({ const Value t129631 = B13_62486; ({ const Value t129632[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t129633[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_62488, undefined, t129633, uint32_t(1)); })}; invoke(t129631, NM(245), SITE(88492), t129632, uint32_t(5)); }); });
if (less(get(B13_62486, NM(265), SITE(88493)), Value(6.0), 1)) {
(void)({ const Value t129634 = B13_62486; ({ const Value t129635[] = {({ const Value t129636[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_1524, undefined, t129636, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t129634, NM(276), SITE(88494), t129635, uint32_t(3)); }); });
}
(void)({ const Value t129637 = B13_62486; ({ const Value t129638[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t129639[] = {K2_62484, T6_62487, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top_1525, undefined, t129639, uint32_t(3)); })}; invoke(t129637, NM(307), SITE(88495), t129638, uint32_t(2)); }); });
(void)({ const Value t129640 = T6_62487; ({ const Value t129641[] = {B13_62486}; invoke(t129640, NM(430), SITE(88496), t129641, uint32_t(1)); }); });
(void)({ const Value t129642 = B13_62486; ({ const Value t129643[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t129644[] = {band7_62491}; call(P15_62488, undefined, t129644, uint32_t(1)); })}; invoke(t129642, NM(245), SITE(88497), t129643, uint32_t(5)); }); });
(void)({ const Value t129645 = B13_62486; ({ const Value t129646[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t129647[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_62488, undefined, t129647, uint32_t(1)); }), Value(false)}; invoke(t129645, NM(245), SITE(88498), t129646, uint32_t(6)); }); });
(void)({ const Value t129648[] = {K2_62484, B13_62486, T6_62487, TX(7175), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_1522, undefined, t129648, uint32_t(8)); });
(void)({ const Value t129649 = B13_62486; ({ const Value t129650[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t129651[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_62488, undefined, t129651, uint32_t(1)); })}; invoke(t129649, NM(245), SITE(88499), t129650, uint32_t(5)); }); });
(void)({ const Value t129652 = B13_62486; ({ const Value t129653[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t129654[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_62488, undefined, t129654, uint32_t(1)); })}; invoke(t129652, NM(245), SITE(88500), t129653, uint32_t(5)); }); });
if (!truthy(get(T6_62487, NM(442), SITE(88501)))) {
{ double e_62496 = 0.0;
for (; (e_62496 < 3.0); (e_62496 = (e_62496 + 1.0))) {
{
double x_62497 = ((-21.0) + (e_62496 * 3.7)); Value q2_62498 = ({ const Value t129656[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_62488, undefined, t129656, uint32_t(1)); });
(void)({ const Value t129657 = B13_62486; ({ const Value t129658[] = {listed({listed({Value(x_62497), Value(0.4)}), listed({Value(x_62497), Value(1.02)}), listed({Value((x_62497 + 1.9)), Value(1.02)}), listed({Value((x_62497 + 1.9)), Value(1.75)}), listed({Value((x_62497 + 2.7)), Value(1.75)}), listed({Value((x_62497 + 3.15)), Value(1.1)}), listed({Value((x_62497 + 3.15)), Value(0.4)})}), q2_62498}; invoke(t129657, NM(307), SITE(88502), t129658, uint32_t(2)); }); });
(void)({ const Value t129659 = B13_62486; ({ const Value t129660[] = {listed({listed({Value((x_62497 + 2.0)), Value(1.1)}), listed({Value((x_62497 + 2.0)), Value(1.62)}), listed({Value((x_62497 + 2.62)), Value(1.62)}), listed({Value((x_62497 + 2.95)), Value(1.1)})}), ({ const Value t129661[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_62488, undefined, t129661, uint32_t(1)); })}; invoke(t129659, NM(307), SITE(88503), t129660, uint32_t(2)); }); });
for (Walk t129662(listed({Value(0.55), Value(2.6)})); t129662.next();) { Value u_62499 = t129662.now();
(void)({ const Value t129663 = B13_62486; ({ const Value t129664[] = {add(Value(x_62497), u_62499), Value(0.3), Value(0.3), ({ const Value t129665[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_62488, undefined, t129665, uint32_t(1)); })}; invoke(t129663, NM(262), SITE(88504), t129664, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// roomOf 40634
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value world_62569 = c[0]; Value i_62570 = c[1]; 
Value R5_62571 = ({ const Value t129835 = G.made4_1543; ({ const Value t129836[] = {i_62570}; invoke(t129835, NM(197), SITE(88595), t129836, uint32_t(1)); }); });
if (({ Value t129837 = R5_62571; equal(t129837, ({ 0.0; undefined; })); })) {
{
Value s2_62572 = get(get(world_62569, NM(79), SITE(88596)), NM(561), SITE(88597)); Value rk_62573 = ({ const Value t129838[] = {get(get(world_62569, NM(79), SITE(88598)), NM(50), SITE(88599)), i_62570}; call(G.kindOf_647, undefined, t129838, uint32_t(2)); }); Value q2_62574 = (truthy(({ const Value t129853 = element(G.ROOMS_1520, rk_62573); truthy(t129853) ? t129853 : ({ Value t129851; t129851 = ({ const Value t129852 = s2_62572; if (t129852.none()) goto L129850; get(t129852, NM(388), SITE(88605)); }); L129850: t129851; }); })) ? ({ const Value t129844 = element(G.ROOMS_1520, rk_62573); truthy(t129844) ? t129844 : ({ Value t129840; t129840 = ({ const Value t129841 = s2_62572; const Value t129842 = get(t129841, NM(430), SITE(88600)); if (t129842.none()) goto L129839; ({ const Value t129843[] = {i_62570}; call(t129842, t129841, t129843, uint32_t(1)); }); }); L129839: t129840; }); }) : ({ const Value t129849 = ({ const Value t129848 = ({ Value t129846 = G.ROOMS2_1542; element(t129846, ({ const Value t129845[] = {get(get(world_62569, NM(79), SITE(88601)), NM(50), SITE(88602)), i_62570}; call(G.kindOf_647, undefined, t129845, uint32_t(2)); })); }); truthy(t129848) ? t129848 : ({ Value t129847 = G.ROOMS2_1542; element(t129847, get(i_62570, NM(122), SITE(88603))); }); }); truthy(t129849) ? t129849 : get(G.ROOMS2_1542, NM(561), SITE(88604)); }));
(void)({ const Value t129854 = G.made4_1543; ({ const Value t129855[] = {i_62570, (R5_62571 = (truthy(q2_62574) ? ({ Obj* t129856 = object(1); copyInto(t129856, q2_62574); Value{t129856}; }) : null))}; invoke(t129854, NM(200), SITE(88606), t129855, uint32_t(2)); }); });
}
}
return R5_62571;
}
// step 40734
Value w9651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_62619 = c[0]; 
(void)({ const Value t129998 = get(st6_62619, NM(586), SITE(88679)); set(self, NM(586), t129998, SITE(88680)); t129998; });
Value f3_62620 = get(st6_62619, NM(478), SITE(88681)); Value i_62621 = ({ Value t130000; t130000 = ({ const Value t130001 = f3_62620; if (t130001.none()) goto L129999; get(t130001, NM(561), SITE(88682)); }); L129999: t130000; }); Value dt_62622 = ({ const Value t130002[] = {Value(({ Value t130004 = get(st6_62619, NM(154), SITE(88683)); (num(t130004) - num(({ const Value t130003 = get(self, NM(154), SITE(88684)); !t130003.none() ? t130003 : get(st6_62619, NM(154), SITE(88685)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_260, undefined, t130002, uint32_t(3)); });
(void)({ const Value t130005 = get(st6_62619, NM(154), SITE(88686)); set(self, NM(154), t130005, SITE(88687)); t130005; });
if ((!truthy(i_62621) || (std::fabs(({ Value t130006 = get(st6_62619, NM(78), SITE(88688)); (num(t130006) - num(get(i_62621, NM(78), SITE(88689)))); })) > 420.0))) {
{
(void)({ const double t130007 = 0.0; set(get(self, NM(204), SITE(88690)), NM(55), Value(t130007), SITE(88691)); t130007; });
(void)({ const Value t130008 = null; set(self, NM(141), t130008, SITE(88692)); t130008; });
(void)({ const double t130009 = 0.0; set(self, NM(132), Value(t130009), SITE(88693)); t130009; });
return undefined;
}
}
if (!equal(i_62621, get(self, NM(141), SITE(88694)))) {
{
(void)({ const Value t130010 = i_62621; set(self, NM(141), t130010, SITE(88695)); t130010; });
(void)({ const double t130011 = 0.0; set(get(self, NM(204), SITE(88696)), NM(55), Value(t130011), SITE(88697)); t130011; });
(void)({ const double t130012 = 0.0; set(self, NM(132), Value(t130012), SITE(88698)); t130012; });
(void)({ const double t130013 = 0.0; set(self, NM(535), Value(t130013), SITE(88699)); t130013; });
(void)({ const double t130014 = Jmod(std::floor(num(get(st6_62619, NM(154), SITE(88700)))), 9973.0); set(self, NM(146), Value(t130014), SITE(88701)); t130014; });
(void)({ const Value t130017 = ({ Value t130015 = get(i_62621, NM(57), SITE(88702)); Value t130016 = get(i_62621, NM(78), SITE(88703)); f1051(t130015, t130016, get(get(get(self, NM(4), SITE(88704)), NM(79), SITE(88705)), NM(50), SITE(88706))); }); set(self, NM(945), t130017, SITE(88707)); t130017; });
if (equal(get(i_62621, NM(57), SITE(88708)), TX(42))) {
(void)({ const Value t130018 = self; invoke(t130018, NM(2586), SITE(88709), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t130020 = ({ const Value t130019 = get(f3_62620, NM(1060), SITE(88710)); !t130019.none() ? t130019 : Value((-1.0)); }); set(self, NM(1060), t130020, SITE(88711)); t130020; });
(void)({ const Value t130024 = (less(get(st6_62619, NM(742), SITE(88717)), Value(0.8), 1) ? made(SHAPE(1625), {get(st6_62619, NM(78), SITE(88712)), get(st6_62619, NM(742), SITE(88713)), ({ const Value t130021 = get(st6_62619, NM(59), SITE(88714)); truthy(t130021) ? t130021 : Value(4.5); }), Value(1.9), ({ const Value t130022 = get(st6_62619, NM(188), SITE(88715)); truthy(t130022) ? t130022 : Value(0.0); }), ({ const Value t130023 = get(st6_62619, NM(805), SITE(88716)); truthy(t130023) ? t130023 : Value(0.0); }), Value(true)}) : null); set(self, NM(1023), t130024, SITE(88718)); t130024; });
if (truthy(get(self, NM(1023), SITE(88719)))) {
(void)({ Value t130033 = get(self, NM(1023), SITE(88731)); ({ const Value t130032 = ({ const Value t130025[] = {get(st6_62619, NM(78), SITE(88720)), get(st6_62619, NM(742), SITE(88721)), get(get(self, NM(1023), SITE(88722)), NM(59), SITE(88723)), Value(1.9), ({ Value t130031 = get(get(self, NM(1023), SITE(88724)), NM(805), SITE(88725)); add(t130031, ({ const Value t130026[] = {Value(({ Value t130027 = get(st6_62619, NM(78), SITE(88726)); (num(t130027) - num(get(i_62621, NM(78), SITE(88727)))); })), Value(({ Value t130030 = get(st6_62619, NM(742), SITE(88728)); (num(t130030) / Jmax(0.05, num(({ const Value t130028[] = {Value(({ Value t130029 = get(st6_62619, NM(78), SITE(88729)); (num(t130029) - num(get(i_62621, NM(78), SITE(88730)))); }))}; call(G.slip_829, undefined, t130028, uint32_t(1)); })))); }))}; call(G.slope_1469, undefined, t130026, uint32_t(2)); })); })}; call(G.box3_1472, undefined, t130025, uint32_t(5)); }); set(t130033, NM(113), t130032, SITE(88732)); t130032; }); });
}
if (truthy(get(st6_62619, NM(151), SITE(88733)))) {
{
(void)({ const Value t130034 = self; const Value t130036 = get(t130034, NM(132), SITE(88734)); const Value t130037 = add(t130036, dt_62622); set(t130034, NM(132), t130037, SITE(88735)); t130037; });
if (!truthy(get(self, NM(535), SITE(88736)))) {
(void)({ const double t130039 = (4.0 + (5.0 * num(({ const Value t130038 = self; invoke(t130038, NM(158), SITE(88737), nullptr, uint32_t(0)); })))); set(self, NM(535), Value(t130039), SITE(88738)); t130039; });
}
Value here3_62625 = lengthOf(({ const Value t130040 = get(self, NM(204), SITE(88739)); ({ const Value t130041[] = {Value(function(w9652, "", 1, {}, 2))}; invoke(t130040, NM(53), SITE(88740), t130041, uint32_t(1)); }); }), SITE(88741));
(void)({ const bool t130044 = (({ Value t130042 = get(self, NM(132), SITE(88742)); less(t130042, get(self, NM(535), SITE(88743)), 1); }) && less(here3_62625, ({ const Value t130043 = get(self, NM(3), SITE(88744)); truthy(t130043) ? t130043 : Value(5.0); }), 0)); set(self, NM(2892), Value(t130044), SITE(88745)); t130044; });
if (truthy(({ const Value t130045 = get(self, NM(2892), SITE(88746)); !truthy(t130045) ? t130045 : Value(!truthy(get(self, NM(2551), SITE(88747)))); }))) {
{
(void)({ const bool t130046 = false; set(self, NM(2892), Value(t130046), SITE(88748)); t130046; });
(void)({ const Value t130051 = ({ Value t130050 = get(self, NM(132), SITE(88749)); add(t130050, Value(({ double t130049 = (11.0 + (26.0 * Jpow(num(({ const Value t130047 = self; invoke(t130047, NM(158), SITE(88750), nullptr, uint32_t(0)); })), 2.0))); (t130049 * num(({ const Value t130048 = get(self, NM(1116), SITE(88751)); truthy(t130048) ? t130048 : Value(1.0); }))); }))); }); set(self, NM(535), t130051, SITE(88752)); t130051; });
(void)({ const Value t130052 = self; invoke(t130052, NM(3041), SITE(88753), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_62623 = ({ const Value t130053 = self; invoke(t130053, NM(3042), SITE(88754), nullptr, uint32_t(0)); }); Value M7_62624 = get(self, NM(1023), SITE(88755));
if (truthy(({ const Value t130054 = M7_62624; !truthy(t130054) ? t130054 : Value((std::fabs(num(get(M7_62624, NM(188), SITE(88756)))) > 1.5)); }))) {
{
for (Walk t130055(get(self, NM(204), SITE(88757))); t130055.next();) { Value g_62627 = t130055.now();
if (truthy(({ const Value t130060 = ({ const Value t130058 = get(g_62627, NM(113), SITE(88758)); !truthy(t130058) ? t130058 : Value(!(({ Value t130057 = get(self, NM(154), SITE(88759)); (num(t130057) - num(({ const Value t130056 = get(g_62627, NM(1031), SITE(88760)); !t130056.none() ? t130056 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t130060) ? t130060 : Value(({ Value t130059 = get(M7_62624, NM(113), SITE(88761)); f1047(t130059, get(g_62627, NM(113), SITE(88762)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t130061 = get(self, NM(154), SITE(88763)); set(g_62627, NM(1031), t130061, SITE(88764)); t130061; });
(void)({ const Value t130066 = made(SHAPE(1626), {({ const Value t130062[] = {Value((0.12 + (std::fabs(({ Value t130063 = get(M7_62624, NM(188), SITE(88765)); (num(t130063) - num(get(g_62627, NM(188), SITE(88766)))); })) * 0.02)))}; call(G.clamp4_260, undefined, t130062, uint32_t(1)); }), Value(({ const double t130065 = Jsign(({ Value t130064 = get(M7_62624, NM(742), SITE(88767)); (num(t130064) - num(get(g_62627, NM(742), SITE(88768)))); })); truthy(t130065) ? t130065 : 1.0; }))}); set(self, NM(1430), t130066, SITE(88769)); t130066; });
(void)({ Value t130068; t130068 = ({ const Value t130069 = self; const Value t130070 = get(t130069, NM(972), SITE(88770)); if (t130070.none()) goto L130067; ({ const Value t130071[] = {g_62627, Value((30.0 - num(({ const Value t130072[] = {Value(({ Value t130073 = get(g_62627, NM(78), SITE(88771)); (num(t130073) - num(get(i_62621, NM(78), SITE(88772)))); })), get(g_62627, NM(742), SITE(88773))}; call(G.lat_1465, undefined, t130072, uint32_t(2)); }))))}; call(t130070, t130069, t130071, uint32_t(2)); }); }); L130067: t130068; });
}
}
}
}
}
for (Walk t130074(get(self, NM(204), SITE(88774))); t130074.next();) { Value g_62628 = t130074.now();
(void)({ const Value t130076 = ({ const Value t130075[] = {g_62628, get(i_62621, NM(78), SITE(88775))}; call(G.bodyOf2_1485, undefined, t130075, uint32_t(2)); }); set(g_62628, NM(113), t130076, SITE(88776)); t130076; });
}
{ double q2_62629 = 0.0; double n3_62630 = Jmax(1.0, std::ceil((num(dt_62622) / 0.12)));
for (; (q2_62629 < n3_62630); (q2_62629 = (q2_62629 + 1.0))) {
{ double q3_62631 = (num(lengthOf(get(self, NM(204), SITE(88777)), SITE(88778))) - 1.0);
for (; (q3_62631 >= 0.0); (q3_62631 = (q3_62631 - 1.0))) {
(void)({ const Value t130079 = self; ({ const Value t130080[] = {({ Value t130081 = get(self, NM(204), SITE(88779)); element(t130081, q3_62631); }), i_62621, st6_62619, f3_62620, Value((num(dt_62622) / n3_62630)), Value(q3_62631), walkers4_62623}; invoke(t130079, NM(2684), SITE(88780), t130080, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 40830
Value w9675(const Call& c) { (void)c;   const Value i_62686 = c.fn->held_()[0];  Value g2_62698 = c[0]; 
return Value((equal(get(g2_62698, NM(558), SITE(88987)), TX(1465)) && (std::fabs(({ Value t130282 = get(g2_62698, NM(78), SITE(88988)); (num(t130282) - num(get(i_62686, NM(78), SITE(88989)))); })) < 60.0)));
}
// try_ 40929
Value f9679(Value V5_62747, double far8_62748, double back6_62749, Value tightest_62750, Value g_62707, Value i_62708, Value solid3_62742) { Globals& G = *now_; 
Value rec_62751 = Value(array()); Value q2_62752 = ({ Value t130631 = element(G.YARD_1457, V5_62747); Value t130632 = get(i_62708, NM(78), SITE(89394)); f1049(g_62707, t130631, t130632, solid3_62742, Value(far8_62748), back6_62749, tightest_62750, rec_62751, Value(less(get(g_62707, NM(1029), SITE(89395)), Value(6.0), 1))); });
return (({ Value t130634 = get(q2_62752, NM(1033), SITE(89396)); equal(t130634, ({ 0.0; undefined; })); }) ? null : ({ Obj* t130633 = object(5); copyInto(t130633, q2_62752); t130633->put(NM(204), rec_62751); t130633->put(NM(543), V5_62747); t130633->put(NM(2015), tightest_62750); t130633->put(NM(694), Value(back6_62749)); Value{t130633}; }));
}
// truck 44219
Value w9759(const Call& c) { (void)c;     Value S37_62998 = c[0]; 
return ({ const Value t131524 = get(get(get(S37_62998, NM(1044), SITE(90086)), NM(1512), SITE(90087)), NM(204), SITE(90088)); ({ const Value t131525[] = {Value(function(w9760, "", 1, {S37_62998}, 2))}; invoke(t131524, NM(381), SITE(90089), t131525, uint32_t(1)); }); });
}
// flight 44843
Value w9764(const Call& c) { (void)c;     Value u0_63010 = c[0]; Value up1_63011 = c[1]; Value high4_63012 = c[2]; 
return Value(({ double t131547 = std::sqrt(((2.0 * num(high4_63012)) / 1.62)); (t131547 + std::sqrt(((2.0 * (num(add(high4_63012, u0_63010)) - num(up1_63011))) / 1.62))); }));
}
// function 46533
static Sleeper g9853(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63269 = c[0]; 
Value a2_63270 = ({ const Value t133402 = S37_63269; ({ const Value t133403[] = {TX(1035)}; invoke(t133402, NM(1091), SITE(91435), t133403, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t133404 = a2_63270; ({ const Value t133405[] = {get(S37_63269, NM(7), SITE(91436)), get(S37_63269, NM(139), SITE(91437))}; invoke(t133404, NM(1089), SITE(91438), t133405, uint32_t(2)); }); })});
(void)({ const Value t133406 = S37_63269; ({ const Value t133407[] = {TX(1309), Value((-22.0)), a2_63270}; invoke(t133406, NM(1075), SITE(91439), t133407, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133408 = a2_63270; ({ const Value t133409[] = {TX(1286), Value(1.4)}; invoke(t133408, NM(1093), SITE(91440), t133409, uint32_t(2)); }); })});
{ double i_63271 = 0.0;
for (; (i_63271 < 4.0); (i_63271 = (i_63271 + 1.0))) {
{
(void)(co_await Each{({ const Value t133411 = a2_63270; ({ const Value t133412[] = {({ Value t133415 = get(S37_63269, NM(7), SITE(91441)); add(t133415, ({ const Value t133413 = S37_63269; ({ const Value t133414[] = {Value((-1.2)), Value(1.2)}; invoke(t133413, NM(146), SITE(91442), t133414, uint32_t(2)); }); })); }), get(S37_63269, NM(139), SITE(91443)), made(SHAPE(258), {Value(0.6)})}; invoke(t133411, NM(1089), SITE(91444), t133412, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133416 = a2_63270; ({ const Value t133417[] = {TX(1138), ({ const Value t133418 = S37_63269; ({ const Value t133419[] = {Value(1.0), Value(2.4)}; invoke(t133418, NM(146), SITE(91445), t133419, uint32_t(2)); }); })}; invoke(t133416, NM(1093), SITE(91446), t133417, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t133420 = S37_63269; ({ const Value t133421[] = {Value(0.4)}; invoke(t133420, NM(254), SITE(91447), t133421, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t133422 = a2_63270; ({ const Value t133423[] = {TX(1472), Value(3.0)}; invoke(t133422, NM(1093), SITE(91448), t133423, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t133424 = a2_63270; ({ const Value t133425[] = {(truthy(({ const Value t133426 = S37_63269; ({ const Value t133427[] = {Value(0.6)}; invoke(t133426, NM(254), SITE(91449), t133427, uint32_t(1)); }); })) ? TX(1165) : TX(1141)), Value(2.0)}; invoke(t133424, NM(1093), SITE(91450), t133425, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133428 = a2_63270; invoke(t133428, NM(590), SITE(91451), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9853(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9853(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table 48565
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64027 = c[0]; Value a2_64028 = c[1]; Value x_64029 = c[2]; Value y_64030 = c[3]; Value m3_64031 = c[4]; Value t_64032 = c[5]; Value line10_64033 = c[6]; 
Value P15_64034 = ({ const Value t135572[] = {K2_64027, a2_64028, x_64029, y_64030, m3_64031, line10_64033}; call(G.pen2_1668, undefined, t135572, uint32_t(6)); }); Value w_64035 = ({ const Value t135573[] = {({ const Value t135574 = get(a2_64028, NM(171), SITE(93287)); truthy(t135574) ? t135574 : TX(7258); })}; call(t_64032, undefined, t135573, uint32_t(1)); });
(void)({ const Value t135575 = P15_64034; ({ const Value t135576[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_64035}; invoke(t135575, NM(113), SITE(93288), t135576, uint32_t(5)); }); });
(void)({ const Value t135577 = P15_64034; ({ const Value t135578[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_64035, Value(0.07)}; invoke(t135577, NM(49), SITE(93289), t135578, uint32_t(3)); }); });
(void)({ const Value t135579 = P15_64034; ({ const Value t135580[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_64035, Value(0.07)}; invoke(t135579, NM(49), SITE(93290), t135580, uint32_t(3)); }); });
(void)({ const Value t135581 = P15_64034; ({ const Value t135582[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_64035}; invoke(t135581, NM(113), SITE(93291), t135582, uint32_t(5)); }); });
if (truthy(get(a2_64028, NM(1131), SITE(93292)))) {
for (Walk t135583(({ const Value t135585 = listed({listed({Value((-0.5)), TX(7259), Value(0.07)}), listed({Value((-0.2)), TX(89), Value(0.14)}), listed({Value(0.05), TX(790), Value(0.09)}), listed({Value(0.3), TX(7260), Value(0.06)}), listed({Value(0.55), TX(6876), Value(0.18)})}); ({ const Value t135586[] = {Value(0.0), get(a2_64028, NM(1131), SITE(93293))}; invoke(t135585, NM(232), SITE(93294), t135586, uint32_t(2)); }); })); t135583.next();) { const Value t135584 = listOf(t135583.now()); Value u_64036 = element(t135584, 0.0); Value q2_64037 = element(t135584, 1.0); Value h4_64038 = element(t135584, 2.0);
(void)({ const Value t135587 = P15_64034; ({ const Value t135588[] = {u_64036, Value(0.76), Value(0.14), h4_64038, ({ const Value t135589[] = {q2_64037}; call(t_64032, undefined, t135589, uint32_t(1)); })}; invoke(t135587, NM(113), SITE(93295), t135588, uint32_t(5)); }); });
}
}
return undefined;
}
// flowers 48670
Value w10088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64238 = c[0]; Value a2_64239 = c[1]; Value x_64240 = c[2]; Value y_64241 = c[3]; Value m3_64242 = c[4]; Value t_64243 = c[5]; 
Value P15_64244 = ({ const Value t135772[] = {K2_64238, a2_64239, x_64240, y_64241, m3_64242}; call(G.pen2_1668, undefined, t135772, uint32_t(5)); });
{ double i_64245 = 0.0;
for (; (i_64245 < 6.0); (i_64245 = (i_64245 + 1.0))) {
{
(void)({ const Value t135774 = P15_64244; ({ const Value t135775[] = {listed({listed({Value(((i_64245 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_64245 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t135776[] = {TX(747)}; call(t_64243, undefined, t135776, uint32_t(1)); }), Value(0.015)}; invoke(t135774, NM(49), SITE(93360), t135775, uint32_t(3)); }); });
(void)({ const Value t135777 = P15_64244; ({ const Value t135778[] = {Value(((i_64245 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t135779[] = {({ Value t135780 = listed({TX(748), TX(749), TX(7270)}); element(t135780, Jmod(i_64245, 3.0)); })}; call(t_64243, undefined, t135779, uint32_t(1)); }), Value(false)}; invoke(t135777, NM(262), SITE(93361), t135778, uint32_t(5)); }); });
}
} }
return undefined;
}
// bubble 48814
Value w10102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64358 = c[0]; Value a2_64359 = c[1]; Value x_64360 = c[2]; Value y_64361 = c[3]; Value m3_64362 = c[4]; 
Value P15_64363 = ({ const Value t136022[] = {K2_64358, a2_64359, x_64360, y_64361, m3_64362}; call(G.pen2_1668, undefined, t136022, uint32_t(5)); });
{ double i_64364 = 0.0;
for (; (i_64364 < 9.0); (i_64364 = (i_64364 + 1.0))) {
{
Value u_64365 = ({ Value t136024 = get(K2_64358, NM(154), SITE(93512)); f61(t136024, 0.22, i_64364, Value(9.0), undefined); });
(void)({ const Value t136025 = get(K2_64358, NM(160), SITE(93513)); invoke(t136025, NM(180), SITE(93514), nullptr, uint32_t(0)); });
(void)({ const Value t136026 = get(K2_64358, NM(160), SITE(93515)); ({ const Value t136027[] = {({ const Value t136028 = P15_64363; ({ const Value t136029[] = {Value(({ double t136031 = (0.4 + (num(u_64365) * 1.8)); (t136031 + (0.2 * std::sin(({ double t136030 = (num(u_64365) * 7.0); (t136030 + i_64364); })))); }))}; invoke(t136028, NM(114), SITE(93516), t136029, uint32_t(1)); }); }), ({ const Value t136032 = P15_64363; ({ const Value t136033[] = {Value((1.1 + (num(u_64365) * 1.3)))}; invoke(t136032, NM(271), SITE(93517), t136033, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_64364, 3.0))) * num(m3_64362))), Value(0.0), Value(G.TAU20_1649)}; invoke(t136026, NM(196), SITE(93518), t136027, uint32_t(5)); }); });
(void)({ Value t136037 = get(K2_64358, NM(160), SITE(93520)); ({ const Value t136036 = ({ const Value t136034 = K2_64358; ({ const Value t136035[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_64365))))}; invoke(t136034, NM(263), SITE(93519), t136035, uint32_t(2)); }); }); set(t136037, NM(179), t136036, SITE(93521)); t136036; }); });
(void)({ const double t136038 = 1.0; set(get(K2_64358, NM(160), SITE(93522)), NM(183), Value(t136038), SITE(93523)); t136038; });
(void)({ const Value t136039 = get(K2_64358, NM(160), SITE(93524)); invoke(t136039, NM(184), SITE(93525), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pegboard 50501
Value w10226(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1922;
}
// vice 50514
Value w10239(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1917;
}
// function 50632
Value w10257(const Call& c) { (void)c;     Value i_64766 = c[0]; 
return Value(equal(get(i_64766, NM(57), SITE(94473)), TX(49)));
}
// function 50694
Value w10275(const Call& c) { (void)c;     Value v_64835 = c[0]; 
return Value((1.0 - ((1.0 - num(v_64835)) * 0.8)));
}
// floor 53549
Value w10498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66259 = c[0]; 
double G21_66260 = 1000.0; double u_66261 = (num(s2_66259) / G21_66260); double i_66262 = std::floor(u_66261); Value low9_66263 = Value(function(w10499, "low9", 1, {Value(G21_66260), self}, 2));
return ({ const Value t140136[] = {({ const Value t140137[] = {Value(i_66262)}; call(low9_66263, undefined, t140137, uint32_t(1)); }), ({ const Value t140138[] = {Value((i_66262 + 1.0))}; call(low9_66263, undefined, t140138, uint32_t(1)); }), ({ const Value t140139[] = {Value((u_66261 - i_66262)), Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t140139, uint32_t(3)); })}; call(G.mix3_261, undefined, t140136, uint32_t(3)); });
}
// rainAt 55124
Value w10621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66941 = c[0]; Value t_66942 = c[1]; 
Value W9_66943 = get(self, NM(957), SITE(97911)); double n3_66944 = Jround((num(X_66941) / 400.0)); Value m3_66945 = ({ const Value t142367 = self; Value t142366 = get(t142367, NM(363), SITE(97912)); if (!truthy(t142366)) { t142366 = construct(global(NM(439), SITE(97914)), nullptr, uint32_t(0)); set(t142367, NM(363), t142366, SITE(97913)); } t142366; }); Value v_66946 = ({ const Value t142368 = m3_66945; ({ const Value t142369[] = {Value(n3_66944)}; invoke(t142368, NM(197), SITE(97915), t142369, uint32_t(1)); }); });
if (truthy(({ const Value t142371 = v_66946; !truthy(t142371) ? t142371 : Value((({ Value t142370 = get(self, NM(154), SITE(97916)); (num(t142370) - num(element(v_66946, 2.0))); }) < 3.0)); }))) {
return v_66946;
}
Value o_66947 = ({ const Value t142372 = get(self, NM(4), SITE(97917)); ({ const Value t142373[] = {Value((n3_66944 * 400.0)), t_66942}; invoke(t142372, NM(54), SITE(97918), t142373, uint32_t(2)); }); });
if (less(get(m3_66945, NM(198), SITE(97919)), Value(160.0), 1)) {
(void)({ const Value t142374 = m3_66945; invoke(t142374, NM(199), SITE(97920), nullptr, uint32_t(0)); });
}
Value r_66948 = listed({(((({ Value t142375 = get(o_66947, NM(532), SITE(97923)); !equal(t142375, ({ 0.0; undefined; })); }) && equal(get(W9_66943, NM(586), SITE(97924)), TX(3512))) && less(get(W9_66943, NM(578), SITE(97925)), Value(1.0), 3)) ? get(o_66947, NM(532), SITE(97921)) : get(o_66947, NM(134), SITE(97922))), get(o_66947, NM(207), SITE(97926)), get(self, NM(154), SITE(97927))});
(void)({ const Value t142376 = m3_66945; ({ const Value t142377[] = {Value(n3_66944), r_66948}; invoke(t142376, NM(200), SITE(97928), t142377, uint32_t(2)); }); });
return r_66948;
}
// function 57912
Value w10880(const Call& c) { (void)c;   const Value f3_68579 = c.fn->held_()[0]; const Value dz_68580 = c.fn->held_()[1]; const Value PX_68576 = c.fn->held_()[2]; const Value PY_68577 = c.fn->held_()[3]; const Value H6_68587 = c.fn->held_()[4]; const Value box11_68574 = c.fn->held_()[5]; const Value right2_68575 = c.fn->held_()[6]; const Value c2_68584 = c.fn->held_()[7]; const Value css12_68581 = c.fn->held_()[8]; const Value mixc17_68582 = c.fn->held_()[9]; const Value K2_68573 = c.fn->held_()[10]; const Value L5_68583 = c.fn->held_()[11]; const Value WHITE36_68585 = c.fn->held_()[12]; const Value BLACK23_68586 = c.fn->held_()[13];  const Value t145730 = listOf(c[0]); Value k_68591 = element(t145730, 0.0); Value l_68592 = element(t145730, 1.0); 
return listed({Value(((num(k_68591) * 1.2) - 0.3)), Value(function(w10881, "", 0, {l_68592, f3_68579, dz_68580, PX_68576, PY_68577, H6_68587, box11_68574, right2_68575, c2_68584, css12_68581, mixc17_68582, K2_68573, L5_68583, WHITE36_68585, BLACK23_68586}, 2))});
}
// function 58596
Value w10895(const Call& c) { (void)c;   const Value s2_68682 = c.fn->held_()[0];  Value i_68683 = c[0]; 
return ({ const Value t145855[] = {({ const Value t145856 = s2_68682; ({ const Value t145857[] = {i_68683, add(i_68683, Value(2.0))}; invoke(t145856, NM(232), SITE(100457), t145857, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(100456)), undefined, t145855, uint32_t(2)); });
}
// css2 58597
Value w10896(const Call& c) { (void)c;     Value c2_68684 = c[0]; Value t145858 = c[1]; if (t145858.undef()) t145858 = Value(1.0); Value a2_68685 = t145858; 
return glue({TX(94), Value(double(i32(num(element(c2_68684, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_68684, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_68684, 2.0))) | i32(0.0))), TX(1), (less(a2_68685, Value(0.004), 0) ? Value(0.0) : ({ const Value t145859 = a2_68685; ({ const Value t145860[] = {Value(3.0)}; invoke(t145859, NM(195), SITE(100458), t145860, uint32_t(1)); }); })), TX(22)});
}
// under4 59205
Value w10935(const Call& c) { (void)c;     Value K2_68827 = c[0]; Value P15_68828 = c[1]; Value f3_68829 = c[2]; 
if (truthy(get(K2_68827, NM(539), SITE(100546)))) {
(void)({ const Value t146138 = get(get(K2_68827, NM(539), SITE(100547)), NM(1048), SITE(100548)); ({ const Value t146139[] = {f3_68829}; invoke(t146138, NM(2), SITE(100549), t146139, uint32_t(1)); }); });
} else {
(void)({ const Value t146140[] = {K2_68827, P15_68828}; call(f3_68829, undefined, t146140, uint32_t(2)); });
}
return undefined;
}
// drum 60102
Value w10998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69192 = c[0]; Value d_69193 = c[1]; Value y02_69194 = c[2]; Value y12_69195 = c[3]; Value r_69196 = c[4]; Value c2_69197 = c[5]; Value top3_69198 = c[6]; 
if (!truthy(get(self, NM(1428), SITE(100982)))) {
{
(void)({ const Value t146822 = self; ({ const Value t146823[] = {Value((num(X_69192) - num(r_69196))), add(X_69192, r_69196), y02_69194, y12_69195, Value((num(d_69193) - num(r_69196))), ({ const Value t146824[] = {c2_69197, Value(0.92)}; call(G.dim_2106, undefined, t146824, uint32_t(2)); })}; invoke(t146822, NM(367), SITE(100983), t146823, uint32_t(6)); }); });
(void)({ const Value t146825 = self; ({ const Value t146826[] = {add(X_69192, Value((num(r_69196) * 0.5))), add(X_69192, r_69196), y02_69194, y12_69195, Value(((num(d_69193) - num(r_69196)) - 0.005)), ({ const Value t146827[] = {c2_69197, Value(0.76)}; call(G.dim_2106, undefined, t146827, uint32_t(2)); })}; invoke(t146825, NM(367), SITE(100984), t146826, uint32_t(6)); }); });
return undefined;
}
}
double n3_69199 = 8.0;
{ double i_69203 = 0.0;
for (; (i_69203 < n3_69199); (i_69203 = (i_69203 + 1.0))) {
(void)({ const Value t146829 = self; ({ const Value t146830[] = {listed({f10999(Value(i_69203), y02_69194, X_69192, r_69196, d_69193), f10999(Value((i_69203 + 1.0)), y02_69194, X_69192, r_69196, d_69193), f10999(Value((i_69203 + 1.0)), y12_69195, X_69192, r_69196, d_69193), f10999(Value(i_69203), y12_69195, X_69192, r_69196, d_69193)}), ({ const Value t146831[] = {c2_69197, Value((0.84 + (0.14 * std::cos((((i_69203 * M_PI) / 4.0) + 3.9)))))}; call(G.dim_2106, undefined, t146831, uint32_t(2)); })}; invoke(t146829, NM(838), SITE(100985), t146830, uint32_t(2)); }); });
} }
if (truthy(top3_69198)) {
for (Walk t146832(listed({Value(0.0), Value(2.0), Value(4.0)})); t146832.next();) { Value i_69204 = t146832.now();
(void)({ const Value t146833 = self; ({ const Value t146834[] = {listed({f10999(i_69204, y12_69195, X_69192, r_69196, d_69193), f10999(add(i_69204, Value(1.0)), y12_69195, X_69192, r_69196, d_69193), f10999(add(i_69204, Value(2.0)), y12_69195, X_69192, r_69196, d_69193), (equal(i_69204, Value(4.0)) ? f10999(Value(7.0), y12_69195, X_69192, r_69196, d_69193) : f10999(add(i_69204, Value(3.0)), y12_69195, X_69192, r_69196, d_69193))}), ({ const Value t146835[] = {c2_69197, Value(1.06)}; call(G.dim_2106, undefined, t146835, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t146833, NM(838), SITE(100986), t146834, uint32_t(4)); }); });
}
}
return undefined;
}
// function 60631
Value w11054(const Call& c) { (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value lime_69528 = c.fn->held_()[1]; const Value bam_69529 = c.fn->held_()[2];  Value X_69617 = c[0]; Value i_69618 = c[1]; Value h4_69619 = c[2]; 
Value E2_69620 = add(X_69617, Value(4.2));
(void)({ double t147677 = (1.05 + (0.3 * num(call(h4_69619, undefined, nullptr, uint32_t(0))))); f11041(X_69617, 0.25, t147677, (0.24 * (num(({ const Value t147676[] = {Value(1.0)}; call(h4_69619, undefined, t147676, uint32_t(1)); })) - 0.5)), K2_69524, bam_69529); });
(void)({ double t147679 = (0.16 + (0.22 * num(({ const Value t147678[] = {Value(2.0)}; call(h4_69619, undefined, t147678, uint32_t(1)); })))); f11042(X_69617, E2_69620, 0.25, 0.92, 0.92, t147679, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_69524); });
{ double e_69621 = 1.0;
for (; (e_69621 < 6.0); (e_69621 = (e_69621 + 1.0))) {
if (less(({ const Value t147681[] = {Value(3.0), Value(e_69621)}; call(h4_69619, undefined, t147681, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_69622 = (e_69621 / 6.0); double y_69623 = (0.93 - (((4.0 * u_69622) * (1.0 - u_69622)) * 0.25));
(void)({ const Value t147682 = K2_69524; ({ const Value t147683[] = {listed({listed({add(X_69617, Value((4.2 * u_69622))), Value(y_69623), Value(0.24)}), listed({add(add(X_69617, Value((4.2 * u_69622))), Value(0.1)), Value(y_69623), Value(0.24)}), listed({add(add(X_69617, Value((4.2 * u_69622))), Value(0.08)), Value((y_69623 - 0.26)), Value(0.24)}), listed({add(add(X_69617, Value((4.2 * u_69622))), Value(0.03)), Value((y_69623 - 0.3)), Value(0.24)})}), ({ Value t147684 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_69528, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t147684, Jmod(num(add(i_69618, Value(e_69621))), 4.0)); })}; invoke(t147682, NM(838), SITE(101332), t147683, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// build 60702
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69672 = c[0]; Value X_69673 = c[1]; Value near14_69674 = c[2]; Value s2_69675 = c[3]; 
if ((less(s2_69675, Value(0.0), 0) && equal(get(K2_69672, NM(146), SITE(101363)), Value(1.0)))) {
{
Value c2_69676 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_69677 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D10_69678 = get(G.TOWER_2126, NM(248), SITE(101364));
(void)({ const Value t147750 = K2_69672; ({ const Value t147751[] = {add(X_69673, Value(9.0)), D10_69678}; invoke(t147750, NM(54), SITE(101365), t147751, uint32_t(2)); }); });
(void)({ const Value t147752 = K2_69672; ({ const Value t147753[] = {add(X_69673, Value(3.0)), add(X_69673, Value(15.0)), D10_69678, add(D10_69678, Value(6.4)), Value(0.0), Value(6.4), c2_69676}; invoke(t147752, NM(113), SITE(101366), t147753, uint32_t(7)); }); });
(void)({ const Value t147754 = K2_69672; ({ const Value t147755[] = {add(X_69673, Value(2.4)), add(X_69673, Value(15.6)), Value((num(D10_69678) - 0.6)), add(D10_69678, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t147756[] = {c2_69676, Value(0.96)}; call(G.dim_2106, undefined, t147756, uint32_t(2)); })}; invoke(t147754, NM(113), SITE(101367), t147755, uint32_t(7)); }); });
(void)({ const Value t147757 = K2_69672; ({ const Value t147758[] = {add(X_69673, Value(2.0)), add(X_69673, Value(16.0)), Value((num(D10_69678) - 1.1)), add(D10_69678, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t147759[] = {get(G.C2_2107, NM(224), SITE(101368)), Value(1.6)}; call(G.dim_2106, undefined, t147759, uint32_t(2)); })}; invoke(t147757, NM(113), SITE(101369), t147758, uint32_t(7)); }); });
{ double q2_69679 = 0.0;
for (; (q2_69679 < 6.0); (q2_69679 = (q2_69679 + 1.0))) {
(void)({ const Value t147761 = K2_69672; ({ const Value t147762[] = {({ Value t147763 = add(X_69673, Value(2.9)); add(t147763, Value((q2_69679 * 2.1))); }), ({ Value t147764 = add(X_69673, Value(4.7)); add(t147764, Value((q2_69679 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D10_69678) - 0.63)), ((q2_69679 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_69677), Value(((q2_69679 == 2.0) ? 2.0 : 3.0))}; invoke(t147761, NM(367), SITE(101370), t147762, uint32_t(7)); }); });
} }
{ double q2_69680 = 0.0;
for (; (q2_69680 < 3.0); (q2_69680 = (q2_69680 + 1.0))) {
(void)({ const Value t147766 = K2_69672; ({ const Value t147767[] = {add(X_69673, Value(2.37)), Value(({ double t147768 = (num(D10_69678) - 0.3); (t147768 + (q2_69680 * 2.4)); })), ({ Value t147769 = add(D10_69678, Value(1.7)); add(t147769, Value((q2_69680 * 2.4))); }), Value(7.0), Value(8.6), g_69677}; invoke(t147766, NM(115), SITE(101371), t147767, uint32_t(6)); }); });
} }
for (Walk t147770(listed({Value(1.2), Value(3.8)})); t147770.next();) { Value y_69681 = t147770.now();
{ double q2_69682 = 0.0;
for (; (q2_69682 < 4.0); (q2_69682 = (q2_69682 + 1.0))) {
{
if (((q2_69682 == 0.0) && less(y_69681, Value(2.0), 1))) {
continue;
}
(void)({ const Value t147772 = K2_69672; ({ const Value t147773[] = {({ Value t147774 = add(X_69673, Value(4.0)); add(t147774, Value((q2_69682 * 2.7))); }), ({ Value t147775 = add(X_69673, Value(5.5)); add(t147775, Value((q2_69682 * 2.7))); }), y_69681, add(y_69681, Value(1.3)), Value((num(D10_69678) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t147772, NM(367), SITE(101372), t147773, uint32_t(6)); }); });
(void)({ const Value t147776 = K2_69672; ({ const Value t147777[] = {({ Value t147778 = add(X_69673, Value(3.9)); add(t147778, Value((q2_69682 * 2.7))); }), ({ Value t147779 = add(X_69673, Value(5.6)); add(t147779, Value((q2_69682 * 2.7))); }), Value((num(y_69681) - 0.1)), y_69681, Value((num(D10_69678) - 0.05)), ({ const Value t147780[] = {c2_69676, Value(1.08)}; call(G.dim_2106, undefined, t147780, uint32_t(2)); })}; invoke(t147776, NM(367), SITE(101373), t147777, uint32_t(6)); }); });
}
} }
}
for (Walk t147781(listed({Value(0.0), Value(1.0)})); t147781.next();) { Value e_69683 = t147781.now();
{
Value R5_69685 = get(G.TOWER_2126, NM(158), SITE(101374));
{ double i_69691 = 0.0;
for (; (i_69691 < 16.0); (i_69691 = (i_69691 + 1.0))) {
{
const Value t147783 = listOf(listed({f11068(i_69691), f11068((i_69691 + 1.0))})); Value p_69692 = element(t147783, 0.0); Value q2_69693 = element(t147783, 1.0); double w_69694 = 1.13;
(void)({ const Value t147784 = K2_69672; ({ const Value t147785[] = {listed({f11067(0.0, 0.0, 0.0, e_69683, D10_69678), ({ double t147786 = ((num(element(p_69692, 0.0)) * num(R5_69685)) * w_69694); f11067(t147786, ((num(element(p_69692, 1.0)) * num(R5_69685)) * w_69694), 0.0, e_69683, D10_69678); }), ({ double t147787 = ((num(element(q2_69693, 0.0)) * num(R5_69685)) * w_69694); f11067(t147787, ((num(element(q2_69693, 1.0)) * num(R5_69685)) * w_69694), 0.0, e_69683, D10_69678); }), f11067(0.0, 0.0, 0.0, e_69683, D10_69678)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t147784, NM(838), SITE(101375), t147785, uint32_t(2)); }); });
(void)({ const Value t147788 = K2_69672; ({ const Value t147789[] = {listed({f11067(0.0, 0.0, 0.03, e_69683, D10_69678), ({ double t147790 = (num(element(p_69692, 0.0)) * num(R5_69685)); f11067(t147790, (num(element(p_69692, 1.0)) * num(R5_69685)), 0.03, e_69683, D10_69678); }), ({ double t147791 = (num(element(q2_69693, 0.0)) * num(R5_69685)); f11067(t147791, (num(element(q2_69693, 1.0)) * num(R5_69685)), 0.03, e_69683, D10_69678); }), f11067(0.0, 0.0, 0.03, e_69683, D10_69678)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t147788, NM(838), SITE(101376), t147789, uint32_t(3)); }); });
}
} }
{ double i_69695 = 0.0;
for (; (i_69695 < 12.0); (i_69695 = (i_69695 + 1.0))) {
{
double u_69696 = std::sin(((i_69695 * M_PI) / 6.0)); double v_69697 = std::cos(((i_69695 * M_PI) / 6.0)); double w_69698 = (truthy(Jmod(i_69695, 3.0)) ? 0.028 : 0.055); double r0_69699 = (truthy(Jmod(i_69695, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t147793 = K2_69672; ({ const Value t147794[] = {listed({({ double t147795 = (((u_69696 * r0_69699) - (v_69697 * w_69698)) * num(R5_69685)); f11067(t147795, (((v_69697 * r0_69699) + (u_69696 * w_69698)) * num(R5_69685)), 0.05, e_69683, D10_69678); }), ({ double t147796 = (((u_69696 * r0_69699) + (v_69697 * w_69698)) * num(R5_69685)); f11067(t147796, (((v_69697 * r0_69699) - (u_69696 * w_69698)) * num(R5_69685)), 0.05, e_69683, D10_69678); }), ({ double t147797 = (((u_69696 * 0.94) + (v_69697 * w_69698)) * num(R5_69685)); f11067(t147797, (((v_69697 * 0.94) - (u_69696 * w_69698)) * num(R5_69685)), 0.05, e_69683, D10_69678); }), ({ double t147798 = (((u_69696 * 0.94) - (v_69697 * w_69698)) * num(R5_69685)); f11067(t147798, (((v_69697 * 0.94) + (u_69696 * w_69698)) * num(R5_69685)), 0.05, e_69683, D10_69678); })}), get(G.C2_2107, NM(224), SITE(101377))}; invoke(t147793, NM(838), SITE(101378), t147794, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t147799 = K2_69672; ({ const Value t147800[] = {add(X_69673, Value(9.0)), Value((num(D10_69678) - 0.5)), Value(7.8), made(SHAPE(1777), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t147799, NM(287), SITE(101379), t147800, uint32_t(4)); }); });
}
}
if ((less(s2_69675, Value(0.0), 0) && equal(get(K2_69672, NM(146), SITE(101380)), Value(1.0)))) {
{
Value x_69700 = add(X_69673, Value(18.0));
(void)({ const Value t147801 = K2_69672; ({ const Value t147802[] = {x_69700, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1775), {({ const Value t147804 = ({ const Value t147803[] = {Value(7.0)}; call(global(NM(175), SITE(101381)), undefined, t147803, uint32_t(1)); }); ({ const Value t147805[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t147804, NM(182), SITE(101382), t147805, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t147801, NM(1416), SITE(101383), t147802, uint32_t(5)); }); });
(void)({ const Value t147806 = K2_69672; ({ const Value t147807[] = {Value((num(x_69700) - 0.3)), add(x_69700, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t147806, NM(113), SITE(101384), t147807, uint32_t(7)); }); });
(void)({ const Value t147808 = K2_69672; ({ const Value t147809[] = {TX(7629), add(x_69700, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t147808, NM(1854), SITE(101385), t147809, uint32_t(6)); }); });
(void)({ const Value t147810 = K2_69672; ({ const Value t147811[] = {TX(7630), add(x_69700, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t147810, NM(1854), SITE(101386), t147811, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_69672, NM(312), SITE(101387))) - 400.0)) < 0.5)) {
{
Value Q6_69701 = add(get(K2_69672, NM(312), SITE(101388)), Value(2.336));
if (((less(Q6_69701, X_69673, 3) && less(Q6_69701, add(X_69673, Value(34.0)), 0)) && less(near14_69674, Value(0.0), 3))) {
{
(void)({ const Value t147812 = K2_69672; ({ const Value t147813[] = {Q6_69701, Value(0.1)}; invoke(t147812, NM(54), SITE(101389), t147813, uint32_t(2)); }); });
for (Walk t147814(listed({Value((-0.19)), Value(0.19)})); t147814.next();) { Value e_69704 = t147814.now();
for (Walk t147815(listed({Value(0.36), Value(0.66)})); t147815.next();) { Value y_69705 = t147815.now();
{
(void)({ const Value t147816 = K2_69672; ({ const Value t147817[] = {add(Q6_69701, e_69704), y_69705, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t147816, NM(262), SITE(101390), t147817, uint32_t(5)); }); });
(void)({ const Value t147818 = K2_69672; ({ const Value t147819[] = {Value((num(add(Q6_69701, e_69704)) - 0.008)), add(add(Q6_69701, e_69704), Value(0.008)), Value((num(y_69705) - 0.24)), Value((num(y_69705) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t147818, NM(367), SITE(101391), t147819, uint32_t(6)); }); });
}
}
}
Value g_69702 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_69703 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t147820(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t147820.next();) { const Value t147821 = listOf(t147820.now()); Value a2_69706 = element(t147821, 0.0); Value h4_69707 = element(t147821, 1.0);
{
(void)({ const Value t147822 = K2_69672; ({ const Value t147823[] = {listed({listed({Value((num(add(Q6_69701, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_69701, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_69701, Value(0.62)), a2_69706), Value(0.01)), h4_69707, Value((-0.07))}), listed({Value((num(add(add(Q6_69701, Value(0.62)), a2_69706)) - 0.01)), h4_69707, Value((-0.07))})}), g_69702}; invoke(t147822, NM(838), SITE(101392), t147823, uint32_t(2)); }); });
(void)({ const Value t147824 = K2_69672; ({ const Value t147825[] = {add(add(Q6_69701, Value(0.62)), a2_69706), add(h4_69707, Value(0.03)), Value(0.042), Value((-0.075)), b_69703}; invoke(t147824, NM(262), SITE(101393), t147825, uint32_t(5)); }); });
(void)({ const Value t147826 = K2_69672; ({ const Value t147827[] = {add(add(Q6_69701, Value(0.62)), a2_69706), Value((num(h4_69707) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t147828[] = {g_69702, Value(0.8)}; call(G.dim_2106, undefined, t147828, uint32_t(2)); })}; invoke(t147826, NM(262), SITE(101394), t147827, uint32_t(5)); }); });
}
}
for (Walk t147829(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t147829.next();) { const Value t147830 = listOf(t147829.now()); Value a2_69708 = element(t147830, 0.0); Value y_69709 = element(t147830, 1.0); Value w_69710 = element(t147830, 2.0);
(void)({ const Value t147831 = K2_69672; ({ const Value t147832[] = {listed({listed({add(Q6_69701, Value(0.62)), y_69709, Value((-0.072))}), listed({add(add(Q6_69701, Value(0.62)), a2_69708), add(y_69709, w_69710), Value((-0.072))}), listed({({ Value t147833 = add(Q6_69701, Value(0.62)); add(t147833, Value((num(a2_69708) * 0.7))); }), add(y_69709, Value((num(w_69710) * 0.3))), Value((-0.072))}), listed({add(Q6_69701, Value(0.62)), Value((num(y_69709) - 0.03)), Value((-0.072))})}), g_69702}; invoke(t147831, NM(838), SITE(101395), t147832, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// h4 61135
Value w11086(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69819 = c.fn->held_()[0]; const Value s2_69818 = c.fn->held_()[1];  Value e_69836 = restArgs(c, 0); 
return ({ Arr* t148671 = array(4); t148671->push(Value(88.0)); t148671->push(n3_69819); t148671->push(add(s2_69818, Value(2.0))); spread(t148671, e_69836); const Value t148671r = call(G.hash_264, undefined, t148671->a, uint32_t(t148671->n)); keep(t148671); t148671r; });
}
// hut8 61274
double f11103(Value a2_69890, double d_69891, double i_69892, Value o_69893, Value h4_69829, Value K2_69815, Value WALLS_69824, Value n3_69819, bool L5_69820, Value PAINTS2_69825, Value near14_69817) { if (missing(o_69893)) o_69893 = Value(object()); 
double w_69894 = (5.4 + (2.4 * num(({ const Value t148772[] = {Value(i_69892), Value(1.0)}; call(h4_69829, undefined, t148772, uint32_t(2)); })))); double y_69895 = (2.75 + (0.5 * num(({ const Value t148773[] = {Value(i_69892), Value(2.0)}; call(h4_69829, undefined, t148773, uint32_t(2)); }))));
(void)({ const Value t148774 = K2_69815; ({ const Value t148775[] = {a2_69890, Value(d_69891), Value(w_69894), Value(y_69895), element(WALLS_69824, Jmod(((((num(n3_69819) * 2.0) + i_69892) + (L5_69820 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_69825, Jmod(num(add(add(n3_69819, Value((i_69892 * 2.0))), Value(10.0))), 5.0)), o_69893}; invoke(t148774, NM(1526), SITE(101884), t148775, uint32_t(7)); }); });
if (truthy(({ const Value t148776 = get(o_69893, NM(157), SITE(101885)); !truthy(t148776) ? t148776 : Value(less(near14_69817, Value(0.2), 1)); }))) {
(void)f11102(a2_69890, w_69894, d_69891, (y_69895 + 0.1), get(o_69893, NM(157), SITE(101886)), h4_69829, near14_69817, K2_69815);
}
return w_69894;
}
// one 62521
Value w11140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_70126 = c[0]; Value X_70127 = c[1]; Value z_70128 = c[2]; Value base11_70129 = c[3]; Value k_70130 = c[4]; 
Value sd_70131 = get(get(self, NM(4), SITE(102227)), NM(137), SITE(102228)); Value R5_70132 = element(get(self, NM(400), SITE(102229)), kind3_70126);
if (truthy(get(R5_70132, NM(1935), SITE(102230)))) {
return ({ const Value t149350 = R5_70132; ({ const Value t149351[] = {X_70127, z_70128, base11_70129, k_70130, sd_70131, get(self, NM(4), SITE(102231)), self}; invoke(t149350, NM(1935), SITE(102232), t149351, uint32_t(7)); }); });
}
const Value t149352 = listOf(get(R5_70132, NM(79), SITE(102233))); Value a2_70133 = element(t149352, 0.0); Value M7_70134 = element(t149352, 1.0); double off3_70135 = Jmax(0.0, (num(z_70128) - 36.0)); double n3_70136 = ({ double t149357 = ({ double t149355 = (num(({ const Value t149353[] = {sd_70131, k_70130, Value((num(X_70127) / ((num(z_70128) * 0.42) + 230.0)))}; call(G.noise_265, undefined, t149353, uint32_t(3)); })) * 0.62); (t149355 + (num(({ const Value t149354[] = {sd_70131, add(k_70130, Value(40.0)), Value((num(X_70127) / ((num(z_70128) * 0.15) + 70.0)))}; call(G.noise_265, undefined, t149354, uint32_t(3)); })) * 0.25)); }); (t149357 + (num(({ const Value t149356[] = {sd_70131, add(k_70130, Value(80.0)), Value((num(X_70127) / ((num(z_70128) * 0.05) + 22.0)))}; call(G.noise_265, undefined, t149356, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R5_70132, NM(461), SITE(102234)))) {
{
Value side8_70138 = ({ const Value t149358[] = {sd_70131, Value(610.0), Value((num(X_70127) / 2300.0))}; call(G.noise_265, undefined, t149358, uint32_t(3)); }); Value near14_70139 = add(add(base11_70129, Value((Jmin(off3_70135, 700.0) * (less(side8_70138, Value(0.0), 1) ? (0.22 * num(side8_70138)) : (0.75 * num(side8_70138)))))), Value(((off3_70135 * 0.05) * n3_70136))); double r_70140 = (1.0 - std::fabs(num(({ const Value t149359[] = {sd_70131, k_70130, Value((num(X_70127) / ((num(z_70128) * 0.33) + 2300.0)))}; call(G.noise_265, undefined, t149359, uint32_t(3)); })))); double r22_70141 = (1.0 - std::fabs(num(({ const Value t149360[] = {sd_70131, add(k_70130, Value(40.0)), Value((num(X_70127) / ((num(z_70128) * 0.12) + 640.0)))}; call(G.noise_265, undefined, t149360, uint32_t(3)); })))); double r32_70142 = (1.0 - std::fabs(num(({ const Value t149361[] = {sd_70131, add(k_70130, Value(60.0)), Value((num(X_70127) / ((num(z_70128) * 0.036) + 150.0)))}; call(G.noise_265, undefined, t149361, uint32_t(3)); })))); double peaks2_70143 = ((((1380.0 + ((1250.0 * r_70140) * r_70140)) + ((520.0 * r22_70141) * r22_70141)) + ((170.0 * r32_70142) * r32_70142)) + (120.0 * n3_70136));
return ({ const Value t149362[] = {near14_70139, Value((Jmax(peaks2_70143, 700.0) + (less(z_70128, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t149363[] = {Value(std::log(num(z_70128))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_263, undefined, t149363, uint32_t(3)); })}; call(G.mix3_261, undefined, t149362, uint32_t(3)); });
}
}
double rise_70137 = (num(M7_70134) * (1.0 - std::exp((((-num(a2_70133)) * Jmax(4.0, off3_70135)) / num(M7_70134)))));
if (truthy(get(R5_70132, NM(518), SITE(102235)))) {
{
double q2_70144 = (1.0 - std::fabs(num(({ const Value t149364[] = {sd_70131, k_70130, Value((num(X_70127) / ((num(z_70128) * 0.5) + 600.0)))}; call(G.noise_265, undefined, t149364, uint32_t(3)); }))));
return Value(({ double t149376 = ({ Value t149367 = add(base11_70129, Value(({ double t149366 = (rise_70137 * ((1.5 * num(({ const Value t149365[] = {Value(q2_70144), Value(0.5), Value(1.0)}; call(G.ease_263, undefined, t149365, uint32_t(3)); }))) + (0.12 * n3_70136))); (t149366 * (less(z_70128, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t149367) - ((off3_70135 * 0.0016) * (less(z_70128, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t149376 + ((less(z_70128, Value(1500.0), 1) && less(z_70128, Value(20000.0), 0)) ? ({ double t149375 = ({ double t149369 = (90.0 + (190.0 * num(({ const Value t149368[] = {k_70130, Value(3.0)}; call(G.hash_264, undefined, t149368, uint32_t(2)); })))); (t149369 * (less(z_70128, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t149375 * ({ double t149374 = (0.72 * num(({ const Value t149370[] = {({ const Value t149371[] = {sd_70131, add(k_70130, Value(300.0)), Value((num(X_70127) / ((num(z_70128) * 0.16) + 500.0)))}; call(G.noise_265, undefined, t149371, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_263, undefined, t149370, uint32_t(3)); }))); (t149374 + (0.28 * num(({ const Value t149372[] = {({ const Value t149373[] = {sd_70131, add(k_70130, Value(300.0)), Value((num(X_70127) / ((num(z_70128) * 0.16) + 500.0)))}; call(G.noise_265, undefined, t149373, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t149372, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t149377 = add(base11_70129, Value((rise_70137 * ((n3_70136 * 0.85) + 0.28)))); (num(t149377) - (num(z_70128) * 0.0006)); }));
}
// alike 62848
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value l_70382 = c[0]; 
for (Walk t149815(({ const Value t149816 = l_70382; truthy(t149816) ? t149816 : Value(array()); })); t149815.next();) { Value s2_70383 = t149815.now();
for (Walk t149817(listed({s2_70383, get(s2_70383, NM(433), SITE(102513)), get(s2_70383, NM(363), SITE(102514)), get(s2_70383, NM(1921), SITE(102515))})); t149817.next();) { Value q2_70384 = t149817.now();
{
for (Walk t149818(({ const Value t149822 = ({ Value t149820; t149820 = ({ const Value t149821 = q2_70384; if (t149821.none()) goto L149819; get(t149821, NM(229), SITE(102516)); }); L149819: t149820; }); truthy(t149822) ? t149822 : Value(array()); })); t149818.next();) { Value p_70385 = t149818.now();
if (less(({ const Value t149823[] = {p_70385}; call(G.turning_2191, undefined, t149823, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t149824 = p_70385; invoke(t149824, NM(222), SITE(102517), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t149826; t149826 = ({ const Value t149827 = q2_70384; if (t149827.none()) goto L149825; get(t149827, NM(229), SITE(102518)); }); L149825: t149826; }))) {
{
Value all6_70386 = ({ const Value t149828[] = {({ Arr* t149829 = array(3); spread(t149829, get(q2_70384, NM(229), SITE(102519))); spread(t149829, ({ const Value t149830 = get(q2_70384, NM(823), SITE(102520)); truthy(t149830) ? t149830 : Value(array()); })); spread(t149829, (truthy(get(q2_70384, NM(230), SITE(102522))) ? listed({get(q2_70384, NM(230), SITE(102521))}) : Value(array()))); Value{t149829}; })}; construct(global(NM(492), SITE(102523)), t149828, uint32_t(1)); });
double lo_70387 = 9.0; double hi_70388 = (-9.0);
for (Walk t149831(all6_70386); t149831.next();) { Value p_70389 = t149831.now();
for (Walk t149832(p_70389); t149832.next();) { const Value t149833 = listOf(t149832.now()); Value y_70390 = element(t149833, 1.0);
{
(void)(lo_70387 = Jmin(lo_70387, num(y_70390)));
(void)(hi_70388 = Jmax(hi_70388, num(y_70390)));
}
}
}
if ((lo_70387 > 0.08)) {
for (Walk t149834(({ const Value t149835[] = {({ const Value t149837 = ({ Arr* t149836 = array(1); spread(t149836, all6_70386); Value{t149836}; }); invoke(t149837, NM(582), SITE(102524), nullptr, uint32_t(0)); })}; construct(global(NM(492), SITE(102525)), t149835, uint32_t(1)); })); t149834.next();) { Value o_70391 = t149834.now();
(void)({ const double t149842 = ({ double t149841 = ({ double t149840 = ({ Value t149838 = element(o_70391, 1.0); (num(t149838) - lo_70387); }); (t149840 / ({ double t149839 = hi_70388; (t149839 - lo_70387); })); }); (t149841 * hi_70388); }); put(o_70391, Value(1.0), Value(t149842)); t149842; });
}
}
}
}
}
}
}
return l_70382;
}
// lift6 68236
double f11245(Value x_70899, Value a2_70891, double flat12_70894, Value w_70892, Value h4_70893, Value i_70884) { Globals& G = *now_; 
double d_70900 = ({ double t151237 = Jmax(0.0, (std::fabs((num(x_70899) - num(a2_70891))) - flat12_70894)); (t151237 / (num(w_70892) - flat12_70894)); }); double n3_70901 = Jmin(1.0, (d_70900 * 6.0));
return ({ double t151239 = ((num(h4_70893) * (0.98 - (0.98 * Jpow(d_70900, 1.15)))) - 8.0); (t151239 + ((n3_70901 * (1.0 - d_70900)) * ((9.0 * num(({ const Value t151238[] = {get(i_70884, NM(137), SITE(103308)), add(a2_70891, Value(200.0)), Value((num(x_70899) / 13.0))}; call(G.noise_265, undefined, t151238, uint32_t(3)); }))) - 4.0))); });
}
// sailboats 68474
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71031 = c[0]; Value i_71032 = c[1]; Value T6_71033 = c[2]; 
(void)({ const Value t151610 = get(K2_71031, NM(160), SITE(103572)); invoke(t151610, NM(35), SITE(103573), nullptr, uint32_t(0)); });
(void)({ const Value t151611 = G.sights3_722; ({ const Value t151612[] = {K2_71031, i_71032, T6_71033}; invoke(t151611, NM(3218), SITE(103574), t151612, uint32_t(3)); }); });
(void)({ const Value t151613 = get(K2_71031, NM(160), SITE(103575)); invoke(t151613, NM(40), SITE(103576), nullptr, uint32_t(0)); });
return undefined;
}
// coaster 68755
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71194 = c[0]; Value i_71195 = c[1]; 
const Value t152041 = K2_71194; needObject(t152041); Value c2_71196 = get(t152041, NM(160), SITE(103852)); double d_71197 = (truthy(double(i32(num(get(i_71195, NM(137), SITE(103853)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_71198 = 90.0;
if ((({ Value t152042 = element(f11305(0.0, K2_71194, i_71195, d_71197), 0.0); less(t152042, Value((num(get(get(K2_71194, NM(113), SITE(103854)), NM(7), SITE(103855))) - 260.0)), 0); }) || ({ Value t152043 = element(f11305(0.0, K2_71194, i_71195, d_71197), 0.0); less(t152043, add(get(K2_71194, NM(327), SITE(103856)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_71203 = ({ const Value t152044[] = {K2_71194, Value(160.0)}; call(G.matAt2_2250, undefined, t152044, uint32_t(2)); });
(void)({ const Value t152045 = c2_71196; invoke(t152045, NM(180), SITE(103857), nullptr, uint32_t(0)); });
{ double e_71208 = 0.0;
for (; (e_71208 <= n3_71198); (void)(e_71208 = (e_71208 + 3.0))) {
{
double u_71209 = (e_71208 / n3_71198); const Value t152047 = listOf(f11305(u_71209, K2_71194, i_71195, d_71197)); Value x_71210 = element(t152047, 0.0); Value y_71211 = element(t152047, 1.0);
(void)({ const Value t152048 = c2_71196; ({ const Value t152049[] = {x_71210, y_71211}; invoke(t152048, NM(187), SITE(103858), t152049, uint32_t(2)); }); });
(void)({ const Value t152050 = c2_71196; ({ const Value t152051[] = {x_71210, ({ const Value t152052 = K2_71194; ({ const Value t152053[] = {({ const Value t152054 = get(K2_71194, NM(79), SITE(103859)); ({ const Value t152055[] = {f11303(u_71209, i_71195, d_71197), Value(f11302(u_71209))}; invoke(t152054, NM(54), SITE(103860), t152055, uint32_t(2)); }); }), Value(f11302(u_71209))}; invoke(t152052, NM(324), SITE(103861), t152053, uint32_t(2)); }); })}; invoke(t152050, NM(186), SITE(103862), t152051, uint32_t(2)); }); });
}
} }
(void)({ const Value t152057 = ({ const Value t152056[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_71203, undefined, t152056, uint32_t(1)); }); set(c2_71196, NM(179), t152057, SITE(103863)); t152057; });
(void)({ const double t152058 = 0.8; set(c2_71196, NM(183), Value(t152058), SITE(103864)); t152058; });
(void)({ const Value t152059 = c2_71196; invoke(t152059, NM(184), SITE(103865), nullptr, uint32_t(0)); });
for (Walk t152060(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t152060.next();) { const Value t152061 = listOf(t152060.now()); Value o_71212 = element(t152061, 0.0); Value w_71213 = element(t152061, 1.0); Value q2_71214 = element(t152061, 2.0);
{
(void)({ const Value t152062 = c2_71196; invoke(t152062, NM(180), SITE(103866), nullptr, uint32_t(0)); });
{ double e_71215 = 0.0;
for (; (e_71215 <= n3_71198); (e_71215 = (e_71215 + 1.0))) {
{
const Value t152064 = listOf(f11305((e_71215 / n3_71198), K2_71194, i_71195, d_71197)); Value x_71216 = element(t152064, 0.0); Value y_71217 = element(t152064, 1.0);
(void)({ const Value t152065 = c2_71196; const Value t152066 = element(t152065, (truthy(e_71215) ? TX(116) : TX(117))); ({ const Value t152067[] = {x_71216, add(y_71217, o_71212)}; call(t152066, t152065, t152067, uint32_t(2)); }); });
}
} }
(void)({ const Value t152069 = ({ const Value t152068[] = {q2_71214}; call(mat5_71203, undefined, t152068, uint32_t(1)); }); set(c2_71196, NM(179), t152069, SITE(103867)); t152069; });
(void)({ const Value t152070 = w_71213; set(c2_71196, NM(183), t152070, SITE(103868)); t152070; });
(void)({ const Value t152071 = c2_71196; invoke(t152071, NM(184), SITE(103869), nullptr, uint32_t(0)); });
}
}
{
const Value t152078 = listOf(listed({({ const Value t152072 = K2_71194; ({ const Value t152073[] = {f11303(0.0, i_71195, d_71197), Value(f11302(0.0))}; invoke(t152072, NM(323), SITE(103870), t152073, uint32_t(2)); }); }), ({ const Value t152074 = K2_71194; ({ const Value t152075[] = {({ const Value t152076 = get(K2_71194, NM(79), SITE(103871)); ({ const Value t152077[] = {f11303(0.0, i_71195, d_71197), Value(f11302(0.0))}; invoke(t152076, NM(54), SITE(103872), t152077, uint32_t(2)); }); }), Value(f11302(0.0))}; invoke(t152074, NM(324), SITE(103873), t152075, uint32_t(2)); }); })})); Value x_71218 = element(t152078, 0.0); Value y_71219 = element(t152078, 1.0); double m3_71220 = ({ Value t152080 = get(K2_71194, NM(202), SITE(103874)); (num(t152080) / num(({ double t152079 = f11302(0.0); add(Value(t152079), get(K2_71194, NM(314), SITE(103875))); }))); });
(void)({ Value t152082 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f11306(t152082, ({ const Value t152081[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_71203, undefined, t152081, uint32_t(1)); }), c2_71196, x_71218, d_71197, m3_71220, y_71219, K2_71194); });
(void)({ Value t152085 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f11306(t152085, (less(get(K2_71194, NM(358), SITE(103876)), Value(0.3), 1) ? ({ const Value t152083[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_71203, undefined, t152083, uint32_t(1)); }) : ({ const Value t152084[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_71203, undefined, t152084, uint32_t(1)); })), c2_71196, x_71218, d_71197, m3_71220, y_71219, K2_71194); });
(void)({ Value t152087 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f11306(t152087, ({ const Value t152086[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_71203, undefined, t152086, uint32_t(1)); }), c2_71196, x_71218, d_71197, m3_71220, y_71219, K2_71194); });
(void)({ Value t152096 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f11306(t152096, ({ const Value t152088 = K2_71194; ({ const Value t152089[] = {({ const Value t152090 = K2_71194; ({ const Value t152091[] = {({ const Value t152092 = get(K2_71194, NM(192), SITE(103877)); ({ const Value t152093[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t152092, NM(297), SITE(103878), t152093, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t152094 = get(K2_71194, NM(192), SITE(103879)); ({ const Value t152095[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t152094, NM(132), SITE(103880), t152095, uint32_t(4)); }); }))))}; invoke(t152090, NM(264), SITE(103881), t152091, uint32_t(3)); }); })}; invoke(t152088, NM(263), SITE(103882), t152089, uint32_t(1)); }); }), c2_71196, x_71218, d_71197, m3_71220, y_71219, K2_71194); });
}
if (((less(get(K2_71194, NM(133), SITE(103883)), Value(9.0), 1) && less(get(K2_71194, NM(133), SITE(103884)), Value(18.5), 0)) && less(get(get(K2_71194, NM(151), SITE(103885)), NM(134), SITE(103886)), Value(0.4), 0))) {
{ double e_71227 = 0.0;
for (; (e_71227 < 4.0); (e_71227 = (e_71227 + 1.0))) {
{
double u_71228 = (1.0 - Jmod(({ double t152099 = ({ double t152098 = (num(get(K2_71194, NM(154), SITE(103887))) / 34.0); (t152098 + (e_71227 / 4.0)); }); (t152099 + (num(get(i_71195, NM(137), SITE(103888))) * 0.1)); }), 1.0)); const Value t152100 = listOf(f11305(u_71228, K2_71194, i_71195, d_71197)); Value x_71229 = element(t152100, 0.0); Value y_71230 = element(t152100, 1.0); double m3_71231 = ({ Value t152102 = get(K2_71194, NM(202), SITE(103889)); (num(t152102) / num(({ double t152101 = f11302(u_71228); add(Value(t152101), get(K2_71194, NM(314), SITE(103890))); }))); });
(void)({ const Value t152104 = ({ const Value t152103[] = {G.RED9_2246}; call(mat5_71203, undefined, t152103, uint32_t(1)); }); set(c2_71196, NM(27), t152104, SITE(103891)); t152104; });
(void)({ const Value t152105 = c2_71196; ({ const Value t152106[] = {Value((num(x_71229) - (0.8 * m3_71231))), Value((num(y_71230) - (0.45 * m3_71231))), Value((1.6 * m3_71231)), Value((0.5 * m3_71231))}; invoke(t152105, NM(46), SITE(103892), t152106, uint32_t(4)); }); });
for (Walk t152107(listed({Value((-0.35)), Value(0.3)})); t152107.next();) { Value a2_71232 = t152107.now();
{
(void)({ const Value t152111 = ({ const Value t152108[] = {({ Value t152110 = G.SUITS__2264; element(t152110, Jmod(({ double t152109 = (e_71227 * 2.0); (t152109 + double(less(a2_71232, Value(0.0), 1))); }), 6.0)); })}; call(mat5_71203, undefined, t152108, uint32_t(1)); }); set(c2_71196, NM(27), t152111, SITE(103893)); t152111; });
(void)({ const Value t152112 = c2_71196; ({ const Value t152113[] = {Value((num(add(x_71229, Value((num(a2_71232) * m3_71231)))) - (0.2 * m3_71231))), Value((num(y_71230) - (1.2 * m3_71231))), Value((0.42 * m3_71231)), Value((0.8 * m3_71231))}; invoke(t152112, NM(46), SITE(103894), t152113, uint32_t(4)); }); });
(void)({ const Value t152114 = c2_71196; invoke(t152114, NM(180), SITE(103895), nullptr, uint32_t(0)); });
(void)({ const Value t152115 = c2_71196; ({ const Value t152116[] = {add(x_71229, Value((num(a2_71232) * m3_71231))), Value((num(y_71230) - (1.4 * m3_71231))), Value((0.2 * m3_71231)), Value(0.0), Value(G.TAU7_464)}; invoke(t152115, NM(196), SITE(103896), t152116, uint32_t(5)); }); });
(void)({ const Value t152118 = ({ const Value t152117[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_71203, undefined, t152117, uint32_t(1)); }); set(c2_71196, NM(27), t152118, SITE(103897)); t152118; });
(void)({ const Value t152119 = c2_71196; invoke(t152119, NM(182), SITE(103898), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// function 68856
Value w11314(const Call& c) { (void)c;   const double a2_71258 = num(c.fn->held_()[0]);  Value __71259 = c[0]; Value e_71260 = c[1]; 
return listed({listed({Value(((a2_71258 + 0.3) + (num(e_71260) * 0.3))), Value(0.0)}), listed({Value(((a2_71258 + 0.22) + (num(e_71260) * 0.31))), Value(1.74)})});
}
// function 70026
Value w11457(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_71865 = c.fn->held_()[0]; const Value down5_71866 = c.fn->held_()[1]; const Value flat12_71867 = c.fn->held_()[2]; const Value tall2_71868 = c.fn->held_()[3];  Value X_71869 = c[0]; Value z_71870 = c[1]; Value base11_71871 = c[2]; Value k_71872 = c[3]; Value sd_71873 = c[4]; 
double off3_71874 = Jmax(0.0, (num(z_71870) - 36.0)); double n3_71875 = ({ double t153389 = ({ double t153387 = (num(({ const Value t153385[] = {sd_71873, k_71872, Value((num(X_71869) / ((num(z_71870) * 0.42) + 230.0)))}; call(G.noise_265, undefined, t153385, uint32_t(3)); })) * 0.6); (t153387 + (num(({ const Value t153386[] = {sd_71873, add(k_71872, Value(40.0)), Value((num(X_71869) / ((num(z_71870) * 0.15) + 70.0)))}; call(G.noise_265, undefined, t153386, uint32_t(3)); })) * 0.28)); }); (t153389 + (num(({ const Value t153388[] = {sd_71873, add(k_71872, Value(80.0)), Value((num(X_71869) / ((num(z_71870) * 0.05) + 22.0)))}; call(G.noise_265, undefined, t153388, uint32_t(3)); })) * 0.12)); }); Value side8_71876 = ({ const Value t153390[] = {Value(((num(({ const Value t153391[] = {sd_71873, Value(610.0), Value((num(X_71869) / 2600.0))}; call(G.noise_265, undefined, t153391, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t153390, uint32_t(3)); }); Value near14_71877 = add(add(base11_71871, Value(({ double t153393 = ((Jmin(off3_71874, 620.0) * num((less(side8_71876, Value(0.0), 1) ? up6_71865 : down5_71866))) * num(side8_71876)); (t153393 * num(({ const Value t153392[] = {Value(off3_71874), Value(0.0), flat12_71867}; call(G.ease_263, undefined, t153392, uint32_t(3)); }))); }))), Value(((off3_71874 * 0.035) * n3_71875)));
if (less(z_71870, Value(500.0), 0)) {
return near14_71877;
}
Value open11_71878 = ({ const Value t153394[] = {({ const Value t153395[] = {sd_71873, add(Value(614.0), k_71872), Value((num(X_71869) / (num(z_71870) * 1.5)))}; call(G.noise_265, undefined, t153395, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_263, undefined, t153394, uint32_t(3)); }); double r_71879 = (1.0 - std::fabs(num(({ const Value t153396[] = {sd_71873, k_71872, Value((num(X_71869) / ((num(z_71870) * 0.55) + 300.0)))}; call(G.noise_265, undefined, t153396, uint32_t(3)); })))); double far8_71880 = ({ Value t153399 = add(base11_71871, Value((({ double t153397 = (num(z_71870) * num(tall2_71868)); (t153397 * (0.28 + (0.72 * num(open11_71878)))); }) * ((0.45 + ((0.55 * r_71879) * r_71879)) + (0.22 * n3_71875))))); (num(t153399) - (less(side8_71876, Value(0.0), 0) ? ({ double t153398 = (num(down5_71866) * 260.0); (t153398 * (-num(side8_71876))); }) : 0.0)); });
return ({ const Value t153400[] = {near14_71877, Value(far8_71880), ({ const Value t153401[] = {Value(std::log(num(z_71870))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_263, undefined, t153401, uint32_t(3)); })}; call(G.mix3_261, undefined, t153400, uint32_t(3)); });
}
// head3 70623
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72108 = c[0]; Value x_72109 = c[1]; Value y_72110 = c[2]; Value r_72111 = c[3]; Value n3_72112 = c[4]; 
Value l_72113 = Value(array());
{ double e_72114 = 0.0;
for (; less(Value(e_72114), n3_72112, 0); (e_72114 = (e_72114 + 1.0))) {
{
double a2_72115 = ({ double t153838 = (e_72114 / num(n3_72112)); (t153838 * G.TAU36_2351); }); double k_72116 = (num(r_72111) * ({ double t153840 = (truthy(double(i32(e_72114) & i32(1.0))) ? 0.8 : 1.04); (t153840 + (0.14 * (num(({ const Value t153839[] = {s2_72108, Value(e_72114), n3_72112}; call(G.hash_264, undefined, t153839, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t153841 = l_72113; ({ const Value t153842[] = {listed({add(x_72109, Value((std::cos(a2_72115) * k_72116))), Value(Jmax(0.02, num(add(y_72110, Value(((std::sin(a2_72115) * k_72116) * 0.8))))))})}; invoke(t153841, NM(2), SITE(104947), t153842, uint32_t(1)); }); });
}
} }
return l_72113;
}
// reservoir 72260
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72876 = c[0]; Value X_72877 = c[1]; 
return Value(({ double t156310 = (520.0 + (300.0 * num(({ const Value t156308[] = {sd_72876, Value(1426.0), Value((num(X_72877) / 2600.0))}; call(G.noise_265, undefined, t156308, uint32_t(3)); })))); (t156310 + (60.0 * num(({ const Value t156309[] = {sd_72876, Value(1427.0), Value((num(X_72877) / 500.0))}; call(G.noise_265, undefined, t156309, uint32_t(3)); })))); }));
}
// dusk3 73155
Value w11724(const Call& c) { (void)c;     Value e_73181 = c[0]; 
return Value(less(get(e_73181, NM(224), SITE(106737)), Value(0.45), 1));
}
// beds 74173
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73369 = c[0]; Value P15_73370 = c[1]; Value l_73371 = c[2]; Value q2_73372 = c[3]; Value t156964 = c[4]; if (t156964.undef()) t156964 = Value(6.0); Value n3_73373 = t156964; Value t156965 = c[5]; if (t156965.undef()) t156965 = Value(0.3); Value al_73374 = t156965; 
(void)({ const Value t156966 = P15_73370; ({ const Value t156967[] = {l_73371, ({ const Value t156968 = K2_73369; ({ const Value t156969[] = {q2_73372, Value(0.3)}; invoke(t156968, NM(310), SITE(106881), t156969, uint32_t(2)); }); })}; invoke(t156966, NM(275), SITE(106882), t156967, uint32_t(2)); }); });
Value xs_73375 = ({ const Value t156970 = l_73371; ({ const Value t156971[] = {Value(function(w11786, "", 1, {}, 2))}; invoke(t156970, NM(16), SITE(106883), t156971, uint32_t(1)); }); }); Value ys_73376 = ({ const Value t156972 = l_73371; ({ const Value t156973[] = {Value(function(w11787, "", 1, {}, 2))}; invoke(t156972, NM(16), SITE(106884), t156973, uint32_t(1)); }); }); double a2_73377 = num(({ const Value t156974 = global(NM(14), SITE(106885)); ({ Arr* t156975 = array(1); spread(t156975, xs_73375); const Value t156975r = invoke(t156974, NM(252), SITE(106886), t156975->a, uint32_t(t156975->n)); keep(t156975); t156975r; }); })); double b_73378 = num(({ const Value t156976 = global(NM(14), SITE(106887)); ({ Arr* t156977 = array(1); spread(t156977, xs_73375); const Value t156977r = invoke(t156976, NM(251), SITE(106888), t156977->a, uint32_t(t156977->n)); keep(t156977); t156977r; }); })); double y02_73379 = num(({ const Value t156978 = global(NM(14), SITE(106889)); ({ Arr* t156979 = array(1); spread(t156979, ys_73376); const Value t156979r = invoke(t156978, NM(252), SITE(106890), t156979->a, uint32_t(t156979->n)); keep(t156979); t156979r; }); })); double y12_73380 = num(({ const Value t156980 = global(NM(14), SITE(106891)); ({ Arr* t156981 = array(1); spread(t156981, ys_73376); const Value t156981r = invoke(t156980, NM(251), SITE(106892), t156981->a, uint32_t(t156981->n)); keep(t156981); t156981r; }); })); Value c2_73381 = get(K2_73369, NM(160), SITE(106893));
(void)({ const Value t156982 = c2_73381; invoke(t156982, NM(35), SITE(106894), nullptr, uint32_t(0)); });
(void)({ const Value t156983 = P15_73370; ({ const Value t156984[] = {l_73371}; invoke(t156983, NM(274), SITE(106895), t156984, uint32_t(1)); }); });
(void)({ const Value t156985 = c2_73381; invoke(t156985, NM(317), SITE(106896), nullptr, uint32_t(0)); });
{ double e_73384 = 0.0;
for (; less(Value(e_73384), n3_73373, 0); (e_73384 = (e_73384 + 1.0))) {
{
double u_73385 = (({ double t156988 = e_73384; (t156988 + (0.5 * num(({ const Value t156987[] = {n3_73373, Value(e_73384)}; call(G.hash_264, undefined, t156987, uint32_t(2)); })))); }) / num(n3_73373)); Value y_73386 = ({ const Value t156989[] = {Value(y02_73379), Value(y12_73380), Value(u_73385)}; call(G.mix3_261, undefined, t156989, uint32_t(3)); }); double h4_73387 = ({ double t156991 = ((y12_73380 - y02_73379) / num(n3_73373)); (t156991 * (0.24 + (0.3 * num(({ const Value t156990[] = {Value(e_73384), n3_73373}; call(G.hash_264, undefined, t156990, uint32_t(2)); }))))); }); Value p_73388 = Value(array());
{ double k_73389 = 0.0;
for (; (k_73389 <= 8.0); (k_73389 = (k_73389 + 1.0))) {
(void)({ const Value t156993 = p_73388; ({ const Value t156994[] = {listed({({ const Value t156995[] = {Value(a2_73377), Value(b_73378), Value((k_73389 / 8.0))}; call(G.mix3_261, undefined, t156995, uint32_t(3)); }), ({ Value t156997 = add(y_73386, Value(h4_73387)); add(t156997, Value((((y12_73380 - y02_73379) * 0.012) * (num(({ const Value t156996[] = {Value(e_73384), Value(k_73389)}; call(G.hash_264, undefined, t156996, uint32_t(2)); })) - 0.5)))); })})}; invoke(t156993, NM(2), SITE(106897), t156994, uint32_t(1)); }); });
} }
{ double k_73390 = 8.0;
for (; (k_73390 >= 0.0); (k_73390 = (k_73390 - 1.0))) {
(void)({ const Value t156999 = p_73388; ({ const Value t157000[] = {listed({({ const Value t157001[] = {Value(a2_73377), Value(b_73378), Value((k_73390 / 8.0))}; call(G.mix3_261, undefined, t157001, uint32_t(3)); }), add(y_73386, Value((((y12_73380 - y02_73379) * 0.012) * (num(({ const Value t157002[] = {Value(e_73384), Value(k_73390), Value(1.0)}; call(G.hash_264, undefined, t157002, uint32_t(3)); })) - 0.5))))})}; invoke(t156999, NM(2), SITE(106898), t157000, uint32_t(1)); }); });
} }
(void)({ const Value t157003 = P15_73370; ({ const Value t157004[] = {p_73388}; invoke(t157003, NM(274), SITE(106899), t157004, uint32_t(1)); }); });
(void)({ const Value t157009 = ({ const Value t157005 = K2_73369; ({ const Value t157006[] = {({ const Value t157007 = get(K2_73369, NM(192), SITE(106900)); ({ const Value t157008[] = {(truthy(double(i32(e_73384) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t157007, NM(297), SITE(106901), t157008, uint32_t(1)); }); }), Value((num(al_73374) * (0.3 + (0.7 * num(get(get(K2_73369, NM(192), SITE(106902)), NM(293), SITE(106903)))))))}; invoke(t157005, NM(263), SITE(106904), t157006, uint32_t(2)); }); }); set(c2_73381, NM(27), t157009, SITE(106905)); t157009; });
(void)({ const Value t157010 = c2_73381; invoke(t157010, NM(182), SITE(106906), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t157011 = c2_73381; invoke(t157011, NM(40), SITE(106907), nullptr, uint32_t(0)); });
return undefined;
}
// function 74217
Value w11795(const Call& c) { (void)c;   const Value R5_73413 = c.fn->held_()[0];  Value p_73420 = c[0]; 
return ({ Arr* t157071 = array(1); spread(t157071, p_73420); const Value t157071r = call(R5_73413, undefined, t157071->a, uint32_t(t157071->n)); keep(t157071); t157071r; });
}
// function 74454
Value w11817(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73576 = c.fn->held_()[0];  Value __73579 = c[0]; Value e_73580 = c[1]; 
return listed({Value(({ double t157518 = ((-26.0) + (num(e_73580) * 5.2)); (t157518 + (2.4 * num(({ const Value t157517[] = {s2_73576, e_73580}; call(G.hash_264, undefined, t157517, uint32_t(2)); })))); })), Value((9.0 + ({ double t157520 = (13.0 * num(({ const Value t157519[] = {s2_73576, e_73580, Value(1.0)}; call(G.hash_264, undefined, t157519, uint32_t(3)); }))); (t157520 * (1.0 - (std::fabs((num(e_73580) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t157521[] = {s2_73576, e_73580, Value(2.0)}; call(G.hash_264, undefined, t157521, uint32_t(3)); }))))), e_73580});
}
// function 75480
Value w11910(const Call& c) { (void)c;     Value a2_74196 = c[0]; 
return listed({listed({a2_74196, Value(0.0)}), listed({a2_74196, Value(8.4)})});
}
// day8 76866
Value w12076(const Call& c) { (void)c;     Value K2_75082 = c[0]; 
return Value((less(get(get(K2_75082, NM(192), SITE(109659)), NM(378), SITE(109660)), Value((-3.0)), 1) && less(get(get(K2_75082, NM(151), SITE(109661)), NM(134), SITE(109662)), Value(0.3), 0)));
}
// stick2 78177
Value w12162(const Call& c) { (void)c;     Value x02_75575 = c[0]; Value y02_75576 = c[1]; Value x12_75577 = c[2]; Value y12_75578 = c[3]; Value w0_75579 = c[4]; Value t162758 = c[5]; if (t162758.undef()) t162758 = w0_75579; Value w1_75580 = t162758; 
double d_75581 = ({ const double t162760 = ({ double t162759 = (num(x12_75577) - num(x02_75575)); Jhypot(t162759, (num(y12_75578) - num(y02_75576))); }); truthy(t162760) ? t162760 : 1.0; }); double a2_75582 = ((-(num(y12_75578) - num(y02_75576))) / d_75581); double b_75583 = ((num(x12_75577) - num(x02_75575)) / d_75581);
return listed({listed({add(x02_75575, Value((a2_75582 * num(w0_75579)))), add(y02_75576, Value((b_75583 * num(w0_75579))))}), listed({add(x12_75577, Value((a2_75582 * num(w1_75580)))), add(y12_75578, Value((b_75583 * num(w1_75580))))}), listed({Value((num(x12_75577) - (a2_75582 * num(w1_75580)))), Value((num(y12_75578) - (b_75583 * num(w1_75580))))}), listed({Value((num(x02_75575) - (a2_75582 * num(w0_75579)))), Value((num(y02_75576) - (b_75583 * num(w0_75579))))})});
}
// palm3 78285
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75706 = c[0]; 
double lean5_75708 = (0.2 * (num(f12180(1.0, s2_75706)) - 0.5)); Value L5_75709 = Value(array()); Value W9_75710 = listed({({ const Value t162921[] = {Value(0.0), Value(0.0), Value((lean5_75708 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2588, undefined, t162921, uint32_t(6)); }), ({ const Value t162922[] = {Value((lean5_75708 * 0.5)), Value(0.5), Value(lean5_75708), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2588, undefined, t162922, uint32_t(6)); })}); double n3_75711 = 9.0;
{ double i_75713 = 0.0;
for (; (i_75713 < n3_75711); (i_75713 = (i_75713 + 1.0))) {
{
double a2_75714 = ({ double t162924 = ((-1.9) + ((3.8 * i_75713) / (n3_75711 - 1.0))); (t162924 + (0.16 * (num(f12180((3.0 + i_75713), s2_75706)) - 0.5))); }); double r_75715 = (0.26 + (0.05 * num(f12180((20.0 + i_75713), s2_75706)))); double x_75716 = (lean5_75708 + (std::sin(a2_75714) * r_75715)); double y_75717 = ((0.84 + ((std::cos(a2_75714) * r_75715) * 0.62)) - (0.03 * std::fabs(a2_75714))); double cx_75718 = (lean5_75708 + ((std::sin(a2_75714) * r_75715) * 0.55)); double cy_75719 = ((0.84 + ((std::cos(a2_75714) * r_75715) * 0.62)) + 0.05);
(void)({ const Value t162925 = L5_75709; ({ const Value t162926[] = {listed({listed({Value(lean5_75708), Value(0.84)}), listed({Value(cx_75718), Value(cy_75719)}), listed({Value(x_75716), Value(y_75717)}), listed({Value((((cx_75718 * 0.96) + (lean5_75708 * 0.04)) + (std::cos(a2_75714) * 0.03))), Value((cy_75719 - 0.06))})})}; invoke(t162925, NM(2), SITE(110467), t162926, uint32_t(1)); }); });
}
} }
return ({ const Value t162927[] = {({ const Value t162928[] = {L5_75709, W9_75710}; call(G.many2_2587, undefined, t162928, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2591, undefined, t162927, uint32_t(2)); });
}
// protea 78389
Value w12195(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75827 = c[0]; 
Value L5_75828 = Value(array()); Value W9_75829 = Value(array());
{ double i_75830 = 0.0;
for (; (i_75830 < 6.0); (i_75830 = (i_75830 + 1.0))) {
{
double a2_75831 = ((-1.0) + ((2.0 * i_75830) / 5.0)); double x_75832 = (std::sin(a2_75831) * 0.5); double y_75833 = (0.4 + ((std::cos(a2_75831) * 0.34) * (0.8 + (0.4 * num(({ const Value t163035[] = {s2_75827, Value(i_75830)}; call(G.hash_264, undefined, t163035, uint32_t(2)); }))))));
(void)({ const Value t163036 = L5_75828; ({ const Value t163037[] = {({ const Value t163038[] = {Value(({ double t163039 = (num(s2_75827) * 5.0); (t163039 + i_75830); })), Value(x_75832), Value(y_75833), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2589, undefined, t163038, uint32_t(7)); })}; invoke(t163036, NM(2), SITE(110488), t163037, uint32_t(1)); }); });
if (less(({ const Value t163040[] = {s2_75827, Value(i_75830), Value(7.0)}; call(G.hash_264, undefined, t163040, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t163041 = W9_75829; ({ const Value t163042[] = {listed({listed({Value((x_75832 - 0.05)), Value((y_75833 + 0.14))}), listed({Value((x_75832 - 0.07)), Value((y_75833 + 0.25))}), listed({Value(x_75832), Value((y_75833 + 0.3))}), listed({Value((x_75832 + 0.07)), Value((y_75833 + 0.25))}), listed({Value((x_75832 + 0.05)), Value((y_75833 + 0.14))})})}; invoke(t163041, NM(2), SITE(110489), t163042, uint32_t(1)); }); });
}
}
} }
return ({ const Value t163043[] = {L5_75828, W9_75829}; call(G.many2_2587, undefined, t163043, uint32_t(2)); });
}
// function 79786
Value w12403(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_76736 = c.fn->held_()[0]; const Value i_76737 = c.fn->held_()[1]; const Value T6_76738 = c.fn->held_()[2];   
double u_76748 = (num(get(K2_76736, NM(154), SITE(112085))) * 0.12); double bx4_76749 = ((24.0 * num(({ const Value t165487[] = {get(i_76737, NM(137), SITE(112086)), Value(5.0), Value(u_76748)}; call(G.noise_265, undefined, t165487, uint32_t(3)); }))) * 1.5); double bz_76750 = (4.0 * num(({ const Value t165488[] = {get(i_76737, NM(137), SITE(112087)), Value(6.0), Value(u_76748)}; call(G.noise_265, undefined, t165488, uint32_t(3)); })));
{ double j_76751 = 0.0;
for (; (j_76751 < 13.0); (j_76751 = (j_76751 + 1.0))) {
{
bool keep4_76752 = (j_76751 < 2.0); double X_76753 = (keep4_76752 ? (truthy(j_76751) ? 30.0 : (-30.0)) : ({ double t165495 = ({ double t165492 = (bx4_76749 * (0.35 + (0.06 * j_76751))); (t165492 + ({ double t165491 = ((j_76751 - 7.0) * 4.0); (t165491 * (1.0 - (0.2 * std::fabs(num(({ const Value t165490[] = {Value(j_76751), Value(7.0), Value(u_76748)}; call(G.noise_265, undefined, t165490, uint32_t(3)); })))))); })); }); (t165495 + (3.0 * num(({ const Value t165493[] = {({ Value t165494 = get(i_76737, NM(137), SITE(112088)); add(t165494, Value(j_76751)); }), Value(8.0), Value((u_76748 * 2.4))}; call(G.noise_265, undefined, t165493, uint32_t(3)); })))); })); Value z_76754 = ({ Value t165496 = add(add(get(i_76737, NM(139), SITE(112089)), Value(3.0)), Value(bz_76750)); add(t165496, Value(((Jmod(j_76751, 5.0) - 2.0) * 2.0))); }); double d_76755 = ((X_76753 < bx4_76749) ? 1.0 : (-1.0));
if ((keep4_76752 || (std::fabs(X_76753) < 33.0))) {
(void)({ const Value t165497 = K2_76736; ({ const Value t165498[] = {add(get(i_76737, NM(78), SITE(112090)), Value(X_76753)), z_76754, ({ Obj* t165499 = object(5); copyInto(t165499, ({ const Value t165500 = K2_76736; ({ const Value t165501[] = {Value(Jmod(num(({ Value t165502 = get(i_76737, NM(137), SITE(112091)); add(t165502, Value(j_76751)); })), 53.0))}; invoke(t165500, NM(379), SITE(112092), t165501, uint32_t(1)); }); })); t165499->put(NM(92), (truthy(double(i32(j_76751) & i32(1.0))) ? TX(8402) : TX(8403))); t165499->put(NM(164), Value(0.86)); t165499->put(NM(145), Value(d_76755)); t165499->put(NM(142), (keep4_76752 ? ({ 0.0; undefined; }) : Value(({ double t165503 = (num(get(K2_76736, NM(154), SITE(112093))) * 7.0); (t165503 + j_76751); })))); Value{t165499}; })}; invoke(t165497, NM(157), SITE(112094), t165498, uint32_t(3)); }); });
}
}
} }
{
Value P15_76756 = ({ const Value t165504[] = {K2_76736, add(get(i_76737, NM(78), SITE(112095)), Value(bx4_76749)), add(add(get(i_76737, NM(139), SITE(112096)), Value(3.0)), Value(bz_76750)), get(T6_76738, NM(49), SITE(112097))}; call(G.spot_2624, undefined, t165504, uint32_t(4)); });
(void)({ const Value t165505 = P15_76756; ({ const Value t165506[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t165507[] = {get(i_76737, NM(137), SITE(112098)), Value(9.0), Value((u_76748 * 5.0))}; call(G.noise_265, undefined, t165507, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t165508 = T6_76738; ({ const Value t165509[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t165508, NM(270), SITE(112099), t165509, uint32_t(1)); }); }), Value(true)}; invoke(t165505, NM(262), SITE(112100), t165506, uint32_t(5)); }); });
}
{ double j_76757 = 0.0;
for (; (j_76757 < 9.0); (j_76757 = (j_76757 + 1.0))) {
(void)({ const Value t165511 = K2_76736; ({ const Value t165512[] = {Value(({ double t165516 = ({ double t165513 = (num(get(i_76737, NM(78), SITE(112101))) - 26.0); (t165513 + (j_76757 * 6.2)); }); (t165516 + (num(({ const Value t165514 = T6_76738; ({ const Value t165515[] = {Value((j_76757 + 20.0))}; invoke(t165514, NM(158), SITE(112102), t165515, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_76737, NM(139), SITE(112103))) - 7.0)), ({ Obj* t165517 = object(2); copyInto(t165517, ({ const Value t165518 = K2_76736; ({ const Value t165519[] = {Value(Jmod(num(({ Value t165520 = get(i_76737, NM(137), SITE(112104)); add(t165520, Value(j_76757)); })), 61.0))}; invoke(t165518, NM(379), SITE(112105), t165519, uint32_t(1)); }); })); t165517->put(NM(144), (truthy(Jmod(j_76757, 3.0)) ? TX(70) : TX(1224))); Value{t165517}; })}; invoke(t165511, NM(157), SITE(112106), t165512, uint32_t(3)); }); });
} }
return undefined;
}
// tuft2 80754
Value w12476(const Call& c) { (void)c;     Value S37_77114 = c[0]; Value x_77115 = c[1]; Value y_77116 = c[2]; 
return ({ const Value t166588 = get(S37_77114, NM(832), SITE(112782)); ({ const Value t166589[] = {listed({listed({Value((num(x_77115) - 0.16)), y_77116}), listed({Value((num(x_77115) - 0.3)), add(y_77116, Value(0.3))}), listed({Value((num(x_77115) - 0.08)), add(y_77116, Value(0.22))}), listed({x_77115, add(y_77116, Value(0.42))}), listed({add(x_77115, Value(0.1)), add(y_77116, Value(0.22))}), listed({add(x_77115, Value(0.3)), add(y_77116, Value(0.3))}), listed({add(x_77115, Value(0.16)), y_77116})}), ({ const Value t166590 = S37_77114; ({ const Value t166591[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t166590, NM(270), SITE(112783), t166591, uint32_t(1)); }); }), Value(false)}; invoke(t166588, NM(275), SITE(112784), t166589, uint32_t(3)); }); });
}
// chir 81550
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77562 = c[0]; 
double b_77563 = (0.05 * (num(({ const Value t167680[] = {s2_77562, Value(1.0)}; call(G.hash_264, undefined, t167680, uint32_t(2)); })) - 0.5)); double top3_77564 = 0.97; double low9_77565 = (0.52 + (0.1 * num(({ const Value t167681[] = {s2_77562, Value(2.0)}; call(G.hash_264, undefined, t167681, uint32_t(2)); })))); Value bark2_77566 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_77563 - 0.006)), Value(0.93)}), listed({Value((b_77563 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_77567 = listed({bark2_77566}); double n3_77568 = (9.0 + double(i32((num(({ const Value t167682[] = {s2_77562, Value(3.0)}; call(G.hash_264, undefined, t167682, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_77570 = 0.0;
for (; (i_77570 < n3_77568); (i_77570 = (i_77570 + 1.0))) {
{
double u_77571 = ((i_77570 + 0.5) / n3_77568); Value y_77572 = ({ const Value t167684[] = {Value((low9_77565 + 0.02)), Value((top3_77564 - 0.07)), Value(u_77571)}; call(G.mix3_261, undefined, t167684, uint32_t(3)); }); double d_77573 = (truthy(double(i32(i_77570) & i32(1.0))) ? 1.0 : (-1.0)); double r_77574 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_77571 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t167685[] = {s2_77562, Value(i_77570), Value(4.0)}; call(G.hash_264, undefined, t167685, uint32_t(3)); }))))); double x_77575 = ((b_77563 * num(y_77572)) + (d_77573 * r_77574));
(void)({ const Value t167686 = m3_77567; ({ const Value t167687[] = {({ const Value t167688[] = {Value((b_77563 * num(y_77572))), Value((num(y_77572) - 0.035)), Value(x_77575), y_77572, Value(0.006), Value(0.004)}; call(G.stick3_2718, undefined, t167688, uint32_t(6)); })}; invoke(t167686, NM(2), SITE(113371), t167687, uint32_t(1)); }); });
(void)({ const Value t167689 = m3_77567; ({ const Value t167690[] = {({ const Value t167691[] = {Value(({ double t167692 = (num(s2_77562) * 7.0); (t167692 + i_77570); })), Value(x_77575), add(y_77572, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t167693[] = {s2_77562, Value(i_77570), Value(5.0)}; call(G.hash_264, undefined, t167693, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t167694[] = {s2_77562, Value(i_77570), Value(6.0)}; call(G.hash_264, undefined, t167694, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_2721, undefined, t167691, uint32_t(7)); })}; invoke(t167689, NM(2), SITE(113372), t167690, uint32_t(1)); }); });
}
} }
(void)({ const Value t167695 = m3_77567; ({ const Value t167696[] = {({ const Value t167697[] = {Value((num(s2_77562) * 3.0)), Value(b_77563), Value((top3_77564 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_2721, undefined, t167697, uint32_t(7)); })}; invoke(t167695, NM(2), SITE(113373), t167696, uint32_t(1)); }); });
Value g_77569 = ({ const Value t167698[] = {m3_77567}; call(G.many3_2717, undefined, t167698, uint32_t(1)); });
(void)({ const Value t167699 = bark2_77566; set(g_77569, NM(230), t167699, SITE(113374)); t167699; });
(void)({ const double t167700 = 12.0; set(g_77569, NM(1532), Value(t167700), SITE(113375)); t167700; });
(void)({ const Value t167701 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_77563 - 0.008)), Value(low9_77565)}), listed({Value((-0.13)), Value((low9_77565 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_77563), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_77565 + 0.05))}), listed({Value((b_77563 + 0.008)), Value(low9_77565)}), listed({Value(0.014), Value(0.0)})}); set(g_77569, NM(363), t167701, SITE(113376)); t167701; });
return g_77569;
}
// buddha 82475
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77854 = c[0]; Value i_77855 = c[1]; Value T6_77856 = c[2]; 
const Value t168383 = T6_77856; needObject(t168383); Value r_77857 = get(t168383, NM(158), SITE(113810)); double m3_77858 = (num(get(T6_77856, NM(265), SITE(113811))) * 1.5); Value P15_77859 = ({ const Value t168384[] = {K2_77854, get(T6_77856, NM(114), SITE(113812)), add(get(T6_77856, NM(8), SITE(113813)), Value(2.0)), Value(m3_77858), get(T6_77856, NM(49), SITE(113814))}; call(G.pen5_2707, undefined, t168384, uint32_t(5)); }); Value q2_77860 = ({ const Value t168385 = T6_77856; ({ const Value t168386[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t168385, NM(270), SITE(113815), t168386, uint32_t(1)); }); }); const Value t168387 = K2_77854; needObject(t168387); Value c2_77861 = get(t168387, NM(160), SITE(113816));
(void)({ const double t168388 = 0.9; set(c2_77861, NM(183), Value(t168388), SITE(113817)); t168388; });
(void)({ const Value t168389 = P15_77859; ({ const Value t168390[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t168391 = T6_77856; ({ const Value t168392[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t168391, NM(270), SITE(113818), t168392, uint32_t(1)); }); })}; invoke(t168389, NM(113), SITE(113819), t168390, uint32_t(5)); }); });
(void)({ const Value t168393 = P15_77859; ({ const Value t168394[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_77860}; invoke(t168393, NM(522), SITE(113820), t168394, uint32_t(2)); }); });
{
Value curls_77862 = ({ const Value t168395 = T6_77856; ({ const Value t168396[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t168395, NM(270), SITE(113821), t168396, uint32_t(1)); }); }); Value dk_77863 = ({ const Value t168397 = K2_77854; ({ const Value t168398[] = {G.BLACK12_2699, Value(0.34)}; invoke(t168397, NM(263), SITE(113822), t168398, uint32_t(2)); }); });
(void)({ const Value t168399 = P15_77859; ({ const Value t168400[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_77862}; invoke(t168399, NM(522), SITE(113823), t168400, uint32_t(2)); }); });
for (Walk t168401(listed({Value((-1.0)), Value(1.0)})); t168401.next();) { Value d_77864 = t168401.now();
{
(void)({ const Value t168402 = P15_77859; ({ const Value t168403[] = {listed({listed({Value((num(d_77864) * 2.6)), Value(23.9)}), listed({Value((num(d_77864) * 3.2)), Value(23.4), Value((num(d_77864) * 2.95)), Value(21.2)}), listed({Value((num(d_77864) * 2.6)), Value(20.6), Value((num(d_77864) * 2.45)), Value(21.6)})}), q2_77860}; invoke(t168402, NM(522), SITE(113824), t168403, uint32_t(2)); }); });
if ((m3_77858 > 1.2)) {
(void)({ const Value t168404 = P15_77859; ({ const Value t168405[] = {listed({listed({Value((num(d_77864) * 0.55)), Value(23.1)}), listed({Value((num(d_77864) * 1.15)), Value(22.7), Value((num(d_77864) * 1.8)), Value(23.2)})}), null, dk_77863}; invoke(t168404, NM(522), SITE(113825), t168405, uint32_t(3)); }); });
}
if ((m3_77858 > 1.2)) {
(void)({ const Value t168406 = P15_77859; ({ const Value t168407[] = {listed({listed({Value((num(d_77864) * 0.4)), Value(23.8)}), listed({Value((num(d_77864) * 1.1)), Value(24.4), Value((num(d_77864) * 1.95)), Value(23.8)})}), null, dk_77863}; invoke(t168406, NM(522), SITE(113826), t168407, uint32_t(3)); }); });
}
}
}
if ((m3_77858 > 1.2)) {
{
(void)({ const Value t168408 = P15_77859; ({ const Value t168409[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_77863}; invoke(t168408, NM(522), SITE(113827), t168409, uint32_t(3)); }); });
(void)({ const Value t168410 = P15_77859; ({ const Value t168411[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_77863, Value(0.8)}; invoke(t168410, NM(276), SITE(113828), t168411, uint32_t(3)); }); });
}
}
}
if ((m3_77858 > 0.7)) {
(void)({ const Value t168412 = P15_77859; ({ const Value t168413[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t168414 = K2_77854; ({ const Value t168415[] = {G.BLACK12_2699, Value(0.28)}; invoke(t168414, NM(263), SITE(113829), t168415, uint32_t(2)); }); }), Value(0.8)}; invoke(t168412, NM(276), SITE(113830), t168413, uint32_t(3)); }); });
}
if (less(get(get(K2_77854, NM(192), SITE(113831)), NM(224), SITE(113832)), Value(0.01), 1)) {
{
(void)({ const Value t168416[] = {K2_77854, ({ const Value t168417 = P15_77859; ({ const Value t168418[] = {Value(0.0)}; invoke(t168417, NM(114), SITE(113833), t168418, uint32_t(1)); }); }), ({ const Value t168419 = P15_77859; ({ const Value t168420[] = {Value(15.0)}; invoke(t168419, NM(271), SITE(113834), t168420, uint32_t(1)); }); }), Value((20.0 * m3_77858)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_77854, NM(192), SITE(113835)), NM(224), SITE(113836)))))}; call(G.glow3_2708, undefined, t168416, uint32_t(6)); });
(void)({ const Value t168423 = ({ const Value t168421 = K2_77854; ({ const Value t168422[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_77854, NM(192), SITE(113837)), NM(224), SITE(113838)))))}; invoke(t168421, NM(263), SITE(113839), t168422, uint32_t(2)); }); }); set(c2_77861, NM(27), t168423, SITE(113840)); t168423; });
(void)({ const Value t168424 = c2_77861; ({ const Value t168425[] = {({ const Value t168426 = P15_77859; ({ const Value t168427[] = {Value((-6.0))}; invoke(t168426, NM(114), SITE(113841), t168427, uint32_t(1)); }); }), ({ const Value t168428 = P15_77859; ({ const Value t168429[] = {Value(26.0)}; invoke(t168428, NM(271), SITE(113842), t168429, uint32_t(1)); }); }), Value((12.0 * m3_77858)), Value((22.0 * m3_77858))}; invoke(t168424, NM(46), SITE(113843), t168425, uint32_t(4)); }); });
}
}
(void)({ r_77857; undefined; });
return undefined;
}
// stall 82999
Value w12675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78230 = c[0]; Value q2_78231 = c[1]; Value T6_78232 = c[2]; 
const Value t169636 = T6_78232; needObject(t169636); Value r_78233 = get(t169636, NM(158), SITE(114601)); Value m3_78234 = get(t169636, NM(265), SITE(114602)); Value P15_78235 = ({ const Value t169637[] = {K2_78230, get(T6_78232, NM(7), SITE(114603)), get(T6_78232, NM(8), SITE(114604)), m3_78234, get(T6_78232, NM(269), SITE(114605))}; call(G.pen5_2707, undefined, t169637, uint32_t(5)); }); Value f3_78236 = get(T6_78232, NM(182), SITE(114606)); const Value t169638 = K2_78230; needObject(t169638); Value L5_78237 = get(t169638, NM(192), SITE(114607)); Value blue2_78238 = (less(({ const Value t169639[] = {Value(1.0)}; call(r_78233, undefined, t169639, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t169640 = T6_78232; ({ const Value t169641[] = {get(T6_78232, NM(7), SITE(114608)), get(T6_78232, NM(8), SITE(114609)), Value(2.0)}; invoke(t169640, NM(341), SITE(114610), t169641, uint32_t(3)); }); });
(void)({ const double t169642 = 0.9; set(get(K2_78230, NM(160), SITE(114611)), NM(183), Value(t169642), SITE(114612)); t169642; });
(void)({ const Value t169643 = P15_78235; ({ const Value t169644[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t169645[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_78236, undefined, t169645, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_78234))))}; invoke(t169643, NM(276), SITE(114613), t169644, uint32_t(3)); }); });
(void)({ const Value t169646[] = {K2_78230, P15_78235, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t169647[] = {blue2_78238}; call(f3_78236, undefined, t169647, uint32_t(1)); })}; call(G.tarp2_2767, undefined, t169646, uint32_t(6)); });
(void)({ const Value t169648 = K2_78230; ({ const Value t169649[] = {add(get(q2_78231, NM(78), SITE(114614)), Value(0.4)), add(get(q2_78231, NM(139), SITE(114615)), Value(0.4)), ({ Obj* t169650 = object(3); copyInto(t169650, ({ const Value t169651 = K2_78230; ({ const Value t169652[] = {get(q2_78231, NM(141), SITE(114616))}; invoke(t169651, NM(379), SITE(114617), t169652, uint32_t(1)); }); })); t169650->put(NM(144), TX(70)); t169650->put(NM(145), Value((-1.0))); Value{t169650}; })}; invoke(t169648, NM(157), SITE(114618), t169649, uint32_t(3)); }); });
if (equal(({ const Value t169653[] = {get(K2_78230, NM(150), SITE(114619)), get(q2_78231, NM(78), SITE(114620))}; call(G.peopleAt_342, undefined, t169653, uint32_t(2)); }), TX(1177))) {
(void)({ const Value t169654[] = {K2_78230, ({ const Value t169655 = K2_78230; ({ const Value t169656[] = {add(get(q2_78231, NM(78), SITE(114621)), Value(0.4)), add(get(q2_78231, NM(139), SITE(114622)), Value(0.4))}; invoke(t169655, NM(323), SITE(114623), t169656, uint32_t(2)); }); }), get(T6_78232, NM(8), SITE(114624)), m3_78234, Value(1.74), Value(0.27)}; call(G.cone4_2752, undefined, t169654, uint32_t(6)); });
}
(void)({ const Value t169657 = P15_78235; ({ const Value t169658[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t169659[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_78236, undefined, t169659, uint32_t(1)); })}; invoke(t169657, NM(113), SITE(114625), t169658, uint32_t(5)); }); });
{ double j_78239 = 0.0;
for (; (j_78239 < 4.0); (j_78239 = (j_78239 + 1.0))) {
for (Walk t169661(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t169661.next();) { const Value t169662 = listOf(t169661.now()); Value a2_78240 = element(t169662, 0.0); Value b_78241 = element(t169662, 1.0);
(void)({ const Value t169663 = P15_78235; ({ const Value t169664[] = {add(Value(((-1.55) + (j_78239 * 0.8))), a2_78240), add(Value(0.84), b_78241), Value(0.1), ({ const Value t169665[] = {({ Value t169667 = G.FRUIT3_2765; element(t169667, Jmod(num(({ double t169666 = j_78239; add(Value(t169666), get(q2_78231, NM(141), SITE(114626))); })), 5.0)); })}; call(f3_78236, undefined, t169665, uint32_t(1)); }), Value(less(m3_78234, Value(14.0), 1))}; invoke(t169663, NM(262), SITE(114627), t169664, uint32_t(5)); }); });
}
} }
if (less(({ const Value t169668[] = {Value(2.0)}; call(r_78233, undefined, t169668, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_78242 = 0.0;
for (; (e_78242 < 5.0); (e_78242 = (e_78242 + 1.0))) {
(void)({ const Value t169670 = P15_78235; ({ const Value t169671[] = {Value(((-2.7) + (e_78242 * 0.2))), Value((0.16 + (double(i32(e_78242) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t169672[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_78236, undefined, t169672, uint32_t(1)); }), Value(less(m3_78234, Value(14.0), 1))}; invoke(t169670, NM(262), SITE(114628), t169671, uint32_t(5)); }); });
} }
}
if (less(get(L5_78237, NM(224), SITE(114629)), Value(0.01), 1)) {
(void)({ const Value t169673[] = {K2_78230, P15_78235, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM14_2698, Value(1.0), Value(1.8)}; call(G.lampRow_2763, undefined, t169673, uint32_t(6)); });
}
if (less(({ const Value t169674[] = {Value(3.0)}; call(r_78233, undefined, t169674, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t169675[] = {K2_78230, add(get(q2_78231, NM(78), SITE(114630)), Value(3.6)), get(q2_78231, NM(139), SITE(114631)), get(q2_78231, NM(141), SITE(114632))}; call(G.scoot_2770, undefined, t169675, uint32_t(4)); });
}
return undefined;
}
// elephant 83302
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78460 = c[0]; Value q2_78461 = c[1]; Value T6_78462 = c[2]; 
double dir_78463 = (less(({ const Value t170308 = T6_78462; ({ const Value t170309[] = {Value(1.0)}; invoke(t170308, NM(158), SITE(115085), t170309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_78464 = (Jmod(({ double t170312 = (num(get(K2_78460, NM(154), SITE(115086))) * 0.9); (t170312 + (num(({ const Value t170310 = T6_78462; ({ const Value t170311[] = {Value(2.0)}; invoke(t170310, NM(158), SITE(115087), t170311, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_78465 = add(get(q2_78461, NM(78), SITE(115088)), Value((dir_78463 * u_78464))); const Value t170314 = listOf(({ const Value t170313[] = {K2_78460, X_78465, get(q2_78461, NM(139), SITE(115089))}; call(G.foot4_2754, undefined, t170313, uint32_t(3)); })); Value x_78466 = element(t170314, 0.0); Value y_78467 = element(t170314, 1.0); Value m3_78468 = element(t170314, 2.0); Value P15_78469 = ({ const Value t170315[] = {K2_78460, x_78466, y_78467, m3_78468, get(T6_78462, NM(269), SITE(115090)), Value(dir_78463)}; call(G.pen5_2707, undefined, t170315, uint32_t(6)); }); Value f3_78470 = get(T6_78462, NM(182), SITE(115091));
(void)({ const Value t170316 = K2_78460; ({ const Value t170317[] = {TX(1508), X_78465, get(q2_78461, NM(139), SITE(115092)), made(SHAPE(1997), {Value(dir_78463), Value((u_78464 * 1.1)), Value((0.1 * std::sin((num(get(K2_78460, NM(154), SITE(115093))) * 0.4)))), TX(8466), TX(8467), Value((num(get(K2_78460, NM(154), SITE(115094))) * 0.9)), TX(8468)})}; invoke(t170316, NM(1114), SITE(115095), t170317, uint32_t(4)); }); });
(void)({ const Value t170318 = P15_78469; ({ const Value t170319[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t170320[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_78470, undefined, t170320, uint32_t(1)); })}; invoke(t170318, NM(113), SITE(115096), t170319, uint32_t(5)); }); });
{ double e_78471 = 0.0;
for (; (e_78471 < 5.0); (e_78471 = (e_78471 + 1.0))) {
(void)({ const Value t170322 = P15_78469; ({ const Value t170323[] = {listed({listed({Value(((-1.1) + (e_78471 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_78471 * 0.26))), Value(3.5), Value(((-0.8) + (e_78471 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_78471 * 0.26))), Value(3.1)})}), ({ const Value t170324[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_78470, undefined, t170324, uint32_t(1)); })}; invoke(t170322, NM(522), SITE(115097), t170323, uint32_t(2)); }); });
} }
(void)({ const Value t170325 = P15_78469; ({ const Value t170326[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t170327[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_78470, undefined, t170327, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_78468))))}; invoke(t170325, NM(276), SITE(115098), t170326, uint32_t(3)); }); });
(void)({ const Value t170328 = P15_78469; ({ const Value t170329[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t170330[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_78470, undefined, t170330, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_78468))))}; invoke(t170328, NM(276), SITE(115099), t170329, uint32_t(3)); }); });
(void)({ const Value t170331 = P15_78469; ({ const Value t170332[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t170333[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_78470, undefined, t170333, uint32_t(1)); })}; invoke(t170331, NM(275), SITE(115100), t170332, uint32_t(2)); }); });
(void)({ const Value t170334 = P15_78469; ({ const Value t170335[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t170336[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_78470, undefined, t170336, uint32_t(1)); })}; invoke(t170334, NM(262), SITE(115101), t170335, uint32_t(4)); }); });
(void)({ const Value t170337[] = {K2_78460, ({ const Value t170338 = P15_78469; ({ const Value t170339[] = {Value(0.86)}; invoke(t170338, NM(114), SITE(115102), t170339, uint32_t(1)); }); }), y_78467, m3_78468, Value(3.44), Value(0.26)}; call(G.cone4_2752, undefined, t170337, uint32_t(6)); });
return undefined;
}
// oilpalm 83935
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78725 = c[0]; 
Value bark2_78726 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_78727 = listed({bark2_78726});
{ double i_78729 = 0.0;
for (; (i_78729 < 13.0); (i_78729 = (i_78729 + 1.0))) {
{
double u_78730 = (i_78729 / 12.0); Value a2_78731 = ({ Value t171017 = ({ const Value t171015[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_78730)}; call(G.mix3_261, undefined, t171015, uint32_t(3)); }); add(t171017, Value((0.1 * (num(({ const Value t171016[] = {s2_78725, Value(i_78729)}; call(G.hash_264, undefined, t171016, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t171018 = m3_78727; ({ const Value t171019[] = {({ const Value t171020[] = {Value(0.0), Value(0.48), a2_78731, Value((0.5 + (0.08 * num(({ const Value t171021[] = {s2_78725, Value(i_78729), Value(2.0)}; call(G.hash_264, undefined, t171021, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_78731)))))), Value(0.055), Value(4.0)}; call(G.frond_2722, undefined, t171020, uint32_t(7)); })}; invoke(t171018, NM(2), SITE(115609), t171019, uint32_t(1)); }); });
}
} }
Value g_78728 = ({ const Value t171022[] = {m3_78727}; call(G.many3_2717, undefined, t171022, uint32_t(1)); });
(void)({ const Value t171023 = bark2_78726; set(g_78728, NM(230), t171023, SITE(115610)); t171023; });
(void)({ const double t171024 = 14.0; set(g_78728, NM(1532), Value(t171024), SITE(115611)); t171024; });
(void)({ const Value t171025 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_78728, NM(363), t171025, SITE(115612)); t171025; });
return g_78728;
}
// palmlorry 85516
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79500 = c[0]; Value q2_79501 = c[1]; Value T6_79502 = c[2]; 
Value P15_79503 = ({ const Value t173317[] = {K2_79500, get(T6_79502, NM(7), SITE(116961)), get(T6_79502, NM(8), SITE(116962)), get(T6_79502, NM(265), SITE(116963)), get(T6_79502, NM(269), SITE(116964))}; call(G.pen5_2707, undefined, t173317, uint32_t(5)); }); Value f3_79504 = get(T6_79502, NM(182), SITE(116965));
(void)({ const Value t173318 = K2_79500; ({ const Value t173319[] = {made(SHAPE(1991), {TX(2141), get(q2_79501, NM(141), SITE(116966)), get(q2_79501, NM(78), SITE(116967)), Value(1.0), Value(0.0), Value(8.3), ({ Value t173320 = listed({TX(8436), TX(8447), TX(8449)}); element(t173320, Jmod(double(i32(num(get(q2_79501, NM(141), SITE(116968)))) & i32(255.0)), 3.0)); }), TX(8450), Value(0.0), Value(1.0), Value(true)}), get(q2_79501, NM(139), SITE(116969)), ({ const Value t173321[] = {K2_79500, q2_79501}; call(G.verge3_2809, undefined, t173321, uint32_t(2)); })}; invoke(t173318, NM(1583), SITE(116970), t173319, uint32_t(3)); }); });

{ double j_79513 = 0.0;
for (; (j_79513 < 2.0); (j_79513 = (j_79513 + 1.0))) {
{ double e_79514 = 0.0;
for (; ({ double t173324 = e_79514; (t173324 < (15.0 - (j_79513 * 3.0))); }); (e_79514 = (e_79514 + 1.0))) {
(void)({ double t173328 = ({ double t173325 = ((-3.9) + (j_79513 * 0.6)); (t173325 + (e_79514 * 0.4)); }); double t173329 = ({ double t173326 = (2.98 + (j_79513 * 0.3)); (t173326 + (0.06 * double(i32(e_79514) & i32(1.0)))); }); f12833(t173328, t173329, ({ double t173327 = e_79514; (t173327 + (j_79513 * 5.0)); }), q2_79501, P15_79503, f3_79504, T6_79502); });
} }
} }
{ double j_79515 = 0.0;
for (; (j_79515 < 2.0); (j_79515 = (j_79515 + 1.0))) {
{ double e_79516 = 0.0;
for (; ({ double t173332 = e_79516; (t173332 < (7.0 - (j_79515 * 2.0))); }); (e_79516 = (e_79516 + 1.0))) {
(void)({ double t173335 = ({ double t173333 = ((-6.7) + (j_79515 * 0.4)); (t173333 + (e_79516 * 0.4)); }); double t173336 = (0.2 + (j_79515 * 0.32)); f12833(t173335, t173336, (({ double t173334 = e_79516; (t173334 + j_79515); }) + 3.0), q2_79501, P15_79503, f3_79504, T6_79502); });
} }
} }
(void)({ const Value t173337 = K2_79500; ({ const Value t173338[] = {Value((num(get(q2_79501, NM(78), SITE(116971))) - 5.0)), Value((num(get(q2_79501, NM(139), SITE(116972))) - 0.3)), ({ Obj* t173339 = object(3); copyInto(t173339, ({ const Value t173340 = K2_79500; ({ const Value t173341[] = {get(q2_79501, NM(141), SITE(116973))}; invoke(t173340, NM(379), SITE(116974), t173341, uint32_t(1)); }); })); t173339->put(NM(144), TX(1317)); t173339->put(NM(145), Value(1.0)); Value{t173339}; })}; invoke(t173337, NM(157), SITE(116975), t173338, uint32_t(3)); }); });
(void)({ const Value t173342 = K2_79500; ({ const Value t173343[] = {Value((num(get(q2_79501, NM(78), SITE(116976))) - 7.4)), Value((num(get(q2_79501, NM(139), SITE(116977))) - 0.3)), ({ Obj* t173344 = object(4); copyInto(t173344, ({ const Value t173345 = K2_79500; ({ const Value t173346[] = {add(get(q2_79501, NM(141), SITE(116978)), Value(1.0))}; invoke(t173345, NM(379), SITE(116979), t173346, uint32_t(1)); }); })); t173344->put(NM(144), TX(979)); t173344->put(NM(145), Value(1.0)); t173344->put(NM(58), TX(1293)); Value{t173344}; })}; invoke(t173342, NM(157), SITE(116980), t173343, uint32_t(3)); }); });
return undefined;
}
// marabout 86501
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79966 = c[0]; Value i_79967 = c[1]; Value T6_79968 = c[2]; 
Value P15_79969 = ({ const Value t174499[] = {K2_79966, T6_79968, Value(1.0), Value(1.0)}; call(G.P02_2821, undefined, t174499, uint32_t(4)); }); Value w_79970 = ({ const Value t174500 = T6_79968; ({ const Value t174501[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t174500, NM(270), SITE(117618), t174501, uint32_t(1)); }); });
(void)({ const Value t174502 = P15_79969; ({ const Value t174503[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_79970}; invoke(t174502, NM(113), SITE(117619), t174503, uint32_t(5)); }); });
for (Walk t174504(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t174504.next();) { Value a2_79971 = t174504.now();
(void)({ const Value t174505 = P15_79969; ({ const Value t174506[] = {listed({listed({a2_79971, Value(3.6)}), listed({add(a2_79971, Value(0.1)), Value(4.1)}), listed({add(a2_79971, Value(0.35)), Value(4.4)}), listed({add(a2_79971, Value(0.6)), Value(4.1)}), listed({add(a2_79971, Value(0.7)), Value(3.6)})}), w_79970}; invoke(t174505, NM(275), SITE(117620), t174506, uint32_t(2)); }); });
}
(void)({ const Value t174507 = P15_79969; ({ const Value t174508[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_79970}; invoke(t174507, NM(522), SITE(117621), t174508, uint32_t(2)); }); });
(void)({ const Value t174509 = P15_79969; ({ const Value t174510[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t174511 = T6_79968; ({ const Value t174512[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t174511, NM(270), SITE(117622), t174512, uint32_t(1)); }); })}; invoke(t174509, NM(262), SITE(117623), t174510, uint32_t(4)); }); });
(void)({ const Value t174513 = P15_79969; ({ const Value t174514[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t174515 = T6_79968; ({ const Value t174516[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t174515, NM(270), SITE(117624), t174516, uint32_t(1)); }); })}; invoke(t174513, NM(522), SITE(117625), t174514, uint32_t(2)); }); });
(void)({ const Value t174517 = P15_79969; ({ const Value t174518[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_79970}; invoke(t174517, NM(113), SITE(117626), t174518, uint32_t(5)); }); });
(void)({ const Value t174519 = P15_79969; ({ const Value t174520[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_79970}; invoke(t174519, NM(113), SITE(117627), t174520, uint32_t(5)); }); });
(void)({ Value t174521 = add(get(i_79967, NM(78), SITE(117628)), Value(7.0)); Value t174522 = add(get(i_79967, NM(139), SITE(117629)), Value(1.0)); double t174523 = double(i32(num(get(i_79967, NM(137), SITE(117630)))) & i32(7.0)); f2923(K2_79966, TX(8391), t174521, t174522, Value(5.0), Value(t174523), get(T6_79968, NM(270), SITE(117631)), undefined, undefined); });
if (less(get(get(K2_79966, NM(192), SITE(117632)), NM(224), SITE(117633)), Value(0.01), 1)) {
(void)({ const Value t174524[] = {K2_79966, P15_79969, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2820, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t174524, uint32_t(6)); });
}
return undefined;
}
// seafort 86735
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80133 = c[0]; Value i_80134 = c[1]; Value T6_80135 = c[2]; 
Value P15_80136 = ({ const Value t175087[] = {K2_80133, i_80134, T6_80135}; call(G.PT2_2822, undefined, t175087, uint32_t(3)); }); Value st6_80137 = ({ const Value t175088 = T6_80135; ({ const Value t175089[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t175088, NM(270), SITE(117971), t175089, uint32_t(1)); }); }); Value dk_80138 = ({ const Value t175090 = T6_80135; ({ const Value t175091[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t175090, NM(270), SITE(117972), t175091, uint32_t(1)); }); });
(void)({ const Value t175092 = P15_80136; ({ const Value t175093[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_80137}; invoke(t175092, NM(113), SITE(117973), t175093, uint32_t(5)); }); });

(void)f12924((-26.0), Value(26.0), Value(9.0), st6_80137, P15_80136);
for (Walk t175094(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t175094.next();) { const Value t175095 = listOf(t175094.now()); Value a2_80145 = element(t175095, 0.0); Value w_80146 = element(t175095, 1.0); Value h4_80147 = element(t175095, 2.0);
{
(void)({ const Value t175096 = P15_80136; ({ const Value t175097[] = {listed({listed({Value(((num(a2_80145) - num(w_80146)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_80145) - num(w_80146))), h4_80147}), listed({add(a2_80145, w_80146), h4_80147}), listed({add(add(a2_80145, w_80146), Value(0.5)), Value((-1.4))})}), dk_80138}; invoke(t175096, NM(275), SITE(117974), t175097, uint32_t(2)); }); });
(void)({ double t175098 = (num(a2_80145) - num(w_80146)); f12924(t175098, add(a2_80145, w_80146), h4_80147, dk_80138, P15_80136); });
(void)({ const Value t175099 = P15_80136; ({ const Value t175100[] = {Value((num(a2_80145) - 0.3)), Value((num(h4_80147) * 0.6)), Value(0.6), Value(1.4), ({ const Value t175101[] = {K2_80133, Value(0.5)}; call(G.shade7_2823, undefined, t175101, uint32_t(2)); })}; invoke(t175099, NM(113), SITE(117975), t175100, uint32_t(5)); }); });
}
}
(void)({ const Value t175102 = P15_80136; ({ const Value t175103[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t175104 = T6_80135; ({ const Value t175105[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t175104, NM(270), SITE(117976), t175105, uint32_t(1)); }); })}; invoke(t175102, NM(522), SITE(117977), t175103, uint32_t(2)); }); });
(void)({ const Value t175106 = P15_80136; ({ const Value t175107[] = {({ const Value t175108[] = {get(i_80134, NM(137), SITE(117978)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2721, undefined, t175108, uint32_t(7)); }), ({ const Value t175109 = T6_80135; ({ const Value t175110[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t175109, NM(270), SITE(117979), t175110, uint32_t(1)); }); }), Value(false)}; invoke(t175106, NM(275), SITE(117980), t175107, uint32_t(3)); }); });
if (less(get(get(K2_80133, NM(192), SITE(117981)), NM(224), SITE(117982)), Value(0.01), 1)) {
(void)({ const Value t175111[] = {K2_80133, P15_80136, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2820, Value(1.0), Value(3.4)}; call(G.lampRow_2763, undefined, t175111, uint32_t(6)); });
}
for (Walk t175112(listed({Value((-17.0)), Value(12.0)})); t175112.next();) { Value a2_80148 = t175112.now();
(void)({ Value t175115 = add(get(i_80134, NM(78), SITE(117983)), a2_80148); double t175116 = (num(get(i_80134, NM(139), SITE(117984))) - 0.3); double t175117 = double(i32(num(a2_80148)) & i32(7.0)); Value t175118 = get(T6_80135, NM(270), SITE(117985)); Value t175119 = ({ 0.0; undefined; }); f2923(K2_80133, TX(2186), t175115, Value(t175116), Value(9.0), Value(t175117), t175118, t175119, ({ const Value t175113 = P15_80136; ({ const Value t175114[] = {Value(0.0)}; invoke(t175113, NM(271), SITE(117986), t175114, uint32_t(1)); }); })); });
}
return undefined;
}
// function 86984
Value w12954(const Call& c) { (void)c;   const Value c2_80312 = c.fn->held_()[0]; const Value T6_80307 = c.fn->held_()[1]; const Value K2_80305 = c.fn->held_()[2]; const Value q2_80306 = c.fn->held_()[3];  const Value t175624 = listOf(c[0]); Value a2_80318 = element(t175624, 0.0); Value b_80319 = element(t175624, 1.0); Value k_80320 = element(t175624, 2.0); Value j_80321 = c[1]; 
(void)({ const Value t175625 = c2_80312; invoke(t175625, NM(35), SITE(118312), nullptr, uint32_t(0)); });
(void)({ const Value t175626 = c2_80312; ({ const Value t175627[] = {Value(0.0), Value(({ double t175628 = (-num(b_80319)); (t175628 * num(get(T6_80307, NM(265), SITE(118313)))); }))}; invoke(t175626, NM(201), SITE(118314), t175627, uint32_t(2)); }); });
(void)f12953(a2_80318, b_80319, k_80320, j_80321, K2_80305, q2_80306);
(void)({ const Value t175629 = c2_80312; invoke(t175629, NM(40), SITE(118315), nullptr, uint32_t(0)); });
return undefined;
}
// cococlimb 87070
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80373 = c[0]; Value q2_80374 = c[1]; Value T6_80375 = c[2]; 
Value f3_80376 = get(T6_80375, NM(182), SITE(118441)); double H6_80377 = 11.0; Value P15_80378 = ({ const Value t175794[] = {K2_80373, get(T6_80375, NM(7), SITE(118442)), get(T6_80375, NM(8), SITE(118443)), get(T6_80375, NM(265), SITE(118444)), get(T6_80375, NM(269), SITE(118445))}; call(G.pen5_2707, undefined, t175794, uint32_t(5)); }); const Value t175795 = K2_80373; needObject(t175795); Value c2_80379 = get(t175795, NM(160), SITE(118446)); Value g_80380 = element(get(get(K2_80373, NM(304), SITE(118447)), NM(3270), SITE(118448)), 2.0); double u_80381 = (0.46 + (0.38 * std::sin(({ double t175798 = (num(get(K2_80373, NM(154), SITE(118449))) * 0.08); (t175798 + (6.0 * num(({ const Value t175796 = T6_80375; ({ const Value t175797[] = {Value(1.0)}; invoke(t175796, NM(158), SITE(118450), t175797, uint32_t(1)); }); })))); })))); double y_80382 = ((H6_80377 * 0.8) * u_80381); double s2_80383 = (0.1 * std::sin((num(get(K2_80373, NM(154), SITE(118451))) * 1.5))); Value tr_80384 = ({ const Value t175799 = get(g_80380, NM(230), SITE(118452)); truthy(t175799) ? t175799 : null; }); double X_80385 = (truthy(tr_80384) ? (num(({ const Value t175800[] = {Value((num(({ Value t175803 = element(element(tr_80384, 0.0), 0.0); add(t175803, element(({ const Value t175801 = tr_80384; ({ const Value t175802[] = {Value((-1.0))}; invoke(t175801, NM(54), SITE(118453), t175802, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t175804 = element(element(tr_80384, double(i32((num(lengthOf(tr_80384, SITE(118454))) / 2.0)) | i32(0.0))), 0.0); add(t175804, element(element(tr_80384, (double(i32((num(lengthOf(tr_80384, SITE(118455))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_80381)}; call(G.mix3_261, undefined, t175800, uint32_t(3)); })) * H6_80377) : 0.0);
(void)({ const Value t175805 = c2_80379; invoke(t175805, NM(180), SITE(118456), nullptr, uint32_t(0)); });
(void)({ const Value t175806 = K2_80373; ({ const Value t175807[] = {c2_80379, g_80380, get(T6_80375, NM(7), SITE(118457)), get(T6_80375, NM(8), SITE(118458)), Value((H6_80377 * num(get(T6_80375, NM(265), SITE(118459)))))}; invoke(t175806, NM(307), SITE(118460), t175807, uint32_t(5)); }); });
(void)({ const Value t175809 = ({ const Value t175808[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_80376, undefined, t175808, uint32_t(1)); }); set(c2_80379, NM(27), t175809, SITE(118461)); t175809; });
(void)({ const Value t175810 = c2_80379; invoke(t175810, NM(182), SITE(118462), nullptr, uint32_t(0)); });
(void)({ const Value t175813 = ({ const Value t175811 = K2_80373; ({ const Value t175812[] = {get(K2_80373, NM(49), SITE(118463)), Value(0.5)}; invoke(t175811, NM(263), SITE(118464), t175812, uint32_t(2)); }); }); set(c2_80379, NM(179), t175813, SITE(118465)); t175813; });
(void)({ const Value t175814 = c2_80379; invoke(t175814, NM(184), SITE(118466), nullptr, uint32_t(0)); });
if (truthy(tr_80384)) {
{
(void)({ const Value t175815 = c2_80379; invoke(t175815, NM(180), SITE(118467), nullptr, uint32_t(0)); });
(void)({ const Value t175816 = K2_80373; ({ const Value t175817[] = {c2_80379, tr_80384, get(T6_80375, NM(7), SITE(118468)), get(T6_80375, NM(8), SITE(118469)), Value((H6_80377 * num(get(T6_80375, NM(265), SITE(118470)))))}; invoke(t175816, NM(307), SITE(118471), t175817, uint32_t(5)); }); });
(void)({ const Value t175819 = ({ const Value t175818[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_80376, undefined, t175818, uint32_t(1)); }); set(c2_80379, NM(27), t175819, SITE(118472)); t175819; });
(void)({ const Value t175820 = c2_80379; invoke(t175820, NM(182), SITE(118473), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t175821 = P15_80378; ({ const Value t175822[] = {listed({listed({listed({Value((X_80385 + 0.2)), Value((y_80382 + 0.8))}), listed({Value((X_80385 + 0.44)), Value(((y_80382 + 0.4) + s2_80383))}), listed({Value((X_80385 + 0.16)), Value((y_80382 + s2_80383))})}), listed({listed({Value((X_80385 + 0.3)), Value((y_80382 + 1.3))}), listed({Value((X_80385 + 0.1)), Value(((y_80382 + 1.6) + s2_80383))})})}), ({ const Value t175823[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_80376, undefined, t175823, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_80375, NM(265), SITE(118474))))))}; invoke(t175821, NM(276), SITE(118475), t175822, uint32_t(3)); }); });
(void)({ const Value t175824 = P15_80378; ({ const Value t175825[] = {listed({listed({Value((X_80385 + 0.16)), Value((y_80382 + 0.8))}), listed({Value((X_80385 + 0.2)), Value((y_80382 + 1.4))}), listed({Value((X_80385 + 0.46)), Value((y_80382 + 1.4))}), listed({Value((X_80385 + 0.42)), Value((y_80382 + 0.8))})}), ({ const Value t175826[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_80376, undefined, t175826, uint32_t(1)); })}; invoke(t175824, NM(275), SITE(118476), t175825, uint32_t(2)); }); });
(void)({ const Value t175827 = P15_80378; ({ const Value t175828[] = {Value((X_80385 + 0.3)), Value((y_80382 + 1.56)), Value(0.12), ({ const Value t175829[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_80376, undefined, t175829, uint32_t(1)); })}; invoke(t175827, NM(262), SITE(118477), t175828, uint32_t(4)); }); });
{ double e_80386 = 0.0;
for (; (e_80386 < 4.0); (e_80386 = (e_80386 + 1.0))) {
(void)({ const Value t175831 = P15_80378; ({ const Value t175832[] = {Value((1.6 + (e_80386 * 0.36))), Value(0.17), Value(0.17), ({ const Value t175833[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_80376, undefined, t175833, uint32_t(1)); })}; invoke(t175831, NM(262), SITE(118478), t175832, uint32_t(4)); }); });
} }
(void)({ const Value t175834 = K2_80373; ({ const Value t175835[] = {add(get(q2_80374, NM(78), SITE(118479)), Value(3.6)), get(q2_80374, NM(139), SITE(118480)), ({ Obj* t175836 = object(2); copyInto(t175836, ({ const Value t175837 = K2_80373; ({ const Value t175838[] = {get(q2_80374, NM(141), SITE(118481))}; invoke(t175837, NM(379), SITE(118482), t175838, uint32_t(1)); }); })); t175836->put(NM(145), Value((-1.0))); Value{t175836}; })}; invoke(t175834, NM(157), SITE(118483), t175835, uint32_t(3)); }); });
return undefined;
}
// small6 89832
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80999 = c[0]; Value T6_81000 = c[1]; 
(void)({ const double t177043 = 0.9; set(get(K2_80999, NM(160), SITE(119110)), NM(183), Value(t177043), SITE(119111)); t177043; });
return ({ const Value t177044[] = {K2_80999, get(T6_81000, NM(7), SITE(119112)), get(T6_81000, NM(8), SITE(119113)), get(T6_81000, NM(265), SITE(119114)), get(T6_81000, NM(269), SITE(119115))}; call(G.pen5_2707, undefined, t177044, uint32_t(5)); });
}
// function 93045
Value w13404(const Call& c) { (void)c;     Value __82594 = c[0]; Value e_82595 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_82595), 4.0) * 5.5))), Value(((num(e_82595) * 3.4) + 2.0))});
}
// cigarworks 93079
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82615 = c[0]; Value i_82616 = c[1]; Value T6_82617 = c[2]; 
Value P15_82618 = ({ const Value t181661[] = {K2_82615, i_82616, T6_82617}; call(G.PT3_3017, undefined, t181661, uint32_t(3)); }); const Value t181662 = T6_82617; needObject(t181662); Value mat5_82619 = get(t181662, NM(270), SITE(121902)); Value br_82620 = ({ const Value t181663[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_82619, undefined, t181663, uint32_t(1)); }); Value pale2_82621 = ({ const Value t181664[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_82619, undefined, t181664, uint32_t(1)); }); double h4_82622 = 14.0;
(void)({ const Value t181665 = P15_82618; ({ const Value t181666[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_82622), br_82620}; invoke(t181665, NM(113), SITE(121903), t181666, uint32_t(5)); }); });
(void)({ const Value t181667 = P15_82618; ({ const Value t181668[] = {Value((-34.6)), Value((h4_82622 - 0.3)), Value(61.2), Value(0.8), pale2_82621}; invoke(t181667, NM(113), SITE(121904), t181668, uint32_t(5)); }); });
(void)({ const Value t181669 = P15_82618; ({ const Value t181670[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_82621, Value(false)}; invoke(t181669, NM(113), SITE(121905), t181670, uint32_t(6)); }); });
{ double f3_82624 = 0.0;
for (; (f3_82624 < 3.0); (f3_82624 = (f3_82624 + 1.0))) {
{ double e_82625 = 0.0;
for (; (e_82625 < 17.0); (e_82625 = (e_82625 + 1.0))) {
{
double x_82626 = ((-32.4) + (e_82625 * 3.45));
(void)({ const Value t181673 = P15_82618; ({ const Value t181674[] = {listed({listed({Value((x_82626 - 0.9)), Value((1.0 + (f3_82624 * 4.5)))}), listed({Value((x_82626 - 0.9)), Value((3.2 + (f3_82624 * 4.5)))}), listed({Value(x_82626), Value((4.1 + (f3_82624 * 4.5))), Value((x_82626 + 0.9)), Value((3.2 + (f3_82624 * 4.5)))}), listed({Value((x_82626 + 0.9)), Value((1.0 + (f3_82624 * 4.5)))})}), ({ const Value t181675[] = {K2_82615, ({ const Value t181676[] = {get(i_82616, NM(137), SITE(121906)), Value(e_82625), Value(f3_82624)}; call(G.hash_264, undefined, t181676, uint32_t(3)); })}; call(G.pane3_2706, undefined, t181675, uint32_t(2)); }), Value(less(get(P15_82618, NM(265), SITE(121907)), Value(2.0), 1))}; invoke(t181673, NM(522), SITE(121908), t181674, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t181677 = P15_82618; ({ const Value t181678[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_82620}; invoke(t181677, NM(113), SITE(121909), t181678, uint32_t(5)); }); });
(void)({ const Value t181679 = P15_82618; ({ const Value t181680[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_82621}; invoke(t181679, NM(113), SITE(121910), t181680, uint32_t(5)); }); });
(void)({ const Value t181681 = P15_82618; ({ const Value t181682[] = {Value(30.5), Value(21.8), Value(2.0), pale2_82621}; invoke(t181681, NM(262), SITE(121911), t181682, uint32_t(4)); }); });
Value t_82623 = get(get(K2_82615, NM(152), SITE(121912)), NM(153), SITE(121913));
(void)({ const Value t181683 = P15_82618; ({ const Value t181684[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_82623) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_82623) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t181685 = Jmod(num(t_82623), 1.0); (t181685 * G.TAU45_3007); })) * 1.5))), Value((21.8 + (std::cos(({ double t181686 = Jmod(num(t_82623), 1.0); (t181686 * G.TAU45_3007); })) * 1.5)))})})}), ({ const Value t181687[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_82619, undefined, t181687, uint32_t(1)); }), Value(1.2)}; invoke(t181683, NM(276), SITE(121914), t181684, uint32_t(3)); }); });
(void)({ const Value t181688 = P15_82618; ({ const Value t181689[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t181690[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_82619, undefined, t181690, uint32_t(1)); })}; invoke(t181688, NM(275), SITE(121915), t181689, uint32_t(2)); }); });
(void)({ const Value t181691 = P15_82618; ({ const Value t181692[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t181693[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_82619, undefined, t181693, uint32_t(1)); })}; invoke(t181691, NM(113), SITE(121916), t181692, uint32_t(5)); }); });
(void)({ const Value t181694 = P15_82618; ({ const Value t181695[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_82621}; invoke(t181694, NM(113), SITE(121917), t181695, uint32_t(5)); }); });
(void)({ const Value t181696 = P15_82618; ({ const Value t181697[] = {TX(8780), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t181698[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_82619, undefined, t181698, uint32_t(1)); })}; invoke(t181696, NM(39), SITE(121918), t181697, uint32_t(5)); }); });
(void)({ const Value t181699 = P15_82618; ({ const Value t181700[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_82622)}), listed({Value(26.0), Value(h4_82622)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t181701[] = {K2_82615, Value(0.05)}; call(G.dark2_3018, undefined, t181701, uint32_t(2)); }), Value(false)}; invoke(t181699, NM(275), SITE(121919), t181700, uint32_t(3)); }); });
if (less(get(get(K2_82615, NM(192), SITE(121920)), NM(224), SITE(121921)), Value(0.01), 1)) {
(void)({ const Value t181702[] = {K2_82615, ({ const Value t181703 = P15_82618; ({ const Value t181704[] = {Value(30.5)}; invoke(t181703, NM(114), SITE(121922), t181704, uint32_t(1)); }); }), ({ const Value t181705 = P15_82618; ({ const Value t181706[] = {Value(21.8)}; invoke(t181705, NM(271), SITE(121923), t181706, uint32_t(1)); }); }), Value((6.0 * num(get(P15_82618, NM(265), SITE(121924))))), G.WARM18_3009, Value((0.5 * num(get(get(K2_82615, NM(192), SITE(121925)), NM(224), SITE(121926)))))}; call(G.glow3_2708, undefined, t181702, uint32_t(6)); });
}
for (Walk t181707(listed({Value((-40.0)), Value(40.0)})); t181707.next();) { Value x_82627 = t181707.now();
(void)({ double t181709 = double(i32(num(add(get(i_82616, NM(137), SITE(121927)), x_82627))) & i32(1023.0)); f3226(K2_82615, P15_82618, x_82627, Value(13.0), Value(t181709), ({ const Value t181708[] = {G.LEAF2_3012}; call(mat5_82619, undefined, t181708, uint32_t(1)); }), TX(2187)); });
}
return undefined;
}
// fair3 94720
Value w13575(const Call& c) { Globals& G = *now_; (void)c;     Value e_83657 = c[0]; 
return ({ const Value t184946 = ({ const Value t184945 = ({ const Value t184944[] = {e_83657}; call(G.day15_3091, undefined, t184944, uint32_t(1)); }); !truthy(t184945) ? t184945 : Value(less(get(get(e_83657, NM(151), SITE(123671)), NM(134), SITE(123672)), Value(0.15), 0)); }); !truthy(t184946) ? t184946 : Value(less(get(get(e_83657, NM(151), SITE(123673)), NM(207), SITE(123674)), Value(0.85), 0)); });
}
// function 95212
Value w13612(const Call& c) { (void)c;     Value e_83729 = c[0]; 
return Value(less(get(e_83729, NM(224), SITE(123710)), Value(0.3), 1));
}
// clear2 95582
Value f13631(Value K2_83750, Value q2_83751, Value memo2_83748) { 
Value key7_83752 = ({ double t185015 = (num(get(q2_83751, NM(78), SITE(123729))) * 1000.0); add(Value(t185015), get(q2_83751, NM(139), SITE(123730))); });
Value v_83753 = ({ const Value t185016 = memo2_83748; ({ const Value t185017[] = {key7_83752}; invoke(t185016, NM(197), SITE(123731), t185017, uint32_t(1)); }); });
if (({ Value t185018 = v_83753; equal(t185018, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_83748, NM(198), SITE(123732)), Value(400.0), 1)) {
(void)({ const Value t185019 = memo2_83748; invoke(t185019, NM(199), SITE(123733), nullptr, uint32_t(0)); });
}
Value eye5_83754 = add(({ const Value t185020 = get(K2_83750, NM(150), SITE(123734)); ({ const Value t185021[] = {get(q2_83751, NM(78), SITE(123735))}; invoke(t185020, NM(42), SITE(123736), t185021, uint32_t(1)); }); }), Value(4.6)); double foot8_83756 = ({ double t185023 = f13632(get(q2_83751, NM(139), SITE(123737)), K2_83750, q2_83751, eye5_83754); (t185023 + (0.35 / num(({ Value t185022 = get(q2_83751, NM(139), SITE(123738)); add(t185022, get(K2_83750, NM(314), SITE(123739))); })))); });
(void)(v_83753 = Value(true));
{ double z_83758 = 54.0;
for (; truthy(({ const bool t185026 = ({ double t185025 = z_83758; (t185025 < (num(get(q2_83751, NM(139), SITE(123740))) - 1.0)); }); !t185026 ? Value(t185026) : v_83753; })); (void)(z_83758 = (z_83758 + 3.0))) {
if ((f13632(Value(z_83758), K2_83750, q2_83751, eye5_83754) > foot8_83756)) {
(void)(v_83753 = Value(false));
}
} }
(void)({ const Value t185027 = memo2_83748; ({ const Value t185028[] = {key7_83752, v_83753}; invoke(t185027, NM(200), SITE(123741), t185028, uint32_t(2)); }); });
}
}
return v_83753;
}
// css3 96060
Value w13680(const Call& c) { (void)c;     Value q2_83928 = c[0]; Value t185285 = c[1]; if (t185285.undef()) t185285 = Value(1.0); Value a2_83929 = t185285; 
return glue({TX(94), Value(double(i32(num(element(q2_83928, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_83928, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_83928, 2.0))) | i32(0.0))), TX(1), (less(a2_83929, Value(0.004), 0) ? Value(0.0) : ({ const Value t185286 = Value(num(a2_83929)); ({ const Value t185287[] = {Value(3.0)}; invoke(t185286, NM(195), SITE(123956), t185287, uint32_t(1)); }); })), TX(22)});
}
// flight2 96947
Value w13784(const Call& c) { Globals& G = *now_; (void)c;     Value t_84493 = c[0]; Value T6_84494 = c[1]; 
double u_84495 = Jmod((Jmod((num(t_84493) / num(T6_84494)), 1.0) + 1.0), 1.0);
return made(SHAPE(2057), {Value(u_84495), Value(std::floor((num(t_84493) / num(T6_84494)))), Value((((((G.G11_3175 / 2.0) * num(T6_84494)) * num(T6_84494)) * u_84495) * (1.0 - u_84495)))});
}
// cabin 99727
Value w13932(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84984 = c[0]; Value w_84985 = c[1]; Value h4_84986 = c[2]; Value sd_84987 = c[3]; 
(void)({ const Value t187537[] = {B13_84984, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3295, undefined, t187537, uint32_t(3)); });
(void)({ const Value t187538 = B13_84984; ({ const Value t187539[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t187540 = B13_84984; ({ const Value t187541[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t187540, NM(132), SITE(125179), t187541, uint32_t(3)); }); }), Value(0.8)}; invoke(t187538, NM(113), SITE(125180), t187539, uint32_t(6)); }); });
(void)({ const Value t187542 = B13_84984; ({ const Value t187543[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t187542, NM(113), SITE(125181), t187543, uint32_t(5)); }); });
(void)({ const Value t187544 = B13_84984; ({ const Value t187545[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t187544, NM(113), SITE(125182), t187545, uint32_t(5)); }); });
{ double e_84988 = 0.0;
for (; (e_84988 < 3.0); (e_84988 = (e_84988 + 1.0))) {
{
(void)({ const Value t187547 = B13_84984; ({ const Value t187548[] = {Value((1.3 + (e_84988 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t187547, NM(113), SITE(125183), t187548, uint32_t(6)); }); });
(void)({ const Value t187549 = B13_84984; ({ const Value t187550[] = {Value((1.36 + (e_84988 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t187551 = B13_84984; ({ const Value t187552[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t187551, NM(132), SITE(125184), t187552, uint32_t(3)); }); }), Value(0.0)}; invoke(t187549, NM(113), SITE(125185), t187550, uint32_t(6)); }); });
}
} }
(void)({ const Value t187553 = B13_84984; ({ const Value t187554[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t187553, NM(113), SITE(125186), t187554, uint32_t(6)); }); });
{ double e_84989 = 0.0;
for (; (e_84989 < 6.0); (e_84989 = (e_84989 + 1.0))) {
(void)({ const Value t187556 = B13_84984; ({ const Value t187557[] = {Value(((-3.68) + (Jmod(e_84989, 3.0) * 0.6))), Value((2.75 + ((e_84989 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t187558 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t187558, Jmod(num(add(Value(e_84989), sd_84987)), 3.0)); }), Value(0.0)}; invoke(t187556, NM(113), SITE(125187), t187557, uint32_t(6)); }); });
} }
(void)({ const Value t187559 = B13_84984; ({ const Value t187560[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_84987, Value(1.4)}; invoke(t187559, NM(72), SITE(125188), t187560, uint32_t(6)); }); });
(void)({ const Value t187561 = B13_84984; ({ const Value t187562[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t187561, NM(49), SITE(125189), t187562, uint32_t(3)); }); });
(void)({ const Value t187563 = B13_84984; ({ const Value t187564[] = {TX(8958), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t187563, NM(39), SITE(125190), t187564, uint32_t(5)); }); });
(void)({ const Value t187565[] = {B13_84984, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3294, undefined, t187565, uint32_t(2)); });
return undefined;
}
// function 100987
Value w14020(const Call& c) { Globals& G = *now_; (void)c;   const Value l_85514 = c.fn->held_()[0];  Value x_85515 = c[0]; 
double o_85516 = 0.0; bool busy3_85517 = false;
for (Walk t189081(l_85514); t189081.next();) { Value a2_85518 = t189081.now();
{
if (truthy(({ const Value t189084 = ({ const Value t189083 = ({ const Value t189082 = get(a2_85518, NM(1105), SITE(126056)); truthy(t189082) ? t189082 : get(a2_85518, NM(1114), SITE(126057)); }); truthy(t189083) ? t189083 : get(a2_85518, NM(1097), SITE(126058)); }); truthy(t189084) ? t189084 : Value(less(get(a2_85518, NM(139), SITE(126059)), Value(22.0), 0)); }))) {
continue;
}
double d_85519 = std::fabs((num(get(a2_85518, NM(7), SITE(126060))) - num(x_85515)));
if (truthy(({ const Value t189085 = get(a2_85518, NM(1120), SITE(126061)); !truthy(t189085) ? t189085 : Value((d_85519 < 1.2)); }))) {
(void)(busy3_85517 = true);
} else {
if (!truthy(get(a2_85518, NM(1120), SITE(126062)))) {
(void)(o_85516 = ({ double t189087 = o_85516; Jmax(t189087, num(({ const Value t189086[] = {Value(((1.7 - d_85519) - (Jmax(0.0, (24.6 - num(get(a2_85518, NM(139), SITE(126063))))) * 0.8)))}; call(G.clamp4_260, undefined, t189086, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t189088[] = {Value(o_85516), Value(0.1), Value(0.9)}; call(G.ease_263, undefined, t189088, uint32_t(3)); }), Value(busy3_85517)});
}
// function 102402
Value w14116(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_86017 = c.fn->held_()[0]; const Value K2_86014 = c.fn->held_()[1]; const Value P15_86020 = c.fn->held_()[2];  Value t_86021 = c[0]; Value a2_86022 = c[1]; Value b_86023 = c[2]; Value h4_86024 = c[3]; Value col_86025 = c[4]; Value t190275 = c[5]; if (t190275.undef()) t190275 = TX(11); Value al_86026 = t190275; Value t190276 = c[6]; if (t190276.undef()) t190276 = Value(700.0); Value w_86027 = t190276; 
if (((num(h4_86024) * num(m3_86017)) < 3.2)) {
return undefined;
}
const Value t190277 = K2_86014; needObject(t190277); Value c2_86028 = get(t190277, NM(160), SITE(126801));
(void)({ const Value t190279 = ({ const Value t190278[] = {Value((num(h4_86024) * num(m3_86017))), w_86027}; call(G.JF_3426, undefined, t190278, uint32_t(2)); }); set(c2_86028, NM(26), t190279, SITE(126802)); t190279; });
(void)({ const Value t190280 = al_86026; set(c2_86028, NM(31), t190280, SITE(126803)); t190280; });
(void)({ const Value t190281 = col_86025; set(c2_86028, NM(27), t190281, SITE(126804)); t190281; });
(void)({ const Value t190282 = c2_86028; ({ const Value t190283[] = {t_86021, ({ const Value t190284 = P15_86020; ({ const Value t190285[] = {a2_86022}; invoke(t190284, NM(114), SITE(126805), t190285, uint32_t(1)); }); }), ({ const Value t190286 = P15_86020; ({ const Value t190287[] = {b_86023}; invoke(t190286, NM(271), SITE(126806), t190287, uint32_t(1)); }); })}; invoke(t190282, NM(33), SITE(126807), t190283, uint32_t(3)); }); });
(void)({ const Value t190288 = TX(13); set(c2_86028, NM(31), t190288, SITE(126808)); t190288; });
return undefined;
}
// bon 102429
Value w14132(const Call& c) { (void)c;     Value d_86048 = c[0]; 
return Value((less(d_86048, Value(222.0), 1) && less(d_86048, Value(230.0), 0)));
}
// lit6 102476
Value w14144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86080 = c[0]; Value q2_86081 = c[1]; Value t190359 = c[2]; if (t190359.undef()) t190359 = Value(1.0); Value on13_86082 = t190359; Value t190360 = c[3]; if (t190360.undef()) t190360 = Value(1.0); Value a2_86083 = t190360; 
const Value t190361 = K2_86080; needObject(t190361); Value L5_86084 = get(t190361, NM(192), SITE(126840)); Value n3_86085 = ({ const Value t190362[] = {Value((num(({ const Value t190363[] = {K2_86080}; call(G.eve3_3436, undefined, t190363, uint32_t(1)); })) * num(on13_86082)))}; call(G.clamp4_260, undefined, t190362, uint32_t(1)); });
return ({ const Value t190364 = K2_86080; ({ const Value t190365[] = {({ const Value t190366 = K2_86080; ({ const Value t190367[] = {({ const Value t190368 = K2_86080; ({ const Value t190369[] = {({ const Value t190370 = L5_86084; ({ const Value t190371[] = {q2_86081}; invoke(t190370, NM(297), SITE(126841), t190371, uint32_t(1)); }); }), get(L5_86084, NM(79), SITE(126842)), Value(0.1)}; invoke(t190368, NM(264), SITE(126843), t190369, uint32_t(3)); }); }), ({ const Value t190372 = K2_86080; ({ const Value t190373[] = {q2_86081, G.WHITE26_3416, Value(0.16)}; invoke(t190372, NM(264), SITE(126844), t190373, uint32_t(3)); }); }), n3_86085}; invoke(t190366, NM(264), SITE(126845), t190367, uint32_t(3)); }); }), a2_86083}; invoke(t190364, NM(263), SITE(126846), t190365, uint32_t(2)); }); });
}
// function 103310
Value w14213(const Call& c) { Globals& G = *now_; (void)c;   const Value o_86516 = c.fn->held_()[0];  Value K3_86517 = c[0]; Value P16_86518 = c[1]; 
return ({ Arr* t191143 = array(3); t191143->push(K3_86517); t191143->push(P16_86518); spread(t191143, o_86516); const Value t191143r = call(G.side4_3498, undefined, t191143->a, uint32_t(t191143->n)); keep(t191143); t191143r; });
}
// alley 103981
Value w14241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86671 = c[0]; Value P15_86672 = c[1]; Value r_86673 = c[2]; Value i_86674 = c[3]; Value G21_86675 = c[4]; Value X_86676 = c[5]; 
Value u_86677 = ({ const Value t191346[] = {Value(1.0)}; call(r_86673, undefined, t191346, uint32_t(1)); }); double n3_86678 = ((std::fabs(num(i_86674)) * 4.0) + 5.0);
if (less(u_86677, Value(0.06), 0)) {
{
(void)({ const Value t191347[] = {K2_86671, P15_86672, r_86673, i_86674, G21_86675, X_86676}; call(G.cornershrineOr_3520, undefined, t191347, uint32_t(6)); });
return undefined;
}
}
if (less(u_86677, Value(0.3), 0)) {
(void)({ const Value t191348[] = {K2_86671, P15_86672, Value(0.3), Value((num(G21_86675) - 0.8)), Value(n3_86678), X_86676, Value((2.0 + double(i32((num(({ const Value t191349[] = {Value(2.0)}; call(r_86673, undefined, t191349, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3515, undefined, t191348, uint32_t(7)); });
} else {
if (less(u_86677, Value(0.6), 0)) {
(void)({ const Value t191350[] = {K2_86671, X_86676, G21_86675, Value(function(w14242, "", 0, {K2_86671, P15_86672, G21_86675, Value(n3_86678), X_86676}, 2)), Value(function(w14243, "", 0, {K2_86671, P15_86672, G21_86675, Value(n3_86678), X_86676}, 2))}; call(G.pair_3518, undefined, t191350, uint32_t(5)); });
} else {
(void)({ const Value t191351[] = {K2_86671, X_86676, G21_86675, Value(function(w14244, "", 0, {K2_86671, P15_86672, G21_86675, Value(n3_86678), X_86676}, 2)), Value(function(w14245, "", 0, {K2_86671, P15_86672, G21_86675, Value(n3_86678), X_86676}, 2))}; call(G.pair_3518, undefined, t191351, uint32_t(5)); });
}
}
return undefined;
}
// px3 105593
Value f14293(Value X_86980, Value K2_86965, Value z_86970) { 
return ({ const Value t192007 = K2_86965; ({ const Value t192008[] = {X_86980, z_86970}; invoke(t192007, NM(323), SITE(127635), t192008, uint32_t(2)); }); });
}
// spa 106688
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value t_87718 = c[0]; 
return Value(Jmin(1.0, ({ double t194038 = (0.06 + (0.4 * num(({ const Value t194036[] = {t_87718, Value(10.0), Value(2.0)}; call(G.bump_3599, undefined, t194036, uint32_t(3)); })))); (t194038 + (0.9 * num(({ const Value t194037[] = {t_87718, Value(19.0), Value(2.2)}; call(G.bump_3599, undefined, t194037, uint32_t(3)); })))); })));
}
// crows 106998
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87917 = c[0]; Value q2_87918 = c[1]; Value T6_87919 = c[2]; 
Value P15_87920 = ({ const Value t194694[] = {K2_87917, T6_87919}; call(G.at10_3582, undefined, t194694, uint32_t(2)); }); double n3_87921 = (3.0 + double(i32((num(({ const Value t194695 = T6_87919; ({ const Value t194696[] = {Value(1.0)}; invoke(t194695, NM(158), SITE(129041), t194696, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_87922 = ({ const Value t194698 = ({ const Value t194697[] = {K2_87917}; call(G.near6_2704, undefined, t194697, uint32_t(1)); }); ({ const Value t194699[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t194698, undefined, t194699, uint32_t(1)); }); });
{ double e_87923 = 0.0;
for (; (e_87923 < n3_87921); (e_87923 = (e_87923 + 1.0))) {
{
Value u_87924 = ({ double t194702 = (num(get(K2_87917, NM(154), SITE(129042))) * 0.13); add(Value(t194702), ({ const Value t194701[] = {get(q2_87918, NM(141), SITE(129043)), Value(e_87923)}; call(G.hash_264, undefined, t194701, uint32_t(2)); })); }); double hop2_87925 = (Jpow(Jmax(0.0, std::sin(((num(u_87924) * G.TAU54_3415) * 3.0))), 8.0) * 0.16);
(void)({ const Value t194703[] = {P15_87920, Value((((num(({ const Value t194704[] = {get(q2_87918, NM(141), SITE(129044)), Value(e_87923), Value(2.0)}; call(G.hash_264, undefined, t194704, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_87924))))), Value((less(({ const Value t194705[] = {get(q2_87918, NM(141), SITE(129045)), Value(e_87923), Value(3.0)}; call(G.hash_264, undefined, t194705, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_87922, Value(hop2_87925)}; call(G.crowBird_3597, undefined, t194703, uint32_t(5)); });
}
} }
return undefined;
}
// dry4 108102
Value w14537(const Call& c) { (void)c;     Value e_88557 = c[0]; 
return Value(less(get(get(e_88557, NM(151), SITE(130070)), NM(134), SITE(130071)), Value(0.15), 0));
}
// ease_ 109140
double f14613(double v_88885, Value ramp_88880) { 
return (num(ramp_88880) * (((v_88885 * v_88885) * v_88885) - ((((v_88885 * v_88885) * v_88885) * v_88885) / 2.0)));
}
// paint_ 109232
Value w14626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at18_88921 = c[0]; Box* draw4_88922 = box(c[1]); 
Box* run__88936 = box();
Value c2_88923 = get(self, NM(122), SITE(130460)); double W9_88924 = 512.0; double H6_88925 = 384.0;
Box* m3_88926 = box(get(at18_88921, NM(265), SITE(130461))); Value box11_88927 = null; double up6_88928 = 0.82;
Box* notes_88929 = box(null); Box* tone3_88930 = box(null); Box* hue3_88931 = box(null); Box* leaf4_88932 = box(null); Box* plumes_88933 = box(null);
Value draw__88934 = draw4_88922->v;
(void)(draw4_88922->v = Value(function(w14627, "draw4", 1, {at18_88921, draw__88934, self}, 2)));
Value run9_88935 = Value(function(w14629, "run9", 0, {at18_88921, Value(reinterpret_cast<uint64_t>(run__88936), 0), Value(reinterpret_cast<uint64_t>(plumes_88933), 0)}, 2)); run__88936->v = Value(function(w14632, "run_", 7, {at18_88921, Value(reinterpret_cast<uint64_t>(leaf4_88932), 0), Value(reinterpret_cast<uint64_t>(hue3_88931), 0), Value(reinterpret_cast<uint64_t>(tone3_88930), 0), Value(reinterpret_cast<uint64_t>(draw4_88922), 0), Value(reinterpret_cast<uint64_t>(notes_88929), 0), self}, 2));
if (truthy(get(at18_88921, NM(113), SITE(130462)))) {
{
(void)(box11_88927 = get(get(at18_88921, NM(113), SITE(130463)), NM(127), SITE(130464)));
(void)(m3_88926->v = get(get(at18_88921, NM(113), SITE(130465)), NM(265), SITE(130466)));
}
} else {
if (truthy(get(at18_88921, NM(198), SITE(130467)))) {
{
const Value t197160 = listOf(get(at18_88921, NM(198), SITE(130468))); Value a2_89000 = element(t197160, 0.0); Value b_89001 = element(t197160, 1.0); Value q2_89002 = element(t197160, 2.0);
(void)(m3_88926->v = q2_89002);
(void)(box11_88927 = ({ const Value t197163 = listed({Value(((W9_88924 / 2.0) - ({ double t197161 = (num(a2_89000) / 2.0); (t197161 * num(m3_88926->v)); }))), Value(((H6_88925 * up6_88928) - (num(b_89001) * num(m3_88926->v)))), Value(((W9_88924 / 2.0) + ({ double t197162 = (num(a2_89000) / 2.0); (t197162 * num(m3_88926->v)); }))), Value(((H6_88925 * up6_88928) + (5.0 * num(m3_88926->v))))}); ({ const Value t197164[] = {get(global(NM(14), SITE(130469)), NM(15), SITE(130470))}; invoke(t197163, NM(16), SITE(130471), t197164, uint32_t(1)); }); }));
}
} else {
{ double i_89003 = 0.0;
for (; (i_89003 < 4.0); (i_89003 = (i_89003 + 1.0))) {
{
(void)({ const Value t197166 = self; ({ const Value t197167[] = {Value(true)}; invoke(t197166, NM(317), SITE(130472), t197167, uint32_t(1)); }); });
{ Finally fin_197168([&] {
(void)({ const Value t197169 = self; ({ const Value t197170[] = {Value(false)}; invoke(t197169, NM(317), SITE(130473), t197170, uint32_t(1)); }); });
});
{
(void)({ const Value t197171[] = {c2_88923, Value(W9_88924), Value(H6_88925), m3_88926->v, Value((W9_88924 / 2.0)), Value((H6_88925 * up6_88928)), Value(1.0)}; call(run9_88935, undefined, t197171, uint32_t(7)); });
}
}
(void)(box11_88927 = f3958(c2_88923, W9_88924, H6_88925, (truthy(get(self, NM(352), SITE(130474))) ? 4.0 : 24.0)));
if (!truthy(box11_88927)) {
return null;
}
if (truthy(get(at18_88921, NM(371), SITE(130475)))) {
{
(void)({ Value t197174 = box11_88927; ({ const double t197173 = Jround(((W9_88924 / 2.0) - ({ Value t197172 = get(at18_88921, NM(371), SITE(130476)); (num(t197172) * num(m3_88926->v)); }))); put(t197174, Value(0.0), Value(t197173)); t197173; }); });
(void)({ Value t197177 = box11_88927; ({ const double t197176 = Jround(((W9_88924 / 2.0) + ({ Value t197175 = get(at18_88921, NM(371), SITE(130477)); (num(t197175) * num(m3_88926->v)); }))); put(t197177, Value(2.0), Value(t197176)); t197176; }); });
break;
}
}
bool edge7_89004 = ((less(element(box11_88927, 0.0), Value(1.0), 2) || less(element(box11_88927, 2.0), Value((W9_88924 - 2.0)), 3)) || less(element(box11_88927, 1.0), Value(1.0), 2));
if ((!edge7_89004 || ({ Value t197178 = m3_88926->v; less(t197178, Value((num(get(at18_88921, NM(265), SITE(130478))) * 0.13)), 0); }))) {
break;
}
(void)(m3_88926->v = Value((num(m3_88926->v) * 0.55)));
}
} }
}
}
if (truthy(get(at18_88921, NM(159), SITE(130479)))) {
(void)({ Value t197182 = box11_88927; ({ const double t197181 = ({ Value t197180 = element(box11_88927, 3.0); Jmin(num(t197180), Jround(((H6_88925 * up6_88928) + ({ Value t197179 = get(at18_88921, NM(159), SITE(130480)); (num(t197179) * num(m3_88926->v)); })))); }); put(t197182, Value(3.0), Value(t197181)); t197181; }); });
}
double w_88937 = (({ Value t197183 = element(box11_88927, 2.0); (num(t197183) - num(element(box11_88927, 0.0))); }) + 3.0); double h4_88938 = (({ Value t197184 = element(box11_88927, 3.0); (num(t197184) - num(element(box11_88927, 1.0))); }) + 3.0); double broad2_88939 = (truthy(({ const Value t197186 = get(at18_88921, NM(1651), SITE(130482)); !truthy(t197186) ? t197186 : Value(((w_88937 / num(m3_88926->v)) > 90.0)); })) ? ({ Value t197185 = get(at18_88921, NM(1651), SITE(130481)); (num(t197185) / num(m3_88926->v)); }) : 0.0); Value long4_88940 = ({ const Value t197188 = ({ const double t197187 = broad2_88939; !truthy(t197187) ? Value(t197187) : Value(((w_88937 / num(m3_88926->v)) > 500.0)); }); !truthy(t197188) ? t197188 : Value(((h4_88938 / num(m3_88926->v)) < 40.0)); }); Value most2_88941 = (truthy(broad2_88939) ? Value((truthy(long4_88940) ? 4096.0 : (((w_88937 / num(m3_88926->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t197189 = get(at18_88921, NM(3), SITE(130483)); truthy(t197189) ? t197189 : Value(512.0); })); Value tall2_88942 = ({ const Value t197190 = get(at18_88921, NM(589), SITE(130484)); truthy(t197190) ? t197190 : (truthy(broad2_88939) ? Value(Jmin(1024.0, (num(most2_88941) / 2.0))) : most2_88941); }); Value k_88943 = ({ const Value t197191 = get(at18_88921, NM(164), SITE(130485)); truthy(t197191) ? t197191 : Value(3.0); }); double TW_88945 = Jround(Jmin(num(most2_88941), num(f14638(std::ceil((w_88937 * Jmax((num(k_88943) * 0.8), broad2_88939))), most2_88941)))); double TH2_88946 = Jround(Jmin(num(tall2_88942), num(f14638(std::ceil((h4_88938 * Jmax((num(k_88943) * 0.8), broad2_88939))), most2_88941)))); double kx2_88947 = Jmin((TW_88945 / w_88937), Jmax((num(k_88943) * 1.5), broad2_88939)); double ky2_88948 = Jmin((TH2_88946 / h4_88938), Jmax((num(k_88943) * 1.5), broad2_88939)); Value keep4_88949 = made(SHAPE(2148), {box11_88927, m3_88926->v}); Value out10_88950 = ({ const Value t197192 = self; ({ const Value t197193[] = {Value(TW_88945), Value(TH2_88946)}; invoke(t197192, NM(3331), SITE(130486), t197193, uint32_t(2)); }); }); double ox_88951 = (((W9_88924 / 2.0) - num(element(box11_88927, 0.0))) + 1.5); double oy_88952 = (((H6_88925 * up6_88928) - num(element(box11_88927, 1.0))) + 1.5);
Value j_88953 = (!truthy(broad2_88939) ? Value(1.0) : ({ const Value t197194[] = {Value(({ Value t197195 = get(at18_88921, NM(265), SITE(130487)); (num(t197195) / num(m3_88926->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_88947, ky2_88948)))}; call(G.clamp4_260, undefined, t197194, uint32_t(3)); }));
Box* text2_88954 = box(Value(false));
Value go4_88955 = Value(function(w14640, "go4", 1, {out10_88950, at18_88921, Value(reinterpret_cast<uint64_t>(text2_88954), 0), run9_88935, Value(w_88937), j_88953, Value(h4_88938), Value(reinterpret_cast<uint64_t>(m3_88926), 0), Value(ox_88951), Value(oy_88952), Value(kx2_88947), Value(ky2_88948), self}, 2));
Box* form2_88956 = box(null);
Value noon2_88957 = Value(function(w14643, "noon2", 0, {go4_88955, at18_88921, Value(reinterpret_cast<uint64_t>(notes_88929), 0), out10_88950, Value(reinterpret_cast<uint64_t>(m3_88926), 0), Value(ox_88951), Value(TW_88945), Value(kx2_88947), Value(oy_88952), Value(TH2_88946), Value(ky2_88948), Value(reinterpret_cast<uint64_t>(form2_88956), 0), self}, 2)); Value fresh5_88958 = ({ const Value t197196 = get(at18_88921, NM(3332), SITE(130488)); !truthy(t197196) ? t197196 : get(at18_88921, NM(1354), SITE(130489)); }); Value first4_88959 = ({ const Value t197197 = fresh5_88958; !truthy(t197197) ? t197197 : get(self, NM(280), SITE(130490)); });
if (truthy(first4_88959)) {
(void)call(noon2_88957, undefined, nullptr, uint32_t(0));
}
(void)call(go4_88955, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t197198 = fresh5_88958; !truthy(t197198) ? t197198 : leaf4_88932->v; }))) {
{
(void)({ const Value t197201 = ({ const Value t197199 = self; ({ const Value t197200[] = {leaf4_88932->v}; invoke(t197199, NM(3333), SITE(130491), t197200, uint32_t(1)); }); }); set(self, NM(280), t197201, SITE(130492)); t197201; });
if (truthy(({ const Value t197202 = get(self, NM(280), SITE(130493)); !truthy(t197202) ? t197202 : Value(!truthy(first4_88959)); }))) {
{
(void)call(noon2_88957, undefined, nullptr, uint32_t(0));
(void)call(go4_88955, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t197203 = get(at18_88921, NM(198), SITE(130494)); !truthy(t197203) ? t197203 : Value(!truthy(f3958(out10_88950, TW_88945, TH2_88946, MISSING))); }))) {
return null;
}
Value t_88960 = ({ const Value t197204 = get(self, NM(339), SITE(130495)); ({ const Value t197205[] = {Value(TW_88945), Value(TH2_88946)}; invoke(t197204, NM(1397), SITE(130496), t197205, uint32_t(2)); }); });
(void)({ const Value t197206 = get(self, NM(339), SITE(130497)); ({ const Value t197207[] = {t_88960, get(out10_88950, NM(1419), SITE(130498))}; invoke(t197206, NM(182), SITE(130499), t197207, uint32_t(2)); }); });
double X02_88961 = ((-ox_88951) / num(m3_88926->v)); double Y12_88962 = (oy_88952 / num(m3_88926->v)); double sx_88963 = (kx2_88947 * num(m3_88926->v)); double sy_88964 = (ky2_88948 * num(m3_88926->v));
return made(SHAPE(2149), {t_88960, text2_88954->v, notes_88929->v, plumes_88933->v, tone3_88930->v, hue3_88931->v, form2_88956->v, Value(!!truthy(broad2_88939)), m3_88926->v, out10_88950, Value(function(w14644, "pick", 2, {out10_88950, Value(TW_88945), Value(TH2_88946), Value(X02_88961), Value(sx_88963), Value(Y12_88962), Value(sy_88964), Value(reinterpret_cast<uint64_t>(tone3_88930), 0), self}, 2)), keep4_88949, Value(((-ox_88951) / num(m3_88926->v))), Value((((TW_88945 / kx2_88947) - ox_88951) / num(m3_88926->v))), Value((oy_88952 / num(m3_88926->v))), Value(((oy_88952 - (TH2_88946 / ky2_88948)) / num(m3_88926->v))), (truthy(get(at18_88921, NM(367), SITE(130500))) ? f3959(out10_88950, TW_88945, TH2_88946, kx2_88947, ky2_88948, m3_88926->v, ox_88951, oy_88952) : null), Value(function(w14645, "again", 1, {go4_88955, t_88960, out10_88950, self}, 2)), Value(function(w14646, "free", 0, {t_88960, self}, 2))});
}
// go4 109300
Value w14640(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_88950 = c.fn->held_()[0]; const Value at18_88921 = c.fn->held_()[1]; Box* text2_88954 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_88935 = c.fn->held_()[3]; const double w_88937 = num(c.fn->held_()[4]); const Value j_88953 = c.fn->held_()[5]; const double h4_88938 = num(c.fn->held_()[6]); Box* m3_88926 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_88951 = num(c.fn->held_()[8]); const double oy_88952 = num(c.fn->held_()[9]); const double kx2_88947 = num(c.fn->held_()[10]); const double ky2_88948 = num(c.fn->held_()[11]);  Value time_89007 = c[0]; 
(void)({ const Value t197269 = null; set(self, NM(1002), t197269, SITE(130558)); t197269; });
Value t2_89008 = get(self, NM(154), SITE(130559));
if (!equal(time_89007, ({ 0.0; undefined; }))) {
(void)({ const Value t197270 = time_89007; set(self, NM(154), t197270, SITE(130560)); t197270; });
}
(void)({ const Value t197271 = self; ({ const Value t197272[] = {Value(true)}; invoke(t197271, NM(317), SITE(130561), t197272, uint32_t(1)); }); });
Value own9_89009 = ({ const Value t197273 = global(NM(51), SITE(130562)); ({ const Value t197274[] = {out10_88950}; invoke(t197273, NM(233), SITE(130563), t197274, uint32_t(1)); }); }); bool left_89010 = ({ Value t197276 = ({ const Value t197275[] = {get(self, NM(4), SITE(130564))}; call(G.leftHand_3687, undefined, t197275, uint32_t(1)); }); !equal(t197276, Value(!!truthy(get(at18_88921, NM(391), SITE(130565))))); });
(void)({ const Value t197277 = f14641(TX(9149), text2_88954, left_89010, own9_89009, out10_88950); set(out10_88950, NM(33), t197277, SITE(130566)); t197277; });
(void)({ const Value t197278 = f14641(TX(9150), text2_88954, left_89010, own9_89009, out10_88950); set(out10_88950, NM(1850), t197278, SITE(130567)); t197278; });
{ Finally fin_197279([&] {
(void)eraseName(out10_88950, NM(33));
(void)eraseName(out10_88950, NM(1850));
(void)({ const Value t197280 = self; ({ const Value t197281[] = {Value(false)}; invoke(t197280, NM(317), SITE(130568), t197281, uint32_t(1)); }); });
(void)({ const Value t197282 = t2_89008; set(self, NM(154), t197282, SITE(130569)); t197282; });
});
{
(void)({ const Value t197283[] = {out10_88950, Value((w_88937 * num(j_88953))), Value((h4_88938 * num(j_88953))), Value((num(m3_88926->v) * num(j_88953))), Value((ox_88951 * num(j_88953))), Value((oy_88952 * num(j_88953))), Value((kx2_88947 / num(j_88953))), Value((ky2_88948 / num(j_88953))), get(at18_88921, NM(3332), SITE(130570))}; call(run9_88935, undefined, t197283, uint32_t(9)); });
}
}
return undefined;
}
// function 109305
Value w14642(const Call& c) { (void)c;   Box* text2_88954 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_89010 = truthy(c.fn->held_()[1]); const Value own9_89009 = c.fn->held_()[2]; const Value n3_89012 = c.fn->held_()[3]; const Value out10_88950 = c.fn->held_()[4];  Value t3_89013 = c[0]; Value x_89014 = c[1]; Value y_89015 = c[2]; Value a2_89016 = restArgs(c, 3); 
(void)(text2_88954->v = Value(true));
if (!left_89010) {
{
(void)({ const Value t197284 = element(own9_89009, n3_89012); ({ Arr* t197285 = array(5); t197285->push(out10_88950); t197285->push(t3_89013); t197285->push(x_89014); t197285->push(y_89015); spread(t197285, a2_89016); const Value t197285r = invoke(t197284, NM(237), SITE(130571), t197285->a, uint32_t(t197285->n)); keep(t197285); t197285r; }); });
return undefined;
}
}
Value M7_89017 = ({ const Value t197286 = out10_88950; invoke(t197286, NM(246), SITE(130572), nullptr, uint32_t(0)); }); double wide4_89018 = ({ Value t197290 = get(({ const Value t197287 = out10_88950; ({ const Value t197288[] = {t3_89013}; invoke(t197287, NM(28), SITE(130573), t197288, uint32_t(1)); }); }), NM(29), SITE(130574)); Jmin(num(t197290), num(({ const Value t197289 = element(a2_89016, 0.0); !t197289.none() ? t197289 : Value(1000000000.0); }))); }); Value al_89019 = get(out10_88950, NM(31), SITE(130575)); Value cx_89020 = add(x_89014, Value((equal(al_89019, TX(11)) ? 0.0 : ((equal(al_89019, TX(9)) || equal(al_89019, TX(259))) ? ((-wide4_89018) / 2.0) : (wide4_89018 / 2.0))))); Value X_89021 = ({ double t197292 = ({ double t197291 = (num(get(M7_89017, NM(126), SITE(130576))) * num(cx_89020)); (t197291 + (num(get(M7_89017, NM(160), SITE(130577))) * num(y_89015))); }); add(Value(t197292), get(M7_89017, NM(247), SITE(130578))); });
(void)({ const Value t197293 = out10_88950; ({ const Value t197294[] = {Value((-num(get(M7_89017, NM(126), SITE(130579))))), get(M7_89017, NM(127), SITE(130580)), Value((-num(get(M7_89017, NM(160), SITE(130581))))), get(M7_89017, NM(248), SITE(130582)), Value(({ double t197295 = (2.0 * num(X_89021)); (t197295 - num(get(M7_89017, NM(247), SITE(130583)))); })), get(M7_89017, NM(202), SITE(130584))}; invoke(t197293, NM(577), SITE(130585), t197294, uint32_t(6)); }); });
(void)({ const Value t197296 = element(own9_89009, n3_89012); ({ Arr* t197297 = array(5); t197297->push(out10_88950); t197297->push(t3_89013); t197297->push(x_89014); t197297->push(y_89015); spread(t197297, a2_89016); const Value t197297r = invoke(t197296, NM(237), SITE(130586), t197297->a, uint32_t(t197297->n)); keep(t197297); t197297r; }); });
(void)({ const Value t197298 = out10_88950; ({ const Value t197299[] = {M7_89017}; invoke(t197298, NM(577), SITE(130587), t197299, uint32_t(1)); }); });
return undefined;
}
// again 109362
Value w14645(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_88955 = c.fn->held_()[0]; const Value t_88960 = c.fn->held_()[1]; const Value out10_88950 = c.fn->held_()[2];  Value time_89035 = c[0]; 
(void)({ const Value t197319[] = {time_89035}; call(go4_88955, undefined, t197319, uint32_t(1)); });
(void)({ const Value t197320 = get(self, NM(339), SITE(130597)); ({ const Value t197321[] = {t_88960, get(out10_88950, NM(1419), SITE(130598))}; invoke(t197320, NM(182), SITE(130599), t197321, uint32_t(2)); }); });
return undefined;
}
// pane4 110823
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value L5_89327 = c[0]; Value p_89328 = c[1]; Value t197746 = c[2]; if (t197746.undef()) t197746 = G.LAMP7_3775; Value col_89329 = t197746; 
for (Walk t197747(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t197747.next();) { Value n3_89330 = t197747.now();
(void)({ const Value t197748 = L5_89327; ({ const Value t197749[] = {element(p_89328, n3_89330), col_89329, Value(G.CEIL_3778), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t197748, NM(486), SITE(130937), t197749, uint32_t(7)); }); });
}
return undefined;
}
// function 111387
Value w14783(const Call& c) { (void)c;   const Value at18_89736 = c.fn->held_()[0];  const Value t198370 = listOf(c[0]); Value x_89739 = element(t198370, 0.0); Value y_89740 = element(t198370, 1.0); Value dx_89741 = element(t198370, 2.0); Value dy_89742 = element(t198370, 3.0); Value r0_89743 = element(t198370, 4.0); Value r12_89744 = element(t198370, 5.0); Value col_89745 = element(t198370, 6.0); Value a2_89746 = element(t198370, 7.0); 
return ({ Arr* t198371 = array(6); spread(t198371, ({ const Value t198372[] = {x_89739, y_89740}; call(at18_89736, undefined, t198372, uint32_t(2)); })); spread(t198371, ({ const Value t198373[] = {add(x_89739, dx_89741), add(y_89740, dy_89742)}; call(at18_89736, undefined, t198373, uint32_t(2)); })); t198371->push(r0_89743); t198371->push(r12_89744); t198371->push(col_89745); t198371->push(a2_89746); Value{t198371}; });
}
// function 111454
Value w14788(const Call& c) { (void)c;   const Value s2_89756 = c.fn->held_()[0];  Value g_89757 = c[0]; 
return Value((less(s2_89756, get(g_89757, NM(78), SITE(131246)), 1) && less(s2_89756, get(g_89757, NM(76), SITE(131247)), 0)));
}
// function 111585
Value w14797(const Call& c) { (void)c;   const Value g_89797 = c.fn->held_()[0];  Value i_89806 = c[0]; 
return Value(({ Value t198490 = get(i_89806, NM(78), SITE(131319)); !equal(t198490, get(g_89797, NM(78), SITE(131320))); }));
}
// bar4 113910
Value f15028(double d0_91021, double d1_91022, double x02_91023, Value x12_91024, Value col_91025, double y_91026, Value F7_90934, Value g_90998, Value L5_90933, Value pt_90935) { 
Value p_91027 = ({ const Value t200342[] = {add(g_90998, Value(d0_91021))}; call(F7_90934, undefined, t200342, uint32_t(1)); }); Value r_91028 = ({ const Value t200343[] = {add(g_90998, Value(d1_91022))}; call(F7_90934, undefined, t200343, uint32_t(1)); });
(void)({ const Value t200344 = L5_90933; ({ const Value t200345[] = {({ const Value t200346[] = {p_91027, Value(x02_91023), Value(y_91026)}; call(pt_90935, undefined, t200346, uint32_t(3)); }), ({ const Value t200347[] = {p_91027, x12_91024, Value(y_91026)}; call(pt_90935, undefined, t200347, uint32_t(3)); }), ({ const Value t200348[] = {r_91028, x12_91024, Value(y_91026)}; call(pt_90935, undefined, t200348, uint32_t(3)); }), ({ const Value t200349[] = {r_91028, Value(x02_91023), Value(y_91026)}; call(pt_90935, undefined, t200349, uint32_t(3)); }), col_91025, Value(18.0)}; invoke(t200344, NM(1437), SITE(132500), t200345, uint32_t(6)); }); });
return undefined;
}
// cross6 113966
Value f15040(Value p_91104, Value q2_91105) { 
return listed({Value(({ double t200449 = ({ Value t200447 = element(p_91104, 1.0); (num(t200447) * num(element(q2_91105, 2.0))); }); (t200449 - ({ Value t200448 = element(p_91104, 2.0); (num(t200448) * num(element(q2_91105, 1.0))); })); })), Value(({ double t200452 = ({ Value t200450 = element(p_91104, 2.0); (num(t200450) * num(element(q2_91105, 0.0))); }); (t200452 - ({ Value t200451 = element(p_91104, 0.0); (num(t200451) * num(element(q2_91105, 2.0))); })); })), Value(({ double t200455 = ({ Value t200453 = element(p_91104, 0.0); (num(t200453) * num(element(q2_91105, 1.0))); }); (t200455 - ({ Value t200454 = element(p_91104, 1.0); (num(t200454) * num(element(q2_91105, 0.0))); })); }))});
}
// lights 116082
Value w15260(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_7736;
}
// even 118394
Value w15385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92492 = c[0]; Value side8_92493 = c[1]; Value o_92494 = c[2]; 
Value v_92495 = ({ const Value t202899 = self; ({ const Value t202900[] = {i_92492, side8_92493, o_92494}; invoke(t202899, NM(2267), SITE(134507), t202900, uint32_t(3)); }); });
if (equal(element(v_92495, 3.0), null)) {
{
Value a2_92496 = ({ Value t202905 = element(({ const Value t202901 = self; ({ const Value t202902[] = {Value((num(i_92492) - 1.0)), side8_92493, o_92494}; invoke(t202901, NM(2267), SITE(134508), t202902, uint32_t(3)); }); }), 0.0); add(t202905, element(({ const Value t202903 = self; ({ const Value t202904[] = {add(i_92492, Value(1.0)), side8_92493, o_92494}; invoke(t202903, NM(2267), SITE(134509), t202904, uint32_t(3)); }); }), 0.0)); }); Value b_92497 = ({ Value t202910 = element(({ const Value t202906 = self; ({ const Value t202907[] = {Value((num(i_92492) - 2.0)), side8_92493, o_92494}; invoke(t202906, NM(2267), SITE(134510), t202907, uint32_t(3)); }); }), 0.0); add(t202910, element(({ const Value t202908 = self; ({ const Value t202909[] = {add(i_92492, Value(2.0)), side8_92493, o_92494}; invoke(t202908, NM(2267), SITE(134511), t202909, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t202912 = (num(add(Value(({ double t202911 = (3.0 * num(element(v_92495, 0.0))); (t202911 + (2.0 * num(a2_92496))); })), b_92497)) / 9.0); put(v_92495, Value(3.0), Value(t202912)); t202912; });
}
}
return element(v_92495, 3.0);
}
// colsOf 118517
Value w15400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92600 = c[0]; 
return (truthy(({ const Value t203090 = self; ({ const Value t203091[] = {k_92600}; invoke(t203090, NM(1783), SITE(134648), t203091, uint32_t(1)); }); })) ? G.DALED_4132 : G.NEARD_4130);
}
// function 118640
Value w15413(const Call& c) { (void)c;     Value q2_92694 = c[0]; 
return Value(equal(q2_92694, null));
}
// foot 118740
Value w15424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92796 = c[0]; Value z_92797 = c[1]; Value side8_92798 = c[2]; Value v_92799 = c[3]; 
Value M7_92800 = ({ const Value t203486 = self; Value t203485 = get(t203486, NM(1809), SITE(134954)); if (t203485.none()) { t203485 = construct(global(NM(439), SITE(134956)), nullptr, uint32_t(0)); set(t203486, NM(1809), t203485, SITE(134955)); } t203485; }); double c2_92801 = std::floor((num(X_92796) / 50.0));
Value l_92802 = ({ const Value t203487 = M7_92800; ({ const Value t203488[] = {Value(c2_92801)}; invoke(t203487, NM(197), SITE(134957), t203488, uint32_t(1)); }); }); Value b_92803 = null;
if (!truthy(l_92802)) {
{
if (less(get(M7_92800, NM(198), SITE(134958)), Value(400.0), 1)) {
(void)({ const Value t203489 = M7_92800; invoke(t203489, NM(199), SITE(134959), nullptr, uint32_t(0)); });
}
(void)({ const Value t203490 = M7_92800; ({ const Value t203491[] = {Value(c2_92801), (l_92802 = ({ const Value t203494 = ({ const Value t203492 = get(self, NM(4), SITE(134960)); ({ const Value t203493[] = {Value((num(X_92796) - 800.0)), add(X_92796, Value(800.0)), TX(65)}; invoke(t203492, NM(75), SITE(134961), t203493, uint32_t(3)); }); }); ({ const Value t203495[] = {Value(function(w15425, "", 1, {}, 2))}; invoke(t203494, NM(53), SITE(134962), t203495, uint32_t(1)); }); }))}; invoke(t203490, NM(200), SITE(134963), t203491, uint32_t(2)); }); });
}
}
for (Walk t203496(l_92802); t203496.next();) { Value q2_92805 = t203496.now();
if (((((!truthy(get(q2_92805, NM(399), SITE(134964))) && less(get(q2_92805, NM(489), SITE(134965)), Value(14.0), 1)) && less(X_92796, Value((num(get(q2_92805, NM(78), SITE(134966))) - 170.0)), 1)) && less(X_92796, add(get(q2_92805, NM(76), SITE(134967)), Value(170.0)), 0)) && (!truthy(b_92803) || ({ Value t203497 = get(q2_92805, NM(489), SITE(134968)); less(t203497, get(b_92803, NM(489), SITE(134969)), 1); })))) {
(void)(b_92803 = q2_92805);
}
}
if ((!truthy(b_92803) || less(v_92799, Value((0.4 * num(get(b_92803, NM(489), SITE(134970))))), 0))) {
return Value(0.0);
}
(void)({ const Value t203498 = get(self, NM(79), SITE(134971)); ({ const Value t203499[] = {b_92803, X_92796, z_92797, side8_92798}; invoke(t203498, NM(3205), SITE(134972), t203499, uint32_t(4)); }); });
return get(get(self, NM(79), SITE(134973)), NM(3203), SITE(134974));
}
// flat 118963
Value w15467(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_92973 = c.fn->held_()[0];  Value e_93044 = c[0]; 
return listed({({ const Value t204257[] = {get(e_93044, NM(78), SITE(135666))}; call(G.toFro3_4154, undefined, t204257, uint32_t(1)); }), Value((num(side8_92973) * num(({ const Value t204258 = get(e_93044, NM(362), SITE(135667)); !t204258.none() ? t204258 : get(e_93044, NM(139), SITE(135668)); }))))});
}
// function 119457
Value w15559(const Call& c) { (void)c;   const double k_93462 = num(c.fn->held_()[0]);  Value v_93463 = c[0]; 
return Value((num(v_93463) * k_93462));
}
// f3 119504
Value w15576(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_93459 = c.fn->held_()[0]; const Value o_93492 = c.fn->held_()[1];  Value X_93526 = c[0]; 
Value p_93527 = ({ const Value t205003[] = {X_93526}; call(C7_93459, undefined, t205003, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t205004 = self; ({ const Value t205005[] = {p_93527, ({ const Value t205006[] = {p_93527}; call(o_93492, undefined, t205006, uint32_t(1)); })}; invoke(t205004, NM(1442), SITE(136293), t205005, uint32_t(2)); }); })) - 0.15)));
}
// relight 119809
Value w15620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4677(self);
for (Walk t205579(({ const Value t205580 = get(self, NM(218), SITE(136827)); invoke(t205580, NM(1374), SITE(136828), nullptr, uint32_t(0)); })); t205579.next();) { Value q2_93871 = t205579.now();
for (Walk t205581(get(q2_93871, NM(418), SITE(136829))); t205581.next();) { Value i_93872 = t205581.now();
if (truthy(get(i_93872, NM(1033), SITE(136830)))) {
(void)({ const Value t205585 = ({ const bool t205584 = !equal(get(i_93872, NM(57), SITE(136831)), TX(1013)); t205584 ? Value(t205584) : ({ const Value t205582 = get(self, NM(351), SITE(136832)); ({ const Value t205583[] = {i_93872}; invoke(t205582, NM(2536), SITE(136833), t205583, uint32_t(1)); }); }); }); set(i_93872, NM(87), t205585, SITE(136834)); t205585; });
}
}
}
for (Walk t205586(({ const Value t205587 = get(self, NM(493), SITE(136835)); invoke(t205587, NM(1374), SITE(136836), nullptr, uint32_t(0)); })); t205586.next();) { Value q2_93873 = t205586.now();
if (truthy(get(q2_93873, NM(1033), SITE(136837)))) {
(void)({ const bool t205588 = true; set(q2_93873, NM(87), Value(t205588), SITE(136838)); t205588; });
}
}
return undefined;
}
// ashore 120087
Value w15646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_94003 = c[0]; Value w2_94004 = c[1]; 
if ((!truthy(({ Value t206067; t206067 = ({ const Value t206069 = ({ const Value t206068 = get(get(get(self, NM(4), SITE(137483)), NM(79), SITE(137484)), NM(1473), SITE(137485)); if (t206068.none()) goto L206066; element(t206068, get(g_94003, NM(116), SITE(137486))); }); if (t206069.none()) goto L206066; get(t206069, NM(329), SITE(137487)); }); L206066: t206067; })) || less(get(g_94003, NM(139), SITE(137488)), Value(70.0), 2))) {
return get(g_94003, NM(139), SITE(137489));
}
const Value t206072 = listOf(({ const Value t206070 = w2_94004; ({ const Value t206071[] = {get(g_94003, NM(78), SITE(137490))}; invoke(t206070, NM(444), SITE(137491), t206071, uint32_t(1)); }); })); Value a2_94005 = element(t206072, 0.0); Value b_94006 = element(t206072, 1.0); Value R5_94007 = get(get(get(self, NM(4), SITE(137492)), NM(79), SITE(137493)), NM(435), SITE(137494)); Value q2_94008 = ({ const Value t206073 = get(element(R5_94007, a2_94005), NM(464), SITE(137495)); truthy(t206073) ? t206073 : get(element(R5_94007, b_94006), NM(464), SITE(137496)); });
if ((!truthy(q2_94008) || ({ Value t206076 = ({ const Value t206074 = get(self, NM(3340), SITE(137497)); ({ const Value t206075[] = {get(g_94003, NM(78), SITE(137498)), get(g_94003, NM(139), SITE(137499))}; invoke(t206074, NM(54), SITE(137500), t206075, uint32_t(2)); }); }); less(t206076, add(get(q2_94008, NM(465), SITE(137501)), Value(0.3)), 3); }))) {
return get(g_94003, NM(139), SITE(137502));
}
Value z_94009 = add(({ const Value t206077[] = {w2_94004, get(g_94003, NM(78), SITE(137503))}; call(G.far2_549, undefined, t206077, uint32_t(2)); }), Value(24.0));
return (less(z_94009, Value(200.0), 0) ? Value(0.0) : z_94009);
}
// hex6 121337
Value w15772(const Call& c) { (void)c;     Value s2_94772 = c[0]; 
return ({ const Value t207749 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t207750[] = {Value(function(w15773, "", 1, {s2_94772}, 2))}; invoke(t207749, NM(16), SITE(139169), t207750, uint32_t(1)); }); });
}
// back 123203
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95159 = c[0]; 
(void)({ const Value t208539 = P15_95159; ({ const Value t208540[] = {TX(9255), Value(0.5), TX(2629), Value(0.7)}; invoke(t208539, NM(204), SITE(139406), t208540, uint32_t(4)); }); });
(void)({ const Value t208541[] = {P15_95159, TX(9256)}; call(G.line5_4246, undefined, t208541, uint32_t(2)); });
(void)({ const Value t208542 = P15_95159; ({ const Value t208543[] = {({ const Value t208544[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_4225, undefined, t208544, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t208542, NM(202), SITE(139407), t208543, uint32_t(3)); }); });
(void)({ const Value t208545 = P15_95159; ({ const Value t208546[] = {({ const Value t208547[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_4223, undefined, t208547, uint32_t(4)); }), TX(2634), Value(0.6)}; invoke(t208545, NM(202), SITE(139408), t208546, uint32_t(3)); }); });
(void)({ const Value t208548[] = {P15_95159, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(9257), Value(false), Value(2.4)}; call(G.lam_7763, undefined, t208548, uint32_t(5)); });
(void)({ const Value t208549 = P15_95159; ({ const Value t208550[] = {TX(377), ({ const Value t208551[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_4223, undefined, t208551, uint32_t(5)); })}; invoke(t208549, NM(287), SITE(139409), t208550, uint32_t(2)); }); });
(void)({ const Value t208552 = P15_95159; ({ const Value t208553[] = {({ const Value t208554[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_4223, undefined, t208554, uint32_t(5)); }), TX(9213)}; invoke(t208552, NM(127), SITE(139410), t208553, uint32_t(2)); }); });
return undefined;
}
// back 124585
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95407 = c[0]; 
Value g_95408 = ({ const Value t210114[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_4225, undefined, t210114, uint32_t(7)); });
(void)({ const Value t210115[] = {P15_95407, g_95408, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_4266, undefined, t210115, uint32_t(5)); });
(void)({ const Value t210116[] = {P15_95407, g_95408, Value(function(w15979, "", 0, {P15_95407}, 2))}; call(G.inside9_4230, undefined, t210116, uint32_t(3)); });
(void)({ const Value t210117 = P15_95407; ({ const Value t210118[] = {TX(47), ({ const Value t210119[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_4223, undefined, t210119, uint32_t(5)); })}; invoke(t210117, NM(287), SITE(139863), t210118, uint32_t(2)); }); });
(void)({ const Value t210120 = P15_95407; ({ const Value t210121[] = {TX(1999), ({ const Value t210122[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_4223, undefined, t210122, uint32_t(5)); })}; invoke(t210120, NM(287), SITE(139864), t210121, uint32_t(2)); }); });
(void)({ const Value t210123 = P15_95407; ({ const Value t210124[] = {TX(2648), ({ const Value t210125[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_4223, undefined, t210125, uint32_t(5)); })}; invoke(t210123, NM(287), SITE(139865), t210124, uint32_t(2)); }); });
(void)({ const Value t210126 = P15_95407; ({ const Value t210127[] = {TX(377), ({ const Value t210128[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_4223, undefined, t210128, uint32_t(5)); })}; invoke(t210126, NM(287), SITE(139866), t210127, uint32_t(2)); }); });
(void)({ const Value t210129 = P15_95407; ({ const Value t210130[] = {TX(9358), Value(0.6), TX(2629), Value(0.5)}; invoke(t210129, NM(204), SITE(139867), t210130, uint32_t(4)); }); });
(void)({ const Value t210131[] = {P15_95407, ({ const Value t210132[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_4225, undefined, t210132, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4248, undefined, t210131, uint32_t(4)); });
return undefined;
}
// lid 125480
Value w16042(const Call& c) { (void)c;     Value P15_95547 = c[0]; 
Value t_95548 = TX(9401);
(void)({ const Value t210901 = P15_95547; ({ const Value t210902[] = {t_95548, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t210901, NM(202), SITE(140089), t210902, uint32_t(2)); }); });
(void)({ const Value t210903 = P15_95547; ({ const Value t210904[] = {t_95548, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.08)})})}; invoke(t210903, NM(266), SITE(140090), t210904, uint32_t(4)); }); });
return undefined;
}
// nose 127539
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95974 = c[0]; 
(void)({ const Value t213296 = P15_95974; ({ const Value t213297[] = {({ const Value t213298[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_4224, undefined, t213298, uint32_t(4)); }), Value(0.8), TX(2629), Value(0.5)}; invoke(t213296, NM(204), SITE(140907), t213297, uint32_t(4)); }); });
(void)({ const Value t213299[] = {P15_95974, Value(92.0), Value(108.0)}; call(G.deck3_4307, undefined, t213299, uint32_t(3)); });
(void)({ const Value t213300 = P15_95974; ({ const Value t213301[] = {({ const Value t213302[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_4223, undefined, t213302, uint32_t(4)); }), TX(2634)}; invoke(t213300, NM(127), SITE(140908), t213301, uint32_t(2)); }); });
return undefined;
}
// front 131169
Value w16368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96930 = c[0]; 
(void)({ const Value t220572 = P15_96930; ({ const Value t220573[] = {({ const Value t220574[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box7_4384, undefined, t220574, uint32_t(4)); }), TX(246)}; invoke(t220572, NM(202), SITE(143380), t220573, uint32_t(2)); }); });
(void)({ const Value t220575 = P15_96930; ({ const Value t220576[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t220575, NM(754), SITE(143381), t220576, uint32_t(3)); }); });
(void)({ const Value t220577 = P15_96930; ({ const Value t220578[] = {({ const Value t220579[] = {G.E60f_4423}; call(G.half2_4379, undefined, t220579, uint32_t(1)); })}; invoke(t220577, NM(202), SITE(143382), t220578, uint32_t(1)); }); });
(void)({ const Value t220580 = P15_96930; ({ const Value t220581[] = {({ const Value t220582[] = {G.E60f_4423}; call(G.half2_4379, undefined, t220582, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(1.0), TX(1913), Value(0.08)})})}; invoke(t220580, NM(266), SITE(143383), t220581, uint32_t(4)); }); });
(void)({ const Value t220583[] = {P15_96930, get(get(P15_96930, NM(143), SITE(143384)), NM(652), SITE(143385)), Value(function(w16369, "", 0, {P15_96930}, 2))}; call(G.dress7_4389, undefined, t220583, uint32_t(3)); });
(void)({ const Value t220584 = P15_96930; ({ const Value t220585[] = {({ const Value t220586[] = {TX(10951)}; call(G.half2_4379, undefined, t220586, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t220584, NM(266), SITE(143386), t220585, uint32_t(4)); }); });
(void)({ const Value t220587 = P15_96930; ({ const Value t220588[] = {({ const Value t220589[] = {TX(10952)}; call(G.shut_4381, undefined, t220589, uint32_t(1)); }), TX(246)}; invoke(t220587, NM(127), SITE(143387), t220588, uint32_t(2)); }); });
(void)({ const Value t220590 = P15_96930; ({ const Value t220591[] = {TX(1999), ({ const Value t220592[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box7_4384, undefined, t220592, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t220590, NM(287), SITE(143388), t220591, uint32_t(3)); }); });
(void)({ const Value t220593 = P15_96930; ({ const Value t220594[] = {({ const Value t220595[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box7_4384, undefined, t220595, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t220593, NM(1923), SITE(143389), t220594, uint32_t(4)); }); });
for (Walk t220596(listed({Value(45.0), Value(46.8), Value(48.6)})); t220596.next();) { Value y_96934 = t220596.now();
(void)({ const Value t220597 = P15_96930; ({ const Value t220598[] = {glue({TX(10953), y_96934, TX(10954)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t220597, NM(579), SITE(143390), t220598, uint32_t(4)); }); });
}
(void)({ const Value t220599 = P15_96930; ({ const Value t220600[] = {({ const Value t220601[] = {TX(10955)}; call(G.half2_4379, undefined, t220601, uint32_t(1)); }), TX(246), Value(0.8)}; invoke(t220599, NM(202), SITE(143391), t220600, uint32_t(3)); }); });
for (Walk t220602(listed({Value(33.2), Value(36.0), Value(38.8)})); t220602.next();) { Value y_96935 = t220602.now();
(void)({ const Value t220603 = P15_96930; ({ const Value t220604[] = {glue({TX(264), Value(((-34.0) - ((num(y_96935) - 31.0) * 0.4))), TX(1), y_96935, TX(9638), Value((34.0 + ((num(y_96935) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t220603, NM(204), SITE(143392), t220604, uint32_t(4)); }); });
}
(void)({ const Value t220605 = P15_96930; ({ const Value t220606[] = {({ const Value t220607[] = {TX(10956)}; call(G.arch2_4380, undefined, t220607, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t220605, NM(204), SITE(143393), t220606, uint32_t(4)); }); });
(void)({ const Value t220608 = P15_96930; ({ const Value t220609[] = {({ const Value t220610[] = {TX(10957)}; call(G.half2_4379, undefined, t220610, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.26)})})}; invoke(t220608, NM(266), SITE(143394), t220609, uint32_t(4)); }); });
(void)({ const Value t220611 = P15_96930; ({ const Value t220612[] = {({ const Value t220613[] = {TX(10958)}; call(G.arch2_4380, undefined, t220613, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t220611, NM(204), SITE(143395), t220612, uint32_t(4)); }); });
(void)({ const Value t220614 = P15_96930; ({ const Value t220615[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t220614, NM(670), SITE(143396), t220615, uint32_t(4)); }); });
(void)({ const Value t220616 = P15_96930; ({ const Value t220617[] = {({ const Value t220618[] = {TX(10959)}; call(G.run4_4382, undefined, t220618, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t220616, NM(579), SITE(143397), t220617, uint32_t(4)); }); });
return undefined;
}
// mirror8 133894
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97613 = c[0]; Value x_97614 = c[1]; Value y_97615 = c[2]; Value t225396 = c[3]; if (t225396.undef()) t225396 = Value(25.0); Value w_97616 = t225396; Value t225397 = c[4]; if (t225397.undef()) t225397 = Value(6.4); Value h4_97617 = t225397; 
(void)(y_97615 = add(y_97615, Value(7.0)));
(void)({ const Value t225398 = P15_97613; ({ const Value t225399[] = {({ const Value t225400[] = {x_97614, y_97615, w_97616, h4_97617, Value(2.4)}; call(G.rr_4464, undefined, t225400, uint32_t(5)); }), TX(246)}; invoke(t225398, NM(202), SITE(145175), t225399, uint32_t(2)); }); });
(void)({ const Value t225401 = P15_97613; ({ const Value t225402[] = {({ const Value t225403[] = {add(x_97614, Value(1.0)), add(y_97615, Value(1.0)), Value((num(w_97616) - 2.0)), Value((num(h4_97617) - 2.0)), Value(1.8)}; call(G.rr_4464, undefined, t225403, uint32_t(5)); }), y_97615, add(y_97615, h4_97617), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t225401, NM(266), SITE(145176), t225402, uint32_t(4)); }); });
(void)({ const Value t225404 = P15_97613; ({ const Value t225405[] = {glue({TX(264), Value((num(add(x_97614, Value((num(w_97616) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_97615, h4_97617)) - 0.5)), TX(11891)}), TX(246)}; invoke(t225404, NM(202), SITE(145177), t225405, uint32_t(2)); }); });
return undefined;
}
// draw 137767
Value w16642(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98554 = c[0]; 
(void)({ const Value t232185[] = {P15_98554, Value(3.4), Value(25.0)}; call(G.stalks_4393, undefined, t232185, uint32_t(3)); });
Value c2_98555 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t232186(listed({Value((-1.0)), Value(1.0)})); t232186.next();) { Value k_98557 = t232186.now();
{
(void)({ const Value t232187[] = {P15_98554, listed({listed({Value((num(k_98557) * 4.0)), Value(2.4)}), listed({Value((num(k_98557) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_98555}; call(G.spoke2_4391, undefined, t232187, uint32_t(5)); });
(void)({ const Value t232188 = P15_98554; ({ const Value t232189[] = {glue({TX(264), Value((num(k_98557) * 8.0)), TX(13244), Value((num(k_98557) * 16.4)), TX(13245)}), Value(0.4), TX(267), Value(0.25)}; invoke(t232188, NM(204), SITE(147779), t232189, uint32_t(4)); }); });
}
}
(void)({ const Value t232190[] = {P15_98554, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_98555}; call(G.spoke2_4391, undefined, t232190, uint32_t(5)); });
(void)({ const Value t232191[] = {P15_98554, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_4390, undefined, t232191, uint32_t(4)); });
Value h4_98556 = ({ const Value t232192[] = {TX(13246)}; call(G.half2_4379, undefined, t232192, uint32_t(1)); });
(void)({ const Value t232193 = P15_98554; ({ const Value t232194[] = {h4_98556, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t232193, NM(266), SITE(147780), t232194, uint32_t(4)); }); });
(void)({ const Value t232195 = P15_98554; ({ const Value t232196[] = {h4_98556, Value(0.45), TX(246), Value(0.8)}; invoke(t232195, NM(204), SITE(147781), t232196, uint32_t(4)); }); });
(void)({ const Value t232197 = P15_98554; ({ const Value t232198[] = {({ const Value t232199[] = {TX(13247)}; call(G.half2_4379, undefined, t232199, uint32_t(1)); }), Value(0.3), TX(246), Value(0.5)}; invoke(t232197, NM(204), SITE(147782), t232198, uint32_t(4)); }); });
return undefined;
}
// function 138521
Value w16672(const Call& c) { (void)c;   const Value h4_98738 = c.fn->held_()[0];  Value n3_98739 = c[0]; 
return ({ const Value t233679[] = {({ const Value t233680 = h4_98738; ({ const Value t233681[] = {n3_98739, add(n3_98739, Value(2.0))}; invoke(t233680, NM(232), SITE(148280), t233681, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(148279)), undefined, t233679, uint32_t(2)); });
}
// P15 139814
Value f16819(double r_99518, double w_99519, double dz_99520, Value D10_99515, Value X_99516, double y_99508, double z_99507) { Globals& G = *now_; 
Value v_99521 = ({ const Value t236013[] = {({ const Value t236014 = D10_99515; ({ const Value t236015[] = {Value(function(w16820, "", 1, {Value(r_99518)}, 2))}; invoke(t236014, NM(16), SITE(149002), t236015, uint32_t(1)); }); }), X_99516, Value(w_99519)}; call(G.add10_4571, undefined, t236013, uint32_t(3)); });
return listed({element(v_99521, 0.0), add(Value(y_99508), element(v_99521, 1.0)), Value((z_99507 + dz_99520))});
}
// light 140880
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_100022 = c[0]; Value K2_100023 = c[1]; Value st6_100024 = c[2]; Value s2_100025 = c[3]; 
Value t_100026 = ({ const Value t237243 = ({ const Value t237241 = self; ({ const Value t237242[] = {s2_100025}; invoke(t237241, NM(491), SITE(150182), t237242, uint32_t(1)); }); }); set(self, NM(153), t237243, SITE(150183)); t237243; }); Value day17_100027 = ({ const Value t237244[] = {Value(Jmod((Jmod(num(get(st6_100024, NM(153), SITE(150184))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3214, undefined, t237244, uint32_t(1)); });
if (!truthy(t_100026)) {
return undefined;
}
(void)({ const Value t237247 = ({ const Value t237245 = self; ({ const Value t237246[] = {t_100026, st6_100024}; invoke(t237245, NM(1048), SITE(150185), t237246, uint32_t(2)); }); }); set(sh3_100022, NM(3513), t237247, SITE(150186)); t237247; });
(void)({ const Value t237248 = day17_100027; set(sh3_100022, NM(3514), t237248, SITE(150187)); t237248; });
Value inn_100028 = ({ const Value t237249[] = {get(self, NM(4), SITE(150188)), s2_100025}; call(G.underAt_3138, undefined, t237249, uint32_t(2)); });
if (!truthy(inn_100028)) {
return undefined;
}
Value H6_100029 = get(t_100026, NM(77), SITE(150189));
Value a2_100030 = element(H6_100029, 0.0); Value b_100031 = element(H6_100029, 0.0); Value k_100032 = Value(0.0);
{ double i_100035 = 0.0;
for (; ({ double t237251 = i_100035; less(Value(t237251), lengthOf(H6_100029, SITE(150190)), 0); }); (i_100035 = (i_100035 + 1.0))) {
{
if (less(s2_100025, get(element(H6_100029, i_100035), NM(126), SITE(150191)), 3)) {
{
(void)(a2_100030 = (b_100031 = element(H6_100029, i_100035)));
(void)(k_100032 = Value(0.0));
if (truthy(({ const bool t237252 = less(s2_100025, get(element(H6_100029, i_100035), NM(127), SITE(150192)), 1); !t237252 ? Value(t237252) : element(H6_100029, (i_100035 + 1.0)); }))) {
{
(void)(b_100031 = element(H6_100029, (i_100035 + 1.0)));
(void)(k_100032 = ({ const Value t237253[] = {s2_100025, get(element(H6_100029, i_100035), NM(127), SITE(150193)), Value((num(get(element(H6_100029, (i_100035 + 1.0)), NM(126), SITE(150194))) - 60.0))}; call(G.ease_263, undefined, t237253, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_100033 = ({ const Value t237257 = ({ const Value t237254[] = {({ const Value t237255[] = {get(a2_100030, NM(57), SITE(150195)), day17_100027}; call(G.fogAt_3939, undefined, t237255, uint32_t(2)); }), ({ const Value t237256[] = {get(b_100031, NM(57), SITE(150196)), day17_100027}; call(G.fogAt_3939, undefined, t237256, uint32_t(2)); }), k_100032}; call(G.mixc13_4623, undefined, t237254, uint32_t(3)); }); ({ const Value t237258[] = {Value(function(w16950, "", 1, {}, 2))}; invoke(t237257, NM(16), SITE(150197), t237258, uint32_t(1)); }); }); double thick_100034 = ({ Value t237261 = ({ const Value t237259[] = {s2_100025, get(t_100026, NM(78), SITE(150198)), add(get(t_100026, NM(78), SITE(150199)), Value(30.0))}; call(G.ease_263, undefined, t237259, uint32_t(3)); }); (num(t237261) * num(({ const Value t237260[] = {Value((num(get(t_100026, NM(76), SITE(150200))) - num(s2_100025))), Value(0.0), Value(120.0)}; call(G.ease_263, undefined, t237260, uint32_t(3)); }))); });
(void)({ const Value t237263 = ({ Arr* t237262 = array(2); spread(t237262, f3_100033); t237262->push(Value((5600.0 / Jmax(0.02, thick_100034)))); Value{t237262}; }); set(sh3_100022, NM(393), t237263, SITE(150201)); t237263; });
(void)({ const Value t237265 = ({ Arr* t237264 = array(2); spread(t237264, f3_100033); t237264->push(Value(0.0)); Value{t237264}; }); set(sh3_100022, NM(3515), t237265, SITE(150202)); t237265; });
(void)({ const Value t237266 = f3_100033; set(sh3_100022, NM(347), t237266, SITE(150203)); t237266; });
(void)({ const Value t237267 = listed({element(get(sh3_100022, NM(240), SITE(150204)), 0.0), element(get(sh3_100022, NM(240), SITE(150205)), 1.0), Value(0.0), Value(0.0)}); set(sh3_100022, NM(240), t237267, SITE(150206)); t237267; });
return undefined;
}
// of4 143191
Value f17102(Value R5_101023, Value K2_101016) { 
Value g_101024 = ({ Value t239863; t239863 = ({ const Value t239864 = R5_101023; if (t239864.none()) goto L239862; get(t239864, NM(392), SITE(152420)); }); L239862: t239863; });
return ({ const Value t239866 = (equal(Value(kindOf(g_101024)), TX(125)) ? ({ const Value t239865[] = {get(K2_101016, NM(359), SITE(152421))}; call(g_101024, undefined, t239865, uint32_t(1)); }) : g_101024); truthy(t239866) ? t239866 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 143569
Value w17142(const Call& c) { Globals& G = *now_; (void)c;     Value v2_101279 = c[0]; 
return ({ const Value t240901[] = {v2_101279, Value(0.4), Value(2.5)}; call(G.clamp4_260, undefined, t240901, uint32_t(3)); });
}
// function 143674
Value w17157(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_101306 = c[0]; Value i_101307 = c[1]; 
return add(v2_101306, element(get(self, NM(633), SITE(153410)), i_101307));
}
// door 144768
Value w17277(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102040 = c[0]; 
(void)({ const Value t242761 = D10_102040; ({ const Value t242762[] = {TX(13859), Value(0.45), TX(246), Value(0.7)}; invoke(t242761, NM(204), SITE(154635), t242762, uint32_t(4)); }); });
Value I2_102041 = TX(13860);
(void)({ const Value t242763 = D10_102040; ({ const Value t242764[] = {I2_102041, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t242763, NM(202), SITE(154636), t242764, uint32_t(2)); }); });
(void)({ const Value t242765 = D10_102040; ({ const Value t242766[] = {I2_102041, listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.12)})})}; invoke(t242765, NM(266), SITE(154637), t242766, uint32_t(2)); }); });
for (Walk t242767(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t242767.next();) { Value h4_102042 = t242767.now();
(void)({ const Value t242768 = D10_102040; ({ const Value t242769[] = {listed({listed({Value(25.0), h4_102042}), listed({Value(70.0), h4_102042})}), Value(0.35), TX(246), Value(0.45)}; invoke(t242768, NM(204), SITE(154638), t242769, uint32_t(4)); }); });
}
(void)({ const Value t242770 = D10_102040; ({ const Value t242771[] = {I2_102041, Value(0.4), TX(246), Value(0.7)}; invoke(t242770, NM(48), SITE(154639), t242771, uint32_t(4)); }); });
(void)({ const Value t242772 = D10_102040; ({ const Value t242773[] = {({ const Value t242774 = D10_102040; ({ const Value t242775[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t242774, NM(113), SITE(154640), t242775, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t242772, NM(202), SITE(154641), t242773, uint32_t(2)); }); });
(void)({ const Value t242776 = D10_102040; ({ const Value t242777[] = {({ const Value t242778 = D10_102040; ({ const Value t242779[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t242778, NM(113), SITE(154642), t242779, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t242776, NM(48), SITE(154643), t242777, uint32_t(4)); }); });
(void)({ const Value t242780 = D10_102040; ({ const Value t242781[] = {({ const Value t242782 = D10_102040; ({ const Value t242783[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t242782, NM(113), SITE(154644), t242783, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t242780, NM(202), SITE(154645), t242781, uint32_t(4)); }); });
(void)({ const Value t242784 = D10_102040; ({ const Value t242785[] = {TX(13861), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t242784, NM(202), SITE(154646), t242785, uint32_t(4)); }); });
(void)({ const Value t242786 = D10_102040; ({ const Value t242787[] = {TX(13862), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t242786, NM(204), SITE(154647), t242787, uint32_t(5)); }); });
(void)({ const Value t242788[] = {D10_102040, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4776, undefined, t242788, uint32_t(4)); });
return undefined;
}
// wave 147035
Value w17449(const Call& c) { Globals& G = *now_; (void)c;     Value o_102739 = c[0]; Value u_102740 = c[1]; 
(void)({ const Value t245249[] = {o_102739, Value(G.STAND2_4867), Value((-2.0)), Value((-8.0)), TX(2249), TX(1317)}; call(G.pose3_4883, undefined, t245249, uint32_t(6)); });
(void)({ const Value t245250 = o_102739; const Value t245251 = Value(11.0); const Value t245252 = element(t245250, t245251); const Value t245253 = add(t245252, Value((0.13 * std::sin(((num(u_102740) * G.TAU62_4843) * 1.5))))); put(t245250, t245251, t245253); t245253; });
(void)({ const Value t245254 = o_102739; const Value t245255 = Value(12.0); const Value t245256 = element(t245254, t245255); const double t245257 = (num(t245256) - (0.03 * std::fabs(std::sin(((num(u_102740) * G.TAU62_4843) * 1.5))))); put(t245254, t245255, Value(t245257)); t245257; });
(void)({ const double t245258 = 1.0; put(o_102739, Value(13.0), Value(t245258)); t245258; });
return undefined;
}
// getUp 148006
Value w17520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103022 = c[0]; 
return listed({({ const Value t246166[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4863), Value(34.0)}), listed({Value(0.44), Value(G.AN_4863), Value(6.0)}), TX(14070), TX(14070), Value(180.0)}; call(G.key3_4889, undefined, t246166, uint32_t(10)); }), ({ const Value t246167[] = {Value((0.45 / num(w_103022))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4863), Value(0.0)}), listed({Value(0.3), Value(G.AN_4863), Value(0.0)}), TX(14066), TX(14070), Value(180.0)}; call(G.key3_4889, undefined, t246167, uint32_t(10)); }), ({ const Value t246168[] = {Value((1.0 / num(w_103022))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4863), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14066), TX(14066), Value(180.0)}; call(G.key3_4889, undefined, t246168, uint32_t(10)); }), ({ const Value t246169[] = {Value((1.6 / num(w_103022))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4863), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14066), TX(14067), Value(180.0)}; call(G.key3_4889, undefined, t246169, uint32_t(10)); }), ({ const Value t246170[] = {Value((2.1 / num(w_103022))), Value((-0.4)), Value(G.STAND2_4867), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4863), Value(0.0)}), listed({Value(0.0), Value(G.AN_4863), Value(0.0)}), TX(2249), TX(2249), Value(180.0)}; call(G.key3_4889, undefined, t246170, uint32_t(10)); })});
}
// function 148158
Value w17539(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_103126 = c.fn->held_()[0];  Value q2_103129 = c[0]; 
(void)({ Value t246568 = get(self, NM(684), SITE(157169)); ({ const double t246567 = 0.0; put(t246568, add(i_103126, Value(9.0)), Value(t246567)); t246567; }); });
(void)({ const Value t246569 = TX(2757); set(q2_103129, NM(58), t246569, SITE(157170)); t246569; });
return undefined;
}
// wall 148628
Value w17561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103345 = c[0]; Value v_103346 = c[1]; Value p_103347 = c[2]; 
Value k_103348 = get(v_103346, NM(164), SITE(157955)); Value y_103349 = get(v_103346, NM(8), SITE(157956)); Value c2_103350 = get(self, NM(2154), SITE(157957)); bool soft9_103351 = (equal(get(self, NM(57), SITE(157958)), TX(675)) || equal(get(self, NM(57), SITE(157959)), TX(4162))); Value push_103352 = (truthy(c2_103350) ? get(c2_103350, NM(266), SITE(157960)) : Value(0.0)); double deep4_103353 = (soft9_103351 ? 2.6 : 3.7); double most2_103354 = (soft9_103351 ? 0.9 : 0.55); double squeeze2_103355 = Jmin(num(push_103352), (deep4_103353 * most2_103354)); double slide4_103356 = (num(push_103352) - squeeze2_103355); Value X02_103357 = add(p_103347, Value((num(push_103352) * num(k_103348)))); Value X12_103358 = add(p_103347, Value(((deep4_103353 + slide4_103356) * num(k_103348)))); Value Tn_103359 = ({ const Value t247430 = get(self, NM(313), SITE(157961)); truthy(t247430) ? t247430 : Value(function(w17562, "", 1, {}, 2)); });
(void)({ const double t247431 = 1.0; set(x_103345, NM(183), Value(t247431), SITE(157962)); t247431; });
(void)({ const Value t247432 = x_103345; invoke(t247432, NM(35), SITE(157963), nullptr, uint32_t(0)); });
if (soft9_103351) {
{
double h4_103361 = (1.25 * num(k_103348)); double after_103362 = (truthy(c2_103350) ? ({ Value t247433 = get(c2_103350, NM(153), SITE(157964)); (num(t247433) - num(get(c2_103350, NM(571), SITE(157965)))); }) : 0.0); double dent_103363 = (truthy(c2_103350) ? ((num(add(push_103352, Value((0.25 * num(({ const Value t247434[] = {Value((num(get(c2_103350, NM(188), SITE(157966))) / 15.0))}; call(G.clamp19_4848, undefined, t247434, uint32_t(1)); })))))) * num(k_103348)) * ((after_103362 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_103362) * 2.2))))) : 0.0); double wob_103364 = (truthy(c2_103350) ? ((({ double t247435 = std::sin((num(get(c2_103350, NM(153), SITE(157967))) * 21.0)); (t247435 * std::exp(((-num(get(c2_103350, NM(153), SITE(157968)))) * 2.4))); }) * 0.07) * num(k_103348)) : 0.0);
(void)({ const Value t247437 = ({ const Value t247436[] = {TX(4183)}; call(Tn_103359, undefined, t247436, uint32_t(1)); }); set(x_103345, NM(27), t247437, SITE(157969)); t247437; });
(void)({ const Value t247439 = ({ const Value t247438 = get(self, NM(2723), SITE(157970)); truthy(t247438) ? t247438 : G.EDGE5_4886; }); set(x_103345, NM(179), t247439, SITE(157971)); t247439; });
(void)({ const double t247440 = 1.2; set(x_103345, NM(183), Value(t247440), SITE(157972)); t247440; });
(void)({ const Value t247441 = x_103345; invoke(t247441, NM(180), SITE(157973), nullptr, uint32_t(0)); });
(void)({ const Value t247442 = x_103345; ({ const Value t247443[] = {p_103347, y_103349}; invoke(t247442, NM(187), SITE(157974), t247443, uint32_t(2)); }); });
(void)({ const Value t247444 = x_103345; ({ const Value t247445[] = {Value(({ Value t247446 = add(p_103347, Value((dent_103363 * 0.7))); (num(t247446) - (0.1 * num(k_103348))); })), Value((num(y_103349) - (h4_103361 * 0.25))), add(p_103347, Value(dent_103363)), Value((num(y_103349) - (h4_103361 * 0.4))), add(p_103347, Value((dent_103363 * 0.85))), Value((num(y_103349) - (h4_103361 * 0.62)))}; invoke(t247444, NM(244), SITE(157975), t247445, uint32_t(6)); }); });
(void)({ const Value t247447 = x_103345; ({ const Value t247448[] = {add(p_103347, Value((dent_103363 * 0.2))), Value(((num(y_103349) - (h4_103361 * 1.04)) - wob_103364)), add(add(p_103347, Value((0.3 * num(k_103348)))), Value((dent_103363 * 0.1))), Value(((num(y_103349) - h4_103361) - wob_103364))}; invoke(t247447, NM(243), SITE(157976), t247448, uint32_t(4)); }); });
(void)({ const Value t247449 = x_103345; ({ const Value t247450[] = {add(p_103347, Value((deep4_103353 * num(k_103348)))), Value(((num(y_103349) - h4_103361) + wob_103364))}; invoke(t247449, NM(186), SITE(157977), t247450, uint32_t(2)); }); });
(void)({ const Value t247451 = x_103345; ({ const Value t247452[] = {add(p_103347, Value((deep4_103353 * num(k_103348)))), y_103349}; invoke(t247451, NM(186), SITE(157978), t247452, uint32_t(2)); }); });
(void)({ const Value t247453 = x_103345; invoke(t247453, NM(185), SITE(157979), nullptr, uint32_t(0)); });
(void)({ const Value t247454 = x_103345; invoke(t247454, NM(182), SITE(157980), nullptr, uint32_t(0)); });
(void)({ const Value t247455 = x_103345; invoke(t247455, NM(184), SITE(157981), nullptr, uint32_t(0)); });
(void)({ const double t247456 = 0.45; set(x_103345, NM(30), Value(t247456), SITE(157982)); t247456; });
(void)({ const Value t247457 = x_103345; invoke(t247457, NM(180), SITE(157983), nullptr, uint32_t(0)); });
{ double n3_103365 = 1.0;
for (; (n3_103365 < 4.0); (n3_103365 = (n3_103365 + 1.0))) {
{
Value q2_103366 = ({ Value t247460 = add(p_103347, Value((({ double t247459 = (deep4_103353 * num(k_103348)); (t247459 * n3_103365); }) / 4.0))); add(t247460, Value((dent_103363 * (1.0 - (n3_103365 / 4.0))))); });
(void)({ const Value t247461 = x_103345; ({ const Value t247462[] = {q2_103366, y_103349}; invoke(t247461, NM(187), SITE(157984), t247462, uint32_t(2)); }); });
(void)({ const Value t247463 = x_103345; ({ const Value t247464[] = {add(add(q2_103366, Value((0.05 * num(k_103348)))), Value(wob_103364)), Value((num(y_103349) - (h4_103361 * 0.5))), q2_103366, Value(((num(y_103349) - h4_103361) + (wob_103364 * 0.5)))}; invoke(t247463, NM(243), SITE(157985), t247464, uint32_t(4)); }); });
}
} }
(void)({ const Value t247465 = x_103345; invoke(t247465, NM(184), SITE(157986), nullptr, uint32_t(0)); });
}
} else {
{
double rows5_103367 = 6.0; double cw_103368 = ((num(X12_103358) - num(X02_103357)) / rows5_103367); double th2_103369 = (0.205 * num(k_103348)); double bulge_103370 = (1.0 + ((0.25 * squeeze2_103355) / (deep4_103353 * most2_103354))); Value ink2_103371 = ({ const Value t247466 = get(self, NM(2723), SITE(157987)); truthy(t247466) ? t247466 : G.EDGE5_4886; }); Value PAINT5_103372 = listed({({ const Value t247467[] = {TX(14086)}; call(Tn_103359, undefined, t247467, uint32_t(1)); }), ({ const Value t247468[] = {TX(4183)}; call(Tn_103359, undefined, t247468, uint32_t(1)); })}); Value BLACK23_103373 = listed({({ const Value t247469[] = {TX(482)}; call(Tn_103359, undefined, t247469, uint32_t(1)); }), ({ const Value t247470[] = {TX(2750)}; call(Tn_103359, undefined, t247470, uint32_t(1)); }), ({ const Value t247471[] = {TX(6276)}; call(Tn_103359, undefined, t247471, uint32_t(1)); })});

(void)({ const Value t247472 = ink2_103371; set(x_103345, NM(179), t247472, SITE(157988)); t247472; });
(void)({ const double t247473 = (less(k_103348, Value(17.0), 1) ? 0.9 : 0.6); set(x_103345, NM(183), Value(t247473), SITE(157989)); t247473; });
{ double r_103379 = 0.0;
for (; (r_103379 < rows5_103367); (r_103379 = (r_103379 + 1.0))) {
{ double n3_103380 = 0.0;
for (; (n3_103380 < 5.0); (n3_103380 = (n3_103380 + 1.0))) {
{
if (truthy(({ double t247476 = r_103379; f17563(t247476, n3_103380, c2_103350); }))) {
continue;
}
double s2_103381 = (truthy(c2_103350) ? (((std::sin(({ double t247477 = (r_103379 * 2.1); (t247477 + (n3_103380 * 1.7)); })) * 0.05) * squeeze2_103355) * num(k_103348)) : 0.0); Value a2_103382 = add(add(add(X02_103357, Value((r_103379 * cw_103368))), Value(s2_103381)), Value(0.5)); double b_103383 = (num(y_103349) - (((n3_103380 + 1.0) * th2_103369) * bulge_103370)); double w_103384 = Jmax(2.0, (cw_103368 - 1.0)); double h4_103385 = Jmax(1.0, (th2_103369 * bulge_103370));
if ((less(a2_103382, get(v_103346, NM(4), SITE(157990)), 1) || less(add(a2_103382, Value(w_103384)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t247479 = (truthy(r_103379) ? element(BLACK23_103373, Jmod(({ double t247478 = (r_103379 * 5.0); (t247478 + (n3_103380 * 7.0)); }), 3.0)) : element(PAINT5_103372, double(i32(n3_103380) & i32(1.0)))); set(x_103345, NM(27), t247479, SITE(157991)); t247479; });
(void)({ const Value t247480 = x_103345; invoke(t247480, NM(180), SITE(157992), nullptr, uint32_t(0)); });
if (less(k_103348, Value(12.0), 1)) {
(void)({ const Value t247481 = x_103345; ({ const Value t247482[] = {a2_103382, Value((b_103383 + 0.4)), Value(w_103384), Value((h4_103385 - 0.6)), Value((h4_103385 * 0.42))}; invoke(t247481, NM(1613), SITE(157993), t247482, uint32_t(5)); }); });
} else {
(void)({ const Value t247483 = x_103345; ({ const Value t247484[] = {a2_103382, Value(b_103383), Value(w_103384), Value((h4_103385 - 0.5))}; invoke(t247483, NM(245), SITE(157994), t247484, uint32_t(4)); }); });
}
(void)({ const Value t247485 = x_103345; invoke(t247485, NM(182), SITE(157995), nullptr, uint32_t(0)); });
(void)({ const Value t247486 = x_103345; invoke(t247486, NM(184), SITE(157996), nullptr, uint32_t(0)); });
if (less(k_103348, Value(17.0), 1)) {
{
(void)({ const Value t247487 = (truthy(r_103379) ? TX(14087) : TX(14088)); set(x_103345, NM(27), t247487, SITE(157997)); t247487; });
(void)({ const Value t247488 = x_103345; ({ const Value t247489[] = {add(a2_103382, Value((h4_103385 * 0.4))), Value((b_103383 + (h4_103385 * 0.18))), Value((w_103384 - (h4_103385 * 0.8))), Value(Jmax(0.7, (h4_103385 * 0.12)))}; invoke(t247488, NM(46), SITE(157998), t247489, uint32_t(4)); }); });
(void)({ const Value t247490 = (truthy(r_103379) ? TX(7342) : TX(4404)); set(x_103345, NM(179), t247490, SITE(157999)); t247490; });
(void)({ const Value t247491 = x_103345; invoke(t247491, NM(180), SITE(158000), nullptr, uint32_t(0)); });
{ double q2_103386 = 1.0;
for (; (q2_103386 < 7.0); (q2_103386 = (q2_103386 + 1.0))) {
{
Value u_103387 = add(a2_103382, Value(((w_103384 * q2_103386) / 7.0)));
(void)({ const Value t247493 = x_103345; ({ const Value t247494[] = {u_103387, Value((b_103383 + (h4_103385 * 0.3)))}; invoke(t247493, NM(187), SITE(158001), t247494, uint32_t(2)); }); });
(void)({ const Value t247495 = x_103345; ({ const Value t247496[] = {add(u_103387, Value((((truthy(double(i32(q2_103386) & i32(1.0))) ? 1.0 : (-1.0)) * h4_103385) * 0.12))), Value((b_103383 + (h4_103385 * 0.72)))}; invoke(t247495, NM(186), SITE(158002), t247496, uint32_t(2)); }); });
}
} }
(void)({ const Value t247497 = x_103345; invoke(t247497, NM(184), SITE(158003), nullptr, uint32_t(0)); });
(void)({ const Value t247498 = ink2_103371; set(x_103345, NM(179), t247498, SITE(158004)); t247498; });
}
}
}
} }
} }
double bend4_103375 = (truthy(c2_103350) ? (num(({ const Value t247499[] = {({ Value t247500 = get(c2_103350, NM(1958), SITE(158005)); add(t247500, Value((num(push_103352) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_4848, undefined, t247499, uint32_t(3)); })) * num(k_103348)) : 0.0);
(void)({ const Value t247502 = ({ const Value t247501 = TX(91); set(x_103345, NM(178), t247501, SITE(158006)); t247501; }); set(x_103345, NM(177), t247502, SITE(158007)); t247502; });
for (Walk t247503(listed({listed({ink2_103371, Value(Jmax(3.0, (0.085 * num(k_103348))))}), listed({({ const Value t247505[] = {TX(4167)}; call(Tn_103359, undefined, t247505, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_103348))))})})); t247503.next();) { const Value t247504 = listOf(t247503.now()); Value col_103389 = element(t247504, 0.0); Value lw_103390 = element(t247504, 1.0);
{
(void)({ const Value t247506 = col_103389; set(x_103345, NM(179), t247506, SITE(158008)); t247506; });
(void)({ const Value t247507 = lw_103390; set(x_103345, NM(183), t247507, SITE(158009)); t247507; });
(void)({ const Value t247508 = x_103345; invoke(t247508, NM(180), SITE(158010), nullptr, uint32_t(0)); });
(void)({ const Value t247509 = x_103345; ({ const Value t247510[] = {Value((num(X02_103357) - (0.01 * num(k_103348)))), y_103349}; invoke(t247509, NM(187), SITE(158011), t247510, uint32_t(2)); }); });
(void)({ const Value t247511 = x_103345; ({ const Value t247512[] = {Value(f17564(4.0, X02_103357, k_103348, bend4_103375)), Value((num(y_103349) - (1.12 * num(k_103348))))}; invoke(t247511, NM(186), SITE(158012), t247512, uint32_t(2)); }); });
(void)({ const Value t247513 = x_103345; invoke(t247513, NM(184), SITE(158013), nullptr, uint32_t(0)); });
}
}
for (Walk t247514(listed({listed({ink2_103371, Value(Jmax(3.0, (0.075 * num(k_103348))))}), listed({({ const Value t247516[] = {TX(14089)}; call(Tn_103359, undefined, t247516, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_103348))))})})); t247514.next();) { const Value t247515 = listOf(t247514.now()); Value col_103391 = element(t247515, 0.0); Value lw_103392 = element(t247515, 1.0);
{
(void)({ const Value t247517 = col_103391; set(x_103345, NM(179), t247517, SITE(158014)); t247517; });
(void)({ const Value t247518 = lw_103392; set(x_103345, NM(183), t247518, SITE(158015)); t247518; });
(void)({ const Value t247519 = x_103345; invoke(t247519, NM(180), SITE(158016), nullptr, uint32_t(0)); });
{ double i_103393 = 0.0;
for (; (i_103393 < 6.0); (void)(i_103393 = (i_103393 + 2.0))) {
{
double q2_103394 = ({ double t247521 = f17564(i_103393, X02_103357, k_103348, bend4_103375); (t247521 - (0.04 * num(k_103348))); }); double b_103395 = (num(y_103349) - (num(({ Value t247522 = G.RAILS_4913; element(t247522, i_103393); })) * num(k_103348))); double s2_103396 = (0.145 * num(k_103348));
(void)({ const Value t247523 = x_103345; ({ const Value t247524[] = {Value(q2_103394), Value((b_103395 + s2_103396))}; invoke(t247523, NM(187), SITE(158017), t247524, uint32_t(2)); }); });
(void)({ const Value t247525 = x_103345; ({ const Value t247526[] = {Value((q2_103394 - (0.075 * num(k_103348)))), Value((b_103395 + (s2_103396 * 0.55)))}; invoke(t247525, NM(186), SITE(158018), t247526, uint32_t(2)); }); });
(void)({ const Value t247527 = x_103345; ({ const Value t247528[] = {Value(q2_103394), Value(b_103395)}; invoke(t247527, NM(186), SITE(158019), t247528, uint32_t(2)); }); });
(void)({ const Value t247529 = x_103345; ({ const Value t247530[] = {Value((q2_103394 - (0.075 * num(k_103348)))), Value((b_103395 - (s2_103396 * 0.55)))}; invoke(t247529, NM(186), SITE(158020), t247530, uint32_t(2)); }); });
(void)({ const Value t247531 = x_103345; ({ const Value t247532[] = {Value(q2_103394), Value((b_103395 - s2_103396))}; invoke(t247531, NM(186), SITE(158021), t247532, uint32_t(2)); }); });
}
} }
(void)({ const Value t247533 = x_103345; invoke(t247533, NM(184), SITE(158022), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247534 = TX(335); set(x_103345, NM(178), t247534, SITE(158023)); t247534; });
(void)({ const Value t247535 = ink2_103371; set(x_103345, NM(179), t247535, SITE(158024)); t247535; });
(void)({ const double t247536 = 1.1; set(x_103345, NM(183), Value(t247536), SITE(158025)); t247536; });
(void)({ const Value t247538 = ({ const Value t247537[] = {TX(519)}; call(Tn_103359, undefined, t247537, uint32_t(1)); }); set(x_103345, NM(27), t247538, SITE(158026)); t247538; });
(void)({ const Value t247539 = x_103345; invoke(t247539, NM(180), SITE(158027), nullptr, uint32_t(0)); });
(void)({ const Value t247540 = x_103345; ({ const Value t247541[] = {X12_103358, y_103349}; invoke(t247540, NM(187), SITE(158028), t247541, uint32_t(2)); }); });
(void)({ const Value t247542 = x_103345; ({ const Value t247543[] = {add(X12_103358, Value((0.08 * num(k_103348)))), Value((num(y_103349) - (1.05 * num(k_103348))))}; invoke(t247542, NM(186), SITE(158029), t247543, uint32_t(2)); }); });
(void)({ const Value t247544 = x_103345; ({ const Value t247545[] = {add(X12_103358, Value((0.52 * num(k_103348)))), Value((num(y_103349) - (1.05 * num(k_103348))))}; invoke(t247544, NM(186), SITE(158030), t247545, uint32_t(2)); }); });
(void)({ const Value t247546 = x_103345; ({ const Value t247547[] = {add(X12_103358, Value((0.6 * num(k_103348)))), y_103349}; invoke(t247546, NM(186), SITE(158031), t247547, uint32_t(2)); }); });
(void)({ const Value t247548 = x_103345; invoke(t247548, NM(185), SITE(158032), nullptr, uint32_t(0)); });
(void)({ const Value t247549 = x_103345; invoke(t247549, NM(182), SITE(158033), nullptr, uint32_t(0)); });
(void)({ const Value t247550 = x_103345; invoke(t247550, NM(184), SITE(158034), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247551 = x_103345; invoke(t247551, NM(40), SITE(158035), nullptr, uint32_t(0)); });
return undefined;
}
// bits 149934
Value w17638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104039 = c[0]; Value q2_104040 = c[1]; 
Value f3_104041 = get(self, NM(548), SITE(159686)); Value B13_104042 = ({ Value t249331; t249331 = ({ const Value t249332 = f3_104041; if (t249332.none()) goto L249330; get(t249332, NM(684), SITE(159687)); }); L249330: t249331; });
if (!truthy(B13_104042)) {
return undefined;
}
Value H6_104043 = ({ const Value t249334 = self; Value t249333 = get(t249334, NM(1768), SITE(159688)); if (!truthy(t249333)) { t249333 = ({ const Value t249335[] = {Value(1500.0)}; construct(G.Heap_4149, t249335, uint32_t(1)); }); set(t249334, NM(1768), t249333, SITE(159689)); } t249333; }); Value e_104044 = get(A3_104039, NM(633), SITE(159690));
(void)({ const double t249336 = 0.0; set(H6_104043, NM(146), Value(t249336), SITE(159691)); t249336; });
Value body3_104045 = get(self, NM(297), SITE(159692)); Value COL2_104046 = made(SHAPE(2425), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_104047 = 0.0;
for (; ({ double t249338 = i_104047; less(Value(t249338), lengthOf(B13_104042, SITE(159693)), 0); }); (void)(i_104047 = (i_104047 + 11.0))) {
if (less(element(B13_104042, (i_104047 + 9.0)), Value(0.0), 1)) {
{
double j_104048 = ((i_104047 / 11.0) * 3.0); Value ty_104049 = element(B13_104042, (i_104047 + 8.0)); Value o_104050 = ({ const Value t249339 = self; ({ const Value t249340[] = {A3_104039, q2_104040, element(B13_104042, i_104047), element(get(f3_104041, NM(825), SITE(159694)), j_104048), element(B13_104042, (i_104047 + 1.0))}; invoke(t249339, NM(54), SITE(159695), t249340, uint32_t(5)); }); }); double dx_104051 = ({ Value t249341 = element(o_104050, 0.0); (num(t249341) - num(element(e_104044, 0.0))); }); double dy_104052 = ({ Value t249342 = element(o_104050, 1.0); (num(t249342) - num(element(e_104044, 1.0))); }); double dz_104053 = ({ Value t249343 = element(o_104050, 2.0); (num(t249343) - num(element(e_104044, 2.0))); }); double d_104054 = ((dx_104051 * dx_104051) + (dz_104053 * dz_104053));
if (((d_104054 > 14400.0) || (d_104054 < 1.4))) {
continue;
}
Value a2_104055 = element(B13_104042, (i_104047 + 6.0)); Value b_104056 = element(B13_104042, (i_104047 + 7.0)); Value c2_104057 = ({ const Value t249344 = element(COL2_104046, ty_104049); truthy(t249344) ? t249344 : body3_104045; }); Value h4_104058 = get(({ const Value t249345 = get(A3_104039, NM(1443), SITE(159696)); ({ const Value t249346[] = {({ Value t249347 = get(q2_104040, NM(54), SITE(159697)); add(t249347, element(B13_104042, i_104047)); }), Value(object())}; invoke(t249345, NM(54), SITE(159698), t249346, uint32_t(2)); }); }), NM(126), SITE(159699)); Value y_104059 = add(h4_104058, ((equal(ty_104049, get(G.BIT_4027, NM(754), SITE(159704))) || equal(ty_104049, get(G.BIT_4027, NM(939), SITE(159705)))) ? Value(({ double t249349 = (0.25 * std::sin(num(element(get(f3_104041, NM(825), SITE(159700)), (j_104048 + 2.0))))); (t249349 + (equal(ty_104049, get(G.BIT_4027, NM(939), SITE(159702))) ? (0.6 * std::sin(num(({ double t249348 = (num(element(B13_104042, (i_104047 + 4.0))) * 0.35); add(Value(t249348), element(get(f3_104041, NM(825), SITE(159701)), (j_104048 + 2.0))); })))) : 0.0)); })) : element(get(f3_104041, NM(825), SITE(159703)), (j_104048 + 2.0)))); Value F7_104060 = listed({Value(std::sin(num(y_104059))), Value(0.0), Value((-std::cos(num(y_104059))))}); Value R5_104061 = listed({Value(std::cos(num(y_104059))), Value(0.0), Value(std::sin(num(y_104059)))});
Value st6_104062 = element(B13_104042, (i_104047 + 9.0)); bool lying5_104063 = less(st6_104062, Value(1.0), 1); bool disc_104064 = (((equal(ty_104049, get(G.BIT_4027, NM(754), SITE(159706))) || equal(ty_104049, get(G.BIT_4027, NM(939), SITE(159707)))) || equal(ty_104049, get(G.BIT_4027, NM(109), SITE(159708)))) || equal(ty_104049, get(G.BIT_4027, NM(38), SITE(159709))));

if (disc_104064) {
{
double wide4_104085 = ((equal(ty_104049, get(G.BIT_4027, NM(109), SITE(159711))) || equal(ty_104049, get(G.BIT_4027, NM(38), SITE(159712)))) ? 0.015 : (equal(ty_104049, get(G.BIT_4027, NM(754), SITE(159710))) ? 0.1 : 0.08)); double N9_104086 = 10.0; Value E12_104087 = F7_104060; Value E2_104088 = (lying5_104063 ? R5_104061 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_104089 = (lying5_104063 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R5_104061); Value rim4_104090 = (equal(ty_104049, get(G.BIT_4027, NM(754), SITE(159714))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_104049, get(G.BIT_4027, NM(939), SITE(159713))) ? null : c2_104057));
{ double n3_104091 = 0.0;
for (; (n3_104091 < N9_104086); (n3_104091 = (n3_104091 + 1.0))) {
{
double t0_104092 = ({ double t249352 = (-num(element(B13_104042, (i_104047 + 4.0)))); (t249352 + (({ double t249351 = n3_104091; (t249351 * G.TAU63_4924); }) / N9_104086)); }); double t1_104093 = (t0_104092 + (G.TAU63_4924 / N9_104086)); double c0_104094 = (std::cos(t0_104092) * num(a2_104055)); double s0_104095 = (std::sin(t0_104092) * num(a2_104055)); double c1_104096 = (std::cos(t1_104093) * num(a2_104055)); double s1_104097 = (std::sin(t1_104093) * num(a2_104055));
(void)({ const Value t249353 = H6_104043; ({ const Value t249354[] = {f17639(c0_104094, s0_104095, (-wide4_104085), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639(c1_104096, s1_104097, (-wide4_104085), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639(c1_104096, s1_104097, wide4_104085, E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639(c0_104094, s0_104095, wide4_104085, E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17640(c2_104057, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_104092))))))}; invoke(t249353, NM(1437), SITE(159715), t249354, uint32_t(5)); }); });
double m3_104098 = (equal(ty_104049, get(G.BIT_4027, NM(939), SITE(159717))) ? 0.58 : (equal(ty_104049, get(G.BIT_4027, NM(754), SITE(159716))) ? 0.66 : 0.02));
for (Walk t249355(listed({Value((-1.0)), Value(1.0)})); t249355.next();) { Value s2_104099 = t249355.now();
{
(void)({ const Value t249356 = H6_104043; ({ const Value t249357[] = {f17639(c0_104094, s0_104095, (num(s2_104099) * wide4_104085), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639(c1_104096, s1_104097, (num(s2_104099) * wide4_104085), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639((c1_104096 * m3_104098), (s1_104097 * m3_104098), (num(s2_104099) * wide4_104085), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639((c0_104094 * m3_104098), (s0_104095 * m3_104098), (num(s2_104099) * wide4_104085), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17640(c2_104057, Value(((equal(ty_104049, get(G.BIT_4027, NM(109), SITE(159718))) || equal(ty_104049, get(G.BIT_4027, NM(38), SITE(159719)))) ? (truthy(double(i32(n3_104091) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t249356, NM(1437), SITE(159720), t249357, uint32_t(5)); }); });
if (truthy(({ const Value t249358 = rim4_104090; !truthy(t249358) ? t249358 : Value(equal(ty_104049, get(G.BIT_4027, NM(754), SITE(159721)))); }))) {
(void)({ const Value t249359 = H6_104043; ({ const Value t249360[] = {f17639((c0_104094 * m3_104098), (s0_104095 * m3_104098), (num(s2_104099) * wide4_104085), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639((c1_104096 * m3_104098), (s1_104097 * m3_104098), (num(s2_104099) * wide4_104085), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639((c1_104096 * 0.05), (s1_104097 * 0.05), ((num(s2_104099) * wide4_104085) * 0.7), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17639((c0_104094 * 0.05), (s0_104095 * 0.05), ((num(s2_104099) * wide4_104085) * 0.7), E12_104087, E2_104088, E32_104089, dx_104051, dy_104052, dz_104053), f17640(rim4_104090, Value((truthy(double(i32(n3_104091) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t249359, NM(1437), SITE(159722), t249360, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_104067 = std::sin(num(element(B13_104042, (i_104047 + 4.0)))); double K2_104068 = std::cos(num(element(B13_104042, (i_104047 + 4.0)))); Value E1_104069 = listed({Value((num(element(F7_104060, 0.0)) * K2_104068)), Value(S37_104067), Value((num(element(F7_104060, 2.0)) * K2_104068))}); Value E3_104070 = listed({Value(((-num(element(F7_104060, 0.0))) * S37_104067)), Value(K2_104068), Value(((-num(element(F7_104060, 2.0))) * S37_104067))}); double across3_104071 = (equal(ty_104049, get(G.BIT_4027, NM(3382), SITE(159731))) ? (num(get(get(self, NM(160), SITE(159723)), NM(4), SITE(159724))) * 0.46) : (equal(ty_104049, get(G.BIT_4027, NM(701), SITE(159730))) ? 0.8 : ((((equal(ty_104049, get(G.BIT_4027, NM(904), SITE(159726))) || equal(ty_104049, get(G.BIT_4027, NM(3381), SITE(159727)))) || equal(ty_104049, get(G.BIT_4027, NM(3696), SITE(159728)))) || equal(ty_104049, get(G.BIT_4027, NM(1520), SITE(159729)))) ? (num(b_104056) * 0.7) : (equal(ty_104049, get(G.BIT_4027, NM(1230), SITE(159725))) ? 0.07 : (num(a2_104055) * 0.42))))); double L1_104072 = (equal(ty_104049, get(G.BIT_4027, NM(3382), SITE(159732))) ? 0.1 : (num(a2_104055) * 0.5)); double t_104073 = (equal(ty_104049, get(G.BIT_4027, NM(296), SITE(159734))) ? 0.003 : (equal(ty_104049, get(G.BIT_4027, NM(3377), SITE(159733))) ? 0.008 : Jmin(0.05, (num(b_104056) * 0.5)))); Value tone3_104074 = ({ const Value t249361[] = {Value((0.86 + (0.2 * num(element(E3_104070, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_4921, undefined, t249361, uint32_t(3)); });
double skew_104075 = ((equal(ty_104049, get(G.BIT_4027, NM(3377), SITE(159735))) || equal(ty_104049, get(G.BIT_4027, NM(296), SITE(159736)))) ? 0.45 : 0.0);
(void)({ const Value t249362 = H6_104043; ({ const Value t249363[] = {f17639((-L1_104072), (-across3_104071), t_104073, E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639(L1_104072, ((-across3_104071) * (1.0 - skew_104075)), t_104073, E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639((L1_104072 * (1.0 - skew_104075)), across3_104071, t_104073, E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639(((-L1_104072) * 0.8), (across3_104071 * 0.8), t_104073, E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17640(c2_104057, tone3_104074)}; invoke(t249362, NM(1437), SITE(159737), t249363, uint32_t(5)); }); });
if (!equal(ty_104049, get(G.BIT_4027, NM(296), SITE(159738)))) {
{
(void)({ const Value t249364 = H6_104043; ({ const Value t249365[] = {f17639((-L1_104072), (-across3_104071), (-t_104073), E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639(L1_104072, ((-across3_104071) * (1.0 - skew_104075)), (-t_104073), E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639((L1_104072 * (1.0 - skew_104075)), across3_104071, (-t_104073), E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639(((-L1_104072) * 0.8), (across3_104071 * 0.8), (-t_104073), E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), ({ Value t249366 = (equal(ty_104049, get(G.BIT_4027, NM(3377), SITE(159739))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_104057); f17640(t249366, Value((num(tone3_104074) * 0.7))); })}; invoke(t249364, NM(1437), SITE(159740), t249365, uint32_t(5)); }); });
if ((t_104073 > 0.01)) {
{
(void)({ const Value t249367 = H6_104043; ({ const Value t249368[] = {f17639((-L1_104072), (-across3_104071), (-t_104073), E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639((-L1_104072), (-across3_104071), t_104073, E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639(((-L1_104072) * 0.8), (across3_104071 * 0.8), t_104073, E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639(((-L1_104072) * 0.8), (across3_104071 * 0.8), (-t_104073), E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17640(c2_104057, Value(0.8))}; invoke(t249367, NM(1437), SITE(159741), t249368, uint32_t(5)); }); });
(void)({ const Value t249369 = H6_104043; ({ const Value t249370[] = {f17639(L1_104072, ((-across3_104071) * (1.0 - skew_104075)), (-t_104073), E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639(L1_104072, ((-across3_104071) * (1.0 - skew_104075)), t_104073, E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639((L1_104072 * (1.0 - skew_104075)), across3_104071, t_104073, E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17639((L1_104072 * (1.0 - skew_104075)), across3_104071, (-t_104073), E1_104069, R5_104061, E3_104070, dx_104051, dy_104052, dz_104053), f17640(c2_104057, Value(0.7))}; invoke(t249369, NM(1437), SITE(159742), t249370, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_104043, NM(146), SITE(159743)))) {
return undefined;
}
(void)({ const Value t249371 = get(A3_104039, NM(339), SITE(159744)); ({ const Value t249372[] = {TX(1910)}; invoke(t249371, NM(797), SITE(159745), t249372, uint32_t(1)); }); });
(void)({ const Value t249373 = get(A3_104039, NM(339), SITE(159746)); ({ const Value t249374[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t249373, NM(200), SITE(159747), t249374, uint32_t(2)); }); });
(void)({ const Value t249375 = get(A3_104039, NM(339), SITE(159748)); ({ const Value t249376[] = {TX(2593), Value(1.0)}; invoke(t249375, NM(200), SITE(159749), t249376, uint32_t(2)); }); });
(void)({ const Value t249377 = get(A3_104039, NM(339), SITE(159750)); ({ const Value t249378[] = {TX(1910), get(H6_104043, NM(202), SITE(159751)), Value((num(get(H6_104043, NM(146), SITE(159752))) * 7.0))}; invoke(t249377, NM(975), SITE(159753), t249378, uint32_t(3)); }); });
return undefined;
}
// waits 150277
Value w17663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2323), SITE(160002)))) {
return made(SHAPE(2427), {get(self, NM(2323), SITE(160003))});
}
if ((!truthy(({ const Value t249697 = self; invoke(t249697, NM(1518), SITE(160004), nullptr, uint32_t(0)); })) && less(get(self, NM(164), SITE(160005)), Value(0.0), 2))) {
return null;
}
Value A3_104238 = get(self, NM(1497), SITE(160006));
if (truthy(get(self, NM(2273), SITE(160007)))) {
return made(SHAPE(600), {Value(1.0)});
}
if (!truthy(({ const Value t249698 = self; invoke(t249698, NM(1518), SITE(160008), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2327), {({ const Value t249699[] = {A3_104238, ({ const Value t249700 = get(self, NM(3757), SITE(160009)); truthy(t249700) ? t249700 : Value(0.0); }), get(self, NM(214), SITE(160010))}; call(G.parts2_254, undefined, t249699, uint32_t(3)); })});
}
// rename 151381
Value w17782(const Call& c) { (void)c; Value self = c.self;    Value name_104755 = c[0]; 
Value n3_104756 = ({ const Value t251449 = ({ const Value t251448 = ({ const Value t251447 = name_104755; truthy(t251447) ? t251447 : TX(2); }); invoke(t251448, NM(652), SITE(161807), nullptr, uint32_t(0)); }); ({ const Value t251450[] = {Value(0.0), Value(18.0)}; invoke(t251449, NM(232), SITE(161808), t251450, uint32_t(2)); }); });
if (truthy(n3_104756)) {
{
(void)({ const Value t251451 = n3_104756; set(get(self, NM(586), SITE(161809)), NM(65), t251451, SITE(161810)); t251451; });
(void)({ const Value t251452 = self; invoke(t251452, NM(35), SITE(161811), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(586), SITE(161812)), NM(65), SITE(161813));
}
// tick 152875
Value w17935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105158 = c[0]; Value dt_105159 = c[1]; Value t253012 = c[2]; if (t253012.undef()) t253012 = null; Value gap3_105160 = t253012; 
Value wall6_105161 = (truthy(get(self, NM(367), SITE(163474))) ? ({ const Value t253013 = self; invoke(t253013, NM(367), SITE(163471), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(585)))), TX(0)) ? ({ const Value t253014 = global(NM(585), SITE(163472)); invoke(t253014, NM(586), SITE(163473), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t253016 = ({ const Value t253015 = get(self, NM(745), SITE(163475)); !truthy(t253015) ? t253015 : Value(((num(wall6_105161) - num(get(self, NM(745), SITE(163476)))) > 1500.0)); }); !truthy(t253016) ? t253016 : Value(!truthy(get(self, NM(2091), SITE(163477)))); }))) {
(void)({ const Value t253017 = self; invoke(t253017, NM(2551), SITE(163478), nullptr, uint32_t(0)); });
}
(void)({ const Value t253018 = wall6_105161; set(self, NM(745), t253018, SITE(163479)); t253018; });
(void)({ const Value t253019 = self; const Value t253021 = get(t253019, NM(153), SITE(163480)); const Value t253022 = add(t253021, dt_105159); set(t253019, NM(153), t253022, SITE(163481)); t253022; });
if (!truthy(({ const Value t253023 = self; invoke(t253023, NM(3878), SITE(163482), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_105162 = get(self, NM(586), SITE(163483)); Value here3_105163 = ({ const Value t253024 = self; invoke(t253024, NM(151), SITE(163484), nullptr, uint32_t(0)); }); double ph_105164 = Jround(num(({ const Value t253025 = get(t_105158, NM(1865), SITE(163485)); truthy(t253025) ? t253025 : Value(0.0); })));
{ Value i_105165 = lengthOf(get(self, NM(1470), SITE(163486)), SITE(163487));
for (; truthy(({ const double t253027 = num(i_105165); i_105165 = Value((t253027 - 1.0)); t253027; })); ) {
if (({ Value t253029 = get(({ Value t253028 = get(self, NM(1470), SITE(163488)); element(t253028, i_105165); }), NM(543), SITE(163489)); less(t253029, get(self, NM(153), SITE(163490)), 2); })) {
(void)({ const Value t253030 = get(self, NM(1470), SITE(163491)); ({ const Value t253031[] = {i_105165, Value(1.0)}; invoke(t253030, NM(344), SITE(163492), t253031, uint32_t(2)); }); });
}
} }
if (truthy(here3_105163)) {
(void)({ const Value t253032 = self; ({ const Value t253033[] = {t_105158, dt_105159, gap3_105160, Value(ph_105164), n3_105162}; invoke(t253032, NM(3706), SITE(163493), t253033, uint32_t(5)); }); });
}
(void)({ const double t253034 = ph_105164; set(self, NM(2814), Value(t253034), SITE(163494)); t253034; });
(void)({ const Value t253035 = self; ({ const Value t253036[] = {t_105158, dt_105159, Value(ph_105164)}; invoke(t253035, NM(3902), SITE(163495), t253036, uint32_t(3)); }); });
{ Value i_105166 = lengthOf(get(self, NM(483), SITE(163496)), SITE(163497));
for (; truthy(({ const double t253038 = num(i_105166); i_105166 = Value((t253038 - 1.0)); t253038; })); ) {
if (({ Value t253040 = get(({ Value t253039 = get(self, NM(483), SITE(163498)); element(t253039, i_105166); }), NM(54), SITE(163499)); less(t253040, get(self, NM(153), SITE(163500)), 2); })) {
(void)({ const Value t253041 = self; ({ const Value t253042[] = {element(({ const Value t253043 = get(self, NM(483), SITE(163501)); ({ const Value t253044[] = {i_105166, Value(1.0)}; invoke(t253043, NM(344), SITE(163502), t253044, uint32_t(2)); }); }), 0.0)}; invoke(t253041, NM(1101), SITE(163503), t253042, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(203), SITE(163504)))) {
(void)({ const Value t253045 = self; ({ const Value t253046[] = {t_105158, dt_105159}; invoke(t253045, NM(787), SITE(163505), t253046, uint32_t(2)); }); });
}
(void)({ const Value t253047 = self; ({ const Value t253048[] = {dt_105159}; invoke(t253047, NM(3903), SITE(163506), t253048, uint32_t(1)); }); });
return undefined;
}
// ease29 152997
Value f17941(Value v_105194, double to2_105195, double s2_105196, Value dt_105191) { 
return add(v_105194, Value(({ double t253224 = (to2_105195 - num(v_105194)); (t253224 * Jmin(1.0, (num(dt_105191) / s2_105196))); })));
}
// function 153158
Value w17975(const Call& c) { (void)c;     Value r_105303 = c[0]; 
return ({ const Value t253587 = r_105303; invoke(t253587, NM(1293), SITE(164020), nullptr, uint32_t(0)); });
}
// function 153455
Value w18019(const Call& c) { (void)c;     Value e_105429 = c[0]; 
return Value((({ double t254063 = ({ Value t254060 = ({ const Value t254056 = e_105429; ({ const Value t254057[] = {TX(666), TX(14439), TX(1996)}; invoke(t254056, NM(54), SITE(164463), t254057, uint32_t(3)); }); }); (num(t254060) * num(({ const Value t254058 = e_105429; ({ const Value t254059[] = {Value(0.0), Value(5.0)}; invoke(t254058, NM(405), SITE(164464), t254059, uint32_t(2)); }); }))); }); (t254063 * num(add(Value(0.1), ({ const Value t254061 = e_105429; ({ const Value t254062[] = {Value(55.0), Value(165.0)}; invoke(t254061, NM(438), SITE(164465), t254062, uint32_t(2)); }); })))); }) * 0.6));
}
// function 153484
Value w18047(const Call& c) { (void)c;     Value e_105457 = c[0]; 
return Value((({ double t254308 = ({ Value t254305 = ({ const Value t254301 = e_105457; ({ const Value t254302[] = {TX(14445), TX(226)}; invoke(t254301, NM(54), SITE(164586), t254302, uint32_t(2)); }); }); (num(t254305) * num(({ Value t254304 = get(e_105457, NM(3949), SITE(164587)); add(t254304, Value(({ double t254303 = (0.5 * num(get(e_105457, NM(293), SITE(164588)))); (t254303 * num(get(e_105457, NM(3950), SITE(164589)))); }))); }))); }); (t254308 * num(({ const Value t254306 = e_105457; ({ const Value t254307[] = {Value(60.0), Value(205.0)}; invoke(t254306, NM(438), SITE(164590), t254307, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153534
Value w18094(const Call& c) { Globals& G = *now_; (void)c;     Value e_105504 = c[0]; 
return Value((({ Value t254626 = ({ Value t254623 = ({ const Value t254621[] = {e_105504, TX(14456), TX(8393)}; call(G.at15_5054, undefined, t254621, uint32_t(3)); }); add(t254623, Value((0.4 * num(({ const Value t254622[] = {e_105504, TX(8389), TX(14461), TX(14457)}; call(G.at15_5054, undefined, t254622, uint32_t(4)); }))))); }); (num(t254626) * num(({ Value t254625 = ({ double t254624 = (0.6 * num(get(e_105504, NM(293), SITE(164735)))); add(Value(t254624), get(e_105504, NM(732), SITE(164736))); }); add(t254625, Value((0.5 * num(get(e_105504, NM(352), SITE(164737)))))); }))); }) * 0.7));
}
// function 153548
Value w18106(const Call& c) { (void)c;     Value e_105516 = c[0]; 
return Value((({ Value t254693 = ({ const Value t254689 = e_105516; ({ const Value t254690[] = {TX(3617), TX(8632), TX(218)}; invoke(t254689, NM(54), SITE(164776), t254690, uint32_t(3)); }); }); (num(t254693) * num(({ const Value t254691 = e_105516; ({ const Value t254692[] = {Value((-3.0)), Value(2.0)}; invoke(t254691, NM(405), SITE(164777), t254692, uint32_t(2)); }); }))); }) * 0.8));
}
// warm 154606
Value w18468(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_106134 = c[0]; 
return ({ const Value t257747 = self; ({ const Value t257748[] = {L5_106134}; invoke(t257747, NM(547), SITE(166887), t257748, uint32_t(1)); }); });
}
// setCar 156377
Value w18715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106990 = c[0]; Value car3_106991 = c[1]; 
if (!equal(i_106990, get(self, NM(141), SITE(169384)))) {
{
(void)({ const Value t260541 = Value(array()); set(self, NM(2046), t260541, SITE(169385)); t260541; });
(void)({ const Value t260542 = Value(array()); set(self, NM(1250), t260542, SITE(169386)); t260542; });
(void)({ const double t260543 = 0.0; set(self, NM(240), Value(t260543), SITE(169387)); t260543; });
(void)({ const Value t260544 = get(self, NM(949), SITE(169388)); invoke(t260544, NM(199), SITE(169389), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t260545 = i_106990; set(self, NM(141), t260545, SITE(169390)); t260545; });
(void)({ const Value t260546 = car3_106991; set(self, NM(1099), t260546, SITE(169391)); t260546; });
(void)({ const Value t260554 = ({ const Value t260553 = ({ Value t260548; t260548 = ({ const Value t260549 = car3_106991; if (t260549.none()) goto L260547; get(t260549, NM(2490), SITE(169392)); }); L260547: t260548; }); truthy(t260553) ? t260553 : ({ Value t260551; t260551 = ({ const Value t260552 = car3_106991; if (t260552.none()) goto L260550; get(t260552, NM(2039), SITE(169393)); }); L260550: t260551; }); }); set(self, NM(2197), t260554, SITE(169394)); t260554; });
(void)({ const Value t260555 = get(self, NM(2161), SITE(169395)); ({ const Value t260556[] = {i_106990, ({ Obj* t260557 = object(2); copyInto(t260557, car3_106991); t260557->put(NM(1443), null); Value{t260557}; })}; invoke(t260555, NM(2492), SITE(169396), t260556, uint32_t(2)); }); });
if (truthy(get(self, NM(78), SITE(169397)))) {
(void)({ const bool t260558 = true; set(get(self, NM(78), SITE(169398)), NM(2536), Value(t260558), SITE(169399)); t260558; });
}
Value d_106992 = get(self, NM(2197), SITE(169400));
if (truthy(d_106992)) {
{
(void)({ const Value t260561 = ({ const Value t260559 = get(d_106992, NM(1), SITE(169401)); ({ const Value t260560[] = {Value(function(w18716, "", 2, {d_106992}, 2))}; invoke(t260559, NM(16), SITE(169402), t260560, uint32_t(1)); }); }); set(self, NM(1970), t260561, SITE(169403)); t260561; });
(void)({ const Value t260566 = listed({Value((num(({ const Value t260562 = global(NM(14), SITE(169404)); ({ Arr* t260563 = array(1); spread(t260563, get(self, NM(1970), SITE(169405))); const Value t260563r = invoke(t260562, NM(251), SITE(169406), t260563->a, uint32_t(t260563->n)); keep(t260563); t260563r; }); })) * 1.12)), Value((num(({ const Value t260564 = global(NM(14), SITE(169407)); ({ Arr* t260565 = array(1); spread(t260565, get(d_106992, NM(1), SITE(169408))); const Value t260565r = invoke(t260564, NM(251), SITE(169409), t260565->a, uint32_t(t260565->n)); keep(t260565); t260565r; }); })) * 1.12))}); set(self, NM(13), t260566, SITE(169410)); t260566; });
}
}
return undefined;
}
// blower 157231
Value w18771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107353 = c[0]; 
const Value t261667 = get(self, NM(188), SITE(170362)); needObject(t261667); Value k_107354 = get(t261667, NM(164), SITE(170363)); Value X_107355 = get(t261667, NM(114), SITE(170364)); Value g_107356 = get(get(self, NM(188), SITE(170365)), NM(8), SITE(170366)); Value A3_107357 = ({ Value t261668 = G.ART_1027; element(t261668, get(self, NM(141), SITE(170367))); });
if (equal(get(get(self, NM(2161), SITE(170368)), NM(57), SITE(170369)), TX(144))) {
return undefined;
}
Value l_107358 = ({ Value t261670 = ({ const Value t261669[] = {get(A3_107357, NM(752), SITE(170370))}; call(X_107355, undefined, t261669, uint32_t(1)); }); add(t261670, Value((0.84 * num(k_107354)))); }); double y_107359 = (num(g_107356) - (0.66 * num(k_107354))); double R5_107360 = (0.47 * num(k_107354)); double D10_107361 = (0.42 * num(k_107354)); Value b_107362 = ({ const Value t261671[] = {Value((num(get(self, NM(531), SITE(170371))) * 1.5))}; call(G.clamp23_5129, undefined, t261671, uint32_t(1)); });
(void)({ Value t261672 = add(l_107358, Value((D10_107361 * 0.5))); double t261673 = (0.42 * num(k_107354)); double t261674 = Jmax(2.0, (0.06 * num(k_107354))); f1914(x_107353, t261672, g_107356, Value(t261673), Value(t261674), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t261675 = G.DARK16_5136; set(x_107353, NM(179), t261675, SITE(170372)); t261675; });
(void)({ const double t261676 = Jmax(1.4, (0.05 * num(k_107354))); set(x_107353, NM(183), Value(t261676), SITE(170373)); t261676; });
(void)({ const Value t261677 = x_107353; invoke(t261677, NM(180), SITE(170374), nullptr, uint32_t(0)); });
(void)({ const Value t261678 = x_107353; ({ const Value t261679[] = {add(l_107358, Value((D10_107361 * 0.55))), Value(y_107359)}; invoke(t261678, NM(187), SITE(170375), t261679, uint32_t(2)); }); });
(void)({ const Value t261680 = x_107353; ({ const Value t261681[] = {add(l_107358, Value((0.02 * num(k_107354)))), Value((num(g_107356) - (0.07 * num(k_107354))))}; invoke(t261680, NM(186), SITE(170376), t261681, uint32_t(2)); }); });
(void)({ const Value t261682 = x_107353; ({ const Value t261683[] = {add(l_107358, Value((D10_107361 * 0.55))), Value(y_107359)}; invoke(t261682, NM(187), SITE(170377), t261683, uint32_t(2)); }); });
(void)({ const Value t261684 = x_107353; ({ const Value t261685[] = {add(l_107358, Value((D10_107361 * 1.05))), Value((num(g_107356) - (0.07 * num(k_107354))))}; invoke(t261684, NM(186), SITE(170378), t261685, uint32_t(2)); }); });
(void)({ const Value t261686 = x_107353; invoke(t261686, NM(184), SITE(170379), nullptr, uint32_t(0)); });
(void)({ const Value t261687 = G.INK8_5132; set(x_107353, NM(27), t261687, SITE(170380)); t261687; });
for (Walk t261688(listed({add(l_107358, Value((0.02 * num(k_107354)))), add(l_107358, Value((D10_107361 * 1.05)))})); t261688.next();) { Value q2_107365 = t261688.now();
{
(void)({ const Value t261689 = x_107353; invoke(t261689, NM(180), SITE(170381), nullptr, uint32_t(0)); });
(void)({ const Value t261690 = x_107353; ({ const Value t261691[] = {q2_107365, Value((num(g_107356) - (0.06 * num(k_107354)))), Value((0.055 * num(k_107354))), Value(0.0), Value(G.TAU65_5130)}; invoke(t261690, NM(196), SITE(170382), t261691, uint32_t(5)); }); });
(void)({ const Value t261692 = x_107353; invoke(t261692, NM(182), SITE(170383), nullptr, uint32_t(0)); });
}
}
Value G21_107363 = ({ const Value t261693 = x_107353; ({ const Value t261694[] = {Value(0.0), Value((y_107359 - R5_107360)), Value(0.0), Value((y_107359 + R5_107360))}; invoke(t261693, NM(295), SITE(170384), t261694, uint32_t(4)); }); });
(void)({ const Value t261695 = G21_107363; ({ const Value t261696[] = {Value(0.0), TX(14611)}; invoke(t261695, NM(45), SITE(170385), t261696, uint32_t(2)); }); });
(void)({ const Value t261697 = G21_107363; ({ const Value t261698[] = {Value(0.3), TX(14612)}; invoke(t261697, NM(45), SITE(170386), t261698, uint32_t(2)); }); });
(void)({ const Value t261699 = G21_107363; ({ const Value t261700[] = {Value(1.0), TX(14613)}; invoke(t261699, NM(45), SITE(170387), t261700, uint32_t(2)); }); });
(void)({ const Value t261701 = G21_107363; set(x_107353, NM(27), t261701, SITE(170388)); t261701; });
(void)({ const Value t261702 = G.INK8_5132; set(x_107353, NM(179), t261702, SITE(170389)); t261702; });
(void)({ const double t261703 = 1.0; set(x_107353, NM(183), Value(t261703), SITE(170390)); t261703; });
(void)({ const Value t261704 = x_107353; invoke(t261704, NM(180), SITE(170391), nullptr, uint32_t(0)); });
(void)({ const Value t261705 = x_107353; ({ const Value t261706[] = {l_107358, Value((y_107359 - R5_107360))}; invoke(t261705, NM(187), SITE(170392), t261706, uint32_t(2)); }); });
(void)({ const Value t261707 = x_107353; ({ const Value t261708[] = {add(l_107358, Value(D10_107361)), Value((y_107359 - (R5_107360 * 0.94)))}; invoke(t261707, NM(186), SITE(170393), t261708, uint32_t(2)); }); });
(void)({ const Value t261709 = x_107353; ({ const Value t261710[] = {add(l_107358, Value(D10_107361)), Value(y_107359), Value((0.1 * num(k_107354))), Value((R5_107360 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t261709, NM(181), SITE(170394), t261710, uint32_t(7)); }); });
(void)({ const Value t261711 = x_107353; ({ const Value t261712[] = {l_107358, Value((y_107359 + R5_107360))}; invoke(t261711, NM(186), SITE(170395), t261712, uint32_t(2)); }); });
(void)({ const Value t261713 = x_107353; invoke(t261713, NM(185), SITE(170396), nullptr, uint32_t(0)); });
(void)({ const Value t261714 = x_107353; invoke(t261714, NM(182), SITE(170397), nullptr, uint32_t(0)); });
(void)({ const Value t261715 = x_107353; invoke(t261715, NM(184), SITE(170398), nullptr, uint32_t(0)); });
(void)({ const Value t261716 = TX(444); set(x_107353, NM(27), t261716, SITE(170399)); t261716; });
(void)({ const Value t261717 = x_107353; ({ const Value t261718[] = {add(l_107358, Value((D10_107361 * 0.42))), Value((y_107359 - (R5_107360 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_107354)))), Value((R5_107360 * 1.94))}; invoke(t261717, NM(46), SITE(170400), t261718, uint32_t(4)); }); });
(void)({ const Value t261719 = x_107353; invoke(t261719, NM(180), SITE(170401), nullptr, uint32_t(0)); });
(void)({ const Value t261720 = x_107353; ({ const Value t261721[] = {l_107358, Value(y_107359), Value((0.13 * num(k_107354))), Value(R5_107360), Value(0.0), Value(0.0), Value(G.TAU65_5130)}; invoke(t261720, NM(181), SITE(170402), t261721, uint32_t(7)); }); });
(void)({ const Value t261722 = TX(6144); set(x_107353, NM(27), t261722, SITE(170403)); t261722; });
(void)({ const Value t261723 = x_107353; invoke(t261723, NM(182), SITE(170404), nullptr, uint32_t(0)); });
(void)({ const Value t261724 = x_107353; invoke(t261724, NM(184), SITE(170405), nullptr, uint32_t(0)); });
(void)({ const Value t261725 = x_107353; invoke(t261725, NM(35), SITE(170406), nullptr, uint32_t(0)); });
(void)({ const Value t261726 = x_107353; invoke(t261726, NM(180), SITE(170407), nullptr, uint32_t(0)); });
(void)({ const Value t261727 = x_107353; ({ const Value t261728[] = {l_107358, Value(y_107359), Value((0.125 * num(k_107354))), Value((R5_107360 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU65_5130)}; invoke(t261727, NM(181), SITE(170408), t261728, uint32_t(7)); }); });
(void)({ const Value t261729 = x_107353; invoke(t261729, NM(317), SITE(170409), nullptr, uint32_t(0)); });
Value whole3_107364 = ({ const Value t261730[] = {Value(((num(get(self, NM(531), SITE(170410))) - 0.1) / 0.34))}; call(G.clamp23_5129, undefined, t261730, uint32_t(1)); });
(void)({ const Value t261731 = glue({TX(14614), Value((1.0 - num(whole3_107364))), TX(22)}); set(x_107353, NM(179), t261731, SITE(170411)); t261731; });
(void)({ const double t261732 = Jmax(2.0, (0.09 * num(k_107354))); set(x_107353, NM(183), Value(t261732), SITE(170412)); t261732; });
(void)({ const Value t261733 = x_107353; invoke(t261733, NM(180), SITE(170413), nullptr, uint32_t(0)); });
if (less(whole3_107364, Value(1.0), 0)) {
{ double n3_107366 = 0.0;
for (; (n3_107366 < 5.0); (n3_107366 = (n3_107366 + 1.0))) {
{
Value u_107367 = ({ Value t261736 = get(self, NM(1785), SITE(170414)); add(t261736, Value((({ double t261735 = n3_107366; (t261735 * G.TAU65_5130); }) / 5.0))); });
(void)({ const Value t261737 = x_107353; ({ const Value t261738[] = {l_107358, Value(y_107359)}; invoke(t261737, NM(187), SITE(170415), t261738, uint32_t(2)); }); });
(void)({ const Value t261739 = x_107353; ({ const Value t261740[] = {add(l_107358, Value(((std::cos(num(u_107367)) * 0.12) * num(k_107354)))), Value((y_107359 + ((std::sin(num(u_107367)) * R5_107360) * 0.9)))}; invoke(t261739, NM(186), SITE(170416), t261740, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t261741 = x_107353; invoke(t261741, NM(184), SITE(170417), nullptr, uint32_t(0)); });
if (truthy(whole3_107364)) {
{
(void)({ const Value t261742 = glue({TX(14614), Value((0.3 * num(whole3_107364))), TX(22)}); set(x_107353, NM(27), t261742, SITE(170418)); t261742; });
(void)({ const Value t261743 = x_107353; ({ const Value t261744[] = {Value((num(l_107358) - R5_107360)), Value((y_107359 - R5_107360)), Value((2.0 * R5_107360)), Value((2.0 * R5_107360))}; invoke(t261743, NM(46), SITE(170419), t261744, uint32_t(4)); }); });
}
}
(void)({ const Value t261745 = x_107353; invoke(t261745, NM(40), SITE(170420), nullptr, uint32_t(0)); });
(void)({ const Value t261746 = TX(14615); set(x_107353, NM(179), t261746, SITE(170421)); t261746; });
(void)({ const double t261747 = 0.7; set(x_107353, NM(183), Value(t261747), SITE(170422)); t261747; });
(void)({ const Value t261748 = x_107353; invoke(t261748, NM(180), SITE(170423), nullptr, uint32_t(0)); });
for (Walk t261749(listed({Value(0.4), Value(0.72), Value(1.0)})); t261749.next();) { Value q2_107368 = t261749.now();
{
(void)({ const Value t261750 = x_107353; ({ const Value t261751[] = {add(l_107358, Value(((0.13 * num(k_107354)) * num(q2_107368)))), Value(y_107359)}; invoke(t261750, NM(187), SITE(170424), t261751, uint32_t(2)); }); });
(void)({ const Value t261752 = x_107353; ({ const Value t261753[] = {l_107358, Value(y_107359), Value(((0.13 * num(k_107354)) * num(q2_107368))), Value((R5_107360 * num(q2_107368))), Value(0.0), Value(0.0), Value(G.TAU65_5130)}; invoke(t261752, NM(181), SITE(170425), t261753, uint32_t(7)); }); });
}
}
(void)({ const Value t261754 = x_107353; invoke(t261754, NM(184), SITE(170426), nullptr, uint32_t(0)); });
(void)({ const Value t261755 = TX(14616); set(x_107353, NM(179), t261755, SITE(170427)); t261755; });
(void)({ const double t261756 = Jmax(1.1, (0.028 * num(k_107354))); set(x_107353, NM(183), Value(t261756), SITE(170428)); t261756; });
for (Walk t261757(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t261757.next();) { const Value t261758 = listOf(t261757.now()); Value q2_107369 = element(t261758, 0.0); Value L5_107370 = element(t261758, 1.0);
{
double y02_107371 = (y_107359 + (num(q2_107369) * R5_107360)); double T6_107372 = ({ Value t261759 = get(self, NM(4044), SITE(170429)); (num(t261759) * (less(q2_107369, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t261760 = x_107353; invoke(t261760, NM(180), SITE(170430), nullptr, uint32_t(0)); });
(void)({ const Value t261761 = x_107353; ({ const Value t261762[] = {Value((num(l_107358) - (0.1 * num(k_107354)))), Value(y02_107371)}; invoke(t261761, NM(187), SITE(170431), t261762, uint32_t(2)); }); });
{ double n3_107373 = 1.0;
for (; (n3_107373 <= 5.0); (n3_107373 = (n3_107373 + 1.0))) {
{
double f3_107374 = (n3_107373 / 5.0); Value flow2_107375 = ({ const Value t261764[] = {Value((num(b_107362) * 2.4))}; call(G.clamp23_5129, undefined, t261764, uint32_t(1)); });
(void)({ const Value t261765 = x_107353; ({ const Value t261766[] = {Value(({ double t261767 = (num(l_107358) - (0.1 * num(k_107354))); (t261767 - (((num(L5_107370) * num(k_107354)) * f3_107374) * num(flow2_107375))); })), Value(({ double t261770 = (y02_107371 + ({ double t261768 = ((num(L5_107370) * num(k_107354)) * f3_107374); (t261768 * (1.0 - num(flow2_107375))); })); (t261770 + ((((({ double t261769 = std::sin(((T6_107372 - (f3_107374 * 5.0)) + (num(q2_107369) * 4.0))); (t261769 + (0.55 * std::sin(num(add(Value(((T6_107372 * 1.73) - (f3_107374 * 8.0))), q2_107369))))); }) * 0.028) * num(k_107354)) * f3_107374) * num(flow2_107375))); }))}; invoke(t261765, NM(186), SITE(170432), t261766, uint32_t(2)); }); });
}
} }
(void)({ const Value t261771 = x_107353; invoke(t261771, NM(184), SITE(170433), nullptr, uint32_t(0)); });
}
}
if (less(b_107362, Value(0.05), 1)) {
{
(void)({ const Value t261772 = TX(91); set(x_107353, NM(178), t261772, SITE(170434)); t261772; });
Value hair_107376 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t261773 = get(self, NM(1097), SITE(170435)); f64(t261773, 30.0, 1.15, 611.0, Value(function(w18772, "", 3, {b_107362, l_107358, k_107354, Value(y_107359), Value(R5_107360), hair_107376}, 2))); });
(void)({ const Value t261774 = hair_107376; ({ const Value t261775[] = {Value(function(w18773, "", 2, {b_107362, x_107353, k_107354}, 2))}; invoke(t261774, NM(21), SITE(170436), t261775, uint32_t(1)); }); });
(void)({ const Value t261776 = TX(335); set(x_107353, NM(178), t261776, SITE(170437)); t261776; });
}
}
return undefined;
}
// wander 157590
Value w18789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107495 = c[0]; Value dt_107496 = c[1]; Value t262211 = c[2]; if (t262211.undef()) t262211 = Value(object()); const Value t262212 = t262211; needObject(t262212); Value t262213 = get(t262212, NM(1808), SITE(170810)); if (t262213.undef()) t262213 = Value(200.0); Value finish2_107497 = t262213; Value t262214 = get(t262212, NM(975), SITE(170811)); if (t262214.undef()) t262214 = Value(true); Value live3_107498 = t262214; Value t262215 = get(t262212, NM(2494), SITE(170812)); if (t262215.undef()) t262215 = null; Value send2_107499 = t262215; 
Value c2_107500 = get(self, NM(595), SITE(170813));
if (!truthy(({ Value t262217; t262217 = ({ const Value t262218 = c2_107500; if (t262218.none()) goto L262216; get(t262218, NM(1867), SITE(170814)); }); L262216: t262217; }))) {
return Value(array());
}
(void)({ const Value t262219 = c2_107500; ({ const Value t262220[] = {dt_107496, made(SHAPE(2594), {({ const Value t262221 = get(t_107495, NM(1865), SITE(170815)); truthy(t262221) ? t262221 : Value(0.0); }), ({ const Value t262222 = get(t_107495, NM(1864), SITE(170816)); truthy(t262222) ? t262222 : Value(0.0); }), ({ const Value t262223 = get(t_107495, NM(1515), SITE(170817)); truthy(t262223) ? t262223 : Value(0.0); }), get(get(self, NM(3771), SITE(170818)), NM(133), SITE(170819)), finish2_107497, live3_107498})}; invoke(t262219, NM(441), SITE(170820), t262220, uint32_t(2)); }); });
Value S37_107501 = ({ const Value t262225 = self; Value t262224 = get(t262225, NM(2198), SITE(170821)); if (!truthy(t262224)) { t262224 = Value(object()); set(t262225, NM(2198), t262224, SITE(170822)); } t262224; }); double v_107502 = (truthy(get(c2_107500, NM(1094), SITE(170823))) ? 1.0 : 0.0);
if (truthy(({ const Value t262226 = send2_107499; !truthy(t262226) ? t262226 : Value(!equal(element(S37_107501, 125.0), Value(v_107502))); }))) {
{
(void)({ const double t262227 = v_107502; put(S37_107501, Value(125.0), Value(t262227)); t262227; });
(void)({ const Value t262228[] = {Value(125.0), Value(v_107502)}; call(send2_107499, undefined, t262228, uint32_t(2)); });
}
}
return ({ const Value t262229 = get(c2_107500, NM(1295), SITE(170824)); ({ const Value t262230[] = {Value(0.0)}; invoke(t262229, NM(344), SITE(170825), t262230, uint32_t(1)); }); });
}
// PY 157987
double f18854(Value y_107826, Value d_107827, Value foot8_107783, double lift6_107797, Value sc_107799, Value m3_107785) { Globals& G = *now_; 
return ({ double t263082 = (num(foot8_107783) - ({ double t263081 = (lift6_107797 * num(d_107827)); (t263081 / num(add(Value(G.Z02_5151), d_107827))); })); (t263082 - (num(y_107826) * f18852(d_107827, m3_107785))); });
}
Value w18854(const Call& c) { (void)c; const Value foot8_107783 = c.fn->held_()[0]; const double lift6_107797 = num(c.fn->held_()[1]); const Value sc_107799 = c.fn->held_()[2]; const Value m3_107785 = c.fn->held_()[3]; return Value(f18854(c[0], c[1], foot8_107783, lift6_107797, sc_107799, m3_107785)); }
// function 158189
Value w18882(const Call& c) { (void)c;     Value p_108000 = c[0]; Value q2_108001 = c[1]; 
return Value(({ Value t263371 = get(p_108000, NM(139), SITE(171806)); (num(t263371) - num(get(q2_108001, NM(139), SITE(171807)))); }));
}
// function 158362
Value w18903(const Call& c) { (void)c;     Value v_108131 = c[0]; 
return Value((num(v_108131) * 255.0));
}
// step 158773
Value w18937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108253 = c[0]; Value t_108254 = c[1]; 
Value n3_108255 = get(h4_108253, NM(586), SITE(172079)); Value w_108256 = get(self, NM(1269), SITE(172080)); Value say6_108257 = Value(function(w18938, "say6", 5, {t_108254, self}, 2));
(void)({ const Value t263745 = made(SHAPE(2612), {get(n3_108255, NM(1865), SITE(172081)), get(n3_108255, NM(590), SITE(172082)), get(n3_108255, NM(1098), SITE(172083)), ({ Value t263740; t263740 = ({ const Value t263741 = get(n3_108255, NM(442), SITE(172084)); if (t263741.none()) goto L263739; get(t263741, NM(65), SITE(172085)); }); L263739: t263740; }), ({ Value t263743; t263743 = ({ const Value t263744 = get(n3_108255, NM(1494), SITE(172086)); if (t263744.none()) goto L263742; get(t263744, NM(65), SITE(172087)); }); L263742: t263743; }), get(n3_108255, NM(2006), SITE(172088)), Value(!!truthy(get(n3_108255, NM(2213), SITE(172089))))}); set(self, NM(1269), t263745, SITE(172090)); t263745; });
if (truthy(get(n3_108255, NM(590), SITE(172091)))) {
{
if (truthy(({ const Value t263746 = w_108256; !truthy(t263746) ? t263746 : Value(!truthy(get(w_108256, NM(590), SITE(172092)))); }))) {
{
(void)({ const double t263747 = 0.0; set(get(self, NM(763), SITE(172093)), NM(55), Value(t263747), SITE(172094)); t263747; });
(void)({ const Value t263748 = add(t_108254, Value(9.0)); set(self, NM(1104), t263748, SITE(172095)); t263748; });
return listed({(equal(get(n3_108255, NM(590), SITE(172096)), TX(2903)) ? TX(14645) : TX(14646)), TX(2993), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_108256)) {
return null;
}
if ((equal(get(n3_108255, NM(1865), SITE(172097)), TX(2865)) && !equal(get(w_108256, NM(1865), SITE(172098)), TX(2865)))) {
{
(void)({ const double t263749 = 0.0; set(get(self, NM(763), SITE(172099)), NM(55), Value(t263749), SITE(172100)); t263749; });
(void)({ const double t263750 = 0.0; set(self, NM(1104), Value(t263750), SITE(172101)); t263750; });
(void)({ const Value t263751 = get(n3_108255, NM(1098), SITE(172102)); set(self, NM(1098), t263751, SITE(172103)); t263751; });
(void)({ const Value t263752 = t_108254; set(self, NM(2481), t263752, SITE(172104)); t263752; });
(void)({ const Value t263753[] = {TX(14647), TX(3024), Value(900.0)}; call(say6_108257, undefined, t263753, uint32_t(3)); });
}
}
if (truthy(({ const Value t263754 = get(n3_108255, NM(2213), SITE(172105)); !truthy(t263754) ? t263754 : Value(!truthy(get(w_108256, NM(2213), SITE(172106)))); }))) {
(void)({ const Value t263755[] = {TX(14648), TX(2993), Value(2600.0), Value(1.0)}; call(say6_108257, undefined, t263755, uint32_t(4)); });
}
if (equal(get(n3_108255, NM(1865), SITE(172107)), TX(2865))) {
{
if (({ Value t263756 = get(n3_108255, NM(2006), SITE(172108)); less(t263756, get(w_108256, NM(2006), SITE(172109)), 0); })) {
{
double d_108266 = ({ const double t263760 = ({ Value t263759 = ({ Value t263758 = ({ const Value t263757 = get(self, NM(3715), SITE(172110)); truthy(t263757) ? t263757 : Value(0.0); }); add(t263758, get(w_108256, NM(2006), SITE(172111))); }); (num(t263759) - num(get(n3_108255, NM(2006), SITE(172112)))); }); set(self, NM(3715), Value(t263760), SITE(172113)); t263760; }); double H6_108267 = std::ceil(num(get(n3_108255, NM(2006), SITE(172114))));
(void)({ const Value t263762 = self; Value t263761 = get(t263762, NM(4064), SITE(172115)); if (t263761.none()) { t263761 = t_108254; set(t263762, NM(4064), t263761, SITE(172116)); } t263761; });
if ((less(get(n3_108255, NM(2006), SITE(172117)), Value(60.0), 2) && less(get(w_108256, NM(2006), SITE(172118)), Value(60.0), 1))) {
(void)({ const Value t263763[] = {TX(14649), TX(5238), Value(3000.0), Value(1.0)}; call(say6_108257, undefined, t263763, uint32_t(4)); });
} else {
if ((less(get(n3_108255, NM(2006), SITE(172119)), Value(30.0), 2) && less(get(w_108256, NM(2006), SITE(172120)), Value(30.0), 1))) {
(void)({ const Value t263764[] = {TX(14650), TX(2993), Value(3200.0), Value(1.0)}; call(say6_108257, undefined, t263764, uint32_t(4)); });
} else {
if (((d_108266 >= 4.0) && !((num(t_108254) - num(get(self, NM(4065), SITE(172121)))) < 1.5))) {
{
(void)({ const Value t263765 = t_108254; set(self, NM(4065), t263765, SITE(172122)); t263765; });
(void)({ const double t263766 = 0.0; set(self, NM(3715), Value(t263766), SITE(172123)); t263766; });
(void)({ const Value t263767[] = {glue({TX(14651), Value(H6_108267)}), TX(5238), Value(1500.0), Value(1.0)}; call(say6_108257, undefined, t263767, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t263768 = get(self, NM(4064), SITE(172124)); !truthy(t263768) ? t263768 : Value(((num(t_108254) - num(get(self, NM(4064), SITE(172125)))) > 1.0)); }))) {
{
(void)({ const Value t263769 = null; set(self, NM(4064), t263769, SITE(172126)); t263769; });
(void)({ const double t263770 = 0.0; set(self, NM(3715), Value(t263770), SITE(172127)); t263770; });
}
}
}
if (less(get(n3_108255, NM(153), SITE(172128)), Value(3.0), 0)) {
{
(void)({ const Value t263771 = get(self, NM(1098), SITE(172129)); set(self, NM(2449), t263771, SITE(172130)); t263771; });
(void)({ const Value t263772 = get(n3_108255, NM(1098), SITE(172131)); set(self, NM(543), t263772, SITE(172132)); t263772; });
(void)({ const Value t263773 = t_108254; set(self, NM(2481), t263773, SITE(172133)); t263773; });
}
} else {
if (truthy(get(self, NM(2449), SITE(172134)))) {
{
if (({ Value t263774 = get(n3_108255, NM(1098), SITE(172135)); !equal(t263774, get(self, NM(2449), SITE(172136))); })) {
(void)({ const Value t263775[] = {glue({({ const Value t263776[] = {get(n3_108255, NM(1098), SITE(172137))}; call(G.NTH_5160, undefined, t263776, uint32_t(1)); }), TX(14652)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_108257, undefined, t263775, uint32_t(5)); });
}
(void)({ const double t263777 = 0.0; set(self, NM(2449), Value(t263777), SITE(172138)); t263777; });
(void)({ const Value t263779 = ({ const Value t263778 = get(n3_108255, NM(1098), SITE(172139)); set(self, NM(543), t263778, SITE(172140)); t263778; }); set(self, NM(1098), t263779, SITE(172141)); t263779; });
}
} else {
if (({ Value t263780 = get(n3_108255, NM(1098), SITE(172142)); !equal(t263780, get(self, NM(1098), SITE(172143))); })) {
{
if (({ Value t263781 = get(self, NM(543), SITE(172144)); !equal(t263781, get(n3_108255, NM(1098), SITE(172145))); })) {
{
(void)({ const Value t263782 = get(n3_108255, NM(1098), SITE(172146)); set(self, NM(543), t263782, SITE(172147)); t263782; });
(void)({ const Value t263783 = t_108254; set(self, NM(2481), t263783, SITE(172148)); t263783; });
}
} else {
if (((num(t_108254) - num(get(self, NM(2481), SITE(172149)))) > 1.0)) {
{
bool up6_108268 = ({ Value t263784 = get(n3_108255, NM(1098), SITE(172150)); less(t263784, get(self, NM(1098), SITE(172151)), 0); }); Value who3_108269 = ({ const Value t263785[] = {(up6_108268 ? ({ Value t263787; t263787 = ({ const Value t263788 = get(n3_108255, NM(1494), SITE(172152)); if (t263788.none()) goto L263786; get(t263788, NM(65), SITE(172153)); }); L263786: t263787; }) : ({ Value t263790; t263790 = ({ const Value t263791 = get(n3_108255, NM(442), SITE(172154)); if (t263791.none()) goto L263789; get(t263791, NM(65), SITE(172155)); }); L263789: t263790; }))}; call(G.first2_5166, undefined, t263785, uint32_t(1)); });
(void)({ const Value t263792[] = {(up6_108268 ? (equal(get(n3_108255, NM(1098), SITE(172157)), Value(1.0)) ? TX(14653) : glue({({ const Value t263793[] = {get(n3_108255, NM(1098), SITE(172156))}; call(G.NTH_5160, undefined, t263793, uint32_t(1)); }), (truthy(who3_108269) ? glue({TX(14654), who3_108269}) : TX(2))})) : glue({(truthy(who3_108269) ? glue({who3_108269, TX(14655)}) : TX(2)), TX(14656), ({ const Value t263794[] = {get(n3_108255, NM(1098), SITE(172158))}; call(G.NTH_5160, undefined, t263794, uint32_t(1)); })})), (up6_108268 ? TX(3024) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_108257, undefined, t263792, uint32_t(5)); });
(void)({ const Value t263795 = get(n3_108255, NM(1098), SITE(172159)); set(self, NM(1098), t263795, SITE(172160)); t263795; });
}
}
}
}
} else {
(void)({ const Value t263796 = get(n3_108255, NM(1098), SITE(172161)); set(self, NM(543), t263796, SITE(172162)); t263796; });
}
}
}
double end2_108265 = (truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1250), SITE(172163))) && less(get(n3_108255, NM(12), SITE(172164)), Value(end2_108265), 0)) && less(get(n3_108255, NM(12), SITE(172165)), Value(50.0), 1)) && less(get(get(h4_108253, NM(1805), SITE(172166)), NM(59), SITE(172167)), Value((end2_108265 * 1.5)), 1))) {
{
(void)({ const bool t263797 = true; set(self, NM(1250), Value(t263797), SITE(172168)); t263797; });
(void)({ const Value t263798[] = {(truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? TX(14657) : TX(14658)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_108257, undefined, t263798, uint32_t(5)); });
}
}
}
}
if ((equal(get(n3_108255, NM(1865), SITE(172169)), TX(2864)) && !equal(get(w_108256, NM(1865), SITE(172170)), TX(2864)))) {
{
(void)({ const double t263799 = 0.0; set(get(self, NM(763), SITE(172171)), NM(55), Value(t263799), SITE(172172)); t263799; });
(void)({ const double t263800 = 0.0; set(self, NM(1104), Value(t263800), SITE(172173)); t263800; });
(void)({ const Value t263801[] = {(equal(get(n3_108255, NM(1098), SITE(172175)), Value(1.0)) ? TX(2912) : glue({TX(14659), ({ const Value t263802[] = {get(n3_108255, NM(1098), SITE(172174))}; call(G.NTH_5160, undefined, t263802, uint32_t(1)); })})), TX(3024), Value(2600.0)}; call(say6_108257, undefined, t263801, uint32_t(3)); });
}
}
(void)({ const Value t263805 = ({ const Value t263803 = get(self, NM(763), SITE(172176)); ({ const Value t263804[] = {Value(function(w18939, "", 1, {t_108254}, 2))}; invoke(t263803, NM(53), SITE(172177), t263804, uint32_t(1)); }); }); set(self, NM(763), t263805, SITE(172178)); t263805; });
if (truthy(({ const bool t263812 = (less(t_108254, get(self, NM(1104), SITE(172179)), 0) || !truthy(lengthOf(get(self, NM(763), SITE(172180)), SITE(172181)))); t263812 ? Value(t263812) : ({ const Value t263811 = ({ const Value t263810 = ({ Value t263807; t263807 = ({ const Value t263809 = ({ const Value t263808 = get(h4_108253, NM(407), SITE(172182)); if (t263808.none()) goto L263806; get(t263808, NM(763), SITE(172183)); }); if (t263809.none()) goto L263806; get(t263809, NM(803), SITE(172184)); }); L263806: t263807; }); !truthy(t263810) ? t263810 : Value(equal(get(n3_108255, NM(1865), SITE(172185)), TX(2865))); }); !truthy(t263811) ? t263811 : element(element(get(self, NM(763), SITE(172186)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_108258 = ({ const Value t263813 = get(self, NM(763), SITE(172187)); invoke(t263813, NM(272), SITE(172188), nullptr, uint32_t(0)); });
(void)({ const Value t263814 = add(t_108254, Value((num(element(m3_108258, 2.0)) / 1000.0))); set(self, NM(1104), t263814, SITE(172189)); t263814; });
return ({ const Value t263815 = m3_108258; ({ const Value t263816[] = {Value(0.0), Value(3.0)}; invoke(t263815, NM(232), SITE(172190), t263816, uint32_t(2)); }); });
}
// function 159139
Value w18973(const Call& c) { (void)c;     Value q2_108415 = c[0]; 
return Value((equal(get(q2_108415, NM(57), SITE(172671)), TX(41)) || equal(get(q2_108415, NM(57), SITE(172672)), TX(42))));
}
// stop2 159567
Value w19001(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_108555 = c.fn->held_()[0]; const Value foot8_108550 = c.fn->held_()[1];   
(void)({ const Value t264799 = self; invoke(t264799, NM(199), SITE(173125), nullptr, uint32_t(0)); });
return ((less(again4_108555, Value(0.0), 1) && less(foot8_108550, Value(0.05), 0)) ? made(SHAPE(2621), {Value(0.0), Value(0.0), Value(false), listed({TX(5006)}), again4_108555}) : null);
}
// function 161402
Value w19165(const Call& c) { (void)c;   const double lies4_109334 = num(c.fn->held_()[0]);  Value v_109339 = c[0]; Value i2_109340 = c[1]; 
return add(v_109339, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_109340)) - num(v_109339)) * lies4_109334)));
}
// take 162011
Value w19227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109565 = c[0]; 
if (!truthy(k_109565)) {
return Value(0.0);
}
if (less(get(self, NM(146), SITE(177162)), k_109565, 0)) {
(void)({ const Value t268388 = self; invoke(t268388, NM(1720), SITE(177163), nullptr, uint32_t(0)); });
}
(void)({ const Value t268389 = self; const Value t268391 = get(t268389, NM(146), SITE(177164)); const double t268392 = (num(t268391) - num(k_109565)); set(t268389, NM(146), Value(t268392), SITE(177165)); t268392; });
double v_109566 = ({ double t268394 = ({ Value t268393 = get(self, NM(3170), SITE(177166)); double(i32(num(t268393)) >> (u32(num(get(self, NM(146), SITE(177167)))) & 31)); }); double(i32(t268394) & i32((double(int32_t(u32(1.0) << (u32(num(k_109565)) & 31))) - 1.0))); });
return Value(((v_109566 < double(int32_t(u32(1.0) << (u32((num(k_109565) - 1.0)) & 31)))) ? ((v_109566 - double(int32_t(u32(1.0) << (u32(num(k_109565)) & 31)))) + 1.0) : v_109566));
}
// read 162341
Value w19273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_109729 = c[0]; 
Value l_109730 = get(self, NM(3329), SITE(177503));
if (!truthy(lengthOf(l_109730, SITE(177504)))) {
return undefined;
}
Value i_109731 = ({ const Value t268783 = l_109730; ({ const Value t268784[] = {Value(function(w19274, "", 1, {}, 2))}; invoke(t268783, NM(480), SITE(177505), t268784, uint32_t(1)); }); });
if (less(i_109731, Value(0.0), 0)) {
(void)(i_109731 = ({ const Value t268785 = l_109730; ({ const Value t268786[] = {Value(function(w19275, "", 1, {self}, 2))}; invoke(t268785, NM(480), SITE(177506), t268786, uint32_t(1)); }); }));
}
if (less(i_109731, Value(0.0), 0)) {
(void)(i_109731 = Value(0.0));
}
const Value t268787 = listOf(element(l_109730, i_109731)); Value n3_109732 = element(t268787, 0.0); Value j_109733 = element(t268787, 1.0);
if (!truthy(({ const Value t268788 = j_109733; ({ const Value t268789[] = {ms_109729}; invoke(t268788, NM(441), SITE(177507), t268789, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t268790 = l_109730; ({ const Value t268791[] = {i_109731, Value(1.0)}; invoke(t268790, NM(344), SITE(177508), t268791, uint32_t(2)); }); });
if (equal(n3_109732, TX(2649))) {
(void)({ const Value t268792 = f5341(j_109733); set(self, NM(1099), t268792, SITE(177509)); t268792; });
} else {
(void)({ const Value t268793 = j_109733; put(get(self, NM(4140), SITE(177510)), n3_109732, t268793); t268793; });
}
(void)({ const Value t268794 = self; ({ const Value t268795[] = {n3_109732, j_109733}; invoke(t268794, NM(486), SITE(177511), t268795, uint32_t(2)); }); });
return undefined;
}
// X 162456
double f19282(double o_109801, Value z_109802, double vx_109779, double eye5_109791, double bend4_109787, double K2_109789) { 
return (vx_109779 + ((((o_109801 - eye5_109791) + (((bend4_109787 * num(z_109802)) * num(z_109802)) * 0.5)) * K2_109789) / num(z_109802)));
}
// paints 162645
Value w19289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109882 = c[0]; Value w_109883 = c[1]; Value h4_109884 = c[2]; Value hy2_109885 = c[3]; Value vx_109886 = c[4]; 

Value zs_109889 = ({ const Value t269154 = Value(array()); set(self, NM(4148), t269154, SITE(177841)); t269154; });
{ double z_109904 = 1.3;
for (; (z_109904 < 420.0); (void)(z_109904 = (z_109904 * 1.17))) {
(void)({ const Value t269156 = zs_109889; ({ const Value t269157[] = {Value(z_109904)}; invoke(t269156, NM(2), SITE(177842), t269157, uint32_t(1)); }); });
} }
double s2_109890 = (Jmin(num(w_109883), num(h4_109884)) * 0.33);
return made(SHAPE(2686), {f19290(Value(0.0), hy2_109885, listed({listed({Value(0.0), TX(14857)}), listed({Value(0.42), TX(14858)}), listed({Value(0.76), TX(14859)}), listed({Value(0.92), TX(14860)}), listed({Value(1.0), TX(14861)})}), x_109882), ({ Value t269158 = add(vx_109886, Value((s2_109890 * 0.45))); double t269159 = (num(hy2_109885) - 4.0); f19291(t269158, t269159, (s2_109890 * 1.5), listed({listed({Value(0.0), TX(14862)}), listed({Value(0.16), TX(14863)}), listed({Value(1.0), TX(14864)})}), x_109882); }), listed({TX(14865), TX(14866), TX(14867)}), f19290(hy2_109885, h4_109884, listed({listed({Value(0.0), TX(14868)}), listed({Value(0.3), TX(14869)}), listed({Value(1.0), TX(14870)})}), x_109882), TX(14871), f19290(hy2_109885, h4_109884, listed({listed({Value(0.0), TX(14872)}), listed({Value(1.0), TX(14873)})}), x_109882), f19290(hy2_109885, h4_109884, listed({listed({Value(0.0), TX(14874)}), listed({Value(0.12), TX(14875)}), listed({Value(1.0), TX(14876)})}), x_109882), TX(14877), listed({TX(14878), TX(14879), TX(14880)}), f19291(Value(0.0), 0.0, (Jmin(num(w_109883), num(h4_109884)) * 0.055), listed({listed({Value(0.0), TX(14881)}), listed({Value(0.3), TX(14882)}), listed({Value(1.0), TX(14883)})}), x_109882), (less(w_109883, h4_109884, 1) ? null : ({ double t269160 = (num(h4_109884) * 0.9); f19290(Value(t269160), h4_109884, listed({listed({Value(0.0), TX(5379)}), listed({Value(1.0), TX(5554)})}), x_109882); }))});
}
// tease 165222
Value w19454(const Call& c) { (void)c;      
return TX(14971);
}
// log 165380
Value w19504(const Call& c) { (void)c;     Value x_110669 = c[0]; Value k_110670 = c[1]; 
return glue({TX(15173), (equal(k_110670, TX(15156)) ? TX(15174) : TX(15175)), (truthy(get(get(x_110669, NM(202), SITE(179902)), NM(803), SITE(179903))) ? TX(15176) : TX(2))});
}
// log 165405
Value w19511(const Call& c) { (void)c;      
return TX(15192);
}
// then 165448
Value w19523(const Call& c) { (void)c;     Value x_110686 = c[0]; Value k_110687 = c[1]; 
return (equal(k_110687, TX(3194)) ? listed({listed({TX(2), TX(15255)}), listed({TX(342), TX(15240)}), listed({TX(3197), TX(15256), TX(15126)}), listed({TX(3197), TX(15257), TX(15126)}), listed({TX(2), TX(15258)})}) : ({ Arr* t271196 = array(5); spread(t271196, (equal(k_110687, TX(3298)) ? listed({listed({TX(3197), TX(15259), TX(15260)})}) : listed({listed({TX(2), TX(15261)})}))); t271196->push(listed({TX(342), TX(15262)})); t271196->push(listed({TX(2), TX(15263)})); t271196->push(listed({TX(2), TX(15264), TX(15265)})); spread(t271196, (truthy(get(get(x_110686, NM(202), SITE(179918)), NM(75), SITE(179919))) ? listed({listed({TX(342), TX(15266)}), listed({TX(2), TX(15267)}), listed({TX(2), TX(15268)}), listed({TX(342), TX(15269)}), listed({TX(3197), TX(15270), TX(15271)}), listed({TX(2), TX(15272)})}) : listed({listed({TX(342), TX(15266)}), listed({TX(2), TX(15273)}), listed({TX(342), TX(15274)}), listed({TX(2), TX(15275)}), listed({TX(342), TX(15276)}), listed({TX(3197), TX(15277), TX(2195)}), listed({TX(2), TX(15278)})}))); Value{t271196}; }));
}
// lines 165577
Value w19566(const Call& c) { (void)c;      
return listed({listed({TX(2557), TX(14975), TX(194)}), listed({TX(2), TX(15411)}), listed({TX(2557), TX(15412), TX(6694)})});
}
// lines 166298
Value w19724(const Call& c) { (void)c;     Value q2_110883 = c[0]; 
return listed({listed({TX(2), TX(15893)}), listed({TX(15107), TX(15894)}), listed({TX(15107), (truthy(get(get(q2_110883, NM(202), SITE(180230)), NM(2173), SITE(180231))) ? TX(15895) : TX(15896))})});
}
// clamp39 166530
Value w19730(const Call& c) { (void)c;     Value x_110891 = c[0]; Value t271363 = c[1]; if (t271363.undef()) t271363 = Value(0.0); Value a2_110892 = t271363; Value t271364 = c[2]; if (t271364.undef()) t271364 = Value(1.0); Value b_110893 = t271364; 
return (less(x_110891, a2_110892, 0) ? a2_110892 : (less(x_110891, b_110893, 1) ? b_110893 : x_110891));
}
// function 169656
Value w20216(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111813 = c.fn->held_()[0]; const Value c2_111816 = c.fn->held_()[1];  Value x_111836 = c[0]; 
return ({ const Value t274141[] = {s2_111813, c2_111816, x_111836}; call(G.spell2_5596, undefined, t274141, uint32_t(3)); });
}
// function 169668
Value w20230(const Call& c) { Globals& G = *now_; (void)c;     const Value t274242 = listOf(c[0]); Value n3_111859 = element(t274242, 0.0); Value v_111860 = element(t274242, 1.0); 
return listed({({ const Value t274243[] = {n3_111859}; call(G.cap3_5526, undefined, t274243, uint32_t(1)); }), ({ const Value t274244[] = {v_111860}; call(G.money_5452, undefined, t274244, uint32_t(1)); })});
}
// function 169674
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value k2_111884 = c[0]; 
return ({ const Value t274532[] = {get(element(G.GEAR_5568, k2_111884), NM(65), SITE(182887)), listed({TX(2757), k2_111884}), made(SHAPE(2768), {get(element(G.GEAR_5568, k2_111884), NM(517), SITE(182888)), ({ const Value t274533 = get(element(G.GEAR_5568, k2_111884), NM(2132), SITE(182889)); truthy(t274533) ? t274533 : Value(0.0); }), glue({TX(16345), get(element(G.GEAR_5568, k2_111884), NM(2255), SITE(182890)), TX(2852)})})}; call(G.ch_5709, undefined, t274532, uint32_t(3)); });
}
// function 169681
Value w20243(const Call& c) { (void)c;     Value x_111886 = c[0]; 
return get(x_111886, NM(774), SITE(182894));
}
// function 171038
Value w20476(const Call& c) { (void)c;   const Value n3_112369 = c.fn->held_()[0]; const Value p_112376 = c.fn->held_()[1]; const Value paper2_112370 = c.fn->held_()[2];  Value w_112406 = c[0]; Value i_112407 = c[1]; 
if (less(n3_112369, Value((0.5 + (0.2 * num(i_112407)))), 0)) {
return undefined;
}
Value r_112408 = add(get(w_112406, NM(158), SITE(184660)), Value(0.025));
(void)({ const Value t276026 = p_112376; ({ const Value t276027[] = {get(w_112406, NM(7), SITE(184661)), get(w_112406, NM(158), SITE(184662)), Value(function(w20477, "", 1, {r_112408, i_112407, w_112406, paper2_112370}, 2))}; invoke(t276026, NM(419), SITE(184663), t276027, uint32_t(3)); }); });
return undefined;
}
// function 171397
Value w20521(const Call& c) { (void)c;   const Value t_112530 = c.fn->held_()[0];  Value q2_112533 = c[0]; 
return Value((less(t_112530, q2_112533, 0) ? ((num(q2_112533) - num(t_112530)) / 0.09) : ((num(t_112530) - num(q2_112533)) / 0.2)));
}
// S16 171483
Value w20566(const Call& c) { Globals& G = *now_; (void)c;     Value t_112555 = c[0]; Value a2_112556 = c[1]; Value b_112557 = c[2]; 
return ({ const Value t276357[] = {Value(({ double t276358 = (num(t_112555) - num(a2_112556)); (t276358 / (num(b_112557) - num(a2_112556))); }))}; call(G.ease17_5784, undefined, t276357, uint32_t(1)); });
}
// lies2 171508
Value w20574(const Call& c) { (void)c;     Value t_112576 = c[0]; Value who3_112577 = c[1]; Value x_112578 = c[2]; Value d_112579 = c[3]; Value t276373 = c[4]; if (t276373.undef()) t276373 = Value(object()); Value o_112580 = t276373; 
return ({ Obj* t276374 = object(7); t276374->put(NM(731), who3_112577); t276374->put(NM(7), x_112578); t276374->put(NM(145), d_112579); t276374->put(NM(144), TX(16797)); t276374->put(NM(153), t_112576); t276374->put(NM(1048), Value(1.0)); copyInto(t276374, o_112580); Value{t276374}; });
}
// function 172235
Value w20631(const Call& c) { (void)c;   const Value o_112757 = c.fn->held_()[0]; const double a2_112758 = num(c.fn->held_()[1]);  Value p_112759 = c[0]; 
return ({ const Value t276909 = p_112759; ({ const Value t276910[] = {Value(0.0), Value(0.0), Value(function(w20632, "", 1, {o_112757}, 2)), Value(a2_112758)}; invoke(t276909, NM(419), SITE(185313), t276910, uint32_t(4)); }); });
}
// function 172610
Value w20714(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112969 = c.fn->held_()[0];  Value p2_112971 = c[0]; 
double f3_112972 = (less(t_112969, element(G.RING_5857, 0.0), 0) ? 9.0 : (less(t_112969, element(G.RING_5857, 1.0), 0) ? (num(t_112969) - num(element(G.RING_5857, 0.0))) : (num(t_112969) - num(element(G.RING_5857, 1.0)))));
(void)({ const Value t277395 = p2_112971; ({ const Value t277396[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7448), Value(0.004)}; invoke(t277395, NM(204), SITE(185707), t277396, uint32_t(3)); }); });
{ double q2_112973 = 0.0;
for (; (q2_112973 < 14.0); (q2_112973 = (q2_112973 + 1.0))) {
(void)({ const Value t277398 = p2_112971; ({ const Value t277399[] = {Value(0.0), Value(0.0), Value(function(w20715, "", 1, {}, 2)), Value(({ double t277401 = (({ double t277400 = q2_112973; (t277400 * num(G.TAU72_5795)); }) / 14.0); (t277401 + (0.02 * std::sin((num(t_112969) * 40.0)))); }))}; invoke(t277398, NM(419), SITE(185708), t277399, uint32_t(4)); }); });
} }
(void)({ const Value t277402 = p2_112971; ({ const Value t277403[] = {Value(0.0), Value(0.0), Value(0.052), TX(4318)}; invoke(t277402, NM(143), SITE(185709), t277403, uint32_t(4)); }); });
(void)({ const Value t277404 = p2_112971; ({ const Value t277405[] = {Value(0.0), Value(0.0), Value(0.015), TX(4284), Value(0.0)}; invoke(t277404, NM(143), SITE(185710), t277405, uint32_t(5)); }); });
if ((f3_112972 < 0.6)) {
for (Walk t277406(listed({Value(0.09), Value(0.13), Value(0.17)})); t277406.next();) { Value e_112975 = t277406.now();
(void)({ const Value t277407 = p2_112971; ({ const Value t277408[] = {Value(0.0), Value(0.0), add(e_112975, Value((f3_112972 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16932), Value((0.7 - f3_112972)), TX(22)}), Value(0.006)}; invoke(t277407, NM(196), SITE(185711), t277408, uint32_t(7)); }); });
}
}
return undefined;
}
// function 173781
Value w20854(const Call& c) { (void)c;   const Value d_113213 = c.fn->held_()[0];  Value q2_113219 = c[0]; 
return Value((num(q2_113219) * (0.2 + (0.8 * num(d_113213)))));
}
// function 174067
Value w20907(const Call& c) { Globals& G = *now_; (void)c;   const Value t_113343 = c.fn->held_()[0]; const Value run9_113345 = c.fn->held_()[1];  Value p2_113348 = c[0]; 
(void)({ const Value t278499[] = {p2_113348, t_113343, run9_113345}; call(G.mowed_5916, undefined, t278499, uint32_t(3)); });
if (truthy(run9_113345)) {
{ double n3_113349 = 0.0;
for (; (n3_113349 < 3.0); (n3_113349 = (n3_113349 + 1.0))) {
{
Value u_113350 = f61(t_113343, 1.2, n3_113349, Value(3.0), undefined);
(void)({ const Value t278501 = p2_113348; ({ const Value t278502[] = {Value((0.2 + (num(u_113350) * 0.3))), Value((0.4 + (num(u_113350) * 0.4))), Value((0.05 + (num(u_113350) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_113350))))}; invoke(t278501, NM(240), SITE(186551), t278502, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 174099
Value w20913(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113366 = c.fn->held_()[0]; const Value t0_113368 = c.fn->held_()[1];  Value t_113369 = c[0]; 
return made(SHAPE(2868), {({ const Value t278562 = w_113366; ({ const Value t278563[] = {t_113369}; invoke(t278562, NM(54), SITE(186589), t278563, uint32_t(1)); }); }), made(SHAPE(2869), {Value(less(t_113369, add(t0_113368, Value(0.4)), 3))}), made(SHAPE(2870), {Value((less(t_113369, add(t0_113368, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_113369, add(t0_113368, Value(0.4)), 0) ? ({ double t278565 = ((-0.24) * num(({ const Value t278564[] = {Value((num(t_113369) / num(t0_113368)))}; call(G.clamp47_5885, undefined, t278564, uint32_t(1)); }))); (t278565 + (0.012 * std::sin((num(t_113369) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t278566[] = {t_113369, add(t0_113368, Value(0.4)), add(t0_113368, Value(2.0))}; call(G.S18_5890, undefined, t278566, uint32_t(3)); }))))))})});
}
// at 174155
Value w20933(const Call& c) { Globals& G = *now_; (void)c;   const Value w_113413 = c.fn->held_()[0]; const Value t0_113416 = c.fn->held_()[1]; const Value P15_113412 = c.fn->held_()[2];  Value t_113417 = c[0]; 
return made(SHAPE(2848), {({ const Value t278718 = w_113413; ({ const Value t278719[] = {t_113417}; invoke(t278718, NM(54), SITE(186702), t278719, uint32_t(1)); }); }), made(SHAPE(2874), {Value((truthy(({ const Value t278720[] = {t_113417, Value(1.6), add(t0_113416, Value(2.8))}; call(G.on5_5891, undefined, t278720, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t278723 = ({ const Value t278721[] = {t_113417, Value(1.2), Value(1.6)}; call(G.on5_5891, undefined, t278721, uint32_t(3)); }); truthy(t278723) ? t278723 : ({ const Value t278722[] = {t_113417, add(t0_113416, Value(2.5)), add(t0_113416, Value(2.8))}; call(G.on5_5891, undefined, t278722, uint32_t(3)); }); })}), (truthy(({ const Value t278724[] = {t_113417, add(t0_113416, Value(0.4)), add(t0_113416, Value(2.6))}; call(G.on5_5891, undefined, t278724, uint32_t(3)); })) ? listed({Value(function(w20934, "", 1, {P15_113412}, 2))}) : Value(array()))});
}
// plan 174526
Value w20994(const Call& c) { (void)c;     Value i_113551 = c[0]; Value wide4_113552 = c[1]; Value G21_113553 = c[2]; 
return made(SHAPE(1763), {Value(array()), Value(object()), get(G21_113553, NM(160), SITE(186960)), Value((num(get(G21_113553, NM(703), SITE(186961))) - 0.3)), add(get(G21_113553, NM(752), SITE(186962)), Value(0.3)), add(get(G21_113553, NM(752), SITE(186963)), Value(1.2)), Value((num(get(G21_113553, NM(703), SITE(186964))) - 0.02))});
}
// function 174719
Value w21027(const Call& c) { (void)c;     Value q2_113683 = c[0]; 
return element(q2_113683, 1.0);
}
// function 174724
Value w21031(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113690 = c[0]; 
(void)({ const Value t279507 = p2_113690; ({ const Value t279508[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4665), G.INK14_5937, Value(0.004)}; invoke(t279507, NM(158), SITE(187151), t279508, uint32_t(7)); }); });
return undefined;
}
// gearbox 175901
Value w21111(const Call& c) { (void)c;     Value c2_113903 = c[0]; 
return f6412(c2_113903, TX(2968));
}
// function 176200
Value w21119(const Call& c) { (void)c;     Value l_113913 = c[0]; 
return element(l_113913, 0.0);
}
// load 176728
static Sleeper g21261(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_114258 = c[0]; Value place9_114259 = c[1]; 
if (truthy(({ const Value t280676 = ctx_114258; !truthy(t280676) ? t280676 : Value(!equal(ctx_114258, get(self, NM(2164), SITE(188036)))); }))) {
{
(void)({ const Value t280677 = self; invoke(t280677, NM(1112), SITE(188037), nullptr, uint32_t(0)); });
(void)({ const Value t280678 = ctx_114258; set(self, NM(2164), t280678, SITE(188038)); t280678; });
(void)({ const Value t280679 = Value(object()); set(self, NM(1692), t280679, SITE(188039)); t280679; });
(void)({ const Value t280680 = null; set(self, NM(590), t280680, SITE(188040)); t280680; });
}
}
if ((({ Value t280682 = get(self, NM(1664), SITE(188041)); less(t280682, ({ const Value t280681 = global(NM(550), SITE(188042)); invoke(t280681, NM(586), SITE(188043), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(465), SITE(188044))))) {
co_return Value(false);
}
(void)({ const Value t280684 = add(({ const Value t280683 = get(self, NM(2873), SITE(188045)); truthy(t280683) ? t280683 : Value(0.0); }), Value(1.0)); set(self, NM(2873), t280684, SITE(188046)); t280684; });
{ Finally fin_280685([&] {
({ const Value t280686 = self; const Value t280688 = get(t280686, NM(2873), SITE(188047)); const double t280689 = (num(t280688) - 1.0); set(t280686, NM(2873), Value(t280689), SITE(188048)); t280689; });
});
bool t280692 = false; Value t280691; try {
(void)({ const Value t280694 = self; Value t280693 = get(t280694, NM(75), SITE(188049)); if (!truthy(t280693)) { t280693 = ({ const Value t280697 = ({ const Value t280695[] = {({ const Value t280696[] = {get(self, NM(4036), SITE(188052)), get(self, NM(119), SITE(188053))}; construct(global(NM(3501), SITE(188054)), t280696, uint32_t(2)); })}; call(global(NM(1285), SITE(188051)), undefined, t280695, uint32_t(1)); }); ({ const Value t280698[] = {Value(function(w21262, "", 1, {}, 2))}; invoke(t280697, NM(1296), SITE(188055), t280698, uint32_t(1)); }); }); set(t280694, NM(75), t280693, SITE(188050)); } t280693; });
Value d_114260 = ({ const Value t280699 = (co_await Wait{get(self, NM(75), SITE(188056))}); set(self, NM(16), t280699, SITE(188057)); t280699; }); Value want_114261 = (truthy(({ const Value t280702 = global(NM(175), SITE(188058)); ({ const Value t280703[] = {place9_114259}; invoke(t280702, NM(1574), SITE(188059), t280703, uint32_t(1)); }); })) ? place9_114259 : ({ const Value t280701 = place9_114259; !truthy(t280701) ? t280701 : ({ const Value t280700 = element(G.HERE2_6037, place9_114259); truthy(t280700) ? t280700 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t280704 = global(NM(3168), SITE(188060)); ({ const Value t280705[] = {({ const Value t280706 = get(d_114260, NM(751), SITE(188061)); ({ const Value t280707[] = {Value(function(w21263, "", 2, {want_114261, d_114260, self}, 2))}; invoke(t280706, NM(16), SITE(188062), t280707, uint32_t(1)); }); })}; invoke(t280704, NM(300), SITE(188063), t280705, uint32_t(1)); }); })});
Value p_114262 = get(self, NM(1745), SITE(188064));
(void)({ const Value t280708 = null; set(self, NM(1745), t280708, SITE(188065)); t280708; });
if (truthy(({ const Value t280711 = p_114262; !truthy(t280711) ? t280711 : Value(({ Value t280710 = get(p_114262, NM(1104), SITE(188066)); less(t280710, ({ const Value t280709 = global(NM(550), SITE(188067)); invoke(t280709, NM(586), SITE(188068), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t280712 = self; ({ const Value t280713[] = {get(p_114262, NM(50), SITE(188069)), ({ Obj* t280714 = object(2); copyInto(t280714, get(p_114262, NM(143), SITE(188070))); t280714->put(NM(1030), Value(Jmax(0.0, (({ Value t280716 = get(p_114262, NM(54), SITE(188071)); (num(t280716) - num(({ const Value t280715 = global(NM(550), SITE(188072)); invoke(t280715, NM(586), SITE(188073), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t280714}; })}; invoke(t280712, NM(1135), SITE(188074), t280713, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t280690) { t280692 = true; t280691 = t280690.v; } if (t280692) { Value e_114266 = t280691;
(void)({ const Value t280717 = (truthy(get(self, NM(16), SITE(188076))) ? get(self, NM(75), SITE(188075)) : null); set(self, NM(75), t280717, SITE(188077)); t280717; });
for (Keys t280718(get(self, NM(1094), SITE(188078))); t280718.next();) { Value k_114267 = t280718.now();
if (!truthy(element(get(self, NM(4284), SITE(188079)), k_114267))) {
(void)eraseAt(get(self, NM(1094), SITE(188080)), k_114267);
}
}
(void)({ const Value t280720 = add(({ const Value t280719 = global(NM(550), SITE(188081)); invoke(t280719, NM(586), SITE(188082), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1664), t280720, SITE(188083)); t280720; });
(void)({ const Value t280721 = global(NM(2462), SITE(188084)); ({ const Value t280722[] = {TX(17263), get(self, NM(4036), SITE(188085)), e_114266}; invoke(t280721, NM(32), SITE(188086), t280722, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w21261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 177367
Value w21331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_114480 = c[0]; 
Value key7_114481 = ({ const Value t281440 = listed({get(q2_114480, NM(430), SITE(188734)), get(q2_114480, NM(50), SITE(188735)), get(q2_114480, NM(141), SITE(188736)), get(q2_114480, NM(1185), SITE(188737)), get(q2_114480, NM(1454), SITE(188738))}); invoke(t281440, NM(17), SITE(188739), nullptr, uint32_t(0)); });
if (equal(key7_114481, get(self, NM(214), SITE(188740)))) {
{
(void)({ const Value t281442 = ({ Obj* t281441 = object(2); copyInto(t281441, get(self, NM(763), SITE(188741))); copyInto(t281441, q2_114480); Value{t281441}; }); set(self, NM(763), t281442, SITE(188742)); t281442; });
return undefined;
}
}
Value same_114482 = ({ const Value t281444 = get(self, NM(214), SITE(188743)); !truthy(t281444) ? t281444 : Value(({ Value t281443 = get(self, NM(430), SITE(188744)); equal(t281443, get(q2_114480, NM(430), SITE(188745))); })); });
(void)({ const Value t281445 = key7_114481; set(self, NM(214), t281445, SITE(188746)); t281445; });
(void)({ const Value t281446 = q2_114480; set(self, NM(763), t281446, SITE(188747)); t281446; });
(void)({ const Value t281447 = get(q2_114480, NM(430), SITE(188748)); set(self, NM(430), t281447, SITE(188749)); t281447; });
Value d_114483 = ({ const Value t281452 = ({ Value t281449; t281449 = ({ const Value t281450 = get(self, NM(2378), SITE(188750)); const Value t281451 = get(t281450, NM(586), SITE(188751)); if (t281451.none()) goto L281448; call(t281451, t281450, nullptr, uint32_t(0)); }); L281448: t281449; }); truthy(t281452) ? t281452 : construct(global(NM(550), SITE(188752)), nullptr, uint32_t(0)); });
(void)({ const Value t281453 = get(self, NM(1099), SITE(188753)); ({ const Value t281454[] = {get(q2_114480, NM(141), SITE(188754)), ({ const Value t281455 = get(q2_114480, NM(1185), SITE(188755)); truthy(t281455) ? t281455 : Value(0.0); }), get(q2_114480, NM(3667), SITE(188756))}; invoke(t281453, NM(200), SITE(188757), t281454, uint32_t(3)); }); });
(void)({ Value t281457 = get(self, NM(1690), SITE(188758)); ({ const Value t281456 = ({ 0.0; undefined; }); set(t281457, NM(141), t281456, SITE(188759)); t281456; }); });
(void)({ const Value t281458 = get(get(self, NM(1099), SITE(188760)), NM(266), SITE(188761)); set(self, NM(468), t281458, SITE(188762)); t281458; });
(void)({ const Value t281459 = (truthy(same_114482) ? get(self, NM(153), SITE(188763)) : Value(0.0)); set(self, NM(153), t281459, SITE(188764)); t281459; });
(void)({ const Value t281460 = Value(object()); set(self, NM(1402), t281460, SITE(188765)); t281460; });
(void)({ const Value t281461 = null; set(self, NM(122), t281461, SITE(188766)); t281461; });
(void)({ const Value t281462 = null; set(self, NM(543), t281462, SITE(188767)); t281462; });
(void)({ const double t281463 = 1.0; set(get(self, NM(1455), SITE(188768)), NM(139), Value(t281463), SITE(188769)); t281463; });
(void)({ const Value t281464 = Value(object()); set(self, NM(4140), t281464, SITE(188770)); t281464; });
(void)({ const Value t281467 = ({ const Value t281466 = ({ const Value t281465 = null; set(self, NM(2198), t281465, SITE(188771)); t281465; }); set(self, NM(2306), t281466, SITE(188772)); t281466; }); set(self, NM(362), t281467, SITE(188773)); t281467; });
if (!truthy(same_114482)) {
{
(void)({ const double t281470 = ({ const double t281469 = ({ const double t281468 = 0.0; set(self, NM(1054), Value(t281468), SITE(188774)); t281468; }); set(self, NM(4294), Value(t281469), SITE(188775)); t281469; }); set(self, NM(3875), Value(t281470), SITE(188776)); t281470; });
(void)({ const Value t281471 = ({ 0.0; undefined; }); set(self, NM(2213), t281471, SITE(188777)); t281471; });
}
}
(void)({ const Value t281472 = f6473(get(self, NM(430), SITE(188778)), q2_114480); set(self, NM(660), t281472, SITE(188779)); t281472; });
(void)({ const Value t281479 = ({ Value t281477 = get(self, NM(2795), SITE(188780)); Value t281478 = get(self, NM(430), SITE(188781)); f6474(t281477, t281478, ({ Obj* t281473 = object(4); copyInto(t281473, q2_114480); t281473->put(NM(468), get(self, NM(468), SITE(188782))); t281473->put(NM(2408), d_114483); t281473->put(NM(133), ({ Value t281476 = ({ const Value t281474 = d_114483; invoke(t281474, NM(1345), SITE(188783), nullptr, uint32_t(0)); }); add(t281476, Value((num(({ const Value t281475 = d_114483; invoke(t281475, NM(1346), SITE(188784), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t281473}; })); }); set(self, NM(188), t281479, SITE(188785)); t281479; });
if (equal(get(self, NM(430), SITE(188786)), TX(3123))) {
(void)({ const Value t281480 = get(self, NM(660), SITE(188787)); const Value t281482 = get(t281480, NM(1950), SITE(188788)); const Value t281483 = add(t281482, ({ const Value t281484 = get(get(self, NM(2795), SITE(188789)), NM(4295), SITE(188790)); truthy(t281484) ? t281484 : Value(0.0); })); set(t281480, NM(1950), t281483, SITE(188791)); t281483; });
}
(void)({ const Value t281485 = self; invoke(t281485, NM(35), SITE(188792), nullptr, uint32_t(0)); });
(void)({ const Value t281486 = null; set(self, NM(483), t281486, SITE(188793)); t281486; });
(void)({ const Value t281489 = ((equal(get(self, NM(2540), SITE(188797)), Value(2.0)) || equal(get(self, NM(2540), SITE(188798)), Value(1.0))) ? ({ const Value t281487 = get(get(self, NM(188), SITE(188794)), NM(2446), SITE(188795)); ({ const Value t281488[] = {Value(function(w21332, "", 2, {}, 2))}; invoke(t281487, NM(16), SITE(188796), t281488, uint32_t(1)); }); }) : Value(array())); set(self, NM(3329), t281489, SITE(188799)); t281489; });
if (truthy(({ const Value t281490 = get(get(self, NM(188), SITE(188800)), NM(2220), SITE(188801)); !truthy(t281490) ? t281490 : get(self, NM(2540), SITE(188802)); }))) {
(void)({ const Value t281491 = self; ({ const Value t281492[] = {({ const Value t281493[] = {get(self, NM(430), SITE(188803))}; call(G.VOICE3_6070, undefined, t281493, uint32_t(1)); }), get(get(self, NM(188), SITE(188804)), NM(2220), SITE(188805)), Value(1.2)}; invoke(t281491, NM(4262), SITE(188806), t281492, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(188), SITE(188807)), NM(1542), SITE(188808)))) {
(void)({ Value t281497 = ({ const Value t281495 = get(self, NM(2795), SITE(188811)); Value t281494 = get(t281495, NM(4218), SITE(188809)); if (!truthy(t281494)) { t281494 = Value(object()); set(t281495, NM(4218), t281494, SITE(188810)); } t281494; }); ({ const double t281496 = 1.0; put(t281497, get(get(self, NM(188), SITE(188812)), NM(1542), SITE(188813)), Value(t281496)); t281496; }); });
}
return undefined;
}
// function 178335
Value w21516(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_114997 = c.fn->held_()[0]; const Value m3_114998 = c.fn->held_()[1]; const Value u_115000 = c.fn->held_()[2];  Value p_115001 = c[0]; 
return ({ const Value t283170[] = {p_115001, G21_114997, m3_114998, u_115000}; call(G.floor8_6086, undefined, t283170, uint32_t(4)); });
}
// away 178372
Value w21519(const Call& c) { Globals& G = *now_; (void)c;     Value G21_115004 = c[0]; Value t_115005 = c[1]; 
return Value((truthy(({ const Value t283173[] = {G21_115004}; call(G.pushed2_6097, undefined, t283173, uint32_t(1)); })) ? ({ double t283172 = ((-0.95) * num(({ const Value t283171[] = {Value(Jmin(1.0, (num(t_115005) / 1.2)))}; call(G.ease24_6080, undefined, t283171, uint32_t(1)); }))); (t283172 * Jmax(0.0, (num(t_115005) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_115005)), 2.0))));
}
// function 178913
Value w21600(const Call& c) { (void)c;   const Value o_115182 = c.fn->held_()[0];  Value x_115183 = c[0]; Value k_115184 = c[1]; 
return f984(x_115183, TX(1386), Value(0.0), Value(0.0), k_115184, ({ Obj* t283664 = object(2); t283664->put(NM(4), Value(1.0)); copyInto(t283664, o_115182); Value{t283664}; }));
}
// lamps 179009
Value w21618(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115271 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM26_6143, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM26_6143, Value(0.55)})});
}
// function 179292
Value w21648(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_115453 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_115454 = c[0]; 
Value A3_115455 = ({ Value t284188 = G.ART_1027; element(t284188, get(q2_115454, NM(141), SITE(191078))); }); double x_115456 = ({ Value t284189 = a2_115453->v; (num(t284189) - num(get(A3_115455, NM(703), SITE(191079)))); }); Value m3_115457 = ({ Value t284190 = a2_115453->v; add(t284190, Value((num(lengthOf(A3_115455, SITE(191080))) / 2.0))); });
(void)(a2_115453->v = ({ Value t284191 = a2_115453->v; add(t284191, add(lengthOf(A3_115455, SITE(191081)), Value(1.05))); }));
return ({ Obj* t284192 = object(4); copyInto(t284192, q2_115454); t284192->put(NM(7), Value(x_115456)); t284192->put(NM(265), m3_115457); t284192->put(NM(1497), A3_115455); Value{t284192}; });
}
// function 179561
Value w21686(const Call& c) { Globals& G = *now_; (void)c;   const Value r_115605 = c.fn->held_()[0]; const double a2_115603 = num(c.fn->held_()[1]); const Value c2_115600 = c.fn->held_()[2]; const Value w_115601 = c.fn->held_()[3];  Value x_115609 = c[0]; Value k_115610 = c[1]; 
(void)({ const Value t284668 = x_115609; ({ const Value t284669[] = {Value(0.0), Value(((-num(r_115605)) * num(k_115610)))}; invoke(t284668, NM(201), SITE(191379), t284669, uint32_t(2)); }); });
(void)({ const Value t284670 = x_115609; ({ const Value t284671[] = {Value((-a2_115603))}; invoke(t284670, NM(629), SITE(191380), t284671, uint32_t(1)); }); });
(void)({ const Value t284672 = x_115609; ({ const Value t284673[] = {Value(0.0), Value((num(r_115605) * num(k_115610)))}; invoke(t284672, NM(201), SITE(191381), t284673, uint32_t(2)); }); });
Value q2_115611 = ({ const Value t284674[] = {x_115609, k_115610}; construct(G.Pen2_1887, t284674, uint32_t(2)); });
(void)({ const Value t284675 = x_115609; ({ const Value t284676[] = {k_115610, Value((-num(k_115610)))}; invoke(t284675, NM(176), SITE(191382), t284676, uint32_t(2)); }); });
(void)({ const Value t284677 = q2_115611; ({ const Value t284678[] = {get(get(get(c2_115600, NM(248), SITE(191383)), NM(2134), SITE(191384)), NM(141), SITE(191385)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1760), {get(get(get(c2_115600, NM(248), SITE(191386)), NM(2134), SITE(191387)), NM(1185), SITE(191388)), Value(2.0), Value(((-({ Value t284679 = (truthy(get(w_115601, NM(508), SITE(191391))) ? get(w_115601, NM(149), SITE(191389)) : get(w_115601, NM(114), SITE(191390))); (num(t284679) - num(get(w_115601, NM(148), SITE(191392)))); })) / num(r_115605)))})}; invoke(t284677, NM(1099), SITE(191393), t284678, uint32_t(5)); }); });
return undefined;
}
// constructor 179668
Value w21707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_115667 = c[0]; Value take3_115668 = c[1]; 
(void)({ const Value t284776 = app_115667; set(self, NM(3778), t284776, SITE(191443)); t284776; });
(void)({ const Value t284777 = take3_115668; set(self, NM(639), t284777, SITE(191444)); t284777; });
(void)({ const double t284778 = 40.0; set(self, NM(571), Value(t284778), SITE(191445)); t284778; });
(void)({ const Value t284779 = null; set(self, NM(132), t284779, SITE(191446)); t284779; });
(void)({ const double t284780 = 0.0; set(self, NM(153), Value(t284780), SITE(191447)); t284780; });
(void)({ const Value t284781 = null; set(self, NM(1250), t284781, SITE(191448)); t284781; });
(void)({ const Value t284782 = Value(object()); set(self, NM(3878), t284782, SITE(191449)); t284782; });
(void)({ const Value t284783 = made(SHAPE(2974), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1455), t284783, SITE(191450)); t284783; });
(void)({ const Value t284784 = made(SHAPE(2975), {TX(17580), null, Value(1.0)}); set(self, NM(745), t284784, SITE(191451)); t284784; });
Value b_115669 = ({ const Value t284787 = ({ const Value t284785 = global(NM(5), SITE(191452)); ({ const Value t284786[] = {TX(17392)}; invoke(t284785, NM(41), SITE(191453), t284786, uint32_t(1)); }); }); set(self, NM(113), t284787, SITE(191454)); t284787; });
(void)({ const Value t284788 = TX(17581); set(b_115669, NM(2522), t284788, SITE(191455)); t284788; });
(void)({ const Value t284789 = b_115669; ({ const Value t284790[] = {TX(51), TX(17582)}; invoke(t284789, NM(81), SITE(191456), t284790, uint32_t(2)); }); });
(void)({ const Value t284791 = TX(17583); set(b_115669, NM(83), t284791, SITE(191457)); t284791; });
(void)({ const Value t284794 = ({ const Value t284792 = b_115669; ({ const Value t284793[] = {TX(19)}; invoke(t284792, NM(2542), SITE(191458), t284793, uint32_t(1)); }); }); set(self, NM(160), t284794, SITE(191459)); t284794; });
(void)({ const Value t284797 = ({ const Value t284795 = get(self, NM(160), SITE(191460)); ({ const Value t284796[] = {TX(20), made(SHAPE(2683), {Value(true)})}; invoke(t284795, NM(43), SITE(191461), t284796, uint32_t(2)); }); }); set(self, NM(7), t284797, SITE(191462)); t284797; });
(void)({ const Value t284800 = ({ const Value t284798 = b_115669; ({ const Value t284799[] = {TX(2967)}; invoke(t284798, NM(2542), SITE(191463), t284799, uint32_t(1)); }); }); set(self, NM(2271), t284800, SITE(191464)); t284800; });
(void)({ const Value t284801 = Value(object()); set(self, NM(4311), t284801, SITE(191465)); t284801; });
for (Walk t284802(listed({TX(3308), TX(3306), TX(3307)})); t284802.next();) { Value id_115670 = t284802.now();
{
Value q2_115671 = ({ Value t284806 = get(self, NM(4311), SITE(191468)); ({ const Value t284805 = ({ const Value t284803 = global(NM(5), SITE(191466)); ({ const Value t284804[] = {TX(14183)}; invoke(t284803, NM(41), SITE(191467), t284804, uint32_t(1)); }); }); put(t284806, id_115670, t284805); t284805; }); });
(void)({ const Value t284807 = TX(14183); set(q2_115671, NM(120), t284807, SITE(191469)); t284807; });
(void)({ const Value t284808 = id_115670; set(get(q2_115671, NM(80), SITE(191470)), NM(1249), t284808, SITE(191471)); t284808; });
(void)({ const Value t284809 = q2_115671; ({ const Value t284810[] = {TX(5129), TX(17584)}; invoke(t284809, NM(81), SITE(191472), t284810, uint32_t(2)); }); });
(void)({ const Value t284811 = b_115669; ({ const Value t284812[] = {q2_115671}; invoke(t284811, NM(2521), SITE(191473), t284812, uint32_t(1)); }); });
}
}
(void)({ const Value t284815 = ({ const Value t284813 = global(NM(5), SITE(191474)); ({ const Value t284814[] = {TX(1883)}; invoke(t284813, NM(41), SITE(191475), t284814, uint32_t(1)); }); }); set(self, NM(2286), t284815, SITE(191476)); t284815; });
(void)({ const Value t284816 = get(self, NM(2286), SITE(191477)); ({ const Value t284817[] = {TX(17585), TX(17586)}; invoke(t284816, NM(81), SITE(191478), t284817, uint32_t(2)); }); });
(void)({ const Value t284818 = b_115669; ({ const Value t284819[] = {get(self, NM(2286), SITE(191479))}; invoke(t284818, NM(2521), SITE(191480), t284819, uint32_t(1)); }); });
(void)({ const Value t284820 = b_115669; ({ const Value t284821[] = {TX(4678), Value(function(w21708, "", 1, {self}, 2))}; invoke(t284820, NM(2528), SITE(191481), t284821, uint32_t(2)); }); });
(void)({ Value t284823; t284823 = ({ const Value t284825 = ({ const Value t284824 = get(global(NM(728), SITE(191482)), NM(5), SITE(191483)); if (t284824.none()) goto L284822; get(t284824, NM(4312), SITE(191484)); }); if (t284825.none()) goto L284822; const Value t284826 = get(t284825, NM(2528), SITE(191485)); if (t284826.none()) goto L284822; ({ const Value t284827[] = {TX(17315), Value(function(w21709, "", 0, {self}, 2))}; call(t284826, t284825, t284827, uint32_t(2)); }); }); L284822: t284823; });
return self;
}
// sheet10 180510
Value w21802(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_116131 = num(c.fn->held_()[0]); const double h4_116132 = num(c.fn->held_()[1]);  Value r_116160 = c[0]; Value col_116161 = c[1]; Value z_116162 = c[2]; Value more8_116163 = c[3]; 
return ({ const Value t286120 = self; ({ const Value t286121[] = {Value(2.0), z_116162, Value(function(w21803, "", 1, {Value(w_116131), Value(h4_116132), col_116161, more8_116163, r_116160}, 2))}; invoke(t286120, NM(1265), SITE(192646), t286121, uint32_t(3)); }); });
}
// function 181023
Value w21877(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_116377 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_116378 = c[0]; 
return ({ const Value t286762 = self; ({ const Value t286763[] = {p2_116378, i_116377->v}; invoke(t286762, NM(998), SITE(193136), t286763, uint32_t(2)); }); });
}
// function 181279
Value w21907(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_116502 = c.fn->held_()[0];  Value p2_116530 = c[0]; 
for (Walk t287148(fire4_116502); t287148.next();) { const Value t287149 = listOf(t287148.now()); Value u_116531 = element(t287149, 0.0); Value q2_116532 = element(t287149, 1.0);
(void)({ const Value t287150 = self; ({ const Value t287151[] = {p2_116530, u_116531, q2_116532}; invoke(t287150, NM(2205), SITE(193368), t287151, uint32_t(3)); }); });
}
return undefined;
}
// planks3 181559
Value w21946(const Call& c) { Globals& G = *now_; (void)c;     Value p_116730 = c[0]; Value a2_116731 = c[1]; Value w_116732 = c[2]; Value h4_116733 = c[3]; Value c2_116734 = c[4]; Value t287520 = c[5]; if (t287520.undef()) t287520 = Value(0.24); Value n3_116735 = t287520; Value t287521 = c[6]; if (t287521.undef()) t287521 = Value(0.0); Value b_116736 = t287521; 
{ Value q2_116737 = a2_116731;
for (; ({ Value t287523 = q2_116737; less(t287523, Value((num(add(a2_116731, w_116732)) - 0.01)), 0); }); (void)(q2_116737 = add(q2_116737, n3_116735))) {
{
(void)({ const Value t287524 = p_116730; ({ const Value t287525[] = {q2_116737, b_116736, Value(Jmin(num(n3_116735), ({ Value t287526 = add(a2_116731, w_116732); (num(t287526) - num(q2_116737)); }))), h4_116733, c2_116734, Value(0.0)}; invoke(t287524, NM(158), SITE(193557), t287525, uint32_t(6)); }); });
if (less(({ const Value t287527[] = {Value(double(i32((num(q2_116737) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_264, undefined, t287527, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t287528 = p_116730; ({ const Value t287529[] = {q2_116737, b_116736, Value(Jmin(num(n3_116735), ({ Value t287530 = add(a2_116731, w_116732); (num(t287530) - num(q2_116737)); }))), h4_116733, TX(5578), Value(0.0)}; invoke(t287528, NM(158), SITE(193558), t287529, uint32_t(6)); }); });
}
(void)({ const Value t287531 = p_116730; ({ const Value t287532[] = {listed({listed({q2_116737, b_116736}), listed({q2_116737, add(b_116736, h4_116733)})}), TX(4043), Value(0.012)}; invoke(t287531, NM(204), SITE(193559), t287532, uint32_t(3)); }); });
}
} }
(void)({ const Value t287533 = p_116730; ({ const Value t287534[] = {a2_116731, b_116736, w_116732, h4_116733, Value(0.0), G.INK21_6263}; invoke(t287533, NM(158), SITE(193560), t287534, uint32_t(6)); }); });
return undefined;
}
// function 181602
Value w21953(const Call& c) { Globals& G = *now_; (void)c;   const double w_116762 = num(c.fn->held_()[0]); const Value k_116760 = c.fn->held_()[1];  Value p2_116772 = c[0]; 
double W9_116773 = (w_116762 / num(k_116760));
{ double i_116774 = 0.0;
for (; (i_116774 < 15.0); (i_116774 = (i_116774 + 1.0))) {
{
double a2_116775 = (0.3 + ((W9_116773 - 0.6) * num(({ const Value t287614[] = {Value(i_116774), Value(2.0)}; call(G.hash_264, undefined, t287614, uint32_t(2)); })))); double l_116776 = (0.25 + (0.7 * num(({ const Value t287615[] = {Value(i_116774), Value(3.0)}; call(G.hash_264, undefined, t287615, uint32_t(2)); }))));
(void)({ const Value t287616 = p2_116772; ({ const Value t287617[] = {listed({listed({Value(a2_116775), Value(0.05)}), listed({Value((a2_116775 + (0.16 * (num(({ const Value t287618[] = {Value(i_116774), Value(4.0)}; call(G.hash_264, undefined, t287618, uint32_t(2)); })) - 0.5)))), Value(l_116776)})}), (truthy(Jmod(i_116774, 2.0)) ? TX(17862) : TX(17863)), Value(0.025)}; invoke(t287616, NM(204), SITE(193600), t287617, uint32_t(3)); }); });
}
} }
(void)({ const Value t287619 = p2_116772; ({ const Value t287620[] = {Value(0.0), Value(0.02), Value(W9_116773), Value(0.02), TX(17864), Value(0.0)}; invoke(t287619, NM(158), SITE(193601), t287620, uint32_t(6)); }); });
return undefined;
}
// back 181978
Value w22011(const Call& c) { Globals& G = *now_; (void)c;     Value p_116923 = c[0]; Value w_116924 = c[1]; Value h4_116925 = c[2]; 
return ({ const Value t288006[] = {p_116923, w_116924, Value(0.6), Value(2.1)}; call(G.counter_6291, undefined, t288006, uint32_t(4)); });
}
// back 182000
Value w22014(const Call& c) { Globals& G = *now_; (void)c;     Value p_116935 = c[0]; 
(void)({ const Value t288025[] = {p_116935, Value(1.5), Value(0.42)}; call(G.board9_6295, undefined, t288025, uint32_t(3)); });
(void)({ const double t288026 = 0.4; set(get(p_116935, NM(7), SITE(193758)), NM(30), Value(t288026), SITE(193759)); t288026; });
(void)({ const Value t288027 = p_116935; ({ const Value t288028[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6568), Value(0.006)}; invoke(t288027, NM(196), SITE(193760), t288028, uint32_t(7)); }); });
(void)({ const double t288029 = 1.0; set(get(p_116935, NM(7), SITE(193761)), NM(30), Value(t288029), SITE(193762)); t288029; });
(void)({ const Value t288030 = p_116935; ({ const Value t288031[] = {Value(1.27), Value(0.1), Value(function(w22015, "", 1, {}, 2))}; invoke(t288030, NM(419), SITE(193763), t288031, uint32_t(3)); }); });
(void)({ const Value t288032 = p_116935; ({ const Value t288033[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4435), Value(0.004)}; invoke(t288032, NM(204), SITE(193764), t288033, uint32_t(3)); }); });
(void)({ const Value t288034 = p_116935; ({ const Value t288035[] = {Value(0.4), Value(0.07), Value(function(w22016, "", 1, {}, 2)), Value(0.25)}; invoke(t288034, NM(419), SITE(193765), t288035, uint32_t(4)); }); });
return undefined;
}
// back 182269
Value w22055(const Call& c) { Globals& G = *now_; (void)c;     Value p_117042 = c[0]; Value w_117043 = c[1]; Value h4_117044 = c[2]; 
(void)({ const Value t288348[] = {p_117042, Value((-0.1)), add(w_117043, Value(0.2)), h4_117044, TX(17952)}; call(G.block6_6285, undefined, t288348, uint32_t(5)); });
(void)({ const Value t288349 = p_117042; ({ const Value t288350[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17953), G.INK21_6263}; invoke(t288349, NM(158), SITE(193900), t288350, uint32_t(6)); }); });
(void)({ const Value t288351 = p_117042; ({ const Value t288352[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17954), Value(0.0)}; invoke(t288351, NM(158), SITE(193901), t288352, uint32_t(6)); }); });
for (Walk t288353(listed({Value(0.86), Value(1.32)})); t288353.next();) { Value y_117045 = t288353.now();
{
(void)({ const Value t288354 = p_117042; ({ const Value t288355[] = {Value(0.2), y_117045, Value(2.9), Value(0.04), TX(17955)}; invoke(t288354, NM(158), SITE(193902), t288355, uint32_t(5)); }); });
for (Walk t288356(listed({Value(0.4), Value(2.8)})); t288356.next();) { Value a2_117046 = t288356.now();
(void)({ const Value t288357 = p_117042; ({ const Value t288358[] = {listed({listed({a2_117046, y_117045}), listed({add(a2_117046, Value(0.04)), y_117045}), listed({add(a2_117046, Value(0.04)), Value((num(y_117045) - 0.14))})}), TX(7387)}; invoke(t288357, NM(254), SITE(193903), t288358, uint32_t(2)); }); });
}
}
}
{ double i_117047 = 0.0;
for (; (i_117047 < 17.0); (i_117047 = (i_117047 + 1.0))) {
{
double r_117048 = ((i_117047 > 8.0) ? 1.0 : 0.0); double a2_117049 = (0.28 + ((i_117047 - (r_117048 * 9.0)) * (truthy(r_117048) ? 0.35 : 0.31))); double H6_117050 = (0.17 + (0.07 * num(({ const Value t288360[] = {Value(2.0), Value(i_117047)}; call(G.hash_264, undefined, t288360, uint32_t(2)); })))); double y_117051 = (truthy(r_117048) ? 1.36 : 0.9);
(void)({ const Value t288361 = p_117042; ({ const Value t288362[] = {Value(a2_117049), Value(y_117051), Value(0.19), Value(H6_117050), ({ const Value t288363 = p_117042; ({ const Value t288364[] = {Value(a2_117049), Value(0.0), Value((a2_117049 + 0.19)), Value(0.0), listed({Value(0.0), TX(5634)}), listed({Value(0.35), ({ Value t288366 = listed({TX(17825), TX(17956), TX(17957), TX(17958), TX(17959)}); element(t288366, double(i32((num(({ const Value t288365[] = {Value(i_117047), Value(6.0)}; call(G.hash_264, undefined, t288365, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17960)})}; invoke(t288363, NM(266), SITE(193904), t288364, uint32_t(7)); }); }), G.INK21_6263, Value(0.012)}; invoke(t288361, NM(158), SITE(193905), t288362, uint32_t(7)); }); });
(void)({ const Value t288367 = p_117042; ({ const Value t288368[] = {Value((a2_117049 + 0.02)), Value((y_117051 + (H6_117050 * 0.32))), Value(0.15), Value((H6_117050 * 0.34)), TX(17961), Value(0.0)}; invoke(t288367, NM(158), SITE(193906), t288368, uint32_t(6)); }); });
(void)({ const Value t288369 = p_117042; ({ const Value t288370[] = {Value((a2_117049 - 0.005)), Value(((y_117051 + H6_117050) - 0.03)), Value(0.2), Value(0.035), TX(4435), G.INK21_6263, Value(0.008)}; invoke(t288369, NM(158), SITE(193907), t288370, uint32_t(7)); }); });
}
} }
(void)({ const Value t288371 = p_117042; ({ const Value t288372[] = {Value(3.45), Value(0.95), Value(function(w22056, "", 1, {}, 2))}; invoke(t288371, NM(419), SITE(193908), t288372, uint32_t(3)); }); });
(void)({ const Value t288373[] = {p_117042, w_117043, TX(17962), Value(0.08)}; call(G.tarmac2_6284, undefined, t288373, uint32_t(4)); });
(void)({ const Value t288374 = p_117042; ({ const Value t288375[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7387), G.INK21_6263}; invoke(t288374, NM(158), SITE(193909), t288375, uint32_t(6)); }); });
(void)({ const Value t288376 = p_117042; ({ const Value t288377[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17963), Value(0.0)}; invoke(t288376, NM(158), SITE(193910), t288377, uint32_t(6)); }); });
(void)({ const Value t288378 = p_117042; ({ const Value t288379[] = {Value(5.2), Value(0.98), Value(function(w22058, "", 1, {}, 2))}; invoke(t288378, NM(419), SITE(193911), t288379, uint32_t(3)); }); });
return undefined;
}
// function 182305
Value w22063(const Call& c) { (void)c;      
return Value(0.0);
}
// function 182643
Value w22119(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117201 = c.fn->held_()[0];  Value p2_117204 = c[0]; 
double a2_117205 = ({ double t288894 = (0.16 * num(({ const Value t288893[] = {Value((num(t_117201) * 5.0))}; call(G.sin9_6268, undefined, t288893, uint32_t(1)); }))); (t288894 * (less(t_117201, Value(7.0), 0) ? std::exp(((-(num(t_117201) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t288895 = p2_117204; ({ const Value t288896[] = {Value(0.0), Value(0.0), Value(function(w22120, "", 1, {}, 2)), Value(a2_117205)}; invoke(t288895, NM(419), SITE(194085), t288896, uint32_t(4)); }); });
return undefined;
}
// at18 182712
Value f22132(double sx_117233, Value f3_117234, Value p_117210, double X_117212, double Y_117213) { 
return ({ const Value t288996 = p_117210; ({ const Value t288997[] = {Value(X_117212), Value(Y_117213), f3_117234, Value(0.0), Value(sx_117233), Value(1.0)}; invoke(t288996, NM(419), SITE(194127), t288997, uint32_t(6)); }); });
}
// tower5 183194
Value w22178(const Call& c) { (void)c;     Value p_117432 = c[0]; Value a2_117433 = c[1]; Value y_117434 = c[2]; Value s2_117435 = c[3]; Value t289333 = c[4]; if (t289333.undef()) t289333 = Value(object()); Value o_117436 = t289333; 
return ({ const Value t289334 = p_117432; ({ const Value t289335[] = {a2_117433, y_117434, Value(function(w22179, "", 1, {o_117436}, 2)), Value(0.0), s2_117435}; invoke(t289334, NM(419), SITE(194366), t289335, uint32_t(5)); }); });
}
// under12 183359
Value w22209(const Call& c) { Globals& G = *now_; (void)c;     Value p_117545 = c[0]; Value q2_117546 = c[1]; Value i_117547 = c[2]; 
Value c2_117548 = ({ const Value t289612[] = {q2_117546, made(SHAPE(1190), {i_117547}), get(p_117545, NM(164), SITE(194494))}; call(G.sheeted_6298, undefined, t289612, uint32_t(3)); });
(void)({ const Value t289613 = p_117545; ({ const Value t289614[] = {Value(0.0), Value((num(({ const Value t289615[] = {made(SHAPE(1190), {i_117547})}; call(G.long3_6275, undefined, t289615, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t289613, NM(341), SITE(194495), t289614, uint32_t(4)); }); });
(void)({ const Value t289616 = get(p_117545, NM(7), SITE(194496)); invoke(t289616, NM(35), SITE(194497), nullptr, uint32_t(0)); });
(void)({ const Value t289617 = get(p_117545, NM(7), SITE(194498)); ({ const Value t289618[] = {Value((1.0 / num(get(p_117545, NM(164), SITE(194499))))), Value(((-1.0) / num(get(p_117545, NM(164), SITE(194500)))))}; invoke(t289617, NM(176), SITE(194501), t289618, uint32_t(2)); }); });
(void)({ const Value t289619 = get(p_117545, NM(7), SITE(194502)); ({ const Value t289620[] = {c2_117548, Value(((-num(get(c2_117548, NM(29), SITE(194503)))) / 2.0)), Value(({ double t289621 = (-num(get(c2_117548, NM(42), SITE(194504)))); (t289621 + (0.06 * num(get(p_117545, NM(164), SITE(194505))))); }))}; invoke(t289619, NM(47), SITE(194506), t289620, uint32_t(3)); }); });
(void)({ const Value t289622 = get(p_117545, NM(7), SITE(194507)); invoke(t289622, NM(40), SITE(194508), nullptr, uint32_t(0)); });
return undefined;
}
// magnet 183505
Value w22232(const Call& c) { Globals& G = *now_; (void)c;     Value p_117614 = c[0]; Value a2_117615 = c[1]; Value b_117616 = c[2]; Value c2_117617 = c[3]; 
(void)({ const Value t289788 = p_117614; ({ const Value t289789[] = {a2_117615, b_117616, Value(0.011), c2_117617, G.INK22_6318, Value(0.001)}; invoke(t289788, NM(143), SITE(194606), t289789, uint32_t(6)); }); });
(void)({ const Value t289790 = p_117614; ({ const Value t289791[] = {Value((num(a2_117615) - 0.003)), add(b_117616, Value(0.003)), Value(0.004), TX(6354), Value(0.0)}; invoke(t289790, NM(143), SITE(194607), t289791, uint32_t(5)); }); });
return undefined;
}
// function 183515
Value w22237(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117621 = c[0]; 
(void)({ const Value t289801 = p2_117621; ({ const Value t289802[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18188), G.INK22_6318, Value(0.002), Value(0.0016)}; invoke(t289801, NM(158), SITE(194611), t289802, uint32_t(8)); }); });
{ double i_117622 = 0.0;
for (; (i_117622 < 14.0); (i_117622 = (i_117622 + 1.0))) {
(void)({ const Value t289804 = p2_117621; ({ const Value t289805[] = {listed({listed({Value(0.01), Value((0.285 - (i_117622 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_117622 * 0.02)))})}), TX(18189), Value(0.0008)}; invoke(t289804, NM(204), SITE(194612), t289805, uint32_t(3)); }); });
} }
(void)({ const Value t289806 = p2_117621; ({ const Value t289807[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18190), Value(0.001)}; invoke(t289806, NM(204), SITE(194613), t289807, uint32_t(3)); }); });
for (Walk t289808(listed({Value(0.1), Value(0.2)})); t289808.next();) { Value a2_117623 = t289808.now();
(void)({ const Value t289809 = p2_117621; ({ const Value t289810[] = {listed({listed({a2_117623, Value(0.0)}), listed({a2_117623, Value(0.32)})}), TX(18191), Value(0.0016)}; invoke(t289809, NM(204), SITE(194614), t289810, uint32_t(3)); }); });
}
(void)({ const Value t289811 = p2_117621; ({ const Value t289812[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18191), Value(0.0016)}; invoke(t289811, NM(204), SITE(194615), t289812, uint32_t(3)); }); });
(void)({ const Value t289813[] = {p2_117621, TX(18192), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6362, undefined, t289813, uint32_t(5)); });
(void)({ const Value t289814[] = {p2_117621, TX(18193), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6362, undefined, t289814, uint32_t(5)); });
(void)({ const Value t289815[] = {p2_117621, TX(18194), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6362, undefined, t289815, uint32_t(5)); });
(void)({ const Value t289816[] = {p2_117621, TX(18195), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6362, undefined, t289816, uint32_t(5)); });
(void)({ const Value t289817[] = {p2_117621, TX(18196), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6362, undefined, t289817, uint32_t(5)); });
(void)({ const Value t289818[] = {p2_117621, TX(18197), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6362, undefined, t289818, uint32_t(5)); });
(void)({ const Value t289819 = p2_117621; ({ const Value t289820[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18198), Value(0.003)}; invoke(t289819, NM(204), SITE(194616), t289820, uint32_t(3)); }); });
(void)({ const Value t289821 = p2_117621; ({ const Value t289822[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18198), Value(0.003)}; invoke(t289821, NM(204), SITE(194617), t289822, uint32_t(3)); }); });
return undefined;
}
// function 183869
Value w22298(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117754 = c[0]; 
(void)({ const Value t290334 = p3_117754; ({ const Value t290335[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4318)}; invoke(t290334, NM(254), SITE(194829), t290335, uint32_t(2)); }); });
for (Walk t290336(listed({Value((-0.07)), Value(0.07)})); t290336.next();) { Value a3_117755 = t290336.now();
(void)({ const Value t290337 = p3_117754; ({ const Value t290338[] = {a3_117755, Value(0.018), Value(0.008), TX(1747), Value(0.0)}; invoke(t290337, NM(143), SITE(194830), t290338, uint32_t(5)); }); });
}
(void)({ const Value t290339 = p3_117754; ({ const Value t290340[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17819), G.INK22_6318, Value(0.015)}; invoke(t290339, NM(158), SITE(194831), t290340, uint32_t(7)); }); });
(void)({ const Value t290341 = p3_117754; ({ const Value t290342[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1771)}; invoke(t290341, NM(158), SITE(194832), t290342, uint32_t(5)); }); });
return undefined;
}
// over 183912
Value w22304(const Call& c) { (void)c;     Value p_117771 = c[0]; 
return ({ const Value t290387 = p_117771; ({ const Value t290388[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t290387, NM(240), SITE(194850), t290388, uint32_t(5)); }); });
}
// function 184003
Value w22321(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117808 = c.fn->held_()[0]; const Value go4_117810 = c.fn->held_()[1];  Value x_117812 = c[0]; Value k_117813 = c[1]; 
return ({ double t290503 = (num(k_117813) * 0.92); f945(x_117812, TX(1463), Value(0.0), Value(0.0), Value(t290503), ({ Obj* t290501 = object(5); t290501->put(NM(154), t_117808); t290501->put(NM(145), Value((-1.0))); t290501->put(NM(318), Value(function(w22322, "tint", 1, {}, 2))); t290501->put(NM(50), Value(5.0)); copyInto(t290501, ((less(go4_117810, Value(0.0), 1) && less(go4_117810, Value(9.0), 0)) ? made(SHAPE(2590), {Value((num(go4_117810) * 2.6))}) : made(SHAPE(3073), {Value((0.4 * num(({ const Value t290502[] = {t_117808, Value(2.0), Value(3.0)}; call(G.st5_6220, undefined, t290502, uint32_t(3)); }))))}))); Value{t290501}; })); });
}
// leaves5 185814
Value w22663(const Call& c) { Globals& G = *now_; (void)c;     Value o_118840 = c[0]; Value c2_118841 = c[1]; 
return (equal(get(o_118840, NM(1459), SITE(196722)), Value(3.0)) ? element(G.AUTUMN_6432, 0.0) : (equal(get(o_118840, NM(1459), SITE(196721)), Value(1.0)) ? TX(18720) : c2_118841));
}
// champ 186341
Value w22756(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119174 = c[0]; 
Value W9_119175 = ({ const Value t293975[] = {q2_119174, Value(9.8)}; call(G.fit4_6449, undefined, t293975, uint32_t(2)); }); Value e_119176 = add(Value(0.5), ({ const Value t293976[] = {get(q2_119174, NM(1023), SITE(197007))}; call(G.long3_6275, undefined, t293976, uint32_t(1)); }));
return ({ const Value t293977[] = {q2_119174, W9_119175, made(SHAPE(3155), {Value(7.5), listed({listed({Value(0.5), TX(4673), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1043), Value((-6.0)), Value(0.6)})}), Value((num(W9_119175) - 1.6)), Value(function(w22757, "back", 1, {W9_119175}, 2)), Value(function(w22758, "live", 2, {e_119176, W9_119175, q2_119174}, 2))})}; call(G.at17_6454, undefined, t293977, uint32_t(3)); });
}
// none 186388
Value w22766(const Call& c) { (void)c;     Value q2_119198 = c[0]; 
return made(SHAPE(3157), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4674), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4678), Value((-14.0)), Value(0.4)})}), Value(function(w22767, "back", 3, {}, 2)), Value(function(w22769, "live", 2, {}, 2)), Value(function(w22770, "over", 1, {}, 2))});
}
// sum4 186530
Value w22795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119260 = c[0]; 
return (truthy(get(c2_119260, NM(517), SITE(197142))) ? ({ Value t294177 = (truthy(get(c2_119260, NM(2294), SITE(197138))) ? TX(5056) : TX(2)); add(t294177, ({ const Value t294176[] = {get(c2_119260, NM(517), SITE(197139))}; call(G.__2_6466, undefined, t294176, uint32_t(1)); })); }) : (truthy(get(c2_119260, NM(2153), SITE(197141))) ? add(TX(2936), ({ const Value t294178[] = {get(c2_119260, NM(2153), SITE(197140))}; call(G.__2_6466, undefined, t294178, uint32_t(1)); })) : TX(2)));
}
// function 186849
Value w22841(const Call& c) { (void)c;   const Value c2_119327 = c.fn->held_()[0];  Value x_119332 = c[0]; 
return Value(({ Value t294649 = get(x_119332, NM(50), SITE(197634)); equal(t294649, get(c2_119327, NM(2092), SITE(197635))); }));
}
// here 187205
Value w22986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119646 = c[0]; 
Value who3_119647 = ({ const Value t295701 = ({ Value t295700 = made(SHAPE(1157), {TX(3117)}); element(t295700, get(get(self, NM(388), SITE(198776)), NM(430), SITE(198777))); }); truthy(t295701) ? t295701 : get(get(self, NM(388), SITE(198778)), NM(430), SITE(198779)); }); Value heard_119648 = ({ const Value t295702 = get(v_119646, NM(2130), SITE(198780)); ({ const Value t295703[] = {Value(function(w22987, "", 1, {}, 2))}; invoke(t295702, NM(381), SITE(198781), t295703, uint32_t(1)); }); }); Value l_119650 = Value(array());
if (!truthy(heard_119648)) {
return TX(2);
}
for (Walk t295704(get(v_119646, NM(2130), SITE(198782))); t295704.next();) { Value g_119661 = t295704.now();
for (Walk t295705(get(g_119661, NM(2127), SITE(198783))); t295705.next();) { Value c2_119662 = t295705.now();
if (truthy(({ const Value t295706 = get(c2_119662, NM(1093), SITE(198784)); !truthy(t295706) ? t295706 : Value(equal(f22988(get(c2_119662, NM(1093), SITE(198785))), who3_119647)); }))) {
{
Value k_119663 = element(get(c2_119662, NM(1093), SITE(198786)), 0.0);
(void)({ const Value t295707 = l_119650; ({ const Value t295708[] = {({ Obj* t295709 = object(3); copyInto(t295709, c2_119662); t295709->put(NM(516), (!equal(k_119663, TX(979)) ? get(c2_119662, NM(516), SITE(198787)) : (equal(who3_119647, TX(3117)) ? ({ const Value t295710 = get(c2_119662, NM(516), SITE(198788)); ({ const Value t295711[] = {regex(TX(19110), ""), TX(2)}; invoke(t295710, NM(1642), SITE(198789), t295711, uint32_t(2)); }); }) : (truthy(({ const Value t295712 = regex(TX(19112), ""); ({ const Value t295713[] = {get(c2_119662, NM(516), SITE(198790))}; invoke(t295712, NM(231), SITE(198791), t295713, uint32_t(1)); }); })) ? TX(19111) : TX(2))))); t295709->put(NM(2128), (equal(k_119663, TX(979)) ? get(g_119661, NM(82), SITE(198792)) : (equal(k_119663, TX(4802)) ? glue({element(({ const Value t295714 = get(c2_119662, NM(2128), SITE(198793)); ({ const Value t295715[] = {TX(1)}; invoke(t295714, NM(20), SITE(198794), t295715, uint32_t(1)); }); }), 0.0), TX(19113)}) : (equal(k_119663, TX(4801)) ? element(({ const Value t295716 = get(c2_119662, NM(2128), SITE(198795)); ({ const Value t295717[] = {TX(3815)}; invoke(t295716, NM(20), SITE(198796), t295717, uint32_t(1)); }); }), 0.0) : (equal(k_119663, TX(3102)) ? glue({TX(19114), element(({ const Value t295718 = get(g_119661, NM(39), SITE(198797)); ({ const Value t295719[] = {TX(2852)}; invoke(t295718, NM(20), SITE(198798), t295719, uint32_t(1)); }); }), 0.0)}) : get(c2_119662, NM(2128), SITE(198799))))))); Value{t295709}; })}; invoke(t295707, NM(2), SITE(198800), t295708, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t295722 = ({ const Value t295720 = get(heard_119648, NM(2127), SITE(198801)); ({ const Value t295721[] = {Value(function(w22989, "", 1, {who3_119647}, 2))}; invoke(t295720, NM(53), SITE(198802), t295721, uint32_t(1)); }); }); set(heard_119648, NM(2127), t295722, SITE(198803)); t295722; });
if (equal(who3_119647, TX(3117))) {
(void)({ const Value t295725 = ({ const Value t295723 = get(v_119646, NM(2130), SITE(198804)); ({ const Value t295724[] = {Value(function(w22990, "", 1, {}, 2))}; invoke(t295723, NM(53), SITE(198805), t295724, uint32_t(1)); }); }); set(v_119646, NM(2130), t295725, SITE(198806)); t295725; });
}
(void)({ const Value t295726 = l_119650; ({ const Value t295727[] = {Value(function(w22991, "", 2, {}, 2))}; invoke(t295726, NM(68), SITE(198807), t295727, uint32_t(1)); }); });
Value name_119651 = ({ Value t295729; t295729 = element(({ const Value t295731 = ({ const Value t295730 = element(G.HANDS_5497, who3_119647); if (t295730.none()) goto L295728; get(t295730, NM(65), SITE(198808)); }); ({ const Value t295732[] = {TX(235)}; invoke(t295731, NM(20), SITE(198809), t295732, uint32_t(1)); }); }), 0.0); L295728: t295729; }); Value head6_119652 = (equal(who3_119647, TX(3117)) ? TX(19115) : glue({TX(19116), name_119651, TX(19117)})); Value text2_119653 = get(heard_119648, NM(39), SITE(198810)); Value risk_119654 = ({ Arr* t295733 = array(1); spread(t295733, ({ const Value t295734[] = {({ const Value t295737 = ({ const Value t295735 = l_119650; ({ const Value t295736[] = {Value(function(w22992, "", 1, {}, 2))}; invoke(t295735, NM(53), SITE(198811), t295736, uint32_t(1)); }); }); ({ const Value t295738[] = {Value(function(w22993, "", 1, {}, 2))}; invoke(t295737, NM(16), SITE(198812), t295738, uint32_t(1)); }); })}; construct(global(NM(492), SITE(198813)), t295734, uint32_t(1)); })); Value{t295733}; }); Value once3_119655 = (!equal(who3_119647, TX(3117)) ? get(element(G.HANDS_5497, who3_119647), NM(49), SITE(198814)) : (equal(lengthOf(risk_119654, SITE(198815)), Value(1.0)) ? element(risk_119654, 0.0) : TX(2))); Value mine6_119656 = (truthy(({ const bool t295742 = equal(who3_119647, TX(3117)); !t295742 ? Value(t295742) : once3_119655; })) ? glue({TX(19118), ({ const Value t295739 = element(once3_119655, 0.0); invoke(t295739, NM(2152), SITE(198816), nullptr, uint32_t(0)); }), ({ const Value t295740 = once3_119655; ({ const Value t295741[] = {Value(1.0)}; invoke(t295740, NM(232), SITE(198817), t295741, uint32_t(1)); }); })}) : once3_119655);
if (truthy(({ const bool t295743 = equal(who3_119647, TX(3117)); !t295743 ? Value(t295743) : once3_119655; }))) {
{
for (Walk t295744(l_119650); t295744.next();) { Value c2_119670 = t295744.now();
if (equal(get(c2_119670, NM(516), SITE(198818)), once3_119655)) {
(void)({ const Value t295745 = TX(2); set(c2_119670, NM(516), t295745, SITE(198819)); t295745; });
}
}
}
}
Value first4_119657 = ({ const Value t295746 = l_119650; ({ const Value t295747[] = {Value(0.0), Value(5.0)}; invoke(t295746, NM(232), SITE(198820), t295747, uint32_t(2)); }); }); Value more8_119658 = ({ const Value t295748 = l_119650; ({ const Value t295749[] = {Value(5.0)}; invoke(t295748, NM(232), SITE(198821), t295749, uint32_t(1)); }); });
(void)({ const Value t295750 = TX(2); set(heard_119648, NM(39), t295750, SITE(198822)); t295750; });
(void)({ const Value t295751 = TX(19119); set(heard_119648, NM(82), t295751, SITE(198823)); t295751; });
return glue({TX(19120), ({ const Value t295752[] = {head6_119652}; call(G.h3_6465, undefined, t295752, uint32_t(1)); }), TX(18956), ({ const Value t295753[] = {text2_119653}; call(G.h3_6465, undefined, t295753, uint32_t(1)); }), TX(2776), (truthy(({ const Value t295755 = lengthOf(l_119650, SITE(198824)); !truthy(t295755) ? t295755 : mine6_119656; })) ? glue({TX(2834), ({ const Value t295754[] = {mine6_119656}; call(G.h3_6465, undefined, t295754, uint32_t(1)); }), TX(2776)}) : TX(2)), (truthy(({ const Value t295757 = lengthOf(l_119650, SITE(198825)); truthy(t295757) ? t295757 : Value(equal(who3_119647, TX(3117))); })) ? TX(2) : glue({TX(19121), ({ const Value t295756[] = {name_119651}; call(G.h3_6465, undefined, t295756, uint32_t(1)); }), TX(19122)})), ({ const Value t295760 = ({ const Value t295758 = first4_119657; ({ const Value t295759[] = {Value(function(w22994, "", 1, {self}, 2))}; invoke(t295758, NM(16), SITE(198826), t295759, uint32_t(1)); }); }); ({ const Value t295761[] = {TX(2)}; invoke(t295760, NM(17), SITE(198827), t295761, uint32_t(1)); }); }), (truthy(lengthOf(more8_119658, SITE(198830))) ? ({ const Value t295762 = self; ({ const Value t295763[] = {glue({TX(19123), who3_119647}), TX(19124), Value(toStr(lengthOf(more8_119658, SITE(198828)))), TX(2), Value(function(w22995, "", 0, {more8_119658, self}, 2)), Value(true)}; invoke(t295762, NM(4368), SITE(198829), t295763, uint32_t(6)); }); }) : TX(2)), TX(2821)});
}
// function 188079
Value w23082(const Call& c) { Globals& G = *now_; (void)c;     Value e_119809 = c[0]; 
Value x_119810 = get(get(get(e_119809, NM(3799), SITE(199464)), NM(80), SITE(199465)), NM(7), SITE(199466));
if (truthy(({ Value t296455; t296455 = ({ const Value t296456 = x_119810; if (t296456.none()) goto L296454; ({ const Value t296457[] = {TX(19221)}; invoke(t296456, NM(380), SITE(199467), t296457, uint32_t(1)); }); }); L296454: t296455; }))) {
return ({ const Value t296458[] = {x_119810}; call(G.afterHeat_6825, undefined, t296458, uint32_t(1)); });
}
if (equal(x_119810, TX(5014))) {
{
(void)f6691(TX(227), undefined);
(void)({ const Value t296459 = G.garage2_6806; invoke(t296459, NM(4379), SITE(199468), nullptr, uint32_t(0)); });
}
}
if (equal(x_119810, TX(14284))) {
{
(void)f6645();
(void)f6665();
}
}
if (equal(x_119810, TX(5006))) {
(void)f6665();
}
if (equal(x_119810, TX(19222))) {
{
(void)({ const Value t296460 = G.evening2_6722; invoke(t296460, NM(76), SITE(199469), nullptr, uint32_t(0)); });
return f6665();
}
}
if (equal(x_119810, TX(5061))) {
(void)f6691(TX(5061), undefined);
}
if (equal(x_119810, TX(3264))) {
(void)f6691(TX(5061), Value(true));
}
if (equal(x_119810, TX(2519))) {
(void)({ const bool t296462 = true; set(({ const Value t296461[] = {TX(5030)}; call(G.__6479, undefined, t296461, uint32_t(1)); }), NM(1120), Value(t296462), SITE(199470)); t296462; });
}
return undefined;
}
// over23 188169
Value w23089(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_119821 = ({ const Value t296556 = listed({({ const Value t296554[] = {TX(5067)}; call(G.__6479, undefined, t296554, uint32_t(1)); }), ({ const Value t296555[] = {TX(5068)}; call(G.__6479, undefined, t296555, uint32_t(1)); })}); ({ const Value t296557[] = {Value(function(w23090, "", 1, {}, 2))}; invoke(t296556, NM(16), SITE(199553), t296557, uint32_t(1)); }); }); double foot8_119822 = ({ Value t296559 = global(NM(10), SITE(199554)); (num(t296559) - ({ Value t296558 = get(element(q2_119821, 0.0), NM(2022), SITE(199555)); Jmax(num(t296558), num(get(element(q2_119821, 1.0), NM(2022), SITE(199556)))); })); }); double top3_119823 = ({ Value t296561 = global(NM(10), SITE(199557)); (num(t296561) - ({ Value t296560 = get(element(q2_119821, 0.0), NM(13), SITE(199558)); Jmax(num(t296560), num(get(element(q2_119821, 1.0), NM(13), SITE(199559)))); })); });
return (truthy(({ const Value t296563 = ({ const Value t296562 = call(G.unseen_6562, undefined, nullptr, uint32_t(0)); !truthy(t296562) ? t296562 : Value((foot8_119822 > 90.0)); }); !truthy(t296563) ? t296563 : Value(((top3_119823 - foot8_119822) > 30.0)); })) ? made(SHAPE(3190), {Value(foot8_119822), Value(top3_119823)}) : null);
}
// function 189165
Value w23244(const Call& c) { (void)c;     Value n3_119975 = c[0]; Value v_119976 = c[1]; 
return (truthy(({ const Value t297281 = global(NM(175), SITE(200267)); ({ const Value t297282[] = {n3_119975}; invoke(t297281, NM(1574), SITE(200268), t297282, uint32_t(1)); }); })) ? n3_119975 : listed({v_119976, n3_119975}));
}
// function 189171
Value w23247(const Call& c) { Globals& G = *now_; (void)c;   const Value k_119967 = c.fn->held_()[0]; const Value on13_119970 = c.fn->held_()[1];  const Value t297287 = listOf(c[0]); Value v_119981 = element(t297287, 0.0); Value t_119982 = element(t297287, 1.0); 
return glue({TX(19289), k_119967, TX(19281), v_119981, TX(5114), (truthy(({ const Value t297288[] = {v_119981, on13_119970}; call(G.isOn_6727, undefined, t297288, uint32_t(2)); })) ? TX(2519) : TX(2)), TX(2943), ({ const Value t297289[] = {v_119981, on13_119970}; call(G.isOn_6727, undefined, t297289, uint32_t(2)); }), TX(5058), t_119982, TX(5108)});
}
// function 189295
Value w23322(const Call& c) { Globals& G = *now_; (void)c;     const Value t297709 = listOf(c[0]); Value n3_120109 = element(t297709, 0.0); 
Value c2_120110 = add(TX(250), n3_120109); Value d_120111 = ({ const Value t297710[] = {c2_120110}; call(G.doing_6753, undefined, t297710, uint32_t(1)); });
return glue({TX(19545), c2_120110, TX(5114), (equal(G.chosen_6751, c2_120110) ? TX(2519) : TX(2)), TX(19546), ({ const Value t297713 = ({ const Value t297711 = G.pad2_6847; ({ const Value t297712[] = {c2_120110}; invoke(t297711, NM(65), SITE(200646), t297712, uint32_t(1)); }); }); ({ const Value t297714[] = {TX(19547), TX(2)}; invoke(t297713, NM(1642), SITE(200647), t297714, uint32_t(2)); }); }), TX(19548), ({ const Value t297719 = ({ const Value t297717 = ({ const Value t297715 = d_120111; ({ const Value t297716[] = {Value(function(w23323, "", 1, {}, 2))}; invoke(t297715, NM(16), SITE(200648), t297716, uint32_t(1)); }); }); ({ const Value t297718[] = {TX(2807)}; invoke(t297717, NM(17), SITE(200649), t297718, uint32_t(1)); }); }); truthy(t297719) ? t297719 : TX(19549); }), TX(19002)});
}
// function 189307
Value w23328(const Call& c) { (void)c;     Value q2_120114 = c[0]; 
return Value(equal(element(q2_120114, 0.0), TX(5091)));
}
// key 189945
Value w23427(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298430 = ({ const Value t298429 = get(G.pad2_6847, NM(132), SITE(201233)); !truthy(t298429) ? t298429 : ({ const Value t298427 = G.pad2_6847; ({ const Value t298428[] = {get(get(G.pad2_6847, NM(16), SITE(201234)), NM(478), SITE(201235))}; invoke(t298427, NM(65), SITE(201236), t298428, uint32_t(1)); }); }); }); truthy(t298430) ? t298430 : TX(5267); });
}
// endHeat 190040
Value w23444(const Call& c) { (void)c;      
return f6705();
}
// function 190391
Value w23553(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_6791, undefined, nullptr, uint32_t(0));
}
// sheet 191374
Value w23601(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_6711;
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w22, "roadshape.js:68 function"},
{(const void*)f73, "shadows.js:6 u"},
{(const void*)f115, "mould.js:30 at18"},
{(const void*)f200, "waterface.js:40 body3"},
{(const void*)w318, "bends.js:11 raceBends"},
{(const void*)f327, "bends.js:18 straight3"},
{(const void*)f337, "road.js:55 build9"}, {(const void*)w337, "road.js:55 build9"},
{(const void*)w531, "carlines.js:79 function"},
{(const void*)w536, "carforms.js:384 function"},
{(const void*)f586, "bones.js:87 P15"},
{(const void*)w602, "carpipes.js:24 function"},
{(const void*)f623, "carart.js:1208 by3"},
{(const void*)f632, "carart.js:1224 go4"},
{(const void*)f695, "carart.js:1383 seam"},
{(const void*)f801, "massif.js:7 r"},
{(const void*)w829, "figure.js:158 function"},
{(const void*)w870, "figure.js:208 binoc"},
{(const void*)f957, "fauna.js:180 lower2"},
{(const void*)f996, "fauna.js:294 trunk3"},
{(const void*)w1327, "stationlocal.js:125 function"},
{(const void*)w1373, "stationlocal.js:149 function"},
{(const void*)w1430, "stationwild.js:20 when"},
{(const void*)w1439, "stationwild.js:24 function"},
{(const void*)g1493, "stationwild.js:53 function"}, {(const void*)w1493, "stationwild.js:53 function"},
{(const void*)g1535, "stationwild.js:62 function"}, {(const void*)w1535, "stationwild.js:62 function"},
{(const void*)w1551, "stationwild.js:65 function"},
{(const void*)g1582, "stationrest.js:55 function"}, {(const void*)w1582, "stationrest.js:55 function"},
{(const void*)g1592, "stationrest.js:59 function"}, {(const void*)w1592, "stationrest.js:59 function"},
{(const void*)g1627, "stationrest.js:74 function"}, {(const void*)w1627, "stationrest.js:74 function"},
{(const void*)g1658, "stationmoonrest.js:34 function"}, {(const void*)w1658, "stationmoonrest.js:34 function"},
{(const void*)g1662, "stationmoonrest.js:36 function"}, {(const void*)w1662, "stationmoonrest.js:36 function"},
{(const void*)f1786, "stationway.js:33 bodies2"},
{(const void*)w1856, "cloudpaint.js:221 tint3"},
{(const void*)f1858, "leaf.js:8 clean"},
{(const void*)f1923, "shopwrecks.js:14 star"}, {(const void*)w1923, "shopwrecks.js:14 star"},
{(const void*)w2044, "roadpaint.js:69 function"},
{(const void*)f2150, "fans.js:50 x"},
{(const void*)f2226, "gate.js:47 floodOf"},
{(const void*)f2268, "roadview.js:362 up6"},
{(const void*)f2392, "roadview.js:559 fits3"},
{(const void*)w2395, "roadview.js:563 function"},
{(const void*)f2538, "roadview.js:201 unlit2"},
{(const void*)w2559, "roadview.js:215 function"},
{(const void*)w2608, "roadview.js:328 function"},
{(const void*)w2623, "roadview.js:651 function"},
{(const void*)f2747, "nevadaview.js:131 flush2"},
{(const void*)f2799, "nevadaland.js:71 r"},
{(const void*)w2848, "nevadaland.js:170 function"},
{(const void*)f2865, "nevadacanyon.js:49 bottom"},
{(const void*)w2882, "nevadacity.js:133 function"},
{(const void*)f2904, "nevadacity.js:160 g"},
{(const void*)f3013, "africamarket.js:90 r"}, {(const void*)w3013, "africamarket.js:90 r"},
{(const void*)f3016, "asiaview.js:28 crop"}, {(const void*)w3016, "asiaview.js:28 crop"},
{(const void*)w3021, "asiaview.js:97 function"},
{(const void*)w3143, "asiaplaces.js:135 function"},
{(const void*)w3173, "africaplaces.js:77 function"},
{(const void*)w3322, "moonlock.js:48 function"},
{(const void*)w3553, "moonsky.js:16 function"},
{(const void*)w3621, "moonlockview.js:131 function"},
{(const void*)f3735, "japantokyo.js:47 put7"},
{(const void*)w3827, "japantokyo.js:204 function"},
{(const void*)w3875, "japantowns.js:39 function"},
{(const void*)w3920, "japansights.js:90 function"},
{(const void*)w3968, "coarse.js:22 function"},
{(const void*)w4020, "gorge.js:48 function"},
{(const void*)f4075, "bridges.js:49 W9"},
{(const void*)f4080, "bridges.js:53 q2"},
{(const void*)w4127, "earth.js:82 function"},
{(const void*)w4134, "earth.js:84 function"},
{(const void*)w4317, "canyon.js:42 function"},
{(const void*)w4580, "storypeople.js:16 function"},
{(const void*)w4588, "storypeople.js:35 function"},
{(const void*)f4639, "meet.js:27 hall5"},
{(const void*)f4727, "cliffs.js:15 Y"},
{(const void*)f4742, "wetland.js:10 any2"},
{(const void*)w4764, "skin.js:13 rear"},
{(const void*)f4780, "skin.js:21 fill"},
{(const void*)w4807, "solid.js:8 wing"},
{(const void*)f4919, "solid.js:82 d"},
{(const void*)w4992, "solid.js:145 function"},
{(const void*)w5047, "traffic.js:152 rear"},
{(const void*)w5100, "fleet.js:11 function"},
{(const void*)w5127, "gl.js:323 function"},
{(const void*)f5183, "fork.js:26 soft9"},
{(const void*)f5191, "scene.js:213 person4"}, {(const void*)w5191, "scene.js:213 person4"},
{(const void*)f5192, "scene.js:228 shred"},
{(const void*)f5284, "board.js:18 can5"},
{(const void*)f5344, "body.js:11 pay"},
{(const void*)w5406, "builder.js:119 function"},
{(const void*)f5417, "builder.js:14 here3"},
{(const void*)w5455, "builder.js:51 function"},
{(const void*)f5515, "story.js:537 waiting"}, {(const void*)w5515, "story.js:537 waiting"},
{(const void*)w5598, "career.js:265 decide"},
{(const void*)w5708, "career.js:721 function"},
{(const void*)f5742, "career.js:810 x"},
{(const void*)w5749, "career.js:843 function"},
{(const void*)f5838, "shopyard.js:6 yard2"},
{(const void*)w5842, "shopyard.js:7 function"},
{(const void*)w6111, "shophome.js:56 function"},
{(const void*)w6249, "shopshed.js:219 function"},
{(const void*)w6265, "shopshed.js:233 function"},
{(const void*)w6297, "shopshed.js:263 function"},
{(const void*)f6344, "shoppaint.js:10 passes"},
{(const void*)f6346, "shoppaint.js:18 painter"},
{(const void*)w6374, "shopacts.js:23 function"},
{(const void*)w6385, "shopacts.js:39 function"},
{(const void*)f6469, "shopacts.js:181 actFor"},
{(const void*)w6569, "shopbig.js:54 function"},
{(const void*)w6586, "shopfilm.js:58 function"},
{(const void*)w6734, "main.js:753 pad"},
{(const void*)w6775, "draw.js:6 F"},
{(const void*)w6783, "draw.js:41 chip"},
{(const void*)w6818, "draw.js:125 function"},
{(const void*)w6917, "draw.js:299 lines"},
{(const void*)w6923, "draw.js:313 constructor"},
{(const void*)w7081, "dials2.js:309 back"},
{(const void*)w7213, "dials.js:128 hue"},
{(const void*)w7230, "dials.js:144 over"},
{(const void*)w7306, "dials.js:313 live"},
{(const void*)w7316, "dials.js:338 at"},
{(const void*)w7361, "dials.js:408 function"},
{(const void*)w7368, "dials.js:413 pos"},
{(const void*)w7534, "clocks.js:211 function"},
{(const void*)w7644, "beat.js:6 at"},
{(const void*)w7664, "ready.js:28 constructor"},
{(const void*)w7953, "germanchurches.js:11 function"},
{(const void*)w7963, "germanchurches.js:34 draw"},
{(const void*)w8040, "pumproofs.js:18 familyOf"},
{(const void*)w8041, "pumproofs.js:20 h"},
{(const void*)w8071, "pumproofs.js:40 function"},
{(const void*)w8091, "germanystation.js:14 word"},
{(const void*)w8172, "alpsview.js:61 function"},
{(const void*)f8178, "alpsview.js:63 wood5"},
{(const void*)w8219, "alpsview.js:134 marterl"},
{(const void*)f8304, "germanysights.js:97 top3"},
{(const void*)w8363, "germanyland.js:25 function"},
{(const void*)w8457, "germanylittles.js:4 out"},
{(const void*)w8460, "germanylittles.js:5 cyc"},
{(const void*)w8541, "europe.js:29 species"},
{(const void*)w8561, "road.js:244 altaz"},
{(const void*)w8594, "loads.js:23 function"},
{(const void*)w8628, "carforms.js:378 formsOf"},
{(const void*)w8682, "bones.js:20 HAND2"},
{(const void*)w8741, "carvents.js:42 without"},
{(const void*)w8929, "roadfast.js:14 taken"},
{(const void*)w8951, "roadfast.js:62 function"},
{(const void*)w8985, "roadclose.js:44 roomy"},
{(const void*)w9022, "roadsolid.js:39 stop"},
{(const void*)w9044, "roadroom.js:24 slip"},
{(const void*)w9169, "roadpast.js:77 gas_"},
{(const void*)w9208, "traffic.js:72 touch"},
{(const void*)w9256, "traffic.js:257 down"},
{(const void*)w9274, "figure.js:16 phone"},
{(const void*)w9324, "figure.js:67 sing"},
{(const void*)w9411, "fauna.js:111 foot_"},
{(const void*)w9412, "fauna.js:113 spell"},
{(const void*)w9440, "wildkin.js:139 macaqueWalk"},
{(const void*)w9492, "roadside.js:81 tracks"},
{(const void*)w9538, "roadyard.js:84 function"},
{(const void*)w9616, "stationkinds.js:110 function"},
{(const void*)w9619, "stationkinds.js:127 rice"},
{(const void*)w9638, "roadstop.js:89 roomOf"},
{(const void*)w9651, "roadstop.js:113 step"},
{(const void*)w9675, "roadstop.js:140 function"},
{(const void*)f9679, "roadstop.js:162 try_"},
{(const void*)w9759, "stationrest.js:37 truck"},
{(const void*)w9764, "stationmoonrest.js:10 flight"},
{(const void*)g9853, "stationplays.js:126 function"}, {(const void*)w9853, "stationplays.js:126 function"},
{(const void*)w10062, "stationlife.js:261 table"},
{(const void*)w10088, "stationlife.js:263 flowers"},
{(const void*)w10102, "stationlife.js:267 bubble"},
{(const void*)w10226, "shopthings.js:1 pegboard"},
{(const void*)w10239, "shopthings.js:1 vice"},
{(const void*)w10257, "roadage.js:53 function"},
{(const void*)w10275, "roadage.js:76 function"},
{(const void*)w10498, "weather.js:132 floor"},
{(const void*)w10621, "weatherview.js:48 rainAt"},
{(const void*)w10880, "roaddust.js:86 function"},
{(const void*)w10895, "light.js:10 function"},
{(const void*)w10896, "light.js:10 css2"},
{(const void*)w10935, "stills.js:10 under4"},
{(const void*)w10998, "sites.js:76 drum"},
{(const void*)w11054, "sites.js:145 function"},
{(const void*)w11066, "sites.js:162 build"},
{(const void*)w11086, "sites.js:214 h4"},
{(const void*)f11103, "sites.js:234 hut8"},
{(const void*)w11140, "roadview.js:83 one"},
{(const void*)w11176, "roadview.js:151 alike"},
{(const void*)f11245, "alpssights.js:80 lift6"},
{(const void*)w11261, "alpssights.js:105 sailboats"},
{(const void*)w11301, "alpsvillage.js:67 coaster"},
{(const void*)w11314, "alpsvillage.js:82 function"},
{(const void*)w11457, "alps.js:9 function"},
{(const void*)w11515, "nevadaview.js:37 head3"},
{(const void*)w11649, "nevadaland.js:4 reservoir"},
{(const void*)w11724, "nevadaregions.js:6 dusk3"},
{(const void*)w11785, "nevadasights.js:17 beds"},
{(const void*)w11795, "nevadasights.js:22 function"},
{(const void*)w11817, "nevadasights.js:49 function"},
{(const void*)w11910, "nevadasights.js:155 function"},
{(const void*)w12076, "nevadacity.js:5 day8"},
{(const void*)w12162, "africaplants.js:4 stick2"},
{(const void*)w12179, "africaplants.js:20 palm3"},
{(const void*)w12195, "africaplants.js:33 protea"},
{(const void*)w12403, "africaview.js:60 function"},
{(const void*)w12476, "africamarket.js:7 tuft2"},
{(const void*)w12582, "asiaview.js:53 chir"},
{(const void*)w12638, "asiaview.js:246 buddha"},
{(const void*)w12675, "asiaview.js:317 stall"},
{(const void*)w12697, "asiaview.js:353 elephant"},
{(const void*)w12737, "asiaplaces.js:16 oilpalm"},
{(const void*)w12832, "asiaplaces.js:243 palmlorry"},
{(const void*)w12902, "africaplaces.js:154 marabout"},
{(const void*)w12923, "africaplaces.js:180 seafort"},
{(const void*)w12954, "africaplaces.js:215 function"},
{(const void*)w12962, "africaplaces.js:229 cococlimb"},
{(const void*)w13166, "floridaview.js:12 small6"},
{(const void*)w13404, "floridaplaces.js:158 function"},
{(const void*)w13409, "floridaplaces.js:163 cigarworks"},
{(const void*)w13575, "florida.js:5 fair3"},
{(const void*)w13612, "florida.js:76 function"},
{(const void*)f13631, "florida.js:152 clear2"},
{(const void*)w13680, "moonstamp.js:5 css3"},
{(const void*)w13784, "moontown.js:72 flight2"},
{(const void*)w13932, "moonlockview.js:30 cabin"},
{(const void*)w14020, "moonrest.js:11 function"},
{(const void*)w14116, "japankit.js:10 function"},
{(const void*)w14132, "japankit.js:16 bon"},
{(const void*)w14144, "japankit.js:45 lit6"},
{(const void*)w14213, "japantokyo.js:21 function"},
{(const void*)w14241, "japantokyo.js:156 alley"},
{(const void*)f14293, "japanplaces.js:25 px3"},
{(const void*)w14398, "japanlittles.js:40 spa"},
{(const void*)w14426, "japanlittles.js:75 crows"},
{(const void*)w14537, "japan.js:4 dry4"},
{(const void*)f14613, "track.js:69 ease_"},
{(const void*)w14626, "stamps.js:20 paint_"},
{(const void*)w14640, "stamps.js:30 go4"},
{(const void*)w14642, "stamps.js:30 function"},
{(const void*)w14645, "stamps.js:34 again"},
{(const void*)w14721, "roofs.js:17 pane4"},
{(const void*)w14783, "steam.js:4 function"},
{(const void*)w14788, "gallery.js:6 function"},
{(const void*)w14797, "rails.js:19 function"},
{(const void*)f15028, "moon.js:119 bar4"},
{(const void*)f15040, "moon.js:130 cross6"},
{(const void*)w15260, "meet.js:1 lights"},
{(const void*)w15385, "scene.js:79 even"},
{(const void*)w15400, "scene.js:106 colsOf"},
{(const void*)w15413, "scene.js:132 function"},
{(const void*)w15424, "scene.js:156 foot"},
{(const void*)w15467, "scene.js:198 flat"},
{(const void*)w15559, "scene.js:285 function"},
{(const void*)w15576, "scene.js:292 f3"},
{(const void*)w15620, "scene.js:357 relight"},
{(const void*)w15646, "scene.js:384 ashore"},
{(const void*)w15772, "solid.js:4 hex6"},
{(const void*)w15876, "traffic.js:101 back"},
{(const void*)w15978, "traffic.js:289 back"},
{(const void*)w16042, "traffic.js:419 lid"},
{(const void*)w16204, "traffic.js:667 nose"},
{(const void*)w16368, "young.js:478 front"},
{(const void*)w16497, "icons.js:30 mirror8"},
{(const void*)w16642, "cars2.js:203 draw"},
{(const void*)w16672, "groupc.js:13 function"},
{(const void*)f16819, "out.js:54 P15"},
{(const void*)w16949, "moonview.js:53 light"},
{(const void*)f17102, "view.js:11 of4"},
{(const void*)w17142, "view.js:75 function"},
{(const void*)w17157, "view.js:86 function"},
{(const void*)w17277, "street.js:23 door"},
{(const void*)w17449, "scene.js:128 wave"},
{(const void*)w17520, "scene.js:352 getUp"},
{(const void*)w17539, "scene.js:404 function"},
{(const void*)w17561, "scene.js:533 wall"},
{(const void*)w17638, "crash.js:92 bits"},
{(const void*)w17663, "ride.js:16 waits"},
{(const void*)w17782, "profile.js:16 rename"},
{(const void*)w17935, "crowd.js:164 tick"},
{(const void*)f17941, "crowd.js:203 ease29"},
{(const void*)w17975, "crowd.js:256 function"},
{(const void*)w18019, "surroundlife.js:18 function"},
{(const void*)w18047, "surroundlife.js:47 function"},
{(const void*)w18094, "surroundlife.js:96 function"},
{(const void*)w18106, "surroundlife.js:109 function"},
{(const void*)w18468, "station.js:37 warm"},
{(const void*)w18715, "stage.js:24 setCar"},
{(const void*)w18771, "stage.js:150 blower"},
{(const void*)w18789, "venue.js:27 wander"},
{(const void*)f18854, "venue.js:121 PY"}, {(const void*)w18854, "venue.js:121 PY"},
{(const void*)w18882, "venue.js:158 function"},
{(const void*)w18903, "venue.js:178 function"},
{(const void*)w18937, "board.js:96 step"},
{(const void*)w18973, "roaddock.js:32 function"},
{(const void*)w19001, "roadaid.js:65 stop2"},
{(const void*)w19165, "tour.js:233 function"},
{(const void*)w19227, "jpg.js:33 take"},
{(const void*)w19273, "hello.js:54 read"},
{(const void*)f19282, "hello.js:73 X"},
{(const void*)w19289, "hello.js:101 paints"},
{(const void*)w19454, "story.js:61 tease"},
{(const void*)w19504, "story.js:150 log"},
{(const void*)w19511, "story.js:163 log"},
{(const void*)w19523, "story.js:190 then"},
{(const void*)w19566, "story.js:265 lines"},
{(const void*)w19724, "roadwords.js:32 lines"},
{(const void*)w19730, "career.js:14 clamp39"},
{(const void*)w20216, "career.js:1007 function"},
{(const void*)w20230, "career.js:1013 function"},
{(const void*)w20241, "career.js:1015 function"},
{(const void*)w20243, "career.js:1017 function"},
{(const void*)w20476, "shopcar.js:35 function"},
{(const void*)w20521, "shopway.js:17 function"},
{(const void*)w20566, "shopunder.js:4 S16"},
{(const void*)w20574, "shopunder.js:14 lies2"},
{(const void*)w20631, "shopollie.js:103 function"},
{(const void*)w20714, "shopollie.js:184 function"},
{(const void*)w20854, "shophome.js:77 function"},
{(const void*)w20907, "shophome.js:130 function"},
{(const void*)w20913, "shophome.js:132 at"},
{(const void*)w20933, "shophome.js:138 at"},
{(const void*)w20994, "shopshed.js:66 plan"},
{(const void*)w21027, "shopshed.js:101 function"},
{(const void*)w21031, "shopshed.js:102 function"},
{(const void*)w21111, "shopacts.js:170 gearbox"},
{(const void*)w21119, "shoplines.js:37 function"},
{(const void*)g21261, "shopvoice.js:36 load"}, {(const void*)w21261, "shopvoice.js:36 load"},
{(const void*)w21331, "shop.js:19 enter"},
{(const void*)w21516, "shopdeal.js:60 function"},
{(const void*)w21519, "shopdeal.js:81 away"},
{(const void*)w21600, "firstplaces.js:12 function"},
{(const void*)w21618, "firstplaces.js:36 lamps"},
{(const void*)w21648, "firstplaces.js:101 function"},
{(const void*)w21686, "firstplaces.js:158 function"},
{(const void*)w21707, "firstevening.js:36 constructor"},
{(const void*)w21802, "firstevening.js:186 sheet10"},
{(const void*)w21877, "tin.js:115 function"},
{(const void*)w21907, "lastweek.js:71 function"},
{(const void*)w21946, "weekcard.js:53 planks3"},
{(const void*)w21953, "weekcard.js:58 function"},
{(const void*)w22011, "weekcard.js:115 back"},
{(const void*)w22014, "weekcard.js:119 back"},
{(const void*)w22055, "weekcard.js:146 back"},
{(const void*)w22063, "weekcard.js:147 function"},
{(const void*)w22119, "weekcard.js:186 function"},
{(const void*)f22132, "weekcard.js:193 at18"},
{(const void*)w22178, "storyart.js:36 tower5"},
{(const void*)w22209, "storyart.js:66 under12"},
{(const void*)w22232, "storyart.js:86 magnet"},
{(const void*)w22237, "storyart.js:91 function"},
{(const void*)w22298, "storyart.js:120 function"},
{(const void*)w22304, "storyart.js:121 over"},
{(const void*)w22321, "storyart.js:131 function"},
{(const void*)w22663, "roadcards.js:24 leaves5"},
{(const void*)w22756, "roadcards.js:100 champ"},
{(const void*)w22766, "roadcards.js:104 none"},
{(const void*)w22795, "careerview.js:63 sum4"},
{(const void*)w22841, "careerview.js:122 function"},
{(const void*)w22986, "careerview.js:267 here"},
{(const void*)w23082, "main.js:195 function"},
{(const void*)w23089, "main.js:214 over23"},
{(const void*)w23244, "main.js:369 function"},
{(const void*)w23247, "main.js:371 function"},
{(const void*)w23322, "main.js:421 function"},
{(const void*)w23328, "main.js:428 function"},
{(const void*)w23427, "main.js:522 key"},
{(const void*)w23444, "main.js:535 endHeat"},
{(const void*)w23553, "main.js:590 function"},
{(const void*)w23601, "main.js:768 sheet"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
