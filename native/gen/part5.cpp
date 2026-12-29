#include "game.hpp"
// fill 8678
Value w130(const Call& c) { (void)c;   const Value K_7458 = c.fn->held_()[0]; const Value o_7459 = c.fn->held_()[1];  Value q2_7487 = c[0]; 
return ({ const Value t1495 = K_7458; ({ const Value t1496[] = {({ const Value t1497 = K_7458; ({ const Value t1498[] = {({ const Value t1499 = K_7458; ({ const Value t1500[] = {get(o_7459, NM(88), SITE(986)), ({ const Value t1501 = get(K_7458, NM(154), SITE(987)); ({ const Value t1502[] = {q2_7487}; invoke(t1501, NM(237), SITE(988), t1502, uint32_t(1)); }); })}; invoke(t1499, NM(256), SITE(989), t1500, uint32_t(2)); }); }), get(get(K_7458, NM(154), SITE(990)), NM(63), SITE(991)), Value((0.35 * num(get(get(K_7458, NM(154), SITE(992)), NM(189), SITE(993)))))}; invoke(t1497, NM(199), SITE(994), t1498, uint32_t(3)); }); })}; invoke(t1495, NM(198), SITE(995), t1496, uint32_t(1)); }); });
}
// function 9982
Value w166(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7823 = c.fn->held_()[0];  Value p_7857 = c[0]; Value e_7858 = c[1]; 
return ({ const Value t2193 = c2_7823; const Value t2194 = element(t2193, (truthy(e_7858) ? TX(89) : TX(90))); ({ const Value t2195[] = {({ const Value t2196[] = {element(p_7857, 0.0), element(p_7857, 3.0), Value(0.62)}; call(G.mix_26, undefined, t2196, uint32_t(3)); }), ({ const Value t2197[] = {element(p_7857, 1.0), element(p_7857, 4.0), Value(0.62)}; call(G.mix_26, undefined, t2197, uint32_t(3)); })}; call(t2194, t2193, t2195, uint32_t(2)); }); });
}
// build8 16939
Value f267(Value id_8725, Box* REG_8661, Box* seed2_8658, Box* NAMES13_8663, Box* land_8660, Box* N8_8676, Box* journeys9_8668, Box* JOURNEYS_8662, Box* levels_8669, Box* wished_8682, Box* owners_8685) { Globals& G = *now_; 
Value c2_8726 = f337(id_8725, N8_8676, journeys9_8668, JOURNEYS_8662, seed2_8658); Value R3_8727 = element(REG_8661->v, get(c2_8726, NM(68), SITE(2554))); Value r_8728 = ({ const Value t4008[] = {seed2_8658->v, add(Value(100.0), get(c2_8726, NM(92), SITE(2555))), get(c2_8726, NM(333), SITE(2556))}; call(G.dice2_541, undefined, t4008, uint32_t(3)); }); Value n3_8729 = f338(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658); Value L2_8730 = get(c2_8726, NM(154), SITE(2557)); Value Ha_8731 = f352(c2_8726, levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658); Value Hb_8732 = f352(n3_8729, levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658); Value out8_8733 = ({ Obj* t4009 = object(4); copyInto(t4009, c2_8726); t4009->put(NM(1), id_8725); t4009->put(NM(69), R3_8727); t4009->put(NM(65), add(get(c2_8726, NM(78), SITE(2558)), L2_8730)); Value{t4009}; });
(void)({ const Value t4012 = ({ const Value t4010 = r_8728; ({ const Value t4011[] = {get(R3_8727, NM(391), SITE(2559))}; invoke(t4010, NM(274), SITE(2560), t4011, uint32_t(1)); }); }); set(out8_8733, NM(392), t4012, SITE(2561)); t4012; });
if (truthy(get(R3_8727, NM(393), SITE(2562)))) {
(void)({ const Value t4013 = TX(167); set(out8_8733, NM(392), t4013, SITE(2563)); t4013; });
}
double lim9_8734 = (num((equal(get(out8_8733, NM(392), SITE(2566)), TX(167)) ? Value(Jmin(num(get(R3_8727, NM(260), SITE(2564))), 4.5)) : get(R3_8727, NM(260), SITE(2565)))) / 100.0); Value Kc_8735 = get(R3_8727, NM(394), SITE(2567)); Value Ks_8736 = get(R3_8727, NM(395), SITE(2568)); double mean_8737 = ((num(Hb_8732) - num(Ha_8731)) / num(L2_8730));
Box* peak3_8738 = box(Value(0.0)); Box* top2_8739 = box(Value(0.0)); Value foot7_8740 = listed({Value(0.0), Value(0.0)}); Box* trend_8741 = box(undefined);
if (truthy(get(R3_8727, NM(396), SITE(2569)))) {
{
const Value t4014 = get(R3_8727, NM(396), SITE(2570)); needObject(t4014); Value sl_8786 = get(t4014, NM(397), SITE(2571)); Value rm_8787 = get(t4014, NM(398), SITE(2572)); Value pk_8788 = get(t4014, NM(399), SITE(2573));
(void)(top2_8739->v = Value((num(L2_8730) * num(({ const Value t4015[] = {Value(0.46), Value(0.54), call(r_8728, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t4015, uint32_t(3)); })))));
Value slope2_8789 = listed({({ Arr* t4016 = array(2); spread(t4016, sl_8786); t4016->push(call(r_8728, undefined, nullptr, uint32_t(0))); const Value t4016r = call(G.mix_26, undefined, t4016->a, uint32_t(t4016->n)); keep(t4016); t4016r; }), ({ Arr* t4017 = array(2); spread(t4017, sl_8786); t4017->push(call(r_8728, undefined, nullptr, uint32_t(0))); const Value t4017r = call(G.mix_26, undefined, t4017->a, uint32_t(t4017->n)); keep(t4017); t4017r; })}); Value room7_8790 = listed({Value((num(top2_8739->v) - num(rm_8787))), Value(((num(L2_8730) - num(top2_8739->v)) - num(rm_8787)))});
(void)(peak3_8738->v = Value(({ Value t4021 = ({ Arr* t4018 = array(2); spread(t4018, pk_8788); t4018->push(call(r_8728, undefined, nullptr, uint32_t(0))); const Value t4018r = call(G.mix_26, undefined, t4018->a, uint32_t(t4018->n)); keep(t4018); t4018r; }); Value t4022 = add(Ha_8731, Value(({ Value t4019 = element(slope2_8789, 0.0); (num(t4019) * num(element(room7_8790, 0.0))); }))); Jmin(Jmin(num(t4021), num(t4022)), num(add(Hb_8732, Value(({ Value t4020 = element(slope2_8789, 1.0); (num(t4020) * num(element(room7_8790, 1.0))); }))))); })));
Value run9_8791 = listed({Value(({ double t4023 = (num(peak3_8738->v) - num(Ha_8731)); (t4023 / num(element(slope2_8789, 0.0))); })), Value(({ double t4024 = (num(peak3_8738->v) - num(Hb_8732)); (t4024 / num(element(slope2_8789, 1.0))); }))});
(void)(foot7_8740 = listed({Value(({ Value t4025 = top2_8739->v; (num(t4025) - num(element(run9_8791, 0.0))); })), ({ Value t4026 = top2_8739->v; add(t4026, element(run9_8791, 1.0)); })}));
(void)(trend_8741->v = Value(function(w270, "trend", 1, {Value(reinterpret_cast<uint64_t>(top2_8739), 0), Ha_8731, Value(reinterpret_cast<uint64_t>(peak3_8738), 0), run9_8791, Hb_8732}, 2)));
}
} else {
if (truthy(get(R3_8727, NM(400), SITE(2574)))) {
{
Value V3_8797 = get(R3_8727, NM(401), SITE(2575)); double a2_8799 = ({ double t4027 = f271(Ha_8731, V3_8797, R3_8727); Jmin(t4027, (num(L2_8730) * 0.45)); }); double b_8800 = ({ double t4028 = f271(Hb_8732, V3_8797, R3_8727); Jmin(t4028, (num(L2_8730) * 0.45)); });
(void)(trend_8741->v = Value(function(w272, "trend", 1, {V3_8797, Ha_8731, Value(a2_8799), Hb_8732, L2_8730, Value(b_8800)}, 2)));
}
} else {
{
Value level2_8803 = (truthy(({ const Value t4029 = get(R3_8727, NM(79), SITE(2576)); truthy(t4029) ? t4029 : get(R3_8727, NM(15), SITE(2577)); })) ? Value((num(add(Ha_8731, Hb_8732)) / 2.0)) : f340(c2_8726, REG_8661, seed2_8658)); double bulge_8804 = ((num(level2_8803) - (num(add(Ha_8731, Hb_8732)) / 2.0)) * 1.9);
(void)(trend_8741->v = Value(function(w273, "trend", 1, {L2_8730, Ha_8731, Hb_8732, Value(bulge_8804)}, 2)));
}
}
}
Value floor9_8742 = ({ const Value t4030 = get(R3_8727, NM(402), SITE(2578)); !t4030.none() ? t4030 : Value(20.0); });
Value X_8744 = listed({Value(0.0)});
while (less(({ const Value t4031 = X_8744; ({ const Value t4032[] = {Value((-1.0))}; invoke(t4031, NM(6), SITE(2579), t4032, uint32_t(1)); }); }), L2_8730, 0)) {
(void)({ const Value t4033 = X_8744; ({ const Value t4034[] = {({ Value t4039 = ({ Value t4037 = ({ const Value t4035 = X_8744; ({ const Value t4036[] = {Value((-1.0))}; invoke(t4035, NM(6), SITE(2580), t4036, uint32_t(1)); }); }); add(t4037, element(get(R3_8727, NM(376), SITE(2581)), 0.0)); }); add(t4039, Value((({ Value t4038 = element(get(R3_8727, NM(376), SITE(2582)), 1.0); (num(t4038) * (-std::log((1.0 - (0.97 * num(call(r_8728, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t4033, NM(5), SITE(2583), t4034, uint32_t(1)); }); });
}
double k_8745 = (num(L2_8730) / num(({ const Value t4040 = X_8744; ({ const Value t4041[] = {Value((-1.0))}; invoke(t4040, NM(6), SITE(2584), t4041, uint32_t(1)); }); })));
{ double i_8808 = 1.0;
for (; ({ double t4043 = i_8808; less(Value(t4043), lengthOf(X_8744, SITE(2585)), 0); }); (i_8808 = (i_8808 + 1.0))) {
(void)({ const Value t4044 = X_8744; const Value t4045 = Value(i_8808); const Value t4046 = element(t4044, t4045); const double t4047 = (num(t4046) * k_8745); put(t4044, t4045, Value(t4047)); t4047; });
} }
(void)({ const Value t4048 = L2_8730; put(X_8744, Value((num(lengthOf(X_8744, SITE(2586))) - 1.0)), t4048); t4048; });
double m3_8746 = (num(lengthOf(X_8744, SITE(2587))) - 1.0);
Value ga_8748 = ({ const Value t4049[] = {Value(((mean_8737 + ({ double t4050 = (num(Ha_8731) - num(f352(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658))); (t4050 / num(get(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), NM(154), SITE(2588)))); })) / 2.0)), Value((-f275(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), c2_8726, REG_8661))), Value(f275(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), c2_8726, REG_8661))}; call(G.clamp_25, undefined, t4049, uint32_t(3)); }); Value gb_8749 = ({ const Value t4051[] = {Value(((mean_8737 + ({ double t4052 = (num(f352(f338(n3_8729, journeys9_8668, JOURNEYS_8662, seed2_8658), levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658)) - num(Hb_8732)); (t4052 / num(get(n3_8729, NM(154), SITE(2589)))); })) / 2.0)), Value((-f275(c2_8726, n3_8729, REG_8661))), Value(f275(c2_8726, n3_8729, REG_8661))}; call(G.clamp_25, undefined, t4051, uint32_t(3)); });
Value H6_8750 = ({ const Value t4053 = X_8744; ({ const Value t4054[] = {Value(function(w276, "", 2, {L2_8730, floor9_8742, Value(reinterpret_cast<uint64_t>(trend_8741), 0), R3_8727, Value(reinterpret_cast<uint64_t>(seed2_8658), 0), id_8725}, 2))}; invoke(t4053, NM(41), SITE(2590), t4054, uint32_t(1)); }); });
if (truthy(get(R3_8727, NM(396), SITE(2591)))) {
{
Box* b_8814 = box(Value(0.0));
(void)({ const Value t4055 = X_8744; ({ const Value t4056[] = {Value(function(w277, "", 2, {Value(reinterpret_cast<uint64_t>(top2_8739), 0), X_8744, Value(reinterpret_cast<uint64_t>(b_8814), 0)}, 2))}; invoke(t4055, NM(12), SITE(2592), t4056, uint32_t(1)); }); });
(void)({ Value t4058 = b_8814->v; ({ const Value t4057 = peak3_8738->v; put(H6_8750, t4058, t4057); t4057; }); });
(void)(top2_8739->v = element(X_8744, b_8814->v));
}
}
(void)({ const Value t4059 = Ha_8731; put(H6_8750, Value(0.0), t4059); t4059; });
(void)({ const Value t4060 = Hb_8732; put(H6_8750, Value(m3_8746), t4060); t4060; });
(void)({ const Value t4061 = add(Ha_8731, Value((num(ga_8748) * num(element(X_8744, 1.0))))); put(H6_8750, Value(1.0), t4061); t4061; });
(void)({ const double t4062 = (num(Hb_8732) - (num(gb_8749) * (num(L2_8730) - num(element(X_8744, (m3_8746 - 1.0)))))); put(H6_8750, Value((m3_8746 - 1.0)), Value(t4062)); t4062; });
Value G15_8751 = ({ const Value t4063[] = {Value(m3_8746)}; construct(global(NM(403), SITE(2593)), t4063, uint32_t(1)); }); Value E2_8752 = ({ const Value t4064[] = {Value((m3_8746 + 1.0))}; construct(global(NM(403), SITE(2594)), t4064, uint32_t(1)); });

{ double round13_8823 = 0.0;
for (; (round13_8823 < 60.0); (round13_8823 = (round13_8823 + 1.0))) {
{
(void)f279(0.985, m3_8746, lim9_8734, X_8744, H6_8750);
(void)f278(m3_8746, H6_8750, X_8744, G15_8751);
double tight2_8824 = 0.0;
{ double i_8825 = 1.0;
for (; (i_8825 < m3_8746); (i_8825 = (i_8825 + 1.0))) {
{
double A3_8826 = (({ Value t4067 = element(G15_8751, i_8825); (num(t4067) - num(element(G15_8751, (i_8825 - 1.0)))); }) * 100.0); double need3_8827 = ((1.5 * num(((A3_8826 < 0.0) ? Kc_8735 : Ks_8736))) * std::fabs(A3_8826)); double have2_8828 = ({ double t4070 = ({ Value t4068 = element(X_8744, i_8825); (num(t4068) - num(element(X_8744, (i_8825 - 1.0)))); }); Jmin(t4070, ({ Value t4069 = element(X_8744, (i_8825 + 1.0)); (num(t4069) - num(element(X_8744, i_8825))); })); });
if ((need3_8827 > (have2_8828 * 1.0001))) {
{
(tight2_8824 = (tight2_8824 + 1.0));
double u_8829 = ({ double t4073 = ({ Value t4071 = element(X_8744, i_8825); (num(t4071) - num(element(X_8744, (i_8825 - 1.0)))); }); (t4073 / ({ Value t4072 = element(X_8744, (i_8825 + 1.0)); (num(t4072) - num(element(X_8744, (i_8825 - 1.0)))); })); }); Value chord_8830 = ({ const Value t4074[] = {element(H6_8750, (i_8825 - 1.0)), element(H6_8750, (i_8825 + 1.0)), Value(u_8829)}; call(G.mix_26, undefined, t4074, uint32_t(3)); }); double q2_8831 = (1.0 - ((0.97 * have2_8828) / need3_8827));
if (((i_8825 > 1.0) && (i_8825 < (m3_8746 - 1.0)))) {
(void)({ double t4077 = i_8825; ({ const Value t4076 = ({ const Value t4075[] = {element(H6_8750, i_8825), chord_8830, Value(q2_8831)}; call(G.mix_26, undefined, t4075, uint32_t(3)); }); put(H6_8750, Value(t4077), t4076); t4076; }); });
} else {
if (((i_8825 == 1.0) && (m3_8746 > 3.0))) {
(void)({ const Value t4082 = ({ const Value t4078[] = {element(H6_8750, 2.0), ({ Value t4081 = element(H6_8750, 1.0); add(t4081, Value(({ Value t4080 = element(G15_8751, 0.0); (num(t4080) * ({ Value t4079 = element(X_8744, 2.0); (num(t4079) - num(element(X_8744, 1.0))); })); }))); }), Value(q2_8831)}; call(G.mix_26, undefined, t4078, uint32_t(3)); }); put(H6_8750, Value(2.0), t4082); t4082; });
} else {
if ((m3_8746 > 3.0)) {
(void)({ const Value t4087 = ({ const Value t4083[] = {element(H6_8750, (m3_8746 - 2.0)), Value(({ Value t4086 = element(H6_8750, (m3_8746 - 1.0)); (num(t4086) - ({ Value t4085 = element(G15_8751, (m3_8746 - 1.0)); (num(t4085) * ({ Value t4084 = element(X_8744, (m3_8746 - 1.0)); (num(t4084) - num(element(X_8744, (m3_8746 - 2.0)))); })); })); })), Value(q2_8831)}; call(G.mix_26, undefined, t4083, uint32_t(3)); }); put(H6_8750, Value((m3_8746 - 2.0)), t4087); t4087; });
}
}
}
}
}
}
} }
if (!truthy(tight2_8824)) {
break;
}
}
} }
(void)f279(0.985, m3_8746, lim9_8734, X_8744, H6_8750);
(void)f278(m3_8746, H6_8750, X_8744, G15_8751);
{ double i_8832 = 1.0;
for (; (i_8832 < m3_8746); (i_8832 = (i_8832 + 1.0))) {
{
double A3_8833 = (std::fabs(({ Value t4089 = element(G15_8751, i_8832); (num(t4089) - num(element(G15_8751, (i_8832 - 1.0)))); })) * 100.0); Value K_8834 = (({ Value t4090 = element(G15_8751, i_8832); less(t4090, element(G15_8751, (i_8832 - 1.0)), 0); }) ? Kc_8735 : Ks_8736); double have2_8835 = ({ double t4093 = ({ Value t4091 = element(X_8744, i_8832); (num(t4091) - num(element(X_8744, (i_8832 - 1.0)))); }); Jmin(t4093, ({ Value t4092 = element(X_8744, (i_8832 + 1.0)); (num(t4092) - num(element(X_8744, i_8832))); })); });
(void)({ double t4098 = i_8832; ({ const double t4097 = (num(({ const Value t4094[] = {Value(({ double t4096 = ((1.5 * num(K_8834)) * A3_8833); (t4096 * num(({ const Value t4095[] = {Value(1.0), Value(2.2), call(r_8728, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t4095, uint32_t(3)); }))); })), Value(Jmin(120.0, have2_8835)), Value(have2_8835)}; call(G.clamp_25, undefined, t4094, uint32_t(3)); })) / 2.0); put(E2_8752, Value(t4098), Value(t4097)); t4097; }); });
}
} }
(void)({ const Value t4099 = global(NM(2), SITE(2595)); ({ const Value t4100[] = {out8_8733, made(SHAPE(42), {X_8744, H6_8750, G15_8751, E2_8752, Value(m3_8746), top2_8739->v, peak3_8738->v})}; invoke(t4099, NM(406), SITE(2596), t4100, uint32_t(2)); }); });
Value humps_8755 = Value(array());
Value high4_8757 = Value(function(w281, "high4", 1, {humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2));
(void)({ const Value t4101 = high4_8757; set(out8_8733, NM(407), t4101, SITE(2597)); t4101; });
Value arcs_8758 = Value(array()); Value want_8759 = listed({Value(f366(c2_8726, seed2_8658)), Value(f366(n3_8729, seed2_8658))}); double turn4_8760 = ({ Value t4102 = element(want_8759, 1.0); (num(t4102) - num(element(want_8759, 0.0))); }); double tail3_8761 = Jmin(2400.0, (num(L2_8730) * 0.3)); double stop2_8762 = ((num(L2_8730) - tail3_8761) - 60.0);
Value x_8763 = Value(200.0); double psi_8764 = 0.0; Value side7_8765 = ({ const Value t4103 = r_8728; invoke(t4103, NM(359), SITE(2598), nullptr, uint32_t(0)); }); double pins_8766 = 0.0;
while (true) {
{
Value pin_8852 = ({ const Value t4130 = ({ const Value t4122 = ({ const Value t4115 = ({ const Value t4109 = get(R3_8727, NM(396), SITE(2599)); !truthy(t4109) ? t4109 : Value(({ Value t4108 = x_8763; less(t4108, ({ const Value t4107 = ({ Value t4105; t4105 = ({ const Value t4106 = get(get(R3_8727, NM(396), SITE(2600)), NM(408), SITE(2601)); if (t4106.none()) goto L4104; element(t4106, 0.0); }); L4104: t4105; }); !t4107.none() ? t4107 : Value(6000.0); }), 1); })); }); !truthy(t4115) ? t4115 : Value(({ double t4114 = (num(L2_8730) - num(x_8763)); less(Value(t4114), ({ const Value t4113 = ({ Value t4111; t4111 = ({ const Value t4112 = get(get(R3_8727, NM(396), SITE(2602)), NM(408), SITE(2603)); if (t4112.none()) goto L4110; element(t4112, 0.0); }); L4110: t4111; }); !t4113.none() ? t4113 : Value(7000.0); }), 1); })); }); !truthy(t4122) ? t4122 : Value(({ double t4121 = std::fabs(({ Value t4116 = x_8763; (num(t4116) - num(top2_8739->v)); })); less(Value(t4121), ({ const Value t4120 = ({ Value t4118; t4118 = ({ const Value t4119 = get(get(R3_8727, NM(396), SITE(2604)), NM(408), SITE(2605)); if (t4119.none()) goto L4117; element(t4119, 1.0); }); L4117: t4118; }); !t4120.none() ? t4120 : Value(1300.0); }), 1); })); }); !truthy(t4130) ? t4130 : ({ const bool t4129 = (pins_8766 > 0.0); t4129 ? Value(t4129) : ({ const Value t4123 = r_8728; ({ const Value t4124[] = {({ const Value t4128 = ({ Value t4126; t4126 = ({ const Value t4127 = get(get(R3_8727, NM(396), SITE(2606)), NM(408), SITE(2607)); if (t4127.none()) goto L4125; element(t4127, 2.0); }); L4125: t4126; }); !t4128.none() ? t4128 : Value(0.16); })}; invoke(t4123, NM(409), SITE(2608), t4124, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t4131 = pin_8852; !truthy(t4131) ? t4131 : Value(!truthy(pins_8766)); }))) {
(void)(pins_8766 = (2.0 + std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_8852)) {
(pins_8766 = (pins_8766 - 1.0));
} else {
(void)(pins_8766 = 0.0);
}
Value rad2_8853 = (truthy(pin_8852) ? ({ const Value t4132 = r_8728; ({ const Value t4133[] = {Value(13.0), Value(19.0)}; invoke(t4132, NM(410), SITE(2609), t4133, uint32_t(2)); }); }) : Value(({ Value t4136 = element(get(R3_8727, NM(108), SITE(2610)), 0.0); (num(t4136) * ({ double t4135 = ({ Value t4134 = element(get(R3_8727, NM(108), SITE(2611)), 1.0); (num(t4134) / num(element(get(R3_8727, NM(108), SITE(2612)), 0.0))); }); Jpow(t4135, num(call(r_8728, undefined, nullptr, uint32_t(0)))); })); }))); double want2_8854 = (turn4_8760 * num(({ const Value t4137[] = {Value((num(x_8763) / stop2_8762))}; call(G.clamp_25, undefined, t4137, uint32_t(1)); }))); double err_8855 = (want2_8854 - psi_8764); Value free4_8856 = (truthy(pin_8852) ? side7_8765 : ((std::fabs(err_8855) > 0.5) ? Value(Jsign(err_8855)) : (truthy(({ const Value t4138 = r_8728; ({ const Value t4139[] = {Value(0.62)}; invoke(t4138, NM(409), SITE(2613), t4139, uint32_t(1)); }); })) ? Value((-num(side7_8765))) : side7_8765)));
(void)(side7_8765 = free4_8856);
Value angle_8857 = (truthy(pin_8852) ? ({ const Value t4140 = r_8728; ({ const Value t4141[] = {Value(2.5), Value(3.0)}; invoke(t4140, NM(410), SITE(2614), t4141, uint32_t(2)); }); }) : Value(({ double t4145 = ({ Value t4144 = ({ const Value t4142 = r_8728; ({ const Value t4143[] = {Value(0.1), Value(0.62)}; invoke(t4142, NM(410), SITE(2615), t4143, uint32_t(2)); }); }); (num(t4144) * (truthy(get(R3_8727, NM(411), SITE(2616))) ? 1.6 : 1.0)); }); Jmin(t4145, (900.0 / num(rad2_8853))); }))); Value ramp_8858 = (truthy(pin_8852) ? Value(14.0) : ({ const Value t4146[] = {Value((num(rad2_8853) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp_25, undefined, t4146, uint32_t(3)); })); double len_8859 = ({ double t4148 = ({ double t4147 = ((num(angle_8857) * num(rad2_8853)) - num(ramp_8858)); Jmax(t4147, (num(ramp_8858) * 0.2)); }); (t4148 + (2.0 * num(ramp_8858))); });
if (less(add(x_8763, Value(len_8859)), Value(stop2_8762), 1)) {
break;
}
(void)({ const Value t4149 = arcs_8758; ({ const Value t4150[] = {made(SHAPE(43), {x_8763, Value(len_8859), ramp_8858, Value((num(side7_8765) / num(rad2_8853))), Value(psi_8764), rad2_8853, pin_8852})}; invoke(t4149, NM(5), SITE(2617), t4150, uint32_t(1)); }); });
(void)(psi_8764 = ({ double t4152 = psi_8764; (t4152 + ({ double t4151 = (num(side7_8765) / num(rad2_8853)); (t4151 * (len_8859 - num(ramp_8858))); })); }));
if (truthy(pin_8852)) {
(void)(side7_8765 = Value((-num(side7_8765))));
}
(void)(x_8763 = ({ Value t4159 = x_8763; add(t4159, add(Value(len_8859), (truthy(pin_8852) ? ({ const Value t4153 = r_8728; ({ const Value t4154[] = {Value(90.0), Value(260.0)}; invoke(t4153, NM(410), SITE(2618), t4154, uint32_t(2)); }); }) : Value(({ double t4158 = ({ double t4157 = (num(({ const Value t4155 = r_8728; ({ const Value t4156[] = {Value(0.2), Value(1.8)}; invoke(t4155, NM(410), SITE(2619), t4156, uint32_t(2)); }); })) * len_8859); (t4157 * num(get(R3_8727, NM(416), SITE(2620)))); }); (t4158 / (1.0 - num(get(R3_8727, NM(416), SITE(2621))))); }))))); }));
}
}
{
double ramp_8860 = Jmin(300.0, (tail3_8761 / 4.0)); double len_8861 = (tail3_8761 - 100.0);
(void)({ const Value t4160 = arcs_8758; ({ const Value t4161[] = {made(SHAPE(44), {Value((num(L2_8730) - tail3_8761)), Value(len_8861), Value(ramp_8860), Value(((turn4_8760 - psi_8764) / (len_8861 - ramp_8860))), Value(psi_8764), Value(std::fabs(((len_8861 - ramp_8860) / ({ const double t4162 = (turn4_8760 - psi_8764); truthy(t4162) ? t4162 : 1e-9; }))))})}; invoke(t4160, NM(5), SITE(2622), t4161, uint32_t(1)); }); });
}
if (((!truthy(get(R3_8727, NM(79), SITE(2623))) && !equal(get(out8_8733, NM(392), SITE(2624)), TX(40))) && !truthy(({ const Value t4163 = arcs_8758; ({ const Value t4164[] = {Value(function(w282, "", 1, {}, 2))}; invoke(t4163, NM(8), SITE(2625), t4164, uint32_t(1)); }); })))) {
{
Value d_8863 = ({ const Value t4165[] = {seed2_8658->v, add(Value(9100.0), get(c2_8726, NM(92), SITE(2626))), get(c2_8726, NM(333), SITE(2627))}; call(G.dice2_541, undefined, t4165, uint32_t(3)); }); bool hilly_8864 = (!!truthy(({ const Value t4166 = get(R3_8727, NM(411), SITE(2628)); truthy(t4166) ? t4166 : get(R3_8727, NM(396), SITE(2629)); })) && !truthy(get(R3_8727, NM(393), SITE(2630)))); bool vast_8865 = (!hilly_8864 && less(get(R3_8727, NM(416), SITE(2631)), Value(0.64), 3)); const Value t4167 = listOf((equal(get(out8_8733, NM(392), SITE(2632)), TX(167)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_8864 ? listed({Value(640.0), Value(1500.0)}) : (vast_8865 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_8866 = element(t4167, 0.0); Value hi_8867 = element(t4167, 1.0); double most_8868 = 1.0;
(void)({ const double t4168 = 0.0; set(arcs_8758, NM(7), Value(t4168), SITE(2633)); t4168; });
Value x2_8869 = ({ const Value t4169 = d_8863; ({ const Value t4170[] = {Value(120.0), Value(500.0)}; invoke(t4169, NM(410), SITE(2634), t4170, uint32_t(2)); }); }); double psi2_8870 = 0.0; Value side8_8871 = ({ const Value t4171 = d_8863; invoke(t4171, NM(359), SITE(2635), nullptr, uint32_t(0)); }); double run9_8872 = 0.0;
double room7_8873 = (hilly_8864 ? 0.62 : 0.55);
{ double n4_8878 = 0.0;
for (; (n4_8878 < 400.0); (n4_8878 = (n4_8878 + 1.0))) {
{
double rad2_8879 = (num(lo_8866) * ({ double t4173 = (num(hi_8867) / num(lo_8866)); Jpow(t4173, num(call(d_8863, undefined, nullptr, uint32_t(0)))); })); double err_8880 = ({ double t4175 = (turn4_8760 * num(({ const Value t4174[] = {Value((num(x2_8869) / stop2_8762))}; call(G.clamp_25, undefined, t4174, uint32_t(1)); }))); (t4175 - psi2_8870); });
(void)(side8_8871 = ((std::fabs(err_8880) > 0.3) ? Value(Jsign(err_8880)) : (truthy(({ const Value t4176 = d_8863; ({ const Value t4177[] = {Value(0.72)}; invoke(t4176, NM(409), SITE(2636), t4177, uint32_t(1)); }); })) ? Value((-num(side8_8871))) : side8_8871)));
if (((room7_8873 + (num(side8_8871) * err_8880)) < 0.16)) {
(void)(side8_8871 = Value((-num(side8_8871))));
}
double angle_8881 = ({ double t4182 = (room7_8873 + (num(side8_8871) * err_8880)); Jmin(Jmin(t4182, num((hilly_8864 ? ({ const Value t4178 = d_8863; ({ const Value t4179[] = {Value(0.3), Value(most_8868)}; invoke(t4178, NM(410), SITE(2637), t4179, uint32_t(2)); }); }) : ({ const Value t4180 = d_8863; ({ const Value t4181[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_8863, undefined, nullptr, uint32_t(0))))))}; invoke(t4180, NM(410), SITE(2638), t4181, uint32_t(2)); }); })))), (2100.0 / rad2_8879)); }); Value ramp2_8882 = ({ const Value t4183[] = {Value(((rad2_8879 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad2_8879))), Value(Jmax(330.0, (80000.0 / rad2_8879)))}; call(G.clamp_25, undefined, t4183, uint32_t(3)); }); double len2_8883 = ({ Value t4184 = add(Value((angle_8881 * rad2_8879)), ramp2_8882); Jmax(num(t4184), (2.2 * num(ramp2_8882))); });
if (less(add(x2_8869, Value(len2_8883)), Value(stop2_8762), 1)) {
break;
}
(void)({ const Value t4185 = arcs_8758; ({ const Value t4186[] = {made(SHAPE(44), {x2_8869, Value(len2_8883), ramp2_8882, Value((num(side8_8871) / rad2_8879)), Value(psi2_8870), Value(rad2_8879)})}; invoke(t4185, NM(5), SITE(2639), t4186, uint32_t(1)); }); });
(void)(psi2_8870 = ({ double t4188 = psi2_8870; (t4188 + ({ double t4187 = (num(side8_8871) / rad2_8879); (t4187 * (len2_8883 - num(ramp2_8882))); })); }));
if ((run9_8872 <= 0.0)) {
(void)(run9_8872 = (1.0 + std::floor((num(call(d_8863, undefined, nullptr, uint32_t(0))) * (vast_8865 ? 1.7 : 4.5)))));
}
(void)(x2_8869 = ({ Value t4195 = x2_8869; add(t4195, add(Value(len2_8883), (((run9_8872 = (run9_8872 - 1.0)) > 0.0) ? ({ const Value t4189 = d_8863; ({ const Value t4190[] = {Value(20.0), Value(170.0)}; invoke(t4189, NM(410), SITE(2640), t4190, uint32_t(2)); }); }) : (vast_8865 ? ({ const Value t4191 = d_8863; ({ const Value t4192[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R3_8727, NM(416), SITE(2641))) - 0.6)))))}; invoke(t4191, NM(410), SITE(2642), t4192, uint32_t(2)); }); }) : ({ const Value t4193 = d_8863; ({ const Value t4194[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R3_8727, NM(416), SITE(2643))))))}; invoke(t4193, NM(410), SITE(2644), t4194, uint32_t(2)); }); }))))); }));
}
} }
double from3_8874 = Jmax(num((less(x2_8869, Value(stop2_8762), 1) ? Value((num(L2_8730) - tail3_8761)) : x2_8869)), (stop2_8762 - 1500.0)); double rest5_8875 = ((num(L2_8730) - from3_8874) - 120.0); double ramp_8876 = Jmin(320.0, (rest5_8875 / 4.0)); double len_8877 = rest5_8875;
(void)({ const Value t4196 = arcs_8758; ({ const Value t4197[] = {made(SHAPE(44), {Value(from3_8874), Value(len_8877), Value(ramp_8876), Value(((turn4_8760 - psi2_8870) / (len_8877 - ramp_8876))), Value(psi2_8870), Value(std::fabs(((len_8877 - ramp_8876) / ({ const double t4198 = (turn4_8760 - psi2_8870); truthy(t4198) ? t4198 : 1e-9; }))))})}; invoke(t4196, NM(5), SITE(2645), t4197, uint32_t(1)); }); });
}
}
Value bend3_8767 = Value(function(w283, "bend3", 1, {arcs_8758, want_8759}, 2));
(void)({ const Value t4199 = bend3_8767; set(out8_8733, NM(417), t4199, SITE(2646)); t4199; });
(void)({ const Value t4200 = arcs_8758; set(out8_8733, NM(418), t4200, SITE(2647)); t4200; });
Value items_8768 = Value(array()); Value taken_8769 = Value(array());
(void)({ const Value t4201 = items_8768; set(out8_8733, NM(419), t4201, SITE(2648)); t4201; });

Value put5_8771 = Value(function(w286, "put5", 2, {c2_8726, items_8768}, 2));
Value fuelAt_8772 = ((!truthy(get(R3_8727, NM(420), SITE(2656))) && !truthy(get(R3_8727, NM(396), SITE(2657)))) ? Value(array()) : (truthy(get(R3_8727, NM(396), SITE(2655))) ? listed({Value(Jmax(1900.0, ({ Value t4204 = element(foot7_8740, 0.0); (num(t4204) - num(({ const Value t4202 = r_8728; ({ const Value t4203[] = {Value(900.0), Value(1800.0)}; invoke(t4202, NM(410), SITE(2649), t4203, uint32_t(2)); }); }))); }))), Value(({ double t4208 = (num(L2_8730) - 1900.0); Jmin(t4208, num(({ Value t4207 = element(foot7_8740, 1.0); add(t4207, ({ const Value t4205 = r_8728; ({ const Value t4206[] = {Value(900.0), Value(1800.0)}; invoke(t4205, NM(410), SITE(2650), t4206, uint32_t(2)); }); })); }))); }))}) : ({ const Value t4213 = ({ Arr* t4209 = array(1); spread(t4209, ({ const Value t4212 = ({ const Value t4210[] = {Value(Jmax(1.0, Jround((({ double t4211 = (num(L2_8730) / G.KM_540); (t4211 / num(get(R3_8727, NM(420), SITE(2652)))); }) + 0.15))))}; call(global(NM(136), SITE(2651)), undefined, t4210, uint32_t(1)); }); invoke(t4212, NM(421), SITE(2653), nullptr, uint32_t(0)); })); Value{t4209}; }); ({ const Value t4214[] = {Value(function(w287, "", 3, {r_8728, L2_8730}, 2))}; invoke(t4213, NM(41), SITE(2654), t4214, uint32_t(1)); }); })));
(void)({ const Value t4215 = fuelAt_8772; ({ const Value t4216[] = {Value(function(w288, "", 2, {L2_8730, high4_8757, taken_8769, R3_8727, put5_8771, r_8728, c2_8726, out8_8733, Value(reinterpret_cast<uint64_t>(NAMES13_8663), 0), items_8768, humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4215, NM(12), SITE(2658), t4216, uint32_t(1)); }); });
if (truthy(get(R3_8727, NM(396), SITE(2659)))) {
{
(void)({ Value t4223 = top2_8739->v; f286(TX(168), t4223, made(SHAPE(45), {({ Value t4222 = ({ const Value t4217 = r_8728; ({ const Value t4218[] = {({ const Value t4219 = get(NAMES13_8663->v, NM(396), SITE(2660)); truthy(t4219) ? t4219 : get(NAMES13_8663->v, NM(75), SITE(2661)); })}; invoke(t4217, NM(274), SITE(2662), t4218, uint32_t(1)); }); }); add(t4222, (truthy(({ const Value t4220 = r_8728; ({ const Value t4221[] = {Value(0.7)}; invoke(t4220, NM(409), SITE(2665), t4221, uint32_t(1)); }); })) ? element(get(NAMES13_8663->v, NM(422), SITE(2663)), 0.0) : element(get(NAMES13_8663->v, NM(422), SITE(2664)), 1.0))); }), Value(Jround(num(element(f281(top2_8739->v, humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 0.0))))}), c2_8726, items_8768); });
(void)({ Value t4224 = add(top2_8739->v, Value(130.0)); f286(TX(169), t4224, made(SHAPE(46), {TX(170)}), c2_8726, items_8768); });
if (truthy(get(get(R3_8727, NM(396), SITE(2666)), NM(423), SITE(2667)))) {
(void)({ Value t4228 = add(top2_8739->v, Value(40.0)); f286(TX(165), t4228, made(SHAPE(47), {get(get(R3_8727, NM(396), SITE(2668)), NM(423), SITE(2669)), Value(62.0), Value(std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t4225 = r_8728; ({ const Value t4226[] = {({ const Value t4227 = get(NAMES13_8663->v, NM(396), SITE(2670)); truthy(t4227) ? t4227 : get(NAMES13_8663->v, NM(75), SITE(2671)); })}; invoke(t4225, NM(274), SITE(2672), t4226, uint32_t(1)); }); })}), c2_8726, items_8768); });
}
(void)({ const Value t4229 = taken_8769; ({ const Value t4230[] = {listed({Value((num(top2_8739->v) - 500.0)), add(top2_8739->v, Value(500.0))})}; invoke(t4229, NM(5), SITE(2673), t4230, uint32_t(1)); }); });
}
}
if (truthy(get(R3_8727, NM(396), SITE(2674)))) {
{
Value pins2_8920 = ({ const Value t4231 = arcs_8758; ({ const Value t4232[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t4231, NM(4), SITE(2675), t4232, uint32_t(1)); }); });
(void)({ const Value t4233 = pins2_8920; ({ const Value t4234[] = {Value(function(w293, "", 2, {put5_8771, Value(reinterpret_cast<uint64_t>(top2_8739), 0), pins2_8920, high4_8757, humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751, c2_8726, items_8768}, 2))}; invoke(t4233, NM(12), SITE(2676), t4234, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4235 = get(R3_8727, NM(79), SITE(2677)); !truthy(t4235) ? t4235 : Value(!truthy(get(R3_8727, NM(424), SITE(2678)))); }))) {
{
Value name_8926 = f330(r_8728, ({ const Value t4236 = get(R3_8727, NM(425), SITE(2679)); truthy(t4236) ? t4236 : get(NAMES13_8663->v, NM(426), SITE(2680)); }), NAMES13_8663);
const Value t4242 = listOf((truthy(({ const Value t4241 = get(land_8660->v, NM(72), SITE(2681)); !truthy(t4241) ? t4241 : get(R3_8727, NM(70), SITE(2682)); })) ? listed({Value(({ double t4238 = ({ double t4237 = G.OPEN_207; (t4237 - num(element(G.PAVED_208, 0.0))); }); (t4238 - (truthy(f325(f339(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), TX(171), REG_8661)) ? G.OPEN_207 : 0.0)); })), Value(({ double t4240 = ({ double t4239 = G.OPEN_207; (t4239 - num(element(G.PAVED_208, 1.0))); }); (t4240 - (truthy(f325(f338(c2_8726, journeys9_8668, JOURNEYS_8662, seed2_8658), TX(171), REG_8661)) ? G.OPEN_207 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_8927 = element(t4242, 0.0); Value b_8928 = element(t4242, 1.0);
(void)f286(TX(40), a2_8927, made(SHAPE(48), {name_8926, Value((num(add(get(c2_8726, NM(78), SITE(2683)), L2_8730)) - num(b_8928)))}), c2_8726, items_8768);
}
}
if (truthy(get(R3_8727, NM(424), SITE(2684)))) {
(void)({ const Value t4243 = R3_8727; ({ const Value t4244[] = {out8_8733, made(SHAPE(49), {put5_8771, r_8728, seed2_8658->v, Value(function(w296, "name", 0, {r_8728, c2_8726, Value(reinterpret_cast<uint64_t>(NAMES13_8663), 0)}, 2)), Value(function(w297, "fuel", 2, {taken_8769, put5_8771, r_8728, c2_8726, Value(reinterpret_cast<uint64_t>(NAMES13_8663), 0), items_8768}, 2))})}; invoke(t4243, NM(424), SITE(2685), t4244, uint32_t(2)); }); });
}
Value build9_8773 = ({ const Value t4245 = get(R3_8727, NM(428), SITE(2686)); truthy(t4245) ? t4245 : Value(array()); });
for (Walk t4246(build9_8773); t4246.next();) { const Value t4247 = listOf(t4246.now()); Value kind4_8931 = element(t4247, 0.0); Value n4_8932 = element(t4247, 1.0); Value a2_8933 = element(t4247, 2.0); Value b_8934 = element(t4247, 3.0); Value da_8935 = element(t4247, 4.0); Value db5_8936 = element(t4247, 5.0);
{ double q2_8937 = std::floor(num(add(n4_8932, call(r_8728, undefined, nullptr, uint32_t(0)))));
for (; (q2_8937 > 0.0); (q2_8937 = (q2_8937 - 1.0))) {
{ double t_8938 = 0.0;
for (; (t_8938 < 14.0); (t_8938 = (t_8938 + 1.0))) {
{
Value len_8939 = ({ const Value t4250 = r_8728; ({ const Value t4251[] = {a2_8933, b_8934}; invoke(t4250, NM(410), SITE(2687), t4251, uint32_t(2)); }); }); Value x2_8940 = ({ const Value t4252 = r_8728; ({ const Value t4253[] = {Value(900.0), Value((num(L2_8730) - 900.0))}; invoke(t4252, NM(410), SITE(2688), t4253, uint32_t(2)); }); });
if (truthy(({ const Value t4256 = ({ const Value t4254 = arcs_8758; ({ const Value t4255[] = {Value(function(w298, "", 1, {x2_8940, len_8939}, 2))}; invoke(t4254, NM(8), SITE(2689), t4255, uint32_t(1)); }); }); truthy(t4256) ? t4256 : Value(!f284(x2_8940, len_8939, 260.0, L2_8730, taken_8769)); }))) {
continue;
}
if (equal(kind4_8931, TX(44))) {
{
double depth2_8942 = ({ Value t4261 = ({ const Value t4257 = r_8728; ({ const Value t4258[] = {da_8935, db5_8936}; invoke(t4257, NM(410), SITE(2690), t4258, uint32_t(2)); }); }); Jmin(num(t4261), ({ Value t4260 = element(f281(x2_8940, humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 0.0); (num(t4260) - num(({ const Value t4259 = get(R3_8727, NM(429), SITE(2691)); !t4259.none() ? t4259 : Value((-99.0)); }))); })); });
Value it_8943 = ({ double t4265 = (num(x2_8940) - (num(len_8939) / 2.0)); f286(kind4_8931, Value(t4265), made(SHAPE(50), {len_8939, Value(depth2_8942), ({ Value t4262 = add(get(c2_8726, NM(78), SITE(2692)), x2_8940); add(t4262, Value((num(len_8939) / 2.0))); }), ({ const Value t4263 = r_8728; ({ const Value t4264[] = {get(NAMES13_8663->v, NM(400), SITE(2693))}; invoke(t4263, NM(274), SITE(2694), t4264, uint32_t(1)); }); })}), c2_8726, items_8768); });
if (truthy(get(R3_8727, NM(16), SITE(2695)))) {
{
(void)({ const bool t4266 = true; set(it_8943, NM(350), Value(t4266), SITE(2696)); t4266; });
if (less(len_8939, Value(1450.0), 1)) {
{
Value H7_8944 = ({ const Value t4267 = r_8728; ({ Arr* t4268 = array(1); spread(t4268, get(R3_8727, NM(16), SITE(2697))); const Value t4268r = invoke(t4267, NM(410), SITE(2698), t4268->a, uint32_t(t4268->n)); keep(t4268); t4268r; }); }); double half5_8945 = Jmax(((num(H7_8944) * G.PI2_538) / 0.084), 500.0);
(void)({ const Value t4269 = humps_8755; ({ const Value t4270[] = {listed({add(x2_8940, Value(({ double t4271 = (((num(len_8939) / 2.0) - half5_8945) - 60.0); (t4271 * ((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half5_8945), H7_8944})}; invoke(t4269, NM(5), SITE(2699), t4270, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t4276 = (num(x2_8940) - (num(len_8939) / 2.0)); f286(kind4_8931, Value(t4276), made(SHAPE(51), {len_8939, ({ Value t4272 = add(get(c2_8726, NM(78), SITE(2700)), x2_8940); add(t4272, Value((num(len_8939) / 2.0))); }), ({ Value t4275 = f330(r_8728, ({ const Value t4273 = get(R3_8727, NM(431), SITE(2701)); truthy(t4273) ? t4273 : get(c2_8726, NM(68), SITE(2702)); }), NAMES13_8663); add(t4275, ({ const Value t4274 = get(land_8660->v, NM(432), SITE(2703)); !t4274.none() ? t4274 : TX(172); })); })}), c2_8726, items_8768); });
}
break;
}
} }
} }
}
Value seen2_8774 = construct(global(NM(433), SITE(2704)), nullptr, uint32_t(0)); Value sights8_8775 = ({ const Value t4277 = get(R3_8727, NM(434), SITE(2705)); ({ const Value t4278[] = {Value(function(w299, "", 1, {c2_8726, Value(reinterpret_cast<uint64_t>(owners_8685), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0)}, 2))}; invoke(t4277, NM(4), SITE(2706), t4278, uint32_t(1)); }); });
Value was_8776 = Value(array());
Value put__8777 = Value(array());
if (truthy(lengthOf(sights8_8775, SITE(2707)))) {
{ Box* x2_8950 = box((truthy(get(R3_8727, NM(436), SITE(2715))) ? ({ const Value t4287 = r_8728; ({ Arr* t4288 = array(1); spread(t4288, get(R3_8727, NM(436), SITE(2712))); const Value t4288r = invoke(t4287, NM(410), SITE(2713), t4288->a, uint32_t(t4288->n)); keep(t4288); t4288r; }); }) : ({ const Value t4289 = r_8728; ({ const Value t4290[] = {Value(2500.0), Value(7000.0)}; invoke(t4289, NM(410), SITE(2714), t4290, uint32_t(2)); }); })));
for (bool t4286 = false;; t4286 = true) { if (t4286) { x2_8950 = box(x2_8950->v); (void)(x2_8950->v = ({ Value t4285 = x2_8950->v; add(t4285, (truthy(get(R3_8727, NM(79), SITE(2711))) ? ({ const Value t4279 = r_8728; ({ const Value t4280[] = {Value(1400.0), Value(2400.0)}; invoke(t4279, NM(410), SITE(2708), t4280, uint32_t(2)); }); }) : ({ Value t4284 = ({ const Value t4281 = get(R3_8727, NM(275), SITE(2709)); truthy(t4281) ? t4281 : Value(3200.0); }); add(t4284, Value(({ Value t4283 = ({ const Value t4282 = get(R3_8727, NM(435), SITE(2710)); truthy(t4282) ? t4282 : Value(5200.0); }); (num(t4283) * (-std::log((1.0 - (0.95 * num(call(r_8728, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t4291 = x2_8950->v; less(t4291, Value((num(L2_8730) - (truthy(get(R3_8727, NM(436), SITE(2716))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f302(sights8_8775, seen2_8774, x2_8950, was_8776, put__8777), SITE(2717)))) {
{
if (truthy(({ const Value t4292 = sights8_8775; ({ const Value t4293[] = {Value(function(w305, "", 1, {seen2_8774}, 2))}; invoke(t4292, NM(276), SITE(2718), t4293, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t4296 = listOf(({ const Value t4294 = r_8728; ({ const Value t4295[] = {f302(sights8_8775, seen2_8774, x2_8950, was_8776, put__8777)}; invoke(t4294, NM(274), SITE(2719), t4295, uint32_t(1)); }); })); Value what_8952 = element(t4296, 0.0); Value a2_8953 = element(t4296, 1.0); Value b_8954 = element(t4296, 2.0); Value flat9_8955 = element(t4296, 3.0); Value z_8956 = ({ const Value t4297 = r_8728; ({ const Value t4298[] = {a2_8953, b_8954}; invoke(t4297, NM(410), SITE(2720), t4298, uint32_t(2)); }); });
(void)({ const Value t4299 = was_8776; ({ const Value t4300[] = {what_8952}; invoke(t4299, NM(5), SITE(2721), t4300, uint32_t(1)); }); });
if (truthy(({ const bool t4303 = !truthy(({ const Value t4301 = G.MANY3_259; ({ const Value t4302[] = {what_8952}; invoke(t4301, NM(10), SITE(2722), t4302, uint32_t(1)); }); })); t4303 ? Value(t4303) : get(R3_8727, NM(79), SITE(2723)); }))) {
(void)({ const Value t4304 = seen2_8774; ({ const Value t4305[] = {what_8952}; invoke(t4304, NM(437), SITE(2724), t4305, uint32_t(1)); }); });
}
if (truthy(({ const Value t4309 = ({ const Value t4306 = get(R3_8727, NM(16), SITE(2725)); !truthy(t4306) ? t4306 : Value(less(z_8956, Value(130.0), 0)); }); !truthy(t4309) ? t4309 : ({ const Value t4307 = items_8768; ({ const Value t4308[] = {Value(function(w306, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8950), 0)}, 2))}; invoke(t4307, NM(8), SITE(2726), t4308, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4310 = was_8776; invoke(t4310, NM(188), SITE(2727), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat9_8955, TX(173))) {
{
if (({ Value t4311 = element(f281(x2_8950->v, humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 0.0); less(t4311, add(get(get(R3_8727, NM(400), SITE(2728)), NM(401), SITE(2729)), Value(14.0)), 1); })) {
{
(void)({ const Value t4312 = was_8776; invoke(t4312, NM(188), SITE(2730), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat9_8955)) {
{
double low9_8963 = 9.0; Value x12_8964 = x2_8950->v;
{ double q2_8965 = (-10.0);
for (; (q2_8965 <= 10.0); (q2_8965 = (q2_8965 + 1.0))) {
{
Value e_8966 = ({ const Value t4314[] = {({ Value t4315 = x2_8950->v; add(t4315, Value((q2_8965 * 120.0))); }), Value(Jmin(1500.0, num(x2_8950->v))), Value(({ double t4316 = (num(L2_8730) - 1500.0); Jmax(t4316, num(x2_8950->v)); }))}; call(G.clamp_25, undefined, t4314, uint32_t(3)); }); double v_8967 = num(({ Value t4321 = ({ const Value t4317 = global(NM(39), SITE(2731)); ({ Arr* t4318 = array(1); spread(t4318, ({ const Value t4319 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t4320[] = {Value(function(w307, "", 1, {high4_8757, e_8966, humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4319, NM(41), SITE(2732), t4320, uint32_t(1)); }); })); const Value t4318r = invoke(t4317, NM(260), SITE(2733), t4318->a, uint32_t(t4318->n)); keep(t4318); t4318r; }); }); add(t4321, Value((std::fabs(q2_8965) * 0.0004))); }));
if ((v_8967 < low9_8963)) {
{
(void)(low9_8963 = v_8967);
(void)(x12_8964 = e_8966);
}
}
}
} }
if ((low9_8963 > 0.034)) {
{
(void)({ const Value t4322 = was_8776; invoke(t4322, NM(188), SITE(2734), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_8950->v = x12_8964);
}
}
}
if (({ Value t4326 = lengthOf(was_8776, SITE(2735)); less(t4326, Value(Jmin(4.0, (num(get(({ const Value t4323[] = {({ const Value t4324 = sights8_8775; ({ const Value t4325[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4324, NM(41), SITE(2736), t4325, uint32_t(1)); }); })}; construct(global(NM(433), SITE(2737)), t4323, uint32_t(1)); }), NM(160), SITE(2738))) - 1.0))), 1); })) {
(void)({ const Value t4327 = was_8776; invoke(t4327, NM(208), SITE(2739), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t4330 = f300(what_8952, x2_8950->v, put__8777); truthy(t4330) ? t4330 : ({ const Value t4328 = put__8777; ({ const Value t4329[] = {Value(function(w309, "", 1, {Value(reinterpret_cast<uint64_t>(x2_8950), 0)}, 2))}; invoke(t4328, NM(8), SITE(2740), t4329, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t4331 = was_8776; invoke(t4331, NM(188), SITE(2741), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t4332 = x2_8950->v; add(t4332, Value((num(z_8956) * 0.9))); }), L2_8730, 0) && !(equal(what_8952, TX(174)) && !f284(x2_8950->v, Value(900.0), 100.0, L2_8730, taken_8769)))) {
(void)({ const Value t4333 = put__8777; ({ const Value t4334[] = {listed({what_8952, x2_8950->v})}; invoke(t4333, NM(5), SITE(2742), t4334, uint32_t(1)); }); });
(void)({ Value t4337 = x2_8950->v; f286(TX(165), t4337, made(SHAPE(47), {what_8952, z_8956, Value(std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t4335 = listed({TX(175), TX(176), TX(177), TX(178), TX(179), TX(180)}); ({ const Value t4336[] = {what_8952}; invoke(t4335, NM(249), SITE(2744), t4336, uint32_t(1)); }); })) ? f330(r_8728, get(c2_8726, NM(68), SITE(2743)), NAMES13_8663) : TX(26))}), c2_8726, items_8768); });
}
}
} }
}
{ double x2_8971 = ({ Value t4345 = ({ const Value t4343 = r_8728; ({ const Value t4344[] = {Value(3.0), Value(7.0)}; invoke(t4343, NM(410), SITE(2746), t4344, uint32_t(2)); }); }); (num(t4345) * G.KM_540); });
for (; ({ double t4346 = x2_8971; (t4346 < (num(L2_8730) - 2000.0)); }); (void)(x2_8971 = ({ double t4341 = x2_8971; (t4341 + ({ Value t4340 = ({ const Value t4338 = r_8728; ({ const Value t4339[] = {Value(9.0), Value(15.0)}; invoke(t4338, NM(410), SITE(2745), t4339, uint32_t(2)); }); }); (num(t4340) * G.KM_540); })); }))) {
{
double at15_8972 = 0.0; double low9_8973 = 1.0;
if (!equal(get(land_8660->v, NM(438), SITE(2747)), Value(false))) {
{ double q2_8974 = 0.0;
for (; (q2_8974 < 17.0); (q2_8974 = (q2_8974 + 1.0))) {
{
double y_8975 = ({ double t4349 = x2_8971; (t4349 + (({ double t4348 = (truthy(double(i32(q2_8974) & i32(1.0))) ? 1.0 : (-1.0)); (t4348 * double(i32((q2_8974 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_8975 < 1500.0) || (y_8975 > (num(L2_8730) - 1500.0))) || equal(({ Value t4351; t4351 = ({ const Value t4352 = land_8660->v; const Value t4353 = get(t4352, NM(398), SITE(2748)); if (t4353.none()) goto L4350; ({ const Value t4354[] = {out8_8733, Value(y_8975)}; call(t4353, t4352, t4354, uint32_t(2)); }); }); L4350: t4351; }), Value(false)))) {
continue;
}
double v_8976 = num(({ Value t4359 = ({ const Value t4355 = global(NM(39), SITE(2749)); ({ Arr* t4356 = array(1); spread(t4356, ({ const Value t4357 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4358[] = {Value(function(w310, "", 1, {high4_8757, Value(y_8975), humps_8755, Value(m3_8746), X_8744, E2_8752, H6_8750, G15_8751}, 2))}; invoke(t4357, NM(41), SITE(2750), t4358, uint32_t(1)); }); })); const Value t4356r = invoke(t4355, NM(260), SITE(2751), t4356->a, uint32_t(t4356->n)); keep(t4356); t4356r; }); }); add(t4359, Value((q2_8974 * 0.0004))); }));
if (((v_8976 < low9_8973) && !truthy(({ const Value t4360 = taken_8769; ({ const Value t4361[] = {Value(function(w311, "", 1, {Value(y_8975)}, 2))}; invoke(t4360, NM(8), SITE(2752), t4361, uint32_t(1)); }); })))) {
{
(void)(low9_8973 = v_8976);
(void)(at15_8972 = y_8975);
}
}
}
} }
}
if (truthy(({ const Value t4363 = ({ const double t4362 = at15_8972; !truthy(t4362) ? Value(t4362) : Value((low9_8973 < 0.06)); }); !truthy(t4363) ? t4363 : Value(f284(Value(at15_8972), Value(200.0), 200.0, L2_8730, taken_8769)); }))) {
(void)({ double t4365 = at15_8972; f286(TX(18), Value(t4365), made(SHAPE(52), {f330(r_8728, get(c2_8726, NM(68), SITE(2753)), NAMES13_8663), Value(std::floor((num(({ const Value t4364[] = {seed2_8658->v, Value(77.0), Value(Jround(at15_8972))}; call(G.hash_29, undefined, t4364, uint32_t(3)); })) * 1000000.0)))}), c2_8726, items_8768); });
}
}
} }
if (truthy(get(R3_8727, NM(439), SITE(2754)))) {
{ double q2_8979 = 0.0;
for (; (q2_8979 < 2.0); (q2_8979 = (q2_8979 + 1.0))) {
{
Value x2_8980 = ({ const Value t4367 = r_8728; ({ const Value t4368[] = {Value(3000.0), Value((num(L2_8730) - 2500.0))}; invoke(t4367, NM(410), SITE(2755), t4368, uint32_t(2)); }); });
if (f284(x2_8980, Value(100.0), 150.0, L2_8730, taken_8769)) {
(void)f286(TX(169), x2_8980, made(SHAPE(46), {f330(r_8728, get(c2_8726, NM(68), SITE(2756)), NAMES13_8663)}), c2_8726, items_8768);
}
}
} }
}
(void)({ const Value t4369 = Value(array()); set(out8_8733, NM(387), t4369, SITE(2757)); t4369; });
{ double x2_8981 = ({ Value t4373 = ({ const Value t4371 = r_8728; ({ const Value t4372[] = {Value(1.0), Value(9.0)}; invoke(t4371, NM(410), SITE(2758), t4372, uint32_t(2)); }); }); (num(t4373) * G.KM_540); });
for (; ({ double t4374 = x2_8981; (t4374 < (num(L2_8730) - 3000.0)); }); ) {
{
double len_8982 = ({ Value t4377 = ({ const Value t4375 = r_8728; ({ const Value t4376[] = {Value(3.0), Value(11.0)}; invoke(t4375, NM(410), SITE(2759), t4376, uint32_t(2)); }); }); (num(t4377) * G.KM_540); });
(void)({ const Value t4378 = get(out8_8733, NM(387), SITE(2760)); ({ const Value t4379[] = {made(SHAPE(53), {Value(x2_8981), Value(({ double t4380 = (num(L2_8730) - 500.0); Jmin(t4380, (x2_8981 + len_8982)); })), ({ const bool t4383 = !!truthy(get(R3_8727, NM(441), SITE(2761))); t4383 ? Value(t4383) : ({ const Value t4381 = r_8728; ({ const Value t4382[] = {Value(0.3)}; invoke(t4381, NM(409), SITE(2762), t4382, uint32_t(1)); }); }); })})}; invoke(t4378, NM(5), SITE(2763), t4379, uint32_t(1)); }); });
(void)(x2_8981 = ({ double t4387 = x2_8981; (t4387 + (len_8982 + ({ Value t4386 = ({ const Value t4384 = r_8728; ({ const Value t4385[] = {Value(4.0), Value(16.0)}; invoke(t4384, NM(410), SITE(2764), t4385, uint32_t(2)); }); }); (num(t4386) * G.KM_540); }))); }));
}
} }
if (truthy(({ const Value t4389 = ({ const Value t4388 = get(R3_8727, NM(396), SITE(2765)); truthy(t4388) ? t4388 : get(R3_8727, NM(79), SITE(2766)); }); truthy(t4389) ? t4389 : get(R3_8727, NM(442), SITE(2767)); }))) {
(void)({ const double t4390 = 0.0; set(get(out8_8733, NM(387), SITE(2768)), NM(7), Value(t4390), SITE(2769)); t4390; });
}
(void)({ const Value t4391 = Value(array()); set(out8_8733, NM(443), t4391, SITE(2770)); t4391; });
{ double x2_8983 = 0.0;
for (; less(Value(x2_8983), L2_8730, 0); (void)(x2_8983 = ({ double t4395 = x2_8983; (t4395 + ({ Value t4394 = ({ const Value t4392 = r_8728; ({ const Value t4393[] = {Value(3.0), Value(12.0)}; invoke(t4392, NM(410), SITE(2771), t4393, uint32_t(2)); }); }); (num(t4394) * G.KM_540); })); }))) {
(void)({ const Value t4397 = get(out8_8733, NM(443), SITE(2772)); ({ const Value t4398[] = {({ Obj* t4399 = object(2); t4399->put(NM(0), Value(x2_8983)); copyInto(t4399, ({ const Value t4400 = r_8728; ({ const Value t4401[] = {(equal(get(out8_8733, NM(392), SITE(2775)), TX(167)) ? listed({G.ASPHALT_544, G.ASPHALT_544, G.CONCRETE_545}) : (truthy(get(R3_8727, NM(445), SITE(2774))) ? listed({G.WORN_546, G.BROKEN_547, G.BROKEN_547}) : (truthy(get(R3_8727, NM(444), SITE(2773))) ? listed({G.ASPHALT_544, G.WORN_546, G.WORN_546}) : listed({G.ASPHALT_544, G.ASPHALT_544, G.WORN_546}))))}; invoke(t4400, NM(274), SITE(2776), t4401, uint32_t(1)); }); })); Value{t4399}; })}; invoke(t4397, NM(5), SITE(2777), t4398, uint32_t(1)); }); });
} }
if (truthy(get(R3_8727, NM(446), SITE(2778)))) {
(void)({ const Value t4402 = get(out8_8733, NM(443), SITE(2779)); ({ const Value t4403[] = {Value(function(w312, "", 2, {r_8728, R3_8727}, 2))}; invoke(t4402, NM(12), SITE(2780), t4403, uint32_t(1)); }); });
}
(void)({ const Value t4406 = ({ Value t4404 = get(out8_8733, NM(443), SITE(2781)); Value t4405 = get(out8_8733, NM(392), SITE(2782)); f7(t4404, land_8660->v, R3_8727, t4405, seed2_8658->v, id_8725, L2_8730, items_8768); }); set(out8_8733, NM(443), t4406, SITE(2783)); t4406; });
for (Walk t4407(get(out8_8733, NM(443), SITE(2784))); t4407.next();) { Value q2_8986 = t4407.now();
if (less(get(q2_8986, NM(0), SITE(2785)), Value(0.0), 1)) {
(void)({ const double t4410 = ({ double t4409 = (Jround((num(({ Value t4408 = get(c2_8726, NM(78), SITE(2786)); add(t4408, get(q2_8986, NM(0), SITE(2787))); })) / 10.0)) * 10.0); (t4409 - num(get(c2_8726, NM(78), SITE(2788)))); }); set(q2_8986, NM(0), Value(t4410), SITE(2789)); t4410; });
}
}
(void)({ const Value t4412 = ({ Value t4411 = get(out8_8733, NM(392), SITE(2790)); f1(land_8660->v, R3_8727, t4411, seed2_8658->v, id_8725, L2_8730, items_8768); }); set(out8_8733, NM(447), t4412, SITE(2791)); t4412; });
if (truthy(get(R3_8727, NM(26), SITE(2792)))) {
(void)f322(out8_8733, put5_8771, seed2_8658);
}
Value tunnels_8779 = ({ const Value t4413 = items_8768; ({ const Value t4414[] = {Value(function(w313, "", 1, {}, 2))}; invoke(t4413, NM(4), SITE(2793), t4414, uint32_t(1)); }); }); Value base9_8780 = (equal(get(out8_8733, NM(392), SITE(2807)), TX(167)) ? ({ const Value t4421 = ({ Value t4416; t4416 = ({ const Value t4417 = get(land_8660->v, NM(448), SITE(2794)); if (t4417.none()) goto L4415; get(t4417, NM(449), SITE(2795)); }); L4415: t4416; }); !t4421.none() ? t4421 : Value((truthy(({ const Value t4420 = ({ const Value t4418 = r_8728; ({ const Value t4419[] = {Value((truthy(get(R3_8727, NM(350), SITE(2797))) ? 0.6 : 0.35))}; invoke(t4418, NM(409), SITE(2798), t4419, uint32_t(1)); }); }); !truthy(t4420) ? t4420 : get(land_8660->v, NM(450), SITE(2799)); })) ? 0.0 : (truthy(get(R3_8727, NM(350), SITE(2796))) ? 130.0 : 120.0))); }) : (equal(get(out8_8733, NM(392), SITE(2806)), TX(40)) ? ({ const Value t4425 = ({ Value t4423; t4423 = ({ const Value t4424 = get(land_8660->v, NM(448), SITE(2800)); if (t4424.none()) goto L4422; get(t4424, NM(79), SITE(2801)); }); L4422: t4423; }); !t4425.none() ? t4425 : Value(50.0); }) : ({ const Value t4430 = get(R3_8727, NM(448), SITE(2802)); !t4430.none() ? t4430 : (equal(get(out8_8733, NM(392), SITE(2805)), TX(168)) ? Value(80.0) : ({ const Value t4429 = ({ Value t4427; t4427 = ({ const Value t4428 = get(land_8660->v, NM(448), SITE(2803)); if (t4428.none()) goto L4426; get(t4428, NM(451), SITE(2804)); }); L4426: t4427; }); !t4429.none() ? t4429 : Value(100.0); })); })));
Value zones_8781 = listed({listed({Value(0.0), base9_8780})});
for (Walk t4431(arcs_8758); t4431.next();) { Value o_8991 = t4431.now();
if (truthy(({ const bool t4432 = less(get(o_8991, NM(414), SITE(2808)), Value(900.0), 0); !t4432 ? Value(t4432) : base9_8780; }))) {
{
double v_8992 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_8991, NM(414), SITE(2809))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_8992), base9_8780, 0)) {
(void)({ double t4434 = (num(get(o_8991, NM(0), SITE(2810))) - 120.0); f314(Value(t4434), ({ Value t4433 = get(o_8991, NM(0), SITE(2811)); add(t4433, get(o_8991, NM(11), SITE(2812))); }), Jmax(30.0, v_8992), zones_8781); });
}
}
}
}
for (Walk t4435(tunnels_8779); t4435.next();) { Value t_8993 = t4435.now();
(void)({ double t4437 = (num(get(t_8993, NM(0), SITE(2813))) - 250.0); Value t4438 = ({ Value t4436 = get(t_8993, NM(0), SITE(2814)); add(t4436, get(t_8993, NM(11), SITE(2815))); }); f314(Value(t4437), t4438, (equal(get(out8_8733, NM(392), SITE(2816)), TX(167)) ? 100.0 : 70.0), zones_8781); });
}
(void)({ const Value t4439 = get(out8_8733, NM(443), SITE(2817)); ({ const Value t4440[] = {Value(function(w315, "", 2, {out8_8733, L2_8730, zones_8781}, 2))}; invoke(t4439, NM(12), SITE(2818), t4440, uint32_t(1)); }); });
if (equal(get(out8_8733, NM(392), SITE(2819)), TX(40))) {
{
(void)f314(Value(0.0), Value(600.0), 70.0, zones_8781);
(void)f314(Value((num(L2_8730) - 600.0)), L2_8730, 70.0, zones_8781);
}
}
Value cuts2_8783 = ({ const Value t4441 = zones_8781; ({ const Value t4442[] = {Value(1.0)}; invoke(t4441, NM(197), SITE(2820), t4442, uint32_t(1)); }); }); Value marks5_8784 = ({ const Value t4450 = ({ const Value t4448 = ({ Arr* t4443 = array(1); spread(t4443, ({ const Value t4444[] = {({ Arr* t4445 = array(2); t4445->push(Value(0.0)); spread(t4445, ({ const Value t4446 = cuts2_8783; ({ const Value t4447[] = {Value(function(w316, "", 1, {}, 2))}; invoke(t4446, NM(452), SITE(2821), t4447, uint32_t(1)); }); })); Value{t4445}; })}; construct(global(NM(433), SITE(2822)), t4444, uint32_t(1)); })); Value{t4443}; }); ({ const Value t4449[] = {Value(function(w317, "", 2, {}, 2))}; invoke(t4448, NM(21), SITE(2823), t4449, uint32_t(1)); }); }); ({ const Value t4451[] = {Value(function(w318, "", 1, {L2_8730}, 2))}; invoke(t4450, NM(4), SITE(2824), t4451, uint32_t(1)); }); }); Value lim22_8785 = ({ const Value t4452 = marks5_8784; ({ const Value t4453[] = {Value(function(w319, "", 1, {base9_8780, cuts2_8783}, 2))}; invoke(t4452, NM(41), SITE(2825), t4453, uint32_t(1)); }); });
(void)({ const Value t4454 = Value(array()); set(out8_8733, NM(453), t4454, SITE(2826)); t4454; });
{ double i_9005 = 0.0;
for (; ({ double t4456 = i_9005; less(Value(t4456), lengthOf(marks5_8784, SITE(2827)), 0); }); (i_9005 = (i_9005 + 1.0))) {
{
Value l_9006 = ({ const Value t4457 = get(out8_8733, NM(453), SITE(2828)); ({ const Value t4458[] = {Value((-1.0))}; invoke(t4457, NM(6), SITE(2829), t4458, uint32_t(1)); }); });
if (truthy(({ const Value t4468 = l_9006; !truthy(t4468) ? t4468 : ({ const bool t4467 = ({ Value t4459 = get(l_9006, NM(150), SITE(2830)); equal(t4459, element(lim22_8785, i_9005)); }); t4467 ? Value(t4467) : ({ const Value t4466 = ({ const Value t4464 = ({ const bool t4461 = (({ Value t4460 = element(lim22_8785, i_9005); less(t4460, get(l_9006, NM(150), SITE(2831)), 1); }) || !truthy(element(lim22_8785, i_9005))); !t4461 ? Value(t4461) : get(l_9006, NM(150), SITE(2832)); }); !truthy(t4464) ? t4464 : Value((({ Value t4463 = ({ const Value t4462 = element(marks5_8784, (i_9005 + 1.0)); !t4462.none() ? t4462 : L2_8730; }); (num(t4463) - num(element(marks5_8784, i_9005))); }) < 400.0)); }); !truthy(t4466) ? t4466 : Value(({ double t4465 = (i_9005 + 1.0); less(Value(t4465), lengthOf(marks5_8784, SITE(2833)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t4469 = get(out8_8733, NM(453), SITE(2834)); ({ const Value t4470[] = {made(SHAPE(54), {element(marks5_8784, i_9005), element(lim22_8785, i_9005)})}; invoke(t4469, NM(5), SITE(2835), t4470, uint32_t(1)); }); });
}
} }
(void)({ const Value t4471 = get(out8_8733, NM(453), SITE(2836)); ({ const Value t4472[] = {Value(function(w320, "", 2, {c2_8726, put5_8771, items_8768, Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0)}, 2))}; invoke(t4471, NM(12), SITE(2837), t4472, uint32_t(1)); }); });
(void)({ const Value t4473 = items_8768; ({ const Value t4474[] = {Value(function(w321, "", 2, {}, 2))}; invoke(t4473, NM(21), SITE(2838), t4474, uint32_t(1)); }); });
return out8_8733;
}
Value w267(const Call& c) { (void)c; Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* NAMES13_8663 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* levels_8669 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* wished_8682 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* owners_8685 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f267(c[0], REG_8661, seed2_8658, NAMES13_8663, land_8660, N8_8676, journeys9_8668, JOURNEYS_8662, levels_8669, wished_8682, owners_8685)); }
// function 17259
Value w315(const Call& c) { (void)c;   const Value out8_8733 = c.fn->held_()[0]; const Value L2_8730 = c.fn->held_()[1]; const Value zones_8781 = c.fn->held_()[2];  Value q2_8994 = c[0]; Value i_8995 = c[1]; 
if ((equal(get(q2_8994, NM(18), SITE(2927)), TX(187)) || equal(get(q2_8994, NM(18), SITE(2928)), TX(5)))) {
(void)({ Value t4666 = get(q2_8994, NM(0), SITE(2929)); f314(t4666, ({ const Value t4665 = ({ Value t4662; t4662 = ({ const Value t4664 = ({ Value t4663 = get(out8_8733, NM(443), SITE(2930)); element(t4663, add(i_8995, Value(1.0))); }); if (t4664.none()) goto L4661; get(t4664, NM(0), SITE(2931)); }); L4661: t4662; }); !t4665.none() ? t4665 : L2_8730; }), 80.0, zones_8781); });
}
return undefined;
}
// beach4 16909
Value f344(Value q2_9094, Box* REG_8661) { 
return ({ const Value t4801 = f343(q2_9094, REG_8661); !truthy(t4801) ? t4801 : Value(!truthy(f325(q2_9094, TX(193), REG_8661))); });
}
// laneEnds 17363
Value f376(Value a2_9177, Value b_9178, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* land_8660, Box* REG_8661) { 
Value out8_9179 = Value(array());
Box* c2_9180 = box(f368(a2_9177, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694));
{ double n3_9181 = 0.0;
for (; truthy(({ const bool t4925 = (n3_9181 < 9.0); !t4925 ? Value(t4925) : c2_9180->v; })); (n3_9181 = (n3_9181 + 1.0))) {
{
Value l_9182 = ({ const Value t4927 = c2_9180->v; Value t4926 = get(t4927, NM(483), SITE(3166)); if (!truthy(t4926)) { t4926 = ({ const Value t4928 = Value(function(w377, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9180), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2)); call(t4928, undefined, nullptr, uint32_t(0)); }); set(t4927, NM(483), t4926, SITE(3167)); } t4926; });
for (Walk t4929(l_9182); t4929.next();) { Value q2_9192 = t4929.now();
if ((less(get(q2_9192, NM(64), SITE(3168)), a2_9177, 3) && less(get(q2_9192, NM(64), SITE(3169)), b_9178, 2))) {
(void)({ const Value t4930 = out8_9179; ({ const Value t4931[] = {q2_9192}; invoke(t4930, NM(5), SITE(3170), t4931, uint32_t(1)); }); });
}
}
if (less(get(c2_9180->v, NM(65), SITE(3171)), b_9178, 3)) {
break;
}
(void)(c2_9180->v = f368(add(get(c2_9180->v, NM(65), SITE(3172)), Value(1.0)), here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694));
}
} }
return out8_9179;
}
Value w376(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f376(c[0], c[1], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661)); }
// orbit 17523
Value w413(const Call& c) { Globals& G = *now_; (void)c;   const double d_9300 = num(c.fn->held_()[0]);  const Value t5062 = listOf(c[0]); Value l0_9319 = element(t5062, 0.0); Value n3_9320 = element(t5062, 1.0); Value a2_9321 = element(t5062, 2.0); Value k_9322 = element(t5062, 3.0); Value w_9323 = element(t5062, 4.0); Value i_9324 = element(t5062, 5.0); Value N8_9325 = element(t5062, 6.0); 
double M__9326 = f412(Value((num(add(l0_9319, Value((num(n3_9320) * d_9300)))) - num(w_9323)))); double v_9327 = ({ double t5064 = ({ double t5063 = f412(add(l0_9319, Value((num(n3_9320) * d_9300)))); (t5063 + ((2.0 * num(k_9322)) * std::sin(M__9326))); }); (t5064 + (((1.25 * num(k_9322)) * num(k_9322)) * std::sin((2.0 * M__9326)))); }); double r_9328 = ({ double t5065 = (num(a2_9321) * (1.0 - (num(k_9322) * num(k_9322)))); (t5065 / (1.0 + (num(k_9322) * std::cos((v_9327 - (num(w_9323) * G.RAD2_539)))))); });
return listed({Value((r_9328 * std::cos(v_9327))), Value((r_9328 * std::sin(v_9327))), Value(({ double t5066 = (r_9328 * std::sin((num(i_9324) * G.RAD2_539))); (t5066 * std::sin((v_9327 - (num(N8_9325) * G.RAD2_539)))); })), Value(r_9328)});
}
// all6 21939
Value f478(Value c2_9855, Value Y_9853, double N8_9850, Value bot_9854, Value x02_9851, double SP_9852) { 
(void)({ const Value t6607 = c2_9855; invoke(t6607, NM(141), SITE(4536), nullptr, uint32_t(0)); });
(void)({ const Value t6608 = c2_9855; ({ const Value t6609[] = {f476(0.0, x02_9851, SP_9852), element(Y_9853, 0.0)}; invoke(t6608, NM(148), SITE(4537), t6609, uint32_t(2)); }); });
{ double i_9893 = 1.0;
for (; (i_9893 < N8_9850); (i_9893 = (i_9893 + 1.0))) {
(void)({ const Value t6611 = c2_9855; ({ const Value t6612[] = {f476(i_9893, x02_9851, SP_9852), element(Y_9853, i_9893)}; invoke(t6611, NM(147), SITE(4538), t6612, uint32_t(2)); }); });
} }
(void)({ const Value t6613 = c2_9855; ({ const Value t6614[] = {f476(N8_9850, x02_9851, SP_9852), bot_9854}; invoke(t6613, NM(147), SITE(4539), t6614, uint32_t(2)); }); });
(void)({ const Value t6615 = c2_9855; ({ const Value t6616[] = {f476(0.0, x02_9851, SP_9852), bot_9854}; invoke(t6615, NM(147), SITE(4540), t6616, uint32_t(2)); }); });
(void)({ const Value t6617 = c2_9855; invoke(t6617, NM(146), SITE(4541), nullptr, uint32_t(0)); });
return undefined;
}
// function 22445
Value w487(const Call& c) { (void)c;     Value q2_10095 = c[0]; 
return q2_10095;
}
// R3 23480
Value w611(const Call& c) { (void)c;   const Value px0_10330 = c.fn->held_()[0]; const Value py0_10331 = c.fn->held_()[1]; const Value ct_10332 = c.fn->held_()[2]; const Value st4_10333 = c.fn->held_()[3]; const double drop3_10326 = num(c.fn->held_()[4]); const double bob_10324 = num(c.fn->held_()[5]);  Value X_10373 = c[0]; Value Y_10374 = c[1]; 
double u_10375 = (num(X_10373) - num(px0_10330)); double v_10376 = (num(Y_10374) - num(py0_10331));
return listed({Value(({ Value t8127 = add(px0_10330, Value((u_10375 * num(ct_10332)))); (num(t8127) - (v_10376 * num(st4_10333))); })), Value(((num(({ Value t8128 = add(py0_10331, Value((u_10375 * num(st4_10333)))); add(t8128, Value((v_10376 * num(ct_10332)))); })) - drop3_10326) + bob_10324))});
}
// tint4 24645
Value f652(Value v_10730, Value o_10644) { 
return (truthy(get(o_10644, NM(263), SITE(6356))) ? ({ const Value t9733 = o_10644; ({ const Value t9734[] = {v_10730}; invoke(t9733, NM(263), SITE(6355), t9734, uint32_t(1)); }); }) : v_10730);
}
// disc 27458
Value w775(const Call& c) { (void)c; Value self = c.self;  const Value c2_11620 = c.fn->held_()[0]; const double m3_11632 = num(c.fn->held_()[1]); const Value css11_11622 = c.fn->held_()[2];  Value x_11660 = c[0]; Value y_11661 = c[1]; Value r_11662 = c[2]; Value fill_11663 = c[3]; 
(void)({ const Value t12387 = c2_11620; invoke(t12387, NM(141), SITE(7919), nullptr, uint32_t(0)); });
(void)({ const Value t12388 = c2_11620; ({ const Value t12389[] = {({ const Value t12390 = self; ({ const Value t12391[] = {x_11660}; invoke(t12390, NM(90), SITE(7920), t12391, uint32_t(1)); }); }), ({ const Value t12392 = self; ({ const Value t12393[] = {y_11661, x_11660}; invoke(t12392, NM(207), SITE(7921), t12393, uint32_t(2)); }); }), Value((num(r_11662) * m3_11632)), Value(0.0), Value(7.0)}; invoke(t12388, NM(158), SITE(7922), t12389, uint32_t(5)); }); });
(void)({ const Value t12395 = (equal(Value(kindOf(fill_11663)), TX(88)) ? fill_11663 : ({ const Value t12394[] = {fill_11663, Value(1.0)}; call(css11_11622, undefined, t12394, uint32_t(2)); })); set(c2_11620, NM(49), t12395, SITE(7923)); t12395; });
(void)({ const Value t12396 = c2_11620; invoke(t12396, NM(143), SITE(7924), nullptr, uint32_t(0)); });
return undefined;
}
// function 28186
Value w820(const Call& c) { (void)c;   const Value x_11875 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value q2_11876 = c.fn->held_()[2]; const Value css11_11829 = c.fn->held_()[3]; const Value mixc14_11830 = c.fn->held_()[4]; const Value n3_11840 = c.fn->held_()[5]; const Value c2_11827 = c.fn->held_()[6]; const Value look7_11837 = c.fn->held_()[7]; const Value K_11825 = c.fn->held_()[8];  Value B12_11877 = c[0]; 
Value m3_11878 = get(B12_11877, NM(200), SITE(8264));
(void)({ const Value t12859 = B12_11877; ({ const Value t12860[] = {Value((num(x_11875) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t12861[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_11838, undefined, t12861, uint32_t(1)); })}; invoke(t12859, NM(235), SITE(8265), t12860, uint32_t(5)); }); });
(void)({ const Value t12862 = B12_11877; ({ const Value t12863[] = {listed({listed({listed({x_11875, Value(4.3)}), listed({add(x_11875, Value((truthy(q2_11876) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_11878)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t12862, NM(213), SITE(8266), t12863, uint32_t(4)); }); });
Value xl_11879 = add(x_11875, Value((truthy(q2_11876) ? 0.75 : (-0.75)))); Value X_11880 = ({ const Value t12864 = B12_11877; ({ const Value t12865[] = {xl_11879}; invoke(t12864, NM(90), SITE(8267), t12865, uint32_t(1)); }); }); Value Y_11881 = ({ const Value t12866 = B12_11877; ({ const Value t12867[] = {Value(4.42), xl_11879}; invoke(t12866, NM(207), SITE(8268), t12867, uint32_t(2)); }); });
(void)({ const Value t12871 = ({ const Value t12868[] = {({ const Value t12869[] = {({ const Value t12870[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_11838, undefined, t12870, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_11840}; call(mixc14_11830, undefined, t12869, uint32_t(3)); })}; call(css11_11829, undefined, t12868, uint32_t(1)); }); set(c2_11827, NM(49), t12871, SITE(8269)); t12871; });
(void)({ const Value t12872 = c2_11827; ({ const Value t12873[] = {Value((num(X_11880) - (0.24 * num(m3_11878)))), Y_11881, Value((0.48 * num(m3_11878))), Value((0.1 * num(m3_11878)))}; invoke(t12872, NM(243), SITE(8270), t12873, uint32_t(4)); }); });
if (less(n3_11840, Value(0.01), 1)) {
{
Value g_11882 = ({ const Value t12874 = c2_11827; ({ const Value t12875[] = {X_11880, Y_11881, Value(0.0), X_11880, Y_11881, Value((3.0 * num(m3_11878)))}; invoke(t12874, NM(244), SITE(8271), t12875, uint32_t(6)); }); });
(void)({ const Value t12876 = g_11882; ({ const Value t12877[] = {Value(0.0), ({ const Value t12878[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_11840)))}; call(css11_11829, undefined, t12878, uint32_t(2)); })}; invoke(t12876, NM(234), SITE(8272), t12877, uint32_t(2)); }); });
(void)({ const Value t12879 = g_11882; ({ const Value t12880[] = {Value(1.0), ({ const Value t12881[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11829, undefined, t12881, uint32_t(2)); })}; invoke(t12879, NM(234), SITE(8273), t12880, uint32_t(2)); }); });
(void)({ const Value t12882 = g_11882; set(c2_11827, NM(49), t12882, SITE(8274)); t12882; });
(void)({ const Value t12883 = c2_11827; ({ const Value t12884[] = {Value((num(X_11880) - (3.0 * num(m3_11878)))), Value((num(Y_11881) - (3.0 * num(m3_11878)))), Value((6.0 * num(m3_11878))), Value((6.0 * num(m3_11878)))}; invoke(t12883, NM(243), SITE(8275), t12884, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t12885 = q2_11876; !truthy(t12885) ? t12885 : get(look7_11837, NM(874), SITE(8276)); }))) {
(void)({ const Value t12886 = look7_11837; ({ const Value t12887[] = {K_11825, B12_11877, P14_11838, x_11875}; invoke(t12886, NM(874), SITE(8277), t12887, uint32_t(4)); }); });
} else {
if (truthy(q2_11876)) {
{
(void)({ const Value t12888 = B12_11877; ({ const Value t12889[] = {listed({listed({Value((num(x_11875) - 0.06)), Value(3.2)}), listed({Value((num(x_11875) - 0.62)), Value(3.44)}), listed({Value((num(x_11875) - 0.62)), Value(2.94)})}), ({ const Value t12890[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11838, undefined, t12890, uint32_t(1)); })}; invoke(t12888, NM(250), SITE(8278), t12889, uint32_t(2)); }); });
(void)({ const Value t12891 = B12_11877; ({ const Value t12892[] = {Value((num(x_11875) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t12893[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_11838, undefined, t12893, uint32_t(1)); })}; invoke(t12891, NM(235), SITE(8279), t12892, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 28955
Value w910(const Call& c) { (void)c;     Value a2_12168 = c[0]; 
return ({ const Value t14127 = a2_12168; ({ const Value t14128[] = {Value((-1.0))}; invoke(t14127, NM(904), SITE(8965), t14128, uint32_t(1)); }); });
}
// function 30225
Value w1098(const Call& c) { (void)c;   const Value o_12577 = c.fn->held_()[0];   
return get(o_12577, NM(908), SITE(10862));
}
// function 32112
Value w1314(const Call& c) { (void)c;     Value a2_13141 = c[0]; 
return ({ const Value t20906 = a2_13141; ({ const Value t20907[] = {TX(721), Value(2.4)}; invoke(t20906, NM(902), SITE(13484), t20907, uint32_t(2)); }); });
}
// A3 33580
Value f1345(Value id_13279, double r_13280, Value o_13281, Value f3_13282, Value P14_13270, Value MO_13271) { 
return ({ const Value t21723[] = {id_13279, Value(r_13280), ({ Obj* t21724 = object(5); t21724->put(NM(880), MO_13271); t21724->put(NM(299), Value(1.0)); t21724->put(NM(470), Value(1.0)); t21724->put(NM(468), Value(true)); copyInto(t21724, o_13281); Value{t21724}; }), f3_13282}; call(P14_13270, undefined, t21723, uint32_t(4)); });
}
// function 33633
static Sleeper g1350(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13300 = c[0]; 
Value l_13301 = ({ const Value t21862[] = {S37_13300, listed({TX(662), TX(876), TX(934), TX(16)}), Value(4.0)}; call(G.group4_997, undefined, t21862, uint32_t(3)); }); Value c2_13302 = element(l_13301, 0.0);
(void)(co_await Each{({ const Value t21863 = S37_13300; ({ Arr* t21864 = array(1); spread(t21864, ({ const Value t21865 = l_13301; ({ const Value t21866[] = {Value(function(w1351, "", 2, {S37_13300}, 2))}; invoke(t21865, NM(41), SITE(14107), t21866, uint32_t(1)); }); })); const Value t21864r = invoke(t21863, NM(240), SITE(14108), t21864->a, uint32_t(t21864->n)); keep(t21864); t21864r; }); })});
(void)({ const double t21867 = 1.0; set(c2_13302, NM(96), Value(t21867), SITE(14109)); t21867; });
(void)({ const Value t21870 = ({ const Value t21868 = l_13301; ({ const Value t21869[] = {Value(1.0)}; invoke(t21868, NM(197), SITE(14110), t21869, uint32_t(1)); }); }); ({ const Value t21871[] = {Value(function(w1352, "", 1, {}, 2))}; invoke(t21870, NM(12), SITE(14111), t21871, uint32_t(1)); }); });
{ double i_13306 = 0.0;
for (; (i_13306 < 3.0); (i_13306 = (i_13306 + 1.0))) {
(void)(co_await Each{({ const Value t21873 = S37_13300; ({ Arr* t21874 = array(2); t21874->push(({ const Value t21875 = c2_13302; ({ const Value t21876[] = {TX(610), Value(2.6), made(SHAPE(98), {TX(614)})}; invoke(t21875, NM(902), SITE(14112), t21876, uint32_t(3)); }); })); spread(t21874, ({ const Value t21879 = ({ const Value t21877 = l_13301; ({ const Value t21878[] = {Value(1.0)}; invoke(t21877, NM(197), SITE(14113), t21878, uint32_t(1)); }); }); ({ const Value t21880[] = {Value(function(w1353, "", 1, {S37_13300}, 2))}; invoke(t21879, NM(41), SITE(14114), t21880, uint32_t(1)); }); })); const Value t21874r = invoke(t21873, NM(240), SITE(14115), t21874->a, uint32_t(t21874->n)); keep(t21874); t21874r; }); })});
} }
(void)(co_await Each{({ const Value t21881 = S37_13300; ({ Arr* t21882 = array(2); t21882->push(({ const Value t21883 = c2_13302; ({ const Value t21884[] = {TX(459), Value(2.4)}; invoke(t21883, NM(902), SITE(14116), t21884, uint32_t(2)); }); })); spread(t21882, ({ const Value t21887 = ({ const Value t21885 = l_13301; ({ const Value t21886[] = {Value(1.0)}; invoke(t21885, NM(197), SITE(14117), t21886, uint32_t(1)); }); }); ({ const Value t21888[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t21887, NM(41), SITE(14118), t21888, uint32_t(1)); }); })); const Value t21882r = invoke(t21881, NM(240), SITE(14119), t21882->a, uint32_t(t21882->n)); keep(t21882); t21882r; }); })});
(void)(co_await Each{({ const Value t21889 = S37_13300; ({ Arr* t21890 = array(1); spread(t21890, ({ const Value t21891 = l_13301; ({ const Value t21892[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t21891, NM(41), SITE(14120), t21892, uint32_t(1)); }); })); const Value t21890r = invoke(t21889, NM(240), SITE(14121), t21890->a, uint32_t(t21890->n)); keep(t21890); t21890r; }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33761
Value w1375(const Call& c) { (void)c;     Value a2_13350 = c[0]; 
return ({ const Value t22202 = ({ 0.0; undefined; }); set(a2_13350, NM(10), t22202, SITE(14325)); t22202; });
}
// via 34043
Value f1424(Value t_13483, Value x2_13484, Value z2_13485) { 
return (less(z2_13485, Value(25.42), 1) ? listed({listed({add(t_13483, Value((less(x2_13484, t_13483, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_13483, Value((less(x2_13484, t_13483, 0) ? (-2.12) : 2.12))), z2_13485})}) : listed({listed({x2_13484, Value(24.3)})}));
}
// function 37294
Value w1478(const Call& c) { (void)c;   const Value x_13852 = c.fn->held_()[0];  Value p_13856 = c[0]; 
return Value(less(element(p_13856, 0.0), x_13852, 0));
}
// cast 38026
Value f1487(Value list4_13945, double W8_13946, double H6_13947, double s2_13948, double x02_13949, Value high4_13950) { Globals& G = *now_; 
Value out8_13951 = listed({({ const Value t23870[] = {Value((W8_13946 * H6_13947))}; construct(global(NM(490), SITE(15729)), t23870, uint32_t(1)); }), ({ const Value t23871[] = {Value((W8_13946 * H6_13947))}; construct(global(NM(490), SITE(15730)), t23871, uint32_t(1)); }), null, null});
for (Walk t23872(list4_13945); t23872.next();) { Value f3_13952 = t23872.now();
{
if (equal(get(f3_13952, NM(9), SITE(15731)), TX(1341))) {
{
(void)({ const Value t23873 = listed({get(f3_13952, NM(117), SITE(15732)), get(f3_13952, NM(184), SITE(15733))}); put(out8_13951, Value(3.0), t23873); t23873; });
continue;
}
}
if (!truthy(({ const Value t23874 = regex(TX(1342), ""); ({ const Value t23875[] = {get(f3_13952, NM(9), SITE(15734))}; invoke(t23874, NM(196), SITE(15735), t23875, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_13952, NM(9), SITE(15736)), TX(1343))) {
(void)({ const Value t23877 = out8_13951; const Value t23878 = Value(2.0); Value t23876 = element(t23877, t23878); if (!truthy(t23876)) { t23876 = ({ const Value t23879[] = {Value((W8_13946 * H6_13947))}; construct(global(NM(490), SITE(15737)), t23879, uint32_t(1)); }); put(t23877, t23878, t23876); } t23876; });
}
(void)f1480(f3_13952, W8_13946, H6_13947, s2_13948, x02_13949, high4_13950, element(out8_13951, ({ Value t23880 = made(SHAPE(282), {Value(0.0), Value(1.0), Value(2.0)}); element(t23880, get(f3_13952, NM(9), SITE(15738))); })));
}
}
for (Walk t23881(list4_13945); t23881.next();) { Value f3_13953 = t23881.now();
if ((equal(get(f3_13953, NM(9), SITE(15739)), TX(1344)) || equal(get(f3_13953, NM(9), SITE(15740)), TX(1345)))) {
for (Walk t23882(get(f3_13953, NM(213), SITE(15741))); t23882.next();) { Value L2_13954 = t23882.now();
{
if (less(lengthOf(L2_13954, SITE(15742)), Value(2.0), 0)) {
continue;
}
Value at14_13955 = listed({Value(0.0)});
{ double n3_13968 = 1.0;
for (; ({ double t23884 = n3_13968; less(Value(t23884), lengthOf(L2_13954, SITE(15743)), 0); }); (n3_13968 = (n3_13968 + 1.0))) {
(void)({ const Value t23885 = at14_13955; ({ const Value t23886[] = {({ Value t23890 = element(at14_13955, (n3_13968 - 1.0)); add(t23890, Value(({ double t23889 = ({ Value t23887 = element(element(L2_13954, n3_13968), 0.0); (num(t23887) - num(element(element(L2_13954, (n3_13968 - 1.0)), 0.0))); }); Jhypot(t23889, ({ Value t23888 = element(element(L2_13954, n3_13968), 1.0); (num(t23888) - num(element(element(L2_13954, (n3_13968 - 1.0)), 1.0))); })); }))); })}; invoke(t23885, NM(5), SITE(15744), t23886, uint32_t(1)); }); });
} }
Value all6_13956 = ({ const Value t23891 = element(at14_13955, (num(lengthOf(at14_13955, SITE(15745))) - 1.0)); truthy(t23891) ? t23891 : Value(1.0); }); Value R3_13957 = ({ Value t23892 = get(f3_13953, NM(184), SITE(15746)); add(t23892, get(f3_13953, NM(59), SITE(15747))); }); Value lx2_13958 = ({ const Value t23893 = L2_13954; ({ const Value t23894[] = {Value(function(w1488, "", 1, {}, 2))}; invoke(t23893, NM(41), SITE(15748), t23894, uint32_t(1)); }); }); Value ly2_13959 = ({ const Value t23895 = L2_13954; ({ const Value t23896[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t23895, NM(41), SITE(15749), t23896, uint32_t(1)); }); }); double bx2_13960 = Jmax(0.0, (std::floor((((num(({ const Value t23897 = global(NM(39), SITE(15750)); ({ Arr* t23898 = array(1); spread(t23898, lx2_13958); const Value t23898r = invoke(t23897, NM(259), SITE(15751), t23898->a, uint32_t(t23898->n)); keep(t23898); t23898r; }); })) - num(R3_13957)) - x02_13949) * s2_13948)) - 1.0)); double by2_13961 = Jmax(0.0, (std::floor((((num(high4_13950) - num(({ const Value t23899 = global(NM(39), SITE(15752)); ({ Arr* t23900 = array(1); spread(t23900, ly2_13959); const Value t23900r = invoke(t23899, NM(260), SITE(15753), t23900->a, uint32_t(t23900->n)); keep(t23900); t23900r; }); }))) - num(R3_13957)) * s2_13948)) - 1.0)); double bw_13962 = (Jmin(W8_13946, (std::ceil(((num(add(({ const Value t23901 = global(NM(39), SITE(15754)); ({ Arr* t23902 = array(1); spread(t23902, lx2_13958); const Value t23902r = invoke(t23901, NM(260), SITE(15755), t23902->a, uint32_t(t23902->n)); keep(t23902); t23902r; }); }), R3_13957)) - x02_13949) * s2_13948)) + 2.0)) - bx2_13960); double bh_13963 = (Jmin(H6_13947, (std::ceil((num(add(Value((num(high4_13950) - num(({ const Value t23903 = global(NM(39), SITE(15756)); ({ Arr* t23904 = array(1); spread(t23904, ly2_13959); const Value t23904r = invoke(t23903, NM(259), SITE(15757), t23904->a, uint32_t(t23904->n)); keep(t23904); t23904r; }); })))), R3_13957)) * s2_13948)) + 2.0)) - by2_13961);
if (!((bw_13962 > 0.0) && (bh_13963 > 0.0))) {
continue;
}
Value DM_13964 = ({ const Value t23906 = ({ const Value t23905[] = {Value((bw_13962 * bh_13963))}; construct(global(NM(403), SITE(15758)), t23905, uint32_t(1)); }); ({ const Value t23907[] = {Value((-1.0))}; invoke(t23906, NM(143), SITE(15759), t23907, uint32_t(1)); }); }); Value DS_13965 = ({ const Value t23908[] = {Value((bw_13962 * bh_13963))}; construct(global(NM(1008), SITE(15760)), t23908, uint32_t(1)); }); Value DU_13966 = ({ const Value t23909[] = {Value((bw_13962 * bh_13963))}; construct(global(NM(403), SITE(15761)), t23909, uint32_t(1)); });
{ double n3_13971 = 1.0;
for (; ({ double t23911 = n3_13971; less(Value(t23911), lengthOf(L2_13954, SITE(15762)), 0); }); (n3_13971 = (n3_13971 + 1.0))) {
{
const Value t23912 = listOf(element(L2_13954, (n3_13971 - 1.0))); Value a2_13972 = element(t23912, 0.0); Value b_13973 = element(t23912, 1.0); const Value t23913 = listOf(element(L2_13954, n3_13971)); Value c2_13974 = element(t23913, 0.0); Value d_13975 = element(t23913, 1.0); double ux_13976 = (num(c2_13974) - num(a2_13972)); double uy_13977 = (num(d_13975) - num(b_13973)); double l2_13978 = ((ux_13976 * ux_13976) + (uy_13977 * uy_13977));
if ((l2_13978 < 0.000001)) {
continue;
}
double X02_13979 = Jmax(0.0, std::floor((((Jmin(num(a2_13972), num(c2_13974)) - num(R3_13957)) - x02_13949) * s2_13948))); double X12_13980 = Jmin((W8_13946 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_13972), num(c2_13974))), R3_13957)) - x02_13949) * s2_13948))); double Y02_13981 = Jmax(0.0, std::floor((((num(high4_13950) - Jmax(num(b_13973), num(d_13975))) - num(R3_13957)) * s2_13948))); double Y12_13982 = Jmin((H6_13947 - 1.0), std::ceil((num(add(Value((num(high4_13950) - Jmin(num(b_13973), num(d_13975)))), R3_13957)) * s2_13948)));
{ double Y_13983 = Y02_13981;
for (; (Y_13983 <= Y12_13982); (Y_13983 = (Y_13983 + 1.0))) {
{ double X_13984 = X02_13979;
for (; (X_13984 <= X12_13980); (X_13984 = (X_13984 + 1.0))) {
{
double x_13985 = (x02_13949 + (X_13984 / s2_13948)); double y_13986 = (num(high4_13950) - (Y_13983 / s2_13948)); double t0_13987 = (({ double t23916 = ((x_13985 - num(a2_13972)) * ux_13976); (t23916 + ((y_13986 - num(b_13973)) * uy_13977)); }) / l2_13978); double t_13988 = ((t0_13987 < 0.0) ? 0.0 : ((t0_13987 > 1.0) ? 1.0 : t0_13987)); double dx_13989 = ((x_13985 - num(a2_13972)) - (ux_13976 * t_13988)); double dy_13990 = ((y_13986 - num(b_13973)) - (uy_13977 * t_13988)); double m3_13991 = ((dx_13989 * dx_13989) + (dy_13990 * dy_13990));
if ((m3_13991 > (num(R3_13957) * num(R3_13957)))) {
continue;
}
double o_13992 = (({ double t23917 = ((Y_13983 - by2_13961) * bw_13962); (t23917 + X_13984); }) - bx2_13960); Value q2_13993 = element(DM_13964, o_13992);
if ((less(q2_13993, Value(0.0), 3) && less(q2_13993, Value(m3_13991), 2))) {
continue;
}
bool past_13994 = (((t0_13987 < 0.0) && (n3_13971 == 1.0)) || ((t0_13987 > 1.0) && ({ double t23918 = n3_13971; (t23918 == (num(lengthOf(L2_13954, SITE(15763))) - 1.0)); })));
(void)({ const double t23919 = m3_13991; put(DM_13964, Value(o_13992), Value(t23919)); t23919; });
(void)({ const double t23920 = (past_13994 ? 0.0 : (((((dy_13990 * ux_13976) - (dx_13989 * uy_13977)) / std::sqrt(l2_13978)) < 0.0) ? 1.0 : (-1.0))); put(DS_13965, Value(o_13992), Value(t23920)); t23920; });
(void)({ const double t23921 = (num(add(element(at14_13955, (n3_13971 - 1.0)), Value((t_13988 * std::sqrt(l2_13978))))) / num(all6_13956)); put(DU_13966, Value(o_13992), Value(t23921)); t23921; });
}
} }
} }
}
} }
Value to_13967 = element(out8_13951, (equal(get(f3_13953, NM(9), SITE(15764)), TX(1344)) ? 0.0 : 1.0));
{ double k_13995 = 0.0;
for (; ({ double t23923 = k_13995; less(Value(t23923), lengthOf(DM_13964, SITE(15765)), 0); }); (k_13995 = (k_13995 + 1.0))) {
{
Value m3_13996 = element(DM_13964, k_13995); Value side7_13997 = element(DS_13965, k_13995); Value u_13998 = element(DU_13966, k_13995);
if ((less(m3_13996, Value(0.0), 0) || !truthy(side7_13997))) {
continue;
}
double o_13999 = (({ double t23924 = ((double(i32((k_13995 / bw_13962)) | i32(0.0)) + by2_13961) * W8_13946); (t23924 + Jmod(k_13995, bw_13962)); }) + bx2_13960); double e_14000 = (std::sqrt(num(m3_13996)) * num(side7_13997)); double on13_14001 = ({ double t23933 = ({ double t23930 = ({ Value t23928 = ({ const Value t23925[] = {Value(({ double t23926 = (e_14000 + (num(get(f3_13953, NM(59), SITE(15766))) / 2.0)); (t23926 / num(get(f3_13953, NM(59), SITE(15767)))); }))}; call(G.ease4_1091, undefined, t23925, uint32_t(1)); }); (num(t23928) * (1.0 - num(({ const Value t23927[] = {Value((e_14000 / num(get(f3_13953, NM(184), SITE(15768)))))}; call(G.ease4_1091, undefined, t23927, uint32_t(1)); })))); }); (t23930 * num((less(get(f3_13953, NM(75), SITE(15770)), Value(0.0), 1) ? ({ const Value t23929[] = {Value((num(u_13998) / num(get(f3_13953, NM(75), SITE(15769)))))}; call(G.ease4_1091, undefined, t23929, uint32_t(1)); }) : Value(1.0)))); }); (t23933 * num((less(get(f3_13953, NM(76), SITE(15772)), Value(0.0), 1) ? ({ const Value t23931[] = {Value(({ double t23932 = (1.0 - num(u_13998)); (t23932 / num(get(f3_13953, NM(76), SITE(15771)))); }))}; call(G.ease4_1091, undefined, t23931, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t23935 = (1.0 - ({ double t23934 = (1.0 - num(element(to_13967, o_13999))); (t23934 * (1.0 - (num(get(f3_13953, NM(117), SITE(15773))) * on13_14001))); })); put(to_13967, Value(o_13999), Value(t23935)); t23935; });
}
} }
}
}
}
}
return out8_13951;
}
// function 38892
Value w1511(const Call& c) { (void)c;     Value q2_14276 = c[0]; 
return element(q2_14276, 0.0);
}
// windows 41470
Value f1535(Value p_14450, Value q2_14451, Value spec_14452, Value bare6_14453) { Globals& G = *now_; 
const Value t24852 = listOf(({ const Value t24850 = spec_14452; ({ const Value t24851[] = {TX(477)}; invoke(t24850, NM(45), SITE(16328), t24851, uint32_t(1)); }); })); Value a2_14454 = element(t24852, 0.0); Value b_14455 = element(t24852, 1.0); const Value t24857 = listOf(({ const Value t24855 = ({ const Value t24853 = a2_14454; ({ const Value t24854[] = {TX(1377)}; invoke(t24853, NM(45), SITE(16329), t24854, uint32_t(1)); }); }); ({ const Value t24856[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t24855, NM(41), SITE(16330), t24856, uint32_t(1)); }); })); Value head5_14456 = element(t24857, 0.0); Value sp_14457 = tail(t24857, 1); const Value t24862 = listOf(({ const Value t24860 = ({ const Value t24858 = head5_14456; ({ const Value t24859[] = {regex(TX(1378), "")}; invoke(t24858, NM(45), SITE(16331), t24859, uint32_t(1)); }); }); ({ const Value t24861[] = {global(NM(1024), SITE(16332))}; invoke(t24860, NM(41), SITE(16333), t24861, uint32_t(1)); }); })); Value n3_14458 = element(t24862, 0.0); Value r0_14459 = element(t24862, 1.0); Value r12_14460 = element(t24862, 2.0); Value t24863 = element(t24862, 3.0); if (t24863.undef()) t24863 = Value(0.0); Value turn4_14461 = t24863; Value S37_14462 = ({ const Value t24864 = sp_14457; ({ const Value t24865[] = {Value(function(w1537, "", 1, {}, 2))}; invoke(t24864, NM(41), SITE(16334), t24865, uint32_t(1)); }); }); Value L2_14463 = Value(array());
{ double i_14479 = 0.0;
for (; less(Value(i_14479), n3_14458, 0); (i_14479 = (i_14479 + 1.0))) {
for (Walk t24867(S37_14462); t24867.next();) { Value s2_14480 = t24867.now();
(void)({ const Value t24868 = L2_14463; ({ const Value t24869[] = {({ Obj* t24870 = object(2); copyInto(t24870, s2_14480); t24870->put(NM(104), Value(({ double t24873 = (({ Value t24872 = ({ double t24871 = i_14479; add(Value(t24871), get(s2_14480, NM(6), SITE(16335))); }); (num(t24872) * G.TAU21_1139); }) / num(n3_14458)); (t24873 + ((num(turn4_14461) * G.TAU21_1139) / 360.0)); }))); Value{t24870}; })}; invoke(t24868, NM(5), SITE(16336), t24869, uint32_t(1)); }); });
}
} }


(void)({ const Value t24874 = L2_14463; ({ const Value t24875[] = {Value(function(w1542, "", 2, {L2_14463, r12_14460, p_14450, q2_14451, r0_14459}, 2))}; invoke(t24874, NM(12), SITE(16337), t24875, uint32_t(1)); }); });
if (truthy(bare6_14453)) {
return undefined;
}
(void)({ const Value t24876 = p_14450; ({ const Value t24877[] = {Value(0.11), Value(0.0)}; invoke(t24876, NM(148), SITE(16338), t24877, uint32_t(2)); }); });
(void)({ const Value t24878 = p_14450; ({ const Value t24879[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU21_1139)}; invoke(t24878, NM(158), SITE(16339), t24879, uint32_t(5)); }); });
Value o_14468 = ({ const Value t24886 = ({ const Value t24884 = ({ const Value t24882 = ({ const Value t24881 = ({ const Value t24880 = b_14455; truthy(t24880) ? t24880 : TX(26); }); invoke(t24881, NM(1037), SITE(16340), nullptr, uint32_t(0)); }); ({ const Value t24883[] = {regex(TX(1378), "")}; invoke(t24882, NM(45), SITE(16341), t24883, uint32_t(1)); }); }); ({ const Value t24885[] = {global(NM(481), SITE(16342))}; invoke(t24884, NM(4), SITE(16343), t24885, uint32_t(1)); }); }); ({ const Value t24887[] = {global(NM(1024), SITE(16344))}; invoke(t24886, NM(41), SITE(16345), t24887, uint32_t(1)); }); });
{ double i_14531 = 0.0;
for (; ({ double t24889 = i_14531; less(Value(t24889), lengthOf(o_14468, SITE(16346)), 0); }); (void)(i_14531 = (i_14531 + 3.0))) {
{ double j_14532 = 0.0;
for (; ({ double t24891 = j_14532; less(Value(t24891), element(o_14468, i_14531), 0); }); (j_14532 = (j_14532 + 1.0))) {
{
double t_14533 = ({ double t24894 = ({ double t24893 = ({ double t24892 = (j_14532 + 0.5); (t24892 * G.TAU21_1139); }); (t24893 / num(element(o_14468, i_14531))); }); (t24894 + ((num(turn4_14461) * G.TAU21_1139) / 360.0)); }); double x_14534 = (num(element(o_14468, (i_14531 + 1.0))) * std::cos(t_14533)); double y_14535 = (num(element(o_14468, (i_14531 + 1.0))) * std::sin(t_14533));
(void)({ const Value t24895 = p_14450; ({ const Value t24896[] = {add(Value(x_14534), element(o_14468, (i_14531 + 2.0))), Value(y_14535)}; invoke(t24895, NM(148), SITE(16347), t24896, uint32_t(2)); }); });
(void)({ const Value t24897 = p_14450; ({ const Value t24898[] = {Value(x_14534), Value(y_14535), element(o_14468, (i_14531 + 2.0)), Value(0.0), Value(G.TAU21_1139)}; invoke(t24897, NM(158), SITE(16348), t24898, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// grade 42334
Value f1618(double r0_14949, double r12_14950, Value L2_14951, Value ctx_14749, Value tone3_14767) { 
Value g_14952 = ({ const Value t26180 = ctx_14749; ({ const Value t26181[] = {Value(0.0), Value(0.0), Value(r0_14949), Value(0.0), Value(0.0), Value(r12_14950)}; invoke(t26180, NM(244), SITE(17325), t26181, uint32_t(6)); }); });
for (Walk t26182(L2_14951); t26182.next();) { const Value t26183 = listOf(t26182.now()); Value t_14953 = element(t26183, 0.0); Value h4_14954 = element(t26183, 1.0);
(void)({ const Value t26184 = g_14952; ({ const Value t26185[] = {t_14953, ({ const Value t26186[] = {h4_14954}; call(tone3_14767, undefined, t26186, uint32_t(1)); })}; invoke(t26184, NM(234), SITE(17326), t26185, uint32_t(2)); }); });
}
return g_14952;
}
// function 50061
Value w1817(const Call& c) { (void)c;   const Value z_16858 = c.fn->held_()[0]; const Value noise3_16826 = c.fn->held_()[1]; const Value sd_16830 = c.fn->held_()[2];  Value X_16859 = c[0]; 
return Value(({ double t30059 = (num(z_16858) - 0.2); (t30059 - (0.1 * num(({ const Value t30058[] = {sd_16830, Value((1754.0 + double(i32(num(z_16858)) | i32(0.0)))), Value((num(X_16859) / 5.0))}; call(noise3_16826, undefined, t30058, uint32_t(3)); })))); }));
}
// function 50196
Value w1857(const Call& c) { (void)c;     Value q2_17025 = c[0]; 
return Value(less(get(q2_17025, NM(485), SITE(19661)), Value(0.3), 1));
}
// flyer 52282
Value f1933(Value turn5_18054, double clear2_18055, Box* time_17729, Value world_17716, Box* view10_17752, Box* here3_17742, Value box10_17715, Box* w_17719, Box* f3_17735, Value st4_17717, Box* yh_17747, Box* L2_17771, Box* c2_17714, Value h4_17720) { Globals& G = *now_; 
double P15_18056 = 260.0; double n3_18057 = std::floor((num(time_17729->v) / P15_18056)); double u_18058 = ((((num(time_17729->v) / P15_18056) - n3_18057) * 1.9) - 0.1); Value r_18059 = (truthy(get(get(world_17716, NM(63), SITE(21340)), NM(827), SITE(21341))) ? Value(1.0) : ({ const Value t32992[] = {get(world_17716, NM(86), SITE(21339)), Value(850.0), Value(n3_18057)}; call(G.hash_29, undefined, t32992, uint32_t(3)); })); Value jet_18060 = (equal(({ Value t32995; t32995 = ({ const Value t32996 = get(world_17716, NM(1388), SITE(21344)); if (t32996.none()) goto L32994; get(t32996, NM(97), SITE(21345)); }); L32994: t32995; }), Value(n3_18057)) ? get(world_17716, NM(1388), SITE(21342)) : ({ const Value t32993 = made(SHAPE(374), {Value(n3_18057), view10_17752->v}); set(world_17716, NM(1388), t32993, SITE(21343)); t32993; }));
if (((((u_18058 > 0.0) && (u_18058 < 1.0)) && less(r_18059, Value(0.75), 0)) && less(get(here3_17742->v, NM(171), SITE(21346)), Value(0.7), 0))) {
{
double dir_18063 = (less(r_18059, Value(0.37), 0) ? 1.0 : (-1.0)); Value way2_18064 = add(({ const Value t32997 = Value(function(w1934, "", 1, {}, 2)); ({ const Value t32998[] = {Value((num(get(jet_18060, NM(296), SITE(21347))) - num(view10_17752->v)))}; call(t32997, undefined, t32998, uint32_t(1)); }); }), Value(((dir_18063 * (u_18058 - 0.5)) * 1.7))); Value X_18065 = ({ Value t33001 = ({ Value t32999 = get(box10_17715, NM(0), SITE(21348)); add(t32999, Value((num(w_17719->v) / 2.0))); }); add(t33001, Value((num(f3_17735->v) * num((truthy(get(st4_17717, NM(40), SITE(21349))) ? way2_18064 : Value(std::tan(num(({ const Value t33000[] = {way2_18064, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t33000, uint32_t(3)); }))))))))); }); double Y2_18066 = (num(yh_17747->v) - ({ double t33004 = (num(f3_17735->v) * std::tan((0.19 + (0.15 * num(({ const Value t33002[] = {get(world_17716, NM(86), SITE(21350)), Value(851.0), Value(n3_18057)}; call(G.hash_29, undefined, t33002, uint32_t(3)); })))))); (t33004 / (truthy(get(st4_17717, NM(40), SITE(21351))) ? 1.0 : std::cos(num(({ const Value t33003[] = {way2_18064, Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t33003, uint32_t(3)); }))))); }));
if (less(get(L2_17771->v, NM(189), SITE(21352)), Value(0.98), 0)) {
{
double len2_18068 = ({ double t33006 = (num(f3_17735->v) * 0.135); (t33006 * num(add(Value(0.4), ({ const Value t33005[] = {get(world_17716, NM(86), SITE(21353)), Value(852.0), Value(n3_18057)}; call(G.hash_29, undefined, t33005, uint32_t(3)); })))); }); Value g_18069 = ({ const Value t33007 = c2_17714->v; ({ const Value t33008[] = {X_18065, Value(0.0), Value((num(X_18065) - (dir_18063 * len2_18068))), Value(0.0)}; invoke(t33007, NM(233), SITE(21354), t33008, uint32_t(4)); }); });
Value tint4_18070 = element(({ const Value t33009 = L2_17771->v; ({ const Value t33010[] = {Value((({ double t33011 = (num(X_18065) - num(get(box10_17715, NM(0), SITE(21355)))); (t33011 - (num(w_17719->v) / 2.0)); }) / num(f3_17735->v))), Value(({ double t33012 = std::atan(((num(yh_17747->v) - Y2_18066) / num(f3_17735->v))); (t33012 / G.RAD7_1533); })), Value(1.0)}; invoke(t33009, NM(171), SITE(21356), t33010, uint32_t(3)); }); }), 1.0);
(void)({ const Value t33013 = g_18069; ({ const Value t33014[] = {Value(0.0), ({ const Value t33015[] = {tint4_18070, Value((0.8 * (1.0 - num(get(L2_17771->v, NM(189), SITE(21357))))))}; call(G.css_1467, undefined, t33015, uint32_t(2)); })}; invoke(t33013, NM(234), SITE(21358), t33014, uint32_t(2)); }); });
(void)({ const Value t33016 = g_18069; ({ const Value t33017[] = {Value(1.0), ({ const Value t33018[] = {tint4_18070, Value(0.0)}; call(G.css_1467, undefined, t33018, uint32_t(2)); })}; invoke(t33016, NM(234), SITE(21359), t33017, uint32_t(2)); }); });
(void)({ const Value t33019 = g_18069; set(c2_17714->v, NM(140), t33019, SITE(21360)); t33019; });
(void)({ const double t33020 = 1.0; set(c2_17714->v, NM(144), Value(t33020), SITE(21361)); t33020; });
(void)({ const Value t33021 = c2_17714->v; invoke(t33021, NM(141), SITE(21362), nullptr, uint32_t(0)); });
(void)({ const Value t33022 = c2_17714->v; ({ const Value t33023[] = {Value((num(X_18065) - (dir_18063 * 3.0))), Value(Y2_18066)}; invoke(t33022, NM(148), SITE(21363), t33023, uint32_t(2)); }); });
(void)({ const Value t33024 = c2_17714->v; ({ const Value t33025[] = {Value((num(X_18065) - (dir_18063 * len2_18068))), Value((Y2_18066 + (len2_18068 * 0.03)))}; invoke(t33024, NM(147), SITE(21364), t33025, uint32_t(2)); }); });
(void)({ const Value t33026 = c2_17714->v; invoke(t33026, NM(145), SITE(21365), nullptr, uint32_t(0)); });
(void)({ Value t33029 = c2_17714->v; ({ const Value t33028 = ({ const Value t33027[] = {G.WHITE8_1543, Value((0.6 * (1.0 - num(get(L2_17771->v, NM(189), SITE(21366))))))}; call(G.css_1467, undefined, t33027, uint32_t(2)); }); set(t33029, NM(49), t33028, SITE(21367)); t33028; }); });
(void)({ const Value t33030 = c2_17714->v; ({ const Value t33031[] = {Value((num(X_18065) - 1.0)), Value((Y2_18066 - 0.5)), Value(2.2), Value(1.0)}; invoke(t33030, NM(243), SITE(21368), t33031, uint32_t(4)); }); });
}
}
if (less(get(L2_17771->v, NM(189), SITE(21369)), Value(0.05), 1)) {
{
double b_18071 = Jmod(num(time_17729->v), 1.2);
(void)({ Value t33035 = c2_17714->v; ({ const Value t33034 = ({ const Value t33032[] = {((b_18071 < 0.09) ? G.WHITE8_1543 : G.RED5_1544), Value((num(({ const Value t33033[] = {get(L2_17771->v, NM(189), SITE(21370)), Value(0.05), Value(0.9)}; call(G.ease_28, undefined, t33033, uint32_t(3)); })) * ((b_18071 < 0.09) ? 0.95 : 0.55)))}; call(G.css_1467, undefined, t33032, uint32_t(2)); }); set(t33035, NM(49), t33034, SITE(21371)); t33034; }); });
(void)({ const Value t33036 = c2_17714->v; ({ const Value t33037[] = {Value((num(X_18065) - 0.8)), Value((Y2_18066 - 0.8)), Value(1.6), Value(1.6)}; invoke(t33036, NM(243), SITE(21372), t33037, uint32_t(4)); }); });
}
}
}
}
double m3_18061 = std::floor((num(time_17729->v) / 700.0)); double q2_18062 = (({ double t33039 = ((num(time_17729->v) - (m3_18061 * 700.0)) - 80.0); (t33039 - (500.0 * num(({ const Value t33038[] = {get(world_17716, NM(86), SITE(21373)), Value(853.0), Value(m3_18061)}; call(G.hash_29, undefined, t33038, uint32_t(3)); })))); }) / 0.7);
if (((((q2_18062 > 0.0) && (q2_18062 < 1.0)) && (clear2_18055 > 0.05)) && !truthy(get(get(world_17716, NM(63), SITE(21374)), NM(827), SITE(21375))))) {
{
Value X_18072 = add(({ Value t33041 = get(box10_17715, NM(0), SITE(21376)); add(t33041, Value((num(w_17719->v) * (0.2 + (0.6 * num(({ const Value t33040[] = {get(world_17716, NM(86), SITE(21377)), Value(854.0), Value(m3_18061)}; call(G.hash_29, undefined, t33040, uint32_t(3)); }))))))); }), Value((q2_18062 * 70.0))); Value Y2_18073 = add(({ Value t33042 = get(box10_17715, NM(33), SITE(21378)); add(t33042, Value((num(h4_17720) * 0.12))); }), Value((q2_18062 * 26.0)));
(void)({ Value t33046 = c2_17714->v; ({ const Value t33045 = ({ const Value t33043[] = {G.WHITE8_1543, Value(((0.7 * std::sin((q2_18062 * M_PI))) * num(({ const Value t33044[] = {Value((clear2_18055 * 1.4))}; call(G.clamp_25, undefined, t33044, uint32_t(1)); }))))}; call(G.css_1467, undefined, t33043, uint32_t(2)); }); set(t33046, NM(140), t33045, SITE(21379)); t33045; }); });
(void)({ const double t33047 = 1.0; set(c2_17714->v, NM(144), Value(t33047), SITE(21380)); t33047; });
(void)({ const Value t33048 = c2_17714->v; invoke(t33048, NM(141), SITE(21381), nullptr, uint32_t(0)); });
(void)({ const Value t33049 = c2_17714->v; ({ const Value t33050[] = {X_18072, Y2_18073}; invoke(t33049, NM(148), SITE(21382), t33050, uint32_t(2)); }); });
(void)({ const Value t33051 = c2_17714->v; ({ const Value t33052[] = {Value((num(X_18072) - 26.0)), Value((num(Y2_18073) - 9.6))}; invoke(t33051, NM(147), SITE(21383), t33052, uint32_t(2)); }); });
(void)({ const Value t33053 = c2_17714->v; invoke(t33053, NM(145), SITE(21384), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// base_ 52911
Value f1958(double X_18270, Value world_17716) { 
return ({ const Value t33510 = world_17716; ({ const Value t33511[] = {Value(X_18270)}; invoke(t33510, NM(344), SITE(21640), t33511, uint32_t(1)); }); });
}
// rope3 55658
Value f2152(Value u_19720, double W8_19721, Value col_19722, double al_19723, Box* c2_17714, double n3_19718, Value xa_19716, Value xb_19717, Box* PX_17750, double z_19586, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Value world_17716, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
(void)({ const Value t37681 = c2_17714->v; invoke(t37681, NM(141), SITE(24056), nullptr, uint32_t(0)); });
{ double i_19724 = 0.0;
for (; (i_19724 <= n3_19718); (i_19724 = (i_19724 + 1.0))) {
{
Value X_19725 = add(xa_19716, Value((({ double t37683 = (num(xb_19717) - num(xa_19716)); (t37683 * i_19724); }) / n3_19718)));
(void)({ const Value t37684 = c2_17714->v; const Value t37685 = element(t37684, (truthy(i_19724) ? TX(89) : TX(90))); ({ const Value t37686[] = {f2154(X_19725, Value(z_19586), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(Value(f2151(X_19725, world_17716)), u_19720), Value(z_19586), yh_17747, H0_17744, f3_17735, dz_17727))}; call(t37685, t37684, t37686, uint32_t(2)); }); });
}
} }
(void)({ Value t37689 = c2_17714->v; ({ const Value t37688 = ({ const Value t37687[] = {col_19722, Value(al_19723)}; call(G.css_1467, undefined, t37687, uint32_t(2)); }); set(t37689, NM(140), t37688, SITE(24057)); t37688; }); });
(void)({ const double t37690 = W8_19721; set(c2_17714->v, NM(144), Value(t37690), SITE(24058)); t37690; });
(void)({ const Value t37691 = c2_17714->v; invoke(t37691, NM(145), SITE(24059), nullptr, uint32_t(0)); });
return undefined;
}
// fade 51946
double f2173(Value z_19775, Box* airy2_17809, Box* L2_17771, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
return ({ double t37730 = (f2172(z_19775, st4_17717, here3_17742) * 0.92); (t37730 + ({ double t37729 = ({ double t37728 = (0.2 * num(get(L2_17771->v, NM(231), SITE(24078)))); (t37728 * num(({ const Value t37727[] = {z_19775, Value(200.0), Value(9000.0)}; call(G.ease_28, undefined, t37727, uint32_t(3)); }))); }); (t37729 * (1.0 - f2172(z_19775, st4_17717, here3_17742))); })); });
}
// function 52444
Value w2201(const Call& c) { (void)c;   Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19910 = c[0]; 
return Value(((equal(get(i_19910, NM(9), SITE(24202)), TX(45)) && less(Value((num(get(i_19910, NM(64), SITE(24203))) - 260.0)), X12_17847->v, 0)) && less(add(get(i_19910, NM(65), SITE(24204)), Value(260.0)), X02_17846->v, 1)));
}
// function 52444
Value w2202(const Call& c) { (void)c;     Value i_19911 = c[0]; 
return Value((equal(get(i_19911, NM(9), SITE(24205)), TX(17)) || (equal(get(i_19911, NM(9), SITE(24206)), TX(18)) && ({ Value t37956 = get(i_19911, NM(86), SITE(24207)); !equal(t37956, ({ 0.0; undefined; })); }))));
}
// back4 54443
Value f2233(Value z_20040, Value up6_20041, double M7_17848, Box* c2_17714, Box* PX_17750, Box* X02_17846, double dX_17845, Box* PY_17751, Value P14_17849, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { if (missing(up6_20041)) up6_20041 = Value(0.0); 
{ double i_20042 = M7_17848;
for (; (i_20042 >= 0.0); (i_20042 = (i_20042 - 1.0))) {
{
Value q2_20043 = f2231(i_20042, z_20040);
(void)({ const Value t38052 = c2_17714->v; ({ const Value t38053[] = {f2154(add(X02_17846->v, Value((i_20042 * dX_17845))), q2_20043, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(element(P14_17849, i_20042), up6_20041), q2_20043, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t38052, NM(147), SITE(24287), t38053, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2233(const Call& c) { (void)c; const double M7_17848 = num(c.fn->held_()[0]); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_17845 = num(c.fn->held_()[4]); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17849 = c.fn->held_()[6]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2233(c[0], c[1], M7_17848, c2_17714, PX_17750, X02_17846, dX_17845, PY_17751, P14_17849, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); }
// granite 60771
Value f2392(Value K_21072, Value n3_21073, Value z_21074, Value i0_21075, Value N8_21076, Value x02_21077, Value dx_21078) { Globals& G = *now_; 
const Value t40073 = K_21072; needObject(t40073); Value c2_21079 = get(t40073, NM(110), SITE(25663)); Value css11_21080 = get(t40073, NM(198), SITE(25664)); Value mixc14_21081 = get(t40073, NM(199), SITE(25665)); Value L2_21082 = get(t40073, NM(154), SITE(25666)); Value sd_21083 = get(get(K_21072, NM(101), SITE(25667)), NM(86), SITE(25668)); double G15_21084 = (num(z_21074) * 0.34); double m3_21085 = ({ Value t40074 = get(K_21072, NM(166), SITE(25669)); (num(t40074) / num(add(z_21074, get(K_21072, NM(257), SITE(25670))))); }); Value on13_21086 = ({ const Value t40075[] = {K_21072, TX(1886)}; call(G.share_1794, undefined, t40075, uint32_t(2)); }); double a2_21087 = (std::floor(((num(i0_21075) * num(dx_21078)) / G15_21084)) - 1.0); double b_21088 = (std::ceil(((num(add(i0_21075, N8_21076)) * num(dx_21078)) / G15_21084)) + 1.0); Value base9_21089 = ({ const Value t40076 = K_21072; ({ const Value t40077[] = {z_21074, ({ const Value t40078 = K_21072; ({ const Value t40079[] = {({ const Value t40080 = L2_21082; ({ const Value t40081[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t40080, NM(237), SITE(25671), t40081, uint32_t(1)); }); }), Value(0.5)}; invoke(t40078, NM(253), SITE(25672), t40079, uint32_t(2)); }); })}; invoke(t40076, NM(256), SITE(25673), t40077, uint32_t(2)); }); }); Value dark4_21090 = ({ const Value t40082[] = {base9_21089, get(L2_21082, NM(63), SITE(25674)), Value(0.45)}; call(mixc14_21081, undefined, t40082, uint32_t(3)); }); Value sun_21091 = ({ const Value t40083[] = {K_21072}; call(G.sunSide_1756, undefined, t40083, uint32_t(1)); });
{ Box* g_21092 = box(Value(a2_21087));
for (bool t40084 = false;; t40084 = true) { if (t40084) { g_21092 = box(g_21092->v); (g_21092->v = Value((num(g_21092->v) + 1.0)));
 } if (!less(g_21092->v, Value(b_21088), 2)) break;
{

if (less(f2393(0.0, sd_21083, g_21092, n3_21073), Value(0.5), 1)) {
continue;
}
double X_21094 = (num(({ Value t40085 = add(g_21092->v, Value(0.2)); add(t40085, Value((0.6 * num(f2393(1.0, sd_21083, g_21092, n3_21073))))); })) * G15_21084);
if (less(({ const Value t40086[] = {Value(X_21094)}; call(on13_21086, undefined, t40086, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_21095 = add(({ const Value t40087 = K_21072; ({ const Value t40088[] = {({ const Value t40089 = get(K_21072, NM(63), SITE(25675)); ({ const Value t40090[] = {Value(X_21094), z_21074}; invoke(t40089, NM(6), SITE(25676), t40090, uint32_t(2)); }); }), z_21074}; invoke(t40087, NM(269), SITE(25677), t40088, uint32_t(2)); }); }), Value(2.0)); Value x_21096 = ({ const Value t40091 = K_21072; ({ const Value t40092[] = {Value(X_21094), z_21074}; invoke(t40091, NM(268), SITE(25678), t40092, uint32_t(2)); }); }); double w_21097 = ((num(z_21074) * (0.07 + (0.1 * num(f2393(2.0, sd_21083, g_21092, n3_21073))))) * m3_21085); double h4_21098 = (w_21097 * (0.24 + (0.3 * num(f2393(3.0, sd_21083, g_21092, n3_21073))))); double k_21099 = 9.0;
if (((({ Value t40093 = add(x_21096, Value(w_21097)); less(t40093, get(get(K_21072, NM(212), SITE(25679)), NM(0), SITE(25680)), 0); }) || ({ double t40094 = (num(x_21096) - w_21097); less(Value(t40094), get(K_21072, NM(272), SITE(25681)), 1); })) || (w_21097 < 5.0))) {
continue;
}
Value l_21100 = Value(array());
{ double e_21102 = 0.0;
for (; (e_21102 < k_21099); (e_21102 = (e_21102 + 1.0))) {
{
double u_21103 = ((((e_21102 + 0.5) / k_21099) * 2.0) - 1.0); double up6_21104 = (std::sqrt((1.0 - (u_21103 * u_21103))) * (0.5 + (0.5 * num(({ const Value t40096[] = {sd_21083, g_21092->v, Value(e_21102), n3_21073}; call(G.hash_29, undefined, t40096, uint32_t(4)); })))));
{ double q2_21105 = 0.0;
for (; (q2_21105 < 2.0); (q2_21105 = (q2_21105 + 1.0))) {
(void)({ const Value t40098 = l_21100; ({ const Value t40099[] = {listed({add(x_21096, Value(((u_21103 * w_21097) * 0.9))), Value((num(y02_21095) - ((h4_21098 * up6_21104) * (truthy(q2_21105) ? 0.42 : 0.86)))), Value((w_21097 * (0.13 + (0.1 * num(({ const Value t40100[] = {sd_21083, g_21092->v, Value(({ double t40101 = e_21102; (t40101 + (20.0 * q2_21105)); }))}; call(G.hash_29, undefined, t40100, uint32_t(3)); })))))), Value((h4_21098 * (0.2 + (0.16 * num(({ const Value t40102[] = {sd_21083, g_21092->v, Value(({ double t40103 = (e_21102 + 50.0); (t40103 + q2_21105); }))}; call(G.hash_29, undefined, t40102, uint32_t(3)); }))))))})}; invoke(t40098, NM(5), SITE(25682), t40099, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t40104 = l_21100; ({ const Value t40105[] = {Value(function(w2394, "", 2, {}, 2))}; invoke(t40104, NM(21), SITE(25683), t40105, uint32_t(1)); }); });
for (Walk t40106(l_21100); t40106.next();) { const Value t40107 = listOf(t40106.now()); Value cx_21108 = element(t40107, 0.0); Value cy_21109 = element(t40107, 1.0); Value rx_21110 = element(t40107, 2.0); Value ry_21111 = element(t40107, 3.0);
{
(void)({ const Value t40108 = c2_21079; invoke(t40108, NM(141), SITE(25684), nullptr, uint32_t(0)); });
(void)({ const Value t40109 = c2_21079; ({ const Value t40110[] = {cx_21108, cy_21109, rx_21110, ry_21111, Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t40109, NM(142), SITE(25685), t40110, uint32_t(7)); }); });
(void)({ const Value t40111 = c2_21079; ({ const Value t40112[] = {Value((num(cx_21108) - num(rx_21110))), cy_21109, Value((2.0 * num(rx_21110))), Value(Jmax(0.0, (num(y02_21095) - num(cy_21109))))}; invoke(t40111, NM(235), SITE(25686), t40112, uint32_t(4)); }); });
(void)({ const Value t40114 = ({ const Value t40113[] = {base9_21089}; call(css11_21080, undefined, t40113, uint32_t(1)); }); set(c2_21079, NM(49), t40114, SITE(25687)); t40114; });
(void)({ const Value t40115 = c2_21079; invoke(t40115, NM(143), SITE(25688), nullptr, uint32_t(0)); });
(void)({ const Value t40116 = c2_21079; invoke(t40116, NM(141), SITE(25689), nullptr, uint32_t(0)); });
(void)({ const Value t40117 = c2_21079; ({ const Value t40118[] = {Value((num(cx_21108) - ((num(sun_21091) * num(rx_21110)) * 0.3))), add(cy_21109, Value((num(ry_21111) * 0.28))), Value((num(rx_21110) * 0.7)), Value((num(ry_21111) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t40117, NM(142), SITE(25690), t40118, uint32_t(7)); }); });
(void)({ const Value t40120 = ({ const Value t40119[] = {dark4_21090, Value(0.42)}; call(css11_21080, undefined, t40119, uint32_t(2)); }); set(c2_21079, NM(49), t40120, SITE(25691)); t40120; });
(void)({ const Value t40121 = c2_21079; invoke(t40121, NM(143), SITE(25692), nullptr, uint32_t(0)); });
if (less(rx_21110, Value(6.0), 1)) {
{
(void)({ const Value t40122 = c2_21079; invoke(t40122, NM(141), SITE(25693), nullptr, uint32_t(0)); });
(void)({ const Value t40123 = c2_21079; ({ const Value t40124[] = {cx_21108, cy_21109, rx_21110, ry_21111, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t40123, NM(142), SITE(25694), t40124, uint32_t(7)); }); });
(void)({ const Value t40127 = ({ const Value t40125[] = {({ const Value t40126[] = {base9_21089, G.BLACK2_276, Value(0.5)}; call(mixc14_21081, undefined, t40126, uint32_t(3)); }), Value(0.45)}; call(css11_21080, undefined, t40125, uint32_t(2)); }); set(c2_21079, NM(140), t40127, SITE(25695)); t40127; });
(void)({ const double t40128 = 0.8; set(c2_21079, NM(144), Value(t40128), SITE(25696)); t40128; });
(void)({ const Value t40129 = c2_21079; invoke(t40129, NM(145), SITE(25697), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// foot7 65922
Value f2497(Value K3_21789, Value P15_21790, Value q3_21791, double H6_21775, double W8_21773) { Globals& G = *now_; 
return ({ const Value t41665[] = {K3_21789, P15_21790, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_21775 * 0.7))}), listed({Value(W8_21773), Value((H6_21775 * 0.7))}), listed({Value(W8_21773), Value(0.0)})}), q3_21791, Value(0.5)}; call(G.LIT3_1818, undefined, t41665, uint32_t(5)); });
}
// win3 66659
Value f2518(double a2_21892, double n3_21893, Value K_21877, Value P14_21878, Value x_21881, Value mat5_21879, Value s2_21880, Value lit6_21886) { Globals& G = *now_; 
(void)({ const Value t41903[] = {K_21877, P14_21878, add(x_21881, Value(a2_21892)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t41904[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_21879, undefined, t41904, uint32_t(1)); }), Value(((num(s2_21880) * 3.0) + n3_21893)), lit6_21886, ({ const Value t41905[] = {P14_21878}; call(G.all2_1993, undefined, t41905, uint32_t(1)); })}; call(G.window2_1984, undefined, t41903, uint32_t(10)); });
if (truthy(({ const Value t41906[] = {P14_21878}; call(G.all2_1993, undefined, t41906, uint32_t(1)); }))) {
(void)({ const Value t41907 = P14_21878; ({ const Value t41908[] = {listed({listed({listed({add(add(x_21881, Value(a2_21892)), Value(0.55)), Value(1.0)}), listed({add(add(x_21881, Value(a2_21892)), Value(0.55)), Value(1.95)})})}), ({ const Value t41909 = K_21877; ({ const Value t41910[] = {G.BLACK9_1988, Value(0.4)}; invoke(t41909, NM(198), SITE(26757), t41910, uint32_t(2)); }); }), Value(0.6)}; invoke(t41907, NM(213), SITE(26758), t41908, uint32_t(3)); }); });
}
return undefined;
}
// basket2 68857
Value f2590(Value S37_22476, double x_22477, double y_22478, double w_22479, double h4_22480, Value col_22481) { Globals& G = *now_; if (missing(col_22481)) col_22481 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t43062 = S37_22476; needObject(t43062); Value P14_22482 = get(t43062, NM(614), SITE(27509)); Value mat5_22483 = get(t43062, NM(206), SITE(27510));
(void)({ const Value t43063 = P14_22482; ({ const Value t43064[] = {listed({listed({Value((x_22477 - (w_22479 * 0.38))), Value(y_22478)}), listed({Value((x_22477 - (w_22479 / 2.0))), Value((y_22478 + h4_22480))}), listed({Value((x_22477 + (w_22479 / 2.0))), Value((y_22478 + h4_22480))}), listed({Value((x_22477 + (w_22479 * 0.38))), Value(y_22478)})}), ({ const Value t43065[] = {col_22481}; call(mat5_22483, undefined, t43065, uint32_t(1)); })}; invoke(t43063, NM(211), SITE(27511), t43064, uint32_t(2)); }); });
if (truthy(get(S37_22476, NM(356), SITE(27512)))) {
(void)({ const Value t43066 = P14_22482; ({ const Value t43067[] = {listed({listed({listed({Value((x_22477 - (w_22479 * 0.45))), Value((y_22478 + (h4_22480 * 0.5)))}), listed({Value((x_22477 + (w_22479 * 0.45))), Value((y_22478 + (h4_22480 * 0.5)))})})}), ({ const Value t43068[] = {S37_22476, Value(0.22)}; call(G.K__2047, undefined, t43068, uint32_t(2)); }), Value(0.7)}; invoke(t43066, NM(213), SITE(27513), t43067, uint32_t(3)); }); });
}
return undefined;
}
// stallRow 68884
Value f2594(Value K_22519, Value o_22520) { Globals& G = *now_; 
const Value t43111 = K_22519; needObject(t43111); Value world_22521 = get(t43111, NM(101), SITE(27544)); Value box10_22522 = get(t43111, NM(212), SITE(27545)); Value right_22523 = get(t43111, NM(272), SITE(27546)); Value PX_22524 = get(t43111, NM(268), SITE(27547)); Value around_22525 = get(t43111, NM(183), SITE(27548)); Value z_22526 = ({ const Value t43112 = get(o_22520, NM(88), SITE(27549)); truthy(t43112) ? t43112 : Value(47.0); }); double m3_22527 = ({ Value t43113 = get(K_22519, NM(166), SITE(27550)); (num(t43113) / num(add(z_22526, get(K_22519, NM(257), SITE(27551))))); }); Value G15_22528 = ({ const Value t43114 = get(o_22520, NM(404), SITE(27552)); truthy(t43114) ? t43114 : Value(5.4); }); Value sd_22529 = ({ const Value t43115 = get(o_22520, NM(86), SITE(27553)); truthy(t43115) ? t43115 : Value(2700.0); }); Value xl_22530 = ({ const Value t43116[] = {get(K_22519, NM(64), SITE(27554)), z_22526}; call(PX_22524, undefined, t43116, uint32_t(2)); }); double a2_22531 = (std::floor((({ Value t43117 = get(K_22519, NM(64), SITE(27555)); (num(t43117) - ((num(xl_22530) - num(get(box10_22522, NM(0), SITE(27556)))) / m3_22527)); }) / num(G15_22528))) - 1.0); double b_22532 = (std::ceil((num(({ Value t43118 = get(K_22519, NM(64), SITE(27557)); add(t43118, Value(((num(right_22523) - num(xl_22530)) / m3_22527))); })) / num(G15_22528))) + 1.0);
(void)({ const double t43119 = 0.9; set(get(K_22519, NM(110), SITE(27558)), NM(144), Value(t43119), SITE(27559)); t43119; });
(void)({ const Value t43120 = TX(72); set(get(K_22519, NM(110), SITE(27560)), NM(138), t43120, SITE(27561)); t43120; });
{ double i_22533 = a2_22531;
for (; (i_22533 <= b_22532); (i_22533 = (i_22533 + 1.0))) {
{
double X_22534 = (({ double t43123 = (i_22533 + 0.5); (t43123 + (0.24 * (num(({ const Value t43122[] = {get(world_22521, NM(86), SITE(27562)), sd_22529, Value(i_22533)}; call(G.hash_29, undefined, t43122, uint32_t(3)); })) - 0.5))); }) * num(G15_22528)); Value t_22535 = ({ const Value t43124 = around_22525; ({ const Value t43125[] = {Value(function(w2595, "", 1, {Value(X_22534)}, 2))}; invoke(t43124, NM(332), SITE(27563), t43125, uint32_t(1)); }); });
if (!truthy(t_22535)) {
continue;
}
Value kinds4_22536 = ({ const Value t43126 = o_22520; ({ const Value t43127[] = {({ Value t43130 = get(K_22519, NM(351), SITE(27564)); element(t43130, get(({ const Value t43128 = world_22521; ({ const Value t43129[] = {Value(X_22534)}; invoke(t43128, NM(66), SITE(27565), t43129, uint32_t(1)); }); }), NM(68), SITE(27566))); })}; invoke(t43126, NM(1527), SITE(27567), t43127, uint32_t(1)); }); });
if (!truthy(kinds4_22536)) {
continue;
}
Value crowd4_22537 = ({ const Value t43131[] = {({ const Value t43132[] = {get(world_22521, NM(86), SITE(27568)), add(sd_22529, Value(1.0)), Value((X_22534 / 210.0))}; call(G.noise_30, undefined, t43132, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_28, undefined, t43131, uint32_t(3)); });
if (truthy(({ const bool t43144 = (({ Value t43139 = ({ const Value t43133[] = {get(world_22521, NM(86), SITE(27569)), add(sd_22529, Value(2.0)), Value(i_22533)}; call(G.hash_29, undefined, t43133, uint32_t(3)); }); less(t43139, Value(({ Value t43138 = ({ const Value t43134 = get(o_22520, NM(450), SITE(27570)); !t43134.none() ? t43134 : Value(0.86); }); (num(t43138) * num(({ Value t43137 = ({ const Value t43135 = get(o_22520, NM(1528), SITE(27571)); !t43135.none() ? t43135 : Value(0.22); }); add(t43137, Value(((1.0 - num(({ const Value t43136 = get(o_22520, NM(1528), SITE(27572)); !t43136.none() ? t43136 : Value(0.22); }))) * num(crowd4_22537)))); }))); })), 1); }) || !truthy(({ const Value t43140 = K_22519; ({ const Value t43141[] = {Value(X_22534), Value(((num(G15_22528) * 0.6) + 9.0))}; invoke(t43140, NM(277), SITE(27573), t43141, uint32_t(2)); }); }))); t43144 ? Value(t43144) : ({ const Value t43142 = around_22525; ({ const Value t43143[] = {Value(function(w2596, "", 1, {Value(X_22534), o_22520, G15_22528}, 2))}; invoke(t43142, NM(8), SITE(27574), t43143, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_22538 = lengthOf(kinds4_22536, SITE(27575)); double R3_22539 = std::floor((i_22533 / num(n3_22538))); double e_22540 = Jmod(num(add(Value(Jmod(i_22533, num(n3_22538))), n3_22538)), num(n3_22538)); double off3_22541 = double(i32((num(({ const Value t43145[] = {get(world_22521, NM(86), SITE(27576)), add(sd_22529, Value(3.0)), Value(R3_22539)}; call(G.hash_29, undefined, t43145, uint32_t(3)); })) * num(n3_22538))) | i32(0.0)); Value step4_22542 = ({ const Value t43146 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t43147[] = {Value(function(w2597, "", 1, {n3_22538}, 2))}; invoke(t43146, NM(332), SITE(27577), t43147, uint32_t(1)); }); }); Value name_22543 = element(kinds4_22536, Jmod(((e_22540 * num(step4_22542)) + off3_22541), num(n3_22538))); Value S37_22544 = ({ double t43148 = double(i32(num(add(Value((i_22533 * 7.0)), sd_22529))) & i32(65535.0)); f2578(K_22519, Value(X_22534), z_22526, t43148, made(SHAPE(436), {get(o_22520, NM(107), SITE(27578)), get(o_22520, NM(362), SITE(27579))})); });
(void)({ const Value t43149 = get(o_22520, NM(279), SITE(27580)); const Value t43150 = element(t43149, name_22543); ({ const Value t43151[] = {S37_22544}; call(t43150, t43149, t43151, uint32_t(1)); }); });
if (less(({ const Value t43152 = S37_22544; ({ const Value t43153[] = {Value(77.0)}; invoke(t43152, NM(108), SITE(27581), t43153, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t43154 = S37_22544; ({ const Value t43155[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t43154, NM(1526), SITE(27582), t43155, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 69914
Value w2636(const Call& c) { (void)c;     Value a2_22776 = c[0]; Value b_22777 = c[1]; 
return Value(({ Value t43655 = element(b_22777, 2.0); (num(t43655) - num(element(a2_22776, 2.0))); }));
}
// function 70176
Value w2665(const Call& c) { (void)c;     Value q2_23033 = c[0]; 
return Value((truthy(get(q2_23033, NM(1273), SITE(28224))) ? 1.0 : 0.0));
}
// function 70208
Value w2669(const Call& c) { (void)c;   const Value c2_23018 = c.fn->held_()[0];  Value p_23050 = c[0]; Value i_23051 = c[1]; 
return ({ const Value t44218 = c2_23018; const Value t44219 = element(t44218, (truthy(i_23051) ? TX(89) : TX(90))); ({ const Value t44220[] = {element(p_23050, 0.0), Value((num(element(p_23050, 1.0)) - 0.5))}; call(t44219, t44218, t44220, uint32_t(2)); }); });
}
// ok2 70235
bool f2673(double X_23075, Value K_23056) { 
return less(({ const Value t44258 = get(K_23056, NM(101), SITE(28250)); ({ const Value t44259[] = {Value(X_23075), Value(function(w2674, "", 1, {}, 2))}; invoke(t44258, NM(274), SITE(28251), t44259, uint32_t(2)); }); }), Value(0.5), 1);
}
// r 72297
Value f2715(double e_23532, Value sd_23518, Value z_23506, Box* i_23524) { Globals& G = *now_; 
return ({ const Value t45265[] = {sd_23518, add(add(Value(2340.0), z_23506), Value(e_23532)), i_23524->v}; call(G.hash_29, undefined, t45265, uint32_t(3)); });
}
// function 72349
Value w2718(const Call& c) { (void)c;      
return null;
}
// shops 72521
Value f2733(double a2_23686, double w_23687, double h4_23688, double i_23659, Value P14_23656, Value K_23655, Value L2_23662, bool big3_23665, double X_23661) { Globals& G = *now_; if (missing(h4_23688)) h4_23688 = 3.4; 
double n3_23689 = Jmax(2.0, double(i32((w_23687 / 4.6)) | i32(0.0)));
{ double e_23690 = 0.0;
for (; (e_23690 < n3_23689); (e_23690 = (e_23690 + 1.0))) {
{
double x_23691 = (a2_23686 + ((w_23687 * e_23690) / n3_23689)); double ww_23692 = ((w_23687 / n3_23689) - 0.15); Value q2_23693 = ({ Value t45748 = G.NEON3_2073; element(t45748, ({ Value t45747 = G.COLS3_2074; element(t45747, Jmod(double(i32((i_23659 + e_23690)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t45749 = P14_23656; ({ const Value t45750[] = {Value(x_23691), Value(0.0), Value(ww_23692), Value(h4_23688), ({ const Value t45751 = K_23655; ({ const Value t45752[] = {({ const Value t45753 = K_23655; ({ const Value t45754[] = {({ const Value t45755 = L2_23662; ({ const Value t45756[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t45755, NM(237), SITE(29028), t45756, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t45759 = (0.8 * num(get(L2_23662, NM(189), SITE(29029)))); (t45759 * num(({ const Value t45757 = L2_23662; ({ const Value t45758[] = {Value(0.3), Value(0.6)}; invoke(t45757, NM(239), SITE(29030), t45758, uint32_t(2)); }); }))); }))}; invoke(t45753, NM(199), SITE(29031), t45754, uint32_t(3)); }); })}; invoke(t45751, NM(198), SITE(29032), t45752, uint32_t(1)); }); })}; invoke(t45749, NM(212), SITE(29033), t45750, uint32_t(5)); }); });
(void)({ const Value t45760 = P14_23656; ({ const Value t45761[] = {Value(x_23691), Value((h4_23688 - 0.75)), Value(ww_23692), Value(0.75), ({ const Value t45762 = K_23655; ({ const Value t45763[] = {({ const Value t45764 = K_23655; ({ const Value t45765[] = {({ const Value t45766 = L2_23662; ({ const Value t45767[] = {({ const Value t45768 = K_23655; ({ const Value t45769[] = {q2_23693, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t45768, NM(199), SITE(29034), t45769, uint32_t(3)); }); })}; invoke(t45766, NM(237), SITE(29035), t45767, uint32_t(1)); }); }), q2_23693, Value((0.55 * num(get(L2_23662, NM(189), SITE(29036)))))}; invoke(t45764, NM(199), SITE(29037), t45765, uint32_t(3)); }); })}; invoke(t45762, NM(198), SITE(29038), t45763, uint32_t(1)); }); })}; invoke(t45760, NM(212), SITE(29039), t45761, uint32_t(5)); }); });
if (big3_23665) {
{
(void)({ const Value t45770 = P14_23656; ({ const Value t45771[] = {({ Value t45772 = listed({TX(1991), TX(639), TX(1992), TX(1993), TX(1994), TX(1995), TX(1996), TX(1997)}); element(t45772, Jmod(double(i32(((i_23659 * 3.0) + e_23690)) & i32(255.0)), 8.0)); }), Value((x_23691 + (ww_23692 / 2.0))), Value((h4_23688 - 0.58)), Value(0.44), ({ const Value t45773 = K_23655; ({ const Value t45774[] = {G.WHITE13_2144, Value(0.95)}; invoke(t45773, NM(198), SITE(29040), t45774, uint32_t(2)); }); })}; invoke(t45770, NM(60), SITE(29041), t45771, uint32_t(5)); }); });
if (less(({ const Value t45775[] = {Value(i_23659), Value(e_23690), Value(4.0)}; call(G.hash_29, undefined, t45775, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t45776 = K_23655; ({ const Value t45777[] = {Value(((X_23661 + x_23691) + (ww_23692 * 0.5))), Value(60.0), ({ Obj* t45778 = object(3); copyInto(t45778, ({ const Value t45779 = K_23655; ({ const Value t45780[] = {Value(((i_23659 * 5.0) + e_23690))}; invoke(t45779, NM(330), SITE(29042), t45780, uint32_t(1)); }); })); t45778->put(NM(95), (less(({ const Value t45781[] = {Value(i_23659), Value(e_23690), Value(5.0)}; call(G.hash_29, undefined, t45781, uint32_t(3)); }), Value(0.4), 0) ? TX(49) : TX(51))); t45778->put(NM(96), Value((truthy(double(i32(e_23690) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t45778}; })}; invoke(t45776, NM(107), SITE(29043), t45777, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// done2 78141
Value f2803(Box* l_24309, Value c2_24296, Value base9_24306, Value css11_24297, Value col_24307, Value K_24287, Value L2_24298, Value z_24289, Value foot_2_24308, double m3_24304) { Globals& G = *now_; 
if (less(lengthOf(l_24309->v, SITE(29703)), Value(1.0), 1)) {
{
(void)({ const Value t46986 = c2_24296; invoke(t46986, NM(141), SITE(29704), nullptr, uint32_t(0)); });
(void)({ const Value t46987 = c2_24296; ({ const Value t46988[] = {Value((num(element(element(l_24309->v, 0.0), 0.0)) - 2.0)), base9_24306}; invoke(t46987, NM(148), SITE(29705), t46988, uint32_t(2)); }); });
for (Walk t46989(l_24309->v); t46989.next();) { Value p_24311 = t46989.now();
(void)({ const Value t46990 = c2_24296; ({ const Value t46991[] = {element(p_24311, 0.0), element(p_24311, 1.0)}; invoke(t46990, NM(147), SITE(29706), t46991, uint32_t(2)); }); });
}
(void)({ const Value t46992 = c2_24296; ({ const Value t46993[] = {add(element(({ const Value t46994 = l_24309->v; ({ const Value t46995[] = {Value((-1.0))}; invoke(t46994, NM(6), SITE(29707), t46995, uint32_t(1)); }); }), 0.0), Value(2.0)), base9_24306}; invoke(t46992, NM(147), SITE(29708), t46993, uint32_t(2)); }); });
(void)({ const Value t46996 = c2_24296; invoke(t46996, NM(146), SITE(29709), nullptr, uint32_t(0)); });
(void)({ const Value t46998 = ({ const Value t46997[] = {col_24307}; call(css11_24297, undefined, t46997, uint32_t(1)); }); set(c2_24296, NM(49), t46998, SITE(29710)); t46998; });
(void)({ const Value t46999 = c2_24296; invoke(t46999, NM(143), SITE(29711), nullptr, uint32_t(0)); });
(void)({ const Value t47005 = ({ const Value t47000[] = {({ const Value t47001 = K_24287; ({ const Value t47002[] = {get(K_24287, NM(204), SITE(29712)), get(L2_24298, NM(246), SITE(29713)), Value((num(({ const Value t47003 = K_24287; ({ const Value t47004[] = {z_24289}; invoke(t47003, NM(264), SITE(29714), t47004, uint32_t(1)); }); })) * 0.8))}; invoke(t47001, NM(199), SITE(29715), t47002, uint32_t(3)); }); }), Value(0.5)}; call(css11_24297, undefined, t47000, uint32_t(2)); }); set(c2_24296, NM(140), t47005, SITE(29716)); t47005; });
(void)({ const double t47006 = 0.8; set(c2_24296, NM(144), Value(t47006), SITE(29717)); t47006; });
(void)({ const Value t47007 = c2_24296; invoke(t47007, NM(145), SITE(29718), nullptr, uint32_t(0)); });
(void)({ const Value t47009 = ({ const Value t47008[] = {foot_2_24308, Value(0.8)}; call(css11_24297, undefined, t47008, uint32_t(2)); }); set(c2_24296, NM(49), t47009, SITE(29719)); t47009; });
(void)({ const Value t47010 = c2_24296; ({ const Value t47011[] = {element(element(l_24309->v, 0.0), 0.0), Value((num(base9_24306) - (0.9 * m3_24304))), Value(({ Value t47014 = element(({ const Value t47012 = l_24309->v; ({ const Value t47013[] = {Value((-1.0))}; invoke(t47012, NM(6), SITE(29720), t47013, uint32_t(1)); }); }), 0.0); (num(t47014) - num(element(element(l_24309->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_24304)))}; invoke(t47010, NM(243), SITE(29721), t47011, uint32_t(4)); }); });
(void)({ const Value t47018 = ({ const Value t47015[] = {({ const Value t47016 = K_24287; ({ const Value t47017[] = {get(L2_24298, NM(204), SITE(29722)), G.WHITE15_2304, Value((0.7 * num(get(L2_24298, NM(231), SITE(29723)))))}; invoke(t47016, NM(199), SITE(29724), t47017, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L2_24298, NM(231), SITE(29725))))))}; call(css11_24297, undefined, t47015, uint32_t(2)); }); set(c2_24296, NM(49), t47018, SITE(29726)); t47018; });
(void)({ const Value t47019 = c2_24296; ({ const Value t47020[] = {Value((num(element(element(l_24309->v, 0.0), 0.0)) - 2.0)), base9_24306, Value((({ Value t47023 = element(({ const Value t47021 = l_24309->v; ({ const Value t47022[] = {Value((-1.0))}; invoke(t47021, NM(6), SITE(29727), t47022, uint32_t(1)); }); }), 0.0); (num(t47023) - num(element(element(l_24309->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t47019, NM(243), SITE(29728), t47020, uint32_t(4)); }); });
}
}
(void)(l_24309->v = Value(array()));
return undefined;
}
// function 80793
Value w2884(const Call& c) { (void)c;   const double a2_25131 = num(c.fn->held_()[0]); const double b_25132 = num(c.fn->held_()[1]);  Value q2_25135 = c[0]; 
return listed({listed({Value((a2_25131 + ((b_25132 - a2_25131) * num(q2_25135)))), Value(3.3)}), listed({Value((a2_25131 + ((b_25132 - a2_25131) * num(q2_25135)))), Value(6.0)})});
}
// function 85426
Value w2948(const Call& c) { (void)c;     Value v2_25660 = c[0]; 
return Value((num(v2_25660) * 0.7));
}
// X 86969
Value f3111(Value p_26708, Value K_26678) { 
return ({ const Value t52694 = K_26678; ({ const Value t52695[] = {element(p_26708, 0.0), element(p_26708, 1.0)}; invoke(t52694, NM(268), SITE(33135), t52695, uint32_t(2)); }); });
}
// paint 87124
Value w3140(const Call& c) { (void)c;     Value q2_26837 = c[0]; 
return q2_26837;
}
// function 89900
Value w3267(const Call& c) { (void)c;   const Value c2_27872 = c.fn->held_()[0];  Value p_27882 = c[0]; Value e_27883 = c[1]; 
return ({ const Value t55083 = c2_27872; const Value t55084 = element(t55083, (truthy(e_27883) ? TX(89) : TX(90))); ({ const Value t55085[] = {element(p_27882, 0.0), element(p_27882, 1.0)}; call(t55084, t55083, t55085, uint32_t(2)); }); });
}
// yc 91674
Value f3347(double a2_28548, double T4_28542) { Globals& G = *now_; 
double q2_28549 = std::fabs(a2_28548);
return ((q2_28549 < T4_28542) ? Value((58.0 + (66.0 * Jpow((q2_28549 / T4_28542), 2.0)))) : ({ const Value t56455[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_28549 - T4_28542) / 114.0), 0.8))}; call(G.mix_26, undefined, t56455, uint32_t(3)); }));
}
// villa_ 92078
Value f3390(Value K_28804, Value P14_28805, Value a2_28806, Value w_28807, Value s2_28808, Value X_28809) { Globals& G = *now_; 
const Value t57179 = K_28804; needObject(t57179); Value L2_28810 = get(t57179, NM(154), SITE(35769)); Value f3_28811 = ({ const Value t57180[] = {K_28804}; call(G.near6_2075, undefined, t57180, uint32_t(1)); }); double b_28813 = (num(w_28807) * 0.62); Value ti_28814 = ({ Value t57181 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t57181, double(i32((num(f3391(1.0, s2_28808)) * 4.0)) | i32(0.0))); }); Value tile_28815 = ({ const Value t57182[] = {({ Value t57183 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t57183, double(i32((num(f3391(2.0, s2_28808)) * 4.0)) | i32(0.0))); })}; call(f3_28811, undefined, t57182, uint32_t(1)); }); Value x_28816 = ({ Value t57185 = add(a2_28806, Value(0.5)); add(t57185, Value(({ double t57184 = ((num(w_28807) - b_28813) - 1.0); (t57184 * (less(f3391(3.0, s2_28808), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_28817 = 2.9;
(void)({ const Value t57186[] = {K_28804, P14_28805, X_28809, x_28816, Value(b_28813), Value(5.7), Value(G.FZ_2854), Value(8.0), ({ const Value t57187[] = {({ const Value t57188 = ti_28814; ({ const Value t57189[] = {Value(function(w3392, "", 1, {}, 2))}; invoke(t57188, NM(41), SITE(35770), t57189, uint32_t(1)); }); })}; call(f3_28811, undefined, t57187, uint32_t(1)); })}; call(G.flank2_2862, undefined, t57186, uint32_t(9)); });
(void)({ const Value t57190 = P14_28805; ({ const Value t57191[] = {x_28816, Value(0.0), Value(b_28813), Value(5.7), ({ const Value t57192[] = {ti_28814}; call(f3_28811, undefined, t57192, uint32_t(1)); })}; invoke(t57190, NM(212), SITE(35771), t57191, uint32_t(5)); }); });
(void)({ const Value t57193 = P14_28805; ({ const Value t57194[] = {Value((num(x_28816) - 0.6)), Value((y_28817 - 0.1)), Value((b_28813 + 1.2)), Value(0.2), ({ const Value t57195[] = {({ const Value t57196 = ti_28814; ({ const Value t57197[] = {Value(function(w3393, "", 1, {}, 2))}; invoke(t57196, NM(41), SITE(35772), t57197, uint32_t(1)); }); })}; call(f3_28811, undefined, t57195, uint32_t(1)); })}; invoke(t57193, NM(212), SITE(35773), t57194, uint32_t(5)); }); });
(void)({ const Value t57198 = P14_28805; ({ const Value t57199[] = {listed({listed({Value((num(x_28816) - 0.8)), Value(y_28817)}), listed({Value((num(x_28816) - 0.1)), Value((y_28817 + 0.7))}), listed({add(add(x_28816, Value(b_28813)), Value(0.1)), Value((y_28817 + 0.7))}), listed({add(add(x_28816, Value(b_28813)), Value(0.8)), Value(y_28817)})}), tile_28815}; invoke(t57198, NM(211), SITE(35774), t57199, uint32_t(2)); }); });
(void)({ const Value t57200[] = {K_28804, P14_28805, add(x_28816, Value(0.5)), Value(0.2), Value((b_28813 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_28808, made(SHAPE(527), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2808, undefined, t57200, uint32_t(10)); });
(void)({ const Value t57201[] = {K_28804, P14_28805, add(x_28816, Value(0.5)), Value(3.4), Value((b_28813 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_28808, Value(1.0)), made(SHAPE(527), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2808, undefined, t57201, uint32_t(10)); });
(void)({ const Value t57202 = P14_28805; ({ const Value t57203[] = {add(x_28816, Value((b_28813 * 0.3))), Value((y_28817 + 0.7)), Value((b_28813 * 0.6)), Value(0.8), ({ const Value t57204[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_28811, undefined, t57204, uint32_t(1)); })}; invoke(t57202, NM(212), SITE(35775), t57203, uint32_t(5)); }); });
if (((less(get(get(K_28804, NM(102), SITE(35776)), NM(83), SITE(35777)), Value(0.05), 0) && less(get(L2_28810, NM(231), SITE(35778)), Value(0.4), 1)) && less(f3391(4.0, s2_28808), Value(0.6), 0))) {
{
(void)({ const Value t57205 = P14_28805; ({ const Value t57206[] = {add(x_28816, Value((b_28813 * 0.36))), Value((y_28817 + 0.8)), Value(1.4), Value(1.0), ({ const Value t57207[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_28811, undefined, t57207, uint32_t(1)); }), Value(false)}; invoke(t57205, NM(212), SITE(35779), t57206, uint32_t(6)); }); });
(void)({ const Value t57208 = P14_28805; ({ const Value t57209[] = {add(add(x_28816, Value((b_28813 * 0.36))), Value(1.6)), Value((y_28817 + 0.8)), Value(1.4), Value(1.0), ({ const Value t57210[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_28811, undefined, t57210, uint32_t(1)); }), Value(false)}; invoke(t57208, NM(212), SITE(35780), t57209, uint32_t(6)); }); });
}
}
(void)({ const Value t57211[] = {K_28804, P14_28805, add(x_28816, Value((b_28813 / 2.0))), Value(b_28813), Value(5.6), Value(2.1), tile_28815, made(SHAPE(533), {(less(f3391(5.0, s2_28808), Value(0.6), 0) ? TX(151) : TX(146)), Value(0.8), Value(0.5)})}; call(G.roof2_2810, undefined, t57211, uint32_t(8)); });
Value cx_28818 = (less(f3391(3.0, s2_28808), Value(0.5), 0) ? add(a2_28806, Value(((num(w_28807) - b_28813) / 2.0))) : add(({ Value t57212 = add(a2_28806, Value(b_28813)); add(t57212, Value(((num(w_28807) - b_28813) / 2.0))); }), Value(0.3)));
if (less(f3391(6.0, s2_28808), Value(0.6), 0)) {
{
(void)({ const Value t57213 = K_28804; ({ const Value t57214[] = {made(SHAPE(472), {(less(f3391(7.0, s2_28808), Value(0.5), 0) ? TX(2236) : TX(2237)), s2_28808, add(X_28809, cx_28818), Value((less(f3391(8.0, s2_28808), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t57215 = get(get(get(get(K_28804, NM(101), SITE(35781)), NM(63), SITE(35782)), NM(560), SITE(35783)), NM(237), SITE(35784)); element(t57215, double(i32((num(f3391(9.0, s2_28808)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2854 - 0.4)), Value(function(w3394, "", 1, {K_28804}, 2))}; invoke(t57213, NM(1454), SITE(35785), t57214, uint32_t(3)); }); });
(void)({ const Value t57216 = P14_28805; ({ const Value t57217[] = {listed({listed({listed({Value((num(cx_28818) - 1.7)), Value(0.0)}), listed({Value((num(cx_28818) - 1.7)), Value(2.3)}), listed({add(cx_28818, Value(1.9)), Value(2.5)})})}), ({ const Value t57218[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_28811, undefined, t57218, uint32_t(1)); }), Value(1.6)}; invoke(t57216, NM(213), SITE(35786), t57217, uint32_t(3)); }); });
}
} else {
(void)({ const Value t57219[] = {K_28804, P14_28805, cx_28818, Value(4.6), TX(2238), ({ const Value t57220[] = {s2_28808, Value(6.0)}; call(G.mod2_2855, undefined, t57220, uint32_t(2)); })}; call(G.grow2_2842, undefined, t57219, uint32_t(6)); });
}
Value l_28819 = ({ const Value t57221[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_28811, undefined, t57221, uint32_t(1)); });
(void)({ const Value t57222 = P14_28805; ({ const Value t57223[] = {Value((num(a2_28806) - 0.2)), Value(0.0), Value((num(w_28807) * 0.4)), Value(1.2), l_28819}; invoke(t57222, NM(212), SITE(35787), t57223, uint32_t(5)); }); });
(void)({ const Value t57224 = P14_28805; ({ const Value t57225[] = {listed({listed({listed({Value((num(a2_28806) - 0.2)), Value(0.4)}), listed({Value(({ double t57226 = (num(a2_28806) - 0.2); (t57226 + (num(w_28807) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_28806) - 0.2)), Value(0.8)}), listed({Value(({ double t57227 = (num(a2_28806) - 0.2); (t57227 + (num(w_28807) * 0.4)); })), Value(0.8)})})}), ({ const Value t57228[] = {K_28804, Value(0.16)}; call(G.shade7_2809, undefined, t57228, uint32_t(2)); }), Value(0.6)}; invoke(t57224, NM(213), SITE(35788), t57225, uint32_t(3)); }); });
{ double e_28824 = 0.0;
for (; (e_28824 < 3.0); (e_28824 = (e_28824 + 1.0))) {
(void)({ const Value t57230 = P14_28805; ({ const Value t57231[] = {({ const Value t57232[] = {Value(({ double t57233 = (num(s2_28808) * 5.0); (t57233 + e_28824); })), ({ Value t57234 = add(a2_28806, Value(0.5)); add(t57234, Value((e_28824 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t57232, uint32_t(7)); }), ({ const Value t57235[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_28811, undefined, t57235, uint32_t(1)); }), Value(false)}; invoke(t57230, NM(211), SITE(35789), t57231, uint32_t(3)); }); });
} }
return undefined;
}
Value w3390(const Call& c) { (void)c;  return Value(f3390(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 92173
Value w3409(const Call& c) { (void)c;   const Value c2_28840 = c.fn->held_()[0]; const Value PX_28845 = c.fn->held_()[1]; const Value zn_28865 = c.fn->held_()[2]; const double Zn_28837 = num(c.fn->held_()[3]); const double H6_28839 = num(c.fn->held_()[4]); const Value a0_28862 = c.fn->held_()[5]; const Value b0_28863 = c.fn->held_()[6]; const Value PY_28846 = c.fn->held_()[7]; const Value world_28844 = c.fn->held_()[8];  Value X_28907 = c[0]; Value i_28908 = c[1]; 
return ({ const Value t57442 = c2_28840; const Value t57443 = element(t57442, (truthy(i_28908) ? TX(89) : TX(90))); ({ const Value t57444[] = {({ const Value t57445[] = {X_28907, Value(f3399(X_28907, Zn_28837, H6_28839, a0_28862, b0_28863))}; call(PX_28845, undefined, t57445, uint32_t(2)); }), ({ double t57446 = f3399(X_28907, Zn_28837, H6_28839, a0_28862, b0_28863); f3400(X_28907, Value(t57446), Value((f3398(X_28907, H6_28839, a0_28862, b0_28863) - 0.1)), PY_28846, world_28844); })}; call(t57443, t57442, t57444, uint32_t(2)); }); });
}
// H6 92462
Value f3434(Value X_29132, Value world_29125) { 
return ({ const Value t58001 = world_29125; ({ const Value t58002[] = {X_29132}; invoke(t58001, NM(344), SITE(36190), t58002, uint32_t(1)); }); });
}
// school2 93206
Value f3495(Value K_29554, Value i_29555, Value T4_29556) { Globals& G = *now_; 
Value P14_29557 = ({ const Value t59173[] = {K_29554, T4_29556}; call(G.at6_2906, undefined, t59173, uint32_t(2)); }); Value f3_29558 = ({ const Value t59174[] = {K_29554}; call(G.near6_2075, undefined, t59174, uint32_t(1)); }); const Value t59175 = K_29554; needObject(t59175); Value L2_29559 = get(t59175, NM(154), SITE(36705)); Value s2_29560 = get(i_29555, NM(86), SITE(36706));
(void)({ const Value t59176 = P14_29557; ({ const Value t59177[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t59178[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_29558, undefined, t59178, uint32_t(1)); })}; invoke(t59176, NM(212), SITE(36707), t59177, uint32_t(5)); }); });
(void)({ const Value t59179[] = {K_29554, P14_29557, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_29560, made(SHAPE(527), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2808, undefined, t59179, uint32_t(10)); });
for (Walk t59180(listed({Value(3.7), Value(7.4), Value(11.1)})); t59180.next();) { Value y_29562 = t59180.now();
(void)({ const Value t59181 = P14_29557; ({ const Value t59182[] = {Value((-26.2)), y_29562, Value(40.4), Value(0.3), ({ const Value t59183[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_29558, undefined, t59183, uint32_t(1)); }), Value(false)}; invoke(t59181, NM(212), SITE(36708), t59182, uint32_t(6)); }); });
}
(void)({ const Value t59184 = P14_29557; ({ const Value t59185[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t59186[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_29558, undefined, t59186, uint32_t(1)); })}; invoke(t59184, NM(212), SITE(36709), t59185, uint32_t(5)); }); });
(void)({ const Value t59187 = P14_29557; ({ const Value t59188[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t59189 = K_29554; ({ const Value t59190[] = {({ const Value t59191 = K_29554; ({ const Value t59192[] = {({ const Value t59193 = L2_29559; ({ const Value t59194[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t59193, NM(237), SITE(36710), t59194, uint32_t(1)); }); }), G.WHITE23_2781, Value(0.3)}; invoke(t59191, NM(199), SITE(36711), t59192, uint32_t(3)); }); })}; invoke(t59189, NM(198), SITE(36712), t59190, uint32_t(1)); }); })}; invoke(t59187, NM(215), SITE(36713), t59188, uint32_t(4)); }); });
Value h4_29561 = ({ const Value t59195[] = {K_29554}; call(G.hourOf_2790, undefined, t59195, uint32_t(1)); });
(void)({ const Value t59196 = P14_29557; ({ const Value t59197[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t59198 = (num(h4_29561) / 12.0); (t59198 * G.TAU52_2780); })) * 0.5))), Value((12.8 + (std::cos(({ double t59199 = (num(h4_29561) / 12.0); (t59199 * G.TAU52_2780); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t59200 = Jmod(num(h4_29561), 1.0); (t59200 * G.TAU52_2780); })) * 0.8))), Value((12.8 + (std::cos(({ double t59201 = Jmod(num(h4_29561), 1.0); (t59201 * G.TAU52_2780); })) * 0.8)))})})}), ({ const Value t59202[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_29558, undefined, t59202, uint32_t(1)); }), Value(1.2)}; invoke(t59196, NM(213), SITE(36714), t59197, uint32_t(3)); }); });
(void)({ const Value t59203 = P14_29557; ({ const Value t59204[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t59205[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_29558, undefined, t59205, uint32_t(1)); })}; invoke(t59203, NM(461), SITE(36715), t59204, uint32_t(2)); }); });
(void)({ const Value t59206 = P14_29557; ({ const Value t59207[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t59208[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_29558, undefined, t59208, uint32_t(1)); })}; invoke(t59206, NM(212), SITE(36716), t59207, uint32_t(5)); }); });
(void)({ const Value t59209[] = {K_29554, P14_29557, listed({listed({Value((-31.0)), Value(7.0), TX(2297)}), listed({Value((-27.0)), Value(6.4), TX(2297)}), listed({Value((-20.0)), Value(6.8), TX(2297)}), listed({Value((-13.0)), Value(6.2), TX(2297)}), listed({Value(2.0), Value(6.6), TX(2297)}), listed({Value(9.0), Value(6.4), TX(2297)})}), s2_29560}; call(G.trees_2911, undefined, t59209, uint32_t(4)); });
(void)({ const Value t59210 = P14_29557; ({ const Value t59211[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t59212[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_29558, undefined, t59212, uint32_t(1)); })}; invoke(t59210, NM(212), SITE(36717), t59211, uint32_t(5)); }); });
if (((less(h4_29561, Value(8.0), 1) && less(h4_29561, Value(16.5), 0)) && less(get(get(K_29554, NM(102), SITE(36718)), NM(83), SITE(36719)), Value(0.1), 0))) {
(void)({ const Value t59213[] = {K_29554, add(get(i_29555, NM(64), SITE(36720)), Value(8.0)), Value((num(get(i_29555, NM(88), SITE(36721))) - 3.0)), Value(6.0), s2_29560, Value(20.0), made(SHAPE(557), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_29560)) & i32(1.0))) ? TX(2322) : TX(988)), TX(2323), TX(2324)})}; call(G.crowd_2908, undefined, t59213, uint32_t(7)); });
}
return undefined;
}
Value w3495(const Call& c) { (void)c;  return Value(f3495(c[0], c[1], c[2])); }
// bigferry 93416
Value f3506(Value K_29706, Value i_29707, Value T4_29708) { Globals& G = *now_; 
const Value t59688 = listOf(({ const Value t59684[] = {({ Value t59687 = get(K_29706, NM(105), SITE(36966)); add(t59687, Value((500.0 * num(({ const Value t59685 = T4_29708; ({ const Value t59686[] = {Value(1.0)}; invoke(t59685, NM(108), SITE(36967), t59686, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_1874, undefined, t59684, uint32_t(4)); })); Value u_29709 = element(t59688, 0.0); Value off3_29710 = element(t59688, 1.0); Value h4_29711 = element(t59688, 2.0); Value z_29712 = add(get(i_29707, NM(88), SITE(36968)), off3_29710); Value P14_29713 = ({ const Value t59689[] = {K_29706, ({ const Value t59690 = K_29706; ({ const Value t59691[] = {add(get(i_29707, NM(64), SITE(36969)), u_29709), z_29712}; invoke(t59690, NM(268), SITE(36970), t59691, uint32_t(2)); }); }), ({ const Value t59692 = K_29706; ({ const Value t59693[] = {Value(0.0), z_29712}; invoke(t59692, NM(269), SITE(36971), t59693, uint32_t(2)); }); }), Value(({ Value t59694 = get(K_29706, NM(166), SITE(36972)); (num(t59694) / num(add(z_29712, get(K_29706, NM(257), SITE(36973))))); })), get(T4_29708, NM(204), SITE(36974)), ({ const Value t59695[] = {h4_29711, Value(0.2)}; call(G.broad_1875, undefined, t59695, uint32_t(2)); })}; call(G.pen6_2792, undefined, t59689, uint32_t(6)); }); Value q2_29714 = get(T4_29708, NM(206), SITE(36975)); const Value t59696 = K_29706; needObject(t59696); Value L2_29715 = get(t59696, NM(154), SITE(36976));
if ((({ Value t59700 = ({ const Value t59697 = P14_29713; ({ const Value t59698[] = {Value(0.0)}; invoke(t59697, NM(90), SITE(36977), t59698, uint32_t(1)); }); }); less(t59700, Value(({ Value t59699 = get(get(K_29706, NM(212), SITE(36978)), NM(0), SITE(36979)); (num(t59699) - (160.0 * num(get(P14_29713, NM(200), SITE(36980))))); })), 0); }) || ({ Value t59704 = ({ const Value t59701 = P14_29713; ({ const Value t59702[] = {Value(0.0)}; invoke(t59701, NM(90), SITE(36981), t59702, uint32_t(1)); }); }); less(t59704, ({ Value t59703 = get(K_29706, NM(272), SITE(36982)); add(t59703, Value((160.0 * num(get(P14_29713, NM(200), SITE(36983)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t59705 = P14_29713; ({ const Value t59706[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t59707[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_29714, undefined, t59707, uint32_t(1)); })}; invoke(t59705, NM(211), SITE(36984), t59706, uint32_t(2)); }); });
(void)({ const Value t59708 = P14_29713; ({ const Value t59709[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t59710[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_29714, undefined, t59710, uint32_t(1)); })}; invoke(t59708, NM(211), SITE(36985), t59709, uint32_t(2)); }); });
(void)({ const Value t59711 = P14_29713; ({ const Value t59712[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t59713[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29714, undefined, t59713, uint32_t(1)); })}; invoke(t59711, NM(212), SITE(36986), t59712, uint32_t(5)); }); });
(void)({ const Value t59714 = P14_29713; ({ const Value t59715[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t59716[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29714, undefined, t59716, uint32_t(1)); })}; invoke(t59714, NM(212), SITE(36987), t59715, uint32_t(5)); }); });
(void)({ const Value t59717 = P14_29713; ({ const Value t59718[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t59719[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29714, undefined, t59719, uint32_t(1)); })}; invoke(t59717, NM(212), SITE(36988), t59718, uint32_t(5)); }); });
(void)({ const Value t59720 = P14_29713; ({ const Value t59721[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t59722[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29714, undefined, t59722, uint32_t(1)); })}; invoke(t59720, NM(212), SITE(36989), t59721, uint32_t(5)); }); });
(void)({ const Value t59723 = P14_29713; ({ const Value t59724[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t59725[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_29714, undefined, t59725, uint32_t(1)); }), Value(false)}; invoke(t59723, NM(212), SITE(36990), t59724, uint32_t(6)); }); });
(void)({ const Value t59726[] = {K_29706, P14_29713, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_29707, NM(86), SITE(36991)), made(SHAPE(527), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_2808, undefined, t59726, uint32_t(10)); });
(void)({ const Value t59727 = P14_29713; ({ const Value t59728[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t59729[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_29714, undefined, t59729, uint32_t(1)); }), Value(false)}; invoke(t59727, NM(212), SITE(36992), t59728, uint32_t(6)); }); });
if (less(({ const Value t59730[] = {K_29706}; call(G.eve3_2801, undefined, t59730, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t59731 = P14_29713; ({ const Value t59732[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t59733 = K_29706; ({ const Value t59734[] = {({ const Value t59735 = K_29706; ({ const Value t59736[] = {get(L2_29715, NM(246), SITE(36993)), G.WHITE23_2781, Value(0.5)}; invoke(t59735, NM(199), SITE(36994), t59736, uint32_t(3)); }); }), Value(0.4)}; invoke(t59733, NM(198), SITE(36995), t59734, uint32_t(2)); }); }), Value(false)}; invoke(t59731, NM(211), SITE(36996), t59732, uint32_t(3)); }); });
}
(void)({ const Value t59737[] = {K_29706, P14_29713, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_29707, NM(86), SITE(36997)), ({ const Value t59738 = K_29706; ({ const Value t59739[] = {get(L2_29715, NM(246), SITE(36998)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t59738, NM(199), SITE(36999), t59739, uint32_t(3)); }); })}; call(G.steam_2850, undefined, t59737, uint32_t(9)); });
return undefined;
}
Value w3506(const Call& c) { (void)c;  return Value(f3506(c[0], c[1], c[2])); }
// function 97569
Value w3582(const Call& c) { (void)c;     Value q2_30264 = c[0]; 
return ({ const Value t60881 = get(q2_30264, NM(1533), SITE(37577)); truthy(t60881) ? t60881 : Value(0.0); });
}
// r 97609
Value f3591(double e_30320, Value sd_30299, Value n3_30312, double j_30314) { Globals& G = *now_; 
return ({ const Value t60955[] = {sd_30299, Value(((1920.0 + (num(n3_30312) * 20.0)) + e_30320)), Value(j_30314)}; call(G.hash_29, undefined, t60955, uint32_t(3)); });
}
// pt 98661
Value f3679(Value X_30966, Value o_30967, Value y_30968, Value C4_30963, Value sc_30954, Value out8_30956) { Globals& G = *now_; 
Value p_30969 = ({ const Value t61869 = C4_30963; ({ const Value t61870[] = {X_30966}; invoke(t61869, NM(159), SITE(38092), t61870, uint32_t(1)); }); });
if (!truthy(p_30969)) {
(void)({ const Value t61871 = C4_30963; ({ const Value t61872[] = {X_30966, (p_30969 = ({ const Value t61873 = sc_30954; ({ const Value t61874[] = {X_30966, out8_30956}; invoke(t61873, NM(156), SITE(38093), t61874, uint32_t(2)); }); }))}; invoke(t61871, NM(162), SITE(38094), t61872, uint32_t(2)); }); });
}
Value v_30970 = ({ const Value t61875[] = {p_30969, o_30967}; call(G.bow2_3027, undefined, t61875, uint32_t(2)); });
return listed({({ Value t61876 = get(p_30969, NM(0), SITE(38095)); add(t61876, Value((num(get(p_30969, NM(110), SITE(38096))) * num(v_30970)))); }), Value((num(y_30968) - num(get(out8_30956, NM(33), SITE(38097))))), ({ Value t61877 = get(p_30969, NM(88), SITE(38098)); add(t61877, Value((num(get(p_30969, NM(97), SITE(38099))) * num(v_30970)))); })});
}
// away3 98669
bool f3681(double X_30979, Value gone2_30977, double G15_30958) { 
return (std::fabs((X_30979 - num(gone2_30977))) < (G15_30958 * 1.2));
}
// glider 99696
Value f3699(Value K_31102, Value X_31103, double d_31104) { Globals& G = *now_; 
(void)({ const Value t62041 = K_31102; ({ const Value t62042[] = {add(X_31103, Value(3.0)), Value(d_31104)}; invoke(t62041, NM(6), SITE(38182), t62042, uint32_t(2)); }); });
Value c2_31105 = get(G.C2_3128, NM(307), SITE(38183));
(void)({ const Value t62043 = K_31102; ({ const Value t62044[] = {listed({listed({X_31103, Value(0.7), Value(d_31104)}), listed({add(X_31103, Value(2.6)), Value(0.5), Value(d_31104)}), listed({add(X_31103, Value(2.6)), Value(1.35), Value(d_31104)}), listed({add(X_31103, Value(0.5)), Value(1.15), Value(d_31104)})}), c2_31105}; invoke(t62043, NM(625), SITE(38184), t62044, uint32_t(2)); }); });
(void)({ const Value t62045 = K_31102; ({ const Value t62046[] = {listed({listed({add(X_31103, Value(2.6)), Value(0.5), Value(d_31104)}), listed({add(X_31103, Value(7.0)), Value(0.95), Value(d_31104)}), listed({add(X_31103, Value(7.0)), Value(1.2), Value(d_31104)}), listed({add(X_31103, Value(2.6)), Value(1.35), Value(d_31104)})}), ({ const Value t62047[] = {c2_31105, Value(0.94)}; call(G.dim5_3127, undefined, t62047, uint32_t(2)); })}; invoke(t62045, NM(625), SITE(38185), t62046, uint32_t(2)); }); });
(void)({ const Value t62048 = K_31102; ({ const Value t62049[] = {listed({listed({add(X_31103, Value(6.4)), Value(1.1), Value(d_31104)}), listed({add(X_31103, Value(7.0)), Value(1.1), Value(d_31104)}), listed({add(X_31103, Value(7.1)), Value(2.3), Value(d_31104)}), listed({add(X_31103, Value(6.6)), Value(2.3), Value(d_31104)})}), ({ const Value t62050[] = {c2_31105, Value(0.9)}; call(G.dim5_3127, undefined, t62050, uint32_t(2)); })}; invoke(t62048, NM(625), SITE(38186), t62049, uint32_t(2)); }); });
(void)({ const Value t62051 = K_31102; ({ const Value t62052[] = {add(X_31103, Value(6.3)), add(X_31103, Value(7.2)), Value(2.25), Value(2.33), Value((d_31104 - 0.8)), c2_31105}; invoke(t62051, NM(317), SITE(38187), t62052, uint32_t(6)); }); });
(void)({ const Value t62053 = K_31102; ({ const Value t62054[] = {add(X_31103, Value(1.0)), add(X_31103, Value(2.4)), Value(0.98), Value(1.3), Value((d_31104 - 0.02)), get(G.C2_3128, NM(236), SITE(38188))}; invoke(t62053, NM(317), SITE(38189), t62054, uint32_t(6)); }); });
(void)({ const Value t62055 = K_31102; ({ const Value t62056[] = {add(X_31103, Value(2.2)), add(X_31103, Value(3.0)), Value((d_31104 - 5.5)), Value((d_31104 + 6.0)), Value(1.75), Value(1.4), ({ const Value t62057[] = {c2_31105, Value(1.04)}; call(G.dim5_3127, undefined, t62057, uint32_t(2)); })}; invoke(t62055, NM(397), SITE(38190), t62056, uint32_t(7)); }); });
(void)({ const Value t62058 = K_31102; ({ const Value t62059[] = {add(X_31103, Value(1.9)), Value(0.25), Value(0.25), Value((d_31104 - 0.02)), get(G.C2_3128, NM(727), SITE(38191))}; invoke(t62058, NM(215), SITE(38192), t62059, uint32_t(5)); }); });
return undefined;
}
// function 102063
Value w3790(const Call& c) { (void)c;     Value s2_31726 = c[0]; 
return Value(((equal(get(s2_31726, NM(1678), SITE(39261)), TX(51)) || equal(get(s2_31726, NM(1678), SITE(39262)), TX(1761))) || equal(get(s2_31726, NM(1678), SITE(39263)), TX(2095))));
}
// function 102245
Value w3808(const Call& c) { (void)c;     Value a2_31822 = c[0]; Value b_31823 = c[1]; 
return Value((num(a2_31822) - num(b_31823)));
}
// lit6 102324
Value f3833(Value q2_31951, Value tone3_31756) { Globals& G = *now_; 
return (truthy(({ const Value t63839 = ({ const Value t63835 = get(tone3_31756, NM(300), SITE(39549)); !truthy(t63835) ? t63835 : q2_31951; }); !truthy(t63839) ? t63839 : Value(({ Value t63838 = ({ const Value t63836[] = {q2_31951}; call(G.lum_3216, undefined, t63836, uint32_t(1)); }); less(t63838, Value(((2.4 * num(({ const Value t63837[] = {get(tone3_31756, NM(317), SITE(39550))}; call(G.lum_3216, undefined, t63837, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_31756, NM(317), SITE(39548)) : q2_31951);
}
// drawn 102472
double f3874(Value p_32118, Value q2_32119, double near24_32093, double near13_32092) { Globals& G = *now_; 
double n3_32120 = (truthy(({ const Value t64046 = get(p_32118, NM(200), SITE(39731)); !truthy(t64046) ? t64046 : get(q2_32119, NM(200), SITE(39732)); })) ? near24_32093 : near13_32092);
if (less(({ const Value t64047[] = {get(p_32118, NM(0), SITE(39733)), get(q2_32119, NM(0), SITE(39734))}; call(G.apartX_3242, undefined, t64047, uint32_t(2)); }), Value(n3_32120), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t64048 = get(p_32118, NM(64), SITE(39735)); !truthy(t64048) ? t64048 : Value(!truthy(get(q2_32119, NM(64), SITE(39736)))); }))) {
(void)({ const Value t64049 = listed({q2_32119, p_32118}); const Value t64050 = listOf(t64049); p_32118 = element(t64050, 0.0); q2_32119 = element(t64050, 1.0); t64049; });
}
double g_32121 = 1000000000.0;
for (Walk t64051(f3871(p_32118)); t64051.next();) { Value l_32122 = t64051.now();
if (truthy(get(q2_32119, NM(200), SITE(39737)))) {
{
for (Walk t64052(get(get(q2_32119, NM(200), SITE(39738)), NM(168), SITE(39739))); t64052.next();) { Value e_32123 = t64052.now();
(void)(g_32121 = ({ double t64054 = g_32121; Jmin(t64054, num(({ const Value t64053[] = {l_32122, e_32123}; call(G.apartX_3242, undefined, t64053, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t64055(listed({get(get(q2_32119, NM(64), SITE(39740)), NM(584), SITE(39741)), ({ Value t64057; t64057 = ({ const Value t64058 = get(get(q2_32119, NM(64), SITE(39742)), NM(217), SITE(39743)); if (t64058.none()) goto L64056; get(t64058, NM(584), SITE(39744)); }); L64056: t64057; }), ({ Value t64060; t64060 = ({ const Value t64061 = get(get(q2_32119, NM(64), SITE(39745)), NM(1150), SITE(39746)); if (t64061.none()) goto L64059; get(t64061, NM(584), SITE(39747)); }); L64059: t64060; })})); t64055.next();) { Value e_32124 = t64055.now();
if (truthy(e_32124)) {
(void)(g_32121 = ({ double t64063 = g_32121; Jmin(t64063, num(({ const Value t64062[] = {e_32124, l_32122}; call(G.beside3_3241, undefined, t64062, uint32_t(2)); }))); }));
}
}
}
}
return ((g_32121 > n3_32120) ? 9000000000.0 : g_32121);
}
// loose 102550
Value f3885(Value c2_32172, Value card3_32173, Value f3_32174, Value sheet9_32175, Value hint3_32176) { Globals& G = *now_; if (missing(hint3_32176)) hint3_32176 = Value(object()); 
if (truthy(get(hint3_32176, NM(248), SITE(39784)))) {
return Value(array());
}
double W8_32177 = ({ Value t64088 = get(card3_32173, NM(610), SITE(39785)); (num(t64088) - num(get(card3_32173, NM(304), SITE(39786)))); }); double H6_32178 = ({ Value t64089 = get(card3_32173, NM(612), SITE(39787)); (num(t64089) - num(get(card3_32173, NM(611), SITE(39788)))); }); double k_32179 = Jmin(Jmin((420.0 / W8_32177), (320.0 / H6_32178)), 12.0); double w_32180 = std::ceil((W8_32177 * k_32179)); double h4_32181 = std::ceil((H6_32178 * k_32179)); Value g_32182 = ({ const Value t64090[] = {Value(w_32180), Value(h4_32181)}; call(sheet9_32175, undefined, t64090, uint32_t(2)); });
(void)({ const Value t64091 = g_32182; ({ const Value t64092[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t64091, NM(1020), SITE(39789), t64092, uint32_t(6)); }); });
(void)({ const Value t64093 = TX(2379); set(g_32182, NM(281), t64093, SITE(39790)); t64093; });
(void)({ const Value t64094 = g_32182; ({ const Value t64095[] = {get(c2_32172, NM(1476), SITE(39791)), Value(0.0), Value(0.0), Value(w_32180), Value(h4_32181)}; invoke(t64094, NM(164), SITE(39792), t64095, uint32_t(5)); }); });
(void)({ const Value t64096 = TX(2380); set(g_32182, NM(281), t64096, SITE(39793)); t64096; });
(void)({ const double t64098 = Jmax(Jmax(4.5, (0.55 * k_32179)), ((3.0 / num(({ const Value t64097 = get(card3_32173, NM(1483), SITE(39794)); truthy(t64097) ? t64097 : Value(9.0); }))) * k_32179)); set(g_32182, NM(144), Value(t64098), SITE(39795)); t64098; });
(void)({ const Value t64099 = TX(72); set(g_32182, NM(138), t64099, SITE(39796)); t64099; });
(void)({ const Value t64101 = ({ const Value t64100 = TX(2381); set(g_32182, NM(140), t64100, SITE(39797)); t64100; }); set(g_32182, NM(49), t64101, SITE(39798)); t64101; });
Value line8_32183 = get(g_32182, NM(144), SITE(39799));
for (Walk t64102(get(f3_32174, NM(168), SITE(39800))); t64102.next();) { Value s2_32193 = t64102.now();
for (Walk t64103(listed({listed({get(s2_32193, NM(584), SITE(39801)), get(s2_32193, NM(40), SITE(39802))}), listed({({ Value t64106; t64106 = ({ const Value t64107 = get(s2_32193, NM(217), SITE(39803)); if (t64107.none()) goto L64105; get(t64107, NM(584), SITE(39804)); }); L64105: t64106; }), ({ Value t64109; t64109 = ({ const Value t64110 = get(s2_32193, NM(217), SITE(39805)); if (t64110.none()) goto L64108; get(t64110, NM(40), SITE(39806)); }); L64108: t64109; })}), listed({({ Value t64112; t64112 = ({ const Value t64113 = get(s2_32193, NM(1150), SITE(39807)); if (t64113.none()) goto L64111; get(t64113, NM(584), SITE(39808)); }); L64111: t64112; }), ({ Value t64115; t64115 = ({ const Value t64116 = get(s2_32193, NM(1150), SITE(39809)); if (t64116.none()) goto L64114; get(t64116, NM(40), SITE(39810)); }); L64114: t64115; })})})); t64103.next();) { const Value t64104 = listOf(t64103.now()); Value p_32194 = element(t64104, 0.0); Value r_32195 = element(t64104, 1.0);
if (truthy(p_32194)) {
{
(void)({ const Value t64117 = (truthy(r_32195) ? Value(Jmax(num(line8_32183), ((0.06 * num(get(s2_32193, NM(30), SITE(39811)))) * k_32179))) : line8_32183); set(g_32182, NM(144), t64117, SITE(39812)); t64117; });
(void)({ const Value t64118 = g_32182; invoke(t64118, NM(141), SITE(39813), nullptr, uint32_t(0)); });
(void)({ const Value t64119 = p_32194; ({ const Value t64120[] = {Value(function(w3886, "", 2, {g_32182, card3_32173, Value(k_32179)}, 2))}; invoke(t64119, NM(12), SITE(39814), t64120, uint32_t(1)); }); });
(void)({ const Value t64121 = g_32182; invoke(t64121, NM(146), SITE(39815), nullptr, uint32_t(0)); });
(void)({ const Value t64122 = g_32182; invoke(t64122, NM(143), SITE(39816), nullptr, uint32_t(0)); });
(void)({ const Value t64123 = g_32182; invoke(t64123, NM(145), SITE(39817), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64124 = TX(99); set(g_32182, NM(281), t64124, SITE(39818)); t64124; });
Value d_32184 = get(({ const Value t64125 = g_32182; ({ const Value t64126[] = {Value(0.0), Value(0.0), Value(w_32180), Value(h4_32181)}; invoke(t64125, NM(1021), SITE(39819), t64126, uint32_t(4)); }); }), NM(607), SITE(39820)); double q2_32185 = 4.0; double nx_32186 = std::ceil((w_32180 / q2_32185)); double ny_32187 = std::ceil((h4_32181 / q2_32185)); Value on13_32188 = ({ const Value t64127[] = {Value((nx_32186 * ny_32187))}; construct(global(NM(1118), SITE(39821)), t64127, uint32_t(1)); });
{ double y_32199 = 0.0;
for (; (y_32199 < h4_32181); (y_32199 = (y_32199 + 1.0))) {
{ double x_32200 = 0.0;
for (; (x_32200 < w_32180); (x_32200 = (x_32200 + 1.0))) {
if (less(element(d_32184, ((({ double t64130 = (y_32199 * w_32180); (t64130 + x_32200); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t64132 = 1.0; put(on13_32188, Value(({ double t64131 = (double(i32((y_32199 / q2_32185)) | i32(0.0)) * nx_32186); (t64131 + double(i32((x_32200 / q2_32185)) | i32(0.0))); })), Value(t64132)); t64132; });
}
} }
} }
Value id_32189 = ({ const Value t64133[] = {Value((nx_32186 * ny_32187))}; construct(global(NM(1267), SITE(39822)), t64133, uint32_t(1)); }); Value out8_32190 = Value(array()); Value lumps_32191 = Value(array());
double n3_32192 = 0.0;
{ double i_32201 = 0.0;
for (; ({ double t64135 = i_32201; less(Value(t64135), lengthOf(on13_32188, SITE(39823)), 0); }); (i_32201 = (i_32201 + 1.0))) {
{
if (truthy(({ const bool t64136 = !truthy(element(on13_32188, i_32201)); t64136 ? Value(t64136) : element(id_32189, i_32201); }))) {
continue;
}
Value st4_32202 = listed({Value(i_32201)}); Value l_32203 = Value(array());
(void)({ double t64138 = i_32201; ({ const double t64137 = (n3_32192 = (n3_32192 + 1.0)); put(id_32189, Value(t64138), Value(t64137)); t64137; }); });
while (truthy(lengthOf(st4_32202, SITE(39824)))) {
{
Value e_32223 = ({ const Value t64139 = st4_32202; invoke(t64139, NM(188), SITE(39825), nullptr, uint32_t(0)); }); double x_32224 = Jmod(num(e_32223), nx_32186); double y_32225 = double(i32((num(e_32223) / nx_32186)) | i32(0.0));
(void)({ const Value t64140 = l_32203; ({ const Value t64141[] = {e_32223}; invoke(t64140, NM(5), SITE(39826), t64141, uint32_t(1)); }); });
{ double dy_32226 = (-1.0);
for (; (dy_32226 < 2.0); (dy_32226 = (dy_32226 + 1.0))) {
{ double dx_32227 = (-1.0);
for (; (dx_32227 < 2.0); (dx_32227 = (dx_32227 + 1.0))) {
{
double X_32228 = (x_32224 + dx_32227); double Y2_32229 = (y_32225 + dy_32226);
if (((((X_32228 < 0.0) || (Y2_32229 < 0.0)) || (X_32228 >= nx_32186)) || (Y2_32229 >= ny_32187))) {
continue;
}
double o_32230 = ((Y2_32229 * nx_32186) + X_32228);
if (truthy(({ const Value t64144 = element(on13_32188, o_32230); !truthy(t64144) ? t64144 : Value(!truthy(element(id_32189, o_32230))); }))) {
{
(void)({ const double t64145 = n3_32192; put(id_32189, Value(o_32230), Value(t64145)); t64145; });
(void)({ const Value t64146 = st4_32202; ({ const Value t64147[] = {Value(o_32230)}; invoke(t64146, NM(5), SITE(39827), t64147, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_32204 = box(Value(nx_32186)); Box* x12_32205 = box(Value(0.0)); Box* y02_32206 = box(Value(ny_32187)); Box* y12_32207 = box(Value(0.0));
for (Walk t64148(l_32203); t64148.next();) { Value e_32231 = t64148.now();
{
double x_32232 = Jmod(num(e_32231), nx_32186); double y_32233 = double(i32((num(e_32231) / nx_32186)) | i32(0.0));
(void)(x02_32204->v = Value(Jmin(num(x02_32204->v), x_32232)));
(void)(x12_32205->v = Value(Jmax(num(x12_32205->v), (x_32232 + 1.0))));
(void)(y02_32206->v = Value(Jmin(num(y02_32206->v), y_32233)));
(void)(y12_32207->v = Value(Jmax(num(y12_32207->v), (y_32233 + 1.0))));
}
}
double low9_32210 = f3888(num(y12_32207->v), card3_32173, q2_32185, k_32179); double top2_32211 = f3888(num(y02_32206->v), card3_32173, q2_32185, k_32179); double wide4_32212 = ({ Value t64149 = f3887(x12_32205->v, card3_32173, q2_32185, k_32179); (num(t64149) - num(f3887(x02_32204->v, card3_32173, q2_32185, k_32179))); });
if (((top2_32211 < 0.45) || ((((top2_32211 - low9_32210) * wide4_32212) < 0.12) && less(lengthOf(l_32203, SITE(39828)), Value(2.0), 0)))) {
continue;
}
Value b_32213 = Value(0.0);
double mid6_32214 = (num(({ Value t64150 = f3887(x02_32204->v, card3_32173, q2_32185, k_32179); add(t64150, f3887(x12_32205->v, card3_32173, q2_32185, k_32179)); })) / 2.0);
if ((low9_32210 < 1.4)) {
{
(void)(b_32213 = Value((num(({ const Value t64151 = global(NM(39), SITE(39829)); ({ Arr* t64152 = array(2); t64152->push(Value(0.0)); spread(t64152, ({ const Value t64155 = ({ const Value t64153 = get(f3_32174, NM(168), SITE(39830)); ({ const Value t64154[] = {Value(function(w3889, "", 1, {Value(reinterpret_cast<uint64_t>(x02_32204), 0), Value(reinterpret_cast<uint64_t>(x12_32205), 0), card3_32173, Value(q2_32185), Value(k_32179)}, 2))}; invoke(t64153, NM(4), SITE(39831), t64154, uint32_t(1)); }); }); ({ const Value t64156[] = {Value(function(w3890, "", 1, {}, 2))}; invoke(t64155, NM(41), SITE(39832), t64156, uint32_t(1)); }); })); const Value t64152r = invoke(t64151, NM(259), SITE(39833), t64152->a, uint32_t(t64152->n)); keep(t64152); t64152r; }); })) - 0.12)));
}
} else {
{
Value t_32238 = Value((-9.0));
for (Walk t64157(get(f3_32174, NM(168), SITE(39834))); t64157.next();) { Value s2_32239 = t64157.now();
{
Value y_32240 = (truthy(get(s2_32239, NM(217), SITE(39838))) ? get(get(s2_32239, NM(217), SITE(39835)), NM(612), SITE(39836)) : get(s2_32239, NM(612), SITE(39837)));
if (((((mid6_32214 > (num(get(s2_32239, NM(304), SITE(39839))) - 0.5)) && less(Value(mid6_32214), add(get(s2_32239, NM(610), SITE(39840)), Value(0.5)), 0)) && less(y_32240, t_32238, 1)) && less(Value(low9_32210), get(s2_32239, NM(611), SITE(39841)), 1))) {
{
(void)(t_32238 = y_32240);
(void)(b_32213 = (((equal(get(s2_32239, NM(9), SITE(39844)), TX(2378)) || equal(get(s2_32239, NM(9), SITE(39845)), TX(1838))) || ((low9_32210 > (num(y_32240) - 0.7)) && !equal(get(s2_32239, NM(9), SITE(39846)), TX(621)))) ? ({ Value t64158 = get(s2_32239, NM(76), SITE(39842)); add(t64158, Value((num(get(s2_32239, NM(840), SITE(39843))) / 2.0))); }) : Value((num(({ const Value t64159[] = {s2_32239, Value(low9_32210)}; call(G.lean2_3225, undefined, t64159, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
bool thick_32215 = (({ Value t64163 = lengthOf(l_32203, SITE(39847)); (num(t64163) / ({ double t64162 = ({ Value t64160 = x12_32205->v; (num(t64160) - num(x02_32204->v)); }); (t64162 * ({ Value t64161 = y12_32207->v; (num(t64161) - num(y02_32206->v)); })); })); }) > 0.42); Value plant4_32216 = ({ const Value t64164 = Value(function(w3891, "", 0, {Value(nx_32186), Value(reinterpret_cast<uint64_t>(y12_32207), 0), Value(reinterpret_cast<uint64_t>(y02_32206), 0), l_32203}, 2)); call(t64164, undefined, nullptr, uint32_t(0)); }); Value twin_32217 = ((((((((!truthy(get(hint3_32176, NM(1689), SITE(39848))) && !thick_32215) && !truthy(plant4_32216)) && (wide4_32212 > (0.42 * (top2_32211 - low9_32210)))) && (low9_32210 < 1.4)) && ((top2_32211 - low9_32210) > 9.0)) && (wide4_32212 > 5.0)) && (wide4_32212 < (6.0 * (top2_32211 - low9_32210)))) ? ({ const Value t64165[] = {Value((0.2 * wide4_32212)), Value(1.6), Value(9.0)}; call(G.clamp_25, undefined, t64165, uint32_t(3)); }) : Value(0.0)); Value leafy_32218 = ({ const Value t64169 = ({ const Value t64168 = ({ const Value t64167 = ({ const bool t64166 = thick_32215; t64166 ? Value(t64166) : plant4_32216; }); !truthy(t64167) ? t64167 : Value((low9_32210 < 1.4)); }); !truthy(t64168) ? t64168 : Value((wide4_32212 < 15.0)); }); !truthy(t64169) ? t64169 : Value((top2_32211 > 0.8)); }); bool turn4_32219 = (((!truthy(twin_32217) && !truthy(leafy_32218)) && ((top2_32211 - low9_32210) > 3.5)) && (wide4_32212 < (0.42 * (top2_32211 - low9_32210)))); Value row7_32220 = construct(global(NM(375), SITE(39849)), nullptr, uint32_t(0)); Value from3_32221 = lengthOf(out8_32190, SITE(39850));
for (Walk t64170(l_32203); t64170.next();) { Value e_32249 = t64170.now();
{
double y_32250 = double(i32((num(e_32249) / nx_32186)) | i32(0.0));
(void)({ const Value t64178 = ({ const Value t64177 = ({ const Value t64171 = row7_32220; ({ const Value t64172[] = {Value(y_32250)}; invoke(t64171, NM(159), SITE(39851), t64172, uint32_t(1)); }); }); truthy(t64177) ? t64177 : ({ const Value t64175 = ({ const Value t64173 = row7_32220; ({ const Value t64174[] = {Value(y_32250), Value(array())}; invoke(t64173, NM(162), SITE(39852), t64174, uint32_t(2)); }); }); ({ const Value t64176[] = {Value(y_32250)}; invoke(t64175, NM(159), SITE(39853), t64176, uint32_t(1)); }); }); }); ({ const Value t64179[] = {Value(Jmod(num(e_32249), nx_32186))}; invoke(t64178, NM(5), SITE(39854), t64179, uint32_t(1)); }); });
}
}
Value open10_32222 = Value(array());
{ double y_32251 = num(y02_32206->v);
for (; ({ double t64181 = y_32251; less(Value(t64181), y12_32207->v, 2); }); (y_32251 = (y_32251 + 1.0))) {
{
Value xs_32252 = ({ const Value t64185 = ({ const Value t64184 = ({ const Value t64182 = row7_32220; ({ const Value t64183[] = {Value(y_32251)}; invoke(t64182, NM(159), SITE(39855), t64183, uint32_t(1)); }); }); truthy(t64184) ? t64184 : Value(array()); }); ({ const Value t64186[] = {Value(function(w3892, "", 2, {}, 2))}; invoke(t64185, NM(21), SITE(39856), t64186, uint32_t(1)); }); }); Value runs4_32253 = Value(array());
for (Walk t64187(xs_32252); t64187.next();) { Value x_32257 = t64187.now();
{
Value r_32258 = element(runs4_32253, (num(lengthOf(runs4_32253, SITE(39857))) - 1.0));
if (truthy(({ const Value t64188 = r_32258; !truthy(t64188) ? t64188 : Value(less(x_32257, add(element(r_32258, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t64189 = add(x_32257, Value(1.0)); put(r_32258, Value(1.0), t64189); t64189; });
} else {
(void)({ const Value t64190 = runs4_32253; ({ const Value t64191[] = {listed({x_32257, add(x_32257, Value(1.0))})}; invoke(t64190, NM(5), SITE(39858), t64191, uint32_t(1)); }); });
}
}
}
Value next3_32254 = Value(array());
for (Walk t64192(runs4_32253); t64192.next();) { Value r_32259 = t64192.now();
{
Value i2_32260 = ({ const Value t64193 = open10_32222; ({ const Value t64194[] = {Value(function(w3893, "", 1, {r_32259}, 2))}; invoke(t64193, NM(480), SITE(39859), t64194, uint32_t(1)); }); });
if (less(i2_32260, Value(0.0), 3)) {
(void)({ const Value t64195 = next3_32254; ({ const Value t64196[] = {element(({ const Value t64197 = open10_32222; ({ const Value t64198[] = {i2_32260, Value(1.0)}; invoke(t64197, NM(292), SITE(39860), t64198, uint32_t(2)); }); }), 0.0)}; invoke(t64195, NM(5), SITE(39861), t64196, uint32_t(1)); }); });
} else {
(void)({ const Value t64199 = next3_32254; ({ const Value t64200[] = {listed({element(r_32259, 0.0), element(r_32259, 1.0), Value(y_32251)})}; invoke(t64199, NM(5), SITE(39862), t64200, uint32_t(1)); }); });
}
}
}
for (Walk t64201(open10_32222); t64201.next();) { Value o_32262 = t64201.now();
(void)({ const Value t64202 = out8_32190; ({ const Value t64203[] = {listed({f3887(element(o_32262, 0.0), card3_32173, q2_32185, k_32179), Value(f3888((y_32251 + 0.2), card3_32173, q2_32185, k_32179)), f3887(element(o_32262, 1.0), card3_32173, q2_32185, k_32179), Value(f3888((num(element(o_32262, 2.0)) - 0.2), card3_32173, q2_32185, k_32179)), b_32213, (truthy(({ const bool t64204 = turn4_32219; t64204 ? Value(t64204) : leafy_32218; })) ? Value(mid6_32214) : null), Value((low9_32210 < 1.4)), leafy_32218})}; invoke(t64202, NM(5), SITE(39863), t64203, uint32_t(1)); }); });
if (truthy(twin_32217)) { (void)({ const Value t64205 = out8_32190; ({ const Value t64206[] = {listed({f3887(element(o_32262, 0.0), card3_32173, q2_32185, k_32179), Value(f3888((y_32251 + 0.2), card3_32173, q2_32185, k_32179)), f3887(element(o_32262, 1.0), card3_32173, q2_32185, k_32179), Value(f3888((num(element(o_32262, 2.0)) - 0.2), card3_32173, q2_32185, k_32179)), add(b_32213, twin_32217), null, Value(true)})}; invoke(t64205, NM(5), SITE(39864), t64206, uint32_t(1)); }); });
 }
}
(void)(open10_32222 = next3_32254);
}
} }
(void)({ const Value t64207 = lumps_32191; ({ const Value t64208[] = {made(SHAPE(590), {({ const Value t64209 = out8_32190; ({ const Value t64210[] = {from3_32221}; invoke(t64209, NM(197), SITE(39865), t64210, uint32_t(1)); }); }), b_32213, Value((low9_32210 < 1.4))})}; invoke(t64207, NM(5), SITE(39866), t64208, uint32_t(1)); }); });
}
} }
(void)f3864(f3_32174, lumps_32191, ((((num(line8_32183) / 2.0) / k_32179) + ((1.5 * q2_32185) / k_32179)) + 0.1), ((2.2 * q2_32185) / k_32179));
return out8_32190;
}
// o 103602
Value f3964(Value d_32684, Value s2_32678, double ER_32662) { Globals& G = *now_; 
return (less(s2_32678, Value(0.0), 0) ? Value(((G.EL_3294 - 0.15) - num(d_32684))) : add(Value((ER_32662 + 0.15)), d_32684));
}
// split3 106359
Value f4089(Value poly2_33480, Value f3_33481) { 
Value v_33482 = ({ const Value t66045 = poly2_33480; ({ const Value t66046[] = {Value(function(w4090, "", 1, {f3_33481}, 2))}; invoke(t66045, NM(41), SITE(41072), t66046, uint32_t(1)); }); });
if (truthy(({ const Value t66047 = v_33482; ({ const Value t66048[] = {Value(function(w4091, "", 1, {}, 2))}; invoke(t66047, NM(276), SITE(41073), t66048, uint32_t(1)); }); }))) {
return listed({null, poly2_33480});
}
if (truthy(({ const Value t66049 = v_33482; ({ const Value t66050[] = {Value(function(w4092, "", 1, {}, 2))}; invoke(t66049, NM(276), SITE(41074), t66050, uint32_t(1)); }); }))) {
return listed({poly2_33480, null});
}
Value a2_33483 = Value(array()); Value b_33484 = Value(array());
(void)({ const Value t66051 = poly2_33480; ({ const Value t66052[] = {Value(function(w4093, "", 2, {poly2_33480, v_33482, a2_33483, b_33484}, 2))}; invoke(t66051, NM(12), SITE(41075), t66052, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_33483, SITE(41076)), Value(2.0), 1) ? a2_33483 : null), (less(lengthOf(b_33484, SITE(41077)), Value(2.0), 1) ? b_33484 : null)});
}
// stripes22 110936
Value f4352(Value P14_34870) { Globals& G = *now_; 
Value b_34871 = ({ const Value t68580[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3413, undefined, t68580, uint32_t(5)); });
(void)({ const Value t68581 = P14_34870; ({ const Value t68582[] = {b_34871, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t68581, NM(166), SITE(42311), t68582, uint32_t(2)); }); });
(void)({ const Value t68583[] = {P14_34870, b_34871, Value(function(w4353, "", 0, {P14_34870}, 2))}; call(G.inside9_3420, undefined, t68583, uint32_t(3)); });
(void)({ const Value t68584 = P14_34870; ({ const Value t68585[] = {b_34871, Value(0.5), TX(1414), Value(0.6)}; invoke(t68584, NM(168), SITE(42312), t68585, uint32_t(4)); }); });
return undefined;
}
// d 112349
double f4368(Value a2_34945, Value b_34946) { 
return ({ const double t68832 = ({ double t68831 = ({ Value t68829 = get(b_34946, NM(0), SITE(42414)); (num(t68829) - num(get(a2_34945, NM(0), SITE(42415)))); }); Jhypot(t68831, ({ Value t68830 = get(b_34946, NM(33), SITE(42416)); (num(t68830) - num(get(a2_34945, NM(33), SITE(42417)))); })); }); truthy(t68832) ? t68832 : 0.000001; });
}
// dim10 130761
Value f4426(Value c2_35251, Value k_35252) { 
return ({ const Value t69347 = c2_35251; ({ const Value t69348[] = {Value(function(w4427, "", 1, {k_35252}, 2))}; invoke(t69347, NM(41), SITE(42733), t69348, uint32_t(1)); }); });
}
// face4 134316
Value f4451(Value l_35535, double v_35536, Value x_35505, Value P14_35520, Value light4_35511, Value c2_35519) { Globals& G = *now_; 
(void)({ const Value t69829 = x_35505; invoke(t69829, NM(141), SITE(43010), nullptr, uint32_t(0)); });
(void)({ const Value t69830 = l_35535; ({ const Value t69831[] = {Value(function(w4452, "", 2, {x_35505, P14_35520}, 2))}; invoke(t69830, NM(12), SITE(43011), t69831, uint32_t(1)); }); });
(void)({ const Value t69832 = x_35505; invoke(t69832, NM(146), SITE(43012), nullptr, uint32_t(0)); });
(void)({ const Value t69834 = ({ const Value t69833[] = {f4448(v_35536, light4_35511, c2_35519)}; call(G.css7_4070, undefined, t69833, uint32_t(1)); }); set(x_35505, NM(49), t69834, SITE(43013)); t69834; });
(void)({ const Value t69835 = x_35505; invoke(t69835, NM(143), SITE(43014), nullptr, uint32_t(0)); });
(void)({ const Value t69837 = ({ const Value t69836[] = {f4448(v_35536, light4_35511, c2_35519)}; call(G.css7_4070, undefined, t69836, uint32_t(1)); }); set(x_35505, NM(140), t69837, SITE(43015)); t69837; });
(void)({ const double t69838 = 1.0; set(x_35505, NM(144), Value(t69838), SITE(43016)); t69838; });
(void)({ const Value t69839 = x_35505; invoke(t69839, NM(145), SITE(43017), nullptr, uint32_t(0)); });
return undefined;
}
// programme 139092
Value f4496(Value songs_35782, Value lines3_35783, Value rnd5_35784) { Globals& G = *now_; if (missing(rnd5_35784)) rnd5_35784 = get(global(NM(39), SITE(43248)), NM(1251), SITE(43249)); 

Value l_35786 = null;
{ double i_35801 = 0.0;
for (; ((i_35801 < 200.0) && !truthy(l_35786)); (i_35801 = (i_35801 + 1.0))) {
(void)(l_35786 = f4497(songs_35782, rnd5_35784));
} }
(void)({ Value t70281 = l_35786; if (t70281.none()) { t70281 = ({ const Value t70282[] = {songs_35782, rnd5_35784}; call(G.mix15_4201, undefined, t70282, uint32_t(2)); }); l_35786 = t70281; } t70281; });
if (!truthy(lengthOf(lines3_35783, SITE(43250)))) {
return l_35786;
}
Value blocks3_35787 = Value(array());
{ Box* n3_35802 = box(lengthOf(l_35786, SITE(43251)));
for (bool t70283 = false;; t70283 = true) { if (t70283) { n3_35802 = box(n3_35802->v);  } if (!less(n3_35802->v, Value(0.0), 1)) break;
{
Value g_35803 = ({ const Value t70284 = listed({Value(3.0), Value(4.0)}); ({ const Value t70285[] = {Value(function(w4501, "", 1, {Value(reinterpret_cast<uint64_t>(n3_35802), 0)}, 2))}; invoke(t70284, NM(4), SITE(43252), t70285, uint32_t(1)); }); }); Value k_35804 = (truthy(lengthOf(g_35803, SITE(43254))) ? element(g_35803, double(i32(({ Value t70286 = call(rnd5_35784, undefined, nullptr, uint32_t(0)); (num(t70286) * num(lengthOf(g_35803, SITE(43253)))); })) | i32(0.0))) : n3_35802->v);
(void)({ const Value t70287 = blocks3_35787; ({ const Value t70288[] = {({ const Value t70289 = l_35786; ({ const Value t70290[] = {Value(0.0), k_35804}; invoke(t70289, NM(292), SITE(43255), t70290, uint32_t(2)); }); })}; invoke(t70287, NM(5), SITE(43256), t70288, uint32_t(1)); }); });
(void)(n3_35802->v = Value((num(n3_35802->v) - num(k_35804))));
}
} }
double far6_35788 = Jmin(3.0, (num(lengthOf(lines3_35783, SITE(43257))) - 1.0)); Value said_35789 = Value(array());
{ double i_35806 = 0.0;
for (; ({ double t70292 = i_35806; less(Value(t70292), lengthOf(blocks3_35787, SITE(43258)), 0); }); (i_35806 = (i_35806 + 1.0))) {
{
Value near13_35807 = ({ Arr* t70293 = array(2); spread(t70293, ({ const Value t70294 = said_35789; ({ const Value t70295[] = {Value((-far6_35788))}; invoke(t70294, NM(197), SITE(43259), t70295, uint32_t(1)); }); })); spread(t70293, (({ double t70299 = (i_35806 + far6_35788); less(Value(t70299), lengthOf(blocks3_35787, SITE(43262)), 3); }) ? ({ const Value t70296 = said_35789; ({ const Value t70297[] = {Value(0.0), Value((({ double t70298 = (i_35806 + far6_35788); (t70298 - num(lengthOf(blocks3_35787, SITE(43260)))); }) + 1.0))}; invoke(t70296, NM(197), SITE(43261), t70297, uint32_t(2)); }); }) : Value(array()))); Value{t70293}; }); Value f3_35809 = ({ const Value t70303 = ({ const Value t70301 = ({ const Value t70300[] = {lines3_35783, rnd5_35784}; call(G.mix15_4201, undefined, t70300, uint32_t(2)); }); ({ const Value t70302[] = {Value(function(w4504, "", 1, {Value(far6_35788), near13_35807}, 2))}; invoke(t70301, NM(4), SITE(43263), t70302, uint32_t(1)); }); }); ({ const Value t70304[] = {Value(function(w4505, "", 2, {said_35789}, 2))}; invoke(t70303, NM(21), SITE(43264), t70304, uint32_t(1)); }); });
(void)({ const Value t70305 = said_35789; ({ const Value t70306[] = {({ const Value t70308 = element(f3_35809, 0.0); !t70308.none() ? t70308 : element(lines3_35783, ({ double t70307 = i_35806; Jmod(t70307, num(lengthOf(lines3_35783, SITE(43265)))); })); })}; invoke(t70305, NM(5), SITE(43266), t70306, uint32_t(1)); }); });
}
} }
return ({ const Value t70309 = blocks3_35787; ({ const Value t70310[] = {Value(function(w4506, "", 2, {said_35789}, 2))}; invoke(t70309, NM(452), SITE(43267), t70310, uint32_t(1)); }); });
}
// function 139117
Value w4504(const Call& c) { (void)c;   const double far6_35788 = num(c.fn->held_()[0]); const Value near13_35807 = c.fn->held_()[1];  Value k_35812 = c[0]; 
return Value((!truthy(far6_35788) || !truthy(({ const Value t70345 = near13_35807; ({ const Value t70346[] = {k_35812}; invoke(t70345, NM(249), SITE(43292), t70346, uint32_t(1)); }); }))));
}
// builder 143346
Value f4524(Value K_35929) { Globals& G = *now_; 
Box* HANDS2_35931 = box();
Box* FAULTS2_35932 = box();
Box* GEAR2_35933 = box();
Box* RIVALS2_35934 = box();
Box* note2_35935 = box();
Box* pay2_35936 = box();
Box* cash3_35937 = box();
Box* known4_35940 = box();
Box* stamp3_35942 = box();
Box* own8_35943 = box();
Box* ready7_35944 = box();
Box* between6_35946 = box();
Box* pick7_35947 = box();
Box* die2_35948 = box();
Box* ch2_35949 = box();
Box* go4_35950 = box();
Box* cond2_35951 = box();
Box* carName2_35952 = box();
Box* ours3_35953 = box();
Box* the2_35954 = box();
Box* a2_35956 = box();
Box* makeCar2_35957 = box();
Box* he2_35958 = box();
Box* his2_35959 = box();
Box* cap3_35960 = box();
Box* low9_35961 = box();
Box* money2_35962 = box();
Box* round53_35963 = box();
Box* clamp51_35964 = box();
Box* sec6_35965 = box();
Box* par_35966 = box();
Box* needs2_35967 = box();
Box* worth3_35969 = box();
Box* canHave2_35970 = box();
Box* show3_35971 = box();
Box* sponsorOffers2_35972 = box();
Box* OWNED2_35989 = box();
Box* bodily_35990 = box();
Box* fell_35998 = box();
Value did_35993 = Value(function(w4529, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0), Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_35972), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0)}, 0));
fell_35998->v = Value(function(w4538, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0)}, 0));
Value answer3_36003 = Value(function(w4543, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(a2_35956), 0), Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), Value(reinterpret_cast<uint64_t>(worth3_35969), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(between6_35946), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0), Value(reinterpret_cast<uint64_t>(makeCar2_35957), 0), Value(reinterpret_cast<uint64_t>(pick7_35947), 0), Value(reinterpret_cast<uint64_t>(carName2_35952), 0), Value(reinterpret_cast<uint64_t>(low9_35961), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 0));
Value week2_36004 = Value(function(w4545, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(die2_35948), 0), Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(fell_35998), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_35934), 0), Value(reinterpret_cast<uint64_t>(he2_35958), 0), Value(reinterpret_cast<uint64_t>(his2_35959), 0), Value(reinterpret_cast<uint64_t>(a2_35956), 0)}, 0));
Value door4_36010 = Value(function(w4551, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(die2_35948), 0)}, 0));
Value page4_36011 = Value(function(w4556, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_35943), 0), K_35929, Value(reinterpret_cast<uint64_t>(ours3_35953), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(sec6_35965), 0), Value(reinterpret_cast<uint64_t>(par_35966), 0), Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(go4_35950), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(low9_35961), 0), Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0), Value(reinterpret_cast<uint64_t>(ready7_35944), 0), Value(reinterpret_cast<uint64_t>(cond2_35951), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0), Value(reinterpret_cast<uint64_t>(clamp51_35964), 0), Value(reinterpret_cast<uint64_t>(needs2_35967), 0), Value(reinterpret_cast<uint64_t>(GEAR2_35933), 0), Value(reinterpret_cast<uint64_t>(die2_35948), 0)}, 0));
Value wonder_36015 = Value(function(w4572, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(ours3_35953), 0), K_35929, Value(reinterpret_cast<uint64_t>(ch2_35949), 0)}, 0));
const Value t70580 = K_35929; needObject(t70580); Value CARS5_35930 = get(t70580, NM(1794), SITE(43440)); HANDS2_35931->v = get(t70580, NM(1795), SITE(43441)); FAULTS2_35932->v = get(t70580, NM(1796), SITE(43442)); GEAR2_35933->v = get(t70580, NM(1797), SITE(43443)); RIVALS2_35934->v = get(t70580, NM(1798), SITE(43444)); note2_35935->v = get(t70580, NM(456), SITE(43445)); pay2_35936->v = get(t70580, NM(841), SITE(43446)); cash3_35937->v = get(t70580, NM(681), SITE(43447)); Value evening2_35938 = get(t70580, NM(1799), SITE(43448)); Value need3_35939 = get(t70580, NM(1354), SITE(43449)); known4_35940->v = get(t70580, NM(1800), SITE(43450)); Value learn2_35941 = get(t70580, NM(1801), SITE(43451)); stamp3_35942->v = get(t70580, NM(1325), SITE(43452)); own8_35943->v = get(t70580, NM(74), SITE(43453)); ready7_35944->v = get(t70580, NM(1802), SITE(43454)); Value hit2_35945 = get(t70580, NM(836), SITE(43455)); between6_35946->v = get(t70580, NM(1360), SITE(43456)); pick7_35947->v = get(t70580, NM(899), SITE(43457)); die2_35948->v = get(t70580, NM(1803), SITE(43458)); ch2_35949->v = get(t70580, NM(1134), SITE(43459)); go4_35950->v = get(t70580, NM(898), SITE(43460)); cond2_35951->v = get(t70580, NM(1804), SITE(43461)); carName2_35952->v = get(t70580, NM(1805), SITE(43462)); ours3_35953->v = get(t70580, NM(85), SITE(43463)); the2_35954->v = get(t70580, NM(1806), SITE(43464)); Value The2_35955 = get(t70580, NM(1807), SITE(43465)); a2_35956->v = get(t70580, NM(75), SITE(43466)); makeCar2_35957->v = get(t70580, NM(1808), SITE(43467)); he2_35958->v = get(t70580, NM(752), SITE(43468)); his2_35959->v = get(t70580, NM(1809), SITE(43469)); cap3_35960->v = get(t70580, NM(570), SITE(43470)); low9_35961->v = get(t70580, NM(429), SITE(43471)); money2_35962->v = get(t70580, NM(864), SITE(43472)); round53_35963->v = get(t70580, NM(1810), SITE(43473)); clamp51_35964->v = get(t70580, NM(1460), SITE(43474)); sec6_35965->v = get(t70580, NM(1738), SITE(43475)); par_35966->v = get(t70580, NM(1811), SITE(43476)); needs2_35967->v = get(t70580, NM(1812), SITE(43477)); Value free4_35968 = get(t70580, NM(450), SITE(43478)); worth3_35969->v = get(t70580, NM(1813), SITE(43479)); canHave2_35970->v = get(t70580, NM(1814), SITE(43480)); show3_35971->v = get(t70580, NM(1015), SITE(43481)); sponsorOffers2_35972->v = get(t70580, NM(1815), SITE(43482));





OWNED2_35989->v = listed({TX(2569), TX(1100), TX(2570), TX(2571), TX(2572), TX(2573), TX(2359), TX(2479), TX(2574), TX(2421), TX(2575), TX(2576), TX(2577), TX(2578), TX(2579), TX(2580), TX(2581), TX(2582)}); bodily_35990->v = Value(function(w4594, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2));



Value A3_35996 = made(SHAPE(659), {Value(function(w4600, "rumour", 2, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, evening2_35938, Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0)}, 0)), Value(function(w4602, "engine", 4, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(ready7_35944), 0), evening2_35938, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), Value(reinterpret_cast<uint64_t>(between6_35946), 0), Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), hit2_35945, Value(reinterpret_cast<uint64_t>(pick7_35947), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0)}, 0)), Value(function(w4607, "begin", 3, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(ready7_35944), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), K_35929, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 0)), Value(function(w4613, "step", 4, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), K_35929, Value(reinterpret_cast<uint64_t>(note2_35935), 0), The2_35955, hit2_35945, did_35993, Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(clamp51_35964), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0), Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_35972), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0)}, 0)), Value(function(w4614, "rest", 2, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), did_35993, hit2_35945, Value(reinterpret_cast<uint64_t>(HANDS2_35931), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(carName2_35952), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0), Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(the2_35954), 0), Value(reinterpret_cast<uint64_t>(canHave2_35970), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_35972), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0)}, 0)), Value(function(w4617, "unswap", 2, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), K_35929}, 0)), Value(function(w4619, "sellengine", 2, {free4_35968, need3_35939, Value(reinterpret_cast<uint64_t>(pay2_35936), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0)}, 0)), Value(function(w4622, "dream", 3, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(between6_35946), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(die2_35948), 0)}, 0)), Value(function(w4623, "idle", 2, {free4_35968, Value(reinterpret_cast<uint64_t>(own8_35943), 0), need3_35939, Value(reinterpret_cast<uint64_t>(ready7_35944), 0), Value(reinterpret_cast<uint64_t>(fell_35998), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0)}, 0))});

Value SITS3_36001 = made(SHAPE(660), {made(SHAPE(661), {Value(2.0), Value(function(w4628, "ok", 0, {}, 2))}), made(SHAPE(661), {Value(2.0), Value(function(w4629, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0)}, 2))}), made(SHAPE(661), {Value(2.0), Value(function(w4630, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(stamp3_35942), 0)}, 2))}), made(SHAPE(661), {Value(2.0), Value(function(w4631, "ok", 0, {}, 2))})});

Value late_36005 = Value(function(w4633, "late", 1, {answer3_36003, Value(reinterpret_cast<uint64_t>(stamp3_35942), 0), Value(reinterpret_cast<uint64_t>(note2_35935), 0), Value(reinterpret_cast<uint64_t>(a2_35956), 0), Value(reinterpret_cast<uint64_t>(own8_35943), 0), Value(reinterpret_cast<uint64_t>(cash3_35937), 0), Value(reinterpret_cast<uint64_t>(pay2_35936), 0), Value(reinterpret_cast<uint64_t>(worth3_35969), 0), Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(show3_35971), 0), Value(reinterpret_cast<uint64_t>(money2_35962), 0), Value(reinterpret_cast<uint64_t>(between6_35946), 0), Value(reinterpret_cast<uint64_t>(known4_35940), 0), Value(reinterpret_cast<uint64_t>(OWNED2_35989), 0), Value(reinterpret_cast<uint64_t>(makeCar2_35957), 0), Value(reinterpret_cast<uint64_t>(pick7_35947), 0), Value(reinterpret_cast<uint64_t>(carName2_35952), 0), Value(reinterpret_cast<uint64_t>(low9_35961), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2));
Value seen2_36006 = Value(function(w4634, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_35951), 0)}, 2));


Value shelfGroup_36016 = Value(function(w4640, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap3_35960), 0), Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(cond2_35951), 0), Value(reinterpret_cast<uint64_t>(round53_35963), 0)}, 2));
return made(SHAPE(662), {A3_35996, SITS3_36001, week2_36004, late_36005, answer3_36003, did_35993, fell_35998->v, seen2_36006, door4_36010, page4_36011, wonder_36015, shelfGroup_36016, Value(function(w4645, "price", 1, {}, 2)), Value(function(w4646, "stepOf", 1, {}, 2)), G.kitOf_165, G.doomOf_166, G.bodyOf_160, G.engineOf_161});
}
// function 143781
Value w4570(const Call& c) { (void)c;     Value n3_36156 = c[0]; Value x2_36157 = c[1]; 
return add(n3_36156, get(x2_36157, NM(1885), SITE(44016)));
}
// mine5 143452
Value f4603(Value x_36241, Box* FAULTS2_35932) { 
return ({ const Value t71231 = listed({TX(2595), TX(2596)}); ({ const Value t71232[] = {get(element(FAULTS2_35932->v, get(x_36241, NM(166), SITE(44198))), NM(1736), SITE(44199))}; invoke(t71231, NM(249), SITE(44200), t71232, uint32_t(1)); }); });
}
Value w4603(const Call& c) { (void)c; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4603(c[0], FAULTS2_35932)); }
// roadJob 144327
Value f4683(Value s2_36485, Value kind3_36486) { Globals& G = *now_; 
Value wheels2_36487 = ({ const Value t71952 = get(s2_36485, NM(1375), SITE(44788)); ({ const Value t71953[] = {Value(function(w4684, "", 1, {s2_36485}, 2))}; invoke(t71952, NM(4), SITE(44789), t71953, uint32_t(1)); }); });
(void)({ Value t71954 = kind3_36486; if (!truthy(t71954)) { t71954 = (truthy(({ const bool t71956 = less(get(s2_36485, NM(18), SITE(44790)), Value(12.0), 3); !t71956 ? Value(t71956) : ({ const Value t71955[] = {s2_36485, Value(0.4)}; call(G.hit_4340, undefined, t71955, uint32_t(2)); }); })) ? TX(2441) : TX(2420)); kind3_36486 = t71954; } t71954; });
double total2_36488 = (Jround((num(({ const Value t71957[] = {s2_36485, Value(180.0), Value(380.0)}; call(G.between5_4339, undefined, t71957, uint32_t(3)); })) / 10.0)) * 10.0); double km_36489 = Jround((total2_36488 / 32.0)); double k_36490 = ({ double t71959 = (1.0 + (num(get(s2_36485, NM(18), SITE(44791))) / 250.0)); (t71959 * num(({ const Value t71958[] = {s2_36485}; call(G.asked4_4472, undefined, t71958, uint32_t(1)); }))); });
if (equal(kind3_36486, TX(2441))) {
{
Value i_36493 = ({ const Value t71960[] = {s2_36485, ({ const Value t71965 = ({ const Value t71963 = ({ const Value t71961 = global(NM(2), SITE(44792)); ({ const Value t71962[] = {G.CARS4_4344}; invoke(t71961, NM(421), SITE(44793), t71962, uint32_t(1)); }); }); ({ const Value t71964[] = {global(NM(1024), SITE(44794))}; invoke(t71963, NM(41), SITE(44795), t71964, uint32_t(1)); }); }); ({ const Value t71966[] = {Value(function(w4685, "", 1, {s2_36485}, 2))}; invoke(t71965, NM(4), SITE(44796), t71966, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t71960, uint32_t(2)); });
return made(SHAPE(723), {Value(({ const Value t71967 = s2_36485; const double t71969 = num(get(t71967, NM(1), SITE(44797))); const double t71970 = (t71969 + 1.0); set(t71967, NM(1), Value(t71970), SITE(44798)); t71969; })), TX(2441), i_36493, ({ const Value t71971[] = {s2_36485, made(SHAPE(724), {i_36493, ({ const Value t71972[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4344, i_36493), NM(1914), SITE(44799))) * 0.02)))}; call(G.round52_4334, undefined, t71972, uint32_t(1)); })})}; call(G.lent_4522, undefined, t71971, uint32_t(2)); }), Value(km_36489), Value(total2_36488), ({ const Value t71973[] = {Value(((55.0 + (0.25 * total2_36488)) * k_36490))}; call(G.round52_4334, undefined, t71973, uint32_t(1)); }), ({ const Value t71974[] = {s2_36485, G.OWNERS_4471}; call(G.pick4_4338, undefined, t71974, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_36487, SITE(44800)))) {
return null;
}
Value id_36491 = ({ const Value t71975[] = {s2_36485, ({ const Value t71978 = ({ const Value t71976 = global(NM(2), SITE(44801)); ({ const Value t71977[] = {G.RIVALS_4387}; invoke(t71976, NM(421), SITE(44802), t71977, uint32_t(1)); }); }); ({ const Value t71979[] = {Value(function(w4687, "", 1, {s2_36485}, 2))}; invoke(t71978, NM(4), SITE(44803), t71979, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t71975, uint32_t(2)); });
return made(SHAPE(725), {Value(({ const Value t71980 = s2_36485; const double t71982 = num(get(t71980, NM(1), SITE(44804))); const double t71983 = (t71982 + 1.0); set(t71980, NM(1), Value(t71983), SITE(44805)); t71982; })), TX(2420), id_36491, ({ const Value t71984[] = {s2_36485, (truthy(({ const Value t71985 = wheels2_36487; ({ const Value t71986[] = {Value(function(w4688, "", 1, {}, 2))}; invoke(t71985, NM(276), SITE(44806), t71986, uint32_t(1)); }); })) ? G.SMALL6_4470 : G.LOADS2_4469)}; call(G.pick4_4338, undefined, t71984, uint32_t(2)); }), Value(km_36489), Value(total2_36488), ({ const Value t71987[] = {Value(((105.0 + (0.24 * total2_36488)) * k_36490))}; call(G.round52_4334, undefined, t71987, uint32_t(1)); })});
}
// function 145792
Value w4770(const Call& c) { (void)c;     Value x_36779 = c[0]; 
return get(x_36779, NM(97), SITE(45824));
}
// function 146578
Value w4844(const Call& c) { (void)c;     Value c2_37061 = c[0]; 
return get(c2_37061, NM(1), SITE(47205));
}
// function 147580
Value w4922(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37336 = c[0]; 
return ({ const Value t75011 = p2_37336; ({ const Value t75012[] = {Value(0.26), Value(0.06), G.jacket_1379, Value(0.0), Value(0.88)}; invoke(t75011, NM(410), SITE(47624), t75012, uint32_t(5)); }); });
}
// oil2 148504
Value f4995(Value c2_37579, Value ACTS2_37580) { Globals& G = *now_; 
Value a2_37581 = ({ const Value t75524 = ACTS2_37580; ({ const Value t75525[] = {({ Obj* t75526 = object(2); copyInto(t75526, c2_37579); t75526->put(NM(889), TX(2726)); Value{t75526}; })}; invoke(t75524, NM(2089), SITE(47971), t75525, uint32_t(1)); }); }); const Value t75527 = c2_37579; needObject(t75527); Value G15_37582 = get(t75527, NM(404), SITE(47972)); Value up6_37583 = ({ const Value t75528[] = {G15_37582}; call(G.heightFor_4625, undefined, t75528, uint32_t(1)); }); double cut3_37584 = 2.5; Value ex_37585 = ({ const Value t75529[] = {get(G15_37582, NM(1842), SITE(47973)), Value((num(get(G15_37582, NM(110), SITE(47974))) - 1.3)), add(get(G15_37582, NM(110), SITE(47975)), Value(1.3))}; call(G.clamp34_4618, undefined, t75529, uint32_t(3)); }); double d_37586 = (less(ex_37585, get(G15_37582, NM(110), SITE(47976)), 1) ? (-1.0) : 1.0); Value x_37587 = add(ex_37585, Value((d_37586 * 1.06))); Value y02_37588 = add(up6_37583, Value(Jmax(0.1, (num(get(G15_37582, NM(508), SITE(47977))) - 0.04))));
return ({ Obj* t75530 = object(4); copyInto(t75530, a2_37581); t75530->put(NM(296), Value(function(w4996, "view", 1, {Value(cut3_37584), ex_37585, Value(d_37586), a2_37581}, 2))); t75530->put(NM(213), ({ const Value t75531 = get(a2_37581, NM(213), SITE(47978)); ({ const Value t75532[] = {Value(function(w4997, "", 1, {c2_37579}, 2))}; invoke(t75531, NM(41), SITE(47979), t75532, uint32_t(1)); }); })); t75530->put(NM(6), Value(function(w4998, "at", 1, {Value(cut3_37584), a2_37581, c2_37579, x_37587, Value(d_37586), ex_37585, y02_37588, up6_37583}, 0))); Value{t75530}; });
}
// function 148976
Value w5046(const Call& c) { (void)c;   const Value p2_37768 = c.fn->held_()[0];  const Value t75981 = listOf(c[0]); Value n3_37769 = element(t75981, 0.0); Value z_37770 = element(t75981, 1.0); Value i_37771 = c[1]; 
double a2_37772 = (0.1 + (num(i_37771) * 0.2));
(void)({ const Value t75982 = p2_37768; ({ const Value t75983[] = {Value(a2_37772), Value(0.4), Value(function(w5047, "", 1, {}, 2)), Value(0.0), Value((num(z_37770) * 0.8))}; invoke(t75982, NM(410), SITE(48206), t75983, uint32_t(5)); }); });
(void)({ const Value t75984 = p2_37768; ({ const Value t75985[] = {Value((a2_37772 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3743), TX(3744), Value(0.005)}; invoke(t75984, NM(108), SITE(48207), t75985, uint32_t(7)); }); });
(void)({ const Value t75986 = p2_37768; ({ const Value t75987[] = {n3_37769, Value(a2_37772), Value(0.03), Value(0.034), TX(3745)}; invoke(t75986, NM(104), SITE(48208), t75987, uint32_t(5)); }); });
return undefined;
}
// function 149371
Value w5079(const Call& c) { (void)c;   const Value t_37839 = c.fn->held_()[0];  Value p3_37856 = c[0]; 
(void)({ const Value t76182 = p3_37856; ({ const Value t76183[] = {Value(0.0), Value(0.0), Value(function(w5080, "", 1, {t_37839}, 2)), Value(0.0), Value(1.1)}; invoke(t76182, NM(410), SITE(48319), t76183, uint32_t(5)); }); });
(void)({ const Value t76184 = p3_37856; ({ const Value t76185[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t76184, NM(288), SITE(48320), t76185, uint32_t(5)); }); });
return undefined;
}
// function 150643
Value w5175(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_38199 = c.fn->held_()[0]; const double L2_38198 = num(c.fn->held_()[1]);   
return ({ const Value t77355[] = {p3_38199, Value(L2_38198), TX(3922)}; call(G.spanner_1369, undefined, t77355, uint32_t(3)); });
}
// function 151938
Value w5281(const Call& c) { (void)c;     Value p2_38495 = c[0]; 
return ({ const Value t78127 = p2_38495; ({ const Value t78128[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1607), Value(0.035)}; invoke(t78127, NM(223), SITE(49342), t78128, uint32_t(3)); }); });
}
// at 152135
Value w5356(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38703 = c.fn->held_()[0]; const Value G15_38704 = c.fn->held_()[1]; const double hit2_38705 = num(c.fn->held_()[2]); const Value d_38709 = c.fn->held_()[3];  Value t_38713 = c[0]; 
double dx_38714 = f5353(t_38713, hit2_38705); Value a2_38715 = ({ Value t78459 = listed({listed({Value(0.0), add(get(P14_38703, NM(272), SITE(49597)), Value(0.4)), TX(51)}), listed({Value(3.0), add(get(P14_38703, NM(272), SITE(49598)), Value(0.4)), TX(51)}), listed({Value(5.4), add(get(G15_38704, NM(512), SITE(49599)), Value(0.85)), TX(752)}), listed({Value(8.0), add(get(G15_38704, NM(512), SITE(49600)), Value(0.85)), TX(915)})}); f4980(t_38713, TX(2535), t78459, made(SHAPE(177), {Value((-1.0))})); }); Value b_38716 = ({ Value t78460 = listed({listed({Value(0.0), add(get(P14_38703, NM(272), SITE(49601)), Value(1.1)), TX(51)}), listed({Value(3.4), add(get(P14_38703, NM(272), SITE(49602)), Value(1.1)), TX(51)}), listed({Value(6.2), add(get(G15_38704, NM(512), SITE(49603)), Value(1.45)), TX(4109)})}); f4980(t_38713, TX(4164), t78460, made(SHAPE(177), {Value((-1.0))})); }); Value r_38717 = ({ Value t78461 = listed({listed({Value(0.0), Value((num(get(P14_38703, NM(37), SITE(49604))) - 0.6)), TX(51)}), listed({Value(5.8), Value((num(get(P14_38703, NM(37), SITE(49605))) - 0.6)), TX(51)}), listed({Value(7.2), Value((num(get(G15_38704, NM(514), SITE(49606))) - 1.35)), TX(752)})}); f4980(t_38713, TX(2620), t78461, made(SHAPE(177), {Value(1.0)})); }); double q2_38718 = (1.0 - std::exp(((-Jmax(0.0, (num(t_38713) - hit2_38705))) * 2.4)));
Value w_38719 = ({ const Value t78462[] = {Value(((num(t_38713) - hit2_38705) / 0.9))}; call(G.clamp38_4769, undefined, t78462, uint32_t(1)); });
return made(SHAPE(880), {made(SHAPE(886), {Value(dx_38714), Value(({ double t78463 = ((-0.09) * num(w_38719)); (t78463 * (1.0 - num(w_38719))); })), Value((dx_38714 / 0.4)), Value((dx_38714 / 0.4)), Value(0.0), Value(false), Value((less(t_38713, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t78466 = listed({({ const Value t78464 = d_38709; ({ const Value t78465[] = {t_38713}; invoke(t78464, NM(6), SITE(49607), t78465, uint32_t(1)); }); }), a2_38715, b_38716, r_38717}); ({ const Value t78467[] = {Value(function(w5357, "", 1, {P14_38703}, 2))}; invoke(t78466, NM(4), SITE(49608), t78467, uint32_t(1)); }); }), listed({Value(function(w5358, "", 1, {P14_38703, t_38713, Value(hit2_38705)}, 2))}), listed({Value(function(w5359, "", 1, {P14_38703, t_38713, Value(dx_38714), G15_38704, Value(hit2_38705), Value(q2_38718)}, 2))}), Value(function(w5362, "fx", 2, {Value(hit2_38705), t_38713}, 2))});
}
// function 152564
Value w5442(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_39058 = c.fn->held_()[0]; const double F6_39061 = num(c.fn->held_()[1]); const bool lift6_39059 = truthy(c.fn->held_()[2]); const Value t_39068 = c.fn->held_()[3]; const double run9_39074 = num(c.fn->held_()[4]); const double y02_39065 = num(c.fn->held_()[5]); const double mouth2_39066 = num(c.fn->held_()[6]);  Value p_39076 = c[0]; 
(void)({ const Value t79142 = p_39076; ({ const Value t79143[] = {ex_39058, Value(F6_39061), Value(function(w5443, "", 1, {Value(lift6_39059), t_39068}, 2))}; invoke(t79142, NM(410), SITE(50028), t79143, uint32_t(3)); }); });
if ((run9_39074 > 0.03)) {
{
double w_39079 = (0.008 + (0.016 * run9_39074));
(void)({ const Value t79144 = p_39076; ({ const Value t79145[] = {listed({listed({ex_39058, Value(y02_39065)}), listed({add(ex_39058, Value((0.006 * std::sin((num(t_39068) * 23.0))))), ({ const Value t79146[] = {Value(y02_39065), Value(mouth2_39066), ({ const Value t79147[] = {t_39068, Value(0.6), Value(0.8)}; call(G.S21_4831, undefined, t79147, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79146, uint32_t(3)); })})}), TX(3680), Value(w_39079)}; invoke(t79144, NM(168), SITE(50029), t79145, uint32_t(3)); }); });
(void)({ const Value t79148 = p_39076; ({ const Value t79149[] = {listed({listed({Value((num(ex_39058) - (w_39079 * 0.25))), Value((y02_39065 - 0.05))}), listed({Value((num(ex_39058) - (w_39079 * 0.25))), ({ const Value t79150[] = {Value(y02_39065), Value(mouth2_39066), Value((num(({ const Value t79151[] = {t_39068, Value(0.6), Value(0.8)}; call(G.S21_4831, undefined, t79151, uint32_t(3)); })) * 0.8))}; call(G.mix27_4827, undefined, t79150, uint32_t(3)); })})}), TX(4254), Value(0.004)}; invoke(t79148, NM(168), SITE(50030), t79149, uint32_t(3)); }); });
}
}
return undefined;
}
// at 152797
Value w5499(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39263 = c.fn->held_()[0]; const bool mix__39267 = truthy(c.fn->held_()[1]); const double mx_39266 = num(c.fn->held_()[2]); const Value d_39265 = c.fn->held_()[3]; const Value G15_39264 = c.fn->held_()[4];  Value t_39268 = c[0]; 
Value m3_39269 = ({ Value t79467 = get(c2_39263, NM(889), SITE(50203)); Value t79468 = ((mix__39267 && equal(get(c2_39263, NM(889), SITE(50204)), TX(2732))) ? listed({listed({Value(0.0), Value((mx_39266 + (num(d_39265) * 0.25))), TX(51), made(SHAPE(98), {TX(84)})})}) : listed({listed({Value(0.0), Value(mx_39266), TX(4109), made(SHAPE(98), {(mix__39267 ? TX(1116) : TX(4277))})}), listed({Value(2.2), Value(mx_39266), (mix__39267 ? TX(1100) : TX(978))}), listed({Value(3.1), Value(mx_39266), TX(3827)})})); f4980(t_39268, t79467, t79468, made(SHAPE(177), {Value((-num(d_39265)))})); });
if (equal(get(m3_39269, NM(95), SITE(50205)), TX(4109))) {
(void)({ double t79469 = (mx_39266 - (num(d_39265) * 0.5)); f4981(m3_39269, Value(t79469), get(G15_39264, NM(2074), SITE(50206)), undefined); });
}
if (equal(get(m3_39269, NM(10), SITE(50207)), TX(84))) {
{
(void)f4981(m3_39269, Value((mx_39266 - (num(d_39265) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(943), {made(SHAPE(944), {Value(({ Value t79472 = ({ const Value t79470[] = {t_39268, Value(0.06), Value(0.4)}; call(G.S21_4831, undefined, t79470, uint32_t(3)); }); (num(t79472) * (1.0 - num(({ const Value t79471[] = {t_39268, Value(3.3), Value(3.65)}; call(G.S21_4831, undefined, t79471, uint32_t(3)); })))); })), Value((mix__39267 ? (0.009 * std::sin((num(t_39268) * 74.0))) : 0.0)), Value(false)}), listed({m3_39269}), (((equal(get(c2_39263, NM(889), SITE(50208)), TX(2732)) && equal(get(G15_39264, NM(9), SITE(50209)), TX(2441))) && !truthy(get(G15_39264, NM(530), SITE(50210)))) ? listed({Value(function(w5500, "", 1, {}, 2))}) : Value(array())), ((mix__39267 && equal(get(c2_39263, NM(889), SITE(50213)), TX(2732))) ? listed({Value((mx_39266 + (num(d_39265) * 0.02))), Value(1.14), get(G15_39264, NM(1842), SITE(50211)), get(G15_39264, NM(2074), SITE(50212))}) : null)});
}
// function 155561
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39776 = c.fn->held_()[0]; const double B12_39772 = num(c.fn->held_()[1]); const Value d_39765 = c.fn->held_()[2];  Value p2_39795 = c[0]; 
(void)({ const Value t80343 = p2_39795; ({ const Value t80344[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t80343, NM(289), SITE(50846), t80344, uint32_t(3)); }); });
(void)({ const Value t80345 = p2_39795; ({ const Value t80346[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4358), G.INK16_4942, Value(0.012)}; invoke(t80345, NM(108), SITE(50847), t80346, uint32_t(7)); }); });
for (Walk t80347(listed({Value(0.12), Value(0.26), Value(0.4)})); t80347.next();) { Value y_39796 = t80347.now();
(void)({ const Value t80348 = p2_39795; ({ const Value t80349[] = {listed({listed({Value((-0.24)), y_39796}), listed({Value(0.24), y_39796})}), TX(4359), Value(0.012)}; invoke(t80348, NM(168), SITE(50848), t80349, uint32_t(3)); }); });
}
(void)({ const Value t80350 = p2_39795; ({ const Value t80351[] = {TX(4360), Value(0.0), Value(0.3), Value(0.07), TX(4361)}; invoke(t80350, NM(104), SITE(50849), t80351, uint32_t(5)); }); });
(void)({ const Value t80352 = p2_39795; ({ const Value t80353[] = {Value(0.0), Value(0.5), Value(function(w5621, "", 1, {t_39776, Value(B12_39772), d_39765}, 2))}; invoke(t80352, NM(410), SITE(50850), t80353, uint32_t(3)); }); });
if (less(t_39776, Value(B12_39772), 1)) {
(void)({ const Value t80354 = p2_39795; ({ const Value t80355[] = {Value(0.02), Value(0.0), Value(function(w5622, "", 1, {t_39776}, 2))}; invoke(t80354, NM(410), SITE(50851), t80355, uint32_t(3)); }); });
}
return undefined;
}
// fault 122
Value w5757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40189 = c[0]; Value t_40190 = c[1]; 
(void)(t_40190 = ({ const Value t82311 = Value(toStr(t_40190)); ({ const Value t82312[] = {Value(0.0), Value(900.0)}; invoke(t82311, NM(197), SITE(53009), t82312, uint32_t(2)); }); }));
Value id_40191 = ({ const Value t82313 = t_40190; ({ const Value t82314[] = {Value(0.0), Value(120.0)}; invoke(t82313, NM(197), SITE(53010), t82314, uint32_t(2)); }); }); Value n3_40192 = add(({ const Value t82317 = ({ const Value t82315 = get(self, NM(2234), SITE(53011)); ({ const Value t82316[] = {id_40191}; invoke(t82315, NM(159), SITE(53012), t82316, uint32_t(1)); }); }); truthy(t82317) ? t82317 : Value(0.0); }), Value(1.0));
(void)({ const Value t82318 = get(self, NM(2234), SITE(53013)); ({ const Value t82319[] = {id_40191, n3_40192}; invoke(t82318, NM(162), SITE(53014), t82319, uint32_t(2)); }); });
if ((((equal(n3_40192, Value(1.0)) || equal(n3_40192, Value(10.0))) || equal(n3_40192, Value(100.0))) || equal(n3_40192, Value(1000.0)))) {
(void)({ const Value t82320 = self; ({ const Value t82321[] = {k_40189, made(SHAPE(1018), {n3_40192, t_40190})}; invoke(t82320, NM(1934), SITE(53015), t82321, uint32_t(2)); }); });
}
return undefined;
}
// step 384
Value w5792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40291 = c[0]; Value dt_40292 = c[1]; 
if (truthy(({ Value t82646; t82646 = ({ const Value t82647 = q2_40291; if (t82647.none()) goto L82645; get(t82647, NM(2389), SITE(53343)); }); L82645: t82646; }))) {
(void)({ const Value t82648 = self; ({ const Value t82649[] = {get(q2_40291, NM(2389), SITE(53344))}; invoke(t82648, NM(947), SITE(53345), t82649, uint32_t(1)); }); });
}
if (less(get(self, NM(37), SITE(53346)), Value(0.0), 1)) {
{
(void)({ const Value t82650 = self; const Value t82652 = get(t82650, NM(37), SITE(53347)); const double t82653 = (num(t82652) - num(dt_40292)); set(t82650, NM(37), Value(t82653), SITE(53348)); t82653; });
if (truthy(({ Value t82655; t82655 = ({ const Value t82656 = q2_40291; if (t82656.none()) goto L82654; get(t82656, NM(511), SITE(53349)); }); L82654: t82655; }))) {
(void)({ const double t82657 = 0.0; set(self, NM(37), Value(t82657), SITE(53350)); t82657; });
} else {
return made(SHAPE(1028), {Value(true), Value(0.0), get(self, NM(2389), SITE(53351)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t82659 = ({ const bool t82658 = !truthy(q2_40291); t82658 ? Value(t82658) : get(q2_40291, NM(81), SITE(53352)); }); truthy(t82659) ? t82659 : Value(!truthy(get(q2_40291, NM(511), SITE(53353)))); }))) {
{
if (truthy(({ const Value t82660 = get(self, NM(104), SITE(53354)); truthy(t82660) ? t82660 : get(self, NM(117), SITE(53355)); }))) {
(void)({ const Value t82661 = self; invoke(t82661, NM(833), SITE(53356), nullptr, uint32_t(0)); });
}
return made(SHAPE(1028), {Value(false), Value((truthy(({ Value t82663; t82663 = ({ const Value t82664 = q2_40291; if (t82664.none()) goto L82662; get(t82664, NM(81), SITE(53357)); }); L82662: t82663; })) ? 1.0 : 0.0)), TX(26), Value(false), Value(false)});
}
}
(void)({ const Value t82665 = self; const Value t82667 = get(t82665, NM(104), SITE(53358)); const Value t82668 = add(t82667, dt_40292); set(t82665, NM(104), t82668, SITE(53359)); t82668; });
Value l_40293 = get(q2_40291, NM(511), SITE(53360)); double k_40294 = ({ Value t82673 = ({ const Value t82669 = l_40293; ({ const Value t82670[] = {Value(function(w5793, "", 2, {}, 2)), Value(0.0)}; invoke(t82669, NM(478), SITE(53361), t82670, uint32_t(2)); }); }); (num(t82673) / num(({ const Value t82671 = l_40293; ({ const Value t82672[] = {Value(function(w5794, "", 2, {}, 2)), Value(0.0)}; invoke(t82671, NM(478), SITE(53362), t82672, uint32_t(2)); }); }))); });
if (less(Value(k_40294), add(get(self, NM(117), SITE(53363)), Value(0.0001)), 1)) {
{
(void)({ const double t82674 = Jmin(1.0, k_40294); set(self, NM(117), Value(t82674), SITE(53364)); t82674; });
(void)({ const double t82675 = 0.0; set(self, NM(502), Value(t82675), SITE(53365)); t82675; });
}
} else {
(void)({ const Value t82676 = self; const Value t82678 = get(t82676, NM(502), SITE(53366)); const Value t82679 = add(t82678, dt_40292); set(t82676, NM(502), t82679, SITE(53367)); t82679; });
}
Value i_40295 = ({ const Value t82680 = l_40293; ({ const Value t82681[] = {Value(function(w5795, "", 1, {}, 2))}; invoke(t82680, NM(480), SITE(53368), t82681, uint32_t(1)); }); });
if (less(i_40295, Value(0.0), 0)) {
(void)(i_40295 = Value((num(lengthOf(l_40293, SITE(53369))) - 1.0)));
}
(void)({ const double t82684 = ({ Value t82683 = get(self, NM(1494), SITE(53370)); Jmax(num(t82683), ({ Value t82682 = i_40295; Jmin(num(t82682), (num(lengthOf(l_40293, SITE(53371))) - 1.0)); })); }); set(self, NM(1494), Value(t82684), SITE(53372)); t82684; });
(void)({ const Value t82689 = ({ const Value t82688 = ({ Value t82686; t82686 = ({ const Value t82687 = element(l_40293, get(self, NM(1494), SITE(53373))); if (t82687.none()) goto L82685; element(t82687, 0.0); }); L82685: t82686; }); truthy(t82688) ? t82688 : TX(26); }); set(self, NM(60), t82689, SITE(53374)); t82689; });
if ((({ Value t82690 = get(self, NM(104), SITE(53375)); less(t82690, Value(G.LATE_18), 1); }) && less(get(self, NM(117), SITE(53376)), Value(0.999), 0))) {
(void)({ const bool t82691 = true; set(self, NM(1015), Value(t82691), SITE(53377)); t82691; });
}
return made(SHAPE(1029), {get(self, NM(1015), SITE(53378)), get(self, NM(117), SITE(53379)), get(self, NM(60), SITE(53380)), Value(false), Value(true), Value(({ Value t82692 = get(self, NM(502), SITE(53381)); less(t82692, Value(G.GIVE_UP_19), 1); }))});
}
// usual 513
Value w5814(const Call& c) { Globals& G = *now_; (void)c;     Value land_40358 = c[0]; Value R3_40359 = c[1]; Value road6_40360 = c[2]; 
Value q2_40361 = ({ const Value t82768[] = {land_40358, R3_40359, road6_40360}; call(G.wantOf_53, undefined, t82768, uint32_t(3)); });
for (Keys t82769(q2_40361); t82769.next();) { Value k_40362 = t82769.now();
if (truthy(({ const bool t82770 = less(element(q2_40361, k_40362), Value(1.0), 3); !t82770 ? Value(t82770) : element(G.SHAPES_36, k_40362); }))) {
return ((equal(road6_40360, TX(40)) && equal(k_40362, TX(4679))) ? TX(2097) : k_40362);
}
}
return ((equal(road6_40360, TX(40)) && equal(get(land_40358, NM(1), SITE(53418)), TX(43))) ? TX(3363) : ({ const Value t82771 = element(G.USUAL_46, road6_40360); truthy(t82771) ? t82771 : TX(3363); }));
}
// function 1752
Value w5934(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_40994 = num(c.fn->held_()[0]); const Value t_40987 = c.fn->held_()[1]; const Value cw_40993 = c.fn->held_()[2]; const Value x_40988 = c.fn->held_()[3]; const Value row7_40992 = c.fn->held_()[4]; const Value h4_40990 = c.fn->held_()[5]; const double L2_40991 = num(c.fn->held_()[6]); const Value w_40989 = c.fn->held_()[7]; const double y02_40995 = num(c.fn->held_()[8]);  const Value t84231 = listOf(c[0]); Value k_41018 = element(t84231, 0.0); Value unit3_41019 = element(t84231, 2.0); Value dec_41020 = element(t84231, 3.0); Value top2_41021 = element(t84231, 4.0); Value warn_41022 = element(t84231, 5.0); Value alarm_41023 = element(t84231, 6.0); Value t84232 = element(t84231, 7.0); if (t84232.undef()) t84232 = Value(0.0); Value low9_41024 = t84232; Value t84233 = element(t84231, 8.0); if (t84233.undef()) t84233 = Value(1.0); Value mul_41025 = t84233; Value t84234 = element(t84231, 9.0); if (t84234.undef()) t84234 = Value(0.0); Value plus2_41026 = t84234; Value i_41027 = c[1]; 
const Value t84235 = listOf(f5928(i_41027, row7_40992, cw_40993, h4_40990, ch2_40994, L2_40991, w_40989, y02_40995)); Value px3_41028 = element(t84235, 0.0); Value py2_41029 = element(t84235, 1.0); double y_41030 = (num(add(py2_41029, Value(ch2_40994))) - 9.0); Value v_41031 = add(Value((num(({ const Value t84236 = element(t_40987, k_41018); !t84236.none() ? t84236 : Value(0.0); })) * num(mul_41025))), plus2_41026); double p_41033 = f5935(v_41031, low9_41024, top2_41021, cw_40993); double z_41034 = f5935((less(low9_41024, Value(0.0), 0) ? Value(0.0) : low9_41024), low9_41024, top2_41021, cw_40993); Value c2_41035 = ({ const Value t84237[] = {k_41018, v_41031, warn_41022, alarm_41023}; call(G.worry_152, undefined, t84237, uint32_t(4)); });
(void)({ const Value t84239 = ({ const Value t84238[] = {c2_41035}; call(G.still_148, undefined, t84238, uint32_t(1)); }); set(x_40988, NM(163), t84239, SITE(54726)); t84239; });
(void)({ const Value t84240 = c2_41035; set(x_40988, NM(49), t84240, SITE(54727)); t84240; });
(void)({ const Value t84241 = x_40988; ({ const Value t84242[] = {add(px3_41028, Value(Jmin(p_41033, z_41034))), Value(y_41030), Value(std::fabs((p_41033 - z_41034))), Value(2.0)}; invoke(t84241, NM(243), SITE(54728), t84242, uint32_t(4)); }); });
(void)({ const Value t84243 = get(G.C_113, NM(60), SITE(54729)); set(x_40988, NM(49), t84243, SITE(54730)); t84243; });
(void)({ const Value t84244 = x_40988; ({ const Value t84245[] = {Value((num(add(px3_41028, Value(p_41033))) - 1.0)), Value((y_41030 - 2.0)), Value(2.0), Value(6.0)}; invoke(t84244, NM(243), SITE(54731), t84245, uint32_t(4)); }); });
(void)({ Value t84250 = ({ const Value t84246[] = {({ const Value t84247 = get(self, NM(737), SITE(54732)); ({ const Value t84248[] = {k_41018, v_41031, Value((num(top2_41021) - num(low9_41024))), dec_41020}; invoke(t84247, NM(6), SITE(54733), t84248, uint32_t(4)); }); }), dec_41020}; call(G.fix_115, undefined, t84246, uint32_t(2)); }); Value t84251 = add(px3_41028, Value(1.2)); Value t84252 = ({ const Value t84249[] = {element(get(self, NM(2444), SITE(54734)), i_41027), Value(600.0)}; call(G.F_114, undefined, t84249, uint32_t(2)); }); f19(x_40988, t84250, t84251, Value((y_41030 - 5.0)), t84252, (equal(c2_41035, get(G.C_113, NM(59), SITE(54736))) ? get(G.C_113, NM(60), SITE(54735)) : c2_41035), TX(35)); });
return undefined;
}
// back 2452
Value w6015(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_41255 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41475 = c[0]; Value S37_41476 = c[1]; Value D9_41477 = c[2]; 
Value W8_41478 = TX(4995); Value dim10_41479 = TX(4996);
(void)({ const Value t85282 = p_41475; ({ const Value t85283[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(4997), TX(4998), Value(1.4)}; invoke(t85282, NM(250), SITE(55461), t85283, uint32_t(5)); }); });
(void)({ const Value t85284 = p_41475; ({ const Value t85285[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(4999), TX(5000)}; invoke(t85284, NM(212), SITE(55462), t85285, uint32_t(7)); }); });
for (Walk t85286(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t85286.next();) { const Value t85287 = listOf(t85286.now()); Value x_41481 = element(t85287, 0.0); Value r_41482 = element(t85287, 1.0);
{
(void)({ const Value t85288 = p_41475; ({ const Value t85289[] = {x_41481, Value((-38.0)), r_41482, TX(5001)}; invoke(t85288, NM(215), SITE(55463), t85289, uint32_t(4)); }); });
(void)({ const Value t85290 = p_41475; ({ const Value t85291[] = {x_41481, Value((-38.0)), Value((num(r_41482) - 1.4)), TX(5002), TX(5003)}; invoke(t85290, NM(661), SITE(55464), t85291, uint32_t(5)); }); });
}
}
(void)({ const Value t85292 = p_41475; ({ const Value t85293[] = {S37_41476, Value(51.0), made(SHAPE(1067), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_41478, W8_41478, W8_41478}), TX(5004)})}; invoke(t85292, NM(2465), SITE(55465), t85293, uint32_t(3)); }); });
(void)({ const Value t85294 = p_41475; ({ const Value t85295[] = {S37_41476, get(S37_41476, NM(1079), SITE(55466)), get(S37_41476, NM(260), SITE(55467)), Value(49.0), Value(4.6), TX(5005)}; invoke(t85294, NM(881), SITE(55468), t85295, uint32_t(6)); }); });
(void)({ const Value t85296 = p_41475; ({ const Value t85297[] = {S37_41476, Value(35.0), Value(12.0), W8_41478, made(SHAPE(1081), {SANS3_41255})}; invoke(t85296, NM(2466), SITE(55469), t85297, uint32_t(5)); }); });
(void)({ const Value t85298 = p_41475; ({ const Value t85299[] = {add(TX(4834), get(S37_41476, NM(2467), SITE(55470))), Value(97.0), Value((-55.0)), Value(7.0), dim10_41479, made(SHAPE(1079), {Value(5.4), Value(26.0)})}; invoke(t85298, NM(570), SITE(55471), t85299, uint32_t(6)); }); });
(void)({ double t85300 = f5980(D9_41477); f5986(p_41475, (-11.0), (-38.0), 54.0, t85300, made(SHAPE(1082), {Value(1.0), W8_41478, Value((-124.0)), Value(124.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85301 = p_41475; ({ const Value t85302[] = {get(U2_41253, NM(97), SITE(55472)), Value((-11.0)), Value((-56.0)), Value(8.0), dim10_41479}; invoke(t85301, NM(570), SITE(55473), t85302, uint32_t(5)); }); });

(void)f6016((-90.0), TX(4794), 4.0, clk2_41242, p_41475, W8_41478, dim10_41479);
(void)f6016(0.0, TX(4791), 0.0, clk2_41242, p_41475, W8_41478, dim10_41479);
(void)f6016(90.0, TX(3581), 4.0, clk2_41242, p_41475, W8_41478, dim10_41479);
(void)({ const Value t85303 = p_41475; ({ const Value t85304[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(4897), TX(3853), Value(1.3)}; invoke(t85303, NM(212), SITE(55474), t85304, uint32_t(8)); }); });
for (Walk t85305(get(self, NM(968), SITE(55475))); t85305.next();) { const Value t85306 = listOf(t85305.now()); Value x_41491 = element(t85306, 0.0); Value n3_41492 = element(t85306, 1.0);
{
(void)({ const Value t85307 = p_41475; ({ const Value t85308[] = {x_41491, Value(65.0), Value(29.0), TX(4818)}; invoke(t85307, NM(215), SITE(55476), t85308, uint32_t(4)); }); });
(void)({ const Value t85309 = p_41475; ({ const Value t85310[] = {x_41491, Value(65.0), Value(28.0), Value(1.6), TX(5006)}; invoke(t85309, NM(313), SITE(55477), t85310, uint32_t(5)); }); });
(void)({ const Value t85311 = p_41475; ({ const Value t85312[] = {x_41491, Value(65.0), Value(26.0), Value((truthy(x_41491) ? (-120.0) : 0.0)), Value((truthy(x_41491) ? 120.0 : 360.0)), made(SHAPE(1069), {Value((truthy(x_41491) ? 6.0 : 12.0)), n3_41492, TX(5007), Value(1.2), W8_41478, Value(6.8), Value(0.5), (less(x_41491, Value(0.0), 0) ? TX(5004) : null)})}; invoke(t85311, NM(1114), SITE(55478), t85312, uint32_t(6)); }); });
}
}
for (Walk t85313(listed({Value((-132.0)), Value(132.0)})); t85313.next();) { Value x_41493 = t85313.now();
(void)({ const Value t85314 = p_41475; ({ const Value t85315[] = {Value((num(x_41493) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(4897), TX(4986), Value(1.0)}; invoke(t85314, NM(212), SITE(55479), t85315, uint32_t(8)); }); });
}
return undefined;
}
// live 3159
Value w6068(const Call& c) { (void)c;   const Value SANS3_41255 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2];  Value p_41867 = c[0]; Value S37_41868 = c[1]; Value D9_41869 = c[2]; Value v_41870 = c[3]; 
Value t_41871 = get(v_41870, NM(104), SITE(56052)); Value I2_41872 = TX(5200);
(void)({ const Value t86297 = p_41867; ({ const Value t86298[] = {Value(toStr(get(v_41870, NM(879), SITE(56053)))), Value((-53.0)), Value(59.5), Value(13.0), I2_41872, ({ Obj* t86299 = object(2); copyInto(t86299, SANS3_41255); t86299->put(NM(2435), Value(24.0)); Value{t86299}; })}; invoke(t86297, NM(2464), SITE(56054), t86298, uint32_t(6)); }); });
(void)({ const Value t86300 = p_41867; ({ const Value t86301[] = {get(v_41870, NM(57), SITE(56055)), Value((-73.0)), Value(59.5), Value(13.0), ({ const Value t86302 = v_41870; ({ const Value t86303[] = {I2_41872, TX(5201)}; invoke(t86302, NM(205), SITE(56056), t86303, uint32_t(2)); }); }), ({ Obj* t86304 = object(2); copyInto(t86304, SANS3_41255); t86304->put(NM(2435), Value(9.0)); Value{t86304}; })}; invoke(t86300, NM(2464), SITE(56057), t86301, uint32_t(6)); }); });
(void)({ const Value t86305 = p_41867; ({ const Value t86306[] = {Value(106.0), Value((-49.0)), ({ const Value t86307[] = {Value(((-120.0) + (240.0 * num(({ const Value t86308[] = {Value((num((truthy(get(v_41870, NM(81), SITE(56059))) ? ({ const Value t86309 = get(t_41871, NM(2453), SITE(56058)); truthy(t86309) ? t86309 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86308, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86307, uint32_t(1)); }), TX(4837), Value(33.0), Value(2.6), TX(5185), Value(8.0)}; invoke(t86305, NM(527), SITE(56060), t86306, uint32_t(8)); }); });
(void)({ const Value t86310 = p_41867; ({ const Value t86311[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5202)}; invoke(t86310, NM(215), SITE(56061), t86311, uint32_t(4)); }); });
(void)({ const Value t86312 = p_41867; ({ const Value t86313[] = {Value(106.0), Value(47.0), ({ const Value t86314[] = {Value(((-120.0) + (240.0 * num(({ const Value t86315[] = {Value(((num(({ const Value t86316 = get(t_41871, NM(2471), SITE(56062)); !t86316.none() ? t86316 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86315, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86314, uint32_t(1)); }), TX(4837), Value(33.0), Value(2.6), TX(5185), Value(8.0)}; invoke(t86312, NM(527), SITE(56063), t86313, uint32_t(8)); }); });
(void)({ const Value t86317 = p_41867; ({ const Value t86318[] = {Value(106.0), Value(47.0), Value(5.0), TX(5202)}; invoke(t86317, NM(215), SITE(56064), t86318, uint32_t(4)); }); });
(void)({ const Value t86319 = p_41867; ({ const Value t86320[] = {Value((-48.0)), Value(0.0), ({ const Value t86321 = p_41867; ({ const Value t86322[] = {S37_41868, get(v_41870, NM(28), SITE(56065))}; invoke(t86321, NM(1369), SITE(56066), t86322, uint32_t(2)); }); }), TX(4837), Value(78.0), Value(4.0), TX(5185), Value(16.0)}; invoke(t86319, NM(527), SITE(56067), t86320, uint32_t(8)); }); });
(void)({ const Value t86323 = p_41867; ({ const Value t86324[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t86325 = p_41867; ({ const Value t86326[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5203), TX(1692)}; invoke(t86325, NM(1043), SITE(56068), t86326, uint32_t(6)); }); })}; invoke(t86323, NM(215), SITE(56069), t86324, uint32_t(4)); }); });
return undefined;
}
// max 3639
Value w6109(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 4020
Value w6148(const Call& c) { (void)c;   const Value p_42434 = c.fn->held_()[0];  const Value t87670 = listOf(c[0]); Value c2_42450 = element(t87670, 0.0); Value on13_42451 = element(t87670, 1.0); Value i_42452 = c[1]; 
return ({ const Value t87671 = p_42434; ({ const Value t87672[] = {Value((-3.4)), Value(((-52.0) + (num(i_42452) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_42451) ? c2_42450 : TX(4945))}; invoke(t87671, NM(212), SITE(56836), t87672, uint32_t(6)); }); });
}
// back 6291
Value w6293(const Call& c) { Globals& G = *now_; (void)c;     Value p_43342 = c[0]; Value S37_43343 = c[1]; Value D9_43344 = c[2]; 
(void)({ const Value t90056 = p_43342; ({ const Value t90057[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t90058 = p_43342; ({ const Value t90059[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(5762), TX(5763), TX(5764)}; invoke(t90058, NM(1043), SITE(58339), t90059, uint32_t(7)); }); }), TX(5765), Value(1.2)}; invoke(t90056, NM(212), SITE(58340), t90057, uint32_t(8)); }); });
(void)({ const Value t90060 = p_43342; ({ const Value t90061[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(5766)}; invoke(t90060, NM(235), SITE(58341), t90061, uint32_t(5)); }); });
(void)({ const Value t90062 = p_43342; ({ const Value t90063[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(5766)}; invoke(t90062, NM(235), SITE(58342), t90063, uint32_t(5)); }); });
for (Walk t90064(listed({Value((-1.0)), Value(1.0)})); t90064.next();) { Value m3_43345 = t90064.now();
{ double i_43346 = 0.0;
for (; (i_43346 < 10.0); (i_43346 = (i_43346 + 1.0))) {
{
(void)({ const Value t90066 = p_43342; ({ const Value t90067[] = {Value(((num(m3_43345) * 119.0) - 16.0)), Value(((-45.0) + (i_43346 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(5767)}; invoke(t90066, NM(212), SITE(58343), t90067, uint32_t(6)); }); });
(void)({ const Value t90068 = p_43342; ({ const Value t90069[] = {Value(((num(m3_43345) * 119.0) - 15.0)), Value(((-41.0) + (i_43346 * 9.6))), Value(30.0), Value(1.0), TX(5768)}; invoke(t90068, NM(235), SITE(58344), t90069, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t90070 = p_43342; ({ const Value t90071[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t90072 = p_43342; ({ const Value t90073[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t90072, NM(1028), SITE(58345), t90073, uint32_t(3)); }); })}; invoke(t90070, NM(215), SITE(58346), t90071, uint32_t(4)); }); });
(void)({ const Value t90074 = p_43342; ({ const Value t90075[] = {Value(0.0), Value(0.0), Value(91.0), TX(5769)}; invoke(t90074, NM(215), SITE(58347), t90075, uint32_t(4)); }); });
(void)({ const Value t90076 = p_43342; ({ const Value t90077[] = {Value(0.0), Value(0.0), Value(89.0), TX(5770), TX(5771)}; invoke(t90076, NM(661), SITE(58348), t90077, uint32_t(5)); }); });
(void)({ const Value t90078 = p_43342; ({ const Value t90079[] = {S37_43343, Value(87.0), made(SHAPE(1107), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(5772), Value(0.0), TX(5772)}), TX(5773)})}; invoke(t90078, NM(2465), SITE(58349), t90079, uint32_t(3)); }); });
(void)({ const Value t90080 = p_43342; ({ const Value t90081[] = {S37_43343, get(S37_43343, NM(1079), SITE(58350)), get(S37_43343, NM(260), SITE(58351)), Value(87.6), Value(2.6), TX(5773)}; invoke(t90080, NM(881), SITE(58352), t90081, uint32_t(6)); }); });
(void)({ const Value t90082 = p_43342; ({ const Value t90083[] = {S37_43343, Value(65.0), Value(15.0), TX(5772), made(SHAPE(1132), {G.THIN_188, Value(1.0)})}; invoke(t90082, NM(2466), SITE(58353), t90083, uint32_t(5)); }); });
(void)({ const Value t90084 = p_43342; ({ const Value t90085[] = {Value(0.0), Value(0.0), Value(46.0), TX(5774)}; invoke(t90084, NM(215), SITE(58354), t90085, uint32_t(4)); }); });
(void)({ const Value t90086 = p_43342; ({ const Value t90087[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(5775)}; invoke(t90086, NM(313), SITE(58355), t90087, uint32_t(5)); }); });
(void)({ const Value t90088 = p_43342; ({ const Value t90089[] = {add(TX(5776), get(S37_43343, NM(2467), SITE(58356))), Value(2.0), Value(61.0), Value(7.6), TX(5777), made(SHAPE(1109), {TX(5276), Value(500.0), Value(52.0)})}; invoke(t90088, NM(570), SITE(58357), t90089, uint32_t(6)); }); });
(void)({ const Value t90090 = p_43342; ({ const Value t90091[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(5778), TX(5779)}; invoke(t90090, NM(212), SITE(58358), t90091, uint32_t(7)); }); });
(void)({ const Value t90092 = p_43342; ({ const Value t90093[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(5780), TX(5779)}; invoke(t90092, NM(212), SITE(58359), t90093, uint32_t(7)); }); });
return undefined;
}
// live 6562
Value w6322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43457 = c[0]; Value S37_43458 = c[1]; Value D9_43459 = c[2]; Value v_43460 = c[3]; 
(void)({ const Value t90437 = p_43457; ({ const Value t90438[] = {get(v_43460, NM(879), SITE(58586)), Value(78.0), Value(30.5), Value(13.0), TX(5836), ({ Obj* t90439 = object(2); copyInto(t90439, G.SANS_191); t90439->put(NM(2435), Value(37.0)); Value{t90439}; })}; invoke(t90437, NM(2464), SITE(58587), t90438, uint32_t(6)); }); });
(void)({ const Value t90440 = p_43457; ({ const Value t90441[] = {get(v_43460, NM(2473), SITE(58588)), Value(78.0), Value(48.0), Value(7.6), TX(5838), made(SHAPE(1071), {Value(30.0)})}; invoke(t90440, NM(60), SITE(58589), t90441, uint32_t(6)); }); });
(void)({ const Value t90442 = p_43457; ({ const Value t90443[] = {get(v_43460, NM(57), SITE(58590)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t90444 = v_43460; ({ const Value t90445[] = {TX(5836), TX(5840)}; invoke(t90444, NM(205), SITE(58591), t90445, uint32_t(2)); }); }), ({ Obj* t90446 = object(2); copyInto(t90446, G.SANS_191); t90446->put(NM(2435), Value(24.0)); Value{t90446}; })}; invoke(t90442, NM(2464), SITE(58592), t90443, uint32_t(6)); }); });
(void)({ const Value t90447 = p_43457; ({ const Value t90448[] = {Value(78.0), Value(0.0), ({ const Value t90449 = p_43457; ({ const Value t90450[] = {get(self, NM(2101), SITE(58593)), Value(({ Value t90451 = get(v_43460, NM(1777), SITE(58594)); (num(t90451) * num(get(G.U_107, NM(117), SITE(58595)))); }))}; invoke(t90449, NM(1369), SITE(58596), t90450, uint32_t(2)); }); }), TX(4837), Value(61.0), Value(5.0), TX(4862), Value(10.0)}; invoke(t90447, NM(527), SITE(58597), t90448, uint32_t(8)); }); });
(void)({ const Value t90452 = p_43457; ({ const Value t90453[] = {Value(78.0), Value(0.0), Value(11.0), TX(4877)}; invoke(t90452, NM(215), SITE(58598), t90453, uint32_t(4)); }); });
(void)({ const Value t90454 = p_43457; ({ const Value t90455[] = {Value((-78.0)), Value(0.0), ({ const Value t90456 = p_43457; ({ const Value t90457[] = {S37_43458, get(v_43460, NM(28), SITE(58599))}; invoke(t90456, NM(1369), SITE(58600), t90457, uint32_t(2)); }); }), TX(4837), Value(61.0), Value(5.0), TX(4862), Value(10.0)}; invoke(t90454, NM(527), SITE(58601), t90455, uint32_t(8)); }); });
(void)({ const Value t90458 = p_43457; ({ const Value t90459[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(4877)}; invoke(t90458, NM(215), SITE(58602), t90459, uint32_t(4)); }); });
return undefined;
}
// state 7292
Value w6403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43834 = c[0]; Value t_43835 = c[1]; Value L2_43836 = c[2]; 
Value s2_43837 = (!truthy(get(t_43835, NM(1378), SITE(59470))) ? null : (truthy(get(t_43835, NM(2287), SITE(59469))) ? listed({TX(5975), get(G.C_113, NM(58), SITE(59446))}) : (!truthy(get(t_43835, NM(2211), SITE(59468))) ? listed({TX(5976), get(G.C_113, NM(58), SITE(59447))}) : (truthy(get(t_43835, NM(1974), SITE(59467))) ? listed({TX(5977), get(G.C_113, NM(1079), SITE(59448))}) : (truthy(get(t_43835, NM(1847), SITE(59466))) ? listed({TX(5978), get(G.C_113, NM(1079), SITE(59449))}) : (truthy(get(t_43835, NM(2294), SITE(59465))) ? listed({TX(5979), get(G.C_113, NM(58), SITE(59450))}) : (truthy(get(t_43835, NM(2193), SITE(59464))) ? listed({TX(5980), get(G.C_113, NM(1079), SITE(59451))}) : (truthy(get(t_43835, NM(2239), SITE(59463))) ? listed({TX(5981), TX(5982)}) : ((less(get(t_43835, NM(1935), SITE(59461)), Value(0.3), 1) && less(get(t_43835, NM(2399), SITE(59462)), Value(6.0), 1)) ? listed({TX(5983), get(G.C_113, NM(58), SITE(59452))}) : ((less(get(t_43835, NM(1935), SITE(59459)), Value((-0.3)), 0) && less(get(t_43835, NM(1777), SITE(59460)), Value(5.0), 1)) ? listed({TX(5984), get(G.C_113, NM(58), SITE(59453))}) : (truthy(get(t_43835, NM(2489), SITE(59458))) ? listed({TX(5985), get(G.C_113, NM(59), SITE(59454))}) : ((less(get(t_43835, NM(527), SITE(59456)), Value(0.05), 1) && less(get(t_43835, NM(1777), SITE(59457)), Value(3.0), 1)) ? listed({TX(5986), get(G.C_113, NM(1079), SITE(59455))}) : null))))))))))));
if (!truthy(s2_43837)) {
return undefined;
}
double room7_43838 = (({ Value t91550 = get(self, NM(2448), SITE(59471)); (num(t91550) - num(get(self, NM(2447), SITE(59472)))); }) - 12.0);
double q2_43840 = f6404(element(s2_43837, 0.0), x_43834, room7_43838);
if ((q2_43840 < 9.8)) {
{
Value k_43842 = ({ Value t91551 = G.SHORT_204; element(t91551, element(s2_43837, 0.0)); });
if ((!truthy(k_43842) || ((q2_43840 = f6404(k_43842, x_43834, room7_43838)) < 9.8))) {
return undefined;
}
(void)({ const Value t91552 = k_43842; put(s2_43837, Value(0.0), t91552); t91552; });
}
}
(void)({ const Value t91554 = ({ const Value t91553[] = {Value(q2_43840), Value(600.0)}; call(G.F_114, undefined, t91553, uint32_t(2)); }); set(x_43834, NM(48), t91554, SITE(59473)); t91554; });
(void)({ const Value t91555 = TX(34); set(x_43834, NM(52), t91555, SITE(59474)); t91555; });
(void)({ const Value t91556 = TX(2393); set(x_43834, NM(1700), t91556, SITE(59475)); t91556; });
(void)({ const Value t91557 = element(s2_43837, 1.0); set(x_43834, NM(49), t91557, SITE(59476)); t91557; });
(void)({ const Value t91558 = x_43834; ({ const Value t91559[] = {element(s2_43837, 0.0), Value((num(({ Value t91560 = get(self, NM(2447), SITE(59477)); add(t91560, get(self, NM(2448), SITE(59478))); })) / 2.0)), Value((num(get(L2_43836, NM(1793), SITE(59479))) - 3.0))}; invoke(t91558, NM(53), SITE(59480), t91559, uint32_t(3)); }); });
(void)({ const Value t91561 = TX(35); set(x_43834, NM(52), t91561, SITE(59481)); t91561; });
return undefined;
}
// each 7917
Value w6438(const Call& c) { (void)c;     Value a2_43961 = c[0]; Value n3_43962 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_43961))), (1.0 / num(n3_43962)))));
}
// draw 10340
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44758 = c[0]; Value r_44759 = c[1]; Value s2_44760 = c[2]; 
(void)({ const Value t93512 = P14_44758; ({ const Value t93513[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_365}; invoke(t93512, NM(223), SITE(60811), t93513, uint32_t(5)); }); });
(void)({ const Value t93514 = P14_44758; ({ const Value t93515[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t93516 = P14_44758; ({ const Value t93517[] = {G.COPPER_367}; invoke(t93516, NM(217), SITE(60812), t93517, uint32_t(1)); }); })}; invoke(t93514, NM(211), SITE(60813), t93515, uint32_t(2)); }); });
(void)({ const Value t93518 = P14_44758; ({ const Value t93519[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_44760, made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t93518, NM(222), SITE(60814), t93519, uint32_t(10)); }); });
(void)({ const Value t93520 = P14_44758; ({ const Value t93521[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_365}; invoke(t93520, NM(223), SITE(60815), t93521, uint32_t(5)); }); });
(void)({ const Value t93522 = P14_44758; ({ const Value t93523[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_44760, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t93522, NM(222), SITE(60816), t93523, uint32_t(10)); }); });
Value l_44761 = Value(array());
{ double e_44762 = 0.0;
for (; (e_44762 <= 10.0); (e_44762 = (e_44762 + 1.0))) {
{
double t_44763 = (M_PI * (1.0 - (e_44762 / 10.0)));
(void)({ const Value t93525 = l_44761; ({ const Value t93526[] = {listed({Value((20.0 + (12.5 * std::cos(t_44763)))), Value((24.3 + (7.6 * std::sin(t_44763))))})}; invoke(t93525, NM(5), SITE(60817), t93526, uint32_t(1)); }); });
}
} }
(void)({ const Value t93527 = P14_44758; ({ const Value t93528[] = {l_44761, ({ const Value t93529 = P14_44758; ({ const Value t93530[] = {G.COPPER_367}; invoke(t93529, NM(217), SITE(60818), t93530, uint32_t(1)); }); })}; invoke(t93527, NM(211), SITE(60819), t93528, uint32_t(2)); }); });
(void)({ const Value t93531 = P14_44758; ({ const Value t93532[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_365}; invoke(t93531, NM(212), SITE(60820), t93532, uint32_t(5)); }); });
(void)({ const Value t93533[] = {P14_44758, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_367, Value(0.2)}; call(G.tri_371, undefined, t93533, uint32_t(7)); });
(void)({ const Value t93534[] = {P14_44758, Value(20.0), Value(36.0)}; call(G.cross_373, undefined, t93534, uint32_t(3)); });
(void)({ const Value t93535 = P14_44758; ({ const Value t93536[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_365}; invoke(t93535, NM(212), SITE(60821), t93536, uint32_t(5)); }); });
(void)({ const Value t93537 = P14_44758; ({ const Value t93538[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_365}; invoke(t93537, NM(211), SITE(60822), t93538, uint32_t(2)); }); });
for (Walk t93539(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t93539.next();) { Value a2_44764 = t93539.now();
(void)({ const Value t93540 = P14_44758; ({ const Value t93541[] = {a2_44764, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t93540, NM(223), SITE(60823), t93541, uint32_t(5)); }); });
}
(void)({ const Value t93542 = P14_44758; ({ const Value t93543[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t93542, NM(212), SITE(60824), t93543, uint32_t(5)); }); });
return undefined;
}
// soil 11569
double f6685(Value a3_45352, Value K_45332, Value i_45333, Value P14_45335) { 
return ({ Value t95043 = ({ const Value t95038 = get(K_45332, NM(63), SITE(61834)); ({ const Value t95039[] = {({ Value t95040 = get(i_45333, NM(64), SITE(61835)); add(t95040, Value((num(a3_45352) * num(get(P14_45335, NM(96), SITE(61836)))))); }), get(i_45333, NM(88), SITE(61837))}; invoke(t95038, NM(6), SITE(61838), t95039, uint32_t(2)); }); }); (num(t95043) - num(({ const Value t95041 = get(K_45332, NM(63), SITE(61839)); ({ const Value t95042[] = {get(i_45333, NM(64), SITE(61840)), get(i_45333, NM(88), SITE(61841))}; invoke(t95041, NM(6), SITE(61842), t95042, uint32_t(2)); }); }))); });
}
// function 11584
Value w6689(const Call& c) { (void)c;   const Value T4_45334 = c.fn->held_()[0]; const Value K_45332 = c.fn->held_()[1]; const Value i_45333 = c.fn->held_()[2]; const Value P14_45335 = c.fn->held_()[3];  Value q2_45362 = c[0]; 
return Value(({ double t95051 = (f6685(element(q2_45362, 0.0), K_45332, i_45333, P14_45335) + 4.0); Jmax(t95051, ({ Value t95050 = element(q2_45362, 1.0); (num(t95050) - ({ double t95049 = (24.0 + (74.0 * num(({ const Value t95047 = T4_45334; ({ const Value t95048[] = {Value(9.0), Value(Jround(num(element(q2_45362, 0.0))))}; invoke(t95047, NM(108), SITE(61844), t95048, uint32_t(2)); }); })))); (t95049 * num(get(K_45332, NM(307), SITE(61845)))); })); })); }));
}
// function 12430
Value w6743(const Call& c) { (void)c;   const Value K_45741 = c.fn->held_()[0]; const Value q2_45742 = c.fn->held_()[1]; const Value P14_45744 = c.fn->held_()[2]; const Value T4_45743 = c.fn->held_()[3];  Value k_45745 = c[0]; Value j_45746 = c[1]; 
return ({ const Value t96213 = K_45741; ({ const Value t96214[] = {made(SHAPE(430), {k_45745, Value((num(({ Value t96215 = get(q2_45742, NM(64), SITE(62710)); add(t96215, Value((num(j_45746) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_45744, Jmod(num(add(j_45746, Value(double(i32(num(get(q2_45742, NM(92), SITE(62711)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_45742, NM(88), SITE(62712)), get(T4_45743, NM(1417), SITE(62713))}; invoke(t96213, NM(1454), SITE(62714), t96214, uint32_t(3)); }); });
}
// hull2 13101
Value w6774(const Call& c) { (void)c;     Value P14_45969 = c[0]; Value len_45970 = c[1]; Value up6_45971 = c[2]; Value col_45972 = c[3]; Value low9_45973 = c[4]; 
double h4_45974 = (num(len_45970) / 2.0);
(void)({ const Value t96995 = P14_45969; ({ const Value t96996[] = {listed({listed({Value((-h4_45974)), Value(0.0)}), listed({Value(((-h4_45974) - (num(len_45970) * 0.004))), up6_45971}), listed({Value((h4_45974 - (num(len_45970) * 0.03))), Value((num(up6_45971) * 1.02))}), listed({Value((h4_45974 + (num(len_45970) * 0.02))), Value((num(up6_45971) * 1.25))}), listed({Value((h4_45974 - (num(len_45970) * 0.035))), Value(0.0)})}), col_45972}; invoke(t96995, NM(211), SITE(63316), t96996, uint32_t(2)); }); });
if (truthy(low9_45973)) {
(void)({ const Value t96997 = P14_45969; ({ const Value t96998[] = {listed({listed({Value((-h4_45974)), Value(0.0)}), listed({Value((-h4_45974)), Value((num(up6_45971) * 0.16))}), listed({Value((h4_45974 - (num(len_45970) * 0.03))), Value((num(up6_45971) * 0.16))}), listed({Value((h4_45974 - (num(len_45970) * 0.035))), Value(0.0)})}), low9_45973, Value(false)}; invoke(t96997, NM(211), SITE(63317), t96998, uint32_t(3)); }); });
}
return undefined;
}
// launch 13340
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value K_46123 = c[0]; Value i_46124 = c[1]; Value T4_46125 = c[2]; 
Value A3_46126 = ({ const Value t97405[] = {K_46123, i_46124, T4_46125, Value(6.0), Value(620.0)}; call(G.afloat_457, undefined, t97405, uint32_t(5)); });
if (!truthy(A3_46126)) {
return undefined;
}
Value P14_46127 = ({ Value t97406 = get(A3_46126, NM(809), SITE(63560)); f92(K_46123, t97406, made(SHAPE(177), {get(A3_46126, NM(96), SITE(63561))})); }); bool f3_46128 = less(({ const Value t97407 = T4_46125; ({ const Value t97408[] = {Value(5.0)}; invoke(t97407, NM(108), SITE(63562), t97408, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t97409[] = {K_46123, P14_46127, Value((-14.0)), Value(24.0)}; call(G.wake2_456, undefined, t97409, uint32_t(4)); });
if (f3_46128) {
{
(void)({ const Value t97410 = P14_46127; ({ const Value t97411[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t97410, NM(211), SITE(63563), t97411, uint32_t(2)); }); });
(void)({ const Value t97412 = P14_46127; ({ const Value t97413[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t97412, NM(212), SITE(63564), t97413, uint32_t(5)); }); });
(void)({ const Value t97414 = P14_46127; ({ const Value t97415[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t97414, NM(212), SITE(63565), t97415, uint32_t(5)); }); });
(void)({ const Value t97416 = P14_46127; ({ const Value t97417[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_46124, NM(86), SITE(63566)), made(SHAPE(423), {Value(1.0)})}; invoke(t97416, NM(222), SITE(63567), t97417, uint32_t(10)); }); });
(void)({ const Value t97418 = P14_46127; ({ const Value t97419[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t97418, NM(212), SITE(63568), t97419, uint32_t(5)); }); });
{ double e_46129 = 0.0;
for (; (e_46129 < 9.0); (e_46129 = (e_46129 + 1.0))) {
if (((less(({ const Value t97421 = T4_46125; ({ const Value t97422[] = {Value(6.0), Value(e_46129)}; invoke(t97421, NM(108), SITE(63569), t97422, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_46123, NM(102), SITE(63570)), NM(83), SITE(63571)), Value(0.1), 0)) && less(get(get(K_46123, NM(154), SITE(63572)), NM(328), SITE(63573)), Value((-4.0)), 1))) {
(void)({ const Value t97423 = P14_46127; ({ const Value t97424[] = {Value(((-11.0) + (e_46129 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t97425 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t97425, Jmod(e_46129, 3.0)); }), Value(false)}; invoke(t97423, NM(212), SITE(63574), t97424, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t97426 = P14_46127; ({ const Value t97427[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t97426, NM(211), SITE(63575), t97427, uint32_t(2)); }); });
(void)({ const Value t97428 = P14_46127; ({ const Value t97429[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t97428, NM(212), SITE(63576), t97429, uint32_t(5)); }); });
(void)({ const Value t97430 = P14_46127; ({ const Value t97431[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t97430, NM(211), SITE(63577), t97431, uint32_t(2)); }); });
(void)({ const Value t97432 = P14_46127; ({ const Value t97433[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_46124, NM(86), SITE(63578)), made(SHAPE(423), {Value(1.0)})}; invoke(t97432, NM(222), SITE(63579), t97433, uint32_t(10)); }); });
(void)({ const Value t97434 = P14_46127; ({ const Value t97435[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_46127, NM(205), SITE(63580)), Value(0.8)}; invoke(t97434, NM(213), SITE(63581), t97435, uint32_t(3)); }); });
}
}
(void)({ const Value t97436[] = {K_46123, P14_46127, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_286, undefined, t97436, uint32_t(5)); });
return undefined;
}
// regionAt 14169
Value w6839(const Call& c) { (void)c;     Value K_46588 = c[0]; Value i_46589 = c[1]; 
return get(({ const Value t98902 = get(K_46588, NM(101), SITE(64457)); ({ const Value t98903[] = {get(i_46589, NM(64), SITE(64458)), Value(12.0)}; invoke(t98902, NM(6), SITE(64459), t98903, uint32_t(2)); }); }), NM(355), SITE(64460));
}
// function 16444
Value w7032(const Call& c) { Globals& G = *now_; (void)c;   const Value g_47652 = c.fn->held_()[0]; const Value late_47649 = c.fn->held_()[1]; const Value b_47651 = c.fn->held_()[2]; const double on13_47648 = num(c.fn->held_()[3]);  Value v_47653 = c[0]; Value q2_47654 = c[1]; 
return ({ const Value t101547[] = {({ const Value t101548[] = {v_47653, element(g_47652, q2_47654), Value((0.6 * num(late_47649)))}; call(G.mix_26, undefined, t101548, uint32_t(3)); }), element(b_47651, q2_47654), Value(on13_47648)}; call(G.mix_26, undefined, t101547, uint32_t(3)); });
}
// soon2 18840
Value w7126(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_47935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_47940 = c[0]; Value f3_47941 = c[1]; 
return ({ const Value t102164 = get(self, NM(1873), SITE(66580)); ({ const Value t102165[] = {made(SHAPE(1233), {o_47940, Value(({ double t102167 = (0.45 + (1.3 * num(({ const Value t102166 = self; invoke(t102166, NM(1250), SITE(66581), nullptr, uint32_t(0)); })))); (t102167 + (num(n3_47935->v) * 0.5)); })), f3_47941})}; invoke(t102164, NM(5), SITE(66582), t102165, uint32_t(1)); }); });
}
// secs 20165
Value w7243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48511 = c[0]; Value dz_48512 = c[1]; 
return ({ Value t103658 = ({ const Value t103655 = self; ({ const Value t103656[] = {o_48511, dz_48512}; invoke(t103655, NM(512), SITE(68192), t103656, uint32_t(2)); }); }); add(t103658, ({ const Value t103657[] = {o_48511}; call(G.tailOf_665, undefined, t103657, uint32_t(1)); })); });
}
// list 20268
Value w7254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48588 = c[0]; Value t_48589 = c[1]; Value me_48590 = c[2]; Value W8_48591 = c[3]; 
Value l_48592 = ({ const Value t103777 = self; ({ const Value t103778[] = {o_48588, W8_48591}; invoke(t103777, NM(959), SITE(68298), t103778, uint32_t(2)); }); }); Value us_48593 = made(SHAPE(1261), {get(self, NM(809), SITE(68299)), get(me_48590, NM(75), SITE(68300)), get(me_48590, NM(76), SITE(68301)), Value(Jmax(0.0, num(t_48589))), W8_48591, get(me_48590, NM(65), SITE(68302))});
(void)({ const Value t103779 = l_48592; ({ const Value t103780[] = {us_48593}; invoke(t103779, NM(5), SITE(68303), t103780, uint32_t(1)); }); });
return l_48592;
}
// place 20548
Value w7286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48738 = c[0]; 
return Value(({ double t104129 = ({ Value t104128 = ({ const Value t104126 = get(get(self, NM(809), SITE(68623)), NM(30), SITE(68624)); ({ const Value t104127[] = {get(o_48738, NM(64), SITE(68625)), get(o_48738, NM(6), SITE(68626)), get(o_48738, NM(96), SITE(68627))}; invoke(t104126, NM(88), SITE(68628), t104127, uint32_t(3)); }); }); (num(t104128) - G.OURS_33); }); (t104129 / G.LANE_32); }));
}
// night 21159
Value w7333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t105121 = c[0]; if (t105121.undef()) t105121 = Value(21.0); Value t_49037 = t105121; 
double h4_49038 = Jmod(num(add(t_49037, Value(24.0))), 24.0);
return ((h4_49038 > 12.0) ? ((h4_49038 < 21.0) ? Value(0.7) : ({ const Value t105122[] = {Value(0.7), Value(0.5), ({ const Value t105123[] = {Value(((h4_49038 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t105123, uint32_t(3)); })}; call(G.mix_26, undefined, t105122, uint32_t(3)); })) : ((h4_49038 < 1.0) ? ({ const Value t105124[] = {Value(0.5), Value(0.45), Value(h4_49038)}; call(G.mix_26, undefined, t105124, uint32_t(3)); }) : ((h4_49038 < 4.0) ? Value(0.45) : ({ const Value t105125[] = {Value(0.45), Value(0.75), ({ const Value t105126[] = {Value(((h4_49038 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t105126, uint32_t(3)); })}; call(G.mix_26, undefined, t105125, uint32_t(3)); }))));
}
// function 21636
Value w7344(const Call& c) { (void)c;   const Value o_49167 = c.fn->held_()[0]; const Value q2_49170 = c.fn->held_()[1];  Value x_49230 = c[0]; 
if (truthy(({ const Value t105930 = ({ const Value t105928 = ({ const bool t105926 = (equal(x_49230, o_49167) || ({ Value t105925 = get(x_49230, NM(96), SITE(70759)); !equal(t105925, get(o_49167, NM(96), SITE(70760))); })); t105926 ? Value(t105926) : get(x_49230, NM(502), SITE(70761)); }); truthy(t105928) ? t105928 : Value(({ Value t105927 = get(x_49230, NM(150), SITE(70762)); less(t105927, add(get(o_49167, NM(150), SITE(70763)), Value(2.0)), 0); })); }); truthy(t105930) ? t105930 : Value(less((less(get(x_49230, NM(96), SITE(70767)), Value(0.0), 1) ? get(x_49230, NM(6), SITE(70764)) : ({ Value t105929 = get(x_49230, NM(6), SITE(70765)); add(t105929, get(q2_49170, NM(200), SITE(70766))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_49231 = ({ double t105934 = ({ double t105932 = ({ Value t105931 = get(o_49167, NM(64), SITE(70768)); (num(t105931) - num(get(x_49230, NM(64), SITE(70769)))); }); (t105932 * num(get(o_49167, NM(96), SITE(70770)))); }); (t105934 - (num(({ Value t105933 = get(o_49167, NM(11), SITE(70771)); add(t105933, get(x_49230, NM(11), SITE(70772))); })) / 2.0)); });
return Value(((g_49231 > (-1.0)) && ((g_49231 / ({ Value t105935 = get(x_49230, NM(150), SITE(70773)); (num(t105935) - num(get(o_49167, NM(150), SITE(70774)))); })) < 3.2)));
}
// constructor 21889
Value w7353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_49306 = c[0]; Value n3_49307 = c[1]; Value R3_49308 = c[2]; Value dx_49309 = c[3]; 
(void)({ const Value t106151 = sd_49306; set(self, NM(1578), t106151, SITE(71063)); t106151; });
(void)({ const Value t106152 = n3_49307; set(self, NM(97), t106152, SITE(71064)); t106152; });
(void)({ const Value t106153 = R3_49308; set(self, NM(69), t106153, SITE(71065)); t106153; });
(void)({ const Value t106154 = dx_49309; set(self, NM(202), t106154, SITE(71066)); t106154; });
(void)({ const Value t106158 = ({ const Value t106156 = ({ const Value t106155[] = {Value(1024.0)}; construct(global(NM(1267), SITE(71067)), t106155, uint32_t(1)); }); ({ const Value t106157[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t106156, NM(143), SITE(71068), t106157, uint32_t(1)); }); }); set(self, NM(92), t106158, SITE(71069)); t106158; });
(void)({ const Value t106160 = ({ const Value t106159[] = {Value(1024.0)}; construct(global(NM(490), SITE(71070)), t106159, uint32_t(1)); }); set(self, NM(167), t106160, SITE(71071)); t106160; });
(void)({ const Value t106161 = construct(global(NM(375), SITE(71072)), nullptr, uint32_t(0)); set(self, NM(2442), t106161, SITE(71073)); t106161; });
return self;
}
// sittalk 22283
Value w7395(const Call& c) { Globals& G = *now_; (void)c;     Value t_49399 = c[0]; 
return made(SHAPE(1290), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t106280[] = {Value((num(t_49399) * 2.2))}; call(G.sin2_708, undefined, t106280, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t106281[] = {Value((num(t_49399) * 3.0))}; call(G.sin2_708, undefined, t106281, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t106282[] = {Value((num(t_49399) * 2.0))}; call(G.sin2_708, undefined, t106282, uint32_t(1)); }))))});
}
// clap 22323
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value t_49427 = c[0]; 
Value u_49428 = ({ const Value t106343[] = {({ const Value t106344[] = {Value((num(t_49427) * 8.0))}; call(G.sin2_708, undefined, t106344, uint32_t(1)); })}; call(G.abs_710, undefined, t106343, uint32_t(1)); });
return made(SHAPE(1282), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_49428))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_49428))))}), Value((0.04 * num(({ const Value t106345[] = {Value((num(t_49427) * 4.0))}; call(G.sin2_708, undefined, t106345, uint32_t(1)); }))))});
}
// grow 25221
Value w7519(const Call& c) { (void)c;     Value l_49682 = c[0]; Value k_49683 = c[1]; Value x_49684 = c[2]; Value y_49685 = c[3]; 
return ({ const Value t106741 = l_49682; ({ const Value t106742[] = {Value(function(w7520, "", 1, {x_49684, k_49683, y_49685}, 2))}; invoke(t106741, NM(41), SITE(71238), t106742, uint32_t(1)); }); });
}
// at2 25534
Value w7522(const Call& c) { Globals& G = *now_; (void)c;     Value l_49688 = c[0]; Value x_49689 = c[1]; 
{ double i_49690 = 0.0;
for (; ({ double t106761 = (i_49690 + 1.0); less(Value(t106761), lengthOf(l_49688, SITE(71255)), 0); }); (i_49690 = (i_49690 + 1.0))) {
{
const Value t106762 = listOf(listed({element(l_49688, i_49690), element(l_49688, (i_49690 + 1.0))})); Value a2_49691 = element(t106762, 0.0); Value b_49692 = element(t106762, 1.0);
if (((({ double t106763 = (num(x_49689) - num(element(a2_49691, 0.0))); (t106763 * (num(x_49689) - num(element(b_49692, 0.0)))); }) <= 0.0) && ({ Value t106764 = element(a2_49691, 0.0); !equal(t106764, element(b_49692, 0.0)); }))) {
return ({ const Value t106765[] = {element(a2_49691, 1.0), element(b_49692, 1.0), Value(({ double t106767 = (num(x_49689) - num(element(a2_49691, 0.0))); (t106767 / ({ Value t106766 = element(b_49692, 0.0); (num(t106766) - num(element(a2_49691, 0.0))); })); }))}; call(G.mix_26, undefined, t106765, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// others 27742
Value w7687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(92), SITE(72425))) ? ({ const Value t108334 = get(self, NM(168), SITE(72423)); ({ const Value t108335[] = {Value(function(w7688, "", 1, {}, 2))}; invoke(t108334, NM(4), SITE(72424), t108335, uint32_t(1)); }); }) : Value(array()));
}
// function 27783
Value w7706(const Call& c) { (void)c;   const Value i_50320 = c.fn->held_()[0];  Value g2_50331 = c[0]; 
return Value((equal(get(g2_50331, NM(498), SITE(72600)), TX(1098)) && (std::fabs(({ Value t108518 = get(g2_50331, NM(64), SITE(72601)); (num(t108518) - num(get(i_50320, NM(64), SITE(72602)))); })) < 60.0)));
}
// merge 28016
Value w7722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50433 = c[0]; Value i_50434 = c[1]; Value dt_50435 = c[2]; 
if (truthy(({ const Value t108932 = get(g_50433, NM(161), SITE(73078)); truthy(t108932) ? t108932 : Value(!truthy(({ Value t108930; t108930 = ({ const Value t108931 = get(self, NM(391), SITE(73079)); if (t108931.none()) goto L108929; get(t108931, NM(168), SITE(73080)); }); L108929: t108930; }))); }))) {
return Value(true);
}
(void)({ const Value t108935 = ({ Value t108934 = ({ const Value t108933 = get(g_50433, NM(1426), SITE(73081)); truthy(t108933) ? t108933 : Value(0.0); }); add(t108934, (less(get(g_50433, NM(150), SITE(73082)), Value(0.5), 0) ? dt_50435 : Value(0.0))); }); set(g_50433, NM(1426), t108935, SITE(73083)); t108935; });
if (less(get(g_50433, NM(1426), SITE(73084)), Value(25.0), 1)) {
return Value(({ const bool t108936 = true; set(g_50433, NM(161), Value(t108936), SITE(73085)); t108936; }));
}
for (Walk t108937(get(get(self, NM(391), SITE(73086)), NM(168), SITE(73087))); t108937.next();) { Value o_50436 = t108937.now();
if (((less(get(o_50436, NM(96), SITE(73088)), Value(0.0), 1) && less(({ const Value t108938 = get(o_50436, NM(6), SITE(73089)); !t108938.none() ? t108938 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_50436, NM(502), SITE(73090))))) {
{
Value m3_50437 = add(({ Value t108939 = get(i_50434, NM(64), SITE(73091)); add(t108939, get(G.STOP_553, NM(80), SITE(73092))); }), Value(90.0)); double his2_50438 = ({ double t108940 = (num(m3_50437) - num(get(o_50436, NM(64), SITE(73093)))); (t108940 / Jmax(4.0, num(get(o_50436, NM(150), SITE(73094))))); }); double mine5_50439 = ({ double t108941 = (num(m3_50437) - num(get(g_50433, NM(64), SITE(73095)))); (t108941 / Jmax(9.0, num(add(get(g_50433, NM(150), SITE(73096)), Value(5.0))))); });
if (((less(get(o_50436, NM(64), SITE(73097)), m3_50437, 0) && (his2_50438 < (mine5_50439 + 1.5))) && ({ Value t108942 = get(o_50436, NM(64), SITE(73098)); less(t108942, Value((num(get(g_50433, NM(64), SITE(73099))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t108944 = get(g_50433, NM(64), SITE(73101)); less(t108944, add(get(i_50434, NM(64), SITE(73102)), Value(140.0)), 1); }) ? ({ const bool t108943 = true; set(g_50433, NM(161), Value(t108943), SITE(73100)); t108943; }) : true));
}
// cop 34582
Value w7933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_51090 = get(get(self, NM(919), SITE(75611)), NM(63), SITE(75612));
return ((equal(L2_51090, TX(11)) || equal(L2_51090, TX(10))) ? ({ const Value t112348 = self; ({ const Value t112349[] = {TX(662), made(SHAPE(1368), {TX(6292), (equal(L2_51090, TX(11)) ? TX(6293) : TX(6289)), Value((equal(L2_51090, TX(11)) ? 5.0 : 2.0)), TX(6294), TX(6295), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t112348, NM(889), SITE(75613), t112349, uint32_t(2)); }); }) : ({ const Value t112350 = self; ({ const Value t112351[] = {TX(662), made(SHAPE(1369), {(equal(L2_51090, TX(60)) ? TX(6296) : (equal(L2_51090, TX(643)) ? TX(6297) : TX(6298))), (equal(L2_51090, TX(60)) ? TX(6299) : TX(6300)), Value(1.0), TX(6301), TX(6302), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t112350, NM(889), SITE(75614), t112351, uint32_t(2)); }); }));
}
// ladder 35523
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value K_51815 = c[0]; Value a2_51816 = c[1]; Value x_51817 = c[2]; Value y_51818 = c[3]; Value m3_51819 = c[4]; Value t_51820 = c[5]; 
Value P14_51821 = ({ const Value t113853[] = {K_51815, a2_51816, x_51817, y_51818, m3_51819}; call(G.pen2_1045, undefined, t113853, uint32_t(5)); }); Value q2_51822 = ({ const Value t113854[] = {TX(1048)}; call(t_51820, undefined, t113854, uint32_t(1)); });
(void)({ const Value t113855 = P14_51821; ({ const Value t113856[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_51822, Value(0.05)}; invoke(t113855, NM(204), SITE(76839), t113856, uint32_t(3)); }); });
(void)({ const Value t113857 = P14_51821; ({ const Value t113858[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_51822, Value(0.05)}; invoke(t113857, NM(204), SITE(76840), t113858, uint32_t(3)); }); });
{ double i_51823 = 1.0;
for (; (i_51823 < 10.0); (i_51823 = (i_51823 + 1.0))) {
(void)({ const Value t113860 = P14_51821; ({ const Value t113861[] = {listed({listed({Value(((-0.5) + (i_51823 * 0.06))), Value((i_51823 * 0.32))}), listed({Value(((-0.2) + (i_51823 * 0.055))), Value((i_51823 * 0.32))})}), q2_51822}; invoke(t113860, NM(204), SITE(76841), t113861, uint32_t(2)); }); });
} }
return undefined;
}
// soft2 38073
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value a2_52398 = c[0]; Value b_52399 = c[1]; Value v_52400 = c[2]; 
(void)(v_52400 = ({ const Value t115307[] = {Value(({ double t115308 = (num(v_52400) - num(a2_52398)); (t115308 / (num(b_52399) - num(a2_52398))); }))}; call(G.clamp6_1093, undefined, t115307, uint32_t(1)); }));
return Value(({ double t115310 = ({ Value t115309 = v_52400; (num(t115309) * num(v_52400)); }); (t115310 * (3.0 - (2.0 * num(v_52400)))); }));
}
// first 38678
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value i_52572 = c[0]; 
return ({ const Value t115617 = element(G.FIRST_1122, i_52572); !t115617.none() ? t115617 : Value(0.0); });
}
// function 41899
Value w8287(const Call& c) { (void)c;     Value a2_52734 = c[0]; 
return element(a2_52734, 1.0);
}
// can 43236
Value w8332(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1372;
}
// pieces 46847
Value w8668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54458 = c[0]; Value A3_54459 = c[1]; 
Value out8_54460 = Value(array()); const Value t120065 = K_54458; needObject(t120065); Value here3_54461 = get(t120065, NM(102), SITE(80859)); Value world_54462 = get(t120065, NM(101), SITE(80860)); Value time_54463 = get(t120065, NM(105), SITE(80861));
if (truthy(get(here3_54461, NM(432), SITE(80862)))) {
return out8_54460;
}
for (Walk t120066(get(self, NM(168), SITE(80863))); t120066.next();) { Value e_54464 = t120066.now();
if (less(get(e_54464, NM(88), SITE(80864)), Value(45.0), 0)) {
(void)({ const Value t120067 = out8_54460; ({ const Value t120068[] = {listed({get(e_54464, NM(88), SITE(80865)), Value(function(w8669, "", 0, {K_54458, e_54464, self}, 2))})}; invoke(t120067, NM(5), SITE(80866), t120068, uint32_t(1)); }); });
}
}
for (Walk t120069(get(A3_54459, NM(959), SITE(80867))); t120069.next();) { Value o_54465 = t120069.now();
if (!truthy(get(o_54465, NM(833), SITE(80868)))) {
{
Value z_54466 = ({ const Value t120070 = A3_54459; ({ const Value t120071[] = {o_54465}; invoke(t120070, NM(1383), SITE(80869), t120071, uint32_t(1)); }); });
(void)({ const Value t120072 = out8_54460; ({ const Value t120073[] = {listed({Value((num(z_54466) - 0.015)), Value(function(w8670, "", 0, {K_54458, o_54465, z_54466, self}, 2))})}; invoke(t120072, NM(5), SITE(80870), t120073, uint32_t(1)); }); });
}
}
}
(void)({ const Value t120074 = self; ({ const Value t120075[] = {K_54458, out8_54460}; invoke(t120074, NM(2749), SITE(80871), t120075, uint32_t(2)); }); });
(void)({ const Value t120076 = self; ({ const Value t120077[] = {K_54458, out8_54460}; invoke(t120076, NM(2750), SITE(80872), t120077, uint32_t(2)); }); });
return out8_54460;
}
// mirror 47631
Value w8739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55050 = c[0]; Value front6_55051 = c[1]; Value rear2_55052 = c[2]; Value y_55053 = c[3]; Value m3_55054 = c[4]; 
const Value t121281 = K_55050; needObject(t121281); Value c2_55055 = get(t121281, NM(110), SITE(81937)); Value css11_55056 = get(t121281, NM(198), SITE(81938)); Value LAMP7_55057 = get(t121281, NM(1312), SITE(81939)); Value RED18_55058 = get(t121281, NM(1314), SITE(81940)); Value L2_55059 = get(t121281, NM(154), SITE(81941)); Value here3_55060 = get(t121281, NM(102), SITE(81942)); double a2_55061 = ({ double t121283 = (0.8 * num(({ const Value t121282[] = {Value((num(get(L2_55059, NM(189), SITE(81943))) * 1.2))}; call(G.clamp_25, undefined, t121282, uint32_t(1)); }))); (t121283 * num(get(here3_55060, NM(468), SITE(81944)))); }); double h4_55062 = Jmin(9.0, (0.5 * num(m3_55054))); double wob_55063 = (std::sin(num(add(Value((num(get(K_55050, NM(105), SITE(81945))) * 9.0)), front6_55051))) * 0.5);
for (Walk t121284(listed({listed({front6_55051, LAMP7_55057, Value(0.8)}), listed({rear2_55052, RED18_55058, Value(0.75)})})); t121284.next();) { const Value t121285 = listOf(t121284.now()); Value x_55064 = element(t121285, 0.0); Value col_55065 = element(t121285, 1.0); Value k_55066 = element(t121285, 2.0);
{
Value g_55067 = ({ const Value t121286 = c2_55055; ({ const Value t121287[] = {Value(0.0), y_55053, Value(0.0), add(y_55053, Value(h4_55062))}; invoke(t121286, NM(233), SITE(81946), t121287, uint32_t(4)); }); });
(void)({ const Value t121288 = g_55067; ({ const Value t121289[] = {Value(0.0), ({ const Value t121290[] = {col_55065, Value((num(k_55066) * a2_55061))}; call(css11_55056, undefined, t121290, uint32_t(2)); })}; invoke(t121288, NM(234), SITE(81947), t121289, uint32_t(2)); }); });
(void)({ const Value t121291 = g_55067; ({ const Value t121292[] = {Value(1.0), ({ const Value t121293[] = {col_55065, Value(0.0)}; call(css11_55056, undefined, t121293, uint32_t(2)); })}; invoke(t121291, NM(234), SITE(81948), t121292, uint32_t(2)); }); });
(void)({ const Value t121294 = g_55067; set(c2_55055, NM(49), t121294, SITE(81949)); t121294; });
(void)({ const Value t121295 = c2_55055; ({ const Value t121296[] = {Value(((num(x_55064) - 0.9) + wob_55063)), y_55053, Value(1.8), Value(h4_55062)}; invoke(t121295, NM(243), SITE(81950), t121296, uint32_t(4)); }); });
(void)({ const double t121297 = 0.4; set(c2_55055, NM(163), Value(t121297), SITE(81951)); t121297; });
(void)({ const Value t121298 = c2_55055; ({ const Value t121299[] = {Value(((num(x_55064) - 2.6) + wob_55063)), y_55053, Value(5.2), Value((h4_55062 * 0.7))}; invoke(t121298, NM(243), SITE(81952), t121299, uint32_t(4)); }); });
(void)({ const double t121300 = 1.0; set(c2_55055, NM(163), Value(t121300), SITE(81953)); t121300; });
}
}
return undefined;
}
// t 48165
Value w8780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_55503 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_55586 = c[0]; Value a2_55587 = c[1]; Value b_55588 = c[2]; Value size2_55589 = c[3]; Value col_55590 = c[4]; Value t122092 = c[5]; if (t122092.undef()) t122092 = TX(34); Value al_55591 = t122092; Value t122093 = c[6]; if (t122093.undef()) t122093 = Value(700.0); Value w_55592 = t122093; 
Value x_55593 = get(self, NM(0), SITE(82587)); double z_55594 = ({ double t122094 = (num(get(self, NM(117), SITE(82588))) * num(size2_55589)); (t122094 * num(get(_Pen_55503->v, NM(88), SITE(82589)))); });
if ((z_55594 < 2.2)) {
{
if ((z_55594 > 1.1)) {
{
double l_55595 = ((num(lengthOf(text2_55586, SITE(82590))) * num(size2_55589)) * 0.4);
(void)({ const Value t122095 = self; ({ const Value t122096[] = {(equal(al_55591, TX(35)) ? a2_55587 : Value((equal(al_55591, TX(32)) ? (num(a2_55587) - l_55595) : (num(a2_55587) - (l_55595 / 2.0))))), add(b_55588, Value((num(size2_55589) * 0.18))), Value(l_55595), Value((num(size2_55589) * 0.3)), col_55590, Value(0.0)}; invoke(t122095, NM(108), SITE(82591), t122096, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t122097 = x_55593; invoke(t122097, NM(54), SITE(82592), nullptr, uint32_t(0)); });
(void)({ const Value t122098 = x_55593; ({ const Value t122099[] = {a2_55587, b_55588}; invoke(t122098, NM(165), SITE(82593), t122099, uint32_t(2)); }); });
(void)({ const Value t122100 = x_55593; ({ const Value t122101[] = {Value((num(size2_55589) / 20.0)), Value(((-num(size2_55589)) / 20.0))}; invoke(t122100, NM(137), SITE(82594), t122101, uint32_t(2)); }); });
(void)({ const Value t122102 = glue({w_55592, TX(6486)}); set(x_55593, NM(48), t122102, SITE(82595)); t122102; });
(void)({ const Value t122103 = al_55591; set(x_55593, NM(52), t122103, SITE(82596)); t122103; });
(void)({ const Value t122104 = col_55590; set(x_55593, NM(49), t122104, SITE(82597)); t122104; });
(void)({ const Value t122105 = x_55593; ({ const Value t122106[] = {text2_55586, Value(0.0), Value(0.0)}; invoke(t122105, NM(53), SITE(82598), t122106, uint32_t(3)); }); });
(void)({ const Value t122107 = x_55593; invoke(t122107, NM(61), SITE(82599), nullptr, uint32_t(0)); });
return undefined;
}
// function 48773
Value w8846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55824 = c.fn->held_()[0]; const Value f3_55825 = c.fn->held_()[1]; const Value d_55826 = c.fn->held_()[2]; const Value w_55827 = c.fn->held_()[3];  Value p2_55839 = c[0]; 
return ({ const Value t122887[] = {p2_55839, s2_55824, f3_55825, d_55826, w_55827}; call(G.head2_1386, undefined, t122887, uint32_t(5)); });
}
// laptop 48818
Value w8855(const Call& c) { (void)c;     Value p_55865 = c[0]; 
(void)({ const Value t122969 = p_55865; ({ const Value t122970[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3659)}; invoke(t122969, NM(108), SITE(83078), t122970, uint32_t(5)); }); });
(void)({ const Value t122971 = p_55865; ({ const Value t122972[] = {Value(0.17), Value(0.018), Value(function(w8856, "", 1, {}, 2)), Value((-0.25))}; invoke(t122971, NM(410), SITE(83079), t122972, uint32_t(4)); }); });
return undefined;
}
// function 49170
Value w8907(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_55997 = c.fn->held_()[0];  Value p2_56001 = c[0]; 
return ({ const Value t123246[] = {p2_56001, Value((num(h4_55997) * 0.085))}; call(G.spud_1409, undefined, t123246, uint32_t(2)); });
}
// function 49691
Value w8930(const Call& c) { (void)c;   Box* seed2_56055 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_56055->v = Value(({ Value t123375 = seed2_56055->v; double(i32(num(t123375)) ^ i32(double(int32_t(u32(num(seed2_56055->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_56055->v = Value(({ Value t123376 = seed2_56055->v; double(i32(num(t123376)) ^ i32(double(u32(num(seed2_56055->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_56055->v = Value(({ Value t123377 = seed2_56055->v; double(i32(num(t123377)) ^ i32(double(int32_t(u32(num(seed2_56055->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_56055->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 56586
Value w9121(const Call& c) { (void)c;   const Value a2_57244 = c.fn->held_()[0]; const double flat9_57247 = num(c.fn->held_()[1]);  Value q2_57257 = c[0]; 
return Value((({ Value t126071 = element(q2_57257, 0.0); less(t126071, add(a2_57244, Value((flat9_57247 * 0.4))), 1); }) && less(element(q2_57257, 1.0), Value((-15.0)), 1)));
}
// milkbench 58111
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value K_58059 = c[0]; Value q2_58060 = c[1]; Value T4_58061 = c[2]; 
Value P14_58062 = f92(K_58059, T4_58061, undefined);
(void)({ const Value t127869 = P14_58062; ({ const Value t127870[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t127869, NM(212), SITE(86132), t127870, uint32_t(5)); }); });
(void)({ const Value t127871 = P14_58062; ({ const Value t127872[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_58062, NM(205), SITE(86133)), Value(1.2)}; invoke(t127871, NM(213), SITE(86134), t127872, uint32_t(3)); }); });
{ double e_58063 = 0.0;
for (; (e_58063 < 3.0); (e_58063 = (e_58063 + 1.0))) {
{
(void)({ const Value t127874 = P14_58062; ({ const Value t127875[] = {Value(((-1.4) + (e_58063 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t127874, NM(223), SITE(86135), t127875, uint32_t(5)); }); });
(void)({ const Value t127876 = P14_58062; ({ const Value t127877[] = {Value(((-1.27) + (e_58063 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t127876, NM(212), SITE(86136), t127877, uint32_t(5)); }); });
}
} }
(void)({ const Value t127878 = P14_58062; ({ const Value t127879[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t127878, NM(212), SITE(86137), t127879, uint32_t(5)); }); });
(void)({ const Value t127880[] = {P14_58062, TX(6891), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1703, undefined, t127880, uint32_t(7)); });
return undefined;
}
// function 60237
Value w9493(const Call& c) { (void)c;     const Value t130761 = listOf(c[0]); Value a2_59086 = element(t130761, 0.0); Value b_59087 = element(t130761, 1.0); 
return listed({add(a2_59086, Value((num(b_59087) * 0.2))), b_59087});
}
// dusk2 61382
Value w9588(const Call& c) { (void)c;     Value e_59472 = c[0]; 
return Value(less(get(e_59472, NM(189), SITE(88304)), Value(0.45), 1));
}
// day6 62349
Value w9640(const Call& c) { (void)c;     Value K_59605 = c[0]; 
return Value((less(get(get(K_59605, NM(154), SITE(88377)), NM(328), SITE(88378)), Value((-3.0)), 1) && less(get(get(K_59605, NM(102), SITE(88379)), NM(83), SITE(88380)), Value(0.3), 0)));
}
// function 62401
Value w9649(const Call& c) { (void)c;     Value p_59667 = c[0]; 
return element(p_59667, 0.0);
}
// function 63381
Value w9739(const Call& c) { (void)c;   const double a2_60260 = num(c.fn->held_()[0]);  Value __60264 = c[0]; Value k_60265 = c[1]; 
return listed({listed({Value(((a2_60260 + 10.0) + (num(k_60265) * 6.0))), Value(0.0)}), listed({Value(((a2_60260 + 10.0) + (num(k_60265) * 6.0))), Value(10.0)})});
}
// controltower 63432
Value w9742(const Call& c) { Globals& G = *now_; (void)c;     Value K_60291 = c[0]; Value i_60292 = c[1]; Value T4_60293 = c[2]; 
(void)({ const Value t133474[] = {K_60291, i_60292, Value(function(w9743, "", 0, {K_60291, T4_60293, i_60292}, 2))}; call(G.rooted_1888, undefined, t133474, uint32_t(3)); });
(void)({ const Value t133475[] = {K_60291, i_60292, Value(Jmax(53.0, (num(get(i_60292, NM(88), SITE(89545))) - 5.0))), listed({listed({Value((-22.0)), TX(1274), TX(6099)}), listed({Value(4.0), TX(936), TX(7299)})})}; call(G.cars2_1886, undefined, t133475, uint32_t(4)); });
return undefined;
}
// function 63433
Value w9743(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60291 = c.fn->held_()[0]; const Value T4_60293 = c.fn->held_()[1]; const Value i_60292 = c.fn->held_()[2];   
Value P14_60294 = ({ const Value t133476[] = {K_60291, T4_60293}; call(G.kit3_1879, undefined, t133476, uint32_t(2)); }); Value q2_60295 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t133477 = P14_60294; ({ const Value t133478[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_60295}; invoke(t133477, NM(211), SITE(89546), t133478, uint32_t(2)); }); });
(void)({ const Value t133479 = P14_60294; ({ const Value t133480[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t133479, NM(218), SITE(89547), t133480, uint32_t(2)); }); });
(void)({ const Value t133481 = P14_60294; ({ const Value t133482[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t133483 = K_60291; ({ const Value t133484[] = {({ const Value t133485 = K_60291; ({ const Value t133486[] = {({ const Value t133487 = get(K_60291, NM(154), SITE(89548)); ({ const Value t133488[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t133487, NM(237), SITE(89549), t133488, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t133489 = get(K_60291, NM(154), SITE(89550)); ({ const Value t133490[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t133489, NM(81), SITE(89551), t133490, uint32_t(4)); }); }))))}; invoke(t133485, NM(199), SITE(89552), t133486, uint32_t(3)); }); })}; invoke(t133483, NM(198), SITE(89553), t133484, uint32_t(1)); }); })}; invoke(t133481, NM(211), SITE(89554), t133482, uint32_t(2)); }); });
(void)({ const Value t133491 = P14_60294; ({ const Value t133492[] = {({ const Value t133493 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t133494[] = {Value(function(w9744, "", 1, {}, 2))}; invoke(t133493, NM(41), SITE(89555), t133494, uint32_t(1)); }); }), q2_60295, Value(1.2)}; invoke(t133491, NM(213), SITE(89556), t133492, uint32_t(3)); }); });
(void)({ const Value t133495 = P14_60294; ({ const Value t133496[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_60295}; invoke(t133495, NM(212), SITE(89557), t133496, uint32_t(5)); }); });
(void)({ const Value t133497 = P14_60294; ({ const Value t133498[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P14_60294, NM(205), SITE(89558)), Value(1.0)}; invoke(t133497, NM(213), SITE(89559), t133498, uint32_t(3)); }); });
(void)({ const Value t133499 = P14_60294; ({ const Value t133500[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133499, NM(225), SITE(89560), t133500, uint32_t(4)); }); });
{
double u_60298 = (Jmod(num(get(K_60291, NM(105), SITE(89561))), 5.0) / 5.0); double v_60299 = Jpow(Jmax(0.0, std::cos((u_60298 * G.TAU6_273))), 10.0);
(void)({ const Value t133501 = P14_60294; ({ const Value t133502[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_60299) + 1.0)), ((u_60298 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_60299))}; invoke(t133501, NM(227), SITE(89562), t133502, uint32_t(5)); }); });
}
(void)({ const Value t133503 = P14_60294; ({ const Value t133504[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_60295, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t133503, NM(133), SITE(89563), t133504, uint32_t(8)); }); });
(void)({ const Value t133505 = P14_60294; ({ const Value t133506[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_60292, NM(86), SITE(89564))}; invoke(t133505, NM(222), SITE(89565), t133506, uint32_t(9)); }); });
(void)({ const Value t133507 = P14_60294; ({ const Value t133508[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P14_60294, NM(205), SITE(89566)), Value(1.2)}; invoke(t133507, NM(213), SITE(89567), t133508, uint32_t(3)); }); });
double s2_60296 = (0.3 * std::sin((num(get(K_60291, NM(105), SITE(89568))) * 1.4)));
(void)({ const Value t133509 = P14_60294; ({ const Value t133510[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_60296))}), listed({Value(19.0), Value((7.4 + s2_60296))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t133509, NM(211), SITE(89569), t133510, uint32_t(2)); }); });
(void)({ const Value t133511[] = {P14_60294, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_1894, undefined, t133511, uint32_t(4)); });
return undefined;
}
// redjeeps 64127
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K_60767 = c[0]; Value q2_60768 = c[1]; Value T4_60769 = c[2]; 
Value g_60770 = ({ const Value t134675[] = {K_60767, Value(150.0), Value(2.6), Value((num(({ const Value t134676 = T4_60769; ({ const Value t134677[] = {Value(1.0)}; invoke(t134676, NM(108), SITE(90302), t134677, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t134675, uint32_t(4)); });
{ double e_60771 = 0.0;
for (; (e_60771 < 3.0); (e_60771 = (e_60771 + 1.0))) {
{
double X_60772 = ({ Value t134681 = ({ Value t134679 = get(q2_60768, NM(64), SITE(90303)); add(t134679, get(g_60770, NM(0), SITE(90304))); }); (num(t134681) - ({ double t134680 = (e_60771 * 9.0); (t134680 * num(get(g_60770, NM(96), SITE(90305)))); })); });
(void)({ const Value t134682 = K_60767; ({ const Value t134683[] = {made(SHAPE(388), {TX(2040), Value(X_60772), get(g_60770, NM(96), SITE(90306)), Value(2.6), Value(4.4), ({ Value t134684 = listed({TX(7321), TX(7321), TX(7322)}); element(t134684, e_60771); }), get(g_60770, NM(0), SITE(90307))}), get(q2_60768, NM(88), SITE(90308)), Value(function(w9829, "", 1, {K_60767, q2_60768}, 2))}; invoke(t134682, NM(1454), SITE(90309), t134683, uint32_t(3)); }); });
}
} }
if (less(get(get(K_60767, NM(102), SITE(90310)), NM(468), SITE(90311)), Value(0.3), 0)) {
(void)({ const Value t134685 = K_60767; ({ const Value t134686[] = {Value(({ Value t134688 = ({ Value t134687 = get(q2_60768, NM(64), SITE(90312)); add(t134687, get(g_60770, NM(0), SITE(90313))); }); (num(t134688) - (22.0 * num(get(g_60770, NM(96), SITE(90314))))); })), Value(function(w9830, "", 1, {K_60767, q2_60768}, 2)), get(q2_60768, NM(88), SITE(90315)), get(g_60770, NM(96), SITE(90316)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t134685, NM(645), SITE(90317), t134686, uint32_t(9)); }); });
}
return undefined;
}
// w 65316
Value f9957(double y_61527) { Globals& G = *now_; 
return ((y_61527 < 57.0) ? ({ const Value t136618[] = {Value(31.0), Value(17.0), Value(Jpow((y_61527 / 57.0), 0.8))}; call(G.mix_26, undefined, t136618, uint32_t(3)); }) : ((y_61527 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t136619[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t136620[] = {Value(y_61527), Value(58.0), Value(150.0)}; call(G.ease_28, undefined, t136620, uint32_t(3)); })), 0.7))}; call(G.mix_26, undefined, t136619, uint32_t(3)); })));
}
// species 66181
Value w10011(const Call& c) { (void)c;     Value r_61830 = c[0]; 
return (less(r_61830, Value(0.3), 0) ? listed({TX(7424), Value(4.0), Value(11.0)}) : (less(r_61830, Value(0.46), 0) ? listed({TX(7425), Value(2.4), Value(4.6)}) : (less(r_61830, Value(0.66), 0) ? listed({TX(7239), Value(3.0), Value(6.5)}) : (less(r_61830, Value(0.82), 0) ? listed({TX(7058), Value(0.7), Value(1.6)}) : listed({TX(7056), Value(1.0), Value(2.2)})))));
}
// function 66324
Value w10015(const Call& c) { (void)c;     Value k_61834 = c[0]; 
return listed({k_61834, listed({listed({TX(7426), TX(7427), TX(7428), TX(7429), TX(7430), TX(7431), TX(7432), TX(7433), TX(7434), TX(7435), TX(7436), TX(7437), TX(7438), TX(7439), TX(7440), TX(7441), TX(7442), TX(7443), TX(7444), TX(7445), TX(7446), TX(7447), TX(7448), TX(7449)}), listed({TX(7450), TX(7451), TX(7452), TX(7453), TX(7454), TX(7455), TX(7456), TX(7457), TX(7458), TX(7459), TX(7460), TX(7436), TX(7461), TX(7462)})})});
}
// busstop 67136
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K_62436 = c[0]; Value q2_62437 = c[1]; Value T4_62438 = c[2]; 
Value P14_62439 = ({ const Value t138289[] = {K_62436, q2_62437, T4_62438}; call(G.straight2_1998, undefined, t138289, uint32_t(3)); });
(void)({ const Value t138290[] = {K_62436, P14_62439, Value(0.0), Value(3.4), Value(2.3), ({ const Value t138291 = T4_62438; ({ const Value t138292[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t138291, NM(143), SITE(92381), t138292, uint32_t(1)); }); })}; call(G.shade4_2008, undefined, t138290, uint32_t(6)); });
(void)({ const Value t138293 = P14_62439; ({ const Value t138294[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t138295 = T4_62438; ({ const Value t138296[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138295, NM(143), SITE(92382), t138296, uint32_t(1)); }); })}; invoke(t138293, NM(212), SITE(92383), t138294, uint32_t(5)); }); });
{ double j_62440 = 0.0;
for (; ({ double t138299 = j_62440; less(Value(t138299), ({ const Value t138298[] = {T4_62438, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1999, undefined, t138298, uint32_t(4)); }), 0); }); (j_62440 = (j_62440 + 1.0))) {
if ((j_62440 < 2.0)) { (void)({ const Value t138300 = K_62436; ({ const Value t138301[] = {Value(({ double t138302 = (num(get(q2_62437, NM(64), SITE(92384))) - 0.9); (t138302 + (j_62440 * 1.1)); })), get(q2_62437, NM(88), SITE(92385)), ({ Obj* t138303 = object(2); copyInto(t138303, ({ const Value t138304 = K_62436; ({ const Value t138305[] = {({ Value t138306 = get(q2_62437, NM(92), SITE(92386)); add(t138306, Value(j_62440)); })}; invoke(t138304, NM(330), SITE(92387), t138305, uint32_t(1)); }); })); t138303->put(NM(95), TX(856)); Value{t138303}; })}; invoke(t138300, NM(107), SITE(92388), t138301, uint32_t(3)); }); });
 } else { if ((j_62440 == 2.0)) { (void)({ Value t138308 = add(get(q2_62437, NM(64), SITE(92389)), Value(2.3)); Value t138309 = get(q2_62437, NM(88), SITE(92390)); Value t138310 = ({ Value t138307 = get(q2_62437, NM(92), SITE(92391)); add(t138307, Value(j_62440)); }); f2530(K_62436, t138308, t138309, t138310, made(SHAPE(177), {Value(1.0)})); });
 } else { (void)({ const Value t138311 = K_62436; ({ const Value t138312[] = {Value((num(get(q2_62437, NM(64), SITE(92392))) - 2.4)), get(q2_62437, NM(88), SITE(92393)), ({ Obj* t138313 = object(2); copyInto(t138313, ({ const Value t138314 = K_62436; ({ const Value t138315[] = {({ Value t138316 = get(q2_62437, NM(92), SITE(92394)); add(t138316, Value(j_62440)); })}; invoke(t138314, NM(330), SITE(92395), t138315, uint32_t(1)); }); })); t138313->put(NM(95), ((std::sin((num(get(K_62436, NM(105), SITE(92396))) * 0.4)) > 0.4) ? TX(49) : TX(51))); Value{t138313}; })}; invoke(t138311, NM(107), SITE(92397), t138312, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t138317 = get(q2_62437, NM(64), SITE(92398)); (num(t138317) - num(get(K_62436, NM(64), SITE(92399)))); })) < 60.0) && less(({ const Value t138318 = T4_62438; ({ const Value t138319[] = {Value(5.0)}; invoke(t138318, NM(108), SITE(92400), t138319, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t138320 = K_62436; ({ const Value t138321[] = {add(get(q2_62437, NM(64), SITE(92401)), Value(3.2)), Value((num(get(q2_62437, NM(88), SITE(92402))) - 0.4)), ({ Obj* t138322 = object(2); copyInto(t138322, ({ const Value t138323 = K_62436; ({ const Value t138324[] = {add(get(q2_62437, NM(92), SITE(92403)), Value(8.0))}; invoke(t138323, NM(330), SITE(92404), t138324, uint32_t(1)); }); })); t138322->put(NM(95), TX(949)); Value{t138322}; })}; invoke(t138320, NM(107), SITE(92405), t138321, uint32_t(3)); }); });
}
(void)({ const Value t138325 = P14_62439; ({ const Value t138326[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t138327 = T4_62438; ({ const Value t138328[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t138327, NM(143), SITE(92406), t138328, uint32_t(1)); }); })}; invoke(t138325, NM(212), SITE(92407), t138326, uint32_t(5)); }); });
return undefined;
}
// function 67903
Value w10252(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62945 = c.fn->held_()[0]; const Value i_62946 = c.fn->held_()[1]; const Value T4_62947 = c.fn->held_()[2];   
return ({ const Value t139979 = G.things5_2026; ({ const Value t139980[] = {K_62945, i_62946, T4_62947}; invoke(t139979, NM(2842), SITE(93518), t139980, uint32_t(3)); }); });
}
// function 68762
Value w10310(const Call& c) { (void)c;   const Value K_63262 = c.fn->held_()[0]; const Value n3_63284 = c.fn->held_()[1]; const Value X_63285 = c.fn->held_()[2]; const Value z_63286 = c.fn->held_()[3]; const Value o_63287 = c.fn->held_()[4];   
return ({ const Value t141033 = K_63262; ({ const Value t141034[] = {n3_63284, X_63285, z_63286, o_63287}; invoke(t141033, NM(926), SITE(94233), t141034, uint32_t(4)); }); });
}
// greens 68954
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63363 = c[0]; 
const Value t141202 = S37_63363; needObject(t141202); Value P14_63364 = get(t141202, NM(614), SITE(94319)); Value mat5_63365 = get(t141202, NM(206), SITE(94320));
if (less(({ const Value t141203 = S37_63363; ({ const Value t141204[] = {Value(1.0)}; invoke(t141203, NM(108), SITE(94321), t141204, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t141205[] = {S37_63363, Value((-0.6)), ({ const Value t141206 = S37_63363; ({ const Value t141207[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141206, NM(899), SITE(94322), t141207, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141205, uint32_t(3)); });
}
(void)({ const Value t141208 = P14_63364; ({ const Value t141209[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t141210[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_63365, undefined, t141210, uint32_t(1)); })}; invoke(t141208, NM(211), SITE(94323), t141209, uint32_t(2)); }); });
(void)({ const Value t141211 = S37_63363; ({ const Value t141212[] = {Value(function(w10339, "", 0, {S37_63363}, 2))}; invoke(t141211, NM(1015), SITE(94324), t141212, uint32_t(1)); }); });
(void)({ const Value t141213[] = {S37_63363, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2056, undefined, t141213, uint32_t(2)); });
return undefined;
}
// level 70439
Value w10462(const Call& c) { (void)c;     Value K_63875 = c[0]; 
return ({ const Value t142438 = ({ Value t142430; t142430 = ({ const Value t142437 = get((less(({ Value t142434; t142434 = ({ const Value t142436 = get(({ Value t142435 = get(K_63875, NM(351), SITE(95027)); element(t142435, get(K_63875, NM(352), SITE(95028))); }), NM(400), SITE(95029)); if (t142436.none()) goto L142433; get(t142436, NM(401), SITE(95030)); }); L142433: t142434; }), Value(1.0), 1) ? ({ Value t142431 = get(K_63875, NM(351), SITE(95023)); element(t142431, get(K_63875, NM(352), SITE(95024))); }) : ({ Value t142432 = get(K_63875, NM(351), SITE(95025)); element(t142432, get(K_63875, NM(354), SITE(95026))); })), NM(400), SITE(95031)); if (t142437.none()) goto L142429; get(t142437, NM(401), SITE(95032)); }); L142429: t142430; }); truthy(t142438) ? t142438 : Value(3.0); });
}
// cranes 71045
Value w10501(const Call& c) { Globals& G = *now_; (void)c;     Value K_64315 = c[0]; Value i_64316 = c[1]; Value T4_64317 = c[2]; 
const Value t143892 = T4_64317; needObject(t143892); Value r_64318 = get(t143892, NM(108), SITE(95951)); double m3_64319 = Jmax(num(get(T4_64317, NM(200), SITE(95952))), 0.3); Value P14_64320 = ({ const Value t143893[] = {K_64315, get(T4_64317, NM(90), SITE(95953)), add(get(T4_64317, NM(33), SITE(95954)), Value(2.0)), Value(m3_64319), get(T4_64317, NM(204), SITE(95955))}; call(G.pen5_2078, undefined, t143893, uint32_t(5)); }); Value q2_64321 = ({ const Value t143894 = T4_64317; ({ const Value t143895[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t143894, NM(206), SITE(95956), t143895, uint32_t(1)); }); });
(void)({ const double t143896 = 0.9; set(get(K_64315, NM(110), SITE(95957)), NM(144), Value(t143896), SITE(95958)); t143896; });
{ double j_64322 = 0.0;
for (; (j_64322 < 4.0); (j_64322 = (j_64322 + 1.0))) {
{
double a2_64323 = ((j_64322 - 1.5) * 62.0); double h4_64324 = (34.0 + (46.0 * num(({ const Value t143898[] = {Value(j_64322)}; call(r_64318, undefined, t143898, uint32_t(1)); })))); double turn4_64325 = ((std::sin(({ double t143899 = (num(get(K_64315, NM(105), SITE(95959))) * 0.05); (t143899 + (j_64322 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t143900 = P14_64320; ({ const Value t143901[] = {Value((a2_64323 - 12.0)), Value(0.0), Value(24.0), Value(h4_64324), q2_64321}; invoke(t143900, NM(212), SITE(95960), t143901, uint32_t(5)); }); });
if ((m3_64319 > 0.4)) {
(void)({ const Value t143902 = P14_64320; ({ const Value t143903[] = {({ const Value t143904 = global(NM(136), SITE(95961)); ({ const Value t143905[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10502, "", 2, {Value(a2_64323), Value(h4_64324)}, 2))}; invoke(t143904, NM(80), SITE(95962), t143905, uint32_t(2)); }); }), ({ const Value t143906 = K_64315; ({ const Value t143907[] = {G.BLACK11_2070, Value(0.22)}; invoke(t143906, NM(198), SITE(95963), t143907, uint32_t(2)); }); }), Value(0.7)}; invoke(t143902, NM(213), SITE(95964), t143903, uint32_t(3)); }); });
}
(void)({ const Value t143908 = P14_64320; ({ const Value t143909[] = {listed({listed({listed({Value((a2_64323 + 15.0)), Value(0.0)}), listed({Value((a2_64323 + 15.0)), Value((h4_64324 + 24.0))})}), listed({listed({Value(((a2_64323 + 15.0) - (12.0 * turn4_64325))), Value((h4_64324 + 18.0))}), listed({Value(((a2_64323 + 15.0) + (40.0 * turn4_64325))), Value((h4_64324 + 18.0))})}), listed({listed({Value((a2_64323 + 15.0)), Value((h4_64324 + 24.0))}), listed({Value(((a2_64323 + 15.0) + (34.0 * turn4_64325))), Value((h4_64324 + 18.0))})}), listed({listed({Value((a2_64323 + 15.0)), Value((h4_64324 + 24.0))}), listed({Value(((a2_64323 + 15.0) - (10.0 * turn4_64325))), Value((h4_64324 + 18.0))})}), listed({listed({Value(((a2_64323 + 15.0) + (26.0 * turn4_64325))), Value((h4_64324 + 18.0))}), listed({Value(((a2_64323 + 15.0) + (26.0 * turn4_64325))), Value((h4_64324 + 4.0))})})}), ({ const Value t143910 = T4_64317; ({ const Value t143911[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t143910, NM(206), SITE(95965), t143911, uint32_t(1)); }); }), Value(1.1)}; invoke(t143908, NM(213), SITE(95966), t143909, uint32_t(3)); }); });
if (less(get(get(K_64315, NM(154), SITE(95967)), NM(189), SITE(95968)), Value(0.01), 1)) {
(void)({ const Value t143912 = T4_64317; ({ const Value t143913[] = {Value((((a2_64323 + 15.0) * m3_64319) / num(get(T4_64317, NM(200), SITE(95969))))), Value((((h4_64324 + 24.0) * m3_64319) / num(get(T4_64317, NM(200), SITE(95970)))))}; invoke(t143912, NM(1079), SITE(95971), t143913, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// kite 71369
Value w10530(const Call& c) { (void)c;     Value K_64574 = c[0]; Value q2_64575 = c[1]; Value T4_64576 = c[2]; 
const Value t144605 = T4_64576; needObject(t144605); Value m3_64577 = get(t144605, NM(200), SITE(96434)); const Value t144606 = K_64574; needObject(t144606); Value c2_64578 = get(t144606, NM(110), SITE(96435)); Value time_64579 = get(t144606, NM(105), SITE(96436)); Value x12_64580 = ({ Value t144607 = get(T4_64576, NM(0), SITE(96437)); add(t144607, Value(((9.0 + (1.5 * std::sin((num(time_64579) * 0.31)))) * num(m3_64577)))); }); double y12_64581 = ({ Value t144609 = add(get(get(K_64574, NM(212), SITE(96438)), NM(33), SITE(96439)), Value(96.0)); Jmax(num(t144609), ({ Value t144608 = get(T4_64576, NM(33), SITE(96440)); (num(t144608) - ((17.0 + (1.2 * std::sin((num(time_64579) * 0.47)))) * num(m3_64577))); })); }); double a2_64582 = ((-0.3) + (0.16 * std::sin((num(time_64579) * 0.8)))); double s2_64583 = Jmax((1.5 * num(m3_64577)), 7.0);
for (Walk t144610(listed({Value(0.0), Value(1.0)})); t144610.next();) { Value e_64584 = t144610.now();
(void)({ const Value t144611 = K_64574; ({ const Value t144612[] = {({ Value t144613 = get(q2_64575, NM(64), SITE(96441)); add(t144613, Value((num(e_64584) * 0.9))); }), get(q2_64575, NM(88), SITE(96442)), ({ Obj* t144614 = object(4); copyInto(t144614, ({ const Value t144615 = K_64574; ({ const Value t144616[] = {add(get(q2_64575, NM(92), SITE(96443)), e_64584)}; invoke(t144615, NM(330), SITE(96444), t144616, uint32_t(1)); }); })); t144614->put(NM(117), Value(0.7)); t144614->put(NM(95), (truthy(e_64584) ? TX(949) : TX(51))); t144614->put(NM(96), Value(1.0)); Value{t144614}; })}; invoke(t144611, NM(107), SITE(96445), t144612, uint32_t(3)); }); });
}
(void)({ const Value t144617 = c2_64578; invoke(t144617, NM(141), SITE(96446), nullptr, uint32_t(0)); });
(void)({ const Value t144618 = c2_64578; ({ const Value t144619[] = {({ Value t144620 = get(T4_64576, NM(0), SITE(96447)); add(t144620, Value((0.3 * num(m3_64577)))); }), Value(({ Value t144621 = get(T4_64576, NM(33), SITE(96448)); (num(t144621) - (0.8 * num(m3_64577))); }))}; invoke(t144618, NM(148), SITE(96449), t144619, uint32_t(2)); }); });
(void)({ const Value t144622 = c2_64578; ({ const Value t144623[] = {Value(({ double t144624 = (num(add(get(T4_64576, NM(0), SITE(96450)), x12_64580)) / 2.0); (t144624 + (2.0 * num(m3_64577))); })), Value(({ double t144625 = (num(add(get(T4_64576, NM(33), SITE(96451)), Value(y12_64581))) / 2.0); (t144625 + (3.0 * num(m3_64577))); })), x12_64580, Value(y12_64581)}; invoke(t144622, NM(329), SITE(96452), t144623, uint32_t(4)); }); });
(void)({ const Value t144628 = ({ const Value t144626 = K_64574; ({ const Value t144627[] = {get(get(K_64574, NM(154), SITE(96453)), NM(204), SITE(96454)), Value(0.4)}; invoke(t144626, NM(198), SITE(96455), t144627, uint32_t(2)); }); }); set(c2_64578, NM(140), t144628, SITE(96456)); t144628; });
(void)({ const double t144629 = 0.7; set(c2_64578, NM(144), Value(t144629), SITE(96457)); t144629; });
(void)({ const Value t144630 = c2_64578; invoke(t144630, NM(145), SITE(96458), nullptr, uint32_t(0)); });
(void)({ const Value t144631 = c2_64578; invoke(t144631, NM(54), SITE(96459), nullptr, uint32_t(0)); });
(void)({ const Value t144632 = c2_64578; ({ const Value t144633[] = {x12_64580, Value(y12_64581)}; invoke(t144632, NM(165), SITE(96460), t144633, uint32_t(2)); }); });
(void)({ const Value t144634 = c2_64578; ({ const Value t144635[] = {Value(a2_64582)}; invoke(t144634, NM(531), SITE(96461), t144635, uint32_t(1)); }); });
(void)({ const Value t144636 = c2_64578; invoke(t144636, NM(141), SITE(96462), nullptr, uint32_t(0)); });
(void)({ const Value t144637 = c2_64578; ({ const Value t144638[] = {Value(0.0), Value((-s2_64583))}; invoke(t144637, NM(148), SITE(96463), t144638, uint32_t(2)); }); });
(void)({ const Value t144639 = c2_64578; ({ const Value t144640[] = {Value((s2_64583 * 1.5)), Value(((-s2_64583) * 0.3)), Value((s2_64583 * 1.2)), Value((s2_64583 * 0.5))}; invoke(t144639, NM(329), SITE(96464), t144640, uint32_t(4)); }); });
(void)({ const Value t144641 = c2_64578; ({ const Value t144642[] = {Value((s2_64583 * 0.4)), Value((s2_64583 * 0.1)), Value(0.0), Value((s2_64583 * 0.7))}; invoke(t144641, NM(329), SITE(96465), t144642, uint32_t(4)); }); });
(void)({ const Value t144643 = c2_64578; ({ const Value t144644[] = {Value(((-s2_64583) * 0.4)), Value((s2_64583 * 0.1)), Value(((-s2_64583) * 1.2)), Value((s2_64583 * 0.5))}; invoke(t144643, NM(329), SITE(96466), t144644, uint32_t(4)); }); });
(void)({ const Value t144645 = c2_64578; ({ const Value t144646[] = {Value(((-s2_64583) * 1.5)), Value(((-s2_64583) * 0.3)), Value(0.0), Value((-s2_64583))}; invoke(t144645, NM(329), SITE(96467), t144646, uint32_t(4)); }); });
(void)({ const Value t144654 = ({ const Value t144647 = K_64574; ({ const Value t144648[] = {({ const Value t144649 = get(K_64574, NM(154), SITE(96468)); ({ const Value t144650[] = {({ Value t144653 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t144653, double(i32((num(({ const Value t144651 = T4_64576; ({ const Value t144652[] = {Value(3.0)}; invoke(t144651, NM(108), SITE(96469), t144652, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t144649, NM(237), SITE(96470), t144650, uint32_t(1)); }); }), Value(0.95)}; invoke(t144647, NM(198), SITE(96471), t144648, uint32_t(2)); }); }); set(c2_64578, NM(49), t144654, SITE(96472)); t144654; });
(void)({ const Value t144655 = c2_64578; invoke(t144655, NM(143), SITE(96473), nullptr, uint32_t(0)); });
(void)({ const Value t144658 = ({ const Value t144656 = K_64574; ({ const Value t144657[] = {get(K_64574, NM(204), SITE(96474)), Value(0.7)}; invoke(t144656, NM(198), SITE(96475), t144657, uint32_t(2)); }); }); set(c2_64578, NM(140), t144658, SITE(96476)); t144658; });
(void)({ const Value t144659 = c2_64578; invoke(t144659, NM(145), SITE(96477), nullptr, uint32_t(0)); });
(void)({ const Value t144660 = c2_64578; invoke(t144660, NM(141), SITE(96478), nullptr, uint32_t(0)); });
(void)({ const Value t144661 = c2_64578; ({ const Value t144662[] = {Value(0.0), Value((s2_64583 * 0.7))}; invoke(t144661, NM(148), SITE(96479), t144662, uint32_t(2)); }); });
{ double e_64585 = 1.0;
for (; (e_64585 < 9.0); (e_64585 = (e_64585 + 1.0))) {
(void)({ const Value t144664 = c2_64578; ({ const Value t144665[] = {Value(((std::sin(({ double t144666 = (num(time_64579) * 3.0); (t144666 + e_64585); })) * s2_64583) * 0.14)), Value((s2_64583 * (0.7 + (e_64585 * 0.3))))}; invoke(t144664, NM(147), SITE(96480), t144665, uint32_t(2)); }); });
} }
(void)({ const Value t144667 = c2_64578; invoke(t144667, NM(145), SITE(96481), nullptr, uint32_t(0)); });
(void)({ const Value t144668 = c2_64578; invoke(t144668, NM(61), SITE(96482), nullptr, uint32_t(0)); });
return undefined;
}
// treefern 72078
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64885 = c[0]; 
Value m3_64886 = listed({({ const Value t145478[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2089, undefined, t145478, uint32_t(6)); })});
{ double i_64888 = 0.0;
for (; (i_64888 < 9.0); (i_64888 = (i_64888 + 1.0))) {
{
Value a2_64889 = ({ Value t145482 = ({ const Value t145480[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_64888 / 8.0))}; call(G.mix_26, undefined, t145480, uint32_t(3)); }); add(t145482, Value((0.12 * (num(({ const Value t145481[] = {s2_64885, Value(i_64888)}; call(G.hash_29, undefined, t145481, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t145483 = m3_64886; ({ const Value t145484[] = {({ const Value t145485[] = {Value(0.0), Value(0.72), a2_64889, Value((0.44 + (0.08 * num(({ const Value t145486[] = {s2_64885, Value(i_64888), Value(2.0)}; call(G.hash_29, undefined, t145486, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_64889)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2093, undefined, t145485, uint32_t(7)); })}; invoke(t145483, NM(5), SITE(97092), t145484, uint32_t(1)); }); });
}
} }
Value g_64887 = ({ const Value t145487[] = {m3_64886}; call(G.many3_2088, undefined, t145487, uint32_t(1)); });
(void)({ const Value t145488 = element(m3_64886, 0.0); set(g_64887, NM(195), t145488, SITE(97093)); t145488; });
return g_64887;
}
// noviceride 73706
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value K_65698 = c[0]; Value q2_65699 = c[1]; Value T4_65700 = c[2]; 
double dir_65701 = (less(({ const Value t147916 = T4_65700; ({ const Value t147917[] = {Value(1.0)}; invoke(t147916, NM(108), SITE(98535), t147917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65702 = (Jmod((Jmod(({ double t147920 = (num(get(K_65698, NM(105), SITE(98536))) * 0.7); (t147920 + (num(({ const Value t147918 = T4_65700; ({ const Value t147919[] = {Value(2.0)}; invoke(t147918, NM(108), SITE(98537), t147919, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_65703 = get(T4_65700, NM(143), SITE(98538)); Value a2_65704 = get(get(K_65698, NM(110), SITE(98539)), NM(163), SITE(98540));
(void)({ Value t147923 = get(K_65698, NM(110), SITE(98541)); ({ const double t147922 = (num(a2_65704) * num(({ const Value t147921[] = {Value(std::fabs(u_65702)), Value(35.0), Value(30.0)}; call(G.ease_28, undefined, t147921, uint32_t(3)); }))); set(t147923, NM(163), Value(t147922), SITE(98542)); t147922; }); });
{ double j_65705 = 0.0;
for (; (j_65705 < 3.0); (j_65705 = (j_65705 + 1.0))) {
{
Value X_65706 = ({ Value t147925 = get(q2_65699, NM(64), SITE(98543)); add(t147925, Value((dir_65701 * (u_65702 - (j_65705 * 4.0))))); }); const Value t147927 = listOf(({ const Value t147926[] = {K_65698, X_65706, get(q2_65699, NM(88), SITE(98544))}; call(G.foot4_2120, undefined, t147926, uint32_t(3)); })); Value x_65707 = element(t147927, 0.0); Value y_65708 = element(t147927, 1.0); Value m3_65709 = element(t147927, 2.0); Value P14_65710 = ({ const Value t147928[] = {K_65698, x_65707, y_65708, m3_65709, get(T4_65700, NM(205), SITE(98545)), Value(dir_65701)}; call(G.pen5_2078, undefined, t147928, uint32_t(6)); });
(void)({ const Value t147929 = K_65698; ({ const Value t147930[] = {TX(967), X_65706, get(q2_65699, NM(88), SITE(98546)), made(SHAPE(1695), {Value(dir_65701), Value(((u_65702 * 1.5) + j_65705)), ({ Value t147931 = listed({TX(1023), TX(6958), TX(7620)}); element(t147931, j_65705); }), ({ Value t147932 = get(K_65698, NM(105), SITE(98547)); add(t147932, Value(j_65705)); }), Value(0.84)})}; invoke(t147929, NM(926), SITE(98548), t147930, uint32_t(4)); }); });
(void)({ const Value t147933 = P14_65710; ({ const Value t147934[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t147935[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_65703, undefined, t147935, uint32_t(1)); })}; invoke(t147933, NM(461), SITE(98549), t147934, uint32_t(2)); }); });
(void)({ const Value t147936 = P14_65710; ({ const Value t147937[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t147938[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_65703, undefined, t147938, uint32_t(1)); })}; invoke(t147936, NM(211), SITE(98550), t147937, uint32_t(2)); }); });
(void)({ const Value t147939 = P14_65710; ({ const Value t147940[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t147941[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_65703, undefined, t147941, uint32_t(1)); })}; invoke(t147939, NM(215), SITE(98551), t147940, uint32_t(4)); }); });
(void)({ const Value t147942 = P14_65710; ({ const Value t147943[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t147944[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_65703, undefined, t147944, uint32_t(1)); })}; invoke(t147942, NM(211), SITE(98552), t147943, uint32_t(2)); }); });
(void)({ const Value t147945 = K_65698; ({ const Value t147946[] = {Value((num(X_65706) - (dir_65701 * 0.9))), Value((num(get(q2_65699, NM(88), SITE(98553))) - 0.3)), ({ Obj* t147947 = object(3); copyInto(t147947, ({ const Value t147948 = K_65698; ({ const Value t147949[] = {({ Value t147950 = get(q2_65699, NM(92), SITE(98554)); add(t147950, Value(j_65705)); })}; invoke(t147948, NM(330), SITE(98555), t147949, uint32_t(1)); }); })); t147947->put(NM(93), Value(((u_65702 * 4.2) + j_65705))); t147947->put(NM(96), Value(dir_65701)); Value{t147947}; })}; invoke(t147945, NM(107), SITE(98556), t147946, uint32_t(3)); }); });
(void)({ const Value t147951 = P14_65710; ({ const Value t147952[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_65700, NM(205), SITE(98557)), Value(1.2)}; invoke(t147951, NM(213), SITE(98558), t147952, uint32_t(3)); }); });
(void)({ const Value t147953 = P14_65710; ({ const Value t147954[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t147955[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_65703, undefined, t147955, uint32_t(1)); })}; invoke(t147953, NM(461), SITE(98559), t147954, uint32_t(2)); }); });
}
} }
{ double j_65711 = 0.0;
for (; (j_65711 < 3.0); (j_65711 = (j_65711 + 1.0))) {
{
(void)({ const Value t147957 = K_65698; ({ const Value t147958[] = {({ Value t147959 = get(q2_65699, NM(64), SITE(98560)); add(t147959, Value((dir_65701 * ((u_65702 + 3.4) + (j_65711 * 1.2))))); }), get(q2_65699, NM(88), SITE(98561)), ({ Obj* t147960 = object(3); copyInto(t147960, ({ const Value t147961 = K_65698; ({ const Value t147962[] = {({ Value t147963 = add(get(q2_65699, NM(92), SITE(98562)), Value(5.0)); add(t147963, Value(j_65711)); })}; invoke(t147961, NM(330), SITE(98563), t147962, uint32_t(1)); }); })); t147960->put(NM(93), Value(((u_65702 * 4.2) + j_65711))); t147960->put(NM(96), Value(dir_65701)); Value{t147960}; })}; invoke(t147957, NM(107), SITE(98564), t147958, uint32_t(3)); }); });
const Value t147966 = listOf(({ const Value t147964[] = {K_65698, ({ Value t147965 = get(q2_65699, NM(64), SITE(98565)); add(t147965, Value((dir_65701 * ((u_65702 + 3.4) + (j_65711 * 1.2))))); }), get(q2_65699, NM(88), SITE(98566))}; call(G.foot4_2120, undefined, t147964, uint32_t(3)); })); Value x_65712 = element(t147966, 0.0); Value y_65713 = element(t147966, 1.0); Value m3_65714 = element(t147966, 2.0); Value P14_65715 = ({ const Value t147967[] = {K_65698, x_65712, y_65713, m3_65714, get(T4_65700, NM(205), SITE(98567)), Value(dir_65701)}; call(G.pen5_2078, undefined, t147967, uint32_t(6)); });
if ((j_65711 < 2.0)) {
(void)({ const Value t147968 = P14_65715; ({ const Value t147969[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t147970[] = {(truthy(j_65711) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_65703, undefined, t147970, uint32_t(1)); })}; invoke(t147968, NM(215), SITE(98568), t147969, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t147971 = a2_65704; set(get(K_65698, NM(110), SITE(98569)), NM(163), t147971, SITE(98570)); t147971; });
return undefined;
}
// function 74542
Value w10733(const Call& c) { (void)c;   const Value K_66064 = c.fn->held_()[0]; const Value i_66065 = c.fn->held_()[1];  Value X_66076 = c[0]; 
return ({ const Value t148841 = get(K_66064, NM(63), SITE(99049)); ({ const Value t148842[] = {X_66076, get(i_66065, NM(88), SITE(99050))}; invoke(t148841, NM(6), SITE(99051), t148842, uint32_t(2)); }); });
}
// seafort 74819
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_66282 = c[0]; Value i_66283 = c[1]; Value T4_66284 = c[2]; 
Value P14_66285 = ({ const Value t149531[] = {K_66282, i_66283, T4_66284}; call(G.PT2_2187, undefined, t149531, uint32_t(3)); }); Value st4_66286 = ({ const Value t149532 = T4_66284; ({ const Value t149533[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t149532, NM(206), SITE(99443), t149533, uint32_t(1)); }); }); Value dk_66287 = ({ const Value t149534 = T4_66284; ({ const Value t149535[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t149534, NM(206), SITE(99444), t149535, uint32_t(1)); }); });
(void)({ const Value t149536 = P14_66285; ({ const Value t149537[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_66286}; invoke(t149536, NM(212), SITE(99445), t149537, uint32_t(5)); }); });

(void)f10759((-26.0), Value(26.0), Value(9.0), st4_66286, P14_66285);
for (Walk t149538(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t149538.next();) { const Value t149539 = listOf(t149538.now()); Value a2_66294 = element(t149539, 0.0); Value w_66295 = element(t149539, 1.0); Value h4_66296 = element(t149539, 2.0);
{
(void)({ const Value t149540 = P14_66285; ({ const Value t149541[] = {listed({listed({Value(((num(a2_66294) - num(w_66295)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_66294) - num(w_66295))), h4_66296}), listed({add(a2_66294, w_66295), h4_66296}), listed({add(add(a2_66294, w_66295), Value(0.5)), Value((-1.4))})}), dk_66287}; invoke(t149540, NM(211), SITE(99446), t149541, uint32_t(2)); }); });
(void)({ double t149542 = (num(a2_66294) - num(w_66295)); f10759(t149542, add(a2_66294, w_66295), h4_66296, dk_66287, P14_66285); });
(void)({ const Value t149543 = P14_66285; ({ const Value t149544[] = {Value((num(a2_66294) - 0.3)), Value((num(h4_66296) * 0.6)), Value(0.6), Value(1.4), ({ const Value t149545[] = {K_66282, Value(0.5)}; call(G.shade6_2188, undefined, t149545, uint32_t(2)); })}; invoke(t149543, NM(212), SITE(99447), t149544, uint32_t(5)); }); });
}
}
(void)({ const Value t149546 = P14_66285; ({ const Value t149547[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t149548 = T4_66284; ({ const Value t149549[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t149548, NM(206), SITE(99448), t149549, uint32_t(1)); }); })}; invoke(t149546, NM(461), SITE(99449), t149547, uint32_t(2)); }); });
(void)({ const Value t149550 = P14_66285; ({ const Value t149551[] = {({ const Value t149552[] = {get(i_66283, NM(86), SITE(99450)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2092, undefined, t149552, uint32_t(7)); }), ({ const Value t149553 = T4_66284; ({ const Value t149554[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t149553, NM(206), SITE(99451), t149554, uint32_t(1)); }); }), Value(false)}; invoke(t149550, NM(211), SITE(99452), t149551, uint32_t(3)); }); });
if (less(get(get(K_66282, NM(154), SITE(99453)), NM(189), SITE(99454)), Value(0.01), 1)) {
(void)({ const Value t149555[] = {K_66282, P14_66285, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2185, Value(1.0), Value(3.4)}; call(G.lampRow_2128, undefined, t149555, uint32_t(6)); });
}
for (Walk t149556(listed({Value((-17.0)), Value(12.0)})); t149556.next();) { Value a2_66297 = t149556.now();
(void)({ Value t149559 = add(get(i_66283, NM(64), SITE(99455)), a2_66297); double t149560 = (num(get(i_66283, NM(88), SITE(99456))) - 0.3); double t149561 = double(i32(num(a2_66297)) & i32(7.0)); Value t149562 = get(T4_66284, NM(206), SITE(99457)); Value t149563 = ({ 0.0; undefined; }); f2526(K_66282, TX(2032), t149559, Value(t149560), Value(9.0), Value(t149561), t149562, t149563, ({ const Value t149557 = P14_66285; ({ const Value t149558[] = {Value(0.0)}; invoke(t149557, NM(207), SITE(99458), t149558, uint32_t(1)); }); })); });
}
return undefined;
}
// grapepickers 74995
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_66404 = c[0]; Value q2_66405 = c[1]; Value T4_66406 = c[2]; 
Value f3_66407 = get(T4_66406, NM(143), SITE(99669));
{ double j_66409 = 0.0;
for (; (j_66409 < 4.0); (j_66409 = (j_66409 + 1.0))) {
(void)({ const Value t149902 = K_66404; ({ const Value t149903[] = {Value(({ double t149904 = (num(get(q2_66405, NM(64), SITE(99670))) - 6.0); (t149904 + (j_66409 * 3.2)); })), ({ Value t149905 = get(q2_66405, NM(88), SITE(99671)); add(t149905, Value(double(i32(j_66409) & i32(1.0)))); }), ({ Obj* t149906 = object(5); copyInto(t149906, ({ const Value t149907 = K_66404; ({ const Value t149908[] = {({ Value t149909 = get(q2_66405, NM(92), SITE(99672)); add(t149909, Value(j_66409)); })}; invoke(t149907, NM(330), SITE(99673), t149908, uint32_t(1)); }); })); t149906->put(NM(95), TX(615)); t149906->put(NM(96), Value((truthy(double(i32(j_66409) & i32(1.0))) ? (-1.0) : 1.0))); t149906->put(NM(125), Value(1.0)); t149906->put(NM(126), ({ Value t149910 = listed({TX(7519), TX(7489), TX(7631)}); element(t149910, Jmod(j_66409, 3.0)); })); Value{t149906}; })}; invoke(t149902, NM(107), SITE(99674), t149903, uint32_t(3)); }); });
} }
Value P14_66408 = ({ const Value t149911[] = {K_66404, get(T4_66406, NM(0), SITE(99675)), get(T4_66406, NM(33), SITE(99676)), get(T4_66406, NM(200), SITE(99677)), get(T4_66406, NM(205), SITE(99678))}; call(G.pen5_2078, undefined, t149911, uint32_t(5)); });
{ double e_66410 = 0.0;
for (; (e_66410 < 5.0); (e_66410 = (e_66410 + 1.0))) {
{
(void)({ const Value t149913 = P14_66408; ({ const Value t149914[] = {Value((4.6 + (Jmod(e_66410, 3.0) * 0.72))), Value((double(i32((e_66410 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t149915[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_66407, undefined, t149915, uint32_t(1)); })}; invoke(t149913, NM(212), SITE(99679), t149914, uint32_t(5)); }); });
(void)({ const Value t149916 = P14_66408; ({ const Value t149917[] = {({ const Value t149918[] = {Value(double(i32(num(({ Value t149919 = get(q2_66405, NM(92), SITE(99680)); add(t149919, Value(e_66410)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_66410, 3.0) * 0.72))), Value(((double(i32((e_66410 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t149918, uint32_t(7)); }), ({ const Value t149920[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_66407, undefined, t149920, uint32_t(1)); }), Value(false)}; invoke(t149916, NM(211), SITE(99681), t149917, uint32_t(3)); }); });
}
} }
(void)({ const Value t149921 = K_66404; ({ const Value t149922[] = {made(SHAPE(430), {TX(1780), add(get(q2_66405, NM(64), SITE(99682)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(7632), Value(0.0), Value(1.0), Value(true)}), get(q2_66405, NM(88), SITE(99683)), Value(function(w10778, "", 1, {q2_66405, K_66404}, 2))}; invoke(t149921, NM(1454), SITE(99684), t149922, uint32_t(3)); }); });
return undefined;
}
// eve 75232
Value w10813(const Call& c) { (void)c;     Value e_66596 = c[0]; 
return Value((less(get(e_66596, NM(189), SITE(100019)), Value(0.35), 1) && less(get(get(e_66596, NM(102), SITE(100020)), NM(83), SITE(100021)), Value(0.2), 0)));
}
// harvest 75288
Value w10830(const Call& c) { Globals& G = *now_; (void)c;     Value e_66700 = c[0]; 
return ({ const Value t150506 = ({ const Value t150504[] = {e_66700}; call(G.dryDay2_2225, undefined, t150504, uint32_t(1)); }); !truthy(t150506) ? t150506 : Value((({ Value t150505 = get(e_66700, NM(308), SITE(100030)); equal(t150505, ({ 0.0; undefined; })); }) || (less(get(e_66700, NM(308), SITE(100031)), Value(22.0), 1) && less(get(e_66700, NM(308), SITE(100032)), Value(105.0), 0)))); });
}
// ground 77277
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value d_67095 = c[0]; 
return ({ const Value t151404[] = {d_67095, Value(26.0), Value(1.0)}; call(G.rice_2085, undefined, t151404, uint32_t(3)); });
}
// liveoak 78069
Value w11017(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151673[] = {Value(5.0), ({ const Value t151674[] = {G.liveoak_2326}; call(G.mid3_2103, undefined, t151674, uint32_t(1)); })}; call(G.set6_2086, undefined, t151673, uint32_t(2)); });
}
// roadboards 79115
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value K_67770 = c[0]; Value i_67771 = c[1]; Value T4_67772 = c[2]; 
const Value t153385 = T4_67772; needObject(t153385); Value r_67773 = get(t153385, NM(108), SITE(101684)); Value P14_67774 = ({ const Value t153386[] = {K_67770, i_67771, T4_67772}; call(G.begin_2315, undefined, t153386, uint32_t(3)); }); Value mat5_67775 = ({ const Value t153387[] = {K_67770}; call(G.near6_2075, undefined, t153387, uint32_t(1)); }); const Value t153388 = K_67770; needObject(t153388); Value c2_67776 = get(t153388, NM(110), SITE(101685)); Value L2_67777 = get(t153388, NM(154), SITE(101686));
{ double j_67778 = 0.0;
for (; (j_67778 < 3.0); (j_67778 = (j_67778 + 1.0))) {
{
double a2_67779 = ((-22.0) + (j_67778 * 17.0)); double h4_67780 = (5.0 + (2.0 * num(({ const Value t153390[] = {Value(j_67778)}; call(r_67773, undefined, t153390, uint32_t(1)); })))); double k_67781 = Jmod(num(({ Value t153391 = get(i_67771, NM(86), SITE(101687)); add(t153391, Value((j_67778 * 3.0))); })), 9.0); Value back4_67782 = ({ const Value t153392[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_67781)}; call(mat5_67775, undefined, t153392, uint32_t(1)); });
(void)({ const Value t153393 = P14_67774; ({ const Value t153394[] = {listed({listed({listed({Value((a2_67779 + 2.5)), Value(0.0)}), listed({Value((a2_67779 + 2.5)), Value(h4_67780)})}), listed({listed({Value((a2_67779 + 10.5)), Value(0.0)}), listed({Value((a2_67779 + 10.5)), Value(h4_67780)})})}), ({ const Value t153395[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_67775, undefined, t153395, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_67774, NM(200), SITE(101688))))))}; invoke(t153393, NM(213), SITE(101689), t153394, uint32_t(3)); }); });
(void)({ const Value t153396 = P14_67774; ({ const Value t153397[] = {Value(a2_67779), Value(h4_67780), Value(13.0), Value(4.6), back4_67782}; invoke(t153396, NM(212), SITE(101690), t153397, uint32_t(5)); }); });
Value t_67783 = element(listed({listed({TX(7775), TX(7776)}), listed({TX(7777), TX(7778)}), listed({TX(7779), TX(7780)}), listed({TX(7764), TX(7781)}), listed({TX(7782), TX(7783)}), listed({TX(7784), TX(7785)}), listed({TX(7786), TX(7787)}), listed({TX(7788), TX(7789)}), listed({TX(7790), TX(7791)})}), k_67781); Value dark4_67784 = (truthy(({ const Value t153398 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t153399[] = {Value(k_67781)}; invoke(t153398, NM(249), SITE(101691), t153399, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t153400 = P14_67774; ({ const Value t153401[] = {element(t_67783, 0.0), Value((a2_67779 + 6.5)), Value((h4_67780 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_67783, 0.0), SITE(101692)))))), ({ const Value t153402 = K_67770; ({ const Value t153403[] = {dark4_67784, Value(0.97)}; invoke(t153402, NM(198), SITE(101693), t153403, uint32_t(2)); }); })}; invoke(t153400, NM(60), SITE(101694), t153401, uint32_t(5)); }); });
(void)({ const Value t153404 = P14_67774; ({ const Value t153405[] = {element(t_67783, 1.0), Value((a2_67779 + 6.5)), Value((h4_67780 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_67783, 1.0), SITE(101695)))))), ({ const Value t153406 = K_67770; ({ const Value t153407[] = {dark4_67784, Value(0.9)}; invoke(t153406, NM(198), SITE(101696), t153407, uint32_t(2)); }); })}; invoke(t153404, NM(60), SITE(101697), t153405, uint32_t(5)); }); });
if (less(get(L2_67777, NM(189), SITE(101698)), Value(0.02), 1)) {
{
(void)({ const Value t153410 = ({ const Value t153408 = K_67770; ({ const Value t153409[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L2_67777, NM(189), SITE(101699)))))}; invoke(t153408, NM(198), SITE(101700), t153409, uint32_t(2)); }); }); set(c2_67776, NM(49), t153410, SITE(101701)); t153410; });
(void)({ const Value t153411 = c2_67776; ({ const Value t153412[] = {({ const Value t153413 = P14_67774; ({ const Value t153414[] = {Value(a2_67779)}; invoke(t153413, NM(90), SITE(101702), t153414, uint32_t(1)); }); }), ({ const Value t153415 = P14_67774; ({ const Value t153416[] = {Value((h4_67780 + 4.6))}; invoke(t153415, NM(207), SITE(101703), t153416, uint32_t(1)); }); }), Value((13.0 * num(get(P14_67774, NM(200), SITE(101704))))), Value((4.6 * num(get(P14_67774, NM(200), SITE(101705)))))}; invoke(t153411, NM(243), SITE(101706), t153412, uint32_t(4)); }); });
}
}
(void)({ const Value t153417[] = {K_67770, P14_67774, listed({listed({Value((a2_67779 + 2.0)), Value((h4_67780 - 0.3))}), listed({Value((a2_67779 + 6.5)), Value((h4_67780 - 0.3))}), listed({Value((a2_67779 + 11.0)), Value((h4_67780 - 0.3))})}), G.WARM14_2305, Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t153417, uint32_t(6)); });
}
} }
return undefined;
}
// swimmer 79345
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value K_67916 = c[0]; Value X_67917 = c[1]; Value z_67918 = c[2]; Value seed2_67919 = c[3]; 
double m3_67920 = ({ Value t153828 = get(K_67916, NM(166), SITE(101922)); (num(t153828) / num(add(z_67918, get(K_67916, NM(257), SITE(101923))))); }); Value x_67921 = ({ const Value t153829 = K_67916; ({ const Value t153830[] = {X_67917, z_67918}; invoke(t153829, NM(268), SITE(101924), t153830, uint32_t(2)); }); }); Value y_67922 = ({ const Value t153831 = K_67916; ({ const Value t153832[] = {Value(0.0), z_67918}; invoke(t153831, NM(269), SITE(101925), t153832, uint32_t(2)); }); });
(void)({ Value t153840 = get(K_67916, NM(110), SITE(101932)); ({ const Value t153839 = ({ const Value t153833 = K_67916; ({ const Value t153834[] = {({ const Value t153835 = K_67916; ({ const Value t153836[] = {({ const Value t153837 = get(K_67916, NM(154), SITE(101926)); ({ const Value t153838[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t153837, NM(237), SITE(101927), t153838, uint32_t(1)); }); }), get(get(K_67916, NM(154), SITE(101928)), NM(63), SITE(101929)), Value(0.25)}; invoke(t153835, NM(199), SITE(101930), t153836, uint32_t(3)); }); })}; invoke(t153833, NM(198), SITE(101931), t153834, uint32_t(1)); }); }); set(t153840, NM(49), t153839, SITE(101933)); t153839; }); });
(void)({ const Value t153841 = get(K_67916, NM(110), SITE(101934)); invoke(t153841, NM(141), SITE(101935), nullptr, uint32_t(0)); });
(void)({ const Value t153842 = get(K_67916, NM(110), SITE(101936)); ({ const Value t153843[] = {x_67921, Value((num(y_67922) - (0.2 * m3_67920))), Value(Jmax(1.0, (0.17 * m3_67920))), Value(0.0), Value(G.TAU41_2303)}; invoke(t153842, NM(158), SITE(101937), t153843, uint32_t(5)); }); });
(void)({ const Value t153844 = get(K_67916, NM(110), SITE(101938)); invoke(t153844, NM(143), SITE(101939), nullptr, uint32_t(0)); });
(void)({ Value t153848 = get(K_67916, NM(110), SITE(101943)); ({ const Value t153847 = ({ const Value t153845 = K_67916; ({ const Value t153846[] = {G.WHITE15_2304, Value((0.3 + (0.3 * num(get(get(K_67916, NM(154), SITE(101940)), NM(231), SITE(101941))))))}; invoke(t153845, NM(198), SITE(101942), t153846, uint32_t(2)); }); }); set(t153848, NM(49), t153847, SITE(101944)); t153847; }); });
(void)({ const Value t153849 = get(K_67916, NM(110), SITE(101945)); ({ const Value t153850[] = {Value((num(x_67921) - (0.5 * m3_67920))), y_67922, Value(m3_67920), Value(1.0)}; invoke(t153849, NM(243), SITE(101946), t153850, uint32_t(4)); }); });
(void)({ seed2_67919; undefined; });
return undefined;
}
// gullflock 79459
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value K_68007 = c[0]; Value q2_68008 = c[1]; Value T4_68009 = c[2]; 
double n3_68010 = (9.0 + double(i32((num(({ const Value t154081 = T4_68009; ({ const Value t154082[] = {Value(1.0)}; invoke(t154081, NM(108), SITE(102081), t154082, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_68011 = ((((std::fabs(({ Value t154083 = get(K_68007, NM(64), SITE(102082)); (num(t154083) - num(get(q2_68008, NM(64), SITE(102083)))); })) < 26.0) && less(get(K_68007, NM(150), SITE(102084)), Value(14.0), 1)) && less(get(q2_68008, NM(88), SITE(102085)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_68011; undefined; });
{ double j_68012 = 0.0;
for (; (j_68012 < n3_68010); (j_68012 = (j_68012 + 1.0))) {
{
Value X_68013 = ({ Value t154090 = ({ Value t154087 = get(q2_68008, NM(64), SITE(102086)); add(t154087, Value(((num(({ const Value t154085 = T4_68009; ({ const Value t154086[] = {Value((3.0 + j_68012))}; invoke(t154085, NM(108), SITE(102087), t154086, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t154090, Value(((std::sin(({ double t154089 = (num(get(K_68007, NM(105), SITE(102089))) * 0.5); (t154089 + (j_68012 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t154088 = (num(get(K_68007, NM(105), SITE(102088))) * 3.0); (t154088 + j_68012); }))) : 0.0))); }); double z_68014 = ({ Value t154093 = get(q2_68008, NM(88), SITE(102090)); (num(t154093) - (4.0 * num(({ const Value t154091 = T4_68009; ({ const Value t154092[] = {Value((30.0 + j_68012))}; invoke(t154091, NM(108), SITE(102091), t154092, uint32_t(1)); }); })))); }); const Value t154095 = listOf(({ const Value t154094[] = {K_68007, X_68013, Value(z_68014)}; call(G.foot4_2120, undefined, t154094, uint32_t(3)); })); Value x_68015 = element(t154095, 0.0); Value y_68016 = element(t154095, 1.0); Value m3_68017 = element(t154095, 2.0); Value P14_68018 = ({ const Value t154096[] = {K_68007, x_68015, y_68016, m3_68017, get(T4_68009, NM(205), SITE(102092)), Value((less(({ const Value t154097 = T4_68009; ({ const Value t154098[] = {Value((50.0 + j_68012))}; invoke(t154097, NM(108), SITE(102093), t154098, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t154096, uint32_t(6)); });
(void)({ const Value t154099 = P14_68018; ({ const Value t154100[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t154101 = T4_68009; ({ const Value t154102[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t154101, NM(143), SITE(102094), t154102, uint32_t(1)); }); }), Value(less(m3_68017, Value(7.0), 1))}; invoke(t154099, NM(461), SITE(102095), t154100, uint32_t(3)); }); });
(void)({ const Value t154103 = P14_68018; ({ const Value t154104[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t154105 = T4_68009; ({ const Value t154106[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t154105, NM(143), SITE(102096), t154106, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_68017))))}; invoke(t154103, NM(213), SITE(102097), t154104, uint32_t(3)); }); });
}
} }
return undefined;
}
// ends2 80344
Value w11199(const Call& c) { Globals& G = *now_; (void)c;     Value land_68509 = c[0]; Value X_68510 = c[1]; Value end_68511 = c[2]; Value more7_68512 = c[3]; 
for (Walk t155481(get(land_68509, NM(161), SITE(103063))); t155481.next();) { Value i_68513 = t155481.now();
{
double d_68514 = std::fabs((num(X_68510) - num(get(i_68513, NM(64), SITE(103064)))));
if ((less(get(i_68513, NM(88), SITE(103065)), Value(95.0), 0) && (d_68514 < 110.0))) {
(void)(end_68511 = ({ const Value t155482[] = {end_68511, (truthy(({ Value t155486 = G.DOCKS_2391; element(t155486, get(i_68513, NM(149), SITE(103068))); })) ? Value(({ Value t155484 = end_68511; Jmin(num(t155484), num(({ Value t155483 = G.DOCKS_2391; element(t155483, get(i_68513, NM(149), SITE(103066))); }))); })) : (truthy(more7_68512) ? Value(({ Value t155485 = end_68511; Jmax(num(t155485), num(add(get(i_68513, NM(88), SITE(103067)), more7_68512))); })) : end_68511)), Value((1.0 - num(({ const Value t155487[] = {Value(d_68514), Value(46.0), Value(110.0)}; call(G.ease_28, undefined, t155487, uint32_t(3)); }))))}; call(G.mix_26, undefined, t155482, uint32_t(3)); }));
}
}
}
return end_68511;
}
// function 81919
Value w11306(const Call& c) { (void)c;     Value __69292 = c[0]; Value e_69293 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_69293) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_69293) * 8.0)))})});
}
// kindOf4 82525
Value w11369(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69689 = c[0]; Value b_69690 = c[1]; 
Value h4_69691 = ({ const Value t159102[] = {sd_69689, Value(2700.0), b_69690}; call(G.hash_29, undefined, t159102, uint32_t(3)); });
return ((f11370(b_69690, sd_69689) && !f11370(Value((num(b_69690) - 1.0)), sd_69689)) ? TX(7896) : (less(h4_69691, Value(0.5), 0) ? TX(2039) : ((less(h4_69691, Value(0.74), 0) || f11370(b_69690, sd_69689)) ? TX(85) : TX(2039))));
}
// keys 82810
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value X_69821 = c[0]; Value z_69822 = c[1]; Value base9_69823 = c[2]; Value k_69824 = c[3]; Value sd_69825 = c[4]; Value w_69826 = c[5]; Value land_69827 = c[6]; 
Value d_69828 = ({ const Value t159404 = land_69827; ({ const Value t159405[] = {X_69821, z_69822}; invoke(t159404, NM(278), SITE(105158), t159405, uint32_t(2)); }); }); Value n3_69829 = ({ const Value t159406[] = {sd_69825, k_69824, X_69821, Value(((num(z_69822) * 0.42) + 230.0)), Value(((num(z_69822) * 0.15) + 70.0)), Value(((num(z_69822) * 0.05) + 22.0))}; call(G.N32_2459, undefined, t159406, uint32_t(6)); });
(void)({ const Value t159407 = land_69827; ({ const Value t159408[] = {X_69821, Value(1000000000.0), Value(0.0)}; invoke(t159407, NM(318), SITE(105159), t159408, uint32_t(3)); }); });
Value end_69830 = ({ const Value t159409[] = {land_69827, X_69821, Value((50.0 + (60.0 * num(({ const Value t159410[] = {({ const Value t159411[] = {sd_69825, Value(1620.0), Value((num(X_69821) / 620.0))}; call(G.noise_30, undefined, t159411, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_28, undefined, t159410, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2392, undefined, t159409, uint32_t(4)); });
if (less(z_69822, end_69830, 0)) {
{
Value h4_69831 = ({ Value t159414 = ({ const Value t159412[] = {Value((num(base9_69823) - 0.5)), Value(Jmax(1.1, (num(base9_69823) - 3.4))), ({ const Value t159413[] = {z_69822, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t159413, uint32_t(3)); })}; call(G.mix_26, undefined, t159412, uint32_t(3)); }); add(t159414, Value((0.15 * num(n3_69829)))); });
return (less(d_69828, Value(0.0), 1) ? Value(Jmin(num(h4_69831), (num(base9_69823) - num(d_69828)))) : h4_69831);
}
}
return Value(((less(z_69822, Value(200.0), 1) && less(({ const Value t159415[] = {sd_69825, k_69824, X_69821, z_69822, Value(0.34)}; call(G.key_2460, undefined, t159415, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// levelled 84106
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value w_70061 = c[0]; Value X_70062 = c[1]; Value z_70063 = c[2]; 
double q2_70064 = 0.0;
for (Walk t159713(listed({X_70062, Value((num(X_70062) - 1200.0)), add(X_70062, Value(1200.0))})); t159713.next();) { Value s2_70065 = t159713.now();
{
Value d_70066 = get(({ const Value t159714[] = {w_70061, s2_70065}; call(G.chapter_2500, undefined, t159714, uint32_t(2)); }), NM(823), SITE(105428));
if (truthy(d_70066)) {
(void)(q2_70064 = ({ double t159717 = q2_70064; Jmax(t159717, (1.0 - num(({ const Value t159715[] = {Value(({ double t159716 = (num(X_70062) - num(get(d_70066, NM(1039), SITE(105429)))); Jhypot(t159716, (num(z_70063) - num(get(d_70066, NM(1601), SITE(105430))))); })), add(get(d_70066, NM(69), SITE(105431)), Value(10.0)), add(get(d_70066, NM(69), SITE(105432)), Value(260.0))}; call(G.ease_28, undefined, t159715, uint32_t(3)); })))); }));
}
}
}
return Value(q2_70064);
}
// function 87932
Value w11765(const Call& c) { (void)c;   const Value v_71150 = c.fn->held_()[0];  Value i_71151 = c[0]; 
return ({ const Value t162028[] = {({ const Value t162029 = v_71150; ({ const Value t162030[] = {i_71151, add(i_71151, Value(2.0))}; invoke(t162029, NM(197), SITE(106685), t162030, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(106684)), undefined, t162028, uint32_t(2)); });
}
// relay 89813
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value K_71864 = c[0]; Value i_71865 = c[1]; Value T4_71866 = c[2]; 
Value P14_71867 = ({ const Value t164055[] = {K_71864, i_71865, T4_71866}; call(G.begin2_2736, undefined, t164055, uint32_t(3)); }); Value mat5_71868 = ({ const Value t164056[] = {K_71864, T4_71866}; call(G.matOf_2753, undefined, t164056, uint32_t(2)); });
(void)({ const Value t164057 = P14_71867; ({ const Value t164058[] = {f3262(P14_71867, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t164057, NM(213), SITE(107876), t164058, uint32_t(3)); }); });
for (Walk t164059(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t164059.next();) { const Value t164060 = listOf(t164059.now()); Value y_71869 = element(t164060, 0.0); Value a2_71870 = element(t164060, 1.0); Value R3_71871 = element(t164060, 2.0);
(void)({ double t164062 = (less(a2_71870, Value(1.0), 0) ? 2.0 : (-2.0)); f3260(K_71864, P14_71867, t164062, y_71869, R3_71871, a2_71870, ({ const Value t164061[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_71868, undefined, t164061, uint32_t(1)); }), undefined); });
}
(void)({ const Value t164063[] = {K_71864, P14_71867, Value(0.0), Value(53.0)}; call(G.blinker_2754, undefined, t164063, uint32_t(4)); });
(void)({ const Value t164064 = P14_71867; ({ const Value t164065[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t164066[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_71868, undefined, t164066, uint32_t(1)); })}; invoke(t164064, NM(212), SITE(107877), t164065, uint32_t(5)); }); });
(void)({ const Value t164067 = P14_71867; ({ const Value t164068[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t164069[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_71868, undefined, t164069, uint32_t(1)); })}; invoke(t164067, NM(212), SITE(107878), t164068, uint32_t(5)); }); });
return undefined;
}
// function 90180
Value w11922(const Call& c) { (void)c;     Value s2_72083 = c[0]; 
return f3283(add(s2_72083, Value(60.0)), 1.05);
}
// function 92587
Value w12084(const Call& c) { (void)c;   const double a2_72882 = num(c.fn->held_()[0]); const double W8_72880 = num(c.fn->held_()[1]); const Value b_72872 = c.fn->held_()[2]; const Value h4_72873 = c.fn->held_()[3];  Value __72884 = c[0]; Value i_72885 = c[1]; 
return listed({listed({Value(((a2_72882 + 0.2) + ((num(i_72885) * (W8_72880 - 0.4)) / 4.0))), add(b_72872, Value((num(h4_72873) * 0.36)))}), listed({Value(((a2_72882 + 0.2) + ((num(i_72885) * (W8_72880 - 0.4)) / 4.0))), add(b_72872, Value((num(h4_72873) * 0.7)))})});
}
// line3 93559
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value K_73026 = c[0]; Value i_73027 = c[1]; Value T4_73028 = c[2]; Value low9_73029 = c[3]; 
Value P14_73030 = ({ const Value t166149[] = {K_73026, T4_73028}; call(G.at6_2906, undefined, t166149, uint32_t(2)); }); Value m3_73031 = get(T4_73028, NM(200), SITE(108915)); const Value t166150 = K_73026; needObject(t166150); Value c2_73032 = get(t166150, NM(110), SITE(108916)); Value L2_73033 = get(t166150, NM(154), SITE(108917)); double H6_73034 = 9.5; double A3_73035 = 1500.0; Value f3_73036 = get(T4_73028, NM(206), SITE(108918)); double P05_73037 = Jmax((-A3_73035), (truthy(get(P14_73030, NM(2900), SITE(108922))) ? 0.0 : ((({ Value t166151 = get(get(K_73026, NM(212), SITE(108919)), NM(0), SITE(108920)); (num(t166151) - num(get(T4_73028, NM(90), SITE(108921)))); }) / num(m3_73031)) - 30.0))); double P1_73038 = Jmin(A3_73035, ((({ Value t166152 = get(K_73026, NM(272), SITE(108923)); (num(t166152) - num(get(T4_73028, NM(90), SITE(108924)))); }) / num(m3_73031)) + 30.0));
if ((P1_73038 > P05_73037)) {
{
(void)({ const Value t166153 = c2_73032; invoke(t166153, NM(141), SITE(108925), nullptr, uint32_t(0)); });
{ double e_73041 = std::floor((P05_73037 / 25.0));
for (; (e_73041 <= (P1_73038 / 25.0)); (e_73041 = (e_73041 + 1.0))) {
(void)({ const Value t166155 = c2_73032; ({ const Value t166156[] = {({ const Value t166157 = P14_73030; ({ const Value t166158[] = {Value(((e_73041 * 25.0) - 1.6))}; invoke(t166157, NM(90), SITE(108926), t166158, uint32_t(1)); }); }), ({ const Value t166159 = P14_73030; ({ const Value t166160[] = {Value((H6_73034 - 1.8))}; invoke(t166159, NM(207), SITE(108927), t166160, uint32_t(1)); }); }), Value((3.2 * num(m3_73031))), Value((((H6_73034 - 1.8) - num(({ const Value t166161[] = {Value((e_73041 * 25.0))}; call(low9_73029, undefined, t166161, uint32_t(1)); }))) * num(m3_73031)))}; invoke(t166155, NM(235), SITE(108928), t166156, uint32_t(4)); }); });
} }
(void)({ const Value t166163 = ({ const Value t166162[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_73036, undefined, t166162, uint32_t(1)); }); set(c2_73032, NM(49), t166163, SITE(108929)); t166163; });
(void)({ const Value t166164 = c2_73032; invoke(t166164, NM(143), SITE(108930), nullptr, uint32_t(0)); });
(void)({ const Value t166165 = P14_73030; ({ const Value t166166[] = {Value(P05_73037), Value((H6_73034 - 1.9)), Value((P1_73038 - P05_73037)), Value(1.9), ({ const Value t166167[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_73036, undefined, t166167, uint32_t(1)); }), Value(false)}; invoke(t166165, NM(212), SITE(108931), t166166, uint32_t(6)); }); });
(void)({ const Value t166168 = P14_73030; ({ const Value t166169[] = {Value(P05_73037), Value(H6_73034), Value((P1_73038 - P05_73037)), Value(1.1), ({ const Value t166170[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_73036, undefined, t166170, uint32_t(1)); }), Value(false)}; invoke(t166168, NM(212), SITE(108932), t166169, uint32_t(6)); }); });
(void)({ const Value t166171 = P14_73030; ({ const Value t166172[] = {listed({listed({listed({Value(P05_73037), Value((H6_73034 + 1.1))}), listed({Value(P1_73038), Value((H6_73034 + 1.1))})}), listed({listed({Value(P05_73037), Value((H6_73034 - 1.9))}), listed({Value(P1_73038), Value((H6_73034 - 1.9))})})}), get(T4_73028, NM(204), SITE(108933)), Value(0.8)}; invoke(t166171, NM(213), SITE(108934), t166172, uint32_t(3)); }); });
Value po_73039 = Value(array());
{ double e_73042 = std::floor((P05_73037 / 50.0));
for (; (e_73042 <= (P1_73038 / 50.0)); (e_73042 = (e_73042 + 1.0))) {
(void)({ const Value t166174 = po_73039; ({ const Value t166175[] = {listed({listed({Value((e_73042 * 50.0)), Value((H6_73034 + 1.0))}), listed({Value((e_73042 * 50.0)), Value((H6_73034 + 7.6))}), listed({Value(((e_73042 * 50.0) + 3.0)), Value((H6_73034 + 7.4))})})}; invoke(t166174, NM(5), SITE(108935), t166175, uint32_t(1)); }); });
} }
(void)({ const Value t166176 = P14_73030; ({ const Value t166177[] = {po_73039, ({ const Value t166178[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_73036, undefined, t166178, uint32_t(1)); }), Value(1.0)}; invoke(t166176, NM(213), SITE(108936), t166177, uint32_t(3)); }); });
(void)({ const Value t166179 = P14_73030; ({ const Value t166180[] = {listed({listed({listed({Value(P05_73037), Value((H6_73034 + 6.6))}), listed({Value(P1_73038), Value((H6_73034 + 6.6))})}), listed({listed({Value(P05_73037), Value((H6_73034 + 7.6))}), listed({Value(P1_73038), Value((H6_73034 + 7.6))})})}), get(T4_73028, NM(204), SITE(108937)), Value(0.5)}; invoke(t166179, NM(213), SITE(108938), t166180, uint32_t(3)); }); });
Value t_73040 = f52(i_73027, get(K_73026, NM(105), SITE(108939)));
if (truthy(t_73040)) {
{
Value d_73043 = get(t_73040, NM(96), SITE(108940)); double x_73044 = ({ Value t166181 = get(t_73040, NM(0), SITE(108941)); (num(t166181) - num(get(i_73027, NM(64), SITE(108942)))); }); Value L__73045 = get(t_73040, NM(11), SITE(108943)); double a2_73046 = (less(d_73043, Value(0.0), 1) ? (x_73044 - num(L__73045)) : x_73044); Value b_73047 = (less(d_73043, Value(0.0), 1) ? Value(x_73044) : add(Value(x_73044), L__73045)); double a1_73048 = Jmax(a2_73046, P05_73037); double b1_73049 = Jmin(num(b_73047), P1_73038);
if ((b1_73049 > a1_73048)) {
{
double N8_73050 = 13.0; Value w_73051 = ({ const Value t166182[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_73036, undefined, t166182, uint32_t(1)); }); Value body3_73052 = listed({listed({Value((a2_73046 + (less(d_73043, Value(0.0), 1) ? 0.0 : N8_73050))), Value((H6_73034 + 4.4))}), listed({Value((num(b_73047) - (less(d_73043, Value(0.0), 1) ? N8_73050 : 0.0))), Value((H6_73034 + 4.4))})});
(void)({ const Value t166183 = c2_73032; invoke(t166183, NM(54), SITE(108944), nullptr, uint32_t(0)); });
(void)({ const Value t166184 = c2_73032; invoke(t166184, NM(141), SITE(108945), nullptr, uint32_t(0)); });
(void)({ const Value t166185 = c2_73032; ({ const Value t166186[] = {({ const Value t166187 = P14_73030; ({ const Value t166188[] = {Value(P05_73037)}; invoke(t166187, NM(90), SITE(108946), t166188, uint32_t(1)); }); }), Value(0.0), Value(((P1_73038 - P05_73037) * num(m3_73031))), Value(9999.0)}; invoke(t166185, NM(235), SITE(108947), t166186, uint32_t(4)); }); });
(void)({ const Value t166189 = c2_73032; invoke(t166189, NM(262), SITE(108948), nullptr, uint32_t(0)); });

(void)({ const Value t166190 = P14_73030; ({ const Value t166191[] = {element(element(body3_73052, 0.0), 0.0), Value((H6_73034 + 0.9)), Value(({ Value t166192 = element(element(body3_73052, 1.0), 0.0); (num(t166192) - num(element(element(body3_73052, 0.0), 0.0))); })), Value(3.5), w_73051, Value(false)}; invoke(t166190, NM(212), SITE(108949), t166191, uint32_t(6)); }); });
(void)f12107((num(b_73047) - N8_73050), 1.0, P14_73030, H6_73034, N8_73050, w_73051);
(void)f12107((a2_73046 + N8_73050), (-1.0), P14_73030, H6_73034, N8_73050, w_73051);
(void)({ const Value t166193 = P14_73030; ({ const Value t166194[] = {Value((a2_73046 + 3.0)), Value((H6_73034 + 1.5)), Value((num(L__73045) - 6.0)), Value(0.5), ({ const Value t166195[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_73036, undefined, t166195, uint32_t(1)); }), Value(false)}; invoke(t166193, NM(212), SITE(108950), t166194, uint32_t(6)); }); });
(void)({ const Value t166196 = c2_73032; invoke(t166196, NM(141), SITE(108951), nullptr, uint32_t(0)); });
{ double q2_73057 = std::floor((a1_73048 / 1.3));
for (; (q2_73057 <= (b1_73049 / 1.3)); (q2_73057 = (q2_73057 + 1.0))) {
{
double X_73058 = (q2_73057 * 1.3);
if ((((X_73058 > (a2_73046 + (N8_73050 * 0.8))) && (X_73058 < (num(b_73047) - (N8_73050 * 0.8)))) && (std::fabs(Jmod((X_73058 - a2_73046), 25.0)) > 2.4))) {
(void)({ const Value t166198 = c2_73032; ({ const Value t166199[] = {({ const Value t166200 = P14_73030; ({ const Value t166201[] = {Value(X_73058)}; invoke(t166200, NM(90), SITE(108952), t166201, uint32_t(1)); }); }), ({ const Value t166202 = P14_73030; ({ const Value t166203[] = {Value((H6_73034 + 3.5))}; invoke(t166202, NM(207), SITE(108953), t166203, uint32_t(1)); }); }), Value((0.75 * num(m3_73031))), Value(Jmax(1.0, (0.75 * num(m3_73031))))}; invoke(t166198, NM(235), SITE(108954), t166199, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t166211 = ({ const Value t166204 = K_73026; ({ const Value t166205[] = {({ const Value t166206 = K_73026; ({ const Value t166207[] = {({ const Value t166208 = L2_73033; ({ const Value t166209[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t166208, NM(237), SITE(108955), t166209, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t166210[] = {K_73026}; call(G.eve3_2801, undefined, t166210, uint32_t(1)); })}; invoke(t166206, NM(199), SITE(108956), t166207, uint32_t(3)); }); })}; invoke(t166204, NM(198), SITE(108957), t166205, uint32_t(1)); }); }); set(c2_73032, NM(49), t166211, SITE(108958)); t166211; });
(void)({ const Value t166212 = c2_73032; invoke(t166212, NM(143), SITE(108959), nullptr, uint32_t(0)); });
double hx7_73054 = (less(d_73043, Value(0.0), 1) ? (num(b_73047) - 2.0) : (a2_73046 + 2.0));
if (less(({ const Value t166213[] = {K_73026}; call(G.eve3_2801, undefined, t166213, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t166214[] = {K_73026, ({ const Value t166215 = P14_73030; ({ const Value t166216[] = {Value(hx7_73054)}; invoke(t166215, NM(90), SITE(108960), t166216, uint32_t(1)); }); }), ({ const Value t166217 = P14_73030; ({ const Value t166218[] = {Value((H6_73034 + 1.7))}; invoke(t166217, NM(207), SITE(108961), t166218, uint32_t(1)); }); }), Value((9.0 * num(m3_73031))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t166219[] = {K_73026}; call(G.eve3_2801, undefined, t166219, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t166214, uint32_t(6)); });
}
(void)({ const Value t166220 = c2_73032; invoke(t166220, NM(61), SITE(108962), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t166221(listed({Value((-1.0)), Value(1.0)})); t166221.next();) { Value e_73059 = t166221.now();
if ((({ Value t166225 = ({ const Value t166222 = P14_73030; ({ const Value t166223[] = {Value((num(e_73059) * A3_73035))}; invoke(t166222, NM(90), SITE(108963), t166223, uint32_t(1)); }); }); less(t166225, Value(({ Value t166224 = get(get(K_73026, NM(212), SITE(108964)), NM(0), SITE(108965)); (num(t166224) - (90.0 * num(m3_73031))); })), 1); }) && ({ Value t166229 = ({ const Value t166226 = P14_73030; ({ const Value t166227[] = {Value((num(e_73059) * A3_73035))}; invoke(t166226, NM(90), SITE(108966), t166227, uint32_t(1)); }); }); less(t166229, ({ Value t166228 = get(K_73026, NM(272), SITE(108967)); add(t166228, Value((90.0 * num(m3_73031)))); }), 0); }))) {
{
double y02_73060 = ({ Value t166232 = ({ const Value t166230[] = {Value(((num(e_73059) * A3_73035) - 60.0))}; call(low9_73029, undefined, t166230, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t166232)), num(({ const Value t166231[] = {Value(((num(e_73059) * A3_73035) + 60.0))}; call(low9_73029, undefined, t166231, uint32_t(1)); }))); });
(void)({ const Value t166233 = P14_73030; ({ const Value t166234[] = {listed({listed({Value(((num(e_73059) * A3_73035) - 60.0)), Value(y02_73060)}), listed({Value(((num(e_73059) * A3_73035) - 46.0)), Value(14.0), Value(((num(e_73059) * A3_73035) - 20.0)), Value(22.0)}), listed({Value((num(e_73059) * A3_73035)), Value(30.0), Value(((num(e_73059) * A3_73035) + 24.0)), Value(21.0)}), listed({Value(((num(e_73059) * A3_73035) + 50.0)), Value(14.0), Value(((num(e_73059) * A3_73035) + 62.0)), Value(y02_73060)})}), ({ const Value t166235[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_73036, undefined, t166235, uint32_t(1)); })}; invoke(t166233, NM(461), SITE(108968), t166234, uint32_t(2)); }); });
(void)({ const Value t166236 = P14_73030; ({ const Value t166237[] = {listed({listed({Value((({ double t166238 = (num(e_73059) * A3_73035); (t166238 - (num(e_73059) * 34.0)); }) - 5.0)), Value((H6_73034 - 0.5))}), listed({Value((({ double t166239 = (num(e_73059) * A3_73035); (t166239 - (num(e_73059) * 34.0)); }) - 5.0)), Value((H6_73034 + 5.0))}), listed({Value(({ double t166240 = (num(e_73059) * A3_73035); (t166240 - (num(e_73059) * 34.0)); })), Value((H6_73034 + 7.4))}), listed({Value((({ double t166241 = (num(e_73059) * A3_73035); (t166241 - (num(e_73059) * 34.0)); }) + 5.0)), Value((H6_73034 + 5.0))}), listed({Value((({ double t166242 = (num(e_73059) * A3_73035); (t166242 - (num(e_73059) * 34.0)); }) + 5.0)), Value((H6_73034 - 0.5))})}), ({ const Value t166243[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_73036, undefined, t166243, uint32_t(1)); })}; invoke(t166236, NM(211), SITE(108969), t166237, uint32_t(2)); }); });
{ double k_73061 = 0.0;
for (; (k_73061 < 16.0); (k_73061 = (k_73061 + 1.0))) {
(void)({ const Value t166245[] = {K_73026, P14_73030, Value(({ double t166246 = ((num(e_73059) * A3_73035) - 54.0); (t166246 + (k_73061 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t166247 = T4_73028; ({ const Value t166248[] = {Value((50.0 + k_73061))}; invoke(t166247, NM(108), SITE(108970), t166248, uint32_t(1)); }); }))))), (truthy(Jmod(k_73061, 3.0)) ? TX(2314) : TX(8064)), ({ const Value t166249[] = {({ Value t166250 = get(i_73027, NM(86), SITE(108971)); add(t166250, Value(k_73061)); }), Value(6.0)}; call(G.mod2_2855, undefined, t166249, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_73061 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_2842, undefined, t166245, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// function 93769
Value w12126(const Call& c) { (void)c;     Value __73186 = c[0]; Value e_73187 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_73187) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_73187) * 14.6))), Value(0.0)})});
}
// deers 95549
Value w12303(const Call& c) { (void)c;     Value K_74410 = c[0]; Value q2_74411 = c[1]; Value T4_74412 = c[2]; 
double n3_74413 = (2.0 + double(i32((num(({ const Value t170233 = T4_74412; ({ const Value t170234[] = {Value(1.0)}; invoke(t170233, NM(108), SITE(111155), t170234, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74414 = 0.0;
for (; (j_74414 < n3_74413); (j_74414 = (j_74414 + 1.0))) {
(void)({ const Value t170236 = K_74410; ({ const Value t170237[] = {TX(8209), ({ Value t170241 = ({ Value t170238 = get(q2_74411, NM(64), SITE(111156)); add(t170238, Value(((j_74414 - (n3_74413 / 2.0)) * 2.0))); }); add(t170241, ({ const Value t170239 = T4_74412; ({ const Value t170240[] = {Value((3.0 + j_74414))}; invoke(t170239, NM(108), SITE(111157), t170240, uint32_t(1)); }); })); }), Value(({ Value t170242 = get(q2_74411, NM(88), SITE(111158)); (num(t170242) - (0.6 * double(i32(j_74414) & i32(1.0)))); })), made(SHAPE(1829), {Value((less(({ const Value t170243 = T4_74412; ({ const Value t170244[] = {Value((8.0 + j_74414))}; invoke(t170243, NM(108), SITE(111159), t170244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t170245 = (num(get(K_74410, NM(105), SITE(111160))) * 0.23); (t170245 + (j_74414 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8210), TX(8211), Value(((j_74414 == (n3_74413 - 1.0)) ? 0.7 : 1.0)), Value(({ double t170246 = (num(get(K_74410, NM(105), SITE(111161))) * 3.0); (t170246 + j_74414); }))})}; invoke(t170236, NM(926), SITE(111162), t170237, uint32_t(4)); }); });
} }
return undefined;
}
// P29 95751
Value w12329(const Call& c) { (void)c;     Value t_74572 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_74572 : ({ const Value t170641[] = {t_74572}; construct(global(NM(348), SITE(111374)), t170641, uint32_t(1)); }));
}
// draw 96119
Value w12349(const Call& c) { (void)c;     Value K_74660 = c[0]; 
(void)f3466(K_74660);
(void)f3436(K_74660, Value(true));
(void)f3442(K_74660);
return undefined;
}
// function 96746
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value e_74799 = c[0]; 
return ({ const Value t170992 = ({ const Value t170990[] = {e_74799}; call(G.night8_2987, undefined, t170990, uint32_t(1)); }); !truthy(t170992) ? t170992 : Value(!truthy(({ const Value t170991[] = {e_74799}; call(G.white_2990, undefined, t170991, uint32_t(1)); }))); });
}
// constructor 97172
Value w12417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_74875 = c[0]; Value world_74876 = c[1]; Value seed2_74877 = c[2]; Value opt_74878 = c[3]; 
(void)({ const Value t171204 = gl_74875; set(self, NM(286), t171204, SITE(111681)); t171204; });
(void)({ const Value t171205 = world_74876; set(self, NM(768), t171205, SITE(111682)); t171205; });
(void)({ const Value t171209 = ({ Value t171208 = ({ const Value t171206 = seed2_74877; !t171206.none() ? t171206 : get(world_74876, NM(86), SITE(111683)); }); f266(t171208, ({ Obj* t171207 = object(4); t171207->put(NM(63), get(world_74876, NM(63), SITE(111684))); t171207->put(NM(231), get(world_74876, NM(327), SITE(111685))); t171207->put(NM(374), get(world_74876, NM(374), SITE(111686))); copyInto(t171207, opt_74878); Value{t171207}; })); }); set(self, NM(30), t171209, SITE(111687)); t171209; });
(void)({ Value t171211 = get(self, NM(30), SITE(111689)); ({ const Value t171210 = get(world_74876, NM(389), SITE(111688)); set(t171211, NM(389), t171210, SITE(111690)); t171210; }); });
(void)({ const Value t171213 = ({ const Value t171212[] = {Value(512.0), Value(384.0)}; call(G.sheet_3038, undefined, t171212, uint32_t(2)); }); set(self, NM(70), t171213, SITE(111691)); t171213; });
(void)({ const Value t171214 = construct(global(NM(375), SITE(111692)), nullptr, uint32_t(0)); set(self, NM(356), t171214, SITE(111693)); t171214; });
(void)({ const Value t171215 = Value(array()); set(self, NM(2908), t171215, SITE(111694)); t171215; });
(void)({ const double t171216 = 20.0; set(self, NM(105), Value(t171216), SITE(111695)); t171216; });
(void)({ const Value t171218 = made(SHAPE(1832), {construct(global(NM(375), SITE(111696)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t171217[] = {Value(G.TREE_3036), Value(G.TREE_3036)}; call(G.sheet_3038, undefined, t171217, uint32_t(2)); })}); set(self, NM(871), t171218, SITE(111697)); t171218; });
(void)({ const double t171219 = 0.0; set(self, NM(826), Value(t171219), SITE(111698)); t171219; });
(void)({ Value t171221 = get(self, NM(30), SITE(111699)); ({ const Value t171220 = Value(function(w12418, "", 1, {self}, 2)); set(t171221, NM(470), t171220, SITE(111700)); t171220; }); });
(void)({ const Value t171224 = ({ const Value t171222 = gl_74875; ({ const Value t171223[] = {Value(2048.0), Value(2048.0)}; invoke(t171222, NM(1302), SITE(111701), t171223, uint32_t(2)); }); }); set(self, NM(2387), t171224, SITE(111702)); t171224; });
(void)({ const bool t171225 = false; set(self, NM(1022), Value(t171225), SITE(111703)); t171225; });
(void)({ const bool t171226 = false; set(self, NM(903), Value(t171226), SITE(111704)); t171226; });
return self;
}
// wet6 98007
bool f12477(Value z_75124, double a2_75117, Value b_75118, Value c2_75115) { 
{ double X_75125 = a2_75117;
for (; less(Value(X_75125), b_75118, 2); (void)(X_75125 = (X_75125 + 150.0))) {
{
Value p_75126 = ({ Obj* t171647 = object(2); t171647->put(NM(64), Value(X_75125)); copyInto(t171647, ({ const Value t171648 = get(c2_75115, NM(104), SITE(112062)); ({ const Value t171649[] = {Value(X_75125), Value(object())}; invoke(t171648, NM(961), SITE(112063), t171649, uint32_t(2)); }); })); Value{t171647}; }); Value h4_75127 = ({ const Value t171650 = c2_75115; ({ const Value t171651[] = {Value(X_75125), z_75124}; invoke(t171650, NM(37), SITE(112064), t171651, uint32_t(2)); }); });
(void)({ p_75126; undefined; });
if (!equal(({ const Value t171652 = c2_75115; ({ const Value t171653[] = {Value(X_75125), z_75124, h4_75127}; invoke(t171652, NM(1450), SITE(112065), t171653, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// near10 98524
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value w_75442 = c[0]; Value X_75443 = c[1]; 
if (truthy(get(w_75442, NM(71), SITE(112325)))) {
return G.NONE4_3103;
}
Value m3_75444 = ({ const Value t172019 = G.M4_3104; ({ const Value t172020[] = {w_75442}; invoke(t172019, NM(159), SITE(112326), t172020, uint32_t(1)); }); });
if (!truthy(m3_75444)) {
(void)({ const Value t172021 = G.M4_3104; ({ const Value t172022[] = {w_75442, (m3_75444 = construct(global(NM(375), SITE(112327)), nullptr, uint32_t(0)))}; invoke(t172021, NM(162), SITE(112328), t172022, uint32_t(2)); }); });
}
double k_75445 = std::floor((num(X_75443) / G.CELL11_3101));
Value l_75446 = ({ const Value t172023 = m3_75444; ({ const Value t172024[] = {Value(k_75445)}; invoke(t172023, NM(159), SITE(112329), t172024, uint32_t(1)); }); });
if (!truthy(l_75446)) {
{
if (less(get(m3_75444, NM(160), SITE(112330)), Value(400.0), 1)) {
(void)({ const Value t172025 = m3_75444; invoke(t172025, NM(161), SITE(112331), nullptr, uint32_t(0)); });
}
(void)({ const Value t172026 = m3_75444; ({ const Value t172027[] = {Value(k_75445), (l_75446 = ({ const Value t172028 = w_75442; ({ const Value t172029[] = {Value(({ double t172030 = (k_75445 * G.CELL11_3101); (t172030 - G.REACH6_3102); })), Value(({ double t172031 = ((k_75445 + 1.0) * G.CELL11_3101); (t172031 + G.REACH6_3102); })), TX(44)}; invoke(t172028, NM(73), SITE(112332), t172029, uint32_t(3)); }); }))}; invoke(t172026, NM(162), SITE(112333), t172027, uint32_t(2)); }); });
}
}
return l_75446;
}
// up 99344
Value w12586(const Call& c) { (void)c;     Value X_75801 = c[0]; 
return (less(X_75801, Value(60.0), 0) ? TX(8242) : TX(8243));
}
// B9 99862
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value v_75889 = c[0]; 
return ({ const Value t173245[] = {Value(0.0), ({ const Value t173246[] = {Value(255.0), Value(Jround(num(v_75889)))}; call(G.min10_3142, undefined, t173246, uint32_t(2)); })}; call(G.max10_3143, undefined, t173245, uint32_t(2)); });
}
// flower 100362
Value w12633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_76018 = c[0]; 
return ({ const Value t173463 = self; ({ const Value t173464[] = {TX(8248), pick7_76018, Value(function(w12634, "", 2, {}, 2)), Value(1.4)}; invoke(t173463, NM(1581), SITE(113154), t173464, uint32_t(4)); }); });
}
// function 101169
Value w12821(const Call& c) { (void)c;   const Value o_76967 = c.fn->held_()[0]; const double e_76971 = num(c.fn->held_()[1]);  Value f3_76978 = c[0]; 
return Value((num(({ const Value t174941[] = {f3_76978}; call(o_76967, undefined, t174941, uint32_t(1)); })) - e_76971));
}
// function 101183
Value w12828(const Call& c) { (void)c;   const Value h4_76990 = c.fn->held_()[0];  Value s2_77005 = c[0]; 
return Value((less(s2_77005, add(get(h4_76990, NM(75), SITE(114096)), Value(18.0)), 1) && less(s2_77005, Value((num(get(h4_76990, NM(76), SITE(114097))) - 18.0)), 0)));
}
// bi 103169
Value w13008(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// asia 104160
Value w13042(const Call& c) { (void)c;     Value R3_77882 = c[0]; 
return (truthy(get(R3_77882, NM(1548), SITE(115214))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// zOf 104510
Value w13079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_77988 = c[0]; Value lat2_77989 = c[1]; 
return Value((less(lat2_77989, Value(0.0), 0) ? (30.0 - num(({ const Value t176703[] = {p_77988, lat2_77989}; call(G.bow2_3027, undefined, t176703, uint32_t(2)); }))) : ({ Value t176705 = add(Value(35.6), ({ const Value t176704[] = {p_77988, lat2_77989}; call(G.bow2_3027, undefined, t176704, uint32_t(2)); })); (num(t176705) - num(get(p_77988, NM(1647), SITE(115471)))); })));
}
// function 104776
Value w13135(const Call& c) { (void)c;   const double s0_78221 = num(c.fn->held_()[0]); const double S03_78115 = num(c.fn->held_()[1]); const Value C4_78216 = c.fn->held_()[2];  Value e_78270 = c[0]; 
return listed({Value((num(add(Value(s0_78221), get(e_78270, NM(64), SITE(116102)))) - S03_78115)), Value(({ Value t177367 = (truthy(get(C4_78216, NM(602), SITE(116105))) ? get(e_78270, NM(167), SITE(116103)) : get(e_78270, NM(88), SITE(116104))); (num(t177367) / num(get(C4_78216, NM(586), SITE(116106)))); }))});
}
// grad 106243
Value w13362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79563 = c[0]; Value g_79564 = c[1]; Value stops2_79565 = c[2]; 
for (Walk t179959(stops2_79565); t179959.next();) { const Value t179960 = listOf(t179959.now()); Value t_79566 = element(t179960, 0.0); Value col_79567 = element(t179960, 1.0); Value t179961 = element(t179960, 2.0); if (t179961.undef()) t179961 = Value(1.0); Value a2_79568 = t179961;
(void)({ const Value t179962 = g_79564; ({ const Value t179963[] = {t_79566, ({ const Value t179964 = self; ({ const Value t179965[] = {col_79567, a2_79568}; invoke(t179964, NM(198), SITE(118775), t179965, uint32_t(2)); }); })}; invoke(t179962, NM(234), SITE(118776), t179963, uint32_t(2)); }); });
}
(void)({ const Value t179966 = g_79564; set(get(self, NM(110), SITE(118777)), NM(49), t179966, SITE(118778)); t179966; });
(void)({ const Value t179967 = get(self, NM(110), SITE(118779)); ({ const Value t179968[] = {p_79563}; invoke(t179967, NM(143), SITE(118780), t179968, uint32_t(1)); }); });
return undefined;
}
// function 106263
Value w13369(const Call& c) { (void)c;     Value __79592 = c[0]; Value i_79593 = c[1]; 
return Value(double(i32(num(i_79593)) & i32(1.0)));
}
// function 106556
Value w13382(const Call& c) { (void)c;     Value v_79646 = c[0]; 
return Value(Jround(num(v_79646)));
}
// seat 107403
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79754 = c[0]; Value x_79755 = c[1]; Value y_79756 = c[2]; Value t180274 = c[3]; if (t180274.undef()) t180274 = Value(1.0); Value s2_79757 = t180274; Value t180275 = c[4]; if (t180275.undef()) t180275 = Value(0.45); Value a2_79758 = t180275; 
return ({ const Value t180276 = P14_79754; ({ const Value t180277[] = {({ const Value t180278[] = {listed({Value((num(x_79755) - (11.0 * num(s2_79757)))), Value((num(y_79756) - (14.0 * num(s2_79757)))), Value(3.0)}), listed({add(x_79755, Value((11.0 * num(s2_79757)))), Value((num(y_79756) - (14.0 * num(s2_79757)))), Value(3.0)}), listed({add(x_79755, Value((9.0 * num(s2_79757)))), add(y_79756, Value((7.0 * num(s2_79757)))), Value(5.0)}), listed({Value((num(x_79755) - (9.0 * num(s2_79757)))), add(y_79756, Value((7.0 * num(s2_79757)))), Value(5.0)})}; call(G.pp_3412, undefined, t180278, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_79758}; invoke(t180276, NM(76), SITE(118908), t180277, uint32_t(3)); }); });
}
// back 107694
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79813 = c[0]; 
(void)({ const Value t180413[] = {P14_79813, TX(8324)}; call(G.line5_3436, undefined, t180413, uint32_t(2)); });
(void)({ const Value t180414 = P14_79813; ({ const Value t180415[] = {({ const Value t180416[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3415, undefined, t180416, uint32_t(5)); }), TX(1406), Value(0.75)}; invoke(t180414, NM(166), SITE(118951), t180415, uint32_t(3)); }); });
(void)({ const Value t180417 = P14_79813; ({ const Value t180418[] = {({ const Value t180419[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3415, undefined, t180419, uint32_t(5)); }), TX(2434)}; invoke(t180417, NM(166), SITE(118952), t180418, uint32_t(2)); }); });
(void)({ const Value t180420 = P14_79813; ({ const Value t180421[] = {({ const Value t180422[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3413, undefined, t180422, uint32_t(5)); }), TX(8325)}; invoke(t180420, NM(76), SITE(118953), t180421, uint32_t(2)); }); });
(void)({ const Value t180423[] = {P14_79813, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8326), Value(true), Value(2.4), TX(8325)}; call(G.lam_6156, undefined, t180423, uint32_t(6)); });
(void)({ const Value t180424 = P14_79813; ({ const Value t180425[] = {TX(1411), ({ const Value t180426[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3413, undefined, t180426, uint32_t(5)); })}; invoke(t180424, NM(225), SITE(118954), t180425, uint32_t(2)); }); });
(void)({ const Value t180427 = P14_79813; ({ const Value t180428[] = {({ const Value t180429[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3413, undefined, t180429, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t180427, NM(166), SITE(118955), t180428, uint32_t(3)); }); });
return undefined;
}
// nose 108931
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80023 = c[0]; 
Value d_80024 = ({ const Value t181743[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3413, undefined, t181743, uint32_t(5)); });
(void)({ const Value t181744[] = {P14_80023, d_80024, Value(74.0), Value(92.0)}; call(G.hole2_3438, undefined, t181744, uint32_t(4)); });
(void)({ const Value t181745[] = {P14_80023, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2448), Value(0.8), Value(1.2)}; call(G.slats_3437, undefined, t181745, uint32_t(9)); });
(void)({ const Value t181746 = P14_80023; ({ const Value t181747[] = {d_80024, Value(1.0), TX(2466), Value(0.7)}; invoke(t181746, NM(168), SITE(119319), t181747, uint32_t(4)); }); });
(void)({ const Value t181748 = P14_80023; ({ const Value t181749[] = {TX(173), ({ const Value t181750[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3413, undefined, t181750, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t181748, NM(225), SITE(119320), t181749, uint32_t(3)); }); });
(void)({ const Value t181751 = P14_80023; ({ const Value t181752[] = {({ const Value t181753[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3413, undefined, t181753, uint32_t(5)); }), Value(1.0), TX(2434), Value(0.9)}; invoke(t181751, NM(1753), SITE(119321), t181752, uint32_t(4)); }); });
(void)({ const Value t181754 = P14_80023; ({ const Value t181755[] = {TX(1838), ({ const Value t181756[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3413, undefined, t181756, uint32_t(5)); })}; invoke(t181754, NM(225), SITE(119322), t181755, uint32_t(2)); }); });
for (Walk t181757(listed({Value(70.0), Value(84.0), Value(97.0)})); t181757.next();) { Value y_80025 = t181757.now();
(void)({ const Value t181758 = P14_80023; ({ const Value t181759[] = {glue({TX(8421), y_80025, TX(8422), y_80025}), Value(3.0), TX(2434), Value(1.0)}; invoke(t181758, NM(168), SITE(119323), t181759, uint32_t(4)); }); });
}
for (Walk t181760(listed({Value(50.0), Value(26.0)})); t181760.next();) { Value x_80026 = t181760.now();
(void)({ const Value t181761 = P14_80023; ({ const Value t181762[] = {glue({TX(1625), x_80026, TX(8423), x_80026, TX(8424)}), Value(3.2), TX(2434), Value(1.0)}; invoke(t181761, NM(1753), SITE(119324), t181762, uint32_t(4)); }); });
}
for (Walk t181763(listed({Value(70.6), Value(84.6), Value(97.6)})); t181763.next();) { Value y_80027 = t181763.now();
(void)({ const Value t181764 = P14_80023; ({ const Value t181765[] = {glue({TX(8421), y_80027, TX(8422), y_80027}), Value(0.6), TX(2448), Value(0.6)}; invoke(t181764, NM(168), SITE(119325), t181765, uint32_t(4)); }); });
}
return undefined;
}
// first 108954
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80028 = c[0]; Value back4_80029 = c[1]; 
Value t_80030 = TX(8425);
if (truthy(back4_80029)) {
(void)({ const Value t181766[] = {P14_80028, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2434), Value(true)}; call(G.ears2_3429, undefined, t181766, uint32_t(7)); });
}
(void)({ const Value t181767 = P14_80028; ({ const Value t181768[] = {TX(8426), Value(2.6), TX(2434), Value(1.0)}; invoke(t181767, NM(1753), SITE(119326), t181768, uint32_t(4)); }); });
Value men_80031 = (truthy(back4_80029) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_80032 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t181769 = men_80031; ({ const Value t181770[] = {Value(function(w13520, "", 2, {P14_80028, back4_80029, hats_80032}, 2))}; invoke(t181769, NM(12), SITE(119327), t181770, uint32_t(1)); }); });
if (truthy(back4_80029)) {
for (Walk t181771(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t181771.next();) { Value x_80038 = t181771.now();
{
(void)({ const Value t181772 = P14_80028; ({ const Value t181773[] = {({ const Value t181774[] = {Value((num(x_80038) - 22.0)), Value(136.0), add(x_80038, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3413, undefined, t181774, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t181772, NM(166), SITE(119328), t181773, uint32_t(2)); }); });
(void)({ const Value t181775 = P14_80028; ({ const Value t181776[] = {({ const Value t181777[] = {Value((num(x_80038) - 22.0)), Value(136.0), add(x_80038, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3413, undefined, t181777, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t181775, NM(201), SITE(119329), t181776, uint32_t(4)); }); });
}
}
}
(void)({ const Value t181778 = P14_80028; ({ const Value t181779[] = {t_80030, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t181778, NM(166), SITE(119330), t181779, uint32_t(2)); }); });
(void)({ const Value t181780 = P14_80028; ({ const Value t181781[] = {t_80030, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181780, NM(201), SITE(119331), t181781, uint32_t(4)); }); });
(void)({ const Value t181782 = P14_80028; ({ const Value t181783[] = {t_80030, Value(0.5), TX(1414), Value(0.5)}; invoke(t181782, NM(168), SITE(119332), t181783, uint32_t(4)); }); });
return undefined;
}
// first 109198
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80074 = c[0]; 
(void)({ const Value t182113 = P14_80074; ({ const Value t182114[] = {({ const Value t182115[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3415, undefined, t182115, uint32_t(5)); }), TX(2466)}; invoke(t182113, NM(166), SITE(119427), t182114, uint32_t(2)); }); });
(void)({ const Value t182116 = P14_80074; ({ const Value t182117[] = {({ const Value t182118[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3415, undefined, t182118, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t182116, NM(201), SITE(119428), t182117, uint32_t(4)); }); });
return undefined;
}
// nose 109699
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80160 = c[0]; 
(void)({ const Value t182600 = P14_80160; ({ const Value t182601[] = {({ const Value t182602[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3413, undefined, t182602, uint32_t(4)); }), TX(2434)}; invoke(t182600, NM(76), SITE(119556), t182601, uint32_t(2)); }); });
{ double x_80161 = 8.0;
for (; (x_80161 < 112.0); (void)(x_80161 = (x_80161 + 15.0))) {
(void)({ const Value t182604 = P14_80160; ({ const Value t182605[] = {({ const Value t182606[] = {Value(x_80161), Value(146.0), Value((x_80161 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3413, undefined, t182606, uint32_t(5)); }), TX(1414), Value(0.18)}; invoke(t182604, NM(76), SITE(119557), t182605, uint32_t(3)); }); });
} }
(void)({ const Value t182607 = P14_80160; ({ const Value t182608[] = {({ const Value t182609[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3414, undefined, t182609, uint32_t(4)); }), TX(1414)}; invoke(t182607, NM(76), SITE(119558), t182608, uint32_t(2)); }); });
(void)({ const Value t182610 = P14_80160; ({ const Value t182611[] = {({ const Value t182612[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3414, undefined, t182612, uint32_t(4)); }), TX(1414)}; invoke(t182610, NM(76), SITE(119559), t182611, uint32_t(2)); }); });
return undefined;
}
// lid 110161
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80234 = c[0]; 
(void)({ const Value t182977 = P14_80234; ({ const Value t182978[] = {({ const Value t182979[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3413, undefined, t182979, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t182977, NM(166), SITE(119675), t182978, uint32_t(3)); }); });
return undefined;
}
// function 110631
Value w13655(const Call& c) { (void)c;   const Value dx_80339 = c.fn->held_()[0]; const Value y_80340 = c.fn->held_()[1];  Value p_80346 = c[0]; 
return glue({add(element(p_80346, 0.0), dx_80339), TX(25), add(element(p_80346, 1.0), y_80340)});
}
// back 110737
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80357 = c[0]; 
(void)f4355(P14_80357);
(void)({ const Value t183576[] = {P14_80357, ({ const Value t183577[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3412, undefined, t183577, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one5_3456, undefined, t183576, uint32_t(5)); });
(void)({ const Value t183578[] = {P14_80357, ({ const Value t183579[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3413, undefined, t183579, uint32_t(4)); }), Value(function(w13663, "", 0, {P14_80357}, 2))}; call(G.inside9_3420, undefined, t183578, uint32_t(3)); });
(void)({ const Value t183580 = P14_80357; ({ const Value t183581[] = {TX(8516), Value(2.2), TX(1414), Value(1.0)}; invoke(t183580, NM(168), SITE(119861), t183581, uint32_t(4)); }); });
(void)({ const Value t183582 = P14_80357; ({ const Value t183583[] = {({ const Value t183584[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3413, undefined, t183584, uint32_t(5)); }), TX(2434)}; invoke(t183582, NM(166), SITE(119862), t183583, uint32_t(2)); }); });
(void)({ const Value t183585 = P14_80357; ({ const Value t183586[] = {({ const Value t183587[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3413, undefined, t183587, uint32_t(5)); }), TX(1414)}; invoke(t183585, NM(76), SITE(119863), t183586, uint32_t(2)); }); });
(void)({ const Value t183588 = P14_80357; ({ const Value t183589[] = {({ const Value t183590[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3413, undefined, t183590, uint32_t(5)); }), TX(1578), Value(0.8)}; invoke(t183588, NM(76), SITE(119864), t183589, uint32_t(3)); }); });
Value F6_80358 = ({ const Value t183591[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3413, undefined, t183591, uint32_t(5)); });
(void)({ const Value t183592 = P14_80357; ({ const Value t183593[] = {F6_80358, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t183592, NM(166), SITE(119865), t183593, uint32_t(2)); }); });
(void)({ const Value t183594 = P14_80357; ({ const Value t183595[] = {F6_80358, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t183594, NM(201), SITE(119866), t183595, uint32_t(4)); }); });
for (Walk t183596(listed({Value(34.0)})); t183596.next();) { Value x_80359 = t183596.now();
{
(void)({ const Value t183597 = P14_80357; ({ const Value t183598[] = {glue({TX(1625), x_80359, TX(8517), add(x_80359, Value(10.0)), TX(8518)}), Value(5.0), TX(2447), Value(1.0)}; invoke(t183597, NM(1753), SITE(119867), t183598, uint32_t(4)); }); });
(void)({ const Value t183599 = P14_80357; ({ const Value t183600[] = {glue({TX(1625), add(x_80359, Value(1.6)), TX(8517), add(x_80359, Value(11.6)), TX(8518)}), Value(1.2), TX(1414), Value(0.5)}; invoke(t183599, NM(1753), SITE(119868), t183600, uint32_t(4)); }); });
(void)({ const Value t183601 = P14_80357; ({ const Value t183602[] = {({ const Value t183603[] = {add(x_80359, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3414, undefined, t183603, uint32_t(3)); }), TX(2434)}; invoke(t183601, NM(76), SITE(119869), t183602, uint32_t(2)); }); });
}
}
(void)({ const Value t183604 = P14_80357; ({ const Value t183605[] = {({ const Value t183606[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3414, undefined, t183606, uint32_t(3)); }), TX(2447)}; invoke(t183604, NM(166), SITE(119870), t183605, uint32_t(2)); }); });
(void)({ const Value t183607 = P14_80357; ({ const Value t183608[] = {({ const Value t183609[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3414, undefined, t183609, uint32_t(3)); }), TX(1414)}; invoke(t183607, NM(166), SITE(119871), t183608, uint32_t(2)); }); });
(void)({ const Value t183610 = P14_80357; ({ const Value t183611[] = {TX(8519), Value(5.0), TX(2447), Value(1.0)}; invoke(t183610, NM(168), SITE(119872), t183611, uint32_t(4)); }); });
(void)({ const Value t183612 = P14_80357; ({ const Value t183613[] = {TX(8520), Value(1.2), TX(1414), Value(0.5)}; invoke(t183612, NM(168), SITE(119873), t183613, uint32_t(4)); }); });
(void)({ const Value t183614 = P14_80357; ({ const Value t183615[] = {({ const Value t183616[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3414, undefined, t183616, uint32_t(3)); }), TX(2434)}; invoke(t183614, NM(166), SITE(119874), t183615, uint32_t(2)); }); });
(void)({ const Value t183617 = P14_80357; ({ const Value t183618[] = {({ const Value t183619[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3413, undefined, t183619, uint32_t(5)); }), TX(2447)}; invoke(t183617, NM(166), SITE(119875), t183618, uint32_t(2)); }); });
(void)({ const Value t183620 = P14_80357; ({ const Value t183621[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t183620, NM(547), SITE(119876), t183621, uint32_t(4)); }); });
(void)({ const Value t183622 = P14_80357; ({ const Value t183623[] = {({ const Value t183624[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3413, undefined, t183624, uint32_t(5)); }), TX(1414)}; invoke(t183622, NM(76), SITE(119877), t183623, uint32_t(2)); }); });
(void)({ const Value t183625 = P14_80357; ({ const Value t183626[] = {TX(23), ({ const Value t183627[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3413, undefined, t183627, uint32_t(5)); })}; invoke(t183625, NM(225), SITE(119878), t183626, uint32_t(2)); }); });
(void)({ const Value t183628 = P14_80357; ({ const Value t183629[] = {TX(1838), ({ const Value t183630[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3413, undefined, t183630, uint32_t(5)); })}; invoke(t183628, NM(225), SITE(119879), t183629, uint32_t(2)); }); });
(void)({ const Value t183631[] = {P14_80357, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3458, undefined, t183631, uint32_t(7)); });
return undefined;
}
// back 111427
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80494 = c[0]; 
(void)({ const Value t184573 = P14_80494; ({ const Value t184574[] = {({ const Value t184575[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3413, undefined, t184575, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t184573, NM(166), SITE(120209), t184574, uint32_t(2)); }); });
(void)({ const Value t184576 = P14_80494; ({ const Value t184577[] = {({ const Value t184578[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3413, undefined, t184578, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t184576, NM(201), SITE(120210), t184577, uint32_t(4)); }); });
(void)({ const Value t184579 = P14_80494; ({ const Value t184580[] = {({ const Value t184581[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3413, undefined, t184581, uint32_t(4)); }), TX(2447)}; invoke(t184579, NM(166), SITE(120211), t184580, uint32_t(2)); }); });
(void)({ const Value t184582 = P14_80494; ({ const Value t184583[] = {({ const Value t184584[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3413, undefined, t184584, uint32_t(5)); }), TX(1413)}; invoke(t184582, NM(76), SITE(120212), t184583, uint32_t(2)); }); });
(void)({ const Value t184585 = P14_80494; ({ const Value t184586[] = {({ const Value t184587[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3413, undefined, t184587, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184585, NM(76), SITE(120213), t184586, uint32_t(3)); }); });
(void)({ const Value t184588[] = {P14_80494, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(8596), Value(true), Value(1.8), TX(1413)}; call(G.lam_6156, undefined, t184588, uint32_t(6)); });
Value st4_80495 = ({ const Value t184589[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3413, undefined, t184589, uint32_t(5)); });
(void)({ const Value t184590 = P14_80494; ({ const Value t184591[] = {st4_80495, TX(2466)}; invoke(t184590, NM(166), SITE(120214), t184591, uint32_t(2)); }); });
(void)({ const Value t184592 = P14_80494; ({ const Value t184593[] = {st4_80495, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184592, NM(201), SITE(120215), t184593, uint32_t(4)); }); });
{ double x_80496 = 6.0;
for (; (x_80496 < 50.0); (void)(x_80496 = (x_80496 + 8.0))) {
(void)({ const Value t184595 = P14_80494; ({ const Value t184596[] = {glue({TX(1625), Value(x_80496), TX(8597), Value(x_80496), TX(8598)}), Value(0.8), TX(1414), Value(0.5)}; invoke(t184595, NM(1753), SITE(120216), t184596, uint32_t(4)); }); });
} }
(void)({ const Value t184597 = P14_80494; ({ const Value t184598[] = {TX(8599), Value(2.6), TX(2466), Value(1.0)}; invoke(t184597, NM(1753), SITE(120217), t184598, uint32_t(4)); }); });
(void)({ const Value t184599 = P14_80494; ({ const Value t184600[] = {({ const Value t184601[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3413, undefined, t184601, uint32_t(5)); }), TX(2466)}; invoke(t184599, NM(166), SITE(120218), t184600, uint32_t(2)); }); });
(void)({ const Value t184602 = P14_80494; ({ const Value t184603[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t184602, NM(547), SITE(120219), t184603, uint32_t(4)); }); });
(void)({ const Value t184604 = P14_80494; ({ const Value t184605[] = {TX(8600), Value(2.6), TX(1413), Value(1.0)}; invoke(t184604, NM(1753), SITE(120220), t184605, uint32_t(4)); }); });
(void)({ const Value t184606 = P14_80494; ({ const Value t184607[] = {TX(8601), Value(0.7), TX(1414), Value(0.5)}; invoke(t184606, NM(1753), SITE(120221), t184607, uint32_t(4)); }); });
(void)({ const Value t184608[] = {P14_80494, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3428, undefined, t184608, uint32_t(4)); });
return undefined;
}
// back 111579
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80524 = c[0]; 
(void)({ const Value t184748[] = {P14_80524, ({ const Value t184749[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3415, undefined, t184749, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one5_3456, undefined, t184748, uint32_t(5)); });
(void)({ const Value t184750[] = {P14_80524, ({ const Value t184751[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3415, undefined, t184751, uint32_t(7)); }), Value(function(w13710, "", 0, {P14_80524}, 2))}; call(G.inside9_3420, undefined, t184750, uint32_t(3)); });
(void)({ const Value t184752 = P14_80524; ({ const Value t184753[] = {({ const Value t184754[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3415, undefined, t184754, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t184752, NM(166), SITE(120274), t184753, uint32_t(2)); }); });
(void)({ const Value t184755[] = {P14_80524, TX(23), ({ const Value t184756[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3413, undefined, t184756, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184755, uint32_t(3)); });
(void)({ const Value t184757[] = {P14_80524, TX(1838), ({ const Value t184758[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3413, undefined, t184758, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184757, uint32_t(3)); });
(void)({ const Value t184759 = P14_80524; ({ const Value t184760[] = {TX(1411), ({ const Value t184761[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3413, undefined, t184761, uint32_t(5)); })}; invoke(t184759, NM(225), SITE(120275), t184760, uint32_t(2)); }); });
(void)({ const Value t184762[] = {P14_80524, Value(25.0), Value(48.0), TX(2448), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6159, undefined, t184762, uint32_t(7)); });
(void)({ const Value t184763 = P14_80524; ({ const Value t184764[] = {({ const Value t184765[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3415, undefined, t184765, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.7)}; invoke(t184763, NM(168), SITE(120276), t184764, uint32_t(4)); }); });
(void)({ const Value t184766 = P14_80524; ({ const Value t184767[] = {({ const Value t184768[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3413, undefined, t184768, uint32_t(5)); }), TX(2479)}; invoke(t184766, NM(166), SITE(120277), t184767, uint32_t(2)); }); });
(void)({ const Value t184769 = P14_80524; ({ const Value t184770[] = {({ const Value t184771[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3413, undefined, t184771, uint32_t(5)); }), TX(1578), Value(0.6)}; invoke(t184769, NM(76), SITE(120278), t184770, uint32_t(3)); }); });
(void)({ const Value t184772 = P14_80524; ({ const Value t184773[] = {TX(2459), ({ const Value t184774[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3413, undefined, t184774, uint32_t(5)); })}; invoke(t184772, NM(225), SITE(120279), t184773, uint32_t(2)); }); });
return undefined;
}
// function 112269
Value w13776(const Call& c) { (void)c;   const Value P14_80653 = c.fn->held_()[0];   
return f4348(P14_80653, 98.0, 112.0, 90.0);
}
// dash 113037
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80825 = c[0]; 
(void)({ const Value t186930 = P14_80825; ({ const Value t186931[] = {({ const Value t186932[] = {TX(8973)}; call(G.s_3542, undefined, t186932, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t186930, NM(166), SITE(120975), t186931, uint32_t(2)); }); });
(void)({ const Value t186933 = P14_80825; ({ const Value t186934[] = {({ const Value t186935[] = {TX(8974)}; call(G.s_3542, undefined, t186935, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t186933, NM(201), SITE(120976), t186934, uint32_t(4)); }); });
(void)({ const Value t186936 = P14_80825; ({ const Value t186937[] = {({ const Value t186938[] = {TX(8975)}; call(G.s_3542, undefined, t186938, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t186936, NM(168), SITE(120977), t186937, uint32_t(4)); }); });
(void)({ const Value t186939 = P14_80825; ({ const Value t186940[] = {({ const Value t186941[] = {TX(8976)}; call(G.s_3542, undefined, t186941, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t186939, NM(168), SITE(120978), t186940, uint32_t(4)); }); });
(void)({ const Value t186942 = P14_80825; ({ const Value t186943[] = {({ const Value t186944[] = {TX(8977)}; call(G.s_3542, undefined, t186944, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186942, NM(168), SITE(120979), t186943, uint32_t(4)); }); });
(void)({ const Value t186945 = P14_80825; ({ const Value t186946[] = {({ const Value t186947[] = {TX(8978)}; call(G.s_3542, undefined, t186947, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186945, NM(168), SITE(120980), t186946, uint32_t(4)); }); });
(void)({ const Value t186948 = P14_80825; ({ const Value t186949[] = {({ const Value t186950[] = {TX(8979)}; call(G.s_3542, undefined, t186950, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t186948, NM(166), SITE(120981), t186949, uint32_t(2)); }); });
for (Walk t186951(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t186951.next();) { const Value t186952 = listOf(t186951.now()); Value x_80827 = element(t186952, 0.0); Value y_80828 = element(t186952, 1.0); Value t186953 = element(t186952, 2.0); if (t186953.undef()) t186953 = Value(1.0); Value z_80829 = t186953;
{

Value A3_80831 = f13816(TX(8980), x_80827, z_80829, y_80828);
(void)({ const Value t186954 = P14_80825; ({ const Value t186955[] = {A3_80831, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t186954, NM(166), SITE(120982), t186955, uint32_t(2)); }); });
(void)({ const Value t186956 = P14_80825; ({ const Value t186957[] = {A3_80831, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t186956, NM(201), SITE(120983), t186957, uint32_t(4)); }); });
Value C4_80832 = f13816(TX(8981), x_80827, z_80829, y_80828);
(void)({ const Value t186958 = P14_80825; ({ const Value t186959[] = {C4_80832, TX(1414)}; invoke(t186958, NM(166), SITE(120984), t186959, uint32_t(2)); }); });
(void)({ const Value t186960 = P14_80825; ({ const Value t186961[] = {C4_80832, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t186960, NM(168), SITE(120985), t186961, uint32_t(4)); }); });
{ double i_80838 = 0.0;
for (; (i_80838 < 4.0); (i_80838 = (i_80838 + 1.0))) {
(void)({ const Value t186963 = P14_80825; ({ const Value t186964[] = {glue({TX(1625), Value((num(x_80827) - (((i_80838 > 2.0) ? 8.2 : 9.0) * num(z_80829)))), TX(25), Value((num(y_80828) - ((28.0 + (i_80838 * 1.9)) * num(z_80829)))), TX(8728), add(x_80827, Value((((i_80838 > 2.0) ? 8.2 : 9.0) * num(z_80829))))}), Value((0.5 * num(z_80829))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t186963, NM(168), SITE(120986), t186964, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t186965 = P14_80825; ({ const Value t186966[] = {({ const Value t186967[] = {TX(8982)}; call(G.s_3542, undefined, t186967, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t186965, NM(166), SITE(120987), t186966, uint32_t(2)); }); });
(void)({ const Value t186968 = P14_80825; ({ const Value t186969[] = {({ const Value t186970[] = {TX(8983)}; call(G.s_3542, undefined, t186970, uint32_t(1)); }), TX(1414)}; invoke(t186968, NM(166), SITE(120988), t186969, uint32_t(2)); }); });
for (Walk t186971(listed({Value(60.4), Value(68.0), Value(75.6)})); t186971.next();) { Value x_80839 = t186971.now();
(void)({ const Value t186972 = P14_80825; ({ const Value t186973[] = {glue({TX(1625), Value((num(x_80839) - 2.4)), TX(8984), add(x_80839, Value(2.4)), TX(8985)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t186972, NM(168), SITE(120989), t186973, uint32_t(4)); }); });
}
(void)({ const Value t186974 = P14_80825; ({ const Value t186975[] = {({ const Value t186976[] = {TX(8986)}; call(G.s_3542, undefined, t186976, uint32_t(1)); }), TX(1414)}; invoke(t186974, NM(166), SITE(120990), t186975, uint32_t(2)); }); });
{ double i_80840 = 0.0;
for (; (i_80840 < 7.0); (i_80840 = (i_80840 + 1.0))) {
{
(void)({ const Value t186978 = P14_80825; ({ const Value t186979[] = {({ const Value t186980[] = {Value((53.4 + (i_80840 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3546, undefined, t186980, uint32_t(5)); }), ((i_80840 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2447))}; invoke(t186978, NM(166), SITE(120991), t186979, uint32_t(2)); }); });
(void)({ const Value t186981 = P14_80825; ({ const Value t186982[] = {({ const Value t186983[] = {Value((53.4 + (i_80840 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3546, undefined, t186983, uint32_t(5)); }), TX(1414), Value(0.35)}; invoke(t186981, NM(166), SITE(120992), t186982, uint32_t(3)); }); });
}
} }
{ double i_80841 = 0.0;
for (; (i_80841 < 5.0); (i_80841 = (i_80841 + 1.0))) {
{
(void)({ const Value t186985 = P14_80825; ({ const Value t186986[] = {({ const Value t186987[] = {Value(((-62.0) + (i_80841 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3546, undefined, t186987, uint32_t(5)); }), TX(1414)}; invoke(t186985, NM(166), SITE(120993), t186986, uint32_t(2)); }); });
(void)({ const Value t186988 = P14_80825; ({ const Value t186989[] = {({ const Value t186990[] = {Value(((-62.0) + (i_80841 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3546, undefined, t186990, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t186988, NM(168), SITE(120994), t186989, uint32_t(4)); }); });
}
} }
Value H6_80826 = ({ const Value t186991[] = {TX(8987)}; call(G.m_3543, undefined, t186991, uint32_t(1)); });
(void)({ const Value t186992 = P14_80825; ({ const Value t186993[] = {H6_80826, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t186992, NM(166), SITE(120995), t186993, uint32_t(2)); }); });
(void)({ const Value t186994 = P14_80825; ({ const Value t186995[] = {H6_80826, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t186994, NM(201), SITE(120996), t186995, uint32_t(4)); }); });
(void)({ const Value t186996 = P14_80825; ({ const Value t186997[] = {H6_80826, Value(0.35), TX(1414), Value(0.7)}; invoke(t186996, NM(168), SITE(120997), t186997, uint32_t(4)); }); });
(void)({ const Value t186998 = P14_80825; ({ const Value t186999[] = {({ const Value t187000[] = {TX(8988)}; call(G.m_3543, undefined, t187000, uint32_t(1)); }), TX(1414)}; invoke(t186998, NM(166), SITE(120998), t186999, uint32_t(2)); }); });
(void)({ const Value t187001 = P14_80825; ({ const Value t187002[] = {({ const Value t187003[] = {TX(8989)}; call(G.s_3542, undefined, t187003, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t187001, NM(1753), SITE(120999), t187002, uint32_t(4)); }); });
(void)({ const Value t187004 = P14_80825; ({ const Value t187005[] = {({ const Value t187006[] = {TX(8990)}; call(G.m_3543, undefined, t187006, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t187004, NM(166), SITE(121000), t187005, uint32_t(2)); }); });
(void)({ const Value t187007 = P14_80825; ({ const Value t187008[] = {({ const Value t187009[] = {TX(8902)}; call(G.s_3542, undefined, t187009, uint32_t(1)); }), TX(1414)}; invoke(t187007, NM(166), SITE(121001), t187008, uint32_t(2)); }); });
(void)({ const Value t187010 = P14_80825; ({ const Value t187011[] = {({ const Value t187012[] = {TX(8991)}; call(G.s_3542, undefined, t187012, uint32_t(1)); }), TX(1414)}; invoke(t187010, NM(166), SITE(121002), t187011, uint32_t(2)); }); });
(void)({ const Value t187013 = P14_80825; ({ const Value t187014[] = {({ const Value t187015[] = {TX(8992)}; call(G.s_3542, undefined, t187015, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t187013, NM(166), SITE(121003), t187014, uint32_t(2)); }); });
return undefined;
}
// front 115680
Value w13927(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81571 = c[0]; 
(void)({ const Value t192381 = P14_81571; ({ const Value t192382[] = {({ const Value t192383[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3572, undefined, t192383, uint32_t(4)); }), TX(1414)}; invoke(t192381, NM(166), SITE(122833), t192382, uint32_t(2)); }); });
(void)({ const Value t192384 = P14_81571; ({ const Value t192385[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t192384, NM(518), SITE(122834), t192385, uint32_t(3)); }); });
(void)({ const Value t192386 = P14_81571; ({ const Value t192387[] = {({ const Value t192388[] = {TX(9988)}; call(G.half2_3567, undefined, t192388, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2434)})})}; invoke(t192386, NM(201), SITE(122835), t192387, uint32_t(4)); }); });
(void)({ const Value t192389[] = {P14_81571, ({ const Value t192390[] = {G.E59f_3607}; call(G.half2_3567, undefined, t192390, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3574, undefined, t192389, uint32_t(6)); });
(void)({ const Value t192391[] = {P14_81571, ({ const Value t192392[] = {TX(9989)}; call(G.half2_3567, undefined, t192392, uint32_t(1)); }), ({ const Value t192393[] = {TX(9990)}; call(G.half2_3567, undefined, t192393, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3576, undefined, t192391, uint32_t(5)); });
(void)({ const Value t192394 = P14_81571; ({ const Value t192395[] = {({ const Value t192396[] = {TX(9991)}; call(G.shut_3569, undefined, t192396, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192394, NM(76), SITE(122836), t192395, uint32_t(3)); }); });
(void)({ const Value t192397 = P14_81571; ({ const Value t192398[] = {({ const Value t192399[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3572, undefined, t192399, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t192397, NM(166), SITE(122837), t192398, uint32_t(3)); }); });
(void)({ const Value t192400 = P14_81571; ({ const Value t192401[] = {({ const Value t192402[] = {TX(9992)}; call(G.run4_3570, undefined, t192402, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192400, NM(168), SITE(122838), t192401, uint32_t(4)); }); });
(void)({ const Value t192403 = P14_81571; ({ const Value t192404[] = {({ const Value t192405[] = {TX(9993)}; call(G.run4_3570, undefined, t192405, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192403, NM(168), SITE(122839), t192404, uint32_t(4)); }); });
(void)({ const Value t192406 = P14_81571; ({ const Value t192407[] = {({ const Value t192408[] = {TX(9994)}; call(G.half2_3567, undefined, t192408, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1345), Value(0.4)}), listed({Value(0.45), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t192406, NM(201), SITE(122840), t192407, uint32_t(4)); }); });
(void)({ const Value t192409 = P14_81571; ({ const Value t192410[] = {({ const Value t192411[] = {TX(9995)}; call(G.run4_3570, undefined, t192411, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t192409, NM(1753), SITE(122841), t192410, uint32_t(4)); }); });
(void)({ const Value t192412 = P14_81571; ({ const Value t192413[] = {({ const Value t192414[] = {TX(9996)}; call(G.run4_3570, undefined, t192414, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.4)}; invoke(t192412, NM(1753), SITE(122842), t192413, uint32_t(4)); }); });
(void)({ const Value t192415 = P14_81571; ({ const Value t192416[] = {({ const Value t192417[] = {TX(9997)}; call(G.shut_3569, undefined, t192417, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192415, NM(1754), SITE(122843), t192416, uint32_t(4)); }); });
(void)({ const Value t192418 = P14_81571; ({ const Value t192419[] = {({ const Value t192420[] = {TX(9998)}; call(G.arch2_3568, undefined, t192420, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t192418, NM(168), SITE(122844), t192419, uint32_t(4)); }); });
(void)({ const Value t192421 = P14_81571; ({ const Value t192422[] = {({ const Value t192423[] = {TX(9999)}; call(G.half2_3567, undefined, t192423, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t192421, NM(166), SITE(122845), t192422, uint32_t(3)); }); });
Value o_81572 = TX(10000);
(void)({ const Value t192424 = P14_81571; ({ const Value t192425[] = {({ const Value t192426[] = {o_81572}; call(G.shut_3569, undefined, t192426, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t192424, NM(76), SITE(122846), t192425, uint32_t(3)); }); });
(void)({ const Value t192427 = P14_81571; ({ const Value t192428[] = {TX(8301), ({ const Value t192429[] = {TX(10001)}; call(G.shut_3569, undefined, t192429, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t192427, NM(225), SITE(122847), t192428, uint32_t(3)); }); });
(void)({ const Value t192430 = P14_81571; ({ const Value t192431[] = {TX(173), ({ const Value t192432[] = {TX(10002)}; call(G.shut_3569, undefined, t192432, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t192430, NM(225), SITE(122848), t192431, uint32_t(3)); }); });
(void)({ const Value t192433 = P14_81571; ({ const Value t192434[] = {({ const Value t192435[] = {TX(10002)}; call(G.shut_3569, undefined, t192435, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.26)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t192433, NM(1754), SITE(122849), t192434, uint32_t(4)); }); });
(void)({ const Value t192436 = P14_81571; ({ const Value t192437[] = {TX(1838), ({ const Value t192438[] = {TX(10003)}; call(G.shut_3569, undefined, t192438, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t192436, NM(225), SITE(122850), t192437, uint32_t(3)); }); });
for (Walk t192439(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t192439.next();) { Value x_81573 = t192439.now();
(void)({ const Value t192440 = P14_81571; ({ const Value t192441[] = {glue({TX(1625), x_81573, TX(10004)}), Value(0.25), TX(2434), Value(0.4)}; invoke(t192440, NM(1753), SITE(122851), t192441, uint32_t(4)); }); });
}
(void)({ const Value t192442 = P14_81571; ({ const Value t192443[] = {({ const Value t192444[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3571, undefined, t192444, uint32_t(3)); }), Value(0.35), TX(2434), Value(0.3)}; invoke(t192442, NM(1753), SITE(122852), t192443, uint32_t(4)); }); });
for (Walk t192445(listed({Value(36.0), Value(39.6)})); t192445.next();) { Value x_81574 = t192445.now();
(void)({ const Value t192446 = P14_81571; ({ const Value t192447[] = {glue({TX(1625), x_81574, TX(10005), Value((less(x_81574, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2434), Value(0.4)}; invoke(t192446, NM(1753), SITE(122853), t192447, uint32_t(4)); }); });
}
(void)({ const Value t192448 = P14_81571; ({ const Value t192449[] = {({ const Value t192450[] = {TX(10006)}; call(G.half2_3567, undefined, t192450, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.02)}), listed({Value(0.86), TX(1345), Value(0.42)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192448, NM(201), SITE(122854), t192449, uint32_t(4)); }); });
(void)({ const Value t192451 = P14_81571; ({ const Value t192452[] = {({ const Value t192453[] = {TX(10007)}; call(G.arch2_3568, undefined, t192453, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.8)}; invoke(t192451, NM(168), SITE(122855), t192452, uint32_t(4)); }); });
for (Walk t192454(listed({Value(53.6), Value(50.4), Value(47.0)})); t192454.next();) { Value y_81575 = t192454.now();
(void)({ const Value t192455 = P14_81571; ({ const Value t192456[] = {({ const Value t192457[] = {glue({TX(8913), y_81575, TX(10008), y_81575, TX(9983), Value((num(y_81575) - 1.0))})}; call(G.arch2_3568, undefined, t192457, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t192455, NM(168), SITE(122856), t192456, uint32_t(4)); }); });
}
(void)({ const Value t192458 = P14_81571; ({ const Value t192459[] = {({ const Value t192460[] = {TX(10009)}; call(G.half2_3567, undefined, t192460, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2434)}), listed({Value(0.5), TX(1414)}), listed({Value(1.0), TX(1414)})})}; invoke(t192458, NM(201), SITE(122857), t192459, uint32_t(4)); }); });
(void)({ const Value t192461 = P14_81571; ({ const Value t192462[] = {({ const Value t192463[] = {TX(10009)}; call(G.half2_3567, undefined, t192463, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t192461, NM(168), SITE(122858), t192462, uint32_t(4)); }); });
(void)({ const Value t192464 = P14_81571; ({ const Value t192465[] = {TX(10010), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t192464, NM(168), SITE(122859), t192465, uint32_t(4)); }); });
(void)({ const Value t192466 = P14_81571; ({ const Value t192467[] = {({ const Value t192468[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3571, undefined, t192468, uint32_t(3)); }), TX(1406)}; invoke(t192466, NM(76), SITE(122860), t192467, uint32_t(2)); }); });
(void)({ const Value t192469 = P14_81571; ({ const Value t192470[] = {({ const Value t192471[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3571, undefined, t192471, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1748), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t192469, NM(1754), SITE(122861), t192470, uint32_t(4)); }); });
(void)({ const Value t192472 = P14_81571; ({ const Value t192473[] = {({ const Value t192474[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3571, undefined, t192474, uint32_t(3)); }), TX(1414)}; invoke(t192472, NM(76), SITE(122862), t192473, uint32_t(2)); }); });
(void)({ const Value t192475 = P14_81571; ({ const Value t192476[] = {({ const Value t192477[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3571, undefined, t192477, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t192475, NM(76), SITE(122863), t192476, uint32_t(2)); }); });
(void)({ const Value t192478 = P14_81571; ({ const Value t192479[] = {({ const Value t192480[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3571, undefined, t192480, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t192478, NM(1754), SITE(122864), t192479, uint32_t(4)); }); });
(void)({ const Value t192481 = P14_81571; ({ const Value t192482[] = {TX(10011), Value(0.25), TX(2434), Value(0.5)}; invoke(t192481, NM(1753), SITE(122865), t192482, uint32_t(4)); }); });
(void)({ const Value t192483 = P14_81571; ({ const Value t192484[] = {({ const Value t192485[] = {TX(10012)}; call(G.shut_3569, undefined, t192485, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1414)})})}; invoke(t192483, NM(1754), SITE(122866), t192484, uint32_t(4)); }); });
(void)({ const Value t192486 = P14_81571; ({ const Value t192487[] = {({ const Value t192488[] = {TX(10012)}; call(G.shut_3569, undefined, t192488, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t192486, NM(1753), SITE(122867), t192487, uint32_t(4)); }); });
(void)({ const Value t192489 = P14_81571; ({ const Value t192490[] = {({ const Value t192491[] = {TX(10013)}; call(G.half2_3567, undefined, t192491, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192489, NM(201), SITE(122868), t192490, uint32_t(4)); }); });
(void)({ const Value t192492 = P14_81571; ({ const Value t192493[] = {({ const Value t192494[] = {TX(10014)}; call(G.arch2_3568, undefined, t192494, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t192492, NM(168), SITE(122869), t192493, uint32_t(4)); }); });
(void)({ const Value t192495 = P14_81571; ({ const Value t192496[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t192495, NM(547), SITE(122870), t192496, uint32_t(4)); }); });
(void)({ const Value t192497 = P14_81571; ({ const Value t192498[] = {({ const Value t192499[] = {TX(10015)}; call(G.run4_3570, undefined, t192499, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192497, NM(1753), SITE(122871), t192498, uint32_t(4)); }); });
return undefined;
}
// dash 115889
Value w13937(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81600 = c[0]; 
(void)({ const Value t192843 = P14_81600; ({ const Value t192844[] = {({ const Value t192845[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3572, undefined, t192845, uint32_t(5)); }), TX(1414)}; invoke(t192843, NM(166), SITE(122987), t192844, uint32_t(2)); }); });
(void)({ const Value t192846 = P14_81600; ({ const Value t192847[] = {({ const Value t192848[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3572, undefined, t192848, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t192846, NM(201), SITE(122988), t192847, uint32_t(4)); }); });
(void)({ const Value t192849 = P14_81600; ({ const Value t192850[] = {({ const Value t192851[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3572, undefined, t192851, uint32_t(4)); }), TX(1414)}; invoke(t192849, NM(166), SITE(122989), t192850, uint32_t(2)); }); });
Value d_81601 = ({ const Value t192852[] = {TX(10092)}; call(G.shut_3569, undefined, t192852, uint32_t(1)); });
(void)({ const Value t192853 = P14_81600; ({ const Value t192854[] = {d_81601, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t192853, NM(166), SITE(122990), t192854, uint32_t(2)); }); });
(void)({ const Value t192855 = P14_81600; ({ const Value t192856[] = {d_81601, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t192855, NM(201), SITE(122991), t192856, uint32_t(4)); }); });
(void)({ const Value t192857 = P14_81600; ({ const Value t192858[] = {({ const Value t192859[] = {TX(10093)}; call(G.shut_3569, undefined, t192859, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t192857, NM(201), SITE(122992), t192858, uint32_t(4)); }); });
(void)({ const Value t192860[] = {P14_81600, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_3580, undefined, t192860, uint32_t(7)); });
(void)({ const Value t192861 = P14_81600; ({ const Value t192862[] = {({ const Value t192863[] = {TX(10094)}; call(G.shut_3569, undefined, t192863, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t192861, NM(166), SITE(122993), t192862, uint32_t(2)); }); });
(void)({ const Value t192864 = P14_81600; ({ const Value t192865[] = {({ const Value t192866[] = {TX(10095)}; call(G.run4_3570, undefined, t192866, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t192864, NM(168), SITE(122994), t192865, uint32_t(4)); }); });
(void)({ const Value t192867 = P14_81600; ({ const Value t192868[] = {({ const Value t192869[] = {TX(10096)}; call(G.shut_3569, undefined, t192869, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t192867, NM(201), SITE(122995), t192868, uint32_t(4)); }); });
(void)({ const Value t192870[] = {P14_81600, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_3580, undefined, t192870, uint32_t(7)); });
(void)({ const Value t192871 = P14_81600; ({ const Value t192872[] = {({ const Value t192873[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3572, undefined, t192873, uint32_t(5)); }), TX(1414)}; invoke(t192871, NM(166), SITE(122996), t192872, uint32_t(2)); }); });
for (Walk t192874(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t192874.next();) { Value x_81602 = t192874.now();
(void)({ const Value t192875 = P14_81600; ({ const Value t192876[] = {({ const Value t192877[] = {x_81602, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3572, undefined, t192877, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t192875, NM(166), SITE(122997), t192876, uint32_t(2)); }); });
}
(void)({ const Value t192878 = P14_81600; ({ const Value t192879[] = {TX(10097), Value(0.4), TX(2448), Value(0.8)}; invoke(t192878, NM(168), SITE(122998), t192879, uint32_t(4)); }); });
(void)({ const Value t192880 = P14_81600; ({ const Value t192881[] = {({ const Value t192882[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3572, undefined, t192882, uint32_t(4)); }), TX(2466), Value(0.8)}; invoke(t192880, NM(166), SITE(122999), t192881, uint32_t(3)); }); });
(void)({ const Value t192883 = P14_81600; ({ const Value t192884[] = {({ const Value t192885[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3572, undefined, t192885, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t192883, NM(166), SITE(123000), t192884, uint32_t(2)); }); });
(void)({ const Value t192886 = P14_81600; ({ const Value t192887[] = {({ const Value t192888[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3572, undefined, t192888, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t192886, NM(166), SITE(123001), t192887, uint32_t(3)); }); });
(void)({ const Value t192889 = P14_81600; ({ const Value t192890[] = {({ const Value t192891[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3572, undefined, t192891, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t192889, NM(166), SITE(123002), t192890, uint32_t(2)); }); });
(void)({ const Value t192892 = P14_81600; ({ const Value t192893[] = {({ const Value t192894[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3572, undefined, t192894, uint32_t(5)); }), TX(22), Value(0.9)}; invoke(t192892, NM(166), SITE(123003), t192893, uint32_t(3)); }); });
(void)({ const Value t192895 = P14_81600; ({ const Value t192896[] = {({ const Value t192897[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t192897, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t192895, NM(166), SITE(123004), t192896, uint32_t(2)); }); });
(void)({ const Value t192898 = P14_81600; ({ const Value t192899[] = {({ const Value t192900[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t192900, uint32_t(5)); }), Value(0.35), TX(2448), Value(0.5)}; invoke(t192898, NM(168), SITE(123005), t192899, uint32_t(4)); }); });
(void)({ const Value t192901 = P14_81600; ({ const Value t192902[] = {({ const Value t192903[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t192903, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t192901, NM(166), SITE(123006), t192902, uint32_t(2)); }); });
(void)({ const Value t192904 = P14_81600; ({ const Value t192905[] = {({ const Value t192906[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t192906, uint32_t(5)); }), Value(0.35), TX(2448), Value(0.5)}; invoke(t192904, NM(168), SITE(123007), t192905, uint32_t(4)); }); });
(void)({ const Value t192907[] = {P14_81600, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_3580, undefined, t192907, uint32_t(7)); });
return undefined;
}
// rear 118140
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82079 = c[0]; 
Value D9_82080 = ({ const Value t196831[] = {G.B11_3642}; call(G.sym_3618, undefined, t196831, uint32_t(1)); });
(void)({ const Value t196832 = P14_82079; ({ const Value t196833[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t196832, NM(518), SITE(124443), t196833, uint32_t(3)); }); });
(void)({ const Value t196834[] = {P14_82079, Value(124.0), Value(13.0), Value(34.0)}; call(G.under5_3624, undefined, t196834, uint32_t(4)); });
(void)({ const Value t196835 = P14_82079; ({ const Value t196836[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t196835, NM(720), SITE(124444), t196836, uint32_t(3)); }); });
(void)({ const Value t196837 = P14_82079; ({ const Value t196838[] = {D9_82080}; invoke(t196837, NM(166), SITE(124445), t196838, uint32_t(1)); }); });
(void)({ const Value t196839[] = {P14_82079, D9_82080, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3622, undefined, t196839, uint32_t(5)); });
(void)({ const Value t196840[] = {P14_82079, D9_82080, Value(52.0), Value(57.0), Value(60.0), TX(1345), Value(0.5)}; call(G.band4_3623, undefined, t196840, uint32_t(7)); });
(void)({ const Value t196841[] = {P14_82079, D9_82080, Value(30.0), Value(38.0), Value(46.0), TX(1406), Value(0.3)}; call(G.band4_3623, undefined, t196841, uint32_t(7)); });
Value W8_82081 = TX(10870);
(void)({ const Value t196842[] = {P14_82079, W8_82081, TX(10871), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t196842, uint32_t(6)); });
(void)({ const Value t196843 = P14_82079; ({ const Value t196844[] = {W8_82081, Value(0.5), TX(2429), Value(0.7)}; invoke(t196843, NM(168), SITE(124446), t196844, uint32_t(4)); }); });
(void)({ const Value t196845 = P14_82079; ({ const Value t196846[] = {({ const Value t196847[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3620, undefined, t196847, uint32_t(4)); }), TX(1414)}; invoke(t196845, NM(166), SITE(124447), t196846, uint32_t(2)); }); });
(void)({ const Value t196848 = P14_82079; ({ const Value t196849[] = {TX(10872), Value(1.2), TX(1414), Value(1.0)}; invoke(t196848, NM(168), SITE(124448), t196849, uint32_t(4)); }); });
(void)({ const Value t196850 = P14_82079; ({ const Value t196851[] = {TX(10873), Value(0.8), TX(1414), Value(1.0)}; invoke(t196850, NM(168), SITE(124449), t196851, uint32_t(4)); }); });
(void)({ const Value t196852 = P14_82079; ({ const Value t196853[] = {TX(10874), Value(0.5), TX(1406), Value(0.5)}; invoke(t196852, NM(1753), SITE(124450), t196853, uint32_t(4)); }); });
(void)({ const Value t196854 = P14_82079; ({ const Value t196855[] = {TX(10875), Value(0.5), TX(2429), Value(0.8)}; invoke(t196854, NM(1753), SITE(124451), t196855, uint32_t(4)); }); });
(void)({ const Value t196856 = P14_82079; ({ const Value t196857[] = {TX(10876), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1406), Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t196856, NM(1754), SITE(124452), t196857, uint32_t(4)); }); });
(void)({ const Value t196858 = P14_82079; ({ const Value t196859[] = {({ const Value t196860[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3621, undefined, t196860, uint32_t(5)); }), TX(1414)}; invoke(t196858, NM(166), SITE(124453), t196859, uint32_t(2)); }); });
(void)({ const Value t196861 = P14_82079; ({ const Value t196862[] = {TX(1411), ({ const Value t196863[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3621, undefined, t196863, uint32_t(5)); })}; invoke(t196861, NM(225), SITE(124454), t196862, uint32_t(2)); }); });
(void)({ const Value t196864 = P14_82079; ({ const Value t196865[] = {({ const Value t196866[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3620, undefined, t196866, uint32_t(3)); }), TX(1414)}; invoke(t196864, NM(166), SITE(124455), t196865, uint32_t(2)); }); });
(void)({ const Value t196867 = P14_82079; ({ const Value t196868[] = {({ const Value t196869[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3620, undefined, t196869, uint32_t(3)); }), TX(2466), Value(0.7)}; invoke(t196867, NM(166), SITE(124456), t196868, uint32_t(3)); }); });
Value T4_82082 = ({ const Value t196870[] = {TX(10877)}; call(G.sym_3618, undefined, t196870, uint32_t(1)); });
(void)({ const Value t196871 = P14_82079; ({ const Value t196872[] = {T4_82082, TX(1414)}; invoke(t196871, NM(166), SITE(124457), t196872, uint32_t(2)); }); });
(void)({ const Value t196873 = P14_82079; ({ const Value t196874[] = {T4_82082, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2448), Value(0.1)}), listed({Value(0.8), TX(2448), Value(0.12)}), listed({Value(1.0), TX(2448), Value(0.5)})})}; invoke(t196873, NM(201), SITE(124458), t196874, uint32_t(4)); }); });
(void)({ const Value t196875 = P14_82079; ({ const Value t196876[] = {T4_82082, Value(0.5), TX(2429), Value(0.8)}; invoke(t196875, NM(168), SITE(124459), t196876, uint32_t(4)); }); });
(void)({ const Value t196877 = P14_82079; ({ const Value t196878[] = {({ const Value t196879[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3621, undefined, t196879, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t196877, NM(166), SITE(124460), t196878, uint32_t(2)); }); });
(void)({ const Value t196880 = P14_82079; ({ const Value t196881[] = {({ const Value t196882[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3621, undefined, t196882, uint32_t(5)); }), Value(0.5), TX(2448), Value(0.5)}; invoke(t196880, NM(168), SITE(124461), t196881, uint32_t(4)); }); });
(void)({ const Value t196883 = P14_82079; ({ const Value t196884[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t196883, NM(547), SITE(124462), t196884, uint32_t(4)); }); });
(void)({ const Value t196885 = P14_82079; ({ const Value t196886[] = {TX(23), TX(10878), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t196885, NM(225), SITE(124463), t196886, uint32_t(3)); }); });
(void)({ const Value t196887 = P14_82079; ({ const Value t196888[] = {TX(23), TX(10879), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t196887, NM(225), SITE(124464), t196888, uint32_t(3)); }); });
(void)({ const Value t196889 = P14_82079; ({ const Value t196890[] = {TX(1838), TX(10880), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t196889, NM(225), SITE(124465), t196890, uint32_t(3)); }); });
(void)({ const Value t196891 = P14_82079; ({ const Value t196892[] = {TX(2459), TX(10881), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t196891, NM(225), SITE(124466), t196892, uint32_t(3)); }); });
(void)({ const Value t196893 = P14_82079; ({ const Value t196894[] = {TX(10882), Value(0.5), TX(2466), Value(0.7)}; invoke(t196893, NM(1753), SITE(124467), t196894, uint32_t(4)); }); });
for (Walk t196895(listed({Value(71.6), Value(73.5), Value(75.4)})); t196895.next();) { Value y_82084 = t196895.now();
(void)({ const Value t196896 = P14_82079; ({ const Value t196897[] = {glue({TX(10883), y_82084, TX(2426), Value((less(y_82084, Value(75.0), 1) ? 72.0 : 73.4)), TX(25), y_82084}), Value(0.22), TX(8325), Value(0.55)}; invoke(t196896, NM(1753), SITE(124468), t196897, uint32_t(4)); }); });
}
{ double x_82085 = 35.0;
for (; (x_82085 < 74.0); (void)(x_82085 = (x_82085 + 2.2))) {
(void)({ const Value t196899 = P14_82079; ({ const Value t196900[] = {glue({TX(1625), Value(x_82085), TX(10884)}), Value(0.2), TX(2429), Value(0.28)}; invoke(t196899, NM(1753), SITE(124469), t196900, uint32_t(4)); }); });
} }
(void)({ const Value t196901 = P14_82079; ({ const Value t196902[] = {TX(10885), Value(0.45), TX(2429), Value(0.55)}; invoke(t196901, NM(168), SITE(124470), t196902, uint32_t(4)); }); });
Value S37_82083 = TX(10886);
(void)({ const Value t196903 = P14_82079; ({ const Value t196904[] = {S37_82083, TX(2434)}; invoke(t196903, NM(166), SITE(124471), t196904, uint32_t(2)); }); });
(void)({ const Value t196905 = P14_82079; ({ const Value t196906[] = {S37_82083, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t196905, NM(201), SITE(124472), t196906, uint32_t(4)); }); });
(void)({ const Value t196907 = P14_82079; ({ const Value t196908[] = {TX(10887), Value(0.5), TX(1414), Value(0.8)}; invoke(t196907, NM(168), SITE(124473), t196908, uint32_t(4)); }); });
(void)({ const Value t196909 = P14_82079; ({ const Value t196910[] = {TX(10888), Value(0.5), TX(1414), Value(0.8)}; invoke(t196909, NM(168), SITE(124474), t196910, uint32_t(4)); }); });
(void)({ const Value t196911 = P14_82079; ({ const Value t196912[] = {S37_82083, Value(0.4), TX(2429), Value(0.7)}; invoke(t196911, NM(168), SITE(124475), t196912, uint32_t(4)); }); });
return undefined;
}
// sp 119183
Value f14084(Value a2_82385, Value w_82386, Value P14_82383) { 
double q2_82387 = ((num(a2_82385) * M_PI) / 180.0); double c2_82388 = std::cos(q2_82387); double s2_82389 = std::sin(q2_82387); Value d_82391 = glue({TX(1625), f14085(4.0, 2.4, c2_82388, s2_82389), TX(2426), f14085(15.0, 1.5, c2_82388, s2_82389), TX(8303), f14085(18.0, 1.6, c2_82388, s2_82389), TX(190), f14085(19.4, 3.8, c2_82388, s2_82389), TX(2426), f14085(19.4, (-3.8), c2_82388, s2_82389), TX(8303), f14085(18.0, (-1.6), c2_82388, s2_82389), TX(190), f14085(15.0, (-1.5), c2_82388, s2_82389), TX(2426), f14085(4.0, (-2.4), c2_82388, s2_82389), TX(2427)});
(void)({ const Value t198719 = P14_82383; ({ const Value t198720[] = {d_82391, TX(2447)}; invoke(t198719, NM(166), SITE(125178), t198720, uint32_t(2)); }); });
(void)({ const Value t198721 = P14_82383; ({ const Value t198722[] = {d_82391, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t198721, NM(201), SITE(125179), t198722, uint32_t(4)); }); });
(void)({ const Value t198723 = P14_82383; ({ const Value t198724[] = {d_82391, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t198723, NM(168), SITE(125180), t198724, uint32_t(4)); }); });
(void)({ const Value t198725 = P14_82383; ({ const Value t198726[] = {glue({TX(1625), f14085(5.0, 0.0, c2_82388, s2_82389), TX(2426), f14085(16.0, 0.0, c2_82388, s2_82389)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t198725, NM(168), SITE(125181), t198726, uint32_t(4)); }); });
return undefined;
}
// draw 123872
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83656 = c[0]; Value L2_83657 = c[1]; Value X_83658 = c[2]; 
const Value t207249 = listOf(({ const Value t207248[] = {P14_83656, L2_83657, X_83658, made(SHAPE(1962), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3732, undefined, t207248, uint32_t(4)); })); Value x_83659 = element(t207249, 0.0); Value y_83660 = element(t207249, 1.0);
(void)({ const Value t207250[] = {P14_83656, ({ const Value t207251[] = {Value((num(x_83659) * 0.72)), Value(0.0), Value((num(x_83659) * 0.22)), y_83660}; call(G.between4_3742, undefined, t207251, uint32_t(4)); }), Value(0.0), y_83660, Value(0.1)}; call(G.raise_3735, undefined, t207250, uint32_t(5)); });
(void)({ const Value t207252[] = {P14_83656, glue({TX(1625), ({ const Value t207253[] = {Value((num(x_83659) * 0.72))}; call(G.N5_3728, undefined, t207253, uint32_t(1)); }), TX(8304), ({ const Value t207254[] = {Value((num(x_83659) * 0.52))}; call(G.N5_3728, undefined, t207254, uint32_t(1)); }), TX(25), ({ const Value t207255[] = {Value((num(y_83660) * 0.4))}; call(G.N5_3728, undefined, t207255, uint32_t(1)); }), TX(2426), ({ const Value t207256[] = {Value((num(x_83659) * 0.22))}; call(G.N5_3728, undefined, t207256, uint32_t(1)); }), TX(25), ({ const Value t207257[] = {y_83660}; call(G.N5_3728, undefined, t207257, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3734, undefined, t207252, uint32_t(4)); });
(void)({ const Value t207258[] = {P14_83656, Value((num(x_83659) * 1.95)), Value((num(x_83659) * 1.8)), Value(0.0), add(L2_83657, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207258, uint32_t(8)); });
(void)({ const Value t207259[] = {P14_83656, glue({TX(1625), ({ const Value t207260[] = {Value((num(x_83659) * 1.62))}; call(G.N5_3728, undefined, t207260, uint32_t(1)); }), TX(8304), ({ const Value t207261[] = {Value((num(x_83659) * 1.32))}; call(G.N5_3728, undefined, t207261, uint32_t(1)); }), TX(25), ({ const Value t207262[] = {y_83660}; call(G.N5_3728, undefined, t207262, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3734, undefined, t207259, uint32_t(4)); });
return undefined;
}
// draw 124248
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83916 = c[0]; Value L2_83917 = c[1]; Value X_83918 = c[2]; 
(void)({ const Value t207966[] = {P14_83916, L2_83917, X_83918, made(SHAPE(1971), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3743, undefined, t207966, uint32_t(4)); });
return undefined;
}
// hex7 124365
Value w14317(const Call& c) { (void)c;     Value s2_83959 = c[0]; 
return ({ const Value t208034 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t208035[] = {Value(function(w14318, "", 1, {s2_83959}, 2))}; invoke(t208034, NM(41), SITE(128427), t208035, uint32_t(1)); }); });
}
// function 124379
Value w14327(const Call& c) { (void)c;   const double g_83978 = num(c.fn->held_()[0]);  Value t_83979 = c[0]; 
return Value((num(t_83979) / g_83978));
}
// weld 124413
Value w14331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_83998 = construct(global(NM(375), SITE(128472)), nullptr, uint32_t(0));
for (Walk t208106(get(self, NM(73), SITE(128473))); t208106.next();) { const Value t208107 = listOf(t208106.now()); Value p_84002 = element(t208107, 0.0); Value n3_84003 = element(t208107, 1.0);
{
Value k_84004 = f14332(p_84002); Value l_84005 = ({ const Value t208108 = m3_83998; ({ const Value t208109[] = {k_84004}; invoke(t208108, NM(159), SITE(128474), t208109, uint32_t(1)); }); });
if (!truthy(l_84005)) {
(void)({ const Value t208110 = m3_83998; ({ const Value t208111[] = {k_84004, listed({n3_84003})}; invoke(t208110, NM(162), SITE(128475), t208111, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t208112 = l_84005; ({ const Value t208113[] = {Value(function(w14334, "", 1, {n3_84003}, 2))}; invoke(t208112, NM(276), SITE(128476), t208113, uint32_t(1)); }); }))) {
(void)({ const Value t208114 = l_84005; ({ const Value t208115[] = {n3_84003}; invoke(t208114, NM(5), SITE(128477), t208115, uint32_t(1)); }); });
}
}
}
}
for (Walk t208116(get(self, NM(73), SITE(128478))); t208116.next();) { const Value t208117 = listOf(t208116.now()); Value p_84007 = element(t208117, 0.0); Value uv_84008 = element(t208117, 2.0); Value k_84009 = element(t208117, 3.0);
(void)({ const Value t208118 = get(self, NM(104), SITE(128479)); ({ const Value t208119[] = {p_84007, uv_84008, k_84009, Value(0.0), ({ const Value t208120[] = {({ const Value t208123 = ({ const Value t208121 = m3_83998; ({ const Value t208122[] = {f14332(p_84007)}; invoke(t208121, NM(159), SITE(128480), t208122, uint32_t(1)); }); }); ({ const Value t208124[] = {Value(function(w14335, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t208123, NM(478), SITE(128481), t208124, uint32_t(2)); }); })}; call(G.unit_3754, undefined, t208120, uint32_t(1)); })}; invoke(t208118, NM(427), SITE(128482), t208119, uint32_t(5)); }); });
}
(void)({ const double t208125 = 0.0; set(get(self, NM(73), SITE(128483)), NM(7), Value(t208125), SITE(128484)); t208125; });
return undefined;
}
// aero 124501
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84130 = c[0]; const Value t208303 = c[1]; needObject(t208303); Value len_84131 = get(t208303, NM(11), SITE(128569)); Value top2_84132 = get(t208303, NM(38), SITE(128570)); Value tail3_84133 = c[2]; 
double z_84134 = (num(len_84131) - 6.0); double y_84135 = 79.0;
(void)({ top2_84132; undefined; });
(void)({ const Value t208304 = s2_84130; ({ const Value t208305[] = {listed({listed({Value(0.0), Value(y_84135), Value((z_84134 - 14.0))}), listed({Value(0.0), Value(y_84135), Value((z_84134 + 12.0))})}), Value(24.0), TX(139), made(SHAPE(916), {Value(18.0)})}; invoke(t208304, NM(692), SITE(128571), t208305, uint32_t(4)); }); });
(void)({ const Value t208306 = s2_84130; ({ const Value t208307[] = {listed({listed({Value(0.0), Value(y_84135), Value((z_84134 + 10.0))}), listed({Value(0.0), Value(y_84135), Value((z_84134 + 22.0))}), listed({Value(0.0), Value(y_84135), Value((z_84134 + 42.0))}), listed({Value(0.0), Value(y_84135), Value((z_84134 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2447), made(SHAPE(916), {Value(16.0)})}; invoke(t208306, NM(692), SITE(128572), t208307, uint32_t(4)); }); });
(void)({ const Value t208308 = s2_84130; ({ const Value t208309[] = {listed({listed({Value(0.0), Value(y_84135), Value((z_84134 + 44.0))}), listed({Value(0.0), Value(y_84135), Value((z_84134 + 66.0))})}), Value(4.0), TX(2466), made(SHAPE(916), {Value(10.0)})}; invoke(t208308, NM(692), SITE(128573), t208309, uint32_t(4)); }); });
{ double q2_84140 = 0.0;
for (; (q2_84140 < 9.0); (q2_84140 = (q2_84140 + 1.0))) {
{
double a2_84141 = (({ double t208311 = q2_84140; (t208311 * G.TAU56_3749); }) / 9.0); Value D9_84142 = listed({Value(std::sin(a2_84141)), Value(std::cos(a2_84141)), Value(0.0)}); Value X_84143 = listed({Value(std::cos(a2_84141)), Value((-std::sin(a2_84141))), Value(0.0)});
(void)({ const Value t208312 = s2_84130; ({ const Value t208313[] = {listed({f14366(20.0, 0.0, 0.0, D9_84142, X_84143, y_84135, z_84134), f14366(46.0, 0.0, 0.0, D9_84142, X_84143, y_84135, z_84134)}), Value(10.6), TX(12865), made(SHAPE(1976), {Value(10.0), Value(true), Value(false)})}; invoke(t208312, NM(692), SITE(128574), t208313, uint32_t(4)); }); });
(void)({ const Value t208314 = s2_84130; ({ const Value t208315[] = {listed({f14366(45.0, 0.0, 0.0, D9_84142, X_84143, y_84135, z_84134), f14366(52.0, 0.0, 0.0, D9_84142, X_84143, y_84135, z_84134), f14366(61.0, 0.0, 0.0, D9_84142, X_84143, y_84135, z_84134)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2447), made(SHAPE(916), {Value(10.0)})}; invoke(t208314, NM(692), SITE(128575), t208315, uint32_t(4)); }); });
for (Walk t208316(listed({Value((-1.0)), Value(1.0)})); t208316.next();) { Value e_84150 = t208316.now();
{
(void)({ const Value t208317 = s2_84130; ({ const Value t208318[] = {listed({f14366(18.0, (num(e_84150) * 3.5), 15.0, D9_84142, X_84143, y_84135, z_84134), f14366(60.0, (num(e_84150) * 8.0), 9.0, D9_84142, X_84143, y_84135, z_84134)}), Value(1.1), TX(12866), made(SHAPE(916), {Value(5.0)})}; invoke(t208317, NM(692), SITE(128576), t208318, uint32_t(4)); }); });
(void)({ const Value t208319 = s2_84130; ({ const Value t208320[] = {listed({f14366(58.0, (num(e_84150) * 8.0), 3.0, D9_84142, X_84143, y_84135, z_84134), f14366(66.0, (num(e_84150) * 8.0), 3.0, D9_84142, X_84143, y_84135, z_84134)}), Value(3.8), TX(12866), made(SHAPE(916), {Value(7.0)})}; invoke(t208319, NM(692), SITE(128577), t208320, uint32_t(4)); }); });
}
}
(void)({ const Value t208321 = s2_84130; ({ const Value t208322[] = {listed({f14366(19.0, 11.0, (-8.0), D9_84142, X_84143, y_84135, z_84134), f14366(36.0, 14.0, (-13.0), D9_84142, X_84143, y_84135, z_84134), f14366(52.0, 9.0, (-11.0), D9_84142, X_84143, y_84135, z_84134)}), Value(2.7), TX(1729), made(SHAPE(1977), {Value(6.0), Value(false)})}; invoke(t208321, NM(692), SITE(128578), t208322, uint32_t(4)); }); });
}
} }
Value r0_84136 = ({ const Value t208323[] = {Value(0.14), tail3_84133}; call(G.at9_3757, undefined, t208323, uint32_t(2)); }); Value r12_84137 = ({ const Value t208324[] = {Value(1.18), tail3_84133}; call(G.at9_3757, undefined, t208324, uint32_t(2)); }); double n3_84138 = 6.0; Value L2_84139 = ({ const Value t208325 = global(NM(136), SITE(128579)); ({ const Value t208326[] = {made(SHAPE(10), {Value((n3_84138 + 1.0))}), Value(function(w14368, "", 2, {Value(n3_84138), r0_84136, r12_84137}, 2))}; invoke(t208325, NM(80), SITE(128580), t208326, uint32_t(2)); }); });
(void)({ const Value t208327 = s2_84130; ({ const Value t208328[] = {L2_84139, TX(1436)}; invoke(t208327, NM(3054), SITE(128581), t208328, uint32_t(2)); }); });
for (Walk t208329(listed({Value(0.36), Value(0.96)})); t208329.next();) { Value x_84155 = t208329.now();
{
Value Z6_84156 = ({ const Value t208330[] = {x_84155, tail3_84133}; call(G.at9_3757, undefined, t208330, uint32_t(2)); }); double h4_84157 = 153.6;
(void)({ const Value t208331 = s2_84130; ({ const Value t208332[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_84156}), listed({Value((-52.0)), Value(147.0), Z6_84156}), listed({Value((-24.0)), Value(h4_84157), Z6_84156}), listed({Value(24.0), Value(h4_84157), Z6_84156}), listed({Value(52.0), Value(147.0), Z6_84156}), listed({Value(74.0), Value(118.0), Z6_84156})}), Value(0.8), TX(12867), made(SHAPE(916), {Value(5.0)})}; invoke(t208331, NM(692), SITE(128582), t208332, uint32_t(4)); }); });
}
}
return undefined;
}
// tex 124668
Value w14384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84213 = c[0]; Value h4_84214 = c[1]; Value t208405 = c[2]; if (t208405.undef()) t208405 = Value(true); Value mips_84215 = t208405; 
Value t_84216 = made(SHAPE(1980), {(G.ids_3763 = Value((num(G.ids_3763) + 1.0))), w_84213, h4_84214, mips_84215});
(void)({ const Value t208406 = self; ({ const Value t208407[] = {TX(12869), get(t_84216, NM(1), SITE(128628)), w_84213, h4_84214, mips_84215}; invoke(t208406, NM(947), SITE(128629), t208407, uint32_t(5)); }); });
return t_84216;
}
// snowy 126841
Value w14587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_85365 = c[0]; Value L2_85366 = c[1]; Value here3_85367 = c[2]; 
Value W8_85368 = (equal(get(get(get(self, NM(30), SITE(131410)), NM(63), SITE(131411)), NM(1), SITE(131412)), TX(43)) ? Value(0.0) : ({ const Value t211462 = get(K_85365, NM(307), SITE(131409)); truthy(t211462) ? t211462 : Value(0.0); }));
if (less(W8_85368, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_85369 = ({ const Value t211463 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t211464[] = {Value(function(w14588, "", 2, {here3_85367}, 2))}; invoke(t211463, NM(41), SITE(131413), t211464, uint32_t(1)); }); }); Value a2_85370 = ({ const Value t211465 = K_85365; ({ const Value t211466[] = {get(L2_85366, NM(63), SITE(131414)), S37_85369, Value(({ double t211468 = (0.22 + (0.16 * num(({ const Value t211467 = get(L2_85366, NM(299), SITE(131415)); truthy(t211467) ? t211467 : Value(0.0); })))); (t211468 + (0.62 * num(get(L2_85366, NM(231), SITE(131416))))); }))}; invoke(t211465, NM(199), SITE(131417), t211466, uint32_t(3)); }); }); Value b_85371 = ({ const Value t211469 = K_85365; ({ const Value t211470[] = {get(L2_85366, NM(38), SITE(131418)), get(L2_85366, NM(246), SITE(131419)), Value(0.6)}; invoke(t211469, NM(199), SITE(131420), t211470, uint32_t(3)); }); });
return ({ Arr* t211471 = array(2); spread(t211471, ({ const Value t211474 = ({ const Value t211472 = K_85365; ({ const Value t211473[] = {a2_85370, b_85371, Value((0.34 * (1.0 - num(get(L2_85366, NM(231), SITE(131421))))))}; invoke(t211472, NM(199), SITE(131422), t211473, uint32_t(3)); }); }); ({ const Value t211475[] = {Value(function(w14589, "", 1, {}, 2))}; invoke(t211474, NM(41), SITE(131423), t211475, uint32_t(1)); }); })); t211471->push(Value(Jmin(1.0, num(W8_85368)))); Value{t211471}; });
}
// function 127247
Value w14628(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_85605 = c[0]; Value i_85606 = c[1]; 
return add(v2_85605, element(get(self, NM(783), SITE(132211)), i_85606));
}
// pump 127623
Value w14677(const Call& c) { (void)c;     Value p_85859 = c[0]; Value x_85860 = c[1]; Value y_85861 = c[2]; Value h4_85862 = c[3]; Value c2_85863 = c[4]; Value w_85864 = c[5]; 
double q2_85865 = (num(h4_85862) / 2.0);
(void)({ const Value t212940 = p_85859; ({ const Value t212941[] = {c2_85863, w_85864, Value((num(x_85860) - (q2_85865 * 0.62))), add(y_85861, Value(q2_85865)), add(x_85860, Value((q2_85865 * 0.3))), add(y_85861, Value(q2_85865))}; invoke(t212940, NM(204), SITE(132755), t212941, uint32_t(6)); }); });
(void)({ const Value t212942 = get(p_85859, NM(0), SITE(132756)); ({ const Value t212943[] = {Value((num(x_85860) - (q2_85865 * 0.5))), Value((num(y_85861) - q2_85865)), Value((q2_85865 * 0.68)), Value((q2_85865 * 2.0))}; invoke(t212942, NM(338), SITE(132757), t212943, uint32_t(4)); }); });
(void)({ const Value t212944 = p_85859; ({ const Value t212945[] = {c2_85863, w_85864, Value((num(x_85860) - (q2_85865 * 0.5))), Value((num(y_85861) - (q2_85865 * 0.2))), add(x_85860, Value((q2_85865 * 0.18))), Value((num(y_85861) - (q2_85865 * 0.2)))}; invoke(t212944, NM(204), SITE(132758), t212945, uint32_t(6)); }); });
(void)({ const Value t212946 = p_85859; ({ const Value t212947[] = {c2_85863, w_85864, add(x_85860, Value((q2_85865 * 0.18))), Value((num(y_85861) - (q2_85865 * 0.1))), add(x_85860, Value((q2_85865 * 0.5))), y_85861, add(x_85860, Value((q2_85865 * 0.5))), add(y_85861, Value((q2_85865 * 0.6))), add(x_85860, Value((q2_85865 * 0.82))), add(y_85861, Value((q2_85865 * 0.6))), add(x_85860, Value((q2_85865 * 0.82))), Value((num(y_85861) - (q2_85865 * 0.45))), add(x_85860, Value((q2_85865 * 0.45))), Value((num(y_85861) - (q2_85865 * 0.85)))}; invoke(t212946, NM(204), SITE(132759), t212947, uint32_t(14)); }); });
return undefined;
}
// function 129345
Value w14848(const Call& c) { (void)c;   const Value r_86740 = c.fn->held_()[0];  Value q2_86741 = c[0]; Value i_86742 = c[1]; 
return listed({({ Value t215135 = element(r_86740, 0.0); add(t215135, Value((4.0 * std::cos((num(i_86742) * 0.628))))); }), ({ Value t215136 = element(r_86740, 1.0); add(t215136, Value((4.0 * std::sin((num(i_86742) * 0.628))))); })});
}
// pat 131397
Value w15016(const Call& c) { Globals& G = *now_; (void)c;     Value o_87386 = c[0]; Value u_87387 = c[1]; 
(void)({ const Value t217304[] = {o_87386, Value(G.STAND2_4002), Value(3.0), Value(14.0), TX(2095), TX(2587)}; call(G.pose2_4018, undefined, t217304, uint32_t(6)); });
(void)({ const double t217305 = 0.36; put(o_87386, Value(11.0), Value(t217305)); t217305; });
(void)({ const double t217307 = ((-0.12) + ({ double t217306 = (0.06 * std::fabs(std::sin(((num(u_87387) * G.TAU61_3977) * 1.3)))); (t217306 * (less(u_87387, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_87386, Value(12.0), Value(t217307)); t217307; });
return undefined;
}
// x0 132064
Value w15057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t217765 = ({ Value t217763 = ({ Value t217762 = get(self, NM(512), SITE(136065)); add(t217762, get(self, NM(202), SITE(136066))); }); add(t217763, (truthy(get(self, NM(1996), SITE(136069))) ? get(get(self, NM(1996), SITE(136067)), NM(1430), SITE(136068)) : Value(0.0))); }); (num(t217765) - num((truthy(get(get(self, NM(2975), SITE(136077)), NM(746), SITE(136078))) ? ({ const Value t217764[] = {get(get(self, NM(2975), SITE(136070)), NM(438), SITE(136071)), get(get(self, NM(2975), SITE(136072)), NM(512), SITE(136073)), get(self, NM(983), SITE(136074))}; call(G.mix13_3984, undefined, t217764, uint32_t(3)); }) : get(get(self, NM(2975), SITE(136075)), NM(512), SITE(136076))))); }));
}
// getUp 132251
Value w15070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_87618 = c[0]; 
return listed({({ const Value t218084[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3998), Value(34.0)}), listed({Value(0.44), Value(G.AN_3998), Value(6.0)}), TX(13287), TX(13287), Value(180.0)}; call(G.key3_4027, undefined, t218084, uint32_t(10)); }), ({ const Value t218085[] = {Value((0.45 / num(w_87618))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_3998), Value(0.0)}), listed({Value(0.3), Value(G.AN_3998), Value(0.0)}), TX(13283), TX(13287), Value(180.0)}; call(G.key3_4027, undefined, t218085, uint32_t(10)); }), ({ const Value t218086[] = {Value((1.0 / num(w_87618))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13283), TX(13283), Value(180.0)}; call(G.key3_4027, undefined, t218086, uint32_t(10)); }), ({ const Value t218087[] = {Value((1.6 / num(w_87618))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_3998), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13283), TX(13284), Value(180.0)}; call(G.key3_4027, undefined, t218087, uint32_t(10)); }), ({ const Value t218088[] = {Value((2.1 / num(w_87618))), Value((-0.4)), Value(G.STAND2_4002), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_3998), Value(0.0)}), listed({Value(0.0), Value(G.AN_3998), Value(0.0)}), TX(2095), TX(2095), Value(180.0)}; call(G.key3_4027, undefined, t218088, uint32_t(10)); })});
}
// breath 132572
Value w15099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87801 = c[0]; Value dt_87802 = c[1]; Value v_87803 = c[2]; 
Value g_87804 = get(self, NM(2975), SITE(136875)); Value i_87805 = get(self, NM(3233), SITE(136876)); bool run9_87806 = (less(get(t_87801, NM(2211), SITE(136877)), Value(0.0), 1) && less(get(t_87801, NM(1817), SITE(136878)), Value(0.0), 1)); double n3_87807 = ({ Value t218852 = ({ const Value t218850 = get(t_87801, NM(28), SITE(136879)); truthy(t218850) ? t218850 : Value(0.0); }); (num(t218852) / num(({ const Value t218851 = get(i_87805, NM(1783), SITE(136880)); truthy(t218851) ? t218851 : Value(6000.0); }))); }); Value ped_87808 = ({ const Value t218854 = ({ const Value t218853 = get(t_87801, NM(2397), SITE(136881)); !t218853.none() ? t218853 : get(t_87801, NM(522), SITE(136882)); }); !t218854.none() ? t218854 : Value(0.0); }); Value pops_87809 = ({ const Value t218855 = get(get(self, NM(110), SITE(136883)), NM(3290), SITE(136884)); truthy(t218855) ? t218855 : Value(0.0); });
(void)({ const double t218857 = Jmax(0.0, ({ Value t218856 = get(self, NM(3245), SITE(136885)); (num(t218856) - (num(dt_87802) * 5.0)); })); set(self, NM(3245), Value(t218857), SITE(136886)); t218857; });
(void)({ const double t218859 = Jmax(0.0, ({ Value t218858 = get(self, NM(188), SITE(136887)); (num(t218858) - (num(dt_87802) * 6.0)); })); set(self, NM(188), Value(t218859), SITE(136888)); t218859; });
(void)({ const double t218861 = Jmax(0.0, ({ Value t218860 = get(self, NM(3243), SITE(136889)); (num(t218860) - (num(dt_87802) * 3.0)); })); set(self, NM(3243), Value(t218861), SITE(136890)); t218861; });
(void)({ const Value t218863 = (run9_87806 ? add(({ const Value t218862 = get(self, NM(2033), SITE(136891)); truthy(t218862) ? t218862 : Value(0.0); }), dt_87802) : Value(0.0)); set(self, NM(2033), t218863, SITE(136892)); t218863; });
if (!run9_87806) {
{
(void)({ const double t218864 = 0.0; set(self, NM(3237), Value(t218864), SITE(136893)); t218864; });
return undefined;
}
}
Value cold3_87810 = ({ const Value t218865[] = {Value(((52.0 - num(({ const Value t218866 = get(t_87801, NM(2471), SITE(136894)); !t218866.none() ? t218866 : Value(80.0); }))) / 30.0))}; call(G.clamp18_3983, undefined, t218865, uint32_t(1)); });
if (((less(cold3_87810, Value(0.0), 1) && less(v_87803, Value(12.0), 0)) && !truthy(get(i_87805, NM(1921), SITE(136895))))) {
{ Value k_87813 = ({ const Value t218868 = self; ({ const Value t218869[] = {Value(5.0), Value(((7.0 * num(cold3_87810)) + (4.0 * n3_87807))), dt_87802}; invoke(t218868, NM(2632), SITE(136896), t218869, uint32_t(3)); }); });
for (; truthy(({ const double t218870 = num(k_87813); k_87813 = Value((t218870 - 1.0)); t218870; })); ) {
(void)({ const Value t218871 = self; ({ const Value t218872[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_87810)}; invoke(t218871, NM(3260), SITE(136897), t218872, uint32_t(3)); }); });
} }
}
if (truthy(get(i_87805, NM(1921), SITE(136898)))) {
{
Value lack_87814 = ({ const Value t218873[] = {Value((1.1 - ({ Value t218876 = ({ const Value t218874 = get(t_87801, NM(1840), SITE(136899)); truthy(t218874) ? t218874 : Value(0.0); }); (num(t218876) / Jmax(0.3, num(({ const Value t218875 = get(i_87805, NM(1840), SITE(136900)); truthy(t218875) ? t218875 : Value(1.0); })))); })))}; call(G.clamp18_3983, undefined, t218873, uint32_t(1)); }); double soot_87815 = ({ double t218877 = (num(ped_87808) * (0.12 + (0.88 * num(lack_87814)))); (t218877 * (equal(get(self, NM(9), SITE(136901)), TX(1275)) ? 1.0 : 0.35)); });
if ((soot_87815 > 0.05)) {
{ Value k_87816 = ({ const Value t218879 = self; ({ const Value t218880[] = {Value(5.0), Value((34.0 * soot_87815)), dt_87802}; invoke(t218879, NM(2632), SITE(136902), t218880, uint32_t(3)); }); });
for (; truthy(({ const double t218881 = num(k_87816); k_87816 = Value((t218881 - 1.0)); t218881; })); ) {
(void)({ const Value t218882 = self; ({ const Value t218883[] = {Value(2.0), Value((1.3 + soot_87815)), Value((0.55 + (0.7 * soot_87815))), Value((1.0 + n3_87807))}; invoke(t218882, NM(3260), SITE(136903), t218883, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_87805, NM(9), SITE(136904)), TX(3363)) && equal(get(self, NM(889), SITE(136905)), Value(61.0)))) {
{
(void)({ const double t218888 = ((less(ped_87808, Value(0.08), 0) && (n3_87807 > 0.3)) ? Jmin(1.0, num(({ Value t218885 = ({ const Value t218884 = get(self, NM(3291), SITE(136906)); truthy(t218884) ? t218884 : Value(0.0); }); add(t218885, Value((num(dt_87802) * 0.3))); }))) : Jmax(0.0, ({ Value t218887 = ({ const Value t218886 = get(self, NM(3291), SITE(136907)); truthy(t218886) ? t218886 : Value(0.0); }); (num(t218887) - (num(dt_87802) * 0.7)); }))); set(self, NM(3291), Value(t218888), SITE(136908)); t218888; });
Value rich_87817 = (less(ped_87808, Value(0.08), 1) ? get(self, NM(3291), SITE(136909)) : Value(0.0));
{ Value k_87818 = ({ const Value t218890 = self; ({ const Value t218891[] = {Value(5.0), Value(({ double t218893 = ({ double t218892 = (7.0 + (12.0 * num(cold3_87810))); (t218892 + ((10.0 * n3_87807) * (0.4 + (0.6 * num(ped_87808))))); }); (t218893 + (30.0 * num(rich_87817))); })), dt_87802}; invoke(t218890, NM(2632), SITE(136910), t218891, uint32_t(3)); }); });
for (; truthy(({ const double t218894 = num(k_87818); k_87818 = Value((t218894 - 1.0)); t218894; })); ) {
(void)({ const Value t218895 = self; ({ const Value t218896[] = {Value(8.0), add(({ const Value t218897[] = {Value(1.3), Value(2.3)}; call(G.between3_3274, undefined, t218897, uint32_t(2)); }), rich_87817), Value(({ double t218898 = (1.0 + (0.4 * num(cold3_87810))); (t218898 + (0.5 * num(rich_87817))); }))}; invoke(t218895, NM(3260), SITE(136911), t218896, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_87805, NM(9), SITE(136912)), TX(3363))) {
{ Value k_87819 = ({ const Value t218900 = self; ({ const Value t218901[] = {Value(5.0), Value((5.0 + (9.0 * n3_87807))), dt_87802}; invoke(t218900, NM(2632), SITE(136913), t218901, uint32_t(3)); }); });
for (; truthy(({ const double t218902 = num(k_87819); k_87819 = Value((t218902 - 1.0)); t218902; })); ) {
(void)({ const Value t218903 = self; ({ const Value t218904[] = {Value(4.0), ({ const Value t218905[] = {Value(1.2), Value(2.2)}; call(G.between3_3274, undefined, t218905, uint32_t(2)); }), Value((0.9 + (less(cold3_87810, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t218903, NM(3260), SITE(136914), t218904, uint32_t(3)); }); });
} }
}
}
bool lift6_87811 = (less(get(self, NM(3237), SITE(136915)), Value(0.5), 1) && less(ped_87808, Value(0.12), 0)); bool shift_87812 = (less(get(t_87801, NM(2283), SITE(136916)), Value(0.0), 1) && !truthy(get(self, NM(3292), SITE(136917))));
(void)({ const bool t218906 = (less(ped_87808, Value(0.08), 0) && (n3_87807 > 0.55)); set(self, NM(459), Value(t218906), SITE(136918)); t218906; });
if (less(get(t_87801, NM(188), SITE(136919)), Value(0.0), 1)) {
(void)({ const double t218908 = ({ Value t218907 = get(self, NM(188), SITE(136920)); Jmax(num(t218907), num(get(t_87801, NM(188), SITE(136921)))); }); set(self, NM(188), Value(t218908), SITE(136922)); t218908; });
} else {
if (truthy(({ const Value t218912 = pops_87809; !truthy(t218912) ? t218912 : ({ const Value t218911 = ({ const Value t218910 = get(self, NM(459), SITE(136923)); !truthy(t218910) ? t218910 : Value(({ Value t218909 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); less(t218909, Value(((num(dt_87802) * 7.0) * num(pops_87809))), 0); })); }); truthy(t218911) ? t218911 : Value(((shift_87812 && (n3_87807 > 0.7)) && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t218914 = ({ const Value t218913[] = {Value(0.4), Value(1.0)}; call(G.between3_3274, undefined, t218913, uint32_t(2)); }); set(self, NM(188), t218914, SITE(136924)); t218914; });
if (less(get(self, NM(188), SITE(136925)), Value(0.7), 1)) {
(void)({ const Value t218915 = self; ({ const Value t218916[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t218915, NM(3260), SITE(136926), t218916, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_87811 && equal(get(i_87805, NM(1920), SITE(136927)), TX(2570))) && less(get(t_87801, NM(1840), SITE(136928)), Value(0.35), 1)) && !truthy(get(i_87805, NM(1921), SITE(136929))))) {
{ double k_87820 = 0.0;
for (; (k_87820 < 4.0); (k_87820 = (k_87820 + 1.0))) {
(void)({ const Value t218918 = self; ({ const Value t218919[] = {Value(7.0), ({ Value t218920 = get(self, NM(304), SITE(136930)); add(t218920, (less(get(get(self, NM(110), SITE(136934)), NM(1842), SITE(136935)), Value(1.0), 1) ? Value((num(get(g_87804, NM(512), SITE(136931))) - 0.5)) : get(get(self, NM(110), SITE(136932)), NM(1842), SITE(136933)))); }), Value(0.5), ({ double t218921 = (num(v_87803) - 1.0); add(Value(t218921), call(G.bi_3273, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3272, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t218918, NM(773), SITE(136936), t218919, uint32_t(7)); }); });
} }
}
(void)({ const double t218923 = Jmax(num(ped_87808), ({ Value t218922 = get(self, NM(3237), SITE(136937)); (num(t218922) - (num(dt_87802) * 6.0)); })); set(self, NM(3237), Value(t218923), SITE(136938)); t218923; });
(void)({ const bool t218924 = less(get(t_87801, NM(2283), SITE(136939)), Value(0.0), 1); set(self, NM(3292), Value(t218924), SITE(136940)); t218924; });
if (less(get(self, NM(3244), SITE(136941)), Value(0.0), 1)) {
{
(void)({ const Value t218925 = self; const Value t218927 = get(t218925, NM(3244), SITE(136942)); const double t218928 = (num(t218927) - (num(dt_87802) * 0.9)); set(t218925, NM(3244), Value(t218928), SITE(136943)); t218928; });
if ((less(get(self, NM(3244), SITE(136944)), Value(0.72), 1) || (less(get(self, NM(3244), SITE(136945)), Value(0.2), 1) && less(get(self, NM(3244), SITE(136946)), Value(0.42), 0)))) {
{ Value k_87821 = ({ const Value t218930 = self; ({ const Value t218931[] = {Value(6.0), Value(60.0), dt_87802}; invoke(t218930, NM(2632), SITE(136947), t218931, uint32_t(3)); }); });
for (; truthy(({ const double t218932 = num(k_87821); k_87821 = Value((t218932 - 1.0)); t218932; })); ) {
(void)({ const Value t218933 = self; ({ const Value t218934[] = {Value(1.0), ({ Value t218935 = get(self, NM(304), SITE(136948)); add(t218935, Value((equal(get(self, NM(9), SITE(136951)), TX(1216)) ? (num(get(self, NM(1099), SITE(136949))) * 0.6) : (num(get(g_87804, NM(336), SITE(136950))) - 0.6)))); }), Value((num(get(g_87804, NM(407), SITE(136952))) * 0.72)), Value(({ double t218936 = (num(v_87803) - 1.5); (t218936 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t218937[] = {Value(6.0), Value(9.0)}; call(G.between3_3274, undefined, t218937, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t218933, NM(773), SITE(136953), t218934, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// lost 134485
Value w15212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_88815 = c[0]; 
(void)({ const Value t221576 = ({ const Value t221574 = ({ const Value t221573 = get(self, NM(1829), SITE(139343)); truthy(t221573) ? t221573 : Value(array()); }); ({ const Value t221575[] = {Value(function(w15213, "", 1, {now3_88815}, 2))}; invoke(t221574, NM(4), SITE(139344), t221575, uint32_t(1)); }); }); set(self, NM(1829), t221576, SITE(139345)); t221576; });
(void)({ const Value t221577 = get(self, NM(1829), SITE(139346)); ({ const Value t221578[] = {now3_88815}; invoke(t221577, NM(5), SITE(139347), t221578, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1829), SITE(139348)), SITE(139349)), Value(2.0), 1)) {
(void)({ const Value t221579 = TX(13335); set(self, NM(2029), t221579, SITE(139350)); t221579; });
}
return undefined;
}
// now 135183
Value w15303(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t222737 = ({ const Value t222735 = get(G.D7_4105, NM(73), SITE(140571)); ({ const Value t222736[] = {Value(function(w15304, "", 1, {}, 2))}; invoke(t222735, NM(332), SITE(140572), t222736, uint32_t(1)); }); }); truthy(t222737) ? t222737 : element(get(G.D7_4105, NM(73), SITE(140573)), 0.0); });
}
// constructor 135715
Value w15375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89368 = c[0]; Value per_89369 = c[1]; Value digits2_89370 = c[2]; 
(void)({ const Value t223347 = l_89368; set(self, NM(168), t223347, SITE(141239)); t223347; });
(void)({ const Value t223348 = per_89369; set(self, NM(1483), t223348, SITE(141240)); t223348; });
(void)({ const Value t223349 = digits2_89370; set(self, NM(2488), t223349, SITE(141241)); t223349; });
(void)({ const Value t223350 = null; set(self, NM(104), t223350, SITE(141242)); t223350; });
(void)({ const double t223351 = 0.0; set(self, NM(150), Value(t223351), SITE(141243)); t223351; });
return self;
}
// function 136916
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value e_89771 = c[0]; 
return Value(({ double t225326 = ({ double t225324 = ({ Value t225321 = ({ const Value t225317 = e_89771; ({ const Value t225318[] = {TX(13564)}; invoke(t225317, NM(6), SITE(142943), t225318, uint32_t(1)); }); }); (num(t225321) * num(({ Value t225320 = ({ Value t225319 = get(e_89771, NM(300), SITE(142944)); add(t225319, Value((0.7 * num(get(e_89771, NM(3473), SITE(142945)))))); }); add(t225320, Value((0.15 * num(get(e_89771, NM(231), SITE(142946)))))); }))); }); (t225324 * num(({ const Value t225322 = e_89771; ({ const Value t225323[] = {Value(62.0), Value(270.0)}; invoke(t225322, NM(374), SITE(142947), t225323, uint32_t(2)); }); }))); }); (t225326 * num(({ const Value t225325[] = {get(e_89771, NM(84), SITE(142948)), Value(16.0), Value(21.0)}; call(G.up3_4144, undefined, t225325, uint32_t(3)); }))); }));
}
// function 137057
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value e_89907 = c[0]; 
return Value((({ double t226291 = ({ Value t226290 = ({ const Value t226288 = get(e_89907, NM(1599), SITE(143392)); truthy(t226288) ? t226288 : ({ const Value t226287[] = {e_89907, TX(1856), TX(13549)}; call(G.at11_4146, undefined, t226287, uint32_t(3)); }); }); (num(t226290) * num(({ const Value t226289[] = {get(e_89907, NM(245), SITE(143393)), Value(1.0), Value(4.0)}; call(G.up3_4144, undefined, t226289, uint32_t(3)); }))); }); (t226291 * double(less(get(e_89907, NM(84), SITE(143394)), Value((-2.0)), 1))); }) * 0.9));
}
// function 137239
Value w15793(const Call& c) { (void)c;     Value e_90031 = c[0]; 
return Value((({ Value t226928 = ({ const Value t226924 = e_90031; ({ const Value t226925[] = {TX(3111), TX(175), TX(40)}; invoke(t226924, NM(6), SITE(143728), t226925, uint32_t(3)); }); }); (num(t226928) * num(({ const Value t226926 = e_90031; ({ const Value t226927[] = {Value((-1.0)), Value(3.0)}; invoke(t226926, NM(357), SITE(143729), t226927, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137270
Value w15821(const Call& c) { (void)c;     Value e_90059 = c[0]; 
return Value((({ double t227121 = ({ Value t227118 = ({ const Value t227113 = e_90059; ({ const Value t227114[] = {TX(40), TX(2031), TX(192)}; invoke(t227113, NM(6), SITE(143835), t227114, uint32_t(3)); }); }); (num(t227118) * num(({ Value t227117 = ({ const Value t227115 = e_90059; ({ const Value t227116[] = {Value((-4.0)), Value(1.0)}; invoke(t227115, NM(357), SITE(143836), t227116, uint32_t(2)); }); }); add(t227117, Value((0.12 * num(get(e_90059, NM(300), SITE(143837)))))); }))); }); (t227121 * num(add(Value(0.3), ({ const Value t227119 = e_90059; ({ const Value t227120[] = {Value(40.0), Value(220.0)}; invoke(t227119, NM(374), SITE(143838), t227120, uint32_t(2)); }); })))); }) * 1.1));
}
// function 137286
Value w15846(const Call& c) { (void)c;     Value e_90084 = c[0]; 
return Value(({ double t227313 = ({ Value t227310 = ({ Value t227308 = ({ Value t227307 = get(e_90084, NM(300), SITE(143937)); add(t227307, get(e_90084, NM(3473), SITE(143938))); }); add(t227308, Value((0.2 * num(get(e_90084, NM(231), SITE(143939)))))); }); (num(t227310) * (truthy(({ const Value t227309 = get(e_90084, NM(1309), SITE(143940)); truthy(t227309) ? t227309 : Value(less(get(e_90084, NM(83), SITE(143941)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t227313 * num(({ const Value t227311 = e_90084; ({ const Value t227312[] = {TX(3111), TX(47), TX(175)}; invoke(t227311, NM(6), SITE(143942), t227312, uint32_t(3)); }); }))); }));
}
// constructor 137298
Value w15859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_90098 = c[0]; Value t227384 = c[1]; if (t227384.undef()) t227384 = Value(object()); const Value t227385 = t227384; needObject(t227385); Value t227386 = get(t227385, NM(1251), SITE(143987)); if (t227386.undef()) t227386 = get(global(NM(39), SITE(143988)), NM(1251), SITE(143989)); Value random_90099 = t227386; Value t227387 = get(t227385, NM(1839), SITE(143990)); if (t227387.undef()) t227387 = null; Value log_90100 = t227387; 
(void)({ const Value t227388 = host4_90098; set(self, NM(94), t227388, SITE(143991)); t227388; });
(void)({ const Value t227389 = random_90099; set(self, NM(1250), t227389, SITE(143992)); t227389; });
(void)({ const Value t227390 = log_90100; set(self, NM(1839), t227390, SITE(143993)); t227390; });
(void)({ const Value t227391 = self; invoke(t227391, NM(161), SITE(143994), nullptr, uint32_t(0)); });
return self;
}
// function 137642
Value w15903(const Call& c) { (void)c;   const Value old3_90249 = c.fn->held_()[0];  Value k2_90262 = c[0]; 
return Value(less(({ const Value t228079[] = {k2_90262}; call(old3_90249, undefined, t228079, uint32_t(1)); }), Value(64.0), 1));
}
// add10 138758
Value f16025(Value from3_90735, double len_90736, Value k2_90737, double tau_90738, double rise_90739, Value R3_90727, double n3_90728, Value G15_90729) { 
double q2_90740 = std::exp(((-1.0) / (num(R3_90727) * tau_90738)));
Value v_90741 = k2_90737;
{ double i_90742 = std::ceil((num(from3_90735) * num(R3_90727))); double j_90743 = 0.0; double m3_90744 = Jmin(n3_90728, (i_90742 + len_90736));
for (; (i_90742 < m3_90744); (i_90742 = (i_90742 + 1.0)), (j_90743 = (j_90743 + 1.0))) {
{
(void)({ const Value t229884 = G15_90729; const Value t229885 = Value(i_90742); const Value t229886 = element(t229884, t229885); const Value t229887 = add(t229886, ((j_90743 < rise_90739) ? Value((({ Value t229888 = v_90741; (num(t229888) * j_90743); }) / rise_90739)) : v_90741)); put(t229884, t229885, t229887); t229887; });
(void)(v_90741 = Value((num(v_90741) * q2_90740)));
}
} }
return undefined;
}
// gain 139140
Value w16058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(81), SITE(146835))) ? ({ double t230379 = ({ double t230377 = Jpow(num(get(self, NM(401), SITE(146832))), 1.5); (t230377 * num(get(self, NM(2221), SITE(146833)))); }); (t230379 * num(element(({ Value t230378 = G.PLACE2_4197; element(t230378, get(self, NM(703), SITE(146834))); }), 0.0))); }) : 0.0));
}
// function 139154
Value w16061(const Call& c) { (void)c;   const Value m3_90923 = c.fn->held_()[0];  const Value t230414 = listOf(c[0]); Value style_90927 = element(t230414, 0.0); Value l_90928 = element(t230414, 1.0); 
return ({ const Value t230419 = ({ const Value t230417 = ({ const Value t230415 = global(NM(2), SITE(146871)); ({ const Value t230416[] = {l_90928}; invoke(t230415, NM(421), SITE(146872), t230416, uint32_t(1)); }); }); ({ const Value t230418[] = {Value(function(w16062, "", 1, {m3_90923}, 2))}; invoke(t230417, NM(4), SITE(146873), t230418, uint32_t(1)); }); }); ({ const Value t230420[] = {Value(function(w16063, "", 1, {style_90927, m3_90923}, 2))}; invoke(t230419, NM(41), SITE(146874), t230420, uint32_t(1)); }); });
}
// function 139466
Value w16119(const Call& c) { (void)c;     Value a2_91103 = c[0]; Value c2_91104 = c[1]; 
return add(a2_91103, (equal(Value(kindOf(c2_91104)), TX(1736)) ? c2_91104 : get(c2_91104, NM(11), SITE(147274))));
}
// idle 139493
Value w16130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_91129 = restArgs(c, 0); 
if (truthy(({ const Value t230945 = ({ const bool t230938 = (!truthy(get(self, NM(1802), SITE(147323))) || !truthy(get(get(self, NM(162), SITE(147324)), NM(2225), SITE(147325)))); t230938 ? Value(t230938) : ({ const Value t230937 = self; invoke(t230937, NM(903), SITE(147326), nullptr, uint32_t(0)); }); }); truthy(t230945) ? t230945 : Value(({ double t230944 = ({ Value t230940 = ({ const Value t230939 = global(NM(1009), SITE(147327)); invoke(t230939, NM(919), SITE(147328), nullptr, uint32_t(0)); }); (num(t230940) - num(get(self, NM(2006), SITE(147329)))); }); (t230944 < ({ double t230943 = (num(({ Value t230941 = G.IDLE2_4211; element(t230941, get(get(self, NM(162), SITE(147330)), NM(2225), SITE(147331))); })) * 1000.0); (t230943 * (0.7 + (num(({ const Value t230942 = self; invoke(t230942, NM(1250), SITE(147332), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t230950 = ({ const Value t230946 = groups_91129; ({ const Value t230947[] = {TX(50)}; invoke(t230946, NM(249), SITE(147333), t230947, uint32_t(1)); }); }); !truthy(t230950) ? t230950 : ({ const Value t230948 = self; ({ const Value t230949[] = {TX(50), Value(0.3)}; invoke(t230948, NM(3569), SITE(147334), t230949, uint32_t(2)); }); }); }))) {
return undefined;
}
Value g_91130 = ({ const Value t230951 = groups_91129; ({ const Value t230952[] = {Value(function(w16131, "", 1, {self}, 2))}; invoke(t230951, NM(4), SITE(147335), t230952, uint32_t(1)); }); });
if (truthy(lengthOf(g_91130, SITE(147336)))) {
{
Value k_91132 = element(g_91130, std::floor(({ Value t230954 = ({ const Value t230953 = self; invoke(t230953, NM(1250), SITE(147337), nullptr, uint32_t(0)); }); (num(t230954) * num(lengthOf(g_91130, SITE(147338)))); }))); Value who4_91133 = ({ const Value t230955 = self; ({ const Value t230956[] = {k_91132}; invoke(t230955, NM(3568), SITE(147339), t230956, uint32_t(1)); }); }); Value c2_91134 = ({ const Value t230957 = self; ({ const Value t230958[] = {who4_91133, k_91132}; invoke(t230957, NM(899), SITE(147340), t230958, uint32_t(2)); }); });
if (truthy(c2_91134)) {
(void)({ const Value t230959 = self; ({ const Value t230960[] = {listed({c2_91134}), Value(false), who4_91133}; invoke(t230959, NM(869), SITE(147341), t230960, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t230962 = ({ const Value t230961 = global(NM(1009), SITE(147342)); invoke(t230961, NM(919), SITE(147343), nullptr, uint32_t(0)); }); set(self, NM(2006), t230962, SITE(147344)); t230962; });
}
return undefined;
}
// step 139642
Value w16149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91176 = c[0]; Value dt_91177 = c[1]; 
Value v_91178 = (equal(get(get(self, NM(2141), SITE(147427)), NM(9), SITE(147428)), TX(8280)) ? Value(0.0) : ({ const Value t231052 = get(t_91176, NM(1385), SITE(147426)); !t231052.none() ? t231052 : Value(0.0); })); double spin_91179 = (equal(get(get(self, NM(2141), SITE(147430)), NM(9), SITE(147431)), TX(8280)) ? 0.0 : Jmax(0.0, ((num(({ const Value t231053 = get(t_91176, NM(2399), SITE(147429)); truthy(t231053) ? t231053 : Value(0.0); })) / 3.6) - std::fabs(num(v_91178)))));
(void)({ const Value t231054 = self; const Value t231056 = get(t231054, NM(105), SITE(147432)); const Value t231057 = add(t231056, dt_91177); set(t231054, NM(105), t231057, SITE(147433)); t231057; });
(void)({ const Value t231058 = self; const Value t231060 = get(t231058, NM(1180), SITE(147434)); const Value t231061 = add(t231060, Value((num(v_91178) * num(dt_91177)))); set(t231058, NM(1180), t231061, SITE(147435)); t231061; });
(void)({ const double t231062 = std::fabs(num(v_91178)); set(self, NM(879), Value(t231062), SITE(147436)); t231062; });
(void)({ const Value t231063 = self; const Value t231065 = get(t231063, NM(470), SITE(147437)); const Value t231066 = add(t231065, Value(({ double t231069 = ({ Value t231068 = ({ const Value t231067[] = {Value((num(get(self, NM(879), SITE(147438))) / 30.0))}; call(G.clamp22_4218, undefined, t231067, uint32_t(1)); }); (num(t231068) - num(get(self, NM(470), SITE(147439)))); }); (t231069 * Jmin(1.0, (num(dt_91177) * 0.9))); }))); set(t231063, NM(470), t231066, SITE(147440)); t231066; });
(void)({ const Value t231070 = self; const Value t231072 = get(t231070, NM(2052), SITE(147441)); const Value t231073 = add(t231072, Value((({ double t231074 = (2.0 + (34.0 * num(get(self, NM(470), SITE(147442))))); (t231074 * (less(get(self, NM(470), SITE(147443)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_91177)))); set(t231070, NM(2052), t231073, SITE(147444)); t231073; });
{
Value b_91186 = ({ const Value t231075[] = {Value((num(get(self, NM(470), SITE(147445))) * 1.5))}; call(G.clamp22_4218, undefined, t231075, uint32_t(1)); });
(void)({ const Value t231078 = ({ Value t231077 = ({ const Value t231076 = get(self, NM(908), SITE(147446)); truthy(t231076) ? t231076 : Value(0.0); }); add(t231077, Value(((9.0 * num(b_91186)) * num(dt_91177)))); }); set(self, NM(908), t231078, SITE(147447)); t231078; });
(void)({ const Value t231081 = ({ Value t231080 = ({ const Value t231079 = get(self, NM(3570), SITE(147448)); truthy(t231079) ? t231079 : Value(0.0); }); add(t231080, Value(((7.0 + (15.0 * num(b_91186))) * num(dt_91177)))); }); set(self, NM(3570), t231081, SITE(147449)); t231081; });
}
Value push_91180 = ({ const Value t231082[] = {Value((Jmax(0.0, num(({ const Value t231083 = get(t_91176, NM(5), SITE(147450)); truthy(t231083) ? t231083 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4218, undefined, t231082, uint32_t(1)); });
(void)({ const Value t231084 = self; const Value t231086 = get(t231084, NM(544), SITE(147451)); const Value t231087 = add(t231086, Value(({ double t231088 = (num(push_91180) - num(get(self, NM(544), SITE(147452)))); (t231088 * Jmin(1.0, (num(dt_91177) * 6.0))); }))); set(t231084, NM(544), t231087, SITE(147453)); t231087; });
(void)({ const Value t231089 = self; const Value t231091 = get(t231089, NM(288), SITE(147454)); const Value t231092 = add(t231091, Value(({ double t231097 = ({ Value t231096 = ({ const Value t231093[] = {Value((({ Value t231095 = ({ const Value t231094 = get(t_91176, NM(1779), SITE(147455)); truthy(t231094) ? t231094 : Value(0.0); }); (num(t231095) * (less(get(self, NM(879), SITE(147456)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4218, undefined, t231093, uint32_t(1)); }); (num(t231096) - num(get(self, NM(288), SITE(147457)))); }); (t231097 * Jmin(1.0, (num(dt_91177) / (less(get(t_91176, NM(1779), SITE(147458)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t231089, NM(288), t231092, SITE(147459)); t231092; });
Value want_91181 = (equal(get(get(self, NM(2141), SITE(147461)), NM(9), SITE(147462)), TX(8280)) ? Value(0.0) : ({ const Value t231098[] = {Value((num(({ const Value t231099 = get(t_91176, NM(5), SITE(147460)); truthy(t231099) ? t231099 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4218, undefined, t231098, uint32_t(3)); })); double n3_91182 = Jmax(1.0, std::ceil((num(dt_91177) / 0.004))); double e_91183 = (num(dt_91177) / n3_91182);
{ double i_91187 = 0.0;
for (; (i_91187 < n3_91182); (i_91187 = (i_91187 + 1.0))) {
{
(void)({ const Value t231101 = self; const Value t231103 = get(t231101, NM(2601), SITE(147463)); const Value t231104 = add(t231103, Value((({ double t231105 = ((num(want_91181) - num(get(self, NM(6), SITE(147464)))) * 380.0); (t231105 - (num(get(self, NM(2601), SITE(147465))) * 11.0)); }) * e_91183))); set(t231101, NM(2601), t231104, SITE(147466)); t231104; });
(void)({ const Value t231106 = self; const Value t231108 = get(t231106, NM(6), SITE(147467)); const Value t231109 = add(t231108, Value((num(get(self, NM(2601), SITE(147468))) * e_91183))); set(t231106, NM(6), t231109, SITE(147469)); t231109; });
}
} }
(void)({ const Value t231110 = v_91178; set(get(self, NM(2141), SITE(147470)), NM(3261), t231110, SITE(147471)); t231110; });
(void)({ Value t231112 = get(self, NM(2141), SITE(147473)); ({ const bool t231111 = less(get(self, NM(879), SITE(147472)), Value(0.5), 1); set(t231112, NM(1426), Value(t231111), SITE(147474)); t231111; }); });
(void)({ Value t231114 = get(self, NM(2141), SITE(147476)); ({ const double t231113 = (num(get(self, NM(470), SITE(147475))) * 6.5); set(t231114, NM(3284), Value(t231113), SITE(147477)); t231113; }); });
(void)({ const Value t231115 = get(self, NM(2141), SITE(147478)); ({ const Value t231116[] = {({ Obj* t231117 = object(7); copyInto(t231117, t_91176); t231117->put(NM(1777), Value(0.0)); t231117->put(NM(1385), Value(0.0)); t231117->put(NM(2399), Value((spin_91179 * 3.6))); t231117->put(NM(201), ({ const Value t231118[] = {Value((num(({ const Value t231119 = get(t_91176, NM(5), SITE(147479)); truthy(t231119) ? t231119 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4218, undefined, t231118, uint32_t(3)); })); t231117->put(NM(957), Value(0.0)); t231117->put(NM(1717), Value(0.0)); Value{t231117}; }), dt_91177, ({ Value t231121 = get(({ Value t231120 = G.ART_1167; element(t231120, get(self, NM(92), SITE(147480))); }), NM(512), SITE(147481)); add(t231121, get(self, NM(6), SITE(147482))); })}; invoke(t231115, NM(376), SITE(147483), t231116, uint32_t(3)); }); });
bool full_91184 = (((less(({ const Value t231123 = ({ const Value t231122 = get(t_91176, NM(522), SITE(147484)); !t231122.none() ? t231122 : get(t_91176, NM(2397), SITE(147485)); }); !t231123.none() ? t231123 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2141), SITE(147486)), NM(9), SITE(147487)), TX(8280)) || (less(get(t_91176, NM(57), SITE(147488)), Value(0.0), 1) && (spin_91179 < 4.0)))) && !less(get(t_91176, NM(2283), SITE(147489)), Value(0.0), 1)) && less(get(t_91176, NM(2211), SITE(147490)), Value(0.0), 1));
if (full_91184) {
{
if (!truthy(get(self, NM(1656), SITE(147491)))) {
{
if (less(lengthOf(({ const Value t231124 = get(self, NM(2088), SITE(147492)); ({ const Value t231125[] = {Value(function(w16150, "", 1, {}, 2))}; invoke(t231124, NM(4), SITE(147493), t231125, uint32_t(1)); }); }), SITE(147494)), Value(10.0), 1)) {
(void)({ const Value t231126 = get(self, NM(2088), SITE(147495)); set(self, NM(1252), t231126, SITE(147496)); t231126; });
}
(void)({ const Value t231127 = Value(array()); set(self, NM(2088), t231127, SITE(147497)); t231127; });
}
}
(void)({ const Value t231128 = (truthy(get(self, NM(1656), SITE(147499))) ? add(get(self, NM(2592), SITE(147498)), dt_91177) : Value(0.0)); set(self, NM(2592), t231128, SITE(147500)); t231128; });
double n4_91188 = Jround((num(get(t_91176, NM(28), SITE(147501))) / 100.0));
if ((less(get(t_91176, NM(1779), SITE(147502)), Value(0.0), 1) && less(get(self, NM(2592), SITE(147503)), Value(0.3), 1))) {
(void)({ Value t231131 = get(self, NM(2088), SITE(147508)); ({ const Value t231130 = (truthy(element(get(self, NM(2088), SITE(147507)), n4_91188)) ? Value(({ double t231129 = (num(element(get(self, NM(2088), SITE(147504)), n4_91188)) * 0.7); (t231129 + (num(get(t_91176, NM(1779), SITE(147505))) * 0.3)); })) : get(t_91176, NM(1779), SITE(147506))); put(t231131, Value(n4_91188), t231130); t231130; }); });
}
}
}
(void)({ const bool t231132 = full_91184; set(self, NM(1656), Value(t231132), SITE(147509)); t231132; });
(void)({ const double t231134 = ((less(get(t_91176, NM(2211), SITE(147511)), Value(0.0), 1) && (full_91184 || ({ Value t231133 = get(t_91176, NM(28), SITE(147512)); less(t231133, Value((num(get(t_91176, NM(1783), SITE(147513))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3491), SITE(147510))) - num(dt_91177)))); set(self, NM(3491), Value(t231134), SITE(147514)); t231134; });
Value m3_91185 = get(self, NM(1638), SITE(147515));
(void)({ const Value t231135 = m3_91185; const Value t231137 = get(t231135, NM(104), SITE(147516)); const double t231138 = (num(t231137) - num(dt_91177)); set(t231135, NM(104), Value(t231138), SITE(147517)); t231138; });
(void)({ const Value t231139 = self; ({ const Value t231140[] = {t_91176, dt_91177}; invoke(t231139, NM(3571), SITE(147518), t231140, uint32_t(2)); }); });
(void)({ const Value t231141 = self; ({ const Value t231142[] = {t_91176, dt_91177}; invoke(t231141, NM(3572), SITE(147519), t231142, uint32_t(2)); }); });
if (((!truthy(get(m3_91185, NM(1537), SITE(147520))) && !truthy(lengthOf(get(m3_91185, NM(529), SITE(147521)), SITE(147522)))) && less(get(m3_91185, NM(104), SITE(147523)), Value(0.0), 2))) {
{
(void)({ const Value t231145 = (truthy(get(self, NM(838), SITE(147525))) ? TX(806) : (less(get(self, NM(879), SITE(147524)), Value(12.0), 1) ? ({ const Value t231143[] = {listed({TX(752), TX(931), TX(84), TX(3651)})}; call(G.any_4227, undefined, t231143, uint32_t(1)); }) : ({ const Value t231144[] = {listed({TX(931), TX(84), TX(752), TX(3651), TX(611), TX(84), TX(978)})}; call(G.any_4227, undefined, t231144, uint32_t(1)); }))); set(m3_91185, NM(95), t231145, SITE(147526)); t231145; });
(void)({ const double t231146 = (truthy(get(self, NM(838), SITE(147527))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_91185, NM(104), Value(t231146), SITE(147528)); t231146; });
(void)({ const bool t231147 = false; set(self, NM(838), Value(t231147), SITE(147529)); t231147; });
}
}
if (truthy(({ const Value t231151 = ({ const Value t231150 = ({ const bool t231148 = !full_91184; !t231148 ? Value(t231148) : lengthOf(get(self, NM(2088), SITE(147530)), SITE(147531)); }); !truthy(t231150) ? t231150 : Value(({ Value t231149 = get(t_91176, NM(28), SITE(147532)); less(t231149, Value((num(get(t_91176, NM(1783), SITE(147533))) * 0.9)), 1); })); }); !truthy(t231151) ? t231151 : Value(!truthy(get(self, NM(2234), SITE(147534)))); }))) {
{
(void)({ const bool t231153 = ({ const bool t231152 = true; set(self, NM(2234), Value(t231152), SITE(147535)); t231152; }); set(self, NM(838), Value(t231153), SITE(147536)); t231153; });
(void)({ const double t231154 = Jmin(num(get(m3_91185, NM(104), SITE(147537))), 0.6); set(m3_91185, NM(104), Value(t231154), SITE(147538)); t231154; });
}
}
if (full_91184) {
(void)({ const bool t231155 = false; set(self, NM(2234), Value(t231155), SITE(147539)); t231155; });
}
return undefined;
}
// says 139838
Value w16161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91253 = c[0]; Value w_91254 = c[1]; 
Value T4_91255 = get(self, NM(2225), SITE(147773));
if (truthy(T4_91255)) {
(void)({ Value t231324 = get(T4_91255, NM(64), SITE(147774)); Value t231325 = ({ const Value t231318 = get(self, NM(150), SITE(147775)); ({ const Value t231319[] = {get(get(self, NM(1638), SITE(147776)), NM(0), SITE(147777))}; invoke(t231318, NM(90), SITE(147778), t231319, uint32_t(1)); }); }); double t231326 = ({ Value t231320 = get(get(self, NM(150), SITE(147779)), NM(33), SITE(147780)); (num(t231320) - (1.92 * num(get(get(self, NM(150), SITE(147781)), NM(117), SITE(147782))))); }); f4507(x_91253, t231324, t231325, t231326, w_91254, ({ Value t231323 = ({ const Value t231321[] = {Value((num(get(T4_91255, NM(104), SITE(147783))) * 4.0))}; call(G.clamp22_4218, undefined, t231321, uint32_t(1)); }); (num(t231323) * num(({ const Value t231322[] = {Value(((3.4 - num(get(T4_91255, NM(104), SITE(147784)))) * 6.0))}; call(G.clamp22_4218, undefined, t231322, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// best 139844
Value w16162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_91256 = ({ const Value t231329 = ({ const Value t231327 = listed({get(self, NM(2088), SITE(147785)), get(self, NM(1252), SITE(147786))}); ({ const Value t231328[] = {Value(function(w16163, "", 1, {}, 2))}; invoke(t231327, NM(41), SITE(147787), t231328, uint32_t(1)); }); }); ({ const Value t231330[] = {Value(function(w16164, "", 1, {}, 2))}; invoke(t231329, NM(332), SITE(147788), t231330, uint32_t(1)); }); });
if (!truthy(l_91256)) {
return null;
}
return ({ const Value t231331 = listed({Value(0.0), Value(1.0)}); ({ const Value t231332[] = {Value(function(w16166, "", 1, {l_91256}, 2))}; invoke(t231331, NM(41), SITE(147789), t231332, uint32_t(1)); }); });
}
// sc 141139
double f16265(Value d_91936, Value m3_91899) { Globals& G = *now_; 
return ({ double t233269 = (num(m3_91899) * G.Z02_4251); (t233269 / num(add(Value(G.Z02_4251), d_91936))); });
}
// hz 141139
Value f16268(Value d_91941, Value here3_91905) { Globals& G = *now_; 
return ({ const Value t233273[] = {Value((1.0 - std::exp(({ double t233274 = ((-3.912) * num(add(Value(G.Z02_4251), d_91941))); (t233274 / num(get(here3_91905, NM(169), SITE(149335)))); }))))}; call(G.clamp_25, undefined, t233273, uint32_t(1)); });
}
// goTo 141851
Value w16333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_92277 = c[0]; 
Value g_92278 = ({ Value t234059; t234059 = ({ const Value t234061 = ({ Value t234060 = G.GO3_4283; element(t234060, get(get(self, NM(162), SITE(150128)), NM(63), SITE(150129))); }); if (t234061.none()) goto L234058; ({ const Value t234062[] = {Value(function(w16334, "", 1, {type_92277}, 2))}; invoke(t234061, NM(332), SITE(150130), t234062, uint32_t(1)); }); }); L234058: t234059; });
if (!truthy(g_92278)) {
return Value(false);
}
if (!truthy(get(self, NM(101), SITE(150131)))) {
(void)({ const Value t234063 = self; invoke(t234063, NM(350), SITE(150132), nullptr, uint32_t(0)); });
}
Value w_92279 = get(self, NM(101), SITE(150133)); Value s0_92280 = ({ const Value t234064 = w_92279; ({ const Value t234065[] = {type_92277, add(({ Value t234066 = get(self, NM(1716), SITE(150134)); add(t234066, element(g_92278, 2.0)); }), Value(6000.0))}; invoke(t234064, NM(381), SITE(150135), t234065, uint32_t(2)); }); });
if (looseEqual(s0_92280, null)) {
return Value(false);
}
double p_92281 = (num(s0_92280) - num(element(g_92278, 2.0)));
{ double q2_92283 = p_92281;
for (; ({ double t234068 = q2_92283; (t234068 > (p_92281 - 3000.0)); }); (void)(q2_92283 = (q2_92283 - 100.0))) {
if (((std::fabs(num(get(({ const Value t234069 = w_92279; ({ const Value t234070[] = {Value(q2_92283), Value(12.0)}; invoke(t234069, NM(6), SITE(150136), t234070, uint32_t(2)); }); }), NM(370), SITE(150137)))) < 0.035) && !truthy(({ const Value t234073 = ({ const Value t234071 = w_92279; ({ const Value t234072[] = {Value((q2_92283 - 200.0)), Value((q2_92283 + 300.0))}; invoke(t234071, NM(73), SITE(150138), t234072, uint32_t(2)); }); }); ({ const Value t234074[] = {Value(function(w16335, "", 1, {}, 2))}; invoke(t234073, NM(8), SITE(150139), t234074, uint32_t(1)); }); })))) {
{
(void)(p_92281 = q2_92283);
break;
}
}
} }
(void)({ const double t234075 = Jmax(1200.0, p_92281); set(self, NM(1716), Value(t234075), SITE(150140)); t234075; });
(void)({ const Value t234076 = self; ({ const Value t234077[] = {Value(true)}; invoke(t234076, NM(54), SITE(150141), t234077, uint32_t(1)); }); });
(void)({ const Value t234078 = null; set(self, NM(101), t234078, SITE(150142)); t234078; });
return element(g_92278, 1.0);
}
// round52 143808
Value w16499(const Call& c) { (void)c;     Value v_92823 = c[0]; 
return Value((less(v_92823, Value(200.0), 0) ? (Jround((num(v_92823) / 5.0)) * 5.0) : (less(v_92823, Value(5000.0), 0) ? (Jround((num(v_92823) / 25.0)) * 25.0) : (Jround((num(v_92823) / 250.0)) * 250.0))));
}
// over19 144144
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value i_92942 = c[0]; Value dist_92943 = c[1]; Value ground4_92944 = c[2]; 
return (truthy(({ const Value t236108 = ground4_92944; !truthy(t236108) ? t236108 : ({ Value t236106; t236106 = ({ const Value t236107 = element(G.T3_4349, i_92942); if (t236107.none()) goto L236105; get(t236107, NM(962), SITE(152333)); }); L236105: t236106; }); })) ? ({ const Value t236103[] = {get(element(G.T3_4349, i_92942), NM(962), SITE(152332)), (equal(ground4_92944, TX(13892)) ? TX(15) : ground4_92944), element(G.METRES_4422, dist_92943), made(SHAPE(2302), {(less(i_92942, Value(0.0), 0) ? ({ const Value t236104[] = {i_92942}; call(G.bodyOf_160, undefined, t236104, uint32_t(1)); }) : i_92942), Value(equal(ground4_92944, TX(13892)))})}; call(G.longer_6231, undefined, t236103, uint32_t(4)); }) : Value(1.0));
}
// function 144893
Value w16737(const Call& c) { (void)c;   const Value v_93189 = c.fn->held_()[0];  Value p2_93193 = c[0]; 
return Value(equal(get(p2_93193, NM(110), SITE(152755)), v_93189));
}
// stage 145510
Value w16793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93383 = c[0]; Value v_93384 = c[1]; 
Value e_93385 = get(s2_93383, NM(1934), SITE(153413));
(void)({ const Value t237563[] = {({ const Value t237564 = e_93385; !truthy(t237564) ? t237564 : Value(equal(get(e_93385, NM(1717), SITE(153414)), TX(3093))); }), TX(14005)}; call(G.need2_4493, undefined, t237563, uint32_t(2)); });
if (truthy(({ const bool t237565 = !looseEqual(v_93384, null); !t237565 ? Value(t237565) : get(e_93385, NM(1955), SITE(153415)); }))) {
(void)({ const Value t237566 = G.A2_4497; ({ const Value t237567[] = {s2_93383, v_93384}; invoke(t237566, NM(1956), SITE(153416), t237567, uint32_t(2)); }); });
}
(void)({ const Value t237568 = TX(2819); set(e_93385, NM(1000), t237568, SITE(153417)); t237568; });
(void)({ const Value t237569 = TX(501); set(e_93385, NM(1717), t237569, SITE(153418)); t237569; });
return undefined;
}
// partsText 145724
Value w16830(const Call& c) { Globals& G = *now_; (void)c;     Value l_93450 = c[0]; 
return (less(lengthOf(l_93450, SITE(153570)), Value(1.0), 1) ? ({ const Value t237716[] = {({ const Value t237719 = ({ const Value t237717 = l_93450; ({ const Value t237718[] = {Value(function(w16831, "", 1, {}, 2))}; invoke(t237717, NM(41), SITE(153568), t237718, uint32_t(1)); }); }); ({ const Value t237720[] = {TX(2701)}; invoke(t237719, NM(42), SITE(153569), t237720, uint32_t(1)); }); })}; call(G.cap2_4397, undefined, t237716, uint32_t(1)); }) : TX(26));
}
// function 146843
Value w17005(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t239074 = self; invoke(t239074, NM(2306), SITE(154998), nullptr, uint32_t(0)); });
}
// function 148238
Value w17154(const Call& c) { (void)c;   const Value c2_94195 = c.fn->held_()[0];  Value p_94196 = c[0]; 
if (({ double t240203 = (3.5 * num(get(get(c2_94195, NM(2101), SITE(156334)), NM(117), SITE(156335)))); less(Value(t240203), get(get(c2_94195, NM(2101), SITE(156336)), NM(67), SITE(156337)), 1); })) {
return undefined;
}
(void)({ const Value t240204 = p_94196; ({ const Value t240205[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(326), Value(1.0), Value(0.03)}; invoke(t240204, NM(108), SITE(156338), t240205, uint32_t(7)); }); });
(void)({ const Value t240206 = p_94196; ({ const Value t240207[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1607), Value(0.012)}; invoke(t240206, NM(168), SITE(156339), t240207, uint32_t(3)); }); });
(void)({ const Value t240208 = p_94196; ({ const Value t240209[] = {Value(0.82), Value(0.2), Value(0.012), TX(6646), Value(0.0)}; invoke(t240208, NM(94), SITE(156340), t240209, uint32_t(5)); }); });
(void)({ const Value t240210 = get(p_94196, NM(0), SITE(156341)); invoke(t240210, NM(141), SITE(156342), nullptr, uint32_t(0)); });
(void)({ const Value t240211 = get(p_94196, NM(0), SITE(156343)); ({ const Value t240212[] = {Value(0.3), Value(0.02)}; invoke(t240211, NM(148), SITE(156344), t240212, uint32_t(2)); }); });
{ double n3_94197 = 1.0;
for (; (n3_94197 < 6.0); (n3_94197 = (n3_94197 + 1.0))) {
(void)({ const Value t240214 = get(p_94196, NM(0), SITE(156345)); ({ const Value t240215[] = {Value((0.3 + ({ double t240217 = (std::sin(({ double t240216 = (num(get(c2_94195, NM(104), SITE(156346))) * 6.0); (t240216 - n3_94197); })) * 0.012); (t240217 * n3_94197); }))), Value((0.02 - (n3_94197 * 0.045)))}; invoke(t240214, NM(147), SITE(156347), t240215, uint32_t(2)); }); });
} }
(void)({ const Value t240218 = p_94196; ({ const Value t240219[] = {TX(1717), Value(0.014)}; invoke(t240218, NM(205), SITE(156348), t240219, uint32_t(2)); }); });
return undefined;
}
// still 148424
Value w17217(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6325;
}
// kettle 148681
Value w17244(const Call& c) { (void)c;     Value p_94337 = c[0]; Value t_94338 = c[1]; Value boil_94339 = c[2]; 
double j_94340 = (truthy(boil_94339) ? (std::sin((num(t_94338) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t240505 = p_94337; ({ const Value t240506[] = {Value(j_94340), Value(0.0), Value(function(w17245, "", 1, {}, 2))}; invoke(t240505, NM(410), SITE(156577), t240506, uint32_t(3)); }); });
{ double n3_94342 = 0.0;
for (; ({ double t240508 = n3_94342; (t240508 < (truthy(boil_94339) ? 5.0 : 2.0)); }); (n3_94342 = (n3_94342 + 1.0))) {
{
Value u_94343 = ({ double t240509 = (truthy(boil_94339) ? 0.9 : 0.28); double t240510 = n3_94342; f47(t_94338, t240509, t240510, Value((truthy(boil_94339) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t240511 = p_94337; ({ const Value t240512[] = {Value(({ double t240514 = (0.3 + (num(u_94343) * (truthy(boil_94339) ? 0.3 : 0.06))); (t240514 + (0.02 * std::sin(({ double t240513 = (num(t_94338) * 2.0); (t240513 + n3_94342); })))); })), Value((0.16 + (num(u_94343) * 0.42))), Value((0.025 + (num(u_94343) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t240515 = (truthy(boil_94339) ? 0.5 : 0.22); (t240515 * std::sin((num(u_94343) * M_PI))); }))}; invoke(t240511, NM(288), SITE(156578), t240512, uint32_t(5)); }); });
}
} }
return undefined;
}
// cups 149004
Value w17258(const Call& c) { (void)c;     Value p_94384 = c[0]; Value V3_94385 = c[1]; Value P14_94386 = c[2]; Value s2_94387 = c[3]; 
Value n3_94388 = ({ const Value t240655 = get(s2_94387, NM(2974), SITE(156644)); !t240655.none() ? t240655 : Value(2.0); }); Value q2_94389 = ({ const Value t240656 = listed({listed({TX(3690), Value(0.68), Value(0.205)}), listed({TX(3687), Value(0.16), Value((-0.01))}), listed({TX(3685), Value(1.04), Value(0.735)}), listed({TX(3691), Value(0.76), Value(0.65)}), listed({TX(3686), Value(0.3), Value(0.5)})}); ({ const Value t240657[] = {Value(0.0), n3_94388}; invoke(t240656, NM(197), SITE(156645), t240657, uint32_t(2)); }); });
for (Walk t240658(q2_94389); t240658.next();) { const Value t240659 = listOf(t240658.now()); Value id_94390 = element(t240659, 0.0); Value a2_94391 = element(t240659, 1.0); Value b_94392 = element(t240659, 2.0);
{
Value t_94393 = element(get(P14_94386, NM(6), SITE(156646)), id_94390);
if (truthy(t_94393)) {
(void)({ const Value t240660 = p_94384; ({ const Value t240661[] = {({ const Value t240662 = V3_94385; ({ const Value t240663[] = {add(get(t_94393, NM(0), SITE(156647)), a2_94391)}; invoke(t240662, NM(90), SITE(156648), t240663, uint32_t(1)); }); }), Value(({ Value t240665 = get(V3_94385, NM(67), SITE(156649)); (num(t240665) - ({ Value t240664 = add(get(t_94393, NM(33), SITE(156650)), b_94392); (num(t240664) * num(get(V3_94385, NM(117), SITE(156651)))); })); })), Value(function(w17259, "", 1, {q2_94389, id_94390}, 2))}; invoke(t240660, NM(6), SITE(156652), t240661, uint32_t(3)); }); });
}
}
}
return undefined;
}
// css9 149100
Value w17277(const Call& c) { (void)c;     Value c2_94446 = c[0]; Value t240819 = c[1]; if (t240819.undef()) t240819 = Value(1.0); Value a2_94447 = t240819; 
return glue({TX(75), element(c2_94446, 0.0), TX(25), element(c2_94446, 1.0), TX(25), element(c2_94446, 2.0), TX(25), a2_94447, TX(76)});
}
// hauled 149413
Value w17332(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94612 = c[0]; Value b_94613 = c[1]; 
return ({ const Value t241159 = ({ const Value t241158[] = {a2_94612, b_94613}; call(G.tugs_4611, undefined, t241158, uint32_t(2)); }); ({ const Value t241160[] = {Value(function(w17333, "", 1, {}, 2))}; invoke(t241159, NM(41), SITE(157044), t241160, uint32_t(1)); }); });
}
// function 150783
Value w17519(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94960 = c.fn->held_()[0];  Value p_94961 = c[0]; 
return ({ const Value t242219[] = {p_94961, Value(0.92), Value(0.72), get(c2_94960, NM(64), SITE(157790)), get(c2_94960, NM(104), SITE(157791))}; call(G.outside4_4753, undefined, t242219, uint32_t(5)); });
}
// function 150820
Value w17529(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94987 = c.fn->held_()[0];  Value p_94988 = c[0]; 
return ({ const Value t242280[] = {p_94988, get(c2_94987, NM(104), SITE(157844)), get(c2_94987, NM(64), SITE(157845))}; call(G.boiler_4739, undefined, t242280, uint32_t(3)); });
}
// weeks2 150881
Value w17548(const Call& c) { (void)c;     Value q2_95025 = c[0]; Value s2_95026 = c[1]; Value L2_95027 = c[2]; 
return made(SHAPE(2432), {Value(Jmod((std::floor((((num(({ const Value t242379 = get(q2_95025, NM(1826), SITE(157960)); truthy(t242379) ? t242379 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_95026), 4.0)), Value(!(Jmod(num(s2_95026), 3.0) == 1.0))});
}
// function 151017
Value w17562(const Call& c) { (void)c;   const Value a2_95063 = c.fn->held_()[0]; const Value t_95060 = c.fn->held_()[1]; const Value run9_95062 = c.fn->held_()[2]; const Value t1_95059 = c.fn->held_()[3];  Value p_95064 = c[0]; 
return ({ const Value t242489 = p_95064; ({ const Value t242490[] = {a2_95063, Value(0.0), Value(function(w17563, "", 1, {t_95060, run9_95062}, 2)), Value(0.0), Value((less(t_95060, t1_95059, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t242489, NM(410), SITE(158045), t242490, uint32_t(6)); }); });
}
// function 151638
Value w17672(const Call& c) { Globals& G = *now_; (void)c;   const Value what_95362 = c.fn->held_()[0]; const Value t_95359 = c.fn->held_()[1];  Value p2_95367 = c[0]; 
(void)({ const Value t243425[] = {p2_95367, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1362, undefined, t243425, uint32_t(3)); });
(void)({ const Value t243426[] = {p2_95367, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1362, undefined, t243426, uint32_t(3)); });
(void)({ const Value t243427 = p2_95367; ({ const Value t243428[] = {Value(0.0), Value((-1.38)), Value(function(w17673, "", 1, {what_95362}, 2)), Value((0.04 * std::sin((num(t_95359) * 2.2))))}; invoke(t243427, NM(410), SITE(158611), t243428, uint32_t(4)); }); });
return undefined;
}
// function 151879
Value w17724(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95479 = c[0]; 
(void)({ const Value t243650 = p3_95479; ({ const Value t243651[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1619), Value(0.016)}; invoke(t243650, NM(168), SITE(158738), t243651, uint32_t(3)); }); });
(void)({ const Value t243652 = p3_95479; ({ const Value t243653[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1643), Value(0.009)}; invoke(t243652, NM(168), SITE(158739), t243653, uint32_t(3)); }); });
(void)({ const Value t243654 = p3_95479; ({ const Value t243655[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1643), Value(0.0)}; invoke(t243654, NM(108), SITE(158740), t243655, uint32_t(6)); }); });
(void)({ const Value t243656 = p3_95479; ({ const Value t243657[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(14993), G.INK14_4772, Value(0.012)}; invoke(t243656, NM(108), SITE(158741), t243657, uint32_t(7)); }); });
(void)({ const Value t243658 = p3_95479; ({ const Value t243659[] = {TX(38), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5558)}; invoke(t243658, NM(104), SITE(158742), t243659, uint32_t(5)); }); });
return undefined;
}
// at 153386
Value w17840(const Call& c) { (void)c;   const Value t1_95810 = c.fn->held_()[0]; const Value k_95807 = c.fn->held_()[1]; const Value k2_95811 = c.fn->held_()[2]; const Value h4_95808 = c.fn->held_()[3]; const Value r_95804 = c.fn->held_()[4]; const Value G15_95803 = c.fn->held_()[5]; const Value c2_95801 = c.fn->held_()[6];  Value t_95813 = c[0]; 
Value m3_95814 = (less(t_95813, t1_95810, 0) ? ({ const Value t244283 = k_95807; ({ const Value t244284[] = {t_95813}; invoke(t244283, NM(6), SITE(159222), t244284, uint32_t(1)); }); }) : ({ const Value t244285 = k2_95811; ({ const Value t244286[] = {t_95813}; invoke(t244285, NM(6), SITE(159223), t244286, uint32_t(1)); }); })); Value hold4_95815 = ({ const Value t244287 = m3_95814; !truthy(t244287) ? t244287 : m3_95814; });
if (truthy(({ const Value t244289 = m3_95814; !truthy(t244289) ? t244289 : Value(({ Value t244288 = get(m3_95814, NM(93), SITE(159224)); !equal(t244288, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t244290 = 1.0; set(m3_95814, NM(619), Value(t244290), SITE(159225)); t244290; });
(void)({ const Value t244291 = made(SHAPE(597), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_95814, NM(614), t244291, SITE(159226)); t244291; });
}
}
return made(SHAPE(2475), {({ const Value t244292 = h4_95808; ({ const Value t244293[] = {t_95813}; invoke(t244292, NM(6), SITE(159227), t244293, uint32_t(1)); }); }), listed({m3_95814}), (truthy(m3_95814) ? listed({Value(function(w17841, "", 1, {m3_95814, r_95804, G15_95803, c2_95801}, 2))}) : Value(array()))});
}
// at 153435
Value w17857(const Call& c) { (void)c;   const Value h4_95853 = c.fn->held_()[0]; const Value k_95852 = c.fn->held_()[1];  Value t_95856 = c[0]; 
return made(SHAPE(2426), {({ const Value t244410 = h4_95853; ({ const Value t244411[] = {t_95856}; invoke(t244410, NM(6), SITE(159313), t244411, uint32_t(1)); }); }), listed({({ const Value t244412 = k_95852; ({ const Value t244413[] = {t_95856}; invoke(t244412, NM(6), SITE(159314), t244413, uint32_t(1)); }); })})});
}
// function 153537
Value w17888(const Call& c) { Globals& G = *now_; (void)c;     Value r_95947 = c[0]; 
return listed({r_95947, ({ const Value t244624 = global(NM(2), SITE(159487)); ({ const Value t244625[] = {({ const Value t244626 = get(element(G.OWN9_4812, r_95947), NM(3763), SITE(159488)); truthy(t244626) ? t244626 : Value(object()); })}; invoke(t244624, NM(421), SITE(159489), t244625, uint32_t(1)); }); })});
}
// tick 154193
Value w17976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t245295 = c[0]; if (t245295.undef()) t245295 = Value(array()); Value alive2_96165 = t245295; 
Value c2_96166 = get(self, NM(3433), SITE(160091));
if (!truthy(c2_96166)) {
{
(void)({ const Value t245296 = get(self, NM(1341), SITE(160092)); invoke(t245296, NM(161), SITE(160093), nullptr, uint32_t(0)); });
(void)({ const Value t245297 = Value(object()); set(self, NM(1426), t245297, SITE(160094)); t245297; });
return undefined;
}
}
if (equal(({ Value t245299; t245299 = ({ const Value t245300 = get(self, NM(3773), SITE(160095)); if (t245300.none()) goto L245298; get(t245300, NM(3443), SITE(160096)); }); L245298: t245299; }), c2_96166)) {
(void)({ const Value t245301 = get(get(self, NM(3773), SITE(160097)), NM(603), SITE(160098)); ({ const Value t245302[] = {Value(({ Value t245303 = get(self, NM(603), SITE(160099)); (num(t245303) * num(get(self, NM(3530), SITE(160100)))); })), get(c2_96166, NM(3434), SITE(160101)), Value((less(get(self, NM(3530), SITE(160102)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t245301, NM(3436), SITE(160103), t245302, uint32_t(3)); }); });
}
(void)({ const Value t245304 = get(c2_96166, NM(3434), SITE(160104)); set(self, NM(799), t245304, SITE(160105)); t245304; });
if (truthy(({ const Value t245305 = get(get(self, NM(1341), SITE(160106)), NM(160), SITE(160107)); !truthy(t245305) ? t245305 : Value(!truthy(get(self, NM(1980), SITE(160108)))); }))) {
(void)({ const Value t245307 = ({ const Value t245306[] = {Value(function(w17977, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2231), SITE(160109)), undefined, t245306, uint32_t(2)); }); set(self, NM(1980), t245307, SITE(160110)); t245307; });
}
for (Walk t245308(({ Arr* t245309 = array(1); spread(t245309, get(self, NM(1341), SITE(160111))); Value{t245309}; })); t245308.next();) { Value v_96167 = t245308.now();
{
if (truthy(get(v_96167, NM(908), SITE(160112)))) {
{
(void)({ const Value t245310 = get(self, NM(1341), SITE(160113)); ({ const Value t245311[] = {v_96167}; invoke(t245310, NM(476), SITE(160114), t245311, uint32_t(1)); }); });
continue;
}
}
Value own8_96168 = get(get(v_96167, NM(94), SITE(160115)), NM(936), SITE(160116)); Value a2_96169 = get(c2_96166, NM(3434), SITE(160117));
if (truthy(({ const Value t245314 = own8_96168; !truthy(t245314) ? t245314 : Value(!truthy(({ const Value t245312 = alive2_96165; ({ const Value t245313[] = {own8_96168}; invoke(t245312, NM(249), SITE(160118), t245313, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t245316 = ({ const Value t245315 = get(own8_96168, NM(3776), SITE(160119)); truthy(t245315) ? t245315 : get(v_96167, NM(65), SITE(160120)); }); truthy(t245316) ? t245316 : Value(less(get(v_96167, NM(80), SITE(160121)), a2_96169, 1)); }))) {
(void)({ const Value t245317 = self; ({ const Value t245318[] = {v_96167, Value((truthy(get(own8_96168, NM(3776), SITE(160122))) ? 0.05 : 0.12))}; invoke(t245317, NM(893), SITE(160123), t245318, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t245319 = get(v_96167, NM(80), SITE(160124)); less(t245319, add(a2_96169, Value(0.02)), 1); }) && ({ double t245322 = std::fabs(num(({ const Value t245320 = self; ({ const Value t245321[] = {v_96167}; invoke(t245320, NM(1173), SITE(160125), t245321, uint32_t(1)); }); }))); (t245322 > G.LATE5_4887); }))) {
{
(void)({ const Value t245323 = null; set(get(v_96167, NM(824), SITE(160126)), NM(3464), t245323, SITE(160127)); t245323; });
{ try {
(void)({ const Value t245325 = get(v_96167, NM(824), SITE(160128)); invoke(t245325, NM(924), SITE(160129), nullptr, uint32_t(0)); });
(void)({ const Value t245326 = get(v_96167, NM(201), SITE(160130)); invoke(t245326, NM(3371), SITE(160131), nullptr, uint32_t(0)); });
}
 catch (Thrown& t245324) { (void)t245324; 
} }
(void)({ const Value t245327 = self; ({ const Value t245328[] = {c2_96166, v_96167}; invoke(t245327, NM(1169), SITE(160132), t245328, uint32_t(2)); }); });
}
}
if (truthy(get(v_96167, NM(65), SITE(160133)))) {
{
double e_96170 = ({ double t245333 = ({ Value t245332 = ({ const Value t245329 = v_96167; invoke(t245329, NM(65), SITE(160134), nullptr, uint32_t(0)); }); (num(t245332) - num(({ const Value t245331 = ({ const Value t245330 = get(c2_96166, NM(3774), SITE(160135)); truthy(t245330) ? t245330 : get(c2_96166, NM(3775), SITE(160136)); }); truthy(t245331) ? t245331 : Value(0.0); }))); }); (t245333 - (num(get(v_96167, NM(59), SITE(160137))) / 2.0)); });
if ((e_96170 < 0.05)) {
{
Value s2_96171 = add(a2_96169, Value(Jmax(0.0, e_96170)));
(void)({ const Value t245334 = get(get(v_96167, NM(201), SITE(160138)), NM(603), SITE(160139)); ({ const Value t245335[] = {a2_96169}; invoke(t245334, NM(3435), SITE(160140), t245335, uint32_t(1)); }); });
(void)({ const Value t245336 = get(get(v_96167, NM(201), SITE(160141)), NM(603), SITE(160142)); ({ const Value t245337[] = {get(v_96167, NM(454), SITE(160143)), a2_96169}; invoke(t245336, NM(3459), SITE(160144), t245337, uint32_t(2)); }); });
(void)({ const Value t245338 = get(get(v_96167, NM(201), SITE(160145)), NM(603), SITE(160146)); ({ const Value t245339[] = {get(v_96167, NM(454), SITE(160147)), s2_96171}; invoke(t245338, NM(3459), SITE(160148), t245339, uint32_t(2)); }); });
(void)({ const Value t245340 = get(get(v_96167, NM(201), SITE(160149)), NM(603), SITE(160150)); ({ const Value t245341[] = {Value(0.0), add(s2_96171, get(v_96167, NM(59), SITE(160151)))}; invoke(t245340, NM(3460), SITE(160152), t245341, uint32_t(2)); }); });
{ try {
(void)({ const Value t245343 = get(v_96167, NM(824), SITE(160153)); ({ const Value t245344[] = {add(add(s2_96171, get(v_96167, NM(59), SITE(160154))), Value(0.02))}; invoke(t245343, NM(924), SITE(160155), t245344, uint32_t(1)); }); });
}
 catch (Thrown& t245342) { (void)t245342; 
} }
(void)({ const Value t245345 = get(self, NM(1341), SITE(160156)); ({ const Value t245346[] = {v_96167}; invoke(t245345, NM(476), SITE(160157), t245346, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 154536
Value w18022(const Call& c) { (void)c;     Value q2_96272 = c[0]; 
return Value(!truthy(({ const Value t245876 = listed({TX(138), TX(3539), TX(3647), TX(139)}); ({ const Value t245877[] = {get(q2_96272, NM(1), SITE(160696))}; invoke(t245876, NM(249), SITE(160697), t245877, uint32_t(1)); }); })));
}
// function 155594
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96796 = c[0]; 
return ({ const Value t247307 = p3_96796; ({ const Value t247308[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(3887), G.INK16_4942, Value(0.06)}; invoke(t247307, NM(108), SITE(162034), t247308, uint32_t(7)); }); });
}
// at13 155604
Value w18207(const Call& c) { (void)c;     Value d_96803 = c[0]; Value o_96804 = c[1]; 
return ({ Obj* t247309 = object(6); t247309->put(NM(92), get(d_96803, NM(92), SITE(162035))); t247309->put(NM(1002), get(d_96803, NM(1002), SITE(162036))); t247309->put(NM(1826), get(d_96803, NM(1826), SITE(162037))); t247309->put(NM(1325), get(d_96803, NM(1325), SITE(162038))); t247309->put(NM(398), TX(2185)); copyInto(t247309, o_96804); Value{t247309}; });
}
// done 155768
Value w18240(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t247549 = self; invoke(t247549, NM(474), SITE(162246), nullptr, uint32_t(0)); });
}
// walkRound 155818
Value w18245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96865 = c[0]; Value id_96866 = c[1]; 
Value l_96867 = ({ const Value t247602 = get(s2_96865, NM(1691), SITE(162295)); ({ const Value t247603[] = {Value(function(w18246, "", 1, {id_96866}, 2))}; invoke(t247602, NM(332), SITE(162296), t247603, uint32_t(1)); }); });
return (truthy(l_96867) ? made(SHAPE(895), {TX(72), ({ const Value t247604[] = {s2_96865, l_96867, G.coatOf_4413, G.ADVERTS_4962}; call(G.dataOf_4937, undefined, t247604, uint32_t(4)); })}) : null);
}
// base 155921
Value w18270(const Call& c) { Globals& G = *now_; (void)c;     Value p_96961 = c[0]; Value b_96962 = c[1]; 
Value R3_96963 = ({ const Value t247721[] = {Value(23.0)}; call(G.rng7_4972, undefined, t247721, uint32_t(1)); });
(void)({ const Value t247722[] = {p_96961, b_96962}; call(G.sky_4983, undefined, t247722, uint32_t(2)); });
for (Walk t247723(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(15318), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(15319), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(15320), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(15321), Value(1.6)})})); t247723.next();) { const Value t247724 = listOf(t247723.now()); Value a2_96964 = element(t247724, 0.0); Value w_96965 = element(t247724, 1.0); Value h4_96966 = element(t247724, 2.0); Value c2_96967 = element(t247724, 3.0); Value r_96968 = element(t247724, 4.0);
{
(void)({ const Value t247725 = p_96961; ({ const Value t247726[] = {a2_96964, Value(0.0), w_96965, h4_96966, c2_96967, Value(0.0)}; invoke(t247725, NM(108), SITE(162355), t247726, uint32_t(6)); }); });
(void)({ const Value t247727 = p_96961; ({ const Value t247728[] = {listed({listed({Value((num(a2_96964) - 0.25)), Value((num(h4_96966) - 0.05))}), listed({add(a2_96964, Value((num(w_96965) * 0.5))), add(h4_96966, r_96968)}), listed({add(add(a2_96964, w_96965), Value(0.25)), Value((num(h4_96966) - 0.05))})}), TX(15322), Value(0.0)}; invoke(t247727, NM(584), SITE(162356), t247728, uint32_t(3)); }); });
(void)({ const Value t247729 = p_96961; ({ const Value t247730[] = {add(a2_96964, Value((num(w_96965) * 0.68))), add(h4_96966, Value((num(r_96968) * 0.35))), Value(0.34), Value((num(r_96968) * 0.75)), TX(15323), Value(0.0)}; invoke(t247729, NM(108), SITE(162357), t247730, uint32_t(6)); }); });
for (Walk t247731(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t247731.next();) { const Value t247732 = listOf(t247731.now()); Value u_96969 = element(t247732, 0.0); Value y_96970 = element(t247732, 1.0);
(void)({ const Value t247733 = p_96961; ({ const Value t247734[] = {add(a2_96964, Value((num(w_96965) * num(u_96969)))), Value((num(h4_96966) * 0.32)), Value(0.62), Value((num(y_96970) * 0.8)), TX(15324), Value(0.0)}; invoke(t247733, NM(108), SITE(162358), t247734, uint32_t(6)); }); });
}
}
}
(void)({ const Value t247735 = p_96961; ({ const Value t247736[] = {element(b_96962, 0.0), Value(0.0), Value(({ Value t247737 = element(b_96962, 1.0); (num(t247737) - num(element(b_96962, 0.0))); })), Value(1.0), TX(15325), Value(0.0)}; invoke(t247735, NM(108), SITE(162359), t247736, uint32_t(6)); }); });
{ Value a2_96971 = element(b_96962, 0.0);
for (; ({ Value t247739 = a2_96971; less(t247739, element(b_96962, 1.0), 0); }); (void)(a2_96971 = add(a2_96971, Value(0.2)))) {
{
(void)({ const Value t247740 = p_96961; ({ const Value t247741[] = {a2_96971, Value(({ double t247742 = (1.0 + (0.07 * std::sin((num(a2_96971) * 3.0)))); (t247742 + (0.06 * num(call(R3_96963, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t247743 = listed({TX(15325), TX(15326), TX(15327)}); element(t247743, double(i32((num(call(R3_96963, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t247740, NM(94), SITE(162360), t247741, uint32_t(5)); }); });
}
} }
{ double i_96972 = 0.0;
for (; ({ double t247746 = i_96972; (t247746 < (({ Value t247745 = element(b_96962, 1.0); (num(t247745) - num(element(b_96962, 0.0))); }) * 14.0)); }); (i_96972 = (i_96972 + 1.0))) {
(void)({ const Value t247747 = p_96961; ({ const Value t247748[] = {({ const Value t247749[] = {element(b_96962, 0.0), element(b_96962, 1.0), call(R3_96963, undefined, nullptr, uint32_t(0))}; call(G.mix34_4969, undefined, t247749, uint32_t(3)); }), Value((0.1 + (num(call(R3_96963, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_96963, undefined, nullptr, uint32_t(0)))))), (less(call(R3_96963, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15328) : TX(15329)), Value(0.0)}; invoke(t247747, NM(94), SITE(162361), t247748, uint32_t(5)); }); });
} }
(void)({ const Value t247750[] = {p_96961, b_96962, Value(0.12), TX(15330), TX(15331), R3_96963, Value(16.0)}; call(G.wet5_4984, undefined, t247750, uint32_t(7)); });
(void)({ const Value t247751[] = {p_96961, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_4985, undefined, t247751, uint32_t(2)); });
(void)({ const Value t247752[] = {p_96961, Value((-1.55)), Value(0.0), Value(6.2), R3_96963}; call(G.tree4_4986, undefined, t247752, uint32_t(5)); });
if (less(element(b_96962, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t247753[] = {p_96961, Value((-7.9)), Value(0.0), Value(5.0), R3_96963}; call(G.tree4_4986, undefined, t247753, uint32_t(5)); });
}
(void)({ const Value t247754 = p_96961; ({ const Value t247755[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1618), Value(0.09)}; invoke(t247754, NM(223), SITE(162362), t247755, uint32_t(3)); }); });
(void)({ const Value t247756 = p_96961; ({ const Value t247757[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1618), Value(0.06)}; invoke(t247756, NM(223), SITE(162363), t247757, uint32_t(3)); }); });
(void)({ const Value t247758 = p_96961; ({ const Value t247759[] = {TX(15332), TX(15333)}; invoke(t247758, NM(766), SITE(162364), t247759, uint32_t(2)); }); });
for (Walk t247760(listed({Value(0.55), Value(1.05)})); t247760.next();) { Value y_96973 = t247760.now();
(void)({ const Value t247761 = p_96961; ({ const Value t247762[] = {listed({listed({element(b_96962, 0.0), Value((num(y_96973) - 0.15))}), listed({element(b_96962, 1.0), Value((num(y_96973) - 0.15))})}), TX(15334), Value(0.05)}; invoke(t247761, NM(168), SITE(162365), t247762, uint32_t(3)); }); });
}
{ double a2_96974 = std::ceil(num(element(b_96962, 0.0)));
for (; ({ double t247764 = a2_96974; less(Value(t247764), element(b_96962, 1.0), 0); }); (void)(a2_96974 = (a2_96974 + 1.5))) {
(void)({ const Value t247765 = p_96961; ({ const Value t247766[] = {Value(a2_96974), Value((-0.1)), Value(0.1), Value(1.15), TX(15334), Value(1.0)}; invoke(t247765, NM(108), SITE(162366), t247766, uint32_t(6)); }); });
} }
return undefined;
}
// wake 156680
Value w18367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97381 = c[0]; 
(void)({ const Value t248835 = self; invoke(t248835, NM(2006), SITE(162992), nullptr, uint32_t(0)); });
(void)({ const Value t248837 = ({ const Value t248836 = id_97381; set(self, NM(1252), t248836, SITE(162993)); t248836; }); set(self, NM(81), t248837, SITE(162994)); t248837; });
(void)({ const Value t248843 = (truthy(get(self, NM(502), SITE(162997))) ? element(G.END_5033, id_97381) : (equal(({ const Value t248842 = ({ Value t248839; t248839 = ({ const Value t248840 = get(self, NM(3339), SITE(162995)); const Value t248841 = get(t248840, NM(2262), SITE(162996)); if (t248841.none()) goto L248838; call(t248841, t248840, nullptr, uint32_t(0)); }); L248838: t248839; }); !t248842.none() ? t248842 : Value(2.0); }), Value(1.0)) ? element(G.SHORT4_5034, id_97381) : Value(0.0))); set(self, NM(104), t248843, SITE(162998)); t248843; });
(void)({ const Value t248846 = ({ const Value t248844 = element(G.CUES_5037, id_97381); ({ const Value t248845[] = {Value(function(w18368, "", 1, {self}, 2))}; invoke(t248844, NM(480), SITE(162999), t248845, uint32_t(1)); }); }); set(self, NM(3430), t248846, SITE(163000)); t248846; });
if (less(get(self, NM(3430), SITE(163001)), Value(0.0), 0)) {
(void)({ const double t248847 = 99.0; set(self, NM(3430), Value(t248847), SITE(163002)); t248847; });
}
(void)({ const Value t248849 = ({ const Value t248848 = get(self, NM(502), SITE(163003)); !truthy(t248848) ? t248848 : Value(equal(id_97381, TX(2807))); }); set(self, NM(311), t248849, SITE(163004)); t248849; });
(void)({ const Value t248850 = (truthy(get(self, NM(311), SITE(163005))) ? Value((G.START3_4995 + 0.4)) : null); set(self, NM(3808), t248850, SITE(163006)); t248850; });
(void)({ const double t248851 = (truthy(get(self, NM(311), SITE(163007))) ? 9.0 : 0.0); set(self, NM(2033), Value(t248851), SITE(163008)); t248851; });
(void)({ const double t248852 = 0.0; set(self, NM(1426), Value(t248852), SITE(163009)); t248852; });
(void)({ const bool t248853 = true; set(self, NM(1254), Value(t248853), SITE(163010)); t248853; });
if (equal(id_97381, TX(2807))) {
{
(void)({ const Value t248858 = (truthy(({ Value t248855; t248855 = ({ const Value t248856 = get(get(self, NM(3339), SITE(163011)), NM(912), SITE(163012)); if (t248856.none()) goto L248854; ({ const Value t248857[] = {get(get(get(self, NM(766), SITE(163013)), NM(1922), SITE(163014)), NM(2185), SITE(163015))}; invoke(t248856, NM(350), SITE(163016), t248857, uint32_t(1)); }); }); L248854: t248855; })) ? made(SHAPE(524), {Value(false)}) : null); set(self, NM(1842), t248858, SITE(163017)); t248858; });
}
}
(void)({ const Value t248859 = self; ({ const Value t248860[] = {id_97381}; invoke(t248859, NM(1015), SITE(163018), t248860, uint32_t(1)); }); });
(void)({ const Value t248861 = self; invoke(t248861, NM(1880), SITE(163019), nullptr, uint32_t(0)); });
return undefined;
}
// function 157403
Value w18445(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_97803 = c[0]; 
return ({ const Value t250001 = self; ({ const Value t250002[] = {p3_97803, Value(true)}; invoke(t250001, NM(456), SITE(164047), t250002, uint32_t(2)); }); });
}
// function 157505
Value w18470(const Call& c) { (void)c;     Value a2_97890 = c[0]; Value b_97891 = c[1]; 
return Value(({ double t250126 = std::fabs(num(element(b_97891, 1.0))); (t250126 - std::fabs(num(element(a2_97890, 1.0)))); }));
}
// frame 157621
Value w18484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97910 = c[0]; 
if (truthy(({ const Value t250182 = ({ const Value t250181 = ({ const bool t250176 = !truthy(get(get(self, NM(212), SITE(164154)), NM(1781), SITE(164155))); t250176 ? Value(t250176) : get(global(NM(31), SITE(164156)), NM(931), SITE(164157)); }); truthy(t250181) ? t250181 : ({ Value t250178; t250178 = ({ const Value t250179 = get(self, NM(3339), SITE(164158)); const Value t250180 = get(t250179, NM(2682), SITE(164159)); if (t250180.none()) goto L250177; call(t250180, t250179, nullptr, uint32_t(0)); }); L250177: t250178; }); }); truthy(t250182) ? t250182 : Value(!truthy(get(self, NM(766), SITE(164160)))); }))) {
return undefined;
}
Value w_97911 = get(get(self, NM(110), SITE(164161)), NM(3328), SITE(164162));
if (!truthy(w_97911)) {
return undefined;
}
if ((!equal(w_97911, get(self, NM(30), SITE(164163))) || ({ Value t250183 = get(self, NM(2341), SITE(164164)); !equal(t250183, global(NM(1093), SITE(164165))); }))) {
{
(void)({ const Value t250184 = w_97911; set(self, NM(30), t250184, SITE(164166)); t250184; });
(void)({ const Value t250185 = global(NM(1093), SITE(164167)); set(self, NM(2341), t250185, SITE(164168)); t250185; });
(void)({ const Value t250186 = null; set(self, NM(67), t250186, SITE(164169)); t250186; });
(void)({ const bool t250187 = true; set(self, NM(1254), Value(t250187), SITE(164170)); t250187; });
}
}
if (truthy(({ const Value t250188 = get(self, NM(903), SITE(164171)); !truthy(t250188) ? t250188 : get(self, NM(502), SITE(164172)); }))) {
(void)({ const Value t250189 = self; invoke(t250189, NM(1617), SITE(164173), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(903), SITE(164174)))) {
{
if (truthy(get(self, NM(1254), SITE(164175)))) {
{
(void)({ const bool t250190 = false; set(self, NM(1254), Value(t250190), SITE(164176)); t250190; });
(void)({ const Value t250191 = self; invoke(t250191, NM(279), SITE(164177), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(313), SITE(164178)), Value(0.0), 1)) {
{
(void)({ const Value t250192 = self; const Value t250194 = get(t250192, NM(313), SITE(164179)); const double t250195 = (num(t250194) - num(dt_97910)); set(t250192, NM(313), Value(t250195), SITE(164180)); t250195; });
(void)({ Value t250197; t250197 = ({ const Value t250198 = get(get(self, NM(3339), SITE(164181)), NM(882), SITE(164182)); if (t250198.none()) goto L250196; ({ const Value t250199[] = {Value(array())}; invoke(t250198, NM(2306), SITE(164183), t250199, uint32_t(1)); }); }); L250196: t250197; });
}
}
return undefined;
}
}
Value wait_97912 = ({ const Value t250201 = add(({ const Value t250200 = get(self, NM(835), SITE(164184)); truthy(t250200) ? t250200 : Value(0.0); }), dt_97910); set(self, NM(835), t250201, SITE(164185)); t250201; });
if (less(wait_97912, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t250202 = 0.0; set(self, NM(835), Value(t250202), SITE(164186)); t250202; });
Value snd_97913 = get(get(self, NM(3339), SITE(164187)), NM(882), SITE(164188));
(void)({ Value t250204; t250204 = ({ const Value t250205 = snd_97913; if (t250205.none()) goto L250203; ({ const Value t250206[] = {TX(3831), get(self, NM(1821), SITE(164189))}; invoke(t250205, NM(350), SITE(164190), t250206, uint32_t(2)); }); }); L250203: t250204; });
(void)({ const Value t250207 = self; const Value t250209 = get(t250207, NM(104), SITE(164191)); const Value t250210 = add(t250209, Value(Jmin(num(wait_97912), 0.1))); set(t250207, NM(104), t250210, SITE(164192)); t250210; });
(void)({ const bool t250211 = true; set(self, NM(1254), Value(t250211), SITE(164193)); t250211; });
(void)({ const double t250212 = 2.0; set(self, NM(313), Value(t250212), SITE(164194)); t250212; });
while ((({ Value t250213 = get(self, NM(3430), SITE(164195)); less(t250213, lengthOf(get(get(self, NM(614), SITE(164196)), NM(2017), SITE(164197)), SITE(164198)), 0); }) && ({ Value t250216 = element(({ Value t250214 = get(get(self, NM(614), SITE(164199)), NM(2017), SITE(164200)); element(t250214, get(self, NM(3430), SITE(164201))); }), 0.0); less(t250216, ({ Value t250215 = get(self, NM(104), SITE(164202)); add(t250215, Value(G.AHEAD2_4886)); }), 2); }))) {
{
const Value t250222 = listOf(({ Value t250221 = get(get(self, NM(614), SITE(164203)), NM(2017), SITE(164204)); element(t250221, ({ const Value t250217 = self; const double t250219 = num(get(t250217, NM(3430), SITE(164205))); const double t250220 = (t250219 + 1.0); set(t250217, NM(3430), Value(t250220), SITE(164206)); t250219; })); })); Value at14_97914 = element(t250222, 0.0); Value k_97915 = element(t250222, 1.0); Value dB_97916 = element(t250222, 2.0); Value side7_97917 = element(t250222, 3.0); Value t250223 = element(t250222, 4.0); if (t250223.undef()) t250223 = Value(0.0); Value behind6_97918 = t250223; Value till2_97919 = element(t250222, 5.0);
if (truthy(snd_97913)) {
{
(void)({ const Value t250224 = (truthy(behind6_97918) ? TX(2693) : TX(3831)); set(snd_97913, NM(398), t250224, SITE(164207)); t250224; });
(void)({ const Value t250225 = snd_97913; ({ const Value t250226[] = {k_97915, dB_97916, side7_97917, Value(function(w18485, "", 0, {at14_97914, self}, 2)), (truthy(till2_97919) ? Value(function(w18486, "", 0, {till2_97919, self}, 2)) : null), made(SHAPE(2547), {behind6_97918})}; invoke(t250225, NM(869), SITE(164208), t250226, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t250228; t250228 = ({ const Value t250229 = snd_97913; if (t250229.none()) goto L250227; ({ const Value t250230[] = {Value(array())}; invoke(t250229, NM(2306), SITE(164209), t250230, uint32_t(1)); }); }); L250227: t250228; });
(void)({ const Value t250231 = self; invoke(t250231, NM(2180), SITE(164210), nullptr, uint32_t(0)); });
(void)({ const Value t250232 = self; invoke(t250232, NM(279), SITE(164211), nullptr, uint32_t(0)); });
return undefined;
}
// function 157882
Value w18517(const Call& c) { (void)c;     Value p2_98040 = c[0]; 
return ({ const Value t250599 = p2_98040; ({ const Value t250600[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t250599, NM(289), SITE(164488), t250600, uint32_t(4)); }); });
}
// live 158651
Value w18616(const Call& c) { Globals& G = *now_; (void)c;     Value p_98513 = c[0]; Value t_98514 = c[1]; 
bool dead2_98515 = less(t_98514, Value(1.9), 1); Value on13_98516 = ({ const Value t251701[] = {Value((1.0 - ((num(t_98514) - 1.9) * 6.0)))}; call(G.clamp50_5096, undefined, t251701, uint32_t(1)); }); double hit2_98517 = ({ double t251702 = (1.0 - (std::fabs((num(t_98514) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t251702), (1.0 - (std::fabs((num(t_98514) - 4.37)) * 9.0))); });
(void)({ const Value t251703[] = {p_98513, Value(3.95), TX(2535), made(SHAPE(2566), {t_98514, Value((-1.0)), (less(t_98514, Value(5.0), 0) ? TX(931) : TX(915)), (less(t_98514, Value(5.0), 0) ? Value(0.0) : TX(683))})}; call(G.man2_5105, undefined, t251703, uint32_t(4)); });
(void)({ const Value t251704[] = {p_98513, Value(1.55), TX(15797), made(SHAPE(2567), {TX(3820), TX(15798), TX(14856), Value(1.0), TX(15799), TX(14855), G.L_5103, t_98514, TX(615), (less(t_98514, Value(3.2), 0) ? made(SHAPE(1280), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t251705[] = {Value((num(t_98514) * 13.0))}; call(G.sin9_5100, undefined, t251705, uint32_t(1)); }))) * (dead2_98515 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_98514, Value(4.9), 0) ? made(SHAPE(1280), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_98517)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1280), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t251706[] = {Value((num(t_98514) * 9.0))}; call(G.sin9_5100, undefined, t251706, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5105, undefined, t251704, uint32_t(4)); });
(void)({ const Value t251707 = p_98513; ({ const Value t251708[] = {Value(1.85), Value(0.0), Value(function(w18617, "", 1, {Value(dead2_98515), Value(hit2_98517), on13_98516}, 2))}; invoke(t251707, NM(410), SITE(165083), t251708, uint32_t(3)); }); });
if (dead2_98515) {
(void)({ const Value t251709[] = {p_98513, t_98514, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t251710[] = {Value(((num(t_98514) - 1.9) * 2.0))}; call(G.clamp50_5096, undefined, t251710, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5112, undefined, t251709, uint32_t(11)); });
}
return undefined;
}
// live 158690
Value w18622(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98523 = c.fn->held_()[0];  Value p_98524 = c[0]; Value t_98525 = c[1]; 
(void)({ const Value t251752[] = {p_98524, get(q2_98523, NM(3059), SITE(165104)), Value(7.7), Value((-1.0))}; call(G.auto_5109, undefined, t251752, uint32_t(4)); });
(void)({ const Value t251753[] = {p_98524, Value(4.6), TX(2726), made(SHAPE(2569), {t_98525, TX(664), TX(613), TX(1720)})}; call(G.man2_5105, undefined, t251753, uint32_t(4)); });
Value u_98526 = ({ const Value t251754[] = {t_98525, Value(3.2), Value(4.2)}; call(G.st3_5052, undefined, t251754, uint32_t(3)); });
(void)({ const Value t251755[] = {p_98524, Value(5.75), TX(3099), made(SHAPE(2570), {t_98525, Value((-1.0)), Value(0.0), TX(51), Value(0.0), made(SHAPE(1293), {(truthy(u_98526) ? listed({({ const Value t251756[] = {Value(0.12), Value(0.4), u_98526}; call(G.mix38_5097, undefined, t251756, uint32_t(3)); }), ({ const Value t251757[] = {Value((-0.2)), Value((-0.12)), u_98526}; call(G.mix38_5097, undefined, t251757, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t251758[] = {t_98525}; call(G.sin9_5100, undefined, t251758, uint32_t(1)); })))))})), (less(t_98525, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_98526)))), Value((0.05 * num(({ const Value t251759[] = {Value((num(t_98525) * 2.1))}; call(G.sin9_5100, undefined, t251759, uint32_t(1)); }))))})})}; call(G.man2_5105, undefined, t251755, uint32_t(4)); });
if (less(t_98525, Value(3.2), 0)) {
(void)({ const Value t251760[] = {p_98524, Value(5.46), Value(1.16), TX(3818)}; call(G.cup3_5115, undefined, t251760, uint32_t(4)); });
} else {
(void)({ const Value t251761 = p_98524; ({ const Value t251762[] = {Value((5.75 - num(({ const Value t251763[] = {Value(0.14), Value(0.47), u_98526}; call(G.mix38_5097, undefined, t251763, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_98526)))), Value(function(w18623, "", 1, {}, 2)), Value(0.12)}; invoke(t251761, NM(410), SITE(165105), t251762, uint32_t(4)); }); });
}
(void)({ const Value t251764[] = {p_98524, t_98525, Value(4.9), Value(1.26)}; call(G.steam2_5113, undefined, t251764, uint32_t(4)); });
return undefined;
}
// back 158932
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value p_98632 = c[0]; Value w_98633 = c[1]; Value h4_98634 = c[2]; 
(void)({ const Value t251987[] = {p_98632, Value((-0.1)), add(w_98633, Value(0.2)), h4_98634, TX(15833)}; call(G.block5_5117, undefined, t251987, uint32_t(5)); });
(void)({ const Value t251988 = p_98632; ({ const Value t251989[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(15834), G.INK21_5095}; invoke(t251988, NM(108), SITE(165204), t251989, uint32_t(6)); }); });
(void)({ const Value t251990 = p_98632; ({ const Value t251991[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(3854), G.INK21_5095}; invoke(t251990, NM(108), SITE(165205), t251991, uint32_t(6)); }); });
(void)({ const Value t251992 = p_98632; ({ const Value t251993[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1643)}; invoke(t251992, NM(108), SITE(165206), t251993, uint32_t(5)); }); });
(void)({ const Value t251994 = p_98632; ({ const Value t251995[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(15835), G.INK21_5095, Value(0.02)}; invoke(t251994, NM(108), SITE(165207), t251995, uint32_t(7)); }); });
for (Walk t251996(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t251996.next();) { const Value t251997 = listOf(t251996.now()); Value a2_98635 = element(t251997, 0.0); Value y_98636 = element(t251997, 1.0);
{
(void)({ const Value t251998 = p_98632; ({ const Value t251999[] = {a2_98635, y_98636, Value(0.38), Value(0.27), TX(15836), G.INK21_5095, Value(0.01)}; invoke(t251998, NM(108), SITE(165208), t251999, uint32_t(7)); }); });
(void)({ const Value t252000 = p_98632; ({ const Value t252001[] = {add(a2_98635, Value(0.04)), add(y_98636, Value(0.05)), Value(0.3), Value(0.05), TX(3898), Value(0.0)}; invoke(t252000, NM(108), SITE(165209), t252001, uint32_t(6)); }); });
(void)({ const Value t252002 = p_98632; ({ const Value t252003[] = {add(a2_98635, Value(0.04)), add(y_98636, Value(0.15)), Value(0.3), Value(0.05), TX(3898), Value(0.0)}; invoke(t252002, NM(108), SITE(165210), t252003, uint32_t(6)); }); });
}
}
(void)({ const Value t252004[] = {p_98632, w_98633, TX(15837)}; call(G.tarmac2_5116, undefined, t252004, uint32_t(3)); });
{ double i_98637 = 0.0;
for (; (i_98637 < 26.0); (i_98637 = (i_98637 + 1.0))) {
{
double a2_98638 = (num(({ const Value t252006[] = {Value(9.0), Value(i_98637)}; call(G.hash_29, undefined, t252006, uint32_t(2)); })) * num(w_98633));
(void)({ const Value t252007 = p_98632; ({ const Value t252008[] = {listed({listed({Value(a2_98638), Value(G.BACK5_5099)}), listed({Value((a2_98638 + (0.04 * (num(({ const Value t252009[] = {Value(8.0), Value(i_98637)}; call(G.hash_29, undefined, t252009, uint32_t(2)); })) - 0.5)))), Value(({ double t252011 = (G.BACK5_5099 + 0.08); (t252011 + (0.1 * num(({ const Value t252010[] = {Value(7.0), Value(i_98637)}; call(G.hash_29, undefined, t252010, uint32_t(2)); })))); }))})}), TX(15838), Value(0.014)}; invoke(t252007, NM(168), SITE(165211), t252008, uint32_t(3)); }); });
}
} }
return undefined;
}
// dog 159086
Value w18692(const Call& c) { (void)c;     Value q2_98694 = c[0]; 
return made(SHAPE(2588), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(997), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(457), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1135), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4161), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w18693, "live", 2, {q2_98694}, 2))});
}
// kid 159207
Value w18713(const Call& c) { (void)c;     Value q2_98750 = c[0]; 
return made(SHAPE(2592), {Value(8.6), Value(9.0), listed({TX(156), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(974), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3677), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(974), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3677), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(974), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3677), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4166), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6260), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w18714, "live", 2, {}, 2)), Value(function(w18721, "over", 1, {}, 2))});
}
// live 159330
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value p_98795 = c[0]; Value t_98796 = c[1]; 
Value C4_98797 = listed({TX(14993), TX(3818), TX(15903), TX(15902), TX(1720), TX(15735), TX(15904), TX(15905)}); Value H6_98798 = listed({TX(15906), TX(5821), TX(4064), TX(4217), TX(15907), TX(15812)}); Value K_98799 = listed({TX(4218), TX(15908), TX(3578), TX(15909), TX(15910)}); Value A3_98800 = listed({TX(949), TX(940), TX(459), TX(2185), TX(50), TX(781), TX(964), TX(48), TX(978), TX(2185), TX(50), TX(721)});
{ double r_98801 = 1.0;
for (; (r_98801 >= 0.0); (r_98801 = (r_98801 - 1.0))) {
{ double i_98802 = 0.0;
for (; (i_98802 < 12.0); (i_98802 = (i_98802 + 1.0))) {
{
double n3_98803 = ({ double t252508 = (r_98801 * 12.0); (t252508 + i_98802); }); double a2_98804 = ({ double t252511 = ({ double t252509 = (2.35 + (i_98802 * 0.57)); (t252509 + (truthy(r_98801) ? 0.28 : 0.0)); }); (t252511 + (0.1 * (num(({ const Value t252510[] = {Value(n3_98803), Value(1.0)}; call(G.hash_29, undefined, t252510, uint32_t(2)); })) - 0.5))); }); double z_98805 = std::floor(({ Value t252514 = add(t_98796, Value((9.0 * num(({ const Value t252512[] = {Value(n3_98803), Value(2.0)}; call(G.hash_29, undefined, t252512, uint32_t(2)); }))))); (num(t252514) / (1.6 + (1.5 * num(({ const Value t252513[] = {Value(n3_98803), Value(3.0)}; call(G.hash_29, undefined, t252513, uint32_t(2)); }))))); })); Value act5_98806 = element(A3_98800, double(i32(({ Value t252516 = ({ const Value t252515[] = {Value(n3_98803), Value(z_98805), Value(4.0)}; call(G.hash_29, undefined, t252515, uint32_t(3)); }); (num(t252516) * num(lengthOf(A3_98800, SITE(165400)))); })) | i32(0.0))); Value g_98807 = add(t_98796, Value((7.0 * num(({ const Value t252517[] = {Value(n3_98803), Value(5.0)}; call(G.hash_29, undefined, t252517, uint32_t(2)); }))))); bool girl_98808 = less(({ const Value t252518[] = {Value(n3_98803), Value(6.0)}; call(G.hash_29, undefined, t252518, uint32_t(2)); }), Value(0.5), 0);
Value o_98809 = (equal(act5_98806, TX(2185)) ? made(SHAPE(840), {made(SHAPE(597), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t252519[] = {Value((num(g_98807) * 4.0))}; call(G.sin9_5100, undefined, t252519, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t252520[] = {Value((num(g_98807) * 4.0))}; call(G.sin9_5100, undefined, t252520, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(547), {act5_98806}));
(void)({ const Value t252521[] = {p_98795, Value(a2_98804), TX(934), ({ Obj* t252522 = object(11); t252522->put(NM(104), g_98807); t252522->put(NM(117), Value((0.6 + (0.1 * num(({ const Value t252523[] = {Value(n3_98803), Value(7.0)}; call(G.hash_29, undefined, t252523, uint32_t(2)); })))))); t252522->put(NM(96), Value((less(({ const Value t252524[] = {Value(n3_98803), Value(z_98805), Value(8.0)}; call(G.hash_29, undefined, t252524, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t252522->put(NM(112), element(C4_98797, double(i32((num(({ const Value t252525[] = {Value(n3_98803), Value(9.0)}; call(G.hash_29, undefined, t252525, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t252522->put(NM(113), (less(({ const Value t252526[] = {Value(n3_98803), Value(10.0)}; call(G.hash_29, undefined, t252526, uint32_t(2)); }), Value(0.5), 0) ? TX(15911) : TX(15798))); t252522->put(NM(114), element(H6_98798, double(i32((num(({ const Value t252527[] = {Value(n3_98803), Value(11.0)}; call(G.hash_29, undefined, t252527, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t252522->put(NM(115), element(K_98799, double(i32((num(({ const Value t252528[] = {Value(n3_98803), Value(12.0)}; call(G.hash_29, undefined, t252528, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t252522->put(NM(514), Value(((girl_98808 && less(({ const Value t252529[] = {Value(n3_98803), Value(13.0)}; call(G.hash_29, undefined, t252529, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t252522->put(NM(134), Value((girl_98808 ? 1.0 : 0.0))); copyInto(t252522, o_98809); t252522->put(NM(289), Value(0.0)); Value{t252522}; }), Value((truthy(r_98801) ? 0.17 : 0.0))}; call(G.man2_5105, undefined, t252521, uint32_t(5)); });
(void)({ const Value t252530 = p_98795; ({ const Value t252531[] = {Value(a2_98804), Value(0.2), Value(0.3), Value(0.03)}; invoke(t252530, NM(289), SITE(165401), t252531, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t252532[] = {p_98795, Value(1.72), TX(15912), ({ Obj* t252533 = object(4); t252533->put(NM(104), t_98796); t252533->put(NM(96), Value(((less(t_98796, Value(3.0), 1) && less(t_98796, Value(5.4), 0)) ? 1.0 : (-1.0)))); t252533->put(NM(95), TX(931)); copyInto(t252533, (less(t_98796, Value(5.4), 1) ? made(SHAPE(840), {made(SHAPE(1307), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t252533}; })}; call(G.man2_5105, undefined, t252532, uint32_t(4)); });
return undefined;
}
// h3 159706
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_98991 = c[0]; 
return ({ const Value t253032 = ({ const Value t253029[] = {({ const Value t253030[] = {Value(toStr(({ const Value t253031 = s2_98991; !t253031.none() ? t253031 : TX(26); })))}; call(G.inUnits_5138, undefined, t253030, uint32_t(1)); })}; call(G.perGal_5139, undefined, t253029, uint32_t(1)); }); ({ const Value t253033[] = {regex(TX(13382), "g"), Value(function(w18812, "", 1, {}, 2))}; invoke(t253032, NM(1515), SITE(165701), t253033, uint32_t(2)); }); });
}
// deal 160174
Value w18889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_99135 = c[0]; 
return ({ const Value t253724[] = {get(self, NM(86), SITE(166463)), made(SHAPE(2618), {id_99135, ({ const Value t253729 = ({ Value t253726; t253726 = ({ const Value t253727 = get(self, NM(3339), SITE(166464)); const Value t253728 = get(t253727, NM(401), SITE(166465)); if (t253728.none()) goto L253725; call(t253728, t253727, nullptr, uint32_t(0)); }); L253725: t253726; }); !t253729.none() ? t253729 : Value(2.0); })})}; call(G.newCareer_6240, undefined, t253724, uint32_t(2)); });
}
// w 160248
Value f18932(Value x_99228, Value y_99229, double lead_99218) { 
return (less(x_99228, y_99229, 1) ? TX(16127) : (less(x_99228, y_99229, 0) ? glue({TX(16128), ({ const Value t254055 = Value(std::fabs(lead_99218)); ({ const Value t254056[] = {Value(2.0)}; invoke(t254055, NM(157), SITE(166788), t254056, uint32_t(1)); }); }), TX(14619)}) : TX(16129)));
}
// function 160319
Value w18971(const Call& c) { (void)c;     Value g_99316 = c[0]; 
return get(g_99316, NM(1879), SITE(167068));
}
// function 161188
Value w19053(const Call& c) { (void)c;      
return Value(0.0);
}
// off2 161287
Value w19068(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_5156, NM(919), SITE(167638)), NM(2211), SITE(167639)), Value(0.0), 1) && !less(get(get(G.host3_5156, NM(919), SITE(167640)), NM(1817), SITE(167641)), Value(0.0), 2)));
}
// power 161288
Value w19069(const Call& c) { Globals& G = *now_; (void)c;     Value v_99431 = c[0]; 
(void)({ const Value t254946 = G.host3_5156; ({ const Value t254947[] = {TX(4384), made(SHAPE(58), {v_99431})}; invoke(t254946, NM(2207), SITE(167642), t254947, uint32_t(2)); }); });
if (truthy(v_99431)) {
(void)({ const Value t254948[] = {Value(15.0)}; call(G.buzz_5207, undefined, t254948, uint32_t(1)); });
}
return undefined;
}
// function 161654
Value w19149(const Call& c) { Globals& G = *now_; (void)c;     Value l_99502 = c[0]; Value n3_99503 = c[1]; 
return glue({TX(16404), n3_99503, TX(4476), (equal(n3_99503, get(G.S36_5175, NM(401), SITE(167968))) ? TX(2376) : TX(26)), TX(16060), get(l_99502, NM(18), SITE(167969)), (truthy(({ const bool t255264 = equal(n3_99503, get(G.S36_5175, NM(401), SITE(167970))); !t255264 ? Value(t255264) : lengthOf(({ const Value t255263[] = {n3_99503, call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.changed_3785, undefined, t255263, uint32_t(2)); }), SITE(167971)); })) ? TX(16405) : TX(26)), TX(13843), get(l_99502, NM(204), SITE(167972)), TX(16077)});
}
// doing 161689
Value w19171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99535 = c[0]; 
return ({ const Value t255420 = ({ const Value t255418 = G.ACTIONS_4304; ({ const Value t255419[] = {Value(function(w19172, "", 1, {c2_99535}, 2))}; invoke(t255418, NM(4), SITE(168153), t255419, uint32_t(1)); }); }); ({ const Value t255421[] = {Value(function(w19173, "", 1, {}, 2))}; invoke(t255420, NM(41), SITE(168154), t255421, uint32_t(1)); }); });
}
// function 161714
Value w19189(const Call& c) { Globals& G = *now_; (void)c;     const Value t255540 = listOf(c[0]); Value k_99570 = element(t255540, 0.0); Value n3_99571 = element(t255540, 1.0); 
return glue({TX(16672), k_99570, TX(4476), (equal(G.asking_5319, k_99570) ? TX(2376) : TX(26)), TX(13406), n3_99571, TX(15496), (equal(G.asking_5319, k_99570) ? TX(16673) : ({ const Value t255543 = ({ const Value t255541 = G.pad_5371; ({ const Value t255542[] = {element(get(G.pad_5371, NM(41), SITE(168243)), k_99570)}; invoke(t255541, NM(18), SITE(168244), t255542, uint32_t(1)); }); }); truthy(t255543) ? t255543 : TX(16524); })), TX(16113)});
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w130, "germanykit.js:65 fill"},
{(const void*)w166, "germanyview.js:108 function"},
{(const void*)f267, "road.js:55 build8"}, {(const void*)w267, "road.js:55 build8"},
{(const void*)w315, "road.js:154 function"},
{(const void*)f344, "road.js:37 beach4"},
{(const void*)f376, "road.js:181 laneEnds"}, {(const void*)w376, "road.js:181 laneEnds"},
{(const void*)w413, "road.js:229 orbit"},
{(const void*)f478, "massif.js:22 all6"},
{(const void*)w487, "figure.js:142 function"},
{(const void*)w611, "fauna.js:138 R3"},
{(const void*)f652, "fauna.js:275 tint4"},
{(const void*)w775, "roadstop.js:38 disc"},
{(const void*)w820, "restplace.js:41 function"},
{(const void*)w910, "stationlocal.js:80 function"},
{(const void*)w1098, "stationwild.js:31 function"},
{(const void*)w1314, "stationmoonrest.js:40 function"},
{(const void*)f1345, "stationmoon.js:11 A3"},
{(const void*)g1350, "stationmoon.js:16 function"}, {(const void*)w1350, "stationmoon.js:16 function"},
{(const void*)w1375, "stationmoon.js:25 function"},
{(const void*)f1424, "stationway.js:28 via"},
{(const void*)w1478, "carlines.js:79 function"},
{(const void*)f1487, "carforms.js:389 cast"},
{(const void*)w1511, "carpipes.js:24 function"},
{(const void*)f1535, "carart.js:1216 windows"},
{(const void*)f1618, "carart.js:1391 grade"},
{(const void*)w1817, "roadpaint.js:48 function"},
{(const void*)w1857, "roadpaint.js:81 function"},
{(const void*)f1933, "roadview.js:226 flyer"},
{(const void*)f1958, "roadview.js:337 base_"},
{(const void*)f2152, "roadview.js:718 rope3"},
{(const void*)f2173, "roadview.js:169 fade"},
{(const void*)w2201, "roadview.js:259 function"},
{(const void*)w2202, "roadview.js:259 function"},
{(const void*)f2233, "roadview.js:530 back4"}, {(const void*)w2233, "roadview.js:530 back4"},
{(const void*)f2392, "nevadaland.js:57 granite"},
{(const void*)f2497, "nevadacity.js:155 foot7"},
{(const void*)f2518, "africahouses.js:24 win3"},
{(const void*)f2590, "stalls.js:41 basket2"},
{(const void*)f2594, "stalls.js:48 stallRow"},
{(const void*)w2636, "asiaview.js:110 function"},
{(const void*)w2665, "asiaview.js:154 function"},
{(const void*)w2669, "asiaview.js:155 function"},
{(const void*)f2673, "asiaview.js:162 ok2"},
{(const void*)f2715, "asiaplaces.js:71 r"},
{(const void*)w2718, "asiaplaces.js:74 function"},
{(const void*)f2733, "asiaplaces.js:112 shops"},
{(const void*)f2803, "floridaview.js:72 done2"},
{(const void*)w2884, "floridaplaces.js:107 function"},
{(const void*)w2948, "moontown.js:148 function"},
{(const void*)f3111, "mooncity.js:212 X"},
{(const void*)w3140, "mooncity.js:247 paint"},
{(const void*)w3267, "dreamview.js:129 function"},
{(const void*)f3347, "japantokyo.js:81 yc"},
{(const void*)f3390, "japantokyo.js:163 villa_"}, {(const void*)w3390, "japantokyo.js:163 villa_"},
{(const void*)w3409, "japantokyo.js:179 function"},
{(const void*)f3434, "japantokyo.js:223 H6"},
{(const void*)f3495, "japansights.js:64 school2"}, {(const void*)w3495, "japansights.js:64 school2"},
{(const void*)f3506, "japansights.js:85 bigferry"}, {(const void*)w3506, "japansights.js:85 bigferry"},
{(const void*)w3582, "coarse.js:22 function"},
{(const void*)f3591, "coarse.js:42 r"},
{(const void*)f3679, "bridges.js:47 pt"},
{(const void*)f3681, "bridges.js:48 away3"},
{(const void*)f3699, "sites.js:140 glider"},
{(const void*)w3790, "form3.js:76 function"},
{(const void*)w3808, "form3.js:125 function"},
{(const void*)f3833, "form3.js:103 lit6"},
{(const void*)f3874, "form3.js:155 drawn"},
{(const void*)f3885, "form3.js:172 loose"},
{(const void*)f3964, "meet.js:41 o"},
{(const void*)f4089, "skin.js:15 split3"},
{(const void*)f4352, "traffic.js:519 stripes22"},
{(const void*)f4368, "eight.js:6 d"},
{(const void*)f4426, "fork.js:14 dim10"},
{(const void*)f4451, "crash.js:131 face4"},
{(const void*)f4496, "radio.js:21 programme"},
{(const void*)w4504, "radio.js:24 function"},
{(const void*)f4524, "builder.js:12 builder"},
{(const void*)w4570, "builder.js:127 function"},
{(const void*)f4603, "builder.js:41 mine5"}, {(const void*)w4603, "builder.js:41 mine5"},
{(const void*)f4683, "career.js:330 roadJob"},
{(const void*)w4770, "career.js:672 function"},
{(const void*)w4844, "career.js:859 function"},
{(const void*)w4922, "shoprudy.js:35 function"},
{(const void*)f4995, "shopunder.js:31 oil2"},
{(const void*)w5046, "shopollie.js:70 function"},
{(const void*)w5079, "shopollie.js:132 function"},
{(const void*)w5175, "shophome.js:64 function"},
{(const void*)w5281, "shopshed.js:193 function"},
{(const void*)w5356, "shopshed.js:269 at"},
{(const void*)w5442, "shopacts.js:47 function"},
{(const void*)w5499, "shopacts.js:139 at"},
{(const void*)w5620, "shopbig.js:54 function"},
{(const void*)w5757, "report.js:23 fault"},
{(const void*)w5792, "ready.js:16 step"},
{(const void*)w5814, "roadshape.js:47 usual"},
{(const void*)w5934, "draw.js:167 function"},
{(const void*)w6015, "dials2.js:87 back"},
{(const void*)w6068, "dials2.js:233 live"},
{(const void*)w6109, "dials2.js:337 max"},
{(const void*)w6148, "dials2.js:420 function"},
{(const void*)w6293, "dials.js:310 back"},
{(const void*)w6322, "dials.js:355 live"},
{(const void*)w6403, "dials.js:478 state"},
{(const void*)w6438, "shadows.js:12 each"},
{(const void*)w6589, "germanchurches.js:38 draw"},
{(const void*)f6685, "alpsview.js:60 soil"},
{(const void*)w6689, "alpsview.js:61 function"},
{(const void*)w6743, "alpsview.js:143 function"},
{(const void*)w6774, "germanysights.js:9 hull2"},
{(const void*)w6788, "germanysights.js:58 launch"},
{(const void*)w6839, "germanysights.js:141 regionAt"},
{(const void*)w7032, "europe.js:14 function"},
{(const void*)w7126, "roadhorn.js:67 soon2"},
{(const void*)w7243, "roadroom.js:14 secs"},
{(const void*)w7254, "roadroom.js:40 list"},
{(const void*)w7286, "roadhand.js:43 place"},
{(const void*)w7333, "traffic.js:51 night"},
{(const void*)w7344, "traffic.js:131 function"},
{(const void*)w7353, "massif.js:9 constructor"},
{(const void*)w7395, "figure.js:44 sittalk"},
{(const void*)w7417, "figure.js:66 clap"},
{(const void*)w7519, "wildkin.js:25 grow"},
{(const void*)w7522, "wildkin.js:89 at2"},
{(const void*)w7687, "roadstop.js:119 others"},
{(const void*)w7706, "roadstop.js:134 function"},
{(const void*)w7722, "roadstop.js:182 merge"},
{(const void*)w7933, "stationlife.js:83 cop"},
{(const void*)w8110, "stationlife.js:256 ladder"},
{(const void*)w8210, "bodylight.js:5 soft2"},
{(const void*)w8240, "paint.js:93 first"},
{(const void*)w8287, "carart.js:1319 function"},
{(const void*)w8332, "shopthings.js:1 can"},
{(const void*)w8668, "wild.js:118 pieces"},
{(const void*)w8739, "weatherview.js:114 mirror"},
{(const void*)w8780, "shopthings.js:34 t"},
{(const void*)w8846, "shopthings.js:128 function"},
{(const void*)w8855, "shopthings.js:135 laptop"},
{(const void*)w8907, "shopwrecks.js:102 function"},
{(const void*)w8930, "roaddust.js:6 function"},
{(const void*)w9121, "alpssights.js:80 function"},
{(const void*)w9298, "alpslittles.js:51 milkbench"},
{(const void*)w9493, "nevadaview.js:295 function"},
{(const void*)w9588, "nevadaregions.js:6 dusk2"},
{(const void*)w9640, "nevadasights.js:6 day6"},
{(const void*)w9649, "nevadasights.js:17 function"},
{(const void*)w9739, "nevadasights.js:123 function"},
{(const void*)w9742, "nevadasights.js:128 controltower"},
{(const void*)w9743, "nevadasights.js:128 function"},
{(const void*)w9828, "nevadalittles.js:63 redjeeps"},
{(const void*)f9957, "nevadacity.js:48 w"},
{(const void*)w10011, "nevada.js:42 species"},
{(const void*)w10015, "nevada.js:65 function"},
{(const void*)w10157, "africalittles.js:63 busstop"},
{(const void*)w10252, "africaview.js:54 function"},
{(const void*)w10310, "stalls.js:18 function"},
{(const void*)w10338, "africamarket.js:13 greens"},
{(const void*)w10462, "asiaview.js:200 level"},
{(const void*)w10501, "asiaview.js:289 cranes"},
{(const void*)w10530, "asiaview.js:334 kite"},
{(const void*)w10575, "asiaplaces.js:17 treefern"},
{(const void*)w10675, "asiaplaces.js:250 noviceride"},
{(const void*)w10733, "africaplaces.js:144 function"},
{(const void*)w10758, "africaplaces.js:176 seafort"},
{(const void*)w10777, "africaplaces.js:201 grapepickers"},
{(const void*)w10813, "africa.js:9 eve"},
{(const void*)w10830, "africa.js:32 harvest"},
{(const void*)w10968, "asia.js:50 ground"},
{(const void*)w11017, "floridaview.js:31 liveoak"},
{(const void*)w11088, "floridaview.js:199 roadboards"},
{(const void*)w11104, "floridaview.js:221 swimmer"},
{(const void*)w11114, "floridaview.js:232 gullflock"},
{(const void*)w11199, "floridaplaces.js:23 ends2"},
{(const void*)w11306, "floridaplaces.js:231 function"},
{(const void*)w11369, "floridacity.js:7 kindOf4"},
{(const void*)w11408, "florida.js:13 keys"},
{(const void*)w11506, "moonplace.js:46 levelled"},
{(const void*)w11765, "moonlockview.js:60 function"},
{(const void*)w11890, "dreamview.js:118 relay"},
{(const void*)w11922, "dreamview.js:186 function"},
{(const void*)w12084, "japantowns.js:12 function"},
{(const void*)w12106, "japanplaces.js:12 line3"},
{(const void*)w12126, "japanplaces.js:35 function"},
{(const void*)w12303, "japanlittles.js:130 deers"},
{(const void*)w12329, "japancars.js:5 P29"},
{(const void*)w12349, "japanview.js:37 draw"},
{(const void*)w12396, "japan.js:91 function"},
{(const void*)w12417, "stamps.js:11 constructor"},
{(const void*)f12477, "rails.js:19 wet6"},
{(const void*)w12524, "bridges.js:7 near10"},
{(const void*)w12586, "sites.js:101 up"},
{(const void*)w12600, "mend.js:4 B9"},
{(const void*)w12633, "close.js:16 flower"},
{(const void*)w12821, "moon.js:143 function"},
{(const void*)w12828, "moon.js:145 function"},
{(const void*)w13008, "loose.js:5 bi"},
{(const void*)w13042, "skyline.js:5 asia"},
{(const void*)w13079, "scene.js:43 zOf"},
{(const void*)w13135, "scene.js:91 function"},
{(const void*)w13362, "pen.js:26 grad"},
{(const void*)w13369, "pen.js:30 function"},
{(const void*)w13382, "solid.js:4 function"},
{(const void*)w13410, "traffic.js:23 seat"},
{(const void*)w13427, "traffic.js:87 back"},
{(const void*)w13518, "traffic.js:264 nose"},
{(const void*)w13519, "traffic.js:267 first"},
{(const void*)w13538, "traffic.js:288 first"},
{(const void*)w13583, "traffic.js:363 nose"},
{(const void*)w13611, "traffic.js:424 lid"},
{(const void*)w13655, "traffic.js:493 function"},
{(const void*)w13662, "traffic.js:504 back"},
{(const void*)w13700, "traffic.js:580 back"},
{(const void*)w13709, "traffic.js:600 back"},
{(const void*)w13776, "traffic.js:673 function"},
{(const void*)w13815, "eight.js:271 dash"},
{(const void*)w13927, "young.js:400 front"},
{(const void*)w13937, "young.js:476 dash"},
{(const void*)w14027, "street.js:431 rear"},
{(const void*)f14084, "icons.js:309 sp"},
{(const void*)w14262, "hoods.js:32 draw"},
{(const void*)w14309, "hoods.js:95 draw"},
{(const void*)w14317, "ends.js:4 hex7"},
{(const void*)w14327, "out.js:6 function"},
{(const void*)w14331, "out.js:17 weld"},
{(const void*)w14365, "out.js:52 aero"},
{(const void*)w14384, "maker.js:7 tex"},
{(const void*)w14587, "view.js:11 snowy"},
{(const void*)w14628, "view.js:74 function"},
{(const void*)w14677, "clocks.js:34 pump"},
{(const void*)w14848, "eight.js:8 function"},
{(const void*)w15016, "scene.js:148 pat"},
{(const void*)w15057, "scene.js:288 x0"},
{(const void*)w15070, "scene.js:352 getUp"},
{(const void*)w15099, "scene.js:448 breath"},
{(const void*)w15212, "ride.js:17 lost"},
{(const void*)w15303, "profile.js:12 now"},
{(const void*)w15375, "rival.js:18 constructor"},
{(const void*)w15541, "surroundlife.js:63 function"},
{(const void*)w15677, "surroundlife.js:200 function"},
{(const void*)w15793, "surround.js:117 function"},
{(const void*)w15821, "surround.js:147 function"},
{(const void*)w15846, "surround.js:164 function"},
{(const void*)w15859, "surround.js:176 constructor"},
{(const void*)w15903, "surround.js:241 function"},
{(const void*)f16025, "station.js:193 add10"},
{(const void*)w16058, "radio.js:30 gain"},
{(const void*)w16061, "radio.js:34 function"},
{(const void*)w16119, "announcer.js:70 function"},
{(const void*)w16130, "announcer.js:80 idle"},
{(const void*)w16149, "stage.js:28 step"},
{(const void*)w16161, "stage.js:72 says"},
{(const void*)w16162, "stage.js:74 best"},
{(const void*)f16265, "venue.js:92 sc"},
{(const void*)f16268, "venue.js:92 hz"},
{(const void*)w16333, "tour.js:24 goTo"},
{(const void*)w16499, "career.js:15 round52"},
{(const void*)w16557, "career.js:225 over19"},
{(const void*)w16737, "career.js:524 function"},
{(const void*)w16793, "career.js:591 stage"},
{(const void*)w16830, "career.js:659 partsText"},
{(const void*)w17005, "careerrun.js:18 function"},
{(const void*)w17154, "shopmarta.js:38 function"},
{(const void*)w17217, "shopollie.js:1 still"},
{(const void*)w17244, "shopollie.js:31 kettle"},
{(const void*)w17258, "shopollie.js:77 cups"},
{(const void*)w17277, "shopollie.js:87 css9"},
{(const void*)w17332, "shopollie.js:150 hauled"},
{(const void*)w17519, "shophome.js:88 function"},
{(const void*)w17529, "shophome.js:92 function"},
{(const void*)w17548, "shophome.js:102 weeks2"},
{(const void*)w17562, "shophome.js:130 function"},
{(const void*)w17672, "shopshed.js:94 function"},
{(const void*)w17724, "shopshed.js:177 function"},
{(const void*)w17840, "shoplife.js:36 at"},
{(const void*)w17857, "shoplife.js:40 at"},
{(const void*)w17888, "shoplife.js:52 function"},
{(const void*)w17976, "shopsound.js:57 tick"},
{(const void*)w18022, "shop.js:57 function"},
{(const void*)w18206, "shopbig.js:57 function"},
{(const void*)w18207, "shopbig.js:59 at13"},
{(const void*)w18240, "shopfilm.js:44 done"},
{(const void*)w18245, "shopfilm.js:56 walkRound"},
{(const void*)w18270, "firstplaces.js:30 base"},
{(const void*)w18367, "firstevening.js:46 wake"},
{(const void*)w18445, "firstevening.js:177 function"},
{(const void*)w18470, "tin.js:16 function"},
{(const void*)w18484, "tin.js:46 frame"},
{(const void*)w18517, "tin.js:103 function"},
{(const void*)w18616, "weekcard.js:79 live"},
{(const void*)w18622, "weekcard.js:85 live"},
{(const void*)w18669, "weekcard.js:115 back"},
{(const void*)w18692, "weekcard.js:130 dog"},
{(const void*)w18713, "weekcard.js:142 kid"},
{(const void*)w18734, "weekcard.js:158 live"},
{(const void*)w18811, "careerview.js:14 h3"},
{(const void*)w18889, "careerview.js:163 deal"},
{(const void*)f18932, "careerview.js:199 w"},
{(const void*)w18971, "careerview.js:243 function"},
{(const void*)w19053, "main.js:224 function"},
{(const void*)w19068, "main.js:239 off2"},
{(const void*)w19069, "main.js:239 power"},
{(const void*)w19149, "main.js:307 function"},
{(const void*)w19171, "main.js:321 doing"},
{(const void*)w19189, "main.js:336 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
