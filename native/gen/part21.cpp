#include "game.hpp"
// shiftPoints 1179
Value f16(Value dyno_6552, Value ratios_6553, Value redline_6554, Value limiter_6555) { Globals& G = *now_; if (missing(limiter_6555)) limiter_6555 = Value(1.0); 
Value out8_6556 = Value(array()); double top2_6557 = (num(redline_6554) * Jmin((num(limiter_6555) * 0.975), 1.02));
{ double g_6558 = 0.0;
for (; ({ double t119 = (g_6558 + 1.0); less(Value(t119), lengthOf(ratios_6553, SITE(72)), 0); }); (g_6558 = (g_6558 + 1.0))) {
{
double step4_6559 = ({ Value t120 = element(ratios_6553, (g_6558 + 1.0)); (num(t120) / num(element(ratios_6553, g_6558))); });
double best2_6560 = top2_6557;
{ double r_6561 = (num(redline_6554) * 0.5);
for (; (r_6561 < top2_6557); (void)(r_6561 = ({ double t121 = r_6561; (t121 + (num(redline_6554) * 0.005)); }))) {
if (({ Value t125 = ({ const Value t123[] = {get(dyno_6552, NM(28), SITE(73)), get(dyno_6552, NM(29), SITE(74)), Value(r_6561)}; call(G.at_108, undefined, t123, uint32_t(3)); }); less(t125, Value((num(({ const Value t124[] = {get(dyno_6552, NM(28), SITE(75)), get(dyno_6552, NM(29), SITE(76)), Value((r_6561 * step4_6559))}; call(G.at_108, undefined, t124, uint32_t(3)); })) * step4_6559)), 2); })) {
{
(void)(best2_6560 = r_6561);
break;
}
}
} }
(void)({ const Value t126 = out8_6556; ({ const Value t127[] = {Value(Jround(best2_6560))}; invoke(t126, NM(5), SITE(77), t127, uint32_t(1)); }); });
}
} }
return out8_6556;
}
// h4 10388
Value f179(double a2_7971, Value b_7972, Value world_7950, Value dom_7961, Value c2_7958) { Globals& G = *now_; 
return ({ const Value t2389[] = {get(world_7950, NM(86), SITE(1585)), Value((1820.0 + a2_7971)), (truthy(dom_7961) ? add(Value(7000.0), get(c2_7958, NM(333), SITE(1586))) : Value(double(i32((num(get(c2_7958, NM(78), SITE(1587))) / 100.0)) | i32(0.0)))), b_7972}; call(G.hash_29, undefined, t2389, uint32_t(4)); });
}
// function 11904
Value w212(const Call& c) { (void)c;      
return Value(0.0);
}
// dim10 14773
Value f239(Value q2_8480, Value css11_8459, Value mixc14_8460, Value K_8453, Value o_8457, Value L2_8461) { 
return ({ const Value t3592[] = {({ const Value t3593[] = {({ const Value t3594 = K_8453; ({ const Value t3595[] = {get(o_8457, NM(88), SITE(2296)), ({ const Value t3596 = L2_8461; ({ const Value t3597[] = {q2_8480}; invoke(t3596, NM(237), SITE(2297), t3597, uint32_t(1)); }); })}; invoke(t3594, NM(256), SITE(2298), t3595, uint32_t(2)); }); }), get(L2_8461, NM(63), SITE(2299)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8461, NM(231), SITE(2300)))))))}; call(mixc14_8460, undefined, t3593, uint32_t(3)); })}; call(css11_8459, undefined, t3592, uint32_t(1)); });
}
Value w239(const Call& c) { (void)c; const Value css11_8459 = c.fn->held_()[0]; const Value mixc14_8460 = c.fn->held_()[1]; const Value K_8453 = c.fn->held_()[2]; const Value o_8457 = c.fn->held_()[3]; const Value L2_8461 = c.fn->held_()[4]; return Value(f239(c[0], css11_8459, mixc14_8460, K_8453, o_8457, L2_8461)); }
// Yb 14773
double f242(Value b_8483, Value y_8455, Value m3_8456) { 
return (num(y_8455) - (num(b_8483) * num(m3_8456)));
}
Value w242(const Call& c) { (void)c; const Value y_8455 = c.fn->held_()[0]; const Value m3_8456 = c.fn->held_()[1]; return Value(f242(c[0], y_8455, m3_8456)); }
// function 14902
Value w251(const Call& c) { (void)c;   const Value w_8518 = c.fn->held_()[0];  const Value t3862 = listOf(c[0]); Value a2_8553 = element(t3862, 0.0); Value b_8554 = element(t3862, 1.0); 
return listed({Value((num(w_8518) - num(a2_8553))), b_8554});
}
// function 16858
Value w265(const Call& c) { (void)c;     Value q2_8657 = c[0]; 
return Value((((equal(get(q2_8657, NM(9), SITE(2538)), TX(45)) || equal(get(q2_8657, NM(9), SITE(2539)), TX(44))) || equal(get(q2_8657, NM(9), SITE(2540)), TX(46))) || equal(get(q2_8657, NM(9), SITE(2541)), TX(166))));
}
// journey 16890
Value f331(Value j_9058, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return f326(journeys9_8668->v, j_9058, Value(function(w332, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), j_9058, Value(reinterpret_cast<uint64_t>(seed2_8658), 0)}, 2)), 6.0);
}
// pool4 18427
Value f454(double px3_9672, double py2_9673, double rx_9674, double ry_9675, Value col_9676, double A3_9677, Value c2_9662) { Globals& G = *now_; 
if ((A3_9677 < 0.01)) {
return undefined;
}
(void)({ const Value t5870 = c2_9662; invoke(t5870, NM(54), SITE(3918), nullptr, uint32_t(0)); });
(void)({ const Value t5871 = c2_9662; ({ const Value t5872[] = {Value(px3_9672), Value(py2_9673)}; invoke(t5871, NM(165), SITE(3919), t5872, uint32_t(2)); }); });
(void)({ const Value t5873 = c2_9662; ({ const Value t5874[] = {Value(1.0), Value((ry_9675 / rx_9674))}; invoke(t5873, NM(137), SITE(3920), t5874, uint32_t(2)); }); });
Value g_9678 = ({ const Value t5875 = c2_9662; ({ const Value t5876[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_9674)}; invoke(t5875, NM(244), SITE(3921), t5876, uint32_t(6)); }); });
(void)({ const Value t5877 = g_9678; ({ const Value t5878[] = {Value(0.0), ({ const Value t5879[] = {col_9676, Value(A3_9677)}; call(G.rgba_612, undefined, t5879, uint32_t(2)); })}; invoke(t5877, NM(234), SITE(3922), t5878, uint32_t(2)); }); });
(void)({ const Value t5880 = g_9678; ({ const Value t5881[] = {Value(0.45), ({ const Value t5882[] = {col_9676, Value((A3_9677 * 0.42))}; call(G.rgba_612, undefined, t5882, uint32_t(2)); })}; invoke(t5880, NM(234), SITE(3923), t5881, uint32_t(2)); }); });
(void)({ const Value t5883 = g_9678; ({ const Value t5884[] = {Value(1.0), ({ const Value t5885[] = {col_9676, Value(0.0)}; call(G.rgba_612, undefined, t5885, uint32_t(2)); })}; invoke(t5883, NM(234), SITE(3924), t5884, uint32_t(2)); }); });
(void)({ const Value t5886 = g_9678; set(c2_9662, NM(49), t5886, SITE(3925)); t5886; });
(void)({ const Value t5887 = c2_9662; ({ const Value t5888[] = {Value((-rx_9674)), Value((-rx_9674)), Value((rx_9674 * 2.0)), Value((rx_9674 * 2.0))}; invoke(t5887, NM(243), SITE(3926), t5888, uint32_t(4)); }); });
(void)({ const Value t5889 = c2_9662; invoke(t5889, NM(61), SITE(3927), nullptr, uint32_t(0)); });
return undefined;
}
// sketch 21859
Value f470(Value c2_9813, Value name_9814, Value x_9815, Value y_9816, Value m3_9817, Value o_9818) { Globals& G = *now_; if (missing(o_9818)) o_9818 = Value(object()); 
Value q2_9819 = element(G.LIFE_696, name_9814);
if (!truthy(q2_9819)) {
return undefined;
}
(void)({ const Value t6290 = c2_9813; invoke(t6290, NM(54), SITE(4262), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_9818, NM(583), SITE(4263)), null)) {
(void)({ const Value t6291 = c2_9813; const Value t6293 = get(t6291, NM(163), SITE(4264)); const double t6294 = (num(t6293) * num(get(o_9818, NM(583), SITE(4265)))); set(t6291, NM(163), Value(t6294), SITE(4266)); t6294; });
}
(void)({ const Value t6295 = c2_9813; ({ const Value t6296[] = {x_9815, y_9816}; invoke(t6295, NM(165), SITE(4267), t6296, uint32_t(2)); }); });
if (truthy(get(o_9818, NM(152), SITE(4268)))) {
(void)({ const Value t6297 = c2_9813; ({ const Value t6298[] = {Value((-num(get(o_9818, NM(152), SITE(4269)))))}; invoke(t6297, NM(531), SITE(4270), t6298, uint32_t(1)); }); });
}
(void)({ const Value t6299 = c2_9813; ({ const Value t6300[] = {Value((num(({ const Value t6301 = get(o_9818, NM(96), SITE(4271)); truthy(t6301) ? t6301 : Value(1.0); })) * num(m3_9817))), Value((-num(m3_9817)))}; invoke(t6299, NM(137), SITE(4272), t6300, uint32_t(2)); }); });
(void)({ const Value t6302 = TX(72); set(c2_9813, NM(138), t6302, SITE(4273)); t6302; });
(void)({ const Value t6303 = get(o_9818, NM(204), SITE(4274)); set(c2_9813, NM(140), t6303, SITE(4275)); t6303; });
(void)({ const Value t6304 = get(o_9818, NM(143), SITE(4276)); set(c2_9813, NM(49), t6304, SITE(4277)); t6304; });
double w_9820 = (num(({ const Value t6305 = get(o_9818, NM(30), SITE(4278)); truthy(t6305) ? t6305 : Value(1.1); })) / num(m3_9817));
(void)({ const double t6306 = w_9820; set(c2_9813, NM(144), Value(t6306), SITE(4279)); t6306; });
if (truthy(get(q2_9819, NM(76), SITE(4280)))) {
{
(void)({ const Value t6307 = c2_9813; ({ const Value t6308[] = {get(q2_9819, NM(76), SITE(4281))}; invoke(t6307, NM(143), SITE(4282), t6308, uint32_t(1)); }); });
(void)({ const Value t6309 = c2_9813; ({ const Value t6310[] = {get(q2_9819, NM(76), SITE(4283))}; invoke(t6309, NM(145), SITE(4284), t6310, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9819, NM(168), SITE(4285)))) {
{
(void)({ const Value t6311 = c2_9813; const Value t6313 = get(t6311, NM(163), SITE(4286)); const double t6314 = (num(t6313) * 0.85); set(t6311, NM(163), Value(t6314), SITE(4287)); t6314; });
(void)({ const double t6315 = (w_9820 * 0.75); set(c2_9813, NM(144), Value(t6315), SITE(4288)); t6315; });
(void)({ const Value t6316 = c2_9813; ({ const Value t6317[] = {get(q2_9819, NM(168), SITE(4289))}; invoke(t6316, NM(145), SITE(4290), t6317, uint32_t(1)); }); });
}
}
(void)({ const Value t6318 = c2_9813; invoke(t6318, NM(61), SITE(4291), nullptr, uint32_t(0)); });
return undefined;
}
Value w470(const Call& c) { (void)c;  return Value(f470(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lit6 21950
Value f479(double a3_9894, Value col_9895, Value fire4_9876, Value line8_9877, Value c2_9855, Value css11_9856, Value K_9845, double g_9862) { if (missing(col_9895)) col_9895 = fire4_9876; 
double y02_9896 = f475(add(line8_9877, Value(420.0)), K_9845, g_9862); double y12_9897 = Jmax((y02_9896 + 3.0), f475(Value((num(line8_9877) - 420.0)), K_9845, g_9862)); Value q2_9898 = ({ const Value t6618 = c2_9855; ({ const Value t6619[] = {Value(0.0), Value(y02_9896), Value(0.0), Value(y12_9897)}; invoke(t6618, NM(233), SITE(4542), t6619, uint32_t(4)); }); });
(void)({ const Value t6620 = q2_9898; ({ const Value t6621[] = {Value(0.0), ({ const Value t6622[] = {col_9895, Value(a3_9894)}; call(css11_9856, undefined, t6622, uint32_t(2)); })}; invoke(t6620, NM(234), SITE(4543), t6621, uint32_t(2)); }); });
(void)({ const Value t6623 = q2_9898; ({ const Value t6624[] = {Value(1.0), ({ const Value t6625[] = {col_9895, Value(0.0)}; call(css11_9856, undefined, t6625, uint32_t(2)); })}; invoke(t6623, NM(234), SITE(4544), t6624, uint32_t(2)); }); });
return q2_9898;
}
// bone0 22533
Value f499(Value p_10131, double T4_10132, Value col_10133, Value c2_10045, double w_10052) { Globals& G = *now_; 
(void)({ const Value t7016 = c2_10045; invoke(t7016, NM(141), SITE(4782), nullptr, uint32_t(0)); });
(void)({ const Value t7017 = p_10131; ({ const Value t7018[] = {Value(function(w500, "", 2, {c2_10045}, 2))}; invoke(t7017, NM(12), SITE(4783), t7018, uint32_t(1)); }); });
(void)({ const Value t7019 = col_10133; set(c2_10045, NM(140), t7019, SITE(4784)); t7019; });
(void)({ const Value t7021 = ({ const Value t7020[] = {Value(T4_10132), Value((0.8 * w_10052))}; call(G.max2_711, undefined, t7020, uint32_t(2)); }); set(c2_10045, NM(144), t7021, SITE(4785)); t7021; });
(void)({ const Value t7022 = c2_10045; invoke(t7022, NM(145), SITE(4786), nullptr, uint32_t(0)); });
return undefined;
}
// corn 22918
Value w532(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7392 = (num(x_10205) - 0.02); double t7393 = (num(y_10206) - 0.02); f515(Value(t7392), Value(t7393), 0.05, 0.2, ({ const Value t7391[] = {TX(346)}; call(tint4_10197, undefined, t7391, uint32_t(1)); }), undefined, area5_10200); });
}
// wing3 24740
Value f657(bool far6_10747, double L2_10704, double rise_10707, Value S110_10710, Value a2_10673, Value flare_10677, Value ph1_10708, Value ph2_10709, Value w_10657, Value b_10674, Value F6_10712, Value q2_10645, Value S210_10711, Value c2_10639, bool near13_10653, Value back4_10666, bool fine_10652, Value tipc_10667, double lw_10655, Value al_10695, Value line8_10656, Value o_10644) { Globals& G = *now_; 
double e_10748 = (far6_10747 ? (-0.46) : 0.36); double l1_10749 = (L2_10704 * 0.45); double l2_10750 = ((L2_10704 * 0.55) * rise_10707); Value W8_10751 = listed({Value(({ Value t9826 = ({ Value t9825 = element(S110_10710, 0.0); add(t9825, Value((num(({ const Value t9824[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix_26, undefined, t9824, uint32_t(3)); })) * num(a2_10673)))); }); (num(t9826) - ((num(flare_10677) * 0.1) * L2_10704)); })), ({ Value t9830 = element(S110_10710, 1.0); add(t9830, Value((l1_10749 * num(({ Value t9829 = ({ const Value t9827[] = {ph1_10708}; call(G.sin3_728, undefined, t9827, uint32_t(1)); }); add(t9829, Value((num(({ const Value t9828[] = {ph1_10708}; call(G.cos3_729, undefined, t9828, uint32_t(1)); })) * e_10748))); }))))); })}); Value P1_10752 = listed({Value(({ Value t9831 = element(W8_10751, 0.0); (num(t9831) - (l2_10750 * ((0.42 + (0.3 * (1.0 - rise_10707))) - (num(flare_10677) * 0.1)))); })), ({ Value t9835 = element(W8_10751, 1.0); add(t9835, Value((l2_10750 * num(({ Value t9834 = ({ const Value t9832[] = {ph2_10709}; call(G.sin3_728, undefined, t9832, uint32_t(1)); }); add(t9834, Value((num(({ const Value t9833[] = {ph2_10709}; call(G.cos3_729, undefined, t9833, uint32_t(1)); })) * e_10748))); }))))); })});
Value G15_10753 = listed({({ const Value t9836[] = {element(S110_10710, 0.0), element(W8_10751, 0.0), w_10657}; call(G.mix_26, undefined, t9836, uint32_t(3)); }), ({ const Value t9837[] = {Value(({ Value t9838 = element(S110_10710, 1.0); (num(t9838) - (num(b_10674) * 0.2)); })), element(W8_10751, 1.0), w_10657}; call(G.mix_26, undefined, t9837, uint32_t(3)); })}); Value E2_10754 = listed({({ const Value t9839[] = {element(F6_10712, 0.0), element(P1_10752, 0.0), w_10657}; call(G.mix_26, undefined, t9839, uint32_t(3)); }), ({ const Value t9840[] = {element(F6_10712, 1.0), element(P1_10752, 1.0), w_10657}; call(G.mix_26, undefined, t9840, uint32_t(3)); })}); Value ch2_10755 = get(q2_10645, NM(806), SITE(6393)); Value t1_10756 = listed({({ const Value t9841[] = {element(S210_10711, 0.0), Value(({ Value t9842 = element(W8_10751, 0.0); (num(t9842) - (num(ch2_10755) * 0.95)); })), w_10657}; call(G.mix_26, undefined, t9841, uint32_t(3)); }), ({ const Value t9843[] = {element(S210_10711, 1.0), Value(({ Value t9844 = element(W8_10751, 1.0); (num(t9844) - ((l1_10749 * 0.02) * num(w_10657))); })), w_10657}; call(G.mix_26, undefined, t9843, uint32_t(3)); })}); Value t2_10757 = listed({({ const Value t9845[] = {element(F6_10712, 0.0), ({ const Value t9846[] = {Value(({ Value t9847 = element(W8_10751, 0.0); (num(t9847) - (num(ch2_10755) * 0.75)); })), Value(({ Value t9848 = element(P1_10752, 0.0); (num(t9848) - (num(ch2_10755) * 0.25)); })), Value(0.55)}; call(G.mix_26, undefined, t9846, uint32_t(3)); }), w_10657}; call(G.mix_26, undefined, t9845, uint32_t(3)); }), ({ const Value t9849[] = {add(element(F6_10712, 1.0), Value(0.01)), ({ const Value t9850[] = {element(W8_10751, 1.0), element(P1_10752, 1.0), Value(0.55)}; call(G.mix_26, undefined, t9850, uint32_t(3)); }), w_10657}; call(G.mix_26, undefined, t9849, uint32_t(3)); })}); Value root_10758 = listed({Value(({ Value t9851 = element(S210_10711, 0.0); (num(t9851) - ((num(ch2_10755) * 0.15) * num(w_10657))); })), element(S210_10711, 1.0)});
(void)({ const Value t9852 = c2_10639; invoke(t9852, NM(141), SITE(6394), nullptr, uint32_t(0)); });
(void)({ const Value t9853 = c2_10639; ({ Arr* t9854 = array(1); spread(t9854, S110_10710); const Value t9854r = invoke(t9853, NM(148), SITE(6395), t9854->a, uint32_t(t9854->n)); keep(t9854); t9854r; }); });
(void)({ const Value t9855[] = {c2_10639, ({ Value t9857 = ({ const Value t9856[] = {element(S110_10710, 0.0), element(G15_10753, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9856, uint32_t(3)); }); add(t9857, Value((0.06 * num(a2_10673)))); }), ({ const Value t9858[] = {element(S110_10710, 1.0), element(G15_10753, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9858, uint32_t(3)); }), G15_10753}; call(G.curveTo_778, undefined, t9855, uint32_t(4)); });
(void)({ const Value t9859[] = {c2_10639, ({ Value t9861 = ({ const Value t9860[] = {element(G15_10753, 0.0), element(E2_10754, 0.0), Value(0.4)}; call(G.mix_26, undefined, t9860, uint32_t(3)); }); add(t9861, Value(((num(ch2_10755) * 0.14) * num(w_10657)))); }), ({ const Value t9862[] = {element(G15_10753, 1.0), element(E2_10754, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9862, uint32_t(3)); }), E2_10754}; call(G.curveTo_778, undefined, t9859, uint32_t(4)); });
if (truthy(({ const Value t9863 = get(q2_10645, NM(807), SITE(6396)); !truthy(t9863) ? t9863 : Value(near13_10653); }))) {
{
Value d_10760 = listed({Value(({ Value t9864 = element(E2_10754, 0.0); (num(t9864) - num(element(G15_10753, 0.0))); })), Value(({ Value t9865 = element(E2_10754, 1.0); (num(t9865) - num(element(G15_10753, 1.0))); }))});
{ double i_10761 = 1.0;
for (; (i_10761 <= 4.0); (i_10761 = (i_10761 + 1.0))) {
{
double s2_10762 = (1.0 - (i_10761 * 0.16));
(void)({ const Value t9867 = c2_10639; ({ const Value t9868[] = {Value(({ double t9872 = ({ Value t9870 = element(E2_10754, 0.0); (num(t9870) - (({ double t9869 = (num(element(d_10760, 0.0)) * 0.2); (t9869 * i_10761); }) * 0.55)); }); (t9872 - ({ double t9871 = (num(ch2_10755) * 0.1); (t9871 * i_10761); })); })), Value(({ Value t9874 = element(E2_10754, 1.0); (num(t9874) - (({ double t9873 = (num(element(d_10760, 1.0)) * 0.2); (t9873 * i_10761); }) * 0.6)); }))}; invoke(t9867, NM(147), SITE(6397), t9868, uint32_t(2)); }); });
(void)({ const Value t9875 = c2_10639; ({ const Value t9876[] = {Value(({ Value t9879 = ({ Value t9877 = element(G15_10753, 0.0); add(t9877, Value((num(element(d_10760, 0.0)) * (s2_10762 + 0.1)))); }); (num(t9879) - ({ double t9878 = (num(ch2_10755) * 0.2); (t9878 * (i_10761 + 0.3)); })); })), ({ Value t9880 = element(G15_10753, 1.0); add(t9880, Value((num(element(d_10760, 1.0)) * (s2_10762 + 0.06)))); })}; invoke(t9875, NM(147), SITE(6398), t9876, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t9881[] = {c2_10639, Value(({ Value t9883 = ({ const Value t9882[] = {element(E2_10754, 0.0), element(t2_10757, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9882, uint32_t(3)); }); (num(t9883) - (num(ch2_10755) * 0.1)); })), ({ const Value t9884[] = {element(E2_10754, 1.0), element(t2_10757, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9884, uint32_t(3)); }), t2_10757}; call(G.curveTo_778, undefined, t9881, uint32_t(4)); });
(void)({ const Value t9885[] = {c2_10639, Value(({ Value t9887 = ({ const Value t9886[] = {element(t2_10757, 0.0), element(t1_10756, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9886, uint32_t(3)); }); (num(t9887) - (num(ch2_10755) * 0.12)); })), ({ const Value t9888[] = {element(t2_10757, 1.0), element(t1_10756, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9888, uint32_t(3)); }), t1_10756}; call(G.curveTo_778, undefined, t9885, uint32_t(4)); });
(void)({ const Value t9889[] = {c2_10639, Value(({ Value t9891 = ({ const Value t9890[] = {element(t1_10756, 0.0), element(root_10758, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9890, uint32_t(3)); }); (num(t9891) - (num(ch2_10755) * 0.06)); })), ({ const Value t9892[] = {element(t1_10756, 1.0), element(root_10758, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9892, uint32_t(3)); }), root_10758}; call(G.curveTo_778, undefined, t9889, uint32_t(4)); });
(void)({ const Value t9893 = c2_10639; invoke(t9893, NM(146), SITE(6399), nullptr, uint32_t(0)); });
Value col_10759 = (far6_10747 ? ({ const Value t9894[] = {back4_10666, TX(550), Value(0.28)}; call(G.blend2_742, undefined, t9894, uint32_t(3)); }) : back4_10666);
(void)f655(2.0, fine_10652, al_10695, c2_10639, line8_10656, lw_10655);
(void)({ const Value t9895 = col_10759; set(c2_10639, NM(49), t9895, SITE(6400)); t9895; });
(void)({ const Value t9896 = c2_10639; invoke(t9896, NM(143), SITE(6401), nullptr, uint32_t(0)); });
if (fine_10652) {
{
(void)({ const Value t9897 = c2_10639; invoke(t9897, NM(54), SITE(6402), nullptr, uint32_t(0)); });
(void)({ const Value t9898 = c2_10639; invoke(t9898, NM(262), SITE(6403), nullptr, uint32_t(0)); });
Value g_10763 = ({ const Value t9899 = c2_10639; ({ const Value t9900[] = {element(G15_10753, 0.0), element(G15_10753, 1.0), element(E2_10754, 0.0), element(E2_10754, 1.0)}; invoke(t9899, NM(233), SITE(6404), t9900, uint32_t(4)); }); });
(void)({ const Value t9901 = g_10763; ({ const Value t9902[] = {Value(0.0), ({ const Value t9903[] = {tipc_10667, col_10759, Value(1.0)}; call(G.blend2_742, undefined, t9903, uint32_t(3)); })}; invoke(t9901, NM(234), SITE(6405), t9902, uint32_t(2)); }); });
(void)({ const Value t9904 = g_10763; ({ const Value t9905[] = {Value(0.35), col_10759}; invoke(t9904, NM(234), SITE(6406), t9905, uint32_t(2)); }); });
(void)({ const Value t9906 = g_10763; ({ const Value t9907[] = {Value(0.62), (far6_10747 ? ({ const Value t9908[] = {tipc_10667, TX(550), Value(0.2)}; call(G.blend2_742, undefined, t9908, uint32_t(3)); }) : tipc_10667)}; invoke(t9906, NM(234), SITE(6407), t9907, uint32_t(2)); }); });
(void)({ const Value t9909 = g_10763; ({ const Value t9910[] = {Value(1.0), (far6_10747 ? ({ const Value t9911[] = {tipc_10667, TX(550), Value(0.2)}; call(G.blend2_742, undefined, t9911, uint32_t(3)); }) : tipc_10667)}; invoke(t9909, NM(234), SITE(6408), t9910, uint32_t(2)); }); });
if (less(w_10657, Value(0.3), 1)) {
{
(void)({ const Value t9912 = c2_10639; invoke(t9912, NM(141), SITE(6409), nullptr, uint32_t(0)); });
(void)({ const Value t9913 = c2_10639; ({ Arr* t9914 = array(1); spread(t9914, G15_10753); const Value t9914r = invoke(t9913, NM(148), SITE(6410), t9914->a, uint32_t(t9914->n)); keep(t9914); t9914r; }); });
(void)({ const Value t9915 = c2_10639; ({ const Value t9916[] = {add(({ Value t9918 = element(E2_10754, 0.0); add(t9918, Value((({ Value t9917 = element(E2_10754, 0.0); (num(t9917) - num(element(G15_10753, 0.0))); }) * 0.3))); }), ch2_10755), ({ Value t9920 = element(E2_10754, 1.0); add(t9920, Value((({ Value t9919 = element(E2_10754, 1.0); (num(t9919) - num(element(G15_10753, 1.0))); }) * 0.3))); })}; invoke(t9915, NM(147), SITE(6411), t9916, uint32_t(2)); }); });
(void)({ const Value t9921 = c2_10639; ({ const Value t9922[] = {Value(({ Value t9923 = element(E2_10754, 0.0); (num(t9923) - (num(ch2_10755) * 1.5)); })), element(E2_10754, 1.0)}; invoke(t9921, NM(147), SITE(6412), t9922, uint32_t(2)); }); });
(void)({ const Value t9924 = c2_10639; ({ const Value t9925[] = {Value(({ Value t9926 = element(G15_10753, 0.0); (num(t9926) - (num(ch2_10755) * 1.6)); })), element(G15_10753, 1.0)}; invoke(t9924, NM(147), SITE(6413), t9925, uint32_t(2)); }); });
(void)({ const Value t9927 = c2_10639; invoke(t9927, NM(146), SITE(6414), nullptr, uint32_t(0)); });
(void)({ const Value t9928 = g_10763; set(c2_10639, NM(49), t9928, SITE(6415)); t9928; });
(void)({ const Value t9929 = c2_10639; invoke(t9929, NM(143), SITE(6416), nullptr, uint32_t(0)); });
}
}
if ((near13_10653 && less(w_10657, Value(0.5), 1))) {
{
(void)({ const Value t9930 = TX(551); set(c2_10639, NM(140), t9930, SITE(6417)); t9930; });
(void)({ const double t9931 = (lw_10655 * 0.9); set(c2_10639, NM(144), Value(t9931), SITE(6418)); t9931; });
(void)({ const Value t9932 = c2_10639; invoke(t9932, NM(141), SITE(6419), nullptr, uint32_t(0)); });
{ double i_10764 = 1.0;
for (; (i_10764 < 6.0); (i_10764 = (i_10764 + 1.0))) {
{
double s2_10765 = (i_10764 / 6.0);
(void)({ const Value t9934 = c2_10639; ({ const Value t9935[] = {Value(({ Value t9937 = ({ const Value t9936[] = {element(G15_10753, 0.0), element(E2_10754, 0.0), Value(s2_10765)}; call(G.mix_26, undefined, t9936, uint32_t(3)); }); (num(t9937) - (num(ch2_10755) * 0.2)); })), ({ const Value t9938[] = {element(G15_10753, 1.0), element(E2_10754, 1.0), Value(s2_10765)}; call(G.mix_26, undefined, t9938, uint32_t(3)); })}; invoke(t9934, NM(148), SITE(6420), t9935, uint32_t(2)); }); });
(void)({ const Value t9939 = c2_10639; ({ const Value t9940[] = {Value(({ Value t9942 = ({ const Value t9941[] = {element(t1_10756, 0.0), element(E2_10754, 0.0), Value(s2_10765)}; call(G.mix_26, undefined, t9941, uint32_t(3)); }); (num(t9942) - (num(ch2_10755) * 0.2)); })), ({ const Value t9943[] = {element(t1_10756, 1.0), element(E2_10754, 1.0), Value(s2_10765)}; call(G.mix_26, undefined, t9943, uint32_t(3)); })}; invoke(t9939, NM(147), SITE(6421), t9940, uint32_t(2)); }); });
Value X_10766 = ({ const Value t9944[] = {element(S110_10710, 0.0), element(G15_10753, 0.0), Value(s2_10765)}; call(G.mix_26, undefined, t9944, uint32_t(3)); }); Value Y_10767 = ({ const Value t9945[] = {element(S110_10710, 1.0), element(G15_10753, 1.0), Value(s2_10765)}; call(G.mix_26, undefined, t9945, uint32_t(3)); });
(void)({ const Value t9946 = c2_10639; ({ const Value t9947[] = {Value((num(X_10766) - (num(ch2_10755) * 0.4))), Y_10767}; invoke(t9946, NM(148), SITE(6422), t9947, uint32_t(2)); }); });
(void)({ const Value t9948 = c2_10639; ({ const Value t9949[] = {Value((num(X_10766) - (num(ch2_10755) * 1.1))), Y_10767}; invoke(t9948, NM(147), SITE(6423), t9949, uint32_t(2)); }); });
}
} }
(void)({ const Value t9950 = c2_10639; invoke(t9950, NM(145), SITE(6424), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9952 = ({ const Value t9951 = get(q2_10645, NM(805), SITE(6425)); !truthy(t9951) ? t9951 : Value(near13_10653); }); !truthy(t9952) ? t9952 : Value(less(w_10657, Value(0.5), 1)); }))) {
{
(void)({ const Value t9953 = c2_10639; invoke(t9953, NM(141), SITE(6426), nullptr, uint32_t(0)); });
(void)({ const Value t9954 = c2_10639; ({ const Value t9955[] = {({ const Value t9956[] = {element(G15_10753, 0.0), element(E2_10754, 0.0), Value(0.9)}; call(G.mix_26, undefined, t9956, uint32_t(3)); }), ({ const Value t9957[] = {element(G15_10753, 1.0), element(E2_10754, 1.0), Value(0.9)}; call(G.mix_26, undefined, t9957, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU15_727)}; invoke(t9954, NM(158), SITE(6427), t9955, uint32_t(5)); }); });
(void)({ const Value t9958 = f652(TX(552), o_10644); set(c2_10639, NM(49), t9958, SITE(6428)); t9958; });
(void)({ const Value t9959 = c2_10639; invoke(t9959, NM(143), SITE(6429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9960 = c2_10639; invoke(t9960, NM(61), SITE(6430), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// g 25827
Value w693(const Call& c) { (void)c;   const Value c2_11021 = c.fn->held_()[0];  Value i_11097 = c[0]; Value p_11098 = restArgs(c, 1); 
return ({ const Value t10996 = c2_11021; const Value t10997 = element(t10996, i_11097); ({ Arr* t10998 = array(1); spread(t10998, ({ const Value t10999 = p_11098; invoke(t10999, NM(618), SITE(6963), nullptr, uint32_t(0)); })); const Value t10998r = call(t10997, t10996, t10998->a, uint32_t(t10998->n)); keep(t10998); t10998r; }); });
}
// function 26831
Value w724(const Call& c) { (void)c;     Value u2_11361 = c[0]; 
return Value(equal(get(u2_11361, NM(117), SITE(7477)), TX(138)));
}
// function 27131
Value w737(const Call& c) { (void)c;      
return Value(array());
}
// slab2 27381
Value f760(Value xa_11581, Value xb_11582, Value za_11583, Value zb_11584, Value q2_11585, Value al_11586, Value X02_11550, Value X12_11551, Value c2_11543, Value PX_11548, Value PY_11549, Value world_11544, Value css11_11545) { if (missing(al_11586)) al_11586 = Value(1.0); 
if ((less(xb_11582, X02_11550, 0) || less(xa_11581, X12_11551, 1))) {
return undefined;
}
(void)({ const Value t12269 = c2_11543; invoke(t12269, NM(141), SITE(7848), nullptr, uint32_t(0)); });
(void)({ const Value t12270 = c2_11543; ({ const Value t12271[] = {({ const Value t12272[] = {xa_11581, za_11583}; call(PX_11548, undefined, t12272, uint32_t(2)); }), ({ const Value t12273[] = {({ const Value t12274 = world_11544; ({ const Value t12275[] = {xa_11581}; invoke(t12274, NM(344), SITE(7849), t12275, uint32_t(1)); }); }), za_11583}; call(PY_11549, undefined, t12273, uint32_t(2)); })}; invoke(t12270, NM(148), SITE(7850), t12271, uint32_t(2)); }); });
(void)({ const Value t12276 = c2_11543; ({ const Value t12277[] = {({ const Value t12278[] = {xb_11582, za_11583}; call(PX_11548, undefined, t12278, uint32_t(2)); }), ({ const Value t12279[] = {({ const Value t12280 = world_11544; ({ const Value t12281[] = {xb_11582}; invoke(t12280, NM(344), SITE(7851), t12281, uint32_t(1)); }); }), za_11583}; call(PY_11549, undefined, t12279, uint32_t(2)); })}; invoke(t12276, NM(147), SITE(7852), t12277, uint32_t(2)); }); });
(void)({ const Value t12282 = c2_11543; ({ const Value t12283[] = {({ const Value t12284[] = {xb_11582, zb_11584}; call(PX_11548, undefined, t12284, uint32_t(2)); }), ({ const Value t12285[] = {({ const Value t12286 = world_11544; ({ const Value t12287[] = {xb_11582}; invoke(t12286, NM(344), SITE(7853), t12287, uint32_t(1)); }); }), zb_11584}; call(PY_11549, undefined, t12285, uint32_t(2)); })}; invoke(t12282, NM(147), SITE(7854), t12283, uint32_t(2)); }); });
(void)({ const Value t12288 = c2_11543; ({ const Value t12289[] = {({ const Value t12290[] = {xa_11581, zb_11584}; call(PX_11548, undefined, t12290, uint32_t(2)); }), ({ const Value t12291[] = {({ const Value t12292 = world_11544; ({ const Value t12293[] = {xa_11581}; invoke(t12292, NM(344), SITE(7855), t12293, uint32_t(1)); }); }), zb_11584}; call(PY_11549, undefined, t12291, uint32_t(2)); })}; invoke(t12288, NM(147), SITE(7856), t12289, uint32_t(2)); }); });
(void)({ const Value t12294 = c2_11543; invoke(t12294, NM(146), SITE(7857), nullptr, uint32_t(0)); });
(void)({ const Value t12296 = ({ const Value t12295[] = {q2_11585, al_11586}; call(css11_11545, undefined, t12295, uint32_t(2)); }); set(c2_11543, NM(49), t12296, SITE(7858)); t12296; });
(void)({ const Value t12297 = c2_11543; invoke(t12297, NM(143), SITE(7859), nullptr, uint32_t(0)); });
return undefined;
}
Value w760(const Call& c) { (void)c; const Value X02_11550 = c.fn->held_()[0]; const Value X12_11551 = c.fn->held_()[1]; const Value c2_11543 = c.fn->held_()[2]; const Value PX_11548 = c.fn->held_()[3]; const Value PY_11549 = c.fn->held_()[4]; const Value world_11544 = c.fn->held_()[5]; const Value css11_11545 = c.fn->held_()[6]; return Value(f760(c[0], c[1], c[2], c[3], c[4], c[5], X02_11550, X12_11551, c2_11543, PX_11548, PY_11549, world_11544, css11_11545)); }
// r 28167
Value f806(Value n4_11845, Value i_11826) { Globals& G = *now_; 
return ({ const Value t12811[] = {({ const Value t12812 = get(i_11826, NM(86), SITE(8243)); truthy(t12812) ? t12812 : Value(1.0); }), n4_11845}; call(G.hash_29, undefined, t12811, uint32_t(2)); });
}
Value w806(const Call& c) { (void)c; const Value i_11826 = c.fn->held_()[0]; return Value(f806(c[0], i_11826)); }
// function 28898
Value w896(const Call& c) { (void)c;     Value S37_12141 = c[0]; 
return ({ Obj* t13998 = object(3); copyInto(t13998, ({ const Value t13999 = S37_12141; ({ const Value t14000[] = {TX(662)}; invoke(t13999, NM(889), SITE(8877), t14000, uint32_t(1)); }); })); t13998->put(NM(642), Value(1.0)); t13998->put(NM(112), ({ const Value t14001 = S37_12141; ({ const Value t14002[] = {TX(952), TX(953)}; invoke(t14001, NM(899), SITE(8878), t14002, uint32_t(2)); }); })); Value{t13998}; });
}
// function 29193
Value w942(const Call& c) { (void)c;     Value a2_12238 = c[0]; 
(void)({ const double t14625 = 1.0; set(a2_12238, NM(96), Value(t14625), SITE(9311)); t14625; });
(void)({ const Value t14626 = ({ 0.0; undefined; }); set(a2_12238, NM(10), t14626, SITE(9312)); t14626; });
(void)({ const Value t14627 = TX(856); set(a2_12238, NM(438), t14627, SITE(9313)); t14627; });
return undefined;
}
// function 29604
Value w1017(const Call& c) { (void)c;     Value a2_12385 = c[0]; 
return ({ const Value t15517 = a2_12385; ({ const Value t15518[] = {Value(1.0)}; invoke(t15517, NM(904), SITE(9944), t15518, uint32_t(1)); }); });
}
// function 29713
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12417 = c.fn->held_()[0]; const Value i_12425 = c.fn->held_()[1]; const Value a2_12424 = c.fn->held_()[2]; const Value p_12422 = c.fn->held_()[3]; const Value d_12423 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t15781 = S37_12417; ({ const Value t15782[] = {({ double t15785 = (0.12 * num(i_12425)); add(Value(t15785), ({ const Value t15783 = S37_12417; ({ const Value t15784[] = {Value(0.0), Value(0.2)}; invoke(t15783, NM(97), SITE(10108), t15784, uint32_t(2)); }); })); })}; invoke(t15781, NM(835), SITE(10109), t15782, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15786 = a2_12424; ({ const Value t15787[] = {p_12422, d_12423}; invoke(t15786, NM(902), SITE(10110), t15787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30811
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12707 = c.fn->held_()[0]; const Value g_12709 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18163 = S37_12707; ({ const Value t18164[] = {Value(1.0)}; invoke(t18163, NM(835), SITE(11729), t18164, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18165 = g_12709; ({ const Value t18166[] = {Value((num(element(get(S37_12707, NM(296), SITE(11730)), 0.0)) - 4.0)), get(G.Z_986, NM(93), SITE(11731)), made(SHAPE(175), {Value(0.8)})}; invoke(t18165, NM(898), SITE(11732), t18166, uint32_t(3)); }); })});
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30917
Value w1172(const Call& c) { (void)c;   const Value S37_12733 = c.fn->held_()[0];  Value m3_12738 = c[0]; Value i_12739 = c[1]; 
return ({ const Value t18399 = m3_12738; ({ const Value t18400[] = {Value(({ double t18401 = (num(get(S37_12733, NM(0), SITE(11906))) - 0.3); (t18401 + (num(i_12739) * 0.5)); })), get(m3_12738, NM(88), SITE(11907)), made(SHAPE(175), {Value(3.2)})}; invoke(t18399, NM(898), SITE(11908), t18400, uint32_t(3)); }); });
}
// function 30958
static Sleeper g1178(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12750 = c.fn->held_()[0]; const Value v_12747 = c.fn->held_()[1]; Box* i_12749 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12746 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18446 = a2_12750; ({ const Value t18447[] = {Value(({ double t18448 = (num(get(v_12747, NM(0), SITE(11938))) - 3.2); (t18448 + (num(i_12749->v) * 0.95)); })), Value((num(get(v_12747, NM(91), SITE(11939))) - 0.1))}; invoke(t18446, NM(898), SITE(11940), t18447, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18449 = a2_12750; ({ const Value t18450[] = {({ const Value t18451 = S37_12746; ({ const Value t18452[] = {TX(720), TX(1044), TX(676), TX(940)}; invoke(t18451, NM(899), SITE(11941), t18452, uint32_t(4)); }); }), Value(3.0)}; invoke(t18449, NM(902), SITE(11942), t18450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18453 = a2_12750; ({ const Value t18454[] = {({ const Value t18455 = S37_12746; ({ const Value t18456[] = {TX(50), TX(49), TX(665), TX(48)}; invoke(t18455, NM(899), SITE(11943), t18456, uint32_t(4)); }); }), Value(14.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t18453, NM(902), SITE(11944), t18454, uint32_t(3)); }); })});
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31032
Value w1190(const Call& c) { (void)c;     Value q2_12770 = c[0]; 
return ({ const Value t18604 = q2_12770; ({ const Value t18605[] = {Value(1.0)}; invoke(t18604, NM(904), SITE(12046), t18605, uint32_t(1)); }); });
}
// function 31743
static Sleeper g1270(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12990 = c.fn->held_()[0]; const Value g_12994 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20032 = S37_12990; ({ const Value t20033[] = {Value(0.8)}; invoke(t20032, NM(835), SITE(12951), t20033, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20034 = g_12994; ({ const Value t20035[] = {Value((-1.0)), made(SHAPE(175), {Value(0.95)})}; invoke(t20034, NM(904), SITE(12952), t20035, uint32_t(2)); }); })});
co_return undefined;
}
Value w1270(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1270(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at14 34072
Value f1427(Value q2_13502, Value X_13497, Box* x_13473, Box* z_13474, Value Z6_13498) { Globals& G = *now_; 
return (less(({ const Value t22770[] = {Value((num(X_13497) - num(x_13473->v)))}; call(G.abs6_1003, undefined, t22770, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t22764[] = {z_13474->v, Z6_13498}; call(G.max7_1005, undefined, t22764, uint32_t(2)); }) : ({ Value t22769 = z_13474->v; add(t22769, Value(({ double t22768 = (num(Z6_13498) - num(z_13474->v)); (t22768 * num(({ const Value t22765[] = {Value(1.0), ({ const Value t22766[] = {Value(0.0), Value(({ double t22767 = (num(q2_13502) - num(x_13473->v)); (t22767 / (num(X_13497) - num(x_13473->v))); }))}; call(G.max7_1005, undefined, t22766, uint32_t(2)); })}; call(G.min7_1004, undefined, t22765, uint32_t(2)); }))); }))); }));
}
// ahead 34133
Value w1432(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13540 = c[0]; Value a2_13541 = c[1]; Value X_13542 = c[2]; Value Z6_13543 = c[3]; Value step4_13544 = c[4]; Value t22828 = c[5]; if (t22828.undef()) t22828 = Value(object()); const Value t22829 = t22828; needObject(t22829); Value t22830 = get(t22829, NM(320), SITE(14761)); if (t22830.undef()) t22830 = Value(1.0); Value thin2_13545 = t22830; Value t22831 = get(t22829, NM(839), SITE(14762)); if (t22831.undef()) t22831 = Value(false); Value door4_13546 = t22831; Value t22832 = get(t22829, NM(962), SITE(14763)); if (t22832.undef()) t22832 = Value(false); Value ghost2_13547 = t22832; 
double dx_13548 = (num(X_13542) - num(get(a2_13541, NM(0), SITE(14764)))); double dz_13549 = (num(Z6_13543) - num(get(a2_13541, NM(88), SITE(14765)))); Value D9_13550 = ({ const Value t22834 = ({ const Value t22833[] = {Value(dx_13548), Value(dz_13549)}; call(G.hypot4_1006, undefined, t22833, uint32_t(2)); }); truthy(t22834) ? t22834 : Value(0.000001); }); double ux_13551 = (dx_13548 / num(D9_13550)); double uz_13552 = (dz_13549 / num(D9_13550)); const Value t22836 = listOf(({ const Value t22835 = f1416(a2_13541); truthy(t22835) ? t22835 : listed({Value(0.2), Value(0.15)}); })); Value w_13553 = element(t22836, 0.0); Value d_13554 = element(t22836, 1.0); Value near13_13555 = Value(array()); bool rest5_13556 = equal(({ Value t22838; t22838 = ({ const Value t22839 = get(L2_13540, NM(909), SITE(14766)); if (t22839.none()) goto L22837; get(t22839, NM(9), SITE(14767)); }); L22837: t22838; }), TX(18));
if (!truthy(ghost2_13547)) {
for (Walk t22840(f1428(L2_13540)); t22840.next();) { Value b_13566 = t22840.now();
{
Value o_13567 = get(b_13566, NM(75), SITE(14768));
if (truthy(({ const bool t22844 = equal(o_13567, a2_13541); t22844 ? Value(t22844) : ({ const Value t22843 = ({ const Value t22842 = get(o_13567, NM(936), SITE(14769)); !truthy(t22842) ? t22842 : Value(({ Value t22841 = get(o_13567, NM(936), SITE(14770)); equal(t22841, get(a2_13541, NM(936), SITE(14771))); })); }); !truthy(t22843) ? t22843 : Value(!truthy(get(a2_13541, NM(903), SITE(14772)))); }); }))) {
continue;
}
Value mine5_13568 = ({ const Value t22845[] = {a2_13541, o_13567}; call(G.own3_1015, undefined, t22845, uint32_t(2)); });
if (truthy(({ const Value t22856 = ({ const Value t22853 = ({ const Value t22851 = ({ const Value t22849 = ({ const Value t22846 = mine5_13568; !truthy(t22846) ? t22846 : get(o_13567, NM(916), SITE(14773)); }); !truthy(t22849) ? t22849 : ({ const Value t22847 = G.WHEELS2_1011; ({ const Value t22848[] = {get(o_13567, NM(916), SITE(14774))}; invoke(t22847, NM(10), SITE(14775), t22848, uint32_t(1)); }); }); }); truthy(t22851) ? t22851 : Value((({ Value t22850 = get(o_13567, NM(0), SITE(14776)); (num(t22850) - num(get(a2_13541, NM(0), SITE(14777)))); }) > 3.0)); }); truthy(t22853) ? t22853 : Value((({ Value t22852 = get(a2_13541, NM(0), SITE(14778)); (num(t22852) - num(get(o_13567, NM(0), SITE(14779)))); }) > 3.0)); }); truthy(t22856) ? t22856 : Value(less(({ const Value t22854[] = {Value(({ Value t22855 = get(o_13567, NM(88), SITE(14780)); (num(t22855) - num(get(a2_13541, NM(88), SITE(14781)))); }))}; call(G.abs6_1003, undefined, t22854, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W8_13569 = (num(({ Value t22857 = add(w_13553, get(b_13566, NM(30), SITE(14782))); add(t22857, Value((truthy(mine5_13568) ? 0.02 : G.AIR4_1014))); })) * num(thin2_13545)); double G15_13570 = (num(({ Value t22858 = add(d_13554, get(b_13566, NM(766), SITE(14783))); add(t22858, Value((truthy(mine5_13568) ? 0.03 : G.AIR4_1014))); })) * num(thin2_13545));
if (truthy(({ const Value t22859 = mine5_13568; !truthy(t22859) ? t22859 : Value(!truthy(get(o_13567, NM(916), SITE(14784)))); }))) {
{
(void)(W8_13569 = (W8_13569 * 0.86));
(void)(G15_13570 = (G15_13570 * 0.86));
}
}
Value goal_13571 = ({ const Value t22860[] = {X_13542, Z6_13543, b_13566, get(o_13567, NM(0), SITE(14785)), get(o_13567, NM(88), SITE(14786)), Value(W8_13569), Value(G15_13570)}; call(G.deep_1016, undefined, t22860, uint32_t(7)); });
if (less(goal_13571, Value(1.05), 0)) {
{
double k_13574 = std::sqrt((num(goal_13571) / 1.08));
if ((k_13574 < 0.25)) {
continue;
}
(void)(W8_13569 = (W8_13569 * k_13574));
(void)(G15_13570 = (G15_13570 * k_13574));
}
}
Value now3_13572 = ({ const Value t22861[] = {get(a2_13541, NM(0), SITE(14787)), get(a2_13541, NM(88), SITE(14788)), b_13566, get(o_13567, NM(0), SITE(14789)), get(o_13567, NM(88), SITE(14790)), Value(W8_13569), Value(G15_13570)}; call(G.deep_1016, undefined, t22861, uint32_t(7)); });
Value v2_13573 = (truthy(({ const bool t22863 = ({ Value t22862 = get(o_13567, NM(93), SITE(14792)); equal(t22862, ({ 0.0; undefined; })); }); t22863 ? Value(t22863) : get(o_13567, NM(916), SITE(14793)); })) ? null : get(o_13567, NM(963), SITE(14791)));
(void)({ const Value t22864 = near13_13555; ({ const Value t22865[] = {listed({get(o_13567, NM(0), SITE(14794)), get(o_13567, NM(88), SITE(14795)), Value(W8_13569), Value(G15_13570), now3_13572, v2_13573})}; invoke(t22864, NM(5), SITE(14796), t22865, uint32_t(1)); }); });
}
}
}
for (Walk t22866(({ const Value t22867 = L2_13540; invoke(t22867, NM(960), SITE(14797), nullptr, uint32_t(0)); })); t22866.next();) { Value s2_13575 = t22866.now();
{
if ((({ Value t22870 = ({ const Value t22868[] = {Value(({ Value t22869 = get(s2_13575, NM(0), SITE(14798)); (num(t22869) - num(get(a2_13541, NM(0), SITE(14799)))); }))}; call(G.abs6_1003, undefined, t22868, uint32_t(1)); }); less(t22870, add(Value(3.0), get(s2_13575, NM(30), SITE(14800))), 1); }) || ({ Value t22873 = ({ const Value t22871[] = {Value(({ Value t22872 = get(s2_13575, NM(88), SITE(14801)); (num(t22872) - num(get(a2_13541, NM(88), SITE(14802)))); }))}; call(G.abs6_1003, undefined, t22871, uint32_t(1)); }); less(t22873, add(Value(2.5), get(s2_13575, NM(766), SITE(14803))), 1); }))) {
continue;
}
Value W8_13576 = ({ Value t22874 = get(s2_13575, NM(30), SITE(14804)); add(t22874, Value(((num(w_13553) * 0.85) * num(thin2_13545)))); }); Value G15_13577 = ({ Value t22875 = get(s2_13575, NM(766), SITE(14805)); add(t22875, Value(((num(d_13554) * 0.85) * num(thin2_13545)))); });
if (truthy(({ const bool t22876 = equal(get(s2_13575, NM(18), SITE(14806)), TX(650)); t22876 ? Value(t22876) : door4_13546; }))) {
{
if (truthy(door4_13546)) {
continue;
}
}
}
if ((less(({ const Value t22877[] = {Value((num(X_13542) - num(get(s2_13575, NM(0), SITE(14807)))))}; call(G.abs6_1003, undefined, t22877, uint32_t(1)); }), W8_13576, 0) && less(({ const Value t22878[] = {Value((num(Z6_13543) - num(get(s2_13575, NM(88), SITE(14808)))))}; call(G.abs6_1003, undefined, t22878, uint32_t(1)); }), G15_13577, 0))) {
{
if (!equal(get(s2_13575, NM(18), SITE(14809)), TX(650))) {
continue;
}
}
}
(void)({ const Value t22879 = near13_13555; ({ const Value t22880[] = {listed({get(s2_13575, NM(0), SITE(14810)), get(s2_13575, NM(88), SITE(14811)), W8_13576, G15_13577, Value(0.0), null, Value(((less(({ const Value t22881[] = {Value(({ Value t22882 = get(a2_13541, NM(0), SITE(14812)); (num(t22882) - num(get(s2_13575, NM(0), SITE(14813)))); }))}; call(G.abs6_1003, undefined, t22881, uint32_t(1)); }), W8_13576, 0) && less(({ const Value t22883[] = {Value(({ Value t22884 = get(a2_13541, NM(88), SITE(14814)); (num(t22884) - num(get(s2_13575, NM(88), SITE(14815)))); }))}; call(G.abs6_1003, undefined, t22883, uint32_t(1)); }), G15_13577, 0)) ? 2.0 : 1.0))})}; invoke(t22879, NM(5), SITE(14816), t22880, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near13_13555, SITE(14817)))) {
{
(void)({ const double t22885 = 0.0; set(a2_13541, NM(91), Value(t22885), SITE(14818)); t22885; });
return listed({Value(ux_13551), Value(uz_13552), Value(0.0)});
}
}

Value v_13558 = ({ const Value t22886 = get(step4_13544, NM(150), SITE(14819)); truthy(t22886) ? t22886 : Value(1.2); }); double lo_13559 = (rest5_13556 ? 9.6 : 9.7); Value hi_13560 = ({ const Value t22887[] = {Value((rest5_13556 ? 28.0 : 24.32)), get(a2_13541, NM(88), SITE(14820)), Z6_13543}; call(G.max7_1005, undefined, t22887, uint32_t(3)); }); Value last3_13561 = ({ const Value t22888 = get(a2_13541, NM(91), SITE(14821)); truthy(t22888) ? t22888 : Value(0.0); }); Value order3_13562 = (truthy(last3_13561) ? ({ Arr* t22889 = array(3); t22889->push(Value(0.0)); spread(t22889, ({ const Value t22890 = G.TRY_1019; ({ const Value t22891[] = {Value(function(w1434, "", 1, {last3_13561}, 2))}; invoke(t22890, NM(4), SITE(14822), t22891, uint32_t(1)); }); })); spread(t22889, ({ const Value t22892 = G.TRY_1019; ({ const Value t22893[] = {Value(function(w1435, "", 1, {last3_13561}, 2))}; invoke(t22892, NM(4), SITE(14823), t22893, uint32_t(1)); }); })); Value{t22889}; }) : G.TRY_1019);
Value R3_13564 = ({ const bool t22897 = (!rest5_13556 && !truthy(door4_13546)); !t22897 ? Value(t22897) : ({ Value t22895; t22895 = ({ const Value t22896 = get(L2_13540, NM(909), SITE(14824)); if (t22896.none()) goto L22894; get(t22896, NM(398), SITE(14825)); }); L22894: t22895; }); });
for (Walk t22898(order3_13562); t22898.next();) { Value q2_13593 = t22898.now();
{
Value c2_13594 = ({ const Value t22899[] = {q2_13593}; call(G.cos7_1008, undefined, t22899, uint32_t(1)); }); double s2_13595 = (-num(({ const Value t22900[] = {q2_13593}; call(G.sin7_1007, undefined, t22900, uint32_t(1)); }))); double vx_13596 = ((ux_13551 * num(c2_13594)) - (uz_13552 * s2_13595)); double vz_13597 = ((ux_13551 * s2_13595) + (uz_13552 * num(c2_13594)));
bool ok2_13598 = true;
for (Walk t22901(G.FAR4_1020); t22901.next();) { Value f3_13599 = t22901.now();
{
Value r_13600 = ({ const Value t22902[] = {f3_13599, D9_13550}; call(G.min7_1004, undefined, t22902, uint32_t(2)); });
if (truthy(({ const Value t22903 = q2_13593; !truthy(t22903) ? t22903 : Value(less(f3_13599, Value(0.8), 1)); }))) {
break;
}
Value px3_13601 = ({ Value t22904 = get(a2_13541, NM(0), SITE(14826)); add(t22904, Value((vx_13596 * num(r_13600)))); }); Value pz_13602 = ({ Value t22905 = get(a2_13541, NM(88), SITE(14827)); add(t22905, Value((vz_13597 * num(r_13600)))); });
if (truthy(({ const Value t22908 = ({ const Value t22907 = f1437(px3_13601, pz_13602, R3_13564, L2_13540); !truthy(t22907) ? t22907 : Value(!truthy(({ Value t22906 = get(a2_13541, NM(0), SITE(14828)); f1437(t22906, get(a2_13541, NM(88), SITE(14829)), R3_13564, L2_13540); }))); }); !truthy(t22908) ? t22908 : Value(!truthy(f1437(X_13542, Z6_13543, R3_13564, L2_13540))); }))) {
{
(void)(ok2_13598 = false);
break;
}
}
if ((((less(pz_13602, Value(lo_13559), 0) && less(pz_13602, get(a2_13541, NM(88), SITE(14830)), 0)) || (less(pz_13602, hi_13560, 1) && less(pz_13602, get(a2_13541, NM(88), SITE(14831)), 1))) || !f1433(px3_13601, pz_13602, (num(r_13600) / num(v_13558)), near13_13555, a2_13541))) {
{
(void)(ok2_13598 = false);
break;
}
}
if (truthy(({ const Value t22912 = ({ const Value t22911 = ({ const bool t22909 = !truthy(q2_13593); !t22909 ? Value(t22909) : f1436(px3_13601, pz_13602, L2_13540, w_13553, d_13554); }); !truthy(t22911) ? t22911 : Value(!truthy(({ Value t22910 = get(a2_13541, NM(0), SITE(14832)); f1436(t22910, get(a2_13541, NM(88), SITE(14833)), L2_13540, w_13553, d_13554); }))); }); !truthy(t22912) ? t22912 : Value(!truthy(f1436(X_13542, Z6_13543, L2_13540, w_13553, d_13554))); }))) {
{
(void)(ok2_13598 = false);
break;
}
}
if (truthy(({ const Value t22922 = q2_13593; !truthy(t22922) ? t22922 : ({ const Value t22921 = ({ const Value t22917 = ({ const Value t22913 = L2_13540; ({ const Value t22914[] = {px3_13601, pz_13602, get(a2_13541, NM(0), SITE(14834)), get(a2_13541, NM(88), SITE(14835))}; invoke(t22913, NM(921), SITE(14836), t22914, uint32_t(4)); }); }); truthy(t22917) ? t22917 : ({ const Value t22915 = L2_13540; ({ const Value t22916[] = {px3_13601, pz_13602}; invoke(t22915, NM(961), SITE(14837), t22916, uint32_t(2)); }); }); }); truthy(t22921) ? t22921 : ({ const Value t22920 = ({ const Value t22918[] = {L2_13540, px3_13601, pz_13602}; call(G.ours_1018, undefined, t22918, uint32_t(3)); }); !truthy(t22920) ? t22920 : Value(!truthy(({ const Value t22919[] = {L2_13540, get(a2_13541, NM(0), SITE(14838)), get(a2_13541, NM(88), SITE(14839))}; call(G.ours_1018, undefined, t22919, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_13598 = false);
break;
}
}
if (equal(r_13600, D9_13550)) {
break;
}
}
}
if (ok2_13598) {
{
(void)({ const Value t22926 = (truthy(q2_13593) ? Value(Jsign(num(q2_13593))) : (truthy(({ const Value t22925 = last3_13561; !truthy(t22925) ? t22925 : ({ const Value t22923 = near13_13555; ({ const Value t22924[] = {Value(function(w1438, "", 1, {a2_13541}, 2))}; invoke(t22923, NM(8), SITE(14840), t22924, uint32_t(1)); }); }); })) ? last3_13561 : Value(0.0))); set(a2_13541, NM(91), t22926, SITE(14841)); t22926; });
return listed({Value(vx_13596), Value(vz_13597), q2_13593});
}
}
}
}
return null;
}
// disc 42732
Value f1632(double R3_15047, Value S37_15048, Value ctx_14749, double turn4_15042, Value tone3_14767) { Globals& G = *now_; 
(void)({ const Value t26622 = ctx_14749; invoke(t26622, NM(54), SITE(17633), nullptr, uint32_t(0)); });
(void)({ const Value t26623 = ctx_14749; ({ const Value t26624[] = {Value(turn4_15042)}; invoke(t26623, NM(531), SITE(17634), t26624, uint32_t(1)); }); });
Value g_15049 = ({ const Value t26625 = ctx_14749; ({ const Value t26626[] = {Value(0.0), Value(R3_15047), Value(0.0), Value((-R3_15047))}; invoke(t26625, NM(233), SITE(17635), t26626, uint32_t(4)); }); });
(void)({ const Value t26627 = S37_15048; ({ const Value t26628[] = {Value(function(w1633, "", 2, {g_15049, S37_15048, tone3_14767}, 2))}; invoke(t26627, NM(12), SITE(17636), t26628, uint32_t(1)); }); });
(void)({ const Value t26629 = ctx_14749; invoke(t26629, NM(141), SITE(17637), nullptr, uint32_t(0)); });
(void)({ const Value t26630 = ctx_14749; ({ const Value t26631[] = {Value(0.0), Value(0.0), Value(R3_15047), Value(0.0), Value(G.TAU21_1139)}; invoke(t26630, NM(158), SITE(17638), t26631, uint32_t(5)); }); });
(void)({ const Value t26632 = g_15049; set(ctx_14749, NM(49), t26632, SITE(17639)); t26632; });
(void)({ const Value t26633 = ctx_14749; invoke(t26633, NM(143), SITE(17640), nullptr, uint32_t(0)); });
(void)({ const Value t26634 = ctx_14749; invoke(t26634, NM(145), SITE(17641), nullptr, uint32_t(0)); });
(void)({ const Value t26635 = ctx_14749; invoke(t26635, NM(61), SITE(17642), nullptr, uint32_t(0)); });
return undefined;
}
// wheels2 42957
Value f1638(Value a2_14755, Value wheel5_14813, Value P14_14766, Value lv_14762, Value d_14756, Value o_14754, Value ctx_14749, Value base9_14777, double fin_14763) { 
(void)({ const Value t26903 = get(a2_14755, NM(557), SITE(17829)); ({ const Value t26904[] = {wheel5_14813}; invoke(t26903, NM(12), SITE(17830), t26904, uint32_t(1)); }); });
if (truthy(({ const Value t26906 = ({ const bool t26905 = (!truthy(P14_14766) || !truthy(lv_14762)); t26905 ? Value(t26905) : get(a2_14755, NM(350), SITE(17831)); }); truthy(t26906) ? t26906 : get(d_14756, NM(241), SITE(17832)); }))) {
return undefined;
}
(void)({ const Value t26907 = get(a2_14755, NM(557), SITE(17833)); ({ const Value t26908[] = {Value(function(w1639, "", 2, {o_14754, ctx_14749, base9_14777, Value(fin_14763)}, 2))}; invoke(t26907, NM(12), SITE(17834), t26908, uint32_t(1)); }); });
return undefined;
}
// function 43057
Value w1644(const Call& c) { (void)c;   const Value g_15111 = c.fn->held_()[0]; const Value L2_15110 = c.fn->held_()[1]; const Value tone3_14767 = c.fn->held_()[2];  Value c2_15112 = c[0]; Value n3_15113 = c[1]; 
return ({ const Value t26939 = g_15111; ({ const Value t26940[] = {Value((num(n3_15113) / (num(lengthOf(L2_15110, SITE(17854))) - 1.0))), ({ const Value t26941[] = {c2_15112}; call(tone3_14767, undefined, t26941, uint32_t(1)); })}; invoke(t26939, NM(234), SITE(17855), t26940, uint32_t(2)); }); });
}
// tint3 44470
Value w1663(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15448 = c[0]; Value b_15449 = c[1]; Value u_15450 = c[2]; Value dst_15451 = c[3]; Value lut_15452 = c[4]; const Value t27395 = c[5]; needObject(t27395); Value lx2_15453 = get(t27395, NM(1122), SITE(17928)); Value ly2_15454 = get(t27395, NM(1123), SITE(17929)); Value lz_15455 = get(t27395, NM(1124), SITE(17930)); Value t27396 = get(t27395, NM(74), SITE(17931)); if (t27396.undef()) t27396 = Value(1.0); Value own8_15456 = t27396; Value t27397 = get(t27395, NM(192), SITE(17932)); if (t27397.undef()) t27397 = Value(0.0); Value rim4_15457 = t27397; Value t27398 = get(t27395, NM(1125), SITE(17933)); if (t27398.undef()) t27398 = Value(0.5); Value amb_15458 = t27398; Value t27399 = get(t27395, NM(603), SITE(17934)); if (t27399.undef()) t27399 = Value(0.5); Value gain2_15459 = t27399; Value t27400 = get(t27395, NM(320), SITE(17935)); if (t27400.undef()) t27400 = Value(1.0); Value thin2_15460 = t27400; Value from3_15461 = c[6]; Value to_15462 = c[7]; 
double amp_15463 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_15460)))); double U2_15464 = (truthy(b_15449) ? double(i32((num(u_15450) * 256.0)) | i32(0.0)) : 0.0); double V3_15465 = (256.0 - U2_15464); double kx2_15466 = ((num(lx2_15453) * num(gain2_15459)) * 2.0); double ky2_15467 = ((num(ly2_15454) * num(gain2_15459)) * 2.0); double kz_15468 = ((num(lz_15455) * num(gain2_15459)) * 2.0); double k0_15469 = (num(amb_15458) * 256.0); Value ko_15470 = own8_15456; Value kr_15471 = rim4_15457;
{ double i_15472 = (num(from3_15461) * 4.0); double e_15473 = (num(to_15462) * 4.0);
for (; (i_15472 < e_15473); (void)(i_15472 = (i_15472 + 4.0))) {
{
Value A3_15474 = element(a2_15448, i_15472); Value x_15475 = element(a2_15448, (i_15472 + 1.0)); Value y_15476 = element(a2_15448, (i_15472 + 2.0)); Value o_15477 = element(a2_15448, (i_15472 + 3.0));
if (truthy(U2_15464)) {
{
(void)(A3_15474 = Value(double(i32(({ double t27402 = (num(A3_15474) * V3_15465); (t27402 + (num(element(b_15449, i_15472)) * U2_15464)); })) >> (u32(8.0) & 31))));
(void)(x_15475 = Value(double(i32(({ double t27403 = (num(x_15475) * V3_15465); (t27403 + (num(element(b_15449, (i_15472 + 1.0))) * U2_15464)); })) >> (u32(8.0) & 31))));
(void)(y_15476 = Value(double(i32(({ double t27404 = (num(y_15476) * V3_15465); (t27404 + (num(element(b_15449, (i_15472 + 2.0))) * U2_15464)); })) >> (u32(8.0) & 31))));
(void)(o_15477 = Value(double(i32(({ double t27405 = (num(o_15477) * V3_15465); (t27405 + (num(element(b_15449, (i_15472 + 3.0))) * U2_15464)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_15474)) {
{
(void)({ const double t27406 = 0.0; put(dst_15451, Value((i_15472 + 3.0)), Value(t27406)); t27406; });
continue;
}
}
(void)({ double t27414 = (i_15472 + 3.0); ({ const Value t27413 = (less(A3_15474, Value(250.0), 1) ? A3_15474 : ({ Value t27412 = A3_15474; add(t27412, Value(({ double t27411 = (num(({ Value t27408 = G.GRAIN_31; element(t27408, double(i32(({ double t27407 = (double(i32(i_15472) >> (u32(2.0) & 31)) * 5.0); (t27407 + (double(i32(i_15472) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27411 * num((less(({ Value t27410 = A3_15474; add(t27410, A3_15474); }), Value(amp_15463), 0) ? ({ Value t27409 = A3_15474; add(t27409, A3_15474); }) : Value(amp_15463)))); }))); })); put(dst_15451, Value(t27414), t27413); t27413; }); });
(void)(x_15475 = Value((num(x_15475) - 128.0)));
(void)(y_15476 = Value((num(y_15476) - 128.0)));
Value n3_15478 = ({ Value t27416 = G.NZ_1234; element(t27416, ({ double t27415 = (num((less(y_15476, Value(0.0), 0) ? Value((-num(y_15476))) : y_15476)) * 129.0); add(Value(t27415), (less(x_15475, Value(0.0), 0) ? Value((-num(x_15475))) : x_15475)); })); });
double v_15479 = double(i32(({ double t27420 = ({ double t27419 = ({ double t27418 = ({ double t27417 = (k0_15469 + (num(x_15475) * kx2_15466)); (t27417 + (num(y_15476) * ky2_15467)); }); (t27418 + (num(n3_15478) * kz_15468)); }); (t27419 - (num(o_15477) * num(ko_15470))); }); (t27420 + ((255.0 - num(A3_15474)) * num(kr_15471))); })) | i32(0.0));
(void)(v_15479 = ((v_15479 < 0.0) ? 0.0 : ((v_15479 > 255.0) ? 255.0 : v_15479)));
(void)(v_15479 = (v_15479 * 3.0));
(void)({ double t27422 = i_15472; ({ const Value t27421 = element(lut_15452, v_15479); put(dst_15451, Value(t27422), t27421); t27421; }); });
(void)({ double t27424 = (i_15472 + 1.0); ({ const Value t27423 = element(lut_15452, (v_15479 + 1.0)); put(dst_15451, Value(t27424), t27423); t27423; }); });
(void)({ double t27426 = (i_15472 + 2.0); ({ const Value t27425 = element(lut_15452, (v_15479 + 2.0)); put(dst_15451, Value(t27426), t27425); t27425; }); });
}
} }
return undefined;
}
// cyl2 48941
Value f1728(double a2_16229, Value p_16225, Value hot3_16227, Value s2_16226) { Globals& G = *now_; 
double c2_16230 = std::cos(a2_16229); double z_16231 = std::fabs(std::sin(a2_16229)); double y02_16232 = (0.2 * c2_16230); double y12_16233 = (0.62 * c2_16230); double w_16234 = 0.13; double lo_16235 = (Jmin(y02_16232, y12_16233) - ((w_16234 * z_16231) * 0.8)); double hi_16236 = (Jmax(y02_16232, y12_16233) + ((w_16234 * z_16231) * 0.8)); Value G15_16237 = ({ const Value t28890 = p_16225; ({ const Value t28891[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1640)}), listed({Value(0.45), TX(1662)}), listed({Value(1.0), TX(1661)})}; invoke(t28890, NM(201), SITE(18831), t28891, uint32_t(7)); }); });
(void)({ const Value t28892 = p_16225; ({ const Value t28893[] = {Value((-0.13)), Value(lo_16235), Value(0.26), Value((hi_16236 - lo_16235)), G15_16237, G.INK4_1400, Value(0.02)}; invoke(t28892, NM(108), SITE(18832), t28893, uint32_t(7)); }); });
{ double y_16238 = (lo_16235 + 0.02);
for (; (y_16238 < hi_16236); (void)(y_16238 = (y_16238 + 0.026))) {
(void)({ const Value t28895 = p_16225; ({ const Value t28896[] = {listed({listed({Value((-0.135)), Value(y_16238)}), listed({Value(0.135), Value(y_16238)})}), TX(1654), Value(0.007)}; invoke(t28895, NM(168), SITE(18833), t28896, uint32_t(3)); }); });
} }
if (less(hot3_16227, Value(0.02), 1)) {
(void)({ const Value t28897 = p_16225; ({ const Value t28898[] = {Value((num(hot3_16227) * 0.55)), Value(function(w1729, "", 1, {Value(lo_16235), Value(hi_16236)}, 2))}; invoke(t28897, NM(964), SITE(18834), t28898, uint32_t(2)); }); });
}
if ((z_16231 > 0.7)) {
{
(void)({ const Value t28899 = p_16225; ({ const Value t28900[] = {Value(0.0), Value(((lo_16235 + hi_16236) / 2.0)), Value(0.085), TX(1663)}; invoke(t28899, NM(94), SITE(18835), t28900, uint32_t(4)); }); });
for (Walk t28901(listed({Value((-1.0)), Value(1.0)})); t28901.next();) { Value d_16240 = t28901.now();
(void)({ const Value t28902 = p_16225; ({ const Value t28903[] = {Value(((num(d_16240) * 0.075) - 0.04)), Value((((lo_16235 + hi_16236) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1638), G.INK4_1400, Value(0.02)}; invoke(t28902, NM(108), SITE(18836), t28903, uint32_t(7)); }); });
}
}
} else {
{
double q2_16241 = ((c2_16230 > 0.0) ? hi_16236 : lo_16235);
(void)({ const Value t28904 = p_16225; ({ const Value t28905[] = {Value((-0.11)), Value((q2_16241 - ((c2_16230 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1638), G.INK4_1400, Value(0.015)}; invoke(t28904, NM(108), SITE(18837), t28905, uint32_t(7)); }); });
(void)({ const Value t28906 = p_16225; ({ const Value t28907[] = {Value(0.01), Value((q2_16241 - ((c2_16230 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1638), G.INK4_1400, Value(0.015)}; invoke(t28906, NM(108), SITE(18838), t28907, uint32_t(7)); }); });
(void)({ const Value t28908 = p_16225; ({ const Value t28909[] = {listed({listed({Value(0.12), Value(((c2_16230 > 0.0) ? lo_16235 : hi_16236))}), listed({Value(0.1), Value(q2_16241)})}), TX(1655), Value(0.014)}; invoke(t28908, NM(168), SITE(18839), t28909, uint32_t(3)); }); });
}
}
if (((c2_16230 < 0.0) && !equal(get(s2_16226, NM(1255), SITE(18840)), Value(0.0)))) {
{
(void)({ const Value t28910 = p_16225; ({ const Value t28911[] = {Value((-0.12)), Value((lo_16235 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1403, Value(0.0)}; invoke(t28910, NM(108), SITE(18841), t28911, uint32_t(6)); }); });
(void)({ const Value t28912 = p_16225; ({ const Value t28913[] = {Value((-0.04)), Value((lo_16235 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1404, Value(0.0)}; invoke(t28912, NM(108), SITE(18842), t28913, uint32_t(6)); }); });
(void)({ const Value t28914 = p_16225; ({ const Value t28915[] = {Value((-0.13)), Value((lo_16235 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1403, Value(0.0)}; invoke(t28914, NM(108), SITE(18843), t28915, uint32_t(6)); }); });
}
}
return undefined;
}
// function 49327
Value w1746(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0];  Value X_16341 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t29363[] = {sd_16312, Value(1013.0), Value((num(X_16341) / 7.0))}; call(G.noise_30, undefined, t29363, uint32_t(3)); })))));
}
// function 49446
Value w1761(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const double line8_16441 = num(c.fn->held_()[1]); const Value S37_16440 = c.fn->held_()[2];  Value X_16444 = c[0]; Value t_16445 = c[1]; Value i_16446 = c[2]; 
double r_16447 = (0.05 + (0.17 * Jpow(num(({ const Value t29430[] = {sd_16312, Value(1032.0), i_16446}; call(G.hash_29, undefined, t29430, uint32_t(3)); })), 2.2))); double v_16448 = ({ double t29433 = (line8_16441 + (0.5 * num(({ const Value t29431[] = {sd_16312, Value(1010.0), Value((num(X_16444) / 13.0))}; call(G.noise_30, undefined, t29431, uint32_t(3)); })))); (t29433 + ((num(({ const Value t29432[] = {sd_16312, Value(1033.0), i_16446}; call(G.hash_29, undefined, t29432, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_16448 < (num(t_16445) - 0.6))) {
(void)({ const Value t29434 = S37_16440; ({ const Value t29435[] = {listed({X_16444, Value(v_16448), Value(r_16447), i_16446})}; invoke(t29434, NM(5), SITE(19069), t29435, uint32_t(1)); }); });
}
return undefined;
}
// drifts 52792
Value f1946(double n3_18177, Value z_18178, Box* f3_17735, Box* dz_17727, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Box* c2_17714, Value world_17716, Box* PY_17751, Box* land_17732, Box* PX_17750, Box* L2_17771, Box* white2_17765, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double m3_18179 = (num(f3_17735->v) / num(add(z_18178, dz_17727->v))); Value z2_18180 = element(G.Z3_1537, (n3_18177 + 1.0)); double G15_18181 = 34.0; double a2_18182 = (std::floor(((num(s2_17737->v) - ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21535)))) / m3_18179)) / G15_18181)) - 1.0); double b_18183 = (std::ceil((num(add(s2_17737->v, Value(((num(right_17749->v) - num(carX_17745->v)) / m3_18179)))) / G15_18181)) + 1.0);
(void)({ const Value t33297 = c2_17714->v; invoke(t33297, NM(141), SITE(21536), nullptr, uint32_t(0)); });
{ double i_18184 = a2_18182;
for (; (i_18184 <= b_18183); (i_18184 = (i_18184 + 1.0))) {
{
if (less(({ const Value t33299[] = {get(world_17716, NM(86), SITE(21537)), Value((840.0 + n3_18177)), Value(i_18184)}; call(G.hash_29, undefined, t33299, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_18185 = (num(({ double t33301 = i_18184; add(Value(t33301), ({ const Value t33300[] = {get(world_17716, NM(86), SITE(21538)), Value((841.0 + n3_18177)), Value(i_18184)}; call(G.hash_29, undefined, t33300, uint32_t(3)); })); })) * G15_18181); double u_18186 = (0.15 + (0.7 * num(({ const Value t33302[] = {get(world_17716, NM(86), SITE(21539)), Value((842.0 + n3_18177)), Value(i_18184)}; call(G.hash_29, undefined, t33302, uint32_t(3)); })))); double w2_18187 = (7.0 + (20.0 * num(({ const Value t33303[] = {get(world_17716, NM(86), SITE(21540)), Value((843.0 + n3_18177)), Value(i_18184)}; call(G.hash_29, undefined, t33303, uint32_t(3)); })))); Value x_18189 = f2154(Value(X_18185), ({ const Value t33304[] = {z_18178, z2_18180, Value(u_18186)}; call(G.mix_26, undefined, t33304, uint32_t(3)); }), carX_17745, s2_17737, f3_17735, dz_17727); Value y_18190 = f1947(X_18185, PY_17751, land_17732, z_18178, z2_18180, u_18186, yh_17747, H0_17744, f3_17735, dz_17727); Value y12_18191 = f1947((X_18185 + w2_18187), PY_17751, land_17732, z_18178, z2_18180, u_18186, yh_17747, H0_17744, f3_17735, dz_17727); double mm_18192 = (num(f3_17735->v) / num(add(({ const Value t33305[] = {z_18178, z2_18180, Value(u_18186)}; call(G.mix_26, undefined, t33305, uint32_t(3)); }), dz_17727->v)));
if ((less(y12_18191, Value((num(y_18190) - 30.0)), 0) || less(y12_18191, add(y_18190, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33306 = c2_17714->v; ({ const Value t33307[] = {x_18189, y_18190}; invoke(t33306, NM(148), SITE(21541), t33307, uint32_t(2)); }); });
(void)({ const Value t33308 = c2_17714->v; ({ const Value t33309[] = {add(x_18189, Value(((w2_18187 * 0.4) * mm_18192))), Value(((num(add(y_18190, y12_18191)) / 2.0) - (0.5 * mm_18192))), add(x_18189, Value((w2_18187 * mm_18192))), y12_18191}; invoke(t33308, NM(329), SITE(21542), t33309, uint32_t(4)); }); });
(void)({ const Value t33310 = c2_17714->v; ({ const Value t33311[] = {add(x_18189, Value(((w2_18187 * 0.5) * mm_18192))), Value(((num(add(y_18190, y12_18191)) / 2.0) + (0.45 * mm_18192))), x_18189, y_18190}; invoke(t33310, NM(329), SITE(21543), t33311, uint32_t(4)); }); });
}
} }
(void)({ Value t33315 = c2_17714->v; ({ const Value t33314 = ({ const Value t33312[] = {({ const Value t33313[] = {get(L2_17771->v, NM(63), SITE(21544)), get(L2_17771->v, NM(38), SITE(21545)), Value(0.5)}; call(G.mixc_1468, undefined, t33313, uint32_t(3)); }), Value(((0.15 * num(get(L2_17771->v, NM(231), SITE(21546)))) * num(white2_17765->v)))}; call(G.css_1467, undefined, t33312, uint32_t(2)); }); set(t33315, NM(49), t33314, SITE(21547)); t33314; }); });
(void)({ const Value t33316 = c2_17714->v; invoke(t33316, NM(143), SITE(21548), nullptr, uint32_t(0)); });
(void)({ const Value t33317 = c2_17714->v; invoke(t33317, NM(141), SITE(21549), nullptr, uint32_t(0)); });
{ double i_18194 = double(i32(a2_18182) >> (u32(2.0) & 31));
for (; (i_18194 <= double(i32(b_18183) >> (u32(2.0) & 31))); (i_18194 = (i_18194 + 1.0))) {
if (less(({ const Value t33319[] = {get(world_17716, NM(86), SITE(21550)), Value((845.0 + n3_18177)), Value(i_18194)}; call(G.hash_29, undefined, t33319, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_18195 = ((i_18194 * G15_18181) * 4.0); double up6_18196 = ((1.5 * num(({ const Value t33320[] = {get(world_17716, NM(86), SITE(21551)), Value((846.0 + n3_18177)), Value(i_18194)}; call(G.hash_29, undefined, t33320, uint32_t(3)); }))) - 0.75);
{ double q2_18197 = 0.0;
for (; (q2_18197 < 22.0); (q2_18197 = (q2_18197 + 1.0))) {
{
double X13_18198 = (X_18195 + (q2_18197 * 1.5)); Value k2_18199 = ({ const Value t33322[] = {Value(({ double t33323 = (0.5 + (up6_18196 * ((q2_18197 / 22.0) - 0.5))); (t33323 + (0.06 * std::sin((q2_18197 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp_25, undefined, t33322, uint32_t(3)); }); Value x_18200 = f2154(Value(X13_18198), ({ const Value t33324[] = {z_18178, z2_18180, k2_18199}; call(G.mix_26, undefined, t33324, uint32_t(3)); }), carX_17745, s2_17737, f3_17735, dz_17727);
if ((less(x_18200, get(box10_17715, NM(0), SITE(21552)), 0) || less(x_18200, right_17749->v, 1))) {
continue;
}
Value y_18201 = ({ const Value t33325[] = {Value(f2155(({ const Value t33326 = land_17732->v; ({ const Value t33327[] = {Value(X13_18198), z_18178}; invoke(t33326, NM(6), SITE(21553), t33327, uint32_t(2)); }); }), z_18178, yh_17747, H0_17744, f3_17735, dz_17727)), Value(f2155(({ const Value t33328 = land_17732->v; ({ const Value t33329[] = {Value(X13_18198), z2_18180}; invoke(t33328, NM(6), SITE(21554), t33329, uint32_t(2)); }); }), z2_18180, yh_17747, H0_17744, f3_17735, dz_17727)), k2_18199}; call(G.mix_26, undefined, t33325, uint32_t(3)); });
(void)({ const Value t33330 = c2_17714->v; ({ const Value t33331[] = {x_18200, add(y_18201, Value(double(i32(q2_18197) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33330, NM(235), SITE(21555), t33331, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33335 = c2_17714->v; ({ const Value t33334 = ({ const Value t33332[] = {({ const Value t33333[] = {get(L2_17771->v, NM(63), SITE(21556)), get(L2_17771->v, NM(38), SITE(21557)), Value(0.4)}; call(G.mixc_1468, undefined, t33333, uint32_t(3)); }), Value(((0.35 * num(get(L2_17771->v, NM(231), SITE(21558)))) * num(white2_17765->v)))}; call(G.css_1467, undefined, t33332, uint32_t(2)); }); set(t33335, NM(49), t33334, SITE(21559)); t33334; }); });
(void)({ const Value t33336 = c2_17714->v; invoke(t33336, NM(143), SITE(21560), nullptr, uint32_t(0)); });
return undefined;
}
// hi 52854
Value f1954(Value X_18233, double dx_18224, double i0_18221, double N8_18222, Box* Y_17870) { Globals& G = *now_; 
Value j_18234 = ({ const Value t33453[] = {Value(((num(X_18233) / dx_18224) - i0_18221)), Value(0.0), Value((N8_18222 - 1.0))}; call(G.clamp_25, undefined, t33453, uint32_t(3)); });
return element(Y_17870->v, double(i32(num(j_18234)) | i32(0.0)));
}
// step4 53396
double f1995(double i_18570, Value l_18551) { 
return Jmin(5.0, std::ceil(((num(element(l_18551, (i_18570 + 3.0))) - 28.0) / 4.4)));
}
// red 53558
Value f2020(Value x_18708, Value yy_18709, Value a2_18710, Box* L2_17771, double m3_18681, double haze2_18685, Box* c2_17714, Box* X_18682, Box* y_18683) { Globals& G = *now_; if (missing(a2_18710)) a2_18710 = Value(1.0); 
if (less(get(L2_17771->v, NM(189), SITE(22598)), Value(0.02), 0)) {
return undefined;
}
Value q2_18711 = ({ const Value t35181[] = {Value(((1.6 * m3_18681) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp_25, undefined, t35181, uint32_t(3)); });
(void)({ Value t35184 = c2_17714->v; ({ const Value t35183 = ({ const Value t35182[] = {G.RED5_1544, Value(((num(get(L2_17771->v, NM(189), SITE(22599))) * num(a2_18710)) * (0.9 - (0.5 * haze2_18685))))}; call(G.css_1467, undefined, t35182, uint32_t(2)); }); set(t35184, NM(49), t35183, SITE(22600)); t35183; }); });
(void)({ const Value t35185 = c2_17714->v; ({ const Value t35186[] = {Value(({ Value t35188 = ({ Value t35187 = X_18682->v; add(t35187, Value((num(x_18708) * m3_18681))); }); (num(t35188) - (num(q2_18711) / 2.0)); })), Value(({ double t35190 = ({ Value t35189 = y_18683->v; (num(t35189) - (num(yy_18709) * m3_18681)); }); (t35190 - (num(q2_18711) / 2.0)); })), q2_18711, q2_18711}; invoke(t35185, NM(243), SITE(22601), t35186, uint32_t(4)); }); });
return undefined;
}
Value w2020(const Call& c) { (void)c; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18681 = num(c.fn->held_()[1]); const double haze2_18685 = num(c.fn->held_()[2]); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2020(c[0], c[1], c[2], L2_17771, m3_18681, haze2_18685, c2_17714, X_18682, y_18683)); }
// pt 54151
Value f2041(double u_18937, double w__18938, Value x_18890, double K_18933, double S37_18932, double m3_18885, Value y_18891) { 
return listed({add(x_18890, Value((((u_18937 * K_18933) - (w__18938 * S37_18932)) * m3_18885))), Value((num(y_18891) - (((4.0 + (u_18937 * S37_18932)) + (w__18938 * K_18933)) * m3_18885)))});
}
// jag 54337
double f2057(Value X_19072, double e_19073, Value world_17716) { Globals& G = *now_; if (missing(e_19073)) e_19073 = 0.0; 
return ({ double t35979 = (0.55 * num(({ const Value t35977[] = {get(world_17716, NM(86), SITE(23062)), Value((985.0 + e_19073)), Value((num(X_19072) / 7.0))}; call(G.noise_30, undefined, t35977, uint32_t(3)); }))); (t35979 + (0.3 * num(({ const Value t35978[] = {get(world_17716, NM(86), SITE(23063)), Value((990.0 + e_19073)), Value((num(X_19072) / 2.3))}; call(G.noise_30, undefined, t35978, uint32_t(3)); })))); });
}
// little 52500
Value w2220(const Call& c) { (void)c;   Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17716 = c.fn->held_()[5]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT7_17774 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_17796 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_17717 = c.fn->held_()[29]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_17715 = c.fn->held_()[36]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* gone__17730 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* snowy7_17800 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_19948 = c[0]; 
return f2034(q2_19948, rests_17718, f3_17735, dz_17727, PX_17750, PY_17751, world_17716, land_17732, line8_17807, airy2_17809, tone3_17811, L2_17771, c2_17714, SOFT7_17774, herd_17917, time_17729, here3_17742, dust2_17918, veh_17959, turn4_17731, white2_17765, blinkOn_17919, folk3_17913, looks_17912, RG_17728, v_17724, s2_17737, frost_17801, LEAFS2_17796, stroll2_17914, st4_17717, keep4_17822, big3_17815, sunX_17756, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, vel_17723, k_17734, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, pale2_17806, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, lives_17909, animal_17915, headlamp_17961, near13_17854, clearOf_17861, kit__17818, WX_17772, note2_17816, gone__17730, snowy7_17800, carX_17745, mo_17721, need3_17779, facing_17758, w_17719);
}
// laneSign 52500
Value w2221(const Call& c) { (void)c;   Box* board9_17944 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_17945 = c.fn->held_()[1]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17715 = c.fn->held_()[10]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17716 = c.fn->held_()[12]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17717 = c.fn->held_()[14]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_19949 = c[0]; 
return ({ Value t37999 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1882(t37999, e_19949, board9_17944->v, laneTxt_17945, f2199(get(e_19949, NM(64), SITE(24256)), world_17716, land_17732)); });
}
// function 54615
Value w2244(const Call& c) { (void)c;   const double M7_17848 = num(c.fn->held_()[0]); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17845 = num(c.fn->held_()[2]); const Value A3_17851 = c.fn->held_()[3]; Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_17849 = c.fn->held_()[6]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17715 = c.fn->held_()[10]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_20112 = 0.0;
for (; (i_20112 <= M7_17848); (i_20112 = (i_20112 + 1.0))) {
{
double X_20113 = num(add(X02_17846->v, Value((i_20112 * dX_17845)))); Value z_20114 = add(element(A3_17851, i_20112), Value(4.6)); Value x_20115 = f2154(Value(X_20113), z_20114, carX_17745, s2_17737, f3_17735, dz_17727); double y_20116 = f2155(element(P14_17849, i_20112), z_20114, yh_17747, H0_17744, f3_17735, dz_17727);
if (truthy(i_20112)) { (void)({ const Value t38075 = c2_17714->v; ({ const Value t38076[] = {x_20115, Value(y_20116)}; invoke(t38075, NM(147), SITE(24294), t38076, uint32_t(2)); }); });
 } else { (void)({ const Value t38077 = c2_17714->v; ({ const Value t38078[] = {x_20115, Value(y_20116)}; invoke(t38077, NM(148), SITE(24295), t38078, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38079 = c2_17714->v; ({ const Value t38080[] = {add(right_17749->v, Value(20.0)), add(bot_17748->v, Value(2.0))}; invoke(t38079, NM(147), SITE(24296), t38080, uint32_t(2)); }); });
(void)({ const Value t38081 = c2_17714->v; ({ const Value t38082[] = {Value((num(get(box10_17715, NM(0), SITE(24297))) - 20.0)), add(bot_17748->v, Value(2.0))}; invoke(t38081, NM(147), SITE(24298), t38082, uint32_t(2)); }); });
(void)({ const Value t38083 = c2_17714->v; invoke(t38083, NM(146), SITE(24299), nullptr, uint32_t(0)); });
return undefined;
}
// hot3 54935
double f2247(Value X_20123, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* own8_17722, Box* highK_17782) { Globals& G = *now_; 
return (truthy(lamps3_17784->v) ? ({ double t38099 = Jmin(1.3, ({ double t38097 = ({ double t38095 = (num(lampK_17781->v) * (0.25 + (0.75 * num(glare_17786->v)))); (t38095 * std::exp(((-Jmax(0.0, ((num(X_20123) - num(own8_17722->v)) - 3.0))) / 70.0))); }); (t38097 + ({ double t38096 = (0.6 * num(highK_17782->v)); (t38096 * std::exp(((-Jmax(0.0, ((num(X_20123) - num(own8_17722->v)) - 3.0))) / 130.0))); })); })); (t38099 * num(({ const Value t38098[] = {Value((num(X_20123) - num(own8_17722->v))), Value(2.2), Value(7.0)}; call(G.ease_28, undefined, t38098, uint32_t(3)); }))); }) : 0.0);
}
Value w2247(const Call& c) { (void)c; Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_17782 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2247(c[0], lamps3_17784, lampK_17781, glare_17786, own8_17722, highK_17782)); }
// fronts3 57494
Value f2303(Value K_20441) { Globals& G = *now_; 
(void)({ const Value t38785[] = {K_20441}; call(G.squares2_1648, undefined, t38785, uint32_t(1)); });
const Value t38786 = K_20441; needObject(t38786); Value world_20442 = get(t38786, NM(101), SITE(24854)); Value items_20443 = get(t38786, NM(183), SITE(24855)); Value f3_20444 = get(t38786, NM(166), SITE(24856)); Value dz_20445 = get(t38786, NM(257), SITE(24857)); double z_20446 = 60.0; double m3_20447 = (num(f3_20444) / num(add(Value(z_20446), dz_20445))); Value sd_20448 = get(world_20442, NM(86), SITE(24858)); double G15_20449 = 60.0; Value towns2_20450 = ({ const Value t38787 = items_20443; ({ const Value t38788[] = {Value(function(w2304, "", 1, {}, 2))}; invoke(t38787, NM(4), SITE(24859), t38788, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_20450, SITE(24860)))) {
return undefined;
}
Value looks_20451 = ({ const Value t38789 = towns2_20450; ({ const Value t38790[] = {Value(function(w2305, "", 1, {world_20442}, 2))}; invoke(t38789, NM(41), SITE(24861), t38790, uint32_t(1)); }); });
if (truthy(({ const Value t38791 = looks_20451; ({ const Value t38792[] = {Value(function(w2306, "", 1, {}, 2))}; invoke(t38791, NM(276), SITE(24862), t38792, uint32_t(1)); }); }))) {
return ({ const Value t38793 = G.view2_440; ({ const Value t38794[] = {K_20441}; invoke(t38793, NM(1350), SITE(24863), t38794, uint32_t(1)); }); });
}
(void)({ const Value t38795 = towns2_20450; ({ const Value t38796[] = {Value(function(w2307, "", 2, {looks_20451, Value(G15_20449), K_20441, f3_20444, dz_20445, sd_20448}, 2))}; invoke(t38795, NM(12), SITE(24864), t38796, uint32_t(1)); }); });
double a2_20452 = std::floor(((({ Value t38798 = get(K_20441, NM(64), SITE(24865)); (num(t38798) - (({ Value t38797 = get(K_20441, NM(64), SITE(24866)); (num(t38797) - num(get(K_20441, NM(99), SITE(24867)))); }) * 1.4)); }) - 40.0) / G15_20449)); double b_20453 = std::ceil((num(({ Value t38800 = get(K_20441, NM(64), SITE(24868)); add(t38800, Value((({ Value t38799 = get(K_20441, NM(100), SITE(24869)); (num(t38799) - num(get(K_20441, NM(64), SITE(24870)))); }) * 1.4))); })) / G15_20449));
{ Box* g_20467 = box(Value(a2_20452));
for (bool t38801 = false;; t38801 = true) { if (t38801) { g_20467 = box(g_20467->v); (g_20467->v = Value((num(g_20467->v) + 1.0)));
 } if (!less(g_20467->v, Value(b_20453), 2)) break;
{
double A3_20468 = (num(g_20467->v) * G15_20449); Value j_20469 = ({ const Value t38802 = towns2_20450; ({ const Value t38803[] = {({ const Value t38804[] = {K_20441, Value(A3_20468), Value((A3_20468 + G15_20449))}; call(G.homeAt_212, undefined, t38804, uint32_t(3)); })}; invoke(t38802, NM(334), SITE(24871), t38803, uint32_t(1)); }); }); Value t_20470 = element(towns2_20450, j_20469); Value look7_20471 = element(looks_20451, j_20469);
if ((!truthy(t_20470) || !truthy(({ const Value t38805 = K_20441; ({ const Value t38806[] = {Value((A3_20468 + (G15_20449 / 2.0))), Value(46.0)}; invoke(t38805, NM(277), SITE(24872), t38806, uint32_t(2)); }); })))) {
continue;
}
Value ski_20473 = ({ const Value t38809 = get(({ Value t38807 = get(K_20441, NM(351), SITE(24873)); element(t38807, get(K_20441, NM(352), SITE(24874))); }), NM(1488), SITE(24875)); truthy(t38809) ? t38809 : get(({ Value t38808 = get(K_20441, NM(351), SITE(24876)); element(t38808, get(K_20441, NM(354), SITE(24877))); }), NM(1488), SITE(24878)); });
double mid6_20474 = Jround(((num(({ Value t38810 = get(t_20470, NM(64), SITE(24879)); add(t38810, get(t_20470, NM(65), SITE(24880))); })) / 2.0) / G15_20449)); bool dense_20475 = equal(look7_20471, TX(1856));
if ((!truthy(ski_20473) && equal(g_20467->v, Value(mid6_20474)))) {
continue;
}
double at14_20477 = (A3_20468 + (dense_20475 ? 0.0 : (3.0 * num(f2312(3.0, sd_20448, g_20467))))); Box* e_20478 = box(Value(0.0));
while ((at14_20477 < ((A3_20468 + G15_20449) - 7.0))) {
{
Value r_20482 = Value(function(w2313, "r", 1, {sd_20448, Value(reinterpret_cast<uint64_t>(g_20467), 0), Value(reinterpret_cast<uint64_t>(e_20478), 0)}, 2)); bool big3_20483 = equal(look7_20471, TX(1857)); double w_20484 = ({ double t38813 = ((A3_20468 + G15_20449) - at14_20477); Jmin(t38813, ({ double t38812 = (truthy(ski_20473) ? 10.0 : (big3_20483 ? 14.0 : (dense_20475 ? 7.6 : (equal(look7_20471, TX(1858)) ? 11.5 : 9.0)))); (t38812 + ({ double t38811 = ((big3_20483 && !truthy(ski_20473)) ? 8.0 : 4.6); (t38811 * num(f2313(Value(2.0), sd_20448, g_20467, e_20478))); })); })); }); Value x_20485 = ({ const Value t38814 = K_20441; ({ const Value t38815[] = {Value(at14_20477), Value(z_20446)}; invoke(t38814, NM(268), SITE(24881), t38815, uint32_t(2)); }); }); Value y_20486 = add(({ const Value t38816 = K_20441; ({ const Value t38817[] = {({ const Value t38818 = world_20442; ({ const Value t38819[] = {Value((at14_20477 + (w_20484 / 2.0)))}; invoke(t38818, NM(344), SITE(24882), t38819, uint32_t(1)); }); }), Value(z_20446)}; invoke(t38816, NM(269), SITE(24883), t38817, uint32_t(2)); }); }), Value(2.0));
if ((w_20484 < 6.4)) {
break;
}
(e_20478->v = Value((num(e_20478->v) + 1.0)));
double gap3_20487 = (dense_20475 ? (less(f2313(Value(3.0), sd_20448, g_20467, e_20478), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_20473) ? (0.9 + ({ double t38820 = (less(f2313(Value(3.0), sd_20448, g_20467, e_20478), Value(0.16), 0) ? 6.0 : 1.4); (t38820 * num(f2313(Value(4.0), sd_20448, g_20467, e_20478))); })) : (1.6 + (4.0 * num(f2313(Value(4.0), sd_20448, g_20467, e_20478)))))); Value seed2_20488 = add(Value(({ double t38821 = (num(g_20467->v) * 31.0); (t38821 + (num(e_20478->v) * 7.0)); })), sd_20448);
(void)(at14_20477 = (at14_20477 + (w_20484 + gap3_20487)));
if (truthy(({ const bool t38823 = (less(x_20485, add(get(K_20441, NM(272), SITE(24884)), Value(10.0)), 1) || ({ Value t38822 = add(x_20485, Value(((w_20484 + 4.0) * m3_20447))); less(t38822, Value((num(get(get(K_20441, NM(212), SITE(24885)), NM(0), SITE(24886))) - 10.0)), 0); })); t38823 ? Value(t38823) : f2310(((at14_20477 - gap3_20487) - (w_20484 / 2.0)), items_20443); }))) {
continue;
}

if (equal(look7_20471, TX(1858))) {
(void)({ const Value t38824[] = {K_20441, x_20485, y_20486, Value(m3_20447), made(SHAPE(410), {Value(w_20484), seed2_20488, ({ double t38825 = (num(g_20467->v) * 5.0); add(Value(t38825), e_20478->v); }), Value(less(f2313(Value(8.0), sd_20448, g_20467, e_20478), Value(0.3), 0))})}; call(G.engadin_1673, undefined, t38824, uint32_t(5)); });
} else {
if (big3_20483) {
{
(void)f197(K_20441, x_20485, y_20486, Value(m3_20447), made(SHAPE(29), {Value(w_20484), Value((2.0 + double(i32((num(f2313(Value(1.0), sd_20448, g_20467, e_20478)) * 2.6)) | i32(0.0)))), seed2_20488, Value(({ Value t38826 = f2313(Value(7.0), sd_20448, g_20467, e_20478); less(t38826, Value((truthy(ski_20473) ? 0.88 : 0.8)), 0); })), Value(less(f2313(Value(8.0), sd_20448, g_20467, e_20478), Value(0.6), 0))}));
if (less(f2313(Value(8.0), sd_20448, g_20467, e_20478), Value(0.6), 0)) {
{
Value l_20491 = get(get(G.DIALECT_494, NM(1489), SITE(24887)), NM(1490), SITE(24888)); Value t2_20492 = element(l_20491, ({ Value t38830 = ({ double t38829 = ({ Value t38828 = ({ double t38827 = (num(g_20467->v) * 6.0); add(Value(t38827), e_20478->v); }); Jmod(num(t38828), num(lengthOf(l_20491, SITE(24889)))); }); add(Value(t38829), lengthOf(l_20491, SITE(24890))); }); Jmod(num(t38830), num(lengthOf(l_20491, SITE(24891)))); }));
(void)({ const Value t38831[] = {K_20441, f2314(K_20441, x_20485, y_20486, m3_20447, r_20482), t2_20492, Value(w_20484), Value(2.5)}; call(G.sign2_1672, undefined, t38831, uint32_t(5)); });
if (truthy(({ const Value t38834 = ski_20473; !truthy(t38834) ? t38834 : ({ const Value t38832 = regex(TX(1859), ""); ({ const Value t38833[] = {t2_20492}; invoke(t38832, NM(196), SITE(24892), t38833, uint32_t(1)); }); }); }))) {
(void)({ const Value t38835[] = {K_20441, f2314(K_20441, x_20485, y_20486, m3_20447, r_20482), Value(w_20484), r_20482}; call(G.outside3_1649, undefined, t38835, uint32_t(4)); });
}
}
}
if ((less(get(get(K_20441, NM(154), SITE(24893)), NM(189), SITE(24894)), Value(0.01), 1) && less(get(K_20441, NM(307), SITE(24895)), Value(0.5), 1))) {
{
Value Q_20493 = f2314(K_20441, x_20485, y_20486, m3_20447, r_20482);
{ double q2_20494 = 0.0;
for (; (q2_20494 <= 14.0); (q2_20494 = (q2_20494 + 1.0))) {
(void)({ const Value t38837 = Q_20493; ({ const Value t38838[] = {Value(((w_20484 * q2_20494) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_20494 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t38837, NM(225), SITE(24896), t38838, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_20471, TX(80)) && less(f2313(Value(7.0), sd_20448, g_20467, e_20478), Value(0.45), 0))) {
{
Value Q_20495 = f2314(K_20441, x_20485, y_20486, m3_20447, r_20482);
(void)({ const Value t38839 = Q_20495; ({ const Value t38840[] = {Value(0.6), Value(0.9), Value((w_20484 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t38839, NM(212), SITE(24897), t38840, uint32_t(5)); }); });
for (Walk t38841(listed({Value(0.9), Value((w_20484 * 0.5)), Value((w_20484 - 1.2))})); t38841.next();) { Value u_20496 = t38841.now();
{
(void)({ const Value t38842 = Q_20495; ({ const Value t38843[] = {Value((num(u_20496) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t38842, NM(212), SITE(24898), t38843, uint32_t(5)); }); });
(void)({ const Value t38844 = Q_20495; ({ const Value t38845[] = {Value((num(u_20496) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t38844, NM(212), SITE(24899), t38845, uint32_t(5)); }); });
}
}
(void)({ const Value t38846 = Q_20495; ({ const Value t38847[] = {({ const Value t38848 = global(NM(136), SITE(24900)); ({ const Value t38849[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2315, "", 2, {Value(w_20484)}, 2))}; invoke(t38848, NM(80), SITE(24901), t38849, uint32_t(2)); }); }), ({ const Value t38850 = K_20441; ({ const Value t38851[] = {G.BLACK2_276, Value(0.3)}; invoke(t38850, NM(198), SITE(24902), t38851, uint32_t(2)); }); }), Value(0.6)}; invoke(t38846, NM(213), SITE(24903), t38847, uint32_t(3)); }); });
(void)({ const Value t38852 = Q_20495; ({ const Value t38853[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_20484 / 2.0)), Value((6.0 + (w_20484 * 0.24)))}), listed({Value(w_20484), Value(6.0)}), listed({Value((w_20484 + 0.7)), Value(6.1)}), listed({Value((w_20484 / 2.0)), Value((6.8 + (w_20484 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t38854 = Q_20495; ({ const Value t38855[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t38854, NM(217), SITE(24904), t38855, uint32_t(1)); }); })}; invoke(t38852, NM(211), SITE(24905), t38853, uint32_t(2)); }); });
(void)({ const Value t38856 = Q_20495; ({ const Value t38857[] = {Value((w_20484 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_20484 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_20488}; invoke(t38856, NM(222), SITE(24906), t38857, uint32_t(9)); }); });
}
} else {
if (equal(look7_20471, TX(1860))) {
(void)f197(K_20441, x_20485, y_20486, Value(m3_20447), made(SHAPE(411), {Value(w_20484), Value((1.0 + (less(f2313(Value(1.0), sd_20448, g_20467, e_20478), Value(0.5), 0) ? 1.0 : 0.0))), seed2_20488, Value(less(f2313(Value(7.0), sd_20448, g_20467, e_20478), Value(0.6), 0))}));
} else {
(void)f246(K_20441, x_20485, y_20486, m3_20447, made(SHAPE(412), {(equal(look7_20471, TX(80)) ? TX(1861) : look7_20471), Value((w_20484 - (dense_20475 ? 0.0 : 0.2))), Value((dense_20475 ? (3.0 + double(i32((num(f2313(Value(1.0), sd_20448, g_20467, e_20478)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2313(Value(1.0), sd_20448, g_20467, e_20478)) * 2.0)) | i32(0.0))))), seed2_20488, ({ double t38858 = (num(g_20467->v) * 7.0); add(Value(t38858), e_20478->v); }), ({ Value t38860 = element(made(SHAPE(413), {listed({TX(151), TX(1862), TX(151), TX(150)}), listed({TX(146), TX(1862), TX(147), TX(146)}), listed({TX(146), TX(1862)})}), look7_20471); element(t38860, double(i32(({ Value t38859 = f2313(Value(7.0), sd_20448, g_20467, e_20478); (num(t38859) * (equal(look7_20471, TX(80)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2313(Value(8.0), sd_20448, g_20467, e_20478), Value((dense_20475 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_20475 ? add(Value(1.5), f2313(Value(3.0), sd_20448, g_20467, e_20478)) : Value(0.0))}));
}
}
}
}
if (((gap3_20487 > 3.0) && less(f2313(Value(9.0), sd_20448, g_20467, e_20478), Value(0.7), 0))) {
{
Value Q_20499 = ({ const Value t38861 = global(NM(2), SITE(24907)); ({ const Value t38862[] = {f2314(K_20441, x_20485, y_20486, m3_20447, r_20482), made(SHAPE(414), {K_20441})}; invoke(t38861, NM(406), SITE(24908), t38862, uint32_t(2)); }); });
if (equal(look7_20471, TX(1856))) {
(void)({ const Value t38863[] = {Q_20499, Value((w_20484 + (gap3_20487 / 2.0))), Value(0.0), Value(13.0), e_20478->v}; call(G.cypress_1612, undefined, t38863, uint32_t(5)); });
} else {
if ((equal(look7_20471, TX(1858)) || big3_20483)) {
(void)({ const Value t38864 = Q_20499; ({ const Value t38865[] = {Value((w_20484 + (gap3_20487 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2313(Value(1.0), sd_20448, g_20467, e_20478))))), TX(92), e_20478->v}; invoke(t38864, NM(229), SITE(24909), t38865, uint32_t(5)); }); });
} else {
(void)({ const Value t38866 = Q_20499; ({ const Value t38867[] = {Value((w_20484 + (gap3_20487 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2313(Value(1.0), sd_20448, g_20467, e_20478))))), TX(72), e_20478->v}; invoke(t38866, NM(229), SITE(24910), t38867, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2303(const Call& c) { (void)c;  return Value(f2303(c[0])); }
// at14 59206
Value f2342(Value x_20710, Value Y_20688, Value x02_20685, Value SP_20687, Value N8_20684) { Globals& G = *now_; 
return element(Y_20688, ({ const Value t39363[] = {Value(Jround(((num(x_20710) - num(x02_20685)) / num(SP_20687)))), Value(0.0), Value((num(N8_20684) - 1.0))}; call(G.clamp_25, undefined, t39363, uint32_t(3)); }));
}
// function 60675
Value w2382(const Call& c) { (void)c;   const Value W8_20968 = c.fn->held_()[0]; const Value i0_20955 = c.fn->held_()[1]; const Value dx_20958 = c.fn->held_()[2]; const Value want_20961 = c.fn->held_()[3];  Value i_20970 = c[0]; 
return Value(less(({ const Value t39908 = W8_20968; ({ const Value t39909[] = {Value((num(add(i0_20955, i_20970)) * num(dx_20958))), want_20961}; invoke(t39908, NM(274), SITE(25545), t39909, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 61099
Value w2425(const Call& c) { Globals& G = *now_; (void)c;   const Value z_21301 = c.fn->held_()[0]; const double X_21299 = num(c.fn->held_()[1]); const Value w_21300 = c.fn->held_()[2];  Value q2_21303 = c[0]; 
return Value((((equal(get(q2_21303, NM(9), SITE(25916)), TX(165)) && ({ Value t40490 = get(q2_21303, NM(88), SITE(25917)); less(t40490, Value((num(z_21301) - 25.0)), 1); })) && ({ Value t40494 = add(Value(X_21299), w_21300); less(t40494, Value(({ Value t40493 = get(q2_21303, NM(64), SITE(25918)); (num(t40493) - num(({ const Value t40492 = ({ Value t40491 = G.HALF2_1819; element(t40491, get(q2_21303, NM(149), SITE(25919))); }); truthy(t40492) ? t40492 : Value(50.0); }))); })), 1); })) && less(Value(X_21299), ({ Value t40497 = get(q2_21303, NM(64), SITE(25920)); add(t40497, ({ const Value t40496 = ({ Value t40495 = G.HALF2_1819; element(t40495, get(q2_21303, NM(149), SITE(25921))); }); truthy(t40496) ? t40496 : Value(50.0); })); }), 0)));
}
// function 67485
Value w2541(const Call& c) { (void)c;   const Value z_22060 = c.fn->held_()[0]; const Value K_22058 = c.fn->held_()[1];  Value X12_22070 = c[0]; 
return (less(z_22060, Value(52.0), 1) ? ({ const Value t42247 = get(K_22058, NM(63), SITE(26968)); ({ const Value t42248[] = {X12_22070, z_22060}; invoke(t42247, NM(6), SITE(26969), t42248, uint32_t(2)); }); }) : ({ const Value t42249 = get(K_22058, NM(101), SITE(26970)); ({ const Value t42250[] = {X12_22070}; invoke(t42249, NM(344), SITE(26971), t42250, uint32_t(1)); }); }));
}
// sunshade 68838
Value w2587(const Call& c) { (void)c;     Value S37_22450 = c[0]; Value x_22451 = c[1]; Value col_22452 = c[2]; Value t43032 = c[3]; if (t43032.undef()) t43032 = Value(object()); const Value t43033 = t43032; needObject(t43033); Value t43034 = get(t43033, NM(167), SITE(27491)); if (t43034.undef()) t43034 = Value(2.35); Value h4_22453 = t43034; Value t43035 = get(t43033, NM(30), SITE(27492)); if (t43035.undef()) t43035 = Value(1.35); Value w_22454 = t43035; Value two6_22455 = get(t43033, NM(477), SITE(27493)); 
const Value t43036 = S37_22450; needObject(t43036); Value P14_22456 = get(t43036, NM(614), SITE(27494)); Value mat5_22457 = get(t43036, NM(206), SITE(27495));
(void)({ const Value t43037 = P14_22456; ({ const Value t43038[] = {listed({listed({listed({x_22451, Value(0.0)}), listed({x_22451, h4_22453})})}), get(S37_22450, NM(205), SITE(27496)), Value(1.3)}; invoke(t43037, NM(213), SITE(27497), t43038, uint32_t(3)); }); });
Value e_22458 = listed({listed({Value((num(x_22451) - num(w_22454))), Value((num(h4_22453) - 0.52))}), listed({Value((num(x_22451) - (num(w_22454) * 0.62))), Value((num(h4_22453) - 0.12))}), listed({x_22451, add(h4_22453, Value(0.1))}), listed({add(x_22451, Value((num(w_22454) * 0.62))), Value((num(h4_22453) - 0.12))}), listed({add(x_22451, w_22454), Value((num(h4_22453) - 0.52))}), listed({add(x_22451, Value((num(w_22454) * 0.5))), Value((num(h4_22453) - 0.44))}), listed({x_22451, Value((num(h4_22453) - 0.54))}), listed({Value((num(x_22451) - (num(w_22454) * 0.5))), Value((num(h4_22453) - 0.44))})});
(void)({ const Value t43039 = P14_22456; ({ const Value t43040[] = {e_22458, ({ const Value t43041[] = {col_22452}; call(mat5_22457, undefined, t43041, uint32_t(1)); })}; invoke(t43039, NM(211), SITE(27498), t43040, uint32_t(2)); }); });
if (truthy(two6_22455)) {
(void)({ const Value t43042 = P14_22456; ({ const Value t43043[] = {listed({listed({Value((num(x_22451) - (num(w_22454) * 0.34))), Value((num(h4_22453) - 0.48))}), listed({Value((num(x_22451) - (num(w_22454) * 0.2))), Value((num(h4_22453) - 0.02))}), listed({x_22451, add(h4_22453, Value(0.1))}), listed({add(x_22451, Value((num(w_22454) * 0.2))), Value((num(h4_22453) - 0.02))}), listed({add(x_22451, Value((num(w_22454) * 0.34))), Value((num(h4_22453) - 0.48))}), listed({x_22451, Value((num(h4_22453) - 0.54))})}), ({ const Value t43044[] = {two6_22455}; call(mat5_22457, undefined, t43044, uint32_t(1)); }), Value(false)}; invoke(t43042, NM(211), SITE(27499), t43043, uint32_t(3)); }); });
}
return undefined;
}
// word3 69303
Value f2600(Value t_22569, double x_22570, double y_22571, double h4_22572, Value on13_22573, double ww_22574, Value P14_22549, Value K_22548, Value L2_22556) { Globals& G = *now_; 
return ({ const Value t43289 = P14_22549; ({ const Value t43290[] = {t_22569, Value(x_22570), Value(y_22571), Value(Jmin(h4_22572, ((ww_22574 / num(lengthOf(t_22569, SITE(27636)))) * 1.7))), ({ const Value t43291 = K_22548; ({ const Value t43292[] = {(f2599(on13_22573) ? ({ const Value t43293 = K_22548; ({ const Value t43294[] = {G.WHITE11_2038, G.WARM10_2037, Value((0.2 * num(get(L2_22556, NM(189), SITE(27637)))))}; invoke(t43293, NM(199), SITE(27638), t43294, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t43291, NM(198), SITE(27639), t43292, uint32_t(2)); }); })}; invoke(t43289, NM(60), SITE(27640), t43290, uint32_t(5)); }); });
}
// function 72192
Value w2703(const Call& c) { (void)c;   const Value z_23391 = c.fn->held_()[0];  Value q2_23414 = c[0]; 
return Value(((((equal(get(q2_23414, NM(9), SITE(28696)), TX(165)) && ({ Value t45061 = get(q2_23414, NM(88), SITE(28697)); less(t45061, add(z_23391, Value(60.0)), 0); })) && ({ Value t45062 = get(q2_23414, NM(88), SITE(28698)); less(t45062, Value((num(z_23391) - 60.0)), 1); })) || equal(get(q2_23414, NM(9), SITE(28699)), TX(17))) || equal(get(q2_23414, NM(9), SITE(28700)), TX(18))));
}
// function 72703
Value w2750(const Call& c) { (void)c;   const Value s2_23815 = c.fn->held_()[0];  Value q2_23839 = c[0]; 
return Value(((equal(get(q2_23839, NM(9), SITE(29177)), TX(40)) && less(Value((num(get(q2_23839, NM(64), SITE(29178))) - 900.0)), s2_23815, 0)) && less(add(get(q2_23839, NM(65), SITE(29179)), Value(900.0)), s2_23815, 1)));
}
// ring5 73891
Value f2754(double k_23863, Value c2_23841, Value world_23847, Value cx_23854, Value a2_23855, Value zc_23857, Value b_23856, Value PX_23845, Value PY_23846, Value H6_23849) { Globals& G = *now_; 
(void)({ const Value t46057 = c2_23841; invoke(t46057, NM(141), SITE(29234), nullptr, uint32_t(0)); });
{ double e_23864 = 0.0;
for (; (e_23864 <= 72.0); (e_23864 = (e_23864 + 1.0))) {
{
double g2_23865 = ({ double t46059 = (e_23864 / 72.0); (t46059 * G.TAU40_2180); }); double q2_23866 = (k_23863 * (1.0 + (0.12 * num(({ const Value t46060[] = {get(world_23847, NM(86), SITE(29235)), Value((2514.0 + double(i32(num(cx_23854)) | i32(0.0)))), Value((((std::cos(g2_23865) * 1.6) + 7.0) + std::sin(g2_23865)))}; call(G.noise_30, undefined, t46060, uint32_t(3)); }))))); const Value t46062 = listOf(({ Value t46061 = add(cx_23854, Value(((num(a2_23855) * q2_23866) * std::cos(g2_23865)))); f2753(t46061, add(zc_23857, Value(((num(b_23856) * Jmin(1.1, q2_23866)) * std::sin(g2_23865)))), PX_23845, PY_23846, H6_23849); })); Value x_23867 = element(t46062, 0.0); Value y_23868 = element(t46062, 1.0);
(void)({ const Value t46063 = c2_23841; const Value t46064 = element(t46063, (truthy(e_23864) ? TX(89) : TX(90))); ({ const Value t46065[] = {x_23867, y_23868}; call(t46064, t46063, t46065, uint32_t(2)); }); });
}
} }
(void)({ const Value t46066 = c2_23841; invoke(t46066, NM(146), SITE(29236), nullptr, uint32_t(0)); });
return undefined;
}
// function 80120
Value w2855(const Call& c) { (void)c;   const double y_24802 = num(c.fn->held_()[0]); const double w_24783 = num(c.fn->held_()[1]);  Value x_24806 = c[0]; 
return listed({listed({listed({x_24806, Value((y_24802 + 2.3))}), listed({add(x_24806, Value(0.5)), Value((y_24802 + 2.8))})}), listed({listed({add(x_24806, Value(((w_24783 + 1.0) / 4.0))), Value((y_24802 + 2.3))}), listed({Value((num(add(x_24806, Value(((w_24783 + 1.0) / 4.0)))) - 0.5)), Value((y_24802 + 2.8))})})});
}
// function 86215
Value w3042(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1]; const Value U2_26177 = c.fn->held_()[2]; const double X_26182 = num(c.fn->held_()[3]); const Value i_26180 = c.fn->held_()[4];   
return f3048(K_26175, Q_26176, U2_26177, Value(X_26182), i_26180);
}
// sparks 86241
Value f3050(Value K_26201, Value P14_26202, double x_26203, double y_26204, Value m3_26205, Value k_26206, double n3_26207) { if (missing(n3_26207)) n3_26207 = 16.0; 
const Value t51270 = K_26201; needObject(t51270); Value c2_26208 = get(t51270, NM(110), SITE(32290)); Value time_26209 = get(t51270, NM(105), SITE(32291));
(void)({ const double t51271 = Jmax(1.0, (0.05 * num(m3_26205))); set(c2_26208, NM(144), Value(t51271), SITE(32292)); t51271; });
{ double i_26210 = 0.0;
for (; (i_26210 < n3_26207); (i_26210 = (i_26210 + 1.0))) {
{
const Value t51273 = listOf(f48(time_26209, Value(0.55), Value(i_26210), k_26206)); Value u_26211 = element(t51273, 0.0); Value r_26212 = element(t51273, 1.0); double T4_26213 = (num(u_26211) * 2.2); double v_26214 = (1.4 + (2.6 * num(({ const Value t51274[] = {Value(1.0)}; call(r_26212, undefined, t51274, uint32_t(1)); })))); double a2_26215 = (0.3 + (1.5 * num(({ const Value t51275[] = {Value(2.0)}; call(r_26212, undefined, t51275, uint32_t(1)); })))); double X_26216 = (x_26203 - ((std::cos(a2_26215) * v_26214) * T4_26213)); double Y_26217 = ((y_26204 + ((std::sin(a2_26215) * v_26214) * T4_26213)) - ((0.81 * T4_26213) * T4_26213));
if ((Y_26217 < 0.05)) {
continue;
}
(void)({ const Value t51280 = ({ const Value t51276 = K_26201; ({ const Value t51277[] = {({ const Value t51278 = K_26201; ({ const Value t51279[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_26211}; invoke(t51278, NM(199), SITE(32293), t51279, uint32_t(3)); }); }), Value((1.0 - (num(u_26211) * 0.8)))}; invoke(t51276, NM(198), SITE(32294), t51277, uint32_t(2)); }); }); set(c2_26208, NM(49), t51280, SITE(32295)); t51280; });
(void)({ const Value t51281 = c2_26208; ({ const Value t51282[] = {({ const Value t51283 = P14_26202; ({ const Value t51284[] = {Value(X_26216)}; invoke(t51283, NM(90), SITE(32296), t51284, uint32_t(1)); }); }), ({ const Value t51285 = P14_26202; ({ const Value t51286[] = {Value(Y_26217)}; invoke(t51285, NM(207), SITE(32297), t51286, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_26205)))), Value(Jmax(1.3, (0.07 * num(m3_26205))))}; invoke(t51281, NM(243), SITE(32298), t51282, uint32_t(4)); }); });
}
} }
return undefined;
}
// G15 86801
Value f3095(Value X_26597, Value world_26583) { 
return ({ const Value t52333 = world_26583; ({ const Value t52334[] = {X_26597}; invoke(t52333, NM(344), SITE(32897), t52334, uint32_t(1)); }); });
}
// edge4 87078
Value f3122(Value K_26788, Value Q_26789) { Globals& G = *now_; 
const Value t52754 = K_26788; needObject(t52754); Value X02_26790 = get(t52754, NM(99), SITE(33189)); Value X12_26791 = get(t52754, NM(100), SITE(33190)); Value world_26792 = get(t52754, NM(101), SITE(33191)); double z_26793 = 22.6;
if ((less(get(K_26788, NM(257), SITE(33192)), Value(1.0), 0) && less(add(Value(z_26793), get(K_26788, NM(257), SITE(33193))), Value(10.0), 1))) {
{ Box* i_26794 = box(Value(std::floor((num(X02_26790) / 13.0))));
for (bool t52755 = false;; t52755 = true) { if (t52755) { i_26794 = box(i_26794->v); (i_26794->v = Value((num(i_26794->v) + 1.0)));
 } if (!({ Value t52756 = i_26794->v; less(t52756, Value(std::ceil((num(X12_26791) / 13.0))), 2); })) break;
{
double X_26795 = (num(add(i_26794->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t52765 = ({ const bool t52762 = ((less(f3123(0.0, Q_26789, i_26794), Value(0.5), 1) || less(Value(X_26795), add(({ const Value t52757 = Q_26789; ({ const Value t52758[] = {Value(z_26793)}; invoke(t52757, NM(75), SITE(33194), t52758, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_26795 > (num(({ const Value t52759 = Q_26789; ({ const Value t52760[] = {Value(z_26793)}; invoke(t52759, NM(76), SITE(33195), t52760, uint32_t(1)); }); })) - 14.0))); t52762 ? Value(t52762) : ({ const Value t52761[] = {world_26792, Value(X_26795)}; call(G.lockAt_2484, undefined, t52761, uint32_t(2)); }); }); truthy(t52765) ? t52765 : ({ const Value t52763 = get(K_26788, NM(183), SITE(33196)); ({ const Value t52764[] = {Value(function(w3126, "", 1, {Value(X_26795)}, 2))}; invoke(t52763, NM(8), SITE(33197), t52764, uint32_t(1)); }); }); }))) {
continue;
}
Value o_26799 = get(get(K_26788, NM(110), SITE(33198)), NM(163), SITE(33199));
(void)({ Value t52768 = get(K_26788, NM(110), SITE(33201)); ({ const double t52767 = (num(o_26799) * (1.0 - (0.5 * num(({ const Value t52766[] = {Value((num(get(K_26788, NM(349), SITE(33200))) / 1.6))}; call(G.clamp_25, undefined, t52766, uint32_t(1)); }))))); set(t52768, NM(163), Value(t52767), SITE(33202)); t52767; }); });
if (equal(get(Q_26789, NM(9), SITE(33203)), TX(2091))) {
(void)({ const Value t52769[] = {K_26788, glue({TX(2142), Value(f3125(6.0, i_26794, Q_26789))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t52770 = K_26788; ({ const Value t52771[] = {Value(X_26795), Value(z_26793)}; invoke(t52770, NM(268), SITE(33204), t52771, uint32_t(2)); }); }), ({ const Value t52772 = K_26788; ({ const Value t52773[] = {({ const Value t52774 = world_26792; ({ const Value t52775[] = {Value(X_26795)}; invoke(t52774, NM(344), SITE(33205), t52775, uint32_t(1)); }); }), Value(z_26793)}; invoke(t52772, NM(269), SITE(33206), t52773, uint32_t(2)); }); }), Value(({ Value t52776 = get(K_26788, NM(166), SITE(33207)); (num(t52776) / num(add(Value(z_26793), get(K_26788, NM(257), SITE(33208))))); })), Value(function(w3127, "", 1, {Value(reinterpret_cast<uint64_t>(i_26794), 0), Q_26789}, 2))}; call(G.lay_5860, undefined, t52769, uint32_t(9)); });
} else {
if (equal(get(Q_26789, NM(9), SITE(33209)), TX(1766))) {
(void)({ const Value t52777[] = {K_26788, TX(2143), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t52778 = K_26788; ({ const Value t52779[] = {Value(X_26795), Value(z_26793)}; invoke(t52778, NM(268), SITE(33210), t52779, uint32_t(2)); }); }), ({ const Value t52780 = K_26788; ({ const Value t52781[] = {({ const Value t52782 = world_26792; ({ const Value t52783[] = {Value(X_26795)}; invoke(t52782, NM(344), SITE(33211), t52783, uint32_t(1)); }); }), Value(z_26793)}; invoke(t52780, NM(269), SITE(33212), t52781, uint32_t(2)); }); }), Value(({ Value t52784 = get(K_26788, NM(166), SITE(33213)); (num(t52784) / num(add(Value(z_26793), get(K_26788, NM(257), SITE(33214))))); })), Value(function(w3128, "", 1, {}, 2))}; call(G.lay_5860, undefined, t52777, uint32_t(9)); });
} else {
(void)({ const Value t52785[] = {K_26788, glue({TX(2144), Value(f3125(8.0, i_26794, Q_26789))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t52786 = K_26788; ({ const Value t52787[] = {Value(X_26795), Value(z_26793)}; invoke(t52786, NM(268), SITE(33215), t52787, uint32_t(2)); }); }), ({ const Value t52788 = K_26788; ({ const Value t52789[] = {({ const Value t52790 = world_26792; ({ const Value t52791[] = {Value(X_26795)}; invoke(t52790, NM(344), SITE(33216), t52791, uint32_t(1)); }); }), Value(z_26793)}; invoke(t52788, NM(269), SITE(33217), t52789, uint32_t(2)); }); }), Value(({ Value t52792 = get(K_26788, NM(166), SITE(33218)); (num(t52792) / num(add(Value(z_26793), get(K_26788, NM(257), SITE(33219))))); })), Value(function(w3129, "", 1, {Value(reinterpret_cast<uint64_t>(i_26794), 0), Q_26789}, 2))}; call(G.lay_5860, undefined, t52785, uint32_t(9)); });
}
}
(void)({ const Value t52793 = o_26799; set(get(K_26788, NM(110), SITE(33220)), NM(163), t52793, SITE(33221)); t52793; });
}
} }
}
return undefined;
}
// function 87182
Value w3149(const Call& c) { (void)c;   const Value cl_26866 = c.fn->held_()[0];  Value x_26876 = c[0]; Value e_26877 = c[1]; Value y_26878 = c[2]; 
return ({ const Value t52917 = ({ const Value t52916[] = {x_26876, e_26877, y_26878}; call(cl_26866, undefined, t52916, uint32_t(3)); }); ({ const Value t52918[] = {Value(function(w3150, "", 0, {e_26877}, 2))}; invoke(t52917, NM(41), SITE(33313), t52918, uint32_t(1)); }); });
}
// section 88068
Value f3186(Value K_27303, Value P14_27304, double a2_27305, double b_27306, double seal_27307) { Globals& G = *now_; if (missing(seal_27307)) seal_27307 = 0.0; 
if (((b_27306 - a2_27305) < 0.02)) {
return undefined;
}
(void)({ const Value t53774 = P14_27304; ({ const Value t53775[] = {Value((-G.T2_2671)), Value(a2_27305), Value((2.0 * G.T2_2671)), Value((b_27306 - a2_27305)), ({ const Value t53776[] = {K_27303, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit3_2652, undefined, t53776, uint32_t(3)); }), Value(true)}; invoke(t53774, NM(212), SITE(33825), t53775, uint32_t(6)); }); });
if (less(get(P14_27304, NM(200), SITE(33826)), Value(9.0), 1)) {
{
Value l_27308 = Value(array());
{ double y_27309 = (std::ceil((a2_27305 / 0.3)) * 0.3);
for (; (y_27309 < (b_27306 - 0.05)); (void)(y_27309 = (y_27309 + 0.3))) {
(void)({ const Value t53778 = l_27308; ({ const Value t53779[] = {listed({listed({Value(((-G.T2_2671) + 0.05)), Value(y_27309)}), listed({Value(0.0), Value(Jmin(b_27306, (y_27309 + 0.14)))}), listed({Value((G.T2_2671 - 0.05)), Value(y_27309)})})}; invoke(t53778, NM(5), SITE(33827), t53779, uint32_t(1)); }); });
} }
(void)({ const Value t53780 = P14_27304; ({ const Value t53781[] = {l_27308, ({ const Value t53782[] = {K_27303, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit3_2652, undefined, t53782, uint32_t(3)); }), Value(0.8)}; invoke(t53780, NM(213), SITE(33828), t53781, uint32_t(3)); }); });
}
}
if (truthy(seal_27307)) {
(void)({ const Value t53783 = P14_27304; ({ const Value t53784[] = {Value((-G.T2_2671)), Value(((seal_27307 > 0.0) ? (b_27306 - 0.12) : a2_27305)), Value((2.0 * G.T2_2671)), Value(0.12), ({ const Value t53785[] = {K_27303, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2652, undefined, t53785, uint32_t(3)); }), Value(false)}; invoke(t53783, NM(212), SITE(33829), t53784, uint32_t(6)); }); });
}
return undefined;
}
// function 88180
Value w3199(const Call& c) { (void)c;     Value v_27379 = c[0]; 
return Value((num(v_27379) * 0.7));
}
// over15 89311
Value f3236(Value K_27618, Value n3_27619, Value z_27620, Value i0_27621, Value N8_27622, Value x02_27623, Value dx_27624, Value SP_27625, Value Y_27626) { Globals& G = *now_; 
const Value t54582 = K_27618; needObject(t54582); Value c2_27627 = get(t54582, NM(110), SITE(34298)); Value L2_27628 = get(t54582, NM(154), SITE(34299)); Value world_27629 = get(t54582, NM(101), SITE(34300)); Value f3_27630 = get(t54582, NM(166), SITE(34301)); Value dz_27631 = get(t54582, NM(257), SITE(34302)); Value PX_27632 = get(t54582, NM(268), SITE(34303)); Value PY_27633 = get(t54582, NM(269), SITE(34304)); Value css11_27634 = get(t54582, NM(198), SITE(34305)); Value mixc14_27635 = get(t54582, NM(199), SITE(34306)); Value right_27636 = get(t54582, NM(272), SITE(34307)); Value box10_27637 = get(t54582, NM(212), SITE(34308)); Value RG_27638 = get(t54582, NM(351), SITE(34309)); Value ra_27639 = get(t54582, NM(352), SITE(34310)); Value rb_27640 = get(t54582, NM(354), SITE(34311)); Value rt_27641 = get(t54582, NM(1449), SITE(34312)); double moon3_27642 = 1.0; Value cold3_27643 = (truthy(get(element(get(K_27618, NM(351), SITE(34317)), ra_27639), NM(253), SITE(34318))) ? Value((truthy(get(element(get(K_27618, NM(351), SITE(34313)), rb_27640), NM(253), SITE(34314))) ? 1.0 : (1.0 - num(rt_27641)))) : (truthy(get(element(get(K_27618, NM(351), SITE(34315)), rb_27640), NM(253), SITE(34316))) ? rt_27641 : Value(0.0))); Value sd_27646 = get(world_27629, NM(86), SITE(34319)); Value z2_27647 = ({ const Value t54584 = ({ Value t54583 = G.Zs_2748; element(t54583, add(n3_27619, Value(1.0))); }); truthy(t54584) ? t54584 : Value(40.0); }); Value ground4_27648 = ({ const Value t54585 = L2_27628; ({ const Value t54586[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t54585, NM(237), SITE(34320), t54586, uint32_t(1)); }); });
if ((less(z_27620, Value(100.0), 3) && less(get(L2_27628, NM(231), SITE(34321)), Value(0.02), 1))) {
{
Value side7_27655 = ({ const Value t54587[] = {Value((num(get(L2_27628, NM(91), SITE(34322))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t54587, uint32_t(3)); }); double S_2_27656 = ({ const double t54588 = Jsign(num(side7_27655)); truthy(t54588) ? t54588 : 1.0; }); double A3_27657 = std::fabs(num(side7_27655));
if ((A3_27657 > 0.05)) {
{
(void)({ const Value t54589 = c2_27627; invoke(t54589, NM(141), SITE(34323), nullptr, uint32_t(0)); });
Value D9_27658 = ({ const Value t54591 = G.over15_5962; Value t54590 = get(t54591, NM(766), SITE(34324)); if (!truthy(t54590)) { t54590 = ({ const Value t54592[] = {Value(600.0)}; construct(global(NM(490), SITE(34326)), t54592, uint32_t(1)); }); set(t54591, NM(766), t54590, SITE(34325)); } t54590; });
{ double i_27659 = 0.0;
for (; less(Value(i_27659), N8_27622, 0); (i_27659 = (i_27659 + 1.0))) {
{
double v_27660 = 0.0;
{ double e_27661 = (-3.0);
for (; (e_27661 <= 3.0); (e_27661 = (e_27661 + 1.0))) {
{
Value a2_27662 = ({ const Value t54595[] = {Value(({ double t54596 = i_27659; (t54596 + e_27661); })), Value(0.0), Value((num(N8_27622) - 2.0))}; call(G.clamp_25, undefined, t54595, uint32_t(3)); });
(void)(v_27660 = ({ double t54598 = v_27660; (t54598 + (({ Value t54597 = element(Y_27626, add(a2_27662, Value(1.0))); (num(t54597) - num(element(Y_27626, a2_27662))); }) * (-S_2_27656))); }));
}
} }
(void)({ double t54601 = i_27659; ({ const Value t54600 = ({ const Value t54599[] = {Value(((v_27660 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp_25, undefined, t54599, uint32_t(3)); }); put(D9_27658, Value(t54601), t54600); t54600; }); });
}
} }
{ double i_27663 = 0.0;
for (; less(Value(i_27663), N8_27622, 0); (i_27663 = (i_27663 + 1.0))) {
(void)({ const Value t54603 = c2_27627; const Value t54604 = element(t54603, (truthy(i_27663) ? TX(89) : TX(90))); ({ const Value t54605[] = {add(x02_27623, Value((i_27663 * num(SP_27625)))), add(element(Y_27626, i_27663), Value(0.4))}; call(t54604, t54603, t54605, uint32_t(2)); }); });
} }
{ double i_27664 = (num(N8_27622) - 1.0);
for (; (i_27664 >= 0.0); (i_27664 = (i_27664 - 1.0))) {
(void)({ const Value t54607 = c2_27627; ({ const Value t54608[] = {add(x02_27623, Value((i_27664 * num(SP_27625)))), ({ Value t54611 = add(element(Y_27626, i_27664), Value(0.4)); add(t54611, Value(({ Value t54610 = element(D9_27658, i_27664); (num(t54610) * (17.0 + (5.0 * num(({ const Value t54609[] = {sd_27646, add(Value(3010.0), n3_27619), Value((num(add(i0_27621, Value(i_27664))) / 7.0))}; call(G.noise_30, undefined, t54609, uint32_t(3)); }))))); }))); })}; invoke(t54607, NM(147), SITE(34327), t54608, uint32_t(2)); }); });
} }
(void)({ const Value t54612 = c2_27627; invoke(t54612, NM(146), SITE(34328), nullptr, uint32_t(0)); });
(void)({ const Value t54621 = ({ const Value t54613[] = {({ const Value t54614[] = {get(L2_27628, NM(63), SITE(34329)), G.BLACK19_2727, Value(0.55)}; call(mixc14_27635, undefined, t54614, uint32_t(3)); }), Value(({ double t54620 = ({ double t54617 = (({ double t54616 = (0.46 - (0.1 * num(cold3_27643))); (t54616 + (0.34 * num(({ const Value t54615 = get(L2_27628, NM(429), SITE(34330)); truthy(t54615) ? t54615 : Value(0.0); })))); }) * A3_27657); (t54617 * num(get(L2_27628, NM(231), SITE(34331)))); }); (t54620 * (1.0 - (0.85 * num(({ const Value t54618 = K_27618; ({ const Value t54619[] = {z_27620}; invoke(t54618, NM(264), SITE(34332), t54619, uint32_t(1)); }); }))))); }))}; call(css11_27634, undefined, t54613, uint32_t(2)); }); set(c2_27627, NM(49), t54621, SITE(34333)); t54621; });
(void)({ const Value t54622 = c2_27627; invoke(t54622, NM(143), SITE(34334), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3118(K_27618, n3_27619, z_27620, z2_27647);
if (equal(n3_27619, Value(3.0))) {
(void)f3172(K_27618);
}
if ((less(z_27620, Value(1000.0), 1) || less(z_27620, Value(60.0), 0))) {
return undefined;
}
Value sun_27650 = listed({get(L2_27628, NM(91), SITE(34335)), Value((-std::cos(std::asin(num(({ const Value t54623[] = {get(L2_27628, NM(91), SITE(34336)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t54623, uint32_t(3)); }))))))});
{
double G15_27666 = (num(z_27620) * 0.44); const Value t54624 = listOf(f3239(G15_27666, K_27618, PX_27632, z_27620, box10_27637, dz_27631, f3_27630, right_27636)); Value a2_27667 = element(t54624, 0.0); Value b_27668 = element(t54624, 1.0); Value l_27669 = Value(array());
{ Box* i_27670 = box(a2_27667);
for (bool t54625 = false;; t54625 = true) { if (t54625) { i_27670 = box(i_27670->v); (i_27670->v = Value((num(i_27670->v) + 1.0)));
 } if (!less(i_27670->v, b_27668, 2)) break;
{ Box* e_27671 = box(Value(0.0));
for (bool t54626 = false;; t54626 = true) { if (t54626) { e_27671 = box(e_27671->v); (e_27671->v = Value((num(e_27671->v) + 1.0)));
 } if (!less(e_27671->v, Value(3.0), 0)) break;
{
double X_27673 = (num(({ Value t54627 = i_27670->v; add(t54627, f3240(1.0, sd_27646, n3_27619, e_27671, i_27670)); })) * G15_27666);
if ((({ Value t54629 = f3240(0.0, sd_27646, n3_27619, e_27671, i_27670); less(t54629, ({ Value t54628 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t54628, e_27671->v); }), 1); }) || less(({ const Value t54630 = world_27629; ({ const Value t54631[] = {Value(X_27673), Value(function(w3241, "", 1, {}, 2))}; invoke(t54630, NM(274), SITE(34337), t54631, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_27674 = ((num(z_27620) - num(z2_27647)) / 2.0); double R3_27675 = (half5_27674 * (truthy(e_27671->v) ? (0.1 + (0.16 * num(f3240(2.0, sd_27646, n3_27619, e_27671, i_27670)))) : (0.3 + (0.55 * Jpow(num(f3240(2.0, sd_27646, n3_27619, e_27671, i_27670)), 1.5))))); Value zc_27676 = ({ const Value t54632[] = {add(z2_27647, Value((R3_27675 * 1.12))), Value((num(z_27620) - (R3_27675 * 1.12))), f3240(3.0, sd_27646, n3_27619, e_27671, i_27670)}; call(G.mix_26, undefined, t54632, uint32_t(3)); });
if (((((less(({ const Value t54633 = get(K_27618, NM(63), SITE(34338)); ({ const Value t54634[] = {Value(X_27673), zc_27676}; invoke(t54633, NM(278), SITE(34339), t54634, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t54635 = get(K_27618, NM(63), SITE(34340)); ({ const Value t54636[] = {Value((X_27673 + (R3_27675 * 1.3))), zc_27676}; invoke(t54635, NM(278), SITE(34341), t54636, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t54637 = get(K_27618, NM(63), SITE(34342)); ({ const Value t54638[] = {Value((X_27673 - (R3_27675 * 1.3))), zc_27676}; invoke(t54637, NM(278), SITE(34343), t54638, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t54639[] = {world_27629, Value(X_27673), zc_27676}; call(G.levelled_2513, undefined, t54639, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t54642 = ({ const Value t54640[] = {world_27629, Value((X_27673 + R3_27675)), zc_27676}; call(G.levelled_2513, undefined, t54640, uint32_t(3)); }); add(t54642, ({ const Value t54641[] = {world_27629, Value((X_27673 - R3_27675)), zc_27676}; call(G.levelled_2513, undefined, t54641, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_27677 = ({ const Value t54643 = K_27618; ({ const Value t54644[] = {({ const Value t54645 = get(K_27618, NM(63), SITE(34344)); ({ const Value t54646[] = {Value(X_27673), z2_27647}; invoke(t54645, NM(6), SITE(34345), t54646, uint32_t(2)); }); }), z2_27647}; invoke(t54643, NM(269), SITE(34346), t54644, uint32_t(2)); }); }); Value H6_27678 = ({ const Value t54647 = get(K_27618, NM(63), SITE(34347)); ({ const Value t54648[] = {Value(X_27673), zc_27676}; invoke(t54647, NM(6), SITE(34348), t54648, uint32_t(2)); }); }); Value y12_27679 = ({ const Value t54649[] = {H6_27678, Value((num(zc_27676) - R3_27675))}; call(PY_27633, undefined, t54649, uint32_t(2)); }); Value y2_27680 = ({ const Value t54650[] = {H6_27678, add(zc_27676, Value(R3_27675))}; call(PY_27633, undefined, t54650, uint32_t(2)); }); Value x_27681 = ({ const Value t54651[] = {Value(X_27673), zc_27676}; call(PX_27632, undefined, t54651, uint32_t(2)); }); double rx_27682 = ({ double t54652 = (R3_27675 * num(f3_27630)); (t54652 / num(add(zc_27676, dz_27631))); });
(void)({ lo_27677; undefined; });
if (((((((num(y12_27679) - num(y2_27680)) < 0.7) || (rx_27682 < 1.6)) || less(x_27681, Value((num(get(box10_27637, NM(0), SITE(34349))) - (rx_27682 * 1.3))), 0)) || less(x_27681, add(right_27636, Value((rx_27682 * 1.3))), 1)) || less(y2_27680, Value((num(f3238(X_27673, Y_27626, N8_27622, dx_27624, i0_27621)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t54653 = l_27669; ({ const Value t54654[] = {listed({x_27681, Value((num(add(y12_27679, y2_27680)) / 2.0)), Value(rx_27682), Value(((num(y12_27679) - num(y2_27680)) / 2.0)), Value(((less(f3240(6.0, sd_27646, n3_27619, e_27671, i_27670), Value(0.62), 0) && (R3_27675 > (num(z_27620) * 0.03))) ? 1.0 : 0.0))})}; invoke(t54653, NM(5), SITE(34350), t54654, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_27669, SITE(34351)))) {
{
Value d_27686 = get(L2_27628, NM(231), SITE(34352));
(void)f3242(1.16, MISSING, MISSING, c2_27627, l_27669);
(void)({ const Value t54659 = ({ const Value t54655[] = {({ const Value t54656 = K_27618; ({ const Value t54657[] = {z_27620, ({ const Value t54658[] = {ground4_27648, G.WHITE22_2726, Value(0.16)}; call(mixc14_27635, undefined, t54658, uint32_t(3)); })}; invoke(t54656, NM(256), SITE(34353), t54657, uint32_t(2)); }); }), Value((0.55 * moon3_27642))}; call(css11_27634, undefined, t54655, uint32_t(2)); }); set(c2_27627, NM(49), t54659, SITE(34354)); t54659; });
(void)({ const Value t54660 = c2_27627; invoke(t54660, NM(143), SITE(34355), nullptr, uint32_t(0)); });
(void)f3242(1.0, MISSING, MISSING, c2_27627, l_27669);
(void)({ const Value t54666 = ({ const Value t54661[] = {({ const Value t54662[] = {({ const Value t54663 = K_27618; ({ const Value t54664[] = {z_27620, ground4_27648}; invoke(t54663, NM(256), SITE(34356), t54664, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t54665 = get(L2_27628, NM(429), SITE(34357)); truthy(t54665) ? t54665 : Value(0.0); })))) * num(d_27686))))}; call(mixc14_27635, undefined, t54662, uint32_t(3)); }), Value(moon3_27642)}; call(css11_27634, undefined, t54661, uint32_t(2)); }); set(c2_27627, NM(49), t54666, SITE(34358)); t54666; });
(void)({ const Value t54667 = c2_27627; invoke(t54667, NM(143), SITE(34359), nullptr, uint32_t(0)); });
(void)f3242(0.74, ((-num(element(sun_27650, 0.0))) * 0.22), 0.16, c2_27627, l_27669);
(void)({ const Value t54672 = ({ const Value t54668[] = {({ const Value t54669 = K_27618; ({ const Value t54670[] = {z_27620, ({ const Value t54671[] = {ground4_27648, G.BLACK19_2727, Value(0.16)}; call(mixc14_27635, undefined, t54671, uint32_t(3)); })}; invoke(t54669, NM(256), SITE(34360), t54670, uint32_t(2)); }); }), Value(moon3_27642)}; call(css11_27634, undefined, t54668, uint32_t(2)); }); set(c2_27627, NM(49), t54672, SITE(34361)); t54672; });
(void)({ const Value t54673 = c2_27627; invoke(t54673, NM(143), SITE(34362), nullptr, uint32_t(0)); });
if (less(cold3_27643, Value(0.02), 1)) {
{
(void)({ const Value t54674 = c2_27627; invoke(t54674, NM(141), SITE(34363), nullptr, uint32_t(0)); });
for (Walk t54675(l_27669); t54675.next();) { const Value t54676 = listOf(t54675.now()); Value x_27694 = element(t54676, 0.0); Value y_27695 = element(t54676, 1.0); Value rx_27696 = element(t54676, 2.0); Value ry_27697 = element(t54676, 3.0); Value ice_27698 = element(t54676, 4.0);
if (truthy(ice_27698)) {
{
(void)({ const Value t54677 = c2_27627; ({ const Value t54678[] = {Value(({ double t54679 = (num(x_27694) - ((num(element(sun_27650, 0.0)) * 0.3) * num(rx_27696))); (t54679 + (num(rx_27696) * 0.6)); })), add(y_27695, Value((0.24 * num(ry_27697))))}; invoke(t54677, NM(148), SITE(34364), t54678, uint32_t(2)); }); });
(void)({ const Value t54680 = c2_27627; ({ const Value t54681[] = {Value((num(x_27694) - ((num(element(sun_27650, 0.0)) * 0.3) * num(rx_27696)))), add(y_27695, Value((0.24 * num(ry_27697)))), Value((num(rx_27696) * 0.6)), Value((num(ry_27697) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t54680, NM(142), SITE(34365), t54681, uint32_t(7)); }); });
}
}
}
(void)({ const Value t54687 = ({ const Value t54682[] = {({ const Value t54683 = K_27618; ({ const Value t54684[] = {z_27620, ({ const Value t54685 = L2_27628; ({ const Value t54686[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t54685, NM(237), SITE(34366), t54686, uint32_t(1)); }); })}; invoke(t54683, NM(256), SITE(34367), t54684, uint32_t(2)); }); }), Value((0.62 * num(cold3_27643)))}; call(css11_27634, undefined, t54682, uint32_t(2)); }); set(c2_27627, NM(49), t54687, SITE(34368)); t54687; });
(void)({ const Value t54688 = c2_27627; invoke(t54688, NM(143), SITE(34369), nullptr, uint32_t(0)); });
}
}
(void)f3242(1.04, MISSING, MISSING, c2_27627, l_27669);
(void)({ const Value t54690 = ({ const Value t54689[] = {get(K_27618, NM(174), SITE(34370)), Value((0.34 * moon3_27642))}; call(css11_27634, undefined, t54689, uint32_t(2)); }); set(c2_27627, NM(140), t54690, SITE(34371)); t54690; });
(void)({ const double t54691 = 0.8; set(c2_27627, NM(144), Value(t54691), SITE(34372)); t54691; });
(void)({ const Value t54692 = c2_27627; invoke(t54692, NM(145), SITE(34373), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_27628, NM(231), SITE(34374)), Value(0.05), 1)) {
{
double g_27699 = (num(z_27620) * 0.085); const Value t54693 = listOf(f3239(g_27699, K_27618, PX_27632, z_27620, box10_27637, dz_27631, f3_27630, right_27636)); Value p0_27700 = element(t54693, 0.0); Value p1_27701 = element(t54693, 1.0); double S37_27702 = (less(element(sun_27650, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark4_27703 = Value(array()); Value pale2_27704 = Value(array());
{ Box* i_27706 = box(p0_27700);
for (bool t54694 = false;; t54694 = true) { if (t54694) { i_27706 = box(i_27706->v); (i_27706->v = Value((num(i_27706->v) + 1.0)));
 } if (!less(i_27706->v, p1_27701, 2)) break;
{ Box* e_27707 = box(Value(0.0));
for (bool t54695 = false;; t54695 = true) { if (t54695) { e_27707 = box(e_27707->v); (e_27707->v = Value((num(e_27707->v) + 1.0)));
 } if (!less(e_27707->v, Value(2.0), 0)) break;
{

if (less(f3243(0.0, sd_27646, n3_27619, e_27707, i_27706), Value(0.5), 1)) {
continue;
}
double X_27709 = (num(({ Value t54696 = i_27706->v; add(t54696, f3243(1.0, sd_27646, n3_27619, e_27707, i_27706)); })) * g_27699); Value zc_27710 = ({ const Value t54697[] = {add(z2_27647, Value(1.0)), Value((num(z_27620) - 1.0)), f3243(2.0, sd_27646, n3_27619, e_27707, i_27706)}; call(G.mix_26, undefined, t54697, uint32_t(3)); }); double R3_27711 = (num(z_27620) * (0.003 + (0.009 * Jpow(num(f3243(3.0, sd_27646, n3_27619, e_27707, i_27706)), 2.0))));
if ((less(({ const Value t54698 = get(K_27618, NM(63), SITE(34375)); ({ const Value t54699[] = {Value(X_27709), zc_27710}; invoke(t54698, NM(278), SITE(34376), t54699, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t54700[] = {world_27629, Value(X_27709), zc_27710}; call(G.levelled_2513, undefined, t54700, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_27712 = ({ const Value t54701[] = {Value(X_27709), zc_27710}; call(PX_27632, undefined, t54701, uint32_t(2)); }); Value y_27713 = ({ const Value t54702[] = {({ const Value t54703 = get(K_27618, NM(63), SITE(34377)); ({ const Value t54704[] = {Value(X_27709), zc_27710}; invoke(t54703, NM(6), SITE(34378), t54704, uint32_t(2)); }); }), zc_27710}; call(PY_27633, undefined, t54702, uint32_t(2)); }); double rx_27714 = ({ double t54705 = (R3_27711 * num(f3_27630)); (t54705 / num(add(zc_27710, dz_27631))); });
if ((less(y_27713, add(f3238(X_27709, Y_27626, N8_27622, dx_27624, i0_27621), Value(1.5)), 0) || (rx_27714 < 0.8))) {
continue;
}
(void)({ const Value t54706 = dark4_27703; ({ const Value t54707[] = {x_27712, y_27713, Value(rx_27714)}; invoke(t54706, NM(5), SITE(34379), t54707, uint32_t(3)); }); });
(void)({ const Value t54708 = pale2_27704; ({ const Value t54709[] = {Value((num(x_27712) - ((S37_27702 * rx_27714) * 0.5))), add(y_27713, Value((rx_27714 * 0.16))), Value((rx_27714 * 0.8))}; invoke(t54708, NM(5), SITE(34380), t54709, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t54714 = ({ const Value t54710[] = {({ const Value t54711 = K_27618; ({ const Value t54712[] = {z_27620, ({ const Value t54713[] = {ground4_27648, G.WHITE22_2726, Value(0.13)}; call(mixc14_27635, undefined, t54713, uint32_t(3)); })}; invoke(t54711, NM(256), SITE(34381), t54712, uint32_t(2)); }); }), Value((0.8 * num(get(L2_27628, NM(231), SITE(34382)))))}; call(css11_27634, undefined, t54710, uint32_t(2)); }); set(c2_27627, NM(49), t54714, SITE(34383)); t54714; });
(void)f3244(pale2_27704, 0.2, c2_27627);
(void)({ const Value t54720 = ({ const Value t54715[] = {({ const Value t54716[] = {({ const Value t54717 = K_27618; ({ const Value t54718[] = {z_27620, ground4_27648}; invoke(t54717, NM(256), SITE(34384), t54718, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t54719 = get(L2_27628, NM(429), SITE(34385)); truthy(t54719) ? t54719 : Value(0.0); })))))}; call(mixc14_27635, undefined, t54716, uint32_t(3)); }), Value((0.75 * num(get(L2_27628, NM(231), SITE(34386)))))}; call(css11_27634, undefined, t54715, uint32_t(2)); }); set(c2_27627, NM(49), t54720, SITE(34387)); t54720; });
(void)f3244(dark4_27703, 0.15, c2_27627);
}
}
}
return undefined;
}
Value w3236(const Call& c) { (void)c;  return Value(f3236(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 89421
Value f3246(double n3_27742, Value world_27726, Box* e_27732, Box* i_27738) { Globals& G = *now_; 
return ({ const Value t54794[] = {get(world_27726, NM(86), SITE(34448)), add(add(Value(3400.0), e_27732->v), Value((n3_27742 * 9.0))), i_27738->v}; call(G.hash_29, undefined, t54794, uint32_t(3)); });
}
// tea 91120
Value f3298(Value K_28096, Value n3_28097, Value z_28098, Value i0_28099, Value N8_28100, Value x02_28101, Value dx_28102, Value SP_28103, Value Y_28104) { Globals& G = *now_; 
const Value t55536 = K_28096; needObject(t55536); Value c2_28105 = get(t55536, NM(110), SITE(34923)); Value L2_28106 = get(t55536, NM(154), SITE(34924)); Value css11_28107 = get(t55536, NM(198), SITE(34925)); Value mixc14_28108 = get(t55536, NM(199), SITE(34926)); Value world_28109 = get(t55536, NM(101), SITE(34927)); Value land_28110 = get(t55536, NM(63), SITE(34928)); Value PY_28111 = get(t55536, NM(269), SITE(34929)); Value tone3_28112 = get(t55536, NM(256), SITE(34930)); Value z2_28113 = ({ Value t55537 = G.ROWS5_2787; element(t55537, add(n3_28097, Value(1.0))); }); Value sd_28114 = get(world_28109, NM(86), SITE(34931)); double dx2_28115 = ({ double t55538 = (num(get(K_28096, NM(1447), SITE(34932))) * num(z2_28113)); (t55538 / num(get(K_28096, NM(166), SITE(34933)))); }); Value flush2_28116 = ({ const Value t55539[] = {({ const Value t55540[] = {K_28096}; call(G.dayOf2_2789, undefined, t55540, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2793, undefined, t55539, uint32_t(5)); }); Value H22_28117 = Value(array()); Value ok2_28118 = Value(array());
bool any2_28119 = false;
{ double i_28126 = 0.0;
for (; less(Value(i_28126), N8_28100, 0); (i_28126 = (i_28126 + 1.0))) {
{
double X_28127 = (num(add(i0_28099, Value(i_28126))) * num(dx_28102)); Value x_28128 = add(x02_28101, Value((i_28126 * num(SP_28103)))); Value X2_28129 = ({ Value t55546 = get(K_28096, NM(64), SITE(34934)); add(t55546, Value(({ double t55545 = ({ double t55544 = (num(x_28128) - num(({ const Value t55542 = K_28096; ({ const Value t55543[] = {get(K_28096, NM(64), SITE(34935)), z2_28113}; invoke(t55542, NM(268), SITE(34936), t55543, uint32_t(2)); }); }))); (t55544 * num(add(z2_28113, get(K_28096, NM(257), SITE(34937))))); }); (t55545 / num(get(K_28096, NM(166), SITE(34938)))); }))); });
(void)({ double t55553 = i_28126; ({ const Value t55552 = ({ const Value t55547[] = {({ Value t55551 = get(({ Value t55548 = get(land_28110, NM(586), SITE(34939)); element(t55548, add(n3_28097, Value(1.0))); }), NM(167), SITE(34940)); element(t55551, ({ const Value t55549 = land_28110; ({ const Value t55550[] = {add(n3_28097, Value(1.0)), get(K_28096, NM(166), SITE(34941)), Value(Jround((num(X2_28129) / dx2_28115)))}; invoke(t55549, NM(1363), SITE(34942), t55550, uint32_t(3)); }); })); }), z2_28113}; call(PY_28111, undefined, t55547, uint32_t(2)); }); put(H22_28117, Value(t55553), t55552); t55552; }); });
Value a2_28130 = ({ const Value t55554 = world_28109; ({ const Value t55555[] = {Value(X_28127), Value(function(w3299, "", 1, {}, 2))}; invoke(t55554, NM(274), SITE(34943), t55555, uint32_t(2)); }); });
(void)({ double t55561 = i_28126; ({ const Value t55560 = ((less(a2_28130, Value(0.5), 1) && ({ Value t55559 = element(H22_28117, i_28126); less(t55559, add(element(Y_28104, i_28126), Value(2.5)), 1); })) ? ({ const Value t55556[] = {({ Value t55558 = ({ const Value t55557[] = {sd_28114, add(Value(3500.0), n3_28097), Value((X_28127 / (90.0 + (num(z_28098) * 0.5))))}; call(G.noise_30, undefined, t55557, uint32_t(3)); }); add(t55558, Value((num(a2_28130) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t55556, uint32_t(3)); }) : Value(0.0)); put(ok2_28118, Value(t55561), t55560); t55560; }); });
if (less(element(ok2_28118, i_28126), Value(0.0), 1)) {
(void)(any2_28119 = true);
}
}
} }
if (!any2_28119) {
return undefined;
}
Value col_28121 = ({ const Value t55562[] = {z_28098, ({ const Value t55563 = K_28096; ({ const Value t55564[] = {({ const Value t55565 = L2_28106; ({ const Value t55566[] = {({ const Value t55567[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_28116)))}; call(G.rgb4_2796, undefined, t55567, uint32_t(3)); })}; invoke(t55565, NM(237), SITE(34944), t55566, uint32_t(1)); }); }), Value(1.0)}; invoke(t55563, NM(253), SITE(34945), t55564, uint32_t(2)); }); })}; call(tone3_28112, undefined, t55562, uint32_t(2)); }); Value dk_28122 = ({ const Value t55568[] = {({ const Value t55569[] = {({ const Value t55570[] = {z_28098, ({ const Value t55571 = L2_28106; ({ const Value t55572[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t55571, NM(237), SITE(34946), t55572, uint32_t(1)); }); })}; call(tone3_28112, undefined, t55570, uint32_t(2)); }), get(L2_28106, NM(63), SITE(34947)), Value(0.2)}; call(mixc14_28108, undefined, t55569, uint32_t(3)); })}; call(css11_28107, undefined, t55568, uint32_t(1)); }); Value top2_28123 = ({ const Value t55573[] = {({ const Value t55574[] = {col_28121, ({ const Value t55575 = L2_28106; ({ const Value t55576[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t55575, NM(190), SITE(34948), t55576, uint32_t(1)); }); }), Value((0.28 * num(get(L2_28106, NM(231), SITE(34949)))))}; call(mixc14_28108, undefined, t55574, uint32_t(3)); })}; call(css11_28107, undefined, t55573, uint32_t(1)); });
(void)f3300(Value(function(w3301, "", 1, {c2_28105, x02_28101, SP_28103, Y_28104, H22_28117, css11_28107, col_28121}, 2)), N8_28100, ok2_28118);
Value G15_28124 = ({ const Value t55577[] = {Value(Jround((({ double t55578 = (less(z2_28113, Value(60.0), 0) ? 9.0 : 7.0); (t55578 * ((num(z_28098) / num(z2_28113)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t55577, uint32_t(3)); });
for (Walk t55579(listed({listed({Value(0.0), dk_28122, Value(1.0)}), listed({Value((-0.32)), top2_28123, Value(0.55)})})); t55579.next();) { const Value t55580 = listOf(t55579.now()); Value o_28140 = element(t55580, 0.0); Value st4_28141 = element(t55580, 1.0); Value w_28142 = element(t55580, 2.0);
{
(void)({ const Value t55581 = c2_28105; invoke(t55581, NM(141), SITE(34950), nullptr, uint32_t(0)); });
(void)f3300(Value(function(w3304, "", 1, {G15_28124, o_28140, Y_28104, H22_28117, c2_28105, x02_28101, SP_28103, sd_28114, n3_28097, i0_28099, dx_28102, z_28098}, 2)), N8_28100, ok2_28118);
(void)({ const Value t55582 = st4_28141; set(c2_28105, NM(140), t55582, SITE(34951)); t55582; });
(void)({ const double t55583 = (truthy(o_28140) ? 0.5 : 0.75); set(c2_28105, NM(163), Value(t55583), SITE(34952)); t55583; });
(void)({ const double t55587 = (num(({ const Value t55584[] = {Value((({ double t55586 = ({ double t55585 = (truthy(o_28140) ? 0.34 : 0.5); (t55585 * num(get(K_28096, NM(166), SITE(34953)))); }); (t55586 / num(add(z2_28113, get(K_28096, NM(257), SITE(34954))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp_25, undefined, t55584, uint32_t(3)); })) * num(w_28142)); set(c2_28105, NM(144), Value(t55587), SITE(34955)); t55587; });
(void)({ const Value t55588 = c2_28105; invoke(t55588, NM(145), SITE(34956), nullptr, uint32_t(0)); });
(void)({ const double t55589 = 1.0; set(c2_28105, NM(163), Value(t55589), SITE(34957)); t55589; });
}
}
if (less(z_28098, Value(480.0), 2)) {
{
double m3_28150 = ({ Value t55590 = get(K_28096, NM(166), SITE(34958)); (num(t55590) / num(add(z_28098, get(K_28096, NM(257), SITE(34959))))); }); double Q_28151 = 46.0;
{ double j_28152 = std::floor(((num(i0_28099) * num(dx_28102)) / Q_28151));
for (; ({ double t55592 = j_28152; (t55592 <= (((num(add(i0_28099, N8_28100)) * num(dx_28102)) / Q_28151) + 1.0)); }); (j_28152 = (j_28152 + 1.0))) {
{
double X_28153 = (({ double t55594 = j_28152; (t55594 + (0.6 * num(({ const Value t55593[] = {sd_28114, add(Value(3520.0), n3_28097), Value(j_28152)}; call(G.hash_29, undefined, t55593, uint32_t(3)); })))); }) * Q_28151); double i_28154 = (Jround((X_28153 / num(dx_28102))) - num(i0_28099));
if ((((i_28154 < 1.0) || (i_28154 >= (num(N8_28100) - 1.0))) || less(element(ok2_28118, i_28154), Value(0.5), 0))) {
continue;
}
Value P14_28155 = ({ const Value t55595[] = {K_28096, add(x02_28101, Value((i_28154 * num(SP_28103)))), add(element(Y_28104, i_28154), Value(2.0)), Value(m3_28150), ({ const Value t55596[] = {get(K_28096, NM(204), SITE(34960)), Value(0.5)}; call(css11_28107, undefined, t55596, uint32_t(2)); })}; call(G.pen6_2792, undefined, t55595, uint32_t(5)); }); Value q2_28156 = ({ const Value t55597[] = {({ const Value t55598[] = {z_28098, ({ const Value t55599 = L2_28106; ({ const Value t55600[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t55599, NM(237), SITE(34961), t55600, uint32_t(1)); }); })}; call(tone3_28112, undefined, t55598, uint32_t(2)); })}; call(css11_28107, undefined, t55597, uint32_t(1)); }); Value a2_28157 = ({ const Value t55601 = K_28096; ({ const Value t55602[] = {add(add(add(TX(1969), Value(j_28152)), TX(103)), n3_28097), Value((1.4 * (less(get(get(K_28096, NM(102), SITE(34962)), NM(84), SITE(34963)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t55601, NM(341), SITE(34964), t55602, uint32_t(2)); }); });
(void)({ const Value t55603 = P14_28155; ({ const Value t55604[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_28156, Value(Jmax(1.0, (0.16 * m3_28150)))}; invoke(t55603, NM(213), SITE(34965), t55604, uint32_t(3)); }); });
if ((m3_28150 > 1.2)) {
(void)({ const Value t55605 = P14_28155; ({ const Value t55606[] = {({ const Value t55607 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t55608[] = {Value(function(w3305, "", 1, {a2_28157}, 2))}; invoke(t55607, NM(41), SITE(34966), t55608, uint32_t(1)); }); }), q2_28156, Value(Jmax(0.8, (0.1 * m3_28150)))}; invoke(t55605, NM(213), SITE(34967), t55606, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 91755
Value w3354(const Call& c) { (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double h4_28568 = num(c.fn->held_()[1]);  Value __28592 = c[0]; Value e_28593 = c[1]; Value l_28594 = c[2]; 
return listed({({ Value t56667 = add(a2_28566, Value(0.2)); add(t56667, Value((num(e_28593) * 0.7))); }), Value((h4_28568 - 1.08))});
}
// screen2 91955
Value f3383(Value K_28762, Value P14_28763, double a2_28764, double b_28765, double w_28766, double h4_28767, Value s2_28768) { Globals& G = *now_; 
const Value t57032 = K_28762; needObject(t57032); Value c2_28769 = get(t57032, NM(110), SITE(35708)); Value L2_28770 = get(t57032, NM(154), SITE(35709)); Value time_28771 = get(t57032, NM(105), SITE(35710)); double T4_28772 = ({ double t57034 = (num(time_28771) / 7.0); (t57034 + (num(({ const Value t57033[] = {s2_28768, Value(1.0)}; call(G.hash_29, undefined, t57033, uint32_t(2)); })) * 9.0)); }); double n3_28773 = std::floor(T4_28772); double v_28774 = (T4_28772 - n3_28773); Value k_28775 = ({ const Value t57035[] = {add(Value(n3_28773), s2_28768), Value(5.0)}; call(G.mod2_2855, undefined, t57035, uint32_t(2)); }); double on13_28776 = (0.5 + (0.5 * num(({ const Value t57036[] = {K_28762}; call(G.eve3_2801, undefined, t57036, uint32_t(1)); })))); Value q2_28777 = ({ Value t57038 = G.BAND_2788; element(t57038, ({ const Value t57037[] = {add(Value((n3_28773 * 3.0)), s2_28768), Value(8.0)}; call(G.mod2_2855, undefined, t57037, uint32_t(2)); })); }); Value q22_28778 = ({ Value t57040 = G.BAND_2788; element(t57040, ({ const Value t57039[] = {add(add(Value((n3_28773 * 5.0)), s2_28768), Value(2.0)), Value(8.0)}; call(G.mod2_2855, undefined, t57039, uint32_t(2)); })); });
(void)({ const Value t57041 = P14_28763; ({ const Value t57042[] = {Value((a2_28764 - 0.25)), Value((b_28765 - 0.25)), Value((w_28766 + 0.5)), Value((h4_28767 + 0.5)), ({ const Value t57044 = ({ const Value t57043[] = {K_28762}; call(G.near6_2075, undefined, t57043, uint32_t(1)); }); ({ const Value t57045[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t57044, undefined, t57045, uint32_t(1)); }); })}; invoke(t57041, NM(212), SITE(35711), t57042, uint32_t(5)); }); });
(void)({ const Value t57046 = c2_28769; invoke(t57046, NM(54), SITE(35712), nullptr, uint32_t(0)); });
(void)({ const Value t57047 = c2_28769; invoke(t57047, NM(141), SITE(35713), nullptr, uint32_t(0)); });
(void)({ const Value t57048 = c2_28769; ({ const Value t57049[] = {({ const Value t57050 = P14_28763; ({ const Value t57051[] = {Value(a2_28764)}; invoke(t57050, NM(90), SITE(35714), t57051, uint32_t(1)); }); }), ({ const Value t57052 = P14_28763; ({ const Value t57053[] = {Value((b_28765 + h4_28767))}; invoke(t57052, NM(207), SITE(35715), t57053, uint32_t(1)); }); }), Value((w_28766 * num(get(P14_28763, NM(200), SITE(35716))))), Value((h4_28767 * num(get(P14_28763, NM(200), SITE(35717)))))}; invoke(t57048, NM(235), SITE(35718), t57049, uint32_t(4)); }); });
(void)({ const Value t57054 = c2_28769; invoke(t57054, NM(262), SITE(35719), nullptr, uint32_t(0)); });
(void)({ const Value t57055 = P14_28763; ({ const Value t57056[] = {Value(a2_28764), Value(b_28765), Value(w_28766), Value(h4_28767), ({ const Value t57057 = K_28762; ({ const Value t57058[] = {({ const Value t57059 = K_28762; ({ const Value t57060[] = {G.BLACK20_2784, q2_28777, Value(((0.55 * on13_28776) + 0.2))}; invoke(t57059, NM(199), SITE(35720), t57060, uint32_t(3)); }); })}; invoke(t57057, NM(198), SITE(35721), t57058, uint32_t(1)); }); }), Value(false)}; invoke(t57055, NM(212), SITE(35722), t57056, uint32_t(6)); }); });
if (equal(k_28775, Value(0.0))) {
{
{ double e_28779 = 0.0;
for (; (e_28779 < 9.0); (e_28779 = (e_28779 + 1.0))) {
(void)({ const Value t57062 = P14_28763; ({ const Value t57063[] = {Value((a2_28764 + (w_28766 * num(({ const Value t57064[] = {s2_28768, Value(e_28779), Value(n3_28773)}; call(G.hash_29, undefined, t57064, uint32_t(3)); }))))), Value(((b_28765 + (h4_28767 * num(({ const Value t57065[] = {({ double t57068 = (v_28774 * num(add(Value(0.6), ({ const Value t57066[] = {s2_28768, Value(e_28779)}; call(G.hash_29, undefined, t57066, uint32_t(2)); })))); add(Value(t57068), ({ const Value t57067[] = {s2_28768, Value(e_28779), Value(5.0)}; call(G.hash_29, undefined, t57067, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_2855, undefined, t57065, uint32_t(2)); })))) - (h4_28767 * 0.1))), Value((w_28766 * (0.04 + (0.06 * num(({ const Value t57069[] = {s2_28768, Value(e_28779), Value(7.0)}; call(G.hash_29, undefined, t57069, uint32_t(3)); })))))), ({ const Value t57070 = K_28762; ({ const Value t57071[] = {(truthy(double(i32(e_28779) & i32(1.0))) ? q22_28778 : G.WHITE23_2781), Value(0.7)}; invoke(t57070, NM(198), SITE(35723), t57071, uint32_t(2)); }); }), Value(false)}; invoke(t57062, NM(215), SITE(35724), t57063, uint32_t(5)); }); });
} }
(void)({ const Value t57072 = P14_28763; ({ const Value t57073[] = {TX(2232), Value((a2_28764 + (w_28766 / 2.0))), Value((b_28765 + (h4_28767 * 0.28))), Value((h4_28767 * 0.5)), ({ const Value t57074 = K_28762; ({ const Value t57075[] = {G.WHITE23_2781, Value(0.95)}; invoke(t57074, NM(198), SITE(35725), t57075, uint32_t(2)); }); })}; invoke(t57072, NM(60), SITE(35726), t57073, uint32_t(5)); }); });
}
} else {
if (equal(k_28775, Value(1.0))) {
{
(void)({ const Value t57076 = P14_28763; ({ const Value t57077[] = {listed({listed({Value(a2_28764), Value(b_28765)}), listed({Value(a2_28764), Value((b_28765 + (h4_28767 * 0.42)))}), listed({Value((a2_28764 + (w_28766 * 0.3))), Value((b_28765 + (h4_28767 * 0.62)))}), listed({Value((a2_28764 + (w_28766 * 0.46))), Value((b_28765 + (h4_28767 * 0.8)))}), listed({Value((a2_28764 + (w_28766 * 0.54))), Value((b_28765 + (h4_28767 * 0.8)))}), listed({Value((a2_28764 + (w_28766 * 0.7))), Value((b_28765 + (h4_28767 * 0.6)))}), listed({Value((a2_28764 + w_28766)), Value((b_28765 + (h4_28767 * 0.4)))}), listed({Value((a2_28764 + w_28766)), Value(b_28765)})}), ({ const Value t57078 = K_28762; ({ const Value t57079[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t57078, NM(198), SITE(35727), t57079, uint32_t(2)); }); }), Value(false)}; invoke(t57076, NM(211), SITE(35728), t57077, uint32_t(3)); }); });
(void)({ const Value t57080 = P14_28763; ({ const Value t57081[] = {listed({listed({Value((a2_28764 + (w_28766 * 0.38))), Value((b_28765 + (h4_28767 * 0.7)))}), listed({Value((a2_28764 + (w_28766 * 0.46))), Value((b_28765 + (h4_28767 * 0.8)))}), listed({Value((a2_28764 + (w_28766 * 0.54))), Value((b_28765 + (h4_28767 * 0.8)))}), listed({Value((a2_28764 + (w_28766 * 0.62))), Value((b_28765 + (h4_28767 * 0.7)))}), listed({Value((a2_28764 + (w_28766 * 0.5))), Value((b_28765 + (h4_28767 * 0.73)))})}), ({ const Value t57082 = K_28762; ({ const Value t57083[] = {G.WHITE23_2781, Value(0.95)}; invoke(t57082, NM(198), SITE(35729), t57083, uint32_t(2)); }); }), Value(false)}; invoke(t57080, NM(211), SITE(35730), t57081, uint32_t(3)); }); });
(void)({ const Value t57084 = P14_28763; ({ const Value t57085[] = {Value((a2_28764 + (w_28766 * (0.15 + (0.6 * v_28774))))), Value((b_28765 + (h4_28767 * 0.8))), Value((h4_28767 * 0.09)), ({ const Value t57086 = K_28762; ({ const Value t57087[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t57086, NM(198), SITE(35731), t57087, uint32_t(1)); }); }), Value(false)}; invoke(t57084, NM(215), SITE(35732), t57085, uint32_t(5)); }); });
}
} else {
if (equal(k_28775, Value(2.0))) {
{ double e_28780 = (-1.0);
for (; (e_28780 < 7.0); (e_28780 = (e_28780 + 1.0))) {
{
double x_28781 = (a2_28764 + (w_28766 * (((e_28780 * 0.2) + (v_28774 * 0.4)) - 0.2)));
(void)({ const Value t57089 = P14_28763; ({ const Value t57090[] = {listed({listed({Value(x_28781), Value(b_28765)}), listed({Value((x_28781 + (w_28766 * 0.1))), Value(b_28765)}), listed({Value((x_28781 + (w_28766 * 0.3))), Value((b_28765 + h4_28767))}), listed({Value((x_28781 + (w_28766 * 0.2))), Value((b_28765 + h4_28767))})}), ({ const Value t57091 = K_28762; ({ const Value t57092[] = {(truthy(double(i32(e_28780) & i32(1.0))) ? q22_28778 : G.WHITE23_2781), Value(0.55)}; invoke(t57091, NM(198), SITE(35733), t57092, uint32_t(2)); }); }), Value(false)}; invoke(t57089, NM(211), SITE(35734), t57090, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_28775, Value(3.0))) {
{
(void)({ const Value t57093 = P14_28763; ({ const Value t57094[] = {TX(2198), Value((a2_28764 + (w_28766 * 0.5))), Value((b_28765 + (h4_28767 * 0.55))), Value((h4_28767 * 0.26)), ({ const Value t57095 = K_28762; ({ const Value t57096[] = {G.WHITE23_2781, Value(0.95)}; invoke(t57095, NM(198), SITE(35735), t57096, uint32_t(2)); }); })}; invoke(t57093, NM(60), SITE(35736), t57094, uint32_t(5)); }); });
(void)({ const Value t57097 = P14_28763; ({ const Value t57098[] = {Value((a2_28764 + (w_28766 * 0.4))), Value((b_28765 + (h4_28767 * 0.08))), Value((w_28766 * 0.2)), Value((h4_28767 * 0.38)), ({ const Value t57099 = K_28762; ({ const Value t57100[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t57099, NM(198), SITE(35737), t57100, uint32_t(1)); }); }), Value(false)}; invoke(t57097, NM(212), SITE(35738), t57098, uint32_t(6)); }); });
(void)({ const Value t57101 = P14_28763; ({ const Value t57102[] = {Value((a2_28764 + (w_28766 * 0.38))), Value((b_28765 + (h4_28767 * 0.42))), Value((w_28766 * 0.24)), Value((h4_28767 * 0.1)), ({ const Value t57103 = K_28762; ({ const Value t57104[] = {G.WHITE23_2781}; invoke(t57103, NM(198), SITE(35739), t57104, uint32_t(1)); }); }), Value(false)}; invoke(t57101, NM(212), SITE(35740), t57102, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t57105 = P14_28763; ({ const Value t57106[] = {Value((a2_28764 + (w_28766 / 2.0))), Value((b_28765 + (h4_28767 / 2.0))), Value((h4_28767 * (0.12 + (0.4 * v_28774)))), null, ({ const Value t57107 = K_28762; ({ const Value t57108[] = {G.WHITE23_2781, Value((1.0 - v_28774))}; invoke(t57107, NM(198), SITE(35741), t57108, uint32_t(2)); }); })}; invoke(t57105, NM(215), SITE(35742), t57106, uint32_t(5)); }); });
(void)({ const Value t57109 = P14_28763; ({ const Value t57110[] = {({ Value t57112 = listed({TX(2233), TX(2234), TX(2235)}); element(t57112, ({ const Value t57111[] = {Value(n3_28773), Value(3.0)}; call(G.mod2_2855, undefined, t57111, uint32_t(2)); })); }), Value((a2_28764 + (w_28766 / 2.0))), Value((b_28765 + (h4_28767 * 0.4))), Value((h4_28767 * 0.26)), ({ const Value t57113 = K_28762; ({ const Value t57114[] = {G.WHITE23_2781, Value(0.96)}; invoke(t57113, NM(198), SITE(35743), t57114, uint32_t(2)); }); })}; invoke(t57109, NM(60), SITE(35744), t57110, uint32_t(5)); }); });
}
}
}
}
}
if (((w_28766 * num(get(P14_28763, NM(200), SITE(35745)))) > 60.0)) {
{
(void)({ const Value t57117 = ({ const Value t57115 = K_28762; ({ const Value t57116[] = {G.BLACK20_2784, Value(0.12)}; invoke(t57115, NM(198), SITE(35746), t57116, uint32_t(2)); }); }); set(c2_28769, NM(49), t57117, SITE(35747)); t57117; });
{ Value y_28782 = ({ const Value t57119 = P14_28763; ({ const Value t57120[] = {Value((b_28765 + h4_28767))}; invoke(t57119, NM(207), SITE(35748), t57120, uint32_t(1)); }); });
for (; ({ Value t57123 = y_28782; less(t57123, ({ const Value t57121 = P14_28763; ({ const Value t57122[] = {Value(b_28765)}; invoke(t57121, NM(207), SITE(35749), t57122, uint32_t(1)); }); }), 0); }); (void)(y_28782 = add(y_28782, Value(3.0)))) {
(void)({ const Value t57124 = c2_28769; ({ const Value t57125[] = {({ const Value t57126 = P14_28763; ({ const Value t57127[] = {Value(a2_28764)}; invoke(t57126, NM(90), SITE(35750), t57127, uint32_t(1)); }); }), y_28782, Value((w_28766 * num(get(P14_28763, NM(200), SITE(35751))))), Value(0.8)}; invoke(t57124, NM(243), SITE(35752), t57125, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t57128 = c2_28769; invoke(t57128, NM(61), SITE(35753), nullptr, uint32_t(0)); });
(void)({ const Value t57129[] = {K_28762, P14_28763, Value(a2_28764), Value(b_28765), Value(w_28766), Value(h4_28767), q2_28777, Value(0.5)}; call(G.halo4_2806, undefined, t57129, uint32_t(8)); });
return undefined;
}
// quadraticCurveTo 97074
Value w3558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1]; Box* M7_30045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_30084 = c[0]; Value b_30085 = c[1]; Value x_30086 = c[2]; Value y_30087 = c[3]; 
Value o_30088 = ({ Value t60650; t60650 = ({ const Value t60651 = cur_30047->v; if (t60651.none()) goto L60649; element(t60651, (num(lengthOf(cur_30047->v, SITE(37487))) - 1.0)); }); L60649: t60650; });
if (truthy(o_30088)) {
{
Value m3_30089 = f3551(self, a2_30084, b_30085, M7_30045); Value e_30090 = f3551(self, x_30086, y_30087, M7_30045);
if (({ Value t60652 = lengthOf(cur_30047->v, SITE(37488)); less(t60652, Value(G.MOST9_3030), 0); })) {
for (Walk t60653(listed({Value(0.33), Value(0.67), Value(1.0)})); t60653.next();) { Value t_30091 = t60653.now();
(void)({ const Value t60654 = cur_30047->v; ({ const Value t60655[] = {({ const Value t60656 = listed({Value(0.0), Value(1.0)}); ({ const Value t60657[] = {Value(function(w3559, "", 1, {t_30091, o_30088, m3_30089, e_30090}, 2))}; invoke(t60656, NM(41), SITE(37489), t60657, uint32_t(1)); }); })}; invoke(t60654, NM(5), SITE(37490), t60655, uint32_t(1)); }); });
}
} else {
(void)({ const double t60658 = 1.0; set(cur_30047->v, NM(1562), Value(t60658), SITE(37491)); t60658; });
}
(void)({ const double t60659 = 1.0; set(cur_30047->v, NM(40), Value(t60659), SITE(37492)); t60659; });
}
} else {
(void)f3552(self, x_30086, y_30087, Value(1.0), cur_30047, subs_30046, M7_30045);
}
(void)({ const Value t60660 = get(own8_30044, NM(329), SITE(37493)); ({ const Value t60661[] = {self, a2_30084, b_30085, x_30086, y_30087}; invoke(t60660, NM(280), SITE(37494), t60661, uint32_t(5)); }); });
return undefined;
}
// function 97916
Value w3625(const Call& c) { (void)c;   const Value ro_30536 = c.fn->held_()[0];  Value p2_30562 = c[0]; 
return add(f3619(p2_30562), Value(0.4));
}
// clear2 101988
bool f3780(Value i_31697, Value j_31698, Value box10_31691) { Globals& G = *now_; 
return less(({ const Value t63312[] = {element(element(box10_31691, i_31697), 0.0), element(element(box10_31691, i_31697), 1.0), element(element(box10_31691, j_31698), 0.0), element(element(box10_31691, j_31698), 1.0)}; call(G.cross3_3220, undefined, t63312, uint32_t(4)); }), Value(0.15), 1);
}
// sheet 102843
Value w3922(const Call& c) { (void)c;   const Value at14_32402 = c.fn->held_()[0]; const Value out8_32392 = c.fn->held_()[1]; const Value off3_32394 = c.fn->held_()[2]; const Value sg_32398 = c.fn->held_()[3]; const Value cols_32400 = c.fn->held_()[4]; const Value sc_32390 = c.fn->held_()[5]; const Value M7_32399 = c.fn->held_()[6]; const Value lots_32404 = c.fn->held_()[7]; const Value drawn_32396 = c.fn->held_()[8]; const Value ground4_32395 = c.fn->held_()[9];  Value x_32435 = c[0]; Value b_32436 = c[1]; 
Value q2_32437 = f3916(x_32435, b_32436, off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, out8_32392);
return listed({element(q2_32437, 0.0), Value(({ Value t64442 = element(f3918(x_32435, lots_32404, drawn_32396, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392), 0.0); (num(t64442) - num(get(out8_32392, NM(33), SITE(40083)))); })), element(q2_32437, 1.0)});
}
// at14 102996
double f3938(Value p2_32546, Value X_32536, double W8_32538) { Globals& G = *now_; 
double e_32547 = (1.0 / 1.24); double v_32548 = (less(p2_32546, Value(0.0), 2) ? (e_32547 * (1.0 - std::sqrt(num(({ const Value t64639[] = {Value(((-num(p2_32546)) / 12.0))}; call(G.clamp11_3250, undefined, t64639, uint32_t(1)); }))))) : (e_32547 + ((1.0 - e_32547) * num(({ const Value t64640[] = {Value(std::sqrt((num(p2_32546) / 1.2)))}; call(G.clamp11_3250, undefined, t64640, uint32_t(1)); })))));
return ((num(X_32536) - W8_32538) + (v_32548 * W8_32538));
}
// p 103683
Value f3973(double q2_32733, double k_32734, double X_32724, Value o_32725, double r_32727, Value y_32726, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { 
return ({ Value t65129 = add(o_32725, Value(((std::cos(q2_32733) * r_32727) * k_32734))); f3975(Value(X_32724), t65129, add(y_32726, Value(((std::sin(q2_32733) * r_32727) * k_32734))), out8_32648, cache2_32653, sc_32646, S03_32650); });
}
// quad2 107114
Value f4251(Value q2_34330, Value f3_34331, double k_34332, double md_34333, Value n4_34334, Value put5_33867, Value V3_33866, Value len_33829) { 
for (Walk t67547(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t67547.next();) { Value i_34335 = t67547.now();
(void)({ Value t67549 = element(q2_34330, i_34335); f4187(t67549, ({ const Value t67548[] = {element(q2_34330, i_34335)}; call(f3_34331, undefined, t67548, uint32_t(1)); }), Value(k_34332), Value(md_34333), n4_34334, V3_33866, len_33829); });
}
return undefined;
}
// function 107253
Value w4274(const Call& c) { (void)c;   const Value rod2_34069 = c.fn->held_()[0];   
return rod2_34069;
}
// function 107499
Value w4316(const Call& c) { (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value P14_34695 = c.fn->held_()[1];   
return ({ Value t67860; t67860 = ({ const Value t67861 = q2_34686; const Value t67862 = get(t67861, NM(1746), SITE(42008)); if (t67862.none()) goto L67859; ({ const Value t67863[] = {P14_34695}; call(t67862, t67861, t67863, uint32_t(1)); }); }); L67859: t67860; });
}
// fend 110959
Value f4355(Value P14_34883) { Globals& G = *now_; 
Value d_34884 = ({ const Value t68607[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3412, undefined, t68607, uint32_t(4)); });
(void)({ const Value t68608 = P14_34883; ({ const Value t68609[] = {d_34884, TX(1436)}; invoke(t68608, NM(76), SITE(42319), t68609, uint32_t(2)); }); });
(void)({ const Value t68610 = P14_34883; ({ const Value t68611[] = {d_34884, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.5), G.SH_3421, Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t68610, NM(1754), SITE(42320), t68611, uint32_t(4)); }); });
(void)({ const Value t68612 = P14_34883; ({ const Value t68613[] = {d_34884, Value(0.6), TX(2429), Value(0.7)}; invoke(t68612, NM(1753), SITE(42321), t68613, uint32_t(4)); }); });
return undefined;
}
// build6 124626
Value f4378(Value gl_35013, Value q2_35014) { Globals& G = *now_; 
Value out8_35015 = Value(array());

if (({ Value t68928 = get(q2_35014, NM(1377), SITE(42455)); !equal(t68928, ({ 0.0; undefined; })); })) {
{
Value p_35030 = ({ const Value t68931 = get(q2_35014, NM(237), SITE(42456)); truthy(t68931) ? t68931 : ({ const Value t68929[] = {get(q2_35014, NM(1377), SITE(42457)), ({ const Value t68930 = get(q2_35014, NM(1), SITE(42458)); truthy(t68930) ? t68930 : Value(0.0); })}; call(G.other_1128, undefined, t68929, uint32_t(2)); }); }); Value side7_35031 = f4127(made(SHAPE(640), {get(q2_35014, NM(1377), SITE(42459)), p_35030, get(q2_35014, NM(519), SITE(42460))})); Value A3_35032 = ({ Value t68932 = G.ART_1167; element(t68932, get(q2_35014, NM(1377), SITE(42461))); });
(void)({ A3_35032; undefined; });
Value E2_35033 = ({ const Value t68935 = ({ Value t68934 = G.ENDS_3746; element(t68934, ({ const Value t68933[] = {get(q2_35014, NM(1377), SITE(42462))}; call(G.bodyOf_160, undefined, t68933, uint32_t(1)); })); }); truthy(t68935) ? t68935 : f4151(185.0, 132.0, 88.0, undefined); });
(void)({ Value t68941 = ({ const Value t68936[] = {get(p_35030, NM(110), SITE(42463))}; call(G.hex8_3761, undefined, t68936, uint32_t(1)); }); Value t68942 = (truthy(get(p_35030, NM(38), SITE(42467))) ? ({ const Value t68937[] = {get(p_35030, NM(38), SITE(42464))}; call(G.hex8_3761, undefined, t68937, uint32_t(1)); }) : (truthy(get(p_35030, NM(477), SITE(42466))) ? ({ const Value t68938[] = {get(p_35030, NM(477), SITE(42465))}; call(G.hex8_3761, undefined, t68938, uint32_t(1)); }) : null)); f4379(side7_35031, E2_35033, t68941, t68942, made(SHAPE(641), {get(q2_35014, NM(519), SITE(42468)), ({ const Value t68939[] = {({ const Value t68940 = get(q2_35014, NM(904), SITE(42469)); !t68940.none() ? t68940 : get(q2_35014, NM(1377), SITE(42470)); }), get(A3_35032, NM(514), SITE(42471))}; call(G.outOf_3760, undefined, t68939, uint32_t(2)); })}), 0.0, Value(0.0), gl_35013, q2_35014, out8_35015); });
return out8_35015;
}
}
Value K_35017 = ({ Value t68943 = get(q2_35014, NM(9), SITE(42472)); f433(t68943, get(q2_35014, NM(530), SITE(42473))); }); Value names6_35018 = ({ Value t68944 = get(q2_35014, NM(9), SITE(42474)); Value t68945 = get(q2_35014, NM(530), SITE(42475)); f4365(t68944, t68945, get(q2_35014, NM(63), SITE(42476))); }); Value more7_35019 = made(SHAPE(642), {get(q2_35014, NM(538), SITE(42477)), get(q2_35014, NM(542), SITE(42478))}); Value body3_35020 = ({ const Value t68946[] = {get(q2_35014, NM(1069), SITE(42479))}; call(G.hex8_3761, undefined, t68946, uint32_t(1)); }); Value two6_35021 = (truthy(get(q2_35014, NM(1737), SITE(42481))) ? ({ const Value t68947[] = {get(q2_35014, NM(1737), SITE(42480))}; call(G.hex8_3761, undefined, t68947, uint32_t(1)); }) : null);
(void)({ const Value t68948 = get(K_35017, NM(511), SITE(42482)); ({ const Value t68949[] = {Value(function(w4380, "", 2, {q2_35014, K_35017, more7_35019, names6_35018, two6_35021, body3_35020, gl_35013, out8_35015}, 2))}; invoke(t68948, NM(12), SITE(42483), t68949, uint32_t(1)); }); });
return out8_35015;
}
// order3 139097
Value f4497(Value songs_35782, Value rnd5_35784) { Globals& G = *now_; 
Value left_35790 = ({ const Value t70313[] = {songs_35782, rnd5_35784}; call(G.mix15_4201, undefined, t70313, uint32_t(2)); }); Value out8_35791 = Value(array());
while (truthy(lengthOf(left_35790, SITE(43269)))) {
{
Value n3_35792 = Value(object()); Value was_35793 = ({ const Value t70314 = out8_35791; ({ const Value t70315[] = {Value((-1.0))}; invoke(t70314, NM(6), SITE(43270), t70315, uint32_t(1)); }); });
for (Walk t70316(left_35790); t70316.next();) { Value q3_35797 = t70316.now();
(void)({ Value t70319 = get(q3_35797, NM(46), SITE(43272)); ({ const Value t70318 = add(({ const Value t70317 = element(n3_35792, get(q3_35797, NM(46), SITE(43271))); truthy(t70317) ? t70317 : Value(0.0); }), Value(1.0)); put(n3_35792, t70319, t70318); t70318; }); });
}
Value must_35794 = ({ const Value t70320 = left_35790; ({ const Value t70321[] = {Value(function(w4498, "", 1, {n3_35792, left_35790}, 2))}; invoke(t70320, NM(4), SITE(43273), t70321, uint32_t(1)); }); }); Value free4_35795 = ({ const Value t70322 = (truthy(lengthOf(must_35794, SITE(43274))) ? must_35794 : left_35790); ({ const Value t70323[] = {Value(function(w4499, "", 1, {was_35793}, 2))}; invoke(t70322, NM(4), SITE(43275), t70323, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_35795, SITE(43276)))) {
return null;
}
Value q2_35796 = ({ const Value t70326 = ({ const Value t70324 = free4_35795; ({ const Value t70325[] = {Value(function(w4500, "", 1, {was_35793}, 2))}; invoke(t70324, NM(332), SITE(43277), t70325, uint32_t(1)); }); }); !t70326.none() ? t70326 : element(free4_35795, 0.0); });
(void)({ const Value t70327 = out8_35791; ({ const Value t70328[] = {element(({ const Value t70329 = left_35790; ({ const Value t70330[] = {({ const Value t70331 = left_35790; ({ const Value t70332[] = {q2_35796}; invoke(t70331, NM(334), SITE(43278), t70332, uint32_t(1)); }); }), Value(1.0)}; invoke(t70329, NM(292), SITE(43279), t70330, uint32_t(2)); }); }), 0.0)}; invoke(t70327, NM(5), SITE(43280), t70328, uint32_t(1)); }); });
}
}
return ((({ Value t70335 = get(element(out8_35791, 0.0), NM(46), SITE(43281)); equal(t70335, get(({ const Value t70333 = out8_35791; ({ const Value t70334[] = {Value((-1.0))}; invoke(t70333, NM(6), SITE(43282), t70334, uint32_t(1)); }); }), NM(46), SITE(43283))); }) && less(lengthOf(out8_35791, SITE(43284)), Value(1.0), 1)) ? null : out8_35791);
}
// function 143765
Value w4557(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36113 = c.fn->held_()[0];  Value k_36119 = c[0]; 
return Value(({ Value t70932 = get(element(G.KITS_163, k_36119), NM(32), SITE(43880)); equal(t70932, get(c2_36113, NM(92), SITE(43881))); }));
}
// plan8 143777
Value f4561(Value s2_36129, Value c2_36130, Value k_36131, Value base9_36132, Box* ready7_35944, Box* ch2_35949, Box* cap3_35960, Box* cond2_35951, Box* ours3_35953, Box* sec6_35965, Box* par_35966, Box* money2_35962, Box* stamp3_35942, Box* needs2_35967, Value K_35929, Box* GEAR2_35933) { Globals& G = *now_; 
Value q2_36133 = element(G.KITS_163, k_36131); Value mine5_36134 = ({ const Value t70933 = f4573(s2_36129); ({ const Value t70934[] = {Value(function(w4562, "", 1, {k_36131}, 2))}; invoke(t70933, NM(4), SITE(43884), t70934, uint32_t(1)); }); }); Value off3_36135 = (truthy(f4577(s2_36129, c2_36130, stamp3_35942)) ? (truthy(get(c2_36130, NM(1886), SITE(43888))) ? TX(2669) : (({ Value t70938 = ({ Value t70936; t70936 = ({ const Value t70937 = get(s2_36129, NM(1887), SITE(43885)); if (t70937.none()) goto L70935; get(t70937, NM(81), SITE(43886)); }); L70935: t70936; }); equal(t70938, get(c2_36130, NM(1), SITE(43887))); }) ? TX(2686) : TX(26))) : TX(2655)); Value donors_36136 = ({ const Value t70939 = get(s2_36129, NM(1375), SITE(43889)); ({ const Value t70940[] = {Value(function(w4563, "", 1, {c2_36130, q2_36133, Value(reinterpret_cast<uint64_t>(ready7_35944), 0), s2_36129}, 2))}; invoke(t70939, NM(4), SITE(43890), t70940, uint32_t(1)); }); }); Value g_36137 = get(base9_36132, NM(1883), SITE(43891));
if (truthy(lengthOf(mine5_36134, SITE(43892)))) {
(void)({ const Value t70941 = g_36137; ({ const Value t70942[] = {made(SHAPE(679), {TX(2687), TX(2688), ({ const Value t70943 = mine5_36134; ({ const Value t70944[] = {Value(function(w4564, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), c2_36130, Value(reinterpret_cast<uint64_t>(cap3_35960), 0), q2_36133, Value(reinterpret_cast<uint64_t>(cond2_35951), 0), off3_36135}, 2))}; invoke(t70943, NM(41), SITE(43893), t70944, uint32_t(1)); }); })})}; invoke(t70941, NM(5), SITE(43894), t70942, uint32_t(1)); }); });
}
(void)({ const Value t70945 = g_36137; ({ const Value t70946[] = {made(SHAPE(679), {(truthy(lengthOf(mine5_36134, SITE(43895))) ? TX(2689) : TX(2690)), (truthy(lengthOf(mine5_36134, SITE(43896))) ? TX(26) : TX(2691)), ({ Arr* t70947 = array(2); spread(t70947, ({ const Value t70948 = listed({TX(2692), TX(2693)}); ({ const Value t70949[] = {Value(function(w4565, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), q2_36133, c2_36130, k_36131, s2_36129, off3_36135}, 2))}; invoke(t70948, NM(41), SITE(43897), t70949, uint32_t(1)); }); })); spread(t70947, ({ const Value t70950 = donors_36136; ({ const Value t70951[] = {Value(function(w4566, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_35949), 0), Value(reinterpret_cast<uint64_t>(ours3_35953), 0), c2_36130, k_36131, q2_36133, s2_36129, off3_36135}, 2))}; invoke(t70950, NM(41), SITE(43898), t70951, uint32_t(1)); }); })); Value{t70947}; })})}; invoke(t70945, NM(5), SITE(43899), t70946, uint32_t(1)); }); });
(void)({ const Value t70952 = g_36137; ({ const Value t70953[] = {({ Value t70954 = Value(array()); f4636(k_36131, t70954, (truthy(lengthOf(mine5_36134, SITE(43900))) ? TX(2587) : TX(26)), Value(false), money2_35962); })}; invoke(t70952, NM(5), SITE(43901), t70953, uint32_t(1)); }); });
return ({ Obj* t70955 = object(6); copyInto(t70955, base9_36132); t70955->put(NM(398), Value(0.0)); t70955->put(NM(1865), get(q2_36133, NM(18), SITE(43902))); t70955->put(NM(60), ({ const Value t70956 = glue({get(q2_36133, NM(60), SITE(43903)), TX(190), f4638(s2_36129, c2_36130, get(q2_36133, NM(909), SITE(43904)), needs2_35967, par_35966, K_35929, sec6_35965, GEAR2_35933)}); invoke(t70956, NM(1037), SITE(43905), nullptr, uint32_t(0)); })); t70955->put(NM(513), listed({TX(1100), Value(toStr(get(c2_36130, NM(1), SITE(43906))))})); t70955->put(NM(1882), listed({listed({TX(2663), glue({({ const Value t70957[] = {({ const Value t70958[] = {get(c2_36130, NM(92), SITE(43907))}; call(par_35966->v, undefined, t70958, uint32_t(1)); })}; call(sec6_35965->v, undefined, t70957, uint32_t(1)); }), TX(2662)})}), listed({TX(2694), glue({({ const Value t70959[] = {({ const Value t70960[] = {get(q2_36133, NM(909), SITE(43908))}; call(par_35966->v, undefined, t70960, uint32_t(1)); })}; call(sec6_35965->v, undefined, t70959, uint32_t(1)); }), TX(2662)})}), listed({TX(2695), Value(toStr(({ const Value t70961[] = {k_36131}; call(G.eveningsOf_4325, undefined, t70961, uint32_t(1)); })))}), listed({TX(2696), ({ const Value t70962[] = {({ const Value t70963[] = {k_36131}; call(G.partsOf2_4324, undefined, t70963, uint32_t(1)); })}; call(money2_35962->v, undefined, t70962, uint32_t(1)); })})})); Value{t70955}; });
}
// buildable 143437
Value f4599(Value s2_36220, Value c2_36221, Value k_36222, Value need3_35939, Box* stamp3_35942) { Globals& G = *now_; 
Value q2_36223 = element(G.KITS_163, k_36222);
(void)({ const Value t71153[] = {({ const Value t71154 = q2_36223; !truthy(t71154) ? t71154 : element(f4580(s2_36220), k_36222); }), TX(2757)}; call(need3_35939, undefined, t71153, uint32_t(2)); });
(void)({ const Value t71155[] = {({ const Value t71158 = ({ const Value t71157 = c2_36221; !truthy(t71157) ? t71157 : Value(({ Value t71156 = get(c2_36221, NM(92), SITE(44142)); equal(t71156, get(q2_36223, NM(32), SITE(44143))); })); }); !truthy(t71158) ? t71158 : Value(!truthy(get(c2_36221, NM(365), SITE(44144)))); }), TX(2758)}; call(need3_35939, undefined, t71155, uint32_t(2)); });
(void)({ const Value t71159[] = {f4577(s2_36220, c2_36221, stamp3_35942), TX(2655)}; call(need3_35939, undefined, t71159, uint32_t(2)); });
return q2_36223;
}
// function 143923
Value w4656(const Call& c) { (void)c;     Value c2_36359 = c[0]; 
return get(c2_36359, NM(92), SITE(44536));
}
// R3 144202
Value f4671(bool win3_36438, Value why_36439, double margin_36440) { Globals& G = *now_; if (missing(margin_36440)) margin_36440 = 0.0; 
return made(SHAPE(719), {Value(win3_36438), why_36439, Value((truthy(margin_36440) ? Jmax(0.001, num(({ const Value t71838[] = {Value(std::fabs(margin_36440))}; call(G.r3_4331, undefined, t71838, uint32_t(1)); }))) : 0.0))});
}
// function 144554
Value w4717(const Call& c) { (void)c;   const Value s2_36581 = c.fn->held_()[0];  Value l_36593 = c[0]; 
return Value(({ Value t72417 = get(l_36593, NM(497), SITE(45204)); less(t72417, Value(Jmax(1200.0, num(get(s2_36581, NM(864), SITE(45205))))), 2); }));
}
// offer 144581
Value f4723(Value s2_36601, Value id_36602, Value car3_36603) { Globals& G = *now_; 
Value r_36604 = element(G.RIVALS_4387, id_36602); Value m3_36605 = element(get(s2_36601, NM(1877), SITE(45215)), id_36602); double theirs_36606 = ({ Value t72426 = element(get(({ Value t72425 = G.T3_4349; element(t72425, get(r_36604, NM(92), SITE(45216))); }), NM(1811), SITE(45217)), 0.0); (num(t72426) * num(get(r_36604, NM(833), SITE(45218)))); }); Value thinks_36607 = ({ const Value t72430 = ({ const Value t72427[] = {s2_36601, get(car3_36603, NM(92), SITE(45219)), Value(0.0)}; call(G.shownPace_4480, undefined, t72427, uint32_t(3)); }); !t72430.none() ? t72430 : Value(({ double t72429 = f4665(car3_36603, Value(0.0), undefined); (t72429 * num(({ const Value t72428[] = {s2_36601, Value(0.975), Value(1.03)}; call(G.between5_4339, undefined, t72428, uint32_t(3)); }))); })); }); Value start3_36608 = ({ const Value t72431[] = {({ const Value t72432[] = {Value(({ double t72436 = ({ double t72434 = (num(thinks_36607) - theirs_36606); (t72434 - num(({ const Value t72433[] = {id_36602, m3_36605, s2_36601}; call(G.edgeOf3_4389, undefined, t72433, uint32_t(3)); }))); }); (t72436 + (0.05 * num(({ const Value t72435[] = {s2_36601}; call(G.bell4_4337, undefined, t72435, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4329, undefined, t72432, uint32_t(3)); })}; call(G.r2_4330, undefined, t72431, uint32_t(1)); }); Value says_36609 = ({ const Value t72437[] = {({ double t72438 = (theirs_36606 - num(get(r_36604, NM(182), SITE(45220)))); add(Value(t72438), get(r_36604, NM(1989), SITE(45221))); })}; call(G.r2_4330, undefined, t72437, uint32_t(1)); });
double stake_36610 = Jmax(50.0, num(({ const Value t72439[] = {Value(({ Value t72443 = get(m3_36605, NM(1918), SITE(45222)); Jmin(num(t72443), ({ double t72442 = ({ Value t72441 = ({ const Value t72440[] = {s2_36601, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4338, undefined, t72440, uint32_t(2)); }); (num(t72441) * (1.0 + (num(get(s2_36601, NM(18), SITE(45223))) / 60.0))); }); (t72442 * (less(get(m3_36605, NM(1944), SITE(45224)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4334, undefined, t72439, uint32_t(1)); }))); Value pink_36611 = ({ const Value t72451 = ({ const Value t72447 = ({ const bool t72446 = (((less(get(m3_36605, NM(1944), SITE(45225)), Value(4.0), 3) && less(get(m3_36605, NM(30), SITE(45226)), Value(2.0), 3)) && less(get(m3_36605, NM(168), SITE(45227)), Value(2.0), 3)) && !truthy(({ Value t72444 = get(s2_36601, NM(1852), SITE(45228)); element(t72444, add(TX(2051), get(s2_36601, NM(374), SITE(45229)))); }))); !t72446 ? Value(t72446) : ({ Value t72445 = G.CARS4_4344; element(t72445, get(r_36604, NM(92), SITE(45230))); }); }); !truthy(t72447) ? t72447 : Value(!truthy(get(car3_36603, NM(1990), SITE(45231)))); }); !truthy(t72451) ? t72451 : Value(({ double t72450 = std::fabs(({ double t72449 = f4664(car3_36603); (t72449 - num(get(({ Value t72448 = G.CARS4_4344; element(t72448, get(r_36604, NM(92), SITE(45232))); }), NM(1910), SITE(45233)))); })); (t72450 < (0.35 * f4664(car3_36603))); })); });
return made(SHAPE(739), {id_36602, get(car3_36603, NM(1), SITE(45234)), Value(stake_36610), Value((Jround((num(start3_36608) * 20.0)) / 20.0)), says_36609, Value(0.0), pink_36611, Value(0.0), ({ const Value t72452[] = {Value((0.1 * num(({ const Value t72453[] = {s2_36601}; call(G.bell4_4337, undefined, t72453, uint32_t(1)); }))))}; call(G.r3_4331, undefined, t72452, uint32_t(1)); })});
}
// function 145689
Value w4753(const Call& c) { (void)c;     Value c2_36732 = c[0]; 
return add(TX(3065), c2_36732);
}
// function 146292
Value w4805(const Call& c) { (void)c;     Value x_36946 = c[0]; 
return Value(!looseEqual(get(x_36946, NM(1954), SITE(46727)), null));
}
// function 147569
Value w4912(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p4_37320 = c[0]; 
return ({ const Value t74982 = p4_37320; ({ const Value t74983[] = {Value((truthy(get(s2_37276, NM(2066), SITE(47605))) ? 0.42 : 0.0)), Value(0.0), Value(function(w4913, "", 1, {s2_37276}, 2)), Value((truthy(get(s2_37276, NM(2066), SITE(47606))) ? M_PI : 0.0))}; invoke(t74982, NM(410), SITE(47607), t74983, uint32_t(4)); }); });
}
// function 148559
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37638 = c.fn->held_()[0];  Value p2_37645 = c[0]; 
(void)({ const Value t75633 = p2_37645; ({ const Value t75634[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t75633, NM(289), SITE(48028), t75634, uint32_t(3)); }); });
(void)({ const Value t75635[] = {p2_37645, Value(Jmax(0.14, (num(y_37638) - 0.035))), Value(0.3)}; call(G.jack_1349, undefined, t75635, uint32_t(3)); });
(void)({ const Value t75636[] = {p2_37645, Value(Jmax(0.14, (num(y_37638) - 0.035)))}; call(G.wood3_4626, undefined, t75636, uint32_t(2)); });
return undefined;
}
// function 148568
Value w5013(const Call& c) { (void)c;   const Value c2_37619 = c.fn->held_()[0];  const Value t75637 = listOf(c[0]); Value t_37647 = element(t75637, 0.0); Value q2_37648 = element(t75637, 2.0); 
return listed({t_37647, ({ const Value t75638 = get(c2_37619, NM(1340), SITE(48029)); truthy(t75638) ? t75638 : get(c2_37619, NM(889), SITE(48030)); }), q2_37648});
}
// stops 151959
Value f5283(Value c2_38498, Value d_38499) { 
const Value t78134 = c2_38498; needObject(t78134); Value P14_38500 = get(t78134, NM(614), SITE(49345)); Value G15_38501 = get(t78134, NM(404), SITE(49346)); bool v_38502 = equal(get(d_38499, NM(117), SITE(49347)), TX(4125)); double dead2_38504 = 1.6; Value X_38505 = (v_38502 ? add(get(G15_38501, NM(512), SITE(49348)), Value(0.35)) : add(get(G15_38501, NM(110), SITE(49349)), Value(0.1))); double len_38506 = 11.5;
return made(SHAPE(859), {Value(len_38506), listed({Value(0.6)}), Value((v_38502 ? dead2_38504 : (len_38506 - 0.2))), (v_38502 ? listed({Value(7.0)}) : Value(array())), Value(function(w5286, "view", 1, {Value(v_38502), G15_38501, P14_38500}, 2)), (v_38502 ? Value(array()) : listed({listed({Value(7.6), TX(4084), TX(4152)})})), ({ Arr* t78135 = array(3); t78135->push(listed({Value(dead2_38504), TX(1396), Value(5.0), Value(0.3)})); spread(t78135, (v_38502 ? Value(array()) : listed({listed({Value((dead2_38504 - 0.05)), TX(4149), Value(6.0), Value(0.4), Value((dead2_38504 + 0.9))}), listed({Value((dead2_38504 + 0.9)), TX(4150), Value(3.0), Value(0.5)}), listed({Value((dead2_38504 + 0.91)), TX(3682), Value(2.0), Value(0.5)})}))); t78135->push(listed({Value(4.5), TX(1117)})); Value{t78135}; }), Value(function(w5287, "at", 1, {G15_38501, Value(v_38502), X_38505, P14_38500, Value(dead2_38504), d_38499}, 0))});
}
Value w5283(const Call& c) { (void)c;  return Value(f5283(c[0], c[1])); }
// function 152268
Value w5393(const Call& c) { (void)c;   const Value c2_38814 = c.fn->held_()[0];  Value q2_38819 = c[0]; 
return Value(({ Value t78730 = get(q2_38819, NM(1), SITE(49763)); equal(t78730, ({ Value t78728; t78728 = ({ const Value t78729 = c2_38814; if (t78729.none()) goto L78727; get(t78729, NM(1), SITE(49764)); }); L78727: t78728; })); }));
}
// function 152538
Value w5430(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39024 = c.fn->held_()[0]; const Value y_39025 = c.fn->held_()[1]; const double u_39023 = num(c.fn->held_()[2]); const Value t_39022 = c.fn->held_()[3]; const Value f3_39026 = c.fn->held_()[4];  Value p_39028 = c[0]; 
(void)({ const Value t79060[] = {p_39028, x_39024, y_39025, Value((0.5 + (0.5 * u_39023)))}; call(G.caliper_1345, undefined, t79060, uint32_t(4)); });
if (less(t_39022, Value(1.4), 1)) {
for (Walk t79061(listed({Value(0.0), Value(1.0)})); t79061.next();) { Value n3_39029 = t79061.now();
(void)({ const Value t79062 = p_39028; ({ const Value t79063[] = {Value(({ double t79065 = (num(x_39024) - 0.02); (t79065 + ({ double t79064 = (num(n3_39029) * 0.07); (t79064 * num(add(Value(1.0), f3_39026))); })); })), ({ const Value t79066[] = {Value((num(y_39025) - 0.04)), Value(0.0), Value((num(f3_39026) * num(f3_39026)))}; call(G.mix27_4827, undefined, t79066, uint32_t(3)); }), Value(0.045), Value((less(f3_39026, Value(1.0), 0) ? 0.03 : 0.008)), TX(4248), Value(0.6)}; invoke(t79062, NM(108), SITE(49986), t79063, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t79067[] = {t_39022, Value(2.0), Value(2.6)}; call(G.on8_4832, undefined, t79067, uint32_t(3)); }))) {
(void)({ const Value t79068 = p_39028; ({ const Value t79069[] = {({ const Value t79070[] = {add(x_39024, Value(0.12)), Value((num(x_39024) - 0.02)), ({ const Value t79071[] = {t_39022, Value(2.0), Value(2.5)}; call(G.S21_4831, undefined, t79071, uint32_t(3)); })}; call(G.mix27_4827, undefined, t79070, uint32_t(3)); }), Value((num(y_39025) - 0.02)), Value(0.04), Value(0.045), TX(4249), Value(0.8)}; invoke(t79068, NM(108), SITE(49987), t79069, uint32_t(6)); }); });
}
return undefined;
}
// function 152689
Value w5471(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39165 = c.fn->held_()[0]; const Value hx7_39172 = c.fn->held_()[1]; const Value hy2_39171 = c.fn->held_()[2];  Value p_39173 = c[0]; 
if (truthy(({ const Value t79308[] = {t_39165, Value(0.75), Value(3.12)}; call(G.on8_4832, undefined, t79308, uint32_t(3)); }))) {
(void)({ const Value t79309 = p_39173; ({ const Value t79310[] = {Value((num(hx7_39172) - 0.02)), Value((num(hy2_39171) - 0.05)), Value(function(w5472, "", 1, {t_39165}, 2)), Value((less(t_39165, Value(2.1), 0) ? ({ double t79312 = (0.14 * std::sin((num(t_39165) * 16.0))); (t79312 * num(({ const Value t79311[] = {t_39165, Value(1.2), Value(1.4)}; call(G.S21_4831, undefined, t79311, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t79313[] = {t_39165, Value(2.05), Value(2.3)}; call(G.on8_4832, undefined, t79313, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_39165) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t79309, NM(410), SITE(50113), t79310, uint32_t(6)); }); });
}
return undefined;
}
// at 152794
Value w5495(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_39248 = c.fn->held_()[0]; const Value c2_39246 = c.fn->held_()[1]; const double mx_39250 = num(c.fn->held_()[2]); const Value wy_39249 = c.fn->held_()[3];  Value t_39251 = c[0]; 
Value arc2_39252 = ({ const Value t79437 = ({ const Value t79435[] = {t_39251, Value(0.5), Value(1.5)}; call(G.on8_4832, undefined, t79435, uint32_t(3)); }); truthy(t79437) ? t79437 : ({ const Value t79436[] = {t_39251, Value(1.8), Value(3.0)}; call(G.on8_4832, undefined, t79436, uint32_t(3)); }); }); double f3_39253 = (truthy(arc2_39252) ? (0.55 + (0.45 * std::fabs(({ double t79438 = std::sin((num(t_39251) * 91.0)); (t79438 * std::sin(((num(t_39251) * 57.0) + 1.0))); })))) : 0.0); Value wux_39254 = add(wx_39248, Value((0.2 * num(({ const Value t79439[] = {Value(((num(t_39251) - 0.5) / 2.5))}; call(G.clamp40_4828, undefined, t79439, uint32_t(1)); }))))); Value m3_39255 = ({ Value t79440 = get(c2_39246, NM(889), SITE(50191)); Value t79441 = listed({listed({Value(0.0), Value(mx_39250), TX(2123), made(SHAPE(938), {TX(4266), Value(1.0)})}), listed({Value(3.15), Value(mx_39250), TX(2123), made(SHAPE(938), {TX(4272), Value(1.0)})})}); f4980(t_39251, t79440, t79441, made(SHAPE(177), {Value(1.0)})); }); Value gr_39256 = ({ const Value t79442[] = {t_39251, Value(3.4), Value(4.3)}; call(G.on8_4832, undefined, t79442, uint32_t(3)); }); Value gx_39257 = ({ Value t79444 = add(wx_39248, Value(0.02)); add(t79444, Value((0.17 * num(({ const Value t79443[] = {t_39251, Value(3.4), Value(4.3)}; call(G.S21_4831, undefined, t79443, uint32_t(3)); }))))); }); double lift6_39258 = ({ double t79447 = (0.1 * (1.0 - num(({ const Value t79445[] = {t_39251, Value(3.15), Value(3.4)}; call(G.S21_4831, undefined, t79445, uint32_t(3)); })))); (t79447 + (0.12 * num(({ const Value t79446[] = {t_39251, Value(4.3), Value(4.5)}; call(G.S21_4831, undefined, t79446, uint32_t(3)); })))); });
if (less(t_39251, Value(3.15), 0)) {
(void)({ double t79449 = (num(wux_39254) - 0.16); f4981(m3_39255, Value(t79449), ({ Value t79448 = add(wy_39249, Value(0.05)); add(t79448, Value((0.008 * std::sin((num(t_39251) * 21.0))))); }), undefined); });
} else {
(void)({ double t79450 = (num(gx_39257) - 0.19); Value t79451 = add(add(wy_39249, Value(0.1)), Value(lift6_39258)); f4981(m3_39255, Value(t79450), t79451, made(SHAPE(900), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(942), {Value(object()), listed({m3_39255}), listed({Value(function(w5496, "", 1, {wx_39248, wy_39249, t_39251, wux_39254, arc2_39252, gx_39257}, 2))}), made(SHAPE(941), {wux_39254, wy_39249, Value(f3_39253)}), gr_39256, Value(function(w5497, "fx", 3, {arc2_39252, wux_39254, wy_39249, t_39251, gr_39256, gx_39257}, 2))});
}
// sold 155380
Value f5566(Value c2_39601, Value d_39602) { Globals& G = *now_; 
const Value t80065 = c2_39601; needObject(t80065); Value P14_39603 = get(t80065, NM(614), SITE(50644)); Value G15_39604 = get(t80065, NM(404), SITE(50645)); Value a2_39605 = ({ const Value t80066[] = {P14_39603}; call(G.spot4_4927, undefined, t80066, uint32_t(1)); }); bool dealer2_39606 = equal(get(d_39602, NM(889), SITE(50646)), TX(4322)); Value b_39607 = (dealer2_39606 ? TX(4322) : (equal(get(d_39602, NM(889), SITE(50647)), TX(711)) ? TX(4169) : TX(3092))); Value f3_39608 = get(G15_39604, NM(336), SITE(50648)); Value z_39609 = ({ const Value t80067[] = {b_39607, add(a2_39605, Value(0.2))}; construct(G.Way2_4614, t80067, uint32_t(2)); }); Value X_39610 = add(({ Value t80068 = get(f3_39608, NM(0), SITE(50649)); add(t80068, get(f3_39608, NM(108), SITE(50650))); }), Value(0.2));
(void)({ const Value t80075 = ({ const Value t80073 = ({ const Value t80071 = ({ const Value t80069 = z_39609; ({ const Value t80070[] = {Value((-1.0))}; invoke(t80069, NM(625), SITE(50651), t80070, uint32_t(1)); }); }); ({ const Value t80072[] = {TX(752), Value(0.8)}; invoke(t80071, NM(902), SITE(50652), t80072, uint32_t(2)); }); }); ({ const Value t80074[] = {X_39610, Value(1.1)}; invoke(t80073, NM(898), SITE(50653), t80074, uint32_t(2)); }); }); ({ const Value t80076[] = {Value((-1.0))}; invoke(t80075, NM(625), SITE(50654), t80076, uint32_t(1)); }); });
Value kick_39611 = add(get(z_39609, NM(104), SITE(50655)), Value(0.45));
(void)({ const Value t80083 = ({ const Value t80081 = ({ const Value t80079 = ({ const Value t80077 = z_39609; ({ const Value t80078[] = {TX(755), Value(1.1)}; invoke(t80077, NM(902), SITE(50656), t80078, uint32_t(2)); }); }); ({ const Value t80080[] = {(dealer2_39606 ? TX(910) : TX(779)), Value(2.0), (dealer2_39606 ? made(SHAPE(98), {TX(84)}) : Value(object()))}; invoke(t80079, NM(902), SITE(50657), t80080, uint32_t(3)); }); }); ({ const Value t80082[] = {a2_39605, Value(1.2)}; invoke(t80081, NM(898), SITE(50658), t80082, uint32_t(2)); }); }); ({ const Value t80084[] = {Value(1.0)}; invoke(t80083, NM(625), SITE(50659), t80084, uint32_t(1)); }); });
Value t1_39612 = add(get(z_39609, NM(104), SITE(50660)), Value(1.6));
(void)({ const Value t80087 = ({ const Value t80085 = z_39609; ({ const Value t80086[] = {TX(48), Value(1.2)}; invoke(t80085, NM(902), SITE(50661), t80086, uint32_t(2)); }); }); ({ const Value t80088[] = {TX(51), Value(5.4)}; invoke(t80087, NM(902), SITE(50662), t80088, uint32_t(2)); }); });
Value t2_39613 = add(t1_39612, Value(3.4)); bool back4_39614 = equal(get(d_39602, NM(889), SITE(50663)), TX(3648)); Value len0_39615 = get(z_39609, NM(104), SITE(50664));
(void)({ const Value t80094 = ({ const Value t80091 = ({ const Value t80089 = z_39609; ({ const Value t80090[] = {Value((-1.0))}; invoke(t80089, NM(625), SITE(50665), t80090, uint32_t(1)); }); }); ({ const Value t80092[] = {(truthy(({ const Value t80093[] = {G15_39604}; call(G.pushed2_4932, undefined, t80093, uint32_t(1)); })) ? Value((num(get(get(G15_39604, NM(336), SITE(50666)), NM(0), SITE(50667))) - 0.25)) : get(G15_39604, NM(110), SITE(50668))), Value(1.6)}; invoke(t80091, NM(898), SITE(50669), t80092, uint32_t(2)); }); }); ({ const Value t80095[] = {Value(1.0)}; invoke(t80094, NM(65), SITE(50670), t80095, uint32_t(1)); }); });
Value go4_39616 = add(get(z_39609, NM(104), SITE(50671)), Value(0.4)); Value len_39617 = add(go4_39616, Value(3.4)); Value foot7_39618 = ({ const Value t80096[] = {G15_39604}; call(G.pushed2_4932, undefined, t80096, uint32_t(1)); }); bool girls_39619 = (equal(get(d_39602, NM(889), SITE(50672)), TX(711)) && !truthy(foot7_39618)); Value line8_39620 = ({ Value t80097 = made(SHAPE(967), {TX(4323), TX(4324), TX(4325), TX(4326)}); element(t80097, get(d_39602, NM(889), SITE(50673))); });
return made(SHAPE(965), {len_39617, ({ const Value t80098[] = {P14_39603, G15_39604}; call(G.look5_4928, undefined, t80098, uint32_t(2)); }), (girls_39619 ? listed({add(kick_39611, Value(2.2))}) : (truthy(foot7_39618) ? null : listed({add(go4_39616, Value(0.1))}))), Value((truthy(foot7_39618) ? 0.0 : (num(len_39617) - 0.1))), ({ Arr* t80099 = array(2); t80099->push(listed({(back4_39614 ? add(t1_39612, Value(0.9)) : add(kick_39611, Value(0.5))), b_39607, line8_39620})); spread(t80099, (equal(get(d_39602, NM(889), SITE(50674)), TX(711)) ? listed({listed({add(kick_39611, Value(3.6)), TX(711), TX(4327)})}) : (dealer2_39606 ? listed({listed({add(t1_39612, Value(1.2)), b_39607, TX(4328)})}) : Value(array())))); Value{t80099}; }), ({ Arr* t80100 = array(4); t80100->push(listed({kick_39611, TX(4162), Value(0.0), Value(0.6)})); t80100->push(listed({t1_39612, TX(683), Value(2.0), Value(0.7)})); t80100->push(listed({t2_39613, TX(941), Value(0.0), Value(0.7)})); spread(t80100, (truthy(foot7_39618) ? Value(array()) : listed({listed({get(z_39609, NM(104), SITE(50675)), TX(1056), Value(0.0), Value(0.4)})}))); Value{t80100}; }), Value(function(w5567, "at", 1, {G15_39604, go4_39616, z_39609, a2_39605, t1_39612, kick_39611, t2_39613, Value(back4_39614), Value(dealer2_39606), len0_39615, d_39602, f3_39608, Value(girls_39619), foot7_39618, b_39607, P14_39603}, 0))});
}
// text 162545
Value f5711(Value el2_40076, Value s2_40077) { 
if (!equal(get(get(el2_40076, NM(2256), SITE(52064)), NM(64), SITE(52065)), s2_40077)) {
{
(void)({ const Value t81515 = s2_40077; set(get(el2_40076, NM(2256), SITE(52066)), NM(64), t81515, SITE(52067)); t81515; });
(void)({ const Value t81516 = s2_40077; set(el2_40076, NM(2205), t81516, SITE(52068)); t81516; });
(void)({ const Value t81517 = el2_40076; ({ const Value t81518[] = {({ const Value t81519 = global(NM(31), SITE(52069)); ({ const Value t81520[] = {TX(4558)}; invoke(t81519, NM(604), SITE(52070), t81520, uint32_t(1)); }); })}; invoke(t81517, NM(2241), SITE(52071), t81518, uint32_t(1)); }); });
}
}
return undefined;
}
// free3 162589
Value f5713(Value t_40086) { Globals& G = *now_; 
if (equal(get(G.S36_5175, NM(1000), SITE(52102)), TX(2631))) {
{
(void)({ Value t81543 = G.ck_5381; ({ const Value t81542 = ({ const Value t81541 = TX(26); set(G.cs_5382, NM(2205), t81541, SITE(52103)); t81541; }); set(t81543, NM(2205), t81542, SITE(52104)); t81542; }); });
return undefined;
}
}
if (equal(get(G.S36_5175, NM(1000), SITE(52105)), TX(2185))) {
{
Value b_40087 = get(G.stage_5168, NM(1943), SITE(52106));
(void)({ Value t81547 = G.ck_5381; ({ const Value t81546 = (truthy(b_40087) ? glue({({ const Value t81544 = G.U_107; ({ const Value t81545[] = {TX(4384), element(element(b_40087, 0.0), 1.0)}; invoke(t81544, NM(64), SITE(52107), t81545, uint32_t(2)); }); }), TX(3144), element(element(b_40087, 0.0), 0.0)}) : TX(26)); set(t81547, NM(2205), t81546, SITE(52108)); t81546; }); });
(void)({ Value t81551 = G.cs_5382; ({ const Value t81550 = (truthy(b_40087) ? glue({({ const Value t81548 = G.U_107; ({ const Value t81549[] = {TX(4245), element(element(b_40087, 1.0), 1.0)}; invoke(t81548, NM(64), SITE(52109), t81549, uint32_t(2)); }); }), TX(3144), element(element(b_40087, 1.0), 0.0)}) : TX(26)); set(t81551, NM(2205), t81550, SITE(52110)); t81550; }); });
return undefined;
}
}
(void)({ Value t81556 = G.ck_5381; ({ const Value t81555 = (!looseEqual(get(G.trip2_5383, NM(919), SITE(52114)), null) ? ({ Value t81554 = ({ const Value t81552 = get(G.trip2_5383, NM(919), SITE(52111)); ({ const Value t81553[] = {Value(2.0)}; invoke(t81552, NM(157), SITE(52112), t81553, uint32_t(1)); }); }); add(t81554, glue({TX(4564), Value((less(get(G.U_107, NM(117), SITE(52113)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(26)); set(t81556, NM(2205), t81555, SITE(52115)); t81555; }); });
(void)({ Value t81560 = G.cs_5382; ({ const Value t81559 = (less(get(G.trip2_5383, NM(38), SITE(52119)), Value(1.0), 1) ? glue({TX(4565), ({ const Value t81557 = G.U_107; ({ const Value t81558[] = {get(G.trip2_5383, NM(38), SITE(52116))}; invoke(t81557, NM(150), SITE(52117), t81558, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(52118))}) : TX(26)); set(t81560, NM(2205), t81559, SITE(52120)); t81559; }); });
return undefined;
}
// function 12
Value w5731(const Call& c) { (void)c;   const Value no_40161 = c.fn->held_()[0];   
return made(SHAPE(1016), {Value(false), no_40161, no_40161});
}
// mid 28
Value w5736(const Call& c) { Globals& G = *now_; (void)c;     Value l_40165 = c[0]; Value f3_40166 = c[1]; 
if (!truthy(lengthOf(l_40165, SITE(52886)))) {
return Value(0.0);
}
Value a2_40167 = ({ const Value t82176 = ({ const Value t82175 = l_40165; invoke(t82175, NM(197), SITE(52887), nullptr, uint32_t(0)); }); ({ const Value t82177[] = {Value(function(w5737, "", 2, {}, 2))}; invoke(t82176, NM(21), SITE(52888), t82177, uint32_t(1)); }); });
return ({ const Value t82178[] = {element(a2_40167, ({ double t82179 = (num(lengthOf(a2_40167, SITE(52889))) - 1.0); Jmin(t82179, double(i32((num(lengthOf(a2_40167, SITE(52890))) * num(f3_40166))) | i32(0.0))); }))}; call(G.r1_9, undefined, t82178, uint32_t(1)); });
}
// function 85
Value w5746(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_40180 = c[0]; 
return ({ const Value t82276 = self; ({ const Value t82277[] = {TX(4656), t_40180}; invoke(t82276, NM(2350), SITE(52978), t82277, uint32_t(2)); }); });
}
// start 143
Value w5760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_40197 = c[0]; 
if (!truthy(get(self, NM(81), SITE(53035)))) {
return undefined;
}
Value t_40198 = ({ const Value t82345 = ({ const Value t82344 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(2356), t82344, SITE(53036)); t82344; }); set(self, NM(1119), t82345, SITE(53037)); t82345; }); double gap3_40199 = (truthy(get(self, NM(1252), SITE(53039))) ? (num(ts_40197) - num(get(self, NM(1252), SITE(53038)))) : 0.0);
(void)({ const Value t82346 = ts_40197; set(self, NM(1252), t82346, SITE(53040)); t82346; });
(void)({ const Value t82347 = Value(object()); set(self, NM(584), t82347, SITE(53041)); t82347; });
if (truthy(get(self, NM(2357), SITE(53042)))) {
{
const Value t82348 = get(self, NM(2357), SITE(53043)); needObject(t82348); Value g_40200 = get(t82348, NM(201), SITE(53044)); Value s2_40201 = get(t82348, NM(64), SITE(53045));
{ try {
if (({ Value t82352 = ({ const Value t82350 = g_40200; ({ const Value t82351[] = {s2_40201, get(g_40200, NM(2358), SITE(53046))}; invoke(t82350, NM(2359), SITE(53047), t82351, uint32_t(2)); }); }); !equal(t82352, get(g_40200, NM(2360), SITE(53048))); })) {
({ const Value t82353 = self; const Value t82355 = get(t82353, NM(1367), SITE(53049)); const double t82356 = (num(t82355) + 1.0); set(t82353, NM(1367), Value(t82356), SITE(53050)); t82356; });
}
(void)({ const Value t82357 = g_40200; ({ const Value t82358[] = {s2_40201}; invoke(t82357, NM(2361), SITE(53051), t82358, uint32_t(1)); }); });
}
 catch (Thrown& t82349) { (void)t82349; 
} }
(void)({ const Value t82359 = null; set(self, NM(2357), t82359, SITE(53052)); t82359; });
}
}
if ((((gap3_40199 > 0.0) && (gap3_40199 < 60000.0)) && !truthy(get(global(NM(31), SITE(53053)), NM(931), SITE(53054))))) {
{
(void)({ const Value t82360 = get(self, NM(1287), SITE(53055)); ({ const Value t82361[] = {Value(gap3_40199)}; invoke(t82360, NM(5), SITE(53056), t82361, uint32_t(1)); }); });
if ((gap3_40199 > 250.0)) {
(void)({ const Value t82362 = self; ({ const Value t82363[] = {TX(4672), made(SHAPE(1020), {Value(Jround(gap3_40199)), get(self, NM(1181), SITE(53057))})}; invoke(t82362, NM(1934), SITE(53058), t82363, uint32_t(2)); }); });
} else {
if (((gap3_40199 > 28.0) && less(lengthOf(get(self, NM(503), SITE(53059)), SITE(53060)), Value(12.0), 0))) {
(void)({ const Value t82364 = get(self, NM(503), SITE(53061)); ({ const Value t82365[] = {({ Arr* t82366 = array(2); t82366->push(Value(Jround(gap3_40199))); spread(t82366, ({ const Value t82367 = get(self, NM(1181), SITE(53062)); truthy(t82367) ? t82367 : Value(array()); })); Value{t82366}; })}; invoke(t82364, NM(5), SITE(53063), t82365, uint32_t(1)); }); });
}
}
}
}
(void)({ t_40198; undefined; });
return undefined;
}
// chip 1408
Value w5882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_40833 = c[0]; 
Value F6_40834 = (truthy(({ const Value t83815 = on13_40833; !truthy(t83815) ? t83815 : get(self, NM(30), SITE(54321)); })) ? call(G.chip_127, undefined, nullptr, uint32_t(0)) : null); Value has8_40835 = (equal(({ Value t83817; t83817 = ({ const Value t83818 = get(G.CHIP_126, NM(255), SITE(54323)); if (t83818.none()) goto L83816; get(t83818, NM(2086), SITE(54324)); }); L83816: t83817; }), self) ? get(G.CHIP_126, NM(255), SITE(54322)) : null);
if (equal(F6_40834, has8_40835)) {
return undefined;
}
if (truthy(has8_40835)) {
{
(void)({ const Value t83819 = get(has8_40835, NM(609), SITE(54325)); ({ const Value t83820[] = {get(self, NM(74), SITE(54326))}; invoke(t83819, NM(2436), SITE(54327), t83820, uint32_t(1)); }); });
(void)({ const Value t83821 = get(self, NM(783), SITE(54328)); ({ const Value t83822[] = {get(has8_40835, NM(609), SITE(54329))}; invoke(t83821, NM(2437), SITE(54330), t83822, uint32_t(1)); }); });
(void)({ const Value t83823 = get(self, NM(74), SITE(54331)); set(self, NM(298), t83823, SITE(54332)); t83823; });
(void)({ const Value t83826 = ({ const Value t83824 = get(self, NM(298), SITE(54333)); ({ const Value t83825[] = {TX(311), get(self, NM(768), SITE(54334))}; invoke(t83824, NM(605), SITE(54335), t83825, uint32_t(2)); }); }); set(self, NM(0), t83826, SITE(54336)); t83826; });
(void)({ const Value t83827 = null; set(has8_40835, NM(2086), t83827, SITE(54337)); t83827; });
(void)({ Value t83830 = get(has8_40835, NM(609), SITE(54340)); ({ const double t83829 = ({ const double t83828 = 1.0; set(get(has8_40835, NM(609), SITE(54338)), NM(344), Value(t83828), SITE(54339)); t83828; }); set(t83830, NM(51), Value(t83829), SITE(54341)); t83829; }); });
(void)({ const Value t83831 = null; set(self, NM(74), t83831, SITE(54342)); t83831; });
(void)({ const bool t83832 = true; set(self, NM(2260), Value(t83832), SITE(54343)); t83832; });
return undefined;
}
}
if (truthy(get(F6_40834, NM(2086), SITE(54344)))) {
(void)({ const Value t83833 = get(F6_40834, NM(2086), SITE(54345)); ({ const Value t83834[] = {Value(false)}; invoke(t83833, NM(2310), SITE(54346), t83834, uint32_t(1)); }); });
}
Value o_40836 = ({ const Value t83835 = get(self, NM(298), SITE(54347)); set(self, NM(74), t83835, SITE(54348)); t83835; }); Value c2_40837 = get(F6_40834, NM(609), SITE(54349));
for (Walk t83836(({ Arr* t83837 = array(1); spread(t83837, get(c2_40837, NM(2438), SITE(54350))); Value{t83837}; })); t83836.next();) { Value a2_40838 = t83836.now();
if (!truthy(({ const Value t83838 = listed({TX(4695), TX(4696)}); ({ const Value t83839[] = {get(a2_40838, NM(18), SITE(54351))}; invoke(t83838, NM(249), SITE(54352), t83839, uint32_t(1)); }); }))) {
(void)({ const Value t83840 = c2_40837; ({ const Value t83841[] = {get(a2_40838, NM(18), SITE(54353))}; invoke(t83840, NM(2439), SITE(54354), t83841, uint32_t(1)); }); });
}
}
for (Walk t83842(get(o_40836, NM(2438), SITE(54355))); t83842.next();) { Value a2_40839 = t83842.now();
if (!truthy(({ const Value t83843 = listed({TX(4695), TX(4696)}); ({ const Value t83844[] = {get(a2_40839, NM(18), SITE(54356))}; invoke(t83843, NM(249), SITE(54357), t83844, uint32_t(1)); }); }))) {
(void)({ const Value t83845 = c2_40837; ({ const Value t83846[] = {get(a2_40839, NM(18), SITE(54358)), get(a2_40839, NM(475), SITE(54359))}; invoke(t83845, NM(2249), SITE(54360), t83846, uint32_t(2)); }); });
}
}
(void)({ const Value t83847 = self; set(F6_40834, NM(2086), t83847, SITE(54361)); t83847; });
(void)({ const Value t83848 = c2_40837; set(self, NM(298), t83848, SITE(54362)); t83848; });
(void)({ const Value t83849 = get(F6_40834, NM(1258), SITE(54363)); set(self, NM(0), t83849, SITE(54364)); t83849; });
(void)({ const Value t83850 = o_40836; ({ const Value t83851[] = {c2_40837}; invoke(t83850, NM(2436), SITE(54365), t83851, uint32_t(1)); }); });
(void)({ const double t83853 = ({ const double t83852 = 1.0; set(o_40836, NM(344), Value(t83852), SITE(54366)); t83852; }); set(o_40836, NM(51), Value(t83853), SITE(54367)); t83853; });
(void)({ const Value t83854 = get(self, NM(783), SITE(54368)); ({ const Value t83855[] = {c2_40837}; invoke(t83854, NM(2434), SITE(54369), t83855, uint32_t(1)); }); });
(void)({ const bool t83856 = true; set(self, NM(2260), Value(t83856), SITE(54370)); t83856; });
return undefined;
}
// constructor 1694
Value w5919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_40973 = c[0]; 
(void)({ const Value t84131 = ({ const Value t84130[] = {el2_40973}; construct(G.Surface_130, t84130, uint32_t(1)); }); set(self, NM(64), t84131, SITE(54641)); t84131; });
(void)({ const Value t84132 = null; set(self, NM(2202), t84132, SITE(54642)); t84132; });
(void)({ const Value t84133 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t84133, SITE(54643)); t84133; });
return self;
}
// function 3367
Value w6085(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value p_42000 = c.fn->held_()[2]; const Value N8_42005 = c.fn->held_()[3];  const Value t86658 = listOf(c[0]); Value f3_42008 = element(t86658, 0.0); Value i_42009 = element(t86658, 1.0); Value d_42010 = element(t86658, 2.0); 
const Value t86659 = listOf(element(get(self, NM(1135), SITE(56260)), i_42009)); Value X_42011 = element(t86659, 0.0); Value y_42012 = element(t86659, 1.0); Value w_42013 = ({ const Value t86660[] = {Value((num(d_42010) * (130.0 - (80.0 * num(({ const Value t86661[] = {f3_42008, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86661, uint32_t(3)); }))))))}; call(clk2_41242, undefined, t86660, uint32_t(1)); });
(void)({ const Value t86662 = p_42000; ({ const Value t86663[] = {N8_42005, Value(2.0), add(X_42011, Value((std::cos(num(w_42013)) * 5.0))), add(y_42012, Value((std::sin(num(w_42013)) * 5.0))), add(X_42011, Value((std::cos(num(w_42013)) * 23.0))), add(y_42012, Value((std::sin(num(w_42013)) * 23.0)))}; invoke(t86662, NM(204), SITE(56261), t86663, uint32_t(6)); }); });
return undefined;
}
// live 3796
Value w6123(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_42279 = c[0]; Value S37_42280 = c[1]; Value D9_42281 = c[2]; Value v_42282 = c[3]; 
Value t_42283 = get(v_42282, NM(104), SITE(56616)); Value N8_42284 = TX(5359); Value hub2_42285 = TX(1692);
(void)({ const Value t87303 = listed({({ const Value t87301[] = {t_42283, D9_42281}; call(fuel2_41248, undefined, t87301, uint32_t(2)); }), ({ const Value t87302[] = {t_42283}; call(water5_41247, undefined, t87302, uint32_t(1)); })}); ({ const Value t87304[] = {Value(function(w6124, "", 2, {p_42279, clk2_41242, clamp51_41244, N8_42284, hub2_42285, self}, 2))}; invoke(t87303, NM(12), SITE(56617), t87304, uint32_t(1)); }); });
(void)({ const Value t87310 = listed({listed({TX(5132), ({ const Value t87305 = get(v_42282, NM(81), SITE(56618)); !truthy(t87305) ? t87305 : Value(!truthy(get(t_42283, NM(2211), SITE(56619)))); })}), listed({TX(5132), ({ const Value t87308 = ({ const Value t87306 = get(v_42282, NM(81), SITE(56620)); !truthy(t87306) ? t87306 : get(t_42283, NM(2211), SITE(56621)); }); !truthy(t87308) ? t87308 : Value(less(({ const Value t87307 = get(t_42283, NM(2453), SITE(56622)); truthy(t87307) ? t87307 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87309 = get(v_42282, NM(81), SITE(56623)); !truthy(t87309) ? t87309 : Value(!!truthy(get(t_42283, NM(2478), SITE(56624)))); })}), listed({TX(5132), Value(!!truthy(get(t_42283, NM(527), SITE(56625))))})}); ({ const Value t87311[] = {Value(function(w6125, "", 2, {p_42279}, 2))}; invoke(t87310, NM(12), SITE(56626), t87311, uint32_t(1)); }); });
(void)f5979(p_42279, get(v_42282, NM(879), SITE(56627)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87312 = p_42279; ({ const Value t87313[] = {get(v_42282, NM(57), SITE(56628)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t87314 = v_42282; ({ const Value t87315[] = {TX(5344), TX(5143)}; invoke(t87314, NM(205), SITE(56629), t87315, uint32_t(2)); }); }), ({ Obj* t87316 = object(2); copyInto(t87316, SANS3_41255); t87316->put(NM(2435), Value(14.0)); Value{t87316}; })}; invoke(t87312, NM(2464), SITE(56630), t87313, uint32_t(6)); }); });
for (Walk t87317(listed({listed({Value((-54.0)), ({ const Value t87319[] = {Value(((-112.0) + (224.0 * num(f5984(v_42282, f5980(D9_42281), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87319, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t87320 = p_42279; ({ const Value t87321[] = {S37_42280, get(v_42282, NM(28), SITE(56631))}; invoke(t87320, NM(1369), SITE(56632), t87321, uint32_t(2)); }); })})})); t87317.next();) { const Value t87318 = listOf(t87317.now()); Value X_42294 = element(t87318, 0.0); Value w_42295 = element(t87318, 1.0);
{
(void)({ const Value t87322 = p_42279; ({ const Value t87323[] = {X_42294, Value(12.0), w_42295, TX(4866), Value(48.0), Value(3.0), N8_42284, Value(0.0)}; invoke(t87322, NM(527), SITE(56633), t87323, uint32_t(8)); }); });
(void)({ const Value t87324 = p_42279; ({ const Value t87325[] = {X_42294, Value(12.0), Value(10.0), hub2_42285}; invoke(t87324, NM(215), SITE(56634), t87325, uint32_t(4)); }); });
(void)({ const Value t87326 = p_42279; ({ const Value t87327[] = {X_42294, Value(12.0), Value(10.0), Value(0.8), TX(5360)}; invoke(t87326, NM(313), SITE(56635), t87327, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3895
Value w6134(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42330 = c.fn->held_()[1]; const Value W8_42333 = c.fn->held_()[2]; const Value dim10_42335 = c.fn->held_()[3];  const Value t87459 = listOf(c[0]); Value X_42345 = element(t87459, 0.0); Value y_42346 = element(t87459, 1.0); Value i_42347 = c[1]; 
{ double k_42348 = 0.0;
for (; (k_42348 <= 4.0); (k_42348 = (k_42348 + 1.0))) {
{
Value w_42349 = ({ const Value t87461[] = {Value(((-52.0) + (k_42348 * 26.0)))}; call(clk2_41242, undefined, t87461, uint32_t(1)); }); double c2_42350 = std::cos(num(w_42349)); double s2_42351 = std::sin(num(w_42349));
(void)({ const Value t87462 = p_42330; ({ const Value t87463[] = {((truthy(i_42347) ? (k_42348 == 0.0) : (k_42348 == 4.0)) ? TX(5378) : W8_42333), Value((truthy(Jmod(k_42348, 2.0)) ? 1.0 : 2.0)), add(X_42345, Value((c2_42350 * 24.0))), add(add(y_42346, Value(5.0)), Value((s2_42351 * 24.0))), add(X_42345, Value((c2_42350 * 18.5))), add(add(y_42346, Value(5.0)), Value((s2_42351 * 18.5)))}; invoke(t87462, NM(204), SITE(56709), t87463, uint32_t(6)); }); });
}
} }
(void)({ const Value t87464 = p_42330; ({ const Value t87465[] = {(truthy(i_42347) ? TX(4791) : TX(4794)), X_42345, add(y_42346, Value(17.0)), Value(6.0), dim10_42335}; invoke(t87464, NM(570), SITE(56710), t87465, uint32_t(5)); }); });
return undefined;
}
// back 5260
Value w6220(const Call& c) { Globals& G = *now_; (void)c;     Value p_42916 = c[0]; Value S37_42917 = c[1]; 
Value H6_42918 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t88489 = p_42916; ({ const Value t88490[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1525), TX(5446), Value(1.2)}; invoke(t88489, NM(250), SITE(57384), t88490, uint32_t(5)); }); });
(void)({ const Value t88491 = p_42916; ({ const Value t88492[] = {H6_42918, Value(10.0), ({ const Value t88493 = p_42916; ({ const Value t88494[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(212), TX(1521), TX(5447)}; invoke(t88493, NM(1043), SITE(57385), t88494, uint32_t(7)); }); }), TX(4086), Value(1.4)}; invoke(t88491, NM(250), SITE(57386), t88492, uint32_t(5)); }); });
(void)({ const Value t88495 = p_42916; ({ const Value t88496[] = {({ const Value t88497 = H6_42918; ({ const Value t88498[] = {Value(function(w6221, "", 2, {}, 2))}; invoke(t88497, NM(41), SITE(57387), t88498, uint32_t(1)); }); }), Value(9.0), ({ const Value t88499 = p_42916; ({ const Value t88500[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1516), TX(1525)}; invoke(t88499, NM(1043), SITE(57388), t88500, uint32_t(6)); }); }), TX(2381)}; invoke(t88495, NM(250), SITE(57389), t88496, uint32_t(4)); }); });
(void)({ const Value t88501 = p_42916; ({ const Value t88502[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t88503 = p_42916; ({ const Value t88504[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t88503, NM(1667), SITE(57390), t88504, uint32_t(3)); }); })}; invoke(t88501, NM(215), SITE(57391), t88502, uint32_t(4)); }); });
(void)({ const Value t88505 = p_42916; ({ const Value t88506[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5016)}; invoke(t88505, NM(215), SITE(57392), t88506, uint32_t(4)); }); });
(void)({ const Value t88507 = p_42916; ({ const Value t88508[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5448), TX(1439)}; invoke(t88507, NM(661), SITE(57393), t88508, uint32_t(5)); }); });
(void)({ const Value t88509 = p_42916; ({ const Value t88510[] = {S37_42917, Value(81.0), made(SHAPE(1067), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5449), TX(5450), TX(5451)}), TX(5452)})}; invoke(t88509, NM(2465), SITE(57394), t88510, uint32_t(3)); }); });
(void)({ const Value t88511 = p_42916; ({ const Value t88512[] = {S37_42917, get(S37_42917, NM(1079), SITE(57395)), get(S37_42917, NM(260), SITE(57396)), Value(82.4), Value(2.6), TX(5452)}; invoke(t88511, NM(881), SITE(57397), t88512, uint32_t(6)); }); });
(void)({ const Value t88513 = p_42916; ({ const Value t88514[] = {S37_42917, Value(56.0), Value(14.0), TX(5449), made(SHAPE(1068), {made(SHAPE(1042), {Value(0.7), Value(0.13), Value(0.62)}), TX(1440)})}; invoke(t88513, NM(2466), SITE(57398), t88514, uint32_t(5)); }); });
(void)({ const Value t88515 = p_42916; ({ const Value t88516[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5453)}; invoke(t88515, NM(313), SITE(57399), t88516, uint32_t(5)); }); });
(void)({ const Value t88517 = p_42916; ({ const Value t88518[] = {add(TX(5081), get(S37_42917, NM(2467), SITE(57400))), Value((-40.0)), Value(24.5), Value(7.6), TX(5450), made(SHAPE(1071), {Value(44.0)})}; invoke(t88517, NM(570), SITE(57401), t88518, uint32_t(6)); }); });
(void)({ const Value t88519 = p_42916; ({ const Value t88520[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5454), TX(5455)}; invoke(t88519, NM(212), SITE(57402), t88520, uint32_t(7)); }); });
(void)({ const Value t88521 = p_42916; ({ const Value t88522[] = {TX(5456), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t88521, NM(204), SITE(57403), t88522, uint32_t(6)); }); });
for (Walk t88523(({ const Value t88525 = listed({TX(5457), TX(3581), TX(4792), TX(4791)}); invoke(t88525, NM(3), SITE(57404), nullptr, uint32_t(0)); })); t88523.next();) { const Value t88524 = listOf(t88523.now()); Value i_42921 = element(t88524, 0.0); Value n3_42922 = element(t88524, 1.0);
{
double x_42923 = (64.0 + (double(i32(num(i_42921)) & i32(1.0)) * 40.0)); double y_42924 = ((-56.0) + (double(i32(num(i_42921)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t88526 = p_42916; ({ const Value t88527[] = {Value(x_42923), Value(y_42924), Value(36.0), Value(42.0), Value(4.0), ({ const Value t88528 = p_42916; ({ const Value t88529[] = {Value(x_42923), Value((y_42924 + 20.0)), Value(26.0)}; invoke(t88528, NM(1667), SITE(57405), t88529, uint32_t(3)); }); })}; invoke(t88526, NM(212), SITE(57406), t88527, uint32_t(6)); }); });
(void)({ const Value t88530 = p_42916; ({ const Value t88531[] = {Value((x_42923 + 1.6)), Value((y_42924 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5458)}; invoke(t88530, NM(212), SITE(57407), t88531, uint32_t(6)); }); });
{ double k_42925 = 0.0;
for (; (k_42925 <= 4.0); (k_42925 = (k_42925 + 1.0))) {
{
Value a2_42926 = ({ const Value t88533[] = {Value(((-58.0) + (k_42925 * 29.0)))}; call(G.clk_170, undefined, t88533, uint32_t(1)); }); double c2_42927 = std::cos(num(a2_42926)); double q2_42928 = std::sin(num(a2_42926));
(void)({ const Value t88534 = p_42916; ({ const Value t88535[] = {(((!equal(i_42921, Value(3.0)) && (k_42925 == 4.0)) || (equal(i_42921, Value(3.0)) && !truthy(k_42925))) ? TX(1440) : TX(5449)), Value((truthy(Jmod(k_42925, 2.0)) ? 1.0 : 2.0)), Value(((x_42923 + 18.0) + (c2_42927 * 18.0))), Value(((y_42924 + 25.0) + (q2_42928 * 18.0))), Value(((x_42923 + 18.0) + (c2_42927 * 13.5))), Value(((y_42924 + 25.0) + (q2_42928 * 13.5)))}; invoke(t88534, NM(204), SITE(57408), t88535, uint32_t(6)); }); });
}
} }
(void)({ const Value t88536 = p_42916; ({ const Value t88537[] = {n3_42922, Value((x_42923 + 18.0)), Value((y_42924 + 34.5)), Value(7.4), TX(5450), made(SHAPE(1079), {Value(6.0), Value(27.0)})}; invoke(t88536, NM(570), SITE(57409), t88537, uint32_t(6)); }); });
}
}
return undefined;
}
// unit 7114
Value w6391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_107, NM(97), SITE(59157));
}
// clip 8912
Value w6473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_44106 = restArgs(c, 0); 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t91923 = get(G.P_287, NM(262), SITE(59732)); ({ const Value t91924[] = {self, l_44106}; invoke(t91923, NM(1641), SITE(59733), t91924, uint32_t(2)); }); });
return undefined;
}
// r 9143
Value f6494(double n3_44172, Value sd_44165, Value i_44162, Value t_44163) { Globals& G = *now_; 
return ({ const Value t92025[] = {sd_44165, Value((2600.0 + n3_44172)), i_44162, t_44163}; call(G.hash_29, undefined, t92025, uint32_t(4)); });
}
// function 9605
Value w6527(const Call& c) { (void)c;     Value p_44329 = c[0]; Value q2_44330 = c[1]; 
return Value(({ Value t92336 = element(q2_44330, 1.0); (num(t92336) - num(element(p_44329, 1.0))); }));
}
// function 9942
Value w6562(const Call& c) { (void)c;   const Value c2_44532 = c.fn->held_()[0];  const Value t93107 = listOf(c[0]); Value x_44614 = element(t93107, 0.0); Value y_44615 = element(t93107, 1.0); Value e_44616 = c[1]; 
return ({ const Value t93108 = c2_44532; const Value t93109 = element(t93108, (truthy(e_44616) ? TX(89) : TX(90))); ({ const Value t93110[] = {x_44614, y_44615}; call(t93109, t93108, t93110, uint32_t(2)); }); });
}
// squares 10732
Value w6632(const Call& c) { Globals& G = *now_; (void)c;     Value K_44949 = c[0]; 
for (Walk t93937(get(K_44949, NM(183), SITE(61093))); t93937.next();) { Value i_44950 = t93937.now();
if (equal(get(i_44950, NM(9), SITE(61094)), TX(165))) {
{
if (equal(get(i_44950, NM(149), SITE(61095)), TX(104))) {
(void)({ const Value t93938[] = {K_44949, i_44950, Value(63.0), Value(150.0)}; call(G.before_409, undefined, t93938, uint32_t(4)); });
} else {
if (equal(get(i_44950, NM(149), SITE(61096)), TX(6009))) {
(void)({ const Value t93939[] = {K_44949, i_44950, Value(63.0), Value(142.0), Value(function(w6633, "", 1, {K_44949, i_44950}, 2))}; call(G.before_409, undefined, t93939, uint32_t(5)); });
} else {
if (equal(get(i_44950, NM(149), SITE(61097)), TX(6010))) {
(void)({ const Value t93940[] = {K_44949, i_44950, Value(63.0), Value(118.0), Value(function(w6635, "", 1, {i_44950, K_44949}, 2))}; call(G.before_409, undefined, t93940, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 11702
Value w6709(const Call& c) { (void)c;   const Value foot7_45445 = c.fn->held_()[0]; const double h4_45441 = num(c.fn->held_()[1]); const Value i_45432 = c.fn->held_()[2]; const Value K_45431 = c.fn->held_()[3]; const double w_45442 = num(c.fn->held_()[4]);  Value a2_45465 = c[0]; 
return Value(({ double t95333 = f6703(a2_45465, h4_45441, i_45432); Jmax(t95333, f6705(a2_45465, i_45432, K_45431, w_45442)); }));
}
// bigbridge 13414
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value K_46160 = c[0]; Value i_46161 = c[1]; Value T4_46162 = c[2]; 
Value P14_46163 = f92(K_46160, T4_46162, made(SHAPE(177), {Value((less(({ const Value t97531 = T4_46162; ({ const Value t97532[] = {Value(1.0)}; invoke(t97531, NM(108), SITE(63636), t97532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_46164 = 54.0; Value col_46165 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t97533 = P14_46163; ({ const Value t97534[] = {listed({listed({Value((-520.0)), Value((D9_46164 - 12.0))}), listed({Value((-162.0)), Value(D9_46164)}), listed({Value(162.0), Value(D9_46164)}), listed({Value(520.0), Value((D9_46164 - 14.0))}), listed({Value(520.0), Value((D9_46164 - 17.0))}), listed({Value(162.0), Value((D9_46164 - 4.0))}), listed({Value((-162.0)), Value((D9_46164 - 4.0))}), listed({Value((-520.0)), Value((D9_46164 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t97533, NM(211), SITE(63637), t97534, uint32_t(2)); }); });
{ double e_46166 = 0.0;
for (; (e_46166 < 9.0); (e_46166 = (e_46166 + 1.0))) {
for (Walk t97536(listed({Value((-1.0)), Value(1.0)})); t97536.next();) { Value d_46167 = t97536.now();
if ((e_46166 > 1.0)) {
(void)({ const Value t97537 = P14_46163; ({ const Value t97538[] = {Value(((num(d_46167) * (170.0 + (e_46166 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_46164 - 5.0) - (e_46166 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t97537, NM(212), SITE(63638), t97538, uint32_t(6)); }); });
}
}
} }
for (Walk t97539(listed({Value((-162.0)), Value(162.0)})); t97539.next();) { Value a2_46168 = t97539.now();
{
(void)({ const Value t97540 = P14_46163; ({ const Value t97541[] = {listed({listed({Value((num(a2_46168) - 9.0)), Value((-8.0))}), listed({Value((num(a2_46168) - 7.0)), Value(D9_46164)}), listed({Value((num(a2_46168) - 2.0)), Value(100.0)}), listed({Value((num(a2_46168) - 1.6)), Value(135.0)}), listed({add(a2_46168, Value(1.6)), Value(135.0)}), listed({add(a2_46168, Value(2.0)), Value(100.0)}), listed({add(a2_46168, Value(7.0)), Value(D9_46164)}), listed({add(a2_46168, Value(9.0)), Value((-8.0))}), listed({add(a2_46168, Value(5.0)), Value((-8.0))}), listed({add(a2_46168, Value(3.6)), Value(D9_46164)}), listed({a2_46168, Value(96.0)}), listed({Value((num(a2_46168) - 3.6)), Value(D9_46164)}), listed({Value((num(a2_46168) - 5.0)), Value((-8.0))})}), col_46165}; invoke(t97540, NM(211), SITE(63639), t97541, uint32_t(2)); }); });
Value l_46169 = Value(array());
{ double e_46170 = 1.0;
for (; (e_46170 < 9.0); (e_46170 = (e_46170 + 1.0))) {
for (Walk t97543(listed({Value((-1.0)), Value(1.0)})); t97543.next();) { Value d_46171 = t97543.now();
(void)({ const Value t97544 = l_46169; ({ const Value t97545[] = {listed({listed({a2_46168, Value((132.0 - (e_46170 * 3.0)))}), listed({add(a2_46168, Value(((num(d_46171) * e_46170) * 18.0))), Value(D9_46164)})})}; invoke(t97544, NM(5), SITE(63640), t97545, uint32_t(1)); }); });
}
} }
(void)({ const Value t97546 = P14_46163; ({ const Value t97547[] = {l_46169, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t97546, NM(213), SITE(63641), t97547, uint32_t(3)); }); });
(void)({ const Value t97548 = P14_46163; ({ const Value t97549[] = {a2_46168, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97548, NM(225), SITE(63642), t97549, uint32_t(4)); }); });
for (Walk t97550(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t97550.next();) { Value u_46172 = t97550.now();
(void)({ const Value t97551 = P14_46163; ({ const Value t97552[] = {a2_46168, u_46172, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t97551, NM(225), SITE(63643), t97552, uint32_t(5)); }); });
}
}
}
{ double e_46173 = (-8.0);
for (; (e_46173 < 9.0); (e_46173 = (e_46173 + 1.0))) {
{
Value x_46174 = ({ const Value t97554[] = {K_46160, Value(1040.0), Value((17.0 + Jmod(e_46173, 3.0))), ({ const Value t97555[] = {get(i_46161, NM(86), SITE(63644)), Value((e_46173 + 20.0))}; call(G.hash_29, undefined, t97555, uint32_t(2)); }), Value((truthy(double(i32(e_46173) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_281, undefined, t97554, uint32_t(5)); });
(void)({ const Value t97556 = P14_46163; ({ const Value t97557[] = {x_46174, Value((D9_46164 - (Jmax(0.0, (std::fabs(num(x_46174)) - 162.0)) * 0.036))), Value((less(({ const Value t97558[] = {get(i_46161, NM(86), SITE(63645)), Value((e_46173 + 40.0))}; call(G.hash_29, undefined, t97558, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t97559[] = {get(i_46161, NM(86), SITE(63646)), Value((e_46173 + 40.0))}; call(G.hash_29, undefined, t97559, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t97560 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t97560, Jmod((e_46173 + 9.0), 3.0)); }), Value(false)}; invoke(t97556, NM(212), SITE(63647), t97557, uint32_t(6)); }); });
(void)({ const Value t97561 = P14_46163; ({ const Value t97562[] = {x_46174, Value(((D9_46164 + 2.0) - (Jmax(0.0, (std::fabs(num(x_46174)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_274, Value(0.8), Value(0.6)}; invoke(t97561, NM(225), SITE(63648), t97562, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 14193
Value w6841(const Call& c) { Globals& G = *now_; (void)c;     Value K_46599 = c[0]; Value i_46600 = c[1]; Value T4_46601 = c[2]; 
Value g_46602 = ({ const Value t98940 = K_46599; ({ const Value t98941[] = {Value(0.5), get(T4_46601, NM(200), SITE(64482))}; invoke(t98940, NM(356), SITE(64483), t98941, uint32_t(2)); }); }); double m3_46603 = (num(get(T4_46601, NM(200), SITE(64484))) * num(g_46602)); double n3_46604 = (9.0 + double(i32((num(({ const Value t98942 = T4_46601; ({ const Value t98943[] = {Value(1.0)}; invoke(t98942, NM(108), SITE(64485), t98943, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_46605 = ({ const Value t98944[] = {K_46599, i_46600}; call(G.regionAt_464, undefined, t98944, uint32_t(2)); }); Value l_46606 = Value(array());
{ double e_46610 = 0.0;
for (; (e_46610 < n3_46604); (e_46610 = (e_46610 + 1.0))) {
{
double back4_46611 = double(i32(e_46610) & i32(1.0)); double a2_46612 = ({ double t98948 = ((e_46610 - (n3_46604 / 2.0)) * 10.5); (t98948 + (4.0 * (num(({ const Value t98946 = T4_46601; ({ const Value t98947[] = {Value(2.0), Value(e_46610)}; invoke(t98946, NM(108), SITE(64486), t98947, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back4_46611) && (a2_46612 > (-14.0))) && (a2_46612 < 24.0))) {
continue;
}
(void)({ const Value t98949 = l_46606; ({ const Value t98950[] = {listed({Value(a2_46612), Value((truthy(back4_46611) ? 3.4 : 0.0)), Value(e_46610)})}; invoke(t98949, NM(5), SITE(64487), t98950, uint32_t(1)); }); });
}
} }
(void)({ const Value t98951 = l_46606; ({ const Value t98952[] = {Value(function(w6842, "", 2, {}, 2))}; invoke(t98951, NM(21), SITE(64488), t98952, uint32_t(1)); }); });
Value P14_46607 = f92(K_46599, T4_46601, made(SHAPE(765), {g_46602})); Value P1_46608 = f92(K_46599, T4_46601, made(SHAPE(1188), {g_46602, Value(1.6)})); Value house7_46609 = Value(function(w6843, "house7", 1, {K_46599, T4_46601, Value(m3_46603), i_46600}, 2));
(void)({ const Value t98953 = P14_46607; ({ const Value t98954[] = {listed({listed({Value((((-n3_46604) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_46604) * 5.6)), Value(3.6)}), listed({Value((n3_46604 * 5.6)), Value(3.6)}), listed({Value(((n3_46604 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_46601, NM(1269), SITE(64489)), Value(false)}; invoke(t98953, NM(211), SITE(64490), t98954, uint32_t(3)); }); });
(void)({ const Value t98955 = P14_46607; ({ const Value t98956[] = {Value((((-n3_46604) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(72), Value(Jmod(num(get(i_46600, NM(86), SITE(64491))), 5.0))}; invoke(t98955, NM(229), SITE(64492), t98956, uint32_t(5)); }); });
for (Walk t98957(l_46606); t98957.next();) { Value q2_46618 = t98957.now();
if (truthy(element(q2_46618, 1.0))) {
(void)({ const Value t98958[] = {q2_46618}; call(house7_46609, undefined, t98958, uint32_t(1)); });
}
}
{ double e_46619 = 0.0;
for (; (e_46619 < 3.0); (e_46619 = (e_46619 + 1.0))) {
(void)({ const Value t98960 = P14_46607; ({ const Value t98961[] = {Value(({ double t98964 = (((-n3_46604) * 4.0) + ((e_46619 * n3_46604) * 3.7)); (t98964 + (6.0 * num(({ const Value t98962 = T4_46601; ({ const Value t98963[] = {Value(7.0), Value(e_46619)}; invoke(t98962, NM(108), SITE(64493), t98963, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t98965 = T4_46601; ({ const Value t98966[] = {Value(8.0), Value(e_46619)}; invoke(t98965, NM(108), SITE(64494), t98966, uint32_t(2)); }); }))))), TX(72), Value(({ double t98967 = e_46619; (t98967 + Jmod(num(get(i_46600, NM(86), SITE(64495))), 4.0)); }))}; invoke(t98960, NM(229), SITE(64496), t98961, uint32_t(5)); }); });
} }
(void)({ const Value t98968 = P1_46608; ({ const Value t98969[] = {Value((-6.0)), Value(function(w6844, "", 0, {P1_46608, i_46600, type_46605}, 2))}; invoke(t98968, NM(208), SITE(64497), t98969, uint32_t(2)); }); });
for (Walk t98970(l_46606); t98970.next();) { Value q2_46620 = t98970.now();
if (!truthy(element(q2_46620, 1.0))) {
(void)({ const Value t98971[] = {q2_46620}; call(house7_46609, undefined, t98971, uint32_t(1)); });
}
}
(void)({ const Value t98972 = P14_46607; ({ const Value t98973[] = {Value(((n3_46604 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(72), Value(3.0)}; invoke(t98972, NM(229), SITE(64498), t98973, uint32_t(5)); }); });
return undefined;
}
// bed 15667
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value P14_47203 = c[0]; Value a2_47204 = c[1]; Value w_47205 = c[2]; Value n3_47206 = c[3]; Value cols_47207 = c[4]; Value t100233 = c[5]; if (t100233.undef()) t100233 = Value(0.0); Value b_47208 = t100233; Value t100234 = c[6]; if (t100234.undef()) t100234 = Value(0.6); Value h4_47209 = t100234; 
(void)({ const Value t100235 = P14_47203; ({ const Value t100236[] = {({ Arr* t100237 = array(3); t100237->push(listed({a2_47204, b_47208})); spread(t100237, ({ const Value t100238 = global(NM(136), SITE(65287)); ({ const Value t100239[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w6966, "", 2, {a2_47204, w_47205, b_47208, h4_47209}, 2))}; invoke(t100238, NM(80), SITE(65288), t100239, uint32_t(2)); }); })); t100237->push(listed({add(a2_47204, w_47205), b_47208})); Value{t100237}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t100235, NM(211), SITE(65289), t100236, uint32_t(2)); }); });
{ double e_47212 = 0.0;
for (; less(Value(e_47212), n3_47206, 0); (e_47212 = (e_47212 + 1.0))) {
{
double u_47213 = (0.08 + (0.84 * num(({ const Value t100241[] = {Value(e_47212), n3_47206}; call(G.hash_29, undefined, t100241, uint32_t(2)); }))));
(void)({ const Value t100242 = P14_47203; ({ const Value t100243[] = {add(a2_47204, Value((num(w_47205) * u_47213))), add(add(b_47208, Value(((num(h4_47209) * (0.3 + (0.55 * num(({ const Value t100244[] = {Value(e_47212), n3_47206, Value(2.0)}; call(G.hash_29, undefined, t100244, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_47213))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t100245[] = {Value(e_47212), n3_47206, Value(3.0)}; call(G.hash_29, undefined, t100245, uint32_t(3)); }))))), element(cols_47207, ({ double t100246 = e_47212; Jmod(t100246, num(lengthOf(cols_47207, SITE(65290)))); })), Value(false)}; invoke(t100242, NM(215), SITE(65291), t100243, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 17984
Value w7081(const Call& c) { (void)c;   const Value a2_47783 = c.fn->held_()[0]; const Value b_47784 = c.fn->held_()[1]; const Value n3_47785 = c.fn->held_()[2];  Value __47786 = c[0]; Value i_47787 = c[1]; 
return glue({TX(1625), ({ const Value t101724 = add(a2_47783, Value((((num(b_47784) - num(a2_47783)) * num(i_47787)) / num(n3_47785)))); ({ const Value t101725[] = {Value(2.0)}; invoke(t101724, NM(157), SITE(66169), t101725, uint32_t(1)); }); }), TX(6176)});
}
// farm 18036
Value w7085(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_600, NM(2524), SITE(66176)), get(G.TOW_601, NM(2525), SITE(66177))});
}
// taken 19109
Value w7142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47969 = c[0]; 
return Value((!!truthy(({ Value t102231; t102231 = ({ const Value t102232 = get(self, NM(2141), SITE(66666)); if (t102232.none()) goto L102230; get(t102232, NM(168), SITE(66667)); }); L102230: t102231; })) && (std::fabs((num(s2_47969) - num(get(get(self, NM(2141), SITE(66668)), NM(64), SITE(66669))))) < 48.0)));
}
// function 19441
Value w7183(const Call& c) { (void)c;   const Value S37_48169 = c.fn->held_()[0]; const Value M7_48170 = c.fn->held_()[1]; const Value T4_48168 = c.fn->held_()[2];  Value o_48178 = c[0]; 
return Value(((((!truthy(get(o_48178, NM(502), SITE(67275))) && !truthy(({ const Value t102844 = S37_48169; ({ const Value t102845[] = {o_48178}; invoke(t102844, NM(10), SITE(67276), t102845, uint32_t(1)); }); }))) && !truthy(({ const Value t102846 = M7_48170; ({ const Value t102847[] = {o_48178}; invoke(t102846, NM(10), SITE(67277), t102847, uint32_t(1)); }); }))) && !equal(get(o_48178, NM(117), SITE(67278)), TX(1953))) && (f7181(o_48178, T4_48168) < 450.0)));
}
// twist 22306
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value t_49414 = c[0]; 
double b_49415 = (num(t_49414) * 6.0);
return made(SHAPE(1295), {Value(0.84), Value((0.05 * num(({ const Value t106306[] = {Value(b_49415)}; call(G.sin2_708, undefined, t106306, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t106307[] = {Value(b_49415)}; call(G.sin2_708, undefined, t106307, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t106308[] = {Value(b_49415)}; call(G.sin2_708, undefined, t106308, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t106309[] = {Value(b_49415)}; call(G.sin2_708, undefined, t106309, uint32_t(1)); })))))})})});
}
// function 23421
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value __49612 = c[0]; Value i_49613 = c[1]; 
double x_49614 = ({ double t106642 = ((-0.56) + ((0.94 * ({ double t106640 = Jmod(num(i_49613), 10.0); (t106640 + (0.5 * double(i32(num(({ const Value t106639[] = {Value((num(i_49613) / 10.0))}; call(G.floor_736, undefined, t106639, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t106642 + (0.02 * num(({ const Value t106641[] = {Value(3.0), i_49613}; call(G.hash_29, undefined, t106641, uint32_t(2)); })))); }); double y_49615 = ({ double t106645 = (0.92 - (0.085 * num(({ const Value t106643[] = {Value((num(i_49613) / 10.0))}; call(G.floor_736, undefined, t106643, uint32_t(1)); })))); (t106645 + (0.02 * num(({ const Value t106644[] = {Value(4.0), i_49613}; call(G.hash_29, undefined, t106644, uint32_t(2)); })))); }); double r_49616 = (0.013 + (0.006 * num(({ const Value t106646[] = {Value(8.0), i_49613}; call(G.hash_29, undefined, t106646, uint32_t(2)); }))));
return glue({TX(1625), Value((x_49614 - r_49616)), TX(190), Value(y_49615), TX(1423), Value(r_49616), TX(190), Value(r_49616), TX(2510), Value((2.0 * r_49616)), TX(6221), Value(r_49616), TX(190), Value(r_49616), TX(2510), Value(((-2.0) * r_49616)), TX(6222)});
}
// ground 26352
Value w7558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49807 = c[0]; Value z_49808 = c[1]; Value side7_49809 = c[2]; 
return (less(side7_49809, Value(0.0), 0) ? ({ const Value t106961 = get(self, NM(63), SITE(71383)); ({ const Value t106962[] = {X_49807, z_49808}; invoke(t106961, NM(6), SITE(71384), t106962, uint32_t(2)); }); }) : ({ Value t106963 = get(self, NM(30), SITE(71385)); Value t106964 = get(self, NM(63), SITE(71386)); f708(t106963, t106964, X_49807, z_49808, get(self, NM(299), SITE(71387))); }));
}
// mix32 28165
Value w7732(const Call& c) { (void)c;     Value a2_50454 = c[0]; Value b_50455 = c[1]; Value u_50456 = c[2]; 
return ({ const Value t108990 = a2_50454; ({ const Value t108991[] = {Value(function(w7733, "", 2, {b_50455, u_50456}, 2))}; invoke(t108990, NM(41), SITE(73147), t108991, uint32_t(1)); }); });
}
// function 28620
Value w7768(const Call& c) { (void)c;     Value q2_50581 = c[0]; 
return Value(({ const bool t109559 = true; set(q2_50581, NM(908), Value(t109559), SITE(73556)); t109559; }));
}
// heard 33135
bool f7846(Value S37_50795) { 
return less(get(get(S37_50795, NM(919), SITE(74575)), NM(927), SITE(74576)), Value(0.5), 1);
}
// function 33245
static Sleeper g7858(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50829 = c.fn->held_()[0]; const Value i_50842 = c.fn->held_()[1]; const Value n3_50833 = c.fn->held_()[2]; const bool walks_50832 = truthy(c.fn->held_()[3]); const Value b_50841 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t111208 = S37_50829; ({ const Value t111209[] = {Value((num(i_50842) * 0.22))}; invoke(t111208, NM(835), SITE(74734), t111209, uint32_t(1)); }); })});
Value X_50843 = ({ Value t111213 = ({ Value t111210 = get(S37_50829, NM(0), SITE(74735)); add(t111210, Value(((num(i_50842) - ((num(n3_50833) - 1.0) / 2.0)) * 0.8))); }); add(t111213, ({ const Value t111211 = S37_50829; ({ const Value t111212[] = {Value((-0.15)), Value(0.15)}; invoke(t111211, NM(97), SITE(74736), t111212, uint32_t(2)); }); })); });
if (walks_50832) {
(void)(co_await Each{({ const Value t111214 = b_50841; ({ const Value t111215[] = {X_50843, get(b_50841, NM(88), SITE(74737)), made(SHAPE(175), {Value(0.8)})}; invoke(t111214, NM(898), SITE(74738), t111215, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t111216 = b_50841; ({ const Value t111217[] = {X_50843, Value(0.0), made(SHAPE(249), {Value(true)})}; invoke(t111216, NM(920), SITE(74739), t111217, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33251
Value w7859(const Call& c) { (void)c;   const Value S37_50829 = c.fn->held_()[0];  Value b_50844 = c[0]; 
return ({ const Value t111218 = Value(function(w7860, "", 0, {b_50844, S37_50829}, 0)); call(t111218, undefined, nullptr, uint32_t(0)); });
}
// outside 34954
Value w7988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t112889 = ({ const Value t112888 = self; invoke(t112888, NM(240), SITE(76135), nullptr, uint32_t(0)); }); ({ const Value t112890[] = {Value(function(w7989, "", 1, {}, 2))}; invoke(t112889, NM(4), SITE(76136), t112890, uint32_t(1)); }); }), SITE(76137));
}
// function 35047
Value w8006(const Call& c) { (void)c;     Value S37_51292 = c[0]; 
return get(S37_51292, NM(271), SITE(76251));
}
// parasol 35483
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value K_51704 = c[0]; Value a2_51705 = c[1]; Value x_51706 = c[2]; Value y_51707 = c[3]; Value m3_51708 = c[4]; Value t_51709 = c[5]; Value line8_51710 = c[6]; 
Value P14_51711 = ({ const Value t113760[] = {K_51704, a2_51705, x_51706, y_51707, m3_51708, line8_51710}; call(G.pen2_1045, undefined, t113760, uint32_t(6)); });
(void)({ const Value t113761 = P14_51711; ({ const Value t113762[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t113763[] = {TX(6336)}; call(t_51709, undefined, t113763, uint32_t(1)); })}; invoke(t113761, NM(204), SITE(76807), t113762, uint32_t(2)); }); });
(void)({ const Value t113764 = P14_51711; ({ const Value t113765[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t113766[] = {({ const Value t113767 = get(a2_51705, NM(131), SITE(76808)); truthy(t113767) ? t113767 : TX(828); })}; call(t_51709, undefined, t113766, uint32_t(1)); })}; invoke(t113764, NM(250), SITE(76809), t113765, uint32_t(2)); }); });
return undefined;
}
// basin 35507
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value K_51772 = c[0]; Value a2_51773 = c[1]; Value x_51774 = c[2]; Value y_51775 = c[3]; Value m3_51776 = c[4]; Value t_51777 = c[5]; Value line8_51778 = c[6]; 
return ({ const Value t113816 = ({ const Value t113815[] = {K_51772, a2_51773, x_51774, y_51775, m3_51776, line8_51778}; call(G.pen2_1045, undefined, t113815, uint32_t(6)); }); ({ const Value t113817[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t113818[] = {TX(1233)}; call(t_51777, undefined, t113818, uint32_t(1)); })}; invoke(t113816, NM(250), SITE(76828), t113817, uint32_t(2)); }); });
}
// function 35827
Value w8144(const Call& c) { (void)c;     Value q2_52080 = c[0]; Value r_52081 = c[1]; 
return add(q2_52080, element(r_52081, 1.0));
}
// function 35850
Value w8147(const Call& c) { (void)c;   const Value K_52088 = c.fn->held_()[0];  Value g_52089 = c[0]; 
return made(SHAPE(1395), {get(g_52089, NM(88), SITE(77258)), g_52089, Value(function(w8148, "draw", 0, {K_52088, g_52089}, 2))});
}
// foot2 36530
Value w8164(const Call& c) { (void)c;     Value u_52191 = c[0]; Value duty_52192 = c[1]; Value reach6_52193 = c[2]; Value up6_52194 = c[3]; 
(void)(u_52191 = Value(({ Value t114906 = u_52191; (num(t114906) - std::floor(num(u_52191))); })));
if (less(u_52191, duty_52192, 0)) {
return listed({Value((num(reach6_52193) * (1.0 - ((2.0 * num(u_52191)) / num(duty_52192))))), Value(0.0)});
}
double t_52195 = ({ double t114907 = (num(u_52191) - num(duty_52192)); (t114907 / (1.0 - num(duty_52192))); }); double e_52196 = ((t_52195 * t_52195) * (3.0 - (2.0 * t_52195)));
return listed({Value((num(reach6_52193) * ((2.0 * e_52196) - 1.0))), Value((num(up6_52194) * std::sin((M_PI * t_52195))))});
}
// lineTo 37252
Value w8200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52353 = c[0]; Value y_52354 = c[1]; 
if (!truthy(get(self, NM(529), SITE(77937)))) {
return ({ const Value t115244 = self; ({ const Value t115245[] = {x_52353, y_52354}; invoke(t115244, NM(148), SITE(77938), t115245, uint32_t(2)); }); });
}
const Value t115246 = listOf(get(self, NM(6), SITE(77939))); Value a2_52355 = element(t115246, 0.0); Value b_52356 = element(t115246, 1.0); double n3_52357 = Jmax(1.0, std::ceil((({ double t115247 = (num(x_52353) - num(a2_52355)); Jhypot(t115247, (num(y_52354) - num(b_52356))); }) / 3.0)));
{ double e_52358 = 1.0;
for (; (e_52358 <= n3_52357); (e_52358 = (e_52358 + 1.0))) {
(void)({ const Value t115249 = get(self, NM(529), SITE(77940)); ({ const Value t115250[] = {listed({add(a2_52355, Value((({ double t115251 = (num(x_52353) - num(a2_52355)); (t115251 * e_52358); }) / n3_52357))), add(b_52356, Value((({ double t115252 = (num(y_52354) - num(b_52356)); (t115252 * e_52358); }) / n3_52357)))})}; invoke(t115249, NM(5), SITE(77941), t115250, uint32_t(1)); }); });
} }
return undefined;
}
// closePath 37280
Value w8204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t115274; t115274 = ({ const Value t115275 = get(self, NM(529), SITE(77951)); if (t115275.none()) goto L115273; lengthOf(t115275, SITE(77952)); }); L115273: t115274; }))) {
(void)({ const Value t115276 = get(self, NM(529), SITE(77953)); ({ const Value t115277[] = {({ Arr* t115278 = array(1); spread(t115278, element(get(self, NM(529), SITE(77954)), 0.0)); Value{t115278}; })}; invoke(t115276, NM(5), SITE(77955), t115277, uint32_t(1)); }); });
}
return undefined;
}
// function 38488
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     const Value t115365 = listOf(c[0]); Value n3_52429 = element(t115365, 0.0); Value c2_52430 = element(t115365, 1.0); Value rim4_52431 = element(t115365, 2.0); Value brake_52432 = element(t115365, 3.0); Value more7_52433 = element(t115365, 4.0); 
return ({ Obj* t115366 = object(5); t115366->put(NM(97), n3_52429); t115366->put(NM(110), c2_52430); t115366->put(NM(192), ({ const Value t115367 = rim4_52431; truthy(t115367) ? t115367 : G.GREY2_1112; })); t115366->put(NM(515), ({ const Value t115368 = brake_52432; truthy(t115368) ? t115368 : TX(6379); })); copyInto(t115366, more7_52433); Value{t115366}; });
}
// calm 44085
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53398 = c[0]; Value y_53399 = c[1]; 
return ({ const Value t117166[] = {y_53399, Value(0.52), Value(0.74)}; call(G.ease_28, undefined, t117166, uint32_t(3)); });
}
// when 46139
Value w8610(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54195 = c[0]; 
return ({ const Value t118999[] = {get(q2_54195, NM(103), SITE(80061)), Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t118999, uint32_t(3)); });
}
// bin 46372
Value w8635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54305 = c[0]; Value e_54306 = c[1]; Value c2_54307 = c[2]; Value P14_54308 = c[3]; Value t_54309 = c[4]; 
(void)({ const Value t119351 = c2_54307; ({ const Value t119352[] = {Value(0.0), Value(0.45)}; invoke(t119351, NM(165), SITE(80357), t119352, uint32_t(2)); }); });
(void)({ const Value t119353 = c2_54307; ({ const Value t119354[] = {Value(({ double t119355 = ((-num(t_54309)) * 3.4); (t119355 * Jsign(num(get(e_54306, NM(2739), SITE(80358))))); }))}; invoke(t119353, NM(531), SITE(80359), t119354, uint32_t(1)); }); });
(void)({ const Value t119356 = self; ({ const Value t119357[] = {c2_54307, ({ const Value t119358[] = {({ Value t119359 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t119359, double(i32((num(get(e_54306, NM(970), SITE(80360))) * 4.0)) | i32(0.0))); })}; call(P14_54308, undefined, t119358, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_54309) * 8.0)))))}; invoke(t119356, NM(2744), SITE(80361), t119357, uint32_t(4)); }); });
return undefined;
}
// villa 56114
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value K_56957 = c[0]; Value i_56958 = c[1]; Value T4_56959 = c[2]; 
Value A3_56960 = ({ const Value t125111[] = {K_56957, i_56958, T4_56959, Value(20.0)}; call(G.across_1609, undefined, t125111, uint32_t(4)); });
if (!truthy(A3_56960)) {
return undefined;
}
Value P14_56961 = ({ const Value t125112[] = {K_56957, ({ Obj* t125113 = object(2); copyInto(t125113, get(A3_56960, NM(809), SITE(84402))); t125113->put(NM(200), Value((num(get(get(A3_56960, NM(809), SITE(84403)), NM(200), SITE(84404))) * 1.15))); Value{t125113}; }), made(SHAPE(177), {Value((less(({ const Value t125114 = T4_56959; ({ const Value t125115[] = {Value(1.0)}; invoke(t125114, NM(108), SITE(84405), t125115, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125112, uint32_t(3)); }); Value q2_56962 = ({ Value t125118 = G.SKIN4_1604; element(t125118, double(i32((num(({ const Value t125116 = T4_56959; ({ const Value t125117[] = {Value(2.0)}; invoke(t125116, NM(108), SITE(84406), t125117, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_56963 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t125119 = P14_56961; ({ const Value t125120[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1606}; invoke(t125119, NM(212), SITE(84407), t125120, uint32_t(5)); }); });
(void)({ const Value t125121 = P14_56961; ({ const Value t125122[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t125121, NM(212), SITE(84408), t125122, uint32_t(5)); }); });
(void)({ const Value t125123 = P14_56961; ({ const Value t125124[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_56963, Value(Jmax(1.0, (0.8 * num(get(P14_56961, NM(200), SITE(84409))))))}; invoke(t125123, NM(213), SITE(84410), t125124, uint32_t(3)); }); });
(void)({ const Value t125125 = P14_56961; ({ const Value t125126[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_56962}; invoke(t125125, NM(212), SITE(84411), t125126, uint32_t(5)); }); });
(void)({ const Value t125127 = P14_56961; ({ const Value t125128[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_56958, NM(86), SITE(84412))}; invoke(t125127, NM(222), SITE(84413), t125128, uint32_t(9)); }); });
(void)({ const Value t125129 = P14_56961; ({ const Value t125130[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_56958, NM(86), SITE(84414)), Value(3.0))}; invoke(t125129, NM(222), SITE(84415), t125130, uint32_t(9)); }); });
(void)({ const Value t125131 = P14_56961; ({ const Value t125132[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_56958, NM(86), SITE(84416)), Value(4.0))}; invoke(t125131, NM(222), SITE(84417), t125132, uint32_t(9)); }); });
(void)({ const Value t125133 = P14_56961; ({ const Value t125134[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t125135 = P14_56961; ({ const Value t125136[] = {G.TERRA_1605}; invoke(t125135, NM(217), SITE(84418), t125136, uint32_t(1)); }); })}; invoke(t125133, NM(211), SITE(84419), t125134, uint32_t(2)); }); });
(void)({ const Value t125137 = P14_56961; ({ const Value t125138[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_56962}; invoke(t125137, NM(212), SITE(84420), t125138, uint32_t(5)); }); });
(void)({ const Value t125139 = P14_56961; ({ const Value t125140[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t125141 = P14_56961; ({ const Value t125142[] = {G.TERRA_1605}; invoke(t125141, NM(217), SITE(84421), t125142, uint32_t(1)); }); })}; invoke(t125139, NM(211), SITE(84422), t125140, uint32_t(2)); }); });
{ double e_56964 = 0.0;
for (; (e_56964 < 5.0); (e_56964 = (e_56964 + 1.0))) {
(void)({ const Value t125144 = P14_56961; ({ const Value t125145[] = {listed({listed({Value(((-7.0) + (e_56964 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_56964 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_56964 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_56964 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_56964 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t125144, NM(211), SITE(84423), t125145, uint32_t(3)); }); });
} }
(void)({ const Value t125146 = P14_56961; ({ const Value t125147[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_56963, Value(1.0)}; invoke(t125146, NM(213), SITE(84424), t125147, uint32_t(3)); }); });
for (Walk t125148(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t125148.next();) { const Value t125149 = listOf(t125148.now()); Value a2_56965 = element(t125149, 0.0); Value h4_56966 = element(t125149, 1.0);
(void)({ const Value t125150[] = {P14_56961, a2_56965, Value(7.0), h4_56966, Value(double(i32(num(a2_56965)) & i32(3.0)))}; call(G.cypress_1612, undefined, t125150, uint32_t(5)); });
}
for (Walk t125151(listed({Value((-25.0)), Value(24.0)})); t125151.next();) { Value a2_56967 = t125151.now();
(void)({ const Value t125152[] = {P14_56961, a2_56967, Value(8.0), Value(9.0), Value(double(i32(num(a2_56967)) & i32(7.0)))}; call(G.palm_1613, undefined, t125152, uint32_t(5)); });
}
(void)({ const Value t125153 = P14_56961; ({ const Value t125154[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(72), Value(1.0)}; invoke(t125153, NM(229), SITE(84425), t125154, uint32_t(5)); }); });
(void)({ const Value t125155 = P14_56961; ({ const Value t125156[] = {Value(56.0), Value(0.0), Value(23.0), TX(72), Value(3.0)}; invoke(t125155, NM(229), SITE(84426), t125156, uint32_t(5)); }); });
(void)({ const Value t125157 = P14_56961; ({ const Value t125158[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t125157, NM(220), SITE(84427), t125158, uint32_t(3)); }); });
{ double e_56968 = 0.0;
for (; (e_56968 < 8.0); (e_56968 = (e_56968 + 1.0))) {
(void)({ const Value t125160 = P14_56961; ({ const Value t125161[] = {Value(((-42.0) + (e_56968 * 12.0))), Value(6.0), Value(1.5), G.WARM3_275, Value(0.9)}; invoke(t125160, NM(225), SITE(84428), t125161, uint32_t(5)); }); });
} }
(void)({ const Value t125162[] = {K_56957, P14_56961, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_286, undefined, t125162, uint32_t(6)); });
return undefined;
}
// cograil 56317
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value K_57056 = c[0]; Value i_57057 = c[1]; Value T4_57058 = c[2]; 
Value R3_57059 = ({ const Value t125501[] = {K_57056}; call(G.river3_1603, undefined, t125501, uint32_t(1)); }); Value z0_57060 = (truthy(R3_57059) ? Value(Jmax(300.0, num(add(({ const Value t125502[] = {get(K_57056, NM(101), SITE(84636)), get(i_57057, NM(64), SITE(84637))}; call(G.far2_358, undefined, t125502, uint32_t(2)); }), Value(26.0))))) : get(i_57057, NM(88), SITE(84638))); double d_57061 = (less(({ const Value t125503 = T4_57058; ({ const Value t125504[] = {Value(1.0)}; invoke(t125503, NM(108), SITE(84639), t125504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_57062 = 26.0; Value l_57064 = Value(array());
Value head5_57065 = null;
{ double e_57074 = 0.0;
for (; (e_57074 <= n3_57062); (e_57074 = (e_57074 + 1.0))) {
(void)({ const Value t125506 = l_57064; ({ const Value t125507[] = {f9101(Value((e_57074 / n3_57062)), z0_57060, i_57057, d_57061, K_57056)}; invoke(t125506, NM(5), SITE(84640), t125507, uint32_t(1)); }); });
} }
const Value t125508 = K_57056; needObject(t125508); Value c2_57066 = get(t125508, NM(110), SITE(84641));
double top2_57067 = 1000000000.0; bool on13_57068 = false;
(void)({ const Value t125509 = c2_57066; invoke(t125509, NM(141), SITE(84642), nullptr, uint32_t(0)); });
for (Walk t125510(l_57064); t125510.next();) { const Value t125511 = listOf(t125510.now()); Value x_57075 = element(t125511, 0.0); Value y_57076 = element(t125511, 1.0);
{
if (less(y_57076, Value((top2_57067 + 0.5)), 0)) {
{
(void)({ const Value t125512 = c2_57066; const Value t125513 = element(t125512, (on13_57068 ? TX(89) : TX(90))); ({ const Value t125514[] = {x_57075, y_57076}; call(t125513, t125512, t125514, uint32_t(2)); }); });
(void)(on13_57068 = true);
(void)(head5_57065 = ({ const Value t125515 = l_57064; ({ const Value t125516[] = {Value(function(w9102, "", 1, {x_57075}, 2))}; invoke(t125515, NM(332), SITE(84643), t125516, uint32_t(1)); }); }));
(void)(top2_57067 = Jmin(top2_57067, num(y_57076)));
}
} else {
(void)(on13_57068 = false);
}
}
}
if ((({ Value t125517 = element(element(l_57064, 0.0), 1.0); (num(t125517) - top2_57067); }) < 14.0)) {
return undefined;
}
(void)({ const Value t125520 = ({ const Value t125518 = T4_57058; ({ const Value t125519[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t125518, NM(206), SITE(84644), t125519, uint32_t(1)); }); }); set(c2_57066, NM(140), t125520, SITE(84645)); t125520; });
(void)({ const double t125521 = 1.6; set(c2_57066, NM(144), Value(t125521), SITE(84646)); t125521; });
(void)({ const Value t125522 = c2_57066; invoke(t125522, NM(145), SITE(84647), nullptr, uint32_t(0)); });
if (truthy(head5_57065)) {
{
Value P14_57078 = ({ Value t125524 = ({ Obj* t125523 = object(4); copyInto(t125523, T4_57058); t125523->put(NM(90), element(head5_57065, 0.0)); t125523->put(NM(33), element(head5_57065, 1.0)); t125523->put(NM(200), Value(Jmax(num(element(head5_57065, 2.0)), 0.5))); Value{t125523}; }); f92(K_57056, t125524, made(SHAPE(177), {Value(d_57061)})); });
(void)({ const Value t125525 = P14_57078; ({ const Value t125526[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t125525, NM(133), SITE(84648), t125526, uint32_t(9)); }); });
(void)({ const Value t125527 = P14_57078; ({ const Value t125528[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_57057, NM(86), SITE(84649))}; invoke(t125527, NM(222), SITE(84650), t125528, uint32_t(9)); }); });
}
}
double u_57069 = ((std::sin(num(({ double t125529 = (num(get(K_57056, NM(105), SITE(84651))) * 0.035); add(Value(t125529), get(i_57057, NM(86), SITE(84652))); }))) + 1.0) / 2.0);
if ((less(get(K_57056, NM(82), SITE(84653)), Value(7.0), 1) && less(get(K_57056, NM(82), SITE(84654)), Value(21.0), 0))) {
for (Walk t125530(listed({Value((0.04 + (0.92 * u_57069))), Value((0.96 - (0.92 * u_57069)))})); t125530.next();) { Value v_57079 = t125530.now();
{
const Value t125531 = listOf(f9101(v_57079, z0_57060, i_57057, d_57061, K_57056)); Value x_57080 = element(t125531, 0.0); Value y_57081 = element(t125531, 1.0); Value m3_57082 = element(t125531, 2.0); const Value t125532 = listOf(f9101(Value(Jmin(1.0, num(add(v_57079, Value(0.03))))), z0_57060, i_57057, d_57061, K_57056)); Value x2_57083 = element(t125532, 0.0); Value y2_57084 = element(t125532, 1.0);
bool hid_57085 = false;
{ double q2_57089 = 0.0;
for (; ({ double t125534 = q2_57089; (t125534 < (num(v_57079) * n3_57062)); }); (q2_57089 = (q2_57089 + 1.0))) {
if (({ Value t125535 = element(element(l_57064, q2_57089), 1.0); less(t125535, Value((num(y_57081) - 1.0)), 0); })) {
(void)(hid_57085 = true);
}
} }
if (hid_57085) {
continue;
}
double a2_57086 = ({ double t125536 = (num(y2_57084) - num(y_57081)); std::atan2(t125536, (num(x2_57083) - num(x_57080))); }); double W8_57087 = Jmax(6.0, (17.0 * num(m3_57082))); double H6_57088 = Jmax(2.4, (4.0 * num(m3_57082)));
(void)({ const Value t125537 = c2_57066; invoke(t125537, NM(54), SITE(84655), nullptr, uint32_t(0)); });
(void)({ const Value t125538 = c2_57066; ({ const Value t125539[] = {x_57080, Value((num(y_57081) - 0.5))}; invoke(t125538, NM(165), SITE(84656), t125539, uint32_t(2)); }); });
(void)({ const Value t125540 = c2_57066; ({ const Value t125541[] = {Value(((std::fabs(a2_57086) > (M_PI / 2.0)) ? (a2_57086 + M_PI) : a2_57086))}; invoke(t125540, NM(531), SITE(84657), t125541, uint32_t(1)); }); });
(void)({ const Value t125544 = ({ const Value t125542 = T4_57058; ({ const Value t125543[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t125542, NM(206), SITE(84658), t125543, uint32_t(1)); }); }); set(c2_57066, NM(49), t125544, SITE(84659)); t125544; });
(void)({ const Value t125545 = c2_57066; ({ const Value t125546[] = {Value(((-W8_57087) / 2.0)), Value((-H6_57088)), Value(W8_57087), Value(H6_57088)}; invoke(t125545, NM(243), SITE(84660), t125546, uint32_t(4)); }); });
(void)({ const Value t125555 = ({ const Value t125547 = K_57056; ({ const Value t125548[] = {({ const Value t125549 = K_57056; ({ const Value t125550[] = {({ const Value t125551 = get(K_57056, NM(154), SITE(84661)); ({ const Value t125552[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t125551, NM(237), SITE(84662), t125552, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t125553 = get(K_57056, NM(154), SITE(84663)); ({ const Value t125554[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t125553, NM(81), SITE(84664), t125554, uint32_t(4)); }); }))))}; invoke(t125549, NM(199), SITE(84665), t125550, uint32_t(3)); }); })}; invoke(t125547, NM(198), SITE(84666), t125548, uint32_t(1)); }); }); set(c2_57066, NM(49), t125555, SITE(84667)); t125555; });
{ double e_57090 = 0.0;
for (; (e_57090 < 7.0); (e_57090 = (e_57090 + 1.0))) {
(void)({ const Value t125557 = c2_57066; ({ const Value t125558[] = {Value((((-0.45) + (e_57090 * 0.13)) * W8_57087)), Value(((-H6_57088) * 0.8)), Value((W8_57087 * 0.1)), Value((H6_57088 * 0.38))}; invoke(t125557, NM(243), SITE(84668), t125558, uint32_t(4)); }); });
} }
(void)({ const Value t125559 = get(T4_57058, NM(204), SITE(84669)); set(c2_57066, NM(140), t125559, SITE(84670)); t125559; });
(void)({ const double t125560 = 0.7; set(c2_57066, NM(144), Value(t125560), SITE(84671)); t125560; });
(void)({ const Value t125561 = c2_57066; ({ const Value t125562[] = {Value(((-W8_57087) / 2.0)), Value((-H6_57088)), Value(W8_57087), Value(H6_57088)}; invoke(t125561, NM(338), SITE(84672), t125562, uint32_t(4)); }); });
(void)({ const Value t125563 = c2_57066; invoke(t125563, NM(61), SITE(84673), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// over5 56869
Value w9151(const Call& c) { (void)c;     Value first3_57433 = c[0]; 
return Value(function(w9152, "", 9, {first3_57433}, 2));
}
// z 57099
double f9177(double u_57558) { 
return (96.0 + (280.0 * u_57558));
}
// function 58598
Value w9338(const Call& c) { (void)c;   const Value h4_58219 = c.fn->held_()[0];  Value s2_58221 = c[0]; 
Value l_58222 = Value(array()); double n3_58223 = 9.0;
{ double e_58224 = 0.0;
for (; (e_58224 <= n3_58223); (e_58224 = (e_58224 + 1.0))) {
(void)({ const Value t128194 = l_58222; ({ const Value t128195[] = {listed({Value((-(0.03 + ({ double t128197 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_58224) / n3_58223))))); (t128197 * (0.85 + (0.3 * num(({ const Value t128196[] = {s2_58221, Value(e_58224)}; call(h4_58219, undefined, t128196, uint32_t(2)); }))))); })))), Value(((e_58224 / n3_58223) * 0.96))})}; invoke(t128194, NM(5), SITE(86328), t128195, uint32_t(1)); }); });
} }
(void)({ const Value t128198 = l_58222; ({ const Value t128199[] = {listed({Value(0.0), Value(1.0)})}; invoke(t128198, NM(5), SITE(86329), t128199, uint32_t(1)); }); });
{ double e_58225 = n3_58223;
for (; (e_58225 >= 0.0); (e_58225 = (e_58225 - 1.0))) {
(void)({ const Value t128201 = l_58222; ({ const Value t128202[] = {listed({Value((0.03 + ({ double t128204 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_58225) / n3_58223))))); (t128204 * (0.85 + (0.3 * num(({ const Value t128203[] = {s2_58221, Value(e_58225), Value(1.0)}; call(h4_58219, undefined, t128203, uint32_t(3)); }))))); }))), Value(((e_58225 / n3_58223) * 0.96))})}; invoke(t128201, NM(5), SITE(86330), t128202, uint32_t(1)); }); });
} }
return l_58222;
}
// function 59815
Value w9430(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58727 = c.fn->held_()[0]; const Value i_58728 = c.fn->held_()[1];   
return ({ const Value t129708[] = {K_58727, i_58728, Value(3.0), Value((num(get(i_58728, NM(88), SITE(87183))) - 3.0)), Value(Jmod(num(get(i_58728, NM(86), SITE(87184))), 71.0)), made(SHAPE(1214), {TX(51), TX(614), Value((-1.0))})}; call(G.people2_1764, undefined, t129708, uint32_t(6)); });
}
// d 59953
Value f9449(Value q2_58850, Value K_58834, Value z_58836) { Globals& G = *now_; 
return ({ const Value t130088 = K_58834; ({ const Value t130089[] = {({ const Value t130090 = K_58834; ({ const Value t130091[] = {({ const Value t130092 = K_58834; ({ const Value t130093[] = {({ const Value t130094 = K_58834; ({ const Value t130095[] = {z_58836, ({ const Value t130096 = get(K_58834, NM(154), SITE(87471)); ({ const Value t130097[] = {({ const Value t130098 = K_58834; ({ const Value t130099[] = {q2_58850}; invoke(t130098, NM(1452), SITE(87472), t130099, uint32_t(1)); }); })}; invoke(t130096, NM(237), SITE(87473), t130097, uint32_t(1)); }); })}; invoke(t130094, NM(256), SITE(87474), t130095, uint32_t(2)); }); }), get(get(K_58834, NM(154), SITE(87475)), NM(63), SITE(87476)), Value((0.3 * num(get(get(K_58834, NM(154), SITE(87477)), NM(189), SITE(87478)))))}; invoke(t130092, NM(199), SITE(87479), t130093, uint32_t(3)); }); }), G.BLACK8_1725, Value(0.02)}; invoke(t130090, NM(199), SITE(87480), t130091, uint32_t(3)); }); })}; invoke(t130088, NM(198), SITE(87481), t130089, uint32_t(1)); }); });
}
// cowboy 60069
Value w9471(const Call& c) { Globals& G = *now_; (void)c;     Value K_58946 = c[0]; Value q2_58947 = c[1]; Value T4_58948 = c[2]; 
double u_58949 = Jmod(num(({ double t130323 = (num(get(K_58946, NM(105), SITE(87650))) / 45.0); add(Value(t130323), ({ const Value t130321 = T4_58948; ({ const Value t130322[] = {Value(1.0)}; invoke(t130321, NM(108), SITE(87651), t130322, uint32_t(1)); }); })); })), 2.0); double a2_58950 = ((u_58949 < 1.0) ? u_58949 : (2.0 - u_58949)); double dir_58951 = ((u_58949 < 1.0) ? 1.0 : (-1.0)); double go4_58952 = (num(({ const Value t130324[] = {Value(a2_58950), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t130324, uint32_t(3)); })) * 44.0); bool on13_58953 = ((a2_58950 > 0.05) && (a2_58950 < 0.8));
(void)({ const Value t130325[] = {K_58946, Value((num(add(get(q2_58947, NM(64), SITE(87652)), Value(go4_58952))) - 22.0)), get(q2_58947, NM(88), SITE(87653)), Value(dir_58951), Value((Jmod(num(get(q2_58947, NM(92), SITE(87654))), 89.0) + 1.0)), (on13_58953 ? Value(((go4_58952 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1770, undefined, t130325, uint32_t(6)); });
if (less(({ const Value t130326 = T4_58948; ({ const Value t130327[] = {Value(3.0)}; invoke(t130326, NM(108), SITE(87655), t130327, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t130328[] = {K_58946, Value((num(add(get(q2_58947, NM(64), SITE(87656)), Value(go4_58952))) - 26.0)), add(get(q2_58947, NM(88), SITE(87657)), Value(3.0)), Value(dir_58951), Value((Jmod(num(get(q2_58947, NM(92), SITE(87658))), 83.0) + 4.0)), (on13_58953 ? Value((((go4_58952 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1770, undefined, t130328, uint32_t(6)); });
}
if (less(({ const Value t130329 = T4_58948; ({ const Value t130330[] = {Value(4.0)}; invoke(t130329, NM(108), SITE(87659), t130330, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t130331 = K_58946; ({ const Value t130332[] = {TX(502), Value(({ double t130333 = (num(add(get(q2_58947, NM(64), SITE(87660)), Value(go4_58952))) - 18.0); (t130333 + (3.0 * std::sin((num(get(K_58946, NM(105), SITE(87661))) * 0.4)))); })), get(q2_58947, NM(88), SITE(87662)), made(SHAPE(393), {Value(dir_58951), (on13_58953 ? Value((go4_58952 / 0.3)) : ({ 0.0; undefined; })), TX(6030), Value((num(get(K_58946, NM(105), SITE(87663))) * 6.0))})}; invoke(t130331, NM(926), SITE(87664), t130332, uint32_t(4)); }); });
}
return undefined;
}
// function 61186
Value w9579(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59449 = c.fn->held_()[0]; const Value y_59450 = c.fn->held_()[1]; const double m3_59439 = num(c.fn->held_()[2]); const Value ink_59444 = c.fn->held_()[3]; const Value r_59448 = c.fn->held_()[4];  Value K2_59456 = c[0]; 
return ({ const Value t131363 = global(NM(2), SITE(88281)); ({ const Value t131364[] = {f92(K2_59456, made(SHAPE(31), {x_59449, y_59450, Value(m3_59439), ({ const Value t131365[] = {K2_59456}; call(G.near5_1728, undefined, t131365, uint32_t(1)); }), ink_59444, r_59448}), undefined), made(SHAPE(1539), {K2_59456, ({ const Value t131366[] = {K2_59456, x_59449, y_59450, Value(m3_59439), ink_59444}; call(G.pen4_1730, undefined, t131366, uint32_t(5)); })})}; invoke(t131363, NM(406), SITE(88282), t131364, uint32_t(2)); }); });
}
// volcano 62833
Value w9693(const Call& c) { Globals& G = *now_; (void)c;     Value K_59959 = c[0]; Value i_59960 = c[1]; Value T4_59961 = c[2]; 
Value P14_59962 = ({ const Value t132445[] = {K_59959, T4_59961}; call(G.kit3_1879, undefined, t132445, uint32_t(2)); }); Value d_59963 = get(get(K_59959, NM(154), SITE(88903)), NM(189), SITE(88904)); double u_59964 = Jmod((num(get(K_59959, NM(105), SITE(88905))) / 46.0), 1.0); double fire4_59965 = ({ double t132449 = ({ Value t132448 = ({ const Value t132446[] = {Value(u_59964), Value(0.04), Value(0.12)}; call(G.ease_28, undefined, t132446, uint32_t(3)); }); (num(t132448) * (1.0 - num(({ const Value t132447[] = {Value(u_59964), Value(0.42), Value(0.52)}; call(G.ease_28, undefined, t132447, uint32_t(3)); })))); }); (t132449 * (0.35 + (0.65 * num(d_59963)))); });
(void)({ const Value t132450 = P14_59962; ({ const Value t132451[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t132450, NM(211), SITE(88906), t132451, uint32_t(2)); }); });
(void)({ const Value t132452 = P14_59962; ({ const Value t132453[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t132452, NM(218), SITE(88907), t132453, uint32_t(2)); }); });
for (Walk t132454(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t132454.next();) { const Value t132455 = listOf(t132454.now()); Value a2_59966 = element(t132455, 0.0); Value b_59967 = element(t132455, 1.0);
(void)({ const Value t132456 = P14_59962; ({ const Value t132457[] = {listed({listed({listed({a2_59966, b_59967}), listed({Value((num(a2_59966) - 0.6)), Value((num(b_59967) * 0.5))}), listed({Value((num(a2_59966) - 1.6)), Value(0.6)})})}), ({ const Value t132458 = K_59959; ({ const Value t132459[] = {({ const Value t132460 = K_59959; ({ const Value t132461[] = {({ const Value t132462 = K_59959; ({ const Value t132463[] = {get(get(K_59959, NM(154), SITE(88908)), NM(63), SITE(88909)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_59959, NM(154), SITE(88910)), NM(231), SITE(88911))))))}; invoke(t132462, NM(199), SITE(88912), t132463, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_59965)}; invoke(t132460, NM(199), SITE(88913), t132461, uint32_t(3)); }); }), Value(0.8)}; invoke(t132458, NM(198), SITE(88914), t132459, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_59962, NM(200), SITE(88915))))))}; invoke(t132456, NM(213), SITE(88916), t132457, uint32_t(3)); }); });
}
if ((fire4_59965 > 0.02)) {
{
{ double e_59968 = 0.0;
for (; (e_59968 < 9.0); (e_59968 = (e_59968 + 1.0))) {
{
Value v_59969 = ({ Value t132465 = get(K_59959, NM(105), SITE(88917)); f47(t132465, 0.7, e_59968, Value(9.0), undefined); });
(void)({ Value t132475 = get(K_59959, NM(110), SITE(88918)); Value t132476 = ({ const Value t132466 = P14_59962; ({ const Value t132467[] = {Value(({ double t132469 = ((num(({ const Value t132468[] = {Value(e_59968), Value(3.0)}; call(G.hash_29, undefined, t132468, uint32_t(2)); })) - 0.5) * 5.0); (t132469 * num(add(Value(1.0), v_59969))); }))}; invoke(t132466, NM(90), SITE(88919), t132467, uint32_t(1)); }); }); Value t132477 = ({ const Value t132470 = P14_59962; ({ const Value t132471[] = {Value((13.6 + (num(v_59969) * 11.0)))}; invoke(t132470, NM(207), SITE(88920), t132471, uint32_t(1)); }); }); double t132478 = ({ double t132472 = (1.5 + (2.0 * num(v_59969))); (t132472 * num(get(P14_59962, NM(200), SITE(88921)))); }); Value t132479 = ({ const Value t132473 = K_59959; ({ const Value t132474[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_59969}; invoke(t132473, NM(199), SITE(88922), t132474, uint32_t(3)); }); }); double t132480 = ((0.5 * fire4_59965) * (1.0 - num(v_59969))); f55(t132475, t132476, t132477, t132478, t132479, Value(t132480), Value(e_59968)); });
}
} }
(void)({ const Value t132481 = P14_59962; ({ const Value t132482[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_59965))}; invoke(t132481, NM(227), SITE(88923), t132482, uint32_t(5)); }); });
}
}
for (Walk t132483(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t132483.next();) { Value a2_59970 = t132483.now();
(void)({ const Value t132484[] = {P14_59962, a2_59970, Value((-0.5)), Value((9.0 + double(i32(num(a2_59970)) & i32(3.0)))), Value(double(i32(num(a2_59970)) & i32(15.0)))}; call(G.palm_1613, undefined, t132484, uint32_t(5)); });
}
(void)({ const Value t132485 = P14_59962; ({ const Value t132486[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t132485, NM(212), SITE(88924), t132486, uint32_t(5)); }); });
(void)({ const Value t132487[] = {K_59959, i_59960, Value((num(get(i_59960, NM(88), SITE(88925))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-10.0)), made(SHAPE(1208), {Value(1.0), TX(949)})}), listed({Value(9.0), made(SHAPE(177), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1547), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_1885, undefined, t132487, uint32_t(4)); });
return undefined;
}
// streamliner 63960
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value K_60676 = c[0]; Value q2_60677 = c[1]; Value T4_60678 = c[2]; 
Value P14_60679 = f92(K_60676, T4_60678, undefined); Value c2_60680 = ({ Value t134449 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t134449, Jmod(std::fabs(num(get(q2_60677, NM(92), SITE(90155)))), 3.0)); });
(void)({ const Value t134450 = T4_60678; ({ const Value t134451[] = {get(T4_60678, NM(0), SITE(90156)), get(T4_60678, NM(33), SITE(90157)), Value(4.0)}; invoke(t134450, NM(289), SITE(90158), t134451, uint32_t(3)); }); });
(void)({ const Value t134452 = P14_60679; ({ const Value t134453[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_60680}; invoke(t134452, NM(211), SITE(90159), t134453, uint32_t(2)); }); });
(void)({ const Value t134454 = P14_60679; ({ const Value t134455[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t134454, NM(211), SITE(90160), t134455, uint32_t(2)); }); });
(void)({ const Value t134456 = P14_60679; ({ const Value t134457[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t134456, NM(211), SITE(90161), t134457, uint32_t(2)); }); });
(void)({ const Value t134458 = P14_60679; ({ const Value t134459[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_60677, NM(92), SITE(90162)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t134458, NM(60), SITE(90163), t134459, uint32_t(5)); }); });
for (Walk t134460(listed({Value((-3.2)), Value(2.6)})); t134460.next();) { Value a2_60681 = t134460.now();
(void)({ const Value t134461 = P14_60679; ({ const Value t134462[] = {a2_60681, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t134461, NM(215), SITE(90164), t134462, uint32_t(4)); }); });
}
if (!truthy(({ const Value t134463[] = {K_60676}; call(G.out5_1902, undefined, t134463, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t134464[] = {K_60676, q2_60677, Value((-6.0)), made(SHAPE(3), {TX(615), Value(1.0)})}; call(G.one4_1905, undefined, t134464, uint32_t(4)); });
(void)({ const Value t134465[] = {K_60676, q2_60677, Value(1.6), made(SHAPE(1545), {TX(615), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t134465, uint32_t(5)); });
(void)({ const Value t134466[] = {K_60676, q2_60677, Value(6.6), made(SHAPE(1559), {Value((-1.0)), TX(613), TX(6336)}), Value(2.0)}; call(G.one4_1905, undefined, t134466, uint32_t(5)); });
return undefined;
}
// oldtractors 65000
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value K_61317 = c[0]; Value q2_61318 = c[1]; Value T4_61319 = c[2]; 
Value g_61320 = ({ const Value t136051[] = {K_61317, Value(110.0), Value(3.4), Value((num(({ const Value t136052 = T4_61319; ({ const Value t136053[] = {Value(1.0)}; invoke(t136052, NM(108), SITE(91153), t136053, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t136051, uint32_t(4)); }); Value d_61321 = ({ const Value t136054 = get(g_61320, NM(96), SITE(91154)); truthy(t136054) ? t136054 : Value(1.0); });
{ double e_61322 = 0.0;
for (; (e_61322 < 4.0); (e_61322 = (e_61322 + 1.0))) {
{
double X_61323 = ({ Value t136057 = ({ Value t136056 = get(q2_61318, NM(64), SITE(91155)); add(t136056, get(g_61320, NM(0), SITE(91156))); }); (num(t136057) - ((num(d_61321) * e_61322) * 5.4)); }); const Value t136060 = listOf(({ const Value t136058 = T4_61319; ({ const Value t136059[] = {Value(X_61323)}; invoke(t136058, NM(6), SITE(91157), t136059, uint32_t(1)); }); })); Value x_61324 = element(t136060, 0.0); Value y_61325 = element(t136060, 1.0);
(void)({ const Value t136061 = G.small3_1920; ({ const Value t136062[] = {K_61317, ({ Obj* t136063 = object(2); copyInto(t136063, q2_61318); t136063->put(NM(92), ({ Value t136064 = get(q2_61318, NM(92), SITE(91158)); add(t136064, Value(e_61322)); })); Value{t136063}; }), ({ Obj* t136065 = object(4); copyInto(t136065, T4_61319); t136065->put(NM(0), x_61324); t136065->put(NM(33), y_61325); t136065->put(NM(108), Value(function(w9928, "r", 0, {d_61321}, 2))); Value{t136065}; })}; invoke(t136061, NM(2837), SITE(91159), t136062, uint32_t(3)); }); });
(void)({ const Value t136066 = get(K_61317, NM(110), SITE(91160)); invoke(t136066, NM(54), SITE(91161), nullptr, uint32_t(0)); });
(void)({ const Value t136067 = get(K_61317, NM(110), SITE(91162)); ({ const Value t136068[] = {Value(0.0), Value(((-0.72) * num(get(T4_61319, NM(200), SITE(91163)))))}; invoke(t136067, NM(165), SITE(91164), t136068, uint32_t(2)); }); });
(void)({ const Value t136069 = K_61317; ({ const Value t136070[] = {Value((X_61323 - (0.72 * num(d_61321)))), get(q2_61318, NM(88), SITE(91165)), ({ Obj* t136071 = object(5); copyInto(t136071, ({ const Value t136072 = K_61317; ({ const Value t136073[] = {({ Value t136074 = get(q2_61318, NM(92), SITE(91166)); add(t136074, Value(e_61322)); })}; invoke(t136072, NM(330), SITE(91167), t136073, uint32_t(1)); }); })); t136071->put(NM(95), TX(856)); t136071->put(NM(96), d_61321); t136071->put(NM(125), Value(2.0)); t136071->put(NM(117), Value(0.96)); Value{t136071}; })}; invoke(t136069, NM(107), SITE(91168), t136070, uint32_t(3)); }); });
(void)({ const Value t136075 = get(K_61317, NM(110), SITE(91169)); invoke(t136075, NM(61), SITE(91170), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 66380
Value w10017(const Call& c) { (void)c;     Value p_61839 = c[0]; 
return add(({ const Value t137401 = Value((std::floor((num(p_61839) * 190.0)) / 100.0)); ({ const Value t137402[] = {Value(2.0)}; invoke(t137401, NM(157), SITE(91987), t137402, uint32_t(1)); }); }), TX(36));
}
// thorn 66457
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61936 = c[0]; 
Value L2_61938 = Value(array()); Value W8_61939 = Value(array()); double n3_61940 = (3.0 + double(i32((num(f10031(1.0, s2_61936)) * 2.0)) | i32(0.0)));
{ double i_61942 = 0.0;
for (; (i_61942 < n3_61940); (i_61942 = (i_61942 + 1.0))) {
{
double a2_61943 = ({ double t137511 = ((i_61942 - ((n3_61940 - 1.0) / 2.0)) * 0.5); (t137511 + (0.3 * (num(f10031((2.0 + i_61942), s2_61936)) - 0.5))); }); double l_61944 = (0.62 + (0.22 * num(f10031((8.0 + i_61942), s2_61936)))); double x_61945 = ((std::sin(a2_61943) * l_61944) * 0.8); double y_61946 = (std::cos(a2_61943) * l_61944);
(void)({ const Value t137512 = W8_61939; ({ const Value t137513[] = {({ const Value t137514[] = {Value(0.0), Value(0.0), Value((x_61945 * 0.5)), Value((y_61946 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_1956, undefined, t137514, uint32_t(6)); }), ({ const Value t137515[] = {Value((x_61945 * 0.5)), Value((y_61946 * 0.62)), Value(x_61945), Value(y_61946), Value(0.015), Value(0.006)}; call(G.stick2_1956, undefined, t137515, uint32_t(6)); })}; invoke(t137512, NM(5), SITE(92017), t137513, uint32_t(2)); }); });
{ double e_61947 = 0.0;
for (; (e_61947 < 2.0); (e_61947 = (e_61947 + 1.0))) {
(void)({ const Value t137517 = L2_61938; ({ const Value t137518[] = {({ const Value t137519[] = {Value(({ double t137521 = ({ double t137520 = (num(s2_61936) * 5.0); (t137520 + (i_61942 * 3.0)); }); (t137521 + e_61947); })), Value((x_61945 + (0.16 * (num(f10031(({ double t137522 = (20.0 + (i_61942 * 2.0)); (t137522 + e_61947); }), s2_61936)) - 0.5)))), Value(((y_61946 + 0.06) + (0.12 * (num(f10031(({ double t137523 = (40.0 + (i_61942 * 2.0)); (t137523 + e_61947); }), s2_61936)) - 0.3)))), Value((0.2 + (0.07 * num(f10031((60.0 + i_61942), s2_61936))))), Value((0.1 + (0.05 * num(f10031((70.0 + i_61942), s2_61936))))), Value(11.0), Value(0.22)}; call(G.lobe_1957, undefined, t137519, uint32_t(7)); })}; invoke(t137517, NM(5), SITE(92018), t137518, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t137524[] = {({ const Value t137525[] = {L2_61938, W8_61939}; call(G.many2_1955, undefined, t137525, uint32_t(2)); }), G.ball_1961}; call(G.far3_1959, undefined, t137524, uint32_t(2)); });
}
// h4 66572
Value f10050(Value n3_62058, Value s2_62053) { Globals& G = *now_; 
return ({ const Value t137662[] = {s2_62053, n3_62058}; call(G.hash_29, undefined, t137662, uint32_t(2)); });
}
// jacaranda 66597
Value w10065(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137692[] = {Value(5.0), Value(function(w10066, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137692, uint32_t(2)); });
}
// floor5 66637
Value w10083(const Call& c) { (void)c;     Value K_62104 = c[0]; Value X_62105 = c[1]; Value z_62106 = c[2]; 
return ({ Value t137735 = ({ const Value t137729 = K_62104; ({ const Value t137730[] = {(less(z_62106, Value(52.0), 0) ? ({ const Value t137731 = get(K_62104, NM(101), SITE(92060)); ({ const Value t137732[] = {X_62105}; invoke(t137731, NM(344), SITE(92061), t137732, uint32_t(1)); }); }) : ({ const Value t137733 = get(K_62104, NM(63), SITE(92062)); ({ const Value t137734[] = {X_62105, z_62106}; invoke(t137733, NM(6), SITE(92063), t137734, uint32_t(2)); }); })), z_62106}; invoke(t137729, NM(269), SITE(92064), t137730, uint32_t(2)); }); }); add(t137735, Value((less(z_62106, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// panes3 66787
Value w10089(const Call& c) { (void)c;     Value a2_62128 = c[0]; Value b_62129 = c[1]; Value n3_62130 = c[2]; Value y02_62131 = c[3]; Value y12_62132 = c[4]; Value t137771 = c[5]; if (t137771.undef()) t137771 = Value(0.08); Value gap3_62133 = t137771; 
Value t_62134 = TX(26);
double w_62135 = (({ double t137772 = (num(b_62129) - num(a2_62128)); (t137772 - (num(gap3_62133) * (num(n3_62130) - 1.0))); }) / num(n3_62130));
{ double i_62136 = 0.0;
for (; less(Value(i_62136), n3_62130, 0); (i_62136 = (i_62136 + 1.0))) {
{
Value x_62137 = add(a2_62128, Value(({ double t137774 = i_62136; (t137774 * num(add(Value(w_62135), gap3_62133))); })));
(void)(t_62134 = ({ Value t137779 = t_62134; add(t137779, glue({TX(1625), ({ const Value t137775 = x_62137; ({ const Value t137776[] = {Value(2.0)}; invoke(t137775, NM(157), SITE(92082), t137776, uint32_t(1)); }); }), TX(190), y02_62131, TX(1604), y12_62132, TX(1875), ({ const Value t137777 = add(x_62137, Value(w_62135)); ({ const Value t137778[] = {Value(2.0)}; invoke(t137777, NM(157), SITE(92083), t137778, uint32_t(1)); }); }), TX(1604), y02_62131, TX(3439)})); }));
}
} }
return t_62134;
}
// busstop 67139
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K_62437 = c[0]; Value q2_62438 = c[1]; Value T4_62439 = c[2]; 
Value P14_62440 = ({ const Value t138291[] = {K_62437, q2_62438, T4_62439}; call(G.straight2_1998, undefined, t138291, uint32_t(3)); });
(void)({ const Value t138292[] = {K_62437, P14_62440, Value(0.0), Value(3.4), Value(2.3), ({ const Value t138293 = T4_62439; ({ const Value t138294[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t138293, NM(143), SITE(92383), t138294, uint32_t(1)); }); })}; call(G.shade4_2008, undefined, t138292, uint32_t(6)); });
(void)({ const Value t138295 = P14_62440; ({ const Value t138296[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t138297 = T4_62439; ({ const Value t138298[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t138297, NM(143), SITE(92384), t138298, uint32_t(1)); }); })}; invoke(t138295, NM(212), SITE(92385), t138296, uint32_t(5)); }); });
{ double j_62441 = 0.0;
for (; ({ double t138301 = j_62441; less(Value(t138301), ({ const Value t138300[] = {T4_62439, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_1999, undefined, t138300, uint32_t(4)); }), 0); }); (j_62441 = (j_62441 + 1.0))) {
if ((j_62441 < 2.0)) { (void)({ const Value t138302 = K_62437; ({ const Value t138303[] = {Value(({ double t138304 = (num(get(q2_62438, NM(64), SITE(92386))) - 0.9); (t138304 + (j_62441 * 1.1)); })), get(q2_62438, NM(88), SITE(92387)), ({ Obj* t138305 = object(2); copyInto(t138305, ({ const Value t138306 = K_62437; ({ const Value t138307[] = {({ Value t138308 = get(q2_62438, NM(92), SITE(92388)); add(t138308, Value(j_62441)); })}; invoke(t138306, NM(330), SITE(92389), t138307, uint32_t(1)); }); })); t138305->put(NM(95), TX(856)); Value{t138305}; })}; invoke(t138302, NM(107), SITE(92390), t138303, uint32_t(3)); }); });
 } else { if ((j_62441 == 2.0)) { (void)({ Value t138310 = add(get(q2_62438, NM(64), SITE(92391)), Value(2.3)); Value t138311 = get(q2_62438, NM(88), SITE(92392)); Value t138312 = ({ Value t138309 = get(q2_62438, NM(92), SITE(92393)); add(t138309, Value(j_62441)); }); f2530(K_62437, t138310, t138311, t138312, made(SHAPE(177), {Value(1.0)})); });
 } else { (void)({ const Value t138313 = K_62437; ({ const Value t138314[] = {Value((num(get(q2_62438, NM(64), SITE(92394))) - 2.4)), get(q2_62438, NM(88), SITE(92395)), ({ Obj* t138315 = object(2); copyInto(t138315, ({ const Value t138316 = K_62437; ({ const Value t138317[] = {({ Value t138318 = get(q2_62438, NM(92), SITE(92396)); add(t138318, Value(j_62441)); })}; invoke(t138316, NM(330), SITE(92397), t138317, uint32_t(1)); }); })); t138315->put(NM(95), ((std::sin((num(get(K_62437, NM(105), SITE(92398))) * 0.4)) > 0.4) ? TX(49) : TX(51))); Value{t138315}; })}; invoke(t138313, NM(107), SITE(92399), t138314, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t138319 = get(q2_62438, NM(64), SITE(92400)); (num(t138319) - num(get(K_62437, NM(64), SITE(92401)))); })) < 60.0) && less(({ const Value t138320 = T4_62439; ({ const Value t138321[] = {Value(5.0)}; invoke(t138320, NM(108), SITE(92402), t138321, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t138322 = K_62437; ({ const Value t138323[] = {add(get(q2_62438, NM(64), SITE(92403)), Value(3.2)), Value((num(get(q2_62438, NM(88), SITE(92404))) - 0.4)), ({ Obj* t138324 = object(2); copyInto(t138324, ({ const Value t138325 = K_62437; ({ const Value t138326[] = {add(get(q2_62438, NM(92), SITE(92405)), Value(8.0))}; invoke(t138325, NM(330), SITE(92406), t138326, uint32_t(1)); }); })); t138324->put(NM(95), TX(949)); Value{t138324}; })}; invoke(t138322, NM(107), SITE(92407), t138323, uint32_t(3)); }); });
}
(void)({ const Value t138327 = P14_62440; ({ const Value t138328[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t138329 = T4_62439; ({ const Value t138330[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t138329, NM(143), SITE(92408), t138330, uint32_t(1)); }); })}; invoke(t138327, NM(212), SITE(92409), t138328, uint32_t(5)); }); });
return undefined;
}
// function 67330
Value w10183(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_62568 = c.fn->held_()[0]; Box* e_62571 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_62574 = c[0]; 
return ({ const Value t138822[] = {({ const Value t138825 = ({ Value t138824 = G.CLOTH3_2000; element(t138824, Jmod(num(({ Value t138823 = get(q2_62568, NM(92), SITE(92727)); add(t138823, e_62571->v); })), 8.0)); }); ({ const Value t138826[] = {n3_62574, add(n3_62574, Value(2.0))}; invoke(t138825, NM(197), SITE(92728), t138826, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(92726)), undefined, t138822, uint32_t(2)); });
}
// function 68671
Value w10292(const Call& c) { (void)c;     Value a2_63210 = c[0]; 
return listed({listed({a2_63210, Value(0.0)}), listed({a2_63210, Value(2.4)})});
}
// tuft2 68923
Value w10332(const Call& c) { (void)c;     Value S37_63345 = c[0]; Value x_63346 = c[1]; Value y_63347 = c[2]; 
return ({ const Value t141158 = get(S37_63345, NM(614), SITE(94301)); ({ const Value t141159[] = {listed({listed({Value((num(x_63346) - 0.16)), y_63347}), listed({Value((num(x_63346) - 0.3)), add(y_63347, Value(0.3))}), listed({Value((num(x_63346) - 0.08)), add(y_63347, Value(0.22))}), listed({x_63346, add(y_63347, Value(0.42))}), listed({add(x_63346, Value(0.1)), add(y_63347, Value(0.22))}), listed({add(x_63346, Value(0.3)), add(y_63347, Value(0.3))}), listed({add(x_63346, Value(0.16)), y_63347})}), ({ const Value t141160 = S37_63345; ({ const Value t141161[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t141160, NM(206), SITE(94302), t141161, uint32_t(1)); }); }), Value(false)}; invoke(t141158, NM(211), SITE(94303), t141159, uint32_t(3)); }); });
}
// r 69370
Value w10392(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63523 = c.fn->held_()[0]; Box* e_63534 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_63535 = c[0]; 
return ({ const Value t141803[] = {get(i_63523, NM(86), SITE(94673)), n3_63535, e_63534->v}; call(G.hash_29, undefined, t141803, uint32_t(3)); });
}
// Y 69433
double f10404(Value b_63571, Value y_63563, Value m3_63564) { 
return (num(y_63563) - (num(b_63571) * num(m3_63564)));
}
Value w10404(const Call& c) { (void)c; const Value y_63563 = c.fn->held_()[0]; const Value m3_63564 = c.fn->held_()[1]; return Value(f10404(c[0], y_63563, m3_63564)); }
// function 72707
Value w10590(const Call& c) { (void)c;   const Value K_64967 = c.fn->held_()[0];  Value q2_64970 = c[0]; 
return Value(((equal(get(q2_64970, NM(9), SITE(97137)), TX(40)) && ({ double t145601 = (num(get(q2_64970, NM(64), SITE(97138))) - 700.0); less(Value(t145601), get(K_64967, NM(64), SITE(97139)), 0); })) && ({ Value t145602 = add(get(q2_64970, NM(65), SITE(97140)), Value(700.0)); less(t145602, get(K_64967, NM(64), SITE(97141)), 1); })));
}
// function 72835
Value w10599(const Call& c) { (void)c;     const Value t145947 = listOf(c[0]); Value a2_65058 = element(t145947, 0.0); 
return listed({listed({a2_65058, Value(0.9)}), listed({a2_65058, Value(2.3)})});
}
// fumaroles 72996
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value K_65167 = c[0]; Value i_65168 = c[1]; Value T4_65169 = c[2]; 
Value P14_65170 = ({ const Value t146323[] = {K_65167, T4_65169, Value(1.0), Value(2.0)}; call(G.P0_2148, undefined, t146323, uint32_t(4)); }); const Value t146324 = T4_65169; needObject(t146324); Value r_65171 = get(t146324, NM(108), SITE(97562)); const Value t146325 = K_65167; needObject(t146325); Value c2_65172 = get(t146325, NM(110), SITE(97563)); Value L2_65173 = get(t146325, NM(154), SITE(97564)); Value time_65174 = get(t146325, NM(105), SITE(97565));
(void)({ const Value t146326 = P14_65170; ({ const Value t146327[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t146328 = T4_65169; ({ const Value t146329[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t146328, NM(206), SITE(97566), t146329, uint32_t(1)); }); })}; invoke(t146326, NM(211), SITE(97567), t146327, uint32_t(2)); }); });
{ double e_65175 = 0.0;
for (; (e_65175 < 7.0); (e_65175 = (e_65175 + 1.0))) {
(void)({ const Value t146331 = P14_65170; ({ const Value t146332[] = {({ const Value t146333[] = {({ Value t146334 = get(i_65168, NM(86), SITE(97568)); add(t146334, Value(e_65175)); }), Value(({ double t146336 = ((-21.0) + (e_65175 * 7.0)); (t146336 + (2.0 * num(({ const Value t146335[] = {Value(e_65175)}; call(r_65171, undefined, t146335, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t146337[] = {Value((10.0 + e_65175))}; call(r_65171, undefined, t146337, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2092, undefined, t146333, uint32_t(7)); }), ({ const Value t146338 = T4_65169; ({ const Value t146339[] = {(truthy(double(i32(e_65175) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t146338, NM(206), SITE(97569), t146339, uint32_t(1)); }); }), Value(false)}; invoke(t146331, NM(211), SITE(97570), t146332, uint32_t(3)); }); });
} }
{ double e_65176 = 0.0;
for (; (e_65176 < 14.0); (e_65176 = (e_65176 + 1.0))) {
{
double a2_65177 = ({ double t146342 = ((-30.0) + (e_65176 * 4.6)); (t146342 + (2.0 * num(({ const Value t146341[] = {Value((20.0 + e_65176))}; call(r_65171, undefined, t146341, uint32_t(1)); })))); }); double s2_65178 = (0.7 + (1.5 * num(({ const Value t146343[] = {Value((40.0 + e_65176))}; call(r_65171, undefined, t146343, uint32_t(1)); }))));
(void)({ const Value t146344 = P14_65170; ({ const Value t146345[] = {listed({listed({Value((a2_65177 - (s2_65178 * 1.3))), Value((-0.2))}), listed({Value((a2_65177 - (s2_65178 * 0.9))), Value((s2_65178 * 0.5))}), listed({Value((a2_65177 - (s2_65178 * 0.3))), Value((s2_65178 * (0.7 + (0.5 * num(({ const Value t146346[] = {Value((60.0 + e_65176))}; call(r_65171, undefined, t146346, uint32_t(1)); }))))))}), listed({Value((a2_65177 + (s2_65178 * 0.4))), Value((s2_65178 * 0.8))}), listed({Value((a2_65177 + (s2_65178 * 0.9))), Value((s2_65178 * 0.3))}), listed({Value((a2_65177 + (s2_65178 * 1.4))), Value((-0.2))})}), ({ const Value t146347 = T4_65169; ({ const Value t146348[] = {(truthy(double(i32(e_65176) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t146347, NM(206), SITE(97571), t146348, uint32_t(1)); }); }), Value(false)}; invoke(t146344, NM(211), SITE(97572), t146345, uint32_t(3)); }); });
}
} }
{ double j_65179 = 0.0;
for (; (j_65179 < 4.0); (j_65179 = (j_65179 + 1.0))) {
{ double e_65180 = 0.0;
for (; (e_65180 < 7.0); (e_65180 = (e_65180 + 1.0))) {
{
Value u_65181 = ({ double t146351 = e_65180; f47(time_65174, 0.1, t146351, Value(7.0), Value((j_65179 * 0.13))); });
(void)({ Value t146364 = ({ const Value t146352 = P14_65170; ({ const Value t146353[] = {Value(({ double t146356 = ({ double t146354 = ((-20.0) + (j_65179 * 13.0)); (t146354 + ((9.0 * num(u_65181)) * num(u_65181))); }); (t146356 + (std::sin(({ double t146355 = (num(u_65181) * 6.0); (t146355 + j_65179); })) * 0.8)); }))}; invoke(t146352, NM(90), SITE(97573), t146353, uint32_t(1)); }); }); Value t146365 = ({ const Value t146357 = P14_65170; ({ const Value t146358[] = {Value((3.0 + (14.0 * num(u_65181))))}; invoke(t146357, NM(207), SITE(97574), t146358, uint32_t(1)); }); }); double t146366 = ({ double t146359 = (1.0 + (4.4 * num(u_65181))); (t146359 * num(get(T4_65169, NM(200), SITE(97575)))); }); Value t146367 = ({ const Value t146360 = K_65167; ({ const Value t146361[] = {get(L2_65173, NM(246), SITE(97576)), G.WHITE13_2144, Value((0.3 + (0.4 * num(get(L2_65173, NM(231), SITE(97577))))))}; invoke(t146360, NM(199), SITE(97578), t146361, uint32_t(3)); }); }); double t146368 = ({ double t146363 = (0.55 * (1.0 - num(u_65181))); (t146363 * num(({ const Value t146362[] = {u_65181, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t146362, uint32_t(3)); }))); }); f55(c2_65172, t146364, t146365, t146366, t146367, Value(t146368), Value(e_65180)); });
}
} }
} }
return undefined;
}
// function 73131
Value w10627(const Call& c) { (void)c;   const double u_65278 = num(c.fn->held_()[0]);  Value y_65286 = c[0]; 
double q2_65287 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_65286) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_65287) * u_65278)), Value((num(y_65286) * u_65278))}), listed({Value((q2_65287 * u_65278)), Value((num(y_65286) * u_65278))})});
}
// step4 73201
Value f10634(double a2_65337, double w2_65338, double y2_65339, double h4_65340, Value P14_65323, Value roof4_65327, Value gold_65328, Value T4_65322) { 
(void)({ const Value t146843 = P14_65323; ({ const Value t146844[] = {listed({listed({Value((a2_65337 - w2_65338)), Value(y2_65339)}), listed({Value((a2_65337 - (w2_65338 * 0.78))), Value((y2_65339 + h4_65340))}), listed({Value((a2_65337 + (w2_65338 * 0.78))), Value((y2_65339 + h4_65340))}), listed({Value((a2_65337 + w2_65338)), Value(y2_65339)})}), roof4_65327}; invoke(t146843, NM(211), SITE(97864), t146844, uint32_t(2)); }); });
for (Walk t146845(listed({Value((-1.0)), Value(1.0)})); t146845.next();) { Value d_65341 = t146845.now();
(void)({ const Value t146846 = P14_65323; ({ const Value t146847[] = {listed({listed({Value((a2_65337 + (num(d_65341) * w2_65338))), Value(y2_65339)}), listed({Value((a2_65337 + (num(d_65341) * (w2_65338 + 1.0)))), Value((y2_65339 + 0.2)), Value((a2_65337 + (num(d_65341) * (w2_65338 + 1.2)))), Value((y2_65339 + 1.3))})}), null, gold_65328}; invoke(t146846, NM(461), SITE(97865), t146847, uint32_t(3)); }); });
}
if (less(get(T4_65322, NM(200), SITE(97866)), Value(2.4), 1)) {
(void)({ const Value t146848 = P14_65323; ({ const Value t146849[] = {listed({({ Arr* t146850 = array(1); spread(t146850, ({ const Value t146851 = global(NM(136), SITE(97867)); ({ const Value t146852[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w10635, "", 2, {Value(a2_65337), Value(w2_65338), Value(y2_65339)}, 2))}; invoke(t146851, NM(80), SITE(97868), t146852, uint32_t(2)); }); })); Value{t146850}; })}), gold_65328, Value(1.0)}; invoke(t146848, NM(213), SITE(97869), t146849, uint32_t(3)); }); });
}
return undefined;
}
// beachhuts 74307
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value K_65900 = c[0]; Value i_65901 = c[1]; Value T4_65902 = c[2]; 
double n3_65903 = 9.0; Value P14_65904 = ({ const Value t148278[] = {K_65900, get(T4_65902, NM(90), SITE(98720)), add(get(T4_65902, NM(33), SITE(98721)), Value(1.0)), get(T4_65902, NM(200), SITE(98722)), get(T4_65902, NM(204), SITE(98723))}; call(G.pen5_2078, undefined, t148278, uint32_t(5)); }); Value col_65905 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t148279 = 0.9; set(get(K_65900, NM(110), SITE(98724)), NM(144), Value(t148279), SITE(98725)); t148279; });
{ double e_65906 = 0.0;
for (; (e_65906 < n3_65903); (e_65906 = (e_65906 + 1.0))) {
{
double a2_65907 = ((e_65906 - (n3_65903 / 2.0)) * 3.5); Value q2_65908 = ({ const Value t148281 = T4_65902; ({ const Value t148282[] = {element(col_65905, Jmod(num(({ double t148283 = (e_65906 * 5.0); add(Value(t148283), get(i_65901, NM(86), SITE(98726))); })), 6.0))}; invoke(t148281, NM(206), SITE(98727), t148282, uint32_t(1)); }); });
(void)({ const Value t148284 = P14_65904; ({ const Value t148285[] = {listed({listed({listed({Value((a2_65907 + 0.2)), Value(0.0)}), listed({Value((a2_65907 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_65907 + 2.2)), Value(0.0)}), listed({Value((a2_65907 + 2.2)), Value(0.7)})})}), ({ const Value t148286 = T4_65902; ({ const Value t148287[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t148286, NM(206), SITE(98728), t148287, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_65902, NM(200), SITE(98729))))))}; invoke(t148284, NM(213), SITE(98730), t148285, uint32_t(3)); }); });
(void)({ const Value t148288 = P14_65904; ({ const Value t148289[] = {Value(a2_65907), Value(0.6), Value(2.4), Value(2.0), q2_65908}; invoke(t148288, NM(212), SITE(98731), t148289, uint32_t(5)); }); });
(void)({ const Value t148290 = P14_65904; ({ const Value t148291[] = {listed({listed({Value((a2_65907 - 0.2)), Value(2.5)}), listed({Value((a2_65907 + 1.2)), Value(3.6)}), listed({Value((a2_65907 + 2.6)), Value(2.5)})}), q2_65908}; invoke(t148290, NM(211), SITE(98732), t148291, uint32_t(2)); }); });
(void)({ const Value t148292 = P14_65904; ({ const Value t148293[] = {Value((a2_65907 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t148294 = T4_65902; ({ const Value t148295[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t148294, NM(206), SITE(98733), t148295, uint32_t(1)); }); })}; invoke(t148292, NM(212), SITE(98734), t148293, uint32_t(5)); }); });
(void)({ const Value t148296 = P14_65904; ({ const Value t148297[] = {listed({listed({listed({Value((a2_65907 + 0.7)), Value(0.6)}), listed({Value((a2_65907 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_65907 + 1.7)), Value(0.6)}), listed({Value((a2_65907 + 1.4)), Value(0.0)})})}), ({ const Value t148298 = T4_65902; ({ const Value t148299[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t148298, NM(206), SITE(98735), t148299, uint32_t(1)); }); }), Value(1.0)}; invoke(t148296, NM(213), SITE(98736), t148297, uint32_t(3)); }); });
}
} }
return undefined;
}
// snowline 76168
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value d_66733 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t150519[] = {Value(std::fabs((Jmod(num(add(d_66733, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t150519, uint32_t(3)); })))));
}
// royal 78072
Value w11014(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151669[] = {Value(4.0), ({ const Value t151670[] = {G.royal_2323}; call(G.mid3_2103, undefined, t151670, uint32_t(1)); })}; call(G.set6_2086, undefined, t151669, uint32_t(2)); });
}
// reeflight 78828
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value K_67598 = c[0]; Value i_67599 = c[1]; Value T4_67600 = c[2]; 
Value P14_67601 = ({ const Value t152593[] = {K_67598, i_67599, T4_67600}; call(G.float_2317, undefined, t152593, uint32_t(3)); }); Value q2_67602 = ({ const Value t152594 = T4_67600; ({ const Value t152595[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t152594, NM(206), SITE(101205), t152595, uint32_t(1)); }); }); const Value t152596 = K_67598; needObject(t152596); Value L2_67603 = get(t152596, NM(154), SITE(101206)); Value time_67604 = get(t152596, NM(105), SITE(101207));
(void)({ const Value t152597 = P14_67601; ({ const Value t152598[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_67602, Value(1.1)}; invoke(t152597, NM(213), SITE(101208), t152598, uint32_t(3)); }); });
(void)({ const Value t152599 = P14_67601; ({ const Value t152600[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t152601 = T4_67600; ({ const Value t152602[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t152601, NM(206), SITE(101209), t152602, uint32_t(1)); }); })}; invoke(t152599, NM(212), SITE(101210), t152600, uint32_t(5)); }); });
(void)({ const Value t152603 = P14_67601; ({ const Value t152604[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t152605 = K_67598; ({ const Value t152606[] = {({ const Value t152607 = K_67598; ({ const Value t152608[] = {({ const Value t152609 = L2_67603; ({ const Value t152610[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t152609, NM(237), SITE(101211), t152610, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L2_67603, NM(189), SITE(101212)))))}; invoke(t152607, NM(199), SITE(101213), t152608, uint32_t(3)); }); })}; invoke(t152605, NM(198), SITE(101214), t152606, uint32_t(1)); }); })}; invoke(t152603, NM(212), SITE(101215), t152604, uint32_t(5)); }); });
(void)({ const Value t152611 = P14_67601; ({ const Value t152612[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_67602}; invoke(t152611, NM(211), SITE(101216), t152612, uint32_t(2)); }); });
double a2_67605 = Jpow(Jmax(0.0, std::sin(num(({ double t152613 = (num(time_67604) * 0.9); add(Value(t152613), get(i_67599, NM(86), SITE(101217))); })))), 10.0);
(void)({ const Value t152614[] = {K_67598, ({ const Value t152615 = P14_67601; ({ const Value t152616[] = {Value(0.0)}; invoke(t152615, NM(90), SITE(101218), t152616, uint32_t(1)); }); }), ({ const Value t152617 = P14_67601; ({ const Value t152618[] = {Value(30.0)}; invoke(t152617, NM(207), SITE(101219), t152618, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_67605))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_67605)) * num(get(L2_67603, NM(189), SITE(101220)))))}; call(G.glow2_2079, undefined, t152614, uint32_t(6)); });
return undefined;
}
// function 79575
Value w11128(const Call& c) { (void)c;   const Value K_68114 = c.fn->held_()[0]; const Value q2_68115 = c.fn->held_()[1];  Value X_68118 = c[0]; 
return ({ const Value t154344 = get(K_68114, NM(63), SITE(102277)); ({ const Value t154345[] = {X_68118, get(q2_68115, NM(88), SITE(102278))}; invoke(t154344, NM(6), SITE(102279), t154345, uint32_t(2)); }); });
}
// pickers 79820
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value K_68315 = c[0]; Value q2_68316 = c[1]; Value T4_68317 = c[2]; 
Value P14_68318 = ({ const Value t154931[] = {K_68315, T4_68317}; call(G.small5_2316, undefined, t154931, uint32_t(2)); }); Value f3_68319 = get(T4_68317, NM(143), SITE(102679));
(void)({ const Value t154932 = P14_68318; ({ const Value t154933[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t154934[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_68319, undefined, t154934, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_68318, NM(200), SITE(102680))))))}; invoke(t154932, NM(213), SITE(102681), t154933, uint32_t(3)); }); });
(void)({ const Value t154935 = P14_68318; ({ const Value t154936[] = {({ const Value t154937[] = {get(q2_68316, NM(92), SITE(102682)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2092, undefined, t154937, uint32_t(7)); }), ({ const Value t154938[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_68319, undefined, t154938, uint32_t(1)); })}; invoke(t154935, NM(211), SITE(102683), t154936, uint32_t(2)); }); });
{ double e_68320 = 0.0;
for (; (e_68320 < 11.0); (e_68320 = (e_68320 + 1.0))) {
(void)({ const Value t154940 = P14_68318; ({ const Value t154941[] = {Value((1.4 + ({ double t154942 = (1.5 * std::cos((e_68320 * 2.4))); (t154942 * std::sqrt(((e_68320 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t154943 = (1.35 * std::sin((e_68320 * 2.4))); (t154943 * std::sqrt(((e_68320 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t154944[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_68319, undefined, t154944, uint32_t(1)); }), Value(false)}; invoke(t154940, NM(215), SITE(102684), t154941, uint32_t(5)); }); });
} }
(void)({ const Value t154945 = P14_68318; ({ const Value t154946[] = {({ Arr* t154947 = array(3); t154947->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t154947->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t154947, ({ const Value t154948 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t154949[] = {Value(function(w11161, "", 1, {}, 2))}; invoke(t154948, NM(41), SITE(102685), t154949, uint32_t(1)); }); })); Value{t154947}; }), ({ const Value t154950[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_68319, undefined, t154950, uint32_t(1)); }), Value(1.3)}; invoke(t154945, NM(213), SITE(102686), t154946, uint32_t(3)); }); });
(void)({ const Value t154951 = K_68315; ({ const Value t154952[] = {Value((num(get(q2_68316, NM(64), SITE(102687))) - 2.0)), get(q2_68316, NM(88), SITE(102688)), ({ Obj* t154953 = object(7); copyInto(t154953, ({ const Value t154954 = K_68315; ({ const Value t154955[] = {get(q2_68316, NM(92), SITE(102689))}; invoke(t154954, NM(330), SITE(102690), t154955, uint32_t(1)); }); })); t154953->put(NM(125), Value(2.0)); t154953->put(NM(126), TX(7527)); t154953->put(NM(95), TX(615)); t154953->put(NM(105), get(K_68315, NM(105), SITE(102691))); t154953->put(NM(10), TX(62)); t154953->put(NM(129), TX(7527)); Value{t154953}; })}; invoke(t154951, NM(107), SITE(102692), t154952, uint32_t(3)); }); });
(void)({ const Value t154956 = K_68315; ({ const Value t154957[] = {add(get(q2_68316, NM(64), SITE(102693)), Value(3.4)), get(q2_68316, NM(88), SITE(102694)), ({ Obj* t154958 = object(3); copyInto(t154958, ({ const Value t154959 = K_68315; ({ const Value t154960[] = {add(get(q2_68316, NM(92), SITE(102695)), Value(2.0))}; invoke(t154959, NM(330), SITE(102696), t154960, uint32_t(1)); }); })); t154958->put(NM(125), Value(2.0)); t154958->put(NM(126), TX(7527)); Value{t154958}; })}; invoke(t154956, NM(107), SITE(102697), t154957, uint32_t(3)); }); });
{ double j_68322 = 0.0;
for (; (j_68322 < 3.0); (j_68322 = (j_68322 + 1.0))) {
{
(void)({ const Value t154962 = P14_68318; ({ const Value t154963[] = {Value((4.4 + (j_68322 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t154964[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_68319, undefined, t154964, uint32_t(1)); })}; invoke(t154962, NM(212), SITE(102698), t154963, uint32_t(5)); }); });
{ double e_68323 = 0.0;
for (; (e_68323 < 5.0); (e_68323 = (e_68323 + 1.0))) {
(void)({ const Value t154966 = P14_68318; ({ const Value t154967[] = {Value(({ double t154968 = (4.55 + (j_68322 * 1.3)); (t154968 + (e_68323 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t154969[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_68319, undefined, t154969, uint32_t(1)); }), Value(false)}; invoke(t154966, NM(215), SITE(102699), t154967, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 81500
Value w11262(const Call& c) { (void)c;   const Value d_68969 = c.fn->held_()[0];  Value __68970 = c[0]; Value e_68971 = c[1]; 
return listed({listed({Value((num(d_68969) * (1.3 + (num(e_68971) * 0.5)))), Value(0.4)}), listed({Value((num(d_68969) * (1.3 + (num(e_68971) * 0.5)))), Value((2.94 - (num(e_68971) * 0.06)))})});
}
// free 82535
Value w11374(const Call& c) { (void)c;     Value K_69701 = c[0]; Value X_69702 = c[1]; Value w_69703 = c[2]; 
return ({ const Value t159115 = ({ const Value t159111 = K_69701; ({ const Value t159112[] = {X_69702, w_69703}; invoke(t159111, NM(277), SITE(104981), t159112, uint32_t(2)); }); }); !truthy(t159115) ? t159115 : Value(!truthy(({ const Value t159113 = get(K_69701, NM(183), SITE(104982)); ({ const Value t159114[] = {Value(function(w11375, "", 1, {X_69702, w_69703}, 2))}; invoke(t159113, NM(8), SITE(104983), t159114, uint32_t(1)); }); }))); });
}
// shade 82604
Value w11383(const Call& c) { (void)c;      
return undefined;
}
// regions8 82754
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value base9_69797 = c[0]; Value deco_69798 = c[1]; 
return made(SHAPE(1735), {({ Obj* t159384 = object(42); copyInto(t159384, base9_69797); t159384->put(NM(18), TX(7898)); t159384->put(NM(1397), listed({Value(150.0), Value(140.0), Value(126.0)})); t159384->put(NM(401), Value(5.4)); t159384->put(NM(24), Value(4000.0)); t159384->put(NM(454), Value(0.4)); t159384->put(NM(376), listed({Value(360.0), Value(480.0)})); t159384->put(NM(455), Value(0.3)); t159384->put(NM(260), Value(3.0)); t159384->put(NM(394), Value(60.0)); t159384->put(NM(395), Value(28.0)); t159384->put(NM(108), listed({Value(900.0), Value(3400.0)})); t159384->put(NM(416), Value(0.75)); t159384->put(NM(420), Value(5.0)); t159384->put(NM(245), Value(3.0)); t159384->put(NM(391), listed({TX(40)})); t159384->put(NM(79), Value(true)); t159384->put(NM(14), Value(2.2)); t159384->put(NM(460), Value(9.0)); t159384->put(NM(562), TX(144)); t159384->put(NM(444), Value(false)); t159384->put(NM(436), listed({Value(900.0), Value(1300.0)})); t159384->put(NM(439), Value(true)); t159384->put(NM(2861), Value(true)); t159384->put(NM(400), made(SHAPE(1008), {Value(0.0)})); t159384->put(NM(402), Value(4.0)); t159384->put(NM(441), Value(false)); t159384->put(NM(442), Value(true)); t159384->put(NM(1768), G.city_2435); t159384->put(NM(428), Value(array())); t159384->put(NM(1273), Value(0.0)); t159384->put(NM(2862), Value(1.0)); t159384->put(NM(434), listed({listed({TX(7899), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7900), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(7901), Value(1900.0), Value(4200.0)}), listed({TX(7902), Value(330.0), Value(520.0)}), listed({TX(6776), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7903), Value(420.0), Value(800.0)}), listed({TX(7904), Value(380.0), Value(700.0)})})); t159384->put(NM(342), listed({Value(156.0), Value(150.0), Value(118.0)})); t159384->put(NM(829), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t159384->put(NM(63), listed({Value(0.002), Value(8.0)})); t159384->put(NM(871), Value(0.0)); t159384->put(NM(62), Value(0.0)); t159384->put(NM(872), get(deco_69798, NM(872), SITE(105149))); t159384->put(NM(470), listed({listed({TX(6032), Value(5.0)}), listed({TX(7905), Value(3.0)}), listed({TX(6354), Value(0.8)}), listed({TX(6033), Value(1.0)}), listed({TX(7042), Value(0.5)})})); t159384->put(NM(1114), listed({listed({TX(7906), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2451}), listed({TX(808), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2451}), listed({TX(7907), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2451}), listed({TX(7908), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11400, "", 1, {}, 2))}), listed({TX(7909), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2450}), listed({TX(7910), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7911), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7912), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2450}), listed({TX(7913), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t159384->put(NM(1413), listed({listed({TX(7914), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7915), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t159384}; })});
}
// function 83685
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K0_69913 = c[0]; 
Value K_69914 = ({ const Value t159487[] = {K0_69913}; call(G.onPavement_2044, undefined, t159487, uint32_t(1)); });
(void)({ const Value t159488 = G.more6_2426; ({ const Value t159489[] = {K_69914}; invoke(t159488, NM(1350), SITE(105245), t159489, uint32_t(1)); }); });
if (truthy(({ const Value t159492 = get(({ Value t159490 = get(K_69914, NM(351), SITE(105246)); element(t159490, get(K_69914, NM(352), SITE(105247))); }), NM(2862), SITE(105248)); truthy(t159492) ? t159492 : get(({ Value t159491 = get(K_69914, NM(351), SITE(105249)); element(t159491, get(K_69914, NM(354), SITE(105250))); }), NM(2862), SITE(105251)); }))) {
(void)({ const Value t159493[] = {K_69914}; call(G.front2_2447, undefined, t159493, uint32_t(1)); });
}
return undefined;
}
// stateOf 83790
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value w_69956 = c[0]; Value q2_69957 = c[1]; 
return ({ const Value t159552 = ({ Value t159546; t159546 = ({ const Value t159550 = ({ const Value t159549 = ({ const Value t159547 = G.all3_2489; ({ const Value t159548[] = {w_69956}; invoke(t159547, NM(159), SITE(105305), t159548, uint32_t(1)); }); }); if (t159549.none()) goto L159545; get(t159549, NM(575), SITE(105306)); }); ({ const Value t159551[] = {get(q2_69957, NM(1), SITE(105307))}; invoke(t159550, NM(159), SITE(105308), t159551, uint32_t(1)); }); }); L159545: t159546; }); truthy(t159552) ? t159552 : null; });
}
// function 84027
Value w11487(const Call& c) { Globals& G = *now_; (void)c;   const double free4_69974 = num(c.fn->held_()[0]); const Value sum5_69975 = c.fn->held_()[1]; const Value halls_69976 = c.fn->held_()[2]; const Value c2_69963 = c.fn->held_()[3]; Box* x_69977 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_69966 = c.fn->held_()[5];  Value kind3_69985 = c[0]; Value i_69986 = c[1]; 
double len_69987 = ((free4_69974 * num(get(element(G.HALL_2496, kind3_69985), NM(14), SITE(105329)))) / num(sum5_69975)); Value H6_69988 = element(G.HALL_2496, kind3_69985);
(void)({ const Value t159587 = halls_69976; ({ const Value t159588[] = {made(SHAPE(1739), {({ Value t159589 = get(c2_69963, NM(78), SITE(105330)); add(t159589, x_69977->v); }), add(({ Value t159590 = get(c2_69963, NM(78), SITE(105331)); add(t159590, x_69977->v); }), Value(len_69987)), kind3_69985, Value(({ Value t159593 = get(H6_69988, NM(407), SITE(105332)); (num(t159593) * num(({ const Value t159591[] = {Value(0.88), Value(1.14), ({ const Value t159592[] = {seed2_69966, Value(7001.0), get(c2_69963, NM(1), SITE(105333)), i_69986}; call(G.hash_29, undefined, t159592, uint32_t(4)); })}; call(G.mix_26, undefined, t159591, uint32_t(3)); }))); })), get(H6_69988, NM(109), SITE(105334)), Value(std::floor((1000000.0 * num(({ const Value t159594[] = {seed2_69966, Value(7002.0), get(c2_69963, NM(1), SITE(105335)), i_69986}; call(G.hash_29, undefined, t159594, uint32_t(4)); })))))})}; invoke(t159587, NM(5), SITE(105336), t159588, uint32_t(1)); }); });
(void)(x_69977->v = ({ Value t159595 = x_69977->v; add(t159595, Value((len_69987 + G.WALL3_2495))); }));
return undefined;
}
// glass 84039
Value w11489(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69990 = c[0]; const Value t159596 = c[1]; needObject(t159596); Value put5_69991 = get(t159596, NM(427), SITE(105338)); Value r_69992 = get(t159596, NM(108), SITE(105339)); Value name_69993 = get(t159596, NM(18), SITE(105340)); Value fuel2_69994 = get(t159596, NM(420), SITE(105341)); Value seed2_69995 = get(t159596, NM(86), SITE(105342)); 
double R3_69996 = ({ Value t159600 = ({ const Value t159597[] = {Value((((num(get(c2_69990, NM(154), SITE(105343))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp_25, undefined, t159597, uint32_t(3)); }); (num(t159600) * num(({ const Value t159598[] = {Value(0.7), Value(1.0), ({ const Value t159599[] = {seed2_69995, Value(7010.0), get(c2_69990, NM(1), SITE(105344))}; call(G.hash_29, undefined, t159599, uint32_t(3)); })}; call(G.mix_26, undefined, t159598, uint32_t(3)); }))); }); double zc_69997 = (0.3 * R3_69996); double half5_69998 = std::sqrt(((R3_69996 * R3_69996) - Jpow((zc_69997 - 31.0), 2.0))); double cx_69999 = (num(get(c2_69990, NM(154), SITE(105345))) / 2.0);
(void)({ const Value t159601[] = {TX(40), Value(((cx_69999 - half5_69998) + 98.0)), made(SHAPE(1740), {TX(26), Value((num(add(add(get(c2_69990, NM(78), SITE(105346)), Value(cx_69999)), Value(half5_69998))) - 98.0)), Value(true)})}; call(put5_69991, undefined, t159601, uint32_t(3)); });
Value d_70000 = ({ const Value t159602[] = {TX(158), Value((cx_69999 - half5_69998)), made(SHAPE(1741), {Value((2.0 * half5_69998)), add(add(get(c2_69990, NM(78), SITE(105347)), Value(cx_69999)), Value(half5_69998)), add(get(c2_69990, NM(78), SITE(105348)), Value(cx_69999)), Value(zc_69997), Value(R3_69996), Value((0.36 * R3_69996)), Value(half5_69998), call(name_69993, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t159603[] = {seed2_69995, Value(7003.0), get(c2_69990, NM(1), SITE(105349))}; call(G.hash_29, undefined, t159603, uint32_t(3)); })))))})}; call(put5_69991, undefined, t159602, uint32_t(3)); });
(void)({ Value t159607 = ({ const Value t159604 = get(c2_69990, NM(419), SITE(105351)); ({ const Value t159605[] = {Value(function(w11490, "", 1, {}, 2))}; invoke(t159604, NM(332), SITE(105352), t159605, uint32_t(1)); }); }); ({ const Value t159606 = get(d_70000, NM(18), SITE(105350)); set(t159607, NM(18), t159606, SITE(105353)); t159606; }); });
(void)({ const Value t159608 = d_70000; set(c2_69990, NM(823), t159608, SITE(105354)); t159608; });
(void)({ const Value t159609 = f2909(d_70000, TX(1400)); set(d_70000, NM(2864), t159609, SITE(105355)); t159609; });
for (Walk t159610(listed({listed({Value(0.0), Value(((cx_69999 - half5_69998) - 1250.0))}), listed({Value(1.0), Value(((cx_69999 + half5_69998) + 1250.0))})})); t159610.next();) { const Value t159611 = listOf(t159610.now()); Value i_70002 = element(t159611, 0.0); Value x_70003 = element(t159611, 1.0);
if ((less(x_70003, Value(120.0), 1) && less(x_70003, Value((num(get(c2_69990, NM(154), SITE(105356))) - 60.0)), 0))) {
{
Value what_70004 = (truthy(i_70002) ? ({ Value t159613 = listed({TX(7967), TX(7968), TX(7041)}); element(t159613, double(i32((num(({ const Value t159612[] = {seed2_69995, Value(7015.0), get(c2_69990, NM(1), SITE(105357))}; call(G.hash_29, undefined, t159612, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(7969));
(void)({ const Value t159614[] = {TX(165), x_70003, made(SHAPE(47), {what_70004, Value((truthy(i_70002) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t159615[] = {seed2_69995, Value(7014.0), get(c2_69990, NM(1), SITE(105358))}; call(G.hash_29, undefined, t159615, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t159616[] = {seed2_69995, add(Value(7016.0), i_70002), get(c2_69990, NM(1), SITE(105359))}; call(G.hash_29, undefined, t159616, uint32_t(3)); }))))), TX(26)})}; call(put5_69991, undefined, t159614, uint32_t(3)); });
}
}
}
(void)({ const Value t159617[] = {Value((cx_69999 + ({ double t159619 = ((less(call(r_69992, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_69998); (t159619 * num(({ const Value t159618[] = {Value(0.34), Value(0.55), call(r_69992, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t159618, uint32_t(3)); }))); }))), TX(1400)}; call(fuel2_69994, undefined, t159617, uint32_t(2)); });
return d_70000;
}
// domeAt 84068
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value w_70016 = c[0]; Value s2_70017 = c[1]; 
Value d_70018 = get(({ const Value t159645[] = {w_70016, s2_70017}; call(G.chapter_2500, undefined, t159645, uint32_t(2)); }), NM(823), SITE(105383));
return (truthy(({ const Value t159647 = ({ const Value t159646 = d_70018; !truthy(t159646) ? t159646 : Value(less(s2_70017, get(d_70018, NM(64), SITE(105384)), 3)); }); !truthy(t159647) ? t159647 : Value(less(s2_70017, get(d_70018, NM(65), SITE(105385)), 2)); })) ? d_70018 : null);
}
// hall 84528
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70312 = c[0]; Value w_70313 = c[1]; Value h4_70314 = c[2]; Value sd_70315 = c[3]; 
double n3_70316 = 4.0; double W8_70317 = (num(w_70313) / n3_70316);
(void)({ const Value t160168 = B12_70312; ({ const Value t160169[] = {Value(((-num(w_70313)) / 2.0)), Value(0.0), w_70313, Value((num(h4_70314) * 0.72)), ({ Value t160170 = G.STONE3_2526; element(t160170, Jmod(num(add(sd_70315, Value(3.0))), 5.0)); })}; invoke(t160168, NM(212), SITE(105658), t160169, uint32_t(5)); }); });
{ double i_70318 = 0.0;
for (; (i_70318 < n3_70316); (i_70318 = (i_70318 + 1.0))) {
{
double x_70319 = ({ double t160172 = ((-num(w_70313)) / 2.0); (t160172 + (i_70318 * W8_70317)); });
(void)({ const Value t160173 = B12_70312; ({ const Value t160174[] = {listed({listed({Value(x_70319), Value((num(h4_70314) * 0.72))}), listed({Value((x_70319 + (W8_70317 * 0.2))), h4_70314}), listed({Value((x_70319 + W8_70317)), Value((num(h4_70314) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t160173, NM(211), SITE(105659), t160174, uint32_t(2)); }); });
(void)({ const Value t160175 = B12_70312; ({ const Value t160176[] = {listed({listed({Value((x_70319 + 0.4)), Value((num(h4_70314) * 0.74))}), listed({Value((x_70319 + (W8_70317 * 0.2))), Value((num(h4_70314) * 0.97))}), listed({Value((x_70319 + (W8_70317 * 0.26))), Value((num(h4_70314) * 0.92))}), listed({Value((x_70319 + (W8_70317 * 0.1))), Value((num(h4_70314) * 0.74))})}), ({ const Value t160177 = B12_70312; ({ const Value t160178[] = {G.WARM17_2519, Value(0.9), Value(0.3)}; invoke(t160177, NM(81), SITE(105660), t160178, uint32_t(3)); }); }), Value(0.0)}; invoke(t160175, NM(211), SITE(105661), t160176, uint32_t(3)); }); });
}
} }
(void)({ const Value t160179 = B12_70312; ({ const Value t160180[] = {Value((((-num(w_70313)) / 2.0) + 1.0)), Value(((num(w_70313) / 2.0) - 1.0)), Value((num(h4_70314) * 0.4)), Value((num(h4_70314) * 0.66)), Value(4.0), Value((num(h4_70314) * 0.13)), Value(0.8), Value(0.6), sd_70315, Value(0.86)}; invoke(t160179, NM(1585), SITE(105662), t160180, uint32_t(10)); }); });
{ double i_70320 = 0.0;
for (; (i_70320 < 3.0); (i_70320 = (i_70320 + 1.0))) {
{
double x_70321 = ({ double t160182 = ((-num(w_70313)) * 0.36); (t160182 + ((i_70320 * num(w_70313)) * 0.3)); });
(void)({ const Value t160183 = B12_70312; ({ const Value t160184[] = {Value(x_70321), Value(0.0), Value((num(w_70313) * 0.16)), Value((num(h4_70314) * 0.3)), ({ const Value t160185 = B12_70312; ({ const Value t160186[] = {G.AMBER_2523, Value(0.8), Value(0.25)}; invoke(t160185, NM(81), SITE(105663), t160186, uint32_t(3)); }); }), Value(0.5)}; invoke(t160183, NM(212), SITE(105664), t160184, uint32_t(6)); }); });
}
} }
(void)({ const Value t160187 = B12_70312; ({ const Value t160188[] = {add(TX(7973), Value((1.0 + Jmod(num(sd_70315), 9.0)))), Value((num(w_70313) * 0.22)), Value((num(h4_70314) * 0.52)), Value((num(h4_70314) * 0.12)), G.WARM17_2519}; invoke(t160187, NM(60), SITE(105665), t160188, uint32_t(5)); }); });
return undefined;
}
// r 84572
Value f11556(double q2_70361, Value sd_70345, Box* i_70348) { Globals& G = *now_; 
return ({ const Value t160266[] = {sd_70345, Value((40.0 + q2_70361)), i_70348->v}; call(G.hash_29, undefined, t160266, uint32_t(3)); });
}
// function 84628
Value w11562(const Call& c) { (void)c;     Value a2_70394 = c[0]; Value b_70395 = c[1]; 
return Value(({ Value t160322 = element(a2_70394, 0.0); (num(t160322) - num(element(b_70395, 0.0))); }));
}
// hexa 87935
Value w11764(const Call& c) { (void)c;     Value v_71151 = c[0]; 
return (equal(Value(kindOf(v_71151)), TX(88)) ? ({ const Value t162028 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t162029[] = {Value(function(w11765, "", 1, {v_71151}, 2))}; invoke(t162028, NM(41), SITE(106685), t162029, uint32_t(1)); }); }) : v_71151);
}
// shuttlepad 89715
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value K_71800 = c[0]; Value i_71801 = c[1]; Value T4_71802 = c[2]; 
Value P14_71803 = ({ const Value t163837[] = {K_71800, i_71801, T4_71802}; call(G.begin2_2736, undefined, t163837, uint32_t(3)); }); Value mat5_71804 = ({ const Value t163838[] = {K_71800, T4_71802}; call(G.matOf_2753, undefined, t163838, uint32_t(2)); }); const Value t163839 = K_71800; needObject(t163839); Value L2_71805 = get(t163839, NM(154), SITE(107758)); Value c2_71806 = get(t163839, NM(110), SITE(107759)); Value time_71807 = get(t163839, NM(105), SITE(107760)); double C4_71808 = 74.0; double u_71809 = Jmod(num(add(time_71807, Value(Jmod(num(get(i_71801, NM(86), SITE(107761))), C4_71808)))), C4_71808); double y_71810 = ((u_71809 < 14.0) ? (300.0 * Jpow((1.0 - (u_71809 / 14.0)), 2.0)) : ((u_71809 < 52.0) ? 0.0 : ((1.6 * Jpow((u_71809 - 52.0), 2.0)) * 0.6))); double burn_71811 = ((u_71809 < 14.0) ? 1.0 : ((u_71809 > 51.0) ? 1.0 : 0.0)); double a2_71812 = ((y_71810 > 0.0) ? (1.0 - num(({ const Value t163840[] = {Value(y_71810), Value(200.0), Value(330.0)}; call(G.ease_28, undefined, t163840, uint32_t(3)); }))) : 1.0);
(void)({ const Value t163841 = P14_71803; ({ const Value t163842[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t163843[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_71804, undefined, t163843, uint32_t(1)); })}; invoke(t163841, NM(212), SITE(107762), t163842, uint32_t(5)); }); });
{ double e_71813 = (-22.0);
for (; (e_71813 <= 22.0); (void)(e_71813 = (e_71813 + 11.0))) {
(void)({ const Value t163845[] = {K_71800, P14_71803, Value(e_71813), Value(2.6), G.AMBER3_2730, Value(((Jmod(({ double t163846 = (num(time_71807) * 1.4); (t163846 + (e_71813 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2755, undefined, t163845, uint32_t(6)); });
} }
(void)({ const Value t163847 = P14_71803; ({ const Value t163848[] = {f3262(P14_71803, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t163847, NM(213), SITE(107763), t163848, uint32_t(3)); }); });
(void)({ const Value t163849[] = {K_71800, P14_71803, Value(34.0), Value(35.0)}; call(G.blinker_2754, undefined, t163849, uint32_t(4)); });
(void)({ const Value t163850 = P14_71803; ({ const Value t163851[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t163852[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_71804, undefined, t163852, uint32_t(1)); })}; invoke(t163850, NM(212), SITE(107764), t163851, uint32_t(5)); }); });
{ double e_71814 = 0.0;
for (; (e_71814 < 4.0); (e_71814 = (e_71814 + 1.0))) {
{
(void)({ const Value t163856 = ({ const Value t163854[] = {K_71800, ({ const Value t163855[] = {get(i_71801, NM(86), SITE(107765)), Value(e_71814)}; call(G.hash_29, undefined, t163855, uint32_t(2)); })}; call(G.pane3_2077, undefined, t163854, uint32_t(2)); }); set(c2_71806, NM(49), t163856, SITE(107766)); t163856; });
(void)({ const Value t163857 = c2_71806; ({ const Value t163858[] = {({ const Value t163859 = P14_71803; ({ const Value t163860[] = {Value(((-49.0) + (e_71814 * 4.4)))}; invoke(t163859, NM(90), SITE(107767), t163860, uint32_t(1)); }); }), ({ const Value t163861 = P14_71803; ({ const Value t163862[] = {Value(5.0)}; invoke(t163861, NM(207), SITE(107768), t163862, uint32_t(1)); }); }), Value((2.4 * num(get(P14_71803, NM(200), SITE(107769))))), Value((2.0 * num(get(P14_71803, NM(200), SITE(107770)))))}; invoke(t163857, NM(243), SITE(107771), t163858, uint32_t(4)); }); });
}
} }
if ((a2_71812 > 0.01)) {
{
Value o_71815 = get(c2_71806, NM(163), SITE(107772));
(void)({ const double t163863 = (num(o_71815) * a2_71812); set(c2_71806, NM(163), Value(t163863), SITE(107773)); t163863; });
(void)({ const Value t163864 = c2_71806; invoke(t163864, NM(54), SITE(107774), nullptr, uint32_t(0)); });
(void)({ const Value t163865 = c2_71806; ({ const Value t163866[] = {Value(0.0), Value(((-y_71810) * num(get(P14_71803, NM(200), SITE(107775)))))}; invoke(t163865, NM(165), SITE(107776), t163866, uint32_t(2)); }); });
if (truthy(burn_71811)) {
{
double f3_71816 = (10.0 + (3.0 * std::sin((num(time_71807) * 37.0))));
Value g_71817 = ({ const Value t163867 = c2_71806; ({ const Value t163868[] = {Value(0.0), ({ const Value t163869 = P14_71803; ({ const Value t163870[] = {Value(3.0)}; invoke(t163869, NM(207), SITE(107777), t163870, uint32_t(1)); }); }), Value(0.0), ({ const Value t163871 = P14_71803; ({ const Value t163872[] = {Value((3.0 - f3_71816))}; invoke(t163871, NM(207), SITE(107778), t163872, uint32_t(1)); }); })}; invoke(t163867, NM(233), SITE(107779), t163868, uint32_t(4)); }); });
(void)({ const Value t163873 = g_71817; ({ const Value t163874[] = {Value(0.0), ({ const Value t163875 = K_71800; ({ const Value t163876[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t163875, NM(198), SITE(107780), t163876, uint32_t(2)); }); })}; invoke(t163873, NM(234), SITE(107781), t163874, uint32_t(2)); }); });
(void)({ const Value t163877 = g_71817; ({ const Value t163878[] = {Value(1.0), ({ const Value t163879 = K_71800; ({ const Value t163880[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t163879, NM(198), SITE(107782), t163880, uint32_t(2)); }); })}; invoke(t163877, NM(234), SITE(107783), t163878, uint32_t(2)); }); });
(void)({ const Value t163881 = g_71817; set(c2_71806, NM(49), t163881, SITE(107784)); t163881; });
(void)({ const Value t163882 = c2_71806; invoke(t163882, NM(141), SITE(107785), nullptr, uint32_t(0)); });
(void)({ const Value t163883 = c2_71806; ({ const Value t163884[] = {({ const Value t163885 = P14_71803; ({ const Value t163886[] = {Value((-2.0))}; invoke(t163885, NM(90), SITE(107786), t163886, uint32_t(1)); }); }), ({ const Value t163887 = P14_71803; ({ const Value t163888[] = {Value(4.0)}; invoke(t163887, NM(207), SITE(107787), t163888, uint32_t(1)); }); })}; invoke(t163883, NM(148), SITE(107788), t163884, uint32_t(2)); }); });
(void)({ const Value t163889 = c2_71806; ({ const Value t163890[] = {({ const Value t163891 = P14_71803; ({ const Value t163892[] = {Value(2.0)}; invoke(t163891, NM(90), SITE(107789), t163892, uint32_t(1)); }); }), ({ const Value t163893 = P14_71803; ({ const Value t163894[] = {Value(4.0)}; invoke(t163893, NM(207), SITE(107790), t163894, uint32_t(1)); }); })}; invoke(t163889, NM(147), SITE(107791), t163890, uint32_t(2)); }); });
(void)({ const Value t163895 = c2_71806; ({ const Value t163896[] = {({ const Value t163897 = P14_71803; ({ const Value t163898[] = {Value(0.5)}; invoke(t163897, NM(90), SITE(107792), t163898, uint32_t(1)); }); }), ({ const Value t163899 = P14_71803; ({ const Value t163900[] = {Value((3.0 - f3_71816))}; invoke(t163899, NM(207), SITE(107793), t163900, uint32_t(1)); }); })}; invoke(t163895, NM(147), SITE(107794), t163896, uint32_t(2)); }); });
(void)({ const Value t163901 = c2_71806; ({ const Value t163902[] = {({ const Value t163903 = P14_71803; ({ const Value t163904[] = {Value((-0.5))}; invoke(t163903, NM(90), SITE(107795), t163904, uint32_t(1)); }); }), ({ const Value t163905 = P14_71803; ({ const Value t163906[] = {Value((3.0 - f3_71816))}; invoke(t163905, NM(207), SITE(107796), t163906, uint32_t(1)); }); })}; invoke(t163901, NM(147), SITE(107797), t163902, uint32_t(2)); }); });
(void)({ const Value t163907 = c2_71806; invoke(t163907, NM(143), SITE(107798), nullptr, uint32_t(0)); });
(void)({ const Value t163908[] = {K_71800, ({ const Value t163909 = P14_71803; ({ const Value t163910[] = {Value(0.0)}; invoke(t163909, NM(90), SITE(107799), t163910, uint32_t(1)); }); }), ({ const Value t163911 = P14_71803; ({ const Value t163912[] = {Value(2.0)}; invoke(t163911, NM(207), SITE(107800), t163912, uint32_t(1)); }); }), Value((15.0 * num(get(P14_71803, NM(200), SITE(107801))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2079, undefined, t163908, uint32_t(6)); });
}
}
(void)({ const Value t163913 = P14_71803; ({ const Value t163914[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t163913, NM(213), SITE(107802), t163914, uint32_t(3)); }); });
(void)({ const Value t163915 = P14_71803; ({ const Value t163916[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t163917[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_71804, undefined, t163917, uint32_t(1)); })}; invoke(t163915, NM(461), SITE(107803), t163916, uint32_t(2)); }); });
(void)({ const Value t163918 = P14_71803; ({ const Value t163919[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t163920[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_71804, undefined, t163920, uint32_t(1)); }), Value(false)}; invoke(t163918, NM(212), SITE(107804), t163919, uint32_t(6)); }); });
for (Walk t163921(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t163921.next();) { Value x_71818 = t163921.now();
(void)({ const Value t163922 = P14_71803; ({ const Value t163923[] = {x_71818, Value(13.4), Value(0.8), ({ const Value t163924 = K_71800; ({ const Value t163925[] = {({ const Value t163926 = K_71800; ({ const Value t163927[] = {({ const Value t163928 = mat5_71804; ({ const Value t163929[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t163928, NM(1610), SITE(107805), t163929, uint32_t(1)); }); }), G.WARM20_2725, Value((0.8 * num(get(L2_71805, NM(189), SITE(107806)))))}; invoke(t163926, NM(199), SITE(107807), t163927, uint32_t(3)); }); })}; invoke(t163924, NM(198), SITE(107808), t163925, uint32_t(1)); }); }), Value(true)}; invoke(t163922, NM(215), SITE(107809), t163923, uint32_t(5)); }); });
}
(void)({ const Value t163930 = c2_71806; invoke(t163930, NM(61), SITE(107810), nullptr, uint32_t(0)); });
(void)({ const Value t163931 = o_71815; set(c2_71806, NM(163), t163931, SITE(107811)); t163931; });
}
}
return undefined;
}
// chochin 90711
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K_72373 = c[0]; Value P14_72374 = c[1]; Value x_72375 = c[2]; Value y_72376 = c[3]; Value w_72377 = c[4]; Value h4_72378 = c[5]; Value t_72379 = c[6]; Value t165080 = c[7]; if (t165080.undef()) t165080 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_72380 = t165080; Value t165081 = c[8]; if (t165081.undef()) t165081 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_72381 = t165081; Value t165082 = c[9]; if (t165082.undef()) t165082 = Value(1.0); Value on13_72382 = t165082; 
double n3_72383 = (num(({ const Value t165083[] = {K_72373}; call(G.eve3_2801, undefined, t165083, uint32_t(1)); })) * num(on13_72382));
if ((n3_72383 > 0.02)) {
(void)({ const Value t165084[] = {K_72373, ({ const Value t165085 = P14_72374; ({ const Value t165086[] = {x_72375}; invoke(t165085, NM(90), SITE(108458), t165086, uint32_t(1)); }); }), ({ const Value t165087 = P14_72374; ({ const Value t165088[] = {y_72376}; invoke(t165087, NM(207), SITE(108459), t165088, uint32_t(1)); }); }), Value(((Jmax(num(w_72377), num(h4_72378)) * 1.5) * num(get(P14_72374, NM(200), SITE(108460))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_72383))}; call(G.glow2_2079, undefined, t165084, uint32_t(6)); });
}
const Value t165089 = K_72373; needObject(t165089); Value c2_72384 = get(t165089, NM(110), SITE(108461));
(void)({ const Value t165090 = c2_72384; invoke(t165090, NM(141), SITE(108462), nullptr, uint32_t(0)); });
(void)({ const Value t165091 = c2_72384; ({ const Value t165092[] = {({ const Value t165093 = P14_72374; ({ const Value t165094[] = {x_72375}; invoke(t165093, NM(90), SITE(108463), t165094, uint32_t(1)); }); }), ({ const Value t165095 = P14_72374; ({ const Value t165096[] = {y_72376}; invoke(t165095, NM(207), SITE(108464), t165096, uint32_t(1)); }); }), Value(({ double t165097 = (num(w_72377) / 2.0); (t165097 * num(get(P14_72374, NM(200), SITE(108465)))); })), Value(({ double t165098 = (num(h4_72378) / 2.0); (t165098 * num(get(P14_72374, NM(200), SITE(108466)))); })), Value(0.0), Value(0.0), Value(G.TAU52_2780)}; invoke(t165091, NM(142), SITE(108467), t165092, uint32_t(7)); }); });
(void)({ const Value t165102 = ({ const Value t165099[] = {K_72373, ({ const Value t165100 = K_72373; ({ const Value t165101[] = {q2_72380, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_72383))}; invoke(t165100, NM(199), SITE(108468), t165101, uint32_t(3)); }); }), on13_72382}; call(G.lit4_2803, undefined, t165099, uint32_t(3)); }); set(c2_72384, NM(49), t165102, SITE(108469)); t165102; });
(void)({ const Value t165103 = c2_72384; invoke(t165103, NM(143), SITE(108470), nullptr, uint32_t(0)); });
if (((num(w_72377) * num(get(P14_72374, NM(200), SITE(108471)))) > 5.0)) {
{
(void)({ const Value t165105 = ({ const Value t165104[] = {K_72373, Value(0.3)}; call(G.shade7_2809, undefined, t165104, uint32_t(2)); }); set(c2_72384, NM(140), t165105, SITE(108472)); t165105; });
(void)({ const Value t165106 = c2_72384; invoke(t165106, NM(145), SITE(108473), nullptr, uint32_t(0)); });
}
}
if (((num(h4_72378) * num(get(P14_72374, NM(200), SITE(108474)))) > 12.0)) {
(void)({ const Value t165107 = P14_72374; ({ const Value t165108[] = {({ const Value t165109 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t165110[] = {Value(function(w11989, "", 1, {x_72375, w_72377, y_72376, h4_72378}, 2))}; invoke(t165109, NM(41), SITE(108475), t165110, uint32_t(1)); }); }), ({ const Value t165111[] = {K_72373, Value(0.16)}; call(G.shade7_2809, undefined, t165111, uint32_t(2)); }), Value(0.6)}; invoke(t165107, NM(213), SITE(108476), t165108, uint32_t(3)); }); });
}
for (Walk t165112(listed({Value((-1.0)), Value(1.0)})); t165112.next();) { Value d_72386 = t165112.now();
(void)({ const Value t165113 = P14_72374; ({ const Value t165114[] = {Value((num(x_72375) - (num(w_72377) * 0.3))), Value(({ Value t165115 = add(y_72376, Value(((num(d_72386) * num(h4_72378)) * 0.48))); (num(t165115) - (num(h4_72378) * 0.04)); })), Value((num(w_72377) * 0.6)), Value((num(h4_72378) * 0.08)), ({ const Value t165117 = ({ const Value t165116[] = {K_72373}; call(G.near6_2075, undefined, t165116, uint32_t(1)); }); ({ const Value t165118[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t165117, undefined, t165118, uint32_t(1)); }); }), Value(false)}; invoke(t165113, NM(212), SITE(108477), t165114, uint32_t(6)); }); });
}
if (truthy(t_72379)) {
(void)({ const Value t165119[] = {K_72373, P14_72374, t_72379, x_72375, add(add(y_72376, Value(((num(lengthOf(({ Arr* t165120 = array(1); spread(t165120, t_72379); Value{t165120}; }), SITE(108478))) * num(h4_72378)) * 0.13))), Value(0.02)), Value((num(h4_72378) * 0.24)), ({ const Value t165121 = K_72373; ({ const Value t165122[] = {ink_72381, Value(0.92)}; invoke(t165121, NM(198), SITE(108479), t165122, uint32_t(2)); }); })}; call(G.down2_2800, undefined, t165119, uint32_t(7)); });
}
return undefined;
}
// sugi 90734
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72405 = c[0]; 
Value m3_72406 = listed({({ const Value t165147[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2089, undefined, t165147, uint32_t(6)); })}); double n3_72407 = 9.0;
{ double i_72409 = 0.0;
for (; (i_72409 < n3_72407); (i_72409 = (i_72409 + 1.0))) {
{
double u_72410 = (i_72409 / (n3_72407 - 1.0)); double w_72411 = ((0.15 * Jpow((1.0 - u_72410), 0.72)) + 0.018);
for (Walk t165149(listed({Value((-1.0)), Value(1.0)})); t165149.next();) { Value d_72412 = t165149.now();
(void)({ const Value t165150 = m3_72406; ({ const Value t165151[] = {({ const Value t165152[] = {add(Value(({ double t165153 = (num(s2_72405) * 7.0); (t165153 + (i_72409 * 3.0)); })), d_72412), Value(({ double t165155 = (num(d_72412) * w_72411); (t165155 * (0.42 + (0.3 * num(({ const Value t165154[] = {s2_72405, Value(i_72409), add(d_72412, Value(2.0))}; call(G.hash_29, undefined, t165154, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_72410))), Value((w_72411 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2092, undefined, t165152, uint32_t(7)); })}; invoke(t165150, NM(5), SITE(108490), t165151, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t165156 = m3_72406; ({ const Value t165157[] = {({ const Value t165158[] = {s2_72405, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2092, undefined, t165158, uint32_t(7)); })}; invoke(t165156, NM(5), SITE(108491), t165157, uint32_t(1)); }); });
Value g_72408 = ({ const Value t165159[] = {m3_72406}; call(G.many3_2088, undefined, t165159, uint32_t(1)); });
(void)({ const Value t165160 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_72408, NM(195), t165160, SITE(108492)); t165160; });
(void)({ const double t165161 = 24.0; set(g_72408, NM(1402), Value(t165161), SITE(108493)); t165161; });
(void)({ const Value t165162 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_72408, NM(312), t165162, SITE(108494)); t165162; });
return g_72408;
}
// function 90863
Value w12012(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_72515 = c.fn->held_()[0]; const Value b_72516 = c.fn->held_()[1]; const Value k_72514 = c.fn->held_()[2];  Value set__72517 = c[0]; Value h4_72518 = c[1]; Value all6_72519 = c[2]; 
(void)(G.POOL3_2835 = all6_72519);
(void)({ Value t165302 = G.HELD_2834; ({ const Value t165301 = listed({({ const Value t165298[] = {Value(6.0), ({ const Value t165299[] = {a2_72515}; call(G.mid3_2103, undefined, t165299, uint32_t(1)); })}; call(set__72517, undefined, t165298, uint32_t(2)); }), ({ const Value t165300[] = {Value(6.0), b_72516}; call(set__72517, undefined, t165300, uint32_t(2)); })}); put(t165302, k_72514, t165301); t165301; }); });
return element(element(G.HELD_2834, k_72514), 0.0);
}
// rockpair 94059
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value K_73403 = c[0]; Value i_73404 = c[1]; Value T4_73405 = c[2]; 
Value P14_73406 = ({ const Value t167269[] = {K_73403, get(T4_73405, NM(90), SITE(109499)), ({ const Value t167270 = K_73403; ({ const Value t167271[] = {Value(0.0), get(i_73404, NM(88), SITE(109500))}; invoke(t167270, NM(269), SITE(109501), t167271, uint32_t(2)); }); }), get(T4_73405, NM(200), SITE(109502)), get(T4_73405, NM(204), SITE(109503))}; call(G.pen6_2792, undefined, t167269, uint32_t(5)); }); Value q2_73407 = ({ const Value t167272 = T4_73405; ({ const Value t167273[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t167272, NM(206), SITE(109504), t167273, uint32_t(1)); }); }); Value g_73408 = ({ const Value t167274 = T4_73405; ({ const Value t167275[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t167274, NM(206), SITE(109505), t167275, uint32_t(1)); }); });
(void)({ const Value t167276 = P14_73406; ({ const Value t167277[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_73407}; invoke(t167276, NM(211), SITE(109506), t167277, uint32_t(2)); }); });
(void)({ const Value t167278 = P14_73406; ({ const Value t167279[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_73408, Value(false)}; invoke(t167278, NM(211), SITE(109507), t167279, uint32_t(3)); }); });
(void)({ const Value t167280 = P14_73406; ({ const Value t167281[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_73407}; invoke(t167280, NM(211), SITE(109508), t167281, uint32_t(2)); }); });
(void)({ const Value t167282 = P14_73406; ({ const Value t167283[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t167284 = T4_73405; ({ const Value t167285[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t167284, NM(206), SITE(109509), t167285, uint32_t(1)); }); }), Value(1.0)}; invoke(t167282, NM(213), SITE(109510), t167283, uint32_t(3)); }); });
(void)({ const Value t167286[] = {K_73403, P14_73406, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2813, undefined, t167286, uint32_t(7)); });
(void)({ const Value t167287[] = {K_73403, P14_73406, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1816), {Value(1.0)})}; call(G.torii_2812, undefined, t167287, uint32_t(6)); });
(void)({ const Value t167288 = get(K_73403, NM(110), SITE(109511)); invoke(t167288, NM(54), SITE(109512), nullptr, uint32_t(0)); });
(void)({ const Value t167289 = get(K_73403, NM(110), SITE(109513)); ({ const Value t167290[] = {Value(0.0), Value(((-9.0) * num(get(P14_73406, NM(200), SITE(109514)))))}; invoke(t167289, NM(165), SITE(109515), t167290, uint32_t(2)); }); });
(void)({ const Value t167291 = get(K_73403, NM(110), SITE(109516)); invoke(t167291, NM(61), SITE(109517), nullptr, uint32_t(0)); });
(void)({ const Value t167292[] = {K_73403, P14_73406, Value((-10.0)), Value(11.0)}; call(G.surf_2930, undefined, t167292, uint32_t(4)); });
return undefined;
}
// true 96897
Value w12402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74813 = c[0]; 
if (({ Value t171024 = get(get(self, NM(30), SITE(111547)), NM(416), SITE(111548)); !equal(t171024, ({ 0.0; undefined; })); })) {
return get(get(self, NM(30), SITE(111549)), NM(416), SITE(111550));
}
Value c2_74814 = ({ const Value t171025 = get(self, NM(30), SITE(111551)); ({ const Value t171026[] = {s2_74813}; invoke(t171025, NM(66), SITE(111552), t171026, uint32_t(1)); }); });
return element(({ const Value t171027 = c2_74814; ({ const Value t171028[] = {Value((num(s2_74813) - num(get(c2_74814, NM(78), SITE(111553)))))}; invoke(t171027, NM(417), SITE(111554), t171028, uint32_t(1)); }); }), 1.0);
}
// function 97533
Value w12455(const Call& c) { (void)c;   const Value a2_75043 = c.fn->held_()[0]; const Value b_75044 = c.fn->held_()[1]; const Value side7_75045 = c.fn->held_()[2]; Box* out8_75046 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_75047 = c[0]; 
(void)(out8_75046->v = ({ const Value t171516 = ({ const Value t171514 = K_75047; ({ const Value t171515[] = {a2_75043, b_75044, side7_75045}; invoke(t171514, NM(1345), SITE(111964), t171515, uint32_t(3)); }); }); ({ const Value t171517[] = {Value(function(w12456, "", 1, {a2_75043, b_75044}, 2))}; invoke(t171516, NM(4), SITE(111965), t171517, uint32_t(1)); }); }));
return Value(1.0);
}
// horn 99064
Value w12559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75643 = c[0]; Value d_75644 = c[1]; Value t172363 = c[2]; if (t172363.undef()) t172363 = Value(4.0); Value h4_75645 = t172363; 
(void)({ const Value t172364 = self; ({ const Value t172365[] = {X_75643, d_75644}; invoke(t172364, NM(6), SITE(112517), t172365, uint32_t(2)); }); });
(void)({ const Value t172366 = self; ({ const Value t172367[] = {X_75643, d_75644, Value(0.0), h4_75645, Value(0.08), get(G.C2_3128, NM(1667), SITE(112518))}; invoke(t172366, NM(440), SITE(112519), t172367, uint32_t(6)); }); });
for (Walk t172368(listed({Value((-1.0)), Value(1.0)})); t172368.next();) { Value e_75646 = t172368.now();
(void)({ const Value t172369 = self; ({ const Value t172370[] = {listed({listed({X_75643, Value((num(h4_75645) - 0.22)), d_75644}), listed({add(X_75643, Value((num(e_75646) * 0.55))), Value((num(h4_75645) - 0.38)), Value((num(d_75644) - 0.1))}), listed({add(X_75643, Value((num(e_75646) * 0.55))), add(h4_75645, Value(0.16)), Value((num(d_75644) - 0.1))}), listed({X_75643, Value((num(h4_75645) - 0.06)), d_75644})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t172369, NM(625), SITE(112520), t172370, uint32_t(2)); }); });
}
return undefined;
}
// plastic 99155
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K_75721 = c[0]; Value a2_75722 = c[1]; Value b_75723 = c[2]; 
{ double X_75724 = (std::ceil((num(a2_75722) / 2.0)) * 2.0);
for (; less(Value(X_75724), b_75723, 0); (void)(X_75724 = (X_75724 + 2.0))) {
{
Value c2_75725 = (truthy(double(i32(Jround((X_75724 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t172506 = K_75721; ({ const Value t172507[] = {listed({listed({Value((X_75724 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_75724 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_75724 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_75724 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t172508[] = {c2_75725, Value(0.92)}; call(G.dim5_3127, undefined, t172508, uint32_t(2)); })}; invoke(t172506, NM(625), SITE(112580), t172507, uint32_t(2)); }); });
(void)({ const Value t172509 = K_75721; ({ const Value t172510[] = {Value((X_75724 + 0.35)), Value((X_75724 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t172511[] = {c2_75725, Value(0.78)}; call(G.dim5_3127, undefined, t172511, uint32_t(2)); })}; invoke(t172509, NM(317), SITE(112581), t172510, uint32_t(6)); }); });
(void)({ const Value t172512 = K_75721; ({ const Value t172513[] = {Value((X_75724 + 0.1)), Value((X_75724 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t172514[] = {c2_75725, Value(1.06)}; call(G.dim5_3127, undefined, t172514, uint32_t(2)); })}; invoke(t172512, NM(397), SITE(112582), t172513, uint32_t(7)); }); });
}
} }
return undefined;
}
// bars 99170
Value w12572(const Call& c) { Globals& G = *now_; (void)c;     Value K_75730 = c[0]; Value a2_75731 = c[1]; Value b_75732 = c[2]; Value t172528 = c[3]; if (t172528.undef()) t172528 = Value(0.1); Value d_75733 = t172528; 
{ double X_75734 = (std::ceil((num(a2_75731) / 2.5)) * 2.5);
for (; less(Value(X_75734), b_75732, 0); (void)(X_75734 = (X_75734 + 2.5))) {
{
(void)({ const Value t172530 = K_75730; ({ const Value t172531[] = {Value((X_75734 + 0.04)), Value((X_75734 + 2.46)), Value(1.06), Value(1.11), d_75733, get(G.C2_3128, NM(1667), SITE(112591))}; invoke(t172530, NM(317), SITE(112592), t172531, uint32_t(6)); }); });
(void)({ const Value t172532 = K_75730; ({ const Value t172533[] = {Value((X_75734 + 0.04)), Value((X_75734 + 2.46)), Value(0.2), Value(0.24), d_75733, get(G.C2_3128, NM(1667), SITE(112593))}; invoke(t172532, NM(317), SITE(112594), t172533, uint32_t(6)); }); });
{ double i_75735 = 0.0;
for (; (i_75735 <= 8.0); (i_75735 = (i_75735 + 1.0))) {
(void)({ const Value t172535 = K_75730; ({ const Value t172536[] = {Value(({ double t172537 = (X_75734 + 0.04); (t172537 + (i_75735 * 0.3)); })), Value(({ double t172538 = (X_75734 + 0.07); (t172538 + (i_75735 * 0.3)); })), Value(0.2), Value(1.1), d_75733, ({ const Value t172539[] = {get(G.C2_3128, NM(1667), SITE(112595)), Value(0.92)}; call(G.dim5_3127, undefined, t172539, uint32_t(2)); })}; invoke(t172535, NM(317), SITE(112596), t172536, uint32_t(6)); }); });
} }
(void)({ const Value t172540 = K_75730; ({ const Value t172541[] = {Value((X_75734 + 0.3)), Value((X_75734 + 0.34)), Value(0.0), Value(0.2), d_75733, get(G.C2_3128, NM(1667), SITE(112597))}; invoke(t172540, NM(317), SITE(112598), t172541, uint32_t(6)); }); });
(void)({ const Value t172542 = K_75730; ({ const Value t172543[] = {Value((X_75734 + 2.16)), Value((X_75734 + 2.2)), Value(0.0), Value(0.2), d_75733, get(G.C2_3128, NM(1667), SITE(112599))}; invoke(t172542, NM(317), SITE(112600), t172543, uint32_t(6)); }); });
(void)({ const Value t172544 = K_75730; ({ const Value t172545[] = {Value((X_75734 + 0.08)), Value((X_75734 + 2.42)), Value(0.3), Value(1.0), Value((num(d_75733) - 0.02)), ({ const Value t172546[] = {({ Value t172548 = G.TENTS_3129; element(t172548, double(i32((num(({ const Value t172547[] = {Value(83.0), Value(std::floor((X_75734 / 7.5))), add(get(K_75730, NM(64), SITE(112601)), Value(2.0))}; call(G.hash_29, undefined, t172547, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim5_3127, undefined, t172546, uint32_t(2)); })}; invoke(t172544, NM(317), SITE(112602), t172545, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 100730
Value w12696(const Call& c) { (void)c;     Value p_76345 = c[0]; Value q3_76346 = c[1]; 
return Value(({ Value t174031 = get(p_76345, NM(75), SITE(113621)); (num(t174031) - num(get(q3_76346, NM(75), SITE(113622)))); }));
}
// function 100801
Value w12729(const Call& c) { (void)c;   const Value o_76428 = c.fn->held_()[0]; const Value u_76429 = c.fn->held_()[1];  Value e_76431 = c[0]; Value n3_76432 = c[1]; 
return add(e_76431, element(listed({o_76428, u_76429}), n3_76432));
}
// mix7 102925
Value w12993(const Call& c) { (void)c;     Value a2_77680 = c[0]; Value b_77681 = c[1]; Value t_77682 = c[2]; 
return add(a2_77680, Value(((num(b_77681) - num(a2_77680)) * num(t_77682))));
}
// japan 104161
Value w13040(const Call& c) { (void)c;     Value R3_77881 = c[0]; 
return (truthy(get(R3_77881, NM(1618), SITE(115214))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 104779
Value w13132(const Call& c) { (void)c;   const double s0_78222 = num(c.fn->held_()[0]); const double S03_78116 = num(c.fn->held_()[1]); const Value C4_78217 = c.fn->held_()[2];  Value e_78268 = c[0]; 
return listed({get(e_78268, NM(88), SITE(116090)), Value(({ double t177358 = (num(add(Value(s0_78222), get(e_78268, NM(64), SITE(116091)))) - S03_78116); (t177358 / num(get(C4_78217, NM(586), SITE(116092)))); }))});
}
// function 104788
Value w13138(const Call& c) { (void)c;   const Value sh3_78279 = c.fn->held_()[0];  Value v_78282 = c[0]; 
return Value((num(v_78282) * num(sh3_78279)));
}
// col 105044
Value w13197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_78530 = c[0]; Value out8_78531 = c[1]; 
Value c2_78532 = ({ const Value t177809 = get(self, NM(104), SITE(116447)); ({ const Value t177810[] = {s2_78530, Value(object())}; invoke(t177809, NM(6), SITE(116448), t177810, uint32_t(2)); }); }); Value q2_78533 = ({ const Value t177811 = get(self, NM(30), SITE(116449)); ({ const Value t177812[] = {s2_78530}; invoke(t177811, NM(98), SITE(116450), t177812, uint32_t(1)); }); }); Value st4_78534 = ({ const Value t177813 = get(out8_78531, NM(73), SITE(116451)); ({ const Value t177814[] = {Value(function(w13198, "", 1, {s2_78530}, 2))}; invoke(t177813, NM(332), SITE(116452), t177814, uint32_t(1)); }); });
return ({ Obj* t177815 = object(11); t177815->put(NM(64), s2_78530); copyInto(t177815, ({ const Value t177816 = get(self, NM(104), SITE(116453)); ({ const Value t177817[] = {s2_78530, Value(object())}; invoke(t177816, NM(961), SITE(116454), t177817, uint32_t(2)); }); })); t177815->put(NM(0), Value(({ Value t177818 = get(c2_78532, NM(0), SITE(116455)); (num(t177818) - num(get(out8_78531, NM(0), SITE(116456)))); }))); t177815->put(NM(33), Value(({ Value t177819 = get(c2_78532, NM(33), SITE(116457)); (num(t177819) - num(get(out8_78531, NM(33), SITE(116458)))); }))); t177815->put(NM(88), Value(({ Value t177820 = get(c2_78532, NM(88), SITE(116459)); (num(t177820) - num(get(out8_78531, NM(88), SITE(116460)))); }))); t177815->put(NM(110), Value(std::cos(num(get(c2_78532, NM(75), SITE(116461)))))); t177815->put(NM(97), Value(std::sin(num(get(c2_78532, NM(75), SITE(116462)))))); t177815->put(NM(186), get(c2_78532, NM(33), SITE(116463))); t177815->put(NM(1646), Value((num(({ const Value t177821[] = {q2_78533}; call(G.farOf_43, undefined, t177821, uint32_t(1)); })) - 30.0))); t177815->put(NM(1647), ({ double t177826 = (30.0 - num(({ const Value t177822[] = {q2_78533}; call(G.nearOf_42, undefined, t177822, uint32_t(1)); }))); add(Value(t177826), (truthy(st4_78534) ? ({ const Value t177823 = self; ({ const Value t177824[] = {st4_78534, s2_78530, Value((30.0 - num(({ const Value t177825[] = {q2_78533}; call(G.nearOf_42, undefined, t177825, uint32_t(1)); }))))}; invoke(t177823, NM(1397), SITE(116464), t177824, uint32_t(3)); }); }) : Value(0.0))); })); t177815->put(NM(1650), Value((30.0 - num(({ const Value t177827[] = {q2_78533}; call(G.nearOf_42, undefined, t177827, uint32_t(1)); }))))); Value{t177815}; });
}
// back3 105574
Value w13287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79128 = c[0]; Value out8_79129 = c[1]; Value H6_79130 = c[2]; Value solid3_79131 = c[3]; 
Value c2_79132 = get(i_79128, NM(1690), SITE(117698)); Value V3_79133 = Value(array()); Value S37_79134 = Value(array()); Value sg_79135 = get(i_79128, NM(91), SITE(117699)); double lat2_79136 = (num(sg_79135) * (num(get(i_79128, NM(88), SITE(117700))) - 30.0)); Value hs_79137 = construct(global(NM(375), SITE(117701)), nullptr, uint32_t(0)); Value rise_79138 = Value(function(w13288, "rise", 1, {hs_79137, out8_79129, Value(lat2_79136), sg_79135, i_79128, self}, 2)); Value r0_79139 = ({ const Value t178905[] = {get(i_79128, NM(90), SITE(117702))}; call(rise_79138, undefined, t178905, uint32_t(1)); }); Value r12_79140 = ({ const Value t178906[] = {({ Value t178907 = get(i_79128, NM(90), SITE(117703)); add(t178907, get(i_79128, NM(747), SITE(117704))); })}; call(rise_79138, undefined, t178906, uint32_t(1)); }); bool level2_79141 = ((std::fabs((num(r12_79140) - num(r0_79139))) < 0.8) && (std::fabs((num(({ const Value t178908[] = {({ Value t178909 = get(i_79128, NM(90), SITE(117705)); add(t178909, Value((num(get(i_79128, NM(747), SITE(117706))) / 2.0))); })}; call(rise_79138, undefined, t178908, uint32_t(1)); })) - num(r0_79139))) < 0.8)); double n3_79142 = (level2_79141 ? std::ceil((num(get(i_79128, NM(747), SITE(117707))) / 50.0)) : std::ceil((num(get(i_79128, NM(747), SITE(117708))) / 10.0))); Value up6_79143 = (level2_79141 ? Value(function(w13289, "", 0, {r0_79139}, 2)) : rise_79138); double Y02_79144 = (num(H6_79130) - num(get(out8_79129, NM(33), SITE(117709)))); Value u_79145 = Value(function(w13290, "u", 1, {c2_79132}, 2)); Value at14_79146 = Value(function(w13291, "at14", 2, {out8_79129, Value(Y02_79144), up6_79143, self}, 2));
if (!truthy(solid3_79131)) {
{
{ double j_79166 = 0.0;
for (; (j_79166 < n3_79142); (j_79166 = (j_79166 + 1.0))) {
{
double ma_79167 = ({ double t178912 = ((-num(get(i_79128, NM(747), SITE(117710)))) / 2.0); (t178912 + (({ Value t178911 = get(i_79128, NM(747), SITE(117711)); (num(t178911) * j_79166); }) / n3_79142)); }); double mb_79168 = ({ double t178914 = ((-num(get(i_79128, NM(747), SITE(117712)))) / 2.0); (t178914 + (({ Value t178913 = get(i_79128, NM(747), SITE(117713)); (num(t178913) * (j_79166 + 1.0)); }) / n3_79142)); });
(void)({ Value t178921 = ({ const Value t178915[] = {({ Value t178917 = get(i_79128, NM(90), SITE(117714)); add(t178917, Value((({ Value t178916 = get(i_79128, NM(747), SITE(117715)); (num(t178916) * j_79166); }) / n3_79142))); }), Value(lat2_79136)}; call(at14_79146, undefined, t178915, uint32_t(2)); }); Value t178922 = ({ const Value t178918[] = {({ Value t178920 = get(i_79128, NM(90), SITE(117716)); add(t178920, Value((({ Value t178919 = get(i_79128, NM(747), SITE(117717)); (num(t178919) * (j_79166 + 1.0)); }) / n3_79142))); }), Value(lat2_79136)}; call(at14_79146, undefined, t178918, uint32_t(2)); }); Value t178923 = get(c2_79132, NM(611), SITE(117718)); Value t178924 = get(c2_79132, NM(612), SITE(117719)); double t178925 = f13290(Value((less(sg_79135, Value(0.0), 0) ? ma_79167 : (-ma_79167))), c2_79132); f13292(V3_79133, t178921, t178922, t178923, t178924, t178925, f13290(Value((less(sg_79135, Value(0.0), 0) ? mb_79168 : (-mb_79168))), c2_79132), c2_79132); });
}
} }
for (Walk t178926(({ const Value t178928 = get(c2_79132, NM(317), SITE(117720)); truthy(t178928) ? t178928 : Value(array()); })); t178926.next();) { const Value t178927 = listOf(t178926.now()); Value m3_79169 = element(t178927, 0.0); Value h4_79170 = element(t178927, 1.0); Value s2_79171 = element(t178927, 3.0);
{
if ((((num(s2_79171) * (-num(sg_79135))) < 0.0) || less(h4_79170, Value(5.0), 0))) {
continue;
}
double X_79172 = ({ Value t178930 = ({ Value t178929 = get(i_79128, NM(90), SITE(117721)); add(t178929, Value((num(get(i_79128, NM(747), SITE(117722))) / 2.0))); }); (num(t178930) - (num(sg_79135) * num(m3_79169))); }); double deep4_79173 = Jmin(24.0, (6.0 + (num(h4_79170) * 0.4)));
if ((less(Value(X_79172), get(i_79128, NM(90), SITE(117723)), 0) || less(Value(X_79172), ({ Value t178931 = get(i_79128, NM(90), SITE(117724)); add(t178931, get(i_79128, NM(747), SITE(117725))); }), 1))) {
continue;
}
(void)({ Value t178935 = ({ const Value t178932[] = {Value(X_79172), Value(lat2_79136)}; call(at14_79146, undefined, t178932, uint32_t(2)); }); Value t178936 = ({ const Value t178933[] = {Value(X_79172), Value((lat2_79136 + (num(sg_79135) * deep4_79173)))}; call(at14_79146, undefined, t178933, uint32_t(2)); }); double t178937 = Jmax(num(get(c2_79132, NM(611), SITE(117726))), (-3.0)); double t178938 = ({ Value t178934 = get(c2_79132, NM(612), SITE(117727)); Jmin(num(t178934), num(add(h4_79170, Value(0.4)))); }); double t178939 = f13290(add(m3_79169, Value((num(s2_79171) * 0.3))), c2_79132); f13292(S37_79134, t178935, t178936, Value(t178937), Value(t178938), t178939, f13290(add(m3_79169, Value(((num(s2_79171) * deep4_79173) * 0.7))), c2_79132), c2_79132); });
}
}
(void)({ const Value t178943 = ({ const Value t178940 = get(self, NM(286), SITE(117728)); ({ const Value t178941[] = {TX(2382), ({ const Value t178942[] = {V3_79133}; construct(global(NM(490), SITE(117729)), t178942, uint32_t(1)); })}; invoke(t178940, NM(1694), SITE(117730), t178941, uint32_t(2)); }); }); set(i_79128, NM(200), t178943, SITE(117731)); t178943; });
if (truthy(lengthOf(S37_79134, SITE(117732)))) {
(void)({ const Value t178947 = ({ const Value t178944 = get(self, NM(286), SITE(117733)); ({ const Value t178945[] = {TX(2382), ({ const Value t178946[] = {S37_79134}; construct(global(NM(490), SITE(117734)), t178946, uint32_t(1)); })}; invoke(t178944, NM(1694), SITE(117735), t178945, uint32_t(2)); }); }); set(i_79128, NM(221), t178947, SITE(117736)); t178947; });
}
(void)({ const bool t178948 = true; set(i_79128, NM(3008), Value(t178948), SITE(117737)); t178948; });
}
}
if ((less(get(i_79128, NM(88), SITE(117738)), Value(260.0), 0) && !truthy(solid3_79131))) {
(void)({ const Value t178949 = self; ({ const Value t178950[] = {i_79128, Value(function(w13293, "", 2, {at14_79146, i_79128, sg_79135, Value(lat2_79136)}, 2)), Value((num(get(i_79128, NM(747), SITE(117739))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_79145}; invoke(t178949, NM(3009), SITE(117740), t178950, uint32_t(6)); }); });
}
return undefined;
}
// mixc9 106197
Value w13351(const Call& c) { (void)c;     Value a2_79531 = c[0]; Value b_79532 = c[1]; Value t_79533 = c[2]; 
return ({ const Value t179903 = a2_79531; ({ const Value t179904[] = {Value(function(w13352, "", 2, {b_79532, t_79533}, 2))}; invoke(t179903, NM(41), SITE(118746), t179904, uint32_t(1)); }); });
}
// nose 108797
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80008 = c[0]; 
(void)({ Value t181622 = ({ const Value t181621[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3412, undefined, t181621, uint32_t(4)); }); f4310(P14_80008, t181622, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t181623 = P14_80008; ({ const Value t181624[] = {TX(1838), ({ const Value t181625[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3412, undefined, t181625, uint32_t(4)); })}; invoke(t181623, NM(225), SITE(119292), t181624, uint32_t(2)); }); });
Value d_80009 = ({ const Value t181626[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181626, uint32_t(7)); });
(void)({ const Value t181627[] = {P14_80008, d_80009, Value(72.0), Value(86.0)}; call(G.hole2_3438, undefined, t181627, uint32_t(4)); });
(void)({ const Value t181628[] = {P14_80008, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2466), Value(0.7), Value(1.6)}; call(G.slats_3437, undefined, t181628, uint32_t(9)); });
(void)({ const Value t181629 = P14_80008; ({ const Value t181630[] = {({ const Value t181631[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3414, undefined, t181631, uint32_t(4)); }), TX(1414)}; invoke(t181629, NM(76), SITE(119293), t181630, uint32_t(2)); }); });
(void)f4322(P14_80008, 66.0, 42.0, 3.8);
return undefined;
}
// function 109401
Value w13560(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80104 = c.fn->held_()[0];   
(void)({ const Value t182370[] = {P14_80104, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3424, undefined, t182370, uint32_t(5)); });
(void)f4299(P14_80104, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// lid 110902
Value w13672(const Call& c) { (void)c;     Value P14_80384 = c[0]; 
(void)({ const Value t183825 = P14_80384; ({ const Value t183826[] = {TX(8534), TX(2479), Value(0.9)}; invoke(t183825, NM(166), SITE(119948), t183826, uint32_t(3)); }); });
return undefined;
}
// back 112074
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80618 = c[0]; 
Value d_80619 = ({ const Value t185254[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3413, undefined, t185254, uint32_t(5)); });
(void)({ const Value t185255 = P14_80618; ({ const Value t185256[] = {d_80619, Value(0.7), TX(2429), Value(0.8)}; invoke(t185255, NM(168), SITE(120420), t185256, uint32_t(4)); }); });
(void)({ const Value t185257 = P14_80618; ({ const Value t185258[] = {({ const Value t185259[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3413, undefined, t185259, uint32_t(5)); }), TX(2434)}; invoke(t185257, NM(166), SITE(120421), t185258, uint32_t(2)); }); });
(void)({ const Value t185260[] = {P14_80618, TX(23), ({ const Value t185261[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3413, undefined, t185261, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185260, uint32_t(3)); });
(void)({ const Value t185262[] = {P14_80618, TX(1838), ({ const Value t185263[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3413, undefined, t185263, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185262, uint32_t(3)); });
return undefined;
}
// face 112214
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80644 = c[0]; 
(void)({ const Value t185406 = P14_80644; ({ const Value t185407[] = {({ const Value t185408[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3413, undefined, t185408, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t185406, NM(166), SITE(120463), t185407, uint32_t(3)); }); });
return undefined;
}
// hull4 112375
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value sec6_80680 = c[0]; Value low9_80681 = c[1]; 
return ({ const Value t185549[] = {({ Value t185554 = add(low9_80681, TX(190)); add(t185554, ({ const Value t185552 = ({ const Value t185550 = sec6_80680; ({ const Value t185551[] = {Value(function(w13792, "", 1, {}, 2))}; invoke(t185550, NM(41), SITE(120510), t185551, uint32_t(1)); }); }); ({ const Value t185553[] = {TX(190)}; invoke(t185552, NM(42), SITE(120511), t185553, uint32_t(1)); }); })); })}; call(G.m_3543, undefined, t185549, uint32_t(1)); });
}
// bonnet 113507
Value w13830(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80959 = c[0]; 
Value d_80960 = ({ const Value t187945[] = {TX(9184)}; call(G.s_3542, undefined, t187945, uint32_t(1)); });
(void)({ const Value t187946 = P14_80959; ({ const Value t187947[] = {d_80960}; invoke(t187946, NM(166), SITE(121327), t187947, uint32_t(1)); }); });
(void)({ const Value t187948 = P14_80959; ({ const Value t187949[] = {d_80960, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t187948, NM(201), SITE(121328), t187949, uint32_t(4)); }); });
(void)({ const Value t187950 = P14_80959; ({ const Value t187951[] = {({ const Value t187952[] = {TX(9185)}; call(G.s_3542, undefined, t187952, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t187950, NM(168), SITE(121329), t187951, uint32_t(4)); }); });
return undefined;
}
// w 116260
Value f13948(Value d_81661, double y02_81662, double y12_81663, Value P14_81658) { 
(void)({ const Value t193659 = P14_81658; ({ const Value t193660[] = {d_81661, TX(1835)}; invoke(t193659, NM(166), SITE(123263), t193660, uint32_t(2)); }); });
(void)({ const Value t193661 = P14_81658; ({ const Value t193662[] = {d_81661, Value(y02_81662), Value(y12_81663), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t193661, NM(201), SITE(123264), t193662, uint32_t(4)); }); });
(void)({ const Value t193663 = P14_81658; ({ const Value t193664[] = {d_81661, Value(0.5), TX(1414), Value(0.8)}; invoke(t193663, NM(168), SITE(123265), t193664, uint32_t(4)); }); });
return undefined;
}
// dash 116586
Value w13960(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81722 = c[0]; 
(void)({ const Value t194234 = P14_81722; ({ const Value t194235[] = {({ const Value t194236[] = {TX(10325)}; call(G.run4_3570, undefined, t194236, uint32_t(1)); }), Value(2.0), TX(1414), Value(1.0)}; invoke(t194234, NM(1753), SITE(123451), t194235, uint32_t(4)); }); });
Value m3_81723 = ({ const Value t194237[] = {TX(10326)}; call(G.shut_3569, undefined, t194237, uint32_t(1)); });
(void)({ const Value t194238 = P14_81722; ({ const Value t194239[] = {m3_81723, TX(1414)}; invoke(t194238, NM(76), SITE(123452), t194239, uint32_t(2)); }); });
(void)({ const Value t194240 = P14_81722; ({ const Value t194241[] = {({ const Value t194242[] = {TX(10327)}; call(G.shut_3569, undefined, t194242, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t194240, NM(1754), SITE(123453), t194241, uint32_t(4)); }); });
(void)({ const Value t194243 = P14_81722; ({ const Value t194244[] = {({ const Value t194245[] = {TX(10328)}; call(G.shut_3569, undefined, t194245, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t194243, NM(76), SITE(123454), t194244, uint32_t(2)); }); });
Value w_81724 = ({ const Value t194246[] = {TX(10329)}; call(G.shut_3569, undefined, t194246, uint32_t(1)); });
(void)({ const Value t194247 = P14_81722; ({ const Value t194248[] = {w_81724}; invoke(t194247, NM(76), SITE(123455), t194248, uint32_t(1)); }); });
(void)({ const Value t194249 = P14_81722; ({ const Value t194250[] = {w_81724, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.6), TX(1748), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194249, NM(1754), SITE(123456), t194250, uint32_t(4)); }); });
(void)({ const Value t194251 = P14_81722; ({ const Value t194252[] = {w_81724, Value(0.45), TX(2429), Value(0.7)}; invoke(t194251, NM(1753), SITE(123457), t194252, uint32_t(4)); }); });
Value h4_81725 = ({ const Value t194253[] = {TX(10330)}; call(G.half2_3567, undefined, t194253, uint32_t(1)); });
(void)({ const Value t194254 = P14_81722; ({ const Value t194255[] = {h4_81725, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194254, NM(166), SITE(123458), t194255, uint32_t(2)); }); });
(void)({ const Value t194256 = P14_81722; ({ const Value t194257[] = {h4_81725, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t194256, NM(201), SITE(123459), t194257, uint32_t(4)); }); });
(void)({ const Value t194258 = P14_81722; ({ const Value t194259[] = {h4_81725, Value(0.4), TX(1414), Value(0.8)}; invoke(t194258, NM(168), SITE(123460), t194259, uint32_t(4)); }); });
(void)({ const Value t194260 = P14_81722; ({ const Value t194261[] = {({ const Value t194262[] = {TX(10331)}; call(G.half2_3567, undefined, t194262, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t194260, NM(166), SITE(123461), t194261, uint32_t(2)); }); });
for (Walk t194263(listed({listed({Value(14.6), Value((-21.0)), TX(2466)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1416)}), listed({Value((-15.6)), Value((-25.0)), TX(1416)})})); t194263.next();) { const Value t194264 = listOf(t194263.now()); Value x_81728 = element(t194264, 0.0); Value y2_81729 = element(t194264, 1.0); Value q2_81730 = element(t194264, 2.0);
(void)({ const Value t194265 = P14_81722; ({ const Value t194266[] = {({ const Value t194267[] = {x_81728, y2_81729, Value(0.8)}; call(G.ov2_3571, undefined, t194267, uint32_t(3)); }), q2_81730, Value(0.75)}; invoke(t194265, NM(166), SITE(123462), t194266, uint32_t(3)); }); });
}
(void)({ const Value t194268 = P14_81722; ({ const Value t194269[] = {({ const Value t194270[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_3572, undefined, t194270, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t194268, NM(166), SITE(123463), t194269, uint32_t(2)); }); });
Value y_81726 = ({ const Value t194271[] = {TX(10332)}; call(G.half2_3567, undefined, t194271, uint32_t(1)); });
(void)({ const Value t194272 = P14_81722; ({ const Value t194273[] = {y_81726, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t194272, NM(166), SITE(123464), t194273, uint32_t(2)); }); });
(void)({ const Value t194274 = P14_81722; ({ const Value t194275[] = {y_81726, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t194274, NM(201), SITE(123465), t194275, uint32_t(4)); }); });
(void)({ const Value t194276 = P14_81722; ({ const Value t194277[] = {y_81726, Value(0.45), TX(1414), Value(0.8)}; invoke(t194276, NM(168), SITE(123466), t194277, uint32_t(4)); }); });
(void)({ const Value t194278 = P14_81722; ({ const Value t194279[] = {({ const Value t194280[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3571, undefined, t194280, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t194278, NM(76), SITE(123467), t194279, uint32_t(2)); }); });
(void)({ const Value t194281 = P14_81722; ({ const Value t194282[] = {({ const Value t194283[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3571, undefined, t194283, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194281, NM(1754), SITE(123468), t194282, uint32_t(4)); }); });
(void)({ const Value t194284 = P14_81722; ({ const Value t194285[] = {({ const Value t194286[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3571, undefined, t194286, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t194284, NM(76), SITE(123469), t194285, uint32_t(2)); }); });
(void)({ const Value t194287 = P14_81722; ({ const Value t194288[] = {({ const Value t194289[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3571, undefined, t194289, uint32_t(3)); }), TX(2447)}; invoke(t194287, NM(166), SITE(123470), t194288, uint32_t(2)); }); });
(void)({ const Value t194290 = P14_81722; ({ const Value t194291[] = {({ const Value t194292[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3571, undefined, t194292, uint32_t(3)); }), TX(1414)}; invoke(t194290, NM(166), SITE(123471), t194291, uint32_t(2)); }); });
Value t_81727 = ({ const Value t194293[] = {TX(10333)}; call(G.half2_3567, undefined, t194293, uint32_t(1)); });
(void)({ const Value t194294 = P14_81722; ({ const Value t194295[] = {t_81727}; invoke(t194294, NM(166), SITE(123472), t194295, uint32_t(1)); }); });
(void)({ const Value t194296 = P14_81722; ({ const Value t194297[] = {t_81727, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t194296, NM(201), SITE(123473), t194297, uint32_t(4)); }); });
(void)({ const Value t194298 = P14_81722; ({ const Value t194299[] = {t_81727, Value(0.45), TX(2429), Value(0.7)}; invoke(t194298, NM(168), SITE(123474), t194299, uint32_t(4)); }); });
return undefined;
}
// bonnet 117459
Value w14000(const Call& c) { (void)c;     Value P14_81949 = c[0]; 
(void)({ const Value t195667 = P14_81949; ({ const Value t195668[] = {TX(10608), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t195667, NM(201), SITE(123988), t195668, uint32_t(4)); }); });
(void)({ const Value t195669 = P14_81949; ({ const Value t195670[] = {TX(10609), Value(0.4), TX(2429), Value(0.6)}; invoke(t195669, NM(168), SITE(123989), t195670, uint32_t(4)); }); });
(void)({ const Value t195671 = P14_81949; ({ const Value t195672[] = {TX(10610), Value(0.9), TX(1414), Value(1.0)}; invoke(t195671, NM(168), SITE(123990), t195672, uint32_t(4)); }); });
(void)({ const Value t195673 = P14_81949; ({ const Value t195674[] = {TX(10611), Value(0.9), TX(1414), Value(1.0)}; invoke(t195673, NM(168), SITE(123991), t195674, uint32_t(4)); }); });
return undefined;
}
// front 117893
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82032 = c[0]; 
Value D9_82033 = ({ const Value t196423[] = {G.F35_3639}; call(G.sym_3618, undefined, t196423, uint32_t(1)); });
(void)({ const Value t196424 = P14_82032; ({ const Value t196425[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t196424, NM(518), SITE(124288), t196425, uint32_t(3)); }); });
(void)({ const Value t196426 = P14_82032; ({ const Value t196427[] = {D9_82033}; invoke(t196426, NM(166), SITE(124289), t196427, uint32_t(1)); }); });
(void)({ const Value t196428[] = {P14_82032, D9_82033, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3622, undefined, t196428, uint32_t(5)); });
(void)({ const Value t196429[] = {P14_82032, D9_82033, Value(21.0), Value(25.0), Value(30.0), TX(1345), Value(0.2)}; call(G.band4_3623, undefined, t196429, uint32_t(7)); });
Value W8_82034 = TX(10774);
(void)({ const Value t196430[] = {P14_82032, W8_82034, TX(10775), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t196430, uint32_t(6)); });
(void)({ const Value t196431 = P14_82032; ({ const Value t196432[] = {({ const Value t196433[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3621, undefined, t196433, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196431, NM(166), SITE(124290), t196432, uint32_t(3)); }); });
(void)({ const Value t196434 = P14_82032; ({ const Value t196435[] = {TX(10776), Value(0.9), TX(1414), Value(1.0)}; invoke(t196434, NM(168), SITE(124291), t196435, uint32_t(4)); }); });
(void)({ const Value t196436 = P14_82032; ({ const Value t196437[] = {TX(10777), Value(0.9), TX(1414), Value(1.0)}; invoke(t196436, NM(168), SITE(124292), t196437, uint32_t(4)); }); });
Value N8_82035 = TX(10778);
(void)({ const Value t196438 = P14_82032; ({ const Value t196439[] = {N8_82035, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.65)}), listed({Value(0.45), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.18)})})}; invoke(t196438, NM(201), SITE(124293), t196439, uint32_t(4)); }); });
(void)({ const Value t196440 = P14_82032; ({ const Value t196441[] = {TX(10779), Value(0.5), TX(2429), Value(0.8)}; invoke(t196440, NM(1753), SITE(124294), t196441, uint32_t(4)); }); });
(void)({ const Value t196442 = P14_82032; ({ const Value t196443[] = {TX(10780), Value(1.5), TX(1406), Value(0.28)}; invoke(t196442, NM(1753), SITE(124295), t196443, uint32_t(4)); }); });
(void)({ const Value t196444 = P14_82032; ({ const Value t196445[] = {({ const Value t196446[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3620, undefined, t196446, uint32_t(4)); }), TX(1414), Value(0.8)}; invoke(t196444, NM(76), SITE(124296), t196445, uint32_t(3)); }); });
Value G15_82036 = TX(10781);
(void)({ const Value t196447 = P14_82032; ({ const Value t196448[] = {G15_82036, TX(2466)}; invoke(t196447, NM(166), SITE(124297), t196448, uint32_t(2)); }); });
(void)({ const Value t196449 = P14_82032; ({ const Value t196450[] = {G15_82036, Value(0.4), TX(2429), Value(0.8)}; invoke(t196449, NM(168), SITE(124298), t196450, uint32_t(4)); }); });
(void)({ const Value t196451 = P14_82032; ({ const Value t196452[] = {TX(10782), TX(1414)}; invoke(t196451, NM(166), SITE(124299), t196452, uint32_t(2)); }); });
for (Walk t196453(listed({Value(67.2), Value(70.8)})); t196453.next();) { Value y_82040 = t196453.now();
(void)({ const Value t196454 = P14_82032; ({ const Value t196455[] = {glue({TX(10783), y_82040, TX(10784), add(y_82040, Value(0.5)), TX(10785), add(y_82040, Value(0.5)), TX(10786), y_82040}), Value(1.1), TX(2448), Value(0.8)}; invoke(t196454, NM(168), SITE(124300), t196455, uint32_t(4)); }); });
}
Value L2_82037 = TX(10787);
(void)({ const Value t196456 = P14_82032; ({ const Value t196457[] = {L2_82037, TX(1414)}; invoke(t196456, NM(76), SITE(124301), t196457, uint32_t(2)); }); });
(void)({ const Value t196458 = P14_82032; ({ const Value t196459[] = {TX(10788), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t196458, NM(76), SITE(124302), t196459, uint32_t(2)); }); });
(void)({ const Value t196460 = P14_82032; ({ const Value t196461[] = {({ const Value t196462[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3620, undefined, t196462, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t196460, NM(76), SITE(124303), t196461, uint32_t(2)); }); });
(void)({ const Value t196463 = P14_82032; ({ const Value t196464[] = {TX(173), ({ const Value t196465[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3620, undefined, t196465, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t196463, NM(225), SITE(124304), t196464, uint32_t(3)); }); });
(void)({ const Value t196466 = P14_82032; ({ const Value t196467[] = {TX(10789), Value(0.35), TX(2448), Value(0.7)}; invoke(t196466, NM(1753), SITE(124305), t196467, uint32_t(4)); }); });
(void)({ const Value t196468 = P14_82032; ({ const Value t196469[] = {TX(1838), TX(10790), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t196468, NM(225), SITE(124306), t196469, uint32_t(3)); }); });
{ double x_82041 = 66.0;
for (; (x_82041 < 79.0); (void)(x_82041 = (x_82041 + 1.7))) {
(void)({ const Value t196471 = P14_82032; ({ const Value t196472[] = {glue({TX(1625), Value(x_82041), TX(10791), Value(x_82041), TX(25), Value((72.6 - (Jpow(Jmax(0.0, (x_82041 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2448), Value(0.55)}; invoke(t196471, NM(1753), SITE(124307), t196472, uint32_t(4)); }); });
} }
(void)({ const Value t196473 = P14_82032; ({ const Value t196474[] = {L2_82037, Value(0.45), TX(2429), Value(0.8)}; invoke(t196473, NM(1753), SITE(124308), t196474, uint32_t(4)); }); });
(void)({ const Value t196475 = P14_82032; ({ const Value t196476[] = {TX(10792), Value(0.4), TX(2429), Value(0.6)}; invoke(t196475, NM(1753), SITE(124309), t196476, uint32_t(4)); }); });
(void)({ const Value t196477 = P14_82032; ({ const Value t196478[] = {TX(10793), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t196477, NM(201), SITE(124310), t196478, uint32_t(4)); }); });
Value K_82038 = TX(10794);
(void)({ const Value t196479 = P14_82032; ({ const Value t196480[] = {K_82038, TX(2434)}; invoke(t196479, NM(76), SITE(124311), t196480, uint32_t(2)); }); });
(void)({ const Value t196481 = P14_82032; ({ const Value t196482[] = {K_82038, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t196481, NM(1754), SITE(124312), t196482, uint32_t(4)); }); });
(void)({ const Value t196483 = P14_82032; ({ const Value t196484[] = {K_82038, Value(0.4), TX(2429), Value(0.7)}; invoke(t196483, NM(1753), SITE(124313), t196484, uint32_t(4)); }); });
Value M7_82039 = TX(10795);
(void)({ const Value t196485 = P14_82032; ({ const Value t196486[] = {M7_82039, TX(1414)}; invoke(t196485, NM(166), SITE(124314), t196486, uint32_t(2)); }); });
for (Walk t196487(listed({Value(31.6), Value(35.0)})); t196487.next();) { Value y_82042 = t196487.now();
(void)({ const Value t196488 = P14_82032; ({ const Value t196489[] = {glue({TX(10796), y_82042, TX(10797), y_82042}), Value(0.7), TX(2448), Value(0.5)}; invoke(t196488, NM(168), SITE(124315), t196489, uint32_t(4)); }); });
}
(void)({ const Value t196490 = P14_82032; ({ const Value t196491[] = {M7_82039, Value(0.45), TX(2429), Value(0.7)}; invoke(t196490, NM(168), SITE(124316), t196491, uint32_t(4)); }); });
(void)({ const Value t196492 = P14_82032; ({ const Value t196493[] = {({ const Value t196494[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t196494, uint32_t(5)); }), TX(1414)}; invoke(t196492, NM(166), SITE(124317), t196493, uint32_t(2)); }); });
(void)({ const Value t196495 = P14_82032; ({ const Value t196496[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t196495, NM(547), SITE(124318), t196496, uint32_t(4)); }); });
return undefined;
}
// dash 117946
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82044 = c[0]; 
(void)({ const Value t196505 = P14_82044; ({ const Value t196506[] = {TX(10802), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t196505, NM(166), SITE(124323), t196506, uint32_t(2)); }); });
(void)({ const Value t196507 = P14_82044; ({ const Value t196508[] = {TX(10803), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t196507, NM(201), SITE(124324), t196508, uint32_t(4)); }); });
(void)({ const Value t196509 = P14_82044; ({ const Value t196510[] = {TX(10804), TX(1414)}; invoke(t196509, NM(166), SITE(124325), t196510, uint32_t(2)); }); });
(void)({ const Value t196511 = P14_82044; ({ const Value t196512[] = {TX(10805), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t196511, NM(168), SITE(124326), t196512, uint32_t(4)); }); });
(void)({ const Value t196513[] = {P14_82044, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3647, undefined, t196513, uint32_t(6)); });
Value M7_82045 = TX(10806);
(void)({ const Value t196514 = P14_82044; ({ const Value t196515[] = {M7_82045, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t196514, NM(166), SITE(124327), t196515, uint32_t(2)); }); });
(void)({ const Value t196516 = P14_82044; ({ const Value t196517[] = {M7_82045, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t196516, NM(201), SITE(124328), t196517, uint32_t(4)); }); });
(void)({ const Value t196518 = P14_82044; ({ const Value t196519[] = {M7_82045, Value(0.4), TX(1414), Value(0.7)}; invoke(t196518, NM(168), SITE(124329), t196519, uint32_t(4)); }); });
(void)({ const Value t196520[] = {P14_82044, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3647, undefined, t196520, uint32_t(6)); });
(void)({ const Value t196521[] = {P14_82044, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3647, undefined, t196521, uint32_t(6)); });
(void)({ const Value t196522 = P14_82044; ({ const Value t196523[] = {({ const Value t196524[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3621, undefined, t196524, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t196522, NM(166), SITE(124330), t196523, uint32_t(3)); }); });
(void)({ const Value t196525 = P14_82044; ({ const Value t196526[] = {({ const Value t196527[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3621, undefined, t196527, uint32_t(5)); }), TX(1414)}; invoke(t196525, NM(166), SITE(124331), t196526, uint32_t(2)); }); });
(void)({ const Value t196528 = P14_82044; ({ const Value t196529[] = {({ const Value t196530[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3621, undefined, t196530, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t196528, NM(166), SITE(124332), t196529, uint32_t(2)); }); });
(void)({ const Value t196531 = P14_82044; ({ const Value t196532[] = {({ const Value t196533[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3621, undefined, t196533, uint32_t(5)); }), TX(1414)}; invoke(t196531, NM(166), SITE(124333), t196532, uint32_t(2)); }); });
(void)({ const Value t196534 = P14_82044; ({ const Value t196535[] = {TX(10807), Value(0.5), TX(2448), Value(0.8)}; invoke(t196534, NM(168), SITE(124334), t196535, uint32_t(4)); }); });
(void)({ const Value t196536 = P14_82044; ({ const Value t196537[] = {({ const Value t196538[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3620, undefined, t196538, uint32_t(3)); }), TX(22)}; invoke(t196536, NM(166), SITE(124335), t196537, uint32_t(2)); }); });
for (Walk t196539(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t196539.next();) { Value y_82046 = t196539.now();
{
(void)({ const Value t196540 = P14_82044; ({ const Value t196541[] = {({ const Value t196542[] = {Value((-27.6)), y_82046, Value(2.2)}; call(G.ell_3620, undefined, t196542, uint32_t(3)); }), TX(1414)}; invoke(t196540, NM(166), SITE(124336), t196541, uint32_t(2)); }); });
(void)({ const Value t196543 = P14_82044; ({ const Value t196544[] = {({ const Value t196545[] = {Value((-27.6)), y_82046, Value(2.2)}; call(G.ell_3620, undefined, t196545, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.9)}; invoke(t196543, NM(168), SITE(124337), t196544, uint32_t(4)); }); });
(void)({ const Value t196546 = P14_82044; ({ const Value t196547[] = {glue({TX(10808), y_82046, TX(10809)}), Value(0.5), TX(1557), Value(0.9)}; invoke(t196546, NM(168), SITE(124338), t196547, uint32_t(4)); }); });
}
}
(void)({ const Value t196548[] = {P14_82044, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3647, undefined, t196548, uint32_t(6)); });
(void)({ const Value t196549 = P14_82044; ({ const Value t196550[] = {TX(10810), Value(0.5), TX(1414), Value(0.6)}; invoke(t196549, NM(168), SITE(124339), t196550, uint32_t(4)); }); });
(void)({ const Value t196551 = P14_82044; ({ const Value t196552[] = {TX(10811), TX(1414), Value(0.6)}; invoke(t196551, NM(166), SITE(124340), t196552, uint32_t(3)); }); });
(void)({ const Value t196553[] = {P14_82044, Value((-51.0)), Value(20.0)}; call(G.mirror7_3626, undefined, t196553, uint32_t(3)); });
return undefined;
}
// vent4 118557
Value w14058(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82262 = c[0]; Value x_82263 = c[1]; Value y_82264 = c[2]; Value w_82265 = c[3]; Value h4_82266 = c[4]; Value t197566 = c[5]; if (t197566.undef()) t197566 = Value(4.0); Value n3_82267 = t197566; Value t197567 = c[6]; if (t197567.undef()) t197567 = Value(0.0); Value up6_82268 = t197567; 
(void)({ const Value t197568 = P14_82262; ({ const Value t197569[] = {({ const Value t197570[] = {x_82263, y_82264, w_82265, h4_82266, Value(0.8)}; call(G.rr_3652, undefined, t197570, uint32_t(5)); }), TX(1414)}; invoke(t197568, NM(166), SITE(124752), t197569, uint32_t(2)); }); });
{ double i_82269 = 1.0;
for (; less(Value(i_82269), n3_82267, 2); (i_82269 = (i_82269 + 1.0))) {
(void)({ const Value t197572 = P14_82262; ({ const Value t197573[] = {glue({TX(1625), add(x_82263, Value(0.9)), TX(25), add(y_82264, Value(({ double t197574 = (num(h4_82266) * i_82269); (t197574 / num(add(n3_82267, Value(1.0)))); }))), TX(2426), Value((num(add(x_82263, w_82265)) - 0.9)), TX(25), add(y_82264, Value(({ double t197575 = (num(h4_82266) * i_82269); (t197575 / num(add(n3_82267, Value(1.0)))); })))}), Value(((num(h4_82266) / num(add(n3_82267, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t197572, NM(168), SITE(124753), t197573, uint32_t(4)); }); });
} }
if (truthy(up6_82268)) {
(void)({ const Value t197576 = P14_82262; ({ const Value t197577[] = {glue({TX(1625), add(x_82263, Value((num(w_82265) / 2.0))), TX(25), add(y_82264, Value(0.5)), TX(2426), add(x_82263, Value((num(w_82265) / 2.0))), TX(25), Value((num(add(y_82264, h4_82266)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t197576, NM(168), SITE(124754), t197577, uint32_t(4)); }); });
}
(void)({ const Value t197578 = P14_82262; ({ const Value t197579[] = {({ const Value t197580[] = {x_82263, y_82264, w_82265, h4_82266, Value(0.8)}; call(G.rr_3652, undefined, t197580, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t197578, NM(168), SITE(124755), t197579, uint32_t(4)); }); });
return undefined;
}
// bonnet 118709
Value w14068(const Call& c) { (void)c;     Value P14_82318 = c[0]; 
Value d_82319 = TX(11057);
(void)({ const Value t197841 = P14_82318; ({ const Value t197842[] = {d_82319, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t197841, NM(201), SITE(124854), t197842, uint32_t(4)); }); });
(void)({ const Value t197843 = P14_82318; ({ const Value t197844[] = {TX(11058), Value(0.5), TX(2429), Value(0.5)}; invoke(t197843, NM(168), SITE(124855), t197844, uint32_t(4)); }); });
(void)({ const Value t197845 = P14_82318; ({ const Value t197846[] = {TX(11059), Value(0.5), TX(2429), Value(0.5)}; invoke(t197845, NM(168), SITE(124856), t197846, uint32_t(4)); }); });
return undefined;
}
// bonnet 120873
Value w14147(const Call& c) { (void)c;     Value P14_82836 = c[0]; 
Value N8_82837 = TX(11820); Value T4_82838 = ({ const Value t201595 = N8_82837; ({ const Value t201596[] = {Value(0.0), Value((-2.0))}; invoke(t201595, NM(197), SITE(126310), t201596, uint32_t(2)); }); });
(void)({ const Value t201597 = P14_82836; ({ const Value t201598[] = {N8_82837, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t201597, NM(201), SITE(126311), t201598, uint32_t(4)); }); });
(void)({ const Value t201599 = P14_82836; ({ const Value t201600[] = {T4_82838, Value(0.4), TX(2429), Value(0.6)}; invoke(t201599, NM(168), SITE(126312), t201600, uint32_t(4)); }); });
(void)({ const Value t201601 = P14_82836; ({ const Value t201602[] = {TX(11821), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201601, NM(201), SITE(126313), t201602, uint32_t(4)); }); });
(void)({ const Value t201603 = P14_82836; ({ const Value t201604[] = {TX(11822), Value(0.8), TX(1406), Value(0.4)}; invoke(t201603, NM(168), SITE(126314), t201604, uint32_t(4)); }); });
for (Walk t201605(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t201605.next();) { const Value t201606 = listOf(t201605.now()); Value a2_82839 = element(t201606, 0.0); Value b_82840 = element(t201606, 1.0);
{ double i_82841 = 0.0;
for (; (i_82841 < 5.0); (i_82841 = (i_82841 + 1.0))) {
(void)({ const Value t201608 = P14_82836; ({ const Value t201609[] = {glue({TX(1625), Value((num(a2_82839) - (6.0 * num(b_82840)))), TX(25), Value(((-12.4) - (i_82841 * 0.7))), TX(2426), add(a2_82839, Value((9.0 * num(b_82840)))), TX(25), Value(((-12.6) - (i_82841 * 0.7)))}), Value(0.35), TX(1406), Value(0.85)}; invoke(t201608, NM(168), SITE(126315), t201609, uint32_t(4)); }); });
} }
}
for (Walk t201610(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t201610.next();) { Value x_82842 = t201610.now();
(void)({ const Value t201611 = P14_82836; ({ const Value t201612[] = {glue({TX(1625), x_82842, TX(11823), Value((num(x_82842) - 19.0)), TX(11824)}), Value(0.7), TX(2466), Value(0.95)}; invoke(t201611, NM(168), SITE(126316), t201612, uint32_t(4)); }); });
}
return undefined;
}
// front 121040
Value w14152(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82886 = c[0]; 
Value D9_82887 = ({ const Value t201912[] = {G.F39_3687}; call(G.sym_3618, undefined, t201912, uint32_t(1)); });
(void)({ const Value t201913 = P14_82886; ({ const Value t201914[] = {Value(74.4), Value(32.0), Value(22.5)}; invoke(t201913, NM(518), SITE(126438), t201914, uint32_t(3)); }); });
(void)({ const Value t201915 = P14_82886; ({ const Value t201916[] = {TX(11876), TX(1406)}; invoke(t201915, NM(76), SITE(126439), t201916, uint32_t(2)); }); });
(void)({ const Value t201917 = P14_82886; ({ const Value t201918[] = {TX(11874), TX(1406)}; invoke(t201917, NM(166), SITE(126440), t201918, uint32_t(2)); }); });
(void)({ const Value t201919[] = {P14_82886, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3624, undefined, t201919, uint32_t(4)); });
(void)({ const Value t201920 = P14_82886; ({ const Value t201921[] = {D9_82887}; invoke(t201920, NM(166), SITE(126441), t201921, uint32_t(1)); }); });
(void)({ const Value t201922[] = {P14_82886, D9_82887, Value(88.5), Value(19.0), Value(141.5)}; call(G.round11_3622, undefined, t201922, uint32_t(5)); });
Value W8_82888 = TX(11877);
(void)({ const Value t201923[] = {P14_82886, W8_82888, TX(11878), Value(93.0), Value(132.0), listed({listed({Value(35.0), Value(110.0), Value(21.0), Value(16.0)})})}; call(G.pane6_3625, undefined, t201923, uint32_t(6)); });
(void)({ const Value t201924 = P14_82886; ({ const Value t201925[] = {({ const Value t201926[] = {Value(0.0), Value(121.4), Value(25.0), Value(6.0), Value(2.0)}; call(G.box7_3621, undefined, t201926, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t201924, NM(166), SITE(126442), t201925, uint32_t(3)); }); });
(void)({ const Value t201927 = P14_82886; ({ const Value t201928[] = {TX(11879), Value(0.9), TX(1414), Value(1.0)}; invoke(t201927, NM(168), SITE(126443), t201928, uint32_t(4)); }); });
(void)({ const Value t201929 = P14_82886; ({ const Value t201930[] = {({ const Value t201931[] = {Value((-58.0)), Value(92.6), Value(1.3)}; call(G.ell_3620, undefined, t201931, uint32_t(3)); }), TX(1414)}; invoke(t201929, NM(166), SITE(126444), t201930, uint32_t(2)); }); });
(void)({ const Value t201932 = P14_82886; ({ const Value t201933[] = {({ const Value t201934[] = {Value(6.0), Value(92.8), Value(1.3)}; call(G.ell_3620, undefined, t201934, uint32_t(3)); }), TX(1414)}; invoke(t201932, NM(166), SITE(126445), t201933, uint32_t(2)); }); });
Value N8_82889 = TX(11880);
(void)({ const Value t201935 = P14_82886; ({ const Value t201936[] = {N8_82889, Value(68.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.55)}), listed({Value(0.5), TX(1345), Value(0.24)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t201935, NM(201), SITE(126446), t201936, uint32_t(4)); }); });
(void)({ const Value t201937 = P14_82886; ({ const Value t201938[] = {TX(11881), Value(0.5), TX(2429), Value(0.8)}; invoke(t201937, NM(1753), SITE(126447), t201938, uint32_t(4)); }); });
(void)({ const Value t201939 = P14_82886; ({ const Value t201940[] = {TX(11882), Value(68.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.34)}), listed({Value(0.7), TX(1406), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.02)})})}; invoke(t201939, NM(1754), SITE(126448), t201940, uint32_t(4)); }); });
(void)({ const Value t201941 = P14_82886; ({ const Value t201942[] = {TX(11883), Value(0.45), TX(1345), Value(0.6)}; invoke(t201941, NM(1753), SITE(126449), t201942, uint32_t(4)); }); });
Value V3_82890 = TX(11884);
(void)({ const Value t201943 = P14_82886; ({ const Value t201944[] = {V3_82890, listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t201943, NM(76), SITE(126450), t201944, uint32_t(2)); }); });
{ double x_82895 = 5.0;
for (; (x_82895 < 30.0); (void)(x_82895 = (x_82895 + 1.5))) {
(void)({ const Value t201946 = P14_82886; ({ const Value t201947[] = {glue({TX(1625), Value(x_82895), TX(11885), Value((x_82895 + 0.4)), TX(11886)}), Value(0.25), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t201946, NM(1753), SITE(126451), t201947, uint32_t(4)); }); });
} }
(void)({ const Value t201948 = P14_82886; ({ const Value t201949[] = {V3_82890, Value(0.45), TX(2429), Value(0.8)}; invoke(t201948, NM(1753), SITE(126452), t201949, uint32_t(4)); }); });
(void)({ const Value t201950 = P14_82886; ({ const Value t201951[] = {TX(11887), Value(80.0), Value(87.0), listed({listed({Value(0.0), TX(1406), Value(0.7)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t201950, NM(1754), SITE(126453), t201951, uint32_t(4)); }); });
(void)({ const Value t201952 = P14_82886; ({ const Value t201953[] = {TX(11888), Value(0.5), TX(1406), Value(0.4)}; invoke(t201952, NM(168), SITE(126454), t201953, uint32_t(4)); }); });
(void)({ const Value t201954 = P14_82886; ({ const Value t201955[] = {TX(11889), TX(1414), Value(0.85)}; invoke(t201954, NM(166), SITE(126455), t201955, uint32_t(3)); }); });
(void)({ const Value t201956 = P14_82886; ({ const Value t201957[] = {TX(11889), Value(0.4), TX(2429), Value(0.6)}; invoke(t201956, NM(168), SITE(126456), t201957, uint32_t(4)); }); });
(void)({ const Value t201958 = P14_82886; ({ const Value t201959[] = {TX(11890), Value(0.55), TX(2429), Value(0.85)}; invoke(t201958, NM(168), SITE(126457), t201959, uint32_t(4)); }); });
Value G15_82891 = TX(11891);
(void)({ const Value t201960 = P14_82886; ({ const Value t201961[] = {TX(11892), Value(53.0), Value(67.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t201960, NM(201), SITE(126458), t201961, uint32_t(4)); }); });
(void)({ const Value t201962 = P14_82886; ({ const Value t201963[] = {G15_82891, TX(1414)}; invoke(t201962, NM(166), SITE(126459), t201963, uint32_t(2)); }); });
(void)({ const Value t201964[] = {P14_82886, Value(0.0), Value(25.0), Value(55.6), Value(66.0), Value(2.6)}; call(G.mesh2_3688, undefined, t201964, uint32_t(6)); });
(void)({ const Value t201965 = P14_82886; ({ const Value t201966[] = {G15_82891, Value(0.5), TX(2429), Value(0.8)}; invoke(t201965, NM(168), SITE(126460), t201966, uint32_t(4)); }); });
(void)({ const Value t201967 = P14_82886; ({ const Value t201968[] = {TX(11893), Value(0.45), TX(2429), Value(0.7)}; invoke(t201967, NM(1753), SITE(126461), t201968, uint32_t(4)); }); });
Value L2_82892 = TX(11894);
(void)({ const Value t201969 = P14_82886; ({ const Value t201970[] = {L2_82892, listed({Value(38.0), Value(43.0), Value(46.0)})}; invoke(t201969, NM(76), SITE(126462), t201970, uint32_t(2)); }); });
(void)({ const Value t201971 = P14_82886; ({ const Value t201972[] = {TX(11895), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t201971, NM(76), SITE(126463), t201972, uint32_t(2)); }); });
(void)({ const Value t201973 = P14_82886; ({ const Value t201974[] = {TX(11896), listed({Value(176.0), Value(186.0), Value(191.0)})}; invoke(t201973, NM(76), SITE(126464), t201974, uint32_t(2)); }); });
(void)({ const Value t201975 = P14_82886; ({ const Value t201976[] = {TX(173), ({ const Value t201977[] = {Value(48.6), Value(61.6), Value(3.6)}; call(G.ell_3620, undefined, t201977, uint32_t(3)); })}; invoke(t201975, NM(225), SITE(126465), t201976, uint32_t(2)); }); });
(void)({ const Value t201978 = P14_82886; ({ const Value t201979[] = {TX(8301), ({ const Value t201980[] = {Value(38.2), Value(61.4), Value(3.0), Value(7.0), Value(0.6)}; call(G.box7_3621, undefined, t201980, uint32_t(5)); })}; invoke(t201978, NM(225), SITE(126466), t201979, uint32_t(2)); }); });
{ double x_82896 = 42.0;
for (; (x_82896 < 57.0); (void)(x_82896 = (x_82896 + 1.4))) {
(void)({ const Value t201982 = P14_82886; ({ const Value t201983[] = {glue({TX(1625), Value(x_82896), TX(11897), Value(x_82896), TX(11735)}), Value(0.18), TX(2448), Value(0.5)}; invoke(t201982, NM(1753), SITE(126467), t201983, uint32_t(4)); }); });
} }
(void)({ const Value t201984 = P14_82886; ({ const Value t201985[] = {TX(1838), TX(11898), listed({Value(196.0), Value(178.0), Value(148.0)})}; invoke(t201984, NM(225), SITE(126468), t201985, uint32_t(3)); }); });
(void)({ const Value t201986 = P14_82886; ({ const Value t201987[] = {TX(11899), Value(0.5), TX(1414), Value(0.85)}; invoke(t201986, NM(1753), SITE(126469), t201987, uint32_t(4)); }); });
(void)({ const Value t201988 = P14_82886; ({ const Value t201989[] = {L2_82892, Value(56.0), Value(67.4), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t201988, NM(1754), SITE(126470), t201989, uint32_t(4)); }); });
(void)({ const Value t201990 = P14_82886; ({ const Value t201991[] = {L2_82892, Value(0.5), TX(2429), Value(0.85)}; invoke(t201990, NM(1753), SITE(126471), t201991, uint32_t(4)); }); });
(void)({ const Value t201992 = P14_82886; ({ const Value t201993[] = {TX(11900), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t201992, NM(201), SITE(126472), t201993, uint32_t(4)); }); });
(void)({ const Value t201994 = P14_82886; ({ const Value t201995[] = {TX(11901), Value(0.45), TX(2429), Value(0.7)}; invoke(t201994, NM(1753), SITE(126473), t201995, uint32_t(4)); }); });
(void)({ const Value t201996 = P14_82886; ({ const Value t201997[] = {TX(11902), Value(28.0), Value(51.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1406), Value(0.08)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t201996, NM(1754), SITE(126474), t201997, uint32_t(4)); }); });
(void)({ const Value t201998 = P14_82886; ({ const Value t201999[] = {TX(11903), Value(0.4), TX(2429), Value(0.5)}; invoke(t201998, NM(1753), SITE(126475), t201999, uint32_t(4)); }); });
Value O2_82893 = TX(11904);
(void)({ const Value t202000 = P14_82886; ({ const Value t202001[] = {O2_82893, TX(1414)}; invoke(t202000, NM(76), SITE(126476), t202001, uint32_t(2)); }); });
(void)({ const Value t202002[] = {P14_82886, Value(45.4), Value(57.4), Value(29.6), Value(46.0), Value(2.8)}; call(G.mesh2_3688, undefined, t202002, uint32_t(6)); });
(void)({ const Value t202003 = P14_82886; ({ const Value t202004[] = {O2_82893, Value(0.45), TX(2429), Value(0.8)}; invoke(t202003, NM(1753), SITE(126477), t202004, uint32_t(4)); }); });
(void)({ const Value t202005 = P14_82886; ({ const Value t202006[] = {({ const Value t202007[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3620, undefined, t202007, uint32_t(3)); }), TX(1406)}; invoke(t202005, NM(76), SITE(126478), t202006, uint32_t(2)); }); });
(void)({ const Value t202008 = P14_82886; ({ const Value t202009[] = {({ const Value t202010[] = {Value(67.0), Value(38.8), Value(10.8)}; call(G.ell_3620, undefined, t202010, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t202008, NM(1753), SITE(126479), t202009, uint32_t(4)); }); });
(void)({ const Value t202011 = P14_82886; ({ const Value t202012[] = {({ const Value t202013[] = {Value(67.0), Value(38.8), Value(9.0)}; call(G.ell_3620, undefined, t202013, uint32_t(3)); }), TX(1414)}; invoke(t202011, NM(76), SITE(126480), t202012, uint32_t(2)); }); });
(void)({ const Value t202014 = P14_82886; ({ const Value t202015[] = {({ const Value t202016[] = {Value(67.0), Value(38.8), Value(7.8)}; call(G.ell_3620, undefined, t202016, uint32_t(3)); }), TX(1413)}; invoke(t202014, NM(76), SITE(126481), t202015, uint32_t(2)); }); });
(void)({ const Value t202017 = P14_82886; ({ const Value t202018[] = {({ const Value t202019[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3620, undefined, t202019, uint32_t(3)); }), listed({Value(160.0), Value(170.0), Value(176.0)})}; invoke(t202017, NM(76), SITE(126482), t202018, uint32_t(2)); }); });
(void)({ const Value t202020 = P14_82886; ({ const Value t202021[] = {({ const Value t202022[] = {Value(67.0), Value(38.8), Value(7.0)}; call(G.ell_3620, undefined, t202022, uint32_t(3)); }), Value(31.0), Value(46.0), listed({listed({Value(0.0), TX(1557), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t202020, NM(1754), SITE(126483), t202021, uint32_t(4)); }); });
(void)({ const Value t202023 = P14_82886; ({ const Value t202024[] = {TX(11905), Value(0.25), TX(2448), Value(0.6)}; invoke(t202023, NM(1753), SITE(126484), t202024, uint32_t(4)); }); });
(void)({ const Value t202025 = P14_82886; ({ const Value t202026[] = {({ const Value t202027[] = {Value(67.0), Value(38.8), Value(3.0)}; call(G.ell_3620, undefined, t202027, uint32_t(3)); }), Value(0.25), TX(2448), Value(0.6)}; invoke(t202025, NM(1753), SITE(126485), t202026, uint32_t(4)); }); });
Value M7_82894 = TX(11906);
(void)({ const Value t202028 = P14_82886; ({ const Value t202029[] = {M7_82894, TX(1414)}; invoke(t202028, NM(166), SITE(126486), t202029, uint32_t(2)); }); });
(void)({ const Value t202030 = P14_82886; ({ const Value t202031[] = {({ const Value t202032[] = {Value(0.0), Value(37.4), Value(58.0), Value(15.0), Value(1.0)}; call(G.box7_3621, undefined, t202032, uint32_t(5)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.6)}), listed({Value(0.5), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)})})}; invoke(t202030, NM(201), SITE(126487), t202031, uint32_t(4)); }); });
{ double y_82897 = 31.0;
for (; (y_82897 < 45.0); (void)(y_82897 = (y_82897 + 1.2))) {
(void)({ const Value t202034 = P14_82886; ({ const Value t202035[] = {glue({TX(11907), Value(y_82897), TX(11908), Value(y_82897)}), Value(0.4), TX(1414), Value(0.7)}; invoke(t202034, NM(168), SITE(126488), t202035, uint32_t(4)); }); });
} }
(void)({ const Value t202036[] = {P14_82886, Value(0.0), Value(33.0), Value(28.0), Value(46.4), Value(3.4), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(0.8)}; call(G.mesh2_3688, undefined, t202036, uint32_t(8)); });
(void)({ const Value t202037 = P14_82886; ({ const Value t202038[] = {M7_82894, Value(0.5), TX(2429), Value(0.8)}; invoke(t202037, NM(168), SITE(126489), t202038, uint32_t(4)); }); });
(void)({ const Value t202039 = P14_82886; ({ const Value t202040[] = {TX(11909), Value(28.0), Value(48.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t202039, NM(1754), SITE(126490), t202040, uint32_t(4)); }); });
(void)({ const Value t202041 = P14_82886; ({ const Value t202042[] = {TX(11910), Value(0.35), TX(2429), Value(0.5)}; invoke(t202041, NM(1753), SITE(126491), t202042, uint32_t(4)); }); });
(void)({ const Value t202043 = P14_82886; ({ const Value t202044[] = {TX(11911), Value(0.55), TX(2429), Value(0.75)}; invoke(t202043, NM(168), SITE(126492), t202044, uint32_t(4)); }); });
(void)({ const Value t202045 = P14_82886; ({ const Value t202046[] = {TX(11912), Value(18.0), Value(26.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t202045, NM(201), SITE(126493), t202046, uint32_t(4)); }); });
(void)({ const Value t202047 = P14_82886; ({ const Value t202048[] = {TX(11913), TX(1414)}; invoke(t202047, NM(76), SITE(126494), t202048, uint32_t(2)); }); });
(void)({ const Value t202049 = P14_82886; ({ const Value t202050[] = {TX(11914), Value(0.5), TX(1406), Value(0.9)}; invoke(t202049, NM(1753), SITE(126495), t202050, uint32_t(4)); }); });
for (Walk t202051(listed({Value(32.0), Value(36.6), Value(41.2), Value(45.8)})); t202051.next();) { Value y_82898 = t202051.now();
(void)({ const Value t202052 = P14_82886; ({ const Value t202053[] = {glue({TX(11915), y_82898, TX(11916), add(y_82898, Value(0.3)), TX(11916), add(y_82898, Value(2.2)), TX(11917), add(y_82898, Value(1.8)), TX(2427)}), TX(1414), Value(0.85)}; invoke(t202052, NM(76), SITE(126496), t202053, uint32_t(3)); }); });
}
(void)({ const Value t202054 = P14_82886; ({ const Value t202055[] = {({ const Value t202056[] = {Value(39.6), Value(37.6), Value(34.6), Value(18.0), Value(0.8)}; call(G.box7_3621, undefined, t202056, uint32_t(5)); }), TX(1414)}; invoke(t202054, NM(166), SITE(126497), t202055, uint32_t(2)); }); });
(void)({ const Value t202057 = P14_82886; ({ const Value t202058[] = {Value(39.6), Value(37.6), Value(33.0), Value(16.5)}; invoke(t202057, NM(547), SITE(126498), t202058, uint32_t(4)); }); });
(void)({ const Value t202059 = P14_82886; ({ const Value t202060[] = {({ const Value t202061[] = {Value(80.6), Value(79.6), Value(1.3), Value(1.0)}; call(G.ell_3620, undefined, t202061, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t202059, NM(76), SITE(126499), t202060, uint32_t(2)); }); });
return undefined;
}
// dash 123108
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83366 = c[0]; 
(void)({ const Value t205842 = P14_83366; ({ const Value t205843[] = {({ const Value t205844[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3572, undefined, t205844, uint32_t(5)); }), TX(1414)}; invoke(t205842, NM(166), SITE(127841), t205843, uint32_t(2)); }); });
(void)({ const Value t205845 = P14_83366; ({ const Value t205846[] = {({ const Value t205847[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3572, undefined, t205847, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t205845, NM(201), SITE(127842), t205846, uint32_t(4)); }); });
(void)({ const Value t205848 = P14_83366; ({ const Value t205849[] = {({ const Value t205850[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3572, undefined, t205850, uint32_t(4)); }), TX(1414)}; invoke(t205848, NM(166), SITE(127843), t205849, uint32_t(2)); }); });
Value d_83367 = ({ const Value t205851[] = {TX(12628)}; call(G.shut_3569, undefined, t205851, uint32_t(1)); });
(void)({ const Value t205852 = P14_83366; ({ const Value t205853[] = {d_83367, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t205852, NM(166), SITE(127844), t205853, uint32_t(2)); }); });
(void)({ const Value t205854 = P14_83366; ({ const Value t205855[] = {d_83367, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t205854, NM(201), SITE(127845), t205855, uint32_t(4)); }); });
(void)({ const Value t205856 = P14_83366; ({ const Value t205857[] = {({ const Value t205858[] = {TX(12629)}; call(G.shut_3569, undefined, t205858, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t205856, NM(201), SITE(127846), t205857, uint32_t(4)); }); });
(void)({ const Value t205859 = P14_83366; ({ const Value t205860[] = {({ const Value t205861[] = {TX(12630)}; call(G.run4_3570, undefined, t205861, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t205859, NM(168), SITE(127847), t205860, uint32_t(4)); }); });
(void)({ const Value t205862 = P14_83366; ({ const Value t205863[] = {({ const Value t205864[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3572, undefined, t205864, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t205862, NM(166), SITE(127848), t205863, uint32_t(3)); }); });
(void)({ const Value t205865 = P14_83366; ({ const Value t205866[] = {({ const Value t205867[] = {TX(12631)}; call(G.shut_3569, undefined, t205867, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t205865, NM(166), SITE(127849), t205866, uint32_t(2)); }); });
(void)({ const Value t205868 = P14_83366; ({ const Value t205869[] = {({ const Value t205870[] = {TX(12632)}; call(G.shut_3569, undefined, t205870, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t205868, NM(201), SITE(127850), t205869, uint32_t(4)); }); });
(void)({ const Value t205871 = P14_83366; ({ const Value t205872[] = {({ const Value t205873[] = {TX(12633)}; call(G.run4_3570, undefined, t205873, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t205871, NM(168), SITE(127851), t205872, uint32_t(4)); }); });
for (Walk t205874(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t205874.next();) { const Value t205875 = listOf(t205874.now()); Value x_83369 = element(t205875, 0.0); Value k_83370 = element(t205875, 1.0);
{
(void)({ const Value t205876 = P14_83366; ({ const Value t205877[] = {({ const Value t205878[] = {Value((num(x_83369) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3572, undefined, t205878, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t205876, NM(201), SITE(127852), t205877, uint32_t(4)); }); });
for (Walk t205879(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t205879.next();) { Value y_83371 = t205879.now();
(void)({ const Value t205880 = P14_83366; ({ const Value t205881[] = {({ const Value t205882[] = {Value((num(x_83369) - 3.2)), Value((num(y_83371) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3572, undefined, t205882, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t205880, NM(166), SITE(127853), t205881, uint32_t(3)); }); });
}
(void)({ k_83370; undefined; });
}
}
Value c2_83368 = ({ const Value t205883[] = {TX(12634)}; call(G.shut_3569, undefined, t205883, uint32_t(1)); });
(void)({ const Value t205884 = P14_83366; ({ const Value t205885[] = {c2_83368, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t205884, NM(166), SITE(127854), t205885, uint32_t(2)); }); });
(void)({ const Value t205886 = P14_83366; ({ const Value t205887[] = {c2_83368, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t205886, NM(201), SITE(127855), t205887, uint32_t(4)); }); });
if (truthy(get(P14_83366, NM(1753), SITE(127856)))) { (void)({ const Value t205888 = P14_83366; ({ const Value t205889[] = {({ const Value t205890[] = {TX(12635)}; call(G.run4_3570, undefined, t205890, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t205888, NM(168), SITE(127857), t205889, uint32_t(4)); }); });
 }
(void)({ const Value t205891[] = {P14_83366, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t205891, uint32_t(7)); });
(void)({ const Value t205892[] = {P14_83366, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3580, undefined, t205892, uint32_t(7)); });
(void)({ const Value t205893 = P14_83366; ({ const Value t205894[] = {({ const Value t205895[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3572, undefined, t205895, uint32_t(5)); }), TX(1414)}; invoke(t205893, NM(166), SITE(127858), t205894, uint32_t(2)); }); });
(void)({ const Value t205896 = P14_83366; ({ const Value t205897[] = {({ const Value t205898[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3572, undefined, t205898, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t205896, NM(166), SITE(127859), t205897, uint32_t(3)); }); });
(void)({ const Value t205899 = P14_83366; ({ const Value t205900[] = {({ const Value t205901[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3572, undefined, t205901, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205899, NM(166), SITE(127860), t205900, uint32_t(2)); }); });
{ double k_83372 = 0.0;
for (; (k_83372 < 6.0); (k_83372 = (k_83372 + 1.0))) {
(void)({ const Value t205903 = P14_83366; ({ const Value t205904[] = {({ const Value t205905[] = {Value((45.4 + (k_83372 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3572, undefined, t205905, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t205903, NM(166), SITE(127861), t205904, uint32_t(2)); }); });
} }
(void)({ const Value t205906 = P14_83366; ({ const Value t205907[] = {({ const Value t205908[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3572, undefined, t205908, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t205906, NM(166), SITE(127862), t205907, uint32_t(3)); }); });
(void)({ const Value t205909 = P14_83366; ({ const Value t205910[] = {({ const Value t205911[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3571, undefined, t205911, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205909, NM(166), SITE(127863), t205910, uint32_t(2)); }); });
(void)({ const Value t205912 = P14_83366; ({ const Value t205913[] = {({ const Value t205914[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3572, undefined, t205914, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205912, NM(166), SITE(127864), t205913, uint32_t(2)); }); });
(void)({ const Value t205915 = P14_83366; ({ const Value t205916[] = {({ const Value t205917[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3572, undefined, t205917, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t205915, NM(166), SITE(127865), t205916, uint32_t(3)); }); });
for (Walk t205918(listed({Value(46.8), Value(65.8)})); t205918.next();) { Value x_83373 = t205918.now();
{
(void)({ const Value t205919 = P14_83366; ({ const Value t205920[] = {({ const Value t205921[] = {x_83373, Value((-52.2)), Value(1.7)}; call(G.ov2_3571, undefined, t205921, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t205919, NM(166), SITE(127866), t205920, uint32_t(2)); }); });
(void)({ const Value t205922 = P14_83366; ({ const Value t205923[] = {({ const Value t205924[] = {x_83373, Value((-52.2)), Value(0.8)}; call(G.ov2_3571, undefined, t205924, uint32_t(3)); }), TX(1414)}; invoke(t205922, NM(166), SITE(127867), t205923, uint32_t(2)); }); });
}
}
(void)({ const Value t205925 = P14_83366; ({ const Value t205926[] = {({ const Value t205927[] = {TX(12636)}; call(G.shut_3569, undefined, t205927, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t205925, NM(201), SITE(127868), t205926, uint32_t(4)); }); });
(void)({ const Value t205928 = P14_83366; ({ const Value t205929[] = {TX(12637), Value(1.4), TX(2447), Value(1.0)}; invoke(t205928, NM(168), SITE(127869), t205929, uint32_t(4)); }); });
(void)({ const Value t205930 = P14_83366; ({ const Value t205931[] = {({ const Value t205932[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3571, undefined, t205932, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t205930, NM(201), SITE(127870), t205931, uint32_t(4)); }); });
return undefined;
}
// draw 124055
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83778 = c[0]; Value L2_83779 = c[1]; Value X_83780 = c[2]; 
const Value t207589 = listOf(({ const Value t207588[] = {P14_83778, L2_83779, X_83780, made(SHAPE(1962), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3732, undefined, t207588, uint32_t(4)); })); Value x_83781 = element(t207589, 0.0); Value y_83782 = element(t207589, 1.0);
(void)({ const Value t207590[] = {P14_83778, ({ const Value t207591[] = {Value((num(x_83781) * 0.72)), Value(0.0), Value((num(x_83781) * 0.34)), Value((num(y_83782) - 5.0)), Value(6.0)}; call(G.between4_3742, undefined, t207591, uint32_t(5)); }), Value(0.0), y_83782, Value(0.12)}; call(G.raise_3735, undefined, t207590, uint32_t(5)); });
(void)({ const Value t207592[] = {P14_83778, ({ const Value t207593[] = {Value((num(x_83781) * 0.72)), Value(0.0), Value((num(x_83781) * 0.34)), Value((num(y_83782) - 5.0)), Value(6.0)}; call(G.two5_3740, undefined, t207593, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3734, undefined, t207592, uint32_t(4)); });
return undefined;
}
// tidy 124981
Value w14419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t208761 = c[0]; if (t208761.undef()) t208761 = Value(26.0); Value most_84314 = t208761; 
if (less(get(get(self, NM(1375), SITE(129063)), NM(160), SITE(129064)), most_84314, 2)) {
return undefined;
}
Value now3_84315 = ({ const Value t208762 = global(NM(1009), SITE(129065)); invoke(t208762, NM(919), SITE(129066), nullptr, uint32_t(0)); }); Value l_84316 = ({ const Value t208766 = ({ const Value t208764 = ({ Arr* t208763 = array(1); spread(t208763, get(self, NM(1375), SITE(129067))); Value{t208763}; }); ({ const Value t208765[] = {Value(function(w14420, "", 1, {now3_84315}, 2))}; invoke(t208764, NM(4), SITE(129068), t208765, uint32_t(1)); }); }); ({ const Value t208767[] = {Value(function(w14421, "", 2, {}, 2))}; invoke(t208766, NM(21), SITE(129069), t208767, uint32_t(1)); }); });
while (truthy(({ const bool t208768 = less(get(get(self, NM(1375), SITE(129070)), NM(160), SITE(129071)), most_84314, 1); !t208768 ? Value(t208768) : lengthOf(l_84316, SITE(129072)); }))) {
{
const Value t208770 = listOf(({ const Value t208769 = l_84316; invoke(t208769, NM(208), SITE(129073), nullptr, uint32_t(0)); })); Value k_84320 = element(t208770, 0.0); Value q2_84321 = element(t208770, 1.0);
for (Walk t208771(get(q2_84321, NM(511), SITE(129074))); t208771.next();) { Value p_84322 = t208771.now();
{
(void)({ const Value t208772 = get(self, NM(286), SITE(129075)); ({ const Value t208773[] = {get(p_84322, NM(1694), SITE(129076))}; invoke(t208772, NM(450), SITE(129077), t208773, uint32_t(1)); }); });
(void)({ const Value t208774 = get(self, NM(286), SITE(129078)); ({ const Value t208775[] = {get(p_84322, NM(1302), SITE(129079))}; invoke(t208774, NM(908), SITE(129080), t208775, uint32_t(1)); }); });
}
}
(void)({ const Value t208776 = get(self, NM(1375), SITE(129081)); ({ const Value t208777[] = {k_84320}; invoke(t208776, NM(476), SITE(129082), t208777, uint32_t(1)); }); });
}
}
return undefined;
}
// clear 124998
Value w14423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t208786 = true; set(self, NM(1254), Value(t208786), SITE(129092)); t208786; });
for (Walk t208787(listed({get(self, NM(183), SITE(129093)), get(self, NM(271), SITE(129094)), get(self, NM(596), SITE(129095)), get(self, NM(312), SITE(129096))})); t208787.next();) { Value m3_84325 = t208787.now();
(void)({ const Value t208788 = m3_84325; invoke(t208788, NM(161), SITE(129097), nullptr, uint32_t(0)); });
}
return undefined;
}
// beat 125236
Value w14444(const Call& c) { (void)c;     Value q2_84384 = c[0]; 
return Value(({ double t209034 = (less(get(q2_84384, NM(1767), SITE(129303)), Value(260.0), 1) ? 1.0 : (less(get(q2_84384, NM(1767), SITE(129302)), Value(110.0), 1) ? 2.0 : (less(get(q2_84384, NM(1767), SITE(129301)), Value(45.0), 1) ? 3.0 : 6.0))); (t209034 * (truthy(get(q2_84384, NM(503), SITE(129304))) ? 2.0 : 1.0)); }));
}
// function 125319
Value w14456(const Call& c) { (void)c;     Value a2_84436 = c[0]; Value b_84437 = c[1]; 
return Value(({ Value t209206 = get(b_84437, NM(312), SITE(129470)); (num(t209206) - num(get(a2_84436, NM(312), SITE(129471)))); }));
}
// function 125587
Value w14490(const Call& c) { (void)c;     Value e_84650 = c[0]; 
return Value(equal(({ Value t209560; t209560 = ({ const Value t209562 = ({ const Value t209561 = e_84650; if (t209561.none()) goto L209559; get(t209561, NM(200), SITE(129752)); }); if (t209562.none()) goto L209559; get(t209562, NM(9), SITE(129753)); }); L209559: t209560; }), TX(8020)));
}
// V3 125667
double f14497(Value y_84720) { 
return ({ double t209739 = ((744.0 + (280.0 * (1.0 - (num(y_84720) / 5.6)))) / 1024.0); (t209739 + (less(y_84720, Value(5.5), 1) ? 0.0012 : (less(y_84720, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// ball 126743
Value w14574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85313 = c[0]; Value y_85314 = c[1]; Value z_85315 = c[2]; Value r_85316 = c[3]; Value c2_85317 = c[4]; Value a2_85318 = c[5]; 
Value A3_85319 = get(self, NM(1369), SITE(131305)); Value e_85320 = get(A3_85319, NM(783), SITE(131306)); Value l_85321 = get(self, NM(75), SITE(131307));
if ((less(a2_85318, Value(0.012), 0) || ({ Value t211337 = add(get(self, NM(97), SITE(131308)), Value(54.0)); less(t211337, lengthOf(l_85321, SITE(131309)), 1); }))) {
return undefined;
}
(void)(x_85313 = Value(({ Value t211338 = x_85313; (num(t211338) - num(element(e_85320, 0.0))); })));
(void)(y_85314 = Value(({ Value t211339 = y_85314; (num(t211339) - num(element(e_85320, 1.0))); })));
(void)(z_85315 = Value(({ Value t211340 = z_85315; (num(t211340) - num(element(e_85320, 2.0))); })));
double deep4_85322 = ({ double t211343 = ({ Value t211341 = x_85313; (num(t211341) * num(element(get(A3_85319, NM(2259), SITE(131310)), 0.0))); }); (t211343 + ({ Value t211342 = z_85315; (num(t211342) * num(element(get(A3_85319, NM(2259), SITE(131311)), 2.0))); })); });
if ((deep4_85322 < 0.4)) {
return undefined;
}
(void)(a2_85318 = Value(({ Value t211345 = a2_85318; (num(t211345) * num(({ const Value t211344[] = {Value(((deep4_85322 - 0.6) / 2.4))}; call(G.clamp_25, undefined, t211344, uint32_t(1)); }))); })));
Value X_85323 = get(A3_85319, NM(1449), SITE(131312));
Value j_85324 = get(self, NM(97), SITE(131313));
for (Walk t211346(G.CORN_3851); t211346.next();) { const Value t211347 = listOf(t211346.now()); Value u_85325 = element(t211347, 0.0); Value v_85326 = element(t211347, 1.0);
{
(void)({ double t211351 = ({ const double t211349 = num(j_85324); j_85324 = Value((t211349 + 1.0)); t211349; }); ({ const Value t211350 = ({ Value t211348 = x_85313; add(t211348, Value(((num(element(X_85323, 0.0)) * num(u_85325)) * num(r_85316)))); }); put(l_85321, Value(t211351), t211350); t211350; }); });
(void)({ double t211355 = ({ const double t211353 = num(j_85324); j_85324 = Value((t211353 + 1.0)); t211353; }); ({ const Value t211354 = ({ Value t211352 = y_85314; add(t211352, Value((num(v_85326) * num(r_85316)))); }); put(l_85321, Value(t211355), t211354); t211354; }); });
(void)({ double t211359 = ({ const double t211357 = num(j_85324); j_85324 = Value((t211357 + 1.0)); t211357; }); ({ const Value t211358 = ({ Value t211356 = z_85315; add(t211356, Value(((num(element(X_85323, 2.0)) * num(u_85325)) * num(r_85316)))); }); put(l_85321, Value(t211359), t211358); t211358; }); });
(void)({ const Value t211361 = u_85325; put(l_85321, Value(({ const double t211360 = num(j_85324); j_85324 = Value((t211360 + 1.0)); t211360; })), t211361); t211361; });
(void)({ const Value t211363 = v_85326; put(l_85321, Value(({ const double t211362 = num(j_85324); j_85324 = Value((t211362 + 1.0)); t211362; })), t211363); t211363; });
(void)({ double t211366 = ({ const double t211364 = num(j_85324); j_85324 = Value((t211364 + 1.0)); t211364; }); ({ const double t211365 = (num(element(c2_85317, 0.0)) / 255.0); put(l_85321, Value(t211366), Value(t211365)); t211365; }); });
(void)({ double t211369 = ({ const double t211367 = num(j_85324); j_85324 = Value((t211367 + 1.0)); t211367; }); ({ const double t211368 = (num(element(c2_85317, 1.0)) / 255.0); put(l_85321, Value(t211369), Value(t211368)); t211368; }); });
(void)({ double t211372 = ({ const double t211370 = num(j_85324); j_85324 = Value((t211370 + 1.0)); t211370; }); ({ const double t211371 = (num(element(c2_85317, 2.0)) / 255.0); put(l_85321, Value(t211372), Value(t211371)); t211371; }); });
(void)({ double t211375 = ({ const double t211373 = num(j_85324); j_85324 = Value((t211373 + 1.0)); t211373; }); ({ const Value t211374 = a2_85318; put(l_85321, Value(t211375), t211374); t211374; }); });
}
}
(void)({ const Value t211376 = j_85324; set(self, NM(97), t211376, SITE(131314)); t211376; });
return undefined;
}
// function 127511
Value w14652(const Call& c) { (void)c;     Value a2_85778 = c[0]; Value b_85779 = c[1]; 
return Value(({ Value t212828 = element(a2_85778, 0.0); (num(t212828) - num(element(b_85779, 0.0))); }));
}
// function 128102
Value w14720(const Call& c) { (void)c;     Value c2_86066 = c[0]; 
return Value(({ Value t213298 = get(c2_86066, NM(0), SITE(133045)); (num(t213298) - num(f14719(c2_86066))); }));
}
// depth 128314
Value w14745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86181 = c[0]; Value c2_86182 = c[1]; 
Value g_86183 = ({ const Value t213573 = x_86181; ({ const Value t213574[] = {Value(0.0), Value(({ Value t213575 = get(c2_86182, NM(207), SITE(133318)); (num(t213575) - num(get(c2_86182, NM(108), SITE(133319)))); })), Value(0.0), Value(({ Value t213576 = get(c2_86182, NM(207), SITE(133320)); (num(t213576) - (num(get(c2_86182, NM(108), SITE(133321))) * 0.35)); }))}; invoke(t213573, NM(233), SITE(133322), t213574, uint32_t(4)); }); });
(void)({ const Value t213577 = g_86183; ({ const Value t213578[] = {Value(0.0), TX(12999)}; invoke(t213577, NM(234), SITE(133323), t213578, uint32_t(2)); }); });
(void)({ const Value t213579 = g_86183; ({ const Value t213580[] = {Value(1.0), TX(1433)}; invoke(t213579, NM(234), SITE(133324), t213580, uint32_t(2)); }); });
(void)({ const Value t213581 = g_86183; set(x_86181, NM(49), t213581, SITE(133325)); t213581; });
(void)({ const Value t213582 = x_86181; invoke(t213582, NM(141), SITE(133326), nullptr, uint32_t(0)); });
(void)({ const Value t213583 = x_86181; ({ const Value t213584[] = {get(c2_86182, NM(0), SITE(133327)), get(c2_86182, NM(207), SITE(133328)), get(c2_86182, NM(108), SITE(133329)), Value(0.0), Value(G.TAU58_3862)}; invoke(t213583, NM(158), SITE(133330), t213584, uint32_t(5)); }); });
(void)({ const Value t213585 = x_86181; invoke(t213585, NM(143), SITE(133331), nullptr, uint32_t(0)); });
return undefined;
}
// function 128712
Value w14795(const Call& c) { (void)c;   const Value uf_86517 = c.fn->held_()[0];  const Value t214267 = listOf(c[0]); Value u_86525 = element(t214267, 0.0); 
return Value(less(u_86525, uf_86517, 1));
}
// speaker 128847
Value w14822(const Call& c) { (void)c;     Value D9_86660 = c[0]; Value b_86661 = c[1]; Value h4_86662 = c[2]; Value r_86663 = c[3]; Value t214546 = c[4]; if (t214546.undef()) t214546 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_86664 = t214546; 
(void)({ const Value t214547 = D9_86660; ({ const Value t214548[] = {({ const Value t214549 = D9_86660; ({ const Value t214550[] = {b_86661, h4_86662, r_86663}; invoke(t214549, NM(40), SITE(134080), t214550, uint32_t(3)); }); }), col_86664}; invoke(t214547, NM(166), SITE(134081), t214548, uint32_t(2)); }); });
(void)({ const Value t214551 = D9_86660; ({ const Value t214552[] = {({ const Value t214553 = D9_86660; ({ const Value t214554[] = {b_86661, h4_86662, r_86663}; invoke(t214553, NM(40), SITE(134082), t214554, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t214551, NM(313), SITE(134083), t214552, uint32_t(4)); }); });
(void)({ const Value t214555 = D9_86660; ({ const Value t214556[] = {({ const Value t214557 = D9_86660; ({ const Value t214558[] = {b_86661, h4_86662, Value((num(r_86663) * 0.72))}; invoke(t214557, NM(40), SITE(134084), t214558, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t214555, NM(313), SITE(134085), t214556, uint32_t(4)); }); });
return undefined;
}
// door 128973
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86682 = c[0]; 
(void)({ const Value t214696 = D9_86682; ({ const Value t214697[] = {TX(13028), Value(0.4), TX(1414), Value(0.7)}; invoke(t214696, NM(168), SITE(134151), t214697, uint32_t(4)); }); });
Value I2_86683 = TX(13043);
(void)({ const Value t214698 = D9_86682; ({ const Value t214699[] = {I2_86683, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t214698, NM(166), SITE(134152), t214699, uint32_t(2)); }); });
(void)({ const Value t214700 = D9_86682; ({ const Value t214701[] = {I2_86683, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.08)})})}; invoke(t214700, NM(201), SITE(134153), t214701, uint32_t(2)); }); });
(void)({ const Value t214702 = D9_86682; ({ const Value t214703[] = {I2_86683, Value(0.4), TX(1414), Value(0.7)}; invoke(t214702, NM(313), SITE(134154), t214703, uint32_t(4)); }); });
(void)({ const Value t214704 = D9_86682; ({ const Value t214705[] = {({ const Value t214706 = D9_86682; ({ const Value t214707[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t214706, NM(212), SITE(134155), t214707, uint32_t(5)); }); }), TX(1414)}; invoke(t214704, NM(166), SITE(134156), t214705, uint32_t(2)); }); });
(void)({ const Value t214708 = D9_86682; ({ const Value t214709[] = {({ const Value t214710 = D9_86682; ({ const Value t214711[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t214710, NM(212), SITE(134157), t214711, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.2)}; invoke(t214708, NM(166), SITE(134158), t214709, uint32_t(4)); }); });
(void)({ const Value t214712 = D9_86682; ({ const Value t214713[] = {TX(13044), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t214712, NM(166), SITE(134159), t214713, uint32_t(4)); }); });
(void)({ const Value t214714 = D9_86682; ({ const Value t214715[] = {TX(13045), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t214714, NM(168), SITE(134160), t214715, uint32_t(5)); }); });
(void)({ const Value t214716 = D9_86682; ({ const Value t214717[] = {({ const Value t214718 = D9_86682; ({ const Value t214719[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t214718, NM(212), SITE(134161), t214719, uint32_t(5)); }); }), TX(1414), Value(0.9), Value(5.4)}; invoke(t214716, NM(166), SITE(134162), t214717, uint32_t(4)); }); });
(void)({ const Value t214720[] = {D9_86682, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_3911, undefined, t214720, uint32_t(4)); });
return undefined;
}
// door 129141
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86712 = c[0]; 
Value I2_86713 = TX(13072);
(void)({ const Value t214901 = D9_86712; ({ const Value t214902[] = {I2_86713, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t214901, NM(166), SITE(134248), t214902, uint32_t(2)); }); });
(void)({ const Value t214903 = D9_86712; ({ const Value t214904[] = {I2_86713, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.04)})})}; invoke(t214903, NM(201), SITE(134249), t214904, uint32_t(2)); }); });
(void)({ const Value t214905 = D9_86712; ({ const Value t214906[] = {I2_86713, Value(0.4), TX(1414), Value(0.8)}; invoke(t214905, NM(313), SITE(134250), t214906, uint32_t(4)); }); });
(void)({ const Value t214907 = D9_86712; ({ const Value t214908[] = {({ const Value t214909 = D9_86712; ({ const Value t214910[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t214909, NM(212), SITE(134251), t214910, uint32_t(5)); }); }), TX(1414)}; invoke(t214907, NM(166), SITE(134252), t214908, uint32_t(2)); }); });
(void)({ const Value t214911 = D9_86712; ({ const Value t214912[] = {({ const Value t214913 = D9_86712; ({ const Value t214914[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t214913, NM(212), SITE(134253), t214914, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t214911, NM(313), SITE(134254), t214912, uint32_t(4)); }); });
(void)({ const Value t214915 = D9_86712; ({ const Value t214916[] = {({ const Value t214917 = D9_86712; ({ const Value t214918[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t214917, NM(212), SITE(134255), t214918, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t214915, NM(166), SITE(134256), t214916, uint32_t(4)); }); });
(void)({ const Value t214919 = D9_86712; ({ const Value t214920[] = {TX(13073), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t214919, NM(166), SITE(134257), t214920, uint32_t(4)); }); });
(void)({ const Value t214921 = D9_86712; ({ const Value t214922[] = {TX(13074), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t214921, NM(168), SITE(134258), t214922, uint32_t(5)); }); });
for (Walk t214923(listed({Value(14.0), Value(18.0), Value(22.0)})); t214923.next();) { Value b_86714 = t214923.now();
(void)({ const Value t214924 = D9_86712; ({ const Value t214925[] = {({ const Value t214926 = D9_86712; ({ const Value t214927[] = {b_86714, Value(17.3), add(b_86714, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t214926, NM(212), SITE(134259), t214927, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t214924, NM(166), SITE(134260), t214925, uint32_t(4)); }); });
}
(void)({ const Value t214928 = D9_86712; ({ const Value t214929[] = {TX(13075), Value(0.45), TX(1414), Value(0.7)}; invoke(t214928, NM(168), SITE(134261), t214929, uint32_t(4)); }); });
(void)({ const Value t214930[] = {D9_86712, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_3915, undefined, t214930, uint32_t(4)); });
return undefined;
}
// wreck 133065
Value w15117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88013 = c[0]; Value ox_88014 = c[1]; Value y_88015 = c[2]; Value k_88016 = c[3]; Value c2_88017 = c[4]; Value o_88018 = c[5]; 
if (less(get(c2_88017, NM(104), SITE(137602)), Value(2.6), 0)) {
{
(void)({ const Value t219616 = self; ({ const Value t219617[] = {x_88013, ox_88014, y_88015, k_88016, c2_88017, o_88018}; invoke(t219616, NM(1776), SITE(137603), t219617, uint32_t(6)); }); });
return undefined;
}
}
Value g_88019 = get(self, NM(2975), SITE(137604)); Value q2_88020 = ({ const Value t219619 = get(({ const Value t219618 = x_88013; invoke(t219618, NM(1310), SITE(137605), nullptr, uint32_t(0)); }), NM(75), SITE(137606)); truthy(t219619) ? t219619 : Value(1.0); }); double W8_88021 = std::ceil(((({ Value t219620 = get(g_88019, NM(512), SITE(137607)); (num(t219620) - num(get(g_88019, NM(514), SITE(137608)))); }) + 1.0) * num(k_88016))); double H6_88022 = std::ceil((num(add(get(g_88019, NM(407), SITE(137609)), Value(1.0))) * num(k_88016)));
Value p_88023 = get(self, NM(2768), SITE(137610));
if (!truthy(p_88023)) {
{
(void)(p_88023 = ({ const Value t219623 = ({ const Value t219621 = global(NM(31), SITE(137611)); ({ const Value t219622[] = {TX(310)}; invoke(t219621, NM(604), SITE(137612), t219622, uint32_t(1)); }); }); set(self, NM(2768), t219623, SITE(137613)); t219623; }));
(void)({ const double t219624 = 0.0; set(p_88023, NM(117), Value(t219624), SITE(137614)); t219624; });
}
}
if ((((std::fabs(((num(get(p_88023, NM(117), SITE(137615))) / num(k_88016)) - 1.0)) > 0.004) || !equal(get(p_88023, NM(529), SITE(137616)), q2_88020)) || !equal(get(p_88023, NM(274), SITE(137617)), c2_88017))) {
{
(void)({ Value t219626 = p_88023; ({ const double t219625 = (W8_88021 * num(q2_88020)); set(t219626, NM(51), Value(t219625), SITE(137618)); t219625; }); });
(void)({ Value t219628 = p_88023; ({ const double t219627 = (H6_88022 * num(q2_88020)); set(t219628, NM(344), Value(t219627), SITE(137619)); t219627; }); });
(void)({ const Value t219629 = k_88016; set(p_88023, NM(117), t219629, SITE(137620)); t219629; });
(void)({ const Value t219630 = q2_88020; set(p_88023, NM(529), t219630, SITE(137621)); t219630; });
(void)({ const Value t219631 = c2_88017; set(p_88023, NM(274), t219631, SITE(137622)); t219631; });
Value z_88024 = ({ const Value t219632 = p_88023; ({ const Value t219633[] = {TX(311)}; invoke(t219632, NM(605), SITE(137623), t219633, uint32_t(1)); }); });
(void)({ const Value t219634 = z_88024; ({ const Value t219635[] = {q2_88020, q2_88020}; invoke(t219634, NM(137), SITE(137624), t219635, uint32_t(2)); }); });
(void)({ const Value t219636 = self; ({ const Value t219637[] = {z_88024, Value(((0.5 - num(get(g_88019, NM(514), SITE(137625)))) * num(k_88016))), Value((H6_88022 - 4.0)), k_88016, c2_88017, o_88018}; invoke(t219636, NM(1776), SITE(137626), t219637, uint32_t(6)); }); });
}
}
(void)({ const Value t219638 = x_88013; ({ const Value t219639[] = {p_88023, Value((Jround(((num(ox_88014) - ((0.5 - num(get(g_88019, NM(514), SITE(137627)))) * num(k_88016))) * num(q2_88020))) / num(q2_88020))), Value((Jround((((num(y_88015) - H6_88022) + 4.0) * num(q2_88020))) / num(q2_88020))), Value((num(get(p_88023, NM(51), SITE(137628))) / num(q2_88020))), Value((num(get(p_88023, NM(344), SITE(137629))) / num(q2_88020)))}; invoke(t219638, NM(164), SITE(137630), t219639, uint32_t(5)); }); });
return undefined;
}
// opening 133210
Value w15122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88121 = c[0]; Value ox_88122 = c[1]; Value y_88123 = c[2]; Value k_88124 = c[3]; 
Value q2_88125 = get(self, NM(830), SITE(137798)); const Value t219801 = listOf(get(self, NM(517), SITE(137799))); Value sx_88126 = element(t219801, 0.0); Value sy_88127 = element(t219801, 1.0);
(void)({ const Value t219802 = x_88121; invoke(t219802, NM(54), SITE(137800), nullptr, uint32_t(0)); });
(void)({ const Value t219803 = x_88121; invoke(t219803, NM(141), SITE(137801), nullptr, uint32_t(0)); });
(void)({ const Value t219804 = self; ({ const Value t219805[] = {x_88121, ox_88122, y_88123, k_88124}; invoke(t219804, NM(1064), SITE(137802), t219805, uint32_t(4)); }); });
(void)({ const Value t219806 = TX(246); set(x_88121, NM(49), t219806, SITE(137803)); t219806; });
(void)({ const Value t219807 = x_88121; invoke(t219807, NM(143), SITE(137804), nullptr, uint32_t(0)); });
(void)({ const Value t219808 = x_88121; invoke(t219808, NM(54), SITE(137805), nullptr, uint32_t(0)); });
(void)({ const Value t219809 = x_88121; invoke(t219809, NM(262), SITE(137806), nullptr, uint32_t(0)); });
(void)({ const Value t219810 = TX(13314); set(x_88121, NM(49), t219810, SITE(137807)); t219810; });
(void)({ const Value t219811 = x_88121; ({ const Value t219812[] = {f15123(get(q2_88125, NM(304), SITE(137808)), ox_88122, k_88124), Value(f15124(Value((num(get(q2_88125, NM(38), SITE(137809))) - 0.05)), y_88123, k_88124)), Value((({ Value t219813 = get(q2_88125, NM(610), SITE(137810)); (num(t219813) - num(get(q2_88125, NM(304), SITE(137811)))); }) * num(k_88124))), Value(((({ Value t219814 = get(q2_88125, NM(38), SITE(137812)); (num(t219814) - num(get(q2_88125, NM(636), SITE(137813)))); }) - 0.02) * num(k_88124)))}; invoke(t219811, NM(243), SITE(137814), t219812, uint32_t(4)); }); });
(void)({ const Value t219815 = TX(72); set(x_88121, NM(139), t219815, SITE(137815)); t219815; });
(void)({ const Value t219816 = TX(72); set(x_88121, NM(138), t219816, SITE(137816)); t219816; });
for (Walk t219817(listed({listed({TX(1503), Value(0.19)}), listed({TX(3636), Value(0.15)})})); t219817.next();) { const Value t219818 = listOf(t219817.now()); Value c2_88132 = element(t219818, 0.0); Value w_88133 = element(t219818, 1.0);
{
(void)({ const Value t219819 = c2_88132; set(x_88121, NM(140), t219819, SITE(137817)); t219819; });
(void)({ const double t219820 = (num(w_88133) * num(k_88124)); set(x_88121, NM(144), Value(t219820), SITE(137818)); t219820; });
(void)({ const Value t219821 = x_88121; invoke(t219821, NM(141), SITE(137819), nullptr, uint32_t(0)); });
(void)({ const Value t219822 = x_88121; ({ const Value t219823[] = {f15123(add(sx_88126, Value(0.3)), ox_88122, k_88124), Value(f15124(Value((num(sy_88127) - 0.12)), y_88123, k_88124))}; invoke(t219822, NM(148), SITE(137820), t219823, uint32_t(2)); }); });
(void)({ const Value t219824 = x_88121; ({ const Value t219825[] = {f15123(Value((num(sx_88126) - 0.1)), ox_88122, k_88124), Value(f15124(Value((num(sy_88127) - 0.17)), y_88123, k_88124))}; invoke(t219824, NM(147), SITE(137821), t219825, uint32_t(2)); }); });
(void)({ const Value t219826 = x_88121; ({ const Value t219827[] = {f15123(Value((num(sx_88126) - 0.27)), ox_88122, k_88124), Value(f15124(add(sy_88127, Value(0.38)), y_88123, k_88124))}; invoke(t219826, NM(147), SITE(137822), t219827, uint32_t(2)); }); });
(void)({ const Value t219828 = x_88121; invoke(t219828, NM(145), SITE(137823), nullptr, uint32_t(0)); });
(void)({ const double t219829 = ((num(w_88133) * 0.72) * num(k_88124)); set(x_88121, NM(144), Value(t219829), SITE(137824)); t219829; });
(void)({ const Value t219830 = x_88121; invoke(t219830, NM(141), SITE(137825), nullptr, uint32_t(0)); });
(void)({ const Value t219831 = x_88121; ({ const Value t219832[] = {f15123(Value((num(sx_88126) - 0.3)), ox_88122, k_88124), Value(f15124(add(sy_88127, Value(0.58)), y_88123, k_88124))}; invoke(t219831, NM(148), SITE(137826), t219832, uint32_t(2)); }); });
(void)({ const Value t219833 = x_88121; ({ const Value t219834[] = {f15123(Value((num(sx_88126) - 0.31)), ox_88122, k_88124), Value(f15124(add(sy_88127, Value(0.64)), y_88123, k_88124))}; invoke(t219833, NM(147), SITE(137827), t219834, uint32_t(2)); }); });
(void)({ const Value t219835 = x_88121; invoke(t219835, NM(145), SITE(137828), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t219836 = TX(3659); set(x_88121, NM(140), t219836, SITE(137829)); t219836; });
(void)({ const double t219837 = Jmax(1.0, (0.03 * num(k_88124))); set(x_88121, NM(144), Value(t219837), SITE(137830)); t219837; });
(void)({ const Value t219838 = x_88121; invoke(t219838, NM(141), SITE(137831), nullptr, uint32_t(0)); });
(void)({ const Value t219839 = x_88121; ({ const Value t219840[] = {f15123(add(sx_88126, Value(0.5)), ox_88122, k_88124), Value(f15124(add(sy_88127, Value(0.12)), y_88123, k_88124))}; invoke(t219839, NM(148), SITE(137832), t219840, uint32_t(2)); }); });
(void)({ const Value t219841 = x_88121; ({ const Value t219842[] = {f15123(add(sx_88126, Value(0.37)), ox_88122, k_88124), Value(f15124(add(sy_88127, Value(0.45)), y_88123, k_88124))}; invoke(t219841, NM(147), SITE(137833), t219842, uint32_t(2)); }); });
(void)({ const Value t219843 = x_88121; invoke(t219843, NM(145), SITE(137834), nullptr, uint32_t(0)); });
(void)({ const Value t219844 = TX(2543); set(x_88121, NM(49), t219844, SITE(137835)); t219844; });
(void)({ const Value t219845 = x_88121; invoke(t219845, NM(141), SITE(137836), nullptr, uint32_t(0)); });
(void)({ const Value t219846 = x_88121; ({ const Value t219847[] = {f15123(add(get(q2_88125, NM(610), SITE(137837)), Value(0.1)), ox_88122, k_88124), Value(f15124(add(get(q2_88125, NM(636), SITE(137838)), Value(0.02)), y_88123, k_88124))}; invoke(t219846, NM(148), SITE(137839), t219847, uint32_t(2)); }); });
(void)({ const Value t219848 = x_88121; ({ const Value t219849[] = {f15123(add(sx_88126, Value(0.6)), ox_88122, k_88124), Value(f15124(get(q2_88125, NM(636), SITE(137840)), y_88123, k_88124))}; invoke(t219848, NM(147), SITE(137841), t219849, uint32_t(2)); }); });
(void)({ const Value t219850 = x_88121; ({ const Value t219851[] = {f15123(add(sx_88126, Value(0.66)), ox_88122, k_88124), Value(f15124(Value((num(sy_88127) - 0.05)), y_88123, k_88124))}; invoke(t219850, NM(147), SITE(137842), t219851, uint32_t(2)); }); });
(void)({ const Value t219852 = x_88121; ({ const Value t219853[] = {f15123(add(get(q2_88125, NM(610), SITE(137843)), Value(0.1)), ox_88122, k_88124), Value(f15124(Value((num(sy_88127) - 0.2)), y_88123, k_88124))}; invoke(t219852, NM(147), SITE(137844), t219853, uint32_t(2)); }); });
(void)({ const Value t219854 = x_88121; invoke(t219854, NM(143), SITE(137845), nullptr, uint32_t(0)); });
(void)({ const Value t219856 = ({ const Value t219855 = get(self, NM(1002), SITE(137846)); truthy(t219855) ? t219855 : G.FILL2_3981; }); set(x_88121, NM(49), t219856, SITE(137847)); t219856; });
(void)({ const Value t219857 = x_88121; ({ const Value t219858[] = {f15123(Value((num(get(q2_88125, NM(304), SITE(137848))) - 0.1)), ox_88122, k_88124), Value(f15124(add(get(q2_88125, NM(508), SITE(137849)), Value(0.045)), y_88123, k_88124)), Value(((({ Value t219859 = get(q2_88125, NM(610), SITE(137850)); (num(t219859) - num(get(q2_88125, NM(304), SITE(137851)))); }) + 0.2) * num(k_88124))), Value((0.06 * num(k_88124)))}; invoke(t219857, NM(243), SITE(137852), t219858, uint32_t(4)); }); });
(void)({ const Value t219860 = TX(3856); set(x_88121, NM(49), t219860, SITE(137853)); t219860; });
(void)({ const Value t219861 = x_88121; ({ const Value t219862[] = {f15123(Value((num(get(q2_88125, NM(304), SITE(137854))) - 0.1)), ox_88122, k_88124), Value(f15124(add(get(q2_88125, NM(508), SITE(137855)), Value(0.045)), y_88123, k_88124)), Value(((({ Value t219863 = get(q2_88125, NM(610), SITE(137856)); (num(t219863) - num(get(q2_88125, NM(304), SITE(137857)))); }) + 0.2) * num(k_88124))), Value((0.06 * num(k_88124)))}; invoke(t219861, NM(243), SITE(137858), t219862, uint32_t(4)); }); });
(void)({ const Value t219864 = x_88121; invoke(t219864, NM(61), SITE(137859), nullptr, uint32_t(0)); });
(void)({ const Value t219865 = x_88121; invoke(t219865, NM(141), SITE(137860), nullptr, uint32_t(0)); });
(void)({ const Value t219866 = self; ({ const Value t219867[] = {x_88121, ox_88122, y_88123, k_88124}; invoke(t219866, NM(1064), SITE(137861), t219867, uint32_t(4)); }); });
(void)({ const Value t219869 = ({ const Value t219868 = self; invoke(t219868, NM(464), SITE(137862), nullptr, uint32_t(0)); }); set(x_88121, NM(140), t219869, SITE(137863)); t219869; });
(void)({ const double t219870 = 1.0; set(x_88121, NM(144), Value(t219870), SITE(137864)); t219870; });
(void)({ const Value t219871 = TX(72); set(x_88121, NM(138), t219871, SITE(137865)); t219871; });
(void)({ const Value t219872 = x_88121; invoke(t219872, NM(145), SITE(137866), nullptr, uint32_t(0)); });
(void)({ const Value t219873 = x_88121; invoke(t219873, NM(61), SITE(137867), nullptr, uint32_t(0)); });
return undefined;
}
// Y 133546
double f15148(Value q2_88277, Value y_88270, Value k_88269) { 
return (num(y_88270) - (num(q2_88277) * num(k_88269)));
}
// function 134576
Value w15228(const Call& c) { Globals& G = *now_; (void)c;   const Value l_88872 = c.fn->held_()[0]; const Value r_88873 = c.fn->held_()[1];  Value v_88874 = c[0]; const Value t221703 = listOf(c[1]); Value x_88875 = element(t221703, 0.0); Value y_88876 = element(t221703, 1.0); Value q2_88877 = element(t221703, 2.0); 
double d_88878 = std::fabs((num(({ const Value t221704[] = {x_88875, l_88872, r_88873}; call(G.clamp20_4074, undefined, t221704, uint32_t(3)); })) - num(x_88875)));
return (less(Value(d_88878), q2_88877, 0) ? Value(Jmin(num(v_88874), (num(y_88876) - std::sqrt(((num(q2_88877) * num(q2_88877)) - (d_88878 * d_88878)))))) : v_88874);
}
// free 134582
Value w15229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_88879 = c[0]; Value t_88880 = c[1]; Value r_88881 = c[2]; Value b_88882 = c[3]; 
return (truthy(get(self, NM(2300), SITE(139482))) ? ({ const Value t221706 = ({ const Value t221705 = get(get(self, NM(3204), SITE(139479)), NM(779), SITE(139480)); truthy(t221705) ? t221705 : Value(array()); }); ({ const Value t221707[] = {Value(function(w15230, "", 2, {t_88880, b_88882, r_88881}, 2)), l_88879}; invoke(t221706, NM(478), SITE(139481), t221707, uint32_t(2)); }); }) : l_88879);
}
// floor 135021
Value w15265(const Call& c) { (void)c;   const Value f3_89010 = c.fn->held_()[0];   
return Value((truthy(get(f3_89010, NM(1899), SITE(140399))) ? 0.797 : 0.715));
}
// function 135138
Value w15278(const Call& c) { (void)c;     Value c2_89153 = c[0]; 
return Value(equal(get(get(c2_89153, NM(1150), SITE(140535)), NM(3346), SITE(140536)), Value(2.0)));
}
// function 136274
Value w15411(const Call& c) { (void)c;     Value p_89456 = c[0]; 
return Value(less(get(p_89456, NM(3417), SITE(141767)), Value(1.0), 1));
}
// function 136481
Value w15432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_89536 = c.fn->held_()[0];  Value t_89538 = c[0]; 
return Value(less(Value((num(get(self, NM(104), SITE(142072))) - num(t_89538))), s2_89536, 0));
}
// sees 137383
Value w15863(const Call& c) { (void)c;   const Value S37_90120 = c.fn->held_()[0];  Value what_90123 = c[0]; Value r_90124 = c[1]; 
return ({ const Value t227562 = S37_90120; ({ const Value t227563[] = {what_90123, r_90124}; invoke(t227562, NM(3485), SITE(144125), t227563, uint32_t(2)); }); });
}
// function 137698
Value w15912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_90302 = c[0]; 
return ({ const Value t228198 = ({ Value t228195 = G.CHURCH2_4175; element(t228195, get(i_90302, NM(149), SITE(144724))); }); !truthy(t228198) ? t228198 : Value((({ double t228197 = ({ Value t228196 = get(i_90302, NM(64), SITE(144725)); (num(t228196) - num(get(self, NM(1716), SITE(144726)))); }); Jhypot(t228197, num(get(i_90302, NM(88), SITE(144727)))); }) < 2400.0)); });
}
// do 137702
Value w15915(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_90305 = c.fn->held_()[0]; const Value C4_90287 = c.fn->held_()[1]; const Value L2_90308 = c.fn->held_()[2]; const Value rate_90307 = c.fn->held_()[3];   
return ({ const Value t228206 = get(self, NM(94), SITE(144737)); ({ const Value t228207[] = {made(SHAPE(2162), {k_90305, TX(13533), get(C4_90287, NM(64), SITE(144738)), get(C4_90287, NM(88), SITE(144739)), Value(25.0), Value(({ Value t228211 = ({ const Value t228208 = self; ({ const Value t228209[] = {L2_90308, get(C4_90287, NM(64), SITE(144740)), get(C4_90287, NM(88), SITE(144741)), Value(25.0)}; invoke(t228208, NM(3501), SITE(144742), t228209, uint32_t(4)); }); }); (num(t228211) - (0.8 * num(({ const Value t228210 = self; invoke(t228210, NM(1250), SITE(144743), nullptr, uint32_t(0)); })))); })), rate_90307})}; invoke(t228206, NM(869), SITE(144744), t228207, uint32_t(1)); }); });
}
// function 138273
Value w15972(const Call& c) { (void)c;     Value p_90555 = c[0]; 
return Value(!equal(get(p_90555, NM(1995), SITE(145629)), TX(197)));
}
// F6 138575
Value f16015(Value type_90669, Value f3_90670, Value q2_90671, Value c2_90660) { 
Value b_90672 = ({ const Value t229635 = c2_90660; invoke(t229635, NM(3453), SITE(146140), nullptr, uint32_t(0)); });
(void)({ const Value t229636 = type_90669; set(b_90672, NM(68), t229636, SITE(146141)); t229636; });
(void)({ const Value t229637 = f3_90670; set(get(b_90672, NM(3454), SITE(146142)), NM(475), t229637, SITE(146143)); t229637; });
if (truthy(q2_90671)) {
(void)({ const Value t229638 = q2_90671; set(get(b_90672, NM(1135), SITE(146144)), NM(475), t229638, SITE(146145)); t229638; });
}
return b_90672;
}
// function 139455
Value w16115(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_91082 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_91096 = c[0]; 
return (equal(Value(kindOf(w_91096)), TX(1736)) ? w_91096 : (truthy(get(w_91096, NM(2531), SITE(147261))) ? ({ const Value t230872 = self; ({ const Value t230873[] = {who4_91082->v, w_91096}; invoke(t230872, NM(1180), SITE(147259), t230873, uint32_t(2)); }); }) : ({ const Value t230874 = self; ({ const Value t230875[] = {who4_91082->v, w_91096}; invoke(t230874, NM(899), SITE(147260), t230875, uint32_t(2)); }); })));
}
// go4 139717
Value f16153(Value to_91211, double v_91212) { if (missing(v_91212)) v_91212 = 1.25; 
return made(SHAPE(2224), {to_91211, Value(v_91212)});
}
// room 139877
Value w16169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91282 = c[0]; Value w_91283 = c[1]; Value h4_91284 = c[2]; 
const Value t231398 = get(self, NM(150), SITE(147843)); needObject(t231398); Value k_91285 = get(t231398, NM(117), SITE(147844)); Value X_91286 = get(t231398, NM(90), SITE(147845)); Value g_91287 = get(get(self, NM(150), SITE(147846)), NM(33), SITE(147847)); Value A3_91288 = ({ Value t231399 = G.ART_1167; element(t231399, get(self, NM(92), SITE(147848))); }); bool plane2_91289 = equal(get(get(self, NM(2141), SITE(147849)), NM(9), SITE(147850)), TX(8280)); Value W8_91290 = get(self, NM(513), SITE(147851)); Value B12_91291 = get(self, NM(67), SITE(147852)); double top2_91292 = Jmax(8.0, (num(h4_91284) * 0.055)); Value box10_91293 = Value(function(w16170, "box10", 5, {x_91282}, 2)); Value foot7_91294 = Value(function(w16171, "foot7", 3, {x_91282, k_91285}, 2));
Value G15_91295 = ({ const Value t231400 = x_91282; ({ const Value t231401[] = {Value(0.0), Value(top2_91292), Value(0.0), W8_91290}; invoke(t231400, NM(233), SITE(147853), t231401, uint32_t(4)); }); });
(void)({ const Value t231402 = G15_91295; ({ const Value t231403[] = {Value(0.0), TX(1456)}; invoke(t231402, NM(234), SITE(147854), t231403, uint32_t(2)); }); });
(void)({ const Value t231404 = G15_91295; ({ const Value t231405[] = {Value(0.22), TX(13683)}; invoke(t231404, NM(234), SITE(147855), t231405, uint32_t(2)); }); });
(void)({ const Value t231406 = G15_91295; ({ const Value t231407[] = {Value(1.0), TX(13684)}; invoke(t231406, NM(234), SITE(147856), t231407, uint32_t(2)); }); });
(void)({ const Value t231408 = G15_91295; set(x_91282, NM(49), t231408, SITE(147857)); t231408; });
(void)({ const Value t231409 = x_91282; ({ const Value t231410[] = {Value(0.0), Value(0.0), w_91283, W8_91290}; invoke(t231409, NM(243), SITE(147858), t231410, uint32_t(4)); }); });
(void)({ const Value t231411 = TX(13685); set(x_91282, NM(49), t231411, SITE(147859)); t231411; });
double P14_91296 = (2.1 * num(k_91285));
{ double q3_91316 = Jmod(({ Value t231414 = ({ const Value t231413[] = {get(A3_91288, NM(514), SITE(147860))}; call(X_91286, undefined, t231413, uint32_t(1)); }); (num(t231414) - (0.9 * num(k_91285))); }), P14_91296);
for (; less(Value(q3_91316), w_91283, 0); (void)(q3_91316 = (q3_91316 + P14_91296))) {
(void)({ const Value t231415 = x_91282; ({ const Value t231416[] = {Value(q3_91316), Value(top2_91292), Value(1.0), Value((num(W8_91290) - top2_91292))}; invoke(t231415, NM(243), SITE(147861), t231416, uint32_t(4)); }); });
} }
(void)({ const Value t231417 = TX(13686); set(x_91282, NM(49), t231417, SITE(147862)); t231417; });
(void)({ const Value t231418 = x_91282; ({ const Value t231419[] = {Value(0.0), Value((num(W8_91290) - (2.1 * num(k_91285)))), w_91283, Value(1.0)}; invoke(t231418, NM(243), SITE(147863), t231419, uint32_t(4)); }); });
(void)({ const Value t231420 = TX(3659); set(x_91282, NM(49), t231420, SITE(147864)); t231420; });
(void)({ const Value t231421 = x_91282; ({ const Value t231422[] = {Value(0.0), Value((num(W8_91290) - (0.32 * num(k_91285)))), w_91283, Value((0.32 * num(k_91285)))}; invoke(t231421, NM(243), SITE(147865), t231422, uint32_t(4)); }); });
(void)({ const Value t231423 = G.RED17_4226; set(x_91282, NM(49), t231423, SITE(147866)); t231423; });
(void)({ const Value t231424 = x_91282; ({ const Value t231425[] = {Value(0.0), Value((num(W8_91290) - (0.34 * num(k_91285)))), w_91283, Value(Jmax(1.0, (0.025 * num(k_91285))))}; invoke(t231424, NM(243), SITE(147867), t231425, uint32_t(4)); }); });
(void)({ const Value t231426 = TX(13687); set(x_91282, NM(49), t231426, SITE(147868)); t231426; });
(void)({ const Value t231427 = x_91282; ({ const Value t231428[] = {Value(0.0), Value(0.0), w_91283, Value(top2_91292)}; invoke(t231427, NM(243), SITE(147869), t231428, uint32_t(4)); }); });
(void)({ const Value t231429 = TX(13688); set(x_91282, NM(49), t231429, SITE(147870)); t231429; });
(void)({ const Value t231430 = x_91282; ({ const Value t231431[] = {Value(0.0), Value((top2_91292 - 1.0)), w_91283, Value(1.0)}; invoke(t231430, NM(243), SITE(147871), t231431, uint32_t(4)); }); });
(void)(G15_91295 = ({ const Value t231432 = x_91282; ({ const Value t231433[] = {Value(0.0), W8_91290, Value(0.0), g_91287}; invoke(t231432, NM(233), SITE(147872), t231433, uint32_t(4)); }); }));
(void)({ const Value t231434 = G15_91295; ({ const Value t231435[] = {Value(0.0), TX(3639)}; invoke(t231434, NM(234), SITE(147873), t231435, uint32_t(2)); }); });
(void)({ const Value t231436 = G15_91295; ({ const Value t231437[] = {Value(1.0), TX(1544)}; invoke(t231436, NM(234), SITE(147874), t231437, uint32_t(2)); }); });
(void)({ const Value t231438 = G15_91295; set(x_91282, NM(49), t231438, SITE(147875)); t231438; });
(void)({ const Value t231439 = x_91282; ({ const Value t231440[] = {Value(0.0), W8_91290, w_91283, Value((num(g_91287) - num(W8_91290)))}; invoke(t231439, NM(243), SITE(147876), t231440, uint32_t(4)); }); });
for (Walk t231441(listed({Value(0.17), Value(0.5), Value(0.83)})); t231441.next();) { Value f3_91317 = t231441.now();
{
double L2_91318 = (num(w_91283) * num(f3_91317)); double l_91319 = Jmin(130.0, (num(w_91283) * 0.2));
(void)({ double t231442 = (num(h4_91284) * 0.3); f1710(x_91282, Value(L2_91318), Value((top2_91292 + 4.0)), Value((l_91319 * 0.95)), Value(t231442), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t231443 = (num(h4_91284) * 0.28); f1710(x_91282, Value(L2_91318), W8_91290, Value((l_91319 * 0.8)), Value(t231443), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t231444 = TX(13689); set(x_91282, NM(49), t231444, SITE(147877)); t231444; });
(void)({ const Value t231445 = x_91282; ({ const Value t231446[] = {Value((L2_91318 - (l_91319 / 2.0))), Value((top2_91292 - 3.0)), Value(l_91319), Value(3.0)}; invoke(t231445, NM(243), SITE(147878), t231446, uint32_t(4)); }); });
(void)({ const Value t231447 = TX(4296); set(x_91282, NM(49), t231447, SITE(147879)); t231447; });
(void)({ const Value t231448 = x_91282; ({ const Value t231449[] = {Value((L2_91318 - (l_91319 * 0.45))), add(W8_91290, Value(((num(g_91287) - num(W8_91290)) * 0.45))), Value((l_91319 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_91285))))}; invoke(t231448, NM(243), SITE(147880), t231449, uint32_t(4)); }); });
}
}
Box* q2_91297 = box(Value((0.16 * num(k_91285))));
bool door4_91298 = ((num(get(self, NM(3575), SITE(147881))) * 0.47) > 1.5);
if (door4_91298) {
{
(void)({ Value t231450 = q2_91297->v; double t231451 = (num(W8_91290) - (2.15 * num(k_91285))); double t231452 = (1.05 * num(k_91285)); f16170(t231450, Value(t231451), Value(t231452), Value((2.15 * num(k_91285))), TX(13690), TX(13691), Value(1.4), undefined, x_91282); });
(void)({ const Value t231453 = TX(13305); set(x_91282, NM(140), t231453, SITE(147882)); t231453; });
(void)({ const double t231454 = (0.1 * num(k_91285)); set(x_91282, NM(144), Value(t231454), SITE(147883)); t231454; });
(void)({ const Value t231455 = x_91282; invoke(t231455, NM(141), SITE(147884), nullptr, uint32_t(0)); });
(void)({ const Value t231456 = x_91282; ({ const Value t231457[] = {({ Value t231458 = q2_91297->v; add(t231458, Value((0.22 * num(k_91285)))); }), Value((num(W8_91290) - (1.95 * num(k_91285))))}; invoke(t231456, NM(148), SITE(147885), t231457, uint32_t(2)); }); });
(void)({ const Value t231459 = x_91282; ({ const Value t231460[] = {({ Value t231461 = q2_91297->v; add(t231461, Value((0.62 * num(k_91285)))); }), Value((num(W8_91290) - (0.3 * num(k_91285))))}; invoke(t231459, NM(147), SITE(147886), t231460, uint32_t(2)); }); });
(void)({ const Value t231462 = x_91282; invoke(t231462, NM(145), SITE(147887), nullptr, uint32_t(0)); });
(void)({ Value t231464 = ({ Value t231463 = q2_91297->v; add(t231463, Value((0.9 * num(k_91285)))); }); double t231465 = (num(W8_91290) - (1.15 * num(k_91285))); double t231466 = (0.05 * num(k_91285)); double t231467 = (0.34 * num(k_91285)); f16170(t231464, Value(t231465), Value(t231466), Value(t231467), G.DARK10_4225, null, undefined, undefined, x_91282); });
(void)(q2_91297->v = ({ Value t231468 = q2_91297->v; add(t231468, Value((1.35 * num(k_91285)))); }));
}
}
{
double cw_91320 = (0.98 * num(k_91285)); double ch2_91321 = (1.5 * num(k_91285)); double y_91322 = ({ double t231469 = (num(B12_91291) - ch2_91321); (t231469 - (0.1 * num(k_91285))); });
(void)f16171(add(q2_91297->v, Value((cw_91320 / 2.0))), B12_91291, Value((cw_91320 * 0.62)), undefined, x_91282, k_91285);
(void)(G15_91295 = ({ const Value t231470 = x_91282; ({ const Value t231471[] = {q2_91297->v, Value(0.0), add(q2_91297->v, Value(cw_91320)), Value(0.0)}; invoke(t231470, NM(233), SITE(147888), t231471, uint32_t(4)); }); }));
(void)({ const Value t231472 = G15_91295; ({ const Value t231473[] = {Value(0.0), TX(6648)}; invoke(t231472, NM(234), SITE(147889), t231473, uint32_t(2)); }); });
(void)({ const Value t231474 = G15_91295; ({ const Value t231475[] = {Value(0.35), TX(3641)}; invoke(t231474, NM(234), SITE(147890), t231475, uint32_t(2)); }); });
(void)({ const Value t231476 = G15_91295; ({ const Value t231477[] = {Value(1.0), TX(6648)}; invoke(t231476, NM(234), SITE(147891), t231477, uint32_t(2)); }); });
(void)({ Value t231478 = q2_91297->v; Value t231479 = G15_91295; f16170(t231478, Value(y_91322), Value(cw_91320), Value(ch2_91321), t231479, G.INK8_4221, Value(1.1), Value(2.0), x_91282); });
double Y_91323 = (y_91322 + (0.07 * num(k_91285)));
for (Walk t231480(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t231480.next();) { Value d_91325 = t231480.now();
{
(void)({ Value t231482 = ({ Value t231481 = q2_91297->v; add(t231481, Value((0.06 * num(k_91285)))); }); double t231483 = Y_91323; double t231484 = (cw_91320 - (0.12 * num(k_91285))); f16170(t231482, Value(t231483), Value(t231484), Value(((num(d_91325) * num(k_91285)) - 1.0)), TX(13692), TX(13693), Value(0.7), Value(0.8), x_91282); });
(void)({ const Value t231485 = TX(3501); set(x_91282, NM(49), t231485, SITE(147892)); t231485; });
(void)({ const Value t231486 = x_91282; ({ const Value t231487[] = {({ Value t231488 = q2_91297->v; add(t231488, Value((0.27 * num(k_91285)))); }), Value(({ double t231489 = Y_91323; (t231489 + Jmax(1.0, (0.025 * num(k_91285)))); })), Value((cw_91320 - (0.54 * num(k_91285)))), Value(Jmax(1.0, (0.03 * num(k_91285))))}; invoke(t231486, NM(243), SITE(147893), t231487, uint32_t(4)); }); });
(void)(Y_91323 = ({ double t231491 = Y_91323; (t231491 + ({ double t231490 = (num(d_91325) * num(k_91285)); (t231490 + (0.02 * num(k_91285))); })); }));
}
}
(void)({ const Value t231492 = G.INK8_4221; set(x_91282, NM(49), t231492, SITE(147894)); t231492; });
for (Walk t231493(listed({Value(0.14), Value(0.84)})); t231493.next();) { Value e_91326 = t231493.now();
{
(void)({ const Value t231494 = x_91282; invoke(t231494, NM(141), SITE(147895), nullptr, uint32_t(0)); });
(void)({ const Value t231495 = x_91282; ({ const Value t231496[] = {({ Value t231497 = q2_91297->v; add(t231497, Value((num(e_91326) * num(k_91285)))); }), Value((num(B12_91291) - (0.05 * num(k_91285)))), Value((0.055 * num(k_91285))), Value(0.0), Value(G.TAU64_4219)}; invoke(t231495, NM(158), SITE(147896), t231496, uint32_t(5)); }); });
(void)({ const Value t231498 = x_91282; invoke(t231498, NM(143), SITE(147897), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231499 = listed({q2_91297->v, Value(y_91322), Value(cw_91320)}); set(self, NM(2075), t231499, SITE(147898)); t231499; });
(void)({ Value t231503 = get(self, NM(2141), SITE(147900)); ({ const double t231502 = (({ Value t231501 = ({ Value t231500 = add(q2_91297->v, Value(cw_91320)); add(t231500, Value((0.12 * num(k_91285)))); }); (num(t231501) - num(get(self, NM(1039), SITE(147899)))); }) / num(k_91285)); set(t231503, NM(2974), Value(t231502), SITE(147901)); t231502; }); });
(void)({ const Value t231506 = listed({add(q2_91297->v, Value((cw_91320 / 2.0))), Value(({ double t231504 = (top2_91292 + (0.3 * num(k_91285))); Jmax(t231504, (y_91322 - (0.62 * num(k_91285)))); })), Value((({ double t231505 = (y_91322 - (0.62 * num(k_91285))); (t231505 > (top2_91292 + (0.27 * num(k_91285)))); }) ? (0.2 * num(k_91285)) : 0.0))}); set(self, NM(1956), t231506, SITE(147902)); t231506; });

(void)({ Value t231508 = ({ Value t231507 = q2_91297->v; add(t231507, Value((0.05 * num(k_91285)))); }); double t231509 = (y_91322 - (0.34 * num(k_91285))); double t231510 = (0.29 * num(k_91285)); double t231511 = (0.34 * num(k_91285)); f16170(t231508, Value(t231509), Value(t231510), Value(t231511), TX(3653), G.INK8_4221, Value(0.8), Value(1.5), x_91282); });
(void)({ const Value t231512 = G.DARK10_4225; set(x_91282, NM(49), t231512, SITE(147903)); t231512; });
(void)({ const Value t231513 = x_91282; ({ const Value t231514[] = {({ Value t231515 = q2_91297->v; add(t231515, Value((0.09 * num(k_91285)))); }), Value((y_91322 - (0.3 * num(k_91285)))), Value((0.21 * num(k_91285))), Value((0.07 * num(k_91285)))}; invoke(t231513, NM(243), SITE(147904), t231514, uint32_t(4)); }); });
(void)({ const Value t231516 = x_91282; ({ const Value t231517[] = {({ Value t231518 = q2_91297->v; add(t231518, Value((0.1 * num(k_91285)))); }), Value((y_91322 - (0.17 * num(k_91285)))), Value((0.19 * num(k_91285))), Value((0.13 * num(k_91285)))}; invoke(t231516, NM(243), SITE(147905), t231517, uint32_t(4)); }); });
(void)f16172(0.155, TX(2540), box10_91293, q2_91297, k_91285, y_91322, x_91282);
(void)f16172(0.385, TX(2540), box10_91293, q2_91297, k_91285, y_91322, x_91282);
(void)f16172(0.48, TX(2540), box10_91293, q2_91297, k_91285, y_91322, x_91282);
(void)f16172(0.585, G.RED17_4226, box10_91293, q2_91297, k_91285, y_91322, x_91282);
{
double a2_91329 = num(({ Value t231519 = q2_91297->v; add(t231519, Value((0.69 * num(k_91285)))); })); double b_91330 = (y_91322 - (0.17 * num(k_91285))); double c2_91331 = (0.27 * num(k_91285)); double d_91332 = (0.17 * num(k_91285));
(void)({ const Value t231520 = G.INK8_4221; set(x_91282, NM(140), t231520, SITE(147906)); t231520; });
(void)({ const double t231521 = Jmax(0.9, (0.02 * num(k_91285))); set(x_91282, NM(144), Value(t231521), SITE(147907)); t231521; });
(void)({ const Value t231522 = x_91282; invoke(t231522, NM(141), SITE(147908), nullptr, uint32_t(0)); });
(void)({ const Value t231523 = x_91282; ({ const Value t231524[] = {Value((a2_91329 + (0.04 * num(k_91285)))), Value(b_91330)}; invoke(t231523, NM(148), SITE(147909), t231524, uint32_t(2)); }); });
(void)({ const Value t231525 = x_91282; ({ const Value t231526[] = {Value((a2_91329 + (0.04 * num(k_91285)))), Value((b_91330 - (0.045 * num(k_91285))))}; invoke(t231525, NM(147), SITE(147910), t231526, uint32_t(2)); }); });
(void)({ const Value t231527 = x_91282; ({ const Value t231528[] = {Value(((a2_91329 + c2_91331) - (0.04 * num(k_91285)))), Value((b_91330 - (0.045 * num(k_91285))))}; invoke(t231527, NM(147), SITE(147911), t231528, uint32_t(2)); }); });
(void)({ const Value t231529 = x_91282; ({ const Value t231530[] = {Value(((a2_91329 + c2_91331) - (0.04 * num(k_91285)))), Value(b_91330)}; invoke(t231529, NM(147), SITE(147912), t231530, uint32_t(2)); }); });
(void)({ const Value t231531 = x_91282; invoke(t231531, NM(145), SITE(147913), nullptr, uint32_t(0)); });
(void)({ const double t231532 = Jmax(0.6, (0.008 * num(k_91285))); set(x_91282, NM(144), Value(t231532), SITE(147914)); t231532; });
(void)({ const Value t231533 = TX(6573); set(x_91282, NM(140), t231533, SITE(147915)); t231533; });
(void)({ const Value t231534 = x_91282; invoke(t231534, NM(141), SITE(147916), nullptr, uint32_t(0)); });
(void)({ const Value t231535 = x_91282; ({ const Value t231536[] = {Value(((a2_91329 + c2_91331) - (0.02 * num(k_91285)))), Value(b_91330)}; invoke(t231535, NM(148), SITE(147917), t231536, uint32_t(2)); }); });
(void)({ const Value t231537 = x_91282; ({ const Value t231538[] = {Value(((a2_91329 + c2_91331) + (0.1 * num(k_91285)))), Value((b_91330 - (0.34 * num(k_91285))))}; invoke(t231537, NM(147), SITE(147918), t231538, uint32_t(2)); }); });
(void)({ const Value t231539 = x_91282; invoke(t231539, NM(145), SITE(147919), nullptr, uint32_t(0)); });
(void)f16170(Value(a2_91329), Value(b_91330), Value(c2_91331), Value(d_91332), TX(13694), G.INK8_4221, Value(0.8), Value(1.5), x_91282);
(void)({ const Value t231540 = TX(13695); set(x_91282, NM(49), t231540, SITE(147920)); t231540; });
(void)({ const Value t231541 = x_91282; invoke(t231541, NM(141), SITE(147921), nullptr, uint32_t(0)); });
(void)({ const Value t231542 = x_91282; ({ const Value t231543[] = {Value((a2_91329 + (d_91332 * 0.5))), Value((b_91330 + (d_91332 * 0.52))), Value((d_91332 * 0.37)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231542, NM(158), SITE(147922), t231543, uint32_t(5)); }); });
(void)({ const Value t231544 = x_91282; invoke(t231544, NM(143), SITE(147923), nullptr, uint32_t(0)); });
if (less(k_91285, Value(34.0), 1)) {
{
(void)({ const Value t231545 = TX(1532); set(x_91282, NM(140), t231545, SITE(147924)); t231545; });
(void)({ const double t231546 = 0.5; set(x_91282, NM(144), Value(t231546), SITE(147925)); t231546; });
for (Walk t231547(listed({Value(0.14), Value(0.26)})); t231547.next();) { Value r_91333 = t231547.now();
{
(void)({ const Value t231548 = x_91282; invoke(t231548, NM(141), SITE(147926), nullptr, uint32_t(0)); });
(void)({ const Value t231549 = x_91282; ({ const Value t231550[] = {Value((a2_91329 + (d_91332 * 0.5))), Value((b_91330 + (d_91332 * 0.52))), Value((d_91332 * num(r_91333))), Value(0.0), Value(G.TAU64_4219)}; invoke(t231549, NM(158), SITE(147927), t231550, uint32_t(5)); }); });
(void)({ const Value t231551 = x_91282; invoke(t231551, NM(145), SITE(147928), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t231552 = TX(13696); set(x_91282, NM(49), t231552, SITE(147929)); t231552; });
(void)({ const Value t231553 = x_91282; ({ const Value t231554[] = {Value((a2_91329 + (d_91332 * 0.98))), Value((b_91330 + (d_91332 * 0.2))), Value((c2_91331 - (d_91332 * 1.1))), Value((d_91332 * 0.24))}; invoke(t231553, NM(243), SITE(147930), t231554, uint32_t(4)); }); });
(void)({ const Value t231555 = G.RED17_4226; set(x_91282, NM(49), t231555, SITE(147931)); t231555; });
(void)({ const Value t231556 = x_91282; ({ const Value t231557[] = {Value((a2_91329 + (d_91332 * 1.2))), Value((b_91330 + (d_91332 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_91285)))), Value((d_91332 * 0.24))}; invoke(t231556, NM(243), SITE(147932), t231557, uint32_t(4)); }); });
(void)({ const Value t231558 = TX(6573); set(x_91282, NM(49), t231558, SITE(147933)); t231558; });
for (Walk t231559(listed({Value(1.1), Value(1.42)})); t231559.next();) { Value e_91334 = t231559.now();
{
(void)({ const Value t231560 = x_91282; invoke(t231560, NM(141), SITE(147934), nullptr, uint32_t(0)); });
(void)({ const Value t231561 = x_91282; ({ const Value t231562[] = {Value((a2_91329 + (d_91332 * num(e_91334)))), Value((b_91330 + (d_91332 * 0.7))), Value((d_91332 * 0.1)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231561, NM(158), SITE(147935), t231562, uint32_t(5)); }); });
(void)({ const Value t231563 = x_91282; invoke(t231563, NM(143), SITE(147936), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_91335 = (num(w_91283) - (0.1 * num(k_91285))); double s3_91336 = (0.34 * num(k_91285)); double y_91337 = (num(W8_91290) - (1.98 * num(k_91285))); const Value t231564 = listOf(get(self, NM(317), SITE(147937))); Value wx_91338 = element(t231564, 0.0); Value wy_91339 = element(t231564, 1.0); Value ww_91340 = element(t231564, 2.0); Value wh_91341 = element(t231564, 3.0); double r_91342 = ({ Value t231567 = ({ Value t231566 = ({ const Value t231565[] = {get(A3_91288, NM(512), SITE(147938))}; call(X_91286, undefined, t231565, uint32_t(1)); }); add(t231566, Value((1.52 * num(k_91285)))); }); Jmax(num(t231567), num((less(Value(y_91337), add(add(wy_91339, wh_91341), Value(4.0)), 0) ? add(add(wx_91338, ww_91340), Value(8.0)) : Value(0.0)))); });
if (((r_91342 + s3_91336) < e_91335)) {
{
(void)f16170(Value(r_91342), Value(y_91337), Value(s3_91336), Value(s3_91336), TX(13697), G.INK8_4221, Value(0.7), Value((s3_91336 / 2.0)), x_91282);
(void)({ const Value t231568 = TX(1347); set(x_91282, NM(140), t231568, SITE(147939)); t231568; });
(void)({ const double t231569 = Jmax(1.0, (0.035 * num(k_91285))); set(x_91282, NM(144), Value(t231569), SITE(147940)); t231569; });
(void)({ const Value t231570 = x_91282; invoke(t231570, NM(141), SITE(147941), nullptr, uint32_t(0)); });
(void)({ const Value t231571 = x_91282; ({ const Value t231572[] = {Value((r_91342 + (s3_91336 / 2.0))), Value((y_91337 + (s3_91336 * 0.5))), Value((s3_91336 * 0.22)), Value(M_PI), Value(G.TAU64_4219)}; invoke(t231571, NM(158), SITE(147942), t231572, uint32_t(5)); }); });
(void)({ const Value t231573 = x_91282; invoke(t231573, NM(145), SITE(147943), nullptr, uint32_t(0)); });
(void)({ const Value t231574 = TX(1347); set(x_91282, NM(49), t231574, SITE(147944)); t231574; });
for (Walk t231575(listed({Value((-1.0)), Value(1.0)})); t231575.next();) { Value d_91345 = t231575.now();
{
(void)({ const Value t231576 = x_91282; invoke(t231576, NM(141), SITE(147945), nullptr, uint32_t(0)); });
(void)({ const Value t231577 = x_91282; ({ const Value t231578[] = {Value(((r_91342 + (s3_91336 / 2.0)) + ((num(d_91345) * s3_91336) * 0.22))), Value((y_91337 + (s3_91336 * 0.56))), Value((s3_91336 * 0.08)), Value((s3_91336 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU64_4219)}; invoke(t231577, NM(142), SITE(147946), t231578, uint32_t(7)); }); });
(void)({ const Value t231579 = x_91282; invoke(t231579, NM(143), SITE(147947), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_91346 = ({ Value t231581 = ({ const Value t231580[] = {get(A3_91288, NM(512), SITE(147948))}; call(X_91286, undefined, t231580, uint32_t(1)); }); add(t231581, Value((2.86 * num(k_91285)))); });
if ((less(add(a2_91346, Value((0.15 * num(k_91285)))), w_91283, 0) && !truthy(get(self, NM(2634), SITE(147949))))) {
{
(void)({ double t231582 = (num(W8_91290) - (1.2 * num(k_91285))); double t231583 = (0.155 * num(k_91285)); double t231584 = (0.5 * num(k_91285)); f16170(a2_91346, Value(t231582), Value(t231583), Value(t231584), TX(355), G.INK8_4221, Value(0.8), Value(2.5), x_91282); });
(void)({ Value t231585 = add(a2_91346, Value((0.048 * num(k_91285)))); double t231586 = (num(W8_91290) - (1.28 * num(k_91285))); double t231587 = (0.06 * num(k_91285)); double t231588 = (0.09 * num(k_91285)); f16170(t231585, Value(t231586), Value(t231587), Value(t231588), G.DARK10_4225, null, undefined, undefined, x_91282); });
(void)({ const Value t231589 = TX(2540); set(x_91282, NM(49), t231589, SITE(147950)); t231589; });
(void)({ const Value t231590 = x_91282; ({ const Value t231591[] = {add(a2_91346, Value((0.032 * num(k_91285)))), Value((num(W8_91290) - (1.0 * num(k_91285)))), Value((0.09 * num(k_91285))), Value((0.1 * num(k_91285)))}; invoke(t231590, NM(243), SITE(147951), t231591, uint32_t(4)); }); });
}
}
}
bool stand7_91343 = ((num(get(self, NM(3575), SITE(147952))) * 0.53) > 1.9);
double pw_91344 = ({ double t231594 = (1.5 * num(k_91285)); Jmin(t231594, ({ double t231593 = (e_91335 - num(({ const Value t231592[] = {get(A3_91288, NM(512), SITE(147953))}; call(X_91286, undefined, t231592, uint32_t(1)); }))); (t231593 - (3.2 * num(k_91285))); })); });
if (({ double t231595 = pw_91344; (t231595 > (1.05 * num(k_91285))); })) {
{
if (stand7_91343) {
(void)(pw_91344 = ({ double t231596 = pw_91344; Jmin(t231596, ((((num(B12_91291) - (1.28 * num(k_91285))) - top2_91292) - 5.0) / 0.56)); }));
}
double px3_91347 = ({ double t231597 = (e_91335 - pw_91344); (t231597 - (0.02 * num(k_91285))); }); double ph_91348 = (pw_91344 * 0.56); double py2_91349 = Jmax((top2_91292 + 5.0), ((num(W8_91290) - (2.62 * num(k_91285))) - (ph_91348 * 0.3)));
(void)({ double t231598 = pw_91344; f16170(Value(px3_91347), Value(py2_91349), Value(t231598), Value(ph_91348), TX(1550), G.INK8_4221, Value(1.3), Value(0.5), x_91282); });
(void)({ double t231600 = ({ double t231599 = (px3_91347 + (pw_91344 * 0.5)); (t231599 - ((1.14 * pw_91344) * 0.185)); }); double t231601 = (pw_91344 * 0.185); f1587(x_91282, Value(27.0), Value(t231600), Value((py2_91349 + (ph_91348 * 0.7))), Value(t231601), made(SHAPE(798), {TX(1515), TX(1667)})); });
if ((pw_91344 > 58.0)) {
{
(void)({ const Value t231602 = TX(13698); set(x_91282, NM(49), t231602, SITE(147954)); t231602; });
(void)({ const Value t231604 = ({ const Value t231603[] = {Value(Jmax(7.0, (pw_91344 * 0.07))), Value(500.0)}; call(G.F_114, undefined, t231603, uint32_t(2)); }); set(x_91282, NM(48), t231604, SITE(147955)); t231604; });
(void)({ const Value t231605 = TX(34); set(x_91282, NM(52), t231605, SITE(147956)); t231605; });
(void)({ const Value t231606 = x_91282; ({ const Value t231607[] = {TX(13699), Value((px3_91347 + (pw_91344 / 2.0))), Value((py2_91349 + (ph_91348 * 0.92)))}; invoke(t231606, NM(53), SITE(147957), t231607, uint32_t(3)); }); });
}
}
}
}
if (stand7_91343) {
(void)({ const Value t231608 = self; ({ const Value t231609[] = {x_91282, Value((num(w_91283) - (0.95 * num(k_91285)))), B12_91291, k_91285, box10_91293, foot7_91294}; invoke(t231608, NM(613), SITE(147958), t231609, uint32_t(6)); }); });
}
}
(void)(G15_91295 = ({ const Value t231610 = x_91282; ({ const Value t231611[] = {Value(0.0), g_91287, Value(0.0), h4_91284}; invoke(t231610, NM(233), SITE(147959), t231611, uint32_t(4)); }); }));
(void)({ const Value t231612 = G15_91295; ({ const Value t231613[] = {Value(0.0), TX(5460)}; invoke(t231612, NM(234), SITE(147960), t231613, uint32_t(2)); }); });
(void)({ const Value t231614 = G15_91295; ({ const Value t231615[] = {Value(1.0), TX(2415)}; invoke(t231614, NM(234), SITE(147961), t231615, uint32_t(2)); }); });
(void)({ const Value t231616 = G15_91295; set(x_91282, NM(49), t231616, SITE(147962)); t231616; });
(void)({ const Value t231617 = x_91282; ({ const Value t231618[] = {Value(0.0), g_91287, w_91283, Value((num(h4_91284) - num(g_91287)))}; invoke(t231617, NM(243), SITE(147963), t231618, uint32_t(4)); }); });
Box* s2_91299 = box(Value(7.0));

{ double n3_91350 = double(i32(((num(w_91283) * (num(h4_91284) - num(g_91287))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t231620 = n3_91350; n3_91350 = (t231620 - 1.0); t231620; })); ) {
{
(void)({ const Value t231621 = ((f16173(s2_91299) < 0.5) ? TX(13700) : TX(480)); set(x_91282, NM(49), t231621, SITE(147964)); t231621; });
double r_91351 = (0.5 + (f16173(s2_91299) * 1.1));
(void)({ const Value t231622 = x_91282; ({ const Value t231623[] = {Value((f16173(s2_91299) * num(w_91283))), ({ Value t231625 = add(g_91287, Value(3.0)); add(t231625, Value(({ double t231624 = f16173(s2_91299); (t231624 * (num(h4_91284) - num(g_91287))); }))); }), Value((r_91351 * 1.6)), Value(r_91351)}; invoke(t231622, NM(243), SITE(147965), t231623, uint32_t(4)); }); });
}
} }
(void)({ const Value t231626 = TX(4052); set(x_91282, NM(49), t231626, SITE(147966)); t231626; });
(void)({ const Value t231627 = x_91282; ({ const Value t231628[] = {Value(0.0), g_91287, w_91283, Value(1.2)}; invoke(t231627, NM(243), SITE(147967), t231628, uint32_t(4)); }); });
(void)({ const Value t231629 = TX(13315); set(x_91282, NM(49), t231629, SITE(147968)); t231629; });
(void)({ const Value t231630 = x_91282; ({ const Value t231631[] = {Value(0.0), add(g_91287, Value(1.2)), w_91283, Value(Jmax(1.0, (0.035 * num(k_91285))))}; invoke(t231630, NM(243), SITE(147969), t231631, uint32_t(4)); }); });
if (plane2_91289) {
return undefined;
}
double D9_91301 = (num(h4_91284) - num(g_91287)); Value rolls_91302 = get(self, NM(1148), SITE(147970)); Value ends4_91303 = Value(array());
for (Walk t231632(rolls_91302); t231632.next();) { Value a2_91352 = t231632.now();
{
Value c2_91353 = ({ const Value t231633[] = {get(a2_91352, NM(0), SITE(147971))}; call(X_91286, undefined, t231633, uint32_t(1)); }); double l_91354 = (num(c2_91353) - (0.92 * num(k_91285))); Value r_91355 = add(c2_91353, Value((0.92 * num(k_91285))));
if (truthy(({ const Value t231637 = lengthOf(ends4_91303, SITE(147972)); !truthy(t231637) ? t231637 : Value(less(Value(l_91354), ({ Value t231636 = element(({ const Value t231634 = ends4_91303; ({ const Value t231635[] = {Value((-1.0))}; invoke(t231634, NM(6), SITE(147973), t231635, uint32_t(1)); }); }), 1.0); add(t231636, Value((0.2 * num(k_91285)))); }), 0)); }))) {
(void)({ const Value t231640 = r_91355; put(({ const Value t231638 = ends4_91303; ({ const Value t231639[] = {Value((-1.0))}; invoke(t231638, NM(6), SITE(147974), t231639, uint32_t(1)); }); }), Value(1.0), t231640); t231640; });
} else {
(void)({ const Value t231641 = ends4_91303; ({ const Value t231642[] = {listed({Value(l_91354), r_91355})}; invoke(t231641, NM(5), SITE(147975), t231642, uint32_t(1)); }); });
}
}
}
for (Walk t231643(ends4_91303); t231643.next();) { const Value t231644 = listOf(t231643.now()); Value l_91356 = element(t231644, 0.0); Value r_91357 = element(t231644, 1.0);
{
(void)(G15_91295 = ({ const Value t231645 = x_91282; ({ const Value t231646[] = {Value(0.0), g_91287, Value(0.0), h4_91284}; invoke(t231645, NM(233), SITE(147976), t231646, uint32_t(4)); }); }));
(void)({ const Value t231647 = G15_91295; ({ const Value t231648[] = {Value(0.0), TX(13701)}; invoke(t231647, NM(234), SITE(147977), t231648, uint32_t(2)); }); });
(void)({ const Value t231649 = G15_91295; ({ const Value t231650[] = {Value(1.0), TX(13702)}; invoke(t231649, NM(234), SITE(147978), t231650, uint32_t(2)); }); });
(void)({ const Value t231651 = G15_91295; set(x_91282, NM(49), t231651, SITE(147979)); t231651; });
(void)({ const Value t231652 = x_91282; ({ const Value t231653[] = {l_91356, g_91287, Value((num(r_91357) - num(l_91356))), Value((D9_91301 - (0.05 * num(k_91285))))}; invoke(t231652, NM(243), SITE(147980), t231653, uint32_t(4)); }); });
(void)({ const Value t231654 = TX(3635); set(x_91282, NM(140), t231654, SITE(147981)); t231654; });
(void)({ const double t231655 = 1.0; set(x_91282, NM(144), Value(t231655), SITE(147982)); t231655; });
(void)({ const Value t231656 = x_91282; ({ const Value t231657[] = {add(l_91356, Value(0.5)), add(g_91287, Value(0.5)), Value(((num(r_91357) - num(l_91356)) - 1.0)), Value(((D9_91301 - (0.05 * num(k_91285))) - 1.0))}; invoke(t231656, NM(338), SITE(147983), t231657, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2141), SITE(147984)), NM(1997), SITE(147985)), Value(2.0)) && less(lengthOf(rolls_91302, SITE(147986)), Value(1.0), 1))) {
{
Value a2_91358 = ({ const Value t231658[] = {get(element(rolls_91302, 0.0), NM(0), SITE(147987))}; call(X_91286, undefined, t231658, uint32_t(1)); }); Value b_91359 = ({ const Value t231659[] = {get(({ const Value t231660 = rolls_91302; ({ const Value t231661[] = {Value((-1.0))}; invoke(t231660, NM(6), SITE(147988), t231661, uint32_t(1)); }); }), NM(0), SITE(147989))}; call(X_91286, undefined, t231659, uint32_t(1)); }); Value y_91360 = add(g_91287, Value((G.DRUM_4220 * num(k_91285))));
(void)({ const Value t231662 = TX(13703); set(x_91282, NM(49), t231662, SITE(147990)); t231662; });
(void)({ const Value t231663 = x_91282; ({ const Value t231664[] = {a2_91358, Value((num(y_91360) - (0.09 * num(k_91285)))), Value((num(b_91359) - num(a2_91358))), Value((0.18 * num(k_91285)))}; invoke(t231663, NM(243), SITE(147991), t231664, uint32_t(4)); }); });
(void)({ double t231665 = (num(y_91360) - (0.035 * num(k_91285))); double t231666 = (num(b_91359) - num(a2_91358)); double t231667 = (0.07 * num(k_91285)); Value t231668 = G.STEEL9_4224; f16170(a2_91358, Value(t231665), Value(t231666), Value(t231667), t231668, G.INK8_4221, Value(0.7), Value(0.0), x_91282); });
}
}
for (Walk t231669(rolls_91302); t231669.next();) { Value a2_91361 = t231669.now();
{
Value c2_91362 = ({ const Value t231670[] = {get(a2_91361, NM(0), SITE(147992))}; call(X_91286, undefined, t231670, uint32_t(1)); }); Value y_91363 = add(g_91287, Value((G.DRUM_4220 * num(k_91285))));
(void)({ const Value t231671 = TX(13704); set(x_91282, NM(49), t231671, SITE(147993)); t231671; });
(void)({ const Value t231672 = G.INK8_4221; set(x_91282, NM(140), t231672, SITE(147994)); t231672; });
(void)({ const double t231673 = 0.8; set(x_91282, NM(144), Value(t231673), SITE(147995)); t231673; });
(void)({ const Value t231674 = x_91282; invoke(t231674, NM(141), SITE(147996), nullptr, uint32_t(0)); });
(void)({ const Value t231675 = x_91282; ({ const Value t231676[] = {Value((num(c2_91362) - (0.1 * num(k_91285)))), y_91363}; invoke(t231675, NM(148), SITE(147997), t231676, uint32_t(2)); }); });
(void)({ const Value t231677 = x_91282; ({ const Value t231678[] = {add(c2_91362, Value((0.1 * num(k_91285)))), y_91363}; invoke(t231677, NM(147), SITE(147998), t231678, uint32_t(2)); }); });
(void)({ const Value t231679 = x_91282; ({ const Value t231680[] = {add(c2_91362, Value((0.3 * num(k_91285)))), Value((num(h4_91284) - (0.05 * num(k_91285))))}; invoke(t231679, NM(147), SITE(147999), t231680, uint32_t(2)); }); });
(void)({ const Value t231681 = x_91282; ({ const Value t231682[] = {Value((num(c2_91362) - (0.3 * num(k_91285)))), Value((num(h4_91284) - (0.05 * num(k_91285))))}; invoke(t231681, NM(147), SITE(148000), t231682, uint32_t(2)); }); });
(void)({ const Value t231683 = x_91282; invoke(t231683, NM(146), SITE(148001), nullptr, uint32_t(0)); });
(void)({ const Value t231684 = x_91282; invoke(t231684, NM(143), SITE(148002), nullptr, uint32_t(0)); });
(void)({ const Value t231685 = x_91282; invoke(t231685, NM(145), SITE(148003), nullptr, uint32_t(0)); });
}
}
for (Walk t231686(ends4_91303); t231686.next();) { const Value t231687 = listOf(t231686.now()); Value l_91364 = element(t231687, 0.0); Value r_91365 = element(t231687, 1.0);
{
Value cut3_91366 = ({ const Value t231690 = ({ const Value t231688 = rolls_91302; ({ const Value t231689[] = {Value(function(w16174, "", 1, {X_91286}, 2))}; invoke(t231688, NM(41), SITE(148004), t231689, uint32_t(1)); }); }); ({ const Value t231691[] = {Value(function(w16175, "", 1, {l_91364, r_91365}, 2))}; invoke(t231690, NM(4), SITE(148005), t231691, uint32_t(1)); }); });
Value p_91367 = l_91364;
for (Walk t231692(({ Arr* t231693 = array(2); spread(t231693, cut3_91366); t231693->push(null); Value{t231693}; })); t231692.next();) { Value c2_91370 = t231692.now();
{
Value e_91371 = (equal(c2_91370, null) ? r_91365 : Value((num(c2_91370) - (0.33 * num(k_91285)))));
if (less(e_91371, p_91367, 1)) {
{
(void)({ Value t231694 = p_91367; double t231695 = (num(g_91287) - 0.5); double t231696 = (num(e_91371) - num(p_91367)); double t231697 = Jmax(2.0, (0.05 * num(k_91285))); f16170(t231694, Value(t231695), Value(t231696), Value(t231697), TX(3634), G.INK8_4221, Value(0.6), Value(0.0), x_91282); });
{ Value u_91372 = add(p_91367, Value(1.0));
for (; ({ Value t231699 = u_91372; less(t231699, Value((num(e_91371) - 3.0)), 0); }); (void)(u_91372 = add(u_91372, Value(7.0)))) {
{
(void)({ const Value t231700 = TX(13705); set(x_91282, NM(49), t231700, SITE(148006)); t231700; });
(void)({ const Value t231701 = x_91282; ({ const Value t231702[] = {u_91372, add(g_91287, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_91285))))}; invoke(t231701, NM(243), SITE(148007), t231702, uint32_t(4)); }); });
}
} }
}
}
(void)(p_91367 = (equal(c2_91370, null) ? r_91365 : add(c2_91370, Value((0.33 * num(k_91285))))));
}
}
}
}
{
const Value t231703 = listOf(element(ends4_91303, 0.0)); Value l_91373 = element(t231703, 0.0); double y_91374 = ((num(h4_91284) - (0.05 * num(k_91285))) - 1.0);
(void)({ const Value t231704 = TX(1643); set(x_91282, NM(49), t231704, SITE(148008)); t231704; });
(void)({ const Value t231705 = x_91282; ({ const Value t231706[] = {add(l_91373, Value((0.13 * num(k_91285)))), Value((y_91374 - (0.055 * num(k_91285)))), Value((0.075 * num(k_91285))), Value((0.055 * num(k_91285)))}; invoke(t231705, NM(243), SITE(148009), t231706, uint32_t(4)); }); });
(void)({ const Value t231707 = TX(13701); set(x_91282, NM(49), t231707, SITE(148010)); t231707; });
(void)({ const Value t231708 = x_91282; ({ const Value t231709[] = {add(l_91373, Value((0.15 * num(k_91285)))), Value((y_91374 - (0.055 * num(k_91285)))), Value((0.035 * num(k_91285))), Value((0.02 * num(k_91285)))}; invoke(t231708, NM(243), SITE(148011), t231709, uint32_t(4)); }); });
}
return undefined;
}
// foot7 139890
Value f16171(Value a2_91312, Value b_91313, Value l_91314, Value al_91315, Value x_91282, Value k_91285) { if (missing(al_91315)) al_91315 = Value(0.4); 
return ({ double t231720 = Jmax(2.0, (0.07 * num(k_91285))); f1710(x_91282, a2_91312, b_91313, l_91314, Value(t231720), listed({Value(8.0), Value(12.0), Value(14.0)}), al_91315); });
}
Value w16171(const Call& c) { (void)c; const Value x_91282 = c.fn->held_()[0]; const Value k_91285 = c.fn->held_()[1]; return Value(f16171(c[0], c[1], c[2], c[3], x_91282, k_91285)); }
// function 140877
Value w16224(const Call& c) { (void)c;     Value __91671 = c[0]; Value a2_91672 = c[1]; Value b_91673 = c[2]; Value c2_91674 = c[3]; 
return add(TX(1331), ({ const Value t232702 = ({ const Value t232700 = listed({a2_91672, b_91673, c2_91674}); ({ const Value t232701[] = {Value(function(w16225, "", 1, {}, 2))}; invoke(t232700, NM(41), SITE(148821), t232701, uint32_t(1)); }); }); ({ const Value t232703[] = {TX(26)}; invoke(t232702, NM(42), SITE(148822), t232703, uint32_t(1)); }); }));
}
// function 141174
Value w16274(const Call& c) { (void)c;      
return Value(0.0);
}
// function 141378
Value w16305(const Call& c) { (void)c;   const Value s2_92099 = c.fn->held_()[0];  Value q2_92129 = c[0]; 
return Value(less(get(q2_92129, NM(64), SITE(149731)), s2_92099, 2));
}
// to 141475
double f16309(Value x_92151, Value goes2_92146) { Globals& G = *now_; 
return (truthy(goes2_92146) ? ({ Value t233693 = ({ const Value t233692[] = {x_92151}; call(G.slip_554, undefined, t233692, uint32_t(1)); }); (num(t233693) * num(get(G.STOP_553, NM(833), SITE(149773)))); }) : 0.0);
}
// on13 143066
bool f16471(Value i_92758, Value p_92750) { Globals& G = *now_; 
return (({ Value t235772 = ({ const Value t235771 = ({ Value t235769; t235769 = ({ const Value t235770 = element(get(p_92750, NM(2428), SITE(152078)), i_92758); if (t235770.none()) goto L235768; get(t235770, NM(475), SITE(152079)); }); L235768: t235769; }); truthy(t235771) ? t235771 : Value(0.0); }); less(t235772, Value(G.ON_4313), 1); }) || !!truthy(({ Value t235774; t235774 = ({ const Value t235775 = element(get(p_92750, NM(2428), SITE(152080)), i_92758); if (t235775.none()) goto L235773; get(t235775, NM(3614), SITE(152081)); }); L235773: t235774; })));
}
// low6 144022
Value w16530(const Call& c) { (void)c;     Value t_92892 = c[0]; 
return (truthy(t_92892) ? ({ Value t236052 = ({ const Value t236049 = element(t_92892, 0.0); invoke(t236049, NM(1908), SITE(152274), nullptr, uint32_t(0)); }); add(t236052, ({ const Value t236050 = t_92892; ({ const Value t236051[] = {Value(1.0)}; invoke(t236050, NM(197), SITE(152275), t236051, uint32_t(1)); }); })); }) : t_92892);
}
// function 145229
Value w16768(const Call& c) { (void)c;     Value x_93319 = c[0]; Value y_93320 = c[1]; 
return Value(({ double t237212 = f4664(x_93319); (t237212 - f4664(y_93320)); }));
}
// between 145530
Value w16794(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93391 = c[0]; Value k_93392 = c[1]; 
Value e_93393 = get(s2_93391, NM(1934), SITE(153438));
Value c2_93394 = ({ const Value t237604[] = {s2_93391}; call(G.carOf_4512, undefined, t237604, uint32_t(1)); }); Value p_93395 = ({ const Value t237605[] = {s2_93391, get(e_93393, NM(2002), SITE(153439))}; call(G.person5_4434, undefined, t237605, uint32_t(2)); }); bool ear_93396 = (equal(k_93392, TX(2364)) && less(({ const Value t237606 = get(c2_93394, NM(1900), SITE(153440)); truthy(t237606) ? t237606 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t237607[] = {({ const Value t237610 = ({ const Value t237609 = ({ const Value t237608 = e_93393; !truthy(t237608) ? t237608 : Value(equal(get(e_93393, NM(1717), SITE(153441)), TX(3093))); }); !truthy(t237609) ? t237609 : get(e_93393, NM(1305), SITE(153442)); }); !truthy(t237610) ? t237610 : Value(!truthy((ear_93396 ? get(e_93393, NM(1950), SITE(153443)) : get(e_93393, NM(1828), SITE(153444))))); }), TX(14155)}; call(G.need2_4493, undefined, t237607, uint32_t(2)); });
if (!ear_93396) {
(void)({ const Value t237611 = k_93392; set(e_93393, NM(1828), t237611, SITE(153445)); t237611; });
}
if (equal(k_93392, TX(14156))) {
(void)({ const bool t237612 = true; set(e_93393, NM(2014), Value(t237612), SITE(153446)); t237612; });
}
if (equal(k_93392, TX(2364))) {
{
for (Walk t237613(get(c2_93394, NM(1838), SITE(153447))); t237613.next();) { Value x_93397 = t237613.now();
{
(void)({ const bool t237614 = true; set(x_93397, NM(1821), Value(t237614), SITE(153448)); t237614; });
if (less(({ const Value t237615 = get(c2_93394, NM(1900), SITE(153449)); truthy(t237615) ? t237615 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t237616 = true; set(x_93397, NM(1800), Value(t237616), SITE(153450)); t237616; });
}
}
}
(void)({ const bool t237617 = true; set(e_93393, NM(1950), Value(t237617), SITE(153451)); t237617; });
}
}
if (equal(k_93392, TX(4702))) {
(void)({ const bool t237618 = true; set(e_93393, NM(2013), Value(t237618), SITE(153452)); t237618; });
}
if (equal(k_93392, TX(13296))) {
(void)({ const Value t237624 = glue({({ const Value t237619[] = {s2_93391, get(e_93393, NM(2002), SITE(153453))}; call(G.nameOf_4435, undefined, t237619, uint32_t(2)); }), TX(14157), ({ const Value t237620[] = {Value(({ Value t237623 = ({ Value t237622 = get(({ Value t237621 = G.T3_4349; element(t237621, get(p_93395, NM(92), SITE(153454))); }), NM(1811), SITE(153455)); element(t237622, get(e_93393, NM(1320), SITE(153456))); }); (num(t237623) * num(get(p_93395, NM(833), SITE(153457)))); }))}; call(G.sec4_4335, undefined, t237620, uint32_t(1)); }), TX(14158), (less(get(p_93395, NM(1449), SITE(153459)), Value(0.06), 0) ? TX(4441) : (less(get(p_93395, NM(1449), SITE(153458)), Value(0.1), 0) ? TX(14159) : TX(3015))), TX(2645)}); set(e_93393, NM(2015), t237624, SITE(153460)); t237624; });
}
return undefined;
}
// hopeless 145594
Value w16810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93421 = c[0]; 
return Value((((!!truthy(get(s2_93421, NM(1887), SITE(153507))) && less(get(get(s2_93421, NM(1887), SITE(153508)), NM(37), SITE(153509)), Value(4000.0), 1)) && ({ Value t237682 = get(get(s2_93421, NM(1887), SITE(153510)), NM(37), SITE(153511)); less(t237682, Value((num(({ const Value t237679[] = {({ const Value t237680 = get(s2_93421, NM(1375), SITE(153512)); ({ const Value t237681[] = {G.worth_6244}; invoke(t237680, NM(41), SITE(153513), t237681, uint32_t(1)); }); })}; call(G.sum3_4332, undefined, t237679, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_93421, NM(864), SITE(153514)), Value(300.0), 0)));
}
// riskOf 145645
Value w16823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93441 = c[0]; Value car3_93442 = c[1]; 
return ({ const Value t237725[] = {Value(Jmax(250.0, ({ double t237726 = f4664(car3_93442); (t237726 * (0.1 + (0.05 * num(get(s2_93441, NM(1927), SITE(153560)))))); })))}; call(G.round52_4334, undefined, t237725, uint32_t(1)); });
}
// function 145832
Value w16834(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_93462 = num(c.fn->held_()[0]);  Value i2_93465 = c[0]; 
return ({ const Value t237766 = ({ const Value t237765 = element(G.T3_4349, i2_93465); !truthy(t237765) ? t237765 : Value(((num(element(get(element(G.T3_4349, i2_93465), NM(1811), SITE(153600)), 2.0)) / mine5_93462) > 0.9)); }); !truthy(t237766) ? t237766 : Value(((num(element(get(element(G.T3_4349, i2_93465), NM(1811), SITE(153601)), 2.0)) / mine5_93462) < 1.3)); });
}
// function 146731
Value w16898(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93623 = c[0]; 
return ({ const Value t238406[] = {get(c3_93623, NM(92), SITE(154309))}; call(G.roadable_4410, undefined, t238406, uint32_t(1)); });
}
// function 147373
Value w17067(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93958 = c.fn->held_()[0]; const Value u_93959 = c.fn->held_()[1];  Value q2_93960 = c[0]; Value i_93961 = c[1]; 
return Value(double(i32(num(({ const Value t239619[] = {q2_93960, element(b_93958, i_93961), u_93959}; call(G.mix5_1329, undefined, t239619, uint32_t(3)); }))) | i32(0.0)));
}
// function 148030
Value w17135(const Call& c) { (void)c;     Value p_94150 = c[0]; 
return ({ const Value t240141 = ({ const Value t240139 = p_94150; ({ const Value t240140[] = {Value(function(w17136, "", 1, {}, 2))}; invoke(t240139, NM(41), SITE(156245), t240140, uint32_t(1)); }); }); ({ const Value t240142[] = {TX(190)}; invoke(t240141, NM(42), SITE(156246), t240142, uint32_t(1)); }); });
}
// covered 148423
Value w17203(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4660;
}
// state 148436
Value w17216(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4682;
}
// cups 149017
Value w17258(const Call& c) { (void)c;     Value p_94389 = c[0]; Value V3_94390 = c[1]; Value P14_94391 = c[2]; Value s2_94392 = c[3]; 
Value n3_94393 = ({ const Value t240689 = get(s2_94392, NM(2974), SITE(156663)); !t240689.none() ? t240689 : Value(2.0); }); Value q2_94394 = ({ const Value t240690 = listed({listed({TX(3690), Value(0.68), Value(0.205)}), listed({TX(3687), Value(0.16), Value((-0.01))}), listed({TX(3685), Value(1.04), Value(0.735)}), listed({TX(3691), Value(0.76), Value(0.65)}), listed({TX(3686), Value(0.3), Value(0.5)})}); ({ const Value t240691[] = {Value(0.0), n3_94393}; invoke(t240690, NM(197), SITE(156664), t240691, uint32_t(2)); }); });
for (Walk t240692(q2_94394); t240692.next();) { const Value t240693 = listOf(t240692.now()); Value id_94395 = element(t240693, 0.0); Value a2_94396 = element(t240693, 1.0); Value b_94397 = element(t240693, 2.0);
{
Value t_94398 = element(get(P14_94391, NM(6), SITE(156665)), id_94395);
if (truthy(t_94398)) {
(void)({ const Value t240694 = p_94389; ({ const Value t240695[] = {({ const Value t240696 = V3_94390; ({ const Value t240697[] = {add(get(t_94398, NM(0), SITE(156666)), a2_94396)}; invoke(t240696, NM(90), SITE(156667), t240697, uint32_t(1)); }); }), Value(({ Value t240699 = get(V3_94390, NM(67), SITE(156668)); (num(t240699) - ({ Value t240698 = add(get(t_94398, NM(33), SITE(156669)), b_94397); (num(t240698) * num(get(V3_94390, NM(117), SITE(156670)))); })); })), Value(function(w17259, "", 1, {q2_94394, id_94395}, 2))}; invoke(t240694, NM(6), SITE(156671), t240695, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 149564
Value w17364(const Call& c) { (void)c;   const Value m3_94685 = c.fn->held_()[0]; const Value t_94684 = c.fn->held_()[1]; const Value t0_94678 = c.fn->held_()[2]; const Value t1_94681 = c.fn->held_()[3];  Value p_94686 = c[0]; 
return ({ const Value t241398 = p_94686; ({ const Value t241399[] = {add(get(m3_94685, NM(0), SITE(157207)), Value(0.14)), add(({ Value t241400 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t241400, (less(t_94684, add(t0_94678, Value(1.6)), 0) ? 0.0 : (less(t_94684, Value((num(t1_94681) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w17365, "", 1, {}, 2))}; invoke(t241398, NM(410), SITE(157208), t241399, uint32_t(3)); }); });
}
// PLACES 149665
Value w17419(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_4711;
}
// function 151456
Value w17644(const Call& c) { (void)c;   const Value c2_95257 = c.fn->held_()[0];  Value p2_95260 = c[0]; 
(void)({ const Value t243153 = p2_95260; ({ const Value t243154[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1692), Value(0.012)}; invoke(t243153, NM(168), SITE(158439), t243154, uint32_t(3)); }); });
(void)({ const Value t243155 = p2_95260; ({ const Value t243156[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1692)}; invoke(t243155, NM(108), SITE(158440), t243156, uint32_t(5)); }); });
(void)({ const Value t243157 = p2_95260; ({ const Value t243158[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(6653), Value(0.0)}; invoke(t243157, NM(94), SITE(158441), t243158, uint32_t(5)); }); });
(void)({ const Value t243159 = p2_95260; ({ const Value t243160[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_95257, NM(104), SITE(158442))) * 23.0)))))}; invoke(t243159, NM(288), SITE(158443), t243160, uint32_t(5)); }); });
return undefined;
}
// function 152863
Value w17764(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95618 = c[0]; 
return Value(({ Value t243873 = ({ const Value t243872 = element(q2_95618, 4.0); !t243872.none() ? t243872 : element(q2_95618, 0.0); }); less(t243873, Value((G.HALF7_4846 + 0.2)), 1); }));
}
// function 153220
Value w17787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95659 = c[0]; 
const Value t243911 = c2_95659; needObject(t243911); Value P14_95660 = get(t243911, NM(614), SITE(158901)); double way2_95661 = Jmod(num(get(c2_95659, NM(97), SITE(158902))), 3.0); Value w_95662 = ({ const Value t243912[] = {TX(2730), get(P14_95660, NM(426), SITE(158903))}; construct(G.Way2_4614, t243912, uint32_t(2)); });
(void)({ const Value t243915 = ({ const Value t243913 = w_95662; ({ const Value t243914[] = {Value(1.0)}; invoke(t243913, NM(625), SITE(158904), t243914, uint32_t(1)); }); }); ({ const Value t243916[] = {TX(978), Value(2.2)}; invoke(t243915, NM(902), SITE(158905), t243916, uint32_t(2)); }); });
Value t1_95663 = get(w_95662, NM(104), SITE(158906));
(void)({ const Value t243919 = ({ const Value t243917 = w_95662; ({ const Value t243918[] = {Value((-1.0))}; invoke(t243917, NM(625), SITE(158907), t243918, uint32_t(1)); }); }); ({ const Value t243920[] = {TX(752), Value(1.6)}; invoke(t243919, NM(902), SITE(158908), t243920, uint32_t(2)); }); });
(void)({ const Value t243921 = w_95662; ({ const Value t243922[] = {TX(459), Value(1.6)}; invoke(t243921, NM(902), SITE(158909), t243922, uint32_t(2)); }); });
if ((way2_95661 == 0.0)) {
{
(void)({ const Value t243925 = ({ const Value t243923 = w_95662; ({ const Value t243924[] = {Value(1.0)}; invoke(t243923, NM(625), SITE(158910), t243924, uint32_t(1)); }); }); ({ const Value t243926[] = {TX(978), Value(2.2)}; invoke(t243925, NM(902), SITE(158911), t243926, uint32_t(2)); }); });
}
} else {
if ((way2_95661 == 1.0)) {
{
(void)({ const Value t243931 = ({ const Value t243929 = ({ const Value t243927 = w_95662; ({ const Value t243928[] = {add(get(P14_95660, NM(108), SITE(158912)), Value(0.52))}; invoke(t243927, NM(898), SITE(158913), t243928, uint32_t(1)); }); }); ({ const Value t243930[] = {TX(173), Value(3.0)}; invoke(t243929, NM(902), SITE(158914), t243930, uint32_t(2)); }); }); ({ const Value t243932[] = {get(P14_95660, NM(426), SITE(158915))}; invoke(t243931, NM(898), SITE(158916), t243932, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t243937 = ({ const Value t243935 = ({ const Value t243933 = w_95662; ({ const Value t243934[] = {Value((num(get(P14_95660, NM(110), SITE(158917))) - 0.4))}; invoke(t243933, NM(898), SITE(158918), t243934, uint32_t(1)); }); }); ({ const Value t243936[] = {TX(3827), Value(1.4), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.3), Value(0.3)})})})}; invoke(t243935, NM(902), SITE(158919), t243936, uint32_t(3)); }); }); ({ const Value t243938[] = {get(P14_95660, NM(426), SITE(158920))}; invoke(t243937, NM(898), SITE(158921), t243938, uint32_t(1)); }); });
}
}
}
(void)({ const Value t243941 = ({ const Value t243939 = w_95662; ({ const Value t243940[] = {TX(806), Value(1.4)}; invoke(t243939, NM(902), SITE(158922), t243940, uint32_t(2)); }); }); invoke(t243941, NM(65), SITE(158923), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95662, NM(104), SITE(158924)), listed({listed({Value(0.3), TX(2730), TX(3649)}), listed({((way2_95661 == 0.0) ? add(t1_95663, Value(3.6)) : ((way2_95661 == 1.0) ? ({ Value t243943 = add(t1_95663, Value(4.0)); add(t243943, Value((({ Value t243942 = add(get(P14_95660, NM(108), SITE(158925)), Value(0.52)); (num(t243942) - num(get(P14_95660, NM(426), SITE(158926)))); }) / 1.15))); }) : ({ Value t243945 = add(t1_95663, Value(3.4)); add(t243945, Value((({ double t243944 = (num(get(P14_95660, NM(110), SITE(158927))) - 0.4); (t243944 - num(get(P14_95660, NM(426), SITE(158928)))); }) / 1.15))); }))), TX(2730), element(listed({TX(15123), TX(15124), TX(15125)}), way2_95661)})}), Value(array()), Value(function(w17788, "at", 1, {w_95662, Value(way2_95661), t1_95663, P14_95660, c2_95659}, 0))});
}
// at 153399
Value w17840(const Call& c) { (void)c;   const Value t1_95815 = c.fn->held_()[0]; const Value k_95812 = c.fn->held_()[1]; const Value k2_95816 = c.fn->held_()[2]; const Value h4_95813 = c.fn->held_()[3]; const Value r_95809 = c.fn->held_()[4]; const Value G15_95808 = c.fn->held_()[5]; const Value c2_95806 = c.fn->held_()[6];  Value t_95818 = c[0]; 
Value m3_95819 = (less(t_95818, t1_95815, 0) ? ({ const Value t244317 = k_95812; ({ const Value t244318[] = {t_95818}; invoke(t244317, NM(6), SITE(159241), t244318, uint32_t(1)); }); }) : ({ const Value t244319 = k2_95816; ({ const Value t244320[] = {t_95818}; invoke(t244319, NM(6), SITE(159242), t244320, uint32_t(1)); }); })); Value hold4_95820 = ({ const Value t244321 = m3_95819; !truthy(t244321) ? t244321 : m3_95819; });
if (truthy(({ const Value t244323 = m3_95819; !truthy(t244323) ? t244323 : Value(({ Value t244322 = get(m3_95819, NM(93), SITE(159243)); !equal(t244322, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t244324 = 1.0; set(m3_95819, NM(619), Value(t244324), SITE(159244)); t244324; });
(void)({ const Value t244325 = made(SHAPE(597), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_95819, NM(614), t244325, SITE(159245)); t244325; });
}
}
return made(SHAPE(2475), {({ const Value t244326 = h4_95813; ({ const Value t244327[] = {t_95818}; invoke(t244326, NM(6), SITE(159246), t244327, uint32_t(1)); }); }), listed({m3_95819}), (truthy(m3_95819) ? listed({Value(function(w17841, "", 1, {m3_95819, r_95809, G15_95808, c2_95806}, 2))}) : Value(array()))});
}
// function 153708
Value w17920(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_95984 = c.fn->held_()[0]; const Value d_95983 = c.fn->held_()[1];  Value f3_95987 = c[0]; Value k_95988 = c[1]; 
return (truthy(({ const Value t244754 = ({ const Value t244751 = want_95984; !truthy(t244751) ? t244751 : get(d_95983, NM(889), SITE(159602)); }); !truthy(t244754) ? t244754 : Value(!truthy(({ const Value t244752 = want_95984; ({ const Value t244753[] = {element(get(d_95983, NM(889), SITE(159603)), k_95988)}; invoke(t244752, NM(249), SITE(159604), t244753, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t244749 = self; ({ const Value t244750[] = {k_95988}; invoke(t244749, NM(1736), SITE(159601), t244750, uint32_t(1)); }); }));
}
// extras 154878
Value w18077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96491 = c[0]; Value where_96492 = c[1]; 
const Value t246591 = c2_96491; needObject(t246591); Value p_96493 = get(t246591, NM(584), SITE(161410)); Value P14_96494 = get(t246591, NM(614), SITE(161411)); Value V3_96495 = get(t246591, NM(2101), SITE(161412)); Value X_96496 = get(t246591, NM(90), SITE(161413)); Value s2_96497 = get(t246591, NM(64), SITE(161414)); Value t_96498 = get(t246591, NM(104), SITE(161415)); Value B12_96499 = get(V3_96495, NM(67), SITE(161416)); Value k_96500 = get(V3_96495, NM(117), SITE(161417)); Value at14_96501 = Value(function(w18078, "at14", 3, {p_96493, X_96496, B12_96499, k_96500}, 2));
if (truthy(({ Value t246592 = G.PLACE4_4814; element(t246592, get(self, NM(398), SITE(161418))); }))) {
(void)({ Value t246594; t246594 = ({ const Value t246596 = ({ Value t246595 = G.PLACE4_4814; element(t246595, get(self, NM(398), SITE(161419))); }); const Value t246597 = get(t246596, NM(3297), SITE(161420)); if (t246597.none()) goto L246593; ({ const Value t246598[] = {c2_96491, where_96492, at14_96501}; call(t246597, t246596, t246598, uint32_t(3)); }); }); L246593: t246594; });
} else {
if (equal(get(self, NM(398), SITE(161421)), TX(2730))) {
{
if (equal(where_96492, TX(1068))) {
{
if (truthy(get(s2_96497, NM(876), SITE(161422)))) {
(void)({ Value t246599 = add(get(get(get(P14_96494, NM(6), SITE(161423)), NM(1424), SITE(161424)), NM(0), SITE(161425)), Value(0.16)); f18078(t246599, Value(0.0), Value(function(w18079, "", 1, {t_96498}, 2)), p_96493, X_96496, B12_96499, k_96500); });
} else {
(void)({ Value t246600 = add(get(get(get(P14_96494, NM(6), SITE(161426)), NM(1424), SITE(161427)), NM(0), SITE(161428)), Value(0.16)); f18078(t246600, Value(0.0), Value(function(w18081, "", 1, {}, 2)), p_96493, X_96496, B12_96499, k_96500); });
}
}
}
if (truthy(({ const bool t246601 = equal(where_96492, TX(654)); !t246601 ? Value(t246601) : get(s2_96497, NM(3788), SITE(161429)); }))) {
{
double u_96510 = Jmod((num(t_96498) * 0.05), 1.0); Value a2_96511 = ({ const Value t246602[] = {add(element(get(P14_96494, NM(353), SITE(161430)), 1.0), Value(0.5)), add(get(P14_96494, NM(272), SITE(161431)), Value(0.3)), Value(u_96510)}; call(G.mix29_4897, undefined, t246602, uint32_t(3)); }); double y_96512 = (0.62 + (0.1 * std::sin((u_96510 * 9.0))));
(void)({ const Value t246603 = p_96493; ({ const Value t246604[] = {({ const Value t246605[] = {a2_96511}; call(X_96496, undefined, t246605, uint32_t(1)); }), ({ Value t246606 = get(V3_96495, NM(33), SITE(161432)); add(t246606, Value((y_96512 * num(k_96500)))); }), Value(function(w18083, "", 1, {t_96498}, 2))}; invoke(t246603, NM(6), SITE(161433), t246604, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t246607 = equal(where_96492, TX(654)); !t246607 ? Value(t246607) : get(s2_96497, NM(300), SITE(161434)); }))) {
(void)({ const Value t246608 = p_96493; ({ const Value t246609[] = {({ const Value t246610[] = {add(get(P14_96494, NM(426), SITE(161435)), Value(0.7))}; call(X_96496, undefined, t246610, uint32_t(1)); }), get(V3_96495, NM(33), SITE(161436)), Value(function(w18084, "", 1, {t_96498}, 2))}; invoke(t246608, NM(6), SITE(161437), t246609, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_96492, TX(1068))) {
(void)({ Value t246611 = get(get(get(P14_96494, NM(6), SITE(161438)), NM(3761), SITE(161439)), NM(0), SITE(161440)); Value t246612 = get(get(get(P14_96494, NM(6), SITE(161441)), NM(3761), SITE(161442)), NM(33), SITE(161443)); f18078(t246611, t246612, Value(function(w18086, "", 1, {s2_96497}, 2)), p_96493, X_96496, B12_96499, k_96500); });
}
if (truthy(({ const bool t246613 = equal(where_96492, TX(1068)); !t246613 ? Value(t246613) : get(s2_96497, NM(3791), SITE(161444)); }))) {
(void)({ Value t246614 = add(get(P14_96494, NM(2075), SITE(161445)), Value(0.6)); f18078(t246614, Value(1.6), Value(function(w18087, "", 1, {}, 2)), p_96493, X_96496, B12_96499, k_96500); });
}
Value w_96517 = get(get(P14_96494, NM(6), SITE(161446)), NM(2077), SITE(161447));
if (truthy(({ const bool t246615 = equal(where_96492, TX(1068)); !t246615 ? Value(t246615) : get(s2_96497, NM(3792), SITE(161448)); }))) {
(void)({ Value t246617 = ({ Value t246616 = get(w_96517, NM(0), SITE(161449)); add(t246616, Value((num(get(w_96517, NM(30), SITE(161450))) * 0.62))); }); Value t246618 = add(get(w_96517, NM(33), SITE(161451)), Value(0.3)); f18078(t246617, t246618, Value(function(w18088, "", 1, {}, 2)), p_96493, X_96496, B12_96499, k_96500); });
}
if (truthy(({ const bool t246619 = equal(where_96492, TX(1068)); !t246619 ? Value(t246619) : get(s2_96497, NM(3793), SITE(161452)); }))) {
(void)({ Value t246621 = ({ Value t246620 = get(w_96517, NM(0), SITE(161453)); add(t246620, Value((num(get(w_96517, NM(30), SITE(161454))) * 0.3))); }); Value t246622 = add(get(w_96517, NM(33), SITE(161455)), Value(0.5)); f18078(t246621, t246622, Value(function(w18089, "", 1, {}, 2)), p_96493, X_96496, B12_96499, k_96500); });
}
if (truthy(({ const Value t246624 = ({ const bool t246623 = equal(where_96492, TX(654)); !t246623 ? Value(t246623) : get(s2_96497, NM(3795), SITE(161456)); }); !truthy(t246624) ? t246624 : Value(!truthy(get(self, NM(311), SITE(161457)))); }))) {
{
double L2_96523 = (({ Value t246625 = get(P14_96494, NM(272), SITE(161458)); (num(t246625) - num(get(P14_96494, NM(37), SITE(161459)))); }) + 1.0); double a2_96524 = ({ double t246626 = (num(get(P14_96494, NM(37), SITE(161460))) - 0.4); (t246626 + Jmod((num(t_96498) * 0.16), L2_96523)); });
(void)({ const Value t246627 = p_96493; ({ const Value t246628[] = {({ const Value t246629[] = {Value(a2_96524)}; call(X_96496, undefined, t246629, uint32_t(1)); }), get(V3_96495, NM(33), SITE(161461)), Value(function(w18090, "", 1, {t_96498}, 2))}; invoke(t246627, NM(6), SITE(161462), t246628, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// glass 157166
Value w18403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_97598 = c[0]; 
const Value t249583 = self; needObject(t249583); Value x_97599 = get(t249583, NM(0), SITE(163763)); Value T4_97600 = get(t249583, NM(809), SITE(163764)); double s2_97601 = ({ Value t249584 = get(get(self, NM(1326), SITE(163765)), NM(64), SITE(163766)); (num(t249584) * (truthy(get(self, NM(356), SITE(163767))) ? 1.5 : 1.0)); }); Value R3_97602 = ({ const Value t249586 = self; Value t249585 = get(t249586, NM(2078), SITE(163768)); if (!truthy(t249585)) { t249585 = ({ const Value t249587 = global(NM(136), SITE(163770)); ({ const Value t249588[] = {made(SHAPE(10), {Value(150.0)}), Value(function(w18404, "", 2, {}, 2))}; invoke(t249587, NM(80), SITE(163771), t249588, uint32_t(2)); }); }); set(t249586, NM(2078), t249585, SITE(163769)); } t249585; }); double n3_97603 = Jmin(150.0, Jround((({ Value t249589 = get(get(get(self, NM(154), SITE(163772)), NM(2523), SITE(163773)), NM(30), SITE(163774)); (num(t249589) * num(get(get(get(self, NM(154), SITE(163775)), NM(2523), SITE(163776)), NM(167), SITE(163777)))); }) / 850.0))); double rest5_97604 = (1.0 - num(get(get(self, NM(1326), SITE(163778)), NM(832), SITE(163779))));
if ((rest5_97604 > 0.02)) {
{
Value X_97607 = ({ Value t249590 = get(V3_97598, NM(0), SITE(163780)); add(t249590, Value((num(get(V3_97598, NM(30), SITE(163781))) * 0.62))); }); Value Y_97608 = ({ Value t249591 = get(V3_97598, NM(33), SITE(163782)); add(t249591, Value((num(get(V3_97598, NM(167), SITE(163783))) * 0.2))); });
(void)({ double t249592 = (num(get(V3_97598, NM(30), SITE(163784))) * 0.2); double t249593 = (num(get(V3_97598, NM(30), SITE(163785))) * 0.15); f1710(x_97599, X_97607, Y_97608, Value(t249592), Value(t249593), G.WARM24_5030, Value((0.17 * rest5_97604))); });
(void)({ Value t249594 = add(Y_97608, Value(5.0)); f1710(x_97599, X_97607, t249594, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_97604))); });
}
}
(void)({ const Value t249595 = TX(15530); set(x_97599, NM(49), t249595, SITE(163786)); t249595; });
(void)({ const Value t249596 = x_97599; invoke(t249596, NM(141), SITE(163787), nullptr, uint32_t(0)); });
{ double i_97609 = 0.0;
for (; (i_97609 < n3_97603); (i_97609 = (i_97609 + 1.0))) {
{
const Value t249598 = listOf(element(R3_97602, i_97609)); Value a2_97610 = element(t249598, 0.0); Value b_97611 = element(t249598, 1.0); Value r_97612 = element(t249598, 2.0); Value X_97613 = ({ Value t249599 = get(V3_97598, NM(0), SITE(163788)); add(t249599, Value((num(a2_97610) * num(get(V3_97598, NM(30), SITE(163789)))))); }); Value Y_97614 = ({ Value t249600 = get(V3_97598, NM(33), SITE(163790)); add(t249600, Value((num(b_97611) * num(get(V3_97598, NM(167), SITE(163791)))))); });
(void)({ const Value t249601 = x_97599; ({ const Value t249602[] = {add(X_97613, Value((num(r_97612) * s2_97601))), Y_97614}; invoke(t249601, NM(148), SITE(163792), t249602, uint32_t(2)); }); });
(void)({ const Value t249603 = x_97599; ({ const Value t249604[] = {X_97613, Y_97614, Value((num(r_97612) * s2_97601)), Value(((num(r_97612) * s2_97601) * 1.2)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249603, NM(142), SITE(163793), t249604, uint32_t(7)); }); });
}
} }
(void)({ const Value t249605 = x_97599; invoke(t249605, NM(143), SITE(163794), nullptr, uint32_t(0)); });
(void)({ const Value t249606 = TX(15531); set(x_97599, NM(49), t249606, SITE(163795)); t249606; });
(void)({ const Value t249607 = x_97599; invoke(t249607, NM(141), SITE(163796), nullptr, uint32_t(0)); });
{ double i_97615 = 0.0;
for (; (i_97615 < n3_97603); (i_97615 = (i_97615 + 1.0))) {
{
const Value t249609 = listOf(element(R3_97602, i_97615)); Value a2_97616 = element(t249609, 0.0); Value b_97617 = element(t249609, 1.0); Value r_97618 = element(t249609, 2.0); Value X_97619 = ({ Value t249610 = get(V3_97598, NM(0), SITE(163797)); add(t249610, Value((num(a2_97616) * num(get(V3_97598, NM(30), SITE(163798)))))); }); Value Y_97620 = ({ Value t249612 = ({ Value t249611 = get(V3_97598, NM(33), SITE(163799)); add(t249611, Value((num(b_97617) * num(get(V3_97598, NM(167), SITE(163800)))))); }); add(t249612, Value(((num(r_97618) * s2_97601) * 0.5))); });
(void)({ const Value t249613 = x_97599; ({ const Value t249614[] = {add(X_97619, Value(((num(r_97618) * s2_97601) * 0.62))), Y_97620}; invoke(t249613, NM(148), SITE(163801), t249614, uint32_t(2)); }); });
(void)({ const Value t249615 = x_97599; ({ const Value t249616[] = {X_97619, Y_97620, Value(((num(r_97618) * s2_97601) * 0.62)), Value(((num(r_97618) * s2_97601) * 0.45)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249615, NM(142), SITE(163802), t249616, uint32_t(7)); }); });
}
} }
(void)({ const Value t249617 = x_97599; invoke(t249617, NM(143), SITE(163803), nullptr, uint32_t(0)); });
{ Box* j_97621 = box(Value(0.0));
for (bool t249618 = false;; t249618 = true) { if (t249618) { j_97621 = box(j_97621->v); (j_97621->v = Value((num(j_97621->v) + 1.0)));
 } if (!({ Value t249619 = j_97621->v; less(t249619, Value((truthy(get(self, NM(429), SITE(163804))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t249620 = listOf(f48(T4_97600, Value(0.075), j_97621->v, Value(5.0))); Value u_97622 = element(t249620, 0.0); Value r_97623 = element(t249620, 1.0); double y_97624 = ((num(u_97622) * 1.15) - 0.06); double go4_97625 = ({ double t249622 = (y_97624 + (0.022 * std::sin(num(({ double t249621 = (num(u_97622) * 41.0); add(Value(t249621), j_97621->v); }))))); (t249622 + (0.012 * std::sin((num(u_97622) * 97.0)))); }); double q2_97627 = ((1.7 + (1.1 * num(({ const Value t249623[] = {Value(2.0)}; call(r_97623, undefined, t249623, uint32_t(1)); })))) * s2_97601);
{ double e_97629 = 0.0;
for (; (e_97629 < 7.0); (e_97629 = (e_97629 + 1.0))) {
{
double v0_97630 = (go4_97625 - (e_97629 * 0.032)); double v1_97631 = (v0_97630 - 0.032);
(void)({ const Value t249625 = glue({TX(15528), Value((0.24 * (1.0 - (e_97629 / 7.0)))), TX(76)}); set(x_97599, NM(140), t249625, SITE(163805)); t249625; });
(void)({ const double t249626 = ((q2_97627 * 0.7) * (1.0 - (e_97629 * 0.08))); set(x_97599, NM(144), Value(t249626), SITE(163806)); t249626; });
(void)({ const Value t249627 = x_97599; invoke(t249627, NM(141), SITE(163807), nullptr, uint32_t(0)); });
(void)({ const Value t249628 = x_97599; ({ const Value t249629[] = {f18405(v0_97630, V3_97598, r_97623, j_97621, s2_97601), ({ Value t249630 = get(V3_97598, NM(33), SITE(163808)); add(t249630, Value((v0_97630 * num(get(V3_97598, NM(167), SITE(163809)))))); })}; invoke(t249628, NM(148), SITE(163810), t249629, uint32_t(2)); }); });
(void)({ const Value t249631 = x_97599; ({ const Value t249632[] = {f18405(v1_97631, V3_97598, r_97623, j_97621, s2_97601), ({ Value t249633 = get(V3_97598, NM(33), SITE(163811)); add(t249633, Value((v1_97631 * num(get(V3_97598, NM(167), SITE(163812)))))); })}; invoke(t249631, NM(147), SITE(163813), t249632, uint32_t(2)); }); });
(void)({ const Value t249634 = x_97599; invoke(t249634, NM(145), SITE(163814), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t249635 = TX(15532); set(x_97599, NM(49), t249635, SITE(163815)); t249635; });
(void)({ const Value t249636 = x_97599; invoke(t249636, NM(141), SITE(163816), nullptr, uint32_t(0)); });
(void)({ const Value t249637 = x_97599; ({ const Value t249638[] = {f18405(go4_97625, V3_97598, r_97623, j_97621, s2_97601), ({ Value t249639 = get(V3_97598, NM(33), SITE(163817)); add(t249639, Value((go4_97625 * num(get(V3_97598, NM(167), SITE(163818)))))); }), Value(q2_97627), Value((q2_97627 * 1.5)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249637, NM(142), SITE(163819), t249638, uint32_t(7)); }); });
(void)({ const Value t249640 = x_97599; invoke(t249640, NM(143), SITE(163820), nullptr, uint32_t(0)); });
(void)({ const Value t249641 = TX(15533); set(x_97599, NM(49), t249641, SITE(163821)); t249641; });
(void)({ const Value t249642 = x_97599; invoke(t249642, NM(141), SITE(163822), nullptr, uint32_t(0)); });
(void)({ const Value t249643 = x_97599; ({ const Value t249644[] = {f18405(go4_97625, V3_97598, r_97623, j_97621, s2_97601), add(({ Value t249645 = get(V3_97598, NM(33), SITE(163823)); add(t249645, Value((go4_97625 * num(get(V3_97598, NM(167), SITE(163824)))))); }), Value((q2_97627 * 0.7))), Value((q2_97627 * 0.6)), Value((q2_97627 * 0.5)), Value(0.0), Value(0.0), G.TAU81_5022}; invoke(t249643, NM(142), SITE(163825), t249644, uint32_t(7)); }); });
(void)({ const Value t249646 = x_97599; invoke(t249646, NM(143), SITE(163826), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// spot 157316
Value w18420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97714 = c[0]; Value u_97715 = c[1]; Value v_97716 = c[2]; Value z_97717 = c[3]; 
const Value t249840 = self; needObject(t249840); Value L2_97718 = get(t249840, NM(154), SITE(163969)); Value k_97719 = get(L2_97718, NM(117), SITE(163970)); Value cx_97720 = element(get(L2_97718, NM(1039), SITE(163971)), n3_97714); double sh3_97721 = ({ double t249844 = ({ double t249843 = ({ double t249841 = G.F5_5028; (t249841 * ((num(get(self, NM(30), SITE(163972))) / 2.0) - num(cx_97720))); }); (t249843 / Jmax(60.0, ({ Value t249842 = get(L2_97718, NM(1038), SITE(163973)); (num(t249842) - num(get(L2_97718, NM(2440), SITE(163974)))); }))); }); (t249844 * num(get(L2_97718, NM(620), SITE(163975)))); });
return listed({add(cx_97720, Value((num(k_97719) * num(add(u_97715, Value((sh3_97721 * num(v_97716)))))))), Value(({ double t249847 = ({ Value t249845 = get(L2_97718, NM(1038), SITE(163976)); (num(t249845) - ((num(k_97719) * G.F5_5028) * num(v_97716))); }); (t249847 - ({ double t249846 = (num(z_97717) * num(k_97719)); (t249846 * G.UP2_5029); })); }))});
}
// rain 158373
Value w18579(const Call& c) { Globals& G = *now_; (void)c;     Value p_98324 = c[0]; Value t_98325 = c[1]; Value w_98326 = c[2]; Value h4_98327 = c[3]; Value n3_98328 = c[4]; Value t251276 = c[5]; if (t251276.undef()) t251276 = Value(0.0); Value seed2_98329 = t251276; 
Value x_98330 = get(p_98324, NM(0), SITE(164932));
(void)({ const Value t251277 = TX(15710); set(x_98330, NM(140), t251277, SITE(164933)); t251277; });
(void)({ const Value t251280 = ({ const Value t251278 = p_98324; ({ const Value t251279[] = {Value(0.011)}; invoke(t251278, NM(30), SITE(164934), t251279, uint32_t(1)); }); }); set(x_98330, NM(144), t251280, SITE(164935)); t251280; });
(void)({ const Value t251281 = x_98330; invoke(t251281, NM(141), SITE(164936), nullptr, uint32_t(0)); });
{ double i_98331 = 0.0;
for (; less(Value(i_98331), n3_98328, 0); (i_98331 = (i_98331 + 1.0))) {
{
const Value t251283 = listOf(f48(t_98325, Value(1.5), Value(i_98331), seed2_98329)); Value u_98332 = element(t251283, 0.0); Value r_98333 = element(t251283, 1.0); double a2_98334 = ({ Value t251285 = ({ const Value t251284[] = {Value(1.0)}; call(r_98333, undefined, t251284, uint32_t(1)); }); (num(t251285) * num(add(w_98326, Value(0.5)))); }); Value y_98335 = ({ const Value t251286[] = {add(h4_98327, Value(0.2)), Value(((-0.3) * num(({ const Value t251287[] = {Value(2.0)}; call(r_98333, undefined, t251287, uint32_t(1)); })))), u_98332}; call(G.mix38_5097, undefined, t251286, uint32_t(3)); });
(void)({ const Value t251288 = x_98330; ({ const Value t251289[] = {Value(a2_98334), y_98335}; invoke(t251288, NM(148), SITE(164937), t251289, uint32_t(2)); }); });
(void)({ const Value t251290 = x_98330; ({ const Value t251291[] = {Value((a2_98334 - 0.035)), ({ Value t251293 = add(y_98335, Value(0.17)); add(t251293, Value((0.08 * num(({ const Value t251292[] = {Value(3.0)}; call(r_98333, undefined, t251292, uint32_t(1)); }))))); })}; invoke(t251290, NM(147), SITE(164938), t251291, uint32_t(2)); }); });
}
} }
(void)({ const Value t251294 = x_98330; invoke(t251294, NM(145), SITE(164939), nullptr, uint32_t(0)); });
return undefined;
}
// board8 158491
Value w18598(const Call& c) { Globals& G = *now_; (void)c;     Value p_98436 = c[0]; Value w_98437 = c[1]; Value h4_98438 = c[2]; Value t251496 = c[3]; if (t251496.undef()) t251496 = Value(0.0); Value y_98439 = t251496; 
(void)({ const Value t251497 = p_98436; ({ const Value t251498[] = {Value((-0.05)), Value((num(y_98439) - 0.05)), add(w_98437, Value(0.1)), add(h4_98438, Value(0.1)), TX(15754), Value(0.0)}; invoke(t251497, NM(108), SITE(165005), t251498, uint32_t(6)); }); });
{ double i_98440 = 0.0;
for (; ({ double t251500 = (i_98440 * 0.19); less(Value(t251500), add(h4_98438, Value(0.1)), 0); }); (i_98440 = (i_98440 + 1.0))) {
{
(void)({ const Value t251501 = p_98436; ({ const Value t251502[] = {listed({listed({Value(0.0), add(y_98439, Value((i_98440 * 0.19)))}), listed({w_98437, add(y_98439, Value((i_98440 * 0.19)))})}), TX(15755), Value(0.004)}; invoke(t251501, NM(168), SITE(165006), t251502, uint32_t(3)); }); });
{ double n3_98441 = 0.0;
for (; (n3_98441 < 9.0); (n3_98441 = (n3_98441 + 1.0))) {
{
double a2_98442 = (num(({ const Value t251504[] = {Value(i_98440), Value(n3_98441)}; call(G.hash_29, undefined, t251504, uint32_t(2)); })) * num(w_98437)); Value b_98443 = ({ Value t251506 = add(add(y_98439, Value((i_98440 * 0.19))), Value(0.02)); add(t251506, Value((0.15 * num(({ const Value t251505[] = {Value(i_98440), Value(n3_98441), Value(2.0)}; call(G.hash_29, undefined, t251505, uint32_t(3)); }))))); });
(void)({ const Value t251507 = p_98436; ({ const Value t251508[] = {listed({listed({Value(a2_98442), b_98443}), listed({Value(((a2_98442 + 0.1) + (0.2 * num(({ const Value t251509[] = {Value(i_98440), Value(n3_98441), Value(3.0)}; call(G.hash_29, undefined, t251509, uint32_t(3)); }))))), add(b_98443, Value(0.004))})}), TX(15756), Value(0.0025)}; invoke(t251507, NM(168), SITE(165007), t251508, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// back 158554
Value w18606(const Call& c) { Globals& G = *now_; (void)c;     Value p_98481 = c[0]; Value w_98482 = c[1]; Value h4_98483 = c[2]; 
(void)({ const Value t251583[] = {p_98481, w_98482, h4_98483, TX(15769), TX(15770)}; call(G.night9_5114, undefined, t251583, uint32_t(5)); });
{ double i_98484 = 0.0;
for (; (i_98484 < 16.0); (i_98484 = (i_98484 + 1.0))) {
(void)({ const Value t251585 = p_98481; ({ const Value t251586[] = {Value((i_98484 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t251587[] = {Value(1.0), Value(i_98484)}; call(G.hash_29, undefined, t251587, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t251588[] = {Value(2.0), Value(i_98484)}; call(G.hash_29, undefined, t251588, uint32_t(2)); }))))), TX(15771), Value(0.0)}; invoke(t251585, NM(94), SITE(165047), t251586, uint32_t(5)); }); });
} }
{ double i_98485 = 0.0;
for (; (i_98485 < 9.0); (i_98485 = (i_98485 + 1.0))) {
(void)({ const Value t251590 = p_98481; ({ const Value t251591[] = {Value(({ double t251593 = (0.6 + (i_98485 * 1.2)); (t251593 + (0.5 * num(({ const Value t251592[] = {Value(3.0), Value(i_98485)}; call(G.hash_29, undefined, t251592, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t251594[] = {Value(4.0), Value(i_98485)}; call(G.hash_29, undefined, t251594, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_98485, 3.0)) ? TX(3854) : TX(15772)), Value(0.0)}; invoke(t251590, NM(108), SITE(165048), t251591, uint32_t(6)); }); });
} }
(void)({ const Value t251595 = p_98481; ({ const Value t251596[] = {Value((-0.1)), Value(0.3), add(w_98482, Value(0.2)), Value(0.32), TX(15773), Value(0.0)}; invoke(t251595, NM(108), SITE(165049), t251596, uint32_t(6)); }); });
(void)({ const Value t251597[] = {p_98481, w_98482, TX(15774), Value(0.34)}; call(G.tarmac2_5116, undefined, t251597, uint32_t(4)); });
(void)({ const Value t251598 = p_98481; ({ const Value t251599[] = {Value((-0.1)), Value(0.3), add(w_98482, Value(0.2)), Value(0.025), TX(3447), Value(0.0)}; invoke(t251598, NM(108), SITE(165050), t251599, uint32_t(6)); }); });
{ double a2_98486 = 0.3;
for (; less(Value(a2_98486), w_98482, 0); (void)(a2_98486 = (a2_98486 + 1.35))) {
(void)({ const Value t251601 = p_98481; ({ const Value t251602[] = {Value(a2_98486), Value(0.34), Value(0.07), Value(0.44), TX(15775)}; invoke(t251601, NM(108), SITE(165051), t251602, uint32_t(5)); }); });
} }
(void)({ const Value t251603 = p_98481; ({ const Value t251604[] = {Value((-0.1)), Value(0.62), add(w_98482, Value(0.2)), Value(0.17), ({ const Value t251605 = p_98481; ({ const Value t251606[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(15775)}), listed({Value(0.5), TX(4052)}), listed({Value(1.0), TX(1607)})}; invoke(t251605, NM(201), SITE(165052), t251606, uint32_t(7)); }); })}; invoke(t251603, NM(108), SITE(165053), t251604, uint32_t(5)); }); });
(void)({ const Value t251607 = p_98481; ({ const Value t251608[] = {Value((-0.1)), Value(0.695), add(w_98482, Value(0.2)), Value(0.02), TX(1618), Value(0.0)}; invoke(t251607, NM(108), SITE(165054), t251608, uint32_t(6)); }); });
(void)({ const Value t251609 = p_98481; ({ const Value t251610[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(3908)}; invoke(t251609, NM(108), SITE(165055), t251610, uint32_t(5)); }); });
(void)({ const Value t251611 = p_98481; ({ const Value t251612[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(3908)}; invoke(t251611, NM(108), SITE(165056), t251612, uint32_t(5)); }); });
(void)({ const Value t251613 = p_98481; ({ const Value t251614[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(15776), G.INK21_5095, Value(0.04)}; invoke(t251613, NM(108), SITE(165057), t251614, uint32_t(7)); }); });
(void)({ const Value t251615 = p_98481; ({ const Value t251616[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(3911), Value(0.03), Value(0.02)}; invoke(t251615, NM(108), SITE(165058), t251616, uint32_t(8)); }); });
(void)({ const Value t251617 = p_98481; ({ const Value t251618[] = {TX(15777), Value(0.8), Value(1.6), Value(0.3), TX(15778)}; invoke(t251617, NM(104), SITE(165059), t251618, uint32_t(5)); }); });
return undefined;
}
// before 159057
Value w18686(const Call& c) { (void)c;     Value q2_98686 = c[0]; 
return made(SHAPE(2568), {Value(10.2), Value(9.0), listed({TX(3112), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4144), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4149), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6259), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18687, "live", 2, {q2_98686}, 2))});
}
// function 159778
Value w18819(const Call& c) { Globals& G = *now_; (void)c;     Value l_99006 = c[0]; 
return ({ const Value t253135 = l_99006; !truthy(t253135) ? t253135 : ({ const Value t253134[] = {l_99006}; call(G.useHorns2_4441, undefined, t253134, uint32_t(1)); }); });
}
// frame 160115
Value w18859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99075 = c[0]; 
if (truthy(get(get(self, NM(298), SITE(166281)), NM(931), SITE(166282)))) {
return undefined;
}
if (truthy(get(get(self, NM(489), SITE(166283)), NM(81), SITE(166284)))) {
(void)({ const Value t253576 = get(self, NM(489), SITE(166285)); ({ const Value t253577[] = {dt_99075}; invoke(t253576, NM(238), SITE(166286), t253577, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(64), SITE(166287)))) {
(void)({ const Value t253578 = get(self, NM(3825), SITE(166288)); ({ const Value t253579[] = {dt_99075}; invoke(t253578, NM(238), SITE(166289), t253579, uint32_t(1)); }); });
} else {
{
(void)({ const Value t253580 = get(self, NM(3823), SITE(166290)); ({ const Value t253581[] = {dt_99075}; invoke(t253580, NM(238), SITE(166291), t253581, uint32_t(1)); }); });
(void)({ const Value t253582 = get(self, NM(65), SITE(166292)); ({ const Value t253583[] = {dt_99075}; invoke(t253582, NM(238), SITE(166293), t253583, uint32_t(1)); }); });
if (truthy(({ const Value t253584 = get(get(self, NM(3823), SITE(166294)), NM(903), SITE(166295)); !truthy(t253584) ? t253584 : get(get(get(self, NM(3823), SITE(166296)), NM(212), SITE(166297)), NM(1781), SITE(166298)); }))) {
(void)({ const Value t253585 = get(self, NM(919), SITE(166299)); invoke(t253585, NM(479), SITE(166300), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t253586 = get(self, NM(919), SITE(166301)); ({ const Value t253587[] = {dt_99075}; invoke(t253586, NM(238), SITE(166302), t253587, uint32_t(1)); }); });
}
(void)({ const Value t253588 = get(self, NM(337), SITE(166303)); ({ const Value t253589[] = {dt_99075}; invoke(t253588, NM(238), SITE(166304), t253589, uint32_t(1)); }); });
}
}
}
return undefined;
}
// steps 160274
Value w18936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_99238 = c[0]; 
Value c2_99239 = ({ const Value t254105 = ({ Value t254102; t254102 = ({ const Value t254103 = get(self, NM(3339), SITE(166816)); const Value t254104 = get(t254103, NM(3812), SITE(166817)); if (t254104.none()) goto L254101; call(t254104, t254103, nullptr, uint32_t(0)); }); L254101: t254102; }); truthy(t254105) ? t254105 : Value(object()); }); Value keys3_99240 = get(c2_99239, NM(421), SITE(166818)); Value k_99241 = (truthy(keys3_99240) ? Value(function(w18937, "", 1, {keys3_99240}, 2)) : Value(function(w18938, "", 0, {}, 2))); bool pro2_99242 = equal(get(r_99238, NM(229), SITE(166819)), TX(3113)); bool shift_99243 = less(get(c2_99239, NM(212), SITE(166820)), Value(0.0), 1); Value l_99244 = listed({listed({TX(13536), glue({TX(16132), ({ const Value t254106[] = {TX(13536)}; call(k_99241, undefined, t254106, uint32_t(1)); }), TX(16133)})}), listed({TX(23), glue({TX(16134), ({ const Value t254107[] = {TX(4528)}; call(k_99241, undefined, t254107, uint32_t(1)); }), TX(16135), ({ const Value t254108[] = {TX(4456)}; call(k_99241, undefined, t254108, uint32_t(1)); }), TX(16136), (equal(get(c2_99239, NM(212), SITE(166821)), Value(2.0)) ? glue({TX(16137), ({ const Value t254109[] = {TX(780)}; call(k_99241, undefined, t254109, uint32_t(1)); }), TX(2645)}) : TX(26))})}), listed({TX(13524), glue({TX(16138), (pro2_99242 ? TX(16139) : TX(16140)), TX(16141)})}), listed({TX(2408), glue({(shift_99243 ? glue({TX(16142), ({ const Value t254110[] = {TX(780)}; call(k_99241, undefined, t254110, uint32_t(1)); }), TX(16143)}) : TX(26)), TX(16144)})})});
return glue({TX(16145), ({ const Value t254113 = ({ const Value t254111 = l_99244; ({ const Value t254112[] = {Value(function(w18939, "", 1, {keys3_99240, c2_99239, Value(shift_99243), self}, 2))}; invoke(t254111, NM(41), SITE(166822), t254112, uint32_t(1)); }); }); ({ const Value t254114[] = {TX(26)}; invoke(t254113, NM(42), SITE(166823), t254114, uint32_t(1)); }); }), TX(4426)});
}
// gained 160294
Value w18944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99268 = c[0]; 
Value p_99269 = get(get(self, NM(64), SITE(166852)), NM(1935), SITE(166853)); Value m3_99270 = ({ const Value t254149 = get(p_99269, NM(1949), SITE(166854)); truthy(t254149) ? t254149 : Value(array()); });
if (!truthy(lengthOf(m3_99270, SITE(166855)))) {
return listed({TX(26), get(v_99268, NM(1882), SITE(166856))});
}
bool all6_99271 = ({ Value t254151 = lengthOf(({ const Value t254150[] = {m3_99270}; call(G.slipsOf_5067, undefined, t254150, uint32_t(1)); }), SITE(166857)); equal(t254151, lengthOf(m3_99270, SITE(166858))); }); Value own8_99272 = ({ const Value t254152[] = {({ const Value t254153 = m3_99270; ({ const Value t254154[] = {Value(function(w18945, "", 1, {}, 2))}; invoke(t254153, NM(41), SITE(166859), t254154, uint32_t(1)); }); })}; construct(global(NM(433), SITE(166860)), t254152, uint32_t(1)); });
return listed({({ const Value t254155 = self; ({ const Value t254156[] = {glue({TX(16166), get(get(self, NM(64), SITE(166861)), NM(374), SITE(166862)), TX(190), get(get(self, NM(64), SITE(166863)), NM(1826), SITE(166864)), TX(190), get(get(self, NM(64), SITE(166865)), NM(86), SITE(166866)), TX(190), get(p_99269, NM(18), SITE(166867)), TX(190), lengthOf(get(get(self, NM(64), SITE(166868)), NM(1936), SITE(166869)), SITE(166870))}), m3_99270}; invoke(t254155, NM(849), SITE(166871), t254156, uint32_t(2)); }); }), (all6_99271 ? ({ const Value t254157 = get(v_99268, NM(1882), SITE(166872)); ({ const Value t254158[] = {Value(function(w18946, "", 1, {own8_99272}, 2))}; invoke(t254157, NM(4), SITE(166873), t254158, uint32_t(1)); }); }) : get(v_99268, NM(1882), SITE(166874)))});
}
// mutedHere 160618
Value w19011(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5175, NM(296), SITE(167298)), TX(185)) && !truthy(get(G.S36_5175, NM(2229), SITE(167299)))));
}
// upDown 161152
Value w19043(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t254886 = true; set(G.S36_5175, NM(1685), Value(t254886), SITE(167576)); t254886; });
if (truthy(({ const Value t254887 = call(G.pro_5227, undefined, nullptr, uint32_t(0)); !truthy(t254887) ? t254887 : Value(less(get(get(G.host3_5156, NM(919), SITE(167577)), NM(57), SITE(167578)), Value(0.0), 3)); }))) {
{
(void)({ const double t254888 = 1.0; set(G.S36_5175, NM(1845), Value(t254888), SITE(167579)); t254888; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
} else {
(void)({ const Value t254889 = G.host3_5156; ({ const Value t254890[] = {TX(4568), made(SHAPE(58), {Value(1.0)})}; invoke(t254889, NM(2207), SITE(167580), t254890, uint32_t(2)); }); });
}
return undefined;
}
// function 161690
Value w19161(const Call& c) { (void)c;     Value k_99530 = c[0]; 
return element(k_99530, 1.0);
}
// function 162021
Value w19239(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5342 = Value(0.0));
if (truthy(({ const Value t255955 = G.sheet8_5305; !truthy(t255955) ? t255955 : Value(!equal(G.sheet8_5305, TX(4463))); }))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// tour 162233
Value w19272(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5348;
}
// function 162380
Value w19318(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t256201 = equal(get(G.S36_5175, NM(1000), SITE(168777)), TX(2631)); !t256201 ? Value(t256201) : call(G.togDemo_5295, undefined, nullptr, uint32_t(0)); });
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f16, "tune.js:8 shiftPoints"},
{(const void*)f179, "germanchurches.js:49 h4"},
{(const void*)w212, "alpsview.js:109 function"},
{(const void*)f239, "germanyland.js:84 dim10"}, {(const void*)w239, "germanyland.js:84 dim10"},
{(const void*)f242, "germanyland.js:84 Yb"}, {(const void*)w242, "germanyland.js:84 Yb"},
{(const void*)w251, "germanyland.js:119 function"},
{(const void*)w265, "road.js:10 function"},
{(const void*)f331, "road.js:26 journey"},
{(const void*)f454, "roadcars.js:137 pool4"},
{(const void*)f470, "roadlife.js:24 sketch"}, {(const void*)w470, "roadlife.js:24 sketch"},
{(const void*)f479, "massif.js:23 lit6"},
{(const void*)f499, "figure.js:153 bone0"},
{(const void*)w532, "figure.js:192 corn"},
{(const void*)f657, "fauna.js:287 wing3"},
{(const void*)w693, "wildkin.js:132 g"},
{(const void*)w724, "stationroom.js:15 function"},
{(const void*)w737, "stationroom.js:83 function"},
{(const void*)f760, "roadstop.js:22 slab2"}, {(const void*)w760, "roadstop.js:22 slab2"},
{(const void*)f806, "restplace.js:34 r"}, {(const void*)w806, "restplace.js:34 r"},
{(const void*)w896, "stationlocal.js:71 function"},
{(const void*)w942, "stationlocal.js:109 function"},
{(const void*)w1017, "stationlocal.js:147 function"},
{(const void*)g1032, "stationlocal.js:159 function"}, {(const void*)w1032, "stationlocal.js:159 function"},
{(const void*)g1162, "stationwild.js:57 function"}, {(const void*)w1162, "stationwild.js:57 function"},
{(const void*)w1172, "stationwild.js:61 function"},
{(const void*)g1178, "stationwild.js:62 function"}, {(const void*)w1178, "stationwild.js:62 function"},
{(const void*)w1190, "stationwild.js:64 function"},
{(const void*)g1270, "stationrest.js:73 function"}, {(const void*)w1270, "stationrest.js:73 function"},
{(const void*)f1427, "stationway.js:30 at14"},
{(const void*)w1432, "stationway.js:51 ahead"},
{(const void*)f1632, "carart.js:1419 disc"},
{(const void*)f1638, "carart.js:1445 wheels2"},
{(const void*)w1644, "carart.js:1458 function"},
{(const void*)w1663, "cloudpaint.js:202 tint3"},
{(const void*)f1728, "shopwrecks.js:35 cyl2"},
{(const void*)w1746, "roadcut.js:18 function"},
{(const void*)w1761, "roadcut.js:39 function"},
{(const void*)f1946, "roadview.js:319 drifts"},
{(const void*)f1954, "roadview.js:328 hi"},
{(const void*)f1995, "roadview.js:410 step4"},
{(const void*)f2020, "roadview.js:431 red"}, {(const void*)w2020, "roadview.js:431 red"},
{(const void*)f2041, "roadview.js:483 pt"},
{(const void*)f2057, "roadview.js:512 jag"},
{(const void*)w2220, "roadview.js:274 little"},
{(const void*)w2221, "roadview.js:274 laneSign"},
{(const void*)w2244, "roadview.js:560 function"},
{(const void*)f2247, "roadview.js:609 hot3"}, {(const void*)w2247, "roadview.js:609 hot3"},
{(const void*)f2303, "alpsland.js:64 fronts3"}, {(const void*)w2303, "alpsland.js:64 fronts3"},
{(const void*)f2342, "nevadaview.js:112 at14"},
{(const void*)w2382, "nevadaland.js:41 function"},
{(const void*)w2425, "nevadaland.js:125 function"},
{(const void*)w2541, "africalittles.js:106 function"},
{(const void*)w2587, "stalls.js:37 sunshade"},
{(const void*)f2600, "africamarket.js:64 word3"},
{(const void*)w2703, "asiaplaces.js:51 function"},
{(const void*)w2750, "asiaplaces.js:140 function"},
{(const void*)f2754, "africaplaces.js:36 ring5"},
{(const void*)w2855, "floridaview.js:343 function"},
{(const void*)w3042, "mooncity.js:128 function"},
{(const void*)f3050, "mooncity.js:133 sparks"},
{(const void*)f3095, "mooncity.js:192 G15"},
{(const void*)f3122, "mooncity.js:231 edge4"},
{(const void*)w3149, "moonsky.js:16 function"},
{(const void*)f3186, "moonlockview.js:86 section"},
{(const void*)w3199, "moonlockview.js:101 function"},
{(const void*)f3236, "dreamview.js:29 over15"}, {(const void*)w3236, "dreamview.js:29 over15"},
{(const void*)f3246, "dreamview.js:49 r"},
{(const void*)f3298, "japankit.js:152 tea"},
{(const void*)w3354, "japantokyo.js:100 function"},
{(const void*)f3383, "japantokyo.js:145 screen2"},
{(const void*)w3558, "mould.js:15 quadraticCurveTo"},
{(const void*)w3625, "gallery.js:17 function"},
{(const void*)f3780, "form3.js:62 clear2"},
{(const void*)w3922, "houses.js:34 sheet"},
{(const void*)f3938, "lineup.js:20 at14"},
{(const void*)f3973, "meet.js:58 p"},
{(const void*)f4251, "solid.js:86 quad2"},
{(const void*)w4274, "solid.js:117 function"},
{(const void*)w4316, "traffic.js:51 function"},
{(const void*)f4355, "traffic.js:521 fend"},
{(const void*)f4378, "fleet.js:7 build6"},
{(const void*)f4497, "radio.js:22 order3"},
{(const void*)w4557, "builder.js:111 function"},
{(const void*)f4561, "builder.js:116 plan8"},
{(const void*)f4599, "builder.js:35 buildable"},
{(const void*)w4656, "career.js:75 function"},
{(const void*)f4671, "career.js:249 R3"},
{(const void*)w4717, "career.js:389 function"},
{(const void*)f4723, "career.js:399 offer"},
{(const void*)w4753, "career.js:645 function"},
{(const void*)w4805, "career.js:786 function"},
{(const void*)w4912, "shoprudy.js:31 function"},
{(const void*)w5011, "shopunder.js:47 function"},
{(const void*)w5013, "shopunder.js:49 function"},
{(const void*)f5283, "shopshed.js:197 stops"}, {(const void*)w5283, "shopshed.js:197 stops"},
{(const void*)w5393, "shopshed.js:301 function"},
{(const void*)w5430, "shopacts.js:31 function"},
{(const void*)w5471, "shopacts.js:84 function"},
{(const void*)w5495, "shopacts.js:131 at"},
{(const void*)f5566, "shopdeal.js:95 sold"},
{(const void*)f5711, "main.js:465 text"},
{(const void*)f5713, "main.js:476 free3"},
{(const void*)w5731, "shim.js:2 function"},
{(const void*)w5736, "report.js:7 mid"},
{(const void*)w5746, "report.js:17 function"},
{(const void*)w5760, "report.js:27 start"},
{(const void*)w5882, "draw.js:53 chip"},
{(const void*)w5919, "draw.js:159 constructor"},
{(const void*)w6085, "dials2.js:281 function"},
{(const void*)w6123, "dials2.js:369 live"},
{(const void*)w6134, "dials2.js:392 function"},
{(const void*)w6220, "dials.js:128 back"},
{(const void*)w6391, "dials.js:434 unit"},
{(const void*)w6473, "form.js:42 clip"},
{(const void*)f6494, "water.js:52 r"},
{(const void*)w6527, "germanyview.js:29 function"},
{(const void*)w6562, "germanyview.js:100 function"},
{(const void*)w6632, "germanydom.js:58 squares"},
{(const void*)w6709, "alpsview.js:79 function"},
{(const void*)w6792, "germanysights.js:64 bigbridge"},
{(const void*)w6841, "germanysights.js:149 function"},
{(const void*)w6965, "germanylittles.js:10 bed"},
{(const void*)w7081, "roadcars.js:23 function"},
{(const void*)w7085, "roadcars.js:68 farm"},
{(const void*)w7142, "roadfast.js:14 taken"},
{(const void*)w7183, "roadfast.js:82 function"},
{(const void*)w7406, "figure.js:55 twist"},
{(const void*)w7509, "fauna.js:118 function"},
{(const void*)w7558, "roadside.js:29 ground"},
{(const void*)w7732, "restplace.js:30 mix32"},
{(const void*)w7768, "stationlocal.js:37 function"},
{(const void*)f7846, "stationplays.js:99 heard"},
{(const void*)g7858, "stationplays.js:106 function"}, {(const void*)w7858, "stationplays.js:106 function"},
{(const void*)w7859, "stationplays.js:106 function"},
{(const void*)w7988, "stationlife.js:146 outside"},
{(const void*)w8006, "stationlife.js:171 function"},
{(const void*)w8095, "stationlife.js:255 parasol"},
{(const void*)w8104, "stationlife.js:256 basin"},
{(const void*)w8144, "roadsky.js:42 function"},
{(const void*)w8147, "roadsky.js:51 function"},
{(const void*)w8164, "africabeasts.js:81 foot2"},
{(const void*)w8200, "carlines.js:69 lineTo"},
{(const void*)w8204, "carlines.js:71 closePath"},
{(const void*)w8217, "paint.js:69 function"},
{(const void*)w8499, "cloudpaint.js:94 calm"},
{(const void*)w8610, "wild.js:14 when"},
{(const void*)w8635, "wild.js:66 bin"},
{(const void*)w9087, "alpssights.js:29 villa"},
{(const void*)w9100, "alpssights.js:46 cograil"},
{(const void*)w9151, "alpsvillage.js:16 over5"},
{(const void*)f9177, "alpsvillage.js:67 z"},
{(const void*)w9338, "alps.js:65 function"},
{(const void*)w9430, "nevadaview.js:224 function"},
{(const void*)f9449, "nevadaview.js:251 d"},
{(const void*)w9471, "nevadaview.js:273 cowboy"},
{(const void*)w9579, "nevadaland.js:144 function"},
{(const void*)w9693, "nevadasights.js:66 volcano"},
{(const void*)w9811, "nevadalittles.js:35 streamliner"},
{(const void*)w9927, "nevadalittles.js:181 oldtractors"},
{(const void*)w10017, "nevada.js:92 function"},
{(const void*)w10030, "africaplants.js:16 thorn"},
{(const void*)f10050, "africaplants.js:29 h4"},
{(const void*)w10065, "africaplants.js:32 jacaranda"},
{(const void*)w10083, "africahouses.js:10 floor5"},
{(const void*)w10089, "africahouses.js:40 panes3"},
{(const void*)w10157, "africalittles.js:63 busstop"},
{(const void*)w10183, "africalittles.js:83 function"},
{(const void*)w10292, "africaview.js:157 function"},
{(const void*)w10332, "africamarket.js:7 tuft2"},
{(const void*)w10392, "africamarket.js:78 r"},
{(const void*)f10404, "asiaview.js:11 Y"}, {(const void*)w10404, "asiaview.js:11 Y"},
{(const void*)w10590, "asiaplaces.js:142 function"},
{(const void*)w10599, "asiaplaces.js:164 function"},
{(const void*)w10614, "asiaplaces.js:179 fumaroles"},
{(const void*)w10627, "asiaplaces.js:193 function"},
{(const void*)f10634, "asiaplaces.js:199 step4"},
{(const void*)w10709, "africaplaces.js:120 beachhuts"},
{(const void*)w10859, "africa.js:139 snowline"},
{(const void*)w11014, "floridaview.js:31 royal"},
{(const void*)w11063, "floridaview.js:171 reeflight"},
{(const void*)w11128, "floridaview.js:245 function"},
{(const void*)w11160, "floridaview.js:280 pickers"},
{(const void*)w11262, "floridaplaces.js:192 function"},
{(const void*)w11374, "floridacity.js:9 free"},
{(const void*)w11383, "floridacity.js:25 shade"},
{(const void*)w11399, "floridacity.js:58 regions8"},
{(const void*)w11463, "florida.js:154 function"},
{(const void*)w11481, "moonlock.js:29 stateOf"},
{(const void*)w11487, "moonplace.js:12 function"},
{(const void*)w11489, "moonplace.js:16 glass"},
{(const void*)w11494, "moonplace.js:27 domeAt"},
{(const void*)w11552, "moonstamp.js:74 hall"},
{(const void*)f11556, "moonstamp.js:78 r"},
{(const void*)w11562, "moontown.js:9 function"},
{(const void*)w11764, "moonlockview.js:60 hexa"},
{(const void*)w11884, "dreamview.js:111 shuttlepad"},
{(const void*)w11988, "japankit.js:82 chochin"},
{(const void*)w11994, "japankit.js:89 sugi"},
{(const void*)w12012, "japankit.js:105 function"},
{(const void*)w12151, "japanplaces.js:59 rockpair"},
{(const void*)w12402, "track.js:9 true"},
{(const void*)w12455, "stamps.js:70 function"},
{(const void*)w12559, "sites.js:50 horn"},
{(const void*)w12570, "sites.js:66 plastic"},
{(const void*)w12572, "sites.js:69 bars"},
{(const void*)w12696, "moon.js:50 function"},
{(const void*)w12729, "moon.js:70 function"},
{(const void*)w12993, "lineup.js:5 mix7"},
{(const void*)w13040, "skyline.js:5 japan"},
{(const void*)w13132, "scene.js:91 function"},
{(const void*)w13138, "scene.js:92 function"},
{(const void*)w13197, "scene.js:144 col"},
{(const void*)w13287, "scene.js:251 back3"},
{(const void*)w13351, "pen.js:13 mixc9"},
{(const void*)w13507, "traffic.js:250 nose"},
{(const void*)w13560, "traffic.js:316 function"},
{(const void*)w13672, "traffic.js:515 lid"},
{(const void*)w13757, "traffic.js:658 back"},
{(const void*)w13770, "traffic.js:669 face"},
{(const void*)w13791, "eight.js:15 hull4"},
{(const void*)w13830, "eight.js:423 bonnet"},
{(const void*)f13948, "young.js:591 w"},
{(const void*)w13960, "young.js:678 dash"},
{(const void*)w14000, "street.js:197 bonnet"},
{(const void*)w14018, "street.js:340 front"},
{(const void*)w14020, "street.js:357 dash"},
{(const void*)w14058, "icons.js:25 vent4"},
{(const void*)w14068, "icons.js:102 bonnet"},
{(const void*)w14147, "cars3.js:198 bonnet"},
{(const void*)w14152, "cars3.js:237 front"},
{(const void*)w14219, "cars2.js:429 dash"},
{(const void*)w14285, "hoods.js:67 draw"},
{(const void*)w14419, "mirror.js:21 tidy"},
{(const void*)w14423, "mirror.js:23 clear"},
{(const void*)w14444, "herd.js:6 beat"},
{(const void*)w14456, "herd.js:25 function"},
{(const void*)w14490, "moonview.js:61 function"},
{(const void*)f14497, "moonview.js:77 V3"},
{(const void*)w14574, "fall.js:33 ball"},
{(const void*)w14652, "view.js:120 function"},
{(const void*)w14720, "clocks.js:211 function"},
{(const void*)w14745, "clocks.js:256 depth"},
{(const void*)w14795, "room.js:36 function"},
{(const void*)w14822, "young.js:2 speaker"},
{(const void*)w14828, "young.js:33 door"},
{(const void*)w14838, "street.js:17 door"},
{(const void*)w15117, "scene.js:556 wreck"},
{(const void*)w15122, "scene.js:584 opening"},
{(const void*)f15148, "scene.js:633 Y"},
{(const void*)w15228, "ride.js:48 function"},
{(const void*)w15229, "ride.js:50 free"},
{(const void*)w15265, "strip.js:66 floor"},
{(const void*)w15278, "order.js:4 function"},
{(const void*)w15411, "crowd.js:154 function"},
{(const void*)w15432, "crowd.js:227 function"},
{(const void*)w15863, "surround.js:185 sees"},
{(const void*)w15912, "surround.js:252 function"},
{(const void*)w15915, "surround.js:253 do"},
{(const void*)w15972, "station.js:98 function"},
{(const void*)f16015, "station.js:162 F6"},
{(const void*)w16115, "announcer.js:65 function"},
{(const void*)f16153, "stage.js:45 go4"},
{(const void*)w16169, "stage.js:81 room"},
{(const void*)f16171, "stage.js:82 foot7"}, {(const void*)w16171, "stage.js:82 foot7"},
{(const void*)w16224, "venue.js:27 function"},
{(const void*)w16274, "venue.js:98 function"},
{(const void*)w16305, "roaddock.js:22 function"},
{(const void*)f16309, "roaddock.js:45 to"},
{(const void*)f16471, "pad.js:59 on13"},
{(const void*)w16530, "career.js:161 low6"},
{(const void*)w16768, "career.js:556 function"},
{(const void*)w16794, "career.js:592 between"},
{(const void*)w16810, "career.js:604 hopeless"},
{(const void*)w16823, "career.js:627 riskOf"},
{(const void*)w16834, "career.js:678 function"},
{(const void*)w16898, "career.js:926 function"},
{(const void*)w17067, "shopyard.js:4 function"},
{(const void*)w17135, "shopcar.js:40 function"},
{(const void*)w17203, "shopollie.js:1 covered"},
{(const void*)w17216, "shopollie.js:1 state"},
{(const void*)w17258, "shopollie.js:77 cups"},
{(const void*)w17364, "shopollie.js:183 function"},
{(const void*)w17419, "shopdrive.js:1 PLACES"},
{(const void*)w17644, "shopshed.js:57 function"},
{(const void*)w17764, "shopacts.js:169 function"},
{(const void*)w17787, "shoplife.js:21 function"},
{(const void*)w17840, "shoplife.js:36 at"},
{(const void*)w17920, "shopvoice.js:41 function"},
{(const void*)w18077, "shop.js:110 extras"},
{(const void*)w18403, "firstevening.js:135 glass"},
{(const void*)w18420, "firstevening.js:160 spot"},
{(const void*)w18579, "weekcard.js:28 rain"},
{(const void*)w18598, "weekcard.js:51 board8"},
{(const void*)w18606, "weekcard.js:62 back"},
{(const void*)w18686, "weekcard.js:125 before"},
{(const void*)w18819, "careerview.js:68 function"},
{(const void*)w18859, "careerview.js:133 frame"},
{(const void*)w18936, "careerview.js:206 steps"},
{(const void*)w18944, "careerview.js:225 gained"},
{(const void*)w19011, "main.js:90 mutedHere"},
{(const void*)w19043, "main.js:217 upDown"},
{(const void*)w19161, "main.js:315 function"},
{(const void*)w19239, "main.js:380 function"},
{(const void*)w19272, "main.js:419 tour"},
{(const void*)w19318, "main.js:442 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
