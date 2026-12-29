#include "game.hpp"
// light 7791
Value f60(Value cast2_6608, Value most_6609) { 
double k_6610 = Jmin(1.0, (num(most_6609) / num(get(cast2_6608, NM(11), SITE(416))))); double x_6611 = (num(get(cast2_6608, NM(0), SITE(417))) * k_6610); double z_6612 = (num(get(cast2_6608, NM(74), SITE(418))) * k_6610); double l_6613 = ({ const double t527 = Jhypot(x_6611, z_6612); truthy(t527) ? t527 : 1.0; });
return made(SHAPE(12), {Value(x_6611), Value(z_6612), Value(l_6613), Value(((-z_6612) / l_6613)), Value((x_6611 / l_6613)), Value(((Jround((std::atan2(x_6611, z_6612) * 20.0)) * 1000.0) + Jround((l_6613 * 4.0))))});
}
// onto 8890
Value f133(Value x_7235, Value f3_7236) { Globals& G = *now_; 
if (!truthy(G.c_276)) {
return call(f3_7236, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1541 = equal(get(G.c_276, NM(278), SITE(1010)), Value(true)); !t1541 ? Value(t1541) : get(x_7235, NM(278), SITE(1011)); }))) {
{
Value was2_7240 = G.c_276;
(void)(G.c_276 = x_7235);
(void)({ const Value t1542 = global(NM(282), SITE(1012)); ({ const Value t1543[] = {x_7235}; invoke(t1542, NM(283), SITE(1013), t1543, uint32_t(1)); }); });
{ Finally fin_1544([&] {
(void)({ const Value t1545 = global(NM(282), SITE(1014)); ({ const Value t1546[] = {x_7235}; invoke(t1545, NM(82), SITE(1015), t1546, uint32_t(1)); }); });
(void)(G.c_276 = was2_7240);
});
{
return call(f3_7236, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
(void)(G.has_289 = false);
Value was_7237 = G.c_276; Value q2_7238 = listed({G.x0_277, G.y0_278, G.x1_279, G.y1_280, G.kx_284, G.ky_285}); Value l_7239 = ({ const Value t1547 = G.stack_286; ({ const Value t1548[] = {Value(0.0)}; invoke(t1547, NM(284), SITE(1016), t1548, uint32_t(1)); }); });
for (Walk t1549(G.NAMES_275); t1549.next();) { Value k_7241 = t1549.now();
(void)({ const Value t1550 = element(G.OWN2_306, k_7241); put(x_7235, k_7241, t1550); t1550; });
}
(void)(G.c_276 = x_7235);
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)(G.kx_284 = (G.ky_285 = Value(1.0)));
{ Finally fin_1551([&] {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
(void)(G.has_289 = false);
for (Walk t1552(G.NAMES_275); t1552.next();) { Value k_7242 = t1552.now();
(void)eraseAt(x_7235, k_7242);
}
(void)(G.c_276 = was_7237);
(void)({ const Value t1553 = q2_7238; const Value t1554 = listOf(t1553); G.x0_277 = element(t1554, 0.0); G.y0_278 = element(t1554, 1.0); G.x1_279 = element(t1554, 2.0); G.y1_280 = element(t1554, 3.0); G.kx_284 = element(t1554, 4.0); G.ky_285 = element(t1554, 5.0); t1553; });
(void)({ const double t1555 = 0.0; set(G.stack_286, NM(7), Value(t1555), SITE(1017)); t1555; });
(void)({ const Value t1556 = G.stack_286; ({ Arr* t1557 = array(1); spread(t1557, l_7239); const Value t1557r = invoke(t1556, NM(5), SITE(1018), t1557->a, uint32_t(t1557->n)); keep(t1557); t1557r; }); });
});
{
return call(f3_7236, undefined, nullptr, uint32_t(0));
}
}
}
// function 9827
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7538 = c.fn->held_()[0];  Value p_7572 = c[0]; Value e_7573 = c[1]; 
return ({ const Value t2159 = c2_7538; const Value t2160 = element(t2159, (truthy(e_7573) ? TX(87) : TX(88))); ({ const Value t2161[] = {({ const Value t2162[] = {element(p_7572, 0.0), element(p_7572, 3.0), Value(0.62)}; call(G.mix_26, undefined, t2162, uint32_t(3)); }), ({ const Value t2163[] = {element(p_7572, 1.0), element(p_7572, 4.0), Value(0.62)}; call(G.mix_26, undefined, t2163, uint32_t(3)); })}; call(t2160, t2159, t2161, uint32_t(2)); }); });
}
// has8 9855
bool f166(double i_7601, Value N8_7587, Value land_7593, Value i0_7586, Value dx_7589, Value world_7594) { 
return ((less(Value(i_7601), N8_7587, 0) && less(({ const Value t2195 = land_7593; ({ const Value t2196[] = {Value((num(add(i0_7586, Value(i_7601))) * num(dx_7589)))}; invoke(t2195, NM(17), SITE(1450), t2196, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2197 = world_7594; ({ const Value t2198[] = {Value((num(add(i0_7586, Value(i_7601))) * num(dx_7589))), Value(function(w167, "", 1, {}, 2))}; invoke(t2197, NM(266), SITE(1451), t2198, uint32_t(2)); }); }), Value(0.85), 1));
}
// Yb 14472
double f226(Value b_8095, Value y_8067, Value m3_8068) { 
return (num(y_8067) - (num(b_8095) * num(m3_8068)));
}
Value w226(const Call& c) { (void)c; const Value y_8067 = c.fn->held_()[0]; const Value m3_8068 = c.fn->held_()[1]; return Value(f226(c[0], y_8067, m3_8068)); }
// function 14731
Value w243(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8216 = c.fn->held_()[0];  Value X_8243 = c[0]; 
Value t2_8244 = ({ const Value t3719 = world_8216; ({ const Value t3720[] = {X_8243}; invoke(t3719, NM(64), SITE(2403), t3720, uint32_t(1)); }); });
return (truthy(({ const Value t3727 = ({ Value t3723; t3723 = ({ const Value t3724 = get(t2_8244, NM(65), SITE(2404)); if (t3724.none()) goto L3722; get(t3724, NM(66), SITE(2405)); }); L3722: t3723; }); truthy(t3727) ? t3727 : ({ const Value t3725 = regex(TX(97), ""); ({ const Value t3726[] = {get(t2_8244, NM(67), SITE(2406))}; invoke(t3725, NM(186), SITE(2407), t3726, uint32_t(1)); }); }); })) ? ({ const Value t3721[] = {world_8216, X_8243, Value(0.0)}; call(G.lookOf_465, undefined, t3721, uint32_t(3)); }) : null);
}
// function 17115
Value w379(const Call& c) { (void)c;     Value R3_8853 = c[0]; 
return get(R3_8853, NM(237), SITE(3112));
}
// seek 17194
Value w389(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_8884 = c[0]; Value from3_8885 = c[1]; 
{ double j_8886 = std::floor((num(from3_8885) / G.J2_518)); double n3_8887 = 0.0;
for (; (n3_8887 < 60.0); (j_8886 = (j_8886 + 1.0)), (n3_8887 = (n3_8887 + 1.0))) {
for (Walk t4780(f316(Value(j_8886), journeys9_8285, JOURNEYS_8279, seed2_8275)); t4780.next();) { Value c2_8888 = t4780.now();
if ((equal(get(c2_8888, NM(67), SITE(3137)), type_8884) && less(get(c2_8888, NM(324), SITE(3138)), from3_8885, 1))) {
return get(c2_8888, NM(324), SITE(3139));
}
}
} }
return null;
}
// crest 17266
Value f402(Value c2_8972, Value q2_8973, double d_8974, Value x_8975, Value y_8976, Value style_8977, double a2_8978) { Globals& G = *now_; 
if (((!truthy(q2_8973) || !equal(Value(kindOf(q2_8973)), TX(193))) || (a2_8978 < 0.02))) {
return undefined;
}
(void)({ const Value t4827 = c2_8972; invoke(t4827, NM(54), SITE(3168), nullptr, uint32_t(0)); });
(void)({ const Value t4828 = c2_8972; ({ const Value t4829[] = {q2_8973}; invoke(t4828, NM(254), SITE(3169), t4829, uint32_t(1)); }); });
(void)({ const Value t4830 = c2_8972; ({ const Value t4831[] = {Value(((-num(x_8975)) * d_8974)), Value(((-num(y_8976)) * d_8974))}; invoke(t4830, NM(153), SITE(3170), t4831, uint32_t(2)); }); });
(void)({ const double t4832 = a2_8978; set(c2_8972, NM(151), Value(t4832), SITE(3171)); t4832; });
(void)({ const Value t4833 = style_8977; set(c2_8972, NM(49), t4833, SITE(3172)); t4833; });
(void)({ const Value t4834 = c2_8972; ({ const Value t4835[] = {({ const Value t4836[] = {q2_8973}; call(G.hole_532, undefined, t4836, uint32_t(1)); }), TX(194)}; invoke(t4834, NM(134), SITE(3173), t4835, uint32_t(2)); }); });
(void)({ const Value t4837 = c2_8972; invoke(t4837, NM(61), SITE(3174), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 21991
Value f483(Value q2_9716, Value far6_9717, Value hx7_9630, Value h4_9629, Value P14_9627, bool going2_9626, Value bone2_9645, Value shorts_9652, Value o_9619, Value skin2_9639, Value tr_9637, bool big3_9628, Value tint4_9624, Value shoe_9640, Box* few_9641, Value got_9642, Value c2_9615, Value line8_9625, double w_9622) { Globals& G = *now_; 
Value a2_9718 = listed({add(hx7_9630, Value((truthy(far6_9717) ? (-0.02) : 0.02))), h4_9629}); Value b_9719 = (truthy(get(P14_9627, NM(605), SITE(4590))) ? listed({add(element(q2_9716, 0.0), hx7_9630), add(h4_9629, element(q2_9716, 1.0))}) : listed({add(element(q2_9716, 0.0), Value((going2_9626 ? 0.0 : 0.0))), add(element(q2_9716, 1.0), Value(0.05))})); const Value t6696 = listOf(({ const Value t6694[] = {a2_9718, b_9719, Value(0.432), Value(0.422), Value((truthy(({ const Value t6695 = get(P14_9627, NM(628), SITE(4591)); !truthy(t6695) ? t6695 : Value(!truthy(far6_9717)); })) ? 1.0 : 1.0))}; call(G.joint_684, undefined, t6694, uint32_t(5)); })); Value kn_9720 = element(t6696, 0.0); Value ft_9721 = element(t6696, 1.0);
if (less(get(P14_9627, NM(607), SITE(4592)), Value(1.2), 1)) {
{
(void)({ const Value t6698 = ({ const Value t6697[] = {element(a2_9718, 0.0), element(ft_9721, 0.0), Value(0.5)}; call(G.mix3_677, undefined, t6697, uint32_t(3)); }); put(kn_9720, Value(0.0), t6698); t6698; });
(void)({ const Value t6700 = add(({ const Value t6699[] = {element(a2_9718, 1.0), element(ft_9721, 1.0), Value(0.5)}; call(G.mix3_677, undefined, t6699, uint32_t(3)); }), Value(0.02)); put(kn_9720, Value(1.0), t6700); t6700; });
}
}
(void)({ Value t6703 = listed({a2_9718, kn_9720, ft_9721}); f476(t6703, Value(0.125), (truthy(({ const Value t6702 = shorts_9652; truthy(t6702) ? t6702 : ({ const Value t6701 = get(o_9619, NM(110), SITE(4593)); !truthy(t6701) ? t6701 : Value(!truthy(get(o_9619, NM(610), SITE(4594)))); }); })) ? skin2_9639 : tr_9637), few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622); });
if (truthy(({ const Value t6708 = ({ const Value t6707 = ({ Value t6705; t6705 = ({ const Value t6706 = get(o_9619, NM(610), SITE(4595)); if (t6706.none()) goto L6704; get(t6706, NM(549), SITE(4596)); }); L6704: t6705; }); !truthy(t6707) ? t6707 : Value(!truthy(far6_9717)); }); !truthy(t6708) ? t6708 : Value(big3_9628); }))) {
(void)({ Value t6710 = listed({a2_9718, kn_9720, ft_9721}); f478(t6710, 0.03, ({ const Value t6709[] = {get(get(o_9619, NM(610), SITE(4597)), NM(549), SITE(4598))}; call(tint4_9624, undefined, t6709, uint32_t(1)); }), c2_9615, w_9622); });
}
if (truthy(shorts_9652)) {
(void)f476(listed({a2_9718, ({ const Value t6711[] = {a2_9718, kn_9720, Value(0.9)}; call(G.mid2_680, undefined, t6711, uint32_t(3)); })}), Value(0.15), tr_9637, few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622);
}
(void)f476(listed({ft_9721, listed({({ Value t6712 = element(ft_9721, 0.0); add(t6712, Value((truthy(get(P14_9627, NM(605), SITE(4599))) ? 0.0 : 0.11))); }), ({ Value t6713 = element(ft_9721, 1.0); add(t6713, Value((truthy(get(P14_9627, NM(605), SITE(4600))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_9640, few_9641, got_9642, c2_9615, big3_9628, line8_9625, w_9622);
return undefined;
}
// function 22066
Value w487(const Call& c) { (void)c;   const Value kit5_9649 = c.fn->held_()[0]; const Value o_9619 = c.fn->held_()[1]; const double R02_9662 = num(c.fn->held_()[2]); const Value skin2_9639 = c.fn->held_()[3]; const Value tint4_9624 = c.fn->held_()[4];   
return f492(kit5_9649, o_9619, R02_9662, skin2_9639, tint4_9624);
}
// cig 22344
Value w512(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value c2_9764 = c.fn->held_()[3]; const Value time_9774 = c.fn->held_()[4]; const Value disc_9771 = c.fn->held_()[5]; const Value line8_9768 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
(void)({ Value t7038 = listed({listed({x_9775, add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.07)), add(y_9776, Value(0.03))})}); f495(t7038, 0.018, ({ const Value t7037[] = {TX(340)}; call(tint4_9767, undefined, t7037, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7039 = c2_9764; invoke(t7039, NM(54), SITE(4812), nullptr, uint32_t(0)); });
{ double i_9801 = 0.0;
for (; (i_9801 < 4.0); (i_9801 = (i_9801 + 1.0))) {
{
Value u_9802 = f45(time_9774, 0.3, i_9801, Value(4.0), undefined);
(void)({ const double t7041 = (0.22 * (1.0 - num(u_9802))); set(c2_9764, NM(151), Value(t7041), SITE(4813)); t7041; });
(void)({ const Value t7042[] = {({ Value t7045 = add(x_9775, Value(0.08)); add(t7045, Value((0.08 * num(({ const Value t7043[] = {Value(({ double t7044 = (num(u_9802) * 5.0); (t7044 + i_9801); }))}; call(G.sin2_668, undefined, t7043, uint32_t(1)); }))))); }), ({ Value t7046 = add(y_9776, Value(0.05)); add(t7046, Value((num(u_9802) * 0.6))); }), Value((0.03 + (0.07 * num(u_9802)))), ({ const Value t7047[] = {TX(341)}; call(tint4_9767, undefined, t7047, uint32_t(1)); }), Value(false)}; call(disc_9771, undefined, t7042, uint32_t(5)); });
}
} }
(void)({ const Value t7048 = c2_9764; invoke(t7048, NM(61), SITE(4814), nullptr, uint32_t(0)); });
return undefined;
}
// bucket 22372
Value w519(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3]; const Value o_9773 = c.fn->held_()[4]; const Value line8_9768 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
(void)({ const Value t7070[] = {listed({listed({Value((num(x_9775) - 0.13)), Value((num(y_9776) - 0.1))}), listed({add(x_9775, Value(0.15)), Value((num(y_9776) - 0.1))}), listed({add(x_9775, Value(0.11)), Value((num(y_9776) - 0.38))}), listed({Value((num(x_9775) - 0.09)), Value((num(y_9776) - 0.38))})}), ({ const Value t7071[] = {({ const Value t7072 = get(o_9773, NM(121), SITE(4817)); truthy(t7072) ? t7072 : TX(347); })}; call(tint4_9767, undefined, t7071, uint32_t(1)); })}; call(area5_9770, undefined, t7070, uint32_t(2)); });
(void)f495(listed({listed({Value((num(x_9775) - 0.13)), Value((num(y_9776) - 0.1))}), listed({x_9775, add(y_9776, Value(0.02))}), listed({add(x_9775, Value(0.15)), Value((num(y_9776) - 0.1))})}), 0.012, undefined, line8_9768, c2_9764, w_9765);
return undefined;
}
// function 24075
Value w633(const Call& c) { (void)c;     Value p_10303 = c[0]; 
return Value((less(p_10303, Value(0.5), 0) ? (1.0 - (num(p_10303) * 4.0)) : ((-3.0) + (num(p_10303) * 4.0))));
}
// ear 25251
Value f670(double a2_10653, double d_10654, Value K_10596, Value o_10595, Value c2_10591, Value base9_10599, Value fine_10601, Value tip2_10611, Value near11_10600) { Globals& G = *now_; 
double L2_10655 = (truthy(({ const Value t10611 = get(K_10596, NM(803), SITE(6739)); truthy(t10611) ? t10611 : get(o_10595, NM(809), SITE(6740)); })) ? 0.13 : 0.185); Value dx_10656 = ({ const Value t10612[] = {Value(a2_10653)}; call(G.cos4_741, undefined, t10612, uint32_t(1)); }); Value dy_10657 = ({ const Value t10613[] = {Value(a2_10653)}; call(G.sin4_740, undefined, t10613, uint32_t(1)); }); double nx_10658 = (-num(dy_10657)); Value ny_10659 = dx_10656; double X_10660 = ((-0.012) + d_10654); double Y_10661 = 0.058; double w_10662 = 0.0265; Value g_10664 = Value(function(w672, "g", 1, {c2_10591}, 2));
(void)({ const Value t10614 = c2_10591; invoke(t10614, NM(132), SITE(6741), nullptr, uint32_t(0)); });
(void)({ const Value t10615[] = {TX(88), f671(0.0, (-0.45), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10615, uint32_t(2)); });
(void)({ const Value t10616[] = {TX(596), f671(0.3, (-1.15), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(0.75, (-1.1), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(1.0, (-0.05), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10616, uint32_t(4)); });
(void)({ const Value t10617[] = {TX(596), f671(0.8, 0.95, X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(0.35, 1.1, X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(0.0, 0.5, X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10617, uint32_t(4)); });
(void)({ const Value t10618 = c2_10591; invoke(t10618, NM(137), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10619 = K_10596; invoke(t10619, NM(306), SITE(6743), nullptr, uint32_t(0)); });
(void)({ const Value t10620 = K_10596; ({ const Value t10621[] = {(truthy(d_10654) ? ({ const Value t10622[] = {base9_10599, TX(438), Value(0.26)}; call(G.blend2_702, undefined, t10622, uint32_t(3)); }) : base9_10599)}; invoke(t10620, NM(134), SITE(6744), t10621, uint32_t(1)); }); });
if (truthy(fine_10601)) {
{
if (!truthy(get(o_10595, NM(809), SITE(6745)))) {
{
(void)({ const Value t10623 = c2_10591; invoke(t10623, NM(132), SITE(6746), nullptr, uint32_t(0)); });
(void)({ const Value t10624[] = {TX(88), f671(0.74, (-0.98), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10624, uint32_t(2)); });
(void)({ const Value t10625[] = {TX(597), f671(0.92, (-0.62), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(1.0, (-0.05), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10625, uint32_t(3)); });
(void)({ const Value t10626[] = {TX(597), f671(0.9, 0.5, X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(0.74, 0.8, X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10626, uint32_t(3)); });
(void)({ const Value t10627[] = {TX(597), f671(0.82, 0.0, X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(0.74, (-0.98), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10627, uint32_t(3)); });
(void)({ const Value t10628 = K_10596; ({ const Value t10629[] = {tip2_10611}; invoke(t10628, NM(134), SITE(6747), t10629, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10630 = near11_10600; !truthy(t10630) ? t10630 : Value(!truthy(d_10654)); }))) {
{
(void)({ const Value t10631 = c2_10591; invoke(t10631, NM(132), SITE(6748), nullptr, uint32_t(0)); });
(void)({ const Value t10632[] = {TX(88), f671(0.08, (-0.1), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10632, uint32_t(2)); });
(void)({ const Value t10633[] = {TX(597), f671(0.45, (-0.85), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(0.8, (-0.1), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10633, uint32_t(3)); });
(void)({ const Value t10634[] = {TX(597), f671(0.45, 0.35, X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659), f671(0.08, (-0.1), X_10660, dx_10656, L2_10655, nx_10658, w_10662, Y_10661, dy_10657, ny_10659)}; call(g_10664, undefined, t10634, uint32_t(3)); });
(void)({ const Value t10635 = K_10596; ({ const Value t10636[] = {({ const Value t10637[] = {base9_10599, TX(598), Value(0.45)}; call(G.blend2_702, undefined, t10637, uint32_t(3)); })}; invoke(t10635, NM(134), SITE(6749), t10636, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 28160
Value w842(const Call& c) { (void)c;   const Value l_11623 = c.fn->held_()[0];  Value a2_11626 = c[0]; Value i_11627 = c[1]; 
return Value(({ const double t13397 = (less(i_11627, Value((num(lengthOf(l_11623, SITE(8513))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_11626, NM(85), Value(t13397), SITE(8514)); t13397; }));
}
// n 28929
Value w979(const Call& c) { (void)c;     Value S37_11903 = c[0]; 
return ({ const Value t15033 = S37_11903; ({ const Value t15034[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15033, NM(887), SITE(9652), t15034, uint32_t(3)); }); });
}
// function 29265
Value w1036(const Call& c) { (void)c;     Value S38_12022 = c[0]; Value i_12023 = c[1]; 
return (truthy(i_12023) ? TX(653) : TX(867));
}
// function 29353
static Sleeper g1049(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12047 = c[0]; 
Value c2_12048 = TX(1104); Value a2_12049 = ({ const Value t16036 = S37_12047; ({ const Value t16037[] = {made(SHAPE(221), {c2_12048, c2_12048, c2_12048, c2_12048, Value(2.0), c2_12048, c2_12048, TX(653)}), TX(35)}; invoke(t16036, NM(888), SITE(10272), t16037, uint32_t(2)); }); }); Value h4_12050 = ({ const Value t16038 = S37_12047; ({ const Value t16039[] = {TX(729), add(get(S37_12047, NM(0), SITE(10273)), Value(0.8)), Value((num(get(S37_12047, NM(74), SITE(10274))) - 0.06))}; invoke(t16038, NM(895), SITE(10275), t16039, uint32_t(3)); }); }); Value b_12051 = ({ const Value t16040 = S37_12047; ({ const Value t16041[] = {TX(235), get(S37_12047, NM(0), SITE(10276)), add(get(S37_12047, NM(74), SITE(10277)), Value(0.02))}; invoke(t16040, NM(895), SITE(10278), t16041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16042 = a2_12049; ({ const Value t16043[] = {get(S37_12047, NM(0), SITE(10279)), get(S37_12047, NM(74), SITE(10280))}; invoke(t16042, NM(886), SITE(10281), t16043, uint32_t(2)); }); })});
(void)({ const double t16044 = 0.32; set(a2_12049, NM(603), Value(t16044), SITE(10282)); t16044; });
(void)({ const Value t16046 = ({ const Value t16045 = TX(900); set(a2_12049, NM(84), t16045, SITE(10283)); t16045; }); set(a2_12049, NM(433), t16046, SITE(10284)); t16046; });
{ double i_12052 = 0.0;
for (; (i_12052 < 3.0); (i_12052 = (i_12052 + 1.0))) {
{
Value q2_12053 = ({ const Value t16048 = S37_12047; ({ const Value t16049[] = {TX(665), ({ const Value t16050 = S37_12047; ({ const Value t16051[] = {TX(35), TX(32)}; invoke(t16050, NM(887), SITE(10285), t16051, uint32_t(2)); }); })}; invoke(t16048, NM(888), SITE(10286), t16049, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16052 = q2_12053; ({ const Value t16053[] = {add(get(S37_12047, NM(0), SITE(10287)), Value(1.3)), get(S37_12047, NM(74), SITE(10288))}; invoke(t16052, NM(886), SITE(10289), t16053, uint32_t(2)); }); })});
(void)({ const double t16054 = (-1.0); set(q2_12053, NM(85), Value(t16054), SITE(10290)); t16054; });
(void)(co_await Each{({ const Value t16055 = q2_12053; ({ const Value t16056[] = {TX(743), Value(3.0)}; invoke(t16055, NM(890), SITE(10291), t16056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16057 = q2_12053; ({ const Value t16058[] = {TX(166), Value(1.0)}; invoke(t16057, NM(890), SITE(10292), t16058, uint32_t(2)); }); })});
(void)({ const Value t16059 = S37_12047; ({ const Value t16060[] = {TX(932), Value((-22.0)), q2_12053}; invoke(t16059, NM(870), SITE(10293), t16060, uint32_t(3)); }); });
(void)({ const Value t16062 = ({ const Value t16061 = TX(889); set(a2_12049, NM(433), t16061, SITE(10294)); t16061; }); set(a2_12049, NM(84), t16062, SITE(10295)); t16062; });
if (truthy(({ const Value t16063 = S37_12047; ({ const Value t16064[] = {Value(0.5)}; invoke(t16063, NM(571), SITE(10296), t16064, uint32_t(1)); }); }))) {
{
(void)({ const Value t16065 = S37_12047; ({ const Value t16066[] = {TX(967), Value((-16.0)), q2_12053}; invoke(t16065, NM(870), SITE(10297), t16066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16067 = q2_12053; ({ const Value t16068[] = {TX(907), Value(1.6)}; invoke(t16067, NM(890), SITE(10298), t16068, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16069 = q2_12053; ({ const Value t16070[] = {TX(712), Value(1.8)}; invoke(t16069, NM(890), SITE(10299), t16070, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16071 = S37_12047; ({ const Value t16072[] = {Value(2.4)}; invoke(t16071, NM(822), SITE(10300), t16072, uint32_t(1)); }); })});
}
(void)({ const Value t16076 = ({ const Value t16075 = ({ const Value t16073 = S37_12047; ({ const Value t16074[] = {TX(900), TX(452), TX(940)}; invoke(t16073, NM(887), SITE(10301), t16074, uint32_t(3)); }); }); set(a2_12049, NM(433), t16075, SITE(10302)); t16075; }); set(a2_12049, NM(84), t16076, SITE(10303)); t16076; });
(void)({ const Value t16077 = S37_12047; ({ const Value t16078[] = {({ const Value t16079 = q2_12053; invoke(t16079, NM(892), SITE(10304), nullptr, uint32_t(0)); })}; invoke(t16077, NM(283), SITE(10305), t16078, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16080 = S37_12047; ({ const Value t16081[] = {({ const Value t16082 = S37_12047; ({ const Value t16083[] = {Value(2.0), Value(5.0)}; invoke(t16082, NM(86), SITE(10306), t16083, uint32_t(2)); }); })}; invoke(t16080, NM(822), SITE(10307), t16081, uint32_t(1)); }); })});
}
} }
(void)({ const double t16084 = 0.0; set(a2_12049, NM(433), Value(t16084), SITE(10308)); t16084; });
(void)({ const double t16085 = 0.0; set(a2_12049, NM(603), Value(t16085), SITE(10309)); t16085; });
(void)({ const bool t16087 = ({ const bool t16086 = true; set(h4_12050, NM(896), Value(t16086), SITE(10310)); t16086; }); set(b_12051, NM(896), Value(t16087), SITE(10311)); t16087; });
(void)(co_await Each{({ const Value t16088 = a2_12049; ({ const Value t16089[] = {TX(1035), Value(3.0)}; invoke(t16088, NM(890), SITE(10312), t16089, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16090 = a2_12049; ({ const Value t16091[] = {Value((-1.0))}; invoke(t16090, NM(892), SITE(10313), t16091, uint32_t(1)); }); })});
co_return undefined;
}
Value w1049(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1049(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30070
Value w1117(const Call& c) { (void)c;   const Value f3_12221 = c.fn->held_()[0]; const Value S37_12218 = c.fn->held_()[1];  Value b_12227 = c[0]; 
return ({ const Value t17592 = Value(function(w1118, "", 0, {b_12227, f3_12221, S37_12218}, 0)); call(t17592, undefined, nullptr, uint32_t(0)); });
}
// function 30220
Value w1138(const Call& c) { (void)c;   const Value S37_12248 = c.fn->held_()[0];   
return ({ const Value t17878 = get(get(S37_12248, NM(907), SITE(11580)), NM(753), SITE(11581)); truthy(t17878) ? t17878 : Value(less(get(get(S37_12248, NM(907), SITE(11582)), NM(915), SITE(11583)), Value(0.4), 1)); });
}
// function 30235
static Sleeper g1139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12255 = c[0]; 
Value L2_12256 = get(get(S37_12255, NM(907), SITE(11584)), NM(62), SITE(11585)); Value b_12257 = ({ const Value t17879 = S37_12255; ({ const Value t17880[] = {(equal(L2_12256, TX(11)) ? TX(1138) : (equal(L2_12256, TX(57)) ? TX(1139) : TX(433))), null, made(SHAPE(231), {Value((num(element(get(S37_12255, NM(288), SITE(11586)), 0.0)) - 3.0)), get(S37_12255, NM(74), SITE(11587)), Value(3.0), ({ const Value t17881 = S37_12255; ({ const Value t17882[] = {TX(1140), TX(1141), TX(961)}; invoke(t17881, NM(887), SITE(11588), t17882, uint32_t(3)); }); })})}; invoke(t17879, NM(889), SITE(11589), t17880, uint32_t(3)); }); }); Value l_12258 = ({ const Value t17883[] = {S37_12255, TX(665), Value(3.0), TX(32)}; call(G.group2_923, undefined, t17883, uint32_t(4)); });
(void)({ const Value t17884 = S37_12255; ({ const Value t17885[] = {TX(433), Value((-6.0)), b_12257}; invoke(t17884, NM(870), SITE(11590), t17885, uint32_t(3)); }); });
(void)({ const Value t17886 = S37_12255; ({ const Value t17887[] = {({ const Value t17888 = S37_12255; ({ Arr* t17889 = array(1); spread(t17889, ({ const Value t17890 = l_12258; ({ const Value t17891[] = {Value(function(w1140, "", 2, {S37_12255}, 2))}; invoke(t17890, NM(41), SITE(11591), t17891, uint32_t(1)); }); })); const Value t17889r = invoke(t17888, NM(232), SITE(11592), t17889->a, uint32_t(t17889->n)); keep(t17889); t17889r; }); })}; invoke(t17886, NM(283), SITE(11593), t17887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17892 = b_12257; ({ const Value t17893[] = {get(S37_12255, NM(0), SITE(11594)), get(S37_12255, NM(74), SITE(11595)), made(SHAPE(169), {Value(3.0)})}; invoke(t17892, NM(886), SITE(11596), t17893, uint32_t(3)); }); })});
(void)({ const Value t17894 = S37_12255; ({ const Value t17895[] = {TX(967), Value((-8.0)), element(l_12258, 0.0)}; invoke(t17894, NM(870), SITE(11597), t17895, uint32_t(3)); }); });
(void)({ const Value t17896 = S37_12255; ({ const Value t17897[] = {({ const Value t17898 = S37_12255; ({ Arr* t17899 = array(1); spread(t17899, ({ const Value t17900 = l_12258; ({ const Value t17901[] = {Value(function(w1141, "", 1, {}, 2))}; invoke(t17900, NM(41), SITE(11598), t17901, uint32_t(1)); }); })); const Value t17899r = invoke(t17898, NM(232), SITE(11599), t17899->a, uint32_t(t17899->n)); keep(t17899); t17899r; }); })}; invoke(t17896, NM(283), SITE(11600), t17897, uint32_t(1)); }); });
(void)({ const double t17902 = 1.0; set(b_12257, NM(727), Value(t17902), SITE(11601)); t17902; });
(void)(co_await Each{({ const Value t17903 = S37_12255; ({ const Value t17904[] = {Value(4.0)}; invoke(t17903, NM(822), SITE(11602), t17904, uint32_t(1)); }); })});
(void)({ const double t17905 = 0.0; set(b_12257, NM(727), Value(t17905), SITE(11603)); t17905; });
Value m3_12259 = ({ const Value t17906 = S37_12255; ({ const Value t17907[] = {(equal(L2_12256, TX(11)) ? TX(740) : TX(16)), TX(35)}; invoke(t17906, NM(888), SITE(11604), t17907, uint32_t(2)); }); });
(void)({ const Value t17908 = (equal(L2_12256, TX(11)) ? TX(661) : TX(915)); set(m3_12259, NM(10), t17908, SITE(11605)); t17908; });
(void)(co_await Each{({ const Value t17909 = m3_12259; ({ const Value t17910[] = {Value((num(get(S37_12255, NM(0), SITE(11606))) - 3.0)), get(S37_12255, NM(74), SITE(11607)), made(SHAPE(179), {Value(true)})}; invoke(t17909, NM(886), SITE(11608), t17910, uint32_t(3)); }); })});
(void)({ const Value t17911 = S37_12255; ({ const Value t17912[] = {TX(718), Value((-10.0)), m3_12259}; invoke(t17911, NM(870), SITE(11609), t17912, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17913 = m3_12259; ({ const Value t17914[] = {TX(771), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17913, NM(890), SITE(11610), t17914, uint32_t(3)); }); })});
{ double i_12263 = 0.0;
for (; (i_12263 < 2.0); (i_12263 = (i_12263 + 1.0))) {
{
(void)(co_await Each{({ const Value t17916 = b_12257; ({ const Value t17917[] = {add(get(S37_12255, NM(0), SITE(11611)), Value(3.6)), get(S37_12255, NM(74), SITE(11612)), made(SHAPE(169), {Value(2.6)})}; invoke(t17916, NM(886), SITE(11613), t17917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17918 = m3_12259; ({ const Value t17919[] = {Value((num(get(b_12257, NM(0), SITE(11614))) - 1.7)), get(S37_12255, NM(74), SITE(11615)), made(SHAPE(179), {Value(true)})}; invoke(t17918, NM(886), SITE(11616), t17919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17920 = b_12257; ({ const Value t17921[] = {Value((num(get(S37_12255, NM(0), SITE(11617))) - 1.0)), get(S37_12255, NM(74), SITE(11618)), made(SHAPE(169), {Value(2.0)})}; invoke(t17920, NM(886), SITE(11619), t17921, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17922 = m3_12259; ({ const Value t17923[] = {TX(907), Value(1.4)}; invoke(t17922, NM(890), SITE(11620), t17923, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t17924 = m3_12259; ({ const Value t17925[] = {TX(916), Value(1.2), made(SHAPE(171), {Value(1.0)})}; invoke(t17924, NM(890), SITE(11621), t17925, uint32_t(3)); }); })});
(void)({ const Value t17926 = ({ 0.0; undefined; }); set(m3_12259, NM(10), t17926, SITE(11622)); t17926; });
(void)({ const Value t17927 = m3_12259; set(b_12257, NM(924), t17927, SITE(11623)); t17927; });
(void)({ const bool t17928 = true; set(b_12257, NM(894), Value(t17928), SITE(11624)); t17928; });
(void)({ const double t17929 = 1.9; set(b_12257, NM(906), Value(t17929), SITE(11625)); t17929; });
(void)({ const double t17930 = 1.0; set(b_12257, NM(925), Value(t17930), SITE(11626)); t17930; });
(void)(co_await Each{({ const Value t17931 = m3_12259; ({ const Value t17932[] = {TX(663), Value(2.4)}; invoke(t17931, NM(890), SITE(11627), t17932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17933 = m3_12259; ({ const Value t17934[] = {Value((-1.0)), made(SHAPE(169), {Value(1.0)})}; invoke(t17933, NM(892), SITE(11628), t17934, uint32_t(2)); }); })});
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30273
Value w1143(const Call& c) { (void)c;   const Value S37_12264 = c.fn->held_()[0];  Value m3_12269 = c[0]; Value i_12270 = c[1]; 
return ({ const Value t17994 = m3_12269; ({ const Value t17995[] = {Value(({ double t17996 = (num(get(S37_12264, NM(0), SITE(11668))) - 0.3); (t17996 + (num(i_12270) * 0.5)); })), get(m3_12269, NM(74), SITE(11669)), made(SHAPE(169), {Value(3.2)})}; invoke(t17994, NM(886), SITE(11670), t17995, uint32_t(3)); }); });
}
// function 30667
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12385 = c[0]; 
Value a2_12386 = ({ const Value t18653 = S37_12385; ({ const Value t18654[] = {({ const Value t18655 = S37_12385; ({ const Value t18656[] = {TX(653), TX(893), TX(670)}; invoke(t18655, NM(887), SITE(12070), t18656, uint32_t(3)); }); }), ({ const Value t18657 = S37_12385; ({ const Value t18658[] = {TX(35), TX(32)}; invoke(t18657, NM(887), SITE(12071), t18658, uint32_t(2)); }); })}; invoke(t18653, NM(888), SITE(12072), t18654, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18659 = a2_12386; ({ const Value t18660[] = {Value((num(get(G.WC_898, NM(826), SITE(12073))) - 0.5)), get(G.Z_938, NM(310), SITE(12074)), made(SHAPE(179), {Value(true)})}; invoke(t18659, NM(886), SITE(12075), t18660, uint32_t(3)); }); })});
{ double i_12388 = 0.0;
for (; (i_12388 < 3.0); (i_12388 = (i_12388 + 1.0))) {
{
(void)({ const double t18662 = 1.0; set(a2_12386, NM(85), Value(t18662), SITE(12076)); t18662; });
(void)({ const Value t18663 = S37_12385; ({ const Value t18664[] = {TX(1193), Value((-22.0)), a2_12386}; invoke(t18663, NM(870), SITE(12077), t18664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18665 = a2_12386; ({ const Value t18666[] = {TX(1129), Value(0.9)}; invoke(t18665, NM(890), SITE(12078), t18666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18667 = a2_12386; ({ const Value t18668[] = {TX(689), ({ const Value t18669 = S37_12385; ({ const Value t18670[] = {Value(2.0), Value(4.0)}; invoke(t18669, NM(86), SITE(12079), t18670, uint32_t(2)); }); })}; invoke(t18667, NM(890), SITE(12080), t18668, uint32_t(2)); }); })});
}
} }
(void)({ const Value t18671 = a2_12386; ({ const Value t18672[] = {TX(1034), Value((-20.0))}; invoke(t18671, NM(935), SITE(12081), t18672, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18673 = a2_12386; ({ const Value t18674[] = {TX(904), Value(2.4)}; invoke(t18673, NM(890), SITE(12082), t18674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18675 = a2_12386; ({ const Value t18676[] = {Value(16.5), get(G.Z_938, NM(508), SITE(12083)), made(SHAPE(179), {Value(true)})}; invoke(t18675, NM(886), SITE(12084), t18676, uint32_t(3)); }); })});
(void)({ const Value t18677 = S37_12385; ({ const Value t18678[] = {TX(1187), Value((-27.0)), a2_12386}; invoke(t18677, NM(870), SITE(12085), t18678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18679 = a2_12386; ({ const Value t18680[] = {TX(1189), Value(8.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18679, NM(890), SITE(12086), t18680, uint32_t(3)); }); })});
Value o_12387 = ({ const Value t18681 = S37_12385; ({ const Value t18682[] = {TX(652), get(G.WC_898, NM(826), SITE(12087)), get(G.Z_938, NM(310), SITE(12088))}; invoke(t18681, NM(421), SITE(12089), t18682, uint32_t(3)); }); });
(void)({ const double t18683 = 1.0; set(o_12387, NM(85), Value(t18683), SITE(12090)); t18683; });
(void)({ const Value t18684 = S37_12385; ({ const Value t18685[] = {TX(1108), Value((-24.0)), o_12387}; invoke(t18684, NM(870), SITE(12091), t18685, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18686 = o_12387; ({ const Value t18687[] = {TX(743), Value(2.0)}; invoke(t18686, NM(890), SITE(12092), t18687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18688 = o_12387; ({ const Value t18689[] = {TX(773), Value(2.4)}; invoke(t18688, NM(890), SITE(12093), t18689, uint32_t(2)); }); })});
(void)({ const Value t18690 = S37_12385; ({ const Value t18691[] = {({ const Value t18692 = o_12387; ({ const Value t18693[] = {Value((-1.0))}; invoke(t18692, NM(892), SITE(12094), t18693, uint32_t(1)); }); })}; invoke(t18690, NM(283), SITE(12095), t18691, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18694 = a2_12386; ({ const Value t18695[] = {TX(907), Value(2.0)}; invoke(t18694, NM(890), SITE(12096), t18695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18696 = a2_12386; ({ const Value t18697[] = {Value(1.0)}; invoke(t18696, NM(892), SITE(12097), t18697, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30690
static Sleeper g1191(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12389 = c[0]; 
Value l_12390 = ({ const Value t18698 = global(NM(126), SITE(12098)); ({ const Value t18699[] = {made(SHAPE(9), {({ const Value t18700 = S37_12389; ({ const Value t18701[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t18700, NM(887), SITE(12099), t18701, uint32_t(3)); }); })}), Value(function(w1192, "", 2, {S37_12389}, 2))}; invoke(t18698, NM(127), SITE(12100), t18699, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18702 = S37_12389; ({ Arr* t18703 = array(1); spread(t18703, ({ const Value t18704 = l_12390; ({ const Value t18705[] = {Value(function(w1193, "", 2, {}, 2))}; invoke(t18704, NM(41), SITE(12101), t18705, uint32_t(1)); }); })); const Value t18703r = invoke(t18702, NM(232), SITE(12102), t18703->a, uint32_t(t18703->n)); keep(t18703); t18703r; }); })});
(void)({ const Value t18706 = l_12390; ({ const Value t18707[] = {Value(function(w1194, "", 2, {}, 2))}; invoke(t18706, NM(12), SITE(12103), t18707, uint32_t(1)); }); });
{ double i_12397 = 0.0;
for (; (i_12397 < 3.0); (i_12397 = (i_12397 + 1.0))) {
{
(void)(co_await Each{({ const Value t18709 = S37_12389; ({ Arr* t18710 = array(1); spread(t18710, ({ const Value t18711 = l_12390; ({ const Value t18712[] = {Value(function(w1195, "", 2, {S37_12389}, 2))}; invoke(t18711, NM(41), SITE(12104), t18712, uint32_t(1)); }); })); const Value t18710r = invoke(t18709, NM(232), SITE(12105), t18710->a, uint32_t(t18710->n)); keep(t18710); t18710r; }); })});
}
} }
(void)(co_await Each{({ const Value t18713 = S37_12389; ({ Arr* t18714 = array(1); spread(t18714, ({ const Value t18715 = l_12390; ({ const Value t18716[] = {Value(function(w1196, "", 1, {}, 2))}; invoke(t18715, NM(41), SITE(12106), t18716, uint32_t(1)); }); })); const Value t18714r = invoke(t18713, NM(232), SITE(12107), t18714->a, uint32_t(t18714->n)); keep(t18714); t18714r; }); })});
co_return undefined;
}
Value w1191(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1191(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31115
static Sleeper g1246(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12535 = c.fn->held_()[0]; const Value S37_12527 = c.fn->held_()[1]; const Value i_12536 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19671 = a2_12535; ({ const Value t19672[] = {Value(({ Value t19673 = add(get(S37_12527, NM(0), SITE(12739)), Value(3.0)); (num(t19673) - (num(i_12536) * 0.8)); })), get(a2_12535, NM(74), SITE(12740)), made(SHAPE(169), {Value(0.8)})}; invoke(t19671, NM(886), SITE(12741), t19672, uint32_t(3)); }); })});
(void)({ const double t19674 = 1.0; set(a2_12535, NM(727), Value(t19674), SITE(12742)); t19674; });
(void)(co_await Each{({ const Value t19675 = S37_12527; ({ const Value t19676[] = {({ const Value t19677 = S37_12527; ({ const Value t19678[] = {Value(12.0), Value(20.0)}; invoke(t19677, NM(86), SITE(12743), t19678, uint32_t(2)); }); })}; invoke(t19675, NM(822), SITE(12744), t19676, uint32_t(1)); }); })});
(void)({ const double t19679 = 0.0; set(a2_12535, NM(727), Value(t19679), SITE(12745)); t19679; });
(void)(co_await Each{({ const Value t19680 = a2_12535; ({ const Value t19681[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t19680, NM(892), SITE(12746), t19681, uint32_t(2)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33123
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12879 = c.fn->held_()[0]; const Value i_12887 = c.fn->held_()[1]; const Value a2_12886 = c.fn->held_()[2]; const Value p_12885 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21803 = S37_12879; ({ const Value t21804[] = {Value((num(i_12887) * 0.3))}; invoke(t21803, NM(822), SITE(14092), t21804, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21805 = a2_12886; ({ const Value t21806[] = {p_12885, Value((4.2 - (num(i_12887) * 0.3))), made(SHAPE(171), {Value(1.0)})}; invoke(t21805, NM(890), SITE(14093), t21806, uint32_t(3)); }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foot 33353
Value f1387(Value a2_12973) { Globals& G = *now_; 
if (truthy(get(a2_12973, NM(904), SITE(14408)))) {
return ({ const Value t22276 = ({ Value t22275 = G.THING_962; element(t22275, get(a2_12973, NM(904), SITE(14409))); }); truthy(t22276) ? t22276 : null; });
}
Value k_12974 = ({ const Value t22277 = get(a2_12973, NM(107), SITE(14410)); truthy(t22277) ? t22277 : Value(1.0); });
if (truthy(get(a2_12973, NM(914), SITE(14411)))) {
{
Value B8_12975 = ({ Value t22278 = G.BEASTS_772; element(t22278, get(a2_12973, NM(914), SITE(14412))); }); double h4_12976 = (truthy(B8_12975) ? (num(({ const Value t22280 = get(B8_12975, NM(263), SITE(14413)); truthy(t22280) ? t22280 : ({ const Value t22279[] = {Value(0.2), Value((num(get(B8_12975, NM(401), SITE(14414))) * 0.62))}; call(G.max7_957, undefined, t22279, uint32_t(2)); }); })) * num(k_12974)) : 0.3);
return listed({Value(h4_12976), ({ const Value t22281[] = {Value(0.1), Value((h4_12976 * 0.3))}; call(G.max7_957, undefined, t22281, uint32_t(2)); })});
}
}
return (((equal(get(a2_12973, NM(84), SITE(14415)), TX(1199)) || equal(get(a2_12973, NM(433), SITE(14416)), TX(1199))) || equal(get(a2_12973, NM(84), SITE(14417)), TX(1130))) ? listed({Value((0.6 * num(k_12974))), Value(0.2)}) : listed({Value((0.22 * num(k_12974))), Value(0.16)}));
}
// function 34610
Value w1413(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13141 = c.fn->held_()[0];  Value x2_13148 = c[0]; 
return ({ const Value t22666[] = {Value((1.5 - (num(({ const Value t22667[] = {Value((num(get(a2_13141, NM(0), SITE(14733))) - num(x2_13148)))}; call(G.abs7_975, undefined, t22667, uint32_t(1)); })) / 6.0)))}; call(G.clamp5_979, undefined, t22666, uint32_t(1)); });
}
// at11 40752
Value f1501(double i2_13947, Value loop2_13940, Value pts3_13939, Value n3_13941) { 
return (truthy(loop2_13940) ? element(pts3_13939, Jmod(num(add(Value(i2_13947), n3_13941)), num(n3_13941))) : element(pts3_13939, i2_13947));
}
// body3 41666
Value f1585(Value o_14285, Value ctx_14280, Value lean5_14336, Value a2_14286, Value d_14287) { 
if (truthy(get(o_14285, NM(1086), SITE(17045)))) {
(void)({ const Value t25698 = ctx_14280; ({ const Value t25699[] = {Value(0.0), Value(((-num(get(o_14285, NM(1086), SITE(17046)))) * 100.0))}; invoke(t25698, NM(153), SITE(17047), t25699, uint32_t(2)); }); });
}
if (truthy(lean5_14336)) {
{
double c2_14462 = (truthy(get(a2_14286, NM(735), SITE(17049))) ? 0.0 : (num(get(d_14287, NM(1087), SITE(17048))) / 2.0)); double h4_14463 = (num(get(element(get(a2_14286, NM(552), SITE(17050)), 0.0), NM(97), SITE(17051))) * 100.0);
(void)({ const Value t25700 = ctx_14280; ({ const Value t25701[] = {Value(c2_14462), Value(h4_14463)}; invoke(t25700, NM(153), SITE(17052), t25701, uint32_t(2)); }); });
(void)({ const Value t25702 = ctx_14280; ({ const Value t25703[] = {lean5_14336}; invoke(t25702, NM(526), SITE(17053), t25703, uint32_t(1)); }); });
(void)({ const Value t25704 = ctx_14280; ({ const Value t25705[] = {Value((-c2_14462)), Value((-h4_14463))}; invoke(t25704, NM(153), SITE(17054), t25705, uint32_t(2)); }); });
}
}
return undefined;
}
// function 42940
Value w1663(const Call& c) { (void)c;   const Value o_14919 = c.fn->held_()[0]; const Value c2_14920 = c.fn->held_()[1];  Value p_15050 = c[0]; Value x_15051 = c[1]; Value y_15052 = c[2]; Value k_15053 = c[3]; 
if ((equal(get(p_15050, NM(107), SITE(17929)), TX(1568)) || equal(get(p_15050, NM(107), SITE(17930)), TX(1570)))) {
(void)f1662(p_15050, x_15051, y_15052, k_15053, false, o_14919, c2_14920);
}
return undefined;
}
// some2 43909
Value f1711(Value f3_15373, bool uniform_15296, Value Q_15287, Value M6_15288) { 
return (uniform_15296 ? ({ const Value t27727[] = {element(Q_15287, 0.0)}; call(f3_15373, undefined, t27727, uint32_t(1)); }) : ({ const Value t27728 = Q_15287; ({ const Value t27729[] = {Value(function(w1712, "", 2, {M6_15288, f3_15373}, 2))}; invoke(t27728, NM(8), SITE(18350), t27729, uint32_t(1)); }); }));
}
// halo 45864
Value f1803(Value K_16367, double a2_16368) { Globals& G = *now_; 
const Value t29339 = K_16367; needObject(t29339); Value c2_16369 = get(t29339, NM(99), SITE(19154)); Value css11_16370 = get(t29339, NM(188), SITE(19155)); Value L2_16371 = get(t29339, NM(190), SITE(19156)); Value yh_16372 = get(t29339, NM(574), SITE(19157)); Value f3_16373 = get(t29339, NM(154), SITE(19158)); Value sunX_16374 = get(t29339, NM(582), SITE(19159)); Value sunEl_16375 = get(t29339, NM(289), SITE(19160)); Value sky2_16376 = get(t29339, NM(287), SITE(19161)); Value w_16377 = get(t29339, NM(32), SITE(19162)); Value box10_16378 = get(t29339, NM(204), SITE(19163)); double on13_16379 = ({ double t29344 = ({ double t29342 = (a2_16368 * num(({ const Value t29340[] = {sunEl_16375, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t29340, uint32_t(3)); }))); (t29342 * (1.0 - num(({ const Value t29341[] = {sunEl_16375, Value(50.0), Value(62.0)}; call(G.ease_28, undefined, t29341, uint32_t(3)); })))); }); (t29344 * (1.0 - (0.4 * num(({ const Value t29343[] = {get(get(K_16367, NM(91), SITE(19164)), NM(159), SITE(19165)), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t29343, uint32_t(3)); }))))); });
if ((on13_16379 < 0.02)) {
return undefined;
}
double Y_16380 = (num(yh_16372) - (num(f3_16373) * std::tan(Jmin(1.2, num(get(get(sky2_16376, NM(222), SITE(19166)), NM(290), SITE(19167))))))); double R3_16381 = ({ double t29345 = (num(f3_16373) * std::tan((22.0 * G.RAD4_1233))); (t29345 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_16376, NM(222), SITE(19168)), NM(290), SITE(19169))))))); });
if (((({ Value t29346 = add(sunX_16374, Value((R3_16381 * 1.2))); less(t29346, get(box10_16378, NM(0), SITE(19170)), 0); }) || ({ double t29347 = (num(sunX_16374) - (R3_16381 * 1.2)); less(Value(t29347), add(get(box10_16378, NM(0), SITE(19171)), w_16377), 1); })) || less(Value((Y_16380 + (R3_16381 * 1.2))), get(box10_16378, NM(33), SITE(19172)), 0))) {
return undefined;
}
Value g_16382 = ({ const Value t29348 = c2_16369; ({ const Value t29349[] = {sunX_16374, Value(Y_16380), Value((R3_16381 * 0.62)), sunX_16374, Value(Y_16380), Value((R3_16381 * 1.3))}; invoke(t29348, NM(236), SITE(19173), t29349, uint32_t(6)); }); }); Value q2_16383 = ({ const Value t29350 = K_16367; ({ const Value t29351[] = {({ const Value t29352 = L2_16371; ({ const Value t29353[] = {Value(0.0), Value(25.0)}; invoke(t29352, NM(287), SITE(19174), t29353, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t29350, NM(189), SITE(19175), t29351, uint32_t(3)); }); });
for (Walk t29354(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t29356 = K_16367; ({ const Value t29357[] = {q2_16383, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t29356, NM(189), SITE(19176), t29357, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_16383, Value(0.24)}), listed({Value(0.68), q2_16383, Value(0.11)}), listed({Value(1.0), q2_16383, Value(0.0)})})); t29354.next();) { const Value t29355 = listOf(t29354.now()); Value u_16384 = element(t29355, 0.0); Value col_16385 = element(t29355, 1.0); Value v_16386 = element(t29355, 2.0);
(void)({ const Value t29358 = g_16382; ({ const Value t29359[] = {u_16384, ({ const Value t29360[] = {col_16385, Value((num(v_16386) * on13_16379))}; call(css11_16370, undefined, t29360, uint32_t(2)); })}; invoke(t29358, NM(226), SITE(19177), t29359, uint32_t(2)); }); });
}
(void)({ const Value t29361 = g_16382; set(c2_16369, NM(49), t29361, SITE(19178)); t29361; });
(void)({ const Value t29362 = c2_16369; invoke(t29362, NM(132), SITE(19179), nullptr, uint32_t(0)); });
(void)({ const Value t29363 = c2_16369; ({ const Value t29364[] = {sunX_16374, Value(Y_16380), Value((R3_16381 * 1.3)), Value(0.0), Value(G.TAU25_1232)}; invoke(t29363, NM(146), SITE(19180), t29364, uint32_t(5)); }); });
(void)({ const Value t29365 = c2_16369; ({ const Value t29366[] = {sunX_16374, Value(Y_16380), Value((R3_16381 * 0.62)), Value(G.TAU25_1232), Value(0.0), Value(true)}; invoke(t29365, NM(146), SITE(19181), t29366, uint32_t(6)); }); });
(void)({ const Value t29367 = c2_16369; invoke(t29367, NM(134), SITE(19182), nullptr, uint32_t(0)); });
return undefined;
}
// rimmed 49242
Value f1867(Value K_17091, Value ink_17092, Value a2_17093) { Globals& G = *now_; 
const Value t30588 = K_17091; needObject(t30588); Value c2_17094 = get(t30588, NM(99), SITE(19766)); Value L2_17095 = get(t30588, NM(190), SITE(19767)); Value css11_17096 = get(t30588, NM(188), SITE(19768)); Value mixc12_17097 = get(t30588, NM(189), SITE(19769)); Value box10_17098 = get(t30588, NM(204), SITE(19770)); Value right_17099 = get(t30588, NM(264), SITE(19771));
if (less(get(L2_17095, NM(182), SITE(19772)), Value(0.02), 0)) {
return ({ const Value t30589[] = {ink_17092, a2_17093}; call(css11_17096, undefined, t30589, uint32_t(2)); });
}
Value g_17100 = ({ const Value t30590 = c2_17094; ({ const Value t30591[] = {get(box10_17098, NM(0), SITE(19773)), Value(0.0), right_17099, Value(0.0)}; invoke(t30590, NM(225), SITE(19774), t30591, uint32_t(4)); }); }); Value S37_17101 = get(L2_17095, NM(77), SITE(19775));
{ double i_17102 = 0.0;
for (; (i_17102 <= 2.0); (i_17102 = (i_17102 + 1.0))) {
(void)({ const Value t30593 = g_17100; ({ const Value t30594[] = {Value((i_17102 / 2.0)), ({ const Value t30595[] = {({ const Value t30596[] = {ink_17092, get(L2_17095, NM(207), SITE(19776)), Value(({ Value t30599 = get(L2_17095, NM(182), SITE(19777)); (num(t30599) * num(({ const Value t30597[] = {Value((0.35 + ({ double t30598 = (0.45 * num(S37_17101)); (t30598 * (i_17102 - 1.0)); })))}; call(G.clamp_25, undefined, t30597, uint32_t(1)); }))); }))}; call(mixc12_17097, undefined, t30596, uint32_t(3)); }), a2_17093}; call(css11_17096, undefined, t30595, uint32_t(2)); })}; invoke(t30593, NM(226), SITE(19778), t30594, uint32_t(2)); }); });
} }
return g_17100;
}
// tarOf 50757
Value f1896(Box* frost_17201, Box* L2_17171, Box* snowy7_17200, Box* white2_17165) { Globals& G = *now_; 
return ({ const Value t32481[] = {f2110(({ const Value t32482 = L2_17171->v; ({ const Value t32483[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t32482, NM(229), SITE(21112), t32483, uint32_t(1)); }); }), Value(0.3), snowy7_17200, white2_17165), get(L2_17171->v, NM(195), SITE(21113)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17171->v, NM(292), SITE(21114)))))))}; call(G.mixc_1313, undefined, t32481, uint32_t(3)); });
}
// function 51983
Value w1980(const Call& c) { (void)c;     Value q2_18262 = c[0]; Value r_18263 = c[1]; 
return add(q2_18262, element(r_18263, 1.0));
}
// function 63751
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const double H5_21091 = num(c.fn->held_()[0]); const double W6_21089 = num(c.fn->held_()[1]); Box* g_21086 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_21103 = c.fn->held_()[3];  Value K3_21111 = c[0]; Value P15_21112 = c[1]; 
return ({ const Value t40578 = P15_21112; ({ const Value t40579[] = {listed({listed({listed({Value(0.0), Value((H5_21091 * 0.7))}), listed({Value(W6_21089), Value((H5_21091 * 0.7))})})}), ({ const Value t40580 = K3_21111; ({ const Value t40581[] = {({ const Value t40582[] = {K3_21111, Value(double(i32(num(g_21086->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1652, undefined, t40582, uint32_t(3)); }), Value((0.8 * num(l_21103)))}; invoke(t40580, NM(188), SITE(26000), t40581, uint32_t(2)); }); }), Value(1.2)}; invoke(t40578, NM(205), SITE(26001), t40579, uint32_t(3)); }); });
}
// path4 66189
Value f2496(Value c2_21466, Value top2_21480, Value y12_21483) { 
(void)({ const Value t41467 = c2_21466; invoke(t41467, NM(132), SITE(26541), nullptr, uint32_t(0)); });
(void)({ const Value t41468 = c2_21466; ({ const Value t41469[] = {element(element(top2_21480, 0.0), 0.0), y12_21483}; invoke(t41468, NM(139), SITE(26542), t41469, uint32_t(2)); }); });
for (Walk t41470(top2_21480); t41470.next();) { const Value t41471 = listOf(t41470.now()); Value x_21500 = element(t41471, 0.0); Value y_21501 = element(t41471, 1.0);
(void)({ const Value t41472 = c2_21466; ({ const Value t41473[] = {x_21500, y_21501}; invoke(t41472, NM(138), SITE(26543), t41473, uint32_t(2)); }); });
}
(void)({ const Value t41474 = c2_21466; ({ const Value t41475[] = {element(({ const Value t41476 = top2_21480; ({ const Value t41477[] = {Value((-1.0))}; invoke(t41476, NM(6), SITE(26544), t41477, uint32_t(1)); }); }), 0.0), y12_21483}; invoke(t41474, NM(138), SITE(26545), t41475, uint32_t(2)); }); });
(void)({ const Value t41478 = c2_21466; invoke(t41478, NM(137), SITE(26546), nullptr, uint32_t(0)); });
return undefined;
}
// terraces 67749
Value f2570(Value K_22100, Value n3_22101, Value z_22102, Value i0_22103, Value N8_22104, Value x02_22105, Value dx_22106, Value SP_22107, Value Y_22108) { Globals& G = *now_; 
const Value t42568 = K_22100; needObject(t42568); Value c2_22109 = get(t42568, NM(99), SITE(27260)); Value L2_22110 = get(t42568, NM(190), SITE(27261)); Value css11_22111 = get(t42568, NM(188), SITE(27262)); Value mixc12_22112 = get(t42568, NM(189), SITE(27263)); Value world_22113 = get(t42568, NM(90), SITE(27264)); Value land_22114 = get(t42568, NM(62), SITE(27265)); Value PY_22115 = get(t42568, NM(261), SITE(27266)); Value tone3_22116 = get(t42568, NM(248), SITE(27267)); Value z2_22117 = ({ Value t42569 = G.ROWS4_1910; element(t42569, add(n3_22101, Value(1.0))); }); double dx2_22118 = ({ double t42570 = (num(get(K_22100, NM(1436), SITE(27268))) * num(z2_22117)); (t42570 / num(get(K_22100, NM(154), SITE(27269)))); }); bool tea2_22119 = less(({ Value t42575 = ({ const Value t42572 = get(({ Value t42571 = get(K_22100, NM(344), SITE(27270)); element(t42571, get(K_22100, NM(345), SITE(27271))); }), NM(1516), SITE(27272)); truthy(t42572) ? t42572 : Value(0.0); }); add(t42575, ({ const Value t42574 = get(({ Value t42573 = get(K_22100, NM(344), SITE(27273)); element(t42573, get(K_22100, NM(347), SITE(27274))); }), NM(1516), SITE(27275)); truthy(t42574) ? t42574 : Value(0.0); })); }), Value(0.0), 1); double h0_22120 = (num(element(G.RISE_1950, z_22102)) * (tea2_22119 ? 0.62 : 1.0)); Value sd_22121 = get(world_22113, NM(72), SITE(27276)); Value d0_22122 = ({ const Value t42576[] = {K_22100}; call(G.dayOf_1914, undefined, t42576, uint32_t(1)); }); Value G14_22123 = construct(global(NM(369), SITE(27277)), nullptr, uint32_t(0));
Value H1_22125 = Value(array()); Value H22_22126 = Value(array()); Value ok2_22127 = Value(array());
bool here3_22128 = false;
{ double i_22137 = 0.0;
for (; less(Value(i_22137), N8_22104, 0); (i_22137 = (i_22137 + 1.0))) {
{
double X_22138 = (num(add(i0_22103, Value(i_22137))) * num(dx_22106)); Value x_22139 = add(x02_22105, Value((i_22137 * num(SP_22107)))); Value X2_22140 = ({ Value t42582 = get(K_22100, NM(81), SITE(27278)); add(t42582, Value(({ double t42581 = ({ double t42580 = (num(x_22139) - num(({ const Value t42578 = K_22100; ({ const Value t42579[] = {get(K_22100, NM(81), SITE(27279)), z2_22117}; invoke(t42578, NM(260), SITE(27280), t42579, uint32_t(2)); }); }))); (t42580 * num(add(z2_22117, get(K_22100, NM(249), SITE(27281))))); }); (t42581 / num(get(K_22100, NM(154), SITE(27282)))); }))); });
(void)({ double t42587 = i_22137; ({ const Value t42586 = ({ Value t42585 = get(element(get(land_22114, NM(573), SITE(27283)), n3_22101), NM(155), SITE(27284)); element(t42585, ({ const Value t42583 = land_22114; ({ const Value t42584[] = {n3_22101, get(K_22100, NM(154), SITE(27285)), add(i0_22103, Value(i_22137))}; invoke(t42583, NM(1345), SITE(27286), t42584, uint32_t(3)); }); })); }); put(H1_22125, Value(t42587), t42586); t42586; }); });
(void)({ double t42593 = i_22137; ({ const Value t42592 = ({ Value t42591 = get(({ Value t42588 = get(land_22114, NM(573), SITE(27287)); element(t42588, add(n3_22101, Value(1.0))); }), NM(155), SITE(27288)); element(t42591, ({ const Value t42589 = land_22114; ({ const Value t42590[] = {add(n3_22101, Value(1.0)), get(K_22100, NM(154), SITE(27289)), Value(Jround((num(X2_22140) / dx2_22118)))}; invoke(t42589, NM(1345), SITE(27290), t42590, uint32_t(3)); }); })); }); put(H22_22126, Value(t42593), t42592); t42592; }); });
if ((!truthy(i_22137) || (Jmod(num(add(i0_22103, Value(i_22137))), 6.0) == 0.0))) {
(void)(here3_22128 = less(({ const Value t42594 = world_22113; ({ const Value t42595[] = {Value(((std::floor((num(add(i0_22103, Value(i_22137))) / 6.0)) * 6.0) * num(dx_22106))), Value(function(w2573, "", 1, {}, 2))}; invoke(t42594, NM(266), SITE(27291), t42595, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t42600 = i_22137; ({ const Value t42599 = ((here3_22128 && ({ Value t42598 = element(H1_22125, i_22137); less(t42598, add(element(H22_22126, i_22137), Value(1.0)), 1); })) ? add(({ const Value t42596[] = {sd_22121, Value(1950.0), Value(({ double t42597 = (X_22138 / num(add(Value(700.0), z_22102))); (t42597 + (num(n3_22101) * 1.7)); }))}; call(G.noise_30, undefined, t42596, uint32_t(3)); }), Value((tea2_22119 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_22127, Value(t42600), t42599); t42599; }); });
}
} }
double top2_22129 = (-1000000000.0); double low9_22130 = 1000000000.0;
{ double i_22142 = 0.0;
for (; less(Value(i_22142), N8_22104, 0); (i_22142 = (i_22142 + 1.0))) {
if (less(element(ok2_22127, i_22142), Value(0.0), 1)) {
{
(void)(top2_22129 = ({ double t42602 = top2_22129; Jmax(t42602, num(element(H1_22125, i_22142))); }));
(void)(low9_22130 = ({ double t42603 = low9_22130; Jmin(t42603, num(element(H22_22126, i_22142))); }));
}
}
} }
if (({ double t42604 = top2_22129; (t42604 < low9_22130); })) {
return undefined;
}
double j0_22131 = std::ceil((low9_22130 / h0_22120)); double j1_22132 = Jmin(std::floor((top2_22129 / h0_22120)), (j0_22131 + 90.0));
{ Box* j_22146 = box(Value(j0_22131));
for (bool t42605 = false;; t42605 = true) { if (t42605) { j_22146 = box(j_22146->v); (j_22146->v = Value((num(j_22146->v) + 1.0)));
 } if (!less(j_22146->v, Value(j1_22132), 2)) break;
{
Box* run9_22147 = box(Value(array())); double gap3_22148 = 0.0; double was_22149 = 0.0;
double thin2_22150 = (truthy(Jmod(num(j_22146->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t42606[] = {sd_22121, Value(1957.0), j_22146->v}; call(G.hash_29, undefined, t42606, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t42607[] = {sd_22121, Value(1957.0), j_22146->v}; call(G.hash_29, undefined, t42607, uint32_t(3)); })))));
{ double i_22154 = 0.0;
for (; less(Value(i_22154), N8_22104, 0); (i_22154 = (i_22154 + 1.0))) {
{
if (((less(element(ok2_22127, i_22154), Value(0.0), 0) || ({ double t42609 = (num(add(j_22146->v, Value(1.0))) * h0_22120); less(Value(t42609), element(H22_22126, i_22154), 0); })) || ({ double t42610 = ((num(j_22146->v) - 1.0) * h0_22120); less(Value(t42610), element(H1_22125, i_22154), 1); }))) {
{
if (truthy(lengthOf(run9_22147->v, SITE(27292)))) {
(void)f2575(run9_22147, i0_22103, dx_22106, sd_22121, j_22146, z_22102, d0_22122, tea2_22119, world_22113, G14_22123);
}
continue;
}
}
double wob_22155 = (0.8 * num(({ const Value t42611[] = {sd_22121, Value(1951.0), Value(({ double t42612 = ((num(add(i0_22103, Value(i_22154))) * num(SP_22107)) / 70.0); (t42612 + (num(j_22146->v) * 0.35)); }))}; call(G.noise_30, undefined, t42611, uint32_t(3)); }))); double v_22156 = (({ Value t42617 = element(ok2_22127, i_22154); less(t42617, Value(({ double t42616 = (0.3 * num(({ const Value t42613[] = {sd_22121, Value(1955.0), j_22146->v}; call(G.hash_29, undefined, t42613, uint32_t(3)); }))); (t42616 + (0.1 * num(({ const Value t42614[] = {sd_22121, Value(1956.0), ({ double t42615 = (num(add(i0_22103, Value(i_22154))) / 9.0); add(Value(t42615), j_22146->v); })}; call(G.noise_30, undefined, t42614, uint32_t(3)); })))); })), 1); }) ? (num(add(j_22146->v, Value((wob_22155 * 0.55)))) * h0_22120) : NAN);
if (!(less(Value(v_22156), element(H22_22126, i_22154), 1) && less(Value(v_22156), element(H1_22125, i_22154), 0))) {
{
(void)f2575(run9_22147, i0_22103, dx_22106, sd_22121, j_22146, z_22102, d0_22122, tea2_22119, world_22113, G14_22123);
continue;
}
}
double u_22157 = ({ double t42619 = (v_22156 - num(element(H22_22126, i_22154))); (t42619 / ({ Value t42618 = element(H1_22125, i_22154); (num(t42618) - num(element(H22_22126, i_22154))); })); }); Value y2_22158 = ({ const Value t42620[] = {element(H22_22126, i_22154), z2_22117}; call(PY_22115, undefined, t42620, uint32_t(2)); });
if (less(y2_22158, add(element(Y_22108, i_22154), Value(2.0)), 0)) {
{
(void)f2575(run9_22147, i0_22103, dx_22106, sd_22121, j_22146, z_22102, d0_22122, tea2_22119, world_22113, G14_22123);
continue;
}
}
(void)(gap3_22148 = ({ double t42622 = ((num(y2_22158) - num(element(Y_22108, i_22154))) * h0_22120); (t42622 / ({ Value t42621 = element(H1_22125, i_22154); (num(t42621) - num(element(H22_22126, i_22154))); })); }));
if ((gap3_22148 < thin2_22150)) {
{
(void)f2575(run9_22147, i0_22103, dx_22106, sd_22121, j_22146, z_22102, d0_22122, tea2_22119, world_22113, G14_22123);
continue;
}
}
{
double cell3_22159 = std::floor(({ double t42623 = (num(add(i0_22103, Value(i_22154))) * num(dx_22106)); (t42623 / ((num(z_22102) * 0.8) + 90.0)); }));
if (truthy(({ const Value t42624 = lengthOf(run9_22147->v, SITE(27293)); !truthy(t42624) ? t42624 : Value(!(cell3_22159 == was_22149)); }))) {
{
(void)({ const Value t42625 = run9_22147->v; ({ const Value t42626[] = {listed({add(x02_22105, Value((i_22154 * num(SP_22107)))), ({ const Value t42627[] = {y2_22158, element(Y_22108, i_22154), Value(u_22157)}; call(G.mix_26, undefined, t42627, uint32_t(3)); }), Value(i_22154), Value(gap3_22148)})}; invoke(t42625, NM(5), SITE(27294), t42626, uint32_t(1)); }); });
(void)f2575(run9_22147, i0_22103, dx_22106, sd_22121, j_22146, z_22102, d0_22122, tea2_22119, world_22113, G14_22123);
}
}
(void)(was_22149 = cell3_22159);
}
(void)({ const Value t42628 = run9_22147->v; ({ const Value t42629[] = {listed({add(x02_22105, Value((i_22154 * num(SP_22107)))), ({ const Value t42630[] = {y2_22158, element(Y_22108, i_22154), Value(u_22157)}; call(G.mix_26, undefined, t42630, uint32_t(3)); }), Value(i_22154), Value(gap3_22148)})}; invoke(t42628, NM(5), SITE(27295), t42629, uint32_t(1)); }); });
if (({ Value t42632 = ({ const Value t42631[] = {sd_22121, Value(1954.0), add(i0_22103, Value(i_22154)), j_22146->v}; call(G.hash_29, undefined, t42631, uint32_t(4)); }); less(t42632, Value((num(SP_22107) * 0.0022)), 0); })) {
(void)f2575(run9_22147, i0_22103, dx_22106, sd_22121, j_22146, z_22102, d0_22122, tea2_22119, world_22113, G14_22123);
}
}
} }
(void)f2575(run9_22147, i0_22103, dx_22106, sd_22121, j_22146, z_22102, d0_22122, tea2_22119, world_22113, G14_22123);
}
} }

for (Walk t42633(G14_22123); t42633.next();) { const Value t42634 = listOf(t42633.now()); Value k_22167 = element(t42634, 0.0); Value l_22168 = element(t42634, 1.0);
{
(void)f2576(l_22168, 0.0, 0.5, c2_22109);
bool bushy_22169 = (equal(k_22167, TX(1842)) || equal(k_22167, TX(1147)));
(void)({ const Value t42640 = ({ const Value t42635[] = {({ const Value t42636[] = {z_22102, ({ const Value t42637[] = {({ const Value t42638 = L2_22110; ({ const Value t42639[] = {(bushy_22169 ? listed({Value(50.0), Value(78.0), Value(42.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t42638, NM(229), SITE(27296), t42639, uint32_t(1)); }); }), get(L2_22110, NM(62), SITE(27297)), Value(0.25)}; call(mixc12_22112, undefined, t42637, uint32_t(3)); })}; call(tone3_22116, undefined, t42636, uint32_t(2)); }), Value(0.85)}; call(css11_22111, undefined, t42635, uint32_t(2)); }); set(c2_22109, NM(49), t42640, SITE(27298)); t42640; });
(void)({ const Value t42641 = c2_22109; invoke(t42641, NM(134), SITE(27299), nullptr, uint32_t(0)); });
(void)f2576(l_22168, (bushy_22169 ? 0.62 : 0.42), (bushy_22169 ? (-0.12) : 0.06), c2_22109);
(void)({ const Value t42647 = ((equal(k_22167, TX(44)) || equal(k_22167, TX(13))) ? ({ const Value t42642[] = {K_22100}; call(G.sheen_1945, undefined, t42642, uint32_t(1)); }) : ({ const Value t42643[] = {({ const Value t42644[] = {z_22102, ({ const Value t42645 = L2_22110; ({ const Value t42646[] = {(equal(k_22167, TX(1842)) ? listed({Value(92.0), Value(134.0), Value(58.0)}) : (equal(k_22167, TX(1147)) ? listed({Value(122.0), Value(164.0), Value(68.0)}) : (equal(k_22167, TX(20)) ? listed({Value(124.0), Value(160.0), Value(62.0)}) : (equal(k_22167, TX(1840)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(146.0), Value(144.0), Value(88.0)})))))}; invoke(t42645, NM(229), SITE(27300), t42646, uint32_t(1)); }); })}; call(tone3_22116, undefined, t42644, uint32_t(2)); })}; call(css11_22111, undefined, t42643, uint32_t(1)); })); set(c2_22109, NM(49), t42647, SITE(27301)); t42647; });
(void)({ const Value t42648 = c2_22109; invoke(t42648, NM(134), SITE(27302), nullptr, uint32_t(0)); });
if (equal(k_22167, TX(13))) {
{
(void)({ const Value t42653 = ({ const Value t42649[] = {({ const Value t42650[] = {z_22102, ({ const Value t42651 = L2_22110; ({ const Value t42652[] = {listed({Value(116.0), Value(154.0), Value(62.0)})}; invoke(t42651, NM(229), SITE(27303), t42652, uint32_t(1)); }); })}; call(tone3_22116, undefined, t42650, uint32_t(2)); }), Value(0.4)}; call(css11_22111, undefined, t42649, uint32_t(2)); }); set(c2_22109, NM(49), t42653, SITE(27304)); t42653; });
(void)({ const Value t42654 = c2_22109; invoke(t42654, NM(134), SITE(27305), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t42655 = c2_22109; invoke(t42655, NM(132), SITE(27306), nullptr, uint32_t(0)); });
for (Walk t42656(({ const Value t42657 = G14_22123; invoke(t42657, NM(1114), SITE(27307), nullptr, uint32_t(0)); })); t42656.next();) { Value l_22170 = t42656.now();
for (Walk t42658(l_22170); t42658.next();) { Value q2_22171 = t42658.now();
(void)({ const Value t42659 = q2_22171; ({ const Value t42660[] = {Value(function(w2578, "", 2, {c2_22109}, 2))}; invoke(t42659, NM(12), SITE(27308), t42660, uint32_t(1)); }); });
}
}
(void)({ const Value t42665 = ({ const Value t42661[] = {({ const Value t42662[] = {get(K_22100, NM(195), SITE(27309)), get(L2_22110, NM(238), SITE(27310)), Value((num(({ const Value t42663 = K_22100; ({ const Value t42664[] = {z_22102}; invoke(t42663, NM(256), SITE(27311), t42664, uint32_t(1)); }); })) * 0.8))}; call(mixc12_22112, undefined, t42662, uint32_t(3)); }), Value(0.3)}; call(css11_22111, undefined, t42661, uint32_t(2)); }); set(c2_22109, NM(131), t42665, SITE(27312)); t42665; });
(void)({ const double t42666 = 0.7; set(c2_22109, NM(135), Value(t42666), SITE(27313)); t42666; });
(void)({ const Value t42667 = c2_22109; invoke(t42667, NM(136), SITE(27314), nullptr, uint32_t(0)); });
return undefined;
}
// function 67898
Value w2586(const Call& c) { (void)c;     Value q2_22253 = c[0]; 
return ({ const Value t42971 = get(q2_22253, NM(861), SITE(27506)); truthy(t42971) ? t42971 : Value(0.0); });
}
// function 69660
Value w2627(const Call& c) { (void)c;   const double w_22600 = num(c.fn->held_()[0]);  Value y_22611 = c[0]; 
return listed({listed({Value(0.3), y_22611}), listed({Value((w_22600 - 0.3)), y_22611})});
}
// lev 76082
Value f2749(Value X_23754, Value K_23731, Value world_23738) { 
return ({ Value t46125 = ({ Value t46120; t46120 = ({ const Value t46122 = get(({ Value t46121 = get(K_23731, NM(344), SITE(29274)); element(t46121, get(K_23731, NM(345), SITE(29275))); }), NM(394), SITE(29276)); if (t46122.none()) goto L46119; get(t46122, NM(395), SITE(29277)); }); L46119: t46120; }); add(t46125, Value(Jmax(0.0, (num(({ const Value t46123 = world_23738; ({ const Value t46124[] = {X_23754}; invoke(t46123, NM(338), SITE(29278), t46124, uint32_t(1)); }); })) - 5.5)))); });
}
// function 77120
Value w2763(const Call& c) { (void)c;   const Value c2_23934 = c.fn->held_()[0]; const Value P14_23926 = c.fn->held_()[1]; const Value a2_23927 = c.fn->held_()[2]; const Value h4_23928 = c.fn->held_()[3];  const Value t46447 = listOf(c[0]); Value x_23939 = element(t46447, 0.0); Value y_23940 = element(t46447, 1.0); Value i_23941 = c[1]; 
return ({ const Value t46448 = c2_23934; const Value t46449 = element(t46448, (truthy(i_23941) ? TX(87) : TX(88))); ({ const Value t46450[] = {({ const Value t46451 = P14_23926; ({ const Value t46452[] = {add(a2_23927, Value((num(x_23939) * num(h4_23928))))}; invoke(t46451, NM(76), SITE(29496), t46452, uint32_t(1)); }); }), ({ const Value t46453 = P14_23926; ({ const Value t46454[] = {Value((num(y_23940) * num(h4_23928)))}; invoke(t46453, NM(198), SITE(29497), t46454, uint32_t(1)); }); })}; call(t46449, t46448, t46450, uint32_t(2)); }); });
}
// function 78614
Value w2824(const Call& c) { (void)c;   const double a2_24455 = num(c.fn->held_()[0]); const double b_24456 = num(c.fn->held_()[1]);  Value q2_24459 = c[0]; 
return listed({listed({Value((a2_24455 + ((b_24456 - a2_24455) * num(q2_24459)))), Value(3.3)}), listed({Value((a2_24455 + ((b_24456 - a2_24455) * num(q2_24459)))), Value(6.0)})});
}
// curio 87010
Value f3170(Value K_26894, Value B8_26895, Value P14_26896, Value r_26897) { 
double kind3_26898 = std::floor((num(({ const Value t53334[] = {Value(33.0)}; call(r_26897, undefined, t53334, uint32_t(1)); })) * 4.0)); const Value t53335 = K_26894; needObject(t53335); Value c2_26899 = get(t53335, NM(99), SITE(33615)); Value time_26900 = get(t53335, NM(94), SITE(33616)); Value m3_26901 = get(B8_26895, NM(191), SITE(33617)); Value steel_26902 = ({ const Value t53336[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P14_26896, undefined, t53336, uint32_t(1)); });
if ((kind3_26898 == 0.0)) {
{
double a2_26903 = (0.42 * std::sin((num(time_26900) * 0.62)));
(void)({ const Value t53337 = B8_26895; ({ const Value t53338[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_26901)))), Value(1.0), steel_26902}; invoke(t53337, NM(205), SITE(33618), t53338, uint32_t(4)); }); });
for (Walk t53339(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t53339.next();) { const Value t53340 = listOf(t53339.now()); Value x_26904 = element(t53340, 0.0); Value k_26905 = element(t53340, 1.0); Value q2_26906 = element(t53340, 2.0);
{
Value X_26907 = add(x_26904, Value((4.5 * std::sin((a2_26903 * num(k_26905)))))); double Y_26908 = (5.2 - (4.5 * std::cos((a2_26903 * num(k_26905)))));
(void)({ const Value t53341 = B8_26895; ({ const Value t53342[] = {listed({listed({listed({Value((num(x_26904) - 0.2)), Value(5.2)}), listed({Value((num(X_26907) - 0.2)), Value(Y_26908)})}), listed({listed({add(x_26904, Value(0.2)), Value(5.2)}), listed({add(X_26907, Value(0.2)), Value(Y_26908)})})}), Value(1.0), Value(0.8)}; invoke(t53341, NM(205), SITE(33619), t53342, uint32_t(3)); }); });
(void)({ const Value t53343 = B8_26895; ({ const Value t53344[] = {listed({listed({Value((num(X_26907) - 0.3)), Value((Y_26908 + 0.34))}), listed({Value((num(X_26907) - 0.26)), Value((Y_26908 - 0.06))}), listed({add(X_26907, Value(0.26)), Value((Y_26908 - 0.06))}), listed({add(X_26907, Value(0.3)), Value((Y_26908 + 0.34))}), listed({add(X_26907, Value(0.2)), Value((Y_26908 + 0.06))}), listed({Value((num(X_26907) - 0.2)), Value((Y_26908 + 0.06))})}), ({ const Value t53345[] = {q2_26906}; call(P14_26896, undefined, t53345, uint32_t(1)); })}; invoke(t53343, NM(242), SITE(33620), t53344, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_26898 == 1.0)) {
{
(void)({ const Value t53346 = B8_26895; ({ const Value t53347[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t53348[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P14_26896, undefined, t53348, uint32_t(1)); })}; invoke(t53346, NM(242), SITE(33621), t53347, uint32_t(2)); }); });
(void)({ const Value t53349 = B8_26895; ({ const Value t53350[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_26901)))), Value(1.0), steel_26902}; invoke(t53349, NM(205), SITE(33622), t53350, uint32_t(4)); }); });
(void)({ const Value t53351 = B8_26895; ({ const Value t53352[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t53353[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P14_26896, undefined, t53353, uint32_t(1)); })}; invoke(t53351, NM(242), SITE(33623), t53352, uint32_t(2)); }); });
(void)({ const Value t53354 = B8_26895; ({ const Value t53355[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t53354, NM(205), SITE(33624), t53355, uint32_t(3)); }); });
(void)({ const Value t53356 = B8_26895; ({ const Value t53357[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t53358[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P14_26896, undefined, t53358, uint32_t(1)); })}; invoke(t53356, NM(242), SITE(33625), t53357, uint32_t(2)); }); });
(void)({ const Value t53359 = B8_26895; ({ const Value t53360[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_26901)))), Value(0.95), ({ const Value t53361[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P14_26896, undefined, t53361, uint32_t(1)); })}; invoke(t53359, NM(205), SITE(33626), t53360, uint32_t(4)); }); });
for (Walk t53362(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t53362.next();) { Value x_26909 = t53362.now();
(void)({ const Value t53363 = B8_26895; ({ const Value t53364[] = {Value((num(x_26909) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_26902}; invoke(t53363, NM(227), SITE(33627), t53364, uint32_t(5)); }); });
}
(void)({ const Value t53365 = B8_26895; ({ const Value t53366[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t53367[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P14_26896, undefined, t53367, uint32_t(1)); })}; invoke(t53365, NM(227), SITE(33628), t53366, uint32_t(5)); }); });
}
} else {
if ((kind3_26898 == 2.0)) {
{
Value l_26910 = Value(array());
{ Box* q2_26911 = box(Value(0.0));
for (bool t53368 = false;; t53368 = true) { if (t53368) { q2_26911 = box(q2_26911->v); (q2_26911->v = Value((num(q2_26911->v) + 1.0)));
 } if (!less(q2_26911->v, Value(7.0), 0)) break;
(void)({ const Value t53369 = l_26910; ({ const Value t53370[] = {({ const Value t53371 = global(NM(126), SITE(33629)); ({ const Value t53372[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w3171, "", 2, {Value(reinterpret_cast<uint64_t>(q2_26911), 0)}, 2))}; invoke(t53371, NM(127), SITE(33630), t53372, uint32_t(2)); }); })}; invoke(t53369, NM(5), SITE(33631), t53370, uint32_t(1)); }); });
} }
(void)({ const Value t53373 = B8_26895; ({ const Value t53374[] = {l_26910, Value(0.8), Value(0.4)}; invoke(t53373, NM(205), SITE(33632), t53374, uint32_t(3)); }); });
for (Walk t53375(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t53375.next();) { const Value t53376 = listOf(t53375.now()); Value x_26914 = element(t53376, 0.0); Value w_26915 = element(t53376, 1.0); Value h4_26916 = element(t53376, 2.0);
{
(void)({ const Value t53377 = B8_26895; ({ const Value t53378[] = {listed({listed({Value((num(x_26914) - (num(w_26915) * 0.5))), Value(0.0)}), listed({Value((num(x_26914) - (num(w_26915) * 0.46))), Value((num(h4_26916) * 0.55))}), listed({Value((num(x_26914) - (num(w_26915) * 0.1))), h4_26916}), listed({add(x_26914, Value((num(w_26915) * 0.3))), Value((num(h4_26916) * 0.86))}), listed({add(x_26914, Value((num(w_26915) * 0.52))), Value((num(h4_26916) * 0.3))}), listed({add(x_26914, Value((num(w_26915) * 0.5))), Value(0.0)})}), ({ const Value t53379[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P14_26896, undefined, t53379, uint32_t(1)); })}; invoke(t53377, NM(242), SITE(33633), t53378, uint32_t(2)); }); });
(void)({ const Value t53380 = B8_26895; ({ const Value t53381[] = {listed({listed({listed({Value((num(x_26914) - (num(w_26915) * 0.1))), h4_26916}), listed({add(x_26914, Value((num(w_26915) * 0.04))), Value((num(h4_26916) * 0.5))}), listed({Value((num(x_26914) - (num(w_26915) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t53380, NM(205), SITE(33634), t53381, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t53382 = B8_26895; ({ const Value t53383[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t53384[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P14_26896, undefined, t53384, uint32_t(1)); })}; invoke(t53382, NM(242), SITE(33635), t53383, uint32_t(2)); }); });
(void)({ const Value t53385 = B8_26895; ({ const Value t53386[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t53387[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P14_26896, undefined, t53387, uint32_t(1)); })}; invoke(t53385, NM(242), SITE(33636), t53386, uint32_t(2)); }); });
(void)({ const Value t53388 = c2_26899; invoke(t53388, NM(132), SITE(33637), nullptr, uint32_t(0)); });
(void)({ const Value t53389 = c2_26899; ({ const Value t53390[] = {({ const Value t53391 = B8_26895; ({ const Value t53392[] = {Value((-18.9))}; invoke(t53391, NM(76), SITE(33638), t53392, uint32_t(1)); }); }), ({ const Value t53393 = B8_26895; ({ const Value t53394[] = {Value(3.8), Value((-18.9))}; invoke(t53393, NM(198), SITE(33639), t53394, uint32_t(2)); }); }), Value((0.62 * num(m3_26901))), Value(0.0), Value(7.0)}; invoke(t53389, NM(146), SITE(33640), t53390, uint32_t(5)); }); });
(void)({ const Value t53398 = ({ const Value t53395 = K_26894; ({ const Value t53396[] = {({ const Value t53397[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P14_26896, undefined, t53397, uint32_t(1)); })}; invoke(t53395, NM(188), SITE(33641), t53396, uint32_t(1)); }); }); set(c2_26899, NM(49), t53398, SITE(33642)); t53398; });
(void)({ const Value t53399 = c2_26899; invoke(t53399, NM(134), SITE(33643), nullptr, uint32_t(0)); });
(void)({ const Value t53402 = ({ const Value t53400 = K_26894; ({ const Value t53401[] = {get(K_26894, NM(195), SITE(33644)), Value(0.6)}; invoke(t53400, NM(188), SITE(33645), t53401, uint32_t(2)); }); }); set(c2_26899, NM(131), t53402, SITE(33646)); t53402; });
(void)({ const Value t53403 = c2_26899; invoke(t53403, NM(136), SITE(33647), nullptr, uint32_t(0)); });
(void)({ const Value t53404 = B8_26895; ({ const Value t53405[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t53406[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_26896, undefined, t53406, uint32_t(1)); }), Value(false)}; invoke(t53404, NM(242), SITE(33648), t53405, uint32_t(3)); }); });
(void)({ const Value t53407 = B8_26895; ({ const Value t53408[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t53409[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P14_26896, undefined, t53409, uint32_t(1)); }), Value(false)}; invoke(t53407, NM(242), SITE(33649), t53408, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3170(const Call& c) { (void)c;  return Value(f3170(c[0], c[1], c[2], c[3])); }
// X2 89028
Value f3257(double X_27559, Value K_27491, Value z_27493, Value p0_27531, Value z2_27527) { 
return ({ Value t54758 = get(K_27491, NM(81), SITE(34518)); add(t54758, Value(({ double t54757 = ({ double t54756 = (num(({ const Value t54754 = K_27491; ({ const Value t54755[] = {Value(X_27559), z_27493}; invoke(t54754, NM(260), SITE(34519), t54755, uint32_t(2)); }); })) - num(p0_27531)); (t54756 * num(add(z2_27527, get(K_27491, NM(249), SITE(34520))))); }); (t54757 / num(get(K_27491, NM(154), SITE(34521)))); }))); });
}
// function 89179
Value w3268(const Call& c) { (void)c;   const double mid6_27659 = num(c.fn->held_()[0]); const Value B8_27650 = c.fn->held_()[1]; const double G14_27631 = num(c.fn->held_()[2]);  Value q2_27662 = c[0]; 
return Value(({ double t54870 = std::fabs((mid6_27659 - num(get(q2_27662, NM(81), SITE(34595))))); (t54870 < (((num(({ const Value t54869 = ({ Value t54867; t54867 = element(({ const Value t54868 = element(B8_27650, get(q2_27662, NM(140), SITE(34596))); if (t54868.none()) goto L54866; get(t54868, NM(148), SITE(34597)); }), 0.0); L54866: t54867; }); truthy(t54869) ? t54869 : Value(14.0); })) / 2.0) + (G14_27631 / 2.0)) + 0.5)); }));
}
// line8 96086
Value f3548(double s0_29768, Value s1_29769, Value f3_29770, double w_29771, Value c2_29772, Value S03_29756, Value S110_29757, Value flat9_29754) { Globals& G = *now_; if (missing(w_29771)) w_29771 = 0.07; if (missing(c2_29772)) c2_29772 = G.WHITE25_2924; 
{ double s2_29773 = Jmax(s0_29768, num(S03_29756));
for (; (s2_29773 < (Jmin(num(s1_29769), num(S110_29757)) - 0.01)); (void)(s2_29773 = (s2_29773 + 5.0))) {
{
double e_29774 = Jmin(Jmin((s2_29773 + 5.0), num(s1_29769)), num(S110_29757)); Value o_29775 = ({ const Value t60164[] = {Value(s2_29773)}; call(f3_29770, undefined, t60164, uint32_t(1)); }); Value q2_29776 = ({ const Value t60165[] = {Value(e_29774)}; call(f3_29770, undefined, t60165, uint32_t(1)); });
if ((equal(o_29775, null) || equal(q2_29776, null))) {
continue;
}
(void)({ const Value t60166[] = {Value(s2_29773), Value(e_29774), Value((num(o_29775) - w_29771)), add(o_29775, Value(w_29771)), c2_29772, Value(0.03), Value(3.0), Value((num(q2_29776) - w_29771)), add(q2_29776, Value(w_29771))}; call(flat9_29754, undefined, t60166, uint32_t(9)); });
}
} }
return undefined;
}
// r 96253
Value f3560(double n4_29931, Value w_29922, Value i_29923) { Globals& G = *now_; 
return ({ const Value t60422[] = {get(w_29922, NM(72), SITE(37267)), Value(1471.0), ({ const Value t60423 = get(i_29923, NM(72), SITE(37268)); truthy(t60423) ? t60423 : Value(double(i32(num(get(i_29923, NM(81), SITE(37269)))) | i32(0.0))); }), Value(n4_29931)}; call(G.hash_29, undefined, t60422, uint32_t(4)); });
}
// Y 98576
double f3687(double v_30597, Value card3_30535, double q2_30547, double k_30541) { 
return (num(get(card3_30535, NM(599), SITE(38614))) - ((v_30597 * q2_30547) / k_30541));
}
// e 98867
Value f3732(Value x_30867, Value g_30850, Value P14_30831, Value mid6_30847) { 
return listed({({ Value t62084 = element(g_30850, 0.0); add(t62084, Value(({ Value t62083 = element(get(P14_30831, NM(1649), SITE(38895)), 0.0); (num(t62083) * (num(x_30867) - num(mid6_30847))); }))); }), ({ Value t62086 = element(g_30850, 2.0); add(t62086, Value(({ Value t62085 = element(get(P14_30831, NM(1649), SITE(38896)), 1.0); (num(t62085) * (num(x_30867) - num(mid6_30847))); }))); })});
}
// edge5 102453
Value f3960(Value z_32181, Value n3_32007, Value us_32169, Value kind3_32019, Value Hd_31808, double zH_31810, Value bay4_31999, Value skin2_32018, Value O2_31995, Value len_31791, Box* topH_31823, Value base9_31997, Value roof4_31998, Value E2_31780) { 
double i_32182 = 0.0;
while ((({ double t64444 = i_32182; (t64444 < (num(n3_32007) - 2.0)); }) && less(element(us_32169, (i_32182 + 1.0)), z_32181, 0))) {
(i_32182 = (i_32182 + 1.0));
}
return (truthy(({ const Value t64450 = ({ const Value t64447 = ({ const bool t64445 = less(z_32181, element(us_32169, 0.0), 0); t64445 ? Value(t64445) : element(kind3_32019, i_32182); }); truthy(t64447) ? t64447 : ({ const Value t64446 = Hd_31808; !truthy(t64446) ? t64446 : Value(less(z_32181, Value(zH_31810), 1)); }); }); truthy(t64450) ? t64450 : ({ const Value t64449 = ({ const Value t64448 = bay4_31999; !truthy(t64448) ? t64448 : Value(less(z_32181, Value((num(element(bay4_31999, 0.0)) - 2.0)), 1)); }); !truthy(t64449) ? t64449 : Value(less(z_32181, element(bay4_31999, 1.0), 0)); }); })) ? null : Value(f3958(z_32181, skin2_32018, O2_31995, len_31791, topH_31823, base9_31997, roof4_31998, E2_31780, bay4_31999)));
}
Value w3960(const Call& c) { (void)c; const Value n3_32007 = c.fn->held_()[0]; const Value us_32169 = c.fn->held_()[1]; const Value kind3_32019 = c.fn->held_()[2]; const Value Hd_31808 = c.fn->held_()[3]; const double zH_31810 = num(c.fn->held_()[4]); const Value bay4_31999 = c.fn->held_()[5]; const Value skin2_32018 = c.fn->held_()[6]; const Value O2_31995 = c.fn->held_()[7]; const Value len_31791 = c.fn->held_()[8]; Box* topH_31823 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value base9_31997 = c.fn->held_()[10]; const Value roof4_31998 = c.fn->held_()[11]; const Value E2_31780 = c.fn->held_()[12]; return Value(f3960(c[0], n3_32007, us_32169, kind3_32019, Hd_31808, zH_31810, bay4_31999, skin2_32018, O2_31995, len_31791, topH_31823, base9_31997, roof4_31998, E2_31780)); }
// function 102658
Value w4009(const Call& c) { (void)c;   const Value s2_32463 = c.fn->held_()[0]; const Value M__32447 = c.fn->held_()[1]; const double S37_31785 = num(c.fn->held_()[2]); const double TT_31787 = num(c.fn->held_()[3]);  Value p_32482 = c[0]; 
return listed({Value(((6.0 + (({ double t64569 = ({ double t64568 = (num(element(p_32482, 0.0)) * num(s2_32463)); (t64568 - num(get(M__32447, NM(0), SITE(40209)))); }); (t64569 / num(get(M__32447, NM(32), SITE(40210)))); }) * 6.0)) / S37_31785)), Value((((S37_31785 - 6.0) - (({ double t64571 = ({ Value t64570 = element(p_32482, 1.0); (num(t64570) - num(get(M__32447, NM(33), SITE(40211)))); }); (t64571 / num(get(M__32447, NM(155), SITE(40212)))); }) * 6.0)) / TT_31787))});
}
// stern 105288
Value f4073(Value P14_32761, double top2_32762, Value o_32763) { Globals& G = *now_; if (missing(o_32763)) o_32763 = Value(object()); 
Value w_32764 = ({ const Value t65348 = get(o_32763, NM(32), SITE(40566)); !t65348.none() ? t65348 : Value(118.0); }); Value y_32765 = ({ const Value t65349 = get(o_32763, NM(33), SITE(40567)); !t65349.none() ? t65349 : Value((top2_32762 - 20.0)); }); Value t_32766 = ({ const Value t65350 = get(o_32763, NM(67), SITE(40568)); truthy(t65350) ? t65350 : TX(1685); });
(void)({ const Value t65351 = P14_32761; ({ const Value t65352[] = {({ const Value t65353[] = {Value((num(w_32764) - 54.0)), Value(20.0), Value((num(w_32764) - 4.0)), Value((top2_32762 - 6.0)), Value(1.0)}; call(G.bx_3162, undefined, t65353, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65351, NM(169), SITE(40569), t65352, uint32_t(2)); }); });
(void)({ const Value t65354 = P14_32761; ({ const Value t65355[] = {({ const Value t65356[] = {Value(34.0), Value(46.0), Value(42.0), Value(top2_32762)}; call(G.bx_3162, undefined, t65356, uint32_t(4)); }), TX(2304)}; invoke(t65354, NM(169), SITE(40570), t65355, uint32_t(2)); }); });
(void)({ const Value t65357[] = {P14_32761, Value((top2_32762 - 12.0)), w_32764}; call(G.deck2_3246, undefined, t65357, uint32_t(3)); });
(void)({ const Value t65358 = P14_32761; ({ const Value t65359[] = {({ const Value t65360[] = {Value((num(w_32764) - 44.0)), Value((num(y_32765) - 14.0)), w_32764, add(y_32765, Value(2.0)), Value(2.0)}; call(G.bx_3162, undefined, t65360, uint32_t(5)); }), TX(2304)}; invoke(t65358, NM(169), SITE(40571), t65359, uint32_t(2)); }); });
(void)({ const Value t65361[] = {P14_32761, listed({listed({Value((num(w_32764) - 42.0)), Value((num(y_32765) - 12.0))}), listed({Value((num(w_32764) - 2.0)), Value((num(y_32765) - 12.0))}), listed({Value((num(w_32764) - 2.0)), y_32765}), listed({Value((num(w_32764) - 42.0)), y_32765})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5900, undefined, t65361, uint32_t(6)); });
if (!equal(get(o_32763, NM(545), SITE(40572)), Value(0.0))) {
{
Value d_32767 = ({ const Value t65362[] = {Value(((-num(w_32764)) + 8.0)), Value(42.0), Value((num(w_32764) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx_3162, undefined, t65362, uint32_t(5)); });
(void)({ const Value t65363 = P14_32761; ({ const Value t65364[] = {d_32767, TX(2318)}; invoke(t65363, NM(154), SITE(40573), t65364, uint32_t(2)); }); });
(void)({ const Value t65365 = P14_32761; ({ const Value t65366[] = {d_32767, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65365, NM(192), SITE(40574), t65366, uint32_t(4)); }); });
}
}
(void)({ const Value t65367[] = {P14_32761, Value((num(y_32765) - 6.0)), t_32766, ({ const Value t65368 = get(o_32763, NM(1723), SITE(40575)); !t65368.none() ? t65368 : Value(((-num(w_32764)) * 0.28)); }), get(o_32763, NM(255), SITE(40576))}; call(G.plate3_5904, undefined, t65367, uint32_t(5)); });
return undefined;
}
// even 120396
Value f4104(Value n3_32929, double m3_32930) { 
if (less(n3_32929, Value(m3_32930), 2)) {
return n3_32929;
}
{ double k_32931 = m3_32930;
for (; (k_32931 > 1.0); (k_32931 = (k_32931 - 1.0))) {
if ((Jmod(num(n3_32929), k_32931) == 0.0)) {
return Value(k_32931);
}
} }
return Value(0.0);
}
// function 132186
Value w4229(const Call& c) { (void)c;   const Value finish2_33728 = c.fn->held_()[0];  Value p2_33735 = c[0]; 
return Value(less(p2_33735, finish2_33728, 3));
}
// function 135570
Value w4244(const Call& c) { (void)c;   const Value said_33780 = c.fn->held_()[0];  Value b_33806 = c[0]; Value i_33807 = c[1]; 
return ({ Arr* t67664 = array(2); spread(t67664, b_33806); t67664->push(made(SHAPE(614), {element(said_33780, i_33807), Value(true)})); Value{t67664}; });
}
// function 139412
Value w4259(const Call& c) { (void)c;   Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33972 = c[0]; 
return Value(!equal(get(element(FAULTS2_33879->v, get(x_33972, NM(154), SITE(42007))), NM(1693), SITE(42008)), TX(235)));
}
// things20 139387
Value f4305(Value s2_34121) { 
return ({ const Value t68305 = ({ Value t68303; t68303 = ({ const Value t68304 = get(s2_34121, NM(1054), SITE(42542)); if (t68304.none()) goto L68302; get(t68304, NM(1326), SITE(42543)); }); L68302: t68303; }); truthy(t68305) ? t68305 : Value(array()); });
}
// next3 139391
Value f4309(Value c2_34130) { Globals& G = *now_; 
return ({ const Value t68321 = get(({ Value t68320 = G.KITS_161; element(t68320, get(get(c2_34130, NM(422), SITE(42553)), NM(107), SITE(42554))); }), NM(589), SITE(42555)); ({ const Value t68322[] = {Value(function(w4310, "", 1, {c2_34130}, 2))}; invoke(t68321, NM(326), SITE(42556), t68322, uint32_t(1)); }); });
}
// begin 139515
Value w4338(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33915 = c.fn->held_()[0]; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33886 = c.fn->held_()[2]; Box* ready6_33891 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33884 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33876 = c.fn->held_()[6]; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33937 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_33936 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_34195 = c[0]; Value id_34196 = c[1]; Value eid_34197 = c[2]; 
(void)({ const Value t68474[] = {s2_34195}; call(free4_33915, undefined, t68474, uint32_t(1)); });
Value c2_34198 = ({ const Value t68475[] = {s2_34195, id_34196}; call(own8_33890->v, undefined, t68475, uint32_t(2)); }); Value e_34199 = ({ const Value t68476 = f4304(s2_34195); ({ const Value t68477[] = {Value(function(w4339, "", 1, {eid_34197}, 2))}; invoke(t68476, NM(326), SITE(42696), t68477, uint32_t(1)); }); });
(void)({ const Value t68478[] = {e_34199, TX(2750)}; call(need3_33886, undefined, t68478, uint32_t(2)); });
(void)f4330(s2_34195, c2_34198, get(e_34199, NM(107), SITE(42697)), need3_33886, stamp3_33889);
(void)({ const Value t68479[] = {({ const Value t68483 = ({ const Value t68482 = ({ const Value t68481 = ({ const Value t68480[] = {s2_34195, c2_34198}; call(ready6_33891->v, undefined, t68480, uint32_t(2)); }); truthy(t68481) ? t68481 : Value(less(get(c2_34198, NM(1780), SITE(42698)), Value(0.0), 2)); }); truthy(t68482) ? t68482 : Value(less(get(c2_34198, NM(1800), SITE(42699)), Value(0.0), 2)); }); truthy(t68483) ? t68483 : Value(less(get(c2_34198, NM(1808), SITE(42700)), Value(0.0), 2)); }), TX(2634)}; call(need3_33886, undefined, t68479, uint32_t(2)); });
(void)({ const Value t68484[] = {Value(!truthy(get(c2_34198, NM(1850), SITE(42701)))), TX(2648)}; call(need3_33886, undefined, t68484, uint32_t(2)); });
(void)({ const Value t68485[] = {Value(({ Value t68489 = ({ Value t68487; t68487 = ({ const Value t68488 = get(s2_34195, NM(1851), SITE(42702)); if (t68488.none()) goto L68486; get(t68488, NM(171), SITE(42703)); }); L68486: t68487; }); !equal(t68489, get(c2_34198, NM(1), SITE(42704))); })), TX(2665)}; call(need3_33886, undefined, t68485, uint32_t(2)); });
(void)({ const Value t68490[] = {Value(!truthy(get(c2_34198, NM(1866), SITE(42705)))), TX(2751)}; call(need3_33886, undefined, t68490, uint32_t(2)); });
(void)({ const Value t68491[] = {Value(less(get(s2_34195, NM(1849), SITE(42706)), Value(0.0), 1)), TX(2752)}; call(need3_33886, undefined, t68491, uint32_t(2)); });
Value again3_34200 = ({ Value t68493; t68493 = ({ const Value t68494 = get(e_34199, NM(1065), SITE(42707)); if (t68494.none()) goto L68492; get(t68494, NM(232), SITE(42708)); }); L68492: t68493; });
if (truthy(again3_34200)) {
(void)({ const Value t68495[] = {s2_34195, Value(G.GASKETS_4139)}; call(cash3_33884->v, undefined, t68495, uint32_t(2)); });
}
(void)({ Value t68499 = get(s2_34195, NM(1054), SITE(42710)); ({ const Value t68498 = ({ const Value t68496 = f4304(s2_34195); ({ const Value t68497[] = {Value(function(w4340, "", 1, {e_34199}, 2))}; invoke(t68496, NM(4), SITE(42709), t68497, uint32_t(1)); }); }); set(t68499, NM(1860), t68498, SITE(42711)); t68498; }); });
(void)f4328(s2_34195, c2_34198, e_34199, bodily_33937, OWNED2_33936, FAULTS2_33879);
if (truthy(get(e_34199, NM(1065), SITE(42712)))) {
{
(void)({ Value t68503 = get(c2_34198, NM(422), SITE(42716)); ({ const Value t68502 = ({ const Value t68500 = get(get(e_34199, NM(1065), SITE(42713)), NM(825), SITE(42714)); ({ const Value t68501[] = {Value(function(w4341, "", 1, {}, 2))}; invoke(t68500, NM(4), SITE(42715), t68501, uint32_t(1)); }); }); set(t68503, NM(825), t68502, SITE(42717)); t68502; }); });
if (truthy(again3_34200)) {
{
(void)({ const Value t68504[] = {s2_34195, Value((-G.GASKETS_4139)), TX(2745)}; call(pay2_33883->v, undefined, t68504, uint32_t(3)); });
(void)({ Value t68511 = get(c2_34198, NM(422), SITE(42722)); ({ const Value t68510 = ({ const Value t68508 = ({ const Value t68506 = get(({ Value t68505 = G.KITS_161; element(t68505, get(e_34199, NM(107), SITE(42718))); }), NM(589), SITE(42719)); ({ const Value t68507[] = {Value(function(w4342, "", 1, {}, 2))}; invoke(t68506, NM(41), SITE(42720), t68507, uint32_t(1)); }); }); ({ const Value t68509[] = {Value(function(w4343, "", 1, {}, 2))}; invoke(t68508, NM(4), SITE(42721), t68509, uint32_t(1)); }); }); set(t68511, NM(825), t68510, SITE(42723)); t68510; }); });
}
}
}
}
(void)({ const Value t68512 = made(SHAPE(655), {TX(2565), (truthy(again3_34200) ? TX(2573) : TX(2566)), Value((truthy(again3_34200) ? 4.0 : 1.0)), Value(0.0)}); set(c2_34198, NM(1804), t68512, SITE(42724)); t68512; });
(void)({ const Value t68513 = get(K_33876, NM(1868), SITE(42725)); ({ const Value t68514[] = {s2_34195, id_34196}; invoke(t68513, NM(1869), SITE(42726), t68514, uint32_t(2)); }); });
return undefined;
}
// function 139533
Value w4342(const Call& c) { (void)c;     Value x_34204 = c[0]; 
return get(x_34204, NM(1), SITE(42728));
}
// situation 140723
Value f4465(Value s2_34599) { Globals& G = *now_; 
Value seen2_34600 = ({ const Value t69794 = get(s2_34599, NM(1815), SITE(43823)); Value t69793 = get(t69794, NM(987), SITE(43821)); if (!truthy(t69793)) { t69793 = Value(array()); set(t69794, NM(987), t69793, SITE(43822)); } t69793; }); Value free__34601 = ({ const Value t69797 = ({ const Value t69795 = global(NM(2), SITE(43824)); ({ const Value t69796[] = {G.SITS2_4300}; invoke(t69795, NM(415), SITE(43825), t69796, uint32_t(1)); }); }); ({ const Value t69798[] = {Value(function(w4466, "", 1, {seen2_34600, s2_34599}, 2))}; invoke(t69797, NM(4), SITE(43826), t69798, uint32_t(1)); }); });
if (less(lengthOf(seen2_34600, SITE(43827)), Value(13.0), 1)) {
(void)({ const Value t69799 = seen2_34600; ({ const Value t69800[] = {Value(0.0), Value(8.0)}; invoke(t69799, NM(284), SITE(43828), t69800, uint32_t(2)); }); });
}
Value k_34602 = ({ const Value t69801[] = {s2_34599, free__34601}; call(G.pick4_4155, undefined, t69801, uint32_t(2)); });
if (!truthy(k_34602)) {
return null;
}
(void)({ const Value t69802 = seen2_34600; ({ const Value t69803[] = {k_34602}; invoke(t69802, NM(5), SITE(43829), t69803, uint32_t(1)); }); });
Value q2_34603 = element(G.SITS2_4300, k_34602); Value id_34604 = ({ const Value t69809 = get(q2_34603, NM(1), SITE(43830)); truthy(t69809) ? t69809 : (truthy(get(q2_34603, NM(877), SITE(43834))) ? ({ const Value t69804[] = {s2_34599, ({ const Value t69807 = ({ const Value t69805 = global(NM(2), SITE(43831)); ({ const Value t69806[] = {G.RIVALS_4204}; invoke(t69805, NM(415), SITE(43832), t69806, uint32_t(1)); }); }); ({ const Value t69808[] = {Value(function(w4467, "", 1, {s2_34599}, 2))}; invoke(t69807, NM(4), SITE(43833), t69808, uint32_t(1)); }); })}; call(G.pick4_4155, undefined, t69804, uint32_t(2)); }) : null); }); Value r_34605 = ({ const Value t69810 = element(G.RIVALS_4204, id_34604); truthy(t69810) ? t69810 : s2_34599; });
return made(SHAPE(699), {k_34602, id_34604, ({ const Value t69811 = q2_34603; ({ const Value t69812[] = {r_34605}; invoke(t69811, NM(1829), SITE(43835), t69812, uint32_t(1)); }); }), ({ const Value t69813 = q2_34603; ({ const Value t69814[] = {r_34605}; invoke(t69813, NM(60), SITE(43836), t69814, uint32_t(1)); }); }), get(q2_34603, NM(100), SITE(43837)), (equal(Value(kindOf(get(q2_34603, NM(169), SITE(43840)))), TX(96)) ? ({ const Value t69815 = q2_34603; ({ const Value t69816[] = {r_34605}; invoke(t69815, NM(169), SITE(43838), t69816, uint32_t(1)); }); }) : get(q2_34603, NM(169), SITE(43839)))});
}
// settle2 141933
Value f4521(Value s0_34785, Value result_34786) { 
Value s2_34787 = ({ const Value t70491[] = {s0_34785}; call(global(NM(1865), SITE(44542)), undefined, t70491, uint32_t(1)); });
(void)f4522(s2_34787, result_34786);
return s2_34787;
}
// story 142351
Value f4544(Value s2_34905, Value e_34906, Value car3_34907, Value got_34908) { Globals& G = *now_; 
Value beat3_34909 = ({ const Value t71112 = ({ const Value t71110 = get(e_34906, NM(788), SITE(45213)); ({ const Value t71111[] = {Value(function(w4545, "", 1, {}, 2))}; invoke(t71110, NM(4), SITE(45214), t71111, uint32_t(1)); }); }); ({ const Value t71113[] = {Value(function(w4546, "", 1, {s2_34905}, 2))}; invoke(t71112, NM(41), SITE(45215), t71113, uint32_t(1)); }); }); Value who4_34910 = (truthy(lengthOf(beat3_34909, SITE(45221))) ? glue({TX(3233), (less(lengthOf(beat3_34909, SITE(45220)), Value(2.0), 1) ? ({ Value t71120 = add(({ const Value t71116 = ({ const Value t71114 = beat3_34909; ({ const Value t71115[] = {Value(0.0), Value((-1.0))}; invoke(t71114, NM(187), SITE(45216), t71115, uint32_t(2)); }); }); ({ const Value t71117[] = {TX(2680)}; invoke(t71116, NM(42), SITE(45217), t71117, uint32_t(1)); }); }), TX(3234)); add(t71120, ({ const Value t71118 = beat3_34909; ({ const Value t71119[] = {Value((-1.0))}; invoke(t71118, NM(6), SITE(45218), t71119, uint32_t(1)); }); })); }) : ({ const Value t71121 = beat3_34909; ({ const Value t71122[] = {TX(3234)}; invoke(t71121, NM(42), SITE(45219), t71122, uint32_t(1)); }); }))}) : TX(26)); Value o_34911 = get(e_34906, NM(1206), SITE(45222)); Value opp_34912 = ({ const Value t71124 = get(e_34906, NM(1967), SITE(45223)); !truthy(t71124) ? t71124 : ({ const Value t71123[] = {s2_34905, get(e_34906, NM(1967), SITE(45224))}; call(G.nameOf_4249, undefined, t71123, uint32_t(2)); }); }); Value t_34913 = ({ const Value t71127 = ({ const Value t71125 = get(e_34906, NM(1802), SITE(45225)); ({ const Value t71126[] = {Value((-1.0))}; invoke(t71125, NM(6), SITE(45226), t71126, uint32_t(1)); }); }); truthy(t71127) ? t71127 : Value(object()); }); Value whose2_34914 = (truthy(get(e_34906, NM(14), SITE(45236))) ? glue({TX(3206), get(({ Value t71128 = G.RIVALS_4204; element(t71128, get(e_34906, NM(924), SITE(45227))); }), NM(86), SITE(45228)), TX(3235), ({ const Value t71129[] = {get(car3_34907, NM(78), SITE(45229))}; call(G.carName_4167, undefined, t71129, uint32_t(1)); })}) : (truthy(get(car3_34907, NM(1842), SITE(45235))) ? glue({TX(3236), ({ const Value t71130[] = {get(car3_34907, NM(78), SITE(45230))}; call(G.carName_4167, undefined, t71130, uint32_t(1)); })}) : (({ Value t71133 = get(get(s2_34905, NM(1815), SITE(45232)), NM(2011), SITE(45233)); !equal(t71133, get(car3_34907, NM(1), SITE(45234))); }) ? glue({TX(3206), ({ const Value t71131[] = {get(car3_34907, NM(78), SITE(45231)), ({ const Value t71132[] = {e_34906, car3_34907}; call(G.foreign_4173, undefined, t71132, uint32_t(2)); })}; call(G.the_4171, undefined, t71131, uint32_t(2)); })}) : TX(26)))); Value title_34915 = add((equal(get(e_34906, NM(9), SITE(45247)), TX(511)) ? glue({get(({ Value t71134 = G.CLASSES_4187; element(t71134, get(e_34906, NM(1925), SITE(45237))); }), NM(18), SITE(45238)), TX(3237), Value((num(get(s2_34905, NM(1789), SITE(45239))) / 2.0))}) : (equal(get(e_34906, NM(9), SITE(45246)), TX(3005)) ? get(e_34906, NM(18), SITE(45240)) : (equal(get(e_34906, NM(9), SITE(45245)), TX(2799)) ? get(e_34906, NM(18), SITE(45241)) : glue({TX(2996), ({ const Value t71136 = get(({ Value t71135 = G.GROUPS2_4189; element(t71135, get(e_34906, NM(1960), SITE(45242))); }), NM(18), SITE(45243)); invoke(t71136, NM(1872), SITE(45244), nullptr, uint32_t(0)); })})))), whose2_34914);
if (!truthy(get(car3_34907, NM(1842), SITE(45248)))) {
(void)({ Value t71138 = get(s2_34905, NM(1815), SITE(45250)); ({ const Value t71137 = get(car3_34907, NM(1), SITE(45249)); set(t71138, NM(2011), t71137, SITE(45251)); t71137; }); });
}
Value first3_34916 = (truthy(get(e_34906, NM(1986), SITE(45253))) ? glue({TX(3238), get(e_34906, NM(1986), SITE(45252)), TX(3239), ({ const Value t71139[] = {who4_34910}; call(G.low6_4215, undefined, t71139, uint32_t(1)); })}) : who4_34910);
Value m3_34917 = (truthy(({ const Value t71141[] = {get(e_34906, NM(1967), SITE(45256))}; call(G.isRival_4247, undefined, t71141, uint32_t(1)); })) ? ({ Value t71140 = get(s2_34905, NM(1841), SITE(45254)); element(t71140, get(e_34906, NM(1967), SITE(45255))); }) : null); Value again3_34918 = (truthy(({ const Value t71147 = ({ const Value t71146 = m3_34917; !truthy(t71146) ? t71146 : Value(!truthy(get(e_34906, NM(1989), SITE(45259)))); }); !truthy(t71147) ? t71147 : Value(less(get(m3_34917, NM(304), SITE(45260)), Value((-3.0)), 2)); })) ? glue({TX(3240), ({ const Value t71143 = ({ Value t71142 = G.WORD2_4337; element(t71142, (-num(get(m3_34917, NM(304), SITE(45257))))); }); truthy(t71143) ? t71143 : TX(3241); }), TX(3242), ({ const Value t71144[] = {({ Value t71145 = G.RIVALS_4204; element(t71145, get(e_34906, NM(1967), SITE(45258))); })}; call(G.him_4211, undefined, t71144, uint32_t(1)); }), TX(2624)}) : TX(26));
if (truthy(get(e_34906, NM(1989), SITE(45261)))) {
return glue({title_34915, TX(2585), first3_34916, TX(2585), ({ const Value t71148[] = {s2_34905, TX(1387), listed({TX(3243), TX(3244), TX(3245), TX(3246)})}; call(G.say2_4159, undefined, t71148, uint32_t(3)); }), TX(183), ({ const Value t71149[] = {got_34908}; call(G.money_4150, undefined, t71149, uint32_t(1)); }), (truthy(get(e_34906, NM(14), SITE(45262))) ? TX(3247) : TX(26)), TX(2585), ({ const Value t71150[] = {s2_34905, TX(3248), listed({TX(3249), TX(3250), TX(3251), TX(3252), TX(3253)})}; call(G.say2_4159, undefined, t71150, uint32_t(3)); })});
}
Value end_34919 = (!truthy(o_34911) ? (truthy(get(e_34906, NM(2007), SITE(45268))) ? TX(3254) : (truthy(get(e_34906, NM(1820), SITE(45267))) ? (truthy(get(e_34906, NM(1412), SITE(45266))) ? TX(3255) : (truthy(({ const Value t71153 = get(e_34906, NM(1904), SITE(45264)); ({ const Value t71154[] = {Value(function(w4547, "", 1, {}, 2))}; invoke(t71153, NM(8), SITE(45265), t71154, uint32_t(1)); }); })) ? TX(3256) : glue({({ const Value t71151[] = {get(car3_34907, NM(78), SITE(45263)), ({ const Value t71152[] = {e_34906, car3_34907}; call(G.foreign_4173, undefined, t71152, uint32_t(2)); })}; call(G.The_4172, undefined, t71151, uint32_t(2)); }), TX(3257)}))) : TX(26))) : (truthy(get(o_34911, NM(231), SITE(45283))) ? (truthy(({ const Value t71155 = get(e_34906, NM(2007), SITE(45269)); !truthy(t71155) ? t71155 : Value(!truthy(get(e_34906, NM(1820), SITE(45270)))); })) ? TX(3258) : TX(3259)) : ({ Value t71167 = made(SHAPE(726), {glue({TX(3260), opp_34912, TX(3261), ({ const Value t71156[] = {get(o_34911, NM(1923), SITE(45271)), Value(3.0)}; call(G.sec4_4152, undefined, t71156, uint32_t(2)); })}), glue({opp_34912, TX(3262)}), glue({({ const Value t71157[] = {get(car3_34907, NM(78), SITE(45272)), ({ const Value t71158[] = {e_34906, car3_34907}; call(G.foreign_4173, undefined, t71158, uint32_t(2)); })}; call(G.the_4171, undefined, t71157, uint32_t(2)); }), TX(3263), opp_34912}), glue({TX(3264), ({ const Value t71159[] = {({ const Value t71160 = get(t_34913, NM(1919), SITE(45273)); !t71160.none() ? t71160 : Value(0.0); })}; call(G.sec4_4152, undefined, t71159, uint32_t(1)); }), TX(3148), ({ const Value t71161[] = {get(t_34913, NM(1921), SITE(45274))}; call(G.an_4153, undefined, t71161, uint32_t(1)); }), TX(3265), opp_34912, TX(3266), ({ const Value t71162[] = {get(o_34911, NM(1923), SITE(45275)), Value(3.0)}; call(G.sec4_4152, undefined, t71162, uint32_t(2)); })}), glue({TX(3267), opp_34912}), (less(get(o_34911, NM(1923), SITE(45281)), Value(0.02), 0) ? glue({TX(3268), opp_34912, TX(3269), ({ const Value t71163[] = {get(o_34911, NM(1923), SITE(45276)), Value(3.0)}; call(G.sec4_4152, undefined, t71163, uint32_t(2)); }), TX(2680), ({ const Value t71164[] = {get(o_34911, NM(1923), SITE(45277)), t_34913, e_34906}; call(G.gapText_4338, undefined, t71164, uint32_t(3)); })}) : (less(get(o_34911, NM(1923), SITE(45280)), Value(0.1), 0) ? glue({TX(3268), opp_34912, TX(3269), ({ const Value t71165[] = {get(o_34911, NM(1923), SITE(45278))}; call(G.sec4_4152, undefined, t71165, uint32_t(1)); })}) : glue({opp_34912, TX(3270), ({ const Value t71166[] = {get(o_34911, NM(1923), SITE(45279))}; call(G.sec4_4152, undefined, t71166, uint32_t(1)); }), TX(3271)})))}); element(t71167, get(o_34911, NM(1922), SITE(45282))); })));
Value tail3_34920 = (truthy(got_34908) ? glue({TX(183), ({ const Value t71168[] = {got_34908}; call(G.money_4150, undefined, t71168, uint32_t(1)); }), (truthy(get(e_34906, NM(14), SITE(45284))) ? TX(3247) : TX(26)), TX(2624)}) : TX(26));
if (truthy(({ const bool t71169 = !truthy(o_34911); t71169 ? Value(t71169) : get(o_34911, NM(231), SITE(45285)); }))) {
return glue({title_34915, TX(2585), (truthy(first3_34916) ? add(first3_34916, TX(2585)) : TX(26)), end_34919, tail3_34920});
}
return glue({title_34915, TX(2585), (truthy(get(e_34906, NM(1986), SITE(45289))) ? ({ Value t71172 = ({ const Value t71170[] = {s2_34905, TX(3272), listed({glue({TX(3273), get(e_34906, NM(1986), SITE(45286)), TX(3274)}), glue({get(e_34906, NM(1986), SITE(45287)), TX(3275)}), glue({TX(3238), get(e_34906, NM(1986), SITE(45288)), TX(3276)})})}; call(G.say2_4159, undefined, t71170, uint32_t(3)); }); add(t71172, (truthy(who4_34910) ? glue({TX(2680), ({ const Value t71171[] = {who4_34910}; call(G.low6_4215, undefined, t71171, uint32_t(1)); }), TX(3277), end_34919}) : glue({TX(3278), end_34919}))); }) : (truthy(who4_34910) ? glue({who4_34910, TX(3277), end_34919}) : ({ const Value t71173[] = {end_34919}; call(G.cap2_4214, undefined, t71173, uint32_t(1)); }))), TX(2624), tail3_34920, again3_34918, ((!truthy(who4_34910) && !truthy(get(e_34906, NM(1986), SITE(45291)))) ? ({ const Value t71174[] = {s2_34905, TX(2566), listed({TX(26), TX(3279), TX(3280), (equal(get(e_34906, NM(930), SITE(45290)), Value(4.0)) ? TX(3281) : TX(3282)), TX(26)})}; call(G.say2_4159, undefined, t71174, uint32_t(3)); }) : TX(26))});
}
// function 143325
Value w4621(const Call& c) { (void)c;   const Value d_35130 = c.fn->held_()[0];  Value q2_35142 = c[0]; 
return Value(double(i32((num(q2_35142) * (0.22 + (0.78 * num(d_35130))))) | i32(0.0)));
}
// function 143576
Value w4667(const Call& c) { (void)c;   const Value s2_35211 = c.fn->held_()[0];  Value p2_35287 = c[0]; 
return ({ const Value t72246 = p2_35287; ({ const Value t72247[] = {Value(0.04), Value(0.0), Value(function(w4668, "", 1, {s2_35211}, 2))}; invoke(t72246, NM(404), SITE(46102), t72247, uint32_t(3)); }); });
}
// function 144426
Value w4715(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35492 = c.fn->held_()[0]; const double v_35491 = num(c.fn->held_()[1]);  Value p2_35498 = c[0]; 
(void)({ const Value t72679 = p2_35498; ({ const Value t72680[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t72679, NM(281), SITE(46412), t72680, uint32_t(3)); }); });
(void)({ const Value t72681[] = {p2_35498, Value(Jmax(0.14, (num(y_35492) - 0.035))), Value((0.4 + (0.4 * v_35491)))}; call(G.jack_3728, undefined, t72681, uint32_t(3)); });
(void)({ const Value t72682[] = {p2_35498, Value(Jmax(0.14, (num(y_35492) - 0.035)))}; call(G.wood3_4435, undefined, t72682, uint32_t(2)); });
return undefined;
}
// function 146442
Value w4876(const Call& c) { (void)c;     Value p3_36084 = c[0]; 
(void)({ const Value t74367 = p3_36084; ({ const Value t74368[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(3944), Value(1.0), Value(0.02)}; invoke(t74367, NM(97), SITE(47287), t74368, uint32_t(7)); }); });
(void)({ const Value t74369 = p3_36084; ({ const Value t74370[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(197), Value(1.0), Value(0.02)}; invoke(t74369, NM(97), SITE(47288), t74370, uint32_t(7)); }); });
{ double n3_36085 = 0.0;
for (; (n3_36085 < 4.0); (n3_36085 = (n3_36085 + 1.0))) {
(void)({ const Value t74372 = p3_36084; ({ const Value t74373[] = {Value((0.06 + (n3_36085 * 0.06))), Value(0.06), Value(0.014), TX(2431), Value(0.0)}; invoke(t74372, NM(80), SITE(47289), t74373, uint32_t(5)); }); });
} }
return undefined;
}
// function 146521
Value w4884(const Call& c) { (void)c;     Value p2_36102 = c[0]; 
(void)({ const Value t74402 = p2_36102; ({ const Value t74403[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(3953)}; invoke(t74402, NM(97), SITE(47306), t74403, uint32_t(5)); }); });
(void)({ const Value t74404 = p2_36102; ({ const Value t74405[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(3954)}; invoke(t74404, NM(97), SITE(47307), t74405, uint32_t(5)); }); });
return undefined;
}
// function 146564
Value w4897(const Call& c) { (void)c;   const Value H5_36057 = c.fn->held_()[0];  Value p2_36121 = c[0]; 
(void)({ const Value t74463 = p2_36121; ({ const Value t74464[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(3976)}; invoke(t74463, NM(97), SITE(47335), t74464, uint32_t(5)); }); });
(void)({ const Value t74465 = p2_36121; ({ const Value t74466[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(3977), Value(0.0)}; invoke(t74465, NM(97), SITE(47336), t74466, uint32_t(6)); }); });
(void)({ const Value t74467 = p2_36121; ({ const Value t74468[] = {TX(3978), Value(0.15), Value(0.33), Value(0.055), TX(3781)}; invoke(t74467, NM(93), SITE(47337), t74468, uint32_t(5)); }); });
{ double n3_36122 = 0.0;
for (; (n3_36122 < 6.0); (n3_36122 = (n3_36122 + 1.0))) {
(void)({ const Value t74470 = p2_36121; ({ const Value t74471[] = {listed({listed({Value(0.04), Value((0.28 - (n3_36122 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_36122 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_36122 * 0.035)))})}), TX(3979), Value(0.005)}; invoke(t74470, NM(156), SITE(47338), t74471, uint32_t(3)); }); });
} }
(void)({ const Value t74472 = p2_36121; ({ const Value t74473[] = {(less(get(H5_36057, NM(980), SITE(47340)), Value(1.0), 1) ? add(get(H5_36057, NM(980), SITE(47339)), TX(3980)) : TX(3981)), Value(0.15), Value(0.03), Value(0.05), TX(3959)}; invoke(t74472, NM(93), SITE(47341), t74473, uint32_t(5)); }); });
return undefined;
}
// function 146571
Value w4898(const Call& c) { (void)c;     Value p2_36123 = c[0]; 
(void)({ const Value t74474 = p2_36123; ({ const Value t74475[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(3972)}; invoke(t74474, NM(97), SITE(47342), t74475, uint32_t(5)); }); });
(void)({ const Value t74476 = p2_36123; ({ const Value t74477[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(3977), Value(0.0)}; invoke(t74476, NM(97), SITE(47343), t74477, uint32_t(6)); }); });
(void)({ const Value t74478 = p2_36123; ({ const Value t74479[] = {TX(3982), Value(0.26), Value(0.23), Value(0.06), TX(3688)}; invoke(t74478, NM(93), SITE(47344), t74479, uint32_t(5)); }); });
(void)({ const Value t74480 = p2_36123; ({ const Value t74481[] = {TX(3983), Value(0.26), Value(0.16), Value(0.04), TX(3959)}; invoke(t74480, NM(93), SITE(47345), t74481, uint32_t(5)); }); });
(void)({ const Value t74482 = p2_36123; ({ const Value t74483[] = {TX(3984), Value(0.21), Value(0.045), Value(0.034), TX(3959)}; invoke(t74482, NM(93), SITE(47346), t74483, uint32_t(5)); }); });
(void)({ const Value t74484 = p2_36123; ({ const Value t74485[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(3985), TX(3959), Value(0.0), Value(0.004)}; invoke(t74484, NM(97), SITE(47347), t74485, uint32_t(8)); }); });
(void)({ const Value t74486 = p2_36123; ({ const Value t74487[] = {Value(0.08), Value(0.19), Value(0.025), TX(3986), Value(0.0)}; invoke(t74486, NM(80), SITE(47348), t74487, uint32_t(5)); }); });
(void)({ const Value t74488 = p2_36123; ({ const Value t74489[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(3987), Value(0.0)}; invoke(t74488, NM(97), SITE(47349), t74489, uint32_t(6)); }); });
return undefined;
}
// function 146939
Value w4939(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36183 = c.fn->held_()[0];  Value p4_36205 = c[0]; 
return ({ const Value t74746[] = {p4_36205, made(SHAPE(689), {t_36183})}; call(G.mouse_3766, undefined, t74746, uint32_t(2)); });
}
// function 147813
Value w4999(const Call& c) { (void)c;   const Value p2_36379 = c.fn->held_()[0];  Value s2_36380 = c[0]; Value n3_36381 = c[1]; 
return ({ const Value t75256 = p2_36379; ({ const Value t75257[] = {s2_36380, Value(0.0), Value((0.2 - (num(n3_36381) * 0.045))), Value(0.036), TX(4111)}; invoke(t75256, NM(93), SITE(47759), t75257, uint32_t(5)); }); });
}
// at 147884
Value w5007(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36409 = num(c.fn->held_()[0]); const double t1_36410 = num(c.fn->held_()[1]); const Value X_36408 = c.fn->held_()[2]; const Value G14_36407 = c.fn->held_()[3]; const Value d_36405 = c.fn->held_()[4]; const Value f3_36412 = c.fn->held_()[5];  Value t_36415 = c[0]; 
bool run9_36416 = less(t_36415, Value(0.6), 1); double down5_36417 = ({ double t75284 = (Jpow(num(({ const Value t75282[] = {Value(((num(t_36415) - t0_36409) / (t1_36410 - t0_36409)))}; call(G.clamp37_4578, undefined, t75282, uint32_t(1)); })), 2.0) * 0.85); (t75284 + (0.15 * num(({ const Value t75283[] = {t_36415, Value((t0_36409 - 0.4)), Value(t0_36409)}; call(G.S19_4582, undefined, t75283, uint32_t(3)); })))); }); double bump3_36418 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_36415) - t1_36410) - 0.1)) * 10.0))) * 0.012); Value a2_36419 = ({ const Value t75285[] = {Value((-0.05)), Value(G.CHIN_4603), Value(down5_36417)}; call(G.mix25_4577, undefined, t75285, uint32_t(3)); }); Value y_36420 = ({ Value t75286 = listed({listed({Value(0.0), X_36408, TX(743)}), listed({Value(t0_36409), X_36408, TX(907)}), listed({Value(9.6), X_36408, TX(48)}), listed({Value(10.4), Value((num(X_36408) - 0.5)), TX(769)}), listed({Value(12.0), Value((num(X_36408) - 0.5)), TX(48)}), listed({Value(13.3), Value((num(get(G14_36407, NM(99), SITE(47773))) - 0.1)), TX(4078)}), listed({Value(14.6), Value((num(get(G14_36407, NM(99), SITE(47774))) - 0.1)), TX(773)})}); f4709(t_36415, TX(2704), t75286, made(SHAPE(171), {Value((-1.0))})); }); Value z_36421 = ({ Value t75287 = listed({listed({Value(0.0), add(X_36408, Value(0.85)), TX(922)}), listed({Value((t0_36409 + 0.4)), add(X_36408, Value(0.85)), TX(663)}), listed({Value(8.6), add(X_36408, Value(0.85)), TX(743)})}); f4709(t_36415, TX(2599), t75287, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(810), {made(SHAPE(811), {Value(true), Value(run9_36416), add(a2_36419, Value(bump3_36418)), Value((run9_36416 ? (0.014 * std::sin((num(t_36415) * 34.0))) : 0.0))}), listed({z_36421, y_36420}), listed({({ const Value t75288[] = {d_36405, G14_36407, add(a2_36419, Value(bump3_36418)), Value(0.0), Value((run9_36416 ? (0.01 * std::sin((num(t_36415) * 34.0))) : 0.0))}; call(G.ghost_4607, undefined, t75288, uint32_t(5)); })}), made(SHAPE(812), {Value(Jmin(num(t_36415), 12.4)), Value(Jmax(0.0, (num(t_36415) - 11.85))), ({ const Value t75289[] = {t_36415, Value(7.0), Value(9.0)}; call(G.S19_4582, undefined, t75289, uint32_t(3)); })}), made(SHAPE(813), {Value(less(t_36415, Value(12.4), 3))}), Value(function(w5008, "fx", 3, {Value(run9_36416), G14_36407, d_36405, t_36415, Value(t1_36410)}, 2)), listed({Value(function(w5009, "", 1, {t_36415, Value(t1_36410), G14_36407, f3_36412}, 2))})});
}
// view 148148
Value w5104(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36704 = truthy(c.fn->held_()[0]); const Value X_36705 = c.fn->held_()[1];  Value t_36707 = c[0]; 
return (truthy(({ const bool t75731 = v_36704; !t75731 ? Value(t75731) : ({ const Value t75730[] = {t_36707, Value(4.2), Value(7.6)}; call(G.on6_4583, undefined, t75730, uint32_t(3)); }); })) ? listed({add(X_36705, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_36705, Value(0.35)), Value(1.15), Value(1.55)}));
}
// view 148187
Value w5110(const Call& c) { Globals& G = *now_; (void)c;   const double c1_36724 = num(c.fn->held_()[0]); const double c22_36725 = num(c.fn->held_()[1]); const Value v_36720 = c.fn->held_()[2]; const Value m3_36722 = c.fn->held_()[3]; const Value G14_36719 = c.fn->held_()[4]; const Value P14_36718 = c.fn->held_()[5];  Value t_36729 = c[0]; 
return (truthy(({ const Value t75798[] = {t_36729, Value(c1_36724), Value(c22_36725)}; call(G.on6_4583, undefined, t75798, uint32_t(3)); })) ? (truthy(v_36720) ? listed({add(element(m3_36722, 0.0), Value(0.05)), element(m3_36722, 1.0), Value(5.2)}) : listed({add(get(G14_36719, NM(99), SITE(48148)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_36718, NM(99), SITE(48149)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// at 148772
Value w5233(const Call& c) { Globals& G = *now_; (void)c;   const double y02_37211 = num(c.fn->held_()[0]); const Value clear_37212 = c.fn->held_()[1]; const Value c2_37206 = c.fn->held_()[2]; const Value G14_37207 = c.fn->held_()[3]; const Value H1_37210 = c.fn->held_()[4]; const Value H22_37214 = c.fn->held_()[5]; const Value d_37213 = c.fn->held_()[6]; const Value far6_37215 = c.fn->held_()[7]; const Value i1_37208 = c.fn->held_()[8]; const Value i2_37209 = c.fn->held_()[9];  Value t_37222 = c[0]; 
bool a2_37223 = less(t_37222, Value(3.75), 0); Value y_37224 = (a2_37223 ? ({ const Value t76676[] = {Value(y02_37211), clear_37212, ({ const Value t76677[] = {t_37222, Value(0.3), Value(2.1)}; call(G.S21_4640, undefined, t76677, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76676, uint32_t(3)); }) : ({ const Value t76678[] = {clear_37212, Value(y02_37211), ({ const Value t76679[] = {t_37222, Value(5.4), Value(7.0)}; call(G.S21_4640, undefined, t76679, uint32_t(3)); })}; call(G.mix27_4636, undefined, t76678, uint32_t(3)); })); double dx_37225 = (a2_37223 ? (1.9 * num(({ const Value t76680[] = {t_37222, Value(2.3), Value(4.0)}; call(G.S21_4640, undefined, t76680, uint32_t(3)); }))) : (less(t_37222, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t76681[] = {t_37222, Value(3.6), Value(5.3)}; call(G.S21_4640, undefined, t76681, uint32_t(3)); })))) : (1.9 * num(({ const Value t76682[] = {t_37222, Value(7.4), Value(9.0)}; call(G.S21_4640, undefined, t76682, uint32_t(3)); }))))); Value h4_37226 = ({ Value t76687 = ({ Obj* t76683 = object(2); copyInto(t76683, G14_37207); t76683->put(NM(176), (a2_37223 ? H1_37210 : H22_37214)); Value{t76683}; }); f5184(c2_37206, t76687, y_37224, dx_37225, (truthy(({ const Value t76686 = ({ const Value t76684[] = {t_37222, Value(0.2), Value(2.1)}; call(G.on8_4641, undefined, t76684, uint32_t(3)); }); truthy(t76686) ? t76686 : ({ const Value t76685[] = {t_37222, Value(5.4), Value(7.0)}; call(G.on8_4641, undefined, t76685, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_37222) * 9.0)))) : 0.0)); }); Value stay_37227 = ({ Value t76688 = get(h4_37226, NM(76), SITE(48686)); add(t76688, Value((num(d_37213) * 0.66))); }); bool run9_37228 = less(t_37222, Value(10.6), 1); Value turn4_37229 = ({ const Value t76689[] = {t_37222, Value(9.7), Value(10.6)}; call(G.on8_4641, undefined, t76689, uint32_t(3)); });
Value m3_37230 = undefined;
if (less(t_37222, Value(8.7), 0)) {
{
(void)(m3_37230 = made(SHAPE(767), {get(c2_37206, NM(877), SITE(48687)), stay_37227, Value((-num(d_37213))), t_37222, (truthy(({ const Value t76692 = ({ const Value t76690[] = {t_37222, Value(0.2), Value(2.1)}; call(G.on8_4641, undefined, t76690, uint32_t(3)); }); truthy(t76692) ? t76692 : ({ const Value t76691[] = {t_37222, Value(5.4), Value(7.0)}; call(G.on8_4641, undefined, t76691, uint32_t(3)); }); })) ? TX(190) : TX(908))}));
if (equal(get(m3_37230, NM(84), SITE(48688)), TX(190))) {
(void)({ Value t76694 = m3_37230; Value t76695 = ({ Value t76693 = get(h4_37226, NM(76), SITE(48689)); add(t76693, Value((num(d_37213) * 0.42))); }); f4710(t76694, t76695, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37222) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t76697 = ({ const Value t76696[] = {t_37222, Value(2.3), Value(5.3)}; call(G.on8_4641, undefined, t76696, uint32_t(3)); }); truthy(t76697) ? t76697 : Value(less(t_37222, Value(7.4), 1)); }))) {
(void)({ Value t76699 = m3_37230; ({ const double t76698 = (((-num(d_37213)) * dx_37225) * 4.0); set(t76699, NM(79), Value(t76698), SITE(48690)); t76698; }); });
}
}
}
}
if (less(t_37222, Value(8.7), 3)) {
(void)(m3_37230 = ({ const Value t76700[] = {t_37222, c2_37206, far6_37215, d_37213}; call(G.standBack_4653, undefined, t76700, uint32_t(4)); }));
}
Value o_37231 = ({ const Value t76701[] = {t_37222, c2_37206, d_37213}; call(G.onlooker_4654, undefined, t76701, uint32_t(3)); });
double pulse_37232 = (truthy(turn4_37229) ? (std::sin((num(t_37222) * 24.0)) * 0.018) : (run9_37228 ? ({ double t76702 = (std::sin((num(t_37222) * 61.0)) * 0.012); (t76702 * (1.0 + (2.0 * std::exp(((-(num(t_37222) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t76703 = object(7); t76703->put(NM(898), made(SHAPE(785), {Value(less(t_37222, Value(8.7), 0)), Value(pulse_37232), Value(run9_37228)})); t76703->put(NM(2076), Value(less(t_37222, Value(8.7), 0))); t76703->put(NM(1417), listed({TX(778)})); t76703->put(NM(2050), listed({m3_37230, o_37231})); { const Name k_ = nameOf(((std::fabs(dx_37225) > 1.25) ? TX(645) : TX(1405))); t76703->put(k_, (less(t_37222, Value(8.7), 0) ? listed({Value(function(w5234, "", 1, {h4_37226, Value(a2_37223), i1_37208, t_37222, i2_37209, H1_37210, H22_37214, c2_37206, G14_37207}, 2))}) : Value(array()))); } t76703->put(NM(2110), Value(true)); t76703->put(NM(220), (run9_37228 ? made(SHAPE(689), {Value((num(t_37222) - 10.6))}) : null)); Value{t76703}; });
}
// function 151058
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37392 = c.fn->held_()[0]; const double x12_37393 = num(c.fn->held_()[1]); const Value G14_37385 = c.fn->held_()[2]; const Value R3_37390 = c.fn->held_()[3];  Value a2_37397 = c[0]; Value r_37398 = c[1]; 
return listed({({ const Value t76983[] = {x02_37392, Value(x12_37393), Value(((num(a2_37397) - 0.3) / 2.4))}; call(G.mix30_4723, undefined, t76983, uint32_t(3)); }), Value((num(add(get(G14_37385, NM(503), SITE(48857)), r_37398)) - num(R3_37390)))});
}
// function 153975
Value w5370(const Call& c) { (void)c;   const Value P14_37812 = c.fn->held_()[0]; Box* t_37814 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t77761 = listOf(c[0]); Value a2_37822 = element(t77761, 0.0); Value x_37823 = element(t77761, 1.0); Value i_37824 = c[1]; 
return ({ const Value t77762 = get(P14_37812, NM(1982), SITE(49493)); ({ const Value t77763[] = {listed({add(t_37814->v, a2_37822), TX(965), Value((1.0 - (Jmod(num(i_37824), 2.0) * 2.0))), Value((0.3 + (num(x_37823) * 0.05))), Value(0.9)})}; invoke(t77762, NM(5), SITE(49494), t77763, uint32_t(1)); }); });
}
// line 229
Value w5496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(51578)))) {
return undefined;
}
Value G14_38160 = get(self, NM(1126), SITE(51579)); Value n3_38161 = lengthOf(G14_38160, SITE(51580));
if (less(n3_38161, Value(3.0), 1)) {
{
Value s2_38163 = ({ const Value t79634 = G14_38160; ({ const Value t79635[] = {Value(function(w5497, "", 2, {}, 2)), Value(0.0)}; invoke(t79634, NM(473), SITE(51581), t79635, uint32_t(2)); }); });
Value at11_38164 = undefined; Value chip3_38165 = Value(object());
{ try {
(void)(at11_38164 = ({ const Value t79637 = self; invoke(t79637, NM(494), SITE(51582), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t79636) { (void)t79636; 
} }
{ try {
const Value t79640 = ({ const Value t79639 = self; invoke(t79639, NM(2301), SITE(51583), nullptr, uint32_t(0)); }); needObject(t79640); Value F6_38168 = get(t79640, NM(247), SITE(51584)); Value A3_38169 = get(t79640, NM(1353), SITE(51585)); Value ride4_38170 = get(t79640, NM(1441), SITE(51586)); Value pace5_38171 = get(t79640, NM(455), SITE(51587));
double tex2_38172 = 0.0;
if (truthy(F6_38168)) {
for (Walk t79641(({ const Value t79642 = get(F6_38168, NM(1283), SITE(51588)); invoke(t79642, NM(1114), SITE(51589), nullptr, uint32_t(0)); })); t79641.next();) { Value q2_38173 = t79641.now();
(void)(tex2_38172 = ({ double t79645 = tex2_38172; (t79645 + ({ double t79644 = (({ Value t79643 = get(q2_38173, NM(736), SITE(51590)); (num(t79643) * num(get(q2_38173, NM(176), SITE(51591)))); }) * 4.0); (t79644 * (truthy(get(q2_38173, NM(2340), SITE(51592))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_38165 = made(SHAPE(979), {({ const Value t79646[] = {({ const Value t79647 = pace5_38171; !t79647.none() ? t79647 : Value(0.0); })}; call(G.r1_9, undefined, t79646, uint32_t(1)); }), (truthy(({ Value t79650; t79650 = ({ const Value t79651 = F6_38168; if (t79651.none()) goto L79649; get(t79651, NM(2052), SITE(51603)); }); L79649: t79650; })) ? listed({get(get(F6_38168, NM(596), SITE(51593)), NM(51), SITE(51594)), get(get(F6_38168, NM(596), SITE(51595)), NM(338), SITE(51596)), get(get(F6_38168, NM(2330), SITE(51597)), NM(2341), SITE(51598)), get(get(F6_38168, NM(2330), SITE(51599)), NM(141), SITE(51600)), get(get(F6_38168, NM(1283), SITE(51601)), NM(148), SITE(51602)), ({ const Value t79648[] = {Value((tex2_38172 / 1000000.0))}; call(G.r1_9, undefined, t79648, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_38169) ? listed({get(get(A3_38169, NM(596), SITE(51604)), NM(51), SITE(51605)), get(get(A3_38169, NM(596), SITE(51606)), NM(338), SITE(51607)), get(get(A3_38169, NM(278), SITE(51608)), NM(2342), SITE(51609)), lengthOf(get(get(A3_38169, NM(1698), SITE(51610)), NM(524), SITE(51611)), SITE(51612)), get(get(get(A3_38169, NM(1698), SITE(51613)), NM(80), SITE(51614)), NM(148), SITE(51615)), get(get(get(A3_38169, NM(1698), SITE(51616)), NM(1363), SITE(51617)), NM(148), SITE(51618)), ({ const Value t79652[] = {Value((num(({ const Value t79653 = get(get(A3_38169, NM(278), SITE(51619)), NM(2343), SITE(51620)); truthy(t79653) ? t79653 : Value(0.0); })) / 1000000.0))}; call(G.r1_9, undefined, t79652, uint32_t(1)); }), Value((truthy(({ Value t79655; t79655 = ({ const Value t79656 = ride4_38170; if (t79656.none()) goto L79654; get(t79656, NM(2267), SITE(51621)); }); L79654: t79655; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t79638) { (void)t79638; 
} }
(void)({ const Value t79657 = self; ({ const Value t79658[] = {({ Obj* t79659 = object(15); t79659->put(NM(107), TX(4178)); t79659->put(NM(6), at11_38164); t79659->put(NM(2344), ({ const Value t79660[] = {Value(((num(n3_38161) / num(s2_38163)) * 1000.0))}; call(G.r1_9, undefined, t79660, uint32_t(1)); })); t79659->put(NM(1607), lengthOf(({ const Value t79661 = G14_38160; ({ const Value t79662[] = {Value(function(w5498, "", 1, {}, 2))}; invoke(t79661, NM(4), SITE(51622), t79662, uint32_t(1)); }); }), SITE(51623))); t79659->put(NM(86), n3_38161); t79659->put(NM(155), ({ const Value t79663 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t79664[] = {Value(function(w5499, "", 3, {G14_38160}, 2))}; invoke(t79663, NM(41), SITE(51624), t79664, uint32_t(1)); }); })); t79659->put(NM(252), Value(Jround(num(({ const Value t79665 = global(NM(39), SITE(51625)); ({ Arr* t79666 = array(1); spread(t79666, G14_38160); const Value t79666r = invoke(t79665, NM(252), SITE(51626), t79666->a, uint32_t(t79666->n)); keep(t79666); t79666r; }); }))))); t79659->put(NM(1115), listed({({ const Value t79667[] = {get(self, NM(1115), SITE(51627)), Value(0.5)}; call(G.mid_10, undefined, t79667, uint32_t(2)); }), ({ const Value t79668[] = {get(self, NM(1115), SITE(51628)), Value(0.95)}; call(G.mid_10, undefined, t79668, uint32_t(2)); }), ({ const Value t79669[] = {get(self, NM(1115), SITE(51629)), Value(1.0)}; call(G.mid_10, undefined, t79669, uint32_t(2)); })})); t79659->put(NM(506), ({ const Value t79670 = global(NM(2), SITE(51630)); ({ const Value t79671[] = {({ const Value t79674 = ({ const Value t79672 = global(NM(2), SITE(51631)); ({ const Value t79673[] = {get(self, NM(506), SITE(51632))}; invoke(t79672, NM(3), SITE(51633), t79673, uint32_t(1)); }); }); ({ const Value t79675[] = {Value(function(w5501, "", 1, {self}, 2))}; invoke(t79674, NM(41), SITE(51634), t79675, uint32_t(1)); }); })}; invoke(t79670, NM(1053), SITE(51635), t79671, uint32_t(1)); }); })); t79659->put(NM(2292), (truthy(lengthOf(get(self, NM(2292), SITE(51638)), SITE(51639))) ? listed({({ const Value t79676[] = {get(self, NM(2292), SITE(51636)), Value(0.5)}; call(G.mid_10, undefined, t79676, uint32_t(2)); }), ({ const Value t79677[] = {get(self, NM(2292), SITE(51637)), Value(1.0)}; call(G.mid_10, undefined, t79677, uint32_t(2)); })}) : Value(0.0))); t79659->put(NM(1351), get(self, NM(1351), SITE(51640))); t79659->put(NM(603), ({ const Value t79678[] = {Value((num(get(self, NM(603), SITE(51641))) / 1000000.0))}; call(G.r1_9, undefined, t79678, uint32_t(1)); })); t79659->put(NM(2293), get(self, NM(2293), SITE(51642))); t79659->put(NM(498), get(self, NM(498), SITE(51643))); copyInto(t79659, chip3_38165); Value{t79659}; })}; invoke(t79657, NM(5), SITE(51644), t79658, uint32_t(1)); }); });
}
}
Value held6_38162 = get(self, NM(1416), SITE(51645));
(void)({ const Value t79679 = self; invoke(t79679, NM(149), SITE(51646), nullptr, uint32_t(0)); });
(void)({ const Value t79680 = held6_38162; set(self, NM(1416), t79680, SITE(51647)); t79680; });
return undefined;
}
// back 3699
Value w5844(const Call& c) { (void)c; Value self = c.self;  const Value figured_39202 = c.fn->held_()[0]; const Value U2_39185 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2];  Value p_40156 = c[0]; Value S37_40157 = c[1]; Value D9_40158 = c[2]; 
Value W6_40159 = TX(5310); Value st4_40160 = made(SHAPE(997), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t84315 = p_40156; ({ const Value t84316[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t84317 = p_40156; ({ const Value t84318[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5311), TX(5312), TX(5075)}; invoke(t84317, NM(1031), SITE(54953), t84318, uint32_t(7)); }); }), TX(5160), Value(1.4)}; invoke(t84315, NM(242), SITE(54954), t84316, uint32_t(5)); }); });
(void)({ const Value t84319 = p_40156; ({ const Value t84320[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4265), TX(4814), Value(1.0)}; invoke(t84319, NM(242), SITE(54955), t84320, uint32_t(5)); }); });
(void)({ const Value t84321 = p_40156; ({ const Value t84322[] = {S37_40157, get(S37_40157, NM(1067), SITE(54956)), get(S37_40157, NM(252), SITE(54957)), Value(53.6), Value(3.8), TX(5221)}; invoke(t84321, NM(869), SITE(54958), t84322, uint32_t(6)); }); });
(void)({ const Value t84323 = p_40156; ({ const Value t84324[] = {S37_40157, Value(56.0), made(SHAPE(1049), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40159, W6_40159, TX(5222)}), Value(5.0), TX(5064)})}; invoke(t84323, NM(2433), SITE(54959), t84324, uint32_t(3)); }); });
(void)({ const Value t84325 = p_40156; ({ const Value t84326[] = {S37_40157, Value(40.6), Value(11.2), W6_40159, made(SHAPE(1023), {st4_40160, TX(5064)})}; invoke(t84325, NM(2434), SITE(54960), t84326, uint32_t(5)); }); });
(void)({ const Value t84327 = p_40156; ({ const Value t84328[] = {add(add(TX(4805), get(S37_40157, NM(2435), SITE(54961))), TX(4819)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5220), made(SHAPE(1026), {Value(44.0)})}; invoke(t84327, NM(565), SITE(54962), t84328, uint32_t(6)); }); });
(void)({ const Value t84329[] = {p_40156, Value(58.0), Value(6.0), Value(56.0), Value(f5708(D9_40158)), made(SHAPE(1048), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_40160, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_39202, undefined, t84329, uint32_t(6)); });
(void)({ const Value t84330 = p_40156; ({ const Value t84331[] = {get(U2_39185, NM(86), SITE(54963)), Value(58.0), Value((-16.0)), Value(6.4), TX(5220)}; invoke(t84330, NM(565), SITE(54964), t84331, uint32_t(5)); }); });
for (Walk t84332(get(self, NM(1121), SITE(54965))); t84332.next();) { const Value t84333 = listOf(t84332.now()); Value X_40161 = element(t84333, 0.0); Value y_40162 = element(t84333, 1.0); Value n3_40163 = element(t84333, 2.0); Value a2_40164 = element(t84333, 3.0); Value b_40165 = element(t84333, 4.0);
{
{ double k_40166 = 0.0;
for (; (k_40166 <= 8.0); (k_40166 = (k_40166 + 1.0))) {
{
Value w_40167 = ({ const Value t84335[] = {Value(((-120.0) + (30.0 * k_40166)))}; call(clk2_39174, undefined, t84335, uint32_t(1)); }); double c2_40168 = std::cos(num(w_40167)); double s2_40169 = std::sin(num(w_40167)); bool q2_40170 = (Jmod(k_40166, 4.0) == 0.0);
(void)({ const Value t84336 = p_40156; ({ const Value t84337[] = {((equal(n3_40163, TX(4763)) ? (k_40166 == 8.0) : (k_40166 == 0.0)) ? TX(5224) : W6_40159), Value((q2_40170 ? 1.9 : 1.0)), add(X_40161, Value((c2_40168 * 26.0))), add(y_40162, Value((s2_40169 * 26.0))), add(X_40161, Value((c2_40168 * (q2_40170 ? 20.0 : 22.6)))), add(y_40162, Value((s2_40169 * (q2_40170 ? 20.0 : 22.6))))}; invoke(t84336, NM(195), SITE(54966), t84337, uint32_t(6)); }); });
}
} }
for (Walk t84338(listed({listed({a2_40164, Value((-14.0))}), listed({b_40165, Value(14.0)})})); t84338.next();) { const Value t84339 = listOf(t84338.now()); Value q2_40171 = element(t84339, 0.0); Value u_40172 = element(t84339, 1.0);
if (truthy(({ const Value t84340[] = {q2_40171}; call(global(NM(1039), SITE(54967)), undefined, t84340, uint32_t(1)); }))) {
(void)({ const Value t84341 = p_40156; ({ const Value t84342[] = {q2_40171, add(X_40161, u_40172), add(y_40162, Value(17.0)), Value(7.0), W6_40159, made(SHAPE(96), {Value(5.0)})}; invoke(t84341, NM(565), SITE(54968), t84342, uint32_t(6)); }); });
} else {
(void)({ const Value t84343 = p_40156; ({ const Value t84344[] = {q2_40171, add(X_40161, u_40172), add(y_40162, Value(17.0)), Value(6.4), W6_40159, st4_40160}; invoke(t84343, NM(2432), SITE(54969), t84344, uint32_t(6)); }); });
}
}
(void)({ const Value t84345 = p_40156; ({ const Value t84346[] = {n3_40163, X_40161, add(y_40162, Value(25.0)), Value(5.4), TX(5220), made(SHAPE(1040), {Value(26.0), Value(5.0)})}; invoke(t84345, NM(565), SITE(54970), t84346, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3835
Value w5858(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40243 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_40248 = c.fn->held_()[3]; const Value hub2_40249 = c.fn->held_()[4];  Value f3_40250 = c[0]; Value i_40251 = c[1]; 
const Value t84550 = listOf(element(get(self, NM(1121), SITE(55092)), i_40251)); Value X_40252 = element(t84550, 0.0); Value y_40253 = element(t84550, 1.0);
(void)({ const Value t84551 = p_40243; ({ const Value t84552[] = {X_40252, y_40253, ({ const Value t84553[] = {Value(((-56.0) + (112.0 * num(({ const Value t84554[] = {f3_40250, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84554, uint32_t(3)); })))))}; call(clk2_39174, undefined, t84553, uint32_t(1)); }), TX(4837), Value(19.0), Value(2.4), N8_40248, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84551, NM(522), SITE(55093), t84552, uint32_t(9)); }); });
(void)({ const Value t84555 = p_40243; ({ const Value t84556[] = {X_40252, y_40253, Value(5.4), hub2_40249}; invoke(t84555, NM(207), SITE(55094), t84556, uint32_t(4)); }); });
return undefined;
}
// live 4113
Value w5884(const Call& c) { (void)c;   const Value clamp50_39176 = c.fn->held_()[0]; const Value fuel2_39180 = c.fn->held_()[1]; const Value W0_39197 = c.fn->held_()[2]; const Value SOFT7_39191 = c.fn->held_()[3]; const Value clk2_39174 = c.fn->held_()[4]; const Value U2_39185 = c.fn->held_()[5];  Value p_40438 = c[0]; Value S37_40439 = c[1]; Value D9_40440 = c[2]; Value v_40441 = c[3]; 
Value t_40442 = get(v_40441, NM(93), SITE(55330)); Value f3_40443 = ({ const Value t84960[] = {({ const Value t84961[] = {t_40442, D9_40440}; call(fuel2_39180, undefined, t84961, uint32_t(2)); })}; call(clamp50_39176, undefined, t84960, uint32_t(1)); }); Value R3_40444 = TX(4946);
(void)({ const Value t84962 = p_40438; ({ const Value t84963[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_40443)))), Value(5.8), Value((68.0 * num(f3_40443))), TX(5387)}; invoke(t84962, NM(227), SITE(55331), t84963, uint32_t(5)); }); });
(void)({ const Value t84964 = p_40438; ({ const Value t84965[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_40443)))), Value(5.8), Value(1.6), TX(5388)}; invoke(t84964, NM(227), SITE(55332), t84965, uint32_t(5)); }); });
(void)({ const Value t84966 = p_40438; ({ const Value t84967[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5389), ({ const Value t84968 = get(v_40441, NM(171), SITE(55333)); !truthy(t84968) ? t84968 : Value(!truthy(get(t_40442, NM(2178), SITE(55334)))); }), TX(5380)}; invoke(t84966, NM(217), SITE(55335), t84967, uint32_t(6)); }); });
(void)f5707(p_40438, get(v_40441, NM(867), SITE(55336)), Value((-64.0)), Value(33.0), 14.0, 3.0, undefined, undefined, SOFT7_39191);
(void)({ const Value t84969 = p_40438; ({ const Value t84970[] = {get(v_40441, NM(57), SITE(55337)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t84971 = v_40441; ({ const Value t84972[] = {W0_39197, TX(5390)}; invoke(t84971, NM(196), SITE(55338), t84972, uint32_t(2)); }); }), ({ Obj* t84973 = object(2); copyInto(t84973, SOFT7_39191); t84973->put(NM(2402), Value(18.0)); Value{t84973}; })}; invoke(t84969, NM(2432), SITE(55339), t84970, uint32_t(6)); }); });
for (Walk t84974(listed({listed({Value((-64.0)), ({ const Value t84976[] = {Value(((-132.0) + (264.0 * num(f5712(v_40441, f5709(D9_40440), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t84976, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t84977 = p_40438; ({ const Value t84978[] = {S37_40439, get(v_40441, NM(28), SITE(55340))}; invoke(t84977, NM(1353), SITE(55341), t84978, uint32_t(2)); }); }), Value(46.0)})})); t84974.next();) { const Value t84975 = listOf(t84974.now()); Value x_40445 = element(t84975, 0.0); Value w_40446 = element(t84975, 1.0); Value L2_40447 = element(t84975, 2.0);
{
(void)({ const Value t84979 = p_40438; ({ const Value t84980[] = {x_40445, Value(8.0), w_40446, TX(4808), L2_40447, Value(4.4), R3_40444, Value(12.0)}; invoke(t84979, NM(522), SITE(55342), t84980, uint32_t(8)); }); });
(void)({ const Value t84981 = p_40438; ({ const Value t84982[] = {x_40445, Value(8.0), Value(7.4), TX(5048)}; invoke(t84981, NM(207), SITE(55343), t84982, uint32_t(4)); }); });
(void)({ const Value t84983 = p_40438; ({ const Value t84984[] = {x_40445, Value(8.0), Value(7.4), Value(1.0), TX(5390)}; invoke(t84983, NM(306), SITE(55344), t84984, uint32_t(5)); }); });
}
}
return undefined;
}
// front 5944
Value w6004(const Call& c) { (void)c;     Value p_41149 = c[0]; Value S37_41150 = c[1]; 
Value a2_41151 = ({ const Value t86849 = p_41149; ({ const Value t86850[] = {S37_41150, get(S37_41150, NM(1067), SITE(56533))}; invoke(t86849, NM(1353), SITE(56534), t86850, uint32_t(2)); }); }); double c2_41152 = std::cos(num(a2_41151)); double s2_41153 = std::sin(num(a2_41151));
(void)({ const Value t86851 = p_41149; ({ const Value t86852[] = {TX(5660), Value(3.4), Value((c2_41152 * 75.0)), Value(((-11.0) + (s2_41153 * 75.0))), Value((c2_41152 * 86.0)), Value(((-11.0) + (s2_41153 * 86.0)))}; invoke(t86851, NM(195), SITE(56535), t86852, uint32_t(6)); }); });
return undefined;
}
// back 5963
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p_41158 = c[0]; Value S37_41159 = c[1]; 
Value x_41160 = get(p_41158, NM(0), SITE(56548));
Box* s2_41161 = box(Value(9.0));
Value edge5_41163 = Value(array());

(void)f6008((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_41163, s2_41161);
(void)f6008(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_41163, s2_41161);
(void)f6008(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_41163, s2_41161);
(void)f6008((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_41163, s2_41161);
(void)({ const Value t86871 = p_41158; ({ const Value t86872[] = {({ const Value t86873 = edge5_41163; ({ const Value t86874[] = {Value(function(w6009, "", 2, {}, 2))}; invoke(t86873, NM(41), SITE(56549), t86874, uint32_t(1)); }); }), Value(0.0), TX(5673)}; invoke(t86871, NM(242), SITE(56550), t86872, uint32_t(3)); }); });
(void)({ const Value t86875 = p_41158; ({ const Value t86876[] = {edge5_41163, Value(0.0), TX(5674)}; invoke(t86875, NM(242), SITE(56551), t86876, uint32_t(3)); }); });
(void)({ const Value t86877 = x_41160; invoke(t86877, NM(54), SITE(56552), nullptr, uint32_t(0)); });
(void)({ const Value t86878 = x_41160; invoke(t86878, NM(254), SITE(56553), nullptr, uint32_t(0)); });
{ double i_41175 = (-100.0);
for (; (i_41175 < 100.0); (void)(i_41175 = (i_41175 + 7.0))) {
(void)({ const Value t86880 = p_41158; ({ const Value t86881[] = {TX(5675), Value(1.6), Value((-115.0)), Value(i_41175), Value(115.0), Value((i_41175 + 2.0))}; invoke(t86880, NM(195), SITE(56554), t86881, uint32_t(6)); }); });
} }
(void)({ const Value t86882 = p_41158; ({ const Value t86883[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(5676)}; invoke(t86882, NM(204), SITE(56555), t86883, uint32_t(6)); }); });
(void)({ const Value t86884 = x_41160; invoke(t86884, NM(61), SITE(56556), nullptr, uint32_t(0)); });
for (Walk t86885(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t86885.next();) { const Value t86886 = listOf(t86885.now()); Value a2_41176 = element(t86886, 0.0); Value b_41177 = element(t86886, 1.0); Value r_41178 = element(t86886, 2.0);
{
(void)({ const Value t86887 = x_41160; invoke(t86887, NM(54), SITE(56557), nullptr, uint32_t(0)); });
(void)({ const Value t86888 = x_41160; ({ const Value t86889[] = {a2_41176, b_41177}; invoke(t86888, NM(153), SITE(56558), t86889, uint32_t(2)); }); });
(void)({ const Value t86890 = x_41160; ({ const Value t86891[] = {r_41178}; invoke(t86890, NM(526), SITE(56559), t86891, uint32_t(1)); }); });
(void)({ const Value t86892 = p_41158; ({ const Value t86893[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(5677), TX(5678), Value(0.8)}; invoke(t86892, NM(204), SITE(56560), t86893, uint32_t(8)); }); });
(void)({ const Value t86894 = x_41160; invoke(t86894, NM(61), SITE(56561), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t86895 = TX(70); set(x_41160, NM(130), t86895, SITE(56562)); t86895; });
(void)({ const Value t86896 = p_41158; ({ const Value t86897[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3572), ({ const Value t86898 = p_41158; ({ const Value t86899[] = {S37_41159, Value(0.0)}; invoke(t86898, NM(1353), SITE(56563), t86899, uint32_t(2)); }); }), ({ const Value t86900 = p_41158; ({ const Value t86901[] = {S37_41159, get(S37_41159, NM(252), SITE(56564))}; invoke(t86900, NM(1353), SITE(56565), t86901, uint32_t(2)); }); })}; invoke(t86896, NM(306), SITE(56566), t86897, uint32_t(7)); }); });
(void)({ const Value t86902 = TX(647); set(x_41160, NM(130), t86902, SITE(56567)); t86902; });
(void)({ const Value t86903 = p_41158; ({ const Value t86904[] = {S37_41159, Value(76.0), made(SHAPE(1062), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(5679), TX(5679), Value(0.0)}), TX(5680)})}; invoke(t86903, NM(2433), SITE(56568), t86904, uint32_t(3)); }); });
(void)({ const Value t86905 = p_41158; ({ const Value t86906[] = {S37_41159, Value(53.0), Value(17.0), TX(5679), made(SHAPE(1023), {made(SHAPE(1086), {Value(0.62), Value(0.13), Value(0.9), TX(70), Value(0.07)}), TX(5680)})}; invoke(t86905, NM(2434), SITE(56569), t86906, uint32_t(5)); }); });
(void)({ const Value t86907 = TX(5680); set(x_41160, NM(131), t86907, SITE(56570)); t86907; });
(void)({ const double t86908 = 2.4; set(x_41160, NM(135), Value(t86908), SITE(56571)); t86908; });
(void)({ const Value t86909 = x_41160; invoke(t86909, NM(132), SITE(56572), nullptr, uint32_t(0)); });
Value A3_41165 = ({ const Value t86910 = p_41158; ({ const Value t86911[] = {S37_41159, get(S37_41159, NM(1067), SITE(56573))}; invoke(t86910, NM(1353), SITE(56574), t86911, uint32_t(2)); }); }); Value Z5_41166 = ({ const Value t86912 = p_41158; ({ const Value t86913[] = {S37_41159, get(S37_41159, NM(252), SITE(56575))}; invoke(t86912, NM(1353), SITE(56576), t86913, uint32_t(2)); }); });
{ double i_41179 = 0.0;
for (; (i_41179 <= 22.0); (i_41179 = (i_41179 + 1.0))) {
{
Value q2_41180 = ({ const Value t86915[] = {A3_41165, Z5_41166, Value((i_41179 / 22.0))}; call(G.mix2_169, undefined, t86915, uint32_t(3)); }); double k_41181 = (truthy(double(i32(i_41179) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t86916 = x_41160; ({ const Value t86917[] = {Value(((-2.0) + (std::cos(num(q2_41180)) * k_41181))), Value(((-8.0) + (std::sin(num(q2_41180)) * k_41181)))}; invoke(t86916, NM(138), SITE(56577), t86917, uint32_t(2)); }); });
}
} }
(void)({ const Value t86918 = x_41160; invoke(t86918, NM(136), SITE(56578), nullptr, uint32_t(0)); });
(void)({ const Value t86919 = p_41158; ({ const Value t86920[] = {add(TX(5681), get(S37_41159, NM(2435), SITE(56579))), Value((-2.0)), Value(34.0), Value(10.5), TX(5682), made(SHAPE(1064), {TX(4339), Value(700.0), Value(62.0)})}; invoke(t86919, NM(60), SITE(56580), t86920, uint32_t(6)); }); });
for (Walk t86921(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(5683)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(5684)})})); t86921.next();) { const Value t86922 = listOf(t86921.now()); Value a2_41182 = element(t86922, 0.0); Value b_41183 = element(t86922, 1.0); Value w_41184 = element(t86922, 2.0); Value h4_41185 = element(t86922, 3.0); Value r_41186 = element(t86922, 4.0); Value c2_41187 = element(t86922, 5.0);
{
(void)({ const Value t86923 = x_41160; invoke(t86923, NM(54), SITE(56581), nullptr, uint32_t(0)); });
(void)({ const Value t86924 = x_41160; ({ const Value t86925[] = {a2_41182, b_41183}; invoke(t86924, NM(153), SITE(56582), t86925, uint32_t(2)); }); });
(void)({ const Value t86926 = x_41160; ({ const Value t86927[] = {r_41186}; invoke(t86926, NM(526), SITE(56583), t86927, uint32_t(1)); }); });
(void)({ const Value t86928 = p_41158; ({ const Value t86929[] = {Value((((-num(w_41184)) / 2.0) + 1.5)), Value((((-num(h4_41185)) / 2.0) + 2.5)), w_41184, h4_41185, Value(0.0), TX(5685)}; invoke(t86928, NM(204), SITE(56584), t86929, uint32_t(6)); }); });
(void)({ const Value t86930 = p_41158; ({ const Value t86931[] = {Value(((-num(w_41184)) / 2.0)), Value(((-num(h4_41185)) / 2.0)), w_41184, h4_41185, Value(0.0), c2_41187}; invoke(t86930, NM(204), SITE(56585), t86931, uint32_t(6)); }); });
(void)({ const Value t86932 = x_41160; invoke(t86932, NM(61), SITE(56586), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t86933 = p_41158; ({ const Value t86934[] = {TX(5686), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t86933, NM(195), SITE(56587), t86934, uint32_t(10)); }); });
(void)({ const Value t86935 = p_41158; ({ const Value t86936[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(5686)}; invoke(t86935, NM(204), SITE(56588), t86936, uint32_t(6)); }); });
return undefined;
}
// T 6682
Value w6080(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41495 = c[0]; 
double q2_41496 = Jmin(1.0, num(f3_41495));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_165 * Jpow(((q2_41496 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_41496 - 0.8)))));
}
// function 11275
Value w6396(const Call& c) { (void)c;   const Value c2_43147 = c.fn->held_()[0]; const Value X_43149 = c.fn->held_()[1]; const Value m3_43148 = c.fn->held_()[2]; const Value y_43150 = c.fn->held_()[3];  const Value t91829 = listOf(c[0]); Value a2_43156 = element(t91829, 0.0); Value b_43157 = element(t91829, 1.0); Value e_43158 = c[1]; 
return ({ const Value t91830 = c2_43147; const Value t91831 = element(t91830, (truthy(e_43158) ? TX(87) : TX(88))); ({ const Value t91832[] = {add(X_43149, Value((num(a2_43156) * num(m3_43148)))), Value((num(y_43150) - (num(b_43157) * num(m3_43148))))}; call(t91831, t91830, t91832, uint32_t(2)); }); });
}
// cap 11723
Value w6438(const Call& c) { (void)c;     Value K_43447 = c[0]; Value P14_43448 = c[1]; Value l_43449 = c[2]; Value down5_43450 = c[3]; 
if (less(lengthOf(l_43449, SITE(60512)), Value(3.0), 0)) {
return undefined;
}
Value low9_43451 = Value(array());
{ double e_43452 = (num(lengthOf(l_43449, SITE(60513))) - 1.0);
for (; (e_43452 >= 0.0); (e_43452 = (e_43452 - 1.0))) {
{
(void)({ const Value t92595 = low9_43451; ({ const Value t92596[] = {listed({element(element(l_43449, e_43452), 0.0), ({ const Value t92597[] = {element(l_43449, e_43452)}; call(down5_43450, undefined, t92597, uint32_t(1)); })})}; invoke(t92595, NM(5), SITE(60514), t92596, uint32_t(1)); }); });
if (truthy(e_43452)) {
{
double a2_43453 = (num(({ Value t92598 = element(element(l_43449, e_43452), 0.0); add(t92598, element(element(l_43449, (e_43452 - 1.0)), 0.0)); })) / 2.0);
double y_43454 = (num(({ Value t92599 = element(element(l_43449, e_43452), 1.0); add(t92599, element(element(l_43449, (e_43452 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t92600 = low9_43451; ({ const Value t92601[] = {listed({Value(a2_43453), Value(Jmin((y_43454 - 3.0), ((num(({ Value t92604 = ({ const Value t92602[] = {element(l_43449, e_43452)}; call(down5_43450, undefined, t92602, uint32_t(1)); }); add(t92604, ({ const Value t92603[] = {element(l_43449, (e_43452 - 1.0))}; call(down5_43450, undefined, t92603, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t92600, NM(5), SITE(60515), t92601, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t92605 = P14_43448; ({ const Value t92606[] = {({ Arr* t92607 = array(2); spread(t92607, l_43449); spread(t92607, low9_43451); Value{t92607}; }), ({ const Value t92608 = K_43447; ({ const Value t92609[] = {({ const Value t92610 = K_43447; ({ const Value t92611[] = {get(get(K_43447, NM(190), SITE(60516)), NM(62), SITE(60517)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_43447, NM(190), SITE(60518)), NM(223), SITE(60519))))))}; invoke(t92610, NM(189), SITE(60520), t92611, uint32_t(3)); }); })}; invoke(t92608, NM(188), SITE(60521), t92609, uint32_t(1)); }); }), Value(false)}; invoke(t92605, NM(203), SITE(60522), t92606, uint32_t(3)); }); });
return undefined;
}
// pier 13682
Value w6547(const Call& c) { Globals& G = *now_; (void)c;     Value K_44393 = c[0]; Value i_44394 = c[1]; Value T4_44395 = c[2]; 
Value y_44396 = ({ const Value t95658 = K_44393; ({ const Value t95659[] = {Value(0.0), get(i_44394, NM(74), SITE(62601))}; invoke(t95658, NM(261), SITE(62602), t95659, uint32_t(2)); }); }); Value P14_44397 = ({ Value t95663 = ({ Obj* t95660 = object(2); copyInto(t95660, T4_44395); t95660->put(NM(33), y_44396); Value{t95660}; }); f89(K_44393, t95663, made(SHAPE(171), {Value((less(({ const Value t95661 = T4_44395; ({ const Value t95662[] = {Value(1.0)}; invoke(t95661, NM(97), SITE(62603), t95662, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_44398 = 4.4; Value w_44399 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_44400 = Value(array());
{ double a2_44401 = (-130.0);
for (; (a2_44401 <= 130.0); (void)(a2_44401 = (a2_44401 + 9.0))) {
(void)({ const Value t95665 = l_44400; ({ const Value t95666[] = {listed({listed({Value(a2_44401), Value((-0.4))}), listed({Value(a2_44401), Value(D9_44398)})})}; invoke(t95665, NM(5), SITE(62604), t95666, uint32_t(1)); }); });
} }
(void)({ const Value t95667 = P14_44397; ({ const Value t95668[] = {l_44400, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_44395, NM(191), SITE(62605))))))}; invoke(t95667, NM(205), SITE(62606), t95668, uint32_t(3)); }); });
(void)({ const Value t95669 = P14_44397; ({ const Value t95670[] = {Value((-132.0)), Value(D9_44398), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t95669, NM(204), SITE(62607), t95670, uint32_t(5)); }); });
(void)({ const Value t95671 = P14_44397; ({ const Value t95672[] = {listed({listed({listed({Value((-132.0)), Value((D9_44398 + 1.7))}), listed({Value(132.0), Value((D9_44398 + 1.7))})})}), w_44399, Value(0.9)}; invoke(t95671, NM(205), SITE(62608), t95672, uint32_t(3)); }); });
(void)({ const Value t95673 = P14_44397; ({ const Value t95674[] = {Value((-24.0)), Value((D9_44398 + 0.7)), Value(48.0), Value(5.6), w_44399}; invoke(t95673, NM(204), SITE(62609), t95674, uint32_t(5)); }); });
(void)({ const Value t95675 = P14_44397; ({ const Value t95676[] = {listed({listed({Value((-26.0)), Value((D9_44398 + 6.1))}), listed({Value((-20.0)), Value((D9_44398 + 9.6))}), listed({Value(20.0), Value((D9_44398 + 9.6))}), listed({Value(26.0), Value((D9_44398 + 6.1))})}), ({ const Value t95677 = P14_44397; ({ const Value t95678[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t95677, NM(209), SITE(62610), t95678, uint32_t(1)); }); })}; invoke(t95675, NM(203), SITE(62611), t95676, uint32_t(2)); }); });
(void)({ const Value t95679 = P14_44397; ({ const Value t95680[] = {Value((-22.0)), Value((D9_44398 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_44394, NM(72), SITE(62612)), made(SHAPE(408), {Value(1.0)})}; invoke(t95679, NM(214), SITE(62613), t95680, uint32_t(10)); }); });
for (Walk t95681(listed({Value((-21.0)), Value(13.0)})); t95681.next();) { Value a2_44402 = t95681.now();
{
(void)({ const Value t95682 = P14_44397; ({ const Value t95683[] = {a2_44402, Value((D9_44398 + 0.7)), Value(8.0), Value(10.0), w_44399}; invoke(t95682, NM(204), SITE(62614), t95683, uint32_t(5)); }); });
(void)({ const Value t95684 = P14_44397; ({ const Value t95685[] = {listed({listed({Value((num(a2_44402) - 1.0)), Value((D9_44398 + 10.6))}), listed({add(a2_44402, Value(1.0)), Value((D9_44398 + 14.0))}), listed({add(a2_44402, Value(4.0)), Value((D9_44398 + 18.0))}), listed({add(a2_44402, Value(7.0)), Value((D9_44398 + 14.0))}), listed({add(a2_44402, Value(9.0)), Value((D9_44398 + 10.6))})}), ({ const Value t95686 = P14_44397; ({ const Value t95687[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t95686, NM(209), SITE(62615), t95687, uint32_t(1)); }); })}; invoke(t95684, NM(203), SITE(62616), t95685, uint32_t(2)); }); });
(void)({ const Value t95688 = P14_44397; ({ const Value t95689[] = {add(a2_44402, Value(2.0)), Value((D9_44398 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_44394, NM(72), SITE(62617)), a2_44402), made(SHAPE(408), {Value(1.0)})}; invoke(t95688, NM(214), SITE(62618), t95689, uint32_t(10)); }); });
}
}
{ double e_44403 = 0.0;
for (; (e_44403 < 14.0); (e_44403 = (e_44403 + 1.0))) {
(void)({ const Value t95691 = P14_44397; ({ const Value t95692[] = {Value(((-128.0) + (e_44403 * 19.6))), Value((D9_44398 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_44403)))}; invoke(t95691, NM(217), SITE(62619), t95692, uint32_t(6)); }); });
} }
{ double e_44404 = 0.0;
for (; (e_44404 < 14.0); (e_44404 = (e_44404 + 1.0))) {
if ((less(get(get(K_44393, NM(190), SITE(62620)), NM(321), SITE(62621)), Value((-5.0)), 1) && less(get(get(K_44393, NM(91), SITE(62622)), NM(69), SITE(62623)), Value(0.2), 0))) {
(void)({ const Value t95694 = P14_44397; ({ const Value t95695[] = {Value(({ double t95697 = ((-120.0) + (e_44404 * 18.0)); (t95697 + (7.0 * std::sin(({ double t95696 = (num(get(K_44393, NM(94), SITE(62624))) * 0.07); (t95696 + (e_44404 * 2.3)); })))); })), Value((D9_44398 + 0.7)), Value(0.6), Value(1.7), ({ Value t95698 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t95698, Jmod(e_44404, 4.0)); }), Value(false)}; invoke(t95694, NM(204), SITE(62625), t95695, uint32_t(6)); }); });
}
} }
(void)({ const Value t95699[] = {K_44393, P14_44397, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_273, undefined, t95699, uint32_t(5)); });
return undefined;
}
// foothills 14105
Value w6585(const Call& c) { Globals& G = *now_; (void)c;     Value X_44662 = c[0]; Value z_44663 = c[1]; Value base9_44664 = c[2]; Value k_44665 = c[3]; Value sd_44666 = c[4]; 
Value q2_44667 = ({ const Value t96485[] = {sd_44666, add(k_44665, Value(40.0)), Value((num(X_44662) / ((num(z_44663) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t96485, uint32_t(3)); }); Value R3_44668 = ({ const Value t96486[] = {sd_44666, k_44665, Value((num(X_44662) / ((num(z_44663) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t96486, uint32_t(3)); }); double off3_44669 = Jmax(0.0, (num(z_44663) - 36.0));
if (less(z_44663, Value(5000.0), 0)) {
return Value(({ Value t96488 = add(base9_44664, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_44669)) / 92.0)))) * (({ double t96487 = (num(R3_44668) * 1.05); (t96487 + (num(q2_44667) * 0.3)); }) + 0.2)))); (num(t96488) - (num(z_44663) * 0.0015)); }));
}
double r_44670 = (1.0 - std::fabs(num(({ const Value t96489[] = {sd_44666, k_44665, Value((num(X_44662) / ((num(z_44663) * 0.3) + 1300.0)))}; call(G.noise_30, undefined, t96489, uint32_t(3)); })))); double r22_44671 = (1.0 - std::fabs(num(({ const Value t96490[] = {sd_44666, add(k_44665, Value(40.0)), Value((num(X_44662) / ((num(z_44663) * 0.09) + 420.0)))}; call(G.noise_30, undefined, t96490, uint32_t(3)); })))); double r32_44672 = (1.0 - std::fabs(num(({ const Value t96491[] = {sd_44666, add(k_44665, Value(60.0)), Value((num(X_44662) / ((num(z_44663) * 0.03) + 120.0)))}; call(G.noise_30, undefined, t96491, uint32_t(3)); }))));
return add(base9_44664, Value((less(z_44663, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_44670) * r_44670)) + (120.0 * r22_44671)) : (less(z_44663, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_44670) * r_44670)) + ((460.0 * r22_44671) * r22_44671)) + (110.0 * r32_44672)) : (((1250.0 + ((1650.0 * r_44670) * r_44670)) + ((620.0 * r22_44671) * r22_44671)) + (170.0 * r32_44672))))));
}
// sure 14417
Value w6620(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44885 = c.fn->held_()[0]; const Value zz_44902 = c.fn->held_()[1]; const Value G14_44903 = c.fn->held_()[2];  Value g_44905 = c[0]; 
return ({ const Value t97056[] = {K_44885, zz_44902, g_44905, G14_44903}; call(G.kindAt_373, undefined, t97056, uint32_t(4)); });
}
// blossom 14890
Value w6654(const Call& c) { (void)c;     Value e_45043 = c[0]; 
return Value(less(get(e_45043, NM(1324), SITE(63597)), Value(0.3), 1));
}
// fishvan 15478
Value w6694(const Call& c) { Globals& G = *now_; (void)c;     Value K_45167 = c[0]; Value q2_45168 = c[1]; Value T4_45169 = c[2]; 
Value P14_45170 = f89(K_45167, T4_45169, undefined);
(void)({ const Value t97515 = T4_45169; ({ const Value t97516[] = {get(T4_45169, NM(0), SITE(63745)), get(T4_45169, NM(33), SITE(63746)), Value(3.0)}; invoke(t97515, NM(281), SITE(63747), t97516, uint32_t(3)); }); });
(void)({ const Value t97517 = P14_45170; ({ const Value t97518[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t97517, NM(203), SITE(63748), t97518, uint32_t(2)); }); });
for (Walk t97519(listed({Value((-2.0)), Value(1.9)})); t97519.next();) { Value a2_45171 = t97519.now();
(void)({ const Value t97520 = P14_45170; ({ const Value t97521[] = {a2_45171, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t97520, NM(207), SITE(63749), t97521, uint32_t(4)); }); });
}
(void)({ const Value t97522 = P14_45170; ({ const Value t97523[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t97524 = K_45167; ({ const Value t97525[] = {({ const Value t97526 = K_45167; ({ const Value t97527[] = {({ const Value t97528 = get(K_45167, NM(190), SITE(63750)); ({ const Value t97529[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t97528, NM(229), SITE(63751), t97529, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t97530 = get(K_45167, NM(190), SITE(63752)); ({ const Value t97531[] = {({ const Value t97532 = T4_45169; ({ const Value t97533[] = {Value(2.0)}; invoke(t97532, NM(97), SITE(63753), t97533, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t97530, NM(171), SITE(63754), t97531, uint32_t(4)); }); }))))}; invoke(t97526, NM(189), SITE(63755), t97527, uint32_t(3)); }); })}; invoke(t97524, NM(188), SITE(63756), t97525, uint32_t(1)); }); })}; invoke(t97522, NM(204), SITE(63757), t97523, uint32_t(5)); }); });
(void)({ const Value t97534[] = {P14_45170, K_45167, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_45168, NM(78), SITE(63758))}; call(G.inside2_504, undefined, t97534, uint32_t(7)); });
(void)({ const Value t97535[] = {P14_45170, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_500, undefined, t97535, uint32_t(9)); });
(void)({ const Value t97536 = P14_45170; ({ const Value t97537[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t97536, NM(204), SITE(63759), t97537, uint32_t(5)); }); });
(void)({ const Value t97538 = P14_45170; ({ const Value t97539[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t97538, NM(204), SITE(63760), t97539, uint32_t(5)); }); });
(void)({ const Value t97540 = P14_45170; ({ const Value t97541[] = {TX(6097), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t97540, NM(60), SITE(63761), t97541, uint32_t(5)); }); });
if ((less(get(get(K_45167, NM(190), SITE(63762)), NM(321), SITE(63763)), Value((-8.0)), 1) && less(get(get(K_45167, NM(91), SITE(63764)), NM(69), SITE(63765)), Value(0.4), 0))) {
{ double e_45172 = 0.0;
for (; (e_45172 < 4.0); (e_45172 = (e_45172 + 1.0))) {
(void)({ const Value t97543[] = {K_45167, q2_45168, Value(((-2.0) + (e_45172 * 1.2))), made(SHAPE(175), {Value((truthy(double(i32(e_45172) & i32(1.0))) ? 1.0 : (-1.0))), ((e_45172 > 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_45172)}; call(G.one2_498, undefined, t97543, uint32_t(5)); });
} }
}
return undefined;
}
// pinkpipes 15802
Value w6721(const Call& c) { Globals& G = *now_; (void)c;     Value K_45353 = c[0]; Value q2_45354 = c[1]; Value T4_45355 = c[2]; 
Value P14_45356 = f89(K_45353, T4_45355, undefined); Value l_45357 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t98025 = P14_45356; ({ const Value t98026[] = {listed({l_45357}), get(T4_45355, NM(196), SITE(64052)), Value(Jmax(3.4, (0.5 * num(get(T4_45355, NM(191), SITE(64053))))))}; invoke(t98025, NM(205), SITE(64054), t98026, uint32_t(3)); }); });
(void)({ const Value t98027 = P14_45356; ({ const Value t98028[] = {listed({l_45357}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_45355, NM(191), SITE(64055))))))}; invoke(t98027, NM(205), SITE(64056), t98028, uint32_t(3)); }); });
for (Walk t98029(({ const Value t98031 = l_45357; ({ const Value t98032[] = {Value(1.0), Value((-1.0))}; invoke(t98031, NM(187), SITE(64057), t98032, uint32_t(2)); }); })); t98029.next();) { const Value t98030 = listOf(t98029.now()); Value a2_45358 = element(t98030, 0.0); Value b_45359 = element(t98030, 1.0);
(void)({ const Value t98033 = P14_45356; ({ const Value t98034[] = {a2_45358, b_45359, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t98033, NM(207), SITE(64058), t98034, uint32_t(4)); }); });
}
(void)({ const Value t98035 = P14_45356; ({ const Value t98036[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t98035, NM(204), SITE(64059), t98036, uint32_t(5)); }); });
(void)({ const Value t98037 = P14_45356; ({ const Value t98038[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t98037, NM(204), SITE(64060), t98038, uint32_t(5)); }); });
{ double e_45360 = 0.0;
for (; (e_45360 < 4.0); (e_45360 = (e_45360 + 1.0))) {
{
(void)({ const Value t98040 = P14_45356; ({ const Value t98041[] = {Value(((-4.0) + (e_45360 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_45360) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t98040, NM(204), SITE(64061), t98041, uint32_t(6)); }); });
(void)({ const Value t98042 = P14_45356; ({ const Value t98043[] = {listed({listed({listed({Value(((-3.9) + (e_45360 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_45360 * 1.5))), Value(0.7)})})}), get(P14_45356, NM(196), SITE(64062)), Value(0.9)}; invoke(t98042, NM(205), SITE(64063), t98043, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t98044[] = {K_45353}; call(G.out_496, undefined, t98044, uint32_t(1)); }))) {
(void)({ const Value t98045 = K_45353; ({ const Value t98046[] = {Value((num(get(q2_45354, NM(81), SITE(64064))) - 0.6)), get(q2_45354, NM(74), SITE(64065)), made(SHAPE(1130), {TX(6113), TX(6113), Value(4.0), TX(6117), TX(608), Value(1.0)})}; invoke(t98045, NM(96), SITE(64066), t98046, uint32_t(3)); }); });
}
return undefined;
}
// scouts 16097
Value w6746(const Call& c) { Globals& G = *now_; (void)c;     Value K_45525 = c[0]; Value q2_45526 = c[1]; Value T4_45527 = c[2]; 
Value P14_45528 = f89(K_45525, T4_45527, undefined);
for (Walk t98585(listed({Value((-5.0)), Value(1.6)})); t98585.next();) { Value a2_45529 = t98585.now();
{
(void)({ const Value t98586 = P14_45528; ({ const Value t98587[] = {listed({listed({Value((num(a2_45529) - 2.3)), Value(0.0)}), listed({Value((num(a2_45529) - 1.7)), Value(1.7)}), listed({Value((num(a2_45529) - 0.15)), Value(3.0)}), listed({add(a2_45529, Value(0.15)), Value(3.0)}), listed({add(a2_45529, Value(1.7)), Value(1.7)}), listed({add(a2_45529, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t98586, NM(203), SITE(64428), t98587, uint32_t(2)); }); });
(void)({ const Value t98588 = P14_45528; ({ const Value t98589[] = {listed({listed({Value((num(a2_45529) - 0.4)), Value(0.0)}), listed({a2_45529, Value(1.9)}), listed({add(a2_45529, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98588, NM(203), SITE(64429), t98589, uint32_t(2)); }); });
(void)({ const Value t98590 = P14_45528; ({ const Value t98591[] = {listed({listed({listed({Value((num(a2_45529) - 0.3)), Value(2.8)}), listed({add(a2_45529, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_45529, Value(0.3)), Value(2.8)}), listed({Value((num(a2_45529) - 0.4)), Value(3.5)})})}), get(P14_45528, NM(196), SITE(64430)), Value(1.0)}; invoke(t98590, NM(205), SITE(64431), t98591, uint32_t(3)); }); });
}
}
(void)({ const Value t98592 = P14_45528; ({ const Value t98593[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_45528, NM(196), SITE(64432)), Value(1.2)}; invoke(t98592, NM(205), SITE(64433), t98593, uint32_t(3)); }); });
(void)({ const Value t98594 = P14_45528; ({ const Value t98595[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_45525, NM(94), SITE(64434))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_45525, NM(94), SITE(64435))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t98594, NM(203), SITE(64436), t98595, uint32_t(2)); }); });
if (truthy(({ const Value t98597 = ({ const Value t98596[] = {K_45525}; call(G.warm2_497, undefined, t98596, uint32_t(1)); }); !truthy(t98597) ? t98597 : Value(less(get(get(K_45525, NM(190), SITE(64437)), NM(321), SITE(64438)), Value((-12.0)), 1)); }))) {
{
{ double e_45530 = 0.0;
for (; (e_45530 < 5.0); (e_45530 = (e_45530 + 1.0))) {
(void)({ const Value t98599 = K_45525; ({ const Value t98600[] = {Value(({ double t98601 = (num(get(q2_45526, NM(81), SITE(64439))) - 2.0); (t98601 + (e_45530 * 1.4)); })), get(q2_45526, NM(74), SITE(64440)), ({ const Value t98602[] = {K_45525, ({ Value t98603 = get(q2_45526, NM(78), SITE(64441)); add(t98603, Value(e_45530)); }), made(SHAPE(1184), {TX(6141), TX(6142), Value(0.0), (truthy(double(i32(e_45530) & i32(1.0))) ? TX(847) : TX(48)), TX(1833), Value(((e_45530 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_271, undefined, t98602, uint32_t(3)); })}; invoke(t98599, NM(96), SITE(64442), t98600, uint32_t(3)); }); });
} }
(void)({ const Value t98604 = P14_45528; ({ const Value t98605[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t98604, NM(219), SITE(64443), t98605, uint32_t(6)); }); });
(void)({ const Value t98606 = P14_45528; ({ const Value t98607[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t98606, NM(217), SITE(64444), t98607, uint32_t(6)); }); });
}
}
return undefined;
}
// terrace 16146
Value w6752(const Call& c) { Globals& G = *now_; (void)c;     Value sd_45551 = c[0]; Value X_45552 = c[1]; 
return ({ const Value t98650[] = {({ const Value t98651[] = {sd_45551, Value(1470.0), Value((num(X_45552) / 520.0))}; call(G.noise_30, undefined, t98651, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_28, undefined, t98650, uint32_t(3)); });
}
// function 16549
Value w6774(const Call& c) { (void)c;   const Value r_45613 = c.fn->held_()[0]; const Value a2_45609 = c.fn->held_()[1]; const Value b_45610 = c.fn->held_()[2]; const Value c2_45611 = c.fn->held_()[3]; Box* n3_45612 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_45617 = c[0]; 
return Value(less(f6771(a2_45609, b_45610, c2_45611, n3_45612), p_45617, 0));
}
// good 18834
Value w6863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45878 = c[0]; Value v_45879 = c[1]; Value here3_45880 = c[2]; Value k_45881 = c[3]; 
if (truthy(({ const Value t99389 = ({ const Value t99388 = ({ const Value t99387 = ({ const Value t99386 = get(here3_45880, NM(66), SITE(65071)); truthy(t99386) ? t99386 : get(here3_45880, NM(427), SITE(65072)); }); truthy(t99387) ? t99387 : Value(equal(get(here3_45880, NM(385), SITE(65073)), TX(97))); }); truthy(t99388) ? t99388 : Value(((!equal(k_45881, TX(294)) && !equal(k_45881, TX(296))) && equal(get(here3_45880, NM(385), SITE(65074)), TX(162)))); }); truthy(t99389) ? t99389 : Value(((equal(k_45881, TX(294)) || equal(k_45881, TX(296))) && !truthy(get(get(self, NM(798), SITE(65075)), NM(1041), SITE(65076))))); }))) {
return Value(false);
}
for (Walk t99390(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t99390.next();) { Value a2_45882 = t99390.now();
{
Value c2_45883 = ({ const Value t99391 = get(get(self, NM(798), SITE(65077)), NM(1204), SITE(65078)); ({ const Value t99392[] = {add(s2_45878, a2_45882)}; invoke(t99391, NM(6), SITE(65079), t99392, uint32_t(1)); }); });
if (truthy(({ const Value t99395 = ({ const Value t99393 = get(c2_45883, NM(66), SITE(65080)); truthy(t99393) ? t99393 : Value((equal(get(c2_45883, NM(385), SITE(65081)), TX(162)) && equal(k_45881, TX(298)))); }); truthy(t99395) ? t99395 : ({ const Value t99394 = get(c2_45883, NM(427), SITE(65082)); !truthy(t99394) ? t99394 : Value(equal(k_45881, TX(298))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// tick 20860
Value w7042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46910 = c[0]; Value s2_46911 = c[1]; Value v_46912 = c[2]; Value here3_46913 = c[3]; Value moto2_46914 = c[4]; Value flow2_46915 = c[5]; Value R3_46916 = c[6]; Value back4_46917 = c[7]; Value st4_46918 = c[8]; Value calm2_46919 = c[9]; 
(void)({ const Value t102223 = s2_46911; set(self, NM(81), t102223, SITE(68165)); t102223; });
(void)({ const Value t102224 = v_46912; set(self, NM(141), t102224, SITE(68166)); t102224; });
(void)({ const Value t102225 = dt_46910; set(self, NM(2603), t102225, SITE(68167)); t102225; });
Value w_46920 = get(self, NM(32), SITE(68168)); Value W6_46921 = get(self, NM(1204), SITE(68169)); Value u0_46922 = ({ const Value t102226 = self; ({ const Value t102227[] = {here3_46913}; invoke(t102226, NM(1834), SITE(68170), t102227, uint32_t(1)); }); }); bool idler_46923 = (!truthy(get(st4_46918, NM(820), SITE(68171))) && less(v_46912, Value(3.0), 0)); Value hold4_46924 = ({ const Value t102229 = get(here3_46913, NM(427), SITE(68172)); truthy(t102229) ? t102229 : get(({ Value t102228 = get(get(w_46920, NM(62), SITE(68173)), NM(365), SITE(68174)); element(t102228, get(here3_46913, NM(348), SITE(68175))); }), NM(390), SITE(68176)); }); double me_46925 = (num(get(self, NM(11), SITE(68177))) / 2.0); Value l_46926 = get(self, NM(156), SITE(68178));
(void)({ const Value t102230 = ((!truthy(get(st4_46918, NM(820), SITE(68179))) && ((less(get(self, NM(892), SITE(68180)), Value((-0.6)), 1) || less(get(self, NM(1432), SITE(68181)), Value(0.0), 3)) || less(v_46912, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2598), t102230, SITE(68182)); t102230; });
(void)({ const bool t102233 = (less(get(self, NM(892), SITE(68183)), Value(((std::fabs(num(v_46912)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t102231 = get(self, NM(499), SITE(68184)); ({ const Value t102232[] = {s2_46911}; invoke(t102231, NM(2602), SITE(68185), t102232, uint32_t(1)); }); }))); set(self, NM(1550), Value(t102233), SITE(68186)); t102233; });
bool inLane2_46927 = (!truthy(get(st4_46918, NM(820), SITE(68187))) && less(get(self, NM(892), SITE(68188)), Value((-0.6)), 1));
(void)({ const Value t102240 = ({ const Value t102239 = ({ Value t102235; t102235 = ({ const Value t102236 = w_46920; const Value t102237 = get(t102236, NM(2547), SITE(68189)); if (t102237.none()) goto L102234; ({ const Value t102238[] = {Value(((num(s2_46911) - num(back4_46917)) - 300.0)), add(add(s2_46911, R3_46916), Value(300.0))}; call(t102237, t102236, t102238, uint32_t(2)); }); }); L102234: t102235; }); truthy(t102239) ? t102239 : Value(array()); }); set(self, NM(2547), t102240, SITE(68190)); t102240; });
{
Value shut3_46935 = ({ Value t102242; t102242 = ({ const Value t102243 = get(w_46920, NM(62), SITE(68191)); const Value t102244 = get(t102243, NM(2550), SITE(68192)); if (t102244.none()) goto L102241; ({ const Value t102245[] = {w_46920, dt_46910, made(SHAPE(1226), {s2_46911, v_46912, get(self, NM(11), SITE(68193))}), l_46926}; call(t102244, t102243, t102245, uint32_t(4)); }); }); L102241: t102242; });
if (truthy(({ Value t102247; t102247 = ({ const Value t102248 = shut3_46935; if (t102248.none()) goto L102246; lengthOf(t102248, SITE(68194)); }); L102246: t102247; }))) {
(void)({ const Value t102250 = ({ Arr* t102249 = array(2); spread(t102249, get(self, NM(2547), SITE(68195))); spread(t102249, shut3_46935); Value{t102249}; }); set(self, NM(2547), t102250, SITE(68196)); t102250; });
}
Value red_46936 = ({ const Value t102251 = get(self, NM(26), SITE(68197)); ({ const Value t102252[] = {s2_46911, back4_46917, add(R3_46916, Value(120.0)), get(self, NM(94), SITE(68198))}; invoke(t102251, NM(2550), SITE(68199), t102252, uint32_t(4)); }); });
if (truthy(lengthOf(red_46936, SITE(68200)))) {
(void)({ const Value t102254 = ({ Arr* t102253 = array(2); spread(t102253, get(self, NM(2547), SITE(68201))); spread(t102253, red_46936); Value{t102253}; }); set(self, NM(2547), t102254, SITE(68202)); t102254; });
}
}
bool pass2_46928 = false;
for (Walk t102255(l_46926); t102255.next();) { Value o_46937 = t102255.now();
if (((((less(get(o_46937, NM(85), SITE(68203)), Value(0.0), 1) && !truthy(get(o_46937, NM(497), SITE(68204)))) && ({ Value t102256 = get(o_46937, NM(81), SITE(68205)); less(t102256, Value((num(s2_46911) - 8.0)), 1); })) && less(v_46912, add(get(o_46937, NM(141), SITE(68206)), Value(0.5)), 1)) && (({ double t102257 = (num(get(o_46937, NM(81), SITE(68207))) - num(s2_46911)); (t102257 / (num(v_46912) - num(get(o_46937, NM(141), SITE(68208))))); }) < 9.0))) {
(void)(pass2_46928 = true);
}
}
Value cross3_46929 = ({ const Value t102260 = ({ const Value t102258 = w_46920; ({ const Value t102259[] = {s2_46911}; invoke(t102258, NM(87), SITE(68209), t102259, uint32_t(1)); }); }); set(self, NM(442), t102260, SITE(68210)); t102260; }); Value N1_46930 = ({ const Value t102262 = ({ const Value t102261[] = {cross3_46929, Value(1.0)}; call(G.lanesOf_44, undefined, t102261, uint32_t(2)); }); set(self, NM(1364), t102262, SITE(68211)); t102262; }); bool multi_46931 = (Jmin(num(N1_46930), num(get(({ const Value t102263 = W6_46921; ({ const Value t102264[] = {add(add(s2_46911, Value(60.0)), Value((Jmax(0.0, num(v_46912)) * 4.0)))}; invoke(t102263, NM(6), SITE(68212), t102264, uint32_t(1)); }); }), NM(86), SITE(68213)))) > 1.0); Value near11_46932 = ({ const bool t102265 = (!truthy(get(get(self, NM(522), SITE(68214)), NM(171), SITE(68215))) && ((less(get(self, NM(892), SITE(68216)), Value(0.05), 1) && less(N1_46930, Value(2.0), 0)) || (pass2_46928 && less(N1_46930, Value(2.0), 0)))); t102265 ? Value(t102265) : get(get(self, NM(499), SITE(68217)), NM(2532), SITE(68218)); });
(void)({ moto2_46914; undefined; });
if (less(flow2_46915, Value(0.0), 1)) {
{
if (((({ Value t102268 = ({ const Value t102266 = self; invoke(t102266, NM(1274), SITE(68219), nullptr, uint32_t(0)); }); less(t102268, Value((({ double t102267 = (num(flow2_46915) / num(u0_46922)); (t102267 * Jmax(4.0, num(add(u0_46922, v_46912)))); }) * num(dt_46910))), 0); }) && !truthy(near11_46932)) && !truthy(get(get(self, NM(499), SITE(68220)), NM(2241), SITE(68221))))) {
(void)({ const Value t102269 = self; ({ const Value t102270[] = {add(s2_46911, R3_46916), Value((-1.0)), ({ const Value t102271 = w_46920; ({ const Value t102272[] = {add(s2_46911, R3_46916), Value(0.0)}; invoke(t102271, NM(6), SITE(68222), t102272, uint32_t(2)); }); }), Value(0.0), get(st4_46918, NM(1365), SITE(68223))}; invoke(t102269, NM(432), SITE(68224), t102270, uint32_t(5)); }); });
}
if (({ Value t102274 = ({ const Value t102273 = self; invoke(t102273, NM(1274), SITE(68225), nullptr, uint32_t(0)); }); less(t102274, Value((((num(flow2_46915) / num(u0_46922)) * 45.0) * num(dt_46910))), 0); })) {
{
Value who4_46938 = ({ const Value t102275 = self; ({ const Value t102276[] = {here3_46913}; invoke(t102275, NM(887), SITE(68226), t102276, uint32_t(1)); }); }); Value was_46939 = lengthOf(l_46926, SITE(68227)); bool ahead2_46940 = (less(v_46912, Value(1.0), 1) && less(({ const Value t102277 = self; invoke(t102277, NM(1274), SITE(68228), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at11_46941 = (ahead2_46940 ? add(s2_46911, R3_46916) : Value(((num(s2_46911) - num(back4_46917)) + 20.0))); Value p_46942 = (ahead2_46940 ? ({ const Value t102278 = w_46920; ({ const Value t102279[] = {at11_46941, Value(0.0)}; invoke(t102278, NM(6), SITE(68229), t102279, uint32_t(2)); }); }) : here3_46913);
if ((!ahead2_46940 || !truthy(lengthOf(({ const Value t102280 = w_46920; ({ const Value t102281[] = {Value((num(at11_46941) - 200.0)), add(at11_46941, Value(200.0)), TX(17)}; invoke(t102280, NM(83), SITE(68230), t102281, uint32_t(3)); }); }), SITE(68231))))) {
{
Value o_46943 = ({ const Value t102282 = self; ({ const Value t102283[] = {at11_46941, Value(1.0), p_46942, Value(0.0), get(st4_46918, NM(1365), SITE(68232)), who4_46938}; invoke(t102282, NM(432), SITE(68233), t102283, uint32_t(6)); }); });
if (truthy(o_46943)) {
{
double d_46944 = (num(get(o_46943, NM(141), SITE(68234))) - num(v_46912)); double soft9_46945 = ((d_46944 < 0.0) ? (truthy(get(get(self, NM(499), SITE(68235)), NM(2531), SITE(68236))) ? 0.0 : (14.0 * (1.0 - std::exp((d_46944 / 14.0))))) : Jmin(45.0, d_46944));
if (truthy(({ const bool t102290 = (!(ahead2_46940 == (d_46944 < 0.0)) || ({ Value t102287 = ({ const Value t102284 = self; invoke(t102284, NM(1274), SITE(68237), nullptr, uint32_t(0)); }); less(t102287, Value(({ double t102286 = ({ double t102285 = ((soft9_46945 / 45.0) * num(u0_46922)); (t102285 / Jmax(3.0, num(get(o_46943, NM(141), SITE(68238))))); }); (t102286 * (less(v_46912, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t102290 ? Value(t102290) : ({ const Value t102288 = get(self, NM(1763), SITE(68239)); ({ const Value t102289[] = {Value(ahead2_46940)}; invoke(t102288, NM(828), SITE(68240), t102289, uint32_t(1)); }); }); }))) {
(void)({ const Value t102291 = was_46939; set(l_46926, NM(7), t102291, SITE(68241)); t102291; });
} else {
if ((d_46944 > 14.0)) {
{
(void)({ const Value t102292 = was_46939; set(l_46926, NM(7), t102292, SITE(68242)); t102292; });
(void)({ const double t102293 = (num(s2_46911) - (40.0 + (d_46944 * 9.0))); set(o_46943, NM(81), Value(t102293), SITE(68243)); t102293; });
(void)({ const double t102294 = (90.0 + (d_46944 * 9.0)); set(o_46943, NM(305), Value(t102294), SITE(68244)); t102294; });
if (truthy(({ const Value t102295 = self; ({ const Value t102296[] = {o_46943}; invoke(t102295, NM(2569), SITE(68245), t102296, uint32_t(1)); }); }))) {
(void)({ const Value t102297 = l_46926; ({ const Value t102298[] = {o_46943}; invoke(t102297, NM(5), SITE(68246), t102298, uint32_t(1)); }); });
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
if (!truthy(calm2_46919)) {
(void)({ const Value t102299 = get(self, NM(499), SITE(68247)); ({ const Value t102300[] = {dt_46910, s2_46911, v_46912, here3_46913, st4_46918}; invoke(t102299, NM(370), SITE(68248), t102300, uint32_t(5)); }); });
}
{ double i_46946 = (num(lengthOf(l_46926, SITE(68249))) - 1.0);
for (; (i_46946 >= 0.0); (i_46946 = (i_46946 - 1.0))) {
{
Value o_46947 = element(l_46926, i_46946); double d_46948 = (num(get(o_46947, NM(81), SITE(68250))) - num(s2_46911));
if (truthy(get(o_46947, NM(497), SITE(68251)))) {
{
if ((std::fabs(d_46948) > 1100.0)) {
(void)({ const Value t102302 = l_46926; ({ const Value t102303[] = {Value(i_46946), Value(1.0)}; invoke(t102302, NM(284), SITE(68252), t102303, uint32_t(2)); }); });
}
continue;
}
}
if (((d_46948 > ({ Value t102305 = add(R3_46916, Value(60.0)); Jmax(num(t102305), num(({ const Value t102304 = get(o_46947, NM(305), SITE(68253)); truthy(t102304) ? t102304 : Value(0.0); }))); })) || (d_46948 < (-Jmax(num(back4_46917), num(({ const Value t102306 = get(o_46947, NM(305), SITE(68254)); truthy(t102306) ? t102306 : Value(0.0); }))))))) {
{
(void)({ const Value t102307 = l_46926; ({ const Value t102308[] = {Value(i_46946), Value(1.0)}; invoke(t102307, NM(284), SITE(68255), t102308, uint32_t(2)); }); });
if (!truthy(calm2_46919)) {
(void)({ const Value t102309 = get(self, NM(1763), SITE(68256)); ({ const Value t102310[] = {o_46947}; invoke(t102309, NM(606), SITE(68257), t102310, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_46947, NM(1949), SITE(68258))) && (std::fabs(d_46948) < G.MET_633))) {
(void)({ const bool t102311 = true; set(o_46947, NM(1949), Value(t102311), SITE(68259)); t102311; });
}
Value p_46949 = ({ const Value t102312 = W6_46921; ({ const Value t102313[] = {get(o_46947, NM(81), SITE(68260))}; invoke(t102312, NM(6), SITE(68261), t102313, uint32_t(1)); }); }); Value q2_46950 = ({ const Value t102314 = w_46920; ({ const Value t102315[] = {get(o_46947, NM(81), SITE(68262))}; invoke(t102314, NM(87), SITE(68263), t102315, uint32_t(1)); }); }); double dm_46951 = ({ Value t102316 = get(get(o_46947, NM(524), SITE(68264)), NM(191), SITE(68265)); (num(t102316) - num(get(q2_46950, NM(191), SITE(68266)))); }); Value N8_46952 = ({ const Value t102317[] = {q2_46950, get(o_46947, NM(85), SITE(68267))}; call(G.lanesOf_44, undefined, t102317, uint32_t(2)); }); bool m3_46953 = less(N8_46952, Value(1.0), 1);
if (truthy(({ const double t102318 = dm_46951; !truthy(t102318) ? Value(t102318) : Value(less(get(o_46947, NM(85), SITE(68268)), Value(0.0), 0)); }))) {
{
(void)({ const Value t102319 = o_46947; const Value t102321 = get(t102319, NM(6), SITE(68269)); const Value t102322 = add(t102321, Value(dm_46951)); set(t102319, NM(6), t102322, SITE(68270)); t102322; });
if (truthy(({ const Value t102324 = ({ const Value t102323 = get(o_46947, NM(493), SITE(68271)); !truthy(t102323) ? t102323 : Value(!truthy(get(o_46947, NM(2556), SITE(68272)))); }); !truthy(t102324) ? t102324 : Value(less(get(o_46947, NM(6), SITE(68273)), Value((-1.0)), 1)); }))) {
(void)({ const double t102325 = Jmax((-1.0), (num(get(o_46947, NM(6), SITE(68274))) - dm_46951)); set(o_46947, NM(6), Value(t102325), SITE(68275)); t102325; });
}
if (({ Value t102326 = get(o_46947, NM(479), SITE(68276)); !equal(t102326, ({ 0.0; undefined; })); })) {
(void)({ const Value t102327 = o_46947; const Value t102329 = get(t102327, NM(479), SITE(68277)); const Value t102330 = add(t102329, Value(dm_46951)); set(t102327, NM(479), t102330, SITE(68278)); t102330; });
}
}
}
(void)({ const Value t102331 = q2_46950; set(o_46947, NM(524), t102331, SITE(68279)); t102331; });
(void)({ const Value t102332 = o_46947; const Value t102334 = get(t102332, NM(1143), SITE(68280)); const Value t102335 = add(t102334, dt_46910); set(t102332, NM(1143), t102335, SITE(68281)); t102335; });
(void)({ const Value t102336 = o_46947; const Value t102338 = get(t102336, NM(2563), SITE(68282)); const Value t102339 = add(t102338, dt_46910); set(t102336, NM(2563), t102339, SITE(68283)); t102339; });
if ((({ const Value t102340 = o_46947; const Value t102342 = get(t102340, NM(2273), SITE(68284)); const double t102343 = (num(t102342) - num(dt_46910)); set(t102340, NM(2273), Value(t102343), SITE(68285)); t102343; }) <= 0.0)) {
{
(void)({ const Value t102344 = o_46947; const Value t102346 = get(t102344, NM(2273), SITE(68286)); const Value t102347 = add(t102346, Value(0.3)); set(t102344, NM(2273), t102347, SITE(68287)); t102347; });
(void)({ const Value t102350 = ({ const Value t102348 = self; ({ const Value t102349[] = {o_46947, p_46949}; invoke(t102348, NM(2541), SITE(68288), t102349, uint32_t(2)); }); }); set(o_46947, NM(2169), t102350, SITE(68289)); t102350; });
if (truthy(({ const Value t102356 = ({ const Value t102355 = ({ const Value t102354 = ({ const Value t102353 = ({ const Value t102352 = ({ const bool t102351 = less(get(o_46947, NM(1143), SITE(68290)), Value(0.2), 0); !t102351 ? Value(t102351) : get(p_46949, NM(443), SITE(68291)); }); !truthy(t102352) ? t102352 : Value(less(get(o_46947, NM(85), SITE(68292)), Value(0.0), 1)); }); !truthy(t102353) ? t102353 : Value(less(get(o_46947, NM(81), SITE(68293)), s2_46911, 0)); }); !truthy(t102354) ? t102354 : Value(!truthy(get(o_46947, NM(499), SITE(68294)))); }); !truthy(t102355) ? t102355 : Value(!truthy(get(o_46947, NM(547), SITE(68295)))); }); !truthy(t102356) ? t102356 : Value(!truthy(get(o_46947, NM(2514), SITE(68296)))); }))) {
(void)({ const double t102358 = ({ Value t102357 = get(o_46947, NM(141), SITE(68297)); Jmin(num(t102357), num(get(o_46947, NM(2169), SITE(68298)))); }); set(o_46947, NM(141), Value(t102358), SITE(68299)); t102358; });
}
(void)({ const double t102359 = G.FAR2_648; set(o_46947, NM(2543), Value(t102359), SITE(68300)); t102359; });
Value b_46978 = get(o_46947, NM(569), SITE(68301)); double far6_46979 = (({ double t102362 = ({ double t102361 = ({ Value t102360 = get(o_46947, NM(141), SITE(68302)); (num(t102360) * num(get(o_46947, NM(141), SITE(68303)))); }); (t102361 / (2.0 * num(b_46978))); }); (t102362 + (num(get(o_46947, NM(141), SITE(68304))) * 2.0)); }) + 40.0); double n3_46980 = Jmin(90.0, std::ceil((far6_46979 / G.STEP_617)));
Value best2_46981 = add(get(o_46947, NM(141), SITE(68305)), Value(9.0));
{ double k_46982 = 1.0;
for (; (k_46982 <= n3_46980); (k_46982 = (k_46982 + 1.0))) {
{
Value q3_46983 = ({ const Value t102364 = W6_46921; ({ const Value t102365[] = {Value(({ Value t102368 = add(({ Value t102367 = get(p_46949, NM(107), SITE(68306)); add(t102367, Value(({ double t102366 = k_46982; (t102366 * num(get(o_46947, NM(85), SITE(68307)))); }))); }), Value(0.5)); (num(t102368) * G.STEP_617); }))}; invoke(t102364, NM(6), SITE(68308), t102365, uint32_t(1)); }); }); Value x_46984 = ({ const Value t102369 = self; ({ const Value t102370[] = {o_46947, q3_46983}; invoke(t102369, NM(2541), SITE(68309), t102370, uint32_t(2)); }); });
if (less(x_46984, Value((num(get(o_46947, NM(2169), SITE(68310))) - 0.2)), 0)) {
{
double dist_46985 = Jmax(0.0, (({ double t102376 = ({ double t102371 = (k_46982 - 0.5); (t102371 * G.STEP_617); }); (t102376 - ({ double t102375 = ({ Value t102372 = get(o_46947, NM(81), SITE(68311)); (num(t102372) * num(get(o_46947, NM(85), SITE(68312)))); }); (t102375 - ({ double t102374 = ({ Value t102373 = add(get(p_46949, NM(107), SITE(68313)), Value(0.5)); (num(t102373) * G.STEP_617); }); (t102374 * num(get(o_46947, NM(85), SITE(68314)))); })); })); }) - 14.0)); double va_46986 = std::sqrt(({ double t102377 = (num(x_46984) * num(x_46984)); (t102377 + ((2.0 * num(b_46978)) * dist_46985)); }));
if (less(Value(va_46986), best2_46981, 0)) {
{
(void)(best2_46981 = Value(va_46986));
(void)({ const Value t102378 = x_46984; set(o_46947, NM(2543), t102378, SITE(68315)); t102378; });
(void)({ const Value t102380 = ({ Value t102379 = get(o_46947, NM(81), SITE(68316)); add(t102379, Value((num(get(o_46947, NM(85), SITE(68317))) * dist_46985))); }); set(o_46947, NM(2544), t102380, SITE(68318)); t102380; });
}
}
}
}
}
} }
{
Value E2_46987 = N8_46952;
if (m3_46953) {
for (Walk t102381(listed({Value(60.0), Value((150.0 + (num(get(o_46947, NM(141), SITE(68319))) * 2.0))), Value((170.0 + (num(get(o_46947, NM(141), SITE(68320))) * 7.0)))})); t102381.next();) { Value a3_46988 = t102381.now();
{
Value c2_46989 = ({ const Value t102382 = W6_46921; ({ const Value t102383[] = {({ Value t102384 = get(o_46947, NM(81), SITE(68321)); add(t102384, Value((num(get(o_46947, NM(85), SITE(68322))) * num(a3_46988)))); })}; invoke(t102382, NM(6), SITE(68323), t102383, uint32_t(1)); }); });
(void)(E2_46987 = Value(({ Value t102385 = E2_46987; Jmin(num(t102385), num((less(get(o_46947, NM(85), SITE(68326)), Value(0.0), 1) ? get(c2_46989, NM(86), SITE(68324)) : get(c2_46989, NM(2517), SITE(68325))))); })));
}
}
}
(void)({ const double t102386 = (num(E2_46987) - 1.0); set(o_46947, NM(1276), Value(t102386), SITE(68327)); t102386; });
(void)({ const bool t102387 = less(E2_46987, N8_46952, 0); set(o_46947, NM(478), Value(t102387), SITE(68328)); t102387; });
}
}
}
Value want2_46954 = get(o_46947, NM(2169), SITE(68329));
Value A3_46955 = ({ const Value t102388 = self; ({ const Value t102389[] = {o_46947, get(o_46947, NM(6), SITE(68330)), G.F1_650}; invoke(t102388, NM(351), SITE(68331), t102389, uint32_t(3)); }); });
Value lead_46956 = get(A3_46955, NM(330), SITE(68332)); Value lv_46957 = get(A3_46955, NM(2597), SITE(68333)); Value whoLead_46958 = get(A3_46955, NM(877), SITE(68334));
if ((std::fabs(({ Value t102390 = get(o_46947, NM(479), SITE(68335)); (num(t102390) - num(get(o_46947, NM(6), SITE(68336)))); })) > 0.3)) {
{
Value B8_46990 = ({ const Value t102391 = self; ({ const Value t102392[] = {o_46947, get(o_46947, NM(479), SITE(68337)), G.F2_651}; invoke(t102391, NM(351), SITE(68338), t102392, uint32_t(3)); }); });
if (({ Value t102393 = get(B8_46990, NM(330), SITE(68339)); less(t102393, lead_46956, 0); })) {
{
(void)(lead_46956 = get(B8_46990, NM(330), SITE(68340)));
(void)(lv_46957 = get(B8_46990, NM(2597), SITE(68341)));
(void)(whoLead_46958 = get(B8_46990, NM(877), SITE(68342)));
}
}
}
}
if (truthy(get(o_46947, NM(478), SITE(68343)))) {
{
Value B8_46991 = ({ const Value t102394 = self; ({ const Value t102395[] = {o_46947, ({ const Value t102396 = self; ({ const Value t102397[] = {o_46947, Value((({ Value t102399 = get(o_46947, NM(493), SITE(68346)); less(t102399, get(o_46947, NM(1276), SITE(68347)), 1); }) ? (num(get(o_46947, NM(493), SITE(68344))) - 1.0) : ({ double t102398 = (num(N8_46952) - 1.0); Jmin(t102398, num(add(get(o_46947, NM(493), SITE(68345)), Value(1.0)))); }))), q2_46950}; invoke(t102396, NM(420), SITE(68348), t102397, uint32_t(3)); }); }), G.F2_651}; invoke(t102394, NM(351), SITE(68349), t102395, uint32_t(3)); }); });
if (({ Value t102400 = get(B8_46991, NM(330), SITE(68350)); less(t102400, lead_46956, 0); })) {
{
(void)(lead_46956 = Value(Jmax(1.0, num(get(B8_46991, NM(330), SITE(68351))))));
(void)(lv_46957 = get(B8_46991, NM(2597), SITE(68352)));
}
}
}
}
bool odd3_46959 = (!truthy(get(st4_46918, NM(820), SITE(68353))) && (less(v_46912, Value((-0.3)), 0) || (less(v_46912, Value(0.4), 0) && inLane2_46927))); double gap3_46960 = (({ double t102401 = (num(s2_46911) - num(get(o_46947, NM(81), SITE(68354)))); (t102401 - (num(get(o_46947, NM(11), SITE(68355))) / 2.0)); }) - me_46925);
if ((((odd3_46959 && less(get(o_46947, NM(85), SITE(68356)), Value(0.0), 1)) && (gap3_46960 > ((-num(get(o_46947, NM(11), SITE(68357)))) - 6.0))) && (gap3_46960 < 95.0))) {
(void)(want2_46954 = Value(Jmin(num(want2_46954), (7.0 + (Jmax(0.0, gap3_46960) * 0.22)))));
} else {
if ((((((idler_46923 && !truthy(get(here3_46913, NM(66), SITE(68358)))) && less(get(o_46947, NM(85), SITE(68359)), Value(0.0), 1)) && (gap3_46960 > (-num(get(o_46947, NM(11), SITE(68360)))))) && (gap3_46960 < 130.0)) && !truthy(get(o_46947, NM(547), SITE(68361))))) {
(void)(want2_46954 = Value((num(want2_46954) * 0.8)));
}
}
if ((((((idler_46923 && !truthy(calm2_46919)) && ((gap3_46960 * num(get(o_46947, NM(85), SITE(68362)))) > 0.0)) && ({ Value t102402 = get(o_46947, NM(2510), SITE(68363)); equal(t102402, ({ 0.0; undefined; })); })) && !truthy(get(o_46947, NM(547), SITE(68364)))) && less(Value(std::fabs(d_46948)), ({ const Value t102404 = o_46947; Value t102403 = get(t102404, NM(2606), SITE(68365)); if (!truthy(t102403)) { t102403 = Value(({ double t102407 = Jmax(9.0, ({ Value t102406 = get(o_46947, NM(141), SITE(68367)); (num(t102406) * (0.45 + (1.5 * num(({ const Value t102405 = self; invoke(t102405, NM(1274), SITE(68368), nullptr, uint32_t(0)); }))))); })); (t102407 + (num(get(o_46947, NM(11), SITE(68369))) / 2.0)); })); set(t102404, NM(2606), t102403, SITE(68366)); } t102403; }), 0))) {
(void)({ const Value t102408 = get(self, NM(1296), SITE(68370)); ({ const Value t102409[] = {o_46947, Value(odd3_46959), Value(less(v_46912, Value((-0.3)), 0)), get(here3_46913, NM(66), SITE(68371))}; invoke(t102408, NM(2510), SITE(68372), t102409, uint32_t(4)); }); });
}
if (((((((odd3_46959 && less(get(o_46947, NM(85), SITE(68373)), Value(0.0), 1)) && less(get(o_46947, NM(141), SITE(68374)), Value(0.6), 0)) && (gap3_46960 > (-1.0))) && (gap3_46960 < 12.0)) && ({ Value t102410 = get(o_46947, NM(2510), SITE(68375)); !equal(t102410, ({ 0.0; undefined; })); })) && (({ const double t102415 = (num(({ const Value t102414 = get(o_46947, NM(822), SITE(68376)); !t102414.none() ? t102414 : Value((truthy(({ const Value t102413 = get(self, NM(2508), SITE(68379)); truthy(t102413) ? t102413 : get(self, NM(1993), SITE(68380)); })) ? (3.0 + (8.0 * num(({ const Value t102411 = self; invoke(t102411, NM(1274), SITE(68377), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t102412 = self; invoke(t102412, NM(1274), SITE(68378), nullptr, uint32_t(0)); })))))); })) - num(dt_46910)); set(o_46947, NM(822), Value(t102415), SITE(68381)); t102415; }) < 0.0))) {
{
(void)({ const Value t102416 = ({ 0.0; undefined; }); set(o_46947, NM(822), t102416, SITE(68382)); t102416; });
(void)({ const Value t102417 = ({ 0.0; undefined; }); set(o_46947, NM(2510), t102417, SITE(68383)); t102417; });
}
}
if ((((((((equal(whoLead_46958, self) && inLane2_46927) && less(get(self, NM(892), SITE(68384)), Value(0.7), 1)) && less(v_46912, Value(20.0), 1)) && ({ Value t102418 = want2_46954; less(t102418, add(v_46912, Value(3.0)), 1); })) && less(lead_46956, Value(45.0), 0)) && !truthy(get(o_46947, NM(547), SITE(68385)))) && !truthy(get(o_46947, NM(562), SITE(68386))))) {
{
(void)({ const Value t102420 = add(({ const Value t102419 = get(o_46947, NM(1416), SITE(68387)); truthy(t102419) ? t102419 : Value(0.0); }), dt_46910); set(o_46947, NM(1416), t102420, SITE(68388)); t102420; });
if ((less(get(o_46947, NM(1416), SITE(68389)), Value(5.0), 1) && !less(get(o_46947, NM(1854), SITE(68390)), Value(1.0), 1))) {
{
(void)({ const Value t102422 = add(({ const Value t102421 = get(o_46947, NM(1854), SITE(68391)); truthy(t102421) ? t102421 : Value(0.0); }), Value(1.0)); set(o_46947, NM(1854), t102422, SITE(68392)); t102422; });
(void)({ const double t102423 = (-22.0); set(o_46947, NM(1416), Value(t102423), SITE(68393)); t102423; });
(void)({ const double t102424 = 0.42; set(o_46947, NM(180), Value(t102424), SITE(68394)); t102424; });
}
}
}
} else {
if (less(get(o_46947, NM(1416), SITE(68395)), Value(0.0), 1)) {
(void)({ const double t102425 = 0.0; set(o_46947, NM(1416), Value(t102425), SITE(68396)); t102425; });
}
}
if (less(get(o_46947, NM(521), SITE(68397)), Value(0.0), 1)) {
(void)({ const Value t102426 = o_46947; const Value t102428 = get(t102426, NM(521), SITE(68398)); const double t102429 = (num(t102428) - num(dt_46910)); set(t102426, NM(521), Value(t102429), SITE(68399)); t102429; });
}
if (less(get(o_46947, NM(2515), SITE(68400)), Value(0.0), 1)) {
{
(void)({ const Value t102430 = o_46947; const Value t102432 = get(t102430, NM(2515), SITE(68401)); const double t102433 = (num(t102432) - num(dt_46910)); set(t102430, NM(2515), Value(t102433), SITE(68402)); t102433; });
if ((!m3_46953 || equal(get(o_46947, NM(493), SITE(68403)), Value(0.0)))) {
(void)(want2_46954 = Value((num(want2_46954) * 0.88)));
}
}
}
if (less(get(o_46947, NM(2096), SITE(68404)), Value(0.0), 1)) {
(void)({ const Value t102434 = o_46947; const Value t102436 = get(t102434, NM(2096), SITE(68405)); const double t102437 = (num(t102436) - num(dt_46910)); set(t102434, NM(2096), Value(t102437), SITE(68406)); t102437; });
}
if (({ Value t102438 = get(o_46947, NM(2554), SITE(68407)); !equal(t102438, ({ 0.0; undefined; })); })) {
(void)(want2_46954 = get(o_46947, NM(2554), SITE(68408)));
} else {
if (truthy(get(o_46947, NM(5), SITE(68409)))) {
(void)(want2_46954 = Value(Jmax(1.0, ({ Value t102441 = (truthy(get(p_46949, NM(443), SITE(68416))) ? Value(({ Value t102440 = want2_46954; Jmax(num(t102440), ({ double t102439 = (num(get(p_46949, NM(443), SITE(68410))) / 3.6); (t102439 * num(element((truthy(get(o_46947, NM(562), SITE(68415))) ? get(get(self, NM(798), SITE(68411)), NM(562), SITE(68412)) : get(get(self, NM(798), SITE(68413)), NM(454), SITE(68414))), 2.0))); })); })) : add(want2_46954, Value(6.0))); Value t102442 = get(o_46947, NM(565), SITE(68417)); Jmin(Jmin(num(t102441), num(t102442)), num(add(v_46912, get(o_46947, NM(5), SITE(68418))))); }))));
}
}
{
Value c2_46992 = get(get(self, NM(499), SITE(68419)), NM(2530), SITE(68420)); Value i2_46993 = (truthy(c2_46992) ? ({ const Value t102443 = get(c2_46992, NM(156), SITE(68421)); ({ const Value t102444[] = {o_46947}; invoke(t102443, NM(328), SITE(68422), t102444, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_46993, Value(0.0), 1)) {
{
Value q3_46994 = ({ Value t102445 = get(c2_46992, NM(156), SITE(68423)); element(t102445, (num(i2_46993) - 1.0)); }); double g_46995 = ({ double t102449 = ({ double t102447 = ({ Value t102446 = get(q3_46994, NM(81), SITE(68424)); (num(t102446) - num(get(o_46947, NM(81), SITE(68425)))); }); (t102447 * num(get(o_46947, NM(85), SITE(68426)))); }); (t102449 - (num(({ Value t102448 = get(q3_46994, NM(11), SITE(68427)); add(t102448, get(o_46947, NM(11), SITE(68428))); })) / 2.0)); });
(void)(want2_46954 = Value(({ Value t102450 = want2_46954; Jmin(num(t102450), Jmax(0.0, num(add(get(q3_46994, NM(141), SITE(68429)), Value(((g_46995 - 9.0) * 0.5)))))); })));
}
}
}
double full_46961 = ({ Value t102454 = ({ const Value t102451[] = {o_46947}; call(G.drive_616, undefined, t102451, uint32_t(1)); }); (num(t102454) - ({ double t102453 = ({ double t102452 = G.G2_647; (t102452 * num(get(p_46949, NM(364), SITE(68430)))); }); (t102453 * num(get(o_46947, NM(85), SITE(68431)))); })); }); Value soft9_46962 = (truthy(get(o_46947, NM(2537), SITE(68433))) ? Value(0.95) : get(o_46947, NM(568), SITE(68432)));
Value a2_46963 = Value((({ Value t102461 = get(o_46947, NM(141), SITE(68439)); less(t102461, want2_46954, 0); }) ? ({ double t102458 = ({ Value t102457 = ({ const Value t102455 = get(o_46947, NM(2537), SITE(68434)); truthy(t102455) ? t102455 : get(o_46947, NM(567), SITE(68435)); }); (num(t102457) * (1.0 - Jpow(({ Value t102456 = get(o_46947, NM(141), SITE(68436)); (num(t102456) / Jmax(2.0, num(want2_46954))); }), 4.0))); }); Jmin(t102458, ((full_46961 > 0.0) ? (num(soft9_46962) * full_46961) : full_46961)); }) : (-({ double t102460 = (num(get(o_46947, NM(569), SITE(68437))) * 1.6); Jmin(t102460, (({ Value t102459 = get(o_46947, NM(141), SITE(68438)); (num(t102459) - num(want2_46954)); }) * 0.9)); }))));
if ((({ Value t102462 = get(o_46947, NM(141), SITE(68440)); less(t102462, want2_46954, 3); }) && less(Value(full_46961), a2_46963, 0))) {
(void)(a2_46963 = Value(full_46961));
}
if (({ Value t102463 = get(o_46947, NM(2543), SITE(68441)); less(t102463, Value(G.FAR2_648), 0); })) {
{
double x_46996 = ({ double t102465 = ({ Value t102464 = get(o_46947, NM(2544), SITE(68442)); (num(t102464) - num(get(o_46947, NM(81), SITE(68443)))); }); (t102465 * num(get(o_46947, NM(85), SITE(68444)))); }); double va_46997 = std::sqrt(({ double t102467 = ({ Value t102466 = get(o_46947, NM(2543), SITE(68445)); (num(t102466) * num(get(o_46947, NM(2543), SITE(68446)))); }); (t102467 + ((2.0 * num(get(o_46947, NM(569), SITE(68447)))) * Jmax(0.0, x_46996))); }));
if (less(Value(va_46997), add(want2_46954, Value(4.0)), 0)) {
(void)(a2_46963 = Value(({ Value t102470 = a2_46963; Jmin(num(t102470), num(({ const Value t102468[] = {Value(({ double t102469 = ((x_46996 > 0.0) ? (-num(get(o_46947, NM(569), SITE(68448)))) : 0.0); (t102469 + ((va_46997 - num(get(o_46947, NM(141), SITE(68449)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp_25, undefined, t102468, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t102471 = false; set(o_46947, NM(1419), Value(t102471), SITE(68450)); t102471; });
double bar3_46964 = 99.0;
for (Walk t102472(get(self, NM(2547), SITE(68451))); t102472.next();) { Value h4_46998 = t102472.now();
if (truthy(({ const Value t102477 = (less(get(o_46947, NM(85), SITE(68454)), Value(0.0), 1) ? get(h4_46998, NM(71), SITE(68452)) : get(h4_46998, NM(1556), SITE(68453))); !truthy(t102477) ? t102477 : Value(!truthy(({ Value t102474; t102474 = ({ const Value t102475 = get(h4_46998, NM(445), SITE(68455)); if (t102475.none()) goto L102473; ({ const Value t102476[] = {o_46947}; invoke(t102475, NM(10), SITE(68456), t102476, uint32_t(1)); }); }); L102473: t102474; }))); }))) {
{
double x_46999 = ({ double t102481 = ({ double t102480 = ({ double t102479 = ({ Value t102478 = get(h4_46998, NM(81), SITE(68457)); (num(t102478) - num(get(o_46947, NM(81), SITE(68458)))); }); (t102479 * num(get(o_46947, NM(85), SITE(68459)))); }); (t102480 - num(get(h4_46998, NM(314), SITE(68460)))); }); (t102481 - (num(get(o_46947, NM(11), SITE(68461))) / 2.0)); });
if (((x_46999 > 1.0) && (x_46999 < 250.0))) {
{
(void)(bar3_46964 = Jmin(bar3_46964, x_46999));
double b_47000 = 1.5; double va_47001 = std::sqrt(((2.0 * b_47000) * Jmax(0.0, (x_46999 - 8.0))));
(void)({ const bool t102482 = true; set(o_46947, NM(1419), Value(t102482), SITE(68462)); t102482; });
if (less(Value(va_47001), add(get(o_46947, NM(141), SITE(68463)), Value(5.0)), 0)) {
(void)(a2_46963 = Value(({ Value t102485 = a2_46963; Jmin(num(t102485), num(({ const Value t102483[] = {Value(({ double t102484 = ((x_46999 > 8.0) ? ((-b_47000) * (less(get(o_46947, NM(141), SITE(68464)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t102484 + ((va_47001 - num(get(o_46947, NM(141), SITE(68465)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp_25, undefined, t102483, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t102486 = get(o_46947, NM(310), SITE(68466)); less(t102486, get(self, NM(94), SITE(68467)), 1); })) {
(void)(a2_46963 = Value(({ Value t102489 = a2_46963; Jmin(num(t102489), (less(get(o_46947, NM(141), SITE(68471)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t102488 = ({ Value t102487 = get(o_46947, NM(141), SITE(68468)); (num(t102487) * num(get(o_46947, NM(141), SITE(68469)))); }); (t102488 / (2.0 * Jmax(0.4, (((std::fabs(d_46948) - me_46925) - (num(get(o_46947, NM(11), SITE(68470))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_46947, NM(1809), SITE(68472)), Value(0.0), 1)) {
{
(void)({ const Value t102490 = o_46947; const Value t102492 = get(t102490, NM(1809), SITE(68473)); const double t102493 = (num(t102492) - num(dt_46910)); set(t102490, NM(1809), Value(t102493), SITE(68474)); t102493; });
(void)(a2_46963 = Value(({ Value t102495 = a2_46963; Jmin(num(t102495), (truthy(({ const Value t102494 = get(o_46947, NM(493), SITE(68475)); !truthy(t102494) ? t102494 : get(o_46947, NM(2556), SITE(68476)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t102496 = get(o_46947, NM(2408), SITE(68477)); !equal(t102496, ({ 0.0; undefined; })); })) {
(void)(a2_46963 = ({ const Value t102497[] = {get(o_46947, NM(2408), SITE(68478)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_46961)))}; call(G.clamp_25, undefined, t102497, uint32_t(3)); }));
}
double safe2_46965 = ({ double t102505 = (3.0 + (({ Value t102498 = get(o_46947, NM(141), SITE(68479)); (num(t102498) * num(get(o_46947, NM(267), SITE(68480)))); }) * 0.75)); (t102505 + (({ Value t102504 = get(o_46947, NM(141), SITE(68486)); less(t102504, lv_46957, 1); }) ? ({ double t102501 = ({ Value t102500 = get(o_46947, NM(141), SITE(68481)); (num(t102500) * ({ Value t102499 = get(o_46947, NM(141), SITE(68482)); (num(t102499) - num(lv_46957)); })); }); (t102501 / (truthy(get(o_46947, NM(2537), SITE(68483))) ? 9.0 : 6.0)); }) : (({ Value t102503 = get(o_46947, NM(141), SITE(68484)); (num(t102503) * ({ Value t102502 = get(o_46947, NM(141), SITE(68485)); (num(t102502) - num(lv_46957)); })); }) / 7.0))); });
if ((less(lead_46956, Value((safe2_46965 * 2.2)), 0) && (safe2_46965 > 0.0))) {
(void)(a2_46963 = Value(({ Value t102506 = a2_46963; (num(t102506) - (2.2 * Jpow((safe2_46965 / Jmax(1.5, num(lead_46956))), 2.0))); })));
}
if (((((((((((((less(get(o_46947, NM(85), SITE(68487)), Value(0.0), 1) && !truthy(get(o_46947, NM(1419), SITE(68488)))) && inLane2_46927) && less(s2_46911, get(o_46947, NM(81), SITE(68489)), 0)) && !odd3_46959) && (std::fabs(({ Value t102507 = get(self, NM(892), SITE(68490)); (num(t102507) - num(get(o_46947, NM(6), SITE(68491)))); })) < 0.5)) && less(v_46912, add(get(o_46947, NM(141), SITE(68492)), Value(0.2)), 1)) && ((num(v_46912) - num(get(o_46947, NM(141), SITE(68493)))) < 12.0)) && !truthy(get(o_46947, NM(2536), SITE(68494)))) && less(lead_46956, Value((safe2_46965 * 0.9)), 1)) && ({ Value t102508 = get(o_46947, NM(2543), SITE(68495)); less(t102508, Value(G.FAR2_648), 3); })) && ({ Value t102509 = get(o_46947, NM(141), SITE(68496)); less(t102509, add(get(o_46947, NM(2169), SITE(68497)), Value(3.0)), 0); })) && (!truthy(get(p_46949, NM(443), SITE(68498))) || ({ Value t102512 = get(o_46947, NM(141), SITE(68499)); less(t102512, Value(({ double t102511 = (num(get(p_46949, NM(443), SITE(68500))) / 3.6); (t102511 * num(({ Value t102510 = get(get(self, NM(798), SITE(68501)), NM(454), SITE(68502)); element(t102510, (truthy(get(o_46947, NM(562), SITE(68503))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_47002 = ({ double t102514 = Jpow((num(v_46912) - num(get(o_46947, NM(141), SITE(68504)))), 2.0); (t102514 / (2.0 * Jmax(0.6, (({ double t102513 = ((-gap3_46960) - num(get(o_46947, NM(11), SITE(68505)))); (t102513 - num(get(self, NM(11), SITE(68506)))); }) - 1.0)))); });
if ((b_47002 > 0.8)) {
(void)(a2_46963 = Value(Jmax(num(a2_46963), Jmin(5.0, (b_47002 * 1.3)))));
}
}
}
if (truthy(get(o_46947, NM(896), SITE(68507)))) {
(void)(a2_46963 = Value(Jmin(num(a2_46963), (-3.0))));
}
(void)(a2_46963 = ({ const Value t102515[] = {a2_46963, Value((truthy(({ const Value t102519 = get(o_46947, NM(478), SITE(68511)); !truthy(t102519) ? t102519 : Value(less(lead_46956, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_46947, NM(562), SITE(68508))) && ({ Value t102516 = get(o_46947, NM(141), SITE(68509)); less(t102516, lv_46957, 1); })) && ({ Value t102518 = lead_46956; less(t102518, Value((4.0 + (Jpow(({ Value t102517 = get(o_46947, NM(141), SITE(68510)); (num(t102517) - num(lv_46957)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp_25, undefined, t102515, uint32_t(3)); }));
(void)({ const Value t102520 = a2_46963; set(o_46947, NM(100), t102520, SITE(68512)); t102520; });
Value v0_46966 = get(o_46947, NM(141), SITE(68513));
(void)({ const double t102522 = Jmax(0.0, num(({ Value t102521 = get(o_46947, NM(141), SITE(68514)); add(t102521, Value((num(a2_46963) * num(dt_46910)))); }))); set(o_46947, NM(141), Value(t102522), SITE(68515)); t102522; });
if (truthy(({ const Value t102530 = ({ const Value t102529 = ({ const Value t102528 = ({ const Value t102525 = ({ const bool t102524 = ({ Value t102523 = get(o_46947, NM(1900), SITE(68516)); !equal(t102523, ({ 0.0; undefined; })); }); !t102524 ? Value(t102524) : get(o_46947, NM(45), SITE(68517)); }); !truthy(t102525) ? t102525 : Value(less(get(o_46947, NM(141), SITE(68518)), Value(0.7), 0)); }); !truthy(t102528) ? t102528 : Value((std::fabs(({ Value t102527 = get(o_46947, NM(1900), SITE(68519)); (num(t102527) - num((less(get(o_46947, NM(85), SITE(68523)), Value(0.0), 1) ? get(o_46947, NM(6), SITE(68520)) : ({ Value t102526 = get(o_46947, NM(6), SITE(68521)); add(t102526, get(q2_46950, NM(191), SITE(68522))); })))); })) > 0.06)); }); !truthy(t102529) ? t102529 : Value(less(lead_46956, Value(2.2), 1)); }); !truthy(t102530) ? t102530 : Value((bar3_46964 > 6.0)); }))) {
(void)({ const double t102532 = ({ Value t102531 = get(o_46947, NM(141), SITE(68524)); Jmax(num(t102531), Jmin(0.7, num(add(v0_46966, Value((1.5 * num(dt_46910))))))); }); set(o_46947, NM(141), Value(t102532), SITE(68525)); t102532; });
}
if (truthy(({ const bool t102536 = ({ Value t102533 = a2_46963; less(t102533, Value((truthy(get(o_46947, NM(562), SITE(68526))) ? (-0.6) : (-0.8))), 0); }); t102536 ? Value(t102536) : ({ const bool t102535 = less(get(o_46947, NM(141), SITE(68527)), Value(0.4), 0); !t102535 ? Value(t102535) : ({ const bool t102534 = less(lead_46956, Value(9.0), 0); t102534 ? Value(t102534) : get(o_46947, NM(1419), SITE(68528)); }); }); }))) {
{
(void)({ const Value t102538 = (less(get(o_46947, NM(141), SITE(68529)), Value(0.4), 0) ? Value(0.5) : ({ const Value t102537[] = {Value((0.35 + (((-num(a2_46963)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp_25, undefined, t102537, uint32_t(3)); })); set(o_46947, NM(510), t102538, SITE(68530)); t102538; });
(void)({ const double t102539 = 0.35; set(o_46947, NM(474), Value(t102539), SITE(68531)); t102539; });
}
} else {
if ((({ const Value t102540 = o_46947; const Value t102542 = get(t102540, NM(474), SITE(68532)); const double t102543 = (num(t102542) - num(dt_46910)); set(t102540, NM(474), Value(t102543), SITE(68533)); t102543; }) <= 0.0)) {
(void)({ const double t102544 = 0.0; set(o_46947, NM(510), Value(t102544), SITE(68534)); t102544; });
}
}
double ds_46967 = (({ Value t102545 = get(o_46947, NM(141), SITE(68535)); (num(t102545) * num(get(o_46947, NM(85), SITE(68536)))); }) * num(dt_46910));
if (equal(whoLead_46958, self)) {
{
if ((((gap3_46960 < 0.6) && (gap3_46960 > (-3.0))) && (std::fabs(({ double t102546 = Jmax(0.0, num(get(self, NM(892), SITE(68537)))); (t102546 - num(get(o_46947, NM(6), SITE(68538)))); })) < 0.47))) {
(void)(ds_46967 = ({ double t102547 = ds_46967; Jmin(t102547, Jmax((gap3_46960 - 0.6), ((num(v_46912) - 2.5) * num(dt_46910)))); }));
}
}
} else {
if ((((less(lead_46956, Value(0.8), 0) && less(lead_46956, Value((-2.5)), 1)) && !truthy(get(o_46947, NM(478), SITE(68539)))) && (std::fabs(({ Value t102548 = get(whoLead_46958, NM(6), SITE(68540)); (num(t102548) - num(get(o_46947, NM(6), SITE(68541)))); })) < 0.5))) {
{
double m__47003 = Jmax(0.0, ({ double t102549 = (num(lv_46957) * num(dt_46910)); (t102549 + ((num(lead_46956) - 0.8) * 0.2)); }));
if ((std::fabs(ds_46967) > m__47003)) {
{
(void)(ds_46967 = (m__47003 * num(get(o_46947, NM(85), SITE(68542)))));
(void)({ const double t102553 = ({ Value t102552 = get(o_46947, NM(141), SITE(68543)); Jmin(num(t102552), ({ Value t102551 = lv_46957; Jmax(num(t102551), ({ Value t102550 = get(o_46947, NM(141), SITE(68544)); (num(t102550) - (9.0 * num(dt_46910))); })); })); }); set(o_46947, NM(141), Value(t102553), SITE(68545)); t102553; });
}
}
}
}
}
(void)({ const Value t102554 = o_46947; const Value t102556 = get(t102554, NM(81), SITE(68546)); const Value t102557 = add(t102556, Value(ds_46967)); set(t102554, NM(81), t102557, SITE(68547)); t102557; });
(void)({ const Value t102558 = o_46947; const Value t102560 = get(t102558, NM(516), SITE(68548)); const Value t102561 = add(t102560, Value(({ double t102562 = ds_46967; (t102562 * num(get(o_46947, NM(85), SITE(68549)))); }))); set(t102558, NM(516), t102561, SITE(68550)); t102561; });
(void)({ const Value t102563 = self; ({ const Value t102564[] = {o_46947, dt_46910, s2_46911, v_46912, made(SHAPE(1227), {want2_46954, lead_46956, lv_46957, Value(odd3_46959), Value(gap3_46960), Value(idler_46923), Value(inLane2_46927), hold4_46924, Value(me_46925), Value(m3_46953), q2_46950, N8_46952})}; invoke(t102563, NM(374), SITE(68551), t102564, uint32_t(5)); }); });
bool dodge_46968 = ((less(get(o_46947, NM(85), SITE(68552)), Value(0.0), 0) && less(get(q2_46950, NM(86), SITE(68553)), Value(1.5), 0)) && ((((less(get(self, NM(892), SITE(68554)), Value(0.3), 1) && less(N1_46930, Value(2.0), 0)) || (equal(get(self, NM(1432), SITE(68555)), Value(1.0)) && less(N1_46930, Value(2.0), 0))) && ({ Value t102566 = get(o_46947, NM(81), SITE(68556)); less(t102566, Value((({ double t102565 = (num(s2_46911) - me_46925); (t102565 - (num(get(o_46947, NM(11), SITE(68557))) / 2.0)); }) - 4.0)), 1); })) && ({ double t102567 = (num(get(o_46947, NM(81), SITE(68558))) - num(s2_46911)); (t102567 < (90.0 + (num(add(Value(Jmax(0.0, num(v_46912))), get(o_46947, NM(141), SITE(68559)))) * 3.0))); })));
(void)({ const double t102568 = Jmax(0.0, (num(get(o_46947, NM(180), SITE(68560))) - num(dt_46910))); set(o_46947, NM(180), Value(t102568), SITE(68561)); t102568; });
(void)({ const double t102575 = ({ Value t102574 = get(o_46947, NM(180), SITE(68562)); Jmax(num(t102574), (truthy(({ const bool t102573 = (dodge_46968 && less(get(o_46947, NM(81), SITE(68563)), s2_46911, 1)); !t102573 ? Value(t102573) : ({ const Value t102569 = self; ({ const Value t102570[] = {o_46947, Value(({ double t102572 = ({ double t102571 = ((num(get(o_46947, NM(81), SITE(68564))) - num(s2_46911)) - me_46925); (t102571 - (num(get(o_46947, NM(11), SITE(68565))) / 2.0)); }); (t102572 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_46912))), get(o_46947, NM(141), SITE(68566)))))); }))}; invoke(t102569, NM(2560), SITE(68567), t102570, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_46947, NM(543), Value(t102575), SITE(68568)); t102575; });
bool wide4_46969 = (((((idler_46923 && !odd3_46959) && less(get(o_46947, NM(85), SITE(68569)), Value(0.0), 1)) && equal(get(o_46947, NM(493), SITE(68570)), Value(0.0))) && (gap3_46960 > ((-num(get(o_46947, NM(11), SITE(68571)))) - 8.0))) && (gap3_46960 < (m3_46953 ? 130.0 : 90.0)));
if (((less(get(o_46947, NM(2096), SITE(68572)), Value(0.0), 1) && equal(get(o_46947, NM(493), SITE(68573)), Value(1.0))) && less(get(o_46947, NM(6), SITE(68574)), Value(0.3), 0))) {
{
(void)({ const double t102576 = 0.0; set(o_46947, NM(493), Value(t102576), SITE(68575)); t102576; });
(void)({ const double t102577 = 0.0; set(o_46947, NM(2563), Value(t102577), SITE(68576)); t102577; });
}
}
if ((((((wide4_46969 && m3_46953) && !truthy(get(o_46947, NM(478), SITE(68577)))) && less(lead_46956, Value(20.0), 1)) && less(get(({ const Value t102578 = self; ({ const Value t102579[] = {o_46947, Value(1.0), G.F2_651}; invoke(t102578, NM(351), SITE(68578), t102579, uint32_t(3)); }); }), NM(330), SITE(68579)), Value(15.0), 1)) && ({ Value t102584 = get(G.F2_651, NM(508), SITE(68580)); less(t102584, Value((20.0 + (({ Value t102583 = get(G.F2_651, NM(2596), SITE(68585)); less(t102583, get(o_46947, NM(141), SITE(68586)), 1); }) ? ({ double t102582 = (({ Value t102580 = get(G.F2_651, NM(2596), SITE(68581)); (num(t102580) - num(get(o_46947, NM(141), SITE(68582)))); }) * 1.4); (t102582 + (Jpow(({ Value t102581 = get(G.F2_651, NM(2596), SITE(68583)); (num(t102581) - num(get(o_46947, NM(141), SITE(68584)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t102585 = 1.0; set(o_46947, NM(493), Value(t102585), SITE(68587)); t102585; });
(void)({ const double t102586 = 0.0; set(o_46947, NM(2563), Value(t102586), SITE(68588)); t102586; });
}
}
if ((((((m3_46953 && less(get(o_46947, NM(85), SITE(68589)), Value(0.0), 1)) && ({ Value t102587 = get(o_46947, NM(493), SITE(68590)); less(t102587, Value((num(get(o_46947, NM(6), SITE(68591))) - 0.35)), 0); })) && inLane2_46927) && less(s2_46911, get(o_46947, NM(81), SITE(68592)), 0)) && (std::fabs(({ Value t102588 = get(self, NM(892), SITE(68593)); (num(t102588) - num(get(o_46947, NM(493), SITE(68594)))); })) < 0.7))) {
{
double g_47004 = ({ double t102590 = (num(get(o_46947, NM(81), SITE(68595))) - num(s2_46911)); (t102590 - (num(({ Value t102589 = get(o_46947, NM(11), SITE(68596)); add(t102589, get(self, NM(11), SITE(68597))); })) / 2.0)); }); double dv2_47005 = (num(v_46912) - num(get(o_46947, NM(141), SITE(68598))));
if ((g_47004 < (3.0 + (Jmax(0.0, dv2_47005) * 1.9)))) {
{
(void)({ const double t102592 = ({ double t102591 = (num(N8_46952) - 1.0); Jmin(t102591, std::ceil((num(get(o_46947, NM(6), SITE(68599))) - 0.3))); }); set(o_46947, NM(493), Value(t102592), SITE(68600)); t102592; });
(void)({ const double t102593 = 0.0; set(o_46947, NM(2563), Value(t102593), SITE(68601)); t102593; });
(void)({ const double t102594 = 1.2; set(o_46947, NM(787), Value(t102594), SITE(68602)); t102594; });
}
}
}
}
bool slip3_46970 = ({ Value t102595 = get(o_46947, NM(1900), SITE(68603)); !equal(t102595, ({ 0.0; undefined; })); }); Value base9_46971 = ({ const Value t102596 = self; ({ const Value t102597[] = {o_46947, get(o_46947, NM(493), SITE(68604)), q2_46950}; invoke(t102596, NM(420), SITE(68605), t102597, uint32_t(3)); }); }); Value stays_46972 = ({ const bool t102601 = ((!slip3_46970 && !odd3_46959) && less((less(get(o_46947, NM(85), SITE(68609)), Value(0.0), 1) ? get(o_46947, NM(6), SITE(68606)) : ({ Value t102598 = get(o_46947, NM(6), SITE(68607)); add(t102598, get(q2_46950, NM(191), SITE(68608))); })), Value((-0.25)), 0)); !t102601 ? Value(t102601) : ({ const Value t102599 = l_46926; ({ const Value t102600[] = {Value(function(w7043, "", 1, {o_46947, q2_46950}, 2))}; invoke(t102599, NM(8), SITE(68610), t102600, uint32_t(1)); }); }); }); Value side7_46973 = (truthy(stays_46972) ? get(o_46947, NM(6), SITE(68611)) : (slip3_46970 ? (less(get(o_46947, NM(85), SITE(68615)), Value(0.0), 1) ? get(o_46947, NM(1900), SITE(68612)) : Value(({ Value t102602 = get(o_46947, NM(1900), SITE(68613)); (num(t102602) - num(get(q2_46950, NM(191), SITE(68614)))); }))) : (less(get(o_46947, NM(85), SITE(68627)), Value(0.0), 0) ? ((dodge_46968 && !equal(get(o_46947, NM(107), SITE(68617)), TX(1826))) ? Value((num(base9_46971) - Jmin(0.24, (Jmax(0.0, ({ Value t102604 = add(Value(1.9), get(q2_46950, NM(305), SITE(68616))); (num(t102604) - num(({ const Value t102603[] = {o_46947}; call(G.halfOf_635, undefined, t102603, uint32_t(1)); }))); })) / 3.7)))) : base9_46971) : ((less(get(o_46947, NM(2096), SITE(68625)), Value(0.0), 1) && equal(get(o_46947, NM(493), SITE(68626)), Value(0.0))) ? Value((less(get(q2_46950, NM(1127), SITE(68618)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_46969 && !m3_46953) || (((less(base9_46971, Value(0.0), 0) && less(get(self, NM(892), SITE(68623)), Value((-0.2)), 0)) && (gap3_46960 > ((-num(get(o_46947, NM(11), SITE(68624)))) - 12.0))) && (gap3_46960 < 70.0))) ? Value((truthy(({ const Value t102605 = self; ({ const Value t102606[] = {o_46947}; invoke(t102605, NM(445), SITE(68620), t102606, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_46950, NM(1128), SITE(68619)))))) : 0.1)) : ((less(get(o_46947, NM(2515), SITE(68621)), Value(0.0), 1) && equal(get(o_46947, NM(493), SITE(68622)), Value(0.0))) ? Value((-0.3)) : base9_46971)))))); Value to_46974 = ({ const Value t102610 = (less(side7_46973, Value((num(base9_46971) - (equal(get(o_46947, NM(107), SITE(68631)), TX(1826)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_46973), Jmin(num(base9_46971), ({ Value t102609 = ({ const Value t102607 = self; ({ const Value t102608[] = {o_46947}; invoke(t102607, NM(392), SITE(68628), t102608, uint32_t(1)); }); }); (num(t102609) - num((less(get(o_46947, NM(85), SITE(68630)), Value(0.0), 1) ? Value(0.0) : get(q2_46950, NM(191), SITE(68629))))); })))) : side7_46973); set(o_46947, NM(479), t102610, SITE(68632)); t102610; }); Value rate_46975 = ((({ Value t102615 = get(o_46947, NM(2548), SITE(68645)); !equal(t102615, ({ 0.0; undefined; })); }) && slip3_46970) ? ({ const Value t102611 = get(get(self, NM(522), SITE(68633)), NM(616), SITE(68634)); ({ const Value t102612[] = {o_46947}; invoke(t102611, NM(1552), SITE(68635), t102612, uint32_t(1)); }); }) : Value((slip3_46970 ? ({ double t102613 = (truthy(get(o_46947, NM(991), SITE(68636))) ? 1.25 : 0.8); Jmin(t102613, (truthy(get(o_46947, NM(991), SITE(68639))) ? (0.1 + (num(get(o_46947, NM(141), SITE(68637))) * 0.14)) : (0.32 + (num(get(o_46947, NM(141), SITE(68638))) * 0.1)))); }) : ({ double t102614 = (odd3_46959 ? 1.3 : (less(get(o_46947, NM(2096), SITE(68641)), Value(0.0), 1) ? 1.1 : (truthy(get(o_46947, NM(2537), SITE(68640))) ? 0.85 : 0.7))); Jmin(t102614, ((dodge_46968 && less(get(o_46947, NM(141), SITE(68644)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_46947, NM(141), SITE(68642))) * 0.14))) : (0.05 + (num(get(o_46947, NM(141), SITE(68643))) * 0.14)))); })))); double turn4_46976 = (((((!slip3_46970 && !dodge_46968) && (less(get(o_46947, NM(85), SITE(68647)), Value(0.0), 1) || m3_46953)) && !((less(get(o_46947, NM(6), SITE(68648)), Value((-0.12)), 0) && less(get(o_46947, NM(85), SITE(68649)), Value(0.0), 1)) && less(to_46974, get(o_46947, NM(6), SITE(68650)), 1))) && (std::fabs((num(to_46974) - num(get(o_46947, NM(6), SITE(68651))))) > 0.1)) ? (less(to_46974, get(o_46947, NM(6), SITE(68646)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_46970) {
(void)({ const bool t102616 = false; set(o_46947, NM(45), Value(t102616), SITE(68652)); t102616; });
}
(void)({ const Value t102618 = (truthy(({ const double t102617 = turn4_46976; !truthy(t102617) ? Value(t102617) : Value(equal(Value(turn4_46976), get(o_46947, NM(353), SITE(68654)))); })) ? add(get(o_46947, NM(2570), SITE(68653)), dt_46910) : Value(0.0)); set(o_46947, NM(2570), t102618, SITE(68655)); t102618; });
(void)({ const double t102623 = (truthy(({ const Value t102622 = ({ const Value t102621 = ({ const double t102619 = turn4_46976; !truthy(t102619) ? Value(t102619) : Value(!equal(Value(turn4_46976), get(o_46947, NM(353), SITE(68656)))); }); !truthy(t102621) ? t102621 : Value((std::fabs(num(({ const Value t102620 = get(o_46947, NM(2599), SITE(68657)); truthy(t102620) ? t102620 : Value(0.0); }))) > 0.03)); }); !truthy(t102622) ? t102622 : Value(!less(get(o_46947, NM(2096), SITE(68658)), Value(0.0), 1)); })) ? 0.0 : turn4_46976); set(o_46947, NM(353), Value(t102623), SITE(68659)); t102623; });
if (truthy(({ const Value t102630 = ({ const Value t102629 = ({ const Value t102628 = ({ const Value t102627 = ({ const Value t102626 = ({ const Value t102625 = ({ const double t102624 = turn4_46976; !truthy(t102624) ? Value(t102624) : Value(less(get(o_46947, NM(2570), SITE(68660)), Value(1.0), 0)); }); !truthy(t102625) ? t102625 : Value(less(get(o_46947, NM(85), SITE(68661)), Value(0.0), 1)); }); !truthy(t102626) ? t102626 : Value((m3_46953 || (turn4_46976 > 0.0))); }); !truthy(t102627) ? t102627 : Value(!odd3_46959); }); !truthy(t102628) ? t102628 : Value(!truthy(get(o_46947, NM(478), SITE(68662)))); }); !truthy(t102629) ? t102629 : Value((std::fabs((num(to_46974) - num(get(o_46947, NM(6), SITE(68663))))) > 0.6)); }); !truthy(t102630) ? t102630 : Value((std::fabs((num(to_46974) - num(get(o_46947, NM(493), SITE(68664))))) < 0.1)); }))) {
{
Value B8_47008 = ({ const Value t102631 = self; ({ const Value t102632[] = {o_46947, to_46974, G.F2_651}; invoke(t102631, NM(351), SITE(68665), t102632, uint32_t(3)); }); });
if ((({ Value t102634 = get(B8_47008, NM(508), SITE(68666)); less(t102634, Value((2.0 + (Jmax(0.0, ({ Value t102633 = get(B8_47008, NM(2596), SITE(68667)); (num(t102633) - num(get(o_46947, NM(141), SITE(68668)))); })) * 2.4))), 0); }) || less(get(B8_47008, NM(330), SITE(68669)), Value(1.0), 0))) {
{
(void)({ const double t102636 = Jmax(0.0, ({ double t102635 = (num(N8_46952) - 1.0); Jmin(t102635, Jround(num(get(o_46947, NM(6), SITE(68670))))); })); set(o_46947, NM(493), Value(t102636), SITE(68671)); t102636; });
(void)({ const double t102637 = 0.0; set(o_46947, NM(2563), Value(t102637), SITE(68672)); t102637; });
(void)({ const double t102638 = 0.0; set(o_46947, NM(2570), Value(t102638), SITE(68673)); t102638; });
}
}
}
}
Value at0_46977 = get(o_46947, NM(6), SITE(68674));
if (less(get(o_46947, NM(787), SITE(68675)), Value(0.0), 1)) {
(void)({ const Value t102639 = o_46947; const Value t102641 = get(t102639, NM(787), SITE(68676)); const double t102642 = (num(t102641) - num(dt_46910)); set(t102639, NM(787), Value(t102642), SITE(68677)); t102642; });
}
(void)({ const Value t102643 = self; ({ const Value t102644[] = {o_46947, to_46974, Value((truthy(({ const Value t102647 = ({ const Value t102646 = ({ const bool t102645 = (((((!truthy(turn4_46976) || less(get(o_46947, NM(787), SITE(68678)), Value(0.0), 1)) || (less(to_46974, Value(0.2), 1) && less(to_46974, Value(0.4), 0))) || less(get(o_46947, NM(2570), SITE(68679)), Value(1.0), 3)) || less(get(o_46947, NM(2096), SITE(68680)), Value(0.0), 1)) || odd3_46959); t102645 ? Value(t102645) : get(o_46947, NM(547), SITE(68681)); }); truthy(t102646) ? t102646 : get(o_46947, NM(2514), SITE(68682)); }); truthy(t102647) ? t102647 : Value(equal(get(o_46947, NM(107), SITE(68683)), TX(1826))); })) ? 1.0 : 0.0)), dt_46910, rate_46975, (truthy(({ const bool t102650 = slip3_46970; !t102650 ? Value(t102650) : ({ const bool t102649 = ({ Value t102648 = get(o_46947, NM(2548), SITE(68686)); !equal(t102648, ({ 0.0; undefined; })); }); t102649 ? Value(t102649) : get(o_46947, NM(991), SITE(68687)); }); })) ? Value(2.0) : Value(((((slip3_46970 || dodge_46968) || odd3_46959) || less(get(o_46947, NM(2096), SITE(68684)), Value(0.0), 1)) || less(get(o_46947, NM(787), SITE(68685)), Value(0.0), 1))))}; invoke(t102643, NM(2248), SITE(68688), t102644, uint32_t(6)); }); });
if (!equal(get(o_46947, NM(6), SITE(68689)), at0_46977)) {
{
for (Walk t102651(l_46926); t102651.next();) { Value q3_47009 = t102651.now();
if ((((!equal(q3_47009, o_46947) && ({ Value t102652 = get(q3_47009, NM(85), SITE(68690)); equal(t102652, get(o_46947, NM(85), SITE(68691))); })) && !truthy(get(q3_47009, NM(497), SITE(68692)))) && ({ double t102655 = std::fabs(({ Value t102653 = get(q3_47009, NM(81), SITE(68693)); (num(t102653) - num(get(o_46947, NM(81), SITE(68694)))); })); (t102655 < ((num(({ Value t102654 = get(q3_47009, NM(11), SITE(68695)); add(t102654, get(o_46947, NM(11), SITE(68696))); })) / 2.0) + 0.4)); }))) {
{
double n3_47010 = std::fabs(({ Value t102656 = get(o_46947, NM(6), SITE(68697)); (num(t102656) - num(get(q3_47009, NM(6), SITE(68698)))); }));
if (((n3_47010 < Jmax(0.5, (num(add(({ Value t102659 = ({ const Value t102657[] = {o_46947}; call(G.halfOf_635, undefined, t102657, uint32_t(1)); }); add(t102659, ({ const Value t102658[] = {q3_47009}; call(G.halfOf_635, undefined, t102658, uint32_t(1)); })); }), Value(0.05))) / 3.7))) && (n3_47010 < std::fabs((num(at0_46977) - num(get(q3_47009, NM(6), SITE(68699)))))))) {
{
(void)({ const Value t102660 = at0_46977; set(o_46947, NM(6), t102660, SITE(68700)); t102660; });
(void)({ const double t102661 = 0.0; set(o_46947, NM(2599), Value(t102661), SITE(68701)); t102661; });
break;
}
}
}
}
}
}
}
if (less(dt_46910, Value(0.0), 1)) {
(void)({ const Value t102667 = ({ Value t102666 = ({ const Value t102662 = get(o_46947, NM(1197), SITE(68702)); truthy(t102662) ? t102662 : Value(0.0); }); add(t102666, Value(({ double t102665 = ({ double t102664 = (((num(get(o_46947, NM(6), SITE(68703))) - num(at0_46977)) / num(dt_46910)) * 3.7); (t102664 - num(({ const Value t102663 = get(o_46947, NM(1197), SITE(68704)); truthy(t102663) ? t102663 : Value(0.0); }))); }); (t102665 * Jmin(1.0, (num(dt_46910) * 8.0))); }))); }); set(o_46947, NM(1197), t102667, SITE(68705)); t102667; });
}
(void)({ const Value t102668 = (((slip3_46970 && less(get(o_46947, NM(1900), SITE(68709)), Value((-0.4)), 0)) && !truthy(get(o_46947, NM(45), SITE(68710)))) ? TX(6186) : (less(get(o_46947, NM(2096), SITE(68708)), Value(0.0), 1) ? TX(6187) : (((((dodge_46968 || slip3_46970) || less(get(o_46947, NM(2515), SITE(68707)), Value(0.0), 1)) || (less(to_46974, Value(0.2), 1) && less(to_46974, Value(0.4), 0))) || (less(base9_46971, Value(0.0), 0) && less(to_46974, base9_46971, 1))) ? TX(6188) : (truthy(get(o_46947, NM(493), SITE(68706))) ? TX(6189) : TX(26))))); set(o_46947, NM(1922), t102668, SITE(68711)); t102668; });
}
} }
(void)({ const double t102670 = Jmax(0.0, (num(({ const Value t102669 = get(self, NM(886), SITE(68712)); truthy(t102669) ? t102669 : Value(0.0); })) - num(dt_46910))); set(self, NM(886), Value(t102670), SITE(68713)); t102670; });
(void)({ const double t102672 = Jmax(0.0, (num(({ const Value t102671 = get(self, NM(882), SITE(68714)); truthy(t102671) ? t102671 : Value(0.0); })) - num(dt_46910))); set(self, NM(882), Value(t102672), SITE(68715)); t102672; });
if (!truthy(calm2_46919)) {
(void)({ const Value t102673 = get(self, NM(1296), SITE(68716)); ({ const Value t102674[] = {dt_46910, s2_46911, v_46912, here3_46913, made(SHAPE(1228), {get(st4_46918, NM(820), SITE(68717)), get(st4_46918, NM(1367), SITE(68718)), Value(idler_46923)})}; invoke(t102673, NM(370), SITE(68719), t102674, uint32_t(5)); }); });
}
(void)({ const Value t102677 = ({ const Value t102675 = self; ({ const Value t102676[] = {s2_46911, v_46912, st4_46918, (multi_46931 ? N1_46930 : Value(1.0))}; invoke(t102675, NM(2169), SITE(68720), t102676, uint32_t(4)); }); }); set(self, NM(1432), t102677, SITE(68721)); t102677; });
if (((less(get(self, NM(892), SITE(68722)), Value(1.2), 1) && less(get(self, NM(1432), SITE(68723)), Value(1.5), 0)) && !truthy(get(get(self, NM(522), SITE(68724)), NM(171), SITE(68725))))) {
{
for (Walk t102678(l_46926); t102678.next();) { Value q2_47011 = t102678.now();
if ((((less(get(q2_47011, NM(85), SITE(68726)), Value(0.0), 1) && !truthy(get(q2_47011, NM(497), SITE(68727)))) && less(get(q2_47011, NM(6), SITE(68728)), Value(0.45), 1)) && less(get(q2_47011, NM(6), SITE(68729)), Value(1.55), 0))) {
{
double d_47012 = (num(get(q2_47011, NM(81), SITE(68730))) - num(s2_46911)); double g_47013 = (std::fabs(d_47012) - (num(({ Value t102679 = get(q2_47011, NM(11), SITE(68731)); add(t102679, get(self, NM(11), SITE(68732))); })) / 2.0)); double dv2_47014 = ((d_47012 > 0.0) ? (num(v_46912) - num(get(q2_47011, NM(141), SITE(68733)))) : (num(get(q2_47011, NM(141), SITE(68734))) - num(v_46912)));
if ((g_47013 < (3.0 + (Jmax(0.0, dv2_47014) * 1.6)))) {
{
(void)({ const double t102680 = 2.0; set(self, NM(1432), Value(t102680), SITE(68735)); t102680; });
break;
}
}
}
}
}
}
}
(void)({ const Value t102681 = get(self, NM(802), SITE(68736)); ({ const Value t102682[] = {dt_46910, s2_46911, v_46912, cross3_46929, (multi_46931 ? N1_46930 : Value(1.0)), st4_46918, here3_46913}; invoke(t102681, NM(370), SITE(68737), t102682, uint32_t(7)); }); });
Value F6_46933 = (truthy(({ const Value t102686 = get(get(self, NM(522), SITE(68740)), NM(171), SITE(68741)); !truthy(t102686) ? t102686 : Value(less(({ Value t102684; t102684 = ({ const Value t102685 = get(get(self, NM(802), SITE(68742)), NM(2545), SITE(68743)); if (t102685.none()) goto L102683; get(t102685, NM(6), SITE(68744)); }); L102683: t102684; }), Value(0.0), 0)); })) ? null : get(get(self, NM(802), SITE(68738)), NM(2545), SITE(68739)));
Value want_46934 = get(self, NM(1432), SITE(68745));
if (truthy(F6_46933)) {
(void)(want_46934 = ((less(get(F6_46933, NM(6), SITE(68751)), Value(0.0), 0) || equal(get(F6_46933, NM(6), SITE(68752)), Value(0.0))) ? get(F6_46933, NM(6), SITE(68746)) : ((less(get(self, NM(1432), SITE(68749)), Value(0.3), 1) || less(get(self, NM(892), SITE(68750)), Value(0.3), 1)) ? get(F6_46933, NM(6), SITE(68747)) : get(self, NM(1432), SITE(68748)))));
}
if (truthy(({ const Value t102687 = F6_46933; !truthy(t102687) ? t102687 : Value(less(get(F6_46933, NM(6), SITE(68753)), Value(0.0), 3)); }))) {
(void)({ const Value t102688 = want_46934; set(self, NM(1432), t102688, SITE(68754)); t102688; });
}
{
Value fast_47015 = ({ const Value t102692 = ({ Value t102690; t102690 = ({ const Value t102691 = F6_46933; if (t102691.none()) goto L102689; get(t102691, NM(991), SITE(68755)); }); L102689: t102690; }); truthy(t102692) ? t102692 : get(self, NM(916), SITE(68756)); }); double top2_47016 = Jmin((truthy(fast_47015) ? 1.55 : 0.95), (std::fabs(num(v_46912)) * 0.11)); double acc_47017 = ((less(want_46934, Value((-0.9)), 0) && (std::fabs(num(v_46912)) < 9.0)) ? 5.0 : (truthy(fast_47015) ? 2.6 : 1.05)); double d_47018 = ({ Value t102693 = want_46934; (num(t102693) - num(get(self, NM(892), SITE(68757)))); }); Value u_47019 = ({ const Value t102694[] = {Value((Jsign(d_47018) * Jmin((4.5 * std::fabs(d_47018)), std::sqrt(((1.7 * acc_47017) * std::fabs(d_47018)))))), Value((-top2_47016)), Value(top2_47016)}; call(G.clamp_25, undefined, t102694, uint32_t(3)); }); Value was_47020 = get(self, NM(1431), SITE(68758));
{
double a2_47021 = (((std::fabs(num(u_47019)) < std::fabs(num(get(self, NM(1431), SITE(68759))))) || ((num(u_47019) * num(get(self, NM(1431), SITE(68760)))) < 0.0)) ? Jmax(acc_47017, 2.2) : acc_47017);
(void)({ const Value t102695 = self; const Value t102697 = get(t102695, NM(1431), SITE(68761)); const Value t102698 = add(t102697, ({ const Value t102699[] = {Value((num(u_47019) - num(get(self, NM(1431), SITE(68762))))), Value(((-a2_47021) * num(dt_46910))), Value((a2_47021 * num(dt_46910)))}; call(G.clamp_25, undefined, t102699, uint32_t(3)); })); set(t102695, NM(1431), t102698, SITE(68763)); t102698; });
}
if ((std::fabs(num(get(self, NM(1431), SITE(68764)))) > top2_47016)) {
(void)({ const double t102700 = (Jsign(num(get(self, NM(1431), SITE(68765)))) * top2_47016); set(self, NM(1431), Value(t102700), SITE(68766)); t102700; });
}
(void)({ const Value t102701 = self; const Value t102703 = get(t102701, NM(892), SITE(68767)); const Value t102704 = add(t102703, Value((num(get(self, NM(1431), SITE(68768))) * num(dt_46910)))); set(t102701, NM(892), t102704, SITE(68769)); t102704; });
if (((std::fabs(({ Value t102705 = want_46934; (num(t102705) - num(get(self, NM(892), SITE(68770)))); })) < 0.004) && (std::fabs(num(get(self, NM(1431), SITE(68771)))) < 0.03))) {
{
(void)({ const Value t102706 = want_46934; set(self, NM(892), t102706, SITE(68772)); t102706; });
(void)({ const double t102707 = 0.0; set(self, NM(1431), Value(t102707), SITE(68773)); t102707; });
}
}
(void)({ const Value t102708 = self; const Value t102710 = get(t102708, NM(2593), SITE(68774)); const Value t102711 = add(t102710, Value(({ double t102713 = ({ double t102712 = (less(dt_46910, Value(0.0), 1) ? (((num(get(self, NM(1431), SITE(68775))) - num(was_47020)) / num(dt_46910)) * 3.7) : 0.0); (t102712 - num(get(self, NM(2593), SITE(68776)))); }); (t102713 * Jmin(1.0, (num(dt_46910) * 9.0))); }))); set(t102708, NM(2593), t102711, SITE(68777)); t102711; });
}
(void)({ const Value t102714 = self; ({ const Value t102715[] = {s2_46911, v_46912}; invoke(t102714, NM(149), SITE(68778), t102715, uint32_t(2)); }); });
return undefined;
}
// trumpet 21746
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value t_47198 = c[0]; 
return made(SHAPE(1246), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t103121[] = {Value((num(t_47198) * 12.0))}; call(G.sin2_668, undefined, t103121, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// shake 21790
Value w7146(const Call& c) { Globals& G = *now_; (void)c;     Value t_47230 = c[0]; 
return made(SHAPE(566), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t103170[] = {Value((num(t_47230) * 9.0))}; call(G.sin2_668, undefined, t103170, uint32_t(1)); })))))}), G.E_682, Value(0.05)});
}
// function 27400
Value w7419(const Call& c) { (void)c;   const Value K_48206 = c.fn->held_()[0]; const Value g_48208 = c.fn->held_()[1]; const Value z_48209 = c.fn->held_()[2];   
return ({ const Value t105736 = K_48206; ({ const Value t105737[] = {g_48208, z_48209}; invoke(t105736, NM(1441), SITE(71131), t105737, uint32_t(2)); }); });
}
// lookOf2 27454
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value world_48213 = c[0]; Value i_48214 = c[1]; 
return ({ const Value t105759 = ({ const Value t105758 = ({ Value t105753; t105753 = ({ const Value t105754 = get(world_48213, NM(62), SITE(71146)); const Value t105755 = get(t105754, NM(2244), SITE(71147)); if (t105755.none()) goto L105752; ({ const Value t105756[] = {world_48213, i_48214}; call(t105755, t105754, t105756, uint32_t(2)); }); }); L105752: t105753; }); truthy(t105758) ? t105758 : ({ Value t105757 = G.LOOK4_903; element(t105757, get(get(world_48213, NM(62), SITE(71148)), NM(1), SITE(71149))); }); }); truthy(t105759) ? t105759 : get(G.LOOK4_903, NM(511), SITE(71150)); });
}
// function 30478
static Sleeper g7476(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48378 = c.fn->held_()[0]; const Value Q_48370 = c.fn->held_()[1]; const Value i_48379 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t106486 = a2_48378; ({ const Value t106487[] = {element(element(Q_48370, i_48379), 0.0), element(element(Q_48370, i_48379), 1.0)}; invoke(t106486, NM(886), SITE(71680), t106487, uint32_t(2)); }); })});
(void)({ const Value t106488 = element(element(Q_48370, i_48379), 2.0); set(a2_48378, NM(85), t106488, SITE(71681)); t106488; });
(void)({ const Value t106490 = ({ const Value t106489 = TX(847); set(a2_48378, NM(84), t106489, SITE(71682)); t106489; }); set(a2_48378, NM(433), t106490, SITE(71683)); t106490; });
co_return undefined;
}
Value w7476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32430
static Sleeper g7533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48541 = c[0]; 
Value a2_48542 = ({ const Value t107579 = S37_48541; ({ const Value t107580[] = {TX(665)}; invoke(t107579, NM(888), SITE(72474), t107580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107581 = a2_48542; ({ const Value t107582[] = {get(S37_48541, NM(0), SITE(72475)), get(S37_48541, NM(74), SITE(72476))}; invoke(t107581, NM(886), SITE(72477), t107582, uint32_t(2)); }); })});
(void)({ const Value t107583 = S37_48541; ({ const Value t107584[] = {TX(932), Value((-24.0)), a2_48542}; invoke(t107583, NM(870), SITE(72478), t107584, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107585 = a2_48542; ({ const Value t107586[] = {TX(673), Value(2.2)}; invoke(t107585, NM(890), SITE(72479), t107586, uint32_t(2)); }); })});
if (truthy(({ const Value t107587 = S37_48541; ({ const Value t107588[] = {Value(0.35)}; invoke(t107587, NM(571), SITE(72480), t107588, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107589 = a2_48542; ({ const Value t107590[] = {TX(743), Value(2.0)}; invoke(t107589, NM(890), SITE(72481), t107590, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107591 = a2_48542; ({ const Value t107592[] = {TX(1129), Value(1.6)}; invoke(t107591, NM(890), SITE(72482), t107592, uint32_t(2)); }); })});
(void)({ const Value t107593 = S37_48541; ({ const Value t107594[] = {TX(965), Value((-16.0)), a2_48542}; invoke(t107593, NM(870), SITE(72483), t107594, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107595 = a2_48542; ({ const Value t107596[] = {TX(746), Value(1.6)}; invoke(t107595, NM(890), SITE(72484), t107596, uint32_t(2)); }); })});
(void)({ const Value t107597 = S37_48541; ({ const Value t107598[] = {TX(965), Value((-16.0)), a2_48542}; invoke(t107597, NM(870), SITE(72485), t107598, uint32_t(3)); }); });
}
}
(void)({ const Value t107599 = S37_48541; ({ const Value t107600[] = {TX(1036), Value((-18.0)), a2_48542, Value(0.4)}; invoke(t107599, NM(870), SITE(72486), t107600, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107601 = a2_48542; ({ const Value t107602[] = {TX(769), Value(1.8)}; invoke(t107601, NM(890), SITE(72487), t107602, uint32_t(2)); }); })});
(void)({ const Value t107603 = S37_48541; ({ const Value t107604[] = {TX(765), Value((-24.0)), a2_48542, Value(0.6)}; invoke(t107603, NM(870), SITE(72488), t107604, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107605 = a2_48542; ({ const Value t107606[] = {TX(655), ({ const Value t107607 = S37_48541; ({ const Value t107608[] = {Value(5.0), Value(10.0)}; invoke(t107607, NM(86), SITE(72489), t107608, uint32_t(2)); }); }), made(SHAPE(92), {TX(675)})}; invoke(t107605, NM(890), SITE(72490), t107606, uint32_t(3)); }); })});
if (truthy(({ const Value t107609 = S37_48541; ({ const Value t107610[] = {Value(0.15)}; invoke(t107609, NM(571), SITE(72491), t107610, uint32_t(1)); }); }))) {
(void)({ const Value t107611 = S37_48541; ({ const Value t107612[] = {TX(917), Value((-22.0)), a2_48542}; invoke(t107611, NM(870), SITE(72492), t107612, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107613 = a2_48542; invoke(t107613, NM(892), SITE(72493), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32571
static Sleeper g7547(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48580 = c[0]; 
Value s2_48581 = ({ const Value t107887 = S37_48580; ({ const Value t107888[] = {TX(35), TX(32)}; invoke(t107887, NM(887), SITE(72686), t107888, uint32_t(2)); }); }); Value a2_48582 = ({ const Value t107889 = S37_48580; ({ const Value t107890[] = {TX(665), s2_48581}; invoke(t107889, NM(888), SITE(72687), t107890, uint32_t(2)); }); });
(void)({ const Value t107893 = ({ const Value t107891 = S37_48580; ({ const Value t107892[] = {TX(6242), TX(6243), TX(62)}; invoke(t107891, NM(887), SITE(72688), t107892, uint32_t(3)); }); }); set(a2_48582, NM(119), t107893, SITE(72689)); t107893; });
(void)({ const double t107894 = 2.0; set(a2_48582, NM(115), Value(t107894), SITE(72690)); t107894; });
(void)({ const Value t107895 = TX(905); set(a2_48582, NM(116), t107895, SITE(72691)); t107895; });
(void)({ const Value t107896 = TX(915); set(a2_48582, NM(10), t107896, SITE(72692)); t107896; });
(void)(co_await Each{({ const Value t107897 = a2_48582; ({ const Value t107898[] = {get(S37_48580, NM(0), SITE(72693)), get(S37_48580, NM(74), SITE(72694))}; invoke(t107897, NM(886), SITE(72695), t107898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107899 = a2_48582; ({ const Value t107900[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t107899, NM(890), SITE(72696), t107900, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107901 = a2_48582; ({ const Value t107902[] = {TX(906), Value(5.0), made(SHAPE(92), {TX(1194)})}; invoke(t107901, NM(890), SITE(72697), t107902, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107903 = a2_48582; ({ const Value t107904[] = {TX(452), Value(1.6)}; invoke(t107903, NM(890), SITE(72698), t107904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107905 = a2_48582; ({ const Value t107906[] = {Value((equal(s2_48581, TX(35)) ? 1.0 : (-1.0)))}; invoke(t107905, NM(892), SITE(72699), t107906, uint32_t(1)); }); })});
co_return undefined;
}
Value w7547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32858
static Sleeper g7582(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48673 = c[0]; 
Value s2_48674 = ({ const Value t108488 = S37_48673; ({ const Value t108489[] = {TX(35), TX(32)}; invoke(t108488, NM(887), SITE(73104), t108489, uint32_t(2)); }); }); Value a2_48675 = ({ const Value t108490 = S37_48673; ({ const Value t108491[] = {TX(888), s2_48674}; invoke(t108490, NM(888), SITE(73105), t108491, uint32_t(2)); }); });
(void)({ const Value t108492 = TX(6252); set(a2_48675, NM(10), t108492, SITE(73106)); t108492; });
(void)({ const Value t108494 = ({ const Value t108493 = TX(900); set(a2_48675, NM(84), t108493, SITE(73107)); t108493; }); set(a2_48675, NM(433), t108494, SITE(73108)); t108494; });
(void)(co_await Each{({ const Value t108495 = a2_48675; ({ const Value t108496[] = {get(S37_48673, NM(0), SITE(73109)), get(S37_48673, NM(74), SITE(73110)), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t108495, NM(886), SITE(73111), t108496, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108497 = a2_48675; ({ const Value t108498[] = {TX(900), Value(3.0)}; invoke(t108497, NM(890), SITE(73112), t108498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108499 = a2_48675; ({ const Value t108500[] = {TX(900), Value(3.0), made(SHAPE(171), {Value((-num(get(a2_48675, NM(85), SITE(73113)))))})}; invoke(t108499, NM(890), SITE(73114), t108500, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108501 = a2_48675; ({ const Value t108502[] = {Value((equal(s2_48674, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t108501, NM(892), SITE(73115), t108502, uint32_t(2)); }); })});
co_return undefined;
}
Value w7582(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7582(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step3 33682
static Sleeper g7602(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_48765 = c[0]; Value z_48766 = c[1]; 
while (less(({ const Value t108783[] = {Value((num(get(a2_48765, NM(74), SITE(73350))) - num(z_48766)))}; call(G.abs7_975, undefined, t108783, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_48767 = ({ const Value t108784[] = {({ const Value t108785[] = {Value((num(get(a2_48765, NM(74), SITE(73351))) - num(z_48766)))}; call(G.abs7_975, undefined, t108785, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_973, undefined, t108784, uint32_t(2)); });
(void)({ const Value t108786 = a2_48765; const Value t108788 = get(t108786, NM(74), SITE(73352)); const Value t108789 = add(t108788, Value((Jsign((num(z_48766) - num(get(a2_48765, NM(74), SITE(73353))))) * num(q2_48767)))); set(t108786, NM(74), t108789, SITE(73354)); t108789; });
(void)({ const Value t108790 = a2_48765; ({ const Value t108791[] = {q2_48767, Value(0.9)}; invoke(t108790, NM(1647), SITE(73355), t108791, uint32_t(2)); }); });
}
}
(void)({ const Value t108792 = a2_48765; invoke(t108792, NM(497), SITE(73356), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7602(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7602(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 33808
Value w7614(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_48803 = c.fn->held_()[0];  Value dt_48816 = c[0]; 
(void)({ const Value t108962 = self; const Value t108964 = get(t108962, NM(788), SITE(73511)); const Value t108965 = add(t108964, Value(({ double t108969 = ({ double t108968 = ({ double t108966 = (num(dt_48816) * G.TAU18_978); (t108966 * num(get(q2_48803, NM(2407), SITE(73512)))); }); (t108968 / Jpow(num(({ const Value t108967 = get(self, NM(107), SITE(73513)); truthy(t108967) ? t108967 : Value(1.0); })), 0.5)); }); (t108969 * (less(get(self, NM(449), SITE(73514)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t108962, NM(788), t108965, SITE(73515)); t108965; });
return undefined;
}
// function 34182
Value w7667(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48962 = c[0]; 
return made(SHAPE(1327), {({ Value t109469 = get(get(self, NM(897), SITE(73933)), NM(81), SITE(73934)); add(t109469, get(a2_48962, NM(0), SITE(73935))); }), get(a2_48962, NM(74), SITE(73936)), a2_48962});
}
// direct 34371
Value w7694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49033 = c[0]; 
Value N8_49034 = get(self, NM(469), SITE(74224)); Value R3_49035 = get(self, NM(1274), SITE(74225)); Value E2_49036 = get(self, NM(455), SITE(74226)); Value G14_49037 = get(self, NM(1370), SITE(74227)); double k_49039 = std::sqrt(num(E2_49036));
Value M6_49040 = get(self, NM(1909), SITE(74228));
if ((!truthy(M6_49040) || (({ const Value t109736 = M6_49040; const Value t109738 = get(t109736, NM(93), SITE(74229)); const double t109739 = (num(t109738) - num(dt_49033)); set(t109736, NM(93), Value(t109739), SITE(74230)); t109739; }) < 0.0))) {
(void)(M6_49040 = ({ const Value t109741 = (truthy(({ const Value t109740 = M6_49040; !truthy(t109740) ? t109740 : Value(!truthy(get(M6_49040, NM(726), SITE(74231)))); })) ? made(SHAPE(1337), {Value(true), Value((f7695(35.0, 100.0, R3_49035) / k_49039))}) : made(SHAPE(1338), {Value(false), Value((f7695(60.0, 150.0, R3_49035) * k_49039)), Value((less(E2_49036, Value(0.3), 0) ? 1.0 : ((less(E2_49036, Value(0.8), 1) && less(call(R3_49035, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(1909), t109741, SITE(74232)); t109741; }));
}
{ double i_49046 = 1.0;
for (; (i_49046 < 4.0); (i_49046 = (i_49046 + 1.0))) {
(void)({ const Value t109743 = N8_49034; const Value t109744 = Value(i_49046); const Value t109745 = element(t109743, t109744); const double t109746 = (num(t109745) - (num(dt_49033) * (0.4 + (0.6 * num(E2_49036))))); put(t109743, t109744, Value(t109746)); t109746; });
} }
Value on13_49041 = ({ const Value t109747 = self; invoke(t109747, NM(2131), SITE(74233), nullptr, uint32_t(0)); }); bool full_49042 = (less(on13_49041, get(self, NM(565), SITE(74234)), 3) || ({ Value t109749 = ({ const Value t109748 = self; invoke(t109748, NM(1747), SITE(74235), nullptr, uint32_t(0)); }); less(t109749, Value((2.0 + (5.0 * num(E2_49036)))), 1); }));
(void)({ const Value t109750 = self; const Value t109752 = get(t109750, NM(267), SITE(74236)); const double t109753 = (num(t109752) - (num(dt_49033) * (truthy(on13_49041) ? 1.0 : 1.7))); set(t109750, NM(267), Value(t109753), SITE(74237)); t109753; });
(void)({ const double t109754 = (3.1 / Jpow(num(E2_49036), 0.8)); set(G14_49037, NM(498), Value(t109754), SITE(74238)); t109754; });
(void)({ const double t109755 = (less(E2_49036, Value(0.7), 1) ? 3.0 : 2.0); set(G14_49037, NM(929), Value(t109755), SITE(74239)); t109755; });
(void)({ const bool t109756 = (full_49042 || less(get(self, NM(267), SITE(74240)), Value(0.0), 1)); set(G14_49037, NM(2241), Value(t109756), SITE(74241)); t109756; });
if (truthy(({ const Value t109757 = get(G14_49037, NM(2241), SITE(74242)); truthy(t109757) ? t109757 : get(G14_49037, NM(2526), SITE(74243)); }))) {
return undefined;
}
Value odd3_49043 = ({ const Value t109758 = get(self, NM(2646), SITE(74244)); ({ const Value t109759[] = {Value(function(w7696, "", 1, {}, 2))}; invoke(t109758, NM(8), SITE(74245), t109759, uint32_t(1)); }); });
{ double r_49048 = 3.0;
for (; (r_49048 >= 0.0); (r_49048 = (r_49048 - 1.0))) {
{
if (truthy(({ const Value t109763 = ({ const double t109761 = r_49048; !truthy(t109761) ? Value(t109761) : Value(less(element(N8_49034, r_49048), Value(0.0), 1)); }); truthy(t109763) ? t109763 : ({ const bool t109762 = (r_49048 > 1.0); !t109762 ? Value(t109762) : odd3_49043; }); }))) {
continue;
}
Value p_49049 = ({ const Value t109764 = self; ({ const Value t109765[] = {Value(r_49048)}; invoke(t109764, NM(887), SITE(74246), t109765, uint32_t(1)); }); });
if (!truthy(p_49049)) {
{
if (truthy(r_49048)) {
(void)({ const double t109766 = 6.0; put(N8_49034, Value(r_49048), Value(t109766)); t109766; });
}
continue;
}
}
if (truthy(r_49048)) {
(void)({ double t109769 = r_49048; ({ const Value t109768 = ({ Value t109767 = listed({Value(0.0), Value(f7695(110.0, 230.0, R3_49035)), Value(f7695(290.0, 560.0, R3_49035)), Value(f7695(760.0, 1300.0, R3_49035))}); element(t109767, r_49048); }); put(N8_49034, Value(t109769), t109768); t109768; }); });
}
(void)({ const double t109770 = ((truthy(get(M6_49040, NM(726), SITE(74247))) ? f7695(25.0, 65.0, R3_49035) : f7695(13.0, 40.0, R3_49035)) / k_49039); set(self, NM(267), Value(t109770), SITE(74248)); t109770; });
(void)({ const bool t109771 = true; set(G14_49037, NM(2241), Value(t109771), SITE(74249)); t109771; });
(void)({ const Value t109772 = self; ({ const Value t109773[] = {p_49049, get(p_49049, NM(794), SITE(74250))}; invoke(t109772, NM(857), SITE(74251), t109773, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t109774 = 5.0; set(self, NM(267), Value(t109774), SITE(74252)); t109774; });
return undefined;
}
// function 34699
Value w7766(const Call& c) { (void)c;   const Value c2_49254 = c.fn->held_()[0]; const Value X_49256 = c.fn->held_()[1]; const Value Y_49257 = c.fn->held_()[2]; const Value x_49250 = c.fn->held_()[3]; const Value m3_49252 = c.fn->held_()[4]; const Value d_49255 = c.fn->held_()[5]; const Value y_49251 = c.fn->held_()[6];  const Value t110298 = listOf(c[0]); Value u_49280 = element(t110298, 0.0); Value v_49281 = element(t110298, 1.0); Value i_49282 = c[1]; 
return ({ const Value t110299 = c2_49254; const Value t110300 = element(t110299, (truthy(i_49282) ? TX(87) : TX(88))); ({ const Value t110301[] = {f7759(u_49280, x_49250, m3_49252, d_49255), Value(f7760(v_49281, y_49251, m3_49252))}; call(t110300, t110299, t110301, uint32_t(2)); }); });
}
// soon2 36370
Value w7874(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_50035 = c.fn->held_()[0]; const Value v_50036 = c.fn->held_()[1]; const Value len_50037 = c.fn->held_()[2]; const Value cars6_50038 = c.fn->held_()[3];  Value X_50047 = c[0]; Value own8_50048 = c[1]; 
Box* t_50049 = box(Value(99.0));

if (!equal(own8_50048, get(self, NM(454), SITE(75837)))) {
(void)f7875((({ double t111924 = ({ double t111923 = (num(X_50047) - num(s2_50035)); (t111923 * Jsign(num(({ const Value t111922 = v_50036; truthy(t111922) ? t111922 : Value(1.0); })))); }); (t111924 - (num(len_50037) / 2.0)); }) - 1.2), Value(std::fabs(num(v_50036))), len_50037, t_50049);
}
for (Walk t111925(cars6_50038); t111925.next();) { Value o_50055 = t111925.now();
if (((!truthy(get(o_50055, NM(497), SITE(75838))) && equal(Value((less(get(o_50055, NM(85), SITE(75839)), Value(0.0), 1) && less(({ const Value t111926 = get(o_50055, NM(6), SITE(75840)); truthy(t111926) ? t111926 : Value(0.0); }), Value((-0.5)), 1))), own8_50048)) && (std::fabs((num(get(o_50055, NM(81), SITE(75841))) - num(X_50047))) < 420.0))) {
(void)({ double t111929 = (({ double t111928 = ({ double t111927 = (num(X_50047) - num(get(o_50055, NM(81), SITE(75842)))); (t111927 * num(get(o_50055, NM(85), SITE(75843)))); }); (t111928 - (num(get(o_50055, NM(11), SITE(75844))) / 2.0)); }) - 1.2); Value t111930 = get(o_50055, NM(141), SITE(75845)); f7875(t111929, t111930, get(o_50055, NM(11), SITE(75846)), t_50049); });
}
}
return t_50049->v;
}
// draw 37956
Value w7922(const Call& c) { (void)c;     Value x_50285 = c[0]; Value w_50286 = c[1]; Value h4_50287 = c[2]; 
Value g_50288 = ({ const Value t112274 = x_50285; ({ const Value t112275[] = {Value(0.0), Value(0.0), Value(0.0), h4_50287}; invoke(t112274, NM(225), SITE(76067), t112275, uint32_t(4)); }); });
(void)({ const Value t112276 = listed({listed({TX(6386), Value(0.0)}), listed({TX(6387), Value(0.3)}), listed({TX(6388), Value(0.46)}), listed({TX(4246), Value(0.5)}), listed({TX(6389), Value(0.62)}), listed({TX(6390), Value(0.82)}), listed({TX(6391), Value(1.0)})}); ({ const Value t112277[] = {Value(function(w7923, "", 1, {g_50288}, 2))}; invoke(t112276, NM(12), SITE(76068), t112277, uint32_t(1)); }); });
(void)({ const Value t112278 = g_50288; set(x_50285, NM(49), t112278, SITE(76069)); t112278; });
(void)({ const Value t112279 = x_50285; ({ const Value t112280[] = {Value(0.0), Value(0.0), w_50286, h4_50287}; invoke(t112279, NM(235), SITE(76070), t112280, uint32_t(4)); }); });
return undefined;
}
// ventsOf 38103
Value w7941(const Call& c) { Globals& G = *now_; (void)c;     Value i_50346 = c[0]; Value d_50347 = c[1]; 
Value l_50348 = Value(array()); Value out7_50349 = Value(object());
for (Walk t112413(({ const Value t112414 = element(G.VENTS_1082, i_50346); truthy(t112414) ? t112414 : Value(array()); })); t112413.next();) { Value row7_50350 = t112413.now();
{
if (truthy(({ const Value t112415 = row7_50350; ({ const Value t112416[] = {TX(6416)}; invoke(t112415, NM(325), SITE(76133), t112416, uint32_t(1)); }); }))) {
{
const Value t112421 = listOf(({ const Value t112419 = ({ const Value t112417 = row7_50350; ({ const Value t112418[] = {Value(5.0)}; invoke(t112417, NM(187), SITE(76134), t112418, uint32_t(1)); }); }); ({ const Value t112420[] = {TX(102)}; invoke(t112419, NM(45), SITE(76135), t112420, uint32_t(1)); }); })); Value k_50354 = element(t112421, 0.0); Value r_50355 = element(t112421, 1.0); const Value t112426 = listOf(({ const Value t112424 = ({ const Value t112422 = r_50355; ({ const Value t112423[] = {TX(1356)}; invoke(t112422, NM(45), SITE(76136), t112423, uint32_t(1)); }); }); ({ const Value t112425[] = {global(NM(1012), SITE(76137))}; invoke(t112424, NM(41), SITE(76138), t112425, uint32_t(1)); }); })); Value a2_50356 = element(t112426, 0.0); Value t112427 = element(t112426, 1.0); if (t112427.undef()) t112427 = a2_50356; Value b_50357 = t112427;
{ Value n3_50358 = a2_50356;
for (; less(n3_50358, b_50357, 2); (n3_50358 = Value((num(n3_50358) + 1.0)))) {
(void)({ const Value t112432 = ({ const Value t112430 = out7_50349; const Value t112431 = k_50354; Value t112429 = element(t112430, t112431); if (!truthy(t112429)) { t112429 = construct(global(NM(428), SITE(76139)), nullptr, uint32_t(0)); put(t112430, t112431, t112429); } t112429; }); ({ const Value t112433[] = {n3_50358}; invoke(t112432, NM(432), SITE(76140), t112433, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_50351 = ({ const Value t112434 = row7_50350; ({ const Value t112435[] = {regex(TX(6417), "")}; invoke(t112434, NM(1014), SITE(76141), t112435, uint32_t(1)); }); });
if (!truthy(m3_50351)) {
throw Thrown{({ const Value t112436[] = {add(add(add(TX(6418), i_50346), TX(2588)), row7_50350)}; call(global(NM(1457), SITE(76142)), undefined, t112436, uint32_t(1)); })};
}
Value v_50352 = ({ const Value t112440 = ({ const Value t112438 = ({ const Value t112437 = element(m3_50351, 2.0); invoke(t112437, NM(1025), SITE(76143), nullptr, uint32_t(0)); }); ({ const Value t112439[] = {TX(183)}; invoke(t112438, NM(45), SITE(76144), t112439, uint32_t(1)); }); }); ({ const Value t112441[] = {global(NM(1012), SITE(76145))}; invoke(t112440, NM(41), SITE(76146), t112441, uint32_t(1)); }); }); Value q2_50353 = ((equal(element(m3_50351, 1.0), TX(1343)) || equal(element(m3_50351, 1.0), TX(1342))) ? made(SHAPE(1360), {element(v_50352, 0.0), element(v_50352, 1.0), ({ const Value t112442 = element(v_50352, 2.0); truthy(t112442) ? t112442 : Value(0.0); }), ({ const Value t112443 = element(v_50352, 3.0); truthy(t112443) ? t112443 : Value(1.0); })}) : (equal(element(m3_50351, 1.0), TX(1344)) ? made(SHAPE(973), {element(v_50352, 0.0), element(v_50352, 1.0)}) : made(SHAPE(689), {element(v_50352, 0.0)})));
if (!truthy(({ const Value t112444 = regex(TX(6419), ""); ({ const Value t112445[] = {element(m3_50351, 3.0)}; invoke(t112444, NM(186), SITE(76147), t112445, uint32_t(1)); }); }))) {
{
(void)({ const Value t112446 = l_50348; ({ const Value t112447[] = {({ Obj* t112448 = object(3); t112448->put(NM(9), element(m3_50351, 1.0)); copyInto(t112448, q2_50353); t112448->put(NM(202), element(m3_50351, 3.0)); Value{t112448}; })}; invoke(t112446, NM(5), SITE(76148), t112447, uint32_t(1)); }); });
continue;
}
}
for (Walk t112449(({ const Value t112450 = element(m3_50351, 3.0); ({ const Value t112451[] = {TX(183)}; invoke(t112450, NM(45), SITE(76149), t112451, uint32_t(1)); }); })); t112449.next();) { Value ref_50359 = t112449.now();
{
const Value t112454 = listOf(({ const Value t112452 = ref_50359; ({ const Value t112453[] = {TX(102)}; invoke(t112452, NM(45), SITE(76150), t112453, uint32_t(1)); }); })); Value k_50360 = element(t112454, 0.0); Value r_50361 = element(t112454, 1.0); const Value t112459 = listOf(({ const Value t112457 = ({ const Value t112455 = r_50361; ({ const Value t112456[] = {TX(1356)}; invoke(t112455, NM(45), SITE(76151), t112456, uint32_t(1)); }); }); ({ const Value t112458[] = {global(NM(1012), SITE(76152))}; invoke(t112457, NM(41), SITE(76153), t112458, uint32_t(1)); }); })); Value a2_50362 = element(t112459, 0.0); Value t112460 = element(t112459, 1.0); if (t112460.undef()) t112460 = a2_50362; Value b_50363 = t112460; Value S37_50364 = ({ const Value t112461[] = {element(d_50347, k_50360)}; call(G.split_1083, undefined, t112461, uint32_t(1)); });
{ Value n3_50365 = a2_50362;
for (; less(n3_50365, b_50363, 2); (n3_50365 = Value((num(n3_50365) + 1.0)))) {
{
if (!truthy(element(S37_50364, n3_50365))) {
throw Thrown{({ const Value t112463[] = {add(add(add(TX(6418), i_50346), TX(2588)), ref_50359)}; call(global(NM(1457), SITE(76154)), undefined, t112463, uint32_t(1)); })};
}
(void)({ const Value t112467 = ({ const Value t112465 = out7_50349; const Value t112466 = k_50360; Value t112464 = element(t112465, t112466); if (!truthy(t112464)) { t112464 = construct(global(NM(428), SITE(76155)), nullptr, uint32_t(0)); put(t112465, t112466, t112464); } t112464; }); ({ const Value t112468[] = {n3_50365}; invoke(t112467, NM(432), SITE(76156), t112468, uint32_t(1)); }); });
(void)({ const Value t112469 = l_50348; ({ const Value t112470[] = {({ Obj* t112471 = object(3); t112471->put(NM(9), element(m3_50351, 1.0)); copyInto(t112471, q2_50353); t112471->put(NM(202), element(S37_50364, n3_50365)); Value{t112471}; })}; invoke(t112469, NM(5), SITE(76157), t112470, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1361), {l_50348, out7_50349});
}
// split2 38230
Value w7944(const Call& c) { (void)c;     Value t_50370 = c[0]; 
return ({ const Value t112484 = ({ const Value t112482 = ({ const Value t112480 = ({ const Value t112477 = Value(array()); ({ const Value t112478[] = {({ const Value t112479 = t_50370; truthy(t112479) ? t112479 : Value(array()); })}; invoke(t112477, NM(360), SITE(76160), t112478, uint32_t(1)); }); }); ({ const Value t112481[] = {Value(function(w7945, "", 1, {}, 2))}; invoke(t112480, NM(447), SITE(76161), t112481, uint32_t(1)); }); }); ({ const Value t112483[] = {Value(function(w7946, "", 1, {}, 2))}; invoke(t112482, NM(41), SITE(76162), t112483, uint32_t(1)); }); }); ({ const Value t112485[] = {global(NM(476), SITE(76163))}; invoke(t112484, NM(4), SITE(76164), t112485, uint32_t(1)); }); });
}
// function 40662
Value w7953(const Call& c) { (void)c;   const Value q2_50382 = c.fn->held_()[0]; const Value k_50391 = c.fn->held_()[1];  Value d_50398 = c[0]; Value i_50399 = c[1]; 
return Value((({ Value t112571 = element(element(q2_50382, add(i_50399, Value(1.0))), k_50391); (num(t112571) - num(element(element(q2_50382, i_50399), k_50391))); }) / num(d_50398)));
}
// function 43274
Value w8050(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50740 = c.fn->held_()[0];  Value X_50767 = c[0]; 
return Value(({ Value t113311 = ({ const Value t113308[] = {({ const Value t113309 = w_50740; ({ const Value t113310[] = {X_50767}; invoke(t113309, NM(87), SITE(76751), t113310, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t113308, uint32_t(1)); }); (num(t113311) - G.OURS_33); }));
}
// function 43375
Value w8073(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50793 = num(c.fn->held_()[0]); const Value someLane_50807 = c.fn->held_()[1]; const Value on13_50816 = c.fn->held_()[2]; const Value area5_50799 = c.fn->held_()[3]; const Value w_50791 = c.fn->held_()[4]; const Value free4_50801 = c.fn->held_()[5]; const Value N8_50794 = c.fn->held_()[6]; const Value out7_50790 = c.fn->held_()[7];  Value h4_50878 = c[0]; 
double X_50879 = (S03_50793 + (5.0 * num(({ const Value t113495[] = {Value((1.0 + (9.0 * num(({ const Value t113496[] = {Value(0.0)}; call(h4_50878, undefined, t113496, uint32_t(1)); })))))}; call(G.floor4_1149, undefined, t113495, uint32_t(1)); })))); double o_50880 = ({ double t113501 = f8069(Value(X_50879), ({ const Value t113497[] = {Value(1.0)}; call(h4_50878, undefined, t113497, uint32_t(1)); }), w_50791); (t113501 + ({ double t113500 = (less(({ const Value t113498[] = {Value(2.0)}; call(h4_50878, undefined, t113498, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113500 * (1.25 + (0.3 * num(({ const Value t113499[] = {Value(3.0)}; call(h4_50878, undefined, t113499, uint32_t(1)); }))))); })); }); double a2_50881 = (0.3 + (0.4 * num(({ const Value t113502[] = {Value(4.0)}; call(h4_50878, undefined, t113502, uint32_t(1)); })))); double b_50882 = (0.25 + (0.3 * num(({ const Value t113503[] = {Value(5.0)}; call(h4_50878, undefined, t113503, uint32_t(1)); }))));
if (truthy(f8071(Value((X_50879 - 2.0)), Value((X_50879 + 2.0)), free4_50801, N8_50794))) {
(void)f8059(listed({listed({Value((X_50879 - a2_50881)), Value((o_50880 - b_50882))}), listed({Value((X_50879 + (a2_50881 * 0.8))), Value((o_50880 - (b_50882 * 0.9)))}), listed({Value((X_50879 + a2_50881)), Value((o_50880 + (b_50882 * 0.8)))}), listed({Value((X_50879 - (a2_50881 * 0.7))), Value((o_50880 + b_50882))})}), Value(0.66), undefined, out7_50790);
}
return undefined;
}
// tiles 46845
Value w8285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52278 = c[0]; Value e_52279 = c[1]; Value c2_52280 = c[2]; Value P14_52281 = c[3]; Value t_52282 = c[4]; 
(void)({ const Value t116511 = ({ const Value t116510[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_52281, undefined, t116510, uint32_t(1)); }); set(c2_52280, NM(49), t116511, SITE(78694)); t116511; });
{ double i_52283 = 0.0;
for (; (i_52283 < 5.0); (i_52283 = (i_52283 + 1.0))) {
{
(void)({ const Value t116513 = c2_52280; invoke(t116513, NM(54), SITE(78695), nullptr, uint32_t(0)); });
(void)({ const Value t116514 = c2_52280; ({ const Value t116515[] = {Value(({ double t116517 = ((-i_52283) * 0.9); (t116517 + (0.5 * std::sin(({ double t116516 = (num(t_52282) * 2.0); (t116516 + (i_52283 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t116518 = (num(t_52282) * 1.7); (t116518 + (i_52283 * 1.3)); }))))}; invoke(t116514, NM(153), SITE(78696), t116515, uint32_t(2)); }); });
(void)({ const Value t116519 = c2_52280; ({ const Value t116520[] = {Value(({ double t116521 = (num(t_52282) * (4.0 + i_52283)); (t116521 + i_52283); }))}; invoke(t116519, NM(526), SITE(78697), t116520, uint32_t(1)); }); });
(void)({ const Value t116522 = c2_52280; invoke(t116522, NM(132), SITE(78698), nullptr, uint32_t(0)); });
(void)({ const Value t116523 = c2_52280; ({ const Value t116524[] = {Value((-0.2)), Value((-0.06))}; invoke(t116523, NM(139), SITE(78699), t116524, uint32_t(2)); }); });
(void)({ const Value t116525 = c2_52280; ({ const Value t116526[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t116525, NM(322), SITE(78700), t116526, uint32_t(4)); }); });
(void)({ const Value t116527 = c2_52280; ({ const Value t116528[] = {Value(0.2), Value(0.02)}; invoke(t116527, NM(138), SITE(78701), t116528, uint32_t(2)); }); });
(void)({ const Value t116529 = c2_52280; ({ const Value t116530[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t116529, NM(322), SITE(78702), t116530, uint32_t(4)); }); });
(void)({ const Value t116531 = c2_52280; invoke(t116531, NM(137), SITE(78703), nullptr, uint32_t(0)); });
(void)({ const Value t116532 = c2_52280; invoke(t116532, NM(134), SITE(78704), nullptr, uint32_t(0)); });
(void)({ const Value t116533 = c2_52280; invoke(t116533, NM(61), SITE(78705), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// draw 49050
Value w8453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53619 = c[0]; Value key7_53620 = c[1]; Value x_53621 = c[2]; Value y_53622 = c[3]; Value m3_53623 = c[4]; Value box10_53624 = c[5]; Value turn4_53625 = c[6]; Value paint4_53626 = c[7]; Value again3_53627 = c[8]; Value t119367 = c[9]; if (t119367.undef()) t119367 = Value(1000000000.0); Value high4_53628 = t119367; 
if (truthy(({ const Value t119370 = ({ const Value t119368 = get(self, NM(1914), SITE(80914)); ({ const Value t119369[] = {key7_53620}; invoke(t119368, NM(10), SITE(80915), t119369, uint32_t(1)); }); }); truthy(t119370) ? t119370 : Value(equal(Value(kindOf(globalOr(NM(30)))), TX(24))); }))) {
return call(paint4_53626, undefined, nullptr, uint32_t(0));
}
Value e_53629 = ({ const Value t119371 = get(self, NM(191), SITE(80916)); ({ const Value t119372[] = {key7_53620}; invoke(t119371, NM(147), SITE(80917), t119372, uint32_t(1)); }); });
if (truthy(({ const Value t119374 = e_53629; !truthy(t119374) ? t119374 : Value(({ Value t119373 = get(get(e_53629, NM(290), SITE(80918)), NM(247), SITE(80919)); !equal(t119373, (equal(get(c2_53619, NM(278), SITE(80921)), Value(true)) ? get(c2_53619, NM(247), SITE(80920)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t119375 = self; ({ const Value t119376[] = {key7_53620, e_53629}; invoke(t119375, NM(881), SITE(80922), t119376, uint32_t(2)); }); });
(void)(e_53629 = null);
}
}
if (truthy(e_53629)) {
{
(void)({ Value t119378 = e_53629; ({ const Value t119377 = get(self, NM(86), SITE(80923)); set(t119378, NM(2677), t119377, SITE(80924)); t119377; }); });
(void)({ const Value t119379 = m3_53623; set(e_53629, NM(2746), t119379, SITE(80925)); t119379; });
if ((({ Value t119380 = get(e_53629, NM(603), SITE(80926)); less(t119380, element(box10_53624, 1.0), 0); }) && less(get(e_53629, NM(603), SITE(80927)), high4_53628, 0))) {
{
(void)({ const Value t119381 = self; ({ const Value t119382[] = {key7_53620, e_53629}; invoke(t119381, NM(881), SITE(80928), t119382, uint32_t(2)); }); });
(void)(e_53629 = null);
}
}
}
}
if (!truthy(e_53629)) {
{
Value d_53631 = get(self, NM(755), SITE(80929)); double up6_53632 = ({ Value t119383 = element(box10_53624, 1.0); Jmin(num(t119383), num(add(high4_53628, Value((60.0 / num(m3_53623)))))); }); double ox_53633 = (std::ceil((((-num(element(box10_53624, 0.0))) * num(m3_53623)) * num(d_53631))) + 3.0); double oy_53634 = (std::ceil(((up6_53632 * num(m3_53623)) * num(d_53631))) + 3.0); double W6_53635 = ((ox_53633 + std::ceil(((num(element(box10_53624, 2.0)) * num(m3_53623)) * num(d_53631)))) + 3.0); double H5_53636 = ((oy_53634 + std::ceil(((num(element(box10_53624, 3.0)) * num(m3_53623)) * num(d_53631)))) + 3.0);
if ((((!((W6_53635 > 0.0) && (H5_53636 > 0.0)) || ((W6_53635 * H5_53636) > G.BIG3_1370)) || less(get(self, NM(37), SITE(80930)), Value(0.0), 2)) || ({ Value t119384 = add(get(self, NM(2744), SITE(80931)), Value(((W6_53635 * H5_53636) * 4.0))); less(t119384, Value(G.MOST7_1369), 1); }))) {
return call(paint4_53626, undefined, nullptr, uint32_t(0));
}
Value el2_53637 = (equal(get(c2_53619, NM(278), SITE(80936)), Value(true)) ? ({ const Value t119385 = get(c2_53619, NM(247), SITE(80932)); ({ const Value t119386[] = {Value(W6_53635), Value(H5_53636)}; invoke(t119385, NM(1172), SITE(80933), t119386, uint32_t(2)); }); }) : ({ const Value t119387 = global(NM(30), SITE(80934)); ({ const Value t119388[] = {TX(303)}; invoke(t119387, NM(591), SITE(80935), t119388, uint32_t(1)); }); }));
(void)({ const double t119389 = W6_53635; set(el2_53637, NM(51), Value(t119389), SITE(80937)); t119389; });
(void)({ const double t119390 = H5_53636; set(el2_53637, NM(338), Value(t119390), SITE(80938)); t119390; });
Value X_53638 = ({ const Value t119391 = el2_53637; ({ const Value t119392[] = {TX(304)}; invoke(t119391, NM(592), SITE(80939), t119392, uint32_t(1)); }); });
if (!truthy(X_53638)) {
return call(paint4_53626, undefined, nullptr, uint32_t(0));
}
(void)(e_53629 = made(SHAPE(1431), {el2_53637, X_53638, Value(up6_53632), Value(W6_53635), Value(H5_53636), Value(ox_53633), Value(oy_53634), m3_53623, m3_53623, null, null, get(self, NM(86), SITE(80940))}));
if (truthy(({ const Value t119393 = self; ({ const Value t119394[] = {e_53629, x_53621, y_53622, turn4_53625, paint4_53626}; invoke(t119393, NM(134), SITE(80941), t119394, uint32_t(5)); }); }))) {
{
(void)({ const Value t119395 = get(self, NM(1914), SITE(80942)); ({ const Value t119396[] = {key7_53620}; invoke(t119395, NM(432), SITE(80943), t119396, uint32_t(1)); }); });
(void)({ const double t119398 = ({ const double t119397 = 0.0; set(el2_53637, NM(338), Value(t119397), SITE(80944)); t119397; }); set(el2_53637, NM(51), Value(t119398), SITE(80945)); t119398; });
return call(paint4_53626, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t119399 = get(self, NM(191), SITE(80946)); ({ const Value t119400[] = {key7_53620, e_53629}; invoke(t119399, NM(150), SITE(80947), t119400, uint32_t(2)); }); });
(void)({ const Value t119401 = self; const Value t119403 = get(t119401, NM(2744), SITE(80948)); const Value t119404 = add(t119403, Value(((W6_53635 * H5_53636) * 4.0))); set(t119401, NM(2744), t119404, SITE(80949)); t119404; });
}
} else {
if (truthy(({ const bool t119408 = (less(get(self, NM(37), SITE(80950)), Value(0.0), 1) && ({ Value t119405 = get(e_53629, NM(6), SITE(80951)); !equal(t119405, get(self, NM(86), SITE(80952))); })); !t119408 ? Value(t119408) : ({ const Value t119406 = self; ({ const Value t119407[] = {e_53629}; invoke(t119406, NM(359), SITE(80953), t119407, uint32_t(1)); }); }); }))) {
{
double q3_53639 = (num(m3_53623) / num(get(e_53629, NM(191), SITE(80954))));
if (((q3_53639 > 1.03) || (q3_53639 < 0.97))) {
{
(void)({ const Value t119409 = self; ({ const Value t119410[] = {key7_53620, e_53629}; invoke(t119409, NM(881), SITE(80955), t119410, uint32_t(2)); }); });
return ({ const Value t119411 = self; ({ const Value t119412[] = {c2_53619, key7_53620, x_53621, y_53622, m3_53623, box10_53624, turn4_53625, paint4_53626, again3_53627, high4_53628}; invoke(t119411, NM(271), SITE(80956), t119412, uint32_t(10)); }); });
}
}
(void)({ const Value t119413 = m3_53623; set(e_53629, NM(191), t119413, SITE(80957)); t119413; });
(void)({ const Value t119414 = get(e_53629, NM(76), SITE(80958)); ({ const Value t119415[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t119414, NM(1008), SITE(80959), t119415, uint32_t(6)); }); });
(void)({ const Value t119416 = get(e_53629, NM(76), SITE(80960)); ({ const Value t119417[] = {Value(0.0), Value(0.0), get(e_53629, NM(736), SITE(80961)), get(e_53629, NM(176), SITE(80962))}; invoke(t119416, NM(1687), SITE(80963), t119417, uint32_t(4)); }); });
(void)({ const Value t119418 = self; ({ const Value t119419[] = {e_53629, x_53621, y_53622, turn4_53625, paint4_53626}; invoke(t119418, NM(134), SITE(80964), t119419, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_53629, NM(474), SITE(80965)), NM(1108), SITE(80966)), SITE(80967)))) {
(void)({ const Value t119420[] = {get(get(e_53629, NM(474), SITE(80968)), NM(1108), SITE(80969))}; call(again3_53627, undefined, t119420, uint32_t(1)); });
}
double q2_53630 = ({ double t119421 = (num(m3_53623) / num(get(e_53629, NM(191), SITE(80970)))); (t119421 / num(get(self, NM(755), SITE(80971)))); });
(void)({ const Value t119422 = c2_53619; ({ const Value t119423[] = {get(e_53629, NM(290), SITE(80972)), Value((num(x_53621) - (num(get(e_53629, NM(2747), SITE(80973))) * q2_53630))), Value((num(y_53622) - (num(get(e_53629, NM(2748), SITE(80974))) * q2_53630))), Value((num(get(e_53629, NM(736), SITE(80975))) * q2_53630)), Value((num(get(e_53629, NM(176), SITE(80976))) * q2_53630))}; invoke(t119422, NM(152), SITE(80977), t119423, uint32_t(5)); }); });
({ const Value t119424 = self; const Value t119426 = get(t119424, NM(295), SITE(80978)); const double t119427 = (num(t119426) + 1.0); set(t119424, NM(295), Value(t119427), SITE(80979)); t119427; });
if (truthy(lengthOf(get(e_53629, NM(474), SITE(80980)), SITE(80981)))) {
(void)({ const Value t119428[] = {get(e_53629, NM(474), SITE(80982))}; call(again3_53627, undefined, t119428, uint32_t(1)); });
}
return undefined;
}
// palm 53853
Value w8525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54049 = c[0]; Value a2_54050 = c[1]; Value b_54051 = c[2]; Value h4_54052 = c[3]; Value t120249 = c[4]; if (t120249.undef()) t120249 = Value(0.0); Value n3_54053 = t120249; 
double lean5_54054 = ((num(({ const Value t120250[] = {n3_54053, Value(71.0)}; call(G.hash_29, undefined, t120250, uint32_t(2)); })) - 0.5) * 0.5); Value X_54055 = add(a2_54050, Value(lean5_54054)); Value Y_54056 = add(b_54051, h4_54052); bool near11_54057 = less(get(P14_54049, NM(191), SITE(81503)), Value(3.0), 1); Value bark2_54058 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t120251 = P14_54049; ({ const Value t120252[] = {listed({listed({Value((num(a2_54050) - 0.27)), b_54051}), listed({Value((num(add(a2_54050, Value((lean5_54054 * 0.5)))) - 0.19)), add(b_54051, Value((num(h4_54052) * 0.5)))}), listed({Value((num(X_54055) - 0.17)), Y_54056}), listed({add(X_54055, Value(0.17)), Y_54056}), listed({add(add(a2_54050, Value((lean5_54054 * 0.5))), Value(0.19)), add(b_54051, Value((num(h4_54052) * 0.5)))}), listed({add(a2_54050, Value(0.27)), b_54051})}), bark2_54058, Value(near11_54057)}; invoke(t120251, NM(203), SITE(81504), t120252, uint32_t(3)); }); });
if (less(get(P14_54049, NM(191), SITE(81505)), Value(9.0), 1)) {
(void)({ const Value t120253 = P14_54049; ({ const Value t120254[] = {({ const Value t120255 = global(NM(126), SITE(81506)); ({ const Value t120256[] = {made(SHAPE(9), {Value(double(i32((num(h4_54052) * 2.2)) | i32(0.0)))}), Value(function(w8526, "", 2, {h4_54052, a2_54050, Value(lean5_54054), b_54051}, 2))}; invoke(t120255, NM(127), SITE(81507), t120256, uint32_t(2)); }); }), ({ const Value t120257 = get(P14_54049, NM(956), SITE(81508)); ({ const Value t120258[] = {G.BLACK2_263, Value(0.28)}; invoke(t120257, NM(188), SITE(81509), t120258, uint32_t(2)); }); }), Value(0.8)}; invoke(t120253, NM(205), SITE(81510), t120254, uint32_t(3)); }); });
}

{ double e_54076 = 0.0;
for (; (e_54076 < 8.0); (e_54076 = (e_54076 + 1.0))) {
(void)({ double t120263 = ((-0.2) + ((1.4 * ({ double t120261 = e_54076; (t120261 + (0.5 * num(({ const Value t120260[] = {n3_54053, Value(e_54076), Value(3.0)}; call(G.hash_29, undefined, t120260, uint32_t(3)); })))); })) / 7.5)); double t120264 = (1.7 + (0.35 * num(({ const Value t120262[] = {n3_54053, Value(e_54076)}; call(G.hash_29, undefined, t120262, uint32_t(2)); })))); f8527(t120263, t120264, listed({Value(58.0), Value(84.0), Value(50.0)}), X_54055, Y_54056, P14_54049); });
} }
(void)({ const Value t120265 = P14_54049; ({ const Value t120266[] = {listed({listed({Value((num(X_54055) - 0.18)), Value((num(Y_54056) - 1.05))}), listed({Value((num(X_54055) - 0.42)), Value((num(Y_54056) - 0.3))}), listed({Value((num(X_54055) - 0.3)), add(Y_54056, Value(0.12))}), listed({add(X_54055, Value(0.3)), add(Y_54056, Value(0.12))}), listed({add(X_54055, Value(0.42)), Value((num(Y_54056) - 0.3))}), listed({add(X_54055, Value(0.18)), Value((num(Y_54056) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near11_54057)}; invoke(t120265, NM(203), SITE(81511), t120266, uint32_t(3)); }); });
{ double e_54077 = 0.0;
for (; (e_54077 < 9.0); (e_54077 = (e_54077 + 1.0))) {
(void)({ double t120271 = ((-0.12) + ((1.24 * ({ double t120269 = e_54077; (t120269 + (0.5 * num(({ const Value t120268[] = {n3_54053, Value(e_54077), Value(4.0)}; call(G.hash_29, undefined, t120268, uint32_t(3)); })))); })) / 8.5)); double t120272 = (1.9 + (0.4 * num(({ const Value t120270[] = {n3_54053, Value(e_54077), Value(1.0)}; call(G.hash_29, undefined, t120270, uint32_t(3)); })))); f8527(t120271, t120272, listed({Value(78.0), Value(108.0), Value(62.0)}), X_54055, Y_54056, P14_54049); });
} }
return undefined;
}
// draw 54700
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54628 = c[0]; Value l_54629 = c[1]; Value T4_54630 = c[2]; 
Value q2_54631 = ({ const Value t121809 = l_54629; ({ const Value t121810[] = {Value(function(w8602, "", 1, {K2_54628}, 2))}; invoke(t121809, NM(4), SITE(82455), t121810, uint32_t(1)); }); });
if (truthy(lengthOf(q2_54631, SITE(82456)))) {
(void)({ const Value t121811[] = {K2_54628, q2_54631, T4_54630}; call(G.terrace2_1471, undefined, t121811, uint32_t(3)); });
}
return undefined;
}
// function 55615
Value w8704(const Call& c) { (void)c;     Value e_55057 = c[0]; 
return Value((less(get(e_55057, NM(301), SITE(83066)), Value(250.0), 1) && less(get(e_55057, NM(301), SITE(83067)), Value(300.0), 0)));
}
// function 55871
Value w8736(const Call& c) { Globals& G = *now_; (void)c;   const double t_55196 = num(c.fn->held_()[0]);  Value e_55199 = c[0]; 
double u_55200 = (t_55196 + ((num(e_55199) * G.TAU6_260) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_55200) * 0.75))), Value((1.5 - (std::sin(u_55200) * 0.75)))}), listed({Value((3.0 + (std::cos(u_55200) * 0.75))), Value((1.5 + (std::sin(u_55200) * 0.75)))})});
}
// applecrates 55878
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value K_55201 = c[0]; Value q2_55202 = c[1]; Value T4_55203 = c[2]; 
Value P14_55204 = f89(K_55201, T4_55203, undefined);
{ double e_55205 = 0.0;
for (; (e_55205 < 5.0); (e_55205 = (e_55205 + 1.0))) {
{ double u_55206 = 0.0;
for (; ({ double t123079 = u_55206; (t123079 < ((e_55205 < 2.0) ? 3.0 : ((e_55205 < 4.0) ? 2.0 : 1.0))); }); (u_55206 = (u_55206 + 1.0))) {
{
(void)({ const Value t123080 = P14_55204; ({ const Value t123081[] = {Value(((-3.0) + (e_55205 * 1.35))), Value((u_55206 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t123080, NM(204), SITE(83241), t123081, uint32_t(5)); }); });
(void)({ const Value t123082 = P14_55204; ({ const Value t123083[] = {Value(((-2.9) + (e_55205 * 1.35))), Value(((u_55206 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_55205) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t123082, NM(204), SITE(83242), t123083, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t123084[] = {K_55201}; call(G.out3_1533, undefined, t123084, uint32_t(1)); }))) {
{
(void)({ const Value t123085[] = {K_55201, q2_55202, Value((-4.4)), made(SHAPE(1454), {Value(1.0), TX(608), Value(2.0), TX(6110)})}; call(G.one3_1536, undefined, t123085, uint32_t(4)); });
(void)({ const Value t123086 = K_55201; ({ const Value t123087[] = {made(SHAPE(1455), {TX(1653), add(get(q2_55202, NM(81), SITE(83243)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(6599), Value(0.0)}), get(q2_55202, NM(74), SITE(83244)), Value(function(w8738, "", 1, {K_55201, q2_55202}, 2))}; invoke(t123086, NM(1442), SITE(83245), t123087, uint32_t(3)); }); });
}
}
return undefined;
}
// function 57564
Value w8872(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55856 = c.fn->held_()[0]; const Value i_55857 = c.fn->held_()[1];   
return ({ const Value t124809[] = {K_55856, i_55857, Value((-7.8)), Value((num(get(i_55857, NM(74), SITE(84234))) - 1.0)), Value((31.0 + Jmod(num(get(i_55857, NM(72), SITE(84235))), 60.0))), made(SHAPE(1165), {TX(847), TX(1833)})}; call(G.people2_1602, undefined, t124809, uint32_t(6)); });
}
// function 57927
Value w8923(const Call& c) { (void)c;   const Value K_56145 = c.fn->held_()[0]; const Value q2_56146 = c.fn->held_()[1]; const double go4_56151 = num(c.fn->held_()[2]); const double dir_56152 = num(c.fn->held_()[3]);   
return ({ const Value t125671 = K_56145; ({ const Value t125672[] = {TX(495), Value((num(add(get(q2_56146, NM(81), SITE(84861)), Value(go4_56151))) - 17.0)), get(q2_56146, NM(74), SITE(84862)), made(SHAPE(383), {Value(dir_56152), Value((go4_56151 / 0.3)), ({ Value t125673 = listed({TX(6713), TX(6714), TX(6715)}); element(t125673, Jmod(num(get(q2_56146, NM(78), SITE(84863))), 3.0)); }), Value((num(get(K_56145, NM(94), SITE(84864))) * 5.0))})}; invoke(t125671, NM(914), SITE(84865), t125672, uint32_t(4)); }); });
}
// jeffrey 58475
Value w8994(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126439[] = {Value(6.0), G.jeffrey_1638}; call(G.set4_1633, undefined, t126439, uint32_t(2)); });
}
// palmtree 58475
Value w8995(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126440[] = {Value(6.0), G.palmtree_1639}; call(G.set4_1633, undefined, t126440, uint32_t(2)); });
}
// species 59633
Value w9059(const Call& c) { (void)c;     Value r_56689 = c[0]; 
return (less(r_56689, Value(0.7), 0) ? listed({TX(1684), Value(0.3), Value(0.8)}) : listed({TX(95), Value(0.5), Value(1.6)}));
}
// species 60064
Value w9078(const Call& c) { (void)c;     Value r_56751 = c[0]; Value d_56752 = c[1]; Value H5_56753 = c[2]; 
return (less(H5_56753, Value(1990.0), 0) ? listed({TX(1684), Value(0.5), Value(1.4)}) : (less(r_56751, Value(0.34), 0) ? listed({TX(6978), Value(11.0), Value(24.0)}) : (less(r_56751, Value(0.62), 0) ? listed({TX(6952), Value(3.0), Value(6.4)}) : (less(r_56751, Value(0.8), 0) ? listed({TX(94), Value(2.4), Value(5.4)}) : (less(r_56751, Value(0.92), 0) ? listed({TX(1684), Value(0.4), Value(1.0)}) : listed({TX(95), Value(0.5), Value(1.6)}))))));
}
// skywheel 60588
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value K_57096 = c[0]; Value i_57097 = c[1]; Value T4_57098 = c[2]; 
double R3_57099 = 70.0; double h4_57100 = 84.0; Value P14_57101 = ({ const Value t127605[] = {K_57096, T4_57098, made(SHAPE(1145), {Value(Jmin(1.0, ((118.0 / num(get(T4_57098, NM(191), SITE(85984)))) / 160.0)))})}; call(G.kit3_1717, undefined, t127605, uint32_t(3)); }); Value c2_57102 = get(K_57096, NM(99), SITE(85985)); double w_57103 = (num(get(K_57096, NM(94), SITE(85986))) * 0.012); Value d_57104 = get(get(K_57096, NM(190), SITE(85987)), NM(179), SITE(85988));
(void)({ const Value t127606 = P14_57101; ({ const Value t127607[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_57100)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_57100)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_57100)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_57100)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_57101, NM(191), SITE(85989))))))}; invoke(t127606, NM(205), SITE(85990), t127607, uint32_t(3)); }); });
Value sp_57105 = Value(array());
{ double e_57106 = 0.0;
for (; (e_57106 < 28.0); (e_57106 = (e_57106 + 1.0))) {
{
double a2_57107 = (({ double t127609 = (e_57106 / 28.0); (t127609 * G.TAU6_260); }) + w_57103);
(void)({ const Value t127610 = sp_57105; ({ const Value t127611[] = {listed({listed({Value(0.0), Value(h4_57100)}), listed({Value((std::cos(a2_57107) * R3_57099)), Value((h4_57100 + (std::sin(a2_57107) * R3_57099)))})})}; invoke(t127610, NM(5), SITE(85991), t127611, uint32_t(1)); }); });
}
} }
(void)({ const Value t127612 = P14_57101; ({ const Value t127613[] = {sp_57105, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t127612, NM(205), SITE(85992), t127613, uint32_t(3)); }); });
for (Walk t127614(listed({Value(R3_57099), Value((R3_57099 - 3.0))})); t127614.next();) { Value r_57108 = t127614.now();
{
(void)({ const Value t127615 = c2_57102; invoke(t127615, NM(132), SITE(85993), nullptr, uint32_t(0)); });
(void)({ const Value t127616 = c2_57102; ({ const Value t127617[] = {({ const Value t127618 = P14_57101; ({ const Value t127619[] = {Value(0.0)}; invoke(t127618, NM(76), SITE(85994), t127619, uint32_t(1)); }); }), ({ const Value t127620 = P14_57101; ({ const Value t127621[] = {Value(h4_57100)}; invoke(t127620, NM(198), SITE(85995), t127621, uint32_t(1)); }); }), Value((num(r_57108) * num(get(P14_57101, NM(191), SITE(85996))))), Value(0.0), Value(G.TAU6_260)}; invoke(t127616, NM(146), SITE(85997), t127617, uint32_t(5)); }); });
(void)({ const Value t127624 = ({ const Value t127622 = P14_57101; ({ const Value t127623[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t127622, NM(199), SITE(85998), t127623, uint32_t(1)); }); }); set(c2_57102, NM(131), t127624, SITE(85999)); t127624; });
(void)({ const double t127625 = (equal(r_57108, Value(R3_57099)) ? 1.8 : 1.0); set(c2_57102, NM(135), Value(t127625), SITE(86000)); t127625; });
(void)({ const Value t127626 = c2_57102; invoke(t127626, NM(136), SITE(86001), nullptr, uint32_t(0)); });
}
}
if (less(d_57104, Value(0.02), 1)) {
{ double e_57109 = 0.0;
for (; (e_57109 < 28.0); (e_57109 = (e_57109 + 1.0))) {
{
(void)({ const Value t127628 = c2_57102; invoke(t127628, NM(132), SITE(86002), nullptr, uint32_t(0)); });
(void)({ const Value t127629 = c2_57102; ({ const Value t127630[] = {({ const Value t127631 = P14_57101; ({ const Value t127632[] = {Value(0.0)}; invoke(t127631, NM(76), SITE(86003), t127632, uint32_t(1)); }); }), ({ const Value t127633 = P14_57101; ({ const Value t127634[] = {Value(h4_57100)}; invoke(t127633, NM(198), SITE(86004), t127634, uint32_t(1)); }); }), Value((R3_57099 * num(get(P14_57101, NM(191), SITE(86005))))), Value(({ double t127635 = (e_57109 / 28.0); (t127635 * G.TAU6_260); })), Value(({ double t127636 = ((e_57109 + 1.05) / 28.0); (t127636 * G.TAU6_260); }))}; invoke(t127629, NM(146), SITE(86006), t127630, uint32_t(5)); }); });
Value q2_57110 = ({ const Value t127637[] = {K_57096, Value((double(i32((e_57109 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue_1652, undefined, t127637, uint32_t(3)); });
(void)({ const Value t127640 = ({ const Value t127638 = K_57096; ({ const Value t127639[] = {q2_57110, Value((0.3 * num(d_57104)))}; invoke(t127638, NM(188), SITE(86007), t127639, uint32_t(2)); }); }); set(c2_57102, NM(131), t127640, SITE(86008)); t127640; });
(void)({ const double t127641 = 6.0; set(c2_57102, NM(135), Value(t127641), SITE(86009)); t127641; });
(void)({ const Value t127642 = c2_57102; invoke(t127642, NM(136), SITE(86010), nullptr, uint32_t(0)); });
(void)({ const Value t127647 = ({ const Value t127643 = K_57096; ({ const Value t127644[] = {({ const Value t127645 = K_57096; ({ const Value t127646[] = {q2_57110, G.WHITE2_261, Value(0.25)}; invoke(t127645, NM(189), SITE(86011), t127646, uint32_t(3)); }); }), Value((0.9 * num(d_57104)))}; invoke(t127643, NM(188), SITE(86012), t127644, uint32_t(2)); }); }); set(c2_57102, NM(131), t127647, SITE(86013)); t127647; });
(void)({ const double t127648 = 2.0; set(c2_57102, NM(135), Value(t127648), SITE(86014)); t127648; });
(void)({ const Value t127649 = c2_57102; invoke(t127649, NM(136), SITE(86015), nullptr, uint32_t(0)); });
}
} }
}
{ double e_57111 = 0.0;
for (; (e_57111 < 28.0); (e_57111 = (e_57111 + 1.0))) {
{
double a2_57112 = (({ double t127651 = (e_57111 / 28.0); (t127651 * G.TAU6_260); }) + w_57103);
(void)({ const Value t127652 = P14_57101; ({ const Value t127653[] = {Value((std::cos(a2_57112) * (R3_57099 + 3.4))), Value((h4_57100 + (std::sin(a2_57112) * (R3_57099 + 3.4)))), Value(2.6), ({ const Value t127654 = K_57096; ({ const Value t127655[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_262, Value((0.5 * num(({ const Value t127656 = get(K_57096, NM(190), SITE(86016)); ({ const Value t127657[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t127656, NM(171), SITE(86017), t127657, uint32_t(4)); }); }))))}; invoke(t127654, NM(189), SITE(86018), t127655, uint32_t(3)); }); })}; invoke(t127652, NM(207), SITE(86019), t127653, uint32_t(4)); }); });
}
} }
(void)({ const Value t127658 = P14_57101; ({ const Value t127659[] = {Value(0.0), Value(h4_57100), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t127658, NM(207), SITE(86020), t127659, uint32_t(4)); }); });
(void)({ const Value t127660 = P14_57101; ({ const Value t127661[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t127660, NM(204), SITE(86021), t127661, uint32_t(5)); }); });
(void)({ const Value t127662 = P14_57101; ({ const Value t127663[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_57097, NM(72), SITE(86022)), made(SHAPE(405), {Value(1.0), Value(0.85)})}; invoke(t127662, NM(214), SITE(86023), t127663, uint32_t(10)); }); });
return undefined;
}
// minetown 61355
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value K_57534 = c[0]; Value i_57535 = c[1]; Value T4_57536 = c[2]; 
Value g_57537 = ({ const Value t128916 = K_57534; ({ const Value t128917[] = {Value(1.0), get(T4_57536, NM(191), SITE(86805))}; invoke(t128916, NM(349), SITE(86806), t128917, uint32_t(2)); }); }); Value P14_57538 = ({ const Value t128918[] = {K_57534, T4_57536, made(SHAPE(1150), {g_57537, Value((less(({ const Value t128919 = T4_57536; ({ const Value t128920[] = {Value(1.0)}; invoke(t128919, NM(97), SITE(86807), t128920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128918, uint32_t(3)); }); Value s2_57539 = get(i_57535, NM(72), SITE(86808));
(void)({ const Value t128921 = P14_57538; ({ const Value t128922[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t128923 = K_57534; ({ const Value t128924[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t128923, NM(245), SITE(86809), t128924, uint32_t(2)); }); })}; invoke(t128921, NM(203), SITE(86810), t128922, uint32_t(2)); }); });

{ double q2_57542 = 3.0;
for (; (q2_57542 >= 0.0); (q2_57542 = (q2_57542 - 1.0))) {
{ double e_57543 = 0.0;
for (; ({ double t128927 = e_57543; (t128927 < (8.0 - q2_57542)); }); (e_57543 = (e_57543 + 1.0))) {
{
double a2_57544 = ({ double t128930 = ({ double t128928 = ((-56.0) + (e_57543 * 14.0)); (t128928 + (q2_57542 * 7.0)); }); (t128930 + (5.0 * num(({ const Value t128929[] = {s2_57539, Value(e_57543), Value(q2_57542)}; call(G.hash_29, undefined, t128929, uint32_t(3)); })))); }); double b_57545 = ((({ double t128932 = ({ Value t128931 = f9203(a2_57544); Jmin(num(t128931), num(f9203((a2_57544 + 8.0)))); }); (t128932 * (q2_57542 + 0.2)); }) / 3.6) - 1.0); double w_57546 = (7.0 + (2.4 * num(({ const Value t128933[] = {s2_57539, Value(e_57543), Value((q2_57542 + 5.0))}; call(G.hash_29, undefined, t128933, uint32_t(3)); })))); Value c2_57547 = ({ Value t128935 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t128935, double(i32((num(({ const Value t128934[] = {s2_57539, Value(e_57543), Value((q2_57542 + 9.0))}; call(G.hash_29, undefined, t128934, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t128936 = P14_57538; ({ const Value t128937[] = {Value(a2_57544), Value((b_57545 - 2.0)), Value(w_57546), Value(5.6), Value(2.2), c2_57547, ({ Value t128939 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t128939, double(i32((num(({ const Value t128938[] = {s2_57539, Value(e_57543), Value((q2_57542 + 11.0))}; call(G.hash_29, undefined, t128938, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t128936, NM(213), SITE(86811), t128937, uint32_t(8)); }); });
(void)({ const Value t128940 = P14_57538; ({ const Value t128941[] = {Value((a2_57544 + 1.0)), Value((b_57545 + 0.8)), Value(2.0), Value(1.0), Value((w_57546 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t128942 = add(s2_57539, Value(e_57543)); add(t128942, Value((q2_57542 * 9.0))); })}; invoke(t128940, NM(214), SITE(86812), t128941, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t128943 = P14_57538; ({ const Value t128944[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t128943, NM(205), SITE(86813), t128944, uint32_t(3)); }); });
(void)({ const Value t128945 = P14_57538; ({ const Value t128946[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t128945, NM(204), SITE(86814), t128946, uint32_t(5)); }); });
(void)({ const Value t128947 = P14_57538; ({ const Value t128948[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t128947, NM(204), SITE(86815), t128948, uint32_t(5)); }); });
(void)({ const Value t128949 = P14_57538; ({ const Value t128950[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_57539, Value(object())}; invoke(t128949, NM(214), SITE(86816), t128950, uint32_t(10)); }); });
(void)({ const Value t128951 = P14_57538; ({ const Value t128952[] = {TX(7017), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t128951, NM(60), SITE(86817), t128952, uint32_t(5)); }); });
(void)({ const Value t128953 = P14_57538; ({ const Value t128954[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t128953, NM(204), SITE(86818), t128954, uint32_t(5)); }); });
(void)({ const Value t128955 = P14_57538; ({ const Value t128956[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t128955, NM(204), SITE(86819), t128956, uint32_t(5)); }); });
(void)({ const Value t128957 = P14_57538; ({ const Value t128958[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t128957, NM(203), SITE(86820), t128958, uint32_t(2)); }); });
return undefined;
}
// weatherballoon 62519
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value K_58284 = c[0]; Value q2_58285 = c[1]; Value T4_58286 = c[2]; 
Value P14_58287 = f89(K_58284, T4_58286, undefined); double u_58288 = Jmod((num(get(K_58284, NM(94), SITE(87973))) * 0.03), 1.0); double b_58289 = (3.0 + (60.0 * Jpow(num(({ const Value t130791[] = {Value(u_58288), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t130791, uint32_t(3)); })), 1.4))); double a2_58290 = (16.0 * num(({ const Value t130792[] = {Value(u_58288), Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t130792, uint32_t(3)); }))); double r_58291 = 1.1;
if ((u_58288 < 0.97)) {
{
(void)({ const Value t130793 = P14_58287; ({ const Value t130794[] = {Value(a2_58290), Value((b_58289 + r_58291)), Value(r_58291), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t130793, NM(207), SITE(87974), t130794, uint32_t(4)); }); });
(void)({ const Value t130795 = P14_58287; ({ const Value t130796[] = {listed({listed({listed({Value(a2_58290), Value(b_58289)}), listed({Value((a2_58290 - 0.2)), Value((b_58289 - 2.2))})})}), get(P14_58287, NM(196), SITE(87975)), Value(0.7)}; invoke(t130795, NM(205), SITE(87976), t130796, uint32_t(3)); }); });
(void)({ const Value t130797 = P14_58287; ({ const Value t130798[] = {Value((a2_58290 - 0.4)), Value((b_58289 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t130797, NM(204), SITE(87977), t130798, uint32_t(5)); }); });
}
}
(void)({ const Value t130799[] = {K_58284, q2_58285, Value((-5.0)), TX(1267), Value(5.4), TX(6999)}; call(G.lying_1748, undefined, t130799, uint32_t(6)); });
(void)({ const Value t130800[] = {K_58284, q2_58285, Value((-1.4)), made(SHAPE(1163), {Value(1.0), ((u_58288 < 0.25) ? TX(940) : TX(48))})}; call(G.one4_1743, undefined, t130800, uint32_t(4)); });
(void)({ const Value t130801[] = {K_58284, q2_58285, Value(1.4), made(SHAPE(1163), {Value((-1.0)), TX(46)}), Value(1.0)}; call(G.one4_1743, undefined, t130801, uint32_t(5)); });
return undefined;
}
// dep 63231
double f9415(double e_58764) { 
return (1.0 - (1.0 / (1.0 + (e_58764 * 0.62))));
}
// function 64419
Value w9508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59261 = c[0]; 
return ({ const Value t132970[] = {add(s2_59261, Value(20.0)), made(SHAPE(1562), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_1801, undefined, t132970, uint32_t(2)); });
}
// q2 66078
Value f9730(double a2_60360, double h4_60361, double x_60354, double d_60356, double k_60358, double b_60355) { 
return listed({Value((x_60354 + ((a2_60360 * d_60356) * k_60358))), Value((b_60355 + (h4_60361 * k_60358)))});
}
// function 66481
Value w9739(const Call& c) { (void)c;     Value a2_60388 = c[0]; 
return listed({listed({a2_60388, Value(0.0)}), listed({a2_60388, Value(2.8)})});
}
// function 66604
Value w9763(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60474 = c.fn->held_()[0];  Value X_60483 = c[0]; Value z_60484 = c[1]; Value o_60485 = c[2]; 
return ({ const Value t136343[] = {K_60474, null, Value(function(w9764, "", 1, {X_60483, z_60484, o_60485}, 2))}; call(G.alive_1366, undefined, t136343, uint32_t(3)); });
}
// function 66605
Value w9766(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60474 = c.fn->held_()[0];  Value n3_60487 = c[0]; Value X_60488 = c[1]; Value z_60489 = c[2]; Value o_60490 = c[3]; 
return ({ const Value t136346[] = {K_60474, null, Value(function(w9767, "", 1, {X_60488, z_60489, n3_60487, o_60490}, 2))}; call(G.alive_1366, undefined, t136346, uint32_t(3)); });
}
// function 66605
Value w9768(const Call& c) { (void)c;   const Value K2_60491 = c.fn->held_()[0]; const Value n3_60487 = c.fn->held_()[1]; const Value X_60488 = c.fn->held_()[2]; const Value z_60489 = c.fn->held_()[3]; const Value o_60490 = c.fn->held_()[4];   
return ({ const Value t136347 = K2_60491; ({ const Value t136348[] = {n3_60487, X_60488, z_60489, o_60490}; invoke(t136347, NM(914), SITE(91424), t136348, uint32_t(4)); }); });
}
// function 66739
Value w9779(const Call& c) { (void)c;   const Value S37_60521 = c.fn->held_()[0];  Value x_60523 = c[0]; Value e_60524 = c[1]; 
if (less(({ const Value t136428 = S37_60521; ({ const Value t136429[] = {add(Value(80.0), e_60524)}; invoke(t136428, NM(97), SITE(91460), t136429, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_60525 = (less(({ const Value t136430 = S37_60521; ({ const Value t136431[] = {add(Value(84.0), e_60524)}; invoke(t136430, NM(97), SITE(91461), t136431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_60526 = ({ const Value t136432 = S37_60521; ({ const Value t136433[] = {add(Value(88.0), e_60524)}; invoke(t136432, NM(97), SITE(91462), t136433, uint32_t(1)); }); });
if (less(w_60526, Value(0.5), 0)) {
(void)({ Value t136435 = get(S37_60521, NM(956), SITE(91463)); Value t136436 = add(get(S37_60521, NM(76), SITE(91464)), x_60523); double t136437 = ({ double t136434 = (num(get(S37_60521, NM(74), SITE(91465))) - 1.0); (t136434 - (0.3 * num(e_60524))); }); Value t136438 = add(Value((num(get(S37_60521, NM(78), SITE(91466))) * 5.0)), e_60524); f2462(t136435, t136436, Value(t136437), t136438, made(SHAPE(2), {TX(48), Value(d_60525)})); });
} else {
(void)({ const Value t136439 = S37_60521; ({ const Value t136440[] = {x_60523, made(SHAPE(1614), {Value((1.0 + (0.3 * num(e_60524)))), Value(d_60525), Value((less(w_60526, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_60526, Value(0.8), 1) ? TX(46) : TX(48))}), add(Value(9.0), e_60524)}; invoke(t136439, NM(96), SITE(91467), t136440, uint32_t(3)); }); });
}
return undefined;
}
// dogs 69084
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value K_61649 = c[0]; Value q2_61650 = c[1]; Value T4_61651 = c[2]; 
const Value t139647 = T4_61651; needObject(t139647); Value r_61652 = get(t139647, NM(97), SITE(93435)); Value m3_61653 = get(t139647, NM(191), SITE(93436)); double n3_61654 = (1.0 + double(i32((num(({ const Value t139648[] = {Value(1.0)}; call(r_61652, undefined, t139648, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_61655 = ({ const Value t139649[] = {K_61649, get(T4_61651, NM(0), SITE(93437)), get(T4_61651, NM(33), SITE(93438)), m3_61653, get(T4_61651, NM(196), SITE(93439))}; call(G.pen4_1916, undefined, t139649, uint32_t(5)); }); Value f3_61656 = get(T4_61651, NM(134), SITE(93440));
{ double j_61657 = 0.0;
for (; (j_61657 < n3_61654); (j_61657 = (j_61657 + 1.0))) {
{
double u_61658 = Jmod(double(i32(({ double t139652 = (num(({ const Value t139651[] = {Value(8.0)}; call(r_61652, undefined, t139651, uint32_t(1)); })) * 3.0); (t139652 + j_61657); })) | i32(0.0)), 3.0); Value c0_61659 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_61658);
if (less(({ const Value t139653[] = {Value((3.0 + j_61657))}; call(r_61652, undefined, t139653, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_61660 = (j_61657 * 1.6);
(void)({ const Value t139654 = P14_61655; ({ const Value t139655[] = {listed({listed({Value((a2_61660 - 0.5)), Value(0.02)}), listed({Value((a2_61660 - 0.5)), Value(0.34), Value((a2_61660 - 0.1)), Value(0.34)}), listed({Value((a2_61660 + 0.3)), Value(0.32), Value((a2_61660 + 0.38)), Value(0.02)})}), ({ const Value t139656[] = {c0_61659}; call(f3_61656, undefined, t139656, uint32_t(1)); })}; invoke(t139654, NM(456), SITE(93441), t139655, uint32_t(2)); }); });
(void)({ const Value t139657 = P14_61655; ({ const Value t139658[] = {listed({listed({Value((a2_61660 + 0.3)), Value(0.04)}), listed({Value((a2_61660 + 0.4)), Value(0.26), Value((a2_61660 + 0.6)), Value(0.16)}), listed({Value((a2_61660 + 0.74)), Value(0.06)}), listed({Value((a2_61660 + 0.6)), Value(0.0)})}), ({ const Value t139659[] = {c0_61659}; call(f3_61656, undefined, t139659, uint32_t(1)); })}; invoke(t139657, NM(456), SITE(93442), t139658, uint32_t(2)); }); });
(void)({ const Value t139660 = P14_61655; ({ const Value t139661[] = {listed({listed({listed({Value((a2_61660 - 0.48)), Value(0.06)}), listed({Value((a2_61660 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t139662 = (num(get(K_61649, NM(94), SITE(93443))) * 2.0); (t139662 + j_61657); })))))})})}), ({ const Value t139663[] = {c0_61659}; call(f3_61656, undefined, t139663, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_61653))))}; invoke(t139660, NM(205), SITE(93444), t139661, uint32_t(3)); }); });
}
} else {
{
double w_61661 = ({ double t139665 = (num(get(K_61649, NM(94), SITE(93445))) * 0.2); (t139665 + (num(({ const Value t139664[] = {Value(5.0)}; call(r_61652, undefined, t139664, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t139666 = K_61649; ({ const Value t139667[] = {TX(495), ({ Value t139668 = add(get(q2_61650, NM(81), SITE(93446)), Value((std::sin(w_61661) * 3.0))); add(t139668, Value((j_61657 * 1.4))); }), get(q2_61650, NM(74), SITE(93447)), made(SHAPE(383), {Value(((std::cos(w_61661) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_61649, NM(94), SITE(93448))) * 5.0)), element(listed({TX(7285), TX(7286), TX(7287)}), u_61658), Value((num(get(K_61649, NM(94), SITE(93449))) * 5.0))})}; invoke(t139666, NM(914), SITE(93450), t139667, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// fan 69876
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62047 = c[0]; Value x_62048 = c[1]; Value y_62049 = c[2]; Value r_62050 = c[3]; Value t140735 = c[4]; if (t140735.undef()) t140735 = Value(15.0); Value n3_62051 = t140735; 
Value l_62052 = Value(array());
{ double i_62053 = 0.0;
for (; ({ double t140737 = i_62053; (t140737 < (num(n3_62051) * 2.0)); }); (i_62053 = (i_62053 + 1.0))) {
{
double a2_62054 = ({ double t140739 = ({ double t140738 = i_62053; (t140738 / (num(n3_62051) * 2.0)); }); (t140739 * G.TAU37_1981); }); double q2_62055 = (truthy(double(i32(i_62053) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t140740[] = {s2_62047, Value(i_62053)}; call(G.hash_29, undefined, t140740, uint32_t(2)); })))));
(void)({ const Value t140741 = l_62052; ({ const Value t140742[] = {listed({add(x_62048, Value(((std::cos(a2_62054) * num(r_62050)) * q2_62055))), add(y_62049, Value((((std::sin(a2_62054) * num(r_62050)) * q2_62055) * 0.92)))})}; invoke(t140741, NM(5), SITE(94253), t140742, uint32_t(1)); }); });
}
} }
return l_62052;
}
// fish 74445
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63975 = c[0]; 
const Value t145959 = S37_63975; needObject(t145959); Value P14_63976 = get(t145959, NM(601), SITE(97291)); Value mat5_63977 = get(t145959, NM(197), SITE(97292)); Value K_63978 = get(t145959, NM(956), SITE(97293));
if (less(({ const Value t145960 = S37_63975; ({ const Value t145961[] = {Value(1.0)}; invoke(t145960, NM(97), SITE(97294), t145961, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t145962[] = {S37_63975, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5546, undefined, t145962, uint32_t(5)); });
}
(void)({ const Value t145963 = S37_63975; ({ const Value t145964[] = {Value(function(w10335, "", 0, {P14_63976, mat5_63977, S37_63975, K_63978}, 2))}; invoke(t145963, NM(1003), SITE(97295), t145964, uint32_t(1)); }); });
(void)({ const Value t145965[] = {S37_63975, Value(0.1)}; call(G.seller2_2092, undefined, t145965, uint32_t(2)); });
(void)({ const Value t145966[] = {S37_63975, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2093, undefined, t145966, uint32_t(2)); });
(void)({ const Value t145967 = S37_63975; ({ const Value t145968[] = {Value(0.0), Value(1.85)}; invoke(t145967, NM(1509), SITE(97296), t145968, uint32_t(2)); }); });
return undefined;
}
// function 74763
Value w10382(const Call& c) { (void)c;     Value __64145 = c[0]; Value e_64146 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_64146) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_64146) * 2.0))), Value(2.2)})});
}
// sawgrass 75873
Value w10459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64438 = c[0]; 
Value m3_64439 = Value(array());
{ double i_64440 = 0.0;
for (; (i_64440 < 12.0); (i_64440 = (i_64440 + 1.0))) {
{
double a2_64441 = ({ double t146930 = ((-0.5) + (i_64440 / 11.0)); (t146930 + (0.12 * (num(({ const Value t146929[] = {s2_64438, Value(i_64440)}; call(G.hash_29, undefined, t146929, uint32_t(2)); })) - 0.5))); }); double L2_64442 = (0.66 + (0.34 * num(({ const Value t146931[] = {s2_64438, Value(i_64440), Value(2.0)}; call(G.hash_29, undefined, t146931, uint32_t(3)); })))); double x_64443 = (std::sin(a2_64441) * L2_64442); double y_64444 = (std::cos(a2_64441) * L2_64442);
(void)({ const Value t146932 = m3_64439; ({ const Value t146933[] = {listed({listed({Value(((a2_64441 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_64443 * 0.5) - 0.008)), Value((y_64444 * 0.62))}), listed({Value((x_64443 * 1.05)), Value(y_64444)}), listed({Value(((x_64443 * 0.5) + 0.012)), Value((y_64444 * 0.6))}), listed({Value(((a2_64441 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t146932, NM(5), SITE(97836), t146933, uint32_t(1)); }); });
}
} }
return ({ const Value t146934[] = {m3_64439}; call(G.many3_1926, undefined, t146934, uint32_t(1)); });
}
// seagrape 75894
Value w10469(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146965[] = {Value(5.0), ({ const Value t146966[] = {G.seagrape_2167}; call(G.mid3_1941, undefined, t146966, uint32_t(1)); })}; call(G.set6_1924, undefined, t146965, uint32_t(2)); });
}
// function 76567
Value w10504(const Call& c) { (void)c;     Value a2_64720 = c[0]; Value b_64721 = c[1]; 
return Value(({ Value t147694 = element(b_64721, 3.0); (num(t147694) - num(element(a2_64720, 3.0))); }));
}
// bigorange 76832
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value K_64896 = c[0]; Value i_64897 = c[1]; Value T4_64898 = c[2]; 
Value P14_64899 = ({ const Value t148380[] = {K_64896, i_64897, T4_64898}; call(G.begin_2153, undefined, t148380, uint32_t(3)); }); Value mat5_64900 = ({ const Value t148381[] = {K_64896}; call(G.near6_1913, undefined, t148381, uint32_t(1)); }); const Value t148382 = K_64896; needObject(t148382); Value c2_64901 = get(t148382, NM(99), SITE(98679)); Value L2_64902 = get(t148382, NM(190), SITE(98680)); Value q2_64903 = ({ const Value t148383[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_64900, undefined, t148383, uint32_t(1)); });
(void)({ const Value t148384 = P14_64899; ({ const Value t148385[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t148386[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_64900, undefined, t148386, uint32_t(1)); })}; invoke(t148384, NM(204), SITE(98681), t148385, uint32_t(5)); }); });
(void)({ const Value t148387 = P14_64899; ({ const Value t148388[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t148389[] = {listed({Value(92.0), Value(134.0), Value(80.0)})}; call(mat5_64900, undefined, t148389, uint32_t(1)); })}; invoke(t148387, NM(203), SITE(98682), t148388, uint32_t(2)); }); });
(void)({ const Value t148390 = P14_64899; ({ const Value t148391[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t148392 = K_64896; ({ const Value t148393[] = {({ const Value t148394 = K_64896; ({ const Value t148395[] = {({ const Value t148396 = L2_64902; ({ const Value t148397[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t148396, NM(229), SITE(98683), t148397, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_64902, NM(179), SITE(98684)))))}; invoke(t148394, NM(189), SITE(98685), t148395, uint32_t(3)); }); })}; invoke(t148392, NM(188), SITE(98686), t148393, uint32_t(1)); }); })}; invoke(t148390, NM(204), SITE(98687), t148391, uint32_t(5)); }); });
{ double e_64904 = 0.0;
for (; (e_64904 < 9.0); (e_64904 = (e_64904 + 1.0))) {
{ double v_64905 = 0.0;
for (; (v_64905 < 2.0); (v_64905 = (v_64905 + 1.0))) {
(void)({ const Value t148400 = P14_64899; ({ const Value t148401[] = {Value(((-15.4) + (e_64904 * 1.3))), Value((1.15 + (v_64905 * 0.5))), Value(0.24), ({ const Value t148402[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_64900, undefined, t148402, uint32_t(1)); }), Value(false)}; invoke(t148400, NM(207), SITE(98688), t148401, uint32_t(5)); }); });
} }
} }
(void)({ const Value t148403 = P14_64899; ({ const Value t148404[] = {TX(7487), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t148405 = K_64896; ({ const Value t148406[] = {G.WHITE15_2142, Value(0.96)}; invoke(t148405, NM(188), SITE(98689), t148406, uint32_t(2)); }); })}; invoke(t148403, NM(60), SITE(98690), t148404, uint32_t(5)); }); });
(void)({ const Value t148407 = c2_64901; invoke(t148407, NM(132), SITE(98691), nullptr, uint32_t(0)); });
(void)({ const Value t148408 = c2_64901; ({ const Value t148409[] = {({ const Value t148410 = P14_64899; ({ const Value t148411[] = {Value(5.0)}; invoke(t148410, NM(76), SITE(98692), t148411, uint32_t(1)); }); }), ({ const Value t148412 = P14_64899; ({ const Value t148413[] = {Value(5.6)}; invoke(t148412, NM(198), SITE(98693), t148413, uint32_t(1)); }); }), Value((6.2 * num(get(P14_64899, NM(191), SITE(98694))))), Value(0.0), Value(G.TAU39_2141)}; invoke(t148408, NM(146), SITE(98695), t148409, uint32_t(5)); }); });
(void)({ const Value t148414 = c2_64901; invoke(t148414, NM(54), SITE(98696), nullptr, uint32_t(0)); });
(void)({ const Value t148415 = c2_64901; invoke(t148415, NM(254), SITE(98697), nullptr, uint32_t(0)); });
(void)({ const Value t148416 = q2_64903; set(c2_64901, NM(49), t148416, SITE(98698)); t148416; });
(void)({ const Value t148417 = c2_64901; invoke(t148417, NM(134), SITE(98699), nullptr, uint32_t(0)); });
(void)({ const Value t148418 = P14_64899; ({ const Value t148419[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t148420 = K_64896; ({ const Value t148421[] = {({ const Value t148422 = K_64896; ({ const Value t148423[] = {({ const Value t148424 = L2_64902; ({ const Value t148425[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t148424, NM(229), SITE(98700), t148425, uint32_t(1)); }); }), get(L2_64902, NM(62), SITE(98701)), Value(0.05)}; invoke(t148422, NM(189), SITE(98702), t148423, uint32_t(3)); }); }), Value(0.55)}; invoke(t148420, NM(188), SITE(98703), t148421, uint32_t(2)); }); })}; invoke(t148418, NM(207), SITE(98704), t148419, uint32_t(4)); }); });
(void)({ const Value t148426 = P14_64899; ({ const Value t148427[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t148428[] = {listed({Value(120.0), Value(130.0), Value(80.0)})}; call(mat5_64900, undefined, t148428, uint32_t(1)); })}; invoke(t148426, NM(204), SITE(98705), t148427, uint32_t(5)); }); });
(void)({ const Value t148429 = c2_64901; invoke(t148429, NM(61), SITE(98706), nullptr, uint32_t(0)); });
(void)({ const Value t148430 = c2_64901; invoke(t148430, NM(132), SITE(98707), nullptr, uint32_t(0)); });
(void)({ const Value t148431 = c2_64901; ({ const Value t148432[] = {({ const Value t148433 = P14_64899; ({ const Value t148434[] = {Value(5.0)}; invoke(t148433, NM(76), SITE(98708), t148434, uint32_t(1)); }); }), ({ const Value t148435 = P14_64899; ({ const Value t148436[] = {Value(5.6)}; invoke(t148435, NM(198), SITE(98709), t148436, uint32_t(1)); }); }), Value((6.2 * num(get(P14_64899, NM(191), SITE(98710))))), Value(0.92), Value(((G.TAU39_2141 / 2.0) - 0.92)), Value(true)}; invoke(t148431, NM(146), SITE(98711), t148432, uint32_t(6)); }); });
(void)({ const Value t148437 = c2_64901; invoke(t148437, NM(136), SITE(98712), nullptr, uint32_t(0)); });
if (less(get(P14_64899, NM(191), SITE(98713)), Value(3.0), 1)) {
{ double e_64906 = 0.0;
for (; (e_64906 < 26.0); (e_64906 = (e_64906 + 1.0))) {
(void)({ const Value t148439 = P14_64899; ({ const Value t148440[] = {Value((5.0 + ({ double t148442 = (5.4 * std::sqrt(num(({ const Value t148441[] = {Value(e_64906), Value(1.0)}; call(G.hash_29, undefined, t148441, uint32_t(2)); })))); (t148442 * std::cos((e_64906 * 2.4))); }))), Value((6.0 + ({ double t148444 = (5.0 * std::sqrt(num(({ const Value t148443[] = {Value(e_64906), Value(1.0)}; call(G.hash_29, undefined, t148443, uint32_t(2)); })))); (t148444 * std::sin((e_64906 * 2.4))); }))), Value(0.09), ({ const Value t148445[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_64900, undefined, t148445, uint32_t(1)); }), Value(false)}; invoke(t148439, NM(207), SITE(98714), t148440, uint32_t(5)); }); });
} }
}
(void)({ const Value t148446 = P14_64899; ({ const Value t148447[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t148448[] = {listed({Value(92.0), Value(134.0), Value(70.0)})}; call(mat5_64900, undefined, t148448, uint32_t(1)); })}; invoke(t148446, NM(203), SITE(98715), t148447, uint32_t(2)); }); });
(void)({ const Value t148449 = P14_64899; ({ const Value t148450[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t148451 = K_64896; ({ const Value t148452[] = {({ const Value t148453 = K_64896; ({ const Value t148454[] = {({ const Value t148455 = L2_64902; ({ const Value t148456[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t148455, NM(229), SITE(98716), t148456, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L2_64902, NM(179), SITE(98717)))))}; invoke(t148453, NM(189), SITE(98718), t148454, uint32_t(3)); }); })}; invoke(t148451, NM(188), SITE(98719), t148452, uint32_t(1)); }); })}; invoke(t148449, NM(204), SITE(98720), t148450, uint32_t(5)); }); });
(void)({ const Value t148457 = P14_64899; ({ const Value t148458[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t148459[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_64900, undefined, t148459, uint32_t(1)); })}; invoke(t148457, NM(204), SITE(98721), t148458, uint32_t(5)); }); });
(void)({ const Value t148460 = K_64896; ({ const Value t148461[] = {add(get(i_64897, NM(81), SITE(98722)), Value(4.4)), add(get(i_64897, NM(74), SITE(98723)), Value(0.4)), ({ Obj* t148462 = object(2); copyInto(t148462, ({ const Value t148463 = K_64896; ({ const Value t148464[] = {get(i_64897, NM(72), SITE(98724))}; invoke(t148463, NM(323), SITE(98725), t148464, uint32_t(1)); }); })); t148462->put(NM(85), Value((-1.0))); Value{t148462}; })}; invoke(t148460, NM(96), SITE(98726), t148461, uint32_t(3)); }); });
(void)({ const Value t148465 = K_64896; ({ const Value t148466[] = {add(get(i_64897, NM(81), SITE(98727)), Value(0.6)), Value((num(get(i_64897, NM(74), SITE(98728))) - 1.8)), ({ Obj* t148467 = object(3); copyInto(t148467, ({ const Value t148468 = K_64896; ({ const Value t148469[] = {add(get(i_64897, NM(72), SITE(98729)), Value(3.0))}; invoke(t148468, NM(323), SITE(98730), t148469, uint32_t(1)); }); })); t148467->put(NM(85), Value(1.0)); t148467->put(NM(10), TX(606)); Value{t148467}; })}; invoke(t148465, NM(96), SITE(98731), t148466, uint32_t(3)); }); });
(void)({ const Value t148470 = P14_64899; ({ const Value t148471[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t148472[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_64900, undefined, t148472, uint32_t(1)); })}; invoke(t148470, NM(204), SITE(98732), t148471, uint32_t(5)); }); });
(void)({ const Value t148473 = P14_64899; ({ const Value t148474[] = {TX(7488), Value(5.0), Value(5.25), Value(1.02), ({ const Value t148475 = K_64896; ({ const Value t148476[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t148475, NM(188), SITE(98733), t148476, uint32_t(1)); }); })}; invoke(t148473, NM(60), SITE(98734), t148474, uint32_t(5)); }); });
(void)({ const Value t148477[] = {K_64896, P14_64899, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_1911, NM(25), SITE(98735)), Value(1.3)}; call(G.tube4_1918, undefined, t148477, uint32_t(5)); });
(void)({ const Value t148478[] = {K_64896, i_64897, Value((num(get(i_64897, NM(74), SITE(98736))) - 5.0)), listed({listed({Value((-13.0)), TX(1915), ({ Value t148479 = G.COATS4_2158; element(t148479, Jmod(num(get(i_64897, NM(72), SITE(98737))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(1913), ({ Value t148480 = G.COATS4_2158; element(t148480, Jmod(double(i32(num(get(i_64897, NM(72), SITE(98738)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148478, uint32_t(4)); });
(void)({ const Value t148481[] = {K_64896, P14_64899, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148481, uint32_t(4)); });
return undefined;
}
// spongeboats 79506
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value K_66319 = c[0]; Value i_66320 = c[1]; Value T4_66321 = c[2]; 
Value F6_66322 = ({ const Value t152621[] = {K_66319, i_66320, T4_66321}; call(G.float_2155, undefined, t152621, uint32_t(3)); }); Value P14_66323 = ({ const Value t152622[] = {K_66319, ({ const Value t152623 = F6_66322; ({ const Value t152624[] = {Value(0.0)}; invoke(t152623, NM(76), SITE(101205), t152624, uint32_t(1)); }); }), ({ const Value t152625 = F6_66322; ({ const Value t152626[] = {Value(1.0)}; invoke(t152625, NM(198), SITE(101206), t152626, uint32_t(1)); }); }), get(F6_66322, NM(191), SITE(101207)), get(T4_66321, NM(195), SITE(101208))}; call(G.pen4_1916, undefined, t152622, uint32_t(5)); }); const Value t152627 = T4_66321; needObject(t152627); Value mat5_66324 = get(t152627, NM(197), SITE(101209)); Value r_66325 = get(t152627, NM(97), SITE(101210));
(void)({ const Value t152628 = P14_66323; ({ const Value t152629[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t152630[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_66324, undefined, t152630, uint32_t(1)); })}; invoke(t152628, NM(204), SITE(101211), t152629, uint32_t(5)); }); });
(void)({ const Value t152631 = P14_66323; ({ const Value t152632[] = {({ const Value t152633[] = {P14_66323, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2257, undefined, t152633, uint32_t(6)); }), ({ const Value t152634[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66324, undefined, t152634, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_66323, NM(191), SITE(101212))))))}; invoke(t152631, NM(205), SITE(101213), t152632, uint32_t(3)); }); });
{ double e_66326 = 0.0;
for (; (e_66326 < 3.0); (e_66326 = (e_66326 + 1.0))) {
{
Value z_66327 = add(get(i_66320, NM(74), SITE(101214)), Value(5.0)); double X_66328 = ({ double t152636 = (num(get(i_66320, NM(81), SITE(101215))) - 17.0); (t152636 + (e_66326 * 16.5)); }); Value Q_66329 = ({ const Value t152637[] = {K_66319, ({ const Value t152638 = K_66319; ({ const Value t152639[] = {Value(X_66328), z_66327}; invoke(t152638, NM(260), SITE(101216), t152639, uint32_t(2)); }); }), ({ const Value t152640 = K_66319; ({ const Value t152641[] = {Value((0.07 * std::sin(({ double t152642 = (num(get(K_66319, NM(94), SITE(101217))) * 0.9); (t152642 + e_66326); })))), z_66327}; invoke(t152640, NM(261), SITE(101218), t152641, uint32_t(2)); }); }), Value(({ Value t152643 = get(K_66319, NM(154), SITE(101219)); (num(t152643) / num(add(z_66327, get(K_66319, NM(249), SITE(101220))))); })), get(T4_66321, NM(195), SITE(101221)), Value((truthy(double(i32(e_66326) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t152637, uint32_t(6)); }); Value blue2_66330 = ({ const Value t152644[] = {({ Value t152646 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t152646, Jmod(num(({ double t152645 = e_66326; add(Value(t152645), get(i_66320, NM(72), SITE(101222))); })), 3.0)); })}; call(mat5_66324, undefined, t152644, uint32_t(1)); });
(void)({ const Value t152647 = Q_66329; ({ const Value t152648[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t152649[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_66324, undefined, t152649, uint32_t(1)); })}; invoke(t152647, NM(456), SITE(101223), t152648, uint32_t(2)); }); });
(void)({ const Value t152650 = Q_66329; ({ const Value t152651[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_66330, Value(false)}; invoke(t152650, NM(456), SITE(101224), t152651, uint32_t(3)); }); });
(void)({ const Value t152652 = Q_66329; ({ const Value t152653[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t152654[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_66324, undefined, t152654, uint32_t(1)); })}; invoke(t152652, NM(204), SITE(101225), t152653, uint32_t(5)); }); });
(void)({ const Value t152655 = Q_66329; ({ const Value t152656[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_66330}; invoke(t152655, NM(204), SITE(101226), t152656, uint32_t(5)); }); });
(void)({ const Value t152657 = Q_66329; ({ const Value t152658[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t152659[] = {K_66319, Value(0.3)}; call(G.glass_2225, undefined, t152659, uint32_t(2)); })}; invoke(t152657, NM(204), SITE(101227), t152658, uint32_t(5)); }); });
(void)({ const Value t152660 = Q_66329; ({ const Value t152661[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t152662[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_66324, undefined, t152662, uint32_t(1)); }), Value(1.7)}; invoke(t152660, NM(205), SITE(101228), t152661, uint32_t(3)); }); });
(void)({ const Value t152663 = Q_66329; ({ const Value t152664[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t152665[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66324, undefined, t152665, uint32_t(1)); }), Value(0.9)}; invoke(t152663, NM(205), SITE(101229), t152664, uint32_t(3)); }); });
{ double k_66331 = 0.0;
for (; (k_66331 < 9.0); (k_66331 = (k_66331 + 1.0))) {
(void)({ const Value t152667 = Q_66329; ({ const Value t152668[] = {({ const Value t152669[] = {Value(double(i32(num(({ Value t152670 = get(i_66320, NM(72), SITE(101230)); add(t152670, Value(k_66331)); }))) & i32(1023.0))), Value(((-4.2) + (k_66331 * 0.66))), Value((5.3 + (k_66331 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t152669, uint32_t(7)); }), ({ const Value t152671[] = {(truthy(double(i32(k_66331) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_66324, undefined, t152671, uint32_t(1)); }), Value(false)}; invoke(t152667, NM(203), SITE(101231), t152668, uint32_t(3)); }); });
} }
}
} }
{ double e_66332 = 0.0;
for (; (e_66332 < 10.0); (e_66332 = (e_66332 + 1.0))) {
(void)({ const Value t152673 = P14_66323; ({ const Value t152674[] = {({ const Value t152675[] = {Value(e_66332), Value((18.0 + (Jmod(e_66332, 4.0) * 1.0))), Value((1.4 + (double(i32(e_66332) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t152675, uint32_t(7)); }), ({ const Value t152676[] = {(truthy(double(i32(e_66332) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_66324, undefined, t152676, uint32_t(1)); })}; invoke(t152673, NM(203), SITE(101232), t152674, uint32_t(2)); }); });
} }
if (truthy(({ const Value t152677[] = {K_66319}; call(G.day13_2222, undefined, t152677, uint32_t(1)); }))) {
{
(void)({ const Value t152678[] = {K_66319, P14_66323, Value(16.0), Value(1.1), ({ const Value t152679[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_66324, undefined, t152679, uint32_t(1)); }), ({ const Value t152680[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_66324, undefined, t152680, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152678, uint32_t(7)); });
(void)({ const Value t152681[] = {K_66319, P14_66323, Value((-22.0)), Value(1.1), ({ const Value t152682[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_66324, undefined, t152682, uint32_t(1)); }), ({ const Value t152683[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66324, undefined, t152683, uint32_t(1)); }), Value(1.0)}; call(G.body_2227, undefined, t152681, uint32_t(7)); });
}
}
(void)({ const Value t152684[] = {K_66319, P14_66323, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152684, uint32_t(6)); });
return undefined;
}
// function 81858
Value w10939(const Call& c) { (void)c;     Value i_67184 = c[0]; 
return Value(equal(get(i_67184, NM(9), SITE(102530)), TX(97)));
}
// drum 82201
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67392 = c[0]; Value w_67393 = c[1]; Value h4_67394 = c[2]; Value sd_67395 = c[3]; 
Value st4_67397 = ({ Value t155246 = G.METAL2_2365; element(t155246, Jmod(num(sd_67395), 3.0)); });
(void)({ const Value t155247 = B8_67392; ({ const Value t155248[] = {listed({listed({Value(((-num(w_67393)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_67393)) / 2.0)), Value((num(h4_67394) - 6.0))}), listed({Value(((-num(w_67393)) * 0.4)), h4_67394, Value(0.0), h4_67394}), listed({Value((num(w_67393) * 0.4)), h4_67394, Value((num(w_67393) / 2.0)), Value((num(h4_67394) - 6.0))}), listed({Value((num(w_67393) / 2.0)), Value(0.0)})}), st4_67397}; invoke(t155247, NM(203), SITE(102743), t155248, uint32_t(2)); }); });
(void)({ const Value t155249 = B8_67392; ({ const Value t155250[] = {Value((((-num(w_67393)) / 2.0) + 0.8)), Value(((num(w_67393) / 2.0) - 0.8)), Value(6.0), Value((num(h4_67394) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_67395, Value(0.66), (less(f10985(4.0, sd_67395), Value(0.3), 0) ? G.TEAL_2360 : G.WARM17_2357)}; invoke(t155249, NM(1568), SITE(102744), t155250, uint32_t(11)); }); });
(void)({ const Value t155251 = B8_67392; ({ const Value t155252[] = {Value(((-num(w_67393)) / 2.0)), Value(0.0), w_67393, Value((num(h4_67394) - 3.0)), Value(0.42)}; invoke(t155251, NM(40), SITE(102745), t155252, uint32_t(5)); }); });
{ double y_67399 = (18.0 + (14.0 * num(f10985(1.0, sd_67395))));
for (; ({ double t155255 = y_67399; (t155255 < (num(h4_67394) - 10.0)); }); (void)(y_67399 = ({ double t155253 = y_67399; (t155253 + (22.0 + (22.0 * num(f10985(double(i32(y_67399) | i32(0.0)), sd_67395))))); }))) {
{
double W6_67400 = (num(w_67393) * (1.24 + (0.3 * num(f10985(double(i32((y_67399 + 3.0)) | i32(0.0)), sd_67395)))));
(void)({ const Value t155256 = B8_67392; ({ const Value t155257[] = {listed({listed({Value(((-W6_67400) / 2.0)), Value(y_67399)}), listed({Value(((-W6_67400) * 0.4)), Value((y_67399 + 3.2))}), listed({Value((W6_67400 * 0.4)), Value((y_67399 + 3.2))}), listed({Value((W6_67400 / 2.0)), Value(y_67399)}), listed({Value((W6_67400 * 0.44)), Value((y_67399 - 1.6))}), listed({Value(((-W6_67400) * 0.44)), Value((y_67399 - 1.6))})}), element(G.STONE3_2364, 2.0)}; invoke(t155256, NM(203), SITE(102746), t155257, uint32_t(2)); }); });
(void)({ const Value t155258 = B8_67392; ({ const Value t155259[] = {Value(((-W6_67400) * 0.42)), Value((y_67399 + 0.7)), Value((W6_67400 * 0.84)), Value(1.3), ({ const Value t155260 = B8_67392; ({ const Value t155261[] = {G.WARM17_2357, Value(0.95), Value(0.3)}; invoke(t155260, NM(171), SITE(102747), t155261, uint32_t(3)); }); }), Value(0.0)}; invoke(t155258, NM(204), SITE(102748), t155259, uint32_t(6)); }); });
if (less(f10985(double(i32(y_67399) | i32(0.0)), sd_67395), Value(0.6), 0)) {
(void)({ const Value t155262 = B8_67392; ({ const Value t155263[] = {Value(((-W6_67400) * 0.4)), Value((y_67399 + 3.1)), Value((W6_67400 * 0.8)), Value(1.7), add(sd_67395, Value(double(i32(y_67399) | i32(0.0))))}; invoke(t155262, NM(25), SITE(102749), t155263, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t155264 = B8_67392; ({ const Value t155265[] = {listed({listed({Value(0.0), h4_67394}), listed({Value(0.0), add(h4_67394, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t155264, NM(195), SITE(102750), t155265, uint32_t(3)); }); });
return undefined;
}
// css3 82445
Value w11013(const Call& c) { (void)c;     Value q2_67582 = c[0]; 
return glue({TX(2251), Value(double(i32(num(element(q2_67582, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67582, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_67582, 2.0))) | i32(0.0))), TX(74)});
}
// garden 82673
Value w11034(const Call& c) { (void)c;     Value r_67736 = c[0]; 
return Value((less(r_67736, Value(0.45), 0) ? 8.0 : 5.2));
}
// crates 82797
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67793 = c[0]; Value w_67794 = c[1]; Value h4_67795 = c[2]; Value sd_67796 = c[3]; 
{ double i_67797 = 0.0;
for (; (i_67797 < 5.0); (i_67797 = (i_67797 + 1.0))) {
{
double x_67798 = ({ double t156134 = ((-1.4) + (Jmod(i_67797, 3.0) * 0.95)); (t156134 + ((i_67797 > 2.0) ? 0.45 : 0.0)); }); double y_67799 = ((i_67797 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t156135 = B8_67793; ({ const Value t156136[] = {Value(x_67798), Value(y_67799), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t156135, NM(204), SITE(103094), t156136, uint32_t(5)); }); });
{ double k_67800 = 0.0;
for (; (k_67800 < 4.0); (k_67800 = (k_67800 + 1.0))) {
(void)({ const Value t156138 = B8_67793; ({ const Value t156139[] = {Value(((x_67798 + 0.14) + (k_67800 * 0.2))), Value((y_67799 + 0.52)), Value(0.12), ({ const Value t156140[] = {B8_67793, ({ Value t156141 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t156141, double(i32(num(add(Value(i_67797), sd_67796))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2383, undefined, t156140, uint32_t(3)); })}; invoke(t156138, NM(207), SITE(103095), t156139, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// parasol 82828
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67816 = c[0]; Value w_67817 = c[1]; Value h4_67818 = c[2]; Value sd_67819 = c[3]; 
Value q2_67820 = ({ Value t156181 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t156181, Jmod(num(sd_67819), 3.0)); });
(void)({ const Value t156182 = B8_67816; ({ const Value t156183[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156182, NM(195), SITE(103111), t156183, uint32_t(3)); }); });
(void)({ const Value t156184 = B8_67816; ({ const Value t156185[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_67820}; invoke(t156184, NM(203), SITE(103112), t156185, uint32_t(2)); }); });
(void)({ const Value t156186 = B8_67816; ({ const Value t156187[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t156186, NM(203), SITE(103113), t156187, uint32_t(3)); }); });
(void)({ const Value t156188 = B8_67816; ({ const Value t156189[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t156188, NM(204), SITE(103114), t156189, uint32_t(6)); }); });
return undefined;
}
// sketch 83139
Value w11098(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67978 = c[0]; 
(void)({ const Value t156615 = E2_67978; ({ const Value t156616[] = {TX(7728), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t156615, NM(421), SITE(103436), t156616, uint32_t(5)); }); });
if (less(get(E2_67978, NM(891), SITE(103437)), Value(0.3), 1)) {
{
(void)({ const Value t156617 = get(E2_67978, NM(601), SITE(103438)); ({ const Value t156618[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t156619 = E2_67978; ({ const Value t156620[] = {G.POST_2397}; invoke(t156619, NM(199), SITE(103439), t156620, uint32_t(1)); }); }), Value(true)}; invoke(t156617, NM(204), SITE(103440), t156618, uint32_t(6)); }); });
(void)({ const Value t156621 = E2_67978; ({ const Value t156622[] = {Value(1.0), Value((-1.05)), made(SHAPE(1693), {TX(901), Value(1.0), Value(0.0)})}; invoke(t156621, NM(877), SITE(103441), t156622, uint32_t(3)); }); });
}
}
return undefined;
}
// flow 83277
Value w11110(const Call& c) { (void)c;     Value t_68006 = c[0]; Value v_68007 = c[1]; Value len_68008 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_68006) * num(v_68007)), num(len_68008))), len_68008)), num(len_68008)));
}
// dusty 84070
Value w11161(const Call& c) { Globals& G = *now_; (void)c;     Value K_68144 = c[0]; Value P14_68145 = c[1]; Value x_68146 = c[2]; Value y_68147 = c[3]; Value r_68148 = c[4]; Value m3_68149 = c[5]; Value k_68150 = c[6]; Value t156876 = c[7]; if (t156876.undef()) t156876 = Value(5.0); Value n3_68151 = t156876; 
({ const Value t156877 = G.fumes_2429; const Value t156879 = get(t156877, NM(86), SITE(103631)); const double t156880 = (num(t156879) + 1.0); set(t156877, NM(86), Value(t156880), SITE(103632)); t156880; });
{ double i_68152 = 0.0;
for (; less(Value(i_68152), n3_68151, 0); (i_68152 = (i_68152 + 1.0))) {
{
Value u_68153 = ({ Value t156883 = get(K_68144, NM(94), SITE(103633)); double t156884 = i_68152; f45(t156883, 0.12, t156884, n3_68151, ({ const Value t156882[] = {k_68150, Value(9.0)}; call(G.hash_29, undefined, t156882, uint32_t(2)); })); });
(void)({ const Value t156885[] = {K_68144, ({ const Value t156886 = P14_68145; ({ const Value t156887[] = {({ Value t156889 = add(x_68146, Value((((num(({ const Value t156888[] = {k_68150, Value(i_68152)}; call(G.hash_29, undefined, t156888, uint32_t(2)); })) - 0.5) * 2.0) * num(r_68148)))); add(t156889, Value((num(u_68153) * 1.6))); })}; invoke(t156886, NM(76), SITE(103634), t156887, uint32_t(1)); }); }), ({ const Value t156890 = P14_68145; ({ const Value t156891[] = {add(y_68147, Value(((num(u_68153) * num(r_68148)) * 1.6)))}; invoke(t156890, NM(198), SITE(103635), t156891, uint32_t(1)); }); }), Value((({ double t156892 = (num(r_68148) * 0.5); (t156892 + (num(r_68148) * num(u_68153))); }) * num(m3_68149))), ({ const Value t156893 = K_68144; ({ const Value t156894[] = {({ const Value t156895 = get(K_68144, NM(190), SITE(103636)); ({ const Value t156896[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t156895, NM(229), SITE(103637), t156896, uint32_t(1)); }); }), get(get(K_68144, NM(190), SITE(103638)), NM(62), SITE(103639)), Value(0.15)}; invoke(t156893, NM(189), SITE(103640), t156894, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_68153)))))}; call(G.glow2_1917, undefined, t156885, uint32_t(6)); });
}
} }
return undefined;
}
// lonesuit 86472
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_68609 = c[0]; Value q2_68610 = c[1]; 
(void)({ const Value t158071[] = {K_68609, get(q2_68610, NM(81), SITE(104333)), get(q2_68610, NM(74), SITE(104334)), made(SHAPE(1734), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE_2583, 1.0)})}; call(G.who_2584, undefined, t158071, uint32_t(4)); });
return undefined;
}
// greenhouse 87671
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value K_69091 = c[0]; Value i_69092 = c[1]; Value T4_69093 = c[2]; 
Value P14_69094 = ({ const Value t159415[] = {K_69091, i_69092, T4_69093}; call(G.begin2_2574, undefined, t159415, uint32_t(3)); }); Value mat5_69095 = ({ const Value t159416[] = {K_69091, T4_69093}; call(G.matOf_2591, undefined, t159416, uint32_t(2)); }); Value k_69096 = get(get(K_69091, NM(190), SITE(105080)), NM(179), SITE(105081));
for (Walk t159417(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t159417.next();) { const Value t159418 = listOf(t159417.now()); Value x_69097 = element(t159418, 0.0); Value R3_69098 = element(t159418, 1.0);
(void)f3196(K_69091, P14_69094, x_69097, R3_69098, made(SHAPE(1743), {mat5_69095, add(get(i_69092, NM(72), SITE(105082)), x_69097), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t159419 = P14_69094; ({ const Value t159420[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t159421[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_69095, undefined, t159421, uint32_t(1)); })}; invoke(t159419, NM(204), SITE(105083), t159420, uint32_t(5)); }); });
(void)({ const Value t159422 = P14_69094; ({ const Value t159423[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t159424[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_69095, undefined, t159424, uint32_t(1)); }), Value(true)}; invoke(t159422, NM(207), SITE(105084), t159423, uint32_t(5)); }); });
(void)({ const Value t159425 = P14_69094; ({ const Value t159426[] = {TX(7780), Value(30.0), Value(1.6), Value(1.3), ({ const Value t159427 = K_69091; ({ const Value t159428[] = {({ const Value t159429 = K_69091; ({ const Value t159430[] = {({ const Value t159431 = mat5_69095; ({ const Value t159432[] = {G.WHITE22_2564}; invoke(t159431, NM(1593), SITE(105085), t159432, uint32_t(1)); }); }), G.MINT2_2570, Value((0.7 * num(k_69096)))}; invoke(t159429, NM(189), SITE(105086), t159430, uint32_t(3)); }); }), Value(0.95)}; invoke(t159427, NM(188), SITE(105087), t159428, uint32_t(2)); }); })}; invoke(t159425, NM(60), SITE(105088), t159426, uint32_t(5)); }); });
(void)({ const Value t159433[] = {K_69091, add(get(i_69092, NM(81), SITE(105089)), Value(24.0)), Value((num(get(i_69092, NM(74), SITE(105090))) - 2.0)), made(SHAPE(1730), {Value((-1.0)), TX(608), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2584, undefined, t159433, uint32_t(4)); });
return undefined;
}
// rope 88516
Value w11436(const Call& c) { Globals& G = *now_; (void)c;     Value K_69542 = c[0]; Value P14_69543 = c[1]; Value a2_69544 = c[2]; Value b_69545 = c[3]; Value y_69546 = c[4]; Value sag_69547 = c[5]; Value t160346 = c[6]; if (t160346.undef()) t160346 = y_69546; Value y2_69548 = t160346; 
Value f3_69549 = ({ const Value t160347[] = {K_69542}; call(G.near6_1913, undefined, t160347, uint32_t(1)); });
(void)({ const Value t160348 = P14_69543; ({ const Value t160349[] = {listed({listed({a2_69544, y_69546}), listed({Value((num(add(a2_69544, b_69545)) / 2.0)), Value(({ double t160350 = (num(add(y_69546, y2_69548)) / 2.0); (t160350 - (num(sag_69547) * 2.0)); })), b_69545, y2_69548})}), null, ({ const Value t160351[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_69549, undefined, t160351, uint32_t(1)); })}; invoke(t160348, NM(456), SITE(105624), t160349, uint32_t(3)); }); });
Value l_69550 = Value(array());
{ double i_69551 = 1.0;
for (; (i_69551 < 4.0); (i_69551 = (i_69551 + 1.0))) {
{
double u_69552 = (i_69551 / 4.0); Value x_69553 = ({ const Value t160353[] = {a2_69544, b_69545, Value(u_69552)}; call(G.mix_26, undefined, t160353, uint32_t(3)); }); double t_69554 = ({ Value t160355 = ({ const Value t160354[] = {y_69546, y2_69548, Value(u_69552)}; call(G.mix_26, undefined, t160354, uint32_t(3)); }); (num(t160355) - (((num(sag_69547) * 4.0) * u_69552) * (1.0 - u_69552))); }); double k_69555 = Jmin(0.5, ((num(b_69545) - num(a2_69544)) * 0.07));
(void)({ const Value t160356 = l_69550; ({ const Value t160357[] = {listed({listed({x_69553, Value(t_69554)}), listed({add(x_69553, Value((k_69555 * 0.4))), Value((t_69554 - (k_69555 * 0.5)))}), listed({Value((num(x_69553) - (k_69555 * 0.1))), Value((t_69554 - (k_69555 * 0.6)))}), listed({add(x_69553, Value((k_69555 * 0.4))), Value((t_69554 - (k_69555 * 1.2)))})})}; invoke(t160356, NM(5), SITE(105625), t160357, uint32_t(1)); }); });
}
} }
(void)({ const Value t160358 = P14_69543; ({ const Value t160359[] = {l_69550, ({ const Value t160360[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_69549, undefined, t160360, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_69543, NM(191), SITE(105626))))))}; invoke(t160358, NM(205), SITE(105627), t160359, uint32_t(3)); }); });
return undefined;
}
// way 89150
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value time_69794 = c[0]; Value v_69795 = c[1]; Value len_69796 = c[2]; Value t160808 = c[3]; if (t160808.undef()) t160808 = Value(0.0); Value off3_69797 = t160808; Value t160809 = c[4]; if (t160809.undef()) t160809 = Value(6.0); Value r_69798 = t160809; 
double u_69799 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_69794) * num(v_69795))), off3_69797)), num(len_69796))), len_69796)), num(len_69796));
return listed({Value((u_69799 - (num(len_69796) / 2.0))), ({ const Value t160810[] = {Value(u_69799), Value(0.0), len_69796, r_69798}; call(G.fadeAt_2689, undefined, t160810, uint32_t(4)); })});
}
// W6 89290
Value f11498(double a2_69937, double b_69938, Value K_69915) { Globals& G = *now_; 
return ({ const Value t160999[] = {K_69915, Value(a2_69937), Value(b_69938)}; call(G.windows2_2640, undefined, t160999, uint32_t(3)); });
}
// redbridge 92138
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K_70751 = c[0]; Value i_70752 = c[1]; Value T4_70753 = c[2]; 
Value P14_70754 = ({ const Value t163137[] = {K_70751, T4_70753}; call(G.at6_2743, undefined, t163137, uint32_t(2)); }); Value f3_70755 = ({ const Value t163138[] = {K_70751}; call(G.near6_1913, undefined, t163138, uint32_t(1)); }); Value q2_70756 = ({ const Value t163139[] = {G.VERM_2624}; call(f3_70755, undefined, t163139, uint32_t(1)); }); Value s2_70757 = get(i_70752, NM(72), SITE(107009));
(void)({ const Value t163140 = P14_70754; ({ const Value t163141[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t163142 = K_70751; ({ const Value t163143[] = {({ const Value t163144 = K_70751; ({ const Value t163145[] = {get(get(K_70751, NM(190), SITE(107010)), NM(238), SITE(107011)), ({ const Value t163146 = get(K_70751, NM(190), SITE(107012)); ({ const Value t163147[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t163146, NM(229), SITE(107013), t163147, uint32_t(1)); }); }), Value(0.45)}; invoke(t163144, NM(189), SITE(107014), t163145, uint32_t(3)); }); })}; invoke(t163142, NM(188), SITE(107015), t163143, uint32_t(1)); }); }), Value(false)}; invoke(t163140, NM(203), SITE(107016), t163141, uint32_t(3)); }); });
for (Walk t163148(listed({Value((-1.0)), Value(1.0)})); t163148.next();) { Value d_70762 = t163148.now();
{
(void)({ const Value t163149 = P14_70754; ({ const Value t163150[] = {listed({listed({Value((num(d_70762) * 11.0)), Value((-0.6))}), listed({Value((num(d_70762) * 11.6)), Value(1.6)}), listed({Value((num(d_70762) * 17.0)), Value(2.0)}), listed({Value((num(d_70762) * 18.0)), Value((-0.6))})}), ({ const Value t163151[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_70755, undefined, t163151, uint32_t(1)); })}; invoke(t163149, NM(203), SITE(107017), t163150, uint32_t(2)); }); });
(void)({ const Value t163152[] = {K_70751, P14_70754, Value((num(d_70762) * 15.0)), Value(6.4), TX(2150), ({ const Value t163153[] = {add(s2_70757, d_70762), Value(6.0)}; call(G.mod2_2693, undefined, t163153, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_2680, undefined, t163152, uint32_t(8)); });
}
}
(void)({ const Value t163154[] = {K_70751, P14_70754, Value((-14.6)), Value(14.6), Value((-1.9)), s2_70757, Value(13.0)}; call(G.rim_2766, undefined, t163154, uint32_t(7)); });
Value l_70759 = Value(array()); Value top2_70760 = Value(array());
{ double e_70763 = (-6.0);
for (; (e_70763 <= 6.0); (e_70763 = (e_70763 + 1.0))) {
{
double x_70764 = (e_70763 * 2.1);
(void)({ const Value t163156 = l_70759; ({ const Value t163157[] = {listed({listed({Value(x_70764), Value((f11623(Value(x_70764)) - 0.4))}), listed({Value(x_70764), Value((f11623(Value(x_70764)) + 1.3))})})}; invoke(t163156, NM(5), SITE(107018), t163157, uint32_t(1)); }); });
(void)({ const Value t163158 = top2_70760; ({ const Value t163159[] = {listed({Value(x_70764), Value((f11623(Value(x_70764)) + 1.1))})}; invoke(t163158, NM(5), SITE(107019), t163159, uint32_t(1)); }); });
}
} }
(void)({ const Value t163160 = P14_70754; ({ const Value t163161[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_70756, Value(Jmax(2.0, (0.4 * num(get(P14_70754, NM(191), SITE(107020))))))}; invoke(t163160, NM(205), SITE(107021), t163161, uint32_t(3)); }); });
(void)({ const Value t163162 = P14_70754; ({ const Value t163163[] = {listed({({ const Value t163164 = global(NM(126), SITE(107022)); ({ const Value t163165[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11624, "", 2, {}, 2))}; invoke(t163164, NM(127), SITE(107023), t163165, uint32_t(2)); }); })}), ({ const Value t163166[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_70755, undefined, t163166, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_70754, NM(191), SITE(107024))))))}; invoke(t163162, NM(205), SITE(107025), t163163, uint32_t(3)); }); });
(void)({ const Value t163167 = P14_70754; ({ const Value t163168[] = {({ Arr* t163169 = array(2); spread(t163169, l_70759); t163169->push(top2_70760); Value{t163169}; }), q2_70756, Value(Jmax(1.3, (0.17 * num(get(P14_70754, NM(191), SITE(107026))))))}; invoke(t163167, NM(205), SITE(107027), t163168, uint32_t(3)); }); });
for (Walk t163170(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t163170.next();) { Value x_70767 = t163170.now();
(void)({ const Value t163171 = P14_70754; ({ const Value t163172[] = {x_70767, Value((f11623(x_70767) + 1.45)), Value(0.2), ({ const Value t163173[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_70755, undefined, t163173, uint32_t(1)); }), Value(false)}; invoke(t163171, NM(207), SITE(107028), t163172, uint32_t(5)); }); });
}
{ double e_70768 = 0.0;
for (; (e_70768 < 2.0); (e_70768 = (e_70768 + 1.0))) {
{
const Value t163176 = listOf(({ const Value t163175[] = {get(K_70751, NM(94), SITE(107029)), Value(0.7), Value(24.0), Value(((12.0 * e_70768) + 5.0)), Value(3.0)}; call(G.way_2690, undefined, t163175, uint32_t(5)); })); Value u_70769 = element(t163176, 0.0); Value a2_70770 = element(t163176, 1.0); Value x_70771 = (truthy(e_70768) ? Value((-num(u_70769))) : u_70769); Value g_70772 = get(get(K_70751, NM(99), SITE(107030)), NM(151), SITE(107031));
(void)({ Value t163178 = get(K_70751, NM(99), SITE(107032)); ({ const double t163177 = (num(g_70772) * num(a2_70770)); set(t163178, NM(151), Value(t163177), SITE(107033)); t163177; }); });
(void)({ const Value t163179 = get(K_70751, NM(99), SITE(107034)); invoke(t163179, NM(54), SITE(107035), nullptr, uint32_t(0)); });
(void)({ const Value t163180 = get(K_70751, NM(99), SITE(107036)); ({ const Value t163181[] = {Value(0.0), Value(({ double t163182 = (-f11623(x_70771)); (t163182 * num(get(P14_70754, NM(191), SITE(107037)))); }))}; invoke(t163180, NM(153), SITE(107038), t163181, uint32_t(2)); }); });
(void)({ const Value t163183 = K_70751; ({ const Value t163184[] = {add(get(i_70752, NM(81), SITE(107039)), x_70771), get(i_70752, NM(74), SITE(107040)), ({ Obj* t163185 = object(5); copyInto(t163185, ({ const Value t163186 = K_70751; ({ const Value t163187[] = {add(s2_70757, Value(e_70768))}; invoke(t163186, NM(323), SITE(107041), t163187, uint32_t(1)); }); })); t163185->put(NM(102), TX(7850)); t163185->put(NM(103), TX(7850)); t163185->put(NM(85), Value((truthy(e_70768) ? (-1.0) : 1.0))); t163185->put(NM(79), Value(((num(u_70769) / 0.72) * M_PI))); Value{t163185}; })}; invoke(t163183, NM(96), SITE(107042), t163184, uint32_t(3)); }); });
(void)({ const Value t163188 = get(K_70751, NM(99), SITE(107043)); invoke(t163188, NM(61), SITE(107044), nullptr, uint32_t(0)); });
(void)({ const Value t163189 = g_70772; set(get(K_70751, NM(99), SITE(107045)), NM(151), t163189, SITE(107046)); t163189; });
}
} }
if (less(({ const Value t163190[] = {K_70751}; call(G.eve3_2639, undefined, t163190, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t163191(listed({Value((-9.0)), Value(9.0)})); t163191.next();) { Value x_70773 = t163191.now();
{
(void)({ const Value t163192[] = {K_70751, P14_70754, x_70773, Value((f11623(x_70773) + 2.2)), Value(0.5), Value(0.7), TX(26)}; call(G.chochin_2652, undefined, t163192, uint32_t(7)); });
}
}
}
(void)({ const Value t163193[] = {K_70751, P14_70754, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_70757}; call(G.steam_2688, undefined, t163193, uint32_t(8)); });
return undefined;
}
// kiosk 93012
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K_71324 = c[0]; Value q2_71325 = c[1]; Value T4_71326 = c[2]; 
(void)({ const Value t164667[] = {K_71324, ({ const Value t164668[] = {K_71324, T4_71326}; call(G.at7_2782, undefined, t164668, uint32_t(2)); }), Value(3.0), TX(7895), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_71325, NM(78), SITE(107859))}; call(G.stand3_2789, undefined, t164667, uint32_t(7)); });
return undefined;
}
// one7 93017
Value f11711(Value X_71335, Value j_71336, Value dir_71337, Value u_71338, Value K_71327, Value q2_71328, Value summer3_71331, bool par_71333, Value T4_71329) { Globals& G = *now_; 
(void)({ Value t164684 = get(q2_71328, NM(74), SITE(107869)); Value t164685 = add(Value((num(get(q2_71328, NM(78), SITE(107870))) * 3.0)), j_71336); f3476(K_71327, X_71335, t164684, t164685, made(SHAPE(1773), {summer3_71331, dir_71337, (equal(u_71338, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t164683[] = {u_71338}; call(G.step2_2787, undefined, t164683, uint32_t(1)); })) * 1.25)), j_71336)), Value((equal(j_71336, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_71333 && !truthy(j_71336))) {
{
Value P14_71339 = ({ const Value t164686[] = {K_71327, ({ const Value t164687 = K_71327; ({ const Value t164688[] = {X_71335, get(q2_71328, NM(74), SITE(107871))}; invoke(t164687, NM(260), SITE(107872), t164688, uint32_t(2)); }); }), ({ const Value t164689 = K_71327; ({ const Value t164690[] = {({ const Value t164691 = get(K_71327, NM(90), SITE(107873)); ({ const Value t164692[] = {X_71335}; invoke(t164691, NM(338), SITE(107874), t164692, uint32_t(1)); }); }), get(q2_71328, NM(74), SITE(107875))}; invoke(t164689, NM(261), SITE(107876), t164690, uint32_t(2)); }); }), get(T4_71329, NM(191), SITE(107877)), get(T4_71329, NM(196), SITE(107878)), dir_71337}; call(G.pen5_2630, undefined, t164686, uint32_t(6)); }); Value f3_71340 = ({ const Value t164693[] = {K_71327}; call(G.near6_1913, undefined, t164693, uint32_t(1)); }); Value c2_71341 = ({ Value t164695 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t164695, ({ const Value t164694[] = {get(q2_71328, NM(78), SITE(107879)), Value(3.0)}; call(G.mod2_2693, undefined, t164694, uint32_t(2)); })); });
(void)({ const Value t164696 = P14_71339; ({ const Value t164697[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t164698[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71340, undefined, t164698, uint32_t(1)); }), Value(1.0)}; invoke(t164696, NM(205), SITE(107880), t164697, uint32_t(3)); }); });
(void)({ const Value t164699 = P14_71339; ({ const Value t164700[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t164701[] = {c2_71341}; call(f3_71340, undefined, t164701, uint32_t(1)); })}; invoke(t164699, NM(456), SITE(107881), t164700, uint32_t(2)); }); });
(void)({ const Value t164702 = P14_71339; ({ const Value t164703[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t164704[] = {({ const Value t164705[] = {c2_71341, G.WHITE23_2619, Value(0.4)}; call(G.rgb4_2634, undefined, t164705, uint32_t(3)); })}; call(f3_71340, undefined, t164704, uint32_t(1)); }), Value(0.8)}; invoke(t164702, NM(205), SITE(107882), t164703, uint32_t(3)); }); });
}
}
return undefined;
}
Value w11711(const Call& c) { (void)c; const Value K_71327 = c.fn->held_()[0]; const Value q2_71328 = c.fn->held_()[1]; const Value summer3_71331 = c.fn->held_()[2]; const bool par_71333 = truthy(c.fn->held_()[3]); const Value T4_71329 = c.fn->held_()[4]; return Value(f11711(c[0], c[1], c[2], c[3], K_71327, q2_71328, summer3_71331, par_71333, T4_71329)); }
// dango 93135
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K_71415 = c[0]; Value q2_71416 = c[1]; Value T4_71417 = c[2]; 
Value P14_71418 = ({ const Value t164982[] = {K_71415, T4_71417}; call(G.at7_2782, undefined, t164982, uint32_t(2)); }); Value f3_71419 = ({ const Value t164983[] = {K_71415}; call(G.near6_1913, undefined, t164983, uint32_t(1)); });
(void)({ const Value t164984 = T4_71417; ({ const Value t164985[] = {get(T4_71417, NM(0), SITE(108032)), get(T4_71417, NM(33), SITE(108033)), Value(1.8)}; invoke(t164984, NM(281), SITE(108034), t164985, uint32_t(3)); }); });
(void)({ const Value t164986[] = {K_71415, P14_71418, Value(2.8), ({ Value t164988 = listed({TX(7856), TX(7911), TX(7912), TX(2136)}); element(t164988, ({ const Value t164987[] = {get(q2_71416, NM(78), SITE(108035)), Value(4.0)}; call(G.mod2_2693, undefined, t164987, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_71416, NM(78), SITE(108036))}; call(G.stand3_2789, undefined, t164986, uint32_t(7)); });
(void)({ const Value t164989 = P14_71418; ({ const Value t164990[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t164991[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_71419, undefined, t164991, uint32_t(1)); })}; invoke(t164989, NM(204), SITE(108037), t164990, uint32_t(5)); }); });
(void)({ double t164992 = (num(get(q2_71416, NM(81), SITE(108038))) - 0.5); Value t164993 = add(get(q2_71416, NM(74), SITE(108039)), Value(0.3)); Value t164994 = get(q2_71416, NM(78), SITE(108040)); f3476(K_71415, Value(t164992), t164993, t164994, made(SHAPE(1775), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t164995 = K_71415; ({ const Value t164996[] = {add(get(q2_71416, NM(81), SITE(108041)), Value(2.3)), Value((num(get(q2_71416, NM(74), SITE(108042))) - 0.1)), ({ Obj* t164997 = object(3); copyInto(t164997, ({ const Value t164998 = K_71415; ({ const Value t164999[] = {add(get(q2_71416, NM(78), SITE(108043)), Value(2.0))}; invoke(t164998, NM(323), SITE(108044), t164999, uint32_t(1)); }); })); t164997->put(NM(84), TX(847)); t164997->put(NM(85), Value(1.0)); Value{t164997}; })}; invoke(t164995, NM(96), SITE(108045), t164996, uint32_t(3)); }); });
Value c2_71420 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t165000 = P14_71418; ({ const Value t165001[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t165002[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71419, undefined, t165002, uint32_t(1)); }), Value(1.3)}; invoke(t165000, NM(205), SITE(108046), t165001, uint32_t(3)); }); });
(void)({ const Value t165003 = P14_71418; ({ const Value t165004[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t165005[] = {element(c2_71420, 0.0)}; call(f3_71419, undefined, t165005, uint32_t(1)); })}; invoke(t165003, NM(203), SITE(108047), t165004, uint32_t(2)); }); });
return undefined;
}
// ama 93298
Value w11741(const Call& c) { Globals& G = *now_; (void)c;     Value K_71528 = c[0]; Value q2_71529 = c[1]; Value T4_71530 = c[2]; 
Value P14_71531 = ({ const Value t165331[] = {K_71528, T4_71530}; call(G.at7_2782, undefined, t165331, uint32_t(2)); }); Value f3_71532 = ({ const Value t165332[] = {K_71528}; call(G.near6_1913, undefined, t165332, uint32_t(1)); });
(void)({ const Value t165333 = T4_71530; ({ const Value t165334[] = {get(T4_71530, NM(0), SITE(108278)), get(T4_71530, NM(33), SITE(108279)), Value(2.0)}; invoke(t165333, NM(281), SITE(108280), t165334, uint32_t(3)); }); });
(void)({ const Value t165335[] = {K_71528, P14_71531, Value(0.0), get(q2_71529, NM(78), SITE(108281))}; call(G.fire3_2768, undefined, t165335, uint32_t(4)); });
for (Walk t165336(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t165336.next();) { const Value t165337 = listOf(t165336.now()); Value a2_71533 = element(t165337, 0.0); Value d_71534 = element(t165337, 1.0);
(void)({ const Value t165338 = K_71528; ({ const Value t165339[] = {add(get(q2_71529, NM(81), SITE(108282)), a2_71533), get(q2_71529, NM(74), SITE(108283)), ({ Obj* t165340 = object(7); copyInto(t165340, ({ const Value t165341 = K_71528; ({ const Value t165342[] = {Value(double(i32(num(({ Value t165343 = get(q2_71529, NM(78), SITE(108284)); add(t165343, Value((num(a2_71533) * 10.0))); }))) | i32(0.0)))}; invoke(t165341, NM(323), SITE(108285), t165342, uint32_t(1)); }); })); t165340->put(NM(102), TX(7115)); t165340->put(NM(103), TX(7115)); t165340->put(NM(104), TX(7115)); t165340->put(NM(84), TX(847)); t165340->put(NM(512), TX(909)); t165340->put(NM(85), d_71534); Value{t165340}; })}; invoke(t165338, NM(96), SITE(108286), t165339, uint32_t(3)); }); });
}
(void)({ const Value t165344 = P14_71531; ({ const Value t165345[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t165346[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_71532, undefined, t165346, uint32_t(1)); })}; invoke(t165344, NM(204), SITE(108287), t165345, uint32_t(5)); }); });
(void)({ const Value t165347 = P14_71531; ({ const Value t165348[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t165349[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_71532, undefined, t165349, uint32_t(1)); })}; invoke(t165347, NM(207), SITE(108288), t165348, uint32_t(4)); }); });
(void)({ const Value t165350[] = {K_71528, P14_71531, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_71529, NM(78), SITE(108289)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_2688, undefined, t165350, uint32_t(9)); });
return undefined;
}
// stopsign 93559
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value K_71734 = c[0]; Value q2_71735 = c[1]; Value T4_71736 = c[2]; 
Value P14_71737 = ({ const Value t165881[] = {K_71734, T4_71736}; call(G.at7_2782, undefined, t165881, uint32_t(2)); }); Value f3_71738 = ({ const Value t165882[] = {K_71734}; call(G.near6_1913, undefined, t165882, uint32_t(1)); });
(void)({ const Value t165883[] = {K_71734, P14_71737, Value(0.0), Value(2.7)}; call(G.mast3_2791, undefined, t165883, uint32_t(4)); });
(void)({ const Value t165884 = P14_71737; ({ const Value t165885[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t165886[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_71738, undefined, t165886, uint32_t(1)); })}; invoke(t165884, NM(203), SITE(108551), t165885, uint32_t(2)); }); });
(void)({ const Value t165887 = P14_71737; ({ const Value t165888[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t165889[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71738, undefined, t165889, uint32_t(1)); }), Value(1.0)}; invoke(t165887, NM(205), SITE(108552), t165888, uint32_t(3)); }); });
(void)({ const Value t165890 = P14_71737; ({ const Value t165891[] = {TX(7942), Value(0.0), Value(2.62), Value(0.19), ({ const Value t165892[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71738, undefined, t165892, uint32_t(1)); })}; invoke(t165890, NM(60), SITE(108553), t165891, uint32_t(5)); }); });
if (less(({ const Value t165893 = T4_71736; ({ const Value t165894[] = {Value(1.0)}; invoke(t165893, NM(97), SITE(108554), t165894, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t165895[] = {K_71734, P14_71737, Value(0.0), Value(1.5), Value(0.36), Value(function(w11775, "", 0, {P14_71737, f3_71738}, 2))}; call(G.diamond_2792, undefined, t165895, uint32_t(6)); });
}
return undefined;
}
// resting 93972
Value w11799(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_2811;
}
// hills3 94015
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value X_71906 = c[0]; Value z_71907 = c[1]; Value base9_71908 = c[2]; Value k_71909 = c[3]; Value sd_71910 = c[4]; Value w_71911 = c[5]; 
Value n3_71912 = ({ const Value t166203[] = {sd_71910, k_71909, X_71906, Value(((num(z_71907) * 0.4) + 180.0)), Value(((num(z_71907) * 0.15) + 60.0)), Value(((num(z_71907) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166203, uint32_t(6)); }); double off3_71913 = Jmax(0.0, (num(z_71907) - 42.0)); Value r_71914 = ({ const Value t166204[] = {sd_71910, add(k_71909, Value(100.0)), X_71906, Value(((num(z_71907) * 0.24) + 190.0))}; call(G.ribs2_2832, undefined, t166204, uint32_t(4)); }); Value view10_71915 = ({ const Value t166205[] = {w_71911, X_71906}; call(G.open6_2838, undefined, t166205, uint32_t(2)); }); double side7_71916 = ({ Value t166208 = ({ const Value t166206[] = {({ const Value t166207[] = {sd_71910, Value(610.0), Value((num(X_71906) / 900.0))}; call(G.noise_30, undefined, t166207, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_28, undefined, t166206, uint32_t(3)); }); (num(t166208) * (1.0 - (0.95 * num(view10_71915)))); });
if (less(z_71907, Value(60.0), 0)) {
return add(base9_71908, Value(((off3_71913 * 0.06) * side7_71916)));
}
return ({ Value t166212 = ({ Value t166211 = add(base9_71908, Value((((side7_71916 * Jmin(off3_71913, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_71914)))))); add(t166211, Value(({ double t166210 = (less(z_71907, Value(420.0), 1) ? ({ double t166209 = (60.0 + ((Jmin(num(z_71907), 6000.0) * 0.052) * num(r_71914))); (t166209 + (less(z_71907, Value(8000.0), 1) ? (500.0 * num(r_71914)) : 0.0)); }) : 0.0); (t166210 * (1.0 - (0.9 * num(view10_71915)))); }))); }); add(t166212, Value(((Jmin(off3_71913, 300.0) * 0.04) * num(n3_71912)))); });
}
// one 95231
Value w11892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_72184 = c[0]; 
Value c2_72185 = get(get(self, NM(859), SITE(109080)), NM(99), SITE(109081)); double z_72186 = 150.0; double n3_72187 = 8.0; double T4_72188 = ({ double t166697 = G.TREE_2873; (t166697 * num(get(q2_72184, NM(148), SITE(109082)))); }); double high4_72189 = 10.0; double k_72190 = 2.0; double m3_72191 = ((T4_72188 / k_72190) / high4_72189); Value hour_72192 = get(self, NM(68), SITE(109083));
(void)({ const double t166698 = 12.4; set(self, NM(68), Value(t166698), SITE(109084)); t166698; });
(void)({ const Value t166699 = c2_72185; ({ const Value t166700[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t166699, NM(1008), SITE(109085), t166700, uint32_t(6)); }); });
(void)({ const Value t166701 = c2_72185; ({ const Value t166702[] = {Value(0.0), Value(0.0), Value(G.TREE_2873), Value(G.TREE_2873)}; invoke(t166701, NM(1687), SITE(109086), t166702, uint32_t(4)); }); });
(void)({ const Value t166703 = c2_72185; invoke(t166703, NM(54), SITE(109087), nullptr, uint32_t(0)); });
(void)({ const Value t166704 = Value(function(w11893, "", 0, {}, 2)); set(c2_72185, NM(254), t166704, SITE(109088)); t166704; });
{ Finally fin_166705([&] {
(void)eraseName(c2_72185, NM(254));
(void)({ const Value t166706 = c2_72185; invoke(t166706, NM(61), SITE(109089), nullptr, uint32_t(0)); });
(void)({ const Value t166707 = hour_72192; set(self, NM(68), t166707, SITE(109090)); t166707; });
});
try {
(void)({ const Value t166709 = self; ({ const Value t166710[] = {c2_72185, Value(1200.0), Value(900.0), made(SHAPE(1789), {({ const Value t166711 = get(self, NM(6), SITE(109091)); !t166711.none() ? t166711 : Value(0.0); }), Value(((m3_72191 * z_72186) / 30.0)), Value(1.0)}), Value(function(w11894, "", 1, {c2_72185, Value(n3_72187), Value(z_72186), q2_72184, Value(high4_72189), Value(k_72190)}, 2))}; invoke(t166709, NM(2542), SITE(109092), t166710, uint32_t(5)); }); });
}
 catch (Thrown& t166708) { (void)t166708; Value e_72204 = t166708.v;
(void)({ const Value t166712 = global(NM(2151), SITE(109093)); ({ const Value t166713[] = {TX(243), get(q2_72184, NM(18), SITE(109094)), get(e_72204, NM(2314), SITE(109095))}; invoke(t166712, NM(58), SITE(109096), t166713, uint32_t(3)); }); });
} }
(void)({ const Value t166714 = get(self, NM(278), SITE(109097)); ({ const Value t166715[] = {get(self, NM(2354), SITE(109098)), get(c2_72185, NM(1461), SITE(109099)), Value(({ double t166716 = Jmod(num(get(q2_72184, NM(86), SITE(109100))), 8.0); (t166716 * G.TREE_2873); })), Value(({ double t166717 = double(i32(num(get(q2_72184, NM(86), SITE(109101)))) >> (u32(3.0) & 31)); (t166717 * G.TREE_2873); })), Value(false)}; invoke(t166714, NM(134), SITE(109102), t166715, uint32_t(5)); }); });
return undefined;
}
// U2 97051
Value f12144(Value v_73481) { 
return listed({element(v_73481, 0.0), add(element(v_73481, 1.0), Value(1.4)), element(v_73481, 2.0)});
}
// function 97102
Value w12154(const Call& c) { (void)c;     Value v_73542 = c[0]; 
return Value((num(v_73542) / 255.0));
}
// function 97130
Value w12163(const Call& c) { (void)c;   const Value o_73569 = c.fn->held_()[0]; const Value e_73578 = c.fn->held_()[1];  Value f3_73582 = c[0]; 
return add(({ const Value t168812[] = {f3_73582}; call(o_73569, undefined, t168812, uint32_t(1)); }), e_73578);
}
// mesh 97591
Value w12258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_74010 = c[0]; Value out7_74011 = c[1]; Value i_74012 = c[2]; 
Value V3_74013 = Value(array()); Value N8_74014 = get(self, NM(2916), SITE(111036)); Value NH2_74015 = get(self, NM(2917), SITE(111037)); Value T4_74016 = get(self, NM(1122), SITE(111038)); double o0_74017 = (({ Value t169434 = get(i_74012, NM(107), SITE(111039)); (num(t169434) * G.CHUNK_2955); }) - 60.0); Value l_74018 = ({ const Value t169442 = ({ const Value t169440 = ({ const Value t169438 = ({ const Value t169437 = ({ const Value t169435 = get(self, NM(877), SITE(111040)); ({ const Value t169436[] = {get(i_74012, NM(107), SITE(111041))}; invoke(t169435, NM(147), SITE(111042), t169436, uint32_t(1)); }); }); truthy(t169437) ? t169437 : Value(array()); }); ({ const Value t169439[] = {Value(function(w12259, "", 1, {}, 2))}; invoke(t169438, NM(4), SITE(111043), t169439, uint32_t(1)); }); }); ({ const Value t169441[] = {Value(function(w12260, "", 1, {Value(o0_74017)}, 2))}; invoke(t169440, NM(41), SITE(111044), t169441, uint32_t(1)); }); }); ({ const Value t169443[] = {Value(function(w12261, "", 2, {}, 2))}; invoke(t169442, NM(21), SITE(111045), t169443, uint32_t(1)); }); });
for (Walk t169444(l_74018); t169444.next();) { const Value t169445 = listOf(t169444.now()); Value e_74023 = element(t169445, 1.0);
{
const Value t169446 = e_74023; needObject(t169446); Value d_74024 = get(t169446, NM(755), SITE(111046)); Value s2_74025 = get(t169446, NM(81), SITE(111047)); Value side7_74026 = get(t169446, NM(77), SITE(111048));
if (truthy(({ const bool t169449 = (less(side7_74026, Value(0.0), 1) && less(get(e_74023, NM(74), SITE(111049)), Value(130.0), 0)); !t169449 ? Value(t169449) : ({ const Value t169447 = get(i_74012, NM(2909), SITE(111050)); ({ const Value t169448[] = {Value(function(w12262, "", 1, {s2_74025}, 2))}; invoke(t169447, NM(8), SITE(111051), t169448, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_74027 = ({ const Value t169450 = sc_74010; ({ const Value t169451[] = {s2_74025, out7_74011}; invoke(t169450, NM(199), SITE(111052), t169451, uint32_t(2)); }); }); bool wall4_74028 = equal(get(d_74024, NM(9), SITE(111053)), TX(1059)); Value lat2_74029 = ({ const Value t169452 = T4_74016; ({ const Value t169453[] = {side7_74026, f3_74027, (wall4_74028 ? Value((num(get(e_74023, NM(74), SITE(111054))) - 33.0)) : get(e_74023, NM(74), SITE(111055)))}; invoke(t169452, NM(367), SITE(111056), t169453, uint32_t(3)); }); }); Value o_74030 = ({ const Value t169454[] = {f3_74027, lat2_74029}; call(G.bow2_2864, undefined, t169454, uint32_t(2)); }); Value x_74031 = ({ Value t169455 = get(f3_74027, NM(0), SITE(111057)); add(t169455, Value((num(get(f3_74027, NM(99), SITE(111058))) * num(o_74030)))); }); Value z_74032 = ({ Value t169456 = get(f3_74027, NM(74), SITE(111059)); add(t169456, Value((num(get(f3_74027, NM(86), SITE(111060))) * num(o_74030)))); }); double y_74033 = ({ Value t169457 = get(e_74023, NM(155), SITE(111061)); (num(t169457) - num(get(out7_74011, NM(33), SITE(111062)))); }); const Value t169458 = listOf(get(d_74024, NM(204), SITE(111063))); Value a2_74036 = element(t169458, 0.0); Value b0_74037 = element(t169458, 1.0); Value b_74038 = element(t169458, 2.0); Value t_74039 = element(t169458, 3.0);
if ((!wall4_74028 && !truthy(get(d_74024, NM(2922), SITE(111064))))) {
{
for (Walk t169459(listed({listed({a2_74036, b0_74037}), listed({b_74038, b0_74037}), listed({b_74038, t_74039}), listed({a2_74036, b0_74037}), listed({b_74038, t_74039}), listed({a2_74036, t_74039})})); t169459.next();) { const Value t169460 = listOf(t169459.now()); Value m3_74047 = element(t169460, 0.0); Value h4_74048 = element(t169460, 1.0);
(void)({ const Value t169461 = V3_74013; ({ const Value t169462[] = {x_74031, add(Value(y_74033), h4_74048), z_74032, Value(f12263(m3_74047, d_74024, e_74023, N8_74014)), Value(f12264(h4_74048, d_74024, NH2_74015)), m3_74047, Value(1.0)}; invoke(t169461, NM(5), SITE(111065), t169462, uint32_t(7)); }); });
}
continue;
}
}
Value F6_74040 = Value(function(w12265, "F6", 5, {side7_74026, V3_74013, x_74031, f3_74027, Value(y_74033), z_74032, b0_74037, t_74039, d_74024, e_74023, N8_74014, NH2_74015}, 2));
double deep4_74042 = (equal(get(d_74024, NM(9), SITE(111066)), TX(645)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_74038) - num(a2_74036)) * 0.4)))); double near11_74043 = (less(side7_74026, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_74024, NM(2922), SITE(111067)))) {
for (Walk t169463(get(d_74024, NM(2922), SITE(111068))); t169463.next();) { Value g_74060 = t169463.now();
{
Value m3_74061 = element(g_74060, near11_74043); Value w_74062 = add(m3_74061, Value(({ double t169465 = (less(side7_74026, Value(0.0), 0) ? 1.0 : (-1.0)); (t169465 * Jmin(deep4_74042, (({ Value t169464 = element(g_74060, 3.0); (num(t169464) - num(element(g_74060, 2.0))); }) * 0.9))); })));
(void)({ Value t169466 = listed({m3_74061, Value(deep4_74042), element(g_74060, 0.0), w_74062, Value(0.7)}); Value t169467 = listed({m3_74061, Value(0.02), element(g_74060, 0.0), m3_74061, Value(0.7)}); Value t169468 = listed({m3_74061, Value(0.02), element(g_74060, 1.0), m3_74061, Value(0.7)}); f12266(t169466, t169467, t169468, listed({m3_74061, Value(deep4_74042), element(g_74060, 1.0), w_74062, Value(0.7)}), F6_74040); });
if (equal(get(d_74024, NM(9), SITE(111069)), TX(1968))) {
(void)({ Value t169469 = listed({element(g_74060, 2.0), Value(0.02), add(element(g_74060, 0.0), Value(0.01)), element(g_74060, 2.0), Value(0.42)}); Value t169470 = listed({element(g_74060, 3.0), Value(0.02), add(element(g_74060, 0.0), Value(0.01)), element(g_74060, 3.0), Value(0.42)}); Value t169471 = listed({element(g_74060, 3.0), Value(deep4_74042), add(element(g_74060, 0.0), Value(0.01)), element(g_74060, 3.0), Value(0.42)}); f12266(t169469, t169470, t169471, listed({element(g_74060, 2.0), Value(deep4_74042), add(element(g_74060, 0.0), Value(0.01)), element(g_74060, 2.0), Value(0.42)}), F6_74040); });
}
}
}
}
(void)({ Value t169472 = listed({a2_74036, Value(0.0), b0_74037, a2_74036, Value(1.0)}); Value t169473 = listed({b_74038, Value(0.0), b0_74037, b_74038, Value(1.0)}); Value t169474 = listed({b_74038, Value(0.0), t_74039, b_74038, Value(1.0)}); f12266(t169472, t169473, t169474, listed({a2_74036, Value(0.0), t_74039, a2_74036, Value(1.0)}), F6_74040); });
}
}
return V3_74013;
}
// function 97592
Value w12259(const Call& c) { (void)c;     Value e_74019 = c[0]; 
return Value(({ Value t169475 = get(get(e_74019, NM(755), SITE(111070)), NM(0), SITE(111071)); !equal(t169475, ({ 0.0; undefined; })); }));
}
// BACK 98879
Value w12327(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3076);
}
// beams2 99061
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value pos_74325 = c[0]; Value t169873 = c[1]; if (t169873.undef()) t169873 = Value(0.0); Value phase2_74326 = t169873; Value t169874 = c[2]; if (t169874.undef()) t169874 = Value(0.0); Value foul_74327 = t169874; 
return made(SHAPE(1818), {Value(((less(phase2_74326, Value(3.0), 0) && less(pos_74325, Value(({ double t169875 = G.FIRST3_3033; (t169875 - G.EARLY_3035); })), 3)) && less(pos_74325, Value(({ double t169876 = G.FIRST3_3033; (t169876 + G.WIDE7_3034); })), 0))), Value(((less(phase2_74326, Value(3.0), 0) && less(pos_74325, Value((-G.EARLY_3035)), 3)) && less(pos_74325, Value(G.WIDE7_3034), 0))), Value((less(foul_74327, Value(0.0), 1) || (equal(phase2_74326, Value(0.0)) && less(pos_74325, Value(G.WIDE7_3034), 3))))});
}
// rnd2 99293
Value w12358(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3050 = ({ double t169934 = G.seed_3050; double(i32(t169934) ^ i32(double(int32_t(u32(G.seed_3050) << (u32(13.0) & 31))))); }));
(void)(G.seed_3050 = ({ double t169935 = G.seed_3050; double(i32(t169935) ^ i32(double(u32(G.seed_3050) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3050 = ({ double t169936 = G.seed_3050; double(i32(t169936) ^ i32(double(int32_t(u32(G.seed_3050) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3050) >> (u32(0.0) & 31)) / 4294967296.0));
}
// spark 99443
Value w12371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74406 = c[0]; Value y_74407 = c[1]; Value vx_74408 = c[2]; Value vy_74409 = c[3]; Value life_74410 = c[4]; 
Value s2_74411 = get(self, NM(956), SITE(111479)); double i_74412 = (num(get(self, NM(2925), SITE(111480))) * 6.0);
(void)({ const double t170011 = ({ Value t170010 = add(get(self, NM(2925), SITE(111481)), Value(1.0)); Jmod(num(t170010), G.NK_3056); }); set(self, NM(2925), Value(t170011), SITE(111482)); t170011; });
(void)({ const Value t170012 = x_74406; put(s2_74411, Value(i_74412), t170012); t170012; });
(void)({ const Value t170013 = y_74407; put(s2_74411, Value((i_74412 + 1.0)), t170013); t170013; });
(void)({ const Value t170014 = vx_74408; put(s2_74411, Value((i_74412 + 2.0)), t170014); t170014; });
(void)({ const Value t170015 = vy_74409; put(s2_74411, Value((i_74412 + 3.0)), t170015); t170015; });
(void)({ const Value t170016 = life_74410; put(s2_74411, Value((i_74412 + 4.0)), t170016); t170016; });
(void)({ const Value t170017 = life_74410; put(s2_74411, Value((i_74412 + 5.0)), t170017); t170017; });
return undefined;
}
// freeOf 100260
double f12433(Value X2_74718, Value z_74719, Value seen2_74690) { Globals& G = *now_; 
double k2_74720 = 1.0;
for (Walk t170913(seen2_74690); t170913.next();) { Value g_74721 = t170913.now();
(void)(k2_74720 = ({ double t170919 = k2_74720; Jmin(t170919, ({ Value t170917 = ({ const Value t170914[] = {Value((num(get(g_74721, NM(81), SITE(112143))) - num(X2_74718))), Value(150.0), Value(230.0)}; call(G.ease_28, undefined, t170914, uint32_t(3)); }); Value t170918 = ({ const Value t170915[] = {Value((num(X2_74718) - num(get(g_74721, NM(81), SITE(112144))))), Value(14.0), Value(50.0)}; call(G.ease_28, undefined, t170915, uint32_t(3)); }); Jmax(Jmax(num(t170917), num(t170918)), num(({ const Value t170916[] = {z_74719, add(get(g_74721, NM(74), SITE(112145)), Value(36.0)), add(get(g_74721, NM(74), SITE(112146)), Value(70.0))}; call(G.ease_28, undefined, t170916, uint32_t(3)); }))); })); }));
}
return k2_74720;
}
// function 100384
Value w12448(const Call& c) { (void)c;     Value i_74807 = c[0]; 
return Value((equal(get(i_74807, NM(9), SITE(112231)), TX(17)) || (equal(get(i_74807, NM(9), SITE(112232)), TX(18)) && ({ Value t170984 = get(i_74807, NM(72), SITE(112233)); !equal(t170984, ({ 0.0; undefined; })); }))));
}
// seat 102792
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76080 = c[0]; Value x_76081 = c[1]; Value y_76082 = c[2]; Value t173620 = c[3]; if (t173620.undef()) t173620 = Value(1.0); Value s2_76083 = t173620; Value t173621 = c[4]; if (t173621.undef()) t173621 = Value(0.45); Value a2_76084 = t173621; 
return ({ const Value t173622 = P14_76080; ({ const Value t173623[] = {({ const Value t173624[] = {listed({Value((num(x_76081) - (11.0 * num(s2_76083)))), Value((num(y_76082) - (14.0 * num(s2_76083)))), Value(3.0)}), listed({add(x_76081, Value((11.0 * num(s2_76083)))), Value((num(y_76082) - (14.0 * num(s2_76083)))), Value(3.0)}), listed({add(x_76081, Value((9.0 * num(s2_76083)))), add(y_76082, Value((7.0 * num(s2_76083)))), Value(5.0)}), listed({Value((num(x_76081) - (9.0 * num(s2_76083)))), add(y_76082, Value((7.0 * num(s2_76083)))), Value(5.0)})}; call(G.pp_3161, undefined, t173624, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_76084}; invoke(t173622, NM(169), SITE(114740), t173623, uint32_t(3)); }); });
}
// lid 105550
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76560 = c[0]; 
(void)({ const Value t176323 = P14_76560; ({ const Value t176324[] = {({ const Value t176325[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3162, undefined, t176325, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176323, NM(154), SITE(115507), t176324, uint32_t(3)); }); });
return undefined;
}
// first 105835
Value w12902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76618 = c[0]; 
(void)({ const Value t176578[] = {P14_76618, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3253, undefined, t176578, uint32_t(4)); });
return undefined;
}
// rear 110389
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77800 = c[0]; 
(void)({ const Value t184235 = P14_77800; ({ const Value t184236[] = {({ const Value t184237[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box5_3321, undefined, t184237, uint32_t(4)); }), TX(1408)}; invoke(t184235, NM(154), SITE(118174), t184236, uint32_t(2)); }); });
(void)({ const Value t184238 = P14_77800; ({ const Value t184239[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t184238, NM(513), SITE(118175), t184239, uint32_t(3)); }); });
(void)({ const Value t184240 = P14_77800; ({ const Value t184241[] = {({ const Value t184242[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box5_3321, undefined, t184242, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t184240, NM(154), SITE(118176), t184241, uint32_t(2)); }); });
(void)({ const Value t184243[] = {P14_77800, ({ const Value t184244[] = {G.E53r_3348}; call(G.half2_3316, undefined, t184244, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3323, undefined, t184243, uint32_t(6)); });
(void)({ const Value t184245 = P14_77800; ({ const Value t184246[] = {({ const Value t184247[] = {TX(9388)}; call(G.shut_3318, undefined, t184247, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t184245, NM(169), SITE(118177), t184246, uint32_t(3)); }); });
(void)({ const Value t184248 = P14_77800; ({ const Value t184249[] = {({ const Value t184250[] = {TX(9389)}; call(G.run4_3319, undefined, t184250, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184248, NM(1709), SITE(118178), t184249, uint32_t(4)); }); });
(void)({ const Value t184251[] = {P14_77800, ({ const Value t184252[] = {TX(9390)}; call(G.half2_3316, undefined, t184252, uint32_t(1)); }), ({ const Value t184253[] = {TX(9391)}; call(G.half2_3316, undefined, t184253, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3325, undefined, t184251, uint32_t(5)); });
(void)({ const Value t184254 = P14_77800; ({ const Value t184255[] = {({ const Value t184256[] = {TX(9392)}; call(G.half2_3316, undefined, t184256, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t184254, NM(192), SITE(118179), t184255, uint32_t(4)); }); });
(void)({ const Value t184257 = P14_77800; ({ const Value t184258[] = {({ const Value t184259[] = {TX(9393)}; call(G.shut_3318, undefined, t184259, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t184257, NM(154), SITE(118180), t184258, uint32_t(3)); }); });
(void)({ const Value t184260 = P14_77800; ({ const Value t184261[] = {TX(9394), Value(1.2), TX(1408)}; invoke(t184260, NM(156), SITE(118181), t184261, uint32_t(3)); }); });
(void)({ const Value t184262 = P14_77800; ({ const Value t184263[] = {({ const Value t184264[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3320, undefined, t184264, uint32_t(4)); }), TX(1408)}; invoke(t184262, NM(154), SITE(118182), t184263, uint32_t(2)); }); });
(void)({ const Value t184265 = P14_77800; ({ const Value t184266[] = {({ const Value t184267[] = {TX(9395)}; call(G.half2_3316, undefined, t184267, uint32_t(1)); }), TX(2336)}; invoke(t184265, NM(154), SITE(118183), t184266, uint32_t(2)); }); });
(void)({ const Value t184268 = P14_77800; ({ const Value t184269[] = {({ const Value t184270[] = {TX(9396)}; call(G.half2_3316, undefined, t184270, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t184268, NM(154), SITE(118184), t184269, uint32_t(2)); }); });
(void)({ const Value t184271 = P14_77800; ({ const Value t184272[] = {({ const Value t184273[] = {TX(9397)}; call(G.shut_3318, undefined, t184273, uint32_t(1)); }), TX(1400)}; invoke(t184271, NM(169), SITE(118185), t184272, uint32_t(2)); }); });
(void)({ const Value t184274 = P14_77800; ({ const Value t184275[] = {({ const Value t184276[] = {TX(9398)}; call(G.shut_3318, undefined, t184276, uint32_t(1)); }), TX(1408), Value(0.4)}; invoke(t184274, NM(169), SITE(118186), t184275, uint32_t(3)); }); });
(void)({ const Value t184277 = P14_77800; ({ const Value t184278[] = {({ const Value t184279[] = {TX(9399)}; call(G.half2_3316, undefined, t184279, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t184277, NM(154), SITE(118187), t184278, uint32_t(3)); }); });
Value W6_77801 = ({ const Value t184280[] = {TX(9400)}; call(G.half2_3316, undefined, t184280, uint32_t(1)); });
(void)({ const Value t184281 = P14_77800; ({ const Value t184282[] = {W6_77801}; invoke(t184281, NM(154), SITE(118188), t184282, uint32_t(1)); }); });
(void)({ const Value t184283 = P14_77800; ({ const Value t184284[] = {W6_77801, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1339), Value(0.25)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t184283, NM(192), SITE(118189), t184284, uint32_t(4)); }); });
(void)({ const Value t184285 = P14_77800; ({ const Value t184286[] = {W6_77801, Value(0.4), TX(2299), Value(0.7)}; invoke(t184285, NM(156), SITE(118190), t184286, uint32_t(4)); }); });
(void)({ const Value t184287 = P14_77800; ({ const Value t184288[] = {({ const Value t184289[] = {TX(9401)}; call(G.half2_3316, undefined, t184289, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.26)}), listed({Value(0.7), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t184287, NM(192), SITE(118191), t184288, uint32_t(4)); }); });
(void)({ const Value t184290 = P14_77800; ({ const Value t184291[] = {({ const Value t184292[] = {TX(9402)}; call(G.half2_3316, undefined, t184292, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184290, NM(192), SITE(118192), t184291, uint32_t(4)); }); });
(void)({ const Value t184293 = P14_77800; ({ const Value t184294[] = {({ const Value t184295[] = {TX(9403)}; call(G.arch_3317, undefined, t184295, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184293, NM(156), SITE(118193), t184294, uint32_t(4)); }); });
Value H5_77802 = ({ const Value t184296[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box5_3321, undefined, t184296, uint32_t(5)); });
(void)({ const Value t184297 = P14_77800; ({ const Value t184298[] = {H5_77802}; invoke(t184297, NM(154), SITE(118194), t184298, uint32_t(1)); }); });
(void)({ const Value t184299 = P14_77800; ({ const Value t184300[] = {H5_77802, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.25), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t184299, NM(192), SITE(118195), t184300, uint32_t(4)); }); });
(void)({ const Value t184301 = P14_77800; ({ const Value t184302[] = {H5_77802, Value(0.4), TX(2299), Value(0.6)}; invoke(t184301, NM(156), SITE(118196), t184302, uint32_t(4)); }); });
(void)({ const Value t184303 = P14_77800; ({ const Value t184304[] = {({ const Value t184305[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box5_3321, undefined, t184305, uint32_t(5)); }), TX(1621), Value(0.55)}; invoke(t184303, NM(154), SITE(118197), t184304, uint32_t(3)); }); });
(void)({ const Value t184306 = P14_77800; ({ const Value t184307[] = {TX(2329), ({ const Value t184308[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box5_3321, undefined, t184308, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t184306, NM(217), SITE(118198), t184307, uint32_t(3)); }); });
for (Walk t184309(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t184309.next();) { Value y_77804 = t184309.now();
(void)({ const Value t184310 = P14_77800; ({ const Value t184311[] = {glue({TX(9404), y_77804, TX(9405)}), Value(0.25), TX(1408), Value(0.3)}; invoke(t184310, NM(1709), SITE(118199), t184311, uint32_t(4)); }); });
}
(void)({ const Value t184312 = P14_77800; ({ const Value t184313[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t184312, NM(542), SITE(118200), t184313, uint32_t(4)); }); });
(void)({ const Value t184314 = P14_77800; ({ const Value t184315[] = {({ const Value t184316[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box5_3321, undefined, t184316, uint32_t(5)); }), TX(1408)}; invoke(t184314, NM(154), SITE(118201), t184315, uint32_t(2)); }); });
(void)({ const Value t184317 = P14_77800; ({ const Value t184318[] = {({ const Value t184319[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box5_3321, undefined, t184319, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t184317, NM(156), SITE(118202), t184318, uint32_t(4)); }); });
(void)({ const Value t184320 = P14_77800; ({ const Value t184321[] = {({ const Value t184322[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box5_3321, undefined, t184322, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t184320, NM(154), SITE(118203), t184321, uint32_t(2)); }); });
(void)({ const Value t184323 = P14_77800; ({ const Value t184324[] = {({ const Value t184325[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3320, undefined, t184325, uint32_t(3)); }), TX(2336)}; invoke(t184323, NM(154), SITE(118204), t184324, uint32_t(2)); }); });
(void)({ const Value t184326 = P14_77800; ({ const Value t184327[] = {({ const Value t184328[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box5_3321, undefined, t184328, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t184326, NM(154), SITE(118205), t184327, uint32_t(2)); }); });
(void)({ const Value t184329 = P14_77800; ({ const Value t184330[] = {({ const Value t184331[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box5_3321, undefined, t184331, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t184329, NM(156), SITE(118206), t184330, uint32_t(4)); }); });
(void)({ const Value t184332 = P14_77800; ({ const Value t184333[] = {({ const Value t184334[] = {TX(9406)}; call(G.shut_3318, undefined, t184334, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184332, NM(169), SITE(118207), t184333, uint32_t(3)); }); });
(void)({ const Value t184335 = P14_77800; ({ const Value t184336[] = {TX(142), ({ const Value t184337[] = {TX(9407)}; call(G.shut_3318, undefined, t184337, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t184335, NM(217), SITE(118208), t184336, uint32_t(3)); }); });
(void)({ const Value t184338 = P14_77800; ({ const Value t184339[] = {TX(1711), ({ const Value t184340[] = {TX(9408)}; call(G.shut_3318, undefined, t184340, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t184338, NM(217), SITE(118209), t184339, uint32_t(3)); }); });
(void)({ const Value t184341 = P14_77800; ({ const Value t184342[] = {TX(23), ({ const Value t184343[] = {TX(9409)}; call(G.shut_3318, undefined, t184343, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t184341, NM(217), SITE(118210), t184342, uint32_t(3)); }); });
for (Walk t184344(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t184344.next();) { Value y_77805 = t184344.now();
(void)({ const Value t184345 = P14_77800; ({ const Value t184346[] = {glue({TX(2322), y_77805, TX(9410)}), Value(0.22), TX(1408), Value(0.32)}; invoke(t184345, NM(1709), SITE(118211), t184346, uint32_t(4)); }); });
}
(void)({ const Value t184347 = P14_77800; ({ const Value t184348[] = {({ const Value t184349[] = {TX(9411)}; call(G.shut_3318, undefined, t184349, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184347, NM(1710), SITE(118212), t184348, uint32_t(4)); }); });
Value B8_77803 = ({ const Value t184350[] = {TX(9412)}; call(G.half2_3316, undefined, t184350, uint32_t(1)); });
(void)({ const Value t184351 = P14_77800; ({ const Value t184352[] = {B8_77803}; invoke(t184351, NM(154), SITE(118213), t184352, uint32_t(1)); }); });
(void)({ const Value t184353 = P14_77800; ({ const Value t184354[] = {B8_77803, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.53), TX(1400), Value(0.55)}), listed({Value(0.55), TX(1400), Value(0.16)}), listed({Value(0.88), TX(1339), Value(0.06)}), listed({Value(0.9), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t184353, NM(192), SITE(118214), t184354, uint32_t(4)); }); });
(void)({ const Value t184355 = P14_77800; ({ const Value t184356[] = {({ const Value t184357[] = {TX(9413)}; call(G.arch_3317, undefined, t184357, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.95)}; invoke(t184355, NM(156), SITE(118215), t184356, uint32_t(4)); }); });
(void)({ const Value t184358 = P14_77800; ({ const Value t184359[] = {({ const Value t184360[] = {TX(9414)}; call(G.arch_3317, undefined, t184360, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t184358, NM(156), SITE(118216), t184359, uint32_t(4)); }); });
(void)({ const Value t184361 = P14_77800; ({ const Value t184362[] = {({ const Value t184363[] = {TX(9415)}; call(G.run4_3319, undefined, t184363, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t184361, NM(1709), SITE(118217), t184362, uint32_t(4)); }); });
(void)({ const Value t184364 = P14_77800; ({ const Value t184365[] = {({ const Value t184366[] = {TX(9416)}; call(G.half2_3316, undefined, t184366, uint32_t(1)); }), TX(1408)}; invoke(t184364, NM(154), SITE(118218), t184365, uint32_t(2)); }); });
(void)({ const Value t184367 = P14_77800; ({ const Value t184368[] = {TX(9417), Value(1.2), TX(1400)}; invoke(t184367, NM(156), SITE(118219), t184368, uint32_t(3)); }); });
(void)({ const Value t184369 = P14_77800; ({ const Value t184370[] = {({ const Value t184371[] = {TX(9418)}; call(G.shut_3318, undefined, t184371, uint32_t(1)); }), TX(1408)}; invoke(t184369, NM(154), SITE(118220), t184370, uint32_t(2)); }); });
(void)({ const Value t184372 = P14_77800; ({ const Value t184373[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t184372, NM(709), SITE(118221), t184373, uint32_t(5)); }); });
(void)({ const Value t184374 = P14_77800; ({ const Value t184375[] = {({ const Value t184376[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3320, undefined, t184376, uint32_t(4)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t184374, NM(156), SITE(118222), t184375, uint32_t(4)); }); });
(void)({ const Value t184377 = P14_77800; ({ const Value t184378[] = {({ const Value t184379[] = {TX(9419)}; call(G.run4_3319, undefined, t184379, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184377, NM(1709), SITE(118223), t184378, uint32_t(4)); }); });
(void)({ const Value t184380 = P14_77800; ({ const Value t184381[] = {({ const Value t184382[] = {TX(9420)}; call(G.shut_3318, undefined, t184382, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184380, NM(1710), SITE(118224), t184381, uint32_t(4)); }); });
(void)({ const Value t184383 = P14_77800; ({ const Value t184384[] = {({ const Value t184385[] = {TX(9421)}; call(G.run4_3319, undefined, t184385, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t184383, NM(1709), SITE(118225), t184384, uint32_t(4)); }); });
return undefined;
}
// dash 111855
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78030 = c[0]; 
(void)({ const Value t187368 = P14_78030; ({ const Value t187369[] = {({ const Value t187370[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box5_3321, undefined, t187370, uint32_t(5)); }), TX(1407)}; invoke(t187368, NM(169), SITE(119203), t187369, uint32_t(2)); }); });
(void)({ const Value t187371 = P14_78030; ({ const Value t187372[] = {({ const Value t187373[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box5_3321, undefined, t187373, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187371, NM(1710), SITE(119204), t187372, uint32_t(4)); }); });
Value t_78031 = ({ const Value t187374[] = {TX(9992)}; call(G.half2_3316, undefined, t187374, uint32_t(1)); });
(void)({ const Value t187375 = P14_78030; ({ const Value t187376[] = {t_78031}; invoke(t187375, NM(154), SITE(119205), t187376, uint32_t(1)); }); });
(void)({ const Value t187377 = P14_78030; ({ const Value t187378[] = {t_78031, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(0.85), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t187377, NM(192), SITE(119206), t187378, uint32_t(4)); }); });
(void)({ const Value t187379 = P14_78030; ({ const Value t187380[] = {t_78031, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1621), Value(0.9)}), listed({Value(0.24), TX(1621), Value(0.0)}), listed({Value(0.33), TX(1339), Value(0.35)}), listed({Value(0.42), TX(1621), Value(0.0)}), listed({Value(0.58), TX(1621), Value(0.0)}), listed({Value(0.67), TX(1339), Value(0.35)}), listed({Value(0.76), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t187379, NM(1708), SITE(119207), t187380, uint32_t(4)); }); });
(void)({ const Value t187381 = P14_78030; ({ const Value t187382[] = {t_78031, Value(0.5), TX(2299), Value(0.8)}; invoke(t187381, NM(156), SITE(119208), t187382, uint32_t(4)); }); });
Value c2_78032 = ({ const Value t187383[] = {TX(9993)}; call(G.half2_3316, undefined, t187383, uint32_t(1)); });
(void)({ const Value t187384 = P14_78030; ({ const Value t187385[] = {c2_78032, TX(1407)}; invoke(t187384, NM(154), SITE(119209), t187385, uint32_t(2)); }); });
(void)({ const Value t187386 = P14_78030; ({ const Value t187387[] = {c2_78032, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1407)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t187386, NM(192), SITE(119210), t187387, uint32_t(4)); }); });
(void)({ const Value t187388 = P14_78030; ({ const Value t187389[] = {c2_78032, Value(0.45), TX(1408), Value(0.6)}; invoke(t187388, NM(156), SITE(119211), t187389, uint32_t(4)); }); });
(void)({ const Value t187390 = P14_78030; ({ const Value t187391[] = {({ const Value t187392[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3320, undefined, t187392, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t187390, NM(154), SITE(119212), t187391, uint32_t(2)); }); });
(void)({ const Value t187393 = P14_78030; ({ const Value t187394[] = {({ const Value t187395[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3320, undefined, t187395, uint32_t(3)); }), TX(1408)}; invoke(t187393, NM(154), SITE(119213), t187394, uint32_t(2)); }); });
for (Walk t187396(listed({listed({Value((-4.0)), TX(22)}), listed({Value(0.0), TX(1410)}), listed({Value(4.0), listed({Value(52.0), Value(104.0), Value(66.0)})})})); t187396.next();) { const Value t187397 = listOf(t187396.now()); Value x_78033 = element(t187397, 0.0); Value q2_78034 = element(t187397, 1.0);
(void)({ const Value t187398 = P14_78030; ({ const Value t187399[] = {({ const Value t187400[] = {x_78033, Value((-46.6)), Value(0.9)}; call(G.ov2_3320, undefined, t187400, uint32_t(3)); }), q2_78034}; invoke(t187398, NM(154), SITE(119214), t187399, uint32_t(2)); }); });
}
return undefined;
}
// draw 112324
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78114 = c[0]; 
(void)({ const Value t188240 = P14_78114; ({ const Value t188241[] = {TX(10152), Value(1.6), TX(1408), Value(1.0)}; invoke(t188240, NM(1709), SITE(119496), t188241, uint32_t(4)); }); });
(void)({ const Value t188242 = P14_78114; ({ const Value t188243[] = {({ const Value t188244[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3320, undefined, t188244, uint32_t(4)); }), TX(1408)}; invoke(t188242, NM(169), SITE(119497), t188243, uint32_t(2)); }); });
(void)({ const Value t188245 = P14_78114; ({ const Value t188246[] = {({ const Value t188247[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3320, undefined, t188247, uint32_t(4)); }), Value(9.0), Value(18.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.45), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t188245, NM(1710), SITE(119498), t188246, uint32_t(4)); }); });
(void)({ const Value t188248[] = {P14_78114, ({ const Value t188249[] = {TX(10153)}; call(G.run4_3319, undefined, t188249, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3343, undefined, t188248, uint32_t(5)); });
(void)({ const Value t188250[] = {P14_78114, ({ const Value t188251[] = {TX(10154)}; call(G.run4_3319, undefined, t188251, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3343, undefined, t188250, uint32_t(5)); });
(void)({ const Value t188252 = P14_78114; ({ const Value t188253[] = {({ const Value t188254[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box5_3321, undefined, t188254, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188252, NM(169), SITE(119499), t188253, uint32_t(2)); }); });
(void)({ const Value t188255 = P14_78114; ({ const Value t188256[] = {({ const Value t188257[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3320, undefined, t188257, uint32_t(3)); }), TX(22), Value(0.8)}; invoke(t188255, NM(169), SITE(119500), t188256, uint32_t(3)); }); });
(void)({ const Value t188258 = P14_78114; ({ const Value t188259[] = {({ const Value t188260[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box5_3321, undefined, t188260, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t188258, NM(169), SITE(119501), t188259, uint32_t(2)); }); });
(void)({ const Value t188261[] = {P14_78114, TX(10155), Value(5.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t188261, uint32_t(5)); });
return undefined;
}
// cut2 112340
Value w13248(const Call& c) { (void)c;     Value d_78115 = c[0]; 
Value t_78116 = ({ const Value t188262 = d_78115; ({ const Value t188263[] = {regex(TX(10156), "g")}; invoke(t188262, NM(1014), SITE(119502), t188263, uint32_t(1)); }); }); Value out7_78117 = Value(array());
Value c2_78118 = TX(2295); Value p_78119 = Value(array());
for (Walk t188264(t_78116); t188264.next();) { Value q2_78120 = t188264.now();
{
if (truthy(({ const Value t188265 = regex(TX(10157), ""); ({ const Value t188266[] = {q2_78120}; invoke(t188265, NM(186), SITE(119503), t188266, uint32_t(1)); }); }))) {
{
(void)(c2_78118 = q2_78120);
continue;
}
}
(void)({ const Value t188267 = p_78119; ({ const Value t188268[] = {Value(num(q2_78120))}; invoke(t188267, NM(5), SITE(119504), t188268, uint32_t(1)); }); });
if (({ Value t188270 = lengthOf(p_78119, SITE(119505)); equal(t188270, ({ Value t188269 = made(SHAPE(1889), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t188269, c2_78118); })); })) {
{
(void)({ const Value t188271 = out7_78117; ({ const Value t188272[] = {listed({c2_78118, p_78119})}; invoke(t188271, NM(5), SITE(119506), t188272, uint32_t(1)); }); });
(void)(p_78119 = Value(array()));
if (equal(c2_78118, TX(2295))) {
(void)(c2_78118 = TX(1751));
}
}
}
}
}
return out7_78117;
}
// function 113254
Value w13292(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78349 = c.fn->held_()[0]; const double c2_78351 = num(c.fn->held_()[1]); const double s2_78352 = num(c.fn->held_()[2]);  const Value t189753 = listOf(c[0]); Value r_78357 = element(t189753, 0.0); Value q2_78358 = element(t189753, 1.0); 
return ({ const Value t189754 = P14_78349; ({ const Value t189755[] = {({ Arr* t189756 = array(2); spread(t189756, ({ const Value t189759 = ({ const Value t189757 = f13291(r_78357, 0.0, c2_78351, s2_78352); ({ const Value t189758[] = {TX(25)}; invoke(t189757, NM(45), SITE(120099), t189758, uint32_t(1)); }); }); ({ const Value t189760[] = {global(NM(1012), SITE(120100))}; invoke(t189759, NM(41), SITE(120101), t189760, uint32_t(1)); }); })); t189756->push(q2_78358); const Value t189756r = call(G.ell_3370, undefined, t189756->a, uint32_t(t189756->n)); keep(t189756); t189756r; }), TX(1408)}; invoke(t189754, NM(154), SITE(120102), t189755, uint32_t(2)); }); });
}
// bonnet 116327
Value w13424(const Call& c) { (void)c;     Value P14_79184 = c[0]; 
Value N8_79185 = TX(11547); Value T4_79186 = ({ const Value t195043 = N8_79185; ({ const Value t195044[] = {Value(0.0), ({ const Value t195045 = N8_79185; ({ const Value t195046[] = {TX(11548)}; invoke(t195045, NM(328), SITE(122163), t195046, uint32_t(1)); }); })}; invoke(t195043, NM(187), SITE(122164), t195044, uint32_t(2)); }); });
(void)({ const Value t195047 = P14_79184; ({ const Value t195048[] = {N8_79185, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195047, NM(192), SITE(122165), t195048, uint32_t(4)); }); });
(void)({ const Value t195049 = P14_79184; ({ const Value t195050[] = {T4_79186, Value(0.4), TX(2299), Value(0.6)}; invoke(t195049, NM(156), SITE(122166), t195050, uint32_t(4)); }); });
(void)({ const Value t195051 = P14_79184; ({ const Value t195052[] = {TX(11549), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t195051, NM(192), SITE(122167), t195052, uint32_t(4)); }); });
(void)({ const Value t195053 = P14_79184; ({ const Value t195054[] = {TX(11550), Value(0.8), TX(1400), Value(0.4)}; invoke(t195053, NM(156), SITE(122168), t195054, uint32_t(4)); }); });
for (Walk t195055(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t195055.next();) { const Value t195056 = listOf(t195055.now()); Value a2_79187 = element(t195056, 0.0); Value b_79188 = element(t195056, 1.0);
{ double i_79189 = 0.0;
for (; (i_79189 < 5.0); (i_79189 = (i_79189 + 1.0))) {
(void)({ const Value t195058 = P14_79184; ({ const Value t195059[] = {glue({TX(2295), Value((num(a2_79187) - (6.0 * num(b_79188)))), TX(25), Value(((-12.4) - (i_79189 * 0.7))), TX(2296), add(a2_79187, Value((9.0 * num(b_79188)))), TX(25), Value(((-12.6) - (i_79189 * 0.7)))}), Value(0.35), TX(1400), Value(0.85)}; invoke(t195058, NM(156), SITE(122169), t195059, uint32_t(4)); }); });
} }
}
for (Walk t195060(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t195060.next();) { Value x_79190 = t195060.now();
(void)({ const Value t195061 = P14_79184; ({ const Value t195062[] = {glue({TX(2295), x_79190, TX(11551), Value((num(x_79190) - 19.0)), TX(11552)}), Value(0.7), TX(2336), Value(0.95)}; invoke(t195061, NM(156), SITE(122170), t195062, uint32_t(4)); }); });
}
return undefined;
}
// function 117314
Value w13454(const Call& c) { (void)c;   const Value s2_79464 = c.fn->held_()[0];  const Value t196820 = listOf(c[0]); Value x_79468 = element(t196820, 0.0); Value y_79469 = element(t196820, 1.0); 
return glue({Value((num(s2_79464) * num(x_79468))), TX(25), y_79469});
}
// hex7 119853
Value w13597(const Call& c) { (void)c;     Value s2_80317 = c[0]; 
Value q2_80318 = ({ const Value t201534 = regex(TX(12601), "i"); ({ const Value t201535[] = {({ const Value t201536 = s2_80317; truthy(t201536) ? t201536 : TX(26); })}; invoke(t201534, NM(3003), SITE(124312), t201535, uint32_t(1)); }); });
return (truthy(q2_80318) ? ({ const Value t201537 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t201538[] = {Value(function(w13598, "", 1, {q2_80318}, 2))}; invoke(t201537, NM(41), SITE(124313), t201538, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 120452
Value w13658(const Call& c) { Globals& G = *now_; (void)c;   const Value r_80490 = c.fn->held_()[0];  const Value t202164 = listOf(c[0]); Value k_80492 = element(t202164, 0.0); Value n3_80493 = element(t202164, 3.0); 
return listed({n3_80493, (truthy(({ const Value t202166 = listed({TX(1091), TX(12619), TX(2866)}); ({ const Value t202167[] = {k_80492}; invoke(t202166, NM(241), SITE(125002), t202167, uint32_t(1)); }); })) ? ({ Value t202165 = G.DAMAGE_3519; element(t202165, element(r_80490, k_80492)); }) : (equal(k_80492, TX(17)) ? Value((1.0 - num(element(r_80490, k_80492)))) : element(r_80490, k_80492)))});
}
// draw 120486
Value w13668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80501 = c[0]; Value K_80502 = c[1]; Value s2_80503 = c[2]; Value t202192 = c[3]; if (t202192.undef()) t202192 = Value(array()); Value more7_80504 = t202192; 
Value live3_80505 = ({ Value t202194; t202194 = ({ const Value t202195 = get(get(A3_80501, NM(32), SITE(125033)), NM(1362), SITE(125034)); if (t202195.none()) goto L202193; get(t202195, NM(757), SITE(125035)); }); L202193: t202194; });
(void)({ const Value t202196 = null; set(self, NM(892), t202196, SITE(125036)); t202196; });
if (((!truthy(({ Value t202198; t202198 = ({ const Value t202199 = live3_80505; if (t202199.none()) goto L202197; get(t202199, NM(148), SITE(125037)); }); L202197: t202198; })) && !truthy(get(get(self, NM(524), SITE(125038)), NM(148), SITE(125039)))) && !truthy(lengthOf(more7_80504, SITE(125040))))) {
return Value(0.0);
}
({ const Value t202200 = self; const Value t202202 = get(t202200, NM(86), SITE(125041)); const double t202203 = (num(t202202) + 1.0); set(t202200, NM(86), Value(t202203), SITE(125042)); t202203; });
const Value t202204 = A3_80501; needObject(t202204); Value T4_80506 = get(t202204, NM(1405), SITE(125043)); Value eye3_80507 = get(t202204, NM(772), SITE(125044)); Value w_80508 = get(t202204, NM(32), SITE(125045)); Value l_80509 = Value(array());
Value add9_80510 = Value(function(w13669, "add9", 8, {s2_80503, T4_80506, w_80508, eye3_80507, A3_80501, l_80509, self}, 2));
for (Walk t202205(more7_80504); t202205.next();) { Value m3_80527 = t202205.now();
{
Value q2_80528 = ({ const Value t202206[] = {get(m3_80527, NM(1), SITE(125046)), get(m3_80527, NM(76), SITE(125047)), Value((30.0 - num(get(m3_80527, NM(80), SITE(125048))))), get(m3_80527, NM(263), SITE(125049)), get(m3_80527, NM(603), SITE(125050)), get(m3_80527, NM(730), SITE(125051)), get(m3_80527, NM(229), SITE(125052))}; call(add9_80510, undefined, t202206, uint32_t(7)); });
if (truthy(q2_80528)) {
{
(void)({ const Value t202207 = get(m3_80527, NM(498), SITE(125053)); set(q2_80528, NM(498), t202207, SITE(125054)); t202207; });
if (({ Value t202208 = get(m3_80527, NM(161), SITE(125055)); !equal(t202208, ({ 0.0; undefined; })); })) {
(void)({ const Value t202209 = get(m3_80527, NM(161), SITE(125056)); set(q2_80528, NM(33), t202209, SITE(125057)); t202209; });
}
(void)({ const Value t202210 = get(m3_80527, NM(2891), SITE(125058)); set(q2_80528, NM(2891), t202210, SITE(125059)); t202210; });
(void)({ const Value t202211 = get(m3_80527, NM(2892), SITE(125060)); set(q2_80528, NM(2892), t202211, SITE(125061)); t202211; });
}
}
}
}
for (Walk t202212(({ const Value t202216 = ({ Value t202214; t202214 = ({ const Value t202215 = live3_80505; if (t202215.none()) goto L202213; invoke(t202215, NM(1114), SITE(125062), nullptr, uint32_t(0)); }); L202213: t202214; }); truthy(t202216) ? t202216 : Value(array()); })); t202212.next();) { Value g_80529 = t202212.now();
{
for (Walk t202217(get(g_80529, NM(156), SITE(125063))); t202217.next();) { Value b_80531 = t202217.now();
{
Value p_80532 = f1441(g_80529, b_80531, K_80502);
if (!truthy(p_80532)) {
continue;
}
Value k_80533 = get(b_80531, NM(148), SITE(125064)); Value B8_80534 = get(p_80532, NM(766), SITE(125065)); double half5_80535 = ((({ Value t202219 = ({ const Value t202218 = get(B8_80534, NM(263), SITE(125066)); truthy(t202218) ? t202218 : Value(0.0); }); Jmax(Jmax(num(t202219), (num(get(B8_80534, NM(401), SITE(125067))) * 0.85)), 0.6); }) * 1.3) * num(k_80533)); Value up6_80536 = add(({ double t202223 = ((({ Value t202221 = ({ const Value t202220 = get(B8_80534, NM(969), SITE(125068)); truthy(t202220) ? t202220 : Value(0.0); }); Jmax(num(t202221), (num(get(B8_80534, NM(401), SITE(125069))) * 1.25)); }) * 1.12) * num(k_80533)); add(Value(t202223), ({ const Value t202222 = get(get(p_80532, NM(80), SITE(125070)), NM(964), SITE(125071)); !t202222.none() ? t202222 : Value(0.0); })); }), Value(0.15));
Value id_80537 = ({ Value t202224 = add(get(g_80529, NM(86), SITE(125072)), TX(102)); add(t202224, get(b_80531, NM(327), SITE(125073))); });
(void)({ const Value t202225[] = {id_80537, get(b_80531, NM(76), SITE(125074)), get(b_80531, NM(74), SITE(125075)), Value((half5_80535 * 2.0)), up6_80536, Value(0.3), Value(function(w13670, "", 0, {K_80502, p_80532, b_80531, id_80537, g_80529, self}, 2))}; call(add9_80510, undefined, t202225, uint32_t(7)); });
}
}
if (truthy(get(g_80529, NM(1621), SITE(125076)))) {
{
Value m3_80538 = get(g_80529, NM(1621), SITE(125077)); Value id_80539 = add(get(g_80529, NM(86), SITE(125078)), TX(12620));
(void)({ const Value t202226[] = {id_80539, get(m3_80538, NM(76), SITE(125079)), get(m3_80538, NM(74), SITE(125080)), Value(2.2), Value(2.3), Value(0.2), Value(function(w13671, "", 0, {K_80502, m3_80538, id_80539, self}, 2))}; call(add9_80510, undefined, t202226, uint32_t(7)); });
}
}
Value e_80530 = ({ const Value t202227 = w_80508; ({ const Value t202228[] = {Value(({ Value t202229 = get(g_80529, NM(81), SITE(125081)); (num(t202229) - G.SIGN_1025); }))}; invoke(t202227, NM(87), SITE(125082), t202228, uint32_t(1)); }); });
(void)({ const Value t202230[] = {add(get(g_80529, NM(86), SITE(125083)), TX(12621)), Value(({ Value t202231 = get(g_80529, NM(81), SITE(125084)); (num(t202231) - G.SIGN_1025); })), Value(((30.0 - num(({ const Value t202232 = get(e_80530, NM(314), SITE(125085)); !t202232.none() ? t202232 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w13672, "", 0, {K_80502, g_80529}, 2)), Value(true)}; call(add9_80510, undefined, t202230, uint32_t(8)); });
}
}
for (Walk t202233(get(self, NM(524), SITE(125086))); t202233.next();) { const Value t202234 = listOf(t202233.now()); Value k_80540 = element(t202234, 0.0); Value q2_80541 = element(t202234, 1.0);
if (({ Value t202235 = get(q2_80541, NM(907), SITE(125087)); !equal(t202235, get(self, NM(86), SITE(125088))); })) {
(void)({ const Value t202236 = self; ({ const Value t202237[] = {k_80540}; invoke(t202236, NM(881), SITE(125089), t202237, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_80509, SITE(125090)))) {
return Value(0.0);
}
Value due2_80511 = ({ const Value t202240 = ({ const Value t202238 = l_80509; ({ const Value t202239[] = {Value(function(w13673, "", 1, {}, 2))}; invoke(t202238, NM(4), SITE(125091), t202239, uint32_t(1)); }); }); ({ const Value t202241[] = {Value(function(w13674, "", 2, {}, 2))}; invoke(t202240, NM(21), SITE(125092), t202241, uint32_t(1)); }); });
double n3_80512 = 0.0;
for (Walk t202242(due2_80511); t202242.next();) { Value q2_80545 = t202242.now();
{
if (({ double t202244 = ({ const double t202243 = n3_80512; n3_80512 = (t202243 + 1.0); t202243; }); (t202244 >= G.BUDGET_3528); })) {
break;
}
(void)({ const Value t202245 = self; ({ const Value t202246[] = {K_80502, q2_80545}; invoke(t202245, NM(229), SITE(125093), t202246, uint32_t(2)); }); });
}
}
const Value t202247 = self; needObject(t202247); Value gl_80513 = get(t202247, NM(278), SITE(125094)); Value d_80514 = get(t202247, NM(755), SITE(125095));
(void)({ const Value t202248 = l_80509; set(self, NM(892), t202248, SITE(125096)); t202248; });
(void)({ const Value t202249 = gl_80513; ({ const Value t202250[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202249, NM(150), SITE(125097), t202250, uint32_t(2)); }); });
(void)({ const Value t202251 = l_80509; ({ const Value t202252[] = {Value(function(w13675, "", 2, {}, 2))}; invoke(t202251, NM(21), SITE(125098), t202252, uint32_t(1)); }); });
for (Walk t202253(l_80509); t202253.next();) { Value q2_80548 = t202253.now();
{
if (!truthy(get(q2_80548, NM(93), SITE(125099)))) {
continue;
}
double S37_80549 = ({ Value t202254 = get(get(q2_80548, NM(93), SITE(125100)), NM(32), SITE(125101)); (num(t202254) / num(get(q2_80548, NM(1122), SITE(125102)))); }); double x02_80550 = ((-S37_80549) / 2.0); double x12_80551 = (S37_80549 / 2.0); double y02_80552 = (-num(get(q2_80548, NM(3021), SITE(125103)))); double y12_80553 = (S37_80549 - num(get(q2_80548, NM(3021), SITE(125104)))); double x_80554 = ({ Value t202255 = get(q2_80548, NM(0), SITE(125105)); (num(t202255) - num(element(eye3_80507, 0.0))); }); double y_80555 = ({ Value t202256 = get(q2_80548, NM(33), SITE(125106)); (num(t202256) - num(element(eye3_80507, 1.0))); }); double z_80556 = ({ Value t202257 = get(q2_80548, NM(32), SITE(125107)); (num(t202257) - num(element(eye3_80507, 2.0))); }); double a2_80557 = ({ const double t202258 = Jhypot(x_80554, z_80556); truthy(t202258) ? t202258 : 1.0; }); double cx_80558 = ((-z_80556) / a2_80557); double cz_80559 = (x_80554 / a2_80557);
double j_80560 = 0.0;
for (Walk t202259(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t202259.next();) { const Value t202260 = listOf(t202259.now()); Value u_80561 = element(t202260, 0.0); Value v_80562 = element(t202260, 1.0);
{
double X_80563 = (truthy(u_80561) ? x12_80551 : x02_80550);
(void)({ const double t202262 = (x_80554 + (cx_80558 * X_80563)); put(d_80514, Value(({ const double t202261 = j_80560; j_80560 = (t202261 + 1.0); t202261; })), Value(t202262)); t202262; });
(void)({ double t202265 = ({ const double t202263 = j_80560; j_80560 = (t202263 + 1.0); t202263; }); ({ const double t202264 = (y_80555 + (truthy(v_80562) ? y02_80552 : y12_80553)); put(d_80514, Value(t202265), Value(t202264)); t202264; }); });
(void)({ const double t202267 = (z_80556 + (cz_80559 * X_80563)); put(d_80514, Value(({ const double t202266 = j_80560; j_80560 = (t202266 + 1.0); t202266; })), Value(t202267)); t202267; });
(void)({ const Value t202269 = u_80561; put(d_80514, Value(({ const double t202268 = j_80560; j_80560 = (t202268 + 1.0); t202268; })), t202269); t202269; });
(void)({ const Value t202271 = v_80562; put(d_80514, Value(({ const double t202270 = j_80560; j_80560 = (t202270 + 1.0); t202270; })), t202271); t202271; });
}
}
(void)({ const Value t202272 = gl_80513; ({ const Value t202273[] = {get(q2_80548, NM(93), SITE(125108))}; invoke(t202272, NM(887), SITE(125109), t202273, uint32_t(1)); }); });
(void)({ const Value t202274 = gl_80513; ({ const Value t202275[] = {TX(2248), d_80514, Value(30.0)}; invoke(t202274, NM(757), SITE(125110), t202275, uint32_t(3)); }); });
}
}
return lengthOf(l_80509, SITE(125111));
}
// function 120540
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80542 = c[0]; 
return Value((!truthy(get(q2_80542, NM(93), SITE(125161))) || (!truthy(get(q2_80542, NM(497), SITE(125162))) && ({ Value t202336 = get(q2_80542, NM(1143), SITE(125163)); less(t202336, ({ const Value t202335[] = {q2_80542}; call(G.beat_3530, undefined, t202335, uint32_t(1)); }), 3); }))));
}
// outline 121116
Value w13733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80971 = c[0]; Value l_80972 = c[1]; 
Value S37_80973 = ({ const Value t203189 = self; Value t203188 = get(t203189, NM(81), SITE(125789)); if (!truthy(t203188)) { t203188 = ({ const Value t203190[] = {Value((54.0 * G.MOST12_3544))}; construct(global(NM(485), SITE(125791)), t203190, uint32_t(1)); }); set(t203189, NM(81), t203188, SITE(125790)); } t203188; });
double j_80974 = 0.0;
for (Walk t203191(l_80972); t203191.next();) { Value p_80975 = t203191.now();
{
if (((less(get(p_80975, NM(305), SITE(125792)), Value(160.0), 1) || less(get(p_80975, NM(305), SITE(125793)), Value(1.4), 0)) || ({ Value t203192 = get(p_80975, NM(154), SITE(125794)); equal(t203192, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_80976 = ({ Value t203193 = add(get(p_80975, NM(154), SITE(125795)), Value(0.02)); (num(t203193) / G.COLS4_3543); }); double u1_80977 = ({ Value t203194 = add(get(p_80975, NM(154), SITE(125796)), Value(0.98)); (num(t203194) / G.COLS4_3543); });
for (Walk t203195(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t203195.next();) { const Value t203196 = listOf(t203195.now()); Value u_80978 = element(t203196, 0.0); Value v_80979 = element(t203196, 1.0);
{
(void)({ double t203199 = ({ const double t203197 = j_80974; j_80974 = (t203197 + 1.0); t203197; }); ({ const Value t203198 = get(p_80975, NM(0), SITE(125797)); put(S37_80973, Value(t203199), t203198); t203198; }); });
(void)({ double t203202 = ({ const double t203200 = j_80974; j_80974 = (t203200 + 1.0); t203200; }); ({ const Value t203201 = get(p_80975, NM(33), SITE(125798)); put(S37_80973, Value(t203202), t203201); t203201; }); });
(void)({ double t203205 = ({ const double t203203 = j_80974; j_80974 = (t203203 + 1.0); t203203; }); ({ const Value t203204 = get(p_80975, NM(32), SITE(125799)); put(S37_80973, Value(t203205), t203204); t203204; }); });
(void)({ double t203209 = ({ const double t203207 = j_80974; j_80974 = (t203207 + 1.0); t203207; }); ({ const double t203208 = (({ double t203206 = (truthy(u_80978) ? 1.0 : 0.0); (t203206 == (less(get(p_80975, NM(953), SITE(125800)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_80977 : u0_80976); put(S37_80973, Value(t203209), Value(t203208)); t203208; }); });
(void)({ double t203214 = ({ const double t203212 = j_80974; j_80974 = (t203212 + 1.0); t203212; }); ({ const double t203213 = ({ Value t203211 = ({ Value t203210 = get(p_80975, NM(86), SITE(125801)); add(t203210, Value((truthy(v_80979) ? 0.96 : 0.0))); }); (num(t203211) / G.KINDS_203); }); put(S37_80973, Value(t203214), Value(t203213)); t203213; }); });
(void)({ double t203218 = ({ const double t203216 = j_80974; j_80974 = (t203216 + 1.0); t203216; }); ({ const double t203217 = ({ double t203215 = (num(u_80978) - 0.5); (t203215 * G.WIDE9_3542); }); put(S37_80973, Value(t203218), Value(t203217)); t203217; }); });
(void)({ double t203222 = ({ const double t203220 = j_80974; j_80974 = (t203220 + 1.0); t203220; }); ({ const double t203221 = (truthy(v_80979) ? 0.0 : ({ double t203219 = G.HIGH2_3541; (t203219 * (1.0 - (5.0 / G.H4_3540))); })); put(S37_80973, Value(t203222), Value(t203221)); t203221; }); });
(void)({ const double t203224 = 0.0; put(S37_80973, Value(({ const double t203223 = j_80974; j_80974 = (t203223 + 1.0); t203223; })), Value(t203224)); t203224; });
(void)({ const double t203226 = 0.0; put(S37_80973, Value(({ const double t203225 = j_80974; j_80974 = (t203225 + 1.0); t203225; })), Value(t203226)); t203226; });
}
}
}
}
(void)({ const double t203227 = j_80974; set(self, NM(3034), Value(t203227), SITE(125802)); t203227; });
(void)({ const Value t203229 = ({ Arr* t203228 = array(1); spread(t203228, get(A3_80971, NM(772), SITE(125803))); Value{t203228}; }); set(self, NM(3035), t203229, SITE(125804)); t203229; });
return undefined;
}
// step 121232
Value w13739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81025 = c[0]; Value K_81026 = c[1]; Value st4_81027 = c[2]; 
Value w_81028 = get(A3_81025, NM(32), SITE(125934)); Value land_81029 = get(K_81026, NM(62), SITE(125935)); Value L2_81030 = get(K_81026, NM(190), SITE(125936)); Value here3_81031 = get(K_81026, NM(91), SITE(125937)); Value s2_81032 = get(st4_81027, NM(81), SITE(125938)); Value off3_81033 = ({ const Value t203371 = get(st4_81027, NM(820), SITE(125939)); truthy(t203371) ? t203371 : Value(0.0); }); Value v_81034 = ({ const Value t203372[] = {({ const Value t203373 = get(st4_81027, NM(141), SITE(125940)); truthy(t203373) ? t203373 : Value(0.0); })}; call(G.abs11_3548, undefined, t203372, uint32_t(1)); }); Value i_81035 = ({ Value t203375; t203375 = ({ const Value t203376 = get(st4_81027, NM(414), SITE(125941)); if (t203376.none()) goto L203374; get(t203376, NM(496), SITE(125942)); }); L203374: t203375; }); Value at11_81036 = (truthy(({ const Value t203378 = i_81035; !truthy(t203378) ? t203378 : Value(less(({ const Value t203377[] = {Value((num(get(i_81035, NM(81), SITE(125943))) - num(s2_81032)))}; call(G.abs11_3548, undefined, t203377, uint32_t(1)); }), Value(300.0), 0)); })) ? i_81035 : null); bool stand7_81037 = ((!!truthy(at11_81036) && less(v_81034, Value(0.3), 0)) && less(off3_81033, Value(9.0), 1)); Value len_81038 = ({ const Value t203379 = get(st4_81027, NM(11), SITE(125944)); truthy(t203379) ? t203379 : Value(4.5); }); bool rest5_81039 = equal(({ Value t203381; t203381 = ({ const Value t203382 = at11_81036; if (t203382.none()) goto L203380; get(t203382, NM(9), SITE(125945)); }); L203380: t203381; }), TX(18));
if (!truthy(get(land_81029, NM(839), SITE(125946)))) {
return undefined;
}
bool air_81040 = (!!truthy(at11_81036) && !!truthy(({ Value t203384; t203384 = ({ const Value t203385 = get(w_81028, NM(62), SITE(125947)); const Value t203386 = get(t203385, NM(853), SITE(125948)); if (t203386.none()) goto L203383; ({ const Value t203387[] = {w_81028, get(at11_81036, NM(81), SITE(125949))}; call(t203386, t203385, t203387, uint32_t(2)); }); }); L203383: t203384; })));
if (truthy(({ const Value t203392 = at11_81036; !truthy(t203392) ? t203392 : Value(({ Value t203391 = ({ Value t203389; t203389 = ({ const Value t203390 = get(self, NM(794), SITE(125950)); if (t203390.none()) goto L203388; get(t203390, NM(81), SITE(125951)); }); L203388: t203389; }); !equal(t203391, get(at11_81036, NM(81), SITE(125952))); })); }))) {
(void)({ const Value t203396 = made(SHAPE(357), {get(at11_81036, NM(81), SITE(125953)), (rest5_81039 ? TX(18) : TX(17)), get(at11_81036, NM(72), SITE(125954)), (rest5_81039 ? get(G.WC_898, NM(826), SITE(125955)) : ({ const Value t203393[] = {w_81028, at11_81036}; call(G.doorOf_886, undefined, t203393, uint32_t(2)); })), (rest5_81039 ? null : ({ const Value t203394[] = {w_81028, at11_81036}; call(G.roomOf_880, undefined, t203394, uint32_t(2)); })), ({ const Value t203395[] = {get(get(w_81028, NM(62), SITE(125956)), NM(1), SITE(125957)), at11_81036, Value(true)}; call(G.roofTop_885, undefined, t203395, uint32_t(3)); })}); set(self, NM(794), t203396, SITE(125958)); t203396; });
}
(void)({ const Value t203397 = get(land_81029, NM(839), SITE(125959)); ({ const Value t203398[] = {made(SHAPE(356), {({ 0.0; undefined; }), Value(0.0), ({ const Value t203399 = get(st4_81027, NM(94), SITE(125960)); truthy(t203399) ? t203399 : Value(0.0); }), v_81034, Value(stand7_81037), listed({Value((-30.0)), Value(30.0)}), ({ const Value t203400 = at11_81036; !truthy(t203400) ? t203400 : get(self, NM(794), SITE(125961)); }), (truthy(({ const Value t203401 = at11_81036; !truthy(t203401) ? t203401 : Value(less(off3_81033, Value(9.0), 1)); })) ? made(SHAPE(358), {Value((num(s2_81032) - num(get(at11_81036, NM(81), SITE(125962))))), Value((30.0 - num(off3_81033))), len_81038}) : null), made(SHAPE(359), {get(get(w_81028, NM(62), SITE(125963)), NM(1), SITE(125964)), Value(air_81040), (air_81040 ? Value(21.0) : get(here3_81031, NM(70), SITE(125965))), (less(get(here3_81031, NM(201), SITE(125967)), Value(0.1), 1) ? Value(0.0) : get(here3_81031, NM(69), SITE(125966))), Value((less(get(here3_81031, NM(201), SITE(125968)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_81026, NM(300), SITE(125969)), get(L2_81030, NM(179), SITE(125970)), Value(Jmod(num(({ const Value t203402 = get(st4_81027, NM(93), SITE(125971)); !t203402.none() ? t203402 : Value(13.0); })), 24.0)), ({ const Value t203407 = ({ const Value t203406 = ({ Value t203404; t203404 = ({ const Value t203405 = get(here3_81031, NM(237), SITE(125972)); if (t203405.none()) goto L203403; get(t203405, NM(867), SITE(125973)); }); L203403: t203404; }); !t203406.none() ? t203406 : get(here3_81031, NM(237), SITE(125974)); }); !t203407.none() ? t203407 : Value(3.0); }), ({ const Value t203408 = get(here3_81031, NM(1170), SITE(125975)); truthy(t203408) ? t203408 : Value(0.0); }), get(K_81026, NM(301), SITE(125976)), ({ const Value t203409 = get(st4_81027, NM(915), SITE(125977)); truthy(t203409) ? t203409 : Value(0.0); }), Value(!!truthy(get(st4_81027, NM(753), SITE(125978)))), get(L2_81030, NM(222), SITE(125979))})})}; invoke(t203397, NM(370), SITE(125980), t203398, uint32_t(1)); }); });
(void)({ const Value t203410 = at11_81036; set(self, NM(6), t203410, SITE(125981)); t203410; });
(void)({ const bool t203411 = stand7_81037; set(self, NM(91), Value(t203411), SITE(125982)); t203411; });
return undefined;
}
// use 121561
Value w13751(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_81143 = c.fn->held_()[0]; const Value box10_81138 = c.fn->held_()[1]; const Value S37_81144 = c.fn->held_()[2];  Value kind3_81153 = c[0]; Value more7_81154 = c[1]; 
return ({ const Value t203771 = gl_81143; ({ const Value t203772[] = {kind3_81153, ({ Obj* t203773 = object(5); t203773->put(NM(204), box10_81138); t203773->put(NM(1059), S37_81144); t203773->put(NM(81), Value(0.0)); t203773->put(NM(423), get(self, NM(423), SITE(126337))); copyInto(t203773, more7_81154); Value{t203773}; })}; invoke(t203771, NM(568), SITE(126338), t203772, uint32_t(2)); }); });
}
// O2 122290
Value f13821(Value q2_81646, Value ex_81597, Value ey_81598, Value ez_81599) { 
return listed({Value((num(get(q2_81646, NM(0), SITE(127779))) - num(ex_81597))), Value((num(get(q2_81646, NM(33), SITE(127780))) - num(ey_81598))), Value((num(get(q2_81646, NM(74), SITE(127781))) - num(ez_81599)))});
}
Value w13821(const Call& c) { (void)c; const Value ex_81597 = c.fn->held_()[0]; const Value ey_81598 = c.fn->held_()[1]; const Value ez_81599 = c.fn->held_()[2]; return Value(f13821(c[0], ex_81597, ey_81598, ez_81599)); }
// function 122292
Value w13823(const Call& c) { (void)c;     Value a2_81648 = c[0]; Value b_81649 = c[1]; 
return Value(({ Value t205366 = get(b_81649, NM(81), SITE(127783)); (num(t205366) - num(get(a2_81648, NM(81), SITE(127784)))); }));
}
// on 122950
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value p_82029 = c[0]; Value v_82030 = c[1]; Value t_82031 = c[2]; Value c2_82032 = c[3]; Value D9_82033 = c[4]; 
if (truthy(get(D9_82033, NM(1115), SITE(128462)))) {
{
(void)({ const Value t206103 = p_82029; ({ const Value t206104[] = {get(v_82030, NM(867), SITE(128463)), Value(20.0), Value((-2.6)), Value(4.0), TX(5463), G.LEAN2_3613}; invoke(t206103, NM(2382), SITE(128464), t206104, uint32_t(6)); }); });
(void)({ const Value t206105 = p_82029; ({ const Value t206106[] = {get(G.U_107, NM(86), SITE(128465)), Value(20.0), Value(1.6), Value(1.15), TX(12679)}; invoke(t206105, NM(3039), SITE(128466), t206106, uint32_t(5)); }); });
(void)({ const Value t206107[] = {p_82029, v_82030, Value((-26.0)), Value((-4.0)), Value(10.0), TX(12680), TX(12678), Value(3.1)}; call(G.TEMPS_3627, undefined, t206107, uint32_t(8)); });
(void)({ const Value t206108 = D9_82033; ({ const Value t206109[] = {p_82029, TX(12681), Value(20.0), Value(5.4), Value(1.25), TX(12679)}; invoke(t206108, NM(1003), SITE(128467), t206109, uint32_t(6)); }); });
return undefined;
}
}
double r_82034 = 9.2; double y_82035 = (-0.4); double q2_82037 = ({ Value t206110 = get(v_82030, NM(28), SITE(128468)); (num(t206110) / num(get(v_82030, NM(252), SITE(128469)))); });
(void)({ const Value t206111[] = {p_82029, Value(0.0), Value(y_82035), Value(7.9), Value(9.1), f13905(0.0), f13905(({ Value t206112 = get(v_82030, NM(1067), SITE(128470)); (num(t206112) / num(get(v_82030, NM(252), SITE(128471)))); })), TX(1525)}; call(G.wedge_3628, undefined, t206111, uint32_t(8)); });
(void)({ const Value t206113[] = {p_82029, Value(0.0), Value(y_82035), Value(7.9), Value(9.1), f13905(({ Value t206114 = get(v_82030, NM(1067), SITE(128472)); (num(t206114) / num(get(v_82030, NM(252), SITE(128473)))); })), f13905(1.0), TX(12682)}; call(G.wedge_3628, undefined, t206113, uint32_t(8)); });
if ((q2_82037 > 0.004)) {
(void)({ const Value t206115[] = {p_82029, Value(0.0), Value(y_82035), Value(7.9), Value(9.1), f13905(0.0), f13905(q2_82037), (({ Value t206116 = get(v_82030, NM(28), SITE(128474)); less(t206116, get(v_82030, NM(1067), SITE(128475)), 1); }) ? TX(5472) : TX(5475))}; call(G.wedge_3628, undefined, t206115, uint32_t(8)); });
}
{ double i_82039 = 0.0;
for (; ({ double t206118 = i_82039; (t206118 <= (num(get(v_82030, NM(252), SITE(128476))) / 1000.0)); }); (i_82039 = (i_82039 + 1.0))) {
{
Value g_82040 = f13905(({ double t206119 = (i_82039 * 1000.0); (t206119 / num(get(v_82030, NM(252), SITE(128477)))); })); double C3_82041 = std::cos(num(g_82040)); double s2_82042 = std::sin(num(g_82040));
(void)({ const Value t206120 = p_82029; ({ const Value t206121[] = {TX(1489), Value(0.28), Value((C3_82041 * 7.8)), Value((y_82035 + (s2_82042 * 7.8))), Value((C3_82041 * 9.2)), Value((y_82035 + (s2_82042 * 9.2)))}; invoke(t206120, NM(195), SITE(128478), t206121, uint32_t(6)); }); });
(void)({ const Value t206122 = p_82029; ({ const Value t206123[] = {Value(i_82039), Value((C3_82041 * 6.7)), Value((y_82035 + (s2_82042 * 6.7))), Value(1.05), (({ double t206124 = (i_82039 * 1000.0); less(Value(t206124), get(v_82030, NM(1067), SITE(128479)), 3); }) ? TX(4898) : TX(3469)), G.LEAN2_3613}; invoke(t206122, NM(2382), SITE(128480), t206123, uint32_t(6)); }); });
}
} }
(void)({ const Value t206125 = p_82029; ({ const Value t206126[] = {get(v_82030, NM(57), SITE(128481)), Value(0.0), Value((y_82035 - 0.2)), Value(5.4), TX(5429), made(SHAPE(1046), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t206125, NM(2382), SITE(128482), t206126, uint32_t(6)); }); });
(void)({ const Value t206127 = p_82029; ({ const Value t206128[] = {get(v_82030, NM(867), SITE(128483)), Value(19.0), Value((-2.6)), Value(4.0), TX(5463), G.LEAN2_3613}; invoke(t206127, NM(2382), SITE(128484), t206128, uint32_t(6)); }); });
(void)({ const Value t206129 = p_82029; ({ const Value t206130[] = {get(G.U_107, NM(86), SITE(128485)), Value(19.0), Value(1.6), Value(1.15), TX(12679)}; invoke(t206129, NM(3039), SITE(128486), t206130, uint32_t(5)); }); });
(void)({ const Value t206131[] = {p_82029, v_82030, Value((-25.4)), Value((-4.0)), Value(11.0), TX(12680), TX(12678), Value(3.1)}; call(G.TEMPS_3627, undefined, t206131, uint32_t(8)); });
(void)({ const Value t206132 = D9_82033; ({ const Value t206133[] = {p_82029, TX(12681), Value(19.0), Value(5.4), Value(1.25), TX(12679)}; invoke(t206132, NM(1003), SITE(128487), t206133, uint32_t(6)); }); });
return undefined;
}
// function 123298
Value w13930(const Call& c) { (void)c;     Value c2_82149 = c[0]; 
return ({ Arr* t206334 = array(4); t206334->push(get(c2_82149, NM(0), SITE(128646))); t206334->push(get(c2_82149, NM(33), SITE(128647))); t206334->push((truthy(get(c2_82149, NM(843), SITE(128649))) ? Value(1.4) : get(c2_82149, NM(97), SITE(128648)))); spread(t206334, (truthy(get(c2_82149, NM(843), SITE(128651))) ? listed({Value(0.0), Value(360.0)}) : get(c2_82149, NM(100), SITE(128650)))); Value{t206334}; });
}
// function 123920
Value w14011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207339 = listOf(c[0]); Value u_82621 = element(t207339, 0.0); Value v_82622 = element(t207339, 1.0); Value c2_82623 = element(t207339, 2.0); 
return listed({Value((num(u_82621) * num(get(self, NM(81), SITE(129537))))), v_82622, c2_82623});
}
// speaker 124015
Value w14035(const Call& c) { (void)c;     Value D9_82734 = c[0]; Value b_82735 = c[1]; Value h4_82736 = c[2]; Value r_82737 = c[3]; Value t207555 = c[4]; if (t207555.undef()) t207555 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82738 = t207555; 
(void)({ const Value t207556 = D9_82734; ({ const Value t207557[] = {({ const Value t207558 = D9_82734; ({ const Value t207559[] = {b_82735, h4_82736, r_82737}; invoke(t207558, NM(40), SITE(129674), t207559, uint32_t(3)); }); }), col_82738}; invoke(t207556, NM(154), SITE(129675), t207557, uint32_t(2)); }); });
(void)({ const Value t207560 = D9_82734; ({ const Value t207561[] = {({ const Value t207562 = D9_82734; ({ const Value t207563[] = {b_82735, h4_82736, r_82737}; invoke(t207562, NM(40), SITE(129676), t207563, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t207560, NM(306), SITE(129677), t207561, uint32_t(4)); }); });
(void)({ const Value t207564 = D9_82734; ({ const Value t207565[] = {({ const Value t207566 = D9_82734; ({ const Value t207567[] = {b_82735, h4_82736, Value((num(r_82737) * 0.72))}; invoke(t207566, NM(40), SITE(129678), t207567, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t207564, NM(306), SITE(129679), t207565, uint32_t(4)); }); });
return undefined;
}
// function 124523
Value w14064(const Call& c) { (void)c;   const Value r_82824 = c.fn->held_()[0];  Value q2_82825 = c[0]; Value i_82826 = c[1]; 
return listed({({ Value t208168 = element(r_82824, 0.0); add(t208168, Value((4.0 * std::cos((num(i_82826) * 0.628))))); }), ({ Value t208169 = element(r_82824, 1.0); add(t208169, Value((4.0 * std::sin((num(i_82826) * 0.628))))); })});
}
// door 124756
Value w14083(const Call& c) { (void)c;     Value D9_82880 = c[0]; 
(void)({ const Value t208487 = D9_82880; ({ const Value t208488[] = {({ const Value t208489 = D9_82880; ({ const Value t208490[] = {Value(0.0), Value(60.0)}; invoke(t208489, NM(1175), SITE(130115), t208490, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.82)}), listed({Value(0.6), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208487, NM(192), SITE(130116), t208488, uint32_t(2)); }); });
Value I2_82881 = TX(12888);
(void)({ const Value t208491 = D9_82880; ({ const Value t208492[] = {I2_82881, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208491, NM(154), SITE(130117), t208492, uint32_t(2)); }); });
(void)({ const Value t208493 = D9_82880; ({ const Value t208494[] = {I2_82881, listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t208493, NM(192), SITE(130118), t208494, uint32_t(2)); }); });
(void)({ const Value t208495 = D9_82880; ({ const Value t208496[] = {I2_82881, Value(0.5), TX(1408), Value(0.8)}; invoke(t208495, NM(306), SITE(130119), t208496, uint32_t(4)); }); });
for (Walk t208497(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t208497.next();) { const Value t208498 = listOf(t208497.now()); Value b_82882 = element(t208498, 0.0); Value h4_82883 = element(t208498, 1.0);
(void)({ const Value t208499 = D9_82880; ({ const Value t208500[] = {({ const Value t208501 = D9_82880; ({ const Value t208502[] = {b_82882, h4_82883, Value(0.6)}; invoke(t208501, NM(40), SITE(130120), t208502, uint32_t(3)); }); }), TX(2336)}; invoke(t208499, NM(154), SITE(130121), t208500, uint32_t(2)); }); });
}
(void)({ const Value t208503 = D9_82880; ({ const Value t208504[] = {TX(12889), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t208503, NM(156), SITE(130122), t208504, uint32_t(5)); }); });
(void)({ const Value t208505 = D9_82880; ({ const Value t208506[] = {({ const Value t208507 = D9_82880; ({ const Value t208508[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t208507, NM(204), SITE(130123), t208508, uint32_t(5)); }); }), TX(1408)}; invoke(t208505, NM(154), SITE(130124), t208506, uint32_t(2)); }); });
(void)({ const Value t208509 = D9_82880; ({ const Value t208510[] = {TX(12890), Value(0.9), TX(2336), Value(1.0), Value(2.0)}; invoke(t208509, NM(156), SITE(130125), t208510, uint32_t(5)); }); });
return undefined;
}
// function 125608
Value w14146(const Call& c) { (void)c;   const Value L2_83063 = c.fn->held_()[0];  Value v_83064 = c[0]; 
Value q2_83065 = ({ const Value t209452 = L2_83063; ({ const Value t209453[] = {v_83064}; invoke(t209452, NM(229), SITE(130616), t209453, uint32_t(1)); }); });
return ({ const Value t209454 = q2_83065; ({ const Value t209455[] = {Value(function(w14147, "", 2, {v_83064}, 2))}; invoke(t209454, NM(41), SITE(130617), t209455, uint32_t(1)); }); });
}
// function 125862
Value w14171(const Call& c) { (void)c;   const Value x_83200 = c.fn->held_()[0];  Value a2_83222 = c[0]; Value b_83223 = c[1]; Value r_83224 = c[2]; Value s2_83225 = c[3]; 
(void)({ const Value t209895 = x_83200; ({ const Value t209896[] = {add(a2_83222, Value((num(r_83224) * 0.8))), add(b_83223, Value((num(s2_83225) * 0.1)))}; invoke(t209895, NM(139), SITE(131031), t209896, uint32_t(2)); }); });
(void)({ const Value t209897 = x_83200; ({ const Value t209898[] = {a2_83222, add(b_83223, Value((num(s2_83225) * 0.1))), Value((num(r_83224) * 0.8)), Value((num(s2_83225) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t209897, NM(133), SITE(131032), t209898, uint32_t(7)); }); });
return undefined;
}
// ridge 126071
Value w14191(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge6_3794;
}
// mix13 127567
Value w14421(const Call& c) { (void)c;     Value a2_83875 = c[0]; Value b_83876 = c[1]; Value f3_83877 = c[2]; 
return add(a2_83875, Value(((num(b_83876) - num(a2_83875)) * num(f3_83877))));
}
// look 127740
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value o_83924 = c[0]; Value u_83925 = c[1]; 
return ({ const Value t211475[] = {o_83924, Value(G.STAND2_3835), Value((4.0 + std::sin((num(u_83925) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t211476[] = {Value((num(u_83925) - 0.5))}; call(G.ease9_3818, undefined, t211476, uint32_t(1)); }))))), TX(743), TX(743)}; call(G.pose2_3851, undefined, t211475, uint32_t(6)); });
}
// facepalm 127774
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value o_83941 = c[0]; Value u_83942 = c[1]; 
return ({ const Value t211530[] = {o_83941, Value(G.STAND2_3835), Value(5.0), Value((18.0 * num(({ const Value t211531[] = {Value((num(u_83942) * 2.0))}; call(G.ease9_3818, undefined, t211531, uint32_t(1)); })))), TX(1968), (less(u_83942, Value(0.25), 1) ? TX(490) : TX(1968))}; call(G.pose2_3851, undefined, t211530, uint32_t(6)); });
}
// function 131581
Value w14713(const Call& c) { (void)c;     Value c2_85716 = c[0]; 
return Value(equal(get(get(c2_85716, NM(1175), SITE(136773)), NM(3290), SITE(136774)), Value(6.0)));
}
// use 131636
Value w14738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85744 = c[0]; 
if (!truthy(({ const Value t216977 = get(G.D7_3940, NM(83), SITE(136817)); ({ const Value t216978[] = {Value(function(w14739, "", 1, {id_85744}, 2))}; invoke(t216977, NM(8), SITE(136818), t216978, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t216979 = id_85744; set(G.D7_3940, NM(907), t216979, SITE(136819)); t216979; });
(void)({ Value t216982 = get(self, NM(907), SITE(136822)); ({ const Value t216981 = ({ const Value t216980 = global(NM(486), SITE(136820)); invoke(t216980, NM(907), SITE(136821), nullptr, uint32_t(0)); }); set(t216982, NM(6), t216981, SITE(136823)); t216981; }); });
return ({ const Value t216983 = self; invoke(t216983, NM(54), SITE(136824), nullptr, uint32_t(0)); });
}
// o 132081
Value w14799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85908 = c[0]; Value v_85909 = c[1]; 
Value e_85910 = ({ const Value t217558 = get(self, NM(204), SITE(137448)); ({ const Value t217559[] = {glue({TX(13460), k_85908, TX(13461)})}; invoke(t217558, NM(2231), SITE(137449), t217559, uint32_t(1)); }); });
if (truthy(e_85910)) {
(void)({ const Value t217560 = v_85909; set(e_85910, NM(2172), t217560, SITE(137450)); t217560; });
}
return undefined;
}
// play 132884
Value w14856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_86067 = c[0]; Value g_86068 = c[1]; Value t218378 = c[2]; if (t218378.undef()) t218378 = Value(object()); const Value t218379 = t218378; needObject(t218379); Value t218380 = get(t218379, NM(524), SITE(138230)); if (t218380.undef()) t218380 = Value(0.3); Value q2_86069 = t218380; Value t218381 = get(t218379, NM(822), SITE(138231)); if (t218381.undef()) t218381 = Value(0.0); Value wait_86070 = t218381; Value t218382 = get(t218379, NM(2322), SITE(138232)); if (t218382.undef()) t218382 = Value(false); Value soon2_86071 = t218382; Value t218383 = get(t218379, NM(3159), SITE(138233)); if (t218383.undef()) t218383 = Value(0.0); Value layers_86072 = t218383; Value t218384 = get(t218379, NM(1140), SITE(138234)); if (t218384.undef()) t218384 = Value(false); Value small9_86073 = t218384; Value t218385 = get(t218379, NM(817), SITE(138235)); if (t218385.undef()) t218385 = Value(false); Value one7_86074 = t218385; Value t218386 = get(t218379, NM(3349), SITE(138236)); if (t218386.undef()) t218386 = Value(false); Value inHush_86075 = t218386; 
Value S37_86076 = ({ const Value t218387 = get(self, NM(3331), SITE(138237)); truthy(t218387) ? t218387 : Value(1.0); }); Value ask2_86077 = ({ const Value t218388 = listed({g_86068}); invoke(t218388, NM(605), SITE(138238), nullptr, uint32_t(0)); }); Value may_86078 = ({ const Value t218389 = ask2_86077; ({ const Value t218390[] = {Value(function(w14857, "", 1, {pri_86067, self}, 2))}; invoke(t218389, NM(4), SITE(138239), t218390, uint32_t(1)); }); });
(void)(g_86068 = ({ const Value t218393 = element(may_86078, double(i32(({ Value t218392 = ({ const Value t218391 = self; invoke(t218391, NM(1274), SITE(138240), nullptr, uint32_t(0)); }); (num(t218392) * num(lengthOf(may_86078, SITE(138241)))); })) | i32(0.0))); !t218393.none() ? t218393 : element(ask2_86077, 0.0); }));
Value c2_86079 = null; Value many4_86080 = undefined; Value want_86081 = undefined;
for (Walk t218394(({ const Value t218395[] = {(truthy(element(({ Value t218400 = G.KIND11_3967; element(t218400, g_86068); }), 4.0)) ? may_86078 : ({ Arr* t218396 = array(5); t218396->push(g_86068); spread(t218396, may_86078); t218396->push(({ Value t218397 = G.INSTEAD_3968; element(t218397, g_86068); })); t218396->push(({ const bool t218398 = less(pri_86067, Value(1.0), 1); !t218398 ? Value(t218398) : TX(13472); })); t218396->push(({ const bool t218399 = less(pri_86067, Value(1.0), 1); !t218399 ? Value(t218399) : TX(955); })); Value{t218396}; }))}; construct(global(NM(428), SITE(138242)), t218395, uint32_t(1)); })); t218394.next();) { Value k_86086 = t218394.now();
{
if ((!truthy(k_86086) || !truthy(({ const Value t218401 = self; ({ const Value t218402[] = {k_86086, pri_86067}; invoke(t218401, NM(1560), SITE(138243), t218402, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_86067, Value(2.0), 1) && equal(k_86086, TX(955))) && equal(element(ask2_86077, 0.0), TX(967)))) {
continue;
}
(void)(g_86068 = k_86086);
(void)(many4_86080 = element(({ Value t218403 = G.KIND11_3967; element(t218403, g_86068); }), 3.0));
(void)(want_86081 = (!truthy(many4_86080) ? Value(0.0) : (truthy(({ const Value t218406 = one7_86074; truthy(t218406) ? t218406 : small9_86073; })) ? Value(1.0) : ({ const Value t218404[] = {Value(({ Value t218405 = add(S37_86076, Value(less(q2_86069, Value(0.62), 1))); (num(t218405) - double(less(q2_86069, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_3975, undefined, t218404, uint32_t(3)); }))));
if (truthy((c2_86079 = ({ const Value t218407 = self; ({ const Value t218408[] = {g_86068, want_86081, many4_86080, (truthy(one7_86074) ? Value(1.0) : add(S37_86076, Value(1.0)))}; invoke(t218407, NM(887), SITE(138244), t218408, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_86079) && less(pri_86067, Value(2.0), 1)) && equal(element(ask2_86077, 0.0), TX(967)))) {
(void)(c2_86079 = ({ const Value t218409 = self; ({ const Value t218410[] = {(g_86068 = TX(967)), Value(0.0), (many4_86080 = Value(1.0)), Value(1.0)}; invoke(t218409, NM(887), SITE(138245), t218410, uint32_t(4)); }); }));
}
if (truthy(({ const bool t218413 = (!truthy(c2_86079) && less(pri_86067, Value(2.0), 1)); !t218413 ? Value(t218413) : ({ const Value t218411 = ask2_86077; ({ const Value t218412[] = {TX(955)}; invoke(t218411, NM(241), SITE(138246), t218412, uint32_t(1)); }); }); }))) {
{
Value l_86087 = ({ Value t218415; t218415 = ({ const Value t218418 = ({ const Value t218416 = get(get(self, NM(1752), SITE(138247)), NM(3222), SITE(138248)); if (t218416.none()) goto L218414; ({ const Value t218417[] = {Value(function(w14858, "", 1, {S37_86076, self}, 2))}; invoke(t218416, NM(4), SITE(138249), t218417, uint32_t(1)); }); }); ({ const Value t218419[] = {Value(function(w14859, "", 2, {self}, 2))}; invoke(t218418, NM(21), SITE(138250), t218419, uint32_t(1)); }); }); L218414: t218415; });
if (truthy(({ Value t218421; t218421 = ({ const Value t218422 = l_86087; if (t218422.none()) goto L218420; lengthOf(t218422, SITE(138251)); }); L218420: t218421; }))) {
{
(void)(c2_86079 = element(l_86087, 0.0));
(void)(g_86068 = TX(955));
(void)(many4_86080 = Value(1.0));
(void)(want_86081 = get(c2_86079, NM(148), SITE(138252)));
(void)({ Value t218424 = get(self, NM(2677), SITE(138254)); Value t218425 = get(c2_86079, NM(1), SITE(138255)); ({ const Value t218423 = get(self, NM(304), SITE(138253)); put(t218424, t218425, t218423); t218423; }); });
}
}
}
}
if (!truthy(c2_86079)) {
return ({ Value t218427; t218427 = ({ const Value t218428 = self; const Value t218429 = get(t218428, NM(1802), SITE(138256)); if (t218429.none()) goto L218426; ({ const Value t218430[] = {made(SHAPE(2075), {get(self, NM(93), SITE(138257)), get(self, NM(304), SITE(138258)), ({ const Value t218431 = ask2_86077; ({ const Value t218432[] = {TX(1381)}; invoke(t218431, NM(42), SITE(138259), t218432, uint32_t(1)); }); }), pri_86067})}; call(t218429, t218428, t218430, uint32_t(1)); }); }); L218426: t218427; });
}
Value late_86082 = add(wait_86070, Value((truthy(soon2_86071) ? (0.2 + (0.15 * num(({ const Value t218433 = self; invoke(t218433, NM(1274), SITE(138260), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t218434 = self; invoke(t218434, NM(1274), SITE(138261), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t218435 = self; ({ const Value t218436[] = {c2_86079, pri_86067, late_86082, q2_86069, ({ Obj* t218437 = object(3); t218437->put(NM(3349), inHush_86075); copyInto(t218437, ({ const Value t218441 = element(({ Value t218438 = G.KIND11_3967; element(t218438, g_86068); }), 4.0); !truthy(t218441) ? t218441 : ({ const Value t218439 = self; ({ const Value t218440[] = {c2_86079}; invoke(t218439, NM(927), SITE(138262), t218440, uint32_t(1)); }); }); })); copyInto(t218437, ({ const bool t218446 = !truthy(element(({ Value t218442 = G.KIND11_3967; element(t218442, g_86068); }), 4.0)); !t218446 ? Value(t218446) : made(SHAPE(312), {Value((truthy(({ const bool t218445 = !truthy(many4_86080); t218445 ? Value(t218445) : small9_86073; })) ? (0.4 + (0.6 * num(({ const Value t218443 = self; invoke(t218443, NM(1274), SITE(138263), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t218444 = self; invoke(t218444, NM(1274), SITE(138264), nullptr, uint32_t(0)); }))))))}); })); Value{t218437}; })}; invoke(t218435, NM(3374), SITE(138265), t218436, uint32_t(5)); }); });
if (truthy(({ const Value t218448 = ({ const bool t218447 = !truthy(many4_86080); t218447 ? Value(t218447) : small9_86073; }); truthy(t218448) ? t218448 : one7_86074; }))) {
return undefined;
}
double more7_86083 = Jmin(2.0, num(({ Value t218450 = add(layers_86072, Value(((({ Value t218449 = want_86081; (num(t218449) - num(get(c2_86079, NM(148), SITE(138266)))); }) > 1.0) ? 1.0 : 0.0))); add(t218450, Value(((less(q2_86069, Value(0.8), 1) && less(S37_86076, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_86084 = Jsign(num(({ const Value t218452 = get(({ Value t218451 = get(self, NM(418), SITE(138267)); element(t218451, (num(lengthOf(get(self, NM(418), SITE(138268)), SITE(138269))) - 1.0)); }), NM(707), SITE(138270)); truthy(t218452) ? t218452 : Value(1.0); })));
{ double i_86091 = 0.0;
for (; (i_86091 < more7_86083); (i_86091 = (i_86091 + 1.0))) {
{
Value d_86092 = ({ const Value t218454 = self; ({ const Value t218455[] = {g_86068, want_86081, many4_86080}; invoke(t218454, NM(887), SITE(138271), t218455, uint32_t(3)); }); });
if (!truthy(d_86092)) {
break;
}
(void)(side7_86084 = (-side7_86084));
(void)({ const Value t218456 = self; ({ const Value t218457[] = {d_86092, pri_86067, ({ Value t218459 = add(late_86082, Value(0.12)); add(t218459, Value((0.4 * num(({ const Value t218458 = self; invoke(t218458, NM(1274), SITE(138272), nullptr, uint32_t(0)); }))))); }), q2_86069, made(SHAPE(2076), {Value((0.4 + (0.4 * num(({ const Value t218460 = self; invoke(t218460, NM(1274), SITE(138273), nullptr, uint32_t(0)); }))))), Value(({ double t218462 = side7_86084; (t218462 * (0.3 + (0.5 * num(({ const Value t218461 = self; invoke(t218461, NM(1274), SITE(138274), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t218456, NM(3374), SITE(138275), t218457, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 133135
Value w14902(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86210 = c.fn->held_()[0];  Value ok2_86211 = c[0]; Value no_86212 = c[1]; 
Value p_86213 = ({ const Value t218881 = get(self, NM(3377), SITE(138718)); ({ const Value t218882[] = {({ const Value t218883 = b_86210; ({ const Value t218884[] = {Value(0.0)}; invoke(t218883, NM(187), SITE(138719), t218884, uint32_t(1)); }); }), ok2_86211, no_86212}; invoke(t218881, NM(3399), SITE(138720), t218882, uint32_t(3)); }); });
(void)({ Value t218886; t218886 = ({ const Value t218887 = p_86213; if (t218887.none()) goto L218885; const Value t218888 = get(t218887, NM(1224), SITE(138721)); if (t218888.none()) goto L218885; ({ const Value t218889[] = {ok2_86211, no_86212}; call(t218888, t218887, t218889, uint32_t(2)); }); }); L218885: t218886; });
return undefined;
}
// sound 133141
static Sleeper g14904(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_86214 = c[0]; 
if (!truthy(({ const Value t218890 = self; invoke(t218890, NM(3382), SITE(138722), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t218891 = self; invoke(t218891, NM(3210), SITE(138723), nullptr, uint32_t(0)); });
Value c2_86215 = get(self, NM(3377), SITE(138724)); Value p_86216 = get(v_86214, NM(571), SITE(138725)); Value t0_86217 = get(self, NM(93), SITE(138726)); Value buf2_86218 = (co_await Wait{({ const Value t218892 = self; ({ const Value t218893[] = {get(v_86214, NM(1), SITE(138727))}; invoke(t218892, NM(3400), SITE(138728), t218893, uint32_t(1)); }); })});
if (truthy(({ const Value t218898 = ({ const Value t218897 = ({ const Value t218895 = ({ const bool t218894 = (!truthy(buf2_86218) || !equal(c2_86215, get(self, NM(3377), SITE(138729)))); t218894 ? Value(t218894) : get(v_86214, NM(1993), SITE(138730)); }); truthy(t218895) ? t218895 : Value(((num(get(self, NM(93), SITE(138731))) - num(t0_86217)) > 1.3)); }); truthy(t218897) ? t218897 : Value(!truthy(({ const Value t218896 = self; invoke(t218896, NM(3344), SITE(138732), nullptr, uint32_t(0)); }))); }); truthy(t218898) ? t218898 : Value(!equal(get(c2_86215, NM(494), SITE(138733)), TX(13496))); }))) {
co_return undefined;
}
Value over18_86219 = ({ const Value t218901 = get(get(p_86216, NM(99), SITE(138734)), NM(877), SITE(138735)); !truthy(t218901) ? t218901 : ({ const Value t218899 = get(self, NM(1323), SITE(138736)); ({ const Value t218900[] = {Value(function(w14905, "", 1, {}, 2))}; invoke(t218899, NM(8), SITE(138737), t218900, uint32_t(1)); }); }); });
Value s2_86220 = ({ const Value t218902 = c2_86215; invoke(t218902, NM(3401), SITE(138738), nullptr, uint32_t(0)); }); Value f3_86221 = ({ const Value t218903 = c2_86215; invoke(t218903, NM(3397), SITE(138739), nullptr, uint32_t(0)); }); Value g_86222 = ({ const Value t218904 = c2_86215; invoke(t218904, NM(3396), SITE(138740), nullptr, uint32_t(0)); }); Value at11_86223 = add(get(c2_86215, NM(3378), SITE(138741)), Value(0.01));
(void)({ const Value t218905 = buf2_86218; set(s2_86220, NM(1626), t218905, SITE(138742)); t218905; });
(void)({ Value t218907 = get(s2_86220, NM(3402), SITE(138744)); ({ const Value t218906 = get(p_86216, NM(1552), SITE(138743)); set(t218907, NM(470), t218906, SITE(138745)); t218906; }); });
(void)({ const Value t218908 = TX(13494); set(f3_86221, NM(67), t218908, SITE(138746)); t218908; });
(void)({ Value t218911 = get(f3_86221, NM(3398), SITE(138751)); ({ const double t218910 = (truthy(get(get(p_86216, NM(99), SITE(138749)), NM(877), SITE(138750))) ? ({ double t218909 = (2600.0 * (1.0 - num(get(p_86216, NM(305), SITE(138747))))); (t218909 + (truthy(over18_86219) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_86216, NM(305), SITE(138748)))), 1.5)) + 1700.0)); set(t218911, NM(470), Value(t218910), SITE(138752)); t218910; }); });
(void)({ const Value t218912 = get(g_86222, NM(590), SITE(138753)); ({ const Value t218913[] = {Value(0.0), at11_86223}; invoke(t218912, NM(3403), SITE(138754), t218913, uint32_t(2)); }); });
(void)({ const Value t218914 = get(g_86222, NM(590), SITE(138755)); ({ const Value t218915[] = {({ const Value t218916[] = {({ Value t218917 = get(p_86216, NM(871), SITE(138756)); add(t218917, Value((truthy(over18_86219) ? 12.0 : 0.0))); })}; call(G.db_3976, undefined, t218916, uint32_t(1)); }), add(at11_86223, Value(0.008))}; invoke(t218914, NM(3404), SITE(138757), t218915, uint32_t(2)); }); });
(void)({ const Value t218918 = s2_86220; ({ const Value t218919[] = {f3_86221}; invoke(t218918, NM(3388), SITE(138758), t218919, uint32_t(1)); }); });
(void)({ const Value t218920 = f3_86221; ({ const Value t218921[] = {g_86222}; invoke(t218920, NM(3388), SITE(138759), t218921, uint32_t(1)); }); });
(void)({ const Value t218922 = s2_86220; set(v_86214, NM(814), t218922, SITE(138760)); t218922; });
(void)({ const Value t218923 = g_86222; set(v_86214, NM(590), t218923, SITE(138761)); t218923; });
double len_86224 = ({ Value t218924 = get(buf2_86218, NM(3405), SITE(138762)); (num(t218924) / num(get(p_86216, NM(1552), SITE(138763)))); }); double held6_86225 = Jmin(len_86224, num(get(p_86216, NM(882), SITE(138764))));
(void)({ const Value t218925 = add(get(self, NM(93), SITE(138765)), Value(held6_86225)); set(v_86214, NM(479), t218925, SITE(138766)); t218925; });
Value till2_86226 = add(at11_86223, Value(held6_86225));
Box* end_86227 = box(g_86222);
if (truthy(({ const Value t218926 = get(c2_86215, NM(3406), SITE(138767)); !truthy(t218926) ? t218926 : Value((std::fabs(num(get(p_86216, NM(707), SITE(138768)))) > 0.05)); }))) {
{
(void)(end_86227->v = ({ const Value t218927 = c2_86215; invoke(t218927, NM(3406), SITE(138769), nullptr, uint32_t(0)); }));
(void)({ Value t218929 = get(end_86227->v, NM(707), SITE(138771)); ({ const Value t218928 = get(p_86216, NM(707), SITE(138770)); set(t218929, NM(470), t218928, SITE(138772)); t218928; }); });
(void)({ const Value t218930 = g_86222; ({ const Value t218931[] = {end_86227->v}; invoke(t218930, NM(3388), SITE(138773), t218931, uint32_t(1)); }); });
}
}
(void)({ const Value t218932 = end_86227->v; ({ const Value t218933[] = {(truthy(({ const Value t218935 = ({ const Value t218934 = get(v_86214, NM(184), SITE(138776)); !truthy(t218934) ? t218934 : Value(equal(get(buf2_86218, NM(3407), SITE(138777)), Value(1.0))); }); !truthy(t218935) ? t218935 : Value(less(get(get(p_86216, NM(99), SITE(138778)), NM(148), SITE(138779)), Value(1.0), 1)); })) ? get(self, NM(263), SITE(138774)) : get(self, NM(173), SITE(138775)))}; invoke(t218932, NM(3388), SITE(138780), t218933, uint32_t(1)); }); });
(void)({ const Value t218936 = Value(function(w14906, "", 0, {Value(reinterpret_cast<uint64_t>(end_86227), 0), g_86222, f3_86221, s2_86220}, 2)); set(s2_86220, NM(3408), t218936, SITE(138781)); t218936; });
(void)({ const Value t218937 = s2_86220; ({ const Value t218938[] = {at11_86223}; invoke(t218937, NM(900), SITE(138782), t218938, uint32_t(1)); }); });
if ((held6_86225 < (len_86224 - 0.3))) {
{
(void)({ const Value t218939 = get(g_86222, NM(590), SITE(138783)); ({ const Value t218940[] = {Value(0.0), Value((num(till2_86226) - 1.8)), Value(0.5)}; invoke(t218939, NM(3380), SITE(138784), t218940, uint32_t(3)); }); });
(void)({ const Value t218941 = s2_86220; ({ const Value t218942[] = {add(till2_86226, Value(0.3))}; invoke(t218941, NM(912), SITE(138785), t218942, uint32_t(1)); }); });
}
} else {
(void)({ const Value t218943 = get(g_86222, NM(590), SITE(138786)); ({ const Value t218944[] = {Value(0.0), Value((num(add(at11_86223, Value(len_86224))) - 0.025)), Value(0.006)}; invoke(t218943, NM(3380), SITE(138787), t218944, uint32_t(3)); }); });
}
co_return undefined;
}
Value w14904(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14904(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133679
Value w15216(const Call& c) { (void)c;     Value e_86585 = c[0]; 
return Value((({ Value t221112 = ({ const Value t221108 = e_86585; ({ const Value t221109[] = {TX(168), TX(1654), TX(7230)}; invoke(t221108, NM(6), SITE(139937), t221109, uint32_t(3)); }); }); (num(t221112) * num(({ const Value t221110 = e_86585; ({ const Value t221111[] = {Value((-2.0)), Value(3.0)}; invoke(t221110, NM(350), SITE(139938), t221111, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133710
Value w15244(const Call& c) { (void)c;     Value e_86613 = c[0]; 
return Value(({ double t221297 = ({ Value t221294 = ({ Value t221290 = ({ const Value t221286 = e_86613; ({ const Value t221287[] = {TX(1708), TX(1617), TX(44)}; invoke(t221286, NM(6), SITE(140040), t221287, uint32_t(3)); }); }); add(t221290, Value((0.4 * num(({ const Value t221288 = e_86613; ({ const Value t221289[] = {TX(13183)}; invoke(t221288, NM(6), SITE(140041), t221289, uint32_t(1)); }); }))))); }); (num(t221294) * ({ double t221293 = ({ double t221292 = ({ double t221291 = (num(get(e_86613, NM(292), SITE(140042))) * 0.9); (t221291 + (num(get(e_86613, NM(3417), SITE(140043))) * 1.4)); }); (t221292 + (num(get(e_86613, NM(3416), SITE(140044))) * 1.2)); }); (t221293 + (0.12 * num(get(e_86613, NM(223), SITE(140045))))); })); }); (t221297 * num(add(({ const Value t221295 = e_86613; ({ const Value t221296[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t221295, NM(368), SITE(140046), t221296, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 133732
Value w15266(const Call& c) { (void)c;     Value e_86635 = c[0]; 
return Value((truthy(({ const Value t221457 = e_86635; ({ const Value t221458[] = {TX(137)}; invoke(t221457, NM(6), SITE(140133), t221458, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 133832
Value w15297(const Call& c) { (void)c;   const Value tags_86674 = c.fn->held_()[0];  Value q2_86686 = c[0]; 
return ({ const Value t221790 = tags_86674; ({ const Value t221791[] = {q2_86686}; invoke(t221790, NM(10), SITE(140359), t221791, uint32_t(1)); }); });
}
// function 134933
Value w15429(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_87190 = c.fn->held_()[0];   
(void)({ const bool t223660 = true; set(b_87190, NM(1993), Value(t223660), SITE(142139)); t223660; });
(void)({ const Value t223661 = self; ({ const Value t223662[] = {b_87190, Value(0.5)}; invoke(t223661, NM(3472), SITE(142140), t223662, uint32_t(2)); }); });
return undefined;
}
// function 135860
Value w15534(const Call& c) { (void)c;   const Value g_87626 = c.fn->held_()[0];  Value v_87627 = c[0]; 
return element(v_87627, g_87626);
}
// function 135875
Value w15539(const Call& c) { (void)c;     Value w_87644 = c[0]; 
return get(w_87644, NM(2501), SITE(143473));
}
// play 135902
Value w15548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_87657 = c[0]; Value cut3_87658 = c[1]; Value who4_87659 = c[2]; 
if (truthy(({ Value t225081; t225081 = ({ const Value t225082 = self; const Value t225083 = get(t225082, NM(1420), SITE(143483)); if (t225083.none()) goto L225080; call(t225083, t225082, nullptr, uint32_t(0)); }); L225080: t225081; }))) {
return Value(false);
}
Value now3_87660 = ({ const Value t225084 = global(NM(997), SITE(143484)); invoke(t225084, NM(907), SITE(143485), nullptr, uint32_t(0)); }); Value sec6_87661 = ({ const Value t225085 = l_87657; ({ const Value t225086[] = {Value(function(w15549, "", 2, {}, 2)), Value(0.0)}; invoke(t225085, NM(473), SITE(143486), t225086, uint32_t(2)); }); });
(void)({ const Value t225087 = get(self, NM(155), SITE(143487)); ({ const Value t225088[] = {TX(13629), made(SHAPE(2156), {({ const Value t225089 = l_87657; ({ const Value t225090[] = {Value(function(w15550, "", 1, {}, 2))}; invoke(t225089, NM(41), SITE(143488), t225090, uint32_t(1)); }); }), ({ const Value t225091 = l_87657; ({ const Value t225092[] = {Value(function(w15551, "", 1, {}, 2))}; invoke(t225091, NM(41), SITE(143489), t225092, uint32_t(1)); }); }), cut3_87658})}; invoke(t225087, NM(2174), SITE(143490), t225088, uint32_t(2)); }); });
(void)({ const Value t225094 = add(({ Value t225093 = (truthy(cut3_87658) ? now3_87660 : Value(Jmax(num(now3_87660), num(get(self, NM(903), SITE(143491)))))); add(t225093, Value((num(sec6_87661) * 1000.0))); }), Value(250.0)); set(self, NM(903), t225094, SITE(143492)); t225094; });
(void)({ const Value t225095 = get(self, NM(903), SITE(143493)); set(self, NM(1971), t225095, SITE(143494)); t225095; });
(void)({ const Value t225096 = who4_87659; set(self, NM(877), t225096, SITE(143495)); t225096; });
(void)({ const Value t225097 = get(self, NM(1802), SITE(143496)); ({ const Value t225098[] = {({ const Value t225101 = ({ const Value t225099 = l_87657; ({ const Value t225100[] = {Value(function(w15552, "", 1, {}, 2))}; invoke(t225099, NM(41), SITE(143497), t225100, uint32_t(1)); }); }); ({ const Value t225102[] = {TX(183)}; invoke(t225101, NM(42), SITE(143498), t225102, uint32_t(1)); }); })}; invoke(t225097, NM(5), SITE(143499), t225098, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1802), SITE(143500)), SITE(143501)), Value(60.0), 1)) {
(void)({ const Value t225103 = get(self, NM(1802), SITE(143502)); invoke(t225103, NM(200), SITE(143503), nullptr, uint32_t(0)); });
}
return Value(true);
}
// function 135909
Value w15552(const Call& c) { (void)c;     Value c2_87666 = c[0]; 
return (equal(Value(kindOf(c2_87666)), TX(1581)) ? c2_87666 : get(c2_87666, NM(1), SITE(143507)));
}
// function 136834
Value w15625(const Call& c) { (void)c;   const Value x_88047 = c.fn->held_()[0]; const double a3_88071 = num(c.fn->held_()[1]); const double d_88070 = num(c.fn->held_()[2]); const Value k_88049 = c.fn->held_()[3]; const double y2_88072 = num(c.fn->held_()[4]); const double shake_88056 = num(c.fn->held_()[5]); const Value g_88051 = c.fn->held_()[6];   
(void)({ const Value t226292 = x_88047; invoke(t226292, NM(132), SITE(144544), nullptr, uint32_t(0)); });
(void)({ const Value t226293 = x_88047; ({ const Value t226294[] = {Value((a3_88071 - ((0.16 * d_88070) * num(k_88049)))), Value(y2_88072)}; invoke(t226293, NM(139), SITE(144545), t226294, uint32_t(2)); }); });
(void)({ const Value t226295 = x_88047; ({ const Value t226296[] = {Value((a3_88071 - ((0.36 * d_88070) * num(k_88049)))), Value((y2_88072 + shake_88056)), Value((a3_88071 - ((0.36 * d_88070) * num(k_88049)))), Value((num(g_88051) - (0.02 * num(k_88049))))}; invoke(t226295, NM(322), SITE(144546), t226296, uint32_t(4)); }); });
return undefined;
}
// blower 136875
Value w15628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88075 = c[0]; 
const Value t226309 = get(self, NM(141), SITE(144554)); needObject(t226309); Value k_88076 = get(t226309, NM(107), SITE(144555)); Value X_88077 = get(t226309, NM(76), SITE(144556)); Value g_88078 = get(get(self, NM(141), SITE(144557)), NM(33), SITE(144558)); Value A3_88079 = ({ Value t226310 = G.ART_1119; element(t226310, get(self, NM(78), SITE(144559))); });
if (equal(get(get(self, NM(2108), SITE(144560)), NM(9), SITE(144561)), TX(7993))) {
return undefined;
}
Value l_88080 = ({ Value t226312 = ({ const Value t226311[] = {get(A3_88079, NM(507), SITE(144562))}; call(X_88077, undefined, t226311, uint32_t(1)); }); add(t226312, Value((0.84 * num(k_88076)))); }); double y_88081 = (num(g_88078) - (0.66 * num(k_88076))); double R3_88082 = (0.47 * num(k_88076)); double D9_88083 = (0.42 * num(k_88076)); Value b_88084 = ({ const Value t226313[] = {Value((num(get(self, NM(465), SITE(144563))) * 1.5))}; call(G.clamp22_4052, undefined, t226313, uint32_t(1)); });
(void)({ Value t226314 = add(l_88080, Value((D9_88083 * 0.5))); double t226315 = (0.42 * num(k_88076)); double t226316 = Jmax(2.0, (0.06 * num(k_88076))); f1825(x_88075, t226314, g_88078, Value(t226315), Value(t226316), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t226317 = G.DARK9_4059; set(x_88075, NM(131), t226317, SITE(144564)); t226317; });
(void)({ const double t226318 = Jmax(1.4, (0.05 * num(k_88076))); set(x_88075, NM(135), Value(t226318), SITE(144565)); t226318; });
(void)({ const Value t226319 = x_88075; invoke(t226319, NM(132), SITE(144566), nullptr, uint32_t(0)); });
(void)({ const Value t226320 = x_88075; ({ const Value t226321[] = {add(l_88080, Value((D9_88083 * 0.55))), Value(y_88081)}; invoke(t226320, NM(139), SITE(144567), t226321, uint32_t(2)); }); });
(void)({ const Value t226322 = x_88075; ({ const Value t226323[] = {add(l_88080, Value((0.02 * num(k_88076)))), Value((num(g_88078) - (0.07 * num(k_88076))))}; invoke(t226322, NM(138), SITE(144568), t226323, uint32_t(2)); }); });
(void)({ const Value t226324 = x_88075; ({ const Value t226325[] = {add(l_88080, Value((D9_88083 * 0.55))), Value(y_88081)}; invoke(t226324, NM(139), SITE(144569), t226325, uint32_t(2)); }); });
(void)({ const Value t226326 = x_88075; ({ const Value t226327[] = {add(l_88080, Value((D9_88083 * 1.05))), Value((num(g_88078) - (0.07 * num(k_88076))))}; invoke(t226326, NM(138), SITE(144570), t226327, uint32_t(2)); }); });
(void)({ const Value t226328 = x_88075; invoke(t226328, NM(136), SITE(144571), nullptr, uint32_t(0)); });
(void)({ const Value t226329 = G.INK8_4055; set(x_88075, NM(49), t226329, SITE(144572)); t226329; });
for (Walk t226330(listed({add(l_88080, Value((0.02 * num(k_88076)))), add(l_88080, Value((D9_88083 * 1.05)))})); t226330.next();) { Value q2_88087 = t226330.now();
{
(void)({ const Value t226331 = x_88075; invoke(t226331, NM(132), SITE(144573), nullptr, uint32_t(0)); });
(void)({ const Value t226332 = x_88075; ({ const Value t226333[] = {q2_88087, Value((num(g_88078) - (0.06 * num(k_88076)))), Value((0.055 * num(k_88076))), Value(0.0), Value(G.TAU63_4053)}; invoke(t226332, NM(146), SITE(144574), t226333, uint32_t(5)); }); });
(void)({ const Value t226334 = x_88075; invoke(t226334, NM(134), SITE(144575), nullptr, uint32_t(0)); });
}
}
Value G14_88085 = ({ const Value t226335 = x_88075; ({ const Value t226336[] = {Value(0.0), Value((y_88081 - R3_88082)), Value(0.0), Value((y_88081 + R3_88082))}; invoke(t226335, NM(225), SITE(144576), t226336, uint32_t(4)); }); });
(void)({ const Value t226337 = G14_88085; ({ const Value t226338[] = {Value(0.0), TX(13679)}; invoke(t226337, NM(226), SITE(144577), t226338, uint32_t(2)); }); });
(void)({ const Value t226339 = G14_88085; ({ const Value t226340[] = {Value(0.3), TX(13680)}; invoke(t226339, NM(226), SITE(144578), t226340, uint32_t(2)); }); });
(void)({ const Value t226341 = G14_88085; ({ const Value t226342[] = {Value(1.0), TX(13681)}; invoke(t226341, NM(226), SITE(144579), t226342, uint32_t(2)); }); });
(void)({ const Value t226343 = G14_88085; set(x_88075, NM(49), t226343, SITE(144580)); t226343; });
(void)({ const Value t226344 = G.INK8_4055; set(x_88075, NM(131), t226344, SITE(144581)); t226344; });
(void)({ const double t226345 = 1.0; set(x_88075, NM(135), Value(t226345), SITE(144582)); t226345; });
(void)({ const Value t226346 = x_88075; invoke(t226346, NM(132), SITE(144583), nullptr, uint32_t(0)); });
(void)({ const Value t226347 = x_88075; ({ const Value t226348[] = {l_88080, Value((y_88081 - R3_88082))}; invoke(t226347, NM(139), SITE(144584), t226348, uint32_t(2)); }); });
(void)({ const Value t226349 = x_88075; ({ const Value t226350[] = {add(l_88080, Value(D9_88083)), Value((y_88081 - (R3_88082 * 0.94)))}; invoke(t226349, NM(138), SITE(144585), t226350, uint32_t(2)); }); });
(void)({ const Value t226351 = x_88075; ({ const Value t226352[] = {add(l_88080, Value(D9_88083)), Value(y_88081), Value((0.1 * num(k_88076))), Value((R3_88082 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t226351, NM(133), SITE(144586), t226352, uint32_t(7)); }); });
(void)({ const Value t226353 = x_88075; ({ const Value t226354[] = {l_88080, Value((y_88081 + R3_88082))}; invoke(t226353, NM(138), SITE(144587), t226354, uint32_t(2)); }); });
(void)({ const Value t226355 = x_88075; invoke(t226355, NM(137), SITE(144588), nullptr, uint32_t(0)); });
(void)({ const Value t226356 = x_88075; invoke(t226356, NM(134), SITE(144589), nullptr, uint32_t(0)); });
(void)({ const Value t226357 = x_88075; invoke(t226357, NM(136), SITE(144590), nullptr, uint32_t(0)); });
(void)({ const Value t226358 = TX(1468); set(x_88075, NM(49), t226358, SITE(144591)); t226358; });
(void)({ const Value t226359 = x_88075; ({ const Value t226360[] = {add(l_88080, Value((D9_88083 * 0.42))), Value((y_88081 - (R3_88082 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_88076)))), Value((R3_88082 * 1.94))}; invoke(t226359, NM(235), SITE(144592), t226360, uint32_t(4)); }); });
(void)({ const Value t226361 = x_88075; invoke(t226361, NM(132), SITE(144593), nullptr, uint32_t(0)); });
(void)({ const Value t226362 = x_88075; ({ const Value t226363[] = {l_88080, Value(y_88081), Value((0.13 * num(k_88076))), Value(R3_88082), Value(0.0), Value(0.0), Value(G.TAU63_4053)}; invoke(t226362, NM(133), SITE(144594), t226363, uint32_t(7)); }); });
(void)({ const Value t226364 = TX(5477); set(x_88075, NM(49), t226364, SITE(144595)); t226364; });
(void)({ const Value t226365 = x_88075; invoke(t226365, NM(134), SITE(144596), nullptr, uint32_t(0)); });
(void)({ const Value t226366 = x_88075; invoke(t226366, NM(136), SITE(144597), nullptr, uint32_t(0)); });
(void)({ const Value t226367 = x_88075; invoke(t226367, NM(54), SITE(144598), nullptr, uint32_t(0)); });
(void)({ const Value t226368 = x_88075; invoke(t226368, NM(132), SITE(144599), nullptr, uint32_t(0)); });
(void)({ const Value t226369 = x_88075; ({ const Value t226370[] = {l_88080, Value(y_88081), Value((0.125 * num(k_88076))), Value((R3_88082 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU63_4053)}; invoke(t226369, NM(133), SITE(144600), t226370, uint32_t(7)); }); });
(void)({ const Value t226371 = x_88075; invoke(t226371, NM(254), SITE(144601), nullptr, uint32_t(0)); });
Value whole2_88086 = ({ const Value t226372[] = {Value(((num(get(self, NM(465), SITE(144602))) - 0.1) / 0.34))}; call(G.clamp22_4052, undefined, t226372, uint32_t(1)); });
(void)({ const Value t226373 = glue({TX(13682), Value((1.0 - num(whole2_88086))), TX(74)}); set(x_88075, NM(131), t226373, SITE(144603)); t226373; });
(void)({ const double t226374 = Jmax(2.0, (0.09 * num(k_88076))); set(x_88075, NM(135), Value(t226374), SITE(144604)); t226374; });
(void)({ const Value t226375 = x_88075; invoke(t226375, NM(132), SITE(144605), nullptr, uint32_t(0)); });
if (less(whole2_88086, Value(1.0), 0)) {
{ double n3_88088 = 0.0;
for (; (n3_88088 < 5.0); (n3_88088 = (n3_88088 + 1.0))) {
{
Value u_88089 = ({ Value t226378 = get(self, NM(2016), SITE(144606)); add(t226378, Value((({ double t226377 = n3_88088; (t226377 * G.TAU63_4053); }) / 5.0))); });
(void)({ const Value t226379 = x_88075; ({ const Value t226380[] = {l_88080, Value(y_88081)}; invoke(t226379, NM(139), SITE(144607), t226380, uint32_t(2)); }); });
(void)({ const Value t226381 = x_88075; ({ const Value t226382[] = {add(l_88080, Value(((std::cos(num(u_88089)) * 0.12) * num(k_88076)))), Value((y_88081 + ((std::sin(num(u_88089)) * R3_88082) * 0.9)))}; invoke(t226381, NM(138), SITE(144608), t226382, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t226383 = x_88075; invoke(t226383, NM(136), SITE(144609), nullptr, uint32_t(0)); });
if (truthy(whole2_88086)) {
{
(void)({ const Value t226384 = glue({TX(13682), Value((0.3 * num(whole2_88086))), TX(74)}); set(x_88075, NM(49), t226384, SITE(144610)); t226384; });
(void)({ const Value t226385 = x_88075; ({ const Value t226386[] = {Value((num(l_88080) - R3_88082)), Value((y_88081 - R3_88082)), Value((2.0 * R3_88082)), Value((2.0 * R3_88082))}; invoke(t226385, NM(235), SITE(144611), t226386, uint32_t(4)); }); });
}
}
(void)({ const Value t226387 = x_88075; invoke(t226387, NM(61), SITE(144612), nullptr, uint32_t(0)); });
(void)({ const Value t226388 = TX(13683); set(x_88075, NM(131), t226388, SITE(144613)); t226388; });
(void)({ const double t226389 = 0.7; set(x_88075, NM(135), Value(t226389), SITE(144614)); t226389; });
(void)({ const Value t226390 = x_88075; invoke(t226390, NM(132), SITE(144615), nullptr, uint32_t(0)); });
for (Walk t226391(listed({Value(0.4), Value(0.72), Value(1.0)})); t226391.next();) { Value q2_88090 = t226391.now();
{
(void)({ const Value t226392 = x_88075; ({ const Value t226393[] = {add(l_88080, Value(((0.13 * num(k_88076)) * num(q2_88090)))), Value(y_88081)}; invoke(t226392, NM(139), SITE(144616), t226393, uint32_t(2)); }); });
(void)({ const Value t226394 = x_88075; ({ const Value t226395[] = {l_88080, Value(y_88081), Value(((0.13 * num(k_88076)) * num(q2_88090))), Value((R3_88082 * num(q2_88090))), Value(0.0), Value(0.0), Value(G.TAU63_4053)}; invoke(t226394, NM(133), SITE(144617), t226395, uint32_t(7)); }); });
}
}
(void)({ const Value t226396 = x_88075; invoke(t226396, NM(136), SITE(144618), nullptr, uint32_t(0)); });
(void)({ const Value t226397 = TX(13684); set(x_88075, NM(131), t226397, SITE(144619)); t226397; });
(void)({ const double t226398 = Jmax(1.1, (0.028 * num(k_88076))); set(x_88075, NM(135), Value(t226398), SITE(144620)); t226398; });
for (Walk t226399(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t226399.next();) { const Value t226400 = listOf(t226399.now()); Value q2_88091 = element(t226400, 0.0); Value L2_88092 = element(t226400, 1.0);
{
double y02_88093 = (y_88081 + (num(q2_88091) * R3_88082)); double T4_88094 = ({ Value t226401 = get(self, NM(3514), SITE(144621)); (num(t226401) * (less(q2_88091, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t226402 = x_88075; invoke(t226402, NM(132), SITE(144622), nullptr, uint32_t(0)); });
(void)({ const Value t226403 = x_88075; ({ const Value t226404[] = {Value((num(l_88080) - (0.1 * num(k_88076)))), Value(y02_88093)}; invoke(t226403, NM(139), SITE(144623), t226404, uint32_t(2)); }); });
{ double n3_88095 = 1.0;
for (; (n3_88095 <= 5.0); (n3_88095 = (n3_88095 + 1.0))) {
{
double f3_88096 = (n3_88095 / 5.0); Value flow2_88097 = ({ const Value t226406[] = {Value((num(b_88084) * 2.4))}; call(G.clamp22_4052, undefined, t226406, uint32_t(1)); });
(void)({ const Value t226407 = x_88075; ({ const Value t226408[] = {Value(({ double t226409 = (num(l_88080) - (0.1 * num(k_88076))); (t226409 - (((num(L2_88092) * num(k_88076)) * f3_88096) * num(flow2_88097))); })), Value(({ double t226412 = (y02_88093 + ({ double t226410 = ((num(L2_88092) * num(k_88076)) * f3_88096); (t226410 * (1.0 - num(flow2_88097))); })); (t226412 + ((((({ double t226411 = std::sin(((T4_88094 - (f3_88096 * 5.0)) + (num(q2_88091) * 4.0))); (t226411 + (0.55 * std::sin(num(add(Value(((T4_88094 * 1.73) - (f3_88096 * 8.0))), q2_88091))))); }) * 0.028) * num(k_88076)) * f3_88096) * num(flow2_88097))); }))}; invoke(t226407, NM(138), SITE(144624), t226408, uint32_t(2)); }); });
}
} }
(void)({ const Value t226413 = x_88075; invoke(t226413, NM(136), SITE(144625), nullptr, uint32_t(0)); });
}
}
if (less(b_88084, Value(0.05), 1)) {
{
(void)({ const Value t226414 = TX(70); set(x_88075, NM(130), t226414, SITE(144626)); t226414; });
Value hair_88098 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t226415 = get(self, NM(896), SITE(144627)); f48(t226415, 30.0, 1.15, 611.0, Value(function(w15629, "", 3, {b_88084, l_88080, k_88076, Value(y_88081), Value(R3_88082), hair_88098}, 2))); });
(void)({ const Value t226416 = hair_88098; ({ const Value t226417[] = {Value(function(w15630, "", 2, {b_88084, x_88075, k_88076}, 2))}; invoke(t226416, NM(12), SITE(144628), t226417, uint32_t(1)); }); });
(void)({ const Value t226418 = TX(647); set(x_88075, NM(130), t226418, SITE(144629)); t226418; });
}
}
return undefined;
}
// function 137871
Value w15699(const Call& c) { (void)c;     Value l_88574 = c[0]; 
return get(l_88574, NM(195), SITE(145833));
}
// drink 138207
Value w15742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88648 = c[0]; Value dt_88649 = c[1]; Value i_88650 = c[2]; 
double v_88651 = ({ const double t228061 = std::fabs(num(({ const Value t228060 = get(t_88648, NM(1373), SITE(146290)); !t228060.none() ? t228060 : Value((num(get(t_88648, NM(1739), SITE(146291))) / 3.6)); }))); truthy(t228061) ? t228061 : 0.0; }); Value l_88652 = get(t_88648, NM(3539), SITE(146292));
if (!truthy(({ const Value t228062 = global(NM(1012), SITE(146293)); ({ const Value t228063[] = {l_88652}; invoke(t228062, NM(1227), SITE(146294), t228063, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_88653 = get(self, NM(3540), SITE(146295));
if ((!truthy(q2_88653) || !equal(get(q2_88653, NM(78), SITE(146296)), i_88650))) {
(void)(q2_88653 = ({ const Value t228064 = made(SHAPE(2198), {i_88650, l_88652, Value(v_88651), l_88652, Value(v_88651), Value(0.0), Value(false), TX(26)}); set(self, NM(3540), t228064, SITE(146297)); t228064; }));
}
double k_88654 = (1.0 - std::exp(((-num(dt_88649)) / 3.2)));
(void)({ const Value t228065 = q2_88653; const Value t228067 = get(t228065, NM(156), SITE(146298)); const Value t228068 = add(t228067, Value(((num(l_88652) - num(get(q2_88653, NM(156), SITE(146299)))) * k_88654))); set(t228065, NM(156), t228068, SITE(146300)); t228068; });
(void)({ const Value t228069 = q2_88653; const Value t228071 = get(t228069, NM(141), SITE(146301)); const Value t228072 = add(t228071, Value(((v_88651 - num(get(q2_88653, NM(141), SITE(146302)))) * k_88654))); set(t228069, NM(141), t228072, SITE(146303)); t228072; });
(void)({ const Value t228073 = q2_88653; const Value t228075 = get(t228073, NM(191), SITE(146304)); const Value t228076 = add(t228075, Value((({ Value t228077 = get(q2_88653, NM(156), SITE(146305)); (num(t228077) - num(get(q2_88653, NM(191), SITE(146306)))); }) * k_88654))); set(t228073, NM(191), t228076, SITE(146307)); t228076; });
(void)({ const Value t228078 = q2_88653; const Value t228080 = get(t228078, NM(32), SITE(146308)); const Value t228081 = add(t228080, Value((({ Value t228082 = get(q2_88653, NM(141), SITE(146309)); (num(t228082) - num(get(q2_88653, NM(32), SITE(146310)))); }) * k_88654))); set(t228078, NM(32), t228081, SITE(146311)); t228081; });
bool way2_88655 = (truthy(get(q2_88653, NM(1204), SITE(146312))) ? ((v_88651 * 3.6) > 6.0) : ((v_88651 * 3.6) > 12.0));
if (!equal(Value(way2_88655), get(q2_88653, NM(1204), SITE(146313)))) {
{
(void)({ const bool t228083 = way2_88655; set(q2_88653, NM(1204), Value(t228083), SITE(146314)); t228083; });
(void)({ const double t228084 = 0.0; set(q2_88653, NM(469), Value(t228084), SITE(146315)); t228084; });
}
}
if ((({ const Value t228085 = q2_88653; const Value t228087 = get(t228085, NM(469), SITE(146316)); const double t228088 = (num(t228087) - num(dt_88649)); set(t228085, NM(469), Value(t228088), SITE(146317)); t228088; }) > 0.0)) {
return undefined;
}
(void)({ const double t228089 = 1.0; set(q2_88653, NM(469), Value(t228089), SITE(146318)); t228089; });
(void)({ Value t228096 = q2_88653; ({ const Value t228095 = (way2_88655 ? ({ const Value t228090 = G.U_107; ({ const Value t228091[] = {Value(Jmin(99.9, (less(get(q2_88653, NM(191), SITE(146321)), Value(0.02), 0) ? 0.0 : (({ Value t228092 = get(q2_88653, NM(191), SITE(146319)); (num(t228092) / Jmax(1.5, (num(get(q2_88653, NM(32), SITE(146320))) * 3.6))); }) * 100.0))))}; invoke(t228090, NM(414), SITE(146322), t228091, uint32_t(1)); }); }) : (less(get(t_88648, NM(2178), SITE(146325)), Value(0.0), 1) ? glue({({ const Value t228093 = G.U_107; ({ const Value t228094[] = {TX(4694), get(q2_88653, NM(191), SITE(146323)), Value(1.0)}; invoke(t228093, NM(81), SITE(146324), t228094, uint32_t(3)); }); }), TX(13707)}) : TX(26))); set(t228096, NM(60), t228095, SITE(146326)); t228095; }); });
return undefined;
}
// shine 138432
Value w15758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(218), SITE(146850))) ? (less(get(get(self, NM(218), SITE(146845)), NM(423), SITE(146846)), Value(0.3), 1) || less(get(get(self, NM(218), SITE(146847)), NM(401), SITE(146848)), Value(0.05), 1)) : !!truthy(get(self, NM(179), SITE(146849)))));
}
// mid6 138830
Value f15806(Value v2_88954) { Globals& G = *now_; 
return ({ const Value t229119[] = {Value(4.0), Value((-8.0)), v2_88954}; call(G.mix16_4116, undefined, t229119, uint32_t(3)); });
}
// clamp27 139143
Value w15844(const Call& c) { (void)c;     Value x_89043 = c[0]; Value t229401 = c[1]; if (t229401.undef()) t229401 = Value(0.0); Value a2_89044 = t229401; Value t229402 = c[2]; if (t229402.undef()) t229402 = Value(1.0); Value b_89045 = t229402; 
return (less(x_89043, a2_89044, 0) ? a2_89044 : (less(x_89043, b_89045, 1) ? b_89045 : x_89043));
}
// he 140045
Value w15897(const Call& c) { (void)c;     Value r_89169 = c[0]; 
return (equal(get(r_89169, NM(3597), SITE(147950)), TX(1330)) ? TX(13838) : TX(13839));
}
// score 140255
Value w15945(const Call& c) { (void)c;     Value s2_89263 = c[0]; Value cls_89264 = c[1]; Value id_89265 = c[2]; Value p_89266 = c[3]; 
Value o_89267 = ({ const Value t229807 = element(get(s2_89263, NM(1895), SITE(148081)), cls_89264); const Value t229808 = id_89265; Value t229806 = element(t229807, t229808); if (!truthy(t229806)) { t229806 = Value(array()); put(t229807, t229808, t229806); } t229806; });
(void)({ const Value t229809 = p_89266; put(o_89267, Value((std::ceil((num(get(s2_89263, NM(1789), SITE(148082))) / 2.0)) - 1.0)), t229809); t229809; });
return undefined;
}
// fuelBill 140352
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89318 = c[0]; Value car3_89319 = c[1]; Value km_89320 = c[2]; Value land_89321 = c[3]; 
return Value(Jround(({ double t229949 = ((num(km_89320) * num(({ const Value t229947[] = {get(car3_89319, NM(78), SITE(148161))}; call(G.thirst_4277, undefined, t229947, uint32_t(1)); }))) / 100.0); (t229949 * num(({ const Value t229948[] = {s2_89318, land_89321}; call(G.fuelPrice_4276, undefined, t229948, uint32_t(2)); }))); })));
}
// ok 140708
Value w16037(const Call& c) { (void)c;      
return Value(true);
}
// advertise 140976
Value w16112(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89490 = c[0]; Value id_89491 = c[1]; 
(void)({ const Value t230356[] = {s2_89490}; call(G.free2_4308, undefined, t230356, uint32_t(1)); });
Value c2_89492 = ({ const Value t230357[] = {s2_89490, id_89491}; call(G.own7_4244, undefined, t230357, uint32_t(2)); });
(void)({ const Value t230358[] = {Value(!truthy(({ Value t230360; t230360 = ({ const Value t230361 = c2_89492; if (t230361.none()) goto L230359; get(t230361, NM(1818), SITE(148496)); }); L230359: t230360; }))), TX(13949)}; call(G.need2_4307, undefined, t230358, uint32_t(2)); });
(void)({ const Value t230362[] = {({ const Value t230367 = ({ const Value t230366 = ({ const Value t230363 = c2_89492; !truthy(t230363) ? t230363 : Value(!truthy(get(c2_89492, NM(1804), SITE(148497)))); }); !truthy(t230366) ? t230366 : Value(({ Value t230365 = get(c2_89492, NM(892), SITE(148498)); less(t230365, ({ const Value t230364[] = {s2_89490}; call(G.stamp2_4243, undefined, t230364, uint32_t(1)); }), 2); })); }); !truthy(t230367) ? t230367 : Value(!truthy(get(c2_89492, NM(1850), SITE(148499)))); }), TX(13955)}; call(G.need2_4307, undefined, t230362, uint32_t(2)); });
(void)({ const Value t230368[] = {Value(!truthy(get(c2_89492, NM(1955), SITE(148500)))), G.NOTYOURS_4344}; call(G.need2_4307, undefined, t230368, uint32_t(2)); });
(void)({ const Value t230369[] = {s2_89490, Value(40.0)}; call(G.cash_4310, undefined, t230369, uint32_t(2)); });
(void)f4391(s2_89490, Value((-40.0)), TX(3135));
(void)({ const Value t230371 = add(({ const Value t230370[] = {s2_89490}; call(G.stamp2_4243, undefined, t230370, uint32_t(1)); }), Value(1.0)); set(c2_89492, NM(1850), t230371, SITE(148501)); t230371; });
return undefined;
}
// check 141057
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89515 = c[0]; Value id_89516 = c[1]; Value who4_89517 = c[2]; 
(void)({ const Value t230487[] = {s2_89515}; call(G.free2_4308, undefined, t230487, uint32_t(1)); });
Value c2_89518 = ({ const Value t230488[] = {s2_89515, id_89516}; call(G.own7_4244, undefined, t230488, uint32_t(2)); }); double p_89519 = (equal(who4_89517, TX(2708)) ? 50.0 : 140.0);
(void)({ const Value t230489[] = {({ const Value t230493 = ({ const Value t230490 = c2_89518; !truthy(t230490) ? t230490 : Value(!truthy(get(c2_89518, NM(1804), SITE(148587)))); }); !truthy(t230493) ? t230493 : Value(({ Value t230492 = get(c2_89518, NM(892), SITE(148588)); less(t230492, ({ const Value t230491[] = {s2_89515}; call(G.stamp2_4243, undefined, t230491, uint32_t(1)); }), 2); })); }), TX(2634)}; call(G.need2_4307, undefined, t230489, uint32_t(2)); });
(void)({ const Value t230494[] = {s2_89515, Value(p_89519)}; call(G.cash_4310, undefined, t230494, uint32_t(2)); });
(void)f4391(s2_89515, Value((-p_89519)), TX(2758));
(void)({ const Value t230495[] = {c2_89518, Value(0.03)}; call(G.learn_4262, undefined, t230495, uint32_t(2)); });
Value found2_89520 = Value(array());
for (Walk t230496(get(c2_89518, NM(1801), SITE(148589))); t230496.next();) { Value x_89521 = t230496.now();
if ((!truthy(get(x_89521, NM(1763), SITE(148590))) && !truthy(({ const Value t230497[] = {s2_89515, get(element(G.HANDS_4185, who4_89517), NM(2572), SITE(148591))}; call(G.hit_4157, undefined, t230497, uint32_t(2)); })))) {
{
(void)({ const bool t230499 = ({ const bool t230498 = true; set(x_89521, NM(1784), Value(t230498), SITE(148592)); t230498; }); set(x_89521, NM(1763), Value(t230499), SITE(148593)); t230499; });
(void)({ const Value t230500 = found2_89520; ({ const Value t230501[] = {get(({ Value t230502 = G.FAULTS_4177; element(t230502, get(x_89521, NM(154), SITE(148594))); }), NM(18), SITE(148595))}; invoke(t230500, NM(5), SITE(148596), t230501, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230504 = ({ const Value t230503[] = {s2_89515}; call(G.stamp2_4243, undefined, t230503, uint32_t(1)); }); set(c2_89518, NM(1813), t230504, SITE(148597)); t230504; });
(void)({ const Value t230505[] = {s2_89515, (truthy(lengthOf(found2_89520, SITE(148604))) ? glue({get(element(G.HANDS_4185, who4_89517), NM(18), SITE(148598)), TX(3148), ({ const Value t230506[] = {get(c2_89518, NM(78), SITE(148599))}; call(G.the_4171, undefined, t230506, uint32_t(1)); }), TX(2588), ({ const Value t230509 = ({ const Value t230507 = found2_89520; ({ const Value t230508[] = {TX(13967)}; invoke(t230507, NM(42), SITE(148600), t230508, uint32_t(1)); }); }); invoke(t230509, NM(1872), SITE(148601), nullptr, uint32_t(0)); }), TX(2624)}) : glue({get(element(G.HANDS_4185, who4_89517), NM(18), SITE(148602)), TX(13968), ({ const Value t230510[] = {get(c2_89518, NM(78), SITE(148603))}; call(G.the_4171, undefined, t230510, uint32_t(1)); }), TX(2585), (equal(who4_89517, TX(2708)) ? TX(13969) : TX(13970))}))}; call(G.note_4217, undefined, t230505, uint32_t(2)); });
return undefined;
}
// function 141426
Value w16150(const Call& c) { (void)c;     Value x_89628 = c[0]; 
return Value(!truthy(get(x_89628, NM(1763), SITE(149006))));
}
// fieldOf 141859
Value w16199(const Call& c) { (void)c;     Value e_89736 = c[0]; Value id_89737 = c[1]; 
return ({ Value t231315; t231315 = ({ const Value t231316 = get(e_89736, NM(1975), SITE(149235)); if (t231316.none()) goto L231314; element(t231316, id_89737); }); L231314: t231315; });
}
// function 142723
Value w16273(const Call& c) { Globals& G = *now_; (void)c;     Value x_89902 = c[0]; 
return ({ const Value t231940[] = {glue({TX(14335), ({ const Value t231941[] = {get(x_89902, NM(78), SITE(149940))}; call(G.the_4171, undefined, t231941, uint32_t(1)); })}), listed({TX(2610), get(x_89902, NM(1), SITE(149941))})}; call(G.go_4360, undefined, t231940, uint32_t(2)); });
}
// function 142758
Value w16309(const Call& c) { (void)c;   const Value now3_89964 = c.fn->held_()[0];  Value h4_89966 = c[0]; 
return Value(!equal(h4_89966, now3_89964));
}
// function 143714
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90260 = c[0]; 
return ({ const Value t233196[] = {p2_90260, made(SHAPE(789), {TX(14595)})}; call(G.mug_3750, undefined, t233196, uint32_t(2)); });
}
// rest 144379
Value w16574(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4462;
}
// soles 144436
Value w16592(const Call& c) { (void)c;     Value x_90556 = c[0]; Value t_90557 = c[1]; Value t233873 = c[2]; if (t233873.undef()) t233873 = Value(0.0); Value pull2_90558 = t233873; 
return Value(function(w16593, "", 1, {x_90556, pull2_90558}, 2));
}
// function 145053
Value w16635(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90689 = c.fn->held_()[0]; const Value G14_90688 = c.fn->held_()[1];  Value p2_90697 = c[0]; 
(void)({ const Value t234317 = p2_90697; ({ const Value t234318[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t234317, NM(281), SITE(152294), t234318, uint32_t(3)); }); });
(void)({ const Value t234319[] = {p2_90697, add(up6_90689, get(G14_90688, NM(503), SITE(152295)))}; call(G.stand5_3727, undefined, t234319, uint32_t(2)); });
return undefined;
}
// function 145111
Value w16641(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90707 = c[0]; 
Value d_90708 = ({ const Value t234327[] = {({ const Value t234328 = get(get(c2_90707, NM(81), SITE(152300)), NM(68), SITE(152301)); !t234328.none() ? t234328 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t234327, uint32_t(1)); });
if (truthy(({ const bool t234329 = less(d_90708, Value(0.5), 0); t234329 ? Value(t234329) : get(get(c2_90707, NM(81), SITE(152302)), NM(463), SITE(152303)); }))) {
return undefined;
}
Value x_90709 = get(c2_90707, NM(0), SITE(152304)); Value w_90710 = get(get(get(c2_90707, NM(601), SITE(152305)), NM(6), SITE(152306)), NM(3665), SITE(152307)); Value a2_90711 = ({ const Value t234330 = c2_90707; ({ const Value t234331[] = {add(get(w_90710, NM(0), SITE(152308)), Value(0.1))}; invoke(t234330, NM(76), SITE(152309), t234331, uint32_t(1)); }); }); Value b_90712 = ({ const Value t234332 = c2_90707; ({ const Value t234333[] = {({ Value t234334 = get(w_90710, NM(0), SITE(152310)); add(t234334, get(w_90710, NM(32), SITE(152311))); })}; invoke(t234332, NM(76), SITE(152312), t234333, uint32_t(1)); }); }); double Y_90713 = ({ Value t234337 = get(get(c2_90707, NM(2067), SITE(152313)), NM(799), SITE(152314)); (num(t234337) - ({ Value t234336 = ({ Value t234335 = get(w_90710, NM(33), SITE(152315)); add(t234335, get(w_90710, NM(155), SITE(152316))); }); (num(t234336) * num(get(get(c2_90707, NM(2067), SITE(152317)), NM(107), SITE(152318)))); })); }); Value k_90714 = get(get(c2_90707, NM(2067), SITE(152319)), NM(107), SITE(152320));
(void)({ const Value t234338 = glue({TX(14734), Value((0.12 * num(d_90708))), TX(74)}); set(x_90709, NM(49), t234338, SITE(152321)); t234338; });
(void)({ const Value t234339 = x_90709; invoke(t234339, NM(132), SITE(152322), nullptr, uint32_t(0)); });
(void)({ const Value t234340 = x_90709; ({ const Value t234341[] = {a2_90711, Value(Y_90713)}; invoke(t234340, NM(139), SITE(152323), t234341, uint32_t(2)); }); });
(void)({ const Value t234342 = x_90709; ({ const Value t234343[] = {b_90712, Value(Y_90713)}; invoke(t234342, NM(138), SITE(152324), t234343, uint32_t(2)); }); });
(void)({ const Value t234344 = x_90709; ({ const Value t234345[] = {add(b_90712, Value((1.7 * num(k_90714)))), get(get(c2_90707, NM(2067), SITE(152325)), NM(33), SITE(152326))}; invoke(t234344, NM(138), SITE(152327), t234345, uint32_t(2)); }); });
(void)({ const Value t234346 = x_90709; ({ const Value t234347[] = {add(a2_90711, Value((1.2 * num(k_90714)))), get(get(c2_90707, NM(2067), SITE(152328)), NM(33), SITE(152329))}; invoke(t234346, NM(138), SITE(152330), t234347, uint32_t(2)); }); });
(void)({ const Value t234348 = x_90709; invoke(t234348, NM(137), SITE(152331), nullptr, uint32_t(0)); });
(void)({ const Value t234349 = x_90709; invoke(t234349, NM(134), SITE(152332), nullptr, uint32_t(0)); });
{ double n3_90715 = 0.0;
for (; (n3_90715 < 18.0); (n3_90715 = (n3_90715 + 1.0))) {
{
const Value t234352 = listOf(({ Value t234351 = get(c2_90707, NM(93), SITE(152333)); f46(t234351, Value(0.02), Value(n3_90715), Value(11.0)); })); Value u_90716 = element(t234352, 0.0); Value r_90717 = element(t234352, 1.0);
(void)({ const Value t234353 = glue({TX(14593), Value((0.6 * std::sin((num(u_90716) * M_PI)))), TX(74)}); set(x_90709, NM(49), t234353, SITE(152334)); t234353; });
(void)({ const Value t234354 = x_90709; ({ const Value t234355[] = {({ Value t234359 = ({ const Value t234356[] = {a2_90711, add(b_90712, Value((1.3 * num(k_90714)))), ({ const Value t234357[] = {Value(1.0)}; call(r_90717, undefined, t234357, uint32_t(1)); })}; call(G.mix22_4441, undefined, t234356, uint32_t(3)); }); add(t234359, Value(((std::sin(({ double t234358 = (num(get(c2_90707, NM(93), SITE(152335))) * 0.3); (t234358 + n3_90715); })) * 0.06) * num(k_90714)))); }), ({ const Value t234360[] = {Value(Y_90713), get(get(c2_90707, NM(2067), SITE(152336)), NM(33), SITE(152337)), u_90716}; call(G.mix22_4441, undefined, t234360, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t234354, NM(235), SITE(152338), t234355, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 145510
Value w16725(const Call& c) { (void)c;   const Value m3_90937 = c.fn->held_()[0]; const Value t_90936 = c.fn->held_()[1]; const Value t0_90930 = c.fn->held_()[2]; const Value t1_90933 = c.fn->held_()[3];  Value p_90938 = c[0]; 
return ({ const Value t234868 = p_90938; ({ const Value t234869[] = {add(get(m3_90937, NM(0), SITE(152752)), Value(0.14)), add(({ Value t234870 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t234870, (less(t_90936, add(t0_90930, Value(1.6)), 0) ? 0.0 : (less(t_90936, Value((num(t1_90933) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w16726, "", 1, {}, 2))}; invoke(t234868, NM(404), SITE(152753), t234869, uint32_t(3)); }); });
}
// function 145558
Value w16741(const Call& c) { (void)c;     Value c2_90974 = c[0]; 
return ({ const Value t235012 = get(c2_90974, NM(945), SITE(152845)); truthy(t235012) ? t235012 : get(get(c2_90974, NM(398), SITE(152846)), NM(1140), SITE(152847)); });
}
// function 145567
Value w16747(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146055
Value w16814(const Call& c) { (void)c;     Value c2_91039 = c[0]; 
if (truthy(({ const bool t235167 = !equal(get(get(c2_91039, NM(81), SITE(152991)), NM(463), SITE(152992)), Value(1.0)); t235167 ? Value(t235167) : ({ const Value t235165 = listed({TX(1654), TX(1823), TX(3064)}); ({ const Value t235166[] = {get(get(c2_91039, NM(601), SITE(152993)), NM(897), SITE(152994))}; invoke(t235165, NM(241), SITE(152995), t235166, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_91040 = ({ const Value t235168 = c2_91039; ({ const Value t235169[] = {Value((num(element(get(get(c2_91039, NM(601), SITE(152996)), NM(417), SITE(152997)), 1.0)) - 0.1))}; invoke(t235168, NM(76), SITE(152998), t235169, uint32_t(1)); }); }); double y_91041 = ({ Value t235170 = get(get(c2_91039, NM(2067), SITE(152999)), NM(799), SITE(153000)); (num(t235170) - (0.03 * num(get(get(c2_91039, NM(2067), SITE(153001)), NM(107), SITE(153002))))); }); Value k_91042 = get(get(c2_91039, NM(2067), SITE(153003)), NM(107), SITE(153004));
{ double n3_91043 = 0.0;
for (; (n3_91043 < 5.0); (n3_91043 = (n3_91043 + 1.0))) {
{
Value u_91044 = ({ Value t235172 = get(c2_91039, NM(93), SITE(153005)); f45(t235172, 2.2, n3_91043, Value(5.0), undefined); });
(void)({ const Value t235173 = get(c2_91039, NM(571), SITE(153006)); ({ const Value t235174[] = {add(x_91040, Value(((num(u_91044) * 0.3) * num(k_91042)))), Value((y_91041 + ((num(u_91044) * 0.05) * num(k_91042)))), Value(function(w16815, "", 1, {}, 2))}; invoke(t235173, NM(6), SITE(153007), t235174, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 146793
Value w16898(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91254 = c.fn->held_()[0];  Value p_91255 = c[0]; 
(void)({ const Value t235811[] = {p_91255, made(SHAPE(789), {TX(14906)})}; call(G.radio_3755, undefined, t235811, uint32_t(2)); });
if (truthy(get(get(c2_91254, NM(81), SITE(153443)), NM(2191), SITE(153444)))) {
{ double n3_91256 = 0.0;
for (; (n3_91256 < 3.0); (n3_91256 = (n3_91256 + 1.0))) {
{
const Value t235814 = listOf(({ Value t235813 = get(c2_91254, NM(93), SITE(153445)); f46(t235813, Value(0.4), Value(n3_91256), Value(9.0)); })); Value f3_91257 = element(t235814, 0.0); Value r_91258 = element(t235814, 1.0);
(void)({ const Value t235815 = p_91255; ({ const Value t235816[] = {(less(({ const Value t235817[] = {Value(1.0)}; call(r_91258, undefined, t235817, uint32_t(1)); }), Value(0.5), 0) ? TX(14907) : TX(14908)), Value(({ double t235820 = (0.08 + (num(({ const Value t235818[] = {Value(2.0)}; call(r_91258, undefined, t235818, uint32_t(1)); })) * 0.16)); (t235820 + (0.05 * std::sin(({ double t235819 = (num(get(c2_91254, NM(93), SITE(153446))) * 2.0); (t235819 + n3_91256); })))); })), Value((0.24 + (num(f3_91257) * 0.4))), Value(0.11), glue({TX(14909), Value((0.8 * std::sin((num(f3_91257) * M_PI)))), TX(74)})}; invoke(t235815, NM(93), SITE(153447), t235816, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// rest4 146944
Value w16913(const Call& c) { (void)c;      
return Value(0.0);
}
// function 147003
Value w16929(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91338 = c[0]; 
const Value t236041 = c2_91338; needObject(t236041); Value P14_91339 = get(t236041, NM(601), SITE(153634)); Value w_91340 = ({ const Value t236042[] = {TX(2704), get(P14_91339, NM(420), SITE(153635)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t236042, uint32_t(3)); }); double x_91341 = (num(get(P14_91339, NM(1554), SITE(153636))) - 0.62);
(void)({ const Value t236047 = ({ const Value t236045 = ({ const Value t236043 = w_91340; ({ const Value t236044[] = {TX(48), Value(3.0)}; invoke(t236043, NM(890), SITE(153637), t236044, uint32_t(2)); }); }); ({ const Value t236046[] = {Value(x_91341), Value(1.3)}; invoke(t236045, NM(886), SITE(153638), t236046, uint32_t(2)); }); }); ({ const Value t236048[] = {Value(1.0)}; invoke(t236047, NM(613), SITE(153639), t236048, uint32_t(1)); }); });
Value t0_91342 = get(w_91340, NM(93), SITE(153640));
(void)({ const Value t236057 = ({ const Value t236055 = ({ const Value t236053 = ({ const Value t236051 = ({ const Value t236049 = w_91340; ({ const Value t236050[] = {TX(1128), Value(2.4)}; invoke(t236049, NM(890), SITE(153641), t236050, uint32_t(2)); }); }); ({ const Value t236052[] = {TX(743), Value(1.8)}; invoke(t236051, NM(890), SITE(153642), t236052, uint32_t(2)); }); }); ({ const Value t236054[] = {TX(452), Value(1.2)}; invoke(t236053, NM(890), SITE(153643), t236054, uint32_t(2)); }); }); ({ const Value t236056[] = {get(P14_91339, NM(420), SITE(153644)), Value(1.1)}; invoke(t236055, NM(886), SITE(153645), t236056, uint32_t(2)); }); }); invoke(t236057, NM(82), SITE(153646), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91340, NM(93), SITE(153647)), Value(array()), listed({listed({Value(0.0), TX(3899), Value(0.0), Value(0.85), add(t0_91342, Value(0.4))}), listed({add(t0_91342, Value(0.4)), TX(965), Value((-3.0)), Value(0.85)})}), Value(function(w16930, "at", 1, {w_91340, t0_91342}, 2))});
}
// function 147400
Value w17003(const Call& c) { (void)c;     Value c2_91509 = c[0]; 
double a2_91510 = (std::sin((num(get(c2_91509, NM(93), SITE(153973))) * 0.9)) * 0.05);
(void)({ const Value t236616 = get(c2_91509, NM(571), SITE(153974)); ({ const Value t236617[] = {({ const Value t236618 = c2_91509; ({ const Value t236619[] = {Value((num(get(get(c2_91509, NM(601), SITE(153975)), NM(99), SITE(153976))) - 0.1))}; invoke(t236618, NM(76), SITE(153977), t236619, uint32_t(1)); }); }), Value(({ Value t236620 = get(get(c2_91509, NM(2067), SITE(153978)), NM(799), SITE(153979)); (num(t236620) - (2.6 * num(get(get(c2_91509, NM(2067), SITE(153980)), NM(107), SITE(153981))))); })), Value(function(w17004, "", 1, {c2_91509, Value(a2_91510)}, 2))}; invoke(t236616, NM(6), SITE(153982), t236617, uint32_t(3)); }); });
return undefined;
}
// on7 148234
Value w17099(const Call& c) { (void)c;     Value t_91782 = c[0]; Value a2_91783 = c[1]; Value b_91784 = c[2]; 
return Value((less(t_91782, a2_91783, 3) && less(t_91782, b_91784, 0)));
}
// function 149108
Value w17136(const Call& c) { (void)c;     Value l_91887 = c[0]; 
return element(l_91887, 0.0);
}
// function 149182
Value w17151(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91920 = c[0]; 
return ({ const Value t237428[] = {p2_91920, Value(0.14), TX(3790)}; call(G.spanner_3748, undefined, t237428, uint32_t(3)); });
}
// hush 149795
Value w17294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92302 = c[0]; 
Value q2_92303 = ({ const Value t238422 = get(self, NM(171), SITE(155316)); ({ const Value t238423[] = {who4_92302}; invoke(t238422, NM(147), SITE(155317), t238423, uint32_t(1)); }); });
if (!truthy(q2_92303)) {
return undefined;
}
(void)({ const Value t238424 = get(self, NM(171), SITE(155318)); ({ const Value t238425[] = {who4_92302}; invoke(t238424, NM(471), SITE(155319), t238425, uint32_t(1)); }); });
{ try {
Value t_92304 = get(get(self, NM(3377), SITE(155320)), NM(3378), SITE(155321));
(void)({ const Value t238427 = get(get(q2_92303, NM(141), SITE(155322)), NM(590), SITE(155323)); ({ const Value t238428[] = {Value(0.0), t_92304, Value(0.02)}; invoke(t238427, NM(3380), SITE(155324), t238428, uint32_t(3)); }); });
(void)({ const Value t238429 = get(q2_92303, NM(81), SITE(155325)); ({ const Value t238430[] = {add(t_92304, Value(0.12))}; invoke(t238429, NM(912), SITE(155326), t238430, uint32_t(1)); }); });
}
 catch (Thrown& t238426) { (void)t238426; 
} }
return undefined;
}
// smoke 150813
Value w17437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92731 = c[0]; Value V3_92732 = c[1]; Value q2_92733 = c[2]; 
Value k_92734 = get(V3_92732, NM(107), SITE(156942)); Value G14_92735 = get(self, NM(398), SITE(156943)); Value E2_92736 = ({ Value t240045; t240045 = ({ const Value t240047 = get(({ Value t240046 = G.ART_1119; element(t240046, get(get(self, NM(524), SITE(156944)), NM(78), SITE(156945))); }), NM(1018), SITE(156946)); if (t240047.none()) goto L240044; element(t240047, 0.0); }); L240044: t240045; }); Value ex_92737 = (truthy(E2_92736) ? get(E2_92736, NM(0), SITE(156947)) : get(G14_92735, NM(509), SITE(156948))); Value ey_92738 = (truthy(E2_92736) ? get(E2_92736, NM(33), SITE(156949)) : Value(0.3));
{ double n3_92739 = 0.0;
for (; (n3_92739 < 9.0); (n3_92739 = (n3_92739 + 1.0))) {
{
double f3_92740 = ({ double t240049 = (num(get(q2_92733, NM(93), SITE(156950))) * 0.55); (t240049 - (n3_92739 * 0.09)); });
if (((f3_92740 < 0.0) || (f3_92740 > 1.4))) {
continue;
}
(void)({ double t240054 = ({ Value t240052 = ({ const Value t240050 = V3_92732; ({ const Value t240051[] = {ex_92737}; invoke(t240050, NM(76), SITE(156951), t240051, uint32_t(1)); }); }); (num(t240052) - ((0.15 + (f3_92740 * 1.1)) * num(k_92734))); }); double t240055 = ({ Value t240053 = get(V3_92732, NM(33), SITE(156952)); (num(t240053) - (num(add(ey_92738, Value((f3_92740 * 0.55)))) * num(k_92734))); }); double t240056 = ((0.1 + (f3_92740 * 0.42)) * num(k_92734)); Value t240057 = listed({Value(190.0), Value(192.0), Value(190.0)}); f52(x_92731, Value(t240054), Value(t240055), t240056, t240057, Value((0.5 * (1.0 - (f3_92740 / 1.4)))), Value(n3_92739)); });
}
} }
return undefined;
}
// props 151205
Value w17520(const Call& c) { (void)c;     Value q2_92932 = c[0]; Value c2_92933 = c[1]; Value t_92934 = c[2]; Value kick_92935 = c[3]; 
return made(SHAPE(2449), {({ Arr* t240601 = array(2); t240601->push(Value(function(w17521, "", 1, {q2_92932, c2_92933, t_92934}, 2))); spread(t240601, (truthy(get(q2_92932, NM(1690), SITE(157450))) ? listed({Value(function(w17522, "", 1, {c2_92933, t_92934, kick_92935}, 2))}) : Value(array()))); Value{t240601}; }), (truthy(get(q2_92932, NM(3739), SITE(157452))) ? listed({Value(function(w17525, "", 1, {c2_92933}, 2))}) : (truthy(get(q2_92932, NM(2139), SITE(157451))) ? listed({Value(function(w17526, "", 1, {c2_92933, t_92934, kick_92935}, 2))}) : Value(array()))), (truthy(get(q2_92932, NM(3740), SITE(157462))) ? listed({made(SHAPE(923), {TX(4144), (truthy(get(get(get(c2_92933, NM(601), SITE(157459)), NM(6), SITE(157460)), NM(2098), SITE(157461))) ? add(get(get(get(get(c2_92933, NM(601), SITE(157453)), NM(6), SITE(157454)), NM(2098), SITE(157455)), NM(0), SITE(157456)), Value(0.42)) : get(get(c2_92933, NM(601), SITE(157457)), NM(97), SITE(157458))), Value(1.0), ((Jmod(num(t_92934), 6.0) < 4.4) ? TX(922) : TX(452)), Value(Jmod(num(t_92934), 6.0)), Value(1.0)})}) : Value(array()))});
}
// f3 151545
Value f17565(double a2_93046, double b_93047, double l_93048, double w_93049, Value p2_93043) { 
return ({ const Value t240804 = p2_93043; ({ const Value t240805[] = {Value(a2_93046), Value(b_93047), Value(function(w17566, "", 1, {Value(w_93049), Value(l_93048)}, 2))}; invoke(t240804, NM(404), SITE(157594), t240805, uint32_t(3)); }); });
}
// function 151713
Value w17598(const Call& c) { (void)c;   const Value q2_93110 = c.fn->held_()[0];  Value c2_93111 = c[0]; 
return Value(({ Value t241017 = get(c2_93111, NM(78), SITE(157773)); equal(t241017, get(q2_93110, NM(78), SITE(157774))); }));
}
// pools3 151828
Value w17623(const Call& c) { (void)c;     Value p_93182 = c[0]; Value l_93183 = c[1]; 
for (Walk t241165(l_93183); t241165.next();) { const Value t241166 = listOf(t241165.now()); Value a2_93184 = element(t241166, 0.0); Value y_93185 = element(t241166, 1.0); Value r_93186 = element(t241166, 2.0);
(void)({ const Value t241167 = p_93182; ({ const Value t241168[] = {Value(0.5), Value(function(w17624, "", 0, {p_93182, r_93186, a2_93184, y_93185}, 2))}; invoke(t241167, NM(952), SITE(157887), t241168, uint32_t(2)); }); });
}
return undefined;
}
// frame 152711
Value w17737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93644 = c[0]; 
if (truthy(({ const Value t242438 = ({ const bool t242433 = !truthy(get(get(self, NM(204), SITE(158664)), NM(1746), SITE(158665))); t242433 ? Value(t242433) : get(global(NM(30), SITE(158666)), NM(919), SITE(158667)); }); truthy(t242438) ? t242438 : ({ Value t242435; t242435 = ({ const Value t242436 = get(self, NM(3285), SITE(158668)); const Value t242437 = get(t242436, NM(2653), SITE(158669)); if (t242437.none()) goto L242434; call(t242437, t242436, nullptr, uint32_t(0)); }); L242434: t242435; }); }))) {
return undefined;
}
Value w_93645 = get(get(self, NM(99), SITE(158670)), NM(3274), SITE(158671)); Value h4_93646 = get(get(self, NM(99), SITE(158672)), NM(3314), SITE(158673));
if (((!truthy(w_93645) || !truthy(h4_93646)) || !truthy(get(self, NM(755), SITE(158674))))) {
return undefined;
}
if (((!equal(w_93645, get(self, NM(32), SITE(158675))) || !equal(h4_93646, get(self, NM(155), SITE(158676)))) || ({ Value t242439 = get(self, NM(2308), SITE(158677)); !equal(t242439, global(NM(1081), SITE(158678))); }))) {
{
(void)({ const Value t242440 = self; ({ const Value t242441[] = {w_93645, h4_93646}; invoke(t242440, NM(3579), SITE(158679), t242441, uint32_t(2)); }); });
(void)({ const bool t242442 = true; set(self, NM(1313), Value(t242442), SITE(158680)); t242442; });
}
}
if (({ Value t242447 = get(self, NM(415), SITE(158681)); !equal(t242447, Value(!!truthy(({ Value t242444; t242444 = get(({ const Value t242445 = get(self, NM(3285), SITE(158682)); const Value t242446 = get(t242445, NM(3747), SITE(158683)); if (t242446.none()) goto L242443; call(t242446, t242445, nullptr, uint32_t(0)); }), NM(415), SITE(158684)); L242443: t242444; })))); })) {
(void)({ const Value t242448 = self; invoke(t242448, NM(1844), SITE(158685), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(497), SITE(158686)))) {
{
if (truthy(({ const Value t242451 = get(self, NM(171), SITE(158687)); !truthy(t242451) ? t242451 : Value(({ Value t242450 = get(self, NM(93), SITE(158688)); less(t242450, ({ Value t242449 = G.END_4842; element(t242449, get(self, NM(171), SITE(158689))); }), 0); })); }))) {
(void)({ const Value t242452 = self; invoke(t242452, NM(1600), SITE(158690), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1805), SITE(158691)))) {
(void)({ const Value t242453 = self; invoke(t242453, NM(1780), SITE(158692), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1313), SITE(158693)))) {
return undefined;
}
(void)({ const bool t242454 = false; set(self, NM(1313), Value(t242454), SITE(158694)); t242454; });
(void)({ const Value t242455 = self; invoke(t242455, NM(3078), SITE(158695), nullptr, uint32_t(0)); });
(void)({ const Value t242456 = self; invoke(t242456, NM(271), SITE(158696), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t242458 = self; Value t242457 = get(t242458, NM(69), SITE(158697)); if (!truthy(t242457)) { t242457 = ({ Value t242460; t242460 = ({ const Value t242461 = get(self, NM(3285), SITE(158699)); const Value t242462 = get(t242461, NM(3748), SITE(158700)); if (t242462.none()) goto L242459; ({ const Value t242463[] = {TX(6449), Value((-45.0))}; call(t242462, t242461, t242463, uint32_t(2)); }); }); L242459: t242460; }); set(t242458, NM(69), t242457, SITE(158698)); } t242457; });
(void)({ Value t242465; t242465 = ({ const Value t242466 = get(get(self, NM(3285), SITE(158701)), NM(870), SITE(158702)); if (t242466.none()) goto L242464; ({ const Value t242467[] = {TX(2672), G.HEARD_4847}; invoke(t242466, NM(425), SITE(158703), t242467, uint32_t(2)); }); }); L242464: t242465; });
(void)({ Value t242469; t242469 = ({ const Value t242470 = get(get(self, NM(3285), SITE(158704)), NM(870), SITE(158705)); if (t242470.none()) goto L242468; ({ const Value t242471[] = {Value(array())}; invoke(t242470, NM(2273), SITE(158706), t242471, uint32_t(1)); }); }); L242468: t242469; });
Value wait_93647 = ({ const Value t242473 = add(({ const Value t242472 = get(self, NM(822), SITE(158707)); truthy(t242472) ? t242472 : Value(0.0); }), dt_93644); set(self, NM(822), t242473, SITE(158708)); t242473; });
if (less(wait_93647, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t242474 = 0.0; set(self, NM(822), Value(t242474), SITE(158709)); t242474; });
(void)({ const Value t242475 = self; ({ const Value t242476[] = {Value(Jmin(num(wait_93647), 0.1))}; invoke(t242475, NM(370), SITE(158710), t242476, uint32_t(1)); }); });
(void)({ const Value t242477 = self; invoke(t242477, NM(271), SITE(158711), nullptr, uint32_t(0)); });
return undefined;
}
// settle 152777
Value w17740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242537 = ({ const Value t242536 = self; invoke(t242536, NM(1432), SITE(158756), nullptr, uint32_t(0)); }); set(self, NM(1305), t242537, SITE(158757)); t242537; });
(void)({ const double t242538 = 1.0; set(get(self, NM(1094), SITE(158758)), NM(557), Value(t242538), SITE(158759)); t242538; });
for (Walk t242539(listed({TX(2786), TX(2785), TX(2788)})); t242539.next();) { Value k_93666 = t242539.now();
(void)({ Value t242541 = get(self, NM(3344), SITE(158761)); ({ const double t242540 = (equal(k_93666, get(self, NM(171), SITE(158760))) ? 1.0 : 0.0); put(t242541, k_93666, Value(t242540)); t242540; }); });
}
(void)({ const Value t242542 = self; ({ const Value t242543[] = {Value(true)}; invoke(t242542, NM(3749), SITE(158762), t242543, uint32_t(1)); }); });
return undefined;
}
// function 153372
Value w17809(const Call& c) { (void)c;   const Value b_94031 = c.fn->held_()[0]; const double h4_94027 = num(c.fn->held_()[1]); Box* z_94061 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_94025 = num(c.fn->held_()[3]); const double rot_94028 = num(c.fn->held_()[4]);  Value p_94062 = c[0]; 
return ({ const Value t243517 = p_94062; ({ const Value t243518[] = {Value(0.0), Value(0.0), Value(function(w17810, "", 1, {b_94031, Value(h4_94027), Value(reinterpret_cast<uint64_t>(z_94061), 0), Value(th_94025)}, 2)), Value(rot_94028)}; invoke(t243517, NM(404), SITE(159616), t243518, uint32_t(4)); }); });
}
// draw 154220
Value w17927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(160389)))) {
(void)({ const Value t244634 = self; invoke(t244634, NM(3753), SITE(160390), nullptr, uint32_t(0)); });
}
const Value t244635 = self; needObject(t244635); Value x_94525 = get(t244635, NM(0), SITE(160391)); Value k_94526 = get(t244635, NM(107), SITE(160392)); Value P14_94527 = get(t244635, NM(601), SITE(160393)); Value t_94528 = get(t244635, NM(93), SITE(160394)); Value p_94529 = ({ const Value t244636[] = {x_94525, k_94526}; construct(G.Pen7_4880, t244636, uint32_t(2)); }); Value live3_94530 = get(self, NM(891), SITE(160395)); Value arm3_94531 = (truthy(live3_94530) ? ({ const Value t244637 = self; invoke(t244637, NM(967), SITE(160396), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t244638 = true; set(p_94529, NM(801), Value(t244638), SITE(160397)); t244638; });
(void)({ const Value t244639 = x_94525; ({ const Value t244640[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244639, NM(1008), SITE(160398), t244640, uint32_t(6)); }); });
(void)({ const Value t244641 = TX(98); set(x_94525, NM(273), t244641, SITE(160399)); t244641; });
(void)({ const Value t244642 = self; ({ const Value t244643[] = {x_94525}; invoke(t244642, NM(1747), SITE(160400), t244643, uint32_t(1)); }); });
(void)({ const Value t244644 = x_94525; ({ const Value t244645[] = {get(self, NM(799), SITE(160401)), Value(0.0), Value(0.0)}; invoke(t244644, NM(152), SITE(160402), t244645, uint32_t(3)); }); });
(void)({ const Value t244646 = p_94529; ({ const Value t244647[] = {Value(0.0), get(self, NM(598), SITE(160403)), Value(function(w17928, "", 1, {P14_94527, live3_94530, t_94528, arm3_94531, self}, 2))}; invoke(t244646, NM(6), SITE(160404), t244647, uint32_t(3)); }); });
(void)({ const Value t244648 = TX(1722); set(x_94525, NM(273), t244648, SITE(160405)); t244648; });
(void)({ const Value t244649 = x_94525; ({ const Value t244650[] = {get(self, NM(233), SITE(160406)), Value(0.0), Value(0.0)}; invoke(t244649, NM(152), SITE(160407), t244650, uint32_t(3)); }); });
(void)({ const Value t244651 = TX(98); set(x_94525, NM(273), t244651, SITE(160408)); t244651; });
return undefined;
}
// function 154689
Value w17989(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94794 = c.fn->held_()[0]; const Value h4_94795 = c.fn->held_()[1]; const Value c2_94796 = c.fn->held_()[2];  Value p2_94798 = c[0]; 
(void)({ const Value t245286 = p2_94798; ({ const Value t245287[] = {Value(0.0), Value(0.0), w_94794, h4_94795, c2_94796, G.INK21_4904, Value(0.004)}; invoke(t245286, NM(97), SITE(160682), t245287, uint32_t(7)); }); });
(void)({ const Value t245288[] = {(truthy(get(p2_94798, NM(404), SITE(160683))) ? p2_94798 : p2_94798), Value(0.03), Value((num(h4_94795) - 0.06)), Value((num(w_94794) - 0.07)), Value(4.0)}; call(G.lines_4936, undefined, t245288, uint32_t(5)); });
(void)({ const Value t245289 = p2_94798; ({ const Value t245290[] = {Value((num(w_94794) / 2.0)), Value((num(h4_94795) - 0.015)), Value(0.012), TX(15251), Value(0.0)}; invoke(t245289, NM(80), SITE(160684), t245290, uint32_t(5)); }); });
return undefined;
}
// car3 155053
Value f18055(Value q2_94949, Value p_94950, double a2_94952) { Globals& G = *now_; 
return ({ const Value t245676 = get(q2_94949, NM(1660), SITE(160850)); truthy(t245676) ? t245676 : ({ const Value t245675[] = {p_94950, get(q2_94949, NM(815), SITE(160851)), Value(a2_94952)}; call(G.auto_4918, undefined, t245675, uint32_t(3)); }); });
}
// function 155359
Value w18108(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95094 = c[0]; 
(void)({ const Value t246133 = p2_95094; ({ const Value t246134[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15868), G.INK21_4904, Value(0.01)}; invoke(t246133, NM(97), SITE(160997), t246134, uint32_t(7)); }); });
(void)({ const Value t246135 = p2_95094; ({ const Value t246136[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3877), G.INK21_4904, Value(0.008)}; invoke(t246135, NM(97), SITE(160998), t246136, uint32_t(7)); }); });
return undefined;
}
// function 155441
Value w18120(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95110 = c.fn->held_()[0]; const bool T4_95111 = truthy(c.fn->held_()[1]); const Value y02_95113 = c.fn->held_()[2]; const Value draw4_95112 = c.fn->held_()[3]; const Value big3_95114 = c.fn->held_()[4]; const Value t_95128 = c.fn->held_()[5]; const double foot7_95117 = num(c.fn->held_()[6]); const Value bw_95115 = c.fn->held_()[7]; const Value bh_95116 = c.fn->held_()[8];  Value p2_95129 = c[0]; 
(void)({ const Value t246238 = p2_95129; ({ const Value t246239[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t246238, NM(281), SITE(161034), t246239, uint32_t(3)); }); });
if (equal(get(q2_95110, NM(1818), SITE(161035)), TX(4095))) {
{
(void)({ const Value t246240 = p2_95129; ({ const Value t246241[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(15857)}; invoke(t246240, NM(571), SITE(161036), t246241, uint32_t(2)); }); });
(void)({ const Value t246242 = p2_95129; ({ const Value t246243[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(15857)}; invoke(t246242, NM(571), SITE(161037), t246243, uint32_t(2)); }); });
}
} else {
{
for (Walk t246244(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t246244.next();) { Value a2_95130 = t246244.now();
(void)({ const Value t246245 = p2_95129; ({ const Value t246246[] = {a2_95130, Value(0.0), Value(0.14), Value(0.09), TX(15857)}; invoke(t246245, NM(97), SITE(161038), t246246, uint32_t(5)); }); });
}
(void)({ const Value t246247 = p2_95129; ({ const Value t246248[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(14991)}; invoke(t246247, NM(97), SITE(161039), t246248, uint32_t(5)); }); });
}
}
if (T4_95111) {
(void)({ const Value t246249 = p2_95129; ({ const Value t246250[] = {Value(0.0), Value(0.13), Value(function(w18121, "", 1, {}, 2))}; invoke(t246249, NM(404), SITE(161040), t246250, uint32_t(3)); }); });
} else {
{
(void)({ const Value t246251 = p2_95129; ({ const Value t246252[] = {Value(0.0), y02_95113, Value(function(w18122, "", 1, {draw4_95112}, 2)), Value(0.0), big3_95114}; invoke(t246251, NM(404), SITE(161041), t246252, uint32_t(5)); }); });
Value u_95132 = ({ const Value t246253[] = {Value(((num(t_95128) - 2.4) / 2.0))}; call(G.clamp49_4905, undefined, t246253, uint32_t(1)); });
if (less(u_95132, Value(1.0), 0)) {
(void)({ const Value t246254 = p2_95129; ({ const Value t246255[] = {Value(0.0), Value(foot7_95117), Value(function(w18123, "", 1, {bw_95115, bh_95116, u_95132, big3_95114, t_95128}, 2)), Value(0.0), big3_95114}; invoke(t246254, NM(404), SITE(161042), t246255, uint32_t(5)); }); });
} else {
(void)({ const Value t246256 = p2_95129; ({ const Value t246257[] = {Value(1.35), Value(0.0), Value(function(w18124, "", 1, {}, 2))}; invoke(t246256, NM(404), SITE(161043), t246257, uint32_t(3)); }); });
}
}
}
return undefined;
}
// back 155501
Value w18131(const Call& c) { Globals& G = *now_; (void)c;     Value p_95145 = c[0]; 
(void)({ const Value t246292[] = {p_95145, Value(1.5), Value(0.42)}; call(G.board8_4934, undefined, t246292, uint32_t(3)); });
(void)({ const Value t246293 = p_95145; ({ const Value t246294[] = {Value(0.115), Value(0.3), Value(function(w18132, "", 1, {}, 2))}; invoke(t246293, NM(404), SITE(161055), t246294, uint32_t(3)); }); });
return undefined;
}
// function 155519
Value w18138(const Call& c) { Globals& G = *now_; (void)c;     Value p4_95165 = c[0]; 
(void)({ const Value t246359 = p4_95165; ({ const Value t246360[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(15904), G.INK21_4904, Value(0.0025)}; invoke(t246359, NM(586), SITE(161082), t246360, uint32_t(7)); }); });
for (Walk t246361(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t246361.next();) { Value y_95166 = t246361.now();
(void)({ const Value t246362 = p4_95165; ({ const Value t246363[] = {Value(0.0), Value((num(y_95166) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(15905), Value(0.002)}; invoke(t246362, NM(146), SITE(161083), t246363, uint32_t(7)); }); });
}
(void)({ const Value t246364 = p4_95165; ({ const Value t246365[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(15906), Value(0.006)}; invoke(t246364, NM(156), SITE(161084), t246365, uint32_t(3)); }); });
return undefined;
}
// pics 156071
Value w18221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247059 = ({ const Value t247057 = get(self, NM(290), SITE(161848)); ({ const Value t247058[] = {TX(15964)}; invoke(t247057, NM(2234), SITE(161849), t247058, uint32_t(1)); }); }); ({ const Value t247060[] = {Value(function(w18222, "", 1, {}, 2))}; invoke(t247059, NM(12), SITE(161850), t247060, uint32_t(1)); }); });
return undefined;
}
// function 156145
Value w18261(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_95412 = c.fn->held_()[0];   
return ({ const Value t247358 = ({ const Value t247356 = get(g_95412, NM(1843), SITE(162168)); ({ const Value t247357[] = {Value(function(w18262, "", 1, {self}, 2))}; invoke(t247356, NM(41), SITE(162169), t247357, uint32_t(1)); }); }); ({ const Value t247359[] = {TX(26)}; invoke(t247358, NM(42), SITE(162170), t247359, uint32_t(1)); }); });
}
// function 156235
Value w18304(const Call& c) { (void)c;     Value q2_95517 = c[0]; 
return glue({TX(16108), get(q2_95517, NM(6), SITE(162394)), TX(16109)});
}
// function 156272
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     Value t_95563 = c[0]; 
return glue({TX(15990), ({ const Value t247737[] = {get(t_95563, NM(1829), SITE(162551))}; call(G.h3_4949, undefined, t247737, uint32_t(1)); }), TX(15989), (truthy(lengthOf(get(t_95563, NM(573), SITE(162555)), SITE(162556))) ? glue({TX(16146), ({ const Value t247740 = ({ const Value t247738 = get(t_95563, NM(573), SITE(162552)); ({ const Value t247739[] = {Value(function(w18329, "", 1, {}, 2))}; invoke(t247738, NM(41), SITE(162553), t247739, uint32_t(1)); }); }); ({ const Value t247741[] = {TX(26)}; invoke(t247740, NM(42), SITE(162554), t247741, uint32_t(1)); }); }), TX(16147)}) : TX(16148)), TX(4396)});
}
// tankful 156534
Value w18365(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95616 = c[0]; 
Value l_95617 = (((({ Value t247988 = G.filled_4999; equal(t247988, get(G.S36_4984, NM(78), SITE(162815))); }) && ({ Value t247989 = get(G.S36_4984, NM(2177), SITE(162816)); equal(t247989, get(G.S36_4984, NM(78), SITE(162817))); })) && less(get(get(G.host3_4965, NM(907), SITE(162818)), NM(2242), SITE(162819)), Value(0.0), 1)) ? get(get(G.host3_4965, NM(907), SITE(162811)), NM(2242), SITE(162812)) : Value(({ double t247987 = ((70.0 + (10.0 * chance())) / 100.0); (t247987 * (less(get(c2_95616, NM(2384), SITE(162814)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_95616, NM(495), SITE(162813))))))); })));
(void)(G.filled_4999 = get(G.S36_4984, NM(78), SITE(162820)));
return Value(Jmin(num(get(get(c2_95616, NM(1938), SITE(162821)), NM(252), SITE(162822))), num(l_95617)));
}
// nosOn 157025
Value w18392(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_4984, NM(898), SITE(163048)), NM(1983), SITE(163049)), NM(1918), SITE(163050)), Value(0.0), 1) && !truthy(call(G.off2_5064, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_4984, NM(988), SITE(163051)), TX(15)) && equal(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 157648
Value w18543(const Call& c) { (void)c;     Value q2_95816 = c[0]; 
return element(q2_95816, 1.0);
}
// padPut 157663
Value w18550(const Call& c) { Globals& G = *now_; (void)c;     Value o_95828 = c[0]; 
Value c2_95829 = ({ Obj* t249025 = object(3); copyInto(t249025, ({ const Value t249026 = G.store4_3941; ({ const Value t249027[] = {TX(82), Value(object())}; invoke(t249026, NM(147), SITE(163787), t249027, uint32_t(2)); }); })); copyInto(t249025, o_95828); t249025->put(NM(141), Value(2.0)); Value{t249025}; }); Value base9_95830 = ({ const Value t249028[] = {get(c2_95829, NM(2248), SITE(163788)), ({ const Value t249029[] = {c2_95829}; call(G.feet2_5137, undefined, t249029, uint32_t(1)); })}; call(G.layout2_4128, undefined, t249028, uint32_t(2)); });
if (truthy(get(c2_95829, NM(41), SITE(163789)))) {
(void)({ const Value t249036 = ({ const Value t249030 = global(NM(2), SITE(163790)); ({ const Value t249031[] = {({ const Value t249034 = ({ const Value t249032 = global(NM(2), SITE(163791)); ({ const Value t249033[] = {get(c2_95829, NM(41), SITE(163792))}; invoke(t249032, NM(3), SITE(163793), t249033, uint32_t(1)); }); }); ({ const Value t249035[] = {Value(function(w18551, "", 1, {base9_95830}, 2))}; invoke(t249034, NM(4), SITE(163794), t249035, uint32_t(1)); }); })}; invoke(t249030, NM(1053), SITE(163795), t249031, uint32_t(1)); }); }); set(c2_95829, NM(41), t249036, SITE(163796)); t249036; });
}
(void)({ const Value t249037 = G.store4_3941; ({ const Value t249038[] = {TX(82), c2_95829}; invoke(t249037, NM(150), SITE(163797), t249038, uint32_t(2)); }); });
(void)f5436();
return undefined;
}
// function 158337
Value w18703(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249657 = !equal(get(G.S36_4984, NM(988), SITE(164310)), TX(15)); !t249657 ? Value(t249657) : call(G.togDemo_5100, undefined, nullptr, uint32_t(0)); });
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f60, "shadows.js:21 light"},
{(const void*)f133, "form.js:58 onto"},
{(const void*)w163, "germanyview.js:108 function"},
{(const void*)f166, "germanyview.js:113 has8"},
{(const void*)f226, "germanyland.js:80 Yb"}, {(const void*)w226, "germanyland.js:80 Yb"},
{(const void*)w243, "germanyland.js:138 function"},
{(const void*)w379, "road.js:195 function"},
{(const void*)w389, "road.js:211 seek"},
{(const void*)f402, "edgelight.js:5 crest"},
{(const void*)f483, "figure.js:156 leg3"},
{(const void*)w487, "figure.js:166 function"},
{(const void*)w512, "figure.js:193 cig"},
{(const void*)w519, "figure.js:193 bucket"},
{(const void*)w633, "fauna.js:278 function"},
{(const void*)f670, "wildkin.js:132 ear"},
{(const void*)w842, "stationlocal.js:60 function"},
{(const void*)w979, "stationlocal.js:141 n"},
{(const void*)w1036, "stationwild.js:18 function"},
{(const void*)g1049, "stationwild.js:22 function"}, {(const void*)w1049, "stationwild.js:22 function"},
{(const void*)w1117, "stationwild.js:55 function"},
{(const void*)w1138, "stationwild.js:59 function"},
{(const void*)g1139, "stationwild.js:60 function"}, {(const void*)w1139, "stationwild.js:60 function"},
{(const void*)w1143, "stationwild.js:61 function"},
{(const void*)g1190, "stationrest.js:53 function"}, {(const void*)w1190, "stationrest.js:53 function"},
{(const void*)g1191, "stationrest.js:54 function"}, {(const void*)w1191, "stationrest.js:54 function"},
{(const void*)g1246, "stationrest.js:74 function"}, {(const void*)w1246, "stationrest.js:74 function"},
{(const void*)g1350, "stationmoon.js:25 function"}, {(const void*)w1350, "stationmoon.js:25 function"},
{(const void*)f1387, "stationway.js:13 foot"},
{(const void*)w1413, "stationlife.js:229 function"},
{(const void*)f1501, "carart.js:1192 at11"},
{(const void*)f1585, "carart.js:1387 body3"},
{(const void*)w1663, "groundwork.js:25 function"},
{(const void*)f1711, "roadpaint.js:64 some2"},
{(const void*)f1803, "clouds.js:227 halo"},
{(const void*)f1867, "lightview.js:38 rimmed"},
{(const void*)f1896, "roadview.js:314 tarOf"},
{(const void*)w1980, "roadview.js:458 function"},
{(const void*)w2431, "nevadacity.js:155 function"},
{(const void*)f2496, "africaview.js:110 path4"},
{(const void*)f2570, "asiaview.js:114 terraces"},
{(const void*)w2586, "asiaview.js:135 function"},
{(const void*)w2627, "asiaview.js:402 function"},
{(const void*)f2749, "floridaview.js:91 lev"},
{(const void*)w2763, "floridaview.js:214 function"},
{(const void*)w2824, "floridaplaces.js:107 function"},
{(const void*)f3170, "moonrest.js:37 curio"}, {(const void*)w3170, "moonrest.js:37 curio"},
{(const void*)f3257, "japankit.js:172 X2"},
{(const void*)w3268, "japantokyo.js:15 function"},
{(const void*)f3548, "stop.js:15 line8"},
{(const void*)f3560, "stop.js:55 r"},
{(const void*)f3687, "form3.js:178 Y"},
{(const void*)f3732, "houses.js:45 e"},
{(const void*)f3960, "solid.js:72 edge5"}, {(const void*)w3960, "solid.js:72 edge5"},
{(const void*)w4009, "solid.js:115 function"},
{(const void*)f4073, "traffic.js:395 stern"},
{(const void*)f4104, "rows.js:8 even"},
{(const void*)w4229, "rival.js:23 function"},
{(const void*)w4244, "radio.js:25 function"},
{(const void*)w4259, "builder.js:25 function"},
{(const void*)f4305, "builder.js:14 things20"},
{(const void*)f4309, "builder.js:14 next3"},
{(const void*)w4338, "builder.js:45 begin"},
{(const void*)w4342, "builder.js:46 function"},
{(const void*)f4465, "career.js:466 situation"},
{(const void*)f4521, "career.js:701 settle2"},
{(const void*)f4544, "career.js:783 story"},
{(const void*)w4621, "shopyard.js:7 function"},
{(const void*)w4667, "shoprudy.js:40 function"},
{(const void*)w4715, "shopunder.js:19 function"},
{(const void*)w4876, "shophome.js:48 function"},
{(const void*)w4884, "shophome.js:54 function"},
{(const void*)w4897, "shophome.js:59 function"},
{(const void*)w4898, "shophome.js:60 function"},
{(const void*)w4939, "shophome.js:116 function"},
{(const void*)w4999, "shopshed.js:173 function"},
{(const void*)w5007, "shopshed.js:191 at"},
{(const void*)w5104, "shopshed.js:285 view"},
{(const void*)w5110, "shopshed.js:294 view"},
{(const void*)w5233, "shopacts.js:147 at"},
{(const void*)w5268, "shopdeal.js:9 function"},
{(const void*)w5370, "lastweek.js:19 function"},
{(const void*)w5496, "report.js:40 line"},
{(const void*)w5844, "dials2.js:349 back"},
{(const void*)w5858, "dials2.js:379 function"},
{(const void*)w5884, "dials2.js:440 live"},
{(const void*)w6004, "dials.js:271 front"},
{(const void*)w6006, "dials.js:275 back"},
{(const void*)w6080, "dials.js:380 T"},
{(const void*)w6396, "alpsview.js:41 function"},
{(const void*)w6438, "alpsview.js:102 cap"},
{(const void*)w6547, "germanysights.js:121 pier"},
{(const void*)w6585, "germanyland.js:16 foothills"},
{(const void*)w6620, "germanyland.js:62 sure"},
{(const void*)w6654, "germanyregions.js:7 blossom"},
{(const void*)w6694, "germanylittles.js:30 fishvan"},
{(const void*)w6721, "germanylittles.js:80 pinkpipes"},
{(const void*)w6746, "germanylittles.js:118 scouts"},
{(const void*)w6752, "europe.js:15 terrace"},
{(const void*)w6774, "road.js:7 function"},
{(const void*)w6863, "roadfast.js:23 good"},
{(const void*)w7042, "traffic.js:92 tick"},
{(const void*)w7111, "figure.js:61 trumpet"},
{(const void*)w7146, "figure.js:96 shake"},
{(const void*)w7419, "roadstop.js:183 function"},
{(const void*)w7422, "restplace.js:13 lookOf2"},
{(const void*)g7476, "stationrest.js:30 function"}, {(const void*)w7476, "stationrest.js:30 function"},
{(const void*)g7533, "stationplays.js:96 function"}, {(const void*)w7533, "stationplays.js:96 function"},
{(const void*)g7547, "stationplays.js:103 function"}, {(const void*)w7547, "stationplays.js:103 function"},
{(const void*)g7582, "stationplays.js:123 function"}, {(const void*)w7582, "stationplays.js:123 function"},
{(const void*)g7602, "stationlife.js:45 step3"}, {(const void*)w7602, "stationlife.js:45 step3"},
{(const void*)w7614, "stationlife.js:61 flap"},
{(const void*)w7667, "stationlife.js:124 function"},
{(const void*)w7694, "stationlife.js:163 direct"},
{(const void*)w7766, "stationlife.js:241 function"},
{(const void*)w7874, "roadherd.js:40 soon2"},
{(const void*)w7922, "paint.js:81 draw"},
{(const void*)w7941, "carvents.js:39 ventsOf"},
{(const void*)w7944, "carpipes.js:18 split2"},
{(const void*)w7953, "carart.js:1166 function"},
{(const void*)w8050, "roadage.js:78 function"},
{(const void*)w8073, "roadage.js:104 function"},
{(const void*)w8285, "wild.js:70 tiles"},
{(const void*)w8453, "stills.js:24 draw"},
{(const void*)w8525, "alpssights.js:12 palm"},
{(const void*)w8601, "alpsvillage.js:16 draw"},
{(const void*)w8704, "alpsregions.js:37 function"},
{(const void*)w8736, "alpslittles.js:38 function"},
{(const void*)w8737, "alpslittles.js:40 applecrates"},
{(const void*)w8872, "nevadaview.js:210 function"},
{(const void*)w8923, "nevadaview.js:274 function"},
{(const void*)w8994, "nevadaland.js:31 jeffrey"},
{(const void*)w8995, "nevadaland.js:31 palmtree"},
{(const void*)w9059, "nevadaregions.js:60 species"},
{(const void*)w9078, "nevadathird.js:20 species"},
{(const void*)w9137, "nevadasights.js:60 skywheel"},
{(const void*)w9202, "nevadasights.js:137 minetown"},
{(const void*)w9339, "nevadalittles.js:137 weatherballoon"},
{(const void*)f9415, "nevadacity.js:65 dep"},
{(const void*)w9508, "africaplants.js:32 function"},
{(const void*)f9730, "africaview.js:80 q2"},
{(const void*)w9739, "africaview.js:156 function"},
{(const void*)w9763, "stalls.js:22 function"},
{(const void*)w9766, "stalls.js:22 function"},
{(const void*)w9768, "stalls.js:22 function"},
{(const void*)w9779, "africamarket.js:6 function"},
{(const void*)w9967, "asiaview.js:316 dogs"},
{(const void*)w10020, "asiaplaces.js:12 fan"},
{(const void*)w10334, "asiabazaar.js:19 fish"},
{(const void*)w10382, "asiabazaar.js:71 function"},
{(const void*)w10459, "floridaview.js:28 sawgrass"},
{(const void*)w10469, "floridaview.js:31 seagrape"},
{(const void*)w10504, "floridaview.js:163 function"},
{(const void*)w10529, "floridaview.js:190 bigorange"},
{(const void*)w10740, "floridaplaces.js:213 spongeboats"},
{(const void*)w10939, "moonplace.js:17 function"},
{(const void*)w10984, "moonstamp.js:58 drum"},
{(const void*)w11013, "moontown.js:13 css3"},
{(const void*)w11034, "moontown.js:45 garden"},
{(const void*)w11055, "moontown.js:64 crates"},
{(const void*)w11060, "moontown.js:68 parasol"},
{(const void*)w11098, "moontown.js:117 sketch"},
{(const void*)w11110, "mooncity.js:8 flow"},
{(const void*)w11161, "mooncity.js:134 dusty"},
{(const void*)w11262, "moonsights.js:58 lonesuit"},
{(const void*)w11344, "dreamview.js:123 greenhouse"},
{(const void*)w11436, "japankit.js:80 rope"},
{(const void*)w11477, "japankit.js:187 way"},
{(const void*)f11498, "japantokyo.js:35 W6"},
{(const void*)w11622, "japanplaces.js:80 redbridge"},
{(const void*)w11709, "japanlittles.js:88 kiosk"},
{(const void*)f11711, "japanlittles.js:89 one7"}, {(const void*)w11711, "japanlittles.js:89 one7"},
{(const void*)w11724, "japanlittles.js:102 dango"},
{(const void*)w11741, "japanlittles.js:119 ama"},
{(const void*)w11774, "japanlittles.js:152 stopsign"},
{(const void*)w11799, "japanview.js:37 resting"},
{(const void*)w11818, "japan.js:19 hills3"},
{(const void*)w11892, "stamps.js:48 one"},
{(const void*)f12144, "moon.js:123 U2"},
{(const void*)w12154, "moon.js:134 function"},
{(const void*)w12163, "moon.js:140 function"},
{(const void*)w12258, "moon.js:208 mesh"},
{(const void*)w12259, "moon.js:209 function"},
{(const void*)w12327, "meet.js:1 BACK"},
{(const void*)w12346, "lineup.js:7 beams2"},
{(const void*)w12358, "loose.js:5 rnd2"},
{(const void*)w12371, "loose.js:44 spark"},
{(const void*)f12433, "scene.js:74 freeOf"},
{(const void*)w12448, "scene.js:90 function"},
{(const void*)w12683, "traffic.js:23 seat"},
{(const void*)w12884, "traffic.js:424 lid"},
{(const void*)w12902, "traffic.js:463 first"},
{(const void*)w13182, "young.js:146 rear"},
{(const void*)w13231, "young.js:643 dash"},
{(const void*)w13247, "young.js:765 draw"},
{(const void*)w13248, "street.js:3 cut2"},
{(const void*)w13292, "street.js:318 function"},
{(const void*)w13424, "cars3.js:198 bonnet"},
{(const void*)w13454, "cars3.js:459 function"},
{(const void*)w13597, "fleet.js:5 hex7"},
{(const void*)w13658, "rules.js:41 function"},
{(const void*)w13668, "herd.js:12 draw"},
{(const void*)w13673, "herd.js:23 function"},
{(const void*)w13733, "folk.js:21 outline"},
{(const void*)w13739, "yard.js:8 step"},
{(const void*)w13751, "sunmap.js:22 use"},
{(const void*)f13821, "view.js:46 O2"}, {(const void*)w13821, "view.js:46 O2"},
{(const void*)w13823, "view.js:47 function"},
{(const void*)w13904, "clocks.js:64 on"},
{(const void*)w13930, "clocks.js:207 function"},
{(const void*)w14011, "room.js:39 function"},
{(const void*)w14035, "young.js:2 speaker"},
{(const void*)w14064, "eight.js:8 function"},
{(const void*)w14083, "eight.js:94 door"},
{(const void*)w14146, "cab.js:31 function"},
{(const void*)w14171, "glass.js:21 function"},
{(const void*)w14191, "shopwrecks.js:1 ridge"},
{(const void*)w14421, "scene.js:15 mix13"},
{(const void*)w14436, "scene.js:126 look"},
{(const void*)w14442, "scene.js:132 facepalm"},
{(const void*)w14713, "order.js:4 function"},
{(const void*)w14738, "profile.js:14 use"},
{(const void*)w14799, "garage.js:83 o"},
{(const void*)w14856, "crowd.js:213 play"},
{(const void*)w14902, "crowd.js:278 function"},
{(const void*)g14904, "crowd.js:280 sound"}, {(const void*)w14904, "crowd.js:280 sound"},
{(const void*)w15216, "surround.js:107 function"},
{(const void*)w15244, "surround.js:137 function"},
{(const void*)w15266, "surround.js:160 function"},
{(const void*)w15297, "surround.js:186 function"},
{(const void*)w15429, "station.js:142 function"},
{(const void*)w15534, "announcer.js:49 function"},
{(const void*)w15539, "announcer.js:55 function"},
{(const void*)w15548, "announcer.js:65 play"},
{(const void*)w15552, "announcer.js:66 function"},
{(const void*)w15625, "stage.js:142 function"},
{(const void*)w15628, "stage.js:146 blower"},
{(const void*)w15699, "tour.js:5 function"},
{(const void*)w15742, "tour.js:78 drink"},
{(const void*)w15758, "tour.js:139 shine"},
{(const void*)f15806, "hello.js:30 mid6"},
{(const void*)w15844, "rumble.js:4 clamp27"},
{(const void*)w15897, "career.js:160 he"},
{(const void*)w15945, "career.js:266 score"},
{(const void*)w15979, "career.js:322 fuelBill"},
{(const void*)w16037, "career.js:456 ok"},
{(const void*)w16112, "career.js:524 advertise"},
{(const void*)w16118, "career.js:531 check"},
{(const void*)w16150, "career.js:571 function"},
{(const void*)w16199, "career.js:672 fieldOf"},
{(const void*)w16273, "career.js:912 function"},
{(const void*)w16309, "career.js:927 function"},
{(const void*)w16455, "shoprudy.js:68 function"},
{(const void*)w16574, "shopollie.js:1 rest"},
{(const void*)w16592, "shopunder.js:23 soles"},
{(const void*)w16635, "shopollie.js:85 function"},
{(const void*)w16641, "shopollie.js:101 function"},
{(const void*)w16725, "shopollie.js:183 function"},
{(const void*)w16741, "shopollie.js:188 function"},
{(const void*)w16747, "shopollie.js:192 function"},
{(const void*)w16814, "shopdrive.js:62 function"},
{(const void*)w16898, "shophome.js:95 function"},
{(const void*)w16913, "shophome.js:119 rest4"},
{(const void*)w16929, "shophome.js:132 function"},
{(const void*)w17003, "shopshed.js:57 function"},
{(const void*)w17099, "shoppaint.js:5 on7"},
{(const void*)w17136, "shoplines.js:37 function"},
{(const void*)w17151, "shoplife.js:21 function"},
{(const void*)w17294, "shopvoice.js:70 hush"},
{(const void*)w17437, "shop.js:108 smoke"},
{(const void*)w17520, "shopdeal.js:53 props"},
{(const void*)f17565, "shopbig.js:57 f3"},
{(const void*)w17598, "shopfilm.js:43 function"},
{(const void*)w17623, "firstplaces.js:17 pools3"},
{(const void*)w17737, "firstevening.js:60 frame"},
{(const void*)w17740, "firstevening.js:72 settle"},
{(const void*)w17809, "firstevening.js:179 function"},
{(const void*)w17927, "lastweek.js:80 draw"},
{(const void*)w17989, "weekcard.js:91 function"},
{(const void*)f18055, "weekcard.js:131 car3"},
{(const void*)w18108, "weekcard.js:168 function"},
{(const void*)w18120, "weekcard.js:175 function"},
{(const void*)w18131, "weekcard.js:182 back"},
{(const void*)w18138, "weekcard.js:184 function"},
{(const void*)w18221, "careerview.js:134 pics"},
{(const void*)w18261, "careerview.js:173 function"},
{(const void*)w18304, "careerview.js:222 function"},
{(const void*)w18328, "careerview.js:240 function"},
{(const void*)w18365, "main.js:81 tankful"},
{(const void*)w18392, "main.js:202 nosOn"},
{(const void*)w18543, "main.js:331 function"},
{(const void*)w18550, "main.js:338 padPut"},
{(const void*)w18703, "main.js:441 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
